/* SpaceEngine decompilation, addresses 0x1401d0000-0x1401dffff */

/* 1401d0070  FUN_1401d0070  size=128 */

/* [analysis] engine; 128 bytes, 34 instrs, 4 branches; callers: 1, callees: 1 */

void FUN_1401d0070(undefined8 *param_1,undefined8 *param_2)

{
  double dVar1;
  double dVar2;
  undefined8 uVar3;
  
  uVar3 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar3;
  param_1[2] = param_2[2];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = (double)param_2[7] + 3.141592653589793;
  param_1[8] = param_2[8];
  dVar1 = (double)param_2[9];
  param_1[9] = dVar1;
  dVar2 = (double)param_2[10];
  param_1[10] = dVar2;
  *(uint *)(param_1 + 0xc) =
       *(uint *)(param_1 + 0xc) ^ (*(uint *)(param_1 + 0xc) ^ *(uint *)(param_2 + 0xc)) & 0xf;
  if ((dVar1 == 0.0) && (dVar2 == 0.0)) {
    FUN_1401cfc50(param_1);
    return;
  }
  return;
}



/* 1401d0100  FUN_1401d0100  size=131 */

/* [analysis] engine; 131 bytes, 29 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_1401d0100(undefined8 *param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  uVar1 = param_2[1];
  *param_1 = *param_2;
  param_1[1] = uVar1;
  param_1[2] = param_2[2];
  param_1[3] = param_2[3];
  param_1[4] = param_2[4];
  param_1[5] = param_2[5];
  param_1[6] = param_2[6];
  param_1[7] = param_2[7];
  param_1[8] = param_2[8];
  param_1[9] = param_2[10];
  uVar1 = param_2[0xe];
  param_1[0xd] = param_2[0xd];
  param_1[0xe] = uVar1;
  uVar1 = param_2[0x10];
  param_1[0xf] = param_2[0xf];
  param_1[0x10] = uVar1;
  uVar1 = param_2[0x12];
  param_1[0x11] = param_2[0x11];
  param_1[0x12] = uVar1;
  uVar1 = param_2[0x14];
  param_1[0x13] = param_2[0x13];
  param_1[0x14] = uVar1;
  param_1[0x15] = param_2[0x15];
  return;
}



/* 1401d0290  FUN_1401d0290  size=207 */

/* [analysis] engine; 207 bytes, 37 instrs, 0 branches; callers: 2, callees: 0 */

void FUN_1401d0290(undefined8 *param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  
  *(undefined4 *)(param_1 + 0xc) = 0;
  uVar2 = DAT_140855488;
  uVar1 = DAT_140855480;
  param_1[0xb] = 0xc7d2ced320000000;
  param_1[2] = 0;
  *param_1 = uVar1;
  param_1[1] = uVar2;
  param_1[0x17] = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1d] = 0;
  param_1[0x1c] = 0;
  param_1[0x1b] = 0;
  param_1[0x20] = 0;
  param_1[0x1f] = 0;
  param_1[0x1e] = 0;
  param_1[0x15] = 0x3ff0000000000000;
  param_1[0x11] = 0x3ff0000000000000;
  param_1[0xd] = 0x3ff0000000000000;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0x16] = 0;
  return;
}



/* 1401d0370  FUN_1401d0370  size=160 */

/* [analysis] engine; 160 bytes, 28 instrs, 0 branches; callers: 5, callees: 1 */

undefined8 * FUN_1401d0370(undefined8 *param_1)

{
  *param_1 = 0;
  param_1[1] = 0;
  param_1[0x15] = 0x3ff0000000000000;
  param_1[0x11] = 0x3ff0000000000000;
  param_1[0xd] = 0x3ff0000000000000;
  param_1[0x14] = 0;
  param_1[0x13] = 0;
  param_1[0x12] = 0;
  param_1[0x10] = 0;
  param_1[0xf] = 0;
  param_1[0xe] = 0;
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
  FUN_1401d0290();
  return param_1;
}



/* 1401d0410  FUN_1401d0410  size=89 */

/* [analysis] engine; 89 bytes, 24 instrs, 2 branches; callers: 0, callees: 2 */

undefined1 FUN_1401d0410(undefined8 param_1,undefined8 param_2,double param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  
  uVar2 = SUB84(param_3,0);
  lVar1 = FUN_14002b5b0();
  if (lVar1 == 0) {
    return 0;
  }
  if (param_3 <= 0.0) {
    uVar2 = (undefined4)*(undefined8 *)(lVar1 + 0x180);
  }
  FUN_140574f40(0,lVar1,uVar2,(*(char *)(lVar1 + 0x194) != '\0') + '\x01');
  return 1;
}



/* 1401d0470  FUN_1401d0470  size=1986 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1986 bytes, 392 instrs, 5 branches; callers: 1, callees: 7 */

void FUN_1401d0470(longlong param_1,undefined4 *param_2,float param_3,undefined8 param_4,
                  undefined8 *param_5)

{
  double *pdVar1;
  ulonglong uVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined4 uVar9;
  double dVar10;
  undefined1 auStack_3d8 [32];
  double local_3b8;
  double dStack_3b0;
  double local_3a8;
  undefined8 local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  undefined8 local_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 local_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 local_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  double local_318;
  double local_310;
  double local_308;
  double local_300;
  double local_2f8;
  double local_2f0;
  double local_2e8;
  double local_2e0;
  double local_2d8;
  double local_2d0;
  double local_2c8;
  double local_2c0;
  double local_2b8;
  double local_2b0;
  double local_2a8;
  double local_2a0;
  undefined4 local_298;
  undefined4 uStack_294;
  undefined4 uStack_290;
  float fStack_28c;
  float local_288;
  float fStack_284;
  float fStack_280;
  undefined4 uStack_27c;
  float local_278;
  float fStack_274;
  float fStack_270;
  float fStack_26c;
  float local_268;
  float fStack_264;
  undefined4 uStack_260;
  undefined4 uStack_25c;
  float local_258;
  float fStack_254;
  float fStack_250;
  float fStack_24c;
  float local_248;
  float fStack_244;
  float fStack_240;
  float fStack_23c;
  float local_238;
  float fStack_234;
  float fStack_230;
  float fStack_22c;
  float local_228;
  float fStack_224;
  float fStack_220;
  float fStack_21c;
  float local_218;
  float fStack_214;
  float fStack_210;
  float fStack_20c;
  float local_208;
  float fStack_204;
  float fStack_200;
  float fStack_1fc;
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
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
  double local_168;
  double local_160;
  double local_158;
  double local_150;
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
  undefined8 local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  ulonglong local_c8;
  
  local_c8 = DAT_140759980 ^ (ulonglong)auStack_3d8;
  if (*(int *)(param_1 + 0x70) != 0) {
    uVar8 = FUN_140440790(param_1 + 0x300);
    uVar7 = (undefined4)uVar8;
    uVar9 = (undefined4)((ulonglong)uVar8 >> 0x20);
    local_e0 = FUN_140440790(param_1 + 0x310);
    local_128 = 0;
    uStack_120 = 0x3ff0000000000000;
    local_108 = 0;
    uStack_100 = 0;
    local_e8 = CONCAT44(uVar9,uVar7);
    local_148 = 0x3ff0000000000000;
    uStack_140 = 0;
    local_138 = 0;
    uStack_130 = 0;
    local_118 = 0;
    uStack_110 = 0;
    local_f8 = 0x3ff0000000000000;
    uStack_f0 = 0;
    local_d8 = FUN_140440790(param_1 + 800);
    local_358 = *(undefined8 *)(param_1 + 0x288);
    uStack_350 = *(undefined8 *)(param_1 + 0x290);
    local_398 = *(undefined8 *)(param_1 + 600);
    uStack_390 = *(undefined8 *)(param_1 + 0x260);
    local_348 = *(undefined8 *)(param_1 + 0x298);
    local_388 = *(undefined8 *)(param_1 + 0x268);
    local_378 = *(undefined8 *)(param_1 + 0x270);
    uStack_370 = *(undefined8 *)(param_1 + 0x278);
    local_368 = *(undefined8 *)(param_1 + 0x280);
    local_338 = 0;
    uStack_330 = 0;
    local_d0 = 0x3ff0000000000000;
    local_380 = 0;
    local_360 = 0;
    local_340 = 0;
    local_328 = 0;
    uStack_320 = 0x3ff0000000000000;
    uVar8 = FUN_140023920(&local_298,&local_398,&local_148);
    FUN_140023920(&local_1c8,uVar8,&DAT_1419d4810);
    FUN_140023920(&local_318,&local_1c8,&DAT_1419d5080);
    pdVar1 = *(double **)(param_1 + 0x50);
    uVar2 = (*(longlong *)(param_1 + 0x58) - (longlong)pdVar1) / 0x48;
    if (uVar2 < 2) {
      dVar10 = 0.0;
    }
    else {
      dVar10 = pdVar1[uVar2 * 9 + -9] - *pdVar1;
    }
    dVar10 = dVar10 / (double)((int)uVar2 + -1);
    iVar3 = FUN_14002cde0(param_1);
    iVar6 = *(int *)(param_1 + 0x68) * iVar3;
    iVar3 = (int)(((0.0 - (double)iVar3 * dVar10) / dVar10) * (double)*(int *)(param_1 + 0x68)) +
            iVar6;
    if (iVar3 < 0) {
      iVar3 = 0;
    }
    else {
      iVar4 = *(int *)(param_1 + 0x80) + -1;
      if (iVar4 < iVar3) {
        iVar3 = iVar4;
      }
    }
    local_3a8 = 0.0;
    local_3b8 = 0.0;
    dStack_3b0 = 0.0;
    FUN_1401d3d60(param_1,iVar6,&local_3b8,0);
    local_298 = *param_2;
    uStack_294 = param_2[1];
    uStack_290 = param_2[2];
    fStack_28c = (float)param_2[3] * param_3;
    uStack_27c = 0x3f800000;
    local_288 = (float)local_3b8;
    fStack_284 = (float)dStack_3b0;
    fStack_280 = (float)local_3a8;
    local_278 = (float)(local_2f8 * dStack_3b0 + local_318 * local_3b8 + local_2d8 * local_3a8 +
                       local_2b8);
    fStack_274 = (float)(local_2f0 * dStack_3b0 + local_310 * local_3b8 + local_2d0 * local_3a8 +
                        local_2b0);
    fStack_270 = (float)(local_2e8 * dStack_3b0 + local_308 * local_3b8 + local_2c8 * local_3a8 +
                        local_2a8);
    fStack_26c = (float)(local_2e0 * dStack_3b0 + local_300 * local_3b8 + local_2c0 * local_3a8 +
                        local_2a0);
    local_268 = (float)iVar3 / (float)*(uint *)(param_1 + 0x80);
    fStack_264 = 2.0 / (float)*(uint *)(param_1 + 0x80);
    uStack_260 = 0x3f800000;
    uStack_25c = 0x3f800000;
    local_258 = (float)local_1c8;
    local_248 = (float)local_1a8;
    local_238 = (float)local_188;
    local_228 = (float)local_168;
    fStack_254 = (float)local_1c0;
    fStack_244 = (float)local_1a0;
    fStack_250 = (float)local_1b8;
    fStack_24c = (float)local_1b0;
    fStack_240 = (float)local_198;
    fStack_234 = (float)local_180;
    fStack_224 = (float)local_160;
    fStack_230 = (float)local_178;
    fStack_220 = (float)local_158;
    fStack_23c = (float)local_190;
    fStack_22c = (float)local_170;
    fStack_21c = (float)local_150;
    local_218 = (float)local_318;
    fStack_214 = (float)local_310;
    fStack_210 = (float)local_308;
    fStack_20c = (float)local_300;
    local_208 = (float)local_2f8;
    fStack_204 = (float)local_2f0;
    local_1f8 = (float)local_2d8;
    local_1e8 = (float)local_2b8;
    local_1d8 = *param_5;
    uStack_1d0 = param_5[1];
    fStack_1f4 = (float)local_2d0;
    fStack_1e4 = (float)local_2b0;
    fStack_200 = (float)local_2e8;
    fStack_1f0 = (float)local_2c8;
    fStack_1e0 = (float)local_2a8;
    fStack_1fc = (float)local_2e0;
    fStack_1ec = (float)local_2c0;
    fStack_1dc = (float)local_2a0;
    puVar5 = (undefined8 *)FUN_140195db0();
    *puVar5 = CONCAT44(uStack_294,local_298);
    puVar5[1] = CONCAT44(fStack_28c,uStack_290);
    puVar5[2] = CONCAT44(fStack_284,local_288);
    puVar5[3] = CONCAT44(uStack_27c,fStack_280);
    puVar5[4] = CONCAT44(fStack_274,local_278);
    puVar5[5] = CONCAT44(fStack_26c,fStack_270);
    puVar5[6] = CONCAT44(fStack_264,local_268);
    puVar5[7] = CONCAT44(uStack_25c,uStack_260);
    puVar5[8] = CONCAT44(fStack_254,local_258);
    puVar5[9] = CONCAT44(fStack_24c,fStack_250);
    puVar5[10] = CONCAT44(fStack_244,local_248);
    puVar5[0xb] = CONCAT44(fStack_23c,fStack_240);
    puVar5[0xc] = CONCAT44(fStack_234,local_238);
    puVar5[0xd] = CONCAT44(fStack_22c,fStack_230);
    puVar5[0xe] = CONCAT44(fStack_224,local_228);
    puVar5[0xf] = CONCAT44(fStack_21c,fStack_220);
    puVar5[0x10] = CONCAT44(fStack_214,local_218);
    puVar5[0x11] = CONCAT44(fStack_20c,fStack_210);
    puVar5[0x12] = CONCAT44(fStack_204,local_208);
    puVar5[0x13] = CONCAT44(fStack_1fc,fStack_200);
    puVar5[0x14] = CONCAT44(fStack_1f4,local_1f8);
    puVar5[0x15] = CONCAT44(fStack_1ec,fStack_1f0);
    puVar5[0x16] = CONCAT44(fStack_1e4,local_1e8);
    puVar5[0x17] = CONCAT44(fStack_1dc,fStack_1e0);
    puVar5[0x18] = local_1d8;
    puVar5[0x19] = uStack_1d0;
    FUN_140331400(param_1 + 0x6c);
  }
  return;
}



/* 1401d0c60  FUN_1401d0c60  size=681 */

/* [analysis] engine; 681 bytes, 170 instrs, 13 branches; api: FUN_14014aa00; callers: 1, callees: 4
    */

undefined8 FUN_1401d0c60(longlong param_1)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 *puVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined4 *puVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  
  if ((ulonglong)((*(longlong *)(param_1 + 0x58) - *(longlong *)(param_1 + 0x50)) / 0x48) < 2) {
    uVar2 = 0;
  }
  else {
    if (*(int *)(param_1 + 0x70) != 0) {
      FUN_140331260(param_1 + 0x6c);
    }
    lVar4 = *(longlong *)(param_1 + 0x58) - *(longlong *)(param_1 + 0x50);
    lVar4 = lVar4 / 0x12 + (lVar4 >> 0x3f);
    iVar7 = (((int)(lVar4 >> 2) - (int)(lVar4 >> 0x3f)) + -1) * *(int *)(param_1 + 0x68);
    uVar9 = (ulonglong)iVar7;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar9;
    uVar2 = SUB168(ZEXT816(0x10) * auVar1,0);
    if (SUB168(ZEXT816(0x10) * auVar1,8) != 0) {
      uVar2 = 0xffffffffffffffff;
    }
    lVar4 = FUN_1400ca748(uVar2,&PTR_14062d8a0);
    if (lVar4 == 0) {
      lVar4 = 0;
    }
    else if (iVar7 != 0) {
      puVar3 = (undefined8 *)(lVar4 + 8);
      uVar5 = uVar9;
      do {
        puVar3[-1] = 0;
        *puVar3 = 0;
        puVar3 = puVar3 + 2;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    iVar8 = 0;
    if (0 < (longlong)uVar9) {
      puVar6 = (undefined4 *)(lVar4 + 8);
      do {
        FUN_1401d3d60(param_1);
        puVar6[-2] = 0;
        puVar6[-1] = 0;
        *puVar6 = 0;
        puVar6[1] = (float)iVar8 * (1.0 / (float)(iVar7 + -1));
        iVar8 = iVar8 + 1;
        puVar6 = puVar6 + 4;
        uVar9 = uVar9 - 1;
      } while (uVar9 != 0);
    }
    *(int *)(param_1 + 0x80) = iVar7;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0x88) = 0x10;
    *(undefined4 *)(param_1 + 0x8c) = 1;
    (*DAT_140801218)(1,param_1 + 0x6c);
    (*DAT_1408011f8)(*(undefined4 *)(param_1 + 0x6c));
    (*DAT_140802078)(1,(undefined4 *)(param_1 + 0x70));
    (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x70));
    FUN_14030be70(&DAT_140675a10,1,0x10);
    (*DAT_140802000)(0x8892,*(int *)(param_1 + 0x80) << 4,lVar4,0x88e4);
    thunk_FUN_14014aa00(lVar4);
    uVar2 = 1;
  }
  return uVar2;
}



/* 1401d0f10  FUN_1401d0f10  size=2314 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 2314 bytes, 524 instrs, 59 branches; api: FUN_14014aa00; text: "Parent"
   "SyncRot" "Triggerable" "Duration" "FollowQuat" "PosSpline"; callers: 2, callees: 24 */

ulonglong FUN_1401d0f10(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  byte bVar1;
  char cVar2;
  undefined4 *puVar3;
  undefined8 *puVar4;
  undefined1 auVar5 [16];
  float fVar6;
  char cVar7;
  ulonglong uVar8;
  char *******pppppppcVar9;
  wchar_t *pwVar10;
  undefined **ppuVar11;
  longlong lVar12;
  undefined **ppuVar13;
  int iVar14;
  longlong *plVar15;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined4 extraout_XMM0_Da_05;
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
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined1 auStackY_5f8 [32];
  undefined4 local_5c8;
  undefined4 uStack_5c4;
  undefined8 uStack_5c0;
  undefined1 local_5b8 [16];
  float local_588;
  undefined4 uStack_584;
  undefined8 local_578;
  undefined4 uStack_570;
  undefined4 uStack_56c;
  undefined4 uStack_568;
  undefined4 uStack_564;
  undefined8 uStack_560;
  undefined8 local_558;
  undefined8 uStack_550;
  undefined8 local_548;
  undefined8 uStack_540;
  undefined8 local_538;
  undefined8 uStack_530;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined8 local_518;
  char *******local_508;
  undefined8 uStack_500;
  undefined8 local_4f8;
  ulonglong local_4f0;
  undefined8 local_4e8;
  double dStack_4e0;
  undefined4 local_4d8;
  undefined4 uStack_4d4;
  undefined4 uStack_4d0;
  undefined4 uStack_4cc;
  undefined8 local_4c8;
  seSelection local_4b8;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined8 local_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  double local_d8;
  ulonglong local_c8;
  
  local_c8 = DAT_140759980 ^ (ulonglong)auStackY_5f8;
  if ((undefined8 *)(param_1 + 0xa8) != param_3) {
    puVar4 = param_3 + 2;
    if (7 < (ulonglong)param_3[3]) {
      param_3 = (undefined8 *)*param_3;
    }
    FUN_140018ff0((undefined8 *)(param_1 + 0xa8),param_3,*puVar4);
  }
  plVar15 = (longlong *)(param_1 + 200);
  cVar7 = FUN_1402c53c0(param_2,&DAT_140687bdc);
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da,&DAT_140687bdc);
  }
  else {
    FUN_1402c7120(extraout_XMM0_Da,plVar15,1);
  }
  cVar7 = FUN_1402c53c0(param_2,"Parent");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_00,"Parent");
  }
  else {
    FUN_1402c7120(extraout_XMM0_Da_00,param_1 + 0xe8,1);
  }
  *(undefined8 *)(param_1 + 0x108) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x238) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(undefined8 *)(param_1 + 0x248) = 0;
  *(undefined8 *)(param_1 + 0x240) = 0;
  *(undefined8 *)(param_1 + 0x298) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x278) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 600) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x290) = 0;
  *(undefined8 *)(param_1 + 0x288) = 0;
  *(undefined8 *)(param_1 + 0x280) = 0;
  *(undefined8 *)(param_1 + 0x270) = 0;
  *(undefined8 *)(param_1 + 0x268) = 0;
  *(undefined8 *)(param_1 + 0x260) = 0;
  seSelection::seSelection(&local_4b8);
  cVar7 = FUN_140598ff0(&local_4b8,plVar15,param_1 + 0xe8,1);
  if ((cVar7 == '\0') && (cVar7 = FUN_140598ff0(&local_4b8,plVar15,0,1), cVar7 == '\0')) {
    *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) & 0xfe;
  }
  else {
    *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) | 1;
    FUN_14002a420(param_1 + 0x198,&local_4b8);
  }
  bVar1 = *(byte *)(param_1 + 0x94);
                    /* inlined constructor: seSelection::seSelection */
  local_4b8.vftablePtr = &seSelection::vftable;
  FUN_14001b890(&local_4b8.seSelection_data.offset_0x78);
  FUN_14001b890(&local_4b8.seSelection_data.offset_0x58);
  FUN_14001b890(&local_4b8.seSelection_data.offset_0x38);
  FUN_14001b890(&local_4b8.seSelection_data.offset_0x18);
  FUN_14001b890(&local_4b8.seSelectionBasic_data.field_0x1f8);
                    /* inlined constructor: seSelectionBasic::seSelectionBasic */
  local_4b8.vftablePtr = (seSelection_vftable *)&seSelectionBasic::vftable;
  FUN_14001b7b0(&local_4b8.seSelectionBasic_data.offset_0x60);
  FUN_14001b890(&local_4b8.seSelectionBasic_data.offset_0x40);
  if ((bVar1 & 1) == 0) {
    if (7 < *(ulonglong *)(param_1 + 0xe0)) {
      plVar15 = (longlong *)*plVar15;
    }
    uVar8 = FUN_140566c70(&DAT_1419c1210,DAT_1407f2a44,plVar15);
    return uVar8 & 0xffffffffffffff00;
  }
  FUN_1402c7a30(param_2,"SyncRot",param_1 + 0x194);
  FUN_1402c7a30(param_2,"Triggerable",param_1 + 0x195);
  cVar7 = FUN_1402c53c0(param_2,"Duration");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_01,"Duration");
  }
  else {
    FUN_1402c7580(extraout_XMM0_Da_01,param_1 + 0x180,1);
  }
  cVar7 = FUN_1402c53c0(param_2,"FollowQuat");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_02,"FollowQuat");
  }
  else {
    FUN_1402c3df0(extraout_XMM0_Da_02,param_1 + 0x128);
  }
  uStack_500 = 0;
  local_4f8 = 0;
  local_4f0 = 0xf;
  local_508 = (char *******)0x0;
  *(undefined4 *)(param_1 + 0x188) = 0xffffffff;
  cVar7 = FUN_1402c53c0(param_2,"PosSpline");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_03,"PosSpline");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Da_03,&local_508,1);
  }
  iVar14 = 0;
  ppuVar11 = &PTR_s_Linear_140675a50;
  ppuVar13 = &PTR_s_Linear_140675a50;
  do {
    pppppppcVar9 = (char *******)&local_508;
    if (0xf < local_4f0) {
      pppppppcVar9 = local_508;
    }
    lVar12 = (longlong)*ppuVar13 - (longlong)pppppppcVar9;
    do {
      cVar7 = *(char *)pppppppcVar9;
      cVar2 = *(char *)((longlong)pppppppcVar9 + lVar12);
      if (cVar7 != cVar2) break;
      pppppppcVar9 = (char *******)((longlong)pppppppcVar9 + 1);
    } while (cVar2 != '\0');
    if (cVar7 == cVar2) {
      *(int *)(param_1 + 0x188) = iVar14;
      break;
    }
    iVar14 = iVar14 + 1;
    ppuVar13 = ppuVar13 + 1;
  } while ((longlong)ppuVar13 < 0x140675a78);
  if (*(int *)(param_1 + 0x188) == -1) {
    pppppppcVar9 = (char *******)&local_508;
    if (0xf < local_4f0) {
      pppppppcVar9 = local_508;
    }
    FUN_140566e50(&DAT_1419c1210,L"Invalid PosSpline",pppppppcVar9);
    *(undefined4 *)(param_1 + 0x188) = 2;
  }
  *(undefined4 *)(param_1 + 400) = 0xffffffff;
  local_4f8 = 0;
  pppppppcVar9 = (char *******)&local_508;
  if (0xf < local_4f0) {
    pppppppcVar9 = local_508;
  }
  *(char *)pppppppcVar9 = '\0';
  cVar7 = FUN_1402c53c0(param_2,"RotSpline");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_04,"RotSpline");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Da_04,&local_508,1);
  }
  iVar14 = 0;
  ppuVar13 = &PTR_s_Slerp_140675a20;
  do {
    pppppppcVar9 = (char *******)&local_508;
    if (0xf < local_4f0) {
      pppppppcVar9 = local_508;
    }
    lVar12 = (longlong)*ppuVar13 - (longlong)pppppppcVar9;
    do {
      cVar7 = *(char *)pppppppcVar9;
      cVar2 = *(char *)((longlong)pppppppcVar9 + lVar12);
      if (cVar7 != cVar2) break;
      pppppppcVar9 = (char *******)((longlong)pppppppcVar9 + 1);
    } while (cVar2 != '\0');
    if (cVar7 == cVar2) {
      *(int *)(param_1 + 400) = iVar14;
      break;
    }
    iVar14 = iVar14 + 1;
    ppuVar13 = ppuVar13 + 1;
  } while ((longlong)ppuVar13 < 0x140675a40);
  if (*(int *)(param_1 + 400) == -1) {
    pppppppcVar9 = (char *******)&local_508;
    if (0xf < local_4f0) {
      pppppppcVar9 = local_508;
    }
    FUN_140566e50(&DAT_1419c1210,L"Invalid RotSpline",pppppppcVar9);
    *(undefined4 *)(param_1 + 400) = 2;
  }
  *(undefined4 *)(param_1 + 0x18c) = 0xffffffff;
  local_4f8 = 0;
  pppppppcVar9 = (char *******)&local_508;
  if (0xf < local_4f0) {
    pppppppcVar9 = local_508;
  }
  *(char *)pppppppcVar9 = '\0';
  cVar7 = FUN_1402c53c0(param_2,"StereoSpline");
  if (cVar7 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_05,"StereoSpline");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Da_05,&local_508,1);
  }
  iVar14 = 0;
  do {
    pppppppcVar9 = (char *******)&local_508;
    if (0xf < local_4f0) {
      pppppppcVar9 = local_508;
    }
    lVar12 = (longlong)*ppuVar11 - (longlong)pppppppcVar9;
    do {
      cVar7 = *(char *)pppppppcVar9;
      cVar2 = *(char *)((longlong)pppppppcVar9 + lVar12);
      if (cVar7 != cVar2) break;
      pppppppcVar9 = (char *******)((longlong)pppppppcVar9 + 1);
    } while (cVar2 != '\0');
    if (cVar7 == cVar2) {
      *(int *)(param_1 + 0x18c) = iVar14;
      break;
    }
    iVar14 = iVar14 + 1;
    ppuVar11 = ppuVar11 + 1;
  } while ((longlong)ppuVar11 < 0x140675a78);
  if (*(int *)(param_1 + 0x18c) == -1) {
    FUN_140566e50(&DAT_1419c1210,L"Invalid StereoSpline");
    *(undefined4 *)(param_1 + 0x18c) = 2;
  }
  cVar7 = FUN_1402c82d0(param_2,"SplineData");
  if (cVar7 == '\0') {
    pwVar10 = L"Missing SplineData{}";
  }
  else {
    if (*(longlong *)(param_1 + 0x50) != *(longlong *)(param_1 + 0x58)) {
      *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x50);
    }
    if (*(longlong *)(param_1 + 0x10) != *(longlong *)(param_1 + 0x18)) {
      *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x10);
    }
    *(undefined4 *)(param_1 + 4) = 0;
    if (*(longlong *)(param_1 + 0x38) != *(longlong *)(param_1 + 0x40)) {
      *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x38);
    }
    *(undefined4 *)(param_1 + 0x2c) = 0;
    if (*(int *)(param_1 + 0x70) != 0) {
      FUN_140331260();
    }
    uVar17 = 0;
    uVar18 = 0;
    uVar19 = 0;
    uVar20 = 0;
    local_558 = 0;
    uStack_550 = 0;
    uVar21 = 0;
    uVar22 = 0;
    uVar23 = 0;
    uVar24 = 0;
    local_548 = 0;
    uStack_540 = 0;
    uVar25 = 0;
    uVar26 = 0;
    uVar27 = 0;
    uVar28 = 0;
    local_538 = 0;
    uStack_530 = 0;
    uVar29 = 0;
    uVar30 = 0;
    uVar31 = 0;
    uVar32 = 0;
    local_528 = 0;
    uStack_520 = 0;
    local_518 = 0;
    cVar7 = FUN_1402c7670(param_2,&local_118);
    local_5c8 = local_118;
    uStack_5c4 = uStack_114;
    uStack_5c0 = local_110;
    while (cVar7 != '\0') {
      local_5b8._8_8_ = local_100;
      local_5b8._0_8_ = local_108;
      local_588 = (float)local_d8;
      puVar3 = *(undefined4 **)(param_1 + 0x58);
      local_118 = local_5c8;
      uStack_114 = uStack_5c4;
      local_110 = uStack_5c0;
      if (puVar3 == *(undefined4 **)(param_1 + 0x60)) {
        FUN_14002edf0(param_1 + 0x50,puVar3,&local_5c8);
      }
      else {
        *puVar3 = local_5c8;
        puVar3[1] = uStack_5c4;
        puVar3[2] = (int)uStack_5c0;
        puVar3[3] = (int)((ulonglong)uStack_5c0 >> 0x20);
        uVar16 = (undefined4)((ulonglong)local_100 >> 0x20);
        local_5b8._8_4_ = (int)local_100;
        local_5b8._12_4_ = uVar16;
        auVar5._8_4_ = (int)local_100;
        auVar5._0_8_ = local_108;
        auVar5._12_4_ = uVar16;
        *(undefined1 (*) [16])(puVar3 + 4) = auVar5;
        puVar3[8] = local_f8;
        puVar3[9] = uStack_f4;
        puVar3[10] = (int)local_f0;
        puVar3[0xb] = (int)((ulonglong)local_f0 >> 0x20);
        puVar3[0xc] = local_e8;
        puVar3[0xd] = uStack_e4;
        puVar3[0xe] = (int)local_e0;
        puVar3[0xf] = (int)((ulonglong)local_e0 >> 0x20);
        *(ulonglong *)(puVar3 + 0x10) = CONCAT44(uStack_584,local_588);
        *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + 0x48;
      }
      fVar6 = local_588;
      uStack_570 = (undefined4)uStack_5c0;
      uStack_56c = uStack_5c0._4_4_;
      uStack_568 = local_5b8._0_4_;
      uStack_564 = local_5b8._4_4_;
      uStack_560 = local_5b8._8_8_;
      puVar4 = *(undefined8 **)(param_1 + 0x18);
      if (puVar4 == *(undefined8 **)(param_1 + 0x20)) {
        FUN_14002f200(param_1 + 0x10,puVar4,&local_578);
        uVar17 = (undefined4)local_558;
        uVar18 = local_558._4_4_;
        uVar19 = (undefined4)uStack_550;
        uVar20 = uStack_550._4_4_;
        uVar21 = (undefined4)local_548;
        uVar22 = local_548._4_4_;
        uVar23 = (undefined4)uStack_540;
        uVar24 = uStack_540._4_4_;
        uVar25 = (undefined4)local_538;
        uVar26 = local_538._4_4_;
        uVar27 = (undefined4)uStack_530;
        uVar28 = uStack_530._4_4_;
        uVar29 = (undefined4)local_528;
        uVar30 = local_528._4_4_;
        uVar31 = (undefined4)uStack_520;
        uVar32 = uStack_520._4_4_;
      }
      else {
        *puVar4 = CONCAT44(uStack_5c4,local_5c8);
        puVar4[1] = uStack_5c0;
        puVar4[2] = local_5b8._0_8_;
        puVar4[3] = local_5b8._8_8_;
        *(undefined4 *)(puVar4 + 4) = uVar17;
        *(undefined4 *)((longlong)puVar4 + 0x24) = uVar18;
        *(undefined4 *)(puVar4 + 5) = uVar19;
        *(undefined4 *)((longlong)puVar4 + 0x2c) = uVar20;
        *(undefined4 *)(puVar4 + 6) = uVar21;
        *(undefined4 *)((longlong)puVar4 + 0x34) = uVar22;
        *(undefined4 *)(puVar4 + 7) = uVar23;
        *(undefined4 *)((longlong)puVar4 + 0x3c) = uVar24;
        *(undefined4 *)(puVar4 + 8) = uVar25;
        *(undefined4 *)((longlong)puVar4 + 0x44) = uVar26;
        *(undefined4 *)(puVar4 + 9) = uVar27;
        *(undefined4 *)((longlong)puVar4 + 0x4c) = uVar28;
        *(undefined4 *)(puVar4 + 10) = uVar29;
        *(undefined4 *)((longlong)puVar4 + 0x54) = uVar30;
        *(undefined4 *)(puVar4 + 0xb) = uVar31;
        *(undefined4 *)((longlong)puVar4 + 0x5c) = uVar32;
        puVar4[0xc] = local_518;
        *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 0x68;
      }
      dStack_4e0 = (double)fVar6;
      puVar3 = *(undefined4 **)(param_1 + 0x40);
      if (puVar3 == *(undefined4 **)(param_1 + 0x48)) {
        FUN_14002f000(param_1 + 0x38,puVar3,&local_4e8);
      }
      else {
        *puVar3 = local_5c8;
        puVar3[1] = uStack_5c4;
        *(double *)(puVar3 + 2) = dStack_4e0;
        puVar3[4] = local_4d8;
        puVar3[5] = uStack_4d4;
        puVar3[6] = uStack_4d0;
        puVar3[7] = uStack_4cc;
        *(undefined8 *)(puVar3 + 8) = local_4c8;
        *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + 0x28;
      }
      cVar7 = FUN_1402c7670(param_2,&local_118);
      local_5c8 = local_118;
      uStack_5c4 = uStack_114;
      uStack_5c0 = local_110;
    }
    FUN_1401d50a0(param_1);
    if (1 < (ulonglong)((*(longlong *)(param_1 + 0x58) - *(longlong *)(param_1 + 0x50)) / 0x48)) {
      *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) & 0xfd;
      uVar8 = 1;
      goto LAB_1401d177a;
    }
    pwVar10 = L"SplineData{} has too few points";
  }
  FUN_140566e50(&DAT_1419c1210,pwVar10);
  uVar8 = 0;
LAB_1401d177a:
  if (0xf < local_4f0) {
    if ((0xfff < local_4f0 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_508 + (-8 - (longlong)local_508[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar8;
}



/* 1401d1830  FUN_1401d1830  size=1017 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1017 bytes, 214 instrs, 21 branches; api: FUN_14014aa00; text: "SplinePath";
   callers: 1, callees: 7 */

undefined1 FUN_1401d1830(longlong param_1,longlong param_2)

{
  char cVar1;
  undefined1 uVar2;
  undefined8 ****ppppuVar3;
  longlong lVar4;
  undefined1 auStackY_4d8 [32];
  longlong local_4a8 [13];
  undefined4 local_440;
  undefined4 local_434;
  undefined4 local_334;
  undefined4 local_234;
  undefined1 local_134;
  undefined4 local_f0;
  longlong local_e8;
  byte local_e0;
  byte local_df;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  ulonglong local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulonglong local_98;
  ulonglong local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulonglong local_68;
  undefined8 ****local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulonglong local_48;
  undefined8 local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_4d8;
  local_4a8[4] = 0;
  local_4a8[5] = 0;
  local_4a8[6] = 0;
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
  local_60 = (undefined8 ****)0x0;
  local_40 = 0;
  local_4a8[0] = 0;
  local_4a8[1] = 0;
  local_4a8[2] = 0;
  local_4a8[3] = 0;
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (*(char *)(param_2 + lVar4) != '\0');
  FUN_14001ae90(local_4a8);
  cVar1 = FUN_1402c7c70(local_4a8 + 4,local_4a8,0);
  if (0xf < (ulonglong)local_4a8[3]) {
    lVar4 = local_4a8[0];
    if (0xfff < local_4a8[3] + 1U) {
      lVar4 = *(longlong *)(local_4a8[0] + -8);
      if (0x1f < (local_4a8[0] - lVar4) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(lVar4);
  }
  if (cVar1 == '\0') {
LAB_1401d19b3:
    uVar2 = 0;
  }
  else {
    cVar1 = FUN_1402c82d0(local_4a8 + 4,"SplinePath",0);
    if (cVar1 == '\0') goto LAB_1401d19b3;
    FUN_1402c7850(local_4a8 + 4,param_1 + 0xa8,0);
    uVar2 = FUN_1401d0f10(param_1,local_4a8 + 4,param_1 + 0xa8);
  }
  local_50 = 0;
  ppppuVar3 = &local_60;
  if (0xf < local_48) {
    ppppuVar3 = local_60;
  }
  *(undefined1 *)ppppuVar3 = 0;
  local_40 = 0;
  local_440 = 0;
  local_434 = 0xffffffff;
  local_334 = 0;
  local_234 = 0;
  local_134 = 0;
  if (local_4a8[4] != local_4a8[5]) {
    local_4a8[5] = local_4a8[4];
  }
  local_f0 = 0;
  if (local_e8 != 0) {
    thunk_FUN_14014aa00();
  }
  local_e8 = 0;
  local_d0 = 0;
  local_e0 = local_e0 & 7;
  local_df = local_df & 0xe4 | 4;
  local_dc = 0;
  local_d8 = 0xffffffff;
  if (0xf < local_48) {
    if (0xfff < local_48 + 1) {
      if ((undefined1 *)0x1f < (undefined1 *)((longlong)local_60 + (-8 - (longlong)local_60[-1])))
      goto LAB_1401d1c01;
    }
    thunk_FUN_14014aa00();
  }
  local_50 = 0;
  local_48 = 0xf;
  local_60 = (undefined8 ****)((ulonglong)local_60 & 0xffffffffffffff00);
  if (0xf < local_68) {
    if (0xfff < local_68 + 1) {
      if (0x1f < (local_80 - *(longlong *)(local_80 - 8)) - 8) goto LAB_1401d1c01;
    }
    thunk_FUN_14014aa00();
  }
  local_70 = 0;
  local_68 = 0xf;
  local_80 = local_80 & 0xffffffffffffff00;
  if (0xf < local_98) {
    if (0xfff < local_98 + 1) {
      if (0x1f < (local_b0 - *(longlong *)(local_b0 - 8)) - 8) goto LAB_1401d1c01;
    }
    thunk_FUN_14014aa00();
  }
  local_a0 = 0;
  local_98 = 0xf;
  local_b0 = local_b0 & 0xffffffffffffff00;
  if (local_4a8[4] != 0) {
    lVar4 = local_4a8[4];
    if (0xfff < (ulonglong)(((local_4a8[6] - local_4a8[4]) / 0x28) * 0x28)) {
      lVar4 = *(longlong *)(local_4a8[4] + -8);
      if (0x1f < (local_4a8[4] - lVar4) - 8U) {
LAB_1401d1c01:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(lVar4);
  }
  return uVar2;
}



/* 1401d1c40  FUN_1401d1c40  size=4202 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 4202 bytes, 986 instrs, 91 branches; api: FUN_14014aa00; text: "false"
   "SplinePath "" "  Duration " "  PosSpline "" " FollowQuat (%+1.9e %+1.9e %+1.9e %+1.9e) " "
   (%1.9e %+1.9e %+1.9e %+1.9e %+1.9e %+1.9e %+1.9e %+1.9e %+1.9e) "; callers: 1, callees: 12 */

byte FUN_1401d1c40(longlong param_1,longlong param_2)

{
  byte bVar1;
  ulonglong *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  undefined8 *****pppppuVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  undefined1 auStackY_3c8 [32];
  undefined8 *****local_360;
  ulonglong uStack_358;
  ulonglong local_350;
  ulonglong uStack_348;
  longlong local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  ulonglong uStack_328;
  longlong local_320 [8];
  undefined1 local_2e0;
  undefined7 uStack_2df;
  undefined8 local_2d0;
  ulonglong uStack_2c8;
  undefined1 local_2c0;
  undefined7 uStack_2bf;
  undefined8 local_2b0;
  ulonglong uStack_2a8;
  undefined1 local_2a0;
  undefined7 uStack_29f;
  undefined8 local_290;
  ulonglong uStack_288;
  undefined1 local_280;
  undefined7 uStack_27f;
  undefined8 local_270;
  ulonglong uStack_268;
  undefined1 local_260;
  undefined7 uStack_25f;
  undefined8 local_250;
  ulonglong uStack_248;
  undefined1 local_240;
  undefined7 uStack_23f;
  undefined8 local_230;
  ulonglong uStack_228;
  undefined1 local_220;
  undefined7 uStack_21f;
  undefined8 local_210;
  ulonglong uStack_208;
  undefined1 local_200;
  undefined7 uStack_1ff;
  undefined8 local_1f0;
  ulonglong uStack_1e8;
  undefined1 local_1e0;
  undefined7 uStack_1df;
  undefined8 local_1d0;
  ulonglong uStack_1c8;
  undefined1 local_1c0;
  undefined7 uStack_1bf;
  undefined8 local_1b0;
  ulonglong uStack_1a8;
  longlong local_1a0 [8];
  undefined8 *****local_160;
  longlong lStack_158;
  longlong local_150;
  ulonglong uStack_148;
  longlong local_140;
  longlong lStack_138;
  longlong local_130;
  ulonglong uStack_128;
  longlong local_120;
  longlong lStack_118;
  longlong local_110;
  ulonglong uStack_108;
  longlong local_100;
  longlong lStack_f8;
  longlong local_f0;
  ulonglong uStack_e8;
  longlong local_e0;
  longlong lStack_d8;
  longlong local_d0;
  ulonglong uStack_c8;
  longlong local_c0;
  longlong lStack_b8;
  longlong local_b0;
  ulonglong uStack_a8;
  longlong local_a0;
  longlong lStack_98;
  longlong local_90;
  ulonglong uStack_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  undefined8 local_70;
  ulonglong uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_3c8;
  local_320[1] = 0;
  local_320[2] = 0;
  local_320[3] = 0xf;
  local_320[0] = 0;
  FUN_14001cc50(local_320,
                ((*(longlong *)(param_1 + 0x58) - *(longlong *)(param_1 + 0x50)) / 0x48) * 0x6f +
                300);
  local_320[4] = 0;
  local_320[5] = 0;
  local_320[6] = 0;
  local_320[7] = 0;
  lVar6 = -1;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while ((&PTR_s_Linear_140675a50)[*(int *)(param_1 + 0x18c)][lVar7] != '\0');
  FUN_14001ae90(local_320 + 4);
  local_1a0[4] = 0;
  local_1a0[5] = 0;
  local_1a0[6] = 0;
  local_1a0[7] = 0;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while ((&PTR_s_Slerp_140675a20)[*(int *)(param_1 + 400)][lVar7] != '\0');
  FUN_14001ae90(local_1a0 + 4);
  local_1a0[0] = 0;
  local_1a0[1] = 0;
  local_1a0[2] = 0;
  local_1a0[3] = 0;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while ((&PTR_s_Linear_140675a50)[*(int *)(param_1 + 0x188)][lVar7] != '\0');
  FUN_14001ae90(local_1a0);
  FUN_140435ab0(&local_80,*(undefined8 *)(param_1 + 0x180));
  uStack_338 = 0;
  if (*(char *)(param_1 + 0x194) == '\0') {
    local_330 = 5;
    local_340 = 0x65736c6166;
  }
  else {
    local_330 = 4;
    local_340 = 0x65757274;
  }
  uStack_328 = 0xf;
  FUN_1402542a0(&local_1c0,param_1 + 0xe8);
  FUN_1402542a0(&local_1e0,param_1 + 200);
  FUN_1402542a0(&local_200,param_1 + 0xa8);
  puVar2 = (ulonglong *)FUN_140019750(&local_200,0,"SplinePath\t\"",0xc);
  local_360 = (undefined8 *****)*puVar2;
  uStack_358 = puVar2[1];
  local_350 = puVar2[2];
  uStack_348 = puVar2[3];
  puVar2[2] = 0;
  puVar2[3] = 0xf;
  *(undefined1 *)puVar2 = 0;
  plVar3 = (longlong *)FUN_14001a5f0(&local_360,"\"\n{\n\tBody\t\t\"",0xc);
  local_a0 = *plVar3;
  lStack_98 = plVar3[1];
  local_90 = plVar3[2];
  uStack_88 = plVar3[3];
  plVar3[2] = 0;
  plVar3[3] = 0xf;
  *(undefined1 *)plVar3 = 0;
  FUN_140019250(&local_220);
  plVar3 = (longlong *)FUN_14001a5f0(&local_220,"\"\n\tParent\t\t\"",0xc);
  local_c0 = *plVar3;
  lStack_b8 = plVar3[1];
  local_b0 = plVar3[2];
  uStack_a8 = plVar3[3];
  plVar3[2] = 0;
  plVar3[3] = 0xf;
  *(undefined1 *)plVar3 = 0;
  FUN_140019250(&local_240);
  puVar4 = (undefined8 *)FUN_14001a5f0(&local_240,"\"\n\tSyncRot\t\t",0xc);
  local_60 = *puVar4;
  uStack_58 = puVar4[1];
  local_50 = puVar4[2];
  uStack_48 = puVar4[3];
  puVar4[2] = 0;
  puVar4[3] = 0xf;
  *(undefined1 *)puVar4 = 0;
  FUN_140019250(&local_260);
  plVar3 = (longlong *)FUN_14001a5f0(&local_260,"\n\tDuration\t",0xb);
  local_e0 = *plVar3;
  lStack_d8 = plVar3[1];
  local_d0 = plVar3[2];
  uStack_c8 = plVar3[3];
  plVar3[2] = 0;
  plVar3[3] = 0xf;
  *(undefined1 *)plVar3 = 0;
  FUN_140019250(&local_280);
  plVar3 = (longlong *)FUN_14001a5f0(&local_280,"\n\tPosSpline\t\"",0xd);
  local_100 = *plVar3;
  lStack_f8 = plVar3[1];
  local_f0 = plVar3[2];
  uStack_e8 = plVar3[3];
  plVar3[2] = 0;
  plVar3[3] = 0xf;
  *(undefined1 *)plVar3 = 0;
  FUN_140019250(&local_2a0);
  plVar3 = (longlong *)FUN_14001a5f0(&local_2a0,"\"\n\tRotSpline\t\"",0xe);
  local_120 = *plVar3;
  lStack_118 = plVar3[1];
  local_110 = plVar3[2];
  uStack_108 = plVar3[3];
  plVar3[2] = 0;
  plVar3[3] = 0xf;
  *(undefined1 *)plVar3 = 0;
  FUN_140019250(&local_2c0);
  plVar3 = (longlong *)FUN_14001a5f0(&local_2c0,"\"\n\tStereoSpline\t\"",0x11);
  local_140 = *plVar3;
  lStack_138 = plVar3[1];
  local_130 = plVar3[2];
  uStack_128 = plVar3[3];
  plVar3[2] = 0;
  plVar3[3] = 0xf;
  *(undefined1 *)plVar3 = 0;
  FUN_140019250(&local_2e0);
  plVar3 = (longlong *)FUN_14001a5f0(&local_2e0,&DAT_14067347c,2);
  local_160 = (undefined8 *****)*plVar3;
  lStack_158 = plVar3[1];
  local_150 = plVar3[2];
  uStack_148 = plVar3[3];
  plVar3[2] = 0;
  plVar3[3] = 0xf;
  *(undefined1 *)plVar3 = 0;
  pppppuVar5 = &local_160;
  if (0xf < uStack_148) {
    pppppuVar5 = local_160;
  }
  FUN_14001a5f0(local_320,pppppuVar5);
  if (0xf < uStack_148) {
    if (0xfff < uStack_148 + 1) {
      if (0x1f < (ulonglong)((longlong)local_160 + (-8 - (longlong)local_160[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_2c8) {
    if (0xfff < uStack_2c8 + 1) {
      if (0x1f < (CONCAT71(uStack_2df,local_2e0) -
                 *(longlong *)(CONCAT71(uStack_2df,local_2e0) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_2d0 = 0;
  uStack_2c8 = 0xf;
  local_2e0 = 0;
  if (0xf < uStack_128) {
    if (0xfff < uStack_128 + 1) {
      if (0x1f < (local_140 - *(longlong *)(local_140 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_2a8) {
    if (0xfff < uStack_2a8 + 1) {
      if (0x1f < (CONCAT71(uStack_2bf,local_2c0) -
                 *(longlong *)(CONCAT71(uStack_2bf,local_2c0) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_2b0 = 0;
  uStack_2a8 = 0xf;
  local_2c0 = 0;
  if (0xf < uStack_108) {
    if (0xfff < uStack_108 + 1) {
      if (0x1f < (local_120 - *(longlong *)(local_120 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_288) {
    if (0xfff < uStack_288 + 1) {
      if (0x1f < (CONCAT71(uStack_29f,local_2a0) -
                 *(longlong *)(CONCAT71(uStack_29f,local_2a0) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_290 = 0;
  uStack_288 = 0xf;
  local_2a0 = 0;
  if (0xf < uStack_e8) {
    if (0xfff < uStack_e8 + 1) {
      if (0x1f < (local_100 - *(longlong *)(local_100 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_268) {
    if (0xfff < uStack_268 + 1) {
      if (0x1f < (CONCAT71(uStack_27f,local_280) -
                 *(longlong *)(CONCAT71(uStack_27f,local_280) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_270 = 0;
  uStack_268 = 0xf;
  local_280 = 0;
  if (0xf < uStack_c8) {
    if (0xfff < uStack_c8 + 1) {
      if (0x1f < (local_e0 - *(longlong *)(local_e0 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_248) {
    if (0xfff < uStack_248 + 1) {
      if (0x1f < (CONCAT71(uStack_25f,local_260) -
                 *(longlong *)(CONCAT71(uStack_25f,local_260) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_250 = 0;
  uStack_248 = 0xf;
  local_260 = 0;
  FUN_14001b7b0(&local_60);
  if (0xf < uStack_228) {
    if (0xfff < uStack_228 + 1) {
      if (0x1f < (CONCAT71(uStack_23f,local_240) -
                 *(longlong *)(CONCAT71(uStack_23f,local_240) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_230 = 0;
  uStack_228 = 0xf;
  local_240 = 0;
  if (0xf < uStack_a8) {
    if (0xfff < uStack_a8 + 1) {
      if (0x1f < (local_c0 - *(longlong *)(local_c0 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_208) {
    if (0xfff < uStack_208 + 1) {
      if (0x1f < (CONCAT71(uStack_21f,local_220) -
                 *(longlong *)(CONCAT71(uStack_21f,local_220) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_210 = 0;
  uStack_208 = 0xf;
  local_220 = 0;
  if (0xf < uStack_88) {
    if (0xfff < uStack_88 + 1) {
      if (0x1f < (local_a0 - *(longlong *)(local_a0 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_348) {
    if (0xfff < uStack_348 + 1) {
      if (0x1f < (ulonglong)((longlong)local_360 + (-8 - (longlong)local_360[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_350 = 0;
  uStack_348 = 0xf;
  local_360 = (undefined8 *****)((ulonglong)local_360 & 0xffffffffffffff00);
  if (0xf < uStack_1e8) {
    if (0xfff < uStack_1e8 + 1) {
      if (0x1f < (CONCAT71(uStack_1ff,local_200) -
                 *(longlong *)(CONCAT71(uStack_1ff,local_200) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_1f0 = 0;
  uStack_1e8 = 0xf;
  local_200 = 0;
  if (0xf < uStack_1c8) {
    if (0xfff < uStack_1c8 + 1) {
      if (0x1f < (CONCAT71(uStack_1df,local_1e0) -
                 *(longlong *)(CONCAT71(uStack_1df,local_1e0) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_1d0 = 0;
  uStack_1c8 = 0xf;
  local_1e0 = 0;
  if (0xf < uStack_1a8) {
    if (0xfff < uStack_1a8 + 1) {
      if (0x1f < (CONCAT71(uStack_1bf,local_1c0) -
                 *(longlong *)(CONCAT71(uStack_1bf,local_1c0) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_1b0 = 0;
  uStack_1a8 = 0xf;
  local_1c0 = 0;
  if (0xf < uStack_328) {
    if (0xfff < uStack_328 + 1) {
      if (0x1f < (local_340 - *(longlong *)(local_340 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_68) {
    if (0xfff < uStack_68 + 1) {
      if (0x1f < (CONCAT71(uStack_7f,local_80) - *(longlong *)(CONCAT71(uStack_7f,local_80) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_70 = 0;
  uStack_68 = 0xf;
  local_80 = 0;
  if (0xf < (ulonglong)local_1a0[3]) {
    if (0xfff < local_1a0[3] + 1U) {
      if (0x1f < (local_1a0[0] - *(longlong *)(local_1a0[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < (ulonglong)local_1a0[7]) {
    if (0xfff < local_1a0[7] + 1U) {
      if (0x1f < (local_1a0[4] - *(longlong *)(local_1a0[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < (ulonglong)local_320[7]) {
    if (0xfff < local_320[7] + 1U) {
      if (0x1f < (local_320[4] - *(longlong *)(local_320[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,
                "\tFollowQuat\t(%+1.9e %+1.9e %+1.9e %+1.9e)\n");
  local_360 = (undefined8 *****)0x0;
  uStack_358 = 0;
  local_350 = 0;
  uStack_348 = 0;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar7) != '\0');
  FUN_14001ae90(&local_360);
  pppppuVar5 = &local_360;
  if (0xf < uStack_348) {
    pppppuVar5 = local_360;
  }
  FUN_14001a5f0(local_320,pppppuVar5);
  if (0xf < uStack_348) {
    if (0xfff < uStack_348 + 1) {
      if (0x1f < (ulonglong)((longlong)local_360 + (-8 - (longlong)local_360[-1]))) {
LAB_1401d2caf:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_14001a5f0(local_320,
                "\tSplineData\n\t{\n\t\t//   time             pos.x            pos.y            pos.z            rot.w            rot.x            rot.y            rot.z          stereobase\n"
                ,0xa7);
  lVar7 = *(longlong *)(param_1 + 0x50);
  if (lVar7 != *(longlong *)(param_1 + 0x58)) {
    do {
      FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,
                    "\t\t(%1.9e %+1.9e %+1.9e %+1.9e %+1.9e %+1.9e %+1.9e %+1.9e %+1.9e)\n");
      local_360 = (undefined8 *****)0x0;
      uStack_358 = 0;
      local_350 = 0;
      uStack_348 = 0;
      lVar8 = -1;
      do {
        lVar8 = lVar8 + 1;
      } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar8) != '\0');
      FUN_14001ae90(&local_360);
      pppppuVar5 = &local_360;
      if (0xf < uStack_348) {
        pppppuVar5 = local_360;
      }
      FUN_14001a5f0(local_320,pppppuVar5);
      if (0xf < uStack_348) {
        if (0xfff < uStack_348 + 1) {
          if (0x1f < (ulonglong)((longlong)local_360 + (-8 - (longlong)local_360[-1])))
          goto LAB_1401d2caf;
        }
        thunk_FUN_14014aa00();
      }
      lVar7 = lVar7 + 0x48;
    } while (lVar7 != *(longlong *)(param_1 + 0x58));
  }
  FUN_14001a5f0(local_320,"\t}\n}\n",5);
  local_320[4] = 0;
  local_320[5] = 0;
  local_320[6] = 0;
  local_320[7] = 0;
  do {
    lVar6 = lVar6 + 1;
  } while (*(char *)(param_2 + lVar6) != '\0');
  FUN_14001ae90(local_320 + 4,param_2,lVar6);
  bVar1 = FUN_140298870(local_320 + 4,local_320);
  *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) & 0xfd;
  *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) | (bVar1 ^ 1) * '\x02';
  if (0xf < (ulonglong)local_320[7]) {
    if (0xfff < local_320[7] + 1U) {
      if (0x1f < (local_320[4] - *(longlong *)(local_320[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  bVar1 = *(byte *)(param_1 + 0x94);
  if (0xf < (ulonglong)local_320[3]) {
    if (0xfff < local_320[3] + 1U) {
      if (0x1f < (local_320[0] - *(longlong *)(local_320[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return ~(bVar1 >> 1) & 1;
}



/* 1401d2cd0  FUN_1401d2cd0  size=1054 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1054 bytes, 180 instrs, 0 branches; callers: 1, callees: 9 */

undefined8 FUN_1401d2cd0(longlong param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined1 uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  double dVar9;
  double dVar10;
  undefined4 local_res8 [2];
  undefined4 *puVar11;
  double local_48;
  double dStack_40;
  double local_38;
  
  FUN_1401d35b0();
  *(undefined8 *)(param_1 + 0x98) = 0;
  uVar5 = DAT_1419d5b90;
  DAT_1419f8d98 = *(undefined4 *)(param_1 + 0x1a0);
  _DAT_1419f8da0 = *(undefined8 *)(param_1 + 0x1a8);
  DAT_1419f8da8 = *(undefined8 *)(param_1 + 0x1b0);
  _DAT_1419f8db0 = *(undefined8 *)(param_1 + 0x1b8);
  _DAT_1419f8db8 = *(undefined8 *)(param_1 + 0x1c0);
  DAT_1419f8dc0 = *(undefined8 *)(param_1 + 0x1c8);
  _DAT_1419f8dc8 = *(undefined8 *)(param_1 + 0x1d0);
  DAT_1419f8dd0 = *(undefined4 *)(param_1 + 0x1d8);
  DAT_1419f8e20 = *(undefined8 *)(param_1 + 0x228);
  DAT_1419f8e28 = *(undefined8 *)(param_1 + 0x230);
  _DAT_1419f8e30 = *(undefined8 *)(param_1 + 0x238);
  uRam00000001419f8e38 = *(undefined8 *)(param_1 + 0x240);
  _DAT_1419f8e40 = *(undefined8 *)(param_1 + 0x248);
  uRam00000001419f8e48 = *(undefined8 *)(param_1 + 0x250);
  DAT_1419f8e50 = *(double *)(param_1 + 600);
  DAT_1419f8e58 = *(double *)(param_1 + 0x260);
  DAT_1419f8e60 = *(double *)(param_1 + 0x268);
  DAT_1419f8e68 = *(double *)(param_1 + 0x270);
  DAT_1419f8e70 = *(double *)(param_1 + 0x278);
  DAT_1419f8e78 = *(double *)(param_1 + 0x280);
  DAT_1419f8e80 = *(double *)(param_1 + 0x288);
  DAT_1419f8e88 = *(double *)(param_1 + 0x290);
  DAT_1419f8e90 = *(double *)(param_1 + 0x298);
  DAT_1419f8e98 = *(longlong *)(param_1 + 0x2a0);
  DAT_1419f8ea0 = *(ulonglong *)(param_1 + 0x2a8);
  DAT_1419f8ea8 = *(longlong *)(param_1 + 0x2b0);
  DAT_1419f8eb0 = *(ulonglong *)(param_1 + 0x2b8);
  DAT_1419f8eb8 = *(longlong *)(param_1 + 0x2c0);
  DAT_1419f8ec0 = *(ulonglong *)(param_1 + 0x2c8);
  _DAT_1419f8ec8 = *(undefined8 *)(param_1 + 0x2d0);
  _DAT_1419f8ed0 = *(undefined8 *)(param_1 + 0x2d8);
  _DAT_1419f8ed8 = *(undefined8 *)(param_1 + 0x2e0);
  _DAT_1419f8ee0 = *(undefined8 *)(param_1 + 0x2e8);
  _DAT_1419f8ee8 = *(undefined8 *)(param_1 + 0x2f0);
  DAT_1419f8ef0 = *(undefined8 *)(param_1 + 0x2f8);
  _DAT_1419f8ef8 = *(undefined8 *)(param_1 + 0x300);
  _DAT_1419f8f00 = *(undefined8 *)(param_1 + 0x308);
  _DAT_1419f8f08 = *(undefined8 *)(param_1 + 0x310);
  _DAT_1419f8f10 = *(undefined8 *)(param_1 + 0x318);
  _DAT_1419f8f18 = *(undefined8 *)(param_1 + 800);
  _DAT_1419f8f20 = *(undefined8 *)(param_1 + 0x328);
  DAT_1419f8f28 = *(undefined4 *)(param_1 + 0x330);
  DAT_1419f8f78 = *(undefined1 *)(param_1 + 0x380);
  DAT_1419d5b90 = 1;
  FUN_140575350(&DAT_1419d46d0);
  local_res8[0] = 0x3f800000;
  puVar11 = local_res8;
  local_38 = 0.0;
  local_48 = 0.0;
  dStack_40 = 0.0;
  FUN_1401d4470(param_1);
  FUN_14003a6b0(&DAT_140e66048,local_res8[0]);
  _DAT_1419d4788 = (undefined4)DAT_1419d4748;
  uRam00000001419d478c = DAT_1419d4748._4_4_;
  uRam00000001419d4790 = (undefined4)DAT_1419d4750;
  uRam00000001419d4794 = DAT_1419d4750._4_4_;
  _DAT_1419d4798 = _DAT_1419d4758;
  uRam00000001419d47a0 = DAT_1419d4760;
  DAT_1419d4a78._0_4_ = (undefined4)DAT_1419d4748;
  DAT_1419d4a78._4_4_ = DAT_1419d4748._4_4_;
  DAT_1419d4a80._0_4_ = (undefined4)DAT_1419d4750;
  DAT_1419d4a80._4_4_ = DAT_1419d4750._4_4_;
  DAT_1419d4a88 = _DAT_1419d4758;
  DAT_1419d4a90 = DAT_1419d4760;
  FUN_140575780(&DAT_1419d46d0,1);
  seSelection::vfunction1((seSelection *)&DAT_1419f8d90,'\x01');
  dVar9 = local_48 * DAT_1419f8e58;
  dVar1 = local_38 * DAT_1419f8e88;
  dVar4 = dStack_40 * DAT_1419f8e70;
  dVar3 = dStack_40 * DAT_1419f8e78;
  dVar10 = local_48 * DAT_1419f8e60;
  dVar2 = local_38 * DAT_1419f8e90;
  plVar6 = (longlong *)
           FUN_140440660(&local_48,
                         SUB84(dStack_40 * DAT_1419f8e68 + local_48 * DAT_1419f8e50 +
                               local_38 * DAT_1419f8e80,0),local_38 * DAT_1419f8e80,
                         SUB84(local_48 * DAT_1419f8e50,0),puVar11);
  DAT_1419d46d0 = *plVar6;
  DAT_1419d46d8 = plVar6[1];
  plVar6 = (longlong *)FUN_140440660(&local_48,SUB84(dVar4 + dVar9 + dVar1,0));
  DAT_1419d46e0 = *plVar6;
  DAT_1419d46e8 = plVar6[1];
  plVar6 = (longlong *)FUN_140440660(&local_48,SUB84(dVar3 + dVar10 + dVar2,0));
  lVar7 = DAT_1419f8e98 - DAT_1419d46d0;
  DAT_1419d46e8 = DAT_1419f8eb0 - DAT_1419d46e8;
  lVar8 = DAT_1419f8ea8 - DAT_1419d46e0;
  DAT_1419d46d8 = DAT_1419f8ea0 - DAT_1419d46d8;
  DAT_1419d46f8 = DAT_1419f8ec0 - plVar6[1];
  DAT_1419d46d0 = lVar7 + -1;
  if (DAT_1419d46d8 <= DAT_1419f8ea0) {
    DAT_1419d46d0 = lVar7;
  }
  DAT_1419d46e0 = lVar8 + -1;
  if (DAT_1419d46e8 <= DAT_1419f8eb0) {
    DAT_1419d46e0 = lVar8;
  }
  DAT_1419d46f0 = (DAT_1419f8eb8 - *plVar6) + -1;
  if (DAT_1419d46f8 <= DAT_1419f8ec0) {
    DAT_1419d46f0 = DAT_1419f8eb8 - *plVar6;
  }
  seSelection::vfunction1((seSelection *)&DAT_1419f8d90,'\0');
  FUN_14057a230(&DAT_1419d46d0);
  FUN_140576090(&DAT_1419d46d0,1);
  DAT_1419d5b90 = uVar5;
  return 1;
}



/* 1401d3100  FUN_1401d3100  size=737 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 737 bytes, 166 instrs, 16 branches; api: FUN_14014aa00; callers: 1, callees: 8
    */

byte FUN_1401d3100(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  undefined1 auStackY_88 [32];
  undefined2 local_58;
  undefined6 uStack_56;
  undefined8 local_48;
  ulonglong uStack_40;
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_88;
  puVar1 = (undefined8 *)(param_1 + 200);
  if (DAT_1419f8f78 == '\0') {
    FUN_14002a420(param_1 + 0x198,&DAT_1419f8d90);
    uVar2 = FUN_140435430(local_38,&DAT_1419f8f90,0x2f);
    uVar2 = FUN_1401972b0(uVar2,&local_58);
    FUN_14001cba0(puVar1,uVar2);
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
      if (0xfff < local_20 * 2 + 2) {
        if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    uVar2 = FUN_140435430(local_38,&DAT_1419f9010,0x2f);
    uVar2 = FUN_1401972b0(uVar2,&local_58);
    FUN_14001cba0(param_1 + 0xe8,uVar2);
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
      if (0xfff < local_20 * 2 + 2) {
        if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    *(undefined8 *)(param_1 + 0x128) = *(undefined8 *)(param_1 + 0x238);
    *(undefined8 *)(param_1 + 0x130) = *(undefined8 *)(param_1 + 0x240);
    *(undefined4 *)(param_1 + 0x138) = *(undefined4 *)(param_1 + 0x248);
    *(undefined4 *)(param_1 + 0x13c) = *(undefined4 *)(param_1 + 0x24c);
    *(undefined4 *)(param_1 + 0x140) = *(undefined4 *)(param_1 + 0x250);
    *(undefined4 *)(param_1 + 0x144) = *(undefined4 *)(param_1 + 0x254);
    *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) | 1;
    FUN_1401d35b0(param_1);
  }
  else {
    FUN_14059cf10();
    *(undefined8 *)(param_1 + 0xd8) = 0;
    if (7 < *(ulonglong *)(param_1 + 0xe0)) {
      puVar1 = (undefined8 *)*puVar1;
    }
    *(undefined2 *)puVar1 = 0;
    puVar1 = (undefined8 *)(param_1 + 0xe8);
    *(undefined8 *)(param_1 + 0xf8) = 0;
    if (7 < *(ulonglong *)(param_1 + 0x100)) {
      puVar1 = (undefined8 *)*puVar1;
    }
    *(undefined2 *)puVar1 = 0;
    *(undefined8 *)(param_1 + 0x128) = 0x3ff0000000000000;
    *(undefined8 *)(param_1 + 0x140) = 0;
    *(undefined8 *)(param_1 + 0x138) = 0;
    *(undefined8 *)(param_1 + 0x130) = 0;
    *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) & 0xfe;
  }
  return *(byte *)(param_1 + 0x94) & 1;
}



/* 1401d33f0  FUN_1401d33f0  size=434 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 434 bytes, 80 instrs, 3 branches; callers: 0, callees: 6 */

byte FUN_1401d33f0(longlong param_1)

{
  byte bVar1;
  char cVar2;
  undefined1 auStack_3d8 [32];
  seSelection local_3b8;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_3d8;
  *(undefined8 *)(param_1 + 0x108) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x120) = 0;
  *(undefined8 *)(param_1 + 0x118) = 0;
  *(undefined8 *)(param_1 + 0x110) = 0;
  *(undefined8 *)(param_1 + 0x238) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x250) = 0;
  *(undefined8 *)(param_1 + 0x248) = 0;
  *(undefined8 *)(param_1 + 0x240) = 0;
  *(undefined8 *)(param_1 + 0x298) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x278) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 600) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x290) = 0;
  *(undefined8 *)(param_1 + 0x288) = 0;
  *(undefined8 *)(param_1 + 0x280) = 0;
  *(undefined8 *)(param_1 + 0x270) = 0;
  *(undefined8 *)(param_1 + 0x268) = 0;
  *(undefined8 *)(param_1 + 0x260) = 0;
  seSelection::seSelection(&local_3b8);
  cVar2 = FUN_140598ff0(&local_3b8,param_1 + 200,param_1 + 0xe8,1);
  if (cVar2 == '\0') {
    cVar2 = FUN_140598ff0(&local_3b8,param_1 + 200,0,1);
    if (cVar2 == '\0') {
      *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) & 0xfe;
      goto LAB_1401d3500;
    }
  }
  *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) | 1;
  FUN_14002a420(param_1 + 0x198,&local_3b8);
LAB_1401d3500:
  bVar1 = *(byte *)(param_1 + 0x94);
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
  return bVar1 & 1;
}



/* 1401d35b0  FUN_1401d35b0  size=296 */

/* [analysis] engine; 296 bytes, 58 instrs, 2 branches; callers: 5, callees: 1 */

bool FUN_1401d35b0(longlong param_1)

{
  ulonglong *puVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 local_58 [80];
  
  (*(code *)**(undefined8 **)(param_1 + 0x198))((undefined8 *)(param_1 + 0x198),1);
  if ((*(int *)(param_1 + 0x1a0) < 6) || (*(char *)(param_1 + 0x194) != '\0')) {
    *(ulonglong *)(param_1 + 0x108) = *(ulonglong *)(param_1 + 0x238) ^ 0x8000000000000000;
    *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_1 + 0x240);
    *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x244);
    *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_1 + 0x248);
    *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_1 + 0x250);
    return *(char *)(param_1 + 0x380) == '\0';
  }
  puVar1 = (ulonglong *)(param_1 + 0x128);
  *(ulonglong *)(param_1 + 0x108) = *puVar1 ^ 0x8000000000000000;
  *(undefined4 *)(param_1 + 0x110) = *(undefined4 *)(param_1 + 0x130);
  *(undefined4 *)(param_1 + 0x114) = *(undefined4 *)(param_1 + 0x134);
  *(undefined8 *)(param_1 + 0x118) = *(undefined8 *)(param_1 + 0x138);
  *(undefined8 *)(param_1 + 0x120) = *(undefined8 *)(param_1 + 0x140);
  *(undefined4 *)(param_1 + 0x238) = *(undefined4 *)puVar1;
  *(undefined4 *)(param_1 + 0x23c) = *(undefined4 *)(param_1 + 300);
  *(undefined4 *)(param_1 + 0x240) = *(undefined4 *)(param_1 + 0x130);
  *(undefined4 *)(param_1 + 0x244) = *(undefined4 *)(param_1 + 0x134);
  *(undefined4 *)(param_1 + 0x248) = *(undefined4 *)(param_1 + 0x138);
  *(undefined4 *)(param_1 + 0x24c) = *(undefined4 *)(param_1 + 0x13c);
  *(undefined4 *)(param_1 + 0x250) = *(undefined4 *)(param_1 + 0x140);
  *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(param_1 + 0x144);
  puVar3 = (undefined8 *)FUN_14002da70(puVar1,local_58);
  uVar2 = puVar3[1];
  *(undefined8 *)(param_1 + 600) = *puVar3;
  *(undefined8 *)(param_1 + 0x260) = uVar2;
  uVar2 = puVar3[3];
  *(undefined8 *)(param_1 + 0x268) = puVar3[2];
  *(undefined8 *)(param_1 + 0x270) = uVar2;
  uVar2 = puVar3[5];
  *(undefined8 *)(param_1 + 0x278) = puVar3[4];
  *(undefined8 *)(param_1 + 0x280) = uVar2;
  uVar2 = puVar3[7];
  *(undefined8 *)(param_1 + 0x288) = puVar3[6];
  *(undefined8 *)(param_1 + 0x290) = uVar2;
  *(undefined8 *)(param_1 + 0x298) = puVar3[8];
  return *(char *)(param_1 + 0x380) == '\0';
}



/* 1401d36e0  FUN_1401d36e0  size=65 */

/* [analysis] engine; 65 bytes, 17 instrs, 1 branches; callers: 3, callees: 0 */

double FUN_1401d36e0(longlong param_1)

{
  double *pdVar1;
  ulonglong uVar2;
  
  pdVar1 = *(double **)(param_1 + 0x50);
  uVar2 = (*(longlong *)(param_1 + 0x58) - (longlong)pdVar1) / 0x48;
  if (uVar2 < 2) {
    return 0.0;
  }
  return pdVar1[uVar2 * 9 + -9] - *pdVar1;
}



/* 1401d3780  FUN_1401d3780  size=361 */

/* [analysis] engine; 361 bytes, 106 instrs, 14 branches; callers: 1, callees: 0 */

ulonglong FUN_1401d3780(longlong param_1,double param_2,float *param_3)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  
  iVar1 = *(int *)(param_1 + 0x2c);
  if (iVar1 == 0) {
    uVar7 = 0;
    *param_3 = 0.0;
  }
  else {
    if ((*(uint *)(param_1 + 0x28) & 0x40) == 0) {
      iVar6 = (int)((param_2 - **(double **)(param_1 + 0x38)) * *(double *)(param_1 + 0x30));
      if (iVar6 < 0) {
        iVar6 = 0;
      }
      else if (iVar1 + -2 < iVar6) {
        iVar6 = iVar1 + -2;
      }
    }
    else {
      iVar6 = 0;
      iVar5 = iVar1 + -1;
      if ((*(uint *)(param_1 + 0x28) & 0x10) == 0) {
        if (iVar1 != 2) {
          do {
            iVar2 = (iVar6 + iVar5) / 2;
            iVar1 = iVar2;
            if (*(double *)(*(longlong *)(param_1 + 0x38) + (longlong)iVar2 * 0x28) < param_2) {
              iVar1 = iVar6;
              iVar5 = iVar2;
            }
            iVar6 = iVar1;
          } while (iVar6 != iVar5 + -1);
        }
        iVar6 = iVar5 + -1;
      }
      else if (iVar1 != 2) {
        do {
          iVar1 = (iVar5 + iVar6) / 2;
          if (*(double *)(*(longlong *)(param_1 + 0x38) + (longlong)iVar1 * 0x28) < param_2) {
            iVar6 = iVar1;
            iVar1 = iVar5;
          }
          iVar5 = iVar1;
        } while (iVar6 != iVar1 + -1);
      }
    }
    uVar7 = (ulonglong)iVar6;
    uVar3 = *(ulonglong *)(param_1 + 0x38);
    param_2 = param_2 - *(double *)(uVar3 + uVar7 * 0x28);
    *param_3 = (float)(((param_2 * *(double *)(uVar3 + 0x20 + uVar7 * 0x28) +
                        *(double *)(uVar3 + 0x18 + uVar7 * 0x28)) * param_2 +
                       *(double *)(uVar3 + 0x10 + uVar7 * 0x28)) * param_2 +
                      *(double *)(uVar3 + 8 + uVar7 * 0x28));
    if (iVar6 < 0) goto LAB_1401d38e1;
  }
  lVar4 = *(longlong *)(param_1 + 0x58) - *(longlong *)(param_1 + 0x50);
  uVar3 = -(lVar4 >> 0x3f);
  if (uVar7 < (ulonglong)(lVar4 / 0x48)) {
    return CONCAT71((int7)(uVar3 >> 8),1);
  }
LAB_1401d38e1:
  return uVar3 & 0xffffffffffffff00;
}



/* 1401d38f0  FUN_1401d38f0  size=512 */

/* [analysis] engine; 512 bytes, 120 instrs, 9 branches; callers: 0, callees: 0 */

void FUN_1401d38f0(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  
  lVar12 = *(longlong *)(param_1 + 0x50);
  lVar11 = *(longlong *)(param_1 + 0x58);
  if (lVar12 != lVar11) {
    do {
      lVar10 = lVar11 + -0x48;
      if (lVar12 == lVar10) break;
      uVar4 = *(undefined8 *)(lVar11 + -0x40);
      lVar13 = lVar12 + 0x48;
      uVar1 = *(undefined8 *)(lVar11 + -8);
      uVar2 = *(undefined8 *)(lVar11 + -0x38);
      uVar3 = *(undefined8 *)(lVar11 + -0x30);
      uVar5 = *(undefined8 *)(lVar11 + -0x28);
      uVar6 = *(undefined8 *)(lVar11 + -0x20);
      uVar7 = *(undefined8 *)(lVar11 + -0x18);
      uVar8 = *(undefined8 *)(lVar11 + -0x10);
      uVar9 = *(undefined8 *)(lVar12 + 0x10);
      *(undefined8 *)(lVar11 + -0x40) = *(undefined8 *)(lVar12 + 8);
      *(undefined8 *)(lVar11 + -0x38) = uVar9;
      *(undefined8 *)(lVar11 + -0x30) = *(undefined8 *)(lVar12 + 0x18);
      uVar9 = *(undefined8 *)(lVar12 + 0x28);
      *(undefined8 *)(lVar11 + -0x28) = *(undefined8 *)(lVar12 + 0x20);
      *(undefined8 *)(lVar11 + -0x20) = uVar9;
      uVar9 = *(undefined8 *)(lVar12 + 0x38);
      *(undefined8 *)(lVar11 + -0x18) = *(undefined8 *)(lVar12 + 0x30);
      *(undefined8 *)(lVar11 + -0x10) = uVar9;
      *(undefined4 *)(lVar11 + -8) = *(undefined4 *)(lVar12 + 0x40);
      *(int *)(lVar12 + 0x40) = (int)uVar1;
      *(undefined8 *)(lVar12 + 8) = uVar4;
      *(undefined8 *)(lVar12 + 0x10) = uVar2;
      *(undefined8 *)(lVar12 + 0x18) = uVar3;
      *(undefined8 *)(lVar12 + 0x20) = uVar5;
      *(undefined8 *)(lVar12 + 0x28) = uVar6;
      *(undefined8 *)(lVar12 + 0x30) = uVar7;
      *(undefined8 *)(lVar12 + 0x38) = uVar8;
      lVar11 = lVar10;
      lVar12 = lVar13;
    } while (lVar13 != lVar10);
  }
  lVar12 = *(longlong *)(param_1 + 0x10);
  lVar11 = *(longlong *)(param_1 + 0x18);
  if (lVar12 != lVar11) {
    do {
      lVar10 = lVar11 + -0x68;
      if (lVar12 == lVar10) break;
      uVar2 = *(undefined8 *)(lVar11 + -0x58);
      lVar13 = lVar12 + 0x68;
      uVar1 = *(undefined8 *)(lVar12 + 0x18);
      uVar3 = *(undefined8 *)(lVar12 + 8);
      uVar4 = *(undefined8 *)(lVar12 + 0x10);
      *(undefined8 *)(lVar12 + 8) = *(undefined8 *)(lVar11 + -0x60);
      *(undefined8 *)(lVar12 + 0x10) = uVar2;
      *(undefined8 *)(lVar12 + 0x18) = *(undefined8 *)(lVar11 + -0x50);
      uVar2 = *(undefined8 *)(lVar11 + -0x40);
      *(undefined8 *)(lVar11 + -0x60) = uVar3;
      *(undefined8 *)(lVar11 + -0x58) = uVar4;
      *(undefined8 *)(lVar11 + -0x50) = uVar1;
      uVar1 = *(undefined8 *)(lVar12 + 0x30);
      uVar3 = *(undefined8 *)(lVar12 + 0x20);
      uVar4 = *(undefined8 *)(lVar12 + 0x28);
      *(undefined8 *)(lVar12 + 0x20) = *(undefined8 *)(lVar11 + -0x48);
      *(undefined8 *)(lVar12 + 0x28) = uVar2;
      *(undefined8 *)(lVar12 + 0x30) = *(undefined8 *)(lVar11 + -0x38);
      uVar2 = *(undefined8 *)(lVar11 + -0x28);
      *(undefined8 *)(lVar11 + -0x48) = uVar3;
      *(undefined8 *)(lVar11 + -0x40) = uVar4;
      *(undefined8 *)(lVar11 + -0x38) = uVar1;
      uVar1 = *(undefined8 *)(lVar12 + 0x48);
      uVar3 = *(undefined8 *)(lVar12 + 0x38);
      uVar4 = *(undefined8 *)(lVar12 + 0x40);
      *(undefined8 *)(lVar12 + 0x38) = *(undefined8 *)(lVar11 + -0x30);
      *(undefined8 *)(lVar12 + 0x40) = uVar2;
      *(undefined8 *)(lVar12 + 0x48) = *(undefined8 *)(lVar11 + -0x20);
      uVar2 = *(undefined8 *)(lVar11 + -0x10);
      *(undefined8 *)(lVar11 + -0x30) = uVar3;
      *(undefined8 *)(lVar11 + -0x28) = uVar4;
      *(undefined8 *)(lVar11 + -0x20) = uVar1;
      uVar1 = *(undefined8 *)(lVar12 + 0x60);
      uVar3 = *(undefined8 *)(lVar12 + 0x50);
      uVar4 = *(undefined8 *)(lVar12 + 0x58);
      *(undefined8 *)(lVar12 + 0x50) = *(undefined8 *)(lVar11 + -0x18);
      *(undefined8 *)(lVar12 + 0x58) = uVar2;
      *(undefined8 *)(lVar12 + 0x60) = *(undefined8 *)(lVar11 + -8);
      *(undefined8 *)(lVar11 + -0x18) = uVar3;
      *(undefined8 *)(lVar11 + -0x10) = uVar4;
      *(undefined8 *)(lVar11 + -8) = uVar1;
      lVar11 = lVar10;
      lVar12 = lVar13;
    } while (lVar13 != lVar10);
  }
  lVar12 = *(longlong *)(param_1 + 0x38);
  lVar11 = *(longlong *)(param_1 + 0x40);
  if (lVar12 != lVar11) {
    do {
      lVar10 = lVar11 + -0x28;
      if (lVar12 == lVar10) {
        return;
      }
      lVar13 = lVar12 + 0x28;
      uVar1 = *(undefined8 *)(lVar12 + 8);
      *(undefined8 *)(lVar12 + 8) = *(undefined8 *)(lVar11 + -0x20);
      *(undefined8 *)(lVar11 + -0x20) = uVar1;
      uVar1 = *(undefined8 *)(lVar12 + 0x10);
      *(undefined8 *)(lVar12 + 0x10) = *(undefined8 *)(lVar11 + -0x18);
      *(undefined8 *)(lVar11 + -0x18) = uVar1;
      uVar1 = *(undefined8 *)(lVar12 + 0x18);
      *(undefined8 *)(lVar12 + 0x18) = *(undefined8 *)(lVar11 + -0x10);
      *(undefined8 *)(lVar11 + -0x10) = uVar1;
      uVar1 = *(undefined8 *)(lVar12 + 0x20);
      *(undefined8 *)(lVar12 + 0x20) = *(undefined8 *)(lVar11 + -8);
      *(undefined8 *)(lVar11 + -8) = uVar1;
      lVar11 = lVar10;
      lVar12 = lVar13;
    } while (lVar13 != lVar10);
  }
  return;
}



/* 1401d3b00  FUN_1401d3b00  size=453 */

/* [analysis] engine; 453 bytes, 108 instrs, 3 branches; callers: 0, callees: 2 */

ulonglong FUN_1401d3b00(longlong param_1,undefined8 param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  int iVar9;
  double *pdVar10;
  longlong lVar11;
  undefined8 local_res10;
  undefined1 local_88 [128];
  
  local_res10 = param_2;
  iVar9 = FUN_14002cde0();
  pdVar10 = (double *)FUN_1401d4700(param_1,local_88,&local_res10,iVar9);
  dVar1 = pdVar10[1];
  *param_3 = *pdVar10;
  param_3[1] = dVar1;
  dVar1 = pdVar10[3];
  param_3[2] = pdVar10[2];
  param_3[3] = dVar1;
  dVar1 = *(double *)(param_1 + 0x108);
  dVar2 = *(double *)(param_1 + 0x110);
  dVar3 = *pdVar10;
  dVar4 = pdVar10[1];
  dVar5 = pdVar10[2];
  dVar6 = pdVar10[3];
  dVar7 = *(double *)(param_1 + 0x118);
  dVar8 = *(double *)(param_1 + 0x120);
  *param_3 = ((dVar1 * dVar3 - dVar2 * dVar4) - dVar5 * dVar7) - dVar6 * dVar8;
  param_3[1] = (dVar3 * dVar2 + dVar1 * dVar4 + dVar6 * dVar7) - dVar8 * dVar5;
  param_3[2] = (dVar1 * dVar5 + dVar3 * dVar7 + dVar8 * dVar4) - dVar6 * dVar2;
  param_3[3] = (dVar1 * dVar6 + dVar8 * dVar3 + dVar2 * dVar5) - dVar7 * dVar4;
  if ((iVar9 < 0) ||
     (lVar11 = *(longlong *)(param_1 + 0x58) - *(longlong *)(param_1 + 0x50),
     pdVar10 = (double *)-(lVar11 >> 0x3f), (ulonglong)(lVar11 / 0x48) <= (ulonglong)(longlong)iVar9
     )) {
    return (ulonglong)pdVar10 & 0xffffffffffffff00;
  }
  return CONCAT71((int7)((ulonglong)pdVar10 >> 8),1);
}



/* 1401d3cd0  FUN_1401d3cd0  size=125 */

/* [analysis] engine; 125 bytes, 31 instrs, 0 branches; callers: 0, callees: 2 */

undefined1 FUN_1401d3cd0(undefined8 param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined1 uVar5;
  undefined4 *puVar6;
  undefined8 *puVar7;
  undefined1 local_38 [16];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  local_18 = 0;
  local_28 = 0;
  uStack_20 = 0;
  uVar5 = FUN_1401d3d60(0,param_2,&local_28,1);
  puVar6 = (undefined4 *)FUN_140440660(local_38,local_28);
  uVar1 = puVar6[1];
  uVar2 = puVar6[2];
  uVar3 = puVar6[3];
  *param_3 = *puVar6;
  param_3[1] = uVar1;
  param_3[2] = uVar2;
  param_3[3] = uVar3;
  puVar6 = (undefined4 *)FUN_140440660(local_38,uStack_20);
  uVar1 = puVar6[1];
  uVar2 = puVar6[2];
  uVar3 = puVar6[3];
  param_3[4] = *puVar6;
  param_3[5] = uVar1;
  param_3[6] = uVar2;
  param_3[7] = uVar3;
  puVar7 = (undefined8 *)FUN_140440660(local_38,local_18);
  uVar4 = puVar7[1];
  *(undefined8 *)(param_3 + 8) = *puVar7;
  *(undefined8 *)(param_3 + 10) = uVar4;
  return uVar5;
}



/* 1401d3d60  FUN_1401d3d60  size=433 */

/* [analysis] engine; 433 bytes, 95 instrs, 5 branches; callers: 5, callees: 1 */

ulonglong FUN_1401d3d60(longlong param_1,double param_2,undefined1 (*param_3) [16],char param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  undefined1 auVar8 [16];
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  double dVar12;
  double dVar13;
  
  uVar10 = FUN_14002cde0();
  iVar9 = (int)uVar10;
  if (*(int *)(param_1 + 4) == 0) {
    dVar1 = 0.0;
    dVar13 = 0.0;
    dVar12 = 0.0;
  }
  else {
    uVar10 = *(ulonglong *)(param_1 + 0x10);
    lVar11 = (longlong)iVar9 * 0x68;
    param_2 = param_2 - *(double *)(lVar11 + uVar10);
    dVar1 = ((param_2 * *(double *)(lVar11 + 0x50 + uVar10) + *(double *)(lVar11 + 0x38 + uVar10)) *
             param_2 + *(double *)(lVar11 + 0x20 + uVar10)) * param_2 +
            *(double *)(lVar11 + 8 + uVar10);
    dVar13 = ((param_2 * *(double *)(lVar11 + 0x58 + uVar10) + *(double *)(lVar11 + 0x40 + uVar10))
              * param_2 + *(double *)(lVar11 + 0x28 + uVar10)) * param_2 +
             *(double *)(lVar11 + 0x10 + uVar10);
    dVar12 = ((param_2 * *(double *)(lVar11 + 0x60 + uVar10) + *(double *)(lVar11 + 0x48 + uVar10))
              * param_2 + *(double *)(lVar11 + 0x30 + uVar10)) * param_2 +
             *(double *)(lVar11 + 0x18 + uVar10);
  }
  auVar8._8_4_ = SUB84(dVar13,0);
  auVar8._0_8_ = dVar1;
  auVar8._12_4_ = (int)((ulonglong)dVar13 >> 0x20);
  *param_3 = auVar8;
  *(double *)param_3[1] = dVar12;
  if (param_4 != '\0') {
    dVar1 = *(double *)*param_3;
    dVar13 = *(double *)(*param_3 + 8);
    dVar12 = *(double *)(param_1 + 0x280);
    dVar2 = *(double *)(param_1 + 0x270);
    dVar3 = *(double *)param_3[1];
    dVar4 = *(double *)(param_1 + 0x268);
    dVar5 = *(double *)(param_1 + 600);
    dVar6 = *(double *)(param_1 + 0x288);
    dVar7 = *(double *)(param_1 + 0x298);
    *(double *)(*param_3 + 8) =
         dVar13 * *(double *)(param_1 + 0x278) + dVar1 * *(double *)(param_1 + 0x260) +
         dVar3 * *(double *)(param_1 + 0x290);
    *(double *)*param_3 = dVar13 * dVar2 + dVar1 * dVar5 + dVar3 * dVar6;
    *(double *)param_3[1] = dVar13 * dVar12 + dVar1 * dVar4 + dVar3 * dVar7;
  }
  if (-1 < iVar9) {
    lVar11 = *(longlong *)(param_1 + 0x58) - *(longlong *)(param_1 + 0x50);
    uVar10 = -(lVar11 >> 0x3f);
    if ((ulonglong)(longlong)iVar9 < (ulonglong)(lVar11 / 0x48)) {
      return CONCAT71((int7)(uVar10 >> 8),1);
    }
  }
  return uVar10 & 0xffffffffffffff00;
}



/* 1401d3f20  FUN_1401d3f20  size=142 */

/* [analysis] engine; 142 bytes, 43 instrs, 2 branches; callers: 0, callees: 0 */

ulonglong FUN_1401d3f20(longlong param_1,int param_2,uint *param_3)

{
  ulonglong uVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  
  lVar3 = *(longlong *)(param_1 + 0x50);
  if (param_2 < 0) {
    uVar1 = (ulonglong)*(uint *)(lVar3 + 0x40);
    *param_3 = *(uint *)(lVar3 + 0x40);
  }
  else {
    iVar4 = (int)((*(longlong *)(param_1 + 0x58) - lVar3) / 0x48) + -1;
    iVar2 = param_2;
    if (iVar4 < param_2) {
      iVar2 = iVar4;
    }
    *param_3 = *(uint *)(lVar3 + 0x40 + (longlong)iVar2 * 0x48);
    lVar3 = *(longlong *)(param_1 + 0x58) - lVar3;
    uVar1 = -(lVar3 >> 0x3f);
    if ((ulonglong)(longlong)param_2 < (ulonglong)(lVar3 / 0x48)) {
      return CONCAT71((int7)(uVar1 >> 8),1);
    }
  }
  return uVar1 & 0xffffffffffffff00;
}



/* 1401d3fc0  FUN_1401d3fc0  size=466 */

/* [analysis] engine; 466 bytes, 114 instrs, 5 branches; callers: 0, callees: 0 */

ulonglong FUN_1401d3fc0(longlong param_1,int param_2,double *param_3)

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
  int iVar10;
  ulonglong uVar11;
  int iVar12;
  longlong lVar13;
  
  lVar13 = *(longlong *)(param_1 + 0x50);
  if (param_2 < 0) {
    iVar12 = 0;
  }
  else {
    iVar10 = (int)((*(longlong *)(param_1 + 0x58) - lVar13) / 0x48) + -1;
    iVar12 = param_2;
    if (iVar10 < param_2) {
      iVar12 = iVar10;
    }
  }
  uVar11 = (ulonglong)iVar12;
  dVar2 = *(double *)(param_1 + 0x108);
  dVar3 = *(double *)(param_1 + 0x110);
  dVar4 = *(double *)(param_1 + 0x118);
  dVar5 = *(double *)(param_1 + 0x120);
  pdVar1 = (double *)(lVar13 + 0x20 + uVar11 * 0x48);
  dVar6 = *pdVar1;
  dVar7 = pdVar1[1];
  pdVar1 = (double *)(lVar13 + 0x30 + uVar11 * 0x48);
  dVar8 = *pdVar1;
  dVar9 = pdVar1[1];
  *param_3 = dVar6;
  param_3[1] = dVar7;
  param_3[2] = dVar8;
  param_3[3] = dVar9;
  *param_3 = ((dVar2 * dVar6 - dVar3 * dVar7) - dVar8 * dVar4) - dVar9 * dVar5;
  param_3[1] = (dVar6 * dVar3 + dVar2 * dVar7 + dVar9 * dVar4) - dVar5 * dVar8;
  param_3[2] = (dVar2 * dVar8 + dVar6 * dVar4 + dVar5 * dVar7) - dVar9 * dVar3;
  param_3[3] = (dVar2 * dVar9 + dVar5 * dVar6 + dVar3 * dVar8) - dVar4 * dVar7;
  if ((param_2 < 0) ||
     (lVar13 = *(longlong *)(param_1 + 0x58) - *(longlong *)(param_1 + 0x50),
     uVar11 = -(lVar13 >> 0x3f), (ulonglong)(lVar13 / 0x48) <= (ulonglong)(longlong)param_2)) {
    return uVar11 & 0xffffffffffffff00;
  }
  return CONCAT71((int7)(uVar11 >> 8),1);
}



/* 1401d41a0  FUN_1401d41a0  size=371 */

/* [analysis] engine; 371 bytes, 91 instrs, 5 branches; callers: 0, callees: 1 */

undefined8 FUN_1401d41a0(longlong param_1,int param_2,undefined4 *param_3)

{
  double *pdVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  longlong lVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  int iVar14;
  undefined4 *puVar15;
  undefined8 *puVar16;
  int iVar17;
  undefined8 uVar18;
  double dVar19;
  undefined1 local_48 [16];
  double local_38;
  
  lVar6 = *(longlong *)(param_1 + 0x50);
  if (param_2 < 0) {
    iVar17 = 0;
  }
  else {
    iVar14 = (int)((*(longlong *)(param_1 + 0x58) - lVar6) / 0x48) + -1;
    iVar17 = param_2;
    if (iVar14 < param_2) {
      iVar17 = iVar14;
    }
  }
  local_38 = *(double *)(lVar6 + 0x18 + (longlong)iVar17 * 0x48);
  dVar19 = local_38 * *(double *)(param_1 + 0x298);
  pdVar1 = (double *)(lVar6 + 8 + (longlong)iVar17 * 0x48);
  dVar8 = *pdVar1;
  dVar9 = pdVar1[1];
  dVar2 = *(double *)(param_1 + 0x260);
  dVar3 = *(double *)(param_1 + 0x278);
  dVar4 = *(double *)(param_1 + 0x280);
  dVar7 = local_38 * *(double *)(param_1 + 0x290);
  dVar5 = *(double *)(param_1 + 0x268);
  if (-1 < param_2) {
    if ((ulonglong)(longlong)param_2 < (ulonglong)((*(longlong *)(param_1 + 0x58) - lVar6) / 0x48))
    {
      uVar18 = 1;
      goto LAB_1401d42c0;
    }
  }
  uVar18 = 0;
LAB_1401d42c0:
  puVar15 = (undefined4 *)
            FUN_140440660(local_48,dVar9 * *(double *)(param_1 + 0x270) +
                                   dVar8 * *(double *)(param_1 + 600) +
                                   local_38 * *(double *)(param_1 + 0x288));
  uVar10 = puVar15[1];
  uVar11 = puVar15[2];
  uVar12 = puVar15[3];
  *param_3 = *puVar15;
  param_3[1] = uVar10;
  param_3[2] = uVar11;
  param_3[3] = uVar12;
  puVar15 = (undefined4 *)FUN_140440660(local_48,dVar9 * dVar3 + dVar8 * dVar2 + dVar7);
  uVar10 = puVar15[1];
  uVar11 = puVar15[2];
  uVar12 = puVar15[3];
  param_3[4] = *puVar15;
  param_3[5] = uVar10;
  param_3[6] = uVar11;
  param_3[7] = uVar12;
  puVar16 = (undefined8 *)FUN_140440660(local_48,dVar9 * dVar4 + dVar8 * dVar5 + dVar19);
  uVar13 = puVar16[1];
  *(undefined8 *)(param_3 + 8) = *puVar16;
  *(undefined8 *)(param_3 + 10) = uVar13;
  return uVar18;
}



/* 1401d4320  FUN_1401d4320  size=319 */

/* [analysis] engine; 319 bytes, 77 instrs, 4 branches; callers: 0, callees: 0 */

ulonglong FUN_1401d4320(longlong param_1,int param_2,double *param_3)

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
  int iVar11;
  ulonglong uVar12;
  int iVar13;
  longlong lVar14;
  
  lVar14 = *(longlong *)(param_1 + 0x50);
  if (param_2 < 0) {
    iVar13 = 0;
  }
  else {
    iVar11 = (int)((*(longlong *)(param_1 + 0x58) - lVar14) / 0x48) + -1;
    iVar13 = param_2;
    if (iVar11 < param_2) {
      iVar13 = iVar11;
    }
  }
  uVar12 = (ulonglong)iVar13;
  pdVar1 = (double *)(lVar14 + 8 + uVar12 * 0x48);
  dVar2 = pdVar1[1];
  *param_3 = *pdVar1;
  param_3[1] = dVar2;
  dVar2 = *(double *)(lVar14 + 0x18 + uVar12 * 0x48);
  param_3[2] = dVar2;
  dVar3 = *param_3;
  dVar4 = param_3[1];
  dVar5 = *(double *)(param_1 + 0x280);
  dVar6 = *(double *)(param_1 + 0x270);
  dVar7 = *(double *)(param_1 + 0x268);
  dVar8 = *(double *)(param_1 + 600);
  dVar9 = *(double *)(param_1 + 0x298);
  dVar10 = *(double *)(param_1 + 0x288);
  param_3[1] = dVar4 * *(double *)(param_1 + 0x278) + dVar3 * *(double *)(param_1 + 0x260) +
               dVar2 * *(double *)(param_1 + 0x290);
  param_3[2] = dVar4 * dVar5 + dVar3 * dVar7 + dVar2 * dVar9;
  *param_3 = dVar4 * dVar6 + dVar3 * dVar8 + dVar2 * dVar10;
  if (-1 < param_2) {
    lVar14 = *(longlong *)(param_1 + 0x58) - *(longlong *)(param_1 + 0x50);
    uVar12 = -(lVar14 >> 0x3f);
    if ((ulonglong)(longlong)param_2 < (ulonglong)(lVar14 / 0x48)) {
      return CONCAT71((int7)(uVar12 >> 8),1);
    }
  }
  return uVar12 & 0xffffffffffffff00;
}



/* 1401d4470  FUN_1401d4470  size=640 */

/* [analysis] engine; 640 bytes, 138 instrs, 0 branches; callers: 2, callees: 0 */

undefined8
FUN_1401d4470(longlong param_1,undefined8 param_2,double *param_3,double *param_4,
             undefined4 *param_5)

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
  longlong lVar14;
  int iVar15;
  longlong lVar16;
  int iVar17;
  
  lVar14 = *(longlong *)(param_1 + 0x50);
  iVar15 = (int)((*(longlong *)(param_1 + 0x58) - lVar14) / 0x48) + -1;
  iVar17 = 0;
  if (iVar15 < 0) {
    iVar17 = iVar15;
  }
  lVar16 = (longlong)iVar17;
  pdVar1 = (double *)(lVar14 + 8 + lVar16 * 0x48);
  dVar2 = pdVar1[1];
  *param_3 = *pdVar1;
  param_3[1] = dVar2;
  param_3[2] = *(double *)(lVar14 + 0x18 + lVar16 * 0x48);
  lVar14 = *(longlong *)(param_1 + 0x50);
  pdVar1 = (double *)(lVar14 + 0x20 + lVar16 * 0x48);
  dVar2 = pdVar1[1];
  *param_4 = *pdVar1;
  param_4[1] = dVar2;
  pdVar1 = (double *)(lVar14 + 0x30 + lVar16 * 0x48);
  dVar2 = pdVar1[1];
  param_4[2] = *pdVar1;
  param_4[3] = dVar2;
  dVar2 = param_3[2];
  dVar3 = *param_3;
  dVar4 = *(double *)(param_1 + 0x290);
  dVar5 = *(double *)(param_1 + 0x260);
  dVar6 = param_3[1];
  dVar7 = *(double *)(param_1 + 0x278);
  *param_5 = *(undefined4 *)(*(longlong *)(param_1 + 0x50) + 0x40 + lVar16 * 0x48);
  dVar8 = *(double *)(param_1 + 0x280);
  dVar9 = *(double *)(param_1 + 0x270);
  dVar10 = *(double *)(param_1 + 0x268);
  dVar11 = *(double *)(param_1 + 600);
  dVar12 = *(double *)(param_1 + 0x298);
  dVar13 = *(double *)(param_1 + 0x288);
  param_3[1] = dVar6 * dVar7 + dVar3 * dVar5 + dVar2 * dVar4;
  param_3[2] = dVar6 * dVar8 + dVar3 * dVar10 + dVar2 * dVar12;
  *param_3 = dVar6 * dVar9 + dVar3 * dVar11 + dVar2 * dVar13;
  dVar2 = *(double *)(param_1 + 0x108);
  dVar3 = *(double *)(param_1 + 0x110);
  dVar4 = *param_4;
  dVar5 = param_4[1];
  dVar6 = param_4[2];
  dVar7 = param_4[3];
  dVar8 = *(double *)(param_1 + 0x118);
  dVar9 = *(double *)(param_1 + 0x120);
  *param_4 = ((dVar2 * dVar4 - dVar3 * dVar5) - dVar6 * dVar8) - dVar7 * dVar9;
  param_4[1] = (dVar4 * dVar3 + dVar2 * dVar5 + dVar7 * dVar8) - dVar9 * dVar6;
  param_4[2] = (dVar2 * dVar6 + dVar4 * dVar8 + dVar9 * dVar5) - dVar7 * dVar3;
  param_4[3] = (dVar2 * dVar7 + dVar9 * dVar4 + dVar3 * dVar6) - dVar8 * dVar5;
  lVar16 = *(longlong *)(param_1 + 0x58) - *(longlong *)(param_1 + 0x50);
  lVar14 = lVar16 >> 0x3f;
  return CONCAT71((int7)((ulonglong)-lVar14 >> 8),lVar16 / 0x48 + lVar14 != lVar14);
}



/* 1401d4700  FUN_1401d4700  size=1307 */

/* [analysis] engine; 1307 bytes, 316 instrs, 22 branches; callers: 2, callees: 4 */

double * FUN_1401d4700(longlong param_1,double *param_2,double *param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  int iVar5;
  double *pdVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  double dVar14;
  undefined1 auVar15 [16];
  undefined4 uVar16;
  undefined4 uVar17;
  double local_d8;
  double dStack_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined1 local_b8 [32];
  double local_98;
  double dStack_90;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 local_78 [96];
  
  lVar3 = *(longlong *)(param_1 + 0x50);
  lVar9 = *(longlong *)(param_1 + 0x58) - lVar3;
  iVar13 = 0;
  param_2[3] = 0.0;
  *param_2 = 1.0;
  dVar14 = 1.0;
  param_2[2] = 0.0;
  param_2[1] = 0.0;
  lVar9 = lVar9 / 0x12 + (lVar9 >> 0x3f);
  iVar5 = (int)(lVar9 >> 2) - (int)(lVar9 >> 0x3f);
  iVar12 = iVar5 + -1;
  if (param_4 < iVar12) {
    iVar2 = *(int *)(param_1 + 4) + -1;
    if (*(int *)(param_1 + 4) == 0) {
      dVar14 = 0.0;
      uVar16 = 0;
      uVar17 = 0;
    }
    else {
      if (param_4 < 0) {
        iVar10 = 0;
      }
      else {
        iVar10 = param_4;
        if (iVar2 < param_4) {
          iVar10 = iVar2;
        }
      }
      iVar11 = param_4 + 1;
      uVar7 = *(undefined8 *)((longlong)iVar10 * 0x68 + *(longlong *)(param_1 + 0x10));
      uVar16 = (undefined4)uVar7;
      uVar17 = (undefined4)((ulonglong)uVar7 >> 0x20);
      if (iVar11 < 0) {
        iVar11 = 0;
      }
      else if (iVar2 < iVar11) {
        iVar11 = iVar2;
      }
      dVar14 = *(double *)((longlong)iVar11 * 0x68 + *(longlong *)(param_1 + 0x10));
    }
    dVar14 = (*param_3 - (double)CONCAT44(uVar17,uVar16)) /
             (dVar14 - (double)CONCAT44(uVar17,uVar16));
  }
  iVar10 = param_4 + 1;
  uVar16 = SUB84(dVar14,0);
  iVar2 = *(int *)(param_1 + 400);
  if (iVar2 == 0) {
    pdVar6 = (double *)
             FUN_14002b200(local_78,lVar3 + ((longlong)param_4 * 9 + 4) * 8,
                           lVar3 + ((longlong)param_4 * 9 + 0xd) * 8,uVar16);
    local_d8 = *pdVar6;
    dStack_d0 = pdVar6[1];
    local_c8 = *(undefined4 *)(pdVar6 + 2);
    uStack_c4 = *(undefined4 *)((longlong)pdVar6 + 0x14);
    uStack_c0 = *(undefined4 *)(pdVar6 + 3);
    uStack_bc = *(undefined4 *)((longlong)pdVar6 + 0x1c);
  }
  else {
    if (param_4 + -1 < 0) {
      iVar11 = 0;
    }
    else {
      iVar11 = param_4;
      if (iVar12 < param_4 + -1) {
        iVar11 = iVar5;
      }
      iVar11 = iVar11 + -1;
    }
    if (iVar10 < 0) {
      iVar10 = 0;
    }
    else if (iVar12 < iVar10) {
      iVar10 = iVar12;
    }
    iVar5 = param_4 + 2;
    if ((-1 < iVar5) && (iVar13 = iVar5, iVar12 < iVar5)) {
      iVar13 = iVar12;
    }
    if (iVar2 == 1) {
      lVar9 = lVar3 + (longlong)iVar10 * 0x48;
      lVar1 = lVar3 + (longlong)param_4 * 0x48;
      FUN_14002b200(local_b8,lVar3 + ((longlong)iVar11 * 9 + 4) * 8,lVar1 + 0x20,
                    SUB84((dVar14 + 2.0) / 3.0,0));
      FUN_14002b200(&local_98,lVar1 + 0x20,lVar9 + 0x20,SUB84((dVar14 + 1.0) / 3.0,0));
      FUN_14002b200(local_78,lVar9 + 0x20,lVar3 + ((longlong)iVar13 * 9 + 4) * 8,
                    SUB84(dVar14 / 3.0,0));
      uVar7 = FUN_14002b200(&local_d8,&local_98,local_78,SUB84(dVar14 * 0.5,0));
      uVar8 = FUN_14002b200(local_78,local_b8,&local_98,SUB84((dVar14 + 1.0) * 0.5,0));
      FUN_14002b200(&local_98,uVar8,uVar7,uVar16);
    }
    else {
      if (iVar2 != 2) {
        if (iVar2 != 3) goto LAB_1401d4b6a;
        lVar9 = lVar3 + ((longlong)iVar10 * 9 + 4) * 8;
        lVar1 = lVar3 + (longlong)param_4 * 0x48;
        FUN_14002dbb0(local_b8,lVar3 + ((longlong)iVar11 * 9 + 4) * 8,lVar1 + 0x20,lVar9);
        FUN_14002dbb0(&local_98,lVar9,lVar9,lVar3 + ((longlong)iVar13 * 9 + 4) * 8);
        uVar7 = FUN_14002dfa0(local_78,local_b8,&local_98,uVar16);
        uVar8 = FUN_14002dfa0(&local_98,lVar1 + 0x20,lVar9,uVar16);
        FUN_14002dfa0(&local_d8,uVar8,uVar7,SUB84((dVar14 + dVar14) * (1.0 - dVar14),0));
        goto LAB_1401d4b61;
      }
      lVar9 = lVar3 + ((longlong)iVar10 * 9 + 4) * 8;
      lVar1 = lVar3 + (longlong)param_4 * 0x48;
      FUN_14002dbb0(&local_d8,lVar3 + ((longlong)iVar11 * 9 + 4) * 8,lVar1 + 0x20,lVar9);
      FUN_14002dbb0(local_b8,lVar9,lVar9,lVar3 + ((longlong)iVar13 * 9 + 4) * 8);
      FUN_14002dfa0(local_78,lVar1 + 0x20,&local_d8,uVar16);
      FUN_14002dfa0(&local_98,&local_d8,local_b8,uVar16);
      FUN_14002dfa0(&local_d8,local_b8,lVar9,uVar16);
      uVar7 = FUN_14002dfa0(local_b8,&local_98,&local_d8,uVar16);
      uVar8 = FUN_14002dfa0(&local_d8,local_78,&local_98,uVar16);
      FUN_14002dfa0(&local_98,uVar8,uVar7,uVar16);
    }
    local_c8 = local_88;
    uStack_c4 = uStack_84;
    uStack_c0 = uStack_80;
    uStack_bc = uStack_7c;
    local_d8 = local_98;
    dStack_d0 = dStack_90;
  }
LAB_1401d4b61:
  *param_2 = local_d8;
  param_2[1] = dStack_d0;
  *(undefined4 *)(param_2 + 2) = local_c8;
  *(undefined4 *)((longlong)param_2 + 0x14) = uStack_c4;
  *(undefined4 *)(param_2 + 3) = uStack_c0;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uStack_bc;
LAB_1401d4b6a:
  dVar14 = param_2[1] * param_2[1] + *param_2 * *param_2 + param_2[2] * param_2[2] +
           param_2[3] * param_2[3];
  if (dVar14 < 0.0) {
    dVar14 = (double)FUN_14014eb10();
  }
  else {
    auVar15._8_8_ = 0;
    auVar15._0_8_ = dVar14;
    auVar15 = sqrtpd(ZEXT816(0),auVar15);
    dVar14 = auVar15._0_8_;
  }
  dVar14 = 1.0 / dVar14;
  *param_2 = *param_2 * dVar14;
  param_2[1] = param_2[1] * dVar14;
  auVar4._8_4_ = SUB84(param_2[3] * dVar14,0);
  auVar4._0_8_ = param_2[2] * dVar14;
  auVar4._12_4_ = (int)((ulonglong)(param_2[3] * dVar14) >> 0x20);
  *(undefined1 (*) [16])(param_2 + 2) = auVar4;
  return param_2;
}



/* 1401d4c30  FUN_1401d4c30  size=949 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 949 bytes, 203 instrs, 6 branches; callers: 2, callees: 4 */

void FUN_1401d4c30(longlong param_1,undefined8 param_2,double *param_3,double *param_4,float param_5
                  )

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined4 uVar13;
  float fVar14;
  undefined1 auStack_1a8 [32];
  double local_188;
  undefined8 local_178;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  double dStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  double dStack_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  float local_c8;
  undefined4 uStack_c4;
  ulonglong local_b8;
  
  local_108._4_4_ = (undefined4)((ulonglong)param_2 >> 0x20);
  local_108._0_4_ = (undefined4)param_2;
  local_b8 = DAT_140759980 ^ (ulonglong)auStack_1a8;
  dVar1 = *param_3;
  dVar2 = param_3[2];
  dVar8 = param_4[2];
  dVar9 = param_4[3];
  dVar10 = *(double *)(param_1 + 0x118);
  dVar11 = *(double *)(param_1 + 0x120);
  dVar3 = param_3[1];
  dVar12 = SUB168(*(undefined1 (*) [16])(param_1 + 0x108),0);
  uStack_100 = dVar3 * *(double *)(param_1 + 0x260) + dVar1 * *(double *)(param_1 + 600) +
               dVar2 * *(double *)(param_1 + 0x268);
  local_188 = dVar3 * *(double *)(param_1 + 0x278) + dVar1 * *(double *)(param_1 + 0x270) +
              dVar2 * *(double *)(param_1 + 0x280);
  dStack_f0 = dVar3 * *(double *)(param_1 + 0x290) + dVar1 * *(double *)(param_1 + 0x288) +
              dVar2 * *(double *)(param_1 + 0x298);
  dVar2 = *param_4;
  dVar3 = param_4[1];
  dVar1 = SUB168(*(undefined1 (*) [16])(param_1 + 0x108),8);
  local_e8 = ((-dVar12 * dVar2 - dVar3 * dVar1) - dVar8 * dVar10) - dVar9 * dVar11;
  local_e0 = (-dVar12 * dVar3 + dVar2 * dVar1 + dVar9 * dVar10) - dVar8 * dVar11;
  local_d8 = (-dVar12 * dVar8 + dVar2 * dVar10 + dVar3 * dVar11) - dVar9 * dVar1;
  puVar4 = *(undefined4 **)(param_1 + 0x58);
  local_c8 = param_5;
  local_d0 = (-dVar12 * dVar9 + dVar2 * dVar11 + dVar8 * dVar1) - dVar3 * dVar10;
  local_f8 = local_188;
  if (puVar4 == *(undefined4 **)(param_1 + 0x60)) {
    FUN_14002edf0(param_1 + 0x50,puVar4,&local_108);
  }
  else {
    *puVar4 = (undefined4)local_108;
    puVar4[1] = local_108._4_4_;
    *(double *)(puVar4 + 2) = uStack_100;
    *(double *)(puVar4 + 4) = local_188;
    *(double *)(puVar4 + 6) = dStack_f0;
    auVar6._8_4_ = SUB84(local_e0,0);
    auVar6._0_8_ = local_e8;
    auVar6._12_4_ = (int)((ulonglong)local_e0 >> 0x20);
    *(undefined1 (*) [16])(puVar4 + 8) = auVar6;
    auVar7._8_4_ = SUB84(local_d0,0);
    auVar7._0_8_ = local_d8;
    auVar7._12_4_ = (int)((ulonglong)local_d0 >> 0x20);
    *(undefined1 (*) [16])(puVar4 + 0xc) = auVar7;
    *(ulonglong *)(puVar4 + 0x10) = CONCAT44(uStack_c4,param_5);
    *(longlong *)(param_1 + 0x58) = *(longlong *)(param_1 + 0x58) + 0x48;
  }
  fVar14 = local_c8;
  uVar13 = (undefined4)local_108;
  puVar5 = *(undefined8 **)(param_1 + 0x18);
  local_118 = 0;
  dStack_160 = dStack_f0;
  local_178 = CONCAT44(local_108._4_4_,(undefined4)local_108);
  local_158 = 0;
  uStack_150 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_138 = 0;
  uStack_130 = 0;
  local_128 = 0;
  uStack_120 = 0;
  uStack_170 = (undefined4)uStack_100;
  uStack_16c = uStack_100._4_4_;
  uStack_168 = (undefined4)local_f8;
  uStack_164 = local_f8._4_4_;
  if (puVar5 == *(undefined8 **)(param_1 + 0x20)) {
    FUN_14002f200(param_1 + 0x10,puVar5,&local_178);
  }
  else {
    *puVar5 = local_178;
    puVar5[1] = uStack_100;
    puVar5[2] = local_f8;
    puVar5[3] = dStack_f0;
    puVar5[4] = 0;
    puVar5[5] = 0;
    puVar5[6] = 0;
    puVar5[7] = 0;
    puVar5[8] = 0;
    puVar5[9] = 0;
    puVar5[10] = 0;
    puVar5[0xb] = 0;
    puVar5[0xc] = 0;
    *(longlong *)(param_1 + 0x18) = *(longlong *)(param_1 + 0x18) + 0x68;
  }
  puVar4 = *(undefined4 **)(param_1 + 0x40);
  uStack_100 = (double)fVar14;
  local_108 = CONCAT44(local_108._4_4_,uVar13);
  if (puVar4 == *(undefined4 **)(param_1 + 0x48)) {
    FUN_14002f000(param_1 + 0x38,puVar4,&local_108);
  }
  else {
    *puVar4 = uVar13;
    puVar4[1] = local_108._4_4_;
    *(double *)(puVar4 + 2) = uStack_100;
    *(double *)(puVar4 + 4) = local_f8;
    *(double *)(puVar4 + 6) = dStack_f0;
    *(double *)(puVar4 + 8) = local_e8;
    *(longlong *)(param_1 + 0x40) = *(longlong *)(param_1 + 0x40) + 0x28;
  }
  return;
}



/* 1401d4ff0  FUN_1401d4ff0  size=164 */

/* [analysis] engine; 164 bytes, 41 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_1401d4ff0(longlong param_1,longlong param_2,undefined8 param_3,undefined4 param_4)

{
  undefined8 local_28;
  undefined8 local_20;
  undefined8 local_18;
  
  local_28 = FUN_140440790(param_2);
  local_20 = FUN_140440790(param_2 + 0x10);
  local_18 = FUN_140440790(param_2 + 0x20);
  FUN_1401d4c30(param_1,(double)(ulonglong)
                                ((*(longlong *)(param_1 + 0x58) - *(longlong *)(param_1 + 0x50)) /
                                0x48) * *(double *)(param_1 + 0x178),&local_28,param_3,param_4);
  return;
}



/* 1401d50a0  FUN_1401d50a0  size=1643 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1643 bytes, 351 instrs, 36 branches; callers: 3, callees: 7 */

void FUN_1401d50a0(undefined4 *param_1)

{
  longlong lVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  
  if ((ulonglong)((*(longlong *)(param_1 + 0x16) - *(longlong *)(param_1 + 0x14)) / 0x48) < 2) {
    return;
  }
  iVar7 = param_1[0x62];
  if ((iVar7 < 0) || (4 < iVar7)) {
    param_1[0x62] = 2;
    iVar7 = 2;
  }
  if (((int)param_1[100] < 0) || (4 < (int)param_1[100])) {
    param_1[100] = 2;
  }
  if (4 < (uint)param_1[99]) {
    param_1[99] = 2;
  }
  iVar10 = 0;
  if (iVar7 == 0) {
    iVar7 = (int)((*(longlong *)(param_1 + 6) - *(longlong *)(param_1 + 4)) / 0x68);
    param_1[1] = iVar7;
    if (2 < iVar7) {
      *param_1 = 0x50;
      iVar9 = 0;
      if (0 < iVar7 + -1) {
        lVar8 = 0;
        do {
          lVar1 = *(longlong *)(param_1 + 4);
          iVar9 = iVar9 + 1;
          dVar11 = *(double *)(lVar8 + 0x68 + lVar1) - *(double *)(lVar8 + lVar1);
          *(double *)(lVar8 + 0x20 + lVar1) =
               (*(double *)(lVar8 + 0x70 + lVar1) - *(double *)(lVar8 + 8 + lVar1)) / dVar11;
          *(double *)(lVar8 + 0x28 + lVar1) =
               (*(double *)(lVar8 + 0x78 + lVar1) - *(double *)(lVar8 + 0x10 + lVar1)) / dVar11;
          *(double *)(lVar8 + 0x30 + lVar1) =
               (*(double *)(lVar8 + 0x80 + lVar1) - *(double *)(lVar8 + 0x18 + lVar1)) / dVar11;
          lVar1 = *(longlong *)(param_1 + 4);
          *(undefined8 *)(lVar8 + 0x38 + lVar1) = 0;
          *(undefined8 *)(lVar8 + 0x40 + lVar1) = 0;
          *(undefined8 *)(lVar8 + 0x48 + lVar1) = 0;
          lVar1 = *(longlong *)(param_1 + 4);
          *(undefined8 *)(lVar8 + 0x50 + lVar1) = 0;
          *(undefined8 *)(lVar8 + 0x58 + lVar1) = 0;
          *(undefined8 *)(lVar8 + 0x60 + lVar1) = 0;
          lVar8 = lVar8 + 0x68;
          iVar7 = param_1[1];
        } while (iVar9 < iVar7 + -1);
      }
LAB_1401d54c3:
      *(double *)(param_1 + 2) =
           (double)(iVar7 + -1) /
           ((*(double **)(param_1 + 4))[(longlong)iVar7 * 0xd + -0xd] - **(double **)(param_1 + 4));
    }
  }
  else if (iVar7 == 1) {
    iVar7 = (int)((*(longlong *)(param_1 + 6) - *(longlong *)(param_1 + 4)) / 0x68);
    param_1[1] = iVar7;
    if (2 < iVar7) {
      *param_1 = 0x51;
      iVar9 = 0;
      if (0 < iVar7 + -1) {
        lVar8 = 0;
        do {
          lVar1 = *(longlong *)(param_1 + 4);
          iVar9 = iVar9 + 1;
          dVar4 = *(double *)(lVar8 + 0x68 + lVar1) - *(double *)(lVar8 + lVar1);
          dVar11 = *(double *)(lVar8 + 0x28 + lVar1);
          dVar2 = *(double *)(lVar8 + 0x78 + lVar1) - *(double *)(lVar8 + 0x10 + lVar1);
          dVar12 = *(double *)(lVar8 + 0x30 + lVar1);
          dVar6 = *(double *)(lVar8 + 0x70 + lVar1) - *(double *)(lVar8 + 8 + lVar1);
          dVar3 = *(double *)(lVar8 + 0x80 + lVar1) - *(double *)(lVar8 + 0x18 + lVar1);
          dVar13 = *(double *)(lVar8 + 0x20 + lVar1);
          dVar14 = dVar4 * dVar4;
          dVar5 = dVar4 * dVar14;
          *(double *)(lVar8 + 0x38 + lVar1) =
               (dVar6 * 3.0 - (dVar13 + dVar13 + *(double *)(lVar8 + 0x88 + lVar1)) * dVar4) /
               dVar14;
          *(double *)(lVar8 + 0x40 + lVar1) =
               (dVar2 * 3.0 - (dVar11 + dVar11 + *(double *)(lVar8 + 0x90 + lVar1)) * dVar4) /
               dVar14;
          *(double *)(lVar8 + 0x48 + lVar1) =
               (dVar3 * 3.0 - (dVar12 + dVar12 + *(double *)(lVar8 + 0x98 + lVar1)) * dVar4) /
               dVar14;
          lVar1 = *(longlong *)(param_1 + 4);
          *(double *)(lVar8 + 0x50 + lVar1) =
               ((*(double *)(lVar8 + 0x20 + lVar1) + *(double *)(lVar8 + 0x88 + lVar1)) * dVar4 -
               dVar6 * 2.0) / dVar5;
          *(double *)(lVar8 + 0x58 + lVar1) =
               ((*(double *)(lVar8 + 0x90 + lVar1) + *(double *)(lVar8 + 0x28 + lVar1)) * dVar4 -
               dVar2 * 2.0) / dVar5;
          *(double *)(lVar8 + 0x60 + lVar1) =
               ((*(double *)(lVar8 + 0x98 + lVar1) + *(double *)(lVar8 + 0x30 + lVar1)) * dVar4 -
               dVar3 * 2.0) / dVar5;
          lVar8 = lVar8 + 0x68;
          iVar7 = param_1[1];
        } while (iVar9 < iVar7 + -1);
      }
      goto LAB_1401d54c3;
    }
  }
  else if (iVar7 == 2) {
    FUN_14002cab0(param_1);
  }
  else if (iVar7 == 3) {
    local_b8 = _DAT_141a0bdf0;
    uStack_b0 = uRam0000000141a0bdf8;
    local_a8 = DAT_141a0be00;
    local_98 = _DAT_141a0bdf0;
    uStack_90 = uRam0000000141a0bdf8;
    local_88 = DAT_141a0be00;
    FUN_14002c0d0(param_1,0x950,&local_98,&local_b8);
  }
  else if (iVar7 == 4) {
    FUN_14002b690(param_1,0x50);
  }
  iVar7 = param_1[99];
  if (iVar7 == 0) {
    iVar7 = (int)((*(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 0xe)) / 0x28);
    param_1[0xb] = iVar7;
    if (iVar7 < 3) goto LAB_1401d56e5;
    param_1[10] = 0x50;
    iVar10 = 0;
    if (0 < iVar7 + -1) {
      lVar8 = 0;
      do {
        lVar1 = *(longlong *)(param_1 + 0xe);
        iVar10 = iVar10 + 1;
        *(double *)(lVar1 + 0x10 + lVar8) =
             (*(double *)(lVar1 + 0x30 + lVar8) - *(double *)(lVar1 + 8 + lVar8)) /
             (*(double *)(lVar1 + 0x28 + lVar8) - *(double *)(lVar1 + lVar8));
        *(undefined8 *)(*(longlong *)(param_1 + 0xe) + 0x18 + lVar8) = 0;
        *(undefined8 *)(*(longlong *)(param_1 + 0xe) + 0x20 + lVar8) = 0;
        lVar8 = lVar8 + 0x28;
        iVar7 = param_1[0xb];
      } while (iVar10 < iVar7 + -1);
    }
  }
  else {
    if (iVar7 != 1) {
      if (iVar7 == 2) {
        FUN_14002d8c0(param_1 + 10);
      }
      else if (iVar7 == 3) {
        FUN_14002d3d0(param_1 + 10,0x950,0,0);
      }
      else if (iVar7 == 4) {
        FUN_14002ceb0(param_1 + 10,0x50);
      }
      goto LAB_1401d56e5;
    }
    iVar7 = (int)((*(longlong *)(param_1 + 0x10) - *(longlong *)(param_1 + 0xe)) / 0x28);
    param_1[0xb] = iVar7;
    if (iVar7 < 3) goto LAB_1401d56e5;
    param_1[10] = 0x51;
    if (0 < iVar7 + -1) {
      lVar8 = 0;
      do {
        lVar1 = *(longlong *)(param_1 + 0xe);
        iVar10 = iVar10 + 1;
        dVar11 = *(double *)(lVar8 + 0x10 + lVar1);
        dVar13 = *(double *)(lVar8 + 0x30 + lVar1) - *(double *)(lVar8 + 8 + lVar1);
        dVar12 = *(double *)(lVar8 + 0x28 + lVar1) - *(double *)(lVar8 + lVar1);
        *(double *)(lVar8 + 0x18 + lVar1) =
             (dVar13 * 3.0 - (dVar11 + dVar11 + *(double *)(lVar8 + 0x38 + lVar1)) * dVar12) /
             (dVar12 * dVar12);
        lVar1 = *(longlong *)(param_1 + 0xe);
        *(double *)(lVar8 + 0x20 + lVar1) =
             ((*(double *)(lVar8 + 0x38 + lVar1) + *(double *)(lVar8 + 0x10 + lVar1)) * dVar12 -
             (dVar13 + dVar13)) / (dVar12 * dVar12 * dVar12);
        lVar8 = lVar8 + 0x28;
        iVar7 = param_1[0xb];
      } while (iVar10 < iVar7 + -1);
    }
  }
  *(double *)(param_1 + 0xc) =
       (double)(iVar7 + -1) /
       ((*(double **)(param_1 + 0xe))[(longlong)iVar7 * 5 + -5] - **(double **)(param_1 + 0xe));
LAB_1401d56e5:
  FUN_1401d0c60(param_1);
  *(byte *)(param_1 + 0x25) = *(byte *)(param_1 + 0x25) | 2;
  return;
}



/* 1401d5770  FUN_1401d5770  size=599 */

/* [analysis] engine; 599 bytes, 136 instrs, 9 branches; callers: 2, callees: 5 */

undefined4 * FUN_1401d5770(undefined4 *param_1,undefined4 *param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  byte bVar6;
  longlong *plVar7;
  
  *param_1 = *param_2;
  param_1[1] = param_2[1];
  *(undefined8 *)(param_1 + 2) = *(undefined8 *)(param_2 + 2);
  if (param_1 + 4 != param_2 + 4) {
    lVar1 = *(longlong *)(param_2 + 4);
    FUN_14002e620(param_1 + 4,lVar1,(*(longlong *)(param_2 + 6) - lVar1) / 0x68);
  }
  param_1[10] = param_2[10];
  param_1[0xb] = param_2[0xb];
  *(undefined8 *)(param_1 + 0xc) = *(undefined8 *)(param_2 + 0xc);
  if (param_1 + 0xe != param_2 + 0xe) {
    lVar1 = *(longlong *)(param_2 + 0xe);
    FUN_14002e4b0(param_1 + 0xe,lVar1,(*(longlong *)(param_2 + 0x10) - lVar1) / 0x28);
  }
  if (param_1 + 0x14 != param_2 + 0x14) {
    lVar1 = *(longlong *)(param_2 + 0x14);
    FUN_14002e340(param_1 + 0x14,lVar1,(*(longlong *)(param_2 + 0x16) - lVar1) / 0x48);
  }
  uVar5 = *(undefined8 *)(param_2 + 0x1d);
  *(undefined8 *)(param_1 + 0x1b) = *(undefined8 *)(param_2 + 0x1b);
  *(undefined8 *)(param_1 + 0x1d) = uVar5;
  uVar2 = param_2[0x20];
  uVar3 = param_2[0x21];
  uVar4 = param_2[0x22];
  param_1[0x1f] = param_2[0x1f];
  param_1[0x20] = uVar2;
  param_1[0x21] = uVar3;
  param_1[0x22] = uVar4;
  *(undefined8 *)(param_1 + 0x23) = *(undefined8 *)(param_2 + 0x23);
  FUN_14002a420(param_1 + 0x66,param_2 + 0x66);
  plVar7 = (longlong *)(param_2 + 0x2a);
  if ((longlong *)(param_1 + 0x2a) != plVar7) {
    if (7 < *(ulonglong *)(param_2 + 0x30)) {
      plVar7 = (longlong *)*plVar7;
    }
    FUN_140018ff0(param_1 + 0x2a,plVar7,*(undefined8 *)(param_2 + 0x2e));
  }
  plVar7 = (longlong *)(param_2 + 0x32);
  if ((longlong *)(param_1 + 0x32) != plVar7) {
    if (7 < *(ulonglong *)(param_2 + 0x38)) {
      plVar7 = (longlong *)*plVar7;
    }
    FUN_140018ff0(param_1 + 0x32,plVar7,*(undefined8 *)(param_2 + 0x36));
  }
  plVar7 = (longlong *)(param_2 + 0x3a);
  if ((longlong *)(param_1 + 0x3a) != plVar7) {
    if (7 < *(ulonglong *)(param_2 + 0x40)) {
      plVar7 = (longlong *)*plVar7;
    }
    FUN_140018ff0(param_1 + 0x3a,plVar7,*(undefined8 *)(param_2 + 0x3e));
  }
  uVar5 = *(undefined8 *)(param_2 + 0x44);
  *(undefined8 *)(param_1 + 0x42) = *(undefined8 *)(param_2 + 0x42);
  *(undefined8 *)(param_1 + 0x44) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x48);
  *(undefined8 *)(param_1 + 0x46) = *(undefined8 *)(param_2 + 0x46);
  *(undefined8 *)(param_1 + 0x48) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x4c);
  *(undefined8 *)(param_1 + 0x4a) = *(undefined8 *)(param_2 + 0x4a);
  *(undefined8 *)(param_1 + 0x4c) = uVar5;
  uVar5 = *(undefined8 *)(param_2 + 0x50);
  *(undefined8 *)(param_1 + 0x4e) = *(undefined8 *)(param_2 + 0x4e);
  *(undefined8 *)(param_1 + 0x50) = uVar5;
  *(undefined8 *)(param_1 + 0x5e) = *(undefined8 *)(param_2 + 0x5e);
  *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0x60);
  param_1[0x62] = param_2[0x62];
  param_1[100] = param_2[100];
  param_1[99] = param_2[99];
  bVar6 = (*(byte *)(param_1 + 0x25) ^ *(byte *)(param_2 + 0x25)) & 1 ^ *(byte *)(param_1 + 0x25);
  *(byte *)(param_1 + 0x25) = bVar6;
  *(byte *)(param_1 + 0x25) = (bVar6 ^ *(byte *)(param_2 + 0x25)) & 2 ^ bVar6;
  *(undefined1 *)(param_1 + 0x65) = *(undefined1 *)(param_2 + 0x65);
  *(undefined1 *)((longlong)param_1 + 0x195) = *(undefined1 *)((longlong)param_2 + 0x195);
  return param_1;
}



/* 1401d59d0  FUN_1401d59d0  size=184 */

/* [analysis] engine; 184 bytes, 34 instrs, 3 branches; callers: 0, callees: 1 */

void FUN_1401d59d0(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  puVar1 = (undefined8 *)(param_1 + 0xa8);
  uVar2 = 0;
  *(undefined8 *)(param_1 + 0xb8) = 0;
  if (7 < *(ulonglong *)(param_1 + 0xc0)) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  puVar1 = (undefined8 *)(param_1 + 200);
  *(undefined8 *)(param_1 + 0xd8) = 0;
  if (7 < *(ulonglong *)(param_1 + 0xe0)) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  puVar1 = (undefined8 *)(param_1 + 0xe8);
  *(undefined8 *)(param_1 + 0xf8) = 0;
  if (7 < *(ulonglong *)(param_1 + 0x100)) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  FUN_14059cf10(param_1 + 0x198);
  *(byte *)(param_1 + 0x94) = *(byte *)(param_1 + 0x94) & 0xfc;
  *(undefined8 *)(param_1 + 0x178) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x180) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x98) = uVar2;
  *(undefined4 *)(param_1 + 0xa0) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x194) = 0x101;
  *(undefined4 *)(param_1 + 0x188) = 2;
  *(undefined4 *)(param_1 + 400) = 1;
  return;
}



/* 1401d5a90  FUN_1401d5a90  size=439 */

/* [analysis] engine; 439 bytes, 84 instrs, 3 branches; callers: 2, callees: 2 */

undefined8 * FUN_1401d5a90(undefined8 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  
  param_1[0xd] = 0x10;
  *param_1 = 0;
  puVar1 = param_1 + 0x15;
  param_1[5] = 0;
  puVar4 = param_1 + 0x19;
  param_1[0x10] = 0;
  puVar3 = param_1 + 0x1d;
  param_1[0xe] = 0;
  *(undefined4 *)(param_1 + 0x12) = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  *puVar1 = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 0;
  param_1[0x18] = 7;
  *(undefined2 *)puVar1 = 0;
  *puVar4 = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 7;
  *(undefined2 *)puVar4 = 0;
  *puVar3 = 0;
  param_1[0x1e] = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 7;
  *(undefined2 *)puVar3 = 0;
  param_1[0x21] = 0x3ff0000000000000;
  param_1[0x24] = 0;
  param_1[0x23] = 0;
  param_1[0x22] = 0;
  param_1[0x25] = 0x3ff0000000000000;
  param_1[0x28] = 0;
  param_1[0x27] = 0;
  param_1[0x26] = 0;
  param_1[0x29] = 0;
  param_1[0x2a] = 0;
  param_1[0x2b] = 0;
  param_1[0x2c] = 0;
  param_1[0x2d] = 0;
  param_1[0x2e] = 0;
  puVar2 = param_1;
  seSelectionBasic::seSelectionBasic((seSelectionBasic *)(param_1 + 0x33));
  param_1[0x17] = 0;
  if (7 < (ulonglong)param_1[0x18]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined2 *)puVar1 = 0;
  puVar4[2] = 0;
  if (7 < (ulonglong)puVar4[3]) {
    puVar4 = (undefined8 *)*puVar4;
  }
  *(undefined2 *)puVar4 = 0;
  puVar3[2] = 0;
  if (7 < (ulonglong)puVar3[3]) {
    puVar3 = (undefined8 *)*puVar3;
  }
  *(undefined2 *)puVar3 = 0;
  FUN_14059cf10();
  *(byte *)((longlong)puVar2 + 0x94) = *(byte *)((longlong)puVar2 + 0x94) & 0xfc;
  puVar2[0x2f] = 0x3ff0000000000000;
  puVar2[0x30] = 0x3ff0000000000000;
  puVar2[0x13] = 0;
  *(undefined4 *)(puVar2 + 0x14) = 0xffffffff;
  *(undefined2 *)((longlong)puVar2 + 0x194) = 0x101;
  *(undefined4 *)(puVar2 + 0x31) = 2;
  *(undefined4 *)(puVar2 + 0x32) = 1;
  return puVar2;
}



/* 1401d5c50  FUN_1401d5c50  size=902 */

/* [analysis] engine; 902 bytes, 188 instrs, 26 branches; callers: 1, callees: 8 */

void FUN_1401d5c50(float *param_1,int param_2)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if (param_2 == 5) {
    fVar5 = ABS(param_1[8]);
    if (0.0 <= fVar5) {
      if (fVar5 <= 1.0) {
        fVar4 = 0.1 - fVar5 * 0.4503316;
      }
      else {
        fVar4 = -0.3503316;
      }
    }
    else {
      fVar4 = 0.1;
    }
    fVar4 = (float)FUN_140443d50(fVar4,0x3d8f5c29);
    param_1[5] = fVar4;
    if (0.0 <= fVar5) {
      if (fVar5 <= 1.0) {
        fVar5 = 1.0 - fVar5 * 0.6754974;
      }
      else {
        fVar5 = 0.3245026;
      }
    }
    else {
      fVar5 = 1.0;
    }
    fVar5 = (float)FUN_140443d50(fVar5,0x3e2df0ed);
    param_1[6] = fVar5;
LAB_1401d5de8:
    fVar5 = (float)FUN_140443fd0(0x3f4ccccd,0x3e4ccccd,0x3ecccccd,0x3fb851ec);
  }
  else {
    if (param_2 == 6) {
      fVar5 = (float)FUN_140443d50(0xbf800000,0x3e800000);
      param_1[5] = fVar5;
      fVar5 = (float)FUN_140443d50(0x3f800000,0x3e2df0ed);
      param_1[6] = fVar5;
    }
    else {
      fVar5 = 1.0;
      if (param_2 == 5) goto LAB_1401d5de8;
      if (param_2 != 6) goto LAB_1401d5e10;
    }
    uVar3 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar3;
    fVar5 = (float)FUN_1405ec030((float)uVar3 * 0.999999 * 2.3283064e-10 + 1e-06);
    fVar5 = 0.4 - fVar5 * 0.07238241 * 49.6;
  }
LAB_1401d5e10:
  FUN_1401d5fe0(param_1,fVar5,1);
  fVar5 = DAT_14075f81c;
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  uVar3 = *(int *)(lVar1 + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(lVar1 + 0x24) = uVar3;
  if (fVar5 <= (float)uVar3 * 2.3283064e-10) {
    uVar2 = uVar3 * 0x19660d + 0x3c6ef35f;
    *(uint *)(lVar1 + 0x24) = uVar2;
    fVar6 = ((float)uVar2 * 0.85 * 2.3283064e-10 + 0.1) * param_1[2];
    fVar4 = (float)FUN_1401dd880(lVar1,fVar6);
    if (*param_1 <= fVar4 && fVar4 != *param_1) {
      *param_1 = fVar4;
      param_1[2] = fVar6;
      if (0.0 < fVar4) {
        fVar4 = (float)FUN_1405eb800();
        fVar4 = 4.83 - fVar4 / 0.4;
      }
      else {
        fVar4 = 1e+38;
      }
      FUN_1401da080(param_1,fVar4,0.9 <= ((float)uVar3 * 2.3283064e-10 - fVar5) / (1.0 - fVar5));
      if ((((uint)param_1[9] & 0x7800) < 0x2801) || (((uint)param_1[9] & 0x7800) == 0x4800)) {
        fVar5 = 12.882871;
      }
      else {
        fVar5 = 0.1287;
      }
      fVar4 = 12.87;
      if (fVar5 <= 12.87) {
        fVar4 = fVar5;
      }
      param_1[7] = fVar4;
      FUN_1401de170(param_1);
    }
    fVar5 = DAT_14075f844;
    if (param_2 == 5) {
      param_1[9] = (float)((uint)param_1[9] | 0x10000);
    }
    else if (param_2 == 6) {
      fVar4 = DAT_14075f840 + DAT_14075f844;
      uVar3 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar3;
      if (fVar5 < fVar4 * (float)uVar3 * 2.3283064e-10) {
        param_1[9] = (float)((uint)param_1[9] | 0x20000);
      }
      else {
        param_1[9] = (float)((uint)param_1[9] | 0x30000);
      }
    }
    param_1[9] = (float)((uint)param_1[9] & 0xffff7fff);
    param_1[9] = (float)((uint)param_1[9] | 0x8000);
  }
  return;
}



/* 1401d5fe0  FUN_1401d5fe0  size=851 */

/* [analysis] engine; 851 bytes, 183 instrs, 28 branches; callers: 7, callees: 8 */

void FUN_1401d5fe0(float *param_1,float param_2,char param_3,char param_4)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  undefined4 uVar6;
  float fVar7;
  
  uVar6 = 0x3fc00000;
  if (param_1[5] == -1e+38) {
    fVar4 = (float)FUN_140443d50(0x3fc00000,0x3e800000);
    param_1[5] = fVar4;
  }
  if (param_1[6] == -1e+38) {
    fVar4 = (float)FUN_140443d50(uVar6,0x3e2df0ed);
    param_1[6] = fVar4;
  }
  param_1[2] = param_2;
  if (1.44 <= param_2) {
    if (3.0 <= param_2) {
      param_1[9] = 3.09407e-40;
      param_1[3] = param_2 * 4.245005e-06;
      if (param_3 != '\0') {
        fVar4 = (float)FUN_140443fd0(0x41a00000,0x40400000,0x41600000,0x42000000);
        if (fVar4 == -1e+38) {
          fVar4 = 0.0;
        }
        else {
          fVar4 = (float)FUN_1405eca10(0x41200000,(4.83 - fVar4) * 0.4);
        }
        *param_1 = fVar4;
        if (param_4 != '\0') {
          *param_1 = fVar4 * 16.0;
        }
      }
      fVar4 = (float)FUN_1401deb90(param_1);
      param_1[4] = 0.0;
      param_1[1] = fVar4 * *param_1;
    }
    else {
      if (3.0 <= param_2) {
        param_2 = 3.0;
      }
      fVar4 = (float)FUN_14013e9d0(param_2 * 1703.7);
      param_1[9] = 2.17392e-40;
      param_1[3] = fVar4 / 695700.0;
      if (param_3 != '\0') {
        fVar4 = (float)FUN_140443fd0(0x41900000,0x40400000,0x41400000,0x41f00000);
        if (fVar4 == -1e+38) {
          fVar4 = 0.0;
        }
        else {
          fVar4 = (float)FUN_1405eca10(0x41200000,(4.83 - fVar4) * 0.4);
        }
        *param_1 = fVar4;
        if (param_4 != '\0') {
          *param_1 = fVar4 * 16.0;
        }
      }
      fVar4 = (float)FUN_1401deb90(param_1);
      param_1[1] = fVar4 * *param_1;
      fVar4 = (float)FUN_1401de6b0(param_1);
      param_1[4] = fVar4;
      if (param_4 != '\0') {
        param_1[4] = fVar4 + fVar4;
      }
    }
  }
  else {
    fVar4 = (float)FUN_1405eca10(param_2,0xbeaaaaab);
    fVar5 = 0.0;
    lVar2 = *(longlong *)ThreadLocalStoragePointer;
    fVar7 = (param_2 - 1.44) / -0.88000005;
    iVar1 = *(int *)(lVar2 + 0x24);
    param_1[3] = fVar4 * 0.0125;
    uVar3 = iVar1 * 0x19660d + 0x3c6ef35f;
    *(uint *)(lVar2 + 0x24) = uVar3;
    if (0.0 <= fVar7) {
      fVar4 = 1.0;
      if (fVar7 <= 1.0) {
        fVar4 = fVar7;
      }
    }
    else {
      fVar4 = 0.0;
    }
    param_1[9] = (float)((uVar3 % 6 | 0x2b0) << 7 | (uint)(longlong)(fVar4 * 100.0));
    if (param_3 != '\0') {
      fVar4 = (float)FUN_1401d9e00(param_1);
      if (fVar4 != -1e+38) {
        fVar5 = (float)FUN_1405eca10(0x41200000,(4.83 - fVar4) * 0.4);
      }
      *param_1 = fVar5;
      if (param_4 != '\0') {
        *param_1 = fVar5 * 16.0;
      }
    }
    fVar4 = (float)FUN_1401deb90(param_1);
    param_1[1] = fVar4 * *param_1;
    fVar4 = (float)FUN_1401de6b0(param_1);
    param_1[4] = fVar4;
    if (param_4 != '\0') {
      param_1[4] = fVar4 + fVar4;
    }
  }
  if (param_1[7] == -1e+38) {
    FUN_1401dd6b0(param_1);
  }
  return;
}



/* 1401d63b0  FUN_1401d63b0  size=1681 */

/* [analysis] engine; 1681 bytes, 356 instrs, 47 branches; callers: 7, callees: 16 */

void FUN_1401d63b0(float *param_1,int param_2,undefined8 param_3,float param_4,char param_5)

{
  void *pvVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  bool bVar5;
  bool bVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  undefined8 uVar13;
  undefined4 uVar14;
  float fVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  
  if (param_5 != '\0') {
    uVar2 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar2;
    fVar15 = (float)uVar2 * 2.3283064e-10;
    if (param_2 == 4) {
      if (fVar15 < DAT_14075f828) {
LAB_1401d6433:
        param_1[3] = 215.61018;
        param_1[0] = 0.0;
        pvVar1 = ThreadLocalStoragePointer;
        param_1[1] = 0.0;
        param_1[9] = 3.73068e-41;
        uVar2 = *(int *)(*(longlong *)pvVar1 + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)pvVar1 + 0x24) = uVar2;
        param_1[7] = (float)(uVar2 % 0xc) + 0.001;
        return;
      }
      fVar15 = (fVar15 - DAT_14075f828) / (1.0 - DAT_14075f828);
      if (fVar15 <= DAT_1408300fc) {
        if (DAT_14075f83c <= fVar15) {
          if (DAT_14075f838 + DAT_14075f83c <= fVar15) {
            uVar14 = 0x3f000000;
            uVar16 = 0x3f0f5c29;
            uVar17 = 0x3fb851ec;
          }
          else {
            uVar14 = 0x3ec7ae14;
            uVar16 = 0x3fb851ec;
            uVar17 = 0x40400000;
          }
        }
        else {
          uVar14 = 0x40400000;
          uVar16 = 0x40400000;
          uVar17 = 0x42c80000;
        }
        uVar14 = FUN_140443fd0(param_1,uVar14,uVar16,uVar17);
LAB_1401d6538:
        FUN_1401d5fe0(param_1,uVar14,1,0);
        return;
      }
    }
    else {
      if (fVar15 < DAT_14075f82c) goto LAB_1401d6433;
      if ((fVar15 - DAT_14075f82c) / (1.0 - DAT_14075f82c) <= DAT_1408300f8) {
        uVar14 = FUN_1401d8060();
        goto LAB_1401d6538;
      }
    }
  }
  fVar15 = param_1[7];
  param_1[4] = -1e+38;
  param_1[3] = -1e+38;
  param_1[2] = -1e+38;
  param_1[1] = -1e+38;
  *param_1 = -1e+38;
  param_1[7] = -1e+38;
  param_1[6] = -1e+38;
  param_1[5] = -1e+38;
  param_1[9] = 4.59163e-41;
  param_1[0xb] = 0.0;
  *(undefined2 *)(param_1 + 10) = 0xffff;
  param_1[8] = param_1[8];
  if (param_2 == 1) {
    fVar7 = (float)FUN_1401d7070();
    param_1[5] = fVar7;
LAB_1401d6663:
    fVar7 = (float)FUN_1401d6fe0();
    param_1[6] = fVar7;
  }
  else {
    iVar3 = 0;
    if (((param_2 == 2) || (iVar3 = param_2 + -3, iVar3 == 0)) || (iVar3 == 1)) {
      fVar7 = (float)FUN_140443d50(iVar3,0x3e800000);
      param_1[5] = fVar7;
      goto LAB_1401d6663;
    }
  }
  fVar7 = (float)FUN_140443fd0();
  if (fVar7 == -1e+38) {
    fVar8 = 0.0;
  }
  else {
    fVar8 = (float)FUN_1405eca10();
  }
  *param_1 = fVar8;
  FUN_1401da080(param_1,fVar7,0);
  fVar8 = param_1[9];
  fVar7 = *param_1;
  fVar9 = (float)FUN_1401deb90(param_1);
  param_1[1] = fVar9 * fVar7;
  uVar13 = FUN_1401dd9f0(param_1);
  param_1[2] = (float)uVar13;
  if (((uint)fVar8 & 0x7800) < 0x5800) {
    if ((float)uVar13 <= 0.7) {
      fVar9 = (float)FUN_1405eca10();
      fVar9 = fVar9 * 10.0;
    }
    else {
      fVar10 = (float)FUN_1405eca10(uVar13,0xc0700000);
      fVar9 = 0.002;
      if (0.002 <= fVar10 * 10.0) {
        fVar9 = fVar10 * 10.0;
      }
    }
    if (((uint)fVar8 & 0x7800) < 0x3001) {
      fVar9 = fVar9 * 1.1;
    }
  }
  else {
    fVar9 = 12.87;
  }
  fVar10 = (float)FUN_140443fd0();
  if (fVar10 == -1e+38) {
    fVar11 = 0.0;
  }
  else {
    fVar11 = (float)FUN_1405eca10();
  }
  *param_1 = fVar11;
  FUN_1401da080(param_1,fVar10,1);
  fVar11 = param_1[9];
  fVar18 = fVar9 * 1.1;
  param_1[9] = fVar8;
  fVar10 = *param_1;
  if (param_2 == 1) {
    lVar4 = *(longlong *)ThreadLocalStoragePointer;
    uVar2 = *(int *)(lVar4 + 0x24) * 0x19660d + 0x3c6ef35f;
    bVar6 = (float)uVar2 * 2.3283064e-10 == 0.1;
    bVar5 = 0.1 < (float)uVar2 * 2.3283064e-10;
  }
  else {
    if (param_2 == 2) {
      fVar15 = (float)FUN_140443d50();
      param_1[7] = fVar15;
      goto LAB_1401d68d8;
    }
    if (param_2 == 3) {
      fVar12 = (float)FUN_140443d50();
      param_1[7] = fVar12 + fVar15;
      goto LAB_1401d68d8;
    }
    if (param_2 != 4) goto LAB_1401d68d8;
    lVar4 = *(longlong *)ThreadLocalStoragePointer;
    uVar2 = *(int *)(lVar4 + 0x24) * 0x19660d + 0x3c6ef35f;
    bVar6 = (float)uVar2 * 2.3283064e-10 == 0.3;
    bVar5 = 0.3 < (float)uVar2 * 2.3283064e-10;
  }
  *(uint *)(lVar4 + 0x24) = uVar2;
  if (bVar5 || bVar6) {
    FUN_1401dd6b0(param_1);
  }
  else {
    fVar15 = (float)FUN_140443d50(lVar4,0x3c23d70a);
    param_1[7] = fVar15;
  }
LAB_1401d68d8:
  fVar15 = param_1[7];
  fVar12 = 0.0001;
  if ((0.0001 <= fVar15) && (fVar12 = 12.87, fVar15 <= 12.87)) {
    fVar12 = fVar15;
  }
  param_1[7] = fVar12;
  if (fVar9 <= fVar12) {
    if ((fVar12 < fVar18) || (param_4 < 11.5)) {
      *param_1 = fVar10;
      param_1[9] = fVar11;
      FUN_1401d70c0(param_1);
      fVar15 = (float)FUN_1401deb90(param_1);
      param_1[1] = fVar15 * *param_1;
      fVar15 = (float)FUN_1401de6b0(param_1);
      param_1[4] = fVar15;
      fVar15 = (float)FUN_1401dd9f0(param_1);
      param_1[2] = fVar15;
      fVar7 = (float)FUN_1401de440(param_1);
      fVar15 = param_1[7];
      param_1[3] = fVar7;
      fVar7 = (float)FUN_1401dd7e0(param_1);
      if ((fVar7 < fVar15) || ((fVar18 < fVar15 || (fVar9 < fVar15)))) {
        fVar15 = (float)FUN_1401dd7e0(param_1);
        if (fVar15 <= fVar18) {
          fVar18 = fVar15;
        }
        param_1[7] = fVar18;
      }
    }
    else {
      *param_1 = fVar7;
      param_1[9] = fVar8;
      fVar15 = (float)FUN_1401dd9f0(param_1);
      param_1[2] = fVar15;
      FUN_1401d5fe0(param_1,fVar15,1,0);
    }
  }
  else {
    *param_1 = fVar7;
    param_1[9] = fVar8;
    FUN_1401d7190(param_1);
    fVar15 = (float)FUN_1401deb90(param_1);
    param_1[1] = fVar15 * *param_1;
    fVar15 = (float)FUN_1401de6b0(param_1);
    param_1[4] = fVar15;
    fVar15 = (float)FUN_1401dd9f0(param_1);
    param_1[2] = fVar15;
    fVar15 = (float)FUN_1401de440(param_1);
    param_1[3] = fVar15;
  }
  return;
}



/* 1401d6a50  FUN_1401d6a50  size=508 */

/* [analysis] engine; 508 bytes, 119 instrs, 7 branches; callers: 3, callees: 11 */

void FUN_1401d6a50(float *param_1,float param_2)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  
  *param_1 = param_2;
  if (0.0 < param_2) {
    fVar4 = (float)FUN_1405eb800(param_2);
    fVar4 = 4.83 - fVar4 / 0.4;
  }
  else {
    fVar4 = 1e+38;
  }
  fVar1 = (float)FUN_140443d50(0xbe002b76,0x3d8f5c29);
  param_1[5] = fVar1;
  fVar1 = (float)FUN_140443d50(0x3f29894d,0x3e2df0ed);
  param_1[6] = fVar1;
  fVar1 = (float)FUN_140443d50(0,0x3c23d70a);
  fVar2 = fVar1 * param_1[7] + param_1[7];
  fVar1 = 0.0001;
  if ((0.0001 <= fVar2) && (fVar1 = 12.87, fVar2 <= 12.87)) {
    fVar1 = fVar2;
  }
  param_1[7] = fVar1;
  FUN_1401da080(param_1,fVar4,0);
  fVar1 = param_1[9];
  fVar2 = (float)FUN_1401deb90(param_1);
  param_1[1] = fVar2 * *param_1;
  fVar2 = (float)FUN_1401dd9f0(param_1);
  param_1[2] = fVar2;
  fVar2 = (float)FUN_1401dd7e0(param_1);
  FUN_1401da080(param_1,fVar4,1);
  fVar4 = param_1[9];
  fVar3 = (float)FUN_1401deb90(param_1);
  param_1[1] = fVar3 * *param_1;
  fVar3 = (float)FUN_1401dd9f0(param_1);
  param_1[2] = fVar3;
  fVar3 = (float)FUN_1401dd7e0(param_1);
  if (fVar2 <= param_1[7]) {
    if (fVar3 <= param_1[7]) {
      param_1[9] = fVar4;
      fVar4 = (float)FUN_1401dd9f0(param_1);
      param_1[2] = fVar4;
      FUN_1401d5fe0(param_1,fVar4,0,0);
    }
    else {
      FUN_1401d70c0();
      param_1[9] = fVar4;
      fVar4 = (float)FUN_1401deb90(param_1);
      param_1[1] = fVar4 * *param_1;
      fVar4 = (float)FUN_1401de6b0(param_1);
      param_1[4] = fVar4;
      fVar4 = (float)FUN_1401dd9f0(param_1);
      param_1[2] = fVar4;
      fVar4 = (float)FUN_1401de440(param_1);
      param_1[3] = fVar4;
    }
  }
  else {
    FUN_1401d7190();
    param_1[9] = fVar1;
    fVar4 = (float)FUN_1401deb90(param_1);
    param_1[1] = fVar4 * *param_1;
    fVar4 = (float)FUN_1401de6b0(param_1);
    param_1[4] = fVar4;
    fVar4 = (float)FUN_1401dd9f0(param_1);
    param_1[2] = fVar4;
    fVar4 = (float)FUN_1401de440(param_1);
    param_1[3] = fVar4;
  }
  return;
}



/* 1401d6c60  FUN_1401d6c60  size=563 */

/* [analysis] engine; 563 bytes, 123 instrs, 13 branches; callers: 2, callees: 10 */

void FUN_1401d6c60(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  
  fVar1 = (float)FUN_140443d50(0xbe002b76,0x3d8f5c29);
  param_1[5] = fVar1;
  fVar1 = (float)FUN_140443d50(0x3f29894d,0x3e2df0ed);
  param_1[6] = fVar1;
  fVar3 = 0.0;
  fVar2 = (float)FUN_140443d50(0,0x3c23d70a);
  fVar2 = fVar2 + param_1[7];
  fVar1 = 0.0001;
  if ((0.0001 <= fVar2) && (fVar1 = 12.87, fVar2 <= 12.87)) {
    fVar1 = fVar2;
  }
  param_1[7] = fVar1;
  fVar1 = (float)FUN_140443d50(0x40400000,0x40800000);
  if (fVar1 == -1e+38) {
    fVar2 = 0.0;
  }
  else {
    fVar2 = (float)FUN_1405eca10(0x41200000,(4.83 - fVar1) * 0.4);
  }
  *param_1 = fVar2;
  FUN_1401da080(param_1,fVar1,0);
  fVar1 = (float)FUN_1401deb90(param_1);
  param_1[1] = fVar1 * *param_1;
  fVar1 = (float)FUN_1401dd9f0(param_1);
  param_1[2] = fVar1;
  fVar1 = (float)FUN_1401dd7e0(param_1);
  if (fVar1 < param_1[7] || fVar1 == param_1[7]) {
    fVar1 = (float)FUN_140443d50(0x3f800000,0x3f800000);
    if (fVar1 == -1e+38) {
      fVar2 = 0.0;
    }
    else {
      fVar2 = (float)FUN_1405eca10(0x41200000,(4.83 - fVar1) * 0.4);
    }
    *param_1 = fVar2;
    FUN_1401da080(param_1,fVar1,1);
    fVar1 = (float)FUN_1401deb90(param_1);
    param_1[1] = fVar1 * *param_1;
    fVar1 = (float)FUN_1401dd9f0(param_1);
    param_1[2] = fVar1;
    fVar1 = (float)FUN_1401dd7e0(param_1);
    if (fVar1 < param_1[7] || fVar1 == param_1[7]) {
      fVar1 = (float)FUN_140443d50(0x41600000,0x3f547ae1);
      if (fVar1 != -1e+38) {
        fVar3 = (float)FUN_1405eca10(0x41200000,(4.83 - fVar1) * 0.4);
      }
      *param_1 = fVar3;
      fVar1 = (float)FUN_1401dd9f0(param_1);
      param_1[2] = fVar1;
      FUN_1401d5fe0(param_1,fVar1,0,0);
    }
    else {
      FUN_1401d70c0(param_1);
      FUN_1401de170(param_1);
    }
  }
  else {
    FUN_1401d7190(param_1);
    FUN_1401de170(param_1);
  }
  return;
}



/* 1401d6ea0  FUN_1401d6ea0  size=113 */

/* [analysis] engine; 113 bytes, 27 instrs, 5 branches; callers: 0, callees: 1 */

void FUN_1401d6ea0(longlong param_1)

{
  float fVar1;
  undefined4 uVar2;
  float fVar3;
  
  if ((*(uint *)(param_1 + 0x24) & 0x7800) == 0x5800) {
    fVar1 = 1.5;
  }
  else {
    fVar3 = ABS(*(float *)(param_1 + 0x20));
    fVar1 = 1.0;
    if (0.0 <= fVar3) {
      if (fVar3 <= 1.0) {
        fVar1 = 1.0 - fVar3 * 0.6754974;
      }
      else {
        fVar1 = 0.3245026;
      }
    }
  }
  uVar2 = FUN_140443d50(fVar1,0x3e2df0ed);
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  return;
}



/* 1401d6f20  FUN_1401d6f20  size=149 */

/* [analysis] engine; 149 bytes, 34 instrs, 5 branches; callers: 0, callees: 1 */

void FUN_1401d6f20(longlong param_1)

{
  undefined4 uVar1;
  float fVar2;
  
  if ((*(uint *)(param_1 + 0x24) & 0x7800) == 0x5800) {
    uVar1 = FUN_140443d50(0x3fc00000,0x3e800000);
    *(undefined4 *)(param_1 + 0x14) = uVar1;
    return;
  }
  fVar2 = ABS(*(float *)(param_1 + 0x20));
  if (0.0 <= fVar2) {
    if (fVar2 <= 1.0) {
      fVar2 = 0.1 - fVar2 * 0.4503316;
    }
    else {
      fVar2 = -0.3503316;
    }
  }
  else {
    fVar2 = 0.1;
  }
  uVar1 = FUN_140443d50(fVar2,0x3d8f5c29);
  *(undefined4 *)(param_1 + 0x14) = uVar1;
  return;
}



/* 1401d6fe0  FUN_1401d6fe0  size=70 */

/* [analysis] engine; 70 bytes, 14 instrs, 2 branches; callers: 1, callees: 1 */

void FUN_1401d6fe0(float param_1)

{
  float fVar1;
  
  fVar1 = 1.0;
  if (0.0 <= param_1) {
    if (1.0 < param_1) {
      FUN_140443d50(0x3ea62534,0x3e2df0ed);
      return;
    }
    fVar1 = 1.0 - param_1 * 0.6754974;
  }
  FUN_140443d50(fVar1,0x3e2df0ed);
  return;
}



/* 1401d7070  FUN_1401d7070  size=73 */

/* [analysis] engine; 73 bytes, 15 instrs, 4 branches; callers: 1, callees: 1 */

void FUN_1401d7070(float param_1)

{
  float fVar1;
  
  if (0.0 <= param_1) {
    if (param_1 <= 1.0) {
      fVar1 = 0.1 - param_1 * 0.4503316;
    }
    else {
      fVar1 = -0.3503316;
    }
  }
  else {
    fVar1 = 0.1;
  }
  FUN_140443d50(fVar1,0x3d8f5c29);
  return;
}



/* 1401d70c0  FUN_1401d70c0  size=192 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 192 bytes, 40 instrs, 4 branches; callers: 3, callees: 0 */

void FUN_1401d70c0(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  
  if (((0.8 < *(float *)(param_1 + 0x18) || *(float *)(param_1 + 0x18) == 0.8) &&
      ((*(uint *)(param_1 + 0x24) & 0x7800) < 0x2801)) &&
     (0x1ff < (*(uint *)(param_1 + 0x24) & 0x780))) {
    lVar1 = *(longlong *)ThreadLocalStoragePointer;
    uVar2 = *(int *)(lVar1 + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(lVar1 + 0x24) = uVar2;
    if ((float)uVar2 * 2.3283064e-10 <= _DAT_14075f820) {
      uVar3 = uVar2 * 0x19660d + 0x3c6ef35f;
      uVar2 = uVar3 * 0x19660d + 0x3c6ef35f;
      *(uint *)(lVar1 + 0x24) = uVar2;
      *(uint *)(param_1 + 0x24) = uVar2 % 100 | (uVar3 & 7 | 0x90) << 7;
    }
  }
  return;
}



/* 1401d7190  FUN_1401d7190  size=218 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 218 bytes, 50 instrs, 4 branches; callers: 3, callees: 0 */

void FUN_1401d7190(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  uint uVar3;
  
  if (((*(float *)(param_1 + 0x1c) <= 0.001) && ((*(uint *)(param_1 + 0x24) & 0x7800) < 0x3801)) &&
     ((*(uint *)(param_1 + 0x24) & 0x780) == 0)) {
    lVar1 = *(longlong *)ThreadLocalStoragePointer;
    uVar2 = *(int *)(lVar1 + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(lVar1 + 0x24) = uVar2;
    if ((float)uVar2 * 2.3283064e-10 <= _DAT_14075f824) {
      uVar2 = uVar2 * 0x19660d + 0x3c6ef35f;
      uVar3 = uVar2 * 0x19660d + 0x3c6ef35f;
      *(uint *)(lVar1 + 0x24) = uVar3;
      *(uint *)(param_1 + 0x24) = ((uVar2 % 0x131) / 100 | 0xa0) << 7 | uVar3 % 0x78;
    }
  }
  return;
}



/* 1401d7270  FUN_1401d7270  size=126 */

/* [analysis] engine; 126 bytes, 31 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 0
    */

void FUN_1401d7270(void)

{
  int iVar1;
  longlong lVar2;
  
  if (DAT_140808428 != 0) {
    iVar1 = 0;
    if (0 < DAT_140762728) {
      lVar2 = 0;
      do {
        thunk_FUN_14014aa00(*(undefined8 *)(lVar2 + DAT_140808428));
        lVar2 = lVar2 + 8;
        iVar1 = iVar1 + 1;
      } while (iVar1 < DAT_140762728);
    }
    thunk_FUN_14014aa00();
  }
  if (DAT_140808420 != 0) {
    thunk_FUN_14014aa00();
  }
  if (DAT_140808418 == 0) {
    return;
  }
  thunk_FUN_14014aa00();
  return;
}



/* 1401d7300  FUN_1401d7300  size=2928 */

/* WARNING: Removing unreachable block (ram,0x0001401d7797) */
/* WARNING: Removing unreachable block (ram,0x0001401d7b12) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2928 bytes, 593 instrs, 36 branches; callers: 1, callees: 9 */

void FUN_1401d7300(void)

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  longlong lVar4;
  uint uVar5;
  float *pfVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  int iVar13;
  int iVar14;
  float fVar15;
  undefined4 uVar16;
  float fVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  undefined1 auVar22 [16];
  float local_res8;
  int local_res10;
  longlong local_128;
  longlong local_120;
  float local_118;
  float local_114;
  undefined4 local_110;
  undefined4 local_10c;
  undefined4 local_108;
  undefined4 local_104;
  undefined4 local_100;
  undefined4 local_fc;
  undefined4 local_f8;
  uint local_f4;
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    iVar13 = 0;
    uVar5 = 0;
    lVar9 = 0;
    local_108 = 0xfe967699;
    local_10c = 0xfe967699;
    local_110 = 0xfe967699;
    local_114 = -1e+38;
    local_118 = -1e+38;
    local_f8 = 0xfe967699;
    local_fc = 0xfe967699;
    local_100 = 0xfe967699;
    local_104 = 0xfe967699;
    do {
      local_f4 = (uVar5 % 10) * 10 | (uVar5 / 10 | 0x70) << 7;
      fVar15 = (float)FUN_1401d9e00(&local_118);
      if (fVar15 == -1e+38) {
        fVar15 = 0.0;
      }
      else {
        fVar15 = (float)FUN_1405eca10();
      }
      local_118 = fVar15;
      local_114 = (float)FUN_1401deb90(&local_118);
      local_114 = local_114 * fVar15;
      *(float *)((longlong)&DAT_140807d40 + lVar9) = fVar15;
      uVar16 = FUN_1401de6b0(&local_118);
      *(undefined4 *)((longlong)&DAT_140808280 + lVar9) = uVar16;
      uVar16 = FUN_1401de440(&local_118);
      *(undefined4 *)((longlong)&DAT_140807fe0 + lVar9) = uVar16;
      uVar5 = uVar5 + 1;
      lVar9 = lVar9 + 4;
    } while ((int)uVar5 < 100);
    lVar9 = (longlong)(int)uVar5;
    lVar10 = 0;
    uVar5 = 0;
    (&DAT_140807d40)[lVar9] = *(undefined4 *)(&DAT_140807d3c + lVar9 * 4);
    (&DAT_140808280)[lVar9] = (&DAT_14080827c)[lVar9];
    (&DAT_140807fe0)[lVar9] = *(undefined4 *)(&DAT_140807fdc + lVar9 * 4);
    do {
      local_f4 = (uVar5 % 10) * 10 | (uVar5 / 10 + 4) * 0x80 | 0x2800;
      fVar15 = (float)FUN_1401d9e00(&local_118);
      if (fVar15 == -1e+38) {
        fVar15 = 0.0;
      }
      else {
        fVar15 = (float)FUN_1405eca10();
      }
      local_118 = fVar15;
      local_114 = (float)FUN_1401deb90(&local_118);
      local_114 = local_114 * fVar15;
      *(float *)((longlong)&DAT_140807cc0 + lVar10) = fVar15;
      uVar16 = FUN_1401de6b0(&local_118);
      *(undefined4 *)((longlong)&DAT_140808200 + lVar10) = uVar16;
      uVar16 = FUN_1401de440(&local_118);
      *(undefined4 *)((longlong)&DAT_140807f60 + lVar10) = uVar16;
      uVar5 = uVar5 + 1;
      lVar10 = lVar10 + 4;
    } while ((int)uVar5 < 0x1e);
    uVar5 = 0;
    (&DAT_140807cc0)[lVar9] = *(undefined4 *)(&DAT_140807cbc + lVar9 * 4);
    lVar10 = 0;
    (&DAT_140808200)[lVar9] = (&DAT_1408081fc)[lVar9];
    (&DAT_140807f60)[lVar9] = *(undefined4 *)(&DAT_140807f5c + lVar9 * 4);
    do {
      local_f4 = (uVar5 % 10) * 10 | (uVar5 / 10 + 4) * 0x80 | 0x800;
      fVar15 = (float)FUN_1401d9e00(&local_118);
      if (fVar15 == -1e+38) {
        fVar15 = 0.0;
      }
      else {
        fVar15 = (float)FUN_1405eca10();
      }
      local_118 = fVar15;
      local_114 = (float)FUN_1401deb90(&local_118);
      local_114 = local_114 * fVar15;
      *(float *)((longlong)&DAT_140807c40 + lVar10) = fVar15;
      uVar16 = FUN_1401de6b0(&local_118);
      *(undefined4 *)((longlong)&DAT_140808180 + lVar10) = uVar16;
      uVar16 = FUN_1401de440(&local_118);
      *(undefined4 *)((longlong)&DAT_140807ee0 + lVar10) = uVar16;
      uVar5 = uVar5 + 1;
      lVar10 = lVar10 + 4;
    } while ((int)uVar5 < 0x1e);
    (&DAT_140807c40)[lVar9] = *(undefined4 *)(&DAT_140807c3c + lVar9 * 4);
    (&DAT_140808180)[lVar9] = (&DAT_14080817c)[lVar9];
    (&DAT_140807ee0)[lVar9] = *(undefined4 *)(&DAT_140807edc + lVar9 * 4);
    DAT_140762728 = 6;
    DAT_140808428 = (longlong *)FUN_1400ca748(0x30,&PTR_14062d8a0);
    local_res8 = 100000.0;
    iVar7 = 9;
    _DAT_140807fdc = 1.0 / ((1.0 - DAT_14075f82c) - DAT_14075f844);
    local_res10 = 0;
    _DAT_140807f5c = 1.0 / ((1.0 - DAT_14075f828) - DAT_14075f83c);
    if (0 < DAT_140762728) {
      local_128 = 9;
      auVar22 = sqrtpd(ZEXT816(0),ZEXT816(0x4000000000000000));
      local_120 = 0x90;
      lVar9 = 0;
      do {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = (longlong)iVar7;
        uVar3 = SUB168(ZEXT816(0x10) * auVar2,0);
        if (SUB168(ZEXT816(0x10) * auVar2,8) != 0) {
          uVar3 = 0xffffffffffffffff;
        }
        uVar3 = FUN_1400ca748(uVar3,&PTR_14062d8a0);
        fVar15 = 30.0 - DAT_140808174;
        *(undefined8 *)(lVar9 + (longlong)DAT_140808428) = uVar3;
        dVar18 = (double)FUN_14013ece0((double)fVar15 / 8.485281374238571);
        dVar19 = (double)FUN_14013ece0((double)(-8.0 - DAT_140808174) / 8.485281374238571);
        plVar1 = DAT_140808428;
        iVar14 = 0;
        dVar19 = (dVar19 + 1.0) * 0.5;
        fVar15 = (float)dVar19;
        if (0 < local_128) {
          lVar8 = 0;
          lVar10 = local_128;
          do {
            dVar20 = (double)FUN_140444dc0(((double)((fVar15 + fVar15) - 1.0) + 1.0) * 0.5);
            *(float *)(lVar8 + *(longlong *)(lVar9 + (longlong)plVar1)) =
                 (float)((dVar20 / auVar22._0_8_) * 8.485281374238571 + (double)DAT_140808174);
            lVar4 = *(longlong *)(lVar9 + (longlong)plVar1);
            if (*(float *)(lVar4 + lVar8) == -1e+38) {
              uVar16 = 0;
            }
            else {
              uVar16 = FUN_1405eca10();
            }
            *(undefined4 *)(lVar4 + 8 + lVar8) = uVar16;
            fVar17 = (float)FUN_1405eca10((float)iVar14 + 1.0);
            iVar14 = iVar14 + 1;
            *(float *)(*(longlong *)(lVar9 + (longlong)plVar1) + 0xc + lVar8) = local_res8 / fVar17;
            lVar8 = lVar8 + 0x10;
            fVar15 = (float)((double)fVar15 + ((dVar18 + 1.0) * 0.5 - dVar19) / (double)iVar7);
            if (0.9999 <= fVar15) {
              fVar15 = 0.9999;
            }
            lVar10 = lVar10 + -1;
          } while (lVar10 != 0);
        }
        lVar10 = 0;
        iVar7 = iVar7 + -1;
        lVar8 = (longlong)iVar7;
        if (3 < lVar8) {
          lVar4 = 0;
          lVar12 = 0x30;
          lVar11 = (lVar8 - 4U >> 2) + 1;
          lVar10 = lVar11 * 4;
          do {
            lVar4 = lVar4 + 0x40;
            lVar12 = lVar12 + 0x40;
            *(undefined4 *)(*(longlong *)(lVar9 + (longlong)plVar1) + -0x3c + lVar4) =
                 *(undefined4 *)(*(longlong *)(lVar9 + (longlong)plVar1) + -0x30 + lVar4);
            *(undefined4 *)(*(longlong *)(lVar9 + (longlong)plVar1) + -0x2c + lVar4) =
                 *(undefined4 *)(*(longlong *)(lVar9 + (longlong)plVar1) + -0x50 + lVar12);
            *(undefined4 *)(*(longlong *)(lVar9 + (longlong)plVar1) + -0x1c + lVar4) =
                 *(undefined4 *)(*(longlong *)(lVar9 + (longlong)plVar1) + -0x10 + lVar4);
            *(undefined4 *)(*(longlong *)(lVar9 + (longlong)plVar1) + -0xc + lVar4) =
                 *(undefined4 *)(*(longlong *)(lVar9 + (longlong)plVar1) + lVar4);
            lVar11 = lVar11 + -1;
          } while (lVar11 != 0);
        }
        if (lVar10 < lVar8) {
          lVar4 = lVar10 << 4;
          lVar8 = lVar8 - lVar10;
          do {
            lVar4 = lVar4 + 0x10;
            *(undefined4 *)(*(longlong *)(lVar9 + (longlong)plVar1) + -0xc + lVar4) =
                 *(undefined4 *)(*(longlong *)(lVar9 + (longlong)plVar1) + lVar4);
            lVar8 = lVar8 + -1;
          } while (lVar8 != 0);
        }
        dVar18 = (double)FUN_140444dc0(((double)((fVar15 + fVar15) - 1.0) + 1.0) * 0.5);
        plVar1 = (longlong *)(lVar9 + (longlong)plVar1);
        local_128 = local_128 + -1;
        local_res10 = local_res10 + 1;
        lVar9 = lVar9 + 8;
        *(float *)(*plVar1 + -0xc + local_120) =
             (float)((dVar18 / auVar22._0_8_) * 8.485281374238571 + (double)DAT_140808174);
        local_120 = local_120 + -0x10;
        local_res8 = local_res8 * 0.125;
      } while (local_res10 < DAT_140762728);
    }
    DAT_140808420 = FUN_1400ca748(0x50,&PTR_14062d8a0);
    dVar18 = (double)FUN_14013ece0(0x400974b2334f2345);
    dVar19 = (double)FUN_14013ece0(0xbff4bde6889f4c25);
    lVar9 = DAT_140808420;
    iVar7 = 0;
    dVar19 = (dVar19 + 1.0) * 0.5;
    fVar15 = (float)dVar19;
    auVar22 = sqrtpd(ZEXT816(0x4020f876ccdf6cda),ZEXT816(0x4000000000000000));
    dVar20 = auVar22._0_8_;
    pfVar6 = (float *)(DAT_140808420 + 0xc);
    do {
      dVar21 = (double)FUN_140444dc0(((double)((fVar15 + fVar15) - 1.0) + 1.0) * 0.5);
      fVar17 = (float)((dVar21 / dVar20) * 8.485281374238571 + 3.0);
      pfVar6[-3] = fVar17;
      if (fVar17 == -1e+38) {
        fVar17 = 0.0;
      }
      else {
        fVar17 = (float)FUN_1405eca10();
      }
      pfVar6[-1] = fVar17;
      fVar17 = (float)FUN_1405eca10((float)iVar7 + 1.0);
      iVar7 = iVar7 + 1;
      *pfVar6 = 100000.0 / fVar17;
      pfVar6 = pfVar6 + 4;
      fVar15 = (float)((double)fVar15 + ((dVar18 + 1.0) * 0.5 - dVar19) / 5.0);
      if (0.9999 <= fVar15) {
        fVar15 = 0.9999;
      }
    } while (iVar7 < 5);
    *(undefined4 *)(lVar9 + 4) = *(undefined4 *)(lVar9 + 0x10);
    *(undefined4 *)(lVar9 + 0x14) = *(undefined4 *)(lVar9 + 0x20);
    *(undefined4 *)(lVar9 + 0x24) = *(undefined4 *)(lVar9 + 0x30);
    *(undefined4 *)(lVar9 + 0x34) = *(undefined4 *)(lVar9 + 0x40);
    dVar18 = (double)FUN_140444dc0(((double)((fVar15 + fVar15) - 1.0) + 1.0) * 0.5);
    *(float *)(lVar9 + 0x44) = (float)((dVar18 / dVar20) * 8.485281374238571 + 3.0);
    DAT_140808418 = FUN_1400ca748(0x50,&PTR_14062d8a0);
    dVar18 = (double)FUN_14013ece0(0x400974b2334f2345);
    dVar19 = (double)FUN_14013ece0(0xbff4bde6889f4c25);
    lVar9 = DAT_140808418;
    dVar19 = (dVar19 + 1.0) * 0.5;
    pfVar6 = (float *)(DAT_140808418 + 0xc);
    fVar15 = (float)dVar19;
    do {
      dVar21 = (double)FUN_140444dc0(((double)((fVar15 + fVar15) - 1.0) + 1.0) * 0.5);
      fVar17 = (float)((dVar21 / dVar20) * 8.485281374238571 + 3.0);
      pfVar6[-3] = fVar17;
      if (fVar17 == -1e+38) {
        fVar17 = 0.0;
      }
      else {
        fVar17 = (float)FUN_1405eca10();
      }
      pfVar6[-1] = fVar17;
      fVar17 = (float)FUN_1405eca10((float)iVar13 + 1.0);
      iVar13 = iVar13 + 1;
      *pfVar6 = 100000.0 / fVar17;
      pfVar6 = pfVar6 + 4;
      fVar15 = (float)((double)fVar15 + ((dVar18 + 1.0) * 0.5 - dVar19) / 5.0);
      if (0.9999 <= fVar15) {
        fVar15 = 0.9999;
      }
    } while (iVar13 < 5);
    *(undefined4 *)(lVar9 + 4) = *(undefined4 *)(lVar9 + 0x10);
    *(undefined4 *)(lVar9 + 0x14) = *(undefined4 *)(lVar9 + 0x20);
    *(undefined4 *)(lVar9 + 0x24) = *(undefined4 *)(lVar9 + 0x30);
    *(undefined4 *)(lVar9 + 0x34) = *(undefined4 *)(lVar9 + 0x40);
    dVar18 = (double)FUN_140444dc0(((double)((fVar15 + fVar15) - 1.0) + 1.0) * 0.5);
    plVar1 = DAT_140808428;
    *(float *)(lVar9 + 0x44) = (float)((dVar18 / dVar20) * 8.485281374238571 + 3.0);
    DAT_14075ebb4 = *(undefined4 *)(*plVar1 + 8);
  }
  return;
}



/* 1401d8060  FUN_1401d8060  size=139 */

/* [analysis] engine; 139 bytes, 23 instrs, 2 branches; callers: 3, callees: 1 */

void FUN_1401d8060(float param_1)

{
  if (param_1 < DAT_14075f844) {
    FUN_140443fd0(0x41000000,0x40400000,0x40400000,0x42c80000);
    return;
  }
  if (param_1 < DAT_14075f840 + DAT_14075f844) {
    FUN_140443fd0(0x400e147b,0x3ec7ae14,0x3fb851ec,0x40400000);
    return;
  }
  FUN_140443fd0(0x3f800000,0x3f000000,0x3f0f5c29,0x3fb851ec);
  return;
}



/* 1401d8100  FUN_1401d8100  size=81 */

/* [analysis] engine; 81 bytes, 15 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1401d8100(double param_1,undefined8 param_2)

{
  double dVar1;
  
  dVar1 = (double)FUN_14015e060(param_2);
  FUN_1405ec200(0x4024000000000000,SUB84((((dVar1 / 0.4 + 5.0) - 4.83) + param_1) / 5.0,0));
  return;
}



/* 1401d81a0  FUN_1401d81a0  size=113 */

/* [analysis] engine; 113 bytes, 23 instrs, 2 branches; callers: 0, callees: 2 */

undefined8 FUN_1401d81a0(double param_1,ulonglong param_2)

{
  double dVar1;
  undefined8 uVar2;
  
  if (param_1 == -9.999999680285692e+37) {
    return 0;
  }
  dVar1 = (double)FUN_14015e060(param_2 & 0x7fffffffffffffff);
  uVar2 = FUN_1405ec200(0x4024000000000000,(((dVar1 * 5.0 - 5.0) + 4.83) - param_1) * 0.4);
  return uVar2;
}



/* 1401d8220  FUN_1401d8220  size=59 */

/* [analysis] engine; 59 bytes, 14 instrs, 1 branches; callers: 0, callees: 1 */

double FUN_1401d8220(double param_1)

{
  double dVar1;
  
  if (param_1 <= 0.0) {
    return 1e+38;
  }
  dVar1 = (double)FUN_14015e060();
  return 4.83 - dVar1 / 0.4;
}



/* 1401d8270  FUN_1401d8270  size=127 */

/* [analysis] engine; 127 bytes, 28 instrs, 1 branches; callers: 18, callees: 1 */

double FUN_1401d8270(double param_1,ulonglong param_2)

{
  double dVar1;
  double dVar2;
  
  if (param_1 <= 0.0) {
    return 1e+38;
  }
  dVar1 = (double)FUN_14015e060(param_2 & 0x7fffffffffffffff);
  dVar2 = (double)FUN_14015e060(param_1);
  return ((dVar1 * 5.0 - 5.0) + 4.83) - dVar2 / 0.4;
}



/* 1401d8300  FUN_1401d8300  size=135 */

/* [analysis] engine; 135 bytes, 30 instrs, 1 branches; callers: 6, callees: 1 */

float FUN_1401d8300(undefined8 param_1,ulonglong param_2)

{
  float fVar1;
  float fVar2;
  
  if ((float)param_1 <= 0.0) {
    return 1e+38;
  }
  fVar1 = (float)FUN_1405eb800(param_2 & 0x7fffffff7fffffff);
  fVar2 = (float)FUN_1405eb800(param_1);
  return ((fVar1 * 5.0 - 5.0) + 4.83) - fVar2 / 0.4;
}



/* 1401d8470  FUN_1401d8470  size=1276 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1276 bytes, 316 instrs, 53 branches; api: FUN_14014aa00; text: "Star "%s"
   suggesting spectral class "%S" instead of "%s" based on RadS..." "Star "%s" computing spectral
   class "%S" based on RadSol %g " "Star "%s" suggesting spectral class "%S" instead of "%s" based
   on Lumi..." "Star "%s" assigning spectral class "%S" based on Luminosity %g "; callers: 5,
   callees: 4 */

undefined8
FUN_1401d8470(float *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,char *param_5,
             char param_6)

{
  float fVar1;
  undefined8 uVar2;
  uint uVar3;
  float fVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  undefined1 auStackY_b8 [32];
  longlong local_78 [3];
  ulonglong local_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  fVar1 = param_1[9];
  uVar5 = (uint)fVar1 >> 0xb & 0xf;
  uVar3 = (uint)fVar1 >> 7 & 0xf;
  uVar7 = (uint)fVar1 & 0x7f;
  if (99 < uVar7) {
    uVar7 = 0x32;
  }
  if (uVar5 < 9) {
    iVar6 = uVar7 / 10 + uVar3 * 10;
    fVar4 = *param_1;
    if (fVar4 == -1e+38) {
      fVar4 = param_1[3];
      if (fVar4 == -1e+38) goto LAB_1401d88e7;
      if ((0x1b < iVar6 - 0x29U) || (fVar4 <= (float)(&DAT_140807fe0)[iVar6] * 1.5)) {
        uVar5 = 0x70;
      }
      else if (*(float *)(&DAT_140807e40 + (longlong)iVar6 * 4) * 0.5 < fVar4) {
        uVar5 = 0x10;
      }
      else {
        uVar5 = 0x50;
      }
      fVar4 = (float)((uVar3 | uVar5) << 7 | uVar7);
      param_1[9] = fVar4;
      if (((uint)fVar1 & 0x8000) != 0) {
        fVar4 = (float)((uint)fVar4 | 0x8000);
        param_1[9] = fVar4;
      }
      if (fVar4 != fVar1) {
        if ((*param_5 != '\0') && (*param_5 != '?')) {
          if (param_6 == '\0') goto LAB_1401d8645;
          FUN_1401dc7c0(param_1,local_78,0);
          FUN_14029dbb0(param_2,param_3);
          if (local_60 < 8) goto LAB_1401d8645;
          if ((0xfff < local_60 * 2 + 2) &&
             (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          goto LAB_1401d8640;
        }
        if (param_6 != '\0') {
          FUN_1401dc7c0(param_1,local_78,0);
          FUN_14029dbb0(param_2,param_3);
          if (7 < local_60) {
            if ((0xfff < local_60 * 2 + 2) &&
               (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            goto LAB_1401d88de;
          }
        }
      }
    }
    else {
      if (iVar6 - 10U < 0x3b) {
        if (uVar3 - 4 < 3) {
          iVar6 = iVar6 + -0x28;
          if (iVar6 < 0) {
            iVar6 = 0;
          }
          else if (0x1d < iVar6) {
            iVar6 = 0x1d;
          }
          if ((float)(&DAT_140807cc0)[iVar6] * 0.1 < fVar4) {
            if ((float)(&DAT_140807c40)[iVar6] * 0.1 < fVar4) {
              if (3 < uVar5) {
                uVar5 = 1;
              }
            }
            else if (1 < uVar5 - 4) {
              uVar5 = 5;
            }
          }
          else if (uVar5 < 6) goto LAB_1401d873f;
        }
      }
      else {
LAB_1401d873f:
        uVar5 = 7;
      }
      fVar4 = (float)((uVar3 | uVar5 << 4) << 7 | uVar7);
      param_1[9] = fVar4;
      if (((uint)fVar1 & 0x8000) != 0) {
        fVar4 = (float)((uint)fVar4 | 0x8000);
        param_1[9] = fVar4;
      }
      if (fVar4 != fVar1) {
        if ((*param_5 != '\0') && (*param_5 != '?')) {
          if (param_6 == '\0') goto LAB_1401d8645;
          FUN_1401dc7c0(param_1,local_78,0);
          FUN_14029dbb0(param_2,param_3);
          if (local_60 < 8) goto LAB_1401d8645;
          if ((0xfff < local_60 * 2 + 2) &&
             (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
LAB_1401d8640:
          thunk_FUN_14014aa00();
LAB_1401d8645:
          param_1[9] = fVar1;
          return 1;
        }
        if (param_6 != '\0') {
          FUN_1401dc7c0(param_1,local_78,0);
          FUN_14029dbb0(param_2,param_3);
          if (7 < local_60) {
            if ((0xfff < local_60 * 2 + 2) &&
               (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
LAB_1401d88de:
            thunk_FUN_14014aa00();
          }
        }
      }
    }
    uVar2 = 1;
  }
  else {
LAB_1401d88e7:
    uVar2 = 0;
  }
  return uVar2;
}



/* 1401d8980  FUN_1401d8980  size=901 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 901 bytes, 234 instrs, 28 branches; api: FUN_14014aa00; text: "Star "%s"
   changing spectral class "%s" to "%S" based on Luminosity %g " "Star "%s" computing spectral class
   "%S" based on Luminosity %g "; callers: 1, callees: 5 */

undefined8
FUN_1401d8980(float *param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,char *param_5,
             char param_6)

{
  float fVar1;
  char cVar2;
  int iVar3;
  float fVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  undefined1 auStackY_d8 [32];
  uint local_98;
  int local_94;
  int local_90;
  undefined4 local_8c;
  undefined8 local_88;
  longlong local_80 [3];
  ulonglong local_68;
  ulonglong local_60;
  
  local_60 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  fVar1 = param_1[9];
  uVar5 = (uint)fVar1 & 0x7800;
  if (0x57ff < uVar5) {
    return 0;
  }
  uVar7 = (uint)fVar1 & 0x7f;
  if (99 < uVar7) {
    uVar7 = 0x32;
  }
  local_8c = param_3;
  local_88 = param_4;
  cVar2 = FUN_1401d8d10(param_1,0,&local_90,&local_98);
  if ((cVar2 == '\0') && (cVar2 = FUN_1401d8d10(param_1,1,&local_90,&local_98), cVar2 == '\0')) {
    cVar2 = FUN_1401d8d10(param_1,2,&local_90,&local_98);
  }
  if (cVar2 == '\0') {
    uVar6 = (uint)fVar1 >> 7 & 0xf;
    if (0x4000 < uVar5) {
      if (uVar5 == 0x4800) {
        uVar6 = 6;
      }
      else {
        uVar6 = 4;
        if (uVar5 == 0x5000) {
          uVar6 = 0;
        }
      }
    }
    iVar3 = uVar7 / 10 + uVar6 * 10;
    if (iVar3 - 10U < 0x3b) {
      uVar5 = iVar3 - 0x28;
      if ((int)uVar5 < 0) {
        uVar5 = 0;
      }
      else if (0x1d < (int)uVar5) {
        uVar5 = 0x1d;
      }
      if ((float)(&DAT_140807cc0)[(int)uVar5] * 0.1 < *param_1) {
        local_90 = 1;
        if (*param_1 <= (float)(&DAT_140807c40)[(int)uVar5] * 0.1) {
          local_90 = 5;
        }
        if (local_98 == 0xf) {
          local_98 = uVar6;
        }
        goto LAB_1401d8b50;
      }
    }
    local_90 = 7;
    if (local_98 == 0xf) {
      local_98 = uVar6;
    }
  }
LAB_1401d8b50:
  fVar4 = (float)(((local_90 << 4 | local_98) << 7 | local_94 + uVar7 % 10) & 0xffff7fff);
  param_1[9] = fVar4;
  if (((uint)fVar1 >> 0xf & 1) != 0) {
    fVar4 = (float)((uint)fVar4 | 0x8000);
    param_1[9] = fVar4;
  }
  if ((param_6 != '\0') && (fVar4 != fVar1)) {
    if ((*param_5 == '\0') || (*param_5 == '?')) {
      FUN_1401dc7c0(param_1,local_80,0);
      FUN_14029dbb0(param_2,local_8c);
      if (local_68 < 8) {
        return 1;
      }
      if ((0xfff < local_68 * 2 + 2) &&
         (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    else {
      FUN_1401dc7c0(param_1,local_80,0);
      FUN_14029dbb0(param_2,local_8c);
      if (local_68 < 8) {
        return 1;
      }
      if ((0xfff < local_68 * 2 + 2) &&
         (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return 1;
}



/* 1401d8d10  FUN_1401d8d10  size=1335 */

/* [analysis] engine; 1335 bytes, 373 instrs, 124 branches; callers: 3, callees: 0 */

char FUN_1401d8d10(float *param_1,int param_2,undefined4 *param_3,int *param_4,int *param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  longlong lVar4;
  float *pfVar5;
  int iVar6;
  int iVar7;
  char cVar8;
  
  cVar8 = '\0';
  if (param_2 == 0) {
    iVar7 = 10;
    lVar4 = 10;
    do {
      if (cVar8 != '\0') goto LAB_1401d920f;
      fVar1 = *param_1;
      fVar2 = (float)(&DAT_140807d44)[lVar4];
      if ((((float)(&DAT_140807d40)[lVar4] <= fVar1) && (fVar1 < fVar2)) ||
         ((fVar2 <= fVar1 && (fVar1 < (float)(&DAT_140807d40)[lVar4])))) {
        cVar8 = '\x01';
        iVar7 = iVar7 + 1;
        goto LAB_1401d920f;
      }
      fVar3 = (float)(&DAT_140807d48)[lVar4];
      if (((fVar2 <= fVar1) && (fVar1 < fVar3)) || ((fVar3 <= fVar1 && (fVar1 < fVar2)))) {
        cVar8 = '\x01';
        iVar7 = iVar7 + 2;
        goto LAB_1401d920f;
      }
      fVar2 = (float)(&DAT_140807d4c)[lVar4];
      if (((fVar3 <= fVar1) && (fVar1 < fVar2)) || ((fVar2 <= fVar1 && (fVar1 < fVar3)))) {
        cVar8 = '\x01';
        iVar7 = iVar7 + 3;
        goto LAB_1401d920f;
      }
      fVar3 = (float)(&DAT_140807d50)[lVar4];
      if (((fVar2 <= fVar1) && (fVar1 < fVar3)) || ((fVar3 <= fVar1 && (fVar1 < fVar2)))) {
        cVar8 = '\x01';
        iVar7 = iVar7 + 4;
        goto LAB_1401d920f;
      }
      fVar2 = (float)(&DAT_140807d54)[lVar4];
      if (((fVar3 <= fVar1) && (fVar1 < fVar2)) || ((fVar2 <= fVar1 && (fVar1 < fVar3)))) {
        cVar8 = '\x01';
        iVar7 = iVar7 + 5;
        goto LAB_1401d920f;
      }
      fVar3 = (float)(&DAT_140807d58)[lVar4];
      if (((fVar2 <= fVar1) && (fVar1 < fVar3)) || ((fVar3 <= fVar1 && (fVar1 < fVar2)))) {
        cVar8 = '\x01';
        iVar7 = iVar7 + 6;
        goto LAB_1401d920f;
      }
      fVar2 = (float)(&DAT_140807d5c)[lVar4];
      if (((fVar3 <= fVar1) && (fVar1 < fVar2)) || ((fVar2 <= fVar1 && (fVar1 < fVar3)))) {
        cVar8 = '\x01';
        iVar7 = iVar7 + 7;
        goto LAB_1401d920f;
      }
      if (((fVar2 <= fVar1) && (fVar1 < (float)(&DAT_140807d60)[lVar4])) ||
         (((float)(&DAT_140807d60)[lVar4] <= fVar1 && (fVar1 < fVar2)))) {
        cVar8 = '\x01';
      }
      else {
        cVar8 = '\0';
      }
      iVar7 = iVar7 + 8;
      lVar4 = lVar4 + 8;
    } while (lVar4 < 0x5c);
    if (lVar4 < 99) {
      pfVar5 = (float *)(&DAT_140807d44 + lVar4);
      do {
        if (cVar8 != '\0') goto LAB_1401d920f;
        if (((pfVar5[-1] <= fVar1) && (fVar1 < *pfVar5)) ||
           ((*pfVar5 <= fVar1 && (fVar1 < pfVar5[-1])))) {
          cVar8 = '\x01';
        }
        else {
          cVar8 = '\0';
        }
        iVar7 = iVar7 + 1;
        pfVar5 = pfVar5 + 1;
      } while ((longlong)pfVar5 < 0x140807ed0);
    }
    if (cVar8 == '\0') {
      return '\0';
    }
LAB_1401d920f:
    *param_3 = 7;
    iVar6 = iVar7 / 10;
    *param_4 = iVar6;
  }
  else {
    if (param_2 != 1) {
      if (param_2 != 2) {
        return '\0';
      }
      iVar7 = 0;
      lVar4 = 0;
      do {
        if (cVar8 != '\0') goto LAB_1401d8f2e;
        fVar1 = *param_1;
        fVar2 = (float)(&DAT_140807c44)[lVar4];
        if ((((float)(&DAT_140807c40)[lVar4] <= fVar1) && (fVar1 < fVar2)) ||
           ((fVar2 <= fVar1 && (fVar1 < (float)(&DAT_140807c40)[lVar4])))) {
          cVar8 = '\x01';
          iVar7 = iVar7 + 1;
          goto LAB_1401d8f2e;
        }
        fVar3 = (float)(&DAT_140807c48)[lVar4];
        if (((fVar2 <= fVar1) && (fVar1 < fVar3)) || ((fVar3 <= fVar1 && (fVar1 < fVar2)))) {
          cVar8 = '\x01';
          iVar7 = iVar7 + 2;
          goto LAB_1401d8f2e;
        }
        fVar2 = (float)(&DAT_140807c4c)[lVar4];
        if (((fVar3 <= fVar1) && (fVar1 < fVar2)) || ((fVar2 <= fVar1 && (fVar1 < fVar3)))) {
          cVar8 = '\x01';
          iVar7 = iVar7 + 3;
          goto LAB_1401d8f2e;
        }
        fVar3 = (float)(&DAT_140807c50)[lVar4];
        if (((fVar2 <= fVar1) && (fVar1 < fVar3)) || ((fVar3 <= fVar1 && (fVar1 < fVar2)))) {
          cVar8 = '\x01';
          iVar7 = iVar7 + 4;
          goto LAB_1401d8f2e;
        }
        fVar2 = (float)(&DAT_140807c54)[lVar4];
        if (((fVar3 <= fVar1) && (fVar1 < fVar2)) || ((fVar2 <= fVar1 && (fVar1 < fVar3)))) {
          cVar8 = '\x01';
          iVar7 = iVar7 + 5;
          goto LAB_1401d8f2e;
        }
        fVar3 = (float)(&DAT_140807c58)[lVar4];
        if (((fVar2 <= fVar1) && (fVar1 < fVar3)) || ((fVar3 <= fVar1 && (fVar1 < fVar2)))) {
          cVar8 = '\x01';
          iVar7 = iVar7 + 6;
          goto LAB_1401d8f2e;
        }
        fVar2 = (float)(&DAT_140807c5c)[lVar4];
        if (((fVar3 <= fVar1) && (fVar1 < fVar2)) || ((fVar2 <= fVar1 && (fVar1 < fVar3)))) {
          cVar8 = '\x01';
          iVar7 = iVar7 + 7;
          goto LAB_1401d8f2e;
        }
        if (((fVar2 <= fVar1) && (fVar1 < (float)(&DAT_140807c60)[lVar4])) ||
           (((float)(&DAT_140807c60)[lVar4] <= fVar1 && (fVar1 < fVar2)))) {
          cVar8 = '\x01';
        }
        else {
          cVar8 = '\0';
        }
        iVar7 = iVar7 + 8;
        lVar4 = lVar4 + 8;
      } while (lVar4 < 0x16);
      if (lVar4 < 0x1d) {
        pfVar5 = (float *)(&DAT_140807c44 + lVar4);
        do {
          if (cVar8 != '\0') goto LAB_1401d8f2e;
          if (((pfVar5[-1] <= fVar1) && (fVar1 < *pfVar5)) ||
             ((*pfVar5 <= fVar1 && (fVar1 < pfVar5[-1])))) {
            cVar8 = '\x01';
          }
          else {
            cVar8 = '\0';
          }
          iVar7 = iVar7 + 1;
          pfVar5 = pfVar5 + 1;
        } while ((longlong)pfVar5 < 0x140807cb8);
      }
      if (cVar8 == '\0') {
        return '\0';
      }
LAB_1401d8f2e:
      *param_3 = 1;
      *param_4 = iVar7 / 10 + 4;
      *param_5 = (iVar7 % 10) * 10;
      return cVar8;
    }
    iVar7 = 0x14;
    pfVar5 = (float *)&DAT_140807d14;
    do {
      if (cVar8 != '\0') goto LAB_1401d8ff6;
      fVar1 = *param_1;
      fVar2 = *pfVar5;
      if (((pfVar5[-1] <= fVar1) && (fVar1 < fVar2)) || ((fVar2 <= fVar1 && (fVar1 < pfVar5[-1]))))
      {
        cVar8 = '\x01';
        iVar7 = iVar7 + 1;
        goto LAB_1401d8ff6;
      }
      fVar3 = pfVar5[1];
      if (((fVar2 <= fVar1) && (fVar1 < fVar3)) || ((fVar3 <= fVar1 && (fVar1 < fVar2)))) {
        cVar8 = '\x01';
        iVar7 = iVar7 + 2;
        goto LAB_1401d8ff6;
      }
      if (((fVar3 <= fVar1) && (fVar1 < pfVar5[2])) || ((pfVar5[2] <= fVar1 && (fVar1 < fVar3)))) {
        cVar8 = '\x01';
      }
      else {
        cVar8 = '\0';
      }
      pfVar5 = pfVar5 + 3;
      iVar7 = iVar7 + 3;
    } while ((longlong)pfVar5 < 0x140807d38);
    if (cVar8 == '\0') {
      return '\0';
    }
LAB_1401d8ff6:
    *param_3 = 5;
    iVar6 = iVar7 / 10;
    *param_4 = iVar6 + 4;
  }
  *param_5 = (iVar7 + iVar6 * -10) * 10;
  return cVar8;
}



/* 1401d9250  FUN_1401d9250  size=1335 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1335 bytes, 320 instrs, 64 branches; api: FUN_14014aa00; text: "Star "%s"
   computing spectral class "%S" based on MassSol %g " "Star "%s" computing spectral class "%S"
   based on RadSol %g " "Star "%s" computing spectral class "%S" abased on Temperature %g ";
   callers: 2, callees: 7 */

undefined8
FUN_1401d9250(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,char param_5
             )

{
  int iVar1;
  ulonglong uVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  undefined1 auStackY_98 [32];
  longlong local_68 [3];
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_98;
  fVar6 = *(float *)(param_1 + 0x10);
  if (fVar6 == -1e+38) {
    fVar6 = *(float *)(param_1 + 0xc);
    if (fVar6 == -1e+38) {
      if (*(float *)(param_1 + 8) == -1e+38) {
        return 0;
      }
      fVar6 = (float)FUN_1401dd880();
      if (0.0 < fVar6) {
        fVar6 = (float)FUN_1405eb800(fVar6);
        fVar6 = 4.83 - fVar6 / 0.4;
      }
      else {
        fVar6 = 1e+38;
      }
      FUN_1401da080(param_1,fVar6,0);
      if (param_5 == '\0') {
        return 1;
      }
      FUN_1401dc7c0(param_1,local_68,0);
      FUN_14029dbb0(param_2,param_3);
      if (local_50 < 8) {
        return 1;
      }
      if ((0xfff < local_50 * 2 + 2) &&
         (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    else {
      if (fVar6 <= DAT_140807fe0) {
        if (DAT_14080816c < fVar6) {
          uVar3 = 0;
          lVar5 = 0;
          uVar2 = 2;
          lVar4 = 4;
          do {
            fVar7 = (&DAT_140807fe0)[lVar5];
            iVar1 = (int)uVar2;
            if ((fVar6 <= fVar7) &&
               ((&DAT_140807fe0)[iVar1 - 1] <= fVar6 && fVar6 != (&DAT_140807fe0)[iVar1 - 1]))
            break;
            fVar7 = (float)(&DAT_140807fe4)[lVar5];
            if ((fVar6 <= fVar7) &&
               ((&DAT_140807fe0)[uVar2] <= fVar6 && fVar6 != (&DAT_140807fe0)[uVar2])) {
              uVar3 = uVar3 + 1;
              break;
            }
            fVar7 = *(float *)((longlong)&DAT_140807fe4 + lVar4);
            if ((fVar6 <= fVar7) &&
               ((&DAT_140807fe0)[iVar1 + 1] <= fVar6 && fVar6 != (&DAT_140807fe0)[iVar1 + 1])) {
              uVar3 = uVar3 + 2;
              break;
            }
            fVar7 = *(float *)((longlong)&DAT_140807fe8 + lVar4);
            if ((fVar6 <= fVar7) &&
               ((&DAT_140807fe0)[iVar1 + 2] <= fVar6 && fVar6 != (&DAT_140807fe0)[iVar1 + 2])) {
              uVar3 = uVar3 + 3;
              break;
            }
            fVar7 = *(float *)((longlong)&DAT_140807fec + lVar4);
            if ((fVar6 <= fVar7) &&
               ((&DAT_140807fe0)[iVar1 + 3] <= fVar6 && fVar6 != (&DAT_140807fe0)[iVar1 + 3])) {
              uVar3 = uVar3 + 4;
              break;
            }
            lVar5 = lVar5 + 5;
            lVar4 = lVar4 + 0x14;
            uVar3 = uVar3 + 5;
            uVar2 = (ulonglong)(iVar1 + 5U);
          } while (iVar1 + 5U < 0x66);
        }
        else {
          uVar3 = 99;
          fVar7 = DAT_14080816c;
        }
      }
      else {
        uVar3 = 0;
        fVar7 = -1e+38;
      }
      *(uint *)(param_1 + 0x24) = (uVar3 % 10) * 10 | (uVar3 / 10 | 0x70) << 7;
      if (param_5 == '\0') {
        return 1;
      }
      FUN_1401dc7c0(fVar7,local_68,0);
      FUN_14029dbb0(param_2,param_3);
      if (local_50 < 8) {
        return 1;
      }
      if ((0xfff < local_50 * 2 + 2) &&
         (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
  else {
    if (fVar6 <= DAT_140808280) {
      if (DAT_14080840c < fVar6) {
        uVar3 = 0;
        lVar5 = 0;
        uVar2 = 2;
        lVar4 = 4;
        do {
          fVar7 = (&DAT_140808280)[lVar5];
          iVar1 = (int)uVar2;
          if ((fVar6 <= fVar7) &&
             ((&DAT_140808280)[iVar1 - 1] <= fVar6 && fVar6 != (&DAT_140808280)[iVar1 - 1])) break;
          fVar7 = (float)(&DAT_140808284)[lVar5];
          if ((fVar6 <= fVar7) &&
             ((&DAT_140808280)[uVar2] <= fVar6 && fVar6 != (&DAT_140808280)[uVar2])) {
            uVar3 = uVar3 + 1;
            break;
          }
          fVar7 = *(float *)((longlong)&DAT_140808284 + lVar4);
          if ((fVar6 <= fVar7) &&
             ((&DAT_140808280)[iVar1 + 1] <= fVar6 && fVar6 != (&DAT_140808280)[iVar1 + 1])) {
            uVar3 = uVar3 + 2;
            break;
          }
          fVar7 = *(float *)((longlong)&DAT_140808288 + lVar4);
          if ((fVar6 <= fVar7) &&
             ((&DAT_140808280)[iVar1 + 2] <= fVar6 && fVar6 != (&DAT_140808280)[iVar1 + 2])) {
            uVar3 = uVar3 + 3;
            break;
          }
          fVar7 = *(float *)((longlong)&DAT_14080828c + lVar4);
          if ((fVar6 <= fVar7) &&
             ((&DAT_140808280)[iVar1 + 3] <= fVar6 && fVar6 != (&DAT_140808280)[iVar1 + 3])) {
            uVar3 = uVar3 + 4;
            break;
          }
          lVar5 = lVar5 + 5;
          lVar4 = lVar4 + 0x14;
          uVar3 = uVar3 + 5;
          uVar2 = (ulonglong)(iVar1 + 5U);
        } while (iVar1 + 5U < 0x66);
      }
      else {
        uVar3 = 99;
        fVar7 = DAT_14080840c;
      }
    }
    else {
      uVar3 = 0;
      fVar7 = -1e+38;
    }
    *(uint *)(param_1 + 0x24) = (uVar3 % 10) * 10 | (uVar3 / 10 | 0x70) << 7;
    if (param_5 == '\0') {
      return 1;
    }
    FUN_1401dc7c0(fVar7,local_68,0);
    FUN_14029dbb0(param_2,param_3);
    if (local_50 < 8) {
      return 1;
    }
    if ((0xfff < local_50 * 2 + 2) && (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_14014aa00();
  return 1;
}



/* 1401d9790  FUN_1401d9790  size=575 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 575 bytes, 135 instrs, 29 branches; api: FUN_14014aa00; text: "Star "%s" can't
   determine spectral class, default "%S" assigned " "Star "%s" spectral class estimated from
   luminosity, "%S" assigned "; callers: 2, callees: 4 */

void FUN_1401d9790(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                  float param_5,char param_6)

{
  undefined4 uVar1;
  undefined1 auStackY_78 [32];
  longlong local_48 [3];
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_78;
  if (param_5 == -1e+38) {
    *(undefined4 *)(param_1 + 0x24) = 0x3b14;
    if (param_6 == '\0') {
      return;
    }
    FUN_1401dc7c0(param_5,local_48,0);
    FUN_14029ddb0(param_2,param_3);
    if (local_30 < 8) {
      return;
    }
    if ((0xfff < local_30 * 2 + 2) && (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    if (param_5 <= 30000.0) {
      if (param_5 <= 25.0) {
        if (param_5 <= 5.0) {
          if (param_5 <= 1.5) {
            if (param_5 <= 0.6) {
              if (param_5 <= 0.08) {
                if (param_5 <= 0.00015) {
                  if (param_5 <= 1e-05) {
                    uVar1 = 0x3c94;
                    if (5e-07 < param_5) {
                      uVar1 = 0x3c32;
                    }
                    *(undefined4 *)(param_1 + 0x24) = uVar1;
                  }
                  else {
                    *(undefined4 *)(param_1 + 0x24) = 0x3bb2;
                  }
                }
                else {
                  *(undefined4 *)(param_1 + 0x24) = 0x3b32;
                }
              }
              else {
                *(undefined4 *)(param_1 + 0x24) = 0x3ab2;
              }
            }
            else {
              *(undefined4 *)(param_1 + 0x24) = 0x3a32;
            }
          }
          else {
            *(undefined4 *)(param_1 + 0x24) = 0x39b2;
          }
        }
        else {
          *(undefined4 *)(param_1 + 0x24) = 0x3932;
        }
      }
      else {
        *(undefined4 *)(param_1 + 0x24) = 0x38b2;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x24) = 0x3832;
    }
    if (param_6 == '\0') {
      return;
    }
    FUN_1401dc7c0(param_5,local_48,0);
    FUN_14029ddb0(param_2,param_3);
    if (local_30 < 8) {
      return;
    }
    if ((0xfff < local_30 * 2 + 2) && (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_14014aa00();
  return;
}



/* 1401d99e0  FUN_1401d99e0  size=93 */

/* [analysis] engine; 93 bytes, 24 instrs, 1 branches; callers: 0, callees: 3 */

void FUN_1401d99e0(undefined8 param_1)

{
  float fVar1;
  
  fVar1 = (float)FUN_1401dd880();
  if (fVar1 <= 0.0) {
    FUN_1401da080(param_1,0x7e967699,0);
    return;
  }
  fVar1 = (float)FUN_1405eb800(fVar1);
  FUN_1401da080(param_1,4.83 - fVar1 / 0.4,0);
  return;
}



/* 1401d9a50  FUN_1401d9a50  size=269 */

/* [analysis] engine; 269 bytes, 76 instrs, 19 branches; callers: 0, callees: 0 */

void FUN_1401d9a50(longlong param_1,float param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (param_2 <= DAT_140807fe0) {
    if (DAT_14080816c < param_2) {
      uVar2 = 0;
      lVar4 = 0;
      uVar1 = 2;
      lVar3 = 4;
      do {
        if ((param_2 <= (&DAT_140807fe0)[lVar4]) &&
           ((&DAT_140807fe0)[uVar1 - 1] <= param_2 && param_2 != (&DAT_140807fe0)[uVar1 - 1]))
        break;
        if ((param_2 <= (float)(&DAT_140807fe4)[lVar4]) &&
           ((&DAT_140807fe0)[uVar1] <= param_2 && param_2 != (&DAT_140807fe0)[uVar1])) {
          uVar2 = uVar2 + 1;
          break;
        }
        if ((param_2 <= *(float *)((longlong)&DAT_140807fe4 + lVar3)) &&
           ((&DAT_140807fe0)[uVar1 + 1] <= param_2 && param_2 != (&DAT_140807fe0)[uVar1 + 1])) {
          uVar2 = uVar2 + 2;
          break;
        }
        if ((param_2 <= *(float *)((longlong)&DAT_140807fe8 + lVar3)) &&
           ((&DAT_140807fe0)[uVar1 + 2] <= param_2 && param_2 != (&DAT_140807fe0)[uVar1 + 2])) {
          uVar2 = uVar2 + 3;
          break;
        }
        if ((param_2 <= *(float *)((longlong)&DAT_140807fec + lVar3)) &&
           ((&DAT_140807fe0)[uVar1 + 3] <= param_2 && param_2 != (&DAT_140807fe0)[uVar1 + 3])) {
          uVar2 = uVar2 + 4;
          break;
        }
        lVar4 = lVar4 + 5;
        lVar3 = lVar3 + 0x14;
        uVar2 = uVar2 + 5;
        uVar1 = uVar1 + 5;
      } while (uVar1 < 0x66);
    }
    else {
      uVar2 = 99;
    }
  }
  else {
    uVar2 = 0;
  }
  *(uint *)(param_1 + 0x24) = (uVar2 % 10) * 10 | (uVar2 / 10 | 0x70) << 7;
  return;
}



/* 1401d9b70  FUN_1401d9b70  size=269 */

/* [analysis] engine; 269 bytes, 76 instrs, 19 branches; callers: 0, callees: 0 */

void FUN_1401d9b70(longlong param_1,float param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (param_2 <= DAT_140807d40) {
    if (DAT_140807ecc < param_2) {
      uVar2 = 0;
      lVar4 = 0;
      uVar1 = 2;
      lVar3 = 4;
      do {
        if ((param_2 <= (&DAT_140807d40)[lVar4]) &&
           ((&DAT_140807d40)[uVar1 - 1] <= param_2 && param_2 != (&DAT_140807d40)[uVar1 - 1]))
        break;
        if ((param_2 <= (float)(&DAT_140807d44)[lVar4]) &&
           ((&DAT_140807d40)[uVar1] <= param_2 && param_2 != (&DAT_140807d40)[uVar1])) {
          uVar2 = uVar2 + 1;
          break;
        }
        if ((param_2 <= *(float *)((longlong)&DAT_140807d44 + lVar3)) &&
           ((&DAT_140807d40)[uVar1 + 1] <= param_2 && param_2 != (&DAT_140807d40)[uVar1 + 1])) {
          uVar2 = uVar2 + 2;
          break;
        }
        if ((param_2 <= *(float *)((longlong)&DAT_140807d48 + lVar3)) &&
           ((&DAT_140807d40)[uVar1 + 2] <= param_2 && param_2 != (&DAT_140807d40)[uVar1 + 2])) {
          uVar2 = uVar2 + 3;
          break;
        }
        if ((param_2 <= *(float *)((longlong)&DAT_140807d4c + lVar3)) &&
           ((&DAT_140807d40)[uVar1 + 3] <= param_2 && param_2 != (&DAT_140807d40)[uVar1 + 3])) {
          uVar2 = uVar2 + 4;
          break;
        }
        lVar4 = lVar4 + 5;
        lVar3 = lVar3 + 0x14;
        uVar2 = uVar2 + 5;
        uVar1 = uVar1 + 5;
      } while (uVar1 < 0x66);
    }
    else {
      uVar2 = 99;
    }
  }
  else {
    uVar2 = 0;
  }
  *(uint *)(param_1 + 0x24) = (uVar2 % 10) * 10 | (uVar2 / 10 | 0x70) << 7;
  return;
}



/* 1401d9c90  FUN_1401d9c90  size=269 */

/* [analysis] engine; 269 bytes, 76 instrs, 19 branches; callers: 0, callees: 0 */

void FUN_1401d9c90(longlong param_1,float param_2)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (param_2 <= DAT_140808280) {
    if (DAT_14080840c < param_2) {
      uVar2 = 0;
      lVar4 = 0;
      uVar1 = 2;
      lVar3 = 4;
      do {
        if ((param_2 <= (&DAT_140808280)[lVar4]) &&
           ((&DAT_140808280)[uVar1 - 1] <= param_2 && param_2 != (&DAT_140808280)[uVar1 - 1]))
        break;
        if ((param_2 <= (float)(&DAT_140808284)[lVar4]) &&
           ((&DAT_140808280)[uVar1] <= param_2 && param_2 != (&DAT_140808280)[uVar1])) {
          uVar2 = uVar2 + 1;
          break;
        }
        if ((param_2 <= *(float *)((longlong)&DAT_140808284 + lVar3)) &&
           ((&DAT_140808280)[uVar1 + 1] <= param_2 && param_2 != (&DAT_140808280)[uVar1 + 1])) {
          uVar2 = uVar2 + 2;
          break;
        }
        if ((param_2 <= *(float *)((longlong)&DAT_140808288 + lVar3)) &&
           ((&DAT_140808280)[uVar1 + 2] <= param_2 && param_2 != (&DAT_140808280)[uVar1 + 2])) {
          uVar2 = uVar2 + 3;
          break;
        }
        if ((param_2 <= *(float *)((longlong)&DAT_14080828c + lVar3)) &&
           ((&DAT_140808280)[uVar1 + 3] <= param_2 && param_2 != (&DAT_140808280)[uVar1 + 3])) {
          uVar2 = uVar2 + 4;
          break;
        }
        lVar4 = lVar4 + 5;
        lVar3 = lVar3 + 0x14;
        uVar2 = uVar2 + 5;
        uVar1 = uVar1 + 5;
      } while (uVar1 < 0x66);
    }
    else {
      uVar2 = 99;
    }
  }
  else {
    uVar2 = 0;
  }
  *(uint *)(param_1 + 0x24) = (uVar2 % 10) * 10 | (uVar2 / 10 | 0x70) << 7;
  return;
}



/* 1401d9db0  FUN_1401d9db0  size=65 */

/* [analysis] engine; 65 bytes, 14 instrs, 2 branches; callers: 1, callees: 2 */

undefined8 FUN_1401d9db0(void)

{
  float fVar1;
  undefined8 uVar2;
  
  fVar1 = (float)FUN_1401d9e00();
  if (fVar1 == -1e+38) {
    return 0;
  }
  uVar2 = FUN_1405eca10(0x41200000,(4.83 - fVar1) * 0.4);
  return uVar2;
}



/* 1401d9e00  FUN_1401d9e00  size=563 */

/* [analysis] engine; 563 bytes, 129 instrs, 20 branches; callers: 11, callees: 0 */

float FUN_1401d9e00(longlong param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  ulonglong uVar4;
  uint uVar5;
  float fVar6;
  float fVar7;
  
  uVar3 = *(uint *)(param_1 + 0x24);
  uVar5 = uVar3 & 0x7f;
  uVar2 = uVar3 >> 0xb & 0xf;
  uVar3 = uVar3 >> 7 & 0xf;
  uVar4 = (ulonglong)uVar3;
  if (99 < uVar5) {
    uVar5 = 0x32;
  }
  if (uVar2 < 0xb) {
    if (uVar2 == 0) {
      fVar7 = -8.0;
switchD_1401d9e73_caseD_0:
      if (uVar3 < 3) {
        uVar3 = 3;
      }
      else if (6 < uVar3) {
        uVar3 = 6;
      }
      return ((float)(&DAT_140676330)[uVar3 - 2] - (float)(&DAT_140676330)[uVar3 - 3]) * 0.01 *
             (float)uVar5 + (float)(&DAT_140676330)[uVar3 - 3] + fVar7;
    }
    if (uVar2 == 1) {
      fVar7 = -6.0;
      goto switchD_1401d9e73_caseD_0;
    }
    if (uVar2 == 3) {
      fVar7 = -5.0;
      goto switchD_1401d9e73_caseD_0;
    }
    if (uVar2 == 4) {
      fVar7 = -2.0;
      goto switchD_1401d9e73_caseD_0;
    }
    fVar7 = 0.0;
    switch(uVar2) {
    default:
      goto switchD_1401d9e73_caseD_0;
    case 2:
    case 0xb:
    case 0xc:
    case 0xd:
    case 0xe:
      goto switchD_1401d9e73_caseD_2;
    case 6:
      if (6 < uVar3) {
        uVar4 = 6;
      }
      fVar7 = *(float *)(&DAT_140676308 + uVar4 * 4);
      fVar6 = *(float *)(&DAT_140676308 + (ulonglong)((int)uVar4 + 1) * 4);
      break;
    case 7:
      goto switchD_1401d9e73_caseD_7;
    case 8:
      if (6 < uVar3) {
        uVar4 = 6;
      }
      fVar7 = *(float *)(&DAT_1406762e8 + uVar4 * 4);
      fVar6 = *(float *)(&DAT_1406762e8 + (ulonglong)((int)uVar4 + 1) * 4);
      break;
    case 9:
      return (1.5 - (float)uVar5 * 0.015) - 2.0;
    case 10:
      return (float)uVar5 * 0.08 - 10.0;
    case 0xf:
      return 5.0;
    }
  }
  else {
    if (uVar2 == 0xb) {
      if (uVar3 == 0xc) {
        return 18.0;
      }
      if ((uVar3 != 0xd) && (uVar3 != 0xe)) {
        iVar1 = (int)((ulonglong)uVar5 / 10);
        return (float)(uVar5 + iVar1 * -10) *
               (*(float *)(&UNK_1406762b8 + (ulonglong)(iVar1 + 1) * 4) -
               *(float *)(&UNK_1406762b8 + ((ulonglong)uVar5 / 10) * 4)) * 0.1 +
               *(float *)(&UNK_1406762b8 + ((ulonglong)uVar5 / 10) * 4);
      }
switchD_1401d9e73_caseD_2:
      return -1e+38;
    }
    if (uVar2 != 0xc) {
      return -1e+38;
    }
    if (uVar3 == 0xf) {
      return -1e+38;
    }
switchD_1401d9e73_caseD_7:
    fVar7 = (float)(&DAT_140676350)[uVar4];
    fVar6 = (float)(&DAT_140676350)[uVar3 + 1];
  }
  return (fVar6 - fVar7) * 0.01 * (float)uVar5 + fVar7;
}



/* 1401da080  FUN_1401da080  size=1053 */

/* [analysis] engine; 1053 bytes, 261 instrs, 52 branches; callers: 10, callees: 0 */

void FUN_1401da080(longlong param_1,float param_2,int param_3)

{
  float *pfVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  uint local_res18;
  
  if (param_3 != 0) {
    if (param_3 != 1) {
      if (param_3 == 2) {
        uVar3 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        uVar5 = uVar3 * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar5;
        local_res18 = uVar3 % 6;
        uVar3 = 0xb;
        uVar5 = uVar5 % 100;
      }
      else {
        uVar3 = local_res18;
        uVar5 = local_res18;
      }
      goto LAB_1401da480;
    }
    if (param_2 < -3.0) {
      uVar5 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      fVar7 = (float)uVar5 * 2.3283064e-10;
      if (0.05 <= fVar7) {
        if (0.3 <= fVar7) {
          uVar3 = (0.62 <= fVar7) + 2;
        }
        else {
          uVar3 = 1;
        }
      }
      else {
        uVar3 = 0;
      }
      uVar6 = uVar5 * 0x19660d + 0x3c6ef35f;
      uVar5 = uVar6 * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar5;
      local_res18 = uVar6 % 7;
      uVar5 = uVar5 % 100;
      goto LAB_1401da480;
    }
    if (-7.0 <= param_2) {
      if (-6.0 <= param_2) {
        if (-5.5 <= param_2) {
          if (-5.0 <= param_2) {
            uVar3 = (-3.0 <= param_2) + 4;
          }
          else {
            uVar3 = 3;
          }
        }
        else {
          uVar3 = 2;
        }
      }
      else {
        uVar3 = 1;
      }
    }
    else {
      uVar3 = 0;
    }
    iVar4 = 0;
    pfVar1 = (float *)&DAT_140676330;
    do {
      if (*pfVar1 <= param_2 && param_2 != *pfVar1) break;
      iVar4 = iVar4 + 1;
      pfVar1 = pfVar1 + 1;
    } while ((longlong)pfVar1 < 0x140676344);
    if (iVar4 != 0) {
      if (iVar4 == 5) {
        local_res18 = 6;
        uVar5 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar5;
        uVar5 = uVar5 % 100;
      }
      else {
        local_res18 = iVar4 + 2;
        fVar8 = (param_2 - (float)(&DAT_140676330)[iVar4]) /
                (*(float *)(&DAT_14067632c + (longlong)iVar4 * 4) - (float)(&DAT_140676330)[iVar4]);
        fVar7 = 0.0;
        if ((0.0 <= fVar8) && (fVar7 = 1.0, fVar8 <= 1.0)) {
          fVar7 = fVar8;
        }
        uVar5 = (uint)(longlong)(fVar7 * 100.0);
      }
      goto LAB_1401da480;
    }
  }
  iVar4 = 0;
  lVar2 = 0;
  do {
    if (param_2 < (float)(&DAT_140676350)[lVar2]) goto LAB_1401da3cf;
    if (param_2 < (float)(&DAT_140676354)[lVar2]) {
      iVar4 = iVar4 + 1;
      goto LAB_1401da3cf;
    }
    if (param_2 < (float)(&DAT_140676358)[lVar2]) {
      iVar4 = iVar4 + 2;
      goto LAB_1401da3cf;
    }
    if (param_2 < (float)(&DAT_14067635c)[lVar2]) {
      iVar4 = iVar4 + 3;
      goto LAB_1401da3cf;
    }
    if (param_2 < (float)(&DAT_140676360)[lVar2]) {
      iVar4 = iVar4 + 4;
      goto LAB_1401da3cf;
    }
    if (param_2 < (float)(&DAT_140676364)[lVar2]) {
      iVar4 = iVar4 + 5;
      goto LAB_1401da3cf;
    }
    if (param_2 < (float)(&DAT_140676368)[lVar2]) {
      iVar4 = iVar4 + 6;
      goto LAB_1401da3cf;
    }
    if (param_2 < (float)(&DAT_14067636c)[lVar2]) {
      iVar4 = iVar4 + 7;
      goto LAB_1401da3cf;
    }
    iVar4 = iVar4 + 8;
    lVar2 = lVar2 + 8;
  } while (lVar2 < 4);
  if (lVar2 < 0xb) {
    pfVar1 = (float *)(&DAT_140676350 + lVar2);
    do {
      if (param_2 < *pfVar1) break;
      iVar4 = iVar4 + 1;
      pfVar1 = pfVar1 + 1;
    } while ((longlong)pfVar1 < 0x14067637c);
  }
LAB_1401da3cf:
  if (iVar4 == 0) {
    uVar5 = 0x32;
    local_res18 = 0;
LAB_1401da439:
    uVar3 = 6;
    uVar6 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar6;
    if (uVar6 % 100 < 5) goto LAB_1401da480;
  }
  else if (iVar4 == 0xb) {
    uVar5 = 99;
    local_res18 = 9;
  }
  else {
    local_res18 = iVar4 - 1;
    fVar8 = (param_2 - *(float *)(&DAT_14067634c + (longlong)iVar4 * 4)) /
            ((float)(&DAT_140676350)[iVar4] - *(float *)(&DAT_14067634c + (longlong)iVar4 * 4));
    fVar7 = 0.0;
    if ((0.0 <= fVar8) && (fVar7 = 1.0, fVar8 <= 1.0)) {
      fVar7 = fVar8;
    }
    uVar5 = (uint)(longlong)(fVar7 * 100.0);
    if (local_res18 < 5) goto LAB_1401da439;
  }
  uVar3 = 7;
LAB_1401da480:
  *(uint *)(param_1 + 0x24) = (uVar3 << 4 | local_res18) << 7 | uVar5;
  return;
}



/* 1401da560  FUN_1401da560  size=1867 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1867 bytes, 502 instrs, 128 branches; api: FUN_14014aa00; callers: 7, callees:
   3 */

ulonglong FUN_1401da560(longlong param_1,longlong param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  byte bVar8;
  int iVar9;
  int iVar10;
  longlong ****pppplVar11;
  longlong ****pppplVar12;
  int *piVar13;
  longlong ****pppplVar14;
  char *pcVar15;
  undefined1 auStackY_78 [32];
  longlong ****local_40 [2];
  ulonglong local_30;
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_78;
  *(uint *)(param_1 + 0x24) = *(uint *)(param_1 + 0x24) | 0x7fff;
  if (*(int *)(param_2 + 0x10) == 0) {
    return local_20 & 0xffffffffffffff00;
  }
  iVar3 = 0xf;
  iVar9 = 0xf;
  FUN_14001a730();
  iVar10 = 0;
  if (local_30 != 0) {
    lVar6 = 0;
    do {
      pppplVar12 = (longlong ****)local_40;
      if (0xf < local_28) {
        pppplVar12 = local_40[0];
      }
      cVar1 = *(char *)(lVar6 + (longlong)pppplVar12);
      cVar2 = cVar1 + -0x20;
      if (0x19 < (byte)(cVar1 + 0x9fU)) {
        cVar2 = cVar1;
      }
      pppplVar12 = (longlong ****)local_40;
      if (0xf < local_28) {
        pppplVar12 = local_40[0];
      }
      iVar10 = iVar10 + 1;
      *(char *)(lVar6 + (longlong)pppplVar12) = cVar2;
      lVar6 = lVar6 + 1;
    } while ((ulonglong)(longlong)iVar10 < local_30);
  }
  pppplVar12 = (longlong ****)local_40;
  if (0xf < local_28) {
    pppplVar12 = local_40[0];
  }
  uVar7 = 3;
  bVar8 = (byte)local_30;
  pppplVar11 = pppplVar12;
  switch(*(char *)pppplVar12) {
  case 'A':
switchD_1401da662_caseD_41:
    iVar9 = iVar3;
    uVar7 = 2;
    break;
  case 'B':
    iVar9 = iVar3;
    if (*(char *)((longlong)pppplVar12 + 1) != 'L') {
switchD_1401da763_caseD_42:
      uVar7 = 1;
      break;
    }
    pppplVar12 = (longlong ****)local_40;
    if (0xf < local_28) {
      pppplVar12 = local_40[0];
    }
    if (local_30 == 9) {
      lVar6 = (longlong)*pppplVar12 + -0x4c4f484b43414c42;
      if (lVar6 == 0) {
        lVar6 = (ulonglong)*(byte *)(pppplVar12 + 1) - 0x45;
      }
      if (lVar6 == 0) {
        *(undefined4 *)(param_1 + 0x24) = 0x5e80;
        bVar8 = 1;
        goto LAB_1401dac38;
      }
    }
    goto switchD_1401da662_caseD_45;
  case 'C':
    if (*(char *)((longlong)pppplVar12 + 1) != '-') goto switchD_1401da662_caseD_52;
    cVar1 = *(char *)((longlong)pppplVar12 + 2);
    pppplVar11 = (longlong ****)((longlong)pppplVar12 + 2);
    iVar9 = 9;
    iVar3 = iVar9;
    if (cVar1 == 'H') {
      pppplVar12 = (longlong ****)((longlong)pppplVar12 + 3);
      if (*(char *)pppplVar12 == 'D') goto switchD_1401da662_caseD_4c;
      uVar7 = 6;
    }
    else {
      if (cVar1 == 'J') goto switchD_1401da662_caseD_4b;
      if (cVar1 == 'N') goto switchD_1401da662_caseD_47;
      uVar7 = 3;
      if (cVar1 != 'R') {
        pppplVar11 = (longlong ****)((longlong)pppplVar12 + 1);
      }
    }
    break;
  case 'D':
    pppplVar11 = (longlong ****)((longlong)pppplVar12 + 1);
    pppplVar14 = pppplVar11;
    switch(*(char *)((longlong)pppplVar12 + 1)) {
    case 'A':
      cVar1 = *(char *)((longlong)pppplVar12 + 2);
      pppplVar14 = (longlong ****)((longlong)pppplVar12 + 2);
      if (cVar1 == 'B') {
        uVar7 = 7;
      }
      else if (cVar1 == 'O') {
        uVar7 = 8;
      }
      else if (cVar1 == 'Z') {
        uVar7 = 9;
      }
      else {
        uVar7 = 0;
        pppplVar14 = pppplVar11;
      }
      break;
    case 'B':
      uVar7 = 1;
      if (*(char *)((longlong)pppplVar12 + 2) == 'Z') {
        uVar7 = 10;
        pppplVar12 = pppplVar11;
      }
      pppplVar14 = (longlong ****)((longlong)pppplVar12 + 1);
      break;
    case 'C':
      uVar7 = 5;
      break;
    default:
      goto switchD_1401da662_caseD_45;
    case 'O':
      uVar7 = 2;
      break;
    case 'Q':
      uVar7 = 3;
      break;
    case 'X':
      uVar7 = 6;
      break;
    case 'Z':
      uVar7 = 4;
    }
    if ((byte)(*(char *)((longlong)pppplVar14 + 1) - 0x30U) < 10) {
      iVar3 = *(char *)((longlong)pppplVar14 + 1) * 10;
      uVar5 = iVar3 - 0x1e0;
      if ((*(char *)((longlong)pppplVar14 + 2) == '.') &&
         ((byte)(*(char *)((longlong)pppplVar14 + 3) - 0x30U) < 10)) {
        uVar5 = iVar3 + -0x210 + (int)*(char *)((longlong)pppplVar14 + 3);
      }
    }
    else {
      uVar5 = 0x7f;
    }
    bVar8 = 1;
    *(uint *)(param_1 + 0x24) = (uVar7 | 0xb0) << 7 | uVar5;
    goto LAB_1401dac38;
  default:
    goto switchD_1401da662_caseD_45;
  case 'F':
    goto switchD_1401da662_caseD_46;
  case 'G':
switchD_1401da662_caseD_47:
    iVar9 = iVar3;
    uVar7 = 4;
    break;
  case 'K':
switchD_1401da662_caseD_4b:
    iVar9 = iVar3;
    uVar7 = 5;
    break;
  case 'L':
switchD_1401da662_caseD_4c:
    iVar9 = iVar3;
    uVar7 = 7;
    pppplVar11 = pppplVar12;
    break;
  case 'M':
    if (*(char *)((longlong)pppplVar12 + 1) == 'S') {
      uVar7 = 0;
      iVar9 = 9;
      pppplVar11 = (longlong ****)((longlong)pppplVar12 + 1);
    }
    else {
      uVar7 = 6;
    }
    break;
  case 'N':
    if (*(char *)((longlong)pppplVar12 + 1) != 'E') {
      iVar3 = 9;
      goto switchD_1401da662_caseD_47;
    }
    pppplVar12 = (longlong ****)local_40;
    if (0xf < local_28) {
      pppplVar12 = local_40[0];
    }
    if (local_30 == 7) {
      iVar3 = *(int *)pppplVar12 + -0x5455454e;
      if ((iVar3 == 0) && (iVar3 = *(ushort *)((longlong)pppplVar12 + 4) - 0x4f52, iVar3 == 0)) {
        iVar3 = *(byte *)((longlong)pppplVar12 + 6) - 0x4e;
      }
      if (iVar3 == 0) {
        *(undefined4 *)(param_1 + 0x24) = 0x5e00;
        bVar8 = 1;
        goto LAB_1401dac38;
      }
    }
    goto switchD_1401da662_caseD_45;
  case 'O':
switchD_1401da662_caseD_4f:
    iVar9 = iVar3;
    uVar7 = 0;
    break;
  case 'P':
    pppplVar12 = (longlong ****)local_40;
    if (0xf < local_28) {
      pppplVar12 = local_40[0];
    }
    if ((local_30 == 1) && (*(char *)pppplVar12 == 'P')) {
LAB_1401dac2b:
      *(undefined4 *)(param_1 + 0x24) = 0xe7ff;
      bVar8 = 1;
      goto LAB_1401dac38;
    }
    pppplVar12 = (longlong ****)local_40;
    if (0xf < local_28) {
      pppplVar12 = local_40[0];
    }
    if (local_30 == 7) {
      iVar3 = *(int *)pppplVar12 + -0x4e414c50;
      if ((iVar3 == 0) && (iVar3 = *(ushort *)((longlong)pppplVar12 + 4) - 0x4d45, iVar3 == 0)) {
        iVar3 = *(byte *)((longlong)pppplVar12 + 6) - 0x4f;
      }
      if (iVar3 == 0) goto LAB_1401dac2b;
    }
    goto switchD_1401da662_caseD_45;
  case 'Q':
    pppplVar12 = (longlong ****)local_40;
    if (0xf < local_28) {
      pppplVar12 = local_40[0];
    }
    if ((local_30 == 1) && (*(char *)pppplVar12 == 'Q')) {
      *(undefined4 *)(param_1 + 0x24) = 0x5e00;
      goto LAB_1401dac38;
    }
    goto switchD_1401da662_caseD_45;
  case 'R':
switchD_1401da662_caseD_52:
    iVar3 = 9;
    goto switchD_1401da662_caseD_46;
  case 'S':
    pppplVar11 = (longlong ****)((longlong)pppplVar12 + 1);
    if (*(char *)((longlong)pppplVar12 + 1) == 'C') {
      iVar3 = 9;
      goto switchD_1401da662_caseD_41;
    }
    if (*(char *)((longlong)pppplVar12 + 1) == 'D') {
      pcVar15 = (char *)((longlong)pppplVar12 + 2);
      pppplVar11 = (longlong ****)((longlong)pppplVar12 + 2);
      uVar7 = 8;
      iVar9 = 8;
      pppplVar12 = pppplVar11;
      iVar3 = iVar9;
      switch(*pcVar15) {
      case 'A':
        goto switchD_1401da662_caseD_41;
      case 'B':
        goto switchD_1401da763_caseD_42;
      default:
        goto switchD_1401da662_caseD_45;
      case 'F':
        goto switchD_1401da662_caseD_46;
      case 'G':
        goto switchD_1401da662_caseD_47;
      case 'K':
        goto switchD_1401da662_caseD_4b;
      case 'L':
        goto switchD_1401da662_caseD_4c;
      case 'M':
        uVar7 = 6;
        break;
      case 'O':
        goto switchD_1401da662_caseD_4f;
      case 'T':
        break;
      case 'Y':
        goto switchD_1401da662_caseD_59;
      }
    }
    else {
      iVar9 = 9;
      uVar7 = 1;
      pppplVar11 = pppplVar12;
    }
    break;
  case 'T':
    uVar7 = 8;
    break;
  case 'W':
    cVar1 = *(char *)((longlong)pppplVar12 + 1);
    pcVar15 = (char *)((longlong)pppplVar12 + 1);
    if (cVar1 == 'C') {
      uVar7 = 2;
LAB_1401da9e7:
      iVar3 = 10;
    }
    else if (cVar1 == 'D') {
      iVar3 = 0xb;
      uVar7 = 0xb;
    }
    else {
      if (cVar1 != 'N') {
        if (cVar1 == 'O') {
          if (*(char *)((longlong)pppplVar12 + 2) != 'R') goto LAB_1401da9e7;
          pppplVar12 = (longlong ****)local_40;
          if (0xf < local_28) {
            pppplVar12 = local_40[0];
          }
          if ((local_30 == 8) && (*pppplVar12 == (longlong ***)0x454c4f484d524f57)) {
            *(undefined4 *)(param_1 + 0x24) = 0x5f00;
            bVar8 = 1;
            goto LAB_1401dac38;
          }
        }
        goto switchD_1401da662_caseD_45;
      }
      iVar3 = 10;
      if (*(char *)((longlong)pppplVar12 + 2) == 'C') {
        uVar7 = 1;
        pcVar15 = (char *)((longlong)pppplVar12 + 2);
      }
      else {
        uVar7 = 0;
      }
    }
    if ((byte)(pcVar15[1] - 0x30U) < 10) {
      uVar5 = pcVar15[1] * 10 - 0x1e0;
      if ((byte)(pcVar15[2] - 0x30U) < 10) {
        iVar9 = (uVar5 + (int)pcVar15[2]) * 10;
        uVar4 = iVar9 - 0x1e0;
        if (pcVar15[3] == '.') {
          if ((byte)(pcVar15[4] - 0x30U) < 10) {
            uVar4 = iVar9 + -0x210 + (int)pcVar15[4];
          }
          uVar5 = 0x7f;
          if (uVar4 < 0x6f) {
            uVar5 = uVar4;
          }
        }
        else {
          uVar5 = 0x7f;
          if (uVar4 < 0x6f) {
            uVar5 = uVar4;
          }
        }
      }
    }
    else {
      uVar5 = 0x7f;
    }
    bVar8 = 1;
    *(uint *)(param_1 + 0x24) = (iVar3 << 4 | uVar7) << 7 | uVar5;
    goto LAB_1401dac38;
  case 'X':
    pppplVar12 = (longlong ****)local_40;
    if (0xf < local_28) {
      pppplVar12 = local_40[0];
    }
    if ((local_30 == 1) && (*(char *)pppplVar12 == 'X')) {
      *(undefined4 *)(param_1 + 0x24) = 0x5e80;
      goto LAB_1401dac38;
    }
    goto switchD_1401da662_caseD_45;
  case 'Y':
switchD_1401da662_caseD_59:
    iVar9 = iVar3;
    uVar7 = 9;
    break;
  case 'Z':
    pppplVar12 = (longlong ****)local_40;
    if (0xf < local_28) {
      pppplVar12 = local_40[0];
    }
    if ((local_30 == 1) && (*(char *)pppplVar12 == 'Z')) {
      *(undefined4 *)(param_1 + 0x24) = 0x5f00;
      goto LAB_1401dac38;
    }
    goto switchD_1401da662_caseD_45;
  }
switchD_1401da763_caseD_54:
  cVar1 = *(char *)((longlong)pppplVar11 + 1);
  iVar3 = (int)cVar1;
  piVar13 = (int *)((longlong)pppplVar11 + 1);
  if ((cVar1 < '0') || ('9' < cVar1)) {
    uVar5 = 0x7f;
  }
  else {
    piVar13 = (int *)((longlong)pppplVar11 + 2);
    uVar5 = iVar3 * 10 - 0x1e0;
    cVar1 = *(char *)piVar13;
    if (cVar1 == '.') {
      if ((byte)(*(char *)((longlong)pppplVar11 + 3) - 0x30U) < 10) {
        uVar5 = iVar3 * 10 + -0x210 + (int)*(char *)((longlong)pppplVar11 + 3);
      }
      cVar1 = *(char *)((longlong)pppplVar11 + 4);
      piVar13 = (int *)((longlong)pppplVar11 + 4);
    }
  }
  while (cVar1 == ' ') {
    piVar13 = (int *)((longlong)piVar13 + 1);
    cVar1 = *(char *)piVar13;
  }
  if (iVar9 == 0xf) {
    cVar1 = (char)*piVar13;
    if (cVar1 == '0') {
LAB_1401da8cf:
      iVar9 = 0;
    }
    else if (cVar1 == 'I') {
      cVar1 = *(char *)((longlong)piVar13 + 1);
      if (cVar1 == 'A') {
        cVar1 = *(char *)((longlong)piVar13 + 2);
        if ((cVar1 == '+') || (cVar1 == '0')) goto LAB_1401da8cf;
        iVar9 = (cVar1 == 'B') + 1;
      }
      else if (cVar1 == 'B') {
        iVar9 = 3;
      }
      else if (cVar1 == 'I') {
        iVar9 = (*(char *)((longlong)piVar13 + 2) == 'I') + 4;
      }
      else if (cVar1 == 'V') {
        iVar9 = 6;
      }
      else {
        iVar9 = 1;
      }
    }
    else if (cVar1 == 'P') {
      iVar9 = 0xc;
    }
    else if (cVar1 == 'V') {
      iVar9 = (*(char *)((longlong)piVar13 + 1) == 'I') + 7;
    }
    else {
      iVar9 = 7;
    }
  }
  uVar4 = (iVar9 << 4 | uVar7) << 7;
  *(uint *)(param_1 + 0x24) = uVar4 | uVar5;
  if ((((uVar4 | uVar5 & 0x7fff) == 0x7fff) || (iVar9 == 0xf)) || (uVar7 == 0xf)) {
switchD_1401da662_caseD_45:
    bVar8 = 0;
  }
  else {
    bVar8 = 1;
  }
LAB_1401dac38:
  if (0xf < local_28) {
    pppplVar12 = local_40[0];
    if ((0xfff < local_28 + 1) &&
       (pppplVar12 = (longlong ****)local_40[0][-1],
       (char *)0x1f < (char *)((longlong)local_40[0] + (-8 - (longlong)pppplVar12)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pppplVar12);
  }
  return (ulonglong)bVar8;
switchD_1401da662_caseD_46:
  iVar9 = iVar3;
  uVar7 = 3;
  pppplVar11 = pppplVar12;
  goto switchD_1401da763_caseD_54;
}



/* 1401dafe0  FUN_1401dafe0  size=401 */

/* [analysis] engine; 401 bytes, 106 instrs, 11 branches; callers: 3, callees: 1 */

undefined8 * FUN_1401dafe0(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  
  lVar3 = DAT_1407f13e4;
  lVar2 = DAT_1407f13dc;
  lVar1 = DAT_1407f13d4;
  lVar5 = DAT_1407f13cc;
  lVar6 = DAT_1407f0484;
  uVar4 = *(uint *)(param_1 + 0x24) & 0x7800;
  if (uVar4 < 0x5800) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(lVar6 + lVar5 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  if (uVar4 != 0x5800) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(lVar3 + lVar6 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  uVar4 = *(uint *)(param_1 + 0x24) >> 7 & 0xf;
  if (uVar4 == 0xc) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(lVar5 + lVar6 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  if (uVar4 == 0xd) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(lVar1 + lVar6 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  if (uVar4 == 0xe) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(lVar2 + lVar6 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(lVar6 + lVar5 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 1401db180  FUN_1401db180  size=1148 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1148 bytes, 279 instrs, 34 branches; api: FUN_14014aa00; callers: 3, callees:
   6 */

undefined8 * FUN_1401db180(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  uint uVar3;
  longlong *plVar4;
  uint uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 auStackY_c8 [32];
  ulonglong local_88 [5];
  longlong lStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  longlong local_48 [3];
  ulonglong local_30;
  ulonglong local_28;
  
  lVar2 = DAT_1407f13e4;
  lVar1 = DAT_1407f13dc;
  lVar7 = DAT_1407f13d4;
  lVar6 = DAT_1407f13cc;
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  uVar3 = *(uint *)(param_1 + 0x24) >> 7 & 0xf;
  uVar5 = *(uint *)(param_1 + 0x24) & 0x7800;
  if (uVar5 < 0x5800) {
    FUN_1401dc7c0(param_1,local_48,0);
    local_88[0] = 0;
    local_88[1] = 0;
    local_88[2] = 0;
    local_88[3] = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(DAT_1407f0484 + lVar6 * 2) != 0);
    FUN_14001f2d0(local_88);
    plVar4 = (longlong *)FUN_1400225a0(local_88,&DAT_140687e30,1);
    local_88[4] = *plVar4;
    lStack_60 = plVar4[1];
    local_58 = (undefined4)plVar4[2];
    uStack_54 = *(undefined4 *)((longlong)plVar4 + 0x14);
    uStack_50 = (undefined4)plVar4[3];
    uStack_4c = *(undefined4 *)((longlong)plVar4 + 0x1c);
    plVar4[2] = 0;
    plVar4[3] = 7;
    *(undefined2 *)plVar4 = 0;
    FUN_140023d30(param_2);
    if (7 < CONCAT44(uStack_4c,uStack_50)) {
      if ((0xfff < CONCAT44(uStack_4c,uStack_50) * 2 + 2) &&
         (0x1f < (local_88[4] - *(longlong *)(local_88[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_88[3]) {
      if ((0xfff < local_88[3] * 2 + 2) &&
         (0x1f < (local_88[0] - *(longlong *)(local_88[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_88[2] = 0;
    local_88[3] = 7;
    local_88[0] = local_88[0] & 0xffffffffffff0000;
    if (local_30 < 8) {
      return param_2;
    }
    if ((0xfff < local_30 * 2 + 2) && (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
LAB_1401db49e:
    local_88[3] = 7;
    local_88[2] = 0;
    thunk_FUN_14014aa00();
  }
  else {
    if (uVar5 == 0x5800) {
      if (uVar3 == 0xc) {
        *param_2 = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        lVar7 = -1;
        do {
          lVar7 = lVar7 + 1;
        } while (*(short *)(lVar6 + lVar7 * 2) != 0);
      }
      else if (uVar3 == 0xd) {
        *param_2 = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        lVar6 = -1;
        do {
          lVar6 = lVar6 + 1;
        } while (*(short *)(lVar7 + lVar6 * 2) != 0);
      }
      else {
        if (uVar3 != 0xe) {
          FUN_1401dc7c0(param_1,local_48,0);
          local_88[0] = 0;
          local_88[1] = 0;
          local_88[2] = 0;
          local_88[3] = 0;
          lVar6 = -1;
          do {
            lVar6 = lVar6 + 1;
          } while (*(short *)(DAT_1407f0484 + lVar6 * 2) != 0);
          FUN_14001f2d0(local_88);
          plVar4 = (longlong *)FUN_1400225a0(local_88,&DAT_140687e30,1);
          local_88[4] = *plVar4;
          lStack_60 = plVar4[1];
          local_58 = (undefined4)plVar4[2];
          uStack_54 = *(undefined4 *)((longlong)plVar4 + 0x14);
          uStack_50 = (undefined4)plVar4[3];
          uStack_4c = *(undefined4 *)((longlong)plVar4 + 0x1c);
          plVar4[2] = 0;
          plVar4[3] = 7;
          *(undefined2 *)plVar4 = 0;
          FUN_140023d30(param_2);
          if (7 < CONCAT44(uStack_4c,uStack_50)) {
            if ((0xfff < CONCAT44(uStack_4c,uStack_50) * 2 + 2) &&
               (0x1f < (local_88[4] - *(longlong *)(local_88[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (7 < local_88[3]) {
            if ((0xfff < local_88[3] * 2 + 2) &&
               (0x1f < (local_88[0] - *(longlong *)(local_88[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_88[2] = 0;
          local_88[3] = 7;
          local_88[0] = local_88[0] & 0xffffffffffff0000;
          if (local_30 < 8) {
            return param_2;
          }
          if ((0xfff < local_30 * 2 + 2) &&
             (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          goto LAB_1401db49e;
        }
        *param_2 = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        lVar6 = -1;
        do {
          lVar6 = lVar6 + 1;
        } while (*(short *)(lVar1 + lVar6 * 2) != 0);
      }
    }
    else {
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar6 = -1;
      do {
        lVar6 = lVar6 + 1;
      } while (*(short *)(lVar2 + lVar6 * 2) != 0);
    }
    FUN_14001f2d0(param_2);
  }
  return param_2;
}



/* 1401db610  FUN_1401db610  size=4257 */

/* [analysis] engine; 4257 bytes, 1087 instrs, 86 branches; callers: 5, callees: 1 */

undefined8 * FUN_1401db610(longlong param_1,undefined8 *param_2)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  longlong lVar26;
  longlong lVar27;
  longlong lVar28;
  longlong lVar29;
  longlong lVar30;
  longlong lVar31;
  longlong lVar32;
  longlong lVar33;
  longlong lVar34;
  longlong lVar35;
  longlong lVar36;
  longlong lVar37;
  longlong lVar38;
  longlong lVar39;
  longlong lVar40;
  longlong lVar41;
  longlong lVar42;
  longlong lVar43;
  longlong lVar44;
  longlong lVar45;
  longlong lVar46;
  longlong lVar47;
  longlong lVar48;
  longlong lVar49;
  uint uVar50;
  uint uVar51;
  longlong lVar52;
  longlong lVar53;
  
  lVar49 = DAT_1407f13ec;
  lVar48 = DAT_1407f13e4;
  lVar47 = DAT_1407f13dc;
  lVar46 = DAT_1407f13d4;
  lVar45 = DAT_1407f13cc;
  lVar44 = DAT_1407f13c4;
  lVar43 = DAT_1407f13bc;
  lVar42 = DAT_1407f139c;
  lVar41 = DAT_1407f1394;
  lVar40 = DAT_1407f138c;
  lVar39 = DAT_1407f1384;
  lVar38 = DAT_1407f137c;
  lVar37 = DAT_1407f1374;
  lVar36 = DAT_1407f136c;
  lVar35 = DAT_1407f1364;
  lVar34 = DAT_1407f135c;
  lVar33 = DAT_1407f1354;
  lVar32 = DAT_1407f134c;
  lVar31 = DAT_1407f1344;
  lVar30 = DAT_1407f133c;
  lVar29 = DAT_1407f1334;
  lVar28 = DAT_1407f132c;
  lVar27 = DAT_1407f1324;
  lVar26 = DAT_1407f131c;
  lVar25 = DAT_1407f1314;
  lVar24 = DAT_1407f130c;
  lVar23 = DAT_1407f1304;
  lVar22 = DAT_1407f12fc;
  lVar21 = DAT_1407f12f4;
  lVar20 = DAT_1407f12ec;
  lVar19 = DAT_1407f12e4;
  lVar18 = DAT_1407f12dc;
  lVar17 = DAT_1407f12d4;
  lVar16 = DAT_1407f12cc;
  lVar15 = DAT_1407f12c4;
  lVar14 = DAT_1407f12bc;
  lVar13 = DAT_1407f12b4;
  lVar12 = DAT_1407f12ac;
  lVar11 = DAT_1407f12a4;
  lVar10 = DAT_1407f129c;
  lVar9 = DAT_1407f1294;
  lVar8 = DAT_1407f128c;
  lVar7 = DAT_1407f1284;
  lVar6 = DAT_1407f127c;
  lVar5 = DAT_1407f1274;
  lVar4 = DAT_1407f126c;
  lVar3 = DAT_1407f1264;
  lVar2 = DAT_1407f125c;
  lVar53 = DAT_1407f1254;
  lVar52 = DAT_1407f124c;
  uVar51 = *(uint *)(param_1 + 0x24) >> 0xb & 0xf;
  uVar50 = *(uint *)(param_1 + 0x24) >> 7 & 0xf;
  if (8 < uVar51) {
    if (uVar51 == 9) {
      if ((uVar50 == 0) || (uVar50 == 1)) {
        *param_2 = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        lVar52 = -1;
        do {
          lVar52 = lVar52 + 1;
        } while (*(short *)(lVar41 + lVar52 * 2) != 0);
        FUN_14001f2d0(param_2);
        return param_2;
      }
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar40 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    }
    if (uVar51 == 10) {
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar42 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    }
    if (uVar51 != 0xb) {
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar48 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    }
    if (uVar50 == 0xc) {
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar45 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    }
    if (uVar50 == 0xd) {
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar46 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    }
    if (uVar50 == 0xe) {
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar47 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar52 = -1;
    do {
      lVar52 = lVar52 + 1;
    } while (*(short *)(lVar44 + lVar52 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  fVar1 = *(float *)(param_1 + 8);
  if ((fVar1 < 0.0767) && (0.012 <= fVar1)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar52 = -1;
    do {
      lVar52 = lVar52 + 1;
    } while (*(short *)(lVar43 + lVar52 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  if (uVar50 < 7) {
    if (fVar1 < 0.012) {
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar48 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    }
  }
  else if (7 < uVar50) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar52 = -1;
    do {
      lVar52 = lVar52 + 1;
    } while (*(short *)(lVar49 + lVar52 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  switch(uVar50) {
  default:
    switch(uVar51) {
    case 1:
      goto switchD_1401db6ea_caseD_9;
    case 2:
      goto switchD_1401db6ea_caseD_a;
    case 3:
      goto switchD_1401db6ea_caseD_b;
    case 4:
      goto switchD_1401db6ea_caseD_c;
    case 5:
      goto switchD_1401db6ea_caseD_d;
    case 6:
      goto switchD_1401db6ea_caseD_e;
    case 7:
      goto switchD_1401db6ea_caseD_f;
    case 8:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar35 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 9:
      goto switchD_1401db937_caseD_0;
    case 10:
switchD_1401db937_caseD_1:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar6 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xb:
switchD_1401db937_caseD_2:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar11 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xc:
switchD_1401db937_caseD_3:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar11 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xd:
switchD_1401db937_caseD_4:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar16 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xe:
switchD_1401db937_caseD_5:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar21 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xf:
switchD_1401db937_caseD_6:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar26 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    }
  case 8:
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar53 = -1;
    do {
      lVar53 = lVar53 + 1;
    } while (*(short *)(lVar52 + lVar53 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  case 2:
  case 3:
    switch(uVar51) {
    case 1:
      goto switchD_1401db937_caseD_1;
    case 2:
      goto switchD_1401db937_caseD_2;
    case 3:
      goto switchD_1401db937_caseD_3;
    case 4:
      goto switchD_1401db937_caseD_4;
    case 5:
      goto switchD_1401db937_caseD_5;
    case 6:
      goto switchD_1401db937_caseD_6;
    case 7:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar31 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 8:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar36 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 9:
switchD_1401dbb77_caseD_0:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar2 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 10:
switchD_1401dbb77_caseD_1:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar7 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xb:
switchD_1401dbb77_caseD_2:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar12 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xc:
switchD_1401dbb77_caseD_3:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar12 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xd:
switchD_1401dbb77_caseD_4:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar17 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xe:
switchD_1401dbb77_caseD_5:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar22 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xf:
switchD_1401dbb77_caseD_6:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar27 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    }
switchD_1401db937_caseD_0:
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar52 = -1;
    do {
      lVar52 = lVar52 + 1;
    } while (*(short *)(lVar53 + lVar52 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  case 4:
    switch(uVar51) {
    case 0:
      goto switchD_1401dbb77_caseD_0;
    case 1:
      goto switchD_1401dbb77_caseD_1;
    case 2:
      goto switchD_1401dbb77_caseD_2;
    case 3:
      goto switchD_1401dbb77_caseD_3;
    case 4:
      goto switchD_1401dbb77_caseD_4;
    case 5:
      goto switchD_1401dbb77_caseD_5;
    case 6:
      goto switchD_1401dbb77_caseD_6;
    case 7:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar32 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 8:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar37 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 10:
switchD_1401dbdb7_caseD_1:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar8 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xb:
switchD_1401dbdb7_caseD_2:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar13 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xc:
switchD_1401dbdb7_caseD_3:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar13 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xd:
switchD_1401dbdb7_caseD_4:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar18 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xe:
switchD_1401dbdb7_caseD_5:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar23 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xf:
switchD_1401dbdb7_caseD_6:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar28 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    }
    break;
  case 5:
    switch(uVar51) {
    case 1:
      goto switchD_1401dbdb7_caseD_1;
    case 2:
      goto switchD_1401dbdb7_caseD_2;
    case 3:
      goto switchD_1401dbdb7_caseD_3;
    case 4:
      goto switchD_1401dbdb7_caseD_4;
    case 5:
      goto switchD_1401dbdb7_caseD_5;
    case 6:
      goto switchD_1401dbdb7_caseD_6;
    case 7:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar33 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 8:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar38 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 9:
switchD_1401dbff7_caseD_0:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar4 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 10:
switchD_1401dbff7_caseD_1:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar9 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xb:
switchD_1401dbff7_caseD_2:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar14 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xc:
switchD_1401dbff7_caseD_3:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar14 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xd:
switchD_1401dbff7_caseD_4:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar19 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xe:
switchD_1401dbff7_caseD_5:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar24 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xf:
switchD_1401dbff7_caseD_6:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar29 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    }
    break;
  case 6:
    switch(uVar51) {
    case 0:
      goto switchD_1401dbff7_caseD_0;
    case 1:
      goto switchD_1401dbff7_caseD_1;
    case 2:
      goto switchD_1401dbff7_caseD_2;
    case 3:
      goto switchD_1401dbff7_caseD_3;
    case 4:
      goto switchD_1401dbff7_caseD_4;
    case 5:
      goto switchD_1401dbff7_caseD_5;
    case 6:
      goto switchD_1401dbff7_caseD_6;
    case 7:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar34 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 8:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar39 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 10:
switchD_1401dc237_caseD_1:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar9 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xb:
switchD_1401dc237_caseD_2:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar14 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xc:
switchD_1401dc237_caseD_3:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar14 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xd:
switchD_1401dc237_caseD_4:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar19 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xe:
switchD_1401dc237_caseD_5:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar24 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 0xf:
switchD_1401dc237_caseD_6:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar29 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    }
    goto switchD_1401dc237_caseD_0;
  case 7:
                    /* WARNING (jumptable): Sanity check requires truncation of jumptable */
                    /* WARNING: Could not find normalized switch variable to match jumptable */
    switch(uVar51) {
    case 1:
      goto switchD_1401dc237_caseD_1;
    case 2:
      goto switchD_1401dc237_caseD_2;
    case 3:
      goto switchD_1401dc237_caseD_3;
    case 4:
      goto switchD_1401dc237_caseD_4;
    case 5:
      goto switchD_1401dc237_caseD_5;
    case 6:
      goto switchD_1401dc237_caseD_6;
    case 7:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar34 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    case 8:
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar52 = -1;
      do {
        lVar52 = lVar52 + 1;
      } while (*(short *)(lVar39 + lVar52 * 2) != 0);
      FUN_14001f2d0(param_2);
      return param_2;
    }
switchD_1401dc237_caseD_0:
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar52 = -1;
    do {
      lVar52 = lVar52 + 1;
    } while (*(short *)(lVar4 + lVar52 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  case 9:
switchD_1401db6ea_caseD_9:
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar52 = -1;
    do {
      lVar52 = lVar52 + 1;
    } while (*(short *)(lVar5 + lVar52 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  case 10:
switchD_1401db6ea_caseD_a:
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar52 = -1;
    do {
      lVar52 = lVar52 + 1;
    } while (*(short *)(lVar10 + lVar52 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  case 0xb:
switchD_1401db6ea_caseD_b:
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar52 = -1;
    do {
      lVar52 = lVar52 + 1;
    } while (*(short *)(lVar10 + lVar52 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  case 0xc:
switchD_1401db6ea_caseD_c:
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar52 = -1;
    do {
      lVar52 = lVar52 + 1;
    } while (*(short *)(lVar15 + lVar52 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  case 0xd:
switchD_1401db6ea_caseD_d:
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar52 = -1;
    do {
      lVar52 = lVar52 + 1;
    } while (*(short *)(lVar20 + lVar52 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  case 0xe:
switchD_1401db6ea_caseD_e:
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar52 = -1;
    do {
      lVar52 = lVar52 + 1;
    } while (*(short *)(lVar25 + lVar52 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  case 0xf:
switchD_1401db6ea_caseD_f:
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar52 = -1;
    do {
      lVar52 = lVar52 + 1;
    } while (*(short *)(lVar30 + lVar52 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  lVar52 = -1;
  do {
    lVar52 = lVar52 + 1;
  } while (*(short *)(lVar3 + lVar52 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 1401dc7c0  FUN_1401dc7c0  size=3392 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3392 bytes, 804 instrs, 142 branches; api: FUN_14014aa00; text: "WN/C" "C-Hd";
   callers: 31, callees: 10 */

longlong * FUN_1401dc7c0(longlong param_1,longlong *param_2,uint param_3)

{
  ulonglong uVar1;
  undefined2 *puVar2;
  undefined2 uVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  wchar_t *pwVar12;
  undefined *puVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  uint uVar18;
  undefined1 auStackY_128 [32];
  longlong *local_f0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined2 local_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined2 local_80;
  longlong *local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_128;
  local_78 = param_2;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  uVar18 = *(uint *)(param_1 + 0x24);
  uVar10 = uVar18 >> 0xb & 0xf;
  uVar14 = uVar18 >> 7 & 0xf;
  uVar9 = (ulonglong)uVar14;
  uVar18 = uVar18 & 0x7f;
  local_a0 = 0x4600410042004f;
  uStack_98 = 0x4c004d004b0047;
  local_90 = 0x3f003f00590054;
  uStack_88 = 0x3f003f003f003f;
  local_80 = 0;
  local_c8 = 0x310030;
  uStack_c4 = 0x330032;
  uStack_c0 = 0x350034;
  uStack_bc = 0x370036;
  local_b8 = 0x390038;
  uStack_b4 = 0x3f003f;
  uStack_b0 = 0x3f003f;
  uStack_ac = 0x3f003f;
  local_a8 = 0;
  if (uVar10 != 0xc) {
    if (uVar10 < 10) {
      if (uVar10 < 9) goto LAB_1401dce25;
      switch(uVar9) {
      case 0:
        FUN_140018ff0(param_2,&DAT_140687de4,2);
        break;
      case 1:
        FUN_140018ff0(param_2,&DAT_140687dec,1);
        break;
      case 2:
        FUN_140018ff0(param_2,&DAT_140687df0,2);
        break;
      case 3:
        FUN_140018ff0(param_2,&DAT_140687df8,3);
        break;
      case 4:
        FUN_140018ff0(param_2,&DAT_140687e00,3);
        break;
      case 5:
        FUN_140018ff0(param_2,&DAT_140687e08,3);
        break;
      case 6:
        FUN_140018ff0(param_2,&DAT_140687e10,3);
        break;
      case 7:
        FUN_140018ff0(param_2,L"C-Hd",4);
        break;
      default:
        FUN_140018ff0(param_2,&DAT_140687e24,2);
      }
      goto LAB_1401dce40;
    }
    if (uVar10 == 10) {
      if (uVar14 == 0) {
        uVar17 = 2;
        pwVar12 = L"WN";
      }
      else if (uVar14 == 1) {
        uVar17 = 4;
        pwVar12 = L"WN/C";
      }
      else {
        uVar17 = 2;
        if (uVar14 == 2) {
          pwVar12 = L"WC";
        }
        else if (uVar14 == 3) {
          pwVar12 = L"WO";
        }
        else {
          pwVar12 = L"W?";
        }
      }
      FUN_140018ff0(param_2,pwVar12,uVar17);
      if (0x77 < uVar18) goto switchD_1401dd11c_caseD_9;
      uVar10 = (uint)((ulonglong)uVar18 / 10);
      uVar14 = uVar18 + uVar10 * -10;
      if (uVar10 < 10) {
        FUN_140024eb0(param_2,*(undefined2 *)((longlong)&local_c8 + ((ulonglong)uVar18 / 10) * 2));
      }
      else {
        if (uVar10 == 10) {
          uVar17 = 2;
          puVar13 = &DAT_140687ea4;
        }
        else if (uVar10 == 0xb) {
          uVar17 = 2;
          puVar13 = &DAT_140687eac;
        }
        else {
          uVar17 = 1;
          puVar13 = &DAT_140687eb4;
        }
        FUN_1400225a0(param_2,puVar13,uVar17);
      }
      if (((param_3 & 4) == 0) && (uVar14 == 0)) goto switchD_1401dd11c_caseD_9;
      FUN_1400225a0(param_2,&DAT_140687e2c,1);
      uVar3 = *(undefined2 *)((longlong)&local_c8 + (ulonglong)uVar14 * 2);
      uVar9 = param_2[2];
      uVar16 = param_2[3];
      if (uVar9 < uVar16) {
        param_2[2] = uVar9 + 1;
        plVar5 = param_2;
        if (7 < uVar16) {
          plVar5 = (longlong *)*param_2;
        }
        *(undefined2 *)((longlong)plVar5 + uVar9 * 2) = uVar3;
        *(undefined2 *)((longlong)plVar5 + uVar9 * 2 + 2) = 0;
        goto switchD_1401dd11c_caseD_9;
      }
      uVar15 = 0x7ffffffffffffffe;
      if (uVar9 != 0x7ffffffffffffffe) {
        uVar11 = uVar9 + 1 | 7;
        if (uVar11 < 0x7fffffffffffffff) {
          if (0x7ffffffffffffffe - (uVar16 >> 1) < uVar16) {
            uVar11 = 0x7fffffffffffffff;
          }
          else {
            uVar1 = uVar16 + (uVar16 >> 1);
            uVar15 = uVar11;
            if (uVar11 < uVar1) {
              uVar15 = uVar1;
            }
            uVar11 = uVar15 + 1;
            if (0x7fffffffffffffff < uVar11) goto LAB_1401dd4e8;
          }
        }
        else {
          uVar11 = 0x7fffffffffffffff;
        }
        lVar6 = FUN_14001ae20(uVar11 * 2);
        param_2[2] = uVar9 + 1;
        param_2[3] = uVar15;
        lVar7 = uVar9 * 2;
        if (uVar16 < 8) {
          FUN_1405f3b80(lVar6,param_2,lVar7);
          *(undefined2 *)(lVar7 + lVar6) = uVar3;
          *(undefined2 *)(lVar7 + 2 + lVar6) = 0;
          *param_2 = lVar6;
        }
        else {
          lVar4 = *param_2;
          FUN_1405f3b80(lVar6,lVar4,lVar7);
          *(undefined2 *)(lVar7 + lVar6) = uVar3;
          *(undefined2 *)(lVar7 + 2 + lVar6) = 0;
          FUN_14001b830(param_2,lVar4,uVar16);
          *param_2 = lVar6;
        }
        goto switchD_1401dd11c_caseD_9;
      }
      goto LAB_1401dd4e2;
    }
    if (uVar10 != 0xb) goto switchD_1401dd11c_caseD_9;
    switch(uVar9) {
    case 0:
      FUN_140018ff0(param_2,&DAT_140687eb8,2);
      break;
    case 1:
      FUN_140018ff0(param_2,&DAT_140687ec0,2);
      break;
    case 2:
      FUN_140018ff0(param_2,&DAT_140687ec8,2);
      break;
    case 3:
      FUN_140018ff0(param_2,&DAT_140687ed0,2);
      break;
    case 4:
      FUN_140018ff0(param_2,&DAT_140687ed8,2);
      break;
    case 5:
      FUN_140018ff0(param_2,&DAT_140687ee0,2);
      break;
    case 6:
      FUN_140018ff0(param_2,&DAT_140687ee8,2);
      break;
    case 7:
      FUN_140018ff0(param_2,&DAT_140687ef0,3);
      break;
    case 8:
      FUN_140018ff0(param_2,&DAT_140687ef8,3);
      break;
    case 9:
      FUN_140018ff0(param_2,&DAT_140687f00,3);
      break;
    case 10:
      FUN_140018ff0(param_2,&DAT_140687f08,3);
      break;
    case 0xb:
      FUN_140018ff0(param_2,&DAT_140687f10,2);
      break;
    case 0xc:
      FUN_140018ff0(param_2,&DAT_140687f18,1);
      goto switchD_1401dd11c_caseD_9;
    case 0xd:
      FUN_140018ff0(param_2,&DAT_140687f1c,1);
      goto switchD_1401dd11c_caseD_9;
    case 0xe:
      FUN_140018ff0(param_2,&DAT_140687f20,1);
      goto switchD_1401dd11c_caseD_9;
    default:
      FUN_140018ff0(param_2,&DAT_140687eb4,1);
      if (0xb < uVar14) goto switchD_1401dd11c_caseD_9;
    }
    if (uVar18 < 100) {
      uVar10 = uVar18 + (int)((ulonglong)uVar18 / 10) * -10;
      FUN_140024eb0(param_2,*(undefined2 *)((longlong)&local_c8 + ((ulonglong)uVar18 / 10) * 2));
      if (((param_3 & 4) != 0) || (uVar10 != 0)) {
        FUN_1400225a0(param_2,&DAT_140687e2c,1);
        FUN_140024eb0(param_2,*(undefined2 *)((longlong)&local_c8 + (ulonglong)uVar10 * 2));
      }
    }
    goto switchD_1401dd11c_caseD_9;
  }
  if (uVar14 == 0xf) {
    FUN_140018ff0(param_2,&DAT_140687e6c,1);
    goto switchD_1401dd11c_caseD_9;
  }
LAB_1401dce25:
  uVar3 = *(undefined2 *)((longlong)&local_a0 + uVar9 * 2);
  param_2[2] = 1;
  *(undefined2 *)param_2 = uVar3;
  *(undefined2 *)((longlong)param_2 + 2) = 0;
LAB_1401dce40:
  if (uVar18 < 100) {
    uVar14 = uVar18 + (int)((ulonglong)uVar18 / 10) * -10;
    uVar3 = *(undefined2 *)((longlong)&local_c8 + ((ulonglong)uVar18 / 10) * 2);
    uVar9 = param_2[2];
    uVar16 = param_2[3];
    if (uVar9 < uVar16) {
      param_2[2] = uVar9 + 1;
      plVar5 = param_2;
      if (7 < uVar16) {
        plVar5 = (longlong *)*param_2;
      }
      *(undefined2 *)((longlong)plVar5 + uVar9 * 2) = uVar3;
      *(undefined2 *)((longlong)plVar5 + uVar9 * 2 + 2) = 0;
    }
    else {
      if (uVar9 == 0x7ffffffffffffffe) goto LAB_1401dd4e2;
      uVar15 = uVar9 + 1 | 7;
      if (uVar15 < 0x7fffffffffffffff) {
        if (0x7ffffffffffffffe - (uVar16 >> 1) < uVar16) {
          uVar15 = 0x7ffffffffffffffe;
          uVar11 = 0x7fffffffffffffff;
        }
        else {
          uVar11 = (uVar16 >> 1) + uVar16;
          if (uVar15 < uVar11) {
            uVar15 = uVar11;
          }
          uVar11 = uVar15 + 1;
          if (0x7fffffffffffffff < uVar11) goto LAB_1401dd4e8;
        }
      }
      else {
        uVar15 = 0x7ffffffffffffffe;
        uVar11 = 0x7fffffffffffffff;
      }
      lVar7 = FUN_14001ae20(uVar11 * 2);
      param_2[2] = uVar9 + 1;
      param_2[3] = uVar15;
      puVar2 = (undefined2 *)(uVar9 * 2 + lVar7);
      if (uVar16 < 8) {
        FUN_1405f3b80(lVar7,param_2);
        *puVar2 = uVar3;
        puVar2[1] = 0;
      }
      else {
        lVar6 = *param_2;
        FUN_1405f3b80(lVar7,lVar6);
        *puVar2 = uVar3;
        puVar2[1] = 0;
        FUN_14001b830(param_2,lVar6,uVar16);
      }
      *param_2 = lVar7;
    }
    if (((param_3 & 4) != 0) || (uVar14 != 0)) {
      FUN_1400225a0(param_2,&DAT_140687e2c,1);
      uVar3 = *(undefined2 *)((longlong)&local_c8 + (ulonglong)uVar14 * 2);
      uVar9 = param_2[2];
      uVar16 = param_2[3];
      if (uVar9 < uVar16) {
        param_2[2] = uVar9 + 1;
        plVar5 = param_2;
        if (7 < uVar16) {
          plVar5 = (longlong *)*param_2;
        }
        *(undefined2 *)((longlong)plVar5 + uVar9 * 2) = uVar3;
        *(undefined2 *)((longlong)plVar5 + uVar9 * 2 + 2) = 0;
      }
      else {
        if (uVar9 == 0x7ffffffffffffffe) goto LAB_1401dd4e2;
        uVar15 = uVar9 + 1 | 7;
        if (uVar15 < 0x7fffffffffffffff) {
          if (0x7ffffffffffffffe - (uVar16 >> 1) < uVar16) {
            uVar15 = 0x7ffffffffffffffe;
            uVar11 = 0x7fffffffffffffff;
          }
          else {
            uVar11 = (uVar16 >> 1) + uVar16;
            if (uVar15 < uVar11) {
              uVar15 = uVar11;
            }
            uVar11 = uVar15 + 1;
            if (0x7fffffffffffffff < uVar11) goto LAB_1401dd4e8;
          }
        }
        else {
          uVar15 = 0x7ffffffffffffffe;
          uVar11 = 0x7fffffffffffffff;
        }
        lVar7 = FUN_14001ae20(uVar11 * 2);
        param_2[2] = uVar9 + 1;
        param_2[3] = uVar15;
        puVar2 = (undefined2 *)(uVar9 * 2 + lVar7);
        if (uVar16 < 8) {
          FUN_1405f3b80(lVar7,param_2);
          *puVar2 = uVar3;
          puVar2[1] = 0;
        }
        else {
          lVar6 = *param_2;
          FUN_1405f3b80(lVar7,lVar6);
          *puVar2 = uVar3;
          puVar2[1] = 0;
          FUN_14001b830(param_2,lVar6,uVar16);
        }
        *param_2 = lVar7;
      }
    }
  }
  if ((8 < uVar10) && (uVar10 != 0xc)) goto switchD_1401dd11c_caseD_9;
  if ((param_3 & 8) == 0) {
    FUN_1400225a0(param_2,&DAT_140687e30,1);
  }
  switch(uVar10) {
  case 0:
    uVar17 = 1;
    puVar13 = &DAT_140687e34;
    break;
  case 1:
    puVar13 = &DAT_140687e38;
    goto LAB_1401dd488;
  case 2:
    uVar17 = 3;
    puVar13 = &DAT_140687e40;
    break;
  case 3:
    puVar13 = &DAT_140687e48;
    goto LAB_1401dd488;
  case 4:
    puVar13 = &DAT_140687e50;
    goto LAB_1401dd488;
  case 5:
    uVar17 = 3;
    puVar13 = &DAT_140687e58;
    break;
  case 6:
    puVar13 = &DAT_140687e60;
    goto LAB_1401dd488;
  case 7:
    uVar17 = 1;
    puVar13 = &DAT_140687e68;
    break;
  case 8:
    if ((param_3 & 3) != 1) {
      local_f0 = param_2;
      if ((param_3 & 3) == 2) {
        if (0x7ffffffffffffffeU - param_2[2] < 2) {
LAB_1401dd4e2:
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        if (7 < (ulonglong)param_2[3]) {
          local_f0 = (longlong *)*param_2;
        }
        local_50 = (undefined8 *)0x0;
        uStack_48 = 0;
        uVar9 = param_2[2] + 2;
        uVar16 = 7;
        puVar8 = &local_50;
        if (7 < uVar9) {
          uVar16 = uVar9 | 7;
          if (uVar16 < 0x7fffffffffffffff) {
            if (uVar16 < 10) {
              uVar16 = 10;
            }
            uVar15 = uVar16 + 1;
            if (0x7fffffffffffffff < uVar15) {
LAB_1401dd4e8:
                    /* WARNING: Subroutine does not return */
              FUN_14001ae00();
            }
          }
          else {
            uVar16 = 0x7ffffffffffffffe;
            uVar15 = 0x7fffffffffffffff;
          }
          puVar8 = (undefined8 *)FUN_14001ae20(uVar15 * 2);
          local_50 = puVar8;
        }
        local_40 = uVar9;
        uStack_38 = uVar16;
        *(undefined4 *)puVar8 = 0x640073;
        FUN_1405f3b80((undefined4 *)((longlong)puVar8 + 4),local_f0);
        *(undefined2 *)((longlong)puVar8 + uVar9 * 2) = 0;
        if (param_2 == &local_50) {
          uVar9 = uStack_38;
        }
        else {
          if (7 < (ulonglong)param_2[3]) {
            lVar7 = *param_2;
            lVar6 = lVar7;
            if ((0xfff < param_2[3] * 2 + 2U) &&
               (lVar6 = *(longlong *)(lVar7 + -8), 0x1f < (lVar7 - lVar6) - 8U)) goto LAB_1401dd4ee;
            thunk_FUN_14014aa00(lVar6);
          }
          *(undefined4 *)param_2 = (undefined4)local_50;
          *(undefined4 *)((longlong)param_2 + 4) = local_50._4_4_;
          *(undefined4 *)(param_2 + 1) = (undefined4)uStack_48;
          *(undefined4 *)((longlong)param_2 + 0xc) = uStack_48._4_4_;
          param_2[2] = local_40;
          param_2[3] = uStack_38;
          local_50 = (undefined8 *)((ulonglong)local_50 & 0xffffffffffff0000);
          uVar9 = 7;
        }
        if (uVar9 < 8) goto switchD_1401dd11c_caseD_9;
        if (0xfff < uVar9 * 2 + 2) {
          uVar9 = (longlong)local_50 + (-8 - local_50[-1]);
joined_r0x0001401dd47a:
          if (0x1f < uVar9) {
LAB_1401dd4ee:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
      }
      else {
        if (DAT_140808178 == 0) goto LAB_1401dd481;
        if (0x7ffffffffffffffeU - param_2[2] < 2) goto LAB_1401dd4e2;
        if (7 < (ulonglong)param_2[3]) {
          local_f0 = (longlong *)*param_2;
        }
        local_70 = (undefined8 *)0x0;
        uStack_68 = 0;
        uVar9 = param_2[2] + 2;
        uVar16 = 7;
        puVar8 = &local_70;
        if (7 < uVar9) {
          uVar16 = uVar9 | 7;
          if (uVar16 < 0x7fffffffffffffff) {
            if (uVar16 < 10) {
              uVar16 = 10;
            }
            uVar15 = uVar16 + 1;
            if (0x7fffffffffffffff < uVar15) goto LAB_1401dd4e8;
          }
          else {
            uVar16 = 0x7ffffffffffffffe;
            uVar15 = 0x7fffffffffffffff;
          }
          puVar8 = (undefined8 *)FUN_14001ae20(uVar15 * 2);
          local_70 = puVar8;
        }
        local_60 = uVar9;
        uStack_58 = uVar16;
        *(undefined4 *)puVar8 = 0x640073;
        FUN_1405f3b80((undefined4 *)((longlong)puVar8 + 4),local_f0);
        *(undefined2 *)((longlong)puVar8 + uVar9 * 2) = 0;
        if (param_2 == &local_70) {
          uVar9 = uStack_58;
        }
        else {
          if (7 < (ulonglong)param_2[3]) {
            lVar7 = *param_2;
            lVar6 = lVar7;
            if ((0xfff < param_2[3] * 2 + 2U) &&
               (lVar6 = *(longlong *)(lVar7 + -8), 0x1f < (lVar7 - lVar6) - 8U)) goto LAB_1401dd4ee;
            thunk_FUN_14014aa00(lVar6);
          }
          *(undefined4 *)param_2 = (undefined4)local_70;
          *(undefined4 *)((longlong)param_2 + 4) = local_70._4_4_;
          *(undefined4 *)(param_2 + 1) = (undefined4)uStack_68;
          *(undefined4 *)((longlong)param_2 + 0xc) = uStack_68._4_4_;
          param_2[2] = local_60;
          param_2[3] = uStack_58;
          local_70 = (undefined8 *)((ulonglong)local_70 & 0xffffffffffff0000);
          uVar9 = 7;
        }
        if (uVar9 < 8) goto switchD_1401dd11c_caseD_9;
        if (0xfff < uVar9 * 2 + 2) {
          uVar9 = (longlong)local_70 + (-8 - local_70[-1]);
          goto joined_r0x0001401dd47a;
        }
      }
      thunk_FUN_14014aa00();
      goto switchD_1401dd11c_caseD_9;
    }
LAB_1401dd481:
    puVar13 = &DAT_140687e70;
LAB_1401dd488:
    uVar17 = 2;
    break;
  default:
    goto switchD_1401dd11c_caseD_9;
  case 0xc:
    uVar17 = 1;
    puVar13 = &DAT_140687e6c;
  }
  FUN_1400225a0(param_2,puVar13,uVar17);
switchD_1401dd11c_caseD_9:
  if (param_2[2] == 0) {
    FUN_140018ff0(param_2,&DAT_140687eb4,1);
  }
  return param_2;
}



/* 1401dd5a0  FUN_1401dd5a0  size=266 */

/* [analysis] engine; 266 bytes, 63 instrs, 5 branches; callers: 3, callees: 2 */

void FUN_1401dd5a0(longlong param_1,undefined1 *param_2)

{
  int iVar1;
  longlong lVar2;
  uint uVar3;
  float fVar4;
  
  uVar3 = *(uint *)(param_1 + 0x24) & 0x7800;
  if (uVar3 == 0x5800) {
    if ((*(uint *)(param_1 + 0x24) & 0x780) == 0x680) {
      *param_2 = DAT_140764c18;
      param_2[1] = DAT_140764c19;
      param_2[2] = DAT_140764c1a;
      param_2[3] = DAT_140764c1b;
      return;
    }
  }
  else if (uVar3 == 0x6000) {
    *param_2 = DAT_140764c1c;
    param_2[1] = DAT_140764c1d;
    param_2[2] = DAT_140764c1e;
    param_2[3] = DAT_140764c1f;
    return;
  }
  fVar4 = (float)FUN_1405ec030(*(float *)(param_1 + 0x10) * 0.001);
  fVar4 = (float)FUN_1405eb2b0((fVar4 + 0.7) * 0.188 * 4096.0);
  iVar1 = (int)fVar4;
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0xfff < iVar1) {
    iVar1 = 0xfff;
  }
  lVar2 = (longlong)iVar1;
  *param_2 = (&DAT_140794c34)[lVar2 * 4];
  param_2[1] = (&DAT_140794c35)[lVar2 * 4];
  param_2[2] = (&DAT_140794c36)[lVar2 * 4];
  param_2[3] = (&DAT_140794c37)[lVar2 * 4];
  return;
}



/* 1401dd6b0  FUN_1401dd6b0  size=165 */

/* [analysis] engine; 165 bytes, 36 instrs, 2 branches; callers: 3, callees: 2 */

ulonglong FUN_1401dd6b0(longlong param_1)

{
  uint uVar1;
  ulonglong uVar2;
  undefined4 extraout_XMM0_Da;
  float fVar3;
  float fVar4;
  
  if (*(float *)(param_1 + 8) == -1e+38) {
    uVar2 = FUN_140443fd0(0x40a00000,0x40400000,0x38d1b717,0x414deb85);
    *(undefined4 *)(param_1 + 0x1c) = extraout_XMM0_Da;
    return uVar2 & 0xffffffffffffff00;
  }
  fVar3 = (float)FUN_1401dd7e0();
  fVar4 = 12.87;
  if (fVar3 <= 12.87) {
    fVar4 = fVar3;
  }
  uVar1 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar1;
  fVar4 = (float)uVar1 * fVar4 * 2.3283064e-10;
  if (fVar4 <= 0.0001) {
    fVar4 = 0.0001;
  }
  *(float *)(param_1 + 0x1c) = fVar4;
  return CONCAT71((uint7)(uint3)(uVar1 >> 8),1);
}



/* 1401dd760  FUN_1401dd760  size=118 */

/* [analysis] engine; 118 bytes, 27 instrs, 5 branches; callers: 0, callees: 1 */

float FUN_1401dd760(longlong param_1)

{
  double dVar1;
  float fVar2;
  
  dVar1 = (double)FUN_1405ec200(((double)*(float *)(param_1 + 0x1c) * 1000000000.0) / 10000000000.0,
                                0xbfd1111120000000);
  fVar2 = (float)dVar1;
  if ((((fVar2 <= 180.0) && (0.012 <= fVar2)) && (fVar2 <= 3.4028235e+38)) &&
     (-3.4028235e+38 <= fVar2)) {
    return fVar2;
  }
  return 0.2;
}



/* 1401dd7e0  FUN_1401dd7e0  size=153 */

/* [analysis] engine; 153 bytes, 34 instrs, 4 branches; callers: 15, callees: 1 */

undefined8 FUN_1401dd7e0(longlong param_1)

{
  uint uVar1;
  float fVar2;
  undefined8 uVar3;
  float fVar4;
  undefined4 uVar5;
  
  uVar1 = *(uint *)(param_1 + 0x24) & 0x7800;
  if (0x57ff < uVar1) {
    return 0x414deb85;
  }
  fVar4 = *(float *)(param_1 + 8);
  if (fVar4 <= 0.7) {
    uVar3 = FUN_1405eca10(fVar4,-1.125 - fVar4 * 3.75);
    uVar5 = (undefined4)((ulonglong)uVar3 >> 0x20);
    fVar4 = (float)uVar3 * 10.0;
  }
  else {
    fVar2 = (float)FUN_1405eca10(fVar4,0xc0700000);
    uVar5 = 0;
    fVar4 = 0.002;
    if (0.002 <= fVar2 * 10.0) {
      fVar4 = fVar2 * 10.0;
    }
  }
  if (uVar1 < 0x3001) {
    fVar4 = fVar4 * 1.1;
  }
  return CONCAT44(uVar5,fVar4);
}



/* 1401dd880  FUN_1401dd880  size=361 */

/* [analysis] engine; 361 bytes, 75 instrs, 5 branches; callers: 7, callees: 1 */

float FUN_1401dd880(undefined8 param_1,float param_2)

{
  float fVar1;
  
  if (55.0 < param_2) {
    return param_2 * 32000.0;
  }
  if (2.0 < param_2) {
    fVar1 = (float)FUN_1405eca10(param_2,0x40600000);
    return fVar1 * 1.4 + (55.0 - param_2) * 0.003034115;
  }
  if (0.85 < param_2) {
    fVar1 = (float)FUN_1405eca10(param_2,0x40800000);
    return fVar1;
  }
  if (0.2 < param_2) {
    fVar1 = param_2 * param_2 * param_2;
    fVar1 = (float)FUN_1405eca10(param_2,((fVar1 * 232.4 - fVar1 * param_2 * 141.7) -
                                         param_2 * param_2 * 129.1) + param_2 * 33.29 + 0.215);
    return fVar1;
  }
  if (0.1 < param_2) {
    fVar1 = (float)FUN_1405eca10(param_2,0x40133333);
    return fVar1 * 0.23;
  }
  if (param_2 <= 0.003) {
    param_2 = 0.003;
  }
  fVar1 = (float)FUN_1405eca10(param_2,0x40c0fcd6);
  return fVar1 * 1237.6327;
}



/* 1401dd9f0  FUN_1401dd9f0  size=689 */

/* [analysis] engine; 689 bytes, 166 instrs, 26 branches; callers: 18, callees: 1 */

float FUN_1401dd9f0(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  float fVar3;
  undefined4 uVar4;
  float fVar5;
  
  uVar1 = *(uint *)(param_1 + 0x24);
  uVar2 = uVar1 & 0x7800;
  if (uVar2 < 0x5800) {
    fVar5 = *(float *)(param_1 + 4);
    if (fVar5 <= 36109.844) {
      if (fVar5 <= 16.0) {
        if (fVar5 <= 0.0314908) {
          if (fVar5 <= 0.0011527307) {
            fVar5 = fVar5 / 1237.6327;
            uVar4 = 0x3e29cb13;
          }
          else {
            fVar5 = fVar5 / 0.23;
            uVar4 = 0x3ede9bd4;
          }
        }
        else {
          uVar4 = 0x3e800000;
        }
        fVar5 = (float)FUN_1405eca10(fVar5,uVar4);
      }
      else {
        fVar3 = (float)FUN_1405eca10(fVar5,0x3e924925);
        fVar5 = (fVar3 - 0.20827131) + fVar5 * 5.7677153e-06;
      }
    }
    else {
      fVar5 = fVar5 / 1800.0;
    }
    fVar3 = fVar5;
    if (uVar2 < 0x4800) {
      if ((uVar1 & 0x780) < 0x380) {
        fVar3 = 0.0767;
        if (0.0767 <= fVar5) {
          fVar3 = 180.0;
          if (fVar5 <= 180.0) {
            fVar3 = fVar5;
          }
          return fVar3;
        }
      }
      else if ((uVar1 & 0x780) < 0x480) {
        fVar3 = 0.012;
        if (0.012 <= fVar5) {
          fVar3 = 0.0767;
          if (fVar5 <= 0.0767) {
            fVar3 = fVar5;
          }
          return fVar3;
        }
      }
      else {
        fVar3 = 0.003;
        if ((0.003 <= fVar5) && (fVar3 = 0.03, fVar5 <= 0.03)) {
          fVar3 = fVar5;
        }
      }
    }
    return fVar3;
  }
  if (uVar2 != 0x5800) {
    if (uVar2 == 0x6000) {
      if (*(float *)(param_1 + 4) <= 0.0) {
        return 0.007;
      }
      fVar3 = (float)FUN_1405eca10(*(float *)(param_1 + 4) / 1237.6327,0x3e29cb13);
      fVar5 = 0.001;
      if (0.001 <= fVar3) {
        fVar5 = 0.012;
        if (fVar3 <= 0.012) {
          fVar5 = fVar3;
        }
        return fVar5;
      }
    }
    else {
      fVar5 = -1e+38;
    }
    return fVar5;
  }
  uVar2 = uVar1 >> 7 & 0xf;
  if (uVar2 == 0xc) {
    fVar5 = *(float *)(param_1 + 8);
    if (fVar5 <= 0.0) {
      fVar5 = 2.5;
    }
    return fVar5;
  }
  if ((uVar2 == 0xd) || (uVar2 == 0xe)) {
    fVar5 = *(float *)(param_1 + 8);
    if (fVar5 <= 0.0) {
      fVar5 = 5.0;
    }
    return fVar5;
  }
  fVar5 = (float)(uVar1 & 0x7f) * 0.01;
  if (fVar5 < 0.0) {
    return 1.44;
  }
  if (fVar5 <= 1.0) {
    return 1.44 - fVar5 * 0.88000005;
  }
  return 0.56;
}



/* 1401dde00  FUN_1401dde00  size=33 */

/* [analysis] engine; 33 bytes, 7 instrs, 0 branches; callers: 0, callees: 1 */

float FUN_1401dde00(undefined8 param_1,undefined4 param_2)

{
  float fVar1;
  
  fVar1 = (float)FUN_1405eca10(param_2,0xbeaaaaab);
  return fVar1 * 0.0125;
}



/* 1401dde30  FUN_1401dde30  size=41 */

/* [analysis] engine; 41 bytes, 8 instrs, 0 branches; callers: 0, callees: 1 */

float FUN_1401dde30(undefined8 param_1,float param_2)

{
  float fVar1;
  
  if (3.0 <= param_2) {
    param_2 = 3.0;
  }
  fVar1 = (float)FUN_14013e9d0(param_2 * 1703.7);
  return fVar1 / 695700.0;
}



/* 1401dde60  FUN_1401dde60  size=49 */

/* [analysis] engine; 49 bytes, 10 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_1401dde60(undefined8 param_1,float param_2)

{
  double dVar1;
  
  dVar1 = (double)FUN_1405ec200((double)(param_2 / 695700.0),0x4008000000000000);
  return CONCAT44((int)((ulonglong)(dVar1 / 1703.699951171875) >> 0x20),
                  (float)(dVar1 / 1703.699951171875));
}



/* 1401ddee0  FUN_1401ddee0  size=605 */

/* [analysis] engine; 605 bytes, 129 instrs, 29 branches; callers: 1, callees: 1 */

ulonglong FUN_1401ddee0(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  float extraout_XMM0_Da;
  float fVar7;
  
  uVar3 = *(uint *)(param_1 + 0x24);
  uVar1 = (ulonglong)(uVar3 & 0x7f) * 0xcccccccd & 0xffffffff;
  uVar4 = uVar3 >> 7 & 0xf;
  lVar6 = 0;
  uVar2 = (ulonglong)(uVar3 & 0x7f) / 10;
  if ((int)(uint)uVar2 < 0) {
    uVar2 = 0;
  }
  else {
    uVar1 = 9;
    if (9 < (uint)uVar2) {
      uVar2 = 9;
    }
  }
  uVar3 = uVar3 & 0x7800;
  if (uVar3 < 0x2001) {
    lVar6 = 0x14;
    lVar5 = 0x14;
LAB_1401ddf60:
    switch(uVar4) {
    case 0:
      uVar1 = uVar2 + lVar6;
      fVar7 = *(float *)(&DAT_140675d90 + uVar1 * 4);
      break;
    case 1:
      uVar1 = uVar2 + lVar5;
      fVar7 = *(float *)(&DAT_140675d10 + uVar1 * 4);
      break;
    default:
      fVar7 = *(float *)(&DAT_140675c90 + (uVar2 + lVar5) * 4);
      uVar1 = uVar2 + lVar5;
      break;
    case 3:
      uVar1 = uVar2 + lVar5;
      fVar7 = *(float *)(&DAT_140675c10 + uVar1 * 4);
      break;
    case 4:
      uVar1 = uVar2 + lVar5;
      fVar7 = *(float *)(&DAT_140675b90 + uVar1 * 4);
      break;
    case 5:
      uVar1 = uVar2 + lVar5;
      fVar7 = *(float *)(&DAT_140675b10 + uVar1 * 4);
      break;
    case 6:
      uVar1 = uVar2 + lVar5;
      fVar7 = *(float *)(&DAT_140675a90 + uVar1 * 4);
      break;
    case 7:
    case 8:
    case 9:
      goto LAB_1401de0f1;
    }
  }
  else {
    if (uVar3 < 0x3001) {
      lVar6 = 10;
      lVar5 = 10;
      goto LAB_1401ddf60;
    }
    lVar5 = 0;
    if (uVar3 < 0x4800) goto LAB_1401ddf60;
    if (uVar3 == 0x4800) {
      fVar7 = *(float *)(&DAT_140675a90 + uVar2 * 4);
      uVar1 = uVar2;
    }
    else if (uVar3 == 0x5000) {
      fVar7 = *(float *)(&DAT_140675d90 + uVar2 * 4);
      uVar1 = uVar2;
    }
    else {
      if (uVar3 != 0x5800) goto LAB_1401de0f1;
      if (uVar4 == 0xc) {
        fVar7 = *(float *)(param_1 + 8);
        uVar1 = FUN_140443fd0(0x3f333333,0x3f19999a,0x3a03126f,0x41a00000);
        fVar7 = extraout_XMM0_Da * fVar7;
      }
      else {
        if ((uVar4 == 0xd) || (uVar4 == 0xe)) {
          return uVar1;
        }
        fVar7 = *(float *)(param_1 + 8) * 800.0;
      }
      fVar7 = fVar7 / 86400.0;
    }
  }
  if (fVar7 == -1e+38) {
    return uVar1;
  }
LAB_1401de0f1:
  uVar3 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar3;
  return (ulonglong)uVar3;
}



/* 1401de170  FUN_1401de170  size=134 */

/* [analysis] engine; 134 bytes, 37 instrs, 8 branches; callers: 8, callees: 4 */

void FUN_1401de170(float *param_1)

{
  float fVar1;
  
  if (param_1[1] == -1e+38) {
    fVar1 = (float)FUN_1401deb90();
    param_1[1] = fVar1 * *param_1;
  }
  if (param_1[4] == -1e+38) {
    fVar1 = (float)FUN_1401de6b0(param_1);
    param_1[4] = fVar1;
  }
  if (param_1[2] == -1e+38) {
    fVar1 = (float)FUN_1401dd9f0(param_1);
    param_1[2] = fVar1;
  }
  if (param_1[3] == -1e+38) {
    fVar1 = (float)FUN_1401de440(param_1);
    param_1[3] = fVar1;
  }
  return;
}



/* 1401de200  FUN_1401de200  size=68 */

/* [analysis] engine; 68 bytes, 18 instrs, 0 branches; callers: 1, callees: 4 */

void FUN_1401de200(float *param_1)

{
  float fVar1;
  
  fVar1 = (float)FUN_1401deb90();
  param_1[1] = fVar1 * *param_1;
  fVar1 = (float)FUN_1401de6b0(param_1);
  param_1[4] = fVar1;
  fVar1 = (float)FUN_1401dd9f0(param_1);
  param_1[2] = fVar1;
  fVar1 = (float)FUN_1401de440(param_1);
  param_1[3] = fVar1;
  return;
}



/* 1401de250  FUN_1401de250  size=317 */

/* [analysis] engine; 317 bytes, 83 instrs, 14 branches; callers: 0, callees: 4 */

undefined8 FUN_1401de250(float *param_1)

{
  float fVar1;
  float fVar2;
  float fVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  float fVar7;
  float fVar8;
  undefined8 uVar9;
  
  fVar3 = param_1[9];
  uVar6 = (uint)fVar3 >> 7 & 0xf;
  uVar5 = ((uint)fVar3 & 0x7f) / 10;
  if ((int)uVar5 < 0) {
    uVar5 = 0;
  }
  else if (9 < uVar5) {
    uVar5 = 9;
  }
  uVar4 = (uint)fVar3 & 0x7800;
  if (uVar4 < 0x5800) {
    param_1[9] = (float)((uVar6 | 0x50) << 7 | uVar5);
  }
  else if (uVar4 == 0x5800) {
    if (uVar6 == 0xc) {
      param_1[9] = 1.24043e-41;
    }
    else if ((uVar6 == 0xd) || (uVar6 == 0xe)) {
      param_1[9] = 3.61535e-42;
    }
    else {
      param_1[9] = 1.54535e-41;
    }
  }
  else if (uVar4 == 0x6000) {
    return 0x3dcccccd;
  }
  fVar1 = *param_1;
  fVar2 = param_1[1];
  fVar7 = (float)FUN_1401d9e00();
  if (fVar7 == -1e+38) {
    fVar7 = 0.0;
  }
  else {
    fVar7 = (float)FUN_1405eca10(0x41200000,(4.83 - fVar7) * 0.4);
  }
  *param_1 = fVar7;
  fVar8 = (float)FUN_1401deb90(param_1);
  param_1[1] = fVar8 * fVar7;
  uVar9 = FUN_1401de440(param_1);
  *param_1 = fVar1;
  param_1[1] = fVar2;
  param_1[9] = (float)(int)SUB42(fVar3,0);
  return uVar9;
}



/* 1401de3a0  FUN_1401de3a0  size=141 */

/* [analysis] engine; 141 bytes, 45 instrs, 9 branches; callers: 0, callees: 1 */

undefined8 FUN_1401de3a0(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  undefined8 uVar4;
  
  uVar1 = *(uint *)(param_1 + 0x24);
  uVar2 = uVar1 & 0x7800;
  uVar3 = uVar1 >> 7 & 0xf;
  if (uVar2 < 0x5800) {
    *(uint *)(param_1 + 0x24) = (uVar3 | 0x70) << 7 | uVar1 & 0x7f;
  }
  else if (uVar2 == 0x5800) {
    if (uVar3 == 0xc) {
      *(undefined4 *)(param_1 + 0x24) = 0x3994;
    }
    else if ((uVar3 == 0xd) || (uVar3 == 0xe)) {
      *(undefined4 *)(param_1 + 0x24) = 0x3894;
    }
    else {
      *(undefined4 *)(param_1 + 0x24) = 0x3a14;
    }
  }
  else if (uVar2 == 0x6000) {
    return 0;
  }
  uVar4 = FUN_1401de6b0();
  *(int *)(param_1 + 0x24) = (int)(short)uVar1;
  return uVar4;
}



/* 1401de440  FUN_1401de440  size=565 */

/* [analysis] engine; 565 bytes, 135 instrs, 17 branches; callers: 13, callees: 5 */

float FUN_1401de440(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  undefined4 uVar3;
  float fVar4;
  float fVar5;
  
  uVar1 = *(uint *)(param_1 + 0x24);
  uVar2 = uVar1 & 0x7800;
  if (uVar2 != 0x5800) {
    if (uVar2 == 0x6000) {
      return 0.1;
    }
    if ((uVar2 == 0x3800) && (0x37f < (uVar1 & 0x780))) {
      fVar4 = (float)FUN_1401dd9f0();
      return (((((2217316.2 - fVar4 * 8242398.0) * fVar4 - 224527.39) * fVar4 + 10805.926) * fVar4 -
              247.07368) * fVar4 + 1.7188449) * fVar4 + 0.10332623;
    }
    fVar4 = (float)FUN_1401de6b0();
    if (*(float *)(param_1 + 4) < 0.0) {
      fVar5 = (float)FUN_1405eeca0();
    }
    else {
      fVar5 = SQRT(*(float *)(param_1 + 4));
    }
    fVar5 = fVar5 / ((fVar4 / 5572.0) * (fVar4 / 5572.0));
    fVar4 = fVar5;
    if (((uVar2 < 0x5800) && (fVar4 = 0.06046, 0.06046 <= fVar5)) &&
       (fVar4 = 4285.0, fVar5 <= 4285.0)) {
      fVar4 = fVar5;
    }
    return fVar4;
  }
  uVar1 = uVar1 >> 7 & 0xf;
  if (uVar1 == 0xc) {
    fVar4 = *(float *)(param_1 + 4);
    if (fVar4 <= 0.0) {
      fVar4 = *(float *)(param_1 + 8);
      if (fVar4 <= 0.0) {
        fVar4 = 2.5;
      }
      if (3.0 <= fVar4) {
        fVar4 = 3.0;
      }
      fVar4 = (float)FUN_14013e9d0(fVar4 * 1703.7);
      fVar4 = fVar4 / 695700.0;
    }
    else {
      fVar5 = (float)FUN_1401de6b0();
      if (fVar4 < 0.0) {
        fVar4 = (float)FUN_1405eeca0(fVar4);
      }
      else {
        fVar4 = SQRT(fVar4);
      }
      fVar4 = fVar4 / ((fVar5 / 5572.0) * (fVar5 / 5572.0));
      if (2.475e-05 <= fVar4) {
        fVar4 = 2.475e-05;
      }
    }
    return fVar4;
  }
  if ((uVar1 != 0xd) && (uVar1 != 0xe)) {
    uVar3 = FUN_1401dd9f0();
    fVar4 = (float)FUN_1405eca10(uVar3,0xbeaaaaab);
    return fVar4 * 0.0125;
  }
  fVar4 = *(float *)(param_1 + 8);
  if (fVar4 <= 0.0) {
    fVar4 = 5.0;
  }
  return fVar4 * 4.245005e-06;
}



/* 1401de6b0  FUN_1401de6b0  size=367 */

/* [analysis] engine; 367 bytes, 97 instrs, 15 branches; callers: 20, callees: 2 */

ulonglong FUN_1401de6b0(longlong param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  ulonglong uVar5;
  float fVar6;
  float fVar7;
  
  fVar4 = *(float *)(param_1 + 0x10);
  if (fVar4 <= 0.0) {
    uVar3 = *(uint *)(param_1 + 0x24);
    uVar2 = uVar3 & 0x7800;
    if (uVar2 < 0x5800) {
      uVar5 = FUN_1401de8b0();
      return uVar5;
    }
    if (uVar2 == 0x5800) {
      uVar2 = uVar3 >> 7 & 0xf;
      if (uVar2 == 0xc) {
        fVar4 = *(float *)(param_1 + 0xc);
        if ((0.0 < fVar4) && (fVar6 = *(float *)(param_1 + 4), 0.0 < fVar6)) {
          if (fVar6 < 0.0) {
            fVar6 = (float)FUN_1405eeca0(fVar6);
          }
          else {
            fVar6 = SQRT(fVar6);
          }
          fVar6 = fVar6 / fVar4;
          if (fVar6 < 0.0) {
            fVar6 = (float)FUN_1405eeca0(fVar6);
          }
          else {
            fVar6 = SQRT(fVar6);
          }
          fVar4 = 300000.0;
          if (300000.0 <= 5572.0 / fVar6) {
            fVar4 = 5572.0 / fVar6;
          }
          return (ulonglong)(uint)fVar4;
        }
        return 0x48435000;
      }
      if ((uVar2 == 0xd) || (uVar2 == 0xe)) {
        return 0;
      }
      uVar3 = uVar3 & 0x7f;
      if (99 < uVar3) {
        uVar3 = 0x32;
      }
      iVar1 = (int)((ulonglong)uVar3 / 10);
      fVar4 = *(float *)(&DAT_1406763c0 + (ulonglong)(iVar1 + 1) * 4);
      fVar6 = *(float *)(&DAT_1406763c0 + ((ulonglong)uVar3 / 10) * 4);
      fVar7 = (float)(uVar3 + iVar1 * -10) * 0.1;
      if (0.0 <= fVar7) {
        if (fVar7 <= 1.0) {
          fVar4 = (fVar4 - fVar6) * fVar7 + fVar6;
        }
        fVar6 = fVar4;
      }
      return (ulonglong)(uint)fVar6;
    }
    if (uVar2 == 0x6000) {
      return 0x41a00000;
    }
    fVar4 = -1e+38;
  }
  return (ulonglong)(uint)fVar4;
}



/* 1401de8b0  FUN_1401de8b0  size=652 */

/* [analysis] engine; 652 bytes, 135 instrs, 24 branches; callers: 2, callees: 0 */

uint FUN_1401de8b0(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x24);
  uVar3 = uVar1 & 0x7f;
  if (99 < uVar3) {
    uVar3 = 0x32;
  }
  uVar2 = uVar1 & 0x7800;
  if (((uVar2 < 0x2001) || (uVar2 < 0x3001)) || (uVar2 < 0x4001)) {
    switch(uVar1 >> 7 & 0xf) {
    case 0:
      break;
    case 1:
      break;
    case 2:
      break;
    case 3:
      break;
    default:
      break;
    case 5:
      break;
    case 6:
      break;
    case 7:
      break;
    case 8:
      break;
    case 9:
    }
  }
  else if ((uVar2 != 0x4800) && (uVar2 != 0x5000)) {
    return uVar3 * -0x33333333;
  }
  return uVar3 % 10;
}



/* 1401deb70  FUN_1401deb70  size=24 */

/* [analysis] engine; 24 bytes, 8 instrs, 0 branches; callers: 0, callees: 1 */

float FUN_1401deb70(float *param_1)

{
  float fVar1;
  
  fVar1 = (float)FUN_1401deb90();
  return fVar1 * *param_1;
}



/* 1401deb90  FUN_1401deb90  size=758 */

/* [analysis] engine; 758 bytes, 160 instrs, 28 branches; callers: 21, callees: 1 */

ulonglong FUN_1401deb90(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  longlong lVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  
  uVar6 = *(uint *)(param_1 + 0x24);
  uVar4 = uVar6 & 0x7f;
  uVar3 = uVar6 >> 7 & 0xf;
  fVar11 = 0.0;
  fVar10 = 0.0;
  if (99 < uVar4) {
    uVar4 = 0x32;
  }
  uVar1 = (ulonglong)uVar4 * 0xcccccccd & 0xffffffff;
  uVar6 = uVar6 & 0x7800;
  uVar2 = (ulonglong)uVar4 / 10;
  uVar7 = (ulonglong)((int)uVar2 + 1);
  if (uVar6 < 0x2001) {
    lVar8 = 0x16;
    lVar5 = 0x16;
  }
  else if (uVar6 < 0x3001) {
    lVar8 = 0xb;
    lVar5 = 0xb;
  }
  else {
    lVar8 = 0;
    lVar5 = 0;
    if (0x4000 < uVar6) {
      if (uVar6 == 0x4800) {
        fVar11 = *(float *)(&UNK_140675efc + uVar2 * 4);
        fVar10 = *(float *)(&UNK_140675efc + uVar7 * 4);
      }
      else if (uVar6 == 0x5000) {
        fVar11 = *(float *)(&UNK_14067625c + uVar2 * 4);
        fVar10 = *(float *)(&UNK_14067625c + uVar7 * 4);
      }
      else if (uVar6 == 0x5800) {
        if (uVar3 == 0xc) {
          uVar2 = FUN_140154280(0x4084a100);
          return uVar2;
        }
        if ((uVar3 == 0xd) || (uVar3 == 0xe)) {
          return uVar1;
        }
        fVar11 = *(float *)(&UNK_140675e08 + uVar2 * 4);
        fVar10 = *(float *)(&UNK_140675e08 + uVar7 * 4);
      }
      else if (uVar6 == 0x6000) {
        return uVar1;
      }
      goto switchD_1401dec29_default;
    }
  }
  switch(uVar3) {
  case 0:
    fVar11 = *(float *)(&UNK_140676230 + (uVar2 + lVar8) * 4);
    fVar10 = *(float *)(&UNK_140676230 + (uVar7 + lVar5) * 4);
    break;
  case 1:
    fVar11 = *(float *)(&UNK_1406761a0 + (uVar2 + lVar5) * 4);
    fVar10 = *(float *)(&UNK_1406761a0 + (uVar7 + lVar5) * 4);
    break;
  case 2:
    fVar11 = *(float *)(&UNK_140676110 + (uVar2 + lVar5) * 4);
    fVar10 = *(float *)(&UNK_140676110 + (uVar7 + lVar5) * 4);
    break;
  case 3:
    fVar11 = *(float *)(&UNK_140676080 + (uVar2 + lVar5) * 4);
    fVar10 = *(float *)(&UNK_140676080 + (uVar7 + lVar5) * 4);
    break;
  case 4:
    fVar11 = *(float *)(&UNK_140675ff0 + (uVar2 + lVar5) * 4);
    fVar10 = *(float *)(&UNK_140675ff0 + (uVar7 + lVar5) * 4);
    break;
  case 5:
    fVar11 = *(float *)(&UNK_140675f60 + (uVar2 + lVar5) * 4);
    fVar10 = *(float *)(&UNK_140675f60 + (uVar7 + lVar5) * 4);
    break;
  case 6:
    fVar11 = *(float *)(&UNK_140675ed0 + (uVar2 + lVar5) * 4);
    fVar10 = *(float *)(&UNK_140675ed0 + (uVar7 + lVar5) * 4);
    break;
  case 7:
    fVar11 = *(float *)(&UNK_140675e98 + uVar2 * 4) * 0.5;
    fVar10 = *(float *)(&UNK_140675e98 + uVar7 * 4);
    goto LAB_1401ded2b;
  case 8:
    fVar11 = *(float *)(&UNK_140675e68 + uVar2 * 4) * 0.5;
    fVar10 = *(float *)(&UNK_140675e68 + uVar7 * 4);
    goto LAB_1401ded2b;
  case 9:
    fVar11 = *(float *)(&UNK_140675e38 + uVar2 * 4) * 0.5;
    fVar10 = *(float *)(&UNK_140675e38 + uVar7 * 4);
LAB_1401ded2b:
    fVar10 = fVar10 * 0.5;
  }
switchD_1401dec29_default:
  fVar9 = (float)(uVar4 + (int)uVar2 * -10) * 0.1;
  if (0.0 <= fVar9) {
    if (fVar9 <= 1.0) {
      fVar10 = (fVar10 - fVar11) * fVar9 + fVar11;
    }
    fVar11 = fVar10;
  }
  uVar2 = FUN_140154280(fVar11 * -0.92103404);
  return uVar2;
}



/* 1401deec0  FUN_1401deec0  size=247 */

/* [analysis] engine; 247 bytes, 71 instrs, 15 branches; callers: 2, callees: 0 */

float FUN_1401deec0(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  uVar1 = *(uint *)(param_1 + 0x24);
  uVar3 = uVar1 >> 7 & 0xf;
  uVar2 = uVar1 >> 0xb & 0xf;
  if (uVar2 == 9) {
    return 0.0;
  }
  if (uVar2 == 10) {
    uVar3 = 0;
  }
  else if (uVar2 == 0xb) {
    if (uVar3 == 0xc) {
      return *(float *)(param_1 + 4) * 0.99;
    }
    if (uVar3 == 0xd) {
      return 0.0;
    }
    if (uVar3 == 0xe) {
      return 0.0;
    }
    uVar3 = 2;
  }
  else if (((uVar2 == 0xc) || (uVar2 == 0xf)) || (6 < uVar3)) {
    return 0.0;
  }
  fVar4 = (float)(&DAT_140676380)[uVar3];
  fVar6 = (float)(uVar1 & 0x7f) / 50.0;
  if ((uVar1 & 0x7f) < 0x32) {
    fVar5 = (float)(&DAT_1406763a0)[uVar3];
    if (0.0 <= fVar6) {
      if (fVar6 <= 1.0) {
        fVar4 = (fVar4 - fVar5) * fVar6 + fVar5;
      }
      return fVar4 * *(float *)(param_1 + 4);
    }
  }
  else {
    fVar5 = fVar4;
    if ((0.0 <= fVar6) && (fVar5 = (float)(&DAT_1406763a0)[uVar3 + 1], fVar6 <= 1.0)) {
      fVar5 = ((float)(&DAT_1406763a0)[uVar3 + 1] - fVar4) * fVar6 + fVar4;
    }
  }
  return fVar5 * *(float *)(param_1 + 4);
}



/* 1401defc0  FUN_1401defc0  size=119 */

/* [analysis] engine; 119 bytes, 33 instrs, 3 branches; callers: 0, callees: 2 */

undefined8 *
FUN_1401defc0(longlong param_1,undefined8 *param_2,float param_3,undefined8 param_4,
             undefined1 param_5)

{
  if (((*(uint *)(param_1 + 0x24) & 0x7800) == 0x5800) &&
     ((*(uint *)(param_1 + 0x24) & 0x780) == 0x680)) {
    *param_2 = DAT_141a0be08;
    *(undefined4 *)(param_2 + 1) = DAT_141a0be10;
    return param_2;
  }
  if (param_3 < 0.0) {
    param_3 = (float)FUN_1401de6b0();
  }
  FUN_1401a51b0(&DAT_140764770,param_2,param_3,param_4,param_5);
  return param_2;
}



/* 1401df100  FUN_1401df100  size=62 */

/* [analysis] engine; 62 bytes, 20 instrs, 5 branches; callers: 1, callees: 0 */

ulonglong FUN_1401df100(longlong param_1)

{
  uint uVar1;
  uint uVar2;
  ulonglong uVar3;
  
  uVar1 = *(uint *)(param_1 + 0x24);
  uVar2 = (uVar1 & 0x7800) - 0x4000;
  uVar3 = (ulonglong)uVar2;
  if ((uVar2 & 0xffffefff) == 0) {
LAB_1401df13b:
    return CONCAT71((int7)(uVar3 >> 8),1);
  }
  if ((uVar1 & 0x7800) < 0x3800) {
    uVar2 = uVar1 & 0x780;
    uVar3 = (ulonglong)uVar2;
    if ((uVar2 == 0) || ((uVar2 == 0x80 && (((byte)uVar1 & 0x7f) < 0xb)))) goto LAB_1401df13b;
  }
  return uVar3 & 0xffffffffffffff00;
}



/* 1401df180  FUN_1401df180  size=160 */

/* [analysis] engine; 160 bytes, 47 instrs, 18 branches; callers: 2, callees: 0 */

void FUN_1401df180(float *param_1,float *param_2)

{
  if (*param_2 != -1e+38) {
    *param_1 = *param_2;
  }
  if (param_2[1] != -1e+38) {
    param_1[1] = param_2[1];
  }
  if (param_2[2] != -1e+38) {
    param_1[2] = param_2[2];
  }
  if (param_2[3] != -1e+38) {
    param_1[3] = param_2[3];
  }
  if (param_2[4] != -1e+38) {
    param_1[4] = param_2[4];
  }
  if (param_2[5] != -1e+38) {
    param_1[5] = param_2[5];
  }
  if (param_2[6] != -1e+38) {
    param_1[6] = param_2[6];
  }
  if (param_2[7] != -1e+38) {
    param_1[7] = param_2[7];
  }
  if (param_2[8] != -1e+38) {
    param_1[8] = param_2[8];
  }
  return;
}



/* 1401df280  FUN_1401df280  size=259 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 259 bytes, 54 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

undefined8 FUN_1401df280(undefined8 param_1,undefined4 param_2)

{
  undefined8 uVar1;
  undefined1 auStackY_98 [32];
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined8 local_38;
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_98;
  local_58 = 0xfe967699;
  local_5c = 0xfe967699;
  local_60 = 0xfe967699;
  local_64 = 0xfe967699;
  local_68 = 0xfe967699;
  local_48 = 0xfe967699;
  local_4c = 0xfe967699;
  local_50 = 0xfe967699;
  local_54 = 0xfe967699;
  local_44 = param_2;
  local_38 = param_1;
  uVar1 = FUN_1401dc7c0(&local_68,local_30);
  FUN_1402542a0(param_1,uVar1);
  if (7 < local_18) {
    if (0xfff < local_18 * 2 + 2) {
      if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return param_1;
}



/* 1401df390  FUN_1401df390  size=98 */

/* [analysis] engine; 98 bytes, 18 instrs, 0 branches; callers: 0, callees: 1 */

undefined4 FUN_1401df390(undefined8 param_1)

{
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  undefined4 local_18;
  undefined4 local_14;
  
  local_28 = 0xfe967699;
  local_2c = 0xfe967699;
  local_30 = 0xfe967699;
  local_34 = 0xfe967699;
  local_38 = 0xfe967699;
  local_18 = 0xfe967699;
  local_1c = 0xfe967699;
  local_20 = 0xfe967699;
  local_24 = 0xfe967699;
  local_14 = 0x7fff;
  FUN_1401da560(&local_38,param_1);
  return local_14;
}



/* 1401df400  FUN_1401df400  size=109 */

/* [analysis] engine; 109 bytes, 35 instrs, 7 branches; callers: 2, callees: 0 */

undefined1 FUN_1401df400(longlong param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x24) & 0x7800;
  if (uVar1 == 0x5000) {
    return false;
  }
  if (uVar1 == 0x4800) {
    return true;
  }
  if (uVar1 == 0x6000) {
    return 5;
  }
  if (uVar1 != 0x5800) {
    return uVar1 < 0x3800;
  }
  uVar1 = *(uint *)(param_1 + 0x24) >> 7 & 0xf;
  if (uVar1 == 0xc) {
    return 3;
  }
  if ((uVar1 == 0xd) || (uVar1 == 0xe)) {
    return 4;
  }
  return 2;
}



/* 1401df480  FUN_1401df480  size=48 */

/* [analysis] engine; 48 bytes, 10 instrs, 2 branches; callers: 1, callees: 1 */

undefined8 FUN_1401df480(float param_1)

{
  undefined8 uVar1;
  
  if (param_1 == -1e+38) {
    return 0;
  }
  uVar1 = FUN_1405eca10(0x41200000,(4.83 - param_1) * 0.4);
  return uVar1;
}



/* 1401df4c0  FUN_1401df4c0  size=112 */

/* [analysis] engine; 112 bytes, 23 instrs, 2 branches; callers: 7, callees: 2 */

undefined8 FUN_1401df4c0(float param_1,uint param_2)

{
  float fVar1;
  undefined8 uVar2;
  
  if (param_1 == -1e+38) {
    return 0;
  }
  fVar1 = (float)FUN_1405eb800(param_2 & 0x7fffffff);
  uVar2 = FUN_1405eca10(0x41200000,(((fVar1 * 5.0 - 5.0) + 4.83) - param_1) * 0.4);
  return uVar2;
}



/* 1401df540  FUN_1401df540  size=58 */

/* [analysis] engine; 58 bytes, 14 instrs, 1 branches; callers: 11, callees: 1 */

float FUN_1401df540(float param_1)

{
  float fVar1;
  
  if (param_1 <= 0.0) {
    return 1e+38;
  }
  fVar1 = (float)FUN_1405eb800();
  return 4.83 - fVar1 / 0.4;
}



/* 1401df580  FUN_1401df580  size=511 */

/* [analysis] engine; 511 bytes, 132 instrs, 17 branches; callers: 1, callees: 4 */

void FUN_1401df580(longlong param_1,double param_2)

{
  longlong *plVar1;
  double dVar2;
  double dVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  ulonglong *puVar8;
  bool bVar9;
  double dVar10;
  double dVar11;
  longlong local_28;
  longlong local_20;
  
  *(undefined4 *)(param_1 + 0x60) = 0;
  if (*(char *)(param_1 + 0xc0) == '\0') {
    FUN_140440660(&local_28,(param_2 * *(double *)(param_1 + 0x40)) / 86400.0);
    uVar4 = *(ulonglong *)(param_1 + 0x18);
    plVar1 = (longlong *)(param_1 + 0x10);
    uVar7 = local_20 + uVar4;
    lVar5 = *plVar1;
    *(ulonglong *)(param_1 + 0x18) = uVar7;
    *plVar1 = local_28 + lVar5;
    if (uVar7 < uVar4) {
      *plVar1 = local_28 + lVar5 + 1;
    }
  }
  else {
    dVar11 = 0.25;
    if (param_2 <= 0.25) {
      dVar11 = param_2;
    }
    dVar10 = *(double *)(param_1 + 0x70);
    if (dVar10 < 0.0) {
      *(undefined8 *)(param_1 + 0x70) = 0;
      dVar10 = 0.0;
    }
    dVar2 = *(double *)(param_1 + 0x40);
    if (dVar2 != 0.0) {
      dVar3 = *(double *)(param_1 + 0x68);
      *(double *)(param_1 + 0x70) = dVar10 + dVar11;
      if (*(double *)(param_1 + 0x68) <= dVar10 + dVar11) {
        do {
          FUN_140440660(&local_28,(dVar3 * dVar2) / 86400.0);
          uVar4 = *(ulonglong *)(param_1 + 0x18);
          uVar7 = local_20 + uVar4;
          lVar5 = local_28 + *(longlong *)(param_1 + 0x10);
          *(ulonglong *)(param_1 + 0x18) = uVar7;
          *(longlong *)(param_1 + 0x10) = lVar5;
          if (uVar7 < uVar4) {
            *(longlong *)(param_1 + 0x10) = lVar5 + 1;
          }
          dVar11 = *(double *)(param_1 + 0x70) - *(double *)(param_1 + 0x68);
          *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
          *(double *)(param_1 + 0x70) = dVar11;
        } while (*(double *)(param_1 + 0x68) <= dVar11);
      }
    }
  }
  puVar8 = (ulonglong *)(param_1 + 0x10);
  *(undefined8 *)(param_1 + 0x20) = 0xffffea54fd110000;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0x15df6b670000;
  *(undefined8 *)(param_1 + 0x38) = 0;
  uVar4 = *puVar8;
  uVar7 = *(ulonglong *)(param_1 + 0x20);
  bVar9 = 0x7fffffffffffffff < uVar4;
  if ((bVar9 == 0x7fffffffffffffff < uVar7) && (bVar9 = uVar4 < uVar7, uVar4 == uVar7)) {
    bVar9 = *(ulonglong *)(param_1 + 0x18) < *(ulonglong *)(param_1 + 0x28);
  }
  if (bVar9) {
    *(undefined4 *)puVar8 = *(undefined4 *)(param_1 + 0x20);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x24);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x2c);
  }
  uVar4 = *(ulonglong *)(param_1 + 0x30);
  uVar7 = *puVar8;
  bVar9 = 0x7fffffffffffffff < uVar4;
  if ((bVar9 == 0x7fffffffffffffff < uVar7) && (bVar9 = uVar4 < uVar7, uVar4 == uVar7)) {
    bVar9 = *(ulonglong *)(param_1 + 0x38) < *(ulonglong *)(param_1 + 0x18);
  }
  if (bVar9) {
    *(undefined4 *)puVar8 = *(undefined4 *)(param_1 + 0x30);
    *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_1 + 0x34);
    *(undefined4 *)(param_1 + 0x18) = *(undefined4 *)(param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)(param_1 + 0x3c);
  }
  if (*(char *)(param_1 + 0xc1) == '\0') {
    FUN_1401e1440(param_1,puVar8);
    return;
  }
  FUN_1401e13b0();
  if (puVar8 != (ulonglong *)0x0) {
    puVar6 = (ulonglong *)FUN_1401e3be0(param_1,&local_28);
    uVar4 = puVar6[1];
    *puVar8 = *puVar6;
    *(ulonglong *)(param_1 + 0x18) = uVar4;
  }
  *(undefined1 *)(param_1 + 0xc1) = 0;
  return;
}



/* 1401df980  FUN_1401df980  size=233 */

/* [analysis] engine; 233 bytes, 53 instrs, 10 branches; callers: 0, callees: 3 */

void FUN_1401df980(longlong param_1)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  uint uVar4;
  uint uVar5;
  
  dVar3 = *(double *)(param_1 + 0x40);
  uVar4 = 0;
  uVar5 = 0x3ff00000;
  if (dVar3 == 0.0) {
    dVar3 = 1.0;
    *(undefined8 *)(param_1 + 0x40) = 0x3ff0000000000000;
  }
  if (ABS(dVar3) <= 2e-06) {
    return;
  }
  if (dVar3 <= 0.0) {
    if (dVar3 < 0.0) {
      uVar4 = 0xbff00000;
    }
  }
  else {
    uVar4 = 0x3ff00000;
  }
  FUN_14015e060(ABS(dVar3));
  uVar1 = FUN_1405eb1f0();
  dVar2 = (double)FUN_1405ec200(0x4024000000000000,uVar1);
  if (ABS(dVar3) / dVar2 == 1.0) {
    dVar2 = dVar2 * 0.1;
  }
  else if (ABS(dVar3) / dVar2 <= 3.00003) goto LAB_1401dfa46;
  uVar5 = 0x40080000;
LAB_1401dfa46:
  *(double *)(param_1 + 0x40) =
       (double)((ulonglong)uVar4 << 0x20) * (double)((ulonglong)uVar5 << 0x20) * dVar2;
  return;
}



/* 1401dfa70  FUN_1401dfa70  size=274 */

/* [analysis] engine; 274 bytes, 60 instrs, 12 branches; callers: 0, callees: 3 */

void FUN_1401dfa70(longlong param_1)

{
  char *pcVar1;
  undefined8 uVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  uint uVar6;
  
  dVar4 = *(double *)(param_1 + 0x40);
  uVar6 = 0;
  if (dVar4 == 0.0) {
    dVar4 = 1.0;
    *(undefined8 *)(param_1 + 0x40) = 0x3ff0000000000000;
  }
  if (*(char *)(param_1 + 0xc0) != '\0') {
    pcVar1 = &DAT_1419c0988;
    if (DAT_1419c0980 != (char *)0x0) {
      pcVar1 = DAT_1419c0980;
    }
    if (*pcVar1 != '\0') {
      if (dVar4 <= *(double *)(param_1 + 0xb8)) {
        return;
      }
      dVar3 = *(double *)(param_1 + 0xb0);
      goto LAB_1401dfaf7;
    }
  }
  if (dVar4 <= *(double *)(param_1 + 0x58)) {
    return;
  }
  dVar3 = *(double *)(param_1 + 0x50);
LAB_1401dfaf7:
  if (dVar4 < dVar3) {
    if (dVar4 <= 0.0) {
      if (dVar4 < 0.0) {
        uVar6 = 0xbff00000;
      }
    }
    else {
      uVar6 = 0x3ff00000;
    }
    FUN_14015e060(ABS(dVar4));
    uVar2 = FUN_1405eb1f0();
    dVar3 = (double)FUN_1405ec200(0x4024000000000000,uVar2);
    dVar5 = 3.0;
    if (3.0 <= ABS(dVar4) / dVar3) {
      dVar5 = 1.0;
      dVar3 = dVar3 * 10.0;
    }
    *(double *)(param_1 + 0x40) = (double)((ulonglong)uVar6 << 0x20) * dVar5 * dVar3;
  }
  return;
}



/* 1401dfbd0  FUN_1401dfbd0  size=362 */

/* [analysis] engine; 362 bytes, 85 instrs, 5 branches; text: "%4i.%02i.%02i.%02i.%02i.%02i.%02i";
   callers: 0, callees: 7 */

undefined8 * FUN_1401dfbd0(undefined4 *param_1,undefined8 *param_2,int param_3)

{
  longlong lVar1;
  double dVar2;
  void *pvVar3;
  longlong lVar4;
  
  if (param_3 == 1) {
    FUN_1401e0690();
    return param_2;
  }
  if (param_3 == 2) {
    dVar2 = (double)FUN_1405eb1f0((int)*(undefined8 *)(param_1 + 2));
    FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x40,0x40,
                  L"%4i.%02i.%02i.%02i.%02i.%02i.%02i",*param_1,*(undefined1 *)(param_1 + 1),
                  *(undefined1 *)((longlong)param_1 + 5),*(undefined1 *)((longlong)param_1 + 6),
                  *(undefined1 *)((longlong)param_1 + 7),(int)*(double *)(param_1 + 2),
                  (int)((*(double *)(param_1 + 2) - dVar2) * 100.0));
    pvVar3 = ThreadLocalStoragePointer;
    lVar4 = -1;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    lVar1 = *(longlong *)pvVar3;
    param_2[3] = 0;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(lVar1 + 0x40 + lVar4 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  if (param_3 == 3) {
    FUN_1401e0010();
    return param_2;
  }
  if (param_3 == 4) {
    FUN_1401dfdf0();
    return param_2;
  }
  FUN_1401e08a0();
  return param_2;
}



/* 1401dfd40  FUN_1401dfd40  size=55 */

/* [analysis] engine; 55 bytes, 19 instrs, 1 branches; callers: 0, callees: 2 */

undefined1 FUN_1401dfd40(longlong param_1,undefined8 param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char cVar3;
  undefined1 local_18 [16];
  
  cVar3 = FUN_1401e0f90(param_1,param_2,0);
  if (cVar3 == '\0') {
    return 0;
  }
  puVar1 = (undefined8 *)FUN_1401e3be0(param_1,local_18);
  uVar2 = puVar1[1];
  *(undefined8 *)(param_1 + 0x10) = *puVar1;
  *(undefined8 *)(param_1 + 0x18) = uVar2;
  return 1;
}



/* 1401dfda0  FUN_1401dfda0  size=56 */

/* [analysis] engine; 56 bytes, 17 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1401dfda0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  undefined8 *puVar2;
  undefined1 local_18 [16];
  
  FUN_1401e13b0();
  if (param_2 != (undefined8 *)0x0) {
    puVar2 = (undefined8 *)FUN_1401e3be0(param_1,local_18);
    uVar1 = puVar2[1];
    *param_2 = *puVar2;
    param_2[1] = uVar1;
  }
  return;
}



/* 1401dfdf0  FUN_1401dfdf0  size=524 */

/* [analysis] engine; 524 bytes, 118 instrs, 14 branches; text: "%4i.%02i.%02i %02i:%02i:%02i.%02i"
   "%4i.%02i.%02i" "%4i.%02i"; callers: 3, callees: 4 */

undefined8 * FUN_1401dfdf0(int *param_1,undefined8 *param_2)

{
  double dVar1;
  byte bVar2;
  int iVar3;
  longlong lVar4;
  double dVar5;
  char cVar6;
  longlong lVar7;
  
  dVar1 = *(double *)(param_1 + 2);
  if ((((0.0 <= dVar1) && (*(byte *)((longlong)param_1 + 6) < 0x18)) &&
      (bVar2 = *(byte *)((longlong)param_1 + 7), bVar2 < 0x3c)) && (dVar1 < 60.0)) {
    cVar6 = FUN_1401e1730();
    if (cVar6 != '\0') {
      dVar5 = (double)FUN_1405eb1f0(SUB84(dVar1,0));
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x40,0x40,
                    L"%4i.%02i.%02i %02i:%02i:%02i.%02i",*param_1,(char)param_1[1],
                    *(undefined1 *)((longlong)param_1 + 5),*(undefined1 *)((longlong)param_1 + 6),
                    bVar2,(int)dVar1,(int)((dVar1 - dVar5) * 100.0));
      goto LAB_1401dff8d;
    }
  }
  cVar6 = FUN_1401e1730(param_1);
  iVar3 = *param_1;
  if (cVar6 == '\0') {
    if ((iVar3 == 0x7fffffff) || (0xb < (byte)((char)param_1[1] - 1U))) {
      if (iVar3 == 0x7fffffff) {
        *(undefined2 *)(*(longlong *)ThreadLocalStoragePointer + 0x40) = 0;
      }
      else {
        FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x40,0x40,&DAT_140688e08);
      }
    }
    else {
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x40,0x40,L"%4i.%02i",iVar3,
                    (char)param_1[1]);
    }
  }
  else {
    FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x40,0x40,L"%4i.%02i.%02i",iVar3,
                  (char)param_1[1],*(undefined1 *)((longlong)param_1 + 5));
  }
LAB_1401dff8d:
  lVar7 = -1;
  lVar4 = *(longlong *)ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  do {
    lVar7 = lVar7 + 1;
  } while (*(short *)(lVar4 + 0x40 + lVar7 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



