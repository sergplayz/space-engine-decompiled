/* SpaceEngine decompilation, addresses 0x140310000-0x14031ffff */

/* 140310160  FUN_140310160  size=640 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 640 bytes, 118 instrs, 1 branches; callers: 5, callees: 6 */

void FUN_140310160(float param_1,float param_2,float param_3,float param_4,float param_5,
                  float param_6,float param_7,float param_8,float param_9,undefined4 param_10)

{
  char cVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined1 auStack_138 [36];
  undefined8 uStack_114;
  undefined8 uStack_10c;
  undefined8 uStack_100;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  float local_c8;
  undefined8 uStack_c0;
  ulonglong local_a8;
  
  local_a8 = DAT_140759980 ^ (ulonglong)auStack_138;
  param_1 = param_1 / (float)DAT_1407fba58;
  param_2 = param_2 / (float)DAT_1407fba5c;
  param_3 = param_3 / (float)DAT_1407fba58;
  param_4 = param_4 / (float)DAT_1407fba5c;
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,param_10);
  puVar3 = &DAT_1407eda90;
  if (-0.5 < param_9) {
    puVar3 = &DAT_1407edba0;
  }
  cVar1 = FUN_1405d2f90(puVar3 + 0x10);
  if (cVar1 != '\0') {
    uStack_10c = 0;
    uStack_114 = 0;
    uStack_e0 = 0;
    uStack_dc = 0x3f800000;
    uStack_100 = 0;
    local_d8 = DAT_1407fb840;
    fStack_d4 = DAT_1407fb844;
    fStack_d0 = DAT_1407fb848;
    fStack_cc = DAT_1407fb84c;
    local_c8 = 0.0;
    uStack_c0 = 0x3f800000;
    pfVar2 = (float *)FUN_140195db0(DAT_1407fb840,0x70,0);
    *pfVar2 = param_3;
    pfVar2[1] = 0.0;
    pfVar2[2] = 0.0;
    pfVar2[3] = 0.0;
    pfVar2[4] = 0.0;
    pfVar2[5] = param_4;
    pfVar2[6] = 0.0;
    pfVar2[7] = 0.0;
    pfVar2[8] = 0.0;
    pfVar2[9] = 0.0;
    pfVar2[10] = 1.0;
    pfVar2[0xb] = 0.0;
    pfVar2[0xc] = ((param_1 + param_1) - 1.0) + param_3;
    pfVar2[0xd] = (1.0 - (param_2 + param_2)) - param_4;
    pfVar2[0xe] = 0.0;
    pfVar2[0xf] = 1.0;
    pfVar2[0x10] = local_d8;
    pfVar2[0x11] = fStack_d4;
    pfVar2[0x12] = fStack_d0;
    pfVar2[0x13] = fStack_cc;
    pfVar2[0x14] = local_c8;
    pfVar2[0x15] = param_9;
    pfVar2[0x16] = (float)uStack_c0;
    pfVar2[0x17] = uStack_c0._4_4_;
    pfVar2[0x18] = param_5;
    pfVar2[0x19] = param_6;
    pfVar2[0x1a] = param_7;
    pfVar2[0x1b] = param_8;
    (*DAT_1408026a0)(*puVar3);
    FUN_140331400(&DAT_140e6349c);
    FUN_1402d3300(puVar3);
  }
  return;
}



/* 1403103f0  FUN_1403103f0  size=400 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 400 bytes, 81 instrs, 4 branches; text: "seShader::Unbind"; callers: 4,
   callees: 8 */

void FUN_1403103f0(undefined8 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char cVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_c8;
  cVar9 = FUN_1405d2f90(&DAT_1407ee6c0);
  if (cVar9 != '\0') {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    uVar5 = param_1[4];
    uVar6 = param_1[5];
    uVar7 = param_1[6];
    uVar8 = param_1[7];
    local_68 = *param_2;
    uStack_64 = param_2[1];
    uStack_60 = param_2[2];
    uStack_5c = param_2[3];
    local_a8 = uVar1;
    uStack_a0 = uVar2;
    local_98 = uVar3;
    uStack_90 = uVar4;
    local_88 = uVar5;
    uStack_80 = uVar6;
    local_78 = uVar7;
    uStack_70 = uVar8;
    puVar10 = (undefined8 *)FUN_140195db0(local_68,0x50,0);
    *puVar10 = uVar1;
    puVar10[1] = uVar2;
    puVar10[2] = uVar3;
    puVar10[3] = uVar4;
    puVar10[4] = uVar5;
    puVar10[5] = uVar6;
    puVar10[6] = uVar7;
    puVar10[7] = uVar8;
    *(undefined4 *)(puVar10 + 8) = local_68;
    *(undefined4 *)((longlong)puVar10 + 0x44) = uStack_64;
    *(undefined4 *)(puVar10 + 9) = uStack_60;
    *(undefined4 *)((longlong)puVar10 + 0x4c) = uStack_5c;
    (*DAT_1408026a0)(DAT_1407ee680);
    FUN_140331400(&DAT_140e635bc);
    if ((DAT_1407ee690 & 4) != 0) {
      DAT_1407ee690 = DAT_1407ee690 & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((DAT_1407ee690 & 0x10) != 0) {
      lVar11 = FUN_1402d2860(&DAT_1407ee680);
      if (lVar11 != DAT_1407ee6b8) {
        DAT_1407ee6b8 = lVar11;
        FUN_1402cc690(&DAT_1407ee680);
        DAT_1407ee6c8 = DAT_1407ee6c8 & 0xf8000008 | 8;
        FUN_1402cd450(&DAT_1407ee680);
      }
      DAT_1407ee690 = DAT_1407ee690 & 0xffffffef;
    }
  }
  return;
}



/* 140310590  FUN_140310590  size=400 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 400 bytes, 81 instrs, 4 branches; text: "seShader::Unbind"; callers: 0,
   callees: 8 */

void FUN_140310590(undefined8 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char cVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_c8;
  cVar9 = FUN_1405d2f90(&DAT_1407ee6c0);
  if (cVar9 != '\0') {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    uVar5 = param_1[4];
    uVar6 = param_1[5];
    uVar7 = param_1[6];
    uVar8 = param_1[7];
    local_68 = *param_2;
    uStack_64 = param_2[1];
    uStack_60 = param_2[2];
    uStack_5c = param_2[3];
    local_a8 = uVar1;
    uStack_a0 = uVar2;
    local_98 = uVar3;
    uStack_90 = uVar4;
    local_88 = uVar5;
    uStack_80 = uVar6;
    local_78 = uVar7;
    uStack_70 = uVar8;
    puVar10 = (undefined8 *)FUN_140195db0(local_68,0x50,0);
    *puVar10 = uVar1;
    puVar10[1] = uVar2;
    puVar10[2] = uVar3;
    puVar10[3] = uVar4;
    puVar10[4] = uVar5;
    puVar10[5] = uVar6;
    puVar10[6] = uVar7;
    puVar10[7] = uVar8;
    *(undefined4 *)(puVar10 + 8) = local_68;
    *(undefined4 *)((longlong)puVar10 + 0x44) = uStack_64;
    *(undefined4 *)(puVar10 + 9) = uStack_60;
    *(undefined4 *)((longlong)puVar10 + 0x4c) = uStack_5c;
    (*DAT_1408026a0)(DAT_1407ee680);
    FUN_140331400(&DAT_140e6358c);
    if ((DAT_1407ee690 & 4) != 0) {
      DAT_1407ee690 = DAT_1407ee690 & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((DAT_1407ee690 & 0x10) != 0) {
      lVar11 = FUN_1402d2860(&DAT_1407ee680);
      if (lVar11 != DAT_1407ee6b8) {
        DAT_1407ee6b8 = lVar11;
        FUN_1402cc690(&DAT_1407ee680);
        DAT_1407ee6c8 = DAT_1407ee6c8 & 0xf8000008 | 8;
        FUN_1402cd450(&DAT_1407ee680);
      }
      DAT_1407ee690 = DAT_1407ee690 & 0xffffffef;
    }
  }
  return;
}



/* 140310730  FUN_140310730  size=347 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 347 bytes, 71 instrs, 1 branches; callers: 0, callees: 5 */

void FUN_140310730(undefined8 *param_1,undefined4 *param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char cVar9;
  undefined8 *puVar10;
  undefined1 auStack_f8 [32];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStack_f8;
  cVar9 = FUN_1405d2f90(&DAT_1407ede00);
  if (cVar9 != '\0') {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    uVar5 = param_1[4];
    uVar6 = param_1[5];
    uVar7 = param_1[6];
    uVar8 = param_1[7];
    local_98 = *param_3;
    uStack_90 = param_3[1];
    local_78 = *param_2;
    uStack_74 = param_2[1];
    uStack_70 = param_2[2];
    uStack_6c = param_2[3];
    local_d8 = uVar1;
    uStack_d0 = uVar2;
    local_c8 = uVar3;
    uStack_c0 = uVar4;
    local_b8 = uVar5;
    uStack_b0 = uVar6;
    local_a8 = uVar7;
    uStack_a0 = uVar8;
    puVar10 = (undefined8 *)FUN_140195db0(local_78,0x70,0);
    *puVar10 = uVar1;
    puVar10[1] = uVar2;
    puVar10[2] = uVar3;
    puVar10[3] = uVar4;
    puVar10[4] = uVar5;
    puVar10[5] = uVar6;
    puVar10[6] = uVar7;
    puVar10[7] = uVar8;
    puVar10[8] = local_98;
    puVar10[9] = uStack_90;
    puVar10[10] = 0;
    puVar10[0xb] = 0;
    *(undefined4 *)(puVar10 + 0xc) = local_78;
    *(undefined4 *)((longlong)puVar10 + 100) = uStack_74;
    *(undefined4 *)(puVar10 + 0xd) = uStack_70;
    *(undefined4 *)((longlong)puVar10 + 0x6c) = uStack_6c;
    (*DAT_1408026a0)(DAT_1407eddc0);
    FUN_140331400(&DAT_140e6349c);
    FUN_1402d3300(&DAT_1407eddc0);
  }
  return;
}



/* 1403108a0  FUN_1403108a0  size=411 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 411 bytes, 81 instrs, 1 branches; callers: 0, callees: 5 */

void FUN_1403108a0(undefined8 *param_1,int param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  char cVar10;
  undefined8 *puVar11;
  undefined1 auStack_108 [32];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  ulonglong local_78;
  
  local_78 = DAT_140759980 ^ (ulonglong)auStack_108;
  cVar10 = FUN_1405d2f90(&DAT_1407ed9c0);
  uVar9 = DAT_140e67370;
  if (cVar10 != '\0') {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    local_98 = 0;
    uVar5 = param_1[4];
    uVar6 = param_1[5];
    uStack_90 = 0x3f800000;
    uVar7 = param_1[6];
    uVar8 = param_1[7];
    local_a8 = *param_3;
    uStack_a4 = param_3[1];
    uStack_a0 = param_3[2];
    uStack_9c = param_3[3];
    local_e8 = uVar1;
    uStack_e0 = uVar2;
    local_d8 = uVar3;
    uStack_d0 = uVar4;
    local_c8 = uVar5;
    uStack_c0 = uVar6;
    local_b8 = uVar7;
    uStack_b0 = uVar8;
    puVar11 = (undefined8 *)FUN_140195db0(local_a8,0x70,0);
    *puVar11 = uVar1;
    puVar11[1] = uVar2;
    puVar11[2] = uVar3;
    puVar11[3] = uVar4;
    puVar11[4] = uVar5;
    puVar11[5] = uVar6;
    puVar11[6] = uVar7;
    puVar11[7] = uVar8;
    puVar11[8] = CONCAT44(uStack_a4,local_a8);
    puVar11[9] = CONCAT44(uStack_9c,uStack_a0);
    *(undefined4 *)(puVar11 + 10) = local_98;
    *(float *)((longlong)puVar11 + 0x54) = (float)param_2;
    *(undefined4 *)(puVar11 + 0xb) = uStack_90;
    *(undefined4 *)((longlong)puVar11 + 0x5c) = uVar9;
    *(undefined4 *)(puVar11 + 0xc) = local_88;
    *(undefined4 *)((longlong)puVar11 + 100) = uStack_84;
    *(undefined4 *)(puVar11 + 0xd) = uStack_80;
    *(undefined4 *)((longlong)puVar11 + 0x6c) = uStack_7c;
    (*DAT_1408026a0)(DAT_1407ed980);
    FUN_140331400(&DAT_140e6349c);
    FUN_1402d3300(&DAT_1407ed980);
  }
  return;
}



/* 140310a50  FUN_140310a50  size=369 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 369 bytes, 78 instrs, 1 branches; callers: 0, callees: 5 */

void FUN_140310a50(undefined8 *param_1,undefined4 *param_2,undefined4 param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char cVar9;
  undefined8 *puVar10;
  undefined1 auStack_f8 [32];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined4 uStack_7c;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStack_f8;
  cVar9 = FUN_1405d2f90(&DAT_1407edcf0);
  if (cVar9 != '\0') {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    local_88 = 0;
    uVar5 = param_1[4];
    uVar6 = param_1[5];
    uStack_7c = 0;
    uVar7 = param_1[6];
    uVar8 = param_1[7];
    local_98 = *param_4;
    uStack_90 = param_4[1];
    local_78 = *param_2;
    uStack_74 = param_2[1];
    uStack_70 = param_2[2];
    uStack_6c = param_2[3];
    local_d8 = uVar1;
    uStack_d0 = uVar2;
    local_c8 = uVar3;
    uStack_c0 = uVar4;
    local_b8 = uVar5;
    uStack_b0 = uVar6;
    local_a8 = uVar7;
    uStack_a0 = uVar8;
    puVar10 = (undefined8 *)FUN_140195db0(local_78,0x70,0);
    *puVar10 = uVar1;
    puVar10[1] = uVar2;
    puVar10[2] = uVar3;
    puVar10[3] = uVar4;
    puVar10[4] = uVar5;
    puVar10[5] = uVar6;
    puVar10[6] = uVar7;
    puVar10[7] = uVar8;
    puVar10[8] = local_98;
    puVar10[9] = uStack_90;
    *(undefined4 *)(puVar10 + 10) = (undefined4)local_88;
    *(undefined4 *)((longlong)puVar10 + 0x54) = local_88._4_4_;
    *(undefined4 *)(puVar10 + 0xb) = param_3;
    *(undefined4 *)((longlong)puVar10 + 0x5c) = uStack_7c;
    *(undefined4 *)(puVar10 + 0xc) = local_78;
    *(undefined4 *)((longlong)puVar10 + 100) = uStack_74;
    *(undefined4 *)(puVar10 + 0xd) = uStack_70;
    *(undefined4 *)((longlong)puVar10 + 0x6c) = uStack_6c;
    (*DAT_1408026a0)(DAT_1407edcb0);
    FUN_140331400(&DAT_140e6349c);
    FUN_1402d3300(&DAT_1407edcb0);
  }
  return;
}



/* 140310bd0  FUN_140310bd0  size=385 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 385 bytes, 84 instrs, 1 branches; callers: 0, callees: 5 */

void FUN_140310bd0(undefined8 *param_1,undefined4 *param_2,float param_3,undefined8 *param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char cVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined1 auStack_108 [32];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  ulonglong local_78;
  
  local_78 = DAT_140759980 ^ (ulonglong)auStack_108;
  puVar11 = &DAT_1407eda90;
  if (-0.5 < param_3) {
    puVar11 = &DAT_1407edba0;
  }
  cVar9 = FUN_1405d2f90(puVar11 + 0x10);
  if (cVar9 != '\0') {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    local_98 = 0;
    uVar5 = param_1[4];
    uVar6 = param_1[5];
    uStack_90 = 0x3f800000;
    uVar7 = param_1[6];
    uVar8 = param_1[7];
    local_a8 = *param_4;
    uStack_a0 = param_4[1];
    local_88 = *param_2;
    uStack_84 = param_2[1];
    uStack_80 = param_2[2];
    uStack_7c = param_2[3];
    local_e8 = uVar1;
    uStack_e0 = uVar2;
    local_d8 = uVar3;
    uStack_d0 = uVar4;
    local_c8 = uVar5;
    uStack_c0 = uVar6;
    local_b8 = uVar7;
    uStack_b0 = uVar8;
    puVar10 = (undefined8 *)FUN_140195db0(local_88,0x70,0);
    *puVar10 = uVar1;
    puVar10[1] = uVar2;
    puVar10[2] = uVar3;
    puVar10[3] = uVar4;
    puVar10[4] = uVar5;
    puVar10[5] = uVar6;
    puVar10[6] = uVar7;
    puVar10[7] = uVar8;
    puVar10[8] = local_a8;
    puVar10[9] = uStack_a0;
    *(undefined4 *)(puVar10 + 10) = local_98;
    *(float *)((longlong)puVar10 + 0x54) = param_3;
    *(undefined4 *)(puVar10 + 0xb) = (undefined4)uStack_90;
    *(undefined4 *)((longlong)puVar10 + 0x5c) = uStack_90._4_4_;
    *(undefined4 *)(puVar10 + 0xc) = local_88;
    *(undefined4 *)((longlong)puVar10 + 100) = uStack_84;
    *(undefined4 *)(puVar10 + 0xd) = uStack_80;
    *(undefined4 *)((longlong)puVar10 + 0x6c) = uStack_7c;
    (*DAT_1408026a0)(*puVar11);
    FUN_140331400(&DAT_140e6349c);
    FUN_1402d3300(puVar11);
  }
  return;
}



/* 140310d60  FUN_140310d60  size=375 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 375 bytes, 80 instrs, 2 branches; callers: 4, callees: 5 */

void FUN_140310d60(undefined8 *param_1,float param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char cVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined1 auStack_f8 [32];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined4 local_88;
  float fStack_84;
  undefined8 uStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStack_f8;
  puVar11 = &DAT_1407ecff0;
  if (-0.5 < param_2) {
    puVar11 = &DAT_1407ee460;
  }
  cVar9 = FUN_1405d2f90(puVar11 + 0x10);
  if (cVar9 != '\0') {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    uVar5 = param_1[4];
    uVar6 = param_1[5];
    uVar7 = param_1[6];
    uVar8 = param_1[7];
    local_98 = *param_3;
    uStack_90 = param_3[1];
    if (0.0 <= param_2) {
      local_88 = 0;
      uStack_80 = 0x3f800000;
      fStack_84 = param_2;
    }
    local_d8 = uVar1;
    uStack_d0 = uVar2;
    local_c8 = uVar3;
    uStack_c0 = uVar4;
    local_b8 = uVar5;
    uStack_b0 = uVar6;
    local_a8 = uVar7;
    uStack_a0 = uVar8;
    puVar10 = (undefined8 *)FUN_140195db0(0,0x70,0);
    *puVar10 = uVar1;
    puVar10[1] = uVar2;
    puVar10[2] = uVar3;
    puVar10[3] = uVar4;
    puVar10[4] = uVar5;
    puVar10[5] = uVar6;
    puVar10[6] = uVar7;
    puVar10[7] = uVar8;
    puVar10[8] = local_98;
    puVar10[9] = uStack_90;
    *(undefined4 *)(puVar10 + 10) = local_88;
    *(float *)((longlong)puVar10 + 0x54) = fStack_84;
    *(undefined4 *)(puVar10 + 0xb) = (undefined4)uStack_80;
    *(undefined4 *)((longlong)puVar10 + 0x5c) = uStack_80._4_4_;
    *(undefined4 *)(puVar10 + 0xc) = local_78;
    *(undefined4 *)((longlong)puVar10 + 100) = uStack_74;
    *(undefined4 *)(puVar10 + 0xd) = uStack_70;
    *(undefined4 *)((longlong)puVar10 + 0x6c) = uStack_6c;
    (*DAT_1408026a0)(*puVar11);
    FUN_140331400(&DAT_140e6349c);
    FUN_1402d3300(puVar11);
  }
  return;
}



/* 140310ee0  FUN_140310ee0  size=427 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 427 bytes, 92 instrs, 6 branches; callers: 0, callees: 5 */

void FUN_140310ee0(undefined8 *param_1,int param_2,undefined4 param_3,int param_4,
                  undefined4 *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char cVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined1 auStack_108 [32];
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 uStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  ulonglong local_78;
  
  local_78 = DAT_140759980 ^ (ulonglong)auStack_108;
  puVar11 = (undefined4 *)&DAT_1407ed430;
  if (param_2 == 1) {
    puVar11 = (undefined4 *)&DAT_1407ed540;
  }
  else if (param_2 == 2) {
    puVar11 = (undefined4 *)&DAT_1407ed650;
  }
  else if (param_2 == 3) {
    puVar11 = &DAT_1407ed760;
  }
  cVar9 = FUN_1405d2f90(puVar11 + 0x10);
  if (cVar9 != '\0') {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    uStack_90 = 0x3e99999a;
    uVar5 = param_1[4];
    uVar6 = param_1[5];
    uVar7 = param_1[6];
    uVar8 = param_1[7];
    local_a8 = *param_5;
    uStack_a4 = param_5[1];
    uStack_a0 = param_5[2];
    uStack_9c = param_5[3];
    local_e8 = uVar1;
    uStack_e0 = uVar2;
    local_d8 = uVar3;
    uStack_d0 = uVar4;
    local_c8 = uVar5;
    uStack_c0 = uVar6;
    local_b8 = uVar7;
    uStack_b0 = uVar8;
    puVar10 = (undefined8 *)FUN_140195db0(local_a8,0x70,0);
    *puVar10 = uVar1;
    puVar10[1] = uVar2;
    puVar10[2] = uVar3;
    puVar10[3] = uVar4;
    puVar10[4] = uVar5;
    puVar10[5] = uVar6;
    puVar10[6] = uVar7;
    puVar10[7] = uVar8;
    puVar10[8] = CONCAT44(uStack_a4,local_a8);
    puVar10[9] = CONCAT44(uStack_9c,uStack_a0);
    *(float *)(puVar10 + 10) = (float)param_4;
    *(undefined4 *)((longlong)puVar10 + 0x54) = param_3;
    *(undefined4 *)(puVar10 + 0xb) = (undefined4)uStack_90;
    *(undefined4 *)((longlong)puVar10 + 0x5c) = uStack_90._4_4_;
    *(undefined4 *)(puVar10 + 0xc) = local_88;
    *(undefined4 *)((longlong)puVar10 + 100) = uStack_84;
    *(undefined4 *)(puVar10 + 0xd) = uStack_80;
    *(undefined4 *)((longlong)puVar10 + 0x6c) = uStack_7c;
    (*DAT_1408026a0)(*puVar11);
    FUN_140331400(&DAT_140e6349c);
    FUN_1402d3300(puVar11);
  }
  return;
}



/* 1403110a0  FUN_1403110a0  size=63 */

/* [analysis] engine; 63 bytes, 15 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_1403110a0(void)

{
  longlong *plVar1;
  
  plVar1 = DAT_140e63918;
  if (DAT_140e63918 != DAT_140e63920) {
    do {
      FUN_140331260(*plVar1 + 4);
      plVar1 = plVar1 + 1;
    } while (plVar1 != DAT_140e63920);
  }
  return;
}



/* 1403110f0  FUN_1403110f0  size=4924 */

/* [analysis] engine; 4924 bytes, 1104 instrs, 49 branches; api: FUN_14014aa00; text:
   "PrimObjUniforms" "prim_fill_obj.glsl" "PrimUVertObjUniforms" "UNIFORMVERT" "PrimFillObjUniforms"
   "PrimTexObjUniforms"; callers: 1, callees: 5 */

void FUN_1403110f0(void)

{
  char **local_88;
  undefined1 *local_80;
  char *local_78;
  char *pcStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  char *local_58;
  char *pcStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  char *local_38;
  char *pcStack_30;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined1 local_18 [16];
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    local_78 = "PrimObjUniforms";
    pcStack_70 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimObjUniforms {\n    mat4x4 Mvp; vec4 Color;\n};\n"
    ;
    local_68 = 0;
    uStack_60._0_4_ = 0x50;
    uStack_60._4_4_ = uStack_1c;
    local_58 = (char *)0x0;
    pcStack_50 = (char *)0x0;
    local_58 = (char *)FUN_14001ae20(0x20);
    local_48 = 0x12;
    uStack_40 = 0x1f;
    builtin_strncpy(local_58,"prim_fill_obj.glsl",0x13);
    local_38 = local_78;
    pcStack_30 = pcStack_70;
    local_28 = (undefined4)local_68;
    uStack_24 = local_68._4_4_;
    uStack_20 = (undefined4)uStack_60;
    uStack_1c = uStack_60._4_4_;
    local_88 = &local_38;
    local_80 = local_18;
    FUN_1402ccf50(&DAT_1407ee680,&local_58,&local_88,&DAT_140673b78,0);
    if (0xf < uStack_40) {
      if (0xfff < uStack_40 + 1) {
        if ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))) goto LAB_140312418;
      }
      thunk_FUN_14014aa00();
    }
    local_78 = "PrimUVertObjUniforms";
    pcStack_70 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimUVertObjUniforms {\n    mat4x4 Mvp; vec3 Vertices[8]; vec4 Color;\n};\n"
    ;
    local_68 = 0;
    uStack_60._0_4_ = 0xd0;
    uStack_60._4_4_ = uStack_1c;
    local_58 = (char *)0x0;
    pcStack_50 = (char *)0x0;
    local_58 = (char *)FUN_14001ae20(0x20);
    local_48 = 0x12;
    uStack_40 = 0x1f;
    builtin_strncpy(local_58,"prim_fill_obj.glsl",0x13);
    local_38 = local_78;
    pcStack_30 = pcStack_70;
    local_28 = (undefined4)local_68;
    uStack_24 = local_68._4_4_;
    uStack_20 = (undefined4)uStack_60;
    uStack_1c = uStack_60._4_4_;
    local_88 = &local_38;
    local_80 = local_18;
    FUN_1402ccf50(&DAT_1407ecdd0,&local_58,&local_88,&DAT_140673b78,"UNIFORMVERT");
    if (0xf < uStack_40) {
      if (0xfff < uStack_40 + 1) {
        if ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))) goto LAB_140312418;
      }
      thunk_FUN_14014aa00();
    }
    local_78 = "PrimFillObjUniforms";
    pcStack_70 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimFillObjUniforms {\n    mat4x4 Mvp; scalarf Filling; vec4 Color; vec4 Color2;\n};\n"
    ;
    local_68 = 0;
    uStack_60._0_4_ = 0x70;
    uStack_60._4_4_ = uStack_1c;
    local_58 = (char *)0x0;
    pcStack_50 = (char *)0x0;
    local_58 = (char *)FUN_14001ae20(0x20);
    local_48 = 0x12;
    uStack_40 = 0x1f;
    builtin_strncpy(local_58,"prim_fill_obj.glsl",0x13);
    local_38 = local_78;
    pcStack_30 = pcStack_70;
    local_28 = (undefined4)local_68;
    uStack_24 = local_68._4_4_;
    uStack_20 = (undefined4)uStack_60;
    uStack_1c = uStack_60._4_4_;
    local_88 = &local_38;
    local_80 = local_18;
    FUN_1402ccf50(&DAT_1407ecee0,&local_58,&local_88,&DAT_140673b78,&DAT_14068f048);
    if (0xf < uStack_40) {
      if (0xfff < uStack_40 + 1) {
        if ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))) goto LAB_140312418;
      }
      thunk_FUN_14014aa00();
    }
    local_78 = "PrimTexObjUniforms";
    pcStack_70 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimTexObjUniforms {\n    mat4x4 Mvp; vec4 Color; vec4 Param; vec4 TexCoord;\n};\n"
    ;
    local_68 = 0;
    uStack_60._0_4_ = 0x70;
    uStack_60._4_4_ = uStack_1c;
    local_58 = (char *)0x0;
    pcStack_50 = (char *)0x0;
    local_58 = (char *)FUN_14001ae20(0x20);
    local_48 = 0x11;
    uStack_40 = 0x1f;
    builtin_strncpy(local_58,"prim_tex_obj.glsl",0x12);
    local_38 = local_78;
    pcStack_30 = pcStack_70;
    local_28 = (undefined4)local_68;
    uStack_24 = local_68._4_4_;
    uStack_20 = (undefined4)uStack_60;
    uStack_1c = uStack_60._4_4_;
    local_88 = &local_38;
    local_80 = local_18;
    FUN_1402ccf50(&DAT_1407ecff0,&local_58,&local_88,"Texture",0);
    if (0xf < uStack_40) {
      if (0xfff < uStack_40 + 1) {
        if ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))) goto LAB_140312418;
      }
      thunk_FUN_14014aa00();
    }
    local_78 = "PrimTexObjUniforms";
    pcStack_70 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimTexObjUniforms {\n    mat4x4 Mvp; vec4 Color; vec4 Param; vec4 TexCoord;\n};\n"
    ;
    local_68 = 0;
    uStack_60._0_4_ = 0x70;
    uStack_60._4_4_ = uStack_1c;
    local_58 = (char *)0x0;
    pcStack_50 = (char *)0x0;
    local_58 = (char *)FUN_14001ae20(0x20);
    local_48 = 0x11;
    uStack_40 = 0x1f;
    builtin_strncpy(local_58,"prim_tex_obj.glsl",0x12);
    local_38 = local_78;
    pcStack_30 = pcStack_70;
    local_28 = (undefined4)local_68;
    uStack_24 = local_68._4_4_;
    uStack_20 = (undefined4)uStack_60;
    uStack_1c = uStack_60._4_4_;
    local_88 = &local_38;
    local_80 = local_18;
    FUN_1402ccf50(&DAT_1407ed100,&local_58,&local_88,"Texture","UNPACK_NORMAL");
    if (0xf < uStack_40) {
      if (0xfff < uStack_40 + 1) {
        if ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))) goto LAB_140312418;
      }
      thunk_FUN_14014aa00();
    }
    local_78 = "PrimTexObjUniforms";
    pcStack_70 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimTexObjUniforms {\n    mat4x4 Mvp; vec4 Color; vec4 Param; vec4 TexCoord;\n};\n"
    ;
    local_68 = 0;
    uStack_60._0_4_ = 0x70;
    uStack_60._4_4_ = uStack_1c;
    local_58 = (char *)0x0;
    pcStack_50 = (char *)0x0;
    local_58 = (char *)FUN_14001ae20(0x20);
    local_48 = 0x11;
    uStack_40 = 0x1f;
    builtin_strncpy(local_58,"prim_tex_obj.glsl",0x12);
    local_38 = local_78;
    pcStack_30 = pcStack_70;
    local_28 = (undefined4)local_68;
    uStack_24 = local_68._4_4_;
    uStack_20 = (undefined4)uStack_60;
    uStack_1c = uStack_60._4_4_;
    local_88 = &local_38;
    local_80 = local_18;
    FUN_1402ccf50(&DAT_1407ed210,&local_58,&local_88,"Texture","UNPACK_YCOCG");
    if (0xf < uStack_40) {
      if (0xfff < uStack_40 + 1) {
        if ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))) goto LAB_140312418;
      }
      thunk_FUN_14014aa00();
    }
    local_78 = "PrimTexObjUniforms";
    pcStack_70 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimTexObjUniforms {\n    mat4x4 Mvp; vec4 Color; vec4 Param; vec4 TexCoord;\n};\n"
    ;
    local_68 = 0;
    uStack_60._0_4_ = 0x70;
    uStack_60._4_4_ = uStack_1c;
    local_58 = (char *)0x0;
    pcStack_50 = (char *)0x0;
    local_58 = (char *)FUN_14001ae20(0x20);
    local_48 = 0x11;
    uStack_40 = 0x1f;
    builtin_strncpy(local_58,"prim_tex_obj.glsl",0x12);
    local_38 = local_78;
    pcStack_30 = pcStack_70;
    local_28 = (undefined4)local_68;
    uStack_24 = local_68._4_4_;
    uStack_20 = (undefined4)uStack_60;
    uStack_1c = uStack_60._4_4_;
    local_88 = &local_38;
    local_80 = local_18;
    FUN_1402ccf50(&DAT_1407ee460,&local_58,&local_88,"Texture","SHOWMIP");
    if (0xf < uStack_40) {
      if (0xfff < uStack_40 + 1) {
        if ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))) goto LAB_140312418;
      }
      thunk_FUN_14014aa00();
    }
    local_78 = "PrimTexObjUniforms";
    pcStack_70 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimTexObjUniforms {\n    mat4x4 Mvp; vec4 Color; vec4 Param; vec4 TexCoord;\n};\n"
    ;
    local_68 = 0;
    uStack_60._0_4_ = 0x70;
    uStack_60._4_4_ = uStack_1c;
    local_58 = (char *)0x0;
    pcStack_50 = (char *)0x0;
    local_58 = (char *)FUN_14001ae20(0x20);
    local_48 = 0x11;
    uStack_40 = 0x1f;
    builtin_strncpy(local_58,"prim_tex_obj.glsl",0x12);
    local_38 = local_78;
    pcStack_30 = pcStack_70;
    local_28 = (undefined4)local_68;
    uStack_24 = local_68._4_4_;
    uStack_20 = (undefined4)uStack_60;
    uStack_1c = uStack_60._4_4_;
    local_88 = &local_38;
    local_80 = local_18;
    FUN_1402ccf50(&DAT_1407ed320,&local_58,&local_88,"Texture","ARRAY");
    if (0xf < uStack_40) {
      if (0xfff < uStack_40 + 1) {
        if ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))) goto LAB_140312418;
      }
      thunk_FUN_14014aa00();
    }
    local_78 = "PrimTexObjUniforms";
    pcStack_70 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimTexObjUniforms {\n    mat4x4 Mvp; vec4 Color; vec4 Param; vec4 TexCoord;\n};\n"
    ;
    local_68 = 0;
    uStack_60._0_4_ = 0x70;
    uStack_60._4_4_ = uStack_1c;
    local_58 = (char *)0x0;
    pcStack_50 = (char *)0x0;
    local_58 = (char *)FUN_14001ae20(0x20);
    local_48 = 0x11;
    uStack_40 = 0x1f;
    builtin_strncpy(local_58,"prim_tex_obj.glsl",0x12);
    local_38 = local_78;
    pcStack_30 = pcStack_70;
    local_28 = (undefined4)local_68;
    uStack_24 = local_68._4_4_;
    uStack_20 = (undefined4)uStack_60;
    uStack_1c = uStack_60._4_4_;
    local_88 = &local_38;
    local_80 = local_18;
    FUN_1402ccf50(&DAT_1407ed430,&local_58,&local_88,"Texture","ARRAY,SHOWMIP");
    if (0xf < uStack_40) {
      if (0xfff < uStack_40 + 1) {
        if ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))) goto LAB_140312418;
      }
      thunk_FUN_14014aa00();
    }
    local_78 = "PrimTexObjUniforms";
    pcStack_70 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimTexObjUniforms {\n    mat4x4 Mvp; vec4 Color; vec4 Param; vec4 TexCoord;\n};\n"
    ;
    local_68 = 0;
    uStack_60._0_4_ = 0x70;
    uStack_60._4_4_ = uStack_1c;
    local_58 = (char *)0x0;
    pcStack_50 = (char *)0x0;
    local_58 = (char *)FUN_14001ae20(0x20);
    local_48 = 0x11;
    uStack_40 = 0x1f;
    builtin_strncpy(local_58,"prim_tex_obj.glsl",0x12);
    local_38 = local_78;
    pcStack_30 = pcStack_70;
    local_28 = (undefined4)local_68;
    uStack_24 = local_68._4_4_;
    uStack_20 = (undefined4)uStack_60;
    uStack_1c = uStack_60._4_4_;
    local_88 = &local_38;
    local_80 = local_18;
    FUN_1402ccf50(&DAT_1407ed540,&local_58,&local_88,"Texture","ARRAY,SHOWMIP,UNPACK_NORMAL");
    if (0xf < uStack_40) {
      if (0xfff < uStack_40 + 1) {
        if ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))) goto LAB_140312418;
      }
      thunk_FUN_14014aa00();
    }
    local_78 = "PrimTexObjUniforms";
    pcStack_70 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimTexObjUniforms {\n    mat4x4 Mvp; vec4 Color; vec4 Param; vec4 TexCoord;\n};\n"
    ;
    local_68 = 0;
    uStack_60._0_4_ = 0x70;
    uStack_60._4_4_ = uStack_1c;
    local_58 = (char *)0x0;
    pcStack_50 = (char *)0x0;
    local_58 = (char *)FUN_14001ae20(0x20);
    local_48 = 0x11;
    uStack_40 = 0x1f;
    builtin_strncpy(local_58,"prim_tex_obj.glsl",0x12);
    local_38 = local_78;
    pcStack_30 = pcStack_70;
    local_28 = (undefined4)local_68;
    uStack_24 = local_68._4_4_;
    uStack_20 = (undefined4)uStack_60;
    uStack_1c = uStack_60._4_4_;
    local_88 = &local_38;
    local_80 = local_18;
    FUN_1402ccf50(&DAT_1407ed650,&local_58,&local_88,"Texture","ARRAY,SHOWMIP,UNPACK_YCOCG");
    if (0xf < uStack_40) {
      if (0xfff < uStack_40 + 1) {
        if ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))) goto LAB_140312418;
      }
      thunk_FUN_14014aa00();
    }
    local_78 = "PrimTexObjUniforms";
    pcStack_70 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimTexObjUniforms {\n    mat4x4 Mvp; vec4 Color; vec4 Param; vec4 TexCoord;\n};\n"
    ;
    local_68 = 0;
    uStack_60._0_4_ = 0x70;
    uStack_60._4_4_ = uStack_1c;
    local_58 = (char *)0x0;
    pcStack_50 = (char *)0x0;
    local_58 = (char *)FUN_14001ae20(0x20);
    local_48 = 0x11;
    uStack_40 = 0x1f;
    builtin_strncpy(local_58,"prim_tex_obj.glsl",0x12);
    local_38 = local_78;
    pcStack_30 = pcStack_70;
    local_28 = (undefined4)local_68;
    uStack_24 = local_68._4_4_;
    uStack_20 = (undefined4)uStack_60;
    uStack_1c = uStack_60._4_4_;
    local_88 = &local_38;
    local_80 = local_18;
    FUN_1402ccf50(&DAT_1407ed760,&local_58,&local_88,"Texture","ARRAY,SHOWMIP,GAMMA");
    if (0xf < uStack_40) {
      if (0xfff < uStack_40 + 1) {
        if ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))) goto LAB_140312418;
      }
      thunk_FUN_14014aa00();
    }
    local_78 = "PrimTexObjUniforms";
    pcStack_70 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimTexObjUniforms {\n    mat4x4 Mvp; vec4 Color; vec4 Param; vec4 TexCoord;\n};\n"
    ;
    local_68 = 0;
    uStack_60._0_4_ = 0x70;
    uStack_60._4_4_ = uStack_1c;
    local_58 = (char *)0x0;
    pcStack_50 = (char *)0x0;
    local_58 = (char *)FUN_14001ae20(0x20);
    local_48 = 0x11;
    uStack_40 = 0x1f;
    builtin_strncpy(local_58,"prim_tex_obj.glsl",0x12);
    local_38 = local_78;
    pcStack_30 = pcStack_70;
    local_28 = (undefined4)local_68;
    uStack_24 = local_68._4_4_;
    uStack_20 = (undefined4)uStack_60;
    uStack_1c = uStack_60._4_4_;
    local_88 = &local_38;
    local_80 = local_18;
    FUN_1402ccf50(&DAT_1407ed870,&local_58,&local_88,"Texture","GAMMA");
    if (0xf < uStack_40) {
      if (0xfff < uStack_40 + 1) {
        if ((char *)0x1f < local_58 + (-8 - *(longlong *)(local_58 + -8))) {
LAB_140312418:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_78 = "PrimTexObjUniforms";
    pcStack_70 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimTexObjUniforms {\n    mat4x4 Mvp; vec4 Color; vec4 Param; vec4 TexCoord;\n};\n"
    ;
    local_68 = 0;
    uStack_60._0_4_ = 0x70;
    uStack_60._4_4_ = uStack_1c;
    local_58 = (char *)0x0;
    pcStack_50 = (char *)0x0;
    local_58 = (char *)FUN_14001ae20(0x20);
    local_48 = 0x11;
    uStack_40 = 0x1f;
    builtin_strncpy(local_58,"prim_tex_obj.glsl",0x12);
    local_38 = local_78;
    pcStack_30 = pcStack_70;
    local_28 = (undefined4)local_68;
    uStack_24 = local_68._4_4_;
    uStack_20 = (undefined4)uStack_60;
    uStack_1c = uStack_60._4_4_;
    local_88 = &local_38;
    local_80 = local_18;
    FUN_1402ccf50(&DAT_1407ed980,&local_58,&local_88,"Texture",&DAT_14069d784);
    if (0xf < uStack_40) {
      FUN_14001b750(&local_58,local_58);
    }
    local_58 = "PrimTexObjUniforms";
    pcStack_50 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimTexObjUniforms {\n    mat4x4 Mvp; vec4 Color; vec4 Param; vec4 TexCoord;\n};\n"
    ;
    local_48 = 0;
    uStack_40._0_4_ = 0x70;
    uStack_40._4_4_ = uStack_1c;
    local_78 = (char *)0x0;
    pcStack_70 = (char *)0x0;
    local_78 = (char *)FUN_14001ae20(0x20);
    local_68 = 0x11;
    uStack_60 = 0x1f;
    builtin_strncpy(local_78,"prim_tex_obj.glsl",0x12);
    local_38 = local_58;
    pcStack_30 = pcStack_50;
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    local_88 = &local_38;
    local_80 = local_18;
    FUN_1402ccf50(&DAT_1407eda90,&local_78,&local_88,"Texture","TEXCOORD");
    if (0xf < uStack_60) {
      FUN_14001b750(&local_78,local_78);
    }
    local_58 = "PrimTexObjUniforms";
    pcStack_50 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimTexObjUniforms {\n    mat4x4 Mvp; vec4 Color; vec4 Param; vec4 TexCoord;\n};\n"
    ;
    local_48 = 0;
    uStack_40._0_4_ = 0x70;
    uStack_40._4_4_ = uStack_1c;
    local_78 = (char *)0x0;
    pcStack_70 = (char *)0x0;
    local_78 = (char *)FUN_14001ae20(0x20);
    local_68 = 0x11;
    uStack_60 = 0x1f;
    builtin_strncpy(local_78,"prim_tex_obj.glsl",0x12);
    local_38 = local_58;
    pcStack_30 = pcStack_50;
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    local_88 = &local_38;
    local_80 = local_18;
    FUN_1402ccf50(&DAT_1407edba0,&local_78,&local_88,"Texture","TEXCOORD,SHOWMIP");
    if (0xf < uStack_60) {
      FUN_14001b750(&local_78,local_78);
    }
    local_58 = "PrimTexObjUniforms";
    pcStack_50 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimTexObjUniforms {\n    mat4x4 Mvp; vec4 Color; vec4 Param; vec4 TexCoord;\n};\n"
    ;
    local_48 = 0;
    uStack_40._0_4_ = 0x70;
    uStack_40._4_4_ = uStack_1c;
    local_78 = (char *)0x0;
    pcStack_70 = (char *)0x0;
    local_78 = (char *)FUN_14001ae20(0x20);
    local_68 = 0x11;
    uStack_60 = 0x1f;
    builtin_strncpy(local_78,"prim_tex_obj.glsl",0x12);
    local_38 = local_58;
    pcStack_30 = pcStack_50;
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    local_88 = &local_38;
    local_80 = local_18;
    FUN_1402ccf50(&DAT_1407edcb0,&local_78,&local_88,"Texture","TEXCOORD,GAMMA");
    if (0xf < uStack_60) {
      FUN_14001b750(&local_78,local_78);
    }
    local_58 = "PrimTexObjUniforms";
    pcStack_50 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimTexObjUniforms {\n    mat4x4 Mvp; vec4 Color; vec4 Param; vec4 TexCoord;\n};\n"
    ;
    local_48 = 0;
    uStack_40._0_4_ = 0x70;
    uStack_40._4_4_ = uStack_1c;
    local_78 = (char *)0x0;
    pcStack_70 = (char *)0x0;
    local_78 = (char *)FUN_14001ae20(0x20);
    local_68 = 0x11;
    uStack_60 = 0x1f;
    builtin_strncpy(local_78,"prim_tex_obj.glsl",0x12);
    local_38 = local_58;
    pcStack_30 = pcStack_50;
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    local_88 = &local_38;
    local_80 = local_18;
    FUN_1402ccf50(&DAT_1407eddc0,&local_78,&local_88,"Texture","TEXCOORD,DEPTH");
    if (0xf < uStack_60) {
      FUN_14001b750(&local_78,local_78);
    }
    local_58 = "PrimTexObjUniforms";
    pcStack_50 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimTexObjUniforms {\n    mat4x4 Mvp; vec4 Color; vec4 Param; vec4 TexCoord;\n};\n"
    ;
    local_48 = 0;
    uStack_40._0_4_ = 0x70;
    uStack_40._4_4_ = uStack_1c;
    local_78 = (char *)0x0;
    pcStack_70 = (char *)0x0;
    local_78 = (char *)FUN_14001ae20(0x20);
    local_68 = 0x11;
    uStack_60 = 0x1f;
    builtin_strncpy(local_78,"prim_tex_obj.glsl",0x12);
    local_38 = local_58;
    pcStack_30 = pcStack_50;
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    local_88 = &local_38;
    local_80 = local_18;
    FUN_1402ccf50(&DAT_1407eded0,&local_78,&local_88,"Texture","CUBEMAP");
    if (0xf < uStack_60) {
      FUN_14001b750(&local_78,local_78);
    }
    local_58 = "PrimTexObjUniforms";
    pcStack_50 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimTexObjUniforms {\n    mat4x4 Mvp; vec4 Color; vec4 Param; vec4 TexCoord;\n};\n"
    ;
    local_48 = 0;
    uStack_40._0_4_ = 0x70;
    uStack_40._4_4_ = uStack_1c;
    local_78 = (char *)0x0;
    pcStack_70 = (char *)0x0;
    local_78 = (char *)FUN_14001ae20(0x20);
    local_68 = 0x11;
    uStack_60 = 0x1f;
    builtin_strncpy(local_78,"prim_tex_obj.glsl",0x12);
    local_38 = local_58;
    pcStack_30 = pcStack_50;
    local_28 = (undefined4)local_48;
    uStack_24 = local_48._4_4_;
    uStack_20 = (undefined4)uStack_40;
    uStack_1c = uStack_40._4_4_;
    local_88 = &local_38;
    local_80 = local_18;
    FUN_1402ccf50(&DAT_1407ee350,&local_78,&local_88,"Texture","CUBEMAP,SHOWMIP");
    if (0xf < uStack_60) {
      FUN_14001b750(&local_78,local_78);
    }
    local_58 = "PrimLineUniforms";
    pcStack_50 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimLineUniforms {\n    vec3 Width; vec4 ViewPort; vec4 Color; mat4x4 ModelviewMatrix; mat4x4 ProjectionMatrix; vec4 Pos1; vec4 Pos2; vec4 Color1; vec4 Color2;\n};\n"
    ;
    local_48 = 0;
    uStack_40 = CONCAT44(uStack_1c,0xf0);
    local_68 = 0xe;
    uStack_60 = 0xf;
    local_78 = (char *)0x6e696c5f6d697270;
    pcStack_70 = (char *)0x6c736c672e65;
    local_38 = "PrimLineUniforms";
    pcStack_30 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimLineUniforms {\n    vec3 Width; vec4 ViewPort; vec4 Color; mat4x4 ModelviewMatrix; mat4x4 ProjectionMatrix; vec4 Pos1; vec4 Pos2; vec4 Color1; vec4 Color2;\n};\n"
    ;
    local_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0xf0;
    local_88 = &local_38;
    local_80 = local_18;
    FUN_1402ccf50(&DAT_1407ee570,&local_78,&local_88,&DAT_140673b78,0);
    if (0xf < uStack_60) {
      FUN_14001b750(&local_78,local_78);
    }
    local_58 = "PrimLineUniforms";
    pcStack_50 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimLineUniforms {\n    vec3 Width; vec4 ViewPort; vec4 Color; mat4x4 ModelviewMatrix; mat4x4 ProjectionMatrix; vec4 Pos1; vec4 Pos2; vec4 Color1; vec4 Color2;\n};\n"
    ;
    local_48 = 0;
    uStack_40 = CONCAT44(uStack_1c,0xf0);
    local_68 = 0xe;
    uStack_60 = 0xf;
    local_78 = (char *)0x6e696c5f6d697270;
    pcStack_70 = (char *)0x6c736c672e65;
    local_38 = "PrimLineUniforms";
    pcStack_30 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimLineUniforms {\n    vec3 Width; vec4 ViewPort; vec4 Color; mat4x4 ModelviewMatrix; mat4x4 ProjectionMatrix; vec4 Pos1; vec4 Pos2; vec4 Color1; vec4 Color2;\n};\n"
    ;
    local_28 = 0;
    uStack_24 = 0;
    uStack_20 = 0xf0;
    local_88 = &local_38;
    local_80 = local_18;
    FUN_1402ccf50(&DAT_1407edfe0,&local_78,&local_88,&DAT_140673b78,"UNIFORMVERT");
    if (0xf < uStack_60) {
      FUN_14001b750(&local_78,local_78);
    }
    FUN_140316e40(&DAT_140e63348,1);
    FUN_140316e40(&DAT_140e63498,2);
    FUN_140316e40(&DAT_140e63378,3);
    FUN_140316e40(&DAT_140e633a8,4);
    FUN_140316e40(&DAT_140e634c8,5);
    FUN_140316e40(&DAT_140e634f8,6);
    FUN_140316e40(&DAT_140e633d8,7);
    FUN_140316e40(&DAT_140e63408,8);
    FUN_140316e40(&DAT_140e63438,9);
    FUN_140316e40(&DAT_140e63468,10);
    FUN_140316e40(&DAT_140e63528,0xb);
    FUN_140316e40(&DAT_140e63558,0xc);
    FUN_140316e40(&DAT_140e63588,0xd);
    FUN_140316e40(&DAT_140e635b8,0xe);
    FUN_140316e40(&DAT_140e635e8,0xf);
    FUN_140316e40(&DAT_140e63618,0x10);
    FUN_140316e40(&DAT_140e63648,0x11);
    FUN_140316e40(&DAT_140e63678,0x12);
    FUN_140316e40(&DAT_140e636a8,0x13);
    FUN_140316e40(&DAT_140e636e0,0x15);
    FUN_140316e40(&DAT_140e6370c,0x16);
    FUN_140316e40(&DAT_140e63738,0x17);
    FUN_140316e40(&DAT_140e63770,0x18);
    FUN_140316e40(&DAT_140e6379c,0x19);
    FUN_140316e40(&DAT_140e637c8,0x1a);
    FUN_140316e40(&DAT_140e63800,0x1b);
    FUN_140316e40(&DAT_140e6382c,0x1c);
    FUN_140316e40(&DAT_140e63858,0x1d);
    FUN_140316e40(&DAT_140e63890,0x1e);
    FUN_140316e40(&DAT_140e638bc,0x1f);
    FUN_140316e40(&DAT_140e638e8,0x20);
  }
  return;
}



/* 140312440  FUN_140312440  size=1533 */

/* [analysis] engine; 1533 bytes, 369 instrs, 32 branches; api: FUN_14014aa00; callers: 1, callees:
   5 */

void FUN_140312440(undefined4 *param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined2 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  ulonglong *puVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined2 *puVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int local_res10;
  ulonglong local_res18;
  
  if (param_2 == 0x1e) {
    local_res10 = 0x40;
  }
  else if (param_2 == 0x1f) {
    local_res10 = 0x100;
  }
  else if (param_2 == 0x20) {
    local_res10 = 0x400;
  }
  uVar14 = (ulonglong)local_res10;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar14;
  uVar3 = SUB168(ZEXT816(0x14) * auVar1,0);
  if (SUB168(ZEXT816(0x14) * auVar1,8) != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  lVar4 = FUN_1400ca748(uVar3,&PTR_14062d8a0);
  if (lVar4 == 0) {
    lVar4 = 0;
  }
  else if (local_res10 != 0) {
    puVar5 = (undefined8 *)(lVar4 + 8);
    uVar8 = uVar14;
    do {
      puVar5[-1] = 0;
      *puVar5 = 0;
      *(undefined4 *)(puVar5 + 1) = 0;
      puVar5 = (undefined8 *)((longlong)puVar5 + 0x14);
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar14 + 1;
  uVar3 = SUB168(ZEXT816(2) * auVar2,0);
  if (SUB168(ZEXT816(2) * auVar2,8) != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  puVar6 = (undefined2 *)FUN_1400ca748(uVar3,&PTR_14062d8a0);
  iVar9 = 0;
  if (0 < local_res10) {
    pfVar11 = (float *)(lVar4 + 8);
    puVar15 = puVar6;
    do {
      fVar18 = (float)iVar9 * (6.2831855 / (float)local_res10) - 3.1415927;
      *puVar15 = (short)iVar9;
      fVar17 = (float)FUN_1405eaeb0(fVar18);
      pfVar11[-2] = fVar17;
      fVar18 = (float)FUN_1405ee930(fVar18);
      pfVar11[-1] = -fVar18;
      *pfVar11 = (float)iVar9 * (1.0 / (float)local_res10);
      iVar9 = iVar9 + 1;
      puVar15 = puVar15 + 1;
      pfVar11 = pfVar11 + 5;
    } while (iVar9 < local_res10);
  }
  iVar9 = 0;
  lVar13 = 0;
  if (3 < (longlong)uVar14) {
    iVar10 = 2;
    puVar12 = (ulonglong *)(lVar4 + 0xc);
    lVar16 = (uVar14 - 4 >> 2) + 1;
    iVar9 = (int)lVar16 * 4;
    lVar13 = lVar16 * 4;
    do {
      lVar7 = (longlong)((iVar10 + -1) % local_res10);
      fVar17 = *(float *)(lVar4 + lVar7 * 0x14) - *(float *)((longlong)puVar12 + -0xc);
      fVar19 = *(float *)(lVar4 + 4 + lVar7 * 0x14) - *(float *)(puVar12 + -1);
      fVar18 = fVar19 * fVar19 + fVar17 * fVar17;
      if (0.0 < fVar18) {
        if (fVar18 < 0.0) {
          fVar18 = (float)FUN_1405eeca0(fVar18);
        }
        else {
          fVar18 = SQRT(fVar18);
        }
        fVar17 = fVar17 * (1.0 / fVar18);
        fVar19 = fVar19 * (1.0 / fVar18);
      }
      local_res18 = CONCAT44(fVar17,fVar19) ^ 0x8000000000000000;
      *puVar12 = local_res18;
      fVar17 = *(float *)(lVar4 + (longlong)(iVar10 % local_res10) * 0x14) - *(float *)(puVar12 + 1)
      ;
      fVar19 = *(float *)(lVar4 + 4 + (longlong)(iVar10 % local_res10) * 0x14) -
               *(float *)((longlong)puVar12 + 0xc);
      fVar18 = fVar19 * fVar19 + fVar17 * fVar17;
      if (0.0 < fVar18) {
        if (fVar18 < 0.0) {
          fVar18 = (float)FUN_1405eeca0(fVar18);
        }
        else {
          fVar18 = SQRT(fVar18);
        }
        fVar17 = fVar17 * (1.0 / fVar18);
        fVar19 = fVar19 * (1.0 / fVar18);
      }
      local_res18 = CONCAT44(fVar17,fVar19) ^ 0x8000000000000000;
      *(ulonglong *)((longlong)puVar12 + 0x14) = local_res18;
      lVar7 = (longlong)((iVar10 + 1) % local_res10);
      fVar17 = *(float *)(lVar4 + lVar7 * 0x14) - *(float *)((longlong)puVar12 + 0x1c);
      fVar19 = *(float *)(lVar4 + 4 + lVar7 * 0x14) - *(float *)(puVar12 + 4);
      fVar18 = fVar19 * fVar19 + fVar17 * fVar17;
      if (0.0 < fVar18) {
        if (fVar18 < 0.0) {
          fVar18 = (float)FUN_1405eeca0(fVar18);
        }
        else {
          fVar18 = SQRT(fVar18);
        }
        fVar17 = fVar17 * (1.0 / fVar18);
        fVar19 = fVar19 * (1.0 / fVar18);
      }
      local_res18 = CONCAT44(fVar17,fVar19) ^ 0x8000000000000000;
      puVar12[5] = local_res18;
      lVar7 = (longlong)((iVar10 + 2) % local_res10);
      fVar17 = *(float *)(lVar4 + lVar7 * 0x14) - *(float *)(puVar12 + 6);
      fVar19 = *(float *)(lVar4 + 4 + lVar7 * 0x14) - *(float *)((longlong)puVar12 + 0x34);
      fVar18 = fVar19 * fVar19 + fVar17 * fVar17;
      if (0.0 < fVar18) {
        if (fVar18 < 0.0) {
          fVar18 = (float)FUN_1405eeca0(fVar18);
        }
        else {
          fVar18 = SQRT(fVar18);
        }
        fVar17 = fVar17 * (1.0 / fVar18);
        fVar19 = fVar19 * (1.0 / fVar18);
      }
      local_res18 = CONCAT44(fVar17,fVar19) ^ 0x8000000000000000;
      *(ulonglong *)((longlong)puVar12 + 0x3c) = local_res18;
      iVar10 = iVar10 + 4;
      puVar12 = puVar12 + 10;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  if (lVar13 < (longlong)uVar14) {
    puVar12 = (ulonglong *)(lVar13 * 0x14 + 0xc + lVar4);
    lVar13 = uVar14 - lVar13;
    do {
      iVar9 = iVar9 + 1;
      fVar17 = *(float *)(lVar4 + (longlong)(iVar9 % local_res10) * 0x14) -
               *(float *)((longlong)puVar12 + -0xc);
      fVar19 = *(float *)(lVar4 + 4 + (longlong)(iVar9 % local_res10) * 0x14) -
               *(float *)(puVar12 + -1);
      fVar18 = fVar19 * fVar19 + fVar17 * fVar17;
      if (0.0 < fVar18) {
        if (fVar18 < 0.0) {
          fVar18 = (float)FUN_1405eeca0(fVar18);
        }
        else {
          fVar18 = SQRT(fVar18);
        }
        fVar17 = fVar17 * (1.0 / fVar18);
        fVar19 = fVar19 * (1.0 / fVar18);
      }
      local_res18 = CONCAT44(fVar17,fVar19) ^ 0x8000000000000000;
      *puVar12 = local_res18;
      puVar12 = (ulonglong *)((longlong)puVar12 + 0x14);
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
  }
  puVar6[uVar14] = 0;
  *(undefined4 *)(lVar4 + -0xc + uVar14 * 0x14) = 0xbf800000;
  *(undefined4 *)(lVar4 + 8) = 0xbf800000;
  param_1[5] = local_res10;
  param_1[6] = local_res10 + 1;
  param_1[7] = 0x14;
  param_1[8] = 3;
  (*DAT_140801218)(1,param_1);
  (*DAT_1408011f8)(*param_1);
  (*DAT_140802078)(1,param_1 + 1);
  (*DAT_140801fe0)(0x8892,param_1[1]);
  FUN_14030be70(&DAT_140678258,2,0x14);
  (*DAT_140802000)(0x8892,param_1[5] * 0x14,lVar4,0x88e4);
  if (puVar6 != (undefined2 *)0x0) {
    (*DAT_140802078)(1,param_1 + 2);
    (*DAT_140801fe0)(0x8893,param_1[2]);
    (*DAT_140802000)(0x8893,(ulonglong)(uint)param_1[6] * 2,puVar6,0x88e4);
  }
  thunk_FUN_14014aa00(lVar4);
  thunk_FUN_14014aa00(puVar6);
  return;
}



/* 140312a50  FUN_140312a50  size=1549 */

/* [analysis] engine; 1549 bytes, 369 instrs, 32 branches; api: FUN_14014aa00; callers: 1, callees:
   3 */

void FUN_140312a50(undefined4 *param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined2 *puVar6;
  float *pfVar7;
  longlong lVar8;
  int iVar9;
  ulonglong uVar10;
  undefined2 *puVar11;
  int iVar12;
  ulonglong *puVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int local_res10;
  ulonglong local_res18;
  
  if (param_2 == 0x1b) {
    local_res10 = 0x40;
  }
  else if (param_2 == 0x1c) {
    local_res10 = 0x100;
  }
  else if (param_2 == 0x1d) {
    local_res10 = 0x400;
  }
  uVar15 = (ulonglong)local_res10;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar15;
  uVar3 = SUB168(ZEXT816(0x14) * auVar1,0);
  if (SUB168(ZEXT816(0x14) * auVar1,8) != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  lVar4 = FUN_1400ca748(uVar3,&PTR_14062d8a0);
  if (lVar4 == 0) {
    lVar4 = 0;
  }
  else if (local_res10 != 0) {
    puVar5 = (undefined8 *)(lVar4 + 8);
    uVar10 = uVar15;
    do {
      puVar5[-1] = 0;
      *puVar5 = 0;
      *(undefined4 *)(puVar5 + 1) = 0;
      puVar5 = (undefined8 *)((longlong)puVar5 + 0x14);
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar15 + 1;
  uVar3 = SUB168(ZEXT816(2) * auVar2,0);
  if (SUB168(ZEXT816(2) * auVar2,8) != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  puVar6 = (undefined2 *)FUN_1400ca748(uVar3,&PTR_14062d8a0);
  iVar9 = 0;
  if (0 < local_res10) {
    pfVar7 = (float *)(lVar4 + 8);
    puVar11 = puVar6;
    do {
      fVar17 = (float)iVar9 * (6.2831855 / (float)local_res10) - 3.1415927;
      *puVar11 = (short)iVar9;
      pfVar7[-2] = 1.0 - fVar17 * 0.5 * fVar17;
      pfVar7[-1] = fVar17 * -1.4142135;
      *pfVar7 = (float)iVar9 * (1.0 / (float)local_res10);
      iVar9 = iVar9 + 1;
      puVar11 = puVar11 + 1;
      pfVar7 = pfVar7 + 5;
    } while (iVar9 < local_res10);
  }
  iVar9 = 0;
  lVar14 = 0;
  if (3 < (longlong)uVar15) {
    iVar12 = 2;
    puVar13 = (ulonglong *)(lVar4 + 0xc);
    lVar16 = (uVar15 - 4 >> 2) + 1;
    iVar9 = (int)lVar16 * 4;
    lVar14 = lVar16 * 4;
    do {
      lVar8 = (longlong)((iVar12 + -1) % local_res10);
      fVar18 = *(float *)(lVar4 + lVar8 * 0x14) - *(float *)((longlong)puVar13 + -0xc);
      fVar19 = *(float *)(lVar4 + 4 + lVar8 * 0x14) - *(float *)(puVar13 + -1);
      fVar17 = fVar19 * fVar19 + fVar18 * fVar18;
      if (0.0 < fVar17) {
        if (fVar17 < 0.0) {
          fVar17 = (float)FUN_1405eeca0(fVar17);
        }
        else {
          fVar17 = SQRT(fVar17);
        }
        fVar18 = fVar18 * (1.0 / fVar17);
        fVar19 = fVar19 * (1.0 / fVar17);
      }
      local_res18 = CONCAT44(fVar18,fVar19) ^ 0x8000000000000000;
      *puVar13 = local_res18;
      fVar18 = *(float *)(lVar4 + (longlong)(iVar12 % local_res10) * 0x14) - *(float *)(puVar13 + 1)
      ;
      fVar19 = *(float *)(lVar4 + 4 + (longlong)(iVar12 % local_res10) * 0x14) -
               *(float *)((longlong)puVar13 + 0xc);
      fVar17 = fVar19 * fVar19 + fVar18 * fVar18;
      if (0.0 < fVar17) {
        if (fVar17 < 0.0) {
          fVar17 = (float)FUN_1405eeca0(fVar17);
        }
        else {
          fVar17 = SQRT(fVar17);
        }
        fVar18 = fVar18 * (1.0 / fVar17);
        fVar19 = fVar19 * (1.0 / fVar17);
      }
      local_res18 = CONCAT44(fVar18,fVar19) ^ 0x8000000000000000;
      *(ulonglong *)((longlong)puVar13 + 0x14) = local_res18;
      lVar8 = (longlong)((iVar12 + 1) % local_res10);
      fVar18 = *(float *)(lVar4 + lVar8 * 0x14) - *(float *)((longlong)puVar13 + 0x1c);
      fVar19 = *(float *)(lVar4 + 4 + lVar8 * 0x14) - *(float *)(puVar13 + 4);
      fVar17 = fVar19 * fVar19 + fVar18 * fVar18;
      if (0.0 < fVar17) {
        if (fVar17 < 0.0) {
          fVar17 = (float)FUN_1405eeca0(fVar17);
        }
        else {
          fVar17 = SQRT(fVar17);
        }
        fVar18 = fVar18 * (1.0 / fVar17);
        fVar19 = fVar19 * (1.0 / fVar17);
      }
      local_res18 = CONCAT44(fVar18,fVar19) ^ 0x8000000000000000;
      puVar13[5] = local_res18;
      lVar8 = (longlong)((iVar12 + 2) % local_res10);
      fVar18 = *(float *)(lVar4 + lVar8 * 0x14) - *(float *)(puVar13 + 6);
      fVar19 = *(float *)(lVar4 + 4 + lVar8 * 0x14) - *(float *)((longlong)puVar13 + 0x34);
      fVar17 = fVar19 * fVar19 + fVar18 * fVar18;
      if (0.0 < fVar17) {
        if (fVar17 < 0.0) {
          fVar17 = (float)FUN_1405eeca0(fVar17);
        }
        else {
          fVar17 = SQRT(fVar17);
        }
        fVar18 = fVar18 * (1.0 / fVar17);
        fVar19 = fVar19 * (1.0 / fVar17);
      }
      local_res18 = CONCAT44(fVar18,fVar19) ^ 0x8000000000000000;
      *(ulonglong *)((longlong)puVar13 + 0x3c) = local_res18;
      iVar12 = iVar12 + 4;
      puVar13 = puVar13 + 10;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  if (lVar14 < (longlong)uVar15) {
    puVar13 = (ulonglong *)(lVar4 + (lVar14 * 5 + 3) * 4);
    lVar14 = uVar15 - lVar14;
    do {
      iVar9 = iVar9 + 1;
      fVar18 = *(float *)(lVar4 + (longlong)(iVar9 % local_res10) * 0x14) -
               *(float *)((longlong)puVar13 + -0xc);
      fVar19 = *(float *)(lVar4 + 4 + (longlong)(iVar9 % local_res10) * 0x14) -
               *(float *)(puVar13 + -1);
      fVar17 = fVar19 * fVar19 + fVar18 * fVar18;
      if (0.0 < fVar17) {
        if (fVar17 < 0.0) {
          fVar17 = (float)FUN_1405eeca0(fVar17);
        }
        else {
          fVar17 = SQRT(fVar17);
        }
        fVar18 = fVar18 * (1.0 / fVar17);
        fVar19 = fVar19 * (1.0 / fVar17);
      }
      local_res18 = CONCAT44(fVar18,fVar19) ^ 0x8000000000000000;
      *puVar13 = local_res18;
      puVar13 = (ulonglong *)((longlong)puVar13 + 0x14);
      lVar14 = lVar14 + -1;
    } while (lVar14 != 0);
  }
  puVar6[uVar15] = 0;
  *(undefined4 *)(lVar4 + -0xc + uVar15 * 0x14) = 0xbf800000;
  *(undefined4 *)(lVar4 + 8) = 0xbf800000;
  param_1[5] = local_res10;
  param_1[6] = local_res10 + 1;
  param_1[7] = 0x14;
  param_1[8] = 3;
  (*DAT_140801218)(1,param_1);
  (*DAT_1408011f8)(*param_1);
  (*DAT_140802078)(1,param_1 + 1);
  (*DAT_140801fe0)(0x8892,param_1[1]);
  FUN_14030be70(&DAT_140678258,2,0x14);
  (*DAT_140802000)(0x8892,param_1[5] * 0x14,lVar4,0x88e4);
  if (puVar6 != (undefined2 *)0x0) {
    (*DAT_140802078)(1,param_1 + 2);
    (*DAT_140801fe0)(0x8893,param_1[2]);
    (*DAT_140802000)(0x8893,(ulonglong)(uint)param_1[6] * 2,puVar6,0x88e4);
  }
  thunk_FUN_14014aa00(lVar4);
  thunk_FUN_14014aa00(puVar6);
  return;
}



/* 140313070  FUN_140313070  size=1489 */

/* [analysis] engine; 1489 bytes, 358 instrs, 32 branches; api: FUN_14014aa00; callers: 1, callees:
   5 */

void FUN_140313070(undefined4 *param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined8 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined2 *puVar6;
  longlong lVar7;
  ulonglong uVar8;
  int iVar9;
  int iVar10;
  float *pfVar11;
  ulonglong *puVar12;
  longlong lVar13;
  ulonglong uVar14;
  undefined2 *puVar15;
  longlong lVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  int local_res10;
  ulonglong local_res18;
  
  if (param_2 == 0x18) {
    local_res10 = 0x40;
  }
  else if (param_2 == 0x19) {
    local_res10 = 0x100;
  }
  else if (param_2 == 0x1a) {
    local_res10 = 0x400;
  }
  uVar14 = (ulonglong)local_res10;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar14;
  uVar3 = SUB168(ZEXT816(0x14) * auVar1,0);
  if (SUB168(ZEXT816(0x14) * auVar1,8) != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  lVar4 = FUN_1400ca748(uVar3,&PTR_14062d8a0);
  if (lVar4 == 0) {
    lVar4 = 0;
  }
  else if (local_res10 != 0) {
    puVar5 = (undefined8 *)(lVar4 + 8);
    uVar8 = uVar14;
    do {
      puVar5[-1] = 0;
      *puVar5 = 0;
      *(undefined4 *)(puVar5 + 1) = 0;
      puVar5 = (undefined8 *)((longlong)puVar5 + 0x14);
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar14 + 1;
  uVar3 = SUB168(ZEXT816(2) * auVar2,0);
  if (SUB168(ZEXT816(2) * auVar2,8) != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  puVar6 = (undefined2 *)FUN_1400ca748(uVar3,&PTR_14062d8a0);
  iVar9 = 0;
  if (0 < local_res10) {
    pfVar11 = (float *)(lVar4 + 8);
    puVar15 = puVar6;
    do {
      fVar18 = (float)iVar9 * (6.2831855 / (float)local_res10);
      *puVar15 = (short)iVar9;
      fVar17 = (float)FUN_1405ea8a0(fVar18);
      pfVar11[-2] = fVar17;
      fVar17 = (float)FUN_1405ee1b0(fVar18);
      pfVar11[-1] = -fVar17;
      *pfVar11 = (float)iVar9 * (1.0 / (float)local_res10);
      iVar9 = iVar9 + 1;
      puVar15 = puVar15 + 1;
      pfVar11 = pfVar11 + 5;
    } while (iVar9 < local_res10);
  }
  iVar9 = 0;
  lVar13 = 0;
  if (3 < (longlong)uVar14) {
    iVar10 = 2;
    puVar12 = (ulonglong *)(lVar4 + 0xc);
    lVar16 = (uVar14 - 4 >> 2) + 1;
    iVar9 = (int)lVar16 * 4;
    lVar13 = lVar16 * 4;
    do {
      lVar7 = (longlong)((iVar10 + -1) % local_res10);
      fVar18 = *(float *)(lVar4 + lVar7 * 0x14) - *(float *)((longlong)puVar12 + -0xc);
      fVar19 = *(float *)(lVar4 + 4 + lVar7 * 0x14) - *(float *)(puVar12 + -1);
      fVar17 = fVar19 * fVar19 + fVar18 * fVar18;
      if (0.0 < fVar17) {
        if (fVar17 < 0.0) {
          fVar17 = (float)FUN_1405eeca0(fVar17);
        }
        else {
          fVar17 = SQRT(fVar17);
        }
        fVar18 = fVar18 * (1.0 / fVar17);
        fVar19 = fVar19 * (1.0 / fVar17);
      }
      local_res18 = CONCAT44(fVar18,fVar19) ^ 0x8000000000000000;
      *puVar12 = local_res18;
      fVar18 = *(float *)(lVar4 + (longlong)(iVar10 % local_res10) * 0x14) - *(float *)(puVar12 + 1)
      ;
      fVar19 = *(float *)(lVar4 + 4 + (longlong)(iVar10 % local_res10) * 0x14) -
               *(float *)((longlong)puVar12 + 0xc);
      fVar17 = fVar19 * fVar19 + fVar18 * fVar18;
      if (0.0 < fVar17) {
        if (fVar17 < 0.0) {
          fVar17 = (float)FUN_1405eeca0(fVar17);
        }
        else {
          fVar17 = SQRT(fVar17);
        }
        fVar18 = fVar18 * (1.0 / fVar17);
        fVar19 = fVar19 * (1.0 / fVar17);
      }
      local_res18 = CONCAT44(fVar18,fVar19) ^ 0x8000000000000000;
      *(ulonglong *)((longlong)puVar12 + 0x14) = local_res18;
      lVar7 = (longlong)((iVar10 + 1) % local_res10);
      fVar18 = *(float *)(lVar4 + lVar7 * 0x14) - *(float *)((longlong)puVar12 + 0x1c);
      fVar19 = *(float *)(lVar4 + 4 + lVar7 * 0x14) - *(float *)(puVar12 + 4);
      fVar17 = fVar19 * fVar19 + fVar18 * fVar18;
      if (0.0 < fVar17) {
        if (fVar17 < 0.0) {
          fVar17 = (float)FUN_1405eeca0(fVar17);
        }
        else {
          fVar17 = SQRT(fVar17);
        }
        fVar18 = fVar18 * (1.0 / fVar17);
        fVar19 = fVar19 * (1.0 / fVar17);
      }
      local_res18 = CONCAT44(fVar18,fVar19) ^ 0x8000000000000000;
      puVar12[5] = local_res18;
      lVar7 = (longlong)((iVar10 + 2) % local_res10);
      fVar18 = *(float *)(lVar4 + lVar7 * 0x14) - *(float *)(puVar12 + 6);
      fVar19 = *(float *)(lVar4 + 4 + lVar7 * 0x14) - *(float *)((longlong)puVar12 + 0x34);
      fVar17 = fVar19 * fVar19 + fVar18 * fVar18;
      if (0.0 < fVar17) {
        if (fVar17 < 0.0) {
          fVar17 = (float)FUN_1405eeca0(fVar17);
        }
        else {
          fVar17 = SQRT(fVar17);
        }
        fVar18 = fVar18 * (1.0 / fVar17);
        fVar19 = fVar19 * (1.0 / fVar17);
      }
      local_res18 = CONCAT44(fVar18,fVar19) ^ 0x8000000000000000;
      *(ulonglong *)((longlong)puVar12 + 0x3c) = local_res18;
      iVar10 = iVar10 + 4;
      puVar12 = puVar12 + 10;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  if (lVar13 < (longlong)uVar14) {
    puVar12 = (ulonglong *)(lVar13 * 0x14 + 0xc + lVar4);
    lVar13 = uVar14 - lVar13;
    do {
      iVar9 = iVar9 + 1;
      fVar18 = *(float *)(lVar4 + (longlong)(iVar9 % local_res10) * 0x14) -
               *(float *)((longlong)puVar12 + -0xc);
      fVar19 = *(float *)(lVar4 + 4 + (longlong)(iVar9 % local_res10) * 0x14) -
               *(float *)(puVar12 + -1);
      fVar17 = fVar19 * fVar19 + fVar18 * fVar18;
      if (0.0 < fVar17) {
        if (fVar17 < 0.0) {
          fVar17 = (float)FUN_1405eeca0(fVar17);
        }
        else {
          fVar17 = SQRT(fVar17);
        }
        fVar18 = fVar18 * (1.0 / fVar17);
        fVar19 = fVar19 * (1.0 / fVar17);
      }
      local_res18 = CONCAT44(fVar18,fVar19) ^ 0x8000000000000000;
      *puVar12 = local_res18;
      puVar12 = (ulonglong *)((longlong)puVar12 + 0x14);
      lVar13 = lVar13 + -1;
    } while (lVar13 != 0);
  }
  puVar6[uVar14] = 0;
  param_1[5] = local_res10;
  param_1[6] = local_res10 + 1;
  param_1[7] = 0x14;
  param_1[8] = 3;
  (*DAT_140801218)(1,param_1);
  (*DAT_1408011f8)(*param_1);
  (*DAT_140802078)(1,param_1 + 1);
  (*DAT_140801fe0)(0x8892,param_1[1]);
  FUN_14030be70(&DAT_140678258,2,0x14);
  (*DAT_140802000)(0x8892,param_1[5] * 0x14,lVar4,0x88e4);
  if (puVar6 != (undefined2 *)0x0) {
    (*DAT_140802078)(1,param_1 + 2);
    (*DAT_140801fe0)(0x8893,param_1[2]);
    (*DAT_140802000)(0x8893,(ulonglong)(uint)param_1[6] * 2,puVar6,0x88e4);
  }
  thunk_FUN_14014aa00(lVar4);
  thunk_FUN_14014aa00(puVar6);
  return;
}



/* 140313650  FUN_140313650  size=491 */

/* [analysis] engine; 491 bytes, 125 instrs, 16 branches; api: FUN_14014aa00; callers: 1, callees: 4
    */

void FUN_140313650(undefined4 *param_1,int param_2)

{
  undefined1 auVar1 [16];
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined4 *puVar9;
  undefined4 uVar10;
  float fVar11;
  int local_res10;
  
  if (param_2 == 0xf) {
    local_res10 = 3;
  }
  else if (param_2 == 0x10) {
    local_res10 = 6;
  }
  else if (param_2 == 0x15) {
    local_res10 = 0x20;
  }
  else if (param_2 == 0x16) {
    local_res10 = 0x40;
  }
  else if (param_2 == 0x17) {
    local_res10 = 0x80;
  }
  uVar8 = (ulonglong)local_res10;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar8;
  uVar4 = SUB168(ZEXT816(0x20) * auVar1,0);
  if (SUB168(ZEXT816(0x20) * auVar1,8) != 0) {
    uVar4 = 0xffffffffffffffff;
  }
  lVar5 = FUN_1400ca748(uVar4,&PTR_14062d8a0);
  if (lVar5 == 0) {
    lVar5 = 0;
  }
  else if (local_res10 != 0) {
    puVar6 = (undefined8 *)(lVar5 + 8);
    uVar7 = uVar8;
    do {
      puVar6[-1] = 0;
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6 = puVar6 + 4;
      uVar7 = uVar7 - 1;
    } while (uVar7 != 0);
  }
  fVar11 = 0.0;
  if (0 < local_res10) {
    puVar9 = (undefined4 *)(lVar5 + 8);
    do {
      uVar10 = FUN_1405ea8a0();
      puVar9[-2] = uVar10;
      uVar10 = FUN_1405ee1b0();
      puVar9[-1] = uVar10;
      *puVar9 = 0;
      puVar9[1] = fVar11 / 6.2831855;
      uVar3 = DAT_1407fb84c;
      uVar2 = DAT_1407fb848;
      uVar10 = DAT_1407fb844;
      puVar9[2] = DAT_1407fb840;
      puVar9[3] = uVar10;
      puVar9[4] = uVar2;
      puVar9[5] = uVar3;
      fVar11 = fVar11 + 6.2831855 / (float)local_res10;
      puVar9 = puVar9 + 8;
      uVar8 = uVar8 - 1;
    } while (uVar8 != 0);
  }
  param_1[5] = local_res10;
  param_1[6] = 0;
  param_1[7] = 0x20;
  param_1[8] = 2;
  (*DAT_140801218)(1,param_1);
  (*DAT_1408011f8)(*param_1);
  (*DAT_140802078)(1,param_1 + 1);
  (*DAT_140801fe0)(0x8892,param_1[1]);
  FUN_14030be70(&DAT_1406782c0,2,0x20);
  (*DAT_140802000)(0x8892,param_1[5] << 5,lVar5,0x88e4);
  thunk_FUN_14014aa00(lVar5);
  return;
}



/* 140313850  FUN_140313850  size=578 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 578 bytes, 109 instrs, 2 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_140313850(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  
  puVar5 = (undefined8 *)FUN_1400ca748(0x100,&PTR_14062d8a0);
  if (puVar5 != (undefined8 *)0x0) {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0;
    puVar5[0xe] = 0;
    puVar5[0xf] = 0;
    puVar5[0x10] = 0;
    puVar5[0x11] = 0;
    puVar5[0x12] = 0;
    puVar5[0x13] = 0;
    puVar5[0x14] = 0;
    puVar5[0x15] = 0;
    puVar5[0x16] = 0;
    puVar5[0x17] = 0;
    puVar5[0x18] = 0;
    puVar5[0x19] = 0;
    puVar5[0x1a] = 0;
    puVar5[0x1b] = 0;
    puVar5[0x1c] = 0;
    puVar5[0x1d] = 0;
    puVar5[0x1e] = 0;
    puVar5[0x1f] = 0;
  }
  uVar1 = uRam00000001407ee258;
  *puVar5 = _DAT_1407ee250;
  puVar5[1] = uVar1;
  uVar1 = uRam00000001407ee2d8;
  puVar5[2] = _DAT_1407ee2d0;
  puVar5[3] = uVar1;
  uVar1 = uRam00000001407ee268;
  puVar5[4] = _DAT_1407ee260;
  puVar5[5] = uVar1;
  uVar1 = uRam00000001407ee2e8;
  puVar5[6] = _DAT_1407ee2e0;
  puVar5[7] = uVar1;
  uVar1 = uRam00000001407ee278;
  puVar5[8] = _DAT_1407ee270;
  puVar5[9] = uVar1;
  uVar1 = uRam00000001407ee2f8;
  puVar5[10] = _DAT_1407ee2f0;
  puVar5[0xb] = uVar1;
  uVar1 = uRam00000001407ee288;
  puVar5[0xc] = _DAT_1407ee280;
  puVar5[0xd] = uVar1;
  uVar1 = uRam00000001407ee308;
  puVar5[0xe] = _DAT_1407ee300;
  puVar5[0xf] = uVar1;
  uVar1 = uRam00000001407ee298;
  puVar5[0x10] = _DAT_1407ee290;
  puVar5[0x11] = uVar1;
  uVar1 = uRam00000001407ee318;
  puVar5[0x12] = _DAT_1407ee310;
  puVar5[0x13] = uVar1;
  uVar1 = uRam00000001407ee2a8;
  puVar5[0x14] = _DAT_1407ee2a0;
  puVar5[0x15] = uVar1;
  uVar1 = uRam00000001407ee328;
  puVar5[0x16] = _DAT_1407ee320;
  puVar5[0x17] = uVar1;
  uVar1 = uRam00000001407ee2b8;
  puVar5[0x18] = _DAT_1407ee2b0;
  puVar5[0x19] = uVar1;
  uVar1 = uRam00000001407ee338;
  puVar5[0x1a] = _DAT_1407ee330;
  puVar5[0x1b] = uVar1;
  uVar4 = uRam00000001407ee2cc;
  uVar3 = uRam00000001407ee2c8;
  uVar2 = uRam00000001407ee2c4;
  *(undefined4 *)(puVar5 + 0x1c) = _DAT_1407ee2c0;
  *(undefined4 *)((longlong)puVar5 + 0xe4) = uVar2;
  *(undefined4 *)(puVar5 + 0x1d) = uVar3;
  *(undefined4 *)((longlong)puVar5 + 0xec) = uVar4;
  uVar4 = uRam00000001407ee34c;
  uVar3 = uRam00000001407ee348;
  uVar2 = uRam00000001407ee344;
  *(undefined4 *)(puVar5 + 0x1e) = _DAT_1407ee340;
  *(undefined4 *)((longlong)puVar5 + 0xf4) = uVar2;
  *(undefined4 *)(puVar5 + 0x1f) = uVar3;
  *(undefined4 *)((longlong)puVar5 + 0xfc) = uVar4;
  *(undefined8 *)(param_1 + 5) = 8;
  param_1[7] = 0x20;
  param_1[8] = 5;
  (*DAT_140801218)(1,param_1);
  (*DAT_1408011f8)(*param_1);
  (*DAT_140802078)(1,param_1 + 1);
  (*DAT_140801fe0)(0x8892,param_1[1]);
  FUN_14030be70(&DAT_1406782c0,2,0x20);
  (*DAT_140802000)(0x8892,param_1[5] << 5,puVar5,0x88e4);
  thunk_FUN_14014aa00(puVar5);
  return;
}



/* 140313aa0  FUN_140313aa0  size=903 */

/* [analysis] engine; 903 bytes, 184 instrs, 5 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_140313aa0(undefined4 *param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 *puVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  undefined8 *puVar7;
  float fVar8;
  
  lVar2 = FUN_1400ca748(0x20000);
  if (lVar2 == 0) {
    lVar2 = 0;
  }
  else {
    lVar5 = 0x2000;
    puVar3 = (undefined8 *)(lVar2 + 8);
    do {
      puVar3[-1] = 0;
      *puVar3 = 0;
      puVar3 = puVar3 + 2;
      lVar5 = lVar5 + -1;
    } while (lVar5 != 0);
  }
  iVar6 = 0;
  puVar3 = (undefined8 *)(lVar2 + 0x18);
  do {
    fVar8 = (float)iVar6 / 63.0;
    puVar7 = puVar3 + 0x100;
    iVar4 = 2;
    do {
      *(float *)(puVar3 + -3) = (float)(iVar4 + -2) / 127.0;
      *(float *)((longlong)puVar3 + -0x14) = fVar8;
      puVar3[-2] = 0;
      *(float *)(puVar3 + -1) = (float)(iVar4 + -1) / 127.0;
      *(float *)((longlong)puVar3 + -4) = fVar8;
      *puVar3 = 0;
      *(float *)(puVar3 + 1) = (float)iVar4 / 127.0;
      *(float *)((longlong)puVar3 + 0xc) = fVar8;
      puVar3[2] = 0;
      *(float *)(puVar3 + 3) = (float)(iVar4 + 1) / 127.0;
      *(float *)((longlong)puVar3 + 0x1c) = fVar8;
      puVar3[4] = 0;
      *(float *)(puVar3 + 5) = (float)(iVar4 + 2) / 127.0;
      *(float *)((longlong)puVar3 + 0x2c) = fVar8;
      puVar3[6] = 0;
      *(float *)(puVar3 + 7) = (float)(iVar4 + 3) / 127.0;
      *(float *)((longlong)puVar3 + 0x3c) = fVar8;
      puVar3[8] = 0;
      *(float *)(puVar3 + 9) = (float)(iVar4 + 4) / 127.0;
      *(float *)((longlong)puVar3 + 0x4c) = fVar8;
      puVar3[10] = 0;
      *(float *)(puVar3 + 0xb) = (float)(iVar4 + 5) / 127.0;
      *(float *)((longlong)puVar3 + 0x5c) = fVar8;
      puVar3[0xc] = 0;
      *(float *)(puVar3 + 0xd) = (float)(iVar4 + 6) / 127.0;
      *(float *)((longlong)puVar3 + 0x6c) = fVar8;
      puVar3[0xe] = 0;
      *(float *)(puVar3 + 0xf) = (float)(iVar4 + 7) / 127.0;
      *(float *)((longlong)puVar3 + 0x7c) = fVar8;
      puVar3[0x10] = 0;
      *(float *)(puVar3 + 0x11) = (float)(iVar4 + 8) / 127.0;
      *(float *)((longlong)puVar3 + 0x8c) = fVar8;
      puVar3[0x12] = 0;
      *(float *)(puVar3 + 0x13) = (float)(iVar4 + 9) / 127.0;
      *(float *)((longlong)puVar3 + 0x9c) = fVar8;
      puVar3[0x14] = 0;
      *(float *)(puVar3 + 0x15) = (float)(iVar4 + 10) / 127.0;
      *(float *)((longlong)puVar3 + 0xac) = fVar8;
      puVar3[0x16] = 0;
      *(float *)(puVar3 + 0x17) = (float)(iVar4 + 0xb) / 127.0;
      *(float *)((longlong)puVar3 + 0xbc) = fVar8;
      puVar3[0x18] = 0;
      *(float *)(puVar3 + 0x19) = (float)(iVar4 + 0xc) / 127.0;
      *(float *)((longlong)puVar3 + 0xcc) = fVar8;
      puVar3[0x1a] = 0;
      *(float *)(puVar3 + 0x1b) = (float)(iVar4 + 0xd) / 127.0;
      *(float *)((longlong)puVar3 + 0xdc) = fVar8;
      puVar3[0x1c] = 0;
      puVar3 = puVar3 + 0x20;
      iVar1 = iVar4 + 0xe;
      iVar4 = iVar4 + 0x10;
    } while (iVar1 < 0x80);
    iVar6 = iVar6 + 1;
    puVar3 = puVar7;
  } while (iVar6 < 0x40);
  *(undefined8 *)(param_1 + 5) = 0x2000;
  *(undefined8 *)(param_1 + 7) = 0x10;
  (*DAT_140801218)(1,param_1);
  (*DAT_1408011f8)(*param_1);
  (*DAT_140802078)(1,param_1 + 1);
  (*DAT_140801fe0)(0x8892,param_1[1]);
  FUN_14030be70(&DAT_1406782d8,1,0x10);
  (*DAT_140802000)(0x8892,param_1[5] << 4,lVar2,0x88e4);
  thunk_FUN_14014aa00(lVar2);
  return;
}



/* 140313e30  FUN_140313e30  size=218 */

/* [analysis] engine; 218 bytes, 49 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140313e30(undefined4 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_1400ca748(0x10,&PTR_14062d8a0);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
  }
  *puVar1 = 0;
  *(undefined4 *)(puVar1 + 1) = 0;
  *(undefined4 *)((longlong)puVar1 + 0xc) = 0x3f800000;
  *(undefined8 *)(param_1 + 5) = 1;
  *(undefined8 *)(param_1 + 7) = 0x10;
  (*DAT_140801218)(1,param_1);
  (*DAT_1408011f8)(*param_1);
  (*DAT_140802078)(1,param_1 + 1);
  (*DAT_140801fe0)(0x8892,param_1[1]);
  FUN_14030be70(&DAT_1406782d8,1,0x10);
  (*DAT_140802000)(0x8892,param_1[5] << 4,puVar1,0x88e4);
  thunk_FUN_14014aa00(puVar1);
  return;
}



/* 140313f10  FUN_140313f10  size=288 */

/* [analysis] engine; 288 bytes, 63 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140313f10(undefined4 *param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  
  puVar4 = (undefined8 *)FUN_1400ca748(0x40,&PTR_14062d8a0);
  if (puVar4 != (undefined8 *)0x0) {
    *puVar4 = 0;
    puVar4[1] = 0;
    puVar4[2] = 0;
    puVar4[3] = 0;
    puVar4[4] = 0;
    puVar4[5] = 0;
    puVar4[6] = 0;
    puVar4[7] = 0;
  }
  *(undefined4 *)puVar4 = 0xbf800000;
  *(undefined8 *)((longlong)puVar4 + 4) = 0;
  *(undefined4 *)((longlong)puVar4 + 0xc) = 0;
  puVar4[4] = 0x3f800000;
  *(undefined4 *)(puVar4 + 5) = 0;
  *(undefined4 *)((longlong)puVar4 + 0x2c) = 0x3f800000;
  uVar3 = DAT_1407fb84c;
  uVar2 = DAT_1407fb848;
  uVar1 = DAT_1407fb844;
  *(undefined4 *)(puVar4 + 2) = DAT_1407fb840;
  *(undefined4 *)((longlong)puVar4 + 0x14) = uVar1;
  *(undefined4 *)(puVar4 + 3) = uVar2;
  *(undefined4 *)((longlong)puVar4 + 0x1c) = uVar3;
  uVar3 = DAT_1407fb84c;
  uVar2 = DAT_1407fb848;
  uVar1 = DAT_1407fb844;
  *(undefined4 *)(puVar4 + 6) = DAT_1407fb840;
  *(undefined4 *)((longlong)puVar4 + 0x34) = uVar1;
  *(undefined4 *)(puVar4 + 7) = uVar2;
  *(undefined4 *)((longlong)puVar4 + 0x3c) = uVar3;
  *(undefined8 *)(param_1 + 5) = 2;
  param_1[7] = 0x20;
  param_1[8] = 1;
  (*DAT_140801218)(1,param_1);
  (*DAT_1408011f8)(*param_1);
  (*DAT_140802078)(1,param_1 + 1);
  (*DAT_140801fe0)(0x8892,param_1[1]);
  FUN_14030be70(&DAT_1406782c0,2,0x20);
  (*DAT_140802000)(0x8892,param_1[5] << 5,puVar4,0x88e4);
  thunk_FUN_14014aa00(puVar4);
  return;
}



/* 140314040  FUN_140314040  size=522 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 522 bytes, 101 instrs, 2 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_140314040(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  
  puVar5 = (undefined8 *)FUN_1400ca748(0xe0,&PTR_14062d8a0);
  if (puVar5 != (undefined8 *)0x0) {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0;
    puVar5[0xe] = 0;
    puVar5[0xf] = 0;
    puVar5[0x10] = 0;
    puVar5[0x11] = 0;
    puVar5[0x12] = 0;
    puVar5[0x13] = 0;
    puVar5[0x14] = 0;
    puVar5[0x15] = 0;
    puVar5[0x16] = 0;
    puVar5[0x17] = 0;
    puVar5[0x18] = 0;
    puVar5[0x19] = 0;
    puVar5[0x1a] = 0;
    puVar5[0x1b] = 0;
  }
  uVar1 = uRam00000001407ee1e8;
  *puVar5 = _DAT_1407ee1e0;
  puVar5[1] = uVar1;
  uVar1 = CONCAT44(DAT_1407fb84c,DAT_1407fb848);
  puVar5[2] = CONCAT44(DAT_1407fb844,DAT_1407fb840);
  puVar5[3] = uVar1;
  uVar1 = uRam00000001407ee1f8;
  puVar5[4] = _DAT_1407ee1f0;
  puVar5[5] = uVar1;
  uVar1 = CONCAT44(DAT_1407fb84c,DAT_1407fb848);
  puVar5[6] = CONCAT44(DAT_1407fb844,DAT_1407fb840);
  puVar5[7] = uVar1;
  uVar1 = uRam00000001407ee208;
  puVar5[8] = _DAT_1407ee200;
  puVar5[9] = uVar1;
  uVar1 = CONCAT44(DAT_1407fb84c,DAT_1407fb848);
  puVar5[10] = CONCAT44(DAT_1407fb844,DAT_1407fb840);
  puVar5[0xb] = uVar1;
  uVar1 = uRam00000001407ee218;
  puVar5[0xc] = _DAT_1407ee210;
  puVar5[0xd] = uVar1;
  uVar1 = CONCAT44(DAT_1407fb84c,DAT_1407fb848);
  puVar5[0xe] = CONCAT44(DAT_1407fb844,DAT_1407fb840);
  puVar5[0xf] = uVar1;
  uVar1 = uRam00000001407ee228;
  puVar5[0x10] = _DAT_1407ee220;
  puVar5[0x11] = uVar1;
  uVar1 = CONCAT44(DAT_1407fb84c,DAT_1407fb848);
  puVar5[0x12] = CONCAT44(DAT_1407fb844,DAT_1407fb840);
  puVar5[0x13] = uVar1;
  uVar1 = uRam00000001407ee238;
  puVar5[0x14] = _DAT_1407ee230;
  puVar5[0x15] = uVar1;
  uVar1 = CONCAT44(DAT_1407fb84c,DAT_1407fb848);
  puVar5[0x16] = CONCAT44(DAT_1407fb844,DAT_1407fb840);
  puVar5[0x17] = uVar1;
  uVar4 = uRam00000001407ee24c;
  uVar3 = uRam00000001407ee248;
  uVar2 = uRam00000001407ee244;
  *(undefined4 *)(puVar5 + 0x18) = _DAT_1407ee240;
  *(undefined4 *)((longlong)puVar5 + 0xc4) = uVar2;
  *(undefined4 *)(puVar5 + 0x19) = uVar3;
  *(undefined4 *)((longlong)puVar5 + 0xcc) = uVar4;
  uVar4 = DAT_1407fb84c;
  uVar3 = DAT_1407fb848;
  uVar2 = DAT_1407fb844;
  *(undefined4 *)(puVar5 + 0x1a) = DAT_1407fb840;
  *(undefined4 *)((longlong)puVar5 + 0xd4) = uVar2;
  *(undefined4 *)(puVar5 + 0x1b) = uVar3;
  *(undefined4 *)((longlong)puVar5 + 0xdc) = uVar4;
  *(undefined8 *)(param_1 + 5) = 7;
  param_1[7] = 0x20;
  param_1[8] = 2;
  (*DAT_140801218)(1,param_1);
  (*DAT_1408011f8)(*param_1);
  (*DAT_140802078)(1,param_1 + 1);
  (*DAT_140801fe0)(0x8892,param_1[1]);
  FUN_14030be70(&DAT_1406782c0,2,0x20);
  (*DAT_140802000)(0x8892,param_1[5] << 5,puVar5,0x88e4);
  thunk_FUN_14014aa00(puVar5);
  return;
}



/* 140314250  FUN_140314250  size=522 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 522 bytes, 101 instrs, 2 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_140314250(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  
  puVar5 = (undefined8 *)FUN_1400ca748(0xe0,&PTR_14062d8a0);
  if (puVar5 != (undefined8 *)0x0) {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0;
    puVar5[0xe] = 0;
    puVar5[0xf] = 0;
    puVar5[0x10] = 0;
    puVar5[0x11] = 0;
    puVar5[0x12] = 0;
    puVar5[0x13] = 0;
    puVar5[0x14] = 0;
    puVar5[0x15] = 0;
    puVar5[0x16] = 0;
    puVar5[0x17] = 0;
    puVar5[0x18] = 0;
    puVar5[0x19] = 0;
    puVar5[0x1a] = 0;
    puVar5[0x1b] = 0;
  }
  uVar1 = uRam00000001407ee178;
  *puVar5 = _DAT_1407ee170;
  puVar5[1] = uVar1;
  uVar1 = CONCAT44(DAT_1407fb84c,DAT_1407fb848);
  puVar5[2] = CONCAT44(DAT_1407fb844,DAT_1407fb840);
  puVar5[3] = uVar1;
  uVar1 = uRam00000001407ee188;
  puVar5[4] = _DAT_1407ee180;
  puVar5[5] = uVar1;
  uVar1 = CONCAT44(DAT_1407fb84c,DAT_1407fb848);
  puVar5[6] = CONCAT44(DAT_1407fb844,DAT_1407fb840);
  puVar5[7] = uVar1;
  uVar1 = uRam00000001407ee198;
  puVar5[8] = _DAT_1407ee190;
  puVar5[9] = uVar1;
  uVar1 = CONCAT44(DAT_1407fb84c,DAT_1407fb848);
  puVar5[10] = CONCAT44(DAT_1407fb844,DAT_1407fb840);
  puVar5[0xb] = uVar1;
  uVar1 = uRam00000001407ee1a8;
  puVar5[0xc] = _DAT_1407ee1a0;
  puVar5[0xd] = uVar1;
  uVar1 = CONCAT44(DAT_1407fb84c,DAT_1407fb848);
  puVar5[0xe] = CONCAT44(DAT_1407fb844,DAT_1407fb840);
  puVar5[0xf] = uVar1;
  uVar1 = uRam00000001407ee1b8;
  puVar5[0x10] = _DAT_1407ee1b0;
  puVar5[0x11] = uVar1;
  uVar1 = CONCAT44(DAT_1407fb84c,DAT_1407fb848);
  puVar5[0x12] = CONCAT44(DAT_1407fb844,DAT_1407fb840);
  puVar5[0x13] = uVar1;
  uVar1 = uRam00000001407ee1c8;
  puVar5[0x14] = _DAT_1407ee1c0;
  puVar5[0x15] = uVar1;
  uVar1 = CONCAT44(DAT_1407fb84c,DAT_1407fb848);
  puVar5[0x16] = CONCAT44(DAT_1407fb844,DAT_1407fb840);
  puVar5[0x17] = uVar1;
  uVar4 = uRam00000001407ee1dc;
  uVar3 = uRam00000001407ee1d8;
  uVar2 = uRam00000001407ee1d4;
  *(undefined4 *)(puVar5 + 0x18) = _DAT_1407ee1d0;
  *(undefined4 *)((longlong)puVar5 + 0xc4) = uVar2;
  *(undefined4 *)(puVar5 + 0x19) = uVar3;
  *(undefined4 *)((longlong)puVar5 + 0xcc) = uVar4;
  uVar4 = DAT_1407fb84c;
  uVar3 = DAT_1407fb848;
  uVar2 = DAT_1407fb844;
  *(undefined4 *)(puVar5 + 0x1a) = DAT_1407fb840;
  *(undefined4 *)((longlong)puVar5 + 0xd4) = uVar2;
  *(undefined4 *)(puVar5 + 0x1b) = uVar3;
  *(undefined4 *)((longlong)puVar5 + 0xdc) = uVar4;
  *(undefined8 *)(param_1 + 5) = 7;
  param_1[7] = 0x20;
  param_1[8] = 2;
  (*DAT_140801218)(1,param_1);
  (*DAT_1408011f8)(*param_1);
  (*DAT_140802078)(1,param_1 + 1);
  (*DAT_140801fe0)(0x8892,param_1[1]);
  FUN_14030be70(&DAT_1406782c0,2,0x20);
  (*DAT_140802000)(0x8892,param_1[5] << 5,puVar5,0x88e4);
  thunk_FUN_14014aa00(puVar5);
  return;
}



/* 140314460  FUN_140314460  size=1358 */

/* [analysis] engine; 1358 bytes, 285 instrs, 8 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_140314460(undefined4 *param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  short sVar8;
  undefined4 *puVar9;
  uint uVar10;
  int iVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  
  lVar1 = FUN_1400ca748(0x8820,&PTR_14062d8a0);
  if (lVar1 == 0) {
    lVar1 = 0;
  }
  else {
    lVar7 = 0x441;
    puVar2 = (undefined8 *)(lVar1 + 8);
    do {
      puVar2[-1] = 0;
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2 = puVar2 + 4;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  fVar14 = -1.0;
  fVar15 = 0.0;
  lVar7 = 0x21;
  puVar3 = (undefined4 *)(lVar1 + 0x28);
  do {
    fVar12 = -1.0;
    fVar13 = 0.0;
    lVar4 = 3;
    puVar9 = puVar3 + 0x108;
    do {
      puVar3[-10] = fVar12;
      puVar3[-9] = fVar14;
      puVar3[-8] = 0;
      puVar3[-7] = 0x3f800000;
      puVar3[-6] = fVar13;
      puVar3[-5] = fVar15;
      puVar3[-2] = fVar12 + 0.0625;
      puVar3[-1] = fVar14;
      *puVar3 = 0;
      puVar3[1] = 0x3f800000;
      puVar3[2] = fVar13 + 0.03125;
      puVar3[3] = fVar15;
      fVar12 = fVar12 + 0.0625 + 0.0625;
      fVar13 = fVar13 + 0.03125 + 0.03125;
      puVar3[6] = fVar12;
      puVar3[7] = fVar14;
      puVar3[8] = 0;
      puVar3[9] = 0x3f800000;
      puVar3[10] = fVar13;
      puVar3[0xb] = fVar15;
      fVar12 = fVar12 + 0.0625;
      fVar13 = fVar13 + 0.03125;
      puVar3[0xe] = fVar12;
      puVar3[0xf] = fVar14;
      puVar3[0x10] = 0;
      puVar3[0x11] = 0x3f800000;
      puVar3[0x12] = fVar13;
      puVar3[0x13] = fVar15;
      fVar12 = fVar12 + 0.0625;
      fVar13 = fVar13 + 0.03125;
      puVar3[0x16] = fVar12;
      puVar3[0x17] = fVar14;
      puVar3[0x18] = 0;
      puVar3[0x19] = 0x3f800000;
      puVar3[0x1a] = fVar13;
      puVar3[0x1b] = fVar15;
      fVar12 = fVar12 + 0.0625;
      fVar13 = fVar13 + 0.03125;
      puVar3[0x1e] = fVar12;
      puVar3[0x1f] = fVar14;
      puVar3[0x20] = 0;
      puVar3[0x21] = 0x3f800000;
      puVar3[0x22] = fVar13;
      puVar3[0x23] = fVar15;
      fVar12 = fVar12 + 0.0625;
      fVar13 = fVar13 + 0.03125;
      puVar3[0x26] = fVar12;
      puVar3[0x27] = fVar14;
      puVar3[0x28] = 0;
      puVar3[0x29] = 0x3f800000;
      puVar3[0x2a] = fVar13;
      puVar3[0x2b] = fVar15;
      fVar12 = fVar12 + 0.0625;
      fVar13 = fVar13 + 0.03125;
      puVar3[0x2e] = fVar12;
      puVar3[0x2f] = fVar14;
      puVar3[0x30] = 0;
      puVar3[0x31] = 0x3f800000;
      puVar3[0x32] = fVar13;
      puVar3[0x33] = fVar15;
      fVar12 = fVar12 + 0.0625;
      fVar13 = fVar13 + 0.03125;
      puVar3[0x36] = fVar12;
      puVar3[0x37] = fVar14;
      puVar3[0x38] = 0;
      puVar3[0x39] = 0x3f800000;
      puVar3[0x3a] = fVar13;
      puVar3[0x3b] = fVar15;
      fVar12 = fVar12 + 0.0625;
      fVar13 = fVar13 + 0.03125;
      puVar3[0x3e] = fVar12;
      puVar3[0x3f] = fVar14;
      puVar3[0x40] = 0;
      puVar3[0x41] = 0x3f800000;
      puVar3[0x42] = fVar13;
      puVar3[0x43] = fVar15;
      fVar12 = fVar12 + 0.0625;
      fVar13 = fVar13 + 0.03125;
      puVar3[0x46] = fVar12;
      puVar3[0x47] = fVar14;
      puVar3[0x48] = 0;
      puVar3[0x49] = 0x3f800000;
      puVar3[0x4a] = fVar13;
      puVar3[0x4b] = fVar15;
      fVar12 = fVar12 + 0.0625;
      fVar13 = fVar13 + 0.03125;
      puVar3 = puVar3 + 0x58;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    fVar14 = fVar14 + 0.0625;
    fVar15 = fVar15 + 0.03125;
    lVar7 = lVar7 + -1;
    puVar3 = puVar9;
  } while (lVar7 != 0);
  lVar7 = FUN_1400ca748(0x10c0,&PTR_14062d8a0);
  param_1[9] = 0xffff;
  iVar6 = 0;
  uVar10 = 0;
  do {
    iVar11 = 0;
    do {
      iVar5 = iVar6;
      sVar8 = (short)(iVar11 + (uVar10 & 0xffff) * 0x21);
      *(short *)(lVar7 + (longlong)iVar5 * 2) = sVar8;
      *(short *)(lVar7 + 2 + (longlong)iVar5 * 2) = sVar8 + 0x21;
      *(short *)(lVar7 + (longlong)(iVar5 + 2) * 2) = sVar8 + 1;
      *(short *)(lVar7 + 2 + (longlong)(iVar5 + 2) * 2) = sVar8 + 0x22;
      *(short *)(lVar7 + (longlong)(iVar5 + 4) * 2) = sVar8 + 2;
      *(short *)(lVar7 + 2 + (longlong)(iVar5 + 4) * 2) = sVar8 + 0x23;
      *(short *)(lVar7 + (longlong)(iVar5 + 6) * 2) = sVar8 + 3;
      *(short *)(lVar7 + 2 + (longlong)(iVar5 + 6) * 2) = sVar8 + 0x24;
      *(short *)(lVar7 + (longlong)(iVar5 + 8) * 2) = sVar8 + 4;
      *(short *)(lVar7 + 2 + (longlong)(iVar5 + 8) * 2) = sVar8 + 0x25;
      *(short *)(lVar7 + (longlong)(iVar5 + 10) * 2) = sVar8 + 5;
      *(short *)(lVar7 + 2 + (longlong)(iVar5 + 10) * 2) = sVar8 + 0x26;
      *(short *)(lVar7 + (longlong)(iVar5 + 0xc) * 2) = sVar8 + 6;
      *(short *)(lVar7 + 2 + (longlong)(iVar5 + 0xc) * 2) = sVar8 + 0x27;
      *(short *)(lVar7 + (longlong)(iVar5 + 0xe) * 2) = sVar8 + 7;
      *(short *)(lVar7 + 2 + (longlong)(iVar5 + 0xe) * 2) = sVar8 + 0x28;
      *(short *)(lVar7 + (longlong)(iVar5 + 0x10) * 2) = sVar8 + 8;
      *(short *)(lVar7 + 2 + (longlong)(iVar5 + 0x10) * 2) = sVar8 + 0x29;
      *(short *)(lVar7 + (longlong)(iVar5 + 0x12) * 2) = sVar8 + 9;
      *(short *)(lVar7 + 2 + (longlong)(iVar5 + 0x12) * 2) = sVar8 + 0x2a;
      *(short *)(lVar7 + (longlong)(iVar5 + 0x14) * 2) = sVar8 + 10;
      *(short *)(lVar7 + 2 + (longlong)(iVar5 + 0x14) * 2) = sVar8 + 0x2b;
      iVar11 = iVar11 + 0xb;
      iVar6 = iVar5 + 0x16;
    } while (iVar11 < 0x21);
    *(undefined2 *)(lVar7 + (longlong)(iVar5 + 0x16) * 2) = *(undefined2 *)(param_1 + 9);
    iVar6 = iVar5 + 0x17;
    uVar10 = uVar10 + 1;
  } while ((int)uVar10 < 0x20);
  param_1[5] = 0x441;
  param_1[6] = 0x860;
  param_1[7] = 0x20;
  param_1[8] = 5;
  (*DAT_140801218)(1,param_1);
  (*DAT_1408011f8)(*param_1);
  (*DAT_140802078)(1,param_1 + 1);
  (*DAT_140801fe0)(0x8892,param_1[1]);
  FUN_14030be70(&DAT_1406782c0,2,0x20);
  (*DAT_140802000)(0x8892,param_1[5] << 5,lVar1,0x88e4);
  if (lVar7 != 0) {
    (*DAT_140802078)(1,param_1 + 2);
    (*DAT_140801fe0)(0x8893,param_1[2]);
    (*DAT_140802000)(0x8893,(ulonglong)(uint)param_1[6] * 2,lVar7,0x88e4);
  }
  thunk_FUN_14014aa00(lVar1);
  thunk_FUN_14014aa00(lVar7);
  return;
}



/* 1403149c0  FUN_1403149c0  size=2215 */

/* [analysis] engine; 2215 bytes, 434 instrs, 8 branches; api: FUN_14014aa00; callers: 1, callees: 4
    */

void FUN_1403149c0(undefined4 *param_1)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  undefined8 *puVar7;
  short sVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  undefined4 uVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  
  lVar2 = FUN_1400ca748(0x6930,&PTR_14062d8a0);
  if (lVar2 == 0) {
    lVar2 = 0;
  }
  else {
    lVar6 = 0x231;
    puVar3 = (undefined8 *)(lVar2 + 8);
    do {
      puVar3[-1] = 0;
      *puVar3 = 0;
      puVar3[1] = 0;
      puVar3[2] = 0;
      puVar3[3] = 0;
      puVar3[4] = 0;
      puVar3 = puVar3 + 6;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  fVar19 = -1.5707964;
  fVar18 = 1.0;
  lVar6 = 0x11;
  puVar3 = (undefined8 *)(lVar2 + 0x38);
  do {
    uVar12 = FUN_1405ee1b0(fVar19);
    fVar13 = (float)FUN_1405ea8a0(fVar19);
    fVar16 = 0.0;
    fVar17 = 1.25;
    lVar11 = 3;
    puVar7 = puVar3 + 0xc6;
    do {
      fVar14 = (float)FUN_1405ea8a0(fVar16);
      fVar15 = (float)FUN_1405ee1b0(fVar16);
      *(undefined4 *)((longlong)puVar3 + -0x2c) = 0x3f800000;
      *(float *)(puVar3 + -5) = fVar17;
      *(float *)((longlong)puVar3 + -0x24) = fVar18;
      *(float *)(puVar3 + -4) = fVar17;
      *(float *)((longlong)puVar3 + -0x1c) = fVar18;
      uVar1 = *(undefined4 *)((longlong)puVar3 + -0x2c);
      *(float *)(puVar3 + -7) = fVar14 * fVar13;
      *(float *)((longlong)puVar3 + -0x34) = fVar15 * fVar13;
      *(undefined4 *)(puVar3 + -6) = uVar12;
      *(undefined4 *)((longlong)puVar3 + -0x2c) = uVar1;
      *(float *)(puVar3 + -3) = fVar14 * fVar13;
      *(float *)((longlong)puVar3 + -0x14) = fVar15 * fVar13;
      *(undefined4 *)(puVar3 + -2) = uVar12;
      *(undefined4 *)((longlong)puVar3 + -0xc) = uVar1;
      fVar16 = fVar16 + 0.19634955;
      fVar17 = fVar17 + -0.03125;
      fVar14 = (float)FUN_1405ea8a0(fVar16);
      *(float *)(puVar3 + -1) = fVar14 * fVar13;
      fVar14 = (float)FUN_1405ee1b0(fVar16);
      *(float *)((longlong)puVar3 + -4) = fVar14 * fVar13;
      *(undefined4 *)puVar3 = uVar12;
      *(undefined4 *)((longlong)puVar3 + 4) = 0x3f800000;
      *(float *)(puVar3 + 1) = fVar17;
      *(float *)((longlong)puVar3 + 0xc) = fVar18;
      *(float *)(puVar3 + 2) = fVar17;
      *(float *)((longlong)puVar3 + 0x14) = fVar18;
      puVar3[3] = puVar3[-1];
      puVar3[4] = *puVar3;
      fVar16 = fVar16 + 0.19634955;
      fVar17 = fVar17 + -0.03125;
      fVar14 = (float)FUN_1405ea8a0(fVar16);
      *(float *)(puVar3 + 5) = fVar14 * fVar13;
      fVar14 = (float)FUN_1405ee1b0(fVar16);
      *(float *)((longlong)puVar3 + 0x2c) = fVar14 * fVar13;
      *(undefined4 *)(puVar3 + 6) = uVar12;
      *(undefined4 *)((longlong)puVar3 + 0x34) = 0x3f800000;
      *(float *)(puVar3 + 7) = fVar17;
      *(float *)((longlong)puVar3 + 0x3c) = fVar18;
      *(float *)(puVar3 + 8) = fVar17;
      *(float *)((longlong)puVar3 + 0x44) = fVar18;
      puVar3[9] = puVar3[5];
      puVar3[10] = puVar3[6];
      fVar16 = fVar16 + 0.19634955;
      fVar17 = fVar17 + -0.03125;
      fVar14 = (float)FUN_1405ea8a0(fVar16);
      *(float *)(puVar3 + 0xb) = fVar14 * fVar13;
      fVar14 = (float)FUN_1405ee1b0(fVar16);
      *(float *)((longlong)puVar3 + 0x5c) = fVar14 * fVar13;
      *(undefined4 *)(puVar3 + 0xc) = uVar12;
      *(undefined4 *)((longlong)puVar3 + 100) = 0x3f800000;
      *(float *)(puVar3 + 0xd) = fVar17;
      *(float *)((longlong)puVar3 + 0x6c) = fVar18;
      *(float *)(puVar3 + 0xe) = fVar17;
      *(float *)((longlong)puVar3 + 0x74) = fVar18;
      puVar3[0xf] = puVar3[0xb];
      puVar3[0x10] = puVar3[0xc];
      fVar16 = fVar16 + 0.19634955;
      fVar17 = fVar17 + -0.03125;
      fVar14 = (float)FUN_1405ea8a0(fVar16);
      *(float *)(puVar3 + 0x11) = fVar14 * fVar13;
      fVar14 = (float)FUN_1405ee1b0(fVar16);
      *(float *)((longlong)puVar3 + 0x8c) = fVar14 * fVar13;
      *(undefined4 *)(puVar3 + 0x12) = uVar12;
      *(undefined4 *)((longlong)puVar3 + 0x94) = 0x3f800000;
      *(float *)(puVar3 + 0x13) = fVar17;
      *(float *)((longlong)puVar3 + 0x9c) = fVar18;
      *(float *)(puVar3 + 0x14) = fVar17;
      *(float *)((longlong)puVar3 + 0xa4) = fVar18;
      puVar3[0x15] = puVar3[0x11];
      puVar3[0x16] = puVar3[0x12];
      fVar16 = fVar16 + 0.19634955;
      fVar17 = fVar17 + -0.03125;
      fVar14 = (float)FUN_1405ea8a0(fVar16);
      *(float *)(puVar3 + 0x17) = fVar14 * fVar13;
      fVar14 = (float)FUN_1405ee1b0(fVar16);
      *(float *)((longlong)puVar3 + 0xbc) = fVar14 * fVar13;
      *(undefined4 *)(puVar3 + 0x18) = uVar12;
      *(undefined4 *)((longlong)puVar3 + 0xc4) = 0x3f800000;
      *(float *)(puVar3 + 0x19) = fVar17;
      *(float *)((longlong)puVar3 + 0xcc) = fVar18;
      *(float *)(puVar3 + 0x1a) = fVar17;
      *(float *)((longlong)puVar3 + 0xd4) = fVar18;
      puVar3[0x1b] = puVar3[0x17];
      puVar3[0x1c] = puVar3[0x18];
      fVar16 = fVar16 + 0.19634955;
      fVar17 = fVar17 + -0.03125;
      fVar14 = (float)FUN_1405ea8a0(fVar16);
      *(float *)(puVar3 + 0x1d) = fVar14 * fVar13;
      fVar14 = (float)FUN_1405ee1b0(fVar16);
      *(float *)((longlong)puVar3 + 0xec) = fVar14 * fVar13;
      *(undefined4 *)(puVar3 + 0x1e) = uVar12;
      *(undefined4 *)((longlong)puVar3 + 0xf4) = 0x3f800000;
      *(float *)(puVar3 + 0x1f) = fVar17;
      *(float *)((longlong)puVar3 + 0xfc) = fVar18;
      *(float *)(puVar3 + 0x20) = fVar17;
      *(float *)((longlong)puVar3 + 0x104) = fVar18;
      puVar3[0x21] = puVar3[0x1d];
      puVar3[0x22] = puVar3[0x1e];
      fVar16 = fVar16 + 0.19634955;
      fVar17 = fVar17 + -0.03125;
      fVar14 = (float)FUN_1405ea8a0(fVar16);
      *(float *)(puVar3 + 0x23) = fVar14 * fVar13;
      fVar14 = (float)FUN_1405ee1b0(fVar16);
      *(float *)((longlong)puVar3 + 0x11c) = fVar14 * fVar13;
      *(undefined4 *)(puVar3 + 0x24) = uVar12;
      *(undefined4 *)((longlong)puVar3 + 0x124) = 0x3f800000;
      *(float *)(puVar3 + 0x25) = fVar17;
      *(float *)((longlong)puVar3 + 300) = fVar18;
      *(float *)(puVar3 + 0x26) = fVar17;
      *(float *)((longlong)puVar3 + 0x134) = fVar18;
      puVar3[0x27] = puVar3[0x23];
      puVar3[0x28] = puVar3[0x24];
      fVar16 = fVar16 + 0.19634955;
      fVar17 = fVar17 + -0.03125;
      fVar14 = (float)FUN_1405ea8a0(fVar16);
      *(float *)(puVar3 + 0x29) = fVar14 * fVar13;
      fVar14 = (float)FUN_1405ee1b0(fVar16);
      *(float *)((longlong)puVar3 + 0x14c) = fVar14 * fVar13;
      *(undefined4 *)(puVar3 + 0x2a) = uVar12;
      *(undefined4 *)((longlong)puVar3 + 0x154) = 0x3f800000;
      *(float *)(puVar3 + 0x2b) = fVar17;
      *(float *)((longlong)puVar3 + 0x15c) = fVar18;
      *(float *)(puVar3 + 0x2c) = fVar17;
      *(float *)((longlong)puVar3 + 0x164) = fVar18;
      puVar3[0x2d] = puVar3[0x29];
      puVar3[0x2e] = puVar3[0x2a];
      fVar16 = fVar16 + 0.19634955;
      fVar17 = fVar17 + -0.03125;
      fVar14 = (float)FUN_1405ea8a0(fVar16);
      *(float *)(puVar3 + 0x2f) = fVar14 * fVar13;
      fVar14 = (float)FUN_1405ee1b0(fVar16);
      *(float *)((longlong)puVar3 + 0x17c) = fVar14 * fVar13;
      *(undefined4 *)(puVar3 + 0x30) = uVar12;
      *(undefined4 *)((longlong)puVar3 + 0x184) = 0x3f800000;
      *(float *)(puVar3 + 0x31) = fVar17;
      *(float *)((longlong)puVar3 + 0x18c) = fVar18;
      *(float *)(puVar3 + 0x32) = fVar17;
      *(float *)((longlong)puVar3 + 0x194) = fVar18;
      puVar3[0x33] = puVar3[0x2f];
      puVar3[0x34] = puVar3[0x30];
      fVar16 = fVar16 + 0.19634955;
      fVar17 = fVar17 + -0.03125;
      fVar14 = (float)FUN_1405ea8a0(fVar16);
      *(float *)(puVar3 + 0x35) = fVar14 * fVar13;
      fVar14 = (float)FUN_1405ee1b0(fVar16);
      *(float *)((longlong)puVar3 + 0x1ac) = fVar14 * fVar13;
      *(undefined4 *)(puVar3 + 0x36) = uVar12;
      *(undefined4 *)((longlong)puVar3 + 0x1b4) = 0x3f800000;
      *(float *)(puVar3 + 0x37) = fVar17;
      *(float *)((longlong)puVar3 + 0x1bc) = fVar18;
      *(float *)(puVar3 + 0x38) = fVar17;
      *(float *)((longlong)puVar3 + 0x1c4) = fVar18;
      *(undefined4 *)(puVar3 + 0x39) = *(undefined4 *)(puVar3 + 0x35);
      *(undefined4 *)((longlong)puVar3 + 0x1cc) = *(undefined4 *)((longlong)puVar3 + 0x1ac);
      *(undefined4 *)(puVar3 + 0x3a) = *(undefined4 *)(puVar3 + 0x36);
      *(undefined4 *)((longlong)puVar3 + 0x1d4) = *(undefined4 *)((longlong)puVar3 + 0x1b4);
      fVar16 = fVar16 + 0.19634955;
      fVar17 = fVar17 + -0.03125;
      puVar3 = puVar3 + 0x42;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
    fVar19 = fVar19 + 0.19634955;
    fVar18 = fVar18 + -0.0625;
    lVar6 = lVar6 + -1;
    puVar3 = puVar7;
  } while (lVar6 != 0);
  lVar6 = FUN_1400ca748(0x860,&PTR_14062d8a0);
  param_1[9] = 0xffff;
  iVar5 = 0;
  uVar10 = 0;
  do {
    iVar9 = 0;
    do {
      iVar4 = iVar5;
      sVar8 = (short)(iVar9 + (uVar10 & 0xffff) * 0x21);
      *(short *)(lVar6 + (longlong)iVar4 * 2) = sVar8;
      *(short *)(lVar6 + 2 + (longlong)iVar4 * 2) = sVar8 + 0x21;
      *(short *)(lVar6 + (longlong)(iVar4 + 2) * 2) = sVar8 + 1;
      *(short *)(lVar6 + 2 + (longlong)(iVar4 + 2) * 2) = sVar8 + 0x22;
      *(short *)(lVar6 + (longlong)(iVar4 + 4) * 2) = sVar8 + 2;
      *(short *)(lVar6 + 2 + (longlong)(iVar4 + 4) * 2) = sVar8 + 0x23;
      *(short *)(lVar6 + (longlong)(iVar4 + 6) * 2) = sVar8 + 3;
      *(short *)(lVar6 + 2 + (longlong)(iVar4 + 6) * 2) = sVar8 + 0x24;
      *(short *)(lVar6 + (longlong)(iVar4 + 8) * 2) = sVar8 + 4;
      *(short *)(lVar6 + 2 + (longlong)(iVar4 + 8) * 2) = sVar8 + 0x25;
      *(short *)(lVar6 + (longlong)(iVar4 + 10) * 2) = sVar8 + 5;
      *(short *)(lVar6 + 2 + (longlong)(iVar4 + 10) * 2) = sVar8 + 0x26;
      *(short *)(lVar6 + (longlong)(iVar4 + 0xc) * 2) = sVar8 + 6;
      *(short *)(lVar6 + 2 + (longlong)(iVar4 + 0xc) * 2) = sVar8 + 0x27;
      *(short *)(lVar6 + (longlong)(iVar4 + 0xe) * 2) = sVar8 + 7;
      *(short *)(lVar6 + 2 + (longlong)(iVar4 + 0xe) * 2) = sVar8 + 0x28;
      *(short *)(lVar6 + (longlong)(iVar4 + 0x10) * 2) = sVar8 + 8;
      *(short *)(lVar6 + 2 + (longlong)(iVar4 + 0x10) * 2) = sVar8 + 0x29;
      *(short *)(lVar6 + (longlong)(iVar4 + 0x12) * 2) = sVar8 + 9;
      *(short *)(lVar6 + 2 + (longlong)(iVar4 + 0x12) * 2) = sVar8 + 0x2a;
      *(short *)(lVar6 + (longlong)(iVar4 + 0x14) * 2) = sVar8 + 10;
      *(short *)(lVar6 + 2 + (longlong)(iVar4 + 0x14) * 2) = sVar8 + 0x2b;
      iVar9 = iVar9 + 0xb;
      iVar5 = iVar4 + 0x16;
    } while (iVar9 < 0x21);
    *(undefined2 *)(lVar6 + (longlong)(iVar4 + 0x16) * 2) = *(undefined2 *)(param_1 + 9);
    iVar5 = iVar4 + 0x17;
    uVar10 = uVar10 + 1;
  } while ((int)uVar10 < 0x10);
  param_1[5] = 0x231;
  param_1[6] = 0x430;
  param_1[7] = 0x30;
  param_1[8] = 5;
  (*DAT_140801218)(1,param_1);
  (*DAT_1408011f8)(*param_1);
  (*DAT_140802078)(1,param_1 + 1);
  (*DAT_140801fe0)(0x8892,param_1[1]);
  FUN_14030be70(&DAT_140678298,3,0x30);
  (*DAT_140802000)(0x8892,param_1[5] * 0x30,lVar2,0x88e4);
  if (lVar6 != 0) {
    (*DAT_140802078)(1,param_1 + 2);
    (*DAT_140801fe0)(0x8893,param_1[2]);
    (*DAT_140802000)(0x8893,(ulonglong)(uint)param_1[6] * 2,lVar6,0x88e4);
  }
  thunk_FUN_14014aa00(lVar2);
  thunk_FUN_14014aa00(lVar6);
  return;
}



/* 140315270  FUN_140315270  size=1645 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1645 bytes, 388 instrs, 30 branches; api: FUN_14014aa00; callers: 1, callees:
   4 */

void FUN_140315270(undefined4 *param_1,int param_2)

{
  int iVar1;
  int iVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  int iVar8;
  ulonglong uVar9;
  longlong lVar10;
  longlong lVar11;
  float *pfVar12;
  ulonglong uVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  int iVar17;
  int iVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  int local_res10;
  int local_res18;
  longlong local_108;
  
  if (param_2 == 7) {
    iVar18 = 1;
  }
  else {
    if (param_2 != 8) {
      if (param_2 == 9) {
        iVar17 = 0xc;
        local_res10 = 0x10;
        iVar18 = 0x12;
      }
      else if (param_2 == 10) {
        local_res10 = 0x10;
        iVar17 = 0x12;
        iVar18 = 0x12;
      }
      else {
        iVar17 = local_res10;
        iVar18 = local_res10;
      }
      goto LAB_140315348;
    }
    iVar18 = 0x10;
  }
  iVar17 = 8;
  local_res10 = 8;
LAB_140315348:
  uVar5 = iVar18 * iVar17 * 2;
  iVar1 = local_res10 + 1;
  iVar18 = iVar1 * iVar18;
  iVar2 = iVar1 * uVar5 + (iVar18 + 1) * iVar17 * 2;
  iVar14 = 0;
  local_res18 = 0;
  local_res18._0_2_ = 0;
  uVar9 = (ulonglong)iVar2;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar9;
  uVar6 = SUB168(ZEXT816(0x20) * auVar3,0);
  if (SUB168(ZEXT816(0x20) * auVar3,8) != 0) {
    uVar6 = 0xffffffffffffffff;
  }
  local_108 = FUN_1400ca748(uVar6,&PTR_14062d8a0);
  if (local_108 == 0) {
    local_108 = 0;
  }
  else if (uVar9 != 0) {
    puVar7 = (undefined8 *)(local_108 + 8);
    do {
      puVar7[-1] = 0;
      *puVar7 = 0;
      puVar7[1] = 0;
      puVar7[2] = 0;
      puVar7 = puVar7 + 4;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  if (-1 < local_res10) {
    lVar10 = 0;
    lVar16 = (longlong)local_res10 + 1;
    do {
      dVar19 = (double)FUN_1405ed8d0();
      dVar20 = (double)FUN_1405ea080();
      if (0 < (int)uVar5) {
        lVar11 = lVar10 * 0x20;
        uVar9 = (ulonglong)uVar5;
        iVar14 = iVar14 + uVar5;
        lVar10 = lVar10 + uVar9;
        pfVar12 = (float *)(lVar11 + local_108);
        do {
          dVar21 = (double)FUN_1405ea080();
          *pfVar12 = (float)dVar21 * (float)dVar20;
          dVar21 = (double)FUN_1405ed8d0();
          pfVar12[2] = (float)dVar21 * (float)dVar20;
          pfVar12[1] = (float)dVar19;
          pfVar12[3] = 1.0;
          uVar6 = _DAT_1407fb848;
          *(undefined8 *)(pfVar12 + 4) = _DAT_1407fb840;
          *(undefined8 *)(pfVar12 + 6) = uVar6;
          uVar9 = uVar9 - 1;
          pfVar12 = pfVar12 + 8;
        } while (uVar9 != 0);
        local_res18 = iVar14;
      }
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
  }
  if (0 < iVar17 * 2) {
    lVar10 = (longlong)iVar14;
    uVar9 = (ulonglong)(uint)(iVar17 * 2);
    do {
      dVar19 = (double)FUN_1405ed8d0();
      dVar20 = (double)FUN_1405ea080();
      if (-1 < iVar18) {
        lVar16 = lVar10 * 0x20;
        uVar13 = (ulonglong)(iVar18 + 1);
        lVar10 = lVar10 + uVar13;
        pfVar12 = (float *)(lVar16 + local_108);
        do {
          dVar21 = (double)FUN_1405ea080();
          *pfVar12 = (float)dVar21 * (float)dVar20;
          pfVar12[2] = (float)dVar21 * (float)dVar19;
          dVar21 = (double)FUN_1405ed8d0();
          pfVar12[1] = (float)dVar21;
          pfVar12[3] = 1.0;
          uVar6 = _DAT_1407fb848;
          *(undefined8 *)(pfVar12 + 4) = _DAT_1407fb840;
          *(undefined8 *)(pfVar12 + 6) = uVar6;
          uVar13 = uVar13 - 1;
          pfVar12 = pfVar12 + 8;
        } while (uVar13 != 0);
      }
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  iVar1 = (uVar5 + 2) * iVar1 + (iVar18 + 2) * iVar17 * 2;
  auVar4._8_8_ = 0;
  auVar4._0_8_ = (longlong)iVar1;
  uVar6 = SUB168(ZEXT816(2) * auVar4,0);
  if (SUB168(ZEXT816(2) * auVar4,8) != 0) {
    uVar6 = 0xffffffffffffffff;
  }
  lVar10 = FUN_1400ca748(uVar6);
  param_1[9] = 0xffff;
  iVar15 = 0;
  iVar14 = 0;
  if (-1 < local_res10) {
    lVar16 = 0;
    do {
      iVar8 = 0;
      if (0 < (int)uVar5) {
        iVar15 = iVar15 + uVar5;
        do {
          *(short *)(lVar10 + lVar16 * 2) = (short)iVar14 * (short)uVar5 + (short)iVar8;
          lVar16 = lVar16 + 1;
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)uVar5);
      }
      *(short *)(lVar10 + lVar16 * 2) = (short)iVar14 * (short)uVar5;
      *(undefined2 *)(lVar10 + 2 + lVar16 * 2) = *(undefined2 *)(param_1 + 9);
      iVar15 = iVar15 + 2;
      iVar14 = iVar14 + 1;
      lVar16 = lVar16 + 2;
    } while (iVar14 <= local_res10);
  }
  iVar14 = 0;
  if (0 < iVar17 * 2) {
    lVar16 = (longlong)iVar15;
    do {
      iVar15 = 0;
      if (-1 < iVar18) {
        do {
          *(short *)(lVar10 + lVar16 * 2) =
               ((short)iVar18 + 1) * (short)iVar14 + (short)local_res18 + (short)iVar15;
          lVar16 = lVar16 + 1;
          iVar15 = iVar15 + 1;
        } while (iVar15 <= iVar18);
      }
      *(undefined2 *)(lVar10 + lVar16 * 2) = *(undefined2 *)(param_1 + 9);
      lVar16 = lVar16 + 1;
      iVar14 = iVar14 + 1;
    } while (iVar14 < iVar17 * 2);
  }
  param_1[5] = iVar2;
  param_1[6] = iVar1;
  param_1[7] = 0x20;
  param_1[8] = 3;
  (*DAT_140801218)(1,param_1);
  (*DAT_1408011f8)(*param_1);
  (*DAT_140802078)(1,param_1 + 1);
  (*DAT_140801fe0)(0x8892,param_1[1]);
  FUN_14030be70(&DAT_1406782c0,2,0x20);
  (*DAT_140802000)(0x8892,param_1[5] << 5,local_108,0x88e4);
  if (lVar10 != 0) {
    (*DAT_140802078)(1,param_1 + 2);
    (*DAT_140801fe0)(0x8893,param_1[2]);
    (*DAT_140802000)(0x8893,(ulonglong)(uint)param_1[6] * 2,lVar10,0x88e4);
  }
  thunk_FUN_14014aa00(local_108);
  thunk_FUN_14014aa00(lVar10);
  return;
}



/* 1403158f0  FUN_1403158f0  size=1080 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1080 bytes, 198 instrs, 5 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_1403158f0(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  short *psVar7;
  longlong lVar8;
  short *psVar9;
  short sVar10;
  short *psVar11;
  short *psVar12;
  
  puVar5 = (undefined8 *)FUN_1400ca748(0x300,&PTR_14062d8a0);
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)0x0;
  }
  else {
    lVar8 = 0x10;
    puVar6 = puVar5 + 1;
    do {
      puVar6[-1] = 0;
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6[4] = 0;
      puVar6 = puVar6 + 6;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  uVar1 = uRam00000001407f4698;
  sVar10 = 0;
  *puVar5 = _DAT_1407f4690;
  puVar5[1] = uVar1;
  uVar1 = uRam00000001407ee148;
  puVar5[2] = _DAT_1407ee140;
  puVar5[3] = uVar1;
  uVar1 = uRam00000001407f4738;
  puVar5[4] = _DAT_1407f4730;
  puVar5[5] = uVar1;
  uVar1 = uRam00000001407f46d8;
  puVar5[6] = _DAT_1407f46d0;
  puVar5[7] = uVar1;
  uVar1 = CONCAT44(uRam00000001407ee15c,uRam00000001407ee158);
  puVar5[8] = CONCAT44(uRam00000001407ee154,_DAT_1407ee150);
  puVar5[9] = uVar1;
  uVar1 = uRam00000001407f4738;
  puVar5[10] = _DAT_1407f4730;
  puVar5[0xb] = uVar1;
  uVar1 = uRam00000001407f4688;
  puVar5[0xc] = _DAT_1407f4680;
  puVar5[0xd] = uVar1;
  uVar1 = uRam00000001407ee138;
  puVar5[0xe] = _DAT_1407ee130;
  puVar5[0xf] = uVar1;
  uVar1 = uRam00000001407f4738;
  puVar5[0x10] = _DAT_1407f4730;
  puVar5[0x11] = uVar1;
  uVar1 = uRam00000001407f46c8;
  puVar5[0x12] = _DAT_1407f46c0;
  puVar5[0x13] = uVar1;
  uVar1 = uRam00000001407ee168;
  puVar5[0x14] = _DAT_1407ee160;
  puVar5[0x15] = uVar1;
  uVar1 = uRam00000001407f4738;
  puVar5[0x16] = _DAT_1407f4730;
  puVar5[0x17] = uVar1;
  uVar1 = uRam00000001407f4688;
  puVar5[0x18] = _DAT_1407f4680;
  puVar5[0x19] = uVar1;
  uVar1 = CONCAT44(uRam00000001407ee15c,uRam00000001407ee158);
  puVar5[0x1a] = CONCAT44(uRam00000001407ee154,_DAT_1407ee150);
  puVar5[0x1b] = uVar1;
  uVar1 = uRam00000001407f4758;
  puVar5[0x1c] = _DAT_1407f4750;
  puVar5[0x1d] = uVar1;
  uVar1 = uRam00000001407f46c8;
  puVar5[0x1e] = _DAT_1407f46c0;
  puVar5[0x1f] = uVar1;
  uVar1 = uRam00000001407ee168;
  puVar5[0x20] = _DAT_1407ee160;
  puVar5[0x21] = uVar1;
  uVar1 = uRam00000001407f4758;
  puVar5[0x22] = _DAT_1407f4750;
  puVar5[0x23] = uVar1;
  uVar1 = uRam00000001407f46a8;
  puVar5[0x24] = _DAT_1407f46a0;
  puVar5[0x25] = uVar1;
  uVar1 = uRam00000001407ee148;
  puVar5[0x26] = _DAT_1407ee140;
  puVar5[0x27] = uVar1;
  uVar1 = uRam00000001407f4758;
  puVar5[0x28] = _DAT_1407f4750;
  puVar5[0x29] = uVar1;
  uVar1 = uRam00000001407f46e8;
  puVar5[0x2a] = _DAT_1407f46e0;
  puVar5[0x2b] = uVar1;
  uVar1 = uRam00000001407ee138;
  puVar5[0x2c] = _DAT_1407ee130;
  puVar5[0x2d] = uVar1;
  uVar1 = uRam00000001407f4758;
  puVar5[0x2e] = _DAT_1407f4750;
  puVar5[0x2f] = uVar1;
  uVar1 = uRam00000001407f46a8;
  puVar5[0x30] = _DAT_1407f46a0;
  puVar5[0x31] = uVar1;
  uVar1 = uRam00000001407ee148;
  puVar5[0x32] = _DAT_1407ee140;
  puVar5[0x33] = uVar1;
  uVar1 = uRam00000001407f4728;
  puVar5[0x34] = _DAT_1407f4720;
  puVar5[0x35] = uVar1;
  uVar1 = uRam00000001407f46e8;
  puVar5[0x36] = _DAT_1407f46e0;
  puVar5[0x37] = uVar1;
  uVar1 = CONCAT44(uRam00000001407ee15c,uRam00000001407ee158);
  puVar5[0x38] = CONCAT44(uRam00000001407ee154,_DAT_1407ee150);
  puVar5[0x39] = uVar1;
  uVar1 = uRam00000001407f4728;
  puVar5[0x3a] = _DAT_1407f4720;
  puVar5[0x3b] = uVar1;
  uVar1 = uRam00000001407f46b8;
  puVar5[0x3c] = _DAT_1407f46b0;
  puVar5[0x3d] = uVar1;
  uVar1 = uRam00000001407ee138;
  puVar5[0x3e] = _DAT_1407ee130;
  puVar5[0x3f] = uVar1;
  uVar1 = uRam00000001407f4728;
  puVar5[0x40] = _DAT_1407f4720;
  puVar5[0x41] = uVar1;
  uVar1 = uRam00000001407f46f8;
  puVar5[0x42] = _DAT_1407f46f0;
  puVar5[0x43] = uVar1;
  uVar1 = uRam00000001407ee168;
  puVar5[0x44] = _DAT_1407ee160;
  puVar5[0x45] = uVar1;
  uVar1 = uRam00000001407f4728;
  puVar5[0x46] = _DAT_1407f4720;
  puVar5[0x47] = uVar1;
  uVar1 = uRam00000001407f46b8;
  puVar5[0x48] = _DAT_1407f46b0;
  puVar5[0x49] = uVar1;
  uVar1 = uRam00000001407ee138;
  puVar5[0x4a] = _DAT_1407ee130;
  puVar5[0x4b] = uVar1;
  uVar1 = CONCAT44(uRam00000001407f474c,uRam00000001407f4748);
  puVar5[0x4c] = CONCAT44(uRam00000001407f4744,_DAT_1407f4740);
  puVar5[0x4d] = uVar1;
  uVar1 = uRam00000001407f46f8;
  puVar5[0x4e] = _DAT_1407f46f0;
  puVar5[0x4f] = uVar1;
  uVar1 = uRam00000001407ee148;
  puVar5[0x50] = _DAT_1407ee140;
  puVar5[0x51] = uVar1;
  uVar1 = CONCAT44(uRam00000001407f474c,uRam00000001407f4748);
  puVar5[0x52] = CONCAT44(uRam00000001407f4744,_DAT_1407f4740);
  puVar5[0x53] = uVar1;
  uVar1 = uRam00000001407f4698;
  puVar5[0x54] = _DAT_1407f4690;
  puVar5[0x55] = uVar1;
  uVar1 = uRam00000001407ee168;
  puVar5[0x56] = _DAT_1407ee160;
  puVar5[0x57] = uVar1;
  uVar1 = CONCAT44(uRam00000001407f474c,uRam00000001407f4748);
  puVar5[0x58] = CONCAT44(uRam00000001407f4744,_DAT_1407f4740);
  puVar5[0x59] = uVar1;
  uVar1 = uRam00000001407f46d8;
  puVar5[0x5a] = _DAT_1407f46d0;
  puVar5[0x5b] = uVar1;
  uVar4 = uRam00000001407ee15c;
  uVar3 = uRam00000001407ee158;
  uVar2 = uRam00000001407ee154;
  *(undefined4 *)(puVar5 + 0x5c) = _DAT_1407ee150;
  *(undefined4 *)((longlong)puVar5 + 0x2e4) = uVar2;
  *(undefined4 *)(puVar5 + 0x5d) = uVar3;
  *(undefined4 *)((longlong)puVar5 + 0x2ec) = uVar4;
  uVar4 = uRam00000001407f474c;
  uVar3 = uRam00000001407f4748;
  uVar2 = uRam00000001407f4744;
  *(undefined4 *)(puVar5 + 0x5e) = _DAT_1407f4740;
  *(undefined4 *)((longlong)puVar5 + 0x2f4) = uVar2;
  *(undefined4 *)(puVar5 + 0x5f) = uVar3;
  *(undefined4 *)((longlong)puVar5 + 0x2fc) = uVar4;
  psVar7 = (short *)FUN_1400ca748(0x28,&PTR_14062d8a0);
  param_1[9] = 0xffff;
  psVar11 = psVar7 + 3;
  psVar12 = psVar7 + 2;
  lVar8 = 4;
  psVar9 = psVar7;
  do {
    *psVar9 = sVar10;
    psVar9[1] = sVar10 + 1;
    *psVar12 = sVar10 + 2;
    *psVar11 = sVar10 + 3;
    sVar10 = sVar10 + 4;
    psVar9[4] = *(short *)(param_1 + 9);
    psVar12 = psVar12 + 5;
    psVar11 = psVar11 + 5;
    psVar9 = psVar9 + 5;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  param_1[5] = 0x10;
  param_1[6] = 0x14;
  param_1[7] = 0x30;
  param_1[8] = 5;
  (*DAT_140801218)(1,param_1);
  (*DAT_1408011f8)(*param_1);
  (*DAT_140802078)(1,param_1 + 1);
  (*DAT_140801fe0)(0x8892,param_1[1]);
  FUN_14030be70(&DAT_140678298,3,0x30);
  (*DAT_140802000)(0x8892,param_1[5] * 0x30,puVar5,0x88e4);
  if (psVar7 != (short *)0x0) {
    (*DAT_140802078)(1,param_1 + 2);
    (*DAT_140801fe0)(0x8893,param_1[2]);
    (*DAT_140802000)(0x8893,(ulonglong)(uint)param_1[6] * 2,psVar7,0x88e4);
  }
  thunk_FUN_14014aa00(puVar5);
  thunk_FUN_14014aa00(psVar7);
  return;
}



/* 140315d30  FUN_140315d30  size=1416 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1416 bytes, 246 instrs, 5 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_140315d30(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  short *psVar7;
  longlong lVar8;
  short *psVar9;
  short sVar10;
  short *psVar11;
  short *psVar12;
  
  puVar5 = (undefined8 *)FUN_1400ca748(0x480,&PTR_14062d8a0);
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)0x0;
  }
  else {
    lVar8 = 0x18;
    puVar6 = puVar5 + 1;
    do {
      puVar6[-1] = 0;
      *puVar6 = 0;
      puVar6[1] = 0;
      puVar6[2] = 0;
      puVar6[3] = 0;
      puVar6[4] = 0;
      puVar6 = puVar6 + 6;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  uVar1 = uRam00000001407f4618;
  sVar10 = 0;
  *puVar5 = _DAT_1407f4610;
  puVar5[1] = uVar1;
  uVar1 = uRam00000001407ee168;
  puVar5[2] = _DAT_1407ee160;
  puVar5[3] = uVar1;
  uVar1 = uRam00000001407f4718;
  puVar5[4] = _DAT_1407f4710;
  puVar5[5] = uVar1;
  uVar1 = uRam00000001407f4608;
  puVar5[6] = _DAT_1407f4600;
  puVar5[7] = uVar1;
  uVar1 = uRam00000001407ee158;
  puVar5[8] = _DAT_1407ee150;
  puVar5[9] = uVar1;
  uVar1 = uRam00000001407f4718;
  puVar5[10] = _DAT_1407f4710;
  puVar5[0xb] = uVar1;
  uVar1 = uRam00000001407f4638;
  puVar5[0xc] = _DAT_1407f4630;
  puVar5[0xd] = uVar1;
  uVar1 = uRam00000001407ee148;
  puVar5[0xe] = _DAT_1407ee140;
  puVar5[0xf] = uVar1;
  uVar1 = uRam00000001407f4718;
  puVar5[0x10] = _DAT_1407f4710;
  puVar5[0x11] = uVar1;
  uVar1 = uRam00000001407f4628;
  puVar5[0x12] = _DAT_1407f4620;
  puVar5[0x13] = uVar1;
  uVar1 = CONCAT44(uRam00000001407ee13c,uRam00000001407ee138);
  puVar5[0x14] = CONCAT44(uRam00000001407ee134,_DAT_1407ee130);
  puVar5[0x15] = uVar1;
  uVar1 = uRam00000001407f4718;
  puVar5[0x16] = _DAT_1407f4710;
  puVar5[0x17] = uVar1;
  uVar1 = uRam00000001407f4638;
  puVar5[0x18] = _DAT_1407f4630;
  puVar5[0x19] = uVar1;
  uVar1 = uRam00000001407ee148;
  puVar5[0x1a] = _DAT_1407ee140;
  puVar5[0x1b] = uVar1;
  uVar1 = uRam00000001407f4728;
  puVar5[0x1c] = _DAT_1407f4720;
  puVar5[0x1d] = uVar1;
  uVar1 = uRam00000001407f4628;
  puVar5[0x1e] = _DAT_1407f4620;
  puVar5[0x1f] = uVar1;
  uVar1 = CONCAT44(uRam00000001407ee13c,uRam00000001407ee138);
  puVar5[0x20] = CONCAT44(uRam00000001407ee134,_DAT_1407ee130);
  puVar5[0x21] = uVar1;
  uVar1 = uRam00000001407f4728;
  puVar5[0x22] = _DAT_1407f4720;
  puVar5[0x23] = uVar1;
  uVar1 = uRam00000001407f4678;
  puVar5[0x24] = _DAT_1407f4670;
  puVar5[0x25] = uVar1;
  uVar1 = uRam00000001407ee168;
  puVar5[0x26] = _DAT_1407ee160;
  puVar5[0x27] = uVar1;
  uVar1 = uRam00000001407f4728;
  puVar5[0x28] = _DAT_1407f4720;
  puVar5[0x29] = uVar1;
  uVar1 = uRam00000001407f4668;
  puVar5[0x2a] = _DAT_1407f4660;
  puVar5[0x2b] = uVar1;
  uVar1 = uRam00000001407ee158;
  puVar5[0x2c] = _DAT_1407ee150;
  puVar5[0x2d] = uVar1;
  uVar1 = uRam00000001407f4728;
  puVar5[0x2e] = _DAT_1407f4720;
  puVar5[0x2f] = uVar1;
  uVar1 = uRam00000001407f4678;
  puVar5[0x30] = _DAT_1407f4670;
  puVar5[0x31] = uVar1;
  uVar1 = uRam00000001407ee148;
  puVar5[0x32] = _DAT_1407ee140;
  puVar5[0x33] = uVar1;
  uVar1 = uRam00000001407f4708;
  puVar5[0x34] = _DAT_1407f4700;
  puVar5[0x35] = uVar1;
  uVar1 = uRam00000001407f4668;
  puVar5[0x36] = _DAT_1407f4660;
  puVar5[0x37] = uVar1;
  uVar1 = CONCAT44(uRam00000001407ee13c,uRam00000001407ee138);
  puVar5[0x38] = CONCAT44(uRam00000001407ee134,_DAT_1407ee130);
  puVar5[0x39] = uVar1;
  uVar1 = uRam00000001407f4708;
  puVar5[0x3a] = _DAT_1407f4700;
  puVar5[0x3b] = uVar1;
  uVar1 = uRam00000001407f4658;
  puVar5[0x3c] = _DAT_1407f4650;
  puVar5[0x3d] = uVar1;
  uVar1 = uRam00000001407ee168;
  puVar5[0x3e] = _DAT_1407ee160;
  puVar5[0x3f] = uVar1;
  uVar1 = uRam00000001407f4708;
  puVar5[0x40] = _DAT_1407f4700;
  puVar5[0x41] = uVar1;
  uVar1 = uRam00000001407f4648;
  puVar5[0x42] = _DAT_1407f4640;
  puVar5[0x43] = uVar1;
  uVar1 = uRam00000001407ee158;
  puVar5[0x44] = _DAT_1407ee150;
  puVar5[0x45] = uVar1;
  uVar1 = uRam00000001407f4708;
  puVar5[0x46] = _DAT_1407f4700;
  puVar5[0x47] = uVar1;
  uVar1 = uRam00000001407f4658;
  puVar5[0x48] = _DAT_1407f4650;
  puVar5[0x49] = uVar1;
  uVar1 = uRam00000001407ee168;
  puVar5[0x4a] = _DAT_1407ee160;
  puVar5[0x4b] = uVar1;
  uVar1 = uRam00000001407f4738;
  puVar5[0x4c] = _DAT_1407f4730;
  puVar5[0x4d] = uVar1;
  uVar1 = uRam00000001407f4648;
  puVar5[0x4e] = _DAT_1407f4640;
  puVar5[0x4f] = uVar1;
  uVar1 = uRam00000001407ee158;
  puVar5[0x50] = _DAT_1407ee150;
  puVar5[0x51] = uVar1;
  uVar1 = uRam00000001407f4738;
  puVar5[0x52] = _DAT_1407f4730;
  puVar5[0x53] = uVar1;
  uVar1 = uRam00000001407f4618;
  puVar5[0x54] = _DAT_1407f4610;
  puVar5[0x55] = uVar1;
  uVar1 = uRam00000001407ee148;
  puVar5[0x56] = _DAT_1407ee140;
  puVar5[0x57] = uVar1;
  uVar1 = uRam00000001407f4738;
  puVar5[0x58] = _DAT_1407f4730;
  puVar5[0x59] = uVar1;
  uVar1 = uRam00000001407f4608;
  puVar5[0x5a] = _DAT_1407f4600;
  puVar5[0x5b] = uVar1;
  uVar1 = CONCAT44(uRam00000001407ee13c,uRam00000001407ee138);
  puVar5[0x5c] = CONCAT44(uRam00000001407ee134,_DAT_1407ee130);
  puVar5[0x5d] = uVar1;
  uVar1 = uRam00000001407f4738;
  puVar5[0x5e] = _DAT_1407f4730;
  puVar5[0x5f] = uVar1;
  uVar1 = uRam00000001407f4608;
  puVar5[0x60] = _DAT_1407f4600;
  puVar5[0x61] = uVar1;
  uVar1 = uRam00000001407ee168;
  puVar5[0x62] = _DAT_1407ee160;
  puVar5[99] = uVar1;
  uVar1 = uRam00000001407f4758;
  puVar5[100] = _DAT_1407f4750;
  puVar5[0x65] = uVar1;
  uVar1 = uRam00000001407f4648;
  puVar5[0x66] = _DAT_1407f4640;
  puVar5[0x67] = uVar1;
  uVar1 = uRam00000001407ee158;
  puVar5[0x68] = _DAT_1407ee150;
  puVar5[0x69] = uVar1;
  uVar1 = uRam00000001407f4758;
  puVar5[0x6a] = _DAT_1407f4750;
  puVar5[0x6b] = uVar1;
  uVar1 = uRam00000001407f4628;
  puVar5[0x6c] = _DAT_1407f4620;
  puVar5[0x6d] = uVar1;
  uVar1 = uRam00000001407ee148;
  puVar5[0x6e] = _DAT_1407ee140;
  puVar5[0x6f] = uVar1;
  uVar1 = uRam00000001407f4758;
  puVar5[0x70] = _DAT_1407f4750;
  puVar5[0x71] = uVar1;
  uVar1 = uRam00000001407f4668;
  puVar5[0x72] = _DAT_1407f4660;
  puVar5[0x73] = uVar1;
  uVar1 = CONCAT44(uRam00000001407ee13c,uRam00000001407ee138);
  puVar5[0x74] = CONCAT44(uRam00000001407ee134,_DAT_1407ee130);
  puVar5[0x75] = uVar1;
  uVar1 = uRam00000001407f4758;
  puVar5[0x76] = _DAT_1407f4750;
  puVar5[0x77] = uVar1;
  uVar1 = uRam00000001407f4658;
  puVar5[0x78] = _DAT_1407f4650;
  puVar5[0x79] = uVar1;
  uVar1 = uRam00000001407ee168;
  puVar5[0x7a] = _DAT_1407ee160;
  puVar5[0x7b] = uVar1;
  uVar1 = CONCAT44(uRam00000001407f474c,uRam00000001407f4748);
  puVar5[0x7c] = CONCAT44(uRam00000001407f4744,_DAT_1407f4740);
  puVar5[0x7d] = uVar1;
  uVar1 = uRam00000001407f4618;
  puVar5[0x7e] = _DAT_1407f4610;
  puVar5[0x7f] = uVar1;
  uVar1 = uRam00000001407ee158;
  puVar5[0x80] = _DAT_1407ee150;
  puVar5[0x81] = uVar1;
  uVar1 = CONCAT44(uRam00000001407f474c,uRam00000001407f4748);
  puVar5[0x82] = CONCAT44(uRam00000001407f4744,_DAT_1407f4740);
  puVar5[0x83] = uVar1;
  uVar1 = uRam00000001407f4678;
  puVar5[0x84] = _DAT_1407f4670;
  puVar5[0x85] = uVar1;
  uVar1 = uRam00000001407ee148;
  puVar5[0x86] = _DAT_1407ee140;
  puVar5[0x87] = uVar1;
  uVar1 = CONCAT44(uRam00000001407f474c,uRam00000001407f4748);
  puVar5[0x88] = CONCAT44(uRam00000001407f4744,_DAT_1407f4740);
  puVar5[0x89] = uVar1;
  uVar1 = uRam00000001407f4638;
  puVar5[0x8a] = _DAT_1407f4630;
  puVar5[0x8b] = uVar1;
  uVar4 = uRam00000001407ee13c;
  uVar3 = uRam00000001407ee138;
  uVar2 = uRam00000001407ee134;
  *(undefined4 *)(puVar5 + 0x8c) = _DAT_1407ee130;
  *(undefined4 *)((longlong)puVar5 + 0x464) = uVar2;
  *(undefined4 *)(puVar5 + 0x8d) = uVar3;
  *(undefined4 *)((longlong)puVar5 + 0x46c) = uVar4;
  uVar4 = uRam00000001407f474c;
  uVar3 = uRam00000001407f4748;
  uVar2 = uRam00000001407f4744;
  *(undefined4 *)(puVar5 + 0x8e) = _DAT_1407f4740;
  *(undefined4 *)((longlong)puVar5 + 0x474) = uVar2;
  *(undefined4 *)(puVar5 + 0x8f) = uVar3;
  *(undefined4 *)((longlong)puVar5 + 0x47c) = uVar4;
  psVar7 = (short *)FUN_1400ca748(0x3c,&PTR_14062d8a0);
  param_1[9] = 0xffff;
  psVar11 = psVar7 + 3;
  psVar12 = psVar7 + 2;
  lVar8 = 6;
  psVar9 = psVar7;
  do {
    *psVar9 = sVar10;
    psVar9[1] = sVar10 + 1;
    *psVar12 = sVar10 + 2;
    *psVar11 = sVar10 + 3;
    sVar10 = sVar10 + 4;
    psVar9[4] = *(short *)(param_1 + 9);
    psVar12 = psVar12 + 5;
    psVar11 = psVar11 + 5;
    psVar9 = psVar9 + 5;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  param_1[5] = 0x18;
  param_1[6] = 0x1e;
  param_1[7] = 0x30;
  param_1[8] = 5;
  (*DAT_140801218)(1,param_1);
  (*DAT_1408011f8)(*param_1);
  (*DAT_140802078)(1,param_1 + 1);
  (*DAT_140801fe0)(0x8892,param_1[1]);
  FUN_14030be70(&DAT_140678298,3,0x30);
  (*DAT_140802000)(0x8892,param_1[5] * 0x30,puVar5,0x88e4);
  if (psVar7 != (short *)0x0) {
    (*DAT_140802078)(1,param_1 + 2);
    (*DAT_140801fe0)(0x8893,param_1[2]);
    (*DAT_140802000)(0x8893,(ulonglong)(uint)param_1[6] * 2,psVar7,0x88e4);
  }
  thunk_FUN_14014aa00(puVar5);
  thunk_FUN_14014aa00(psVar7);
  return;
}



/* 1403162c0  FUN_1403162c0  size=543 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 543 bytes, 102 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_1403162c0(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  
  puVar5 = (undefined8 *)FUN_1400ca748(0x180,&PTR_14062d8a0);
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)0x0;
  }
  else {
    lVar7 = 0x18;
    puVar6 = puVar5 + 1;
    do {
      puVar6[-1] = 0;
      *puVar6 = 0;
      puVar6 = puVar6 + 2;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  uVar1 = uRam00000001407f4688;
  *puVar5 = _DAT_1407f4680;
  puVar5[1] = uVar1;
  uVar1 = uRam00000001407f4698;
  puVar5[2] = _DAT_1407f4690;
  puVar5[3] = uVar1;
  uVar1 = uRam00000001407f4698;
  puVar5[4] = _DAT_1407f4690;
  puVar5[5] = uVar1;
  uVar1 = CONCAT44(uRam00000001407f46bc,uRam00000001407f46b8);
  puVar5[6] = CONCAT44(uRam00000001407f46b4,_DAT_1407f46b0);
  puVar5[7] = uVar1;
  uVar1 = CONCAT44(uRam00000001407f46bc,uRam00000001407f46b8);
  puVar5[8] = CONCAT44(uRam00000001407f46b4,_DAT_1407f46b0);
  puVar5[9] = uVar1;
  uVar1 = uRam00000001407f46a8;
  puVar5[10] = _DAT_1407f46a0;
  puVar5[0xb] = uVar1;
  uVar1 = uRam00000001407f46a8;
  puVar5[0xc] = _DAT_1407f46a0;
  puVar5[0xd] = uVar1;
  uVar1 = uRam00000001407f4688;
  puVar5[0xe] = _DAT_1407f4680;
  puVar5[0xf] = uVar1;
  uVar1 = uRam00000001407f46c8;
  puVar5[0x10] = _DAT_1407f46c0;
  puVar5[0x11] = uVar1;
  uVar1 = uRam00000001407f46d8;
  puVar5[0x12] = _DAT_1407f46d0;
  puVar5[0x13] = uVar1;
  uVar1 = uRam00000001407f46d8;
  puVar5[0x14] = _DAT_1407f46d0;
  puVar5[0x15] = uVar1;
  uVar1 = CONCAT44(uRam00000001407f46fc,uRam00000001407f46f8);
  puVar5[0x16] = CONCAT44(uRam00000001407f46f4,_DAT_1407f46f0);
  puVar5[0x17] = uVar1;
  uVar1 = CONCAT44(uRam00000001407f46fc,uRam00000001407f46f8);
  puVar5[0x18] = CONCAT44(uRam00000001407f46f4,_DAT_1407f46f0);
  puVar5[0x19] = uVar1;
  uVar1 = uRam00000001407f46e8;
  puVar5[0x1a] = _DAT_1407f46e0;
  puVar5[0x1b] = uVar1;
  uVar1 = uRam00000001407f46e8;
  puVar5[0x1c] = _DAT_1407f46e0;
  puVar5[0x1d] = uVar1;
  uVar1 = uRam00000001407f46c8;
  puVar5[0x1e] = _DAT_1407f46c0;
  puVar5[0x1f] = uVar1;
  uVar1 = uRam00000001407f4688;
  puVar5[0x20] = _DAT_1407f4680;
  puVar5[0x21] = uVar1;
  uVar1 = uRam00000001407f46c8;
  puVar5[0x22] = _DAT_1407f46c0;
  puVar5[0x23] = uVar1;
  uVar1 = uRam00000001407f4698;
  puVar5[0x24] = _DAT_1407f4690;
  puVar5[0x25] = uVar1;
  uVar1 = uRam00000001407f46d8;
  puVar5[0x26] = _DAT_1407f46d0;
  puVar5[0x27] = uVar1;
  uVar1 = uRam00000001407f46a8;
  puVar5[0x28] = _DAT_1407f46a0;
  puVar5[0x29] = uVar1;
  uVar1 = uRam00000001407f46e8;
  puVar5[0x2a] = _DAT_1407f46e0;
  puVar5[0x2b] = uVar1;
  uVar4 = uRam00000001407f46bc;
  uVar3 = uRam00000001407f46b8;
  uVar2 = uRam00000001407f46b4;
  *(undefined4 *)(puVar5 + 0x2c) = _DAT_1407f46b0;
  *(undefined4 *)((longlong)puVar5 + 0x164) = uVar2;
  *(undefined4 *)(puVar5 + 0x2d) = uVar3;
  *(undefined4 *)((longlong)puVar5 + 0x16c) = uVar4;
  uVar4 = uRam00000001407f46fc;
  uVar3 = uRam00000001407f46f8;
  uVar2 = uRam00000001407f46f4;
  *(undefined4 *)(puVar5 + 0x2e) = _DAT_1407f46f0;
  *(undefined4 *)((longlong)puVar5 + 0x174) = uVar2;
  *(undefined4 *)(puVar5 + 0x2f) = uVar3;
  *(undefined4 *)((longlong)puVar5 + 0x17c) = uVar4;
  *(undefined8 *)(param_1 + 5) = 0x18;
  param_1[7] = 0x10;
  param_1[8] = 1;
  (*DAT_140801218)(1,param_1);
  (*DAT_1408011f8)(*param_1);
  (*DAT_140802078)(1,param_1 + 1);
  (*DAT_140801fe0)(0x8892,param_1[1]);
  FUN_14030be70(&DAT_1406782d8,1,0x10);
  (*DAT_140802000)(0x8892,param_1[5] << 4,puVar5,0x88e4);
  thunk_FUN_14014aa00(puVar5);
  return;
}



/* 1403164f0  FUN_1403164f0  size=543 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 543 bytes, 102 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_1403164f0(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  longlong lVar7;
  
  puVar5 = (undefined8 *)FUN_1400ca748(0x180,&PTR_14062d8a0);
  if (puVar5 == (undefined8 *)0x0) {
    puVar5 = (undefined8 *)0x0;
  }
  else {
    lVar7 = 0x18;
    puVar6 = puVar5 + 1;
    do {
      puVar6[-1] = 0;
      *puVar6 = 0;
      puVar6 = puVar6 + 2;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  uVar1 = uRam00000001407f4608;
  *puVar5 = _DAT_1407f4600;
  puVar5[1] = uVar1;
  uVar1 = uRam00000001407f4618;
  puVar5[2] = _DAT_1407f4610;
  puVar5[3] = uVar1;
  uVar1 = uRam00000001407f4618;
  puVar5[4] = _DAT_1407f4610;
  puVar5[5] = uVar1;
  uVar1 = CONCAT44(uRam00000001407f463c,uRam00000001407f4638);
  puVar5[6] = CONCAT44(uRam00000001407f4634,_DAT_1407f4630);
  puVar5[7] = uVar1;
  uVar1 = CONCAT44(uRam00000001407f463c,uRam00000001407f4638);
  puVar5[8] = CONCAT44(uRam00000001407f4634,_DAT_1407f4630);
  puVar5[9] = uVar1;
  uVar1 = uRam00000001407f4628;
  puVar5[10] = _DAT_1407f4620;
  puVar5[0xb] = uVar1;
  uVar1 = uRam00000001407f4628;
  puVar5[0xc] = _DAT_1407f4620;
  puVar5[0xd] = uVar1;
  uVar1 = uRam00000001407f4608;
  puVar5[0xe] = _DAT_1407f4600;
  puVar5[0xf] = uVar1;
  uVar1 = uRam00000001407f4648;
  puVar5[0x10] = _DAT_1407f4640;
  puVar5[0x11] = uVar1;
  uVar1 = uRam00000001407f4658;
  puVar5[0x12] = _DAT_1407f4650;
  puVar5[0x13] = uVar1;
  uVar1 = uRam00000001407f4658;
  puVar5[0x14] = _DAT_1407f4650;
  puVar5[0x15] = uVar1;
  uVar1 = CONCAT44(uRam00000001407f467c,uRam00000001407f4678);
  puVar5[0x16] = CONCAT44(uRam00000001407f4674,_DAT_1407f4670);
  puVar5[0x17] = uVar1;
  uVar1 = CONCAT44(uRam00000001407f467c,uRam00000001407f4678);
  puVar5[0x18] = CONCAT44(uRam00000001407f4674,_DAT_1407f4670);
  puVar5[0x19] = uVar1;
  uVar1 = uRam00000001407f4668;
  puVar5[0x1a] = _DAT_1407f4660;
  puVar5[0x1b] = uVar1;
  uVar1 = uRam00000001407f4668;
  puVar5[0x1c] = _DAT_1407f4660;
  puVar5[0x1d] = uVar1;
  uVar1 = uRam00000001407f4648;
  puVar5[0x1e] = _DAT_1407f4640;
  puVar5[0x1f] = uVar1;
  uVar1 = uRam00000001407f4608;
  puVar5[0x20] = _DAT_1407f4600;
  puVar5[0x21] = uVar1;
  uVar1 = uRam00000001407f4648;
  puVar5[0x22] = _DAT_1407f4640;
  puVar5[0x23] = uVar1;
  uVar1 = uRam00000001407f4618;
  puVar5[0x24] = _DAT_1407f4610;
  puVar5[0x25] = uVar1;
  uVar1 = uRam00000001407f4658;
  puVar5[0x26] = _DAT_1407f4650;
  puVar5[0x27] = uVar1;
  uVar1 = uRam00000001407f4628;
  puVar5[0x28] = _DAT_1407f4620;
  puVar5[0x29] = uVar1;
  uVar1 = uRam00000001407f4668;
  puVar5[0x2a] = _DAT_1407f4660;
  puVar5[0x2b] = uVar1;
  uVar4 = uRam00000001407f463c;
  uVar3 = uRam00000001407f4638;
  uVar2 = uRam00000001407f4634;
  *(undefined4 *)(puVar5 + 0x2c) = _DAT_1407f4630;
  *(undefined4 *)((longlong)puVar5 + 0x164) = uVar2;
  *(undefined4 *)(puVar5 + 0x2d) = uVar3;
  *(undefined4 *)((longlong)puVar5 + 0x16c) = uVar4;
  uVar4 = uRam00000001407f467c;
  uVar3 = uRam00000001407f4678;
  uVar2 = uRam00000001407f4674;
  *(undefined4 *)(puVar5 + 0x2e) = _DAT_1407f4670;
  *(undefined4 *)((longlong)puVar5 + 0x174) = uVar2;
  *(undefined4 *)(puVar5 + 0x2f) = uVar3;
  *(undefined4 *)((longlong)puVar5 + 0x17c) = uVar4;
  *(undefined8 *)(param_1 + 5) = 0x18;
  param_1[7] = 0x10;
  param_1[8] = 1;
  (*DAT_140801218)(1,param_1);
  (*DAT_1408011f8)(*param_1);
  (*DAT_140802078)(1,param_1 + 1);
  (*DAT_140801fe0)(0x8892,param_1[1]);
  FUN_14030be70(&DAT_1406782d8,1,0x10);
  (*DAT_140802000)(0x8892,param_1[5] << 4,puVar5,0x88e4);
  thunk_FUN_14014aa00(puVar5);
  return;
}



/* 140316720  FUN_140316720  size=350 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 350 bytes, 77 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140316720(undefined4 *param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 *puVar5;
  
  puVar5 = (undefined8 *)FUN_1400ca748(0x80,&PTR_14062d8a0);
  if (puVar5 != (undefined8 *)0x0) {
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0;
    puVar5[0xd] = 0;
    puVar5[0xe] = 0;
    puVar5[0xf] = 0;
  }
  uVar1 = uRam00000001407ee0f8;
  *puVar5 = _DAT_1407ee0f0;
  puVar5[1] = uVar1;
  uVar1 = uRam00000001407ee138;
  puVar5[2] = _DAT_1407ee130;
  puVar5[3] = uVar1;
  uVar1 = uRam00000001407ee108;
  puVar5[4] = _DAT_1407ee100;
  puVar5[5] = uVar1;
  uVar1 = uRam00000001407ee148;
  puVar5[6] = _DAT_1407ee140;
  puVar5[7] = uVar1;
  uVar1 = uRam00000001407ee118;
  puVar5[8] = _DAT_1407ee110;
  puVar5[9] = uVar1;
  uVar1 = uRam00000001407ee158;
  puVar5[10] = _DAT_1407ee150;
  puVar5[0xb] = uVar1;
  uVar4 = uRam00000001407ee12c;
  uVar3 = uRam00000001407ee128;
  uVar2 = uRam00000001407ee124;
  *(undefined4 *)(puVar5 + 0xc) = _DAT_1407ee120;
  *(undefined4 *)((longlong)puVar5 + 100) = uVar2;
  *(undefined4 *)(puVar5 + 0xd) = uVar3;
  *(undefined4 *)((longlong)puVar5 + 0x6c) = uVar4;
  uVar4 = uRam00000001407ee16c;
  uVar3 = uRam00000001407ee168;
  uVar2 = uRam00000001407ee164;
  *(undefined4 *)(puVar5 + 0xe) = _DAT_1407ee160;
  *(undefined4 *)((longlong)puVar5 + 0x74) = uVar2;
  *(undefined4 *)(puVar5 + 0xf) = uVar3;
  *(undefined4 *)((longlong)puVar5 + 0x7c) = uVar4;
  *(undefined8 *)(param_1 + 5) = 4;
  param_1[7] = 0x20;
  param_1[8] = 5;
  (*DAT_140801218)(1,param_1);
  (*DAT_1408011f8)(*param_1);
  (*DAT_140802078)(1,param_1 + 1);
  (*DAT_140801fe0)(0x8892,param_1[1]);
  FUN_14030be70(&DAT_1406782c0,2,0x20);
  (*DAT_140802000)(0x8892,param_1[5] << 5,puVar5,0x88e4);
  thunk_FUN_14014aa00(puVar5);
  return;
}



/* 140316890  FUN_140316890  size=320 */

/* [analysis] engine; 320 bytes, 66 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140316890(undefined4 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)FUN_1400ca748(0x40,&PTR_14062d8a0);
  if (puVar1 != (undefined8 *)0x0) {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1[2] = 0;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0;
    puVar1[6] = 0;
    puVar1[7] = 0;
  }
  *(undefined4 *)puVar1 = 0xbf800000;
  *(undefined4 *)((longlong)puVar1 + 4) = 0xbf800000;
  puVar1[1] = 0;
  *(undefined4 *)(puVar1 + 2) = 0x3f800000;
  *(undefined4 *)((longlong)puVar1 + 0x14) = 0xbf800000;
  *(undefined4 *)(puVar1 + 3) = 0;
  *(undefined4 *)((longlong)puVar1 + 0x1c) = 0x3eaaaaab;
  *(undefined4 *)(puVar1 + 4) = 0x3f800000;
  *(undefined8 *)((longlong)puVar1 + 0x24) = 0x3f800000;
  *(undefined4 *)((longlong)puVar1 + 0x2c) = 0x3f2aaaab;
  *(undefined4 *)(puVar1 + 6) = 0xbf800000;
  *(undefined8 *)((longlong)puVar1 + 0x34) = 0x3f800000;
  *(undefined4 *)((longlong)puVar1 + 0x3c) = 0x3f800000;
  *(undefined8 *)(param_1 + 5) = 4;
  param_1[7] = 0x10;
  param_1[8] = 2;
  (*DAT_140801218)(1,param_1);
  (*DAT_1408011f8)(*param_1);
  (*DAT_140802078)(1,param_1 + 1);
  (*DAT_140801fe0)(0x8892,param_1[1]);
  FUN_14030be70(&DAT_1406782d8,1,0x10);
  (*DAT_140802000)(0x8892,param_1[5] << 4,puVar1,0x88e4);
  thunk_FUN_14014aa00(puVar1);
  return;
}



/* 1403169e0  FUN_1403169e0  size=689 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 689 bytes, 125 instrs, 3 branches; callers: 0, callees: 7 */

void FUN_1403169e0(float param_1,float param_2,float param_3,float param_4,int param_5,
                  undefined4 param_6)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
  float fVar4;
  float fVar5;
  undefined1 auStack_128 [32];
  float local_108 [6];
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  float local_d8;
  float fStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  float local_b8;
  float fStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  ulonglong local_98;
  
  local_98 = DAT_140759980 ^ (ulonglong)auStack_128;
  local_108[1] = 0.0;
  local_108[2] = 0.0;
  local_108[3] = 0.0;
  local_108[4] = 0.0;
  uStack_f0 = 0;
  uStack_d0 = 0;
  uStack_cc = 0x3f800000;
  param_1 = param_1 / (float)DAT_1407fba58;
  param_3 = param_3 / (float)DAT_1407fba58;
  param_4 = param_4 / (float)DAT_1407fba5c;
  param_2 = param_2 / (float)DAT_1407fba5c;
  local_e8 = 0;
  uStack_e0 = 0x3f800000;
  fVar4 = ((param_1 + param_1) - 1.0) + param_3;
  fVar5 = (1.0 - (param_2 + param_2)) - param_4;
  local_108[0] = param_3;
  local_108[5] = param_4;
  local_d8 = fVar4;
  fStack_d4 = fVar5;
  if (param_5 < 1) {
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,param_6);
    FUN_140310d60(local_108,0xbf800000,&DAT_1407fb840);
  }
  else {
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x9100);
    cVar2 = FUN_1405d2f90(&DAT_1407ed9c0);
    fVar1 = DAT_140e67370;
    if (cVar2 != '\0') {
      local_108[3] = 0.0;
      local_108[4] = 0.0;
      local_108[1] = 0.0;
      local_108[2] = 0.0;
      uStack_d0 = 0;
      uStack_cc = 0x3f800000;
      uStack_f0 = 0;
      local_c8 = _DAT_1407fb840;
      uStack_c0 = _DAT_1407fb848;
      local_b8 = 0.0;
      fStack_b0 = 1.0;
      pfVar3 = (float *)FUN_140195db0();
      *pfVar3 = param_3;
      pfVar3[1] = 0.0;
      pfVar3[2] = 0.0;
      pfVar3[3] = 0.0;
      pfVar3[4] = 0.0;
      pfVar3[5] = param_4;
      pfVar3[6] = 0.0;
      pfVar3[7] = 0.0;
      pfVar3[8] = 0.0;
      pfVar3[9] = 0.0;
      pfVar3[10] = 1.0;
      pfVar3[0xb] = 0.0;
      pfVar3[0xc] = fVar4;
      pfVar3[0xd] = fVar5;
      pfVar3[0xe] = 0.0;
      pfVar3[0xf] = 1.0;
      *(undefined8 *)(pfVar3 + 0x10) = local_c8;
      *(undefined8 *)(pfVar3 + 0x12) = uStack_c0;
      pfVar3[0x14] = local_b8;
      pfVar3[0x15] = (float)param_5;
      pfVar3[0x16] = fStack_b0;
      pfVar3[0x17] = fVar1;
      *(undefined8 *)(pfVar3 + 0x18) = local_a8;
      *(undefined8 *)(pfVar3 + 0x1a) = uStack_a0;
      (*DAT_1408026a0)(DAT_1407ed980);
      FUN_140331400(&DAT_140e6349c);
      FUN_1402d3300(&DAT_1407ed980);
    }
  }
  return;
}



/* 140316ca0  FUN_140316ca0  size=400 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 400 bytes, 81 instrs, 4 branches; text: "seShader::Unbind"; callers: 8,
   callees: 8 */

void FUN_140316ca0(undefined8 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char cVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_c8;
  cVar9 = FUN_1405d2f90(&DAT_1407ee6c0);
  if (cVar9 != '\0') {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    uVar5 = param_1[4];
    uVar6 = param_1[5];
    uVar7 = param_1[6];
    uVar8 = param_1[7];
    local_68 = *param_2;
    uStack_64 = param_2[1];
    uStack_60 = param_2[2];
    uStack_5c = param_2[3];
    local_a8 = uVar1;
    uStack_a0 = uVar2;
    local_98 = uVar3;
    uStack_90 = uVar4;
    local_88 = uVar5;
    uStack_80 = uVar6;
    local_78 = uVar7;
    uStack_70 = uVar8;
    puVar10 = (undefined8 *)FUN_140195db0(local_68,0x50,0);
    *puVar10 = uVar1;
    puVar10[1] = uVar2;
    puVar10[2] = uVar3;
    puVar10[3] = uVar4;
    puVar10[4] = uVar5;
    puVar10[5] = uVar6;
    puVar10[6] = uVar7;
    puVar10[7] = uVar8;
    *(undefined4 *)(puVar10 + 8) = local_68;
    *(undefined4 *)((longlong)puVar10 + 0x44) = uStack_64;
    *(undefined4 *)(puVar10 + 9) = uStack_60;
    *(undefined4 *)((longlong)puVar10 + 0x4c) = uStack_5c;
    (*DAT_1408026a0)(DAT_1407ee680);
    FUN_140331400(&DAT_140e6334c);
    if ((DAT_1407ee690 & 4) != 0) {
      DAT_1407ee690 = DAT_1407ee690 & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((DAT_1407ee690 & 0x10) != 0) {
      lVar11 = FUN_1402d2860(&DAT_1407ee680);
      if (lVar11 != DAT_1407ee6b8) {
        DAT_1407ee6b8 = lVar11;
        FUN_1402cc690(&DAT_1407ee680);
        DAT_1407ee6c8 = DAT_1407ee6c8 & 0xf8000008 | 8;
        FUN_1402cd450(&DAT_1407ee680);
      }
      DAT_1407ee690 = DAT_1407ee690 & 0xffffffef;
    }
  }
  return;
}



/* 140316e40  FUN_140316e40  size=2007 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2007 bytes, 397 instrs, 36 branches; api: FUN_14014aa00; text:
   "sePrimitive::Create"; callers: 32, callees: 17 */

void FUN_140316e40(undefined4 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined8 *in_RCX;
  int iVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined8 *local_res8;
  
  *(undefined4 *)in_RCX = param_2;
  switch(param_2) {
  case 1:
    local_res8 = (undefined8 *)FUN_1400ca748(0x40,&PTR_14062d8a0);
    if (local_res8 != (undefined8 *)0x0) {
      *local_res8 = 0;
      local_res8[1] = 0;
      local_res8[2] = 0;
      local_res8[3] = 0;
      local_res8[4] = 0;
      local_res8[5] = 0;
      local_res8[6] = 0;
      local_res8[7] = 0;
    }
    *(undefined4 *)local_res8 = 0xbf800000;
    *(undefined4 *)((longlong)local_res8 + 4) = 0xbf800000;
    local_res8[1] = 0;
    *(undefined4 *)(local_res8 + 2) = 0x3f800000;
    *(undefined4 *)((longlong)local_res8 + 0x14) = 0xbf800000;
    *(undefined4 *)(local_res8 + 3) = 0;
    *(undefined4 *)((longlong)local_res8 + 0x1c) = 0x3eaaaaab;
    *(undefined4 *)(local_res8 + 4) = 0x3f800000;
    *(undefined8 *)((longlong)local_res8 + 0x24) = 0x3f800000;
    *(undefined4 *)((longlong)local_res8 + 0x2c) = 0x3f2aaaab;
    *(undefined4 *)(local_res8 + 6) = 0xbf800000;
    *(undefined8 *)((longlong)local_res8 + 0x34) = 0x3f800000;
    *(undefined4 *)((longlong)local_res8 + 0x3c) = 0x3f800000;
    in_RCX[3] = 4;
    *(undefined4 *)(in_RCX + 4) = 0x10;
    *(undefined4 *)((longlong)in_RCX + 0x24) = 2;
    goto LAB_140316f30;
  case 2:
    puVar2 = (undefined8 *)FUN_1400ca748(0x80,&PTR_14062d8a0);
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2[7] = 0;
      puVar2[8] = 0;
      puVar2[9] = 0;
      puVar2[10] = 0;
      puVar2[0xb] = 0;
      puVar2[0xc] = 0;
      puVar2[0xd] = 0;
      puVar2[0xe] = 0;
      puVar2[0xf] = 0;
    }
    uVar1 = uRam00000001407ee0f8;
    *puVar2 = _DAT_1407ee0f0;
    puVar2[1] = uVar1;
    uVar1 = uRam00000001407ee138;
    puVar2[2] = _DAT_1407ee130;
    puVar2[3] = uVar1;
    uVar1 = uRam00000001407ee108;
    puVar2[4] = _DAT_1407ee100;
    puVar2[5] = uVar1;
    uVar1 = uRam00000001407ee148;
    puVar2[6] = _DAT_1407ee140;
    puVar2[7] = uVar1;
    uVar1 = uRam00000001407ee118;
    puVar2[8] = _DAT_1407ee110;
    puVar2[9] = uVar1;
    uVar1 = uRam00000001407ee158;
    puVar2[10] = _DAT_1407ee150;
    puVar2[0xb] = uVar1;
    uVar7 = uRam00000001407ee12c;
    uVar6 = uRam00000001407ee128;
    uVar5 = uRam00000001407ee124;
    *(undefined4 *)(puVar2 + 0xc) = _DAT_1407ee120;
    *(undefined4 *)((longlong)puVar2 + 100) = uVar5;
    *(undefined4 *)(puVar2 + 0xd) = uVar6;
    *(undefined4 *)((longlong)puVar2 + 0x6c) = uVar7;
    uVar7 = uRam00000001407ee16c;
    uVar6 = uRam00000001407ee168;
    uVar5 = uRam00000001407ee164;
    *(undefined4 *)(puVar2 + 0xe) = _DAT_1407ee160;
    *(undefined4 *)((longlong)puVar2 + 0x74) = uVar5;
    *(undefined4 *)(puVar2 + 0xf) = uVar6;
    *(undefined4 *)((longlong)puVar2 + 0x7c) = uVar7;
    in_RCX[3] = 4;
    *(undefined4 *)(in_RCX + 4) = 0x20;
    *(undefined4 *)((longlong)in_RCX + 0x24) = 5;
    local_res8 = puVar2;
    (*DAT_140801218)(1,(undefined4 *)((longlong)in_RCX + 4));
    (*DAT_1408011f8)(*(undefined4 *)((longlong)in_RCX + 4));
    (*DAT_140802078)(1,in_RCX + 1);
    (*DAT_140801fe0)(0x8892,*(undefined4 *)(in_RCX + 1));
    FUN_14030be70(&DAT_1406782c0,2,0x20);
    (*DAT_140802000)(0x8892,*(int *)(in_RCX + 3) << 5,puVar2,0x88e4);
    param_1 = thunk_FUN_14014aa00(puVar2);
    break;
  case 3:
    local_res8 = (undefined8 *)FUN_1400ca748(0x180,&PTR_14062d8a0);
    if (local_res8 != (undefined8 *)0x0) {
      lVar4 = 0x18;
      puVar2 = local_res8 + 1;
      do {
        puVar2[-1] = 0;
        *puVar2 = 0;
        puVar2 = puVar2 + 2;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    uVar1 = uRam00000001407f4608;
    *local_res8 = _DAT_1407f4600;
    local_res8[1] = uVar1;
    uVar1 = uRam00000001407f4618;
    local_res8[2] = _DAT_1407f4610;
    local_res8[3] = uVar1;
    uVar1 = uRam00000001407f4618;
    local_res8[4] = _DAT_1407f4610;
    local_res8[5] = uVar1;
    uVar1 = CONCAT44(uRam00000001407f463c,uRam00000001407f4638);
    local_res8[6] = CONCAT44(uRam00000001407f4634,_DAT_1407f4630);
    local_res8[7] = uVar1;
    uVar1 = CONCAT44(uRam00000001407f463c,uRam00000001407f4638);
    local_res8[8] = CONCAT44(uRam00000001407f4634,_DAT_1407f4630);
    local_res8[9] = uVar1;
    uVar1 = uRam00000001407f4628;
    local_res8[10] = _DAT_1407f4620;
    local_res8[0xb] = uVar1;
    uVar1 = uRam00000001407f4628;
    local_res8[0xc] = _DAT_1407f4620;
    local_res8[0xd] = uVar1;
    uVar1 = uRam00000001407f4608;
    local_res8[0xe] = _DAT_1407f4600;
    local_res8[0xf] = uVar1;
    uVar1 = uRam00000001407f4648;
    local_res8[0x10] = _DAT_1407f4640;
    local_res8[0x11] = uVar1;
    uVar1 = uRam00000001407f4658;
    local_res8[0x12] = _DAT_1407f4650;
    local_res8[0x13] = uVar1;
    uVar1 = uRam00000001407f4658;
    local_res8[0x14] = _DAT_1407f4650;
    local_res8[0x15] = uVar1;
    uVar1 = CONCAT44(uRam00000001407f467c,uRam00000001407f4678);
    local_res8[0x16] = CONCAT44(uRam00000001407f4674,_DAT_1407f4670);
    local_res8[0x17] = uVar1;
    uVar1 = CONCAT44(uRam00000001407f467c,uRam00000001407f4678);
    local_res8[0x18] = CONCAT44(uRam00000001407f4674,_DAT_1407f4670);
    local_res8[0x19] = uVar1;
    uVar1 = uRam00000001407f4668;
    local_res8[0x1a] = _DAT_1407f4660;
    local_res8[0x1b] = uVar1;
    uVar1 = uRam00000001407f4668;
    local_res8[0x1c] = _DAT_1407f4660;
    local_res8[0x1d] = uVar1;
    uVar1 = uRam00000001407f4648;
    local_res8[0x1e] = _DAT_1407f4640;
    local_res8[0x1f] = uVar1;
    uVar1 = uRam00000001407f4608;
    local_res8[0x20] = _DAT_1407f4600;
    local_res8[0x21] = uVar1;
    uVar1 = uRam00000001407f4648;
    local_res8[0x22] = _DAT_1407f4640;
    local_res8[0x23] = uVar1;
    uVar1 = uRam00000001407f4618;
    local_res8[0x24] = _DAT_1407f4610;
    local_res8[0x25] = uVar1;
    uVar1 = uRam00000001407f4658;
    local_res8[0x26] = _DAT_1407f4650;
    local_res8[0x27] = uVar1;
    uVar1 = uRam00000001407f4628;
    local_res8[0x28] = _DAT_1407f4620;
    local_res8[0x29] = uVar1;
    uVar1 = uRam00000001407f4668;
    local_res8[0x2a] = _DAT_1407f4660;
    local_res8[0x2b] = uVar1;
    uVar7 = uRam00000001407f463c;
    uVar6 = uRam00000001407f4638;
    uVar5 = uRam00000001407f4634;
    *(undefined4 *)(local_res8 + 0x2c) = _DAT_1407f4630;
    *(undefined4 *)((longlong)local_res8 + 0x164) = uVar5;
    *(undefined4 *)(local_res8 + 0x2d) = uVar6;
    *(undefined4 *)((longlong)local_res8 + 0x16c) = uVar7;
    uVar5 = _DAT_1407f4670;
    uVar6 = uRam00000001407f4674;
    uVar7 = uRam00000001407f4678;
    uVar8 = uRam00000001407f467c;
    goto LAB_140317256;
  case 4:
    local_res8 = (undefined8 *)FUN_1400ca748(0x180,&PTR_14062d8a0);
    if (local_res8 != (undefined8 *)0x0) {
      lVar4 = 0x18;
      puVar2 = local_res8 + 1;
      do {
        puVar2[-1] = 0;
        *puVar2 = 0;
        puVar2 = puVar2 + 2;
        lVar4 = lVar4 + -1;
      } while (lVar4 != 0);
    }
    uVar1 = uRam00000001407f4688;
    *local_res8 = _DAT_1407f4680;
    local_res8[1] = uVar1;
    uVar1 = uRam00000001407f4698;
    local_res8[2] = _DAT_1407f4690;
    local_res8[3] = uVar1;
    uVar1 = uRam00000001407f4698;
    local_res8[4] = _DAT_1407f4690;
    local_res8[5] = uVar1;
    uVar1 = CONCAT44(uRam00000001407f46bc,uRam00000001407f46b8);
    local_res8[6] = CONCAT44(uRam00000001407f46b4,_DAT_1407f46b0);
    local_res8[7] = uVar1;
    uVar1 = CONCAT44(uRam00000001407f46bc,uRam00000001407f46b8);
    local_res8[8] = CONCAT44(uRam00000001407f46b4,_DAT_1407f46b0);
    local_res8[9] = uVar1;
    uVar1 = uRam00000001407f46a8;
    local_res8[10] = _DAT_1407f46a0;
    local_res8[0xb] = uVar1;
    uVar1 = uRam00000001407f46a8;
    local_res8[0xc] = _DAT_1407f46a0;
    local_res8[0xd] = uVar1;
    uVar1 = uRam00000001407f4688;
    local_res8[0xe] = _DAT_1407f4680;
    local_res8[0xf] = uVar1;
    uVar1 = uRam00000001407f46c8;
    local_res8[0x10] = _DAT_1407f46c0;
    local_res8[0x11] = uVar1;
    uVar1 = uRam00000001407f46d8;
    local_res8[0x12] = _DAT_1407f46d0;
    local_res8[0x13] = uVar1;
    uVar1 = uRam00000001407f46d8;
    local_res8[0x14] = _DAT_1407f46d0;
    local_res8[0x15] = uVar1;
    uVar1 = CONCAT44(uRam00000001407f46fc,uRam00000001407f46f8);
    local_res8[0x16] = CONCAT44(uRam00000001407f46f4,_DAT_1407f46f0);
    local_res8[0x17] = uVar1;
    uVar1 = CONCAT44(uRam00000001407f46fc,uRam00000001407f46f8);
    local_res8[0x18] = CONCAT44(uRam00000001407f46f4,_DAT_1407f46f0);
    local_res8[0x19] = uVar1;
    uVar1 = uRam00000001407f46e8;
    local_res8[0x1a] = _DAT_1407f46e0;
    local_res8[0x1b] = uVar1;
    uVar1 = uRam00000001407f46e8;
    local_res8[0x1c] = _DAT_1407f46e0;
    local_res8[0x1d] = uVar1;
    uVar1 = uRam00000001407f46c8;
    local_res8[0x1e] = _DAT_1407f46c0;
    local_res8[0x1f] = uVar1;
    uVar1 = uRam00000001407f4688;
    local_res8[0x20] = _DAT_1407f4680;
    local_res8[0x21] = uVar1;
    uVar1 = uRam00000001407f46c8;
    local_res8[0x22] = _DAT_1407f46c0;
    local_res8[0x23] = uVar1;
    uVar1 = uRam00000001407f4698;
    local_res8[0x24] = _DAT_1407f4690;
    local_res8[0x25] = uVar1;
    uVar1 = uRam00000001407f46d8;
    local_res8[0x26] = _DAT_1407f46d0;
    local_res8[0x27] = uVar1;
    uVar1 = uRam00000001407f46a8;
    local_res8[0x28] = _DAT_1407f46a0;
    local_res8[0x29] = uVar1;
    uVar1 = uRam00000001407f46e8;
    local_res8[0x2a] = _DAT_1407f46e0;
    local_res8[0x2b] = uVar1;
    uVar7 = uRam00000001407f46bc;
    uVar6 = uRam00000001407f46b8;
    uVar5 = uRam00000001407f46b4;
    *(undefined4 *)(local_res8 + 0x2c) = _DAT_1407f46b0;
    *(undefined4 *)((longlong)local_res8 + 0x164) = uVar5;
    *(undefined4 *)(local_res8 + 0x2d) = uVar6;
    *(undefined4 *)((longlong)local_res8 + 0x16c) = uVar7;
    uVar5 = _DAT_1407f46f0;
    uVar6 = uRam00000001407f46f4;
    uVar7 = uRam00000001407f46f8;
    uVar8 = uRam00000001407f46fc;
LAB_140317256:
    *(undefined4 *)(local_res8 + 0x2e) = uVar5;
    *(undefined4 *)((longlong)local_res8 + 0x174) = uVar6;
    *(undefined4 *)(local_res8 + 0x2f) = uVar7;
    *(undefined4 *)((longlong)local_res8 + 0x17c) = uVar8;
    in_RCX[3] = 0x18;
    *(undefined4 *)(in_RCX + 4) = 0x10;
    *(undefined4 *)((longlong)in_RCX + 0x24) = 1;
    goto LAB_140316f30;
  case 5:
    param_1 = FUN_140315d30((undefined4 *)((longlong)in_RCX + 4));
    break;
  case 6:
    param_1 = FUN_1403158f0((undefined4 *)((longlong)in_RCX + 4));
    break;
  case 7:
  case 8:
  case 9:
  case 10:
    param_1 = FUN_140315270((undefined4 *)((longlong)in_RCX + 4));
    break;
  case 0xb:
    param_1 = FUN_1403149c0((undefined4 *)((longlong)in_RCX + 4));
    break;
  case 0xc:
    param_1 = FUN_140314460((undefined4 *)((longlong)in_RCX + 4));
    break;
  case 0xd:
    param_1 = FUN_140314250((undefined4 *)((longlong)in_RCX + 4));
    break;
  case 0xe:
    param_1 = FUN_140314040((undefined4 *)((longlong)in_RCX + 4));
    break;
  case 0xf:
  case 0x10:
  case 0x15:
  case 0x16:
  case 0x17:
    param_1 = FUN_140313650((undefined4 *)((longlong)in_RCX + 4));
    break;
  case 0x11:
    puVar2 = (undefined8 *)FUN_1400ca748(0x40,&PTR_14062d8a0);
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = 0;
      puVar2[1] = 0;
      puVar2[2] = 0;
      puVar2[3] = 0;
      puVar2[4] = 0;
      puVar2[5] = 0;
      puVar2[6] = 0;
      puVar2[7] = 0;
    }
    *(undefined4 *)puVar2 = 0xbf800000;
    *(undefined8 *)((longlong)puVar2 + 4) = 0;
    *(undefined4 *)((longlong)puVar2 + 0xc) = 0;
    puVar2[4] = 0x3f800000;
    *(undefined4 *)(puVar2 + 5) = 0;
    *(undefined4 *)((longlong)puVar2 + 0x2c) = 0x3f800000;
    uVar7 = DAT_1407fb84c;
    uVar6 = DAT_1407fb848;
    uVar5 = DAT_1407fb844;
    *(undefined4 *)(puVar2 + 2) = DAT_1407fb840;
    *(undefined4 *)((longlong)puVar2 + 0x14) = uVar5;
    *(undefined4 *)(puVar2 + 3) = uVar6;
    *(undefined4 *)((longlong)puVar2 + 0x1c) = uVar7;
    uVar7 = DAT_1407fb84c;
    uVar6 = DAT_1407fb848;
    uVar5 = DAT_1407fb844;
    *(undefined4 *)(puVar2 + 6) = DAT_1407fb840;
    *(undefined4 *)((longlong)puVar2 + 0x34) = uVar5;
    *(undefined4 *)(puVar2 + 7) = uVar6;
    *(undefined4 *)((longlong)puVar2 + 0x3c) = uVar7;
    in_RCX[3] = 2;
    *(undefined4 *)(in_RCX + 4) = 0x20;
    *(undefined4 *)((longlong)in_RCX + 0x24) = 1;
    local_res8 = puVar2;
    (*DAT_140801218)(1,(undefined4 *)((longlong)in_RCX + 4));
    (*DAT_1408011f8)(*(undefined4 *)((longlong)in_RCX + 4));
    (*DAT_140802078)(1,in_RCX + 1);
    (*DAT_140801fe0)(0x8892,*(undefined4 *)(in_RCX + 1));
    FUN_14030be70(&DAT_1406782c0,2,0x20);
    iVar3 = *(int *)(in_RCX + 3) << 5;
    goto LAB_140316f82;
  case 0x12:
    local_res8 = (undefined8 *)FUN_1400ca748(0x10,&PTR_14062d8a0);
    if (local_res8 != (undefined8 *)0x0) {
      *local_res8 = 0;
      local_res8[1] = 0;
    }
    *local_res8 = 0;
    *(undefined4 *)(local_res8 + 1) = 0;
    *(undefined4 *)((longlong)local_res8 + 0xc) = 0x3f800000;
    in_RCX[3] = 1;
    in_RCX[4] = 0x10;
LAB_140316f30:
    puVar2 = local_res8;
    (*DAT_140801218)(1,(undefined4 *)((longlong)in_RCX + 4));
    (*DAT_1408011f8)(*(undefined4 *)((longlong)in_RCX + 4));
    (*DAT_140802078)(1,in_RCX + 1);
    (*DAT_140801fe0)(0x8892,*(undefined4 *)(in_RCX + 1));
    FUN_14030be70(&DAT_1406782d8,1,0x10);
    iVar3 = *(int *)(in_RCX + 3) << 4;
LAB_140316f82:
    (*DAT_140802000)(0x8892,iVar3,puVar2,0x88e4);
    param_1 = thunk_FUN_14014aa00(puVar2);
    break;
  case 0x13:
    param_1 = FUN_140313aa0((undefined4 *)((longlong)in_RCX + 4));
    break;
  case 0x14:
    param_1 = FUN_140313850((undefined4 *)((longlong)in_RCX + 4));
    break;
  case 0x18:
  case 0x19:
  case 0x1a:
    param_1 = FUN_140313070((undefined4 *)((longlong)in_RCX + 4));
    break;
  case 0x1b:
  case 0x1c:
  case 0x1d:
    param_1 = FUN_140312a50((undefined4 *)((longlong)in_RCX + 4));
    break;
  case 0x1e:
  case 0x1f:
  case 0x20:
    param_1 = FUN_140312440((undefined4 *)((longlong)in_RCX + 4));
  }
  local_res8 = in_RCX;
  if (DAT_140e63920 == DAT_140e63928) {
    FUN_140049e90(param_1,DAT_140e63920,&local_res8);
  }
  else {
    *DAT_140e63920 = (longlong)in_RCX;
    DAT_140e63920 = DAT_140e63920 + 1;
  }
  FUN_14030fb00(L"sePrimitive::Create");
  return;
}



/* 1403176b0  FUN_1403176b0  size=229 */

/* [analysis] engine; 229 bytes, 43 instrs, 0 branches; callers: 10, callees: 2 */

void FUN_1403176b0(float param_1,float param_2,float param_3,float param_4,undefined4 param_5,
                  undefined4 param_6)

{
  float local_68 [6];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_68[1] = 0.0;
  local_68[2] = 0.0;
  local_68[3] = 0.0;
  local_68[4] = 0.0;
  local_50 = 0;
  local_30 = 0;
  local_2c = 0x3f800000;
  param_1 = param_1 / (float)DAT_1407fba58;
  local_48 = 0;
  uStack_40 = 0x3f800000;
  local_68[0] = param_3 / (float)DAT_1407fba58;
  local_68[5] = param_4 / (float)DAT_1407fba5c;
  param_2 = param_2 / (float)DAT_1407fba5c;
  local_38 = ((param_1 + param_1) - 1.0) + local_68[0];
  local_34 = (1.0 - (param_2 + param_2)) - local_68[5];
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,param_6);
  FUN_140310d60(local_68,param_5,&DAT_1407fb840);
  return;
}



/* 1403177b0  FUN_1403177b0  size=400 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 400 bytes, 81 instrs, 4 branches; text: "seShader::Unbind"; callers: 3,
   callees: 8 */

void FUN_1403177b0(undefined8 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char cVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_c8;
  cVar9 = FUN_1405d2f90(&DAT_1407ee6c0);
  if (cVar9 != '\0') {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    uVar5 = param_1[4];
    uVar6 = param_1[5];
    uVar7 = param_1[6];
    uVar8 = param_1[7];
    local_68 = *param_2;
    uStack_64 = param_2[1];
    uStack_60 = param_2[2];
    uStack_5c = param_2[3];
    local_a8 = uVar1;
    uStack_a0 = uVar2;
    local_98 = uVar3;
    uStack_90 = uVar4;
    local_88 = uVar5;
    uStack_80 = uVar6;
    local_78 = uVar7;
    uStack_70 = uVar8;
    puVar10 = (undefined8 *)FUN_140195db0(local_68,0x50,0);
    *puVar10 = uVar1;
    puVar10[1] = uVar2;
    puVar10[2] = uVar3;
    puVar10[3] = uVar4;
    puVar10[4] = uVar5;
    puVar10[5] = uVar6;
    puVar10[6] = uVar7;
    puVar10[7] = uVar8;
    *(undefined4 *)(puVar10 + 8) = local_68;
    *(undefined4 *)((longlong)puVar10 + 0x44) = uStack_64;
    *(undefined4 *)(puVar10 + 9) = uStack_60;
    *(undefined4 *)((longlong)puVar10 + 0x4c) = uStack_5c;
    (*DAT_1408026a0)(DAT_1407ee680);
    FUN_140331400(&DAT_140e6352c);
    if ((DAT_1407ee690 & 4) != 0) {
      DAT_1407ee690 = DAT_1407ee690 & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((DAT_1407ee690 & 0x10) != 0) {
      lVar11 = FUN_1402d2860(&DAT_1407ee680);
      if (lVar11 != DAT_1407ee6b8) {
        DAT_1407ee6b8 = lVar11;
        FUN_1402cc690(&DAT_1407ee680);
        DAT_1407ee6c8 = DAT_1407ee6c8 & 0xf8000008 | 8;
        FUN_1402cd450(&DAT_1407ee680);
      }
      DAT_1407ee690 = DAT_1407ee690 & 0xffffffef;
    }
  }
  return;
}



/* 140317950  FUN_140317950  size=400 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 400 bytes, 81 instrs, 4 branches; text: "seShader::Unbind"; callers: 6,
   callees: 8 */

void FUN_140317950(undefined8 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char cVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_c8;
  cVar9 = FUN_1405d2f90(&DAT_1407ee6c0);
  if (cVar9 != '\0') {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    uVar5 = param_1[4];
    uVar6 = param_1[5];
    uVar7 = param_1[6];
    uVar8 = param_1[7];
    local_68 = *param_2;
    uStack_64 = param_2[1];
    uStack_60 = param_2[2];
    uStack_5c = param_2[3];
    local_a8 = uVar1;
    uStack_a0 = uVar2;
    local_98 = uVar3;
    uStack_90 = uVar4;
    local_88 = uVar5;
    uStack_80 = uVar6;
    local_78 = uVar7;
    uStack_70 = uVar8;
    puVar10 = (undefined8 *)FUN_140195db0(local_68,0x50,0);
    *puVar10 = uVar1;
    puVar10[1] = uVar2;
    puVar10[2] = uVar3;
    puVar10[3] = uVar4;
    puVar10[4] = uVar5;
    puVar10[5] = uVar6;
    puVar10[6] = uVar7;
    puVar10[7] = uVar8;
    *(undefined4 *)(puVar10 + 8) = local_68;
    *(undefined4 *)((longlong)puVar10 + 0x44) = uStack_64;
    *(undefined4 *)(puVar10 + 9) = uStack_60;
    *(undefined4 *)((longlong)puVar10 + 0x4c) = uStack_5c;
    (*DAT_1408026a0)(DAT_1407ee680);
    FUN_140331400(&DAT_140e633dc);
    if ((DAT_1407ee690 & 4) != 0) {
      DAT_1407ee690 = DAT_1407ee690 & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((DAT_1407ee690 & 0x10) != 0) {
      lVar11 = FUN_1402d2860(&DAT_1407ee680);
      if (lVar11 != DAT_1407ee6b8) {
        DAT_1407ee6b8 = lVar11;
        FUN_1402cc690(&DAT_1407ee680);
        DAT_1407ee6c8 = DAT_1407ee6c8 & 0xf8000008 | 8;
        FUN_1402cd450(&DAT_1407ee680);
      }
      DAT_1407ee690 = DAT_1407ee690 & 0xffffffef;
    }
  }
  return;
}



/* 140317af0  FUN_140317af0  size=400 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 400 bytes, 81 instrs, 4 branches; text: "seShader::Unbind"; callers: 7,
   callees: 8 */

void FUN_140317af0(undefined8 *param_1,undefined4 *param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char cVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_c8;
  cVar9 = FUN_1405d2f90(&DAT_1407ee6c0);
  if (cVar9 != '\0') {
    uVar1 = *param_1;
    uVar2 = param_1[1];
    uVar3 = param_1[2];
    uVar4 = param_1[3];
    uVar5 = param_1[4];
    uVar6 = param_1[5];
    uVar7 = param_1[6];
    uVar8 = param_1[7];
    local_68 = *param_2;
    uStack_64 = param_2[1];
    uStack_60 = param_2[2];
    uStack_5c = param_2[3];
    local_a8 = uVar1;
    uStack_a0 = uVar2;
    local_98 = uVar3;
    uStack_90 = uVar4;
    local_88 = uVar5;
    uStack_80 = uVar6;
    local_78 = uVar7;
    uStack_70 = uVar8;
    puVar10 = (undefined8 *)FUN_140195db0(local_68,0x50,0);
    *puVar10 = uVar1;
    puVar10[1] = uVar2;
    puVar10[2] = uVar3;
    puVar10[3] = uVar4;
    puVar10[4] = uVar5;
    puVar10[5] = uVar6;
    puVar10[6] = uVar7;
    puVar10[7] = uVar8;
    *(undefined4 *)(puVar10 + 8) = local_68;
    *(undefined4 *)((longlong)puVar10 + 0x44) = uStack_64;
    *(undefined4 *)(puVar10 + 9) = uStack_60;
    *(undefined4 *)((longlong)puVar10 + 0x4c) = uStack_5c;
    (*DAT_1408026a0)(DAT_1407ee680);
    FUN_140331400(&DAT_140e6337c);
    if ((DAT_1407ee690 & 4) != 0) {
      DAT_1407ee690 = DAT_1407ee690 & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((DAT_1407ee690 & 0x10) != 0) {
      lVar11 = FUN_1402d2860(&DAT_1407ee680);
      if (lVar11 != DAT_1407ee6b8) {
        DAT_1407ee6b8 = lVar11;
        FUN_1402cc690(&DAT_1407ee680);
        DAT_1407ee6c8 = DAT_1407ee6c8 & 0xf8000008 | 8;
        FUN_1402cd450(&DAT_1407ee680);
      }
      DAT_1407ee690 = DAT_1407ee690 & 0xffffffef;
    }
  }
  return;
}



/* 140317c90  FUN_140317c90  size=572 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 572 bytes, 115 instrs, 6 branches; callers: 6, callees: 6 */

void FUN_140317c90(float param_1,float param_2,float param_3,float param_4,int param_5,float param_6
                  ,int param_7,undefined4 param_8)

{
  char cVar1;
  float *pfVar2;
  undefined4 *puVar3;
  undefined1 auStack_118 [36];
  undefined8 uStack_f4;
  undefined8 uStack_ec;
  undefined8 uStack_e0;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined8 uStack_a0;
  float local_98;
  float fStack_94;
  float fStack_90;
  float fStack_8c;
  ulonglong local_88;
  
  local_88 = DAT_140759980 ^ (ulonglong)auStack_118;
  param_1 = param_1 / (float)DAT_1407fba58;
  param_2 = param_2 / (float)DAT_1407fba5c;
  param_3 = param_3 / (float)DAT_1407fba58;
  param_4 = param_4 / (float)DAT_1407fba5c;
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,param_8);
  puVar3 = (undefined4 *)&DAT_1407ed430;
  if (param_5 == 1) {
    puVar3 = (undefined4 *)&DAT_1407ed540;
  }
  else if (param_5 == 2) {
    puVar3 = (undefined4 *)&DAT_1407ed650;
  }
  else if (param_5 == 3) {
    puVar3 = &DAT_1407ed760;
  }
  cVar1 = FUN_1405d2f90(puVar3 + 0x10);
  if (cVar1 != '\0') {
    uStack_ec = 0;
    uStack_f4 = 0;
    uStack_c0 = 0;
    uStack_bc = 0x3f800000;
    uStack_e0 = 0;
    local_b8 = DAT_1407fb840;
    uStack_b4 = DAT_1407fb844;
    uStack_b0 = DAT_1407fb848;
    uStack_ac = DAT_1407fb84c;
    uStack_a0 = 0x3e99999a;
    pfVar2 = (float *)FUN_140195db0(DAT_1407fb840,0x70,0);
    *pfVar2 = param_3;
    pfVar2[1] = 0.0;
    pfVar2[2] = 0.0;
    pfVar2[3] = 0.0;
    pfVar2[4] = 0.0;
    pfVar2[5] = param_4;
    pfVar2[6] = 0.0;
    pfVar2[7] = 0.0;
    pfVar2[8] = 0.0;
    pfVar2[9] = 0.0;
    pfVar2[10] = 1.0;
    pfVar2[0xb] = 0.0;
    pfVar2[0xc] = ((param_1 + param_1) - 1.0) + param_3;
    pfVar2[0xd] = (1.0 - (param_2 + param_2)) - param_4;
    pfVar2[0xe] = 0.0;
    pfVar2[0xf] = 1.0;
    *(ulonglong *)(pfVar2 + 0x10) = CONCAT44(uStack_b4,local_b8);
    *(ulonglong *)(pfVar2 + 0x12) = CONCAT44(uStack_ac,uStack_b0);
    pfVar2[0x14] = (float)param_7;
    pfVar2[0x15] = param_6;
    pfVar2[0x16] = (float)uStack_a0;
    pfVar2[0x17] = uStack_a0._4_4_;
    pfVar2[0x18] = local_98;
    pfVar2[0x19] = fStack_94;
    pfVar2[0x1a] = fStack_90;
    pfVar2[0x1b] = fStack_8c;
    (*DAT_1408026a0)(*puVar3);
    FUN_140331400(&DAT_140e6349c);
    FUN_1402d3300(puVar3);
  }
  return;
}



/* 140317ee0  FUN_140317ee0  size=211 */

/* [analysis] opengl-renderer; 211 bytes, 40 instrs, 0 branches; api: glLineWidth (OPENGL32.DLL);
   callers: 24, callees: 1 */

void FUN_140317ee0(float param_1,float param_2,float param_3,float param_4,undefined8 param_5)

{
  float local_68 [6];
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  float local_38;
  float local_34;
  undefined4 local_30;
  undefined4 local_2c;
  
  local_48 = 0;
  uStack_40 = 0x3f800000;
  local_68[1] = 0.0;
  local_68[2] = 0.0;
  local_68[3] = 0.0;
  local_68[4] = 0.0;
  local_50 = 0;
  local_30 = 0;
  local_2c = 0x3f800000;
  param_1 = param_1 / (float)DAT_1407fba58;
  local_68[5] = param_4 / (float)DAT_1407fba5c;
  local_68[0] = param_3 / (float)DAT_1407fba58;
  param_2 = param_2 / (float)DAT_1407fba5c;
  local_38 = ((param_1 + param_1) - 1.0) + local_68[0];
  local_34 = (1.0 - (param_2 + param_2)) - local_68[5];
  glLineWidth();
  FUN_140316ca0(local_68,param_5);
  return;
}



/* 140317fc0  FUN_140317fc0  size=897 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 897 bytes, 173 instrs, 9 branches; api: glDisable (OPENGL32.DLL),
   glViewport (OPENGL32.DLL); resolves: Glow; text: "Height" "Norm" "Diff" "Glow"; callers: 2,
   callees: 10 */

void FUN_140317fc0(undefined8 param_1,char param_2)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 *in_stack_ffffffffffffff28;
  uint in_stack_ffffffffffffff30;
  wchar_t *local_b8 [4];
  undefined *local_98 [18];
  
  if (param_2 == '\0') {
    glDisable(0xbe2);
    fVar4 = (float)glViewport(0,0,DAT_1407fba58,DAT_1407fba5c);
  }
  else {
    fVar4 = DAT_1407fb840 * DAT_140c7a394;
    _DAT_140c7a388 = DAT_1407fb844 * DAT_140c7a394;
    _DAT_140c7a38c = DAT_1407fb848 * DAT_140c7a394;
    _DAT_140c7a390 = DAT_1407fb84c * DAT_140c7a394;
    _DAT_140c7a384 = fVar4;
  }
  uVar5 = FUN_14018cb30(fVar4,param_2);
  uVar5 = FUN_14018a9f0(uVar5,param_2);
  FUN_140194180(uVar5,0x40000000,0,param_2);
  FUN_1401782a0(&DAT_14082acd0,0x40000000,0x3fa00000,param_2);
  uVar5 = FUN_1401782a0(&DAT_14082afb0,0x40400000,0x3fa00000,param_2);
  FUN_1402ef930(uVar5,0x40880000,0x3fa00000,param_2);
  pcVar2 = &DAT_140e7feb0;
  if (DAT_140e7fea8 != (char *)0x0) {
    pcVar2 = DAT_140e7fea8;
  }
  if ((*pcVar2 != '\0') &&
     (cVar1 = (**(code **)(DAT_14086bcc0 + 0x40))(&DAT_14086bcc0), cVar1 != '\0')) {
    fVar4 = (float)FUN_1405eb2b0((float)DAT_1407fba58 / 1280.0 + (float)DAT_1407fba58 / 1280.0 + 0.5
                                );
    fVar4 = fVar4 * 0.5 * 86.0;
    if ((float)DAT_140871158 <= fVar4) {
      fVar4 = (float)DAT_140871158;
    }
    fVar8 = fVar4;
    if (DAT_140872278 != '\0') {
      fVar8 = fVar4 * 0.5;
    }
    local_98[0] = &DAT_140871f30;
    local_98[1] = &DAT_140871fd8;
    local_98[2] = &DAT_140872080;
    local_98[3] = &DAT_140872128;
    local_b8[0] = L"Height";
    local_b8[1] = L"Norm";
    local_b8[2] = L"Diff";
    local_b8[3] = L"Glow";
    fVar7 = fVar4 * 2.5;
    fVar6 = fVar4 + fVar4;
    if (param_2 != '\0') {
      fVar6 = fVar6 + 10.0;
      fVar7 = fVar7 + 10.0;
      _DAT_140c7a384 = DAT_1407fb840 * DAT_140c7a394;
      _DAT_140c7a388 = DAT_1407fb844 * DAT_140c7a394;
      _DAT_140c7a38c = DAT_1407fb848 * DAT_140c7a394;
      _DAT_140c7a390 = DAT_1407fb84c * DAT_140c7a394;
    }
    lVar3 = 0;
    do {
      if (param_2 == '\0') {
        in_stack_ffffffffffffff30 = 0;
        FUN_140317c90(fVar6,fVar7,fVar4,fVar8,
                      (ulonglong)in_stack_ffffffffffffff28 & 0xffffffff00000000,0,0,
                      *(undefined4 *)(*(longlong *)((longlong)local_b8 + lVar3 + 0x20) + 4));
        in_stack_ffffffffffffff28 = &DAT_1407fb7e0;
        FUN_140317ee0(fVar6 + 1.0,fVar7 + 1.0,fVar4 - 1.0,fVar8 - 1.0,&DAT_1407fb7e0);
      }
      else {
        in_stack_ffffffffffffff28 = *(undefined4 **)((longlong)local_b8 + lVar3);
        in_stack_ffffffffffffff30 = in_stack_ffffffffffffff30 & 0xffffff00;
        FUN_140207370(&DAT_14087a0c0,fVar6 * DAT_14087a234,fVar7 * DAT_14087a234,0x7e967699,
                      in_stack_ffffffffffffff28,in_stack_ffffffffffffff30);
      }
      lVar3 = lVar3 + 8;
      fVar6 = fVar6 + fVar4;
    } while (lVar3 < 0x20);
  }
  FUN_140318350(param_1,param_2);
  return;
}



/* 140318350  FUN_140318350  size=2643 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 2643 bytes, 512 instrs, 38 branches; api: glEnable (OPENGL32.DLL);
   text: "Bloom (mip %1.2f)" "Depth" "Test" "fboTest (mip %1.2f)" "Height" "Normal"; callers: 1,
   callees: 14 */

void FUN_140318350(longlong param_1,char param_2)

{
  longlong lVar1;
  char cVar2;
  float *pfVar3;
  char *pcVar4;
  int *piVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_198 [32];
  wchar_t *local_178;
  uint local_170;
  undefined4 local_168;
  undefined4 local_160;
  float local_158;
  undefined4 local_150;
  float local_148;
  float local_144;
  undefined8 uStack_134;
  undefined8 uStack_12c;
  undefined8 uStack_120;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulonglong local_c8;
  
  local_c8 = DAT_140759980 ^ (ulonglong)auStack_198;
  pcVar4 = &DAT_140e7f398;
  if (DAT_140e7f390 != (char *)0x0) {
    pcVar4 = DAT_140e7f390;
  }
  fVar10 = (float)DAT_1407fba5c;
  fVar12 = (float)DAT_1407fba58 * 0.25;
  fVar11 = fVar10 * 0.25;
  if ((*pcVar4 != '\0') && (*(longlong *)(param_1 + 0x7b40) != 0)) {
    fVar10 = fVar10 - fVar11;
    if (param_2 == '\0') {
      local_150 = *(undefined4 *)(*(longlong *)(param_1 + 0x7b40) + 0x1c0);
      pfVar3 = &DAT_140e800b0;
      if (DAT_140e800a8 != (float *)0x0) {
        pfVar3 = DAT_140e800a8;
      }
      local_158 = *pfVar3;
      local_160 = 0x3f800000;
      local_168 = 0x3f800000;
      local_170 = 0;
      local_178 = (wchar_t *)((ulonglong)local_178 & 0xffffffff00000000);
      FUN_140310160(local_150,pfVar3,fVar12,fVar11);
      local_178 = (wchar_t *)&DAT_1407fb850;
      FUN_140317ee0();
    }
    else {
      if (DAT_140e800a8 == (float *)0x0) {
        fVar6 = DAT_140e800b0;
      }
      else {
        fVar6 = *DAT_140e800a8;
      }
      local_178 = (wchar_t *)(double)fVar6;
      FUN_14020cf90(&DAT_14087a0c0,0x40800000,DAT_14087a230 * 4.0 + fVar10,L"Bloom (mip %1.2f)");
    }
  }
  pcVar4 = &DAT_140e7f490;
  if (DAT_140e7f488 != (char *)0x0) {
    pcVar4 = DAT_140e7f488;
  }
  if ((*pcVar4 != '\0') && (lVar1 = *(longlong *)(param_1 + 0x7b40), lVar1 != 0)) {
    fVar10 = fVar10 - fVar11;
    if (param_2 == '\0') {
      if (*(int *)(lVar1 + 0x48) == 0) {
        fVar7 = 0.0 / (float)DAT_1407fba58;
        local_148 = fVar12 / (float)DAT_1407fba58;
        local_144 = fVar11 / (float)DAT_1407fba5c;
        fVar6 = fVar10 / (float)DAT_1407fba5c;
        fVar8 = ((fVar7 + fVar7) - 1.0) + local_148;
        fVar9 = (1.0 - (fVar6 + fVar6)) - local_144;
        (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)(lVar1 + 0x3c));
        cVar2 = FUN_1405d2f90(&DAT_1407ede00);
        fVar7 = local_144;
        fVar6 = local_148;
        if (cVar2 != '\0') {
          uStack_12c = 0;
          uStack_134 = 0;
          uStack_100 = 0;
          uStack_fc = 0x3f800000;
          uStack_120 = 0;
          local_f8 = _DAT_1407fb840;
          uStack_f0 = _DAT_1407fb848;
          pfVar3 = (float *)FUN_140195db0();
          *pfVar3 = fVar6;
          pfVar3[1] = 0.0;
          pfVar3[2] = 0.0;
          pfVar3[3] = 0.0;
          pfVar3[4] = 0.0;
          pfVar3[5] = fVar7;
          pfVar3[6] = 0.0;
          pfVar3[7] = 0.0;
          pfVar3[8] = 0.0;
          pfVar3[9] = 0.0;
          pfVar3[10] = 1.0;
          pfVar3[0xb] = 0.0;
          pfVar3[0xc] = fVar8;
          pfVar3[0xd] = fVar9;
          pfVar3[0xe] = 0.0;
          pfVar3[0xf] = 1.0;
          *(undefined8 *)(pfVar3 + 0x10) = local_f8;
          *(undefined8 *)(pfVar3 + 0x12) = uStack_f0;
          pfVar3[0x14] = 0.0;
          pfVar3[0x15] = 0.0;
          pfVar3[0x16] = 0.0;
          pfVar3[0x17] = 0.0;
          pfVar3[0x18] = 0.0;
          pfVar3[0x19] = 0.0;
          pfVar3[0x1a] = 1.0;
          pfVar3[0x1b] = 1.0;
          (*DAT_1408026a0)(DAT_1407eddc0);
          FUN_140331400(&DAT_140e6349c);
          FUN_1402d3300(&DAT_1407eddc0);
        }
      }
      local_178 = (wchar_t *)&DAT_1407fb850;
      FUN_140317ee0();
    }
    else {
      FUN_14020cf90(&DAT_14087a0c0,0x40800000,DAT_14087a230 * 4.0 + fVar10,L"Depth");
    }
  }
  pcVar4 = &DAT_140e7f588;
  if (DAT_140e7f580 != (char *)0x0) {
    pcVar4 = DAT_140e7f580;
  }
  if (*pcVar4 != '\0') {
    fVar10 = fVar10 - fVar11;
    if (param_2 == '\0') {
      local_150 = DAT_1419b2ce4;
      pfVar3 = &DAT_140e800b0;
      if (DAT_140e800a8 != (float *)0x0) {
        pfVar3 = DAT_140e800a8;
      }
      local_158 = *pfVar3;
      local_160 = 0x3f800000;
      local_168 = 0x3f800000;
      local_170 = 0;
      local_178 = (wchar_t *)((ulonglong)local_178 & 0xffffffff00000000);
      FUN_140310160(DAT_1419b2ce4,pfVar3,fVar12,fVar11);
      local_178 = (wchar_t *)&DAT_1407fb830;
      FUN_140317ee0();
    }
    else {
      FUN_14020cf90(&DAT_14087a0c0,0x40800000,DAT_14087a230 * 4.0 + fVar10,L"Test");
    }
  }
  if (*(longlong *)(param_1 + 0x9210) != 0) {
    if (param_2 == '\0') {
      local_150 = *(undefined4 *)(*(longlong *)(param_1 + 0x9210) + 0x50);
      pfVar3 = &DAT_140e800b0;
      if (DAT_140e800a8 != (float *)0x0) {
        pfVar3 = DAT_140e800a8;
      }
      local_158 = *pfVar3;
      local_160 = 0x3f800000;
      local_168 = 0x3f800000;
      local_170 = 0;
      local_178 = (wchar_t *)((ulonglong)local_178 & 0xffffffff00000000);
      FUN_140310160(local_150,pfVar3,fVar12,fVar11);
      local_178 = (wchar_t *)&DAT_1407fb840;
      FUN_140317ee0();
    }
    else {
      if (DAT_140e800a8 == (float *)0x0) {
        fVar12 = DAT_140e800b0;
      }
      else {
        fVar12 = *DAT_140e800a8;
      }
      local_178 = (wchar_t *)(double)fVar12;
      FUN_14020cf90(&DAT_14087a0c0,0x40800000,DAT_14087a230 * 4.0 + (fVar10 - fVar11),
                    L"fboTest (mip %1.2f)");
      *(undefined8 *)(param_1 + 0x9210) = 0;
    }
  }
  pcVar4 = &DAT_140e7f0b0;
  if (DAT_140e7f0a8 != (char *)0x0) {
    pcVar4 = DAT_140e7f0a8;
  }
  if ((*pcVar4 != '\0') && (*(longlong *)(param_1 + 0x7b40) != 0)) {
    local_170 = CONCAT31(local_170._1_3_,param_2);
    local_178 = (wchar_t *)CONCAT44(local_178._4_4_,fVar11 * 0.5);
    FUN_140318db0(param_1);
    if (param_2 == '\0') {
      local_178 = (wchar_t *)&DAT_1407fb850;
      FUN_140317ee0();
    }
  }
  pcVar4 = &DAT_140e81f38;
  if (DAT_140e81f30 != (char *)0x0) {
    pcVar4 = DAT_140e81f30;
  }
  if (*pcVar4 == '\0') {
    if (param_2 != '\0') goto LAB_140318b01;
  }
  else {
    local_170 = CONCAT31(local_170._1_3_,param_2);
    local_178 = (wchar_t *)CONCAT44(local_178._4_4_,fVar11 * 0.5);
    FUN_14020d050();
    if (param_2 != '\0') goto LAB_140318b01;
    local_178 = (wchar_t *)&DAT_1407fb830;
    FUN_140317ee0();
  }
  pcVar4 = &DAT_140e7fdb8;
  if (DAT_140e7fdb0 != (char *)0x0) {
    pcVar4 = DAT_140e7fdb0;
  }
  if (*pcVar4 != '\0') {
    pcVar4 = *(char **)(param_1 + 0x2d48);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = (char *)(param_1 + 0x2d50);
    }
    if ((*pcVar4 != '\0') && (*(char *)(param_1 + 0x1d4d) != '\0')) {
      piVar5 = *(int **)(param_1 + 0x150);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)(param_1 + 0x158);
      }
      if (*piVar5 == 2) {
        local_170 = *(uint *)(param_1 + 0x91f8);
        pfVar3 = &DAT_140e800b0;
        if (DAT_140e800a8 != (float *)0x0) {
          pfVar3 = DAT_140e800a8;
        }
        local_178 = (wchar_t *)CONCAT44(local_178._4_4_,*pfVar3);
        FUN_1403176b0();
        local_178 = (wchar_t *)&DAT_1407fb800;
        FUN_140317ee0();
      }
    }
  }
LAB_140318b01:
  if (DAT_14080b608 == 2) {
    if (param_2 != '\0') {
      local_170 = local_170 & 0xffffff00;
      local_178 = L"Height";
      fVar12 = (float)DAT_140e61ff8 + 50.0;
      fVar11 = (float)DAT_140e61ff8 + 10.0;
      _DAT_140c7a384 = DAT_140c7a394;
      _DAT_140c7a388 = DAT_140c7a394;
      _DAT_140c7a38c = DAT_140c7a394;
      _DAT_140c7a390 = DAT_140c7a394;
      FUN_140207370(&DAT_14087a0c0,DAT_14087a234 * 50.0,fVar12 * DAT_14087a234,0x7e967699);
      local_170 = local_170 & 0xffffff00;
      local_178 = L"Normal";
      FUN_140207370(&DAT_14087a0c0,(fVar11 + 50.0) * DAT_14087a234,fVar12 * DAT_14087a234,0x7e967699
                   );
      local_170 = local_170 & 0xffffff00;
      fVar10 = fVar11 + 50.0 + fVar11;
      local_178 = L"Diffuse";
      FUN_140207370(&DAT_14087a0c0,fVar10 * DAT_14087a234,fVar12 * DAT_14087a234,0x7e967699);
      local_170 = local_170 & 0xffffff00;
      local_178 = L"Roughness";
      FUN_140207370(&DAT_14087a0c0,(fVar10 + fVar11) * DAT_14087a234,fVar12 * DAT_14087a234,
                    0x7e967699);
      local_170 = local_170 & 0xffffff00;
      local_178 = L"Emission";
      FUN_140207370(&DAT_14087a0c0);
      local_170 = local_170 & 0xffffff00;
      local_178 = L"Detail normal";
      FUN_140207370(&DAT_14087a0c0);
      local_170 = local_170 & 0xffffff00;
      local_178 = L"Detail diffuse";
      FUN_140207370(&DAT_14087a0c0);
      return;
    }
    FUN_14033fb80();
  }
  else if (param_2 != '\0') {
    return;
  }
  glEnable(0xbe2);
  return;
}



/* 140318db0  FUN_140318db0  size=1530 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1530 bytes, 291 instrs, 16 branches; text: "Frame histogram" "Histogram sum
   %7.5g" "log2 %g%% lum %7.5g" "log2 50%% lum %7.5g" "log2 trgt lum %7.5g" "seShader::Unbind";
   callers: 1, callees: 12 */

void FUN_140318db0(longlong param_1,undefined8 param_2,float param_3,float param_4,float param_5,
                  char param_6)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  char cVar4;
  float *pfVar5;
  longlong lVar6;
  char *pcVar7;
  float fVar8;
  undefined1 auVar9 [12];
  undefined1 in_XMM1 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  undefined1 auStack_158 [32];
  wchar_t *local_138;
  double local_130;
  float local_128;
  float local_124;
  undefined8 uStack_114;
  undefined8 uStack_10c;
  undefined8 uStack_100;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  float local_d8;
  float fStack_d4;
  float fStack_d0;
  float fStack_cc;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  ulonglong local_b8;
  
  local_b8 = DAT_140759980 ^ (ulonglong)auStack_158;
  auVar11._4_4_ = in_XMM1._4_4_;
  auVar11._8_4_ = in_XMM1._8_4_;
  auVar11._12_4_ = in_XMM1._12_4_;
  if (param_6 == '\0') {
    cVar4 = FUN_1405d2f90(&DAT_1407eeb00);
    if (cVar4 != '\0') {
      fVar17 = in_XMM1._0_4_ / (float)DAT_1407fba58;
      param_3 = param_3 / (float)DAT_1407fba5c;
      param_4 = param_4 / (float)DAT_1407fba58;
      param_5 = param_5 / (float)DAT_1407fba5c;
      (*(code *)PTR_FUN_14075f6a8)
                (0x84c0,0xde1,*(undefined4 *)(*(longlong *)(param_1 + 0x7b40) + 0x290));
      fVar15 = (float)FUN_1405ebd60();
      fVar16 = (float)FUN_1405ebd60();
      if (DAT_1419b8340 == (float *)0x0) {
        fVar20 = DAT_1419b8348;
      }
      else {
        fVar20 = *DAT_1419b8340;
      }
      if (DAT_1419b8470 == (float *)0x0) {
        fVar19 = DAT_1419b8478;
      }
      else {
        fVar19 = *DAT_1419b8470;
      }
      fVar19 = fVar19 - fVar20;
      pfVar5 = (float *)&DAT_1419b8218;
      if (DAT_1419b8210 != (float *)0x0) {
        pfVar5 = DAT_1419b8210;
      }
      fVar8 = (float)FUN_1405ebd60(DAT_140e67364 / *pfVar5);
      local_128 = (-fVar8 - fVar20) / fVar19;
      local_124 = fVar15 / fVar19 + local_128;
      local_128 = fVar16 / fVar19 + local_128;
      fVar15 = (float)FUN_1405ebd60();
      local_d8 = local_128;
      pcVar7 = &DAT_140e7f1a8;
      if (DAT_140e7f1a0 != (char *)0x0) {
        pcVar7 = DAT_140e7f1a0;
      }
      fStack_d4 = local_124;
      uStack_10c = 0;
      uStack_e0 = 0;
      uStack_dc = 0x3f800000;
      uStack_100 = 0;
      uStack_114 = 0;
      fVar16 = (float)DAT_140e673fc;
      fStack_d0 = (float)DAT_140e673f4 * 0.00390625;
      fStack_cc = (float)DAT_140e673f8 * 0.00390625;
      auVar11 = ZEXT416((uint)fStack_cc);
      if (*pcVar7 == '\0') {
        fVar18 = 0.01;
      }
      else {
        fVar18 = 1.0 / _DAT_140e673d0;
      }
      uStack_c0 = 0;
      pfVar5 = (float *)FUN_140195db0(fStack_d0,0x60,0);
      auVar1._4_8_ = auVar11._8_8_;
      auVar1._0_4_ = uStack_c4;
      auVar12._0_8_ = auVar1._0_8_ << 0x20;
      auVar12._8_4_ = uStack_c0;
      auVar12._12_4_ = uStack_bc;
      *pfVar5 = param_4;
      pfVar5[1] = 0.0;
      pfVar5[2] = 0.0;
      pfVar5[3] = 0.0;
      pfVar5[4] = 0.0;
      pfVar5[5] = param_5;
      pfVar5[6] = 0.0;
      pfVar5[7] = 0.0;
      pfVar5[8] = 0.0;
      pfVar5[9] = 0.0;
      pfVar5[10] = 1.0;
      pfVar5[0xb] = 0.0;
      auVar2._4_8_ = auVar12._8_8_;
      auVar2._0_4_ = fVar16 * 0.00390625;
      auVar13._0_8_ = auVar2._0_8_ << 0x20;
      auVar13._8_4_ = uStack_c0;
      auVar13._12_4_ = uStack_bc;
      pfVar5[0xc] = ((fVar17 + fVar17) - 1.0) + param_4;
      pfVar5[0xd] = (1.0 - (param_3 + param_3)) - param_5;
      pfVar5[0xe] = 0.0;
      pfVar5[0xf] = 1.0;
      auVar3._4_8_ = auVar13._8_8_;
      auVar3._0_4_ = fVar16 * 0.00390625;
      auVar9._0_8_ = auVar3._0_8_ << 0x20;
      auVar9._8_4_ = ((fVar15 + -fVar8) - fVar20) / fVar19;
      *(ulonglong *)(pfVar5 + 0x10) = CONCAT44(fStack_d4,local_d8);
      *(ulonglong *)(pfVar5 + 0x12) = CONCAT44(fStack_cc,fStack_d0);
      auVar14._0_8_ = auVar9._4_8_;
      auVar14._8_4_ = uStack_c0;
      auVar14._12_4_ = fVar18;
      *(undefined1 (*) [16])(pfVar5 + 0x14) = auVar14;
      (*DAT_1408026a0)(DAT_1407eeac0);
      FUN_140331400(&DAT_140e6349c);
      if ((DAT_1407eead0 & 4) != 0) {
        DAT_1407eead0 = DAT_1407eead0 & 0xfffffffb;
      }
      FUN_14030fb00(L"seShader::Unbind");
      if ((DAT_1407eead0 & 0x10) != 0) {
        lVar6 = FUN_1402d2860(&DAT_1407eeac0);
        if (lVar6 != DAT_1407eeaf8) {
          DAT_1407eeaf8 = lVar6;
          FUN_1402cc690(&DAT_1407eeac0);
          DAT_1407eeb08 = DAT_1407eeb08 & 0xf8000008 | 8;
          FUN_1402cd450(&DAT_1407eeac0);
        }
        DAT_1407eead0 = DAT_1407eead0 & 0xffffffef;
      }
    }
  }
  else {
    fVar16 = in_XMM1._0_4_ + 4.0;
    fVar17 = DAT_14087a230 * 16.0;
    local_130 = (double)((ulonglong)local_130 & 0xffffffffffffff00);
    local_138 = L"Frame histogram";
    auVar11._0_4_ = fVar16;
    auVar10._4_12_ = auVar11._4_12_;
    auVar10._0_4_ = fVar16 * DAT_14087a234;
    fVar15 = (4.0 - fVar17) + param_3 + fVar17;
    FUN_140207370(&DAT_14087a0c0,auVar10._0_8_,fVar15 * DAT_14087a234,0x7e967699);
    fVar15 = fVar15 + fVar17;
    local_138 = (wchar_t *)(double)DAT_140e673cc;
    FUN_14020cf90(&DAT_14087a0c0,fVar16,fVar15,L"Histogram sum\t%7.5g");
    local_130 = (double)DAT_140e673d4;
    if (DAT_1419b8930 == (float *)0x0) {
      fVar20 = DAT_1419b8938;
    }
    else {
      fVar20 = *DAT_1419b8930;
    }
    fVar15 = fVar15 + fVar17;
    local_138 = (wchar_t *)(double)fVar20;
    FUN_14020cf90(&DAT_14087a0c0,fVar16,fVar15,L"log2 %g%% lum\t%7.5g");
    local_130 = (double)DAT_140e673d8;
    if (DAT_1419b8a60 == (float *)0x0) {
      fVar20 = DAT_1419b8a68;
    }
    else {
      fVar20 = *DAT_1419b8a60;
    }
    fVar15 = fVar15 + fVar17;
    local_138 = (wchar_t *)(double)fVar20;
    FUN_14020cf90(&DAT_14087a0c0,fVar16,fVar15,L"log2 %g%% lum\t%7.5g");
    fVar15 = fVar15 + fVar17;
    local_138 = (wchar_t *)(double)DAT_140e673e4;
    FUN_14020cf90(&DAT_14087a0c0,fVar16,fVar15,L"log2 50%% lum\t%7.5g");
    local_138 = (wchar_t *)(double)DAT_140e673e8;
    FUN_14020cf90(&DAT_14087a0c0,fVar16,fVar17 + fVar15,L"log2 trgt lum\t%7.5g");
  }
  return;
}



/* 1403193b0  FUN_1403193b0  size=2717 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 2717 bytes, 558 instrs, 84 branches; api: glBlendFunc (OPENGL32.DLL),
   glViewport (OPENGL32.DLL), glDrawBuffer (OPENGL32.DLL); text: "RenderInterfaceTime"
   "sePerfCounterStorage::StartCounter(): Attempt to start already running..."; callers: 1, callees:
   16 */

void FUN_1403193b0(undefined8 param_1,undefined8 param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  int iVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  longlong lVar18;
  char cVar19;
  int *piVar20;
  float *pfVar21;
  int *piVar22;
  undefined4 *puVar23;
  char *pcVar24;
  undefined4 uVar25;
  longlong lVar26;
  int iVar27;
  float fVar28;
  undefined4 uVar29;
  float fVar30;
  float fVar31;
  float fVar32;
  undefined1 auStack_198 [32];
  float local_178;
  undefined4 uStack_174;
  float fStack_170;
  float fStack_16c;
  float local_168;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float fStack_13c;
  float fStack_ec;
  ulonglong local_c8;
  
  lVar18 = DAT_14080b510;
  local_c8 = DAT_140759980 ^ (ulonglong)auStack_198;
  if (DAT_140807ed4 != '\0') {
    if (DAT_14079a390 == '\0') {
      lVar26 = (longlong)DAT_14079a388;
      if (*(longlong *)(&DAT_141a0be88 + lVar26 * 8) == 0) {
        _DAT_14079a3d0 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_14079a3d0 = *(undefined8 *)(&DAT_141a0be88 + lVar26 * 8);
      }
      _DAT_14079a3d8 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar26 * 8) = &PTR_s_RenderInterfaceTime_14079a380;
      FUN_1401e2790(&PTR_s_RenderInterfaceTime_14079a380);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_RenderInterfaceTime_14079a380);
    }
  }
  piVar22 = *(int **)(lVar18 + 0x150);
  if (piVar22 == (int *)0x0) {
    piVar22 = (int *)(lVar18 + 0x158);
  }
  piVar20 = *(int **)(lVar18 + 0x280);
  iVar27 = *piVar22;
  if (piVar20 == (int *)0x0) {
    piVar20 = (int *)(lVar18 + 0x288);
  }
  pcVar24 = *(char **)(lVar18 + 0x1e78);
  iVar8 = *piVar20;
  if (pcVar24 == (char *)0x0) {
    pcVar24 = (char *)(lVar18 + 0x1e80);
  }
  if ((*pcVar24 == '\0') || (1 < iVar8 - 3U)) {
    (*DAT_1408043f8)(0x8d40,0);
    glBlendFunc(1,0x303);
    if (iVar8 == 1) {
      if (DAT_141a0ac78 != (longlong *)0x0) {
        (**(code **)(*DAT_141a0ac78 + 0x58))();
      }
      goto LAB_140319e0b;
    }
    if (((iVar8 == 2) || (iVar8 == 3)) || (iVar8 == 4)) {
      uVar25 = *(undefined4 *)(lVar18 + 0x3b00);
      uVar29 = FUN_1405f3b80(lVar18 + 0x7b50,&DAT_1419d46d0,0x1658);
      piVar22 = *(int **)(lVar18 + 0x280);
      if (piVar22 == (int *)0x0) {
        piVar22 = (int *)(lVar18 + 0x288);
      }
      pcVar24 = *(char **)(lVar18 + 0x1e78);
      iVar27 = *piVar22;
      if (pcVar24 == (char *)0x0) {
        pcVar24 = (char *)(lVar18 + 0x1e80);
      }
      if ((*pcVar24 != '\0') && (iVar27 - 3U < 2)) {
        iVar27 = 0;
      }
      FUN_140373150(uVar29,1,iVar27);
      DAT_140eb2780 = param_2;
      FUN_140373330(&DAT_140eac970,0x3f800000,uVar25);
      piVar22 = *(int **)(lVar18 + 0x150);
      if (piVar22 == (int *)0x0) {
        piVar22 = (int *)(lVar18 + 0x158);
      }
      if (*piVar22 == 0) {
        piVar22 = *(int **)(lVar18 + 0x280);
        if (piVar22 == (int *)0x0) {
          piVar22 = (int *)(lVar18 + 0x288);
        }
        if (*piVar22 != 0) goto LAB_140319d1d;
      }
      else {
LAB_140319d1d:
        FUN_1405f3b80(&DAT_1419d46d0,lVar18 + 0x7b50,0x1658);
      }
      uVar25 = *(undefined4 *)(lVar18 + 0x3dc0);
      uVar29 = FUN_1405f3b80(lVar18 + 0x7b50,&DAT_1419d46d0,0x1658);
      piVar22 = *(int **)(lVar18 + 0x280);
      if (piVar22 == (int *)0x0) {
        piVar22 = (int *)(lVar18 + 0x288);
      }
      pcVar24 = *(char **)(lVar18 + 0x1e78);
      iVar27 = *piVar22;
      if (pcVar24 == (char *)0x0) {
        pcVar24 = (char *)(lVar18 + 0x1e80);
      }
      if ((*pcVar24 != '\0') && (iVar27 - 3U < 2)) {
        iVar27 = 0;
      }
      FUN_140373150(uVar29,0,iVar27);
      DAT_140eb2780 = param_2;
      FUN_140373330(&DAT_140eac970,0x3f800000,uVar25);
      piVar22 = *(int **)(lVar18 + 0x150);
      if (piVar22 == (int *)0x0) {
        piVar22 = (int *)(lVar18 + 0x158);
      }
      if (*piVar22 == 0) {
        piVar22 = *(int **)(lVar18 + 0x280);
        if (piVar22 == (int *)0x0) {
          piVar22 = (int *)(lVar18 + 0x288);
        }
        iVar27 = *piVar22;
        goto joined_r0x000140319ddc;
      }
    }
    else {
      if (iVar8 != 5) goto LAB_140319520;
      if (DAT_140807c35 == '\0') {
        piVar22 = *(int **)(lVar18 + 0x280);
        if (piVar22 == (int *)0x0) {
          piVar22 = (int *)(lVar18 + 0x288);
        }
        puVar23 = (undefined4 *)(lVar18 + 0x3840);
        if (*piVar22 != 0) {
          puVar23 = (undefined4 *)(lVar18 + 0x3b00);
        }
        uVar25 = *puVar23;
        uVar29 = FUN_1405f3b80(lVar18 + 0x7b50,&DAT_1419d46d0,0x1658);
        piVar22 = *(int **)(lVar18 + 0x280);
        if (piVar22 == (int *)0x0) {
          piVar22 = (int *)(lVar18 + 0x288);
        }
        pcVar24 = *(char **)(lVar18 + 0x1e78);
        iVar27 = *piVar22;
        if (pcVar24 == (char *)0x0) {
          pcVar24 = (char *)(lVar18 + 0x1e80);
        }
        if ((*pcVar24 != '\0') && (iVar27 - 3U < 2)) {
          iVar27 = 0;
        }
        FUN_140373150(uVar29,0,iVar27);
      }
      else {
        glDrawBuffer(0x402);
        piVar22 = *(int **)(lVar18 + 0x280);
        if (piVar22 == (int *)0x0) {
          piVar22 = (int *)(lVar18 + 0x288);
        }
        puVar23 = (undefined4 *)(lVar18 + 0x3840);
        if (*piVar22 != 0) {
          puVar23 = (undefined4 *)(lVar18 + 0x3b00);
        }
        uVar25 = *puVar23;
        uVar29 = FUN_1405f3b80(lVar18 + 0x7b50,&DAT_1419d46d0,0x1658);
        piVar22 = *(int **)(lVar18 + 0x280);
        if (piVar22 == (int *)0x0) {
          piVar22 = (int *)(lVar18 + 0x288);
        }
        pcVar24 = *(char **)(lVar18 + 0x1e78);
        iVar27 = *piVar22;
        if (pcVar24 == (char *)0x0) {
          pcVar24 = (char *)(lVar18 + 0x1e80);
        }
        if ((*pcVar24 != '\0') && (iVar27 - 3U < 2)) {
          iVar27 = 0;
        }
        FUN_140373150(uVar29,0,iVar27);
        DAT_140eb2780 = param_2;
        FUN_140373330(&DAT_140eac970,0x3f800000,uVar25);
        piVar22 = *(int **)(lVar18 + 0x150);
        if (piVar22 == (int *)0x0) {
          piVar22 = (int *)(lVar18 + 0x158);
        }
        if (*piVar22 == 0) {
          piVar22 = *(int **)(lVar18 + 0x280);
          if (piVar22 == (int *)0x0) {
            piVar22 = (int *)(lVar18 + 0x288);
          }
          if (*piVar22 != 0) goto LAB_140319ae4;
        }
        else {
LAB_140319ae4:
          FUN_1405f3b80(&DAT_1419d46d0,lVar18 + 0x7b50,0x1658);
        }
        glDrawBuffer(0x403);
        piVar22 = *(int **)(lVar18 + 0x280);
        if (piVar22 == (int *)0x0) {
          piVar22 = (int *)(lVar18 + 0x288);
        }
        puVar23 = (undefined4 *)(lVar18 + 0x3840);
        if (*piVar22 != 0) {
          puVar23 = (undefined4 *)(lVar18 + 0x3b00);
        }
        uVar25 = *puVar23;
        uVar29 = FUN_1405f3b80(lVar18 + 0x7b50,&DAT_1419d46d0,0x1658);
        piVar22 = *(int **)(lVar18 + 0x280);
        if (piVar22 == (int *)0x0) {
          piVar22 = (int *)(lVar18 + 0x288);
        }
        pcVar24 = *(char **)(lVar18 + 0x1e78);
        iVar27 = *piVar22;
        if (pcVar24 == (char *)0x0) {
          pcVar24 = (char *)(lVar18 + 0x1e80);
        }
        if ((*pcVar24 != '\0') && (iVar27 - 3U < 2)) {
          iVar27 = 0;
        }
        FUN_140373150(uVar29,0,iVar27);
      }
      DAT_140eb2780 = param_2;
      FUN_140373330(&DAT_140eac970,0x3f800000,uVar25);
      piVar22 = *(int **)(lVar18 + 0x150);
      if (piVar22 == (int *)0x0) {
        piVar22 = (int *)(lVar18 + 0x158);
      }
      if (*piVar22 == 0) {
        piVar22 = *(int **)(lVar18 + 0x280);
        if (piVar22 == (int *)0x0) {
          piVar22 = (int *)(lVar18 + 0x288);
        }
        iVar27 = *piVar22;
joined_r0x000140319ddc:
        if (iVar27 == 0) goto LAB_140319e0b;
      }
    }
    FUN_1405f3b80(&DAT_1419d46d0,lVar18 + 0x7b50,0x1658);
    goto LAB_140319e0b;
  }
  (*DAT_1408043f8)(0x8d40,0);
  glBlendFunc(1,0x303);
LAB_140319520:
  piVar22 = *(int **)(lVar18 + 0x150);
  if (piVar22 == (int *)0x0) {
    piVar22 = (int *)(lVar18 + 0x158);
  }
  if (*piVar22 == 2) {
    pcVar24 = *(char **)(lVar18 + 0x2d48);
    if (pcVar24 == (char *)0x0) {
      pcVar24 = (char *)(lVar18 + 0x2d50);
    }
    if (*pcVar24 != '\0') goto LAB_140319550;
  }
  else {
LAB_140319550:
    if (iVar27 == 2) {
      pcVar24 = (char *)(lVar18 + 0x2428);
      if (*(char **)(lVar18 + 0x2420) != (char *)0x0) {
        pcVar24 = *(char **)(lVar18 + 0x2420);
      }
      if (*pcVar24 != '\0') {
        FUN_1402ffaa0(lVar18 + 0x91a8,3);
        glViewport(0,0,DAT_1407fba58,DAT_1407fba5c);
      }
      cVar19 = FUN_1405d2f90(&DAT_1407ef160);
      if (cVar19 != '\0') {
        pcVar24 = *(char **)(lVar18 + 0x2e40);
        if (pcVar24 == (char *)0x0) {
          pcVar24 = (char *)(lVar18 + 0x2e48);
        }
        fVar32 = -1.0;
        fVar30 = 1.0;
        if (*pcVar24 == '\0') {
          fVar31 = -1.0;
        }
        else {
          fVar31 = 1.0;
        }
        pcVar24 = *(char **)(lVar18 + 0x2f38);
        if (pcVar24 == (char *)0x0) {
          pcVar24 = (char *)(lVar18 + 0x2f40);
        }
        if (*pcVar24 != '\0') {
          fVar32 = 1.0;
        }
        dVar9 = (double)FUN_140328a50(lVar18);
        pfVar21 = *(float **)(lVar18 + 0x33d0);
        if (pfVar21 == (float *)0x0) {
          pfVar21 = (float *)(lVar18 + 0x33d8);
        }
        fVar1 = *(float *)(lVar18 + 0x34e0);
        fVar2 = *(float *)(lVar18 + 0x34e4);
        local_158 = (float)(dVar9 * 0.5 * 0.017453292519943295);
        fStack_154 = *pfVar21;
        pfVar21 = *(float **)(lVar18 + 0x32a0);
        fStack_14c = local_168;
        fStack_150 = local_168;
        dVar9 = *(double *)(lVar18 + 0x8f20);
        if (pfVar21 == (float *)0x0) {
          fVar28 = *(float *)(lVar18 + 0x32a8);
          pfVar21 = (float *)(lVar18 + 0x32a8);
        }
        else {
          fVar28 = *pfVar21;
        }
        fVar3 = *(float *)(lVar18 + 0x352c);
        fVar4 = *pfVar21;
        fStack_13c = fStack_16c;
        fStack_ec = fStack_16c;
        fVar10 = *(float *)(lVar18 + 0x3518);
        fVar11 = *(float *)(lVar18 + 0x351c);
        fVar12 = *(float *)(lVar18 + 0x3520);
        fVar5 = *(float *)(lVar18 + 0x34f0);
        fVar6 = *(float *)(lVar18 + 0x34ec);
        fVar7 = *(float *)(lVar18 + 0x34e8);
        fVar16 = *(float *)(lVar18 + 0x3524);
        fVar17 = *(float *)(lVar18 + 0x3528);
        local_178 = *(float *)(lVar18 + 0x3524);
        uStack_174 = *(undefined4 *)(lVar18 + 0x3528);
        fVar13 = *(float *)(lVar18 + 0x3530);
        fVar14 = *(float *)(lVar18 + 0x3534);
        fVar15 = *(float *)(lVar18 + 0x3538);
        fStack_170 = fVar3;
        pfVar21 = (float *)FUN_140195db0(*(float *)(lVar18 + 0x3530),0x60,0);
        *pfVar21 = local_158;
        pfVar21[1] = fStack_154;
        pfVar21[2] = fStack_150;
        pfVar21[3] = fStack_14c;
        pfVar21[4] = fVar5;
        pfVar21[5] = fVar6;
        pfVar21[6] = fVar7;
        pfVar21[7] = fStack_13c;
        pfVar21[8] = fVar10;
        pfVar21[9] = fVar11;
        pfVar21[10] = fVar12;
        pfVar21[0xb] = fStack_16c;
        pfVar21[0xc] = fVar16;
        pfVar21[0xd] = fVar17;
        pfVar21[0xe] = fVar3;
        pfVar21[0xf] = fStack_16c;
        pfVar21[0x10] = fVar13;
        pfVar21[0x11] = fVar14;
        pfVar21[0x12] = fVar15;
        pfVar21[0x13] = fStack_16c;
        pfVar21[0x14] = fVar1 - fVar30;
        pfVar21[0x15] = fVar2 - fVar30;
        pfVar21[0x16] = (float)(((double)fVar31 * dVar9) / (double)fVar28);
        pfVar21[0x17] = fVar32 / fVar4;
        (*DAT_1408026a0)(DAT_1407ef120);
        FUN_1402ff2a0(lVar18 + 0x91a8);
        FUN_1402d3300(&DAT_1407ef120);
      }
      pcVar24 = (char *)(lVar18 + 0x2428);
      if (*(char **)(lVar18 + 0x2420) != (char *)0x0) {
        pcVar24 = *(char **)(lVar18 + 0x2420);
      }
      if (*pcVar24 != '\0') {
        FUN_140300490(lVar18 + 0x91a8);
      }
      if ((DAT_140807c26 != '\0') && (1 < DAT_140764764)) {
        FUN_1403053c0(lVar18 + 0x91a8);
      }
      goto LAB_140319e0b;
    }
  }
  piVar22 = (int *)(lVar18 + 0x288);
  piVar20 = piVar22;
  if (*(int **)(lVar18 + 0x280) != (int *)0x0) {
    piVar20 = *(int **)(lVar18 + 0x280);
  }
  puVar23 = (undefined4 *)(lVar18 + 0x3840);
  if (*piVar20 != 0) {
    puVar23 = (undefined4 *)(lVar18 + 0x3b00);
  }
  uVar25 = *puVar23;
  FUN_1405f3b80(lVar18 + 0x7b50,&DAT_1419d46d0,0x1658);
  piVar20 = piVar22;
  if (*(int **)(lVar18 + 0x280) != (int *)0x0) {
    piVar20 = *(int **)(lVar18 + 0x280);
  }
  pcVar24 = *(char **)(lVar18 + 0x1e78);
  iVar27 = *piVar20;
  if (pcVar24 == (char *)0x0) {
    pcVar24 = (char *)(lVar18 + 0x1e80);
  }
  if ((*pcVar24 != '\0') && (iVar27 - 3U < 2)) {
    iVar27 = 0;
  }
  FUN_140373150(piVar20,0,iVar27);
  DAT_140eb2780 = param_2;
  FUN_140373330(&DAT_140eac970,0x3f800000,uVar25);
  piVar20 = *(int **)(lVar18 + 0x150);
  if (piVar20 == (int *)0x0) {
    piVar20 = (int *)(lVar18 + 0x158);
  }
  if (*piVar20 == 0) {
    if (*(int **)(lVar18 + 0x280) != (int *)0x0) {
      piVar22 = *(int **)(lVar18 + 0x280);
    }
    if (*piVar22 == 0) goto LAB_140319e0b;
  }
  FUN_1405f3b80(&DAT_1419d46d0,lVar18 + 0x7b50,0x1658);
LAB_140319e0b:
  FUN_1401e3e70(&PTR_s_RenderInterfaceTime_14079a380);
  return;
}



/* 140319e60  FUN_140319e60  size=769 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 769 bytes, 168 instrs, 21 branches; api: glReadBuffer (OPENGL32.DLL),
   glViewport (OPENGL32.DLL), glClear (OPENGL32.DLL); text: "RenderInterfaceTime"
   "sePerfCounterStorage::StartCounter(): Attempt to start already running..." "seFBO::Bind"
   "seFBO::Unbind" "DrawGUIinBuffer"; callers: 1, callees: 8 */

void FUN_140319e60(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  int *piVar3;
  undefined4 *puVar4;
  char *pcVar5;
  int *piVar6;
  longlong lVar7;
  int iVar8;
  int *piVar9;
  
  lVar2 = DAT_14080b510;
  if (DAT_140807ed4 != '\0') {
    if (DAT_14079a390 == '\0') {
      lVar7 = (longlong)DAT_14079a388;
      if (*(longlong *)(&DAT_141a0be88 + lVar7 * 8) == 0) {
        _DAT_14079a3d0 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_14079a3d0 = *(undefined8 *)(&DAT_141a0be88 + lVar7 * 8);
      }
      _DAT_14079a3d8 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar7 * 8) = &PTR_s_RenderInterfaceTime_14079a380;
      FUN_1401e2790(&PTR_s_RenderInterfaceTime_14079a380);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_RenderInterfaceTime_14079a380);
    }
  }
  *(undefined4 *)(lVar2 + 0x1d44) = 0;
  piVar6 = (int *)(lVar2 + 0x288);
  piVar3 = piVar6;
  if (*(int **)(lVar2 + 0x280) != (int *)0x0) {
    piVar3 = *(int **)(lVar2 + 0x280);
  }
  if (*piVar3 == 1) {
    if (DAT_141a0ac78 != (longlong *)0x0) {
      if (DAT_141a099f0 == (int *)0x0) {
        piVar3 = &DAT_141a099f8;
        piVar9 = (int *)0x0;
      }
      else {
        piVar3 = DAT_141a099f0;
        piVar9 = DAT_141a099f0;
      }
      if (DAT_141a0b93c != *piVar3) {
        piVar3 = &DAT_141a099f8;
        if (piVar9 != (int *)0x0) {
          piVar3 = piVar9;
        }
        DAT_141a0b93c = *piVar3;
        (**(code **)(*DAT_141a0ac78 + 0x60))();
      }
      (**(code **)(*DAT_141a0ac78 + 0x48))();
    }
  }
  else {
    (*DAT_1408043f8)(0x8d40,*(undefined4 *)(lVar2 + 0x91a8));
    (*DAT_140802280)(1,&DAT_14069bac0);
    glReadBuffer(0x8ce0);
    glViewport(0,0,*(undefined4 *)(lVar2 + 0x91c4),*(undefined4 *)(lVar2 + 0x91c8));
    glClear(0x4000);
    FUN_14030fb00(L"seFBO::Bind");
  }
  DAT_140eb266e = (undefined2)DAT_140eac974;
  _DAT_140eac982 = (undefined2)DAT_140eac974;
  DAT_140eb266c = (undefined2)DAT_140eac970;
  _DAT_140eac980 = (undefined2)DAT_140eac970;
  _DAT_140eac978 = 0x10001;
  _DAT_140eb2668 = 0;
  piVar3 = piVar6;
  if (*(int **)(lVar2 + 0x280) != (int *)0x0) {
    piVar3 = *(int **)(lVar2 + 0x280);
  }
  puVar4 = (undefined4 *)(lVar2 + 0x3840);
  if (*piVar3 != 0) {
    puVar4 = (undefined4 *)(lVar2 + 0x3b00);
  }
  uVar1 = *puVar4;
  FUN_1405f3b80(lVar2 + 0x7b50,&DAT_1419d46d0,0x1658);
  piVar3 = piVar6;
  if (*(int **)(lVar2 + 0x280) != (int *)0x0) {
    piVar3 = *(int **)(lVar2 + 0x280);
  }
  pcVar5 = *(char **)(lVar2 + 0x1e78);
  iVar8 = *piVar3;
  if (pcVar5 == (char *)0x0) {
    pcVar5 = (char *)(lVar2 + 0x1e80);
  }
  if ((*pcVar5 != '\0') && (iVar8 - 3U < 2)) {
    iVar8 = 0;
  }
  FUN_140373150(piVar3,0,iVar8);
  DAT_140eb2780 = param_2;
  FUN_140373330(&DAT_140eac970,0x3f800000,uVar1);
  piVar3 = *(int **)(lVar2 + 0x150);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)(lVar2 + 0x158);
  }
  if (*piVar3 == 0) {
    if (*(int **)(lVar2 + 0x280) != (int *)0x0) {
      piVar6 = *(int **)(lVar2 + 0x280);
    }
    if (*piVar6 == 0) goto LAB_14031a0f8;
  }
  FUN_1405f3b80(&DAT_1419d46d0,lVar2 + 0x7b50,0x1658);
LAB_14031a0f8:
  piVar6 = *(int **)(lVar2 + 0x280);
  if (piVar6 == (int *)0x0) {
    piVar6 = (int *)(lVar2 + 0x288);
  }
  if (*piVar6 == 1) {
    if (DAT_141a0ac78 != (longlong *)0x0) {
      (**(code **)(*DAT_141a0ac78 + 0x50))();
    }
  }
  else {
    FUN_14030fb00(L"seFBO::Unbind");
  }
  FUN_1401e3e70(&PTR_s_RenderInterfaceTime_14079a380);
  FUN_14030fb00(L"DrawGUIinBuffer");
  return;
}



/* 14031a170  FUN_14031a170  size=321 */

/* [analysis] engine; 321 bytes, 81 instrs, 14 branches; callers: 0, callees: 3 */

void FUN_14031a170(longlong param_1,undefined8 param_2,int param_3)

{
  longlong lVar1;
  int *piVar2;
  undefined4 local_res18;
  
  if (param_3 == 0) {
    local_res18 = *(undefined4 *)(param_1 + 0x3b00);
  }
  else if (param_3 == 1) {
    local_res18 = *(undefined4 *)(param_1 + 0x3dc0);
  }
  else if (param_3 == 2) {
    piVar2 = *(int **)(param_1 + 0x280);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)(param_1 + 0x288);
    }
    lVar1 = 0x3840;
    if (*piVar2 != 0) {
      lVar1 = 0x3b00;
    }
    local_res18 = *(undefined4 *)(lVar1 + param_1);
  }
  FUN_1405f3b80(param_1 + 0x7b50,&DAT_1419d46d0,0x1658);
  FUN_140373150();
  DAT_140eb2780 = param_2;
  FUN_140373330(&DAT_140eac970,0x3f800000,local_res18);
  piVar2 = *(int **)(param_1 + 0x150);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(param_1 + 0x158);
  }
  if (*piVar2 == 0) {
    piVar2 = *(int **)(param_1 + 0x280);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)(param_1 + 0x288);
    }
    if (*piVar2 == 0) {
      return;
    }
  }
  FUN_1405f3b80(&DAT_1419d46d0,param_1 + 0x7b50,0x1658);
  return;
}



/* 14031a310  FUN_14031a310  size=161 */

/* [analysis] engine; 161 bytes, 35 instrs, 5 branches; callers: 0, callees: 2 */

void FUN_14031a310(longlong param_1)

{
  int *piVar1;
  
  FUN_140300590(param_1 + 0x3680);
  piVar1 = *(int **)(param_1 + 0x280);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)(param_1 + 0x288);
  }
  if (*piVar1 != 0) {
    FUN_140300590(param_1 + 0x3940);
    FUN_140300590(param_1 + 0x3c00);
  }
  piVar1 = *(int **)(param_1 + 0x150);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)(param_1 + 0x158);
  }
  if (*piVar1 != 0) {
    FUN_140307120(param_1 + 0x3ec0);
    FUN_140307120(param_1 + 0x5d00);
  }
  if (*(longlong *)(param_1 + 0x7b40) == 0) {
    return;
  }
  FUN_140300590();
  return;
}



/* 14031a3c0  FUN_14031a3c0  size=404 */

/* [analysis] engine; 404 bytes, 87 instrs, 14 branches; callers: 1, callees: 9 */

void FUN_14031a3c0(longlong param_1)

{
  char *pcVar1;
  int *piVar2;
  byte *pbVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  
  piVar2 = *(int **)(param_1 + 0x150);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(param_1 + 0x158);
  }
  if (*piVar2 != 0) {
    pcVar1 = *(char **)(param_1 + 0x2518);
    if (pcVar1 == (char *)0x0) {
      pcVar1 = (char *)(param_1 + 0x2520);
    }
    if (*pcVar1 == '\0') {
      FUN_140300260(param_1 + 0x3ec0);
    }
    else {
      FUN_1402fff50();
      FUN_1402fe480(param_1 + 0x3ec0);
    }
    if (((DAT_1419fbcc8 & 1) != 0) || ((DAT_1419fbcc8 & 2) != 0)) {
      FUN_140268090();
    }
    FUN_1401e3df0(&PTR_s_RenderPostProcessTime_1407993c0);
    FUN_14031a560(param_1,param_1 + 0x3ec0,param_1 + 0x36b8,1);
    FUN_1401e3e70(&PTR_s_RenderPostProcessTime_1407993c0);
    puVar5 = *(undefined1 **)(param_1 + 0x2968);
    if (puVar5 == (undefined1 *)0x0) {
      puVar5 = (undefined1 *)(param_1 + 0x2970);
    }
    FUN_14031ac50(param_1,*puVar5);
  }
  piVar2 = *(int **)(param_1 + 0x280);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(param_1 + 0x288);
  }
  if ((*piVar2 != 0) && (*(longlong *)(param_1 + 0x7b40) != 0)) {
    FUN_1401e3df0();
    piVar2 = (int *)(param_1 + 0x288);
    if (*(int **)(param_1 + 0x280) != (int *)0x0) {
      piVar2 = *(int **)(param_1 + 0x280);
    }
    if (*piVar2 == 1) {
      uVar4 = 0;
    }
    else {
      pbVar3 = *(byte **)(param_1 + 0x1f70);
      if (pbVar3 == (byte *)0x0) {
        pbVar3 = (byte *)(param_1 + 0x1f78);
      }
      uVar4 = (ulonglong)*pbVar3;
    }
    FUN_14031b530(param_1,*(undefined8 *)(uVar4 * 0x2c0 + 0x3be8 + param_1),
                  *(undefined8 *)(param_1 + uVar4 * -0x2c0 + 0x3ea8),
                  *(undefined8 *)(*(longlong *)(param_1 + 0x7b40) + 0x2b8));
    FUN_1401e3e70(&PTR_s_RenderPostProcessTime_1407993c0);
  }
  return;
}



/* 14031a560  FUN_14031a560  size=1759 */

/* [analysis] opengl-renderer; 1759 bytes, 359 instrs, 41 branches; api: glReadBuffer
   (OPENGL32.DLL), glViewport (OPENGL32.DLL), glDepthMask (OPENGL32.DLL), glClear (OPENGL32.DLL),
   glDisable (OPENGL32.DLL), glBlendFunc (OPENGL32.DLL), glEnable (OPENGL32.DLL); text:
   "seFBO::Bind" "seFBO::Unbind"; callers: 2, callees: 9 */

void FUN_14031a560(longlong param_1,longlong param_2,undefined4 *param_3,char param_4)

{
  float fVar1;
  float fVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  int iVar9;
  int iVar10;
  int *piVar11;
  char cVar12;
  int *piVar13;
  float *pfVar14;
  char *pcVar15;
  undefined4 *puVar16;
  undefined8 *puVar17;
  int *piVar18;
  double dVar19;
  double dVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  undefined4 local_108;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined4 local_8c;
  
  if (param_4 == '\0') {
    glBlendFunc(1);
    glEnable(0xbe2);
    (*DAT_1408043f8)(0x8d40,*param_3);
    (*DAT_140802280)(1,&DAT_14069bac0);
    glReadBuffer(0x8ce0);
    glViewport(0,0,param_3[7],param_3[8]);
    FUN_14030fb00(L"seFBO::Bind");
  }
  else {
    (*DAT_1408043f8)(0x8d40,*param_3);
    (*DAT_140802280)(1,&DAT_14069bac0);
    glReadBuffer(0x8ce0);
    glViewport(0,0,param_3[7],param_3[8]);
    glDepthMask(1);
    glClear(0x4100);
    glDepthMask(0);
    FUN_14030fb00(L"seFBO::Bind");
    glDisable(0xbe2);
    pcVar15 = *(char **)(param_1 + 0x17e0);
    if (pcVar15 == (char *)0x0) {
      pcVar15 = (char *)(param_1 + 0x17e8);
    }
    if (*pcVar15 != '\0') {
      piVar18 = *(int **)(param_1 + 0x20);
      if (piVar18 == (int *)0x0) {
        piVar18 = (int *)(param_1 + 0x28);
      }
      if (*piVar18 == 0) {
        piVar11 = *(int **)(param_1 + 0x150);
        piVar18 = (int *)(param_1 + 0x158);
        piVar13 = piVar18;
        if (piVar11 != (int *)0x0) {
          piVar13 = piVar11;
        }
        if (*piVar13 != 2) {
          if (piVar11 != (int *)0x0) {
            piVar18 = piVar11;
          }
          if (*piVar18 != 1) goto LAB_14031a749;
        }
        FUN_140310160(piVar18,0);
      }
    }
  }
LAB_14031a749:
  piVar18 = *(int **)(param_1 + 0x150);
  if (piVar18 == (int *)0x0) {
    piVar18 = (int *)(param_1 + 0x158);
  }
  iVar9 = *piVar18;
  if (iVar9 == 1) {
    pcVar15 = *(char **)(param_1 + 0x19d0);
    if (pcVar15 == (char *)0x0) {
      pcVar15 = (char *)(param_1 + 0x19d8);
    }
    piVar18 = *(int **)(param_1 + 0x610);
    if (piVar18 == (int *)0x0) {
      piVar18 = (int *)(param_1 + 0x618);
    }
    if (*pcVar15 == '\0') {
      fVar22 = 0.0;
    }
    else {
      if (*piVar18 == 0) {
        fVar22 = 1.3333334;
      }
      else if (*piVar18 < 4) {
        fVar22 = 1.5;
      }
      else {
        fVar22 = 6.0;
      }
      if (fVar22 < DAT_1407fba48) {
        fVar22 = 0.5 - (fVar22 / DAT_1407fba48) * 0.5;
      }
      else {
        fVar22 = 0.0;
      }
      fVar22 = fVar22 * (float)DAT_1407fba58;
    }
    FUN_1403074f0(param_2,fVar22);
  }
  else if (iVar9 == 2) {
    cVar12 = FUN_1405d2f90(&DAT_1407ef050);
    if (cVar12 != '\0') {
      pcVar15 = *(char **)(param_1 + 0x2e40);
      if (pcVar15 == (char *)0x0) {
        pcVar15 = (char *)(param_1 + 0x2e48);
      }
      fVar22 = 1.0;
      if (*pcVar15 == '\0') {
        fVar21 = -1.0;
      }
      else {
        fVar21 = 1.0;
      }
      pcVar15 = *(char **)(param_1 + 0x2f38);
      if (pcVar15 == (char *)0x0) {
        pcVar15 = (char *)(param_1 + 0x2f40);
      }
      fVar23 = -1.0;
      if (*pcVar15 != '\0') {
        fVar23 = 1.0;
      }
      iVar9 = param_3[7];
      iVar10 = param_3[8];
      dVar20 = (double)FUN_140328a50(param_1);
      puVar16 = *(undefined4 **)(param_1 + 0x33d0);
      if (puVar16 == (undefined4 *)0x0) {
        puVar16 = (undefined4 *)(param_1 + 0x33d8);
      }
      fVar1 = *(float *)(param_1 + 0x34e0);
      fVar2 = *(float *)(param_1 + 0x34e4);
      uVar3 = *puVar16;
      pfVar14 = *(float **)(param_1 + 0x32a0);
      if (pfVar14 == (float *)0x0) {
        fVar4 = *(float *)(param_1 + 0x32a8);
        pfVar14 = (float *)(param_1 + 0x32a8);
      }
      else {
        fVar4 = *pfVar14;
      }
      fVar5 = *pfVar14;
      uVar6 = *(undefined4 *)(param_1 + 0x34f0);
      uVar7 = *(undefined4 *)(param_1 + 0x34ec);
      uVar8 = *(undefined4 *)(param_1 + 0x34e8);
      puVar17 = (undefined8 *)FUN_140195db0();
      *puVar17 = CONCAT44(uVar3,(float)(dVar20 * 0.5 * 0.017453292519943295));
      puVar17[1] = CONCAT44(local_108,local_108);
      *(undefined4 *)(puVar17 + 2) = uVar6;
      *(undefined4 *)((longlong)puVar17 + 0x14) = uVar7;
      *(undefined4 *)(puVar17 + 3) = uVar8;
      *(undefined4 *)((longlong)puVar17 + 0x1c) = local_8c;
      puVar17[4] = local_d8;
      puVar17[5] = uStack_d0;
      *(undefined4 *)(puVar17 + 6) = local_c8;
      *(undefined4 *)((longlong)puVar17 + 0x34) = uStack_c4;
      *(undefined4 *)(puVar17 + 7) = uStack_c0;
      *(undefined4 *)((longlong)puVar17 + 0x3c) = uStack_bc;
      puVar17[8] = local_b8;
      puVar17[9] = uStack_b0;
      *(float *)(puVar17 + 10) = fVar1 - fVar22;
      *(float *)((longlong)puVar17 + 0x54) = fVar2 - fVar22;
      *(float *)(puVar17 + 0xb) = (((float)iVar9 / (float)iVar10) * fVar21) / fVar4;
      *(float *)((longlong)puVar17 + 0x5c) = fVar23 / fVar5;
      (*DAT_1408026a0)(DAT_1407ef010);
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8513,*(undefined4 *)(param_2 + 0x1670));
      FUN_140331400(&DAT_140e6349c);
      FUN_1402d3300(&DAT_1407ef010);
    }
  }
  else if ((iVar9 == 3) && (cVar12 = FUN_1405d2f90(&DAT_1407ef270), cVar12 != '\0')) {
    dVar20 = *(double *)(param_1 + 0x8f20);
    dVar19 = (double)FUN_140328a50(param_1);
    pfVar14 = *(float **)(param_1 + 0x33d0);
    if (pfVar14 == (float *)0x0) {
      pfVar14 = (float *)(param_1 + 0x33d8);
    }
    fVar22 = *pfVar14;
    pfVar14 = (float *)FUN_140195db0(dVar19,0x10,0);
    *pfVar14 = (float)-dVar20;
    pfVar14[1] = -1.0;
    pfVar14[2] = (float)(dVar19 * 0.5 * 0.017453292519943295);
    pfVar14[3] = fVar22;
    (*DAT_1408026a0)(DAT_1407ef230);
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8513,*(undefined4 *)(param_2 + 0x1670));
    FUN_140331400(&DAT_140e6349c);
    FUN_1402d3300(&DAT_1407ef230);
  }
  if (param_4 == '\0') {
    glDisable(0xbe2);
    FUN_14030fb00(L"seFBO::Unbind");
    return;
  }
  glEnable();
  FUN_14030fb00(L"seFBO::Unbind");
  return;
}



/* 14031ac50  FUN_14031ac50  size=1702 */

/* [analysis] opengl-renderer; 1702 bytes, 348 instrs, 44 branches; api: glTexParameteri
   (OPENGL32.DLL), glDisable (OPENGL32.DLL), glViewport (OPENGL32.DLL), glReadBuffer (OPENGL32.DLL),
   glEnable (OPENGL32.DLL); text: "Pre-DrawPostEffects" "seFBO::Bind" "seFBO::Unbind"; callers: 9,
   callees: 14 */

void FUN_14031ac50(longlong param_1,char param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  bool bVar3;
  bool bVar4;
  int *piVar5;
  int *piVar6;
  char *pcVar7;
  undefined4 *puVar8;
  
  if (*(longlong *)(param_1 + 0x7b40) == 0) {
    return;
  }
  FUN_14030fb00(L"Pre-DrawPostEffects");
  FUN_1401e3df0(&PTR_s_RenderPostProcessTime_1407993c0);
  piVar5 = *(int **)(param_1 + 0x150);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)(param_1 + 0x158);
  }
  if (*piVar5 == 3) {
    lVar1 = *(longlong *)(param_1 + 0x7b40);
    if (*(int *)(lVar1 + 0x88) != 0) {
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,*(undefined4 *)(lVar1 + 0x4c));
      glTexParameteri(*(undefined4 *)(lVar1 + 0x4c),0x2802,0x2901);
      glTexParameteri(*(undefined4 *)(lVar1 + 0x4c),0x2803,0x8370);
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,*(undefined4 *)(lVar1 + 0x4c),0);
    }
    if (*(int *)(lVar1 + 0xf0) != 0) {
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,*(undefined4 *)(lVar1 + 0xb4));
      glTexParameteri(*(undefined4 *)(lVar1 + 0xb4),0x2802,0x2901);
      glTexParameteri(*(undefined4 *)(lVar1 + 0xb4),0x2803,0x8370);
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,*(undefined4 *)(lVar1 + 0xb4),0);
    }
    if (*(int *)(lVar1 + 0x158) != 0) {
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,*(undefined4 *)(lVar1 + 0x11c));
      glTexParameteri(*(undefined4 *)(lVar1 + 0x11c),0x2802,0x2901);
      glTexParameteri(*(undefined4 *)(lVar1 + 0x11c),0x2803,0x8370);
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,*(undefined4 *)(lVar1 + 0x11c),0);
    }
    if (*(int *)(lVar1 + 0x1c0) != 0) {
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,*(undefined4 *)(lVar1 + 0x184));
      glTexParameteri(*(undefined4 *)(lVar1 + 0x184),0x2802,0x2901);
      glTexParameteri(*(undefined4 *)(lVar1 + 0x184),0x2803,0x8370);
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,*(undefined4 *)(lVar1 + 0x184),0);
    }
    if (*(int *)(lVar1 + 0x228) != 0) {
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,*(undefined4 *)(lVar1 + 0x1ec));
      glTexParameteri(*(undefined4 *)(lVar1 + 0x1ec),0x2802,0x2901);
      glTexParameteri(*(undefined4 *)(lVar1 + 0x1ec),0x2803,0x8370);
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,*(undefined4 *)(lVar1 + 0x1ec),0);
    }
  }
  glDisable(0xbe2);
  *(longlong *)(*(longlong *)(param_1 + 0x7b40) + 0x2a8) = *(longlong *)(param_1 + 0x7b40) + 0x38;
  *(longlong *)(*(longlong *)(param_1 + 0x7b40) + 0x2b0) = *(longlong *)(param_1 + 0x7b40) + 0xa0;
  lVar1 = *(longlong *)(param_1 + 0x7b40);
  if ((*(uint *)(lVar1 + 0x60) & 0x200) != 0) {
    FUN_14031dee0(param_1,lVar1 + 0x38,lVar1 + 0x108);
    *(longlong *)(*(longlong *)(param_1 + 0x7b40) + 0x2a8) = *(longlong *)(param_1 + 0x7b40) + 0x108
    ;
  }
  if (((((DAT_1419fbea8 & 1) == 0) && ((DAT_1419fbea8 & 2) == 0)) && ((DAT_1419fbe08 & 1) == 0)) &&
     ((((DAT_1419fbe08 & 2) == 0 && ((DAT_1419fbcc8 & 1) == 0)) && ((DAT_1419fbcc8 & 2) == 0)))) {
    piVar5 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar5 = DAT_140e64010;
    }
    if (*piVar5 != 1) {
      piVar5 = &DAT_140e63ee8;
      if (DAT_140e63ee0 != (int *)0x0) {
        piVar5 = DAT_140e63ee0;
      }
      if (*piVar5 == 2) {
        pcVar7 = &DAT_140e66ae0;
        if (DAT_140e66ad8 != (char *)0x0) {
          pcVar7 = DAT_140e66ad8;
        }
        if (*pcVar7 != '\0') goto LAB_14031afa6;
      }
      if ((0.0 < DAT_140eb004c) || (0.0 < DAT_140eb0050)) goto LAB_14031afca;
    }
LAB_14031afa6:
    piVar5 = *(int **)(param_1 + 0x20);
    bVar3 = false;
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)(param_1 + 0x28);
    }
    bVar4 = false;
    if (*piVar5 == 2) goto LAB_14031afd5;
  }
  else {
LAB_14031afca:
    bVar4 = true;
LAB_14031afd5:
    bVar3 = bVar4;
    FUN_14031d5d0(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0x7b40) + 0x2a8));
  }
  piVar5 = (int *)(param_1 + 0x28);
  if (*(int **)(param_1 + 0x20) != (int *)0x0) {
    piVar5 = *(int **)(param_1 + 0x20);
  }
  if (((*piVar5 != 0) && (*(char *)(param_1 + 0x1d4a) == '\0')) &&
     (*(longlong *)(*(longlong *)(param_1 + 0x7b40) + 0x2b8) == 0)) {
    FUN_14031cf60(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0x7b40) + 0x2a8));
  }
  if (bVar3) {
    FUN_14031c9d0(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0x7b40) + 0x2a8));
  }
  if (((DAT_1419fbcc8 & 1) != 0) || ((DAT_1419fbcc8 & 2) != 0)) {
    piVar5 = *(int **)(param_1 + 0x150);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)(param_1 + 0x158);
    }
    if (*piVar5 == 0) {
      lVar1 = *(longlong *)(param_1 + 0x7b40);
      FUN_140268e60(&DAT_140d8d4d0,*(undefined8 *)(lVar1 + 0x2a8),lVar1 + 0x170,
                    *(undefined8 *)(lVar1 + 0x2b0));
    }
    else if (DAT_140d8dbb0 != 0) {
      FUN_14031a560(param_1,param_1 + 0x5d00,
                    *(undefined8 *)(*(longlong *)(param_1 + 0x7b40) + 0x2a8),0);
    }
  }
  FUN_14031be40(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0x7b40) + 0x2a8),
                *(undefined8 *)(*(longlong *)(param_1 + 0x7b40) + 0x2b0),0);
  if (param_2 != '\0') {
    lVar1 = *(longlong *)(param_1 + 0x7b40);
    uVar2 = *(undefined8 *)(lVar1 + 0x2a8);
    *(undefined8 *)(lVar1 + 0x2a8) = *(undefined8 *)(lVar1 + 0x2b0);
    *(undefined8 *)(lVar1 + 0x2b0) = uVar2;
    FUN_14031c7b0(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0x7b40) + 0x2a8),
                  *(undefined8 *)(*(longlong *)(param_1 + 0x7b40) + 0x2b0));
  }
  puVar8 = *(undefined4 **)(*(longlong *)(param_1 + 0x7b40) + 0x2b8);
  if (puVar8 == (undefined4 *)0x0) {
    piVar5 = *(int **)(param_1 + 0x280);
    piVar6 = (int *)(param_1 + 0x288);
    if (piVar5 != (int *)0x0) {
      piVar6 = piVar5;
    }
    if (*piVar6 == 0) {
      (*DAT_1408043f8)(0x8d40,0);
      glViewport(0,0,DAT_1407fba58,DAT_1407fba5c);
      FUN_14031ba00(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0x7b40) + 0x2b0));
      goto LAB_14031b276;
    }
    piVar6 = (int *)(param_1 + 0x288);
    if (piVar5 != (int *)0x0) {
      piVar6 = piVar5;
    }
    if (*piVar6 == 1) {
      if (DAT_141a0ac78 != (longlong *)0x0) {
        (**(code **)(*DAT_141a0ac78 + 0x78))(DAT_141a0ac78,*(undefined4 *)(param_1 + 0x1d44));
      }
      FUN_14031ba00(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0x7b40) + 0x2b0));
      if (DAT_141a0ac78 != (longlong *)0x0) {
        (**(code **)(*DAT_141a0ac78 + 0x80))(DAT_141a0ac78,*(undefined4 *)(param_1 + 0x1d44));
      }
      goto LAB_14031b276;
    }
    puVar8 = *(undefined4 **)(*(longlong *)(param_1 + 0x7b40) + 0x2a8);
  }
  (*DAT_1408043f8)(0x8d40,*puVar8);
  (*DAT_140802280)(1,&DAT_14069bac0);
  glReadBuffer(0x8ce0);
  glViewport(0,0,puVar8[7],puVar8[8]);
  FUN_14030fb00(L"seFBO::Bind");
  FUN_14031ba00(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0x7b40) + 0x2b0));
  FUN_14030fb00(L"seFBO::Unbind");
LAB_14031b276:
  glEnable(0xbe2);
  piVar5 = *(int **)(param_1 + 0x150);
  if (piVar5 == (int *)0x0) {
    piVar5 = (int *)(param_1 + 0x158);
  }
  if (*piVar5 == 3) {
    lVar1 = *(longlong *)(param_1 + 0x7b40);
    FUN_140300420(lVar1 + 0x38);
    FUN_140300420(lVar1 + 0xa0);
    FUN_140300420(lVar1 + 0x108);
    FUN_140300420(lVar1 + 0x170);
    FUN_140300420(lVar1 + 0x1d8);
  }
  FUN_1401e3e70(&PTR_s_RenderPostProcessTime_1407993c0);
  return;
}



/* 14031b300  FUN_14031b300  size=517 */

/* [analysis] opengl-renderer; 517 bytes, 100 instrs, 8 branches; api: glDisable (OPENGL32.DLL),
   glReadBuffer (OPENGL32.DLL), glViewport (OPENGL32.DLL), glEnable (OPENGL32.DLL); text:
   "seFBO::Bind" "seFBO::Unbind" "seRenderer::DrawPostEffectsSimple"; callers: 2, callees: 8 */

void FUN_14031b300(longlong param_1,char param_2,longlong *param_3)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  longlong lVar3;
  
  if ((*(longlong *)(param_1 + 0x7b40) != 0) &&
     (*(longlong *)(*(longlong *)(param_1 + 0x7b40) + 0x2b8) != 0)) {
    FUN_1401e3df0(&PTR_s_RenderPostProcessTime_1407993c0);
    glDisable(0xbe2);
    *(longlong *)(*(longlong *)(param_1 + 0x7b40) + 0x2a8) = *(longlong *)(param_1 + 0x7b40) + 0x38;
    *(longlong *)(*(longlong *)(param_1 + 0x7b40) + 0x2b0) = *(longlong *)(param_1 + 0x7b40) + 0xa0;
    lVar3 = *(longlong *)(param_1 + 0x7b40);
    if ((*(uint *)(lVar3 + 0x60) & 0x200) != 0) {
      FUN_14031dee0(param_1,lVar3 + 0x38,lVar3 + 0x108);
      *(longlong *)(*(longlong *)(param_1 + 0x7b40) + 0x2a8) =
           *(longlong *)(param_1 + 0x7b40) + 0x108;
    }
    if (((DAT_1419fbcc8 & 1) != 0) || ((DAT_1419fbcc8 & 2) != 0)) {
      if (param_3 == (longlong *)0x0) {
        lVar3 = *(longlong *)(param_1 + 0x7b40) + 0x170;
      }
      else {
        lVar3 = *param_3;
      }
      FUN_140268e60(&DAT_140d8d4d0,*(undefined8 *)(*(longlong *)(param_1 + 0x7b40) + 0x2a8),lVar3,
                    *(undefined8 *)(*(longlong *)(param_1 + 0x7b40) + 0x2b0));
    }
    FUN_14031be40(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0x7b40) + 0x2a8),
                  *(undefined8 *)(*(longlong *)(param_1 + 0x7b40) + 0x2b0),param_3);
    if (param_2 != '\0') {
      lVar3 = *(longlong *)(param_1 + 0x7b40);
      uVar1 = *(undefined8 *)(lVar3 + 0x2a8);
      *(undefined8 *)(lVar3 + 0x2a8) = *(undefined8 *)(lVar3 + 0x2b0);
      *(undefined8 *)(lVar3 + 0x2b0) = uVar1;
      FUN_14031c7b0(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0x7b40) + 0x2a8),
                    *(undefined8 *)(*(longlong *)(param_1 + 0x7b40) + 0x2b0));
    }
    puVar2 = *(undefined4 **)(*(longlong *)(param_1 + 0x7b40) + 0x2b8);
    (*DAT_1408043f8)(0x8d40,*puVar2);
    (*DAT_140802280)(1,&DAT_14069bac0);
    glReadBuffer(0x8ce0);
    glViewport(0,0,puVar2[7],puVar2[8]);
    FUN_14030fb00(L"seFBO::Bind");
    FUN_14031ba00(param_1,*(undefined8 *)(*(longlong *)(param_1 + 0x7b40) + 0x2b0));
    FUN_14030fb00(L"seFBO::Unbind");
    glEnable(0xbe2);
    FUN_14030fb00(L"seRenderer::DrawPostEffectsSimple");
    FUN_1401e3e70(&PTR_s_RenderPostProcessTime_1407993c0);
  }
  return;
}



/* 14031b530  FUN_14031b530  size=1197 */

/* [analysis] opengl-renderer; 1197 bytes, 289 instrs, 30 branches; api: glDisable (OPENGL32.DLL),
   glReadBuffer (OPENGL32.DLL), glViewport (OPENGL32.DLL), glDrawBuffer (OPENGL32.DLL), glEnable
   (OPENGL32.DLL); text: "seFBO::Bind" "seFBO::Unbind" "seRenderer::PostEffectStereoFinal"; callers:
   1, callees: 8 */

void FUN_14031b530(longlong param_1,longlong param_2,longlong param_3,undefined4 *param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  char cVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  int *piVar10;
  char *pcVar11;
  float *pfVar12;
  undefined4 *puVar13;
  int *piVar14;
  undefined4 uVar15;
  undefined4 local_58;
  float fStack_54;
  float fStack_50;
  float fStack_4c;
  
  if (param_2 == 0) {
    return;
  }
  if (param_3 == 0) {
    return;
  }
  glDisable(0xbe2);
  if (param_4 == (undefined4 *)0x0) {
    iVar9 = DAT_1407fba58;
    iVar8 = DAT_1407fba5c;
  }
  else {
    iVar9 = param_4[7];
    iVar8 = param_4[8];
  }
  piVar10 = *(int **)(param_1 + 0x280);
  if (piVar10 == (int *)0x0) {
    piVar10 = (int *)(param_1 + 0x288);
  }
  piVar14 = (int *)(param_1 + 0x288);
  if (*piVar10 != 1) {
    if (param_4 == (undefined4 *)0x0) {
      (*DAT_1408043f8)(0x8d40,0);
      piVar10 = piVar14;
      if (*(int **)(param_1 + 0x280) != (int *)0x0) {
        piVar10 = *(int **)(param_1 + 0x280);
      }
      if ((*piVar10 == 5) && (DAT_140807c35 != '\0')) {
        glDrawBuffer(0x405);
      }
    }
    else {
      (*DAT_1408043f8)(0x8d40,*param_4);
      (*DAT_140802280)(1,&DAT_14069bac0);
      glReadBuffer(0x8ce0);
      glViewport(0,0,param_4[7],param_4[8]);
      FUN_14030fb00(L"seFBO::Bind");
    }
  }
  piVar10 = piVar14;
  if (*(int **)(param_1 + 0x280) != (int *)0x0) {
    piVar10 = *(int **)(param_1 + 0x280);
  }
  uVar7 = *piVar10 - 1;
  if (5 < uVar7) goto LAB_14031b975;
  switch(*piVar10) {
  case 1:
    FUN_1405e75d0(IMAGE_DOS_HEADER_140000000.e_magic +
                  (&switchD_14031b671::switchdataD_14031b9e0)[(int)uVar7],param_2,param_3,param_4);
    goto LAB_14031b975;
  case 2:
    iVar9 = iVar9 / 2;
    glViewport(0,0,iVar9,iVar8);
    FUN_1402ff170(param_3);
    glViewport(iVar9,0,iVar9,iVar8);
    break;
  case 3:
    pcVar11 = *(char **)(param_1 + 0x1e78);
    if (pcVar11 == (char *)0x0) {
      pcVar11 = (char *)(param_1 + 0x1e80);
    }
    if ((*pcVar11 != '\0') && (cVar6 = FUN_1405d2f90(&DAT_1407ef380), cVar6 != '\0')) {
      glViewport(0,0,iVar9,iVar8);
      (*(code *)PTR_FUN_14075f6a8)
                (0x84c0,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x50));
      uVar15 = (*(code *)PTR_FUN_14075f6a8)
                         (0x84c1,*(undefined4 *)(param_3 + 0x14),*(undefined4 *)(param_3 + 0x50));
      pfVar12 = (float *)FUN_140195db0(uVar15,0x10,0);
      *pfVar12 = (float)iVar8;
      pfVar12[1] = fStack_54;
      pfVar12[2] = fStack_50;
      pfVar12[3] = fStack_4c;
      (*DAT_1408026a0)(DAT_1407ef340);
      FUN_140331400(&DAT_140e6349c);
      puVar13 = &DAT_1407ef340;
      goto LAB_14031b970;
    }
    iVar8 = iVar8 / 2;
    glViewport(0,0,iVar9,iVar8);
    FUN_1402ff170(param_2);
    glViewport(0,iVar8,iVar9,iVar8);
    param_2 = param_3;
    break;
  case 4:
    pcVar11 = *(char **)(param_1 + 0x1e78);
    if (pcVar11 == (char *)0x0) {
      pcVar11 = (char *)(param_1 + 0x1e80);
    }
    if ((*pcVar11 != '\0') && (cVar6 = FUN_1405d2f90(&DAT_1407ef490), cVar6 != '\0')) {
      glViewport(0,0,iVar9,iVar8);
      (*(code *)PTR_FUN_14075f6a8)
                (0x84c0,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x50));
      uVar15 = (*(code *)PTR_FUN_14075f6a8)
                         (0x84c1,*(undefined4 *)(param_3 + 0x14),*(undefined4 *)(param_3 + 0x50));
      pfVar12 = (float *)FUN_140195db0(uVar15,0x10,0);
      *pfVar12 = (float)iVar9;
      pfVar12[1] = fStack_54;
      pfVar12[2] = fStack_50;
      pfVar12[3] = fStack_4c;
      (*DAT_1408026a0)(DAT_1407ef450);
      FUN_140331400(&DAT_140e6349c);
      puVar13 = &DAT_1407ef450;
      goto LAB_14031b970;
    }
    iVar9 = iVar9 / 2;
    glViewport(0,0,iVar9,iVar8);
    FUN_1402ff170(param_2);
    glViewport(iVar9,0,iVar9,iVar8);
    param_2 = param_3;
    break;
  case 5:
    if (DAT_140807c35 == '\0') {
      if (((byte)DAT_140855110 & 1) == 0) {
        param_3 = param_2;
      }
      FUN_1402ff170(param_3);
    }
    else {
      glDrawBuffer(0x402);
      FUN_1402ff170(param_2);
      glDrawBuffer(0x403);
      FUN_1402ff170(param_3);
    }
    goto LAB_14031b975;
  case 6:
    cVar6 = FUN_1405d2f90(&DAT_1407ef5a0);
    if (cVar6 == '\0') goto LAB_14031b975;
    (*(code *)PTR_FUN_14075f6a8)
              (0x84c0,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x50));
    (*(code *)PTR_FUN_14075f6a8)
              (0x84c1,*(undefined4 *)(param_3 + 0x14),*(undefined4 *)(param_3 + 0x50));
    uVar4 = *(undefined8 *)(param_1 + 0x23f0);
    uVar5 = *(undefined8 *)(param_1 + 0x23f8);
    uVar15 = *(undefined4 *)(param_1 + 0x2400);
    uVar1 = *(undefined4 *)(param_1 + 0x2404);
    uVar2 = *(undefined4 *)(param_1 + 0x2408);
    uVar3 = *(undefined4 *)(param_1 + 0x240c);
    puVar13 = (undefined4 *)FUN_140195db0(uVar15,0x20,0);
    local_58 = (undefined4)uVar4;
    fStack_54 = (float)((ulonglong)uVar4 >> 0x20);
    fStack_50 = (float)uVar5;
    fStack_4c = (float)((ulonglong)uVar5 >> 0x20);
    *puVar13 = local_58;
    puVar13[1] = fStack_54;
    puVar13[2] = fStack_50;
    puVar13[3] = fStack_4c;
    puVar13[4] = uVar15;
    puVar13[5] = uVar1;
    puVar13[6] = uVar2;
    puVar13[7] = uVar3;
    (*DAT_1408026a0)(DAT_1407ef560);
    FUN_140331400(&DAT_140e6349c);
    puVar13 = &DAT_1407ef560;
LAB_14031b970:
    FUN_1402d3300(puVar13);
    goto LAB_14031b975;
  }
  FUN_1402ff170(param_2);
  glViewport(0,0,DAT_1407fba58,DAT_1407fba5c);
LAB_14031b975:
  if (*(int **)(param_1 + 0x280) != (int *)0x0) {
    piVar14 = *(int **)(param_1 + 0x280);
  }
  if ((*piVar14 != 1) && (param_4 != (undefined4 *)0x0)) {
    FUN_14030fb00(L"seFBO::Unbind");
  }
  glEnable(0xbe2);
  FUN_14030fb00(L"seRenderer::PostEffectStereoFinal");
  return;
}



/* 14031ba00  FUN_14031ba00  size=1078 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1078 bytes, 228 instrs, 25 branches; callers: 4, callees: 6 */

void FUN_14031ba00(longlong param_1,longlong param_2)

{
  float fVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  float fVar4;
  undefined4 uVar5;
  float fVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  float fVar9;
  int iVar10;
  double dVar11;
  bool bVar12;
  undefined8 uVar13;
  float *pfVar14;
  undefined4 uVar15;
  char cVar16;
  byte *pbVar17;
  undefined4 *puVar18;
  float *pfVar19;
  char *pcVar20;
  int *piVar21;
  undefined8 *puVar22;
  longlong lVar23;
  longlong lVar24;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  float fVar31;
  undefined4 uVar32;
  double dVar33;
  float fVar34;
  float local_68;
  float fStack_64;
  float fStack_60;
  float fStack_5c;
  
  (*(code *)PTR_FUN_14075f6a8)
            (0x84c0,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x50));
  (*(code *)PTR_FUN_14075f6a8)(0x84c1,0x806f,DAT_140e624f4);
  pfVar19 = *(float **)(param_1 + 0x1460);
  if (pfVar19 == (float *)0x0) {
    pfVar19 = (float *)(param_1 + 0x1468);
  }
  fVar1 = *pfVar19;
  piVar21 = *(int **)(param_1 + 0x280);
  if (piVar21 == (int *)0x0) {
    piVar21 = (int *)(param_1 + 0x288);
  }
  lVar23 = 0;
  if (*piVar21 == 1) {
    lVar24 = 2;
    pcVar20 = &DAT_141a09e70;
    if (DAT_141a09e68 != (char *)0x0) {
      pcVar20 = DAT_141a09e68;
    }
    if (*pcVar20 != '\0') goto LAB_14031baa6;
  }
  lVar24 = 0;
LAB_14031baa6:
  pbVar17 = *(byte **)(param_1 + 0x2a60);
  if (pbVar17 == (byte *)0x0) {
    pbVar17 = (byte *)(param_1 + 0x2a68);
  }
  uVar32 = 0;
  if (0.0 < fVar1) {
    lVar23 = 4;
  }
  lVar23 = ((ulonglong)*pbVar17 + lVar24 + lVar23) * 0x108;
  cVar16 = FUN_1405d2f90(lVar23 + 0x140e6e370);
  if (cVar16 != '\0') {
    piVar21 = *(int **)(param_1 + 0x280);
    if (piVar21 == (int *)0x0) {
      piVar21 = (int *)(param_1 + 0x288);
    }
    if ((*piVar21 == 1) && (DAT_141a0b8d6 != '\0')) {
      bVar12 = true;
    }
    else {
      bVar12 = false;
    }
    (*DAT_1408026a0)(*(undefined4 *)(&DAT_140e6e330 + lVar23));
    uVar15 = DAT_141a0b928;
    pfVar14 = DAT_141a0a578;
    uVar13 = *(undefined8 *)(param_1 + 0xa0f0);
    pfVar19 = *(float **)(param_1 + 0x1330);
    uVar2 = *(undefined4 *)(param_1 + 0xa0f8);
    uVar3 = *(undefined4 *)(param_1 + 0x9e64);
    if (pfVar19 == (float *)0x0) {
      pfVar19 = (float *)(param_1 + 0x1338);
    }
    fVar25 = 0.01;
    if (0.01 <= *pfVar19) {
      fVar25 = *pfVar19;
    }
    fVar34 = 1.0;
    pfVar19 = *(float **)(param_1 + 0x1200);
    if (pfVar19 == (float *)0x0) {
      pfVar19 = (float *)(param_1 + 0x1208);
    }
    fVar4 = *pfVar19;
    puVar18 = *(undefined4 **)(param_1 + 0x10d0);
    if (puVar18 == (undefined4 *)0x0) {
      puVar18 = (undefined4 *)(param_1 + 0x10d8);
    }
    uVar5 = *puVar18;
    pfVar19 = *(float **)(param_1 + 4000);
    if (pfVar19 == (float *)0x0) {
      pfVar19 = (float *)(param_1 + 0xfa8);
    }
    fVar6 = *pfVar19;
    if (bVar12) {
      uVar26 = 0xbf800000;
      uVar32 = 0x3f800000;
    }
    else {
      uVar26 = 0x3f800000;
    }
    iVar10 = *(int *)(param_1 + 0x1d44);
    fVar31 = (float)DAT_141a0b918;
    uVar7 = *(undefined4 *)(&DAT_141a0acc0 + (longlong)iVar10 * 0x48);
    uVar8 = *(undefined4 *)(&DAT_141a0acc4 + (longlong)iVar10 * 0x48);
    pfVar19 = (float *)&DAT_141a0a580;
    if (DAT_141a0a578 != (float *)0x0) {
      pfVar19 = DAT_141a0a578;
    }
    fVar9 = *pfVar19;
    pcVar20 = *(char **)(param_1 + 0x2a60);
    if (pcVar20 == (char *)0x0) {
      pcVar20 = (char *)(param_1 + 0x2a68);
    }
    fVar27 = 1.0 / fVar9;
    if (*pcVar20 != '\0') {
      dVar33 = ((double)(uint)(DAT_140e62504 + iVar10 * 10) * DAT_1408550c0 * 0.001) / DAT_140855138
      ;
      dVar11 = (double)FUN_1405eb1f0(SUB84(dVar33,0));
      piVar21 = *(int **)(param_1 + 0x280);
      local_68 = (float)(dVar33 - dVar11);
      if (piVar21 == (int *)0x0) {
        piVar21 = (int *)(param_1 + 0x288);
      }
      if (*piVar21 == 1) {
        pfVar19 = (float *)&DAT_141a0a580;
        if (pfVar14 != (float *)0x0) {
          pfVar19 = pfVar14;
        }
        fVar34 = *pfVar19 * 0.5;
      }
      fStack_60 = (*(float *)(param_1 + 0x3578) + *(float *)(param_1 + 0x3578)) /
                  (float)DAT_140e624fc;
      fVar27 = (float)DAT_140e62500;
      fStack_5c = (*(float *)(param_1 + 0x357c) + *(float *)(param_1 + 0x357c)) / fVar27;
      fStack_64 = fVar34;
    }
    if (*(char *)(param_1 + 0x1d50) == '\0') {
      if (*(char *)(param_1 + 0x1d51) == '\0') {
        fVar27 = _DAT_1407ef6e0;
        uVar28 = uRam00000001407ef6e4;
        uVar29 = uRam00000001407ef6e8;
        uVar30 = uRam00000001407ef6ec;
      }
      else {
        fVar27 = _DAT_141a0c0e0;
        uVar28 = uRam0000000141a0c0e4;
        uVar29 = uRam0000000141a0c0e8;
        uVar30 = uRam0000000141a0c0ec;
      }
      fVar34 = fVar27;
    }
    else {
      uVar28 = 0x3ec85cd8;
      uVar29 = 0x3d9ba5e3;
      uVar30 = 0x3eaaaaab;
      fVar34 = 0.19933333;
    }
    puVar22 = (undefined8 *)FUN_140195db0(fVar27,0x60,0);
    *puVar22 = uVar13;
    puVar22[1] = CONCAT44(uVar3,uVar2);
    puVar22[2] = CONCAT44(uVar5,fVar6 - 1.0);
    puVar22[3] = CONCAT44(1.0 / fVar25,fVar4 - 1.0);
    puVar22[4] = CONCAT44(uVar26,uVar32);
    puVar22[5] = CONCAT44(uVar8,uVar7);
    puVar22[6] = CONCAT44(fVar31,uVar15);
    puVar22[7] = CONCAT44(fVar1,1.0 / fVar9);
    *(float *)(puVar22 + 8) = local_68;
    *(float *)((longlong)puVar22 + 0x44) = fStack_64;
    *(float *)(puVar22 + 9) = fStack_60;
    *(float *)((longlong)puVar22 + 0x4c) = fStack_5c;
    *(float *)(puVar22 + 10) = fVar34;
    *(undefined4 *)((longlong)puVar22 + 0x54) = uVar28;
    *(undefined4 *)(puVar22 + 0xb) = uVar29;
    *(undefined4 *)((longlong)puVar22 + 0x5c) = uVar30;
  }
  FUN_140331400(&DAT_140e6349c);
  cVar16 = FUN_1405d2f90(lVar23 + 0x140e6e370);
  if (cVar16 != '\0') {
    FUN_1402d3300(&DAT_140e6e330 + lVar23);
  }
  return;
}



/* 14031be40  FUN_14031be40  size=1787 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 1787 bytes, 366 instrs, 34 branches; api: glReadBuffer
   (OPENGL32.DLL), glViewport (OPENGL32.DLL), glClear (OPENGL32.DLL); text: "seFBO::Bind"
   "seFBO::Unbind"; callers: 2, callees: 10 */

void FUN_14031be40(longlong param_1,longlong param_2,undefined4 *param_3,longlong *param_4)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  longlong *plVar5;
  int *piVar6;
  float *pfVar7;
  undefined8 *puVar8;
  float *pfVar9;
  undefined4 *puVar10;
  int iVar11;
  longlong *plVar12;
  byte bVar13;
  longlong lVar14;
  int iVar15;
  undefined4 uVar16;
  float fVar17;
  undefined1 auStack_218 [32];
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined4 local_1d8;
  uint uStack_1d4;
  undefined4 uStack_1d0;
  undefined4 uStack_1cc;
  uint local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  float fStack_1ac;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  undefined4 uStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  float local_188;
  undefined4 uStack_184;
  float fStack_180;
  undefined4 uStack_17c;
  float local_178;
  float fStack_174;
  float fStack_170;
  undefined4 uStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  longlong local_158;
  longlong lStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  longlong lStack_110;
  ulonglong local_f8;
  
  local_f8 = DAT_140759980 ^ (ulonglong)auStack_218;
  local_1e8 = param_2;
  if (param_3 != (undefined4 *)0x0) {
    (*DAT_1408043f8)(0x8d40,*param_3);
    (*DAT_140802280)(1,&DAT_14069bac0);
    glReadBuffer(0x8ce0);
    glViewport(0,0,param_3[7],param_3[8]);
    glClear(0x4000);
    FUN_14030fb00(L"seFBO::Bind");
  }
  iVar15 = DAT_140e62864;
  if (((DAT_1419fbe08 & 1) == 0) && ((DAT_1419fbe08 & 2) == 0)) {
    iVar11 = DAT_140e62864;
  }
  else {
    iVar11 = iVar15;
    if ((*(longlong *)(param_1 + 0x1dd8) != 0) &&
       (lVar14 = FUN_1402e8cc0(param_1 + 0x1db8), lVar14 != 0)) {
      iVar11 = *(int *)(lVar14 + 4);
    }
    if ((*(longlong *)(param_1 + 0x1e10) != 0) &&
       (lVar14 = FUN_1402e8cc0(param_1 + 0x1df0), lVar14 != 0)) {
      iVar15 = *(int *)(lVar14 + 4);
    }
    if ((iVar11 != 0) && (iVar15 != 0)) {
      bVar13 = 1;
      goto LAB_14031befa;
    }
  }
  bVar13 = 0;
LAB_14031befa:
  if (param_4 == (longlong *)0x0) {
    lVar14 = *(longlong *)(param_1 + 0x7b40) + 0x170;
  }
  else {
    lVar14 = *param_4;
  }
  (*(code *)PTR_FUN_14075f6a8)
            (0x84c0,*(undefined4 *)(local_1e8 + 0x14),*(undefined4 *)(local_1e8 + 0x50));
  (*(code *)PTR_FUN_14075f6a8)(0x84c1,0xde1,iVar11);
  (*(code *)PTR_FUN_14075f6a8)(0x84c2,0xde1,iVar15);
  if ((((DAT_1419fbea8 & 1) != 0) || ((DAT_1419fbea8 & 2) != 0)) || (bVar13 != 0)) {
    (*(code *)PTR_FUN_14075f6a8)
              (0x84c3,*(undefined4 *)(lVar14 + 0x14),*(undefined4 *)(lVar14 + 0x50));
  }
  if (((DAT_1419fbea8 & 1) != 0) ||
     (puVar10 = (undefined4 *)&DAT_140e6df10, (DAT_1419fbea8 & 2) != 0)) {
    puVar10 = &DAT_140e6e018;
  }
  puVar10 = puVar10 + (ulonglong)bVar13 * 0x84;
  cVar4 = FUN_1405d2f90(puVar10 + 0x10);
  if (cVar4 != '\0') {
    if (param_4 == (longlong *)0x0) {
      if (param_3 == (undefined4 *)0x0) {
        fStack_170 = DAT_1407fba48;
      }
      else {
        iVar15 = 1;
        if (1 < (int)param_3[8]) {
          iVar15 = param_3[8];
        }
        fStack_170 = (float)(int)param_3[7] / (float)iVar15;
      }
    }
    else {
      fStack_170 = *(float *)(param_4 + 5);
    }
    pfVar7 = *(float **)(param_1 + 0x1590);
    if (pfVar7 == (float *)0x0) {
      pfVar7 = (float *)(param_1 + 0x1598);
    }
    piVar1 = *(int **)(param_1 + 0x280);
    pfVar9 = (float *)&DAT_140d8daa8;
    if (DAT_140d8daa0 != (float *)0x0) {
      pfVar9 = DAT_140d8daa0;
    }
    fVar17 = DAT_1419fbd84 * DAT_1419fbd84 * *pfVar9;
    local_1b8 = DAT_1419fbe24 * DAT_1419fbe24 * *pfVar7 * 0.25;
    fStack_1b4 = fVar17 * *(float *)(param_1 + 0x1d90);
    fStack_1b0 = fVar17 * *(float *)(param_1 + 0x1d9c);
    fStack_1ac = fVar17 * *(float *)(param_1 + 0x1da8) * *(float *)(param_1 + 0x1dac);
    if (piVar1 == (int *)0x0) {
      piVar6 = (int *)(param_1 + 0x288);
    }
    else {
      piVar6 = piVar1;
    }
    if (*piVar6 == 1) {
      pfVar7 = (float *)&DAT_141a0a580;
      if (DAT_141a0a578 != (float *)0x0) {
        pfVar7 = DAT_141a0a578;
      }
      fStack_180 = *pfVar7;
    }
    else {
      fStack_180 = 1.0;
    }
    plVar12 = (longlong *)&DAT_1407ef670;
    if (param_4 == (longlong *)0x0) {
      plVar5 = (longlong *)&DAT_1407ef670;
    }
    else {
      plVar5 = param_4 + 3;
    }
    lVar14 = *plVar5;
    lVar3 = plVar5[1];
    uStack_16c = 0x3f000000;
    piVar6 = (int *)(param_1 + 0x288);
    if (piVar1 != (int *)0x0) {
      piVar6 = piVar1;
    }
    local_1f8._0_4_ = (float)lVar14;
    local_178 = 0.5;
    local_1f8._4_4_ = (float)((ulonglong)lVar14 >> 0x20);
    fStack_174 = 0.5;
    uStack_1f0._0_4_ = (float)lVar3;
    uStack_1f0._4_4_ = (float)((ulonglong)lVar3 >> 0x20);
    if (*piVar6 == 1) {
      lVar2 = *(longlong *)(&DAT_141a0acc0 + (longlong)*(int *)(param_1 + 0x1d44) * 0x48);
      local_1e8._0_4_ = (float)lVar2;
      pfVar7 = (float *)&DAT_141a0a580;
      if (DAT_141a0a578 != (float *)0x0) {
        pfVar7 = DAT_141a0a578;
      }
      local_1e8._4_4_ = (float)((ulonglong)lVar2 >> 0x20);
      uStack_1f0._0_4_ = (float)uStack_1f0 / *pfVar7;
      pfVar7 = (float *)&DAT_141a0a580;
      if (DAT_141a0a578 != (float *)0x0) {
        pfVar7 = DAT_141a0a578;
      }
      local_178 = (float)local_1e8 * *pfVar7;
      local_1f8._0_4_ = (float)local_1f8 + (0.5 - (float)local_1e8);
      uStack_1f0._4_4_ = uStack_1f0._4_4_ / *pfVar7;
      fStack_174 = local_1e8._4_4_ * *pfVar7;
      local_1f8._4_4_ = local_1f8._4_4_ + (0.5 - local_1e8._4_4_);
      local_1e8 = lVar2;
    }
    uStack_1a4 = *(undefined4 *)(param_1 + 0x1d98);
    uStack_1a0 = *(undefined4 *)(param_1 + 0x1da4);
    piVar6 = (int *)(param_1 + 0x288);
    if (piVar1 != (int *)0x0) {
      piVar6 = piVar1;
    }
    uStack_19c = *(undefined4 *)(param_1 + 0x1dac);
    local_198 = *(undefined4 *)(param_1 + 0x1d94);
    uStack_190 = *(undefined4 *)(param_1 + 0x1da0);
    uStack_194 = *(undefined4 *)(param_1 + 0x1d8c);
    uStack_18c = *(undefined4 *)(param_1 + 0x1db0);
    local_1a8 = 0;
    uStack_184 = 0;
    uStack_17c = *(undefined4 *)(param_1 + 0x35e0);
    local_188 = (float)(int)param_3[7] * 0.5;
    if (*piVar6 != 1) {
      uStack_16c = 0x3f800000;
    }
    if (param_4 != (longlong *)0x0) {
      plVar12 = param_4 + 1;
    }
    local_158 = *plVar12;
    lStack_150 = plVar12[1];
    local_148 = *(undefined8 *)(param_1 + 0x1d5c);
    uStack_140 = *(undefined8 *)(param_1 + 0x1d64);
    local_138 = *(undefined8 *)(param_1 + 0x1d6c);
    uStack_130 = *(undefined8 *)(param_1 + 0x1d74);
    local_128 = *(undefined8 *)(param_1 + 0x1d7c);
    uStack_120 = *(undefined8 *)(param_1 + 0x1d84);
    local_168 = (float)local_1f8;
    fStack_164 = local_1f8._4_4_;
    local_1f8 = lVar14;
    fStack_15c = uStack_1f0._4_4_;
    fStack_160 = (float)uStack_1f0;
    uStack_1f0 = lVar3;
    uVar16 = FUN_1405ea8a0();
    local_1c8 = FUN_1405ee1b0();
    uStack_1d4 = local_1c8 ^ 0x80000000;
    lStack_110 = uStack_1f0;
    uStack_1c0 = (float)uStack_1f0;
    uStack_1bc = uStack_1f0._4_4_;
    uStack_1d0 = (float)uStack_1f0;
    uStack_1cc = uStack_1f0._4_4_;
    local_1d8 = uVar16;
    uStack_1c4 = uVar16;
    puVar8 = (undefined8 *)FUN_140195db0();
    *puVar8 = CONCAT44(uStack_1d4,local_1d8);
    puVar8[1] = CONCAT44(uStack_1cc,uStack_1d0);
    puVar8[2] = CONCAT44(uStack_1c4,local_1c8);
    puVar8[3] = CONCAT44(uStack_1bc,uStack_1c0);
    puVar8[4] = CONCAT44(fStack_1b4,local_1b8);
    puVar8[5] = CONCAT44(fStack_1ac,fStack_1b0);
    puVar8[6] = CONCAT44(uStack_1a4,local_1a8);
    puVar8[7] = CONCAT44(uStack_19c,uStack_1a0);
    puVar8[8] = CONCAT44(uStack_194,local_198);
    puVar8[9] = CONCAT44(uStack_18c,uStack_190);
    puVar8[10] = CONCAT44(uStack_184,local_188);
    puVar8[0xb] = CONCAT44(uStack_17c,fStack_180);
    puVar8[0xc] = CONCAT44(fStack_174,local_178);
    puVar8[0xd] = CONCAT44(uStack_16c,fStack_170);
    puVar8[0xe] = CONCAT44(fStack_164,local_168);
    puVar8[0xf] = CONCAT44(fStack_15c,fStack_160);
    puVar8[0x10] = local_158;
    puVar8[0x11] = lStack_150;
    puVar8[0x12] = local_148;
    puVar8[0x13] = uStack_140;
    puVar8[0x14] = local_138;
    puVar8[0x15] = uStack_130;
    puVar8[0x16] = local_128;
    puVar8[0x17] = uStack_120;
    (*DAT_1408026a0)(*puVar10);
  }
  FUN_140331400(&DAT_140e6349c);
  cVar4 = FUN_1405d2f90(puVar10 + 0x10);
  if (cVar4 != '\0') {
    FUN_1402d3300(puVar10);
  }
  if (param_3 != (undefined4 *)0x0) {
    FUN_14030fb00(L"seFBO::Unbind");
  }
  return;
}



/* 14031c550  FUN_14031c550  size=122 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 122 bytes, 27 instrs, 0 branches; callers: 0, callees: 2 */

undefined4 * FUN_14031c550(undefined8 param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  uint uVar2;
  float fVar3;
  
  fVar3 = (float)(DAT_1419d47d8 + _DAT_1419d47f8 + _DAT_1419d47e8) * 2.367;
  uVar1 = FUN_1405ea8a0(fVar3);
  uVar2 = FUN_1405ee1b0(fVar3);
  *param_2 = uVar1;
  param_2[3] = uVar1;
  param_2[1] = uVar2 ^ 0x80000000;
  param_2[2] = uVar2;
  return param_2;
}



/* 14031c5d0  FUN_14031c5d0  size=461 */

/* [analysis] opengl-renderer; 461 bytes, 92 instrs, 5 branches; api: glReadBuffer (OPENGL32.DLL),
   glViewport (OPENGL32.DLL); text: "seFBO::Bind" "seShader::Unbind" "seFBO::Unbind"; callers: 2,
   callees: 8 */

void FUN_14031c5d0(longlong param_1,longlong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  char cVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 local_res10;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  
  (*DAT_1408043f8)(0x8d40,*param_3);
  (*DAT_140802280)(1,&DAT_14069bac0);
  glReadBuffer(0x8ce0);
  glViewport(0,0,param_3[7],param_3[8]);
  FUN_14030fb00(L"seFBO::Bind");
  cVar2 = FUN_1405d2f90(&DAT_1407eee30);
  if (cVar2 != '\0') {
    uVar5 = (*DAT_1408026a0)(DAT_1407eedf0);
    uVar1 = *(undefined4 *)(param_1 + 0x35e0);
    puVar3 = (undefined4 *)FUN_140195db0(uVar5,0x20,0);
    *puVar3 = 0x3f800000;
    puVar3[1] = uVar1;
    puVar3[2] = local_res10;
    puVar3[3] = local_res10;
    puVar3[4] = local_48;
    puVar3[5] = uStack_44;
    puVar3[6] = uStack_40;
    puVar3[7] = uStack_3c;
  }
  (*(code *)PTR_FUN_14075f6a8)
            (0x84c0,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x50));
  FUN_140331400(&DAT_140e6349c);
  cVar2 = FUN_1405d2f90(&DAT_1407eee30);
  if (cVar2 != '\0') {
    if ((DAT_1407eee00 & 4) != 0) {
      DAT_1407eee00 = DAT_1407eee00 & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((DAT_1407eee00 & 0x10) != 0) {
      lVar4 = FUN_1402d2860(&DAT_1407eedf0);
      if (lVar4 != DAT_1407eee28) {
        DAT_1407eee28 = lVar4;
        FUN_1402cc690(&DAT_1407eedf0);
        DAT_1407eee38 = DAT_1407eee38 & 0xf8000008 | 8;
        FUN_1402cd450(&DAT_1407eedf0);
      }
      DAT_1407eee00 = DAT_1407eee00 & 0xffffffef;
    }
  }
  FUN_14030fb00(L"seFBO::Unbind");
  return;
}



/* 14031c7b0  FUN_14031c7b0  size=534 */

/* [analysis] opengl-renderer; 534 bytes, 117 instrs, 9 branches; api: glReadBuffer (OPENGL32.DLL),
   glViewport (OPENGL32.DLL); text: "seFBO::Bind" "seFBO::Unbind"; callers: 2, callees: 6 */

void FUN_14031c7b0(longlong param_1,longlong param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  char cVar7;
  undefined4 *puVar8;
  undefined1 (*pauVar9) [16];
  int iVar10;
  int iVar11;
  undefined4 *puVar12;
  undefined1 auVar13 [12];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined8 uStack_50;
  
  if (param_3 != (undefined4 *)0x0) {
    (*DAT_1408043f8)(0x8d40,*param_3);
    (*DAT_140802280)(1,&DAT_14069bac0);
    glReadBuffer(0x8ce0);
    glViewport(0,0,param_3[7],param_3[8]);
    FUN_14030fb00(L"seFBO::Bind");
  }
  if ((*(char *)(param_1 + 0xa0b8) != '\0') ||
     (puVar12 = (undefined4 *)&DAT_140e6eb70, *(char *)(param_1 + 0x1d52) != '\0')) {
    puVar12 = &DAT_140e6ec78;
  }
  cVar7 = FUN_1405d2f90(puVar12 + 0x10);
  if (cVar7 != '\0') {
    (*DAT_1408026a0)(*puVar12);
    iVar10 = 1;
    if (1 < *(int *)(param_2 + 0x1c)) {
      iVar10 = *(int *)(param_2 + 0x1c);
    }
    puVar8 = *(undefined4 **)(param_1 + 0x9240);
    iVar11 = 1;
    if (1 < *(int *)(param_2 + 0x20)) {
      iVar11 = *(int *)(param_2 + 0x20);
    }
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)(param_1 + 0x9248);
    }
    uVar1 = *puVar8;
    puVar8 = *(undefined4 **)(param_1 + 0x9370);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)(param_1 + 0x9378);
    }
    uVar2 = *puVar8;
    puVar8 = *(undefined4 **)(param_1 + 0x94a0);
    if (puVar8 == (undefined4 *)0x0) {
      puVar8 = (undefined4 *)(param_1 + 0x94a8);
    }
    uVar3 = *(undefined4 *)(param_1 + 0x35e0);
    uVar4 = *puVar8;
    pauVar9 = (undefined1 (*) [16])FUN_140195db0(iVar10,0x20,0);
    auVar5._4_8_ = uStack_50;
    auVar5._0_4_ = uVar1;
    auVar14._0_8_ = auVar5._0_8_ << 0x20;
    auVar14._8_4_ = uVar2;
    auVar14._12_4_ = (int)((ulonglong)uStack_50 >> 0x20);
    auVar6._4_8_ = auVar14._8_8_;
    auVar6._0_4_ = uVar1;
    auVar13._0_8_ = auVar6._0_8_ << 0x20;
    auVar13._8_4_ = uVar2;
    auVar15._0_8_ = auVar13._4_8_;
    auVar15._8_4_ = uVar4;
    auVar15._12_4_ = uVar3;
    *pauVar9 = auVar15;
    *(undefined8 *)pauVar9[1] = 0x3f8000003f800000;
    *(ulonglong *)(pauVar9[1] + 8) = CONCAT44(1.0 / (float)iVar11,1.0 / (float)iVar10);
  }
  (*(code *)PTR_FUN_14075f6a8)
            (0x84c0,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x50));
  FUN_140331400(&DAT_140e6349c);
  cVar7 = FUN_1405d2f90(puVar12 + 0x10);
  if (cVar7 != '\0') {
    FUN_1402d3300(puVar12);
  }
  if (param_3 == (undefined4 *)0x0) {
    return;
  }
  FUN_14030fb00(L"seFBO::Unbind");
  return;
}



/* 14031c9d0  FUN_14031c9d0  size=1413 */

/* [analysis] opengl-renderer; 1413 bytes, 269 instrs, 16 branches; api: glReadBuffer
   (OPENGL32.DLL), glViewport (OPENGL32.DLL), glClear (OPENGL32.DLL), glDrawBuffer (OPENGL32.DLL),
   glDepthMask (OPENGL32.DLL); text: "seFBO::Bind" "seShader::Unbind" "seFBO::Unbind"
   "seFBO::BindMipmapLevel(): Trying to bind a mipmap level of FBO without..."
   "seFBO::BindMipmapLevel" "seRenderer::GenerateBloom"; callers: 1, callees: 9 */

void FUN_14031c9d0(longlong param_1,longlong param_2)

{
  undefined4 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  char cVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined1 (*pauVar12) [16];
  longlong lVar13;
  uint *puVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  float fVar19;
  undefined1 auVar20 [12];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  int local_res18;
  undefined1 local_b8 [16];
  
  cVar9 = FUN_1405d2f90(&DAT_1407eed20);
  if (cVar9 == '\0') {
    return;
  }
  cVar9 = FUN_1405d2f90(&DAT_1407eed20);
  if (cVar9 == '\0') {
    return;
  }
  lVar13 = *(longlong *)(param_1 + 0x7b40);
  iVar17 = 1;
  if (1 < *(int *)(lVar13 + 0x18c)) {
    iVar17 = *(int *)(lVar13 + 0x18c);
  }
  iVar18 = *(int *)(lVar13 + 400);
  *(undefined4 *)(param_1 + 0x9218) = 1;
  iVar16 = 1;
  if (1 < iVar18) {
    iVar16 = iVar18;
  }
  local_res18 = *(int *)(lVar13 + 0x194);
  iVar18 = 0;
  if (local_res18 < 7) {
    if (local_res18 < 1) goto LAB_14031cf1f;
  }
  else {
    local_res18 = 6;
  }
  do {
    *(int *)(param_1 + 0x9218) = *(int *)(param_1 + 0x9218) << 1;
    puVar11 = *(undefined4 **)(param_1 + 0x16c0);
    if (puVar11 == (undefined4 *)0x0) {
      puVar11 = (undefined4 *)(param_1 + 0x16c8);
    }
    iVar15 = iVar18 + 1;
    fVar19 = (float)iVar15;
    uVar1 = *puVar11;
    pauVar12 = (undefined1 (*) [16])FUN_140195db0(iVar15,0x20,0);
    auVar5._4_8_ = local_b8._8_8_;
    auVar5._0_4_ = fVar19;
    auVar21._0_8_ = auVar5._0_8_ << 0x20;
    auVar21._8_4_ = local_b8._8_4_;
    auVar21._12_4_ = local_b8._12_4_;
    auVar6._4_8_ = auVar21._8_8_;
    auVar6._0_4_ = fVar19;
    auVar22._0_8_ = auVar6._0_8_ << 0x20;
    auVar22._8_4_ = uVar1;
    auVar22._12_4_ = local_b8._12_4_;
    auVar7._4_8_ = auVar22._8_8_;
    auVar7._0_4_ = fVar19;
    auVar20._0_8_ = auVar7._0_8_ << 0x20;
    auVar20._8_4_ = uVar1;
    auVar23._0_8_ = auVar20._4_8_;
    auVar23._8_4_ = local_res18;
    auVar23._12_4_ = local_res18;
    *pauVar12 = auVar23;
    *(undefined8 *)pauVar12[1] = 0x3f8000003f800000;
    *(ulonglong *)(pauVar12[1] + 8) = (ulonglong)(uint)(1.0 / (float)iVar17);
    (*DAT_1408043f8)(0x8d40,*(undefined4 *)(*(longlong *)(param_1 + 0x7b40) + 0x1d8));
    (*DAT_140802280)(1,&DAT_14069bac0);
    glReadBuffer(0x8ce0);
    glViewport(0,0,iVar17,iVar16);
    glClear(0x4000);
    FUN_14030fb00(L"seFBO::Bind");
    (*DAT_1408026a0)(DAT_1407eebd0);
    (*(code *)PTR_FUN_14075f6a8)
              (0x84c0,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x50));
    FUN_140331400(&DAT_140e6349c);
    if ((DAT_1407eebe0 & 4) != 0) {
      DAT_1407eebe0 = DAT_1407eebe0 & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((DAT_1407eebe0 & 0x10) != 0) {
      lVar13 = FUN_1402d2860(&DAT_1407eebd0);
      if (lVar13 != DAT_1407eec08) {
        DAT_1407eec08 = lVar13;
        FUN_1402cc690(&DAT_1407eebd0);
        DAT_1407eec18 = DAT_1407eec18 & 0xf8000008 | 8;
        FUN_1402cd450(&DAT_1407eebd0);
      }
      DAT_1407eebe0 = DAT_1407eebe0 & 0xffffffef;
    }
    FUN_14030fb00(L"seFBO::Unbind");
    iVar3 = *(int *)(*(longlong *)(param_1 + 0x7b40) + 400);
    iVar10 = 1;
    if (1 < iVar3) {
      iVar10 = iVar3;
    }
    puVar14 = *(uint **)(param_1 + 0x16c0);
    if (puVar14 == (uint *)0x0) {
      puVar14 = (uint *)(param_1 + 0x16c8);
    }
    uVar2 = *puVar14;
    pauVar12 = (undefined1 (*) [16])FUN_140195db0(iVar3,0x20,0);
    auVar8._4_8_ = 0;
    auVar8._0_4_ = uVar2;
    local_b8._0_8_ = SUB128(auVar8 << 0x40,4);
    local_b8._8_4_ = local_res18;
    local_b8._12_4_ = local_res18;
    *pauVar12 = local_b8;
    *(undefined8 *)pauVar12[1] = 0x3f8000003f800000;
    *(ulonglong *)(pauVar12[1] + 8) = (ulonglong)(uint)(1.0 / (float)iVar10) << 0x20;
    lVar13 = *(longlong *)(param_1 + 0x7b40);
    uVar1 = *(undefined4 *)(lVar13 + 0x18c);
    uVar4 = *(undefined4 *)(lVar13 + 400);
    (*DAT_1408043f8)(0x8d40,*(undefined4 *)(lVar13 + 0x170));
    if ((*(uint *)(lVar13 + 0x198) & 0x100) == 0) {
      FUN_14029dfe0(
                   "seFBO::BindMipmapLevel(): Trying to bind a mipmap level of FBO without mipmaps\n"
                   );
    }
    else {
      (*DAT_140804478)(0x8d40,0x8ce0,*(undefined4 *)(lVar13 + 0x184),*(undefined4 *)(lVar13 + 0x1c0)
                       ,iVar18);
    }
    glDrawBuffer(0x8ce0);
    glReadBuffer(0x8ce0);
    glViewport(0,0,uVar1,uVar4);
    glDepthMask(1);
    glClear(0x4000);
    glDepthMask(0);
    FUN_14030fb00(L"seFBO::BindMipmapLevel");
    (*DAT_1408026a0)(DAT_1407eece0);
    (*(code *)PTR_FUN_14075f6a8)
              (0x84c0,*(undefined4 *)(*(longlong *)(param_1 + 0x7b40) + 0x1ec),
               *(undefined4 *)(*(longlong *)(param_1 + 0x7b40) + 0x228));
    FUN_140331400(&DAT_140e6349c);
    if ((DAT_1407eecf0 & 4) != 0) {
      DAT_1407eecf0 = DAT_1407eecf0 & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((DAT_1407eecf0 & 0x10) != 0) {
      lVar13 = FUN_1402d2860(&DAT_1407eece0);
      if (lVar13 != DAT_1407eed18) {
        DAT_1407eed18 = lVar13;
        FUN_1402cc690(&DAT_1407eece0);
        DAT_1407eed28 = DAT_1407eed28 & 0xf8000008 | 8;
        FUN_1402cd450(&DAT_1407eece0);
      }
      DAT_1407eecf0 = DAT_1407eecf0 & 0xffffffef;
    }
    (*DAT_140804478)(0x8d40,0x8ce0,*(undefined4 *)(*(longlong *)(param_1 + 0x7b40) + 0x184),
                     *(undefined4 *)(*(longlong *)(param_1 + 0x7b40) + 0x1c0),0);
    iVar17 = iVar17 >> 1;
    if (iVar17 < 1) {
      iVar17 = 1;
    }
    iVar16 = iVar16 >> 1;
    if (iVar16 < 1) {
      iVar16 = 1;
    }
    iVar18 = iVar15;
  } while (iVar15 < local_res18);
LAB_14031cf1f:
  FUN_14030fb00(L"seRenderer::GenerateBloom");
  return;
}



/* 14031cf60  FUN_14031cf60  size=1633 */

/* [analysis] opengl-renderer; 1633 bytes, 326 instrs, 25 branches; api: glEnable (OPENGL32.DLL),
   glBlendFunc (OPENGL32.DLL), glReadBuffer (OPENGL32.DLL), glViewport (OPENGL32.DLL), glClear
   (OPENGL32.DLL), glDisable (OPENGL32.DLL), glReadPixels (OPENGL32.DLL); text: "seFBO::Bind"
   "seShader::Unbind" "seFBO::Unbind" "seRenderer::GenerateHistogram"; callers: 1, callees: 11 */

void FUN_14031cf60(longlong param_1,longlong param_2)

{
  float *pfVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  int *piVar5;
  undefined8 *puVar6;
  longlong lVar7;
  longlong lVar8;
  float *pfVar9;
  float *pfVar10;
  int *piVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar16 [16];
  undefined1 auVar17 [16];
  undefined4 uVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  undefined4 uVar22;
  
  cVar3 = FUN_1405d2f90(&DAT_1407ee9f0);
  if (cVar3 != '\0') {
    glEnable(0xbe2);
    glBlendFunc(1,1);
    (*(code *)PTR_FUN_14075f6a8)
              (0x84c0,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x50));
    lVar7 = *(longlong *)(param_1 + 0x7b40);
    (*DAT_1408043f8)(0x8d40,*(undefined4 *)(lVar7 + 0x240));
    (*DAT_140802280)(1,&DAT_14069bac0);
    glReadBuffer(0x8ce0);
    glViewport(0,0,*(undefined4 *)(lVar7 + 0x25c),*(undefined4 *)(lVar7 + 0x260));
    glClear(0x4000);
    FUN_14030fb00(L"seFBO::Bind");
    (*DAT_1408026a0)(DAT_1407ee9b0);
    fVar12 = (float)FUN_1405ebd60((float)*(int *)(param_2 + 0x1c) * 0.0078125);
    fVar13 = (float)FUN_1405ebd60((float)*(int *)(param_2 + 0x20) * 0.015625);
    if (fVar12 <= fVar13) {
      fVar12 = fVar13;
    }
    iVar4 = *(int *)(param_2 + 0x24) + -1;
    fVar13 = 0.0;
    if (4 < iVar4) {
      iVar4 = 4;
    }
    if (0.0 <= fVar12) {
      fVar21 = (float)iVar4;
      if (fVar12 <= (float)iVar4) {
        fVar21 = fVar12;
      }
    }
    else {
      fVar21 = 0.0;
    }
    if (DAT_1419b8470 == (float *)0x0) {
      fVar12 = DAT_1419b8478;
    }
    else {
      fVar12 = *DAT_1419b8470;
    }
    if (DAT_1419b8340 == (float *)0x0) {
      fVar20 = DAT_1419b8348;
    }
    else {
      fVar20 = *DAT_1419b8340;
    }
    piVar2 = *(int **)(param_1 + 0x280);
    piVar11 = (int *)(param_1 + 0x288);
    piVar5 = piVar11;
    if (piVar2 != (int *)0x0) {
      piVar5 = piVar2;
    }
    if (*piVar5 == 1) {
      uVar18 = DAT_141a0b8f0;
    }
    else {
      uVar18 = 0x3f800000;
    }
    piVar5 = piVar11;
    if (piVar2 != (int *)0x0) {
      piVar5 = piVar2;
    }
    if (*piVar5 == 1) {
      uVar22 = DAT_141a0b8f4;
    }
    else {
      uVar22 = 0x3f800000;
    }
    piVar5 = *(int **)(param_1 + 0x150);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)(param_1 + 0x158);
    }
    if (*piVar5 == 0) {
      piVar5 = piVar11;
      if (piVar2 != (int *)0x0) {
        piVar5 = piVar2;
      }
      if (*piVar5 == 1) {
        pfVar10 = (float *)&DAT_1419b8f28;
        if (DAT_1419b8f20 != (float *)0x0) {
          pfVar10 = DAT_1419b8f20;
        }
        fVar13 = (float)FUN_1405ee1b0(*pfVar10 * 0.017453292);
        dVar15 = (double)FUN_140328a50(param_1);
        auVar16._0_8_ = dVar15 * 0.5 * 0.017453292519943295;
        auVar16._8_8_ = extraout_XMM0_Qb;
        auVar17._4_12_ = auVar16._4_12_;
        auVar17._0_4_ = (float)auVar16._0_8_;
        fVar14 = (float)FUN_1405ee1b0(auVar17._0_8_);
        fVar14 = (fVar13 * 0.5) / fVar14;
        fVar13 = 0.01;
        if ((0.01 <= fVar14) && (fVar13 = 1.0, fVar14 <= 1.0)) {
          fVar13 = fVar14;
        }
      }
      else {
        pfVar10 = (float *)&DAT_1419b8df8;
        if (DAT_1419b8df0 != (float *)0x0) {
          pfVar10 = DAT_1419b8df0;
        }
        fVar13 = *pfVar10;
      }
      fVar13 = 1.0 / fVar13;
    }
    fVar14 = 1.0;
    if (*(char *)(param_1 + 0x35e8) != '\0') {
      fVar14 = 1.0 / *(float *)(param_1 + 0x35d4);
    }
    if (DAT_1419b9050 == (undefined4 *)0x0) {
      uVar19 = DAT_1419b9058;
    }
    else {
      uVar19 = *DAT_1419b9050;
    }
    puVar6 = (undefined8 *)FUN_140195db0();
    *puVar6 = CONCAT44(fVar21,0x43800000);
    puVar6[1] = CONCAT44(fVar14,0x3f800000);
    *(float *)(puVar6 + 2) = 1.0 / (fVar12 - fVar20);
    *(float *)((longlong)puVar6 + 0x14) = fVar20 / (fVar12 - fVar20);
    *(undefined4 *)(puVar6 + 3) = 0;
    *(undefined4 *)((longlong)puVar6 + 0x1c) = 0x477de800;
    *(undefined4 *)(puVar6 + 4) = uVar18;
    *(undefined4 *)((longlong)puVar6 + 0x24) = uVar22;
    *(float *)(puVar6 + 5) = fVar13;
    *(undefined4 *)((longlong)puVar6 + 0x2c) = uVar19;
    FUN_140331400(&DAT_140e636ac);
    if ((DAT_1407ee9c0 & 4) != 0) {
      DAT_1407ee9c0 = DAT_1407ee9c0 & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((DAT_1407ee9c0 & 0x10) != 0) {
      lVar7 = FUN_1402d2860(&DAT_1407ee9b0);
      if (lVar7 != DAT_1407ee9e8) {
        DAT_1407ee9e8 = lVar7;
        FUN_1402cc690(&DAT_1407ee9b0);
        DAT_1407ee9f8 = DAT_1407ee9f8 & 0xf8000008 | 8;
        FUN_1402cd450(&DAT_1407ee9b0);
      }
      DAT_1407ee9c0 = DAT_1407ee9c0 & 0xffffffef;
    }
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,*(undefined4 *)(param_2 + 0x14),0);
    glDisable(0xbe2);
    (*DAT_140804478)(0x8d40,0x8ce0,*(undefined4 *)(*(longlong *)(param_1 + 0x7b40) + 0x254),
                     *(undefined4 *)(*(longlong *)(param_1 + 0x7b40) + 0x290),0);
    glReadBuffer(0x8ce0);
    if (*(int **)(param_1 + 0x280) != (int *)0x0) {
      piVar11 = *(int **)(param_1 + 0x280);
    }
    iVar4 = 0;
    if (*piVar11 != 0) {
      iVar4 = *(int *)(param_1 + 0x1d44);
    }
    lVar7 = (longlong)iVar4;
    (*DAT_140801fe0)(*(undefined4 *)(param_1 + 0x9a10 + lVar7 * 0x28));
    glReadPixels(0,0,0x100,1,*(undefined4 *)(*(longlong *)(param_1 + 0x7b40) + 0x274),
                 *(undefined4 *)(*(longlong *)(param_1 + 0x7b40) + 0x278),0);
    (*DAT_140801fe0)(*(undefined4 *)(param_1 + 0x9a10 + lVar7 * 0x28));
    FUN_14030fb00(L"seFBO::Unbind");
    (*DAT_140801fe0)(*(undefined4 *)(param_1 + 0x9a10 + lVar7 * 0x28),
                     *(undefined4 *)
                      (*(longlong *)(param_1 + 0x9a00 + lVar7 * 0x28) +
                      ((ulonglong)(*(int *)(param_1 + 0x9a08 + lVar7 * 0x28) + 1) %
                      (ulonglong)*(uint *)(param_1 + 0x9a14 + lVar7 * 0x28)) * 4));
    iVar4 = *(int *)(param_1 + 0x9a10 + lVar7 * 0x28);
    uVar18 = 1;
    if (iVar4 == 0x88ec) {
      uVar18 = 0x26;
    }
    lVar8 = (*DAT_140804ec0)(iVar4,0,*(undefined4 *)(param_1 + 0x9a0c + lVar7 * 0x28),uVar18);
    if (lVar8 != 0) {
      pfVar10 = (float *)(lVar8 + 0x20);
      lVar8 = 0x20;
      pfVar9 = (float *)(param_1 + 0x9a54);
      do {
        pfVar9[-1] = pfVar10[-8] + pfVar9[-1];
        *pfVar9 = pfVar10[-4] + *pfVar9;
        pfVar9[1] = pfVar9[1] + *pfVar10;
        pfVar9[2] = pfVar10[4] + pfVar9[2];
        pfVar9[3] = pfVar10[8] + pfVar9[3];
        pfVar9[4] = pfVar10[0xc] + pfVar9[4];
        pfVar9[5] = pfVar10[0x10] + pfVar9[5];
        pfVar1 = pfVar10 + 0x14;
        pfVar10 = pfVar10 + 0x20;
        pfVar9[6] = *pfVar1 + pfVar9[6];
        pfVar9 = pfVar9 + 8;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    (*DAT_140802180)(*(undefined4 *)(param_1 + 0x9a10 + lVar7 * 0x28));
    (*DAT_140801fe0)(*(undefined4 *)(param_1 + 0x9a10 + lVar7 * 0x28));
    *(uint *)(param_1 + 0x9a08 + lVar7 * 0x28) =
         (*(int *)(param_1 + 0x9a08 + lVar7 * 0x28) + 1U) %
         *(uint *)(param_1 + 0x9a14 + lVar7 * 0x28);
    FUN_14030fb00(L"seRenderer::GenerateHistogram");
  }
  return;
}



/* 14031d5d0  FUN_14031d5d0  size=1095 */

/* [analysis] opengl-renderer; 1095 bytes, 230 instrs, 17 branches; api: glDrawBuffer
   (OPENGL32.DLL), glTexParameteri (OPENGL32.DLL), glViewport (OPENGL32.DLL), glClear
   (OPENGL32.DLL); text: "seShader::Unbind" "seRenderer::Downscale"; callers: 1, callees: 8 */

void FUN_14031d5d0(longlong param_1,undefined4 *param_2)

{
  uint uVar1;
  uint uVar2;
  undefined1 auVar3 [12];
  undefined4 uVar4;
  char cVar5;
  uint uVar6;
  int *piVar7;
  undefined8 *puVar8;
  longlong lVar9;
  float *pfVar10;
  undefined4 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 auVar15 [12];
  undefined1 auVar16 [16];
  float fVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  uint local_7c;
  
  cVar5 = FUN_1405d2f90(&DAT_1407ee7d0);
  if ((cVar5 != '\0') && (cVar5 = FUN_1405d2f90(&DAT_1407ee8e0), cVar5 != '\0')) {
    uVar1 = param_2[7];
    uVar2 = param_2[8];
    uVar6 = uVar2;
    if ((int)uVar2 < (int)uVar1) {
      uVar6 = uVar1;
    }
    iVar13 = 0;
    for (; 1 < uVar6; uVar6 = uVar6 >> 1) {
      iVar13 = iVar13 + 1;
    }
    piVar7 = *(int **)(param_1 + 0x280);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)(param_1 + 0x288);
    }
    fVar17 = 1.0;
    if (*piVar7 == 1) {
      pfVar10 = (float *)&DAT_141a0a580;
      if (DAT_141a0a578 != (float *)0x0) {
        pfVar10 = DAT_141a0a578;
      }
      fVar17 = 1.0 / *pfVar10;
    }
    piVar7 = *(int **)(param_1 + 0x150);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)(param_1 + 0x158);
    }
    uVar19 = 0;
    if (*piVar7 == 0) {
      puVar11 = &DAT_1419b8df8;
      if (DAT_1419b8df0 != (undefined4 *)0x0) {
        puVar11 = DAT_1419b8df0;
      }
      uVar19 = *puVar11;
    }
    (*DAT_1408043f8)(0x8d40,*param_2);
    glDrawBuffer(0x8ce0);
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,param_2[5],param_2[0x14]);
    iVar14 = 1;
    if ((int)uVar1 >> 1 != 0) {
      iVar14 = (int)uVar1 >> 1;
    }
    iVar12 = 1;
    if ((int)uVar2 >> 1 != 0) {
      iVar12 = (int)uVar2 >> 1;
    }
    glTexParameteri(param_2[5],0x813c,0);
    glTexParameteri(param_2[5],0x813d,0);
    glTexParameteri(param_2[5],0x2801,0x2601);
    glTexParameteri(param_2[5],0x2800,0x2601);
    (*DAT_140804478)(0x8d40,0x8ce0,param_2[5],param_2[0x14],1);
    glViewport(0,0,iVar14,iVar12);
    glClear(0x4000);
    if (DAT_1419b9050 == (undefined4 *)0x0) {
      uVar4 = DAT_1419b9058;
    }
    else {
      uVar4 = *DAT_1419b9050;
    }
    if (DAT_1419b9180 == (undefined4 *)0x0) {
      uVar20 = DAT_1419b9188;
    }
    else {
      uVar20 = *DAT_1419b9180;
    }
    if (DAT_1419b92b0 == (undefined4 *)0x0) {
      uVar18 = DAT_1419b92b8;
    }
    else {
      uVar18 = *DAT_1419b92b0;
    }
    puVar8 = (undefined8 *)FUN_140195db0();
    *puVar8 = CONCAT44((float)iVar12 / (float)iVar14,fVar17 + fVar17);
    puVar8[1] = CONCAT44(uVar4,uVar19);
    auVar3._4_8_ = (ulonglong)local_7c << 0x20;
    auVar3._0_4_ = 0x477de800;
    auVar15._0_8_ = auVar3._0_8_ << 0x20;
    auVar15._8_4_ = uVar20;
    auVar16._0_8_ = auVar15._4_8_;
    auVar16._8_4_ = uVar18;
    auVar16._12_4_ = local_7c;
    *(undefined1 (*) [16])(puVar8 + 2) = auVar16;
    puVar8[4] = CONCAT44((float)(int)uVar2,(float)(int)uVar1);
    puVar8[5] = 0;
    (*DAT_1408026a0)(DAT_1407ee8a0);
    FUN_140331400(&DAT_140e6349c);
    if ((DAT_1407ee8b0 & 4) != 0) {
      DAT_1407ee8b0 = DAT_1407ee8b0 & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((DAT_1407ee8b0 & 0x10) != 0) {
      lVar9 = FUN_1402d2860(&DAT_1407ee8a0);
      if (lVar9 != DAT_1407ee8d8) {
        DAT_1407ee8d8 = lVar9;
        FUN_1402cc690(&DAT_1407ee8a0);
        DAT_1407ee8e8 = DAT_1407ee8e8 & 0xf8000008 | 8;
        FUN_1402cd450(&DAT_1407ee8a0);
      }
      DAT_1407ee8b0 = DAT_1407ee8b0 & 0xffffffef;
    }
    glTexParameteri(param_2[5],0x813c,1);
    glTexParameteri(param_2[5],0x813d,iVar13);
    (*DAT_1408044d8)(param_2[5]);
    glTexParameteri(param_2[5],0x813c,0);
    glTexParameteri(param_2[5],0x813d,iVar13);
    glTexParameteri(param_2[5],0x2801,0x2703);
    glTexParameteri(param_2[5],0x2800,0x2601);
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,param_2[5],0);
    (*DAT_140804478)(0x8d40,0x8ce0,param_2[5],param_2[0x14],0);
    FUN_14030fb00(L"seRenderer::Downscale");
  }
  return;
}



/* 14031dbb0  FUN_14031dbb0  size=405 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 405 bytes, 78 instrs, 5 branches; api: glDisable (OPENGL32.DLL),
   glEnable (OPENGL32.DLL), glDepthMask (OPENGL32.DLL); callers: 0, callees: 5 */

void FUN_14031dbb0(longlong param_1)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined1 auStack_c8 [80];
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_6c;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_c8;
  if (((DAT_141a0b8d3 != '\0') && (DAT_14080817c != 0)) && (DAT_14080817c != 3)) {
    glDisable(0xbe2);
    glEnable(0xb71);
    glDepthMask(1);
    FUN_14032b890(param_1,0);
    uVar2 = 0x3f800000;
    if (DAT_14080817c != 1) {
      uVar2 = 0xbf800000;
    }
    local_78 = 0xbf800000;
    uStack_74 = 0xbf800000;
    uStack_6c = 0x3f800000;
    local_68 = _DAT_1407fb820;
    uStack_64 = uRam00000001407fb824;
    uStack_60 = uRam00000001407fb828;
    uStack_5c = uRam00000001407fb82c;
    puVar1 = (undefined8 *)FUN_140195db0(_DAT_1407fb820,0x50,0);
    *puVar1 = 0x40000000;
    puVar1[1] = 0;
    puVar1[2] = 0x4000000000000000;
    puVar1[3] = 0;
    puVar1[4] = 0;
    puVar1[5] = 0x40000000;
    *(undefined4 *)(puVar1 + 6) = 0xbf800000;
    *(undefined4 *)((longlong)puVar1 + 0x34) = 0xbf800000;
    *(undefined4 *)(puVar1 + 7) = uVar2;
    *(undefined4 *)((longlong)puVar1 + 0x3c) = 0x3f800000;
    *(undefined4 *)(puVar1 + 8) = local_68;
    *(undefined4 *)((longlong)puVar1 + 0x44) = uStack_64;
    *(undefined4 *)(puVar1 + 9) = uStack_60;
    *(undefined4 *)((longlong)puVar1 + 0x4c) = uStack_5c;
    (*DAT_1408026a0)(DAT_1407ee680);
    if (DAT_141a0ac78 != (longlong *)0x0) {
      (**(code **)(*DAT_141a0ac78 + 0x88))(DAT_141a0ac78,*(undefined4 *)(param_1 + 0x1d44));
    }
    FUN_1402d3300(&DAT_1407ee680);
    FUN_14032b8f0(param_1);
    glDisable(0xb71);
    glEnable(0xbe2);
  }
  return;
}



/* 14031dd50  FUN_14031dd50  size=393 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 393 bytes, 83 instrs, 7 branches; api: glReadBuffer (OPENGL32.DLL),
   glViewport (OPENGL32.DLL), glClear (OPENGL32.DLL), glDrawBuffer (OPENGL32.DLL); text:
   "seFBO::Bind" "seShader::Unbind" "seFBO::Unbind"; callers: 1, callees: 8 */

void FUN_14031dd50(undefined8 param_1,longlong param_2,undefined4 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  undefined8 *puVar4;
  longlong lVar5;
  
  cVar3 = FUN_1405d2f90(&DAT_1407efaa0);
  if (cVar3 != '\0') {
    if (param_3 == (undefined4 *)0x0) {
      glDrawBuffer(0x405);
    }
    else {
      (*DAT_1408043f8)(0x8d40,*param_3);
      (*DAT_140802280)(1,&DAT_14069bac0);
      glReadBuffer(0x8ce0);
      glViewport(0,0,param_3[7],param_3[8]);
      glClear(0x4000);
      FUN_14030fb00(L"seFBO::Bind");
    }
    uVar2 = uRam00000001407ef678;
    uVar1 = _DAT_1407ef670;
    puVar4 = (undefined8 *)FUN_140195db0();
    *puVar4 = uVar1;
    puVar4[1] = uVar2;
    (*DAT_1408026a0)(DAT_1407efa60);
    (*(code *)PTR_FUN_14075f6a8)
              (0x84c0,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x50));
    FUN_140331400(&DAT_140e6349c);
    if ((DAT_1407efa70 & 4) != 0) {
      DAT_1407efa70 = DAT_1407efa70 & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((DAT_1407efa70 & 0x10) != 0) {
      lVar5 = FUN_1402d2860(&DAT_1407efa60);
      if (lVar5 != DAT_1407efa98) {
        DAT_1407efa98 = lVar5;
        FUN_1402cc690(&DAT_1407efa60);
        DAT_1407efaa8 = DAT_1407efaa8 & 0xf8000008 | 8;
        FUN_1402cd450(&DAT_1407efa60);
      }
      DAT_1407efa70 = DAT_1407efa70 & 0xffffffef;
    }
    if (param_3 != (undefined4 *)0x0) {
      FUN_14030fb00(L"seFBO::Unbind");
    }
  }
  return;
}



/* 14031dee0  FUN_14031dee0  size=535 */

/* [analysis] opengl-renderer; 535 bytes, 112 instrs, 7 branches; api: glReadBuffer (OPENGL32.DLL),
   glViewport (OPENGL32.DLL), glClear (OPENGL32.DLL), glDrawBuffer (OPENGL32.DLL); text:
   "seFBO::Bind" "seShader::Unbind" "seFBO::Unbind" "seRenderer::BlitBufferTC"; callers: 6, callees:
   8 */

void FUN_14031dee0(longlong param_1,longlong param_2,undefined4 *param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  float *pfVar6;
  longlong lVar7;
  float fVar8;
  float fStack_5c;
  
  cVar5 = FUN_1405d2f90(&DAT_1407ef990);
  if (cVar5 != '\0') {
    if (param_3 == (undefined4 *)0x0) {
      glDrawBuffer(0x405);
    }
    else {
      (*DAT_1408043f8)(0x8d40,*param_3);
      (*DAT_140802280)(1,&DAT_14069bac0);
      glReadBuffer(0x8ce0);
      glViewport(0,0,param_3[7],param_3[8]);
      glClear(0x4000);
      FUN_14030fb00(L"seFBO::Bind");
    }
    fVar2 = *(float *)(param_2 + 0x10);
    iVar3 = *(int *)(param_2 + 0x1c);
    iVar4 = *(int *)(param_2 + 0x20);
    fVar1 = *(float *)(param_1 + 0x35e0);
    fVar8 = (float)(uint)fVar2;
    pfVar6 = (float *)FUN_140195db0(fVar8,0x20,0);
    *pfVar6 = 1.0 / fVar8;
    pfVar6[1] = fVar1;
    pfVar6[2] = fVar2;
    pfVar6[3] = fStack_5c;
    pfVar6[4] = 0.0;
    pfVar6[5] = 0.0;
    pfVar6[6] = (float)iVar3;
    pfVar6[7] = (float)iVar4;
    (*DAT_1408026a0)(DAT_1407ef950);
    (*(code *)PTR_FUN_14075f6a8)
              (0x84c0,*(undefined4 *)(param_2 + 0x14),*(undefined4 *)(param_2 + 0x50));
    FUN_140331400(&DAT_140e6349c);
    if ((DAT_1407ef960 & 4) != 0) {
      DAT_1407ef960 = DAT_1407ef960 & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((DAT_1407ef960 & 0x10) != 0) {
      lVar7 = FUN_1402d2860(&DAT_1407ef950);
      if (lVar7 != DAT_1407ef988) {
        DAT_1407ef988 = lVar7;
        FUN_1402cc690(&DAT_1407ef950);
        DAT_1407ef998 = DAT_1407ef998 & 0xf8000008 | 8;
        FUN_1402cd450(&DAT_1407ef950);
      }
      DAT_1407ef960 = DAT_1407ef960 & 0xffffffef;
    }
    if (param_3 != (undefined4 *)0x0) {
      FUN_14030fb00(L"seFBO::Unbind");
    }
    FUN_14030fb00(L"seRenderer::BlitBufferTC");
  }
  return;
}



/* 14031e100  FUN_14031e100  size=146 */

/* [analysis] engine; 146 bytes, 32 instrs, 4 branches; callers: 1, callees: 0 */

float * FUN_14031e100(longlong param_1,float *param_2)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  float *pfVar4;
  float fVar5;
  
  pfVar3 = *(float **)(param_1 + 0x1330);
  if (pfVar3 == (float *)0x0) {
    pfVar3 = (float *)(param_1 + 0x1338);
  }
  fVar5 = 0.01;
  if (0.01 <= *pfVar3) {
    fVar5 = *pfVar3;
  }
  pfVar3 = *(float **)(param_1 + 0x1200);
  if (pfVar3 == (float *)0x0) {
    pfVar3 = (float *)(param_1 + 0x1208);
  }
  fVar1 = *pfVar3;
  pfVar3 = *(float **)(param_1 + 0x10d0);
  if (pfVar3 == (float *)0x0) {
    pfVar3 = (float *)(param_1 + 0x10d8);
  }
  pfVar4 = *(float **)(param_1 + 4000);
  if (pfVar4 == (float *)0x0) {
    pfVar4 = (float *)(param_1 + 0xfa8);
  }
  fVar2 = *pfVar4;
  param_2[1] = *pfVar3;
  param_2[2] = fVar1 - 1.0;
  param_2[3] = 1.0 / fVar5;
  *param_2 = fVar2 - 1.0;
  return param_2;
}



/* 14031e1a0  FUN_14031e1a0  size=777 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 777 bytes, 176 instrs, 38 branches; api: QueryPerformanceCounter
   (KERNEL32.DLL); text: "seFBO::Unbind"; callers: 4, callees: 18 */

void FUN_14031e1a0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  char *pcVar3;
  ulonglong uVar4;
  int *piVar5;
  ulonglong uVar6;
  char cVar7;
  undefined8 uVar8;
  LARGE_INTEGER local_res10 [3];
  
  QueryPerformanceCounter(local_res10);
  _DAT_140855158 = local_res10[0].QuadPart;
  if (DAT_14080b608 != 0) {
    if (DAT_14080b608 == 1) {
      FUN_140266a90();
      FUN_1404622b0();
    }
    goto LAB_14031e44e;
  }
  if (*(char *)(param_1 + 0x1d54) == '\0') {
    if (*(char *)(param_1 + 0x9e7d) == '\0') {
LAB_14031e2a5:
      *(undefined1 *)(param_1 + 0x9e79) = 1;
      *(undefined1 *)(param_1 + 0x9e7b) = 1;
LAB_14031e2ba:
      LOCK();
      *(undefined4 *)(param_1 + 0x9e74) = 0;
      UNLOCK();
      *(longlong *)(param_1 + 0xa0d0) = DAT_1408550d0;
    }
    else {
      pcVar3 = &DAT_141a00198;
      if (DAT_141a00190 != (char *)0x0) {
        pcVar3 = DAT_141a00190;
      }
      if (*pcVar3 == '\0') goto LAB_14031e2a5;
      if ((DAT_1419d5888 <= 1000000.0) || (10000000.0 <= DAT_1419d5888)) {
        cVar7 = '\0';
      }
      else {
        cVar7 = '\x01';
      }
      *(char *)(param_1 + 0x9e79) = cVar7;
      if ((&DAT_1407eb0ed)[*(int *)(PTR_DAT_1407eab00 + 4)] == '\0') {
        uVar6 = 0x44c;
        if (*(char *)(param_1 + 0x9e78) != '\0') {
          uVar6 = 0xd2;
        }
      }
      else {
        uVar6 = 400;
      }
      uVar4 = DAT_1408550d0 - *(longlong *)(param_1 + 0xa0d0);
      *(bool *)(param_1 + 0x9e7b) = uVar6 < uVar4;
      if ((uVar6 < uVar4) || (cVar7 != '\0')) goto LAB_14031e2ba;
    }
    if (11000 < DAT_1408550d0 - *(longlong *)(param_1 + 0xa0d8)) {
      *(longlong *)(param_1 + 0xa0d8) = DAT_1408550d0;
      FUN_1402db2c0(param_1 + 0x95b0);
    }
    FUN_140320c40(param_1);
  }
  FUN_140166b30(&DAT_1408295a0);
  FUN_140495620();
  FUN_14031e4b0(param_1);
  FUN_140266a90();
  if (((DAT_1419fca48 & 1) != 0) || ((DAT_1419fca48 & 2) != 0)) {
    FUN_14057bd40(&DAT_1419d46d0,&DAT_140d8ccc8,&DAT_1407ec6f0);
    piVar5 = *(int **)(DAT_14080b510 + 0x150);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)(DAT_14080b510 + 0x158);
    }
    iVar1 = *piVar5;
    if (iVar1 == 0) {
      if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
        FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
      }
    }
    else if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
      FUN_140321990(DAT_14080b510,0);
    }
    if (((DAT_1419fcb88 & 1) != 0) || ((DAT_1419fcb88 & 2) != 0)) {
      FUN_14025fd90();
    }
    if (((DAT_1419fcae8 & 1) != 0) || ((DAT_1419fcae8 & 2) != 0)) {
      FUN_1402603f0();
    }
    if (((DAT_1419fcc28 & 1) != 0) || ((DAT_1419fcc28 & 2) != 0)) {
      FUN_14025f7b0();
    }
    piVar5 = *(int **)(DAT_14080b510 + 0x150);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)(DAT_14080b510 + 0x158);
    }
    iVar1 = *piVar5;
    if (iVar1 == 0) {
      lVar2 = *(longlong *)(DAT_14080b510 + 0x7b40);
    }
    else {
      if (((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) goto LAB_14031e427;
      lVar2 = *(longlong *)(DAT_14080b510 + 0x7b48);
    }
    if (lVar2 != 0) {
      FUN_14030fb00(L"seFBO::Unbind");
    }
  }
LAB_14031e427:
  uVar8 = FUN_14058f860();
  FUN_14021da50(uVar8,0);
  FUN_14045e730(param_1 + 0x9768);
  uVar8 = FUN_14031fc50(param_1);
  FUN_14021da50(uVar8,1);
LAB_14031e44e:
  QueryPerformanceCounter(local_res10);
  lVar2 = DAT_140855160 - _DAT_140855158;
  DAT_140855160 = 0;
  DAT_140855148 = (double)(lVar2 + local_res10[0].QuadPart) * (1000.0 / (double)_DAT_140855150);
  return;
}



/* 14031e4b0  FUN_14031e4b0  size=1441 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1441 bytes, 299 instrs, 48 branches; text: "PassGalaxiesModelsTime"
   "sePerfCounterStorage::StartCounter(): Attempt to start already running..."
   "RenderGalaxiesModelsTime" "Renderer::DrawGalaxies"; callers: 1, callees: 16 */

void FUN_14031e4b0(longlong param_1)

{
  undefined8 *puVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  char *pcVar7;
  int *piVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  double dVar12;
  double dVar13;
  undefined1 unaff_XMM6 [16];
  undefined1 auStack_2c8 [32];
  undefined8 local_2a8;
  char local_298;
  char local_297;
  undefined1 local_288 [128];
  undefined1 local_208 [120];
  undefined1 local_190 [328];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_2c8;
  FUN_1402db240(param_1 + 0x95b0);
  pcVar7 = &DAT_1419faa68;
  if (DAT_1419faa60 != (char *)0x0) {
    pcVar7 = DAT_1419faa60;
  }
  if (*pcVar7 == '\0') {
    local_297 = '\0';
    pcVar7 = &DAT_1419fa968;
    if (DAT_1419fa960 != (char *)0x0) {
      pcVar7 = DAT_1419fa960;
    }
    if (*pcVar7 != '\0') goto LAB_14031e520;
  }
  else {
LAB_14031e520:
    local_297 = '\x01';
  }
  pcVar7 = &DAT_1419fb268;
  if (DAT_1419fb260 != (char *)0x0) {
    pcVar7 = DAT_1419fb260;
  }
  if (*pcVar7 == '\0') {
    pcVar7 = &DAT_1419fb068;
    if (DAT_1419fb060 != (char *)0x0) {
      pcVar7 = DAT_1419fb060;
    }
    if (*pcVar7 == '\0') {
      pcVar7 = &DAT_1419fab68;
      if (DAT_1419fab60 != (char *)0x0) {
        pcVar7 = DAT_1419fab60;
      }
      if (*pcVar7 == '\0') {
        pcVar7 = &DAT_1419fac68;
        if (DAT_1419fac60 != (char *)0x0) {
          pcVar7 = DAT_1419fac60;
        }
        if (*pcVar7 == '\0') {
          pcVar7 = &DAT_1419fad68;
          if (DAT_1419fad60 != (char *)0x0) {
            pcVar7 = DAT_1419fad60;
          }
          if (*pcVar7 == '\0') {
            pcVar7 = &DAT_1419fae68;
            if (DAT_1419fae60 != (char *)0x0) {
              pcVar7 = DAT_1419fae60;
            }
            if (*pcVar7 == '\0') {
              bVar4 = false;
              goto LAB_14031e5d5;
            }
          }
        }
      }
    }
  }
  bVar4 = true;
LAB_14031e5d5:
  cVar6 = '\0';
  local_298 = '\0';
  FUN_14004a020(local_288);
  iVar10 = 0;
  if (0 < *(int *)(param_1 + 0x9604)) {
    lVar11 = 0;
    do {
      piVar8 = (int *)(*(longlong *)(param_1 + 0x9608) + lVar11);
      puVar1 = *(undefined8 **)(piVar8 + 0x12);
      dVar12 = (*(double *)(piVar8 + 0xe) - DAT_1419d4738) *
               (*(double *)(piVar8 + 0xe) - DAT_1419d4738) +
               (*(double *)(piVar8 + 0xc) - DAT_1419d4730) *
               (*(double *)(piVar8 + 0xc) - DAT_1419d4730) +
               (*(double *)(piVar8 + 0x10) - DAT_1419d4740) *
               (*(double *)(piVar8 + 0x10) - DAT_1419d4740);
      if (dVar12 < 0.0) {
        unaff_XMM6._0_8_ = FUN_14014eb10(SUB84(dVar12,0));
        unaff_XMM6._8_4_ = extraout_XMM0_Dc;
        unaff_XMM6._12_4_ = extraout_XMM0_Dd;
      }
      else {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = dVar12;
        unaff_XMM6 = sqrtpd(unaff_XMM6,auVar2);
      }
      dVar13 = unaff_XMM6._0_8_;
      dVar12 = (double)FUN_1405e90f0(SUB84((double)*(float *)((longlong)puVar1 + 0x4c) / dVar13,0));
      pcVar7 = DAT_1419fa960;
      if ((undefined2 *)*puVar1 == &DAT_140807c20) {
        pcVar7 = DAT_1419faa60;
      }
      if (pcVar7 == (char *)0x0) {
        cVar6 = DAT_1419fa968;
        if ((undefined2 *)*puVar1 == &DAT_140807c20) {
          cVar6 = DAT_1419faa68;
        }
      }
      else {
        cVar6 = *pcVar7;
      }
      if (((cVar6 == '\0') || (dVar12 * (double)DAT_1419d5ab8 <= (double)DAT_14075eb98)) ||
         ((double)(DAT_14080b5a0 * *(float *)((longlong)puVar1 + 0x1c)) <=
          (double)DAT_14075f7f4 * dVar13 * dVar13)) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      if ((dVar12 * (double)DAT_1419d5ab8 <= DAT_14075eb90) ||
         (cVar6 = FUN_140465150(puVar1,(float)dVar13), cVar6 == '\0')) {
        bVar5 = false;
      }
      else {
        bVar5 = true;
      }
      local_2a8 = *(undefined8 *)(piVar8 + 0x14);
      FUN_1404a9730(local_288,piVar8,puVar1,&DAT_1419d46d0);
      FUN_14057bd40(&DAT_1419d46d0,local_208,local_190);
      if ((local_297 != '\0') && (bVar3)) {
        if (DAT_140807ed4 != '\0') {
          if (DAT_1407999d0 == '\0') {
            lVar9 = (longlong)DAT_1407999c8;
            if (*(longlong *)(&DAT_141a0be88 + lVar9 * 8) == 0) {
              _DAT_140799a10 = 0;
            }
            else {
              FUN_1401e2680();
              _DAT_140799a10 = *(undefined8 *)(&DAT_141a0be88 + lVar9 * 8);
            }
            _DAT_140799a18 = 0;
            *(undefined ***)(&DAT_141a0be88 + lVar9 * 8) = &PTR_s_PassGalaxiesModelsTime_1407999c0;
            FUN_1401e2790();
          }
          else {
            FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                          ,PTR_s_PassGalaxiesModelsTime_1407999c0);
          }
          if (DAT_140807ed4 != '\0') {
            if (DAT_1407995b0 == '\0') {
              lVar9 = (longlong)DAT_1407995a8;
              if (*(longlong *)(&DAT_141a0be88 + lVar9 * 8) == 0) {
                _DAT_1407995f0 = 0;
              }
              else {
                FUN_1401e2680();
                _DAT_1407995f0 = *(undefined8 *)(&DAT_141a0be88 + lVar9 * 8);
              }
              _DAT_1407995f8 = 0;
              *(undefined ***)(&DAT_141a0be88 + lVar9 * 8) =
                   &PTR_s_RenderGalaxiesModelsTime_1407995a0;
              FUN_1401e2790();
            }
            else {
              FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                            ,PTR_s_RenderGalaxiesModelsTime_1407995a0);
            }
          }
        }
        FUN_140464110(puVar1,local_288,0);
        FUN_1401e3e70(&PTR_s_RenderGalaxiesModelsTime_1407995a0);
        FUN_1401e3e70(&PTR_s_PassGalaxiesModelsTime_1407999c0);
      }
      if ((((((DAT_1407fade8 == *piVar8) && (DAT_1407fadec == piVar8[1])) &&
            (DAT_1407fadf0 == *(longlong *)(piVar8 + 2))) &&
           ((DAT_1407fadf8 == piVar8[4] && (DAT_1407fadfc == piVar8[5])))) &&
          ((DAT_1407fae00 == piVar8[6] &&
           ((DAT_1407fae04 == piVar8[7] && (DAT_1407fae08 == *(longlong *)(piVar8 + 8))))))) &&
         ((DAT_1407fae10 == piVar8[10] && (DAT_1407fae14 == piVar8[0xb])))) {
        FUN_14047d1c0();
        local_2a8 = *(undefined8 *)(piVar8 + 0x14);
        local_298 = '\x01';
        FUN_1404a9730(local_288,piVar8,puVar1,&DAT_1419d46d0);
        FUN_14057bd40(&DAT_1419d46d0,local_208,local_190);
        cVar6 = '\x01';
      }
      else {
        cVar6 = local_298;
      }
      if ((bVar4) && (bVar5)) {
        FUN_140464220(puVar1,local_288);
      }
      iVar10 = iVar10 + 1;
      lVar11 = lVar11 + 0x60;
    } while (iVar10 < *(int *)(param_1 + 0x9604));
  }
  FUN_14030fb00(L"Renderer::DrawGalaxies");
  if (cVar6 == '\0') {
    FUN_14047d1c0();
  }
  return;
}



/* 14031ea60  FUN_14031ea60  size=132 */

/* [analysis] engine; 132 bytes, 28 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14031ea60(void)

{
  FUN_140310160(0,0);
  return;
}



/* 14031eaf0  FUN_14031eaf0  size=1734 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1734 bytes, 365 instrs, 29 branches; api: glBlendFunc (OPENGL32.DLL),
   glViewport (OPENGL32.DLL); callers: 4, callees: 6 */

void FUN_14031eaf0(longlong param_1,longlong param_2,undefined4 param_3,int param_4,int param_5)

{
  undefined1 auVar1 [12];
  undefined1 auVar2 [12];
  undefined1 auVar3 [12];
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [16];
  char cVar8;
  char *pcVar9;
  undefined8 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  undefined4 *puVar14;
  int *piVar15;
  int iVar16;
  undefined4 uVar17;
  undefined1 auVar18 [12];
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  undefined1 auStack_1f8 [32];
  float local_1d8;
  float local_1d4;
  undefined4 local_1d0;
  float local_1c8;
  float fStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  float local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  float local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined4 local_198;
  float fStack_194;
  undefined4 uStack_190;
  undefined4 uStack_18c;
  undefined1 local_188 [16];
  undefined1 local_178 [16];
  undefined4 local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  float local_128;
  float fStack_124;
  float fStack_120;
  float fStack_11c;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 uStack_104;
  undefined8 uStack_fc;
  undefined8 uStack_f0;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  ulonglong local_c8;
  
  local_c8 = DAT_140759980 ^ (ulonglong)auStack_1f8;
  piVar15 = *(int **)(param_1 + 0x280);
  local_1b8 = 1.0;
  fVar23 = *(float *)(param_1 + 0x3580) / *(float *)(param_1 + 0x3584);
  fVar24 = (float)*(uint *)(param_2 + 0xc) / (float)*(uint *)(param_2 + 0x10);
  if (piVar15 == (int *)0x0) {
    piVar15 = (int *)(param_1 + 0x288);
  }
  iVar11 = *piVar15;
  if (iVar11 == 2) {
    local_1b8 = 2.0;
  }
  else if (iVar11 == 3) {
    fVar23 = fVar23 * 0.5;
  }
  else if (iVar11 == 4) {
    fVar23 = fVar23 + fVar23;
  }
  pcVar9 = *(char **)(param_1 + 0x1e78);
  if (pcVar9 == (char *)0x0) {
    pcVar9 = (char *)(param_1 + 0x1e80);
  }
  if (*pcVar9 != '\0') {
    if (iVar11 - 3U < 2) {
      iVar11 = 0;
    }
  }
  fVar25 = 0.0;
  fVar26 = 0.0;
  local_1d8 = 1.0;
  local_1d4 = 1.0;
  if (param_4 == 1) goto LAB_14031ec25;
  if (param_4 == 2) {
LAB_14031ed2a:
    local_1d4 = fVar23 / fVar24;
    local_1d8 = 1.0;
    fVar25 = 0.5 - local_1d4 * 0.5;
  }
  else {
    if (param_4 == 3) {
      if (fVar23 <= fVar24) goto LAB_14031ed2a;
    }
    else {
      if (param_4 != 4) goto LAB_14031ec41;
      if (fVar24 < fVar23) goto LAB_14031ed2a;
    }
LAB_14031ec25:
    local_1d8 = fVar24 / fVar23;
    local_1d4 = 1.0;
    fVar26 = 0.5 - local_1d8 * 0.5;
  }
LAB_14031ec41:
  fVar23 = -local_1b8;
  uStack_fc = 0;
  uStack_f0 = 0;
  uStack_104 = 0;
  if (param_5 == 2) {
    puVar14 = &DAT_14082fca0;
    local_1d8 = 1.0 / local_1d8;
    local_1d4 = 1.0 / local_1d4;
    fVar26 = 0.5 - local_1d8 * 0.5;
    local_1c8 = 0.0;
    fStack_1c4 = 0.0;
    fVar25 = 0.5 - local_1d4 * 0.5;
  }
  else {
    uStack_d0 = 0;
    fVar23 = local_1d4 * fVar23;
    uStack_cc = 0x3f800000;
    local_1b8 = local_1d8 * local_1b8;
    local_1c8 = ((fVar26 + fVar26) - 1.0) + local_1d8;
    fStack_1c4 = (1.0 - (fVar25 + fVar25)) - local_1d4;
    if (param_5 == 0) {
      puVar14 = (undefined4 *)&DAT_14082dfc0;
    }
    else if (param_5 == 1) {
      puVar14 = (undefined4 *)&DAT_14082e2d8;
    }
    else {
      if (param_5 != 2) {
        return;
      }
      puVar14 = &DAT_14082fca0;
    }
  }
  fVar24 = fStack_1c4;
  uStack_1ac = 0;
  uStack_1b0 = 0;
  uStack_1b4 = 0;
  uStack_1bc = 0x3f800000;
  uStack_1c0 = 0;
  local_1d0 = param_3;
  cVar8 = FUN_1405d2f90(puVar14 + 0x10);
  if (cVar8 == '\0') {
    return;
  }
  (*DAT_1408043f8)(0x8d40,0);
  glBlendFunc(1,0x303);
  (*DAT_1408026a0)(*puVar14);
  uVar17 = (undefined4)DAT_1406d6490;
  auVar19._8_4_ = DAT_1406d6490._8_4_;
  auVar19._12_4_ = DAT_1406d6490._12_4_;
  auVar1._4_8_ = DAT_1406d6490._8_8_;
  auVar1._0_4_ = uVar17;
  auVar19._0_8_ = auVar1._0_8_ << 0x20;
  auVar2._4_8_ = auVar19._8_8_;
  auVar2._0_4_ = uVar17;
  auVar20._0_8_ = auVar2._0_8_ << 0x20;
  auVar20._8_4_ = 0;
  auVar20._12_4_ = auVar19._12_4_;
  auVar3._4_8_ = auVar20._8_8_;
  auVar3._0_4_ = uVar17;
  local_188._0_8_ = auVar3._0_8_ & 0xffffffff;
  local_188._8_4_ = 0x3f800000;
  local_188._12_4_ = 0;
  auVar7._4_4_ = fStack_1c4;
  auVar7._0_4_ = local_1c8;
  auVar7._8_4_ = uStack_1c0;
  auVar7._12_4_ = uStack_1bc;
  local_158 = (float)*(uint *)(param_2 + 0xc);
  auVar4._4_8_ = auVar7._8_8_;
  auVar4._0_4_ = local_1c8;
  auVar21._0_8_ = auVar4._0_8_ << 0x20;
  auVar21._8_4_ = uStack_1c0;
  auVar21._12_4_ = uStack_1bc;
  local_1a8 = local_1b8;
  uStack_1a4 = 0;
  uStack_1a0 = 0;
  uStack_19c = 0;
  auVar5._4_8_ = auVar21._8_8_;
  auVar5._0_4_ = local_1c8;
  auVar22._0_8_ = auVar5._0_8_ << 0x20;
  auVar22._8_4_ = fVar24;
  auVar22._12_4_ = uStack_1bc;
  auVar6._4_8_ = auVar22._8_8_;
  auVar6._0_4_ = local_1c8;
  auVar18._0_8_ = auVar6._0_8_ << 0x20;
  auVar18._8_4_ = fVar24;
  local_198 = 0;
  uStack_190 = 0;
  uStack_18c = 0;
  local_178._0_8_ = auVar18._4_8_;
  local_178._8_4_ = 0;
  local_178._12_4_ = 0x3f800000;
  local_168 = local_1d0;
  uStack_164 = local_1d0;
  uStack_160 = local_1d0;
  uStack_15c = local_1d0;
  fStack_154 = (float)*(uint *)(param_2 + 0x10);
  fStack_150 = 1.0 / local_158;
  fStack_14c = 1.0 / fStack_154;
  fStack_120 = local_1d8;
  fStack_11c = local_1d4;
  local_118 = 0x3e4ccccd44aae714;
  uStack_110 = 0x47800000;
  fStack_194 = fVar23;
  local_128 = fVar26;
  fStack_124 = fVar25;
  puVar10 = (undefined8 *)FUN_140195db0(0x3e4ccccd44aae714,0xa0,0);
  *puVar10 = CONCAT44(uStack_1a4,local_1a8);
  puVar10[1] = CONCAT44(uStack_19c,uStack_1a0);
  puVar10[2] = CONCAT44(fStack_194,local_198);
  puVar10[3] = CONCAT44(uStack_18c,uStack_190);
  puVar10[4] = local_188._0_8_;
  puVar10[5] = local_188._8_8_;
  puVar10[6] = local_178._0_8_;
  puVar10[7] = local_178._8_8_;
  puVar10[8] = CONCAT44(uStack_164,local_168);
  puVar10[9] = CONCAT44(uStack_15c,uStack_160);
  puVar10[10] = CONCAT44(fStack_154,local_158);
  puVar10[0xb] = CONCAT44(fStack_14c,fStack_150);
  puVar10[0xc] = local_148;
  puVar10[0xd] = uStack_140;
  puVar10[0xe] = local_138;
  puVar10[0xf] = uStack_130;
  *(float *)(puVar10 + 0x10) = local_128;
  *(float *)((longlong)puVar10 + 0x84) = fStack_124;
  *(float *)(puVar10 + 0x11) = fStack_120;
  *(float *)((longlong)puVar10 + 0x8c) = fStack_11c;
  puVar10[0x12] = local_118;
  puVar10[0x13] = uStack_110;
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)(param_2 + 4));
  if (iVar11 == 1) goto LAB_14031f141;
  if (iVar11 == 2) {
LAB_14031f0dd:
    glViewport(0,0,(int)*(float *)(param_1 + 0x3580),(int)*(float *)(param_1 + 0x3584));
    FUN_140331400(&DAT_140e6349c);
    iVar11 = (int)*(float *)(param_1 + 0x3580);
    iVar16 = (int)*(float *)(param_1 + 0x3584);
    iVar13 = 0;
    iVar12 = iVar11;
  }
  else {
    if (iVar11 != 3) {
      if (iVar11 != 4) {
        glViewport(0,0,DAT_1407fba58,DAT_1407fba5c);
        FUN_140331400(&DAT_140e6349c);
        goto LAB_14031f141;
      }
      goto LAB_14031f0dd;
    }
    glViewport(0,0,(int)*(float *)(param_1 + 0x3580),(int)*(float *)(param_1 + 0x3584));
    FUN_140331400(&DAT_140e6349c);
    iVar16 = (int)*(float *)(param_1 + 0x3584);
    iVar12 = 0;
    iVar11 = (int)*(float *)(param_1 + 0x3580);
    iVar13 = iVar16;
  }
  glViewport(iVar12,iVar13,iVar11,iVar16);
  FUN_140331400(&DAT_140e6349c);
  glViewport(0,0,DAT_1407fba58,DAT_1407fba5c);
LAB_14031f141:
  FUN_1402d3300(puVar14);
                    /* WARNING: Read-only address (ram,0x0001406d6490) is written */
  return;
}



/* 14031f1c0  FUN_14031f1c0  size=113 */

/* [analysis] engine; 113 bytes, 28 instrs, 3 branches; callers: 0, callees: 2 */

void FUN_14031f1c0(longlong param_1)

{
  float *pfVar1;
  longlong lVar2;
  float fVar3;
  
  pfVar1 = *(float **)(param_1 + 0x9f00);
  if (pfVar1 == (float *)0x0) {
    pfVar1 = (float *)(param_1 + 0x9f08);
  }
  fVar3 = *(float *)(param_1 + 0xa024) * *(float *)(param_1 + 0xa024) * *pfVar1;
  if (0.0 < fVar3) {
    lVar2 = FUN_1402e8cc0(param_1 + 0x9ea8);
    if (lVar2 != 0) {
      FUN_14031eaf0(param_1,lVar2,fVar3,1,0);
    }
  }
  return;
}



/* 14031f240  FUN_14031f240  size=172 */

/* [analysis] engine; 172 bytes, 47 instrs, 8 branches; callers: 0, callees: 3 */

void FUN_14031f240(longlong param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  size_t _Size;
  int iVar2;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  undefined8 *puVar3;
  
  puVar3 = (undefined8 *)(param_1 + 0x9eb8);
  _Buf2 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    _Buf2 = (undefined8 *)*param_2;
  }
  uVar1 = *(ulonglong *)(param_1 + 0x9ed0);
  _Size = *(size_t *)(param_1 + 0x9ec8);
  _Buf1 = puVar3;
  if (0xf < uVar1) {
    _Buf1 = (undefined8 *)*puVar3;
  }
  if (_Size == param_2[2]) {
    if (_Size == 0) goto LAB_14031f2aa;
    iVar2 = memcmp(_Buf1,_Buf2,_Size);
    if (iVar2 == 0) goto LAB_14031f2aa;
  }
  *(undefined8 *)(param_1 + 0x9ec8) = 0;
  if (0xf < uVar1) {
    puVar3 = (undefined8 *)*puVar3;
  }
  *(undefined1 *)puVar3 = 0;
  *(undefined4 *)(param_1 + 0x9ed8) = 0;
LAB_14031f2aa:
  if ((undefined8 *)(param_1 + 0x9eb8) != param_2) {
    puVar3 = param_2 + 2;
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_140019160((undefined8 *)(param_1 + 0x9eb8),param_2,*puVar3);
  }
  FUN_1402e8cc0(param_1 + 0x9ea8);
  return;
}



/* 14031f300  FUN_14031f300  size=676 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 676 bytes, 135 instrs, 14 branches; callers: 1, callees: 10 */

void FUN_14031f300(undefined8 param_1,longlong param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  char cVar4;
  longlong lVar5;
  char *pcVar6;
  int iVar7;
  longlong lVar8;
  undefined1 auStack_2c8 [32];
  undefined8 local_2a8;
  undefined1 local_298 [128];
  undefined1 local_218 [48];
  undefined1 local_1e8 [72];
  undefined1 local_1a0 [328];
  ulonglong local_58;
  
  lVar3 = DAT_14080b510;
  local_58 = DAT_140759980 ^ (ulonglong)auStack_2c8;
  pcVar6 = &DAT_1419fb268;
  if (DAT_1419fb260 != (char *)0x0) {
    pcVar6 = DAT_1419fb260;
  }
  if (*pcVar6 == '\0') {
    pcVar6 = &DAT_1419fb068;
    if (DAT_1419fb060 != (char *)0x0) {
      pcVar6 = DAT_1419fb060;
    }
    if (*pcVar6 == '\0') {
      pcVar6 = &DAT_1419fab68;
      if (DAT_1419fab60 != (char *)0x0) {
        pcVar6 = DAT_1419fab60;
      }
      if (*pcVar6 == '\0') {
        pcVar6 = &DAT_1419fac68;
        if (DAT_1419fac60 != (char *)0x0) {
          pcVar6 = DAT_1419fac60;
        }
        if (*pcVar6 == '\0') {
          pcVar6 = &DAT_1419fad68;
          if (DAT_1419fad60 != (char *)0x0) {
            pcVar6 = DAT_1419fad60;
          }
          if (*pcVar6 == '\0') {
            pcVar6 = &DAT_1419fae68;
            if (DAT_1419fae60 != (char *)0x0) {
              pcVar6 = DAT_1419fae60;
            }
            if (*pcVar6 == '\0') {
              return;
            }
          }
        }
      }
    }
  }
  FUN_14004a020(local_298);
  iVar7 = 0;
  if (0 < *(int *)(lVar3 + 0x9604)) {
    lVar8 = 0;
    do {
      lVar5 = *(longlong *)(lVar3 + 0x9608);
      if (*(char *)(lVar8 + 0x59 + lVar5) != '\0') {
        lVar2 = *(longlong *)(lVar8 + 0x48 + lVar5);
        local_2a8 = *(undefined8 *)(lVar8 + 0x50 + lVar5);
        FUN_1404a9730(local_298,(longlong)iVar7 * 0x60 + lVar5,lVar2,&DAT_1419d46d0);
        FUN_14057bd40(&DAT_1419d46d0,local_218,local_1a0);
        local_2a8 = CONCAT44(local_2a8._4_4_,0x42c80000);
        FUN_140599390(param_2 + 0x338,local_1e8,local_1a0,0x41200000);
        if (((*(short *)(lVar2 + 0x6a) != -1) &&
            (lVar5 = FUN_1404aa020(&DAT_1407fae20,lVar2,local_298,1), lVar5 != 0)) &&
           (cVar4 = FUN_1405d2f90(lVar5 + 0x80), cVar4 != '\0')) {
          uVar1 = *(undefined4 *)(lVar5 + 0x9c);
          *(undefined1 **)(lVar5 + 0x1a8) = local_298;
          *(undefined4 *)(lVar5 + 0x10c) = 0xffffffff;
          *(undefined8 *)(lVar5 + 0x120) = 0;
          cVar4 = FUN_1404a1400(lVar5,uVar1);
          if ((cVar4 != '\0') && (cVar4 = FUN_1404a0fe0(lVar5,uVar1), cVar4 != '\0')) {
            FUN_140497780(lVar5,uVar1,param_2);
          }
        }
      }
      iVar7 = iVar7 + 1;
      lVar8 = lVar8 + 0x60;
    } while (iVar7 < *(int *)(lVar3 + 0x9604));
  }
  return;
}



/* 14031f5b0  FUN_14031f5b0  size=805 */

/* [analysis] engine; 805 bytes, 187 instrs, 16 branches; callers: 1, callees: 0 */

undefined8 * FUN_14031f5b0(longlong param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int iVar5;
  undefined8 *puVar6;
  double *pdVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  
  iVar1 = *(int *)(param_1 + 0x9604);
  iVar9 = -1;
  if (iVar1 == 0) {
    *param_2 = 0xffffffffffffffff;
    param_2[1] = 0xffffffffffffffff;
    param_2[2] = 0xffffffffffffffff;
    param_2[3] = 0xffffffffffffffff;
    param_2[4] = 0xffffffffffffffff;
    param_2[5] = 0xffffffffffffffff;
    return param_2;
  }
  if (iVar1 == 1) {
    puVar6 = *(undefined8 **)(param_1 + 0x9608);
LAB_14031f885:
    uVar2 = puVar6[1];
    uVar3 = puVar6[2];
    uVar4 = puVar6[3];
    *param_2 = *puVar6;
    param_2[1] = uVar2;
    local_68 = *(undefined4 *)(puVar6 + 4);
    uStack_64 = *(undefined4 *)((longlong)puVar6 + 0x24);
    uStack_60 = *(undefined4 *)(puVar6 + 5);
    uStack_5c = *(undefined4 *)((longlong)puVar6 + 0x2c);
    param_2[2] = uVar3;
    param_2[3] = uVar4;
  }
  else {
    dVar13 = 1e+38;
    iVar8 = 0;
    if (iVar1 < 4) {
      if (0 < iVar1) {
        lVar10 = 0;
        goto LAB_14031f80f;
      }
    }
    else {
      lVar10 = 0;
      pdVar7 = (double *)(*(longlong *)(param_1 + 0x9608) + 0x40);
      do {
        dVar11 = (DAT_1419d4738 - pdVar7[-1]) * (DAT_1419d4738 - pdVar7[-1]) +
                 (DAT_1419d4730 - pdVar7[-2]) * (DAT_1419d4730 - pdVar7[-2]) +
                 (DAT_1419d4740 - *pdVar7) * (DAT_1419d4740 - *pdVar7);
        dVar12 = dVar13;
        if (dVar11 < dVar13) {
          dVar12 = dVar11;
        }
        iVar5 = iVar8;
        if (dVar13 <= dVar11) {
          iVar5 = iVar9;
        }
        dVar11 = (DAT_1419d4738 - pdVar7[0xb]) * (DAT_1419d4738 - pdVar7[0xb]) +
                 (DAT_1419d4730 - pdVar7[10]) * (DAT_1419d4730 - pdVar7[10]) +
                 (DAT_1419d4740 - pdVar7[0xc]) * (DAT_1419d4740 - pdVar7[0xc]);
        dVar13 = dVar12;
        if (dVar11 < dVar12) {
          dVar13 = dVar11;
        }
        iVar9 = iVar8 + 1;
        if (dVar12 <= dVar11) {
          iVar9 = iVar5;
        }
        dVar11 = (DAT_1419d4738 - pdVar7[0x17]) * (DAT_1419d4738 - pdVar7[0x17]) +
                 (DAT_1419d4730 - pdVar7[0x16]) * (DAT_1419d4730 - pdVar7[0x16]) +
                 (DAT_1419d4740 - pdVar7[0x18]) * (DAT_1419d4740 - pdVar7[0x18]);
        dVar12 = dVar13;
        if (dVar11 < dVar13) {
          dVar12 = dVar11;
        }
        iVar5 = iVar8 + 2;
        if (dVar13 <= dVar11) {
          iVar5 = iVar9;
        }
        dVar13 = (DAT_1419d4738 - pdVar7[0x23]) * (DAT_1419d4738 - pdVar7[0x23]) +
                 (DAT_1419d4730 - pdVar7[0x22]) * (DAT_1419d4730 - pdVar7[0x22]) +
                 (DAT_1419d4740 - pdVar7[0x24]) * (DAT_1419d4740 - pdVar7[0x24]);
        iVar9 = iVar8 + 3;
        if (dVar12 <= dVar13) {
          iVar9 = iVar5;
          dVar13 = dVar12;
        }
        lVar10 = lVar10 + 4;
        pdVar7 = pdVar7 + 0x30;
        iVar8 = iVar8 + 4;
      } while (iVar8 < iVar1 + -3);
      if (iVar8 < iVar1) {
LAB_14031f80f:
        pdVar7 = (double *)(*(longlong *)(param_1 + 0x9608) + 0x40 + lVar10 * 0x60);
        do {
          dVar12 = (DAT_1419d4738 - pdVar7[-1]) * (DAT_1419d4738 - pdVar7[-1]) +
                   (DAT_1419d4730 - pdVar7[-2]) * (DAT_1419d4730 - pdVar7[-2]) +
                   (DAT_1419d4740 - *pdVar7) * (DAT_1419d4740 - *pdVar7);
          if (dVar12 < dVar13) {
            iVar9 = iVar8;
            dVar13 = dVar12;
          }
          pdVar7 = pdVar7 + 0xc;
          iVar8 = iVar8 + 1;
        } while (iVar8 < iVar1);
      }
      if (iVar9 != -1) {
        puVar6 = (undefined8 *)((longlong)iVar9 * 0x60 + *(longlong *)(param_1 + 0x9608));
        goto LAB_14031f885;
      }
    }
    *param_2 = 0xffffffffffffffff;
    param_2[1] = 0xffffffffffffffff;
    local_68 = 0xffffffff;
    uStack_64 = 0xffffffff;
    uStack_60 = 0xffffffff;
    uStack_5c = 0xffffffff;
    param_2[2] = 0xffffffffffffffff;
    param_2[3] = 0xffffffffffffffff;
  }
  *(undefined4 *)(param_2 + 4) = local_68;
  *(undefined4 *)((longlong)param_2 + 0x24) = uStack_64;
  *(undefined4 *)(param_2 + 5) = uStack_60;
  *(undefined4 *)((longlong)param_2 + 0x2c) = uStack_5c;
  return param_2;
}



/* 14031f8e0  FUN_14031f8e0  size=873 */

/* [analysis] engine; 873 bytes, 208 instrs, 19 branches; callers: 1, callees: 2 */

longlong FUN_14031f8e0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  double dVar3;
  int iVar4;
  undefined8 uVar5;
  longlong lVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  int iVar10;
  longlong *plVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 extraout_XMM0_Qa;
  double dVar16;
  double dVar17;
  double dVar18;
  longlong local_res8;
  
  iVar1 = *(int *)(DAT_14080b510 + 0x96c4);
  if (iVar1 != 0) {
    if (iVar1 == 1) {
      lVar6 = *(longlong *)(DAT_14080b510 + 0x96c8);
      local_res8 = param_1;
LAB_14031fbfe:
      lVar2 = *(longlong *)(lVar6 + 8);
      if ((lVar2 == 0) || ((*(byte *)(lVar2 + 400) & 1) == 0)) {
        uVar5 = FUN_1401bfbd0(lVar6 + 0x18,&local_res8);
        lVar6 = FUN_140517c80(extraout_XMM0_Qa,uVar5,lVar6 + 0x18,lVar6 + 0x48);
        return lVar6;
      }
      return lVar2;
    }
    dVar3 = 1e+38;
    iVar10 = 0;
    lVar6 = 0xffffffff;
    if (0 < iVar1) {
      local_res8 = *(longlong *)(DAT_14080b510 + 0x96c8);
      plVar11 = (longlong *)(local_res8 + 0x68);
      do {
        uVar9 = DAT_1419d46f8 - plVar11[1];
        uVar8 = (DAT_1419d46f0 - *plVar11) - 1;
        if (uVar9 <= DAT_1419d46f8) {
          uVar8 = DAT_1419d46f0 - *plVar11;
        }
        uVar12 = DAT_1419d46e8 - plVar11[-1];
        uVar14 = (DAT_1419d46e0 - plVar11[-2]) - 1;
        if (uVar12 <= DAT_1419d46e8) {
          uVar14 = DAT_1419d46e0 - plVar11[-2];
        }
        uVar13 = DAT_1419d46d8 - plVar11[-3];
        uVar15 = (DAT_1419d46d0 - plVar11[-4]) - 1;
        if (uVar13 <= DAT_1419d46d8) {
          uVar15 = DAT_1419d46d0 - plVar11[-4];
        }
        uVar7 = uVar8;
        if (0x7fffffffffffffff < uVar8) {
          uVar9 = -uVar9;
          uVar7 = ~uVar8;
          if (uVar9 == 0) {
            uVar7 = uVar7 + 1;
          }
        }
        dVar18 = (double)(uVar9 >> 0x20) * 3.552713678800501e-15 +
                 (double)(uVar9 & 0xffffffff) * 8.271806125530277e-25 +
                 (double)(uVar7 & 0xffffffff) * 1.52587890625e-05 +
                 (double)(uVar7 >> 0x20) * 65536.0;
        if (0x7fffffffffffffff < uVar8) {
          dVar18 = -dVar18;
        }
        uVar8 = uVar14;
        if (0x7fffffffffffffff < uVar14) {
          uVar12 = -uVar12;
          uVar8 = ~uVar14;
          if (uVar12 == 0) {
            uVar8 = uVar8 + 1;
          }
        }
        dVar17 = (double)(uVar12 >> 0x20) * 3.552713678800501e-15 +
                 (double)(uVar12 & 0xffffffff) * 8.271806125530277e-25 +
                 (double)(uVar8 & 0xffffffff) * 1.52587890625e-05 +
                 (double)(uVar8 >> 0x20) * 65536.0;
        if (0x7fffffffffffffff < uVar14) {
          dVar17 = -dVar17;
        }
        uVar8 = uVar15;
        if (0x7fffffffffffffff < uVar15) {
          uVar13 = -uVar13;
          uVar8 = ~uVar15;
          if (uVar13 == 0) {
            uVar8 = uVar8 + 1;
          }
        }
        dVar16 = (double)(uVar13 >> 0x20) * 3.552713678800501e-15 +
                 (double)(uVar13 & 0xffffffff) * 8.271806125530277e-25 +
                 (double)(uVar8 & 0xffffffff) * 1.52587890625e-05 +
                 (double)(uVar8 >> 0x20) * 65536.0;
        if (0x7fffffffffffffff < uVar15) {
          dVar16 = -dVar16;
        }
        dVar18 = dVar16 * dVar16 + dVar17 * dVar17 + dVar18 * dVar18;
        if (dVar18 < dVar3) {
          iVar4 = iVar10;
          dVar3 = dVar18;
        }
        else {
          iVar4 = (int)lVar6;
        }
        iVar10 = iVar10 + 1;
        plVar11 = plVar11 + 0x18;
        lVar6 = (longlong)iVar4;
      } while (iVar10 < iVar1);
      if (iVar4 != -1) {
        lVar6 = lVar6 * 0xc0 + local_res8;
        goto LAB_14031fbfe;
      }
    }
  }
  return 0;
}



/* 14031fc50  FUN_14031fc50  size=2665 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2665 bytes, 617 instrs, 129 branches; api: FUN_14014aa00; text:
   "PassSolarSysTime" "sePerfCounterStorage::StartCounter(): Attempt to start already running..."
   "RenderSolarSysTime" "System of star "%s" appears multiple times in the render list! "; callers:
   1, callees: 19 */

void FUN_14031fc50(longlong param_1)

{
  undefined4 *puVar1;
  float *pfVar2;
  undefined8 *puVar3;
  undefined4 *puVar4;
  uint uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined *puVar9;
  longlong lVar10;
  int iVar11;
  undefined8 *puVar12;
  char *pcVar13;
  longlong lVar14;
  int *piVar15;
  char cVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  longlong *plVar20;
  char *pcVar21;
  longlong lVar22;
  ulonglong uVar23;
  longlong lVar24;
  longlong lVar25;
  ulonglong uVar26;
  char *pcVar27;
  longlong lVar28;
  int iVar29;
  bool bVar30;
  undefined4 uVar31;
  undefined1 auStackY_b8 [32];
  longlong local_88;
  int local_80;
  longlong local_68;
  longlong local_60 [3];
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  if (DAT_140807ed4 != '\0') {
    if (DAT_140799a90 == '\0') {
      lVar19 = (longlong)DAT_140799a88;
      if (*(longlong *)(&DAT_141a0be88 + lVar19 * 8) == 0) {
        _DAT_140799ad0 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_140799ad0 = *(undefined8 *)(&DAT_141a0be88 + lVar19 * 8);
      }
      _DAT_140799ad8 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar19 * 8) = &PTR_s_PassSolarSysTime_140799a80;
      FUN_1401e2790(&PTR_s_PassSolarSysTime_140799a80);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_PassSolarSysTime_140799a80);
    }
    if (DAT_140807ed4 != '\0') {
      if (DAT_140799670 == '\0') {
        lVar19 = (longlong)DAT_140799668;
        if (*(longlong *)(&DAT_141a0be88 + lVar19 * 8) == 0) {
          _DAT_1407996b0 = 0;
        }
        else {
          FUN_1401e2680();
          _DAT_1407996b0 = *(undefined8 *)(&DAT_141a0be88 + lVar19 * 8);
        }
        _DAT_1407996b8 = 0;
        *(undefined ***)(&DAT_141a0be88 + lVar19 * 8) = &PTR_s_RenderSolarSysTime_140799660;
        FUN_1401e2790(&PTR_s_RenderSolarSysTime_140799660);
      }
      else {
        FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                      ,PTR_s_RenderSolarSysTime_140799660);
      }
      if ((DAT_140807ed4 != '\0') && (DAT_1419d5380 != '\0')) {
        FUN_14057bd40(&DAT_1419d46d0,&DAT_140e6ed80,&DAT_1407ef690);
        FUN_140572c60(&DAT_1419d5550,&DAT_1419d46d0,0x3c23d70a,0x501502f9);
      }
    }
  }
  *(undefined4 *)(param_1 + 0x96d4) = 0;
  FUN_14057bd40(&DAT_1419d46d0,&DAT_1419d46d0);
  if (DAT_1407e9960 != 0) {
    pcVar21 = DAT_1419fb160;
    lVar19 = DAT_1407e9960;
    pcVar27 = DAT_1419fb460;
    do {
      uVar5 = *(uint *)(lVar19 + 0xa4);
      if (uVar5 == 4) {
        pcVar13 = &DAT_1419fb168;
        if (pcVar21 != (char *)0x0) {
          pcVar13 = pcVar21;
        }
        if (*pcVar13 != '\0') goto LAB_14031fe68;
      }
      else {
        pcVar13 = &DAT_1419fb468;
        if (pcVar27 != (char *)0x0) {
          pcVar13 = pcVar27;
        }
        if (*pcVar13 != '\0') {
          if (*(int *)PTR_DAT_14075eba8 == 2) {
            if (((uVar5 & 0xfffffffc) == 0) && (uVar5 != 1)) {
LAB_14031fe68:
              if (((*(uint *)(lVar19 + 0xac) & 4) != 0) || ((*(uint *)(lVar19 + 0xac) & 8) != 0)) {
                FUN_140534b40(lVar19,1);
                pcVar21 = DAT_1419fb160;
                pcVar27 = DAT_1419fb460;
              }
            }
          }
          else if ((uVar5 - 1 & 0xfffffffd) == 0) goto LAB_14031fe68;
        }
      }
      lVar19 = *(longlong *)(lVar19 + 0x158);
    } while (lVar19 != 0);
  }
  plVar20 = DAT_1407fb678;
  uVar23 = DAT_1407fb690;
  for (uVar26 = DAT_1407fb690; uVar26 != DAT_1407fb698 + uVar23; uVar26 = uVar26 + 1) {
    if (plVar20 == (longlong *)0x0) {
      lVar19 = 0;
    }
    else {
      lVar19 = *plVar20;
    }
    if ((*(byte *)(*(longlong *)
                    (*(longlong *)(lVar19 + 8) + (*(longlong *)(lVar19 + 0x10) - 1U & uVar26) * 8) +
                  0x1d0) & 4) == 0) {
      if (plVar20 == (longlong *)0x0) {
        lVar19 = 0;
      }
      else {
        lVar19 = *plVar20;
      }
      if ((*(byte *)(*(longlong *)
                      (*(longlong *)(lVar19 + 8) + (*(longlong *)(lVar19 + 0x10) - 1U & uVar26) * 8)
                    + 0x1d0) & 1) != 0) {
        if (plVar20 == (longlong *)0x0) {
          lVar19 = 0;
        }
        else {
          lVar19 = *plVar20;
        }
        if ((*(byte *)(*(longlong *)
                        (*(longlong *)(lVar19 + 8) +
                        (*(longlong *)(lVar19 + 0x10) - 1U & uVar26) * 8) + 0x1d0) & 2) != 0) {
          if (plVar20 == (longlong *)0x0) {
            lVar19 = 0;
          }
          else {
            lVar19 = *plVar20;
          }
          FUN_1405493a0(*(undefined8 *)
                         (*(longlong *)(lVar19 + 8) +
                         (*(longlong *)(lVar19 + 0x10) - 1U & uVar26) * 8));
          uVar23 = DAT_1407fb690;
        }
      }
    }
  }
  if (*(int *)(param_1 + 0x96d4) != 0) {
    FUN_14045c730(param_1 + 0x96d0,0);
  }
  FUN_14045e6b0(param_1 + 0x9670);
  local_88 = 0;
  local_80 = 0;
  if (0 < *(int *)(param_1 + 0x96c4)) {
    local_68 = 0;
    do {
      lVar24 = local_68 * 0xc0;
      lVar19 = *(longlong *)(param_1 + 0x96c8);
      lVar25 = *(longlong *)(lVar19 + 8 + lVar24);
      if (local_88 == lVar25) {
        puVar12 = (undefined8 *)FUN_1401bfee0(lVar24 + 0x18 + lVar19,local_60);
        if (0xf < (ulonglong)puVar12[3]) {
          puVar12 = (undefined8 *)*puVar12;
        }
        FUN_14029dfe0("System of star \"%s\" appears multiple times in the render list!\n",puVar12);
        if (0xf < local_48) {
          if ((0xfff < local_48 + 1) &&
             (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
LAB_1403204fd:
      }
      else {
        local_88 = lVar25;
        if ((*(byte *)(lVar25 + 400) & 1) != 0) {
          *(undefined4 *)(param_1 + 0x96d4) = 0;
          uVar31 = FUN_14057bd40(&DAT_1419d46d0,lVar24 + 0x48 + lVar19,&DAT_1407ef690);
          lVar25 = *(longlong *)(lVar19 + 8 + lVar24);
          if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
            FUN_14058f3d0(uVar31,lVar25 + 0x58);
          }
          puVar9 = PTR_DAT_14075eba8;
          if (((*(byte *)(lVar25 + 400) & 1) != 0) &&
             ((*(longlong *)(lVar25 + 0x174) != *(longlong *)(PTR_DAT_14075eba8 + 0x1750) ||
              (*(longlong *)(lVar25 + 0x17c) != *(longlong *)(PTR_DAT_14075eba8 + 0x1758))))) {
            FUN_1404e8290(lVar25,0,PTR_DAT_14075eba8 + 0x1750);
            uVar31 = *(undefined4 *)(puVar9 + 0x1754);
            uVar6 = *(undefined4 *)(puVar9 + 0x1758);
            uVar7 = *(undefined4 *)(puVar9 + 0x175c);
            *(undefined4 *)(lVar25 + 0x174) = *(undefined4 *)(puVar9 + 0x1750);
            *(undefined4 *)(lVar25 + 0x178) = uVar31;
            *(undefined4 *)(lVar25 + 0x17c) = uVar6;
            *(undefined4 *)(lVar25 + 0x180) = uVar7;
          }
          FUN_1404be9b0(lVar25 + 0x1a0,lVar25);
          FUN_1404e6240(lVar25,0);
          *(uint *)(lVar25 + 0x184) = DAT_140855110;
          lVar25 = *(longlong *)(lVar19 + 8 + lVar24);
          if (DAT_1407e9960 != 0) {
            pcVar21 = DAT_1419fb160;
            lVar14 = DAT_1407e9960;
            pcVar27 = DAT_1419fb460;
            do {
              if (*(longlong *)(lVar14 + 0x140) == lVar25) {
                uVar5 = *(uint *)(lVar14 + 0xa4);
                if (uVar5 == 4) {
                  pcVar13 = &DAT_1419fb168;
                  if (pcVar21 != (char *)0x0) {
                    pcVar13 = pcVar21;
                  }
                  if (*pcVar13 != '\0') goto LAB_1403201b1;
                }
                else {
                  pcVar13 = &DAT_1419fb468;
                  if (pcVar27 != (char *)0x0) {
                    pcVar13 = pcVar27;
                  }
                  if (*pcVar13 != '\0') {
                    if (*(int *)PTR_DAT_14075eba8 == 2) {
                      if (((uVar5 & 0xfffffffc) == 0) && (uVar5 != 1)) {
LAB_1403201b1:
                        if ((*(byte *)(lVar14 + 0xac) & 2) != 0) {
                          FUN_140534b40(lVar14,0);
                          pcVar21 = DAT_1419fb160;
                          pcVar27 = DAT_1419fb460;
                        }
                      }
                    }
                    else if ((uVar5 - 1 & 0xfffffffd) == 0) goto LAB_1403201b1;
                  }
                }
              }
              lVar14 = *(longlong *)(lVar14 + 0x158);
            } while (lVar14 != 0);
          }
          plVar20 = DAT_1407fb678;
          lVar25 = *(longlong *)(lVar19 + 8 + lVar24);
          uVar23 = DAT_1407fb690;
          for (uVar26 = DAT_1407fb690; uVar26 != DAT_1407fb698 + uVar23; uVar26 = uVar26 + 1) {
            if (plVar20 == (longlong *)0x0) {
              lVar14 = 0;
            }
            else {
              lVar14 = *plVar20;
            }
            if ((*(byte *)(*(longlong *)
                            (*(longlong *)(lVar14 + 8) +
                            (*(longlong *)(lVar14 + 0x10) - 1U & uVar26) * 8) + 0x1d0) & 4) != 0) {
              if (plVar20 == (longlong *)0x0) {
                lVar14 = 0;
              }
              else {
                lVar14 = *plVar20;
              }
              if ((*(byte *)(*(longlong *)
                              (*(longlong *)(lVar14 + 8) +
                              (*(longlong *)(lVar14 + 0x10) - 1U & uVar26) * 8) + 0x1d0) & 1) != 0)
              {
                if (plVar20 == (longlong *)0x0) {
                  lVar14 = 0;
                }
                else {
                  lVar14 = *plVar20;
                }
                if ((*(byte *)(*(longlong *)
                                (*(longlong *)(lVar14 + 8) +
                                (*(longlong *)(lVar14 + 0x10) - 1U & uVar26) * 8) + 0x1d0) & 2) != 0
                   ) {
                  if (plVar20 == (longlong *)0x0) {
                    lVar14 = 0;
                  }
                  else {
                    lVar14 = *plVar20;
                  }
                  if (*(longlong *)
                       (*(longlong *)
                         (*(longlong *)(lVar14 + 8) +
                         (*(longlong *)(lVar14 + 0x10) - 1U & uVar26) * 8) + 0x70) == lVar25) {
                    if (plVar20 == (longlong *)0x0) {
                      lVar14 = 0;
                    }
                    else {
                      lVar14 = *plVar20;
                    }
                    FUN_1405493a0(*(undefined8 *)
                                   (*(longlong *)(lVar14 + 8) +
                                   (*(longlong *)(lVar14 + 0x10) - 1U & uVar26) * 8));
                    uVar23 = DAT_1407fb690;
                  }
                }
              }
            }
          }
          FUN_14045c730(param_1 + 0x96d0,*(undefined8 *)(lVar19 + 8 + lVar24));
          lVar19 = *(longlong *)(lVar19 + 8 + lVar24);
          if ((0 < *(int *)(param_1 + 0x96d4)) &&
             (((DAT_1419fbae8 & 1) != 0 || ((DAT_1419fbae8 & 2) != 0)))) {
            iVar29 = 0;
            lVar25 = 0;
            uVar23 = (ulonglong)(uint)DAT_140d8af9c;
            iVar18 = DAT_140d8af90._4_4_;
            do {
              if (iVar18 <= (int)uVar23) break;
              lVar24 = *(longlong *)(param_1 + 0x96e8);
              if ((-1 < *(int *)(lVar24 + 0x240 + lVar25)) && (*(int *)(lVar24 + lVar25) == 6)) {
                lVar14 = *(longlong *)(lVar24 + 0x40 + lVar25);
                if (((2 < *(int *)(lVar14 + 0x20)) &&
                    ((*(int *)(lVar14 + 0x20) != 3 && (*(int *)(lVar14 + 0x44) == -1)))) &&
                   (((*(ulonglong *)(lVar14 + 0x11c0) >> 0xd & 1) == 0 ||
                    (pfVar2 = (float *)(lVar24 + 0x214 + lVar25), 1.0 < *pfVar2 || *pfVar2 == 1.0)))
                   ) {
                  if (DAT_141a00290 == (char *)0x0) {
                    cVar16 = DAT_141a00298;
                  }
                  else {
                    cVar16 = *DAT_141a00290;
                  }
                  if (cVar16 == '\0') {
                    if (DAT_1419f9d80 == (int *)0x0) {
                      iVar17 = DAT_1419f9d88;
                    }
                    else {
                      iVar17 = *DAT_1419f9d80;
                    }
                    if ((iVar17 == 0) && ((*(ulonglong *)(lVar14 + 0x11c0) >> 10 & 1) != 0))
                    goto LAB_140320680;
                  }
                  iVar17 = *(int *)(lVar24 + 0x34 + lVar25);
                  iVar11 = iVar17;
                  if (iVar17 == -1) {
                    iVar11 = FUN_1405179f0(lVar19);
                  }
                  lVar10 = ram0x000140d8afa0;
                  if ((-1 < iVar11) && (iVar11 < *(int *)(lVar19 + 0xa8))) {
                    iVar11 = 0;
                    lVar22 = 0;
                    if (0 < iVar18) {
                      plVar20 = (longlong *)(ram0x000140d8afa0 + 0x18b0);
                      do {
                        if (((((((*(int *)(lVar24 + 8 + lVar25) == (int)plVar20[-1]) &&
                                (*(int *)(lVar24 + 0xc + lVar25) == *(int *)((longlong)plVar20 + -4)
                                )) && (*(longlong *)(lVar24 + 0x10 + lVar25) == *plVar20)) &&
                              ((*(int *)(lVar24 + 0x18 + lVar25) == (int)plVar20[1] &&
                               (*(int *)(lVar24 + 0x1c + lVar25) ==
                                *(int *)((longlong)plVar20 + 0xc))))) &&
                             ((*(int *)(lVar24 + 0x20 + lVar25) == (int)plVar20[2] &&
                              ((*(int *)(lVar24 + 0x24 + lVar25) ==
                                *(int *)((longlong)plVar20 + 0x14) &&
                               (*(longlong *)(lVar24 + 0x28 + lVar25) == plVar20[3])))))) &&
                            (*(int *)(lVar24 + 0x30 + lVar25) == (int)plVar20[4])) &&
                           (iVar17 == *(int *)((longlong)plVar20 + 0x24))) goto LAB_1403205f3;
                        iVar11 = iVar11 + 1;
                        lVar22 = lVar22 + 1;
                        plVar20 = plVar20 + 0x325;
                      } while (iVar11 < iVar18);
                    }
                    iVar11 = 0;
                    lVar22 = 0;
                    if (iVar18 < 1) break;
                    piVar15 = (int *)(ram0x000140d8afa0 + 0x1920);
                    lVar28 = -0x1920 - ram0x000140d8afa0;
                    while (piVar15[-2] != 0) {
                      if ((uint)(*piVar15 + DAT_140d8b29c) < DAT_140855110) {
                        lVar28 = lVar22 * 0x1928;
                        *(undefined4 *)(ram0x000140d8afa0 + 0x1918 + lVar28) = 0;
                        lVar10 = ram0x000140d8afa0;
                        puVar12 = (undefined8 *)(lVar24 + 8 + lVar25);
                        uVar8 = puVar12[1];
                        puVar3 = (undefined8 *)(ram0x000140d8afa0 + 0x18a8 + lVar28);
                        *puVar3 = *puVar12;
                        puVar3[1] = uVar8;
                        puVar12 = (undefined8 *)(lVar24 + 0x18 + lVar25);
                        uVar8 = puVar12[1];
                        puVar3 = (undefined8 *)(lVar10 + 0x18b8 + lVar28);
                        *puVar3 = *puVar12;
                        puVar3[1] = uVar8;
                        puVar1 = (undefined4 *)(lVar24 + 0x28 + lVar25);
                        uVar31 = puVar1[1];
                        uVar6 = puVar1[2];
                        uVar7 = puVar1[3];
                        puVar4 = (undefined4 *)(lVar10 + 0x18c8 + lVar28);
                        *puVar4 = *puVar1;
                        puVar4[1] = uVar31;
                        puVar4[2] = uVar6;
                        puVar4[3] = uVar7;
                        goto LAB_1403205f3;
                      }
                      iVar11 = iVar11 + 1;
                      lVar22 = lVar22 + 1;
                      piVar15 = piVar15 + 0x64a;
                      if (iVar18 <= iVar11) goto LAB_1403204fd;
                    }
                    puVar12 = (undefined8 *)(lVar24 + 8 + lVar25);
                    uVar8 = puVar12[1];
                    puVar3 = (undefined8 *)((longlong)piVar15 + ram0x000140d8afa0 + 0x18a8 + lVar28)
                    ;
                    *puVar3 = *puVar12;
                    puVar3[1] = uVar8;
                    puVar12 = (undefined8 *)(lVar24 + 0x18 + lVar25);
                    uVar8 = puVar12[1];
                    puVar3 = (undefined8 *)((longlong)piVar15 + lVar10 + 0x18b8 + lVar28);
                    *puVar3 = *puVar12;
                    puVar3[1] = uVar8;
                    puVar1 = (undefined4 *)(lVar24 + 0x28 + lVar25);
                    uVar31 = puVar1[1];
                    uVar6 = puVar1[2];
                    uVar7 = puVar1[3];
                    puVar4 = (undefined4 *)((longlong)piVar15 + lVar10 + 0x18c8 + lVar28);
                    *puVar4 = *puVar1;
                    puVar4[1] = uVar31;
                    puVar4[2] = uVar6;
                    puVar4[3] = uVar7;
LAB_1403205f3:
                    if (iVar11 == -1) break;
                    *(longlong *)(lVar22 * 0x1928 + 0x1908 + ram0x000140d8afa0) = lVar14;
                    *(longlong *)(lVar22 * 0x1928 + 0x1910 + ram0x000140d8afa0) = lVar19;
                    bVar30 = true;
                    uVar23 = (ulonglong)(int)(uint)DAT_140d8af9c;
                    if ((*(int *)(DAT_14080b510 + 0x1d40) < 2) ||
                       (iVar18 = 0, (int)(uint)DAT_140d8af9c < 1)) {
LAB_140320662:
                      DAT_140d8afa8[uVar23] = iVar11;
                      DAT_140d8af9c._0_4_ = (uint)DAT_140d8af9c + 1;
                      uVar23 = (ulonglong)(uint)DAT_140d8af9c;
                    }
                    else {
                      piVar15 = DAT_140d8afa8;
                      do {
                        if (!bVar30) goto LAB_140320674;
                        iVar17 = *piVar15;
                        bVar30 = iVar17 != iVar11;
                        iVar18 = iVar18 + 1;
                        piVar15 = piVar15 + 1;
                      } while (iVar18 < (int)(uint)DAT_140d8af9c);
                      if (iVar17 != iVar11) goto LAB_140320662;
                    }
LAB_140320674:
                    iVar18 = DAT_140d8af90._4_4_;
                  }
                }
              }
LAB_140320680:
              iVar29 = iVar29 + 1;
              lVar25 = lVar25 + 600;
            } while (iVar29 < *(int *)(param_1 + 0x96d4));
          }
          goto LAB_1403204fd;
        }
      }
      local_80 = local_80 + 1;
      local_68 = local_68 + 1;
    } while (local_80 < *(int *)(param_1 + 0x96c4));
  }
  *(int *)(param_1 + 0x96dc) = *(int *)(param_1 + 0x96dc) + DAT_1407e9970;
  FUN_1401e3e70(&PTR_s_RenderSolarSysTime_140799660);
  FUN_1401e3e70(&PTR_s_PassSolarSysTime_140799a80);
  return;
}



