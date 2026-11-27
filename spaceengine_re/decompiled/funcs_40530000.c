/* SpaceEngine decompilation, addresses 0x140530000-0x14053ffff */

/* 140530500  FUN_140530500  size=226 */

/* [analysis] engine; 226 bytes, 71 instrs, 11 branches; callers: 53, callees: 3 */

bool FUN_140530500(longlong param_1)

{
  bool bVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  int local_res8;
  undefined4 uStackX_c;
  
  switch(*(undefined4 *)(param_1 + 0x20)) {
  case 0:
  case 1:
    lVar2 = FUN_1401bfe60(param_1 + 0x24);
    *(longlong *)(param_1 + 0x58) = lVar2;
    return lVar2 != 0;
  case 2:
  case 3:
  case 8:
    return true;
  case 4:
  case 5:
    lVar2 = FUN_1401bfbd0(param_1 + 0x24,&local_res8);
    *(longlong *)(param_1 + 0x58) = lVar2;
    return lVar2 != 0;
  case 6:
    if (*(longlong *)(param_1 + 0x58) == 0) {
      return false;
    }
    if (*(longlong *)(param_1 + 0x60) == 0) {
      return false;
    }
    if ((*(byte *)(*(longlong *)(param_1 + 0x60) + 400) & 1) == 0) {
      return false;
    }
    return true;
  case 7:
    break;
  default:
    return false;
  }
  local_res8 = *(int *)(param_1 + 0x54);
  if (DAT_1407e99d8 == (longlong *)0x0) {
LAB_1405305bb:
    lVar2 = CONCAT44(uStackX_c,local_res8);
    bVar1 = false;
  }
  else {
    if (local_res8 < (int)DAT_1407e99d8[1]) {
      lVar2 = DAT_1407e99d8[3];
LAB_1405305a5:
      plVar3 = (longlong *)FUN_140030f80(local_res8,lVar2,&local_res8);
      if (plVar3 == (longlong *)0x0) goto LAB_1405305bb;
    }
    else {
      plVar3 = DAT_1407e99d8;
      if ((int)DAT_1407e99d8[1] < local_res8) {
        lVar2 = DAT_1407e99d8[4];
        goto LAB_1405305a5;
      }
    }
    lVar2 = *plVar3;
    bVar1 = true;
  }
  lVar4 = 0;
  if (bVar1) {
    lVar4 = lVar2;
  }
  *(longlong *)(param_1 + 0x58) = lVar4;
  return lVar4 != 0;
}



/* 140530610  FUN_140530610  size=156 */

/* [analysis] engine; 156 bytes, 37 instrs, 2 branches; callers: 4, callees: 0 */

float FUN_140530610(longlong param_1)

{
  switch(*(undefined4 *)(param_1 + 0x20)) {
  case 0:
  case 1:
    return *(float *)(*(longlong *)(param_1 + 0x58) + 0x20);
  case 2:
    return *(float *)(*(longlong *)(param_1 + 0x58) + 0x28);
  case 3:
    return *(float *)(*(longlong *)(param_1 + 0x58) + 0x34);
  case 4:
  case 5:
    return *(float *)(*(longlong *)(param_1 + 0x58) + 0xc) * 2.2546102e-08;
  case 6:
    return *(float *)(*(longlong *)(param_1 + 0x58) + 0x1110) * 3.2407792e-14;
  case 7:
    return *(float *)(*(longlong *)(param_1 + 0x58) + 200) * 3.2407792e-14 * 0.5;
  default:
    return 0.0;
  }
}



/* 1405306e0  FUN_1405306e0  size=47 */

/* [analysis] engine; 47 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1405306e0(longlong param_1)

{
  double dVar1;
  
  dVar1 = (double)FUN_140530720();
  FUN_1405ec200(0x4024000000000000,(double)*(float *)(param_1 + 0xdf4) * dVar1);
  return;
}



/* 140530720  FUN_140530720  size=226 */

/* [analysis] engine; 226 bytes, 50 instrs, 5 branches; callers: 10, callees: 1 */

void FUN_140530720(longlong param_1)

{
  undefined1 auVar1 [16];
  double dVar2;
  
  dVar2 = *(double *)(param_1 + 0xd9c) * *(double *)(param_1 + 0xd9c) +
          *(double *)(param_1 + 0xd94) * *(double *)(param_1 + 0xd94) +
          *(double *)(param_1 + 0xda4) * *(double *)(param_1 + 0xda4);
  if (dVar2 < 0.0) {
    FUN_14014eb10();
  }
  else {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = dVar2;
    sqrtpd(ZEXT816(0),auVar1);
  }
  return;
}



/* 140530810  FUN_140530810  size=141 */

/* [analysis] engine; 141 bytes, 37 instrs, 7 branches; callers: 8, callees: 3 */

void FUN_140530810(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  int local_res8 [8];
  
  FUN_140523ae0();
  if (*(int *)(param_1 + 0x1158) != 2) goto LAB_14053088d;
  local_res8[0] = *(int *)(param_1 + 0x115c);
  if (DAT_1407e99d8 == (longlong *)0x0) {
LAB_140530884:
    *(undefined8 *)(param_1 + 0x1160) = 0;
  }
  else {
    if (local_res8[0] < (int)DAT_1407e99d8[1]) {
      lVar2 = DAT_1407e99d8[3];
LAB_14053084e:
      plVar1 = (longlong *)FUN_140030f80(local_res8[0],lVar2,local_res8);
      if (plVar1 == (longlong *)0x0) goto LAB_140530884;
    }
    else {
      plVar1 = DAT_1407e99d8;
      if ((int)DAT_1407e99d8[1] < local_res8[0]) {
        lVar2 = DAT_1407e99d8[4];
        goto LAB_14053084e;
      }
    }
    lVar2 = *plVar1;
    *(longlong *)(param_1 + 0x1160) = lVar2;
    if (lVar2 != 0) {
      FUN_14052ae00(lVar2,param_1);
      *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x400;
      return;
    }
  }
LAB_14053088d:
  *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x400;
  return;
}



/* 1405308b0  FUN_1405308b0  size=5276 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 5276 bytes, 1235 instrs, 175 branches; api: FUN_14014aa00; resolves:
   Albedo; text: "seSpacecraft::ReadSchemeScript(): Spacecraft "%s" has invalid Type "%s..." "Class"
   "seSpacecraft::ReadSchemeScript(): Spacecraft "%s" has invalid Class "%..." "Faction" "Albedo"
   "Exposure"; callers: 4, callees: 28 */

undefined8 FUN_1405308b0(longlong param_1,longlong param_2,undefined8 param_3)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  undefined1 auVar5 [16];
  double dVar6;
  char cVar7;
  char cVar8;
  short sVar9;
  int iVar10;
  int iVar11;
  undefined8 *******pppppppuVar12;
  undefined8 *******pppppppuVar13;
  undefined8 uVar14;
  undefined8 *_Buf2;
  double *pdVar15;
  ulonglong uVar16;
  longlong lVar17;
  ulonglong uVar18;
  ulonglong *puVar19;
  float *pfVar20;
  longlong *******ppppppplVar21;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM0_Qa_04;
  undefined8 extraout_XMM0_Qa_05;
  undefined8 extraout_XMM0_Qa_06;
  undefined8 extraout_XMM0_Qa_07;
  undefined8 extraout_XMM0_Qa_08;
  undefined8 extraout_XMM0_Qa_09;
  double dVar22;
  undefined8 extraout_XMM0_Qa_10;
  undefined8 extraout_XMM0_Qa_11;
  undefined8 extraout_XMM0_Qa_12;
  undefined8 extraout_XMM0_Qa_13;
  undefined8 extraout_XMM0_Qa_14;
  undefined8 extraout_XMM0_Qa_15;
  undefined8 extraout_XMM0_Qa_16;
  undefined8 extraout_XMM0_Qa_17;
  undefined8 extraout_XMM0_Qa_18;
  undefined8 extraout_XMM0_Qa_19;
  undefined8 extraout_XMM0_Qa_20;
  undefined8 extraout_XMM0_Qa_21;
  undefined8 extraout_XMM0_Qa_22;
  undefined8 extraout_XMM0_Qa_23;
  undefined8 extraout_XMM0_Qa_24;
  undefined8 extraout_XMM0_Qa_25;
  undefined8 extraout_XMM0_Qa_26;
  undefined8 extraout_XMM0_Qa_27;
  undefined8 extraout_XMM0_Qa_28;
  undefined8 extraout_XMM0_Qa_29;
  undefined8 extraout_XMM0_Qa_30;
  undefined8 extraout_XMM0_Qa_31;
  undefined8 extraout_XMM0_Qa_32;
  undefined8 extraout_XMM0_Qa_33;
  undefined8 extraout_XMM0_Qa_34;
  undefined8 extraout_XMM0_Qa_35;
  undefined8 extraout_XMM0_Qa_36;
  undefined8 extraout_XMM0_Qa_37;
  undefined8 extraout_XMM0_Qa_38;
  undefined8 extraout_XMM0_Qa_39;
  undefined8 extraout_XMM0_Qa_40;
  undefined8 extraout_XMM0_Qa_41;
  undefined8 extraout_XMM0_Qa_42;
  undefined8 extraout_XMM0_Qa_43;
  undefined8 extraout_XMM0_Qa_44;
  undefined8 extraout_XMM0_Qa_45;
  undefined8 extraout_XMM0_Qa_46;
  undefined8 extraout_XMM0_Qa_47;
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  float fVar25;
  float fVar26;
  undefined1 auStackY_d8 [32];
  char local_a8 [8];
  undefined8 local_a0;
  undefined8 *******local_90;
  longlong ******pppppplStack_88;
  ulonglong local_80;
  ulonglong local_78;
  longlong *******local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong local_58;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  uStack_68 = 0;
  local_60 = 0;
  uVar18 = 0xf;
  local_58 = 0xf;
  local_70 = (longlong *******)0x0;
  local_a0 = param_3;
  cVar8 = FUN_1402c53c0(param_2,&DAT_14067e2e4);
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa,&DAT_14067e2e4);
  }
  else {
    FUN_1402c7120(extraout_XMM0_Qa,param_1 + 0x20,1);
  }
  cVar8 = FUN_1402c53c0(param_2,&DAT_14067e0d4);
  if (cVar8 == '\0') {
    cVar8 = FUN_1402c4fd0(extraout_XMM0_Qa_00,&DAT_14067e0d4);
  }
  else {
    cVar8 = FUN_1402c8860(extraout_XMM0_Qa_00,&local_70,1);
  }
  if (cVar8 != '\0') {
    iVar10 = FUN_14052cac0(&local_70);
    *(int *)(param_1 + 0xa4) = iVar10;
    if (iVar10 == 5) {
      FUN_1402542a0(&local_90,param_1);
      pppppppuVar12 = &local_90;
      if (0xf < local_78) {
        pppppppuVar12 = local_90;
      }
      FUN_14029dca0("seSpacecraft::ReadSchemeScript(): Spacecraft \"%s\" has invalid Type \"%s\"\n",
                    pppppppuVar12);
      if (0xf < local_78) {
        if ((0xfff < local_78 + 1) &&
           (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      *(undefined4 *)(param_1 + 0xa4) = 0;
    }
  }
  cVar8 = FUN_1402c53c0(param_2,"Class");
  if (cVar8 == '\0') {
    cVar8 = FUN_1402c4fd0(extraout_XMM0_Qa_01,"Class");
  }
  else {
    cVar8 = FUN_1402c8860(extraout_XMM0_Qa_01,&local_70,1);
  }
  if (cVar8 != '\0') {
    iVar10 = FUN_14052c8f0(&local_70);
    *(int *)(param_1 + 0xa8) = iVar10;
    if ((iVar10 == 9) && (*(int *)(param_1 + 0xa4) != 4)) {
      FUN_1402542a0(&local_90,param_1);
      pppppppuVar12 = &local_90;
      if (0xf < local_78) {
        pppppppuVar12 = local_90;
      }
      FUN_14029dca0("seSpacecraft::ReadSchemeScript(): Spacecraft \"%s\" has invalid Class \"%s\"\n"
                    ,pppppppuVar12);
      if (0xf < local_78) {
        if ((0xfff < local_78 + 1) &&
           (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  cVar8 = FUN_1402c53c0(param_2,&DAT_1406bada8);
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_02,&DAT_1406bada8);
  }
  else {
    FUN_1402c7120(extraout_XMM0_Qa_02,param_1 + 0x40,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"Faction");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_03,"Faction");
  }
  else {
    FUN_1402c7120(extraout_XMM0_Qa_03,param_1 + 0x60,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"Albedo");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_04,"Albedo");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_04,param_1 + 0xf30,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"Exposure");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_05,"Exposure");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_05,param_1 + 0xf2c,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"Color");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_06,"Color");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_06,param_1 + 0xf34,3);
  }
  fVar26 = *(float *)(param_1 + 0xf34);
  fVar1 = *(float *)(param_1 + 0xf38);
  fVar2 = *(float *)(param_1 + 0xf3c);
  fVar3 = fVar1;
  if (fVar1 <= fVar26) {
    fVar3 = fVar26;
  }
  fVar25 = fVar2;
  if (fVar2 <= fVar3) {
    fVar25 = fVar3;
  }
  if (fVar25 != 0.0) {
    fVar25 = 1.0 / fVar25;
    *(float *)(param_1 + 0xf34) = fVar25 * fVar26;
    *(float *)(param_1 + 0xf38) = fVar25 * fVar1;
    *(float *)(param_1 + 0xf3c) = fVar25 * fVar2;
  }
  cVar8 = FUN_1402c53c0(param_2,"Length");
  if (cVar8 == '\0') {
    cVar8 = FUN_1402c4fd0(extraout_XMM0_Qa_07,"Length");
  }
  else {
    cVar8 = FUN_1402c89e0(extraout_XMM0_Qa_07,param_1 + 200,1);
  }
  pfVar20 = (float *)(param_1 + 200);
  if (cVar8 != '\0') {
    *pfVar20 = *pfVar20 * 0.001;
  }
  cVar8 = FUN_1402c53c0(param_2,"Offset");
  if (cVar8 == '\0') {
    cVar8 = FUN_1402c4fd0(extraout_XMM0_Qa_08,"Offset");
  }
  else {
    cVar8 = FUN_1402c7670(extraout_XMM0_Qa_08,param_1 + 0xd8,3);
  }
  if (cVar8 != '\0') {
    *(double *)(param_1 + 0xd8) = *(double *)(param_1 + 0xd8) * 0.001;
    *(double *)(param_1 + 0xe0) = *(double *)(param_1 + 0xe0) * 0.001;
    *(double *)(param_1 + 0xe8) = *(double *)(param_1 + 0xe8) * 0.001;
  }
  cVar8 = FUN_1402c53c0(param_2,&DAT_14067e140);
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_09,&DAT_14067e140);
  }
  else {
    FUN_1402c3df0(extraout_XMM0_Qa_09,param_1 + 0xf0);
  }
  pdVar15 = (double *)(param_1 + 0xf0);
  dVar22 = *pdVar15 * *pdVar15 + *(double *)(param_1 + 0xf8) * *(double *)(param_1 + 0xf8) +
           *(double *)(param_1 + 0x100) * *(double *)(param_1 + 0x100) +
           *(double *)(param_1 + 0x108) * *(double *)(param_1 + 0x108);
  if (dVar22 < 0.0) {
    dVar22 = (double)FUN_14014eb10();
  }
  else {
    auVar23._8_8_ = 0;
    auVar23._0_8_ = dVar22;
    auVar23 = sqrtpd(ZEXT816(0),auVar23);
    dVar22 = auVar23._0_8_;
  }
  dVar22 = 1.0 / dVar22;
  auVar24._8_4_ = SUB84(dVar22,0);
  auVar24._0_8_ = dVar22;
  auVar24._12_4_ = (int)((ulonglong)dVar22 >> 0x20);
  *pdVar15 = dVar22 * *pdVar15;
  *(double *)(param_1 + 0xf8) = auVar24._8_8_ * *(double *)(param_1 + 0xf8);
  dVar6 = dVar22 * *(double *)(param_1 + 0x108);
  auVar5._8_4_ = SUB84(dVar6,0);
  auVar5._0_8_ = dVar22 * *(double *)(param_1 + 0x100);
  auVar5._12_4_ = (int)((ulonglong)dVar6 >> 0x20);
  *(undefined1 (*) [16])(param_1 + 0x100) = auVar5;
  if (*pfVar20 <= 0.0) {
    if (*pfVar20 <= 0.0) {
      *(undefined4 *)(param_1 + 200) = 0x3dcccccd;
    }
  }
  else {
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x80;
  }
  cVar8 = FUN_1402c53c0(param_2,&DAT_140694154);
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_10,&DAT_140694154);
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_10,param_1 + 0xc4,1);
  }
  fVar26 = *(float *)(param_1 + 0xc0) / 18000.0;
  *(float *)(param_1 + 0xcc) = fVar26 * 800.0;
  *(float *)(param_1 + 0xd0) = fVar26 * 1755.0;
  *(float *)(param_1 + 0xd4) = fVar26 * 130.0;
  *(float *)(param_1 + 0xc4) = *(float *)(param_1 + 0xc4) / 5.972365e+24;
  cVar8 = FUN_1402c53c0(param_2,"PropellantCapacity");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_11,"PropellantCapacity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_11,param_1 + 0xb7c,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"FuelCapacity");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_12,"FuelCapacity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_12,param_1 + 0xb78,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"FuelUseIdle");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_13,"FuelUseIdle");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_13,param_1 + 0xb80,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"FuelUseMain");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_14,"FuelUseMain");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_14,param_1 + 0xb84,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"FuelUseRetro");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_15,"FuelUseRetro");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_15,param_1 + 0xb88,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"FuelUseHover");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_16,"FuelUseHover");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_16,param_1 + 0xb8c,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"FuelUseCorr");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_17,"FuelUseCorr");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_17,param_1 + 0xb90,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"RadHotspotOffset");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_18,"RadHotspotOffset");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_18,param_1 + 0xba8,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"RadiatorArea");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_19,"RadiatorArea");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_19,param_1 + 0xbac,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"RadHeatCapacity");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_20,"RadHeatCapacity");
  }
  else {
    FUN_1402c7580(extraout_XMM0_Qa_20,param_1 + 0xbc0,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"RadTempLimit");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_21,"RadTempLimit");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_21,param_1 + 0xba4,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"RadEmissivity");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_22,"RadEmissivity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_22,param_1 + 0xbb0,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"ThermalPwrIdle");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_23,"ThermalPwrIdle");
  }
  else {
    FUN_1402c7580(extraout_XMM0_Qa_23,param_1 + 0xbd0,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"ThermalPwrWarp");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_24,"ThermalPwrWarp");
  }
  else {
    FUN_1402c7580(extraout_XMM0_Qa_24,param_1 + 0xbd8,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"RadTemp");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_25,"RadTemp");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_25,param_1 + 0xbb4,1);
  }
  *(undefined4 *)(param_1 + 0xc0) = *(undefined4 *)(param_1 + 0xc4);
  cVar8 = FUN_1402c53c0(param_2,"MainEngines");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_26,"MainEngines");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_26,param_1 + 0xb5c,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"MainEnginesIsp");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_27,"MainEnginesIsp");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_27,param_1 + 0xc54,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"HeatFractionMain");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_28,"HeatFractionMain");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_28,param_1 + 0xbe0,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"RetroEngines");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_29,"RetroEngines");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_29,param_1 + 0xb60,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"RetroEnginesIsp");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_30,"RetroEnginesIsp");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_30,param_1 + 0xc58,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"HeatFractionRetro");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_31,"HeatFractionRetro");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_31,param_1 + 0xbe4,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"HoverEngines");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_32,"HoverEngines");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_32,param_1 + 0xb64,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"HoverEnginesIsp");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_33,"HoverEnginesIsp");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_33,param_1 + 0xc5c,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"HeatFractionHover");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_34,"HeatFractionHover");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_34,param_1 + 0xbe8,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"CorrEngines");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_35,"CorrEngines");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_35,param_1 + 0xb68,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"CorrEnginesIsp");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_36,"CorrEnginesIsp");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_36,param_1 + 0xc60,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"HeatFractionCorr");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_37,"HeatFractionCorr");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_37,param_1 + 0xbec,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"TurnEngines");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_38,"TurnEngines");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_38,param_1 + 0xb6c,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"TurnEnginesIsp");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_39,"TurnEnginesIsp");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_39,param_1 + 0xc64,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"WarpBoostLog");
  if (cVar8 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_40,"WarpBoostLog");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_40,param_1 + 0xdf8,1);
  }
  cVar8 = FUN_1402c53c0(param_2,"AileronLimit");
  if (cVar8 == '\0') {
    cVar8 = FUN_1402c4fd0(extraout_XMM0_Qa_41,"AileronLimit");
  }
  else {
    cVar8 = FUN_1402c89e0(extraout_XMM0_Qa_41,param_1 + 0xb3c,1);
  }
  if (cVar8 != '\0') {
    *(float *)(param_1 + 0xb3c) = *(float *)(param_1 + 0xb3c) * 0.017453292;
  }
  cVar8 = FUN_1402c53c0(param_2,"ElevatorLimit");
  if (cVar8 == '\0') {
    cVar8 = FUN_1402c4fd0(extraout_XMM0_Qa_42,"ElevatorLimit");
  }
  else {
    cVar8 = FUN_1402c89e0(extraout_XMM0_Qa_42,param_1 + 0xb34,1);
  }
  if (cVar8 != '\0') {
    *(float *)(param_1 + 0xb34) = *(float *)(param_1 + 0xb34) * 0.017453292;
  }
  cVar8 = FUN_1402c53c0(param_2,"RudderLimit");
  if (cVar8 == '\0') {
    cVar8 = FUN_1402c4fd0(extraout_XMM0_Qa_43,"RudderLimit");
  }
  else {
    cVar8 = FUN_1402c89e0(extraout_XMM0_Qa_43,param_1 + 0xb38,1);
  }
  if (cVar8 != '\0') {
    *(float *)(param_1 + 0xb38) = *(float *)(param_1 + 0xb38) * 0.017453292;
  }
  cVar8 = FUN_1402c53c0(param_2,"AileronRate");
  if (cVar8 == '\0') {
    cVar8 = FUN_1402c4fd0(extraout_XMM0_Qa_44,"AileronRate");
  }
  else {
    cVar8 = FUN_1402c89e0(extraout_XMM0_Qa_44,param_1 + 0xb4c,1);
  }
  if (cVar8 != '\0') {
    *(float *)(param_1 + 0xb4c) = *(float *)(param_1 + 0xb4c) * 0.017453292;
  }
  cVar8 = FUN_1402c53c0(param_2,"ElevatorRate");
  if (cVar8 == '\0') {
    cVar8 = FUN_1402c4fd0(extraout_XMM0_Qa_45,"ElevatorRate");
  }
  else {
    cVar8 = FUN_1402c89e0(extraout_XMM0_Qa_45,param_1 + 0xb44,1);
  }
  if (cVar8 != '\0') {
    *(float *)(param_1 + 0xb44) = *(float *)(param_1 + 0xb44) * 0.017453292;
  }
  cVar8 = FUN_1402c53c0(param_2,"RudderRate");
  if (cVar8 == '\0') {
    cVar8 = FUN_1402c4fd0(extraout_XMM0_Qa_46,"RudderRate");
  }
  else {
    cVar8 = FUN_1402c89e0(extraout_XMM0_Qa_46,param_1 + 0xb48,1);
  }
  if (cVar8 != '\0') {
    *(float *)(param_1 + 0xb48) = *(float *)(param_1 + 0xb48) * 0.017453292;
  }
  fVar26 = *(float *)(param_1 + 0xb5c) * 3.240779e-17;
  *(float *)(param_1 + 0xb5c) = fVar26;
  fVar1 = *(float *)(param_1 + 0xb60) * 3.240779e-17;
  *(float *)(param_1 + 0xb60) = fVar1;
  fVar2 = *(float *)(param_1 + 0xb64) * 3.240779e-17;
  *(float *)(param_1 + 0xb64) = fVar2;
  *(float *)(param_1 + 0xb68) = *(float *)(param_1 + 0xb68) * 3.240779e-17;
  *(float *)(param_1 + 0xc08) = fVar26 * *(float *)(param_1 + 0xc08);
  *(float *)(param_1 + 0xc0c) = fVar1 * *(float *)(param_1 + 0xc0c);
  *(float *)(param_1 + 0xc10) = fVar2 * *(float *)(param_1 + 0xc10);
  local_a8[0] = '\0';
  FUN_1402c7a30(param_2,"Hyperdrive",local_a8);
  FUN_1402c7a30(param_2,"Warpdrive",local_a8);
  if (local_a8[0] != '\0') {
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x80000;
  }
  local_a8[0] = '\0';
  cVar8 = FUN_1402c7a30(param_2,"Aerodynamics");
  if (cVar8 != '\0') {
    *(uint *)(param_1 + 0x154) = 2 - (uint)(local_a8[0] != '\0');
  }
  cVar8 = FUN_1402c53c0(param_2,"AeroModel");
  if (cVar8 == '\0') {
    cVar8 = FUN_1402c4fd0(extraout_XMM0_Qa_47,"AeroModel");
  }
  else {
    cVar8 = FUN_1402c8860(extraout_XMM0_Qa_47,&local_70);
  }
  uVar16 = local_60;
  if (cVar8 != '\0') {
    local_90 = (undefined8 *******)0x0;
    pppppplStack_88 = (longlong ******)0x0;
    local_80 = 0;
    ppppppplVar21 = (longlong *******)&local_70;
    if (0xf < local_58) {
      ppppppplVar21 = local_70;
    }
    if (0x7fffffffffffffff < local_60) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (local_60 < 0x10) {
      local_78 = 0xf;
      pppppppuVar12 = (undefined8 *******)*ppppppplVar21;
      local_90 = pppppppuVar12;
      pppppplStack_88 = ppppppplVar21[1];
      local_80 = local_60;
    }
    else {
      uVar18 = local_60 | 0xf;
      if (uVar18 < 0x8000000000000000) {
        if (uVar18 < 0x16) {
          uVar18 = 0x16;
        }
      }
      else {
        uVar18 = 0x7fffffffffffffff;
      }
      pppppppuVar12 = (undefined8 *******)FUN_14001ae20(uVar18 + 1);
      local_80 = uVar16;
      local_90 = pppppppuVar12;
      local_78 = uVar18;
      FUN_1405f3b80(pppppppuVar12,ppppppplVar21);
    }
    iVar10 = 0;
    if (uVar16 != 0) {
      lVar17 = 0;
      do {
        pppppppuVar13 = &local_90;
        if (0xf < uVar18) {
          pppppppuVar13 = pppppppuVar12;
        }
        cVar8 = *(char *)((longlong)pppppppuVar13 + lVar17);
        cVar7 = cVar8 + ' ';
        if (0x19 < (byte)(cVar8 + 0xbfU)) {
          cVar7 = cVar8;
        }
        pppppppuVar13 = &local_90;
        if (0xf < uVar18) {
          pppppppuVar13 = pppppppuVar12;
        }
        *(char *)((longlong)pppppppuVar13 + lVar17) = cVar7;
        iVar10 = iVar10 + 1;
        lVar17 = lVar17 + 1;
        uVar16 = local_80;
        uVar18 = local_78;
        pppppppuVar12 = local_90;
      } while ((ulonglong)(longlong)iVar10 < local_80);
    }
    iVar10 = 0;
    puVar19 = &DAT_140850298;
    do {
      _Buf2 = &DAT_140850280 + (longlong)iVar10 * 0x15;
      if (0xf < *puVar19) {
        _Buf2 = (undefined8 *)puVar19[-3];
      }
      pppppppuVar13 = &local_90;
      if (0xf < uVar18) {
        pppppppuVar13 = pppppppuVar12;
      }
      if ((uVar16 == puVar19[-1]) &&
         ((uVar16 == 0 || (iVar11 = memcmp(pppppppuVar13,_Buf2,uVar16), iVar11 == 0)))) {
        if (uVar18 < 0x10) goto LAB_140531888;
        pppppppuVar13 = pppppppuVar12;
        if ((0xfff < uVar18 + 1) &&
           (pppppppuVar13 = (undefined8 *******)pppppppuVar12[-1],
           0x1f < (ulonglong)((longlong)pppppppuVar12 + (-8 - (longlong)pppppppuVar13))))
        goto LAB_140531cf8;
        thunk_FUN_14014aa00(pppppppuVar13);
        goto LAB_140531888;
      }
      iVar10 = iVar10 + 1;
      puVar19 = puVar19 + 0x15;
    } while (iVar10 < 3);
    if (0xf < uVar18) {
      pppppppuVar13 = pppppppuVar12;
      if ((0xfff < uVar18 + 1) &&
         (pppppppuVar13 = (undefined8 *******)pppppppuVar12[-1],
         0x1f < (ulonglong)((longlong)pppppppuVar12 + (-8 - (longlong)pppppppuVar13)))) {
LAB_140531cf8:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(pppppppuVar13);
    }
    iVar10 = 3;
LAB_140531888:
    *(int *)(param_1 + 0x154) = iVar10;
    if (iVar10 == 3) {
      FUN_1402542a0(&local_90,param_1);
      pppppppuVar12 = &local_90;
      if (0xf < local_78) {
        pppppppuVar12 = local_90;
      }
      FUN_14029dca0("seSpacecraft::ReadSchemeScript(): Spacecraft \"%s\" has invalid AeroModel \"%s\"\n"
                    ,pppppppuVar12);
      if (0xf < local_78) {
        if ((0xfff < local_78 + 1) &&
           (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      *(undefined4 *)(param_1 + 0x154) = 0;
    }
  }
  if ((&DAT_1408502a0)[(longlong)*(int *)(param_1 + 0x154) * 0xa8] != '\0') {
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x100000;
  }
  cVar8 = FUN_1402c6e20(param_2,"Camera");
  *(char *)(param_1 + 0xf75) = cVar8;
  if (cVar8 < '\t') {
    if (cVar8 < '\x01') goto LAB_140531a9d;
  }
  else {
    FUN_1402542a0(&local_90,param_1);
    pppppppuVar12 = &local_90;
    if (0xf < local_78) {
      pppppppuVar12 = local_90;
    }
    FUN_14029dca0("seSpacecraft::ReadSchemeScript(): Spacecraft \"%s\" exceeds number of cameras (%d)\n"
                  ,pppppppuVar12);
    if (0xf < local_78) {
      if ((0xfff < local_78 + 1) &&
         (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  *(undefined1 *)(param_1 + 0xf75) = 0;
  *(undefined8 *)(param_2 + 0x48) = 0;
  *(undefined4 *)(param_2 + 0x54) = 0xffffffff;
  *(undefined4 *)(param_2 + 0x154) = 0;
  *(undefined4 *)(param_2 + 0x254) = *(undefined4 *)(param_2 + 0x18);
  *(undefined1 *)(param_2 + 0x354) = 1;
  cVar8 = FUN_1402c82d0(param_2,"Camera",0);
  while (cVar8 != '\0') {
    cVar8 = *(char *)(param_1 + 0xf75);
    *(char *)(param_1 + 0xf75) = cVar8 + '\x01';
    FUN_14051aad0(param_1,param_2,((longlong)cVar8 + 0x42) * 0x3c + param_1);
    cVar8 = FUN_1402c82d0(param_2,"Camera",0);
  }
LAB_140531a9d:
  sVar9 = FUN_1402c6e20(param_2,"Module");
  *(short *)(param_1 + 0xf40) = sVar9;
  if (sVar9 < 1) {
    FUN_1402542a0(&local_90,param_1);
    pppppppuVar12 = &local_90;
    if (0xf < local_78) {
      pppppppuVar12 = local_90;
    }
    FUN_14029dca0("seSpacecraft::ReadSchemeScript(): Spacecraft \"%s\" has no modules\n",
                  pppppppuVar12);
    if (0xf < local_78) {
      if ((0xfff < local_78 + 1) &&
         (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    uVar14 = 0;
  }
  else {
    lVar17 = *(longlong *)(param_1 + 0xf44);
    lVar4 = *(longlong *)(param_1 + 0xf4c);
    uVar18 = (lVar4 - lVar17) / 0x140;
    uVar16 = (ulonglong)sVar9;
    if (uVar16 < uVar18) {
      lVar17 = uVar16 * 0x140 + lVar17;
      FUN_140065610(lVar17,lVar4);
      *(longlong *)(param_1 + 0xf4c) = lVar17;
    }
    else if (uVar18 < uVar16) {
      if ((ulonglong)((*(longlong *)(param_1 + 0xf54) - lVar17) / 0x140) < uVar16) {
        FUN_140065680((longlong *)(param_1 + 0xf44),uVar16);
      }
      else {
        uVar14 = FUN_140065a40(lVar4,uVar16 - uVar18);
        *(undefined8 *)(param_1 + 0xf4c) = uVar14;
      }
    }
    *(undefined2 *)(param_1 + 0xf40) = 0;
    *(undefined8 *)(param_2 + 0x48) = 0;
    *(undefined4 *)(param_2 + 0x54) = 0xffffffff;
    *(undefined4 *)(param_2 + 0x154) = 0;
    *(undefined4 *)(param_2 + 0x254) = *(undefined4 *)(param_2 + 0x18);
    *(undefined1 *)(param_2 + 0x354) = 1;
    cVar8 = FUN_1402c82d0(param_2,"Module");
    while (cVar8 != '\0') {
      *(short *)(param_1 + 0xf40) = *(short *)(param_1 + 0xf40) + 1;
      FUN_14051a730(param_1,param_2);
      cVar8 = FUN_1402c82d0(param_2,"Module");
    }
    uVar14 = 1;
  }
  if (0xf < local_58) {
    if ((0xfff < local_58 + 1) &&
       (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar14;
}



/* 140531d60  FUN_140531d60  size=2482 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00014053240b) */
/* WARNING: Removing unreachable block (ram,0x000140532417) */
/* WARNING: Removing unreachable block (ram,0x0001405323ff) */
/* WARNING: Removing unreachable block (ram,0x000140532423) */
/* WARNING: Removing unreachable block (ram,0x00014053242d) */
/* [analysis] scripting; 2482 bytes, 603 instrs, 89 branches; api: FUN_14014aa00; text: "SystemID"
   "seSpaceCraft::ReadFromScript(): Spacecraft "%s" has invalid SystemID " "RefBodyID"
   "seSpaceCraft::ReadFromScript(): Spacecraft "%s" has invalid RefBodyID " "TargetID"
   "seSpaceCraft::ReadFromScript(): Spacecraft "%s" has invalid TargetID "; callers: 1, callees: 19
    */

undefined8 FUN_140531d60(longlong param_1,longlong *param_2)

{
  undefined4 uVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  double dVar5;
  undefined8 uVar6;
  char cVar7;
  undefined8 *puVar8;
  longlong lVar9;
  longlong *plVar10;
  undefined8 ****ppppuVar11;
  double *pdVar12;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM0_Qa_04;
  undefined8 extraout_XMM0_Qa_05;
  double dVar13;
  undefined8 extraout_XMM0_Qa_06;
  undefined8 extraout_XMM0_Qa_07;
  undefined8 extraout_XMM0_Qa_08;
  undefined8 extraout_XMM0_Qa_09;
  undefined8 extraout_XMM0_Qa_10;
  undefined8 extraout_XMM0_Qa_11;
  undefined8 extraout_XMM0_Qa_12;
  undefined8 extraout_XMM0_Qa_13;
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined1 auStackY_108 [32];
  undefined1 local_c8 [80];
  undefined8 ****local_78 [3];
  ulonglong local_60;
  longlong local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_108;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0xf;
  local_58 = 0;
  cVar7 = FUN_1402c53c0(param_2,"SystemID");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa,"SystemID");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa,&local_58);
  }
  cVar7 = FUN_1401c0b20(param_1 + 0x110,&local_58);
  if (cVar7 == '\0') {
    FUN_1402542a0(local_78,param_1);
    ppppuVar11 = local_78;
    if (0xf < local_60) {
      ppppuVar11 = local_78[0];
    }
    FUN_14029dca0("seSpaceCraft::ReadFromScript(): Spacecraft \"%s\" has invalid SystemID\n",
                  ppppuVar11);
    if (0xf < local_60) {
      if ((0xfff < local_60 + 1) &&
         (0x1f < (ulonglong)((longlong)local_78[0] + (-8 - (longlong)local_78[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  *(undefined8 *)(param_1 + 0x18c) = *(undefined8 *)(param_1 + 0x110);
  *(undefined8 *)(param_1 + 0x194) = *(undefined8 *)(param_1 + 0x118);
  *(undefined8 *)(param_1 + 0x19c) = *(undefined8 *)(param_1 + 0x120);
  *(undefined8 *)(param_1 + 0x1a4) = *(undefined8 *)(param_1 + 0x128);
  *(undefined8 *)(param_1 + 0x1ac) = *(undefined8 *)(param_1 + 0x130);
  *(undefined8 *)(param_1 + 0x1b4) = *(undefined8 *)(param_1 + 0x138);
  *(undefined4 *)(param_1 + 0x13c) = 0xffffffff;
  cVar7 = FUN_1402c53c0(param_2,"RefBodyID");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_00,"RefBodyID");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_00,&local_58);
  }
  cVar7 = FUN_1401c0b20(param_1 + 0x420,&local_58);
  if (cVar7 == '\0') {
    FUN_1402542a0(local_78,param_1);
    ppppuVar11 = local_78;
    if (0xf < local_60) {
      ppppuVar11 = local_78[0];
    }
    FUN_14029dca0("seSpaceCraft::ReadFromScript(): Spacecraft \"%s\" has invalid RefBodyID\n",
                  ppppuVar11);
    if (0xf < local_60) {
      if ((0xfff < local_60 + 1) &&
         (0x1f < (ulonglong)((longlong)local_78[0] + (-8 - (longlong)local_78[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  else {
    *(uint *)(param_1 + 0x68c) = *(uint *)(param_1 + 0x68c) | 1;
  }
  cVar7 = FUN_1402c53c0(param_2,"TargetID");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_01,"TargetID");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_01,&local_58);
  }
  cVar7 = FUN_1401c0b20(param_1 + 0x6b4,&local_58);
  if (cVar7 == '\0') {
    FUN_1402542a0(local_78,param_1);
    ppppuVar11 = local_78;
    if (0xf < local_60) {
      ppppuVar11 = local_78[0];
    }
    FUN_14029dca0("seSpaceCraft::ReadFromScript(): Spacecraft \"%s\" has invalid TargetID\n",
                  ppppuVar11);
    if (0xf < local_60) {
      if ((0xfff < local_60 + 1) &&
         (0x1f < (ulonglong)((longlong)local_78[0] + (-8 - (longlong)local_78[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  else {
    *(uint *)(param_1 + 0x920) = *(uint *)(param_1 + 0x920) | 1;
  }
  cVar7 = FUN_1402c53c0(param_2,"TargetShipID");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_02,"TargetShipID");
  }
  else {
    FUN_1402c8a80(extraout_XMM0_Qa_02,param_1 + 0x6e4);
  }
  cVar7 = FUN_1402c53c0(param_2,"Model");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_03,"Model");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_03,param_1 + 0x80);
  }
  cVar7 = FUN_1402c53c0(param_2,"UnivPos");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_04,"UnivPos");
  }
  else {
    FUN_1402c4460(extraout_XMM0_Qa_04,param_1 + 0x94c);
  }
  cVar7 = FUN_1402c53c0(param_2,"Orientation");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_05,"Orientation");
  }
  else {
    FUN_1402c3df0(extraout_XMM0_Qa_05,param_1 + 0xa4c);
  }
  pdVar12 = (double *)(param_1 + 0xa4c);
  dVar13 = *(double *)(param_1 + 0xa54) * *(double *)(param_1 + 0xa54) + *pdVar12 * *pdVar12 +
           *(double *)(param_1 + 0xa5c) * *(double *)(param_1 + 0xa5c) +
           *(double *)(param_1 + 0xa64) * *(double *)(param_1 + 0xa64);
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
  auVar15._8_4_ = SUB84(dVar13,0);
  auVar15._0_8_ = dVar13;
  auVar15._12_4_ = (int)((ulonglong)dVar13 >> 0x20);
  *pdVar12 = dVar13 * *pdVar12;
  *(double *)(param_1 + 0xa54) = auVar15._8_8_ * *(double *)(param_1 + 0xa54);
  dVar5 = dVar13 * *(double *)(param_1 + 0xa64);
  auVar4._8_4_ = SUB84(dVar5,0);
  auVar4._0_8_ = dVar13 * *(double *)(param_1 + 0xa5c);
  auVar4._12_4_ = (int)((ulonglong)dVar5 >> 0x20);
  *(undefined1 (*) [16])(param_1 + 0xa5c) = auVar4;
  puVar8 = (undefined8 *)FUN_14002da70(pdVar12,local_c8);
  uVar6 = puVar8[1];
  *(undefined8 *)(param_1 + 0xa04) = *puVar8;
  *(undefined8 *)(param_1 + 0xa0c) = uVar6;
  uVar6 = puVar8[3];
  *(undefined8 *)(param_1 + 0xa14) = puVar8[2];
  *(undefined8 *)(param_1 + 0xa1c) = uVar6;
  uVar6 = puVar8[5];
  *(undefined8 *)(param_1 + 0xa24) = puVar8[4];
  *(undefined8 *)(param_1 + 0xa2c) = uVar6;
  uVar6 = puVar8[7];
  *(undefined8 *)(param_1 + 0xa34) = puVar8[6];
  *(undefined8 *)(param_1 + 0xa3c) = uVar6;
  *(undefined8 *)(param_1 + 0xa44) = puVar8[8];
  cVar7 = FUN_1402c53c0(param_2,"Velocity");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_06,"Velocity");
  }
  else {
    FUN_1402c7670(extraout_XMM0_Qa_06,param_1 + 0xd94);
  }
  *(double *)(param_1 + 0xd94) = *(double *)(param_1 + 0xd94) * 3.240779289444365e-14;
  *(double *)(param_1 + 0xd9c) = *(double *)(param_1 + 0xd9c) * 3.240779289444365e-14;
  *(double *)(param_1 + 0xda4) = *(double *)(param_1 + 0xda4) * 3.240779289444365e-14;
  cVar7 = FUN_1402c53c0(param_2,"AngVelocity");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_07,"AngVelocity");
  }
  else {
    FUN_1402c7670(extraout_XMM0_Qa_07,param_1 + 0xa6c);
  }
  cVar7 = FUN_1402c53c0(param_2,"WarpBoost");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_08,"WarpBoost");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_08,param_1 + 0xdf4);
  }
  *(undefined4 *)(param_1 + 0xc18) = *(undefined4 *)(param_1 + 0xdf4);
  cVar7 = FUN_1402c53c0(param_2,"DockedShipID");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_09,"DockedShipID");
  }
  else {
    FUN_1402c8a80(extraout_XMM0_Qa_09,param_1 + 0x115c);
  }
  cVar7 = FUN_1402c53c0(param_2,"DockedPort");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_10,"DockedPort");
  }
  else {
    iVar2 = (int)param_2[9];
    lVar9 = (longlong)iVar2;
    if (iVar2 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar2 + 1;
      lVar3 = *param_2;
      if (*(int *)(lVar3 + lVar9 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar3 + 8 + lVar9 * 0x28),&DAT_140691644);
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar10 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar10 = (longlong *)*plVar10;
        }
        FUN_14029ddb0(plVar10,*(undefined4 *)(lVar3 + 0x1c + lVar9 * 0x28));
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar3 + 8 + lVar9 * 0x28));
      }
    }
  }
  *(undefined1 *)(param_1 + 0x1168) = 0xff;
  if (*(int *)(param_1 + 0x115c) != -1) {
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x200000;
  }
  cVar7 = FUN_1402c53c0(param_2,"HUDMode");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_11,"HUDMode");
  }
  else {
    iVar2 = (int)param_2[9];
    lVar9 = (longlong)iVar2;
    if (iVar2 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar2 + 1;
      lVar3 = *param_2;
      if (*(int *)(lVar3 + lVar9 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar3 + 8 + lVar9 * 0x28),&DAT_140691644);
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar10 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar10 = (longlong *)*plVar10;
        }
        FUN_14029ddb0(plVar10,*(undefined4 *)(lVar3 + 0x1c + lVar9 * 0x28));
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar3 + 8 + lVar9 * 0x28));
      }
    }
  }
  *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xffff0fff;
  cVar7 = FUN_1402c53c0(param_2,"PhysMode");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_12,"PhysMode");
  }
  else {
    iVar2 = (int)param_2[9];
    lVar9 = (longlong)iVar2;
    if (iVar2 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar2 + 1;
      lVar3 = *param_2;
      if (*(int *)(lVar3 + lVar9 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar3 + 8 + lVar9 * 0x28),&DAT_140691644);
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar10 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar10 = (longlong *)*plVar10;
        }
        FUN_14029ddb0(plVar10,*(undefined4 *)(lVar3 + 0x1c + lVar9 * 0x28));
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar3 + 8 + lVar9 * 0x28));
      }
    }
  }
  *(undefined4 *)(param_1 + 0xb4) = 0;
  cVar7 = FUN_1402c53c0(param_2,"Autopilot");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_13,"Autopilot");
  }
  else {
    iVar2 = (int)param_2[9];
    lVar9 = (longlong)iVar2;
    if (iVar2 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar2 + 1;
      lVar3 = *param_2;
      if (*(int *)(lVar3 + lVar9 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar3 + 8 + lVar9 * 0x28),&DAT_1406961e4);
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar10 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar10 = (longlong *)*plVar10;
        }
        FUN_14029ddb0(plVar10,*(undefined4 *)(lVar3 + 0x1c + lVar9 * 0x28));
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar3 + 8 + lVar9 * 0x28));
      }
    }
  }
  if (*(int *)(param_1 + 0xb4) == 1) {
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xfffff7ff;
  }
  else if (*(int *)(param_1 + 0xb4) == 2) {
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x800;
  }
  uVar1 = *(undefined4 *)
           ((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x154);
  *(int *)((longlong)param_2 + 0x4c) = *(int *)((longlong)param_2 + 0x4c) + 1;
  *(undefined4 *)(param_2 + 9) = uVar1;
  cVar7 = FUN_1402c82d0(param_2,"Orbit");
  while (cVar7 != '\0') {
    FUN_1402542a0(local_78,param_1);
    FUN_1401cc2e0(param_1 + 0x1d0,param_2);
    if (0xf < local_60) {
      if ((0xfff < local_60 + 1) &&
         (0x1f < (ulonglong)((longlong)local_78[0] + (-8 - (longlong)local_78[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    cVar7 = FUN_1402c82d0(param_2,"Orbit");
  }
  iVar2 = *(int *)((longlong)param_2 + 0x4c);
  *(int *)((longlong)param_2 + 0x4c) = iVar2 + -1;
  *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar2 * 4 + 0x150);
  if (0xf < uStack_40) {
    if ((0xfff < uStack_40 + 1) && (0x1f < (local_58 - *(longlong *)(local_58 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return 1;
}



/* 140532720  FUN_140532720  size=4763 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 4763 bytes, 1094 instrs, 85 branches; api: FUN_14014aa00, FUN_1400a3850;
   text: "Saving  script "%s" " "Name    "" "Class   "" "false" "Camera { "" "" (%1.16g %1.16g
   %1.16g) (%1.16g %1.16g %1.16g %1.16g)} "; callers: 2, callees: 18 */

bool FUN_140532720(longlong param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  ulonglong *puVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *****pppppuVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  int iVar14;
  longlong lVar15;
  longlong lVar16;
  undefined1 auStackY_328 [32];
  int local_288;
  undefined8 *****local_268;
  longlong lStack_260;
  ulonglong local_258;
  ulonglong uStack_250;
  undefined8 *****local_248;
  longlong lStack_240;
  ulonglong local_238;
  ulonglong uStack_230;
  ulonglong local_228;
  ulonglong uStack_220;
  ulonglong local_218;
  ulonglong uStack_210;
  undefined8 *****local_208;
  ulonglong uStack_200;
  ulonglong local_1f8;
  ulonglong uStack_1f0;
  ulonglong local_1e8;
  ulonglong uStack_1e0;
  ulonglong local_1d8;
  ulonglong uStack_1d0;
  ulonglong local_1c8;
  ulonglong uStack_1c0;
  ulonglong local_1b8;
  ulonglong uStack_1b0;
  undefined8 *****local_1a8;
  longlong lStack_1a0;
  longlong local_198;
  ulonglong uStack_190;
  undefined8 *****local_188 [3];
  ulonglong local_170;
  undefined1 local_168;
  undefined7 uStack_167;
  undefined8 local_158;
  ulonglong uStack_150;
  undefined1 local_148;
  undefined7 uStack_147;
  undefined8 local_138;
  ulonglong uStack_130;
  undefined1 local_128 [32];
  undefined1 local_108 [32];
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  ulonglong local_a8;
  
  local_a8 = DAT_140759980 ^ (ulonglong)auStackY_328;
  FUN_140298630(param_1,local_188,param_1 + 0x80);
  pppppuVar10 = local_188;
  if (0xf < local_170) {
    pppppuVar10 = local_188[0];
  }
  FUN_14029dec0("Saving  script \"%s\"\n",pppppuVar10);
  local_268 = (undefined8 *****)0x0;
  lStack_260 = 0;
  local_258 = 0;
  uStack_250 = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while ((&PTR_s_ControllableGame_1406c8478)[*(int *)(param_1 + 0xa4)][lVar15] != '\0');
  FUN_14001ae90(&local_268);
  FUN_1402542a0(&local_148,param_1 + 0x20);
  puVar6 = (ulonglong *)FUN_140019750(&local_148,0,"Name    \"",9);
  local_1c8 = *puVar6;
  uStack_1c0 = puVar6[1];
  local_1b8 = puVar6[2];
  uStack_1b0 = puVar6[3];
  puVar6[2] = 0;
  puVar6[3] = 0xf;
  *(undefined1 *)puVar6 = 0;
  puVar7 = (undefined8 *)FUN_14001a5f0(&local_1c8,"\"\nType    \"",0xb);
  local_208 = (undefined8 *****)*puVar7;
  uStack_200 = puVar7[1];
  local_1f8 = puVar7[2];
  uStack_1f0 = puVar7[3];
  puVar7[2] = 0;
  puVar7[3] = 0xf;
  *(undefined1 *)puVar7 = 0;
  FUN_140019250(&local_168);
  puVar6 = (ulonglong *)FUN_14001a5f0(&local_168,&DAT_14067347c);
  local_1e8 = *puVar6;
  uStack_1e0 = puVar6[1];
  local_1d8 = puVar6[2];
  uStack_1d0 = puVar6[3];
  puVar6[2] = 0;
  puVar6[3] = 0xf;
  *(undefined1 *)puVar6 = 0;
  if (0xf < uStack_150) {
    if ((0xfff < uStack_150 + 1) &&
       (0x1f < (CONCAT71(uStack_167,local_168) - *(longlong *)(CONCAT71(uStack_167,local_168) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_158 = 0;
  uStack_150 = 0xf;
  local_168 = 0;
  if (0xf < uStack_1f0) {
    if ((0xfff < uStack_1f0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_208 + (-8 - (longlong)local_208[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_1b0) {
    if ((0xfff < uStack_1b0 + 1) && (0x1f < (local_1c8 - *(longlong *)(local_1c8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_1b8 = 0;
  uStack_1b0 = 0xf;
  local_1c8 = local_1c8 & 0xffffffffffffff00;
  if (0xf < uStack_130) {
    if ((0xfff < uStack_130 + 1) &&
       (0x1f < (CONCAT71(uStack_147,local_148) - *(longlong *)(CONCAT71(uStack_147,local_148) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_138 = 0;
  uStack_130 = 0xf;
  local_148 = 0;
  if (0xf < uStack_250) {
    if ((0xfff < uStack_250 + 1) &&
       (0x1f < (ulonglong)((longlong)local_268 + (-8 - (longlong)local_268[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (*(int *)(param_1 + 0xa4) != 4) {
    FUN_1402542a0(local_c8,param_1 + 0x60);
    FUN_1402542a0(local_e8,param_1 + 0x40);
    local_248 = (undefined8 *****)0x0;
    lStack_240 = 0;
    local_238 = 0;
    uStack_230 = 0;
    lVar15 = -1;
    do {
      lVar15 = lVar15 + 1;
    } while ((&PTR_s_Astronaut_1406c84b0)[*(int *)(param_1 + 0xa8)][lVar15] != '\0');
    FUN_14001ae90(&local_248);
    plVar8 = (longlong *)FUN_140019750(&local_248,0,"Class   \"",9);
    local_268 = (undefined8 *****)*plVar8;
    lStack_260 = plVar8[1];
    local_258 = plVar8[2];
    uStack_250 = plVar8[3];
    plVar8[2] = 0;
    plVar8[3] = 0xf;
    *(undefined1 *)plVar8 = 0;
    puVar6 = (ulonglong *)FUN_14001a5f0(&local_268,"\"\nPack    \"",0xb);
    local_228 = *puVar6;
    uStack_220 = puVar6[1];
    local_218 = puVar6[2];
    uStack_210 = puVar6[3];
    puVar6[2] = 0;
    puVar6[3] = 0xf;
    *(undefined1 *)puVar6 = 0;
    FUN_140019250(local_108);
    puVar7 = (undefined8 *)FUN_14001a5f0(local_108,"\"\nFaction \"",0xb);
    local_208 = (undefined8 *****)*puVar7;
    uStack_200 = puVar7[1];
    local_1f8 = puVar7[2];
    uStack_1f0 = puVar7[3];
    puVar7[2] = 0;
    puVar7[3] = 0xf;
    *(undefined1 *)puVar7 = 0;
    FUN_140019250(local_128);
    plVar8 = (longlong *)FUN_14001a5f0(local_128,&DAT_14067347c,2);
    local_1a8 = (undefined8 *****)*plVar8;
    lStack_1a0 = plVar8[1];
    local_198 = plVar8[2];
    uStack_190 = plVar8[3];
    plVar8[2] = 0;
    plVar8[3] = 0xf;
    *(undefined1 *)plVar8 = 0;
    pppppuVar10 = &local_1a8;
    if (0xf < uStack_190) {
      pppppuVar10 = local_1a8;
    }
    FUN_14001a5f0(&local_1e8,pppppuVar10,local_198);
    FUN_14001b7b0(&local_1a8);
    FUN_14001b7b0(local_128);
    FUN_14001b7b0(&local_208);
    FUN_14001b7b0(local_108);
    FUN_14001b7b0(&local_228);
    FUN_14001b7b0(&local_268);
    if (0xf < uStack_230) {
      FUN_14001b750(&local_248,local_248);
    }
    local_238 = 0;
    uStack_230 = 0xf;
    local_248 = (undefined8 *****)((ulonglong)local_248 & 0xffffffffffffff00);
    FUN_14001b7b0(local_e8);
    FUN_14001b7b0(local_c8);
  }
  FUN_140042c20(*(longlong *)ThreadLocalStoragePointer + 0x200,
                "Length   %1.8g\nOffset  (%1.8g %1.8g %1.8g)\nQuat    (%1.8g %1.8g %1.8g %1.8g)\nMass     %1.8g\nAlbedo   %g\nExposure %g\nColor   (%g %g %g)\n"
                ,(double)(*(float *)(param_1 + 200) * 1000.0));
  local_248 = (undefined8 *****)0x0;
  lStack_240 = 0;
  local_238 = 0;
  uStack_230 = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar15) != '\0');
  FUN_14001ae90(&local_248);
  pppppuVar10 = &local_248;
  if (0xf < uStack_230) {
    pppppuVar10 = local_248;
  }
  FUN_14001a5f0(&local_1e8,pppppuVar10);
  if (0xf < uStack_230) {
    if ((0xfff < uStack_230 + 1) &&
       (0x1f < (ulonglong)((longlong)local_248 + (-8 - (longlong)local_248[-1])))) {
LAB_14053399b:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (*(int *)(param_1 + 0xa4) != 4) {
    if (*(uint *)(param_1 + 0x154) < 3) {
      FUN_14001a730(&local_248,&DAT_140850280 + (longlong)(int)*(uint *)(param_1 + 0x154) * 0x15);
    }
    else {
      lStack_240 = 0;
      local_238 = 4;
      uStack_230 = 0xf;
      local_248 = (undefined8 *****)0x656e6f6e;
    }
    uStack_220 = 0;
    if ((*(uint *)(param_1 + 0xac) & 0x80000) == 0) {
      local_218 = 5;
      local_228 = 0x65736c6166;
    }
    else {
      local_218 = 4;
      local_228 = 0x65757274;
    }
    uStack_210 = 0xf;
    FUN_140042c20(*(longlong *)ThreadLocalStoragePointer + 0x200,
                  "MainEngines  %g\nRetroEngines %g\nHoverEngines %g\nCorrEngines  %g\nTurnEngines  %g\nWarpBoostLog %g\nWarpdrive    %s\nAeroModel   \"%s\"\n\n"
                  ,(double)*(float *)(param_1 + 0xb5c) / 3.240779289444365e-17);
    if (0xf < uStack_210) {
      FUN_14001b750(&local_228,local_228);
    }
    local_218 = 0;
    uStack_210 = 0xf;
    local_228 = local_228 & 0xffffffffffffff00;
    if (0xf < uStack_230) {
      FUN_14001b750(&local_248,local_248);
    }
    local_268 = (undefined8 *****)0x0;
    lStack_260 = 0;
    local_258 = 0;
    uStack_250 = 0;
    lVar15 = -1;
    do {
      lVar15 = lVar15 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar15) != '\0');
    FUN_14001ae90(&local_268);
    pppppuVar10 = &local_268;
    if (0xf < uStack_250) {
      pppppuVar10 = local_268;
    }
    FUN_14001a5f0(&local_1e8,pppppuVar10,local_258);
    FUN_14001b7b0(&local_268);
    iVar14 = 0;
    if ('\0' < *(char *)(param_1 + 0xf75)) {
      lVar15 = param_1 + 0xfa4;
      do {
        local_268 = (undefined8 *****)0x0;
        lStack_260 = 0;
        local_258 = 0;
        uStack_250 = 0;
        lVar16 = -1;
        do {
          lVar16 = lVar16 + 1;
        } while ((&PTR_DAT_1406c8458)[*(int *)(lVar15 + -0x2c)][lVar16] != '\0');
        FUN_14001ae90(&local_268);
        plVar8 = (longlong *)FUN_140019750(&local_268,0,"Camera { \"");
        local_208 = (undefined8 *****)*plVar8;
        uStack_200 = plVar8[1];
        local_1f8 = plVar8[2];
        uStack_1f0 = plVar8[3];
        plVar8[2] = 0;
        plVar8[3] = 0xf;
        *(undefined1 *)plVar8 = 0;
        pppppuVar10 = &local_208;
        if (0xf < uStack_1f0) {
          pppppuVar10 = local_208;
        }
        FUN_14001a5f0(&local_1e8,pppppuVar10);
        if (0xf < uStack_1f0) {
          if ((0xfff < uStack_1f0 + 1) &&
             (0x1f < (ulonglong)((longlong)local_208 + (-8 - (longlong)local_208[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (0xf < uStack_250) {
          if ((0xfff < uStack_250 + 1) &&
             (0x1f < (ulonglong)((longlong)local_268 + (-8 - (longlong)local_268[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,
                      "\"\t(%1.16g %1.16g %1.16g) (%1.16g %1.16g %1.16g %1.16g)}\n");
        local_248 = (undefined8 *****)0x0;
        lStack_240 = 0;
        local_238 = 0;
        uStack_230 = 0;
        lVar16 = -1;
        do {
          lVar16 = lVar16 + 1;
        } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar16) != '\0');
        FUN_14001ae90(&local_248);
        pppppuVar10 = &local_248;
        if (0xf < uStack_230) {
          pppppuVar10 = local_248;
        }
        FUN_14001a5f0(&local_1e8,pppppuVar10);
        if (0xf < uStack_230) {
          if ((0xfff < uStack_230 + 1) &&
             (0x1f < (ulonglong)((longlong)local_248 + (-8 - (longlong)local_248[-1]))))
          goto LAB_14053399b;
          thunk_FUN_14014aa00();
        }
        iVar14 = iVar14 + 1;
        lVar15 = lVar15 + 0x3c;
      } while (iVar14 < *(char *)(param_1 + 0xf75));
      if ('\0' < *(char *)(param_1 + 0xf75)) {
        FUN_14001a5f0(&local_1e8,&DAT_140673548,1);
      }
    }
  }
  local_288 = 0;
  if (0 < *(short *)(param_1 + 0xf40)) {
    lVar15 = 0;
    do {
      lVar3 = *(longlong *)(param_1 + 0xf44);
      lVar4 = *(longlong *)(lVar3 + 0x38 + lVar15);
      lVar2 = lVar3 + lVar15;
      lVar16 = lVar2 + 0x28;
      if (0xf < *(ulonglong *)(lVar3 + 0x40 + lVar15)) {
        lVar16 = *(longlong *)(lVar2 + 0x28);
      }
      if ((lVar4 == 0) ||
         (lVar4 = lVar4 + lVar16, lVar9 = thunk_FUN_1400a3850(lVar16,lVar4,0x2f), lVar9 == lVar4)) {
        iVar14 = -1;
      }
      else {
        iVar14 = (int)lVar9 - (int)lVar16;
      }
      if (iVar14 == -1) {
        lStack_240 = 0;
        local_238 = 0;
        uStack_230 = 0xf;
        local_248 = (undefined8 *****)0x0;
      }
      else {
        FUN_14001a730(&local_268,lVar2 + 0x28);
        uVar11 = (longlong)(iVar14 + 1);
        if (local_258 < (ulonglong)(longlong)(iVar14 + 1)) {
          uVar11 = local_258;
        }
        pppppuVar10 = &local_268;
        if (0xf < uStack_250) {
          pppppuVar10 = local_268;
        }
        uVar12 = local_258 - uVar11;
        FUN_1405f3b80(pppppuVar10,uVar11 + (longlong)pppppuVar10,uVar12 + 1);
        local_248 = local_268;
        lStack_240 = lStack_260;
        uStack_230 = uStack_250;
        local_258 = uVar12;
        local_238 = uVar12;
      }
      uVar12 = uStack_230;
      uVar11 = local_238;
      puVar7 = (undefined8 *)(lVar3 + 8 + lVar15);
      lVar16 = *(longlong *)(lVar3 + 0x18 + lVar15);
      if (0x7fffffffffffffffU - lVar16 < 9) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (0xf < (ulonglong)puVar7[3]) {
        puVar7 = (undefined8 *)*puVar7;
      }
      local_268 = (undefined8 *****)0x0;
      lStack_260 = 0;
      local_258 = 0;
      uStack_250 = 0;
      uVar1 = lVar16 + 9;
      uVar13 = 0xf;
      pppppuVar10 = &local_268;
      if (0xf < uVar1) {
        uVar13 = uVar1 | 0xf;
        if (uVar13 < 0x8000000000000000) {
          if (uVar13 < 0x16) {
            uVar13 = 0x16;
          }
        }
        else {
          uVar13 = 0x7fffffffffffffff;
        }
        pppppuVar10 = (undefined8 *****)FUN_14001ae20(uVar13 + 1);
        local_268 = pppppuVar10;
      }
      local_258 = uVar1;
      uStack_250 = uVar13;
      *pppppuVar10 = (undefined8 ****)0x2020656c75646f4d;
      *(undefined1 *)(pppppuVar10 + 1) = 0x22;
      FUN_1405f3b80((longlong)pppppuVar10 + 9,puVar7,lVar16);
      *(undefined1 *)((longlong)pppppuVar10 + uVar1) = 0;
      puVar6 = (ulonglong *)FUN_14001a5f0(&local_268,"\"  { \"",6);
      local_208 = (undefined8 *****)*puVar6;
      uStack_200 = puVar6[1];
      local_1f8 = puVar6[2];
      uStack_1f0 = puVar6[3];
      puVar6[2] = 0;
      puVar6[3] = 0xf;
      *(undefined1 *)puVar6 = 0;
      pppppuVar10 = &local_248;
      if (0xf < uVar12) {
        pppppuVar10 = local_248;
      }
      puVar6 = (ulonglong *)FUN_14001a5f0(&local_208,pppppuVar10,uVar11);
      local_228 = *puVar6;
      uStack_220 = puVar6[1];
      local_218 = puVar6[2];
      uStack_210 = puVar6[3];
      puVar6[2] = 0;
      puVar6[3] = 0xf;
      *(undefined1 *)puVar6 = 0;
      plVar8 = (longlong *)FUN_14001a5f0(&local_228,&DAT_1406c8274,2);
      local_1a8 = (undefined8 *****)*plVar8;
      lStack_1a0 = plVar8[1];
      local_198 = plVar8[2];
      uStack_190 = plVar8[3];
      plVar8[2] = 0;
      plVar8[3] = 0xf;
      *(undefined1 *)plVar8 = 0;
      pppppuVar10 = &local_1a8;
      if (0xf < uStack_190) {
        pppppuVar10 = local_1a8;
      }
      FUN_14001a5f0(&local_1e8,pppppuVar10);
      if (0xf < uStack_190) {
        if ((0xfff < uStack_190 + 1) &&
           (0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (0xf < uStack_210) {
        if ((0xfff < uStack_210 + 1) && (0x1f < (local_228 - *(longlong *)(local_228 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_218 = 0;
      uStack_210 = 0xf;
      local_228 = local_228 & 0xffffffffffffff00;
      if (0xf < uStack_1f0) {
        if ((0xfff < uStack_1f0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_208 + (-8 - (longlong)local_208[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_1f8 = 0;
      uStack_1f0 = 0xf;
      local_208 = (undefined8 *****)((ulonglong)local_208 & 0xffffffffffffff00);
      if (0xf < uStack_250) {
        if ((0xfff < uStack_250 + 1) &&
           (0x1f < (ulonglong)((longlong)local_268 + (-8 - (longlong)local_268[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,
                    "(%1.16g %1.16g %1.16g %1.16g %1.16g %1.16g %1.16g %1.16g %1.16g %1.16g %1.16g %1.16g %1.16g %1.16g %1.16g %1.16g) }\n"
                   );
      local_268 = (undefined8 *****)0x0;
      lStack_260 = 0;
      local_258 = 0;
      uStack_250 = 0;
      lVar16 = -1;
      do {
        lVar16 = lVar16 + 1;
      } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar16) != '\0');
      FUN_14001ae90(&local_268);
      pppppuVar10 = &local_268;
      if (0xf < uStack_250) {
        pppppuVar10 = local_268;
      }
      FUN_14001a5f0(&local_1e8,pppppuVar10);
      if (0xf < uStack_250) {
        if ((0xfff < uStack_250 + 1) &&
           (0x1f < (ulonglong)((longlong)local_268 + (-8 - (longlong)local_268[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (0xf < uStack_230) {
        if ((0xfff < uStack_230 + 1) &&
           (0x1f < (ulonglong)((longlong)local_248 + (-8 - (longlong)local_248[-1]))))
        goto LAB_14053399b;
        thunk_FUN_14014aa00();
      }
      local_288 = local_288 + 1;
      lVar15 = lVar15 + 0x140;
    } while (local_288 < *(short *)(param_1 + 0xf40));
  }
  cVar5 = FUN_140298870(local_188,&local_1e8);
  if (cVar5 != '\0') {
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xfffffdff;
  }
  if (0xf < uStack_1d0) {
    if ((0xfff < uStack_1d0 + 1) && (0x1f < (local_1e8 - *(longlong *)(local_1e8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_1d8 = 0;
  uStack_1d0 = 0xf;
  local_1e8 = local_1e8 & 0xffffffffffffff00;
  if (0xf < local_170) {
    if ((0xfff < local_170 + 1) &&
       (0x1f < (ulonglong)((longlong)local_188[0] + (-8 - (longlong)local_188[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return cVar5 != '\0';
}



/* 1405339e0  FUN_1405339e0  size=2987 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2987 bytes, 698 instrs, 66 branches; api: FUN_14014aa00; text: "Spacecraft ""
   " UnivPos     ("; callers: 1, callees: 12 */

undefined8 * FUN_1405339e0(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  longlong *plVar8;
  undefined8 *******pppppppuVar9;
  longlong lVar10;
  undefined1 auStackY_288 [32];
  undefined8 *******local_1c0;
  ulonglong uStack_1b8;
  ulonglong local_1b0;
  ulonglong uStack_1a8;
  undefined8 *******local_198;
  longlong lStack_190;
  longlong local_188;
  ulonglong uStack_180;
  undefined1 local_178;
  undefined7 uStack_177;
  undefined8 local_168;
  ulonglong uStack_160;
  undefined1 local_158;
  undefined7 uStack_157;
  undefined8 local_148;
  ulonglong uStack_140;
  ulonglong local_138;
  ulonglong uStack_130;
  ulonglong local_128;
  ulonglong uStack_120;
  undefined1 local_118;
  undefined7 uStack_117;
  undefined8 local_108;
  ulonglong uStack_100;
  undefined1 local_f8;
  undefined7 uStack_f7;
  undefined8 local_e8;
  ulonglong uStack_e0;
  longlong local_d8 [3];
  ulonglong local_c0;
  longlong local_b8;
  longlong lStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  longlong local_98;
  longlong lStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 local_78;
  undefined7 uStack_77;
  undefined8 local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_288;
  FUN_1402542a0(&local_f8,param_1);
  puVar4 = (ulonglong *)FUN_140019750(&local_f8,0,"Spacecraft\t\"");
  local_138 = *puVar4;
  uStack_130 = puVar4[1];
  local_128 = puVar4[2];
  uStack_120 = puVar4[3];
  puVar4[2] = 0;
  puVar4[3] = 0xf;
  *(undefined1 *)puVar4 = 0;
  puVar5 = (undefined8 *)FUN_14001a5f0(&local_138,&DAT_140673570);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar6 = puVar5[1];
  *param_2 = *puVar5;
  param_2[1] = uVar6;
  uVar1 = *(undefined4 *)((longlong)puVar5 + 0x14);
  uVar2 = *(undefined4 *)(puVar5 + 3);
  uVar3 = *(undefined4 *)((longlong)puVar5 + 0x1c);
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(puVar5 + 2);
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar1;
  *(undefined4 *)(param_2 + 3) = uVar2;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar3;
  puVar5[2] = 0;
  puVar5[3] = 0xf;
  *(undefined1 *)puVar5 = 0;
  if (0xf < uStack_120) {
    if ((0xfff < uStack_120 + 1) && (0x1f < (local_138 - *(longlong *)(local_138 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_128 = 0;
  uStack_120 = 0xf;
  local_138 = local_138 & 0xffffffffffffff00;
  if (0xf < uStack_e0) {
    if ((0xfff < uStack_e0 + 1) &&
       (0x1f < (CONCAT71(uStack_f7,local_f8) - *(longlong *)(CONCAT71(uStack_f7,local_f8) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_e8 = 0;
  uStack_e0 = 0xf;
  local_f8 = 0;
  *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0x1b8);
  FUN_140535ef0(param_1);
  FUN_1401c0a40(param_1 + 0x6b4,&local_118);
  FUN_1401c0a40(param_1 + 0x420,&local_178);
  FUN_1401c0a40(param_1 + 0x110,&local_158);
  FUN_140042c20(*(longlong *)ThreadLocalStoragePointer + 0x200,
                "\tShipID       %i\n\tSystemID    \"%s\"\n\tRefBodyID   \"%s\"\n\tTargetID    \"%s\"\n\tTargetShipID %i\n\tModel       \"%s\"\n"
               );
  if (0xf < uStack_140) {
    if ((0xfff < uStack_140 + 1) &&
       (0x1f < (CONCAT71(uStack_157,local_158) - *(longlong *)(CONCAT71(uStack_157,local_158) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_148 = 0;
  uStack_140 = 0xf;
  local_158 = 0;
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       (0x1f < (CONCAT71(uStack_177,local_178) - *(longlong *)(CONCAT71(uStack_177,local_178) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_168 = 0;
  uStack_160 = 0xf;
  local_178 = 0;
  if (0xf < uStack_100) {
    if ((0xfff < uStack_100 + 1) &&
       (0x1f < (CONCAT71(uStack_117,local_118) - *(longlong *)(CONCAT71(uStack_117,local_118) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar10) != '\0');
  FUN_14001a5f0(param_2);
  local_198 = *(undefined8 ********)(param_1 + 0x96c);
  lStack_190 = *(undefined8 *)(param_1 + 0x974);
  FUN_140431f00(local_d8,&local_198);
  local_198 = *(undefined8 ********)(param_1 + 0x95c);
  lStack_190 = *(undefined8 *)(param_1 + 0x964);
  uVar6 = FUN_140431f00(&local_118,&local_198);
  local_198 = *(undefined8 ********)(param_1 + 0x94c);
  lStack_190 = *(undefined8 *)(param_1 + 0x954);
  uVar7 = FUN_140431f00(&local_78,&local_198);
  puVar4 = (ulonglong *)FUN_140019750(uVar7,0,"\tUnivPos     (",0xe);
  local_1c0 = (undefined8 *******)*puVar4;
  uStack_1b8 = puVar4[1];
  local_1b0 = puVar4[2];
  uStack_1a8 = puVar4[3];
  puVar4[2] = 0;
  puVar4[3] = 0xf;
  *(undefined1 *)puVar4 = 0;
  plVar8 = (longlong *)FUN_14001a5f0(&local_1c0,&DAT_140696720,1);
  local_98 = *plVar8;
  lStack_90 = plVar8[1];
  local_88 = (undefined4)plVar8[2];
  uStack_84 = *(undefined4 *)((longlong)plVar8 + 0x14);
  uStack_80 = (undefined4)plVar8[3];
  uStack_7c = *(undefined4 *)((longlong)plVar8 + 0x1c);
  plVar8[2] = 0;
  plVar8[3] = 0xf;
  *(undefined1 *)plVar8 = 0;
  FUN_140019250(&local_158,local_88,&local_98,uVar6);
  plVar8 = (longlong *)FUN_14001a5f0(&local_158,&DAT_140696720,1);
  local_b8 = *plVar8;
  lStack_b0 = plVar8[1];
  local_a8 = (undefined4)plVar8[2];
  uStack_a4 = *(undefined4 *)((longlong)plVar8 + 0x14);
  uStack_a0 = (undefined4)plVar8[3];
  uStack_9c = *(undefined4 *)((longlong)plVar8 + 0x1c);
  plVar8[2] = 0;
  plVar8[3] = 0xf;
  *(undefined1 *)plVar8 = 0;
  FUN_140019250(&local_178,local_a8,&local_b8);
  plVar8 = (longlong *)FUN_14001a5f0(&local_178,&DAT_1406898e4,2);
  local_198 = (undefined8 *******)*plVar8;
  lStack_190 = plVar8[1];
  local_188 = plVar8[2];
  uStack_180 = plVar8[3];
  plVar8[2] = 0;
  plVar8[3] = 0xf;
  *(undefined1 *)plVar8 = 0;
  pppppppuVar9 = &local_198;
  if (0xf < uStack_180) {
    pppppppuVar9 = local_198;
  }
  FUN_14001a5f0(param_2,pppppppuVar9);
  if (0xf < uStack_180) {
    if ((0xfff < uStack_180 + 1) &&
       (0x1f < (ulonglong)((longlong)local_198 + (-8 - (longlong)local_198[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_160) {
    if ((0xfff < uStack_160 + 1) &&
       (0x1f < (CONCAT71(uStack_177,local_178) - *(longlong *)(CONCAT71(uStack_177,local_178) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_168 = 0;
  uStack_160 = 0xf;
  local_178 = 0;
  if (0xf < CONCAT44(uStack_9c,uStack_a0)) {
    if ((0xfff < CONCAT44(uStack_9c,uStack_a0) + 1) &&
       (0x1f < (local_b8 - *(longlong *)(local_b8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_140) {
    if ((0xfff < uStack_140 + 1) &&
       (0x1f < (CONCAT71(uStack_157,local_158) - *(longlong *)(CONCAT71(uStack_157,local_158) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_148 = 0;
  uStack_140 = 0xf;
  local_158 = 0;
  if (0xf < CONCAT44(uStack_7c,uStack_80)) {
    if ((0xfff < CONCAT44(uStack_7c,uStack_80) + 1) &&
       (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_1a8) {
    if ((0xfff < uStack_1a8 + 1) &&
       (0x1f < (ulonglong)((longlong)local_1c0 + (-8 - (longlong)local_1c0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_1b0 = 0;
  uStack_1a8 = 0xf;
  local_1c0 = (undefined8 *******)((ulonglong)local_1c0 & 0xffffffffffffff00);
  if (0xf < uStack_60) {
    if ((0xfff < uStack_60 + 1) &&
       (0x1f < (CONCAT71(uStack_77,local_78) - *(longlong *)(CONCAT71(uStack_77,local_78) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_68 = 0;
  uStack_60 = 0xf;
  local_78 = 0;
  if (0xf < uStack_100) {
    if ((0xfff < uStack_100 + 1) &&
       (0x1f < (CONCAT71(uStack_117,local_118) - *(longlong *)(CONCAT71(uStack_117,local_118) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_108 = 0;
  uStack_100 = 0xf;
  local_118 = 0;
  if (0xf < local_c0) {
    if ((0xfff < local_c0 + 1) && (0x1f < (local_d8[0] - *(longlong *)(local_d8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  divpd(*(undefined1 (*) [16])(param_1 + 0xd9c),_DAT_1406d6750);
  FUN_140042c20(*(longlong *)ThreadLocalStoragePointer + 0x200,
                "\tOrientation (% 17.15f % 17.15f % 17.15f % 17.15f)\n\tVelocity    (% 17.15e % 17.15e % 17.15e)\n\tAngVelocity (% 17.15e % 17.15e % 17.15e)\n\tWarpBoost    % 1.9f\n\tFuelQuantity % 1.9f\n\tPropellantQuantity % 1.9f\n\tRadHeat  % 1.9f\n\tDockedShipID %i\n\tDockedPort   %i\n\tHUDMode      %i\n\tPhysMode     %i\n\tAutopilot    %016llx\n"
                ,*(undefined8 *)(param_1 + 0xa4c));
  local_1c0 = (undefined8 *******)0x0;
  uStack_1b8 = 0;
  local_1b0 = 0;
  uStack_1a8 = 0;
  lVar10 = -1;
  do {
    lVar10 = lVar10 + 1;
  } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar10) != '\0');
  FUN_14001ae90(&local_1c0);
  pppppppuVar9 = &local_1c0;
  if (0xf < uStack_1a8) {
    pppppppuVar9 = local_1c0;
  }
  FUN_14001a5f0(param_2,pppppppuVar9);
  if (0xf < uStack_1a8) {
    if ((0xfff < uStack_1a8 + 1) &&
       (0x1f < (ulonglong)((longlong)local_1c0 + (-8 - (longlong)local_1c0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_198 = (undefined8 *******)0x0;
  lStack_190 = 0;
  puVar5 = (undefined8 *)FUN_1401c9cb0(param_1 + 0x1d0,local_d8,1);
  if (0xf < (ulonglong)puVar5[3]) {
    puVar5 = (undefined8 *)*puVar5;
  }
  FUN_14001a5f0(param_2,puVar5);
  if (0xf < local_c0) {
    if ((0xfff < local_c0 + 1) && (0x1f < (local_d8[0] - *(longlong *)(local_d8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_14001a5f0(param_2,&DAT_140673588,3);
  *(undefined4 *)(param_1 + 0x13c) = 0xffffffff;
  return param_2;
}



/* 1405345b0  FUN_1405345b0  size=64 */

/* [analysis] engine; 64 bytes, 18 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_1405345b0(longlong param_1)

{
  if ((*(int *)(param_1 + 0xa4) == 0) || (*(int *)(param_1 + 0xa4) == 1)) {
    FUN_140538a60();
    FUN_140526b20(param_1 + 0x3fc);
    FUN_140526b20(param_1 + 0x690);
    return;
  }
  return;
}



/* 140534670  FUN_140534670  size=1224 */

/* [analysis] engine; 1224 bytes, 233 instrs, 17 branches; callers: 4, callees: 4 */

void FUN_140534670(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  double dVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  uint uVar10;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  double dVar11;
  float fVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 auVar17 [16];
  undefined1 auVar18 [16];
  undefined4 local_b8;
  uint uStack_b4;
  undefined4 uStack_b0;
  uint uStack_ac;
  double local_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined8 uStack_98;
  undefined4 uStack_90;
  float local_8c;
  undefined8 uStack_88;
  longlong local_80;
  ulonglong local_78;
  
  uVar10 = *(uint *)(param_1 + 0xac) & 2;
  if (uVar10 == 0) {
    lVar9 = *(longlong *)(param_1 + 0x95c) - DAT_1419d46e0;
    uStack_98 = *(ulonglong *)(param_1 + 0x954) - DAT_1419d46d8;
    uStack_88 = *(ulonglong *)(param_1 + 0x964) - DAT_1419d46e8;
    lVar8 = *(longlong *)(param_1 + 0x96c) - DAT_1419d46f0;
    local_78 = *(longlong *)(param_1 + 0x974) - DAT_1419d46f8;
    lVar7 = *(longlong *)(param_1 + 0x94c) - DAT_1419d46d0;
    lVar6 = lVar7 + -1;
    if (uStack_98 <= *(ulonglong *)(param_1 + 0x954)) {
      lVar6 = lVar7;
    }
    local_a0 = (undefined4)lVar6;
    uStack_9c = (undefined4)((ulonglong)lVar6 >> 0x20);
    lVar6 = lVar9 + -1;
    if (uStack_88 <= *(ulonglong *)(param_1 + 0x964)) {
      lVar6 = lVar9;
    }
    uStack_90 = (undefined4)lVar6;
    local_8c = (float)((ulonglong)lVar6 >> 0x20);
    local_80 = lVar8 + -1;
    if (local_78 <= *(ulonglong *)(param_1 + 0x974)) {
      local_80 = lVar8;
    }
    dVar13 = (double)FUN_140440790(&local_a0);
    dVar15 = 3.240779289444365e-14;
    dVar13 = dVar13 / 3.240779289444365e-14;
    dVar14 = (double)FUN_140440790(&uStack_90);
    dVar14 = dVar14 / dVar15;
    auVar18._0_8_ = (double)FUN_140440790(&local_80);
    auVar18._8_4_ = extraout_XMM0_Dc;
    auVar18._12_4_ = extraout_XMM0_Dd;
    auVar17._8_8_ = auVar18._8_8_;
    auVar17._0_8_ = auVar18._0_8_ / dVar15;
    uVar5 = uStack_88;
  }
  else {
    dVar13 = (DAT_1419d4ba0 + *(double *)(param_1 + 0x934)) / 3.240779289444365e-14;
    dVar14 = (DAT_1419d4ba8 + *(double *)(param_1 + 0x93c)) / 3.240779289444365e-14;
    auVar17._0_8_ = (DAT_1419d4bb0 + *(double *)(param_1 + 0x944)) / 3.240779289444365e-14;
    auVar17._8_8_ = 0;
    uVar5 = CONCAT44(uStack_88._4_4_,(undefined4)uStack_88);
  }
  uStack_88._4_4_ = (undefined4)(uVar5 >> 0x20);
  dVar15 = *(double *)(param_1 + 0xd8);
  dVar16 = *(double *)(param_1 + 0xe0);
  dVar11 = *(double *)(param_1 + 0xe8);
  dVar13 = dVar16 * *(double *)(param_1 + 0x9a4) + dVar15 * *(double *)(param_1 + 0x984) +
           dVar11 * *(double *)(param_1 + 0x9c4) + dVar13;
  dVar3 = dVar16 * *(double *)(param_1 + 0x9b4) + dVar15 * *(double *)(param_1 + 0x994) +
          dVar11 * *(double *)(param_1 + 0x9d4) + auVar17._0_8_;
  dVar14 = dVar16 * *(double *)(param_1 + 0x9ac) + dVar15 * *(double *)(param_1 + 0x98c) +
           dVar11 * *(double *)(param_1 + 0x9cc) + dVar14;
  dVar15 = (double)*(float *)(param_1 + 200) * 0.5;
  if (dVar15 < -(dVar14 * DAT_1419d4c68 + dVar13 * DAT_1419d4c60 + dVar3 * DAT_1419d4c70)) {
    if ((uVar10 == 0) || (*(longlong *)(param_1 + 0x140) == 0)) {
      dVar15 = (double)*(float *)(param_1 + 200) + 100.0;
    }
    else {
      dVar16 = dVar13 * dVar13 + dVar14 * dVar14 + dVar3 * dVar3;
      if (dVar16 < 0.0) {
        uStack_88 = uVar5;
        dVar16 = (double)FUN_14014eb10(SUB84(dVar16,0));
      }
      else {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = dVar16;
        auVar18 = sqrtpd(auVar17,auVar2);
        dVar16 = auVar18._0_8_;
      }
      if (dVar16 <= dVar15) {
        return;
      }
      local_8c = 0.0;
      uStack_88._0_4_ = 0;
      uStack_98._4_4_ = 0;
      uStack_90 = 0;
      uStack_9c = 0;
      uStack_98._0_4_ = 0;
      local_a0 = 0;
      lVar6 = FUN_14052e190(param_1);
      uStack_b4 = DAT_1419d4ba0._4_4_ ^ 0x80000000;
      uStack_ac = DAT_1419d4ba8._4_4_ ^ 0x80000000;
      local_b8 = DAT_1419d4ba0._0_4_;
      uStack_b0 = DAT_1419d4ba8._0_4_;
      local_a8 = -DAT_1419d4bb0;
      FUN_14052e260(param_1,lVar6 + 8,*(undefined4 *)(lVar6 + 0xc98),&local_b8,&local_a0);
      dVar15 = (double)(local_8c * DAT_14080b578);
      if (dVar16 < 10000.0) {
        dVar15 = dVar15 + (double)*(float *)(param_1 + 200) + 100.0;
      }
      if (((((DAT_1419fc908 & 1) != 0) || ((DAT_1419fc908 & 2) != 0)) || ((DAT_1419fc9a8 & 1) != 0))
         || ((DAT_1419fc9a8 & 2) != 0)) {
        dVar15 = dVar15 * 1000000000.0;
      }
    }
    if ((*(double *)(param_2 + 0x2b8) < dVar15) &&
       (dVar15 < *(double *)(param_2 + 0x2c0) || dVar15 == *(double *)(param_2 + 0x2c0))) {
      fVar12 = *(float *)(param_1 + 200) * 0.25;
      dVar16 = (double)(fVar12 * fVar12);
      dVar11 = dVar13 * dVar13 + dVar14 * dVar14 + dVar3 * dVar3;
      dVar13 = dVar14 * *(double *)(param_2 + 0x388) + dVar13 * *(double *)(param_2 + 0x380) +
               dVar3 * *(double *)(param_2 + 0x390);
      dVar14 = (double)*(float *)(param_2 + 0x398) * dVar11;
      if (dVar14 <= dVar16) {
        dVar14 = dVar16;
      }
      if (dVar11 - dVar13 * dVar13 <= dVar14) {
        *(undefined4 *)(param_2 + 8) = 7;
        uVar4 = *(undefined8 *)(param_1 + 0x118);
        *(undefined8 *)(param_2 + 0x10) = *(undefined8 *)(param_1 + 0x110);
        *(undefined8 *)(param_2 + 0x18) = uVar4;
        uVar4 = *(undefined8 *)(param_1 + 0x128);
        *(undefined8 *)(param_2 + 0x20) = *(undefined8 *)(param_1 + 0x120);
        *(undefined8 *)(param_2 + 0x28) = uVar4;
        uVar4 = *(undefined8 *)(param_1 + 0x138);
        *(undefined8 *)(param_2 + 0x30) = *(undefined8 *)(param_1 + 0x130);
        *(undefined8 *)(param_2 + 0x38) = uVar4;
        uVar1 = *(undefined4 *)(param_1 + 0xa0);
        *(double *)(param_2 + 0x2b8) = dVar15;
        *(undefined4 *)(param_2 + 0x40) = uVar1;
      }
    }
  }
  return;
}



/* 140534b40  FUN_140534b40  size=5019 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 5019 bytes, 970 instrs, 105 branches; text: "PassShipsTime"
   "sePerfCounterStorage::StartCounter(): Attempt to start already running..."; callers: 4, callees:
   17 */

void FUN_140534b40(longlong param_1)

{
  byte *pbVar1;
  double dVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  float fVar5;
  bool bVar6;
  char cVar7;
  char cVar8;
  uint uVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  double *pdVar14;
  longlong lVar15;
  longlong lVar16;
  int iVar17;
  float *pfVar18;
  double *pdVar19;
  char *pcVar20;
  int *piVar21;
  ulonglong uVar22;
  ulonglong uVar23;
  undefined4 *puVar24;
  longlong lVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  uint uVar28;
  longlong lVar29;
  float fVar30;
  float fVar31;
  undefined8 uVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  undefined1 auVar36 [16];
  uint uVar37;
  undefined8 extraout_XMM0_Qb;
  double dVar38;
  double dVar39;
  undefined4 uVar40;
  float fVar41;
  double dVar42;
  double dVar43;
  float fVar44;
  double dVar45;
  undefined1 auVar46 [16];
  float fVar47;
  float fVar48;
  float local_res10;
  float local_res18;
  float local_res20;
  double local_168;
  double local_160;
  double local_150;
  longlong local_138;
  ulonglong uStack_130;
  double local_128;
  ulonglong local_120;
  longlong local_118;
  ulonglong local_110;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  
  if ((DAT_140e65ae4 != '\0') && (cVar7 = FUN_140535ef0(), cVar7 != '\0')) {
    if ((*(uint *)(*(longlong *)(param_1 + 0x1160) + 0xb8) >> 0x1b & 1) != 0) {
      return;
    }
    if (0.0 < *(float *)(*(longlong *)(param_1 + 0x1160) + 0xdf4)) {
      return;
    }
  }
  if (DAT_140807ed4 != '\0') {
    if (DAT_140799bb0 == '\0') {
      lVar15 = (longlong)DAT_140799ba8;
      if (*(longlong *)(&DAT_141a0be88 + lVar15 * 8) == 0) {
        _DAT_140799bf0 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_140799bf0 = *(undefined8 *)(&DAT_141a0be88 + lVar15 * 8);
      }
      _DAT_140799bf8 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar15 * 8) = &PTR_s_PassShipsTime_140799ba0;
      FUN_1401e2790(&PTR_s_PassShipsTime_140799ba0);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_PassShipsTime_140799ba0);
    }
  }
  cVar8 = '\0';
  cVar7 = '\0';
  if ((param_1 == DAT_1419f8a80) || (*(longlong *)(param_1 + 0x148) == DAT_1419f8a80)) {
    cVar8 = '\x01';
    cVar7 = '\x01';
  }
  if (*(int *)(param_1 + 0xa4) != 4) {
    if (((DAT_1419fc9a8 & 1) != 0) || ((DAT_1419fc9a8 & 2) != 0)) {
      pcVar20 = &DAT_1419fe918;
      if (DAT_1419fe910 != (char *)0x0) {
        pcVar20 = DAT_1419fe910;
      }
      cVar7 = cVar8;
      if (*pcVar20 != '\0') {
        cVar7 = '\x01';
      }
    }
    if (((DAT_1419fc908 & 1) != 0) || ((DAT_1419fc908 & 2) != 0)) {
      pcVar20 = &DAT_1419fd218;
      if (DAT_1419fd210 != (char *)0x0) {
        pcVar20 = DAT_1419fd210;
      }
      if (*pcVar20 != '\0') {
        cVar7 = '\x01';
      }
    }
  }
  uVar28 = *(uint *)(param_1 + 0xac) & 2;
  if (uVar28 == 0) {
    uStack_130 = *(ulonglong *)(param_1 + 0x954) - DAT_1419d46d8;
    local_110 = *(ulonglong *)(param_1 + 0x974) - DAT_1419d46f8;
    lVar15 = *(longlong *)(param_1 + 0x94c) - DAT_1419d46d0;
    local_120 = *(ulonglong *)(param_1 + 0x964) - DAT_1419d46e8;
    lVar25 = *(longlong *)(param_1 + 0x96c) - DAT_1419d46f0;
    dVar39 = (double)(*(longlong *)(param_1 + 0x95c) - DAT_1419d46e0);
    local_138 = lVar15 + -1;
    if (uStack_130 <= *(ulonglong *)(param_1 + 0x954)) {
      local_138 = lVar15;
    }
    local_128 = (double)((longlong)dVar39 + -1);
    if (local_120 <= *(ulonglong *)(param_1 + 0x964)) {
      local_128 = dVar39;
    }
    local_118 = lVar25 + -1;
    if (local_110 <= *(ulonglong *)(param_1 + 0x974)) {
      local_118 = lVar25;
    }
    dVar42 = (double)FUN_140440790(&local_138);
    dVar42 = dVar42 / 3.240779289444365e-14;
    dVar43 = (double)FUN_140440790(&local_128);
    dVar43 = dVar43 / 3.240779289444365e-14;
    dVar39 = (double)FUN_140440790(&local_118);
  }
  else {
    dVar39 = DAT_1419d4bb0 + *(double *)(param_1 + 0x944);
    dVar42 = ((double)CONCAT44(DAT_1419d4ba0._4_4_,(undefined4)DAT_1419d4ba0) +
             *(double *)(param_1 + 0x934)) / 3.240779289444365e-14;
    dVar43 = ((double)CONCAT44(DAT_1419d4ba8._4_4_,(undefined4)DAT_1419d4ba8) +
             *(double *)(param_1 + 0x93c)) / 3.240779289444365e-14;
  }
  dVar2 = *(double *)(param_1 + 0xd8);
  dVar35 = *(double *)(param_1 + 0xe0);
  dVar33 = *(double *)(param_1 + 0xe8);
  dVar42 = dVar35 * *(double *)(param_1 + 0x9a4) + dVar2 * *(double *)(param_1 + 0x984) +
           dVar33 * *(double *)(param_1 + 0x9c4) + dVar42;
  dVar43 = dVar35 * *(double *)(param_1 + 0x9ac) + dVar2 * *(double *)(param_1 + 0x98c) +
           dVar33 * *(double *)(param_1 + 0x9cc) + dVar43;
  dVar2 = dVar35 * *(double *)(param_1 + 0x9b4) + dVar2 * *(double *)(param_1 + 0x994) +
          dVar33 * *(double *)(param_1 + 0x9d4) + dVar39 / 3.240779289444365e-14;
  dVar39 = dVar43 * dVar43 + dVar42 * dVar42 + dVar2 * dVar2;
  local_128 = dVar2;
  if (dVar39 < 0.0) {
    uVar32 = FUN_14014eb10();
  }
  else {
    auVar36._8_8_ = 0;
    auVar36._0_8_ = dVar39;
    auVar36 = sqrtpd(ZEXT816(0),auVar36);
    uVar32 = auVar36._0_8_;
  }
  *(undefined8 *)(param_1 + 0x97c) = uVar32;
  local_160 = 0.0;
  local_150 = 0.0;
  if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
    if (uVar28 == 0) {
      uVar11 = *(longlong *)(param_1 + 0x96c) - DAT_1419efb40;
      uVar22 = *(ulonglong *)(param_1 + 0x974) - DAT_1419efb48;
      uVar23 = uVar11 - 1;
      if (uVar22 <= *(ulonglong *)(param_1 + 0x974)) {
        uVar23 = uVar11;
      }
      uVar26 = *(ulonglong *)(param_1 + 0x964) - DAT_1419efb38;
      uVar12 = *(longlong *)(param_1 + 0x95c) - DAT_1419efb30;
      uVar11 = uVar12 - 1;
      if (uVar26 <= *(ulonglong *)(param_1 + 0x964)) {
        uVar11 = uVar12;
      }
      uVar27 = *(ulonglong *)(param_1 + 0x954) - DAT_1419efb28;
      uVar13 = *(longlong *)(param_1 + 0x94c) - DAT_1419efb20;
      uVar12 = uVar13 - 1;
      if (uVar27 <= *(ulonglong *)(param_1 + 0x954)) {
        uVar12 = uVar13;
      }
      uVar13 = uVar23;
      if (0x7fffffffffffffff < uVar23) {
        uVar22 = -uVar22;
        uVar13 = ~uVar23;
        if (uVar22 == 0) {
          uVar13 = uVar13 + 1;
        }
      }
      dVar35 = (double)(uVar22 >> 0x20) * 3.552713678800501e-15 +
               (double)(uVar22 & 0xffffffff) * 8.271806125530277e-25 +
               (double)(uVar13 & 0xffffffff) * 1.52587890625e-05 +
               (double)(uVar13 >> 0x20) * 65536.0;
      if (0x7fffffffffffffff < uVar23) {
        dVar35 = -dVar35;
      }
      uVar23 = uVar11;
      if (0x7fffffffffffffff < uVar11) {
        uVar26 = -uVar26;
        uVar23 = ~uVar11;
        if (uVar26 == 0) {
          uVar23 = uVar23 + 1;
        }
      }
      dVar33 = (double)(uVar26 >> 0x20) * 3.552713678800501e-15 +
               (double)(uVar26 & 0xffffffff) * 8.271806125530277e-25 +
               (double)(uVar23 & 0xffffffff) * 1.52587890625e-05 +
               (double)(uVar23 >> 0x20) * 65536.0;
      if (0x7fffffffffffffff < uVar11) {
        dVar33 = -dVar33;
      }
      uVar23 = uVar12;
      if (0x7fffffffffffffff < uVar12) {
        uVar27 = -uVar27;
        uVar23 = ~uVar12;
        if (uVar27 == 0) {
          uVar23 = uVar23 + 1;
        }
      }
      dVar38 = (double)(uVar27 >> 0x20) * 3.552713678800501e-15 +
               (double)(uVar27 & 0xffffffff) * 8.271806125530277e-25 +
               (double)(uVar23 & 0xffffffff) * 1.52587890625e-05 +
               (double)(uVar23 >> 0x20) * 65536.0;
      if (0x7fffffffffffffff < uVar12) {
        dVar38 = -dVar38;
      }
      local_160 = (dVar38 * dVar38 + dVar33 * dVar33 + dVar35 * dVar35) / 3.240779289444365e-14;
    }
    else {
      dVar35 = *(double *)(param_1 + 0x93c) / 3.240779289444365e-14 - DAT_1419efb70;
      dVar38 = *(double *)(param_1 + 0x934) / 3.240779289444365e-14 - DAT_1419efb68;
      dVar33 = *(double *)(param_1 + 0x944) / 3.240779289444365e-14 - DAT_1419efb78;
      local_160 = dVar35 * dVar35 + dVar38 * dVar38 + dVar33 * dVar33;
    }
    if (DAT_1419efb10 <= local_160) goto LAB_140535e50;
    if (local_160 < 0.0) {
      local_150 = (double)FUN_14014eb10();
    }
    else {
      local_150 = SQRT(local_160);
    }
  }
  if (*(char *)(DAT_14080b510 + 0x1d54) == '\0') {
    FUN_140518890(param_1,DAT_14080b510,param_1 + 0x97c);
  }
  if (((*(uint *)(param_1 + 0xb8) >> 0x1b & 1) != 0) || (0.0 < *(float *)(param_1 + 0xdf4))) {
    pfVar18 = (float *)&DAT_140d8e388;
    if (DAT_140d8e380 != (float *)0x0) {
      pfVar18 = DAT_140d8e380;
    }
    fVar30 = *(float *)(param_1 + 200) * *pfVar18;
  }
  else {
    fVar30 = *(float *)(param_1 + 200);
  }
  pdVar19 = (double *)&DAT_1419d5760;
  pdVar14 = (double *)&DAT_1419d56d0;
  do {
    if (dVar43 * pdVar14[1] + dVar42 * *pdVar14 + dVar2 * pdVar14[2] + *pdVar19 <= -(double)fVar30)
    goto LAB_140535e50;
    pdVar14 = pdVar14 + 3;
    pdVar19 = pdVar19 + 1;
  } while ((longlong)pdVar14 < 0x1419d5730);
  if (*(int *)(DAT_14080b510 + 0x96d0) <= *(int *)(DAT_14080b510 + 0x96d4)) goto LAB_140535e50;
  auVar36 = *(undefined1 (*) [16])(param_1 + 0x93c);
  puVar24 = (undefined4 *)
            ((longlong)*(int *)(DAT_14080b510 + 0x96d4) * 600 +
            *(longlong *)(DAT_14080b510 + 0x96e8));
  *(double *)(puVar24 + 0x1a) = *(double *)(param_1 + 0x934) / 3.240779289444365e-14;
  auVar36 = divpd(auVar36,_DAT_1406d6750);
  *(undefined1 (*) [16])(puVar24 + 0x1c) = auVar36;
  uVar40 = (undefined4)DAT_1419d4ba8;
  dVar35 = -DAT_1419d4bb0;
  uVar28 = DAT_1419d4ba0._4_4_ ^ 0x80000000;
  uVar37 = DAT_1419d4ba8._4_4_ ^ 0x80000000;
  puVar24[0x20] = (undefined4)DAT_1419d4ba0;
  puVar24[0x21] = uVar28;
  puVar24[0x22] = uVar40;
  puVar24[0x23] = uVar37;
  *(double *)(puVar24 + 0x24) = dVar35;
  fVar30 = (float)FUN_1405e9de0((*(float *)(param_1 + 200) * 0.5) /
                                (float)*(double *)(param_1 + 0x97c));
  fVar30 = fVar30 * DAT_1419d5ab8;
  puVar24[0x85] = fVar30;
  if (((*(uint *)(param_1 + 0xb8) >> 0x1b & 1) != 0) || (0.0 < *(float *)(param_1 + 0xdf4))) {
    pfVar18 = (float *)&DAT_140d8e388;
    if (DAT_140d8e380 != (float *)0x0) {
      pfVar18 = DAT_140d8e380;
    }
    fVar30 = (float)FUN_1405e9de0((*(float *)(param_1 + 200) * 0.5 * *pfVar18) /
                                  (float)*(double *)(param_1 + 0x97c));
    fVar30 = fVar30 * DAT_1419d5ab8;
  }
  puVar24[0x86] = fVar30;
  FUN_1401e3df0(&PTR_s_LightingVisMagTime_14079a140);
  lVar15 = FUN_14052e190(param_1);
  if (((*(byte *)(param_1 + 0xac) & 2) == 0) || (cVar8 = FUN_1405387e0(param_1), cVar8 == '\0')) {
    *(undefined4 *)(lVar15 + 0xc98) = 0;
  }
  iVar17 = *(int *)(lVar15 + 0xc98);
  fVar41 = 0.0;
  local_res18 = 0.0;
  fVar44 = 0.0;
  local_res20 = 0.0;
  fVar47 = 0.0;
  local_res10 = 0.0;
  fVar48 = 0.0;
  fVar30 = 0.0;
  if (0 < iVar17) {
    local_f8 = *(double *)(param_1 + 0x944) - *(double *)(puVar24 + 0x24);
    fVar5 = *(float *)(param_1 + 200) * 0.5 * 3.2407792e-14;
    local_108 = *(double *)(param_1 + 0x93c) - *(double *)(puVar24 + 0x22);
    local_100 = *(double *)(param_1 + 0x934) - *(double *)(puVar24 + 0x20);
    dVar35 = local_108 * local_108 + local_100 * local_100 + local_f8 * local_f8;
    if (dVar35 < 0.0) {
      local_168 = (double)FUN_14014eb10();
      auVar46._8_4_ = (int)extraout_XMM0_Qb;
      auVar46._0_8_ = local_168;
      auVar46._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
    }
    else {
      auVar3._8_8_ = 0;
      auVar3._0_8_ = dVar35;
      auVar46 = sqrtpd(ZEXT816(0x3d223e7485e5a205),auVar3);
      local_168 = auVar46._0_8_;
    }
    fVar41 = 0.0;
    dVar35 = auVar46._0_8_;
    if (dVar35 != 0.0) {
      local_f0 = (double)FUN_1405e8c40();
      if (0 < iVar17) {
        lVar25 = 0;
        do {
          lVar29 = lVar25 * 0x278;
          pdVar14 = (double *)(lVar15 + 8 + lVar29);
          fVar41 = *(float *)(pdVar14 + 9);
          if (fVar41 != 0.0) {
            dVar45 = *(double *)(param_1 + 0x934) - *pdVar14;
            dVar33 = *(double *)(param_1 + 0x93c) - *(double *)(lVar29 + 0x10 + lVar15);
            dVar38 = *(double *)(param_1 + 0x944) - *(double *)(lVar29 + 0x18 + lVar15);
            dVar35 = dVar45 * dVar45 + dVar33 * dVar33 + dVar38 * dVar38;
            if (dVar35 == 0.0) {
              auVar46._8_8_ = 0;
              auVar46._0_8_ = local_168;
              fVar30 = local_res10;
            }
            else {
              if (dVar35 < 0.0) {
                dVar34 = (double)FUN_14014eb10();
              }
              else {
                auVar4._8_8_ = 0;
                auVar4._0_8_ = dVar35;
                auVar36 = sqrtpd(ZEXT816(0),auVar4);
                dVar34 = auVar36._0_8_;
              }
              uVar28 = *(uint *)(lVar29 + 0x270 + lVar15);
              uVar37 = 0;
              lVar16 = 0;
              fVar30 = (float)((double)fVar41 / dVar35);
              if (3 < uVar28) {
                uVar9 = (uVar28 - 4 >> 2) + 1;
                uVar23 = (ulonglong)uVar9;
                uVar37 = uVar9 * 4;
                lVar16 = (ulonglong)uVar9 * 4;
                pdVar19 = pdVar14 + 0x1c;
                do {
                  fVar30 = fVar30 * *(float *)(pdVar19 + -8) * *(float *)pdVar19 *
                           *(float *)(pdVar19 + 8) * *(float *)(pdVar19 + 0x10);
                  uVar23 = uVar23 - 1;
                  pdVar19 = pdVar19 + 0x20;
                } while (uVar23 != 0);
              }
              if (uVar37 < uVar28) {
                pdVar14 = pdVar14 + lVar16 * 8 + 0x14;
                uVar23 = (ulonglong)(uVar28 - uVar37);
                do {
                  fVar30 = fVar30 * *(float *)pdVar14;
                  pdVar14 = pdVar14 + 8;
                  uVar23 = uVar23 - 1;
                } while (uVar23 != 0);
              }
              auVar46._8_8_ = 0;
              auVar46._0_8_ = local_168;
              dVar35 = (dVar33 * local_108 + dVar45 * local_100 + dVar38 * local_f8) /
                       (dVar34 * local_168);
              if (-1.0 <= dVar35) {
                dVar33 = 1.0;
                if (dVar35 <= 1.0) {
                  dVar33 = dVar35;
                }
              }
              else {
                dVar33 = -1.0;
              }
              dVar35 = (double)FUN_1405e8740();
              dVar38 = 1.0 - dVar33 * dVar33;
              if (dVar38 < 0.0) {
                dVar38 = (double)FUN_14014eb10();
              }
              else {
                dVar38 = SQRT(dVar38);
              }
              dVar45 = (3.141592653589793 - local_f0) - dVar35;
              if (0.0 <= dVar45) {
                dVar34 = 1.0;
                if (dVar45 <= 1.0) {
                  dVar34 = dVar45;
                }
              }
              else {
                dVar34 = 0.0;
              }
              dVar35 = (double)fVar30 *
                       (dVar38 / 3.141592653589793 + (1.0 - dVar35 / 3.141592653589793) * dVar33) *
                       dVar34;
              fVar30 = (float)dVar35;
              local_res18 = (float)((double)local_res18 + dVar35);
              local_res10 = local_res10 + fVar30 * *(float *)(lVar29 + 0x38 + lVar15);
              fVar47 = fVar47 + fVar30 * *(float *)(lVar29 + 0x40 + lVar15);
              fVar48 = fVar48 + fVar30 * *(float *)(lVar29 + 0x3c + lVar15);
              fVar30 = local_res10;
              if (lVar25 == 0) {
                local_res20 = local_res20 + (float)((dVar33 + 1.0) * 0.5 * dVar34);
              }
            }
          }
          dVar35 = auVar46._0_8_;
          lVar25 = lVar25 + 1;
        } while (lVar25 < iVar17);
      }
      fVar48 = fVar48 * *(float *)(param_1 + 0xf38);
      fVar30 = fVar30 * *(float *)(param_1 + 0xf34);
      fVar47 = fVar47 * *(float *)(param_1 + 0xf3c);
      fVar41 = local_res18 * fVar5 * fVar5 * 0.01 * *(float *)(param_1 + 0xf30);
      fVar44 = fVar41 / (float)(dVar35 * dVar35);
      fVar5 = fVar48;
      if (fVar48 <= fVar30) {
        fVar5 = fVar30;
      }
      fVar31 = fVar47;
      if (fVar47 <= fVar5) {
        fVar31 = fVar5;
      }
      if (fVar31 != 0.0) {
        fVar31 = 1.0 / fVar31;
        fVar30 = fVar30 * fVar31;
        fVar48 = fVar48 * fVar31;
        fVar47 = fVar47 * fVar31;
      }
    }
  }
  cVar8 = '\x01';
  fVar44 = fVar44 * DAT_14080b578;
  puVar24[0x7b] = local_res20;
  *(ulonglong *)(puVar24 + 0x7d) = CONCAT44(fVar48,fVar30);
  puVar24[0x7f] = fVar47;
  puVar24[0x79] = fVar41;
  puVar24[0x7a] = fVar44;
  uVar32 = *(undefined8 *)(lVar15 + 0xc68);
  *(undefined8 *)(puVar24 + 0x26) = *(undefined8 *)(lVar15 + 0xc60);
  *(undefined8 *)(puVar24 + 0x28) = uVar32;
  *(undefined8 *)(puVar24 + 0x2a) = *(undefined8 *)(lVar15 + 0xc70);
  puVar24[0x7c] = fVar44;
  if (fVar41 == 0.0) {
    fVar30 = (float)((double)(DAT_14075f80c * 1e-06) /
                    (dVar39 * 3.240779289444365e-14 * 3.240779289444365e-14));
    if (fVar30 <= fVar44) {
      fVar30 = fVar44;
    }
    puVar24[0x7c] = fVar30;
  }
  FUN_1401e3e70(&PTR_s_LightingVisMagTime_14079a140);
  FUN_140444430(param_1 + 0x11ac);
  if (*(float *)(param_1 + 0x11c0) == 0.0) goto LAB_140535e50;
  *puVar24 = 7;
  *(longlong *)(puVar24 + 0x10) = param_1;
  *(undefined8 *)(puVar24 + 0x12) = *(undefined8 *)(param_1 + 0x140);
  uVar32 = *(undefined8 *)(param_1 + 0x118);
  *(undefined8 *)(puVar24 + 2) = *(undefined8 *)(param_1 + 0x110);
  *(undefined8 *)(puVar24 + 4) = uVar32;
  uVar32 = *(undefined8 *)(param_1 + 0x128);
  *(undefined8 *)(puVar24 + 6) = *(undefined8 *)(param_1 + 0x120);
  *(undefined8 *)(puVar24 + 8) = uVar32;
  uVar32 = *(undefined8 *)(param_1 + 0x138);
  *(undefined8 *)(puVar24 + 10) = *(undefined8 *)(param_1 + 0x130);
  *(undefined8 *)(puVar24 + 0xc) = uVar32;
  puVar24[0xe] = *(undefined4 *)(param_1 + 0xa0);
  *(double *)(puVar24 + 0x14) = dVar42;
  *(double *)(puVar24 + 0x16) = dVar43;
  *(double *)(puVar24 + 0x18) = local_128;
  uVar32 = *(undefined8 *)(param_1 + 0x97c);
  *(double *)(puVar24 + 0x70) = local_150;
  *(undefined8 *)(puVar24 + 0x6c) = uVar32;
  *(double *)(puVar24 + 0x6e) = dVar39;
  *(double *)(puVar24 + 0x72) = local_160;
  uVar32 = *(undefined8 *)(param_1 + 0x98c);
  *(undefined8 *)(puVar24 + 0x2c) = *(undefined8 *)(param_1 + 0x984);
  *(undefined8 *)(puVar24 + 0x2e) = uVar32;
  uVar32 = *(undefined8 *)(param_1 + 0x99c);
  *(undefined8 *)(puVar24 + 0x30) = *(undefined8 *)(param_1 + 0x994);
  *(undefined8 *)(puVar24 + 0x32) = uVar32;
  uVar32 = *(undefined8 *)(param_1 + 0x9ac);
  *(undefined8 *)(puVar24 + 0x34) = *(undefined8 *)(param_1 + 0x9a4);
  *(undefined8 *)(puVar24 + 0x36) = uVar32;
  uVar32 = *(undefined8 *)(param_1 + 0x9bc);
  *(undefined8 *)(puVar24 + 0x38) = *(undefined8 *)(param_1 + 0x9b4);
  *(undefined8 *)(puVar24 + 0x3a) = uVar32;
  uVar32 = *(undefined8 *)(param_1 + 0x9cc);
  *(undefined8 *)(puVar24 + 0x3c) = *(undefined8 *)(param_1 + 0x9c4);
  *(undefined8 *)(puVar24 + 0x3e) = uVar32;
  uVar32 = *(undefined8 *)(param_1 + 0x9dc);
  *(undefined8 *)(puVar24 + 0x40) = *(undefined8 *)(param_1 + 0x9d4);
  *(undefined8 *)(puVar24 + 0x42) = uVar32;
  uVar32 = *(undefined8 *)(param_1 + 0x9ec);
  *(undefined8 *)(puVar24 + 0x44) = *(undefined8 *)(param_1 + 0x9e4);
  *(undefined8 *)(puVar24 + 0x46) = uVar32;
  uVar32 = *(undefined8 *)(param_1 + 0x9fc);
  *(undefined8 *)(puVar24 + 0x48) = *(undefined8 *)(param_1 + 0x9f4);
  *(undefined8 *)(puVar24 + 0x4a) = uVar32;
  *(double *)(puVar24 + 0x46) = dVar43;
  *(double *)(puVar24 + 0x44) = dVar42;
  *(double *)(puVar24 + 0x48) = dVar2;
  *(undefined8 *)(puVar24 + 0x4c) = *(undefined8 *)(puVar24 + 0x2c);
  *(undefined8 *)(puVar24 + 0x4e) = *(undefined8 *)(puVar24 + 0x2e);
  *(undefined8 *)(puVar24 + 0x50) = *(undefined8 *)(puVar24 + 0x30);
  *(undefined8 *)(puVar24 + 0x52) = *(undefined8 *)(puVar24 + 0x32);
  *(undefined8 *)(puVar24 + 0x54) = *(undefined8 *)(puVar24 + 0x34);
  *(undefined8 *)(puVar24 + 0x56) = *(undefined8 *)(puVar24 + 0x36);
  *(undefined8 *)(puVar24 + 0x58) = *(undefined8 *)(puVar24 + 0x38);
  *(undefined8 *)(puVar24 + 0x5a) = *(undefined8 *)(puVar24 + 0x3a);
  *(undefined8 *)(puVar24 + 0x5c) = *(undefined8 *)(puVar24 + 0x3c);
  *(undefined8 *)(puVar24 + 0x5e) = *(undefined8 *)(puVar24 + 0x3e);
  *(undefined8 *)(puVar24 + 0x60) = *(undefined8 *)(puVar24 + 0x40);
  *(undefined8 *)(puVar24 + 0x62) = *(undefined8 *)(puVar24 + 0x42);
  *(undefined8 *)(puVar24 + 100) = *(undefined8 *)(puVar24 + 0x44);
  *(undefined8 *)(puVar24 + 0x66) = *(undefined8 *)(puVar24 + 0x46);
  *(undefined8 *)(puVar24 + 0x68) = *(undefined8 *)(puVar24 + 0x48);
  *(undefined8 *)(puVar24 + 0x6a) = *(undefined8 *)(puVar24 + 0x4a);
  fVar30 = *(float *)(param_1 + 200);
  *(byte *)(puVar24 + 0x94) = *(byte *)(puVar24 + 0x94) & 0xf7;
  *(byte *)(puVar24 + 0x94) = *(byte *)(puVar24 + 0x94) | cVar7 << 3;
  dVar39 = (double)(fVar30 * 0.5);
  *(double *)(puVar24 + 0x74) = dVar39;
  *(double *)(puVar24 + 0x76) = dVar39;
  puVar24[0x80] = *(undefined4 *)(param_1 + 0x11c0);
  puVar24[0x84] = 0;
  dVar39 = (double)*(float *)(param_1 + 200);
  uVar40 = SUB84(dVar39,0);
  if (((*(uint *)(param_1 + 0xb8) >> 0x1b & 1) != 0) || (0.0 < *(float *)(param_1 + 0xdf4))) {
    uVar40 = SUB84(dVar39 + (double)(*(float *)(param_1 + 200) * 4.0),0);
  }
  local_138 = *(longlong *)(puVar24 + 0x14);
  uStack_130 = *(ulonglong *)(puVar24 + 0x16);
  local_128 = *(double *)(puVar24 + 0x18);
  pdVar14 = (double *)(puVar24 + 0x8a);
  FUN_140570ed0(&DAT_1419d46d0,&local_138,uVar40,puVar24 + 0x88,pdVar14,puVar24 + 0x8c);
  lVar15 = DAT_14080b510;
  dVar39 = *pdVar14;
  if (dVar39 <= 0.0001) {
    dVar39 = 0.0001;
  }
  *pdVar14 = dVar39;
  if (*(char *)(lVar15 + 0x1d54) == '\0') {
    if (((*(byte *)(param_1 + 0xac) & 1) == 0) || ((float)puVar24[0x85] <= 1.5)) {
      bVar6 = false;
    }
    else {
      bVar6 = true;
    }
    pcVar20 = &DAT_141a00298;
    if (DAT_141a00290 != (char *)0x0) {
      pcVar20 = DAT_141a00290;
    }
    if (*pcVar20 == '\0') {
      piVar21 = &DAT_140d8dff8;
      if (DAT_140d8dff0 != (int *)0x0) {
        piVar21 = DAT_140d8dff0;
      }
      iVar17 = *piVar21;
    }
    else {
      iVar17 = DAT_140d8dfdc;
    }
    if ((((bVar6) && (0 < iVar17)) || ((*(uint *)(param_1 + 0xb8) >> 0x1b & 1) != 0)) ||
       (0.0 < *(float *)(param_1 + 0xdf4))) {
      if (((*(uint *)(param_1 + 0xb8) >> 0x1b & 1) == 0) && (*(float *)(param_1 + 0xdf4) <= 0.0)) {
        cVar8 = '\0';
      }
      iVar10 = FUN_14018bde0(&DAT_14082bd30,param_1 + 0x110,*(undefined4 *)(param_1 + 0xa0),
                             -cVar8 & 3,puVar24[0x86],iVar17,param_1);
      iVar17 = *(int *)(param_1 + 0xf70);
      if (iVar17 == iVar10) {
        if (iVar17 == -1) {
          lVar15 = 0;
        }
        else {
          lVar15 = (ulonglong)(ushort)iVar17 * 0x1e40 + (&DAT_14082c1b8)[(longlong)iVar17 >> 0x10];
        }
        lVar25 = *(longlong *)(param_1 + 0xf68);
        if (lVar25 != lVar15) goto LAB_140535ddf;
      }
      else {
LAB_140535ddf:
        *(int *)(param_1 + 0xf70) = iVar10;
        if (iVar10 == -1) {
          lVar25 = 0;
        }
        else {
          lVar25 = ((longlong)iVar10 & 0xffffU) * 0x1e40 +
                   (&DAT_14082c1b8)[(longlong)iVar10 >> 0x10];
        }
        *(longlong *)(param_1 + 0xf68) = lVar25;
      }
      *(byte *)(param_1 + 0xf74) = *(byte *)(param_1 + 0xf74) | 1;
      if (lVar25 != 0) {
        *(undefined8 *)(lVar25 + 0x1ce0) = DAT_1408550d8;
        *(undefined4 *)(*(longlong *)(param_1 + 0xf68) + 0x1cf0) = DAT_140855110;
      }
    }
    else {
      uVar28 = *(uint *)(param_1 + 0xf70);
      if (uVar28 != 0xffffffff) {
        pbVar1 = (byte *)((&DAT_14082c1b8)[(longlong)(int)uVar28 >> 0x10] + 0x1e38 +
                         (ulonglong)(uVar28 & 0xffff) * 0x1e40);
        *pbVar1 = *pbVar1 & 0xbf;
      }
      *(undefined4 *)(param_1 + 0xf70) = 0xffffffff;
      *(undefined8 *)(param_1 + 0xf68) = 0;
    }
  }
  *(undefined4 *)(param_1 + 0x1198) = DAT_140855110;
  *(int *)(DAT_14080b510 + 0x96d4) = *(int *)(DAT_14080b510 + 0x96d4) + 1;
LAB_140535e50:
  FUN_1401e3e70(&PTR_s_PassShipsTime_140799ba0);
                    /* WARNING: Read-only address (ram,0x0001406d6750) is written */
  return;
}



/* 140535ef0  FUN_140535ef0  size=134 */

/* [analysis] engine; 134 bytes, 40 instrs, 8 branches; callers: 18, callees: 1 */

bool FUN_140535ef0(longlong param_1)

{
  bool bVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  int local_res8;
  undefined4 uStackX_c;
  
  if (*(int *)(param_1 + 0x1158) != 2) {
    return false;
  }
  if (*(longlong *)(param_1 + 0x1160) != 0) {
    return true;
  }
  local_res8 = *(int *)(param_1 + 0x115c);
  if (DAT_1407e99d8 == (longlong *)0x0) {
LAB_140535f55:
    lVar4 = CONCAT44(uStackX_c,local_res8);
    bVar1 = false;
  }
  else {
    if (local_res8 < (int)DAT_1407e99d8[1]) {
      lVar4 = DAT_1407e99d8[3];
LAB_140535f3f:
      plVar2 = (longlong *)FUN_140030f80(local_res8,lVar4,&local_res8);
      if (plVar2 == (longlong *)0x0) goto LAB_140535f55;
    }
    else {
      plVar2 = DAT_1407e99d8;
      if ((int)DAT_1407e99d8[1] < local_res8) {
        lVar4 = DAT_1407e99d8[4];
        goto LAB_140535f3f;
      }
    }
    lVar4 = *plVar2;
    bVar1 = true;
  }
  lVar3 = 0;
  if (bVar1) {
    lVar3 = lVar4;
  }
  *(longlong *)(param_1 + 0x1160) = lVar3;
  return lVar3 != 0;
}



/* 140535f80  FUN_140535f80  size=155 */

/* [analysis] engine; 155 bytes, 41 instrs, 8 branches; callers: 2, callees: 2 */

void FUN_140535f80(longlong param_1,float *param_2,undefined1 param_3)

{
  char cVar1;
  float fVar2;
  float local_18;
  float fStack_14;
  float fStack_10;
  float fStack_c;
  
  if ((((1 < ((byte)*(undefined4 *)(param_1 + 0x4c4) & 0xf)) &&
       ((*(byte *)(param_1 + 0xac) & 2) != 0)) && ((*(uint *)(param_1 + 0xb8) >> 0x1b & 1) == 0)) &&
     (((fVar2 = 0.0, *(float *)(param_1 + 0xdf4) <= 0.0 && (cVar1 = FUN_140535ef0(), cVar1 == '\0'))
      && (((*(byte *)(param_1 + 0xac) & 0x20) == 0 &&
          (fStack_c = *(float *)(param_1 + 0x11c0), fStack_c != fVar2)))))) {
    local_18 = *param_2 * fStack_c;
    fStack_14 = param_2[1] * fStack_c;
    fStack_10 = param_2[2] * fStack_c;
    fStack_c = param_2[3] * fStack_c;
    FUN_140524970(param_1 + 0x3fc,&local_18,param_3);
  }
  return;
}



/* 140536030  FUN_140536030  size=98 */

/* [analysis] engine; 98 bytes, 20 instrs, 3 branches; callers: 0, callees: 1 */

void FUN_140536030(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x1c8) == *(longlong *)(param_1 + 0x140)) {
    FUN_140536930();
  }
  if (*(longlong *)(param_1 + 0x45c) == *(longlong *)(param_1 + 0x140)) {
    FUN_140536930();
  }
  if (*(longlong *)(param_1 + 0x6f0) == *(longlong *)(param_1 + 0x140)) {
    FUN_140536930();
  }
  *(undefined8 *)(param_1 + 0x140) = 0;
  return;
}



/* 1405360a0  FUN_1405360a0  size=2185 */

/* [analysis] engine; 2185 bytes, 329 instrs, 0 branches; callers: 1, callees: 4 */

undefined8 * FUN_1405360a0(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 local_58 [80];
  
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 7;
  *(undefined2 *)param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 7;
  *(undefined2 *)(param_1 + 4) = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 7;
  *(undefined2 *)(param_1 + 8) = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 7;
  *(undefined2 *)(param_1 + 0xc) = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0x12] = 0;
  param_1[0x13] = 0xf;
  *(undefined1 *)(param_1 + 0x10) = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  uVar3 = 0x3ff0000000000000;
  param_1[0x1e] = 0x3ff0000000000000;
  param_1[0x21] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x22] = 0xffffffffffffffff;
  param_1[0x23] = 0xffffffffffffffff;
  param_1[0x24] = 0xffffffffffffffff;
  param_1[0x25] = 0xffffffffffffffff;
  param_1[0x26] = 0xffffffffffffffff;
  param_1[0x27] = 0xffffffffffffffff;
  FUN_140065bf0(param_1 + 0x2d);
  FUN_140065bf0((undefined2 *)((longlong)param_1 + 0x3fc));
  FUN_140065bf0(param_1 + 0xd2);
  *(undefined8 *)((longlong)param_1 + 0x924) = 0;
  *(undefined8 *)((longlong)param_1 + 0x92c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x934) = 0;
  *(undefined8 *)((longlong)param_1 + 0x93c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x944) = 0;
  *(undefined8 *)((longlong)param_1 + 0x94c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x954) = 0;
  *(undefined8 *)((longlong)param_1 + 0x95c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x964) = 0;
  *(undefined8 *)((longlong)param_1 + 0x96c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x974) = 0;
  *(undefined8 *)((longlong)param_1 + 0x9fc) = uVar3;
  *(undefined8 *)((longlong)param_1 + 0x9d4) = uVar3;
  *(undefined8 *)((longlong)param_1 + 0x9ac) = uVar3;
  *(undefined8 *)((longlong)param_1 + 0x984) = uVar3;
  *(undefined8 *)((longlong)param_1 + 0x9f4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x9ec) = 0;
  *(undefined8 *)((longlong)param_1 + 0x9e4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x9dc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x9cc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x9c4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x9bc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x9b4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x9a4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x99c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x994) = 0;
  *(undefined8 *)((longlong)param_1 + 0x98c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa44) = uVar3;
  *(undefined8 *)((longlong)param_1 + 0xa24) = uVar3;
  *(undefined8 *)((longlong)param_1 + 0xa04) = uVar3;
  *(undefined8 *)((longlong)param_1 + 0xa3c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa34) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa2c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa1c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa14) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa0c) = 0;
  puVar1 = (undefined8 *)((longlong)param_1 + 0xa4c);
  *puVar1 = uVar3;
  *(undefined8 *)((longlong)param_1 + 0xa64) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa5c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa54) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa6c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa74) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa7c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa84) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa8c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa94) = 0;
  *(undefined8 *)((longlong)param_1 + 0xa9c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xaa4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xaac) = 0;
  *(undefined8 *)((longlong)param_1 + 0xab4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xabc) = 0;
  *(undefined8 *)((longlong)param_1 + 0xac4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xacc) = 0;
  *(undefined8 *)((longlong)param_1 + 0xad4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xadc) = 0;
  *(undefined8 *)((longlong)param_1 + 0xae4) = uVar3;
  *(undefined8 *)((longlong)param_1 + 0xafc) = 0;
  *(undefined8 *)((longlong)param_1 + 0xaf4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xaec) = 0;
  param_1[0x184] = 0;
  param_1[0x185] = 0;
  param_1[0x186] = 0;
  param_1[0x187] = 0;
  param_1[0x188] = 0;
  param_1[0x189] = 0;
  param_1[0x195] = uVar3;
  param_1[0x191] = uVar3;
  param_1[0x18d] = uVar3;
  param_1[0x194] = 0;
  param_1[0x193] = 0;
  param_1[0x192] = 0;
  param_1[400] = 0;
  param_1[399] = 0;
  param_1[0x18e] = 0;
  param_1[0x196] = 0;
  param_1[0x197] = 0;
  param_1[0x198] = 0;
  *(undefined8 *)((longlong)param_1 + 0xcd4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xcdc) = 0;
  *(undefined8 *)((longlong)param_1 + 0xce4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xcec) = 0;
  *(undefined8 *)((longlong)param_1 + 0xcf4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xcfc) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd04) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd0c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd14) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd1c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd24) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd2c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd34) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd3c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd44) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd4c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd54) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd5c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd64) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd6c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd74) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd7c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd84) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd8c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd94) = 0;
  *(undefined8 *)((longlong)param_1 + 0xd9c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xda4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xdac) = 0;
  *(undefined8 *)((longlong)param_1 + 0xdb4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xdbc) = 0;
  *(undefined8 *)((longlong)param_1 + 0xdcc) = 0;
  *(undefined8 *)((longlong)param_1 + 0xdd4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xddc) = 0;
  *(undefined8 *)((longlong)param_1 + 0xdfc) = uVar3;
  *(undefined8 *)((longlong)param_1 + 0xe14) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe0c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe04) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe1c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe24) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe2c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe34) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe3c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe44) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe4c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe54) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe5c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe64) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe6c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe74) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe7c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe84) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe8c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf0c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf14) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf1c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf34) = 0;
  *(undefined4 *)((longlong)param_1 + 0xf3c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf44) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf4c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf54) = 0;
  *(undefined4 *)(param_1 + 0x1ef) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf7c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf84) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf8c) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf94) = uVar3;
  *(undefined8 *)((longlong)param_1 + 0xfac) = 0;
  *(undefined8 *)((longlong)param_1 + 0xfa4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf9c) = 0;
  *(undefined4 *)((longlong)param_1 + 0xfb4) = 0;
  param_1[0x1f7] = 0;
  param_1[0x1f8] = 0;
  param_1[0x1f9] = 0;
  param_1[0x1fa] = uVar3;
  param_1[0x1fd] = 0;
  param_1[0x1fc] = 0;
  param_1[0x1fb] = 0;
  *(undefined4 *)(param_1 + 0x1fe) = 0;
  *(undefined8 *)((longlong)param_1 + 0xff4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xffc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1004) = 0;
  *(undefined8 *)((longlong)param_1 + 0x100c) = uVar3;
  *(undefined8 *)((longlong)param_1 + 0x1024) = 0;
  *(undefined8 *)((longlong)param_1 + 0x101c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1014) = 0;
  *(undefined4 *)((longlong)param_1 + 0x102c) = 0;
  param_1[0x206] = 0;
  param_1[0x207] = 0;
  param_1[0x208] = 0;
  param_1[0x209] = uVar3;
  param_1[0x20c] = 0;
  param_1[0x20b] = 0;
  param_1[0x20a] = 0;
  *(undefined4 *)(param_1 + 0x20d) = 0;
  *(undefined8 *)((longlong)param_1 + 0x106c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1074) = 0;
  *(undefined8 *)((longlong)param_1 + 0x107c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1084) = uVar3;
  *(undefined8 *)((longlong)param_1 + 0x109c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1094) = 0;
  *(undefined8 *)((longlong)param_1 + 0x108c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x10a4) = 0;
  param_1[0x215] = 0;
  param_1[0x216] = 0;
  param_1[0x217] = 0;
  param_1[0x218] = uVar3;
  param_1[0x21b] = 0;
  param_1[0x21a] = 0;
  param_1[0x219] = 0;
  *(undefined4 *)(param_1 + 0x21c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x10e4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x10ec) = 0;
  *(undefined8 *)((longlong)param_1 + 0x10f4) = 0;
  *(undefined8 *)((longlong)param_1 + 0x10fc) = uVar3;
  *(undefined8 *)((longlong)param_1 + 0x1114) = 0;
  *(undefined8 *)((longlong)param_1 + 0x110c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1104) = 0;
  *(undefined4 *)((longlong)param_1 + 0x111c) = 0;
  param_1[0x224] = 0;
  param_1[0x225] = 0;
  param_1[0x226] = 0;
  param_1[0x227] = uVar3;
  param_1[0x22a] = 0;
  param_1[0x229] = 0;
  param_1[0x228] = 0;
  param_1[0x230] = 0;
  param_1[0x231] = 0;
  param_1[0x232] = 0;
  *(undefined8 *)((longlong)param_1 + 0x119c) = 0;
  *(uint *)((longlong)param_1 + 0x11a4) = *(uint *)((longlong)param_1 + 0x11a4) & 0xc0000000;
  *(byte *)(param_1 + 0x235) = *(byte *)(param_1 + 0x235) & 0xfe;
  param_1[0x237] = 0;
  *(undefined4 *)(param_1 + 0x238) = 0x3f800000;
  *(undefined8 *)((longlong)param_1 + 0x11c4) = 0;
  _eh_vector_constructor_iterator_
            ((undefined2 *)((longlong)param_1 + 0x11cc),0xcc0,2,FUN_140057b50,FUN_140057940);
  *(undefined8 *)((longlong)param_1 + 0x2b4c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2b54) = 0;
  *(undefined8 *)((longlong)param_1 + 0x2b5c) = 0;
  *(undefined4 *)((longlong)param_1 + 0xa4) = 0;
  param_1[0x15] = 9;
  *(undefined8 *)((longlong)param_1 + 0xc4) = 0x447a0000;
  *(undefined4 *)(param_1 + 0x18) = 0x447a0000;
  param_1[0x17] = 0;
  *(undefined4 *)((longlong)param_1 + 0xb4) = 0;
  *(undefined2 *)((longlong)param_1 + 0xf76) = 0;
  *(undefined1 *)((longlong)param_1 + 0xf75) = 0;
  param_1[0x28] = 0;
  param_1[0x29] = 0;
  *(undefined4 *)(param_1 + 0x2a) = 0xffffffff;
  puVar2 = (undefined8 *)FUN_14002da70(puVar1,local_58);
  uVar3 = puVar2[1];
  *(undefined8 *)((longlong)param_1 + 0xa04) = *puVar2;
  *(undefined8 *)((longlong)param_1 + 0xa0c) = uVar3;
  uVar3 = puVar2[3];
  *(undefined8 *)((longlong)param_1 + 0xa14) = puVar2[2];
  *(undefined8 *)((longlong)param_1 + 0xa1c) = uVar3;
  uVar3 = puVar2[5];
  *(undefined8 *)((longlong)param_1 + 0xa24) = puVar2[4];
  *(undefined8 *)((longlong)param_1 + 0xa2c) = uVar3;
  uVar3 = puVar2[7];
  *(undefined8 *)((longlong)param_1 + 0xa34) = puVar2[6];
  *(undefined8 *)((longlong)param_1 + 0xa3c) = uVar3;
  *(undefined8 *)((longlong)param_1 + 0xa44) = puVar2[8];
  *(undefined8 *)((longlong)param_1 + 0xadc) = 0;
  *(undefined8 *)((longlong)param_1 + 0xad4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xacc) = 0;
  *(undefined4 *)((longlong)param_1 + 0xae4) = *(undefined4 *)puVar1;
  *(undefined4 *)(param_1 + 0x15d) = *(undefined4 *)(param_1 + 0x14a);
  *(undefined4 *)((longlong)param_1 + 0xaec) = *(undefined4 *)((longlong)param_1 + 0xa54);
  *(undefined4 *)(param_1 + 0x15e) = *(undefined4 *)(param_1 + 0x14b);
  *(undefined4 *)((longlong)param_1 + 0xaf4) = *(undefined4 *)((longlong)param_1 + 0xa5c);
  *(undefined4 *)(param_1 + 0x15f) = *(undefined4 *)(param_1 + 0x14c);
  *(undefined4 *)((longlong)param_1 + 0xafc) = *(undefined4 *)((longlong)param_1 + 0xa64);
  *(undefined4 *)(param_1 + 0x160) = *(undefined4 *)(param_1 + 0x14d);
  *(undefined4 *)((longlong)param_1 + 0xdf4) = 0;
  *(undefined4 *)(param_1 + 0x1e6) = 0x3e99999a;
  *(undefined4 *)((longlong)param_1 + 0xf2c) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0xf34) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x1e7) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0xf3c) = 0x3f800000;
  *(undefined2 *)(param_1 + 0x1e8) = 0;
  *(undefined2 *)((longlong)param_1 + 0xf5c) = 0;
  param_1[0x1ec] = 0;
  *(undefined8 *)((longlong)param_1 + 0xdec) = 0;
  *(undefined8 *)((longlong)param_1 + 0xde4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xf24) = 0;
  param_1[0x1ed] = 0;
  *(undefined4 *)(param_1 + 0x1ee) = 0xffffffff;
  *(byte *)((longlong)param_1 + 0xf74) = *(byte *)((longlong)param_1 + 0xf74) & 0xfe;
  FUN_140524610(param_1);
  return param_1;
}



/* 140536930  FUN_140536930  size=354 */

/* [analysis] engine; 354 bytes, 55 instrs, 1 branches; callers: 22, callees: 0 */

void FUN_140536930(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  *(undefined4 *)(param_1 + 4) = 9;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0x51] = 0;
  *(undefined4 *)(param_1 + 0x52) = 0;
  param_1[2] = 0;
  param_1[10] = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x24) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x2c) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x34) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x3c) = 0xffffffffffffffff;
  *(undefined8 *)((longlong)param_1 + 0x44) = 0xffffffffffffffff;
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0xffffffff;
  puVar1 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar1 = (undefined8 *)*param_1;
  }
  *(undefined2 *)puVar1 = 0;
  param_1[0x36] = 0x3ff0000000000000;
  param_1[0x32] = 0x3ff0000000000000;
  param_1[0x2e] = 0x3ff0000000000000;
  param_1[0x35] = 0;
  param_1[0x34] = 0;
  param_1[0x33] = 0;
  param_1[0x31] = 0;
  param_1[0x30] = 0;
  param_1[0x2f] = 0;
  param_1[0x37] = 0;
  param_1[0x38] = 0;
  param_1[0x3d] = 0;
  param_1[0x3e] = 0;
  param_1[0x3b] = param_1[0x3d];
  param_1[0x3c] = param_1[0x3e];
  param_1[0x39] = param_1[0x3d];
  param_1[0x3a] = param_1[0x3e];
  param_1[0x41] = 0;
  param_1[0x40] = 0;
  param_1[0x3f] = 0;
  param_1[0x44] = 0;
  param_1[0x43] = 0;
  param_1[0x42] = 0;
  param_1[0x47] = 0;
  param_1[0x46] = 0;
  param_1[0x45] = 0;
  param_1[0x4a] = 0;
  param_1[0x49] = 0;
  param_1[0x48] = 0;
  param_1[0x4d] = 0;
  param_1[0x4c] = 0;
  param_1[0x4b] = 0;
  param_1[0x50] = 0;
  param_1[0x4f] = 0;
  param_1[0x4e] = 0;
  return;
}



/* 140536aa0  FUN_140536aa0  size=349 */

/* [analysis] engine; 349 bytes, 71 instrs, 6 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

void FUN_140536aa0(longlong param_1)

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
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x11cc),0xcc0,2,FUN_140057940);
  if (*(longlong *)(param_1 + 0x11c4) != 0) {
    thunk_FUN_14014aa00(*(longlong *)(param_1 + 0x11c4),8);
  }
  if (*(longlong *)(param_1 + 0x119c) != 0) {
    (*DAT_140800db8)();
  }
  FUN_140043cf0(param_1 + 0x1180);
  FUN_140065290(param_1 + 0xf44);
  FUN_14001b890(param_1 + 0x690);
  FUN_14001b890(param_1 + 0x3fc);
  FUN_14001b890(param_1 + 0x168);
  FUN_14001b7b0(param_1 + 0x80);
  FUN_14001b890(param_1 + 0x60);
  FUN_14001b890(param_1 + 0x40);
  FUN_14001b890(param_1 + 0x20);
  FUN_14001b890(param_1);
  return;
}



/* 140536c20  FUN_140536c20  size=1081 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1081 bytes, 233 instrs, 46 branches; api: FUN_14014aa00; text: "Spacecraft
   "%s" is docked to unknown ship with ID = %i or unknown port..."; callers: 1, callees: 16 */

void FUN_140536c20(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 *puVar8;
  undefined1 auVar9 [16];
  double dVar10;
  undefined1 auStackY_68 [32];
  int local_38;
  undefined4 uStack_34;
  undefined1 local_30;
  undefined7 uStack_2f;
  undefined8 local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  uVar1 = param_2[1];
  *(undefined8 *)(param_1 + 0x924) = *param_2;
  *(undefined8 *)(param_1 + 0x92c) = uVar1;
  *(undefined4 *)(param_1 + 0xcd0) = 0;
  if ((*(uint *)(param_1 + 0xac) & 0x200000) != 0) {
    if (*(longlong *)(param_1 + 0x1160) == 0) {
      local_38 = *(int *)(param_1 + 0x115c);
      if (DAT_1407e99d8 == (longlong *)0x0) {
LAB_140536cae:
        bVar2 = false;
        lVar7 = CONCAT44(uStack_34,local_38);
      }
      else {
        if (local_38 < (int)DAT_1407e99d8[1]) {
          lVar7 = DAT_1407e99d8[3];
LAB_140536c98:
          plVar5 = (longlong *)FUN_140030f80(local_38,lVar7,&local_38);
          if (plVar5 == (longlong *)0x0) goto LAB_140536cae;
        }
        else {
          plVar5 = DAT_1407e99d8;
          if ((int)DAT_1407e99d8[1] < local_38) {
            lVar7 = DAT_1407e99d8[4];
            goto LAB_140536c98;
          }
        }
        lVar7 = *plVar5;
        bVar2 = true;
      }
      lVar6 = 0;
      if (bVar2) {
        lVar6 = lVar7;
      }
      *(longlong *)(param_1 + 0x1160) = lVar6;
      if (lVar6 != 0) goto LAB_140536cca;
LAB_140536cfb:
      FUN_1402542a0(&local_30,param_1);
      puVar8 = &local_30;
      if (0xf < uStack_18) {
        puVar8 = (undefined1 *)CONCAT71(uStack_2f,local_30);
      }
      FUN_14029dfe0("Spacecraft \"%s\" is docked to unknown ship with ID = %i or unknown port #%i\n"
                    ,puVar8);
      if (0xf < uStack_18) {
        if ((0xfff < uStack_18 + 1) &&
           (0x1f < (CONCAT71(uStack_2f,local_30) - *(longlong *)(CONCAT71(uStack_2f,local_30) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_20 = 0;
      uStack_18 = 0xf;
      local_30 = 0;
      *(undefined4 *)(param_1 + 0x1158) = 0;
      *(undefined4 *)(param_1 + 0x115c) = 0xffffffff;
      *(undefined1 *)(param_1 + 0x1168) = 0xff;
      *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xffdfffff;
    }
    else {
LAB_140536cca:
      FUN_14052b100(param_1);
      iVar4 = FUN_14052af20(*(undefined8 *)(param_1 + 0x1160),*(undefined1 *)(param_1 + 0x1168),
                            param_1,2);
      if ((iVar4 == 3) || (iVar4 == 0)) goto LAB_140536cfb;
    }
    if ((*(uint *)(param_1 + 0xac) & 0x200000) != 0) {
      return;
    }
  }
  if (*(int *)(param_1 + 0x1158) == 2) {
    return;
  }
  if ((*(int *)(param_1 + 0xa4) != 0) && (*(int *)(param_1 + 0xa4) != 1)) {
    return;
  }
  if (*(int *)(PTR_DAT_14075eba8 + 0x17a0) != 0) {
    *(undefined8 *)(param_1 + 0x3d8) = *(undefined8 *)(param_1 + 0x3c0);
    *(undefined8 *)(param_1 + 0x3e0) = *(undefined8 *)(param_1 + 0x3c8);
    *(undefined8 *)(param_1 + 1000) = *(undefined8 *)(param_1 + 0x3d0);
  }
  if (((*(uint *)(param_1 + 0xb8) >> 0x1b & 1) == 0) &&
     ((cVar3 = FUN_1405387e0(param_1), cVar3 == '\0' || ((*(byte *)(param_1 + 0xac) & 2) == 0)))) {
    cVar3 = (**(code **)(DAT_141035bb0 + 0x18))(&DAT_141035bb0);
    if (cVar3 == '\0') {
      if (((DAT_1407e9988 == param_1) || ((DAT_1419f89f8 == 7 && (DAT_1419f8a80 == param_1)))) ||
         ((DAT_1419f8d98 == 7 && (DAT_1419f8e20 == param_1)))) {
        dVar10 = DAT_1407e99c0;
      }
      else {
        dVar10 = DAT_1407e99b8;
      }
    }
    else {
      dVar10 = DAT_1407e99c8;
    }
    if (dVar10 < DAT_1408550c0 - *(double *)(param_1 + 0xf24)) {
      *(double *)(param_1 + 0xf24) = DAT_1408550c0;
      FUN_140538a60(param_1);
    }
  }
  cVar3 = FUN_1405387e0(param_1);
  if (cVar3 == '\0') {
    if ((*(byte *)(param_1 + 0xac) & 0x40) != 0) goto LAB_140536f0d;
  }
  else {
    *(undefined4 *)(*(longlong *)(param_1 + 0x140) + 0x184) = DAT_140855110;
    if ((-1 < *(int *)(param_1 + 0x1b8)) &&
       (*(int *)(param_1 + 0x1b8) < *(int *)(*(longlong *)(param_1 + 0x140) + 0xa8)))
    goto LAB_140536f0d;
  }
  FUN_140536930(param_1 + 0x168);
LAB_140536f0d:
  *(undefined8 *)(param_1 + 0xd8c) = 0;
  *(undefined8 *)(param_1 + 0xd84) = 0;
  *(undefined8 *)(param_1 + 0xd7c) = 0;
  dVar10 = *(double *)(PTR_DAT_14075eba8 + 0x1780);
  if (dVar10 != 0.0) {
    auVar9._8_4_ = SUB84(dVar10,0);
    auVar9._0_8_ = dVar10;
    auVar9._12_4_ = (int)((ulonglong)dVar10 >> 0x20);
    auVar9 = divpd(*(undefined1 (*) [16])(param_1 + 0xcec),auVar9);
    *(undefined1 (*) [16])(param_1 + 0xcec) = auVar9;
    *(double *)(param_1 + 0xcfc) = *(double *)(param_1 + 0xcfc) / dVar10;
  }
  if ((*(uint *)(param_1 + 0xb8) >> 0x1b & 1) == 0) {
    if ((*(byte *)(param_1 + 0xac) & 0x20) == 0) {
      FUN_14051dcd0(param_1,param_1 + 0x924);
    }
    cVar3 = FUN_1405387e0(param_1);
    if ((cVar3 == '\0') || (*(int *)(param_1 + 0x1b8) == -1)) {
      FUN_140536930(param_1 + 0x168);
    }
    else {
      FUN_14052a720(param_1 + 0x168,*(undefined8 *)(param_1 + 0x140));
      if ((*(byte *)(param_1 + 0xac) & 0x20) == 0) {
        FUN_140525e80(param_1 + 0x168,param_1 + 0x924,param_1);
      }
      else {
        FUN_140525a60(param_1 + 0x168,param_1 + 0x924,param_1 + 0xcb0,param_1 + 0xcc8);
      }
    }
  }
  FUN_14051df60(param_1,param_1 + 0x924);
  if ((*(uint *)(param_1 + 0xb8) & 0x7ff) != 0) {
    FUN_140521510(param_1);
  }
  return;
}



/* 140537060  FUN_140537060  size=4342 */

/* [analysis] engine; 4342 bytes, 835 instrs, 103 branches; callers: 1, callees: 33 */

void FUN_140537060(longlong param_1,undefined8 *param_2,ulonglong param_3)

{
  double *pdVar1;
  uint uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  double dVar9;
  double dVar10;
  double dVar11;
  undefined4 uVar12;
  undefined *puVar13;
  char cVar14;
  undefined8 *puVar15;
  ulonglong uVar16;
  longlong lVar17;
  char *pcVar18;
  char cVar19;
  float fVar20;
  undefined8 uVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  undefined1 unaff_XMM10 [16];
  undefined1 auVar30 [16];
  undefined4 uVar31;
  undefined4 uVar32;
  double local_138;
  double dStack_130;
  double local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined1 local_108 [160];
  
  uVar21 = param_2[1];
  *(undefined8 *)(param_1 + 0x924) = *param_2;
  *(undefined8 *)(param_1 + 0x92c) = uVar21;
  if ((*(int *)(param_1 + 0xa4) != 0) && (*(int *)(param_1 + 0xa4) != 1)) {
    if ((*(uint *)(param_1 + 0xac) & 0x200000) == 0) {
      FUN_14051b290();
      return;
    }
    return;
  }
  *(ulonglong *)(param_1 + 0x2b68) = param_3;
  *(ulonglong *)(param_1 + 0x2b70) = param_3 & 0x7fffffffffffffff;
  *(undefined8 *)(param_1 + 0xdbc) = 0;
  *(undefined8 *)(param_1 + 0xdb4) = 0;
  *(undefined8 *)(param_1 + 0xdac) = 0;
  *(undefined8 *)(param_1 + 0xd8c) = 0;
  *(undefined8 *)(param_1 + 0xd84) = 0;
  *(undefined8 *)(param_1 + 0xd7c) = 0;
  *(undefined8 *)(param_1 + 0xa94) = 0;
  *(undefined8 *)(param_1 + 0xa8c) = 0;
  *(undefined8 *)(param_1 + 0xa84) = 0;
  lVar17 = param_1;
  FUN_140523240();
  uVar2 = *(uint *)(lVar17 + 0xac);
  dVar27 = 0.0;
  if ((uVar2 >> 0x14 & 1) != 0) {
    dVar23 = -1.0;
    dVar25 = (double)(*(float *)(param_1 + 0xb2c) - *(float *)(param_1 + 0xb0c));
    if (dVar25 <= 0.0) {
      if (0.0 <= dVar25) {
        dVar29 = 0.0;
      }
      else {
        dVar29 = -1.0;
      }
    }
    else {
      dVar29 = 1.0;
    }
    dVar22 = *(double *)(param_1 + 0x2b68);
    dVar29 = (double)*(float *)(param_1 + 0xb4c) * dVar29 * dVar22;
    if (ABS(dVar25) <= ABS(dVar29) && ABS(dVar29) != ABS(dVar25)) {
      dVar29 = dVar25;
    }
    *(float *)(param_1 + 0xb0c) = (float)((double)*(float *)(param_1 + 0xb0c) + dVar29);
    dVar25 = (double)(*(float *)(param_1 + 0xb24) - *(float *)(param_1 + 0xb04));
    if (dVar25 <= 0.0) {
      if (0.0 <= dVar25) {
        dVar29 = 0.0;
      }
      else {
        dVar29 = -1.0;
      }
    }
    else {
      dVar29 = 1.0;
    }
    dVar29 = (double)*(float *)(param_1 + 0xb44) * dVar29 * dVar22;
    if (ABS(dVar25) <= ABS(dVar29) && ABS(dVar29) != ABS(dVar25)) {
      dVar29 = dVar25;
    }
    *(float *)(param_1 + 0xb04) = (float)((double)*(float *)(param_1 + 0xb04) + dVar29);
    dVar25 = (double)(*(float *)(param_1 + 0xb28) - *(float *)(param_1 + 0xb08));
    if (dVar25 <= 0.0) {
      if (0.0 <= dVar25) {
        dVar23 = 0.0;
      }
    }
    else {
      dVar23 = 1.0;
    }
    dVar22 = (double)*(float *)(param_1 + 0xb48) * dVar23 * dVar22;
    if (ABS(dVar25) <= ABS(dVar22) && ABS(dVar22) != ABS(dVar25)) {
      dVar22 = dVar25;
    }
    *(float *)(param_1 + 0xb08) = (float)((double)*(float *)(param_1 + 0xb08) + dVar22);
  }
  *(uint *)(param_1 + 0xac) = uVar2 & 0xfffcffff;
  if ((uVar2 >> 0x15 & 1) != 0) {
    return;
  }
  FUN_140525e80(param_1 + 0x168);
  cVar14 = FUN_140530500(param_1 + 0x168);
  if (*(int *)(param_1 + 0x1158) == 2) {
    FUN_14051e420(param_1);
    goto LAB_1405380af;
  }
  if (cVar14 != '\0') {
    if ((*(byte *)(param_1 + 0xac) & 0x20) == 0) {
      FUN_14051b720(param_1,param_2);
    }
    else {
      FUN_14051c180();
    }
  }
  if ((*(ulonglong *)(param_1 + 0xb8) & 0x100000000) != 0) {
    FUN_140539700(param_1);
  }
  uVar16 = *(ulonglong *)(param_1 + 0xb8);
  if (((uVar16 & 0x7ff) != 0) && ((uVar16 & 0x100000000) == 0)) {
    dVar23 = *(double *)(param_1 + 0xeec) + *(double *)(param_1 + 0x2b70);
    *(double *)(param_1 + 0xeec) = dVar23;
    if (*(double *)(param_1 + 0xef4) <= dVar23) {
      if ((uVar16 >> 9 & 1) == 0) {
        uVar16 = uVar16 | 0x200;
        *(undefined8 *)(param_1 + 0xa9c) = *(undefined8 *)(param_1 + 0xab4);
        *(undefined8 *)(param_1 + 0xaa4) = *(undefined8 *)(param_1 + 0xabc);
        *(ulonglong *)(param_1 + 0xb8) = uVar16;
        *(undefined8 *)(param_1 + 0xaac) = *(undefined8 *)(param_1 + 0xac4);
      }
      if (ABS(*(double *)(PTR_DAT_14075eba8 + 0x1780)) < 50.0) {
        if (dVar23 < *(double *)(param_1 + 0xf04)) {
          if ((*(double *)(param_1 + 0xefc) <= dVar23) && ((uVar16 >> 10 & 1) == 0)) {
            *(ulonglong *)(param_1 + 0xa9c) = *(ulonglong *)(param_1 + 0xab4) ^ 0x8000000000000000;
            *(undefined4 *)(param_1 + 0xaa4) = *(undefined4 *)(param_1 + 0xabc);
            *(uint *)(param_1 + 0xaa8) = *(uint *)(param_1 + 0xac0) ^ 0x80000000;
            *(undefined4 *)(param_1 + 0xaac) = *(undefined4 *)(param_1 + 0xac4);
            *(uint *)(param_1 + 0xab0) = *(uint *)(param_1 + 0xac8) ^ 0x80000000;
            *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) | 0x400;
          }
        }
        else {
          local_138 = (double)*(float *)(param_1 + 0xb6c);
          dStack_130 = local_138;
          local_128 = local_138;
          FUN_1405211e0(param_1,&local_120,param_1 + 0xdfc,&local_138);
          *(undefined8 *)(param_1 + 0xa9c) = local_120;
          *(undefined8 *)(param_1 + 0xaa4) = uStack_118;
          *(undefined8 *)(param_1 + 0xaac) = local_110;
          dVar23 = (double)FUN_140065200(param_1 + 0xa4c,param_1 + 0xdfc);
          if (dVar23 <= 0.08726646259971647) {
            if (dVar23 < 0.0017453292519943296) {
              FUN_140520c80(param_1);
            }
          }
          else {
            *(undefined8 *)(param_1 + 0xaac) = 0;
            *(undefined8 *)(param_1 + 0xaa4) = 0;
            *(undefined8 *)(param_1 + 0xa9c) = 0;
            FUN_140520e00(param_1,SUB84(dVar23,0),0x3f800000);
            FUN_14052a5f0(param_1);
          }
        }
      }
      else {
        *(undefined8 *)(param_1 + 0xaac) = 0;
        *(undefined8 *)(param_1 + 0xaa4) = 0;
        *(undefined8 *)(param_1 + 0xa9c) = 0;
        *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) | 0x400;
        *(undefined8 *)(param_1 + 0xa4c) = *(undefined8 *)(param_1 + 0xdfc);
        *(undefined8 *)(param_1 + 0xa54) = *(undefined8 *)(param_1 + 0xe04);
        *(undefined4 *)(param_1 + 0xa5c) = *(undefined4 *)(param_1 + 0xe0c);
        *(undefined4 *)(param_1 + 0xa60) = *(undefined4 *)(param_1 + 0xe10);
        *(undefined4 *)(param_1 + 0xa64) = *(undefined4 *)(param_1 + 0xe14);
        *(undefined4 *)(param_1 + 0xa68) = *(undefined4 *)(param_1 + 0xe18);
        FUN_140520c80(param_1);
      }
    }
    *(undefined8 *)(param_1 + 0xcfc) = 0;
    *(undefined8 *)(param_1 + 0xcf4) = 0;
    *(undefined8 *)(param_1 + 0xcec) = 0;
  }
  dVar25 = *(double *)(param_1 + 0xcf4) + *(double *)(param_1 + 0xaa4);
  dVar29 = *(double *)(param_1 + 0xcfc) + *(double *)(param_1 + 0xaac);
  *(double *)(param_1 + 0xd04) = *(double *)(param_1 + 0xa9c) + *(double *)(param_1 + 0xcec);
  *(double *)(param_1 + 0xd0c) = dVar25;
  *(double *)(param_1 + 0xd14) = dVar29;
  puVar13 = PTR_DAT_14075eba8;
  dVar23 = *(double *)(param_1 + 0x2b68);
  dVar29 = (dVar29 + *(double *)(param_1 + 0xa94)) * dVar23 + *(double *)(param_1 + 0xa7c);
  dVar25 = (dVar25 + *(double *)(param_1 + 0xa8c)) * dVar23 + *(double *)(param_1 + 0xa74);
  dVar24 = (*(double *)(param_1 + 0xd04) + *(double *)(param_1 + 0xa84)) * dVar23 +
           *(double *)(param_1 + 0xa6c);
  dVar23 = -0.03;
  dVar22 = -0.03;
  if ((-0.03 <= dVar29) && (dVar22 = 0.03, dVar29 <= 0.03)) {
    dVar22 = dVar29;
  }
  if ((-0.03 <= dVar25) && (dVar23 = 0.03, dVar25 <= 0.03)) {
    dVar23 = dVar25;
  }
  dVar25 = -0.03;
  if ((-0.03 <= dVar24) && (dVar25 = 0.03, dVar24 <= 0.03)) {
    dVar25 = dVar24;
  }
  pdVar1 = (double *)(param_1 + 0xa4c);
  *(double *)(param_1 + 0xa74) = dVar23;
  *(double *)(param_1 + 0xa6c) = dVar25;
  *(double *)(param_1 + 0xa7c) = dVar22;
  dVar29 = *(double *)(puVar13 + 0x1780);
  dVar23 = dVar29 * dVar23;
  dVar25 = dVar29 * dVar25;
  dVar29 = dVar29 * dVar22;
  dVar22 = dVar23 * dVar23 + dVar25 * dVar25 + dVar29 * dVar29;
  if (dVar22 < 0.0) {
    dVar22 = (double)FUN_14014eb10();
  }
  else {
    auVar30._8_8_ = 0;
    auVar30._0_8_ = dVar22;
    auVar30 = sqrtpd(unaff_XMM10,auVar30);
    dVar22 = auVar30._0_8_;
  }
  dVar9 = 0.0;
  dVar10 = 0.0;
  dVar24 = 0.0;
  if (dVar22 <= 1e-08) {
    uVar31 = 0;
    uVar32 = 0x3ff00000;
  }
  else {
    dVar24 = (double)FUN_1405ed8d0();
    dVar24 = dVar24 / dVar22;
    dVar9 = dVar24 * dVar29;
    dVar10 = dVar24 * dVar23;
    dVar24 = dVar24 * dVar25;
    uVar21 = FUN_1405ea080();
    uVar31 = (undefined4)uVar21;
    uVar32 = (undefined4)((ulonglong)uVar21 >> 0x20);
  }
  dVar25 = *pdVar1;
  dVar29 = *(double *)(param_1 + 0xa54);
  dVar22 = *(double *)(param_1 + 0xa5c);
  dVar11 = *(double *)(param_1 + 0xa64);
  dVar28 = (dVar24 * dVar25 + (double)CONCAT44(uVar32,uVar31) * dVar29 + dVar10 * dVar11) -
           dVar9 * dVar22;
  dVar26 = (dVar10 * dVar25 + (double)CONCAT44(uVar32,uVar31) * dVar22 + dVar9 * dVar29) -
           dVar24 * dVar11;
  dVar23 = ((double)CONCAT44(uVar32,uVar31) * dVar11 + dVar9 * dVar25 + dVar24 * dVar22) -
           dVar10 * dVar29;
  *pdVar1 = (((double)CONCAT44(uVar32,uVar31) * dVar25 - dVar24 * dVar29) - dVar10 * dVar22) -
            dVar9 * dVar11;
  *(double *)(param_1 + 0xa54) = dVar28;
  *(double *)(param_1 + 0xa5c) = dVar26;
  *(double *)(param_1 + 0xa64) = dVar23;
  dVar23 = dVar28 * dVar28 + *pdVar1 * *pdVar1 + dVar26 * dVar26 + dVar23 * dVar23;
  if (dVar23 < 0.0) {
    dVar23 = (double)FUN_14014eb10();
  }
  else {
    dVar23 = SQRT(dVar23);
  }
  dVar23 = 1.0 / dVar23;
  *pdVar1 = *pdVar1 * dVar23;
  *(double *)(param_1 + 0xa54) = *(double *)(param_1 + 0xa54) * dVar23;
  dVar25 = *(double *)(param_1 + 0xa64) * dVar23;
  auVar3._8_4_ = SUB84(dVar25,0);
  auVar3._0_8_ = *(double *)(param_1 + 0xa5c) * dVar23;
  auVar3._12_4_ = (int)((ulonglong)dVar25 >> 0x20);
  *(undefined1 (*) [16])(param_1 + 0xa5c) = auVar3;
  puVar15 = (undefined8 *)FUN_14002da70(pdVar1,local_108);
  uVar21 = puVar15[1];
  *(undefined8 *)(param_1 + 0xa04) = *puVar15;
  *(undefined8 *)(param_1 + 0xa0c) = uVar21;
  uVar21 = puVar15[3];
  *(undefined8 *)(param_1 + 0xa14) = puVar15[2];
  *(undefined8 *)(param_1 + 0xa1c) = uVar21;
  uVar21 = puVar15[5];
  *(undefined8 *)(param_1 + 0xa24) = puVar15[4];
  *(undefined8 *)(param_1 + 0xa2c) = uVar21;
  uVar31 = *(undefined4 *)((longlong)puVar15 + 0x34);
  uVar32 = *(undefined4 *)(puVar15 + 7);
  uVar12 = *(undefined4 *)((longlong)puVar15 + 0x3c);
  *(undefined4 *)(param_1 + 0xa34) = *(undefined4 *)(puVar15 + 6);
  *(undefined4 *)(param_1 + 0xa38) = uVar31;
  *(undefined4 *)(param_1 + 0xa3c) = uVar32;
  *(undefined4 *)(param_1 + 0xa40) = uVar12;
  *(undefined8 *)(param_1 + 0xa44) = puVar15[8];
  if ((*(uint *)(param_1 + 0xb8) & 0x7ff) == 0) {
    *(undefined8 *)(param_1 + 0xaac) = 0;
    *(undefined8 *)(param_1 + 0xaa4) = 0;
    *(undefined8 *)(param_1 + 0xa9c) = 0;
  }
  if (((uint)*(ulonglong *)(param_1 + 0xb8) & 0x800f000) == 0x8000000) {
    if ((*(ulonglong *)(param_1 + 0xb8) >> 0x1f & 1) == 0) {
      FUN_14051f7b0(param_1);
    }
    else {
      FUN_14051efa0();
    }
    cVar14 = FUN_140530500(param_1 + 0x168);
  }
  if ((*(uint *)(param_1 + 0xb8) >> 0x14 & 1) != 0) {
    FUN_140520260(param_1);
  }
  local_128 = 0.0;
  local_138 = 0.0;
  dStack_130 = 0.0;
  dVar23 = *(double *)(param_1 + 0xc48) + *(double *)(param_1 + 0xc30);
  *(double *)(param_1 + 0xd1c) = *(double *)(param_1 + 0xc20) + *(double *)(param_1 + 0xc38);
  auVar4._8_4_ = SUB84(dVar23,0);
  auVar4._0_8_ = *(double *)(param_1 + 0xc40) + *(double *)(param_1 + 0xc28);
  auVar4._12_4_ = (int)((ulonglong)dVar23 >> 0x20);
  *(undefined1 (*) [16])(param_1 + 0xd24) = auVar4;
  *(undefined8 *)(param_1 + 0xcd4) = *(undefined8 *)(param_1 + 0xd1c);
  *(undefined8 *)(param_1 + 0xcdc) = *(undefined8 *)(param_1 + 0xd24);
  *(undefined8 *)(param_1 + 0xce4) = *(undefined8 *)(param_1 + 0xd2c);
  dVar23 = (double)*(float *)(param_1 + 0xbf8);
  if ((double)*(float *)(param_1 + 0xb64) <= (double)*(float *)(param_1 + 0xbf8)) {
    dVar23 = (double)*(float *)(param_1 + 0xb64);
  }
  dVar23 = dVar23 + *(double *)(param_1 + 0xcdc);
  dVar25 = (double)*(float *)(param_1 + 0xbf4);
  if ((double)*(float *)(param_1 + 0xb60) <= (double)*(float *)(param_1 + 0xbf4)) {
    dVar25 = (double)*(float *)(param_1 + 0xb60);
  }
  *(double *)(param_1 + 0xcdc) = dVar23;
  dVar29 = (double)*(float *)(param_1 + 0xbf0);
  if ((double)*(float *)(param_1 + 0xb5c) <= (double)*(float *)(param_1 + 0xbf0)) {
    dVar29 = (double)*(float *)(param_1 + 0xb5c);
  }
  dVar29 = (dVar25 - dVar29) + *(double *)(param_1 + 0xce4);
  *(double *)(param_1 + 0xce4) = dVar29;
  dVar25 = *(double *)(param_1 + 0xd7c) + *(double *)(param_1 + 0xcd4);
  dVar23 = dVar23 + *(double *)(param_1 + 0xd84);
  dVar29 = dVar29 + *(double *)(param_1 + 0xd8c);
  pcVar18 = &DAT_1419c0888;
  if (DAT_1419c0880 != (char *)0x0) {
    pcVar18 = DAT_1419c0880;
  }
  if ((*pcVar18 == '\0') && (cVar14 != '\0')) {
    dVar22 = *(double *)(param_1 + 0xd6c) * *(double *)(param_1 + 0xd6c) +
             *(double *)(param_1 + 0xd64) * *(double *)(param_1 + 0xd64) +
             *(double *)(param_1 + 0xd74) * *(double *)(param_1 + 0xd74);
    if (dVar22 < 0.0) {
      dVar22 = (double)FUN_14014eb10();
    }
    else {
      auVar5._8_8_ = 0;
      auVar5._0_8_ = dVar22;
      auVar30 = sqrtpd(ZEXT816(0),auVar5);
      dVar22 = auVar30._0_8_;
    }
    if (15.0 <= (dVar22 / *(double *)(param_1 + 0x3f0)) / 3.179204482944922e-13) {
      FUN_140530810(param_1);
    }
  }
  if (((*(double *)(param_1 + 0xcd4) != 0.0) || (*(double *)(param_1 + 0xcdc) != 0.0)) ||
     (*(double *)(param_1 + 0xce4) != 0.0)) {
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xffffffdf;
  }
  if (((dVar25 == 0.0) && (dVar23 == 0.0)) && (dVar29 == 0.0)) {
    cVar19 = '\x01';
    if (cVar14 != '\0') {
      if (((*(longlong *)(param_1 + 0x1c8) == 0) ||
          ((*(byte *)(*(longlong *)(param_1 + 0x1c8) + 400) & 1) == 0)) ||
         (*(int *)(param_1 + 0x188) != 6)) {
        lVar17 = 0;
      }
      else {
        lVar17 = *(longlong *)(param_1 + 0x1c0);
      }
      cVar19 = '\x01';
      if ((*(uint *)(lVar17 + 0x1620) & 0x7800) == 0x5800) {
        cVar19 = '\x01';
        fVar20 = (float)FUN_1404dcd30();
        dVar27 = (double)fVar20 * 100.0;
      }
      if ((((double)*(float *)(lVar17 + 0x1d50) / 3.240779289444365e-14) * 0.4 <=
           *(double *)(param_1 + 0x3f0)) || (*(double *)(param_1 + 0x3f0) <= dVar27))
      goto LAB_140537bca;
    }
  }
  else {
LAB_140537bca:
    cVar19 = '\0';
  }
  if (((((*(uint *)(param_1 + 0xb8) >> 0x1b & 1) != 0) || (0.0 < *(float *)(param_1 + 0xdf4))) ||
      (uVar2 = *(uint *)(param_1 + 0xac), (uVar2 & 0x20) != 0)) || (*(int *)(param_1 + 0xb4) == 1))
  {
LAB_140537d11:
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xfffff7ff;
  }
  else {
    pcVar18 = &DAT_1419c0488;
    if (DAT_1419c0480 != (char *)0x0) {
      pcVar18 = DAT_1419c0480;
    }
    if (*pcVar18 == '\0') goto LAB_140537d11;
    if (*(int *)(param_1 + 0xb4) == 2) {
      *(uint *)(param_1 + 0xac) = uVar2 | 0x800;
    }
    else if (cVar19 == '\0') {
      if ((uVar2 & 0x800) != 0) {
        *(uint *)(param_1 + 0xac) = uVar2 & 0xfffff7ff;
        FUN_140525350(param_1 + 0x168,param_2,param_1 + 0x934,param_1 + 0xd94);
        dVar27 = *(double *)(param_1 + 0xda4) - *(double *)(param_1 + 0x3b8);
        *(double *)(param_1 + 0x3c0) = *(double *)(param_1 + 0xd94) - *(double *)(param_1 + 0x3a8);
        auVar8._8_4_ = SUB84(dVar27,0);
        auVar8._0_8_ = *(double *)(param_1 + 0xd9c) - *(double *)(param_1 + 0x3b0);
        auVar8._12_4_ = (int)((ulonglong)dVar27 >> 0x20);
        *(undefined1 (*) [16])(param_1 + 0x3c8) = auVar8;
        *(undefined8 *)(param_1 + 0xd5c) = 0;
        *(undefined8 *)(param_1 + 0xd54) = 0;
        *(undefined8 *)(param_1 + 0xd4c) = 0;
        *(undefined8 *)(param_1 + 0xd44) = 0;
        *(undefined8 *)(param_1 + 0xd3c) = 0;
        *(undefined8 *)(param_1 + 0xd34) = 0;
      }
    }
    else if ((uVar2 & 0x800) == 0) {
      *(uint *)(param_1 + 0xac) = uVar2 | 0x800;
      FUN_140524e30(param_1 + 0x168,param_2,param_1 + 0x934,param_1 + 0xd94);
    }
  }
  if (((*(uint *)(param_1 + 0xac) >> 0xb & 1) == 0) || (cVar14 == '\0')) {
    pdVar1 = (double *)(param_1 + 0xd94);
    if ((*(uint *)(param_1 + 0xac) & 0x20) == 0) {
      dVar22 = dVar23 * *(double *)(param_1 + 0xa24) + dVar25 * *(double *)(param_1 + 0xa0c) +
               dVar29 * *(double *)(param_1 + 0xa3c) + *(double *)(param_1 + 0xd6c);
      dVar24 = dVar23 * *(double *)(param_1 + 0xa2c) + dVar25 * *(double *)(param_1 + 0xa14) +
               dVar29 * *(double *)(param_1 + 0xa44) + *(double *)(param_1 + 0xd74);
      *(double *)(param_1 + 0xd34) =
           dVar23 * *(double *)(param_1 + 0xa1c) + dVar25 * *(double *)(param_1 + 0xa04) +
           dVar29 * *(double *)(param_1 + 0xa34) + *(double *)(param_1 + 0xd64);
      *(double *)(param_1 + 0xd3c) = dVar22;
      *(double *)(param_1 + 0xd44) = dVar24;
      dVar27 = *(double *)(param_1 + 0x2b68);
      dVar23 = dVar22 * dVar27 + *(double *)(param_1 + 0xd9c);
      dVar25 = dVar27 * *(double *)(param_1 + 0xd34) + *pdVar1;
      dVar27 = dVar24 * dVar27 + *(double *)(param_1 + 0xda4);
      *(double *)(param_1 + 0xd9c) = dVar23;
      *pdVar1 = dVar25;
      *(double *)(param_1 + 0xda4) = dVar27;
      pcVar18 = &DAT_1419c0788;
      if (DAT_1419c0780 != (char *)0x0) {
        pcVar18 = DAT_1419c0780;
      }
      if ((*pcVar18 == '\0') &&
         (dVar29 = dVar23 * dVar23 + dVar25 * dVar25 + dVar27 * dVar27,
         9.439295122965374e-17 < dVar29)) {
        if (dVar29 < 0.0) {
          dVar29 = (double)FUN_14014eb10();
        }
        else {
          auVar7._8_8_ = 0;
          auVar7._0_8_ = dVar29;
          auVar30 = sqrtpd(ZEXT816(0),auVar7);
          dVar29 = auVar30._0_8_;
        }
        dVar29 = 9.715603492817816e-09 / dVar29;
        dVar23 = dVar29 * *(double *)(param_1 + 0xd9c);
        dVar27 = dVar29 * *(double *)(param_1 + 0xda4);
        *pdVar1 = dVar25 * dVar29;
        *(double *)(param_1 + 0xd9c) = dVar23;
        *(double *)(param_1 + 0xda4) = dVar27;
      }
      dVar25 = (double)FUN_140530720(param_1);
      dStack_130 = (double)FUN_1405ec200(0x4024000000000000,
                                         SUB84((double)*(float *)(param_1 + 0xdf4) * dVar25,0));
      dStack_130 = dStack_130 * *(double *)(param_1 + 0x2b68);
      local_128 = dVar27 * dStack_130;
      local_138 = dStack_130 * *pdVar1;
      dStack_130 = dStack_130 * dVar23;
      *(double *)(param_1 + 0x944) = local_128 + *(double *)(param_1 + 0x944);
      *(double *)(param_1 + 0x934) = local_138 + *(double *)(param_1 + 0x934);
      *(double *)(param_1 + 0x93c) = dStack_130 + *(double *)(param_1 + 0x93c);
    }
    else {
      *(undefined8 *)(param_1 + 0xd44) = 0;
      *(undefined8 *)(param_1 + 0xd3c) = 0;
      *(undefined8 *)(param_1 + 0xd34) = 0;
      local_128 = *(double *)(param_1 + 0x2b68);
      local_138 = local_128 * *pdVar1;
      dStack_130 = local_128 * *(double *)(param_1 + 0xd9c);
      local_128 = local_128 * *(double *)(param_1 + 0xda4);
      *(double *)(param_1 + 0x934) = local_138 + *(double *)(param_1 + 0x934);
      *(double *)(param_1 + 0x93c) = dStack_130 + *(double *)(param_1 + 0x93c);
      *(double *)(param_1 + 0x944) = local_128 + *(double *)(param_1 + 0x944);
    }
    FUN_140524e30(param_1 + 0x168,param_2,param_1 + 0x934,pdVar1);
  }
  else {
    FUN_140525350(param_1 + 0x168,param_2,param_1 + 0x934,param_1 + 0xd94);
    dVar27 = *(double *)(param_1 + 0xda4) - *(double *)(param_1 + 0x3b8);
    *(double *)(param_1 + 0x3c0) = *(double *)(param_1 + 0xd94) - *(double *)(param_1 + 0x3a8);
    auVar6._8_4_ = SUB84(dVar27,0);
    auVar6._0_8_ = *(double *)(param_1 + 0xd9c) - *(double *)(param_1 + 0x3b0);
    auVar6._12_4_ = (int)((ulonglong)dVar27 >> 0x20);
    *(undefined1 (*) [16])(param_1 + 0x3c8) = auVar6;
    *(undefined8 *)(param_1 + 0xd5c) = 0;
    *(undefined8 *)(param_1 + 0xd54) = 0;
    *(undefined8 *)(param_1 + 0xd4c) = 0;
    *(undefined8 *)(param_1 + 0xd44) = 0;
    *(undefined8 *)(param_1 + 0xd3c) = 0;
    *(undefined8 *)(param_1 + 0xd34) = 0;
  }
  FUN_14051e090(param_1,&local_138);
  FUN_14051df60(param_1,param_1 + 0x924);
  FUN_14051dea0(param_1);
  FUN_140522e60(param_1);
  if ((*(uint *)(param_1 + 0xb8) & 0xf000) == 0) {
    *(undefined8 *)(param_1 + 0xc48) = 0;
    *(undefined8 *)(param_1 + 0xc40) = 0;
    *(undefined8 *)(param_1 + 0xc38) = 0;
  }
  else {
    FUN_140522300(param_1);
  }
  if (*(int *)(param_1 + 0x1158) == 3) {
    FUN_14051eae0(param_1);
  }
LAB_1405380af:
  local_138 = *(double *)(param_1 + 0xd7c) * 0.1 + *(double *)(param_1 + 0xcd4);
  local_128 = *(double *)(param_1 + 0xd8c) * 0.1 + *(double *)(param_1 + 0xce4);
  dStack_130 = *(double *)(param_1 + 0xd84) * 0.1 + *(double *)(param_1 + 0xcdc);
  FUN_14051d980(param_1,&local_138);
  return;
}



/* 140538160  FUN_140538160  size=1295 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1295 bytes, 238 instrs, 19 branches; callers: 1, callees: 14 */

void FUN_140538160(longlong param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char cVar6;
  uint uVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  double dVar10;
  longlong lVar11;
  double dVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined1 auStack_308 [32];
  double local_2e8;
  double local_2e0;
  double local_2d8;
  ulonglong local_2d0;
  longlong local_2c8;
  ulonglong local_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 local_2a0;
  undefined8 local_298;
  undefined8 uStack_290;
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
  undefined8 uStack_230;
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
  undefined8 local_1c0;
  undefined1 local_1b8 [128];
  undefined1 local_138 [128];
  undefined1 local_b8 [128];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_308;
  if ((*(uint *)(param_1 + 0xac) & 0x200000) == 0) {
    uVar2 = *param_2;
    uVar3 = param_2[1];
    uVar4 = param_2[2];
    uVar5 = param_2[3];
    *(undefined4 *)(param_1 + 0x924) = uVar2;
    *(undefined4 *)(param_1 + 0x928) = uVar3;
    *(undefined4 *)(param_1 + 0x92c) = uVar4;
    *(undefined4 *)(param_1 + 0x930) = uVar5;
    if ((*(int *)(param_1 + 0xa4) == 0) || (*(int *)(param_1 + 0xa4) == 1)) {
      *(undefined8 *)(param_1 + 0xcfc) = 0;
      *(undefined8 *)(param_1 + 0xcf4) = 0;
      *(undefined8 *)(param_1 + 0xcec) = 0;
      *(undefined8 *)(param_1 + 0xc30) = 0;
      *(undefined8 *)(param_1 + 0xc28) = 0;
      *(undefined8 *)(param_1 + 0xc20) = 0;
      if ((*(uint *)(param_1 + 0xb8) & 0xf000) == 0) {
        *(undefined8 *)(param_1 + 0xc48) = 0;
        *(undefined8 *)(param_1 + 0xc40) = 0;
        *(undefined8 *)(param_1 + 0xc38) = 0;
      }
      if (*(int *)(param_1 + 0x1158) != 2) {
        FUN_14051df60(uVar2,param_1 + 0x924);
        if ((*(uint *)(param_1 + 0xb8) >> 0x1b & 1) == 0) {
          if ((*(byte *)(param_1 + 0xac) & 0x20) != 0) {
            FUN_14051c180(param_1);
          }
          if (*(double *)(PTR_DAT_14075eba8 + 0x1780) != 0.0) {
            if (((*(int *)(param_1 + 0xb4) == 1) || ((*(uint *)(param_1 + 0xac) & 0x800) == 0)) ||
               (cVar6 = FUN_140530500(param_1 + 0x168), cVar6 == '\0')) {
              FUN_140524e30(param_1 + 0x168,param_1 + 0x924,param_1 + 0x934,param_1 + 0xd94);
            }
            else {
              FUN_140525350(param_1 + 0x168,param_1 + 0x924,param_1 + 0x934,param_1 + 0xd94);
            }
            FUN_14051e090(param_1,&DAT_141a0c210);
            FUN_14051dea0(param_1);
          }
        }
        else {
          cVar6 = FUN_1405387e0(param_1);
          if (cVar6 != '\0') {
            lVar1 = *(longlong *)(param_1 + 0x140);
            dVar10 = (double)(*(longlong *)(param_1 + 0x94c) - *(longlong *)(lVar1 + 0x58));
            local_2d0 = *(ulonglong *)(param_1 + 0x964) - *(longlong *)(lVar1 + 0x70);
            local_2e0 = (double)(*(ulonglong *)(param_1 + 0x954) - *(longlong *)(lVar1 + 0x60));
            lVar11 = *(longlong *)(param_1 + 0x96c) - *(longlong *)(lVar1 + 0x78);
            dVar12 = (double)(*(longlong *)(param_1 + 0x95c) - *(longlong *)(lVar1 + 0x68));
            local_2c0 = *(longlong *)(param_1 + 0x974) - *(longlong *)(lVar1 + 0x80);
            local_2e8 = (double)((longlong)dVar10 + -1);
            if ((ulonglong)local_2e0 <= *(ulonglong *)(param_1 + 0x954)) {
              local_2e8 = dVar10;
            }
            local_2d8 = (double)((longlong)dVar12 + -1);
            if (local_2d0 <= *(ulonglong *)(param_1 + 0x964)) {
              local_2d8 = dVar12;
            }
            local_2c8 = lVar11 + -1;
            if (local_2c0 <= *(ulonglong *)(param_1 + 0x974)) {
              local_2c8 = lVar11;
            }
            uVar13 = FUN_140440790(&local_2d8);
            uVar14 = FUN_140440790(&local_2c8);
            uVar8 = FUN_140440790(&local_2e8);
            *(undefined8 *)(param_1 + 0x934) = uVar8;
            *(undefined8 *)(param_1 + 0x93c) = uVar13;
            *(undefined8 *)(param_1 + 0x944) = uVar14;
          }
          cVar6 = FUN_1405387e0(param_1);
          if ((cVar6 == '\0') ||
             ((double)*(float *)(*(longlong *)(param_1 + 0x140) + 0x98) * 1.4142135623730951 <=
              *(double *)(param_1 + 0x93c) * *(double *)(param_1 + 0x93c) +
              *(double *)(param_1 + 0x934) * *(double *)(param_1 + 0x934) +
              *(double *)(param_1 + 0x944) * *(double *)(param_1 + 0x944))) {
            uVar7 = *(uint *)(param_1 + 0xac) & 0xfffffff1;
            *(uint *)(param_1 + 0xac) = uVar7;
            *(uint *)(param_1 + 0xac) = uVar7 | 4;
          }
          else {
            uVar7 = *(uint *)(param_1 + 0xac) & 0xfffffff1;
            *(uint *)(param_1 + 0xac) = uVar7;
            *(uint *)(param_1 + 0xac) = uVar7 | 2;
          }
        }
        local_2a0 = 0;
        local_228 = 0;
        uStack_220 = 0;
        local_208 = 0;
        uStack_200 = 0;
        local_1d8 = *(undefined8 *)(param_1 + 0x934);
        uStack_1d0 = *(undefined8 *)(param_1 + 0x93c);
        local_1f8 = 0;
        uStack_1f0 = 0;
        local_1c8 = *(undefined8 *)(param_1 + 0x944);
        local_2b8 = *(undefined8 *)(param_1 + 0xa04);
        uStack_2b0 = *(undefined8 *)(param_1 + 0xa0c);
        local_1c0 = 0x3ff0000000000000;
        local_298 = *(undefined8 *)(param_1 + 0xa1c);
        uStack_290 = *(undefined8 *)(param_1 + 0xa24);
        local_2a8 = *(undefined8 *)(param_1 + 0xa14);
        local_278 = *(undefined8 *)(param_1 + 0xa34);
        uStack_270 = *(undefined8 *)(param_1 + 0xa3c);
        local_288 = *(undefined8 *)(param_1 + 0xa2c);
        local_268 = *(undefined8 *)(param_1 + 0xa44);
        local_280 = 0;
        local_260 = 0;
        local_238 = 0x3ff0000000000000;
        uStack_230 = 0;
        local_218 = 0;
        uStack_210 = 0x3ff0000000000000;
        local_1e8 = 0x3ff0000000000000;
        uStack_1e0 = 0;
        local_258 = 0;
        uStack_250 = 0;
        local_248 = 0;
        uStack_240 = 0x3ff0000000000000;
        uVar8 = FUN_1400654a0(param_1 + 0xf0,local_1b8);
        uVar8 = FUN_140023920(local_138,uVar8,&local_2b8);
        puVar9 = (undefined8 *)FUN_140023920(local_b8,uVar8,&local_238);
        uVar8 = puVar9[1];
        *(undefined8 *)(param_1 + 0x984) = *puVar9;
        *(undefined8 *)(param_1 + 0x98c) = uVar8;
        uVar8 = puVar9[3];
        *(undefined8 *)(param_1 + 0x994) = puVar9[2];
        *(undefined8 *)(param_1 + 0x99c) = uVar8;
        uVar8 = puVar9[5];
        *(undefined8 *)(param_1 + 0x9a4) = puVar9[4];
        *(undefined8 *)(param_1 + 0x9ac) = uVar8;
        uVar8 = puVar9[7];
        *(undefined8 *)(param_1 + 0x9b4) = puVar9[6];
        *(undefined8 *)(param_1 + 0x9bc) = uVar8;
        uVar8 = puVar9[9];
        *(undefined8 *)(param_1 + 0x9c4) = puVar9[8];
        *(undefined8 *)(param_1 + 0x9cc) = uVar8;
        uVar8 = puVar9[0xb];
        *(undefined8 *)(param_1 + 0x9d4) = puVar9[10];
        *(undefined8 *)(param_1 + 0x9dc) = uVar8;
        uVar8 = puVar9[0xd];
        *(undefined8 *)(param_1 + 0x9e4) = puVar9[0xc];
        *(undefined8 *)(param_1 + 0x9ec) = uVar8;
        uVar8 = puVar9[0xf];
        *(undefined8 *)(param_1 + 0x9f4) = puVar9[0xe];
        *(undefined8 *)(param_1 + 0x9fc) = uVar8;
      }
      local_2e8 = *(double *)(param_1 + 0xd7c) * 0.1 + *(double *)(param_1 + 0xcd4);
      local_2d8 = *(double *)(param_1 + 0xd8c) * 0.1 + *(double *)(param_1 + 0xce4);
      local_2e0 = *(double *)(param_1 + 0xd84) * 0.1 + *(double *)(param_1 + 0xcdc);
      FUN_14051d980(param_1,&local_2e8);
    }
    else {
      FUN_14051b290();
    }
  }
  return;
}



/* 140538680  FUN_140538680  size=222 */

/* [analysis] engine; 222 bytes, 48 instrs, 9 branches; callers: 0, callees: 3 */

void FUN_140538680(longlong param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar5 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  *(undefined4 *)(param_1 + 0x924) = uVar5;
  *(undefined4 *)(param_1 + 0x928) = uVar2;
  *(undefined4 *)(param_1 + 0x92c) = uVar3;
  *(undefined4 *)(param_1 + 0x930) = uVar4;
  if ((*(int *)(param_1 + 0xa4) == 0) || (*(int *)(param_1 + 0xa4) == 1)) {
    if (('\0' < *(char *)(param_1 + 0xf75)) &&
       (*(int *)(((ulonglong)*(byte *)(param_1 + 0xf76) + 0x42) * 0x3c + param_1) == 1)) {
      *(undefined8 *)(param_1 + 0xadc) = 0;
      *(undefined8 *)(param_1 + 0xad4) = 0;
      *(undefined8 *)(param_1 + 0xacc) = 0;
      uVar5 = *(undefined4 *)(param_1 + 0xa4c);
      *(undefined4 *)(param_1 + 0xae4) = uVar5;
      *(undefined4 *)(param_1 + 0xae8) = *(undefined4 *)(param_1 + 0xa50);
      *(undefined4 *)(param_1 + 0xaec) = *(undefined4 *)(param_1 + 0xa54);
      *(undefined4 *)(param_1 + 0xaf0) = *(undefined4 *)(param_1 + 0xa58);
      *(undefined4 *)(param_1 + 0xaf4) = *(undefined4 *)(param_1 + 0xa5c);
      *(undefined4 *)(param_1 + 0xaf8) = *(undefined4 *)(param_1 + 0xa60);
      *(undefined4 *)(param_1 + 0xafc) = *(undefined4 *)(param_1 + 0xa64);
      *(undefined4 *)(param_1 + 0xb00) = *(undefined4 *)(param_1 + 0xa68);
    }
    if ((*(uint *)(param_1 + 0xac) & 0x200000) == 0) {
      FUN_14051df60(uVar5,param_1 + 0x924);
      if (*(int *)(param_1 + 0x1158) == 2) {
        FUN_14051e420(param_1);
      }
      if ((((*(byte *)(param_1 + 0xf74) & 1) != 0) &&
          (lVar1 = *(longlong *)(param_1 + 0xf68), lVar1 != 0)) &&
         (*(int *)(lVar1 + 0x1e00) == *(int *)(param_1 + 0xa0))) {
        FUN_14018a420(lVar1,*(undefined4 *)(param_1 + 0xf70),param_1);
        *(byte *)(param_1 + 0xf74) = *(byte *)(param_1 + 0xf74) & 0xfe;
      }
    }
  }
  return;
}



/* 1405387e0  FUN_1405387e0  size=532 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 532 bytes, 128 instrs, 15 branches; api: FUN_14014aa00; text:
   "seSpacecraft::isSolarSystemReady(): Ship "%s" has unexpected change of..."; callers: 23,
   callees: 6 */

undefined8 FUN_1405387e0(longlong param_1)

{
  char cVar1;
  undefined1 *puVar2;
  longlong lVar3;
  undefined1 auStackY_a8 [32];
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined8 local_60;
  ulonglong uStack_58;
  undefined1 local_50;
  undefined7 uStack_4f;
  undefined8 local_40;
  ulonglong uStack_38;
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  lVar3 = *(longlong *)(param_1 + 0x140);
  if ((lVar3 != 0) && ((*(byte *)(lVar3 + 400) & 1) != 0)) {
    cVar1 = FUN_1401c2f00(param_1 + 0x110,lVar3);
    if (cVar1 == '\0') {
      return 1;
    }
    FUN_1401bfee0(lVar3,local_30);
    FUN_1401bfee0(param_1 + 0x110,&local_50);
    FUN_1402542a0(&local_70,param_1);
    puVar2 = &local_70;
    if (0xf < uStack_58) {
      puVar2 = (undefined1 *)CONCAT71(uStack_6f,local_70);
    }
    FUN_14029dca0("seSpacecraft::isSolarSystemReady(): Ship \"%s\" has unexpected change of the CurSolarSys from \"%s\" to \"%s\"\n"
                  ,puVar2);
    if (0xf < uStack_58) {
      if ((0xfff < uStack_58 + 1) &&
         (0x1f < (CONCAT71(uStack_6f,local_70) - *(longlong *)(CONCAT71(uStack_6f,local_70) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_60 = 0;
    uStack_58 = 0xf;
    local_70 = 0;
    if (0xf < uStack_38) {
      if ((0xfff < uStack_38 + 1) &&
         (0x1f < (CONCAT71(uStack_4f,local_50) - *(longlong *)(CONCAT71(uStack_4f,local_50) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_40 = 0;
    uStack_38 = 0xf;
    local_50 = 0;
    if (0xf < local_18) {
      if ((0xfff < local_18 + 1) && (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return 0;
}



/* 140538a00  FUN_140538a00  size=83 */

/* [analysis] engine; 83 bytes, 18 instrs, 0 branches; callers: 1, callees: 1 */

undefined8 FUN_140538a00(longlong param_1,int param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  
  lVar2 = (longlong)param_2 * 0xcc0 + param_1;
  FUN_1404bf5c0(lVar2 + 0x11cc,7,param_1);
  uVar1 = DAT_140855110;
  *(undefined4 *)(lVar2 + 0x1e6c) = DAT_140855110;
  *(uint *)(lVar2 + 0x1e7c) = *(uint *)(lVar2 + 0x1e7c) & 0xffffff63;
  *(uint *)(lVar2 + 0x1e7c) = *(uint *)(lVar2 + 0x1e7c) | 1;
  *(byte *)(lVar2 + 0x1e80) = *(byte *)(lVar2 + 0x1e80) & 0xfe;
  return CONCAT71((uint7)(uint3)((uint)uVar1 >> 8),1);
}



/* 140538a60  FUN_140538a60  size=779 */

/* [analysis] engine; 779 bytes, 180 instrs, 14 branches; callers: 5, callees: 1 */

longlong FUN_140538a60(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  uint uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  
  *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xfffffff1;
  FUN_140586b50(&DAT_1407e9a20,(longlong *)(param_1 + 0x94c));
  uVar7 = *(uint *)(param_1 + 0xac) & 0xffffffbf;
  if (DAT_1407e9b68 != '\0') {
    uVar7 = *(uint *)(param_1 + 0xac) | 0x40;
  }
  *(uint *)(param_1 + 0xac) = uVar7;
  if (((DAT_1407e9ca0 != 0) &&
      (DAT_1407e9cd0 * DAT_1407e9cd0 <=
       (double)*(float *)(DAT_1407e9ca0 + 0x2c) * 1.4142135623730951)) && (DAT_1407e9ca8 != 0)) {
    *(uint *)(param_1 + 0xac) = uVar7 | 2;
    puVar1 = *(undefined8 **)(DAT_1407e9cb0 + 8);
    *(undefined8 **)(param_1 + 0x140) = puVar1;
    uVar2 = puVar1[1];
    *(undefined8 *)(param_1 + 0x110) = *puVar1;
    *(undefined8 *)(param_1 + 0x118) = uVar2;
    uVar2 = puVar1[3];
    *(undefined8 *)(param_1 + 0x120) = puVar1[2];
    *(undefined8 *)(param_1 + 0x128) = uVar2;
    uVar2 = puVar1[5];
    *(undefined8 *)(param_1 + 0x130) = puVar1[4];
    *(undefined8 *)(param_1 + 0x138) = uVar2;
    uVar4 = *(longlong *)(param_1 + 0x96c) - puVar1[0xf];
    uVar9 = *(longlong *)(param_1 + 0x974) - puVar1[0x10];
    uVar8 = uVar4 - 1;
    if (uVar9 <= *(ulonglong *)(param_1 + 0x974)) {
      uVar8 = uVar4;
    }
    uVar10 = *(longlong *)(param_1 + 0x964) - puVar1[0xe];
    uVar5 = *(longlong *)(param_1 + 0x95c) - puVar1[0xd];
    uVar4 = uVar5 - 1;
    if (uVar10 <= *(ulonglong *)(param_1 + 0x964)) {
      uVar4 = uVar5;
    }
    uVar11 = *(longlong *)(param_1 + 0x954) - puVar1[0xc];
    uVar6 = *(longlong *)(param_1 + 0x94c) - puVar1[0xb];
    uVar5 = uVar6 - 1;
    if (uVar11 <= *(ulonglong *)(param_1 + 0x954)) {
      uVar5 = uVar6;
    }
    uVar6 = uVar8;
    if (0x7fffffffffffffff < uVar8) {
      uVar9 = -uVar9;
      uVar6 = ~uVar8;
      if (uVar9 == 0) {
        uVar6 = uVar6 + 1;
      }
    }
    dVar14 = (double)(uVar9 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar9 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar6 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar6 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar8) {
      dVar14 = -dVar14;
    }
    uVar8 = uVar4;
    if (0x7fffffffffffffff < uVar4) {
      uVar10 = -uVar10;
      uVar8 = ~uVar4;
      if (uVar10 == 0) {
        uVar8 = uVar8 + 1;
      }
    }
    dVar13 = (double)(uVar10 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar10 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar8 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar8 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar4) {
      dVar13 = -dVar13;
    }
    uVar8 = uVar5;
    if (0x7fffffffffffffff < uVar5) {
      uVar11 = -uVar11;
      uVar8 = ~uVar5;
      if (uVar11 == 0) {
        uVar8 = uVar8 + 1;
      }
    }
    dVar12 = (double)(uVar11 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar11 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar8 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar8 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar5) {
      dVar12 = -dVar12;
    }
    *(double *)(param_1 + 0x934) = dVar12;
    *(double *)(param_1 + 0x93c) = dVar13;
    *(double *)(param_1 + 0x944) = dVar14;
    DAT_1407e99b0 = 1;
    return CONCAT71((int7)((uVar8 & 0xffffffff) >> 8),1);
  }
  if ((DAT_1407e9c88 == 0) || (uVar3 = 4, (double)*(float *)(DAT_1407e9c88 + 0x70) < DAT_1407e9cb8))
  {
    uVar3 = 8;
  }
  *(uint *)(param_1 + 0xac) = uVar3 | uVar7;
  return (ulonglong)(uint3)(uVar7 >> 8) << 8;
}



/* 140538d80  FUN_140538d80  size=1077 */

/* [analysis] engine; 1077 bytes, 191 instrs, 19 branches; callers: 1, callees: 8 */

void FUN_140538d80(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  double dVar2;
  double dVar3;
  longlong lVar4;
  undefined8 uVar5;
  char cVar6;
  uint uVar7;
  double *pdVar8;
  longlong lVar9;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 local_68;
  undefined8 local_60;
  double local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 local_40;
  double dStack_38;
  undefined8 local_30;
  undefined8 uStack_28;
  
  lVar9 = 0;
  *(undefined8 *)(param_1 + 0xcfc) = 0;
  *(undefined8 *)(param_1 + 0xcf4) = 0;
  *(undefined8 *)(param_1 + 0xcec) = 0;
  *(undefined8 *)(param_1 + 0xa7c) = 0;
  *(undefined8 *)(param_1 + 0xa74) = 0;
  *(undefined8 *)(param_1 + 0xa6c) = 0;
  *(undefined4 *)(param_1 + 0xb4) = 0;
  *(undefined8 *)(param_1 + 0xb0c) = 0;
  *(undefined8 *)(param_1 + 0xb04) = 0;
  *(undefined8 *)(param_1 + 0xb2c) = 0;
  *(undefined8 *)(param_1 + 0xb24) = 0;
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
  *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xffff0fff;
  lVar1 = DAT_1419f8a80;
  if ((((DAT_1419f8bd8 == '\0') && (DAT_1419f89f8 == 7)) && (DAT_1419f8a80 != 0)) &&
     (*(longlong *)(DAT_1419f8a80 + 0x140) == *(longlong *)(param_1 + 0x140))) {
    FUN_1400547e0(param_1 + 0x168,DAT_1419f8a80 + 0x168);
    FUN_1400547e0(param_1 + 0x3fc,lVar1 + 0x3fc);
    uVar5 = *(undefined8 *)(lVar1 + 0xd9c);
    *(undefined8 *)(param_1 + 0xd94) = *(undefined8 *)(lVar1 + 0xd94);
    *(undefined8 *)(param_1 + 0xd9c) = uVar5;
    *(undefined8 *)(param_1 + 0xda4) = *(undefined8 *)(lVar1 + 0xda4);
LAB_140538f94:
    if (*(int *)(param_1 + 0x188) == 6) {
      if ((*(longlong *)(param_1 + 0x1c8) != 0) &&
         ((*(byte *)(*(longlong *)(param_1 + 0x1c8) + 400) & 1) != 0)) {
        lVar9 = *(longlong *)(param_1 + 0x1c0);
      }
      local_68 = 0x3ff0000000000000;
      local_58 = -9.999999680285692e+37;
      uStack_50 = 0xc7d2ced320000000;
      local_48 = 0;
      local_60 = 0;
      local_40 = 0;
      dStack_38 = 0.0;
      local_30 = 0;
      uStack_28 = 0;
      FUN_1404d6150(lVar9,param_1 + 0x390,param_1 + 0x3f0,&local_68);
      if ((local_58 == -9.999999680285692e+37) ||
         (((double)*(float *)(lVar9 + 0x1818) <= dStack_38 &&
          ((double)*(float *)(lVar9 + 0x1114) * 3.0 <= dStack_38)))) {
        uVar7 = *(uint *)(param_1 + 0xac) & 0xffff2fff | 0x2000;
      }
      else {
        uVar7 = *(uint *)(param_1 + 0xac) & 0xffff1fff | 0x1000;
      }
      *(uint *)(param_1 + 0xac) = uVar7;
      if (DAT_1419f89f8 != 7) {
        if ((uVar7 >> 0xc & 1) == 0) {
          *(undefined8 *)(param_1 + 0xd94) = *(undefined8 *)(param_1 + 0x3a8);
          *(undefined8 *)(param_1 + 0xd9c) = *(undefined8 *)(param_1 + 0x3b0);
          *(undefined8 *)(param_1 + 0xda4) = *(undefined8 *)(param_1 + 0x3b8);
        }
        else {
          pdVar8 = (double *)
                   FUN_1404c9720(lVar9,&local_88,param_1 + 0x3f0,param_1 + 0x3f0,param_1 + 0x390,
                                 param_1 + 0x2d8);
          dVar2 = pdVar8[1];
          dVar3 = pdVar8[2];
          *(double *)(param_1 + 0x3d8) = *pdVar8 * 3.240779289444365e-14;
          *(double *)(param_1 + 0x3e0) = dVar2 * 3.240779289444365e-14;
          *(double *)(param_1 + 1000) = dVar3 * 3.240779289444365e-14;
          *(double *)(param_1 + 0xd94) = *(double *)(param_1 + 0x3a8) - *(double *)(param_1 + 0x3d8)
          ;
          *(double *)(param_1 + 0xd9c) =
               *(double *)(param_1 + 0x3b0) - dVar2 * 3.240779289444365e-14;
          *(double *)(param_1 + 0xda4) =
               *(double *)(param_1 + 0x3b8) - dVar3 * 3.240779289444365e-14;
        }
      }
    }
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) & 0xfffff7df;
    *(uint *)(param_1 + 0xac) = *(uint *)(param_1 + 0xac) | 0x10;
  }
  else {
    cVar6 = FUN_1405387e0();
    if (cVar6 != '\0') {
      lVar4 = *(longlong *)(param_1 + 0x140);
      local_88 = *(undefined4 *)(param_1 + 0x934);
      uStack_84 = *(undefined4 *)(param_1 + 0x938);
      uStack_80 = *(undefined4 *)(param_1 + 0x93c);
      uStack_7c = *(undefined4 *)(param_1 + 0x940);
      local_78 = *(undefined8 *)(param_1 + 0x944);
      *(undefined4 *)(lVar4 + 0x2ba8) = 0xffffffff;
      *(undefined8 *)(lVar4 + 0x2bb0) = 0x47d2ced32a16a1b1;
      FUN_1404e9410(lVar4,&local_88,0,0xe);
      lVar1 = param_1 + 0x168;
      if (*(int *)(lVar4 + 0x2ba8) != -1) {
        FUN_14052a720(lVar1,*(undefined8 *)(param_1 + 0x140));
        FUN_140525e80(lVar1,param_2,param_1);
        FUN_1400547e0(param_1 + 0x3fc,lVar1);
        FUN_1400547e0(param_1 + 0x690,lVar1);
        goto LAB_140538f94;
      }
    }
    *(undefined8 *)(param_1 + 0xda4) = 0;
    *(undefined8 *)(param_1 + 0xd9c) = 0;
    *(undefined8 *)(param_1 + 0xd94) = 0;
    FUN_140536930(param_1 + 0x168);
  }
  return;
}



/* 140539220  FUN_140539220  size=48 */

/* [analysis] engine; 48 bytes, 13 instrs, 1 branches; callers: 1, callees: 0 */

ulonglong FUN_140539220(longlong param_1)

{
  byte bVar1;
  longlong lVar2;
  
  bVar1 = *(byte *)(param_1 + 0xf76);
  *(byte *)(param_1 + 0xf77) = bVar1;
  if (*(char *)(param_1 + 0xf75) == '\0') {
    *(undefined1 *)(param_1 + 0xf76) = 0;
    return (ulonglong)bVar1;
  }
  lVar2 = (longlong)(int)*(char *)(param_1 + 0xf75);
  *(char *)(param_1 + 0xf76) = (char)((longlong)(ulonglong)(bVar1 + 1) % lVar2);
  return (longlong)(ulonglong)(bVar1 + 1) / lVar2 & 0xffffffff;
}



/* 140539260  FUN_140539260  size=1168 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1168 bytes, 214 instrs, 19 branches; callers: 4, callees: 5 */

void FUN_140539260(longlong param_1,double param_2,char param_3)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  int iVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  longlong lVar8;
  undefined4 *puVar9;
  char *pcVar10;
  int *piVar11;
  ulonglong uVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  float fVar15;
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
  undefined4 local_c4;
  
  uVar12 = (ulonglong)*(byte *)(param_1 + 0xf76);
  uVar16 = 0;
  uVar17 = 0x3ff00000;
  uVar20 = 0;
  uVar21 = 0x3ff00000;
  uVar22 = 0;
  uVar23 = 0;
  if ((int)*(char *)(param_1 + 0xf75) < (int)(uint)*(byte *)(param_1 + 0xf76)) {
    uVar12 = (ulonglong)(uint)(int)*(char *)(param_1 + 0xf75);
  }
  uVar24 = 0;
  uVar25 = 0;
  *(char *)(param_1 + 0xf76) = (char)uVar12;
  uVar26 = 0;
  uVar27 = 0;
  iVar4 = *(int *)(((uVar12 & 0xff) + 0x42) * 0x3c + param_1);
  if (iVar4 == 0) {
    uVar18 = 0;
    uVar19 = 0;
    uVar14 = SUB84(DAT_1419d5a20 * 0.15,0);
    dVar6 = (((double)*(float *)(param_1 + 200) + (double)*(float *)(param_1 + 200)) * DAT_1419d5a30
            ) / DAT_1419d5a10;
    dVar7 = (double)FUN_1405ed8d0(uVar14);
    dVar7 = dVar7 * dVar6;
    dVar5 = (double)FUN_1405ea080(uVar14);
    dVar5 = dVar5 * dVar6;
  }
  else {
    lVar8 = (uVar12 & 0xff) * 0x3c;
    auVar3 = *(undefined1 (*) [16])(lVar8 + 0xf7c + param_1);
    uVar18 = auVar3._0_4_;
    uVar19 = auVar3._4_4_;
    puVar9 = (undefined4 *)(lVar8 + 0xf94 + param_1);
    uVar20 = *puVar9;
    uVar21 = puVar9[1];
    uVar26 = puVar9[2];
    uVar27 = puVar9[3];
    puVar9 = (undefined4 *)(lVar8 + 0xfa4 + param_1);
    uVar22 = *puVar9;
    uVar23 = puVar9[1];
    uVar24 = puVar9[2];
    uVar25 = puVar9[3];
    dVar5 = *(double *)(lVar8 + 0xf8c + param_1);
    dVar7 = auVar3._8_8_;
  }
  dVar6 = *(double *)(param_1 + 0xd8);
  dVar1 = *(double *)(param_1 + 0xe0);
  dVar2 = *(double *)(param_1 + 0xe8);
  pcVar10 = &DAT_1419fb468;
  if (DAT_1419fb460 != (char *)0x0) {
    pcVar10 = DAT_1419fb460;
  }
  if (*pcVar10 == '\0') {
    FUN_14042d8e0(pcVar10,DAT_1407f3144);
  }
  else if (param_3 != '\0') {
    if (iVar4 == 0) {
      uVar13 = DAT_1407f385c;
    }
    else if (iVar4 == 1) {
      uVar13 = DAT_1407f3864;
    }
    else {
      if (iVar4 != 2) goto LAB_140539426;
      uVar13 = DAT_1407f386c;
    }
    FUN_140433880(pcVar10,uVar13);
  }
LAB_140539426:
  piVar11 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar11 = DAT_140e64010;
  }
  puVar9 = DAT_1419d3fe0;
  if (*piVar11 == 1) {
    puVar9 = DAT_1419d4110;
  }
  fVar15 = (float)param_2 * 0.5;
  if ((puVar9 == (undefined4 *)0x0) && (puVar9 = &DAT_1419d3fe8, *piVar11 == 1)) {
    puVar9 = &DAT_1419d4118;
  }
  uVar14 = *puVar9;
  FUN_14057a230(&DAT_1419d46d0);
  _DAT_1419d5c24 = 0;
  _DAT_1419d5c70 = 0;
  _DAT_1419d5c78 = 0;
  _DAT_1419d5c1c = 0;
  _DAT_1419d5c20 = local_c4;
  DAT_1419d5828 = 0;
  _DAT_1419d5cb0 = ((double)CONCAT44(uVar19,uVar18) + dVar6) * 3.240779289444365e-14;
  _DAT_1419d5cb8 = (dVar7 + dVar1) * 3.240779289444365e-14;
  _DAT_1419d5cc0 = (dVar5 + dVar2) * 3.240779289444365e-14;
  _DAT_1419d5c28 = fVar15;
  _DAT_1419d5c30 = fVar15;
  _DAT_1419d5c34 = uVar14;
  _DAT_1419d5c38 = uVar14;
  DAT_1419d5b10 = 0;
  DAT_1419d5830 = 0;
  DAT_1419d5838 = 0;
  _DAT_1419d58b0 = 0;
  uRam00000001419d58b8 = 0;
  DAT_1419d58a0 = 0;
  uRam00000001419d58a8 = 0;
  DAT_1419d5890 = 0;
  DAT_1419d5898 = 0;
  _DAT_1419d5c80 = DAT_1419d4a44;
  lRam00000001419d5c88 = DAT_1419d4a4c;
  _DAT_1419d5c90 = DAT_1419d4a54;
  lRam00000001419d5c98 = DAT_1419d4a5c;
  _DAT_1419d5ca0 = DAT_1419d4a64;
  lRam00000001419d5ca8 = DAT_1419d4a6c;
  _DAT_1419d5c60 = 0;
  _DAT_1419d5c68 = 0;
  _DAT_1419d5c50 = 0;
  _DAT_1419d5c58 = 0;
  _DAT_1419d5c2c = 0;
  DAT_1419d5b00 = 6;
  DAT_1419d5b04 = 1;
  DAT_1419d5cc8 = 0;
  _DAT_1419d5ccc = 2;
  if ((((DAT_1419d4a44 != 0) || (DAT_1419d4a4c != 0)) || (DAT_1419d4a54 != 0)) ||
     (((DAT_1419d4a5c != 0 || (DAT_1419d4a64 != 0)) || (DAT_1419d4a6c != 0)))) {
    _DAT_1419d5ba0 = 6;
    DAT_1419d5b05 = 1;
    _DAT_1419d5bf8 = DAT_1419d4748;
    uRam00000001419d5c00 = DAT_1419d4750;
    DAT_1419d5c18 = 0;
    _DAT_1419d58f8 = 0;
    _DAT_1419d5bd8 = CONCAT44(uVar21,uVar20);
    _DAT_1419d5be0 = CONCAT44(uVar27,uVar26);
    _DAT_1419d5be8 = CONCAT44(uVar23,uVar22);
    _DAT_1419d5bf0 = CONCAT44(uVar25,uVar24);
    _DAT_1419d5bb8 = 0;
    _DAT_1419d5ba8 = 0;
    _DAT_1419d5900 = 0;
    DAT_1419d5908 = 0;
    _DAT_1419d5c08 = _DAT_1419d4758;
    uRam00000001419d5c10 = DAT_1419d4760;
    _DAT_1419d5bb0 = param_2;
  }
  dVar5 = (double)*(float *)(param_1 + 200) * 3.240779289444365e-14;
  if (DAT_1419d5adc != 1) {
    uVar16 = 0x9999999a;
    uVar17 = 0x3fb99999;
  }
  if (dVar5 <= 0.0) {
    dVar5 = 3.240779289444365e-17;
  }
  DAT_1407611c0 = dVar5 * (double)CONCAT44(uVar17,uVar16);
  return;
}



/* 140539700  FUN_140539700  size=788 */

/* [analysis] engine; 788 bytes, 150 instrs, 23 branches; callers: 1, callees: 3 */

void FUN_140539700(longlong param_1)

{
  ulonglong uVar1;
  undefined1 auVar2 [16];
  ulonglong uVar3;
  double dVar4;
  undefined8 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  double dVar8;
  undefined1 in_XMM3 [16];
  undefined1 auVar9 [16];
  double local_68;
  double dStack_60;
  double local_58;
  
  if (((*(double *)(param_1 + 0xcec) == 0.0) && (*(double *)(param_1 + 0xcf4) == 0.0)) &&
     (*(double *)(param_1 + 0xcfc) == 0.0)) {
    local_68 = *(double *)(param_1 + 0xa6c);
    dStack_60 = *(double *)(param_1 + 0xa74);
    local_58 = *(double *)(param_1 + 0xa7c);
    dVar8 = dStack_60 * dStack_60 + local_68 * local_68 + local_58 * local_58;
    if (dVar8 < 0.0) {
      dVar8 = (double)FUN_14014eb10(SUB84(dVar8,0));
    }
    else {
      auVar9._8_8_ = 0;
      auVar9._0_8_ = dVar8;
      auVar9 = sqrtpd(in_XMM3,auVar9);
      dVar8 = auVar9._0_8_;
    }
    if (*(double *)(PTR_DAT_14075eba8 + 0x1780) <= 0.0) {
      local_68 = *(double *)(param_1 + 0xa6c);
      dStack_60 = *(double *)(param_1 + 0xa74);
      local_58 = *(double *)(param_1 + 0xa7c);
    }
    else {
      local_68 = -local_68;
      dStack_60 = -dStack_60;
      local_58 = -local_58;
    }
    *(double *)(param_1 + 0xa9c) = local_68;
    *(double *)(param_1 + 0xaa4) = dStack_60;
    *(double *)(param_1 + 0xaac) = local_58;
    if (dVar8 != 0.0) {
      dVar8 = (double)*(float *)(param_1 + 0xb6c) / dVar8;
      auVar2._8_4_ = SUB84(dStack_60 * dVar8,0);
      auVar2._0_8_ = local_68 * dVar8;
      auVar2._12_4_ = (int)((ulonglong)(dStack_60 * dVar8) >> 0x20);
      *(undefined1 (*) [16])(param_1 + 0xa9c) = auVar2;
      *(double *)(param_1 + 0xaac) = dVar8 * *(double *)(param_1 + 0xaac);
    }
    dVar8 = *(double *)(param_1 + 0x2b68);
    dVar4 = *(double *)(param_1 + 0xa6c);
    uVar6 = SUB84(dVar4,0);
    uVar7 = (undefined4)((ulonglong)dVar4 >> 0x20);
    if ((dVar8 * *(double *)(param_1 + 0xa9c) + dVar4) * dVar4 <= 0.0) {
      *(undefined8 *)(param_1 + 0xa9c) = 0;
      uVar6 = 0;
      uVar7 = 0;
      *(undefined8 *)(param_1 + 0xa6c) = 0;
    }
    if ((dVar8 * *(double *)(param_1 + 0xaa4) + *(double *)(param_1 + 0xa74)) *
        *(double *)(param_1 + 0xa74) <= 0.0) {
      *(undefined8 *)(param_1 + 0xaa4) = 0;
      *(undefined8 *)(param_1 + 0xa74) = 0;
    }
    dVar4 = *(double *)(param_1 + 0xa7c);
    if (dVar4 * (dVar8 * *(double *)(param_1 + 0xaac) + *(double *)(param_1 + 0xa7c)) <= 0.0) {
      *(undefined8 *)(param_1 + 0xaac) = 0;
      dVar4 = 0.0;
      *(undefined8 *)(param_1 + 0xa7c) = 0;
    }
    if ((((double)CONCAT44(uVar7,uVar6) == 0.0) && (*(double *)(param_1 + 0xa74) == 0.0)) &&
       (dVar4 == 0.0)) {
      uVar1 = *(ulonglong *)(param_1 + 0xb8);
      uVar3 = uVar1 & 0xfffffffeffffffff;
      *(ulonglong *)(param_1 + 0xb8) = uVar3;
      if ((uVar1 & 0x7ff) == 0) {
        *(ulonglong *)(param_1 + 0xb8) = uVar3 | 0x100000000;
        return;
      }
      uVar5 = FUN_140065200(param_1 + 0xa4c,param_1 + 0xdfc);
      FUN_140520e00(param_1,uVar5,(float)*(double *)(param_1 + 0xef4));
      return;
    }
  }
  else {
    *(undefined8 *)(param_1 + 0xaac) = 0;
    *(undefined8 *)(param_1 + 0xaa4) = 0;
    *(undefined8 *)(param_1 + 0xa9c) = 0;
    if ((*(uint *)(param_1 + 0xac) & 0x10000) == 0) {
      *(ulonglong *)(param_1 + 0xb8) = *(ulonglong *)(param_1 + 0xb8) | 0x100000000;
    }
  }
  return;
}



/* 140539a40  FUN_140539a40  size=367 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 367 bytes, 74 instrs, 5 branches; text: "StarNodeRenderList.Init(): Can't
   allocate memory "; callers: 0, callees: 2 */

void FUN_140539a40(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    lVar2 = 0x4000;
    DAT_1407fb440 = 0x4000;
    register0x00000000 = FUN_1400ca748(0x580000,&PTR_14062d8a0);
    if (register0x00000000 == 0) {
      register0x00000000 = 0;
    }
    else {
      puVar1 = (undefined8 *)(register0x00000000 + 0x60);
      do {
        puVar1[5] = 0x3ff0000000000000;
        *puVar1 = 0x3ff0000000000000;
        puVar1[-5] = 0x3ff0000000000000;
        puVar1[-10] = 0x3ff0000000000000;
        puVar1[4] = 0;
        puVar1[3] = 0;
        puVar1[2] = 0;
        puVar1[1] = 0;
        puVar1[-1] = 0;
        puVar1[-2] = 0;
        puVar1[-3] = 0;
        puVar1[-4] = 0;
        puVar1[-6] = 0;
        puVar1[-7] = 0;
        puVar1[-8] = 0;
        puVar1[-9] = 0;
        puVar1[0x15] = 0x3ff0000000000000;
        puVar1[0x10] = 0x3ff0000000000000;
        puVar1[0xb] = 0x3ff0000000000000;
        puVar1[6] = 0x3ff0000000000000;
        puVar1[0x14] = 0;
        puVar1[0x13] = 0;
        puVar1[0x12] = 0;
        puVar1[0x11] = 0;
        puVar1[0xf] = 0;
        puVar1[0xe] = 0;
        puVar1[0xd] = 0;
        puVar1[0xc] = 0;
        puVar1[10] = 0;
        puVar1[9] = 0;
        puVar1[8] = 0;
        puVar1[7] = 0;
        puVar1[0x16] = 0;
        puVar1[0x17] = 0;
        puVar1[0x18] = 0;
        puVar1[0x19] = 0;
        puVar1[0x1a] = 0;
        puVar1[0x1b] = 0;
        puVar1[0x1c] = 0;
        puVar1[0x1d] = 0;
        puVar1[0x1e] = 0;
        puVar1 = puVar1 + 0x2c;
        lVar2 = lVar2 + -1;
      } while (lVar2 != 0);
    }
    if (register0x00000000 == 0) {
      FUN_14029dca0("StarNodeRenderList.Init(): Can\'t allocate memory\n");
      DAT_1407fb440 = 0;
    }
  }
  return;
}



/* 140539bc0  FUN_140539bc0  size=506 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 506 bytes, 104 instrs, 5 branches; callers: 1, callees: 4 */

void FUN_140539bc0(int *param_1)

{
  float *pfVar1;
  longlong lVar2;
  char *pcVar3;
  float local_res8 [2];
  float local_res10 [2];
  double local_res18;
  double local_res20;
  undefined8 in_stack_ffffffffffffffd8;
  undefined4 uVar4;
  
  uVar4 = (undefined4)((ulonglong)in_stack_ffffffffffffffd8 >> 0x20);
  if (*param_1 == 0) {
    pcVar3 = &DAT_140e80cd0;
    if (DAT_140e80cc8 != (char *)0x0) {
      pcVar3 = DAT_140e80cc8;
    }
    if (*pcVar3 == '\0') {
      return;
    }
  }
  else {
    if (*param_1 != 2) {
      return;
    }
    pcVar3 = &DAT_140e810b0;
    if (DAT_140e810a8 != (char *)0x0) {
      pcVar3 = DAT_140e810a8;
    }
    if (*pcVar3 == '\0') {
      return;
    }
  }
  if (DAT_1419d4c68 * *(double *)(param_1 + 0x52) + DAT_1419d4c60 * *(double *)(param_1 + 0x50) +
      DAT_1419d4c70 * *(double *)(param_1 + 0x54) < 0.0) {
    pfVar1 = (float *)(&DAT_14080b610)[*(int *)(*(longlong *)(param_1 + 2) + 0x9c) % 0xc];
    _DAT_140c7a384 = *pfVar1 * DAT_140c7a394;
    _DAT_140c7a388 = pfVar1[1] * DAT_140c7a394;
    _DAT_140c7a38c = pfVar1[2] * DAT_140c7a394;
    _DAT_140c7a390 = pfVar1[3] * DAT_140c7a394;
    FUN_1403697a0(&DAT_140eac970,param_1 + 0x50,&local_res20,&local_res18);
    lVar2 = *(longlong *)(param_1 + 2);
    FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x80,L"%p\nchild %d\n%i-%i-%I64d",
                  lVar2,CONCAT44(uVar4,(uint)*(byte *)(lVar2 + 0xc0)) & 0xffffffff00000007,
                  *(undefined4 *)(lVar2 + 0x98),*(undefined4 *)(lVar2 + 0x9c),
                  *(undefined8 *)(lVar2 + 0xa0));
    FUN_140209770(&DAT_14087a0c0,*(longlong *)ThreadLocalStoragePointer + 0x2a00,local_res10,
                  local_res8);
    FUN_140207370(&DAT_14087a0c0,(float)(local_res20 - (double)(local_res10[0] * 0.5)),
                  (float)(local_res18 - (double)(local_res8[0] * 0.5)),0x7e967699,
                  *(longlong *)ThreadLocalStoragePointer + 0x2a00,1);
  }
  return;
}



/* 140539dc0  FUN_140539dc0  size=490 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 490 bytes, 102 instrs, 5 branches; callers: 0, callees: 5 */

void FUN_140539dc0(int *param_1)

{
  char cVar1;
  longlong lVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  char *pcVar6;
  undefined1 auStack_248 [32];
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined4 local_1e8;
  undefined4 uStack_1e4;
  undefined4 uStack_1e0;
  undefined4 uStack_1dc;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined1 local_158 [128];
  undefined1 local_d8 [128];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_248;
  if (*param_1 == 0) {
    pcVar6 = &DAT_140e80cd0;
    if (DAT_140e80cc8 != (char *)0x0) {
      pcVar6 = DAT_140e80cc8;
    }
    cVar1 = *pcVar6;
  }
  else {
    if (*param_1 != 2) {
      return;
    }
    pcVar6 = &DAT_140e810b0;
    if (DAT_140e810a8 != (char *)0x0) {
      pcVar6 = DAT_140e810a8;
    }
    cVar1 = *pcVar6;
  }
  if (cVar1 != '\0') {
    lVar2 = *(longlong *)(param_1 + 2);
    local_1b0 = *(undefined8 *)(lVar2 + 0x80);
    local_1d8 = *(undefined8 *)(lVar2 + 0x78);
    local_188 = *(undefined8 *)(lVar2 + 0x88);
    local_198 = 0;
    uStack_190 = 0;
    local_168 = 0;
    uStack_160 = 0x3ff0000000000000;
    local_1d0 = 0;
    local_1b8 = 0;
    local_180 = 0;
    local_1c8 = 0;
    uStack_1c0 = 0;
    local_1a8 = 0;
    uStack_1a0 = 0;
    local_178 = 0;
    uStack_170 = 0;
    uVar4 = FUN_140023920(local_158,&local_1d8,param_1 + 4);
    uVar4 = FUN_140023920(local_d8,uVar4,&DAT_1419d5080);
    FUN_14002af10(&local_228,uVar4);
    puVar3 = (undefined4 *)(&DAT_14080b610)[*(int *)(*(longlong *)(param_1 + 2) + 0x9c) % 0xc];
    local_1e8 = *puVar3;
    uStack_1e4 = puVar3[1];
    uStack_1e0 = puVar3[2];
    uStack_1dc = puVar3[3];
    puVar5 = (undefined8 *)FUN_140195db0(puVar3,0x50,0);
    *puVar5 = local_228;
    puVar5[1] = uStack_220;
    puVar5[2] = local_218;
    puVar5[3] = uStack_210;
    puVar5[4] = local_208;
    puVar5[5] = uStack_200;
    puVar5[6] = local_1f8;
    puVar5[7] = uStack_1f0;
    *(undefined4 *)(puVar5 + 8) = local_1e8;
    *(undefined4 *)((longlong)puVar5 + 0x44) = uStack_1e4;
    *(undefined4 *)(puVar5 + 9) = uStack_1e0;
    *(undefined4 *)((longlong)puVar5 + 0x4c) = uStack_1dc;
    FUN_140331400(&DAT_140e6337c);
  }
  return;
}



/* 140539fd0  FUN_140539fd0  size=404 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 404 bytes, 87 instrs, 10 branches; api: FUN_14014aa00; text:
   "StarNodeCache.GetBlock(): StarBlock of node "%s" already exists! "; callers: 4, callees: 8 */

bool FUN_140539fd0(undefined8 param_1,longlong param_2,undefined8 *param_3)

{
  longlong lVar1;
  char cVar2;
  undefined8 *puVar3;
  longlong lVar4;
  bool bVar5;
  undefined1 auStackY_1e8 [32];
  undefined1 local_1b8 [8];
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  longlong local_140;
  undefined1 local_a0 [32];
  undefined1 local_80 [32];
  undefined1 local_60 [40];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_1e8;
  lVar1 = param_2 + 0xc4;
  if (*(int *)(param_2 + 0xd8) < 1) {
    *(uint *)(param_2 + 0xbc) = *(uint *)(param_2 + 0xbc) | 1;
    *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) & 0xffffff63;
    *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) | 3;
    *(byte *)(param_2 + 0xd0) = *(byte *)(param_2 + 0xd0) & 0xfe;
    bVar5 = false;
  }
  else if (*(longlong *)(param_2 + 0xdc) == 0) {
    lVar4 = param_2;
    FUN_1405d2920(local_1b8);
    local_1b0 = *param_3;
    uStack_1a8 = param_3[1];
    local_1a0 = *(undefined4 *)(param_3 + 2);
    uStack_19c = *(undefined4 *)((longlong)param_3 + 0x14);
    uStack_198 = *(undefined4 *)(param_3 + 3);
    uStack_194 = *(undefined4 *)((longlong)param_3 + 0x1c);
    local_190 = *(undefined4 *)(param_3 + 4);
    uStack_18c = *(undefined4 *)((longlong)param_3 + 0x24);
    uStack_188 = *(undefined4 *)(param_3 + 5);
    uStack_184 = *(undefined4 *)((longlong)param_3 + 0x2c);
    *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) & 0xf8000008;
    *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) | 8;
    local_140 = lVar4;
    cVar2 = FUN_1405d2a80(&DAT_141a07500,0x17,local_1b8);
    bVar5 = cVar2 != '\0';
    if (!bVar5) {
      FUN_1405d27b0(lVar1);
    }
    FUN_14001b7b0(local_60);
    FUN_14001b7b0(local_80);
    FUN_14001b7b0(local_a0);
  }
  else {
    puVar3 = (undefined8 *)FUN_1405407f0(param_2,local_38);
    if (0xf < (ulonglong)puVar3[3]) {
      puVar3 = (undefined8 *)*puVar3;
    }
    FUN_14029dfe0("StarNodeCache.GetBlock(): StarBlock of node \"%s\" already exists!\n",puVar3);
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



/* 14053a170  FUN_14053a170  size=205 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 205 bytes, 41 instrs, 2 branches; callers: 3, callees: 4 */

ulonglong FUN_14053a170(undefined8 param_1,longlong param_2,undefined8 *param_3)

{
  byte bVar1;
  undefined1 auStack_1b8 [32];
  undefined1 local_198 [8];
  undefined8 local_190;
  undefined8 uStack_188;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  longlong local_120;
  undefined1 local_80 [32];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1b8;
  if (*(int *)(param_2 + 0xd8) < 1) {
    *(uint *)(param_2 + 0xbc) = *(uint *)(param_2 + 0xbc) | 1;
    *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) & 0xffffff63;
    *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) | 3;
    *(byte *)(param_2 + 0xd0) = *(byte *)(param_2 + 0xd0) & 0xfe;
    local_18 = local_18 & 0xffffffffffffff00;
  }
  else {
    FUN_1405d2920(local_198,param_2,param_3,param_1);
    local_190 = *param_3;
    uStack_188 = param_3[1];
    local_180 = *(undefined4 *)(param_3 + 2);
    uStack_17c = *(undefined4 *)((longlong)param_3 + 0x14);
    uStack_178 = *(undefined4 *)(param_3 + 3);
    uStack_174 = *(undefined4 *)((longlong)param_3 + 0x1c);
    local_170 = *(undefined4 *)(param_3 + 4);
    uStack_16c = *(undefined4 *)((longlong)param_3 + 0x24);
    uStack_168 = *(undefined4 *)(param_3 + 5);
    uStack_164 = *(undefined4 *)((longlong)param_3 + 0x2c);
    local_120 = param_2;
    bVar1 = FUN_14053a420(param_1,local_198);
    FUN_14001b7b0(local_40);
    FUN_14001b7b0(local_60);
    FUN_14001b7b0(local_80);
    local_18 = (ulonglong)bVar1;
  }
  return local_18;
}



/* 14053a250  FUN_14053a250  size=457 */

/* [analysis] engine; 457 bytes, 114 instrs, 15 branches; api: FUN_14014aa00; callers: 2, callees: 6
    */

void FUN_14053a250(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int *piVar2;
  longlong lVar3;
  bool bVar4;
  char cVar5;
  longlong lVar6;
  
  lVar3 = *(longlong *)(param_2 + 0x78);
  if (*(int *)(lVar3 + 0xfc) == 0) {
    (*DAT_140801218)(1,lVar3 + 0xfc);
    (*DAT_1408011f8)(*(undefined4 *)(lVar3 + 0xfc));
    (*DAT_140802078)(1,lVar3 + 0x100);
    (*DAT_140801fe0)(0x8892,*(undefined4 *)(lVar3 + 0x100));
    FUN_14030be70(&DAT_140678550,3,0x18);
  }
  plVar1 = (longlong *)(lVar3 + 0xc4);
  if ((*(byte *)(lVar3 + 0xc0) & 8) == 0) {
    cVar5 = FUN_140540e40(plVar1);
    if (cVar5 != '\0') {
      *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + *(int *)(lVar3 + 0xd8);
LAB_14053a3db:
      FUN_14053d6f0();
      bVar4 = true;
      goto LAB_14053a3e5;
    }
    FUN_140335eb0(lVar3 + 0xec);
LAB_14053a36f:
    thunk_FUN_14014aa00(*(undefined8 *)(lVar3 + 0xdc));
    *(undefined8 *)(lVar3 + 0xdc) = 0;
    if (*plVar1 != 0) {
      (*DAT_140800db8)();
LAB_14053a38c:
      *plVar1 = 0;
    }
  }
  else {
    cVar5 = FUN_140540e40(plVar1);
    if (cVar5 == '\0') goto LAB_14053a36f;
    lVar6 = FUN_1401bfe60(param_2 + 8);
    if (((lVar6 != 0) && (*(short *)(lVar6 + 0x6a) != -1)) &&
       (lVar6 = (longlong)*(short *)(lVar6 + 0x6a) * 0x1b0 + DAT_1407fae98,
       (*(byte *)(lVar6 + 0x88) & 1) != 0)) {
      piVar2 = (int *)(*(longlong *)(lVar6 + 0x60) + 0x48 +
                      (longlong)*(int *)(param_2 + 0x1c) * 0x70);
      *piVar2 = *piVar2 + *(int *)(lVar3 + 0xd8);
      *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + *(int *)(lVar3 + 0xd8);
      FUN_1405408b0(lVar3);
      goto LAB_14053a3db;
    }
    if (*plVar1 != 0) {
      (*DAT_140800db8)();
      goto LAB_14053a38c;
    }
  }
  *(uint *)(lVar3 + 0xcc) = *(uint *)(lVar3 + 0xcc) & 0xc8000000;
  *(uint *)(lVar3 + 0xcc) = *(uint *)(lVar3 + 0xcc) | 0x8000000;
  *(byte *)(lVar3 + 0xd0) = *(byte *)(lVar3 + 0xd0) & 0xfe;
  bVar4 = false;
LAB_14053a3e5:
  if (bVar4) {
    *(uint *)(lVar3 + 0xcc) = *(uint *)(lVar3 + 0xcc) & 0xffffffe3;
    *(uint *)(lVar3 + 0xcc) = *(uint *)(lVar3 + 0xcc) | 2;
    *(byte *)(lVar3 + 0xd0) = *(byte *)(lVar3 + 0xd0) & 0xfe;
  }
  return;
}



/* 14053a420  FUN_14053a420  size=366 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 366 bytes, 92 instrs, 13 branches; api: FUN_14014aa00; text: "Creating stars
   block "%s" "; callers: 2, callees: 9 */

ulonglong FUN_14053a420(undefined8 param_1,longlong param_2)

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
    puVar3 = (undefined8 *)FUN_1405407f0(lVar1,local_38);
    if (0xf < (ulonglong)puVar3[3]) {
      puVar3 = (undefined8 *)*puVar3;
    }
    FUN_14029dec0("Creating stars block \"%s\"\n",puVar3);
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
  if ((*(byte *)(lVar1 + 0xc0) & 8) == 0) {
    uVar4 = FUN_14053b5d0(param_1,lVar1,param_2 + 8,*(undefined4 *)(param_2 + 0x44));
  }
  else {
    uVar4 = FUN_14053a760();
  }
  if ((char)uVar4 != '\0') {
    if ((DAT_141a08730 == 2) && (DAT_141a07818 == '\0')) {
      bVar2 = FUN_1405d2a80(&DAT_141a07500,0x18,param_2);
      if (bVar2 == 0) {
        if (*(longlong *)(lVar1 + 0xdc) != 0) {
          thunk_FUN_14014aa00();
        }
        *(undefined8 *)(lVar1 + 0xdc) = 0;
        FUN_1405d27b0(lVar1 + 0xc4);
      }
    }
    else {
      bVar2 = FUN_14053a250(param_1,param_2);
    }
    uVar4 = (ulonglong)bVar2;
  }
  return uVar4;
}



/* 14053a5a0  FUN_14053a5a0  size=247 */

/* [analysis] engine; 247 bytes, 65 instrs, 8 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

undefined8 FUN_14053a5a0(longlong param_1,longlong param_2,longlong param_3)

{
  longlong *plVar1;
  int *piVar2;
  char cVar3;
  undefined4 uVar4;
  longlong lVar5;
  
  plVar1 = (longlong *)(param_2 + 0xc4);
  cVar3 = FUN_140540e40(plVar1);
  if (cVar3 == '\0') {
    thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0xdc));
    *(undefined8 *)(param_2 + 0xdc) = 0;
    if (*plVar1 == 0) goto LAB_14053a66e;
    (*DAT_140800db8)();
  }
  else {
    lVar5 = FUN_1401bfe60(param_3);
    if (((lVar5 != 0) && (*(short *)(lVar5 + 0x6a) != -1)) &&
       (lVar5 = (longlong)*(short *)(lVar5 + 0x6a) * 0x1b0 + DAT_1407fae98,
       (*(byte *)(lVar5 + 0x88) & 1) != 0)) {
      piVar2 = (int *)(*(longlong *)(lVar5 + 0x60) + 0x48 +
                      (longlong)*(int *)(param_3 + 0x14) * 0x70);
      *piVar2 = *piVar2 + *(int *)(param_2 + 0xd8);
      *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + *(int *)(param_2 + 0xd8);
      uVar4 = FUN_1405408b0(param_2);
      FUN_14053d6f0(*(int *)(param_2 + 0xd8),*(int *)(param_2 + 0xd8) * 0x18,uVar4);
      return 1;
    }
    if (*plVar1 == 0) goto LAB_14053a66e;
    (*DAT_140800db8)();
  }
  *plVar1 = 0;
LAB_14053a66e:
  *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) & 0xc8000000;
  *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) | 0x8000000;
  *(byte *)(param_2 + 0xd0) = *(byte *)(param_2 + 0xd0) & 0xfe;
  return 0;
}



/* 14053a6a0  FUN_14053a6a0  size=179 */

/* [analysis] engine; 179 bytes, 51 instrs, 4 branches; api: FUN_14014aa00; callers: 0, callees: 3
    */

undefined8 FUN_14053a6a0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  char cVar2;
  
  plVar1 = (longlong *)(param_2 + 0xc4);
  cVar2 = FUN_140540e40(plVar1);
  if (cVar2 != '\0') {
    *(int *)(param_1 + 0xb0) = *(int *)(param_1 + 0xb0) + *(int *)(param_2 + 0xd8);
    FUN_14053d6f0();
    return 1;
  }
  FUN_140335eb0(param_2 + 0xec);
  thunk_FUN_14014aa00(*(undefined8 *)(param_2 + 0xdc));
  *(undefined8 *)(param_2 + 0xdc) = 0;
  if (*plVar1 != 0) {
    (*DAT_140800db8)();
    *plVar1 = 0;
  }
  *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) & 0xc8000000;
  *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) | 0x8000000;
  *(byte *)(param_2 + 0xd0) = *(byte *)(param_2 + 0xd0) & 0xfe;
  return 0;
}



/* 14053a760  FUN_14053a760  size=3675 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3675 bytes, 761 instrs, 77 branches; api: FUN_14014aa00; text:
   "StarNodeCache.CreateClusterBlock(): StarBlock of node "%s" already exi..."
   "seStarNodeCache::CreateClusterBlock(): Can't allocate memory for %d st..."; callers: 1, callees:
   17 */

undefined8 FUN_14053a760(longlong param_1,longlong param_2,longlong param_3,int param_4)

{
  double dVar1;
  double dVar2;
  undefined4 *puVar3;
  undefined1 auVar4 [16];
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined4 *puVar7;
  float *pfVar8;
  char cVar9;
  longlong lVar10;
  int iVar11;
  undefined4 *puVar12;
  int iVar13;
  uint uVar14;
  ulonglong uVar15;
  int iVar16;
  longlong lVar17;
  uint uVar18;
  longlong lVar19;
  uint uVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float extraout_XMM0_Da;
  float fVar24;
  undefined1 auVar25 [16];
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar26 [16];
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auStackY_178 [32];
  longlong local_138;
  longlong local_130;
  undefined1 local_118;
  undefined7 uStack_117;
  undefined8 local_108;
  ulonglong uStack_100;
  ulonglong local_f8;
  
  local_f8 = DAT_140759980 ^ (ulonglong)auStackY_178;
  if (*(longlong *)(param_2 + 0xdc) != 0) {
    puVar5 = (undefined8 *)FUN_1405407f0(param_2,&local_118);
    if (0xf < (ulonglong)puVar5[3]) {
      puVar5 = (undefined8 *)*puVar5;
    }
    FUN_14029dfe0("StarNodeCache.CreateClusterBlock(): StarBlock of node \"%s\" already exists!\n",
                  puVar5);
    if (0xf < uStack_100) {
      if ((0xfff < uStack_100 + 1) &&
         (0x1f < (CONCAT71(uStack_117,local_118) -
                 *(longlong *)(CONCAT71(uStack_117,local_118) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_108 = 0;
    uStack_100 = 0xf;
    local_118 = 0;
    if (*(longlong *)(param_2 + 0xc4) != 0) {
      (*DAT_140800db8)();
      *(undefined8 *)(param_2 + 0xc4) = 0;
    }
    *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) & 0xc8000000;
    *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) | 0x8000000;
    *(byte *)(param_2 + 0xd0) = *(byte *)(param_2 + 0xd0) & 0xfe;
    return 1;
  }
  lVar17 = *(longlong *)(param_2 + 0x50);
  if ((lVar17 == 0) || (*(short *)(lVar17 + 0x6a) == -1)) {
    lVar17 = *(longlong *)(param_2 + 0xc4);
LAB_14053b511:
    if (lVar17 != 0) {
      (*DAT_140800db8)();
LAB_14053b51e:
      *(undefined8 *)(param_2 + 0xc4) = 0;
    }
  }
  else {
    lVar10 = (longlong)*(short *)(lVar17 + 0x6a) * 0x1b0;
    if ((*(byte *)(lVar10 + 0x88 + DAT_1407fae98) & 1) == 0) {
LAB_14053a8d0:
      lVar17 = *(longlong *)(param_2 + 0xc4);
      goto LAB_14053b511;
    }
    iVar11 = *(int *)(param_3 + 0x14);
    if ((iVar11 < 0) || (*(int *)(lVar10 + 0x38 + DAT_1407fae98) <= iVar11)) goto LAB_14053a8d0;
    lVar19 = (longlong)iVar11 * 0x70 + *(longlong *)(lVar10 + 0x60 + DAT_1407fae98);
    iVar13 = (*(int *)(lVar19 + 0x4c) << 4) >> 0x1c;
    fVar27 = *(float *)(lVar19 + 8);
    fVar21 = (float)FUN_1405eb2b0(fVar27 * 4.656613e-10 * 0.5 + 0.5);
    fVar29 = *(float *)(lVar19 + 0xc);
    fVar22 = (float)FUN_1405eb2b0(fVar29 * 4.656613e-10 * 0.5 + 0.5);
    fVar30 = *(float *)(lVar19 + 0x10);
    fVar23 = (float)FUN_1405eb2b0(fVar30 * 4.656613e-10 * 0.5 + 0.5);
    iVar11 = (*(int *)(param_2 + 0x9c) * 0x24db + 0x1331 +
             *(int *)(param_2 + 0x98) * 0x1430 + *(int *)(param_2 + 0xa0) * 0x56a) *
             *(int *)(lVar17 + 0x60) + (int)(fVar30 - (fVar23 + fVar23) * 2.1474836e+09) * -0x73603d
             + (int)(fVar27 - (fVar21 + fVar21) * 2.1474836e+09) * 0x7f6f4d +
             (int)(fVar29 - (fVar22 + fVar22) * 2.1474836e+09) * 0x4ceff;
    lVar10 = *(longlong *)ThreadLocalStoragePointer;
    *(int *)(lVar10 + 0x24) = iVar11;
    *(int *)(lVar10 + 0x20) = iVar11;
    if ((iVar13 == 3) && (*(int *)(param_2 + 0xd8) == 0)) {
      *(undefined4 *)(param_2 + 0xd8) = 0x40;
    }
    iVar11 = *(int *)(param_1 + 0xf0) + -1;
    iVar16 = 0;
    if (param_4 < 0) {
      param_4 = 0;
    }
    else if (iVar11 < param_4) {
      param_4 = iVar11;
    }
    puVar3 = *(undefined4 **)(*(longlong *)(param_1 + 0xf8) + (longlong)param_4 * 8);
    uVar14 = 0;
    dVar1 = *(double *)(param_2 + 0x70);
    dVar2 = *(double *)(param_2 + 0x68);
    fVar29 = (float)*(double *)(param_2 + 0x60);
    fVar27 = (float)*(double *)(param_2 + 0x88);
    fVar30 = (float)*(double *)(param_2 + 0x80);
    fVar22 = (float)*(double *)(param_2 + 0x78);
    fVar21 = *(float *)(lVar19 + 0x28) * *(float *)(lVar19 + 0x28);
    if (iVar13 == 3) {
      fVar29 = 0.0;
      if (0 < *(int *)(param_2 + 0xd8)) {
        puVar7 = puVar3 + 2;
        do {
          if ((0x3fff < (int)uVar14) || (*(float *)(lVar19 + 0x24) <= fVar29)) break;
          puVar7[2] = 0xfe967699;
          puVar7[1] = 0xfe967699;
          *puVar7 = 0xfe967699;
          puVar7[-1] = 0xfe967699;
          puVar7[-2] = 0xfe967699;
          puVar7[6] = 0xfe967699;
          puVar7[5] = 0xfe967699;
          puVar7[4] = 0xfe967699;
          puVar7[3] = 0xfe967699;
          puVar7[7] = 0x7fff;
          puVar7[9] = 0;
          *(undefined2 *)(puVar7 + 8) = 0xffff;
          FUN_140441860(puVar3 + (longlong)(int)uVar14 * 0xf + 0xc,1.0 / *(float *)(lVar19 + 0x44));
          if ((float)puVar7[0xb] * (float)puVar7[0xb] + (float)puVar7[10] * (float)puVar7[10] +
              (float)puVar7[0xc] * (float)puVar7[0xc] <= 1.0) {
            puVar7[5] = *(undefined4 *)(lVar19 + 0x3c);
            puVar7[6] = *(undefined4 *)(lVar19 + 0x40);
            FUN_1401d6c60(puVar7 + -2);
            if ((float)puVar7[-2] <= *(float *)(lVar19 + 0x24) * 0.5) {
              puVar7[10] = fVar22 * (float)puVar7[10];
              puVar7[0xb] = fVar30 * (float)puVar7[0xb];
              puVar7[0xc] = fVar27 * (float)puVar7[0xc];
              fVar21 = (float)puVar7[1] * 695700.0 * 3.2407792e-14;
              puVar7[9] = fVar21 * fVar21;
              *(undefined2 *)(puVar7 + 8) = 0xffff;
              fVar29 = fVar29 + (float)puVar7[-2];
              uVar14 = uVar14 + 1;
              puVar7 = puVar7 + 0xf;
            }
          }
        } while ((int)uVar14 < *(int *)(param_2 + 0xd8));
      }
      *(float *)(lVar19 + 0x24) = fVar29;
    }
    else {
      if (*(float *)(lVar19 + 0x44) < 0.0) {
        FUN_1405eeca0();
        fVar23 = extraout_XMM0_Da;
      }
      else {
        fVar23 = SQRT(*(float *)(lVar19 + 0x44));
      }
      uVar15 = (ulonglong)(uint)fVar29;
      fVar23 = fVar23 * 7.3;
      if (5.0 <= fVar23) {
        fVar32 = 30.0;
        if (fVar23 <= 30.0) {
          fVar32 = fVar23;
        }
      }
      else {
        fVar32 = 5.0;
      }
      iVar11 = (*(int *)(lVar19 + 0x4c) << 4) >> 0x1c;
      cVar9 = (iVar11 == 1) + '\x03';
      if (*(int *)(param_2 + 0x9c) == 0) {
        iVar13 = FUN_140471df0(cVar9,*(undefined4 *)(param_3 + 0x10),*(undefined4 *)(param_3 + 0x14)
                               ,0);
        if ((iVar13 == -1) && ((iVar11 == 1 || (0.01 < *(float *)(lVar19 + 0x3c))))) {
          uVar14 = 1;
          puVar3[4] = 0xfe967699;
          puVar3[3] = 0xfe967699;
          puVar3[2] = 0xfe967699;
          puVar3[1] = 0xfe967699;
          *puVar3 = 0xfe967699;
          puVar3[8] = 0xfe967699;
          puVar3[7] = 0xfe967699;
          puVar3[6] = 0xfe967699;
          puVar3[5] = 0xfe967699;
          *(undefined8 *)(puVar3 + 0xb) = 0;
          *(undefined2 *)(puVar3 + 10) = 0xffff;
          *(undefined8 *)(puVar3 + 0xd) = 0;
          puVar3[9] = 0x5e80;
          fVar29 = (float)FUN_140443d50();
          fVar21 = (float)FUN_140443d50();
          if (iVar11 == 1) {
            uVar6 = 0x40400000;
            fVar23 = (float)FUN_140443d50();
            fVar24 = (float)FUN_1405eca10(*(float *)(lVar17 + 0x20) / 13700.0,uVar6);
            puVar3[2] = fVar23 * fVar24;
            fVar23 = fVar23 * fVar24 * 1e+06;
            fVar31 = fVar29 * 100000.0;
            if (fVar29 * 100000.0 <= fVar23) {
              fVar31 = fVar21 * 1e+10;
              goto LAB_14053ad16;
            }
          }
          else {
            fVar23 = (float)FUN_140443d50();
            fVar24 = *(float *)(lVar19 + 0x3c) / 13.0;
            if (fVar24 < 0.0) {
              fVar24 = (float)FUN_1405eeca0();
            }
            else {
              fVar24 = SQRT(fVar24);
            }
            puVar3[2] = fVar23 * fVar24;
            fVar31 = fVar29 * 100.0;
            fVar23 = fVar23 * fVar24 * 10000.0;
            if (fVar31 <= fVar23) {
              fVar31 = fVar21 * 100000.0;
LAB_14053ad16:
              if (fVar23 <= fVar31) {
                fVar31 = fVar23;
              }
            }
          }
          puVar3[2] = fVar31;
          puVar3[3] = fVar31 * 4.245005e-06;
          puVar3[4] = 0;
          *puVar3 = 0x447a0000;
          puVar3[5] = 0x3fc00000;
          puVar3[6] = 0x3f800000;
          puVar3[7] = *(undefined4 *)(lVar19 + 0x3c);
          puVar3[8] = 0;
          fVar29 = fVar31 * 4.245005e-06 * 695700.0 * 3.2407792e-14;
          puVar3[0xb] = fVar29 * fVar29;
          *(undefined2 *)(puVar3 + 10) = 0xffff;
        }
        if ((int)uVar14 < *(int *)(param_2 + 0xd8)) {
          lVar17 = 0x24;
          local_138 = 0x24;
          puVar7 = puVar3 + (ulonglong)uVar14 * 0xf + 2;
          uVar20 = uVar14;
          do {
            if (0x3fff < (int)uVar14) break;
            puVar7[2] = 0xfe967699;
            puVar7[1] = 0xfe967699;
            *puVar7 = 0xfe967699;
            puVar7[-1] = 0xfe967699;
            puVar7[-2] = 0xfe967699;
            puVar7[6] = 0xfe967699;
            puVar7[5] = 0xfe967699;
            puVar7[4] = 0xfe967699;
            puVar7[3] = 0xfe967699;
            puVar7[7] = 0x7fff;
            puVar7[9] = 0;
            *(undefined2 *)(puVar7 + 8) = 0xffff;
            FUN_140441720(puVar3 + (longlong)(int)uVar14 * 0xf + 0xc);
            fVar29 = (float)puVar7[0xc];
            fVar21 = (float)puVar7[10];
            fVar23 = (float)puVar7[0xb];
            fVar24 = fVar23 * fVar23 + fVar21 * fVar21 + fVar29 * fVar29;
            if (fVar24 <= 1.0) {
              uVar18 = *(int *)(*(longlong *)ThreadLocalStoragePointer + lVar17) * 0x19660d +
                       0x3c6ef35f;
              *(uint *)(*(longlong *)ThreadLocalStoragePointer + lVar17) = uVar18;
              if (fVar24 < 0.0) {
                fVar24 = (float)FUN_1405eeca0();
              }
              else {
                fVar24 = SQRT(fVar24);
              }
              fVar31 = (float)FUN_140154280(-fVar32 * fVar24);
              if ((float)uVar18 * 2.3283064e-10 <= fVar31) {
                puVar7[10] = fVar21 * fVar22;
                puVar7[0xb] = fVar23 * fVar30;
                puVar7[0xc] = fVar29 * fVar27;
                puVar7[5] = *(undefined4 *)(lVar19 + 0x3c);
                puVar7[6] = -fVar24;
                lVar17 = DAT_140808418;
                if (iVar11 != 1) {
                  lVar17 = DAT_140808420;
                }
                puVar12 = (undefined4 *)(lVar17 + (longlong)*(int *)(param_2 + 0x9c) * 0x10);
                FUN_1401d63b0(puVar3 + (longlong)(int)uVar14 * 0xf,cVar9,*puVar12,puVar12[1]);
                fVar29 = (float)puVar7[1] * 695700.0 * 3.2407792e-14;
                puVar7[9] = fVar29 * fVar29;
                *(undefined2 *)(puVar7 + 8) = 0xffff;
                uVar14 = uVar14 + 1;
                puVar7 = puVar7 + 0xf;
              }
              lVar17 = local_138;
            }
            uVar20 = uVar20 + 1;
          } while ((int)uVar20 < *(int *)(param_2 + 0xd8));
        }
      }
      else {
        iVar13 = 0;
        if (0 < *(int *)(param_2 + 0xd8)) {
          lVar17 = 0x24;
          local_130 = 0x24;
          puVar7 = puVar3 + 2;
          do {
            if (0x3fff < (int)uVar14) break;
            puVar7[2] = 0xfe967699;
            puVar7[1] = 0xfe967699;
            *puVar7 = 0xfe967699;
            puVar7[-1] = 0xfe967699;
            puVar7[-2] = 0xfe967699;
            puVar7[6] = 0xfe967699;
            puVar7[5] = 0xfe967699;
            puVar7[4] = 0xfe967699;
            puVar7[3] = 0xfe967699;
            puVar7[7] = 0x7fff;
            puVar7[9] = 0;
            *(undefined2 *)(puVar7 + 8) = 0xffff;
            fVar28 = fVar27;
            FUN_140441720(puVar3 + (longlong)(int)uVar14 * 0xf + 0xc);
            fVar23 = (float)puVar7[0xc];
            fVar24 = (float)puVar7[0xb];
            fVar31 = (float)puVar7[10];
            puVar7[10] = fVar22 * fVar31;
            puVar7[0xb] = fVar30 * fVar24;
            puVar7[0xc] = fVar28 * fVar23;
            fVar28 = fVar28 * fVar23 + (float)dVar1;
            fVar23 = fVar30 * fVar24 + (float)dVar2;
            fVar24 = fVar22 * fVar31 + (float)uVar15;
            fVar23 = fVar24 * fVar24 + fVar23 * fVar23 + fVar28 * fVar28;
            if (fVar23 <= fVar21) {
              uVar20 = *(int *)(*(longlong *)ThreadLocalStoragePointer + lVar17) * 0x19660d +
                       0x3c6ef35f;
              *(uint *)(*(longlong *)ThreadLocalStoragePointer + lVar17) = uVar20;
              fVar24 = fVar23 / fVar21;
              if (fVar24 < 0.0) {
                auVar25._0_8_ = FUN_1405eeca0();
                auVar25._8_8_ = extraout_XMM0_Qb;
              }
              else {
                auVar25 = ZEXT416((uint)SQRT(fVar24));
              }
              auVar26._4_12_ = auVar25._4_12_;
              auVar26._0_4_ = auVar25._0_4_ * -fVar32;
              fVar24 = (float)FUN_140154280(auVar26._0_8_);
              lVar17 = local_130;
              if (fVar24 < (float)uVar20 * 2.3283064e-10) {
                uVar15 = (ulonglong)(uint)fVar29;
              }
              else {
                puVar7[5] = *(undefined4 *)(lVar19 + 0x3c);
                if (fVar23 < 0.0) {
                  fVar23 = (float)FUN_1405eeca0();
                }
                else {
                  fVar23 = SQRT(fVar23);
                }
                puVar7[6] = -fVar23;
                lVar10 = DAT_140808418;
                if (iVar11 != 1) {
                  lVar10 = DAT_140808420;
                }
                puVar12 = (undefined4 *)(lVar10 + (longlong)*(int *)(param_2 + 0x9c) * 0x10);
                FUN_1401d63b0(puVar3 + (longlong)(int)uVar14 * 0xf,cVar9,*puVar12,puVar12[1]);
                fVar23 = (float)puVar7[1] * 695700.0 * 3.2407792e-14;
                puVar7[9] = fVar23 * fVar23;
                *(undefined2 *)(puVar7 + 8) = 0xffff;
                uVar14 = uVar14 + 1;
                puVar7 = puVar7 + 0xf;
                uVar15 = (ulonglong)(uint)fVar29;
              }
            }
            iVar13 = iVar13 + 1;
          } while (iVar13 < *(int *)(param_2 + 0xd8));
        }
      }
    }
    fVar27 = 0.0;
    if ((int)uVar14 < 1) {
      *(uint *)(param_2 + 0xbc) = *(uint *)(param_2 + 0xbc) | 1;
      *(undefined4 *)(param_2 + 0xd8) = 0;
      *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) & 0xffffff63;
      *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) | 3;
      goto LAB_14053b539;
    }
    *(uint *)(param_2 + 0xd8) = uVar14;
    uVar15 = (ulonglong)(int)uVar14;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar15;
    uVar6 = SUB168(ZEXT816(0x3c) * auVar4,0);
    if (SUB168(ZEXT816(0x3c) * auVar4,8) != 0) {
      uVar6 = 0xffffffffffffffff;
    }
    lVar17 = FUN_1400ca748(uVar6,&PTR_14062d8a0);
    if (lVar17 == 0) {
      lVar17 = 0;
    }
    else {
      puVar7 = (undefined4 *)(lVar17 + 0xc);
      do {
        puVar7[1] = 0xfe967699;
        *puVar7 = 0xfe967699;
        puVar7[-1] = 0xfe967699;
        puVar7[-2] = 0xfe967699;
        puVar7[-3] = 0xfe967699;
        puVar7[5] = 0xfe967699;
        puVar7[4] = 0xfe967699;
        puVar7[3] = 0xfe967699;
        puVar7[2] = 0xfe967699;
        puVar7[6] = 0x7fff;
        *(undefined2 *)(puVar7 + 7) = 0xffff;
        *(undefined8 *)(puVar7 + 8) = 0;
        *(undefined8 *)(puVar7 + 10) = 0;
        puVar7 = puVar7 + 0xf;
        uVar15 = uVar15 - 1;
      } while (uVar15 != 0);
    }
    *(longlong *)(param_2 + 0xdc) = lVar17;
    if (lVar17 != 0) {
      FUN_1405f3b80(lVar17,puVar3,(longlong)*(int *)(param_2 + 0xd8) * 0x3c);
      if (*(int *)(param_2 + 0xd8) < 2) {
        *(undefined8 *)(param_2 + 0xe4) = 0;
      }
      else {
        fVar29 = 0.0;
        pfVar8 = *(float **)(param_2 + 0xdc);
        do {
          fVar30 = pfVar8[0xb];
          if (fVar27 < fVar30) {
            *(int *)(param_2 + 0xe8) = iVar16;
            fVar27 = fVar30;
          }
          fVar30 = *pfVar8;
          if (fVar29 < fVar30) {
            *(int *)(param_2 + 0xe4) = iVar16;
            fVar29 = fVar30;
          }
          iVar16 = iVar16 + 1;
          pfVar8 = pfVar8 + 0xf;
        } while (iVar16 < *(int *)(param_2 + 0xd8));
      }
      *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) & 0xffffff63;
      *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) | 1;
      *(byte *)(param_2 + 0xd0) = *(byte *)(param_2 + 0xd0) & 0xfe;
      return 1;
    }
    FUN_14029dca0("seStarNodeCache::CreateClusterBlock(): Can\'t allocate memory for %d stars\n",
                  *(int *)(param_2 + 0xd8));
    *(undefined4 *)(param_2 + 0xd8) = 0;
    if (*(longlong *)(param_2 + 0xc4) != 0) {
      (*DAT_140800db8)();
      goto LAB_14053b51e;
    }
  }
  *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) & 0xc8000000;
  *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) | 0x8000000;
LAB_14053b539:
  *(byte *)(param_2 + 0xd0) = *(byte *)(param_2 + 0xd0) & 0xfe;
  return 0;
}



/* 14053b5d0  FUN_14053b5d0  size=8191 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 8191 bytes, 1785 instrs, 162 branches; api: FUN_14014aa00,
   EnterCriticalSection (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text:
   "StarNodeCache.CreateGalaxyBlock(): StarBlock of node "%s" already exis..." "%i-%i-%I64d-%i"
   "StarNodeCache.CreateGalaxyBlock(): Galaxy "%s" is not cached! "
   "seStarNodeCache::CreateGalaxyBlock(): Can't allocate memory for %d sta..."; callers: 1, callees:
   19 */

undefined8 FUN_14053b5d0(longlong param_1,longlong param_2,int *param_3,int param_4)

{
  byte *pbVar1;
  undefined1 auVar2 [16];
  int iVar3;
  uint uVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 uVar7;
  float *pfVar8;
  ushort uVar9;
  longlong lVar10;
  int *piVar11;
  uint uVar12;
  undefined4 *puVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  longlong lVar17;
  int iVar18;
  int iVar19;
  float fVar20;
  double dVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  double dVar26;
  float fVar27;
  double dVar28;
  undefined1 auStackY_1e8 [32];
  float local_1a8;
  uint local_1a4;
  uint local_1a0;
  uint local_19c;
  char local_198;
  longlong local_190;
  byte local_188;
  longlong local_180;
  int *local_178;
  float local_170;
  float local_16c;
  float local_168;
  uint local_164;
  uint local_160;
  longlong local_158;
  longlong local_150;
  longlong local_148;
  longlong local_140;
  longlong local_138;
  longlong local_130;
  float local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  undefined8 uStack_108;
  float local_100;
  ulonglong local_f8;
  
  lVar14 = DAT_1407fae98;
  local_f8 = DAT_140759980 ^ (ulonglong)auStackY_1e8;
  iVar19 = 0;
  local_178 = param_3;
  if (*(longlong *)(param_2 + 0xdc) != 0) {
    puVar6 = (undefined8 *)FUN_1405407f0(param_2,&local_120);
    if (0xf < (ulonglong)puVar6[3]) {
      puVar6 = (undefined8 *)*puVar6;
    }
    FUN_14029dfe0("StarNodeCache.CreateGalaxyBlock(): StarBlock of node \"%s\" already exists!\n",
                  puVar6);
    if (0xf < uStack_108) {
      if ((0xfff < uStack_108 + 1) &&
         (0x1f < ((longlong)local_120 - *(longlong *)((longlong)local_120 - 8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_110 = 0;
    uStack_108 = 0xf;
    local_120 = (undefined8 *)((ulonglong)local_120 & 0xffffffffffffff00);
    if (*(longlong *)(param_2 + 0xc4) != 0) {
      (*DAT_140800db8)();
      *(undefined8 *)(param_2 + 0xc4) = 0;
    }
    *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) & 0xc8000000;
    *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) | 0x8000000;
LAB_14053d53f:
    *(byte *)(param_2 + 0xd0) = *(byte *)(param_2 + 0xd0) & 0xfe;
    return 1;
  }
  local_180 = *(longlong *)(param_2 + 0x50);
  if (local_180 == 0) {
    if (*param_3 == -1) {
      FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140686d0c);
    }
    else {
      FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%i-%i-%I64d-%i");
    }
    local_120 = (undefined8 *)0x0;
    uStack_118 = 0;
    local_110 = 0;
    uStack_108 = 0;
    lVar14 = -1;
    do {
      lVar14 = lVar14 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar14) != '\0');
    FUN_14001ae90(&local_120);
    puVar6 = &local_120;
    if (0xf < uStack_108) {
      puVar6 = local_120;
    }
    FUN_14029dfe0("StarNodeCache.CreateGalaxyBlock(): Galaxy \"%s\" is not cached!\n",puVar6);
    if (0xf < uStack_108) {
      if ((0xfff < uStack_108 + 1) &&
         (0x1f < (ulonglong)((longlong)local_120 + (-8 - local_120[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_110 = 0;
    uStack_108 = 0xf;
    local_120 = (undefined8 *)((ulonglong)local_120 & 0xffffffffffffff00);
  }
  else {
    local_190 = (longlong)*(short *)(local_180 + 0x6a) * 0x1b0;
    local_148 = DAT_1407fae98;
    if ((*(byte *)(local_190 + 0x88 + DAT_1407fae98) & 1) == 0) {
      lVar14 = *(longlong *)(param_2 + 0xc4);
      goto LAB_14053b81b;
    }
    local_158 = 0;
    local_1a0 = CONCAT22(local_1a0._2_2_,*(ushort *)(local_180 + 0x68) >> 0xf);
    if (((short)*(ushort *)(local_180 + 0x68) < 0) ||
       (local_158 = FUN_140266940(&DAT_140d8cd00,local_180), local_158 != 0)) {
      lVar17 = local_158;
      iVar3 = *(int *)(param_1 + 0xf0) + -1;
      if (param_4 < 0) {
        param_4 = 0;
      }
      else if (iVar3 < param_4) {
        param_4 = iVar3;
      }
      local_150 = *(longlong *)(*(longlong *)(param_1 + 0xf8) + (longlong)param_4 * 8);
      uVar16 = (ulonglong)*(uint *)(param_2 + 0x98);
      iVar3 = *(int *)(param_2 + 0x9c);
      uVar12 = (*(int *)(param_2 + 0xa0) * 0x56a + iVar3 * 0x24db +
               *(uint *)(param_2 + 0x98) * 0x1430) * *(int *)(local_180 + 0x60);
      local_140 = 0x24;
      lVar10 = *(longlong *)ThreadLocalStoragePointer;
      *(uint *)(lVar10 + 0x24) = uVar12;
      *(uint *)(lVar10 + 0x20) = uVar12;
      local_160 = *(ushort *)(local_180 + 8) & 0x100;
      local_168 = 0.0;
      local_16c = 0.0;
      local_170 = 0.0;
      lVar10 = local_190;
      local_1a4 = uVar12;
      if ((*(ushort *)(local_180 + 8) & 0x100) != 0) {
        FUN_140057bf0(local_180 + 0x30,&local_120);
        dVar21 = DAT_141a0c1a0 - (double)*(float *)(local_180 + 0x2c);
        dVar28 = DAT_141a0c198 - (double)*(float *)(local_180 + 0x28);
        dVar26 = DAT_141a0c190 - (double)*(float *)(local_180 + 0x24);
        local_168 = (float)(((double)(float)local_120 * dVar26 + (double)uStack_118._4_4_ * dVar28 +
                            (double)(float)uStack_108 * dVar21) - *(double *)(param_2 + 0x60));
        local_16c = (float)(((double)local_120._4_4_ * dVar26 + (double)(float)local_110 * dVar28 +
                            (double)uStack_108._4_4_ * dVar21) - *(double *)(param_2 + 0x68));
        local_170 = (float)(((double)(float)uStack_118 * dVar26 + (double)local_110._4_4_ * dVar28 +
                            (double)local_100 * dVar21) - *(double *)(param_2 + 0x70));
      }
      fVar27 = local_168;
      fVar25 = local_16c;
      fVar24 = local_170;
      iVar18 = 0;
      local_164 = CONCAT31((uint3)(*(uint *)(param_2 + 0xbc) >> 10),
                           (char)(*(uint *)(param_2 + 0xbc) >> 2)) & 0xffffff01;
      if ((lVar17 == 0) ||
         (local_198 = '\x01',
         *(int *)(lVar17 + 0x7e10) * *(int *)(lVar17 + 0x7e0c) * *(int *)(lVar17 + 0x7e08) * 0xc ==
         0)) {
        local_198 = '\0';
      }
      local_138 = *(longlong *)(DAT_140808428 + (ulonglong)*(ushort *)(local_180 + 10) * 8);
      if ((((iVar3 == 0) && ((uint)uVar16 != 0xffffffff)) && (0 < *(int *)(lVar10 + 0x44 + lVar14)))
         && (((uint)uVar16 < *(uint *)(lVar10 + 0x11c + lVar14) &&
             (local_130 = uVar16 * 0x60 + *(longlong *)(lVar10 + 0x130 + lVar14), local_130 != 0))))
      {
        local_1a8 = *(float *)(local_130 + 0x48);
        uVar16 = (ulonglong)(int)local_1a8;
        if ((local_1a8 != -NAN) && ((int)local_1a8 <= *(int *)(local_130 + 0x4c))) {
          lVar17 = uVar16 * 0x70;
          puVar13 = (undefined4 *)(local_150 + 8);
          do {
            fVar20 = (float)uVar16;
            lVar14 = *(longlong *)(lVar10 + 0x68 + lVar14);
            local_188 = *(byte *)(lVar17 + 0x48 + lVar14);
            if ((local_188 & 1) == 0) {
              iVar3 = 0;
              lVar10 = 0;
              if (0 < DAT_1419b2f64) {
                do {
                  lVar15 = (longlong)*(int *)(DAT_1419b3080 + lVar10 * 4) * 0x5a;
                  uVar12 = *(uint *)(lVar15 + 0x3c + DAT_1419b2f78);
                  if ((uVar12 >> 0x19 & 1) != 0) {
                    if ((uVar12 & 0x1000000) == 0) {
                      uVar4 = 0xffffffff;
                    }
                    else {
                      uVar4 = uVar12 & 0xffffff;
                      if (uVar4 == 0xffffff) {
                        uVar4 = 0xffffffff;
                      }
                    }
                    uVar16 = (ulonglong)(uint)local_1a8;
                    if (uVar4 == local_178[4]) {
                      if ((uVar12 & 0x1000000) == 0) {
                        fVar20 = -NAN;
                      }
                      else {
                        fVar20 = *(float *)(lVar15 + 0x40 + DAT_1419b2f78);
                      }
                      if (fVar20 == local_1a8) {
                        iVar3 = *(int *)(DAT_1419b3080 + lVar10 * 4);
                        *(int *)(lVar17 + 0x38 + lVar14) = iVar3;
                        fVar20 = local_1a8;
                        if (iVar3 == -1) goto LAB_14053bbff;
                        *(byte *)(lVar17 + 0x48 + lVar14) = local_188 | 2;
                        goto LAB_14053bda4;
                      }
                    }
                  }
                  fVar20 = (float)uVar16;
                  iVar3 = iVar3 + 1;
                  lVar10 = lVar10 + 1;
                } while (iVar3 < DAT_1419b2f64);
              }
              *(undefined4 *)(lVar17 + 0x38 + lVar14) = 0xffffffff;
LAB_14053bbff:
              local_19c = (*(int *)(lVar17 + 0x44 + lVar14) << 4) >> 0x1c;
              if ((local_19c == 2) || (local_19c == 3)) {
                if ((iVar18 == *(int *)(param_2 + 0xd8)) || (iVar18 == 0x4000)) break;
                puVar13[2] = 0xfe967699;
                puVar13[1] = 0xfe967699;
                *puVar13 = 0xfe967699;
                puVar13[-1] = 0xfe967699;
                puVar13[-2] = 0xfe967699;
                puVar13[6] = 0xfe967699;
                puVar13[5] = 0xfe967699;
                puVar13[4] = 0xfe967699;
                puVar13[3] = 0xfe967699;
                puVar13[7] = 0x7fff;
                puVar13[9] = 0;
                *(undefined2 *)(puVar13 + 8) = 0xffff;
                puVar13[10] = (float)((double)*(float *)(lVar17 + 8 + lVar14) -
                                     *(double *)(param_2 + 0x60));
                puVar13[0xb] = (float)((double)*(float *)(lVar17 + 0xc + lVar14) -
                                      *(double *)(param_2 + 0x68));
                puVar13[0xc] = (float)((double)*(float *)(lVar17 + 0x10 + lVar14) -
                                      *(double *)(param_2 + 0x70));
                fVar23 = *(float *)(lVar17 + 8 + lVar14) / *(float *)(local_180 + 0x40);
                fVar20 = *(float *)(lVar17 + 0xc + lVar14) / *(float *)(local_180 + 0x44);
                fVar22 = *(float *)(lVar17 + 0x10 + lVar14) / *(float *)(local_180 + 0x48);
                fVar20 = fVar23 * fVar23 + fVar20 * fVar20 + fVar22 * fVar22;
                if (fVar20 < 0.0) {
                  fVar20 = (float)FUN_1405eeca0();
                }
                else {
                  fVar20 = SQRT(fVar20);
                }
                puVar13[6] = fVar20;
                FUN_1401d5c50((longlong)iVar18 * 0x3c + local_150,(local_19c != 2) + '\x05');
                fVar20 = (float)puVar13[1] * 695700.0 * 3.2407792e-14;
                puVar13[9] = fVar20 * fVar20;
                *(undefined2 *)(puVar13 + 8) = 0xffff;
                *(int *)(lVar17 + 0x38 + lVar14) = iVar18;
                pbVar1 = (byte *)(lVar17 + 0x48 + lVar14);
                *pbVar1 = *pbVar1 & 0xfd;
                iVar18 = iVar18 + 1;
                puVar13 = puVar13 + 0xf;
                fVar20 = local_1a8;
              }
LAB_14053bda4:
              lVar10 = local_190;
            }
            local_1a8 = (float)((int)fVar20 + 1);
            uVar16 = (ulonglong)(uint)local_1a8;
            lVar17 = lVar17 + 0x70;
            lVar14 = local_148;
          } while ((int)local_1a8 <= *(int *)(local_130 + 0x4c));
          uVar12 = local_1a4;
        }
      }
      lVar14 = (longlong)iVar18;
      if (local_198 == '\0') {
        lVar17 = local_180;
        if ((char)local_1a0 == '\0') {
          local_19c = 0x4000;
          if (*(uint *)(param_2 + 0xa8) < 0x4000) {
            local_19c = *(uint *)(param_2 + 0xa8);
          }
          lVar10 = *(longlong *)ThreadLocalStoragePointer;
          *(uint *)(lVar10 + local_140) = uVar12 * 0x3b1b;
          *(uint *)(lVar10 + 0x20) = uVar12 * 0x38f0;
          iVar3 = 0;
          if (0 < (int)local_19c) {
            local_148 = (longlong)(int)local_19c;
            piVar11 = (int *)&DAT_00000024;
            local_178 = (int *)&DAT_00000024;
            puVar13 = (undefined4 *)(local_150 + 8 + lVar14 * 0x3c);
            do {
              if (((lVar14 == local_148) || (iVar18 == *(int *)(param_2 + 0xd8))) ||
                 (lVar14 == 0x4000)) break;
              puVar13[2] = 0xfe967699;
              puVar13[1] = 0xfe967699;
              *puVar13 = 0xfe967699;
              puVar13[-1] = 0xfe967699;
              puVar13[-2] = 0xfe967699;
              puVar13[6] = 0xfe967699;
              puVar13[5] = 0xfe967699;
              puVar13[4] = 0xfe967699;
              puVar13[3] = 0xfe967699;
              puVar13[7] = 0x7fff;
              puVar13[9] = 0;
              *(undefined2 *)(puVar13 + 8) = 0xffff;
              dVar21 = *(double *)(param_2 + 0x78);
              uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + (longlong)piVar11) *
                       0x19660d + 0x3c6ef35f;
              *(uint *)(*(longlong *)ThreadLocalStoragePointer + (longlong)piVar11) = uVar12;
              fVar27 = (float)((double)((float)(dVar21 + dVar21) * (float)uVar12 * 2.3283064e-10) -
                              dVar21);
              puVar13[10] = fVar27;
              dVar21 = *(double *)(param_2 + 0x80);
              uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + (longlong)piVar11) *
                       0x19660d + 0x3c6ef35f;
              *(uint *)(*(longlong *)ThreadLocalStoragePointer + (longlong)piVar11) = uVar12;
              fVar25 = (float)((double)((float)(dVar21 + dVar21) * (float)uVar12 * 2.3283064e-10) -
                              dVar21);
              puVar13[0xb] = fVar25;
              dVar21 = *(double *)(param_2 + 0x88);
              uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + (longlong)piVar11) *
                       0x19660d + 0x3c6ef35f;
              *(uint *)(*(longlong *)ThreadLocalStoragePointer + (longlong)piVar11) = uVar12;
              fVar24 = (float)((double)((float)(dVar21 + dVar21) * (float)uVar12 * 2.3283064e-10) -
                              dVar21);
              puVar13[0xc] = fVar24;
              fVar27 = (float)(((double)fVar27 + *(double *)(param_2 + 0x60)) /
                              (double)*(float *)(lVar17 + 0x40));
              fVar25 = (float)(((double)fVar25 + *(double *)(param_2 + 0x68)) /
                              (double)*(float *)(lVar17 + 0x44));
              fVar20 = (float)(((double)fVar24 + *(double *)(param_2 + 0x70)) /
                              (double)*(float *)(lVar17 + 0x48));
              fVar24 = fVar27 * fVar27 + fVar25 * fVar25 + fVar20 * fVar20;
              if (fVar24 < 1.0) {
                FUN_1402e44d0(local_158 + 0x7ec0,fVar27,fVar25,&local_1a8);
                if (fVar25 * 3.0 * fVar25 * 3.0 + fVar27 * 3.0 * fVar27 * 3.0 +
                    fVar20 * 120.0 * fVar20 * 120.0 < 0.0) {
                  FUN_1405eeca0();
                }
                fVar25 = (float)FUN_140154280();
                local_1a8 = local_1a8 * fVar25;
                uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + (longlong)local_178) *
                         0x19660d + 0x3c6ef35f;
                *(uint *)(*(longlong *)ThreadLocalStoragePointer + (longlong)local_178) = uVar12;
                if ((float)uVar12 * 2.3283064e-10 <= local_1a8) {
                  if (fVar24 < 0.0) {
                    fVar24 = (float)FUN_1405eeca0();
                  }
                  else {
                    fVar24 = SQRT(fVar24);
                  }
                  puVar13[6] = fVar24;
                  FUN_1401d63b0(puVar13 + -2,1,
                                *(undefined4 *)
                                 (local_138 + (longlong)*(int *)(param_2 + 0x9c) * 0x10),
                                *(undefined4 *)
                                 (local_138 + 4 + (longlong)*(int *)(param_2 + 0x9c) * 0x10));
                  if (local_160 == 0) {
LAB_14053c1ea:
                    fVar24 = (float)puVar13[1] * 695700.0 * 3.2407792e-14;
                    puVar13[9] = fVar24 * fVar24;
                    *(undefined2 *)(puVar13 + 8) = 0xffff;
                    iVar18 = iVar18 + 1;
                    lVar14 = lVar14 + 1;
                    puVar13 = puVar13 + 0xf;
                  }
                  else {
                    fVar24 = ((float)puVar13[10] - local_168) * ((float)puVar13[10] - local_168) +
                             ((float)puVar13[0xb] - local_16c) * ((float)puVar13[0xb] - local_16c) +
                             ((float)puVar13[0xc] - local_170) * ((float)puVar13[0xc] - local_170);
                    if ((float)puVar13[-2] <= fVar24 * _DAT_140830d5c) {
                      uVar9 = (ushort)((uint)puVar13[7] >> 0xb) & 0xf;
                      if (uVar9 < 0xb) {
                        if ((uVar9 == 7) && (6 < ((byte)((uint)puVar13[7] >> 7) & 0xf))) {
                          fVar25 = DAT_140830dcc;
                        }
                        else {
                          fVar25 = DAT_140830dc8;
                        }
                      }
                      else {
                        fVar25 = DAT_140850478;
                      }
                      if (fVar25 < fVar24) goto LAB_14053c1ea;
                    }
                  }
                }
                piVar11 = local_178;
                lVar17 = local_180;
              }
              iVar3 = iVar3 + 1;
            } while (iVar3 < (int)local_19c);
            uVar12 = local_1a4;
          }
          *(int *)(param_2 + 0xa8) = iVar18;
          uVar4 = 0x4000U - iVar18;
          if (*(uint *)(param_2 + 0xac) < 0x4000U - iVar18) {
            uVar4 = *(uint *)(param_2 + 0xac);
          }
          lVar14 = *(longlong *)ThreadLocalStoragePointer;
          *(uint *)(lVar14 + local_140) = uVar12 * 0x1651d;
          *(uint *)(lVar14 + 0x20) = uVar12 * 0x8970;
          local_1a8 = 0.0;
          local_19c = iVar18;
          if (0 < (int)uVar4) {
            local_190 = (longlong)iVar18;
            piVar11 = (int *)&DAT_00000024;
            local_178 = (int *)&DAT_00000024;
            uVar12 = 0;
            local_1a0 = 0;
            puVar13 = (undefined4 *)(local_150 + 8 + local_190 * 0x3c);
            do {
              if (((uVar12 == uVar4) || (iVar18 == *(int *)(param_2 + 0xd8))) ||
                 (local_190 == 0x4000)) break;
              puVar13[2] = 0xfe967699;
              puVar13[1] = 0xfe967699;
              *puVar13 = 0xfe967699;
              puVar13[-1] = 0xfe967699;
              puVar13[-2] = 0xfe967699;
              puVar13[6] = 0xfe967699;
              puVar13[5] = 0xfe967699;
              puVar13[4] = 0xfe967699;
              puVar13[3] = 0xfe967699;
              puVar13[7] = 0x7fff;
              puVar13[9] = 0;
              *(undefined2 *)(puVar13 + 8) = 0xffff;
              dVar21 = *(double *)(param_2 + 0x78);
              uVar5 = *(int *)(*(longlong *)ThreadLocalStoragePointer + (longlong)piVar11) *
                      0x19660d + 0x3c6ef35f;
              *(uint *)(*(longlong *)ThreadLocalStoragePointer + (longlong)piVar11) = uVar5;
              fVar27 = (float)((double)((float)(dVar21 + dVar21) * (float)uVar5 * 2.3283064e-10) -
                              dVar21);
              puVar13[10] = fVar27;
              dVar21 = *(double *)(param_2 + 0x80);
              uVar5 = *(int *)(*(longlong *)ThreadLocalStoragePointer + (longlong)piVar11) *
                      0x19660d + 0x3c6ef35f;
              *(uint *)(*(longlong *)ThreadLocalStoragePointer + (longlong)piVar11) = uVar5;
              fVar25 = (float)((double)((float)(dVar21 + dVar21) * (float)uVar5 * 2.3283064e-10) -
                              dVar21);
              puVar13[0xb] = fVar25;
              dVar21 = *(double *)(param_2 + 0x88);
              uVar5 = *(int *)(*(longlong *)ThreadLocalStoragePointer + (longlong)piVar11) *
                      0x19660d + 0x3c6ef35f;
              *(uint *)(*(longlong *)ThreadLocalStoragePointer + (longlong)piVar11) = uVar5;
              fVar24 = (float)((double)((float)(dVar21 + dVar21) * (float)uVar5 * 2.3283064e-10) -
                              dVar21);
              puVar13[0xc] = fVar24;
              fVar27 = (float)(((double)fVar27 + *(double *)(param_2 + 0x60)) /
                              (double)*(float *)(lVar17 + 0x40));
              fVar25 = (float)(((double)fVar25 + *(double *)(param_2 + 0x68)) /
                              (double)*(float *)(lVar17 + 0x44));
              fVar24 = (float)(((double)fVar24 + *(double *)(param_2 + 0x70)) /
                              (double)*(float *)(lVar17 + 0x48));
              if (1.0 <= fVar27 * fVar27 + fVar25 * fVar25 + fVar24 * fVar24) {
LAB_14053c638:
              }
              else {
                fVar24 = fVar25 * 3.0 * fVar25 * 3.0 + fVar27 * 3.0 * fVar27 * 3.0 +
                         fVar24 * 120.0 * fVar24 * 120.0;
                if (fVar24 < 0.0) {
                  fVar24 = (float)FUN_1405eeca0();
                  piVar11 = local_178;
                }
                else {
                  fVar24 = SQRT(fVar24);
                }
                puVar13[6] = fVar24;
                uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + (longlong)piVar11) *
                         0x19660d + 0x3c6ef35f;
                *(uint *)(*(longlong *)ThreadLocalStoragePointer + (longlong)piVar11) = uVar12;
                fVar24 = (float)FUN_140154280();
                if (fVar24 < (float)uVar12 * 2.3283064e-10) {
LAB_14053c624:
                  piVar11 = local_178;
                  lVar17 = local_180;
                  uVar12 = local_1a0;
                  goto LAB_14053c638;
                }
                FUN_1401d63b0(puVar13 + -2,1,
                              *(undefined4 *)(local_138 + (longlong)*(int *)(param_2 + 0x9c) * 0x10)
                              ,*(undefined4 *)
                                (local_138 + 4 + (longlong)*(int *)(param_2 + 0x9c) * 0x10));
                if (local_160 != 0) {
                  fVar24 = ((float)puVar13[10] - local_168) * ((float)puVar13[10] - local_168) +
                           ((float)puVar13[0xb] - local_16c) * ((float)puVar13[0xb] - local_16c) +
                           ((float)puVar13[0xc] - local_170) * ((float)puVar13[0xc] - local_170);
                  if ((float)puVar13[-2] <= fVar24 * _DAT_140830d5c) {
                    uVar9 = (ushort)((uint)puVar13[7] >> 0xb) & 0xf;
                    if (uVar9 < 0xb) {
                      if ((uVar9 == 7) && (6 < ((byte)((uint)puVar13[7] >> 7) & 0xf))) {
                        fVar25 = DAT_140830dcc;
                      }
                      else {
                        fVar25 = DAT_140830dc8;
                      }
                    }
                    else {
                      fVar25 = DAT_140850478;
                    }
                    if (fVar25 < fVar24) goto LAB_14053c665;
                  }
                  goto LAB_14053c624;
                }
LAB_14053c665:
                fVar24 = (float)puVar13[1] * 695700.0 * 3.2407792e-14;
                puVar13[9] = fVar24 * fVar24;
                *(undefined2 *)(puVar13 + 8) = 0xffff;
                iVar18 = iVar18 + 1;
                local_1a0 = local_1a0 + 1;
                local_190 = local_190 + 1;
                puVar13 = puVar13 + 0xf;
                piVar11 = local_178;
                lVar17 = local_180;
                uVar12 = local_1a0;
              }
              local_1a8 = (float)((int)local_1a8 + 1);
            } while ((int)local_1a8 < (int)uVar4);
            uVar12 = local_1a4;
          }
          iVar3 = iVar18 - local_19c;
        }
        else {
          *(undefined4 *)(param_2 + 0xa8) = 0;
          iVar3 = 0;
        }
        *(int *)(param_2 + 0xac) = iVar3;
        uVar4 = 0x4000U - iVar18;
        if (*(uint *)(param_2 + 0xb0) < 0x4000U - iVar18) {
          uVar4 = *(uint *)(param_2 + 0xb0);
        }
        lVar14 = *(longlong *)ThreadLocalStoragePointer;
        *(uint *)(lVar14 + local_140) = uVar12 * 0x24d7;
        *(uint *)(lVar14 + 0x20) = uVar12 * 0x143d;
        local_1a8 = 0.0;
        local_19c = iVar18;
        if (0 < (int)uVar4) {
          local_190 = (longlong)iVar18;
          local_158 = 0x24;
          local_1a0 = 0;
          puVar13 = (undefined4 *)(local_150 + 8 + local_190 * 0x3c);
          do {
            if (((local_1a0 == uVar4) || (iVar18 == *(int *)(param_2 + 0xd8))) ||
               (local_190 == 0x4000)) break;
            puVar13[2] = 0xfe967699;
            puVar13[1] = 0xfe967699;
            *puVar13 = 0xfe967699;
            puVar13[-1] = 0xfe967699;
            puVar13[-2] = 0xfe967699;
            puVar13[6] = 0xfe967699;
            puVar13[5] = 0xfe967699;
            puVar13[4] = 0xfe967699;
            puVar13[3] = 0xfe967699;
            puVar13[7] = 0x7fff;
            puVar13[9] = 0;
            *(undefined2 *)(puVar13 + 8) = 0xffff;
            dVar21 = *(double *)(param_2 + 0x78);
            uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + local_158) * 0x19660d +
                     0x3c6ef35f;
            *(uint *)(*(longlong *)ThreadLocalStoragePointer + local_158) = uVar12;
            fVar25 = (float)((double)((float)(dVar21 + dVar21) * (float)uVar12 * 2.3283064e-10) -
                            dVar21);
            puVar13[10] = fVar25;
            dVar21 = *(double *)(param_2 + 0x80);
            uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + local_158) * 0x19660d +
                     0x3c6ef35f;
            *(uint *)(*(longlong *)ThreadLocalStoragePointer + local_158) = uVar12;
            fVar27 = (float)((double)((float)(dVar21 + dVar21) * (float)uVar12 * 2.3283064e-10) -
                            dVar21);
            puVar13[0xb] = fVar27;
            dVar21 = *(double *)(param_2 + 0x88);
            uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + local_158) * 0x19660d +
                     0x3c6ef35f;
            *(uint *)(*(longlong *)ThreadLocalStoragePointer + local_158) = uVar12;
            fVar24 = (float)((double)((float)(dVar21 + dVar21) * (float)uVar12 * 2.3283064e-10) -
                            dVar21);
            puVar13[0xc] = fVar24;
            fVar25 = (float)((((double)fVar25 + *(double *)(param_2 + 0x60)) /
                             (double)*(float *)(lVar17 + 0x40)) * 37.0);
            fVar27 = (float)((((double)fVar27 + *(double *)(param_2 + 0x68)) /
                             (double)*(float *)(lVar17 + 0x44)) * 37.0);
            fVar24 = (float)((((double)fVar24 + *(double *)(param_2 + 0x70)) /
                             (double)*(float *)(lVar17 + 0x48)) * 45.0);
            fVar24 = fVar27 * fVar27 + fVar25 * fVar25 + fVar24 * fVar24;
            if (fVar24 < 0.0) {
              fVar24 = (float)FUN_1405eeca0();
            }
            else {
              fVar24 = SQRT(fVar24);
            }
            puVar13[6] = fVar24;
            uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + local_158) * 0x19660d +
                     0x3c6ef35f;
            *(uint *)(*(longlong *)ThreadLocalStoragePointer + local_158) = uVar12;
            fVar24 = (float)FUN_140154280();
            if ((float)uVar12 * 2.3283064e-10 <= fVar24) {
              FUN_1401d63b0(puVar13 + -2,2,
                            *(undefined4 *)(local_138 + (longlong)*(int *)(param_2 + 0x9c) * 0x10),
                            *(undefined4 *)
                             (local_138 + 4 + (longlong)*(int *)(param_2 + 0x9c) * 0x10));
              if (local_160 == 0) {
LAB_14053ca8a:
                fVar24 = (float)puVar13[1] * 695700.0 * 3.2407792e-14;
                puVar13[9] = fVar24 * fVar24;
                *(undefined2 *)(puVar13 + 8) = 0xffff;
                iVar18 = iVar18 + 1;
                local_1a0 = local_1a0 + 1;
                local_190 = local_190 + 1;
                puVar13 = puVar13 + 0xf;
              }
              else {
                fVar24 = ((float)puVar13[10] - local_168) * ((float)puVar13[10] - local_168) +
                         ((float)puVar13[0xb] - local_16c) * ((float)puVar13[0xb] - local_16c) +
                         ((float)puVar13[0xc] - local_170) * ((float)puVar13[0xc] - local_170);
                if ((float)puVar13[-2] <= fVar24 * _DAT_140830d5c) {
                  uVar9 = (ushort)((uint)puVar13[7] >> 0xb) & 0xf;
                  if (uVar9 < 0xb) {
                    if ((uVar9 == 7) && (6 < ((byte)((uint)puVar13[7] >> 7) & 0xf))) {
                      fVar25 = DAT_140830dcc;
                    }
                    else {
                      fVar25 = DAT_140830dc8;
                    }
                  }
                  else {
                    fVar25 = DAT_140850478;
                  }
                  if (fVar25 < fVar24) goto LAB_14053ca8a;
                }
              }
            }
            local_1a8 = (float)((int)local_1a8 + 1);
            lVar17 = local_180;
          } while ((int)local_1a8 < (int)uVar4);
          uVar12 = local_1a4;
        }
        *(uint *)(param_2 + 0xb0) = iVar18 - local_19c;
        uVar4 = 0x4000U - iVar18;
        if (*(uint *)(param_2 + 0xb4) < 0x4000U - iVar18) {
          uVar4 = *(uint *)(param_2 + 0xb4);
        }
        lVar14 = *(longlong *)ThreadLocalStoragePointer;
        *(uint *)(lVar14 + local_140) = uVar12 * 0x4bf;
        *(uint *)(lVar14 + 0x20) = uVar12 * 0x122b;
        local_1a8 = 0.0;
        local_19c = iVar18;
        if (0 < (int)uVar4) {
          local_190 = (longlong)iVar18;
          local_158 = 0x24;
          local_1a4 = 0;
          puVar13 = (undefined4 *)(local_150 + 8 + local_190 * 0x3c);
          do {
            if (((local_1a4 == uVar4) || (iVar18 == *(int *)(param_2 + 0xd8))) ||
               (local_190 == 0x4000)) break;
            puVar13[2] = 0xfe967699;
            puVar13[1] = 0xfe967699;
            *puVar13 = 0xfe967699;
            puVar13[-1] = 0xfe967699;
            puVar13[-2] = 0xfe967699;
            puVar13[6] = 0xfe967699;
            puVar13[5] = 0xfe967699;
            puVar13[4] = 0xfe967699;
            puVar13[3] = 0xfe967699;
            puVar13[7] = 0x7fff;
            puVar13[9] = 0;
            *(undefined2 *)(puVar13 + 8) = 0xffff;
            dVar21 = *(double *)(param_2 + 0x78);
            uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + local_158) * 0x19660d +
                     0x3c6ef35f;
            *(uint *)(*(longlong *)ThreadLocalStoragePointer + local_158) = uVar12;
            fVar25 = (float)((double)((float)(dVar21 + dVar21) * (float)uVar12 * 2.3283064e-10) -
                            dVar21);
            puVar13[10] = fVar25;
            dVar21 = *(double *)(param_2 + 0x80);
            uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + local_158) * 0x19660d +
                     0x3c6ef35f;
            *(uint *)(*(longlong *)ThreadLocalStoragePointer + local_158) = uVar12;
            fVar27 = (float)((double)((float)(dVar21 + dVar21) * (float)uVar12 * 2.3283064e-10) -
                            dVar21);
            puVar13[0xb] = fVar27;
            dVar21 = *(double *)(param_2 + 0x88);
            uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + local_158) * 0x19660d +
                     0x3c6ef35f;
            *(uint *)(*(longlong *)ThreadLocalStoragePointer + local_158) = uVar12;
            fVar24 = (float)((double)((float)(dVar21 + dVar21) * (float)uVar12 * 2.3283064e-10) -
                            dVar21);
            puVar13[0xc] = fVar24;
            fVar25 = (float)((((double)fVar25 + *(double *)(param_2 + 0x60)) /
                             (double)*(float *)(local_180 + 0x40)) * 8.0);
            fVar27 = (float)((((double)fVar27 + *(double *)(param_2 + 0x68)) /
                             (double)*(float *)(local_180 + 0x44)) * 8.0);
            fVar24 = (float)((((double)fVar24 + *(double *)(param_2 + 0x70)) /
                             (double)*(float *)(local_180 + 0x48)) * 8.0);
            fVar24 = fVar27 * fVar27 + fVar25 * fVar25 + fVar24 * fVar24;
            if (fVar24 < 0.0) {
              fVar24 = (float)FUN_1405eeca0();
            }
            else {
              fVar24 = SQRT(fVar24);
            }
            puVar13[6] = fVar24;
            uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + local_158) * 0x19660d +
                     0x3c6ef35f;
            *(uint *)(*(longlong *)ThreadLocalStoragePointer + local_158) = uVar12;
            fVar24 = (float)FUN_140154280();
            if ((float)uVar12 * 2.3283064e-10 <= fVar24) {
              FUN_1401d63b0(puVar13 + -2,2,
                            *(undefined4 *)(local_138 + (longlong)*(int *)(param_2 + 0x9c) * 0x10),
                            *(undefined4 *)
                             (local_138 + 4 + (longlong)*(int *)(param_2 + 0x9c) * 0x10));
              if (local_160 == 0) {
LAB_14053ceb8:
                fVar24 = (float)puVar13[1] * 695700.0 * 3.2407792e-14;
                puVar13[9] = fVar24 * fVar24;
                *(undefined2 *)(puVar13 + 8) = 0xffff;
                iVar18 = iVar18 + 1;
                local_1a4 = local_1a4 + 1;
                local_190 = local_190 + 1;
                puVar13 = puVar13 + 0xf;
              }
              else {
                fVar24 = ((float)puVar13[10] - local_168) * ((float)puVar13[10] - local_168) +
                         ((float)puVar13[0xb] - local_16c) * ((float)puVar13[0xb] - local_16c) +
                         ((float)puVar13[0xc] - local_170) * ((float)puVar13[0xc] - local_170);
                if ((float)puVar13[-2] <= fVar24 * _DAT_140830d5c) {
                  uVar9 = (ushort)((uint)puVar13[7] >> 0xb) & 0xf;
                  if (uVar9 < 0xb) {
                    if ((uVar9 == 7) && (6 < ((byte)((uint)puVar13[7] >> 7) & 0xf))) {
                      fVar25 = DAT_140830dcc;
                    }
                    else {
                      fVar25 = DAT_140830dc8;
                    }
                  }
                  else {
                    fVar25 = DAT_140850478;
                  }
                  if (fVar25 < fVar24) goto LAB_14053ceb8;
                }
              }
            }
            local_1a8 = (float)((int)local_1a8 + 1);
          } while ((int)local_1a8 < (int)uVar4);
        }
        *(uint *)(param_2 + 0xb4) = iVar18 - local_19c;
      }
      else {
        local_19c = 0x4000;
        if (*(int *)(param_2 + 0xd8) < 0x4000) {
          local_19c = *(int *)(param_2 + 0xd8);
        }
        lVar17 = *(longlong *)ThreadLocalStoragePointer;
        *(uint *)(lVar17 + local_140) = uVar12 * 0x2103;
        *(uint *)(lVar17 + 0x20) = uVar12 * 0x24cd;
        iVar3 = 0;
        if (0 < (int)local_19c) {
          local_148 = (longlong)(int)local_19c;
          local_178 = (int *)&DAT_00000024;
          puVar13 = (undefined4 *)(local_150 + 8 + lVar14 * 0x3c);
          do {
            if (((lVar14 == local_148) || (iVar18 == *(int *)(param_2 + 0xd8))) ||
               (lVar14 == 0x4000)) break;
            puVar13[2] = 0xfe967699;
            puVar13[1] = 0xfe967699;
            *puVar13 = 0xfe967699;
            puVar13[-1] = 0xfe967699;
            puVar13[-2] = 0xfe967699;
            puVar13[6] = 0xfe967699;
            puVar13[5] = 0xfe967699;
            puVar13[4] = 0xfe967699;
            puVar13[3] = 0xfe967699;
            puVar13[7] = 0x7fff;
            puVar13[9] = 0;
            *(undefined2 *)(puVar13 + 8) = 0xffff;
            dVar21 = *(double *)(param_2 + 0x78);
            uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + (longlong)local_178) *
                     0x19660d + 0x3c6ef35f;
            *(uint *)(*(longlong *)ThreadLocalStoragePointer + (longlong)local_178) = uVar12;
            fVar23 = (float)((double)((float)(dVar21 + dVar21) * (float)uVar12 * 2.3283064e-10) -
                            dVar21);
            puVar13[10] = fVar23;
            dVar21 = *(double *)(param_2 + 0x80);
            uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + (longlong)local_178) *
                     0x19660d + 0x3c6ef35f;
            *(uint *)(*(longlong *)ThreadLocalStoragePointer + (longlong)local_178) = uVar12;
            fVar22 = (float)((double)((float)(dVar21 + dVar21) * (float)uVar12 * 2.3283064e-10) -
                            dVar21);
            puVar13[0xb] = fVar22;
            dVar21 = *(double *)(param_2 + 0x88);
            uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + (longlong)local_178) *
                     0x19660d + 0x3c6ef35f;
            *(uint *)(*(longlong *)ThreadLocalStoragePointer + (longlong)local_178) = uVar12;
            fVar20 = (float)((double)((float)(dVar21 + dVar21) * (float)uVar12 * 2.3283064e-10) -
                            dVar21);
            puVar13[0xc] = fVar20;
            fVar23 = (float)(((double)fVar23 + *(double *)(param_2 + 0x60)) /
                            (double)*(float *)(local_180 + 0x40));
            fVar22 = (float)(((double)fVar22 + *(double *)(param_2 + 0x68)) /
                            (double)*(float *)(local_180 + 0x44));
            fVar20 = (float)(((double)fVar20 + *(double *)(param_2 + 0x70)) /
                            (double)*(float *)(local_180 + 0x48));
            FUN_140440840(local_158 + 0x7e00,fVar23,fVar22,fVar20);
            uVar12 = *(int *)(*(longlong *)ThreadLocalStoragePointer + (longlong)local_178) *
                     0x19660d + 0x3c6ef35f;
            *(uint *)(*(longlong *)ThreadLocalStoragePointer + (longlong)local_178) = uVar12;
            if ((float)uVar12 * 2.3283064e-10 <= local_128 * 0.15) {
              fVar20 = fVar22 * fVar22 + fVar23 * fVar23 + fVar20 * fVar20;
              if (fVar20 < 0.0) {
                fVar20 = (float)FUN_1405eeca0();
              }
              else {
                fVar20 = SQRT(fVar20);
              }
              puVar13[6] = fVar20;
              FUN_1401d63b0(puVar13 + -2,1,
                            *(undefined4 *)(local_138 + (longlong)*(int *)(param_2 + 0x9c) * 0x10),
                            *(undefined4 *)
                             (local_138 + 4 + (longlong)*(int *)(param_2 + 0x9c) * 0x10));
              if (local_160 == 0) {
LAB_14053d2c3:
                fVar20 = (float)puVar13[1] * 695700.0 * 3.2407792e-14;
                puVar13[9] = fVar20 * fVar20;
                *(undefined2 *)(puVar13 + 8) = 0xffff;
                iVar18 = iVar18 + 1;
                lVar14 = lVar14 + 1;
                puVar13 = puVar13 + 0xf;
              }
              else {
                fVar20 = ((float)puVar13[10] - fVar27) * ((float)puVar13[10] - fVar27) +
                         ((float)puVar13[0xb] - fVar25) * ((float)puVar13[0xb] - fVar25) +
                         ((float)puVar13[0xc] - fVar24) * ((float)puVar13[0xc] - fVar24);
                if ((float)puVar13[-2] <= fVar20 * _DAT_140830d5c) {
                  uVar9 = (ushort)((uint)puVar13[7] >> 0xb) & 0xf;
                  if (uVar9 < 0xb) {
                    if ((uVar9 == 7) && (6 < ((byte)((uint)puVar13[7] >> 7) & 0xf))) {
                      fVar22 = DAT_140830dcc;
                    }
                    else {
                      fVar22 = DAT_140830dc8;
                    }
                  }
                  else {
                    fVar22 = DAT_140850478;
                  }
                  if (fVar22 < fVar20) goto LAB_14053d2c3;
                }
              }
            }
            iVar3 = iVar3 + 1;
          } while (iVar3 < (int)local_19c);
        }
        *(int *)(param_2 + 0xa8) = iVar18;
      }
      fVar24 = 0.0;
      if (0x4000 < iVar18) {
        iVar18 = 0x4000;
      }
      if ((2 < *(int *)(param_2 + 0x9c)) && (iVar18 < 0x40)) {
        *(uint *)(param_2 + 0xbc) = *(uint *)(param_2 + 0xbc) | 1;
        *(undefined4 *)(param_2 + 0xd8) = 0;
        *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) & 0xffffff63;
        *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) | 3;
        *(byte *)(param_2 + 0xd0) = *(byte *)(param_2 + 0xd0) & 0xfe;
        return 0;
      }
      *(int *)(param_2 + 0xd8) = iVar18;
      uVar16 = (ulonglong)iVar18;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar16;
      uVar7 = SUB168(ZEXT816(0x3c) * auVar2,0);
      if (SUB168(ZEXT816(0x3c) * auVar2,8) != 0) {
        uVar7 = 0xffffffffffffffff;
      }
      local_148 = FUN_1400ca748(uVar7,&PTR_14062d8a0);
      if (local_148 == 0) {
        lVar14 = 0;
      }
      else {
        lVar14 = local_148;
        if (iVar18 != 0) {
          puVar13 = (undefined4 *)(local_148 + 0xc);
          do {
            puVar13[1] = 0xfe967699;
            *puVar13 = 0xfe967699;
            puVar13[-1] = 0xfe967699;
            puVar13[-2] = 0xfe967699;
            puVar13[-3] = 0xfe967699;
            puVar13[5] = 0xfe967699;
            puVar13[4] = 0xfe967699;
            puVar13[3] = 0xfe967699;
            puVar13[2] = 0xfe967699;
            puVar13[6] = 0x7fff;
            *(undefined2 *)(puVar13 + 7) = 0xffff;
            *(undefined8 *)(puVar13 + 8) = 0;
            *(undefined8 *)(puVar13 + 10) = 0;
            puVar13 = puVar13 + 0xf;
            uVar16 = uVar16 - 1;
          } while (uVar16 != 0);
        }
      }
      *(longlong *)(param_2 + 0xdc) = lVar14;
      if (lVar14 != 0) {
        FUN_1405f3b80(lVar14,local_150,(longlong)*(int *)(param_2 + 0xd8) * 0x3c);
        iVar3 = *(int *)(param_2 + 0xd8);
        if (iVar3 < 2) {
          *(undefined8 *)(param_2 + 0xe4) = 0;
        }
        else {
          fVar25 = 0.0;
          pfVar8 = *(float **)(param_2 + 0xdc);
          do {
            fVar27 = pfVar8[0xb];
            if (fVar24 < fVar27) {
              *(int *)(param_2 + 0xe8) = iVar19;
              fVar24 = fVar27;
            }
            fVar27 = *pfVar8;
            if (fVar25 < fVar27) {
              *(int *)(param_2 + 0xe4) = iVar19;
              fVar25 = fVar27;
            }
            iVar19 = iVar19 + 1;
            pfVar8 = pfVar8 + 0xf;
          } while (iVar19 < iVar3);
        }
        if (DAT_1407fb438 != '\0') {
          EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fb410);
          if (DAT_1407fb3f0 == '\0') {
            dVar21 = (double)(iVar3 - DAT_1407fb3f4);
          }
          else {
            dVar21 = (double)FUN_14014e5e0((double)(iVar3 / DAT_1407fb3f4),
                                           (longlong)iVar3 % (longlong)DAT_1407fb3f4 & 0xffffffff);
          }
          if ((dVar21 * _DAT_1407fb400 < 0.0) || ((double)DAT_1407fb3e0 <= dVar21 * _DAT_1407fb400))
          {
            DAT_1407fb408 = DAT_1407fb408 + 1;
          }
          else {
            dVar21 = (double)FUN_1405eb1f0();
            piVar11 = (int *)(DAT_1407fb3e8 + 8 + (longlong)(int)dVar21 * 0xc);
            *piVar11 = *piVar11 + 1;
          }
          LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fb410);
        }
        *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) & 0xffffff63;
        *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) | 1;
        goto LAB_14053d53f;
      }
      FUN_14029dca0("seStarNodeCache::CreateGalaxyBlock(): Can\'t allocate memory for %d stars\n",
                    *(int *)(param_2 + 0xd8));
      *(undefined4 *)(param_2 + 0xd8) = 0;
    }
  }
  lVar14 = *(longlong *)(param_2 + 0xc4);
LAB_14053b81b:
  if (lVar14 != 0) {
    (*DAT_140800db8)();
    *(undefined8 *)(param_2 + 0xc4) = 0;
  }
  *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) & 0xc8000000;
  *(uint *)(param_2 + 0xcc) = *(uint *)(param_2 + 0xcc) | 0x8000000;
  *(byte *)(param_2 + 0xd0) = *(byte *)(param_2 + 0xd0) & 0xfe;
  return 0;
}



/* 14053d680  FUN_14053d680  size=106 */

/* [analysis] win32-platform; 106 bytes, 28 instrs, 2 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_14053d680(longlong *param_1,uint param_2,uint param_3)

{
  if ((param_2 != 0) || (param_3 != 0)) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x19));
    *(int *)(param_1 + 4) = (int)param_1[4] + -1;
    *param_1 = *param_1 - (ulonglong)param_2;
    param_1[1] = param_1[1] - (ulonglong)param_3;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x19));
    FUN_14030bb00();
  }
  return;
}



/* 14053d6f0  FUN_14053d6f0  size=131 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 131 bytes, 30 instrs, 4 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 3, callees: 0 */

void FUN_14053d6f0(undefined8 param_1,uint param_2,uint param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar1 = (ulonglong)param_3;
  uVar2 = (ulonglong)param_2;
  if ((param_2 != 0) || (param_3 != 0)) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e98);
    DAT_1419c0df0 = DAT_1419c0df0 + 1;
    _DAT_1419c0dd0 = _DAT_1419c0dd0 + uVar2;
    _DAT_1419c0dd8 = _DAT_1419c0dd8 + uVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e98);
    if ((uVar2 != 0) || (uVar1 != 0)) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
      DAT_140e62fd8 = DAT_140e62fd8 + uVar2;
      DAT_140e63028 = DAT_140e63028 + uVar1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    }
  }
  return;
}



/* 14053d7a0  FUN_14053d7a0  size=124 */

/* [analysis] engine; 124 bytes, 27 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 1
    */

void FUN_14053d7a0(void)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_1419c0ec0) {
    lVar1 = 0;
    do {
      thunk_FUN_14014aa00(*(undefined8 *)(lVar1 + DAT_1419c0ec8));
      iVar2 = iVar2 + 1;
      lVar1 = lVar1 + 8;
    } while (iVar2 < DAT_1419c0ec0);
  }
  thunk_FUN_14014aa00(DAT_1419c0ec8);
  DAT_1419c0e18 = 0;
  if (DAT_1419c0e1c != 0) {
    FUN_140065d60();
  }
  DAT_1419c0e1c = 0;
  return;
}



/* 14053d830  FUN_14053d830  size=452 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 452 bytes, 94 instrs, 11 branches; text: "seStarNodeCache::Init(): Can't
   allocate StarsWorkingArray[] "; callers: 0, callees: 2 */

void FUN_14053d830(void)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  longlong lVar3;
  undefined4 *puVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    if (DAT_1419c0df4 < 1) {
      _DAT_1419c0e3c = 100000;
    }
    else {
      _DAT_1419c0e3c = (DAT_1419c0df4 / 1000 + 1) * 1000;
    }
    DAT_1419c0e10 = 0x13c;
    DAT_1419c0e68 = FUN_14053dcb0;
    _DAT_1419c0e70 = &LAB_14053dc40;
    DAT_1419c0e78 = FUN_14053db00;
    DAT_1419c0e18 = 1;
    DAT_1419c0ec0 = DAT_141a07504;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = (longlong)DAT_141a07504;
    uVar2 = SUB168(ZEXT816(8) * auVar1,0);
    if (SUB168(ZEXT816(8) * auVar1,8) != 0) {
      uVar2 = 0xffffffffffffffff;
    }
    DAT_1419c0ec8 = FUN_1400ca748(uVar2,&PTR_14062d8a0);
    if (DAT_1419c0ec8 == 0) {
LAB_14053d9cd:
      FUN_14029dca0("seStarNodeCache::Init(): Can\'t allocate StarsWorkingArray[]\n");
      DAT_1419c0ec0 = 0;
    }
    else {
      iVar7 = 0;
      if (0 < DAT_1419c0ec0) {
        lVar6 = 0;
        do {
          lVar3 = FUN_1400ca748(0xf0000,&PTR_14062d8a0);
          if (lVar3 == 0) {
            lVar3 = 0;
          }
          else {
            lVar5 = 0x4000;
            puVar4 = (undefined4 *)(lVar3 + 0xc);
            do {
              puVar4[1] = 0xfe967699;
              *puVar4 = 0xfe967699;
              puVar4[-1] = 0xfe967699;
              puVar4[-2] = 0xfe967699;
              puVar4[-3] = 0xfe967699;
              puVar4[5] = 0xfe967699;
              puVar4[4] = 0xfe967699;
              puVar4[3] = 0xfe967699;
              puVar4[2] = 0xfe967699;
              puVar4[6] = 0x7fff;
              *(undefined2 *)(puVar4 + 7) = 0xffff;
              *(undefined8 *)(puVar4 + 8) = 0;
              *(undefined8 *)(puVar4 + 10) = 0;
              puVar4 = puVar4 + 0xf;
              lVar5 = lVar5 + -1;
            } while (lVar5 != 0);
          }
          *(longlong *)(lVar6 + DAT_1419c0ec8) = lVar3;
          if (*(longlong *)(lVar6 + DAT_1419c0ec8) == 0) goto LAB_14053d9cd;
          iVar7 = iVar7 + 1;
          lVar6 = lVar6 + 8;
        } while (iVar7 < DAT_1419c0ec0);
      }
    }
  }
  return;
}



/* 14053da00  FUN_14053da00  size=64 */

/* [analysis] win32-platform; 64 bytes, 15 instrs, 2 branches; api: DeleteCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 1 */

void FUN_14053da00(longlong param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 200));
  *(undefined1 *)(param_1 + 0x48) = 0;
  if (*(longlong *)(param_1 + 0x4c) != 0) {
    FUN_140065d60();
  }
  *(undefined8 *)(param_1 + 0x4c) = 0;
                    /* WARNING: Could not recover jumptable at 0x00014053da39. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x70));
  return;
}



/* 14053da50  FUN_14053da50  size=169 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 169 bytes, 29 instrs, 0 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 0 */

undefined * FUN_14053da50(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e40);
  _DAT_1419c0df8 = 0;
  _DAT_1419c0e00 = 0;
  _DAT_1419c0e08 = 0;
  _DAT_1419c0e70 = 0;
  DAT_1419c0e78 = 0;
  DAT_1419c0e18 = 0;
  DAT_1419c0e24 = 0;
  DAT_1419c0e2c = 0;
  DAT_1419c0e34 = 0;
  DAT_1419c0e1c = 0;
  _DAT_1419c0e3c = 0;
  DAT_1419c0e68 = 0;
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0e98);
  _DAT_1419c0de0 = 0x1000000;
  uRam00000001419c0de8 = 0x1000000;
  _DAT_1419c0dd0 = 0;
  _DAT_1419c0dd8 = 0;
  _DAT_1419c0e80 = 0;
  _DAT_1419c0e88 = 0;
  _DAT_1419c0df0 = 0;
  _DAT_1419c0e90 = 0;
  return &DAT_1419c0dd0;
}



/* 14053db00  FUN_14053db00  size=300 */

/* [analysis] engine; 300 bytes, 62 instrs, 5 branches; callers: 0, callees: 4 */

void FUN_14053db00(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  
  iVar1 = FUN_1400a2d40(&DAT_140e6d400);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (DAT_140e6d44c == 0x7fffffff) {
    DAT_140e6d44c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  iVar1 = 0;
  if (0 < DAT_140e6d454) {
    lVar3 = 0;
    iVar2 = DAT_140e6d454;
    do {
      if (*(undefined8 **)(lVar3 + 0x10 + DAT_140e6d458) == param_1) {
        FUN_14045a570(&DAT_140e6d400,iVar1);
        iVar1 = iVar1 + -1;
        lVar3 = lVar3 + -0xc0;
        iVar2 = DAT_140e6d454;
      }
      iVar1 = iVar1 + 1;
      lVar3 = lVar3 + 0xc0;
    } while (iVar1 < iVar2);
  }
  FUN_1400a2d48(&DAT_140e6d400);
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  *(uint *)((longlong)param_1 + 0xbc) = *(uint *)((longlong)param_1 + 0xbc) & 0xfffffff0;
  *(byte *)(param_1 + 0x18) = *(byte *)(param_1 + 0x18) & 199;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  *(undefined4 *)(param_1 + 0x17) = 0;
  *(undefined4 *)((longlong)param_1 + 0x9c) = 9;
  param_1[0x14] = 0xffffffffffffffff;
  return;
}



/* 14053dcb0  FUN_14053dcb0  size=73 */

/* [analysis] engine; 73 bytes, 27 instrs, 4 branches; callers: 0, callees: 1 */

byte FUN_14053dcb0(longlong param_1)

{
  uint uVar1;
  char cVar2;
  
  uVar1 = *(uint *)(param_1 + 0xcc);
  if (((uVar1 & 0x7ffffff) != 0) && ((uVar1 & 4) == 0)) {
    if ((uVar1 >> 0xe & 1) != 0) {
      return 0;
    }
    cVar2 = FUN_1405d2f90(param_1 + 0xc4);
    if (cVar2 == '\0') {
      return *(byte *)(param_1 + 0xcc) & 1;
    }
  }
  return 1;
}



/* 14053dd00  FUN_14053dd00  size=774 */

/* [analysis] engine; 774 bytes, 150 instrs, 7 branches; callers: 2, callees: 1 */

void FUN_14053dd00(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  undefined1 auVar6 [16];
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  float fVar14;
  
  lVar5 = *(longlong *)(param_1 + 0x11c);
  dVar12 = *(double *)(param_1 + 0x60);
  dVar7 = *(double *)(param_1 + 0x68);
  dVar8 = *(double *)(param_1 + 0x70);
  dVar10 = dVar7 * *(double *)(lVar5 + 0x110) + dVar12 * *(double *)(lVar5 + 0xf8) +
           dVar8 * *(double *)(lVar5 + 0x128) + *(double *)(lVar5 + 0xb0);
  dVar9 = dVar7 * *(double *)(lVar5 + 0x118) + dVar12 * *(double *)(lVar5 + 0x100) +
          dVar8 * *(double *)(lVar5 + 0x130) + *(double *)(lVar5 + 0xb8);
  dVar12 = dVar7 * *(double *)(lVar5 + 0x120) + dVar12 * *(double *)(lVar5 + 0x108) +
           dVar8 * *(double *)(lVar5 + 0x138) + *(double *)(lVar5 + 0xc0);
  dVar12 = dVar9 * dVar9 + dVar10 * dVar10 + dVar12 * dVar12;
  if (dVar12 < 0.0) {
    dVar12 = (double)FUN_14014eb10();
  }
  else {
    auVar6._8_8_ = 0;
    auVar6._0_8_ = dVar12;
    auVar6 = sqrtpd(ZEXT816(0),auVar6);
    dVar12 = auVar6._0_8_;
  }
  dVar12 = dVar12 - *(double *)(param_1 + 0x90);
  lVar5 = (longlong)*(int *)(param_1 + 0xd8);
  dVar7 = 0.0;
  if (0.0 <= dVar12) {
    dVar7 = dVar12;
  }
  if (0 < lVar5) {
    lVar3 = 0;
    iVar4 = DAT_1419c0e88;
    do {
      lVar1 = *(longlong *)(param_1 + 0xdc);
      fVar14 = DAT_1419f0384;
      if (DAT_1419f0384 <= *(float *)(lVar1 + lVar3)) {
        fVar14 = *(float *)(lVar1 + lVar3);
      }
      if ((float)(((double)DAT_14075f808 * dVar7 * dVar7) / (double)DAT_14080b57c) <= fVar14) {
        lVar2 = *(longlong *)(param_1 + 0x11c);
        dVar9 = (double)*(float *)(lVar1 + 0x30 + lVar3) + *(double *)(param_1 + 0x60);
        dVar10 = (double)*(float *)(lVar1 + 0x34 + lVar3) + *(double *)(param_1 + 0x68);
        dVar8 = (double)*(float *)(lVar1 + 0x38 + lVar3) + *(double *)(param_1 + 0x70);
        dVar12 = dVar10 * *(double *)(lVar2 + 0x110) + dVar9 * *(double *)(lVar2 + 0xf8) +
                 dVar8 * *(double *)(lVar2 + 0x128);
        dVar11 = dVar10 * *(double *)(lVar2 + 0x118) + dVar9 * *(double *)(lVar2 + 0x100) +
                 dVar8 * *(double *)(lVar2 + 0x130);
        dVar13 = dVar10 * *(double *)(lVar2 + 0x120) + dVar9 * *(double *)(lVar2 + 0x108) +
                 dVar8 * *(double *)(lVar2 + 0x138);
        dVar9 = dVar12 + *(double *)(lVar2 + 0xb0);
        dVar10 = dVar11 + *(double *)(lVar2 + 0xb8);
        dVar8 = dVar13 + *(double *)(lVar2 + 0xc0);
        if (((dVar10 * dVar10 + dVar9 * dVar9 + dVar8 * dVar8) * (double)DAT_14075f808 <=
             (double)(fVar14 * DAT_14080b5ac)) &&
           (dVar11 = dVar11 + *(double *)(lVar2 + 0xd0), dVar12 = dVar12 + *(double *)(lVar2 + 200),
           dVar13 = dVar13 + *(double *)(lVar2 + 0xd8),
           dVar11 * dVar11 + dVar12 * dVar12 + dVar13 * dVar13 <= DAT_1419efb00)) {
          iVar4 = iVar4 + 1;
          DAT_1419c0e88 = iVar4;
        }
      }
      lVar3 = lVar3 + 0x3c;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  return;
}



/* 14053e010  FUN_14053e010  size=863 */

/* [analysis] engine; 863 bytes, 157 instrs, 9 branches; callers: 1, callees: 2 */

void FUN_14053e010(longlong param_1,longlong param_2)

{
  float *pfVar1;
  float fVar2;
  longlong lVar3;
  double dVar4;
  double dVar5;
  char cVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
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
  longlong local_78;
  ulonglong local_70;
  
  if (*(int *)(param_2 + 0x308) <= *(int *)(param_2 + 0x30c)) {
    *(undefined2 *)(param_2 + 0x148) = 0x101;
    return;
  }
  iVar8 = *(int *)(param_1 + 0xd8);
  iVar12 = 0;
  if (0 < iVar8) {
    lVar13 = 0;
    do {
      lVar7 = *(longlong *)(param_1 + 0xdc) + lVar13;
      lVar3 = *(longlong *)(param_1 + 0x11c);
      dVar4 = (double)*(float *)(lVar7 + 0x34) + *(double *)(param_1 + 0x68);
      dVar16 = (double)*(float *)(lVar7 + 0x30) + *(double *)(param_1 + 0x60);
      dVar15 = (double)*(float *)(lVar7 + 0x38) + *(double *)(param_1 + 0x70);
      dVar17 = dVar4 * *(double *)(lVar3 + 0x110) + dVar16 * *(double *)(lVar3 + 0xf8) +
               dVar15 * *(double *)(lVar3 + 0x128);
      dVar5 = dVar4 * *(double *)(lVar3 + 0x118) + dVar16 * *(double *)(lVar3 + 0x100) +
              dVar15 * *(double *)(lVar3 + 0x130);
      dVar14 = dVar17 + *(double *)(lVar3 + 0xb0);
      dVar4 = dVar4 * *(double *)(lVar3 + 0x120) + dVar16 * *(double *)(lVar3 + 0x108) +
              dVar15 * *(double *)(lVar3 + 0x138);
      dVar15 = dVar5 + *(double *)(lVar3 + 0xb8);
      dVar16 = dVar4 + *(double *)(lVar3 + 0xc0);
      dVar15 = dVar15 * dVar15 + dVar14 * dVar14 + dVar16 * dVar16;
      if (dVar15 <= *(double *)(param_2 + 0x108)) {
        *(int *)(lVar3 + 0x58) = iVar12;
        lVar3 = *(longlong *)(param_1 + 0x11c);
        FUN_140440660(&local_a8,dVar17);
        FUN_140440660(&local_b8,dVar5);
        FUN_140440660(&local_c8,dVar4);
        lVar9 = *(longlong *)(lVar3 + 0x80) + local_a8;
        local_70 = *(longlong *)(lVar3 + 0xa8) + local_c0;
        lVar10 = *(longlong *)(lVar3 + 0xa0) + local_c8;
        local_80 = *(longlong *)(lVar3 + 0x98) + local_b0;
        lVar11 = *(longlong *)(lVar3 + 0x90) + local_b8;
        local_90 = *(longlong *)(lVar3 + 0x88) + local_a0;
        local_98 = lVar9 + 1;
        if (local_a0 <= local_90) {
          local_98 = lVar9;
        }
        local_88 = lVar11 + 1;
        if (local_b0 <= local_80) {
          local_88 = lVar11;
        }
        local_78 = lVar10 + 1;
        if (local_c0 <= local_70) {
          local_78 = lVar10;
        }
        cVar6 = FUN_140586520((int *)(param_2 + 0x308),lVar7,*(longlong *)(param_1 + 0x11c) + 0x30,
                              &local_98,dVar15);
        if ((((cVar6 != '\0') && (*(int *)(param_1 + 0xe8) != -1)) &&
            (iVar12 < *(int *)(param_1 + 0xd8))) &&
           (fVar2 = *(float *)(*(longlong *)(param_1 + 0xdc) + 0x2c + lVar13),
           pfVar1 = (float *)((longlong)*(int *)(param_1 + 0xe8) * 0x3c + 0x2c +
                             *(longlong *)(param_1 + 0xdc)), *pfVar1 <= fVar2 && fVar2 != *pfVar1))
        {
          *(int *)(param_1 + 0xe8) = iVar12;
        }
      }
      iVar8 = *(int *)(param_1 + 0xd8);
      iVar12 = iVar12 + 1;
      lVar13 = lVar13 + 0x3c;
    } while (iVar12 < iVar8);
  }
  LOCK();
  *(int *)(DAT_14080b510 + 0x9e70) = *(int *)(DAT_14080b510 + 0x9e70) + iVar8;
  UNLOCK();
  return;
}



/* 14053e380  FUN_14053e380  size=1767 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1767 bytes, 336 instrs, 31 branches; callers: 2, callees: 2 */

void FUN_14053e380(longlong param_1)

{
  undefined8 *puVar1;
  double dVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined1 auVar11 [16];
  double dVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  bool bVar20;
  char cVar21;
  double *pdVar22;
  undefined1 auVar30 [12];
  double *pdVar23;
  longlong lVar24;
  float *pfVar25;
  longlong lVar26;
  longlong lVar27;
  float fVar28;
  double dVar29;
  undefined1 auVar31 [16];
  float fVar32;
  double dVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  int local_res10;
  uint uStackX_14;
  
  cVar21 = DAT_1419f1ec8;
  iVar3 = DAT_1419f1eb4;
  if (((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) ||
     ((_DAT_1419f0398 < DAT_1419efaf8 && (DAT_1419efaf8 < DAT_1419f03a0)))) {
    lVar5 = *(longlong *)(param_1 + 0x11c);
    dVar36 = *(double *)(param_1 + 0x60);
    dVar2 = *(double *)(param_1 + 0x68);
    dVar29 = *(double *)(param_1 + 0x70);
    dVar34 = dVar2 * *(double *)(lVar5 + 0x110) + dVar36 * *(double *)(lVar5 + 0xf8) +
             dVar29 * *(double *)(lVar5 + 0x128) + *(double *)(lVar5 + 0xb0);
    dVar8 = dVar2 * *(double *)(lVar5 + 0x118) + dVar36 * *(double *)(lVar5 + 0x100) +
            dVar29 * *(double *)(lVar5 + 0x130) + *(double *)(lVar5 + 0xb8);
    dVar36 = dVar2 * *(double *)(lVar5 + 0x120) + dVar36 * *(double *)(lVar5 + 0x108) +
             dVar29 * *(double *)(lVar5 + 0x138) + *(double *)(lVar5 + 0xc0);
    dVar36 = dVar8 * dVar8 + dVar34 * dVar34 + dVar36 * dVar36;
    if (dVar36 < 0.0) {
      dVar36 = (double)FUN_14014eb10();
    }
    else {
      auVar31._8_8_ = 0;
      auVar31._0_8_ = dVar36;
      auVar31 = sqrtpd(ZEXT816(0),auVar31);
      dVar36 = auVar31._0_8_;
    }
    lVar5 = DAT_14080b510;
    dVar36 = dVar36 - *(double *)(param_1 + 0x90);
    dVar2 = 0.0;
    if (0.0 <= dVar36) {
      dVar2 = dVar36;
    }
    dVar36 = (double)DAT_1407611f4;
    dVar29 = (double)DAT_14080b57c;
    if ((cVar21 == '\0') || ((iVar3 != 2 && (iVar3 != -1)))) {
      bVar20 = false;
    }
    else {
      bVar20 = true;
    }
    iVar3 = *(int *)(param_1 + 0xd8);
    local_res10 = 0;
    if (0 < (longlong)iVar3) {
      lVar26 = 0;
      lVar27 = 0;
      dVar8 = (double)((ulonglong)uStackX_14 << 0x20);
      do {
        pfVar25 = (float *)(*(longlong *)(param_1 + 0xdc) + lVar26);
        fVar32 = *pfVar25;
        if (bVar20) {
          fVar28 = DAT_1419f0384;
          if (DAT_1419f0384 <= fVar32) {
            fVar28 = fVar32;
          }
          fVar32 = fVar28;
        }
        if (fVar32 < (float)((dVar2 * dVar36 * dVar2) / dVar29)) {
          return;
        }
        lVar6 = *(longlong *)(param_1 + 0x11c);
        dVar10 = (double)pfVar25[0xc] + *(double *)(param_1 + 0x60);
        dVar13 = (double)pfVar25[0xd] + *(double *)(param_1 + 0x68);
        dVar14 = (double)pfVar25[0xe] + *(double *)(param_1 + 0x70);
        dVar35 = dVar13 * *(double *)(lVar6 + 0x110) + dVar10 * *(double *)(lVar6 + 0xf8) +
                 dVar14 * *(double *)(lVar6 + 0x128);
        dVar16 = dVar35 + *(double *)(lVar6 + 0xb0);
        dVar15 = dVar13 * *(double *)(lVar6 + 0x118) + dVar10 * *(double *)(lVar6 + 0x100) +
                 dVar14 * *(double *)(lVar6 + 0x130);
        dVar17 = dVar15 + *(double *)(lVar6 + 0xb8);
        dVar37 = dVar13 * *(double *)(lVar6 + 0x120) + dVar10 * *(double *)(lVar6 + 0x108) +
                 dVar14 * *(double *)(lVar6 + 0x138);
        dVar34 = dVar37 + *(double *)(lVar6 + 0xc0);
        dVar12 = dVar17 * DAT_1419d4c68 + dVar16 * DAT_1419d4c60 + dVar34 * DAT_1419d4c70;
        if (0.0 < -dVar12 || -dVar12 == 0.0) {
          dVar33 = dVar17 * dVar17 + dVar16 * dVar16 + dVar34 * dVar34;
          dVar9 = (double)(fVar32 * DAT_14080b5ac) / dVar33;
          if (dVar36 <= dVar9) {
            if (bVar20) {
              dVar35 = dVar35 + *(double *)(lVar6 + 200);
              dVar37 = dVar37 + *(double *)(lVar6 + 0xd8);
              dVar15 = dVar15 + *(double *)(lVar6 + 0xd0);
              dVar8 = dVar15 * dVar15 + dVar35 * dVar35 + dVar37 * dVar37;
              if (DAT_1419efb00 < dVar8) goto LAB_14053e9c4;
            }
            else {
              pdVar23 = (double *)&DAT_1419d5760;
              pdVar22 = (double *)&DAT_1419d56d0;
              do {
                if (dVar13 * pdVar22[1] + dVar10 * *pdVar22 + dVar14 * pdVar22[2] + *pdVar23 <= -1.0
                   ) goto LAB_14053e9c4;
                pdVar22 = pdVar22 + 3;
                pdVar23 = pdVar23 + 1;
              } while ((longlong)pdVar22 < 0x1419d5730);
            }
            iVar4 = *(int *)(lVar5 + 0x976c);
            if (*(int *)(lVar5 + 0x9768) <= iVar4) {
              return;
            }
            lVar6 = *(longlong *)(lVar5 + 0x9780);
            *(int *)(lVar5 + 0x976c) = iVar4 + 1;
            lVar24 = (longlong)iVar4 * 600;
            *(undefined4 *)(lVar24 + lVar6) = 4;
            *(float **)(lVar24 + 0x40 + lVar6) = pfVar25;
            *(undefined8 *)(lVar24 + 0x48 + lVar6) = 0;
            lVar7 = *(longlong *)(param_1 + 0x11c);
            uVar18 = *(undefined8 *)(lVar7 + 0x38);
            puVar1 = (undefined8 *)(lVar24 + 8 + lVar6);
            *puVar1 = *(undefined8 *)(lVar7 + 0x30);
            puVar1[1] = uVar18;
            uVar18 = *(undefined8 *)(lVar7 + 0x48);
            puVar1 = (undefined8 *)(lVar24 + 0x18 + lVar6);
            *puVar1 = *(undefined8 *)(lVar7 + 0x40);
            puVar1[1] = uVar18;
            uVar18 = *(undefined8 *)(lVar7 + 0x50);
            uVar19 = *(undefined8 *)(lVar7 + 0x58);
            *(undefined4 *)(lVar24 + 0x38 + lVar6) = 0;
            puVar1 = (undefined8 *)(lVar24 + 0x28 + lVar6);
            *puVar1 = uVar18;
            puVar1[1] = uVar19;
            *(int *)(lVar24 + 0x30 + lVar6) = local_res10;
            pdVar22 = (double *)(lVar24 + 0x50 + lVar6);
            *pdVar22 = dVar16;
            pdVar22[1] = dVar17;
            *(double *)(lVar24 + 0x60 + lVar6) = dVar34;
            dVar34 = dVar33;
            if (bVar20) {
              dVar34 = dVar8;
            }
            *(double *)(lVar24 + 0x1b8 + lVar6) = dVar34 / 1.0502650402891523e-27;
            fVar32 = (float)dVar9;
            *(float *)(lVar24 + 0x1e4 + lVar6) = DAT_14080b5ac * *pfVar25;
            *(float *)(lVar24 + 0x1e8 + lVar6) = fVar32;
            *(float *)(lVar24 + 0x1f0 + lVar6) = fVar32;
            dVar34 = (double)(pfVar25[3] * 695700.0) * 3.240779289444365e-14;
            *(double *)(lVar24 + 0x1d0 + lVar6) = dVar34;
            if (dVar33 < 0.0) {
              dVar33 = (double)FUN_14014eb10();
            }
            else {
              dVar33 = SQRT(dVar33);
            }
            *(double *)(lVar24 + 0x1b0 + lVar6) = dVar33;
            dVar15 = (double)DAT_1419d5ab8;
            fVar28 = (float)(dVar33 * dVar33 - dVar34 * dVar34);
            fVar32 = 1.0;
            if (1.0 <= fVar28) {
              fVar32 = fVar28;
            }
            if (fVar32 < 0.0) {
              fVar32 = (float)FUN_1405eeca0();
            }
            else {
              fVar32 = SQRT(fVar32);
            }
            fVar32 = (float)((dVar15 * dVar34) / (double)fVar32);
            *(float *)(lVar24 + 0x214 + lVar6) = fVar32;
            if (((uint)pfVar25[9] & 0x8000) != 0) {
              auVar30 = ZEXT812(0x42480000);
              if (fVar32 <= auVar30._0_4_) {
                auVar30._4_8_ = auVar30._4_8_;
                auVar30._0_4_ = fVar32;
              }
              *(int *)(lVar24 + 0x214 + lVar6) = auVar30._0_4_;
            }
            dVar34 = -dVar12 / 3.240779289444365e-14;
            *(undefined4 *)(lVar24 + 0x200 + lVar6) = 0x3f800000;
            *(double *)(lVar24 + 0x230 + lVar6) = dVar34;
            auVar11._8_4_ = SUB84(dVar34,0);
            auVar11._0_8_ = dVar34;
            auVar11._12_4_ = (int)((ulonglong)dVar34 >> 0x20);
            *(undefined1 (*) [16])(lVar24 + 0x220 + lVar6) = auVar11;
            _DAT_1419c0e8c = _DAT_1419c0e8c + 1;
          }
        }
LAB_14053e9c4:
        local_res10 = local_res10 + 1;
        lVar27 = lVar27 + 1;
        lVar26 = lVar26 + 0x3c;
      } while (lVar27 < iVar3);
    }
  }
  return;
}



/* 14053ea70  FUN_14053ea70  size=1091 */

/* [analysis] engine; 1091 bytes, 208 instrs, 9 branches; callers: 2, callees: 2 */

undefined8 FUN_14053ea70(longlong param_1,longlong param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  char cVar6;
  float *pfVar7;
  double *pdVar8;
  double *pdVar9;
  longlong lVar10;
  longlong lVar11;
  float *pfVar12;
  longlong lVar13;
  longlong lVar14;
  int iVar15;
  double dVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  longlong local_res8;
  longlong local_198;
  ulonglong local_190;
  longlong local_188;
  ulonglong local_180;
  longlong local_178;
  ulonglong local_170;
  longlong local_168 [2];
  longlong local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined4 local_140;
  undefined4 uStack_13c;
  undefined4 uStack_138;
  undefined4 uStack_134;
  undefined4 local_130;
  undefined4 uStack_12c;
  int iStack_128;
  undefined4 uStack_124;
  longlong local_120;
  ulonglong local_118;
  longlong local_110;
  ulonglong local_108;
  longlong local_100;
  ulonglong local_f8;
  undefined8 local_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  double local_c0;
  undefined8 local_b8;
  undefined4 local_b0;
  
  iVar15 = 0;
  if (0 < *(int *)(param_1 + 0xd8)) {
    local_res8 = 0;
    pfVar12 = DAT_1419b30b0;
    do {
      lVar13 = *(longlong *)(param_1 + 0xdc) + local_res8;
      dVar17 = (double)*(float *)(lVar13 + 0x30) + *(double *)(param_1 + 0x60);
      dVar18 = (double)*(float *)(lVar13 + 0x34) + *(double *)(param_1 + 0x68);
      dVar19 = (double)*(float *)(lVar13 + 0x38) + *(double *)(param_1 + 0x70);
      dVar3 = dVar18 * *(double *)(param_2 + 0xa0) + dVar17 * *(double *)(param_2 + 0x88) +
              dVar19 * *(double *)(param_2 + 0xb8);
      dVar4 = dVar18 * *(double *)(param_2 + 0xa8) + dVar17 * *(double *)(param_2 + 0x90) +
              dVar19 * *(double *)(param_2 + 0xc0);
      dVar2 = dVar4 + *(double *)(param_2 + 0xd8);
      dVar5 = dVar18 * *(double *)(param_2 + 0xb0) + dVar17 * *(double *)(param_2 + 0x98) +
              dVar19 * *(double *)(param_2 + 200);
      dVar16 = dVar3 + *(double *)(param_2 + 0xd0);
      dVar1 = dVar5 + *(double *)(param_2 + 0xe0);
      dVar1 = dVar2 * dVar2 + dVar16 * dVar16 + dVar1 * dVar1;
      if ((dVar1 <= 9.999999552965169e-05) ||
         (dVar1 <= (double)*(float *)(lVar13 + 0x2c) * DAT_1419d5a68)) {
        pfVar7 = (float *)&DAT_1419b30b8;
        if (pfVar12 != (float *)0x0) {
          pfVar7 = pfVar12;
        }
        if (DAT_1419d5a10 <= (double)*pfVar7) {
          pdVar9 = (double *)&DAT_1419d5760;
          pdVar8 = (double *)&DAT_1419d56d8;
          do {
            dVar2 = dVar17 * pdVar8[-1] + dVar18 * *pdVar8 + dVar19 * pdVar8[1] + *pdVar9;
            if ((dVar2 < 0.0) && ((double)*(float *)(lVar13 + 0x2c) * 4.0 < dVar2 * dVar2))
            goto LAB_14053ee18;
            pdVar8 = pdVar8 + 3;
            pdVar9 = pdVar9 + 1;
          } while ((longlong)pdVar8 < 0x1419d5738);
        }
        local_f0 = 0;
        local_e8 = 0;
        uStack_e0 = 0;
        local_150 = *(undefined8 *)(param_2 + 8);
        uStack_148 = *(undefined8 *)(param_2 + 0x10);
        local_c8 = 0;
        local_130 = *(undefined4 *)(param_2 + 0x28);
        uStack_12c = *(undefined4 *)(param_2 + 0x2c);
        uStack_124 = *(undefined4 *)(param_2 + 0x34);
        local_d8 = 0;
        uStack_d0 = 0;
        local_140 = *(undefined4 *)(param_2 + 0x18);
        uStack_13c = *(undefined4 *)(param_2 + 0x1c);
        uStack_138 = *(undefined4 *)(param_2 + 0x20);
        uStack_134 = *(undefined4 *)(param_2 + 0x24);
        local_168[0] = lVar13;
        local_158 = param_1;
        iStack_128 = iVar15;
        FUN_140440660(&local_178,dVar3);
        FUN_140440660(&local_188,dVar4);
        FUN_140440660(&local_198,dVar5);
        local_f8 = *(longlong *)(param_2 + 0x110) + local_190;
        lVar11 = *(longlong *)(param_2 + 0x108) + local_198;
        local_108 = *(longlong *)(param_2 + 0x100) + local_180;
        lVar14 = *(longlong *)(param_2 + 0xf8) + local_188;
        local_118 = *(longlong *)(param_2 + 0xf0) + local_170;
        lVar10 = local_178 + *(longlong *)(param_2 + 0xe8);
        local_b8 = 0xbff0000000000000;
        local_120 = lVar10 + 1;
        if (local_170 <= local_118) {
          local_120 = lVar10;
        }
        local_110 = lVar14 + 1;
        if (local_180 <= local_108) {
          local_110 = lVar14;
        }
        local_100 = lVar11 + 1;
        if (local_190 <= local_f8) {
          local_100 = lVar11;
        }
        local_b0 = *(undefined4 *)(lVar13 + 0x2c);
        local_c0 = dVar1;
        cVar6 = FUN_14045aab0(DAT_14080b510 + 0x9670,local_168);
        if (cVar6 == '\0') break;
        pfVar12 = DAT_1419b30b0;
      }
LAB_14053ee18:
      iVar15 = iVar15 + 1;
      local_res8 = local_res8 + 0x3c;
    } while (iVar15 < *(int *)(param_1 + 0xd8));
  }
  *(uint *)(param_1 + 0xcc) = *(uint *)(param_1 + 0xcc) & 0xffffbfff;
  return 1;
}



/* 14053eec0  FUN_14053eec0  size=435 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 435 bytes, 77 instrs, 8 branches; callers: 2, callees: 5 */

void FUN_14053eec0(longlong param_1,char param_2)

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
  undefined8 local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  undefined1 local_80 [32];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1b8;
  if ((DAT_1419f1ec8 != '\0') &&
     (((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)) && (DAT_1419f0388 <= DAT_1419efaf8)))) {
    return;
  }
  if (*(int *)(param_1 + 0xd8) != 0) {
    FUN_1405d2920(local_198);
    local_148 = 0xffffffff;
    lVar1 = *(longlong *)(param_1 + 0x11c);
    local_190 = *(undefined8 *)(lVar1 + 0x30);
    uStack_188 = *(undefined8 *)(lVar1 + 0x38);
    local_180 = *(undefined8 *)(lVar1 + 0x40);
    uStack_178 = *(undefined8 *)(lVar1 + 0x48);
    local_170 = *(undefined8 *)(lVar1 + 0x50);
    uStack_168 = *(undefined8 *)(lVar1 + 0x58);
    local_110 = *(undefined8 *)(lVar1 + 0xf8);
    uStack_108 = *(undefined8 *)(lVar1 + 0x100);
    local_100 = *(undefined8 *)(lVar1 + 0x108);
    uStack_f8 = *(undefined8 *)(lVar1 + 0x110);
    local_f0 = *(undefined8 *)(lVar1 + 0x118);
    uStack_e8 = *(undefined8 *)(lVar1 + 0x120);
    local_e0 = *(undefined8 *)(lVar1 + 0x128);
    uStack_d8 = *(undefined8 *)(lVar1 + 0x130);
    local_d0 = *(undefined8 *)(lVar1 + 0x138);
    local_c8 = *(undefined8 *)(lVar1 + 0xb0);
    uStack_c0 = *(undefined8 *)(lVar1 + 0xb8);
    local_b8 = *(undefined8 *)(lVar1 + 0xc0);
    local_b0 = *(undefined8 *)(lVar1 + 0x80);
    uStack_a8 = *(undefined8 *)(lVar1 + 0x88);
    local_a0 = *(undefined4 *)(lVar1 + 0x90);
    uStack_9c = *(undefined4 *)(lVar1 + 0x94);
    uStack_98 = *(undefined4 *)(lVar1 + 0x98);
    uStack_94 = *(undefined4 *)(lVar1 + 0x9c);
    local_90 = *(undefined4 *)(lVar1 + 0xa0);
    uStack_8c = *(undefined4 *)(lVar1 + 0xa4);
    uStack_88 = *(undefined4 *)(lVar1 + 0xa8);
    uStack_84 = *(undefined4 *)(lVar1 + 0xac);
    local_128 = param_1;
    if (param_2 == '\0') {
      FUN_14053ea70(param_1,local_198);
    }
    else {
      *(uint *)(param_1 + 0xcc) = *(uint *)(param_1 + 0xcc) | 0x4000;
      cVar2 = FUN_1405d2a80(&DAT_141a07500,0x21,local_198);
      if (cVar2 == '\0') {
        *(uint *)(param_1 + 0xcc) = *(uint *)(param_1 + 0xcc) & 0xffffbfff;
      }
    }
    FUN_14001b7b0(local_40);
    FUN_14001b7b0(local_60);
    FUN_14001b7b0(local_80);
  }
  return;
}



/* 14053f080  FUN_14053f080  size=1815 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1815 bytes, 340 instrs, 13 branches; callers: 2, callees: 4 */

void FUN_14053f080(longlong param_1)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 auVar6 [16];
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  int *piVar14;
  undefined8 *puVar15;
  longlong lVar16;
  double *pdVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  undefined1 auStack_1f8 [32];
  ulonglong local_1d8;
  ulonglong local_1d0;
  longlong local_1c8;
  ulonglong local_1c0;
  longlong local_1b8;
  ulonglong local_1b0;
  longlong local_1a8;
  ulonglong local_1a0;
  longlong local_198;
  longlong local_190;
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
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 local_f0;
  undefined1 local_e8 [128];
  ulonglong local_68;
  
  lVar11 = ram0x0001407fb448;
  local_68 = DAT_140759980 ^ (ulonglong)auStack_1f8;
  if ((int)DAT_1407fb444 < DAT_1407fb440) {
    local_190 = (longlong)(int)DAT_1407fb444 * 0x160;
    DAT_1407fb444._0_4_ = (int)DAT_1407fb444 + 1;
    pdVar17 = (double *)(ram0x0001407fb448 + 0x140 + local_190);
    *(longlong *)(local_190 + 8 + ram0x0001407fb448) = param_1;
    lVar12 = *(longlong *)(param_1 + 0x11c);
    dVar3 = *(double *)(param_1 + 0x60);
    dVar4 = *(double *)(param_1 + 0x68);
    dVar5 = *(double *)(param_1 + 0x70);
    dVar24 = *(double *)(lVar12 + 0x118);
    dVar25 = *(double *)(lVar12 + 0x120);
    dVar22 = *(double *)(lVar12 + 0x100);
    dVar23 = *(double *)(lVar12 + 0x108);
    dVar26 = *(double *)(lVar12 + 0x130);
    dVar21 = *(double *)(lVar12 + 0x138);
    *pdVar17 = dVar4 * *(double *)(lVar12 + 0x110) + dVar3 * *(double *)(lVar12 + 0xf8) +
               dVar5 * *(double *)(lVar12 + 0x128);
    pdVar17[1] = dVar3 * dVar22 + dVar4 * dVar24 + dVar5 * dVar26;
    pdVar17[2] = dVar3 * dVar23 + dVar4 * dVar25 + dVar5 * dVar21;
    local_198 = param_1;
    if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
      lVar12 = *(longlong *)(param_1 + 0x11c);
      FUN_140440660(&local_1c8,*pdVar17);
      FUN_140440660(&local_180,pdVar17[1]);
      FUN_140440660(&local_1d8,pdVar17[2]);
      lVar16 = local_1d8 + *(longlong *)(lVar12 + 0xa0);
      uVar19 = *(longlong *)(lVar12 + 0xa8) + local_1d0;
      uVar20 = *(longlong *)(lVar12 + 0x98) + local_178;
      local_180 = local_180 + *(longlong *)(lVar12 + 0x90);
      uVar18 = *(longlong *)(lVar12 + 0x88) + local_1c0;
      local_1c8 = *(longlong *)(lVar12 + 0x80) + local_1c8;
      local_1d8 = DAT_1419efb48 - uVar19;
      lVar12 = lVar16 + 1;
      if (local_1d0 <= uVar19) {
        lVar12 = lVar16;
      }
      local_1b0 = DAT_1419efb38 - uVar20;
      lVar16 = local_180 + 1;
      if (local_178 <= uVar20) {
        lVar16 = local_180;
      }
      uVar19 = DAT_1419efb28 - uVar18;
      lVar13 = local_1c8 + 1;
      if (local_1c0 <= uVar18) {
        lVar13 = local_1c8;
      }
      local_1c8 = (DAT_1419efb20 - lVar13) + -1;
      if (uVar19 <= DAT_1419efb28) {
        local_1c8 = DAT_1419efb20 - lVar13;
      }
      local_1b8 = (DAT_1419efb30 - lVar16) + -1;
      if (local_1b0 <= DAT_1419efb38) {
        local_1b8 = DAT_1419efb30 - lVar16;
      }
      local_1a8 = (DAT_1419efb40 - lVar12) + -1;
      if (local_1d8 <= DAT_1419efb48) {
        local_1a8 = DAT_1419efb40 - lVar12;
      }
      local_1c0 = uVar19;
      local_1a0 = local_1d8;
      dVar21 = (double)FUN_140440790(&local_1c8);
      dVar22 = (double)FUN_140440790(&local_1b8);
      dVar23 = (double)FUN_140440790(&local_1a8);
      lVar12 = *(longlong *)(local_198 + 0x11c);
      dVar4 = *(double *)(lVar12 + 0x148);
      dVar3 = *(double *)(lVar12 + 0x150);
      dVar5 = *(double *)(lVar12 + 0x160);
      dVar24 = *(double *)(lVar12 + 0x168);
      dVar25 = *(double *)(lVar12 + 0x178);
      dVar26 = *(double *)(lVar12 + 0x180);
      pdVar17 = (double *)(local_190 + 0x140 + lVar11);
      *(double *)(local_190 + 0x110 + lVar11) =
           dVar22 * *(double *)(lVar12 + 0x158) + dVar21 * *(double *)(lVar12 + 0x140) +
           dVar23 * *(double *)(lVar12 + 0x170);
      dVar3 = dVar21 * dVar3 + dVar22 * dVar24 + dVar23 * dVar26;
      auVar6._8_4_ = SUB84(dVar3,0);
      auVar6._0_8_ = dVar21 * dVar4 + dVar22 * dVar5 + dVar23 * dVar25;
      auVar6._12_4_ = (int)((ulonglong)dVar3 >> 0x20);
      *(undefined1 (*) [16])(local_190 + 0x118 + lVar11) = auVar6;
      *(undefined8 *)(local_190 + 0x158 + lVar11) = DAT_1419efb00;
      lVar12 = *(longlong *)(local_198 + 0x11c);
      if ((*(byte *)(local_198 + 0xc0) & 8) == 0) {
        dVar3 = DAT_1419efc58 * *(double *)(lVar12 + 0x160);
        dVar24 = DAT_1419efc60 * *(double *)(lVar12 + 0x178);
        dVar5 = DAT_1419efc50 * *(double *)(lVar12 + 0x148);
        dVar26 = DAT_1419efc50 * *(double *)(lVar12 + 0x150);
        dVar4 = DAT_1419efc58 * *(double *)(lVar12 + 0x168);
        dVar25 = DAT_1419efc60 * *(double *)(lVar12 + 0x180);
        *(double *)(local_190 + 0x128 + lVar11) =
             DAT_1419efc58 * *(double *)(lVar12 + 0x158) +
             DAT_1419efc50 * *(double *)(lVar12 + 0x140) +
             DAT_1419efc60 * *(double *)(lVar12 + 0x170);
        *(double *)(local_190 + 0x130 + lVar11) = dVar5 + dVar3 + dVar24;
        *(double *)(local_190 + 0x138 + lVar11) = dVar26 + dVar4 + dVar25;
      }
      else {
        uVar10 = *(undefined8 *)(lVar12 + 0x220);
        puVar1 = (undefined8 *)(local_190 + 0x128 + lVar11);
        *puVar1 = *(undefined8 *)(lVar12 + 0x218);
        puVar1[1] = uVar10;
        *(undefined8 *)(local_190 + 0x138 + lVar11) = *(undefined8 *)(lVar12 + 0x228);
      }
    }
    lVar16 = local_190;
    lVar12 = *(longlong *)(local_198 + 0x11c);
    dVar3 = *(double *)(lVar12 + 0xb0);
    dVar4 = *(double *)(lVar12 + 0xb8);
    pdVar17[2] = *(double *)(lVar12 + 0xc0) + pdVar17[2];
    pdVar17[1] = dVar4 + pdVar17[1];
    *pdVar17 = dVar3 + *pdVar17;
    *(uint *)(local_190 + lVar11) = *(byte *)(local_198 + 0xc0) >> 2 & 2;
    local_158 = 0;
    uStack_150 = 0;
    local_138 = 0;
    uStack_130 = 0;
    local_108 = *(undefined8 *)(local_198 + 0x60);
    uStack_100 = *(undefined8 *)(local_198 + 0x68);
    local_148 = 0;
    uStack_140 = 0x3ff0000000000000;
    local_f8 = *(undefined8 *)(local_198 + 0x70);
    local_128 = 0;
    uStack_120 = 0;
    piVar14 = &DAT_1419fa0e8;
    if (DAT_1419fa0e0 != (int *)0x0) {
      piVar14 = DAT_1419fa0e0;
    }
    local_f0 = 0x3ff0000000000000;
    local_168 = 0x3ff0000000000000;
    uStack_160 = 0;
    local_118 = 0x3ff0000000000000;
    uStack_110 = 0;
    if (*piVar14 == 2) {
      puVar15 = (undefined8 *)FUN_140023920(local_e8,&local_168,&DAT_1419d4dc0);
      uVar10 = puVar15[1];
      puVar1 = (undefined8 *)(lVar16 + 0x90 + lVar11);
      *puVar1 = *puVar15;
      puVar1[1] = uVar10;
      uVar10 = puVar15[3];
      puVar1 = (undefined8 *)(lVar16 + 0xa0 + lVar11);
      *puVar1 = puVar15[2];
      puVar1[1] = uVar10;
      uVar10 = puVar15[5];
      puVar1 = (undefined8 *)(lVar16 + 0xb0 + lVar11);
      *puVar1 = puVar15[4];
      puVar1[1] = uVar10;
      uVar10 = puVar15[7];
      puVar1 = (undefined8 *)(lVar16 + 0xc0 + lVar11);
      *puVar1 = puVar15[6];
      puVar1[1] = uVar10;
      uVar10 = puVar15[9];
      puVar1 = (undefined8 *)(lVar16 + 0xd0 + lVar11);
      *puVar1 = puVar15[8];
      puVar1[1] = uVar10;
      uVar10 = puVar15[0xb];
      puVar1 = (undefined8 *)(lVar16 + 0xe0 + lVar11);
      *puVar1 = puVar15[10];
      puVar1[1] = uVar10;
      uVar7 = *(undefined4 *)((longlong)puVar15 + 100);
      uVar8 = *(undefined4 *)(puVar15 + 0xd);
      uVar9 = *(undefined4 *)((longlong)puVar15 + 0x6c);
      puVar2 = (undefined4 *)(lVar16 + 0xf0 + lVar11);
      *puVar2 = *(undefined4 *)(puVar15 + 0xc);
      puVar2[1] = uVar7;
      puVar2[2] = uVar8;
      puVar2[3] = uVar9;
      uVar10 = puVar15[0xf];
      puVar1 = (undefined8 *)(lVar16 + 0x100 + lVar11);
      *puVar1 = puVar15[0xe];
      puVar1[1] = uVar10;
    }
    piVar14 = &DAT_1419fa0e8;
    if (DAT_1419fa0e0 != (int *)0x0) {
      piVar14 = DAT_1419fa0e0;
    }
    if (*piVar14 == 3) {
      puVar15 = (undefined8 *)FUN_140023920(local_e8,&local_168,&DAT_1419d4d40);
      uVar10 = puVar15[1];
      puVar1 = (undefined8 *)(lVar16 + 0x90 + lVar11);
      *puVar1 = *puVar15;
      puVar1[1] = uVar10;
      uVar10 = puVar15[3];
      puVar1 = (undefined8 *)(lVar16 + 0xa0 + lVar11);
      *puVar1 = puVar15[2];
      puVar1[1] = uVar10;
      uVar10 = puVar15[5];
      puVar1 = (undefined8 *)(lVar16 + 0xb0 + lVar11);
      *puVar1 = puVar15[4];
      puVar1[1] = uVar10;
      uVar10 = puVar15[7];
      puVar1 = (undefined8 *)(lVar16 + 0xc0 + lVar11);
      *puVar1 = puVar15[6];
      puVar1[1] = uVar10;
      uVar10 = puVar15[9];
      puVar1 = (undefined8 *)(lVar16 + 0xd0 + lVar11);
      *puVar1 = puVar15[8];
      puVar1[1] = uVar10;
      uVar10 = puVar15[0xb];
      puVar1 = (undefined8 *)(lVar16 + 0xe0 + lVar11);
      *puVar1 = puVar15[10];
      puVar1[1] = uVar10;
      uVar7 = *(undefined4 *)((longlong)puVar15 + 100);
      uVar8 = *(undefined4 *)(puVar15 + 0xd);
      uVar9 = *(undefined4 *)((longlong)puVar15 + 0x6c);
      puVar2 = (undefined4 *)(lVar16 + 0xf0 + lVar11);
      *puVar2 = *(undefined4 *)(puVar15 + 0xc);
      puVar2[1] = uVar7;
      puVar2[2] = uVar8;
      puVar2[3] = uVar9;
      uVar10 = puVar15[0xf];
      puVar1 = (undefined8 *)(lVar16 + 0x100 + lVar11);
      *puVar1 = puVar15[0xe];
      puVar1[1] = uVar10;
    }
    puVar15 = (undefined8 *)FUN_140023920(local_e8,&local_168,&DAT_1419d4cc0);
    uVar10 = puVar15[1];
    puVar1 = (undefined8 *)(lVar16 + 0x10 + lVar11);
    *puVar1 = *puVar15;
    puVar1[1] = uVar10;
    uVar10 = puVar15[3];
    puVar1 = (undefined8 *)(lVar16 + 0x20 + lVar11);
    *puVar1 = puVar15[2];
    puVar1[1] = uVar10;
    uVar10 = puVar15[5];
    puVar1 = (undefined8 *)(lVar16 + 0x30 + lVar11);
    *puVar1 = puVar15[4];
    puVar1[1] = uVar10;
    uVar10 = puVar15[7];
    puVar1 = (undefined8 *)(lVar16 + 0x40 + lVar11);
    *puVar1 = puVar15[6];
    puVar1[1] = uVar10;
    uVar10 = puVar15[9];
    puVar1 = (undefined8 *)(lVar16 + 0x50 + lVar11);
    *puVar1 = puVar15[8];
    puVar1[1] = uVar10;
    uVar10 = puVar15[0xb];
    puVar1 = (undefined8 *)(lVar16 + 0x60 + lVar11);
    *puVar1 = puVar15[10];
    puVar1[1] = uVar10;
    uVar10 = puVar15[0xd];
    puVar1 = (undefined8 *)(lVar16 + 0x70 + lVar11);
    *puVar1 = puVar15[0xc];
    puVar1[1] = uVar10;
    uVar10 = puVar15[0xf];
    puVar1 = (undefined8 *)(lVar16 + 0x80 + lVar11);
    *puVar1 = puVar15[0xe];
    puVar1[1] = uVar10;
  }
  else if ((DAT_140807cbc == '\0') && (1 < DAT_140762a88)) {
    DAT_140762a88 = DAT_140762a88 + -1;
    DAT_140807cbc = '\x01';
    _DAT_14080b5f4 = DAT_140855110;
    if (DAT_140762a88 < 1) {
      DAT_140762a88 = 1;
    }
  }
  return;
}



/* 14053f7a0  FUN_14053f7a0  size=1207 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1207 bytes, 234 instrs, 18 branches; callers: 1, callees: 1 */

void FUN_14053f7a0(longlong param_1,longlong param_2)

{
  float fVar1;
  double dVar2;
  double dVar3;
  longlong lVar4;
  longlong lVar5;
  double dVar6;
  double dVar7;
  bool bVar8;
  longlong lVar9;
  int iVar10;
  double dVar11;
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  float fVar18;
  
  dVar16 = *(double *)(param_1 + 0x60);
  dVar2 = *(double *)(param_1 + 0x68);
  dVar3 = *(double *)(param_1 + 0x70);
  lVar9 = *(longlong *)(param_1 + 0x11c);
  dVar14 = dVar2 * *(double *)(lVar9 + 0x110) + dVar16 * *(double *)(lVar9 + 0xf8) +
           dVar3 * *(double *)(lVar9 + 0x128) + *(double *)(lVar9 + 0xb0);
  dVar7 = dVar2 * *(double *)(lVar9 + 0x118) + dVar16 * *(double *)(lVar9 + 0x100) +
          dVar3 * *(double *)(lVar9 + 0x130) + *(double *)(lVar9 + 0xb8);
  dVar16 = dVar2 * *(double *)(lVar9 + 0x120) + dVar16 * *(double *)(lVar9 + 0x108) +
           dVar3 * *(double *)(lVar9 + 0x138) + *(double *)(lVar9 + 0xc0);
  dVar16 = dVar7 * dVar7 + dVar14 * dVar14 + dVar16 * dVar16;
  if (dVar16 < 0.0) {
    dVar16 = (double)FUN_14014eb10();
  }
  else {
    auVar12._8_8_ = 0;
    auVar12._0_8_ = dVar16;
    auVar12 = sqrtpd(ZEXT816(0),auVar12);
    dVar16 = auVar12._0_8_;
  }
  dVar16 = dVar16 - *(double *)(param_1 + 0x90);
  dVar2 = 0.0;
  if (0.0 <= dVar16) {
    dVar2 = dVar16;
  }
  fVar18 = (float)(((double)DAT_14075f808 * dVar2 * dVar2) / (double)DAT_14080b57c);
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  iVar10 = 0;
  if (0 < *(int *)(param_1 + 0xd8)) {
    lVar9 = 0;
    dVar16 = DAT_1419f8ca8;
    do {
      lVar4 = *(longlong *)(param_1 + 0xdc);
      if (((*(uint *)(param_1 + 0xbc) & 4) == 0) &&
         (*(float *)(lVar9 + lVar4) <= fVar18 && fVar18 != *(float *)(lVar9 + lVar4))) {
        return;
      }
      lVar5 = *(longlong *)(param_1 + 0x11c);
      dVar3 = (double)*(float *)(lVar9 + 0x30 + lVar4) + *(double *)(param_1 + 0x60);
      dVar2 = (double)*(float *)(lVar9 + 0x34 + lVar4) + *(double *)(param_1 + 0x68);
      dVar7 = (double)*(float *)(lVar9 + 0x38 + lVar4) + *(double *)(param_1 + 0x70);
      dVar17 = dVar2 * *(double *)(lVar5 + 0x110) + dVar3 * *(double *)(lVar5 + 0xf8) +
               dVar7 * *(double *)(lVar5 + 0x128);
      dVar14 = dVar2 * *(double *)(lVar5 + 0x118) + dVar3 * *(double *)(lVar5 + 0x100) +
               dVar7 * *(double *)(lVar5 + 0x130);
      dVar15 = dVar2 * *(double *)(lVar5 + 0x120) + dVar3 * *(double *)(lVar5 + 0x108) +
               dVar7 * *(double *)(lVar5 + 0x138);
      if (bVar8) {
        dVar13 = dVar14 + *(double *)(lVar5 + 0xd0);
        dVar6 = dVar17 + *(double *)(lVar5 + 200);
        dVar11 = dVar15 + *(double *)(lVar5 + 0xd8);
        if (dVar13 * dVar13 + dVar6 * dVar6 + dVar11 * dVar11 <= DAT_1419efb00) {
          fVar1 = DAT_1419f0384;
          if (DAT_1419f0384 <= *(float *)(lVar9 + lVar4)) {
            fVar1 = *(float *)(lVar9 + lVar4);
          }
          goto LAB_14053fa9d;
        }
      }
      else {
        fVar1 = *(float *)(lVar9 + lVar4);
LAB_14053fa9d:
        dVar17 = dVar17 + *(double *)(lVar5 + 0xb0);
        dVar14 = dVar14 + *(double *)(lVar5 + 0xb8);
        dVar15 = dVar15 + *(double *)(lVar5 + 0xc0);
        dVar6 = (double)(fVar1 * DAT_14080b57c * DAT_14075f7f0) /
                (dVar14 * dVar14 + dVar17 * dVar17 + dVar15 * dVar15);
        if ((double)DAT_14075f808 <= dVar6) {
          if (dVar16 <= dVar6) {
            if (dVar6 < DAT_1419f8cb0) {
              if (dVar14 * DAT_1419d4c68 + dVar17 * DAT_1419d4c60 + dVar15 * DAT_1419d4c70 < 0.0) {
                dVar2 = dVar2 - *(double *)(param_2 + 0x370);
                dVar3 = dVar3 - *(double *)(param_2 + 0x368);
                dVar7 = dVar7 - *(double *)(param_2 + 0x378);
                dVar14 = dVar2 * dVar2 + dVar3 * dVar3 + dVar7 * dVar7;
                dVar2 = dVar2 * *(double *)(param_2 + 0x388) + dVar3 * *(double *)(param_2 + 0x380)
                        + dVar7 * *(double *)(param_2 + 0x390);
                if (dVar14 - dVar2 * dVar2 <= (double)*(float *)(param_2 + 0x398) * dVar14) {
                  DAT_1419f89f8 = 4;
                  lVar4 = *(longlong *)(param_1 + 0x11c);
                  _DAT_1419f8a00 = *(undefined8 *)(lVar4 + 0x30);
                  DAT_1419f8a08 = *(undefined8 *)(lVar4 + 0x38);
                  _DAT_1419f8a10 = *(undefined8 *)(lVar4 + 0x40);
                  _DAT_1419f8a18 = *(undefined8 *)(lVar4 + 0x48);
                  DAT_1419f8a20 = *(undefined8 *)(lVar4 + 0x50);
                  _DAT_1419f8a28 =
                       CONCAT44((int)((ulonglong)*(undefined8 *)(lVar4 + 0x58) >> 0x20),iVar10);
                  dVar16 = dVar6;
                  DAT_1419f8ca8 = dVar6;
                }
              }
            }
          }
        }
      }
      iVar10 = iVar10 + 1;
      lVar9 = lVar9 + 0x3c;
    } while (iVar10 < *(int *)(param_1 + 0xd8));
  }
  return;
}



/* 14053fc60  FUN_14053fc60  size=454 */

/* [analysis] engine; 454 bytes, 104 instrs, 17 branches; callers: 1, callees: 8 */

void FUN_14053fc60(longlong param_1,undefined8 param_2)

{
  char cVar1;
  char *pcVar2;
  undefined4 uVar3;
  int iVar4;
  byte bVar5;
  
  *(byte *)(param_1 + 0xc0) = *(byte *)(param_1 + 0xc0) & 0xdf;
  *(undefined8 *)(param_1 + 0x11c) = param_2;
  cVar1 = FUN_1405403c0();
  bVar5 = *(byte *)(param_1 + 0xc0) & 0xef | cVar1 << 4;
  *(byte *)(param_1 + 0xc0) = bVar5;
  if (cVar1 == '\0') {
    return;
  }
  bVar5 = bVar5 | 0x20;
  *(byte *)(param_1 + 0xc0) = bVar5;
  if ((*(byte *)(param_1 + 0xbc) & 1) != 0) {
    return;
  }
  if ((*(uint *)(param_1 + 0xcc) & 0x7ffffff) == 0) {
    cVar1 = FUN_140539fd0();
    bVar5 = *(byte *)(param_1 + 0xc0) & 0xdf | cVar1 << 5;
    *(byte *)(param_1 + 0xc0) = bVar5;
  }
  if ((*(byte *)(param_1 + 0xbc) & 1) != 0) {
    return;
  }
  if ((*(byte *)(param_1 + 0xcc) & 1) == 0) {
    bVar5 = bVar5 & 0xdf;
    *(byte *)(param_1 + 0xc0) = bVar5;
  }
  if ((bVar5 & 0x20) == 0) {
    return;
  }
  cVar1 = FUN_1405400c0(param_1);
  if (cVar1 == '\0') {
    return;
  }
  uVar3 = 0xffffffff;
  if ((bVar5 & 8) == 0) {
    uVar3 = *(undefined4 *)(param_1 + 0x98);
  }
  *(undefined4 *)(*(longlong *)(param_1 + 0x11c) + 0x48) = uVar3;
  *(undefined4 *)(*(longlong *)(param_1 + 0x11c) + 0x4c) = *(undefined4 *)(param_1 + 0x9c);
  *(undefined8 *)(*(longlong *)(param_1 + 0x11c) + 0x50) = *(undefined8 *)(param_1 + 0xa0);
  cVar1 = FUN_14053fe30(param_1);
  if ((cVar1 != '\0') || (cVar1 = FUN_14053ff60(), cVar1 != '\0')) {
    FUN_14053eec0(param_1,0);
  }
  pcVar2 = &DAT_1419fb068;
  if (DAT_1419fb060 != (char *)0x0) {
    pcVar2 = DAT_1419fb060;
  }
  if (*pcVar2 != '\0') {
    iVar4 = DAT_1419fcd70;
    if (DAT_1419fcd70 < DAT_1419fcd6c) {
      iVar4 = DAT_1419fcd6c;
    }
    if (0 < iVar4) {
      pcVar2 = &DAT_1419fe418;
      if (DAT_1419fe410 != (char *)0x0) {
        pcVar2 = DAT_1419fe410;
      }
      if (*pcVar2 != '\0') {
        FUN_14053e380(param_1);
      }
    }
  }
  pcVar2 = &DAT_1419fb068;
  if (DAT_1419fb060 != (char *)0x0) {
    pcVar2 = DAT_1419fb060;
  }
  if (((*pcVar2 != '\0') && (DAT_1419f1ec8 != '\0')) &&
     ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
    FUN_14053dd00(param_1);
  }
  return;
}



/* 14053fe30  FUN_14053fe30  size=292 */

/* [analysis] engine; 292 bytes, 60 instrs, 5 branches; callers: 2, callees: 0 */

ulonglong FUN_14053fe30(longlong param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  uint uVar4;
  double dVar5;
  ulonglong uVar6;
  double dVar7;
  
  uVar4 = *(uint *)(param_1 + 0xe8);
  uVar6 = (ulonglong)uVar4;
  if ((-1 < (int)uVar4) && ((int)uVar4 < *(int *)(param_1 + 0xd8))) {
    uVar6 = *(ulonglong *)(param_1 + 0x11c);
    dVar1 = *(double *)(param_1 + 0x60);
    dVar2 = *(double *)(param_1 + 0x68);
    dVar3 = *(double *)(param_1 + 0x70);
    dVar5 = dVar2 * *(double *)(uVar6 + 0x118) + dVar1 * *(double *)(uVar6 + 0x100) +
            dVar3 * *(double *)(uVar6 + 0x130) + *(double *)(uVar6 + 0xb8);
    if ((ABS(dVar2 * *(double *)(uVar6 + 0x110) + dVar1 * *(double *)(uVar6 + 0xf8) +
             dVar3 * *(double *)(uVar6 + 0x128) + *(double *)(uVar6 + 0xb0)) <=
         *(double *)(param_1 + 0x78) * 1.2) &&
       ((dVar7 = *(double *)(param_1 + 0x80) * 1.2, ABS(dVar5) < dVar7 || ABS(dVar5) == dVar7 &&
        (ABS(dVar2 * *(double *)(uVar6 + 0x120) + dVar1 * *(double *)(uVar6 + 0x108) +
             dVar3 * *(double *)(uVar6 + 0x138) + *(double *)(uVar6 + 0xc0)) <=
         *(double *)(param_1 + 0x88) * 1.2)))) {
      return CONCAT71((int7)(uVar6 >> 8),1);
    }
  }
  return uVar6 & 0xffffffffffffff00;
}



/* 14053ff60  FUN_14053ff60  size=337 */

/* [analysis] engine; 337 bytes, 74 instrs, 6 branches; callers: 2, callees: 1 */

undefined8 FUN_14053ff60(longlong param_1)

{
  double dVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  double extraout_XMM0_Qa;
  double dVar5;
  undefined1 auVar6 [16];
  double dVar7;
  double dVar8;
  
  iVar2 = *(int *)(param_1 + 0xe8);
  if ((-1 < iVar2) && (iVar2 < *(int *)(param_1 + 0xd8))) {
    lVar3 = *(longlong *)(param_1 + 0x11c);
    dVar5 = *(double *)(param_1 + 0x60);
    dVar8 = *(double *)(param_1 + 0x68);
    dVar1 = *(double *)(param_1 + 0x70);
    auVar6._0_8_ = dVar5 * *(double *)(lVar3 + 0x108);
    auVar6._8_8_ = 0;
    dVar7 = dVar8 * *(double *)(lVar3 + 0x110) + dVar5 * *(double *)(lVar3 + 0xf8) +
            dVar1 * *(double *)(lVar3 + 0x128) + *(double *)(lVar3 + 0xb0);
    dVar5 = dVar8 * *(double *)(lVar3 + 0x118) + dVar5 * *(double *)(lVar3 + 0x100) +
            dVar1 * *(double *)(lVar3 + 0x130) + *(double *)(lVar3 + 0xb8);
    dVar8 = dVar8 * *(double *)(lVar3 + 0x120) + auVar6._0_8_ + dVar1 * *(double *)(lVar3 + 0x138) +
            *(double *)(lVar3 + 0xc0);
    dVar5 = dVar5 * dVar5 + dVar7 * dVar7 + dVar8 * dVar8;
    if (dVar5 < 0.0) {
      FUN_14014eb10(dVar5);
      dVar5 = extraout_XMM0_Qa;
    }
    else {
      auVar4._8_8_ = 0;
      auVar4._0_8_ = dVar5;
      auVar6 = sqrtpd(auVar6,auVar4);
      dVar5 = auVar6._0_8_;
    }
    dVar5 = dVar5 - *(double *)(param_1 + 0x90);
    if ((dVar5 <= 0.0) ||
       (dVar5 * dVar5 <=
        (double)*(float *)((longlong)iVar2 * 0x3c + 0x2c + *(longlong *)(param_1 + 0xdc)) *
        DAT_1419d5a68)) {
      return 1;
    }
  }
  return 0;
}



