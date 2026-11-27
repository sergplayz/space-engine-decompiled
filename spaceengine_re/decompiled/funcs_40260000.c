/* SpaceEngine decompilation, addresses 0x140260000-0x14026ffff */

/* 1402603f0  FUN_1402603f0  size=1389 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1389 bytes, 276 instrs, 18 branches; api: glLineWidth (OPENGL32.DLL),
   glBlendFunc (OPENGL32.DLL); text: "seShader::Unbind"; callers: 2, callees: 9 */

void FUN_1402603f0(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  char cVar3;
  undefined8 *puVar4;
  longlong lVar5;
  int *piVar6;
  float *pfVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  double dVar15;
  undefined1 auVar16 [16];
  float fVar17;
  float fVar18;
  undefined1 auStack_1d8 [32];
  undefined4 local_1b8;
  undefined8 local_1b0;
  undefined8 uStack_1a8;
  undefined4 local_198;
  undefined4 uStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  undefined4 local_188;
  undefined4 uStack_184;
  float fStack_180;
  float fStack_17c;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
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
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined4 uStack_c4;
  undefined4 uStack_c0;
  undefined4 uStack_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStack_1d8;
  cVar3 = FUN_1405d2f90(&DAT_1407ee5b0);
  if (cVar3 != '\0') {
    pfVar7 = (float *)&DAT_140d8c498;
    if (DAT_140d8c490 != (float *)0x0) {
      pfVar7 = DAT_140d8c490;
    }
    fVar12 = *pfVar7;
    pfVar7 = (float *)&DAT_140d8c5c8;
    if (DAT_140d8c5c0 != (float *)0x0) {
      pfVar7 = DAT_140d8c5c0;
    }
    fVar13 = *pfVar7;
    dVar15 = DAT_1419d4738 * DAT_1419d4738 + DAT_1419d4730 * DAT_1419d4730 +
             DAT_1419d4740 * DAT_1419d4740;
    if (dVar15 < 0.0) {
      dVar15 = (double)FUN_14014eb10();
    }
    else {
      auVar16._8_8_ = 0;
      auVar16._0_8_ = dVar15;
      auVar16 = sqrtpd(ZEXT816(0),auVar16);
      dVar15 = auVar16._0_8_;
    }
    fVar12 = ((float)dVar15 - fVar13) / (fVar12 - fVar13);
    if (0.0 <= fVar12) {
      fVar13 = 1.0;
      if (fVar12 <= 1.0) {
        fVar13 = fVar12;
      }
    }
    else {
      fVar13 = 0.0;
    }
    fVar12 = (3.0 - (fVar13 + fVar13)) * fVar13 * fVar13;
    if (fVar12 != 0.0) {
      piVar6 = &DAT_140e63db8;
      if (DAT_140e63db0 != (int *)0x0) {
        piVar6 = DAT_140e63db0;
      }
      local_1b0 = _DAT_1407ec778;
      uVar1 = local_1b0;
      uStack_1a8 = _DAT_1407ec780;
      uVar2 = uStack_1a8;
      if (*piVar6 == 0) {
        pfVar7 = (float *)&DAT_1419b8218;
        if (DAT_1419b8210 != (float *)0x0) {
          pfVar7 = DAT_1419b8210;
        }
        fVar13 = *pfVar7 / DAT_140e67364;
      }
      else {
        pfVar7 = (float *)&DAT_1419b8218;
        if (DAT_1419b8210 != (float *)0x0) {
          pfVar7 = DAT_1419b8210;
        }
        fVar13 = *pfVar7 / DAT_140e67370;
      }
      local_1b0._0_4_ = (float)_DAT_1407ec778;
      local_1b0._4_4_ = (float)((ulonglong)_DAT_1407ec778 >> 0x20);
      uStack_1a8._0_4_ = (float)_DAT_1407ec780;
      fVar17 = (float)local_1b0 * fVar13;
      fVar18 = local_1b0._4_4_ * fVar13;
      fVar13 = (float)uStack_1a8 * fVar13;
      fVar12 = fVar12 * DAT_1419fca64 * DAT_1419fca64 * DAT_1419fc9c4 * DAT_1419fc9c4;
      if (fVar12 != 0.0) {
        local_1b0 = uVar1;
        uStack_1a8 = uVar2;
        glLineWidth();
        glBlendFunc(0x302,0x303);
        (*DAT_1408026a0)(DAT_1407ee570);
        iVar8 = 0;
        local_198 = DAT_140e65aac;
        uStack_18c = local_1b8;
        uStack_184 = *(undefined4 *)(DAT_14080b510 + 0x3574);
        fStack_17c = *(float *)(DAT_14080b510 + 0x357c) / *(float *)(DAT_14080b510 + 0x356c);
        uStack_194 = DAT_1419d5abc;
        local_188 = *(undefined4 *)(DAT_14080b510 + 0x3570);
        local_168 = _DAT_1419d4f40;
        uStack_160 = uRam00000001419d4f48;
        fStack_180 = *(float *)(DAT_14080b510 + 0x3578) / *(float *)(DAT_14080b510 + 0x3568);
        local_148 = _DAT_1419d4f60;
        uStack_140 = uRam00000001419d4f68;
        local_a8 = _DAT_1419d5280;
        uStack_a0 = uRam00000001419d5288;
        local_98 = _DAT_1419d5290;
        uStack_90 = uRam00000001419d5298;
        local_88 = _DAT_1419d52a0;
        uStack_80 = uRam00000001419d52a8;
        local_158 = _DAT_1419d4f50;
        uStack_150 = uRam00000001419d4f58;
        local_78 = _DAT_1419d52b0;
        uStack_70 = uRam00000001419d52b8;
        local_138 = _DAT_1419d4f70;
        uStack_130 = uRam00000001419d4f78;
        local_128 = _DAT_1419d5280;
        uStack_120 = uRam00000001419d5288;
        local_118 = _DAT_1419d5290;
        uStack_110 = uRam00000001419d5298;
        local_108 = _DAT_1419d52a0;
        uStack_100 = uRam00000001419d52a8;
        local_f8 = _DAT_1419d52b0;
        uStack_f0 = uRam00000001419d52b8;
        fStack_190 = fVar12;
        if ((DAT_1407ec750 - DAT_1407ec748) / 0x1a0 != 0) {
          lVar9 = 0;
          lVar10 = 0;
          lVar5 = DAT_1407ec750;
          lVar11 = DAT_1407ec748;
          do {
            fVar14 = *(float *)(DAT_1407ec760 + 0x14 + lVar10);
            fVar14 = fVar14 * fVar14 * fVar12;
            if (fVar14 != 0.0) {
              local_178 = fVar17;
              fStack_174 = fVar18;
              fStack_170 = fVar13;
              fStack_16c = fVar14;
              puVar4 = (undefined8 *)FUN_140195db0(fVar14,0xf0,0);
              *puVar4 = CONCAT44(uStack_194,local_198);
              puVar4[1] = CONCAT44(uStack_18c,fStack_190);
              puVar4[2] = CONCAT44(uStack_184,local_188);
              puVar4[3] = CONCAT44(fStack_17c,fStack_180);
              puVar4[4] = CONCAT44(fStack_174,local_178);
              puVar4[5] = CONCAT44(fStack_16c,fStack_170);
              puVar4[6] = local_168;
              puVar4[7] = uStack_160;
              puVar4[8] = local_158;
              puVar4[9] = uStack_150;
              puVar4[10] = local_148;
              puVar4[0xb] = uStack_140;
              puVar4[0xc] = local_138;
              puVar4[0xd] = uStack_130;
              puVar4[0xe] = local_128;
              puVar4[0xf] = uStack_120;
              puVar4[0x10] = local_118;
              puVar4[0x11] = uStack_110;
              puVar4[0x12] = local_108;
              puVar4[0x13] = uStack_100;
              puVar4[0x14] = local_f8;
              puVar4[0x15] = uStack_f0;
              puVar4[0x16] = local_e8;
              puVar4[0x17] = uStack_e0;
              puVar4[0x18] = local_d8;
              puVar4[0x19] = uStack_d0;
              *(undefined4 *)(puVar4 + 0x1a) = local_c8;
              *(undefined4 *)((longlong)puVar4 + 0xd4) = uStack_c4;
              *(undefined4 *)(puVar4 + 0x1b) = uStack_c0;
              *(undefined4 *)((longlong)puVar4 + 0xdc) = uStack_bc;
              puVar4[0x1c] = local_b8;
              puVar4[0x1d] = uStack_b0;
              FUN_140331400(DAT_1407ec748 + 0x120 + lVar9);
              lVar5 = DAT_1407ec750;
              lVar11 = DAT_1407ec748;
            }
            iVar8 = iVar8 + 1;
            lVar10 = lVar10 + 0xa0;
            lVar9 = lVar9 + 0x1a0;
          } while ((ulonglong)(longlong)iVar8 < (ulonglong)((lVar5 - lVar11) / 0x1a0));
        }
        if ((DAT_1407ee580 & 4) != 0) {
          DAT_1407ee580 = DAT_1407ee580 & 0xfffffffb;
        }
        FUN_14030fb00(L"seShader::Unbind");
        if ((DAT_1407ee580 & 0x10) != 0) {
          lVar5 = FUN_1402d2860(&DAT_1407ee570);
          if (lVar5 != DAT_1407ee5a8) {
            DAT_1407ee5a8 = lVar5;
            FUN_1402cc690(&DAT_1407ee570);
            DAT_1407ee5b8 = DAT_1407ee5b8 & 0xf8000008 | 8;
            FUN_1402cd450(&DAT_1407ee570);
          }
          DAT_1407ee580 = DAT_1407ee580 & 0xffffffef;
        }
      }
    }
  }
  return;
}



/* 140260970  FUN_140260970  size=205 */

/* [analysis] engine; 205 bytes, 52 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_140260970(undefined8 param_1,byte param_2)

{
  int iVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  byte bVar6;
  
  iVar3 = 0;
  if (0 < DAT_1407ec740) {
    lVar4 = 0;
    lVar5 = 0;
    iVar1 = DAT_1407ec740;
    do {
      if (*(char *)(lVar5 + 0xe0 + DAT_1407ec748) != '\0') {
        plVar2 = (longlong *)(DAT_1407ec770 + lVar4);
        bVar6 = *(byte *)(plVar2 + 0x13) >> 1;
        if ((bVar6 & 1) != param_2) {
          *(byte *)(plVar2 + 0x13) = *(byte *)(plVar2 + 0x13) & 0xfc ^ bVar6 & 1 | param_2 * '\x02';
          *(byte *)(plVar2 + 3) = param_2 * '\x02' - 1;
          plVar2[1] = DAT_1408550c0;
          *(undefined4 *)(plVar2 + 2) = *(undefined4 *)((longlong)plVar2 + 0x14);
        }
        (**(code **)(*plVar2 + 0x10))();
        iVar1 = DAT_1407ec740;
      }
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 0x1a0;
      lVar4 = lVar4 + 0xa0;
    } while (iVar3 < iVar1);
  }
  return;
}



/* 140260a50  FUN_140260a50  size=205 */

/* [analysis] engine; 205 bytes, 52 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_140260a50(undefined8 param_1,byte param_2)

{
  int iVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  byte bVar6;
  
  iVar3 = 0;
  if (0 < DAT_1407ec740) {
    lVar4 = 0;
    lVar5 = 0;
    iVar1 = DAT_1407ec740;
    do {
      if (*(char *)(lVar5 + 0xe0 + DAT_1407ec748) != '\0') {
        plVar2 = (longlong *)(DAT_1407ec768 + lVar4);
        bVar6 = *(byte *)(plVar2 + 0x13) >> 1;
        if ((bVar6 & 1) != param_2) {
          *(byte *)(plVar2 + 0x13) = *(byte *)(plVar2 + 0x13) & 0xfc ^ bVar6 & 1 | param_2 * '\x02';
          *(byte *)(plVar2 + 3) = param_2 * '\x02' - 1;
          plVar2[1] = DAT_1408550c0;
          *(undefined4 *)(plVar2 + 2) = *(undefined4 *)((longlong)plVar2 + 0x14);
        }
        (**(code **)(*plVar2 + 0x10))();
        iVar1 = DAT_1407ec740;
      }
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 0x1a0;
      lVar4 = lVar4 + 0xa0;
    } while (iVar3 < iVar1);
  }
  return;
}



/* 140260b30  FUN_140260b30  size=205 */

/* [analysis] engine; 205 bytes, 52 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_140260b30(undefined8 param_1,byte param_2)

{
  int iVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  byte bVar6;
  
  iVar3 = 0;
  if (0 < DAT_1407ec740) {
    lVar4 = 0;
    lVar5 = 0;
    iVar1 = DAT_1407ec740;
    do {
      if (*(char *)(lVar5 + 0xe0 + DAT_1407ec748) != '\0') {
        plVar2 = (longlong *)(DAT_1407ec760 + lVar4);
        bVar6 = *(byte *)(plVar2 + 0x13) >> 1;
        if ((bVar6 & 1) != param_2) {
          *(byte *)(plVar2 + 0x13) = *(byte *)(plVar2 + 0x13) & 0xfc ^ bVar6 & 1 | param_2 * '\x02';
          *(byte *)(plVar2 + 3) = param_2 * '\x02' - 1;
          plVar2[1] = DAT_1408550c0;
          *(undefined4 *)(plVar2 + 2) = *(undefined4 *)((longlong)plVar2 + 0x14);
        }
        (**(code **)(*plVar2 + 0x10))();
        iVar1 = DAT_1407ec740;
      }
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 0x1a0;
      lVar4 = lVar4 + 0xa0;
    } while (iVar3 < iVar1);
  }
  return;
}



/* 140260c10  FUN_140260c10  size=154 */

/* [analysis] engine; 154 bytes, 43 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_140260c10(undefined8 param_1,byte param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  byte bVar4;
  
  iVar2 = 0;
  if (0 < DAT_1407ec740) {
    lVar3 = 0;
    do {
      plVar1 = (longlong *)(DAT_1407ec770 + lVar3);
      bVar4 = *(byte *)(plVar1 + 0x13) >> 1;
      if ((bVar4 & 1) != param_2) {
        *(byte *)(plVar1 + 0x13) = *(byte *)(plVar1 + 0x13) & 0xfc ^ bVar4 & 1 | param_2 * '\x02';
        *(byte *)(plVar1 + 3) = param_2 * '\x02' - 1;
        plVar1[1] = DAT_1408550c0;
        *(undefined4 *)(plVar1 + 2) = *(undefined4 *)((longlong)plVar1 + 0x14);
      }
      (**(code **)(*plVar1 + 0x10))();
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 0xa0;
    } while (iVar2 < DAT_1407ec740);
  }
  return;
}



/* 140260cb0  FUN_140260cb0  size=154 */

/* [analysis] engine; 154 bytes, 43 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_140260cb0(undefined8 param_1,byte param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  byte bVar4;
  
  iVar2 = 0;
  if (0 < DAT_1407ec740) {
    lVar3 = 0;
    do {
      plVar1 = (longlong *)(DAT_1407ec768 + lVar3);
      bVar4 = *(byte *)(plVar1 + 0x13) >> 1;
      if ((bVar4 & 1) != param_2) {
        *(byte *)(plVar1 + 0x13) = *(byte *)(plVar1 + 0x13) & 0xfc ^ bVar4 & 1 | param_2 * '\x02';
        *(byte *)(plVar1 + 3) = param_2 * '\x02' - 1;
        plVar1[1] = DAT_1408550c0;
        *(undefined4 *)(plVar1 + 2) = *(undefined4 *)((longlong)plVar1 + 0x14);
      }
      (**(code **)(*plVar1 + 0x10))();
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 0xa0;
    } while (iVar2 < DAT_1407ec740);
  }
  return;
}



/* 140260d50  FUN_140260d50  size=154 */

/* [analysis] engine; 154 bytes, 43 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_140260d50(undefined8 param_1,byte param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  byte bVar4;
  
  iVar2 = 0;
  if (0 < DAT_1407ec740) {
    lVar3 = 0;
    do {
      plVar1 = (longlong *)(DAT_1407ec760 + lVar3);
      bVar4 = *(byte *)(plVar1 + 0x13) >> 1;
      if ((bVar4 & 1) != param_2) {
        *(byte *)(plVar1 + 0x13) = *(byte *)(plVar1 + 0x13) & 0xfc ^ bVar4 & 1 | param_2 * '\x02';
        *(byte *)(plVar1 + 3) = param_2 * '\x02' - 1;
        plVar1[1] = DAT_1408550c0;
        *(undefined4 *)(plVar1 + 2) = *(undefined4 *)((longlong)plVar1 + 0x14);
      }
      (**(code **)(*plVar1 + 0x10))();
      iVar2 = iVar2 + 1;
      lVar3 = lVar3 + 0xa0;
    } while (iVar2 < DAT_1407ec740);
  }
  return;
}



/* 140260df0  FUN_140260df0  size=459 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 459 bytes, 109 instrs, 19 branches; api: FUN_14014aa00; callers: 1, callees: 5
    */

longlong FUN_140260df0(void)

{
  undefined2 uVar1;
  undefined8 ****ppppuVar2;
  longlong *plVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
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
      ppppuVar2 = local_30;
      if (7 < local_18) {
        ppppuVar2 = local_30[0];
      }
      uVar1 = FUN_1402551f0(*(undefined2 *)(lVar5 + (longlong)ppppuVar2));
      ppppuVar2 = local_30;
      if (7 < local_18) {
        ppppuVar2 = local_30[0];
      }
      iVar4 = iVar4 + 1;
      *(undefined2 *)(lVar5 + (longlong)ppppuVar2) = uVar1;
      lVar5 = lVar5 + 2;
    } while ((ulonglong)(longlong)iVar4 < local_20);
  }
  lVar5 = DAT_1407ec748;
  uVar6 = local_20;
  if (DAT_1407ec748 != DAT_1407ec750) {
    do {
      plVar3 = (longlong *)(lVar5 + 0x20);
      if (7 < *(ulonglong *)(lVar5 + 0x38)) {
        plVar3 = (longlong *)*plVar3;
      }
      ppppuVar2 = local_30;
      if (7 < local_18) {
        ppppuVar2 = local_30[0];
      }
      if (uVar6 == *(ulonglong *)(lVar5 + 0x30)) {
        if (uVar6 == 0) goto LAB_140260f4f;
        iVar4 = FUN_14001eda0(ppppuVar2,plVar3);
        if (iVar4 == 0) goto LAB_140260f4f;
        uVar6 = local_20;
      }
      plVar3 = (longlong *)(lVar5 + 0x60);
      if (7 < *(ulonglong *)(lVar5 + 0x78)) {
        plVar3 = (longlong *)*plVar3;
      }
      ppppuVar2 = local_30;
      if (7 < local_18) {
        ppppuVar2 = local_30[0];
      }
      if (uVar6 == *(ulonglong *)(lVar5 + 0x70)) {
        if (uVar6 == 0) goto LAB_140260f4f;
        iVar4 = FUN_14001eda0(ppppuVar2,plVar3);
        if (iVar4 == 0) goto LAB_140260f4f;
        uVar6 = local_20;
      }
      plVar3 = (longlong *)(lVar5 + 0xa0);
      if (7 < *(ulonglong *)(lVar5 + 0xb8)) {
        plVar3 = (longlong *)*plVar3;
      }
      ppppuVar2 = local_30;
      if (7 < local_18) {
        ppppuVar2 = local_30[0];
      }
      if (uVar6 == *(ulonglong *)(lVar5 + 0xb0)) {
        if (uVar6 == 0) goto LAB_140260f4f;
        iVar4 = FUN_14001eda0(ppppuVar2,plVar3);
        if (iVar4 == 0) goto LAB_140260f4f;
        uVar6 = local_20;
      }
      lVar5 = lVar5 + 0x1a0;
    } while (lVar5 != DAT_1407ec750);
  }
  lVar5 = 0;
LAB_140260f4f:
  if (7 < local_18) {
    if (0xfff < local_18 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_30[0] + (-8 - (longlong)local_30[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return lVar5;
}



/* 140260fd0  FUN_140260fd0  size=1564 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1564 bytes, 362 instrs, 44 branches; api: FUN_14014aa00; callers: 2, callees:
   11 */

void FUN_140260fd0(float param_1)

{
  ulonglong *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined2 uVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  ulonglong *puVar11;
  ulonglong *puVar12;
  undefined4 uVar13;
  undefined1 auStackY_108 [32];
  undefined2 local_d0;
  undefined2 uStack_ce;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  ulonglong local_c0;
  ulonglong uStack_b8;
  undefined2 local_b0;
  undefined2 uStack_ae;
  undefined4 uStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  ulonglong local_a0;
  ulonglong uStack_98;
  undefined2 local_90;
  undefined2 uStack_8e;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  ulonglong local_80;
  ulonglong uStack_78;
  undefined8 local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStackY_108;
  if (DAT_1407ec748 != DAT_1407ec750) {
    puVar12 = (ulonglong *)(DAT_1407ec748 + 0x38);
    lVar8 = DAT_1407ec748;
    do {
      uVar7 = 0;
      uVar13 = FUN_140197b20(param_1,lVar8,puVar12 + 1);
      puVar11 = puVar12 + 9;
      FUN_140197810(uVar13,lVar8);
      FUN_14001a040(&local_d0,lVar8);
      if (local_c0 != 0) {
        uVar10 = uVar7;
        uVar6 = uVar7;
        do {
          puVar5 = (undefined8 *)&local_d0;
          if (7 < uStack_b8) {
            puVar5 = (undefined8 *)CONCAT44(uStack_cc,CONCAT22(uStack_ce,local_d0));
          }
          uVar4 = FUN_1402551f0(*(undefined2 *)(uVar6 + (longlong)puVar5));
          puVar5 = (undefined8 *)&local_d0;
          if (7 < uStack_b8) {
            puVar5 = (undefined8 *)CONCAT44(uStack_cc,CONCAT22(uStack_ce,local_d0));
          }
          uVar9 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar9;
          *(undefined2 *)(uVar6 + (longlong)puVar5) = uVar4;
          uVar6 = uVar6 + 2;
        } while ((ulonglong)(longlong)(int)uVar9 < local_c0);
      }
      puVar1 = puVar12 + -3;
      if (puVar1 != (ulonglong *)&local_d0) {
        if (7 < *puVar12) {
          uVar10 = *puVar1;
          uVar6 = uVar10;
          if ((0xfff < *puVar12 * 2 + 2) &&
             (uVar6 = *(ulonglong *)(uVar10 - 8), 0x1f < (uVar10 - uVar6) - 8)) goto LAB_1402615ad;
          thunk_FUN_14014aa00(uVar6);
        }
        uVar13 = CONCAT22(uStack_ce,local_d0);
        local_d0 = 0;
        *(undefined4 *)puVar1 = uVar13;
        *(undefined4 *)((longlong)puVar12 + -0x14) = uStack_cc;
        *(undefined4 *)(puVar12 + -2) = uStack_c8;
        *(undefined4 *)((longlong)puVar12 + -0xc) = uStack_c4;
        puVar12[-1] = local_c0;
        *puVar12 = uStack_b8;
        local_c0 = 0;
        uStack_b8 = 7;
      }
      if (7 < uStack_b8) {
        lVar2 = CONCAT44(uStack_cc,CONCAT22(uStack_ce,local_d0));
        if ((0xfff < uStack_b8 * 2 + 2) && (0x1f < (lVar2 - *(longlong *)(lVar2 + -8)) - 8U)) {
LAB_1402615ad:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      FUN_14001a040(&local_b0,puVar12 + 1);
      if (local_a0 != 0) {
        uVar10 = uVar7;
        uVar6 = uVar7;
        do {
          puVar5 = (undefined8 *)&local_b0;
          if (7 < uStack_98) {
            puVar5 = (undefined8 *)CONCAT44(uStack_ac,CONCAT22(uStack_ae,local_b0));
          }
          uVar4 = FUN_1402551f0(*(undefined2 *)((longlong)puVar5 + uVar6));
          puVar5 = (undefined8 *)&local_b0;
          if (7 < uStack_98) {
            puVar5 = (undefined8 *)CONCAT44(uStack_ac,CONCAT22(uStack_ae,local_b0));
          }
          uVar9 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar9;
          *(undefined2 *)((longlong)puVar5 + uVar6) = uVar4;
          uVar6 = uVar6 + 2;
        } while ((ulonglong)(longlong)(int)uVar9 < local_a0);
      }
      puVar1 = puVar12 + 5;
      if (puVar1 != (ulonglong *)&local_b0) {
        if (7 < puVar12[8]) {
          uVar10 = *puVar1;
          uVar6 = uVar10;
          if ((0xfff < puVar12[8] * 2 + 2) &&
             (uVar6 = *(ulonglong *)(uVar10 - 8), 0x1f < (uVar10 - uVar6) - 8)) goto LAB_1402615c2;
          thunk_FUN_14014aa00(uVar6);
        }
        uVar13 = CONCAT22(uStack_ae,local_b0);
        local_b0 = 0;
        *(undefined4 *)puVar1 = uVar13;
        *(undefined4 *)((longlong)puVar12 + 0x2c) = uStack_ac;
        *(undefined4 *)(puVar12 + 6) = uStack_a8;
        *(undefined4 *)((longlong)puVar12 + 0x34) = uStack_a4;
        puVar12[7] = local_a0;
        puVar12[8] = uStack_98;
        local_a0 = 0;
        uStack_98 = 7;
      }
      if (7 < uStack_98) {
        lVar2 = CONCAT44(uStack_ac,CONCAT22(uStack_ae,local_b0));
        if ((0xfff < uStack_98 * 2 + 2) && (0x1f < (lVar2 - *(longlong *)(lVar2 + -8)) - 8U)) {
LAB_1402615c2:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      FUN_14001a040(&local_90,puVar11);
      if (local_80 != 0) {
        uVar10 = uVar7;
        do {
          puVar5 = (undefined8 *)&local_90;
          if (7 < uStack_78) {
            puVar5 = (undefined8 *)CONCAT44(uStack_8c,CONCAT22(uStack_8e,local_90));
          }
          uVar4 = FUN_1402551f0(*(undefined2 *)((longlong)puVar5 + uVar10));
          puVar5 = (undefined8 *)&local_90;
          if (7 < uStack_78) {
            puVar5 = (undefined8 *)CONCAT44(uStack_8c,CONCAT22(uStack_8e,local_90));
          }
          uVar9 = (int)uVar7 + 1;
          uVar7 = (ulonglong)uVar9;
          *(undefined2 *)((longlong)puVar5 + uVar10) = uVar4;
          uVar10 = uVar10 + 2;
        } while ((ulonglong)(longlong)(int)uVar9 < local_80);
      }
      puVar1 = puVar12 + 0xd;
      if (puVar1 != (ulonglong *)&local_90) {
        if (7 < puVar12[0x10]) {
          uVar7 = *puVar1;
          uVar10 = uVar7;
          if ((0xfff < puVar12[0x10] * 2 + 2) &&
             (uVar10 = *(ulonglong *)(uVar7 - 8), 0x1f < (uVar7 - uVar10) - 8)) goto LAB_1402615d7;
          thunk_FUN_14014aa00(uVar10);
        }
        uVar13 = CONCAT22(uStack_8e,local_90);
        local_90 = 0;
        *(undefined4 *)puVar1 = uVar13;
        *(undefined4 *)((longlong)puVar12 + 0x6c) = uStack_8c;
        *(undefined4 *)(puVar12 + 0xe) = uStack_88;
        *(undefined4 *)((longlong)puVar12 + 0x74) = uStack_84;
        puVar12[0xf] = local_80;
        puVar12[0x10] = uStack_78;
        local_80 = 0;
        uStack_78 = 7;
      }
      if (7 < uStack_78) {
        lVar2 = CONCAT44(uStack_8c,CONCAT22(uStack_8e,local_90));
        if ((0xfff < uStack_78 * 2 + 2) && (0x1f < (lVar2 - *(longlong *)(lVar2 + -8)) - 8U)) {
LAB_1402615d7:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (puVar12[0xb] == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (7 < puVar12[0xc]) {
        puVar11 = (ulonglong *)*puVar11;
      }
      uVar7 = puVar12[0xb] + 1;
      uVar10 = 7;
      puVar5 = &local_70;
      local_70 = (undefined8 *)0x0;
      uStack_68 = 0;
      if (7 < uVar7) {
        uVar10 = uVar7 | 7;
        if (uVar10 < 0x7fffffffffffffff) {
          if (uVar10 < 10) {
            uVar10 = 10;
          }
          uVar6 = uVar10 + 1;
          if (0x7fffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ae00();
          }
        }
        else {
          uVar10 = 0x7ffffffffffffffe;
          uVar6 = 0x7fffffffffffffff;
        }
        puVar5 = (undefined8 *)FUN_14001ae20(uVar6 * 2);
        local_70 = puVar5;
      }
      local_60 = uVar7;
      uStack_58 = uVar10;
      *(undefined2 *)puVar5 = 6;
      FUN_1405f3b80((undefined2 *)((longlong)puVar5 + 2),puVar11);
      *(undefined2 *)((longlong)puVar5 + uVar7 * 2) = 0;
      puVar11 = puVar12 + 0x11;
      if (puVar11 == &local_70) {
        uVar7 = uStack_58;
      }
      else {
        if (7 < puVar12[0x14]) {
          uVar7 = *puVar11;
          uVar10 = uVar7;
          if ((0xfff < puVar12[0x14] * 2 + 2) &&
             (uVar10 = *(ulonglong *)(uVar7 - 8), 0x1f < (uVar7 - uVar10) - 8)) goto LAB_140261592;
          thunk_FUN_14014aa00(uVar10);
        }
        uVar13 = (undefined4)local_70;
        uVar3 = local_70._4_4_;
        local_70 = (undefined8 *)((ulonglong)local_70 & 0xffffffffffff0000);
        *(undefined4 *)puVar11 = uVar13;
        *(undefined4 *)((longlong)puVar12 + 0x8c) = uVar3;
        *(undefined4 *)(puVar12 + 0x12) = (undefined4)uStack_68;
        *(undefined4 *)((longlong)puVar12 + 0x94) = uStack_68._4_4_;
        puVar12[0x13] = local_60;
        puVar12[0x14] = uStack_58;
        uVar7 = 7;
      }
      if (7 < uVar7) {
        if ((0xfff < uVar7 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_70 + (-8 - local_70[-1])))) {
LAB_140261592:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < puVar12[0x14]) {
        puVar11 = (ulonglong *)puVar12[0x11];
      }
      FUN_140209c80(&DAT_14087a0c0,puVar11,(longlong)puVar12 + 0xac);
      lVar8 = lVar8 + 0x1a0;
      param_1 = *(float *)((longlong)puVar12 + 0xac) * 0.5;
      *(float *)((longlong)puVar12 + 0xac) = param_1;
      *(float *)(puVar12 + 0x16) = *(float *)(puVar12 + 0x16) * 0.5;
      puVar12 = puVar12 + 0x34;
    } while (lVar8 != DAT_1407ec750);
  }
  return;
}



/* 140261600  FUN_140261600  size=18 */

/* [analysis] engine; 18 bytes, 4 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140261600(void)

{
  FUN_1402616f0();
  FUN_140261780();
  return;
}



/* 140261620  FUN_140261620  size=197 */

/* [analysis] engine; 197 bytes, 51 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140261620(void)

{
  __uint64 *p_Var1;
  
  FUN_1402616f0();
  if (DAT_1407ec760 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)DAT_1407ec760 + -8);
    _eh_vector_destructor_iterator_(DAT_1407ec760,0xa0,*p_Var1,seSwitch::~seSwitch);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0xa0 + 8);
  }
  if (DAT_1407ec768 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)DAT_1407ec768 + -8);
    _eh_vector_destructor_iterator_(DAT_1407ec768,0xa0,*p_Var1,seSwitch::~seSwitch);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0xa0 + 8);
  }
  if (DAT_1407ec770 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)DAT_1407ec770 + -8);
    _eh_vector_destructor_iterator_(DAT_1407ec770,0xa0,*p_Var1,seSwitch::~seSwitch);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0xa0 + 8);
  }
  return;
}



/* 1402616f0  FUN_1402616f0  size=132 */

/* [analysis] engine; 132 bytes, 30 instrs, 4 branches; callers: 4, callees: 2 */

void FUN_1402616f0(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = DAT_1407ec748;
  if (DAT_1407ec748 != DAT_1407ec750) {
    do {
      FUN_140331260(lVar2 + 0x120);
      FUN_140331260(lVar2 + 0x148);
      lVar1 = DAT_1407ec750;
      lVar2 = lVar2 + 0x1a0;
    } while (lVar2 != DAT_1407ec750);
    lVar2 = DAT_1407ec748;
    if (DAT_1407ec748 != DAT_1407ec750) {
      do {
        FUN_140263a80(lVar2);
        lVar2 = lVar2 + 0x1a0;
      } while (lVar2 != lVar1);
      DAT_1407ec750 = DAT_1407ec748;
    }
  }
  return;
}



/* 140261780  FUN_140261780  size=1402 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 1402 bytes, 287 instrs, 17 branches; api: FUN_14014aa00; text: "Loading
   constellations catalog " "Constellations.cfg" "Constellation" "%i constellations loaded "
   "Creating constellations VBOs "; callers: 3, callees: 23 */

bool FUN_140261780(void)

{
  ulonglong uVar1;
  undefined1 uVar2;
  char cVar3;
  undefined8 ****ppppuVar4;
  undefined1 *puVar5;
  bool bVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  undefined1 auStackY_688 [32];
  undefined8 ****local_650;
  undefined8 uStack_648;
  ulonglong local_640;
  ulonglong uStack_638;
  undefined8 ****local_628 [2];
  undefined8 local_618;
  ulonglong local_610;
  undefined8 ****local_608 [2];
  undefined8 local_5f8;
  ulonglong local_5f0;
  undefined8 ****local_5e8 [2];
  undefined8 local_5d8;
  ulonglong local_5d0;
  undefined8 ****local_5c8 [2];
  undefined8 local_5b8;
  ulonglong local_5b0;
  undefined8 ****local_5a8 [2];
  undefined8 local_598;
  ulonglong local_590;
  undefined8 ****local_588 [2];
  undefined8 local_578;
  ulonglong local_570;
  undefined8 ****local_568 [2];
  undefined8 local_558;
  ulonglong local_550;
  undefined1 local_548;
  undefined8 local_544;
  undefined8 local_53c;
  undefined8 local_530;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined4 local_518;
  undefined8 local_514;
  undefined4 local_50c;
  undefined1 local_508 [40];
  undefined1 local_4e0 [40];
  longlong local_4b8;
  longlong local_4b0;
  longlong local_4a0;
  longlong local_498;
  undefined8 local_488;
  undefined8 uStack_480;
  undefined8 local_478;
  undefined4 local_470;
  undefined8 local_440;
  undefined4 local_434;
  undefined4 local_334;
  undefined4 local_234;
  undefined1 local_134;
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
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_688;
  FUN_14029dec0("Loading constellations catalog\n");
  lVar8 = DAT_140d94bc8;
  local_488 = 0;
  uStack_480 = 0;
  local_478 = 0;
  local_e8 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  uVar7 = 0xf;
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
  if (0x7fffffffffffffffU - DAT_140d94bc8 < 0x12) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar9 = &DAT_140d94bb8;
  if (0xf < DAT_140d94bd0) {
    puVar9 = DAT_140d94bb8;
  }
  local_650 = (undefined8 ****)0x0;
  uStack_648 = 0;
  local_640 = 0;
  uStack_638 = 0;
  uVar1 = DAT_140d94bc8 + 0x12;
  ppppuVar4 = &local_650;
  if (0xf < uVar1) {
    uVar7 = uVar1 | 0xf;
    if (uVar7 < 0x8000000000000000) {
      if (uVar7 < 0x16) {
        uVar7 = 0x16;
      }
    }
    else {
      uVar7 = 0x7fffffffffffffff;
    }
    ppppuVar4 = (undefined8 ****)FUN_14001ae20(uVar7 + 1);
    local_650 = ppppuVar4;
  }
  local_640 = uVar1;
  uStack_638 = uVar7;
  FUN_1405f3b80(ppppuVar4,puVar9,lVar8);
  builtin_strncpy((char *)((longlong)ppppuVar4 + lVar8),"Constellations.c",0x10);
  *(undefined2 *)((longlong)ppppuVar4 + lVar8 + 0x10) = 0x6766;
  *(undefined1 *)((longlong)ppppuVar4 + uVar1) = 0;
  cVar3 = FUN_1402c7c70(&local_488,&local_650,0);
  if (0xf < uStack_638) {
    ppppuVar4 = local_650;
    if ((0xfff < uStack_638 + 1) &&
       (ppppuVar4 = (undefined8 ****)local_650[-1],
       0x1f < (ulonglong)((longlong)local_650 + (-8 - (longlong)ppppuVar4)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(ppppuVar4);
  }
  bVar6 = false;
  if (cVar3 != '\0') {
    puVar5 = &DAT_140d8bef8;
    if (DAT_140d8bef0 != (undefined1 *)0x0) {
      puVar5 = DAT_140d8bef0;
    }
    uVar2 = *puVar5;
    FUN_14001f080(&DAT_140d8bee0,1);
    FUN_14001f1c0(&DAT_140d8bee0);
    FUN_140263b10(local_628);
    local_440 = 0;
    local_434 = 0xffffffff;
    local_334 = 0;
    local_234 = local_470;
    local_134 = 1;
    cVar3 = FUN_1402c82d0(&local_488,"Constellation",0);
    while (cVar3 != '\0') {
      local_548 = 0;
      local_618 = 0;
      ppppuVar4 = local_628;
      if (7 < local_610) {
        ppppuVar4 = local_628[0];
      }
      *(undefined2 *)ppppuVar4 = 0;
      local_5d8 = 0;
      ppppuVar4 = local_5e8;
      if (7 < local_5d0) {
        ppppuVar4 = local_5e8[0];
      }
      *(undefined2 *)ppppuVar4 = 0;
      local_598 = 0;
      ppppuVar4 = local_5a8;
      if (7 < local_590) {
        ppppuVar4 = local_5a8[0];
      }
      *(undefined2 *)ppppuVar4 = 0;
      local_5f8 = 0;
      ppppuVar4 = local_608;
      if (7 < local_5f0) {
        ppppuVar4 = local_608[0];
      }
      *(undefined2 *)ppppuVar4 = 0;
      local_578 = 0;
      ppppuVar4 = local_588;
      if (7 < local_570) {
        ppppuVar4 = local_588[0];
      }
      *(undefined2 *)ppppuVar4 = 0;
      local_5b8 = 0;
      ppppuVar4 = local_5c8;
      if (7 < local_5b0) {
        ppppuVar4 = local_5c8[0];
      }
      *(undefined2 *)ppppuVar4 = 0;
      local_558 = 0;
      ppppuVar4 = local_568;
      if (7 < local_550) {
        ppppuVar4 = local_568[0];
      }
      *(undefined2 *)ppppuVar4 = 0;
      if (local_4b8 != local_4b0) {
        local_4b0 = local_4b8;
      }
      if (local_4a0 != local_498) {
        local_498 = local_4a0;
      }
      local_544 = 0;
      local_53c = 0;
      local_528 = 0;
      uStack_520 = 0;
      local_530 = 0;
      local_514 = 0;
      local_518 = 0;
      local_50c = 0;
      cVar3 = FUN_140262d40(local_628,&local_488);
      if (cVar3 != '\0') {
        if (DAT_1407ec750 == DAT_1407ec758) {
          FUN_14003c1c0(&DAT_1407ec748,DAT_1407ec750,local_628);
        }
        else {
          FUN_14003c6c0(DAT_1407ec750,local_628);
          DAT_1407ec750 = DAT_1407ec750 + 0x1a0;
        }
      }
      cVar3 = FUN_1402c82d0(&local_488,"Constellation",0);
    }
    FUN_14001f080(&DAT_140d8bee0,uVar2);
    FUN_14001f1c0(&DAT_140d8bee0);
    DAT_1407ec740 = (int)((DAT_1407ec750 - DAT_1407ec748) / 0x1a0);
    FUN_14029dec0("%i constellations loaded\n");
    FUN_140260fd0();
    FUN_14029dec0("Creating constellations VBOs\n");
    lVar8 = DAT_1407ec748;
    if (DAT_1407ec748 != DAT_1407ec750) {
      do {
        FUN_140262800(lVar8);
        lVar8 = lVar8 + 0x1a0;
      } while (lVar8 != DAT_1407ec750);
    }
    bVar6 = 0 < DAT_1407ec740;
    FUN_14002fae0(&local_4a0);
    FUN_14003c060(&local_4b8);
    FUN_140331260(local_4e0);
    FUN_140331260(local_508);
    FUN_14001b890(local_568);
    FUN_14001b890(local_588);
    FUN_14001b890(local_5a8);
    FUN_14001b890(local_5c8);
    FUN_14001b890(local_5e8);
    FUN_14001b890(local_608);
    FUN_14001b890(local_628);
  }
  FUN_1402c7bb0(&local_488);
  FUN_14001b7b0(&local_60);
  FUN_14001b7b0(&local_80);
  FUN_14001b7b0(&local_b0);
  FUN_14001b190(&local_488);
  return bVar6;
}



/* 140261d70  FUN_140261d70  size=1615 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1615 bytes, 391 instrs, 36 branches; api: FUN_14014aa00; text: "INITIALIZING
   CONSTELLATIONS" " INITIALIZING CONSTELLATIONS " "DONE " "ConstLines" "ConstBoundary"
   "ConstLabel"; callers: 1, callees: 12 */

undefined8 FUN_140261d70(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  char cVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong *puVar7;
  undefined8 ****ppppuVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  int iVar11;
  undefined8 ****ppppuVar12;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong local_58;
  undefined8 ****local_50 [2];
  longlong local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING CONSTELLATIONS");
    FUN_14029dac0("\nINITIALIZING CONSTELLATIONS\n");
    cVar4 = FUN_140261780();
    if (cVar4 != '\0') {
      uVar9 = (DAT_1407ec750 - DAT_1407ec748) / 0x1a0;
      if (uVar9 != 0) {
        auVar1._8_8_ = 0;
        auVar1._0_8_ = uVar9;
        uVar5 = SUB168(ZEXT816(0xa0) * auVar1,0);
        if (SUB168(ZEXT816(0xa0) * auVar1,8) != 0) {
          uVar5 = 0xffffffffffffffff;
        }
        lVar6 = uVar5 + 8;
        if (0xfffffffffffffff7 < uVar5) {
          lVar6 = -1;
        }
        puVar7 = (ulonglong *)FUN_1400ca748(lVar6,&PTR_14062d8a0);
        if (puVar7 == (ulonglong *)0x0) {
          puVar7 = (ulonglong *)0x0;
        }
        else {
          *puVar7 = uVar9;
          puVar7 = puVar7 + 1;
          _eh_vector_constructor_iterator_
                    (puVar7,0xa0,uVar9,seSmoothSwitch::seSmoothSwitch,seSwitch::~seSwitch);
        }
        uVar9 = (DAT_1407ec750 - DAT_1407ec748) / 0x1a0;
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar9;
        uVar5 = SUB168(ZEXT816(0xa0) * auVar2,0);
        if (SUB168(ZEXT816(0xa0) * auVar2,8) != 0) {
          uVar5 = 0xffffffffffffffff;
        }
        lVar6 = uVar5 + 8;
        if (0xfffffffffffffff7 < uVar5) {
          lVar6 = -1;
        }
        DAT_1407ec760 = puVar7;
        puVar7 = (ulonglong *)FUN_1400ca748(lVar6,&PTR_14062d8a0);
        if (puVar7 == (ulonglong *)0x0) {
          puVar7 = (ulonglong *)0x0;
        }
        else {
          *puVar7 = uVar9;
          puVar7 = puVar7 + 1;
          _eh_vector_constructor_iterator_
                    (puVar7,0xa0,uVar9,seSmoothSwitch::seSmoothSwitch,seSwitch::~seSwitch);
        }
        uVar9 = (DAT_1407ec750 - DAT_1407ec748) / 0x1a0;
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar9;
        uVar5 = SUB168(ZEXT816(0xa0) * auVar3,0);
        if (SUB168(ZEXT816(0xa0) * auVar3,8) != 0) {
          uVar5 = 0xffffffffffffffff;
        }
        lVar6 = uVar5 + 8;
        if (0xfffffffffffffff7 < uVar5) {
          lVar6 = -1;
        }
        DAT_1407ec768 = puVar7;
        puVar7 = (ulonglong *)FUN_1400ca748(lVar6,&PTR_14062d8a0);
        if (puVar7 == (ulonglong *)0x0) {
          puVar7 = (ulonglong *)0x0;
        }
        else {
          *puVar7 = uVar9;
          puVar7 = puVar7 + 1;
          _eh_vector_constructor_iterator_
                    (puVar7,0xa0,uVar9,seSmoothSwitch::seSmoothSwitch,seSwitch::~seSwitch);
        }
        iVar11 = 0;
        DAT_1407ec770 = puVar7;
        if ((DAT_1407ec750 - DAT_1407ec748) / 0x1a0 != 0) {
          uVar9 = 0;
          do {
            FUN_1402542a0(local_50,uVar9 * 0x1a0 + DAT_1407ec748);
            puVar7 = DAT_1407ec760;
            if (0x7fffffffffffffffU - local_40 < 10) {
LAB_1402623a3:
                    /* WARNING: Subroutine does not return */
              FUN_14001ac60();
            }
            ppppuVar12 = local_50;
            if (0xf < local_38) {
              ppppuVar12 = local_50[0];
            }
            local_70 = (undefined8 ****)0x0;
            uStack_68 = 0;
            uVar5 = local_40 + 10;
            uVar10 = 0xf;
            ppppuVar8 = &local_70;
            if (0xf < uVar5) {
              uVar10 = uVar5 | 0xf;
              if (uVar10 < 0x8000000000000000) {
                if (uVar10 < 0x16) {
                  uVar10 = 0x16;
                }
              }
              else {
                uVar10 = 0x7fffffffffffffff;
              }
              ppppuVar8 = (undefined8 ****)FUN_14001ae20(uVar10 + 1);
              local_70 = ppppuVar8;
            }
            local_60 = uVar5;
            local_58 = uVar10;
            *ppppuVar8 = (undefined8 ***)0x6e694c74736e6f43;
            *(undefined2 *)(ppppuVar8 + 1) = 0x7365;
            FUN_1405f3b80((longlong)ppppuVar8 + 10,ppppuVar12);
            *(undefined1 *)((longlong)ppppuVar8 + uVar5) = 0;
            FUN_14059f3a0(puVar7 + uVar9 * 0x14,&local_70);
            if (0xf < local_58) {
              if ((0xfff < local_58 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1]))))
              goto LAB_1402623a9;
              thunk_FUN_14014aa00();
            }
            puVar7 = DAT_1407ec768;
            if (0x7fffffffffffffffU - local_40 < 0xd) goto LAB_1402623a3;
            ppppuVar12 = local_50;
            if (0xf < local_38) {
              ppppuVar12 = local_50[0];
            }
            local_70 = (undefined8 ****)0x0;
            uStack_68 = 0;
            uVar5 = local_40 + 0xd;
            uVar10 = 0xf;
            ppppuVar8 = &local_70;
            if (0xf < uVar5) {
              uVar10 = uVar5 | 0xf;
              if (uVar10 < 0x8000000000000000) {
                if (uVar10 < 0x16) {
                  uVar10 = 0x16;
                }
              }
              else {
                uVar10 = 0x7fffffffffffffff;
              }
              ppppuVar8 = (undefined8 ****)FUN_14001ae20(uVar10 + 1);
              local_70 = ppppuVar8;
            }
            local_60 = uVar5;
            local_58 = uVar10;
            *ppppuVar8 = (undefined8 ***)0x756f4274736e6f43;
            *(undefined4 *)(ppppuVar8 + 1) = 0x7261646e;
            *(undefined1 *)((longlong)ppppuVar8 + 0xc) = 0x79;
            FUN_1405f3b80((longlong)ppppuVar8 + 0xd,ppppuVar12);
            *(undefined1 *)((longlong)ppppuVar8 + uVar5) = 0;
            FUN_14059f3a0(puVar7 + uVar9 * 0x14,&local_70);
            if (0xf < local_58) {
              if ((0xfff < local_58 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1]))))
              goto LAB_1402623a9;
              thunk_FUN_14014aa00();
            }
            puVar7 = DAT_1407ec770;
            if (0x7fffffffffffffffU - local_40 < 10) goto LAB_1402623a3;
            ppppuVar12 = local_50;
            if (0xf < local_38) {
              ppppuVar12 = local_50[0];
            }
            local_70 = (undefined8 ****)0x0;
            uStack_68 = 0;
            uVar5 = local_40 + 10;
            uVar10 = 0xf;
            ppppuVar8 = &local_70;
            if (0xf < uVar5) {
              uVar10 = uVar5 | 0xf;
              if (uVar10 < 0x8000000000000000) {
                if (uVar10 < 0x16) {
                  uVar10 = 0x16;
                }
              }
              else {
                uVar10 = 0x7fffffffffffffff;
              }
              ppppuVar8 = (undefined8 ****)FUN_14001ae20(uVar10 + 1);
              local_70 = ppppuVar8;
            }
            local_60 = uVar5;
            local_58 = uVar10;
            *ppppuVar8 = (undefined8 ***)0x62614c74736e6f43;
            *(undefined2 *)(ppppuVar8 + 1) = 0x6c65;
            FUN_1405f3b80((longlong)ppppuVar8 + 10,ppppuVar12);
            *(undefined1 *)((longlong)ppppuVar8 + uVar5) = 0;
            FUN_14059f3a0(puVar7 + uVar9 * 0x14,&local_70);
            if (0xf < local_58) {
              if ((0xfff < local_58 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
LAB_1402623a9:
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            if (0xf < local_38) {
              if ((0xfff < local_38 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)local_50[0][-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            iVar11 = iVar11 + 1;
            uVar9 = (ulonglong)iVar11;
          } while (uVar9 < (ulonglong)((DAT_1407ec750 - DAT_1407ec748) / 0x1a0));
        }
      }
      _DAT_140798eac = DAT_1407ec740 * 2;
      FUN_14029dac0("DONE\n");
      return 1;
    }
    FUN_14029dac0("DONE\n");
  }
  return 0;
}



/* 140262450  FUN_140262450  size=389 */

/* [analysis] engine; 389 bytes, 73 instrs, 10 branches; callers: 1, callees: 2 */

void FUN_140262450(longlong param_1)

{
  float fVar1;
  double dVar2;
  double dVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  
  if ((DAT_141a06c09 != '\0') && (DAT_141a06c0a == '\0')) {
    fVar1 = *(float *)(param_1 + 0xec);
    if (DAT_141a06c08 == '\0') {
      if (DAT_141a06b2f != '\0') {
        fVar1 = fVar1 + 0.06666667;
        *(float *)(param_1 + 0xec) = fVar1;
      }
      if (DAT_141a06b2d != '\0') {
        fVar1 = fVar1 - 0.06666667;
        *(float *)(param_1 + 0xec) = fVar1;
      }
      fVar6 = 1.0;
    }
    else {
      if (DAT_141a06b2f != '\0') {
        fVar1 = fVar1 + 0.0011111111;
        *(float *)(param_1 + 0xec) = fVar1;
      }
      if (DAT_141a06b2d != '\0') {
        fVar1 = fVar1 - 0.0011111111;
        *(float *)(param_1 + 0xec) = fVar1;
      }
      fVar6 = 0.016666668;
    }
    fVar4 = *(float *)(param_1 + 0xf0);
    if (DAT_141a06b2e != '\0') {
      fVar4 = fVar4 + fVar6;
      *(float *)(param_1 + 0xf0) = fVar4;
    }
    fVar5 = fVar4;
    if (DAT_141a06b30 != '\0') {
      fVar5 = fVar4 - fVar6;
      *(float *)(param_1 + 0xf0) = fVar5;
    }
    dVar2 = (double)FUN_1405ea080((double)fVar5 * 0.017453292519943295,fVar5,fVar6,fVar4);
    dVar3 = (double)FUN_1405ed8d0((double)fVar1 * 0.2617993877991494);
    *(double *)(param_1 + 0xf8) = dVar3 * -1.0 * dVar2;
    dVar3 = (double)FUN_1405ed8d0((double)fVar5 * 0.017453292519943295);
    *(double *)(param_1 + 0x100) = dVar3 * -1.0;
    dVar3 = (double)FUN_1405ea080((double)fVar1 * 0.2617993877991494);
    *(double *)(param_1 + 0x108) = dVar3 * -1.0 * dVar2;
  }
  return;
}



/* 1402625e0  FUN_1402625e0  size=472 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 472 bytes, 124 instrs, 15 branches; api: FUN_14014aa00; callers: 1, callees: 9
    */

undefined8 FUN_1402625e0(longlong param_1,undefined8 param_2)

{
  ulonglong uVar1;
  int iVar2;
  undefined8 ****ppppuVar3;
  longlong *plVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong uVar7;
  longlong *plVar8;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  plVar8 = (longlong *)(param_1 + 0x80);
  lVar6 = param_1 + 0x40;
  if (7 < *(ulonglong *)(param_1 + 0x58)) {
    lVar6 = *(longlong *)(param_1 + 0x40);
  }
  plVar4 = plVar8;
  if (7 < *(ulonglong *)(param_1 + 0x98)) {
    plVar4 = (longlong *)*plVar8;
  }
  if ((*(longlong *)(param_1 + 0x90) == *(longlong *)(param_1 + 0x50)) &&
     ((*(longlong *)(param_1 + 0x90) == 0 || (iVar2 = FUN_14001eda0(plVar4,lVar6), iVar2 == 0)))) {
    FUN_14001a040(param_2,param_1 + 0x40);
  }
  else {
    lVar6 = *(longlong *)(param_1 + 0x90);
    if (lVar6 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (7 < *(ulonglong *)(param_1 + 0x98)) {
      plVar8 = (longlong *)*plVar8;
    }
    local_68 = (undefined8 ****)0x0;
    uStack_60 = 0;
    local_58 = 0;
    uStack_50 = 0;
    uVar1 = lVar6 + 1;
    uVar7 = 7;
    ppppuVar3 = &local_68;
    if (7 < uVar1) {
      uVar7 = uVar1 | 7;
      if (uVar7 < 0x7fffffffffffffff) {
        if (uVar7 < 10) {
          uVar7 = 10;
        }
        uVar5 = uVar7 + 1;
        if (0x7fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      else {
        uVar7 = 0x7ffffffffffffffe;
        uVar5 = 0x7fffffffffffffff;
      }
      ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar5 * 2);
      local_68 = ppppuVar3;
    }
    local_58 = uVar1;
    uStack_50 = uVar7;
    FUN_1405f3b80(ppppuVar3,plVar8,lVar6 * 2);
    *(undefined2 *)(lVar6 * 2 + (longlong)ppppuVar3) = 0x2f;
    *(undefined2 *)((longlong)ppppuVar3 + uVar1 * 2) = 0;
    FUN_140028b40(param_2,&local_68);
    if (7 < uStack_50) {
      if ((0xfff < uStack_50 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_2;
}



/* 1402627d0  FUN_1402627d0  size=38 */

/* [analysis] engine; 38 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1402627d0(longlong param_1)

{
  FUN_140331260(param_1 + 0x120);
  FUN_140331260(param_1 + 0x148);
  return;
}



/* 140262800  FUN_140262800  size=1327 */

/* WARNING: Removing unreachable block (ram,0x000140262b6c) */
/* [analysis] engine; 1327 bytes, 318 instrs, 23 branches; api: FUN_14014aa00; callers: 1, callees:
   9 */

void FUN_140262800(longlong param_1)

{
  float *pfVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined1 auVar4 [16];
  undefined8 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  longlong lVar13;
  int iVar14;
  int iVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  longlong local_98;
  float *pfStack_90;
  float *local_88;
  
  lVar7 = *(longlong *)(param_1 + 0x178) - *(longlong *)(param_1 + 0x170) >> 5;
  if (lVar7 != 0) {
    iVar15 = (int)lVar7 * 2;
    uVar12 = (ulonglong)iVar15;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar12;
    uVar8 = SUB168(ZEXT816(0x20) * auVar4,0);
    if (SUB168(ZEXT816(0x20) * auVar4,8) != 0) {
      uVar8 = 0xffffffffffffffff;
    }
    lVar7 = FUN_1400ca748(uVar8,&PTR_14062d8a0);
    if (lVar7 == 0) {
      lVar7 = 0;
    }
    else if (iVar15 != 0) {
      puVar9 = (undefined8 *)(lVar7 + 8);
      do {
        puVar9[-1] = 0;
        *puVar9 = 0;
        puVar9[1] = 0;
        puVar9[2] = 0;
        puVar9 = puVar9 + 4;
        uVar12 = uVar12 - 1;
      } while (uVar12 != 0);
    }
    iVar14 = 0;
    lVar10 = *(longlong *)(param_1 + 0x170);
    if (*(longlong *)(param_1 + 0x178) - lVar10 >> 5 != 0) {
      lVar13 = 0;
      puVar11 = (undefined4 *)(lVar7 + 0x28);
      do {
        uVar2 = *(undefined4 *)(lVar10 + 0x10 + lVar13);
        uVar3 = *(undefined4 *)(lVar10 + 0xc + lVar13);
        puVar11[-10] = *(undefined4 *)(lVar10 + 8 + lVar13);
        puVar11[-9] = uVar3;
        puVar11[-8] = uVar2;
        puVar11[-7] = 0x3f800000;
        lVar10 = *(longlong *)(param_1 + 0x170);
        uVar2 = *(undefined4 *)(lVar13 + 0x1c + lVar10);
        uVar3 = *(undefined4 *)(lVar13 + 0x18 + lVar10);
        puVar11[-2] = *(undefined4 *)(lVar13 + 0x14 + lVar10);
        puVar11[-1] = uVar3;
        *puVar11 = uVar2;
        puVar11[1] = 0x3f800000;
        uVar6 = DAT_1407fb84c;
        uVar3 = DAT_1407fb848;
        uVar2 = DAT_1407fb844;
        puVar11[-6] = DAT_1407fb840;
        puVar11[-5] = uVar2;
        puVar11[-4] = uVar3;
        puVar11[-3] = uVar6;
        uVar8 = CONCAT44(DAT_1407fb84c,DAT_1407fb848);
        *(ulonglong *)(puVar11 + 2) = CONCAT44(DAT_1407fb844,DAT_1407fb840);
        *(undefined8 *)(puVar11 + 4) = uVar8;
        iVar14 = iVar14 + 1;
        lVar13 = lVar13 + 0x20;
        puVar11 = puVar11 + 0x10;
        lVar10 = *(longlong *)(param_1 + 0x170);
      } while ((ulonglong)(longlong)iVar14 <
               (ulonglong)(*(longlong *)(param_1 + 0x178) - lVar10 >> 5));
    }
    *(int *)(param_1 + 0x134) = iVar15;
    *(undefined4 *)(param_1 + 0x138) = 0;
    *(undefined4 *)(param_1 + 0x13c) = 0x20;
    *(undefined4 *)(param_1 + 0x140) = 1;
    (*DAT_140801218)(1,(undefined4 *)(param_1 + 0x120));
    (*DAT_1408011f8)(*(undefined4 *)(param_1 + 0x120));
    (*DAT_140802078)(1,param_1 + 0x124);
    (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x124));
    FUN_14030be70(&DAT_140677210,2,0x20);
    (*DAT_140802000)(0x8892,*(int *)(param_1 + 0x134) << 5,lVar7,0x88e4);
    thunk_FUN_14014aa00(lVar7);
  }
  lVar7 = *(longlong *)(param_1 + 0x188);
  if (*(longlong *)(param_1 + 400) - lVar7 >> 3 != 0) {
    local_98 = 0;
    pfStack_90 = (float *)0x0;
    local_88 = (float *)0x0;
    iVar15 = 0;
    uVar12 = 0;
    do {
      lVar10 = (longlong)(int)(uVar12 % (ulonglong)(*(longlong *)(param_1 + 400) - lVar7 >> 3));
      uVar2 = *(undefined4 *)(lVar7 + 4 + lVar10 * 8);
      uVar3 = *(undefined4 *)(lVar7 + lVar10 * 8);
      fVar18 = (float)FUN_1405ea8a0(uVar2);
      fVar19 = (float)FUN_1405ee1b0(uVar3);
      fVar20 = (float)FUN_1405ee1b0(uVar2);
      fVar21 = (float)FUN_1405ea8a0(uVar3);
      uVar8 = CONCAT44(DAT_1407fb844,DAT_1407fb840);
      uVar5 = CONCAT44(DAT_1407fb84c,DAT_1407fb848);
      if (pfStack_90 == local_88) {
        lVar7 = (longlong)pfStack_90 - local_98 >> 5;
        if (lVar7 == 0x7ffffffffffffff) {
                    /* WARNING: Subroutine does not return */
          FUN_140019a30();
        }
        uVar12 = lVar7 + 1;
        uVar16 = (longlong)local_88 - local_98 >> 5;
        if (0x7ffffffffffffff - (uVar16 >> 1) < uVar16) {
          uVar17 = 0x7ffffffffffffff;
        }
        else {
          uVar16 = (uVar16 >> 1) + uVar16;
          uVar17 = uVar12;
          if (uVar12 <= uVar16) {
            uVar17 = uVar16;
          }
          if (0x7ffffffffffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ae00();
          }
        }
        lVar10 = FUN_14001ae20(uVar17 * 0x20);
        pfVar1 = (float *)(lVar7 * 0x20 + lVar10);
        *pfVar1 = fVar19 * fVar18;
        pfVar1[1] = fVar20;
        pfVar1[2] = fVar21 * fVar18;
        pfVar1[3] = 1.0;
        puVar9 = (undefined8 *)(lVar7 * 0x20 + 0x10 + lVar10);
        *puVar9 = uVar8;
        puVar9[1] = uVar5;
        FUN_1405f3b80(lVar10);
        if (local_98 != 0) {
          if ((0xfff < ((longlong)local_88 - local_98 & 0xffffffffffffffe0U)) &&
             (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        pfStack_90 = (float *)(uVar12 * 0x20 + lVar10);
        local_88 = (float *)(uVar17 * 0x20 + lVar10);
        local_98 = lVar10;
      }
      else {
        *pfStack_90 = fVar19 * fVar18;
        pfStack_90[1] = fVar20;
        pfStack_90[2] = fVar21 * fVar18;
        pfStack_90[3] = 1.0;
        *(undefined8 *)(pfStack_90 + 4) = uVar8;
        *(undefined8 *)(pfStack_90 + 6) = uVar5;
        pfStack_90 = pfStack_90 + 8;
      }
      iVar15 = iVar15 + 1;
      lVar7 = *(longlong *)(param_1 + 0x188);
      uVar12 = (ulonglong)iVar15;
    } while (uVar12 <= (ulonglong)(*(longlong *)(param_1 + 400) - lVar7 >> 3));
    *(int *)(param_1 + 0x15c) = (int)((longlong)pfStack_90 - local_98 >> 5);
    *(undefined4 *)(param_1 + 0x160) = 0;
    *(undefined4 *)(param_1 + 0x164) = 0x20;
    *(undefined4 *)(param_1 + 0x168) = 2;
    (*DAT_140801218)(1,(undefined4 *)(param_1 + 0x148));
    (*DAT_1408011f8)(*(undefined4 *)(param_1 + 0x148));
    (*DAT_140802078)(1,param_1 + 0x14c);
    (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x14c));
    FUN_14030be70(&DAT_140677210,2,0x20);
    (*DAT_140802000)(0x8892,*(int *)(param_1 + 0x15c) << 5);
    if (local_98 != 0) {
      if ((0xfff < ((longlong)local_88 - local_98 & 0xffffffffffffffe0U)) &&
         (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 140262d40  FUN_140262d40  size=3108 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3108 bytes, 724 instrs, 97 branches; api: FUN_14014aa00; text: "Constellation
   has no name " "Unknown constellation abbreviation: "%S" " "Zodiacal" "LabelPos" "Lines" "Catalog
   star not found: "%s" "; callers: 1, callees: 22 */

undefined8 FUN_140262d40(undefined8 *param_1,longlong *param_2)

{
  undefined8 uVar1;
  short sVar2;
  longlong lVar3;
  double dVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong *plVar9;
  short ****ppppsVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar14;
  undefined4 extraout_XMM0_Da_00;
  float fVar15;
  double dVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  undefined1 auStackY_188 [32];
  undefined8 local_158;
  int local_150;
  int iStack_14c;
  undefined8 uStack_148;
  float fStack_140;
  float fStack_13c;
  float fStack_138;
  float fStack_134;
  longlong local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  ulonglong uStack_118;
  short ****local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  ulonglong uStack_f8;
  short ****local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulonglong uStack_d8;
  ulonglong local_d0;
  
  local_d0 = DAT_140759980 ^ (ulonglong)auStackY_188;
  uVar13 = 0;
  cVar5 = FUN_1402c7850(param_2,param_1,0);
  uVar14 = extraout_XMM0_Da;
  if (cVar5 == '\0') {
    iVar6 = (int)param_2[9] + -1;
    if ((iVar6 < 0) || ((int)param_2[3] <= iVar6)) {
      uVar14 = 0;
    }
    else {
      uVar14 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
    }
    plVar9 = param_2 + 0x85;
    if (0xf < (ulonglong)param_2[0x88]) {
      plVar9 = (longlong *)*plVar9;
    }
    uVar14 = FUN_14029ddb0(plVar9,uVar14,"Constellation has no name\n");
  }
  cVar5 = FUN_140197810(uVar14,param_1,param_1 + 0x18);
  if (cVar5 == '\0') {
    iVar6 = (int)param_2[9] + -1;
    if ((iVar6 < 0) || ((int)param_2[3] <= iVar6)) {
      uVar14 = 0;
    }
    else {
      uVar14 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
    }
    plVar9 = param_2 + 0x85;
    if (0xf < (ulonglong)param_2[0x88]) {
      plVar9 = (longlong *)*plVar9;
    }
    FUN_14029d9b0(plVar9,uVar14,"Unknown constellation abbreviation: \"%S\"\n");
  }
  FUN_1402c7a30(param_2,"Zodiacal");
  cVar5 = FUN_1402c53c0(param_2,"LabelPos");
  if (cVar5 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_00,"LabelPos");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Da_00,(longlong)param_1 + 0xec);
  }
  uVar26 = SUB84((double)*(float *)((longlong)param_1 + 0xec) * 0.2617993877991494,0);
  uVar14 = SUB84((double)*(float *)(param_1 + 0x1e) * 0.017453292519943295,0);
  dVar16 = (double)FUN_1405ea080(uVar14);
  dVar4 = (double)FUN_1405ed8d0(uVar26);
  param_1[0x1f] = dVar4 * -1.0 * dVar16;
  dVar4 = (double)FUN_1405ed8d0(uVar14);
  param_1[0x20] = dVar4 * -1.0;
  dVar4 = (double)FUN_1405ea080(uVar26);
  param_1[0x21] = dVar4 * -1.0 * dVar16;
  uVar14 = *(undefined4 *)
            ((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x154);
  *(int *)((longlong)param_2 + 0x4c) = *(int *)((longlong)param_2 + 0x4c) + 1;
  *(undefined4 *)(param_2 + 9) = uVar14;
  cVar5 = FUN_1402c82d0(param_2,"Lines");
  fVar25 = 0.0;
  if (cVar5 != '\0') {
    uStack_108 = 0;
    local_100 = 0;
    uStack_f8 = 7;
    local_110 = (short ****)0x0;
    uStack_e8 = 0;
    local_e0 = 0;
    uStack_d8 = 7;
    local_f0 = (short ****)0x0;
    uStack_148 = 0;
    fStack_140 = 0.0;
    fStack_13c = 0.0;
    fStack_138 = 0.0;
    fStack_134 = 0.0;
    cVar5 = FUN_1402c7120(param_2,&local_110);
    if (cVar5 != '\0') {
      fVar28 = fStack_140;
      do {
        cVar5 = FUN_1402c7120(param_2,&local_f0);
        if (cVar5 == '\0') break;
        ppppsVar10 = (short ****)&local_110;
        if (7 < uStack_f8) {
          ppppsVar10 = local_110;
        }
        lVar11 = 0;
        sVar2 = *(short *)ppppsVar10;
        while ((sVar2 != 0 && (sVar2 != 0x2f))) {
          *(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar11 * 2) = sVar2;
          ppppsVar10 = (short ****)((longlong)ppppsVar10 + 2);
          lVar11 = lVar11 + 1;
          sVar2 = *(short *)ppppsVar10;
        }
        if (0x4fff < (ulonglong)(lVar11 * 2)) {
LAB_140263964:
                    /* WARNING: Subroutine does not return */
          FUN_1400ca998();
        }
        lVar3 = *(longlong *)ThreadLocalStoragePointer;
        *(undefined2 *)(lVar3 + 0x2a00 + lVar11 * 2) = 0;
        local_130 = 0;
        uStack_128 = 0;
        local_120 = 0;
        uStack_118 = 0;
        lVar11 = -1;
        do {
          lVar11 = lVar11 + 1;
        } while (*(short *)(lVar3 + 0x2a00 + lVar11 * 2) != 0);
        FUN_14001f2d0(&local_130);
        iVar6 = FUN_1401b49e0(&DAT_140798e20,&local_130);
        if (7 < uStack_118) {
          if ((0xfff < uStack_118 * 2 + 2) &&
             (0x1f < (local_130 - *(longlong *)(local_130 + -8)) - 8U)) goto LAB_140263925;
          thunk_FUN_14014aa00();
        }
        if (iVar6 == -1) {
          iVar6 = FUN_1401b5720(&DAT_140798e20,&local_110);
        }
        else {
          lVar11 = (longlong)iVar6 * 0x4c;
          iVar6 = *(int *)(lVar11 + 0x40 + DAT_140798e24);
          if (iVar6 == 5) {
            iVar6 = *(int *)(lVar11 + 0x44 + DAT_140798e24);
          }
          else if (iVar6 == 6) {
            iVar6 = *(int *)((longlong)*(int *)(lVar11 + 0x44 + DAT_140798e24) * 0x3810 + 0x37f8 +
                            DAT_1407fa4a8);
          }
          else {
            iVar6 = -1;
          }
        }
        ppppsVar10 = (short ****)&local_f0;
        if (7 < uStack_d8) {
          ppppsVar10 = local_f0;
        }
        lVar11 = 0;
        sVar2 = *(short *)ppppsVar10;
        while ((sVar2 != 0 && (sVar2 != 0x2f))) {
          *(short *)(*(longlong *)ThreadLocalStoragePointer + lVar11 * 2 + 0x2a00) = sVar2;
          ppppsVar10 = (short ****)((longlong)ppppsVar10 + 2);
          lVar11 = lVar11 + 1;
          sVar2 = *(short *)ppppsVar10;
        }
        local_150 = iVar6;
        if (0x4fff < (ulonglong)(lVar11 * 2)) goto LAB_140263964;
        lVar3 = *(longlong *)ThreadLocalStoragePointer;
        *(undefined2 *)(lVar11 * 2 + 0x2a00U + lVar3) = 0;
        local_130 = 0;
        uStack_128 = 0;
        local_120 = 0;
        uStack_118 = 0;
        lVar11 = -1;
        do {
          lVar11 = lVar11 + 1;
        } while (*(short *)(lVar3 + 0x2a00 + lVar11 * 2) != 0);
        FUN_14001f2d0(&local_130);
        iVar7 = FUN_1401b49e0(&DAT_140798e20,&local_130);
        if (7 < uStack_118) {
          if ((0xfff < uStack_118 * 2 + 2) &&
             (0x1f < (local_130 - *(longlong *)(local_130 + -8)) - 8U)) {
LAB_140263925:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (iVar7 == -1) {
          iVar7 = FUN_1401b5720(&DAT_140798e20,&local_f0);
        }
        else {
          lVar11 = (longlong)iVar7 * 0x4c;
          iVar7 = *(int *)(lVar11 + 0x40 + DAT_140798e24);
          if (iVar7 == 5) {
            iVar7 = *(int *)(lVar11 + 0x44 + DAT_140798e24);
          }
          else if (iVar7 == 6) {
            iVar7 = *(int *)((longlong)*(int *)(lVar11 + 0x44 + DAT_140798e24) * 0x3810 + 0x37f8 +
                            DAT_1407fa4a8);
          }
          else {
            iVar7 = -1;
          }
        }
        iStack_14c = iVar7;
        if (iVar6 == -1) {
          FUN_1402542a0(&local_130,&local_110);
          iVar8 = (int)param_2[9] + -1;
          if ((iVar8 < 0) || ((int)param_2[3] <= iVar8)) {
            uVar14 = 0;
          }
          else {
            uVar14 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
          }
          plVar9 = param_2 + 0x85;
          if (0xf < (ulonglong)param_2[0x88]) {
            plVar9 = (longlong *)*plVar9;
          }
          FUN_14029ddb0(plVar9,uVar14);
          if (0xf < uStack_118) {
            if ((0xfff < uStack_118 + 1) &&
               (0x1f < (local_130 - *(longlong *)(local_130 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        else {
          uStack_148 = *(undefined8 *)((longlong)iVar6 * 0x5a + 0x30 + DAT_1419b2f78);
          fVar28 = *(float *)((longlong)iVar6 * 0x5a + 0x38 + DAT_1419b2f78);
          fStack_140 = fVar28;
        }
        if (iVar7 == -1) {
          FUN_1402542a0(&local_130,&local_f0);
          iVar8 = (int)param_2[9] + -1;
          if ((iVar8 < 0) || ((int)param_2[3] <= iVar8)) {
            uVar14 = 0;
          }
          else {
            uVar14 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
          }
          plVar9 = param_2 + 0x85;
          if (0xf < (ulonglong)param_2[0x88]) {
            plVar9 = (longlong *)*plVar9;
          }
          FUN_14029ddb0(plVar9,uVar14);
          if (0xf < uStack_118) {
            if ((0xfff < uStack_118 + 1) &&
               (0x1f < (local_130 - *(longlong *)(local_130 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        else {
          uVar1 = *(undefined8 *)((longlong)iVar7 * 0x5a + 0x30 + DAT_1419b2f78);
          fStack_13c = (float)uVar1;
          fStack_138 = (float)((ulonglong)uVar1 >> 0x20);
          fVar25 = *(float *)((longlong)iVar7 * 0x5a + 0x38 + DAT_1419b2f78);
          fStack_134 = fVar25;
        }
        if ((iVar6 != -1) && (iVar7 != -1)) {
          puVar12 = (undefined8 *)param_1[0x2f];
          if (puVar12 == (undefined8 *)param_1[0x30]) {
            FUN_14003c430();
            fVar25 = fStack_134;
            fVar28 = fStack_140;
          }
          else {
            *puVar12 = CONCAT44(iStack_14c,local_150);
            puVar12[1] = uStack_148;
            puVar12[2] = CONCAT44(fStack_13c,fStack_140);
            puVar12[3] = CONCAT44(fStack_134,fStack_138);
            param_1[0x2f] = param_1[0x2f] + 0x20;
          }
          *(float *)(param_1 + 0x22) = (float)uStack_148 + fStack_13c + *(float *)(param_1 + 0x22);
          *(float *)((longlong)param_1 + 0x114) =
               uStack_148._4_4_ + fStack_138 + *(float *)((longlong)param_1 + 0x114);
          *(float *)(param_1 + 0x23) = fVar28 + fVar25 + *(float *)(param_1 + 0x23);
        }
        cVar5 = FUN_1402c7120(param_2,&local_110);
      } while (cVar5 != '\0');
    }
    if (7 < uStack_d8) {
      if ((0xfff < uStack_d8 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_f8) {
      if ((0xfff < uStack_f8 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  iVar6 = *(int *)((longlong)param_2 + 0x4c);
  *(int *)((longlong)param_2 + 0x4c) = iVar6 + -1;
  *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar6 * 4 + 0x150);
  lVar11 = (longlong)(param_1[0x2f] - param_1[0x2e]) >> 5;
  if (lVar11 == 0) {
    puVar12 = param_1;
    if (7 < (ulonglong)param_1[3]) {
      puVar12 = (undefined8 *)*param_1;
    }
    iVar6 = *(int *)((longlong)param_2 + (longlong)iVar6 * 4 + 0x50);
    if ((iVar6 < 0) || ((int)param_2[3] <= iVar6)) {
      uVar14 = 0;
    }
    else {
      uVar14 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar6 * 0x28);
    }
    plVar9 = param_2 + 0x85;
    if (0xf < (ulonglong)param_2[0x88]) {
      plVar9 = (longlong *)*plVar9;
    }
    FUN_14029d9b0(plVar9,uVar14,"Constellation \"%S\" has empty or no Lines { } tag\n",puVar12);
  }
  else {
    fVar31 = (float)(ulonglong)(lVar11 * 2);
    fVar29 = *(float *)(param_1 + 0x22) / fVar31;
    *(float *)(param_1 + 0x22) = fVar29;
    fVar30 = *(float *)((longlong)param_1 + 0x114) / fVar31;
    *(float *)((longlong)param_1 + 0x114) = fVar30;
    fVar31 = *(float *)(param_1 + 0x23) / fVar31;
    *(float *)(param_1 + 0x23) = fVar31;
    fVar25 = 1e+38;
    fVar28 = 1e+38;
    fVar27 = 1e+38;
    fVar24 = -1e+38;
    fVar23 = -1e+38;
    fVar22 = -1e+38;
    for (lVar11 = param_1[0x2e]; lVar11 != param_1[0x2f]; lVar11 = lVar11 + 0x20) {
      fVar21 = fVar29 - *(float *)(lVar11 + 8);
      fVar19 = fVar30 - *(float *)(lVar11 + 0xc);
      fVar17 = fVar31 - *(float *)(lVar11 + 0x10);
      fVar20 = fVar29 - *(float *)(lVar11 + 0x14);
      fVar18 = fVar30 - *(float *)(lVar11 + 0x18);
      fVar15 = fVar31 - *(float *)(lVar11 + 0x1c);
      if (fVar17 <= fVar27) {
        fVar27 = fVar17;
      }
      if (fVar15 <= fVar27) {
        fVar27 = fVar15;
      }
      if (fVar19 <= fVar28) {
        fVar28 = fVar19;
      }
      if (fVar18 <= fVar28) {
        fVar28 = fVar18;
      }
      if (fVar21 <= fVar25) {
        fVar25 = fVar21;
      }
      if (fVar20 <= fVar25) {
        fVar25 = fVar20;
      }
      if (fVar23 <= fVar17) {
        fVar23 = fVar17;
      }
      if (fVar23 <= fVar15) {
        fVar23 = fVar15;
      }
      if (fVar22 <= fVar19) {
        fVar22 = fVar19;
      }
      if (fVar22 <= fVar18) {
        fVar22 = fVar18;
      }
      if (fVar24 <= fVar21) {
        fVar24 = fVar21;
      }
      if (fVar24 <= fVar20) {
        fVar24 = fVar20;
      }
    }
    fVar25 = (fVar22 - fVar28) * (fVar22 - fVar28) + (fVar24 - fVar25) * (fVar24 - fVar25) +
             (fVar23 - fVar27) * (fVar23 - fVar27);
    if (fVar25 < 0.0) {
      fVar25 = (float)FUN_1405eeca0(fVar25);
    }
    else {
      fVar25 = SQRT(fVar25);
    }
    *(float *)((longlong)param_1 + 0x11c) = fVar25 * 0.5;
  }
  uVar14 = *(undefined4 *)
            ((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x154);
  *(int *)((longlong)param_2 + 0x4c) = *(int *)((longlong)param_2 + 0x4c) + 1;
  *(undefined4 *)(param_2 + 9) = uVar14;
  cVar5 = FUN_1402c82d0(param_2,"Boundary",0);
  if (cVar5 != '\0') {
    local_158 = 0;
    cVar5 = FUN_1402c6f00(param_2,&local_158,2);
    while (cVar5 != '\0') {
      local_158._4_4_ = (float)((ulonglong)local_158 >> 0x20);
      local_158 = CONCAT44(local_158._4_4_ * 0.017453292,(float)local_158 * 0.2617994);
      puVar12 = (undefined8 *)param_1[0x32];
      if (puVar12 == (undefined8 *)param_1[0x33]) {
        FUN_14002ff00(param_1 + 0x31,puVar12,&local_158);
      }
      else {
        *puVar12 = local_158;
        param_1[0x32] = param_1[0x32] + 8;
      }
      cVar5 = FUN_1402c6f00(param_2,&local_158,2);
    }
  }
  iVar6 = *(int *)((longlong)param_2 + 0x4c);
  *(int *)((longlong)param_2 + 0x4c) = iVar6 + -1;
  *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar6 * 4 + 0x150);
  if ((ulonglong)(param_1[0x32] - param_1[0x31]) < 8) {
    if (7 < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    iVar6 = *(int *)((longlong)param_2 + (longlong)iVar6 * 4 + 0x50);
    if ((-1 < iVar6) && (iVar6 < (int)param_2[3])) {
      uVar13 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar6 * 0x28);
    }
    plVar9 = param_2 + 0x85;
    if (0xf < (ulonglong)param_2[0x88]) {
      plVar9 = (longlong *)*plVar9;
    }
    FUN_14029d9b0(plVar9,uVar13,"Constellation \"%S\" has empty or no Boundary { } tag\n",param_1);
  }
  return 1;
}



/* 140263a80  FUN_140263a80  size=136 */

/* [analysis] engine; 136 bytes, 30 instrs, 0 branches; callers: 5, callees: 4 */

void FUN_140263a80(longlong param_1)

{
  FUN_14002fae0(param_1 + 0x188);
  FUN_14003c060(param_1 + 0x170);
  FUN_140331260(param_1 + 0x148);
  FUN_140331260(param_1 + 0x120);
  FUN_14001b890(param_1 + 0xc0);
  FUN_14001b890(param_1 + 0xa0);
  FUN_14001b890(param_1 + 0x80);
  FUN_14001b890(param_1 + 0x60);
  FUN_14001b890(param_1 + 0x40);
  FUN_14001b890(param_1 + 0x20);
  FUN_14001b890(param_1);
  return;
}



/* 140263b10  FUN_140263b10  size=326 */

/* [analysis] engine; 326 bytes, 53 instrs, 0 branches; callers: 1, callees: 0 */

undefined8 * FUN_140263b10(undefined8 *param_1)

{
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
  param_1[0x13] = 7;
  *(undefined2 *)(param_1 + 0x10) = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[0x16] = 0;
  param_1[0x17] = 7;
  *(undefined2 *)(param_1 + 0x14) = 0;
  param_1[0x18] = 0;
  param_1[0x19] = 0;
  param_1[0x1a] = 0;
  param_1[0x1b] = 7;
  *(undefined2 *)(param_1 + 0x18) = 0;
  *(undefined8 *)((longlong)param_1 + 0xe4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xec) = 0;
  param_1[0x1f] = 0;
  param_1[0x20] = 0;
  param_1[0x21] = 0;
  param_1[0x22] = 0;
  *(undefined4 *)(param_1 + 0x23) = 0;
  *(undefined8 *)((longlong)param_1 + 0x134) = 0;
  param_1[0x24] = 0;
  *(undefined4 *)(param_1 + 0x25) = 0;
  *(undefined8 *)((longlong)param_1 + 0x144) = 0;
  *(undefined8 *)((longlong)param_1 + 0x15c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x14c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x16c) = 0;
  param_1[0x2e] = 0;
  param_1[0x2f] = 0;
  param_1[0x30] = 0;
  param_1[0x31] = 0;
  param_1[0x32] = 0;
  param_1[0x33] = 0;
  *(undefined1 *)(param_1 + 0x1c) = 0;
  return param_1;
}



/* 140263c60  FUN_140263c60  size=241 */

/* [analysis] engine; 241 bytes, 63 instrs, 6 branches; callers: 0, callees: 0 */

void FUN_140263c60(void)

{
  byte bVar1;
  int iVar2;
  longlong *plVar3;
  int iVar4;
  byte bVar5;
  longlong lVar6;
  longlong lVar7;
  
  if (DAT_140d8cbe0 == (byte *)0x0) {
    bVar5 = DAT_140d8cbe8;
  }
  else {
    bVar5 = *DAT_140d8cbe0;
  }
  iVar4 = 0;
  if (0 < DAT_1407ec740) {
    lVar6 = 0;
    lVar7 = 0;
    iVar2 = DAT_1407ec740;
    do {
      if (*(char *)(lVar7 + 0xe0 + DAT_1407ec748) != '\0') {
        plVar3 = (longlong *)(DAT_1407ec770 + lVar6);
        bVar1 = *(byte *)(plVar3 + 0x13);
        if ((bVar1 >> 1 & 1) != bVar5) {
          bVar1 = (bVar1 ^ bVar1 >> 1) & 1 ^ bVar1;
          *(byte *)(plVar3 + 0x13) = (bVar5 * '\x02' ^ bVar1) & 2 ^ bVar1;
          *(byte *)(plVar3 + 3) = (bVar5 & 1) * '\x02' + -1;
          plVar3[1] = DAT_1408550c0;
          *(undefined4 *)(plVar3 + 2) = *(undefined4 *)((longlong)plVar3 + 0x14);
        }
        (**(code **)(*plVar3 + 0x10))(plVar3);
        iVar2 = DAT_1407ec740;
      }
      iVar4 = iVar4 + 1;
      lVar7 = lVar7 + 0x1a0;
      lVar6 = lVar6 + 0xa0;
    } while (iVar4 < iVar2);
  }
  return;
}



/* 140263d60  FUN_140263d60  size=241 */

/* [analysis] engine; 241 bytes, 63 instrs, 6 branches; callers: 0, callees: 0 */

void FUN_140263d60(void)

{
  byte bVar1;
  int iVar2;
  longlong *plVar3;
  int iVar4;
  byte bVar5;
  longlong lVar6;
  longlong lVar7;
  
  if (DAT_140d8cae0 == (byte *)0x0) {
    bVar5 = DAT_140d8cae8;
  }
  else {
    bVar5 = *DAT_140d8cae0;
  }
  iVar4 = 0;
  if (0 < DAT_1407ec740) {
    lVar6 = 0;
    lVar7 = 0;
    iVar2 = DAT_1407ec740;
    do {
      if (*(char *)(lVar7 + 0xe0 + DAT_1407ec748) != '\0') {
        plVar3 = (longlong *)(DAT_1407ec768 + lVar6);
        bVar1 = *(byte *)(plVar3 + 0x13);
        if ((bVar1 >> 1 & 1) != bVar5) {
          bVar1 = (bVar1 ^ bVar1 >> 1) & 1 ^ bVar1;
          *(byte *)(plVar3 + 0x13) = (bVar5 * '\x02' ^ bVar1) & 2 ^ bVar1;
          *(byte *)(plVar3 + 3) = (bVar5 & 1) * '\x02' + -1;
          plVar3[1] = DAT_1408550c0;
          *(undefined4 *)(plVar3 + 2) = *(undefined4 *)((longlong)plVar3 + 0x14);
        }
        (**(code **)(*plVar3 + 0x10))(plVar3);
        iVar2 = DAT_1407ec740;
      }
      iVar4 = iVar4 + 1;
      lVar7 = lVar7 + 0x1a0;
      lVar6 = lVar6 + 0xa0;
    } while (iVar4 < iVar2);
  }
  return;
}



/* 140263e60  FUN_140263e60  size=241 */

/* [analysis] engine; 241 bytes, 63 instrs, 6 branches; callers: 0, callees: 0 */

void FUN_140263e60(void)

{
  byte bVar1;
  int iVar2;
  longlong *plVar3;
  int iVar4;
  byte bVar5;
  longlong lVar6;
  longlong lVar7;
  
  if (DAT_140d8c9e0 == (byte *)0x0) {
    bVar5 = DAT_140d8c9e8;
  }
  else {
    bVar5 = *DAT_140d8c9e0;
  }
  iVar4 = 0;
  if (0 < DAT_1407ec740) {
    lVar6 = 0;
    lVar7 = 0;
    iVar2 = DAT_1407ec740;
    do {
      if (*(char *)(lVar7 + 0xe0 + DAT_1407ec748) != '\0') {
        plVar3 = (longlong *)(DAT_1407ec760 + lVar6);
        bVar1 = *(byte *)(plVar3 + 0x13);
        if ((bVar1 >> 1 & 1) != bVar5) {
          bVar1 = (bVar1 ^ bVar1 >> 1) & 1 ^ bVar1;
          *(byte *)(plVar3 + 0x13) = (bVar5 * '\x02' ^ bVar1) & 2 ^ bVar1;
          *(byte *)(plVar3 + 3) = (bVar5 & 1) * '\x02' + -1;
          plVar3[1] = DAT_1408550c0;
          *(undefined4 *)(plVar3 + 2) = *(undefined4 *)((longlong)plVar3 + 0x14);
        }
        (**(code **)(*plVar3 + 0x10))(plVar3);
        iVar2 = DAT_1407ec740;
      }
      iVar4 = iVar4 + 1;
      lVar7 = lVar7 + 0x1a0;
      lVar6 = lVar6 + 0xa0;
    } while (iVar4 < iVar2);
  }
  return;
}



/* 140263f60  FUN_140263f60  size=196 */

/* [analysis] engine; 196 bytes, 53 instrs, 5 branches; callers: 0, callees: 0 */

void FUN_140263f60(void)

{
  longlong *plVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  longlong lVar5;
  
  if (DAT_140d8c8e0 == (byte *)0x0) {
    bVar4 = DAT_140d8c8e8;
  }
  else {
    bVar4 = *DAT_140d8c8e0;
  }
  iVar3 = 0;
  if (0 < DAT_1407ec740) {
    lVar5 = 0;
    do {
      plVar1 = (longlong *)(DAT_1407ec770 + lVar5);
      bVar2 = *(byte *)(plVar1 + 0x13);
      if ((bVar2 >> 1 & 1) != bVar4) {
        bVar2 = (bVar2 >> 1 ^ bVar2) & 1 ^ bVar2;
        *(byte *)(plVar1 + 0x13) = (bVar4 * '\x02' ^ bVar2) & 2 ^ bVar2;
        *(byte *)(plVar1 + 3) = (bVar4 & 1) * '\x02' + -1;
        plVar1[1] = DAT_1408550c0;
        *(undefined4 *)(plVar1 + 2) = *(undefined4 *)((longlong)plVar1 + 0x14);
      }
      (**(code **)(*plVar1 + 0x10))();
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 0xa0;
    } while (iVar3 < DAT_1407ec740);
  }
  return;
}



/* 140264030  FUN_140264030  size=196 */

/* [analysis] engine; 196 bytes, 53 instrs, 5 branches; callers: 0, callees: 0 */

void FUN_140264030(void)

{
  longlong *plVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  longlong lVar5;
  
  if (DAT_140d8c7e0 == (byte *)0x0) {
    bVar4 = DAT_140d8c7e8;
  }
  else {
    bVar4 = *DAT_140d8c7e0;
  }
  iVar3 = 0;
  if (0 < DAT_1407ec740) {
    lVar5 = 0;
    do {
      plVar1 = (longlong *)(DAT_1407ec768 + lVar5);
      bVar2 = *(byte *)(plVar1 + 0x13);
      if ((bVar2 >> 1 & 1) != bVar4) {
        bVar2 = (bVar2 >> 1 ^ bVar2) & 1 ^ bVar2;
        *(byte *)(plVar1 + 0x13) = (bVar4 * '\x02' ^ bVar2) & 2 ^ bVar2;
        *(byte *)(plVar1 + 3) = (bVar4 & 1) * '\x02' + -1;
        plVar1[1] = DAT_1408550c0;
        *(undefined4 *)(plVar1 + 2) = *(undefined4 *)((longlong)plVar1 + 0x14);
      }
      (**(code **)(*plVar1 + 0x10))();
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 0xa0;
    } while (iVar3 < DAT_1407ec740);
  }
  return;
}



/* 140264100  FUN_140264100  size=196 */

/* [analysis] engine; 196 bytes, 53 instrs, 5 branches; callers: 0, callees: 0 */

void FUN_140264100(void)

{
  longlong *plVar1;
  byte bVar2;
  int iVar3;
  byte bVar4;
  longlong lVar5;
  
  if (DAT_140d8c6e0 == (byte *)0x0) {
    bVar4 = DAT_140d8c6e8;
  }
  else {
    bVar4 = *DAT_140d8c6e0;
  }
  iVar3 = 0;
  if (0 < DAT_1407ec740) {
    lVar5 = 0;
    do {
      plVar1 = (longlong *)(DAT_1407ec760 + lVar5);
      bVar2 = *(byte *)(plVar1 + 0x13);
      if ((bVar2 >> 1 & 1) != bVar4) {
        bVar2 = (bVar2 >> 1 ^ bVar2) & 1 ^ bVar2;
        *(byte *)(plVar1 + 0x13) = (bVar4 * '\x02' ^ bVar2) & 2 ^ bVar2;
        *(byte *)(plVar1 + 3) = (bVar4 & 1) * '\x02' + -1;
        plVar1[1] = DAT_1408550c0;
        *(undefined4 *)(plVar1 + 2) = *(undefined4 *)((longlong)plVar1 + 0x14);
      }
      (**(code **)(*plVar1 + 0x10))();
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 0xa0;
    } while (iVar3 < DAT_1407ec740);
  }
  return;
}



/* 1402641d0  FUN_1402641d0  size=178 */

/* [analysis] engine; 178 bytes, 44 instrs, 5 branches; callers: 0, callees: 4 */

void FUN_1402641d0(undefined8 param_1,longlong param_2,int param_3,undefined4 param_4)

{
  char cVar1;
  longlong lVar2;
  
  if (param_3 != -1) {
    if (param_3 < 0) {
      if (param_3 == -2) {
        FUN_14029ce50(param_2,param_4);
        return;
      }
    }
    else {
      lVar2 = (longlong)param_3 * 0x7fb8 + DAT_140d8cd18;
      *(undefined4 *)(lVar2 + 0x7f68) = DAT_140855110;
      if ((*(uint *)(lVar2 + 0x7f78) & 0x7ffffff) == 0) {
        FUN_140264290(&DAT_140d8cd00,*(undefined8 *)(param_2 + 0x68),param_2);
      }
      cVar1 = FUN_1405d2f90(lVar2 + 0x7f70);
      if (cVar1 != '\0') {
        FUN_14029bdf0(lVar2,param_2,param_4);
      }
    }
  }
  return;
}



/* 140264290  FUN_140264290  size=337 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 337 bytes, 69 instrs, 5 branches; callers: 4, callees: 5 */

longlong FUN_140264290(longlong param_1,longlong param_2,undefined8 *param_3)

{
  char cVar1;
  longlong lVar2;
  undefined1 auStack_1c8 [32];
  undefined1 local_1a8 [8];
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  longlong local_138;
  longlong local_128;
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [40];
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_1c8;
  if (-1 < *(short *)(param_2 + 0x68)) {
    lVar2 = (longlong)*(short *)(param_2 + 0x68) * 0x7fb8 + *(longlong *)(param_1 + 0x18);
    if ((*(uint *)(lVar2 + 0x7f78) & 0x7ffffff) == 0) {
      *(uint *)(lVar2 + 0x7f78) = *(uint *)(lVar2 + 0x7f78) & 0xf8000008 | 8;
      *(undefined4 *)(lVar2 + 0x7f68) = DAT_140855110;
      FUN_1405d2920(local_1a8);
      local_1a0 = *param_3;
      uStack_198 = param_3[1];
      local_190 = *(undefined4 *)(param_3 + 2);
      uStack_18c = *(undefined4 *)((longlong)param_3 + 0x14);
      uStack_188 = *(undefined4 *)(param_3 + 3);
      uStack_184 = *(undefined4 *)((longlong)param_3 + 0x1c);
      local_180 = *(undefined4 *)(param_3 + 4);
      uStack_17c = *(undefined4 *)((longlong)param_3 + 0x24);
      uStack_178 = *(undefined4 *)(param_3 + 5);
      uStack_174 = *(undefined4 *)((longlong)param_3 + 0x2c);
      local_138 = param_2;
      local_128 = param_2;
      cVar1 = FUN_1405d2a80(&DAT_141a07500,0x12,local_1a8);
      if (cVar1 == '\0') {
        FUN_1405d27b0(lVar2 + 0x7f70);
        FUN_14001b7b0(local_50);
        FUN_14001b7b0(local_70);
        FUN_14001b7b0(local_90);
        return 0;
      }
      FUN_14001b7b0(local_50);
      FUN_14001b7b0(local_70);
      FUN_14001b7b0(local_90);
    }
    if ((*(byte *)(lVar2 + 0x7f78) & 1) != 0) {
      *(undefined4 *)(lVar2 + 0x7f68) = DAT_140855110;
      return lVar2;
    }
  }
  return 0;
}



/* 1402643f0  FUN_1402643f0  size=1773 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 1773 bytes, 393 instrs, 41 branches; api: FUN_14014aa00,
   EnterCriticalSection (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: "Re-creating
   galaxy model "%s" " "seGalModelCache::RecreateModel(): Can't load model script(s) "
   "GalaxyModel"; callers: 1, callees: 22 */

ulonglong FUN_1402643f0(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  short sVar2;
  int iVar3;
  char cVar4;
  ulonglong uVar5;
  undefined8 ****ppppuVar6;
  longlong *plVar7;
  undefined4 uVar8;
  bool bVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined8 *puVar12;
  longlong lVar13;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStackY_a48 [32];
  undefined8 *local_a18;
  undefined8 ****local_a10;
  undefined8 uStack_a08;
  ulonglong local_a00;
  ulonglong uStack_9f8;
  undefined8 ****local_9f0;
  longlong lStack_9e8;
  longlong local_9e0;
  ulonglong uStack_9d8;
  longlong local_9c8;
  longlong lStack_9c0;
  longlong local_9b8;
  int local_9b0;
  undefined8 local_980;
  int local_974 [64];
  undefined4 local_874;
  int local_774;
  undefined1 local_674;
  undefined4 local_630;
  longlong local_628;
  byte local_620;
  byte local_61f;
  undefined4 local_61c;
  undefined4 local_618;
  undefined8 local_610;
  undefined8 local_600;
  undefined8 uStack_5f8;
  ulonglong local_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  ulonglong local_5d8;
  ulonglong local_5c0;
  undefined8 uStack_5b8;
  undefined8 local_5b0;
  ulonglong local_5a8;
  undefined8 ****local_5a0;
  undefined8 uStack_598;
  undefined8 local_590;
  ulonglong local_588;
  undefined8 local_580;
  undefined1 local_578 [1328];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_a48;
  sVar2 = *(short *)(param_2 + 0x68);
  if (sVar2 < 0) {
    return (ulonglong)(uint7)(int7)(char)((ushort)sVar2 >> 8) << 8;
  }
  if (0x3fff < sVar2) {
    uVar5 = FUN_14048b7b0(0x4000,(int)sVar2);
    return uVar5;
  }
  puVar11 = (undefined8 *)((longlong)sVar2 * 0x7fb8 + DAT_140d8cd18);
  *(undefined4 *)(puVar11 + 0xfed) = DAT_140855110;
  lVar13 = DAT_140d94a48;
  uVar5 = puVar11[2];
  if (0x7fffffffffffffffU - DAT_140d94a48 < uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar12 = &DAT_140d94a38;
  if (0xf < DAT_140d94a50) {
    puVar12 = DAT_140d94a38;
  }
  local_a18 = puVar11;
  if (0xf < (ulonglong)puVar11[3]) {
    local_a18 = (undefined8 *)*puVar11;
  }
  local_a10 = (undefined8 ****)0x0;
  uStack_a08 = 0;
  local_a00 = 0;
  uStack_9f8 = 0;
  uVar1 = DAT_140d94a48 + uVar5;
  uVar10 = 0xf;
  ppppuVar6 = &local_a10;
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
    ppppuVar6 = (undefined8 ****)FUN_14001ae20(uVar10 + 1);
    local_a10 = ppppuVar6;
  }
  local_a00 = uVar1;
  uStack_9f8 = uVar10;
  FUN_1405f3b80(ppppuVar6,puVar12,lVar13);
  FUN_1405f3b80(lVar13 + (longlong)ppppuVar6,local_a18,uVar5);
  *(undefined1 *)((longlong)ppppuVar6 + uVar1) = 0;
  plVar7 = (longlong *)FUN_14001a5f0(&local_a10,&DAT_14068e788);
  local_9f0 = (undefined8 ****)*plVar7;
  lStack_9e8 = plVar7[1];
  local_9e0 = plVar7[2];
  uStack_9d8 = plVar7[3];
  plVar7[2] = 0;
  plVar7[3] = 0xf;
  *(undefined1 *)plVar7 = 0;
  if (0xf < uStack_9f8) {
    if ((0xfff < uStack_9f8 + 1) &&
       (0x1f < (ulonglong)((longlong)local_a10 + (-8 - (longlong)local_a10[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_a00 = 0;
  uStack_9f8 = 0xf;
  local_a10 = (undefined8 ****)((ulonglong)local_a10 & 0xffffffffffffff00);
  ppppuVar6 = &local_9f0;
  if (0xf < uStack_9d8) {
    ppppuVar6 = local_9f0;
  }
  FUN_14029dec0("Re-creating galaxy model \"%s\"\n",ppppuVar6);
  FUN_14018e510();
  local_9c8 = 0;
  lStack_9c0 = 0;
  local_9b8 = 0;
  local_628 = 0;
  local_600 = 0;
  uStack_5f8 = 0;
  uStack_5e8 = 0;
  local_5e0 = 0;
  local_5d8 = 0xf;
  local_5f0 = 0;
  uStack_5b8 = 0;
  local_5b0 = 0;
  local_5a8 = 0xf;
  local_5c0 = 0;
  uStack_598 = 0;
  local_590 = 0;
  local_588 = 0xf;
  local_5a0 = (undefined8 ****)0x0;
  local_580 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140d8cd70);
  cVar4 = FUN_1402c7c70(&local_9c8,puVar11 + 0xff0,0);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140d8cd70);
  if (cVar4 == '\0') {
    FUN_14029dca0("seGalModelCache::RecreateModel(): Can\'t load model script(s)\n");
    bVar9 = false;
  }
  else {
    local_980 = 0;
    local_974[0] = -1;
    local_874 = 0;
    local_774 = local_9b0;
    local_674 = 1;
    puVar12 = puVar11;
    if (0xf < (ulonglong)puVar11[3]) {
      puVar12 = (undefined8 *)*puVar11;
    }
    FUN_1402c82d0(&local_9c8,"GalaxyModel",puVar12);
    FUN_1402dbb60(local_578);
    FUN_1402dbda0(local_578);
    puVar11[0xff4] = local_580;
    iVar3 = local_974[local_980._4_4_];
    if ((iVar3 < 0) || (local_9b0 <= iVar3)) {
      uVar8 = 0;
    }
    else {
      uVar8 = *(undefined4 *)(local_9c8 + 0x1c + (longlong)iVar3 * 0x28);
    }
    *(undefined4 *)(puVar11 + 0xff5) = uVar8;
    cVar4 = FUN_1402dc0c0(local_578,&local_9c8);
    bVar9 = false;
    if (cVar4 != '\0') {
      FUN_140265570(extraout_XMM0_Qa,*(undefined4 *)(puVar11 + 0xff6),
                    *(undefined4 *)((longlong)puVar11 + 0x7fac));
      FUN_14029a9b0(puVar11);
      *(uint *)(puVar11 + 0xfef) = *(uint *)(puVar11 + 0xfef) & 0xf8000008;
      *(uint *)(puVar11 + 0xfef) = *(uint *)(puVar11 + 0xfef) | 8;
      cVar4 = FUN_14029b5f0(puVar11,local_578);
      if ((cVar4 == '\0') || (cVar4 = FUN_14029b7a0(puVar11,&local_9f0), cVar4 == '\0')) {
        bVar9 = false;
      }
      else {
        bVar9 = true;
      }
      FUN_14029bd70(puVar11);
    }
    if (!bVar9) {
      *(uint *)(puVar11 + 0xfef) = *(uint *)(puVar11 + 0xfef) & 0xf8000004 | 4;
    }
    else {
      *(uint *)(puVar11 + 0xfef) = *(uint *)(puVar11 + 0xfef) & 0xffffff63 | 1;
      *(byte *)((longlong)puVar11 + 0x7f7c) = *(byte *)((longlong)puVar11 + 0x7f7c) & 0xfe;
      FUN_1405d2430(puVar11 + 0xfee);
    }
    bVar9 = bVar9;
    FUN_1402dbd10(local_578);
  }
  local_590 = 0;
  ppppuVar6 = &local_5a0;
  if (0xf < local_588) {
    ppppuVar6 = local_5a0;
  }
  *(undefined1 *)ppppuVar6 = 0;
  local_580 = 0;
  local_980 = local_980 & 0xffffffff00000000;
  local_974[0] = -1;
  local_874 = 0;
  local_774 = 0;
  local_674 = 0;
  if (local_9c8 != lStack_9c0) {
    lStack_9c0 = local_9c8;
  }
  local_630 = 0;
  if (local_628 != 0) {
    thunk_FUN_14014aa00();
  }
  local_628 = 0;
  local_610 = 0;
  local_620 = local_620 & 7;
  local_61f = local_61f & 0xe4 | 4;
  local_61c = 0;
  local_618 = 0xffffffff;
  if (0xf < local_588) {
    if ((0xfff < local_588 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_5a0 + (-8 - (longlong)local_5a0[-1]))))
    goto LAB_140264acc;
    thunk_FUN_14014aa00();
  }
  local_590 = 0;
  local_588 = 0xf;
  local_5a0 = (undefined8 ****)((ulonglong)local_5a0 & 0xffffffffffffff00);
  if (0xf < local_5a8) {
    if ((0xfff < local_5a8 + 1) && (0x1f < (local_5c0 - *(longlong *)(local_5c0 - 8)) - 8))
    goto LAB_140264acc;
    thunk_FUN_14014aa00();
  }
  local_5b0 = 0;
  local_5a8 = 0xf;
  local_5c0 = local_5c0 & 0xffffffffffffff00;
  if (0xf < local_5d8) {
    if ((0xfff < local_5d8 + 1) && (0x1f < (local_5f0 - *(longlong *)(local_5f0 - 8)) - 8))
    goto LAB_140264acc;
    thunk_FUN_14014aa00();
  }
  local_5e0 = 0;
  local_5d8 = 0xf;
  local_5f0 = local_5f0 & 0xffffffffffffff00;
  if (local_9c8 != 0) {
    lVar13 = local_9c8;
    if ((0xfff < (ulonglong)(((local_9b8 - local_9c8) / 0x28) * 0x28)) &&
       (lVar13 = *(longlong *)(local_9c8 + -8), 0x1f < (local_9c8 - lVar13) - 8U)) {
LAB_140264acc:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar13);
    local_9c8 = 0;
    lStack_9c0 = 0;
    local_9b8 = 0;
  }
  if (0xf < uStack_9d8) {
    if ((0xfff < uStack_9d8 + 1) &&
       (0x1f < (ulonglong)((longlong)local_9f0 + (-8 - (longlong)local_9f0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return (ulonglong)bVar9;
}



/* 140264af0  FUN_140264af0  size=2151 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 2151 bytes, 466 instrs, 51 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL), FUN_14014aa00; text: "Creating galaxy model
   "%s" " "Re-creating galaxy model "%s" " "GalaxyModel" "Size RAM = %1.3fMB "
   "seGalModelCache::LoadModel(): Error loading galaxy model "%s" "; callers: 2, callees: 20 */

ulonglong FUN_140264af0(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  char cVar4;
  ulonglong uVar5;
  ulonglong extraout_RAX;
  undefined8 *puVar6;
  undefined8 *******pppppppuVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  char *pcVar11;
  undefined4 uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  bool bVar15;
  float fVar16;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStackY_a58 [32];
  undefined8 *local_a28;
  undefined8 *******local_a18;
  longlong lStack_a10;
  longlong local_a08;
  ulonglong uStack_a00;
  undefined8 *******local_9f8;
  undefined8 uStack_9f0;
  longlong local_9e8;
  ulonglong uStack_9e0;
  longlong local_9d8;
  longlong lStack_9d0;
  longlong local_9c8;
  int local_9c0;
  undefined8 local_990;
  int local_984 [64];
  undefined4 local_884;
  int local_784;
  undefined1 local_684;
  undefined4 local_640;
  longlong local_638;
  byte local_630;
  byte local_62f;
  undefined4 local_62c;
  undefined4 local_628;
  undefined8 local_620;
  undefined8 local_610;
  undefined8 uStack_608;
  ulonglong local_600;
  undefined8 uStack_5f8;
  undefined8 local_5f0;
  ulonglong local_5e8;
  ulonglong local_5d0;
  undefined8 uStack_5c8;
  undefined8 local_5c0;
  ulonglong local_5b8;
  undefined8 *******local_5b0;
  undefined8 uStack_5a8;
  undefined8 local_5a0;
  ulonglong local_598;
  undefined8 local_590;
  undefined1 local_588 [1328];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_a58;
  lVar2 = *(longlong *)(param_2 + 0x80);
  uVar5 = (ulonglong)*(short *)(lVar2 + 0x68);
  if (*(short *)(lVar2 + 0x68) == -1) {
LAB_140264bb3:
    return uVar5 & 0xffffffffffffff00;
  }
  puVar14 = (undefined8 *)(uVar5 * 0x7fb8 + *(longlong *)(param_1 + 0x18));
  *(undefined4 *)(puVar14 + 0xfed) = DAT_140855110;
  lVar9 = DAT_140d94a48;
  if (*(int *)(param_1 + 8) <= *(int *)(param_1 + 4)) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    DAT_140e63068 = DAT_140e63068 | 0x10;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    uVar5 = extraout_RAX;
    if (puVar14[0xfee] != 0) {
      uVar5 = (*DAT_140800db8)();
      puVar14[0xfee] = 0;
    }
    *(uint *)(puVar14 + 0xfef) = *(uint *)(puVar14 + 0xfef) & 0xc8000000;
    *(uint *)(puVar14 + 0xfef) = *(uint *)(puVar14 + 0xfef) | 0x8000000;
    *(byte *)((longlong)puVar14 + 0x7f7c) = *(byte *)((longlong)puVar14 + 0x7f7c) & 0xfe;
    goto LAB_140264bb3;
  }
  uVar5 = puVar14[2];
  if (0x7fffffffffffffffU - DAT_140d94a48 < uVar5) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar6 = &DAT_140d94a38;
  if (0xf < DAT_140d94a50) {
    puVar6 = DAT_140d94a38;
  }
  local_a28 = puVar14;
  if (0xf < (ulonglong)puVar14[3]) {
    local_a28 = (undefined8 *)*puVar14;
  }
  local_9f8 = (undefined8 *******)0x0;
  uStack_9f0 = 0;
  local_9e8 = 0;
  uStack_9e0 = 0;
  uVar13 = 0xf;
  pppppppuVar7 = &local_9f8;
  if (0xf < DAT_140d94a48 + uVar5) {
    uVar13 = DAT_140d94a48 + uVar5 | 0xf;
    if (uVar13 < 0x8000000000000000) {
      if (uVar13 < 0x16) {
        uVar13 = 0x16;
      }
    }
    else {
      uVar13 = 0x7fffffffffffffff;
    }
    pppppppuVar7 = (undefined8 *******)FUN_14001ae20(uVar13 + 1);
    local_9f8 = pppppppuVar7;
  }
  local_9e8 = lVar9 + uVar5;
  uStack_9e0 = uVar13;
  FUN_1405f3b80(pppppppuVar7,puVar6,lVar9);
  FUN_1405f3b80(lVar9 + (longlong)pppppppuVar7,local_a28,uVar5);
  *(undefined1 *)((longlong)pppppppuVar7 + lVar9 + uVar5) = 0;
  plVar8 = (longlong *)FUN_14001a5f0(&local_9f8,&DAT_14068e6ec);
  local_a18 = (undefined8 *******)*plVar8;
  lStack_a10 = plVar8[1];
  local_a08 = plVar8[2];
  uStack_a00 = plVar8[3];
  plVar8[2] = 0;
  plVar8[3] = 0xf;
  *(undefined1 *)plVar8 = 0;
  if (0xf < uStack_9e0) {
    if ((0xfff < uStack_9e0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_9f8 + (-8 - (longlong)local_9f8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_9e8 = 0;
  uStack_9e0 = 0xf;
  local_9f8 = (undefined8 *******)((ulonglong)local_9f8 & 0xffffffffffffff00);
  lVar9 = FUN_140295bd0(0,&local_a18);
  lVar10 = FUN_140295bd0(extraout_XMM0_Qa,puVar14 + 0xff0);
  bVar15 = lVar9 == DAT_140d946d8;
  if (((bVar15) || (lVar9 <= lVar10)) || (cVar3 = FUN_14029ab70(puVar14,&local_a18), cVar3 == '\0'))
  {
    if ((!bVar15) || (pcVar11 = "Creating galaxy model \"%s\"\n", lVar9 <= lVar10)) {
      pcVar11 = "Re-creating galaxy model \"%s\"\n";
    }
    pppppppuVar7 = &local_a18;
    if (0xf < uStack_a00) {
      pppppppuVar7 = local_a18;
    }
    FUN_14029dec0(pcVar11,pppppppuVar7);
    local_9d8 = 0;
    lStack_9d0 = 0;
    local_9c8 = 0;
    local_638 = 0;
    local_610 = 0;
    uStack_608 = 0;
    uStack_5f8 = 0;
    local_5f0 = 0;
    local_5e8 = 0xf;
    local_600 = 0;
    uStack_5c8 = 0;
    local_5c0 = 0;
    local_5b8 = 0xf;
    local_5d0 = 0;
    uStack_5a8 = 0;
    local_5a0 = 0;
    local_598 = 0xf;
    local_5b0 = (undefined8 *******)0x0;
    local_590 = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x70));
    cVar4 = FUN_1402c7c70(&local_9d8,puVar14 + 0xff0,0);
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x70));
    cVar3 = '\0';
    if (cVar4 != '\0') {
      local_990 = 0;
      local_984[0] = -1;
      local_884 = 0;
      local_784 = local_9c0;
      local_684 = 1;
      puVar6 = puVar14;
      if (0xf < (ulonglong)puVar14[3]) {
        puVar6 = (undefined8 *)*puVar14;
      }
      FUN_1402c82d0(&local_9d8,"GalaxyModel",puVar6);
      FUN_1402dbb60(local_588);
      FUN_1402dbda0(local_588);
      puVar14[0xff4] = local_590;
      iVar1 = local_984[local_990._4_4_];
      if ((iVar1 < 0) || (local_9c0 <= iVar1)) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(undefined4 *)(local_9d8 + 0x1c + (longlong)iVar1 * 0x28);
      }
      *(undefined4 *)(puVar14 + 0xff5) = uVar12;
      cVar3 = FUN_1402dc0c0(local_588,&local_9d8);
      if (((cVar3 == '\0') || (cVar3 = FUN_14029b5f0(puVar14,local_588), cVar3 == '\0')) ||
         (cVar3 = FUN_14029b7a0(puVar14,&local_a18), cVar3 == '\0')) {
        cVar3 = '\0';
      }
      else {
        cVar3 = '\x01';
      }
      FUN_1402dbd10(local_588);
    }
    local_5a0 = 0;
    pppppppuVar7 = &local_5b0;
    if (0xf < local_598) {
      pppppppuVar7 = local_5b0;
    }
    *(undefined1 *)pppppppuVar7 = 0;
    local_590 = 0;
    local_990 = local_990 & 0xffffffff00000000;
    local_984[0] = -1;
    local_884 = 0;
    local_784 = 0;
    local_684 = 0;
    if (local_9d8 != lStack_9d0) {
      lStack_9d0 = local_9d8;
    }
    local_640 = 0;
    if (local_638 != 0) {
      thunk_FUN_14014aa00();
    }
    local_638 = 0;
    local_620 = 0;
    local_630 = local_630 & 7;
    local_62f = local_62f & 0xe4 | 4;
    local_62c = 0;
    local_628 = 0xffffffff;
    if (0xf < local_598) {
      if ((0xfff < local_598 + 1) &&
         ((undefined1 *)0x1f < (undefined1 *)((longlong)local_5b0 + (-8 - (longlong)local_5b0[-1])))
         ) goto LAB_140265346;
      thunk_FUN_14014aa00();
    }
    local_5a0 = 0;
    local_598 = 0xf;
    local_5b0 = (undefined8 *******)((ulonglong)local_5b0 & 0xffffffffffffff00);
    if (0xf < local_5b8) {
      if ((0xfff < local_5b8 + 1) && (0x1f < (local_5d0 - *(longlong *)(local_5d0 - 8)) - 8))
      goto LAB_140265346;
      thunk_FUN_14014aa00();
    }
    local_5c0 = 0;
    local_5b8 = 0xf;
    local_5d0 = local_5d0 & 0xffffffffffffff00;
    if (0xf < local_5e8) {
      if ((0xfff < local_5e8 + 1) && (0x1f < (local_600 - *(longlong *)(local_600 - 8)) - 8))
      goto LAB_140265346;
      thunk_FUN_14014aa00();
    }
    local_5f0 = 0;
    local_5e8 = 0xf;
    local_600 = local_600 & 0xffffffffffffff00;
    if (local_9d8 != 0) {
      lVar9 = local_9d8;
      if ((0xfff < (ulonglong)(((local_9c8 - local_9d8) / 0x28) * 0x28)) &&
         (lVar9 = *(longlong *)(local_9d8 + -8), 0x1f < (local_9d8 - lVar9) - 8U)) {
LAB_140265346:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(lVar9);
    }
  }
  if (DAT_140807ed4 != '\0') {
    FUN_14029dec0("Size RAM = %1.3fMB\n",
                  (double)((float)*(int *)((longlong)puVar14 + 0x7fac) * 9.536743e-07));
  }
  if (cVar3 == '\0') {
    pppppppuVar7 = &local_a18;
    if (0xf < uStack_a00) {
      pppppppuVar7 = local_a18;
    }
    FUN_14029dca0("seGalModelCache::LoadModel(): Error loading galaxy model \"%s\"\n",pppppppuVar7);
    *(uint *)(puVar14 + 0xfef) = *(uint *)(puVar14 + 0xfef) & 0xf8000004;
    *(uint *)(puVar14 + 0xfef) = *(uint *)(puVar14 + 0xfef) | 4;
    *(undefined2 *)(lVar2 + 0x68) = 0xffff;
    uVar5 = 0;
  }
  else {
    fVar16 = *(float *)(puVar14 + 0x19) * *(float *)(lVar2 + 0x20);
    *(float *)(lVar2 + 0x4c) = fVar16;
    if (fVar16 <= *(float *)(lVar2 + 0x70)) {
      fVar16 = *(float *)(lVar2 + 0x70);
    }
    *(float *)(lVar2 + 0x70) = fVar16;
    FUN_14029bd70(puVar14);
    uVar5 = (ulonglong)*(uint *)((longlong)puVar14 + 0x7fac);
    uVar13 = (ulonglong)*(uint *)(puVar14 + 0xff6);
    if ((*(uint *)(puVar14 + 0xff6) != 0) || (*(uint *)((longlong)puVar14 + 0x7fac) != 0)) {
      EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
      *(longlong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + uVar13;
      *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x28) + uVar5;
      LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
      if ((uVar13 != 0) || (uVar5 != 0)) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
        DAT_140e62fd8 = DAT_140e62fd8 + uVar13;
        DAT_140e63028 = DAT_140e63028 + uVar5;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
      }
    }
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
    *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
    FUN_1405d2430(puVar14 + 0xfee);
    *(uint *)(puVar14 + 0xfef) = *(uint *)(puVar14 + 0xfef) & 0xffffff63;
    *(uint *)(puVar14 + 0xfef) = *(uint *)(puVar14 + 0xfef) | 1;
    *(byte *)((longlong)puVar14 + 0x7f7c) = *(byte *)((longlong)puVar14 + 0x7f7c) & 0xfe;
    uVar5 = 1;
  }
  if (0xf < uStack_a00) {
    if ((0xfff < uStack_a00 + 1) &&
       (0x1f < (ulonglong)((longlong)local_a18 + (-8 - (longlong)local_a18[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar5;
}



/* 1402653e0  FUN_1402653e0  size=202 */

/* [analysis] win32-platform; 202 bytes, 44 instrs, 4 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: "Deleting galaxy model "%s" "
   "seGalModelCache::DeleteModel"; callers: 0, callees: 4 */

undefined8 FUN_1402653e0(undefined8 param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if ((param_2 < 0) || (DAT_140d8cd00 <= param_2)) {
    return 1;
  }
  puVar2 = (undefined8 *)((longlong)param_2 * 0x7fb8 + DAT_140d8cd18);
  if ((*(uint *)(puVar2 + 0xfef) & 7) == 0) {
    return 2;
  }
  *(uint *)(puVar2 + 0xfef) = *(uint *)(puVar2 + 0xfef) & 0xf8000010 | 0x10;
  puVar1 = puVar2;
  if (0xf < (ulonglong)puVar2[3]) {
    puVar1 = (undefined8 *)*puVar2;
  }
  FUN_14029dec0("Deleting galaxy model \"%s\"\n",puVar1);
  FUN_140265570();
  FUN_14029a9b0(puVar2);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140d8cd48);
  DAT_140d8cd04 = DAT_140d8cd04 + -1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140d8cd48);
  FUN_14030fb00(L"seGalModelCache::DeleteModel");
  return 0;
}



/* 140265570  FUN_140265570  size=86 */

/* [analysis] win32-platform; 86 bytes, 22 instrs, 2 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 3, callees: 1 */

void FUN_140265570(undefined8 param_1,uint param_2,uint param_3)

{
  if ((param_2 != 0) || (param_3 != 0)) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140d8cd48);
    DAT_140d8cd30 = DAT_140d8cd30 - (ulonglong)param_2;
    DAT_140d8cd28 = DAT_140d8cd28 - (ulonglong)param_3;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140d8cd48);
    FUN_14030bb00();
  }
  return;
}



/* 1402655d0  FUN_1402655d0  size=136 */

/* [analysis] win32-platform; 136 bytes, 34 instrs, 4 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 0, callees: 0 */

void FUN_1402655d0(longlong param_1,uint param_2,uint param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)param_3;
  uVar1 = (ulonglong)param_2;
  if ((param_2 != 0) || (param_3 != 0)) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
    *(longlong *)(param_1 + 0x30) = *(longlong *)(param_1 + 0x30) + uVar1;
    *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x28) + uVar2;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
    if ((uVar1 != 0) || (uVar2 != 0)) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
      DAT_140e62fd8 = DAT_140e62fd8 + uVar1;
      DAT_140e63028 = DAT_140e63028 + uVar2;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    }
  }
  return;
}



/* 140265670  FUN_140265670  size=149 */

/* [analysis] engine; 149 bytes, 34 instrs, 4 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_140265670(void)

{
  __uint64 *p_Var1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < DAT_140d8cd00) {
    do {
      FUN_14029a9b0((void *)((longlong)iVar2 * 0x7fb8 + (longlong)DAT_140d8cd18));
      iVar2 = iVar2 + 1;
    } while (iVar2 < DAT_140d8cd00);
  }
  if (DAT_140d8cd18 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)DAT_140d8cd18 + -8);
    _eh_vector_destructor_iterator_(DAT_140d8cd18,0x7fb8,*p_Var1,FUN_14003dd90);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x7fb8 + 8);
    DAT_140d8cd18 = (void *)0x0;
  }
  if (DAT_140d8cda0 != 0) {
    thunk_FUN_14014aa00();
    DAT_140d8cda0 = 0;
  }
  return;
}



/* 140265710  FUN_140265710  size=2410 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 2410 bytes, 533 instrs, 55 branches; api: FUN_14014aa00, operator_new; text:
   "Initializing galaxies models cache " "GalaxyModel" "seGalModelCache::Init(): Can't allocate
   memory for the galaxy model ca..." "seSpriteVBO::CreateVAO"; callers: 1, callees: 35 */

ulonglong FUN_140265710(void)

{
  undefined8 *puVar1;
  int *piVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  void *pvVar6;
  char cVar7;
  ulonglong uVar8;
  __uint64 _Var9;
  undefined8 *puVar10;
  undefined8 *******pppppppuVar11;
  longlong lVar12;
  longlong lVar13;
  ulonglong *puVar14;
  int iVar15;
  ulonglong uVar16;
  undefined1 auStackY_8a58 [32];
  longlong local_8a28;
  longlong lStack_8a20;
  longlong local_8a18;
  int local_8a10 [2];
  longlong local_8a08;
  undefined8 uStack_8a00;
  undefined8 local_89f8;
  undefined4 local_89f0;
  ulonglong *local_89e8;
  longlong local_89e0;
  undefined8 uStack_89d8;
  undefined8 local_89d0;
  ulonglong local_89c8;
  longlong local_89b8;
  undefined8 uStack_89b0;
  undefined8 local_89a8;
  int local_89a0;
  undefined8 local_8970;
  int local_8964 [64];
  undefined4 local_8864;
  int local_8764;
  undefined1 local_8664;
  undefined8 local_8618;
  undefined8 local_85f0;
  undefined8 uStack_85e8;
  undefined8 local_85e0;
  undefined8 uStack_85d8;
  undefined8 local_85d0;
  undefined8 local_85c8;
  undefined8 local_85b0;
  undefined8 uStack_85a8;
  undefined8 local_85a0;
  undefined8 local_8598;
  undefined8 local_8590;
  undefined8 uStack_8588;
  undefined8 local_8580;
  undefined8 local_8578;
  undefined8 local_8570;
  undefined1 local_8568 [32];
  undefined8 *******local_8548 [3];
  ulonglong local_8530;
  undefined1 local_8528 [32];
  undefined1 local_8508 [152];
  undefined1 local_8470 [32];
  undefined1 local_8450 [32];
  undefined1 local_8430 [192];
  undefined1 local_8370 [32];
  undefined1 local_8350 [32];
  undefined4 local_8330;
  undefined4 local_832c;
  float local_8124;
  undefined1 local_8038 [32];
  undefined1 local_8018 [32];
  undefined4 local_7ff8;
  undefined4 local_7f70;
  float local_7f6c;
  undefined4 local_248;
  undefined4 local_244;
  undefined8 local_b8 [4];
  undefined8 local_98;
  undefined4 local_90;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  int local_38;
  ulonglong local_28;
  undefined8 local_20;
  
  local_20 = 0x14026573b;
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_8a58;
  if ((DAT_1407611d0 & 0x1a000) != 0) {
    return local_28 & 0xffffffffffffff00;
  }
  DAT_140d8cd38 = (longlong)(DAT_140d8cd20 * 0xffff7);
  FUN_14029dec0("Initializing galaxies models cache\n");
  local_89b8 = 0;
  uStack_89b0 = 0;
  local_89a8 = 0;
  local_8618 = 0;
  local_85f0 = 0;
  uStack_85e8 = 0;
  uStack_85d8 = 0;
  local_85d0 = 0;
  local_85c8 = 0xf;
  local_85e0 = 0;
  uStack_85a8 = 0;
  local_85a0 = 0;
  local_8598 = 0xf;
  local_85b0 = 0;
  uStack_8588 = 0;
  local_8580 = 0;
  local_8578 = 0xf;
  local_8590 = 0;
  local_8570 = 0;
  FUN_1402dbb60(local_8568);
  local_8a28 = 0;
  lStack_8a20 = 0;
  local_8a18 = 0;
  FUN_14003d830(local_8038);
  local_8a08 = 0;
  uStack_8a00 = 0;
  local_89f8 = 0;
  local_8a10[0] = 0;
  uStack_89d8 = 0;
  local_89d0 = 5;
  local_89c8 = 0xf;
  local_89e0 = 0x7473702e2a;
  local_89f0 = 0;
  FUN_14028f8e0(local_8a10,&DAT_140d94db8);
  FUN_14028f490(local_8a10);
  if (0xf < local_89c8) {
    if ((0xfff < local_89c8 + 1) && (0x1f < (local_89e0 - *(longlong *)(local_89e0 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar15 = 0;
  if (0 < local_8a10[0]) {
    lVar13 = 0;
    do {
      cVar7 = FUN_1402c7c70(&local_89b8,local_8a08 + 0x40 + (longlong)iVar15 * 0x78);
      if (cVar7 != '\0') {
        local_8970 = 0;
        local_8964[0] = -1;
        local_8864 = 0;
        local_8764 = local_89a0;
        local_8664 = 1;
        cVar7 = FUN_1402c82d0(&local_89b8,"GalaxyModel");
        while (cVar7 != '\0') {
          FUN_14029a710(local_8038);
          puVar10 = (undefined8 *)(local_8a08 + 0x40 + lVar13);
          if (local_b8 != puVar10) {
            puVar1 = puVar10 + 2;
            if (0xf < (ulonglong)puVar10[3]) {
              puVar10 = (undefined8 *)*puVar10;
            }
            FUN_140019160(local_b8,puVar10,*puVar1);
          }
          local_98 = local_8570;
          iVar3 = local_8964[local_8970._4_4_];
          if ((iVar3 < 0) || (local_89a0 <= iVar3)) {
            local_90 = 0;
          }
          else {
            local_90 = *(undefined4 *)(local_89b8 + 0x1c + (longlong)iVar3 * 0x28);
          }
          FUN_1402c86e0(&local_89b8,local_8038,0);
          FUN_1402dbda0(local_8568);
          FUN_1402dc0c0(local_8568,&local_89b8);
          FUN_140299130(local_8038,local_8568);
          local_7f70 = 0x3f800000;
          if (local_8124 < 0.0) {
            local_7f6c = (float)FUN_1405eeca0(local_8124);
          }
          else {
            local_7f6c = SQRT(local_8124);
          }
          local_248 = local_8330;
          local_244 = local_832c;
          pppppppuVar11 = local_8548;
          if (7 < local_8530) {
            pppppppuVar11 = local_8548[0];
          }
          FUN_140018ff0(local_8018,pppppppuVar11);
          local_7ff8 = FUN_1401be1c0(local_8528);
          if (lStack_8a20 == local_8a18) {
            FUN_14003d0d0(&local_8a28,lStack_8a20);
          }
          else {
            FUN_14003d460(lStack_8a20,local_8038);
            lStack_8a20 = lStack_8a20 + 0x7fb8;
          }
          cVar7 = FUN_1402c82d0(&local_89b8,"GalaxyModel");
        }
      }
      iVar15 = iVar15 + 1;
      lVar13 = lVar13 + 0x78;
    } while (iVar15 < local_8a10[0]);
  }
  lVar13 = SUB168(SEXT816(-0x7fb7d7692b2846a7) * SEXT816(lStack_8a20 - local_8a28),8) +
           (lStack_8a20 - local_8a28);
  DAT_140d8cd00 = (int)(lVar13 >> 0xe) - (int)(lVar13 >> 0x3f);
  if (DAT_140d8cd00 != 0) {
    uVar16 = (ulonglong)(int)DAT_140d8cd00;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar16;
    uVar8 = SUB168(ZEXT816(0x7fb8) * auVar4,0);
    if (SUB168(ZEXT816(0x7fb8) * auVar4,8) != 0) {
      uVar8 = 0xffffffffffffffff;
    }
    lVar13 = uVar8 + 8;
    if (0xfffffffffffffff7 < uVar8) {
      lVar13 = -1;
    }
    local_89e8 = (ulonglong *)FUN_1400ca748(lVar13,&PTR_14062d8a0);
    if (local_89e8 == (ulonglong *)0x0) {
      puVar14 = (ulonglong *)0x0;
    }
    else {
      *local_89e8 = uVar16;
      puVar14 = local_89e8 + 1;
      _eh_vector_constructor_iterator_(puVar14,0x7fb8,uVar16,FUN_14003d830,FUN_14003dd90);
    }
    DAT_140d8cd18 = puVar14;
    if (puVar14 != (ulonglong *)0x0) {
      iVar15 = 0;
      if (0 < (int)DAT_140d8cd00) {
        do {
          FUN_14003c9e0(DAT_140d8cd18 + (longlong)iVar15 * 0xff7,
                        local_8a28 + (longlong)iVar15 * 0x7fb8);
          iVar15 = iVar15 + 1;
        } while (iVar15 < (int)DAT_140d8cd00);
      }
      local_78 = 0;
      uStack_70 = 0;
      local_68 = 0;
      uStack_60 = 0;
      local_58 = 0;
      uStack_50 = 0;
      local_48 = 0;
      uStack_40 = 0;
      local_38 = 0;
      if (0 < (int)DAT_140d8cd00) {
        puVar14 = DAT_140d8cd18 + 8;
        uVar8 = (ulonglong)DAT_140d8cd00;
        do {
          if ((int)*puVar14 != 0) {
            piVar2 = (int *)((longlong)&local_78 + (longlong)(int)*puVar14 * 4);
            *piVar2 = *piVar2 + 1;
          }
          puVar14 = puVar14 + 0xff7;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      DAT_140d8cd98 = 0;
      if (0 < (int)local_78) {
        DAT_140d8cd98 = (int)local_78;
      }
      if (DAT_140d8cd98 < local_78._4_4_) {
        DAT_140d8cd98 = local_78._4_4_;
      }
      if (DAT_140d8cd98 < (int)uStack_70) {
        DAT_140d8cd98 = (int)uStack_70;
      }
      if (DAT_140d8cd98 < uStack_70._4_4_) {
        DAT_140d8cd98 = uStack_70._4_4_;
      }
      if (DAT_140d8cd98 < (int)local_68) {
        DAT_140d8cd98 = (int)local_68;
      }
      if (DAT_140d8cd98 < local_68._4_4_) {
        DAT_140d8cd98 = local_68._4_4_;
      }
      if (DAT_140d8cd98 < (int)uStack_60) {
        DAT_140d8cd98 = (int)uStack_60;
      }
      if (DAT_140d8cd98 < uStack_60._4_4_) {
        DAT_140d8cd98 = uStack_60._4_4_;
      }
      if (DAT_140d8cd98 < (int)local_58) {
        DAT_140d8cd98 = (int)local_58;
      }
      if (DAT_140d8cd98 < local_58._4_4_) {
        DAT_140d8cd98 = local_58._4_4_;
      }
      if (DAT_140d8cd98 < (int)uStack_50) {
        DAT_140d8cd98 = (int)uStack_50;
      }
      if (DAT_140d8cd98 < uStack_50._4_4_) {
        DAT_140d8cd98 = uStack_50._4_4_;
      }
      if (DAT_140d8cd98 < (int)local_48) {
        DAT_140d8cd98 = (int)local_48;
      }
      if (DAT_140d8cd98 < local_48._4_4_) {
        DAT_140d8cd98 = local_48._4_4_;
      }
      if (DAT_140d8cd98 < (int)uStack_40) {
        DAT_140d8cd98 = (int)uStack_40;
      }
      if (DAT_140d8cd98 < uStack_40._4_4_) {
        DAT_140d8cd98 = uStack_40._4_4_;
      }
      if (DAT_140d8cd98 < local_38) {
        DAT_140d8cd98 = local_38;
      }
      auVar5._8_8_ = 0;
      auVar5._0_8_ = (longlong)((DAT_140d8cd98 + 1) * 0x11);
      _Var9 = SUB168(ZEXT816(4) * auVar5,0);
      if (SUB168(ZEXT816(4) * auVar5,8) != 0) {
        _Var9 = 0xffffffffffffffff;
      }
      DAT_140d8cda0 = operator_new(_Var9);
      FUN_1405f43a0(DAT_140d8cda0,0);
      iVar15 = 0;
      if (0 < (int)DAT_140d8cd00) {
        lVar13 = 0;
        do {
          puVar14 = DAT_140d8cd18;
          if (*(int *)((longlong)DAT_140d8cd18 + lVar13 + 0xe0) == 0) {
            (*DAT_140801218)(1,(longlong)DAT_140d8cd18 + lVar13 + 0xe0);
            (*DAT_1408011f8)(*(undefined4 *)((longlong)puVar14 + lVar13 + 0xe0));
            (*DAT_140802078)(1,(longlong)puVar14 + lVar13 + 0xe4);
            (*DAT_140801fe0)(0x8892,*(undefined4 *)((longlong)puVar14 + lVar13 + 0xe4));
            FUN_14030be70(&DAT_140678578,3,0x10);
            (*DAT_140802078)(1,(longlong)puVar14 + lVar13 + 0xe8);
            FUN_14030fb00(L"seSpriteVBO::CreateVAO");
          }
          pvVar6 = DAT_140d8cda0;
          iVar3 = *(int *)(lVar13 + 0x40 + (longlong)DAT_140d8cd18);
          if (iVar3 != 0) {
            lVar12 = (longlong)(DAT_140d8cd98 * 0x11 + iVar3);
            *(int *)((longlong)DAT_140d8cda0 +
                    (longlong)(*(int *)((longlong)DAT_140d8cda0 + lVar12 * 4) * 0x11 + iVar3) * 4) =
                 iVar15;
            piVar2 = (int *)((longlong)pvVar6 + lVar12 * 4);
            *piVar2 = *piVar2 + 1;
          }
          iVar15 = iVar15 + 1;
          lVar13 = lVar13 + 0x7fb8;
        } while (iVar15 < (int)DAT_140d8cd00);
      }
      uVar8 = 1;
      goto LAB_140265bb9;
    }
    FUN_14029dca0("seGalModelCache::Init(): Can\'t allocate memory for the galaxy model cache\n");
    DAT_140d8cd00 = 0;
  }
  uVar8 = 0;
LAB_140265bb9:
  FUN_140041f40(&local_8a08);
  FUN_14003dd90(local_8038);
  lVar12 = lStack_8a20;
  lVar13 = local_8a28;
  if (local_8a28 != 0) {
    for (; lVar13 != lVar12; lVar13 = lVar13 + 0x7fb8) {
      FUN_14003dd90(lVar13);
    }
    lVar12 = SUB168(SEXT816(-0x7fb7d7692b2846a7) * SEXT816(local_8a18 - local_8a28),8) +
             (local_8a18 - local_8a28);
    lVar13 = local_8a28;
    if ((0xfff < (ulonglong)(((lVar12 >> 0xe) - (lVar12 >> 0x3f)) * 0x7fb8)) &&
       (lVar13 = *(longlong *)(local_8a28 + -8), 0x1f < (local_8a28 - lVar13) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar13);
    local_8a28 = 0;
    lStack_8a20 = 0;
    local_8a18 = 0;
  }
  FUN_14001b7b0(local_8350);
  FUN_14001b7b0(local_8370);
  _eh_vector_destructor_iterator_(local_8430,0x20,6,thunk_FUN_14001b7b0);
  FUN_14001b7b0(local_8450);
  FUN_14001b7b0(local_8470);
  FUN_14001b7b0(local_8508);
  FUN_14001b7b0(local_8528);
  FUN_14001b890(local_8548);
  FUN_14001b7b0(local_8568);
  FUN_1402c7bb0(&local_89b8);
  FUN_14001b7b0(&local_8590);
  FUN_14001b7b0(&local_85b0);
  FUN_14001b7b0(&local_85e0);
  FUN_14001b190(&local_89b8);
  return uVar8;
}



/* 140266090  FUN_140266090  size=35 */

/* [analysis] win32-platform; 35 bytes, 9 instrs, 1 branches; api: DeleteCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 0 */

void FUN_140266090(longlong param_1)

{
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x70));
                    /* WARNING: Could not recover jumptable at 0x0001402660ac. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x48));
  return;
}



/* 1402660c0  FUN_1402660c0  size=134 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 134 bytes, 20 instrs, 0 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 0 */

undefined4 * FUN_1402660c0(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_140d8cd48);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_140d8cd70);
  _DAT_140d8cd08 = 0x14;
  _DAT_140d8cd00 = 0;
  DAT_140d8cd18 = 0;
  DAT_140d8cd98 = 0;
  DAT_140d8cda0 = 0;
  DAT_140d8cd28 = 0;
  DAT_140d8cd30 = 0;
  DAT_140d8cd10 = 0;
  DAT_140d8cd20 = 0x10;
  DAT_140d8cd40 = 0x7fffb80;
  DAT_140d8cd38 = 0xffff70;
  return &DAT_140d8cd00;
}



/* 140266150  FUN_140266150  size=2016 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2016 bytes, 447 instrs, 54 branches; api: FUN_14014aa00; text: "Can't find
   galaxy "%s" for the galaxy model "%s" in the catalog " "Non-existing object" "Trying to assign
   the galaxy model "%s" to the %s "%s" " "Duplicate model for the galaxy "%s": line %i "; callers:
   1, callees: 14 */

void FUN_140266150(void)

{
  short sVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  char cVar8;
  byte bVar9;
  undefined2 uVar10;
  int iVar11;
  wchar_t *pwVar12;
  ulonglong uVar13;
  longlong *plVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  longlong lVar18;
  int iVar19;
  int iVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  undefined1 auStackY_168 [32];
  ulonglong local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  ulonglong uStack_118;
  undefined1 local_110;
  undefined7 uStack_10f;
  undefined8 local_100;
  ulonglong uStack_f8;
  longlong local_f0;
  longlong lStack_e8;
  ulonglong local_e0;
  ulonglong uStack_d8;
  longlong local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulonglong uStack_b8;
  ulonglong local_b0;
  
  local_b0 = DAT_140759980 ^ (ulonglong)auStackY_168;
  iVar19 = 0;
  iVar20 = 0;
  if (0 < DAT_140d8cd00) {
    do {
      lVar16 = (longlong)iVar20 * 0x7fb8 + DAT_140d8cd18;
      if (*(longlong *)(lVar16 + 0x30) != 0) {
        local_f0 = 0;
        lStack_e8 = 0;
        local_e0 = 0;
        uStack_d8 = 0;
        uVar3 = *(ulonglong *)(lVar16 + 0x30);
        plVar14 = (longlong *)(lVar16 + 0x20);
        if (7 < *(ulonglong *)(lVar16 + 0x38)) {
          plVar14 = (longlong *)*plVar14;
        }
        if (0x7ffffffffffffffe < uVar3) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        if (uVar3 < 8) {
          uStack_d8 = 7;
          local_f0 = *plVar14;
          lStack_e8 = plVar14[1];
          local_e0 = uVar3;
        }
        else {
          uVar17 = uVar3 | 7;
          if (uVar17 < 0x7fffffffffffffff) {
            if (uVar17 < 10) {
              uVar17 = 10;
            }
            uVar13 = uVar17 + 1;
            if (0x7fffffffffffffff < uVar13) {
                    /* WARNING: Subroutine does not return */
              FUN_14001ae00();
            }
          }
          else {
            uVar17 = 0x7ffffffffffffffe;
            uVar13 = 0x7fffffffffffffff;
          }
          local_f0 = FUN_14001ae20(uVar13 * 2);
          local_e0 = uVar3;
          uStack_d8 = uVar17;
          FUN_1405f3b80(local_f0,plVar14);
        }
        uStack_128 = 0;
        local_120 = 0;
        uStack_118 = 7;
        local_130 = 0;
        cVar8 = FUN_1404350c0(&local_f0,&local_130);
        while (cVar8 != '\0') {
          iVar11 = FUN_1401b49e0(&DAT_140798e20,&local_130);
          lVar18 = DAT_1408297a8;
          if (iVar11 == -1) {
            FUN_1402542a0(&local_110,&local_130);
            plVar14 = (longlong *)(lVar16 + 0x7f80);
            if (0xf < *(ulonglong *)(lVar16 + 0x7f98)) {
              plVar14 = (longlong *)*plVar14;
            }
            FUN_14029d9b0(plVar14,*(undefined4 *)(lVar16 + 0x7fa8));
            if (0xf < uStack_f8) {
              if ((0xfff < uStack_f8 + 1) &&
                 (0x1f < (CONCAT71(uStack_10f,local_110) -
                         *(longlong *)(CONCAT71(uStack_10f,local_110) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
          else {
            lVar15 = (longlong)iVar11 * 0x4c;
            iVar2 = *(int *)(lVar15 + 0x40 + DAT_140798e24);
            if (iVar2 == 1) {
              lVar15 = (longlong)*(int *)(lVar15 + 0x44 + DAT_140798e24) * 0xb0;
              sVar1 = *(short *)(lVar15 + 0x68 + DAT_1408297a8);
              if (sVar1 != -1) {
                lVar4 = *(longlong *)((longlong)sVar1 * 0x7fb8 + 0x7fa0 + DAT_140d8cd18);
                if (*(longlong *)(lVar16 + 0x7fa0) == lVar4) {
                  FUN_1402542a0(&local_d0,&local_130);
                  plVar14 = (longlong *)(lVar16 + 0x7f80);
                  if (0xf < *(ulonglong *)(lVar16 + 0x7f98)) {
                    plVar14 = (longlong *)*plVar14;
                  }
                  FUN_14029d9b0(plVar14,*(undefined4 *)(lVar16 + 0x7fa8));
                  if (0xf < uStack_b8) {
                    if ((0xfff < uStack_b8 + 1) &&
                       (0x1f < (local_d0 - *(longlong *)(local_d0 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_14014aa00();
                  }
                }
                else if (*(longlong *)(lVar16 + 0x7fa0) < lVar4) goto LAB_140266619;
              }
              *(short *)(lVar15 + 0x68 + lVar18) = (short)iVar20;
            }
            else {
              if ((iVar11 < 0) || (DAT_140798e20 <= iVar11)) {
                pwVar12 = L"Non-existing object";
              }
              else if (iVar2 == 6) {
                pwVar12 = (wchar_t *)
                          FUN_1401c22d0(6,*(undefined4 *)
                                           ((longlong)*(int *)(lVar15 + 0x44 + DAT_140798e24) *
                                            0x3810 + 0x20 + DAT_1407fa4a8));
              }
              else {
                pwVar12 = (wchar_t *)FUN_1401c22d0(iVar2,0xe);
              }
              local_d0 = 0;
              uStack_c8 = 0;
              local_c0 = 0;
              uStack_b8 = 0;
              lVar18 = -1;
              do {
                lVar18 = lVar18 + 1;
              } while (pwVar12[lVar18] != L'\0');
              FUN_14001f2d0(&local_d0,pwVar12);
              FUN_1402542a0(&local_110,&local_d0);
              plVar14 = (longlong *)(lVar16 + 0x7f80);
              if (0xf < *(ulonglong *)(lVar16 + 0x7f98)) {
                plVar14 = (longlong *)*plVar14;
              }
              FUN_14029ddb0(plVar14,*(undefined4 *)(lVar16 + 0x7fa8));
              if (0xf < uStack_f8) {
                if ((0xfff < uStack_f8 + 1) &&
                   (0x1f < (CONCAT71(uStack_10f,local_110) -
                           *(longlong *)(CONCAT71(uStack_10f,local_110) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              local_100 = 0;
              uStack_f8 = 0xf;
              local_110 = 0;
              if (7 < uStack_b8) {
                if ((0xfff < uStack_b8 * 2 + 2) &&
                   (0x1f < (local_d0 - *(longlong *)(local_d0 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
          }
LAB_140266619:
          cVar8 = FUN_1404350c0(&local_f0,&local_130);
        }
        if (7 < uStack_118) {
          if ((0xfff < uStack_118 * 2 + 2) &&
             (0x1f < (local_130 - *(longlong *)(local_130 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_120 = 0;
        uStack_118 = 7;
        local_130 = local_130 & 0xffffffffffff0000;
        if (7 < uStack_d8) {
          if ((0xfff < uStack_d8 * 2 + 2) && (0x1f < (local_f0 - *(longlong *)(local_f0 + -8)) - 8U)
             ) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
      iVar20 = iVar20 + 1;
    } while (iVar20 < DAT_140d8cd00);
  }
  if (0 < DAT_140829798) {
    lVar16 = 0;
    iVar20 = DAT_140829798;
    do {
      lVar18 = DAT_1408297a8;
      if (*(short *)(lVar16 + 0x68 + DAT_1408297a8) == -1) {
        dVar5 = (double)*(float *)(lVar16 + 0x24 + DAT_1408297a8) * 0.01;
        dVar6 = (double)*(float *)(lVar16 + 0x28 + DAT_1408297a8) * 0.01;
        dVar7 = (double)*(float *)(lVar16 + 0x2c + DAT_1408297a8) * 0.01;
        bVar9 = (byte)*(undefined2 *)(lVar16 + 8 + DAT_1408297a8);
        if (bVar9 < 9) {
          uVar10 = 0xfffe;
        }
        else {
          dVar23 = (double)FUN_1405eb1f0(SUB84((dVar7 / 2147483647.0) * 0.5 + 0.5,0));
          dVar22 = (double)FUN_1405eb1f0(SUB84((dVar6 / 2147483647.0) * 0.5 + 0.5,0));
          dVar21 = (double)FUN_1405eb1f0(SUB84((dVar5 / 2147483647.0) * 0.5 + 0.5,0));
          uVar10 = (undefined2)
                   *(undefined4 *)
                    (DAT_140d8cda0 +
                    (ulonglong)
                    (((uint)((int)(dVar5 - (dVar21 + dVar21) * 2147483647.0) * 0x11adc +
                            (int)(dVar6 - (dVar22 + dVar22) * 2147483647.0) * 0xd191 +
                            (int)(dVar7 - (dVar23 + dVar23) * 2147483647.0) * -0x5754) %
                     *(uint *)(DAT_140d8cda0 +
                              (longlong)(int)(DAT_140d8cd98 * 0x11 + (uint)bVar9) * 4)) * 0x11 +
                    (uint)bVar9) * 4);
        }
        *(undefined2 *)(lVar16 + 0x68 + lVar18) = uVar10;
        iVar20 = DAT_140829798;
      }
      iVar19 = iVar19 + 1;
      lVar16 = lVar16 + 0xb0;
    } while (iVar19 < iVar20);
  }
  return;
}



/* 140266940  FUN_140266940  size=331 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 331 bytes, 69 instrs, 5 branches; callers: 4, callees: 5 */

longlong FUN_140266940(longlong param_1,longlong param_2,undefined8 *param_3)

{
  char cVar1;
  longlong lVar2;
  undefined1 auStack_1c8 [32];
  undefined1 local_1a8 [8];
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  longlong local_138;
  longlong local_128;
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [40];
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_1c8;
  if (-1 < *(short *)(param_2 + 0x68)) {
    lVar2 = (longlong)*(short *)(param_2 + 0x68) * 0x7fb8 + *(longlong *)(param_1 + 0x18);
    if ((*(uint *)(lVar2 + 0x7f78) & 0x7ffffff) == 0) {
      *(uint *)(lVar2 + 0x7f78) = *(uint *)(lVar2 + 0x7f78) & 0xf8000008 | 8;
      *(undefined4 *)(lVar2 + 0x7f68) = DAT_140855110;
      FUN_1405d2920(local_1a8,param_2,param_3,param_1);
      local_1a0 = *param_3;
      uStack_198 = param_3[1];
      local_190 = *(undefined4 *)(param_3 + 2);
      uStack_18c = *(undefined4 *)((longlong)param_3 + 0x14);
      uStack_188 = *(undefined4 *)(param_3 + 3);
      uStack_184 = *(undefined4 *)((longlong)param_3 + 0x1c);
      local_180 = *(undefined4 *)(param_3 + 4);
      uStack_17c = *(undefined4 *)((longlong)param_3 + 0x24);
      uStack_178 = *(undefined4 *)(param_3 + 5);
      uStack_174 = *(undefined4 *)((longlong)param_3 + 0x2c);
      local_138 = param_2;
      local_128 = param_2;
      cVar1 = FUN_140264af0(param_1,local_1a8);
      if (cVar1 == '\0') {
        FUN_1405d27b0(lVar2 + 0x7f70);
        FUN_14001b7b0(local_50);
        FUN_14001b7b0(local_70);
        FUN_14001b7b0(local_90);
        return 0;
      }
      FUN_14001b7b0(local_50);
      FUN_14001b7b0(local_70);
      FUN_14001b7b0(local_90);
    }
    if ((*(byte *)(lVar2 + 0x7f78) & 1) != 0) {
      *(undefined4 *)(lVar2 + 0x7f68) = DAT_140855110;
      return lVar2;
    }
  }
  return 0;
}



/* 140266a90  FUN_140266a90  size=780 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 780 bytes, 168 instrs, 33 branches; api: glBlendFunc (OPENGL32.DLL);
   text: "seFBO::Unbind"; callers: 2, callees: 7 */

void FUN_140266a90(void)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  
  if ((((DAT_1419fc0e8 & 1) == 0) && ((DAT_1419fc0e8 & 2) == 0)) ||
     ((((DAT_1419fc188 & 1) == 0 &&
       ((((DAT_1419fc188 & 2) == 0 && ((DAT_1419fc228 & 1) == 0)) && ((DAT_1419fc228 & 2) == 0))))
      && (((DAT_1419fc2c8 & 1) == 0 && ((DAT_1419fc2c8 & 2) == 0)))))) {
    return;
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
  glBlendFunc(0x302,0x303);
  piVar2 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(DAT_14080b510 + 0x158);
  }
  if ((*piVar2 == 0) && (*(char *)(DAT_14080b510 + 0x1d54) == '\0')) {
    _DAT_140eac978 = 0x10001;
    cVar3 = '\x01';
    _DAT_140eac980 = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3580);
    _DAT_140eac97c = 0;
    _DAT_140eac982 = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3584);
    DAT_140eb266c = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3580);
    DAT_140eb2780 = &DAT_140eb26d0;
    _DAT_140eb2668 = 0;
    DAT_140eb266e = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3584);
    FUN_140373980(&DAT_140eac970);
  }
  else {
    cVar3 = '\0';
  }
  if (((DAT_1419fc188 & 1) != 0) || ((DAT_1419fc188 & 2) != 0)) {
    FUN_140266db0(DAT_1419fc064 * DAT_1419fc064,0,
                  DAT_1419fc104 * DAT_1419fc104 * DAT_1419fc064 * DAT_1419fc064,cVar3);
  }
  if (((DAT_1419fc228 & 1) != 0) || ((DAT_1419fc228 & 2) != 0)) {
    FUN_140266db0(DAT_1419fc064 * DAT_1419fc064,1,
                  DAT_1419fc1a4 * DAT_1419fc1a4 * DAT_1419fc064 * DAT_1419fc064,cVar3);
  }
  if (((DAT_1419fc2c8 & 1) != 0) || ((DAT_1419fc2c8 & 2) != 0)) {
    FUN_140266db0(DAT_1419fc064 * DAT_1419fc064,2,
                  DAT_1419fc244 * DAT_1419fc244 * DAT_1419fc064 * DAT_1419fc064,cVar3);
  }
  if (cVar3 != '\0') {
    DAT_140c7a2d8 = (float)DAT_14087a260;
    DAT_140c7a2f0 = 1;
    DAT_140c7a2ec = 1;
    DAT_140c7a2f4 = 1;
    _DAT_140c7a2f8 = 0xffffffffffffffff;
    DAT_140c7a2e4 = DAT_14087a234;
    DAT_140c7a2d0 = DAT_140c7a2cc;
    DAT_140c7a2e8 = DAT_14087a234;
    _DAT_140c7a2dc = 0x3f800000;
    DAT_140c7a2e0 = 0x3f800000;
    DAT_140c7a3a0 = 1;
    FUN_140373ba0(&DAT_140eac970);
    FUN_140373cd0(&DAT_140eac970,0xffffffff,0xffffffff);
  }
  piVar2 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) == 0) {
      return;
    }
  }
  else {
    if (((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) {
      return;
    }
    if (*(longlong *)(DAT_14080b510 + 0x7b48) == 0) {
      return;
    }
  }
  FUN_14030fb00(L"seFBO::Unbind");
  return;
}



/* 140266db0  FUN_140266db0  size=3352 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3352 bytes, 634 instrs, 27 branches; text: "seShader::Unbind" "%i%s" "%+i%s";
   callers: 3, callees: 15 */

void FUN_140266db0(undefined8 param_1,int param_2,float param_3,char param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  char cVar9;
  char *pcVar10;
  undefined8 *puVar11;
  longlong lVar12;
  int *piVar13;
  float *pfVar14;
  undefined *puVar15;
  double dVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  float fVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar26;
  undefined4 uVar27;
  double dVar24;
  double dVar25;
  float fVar28;
  double dVar29;
  double dVar30;
  double dVar31;
  undefined1 auStack_2c8 [32];
  undefined *local_2a8;
  undefined1 local_2a0;
  int local_298;
  float local_294;
  float local_290;
  float local_28c;
  float local_288;
  float local_284;
  double local_280;
  double local_278;
  float local_270;
  double local_268;
  undefined8 local_260;
  undefined8 local_258;
  undefined4 local_248;
  undefined4 local_244;
  undefined4 local_240;
  undefined4 local_23c;
  undefined4 local_238;
  undefined4 local_234;
  float local_230;
  float local_22c;
  float local_228;
  float local_224;
  float local_220;
  float local_21c;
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
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined1 local_118 [64];
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_2c8;
  dVar16 = (double)(longlong)param_2;
  pcVar10 = *(char **)(DAT_14080b510 + 0x2c50);
  if (pcVar10 == (char *)0x0) {
    pcVar10 = (char *)(DAT_14080b510 + 0x2c58);
  }
  if (*pcVar10 == '\0') {
    pfVar14 = (float *)(&DAT_140d8cfd0 + (longlong)dVar16 * 0x10);
  }
  else {
    pfVar14 = (float *)(&DAT_14080b610)[*(int *)(DAT_14080b510 + 0x1d44)];
  }
  fVar28 = *pfVar14;
  fVar4 = pfVar14[1];
  fVar5 = pfVar14[2];
  fVar6 = pfVar14[3];
  piVar13 = &DAT_140e63db8;
  if (DAT_140e63db0 != (int *)0x0) {
    piVar13 = DAT_140e63db0;
  }
  if (*piVar13 == 0) {
    pfVar14 = (float *)&DAT_1419b8218;
    if (DAT_1419b8210 != (float *)0x0) {
      pfVar14 = DAT_1419b8210;
    }
    fVar21 = *pfVar14 / DAT_140e67364;
  }
  else {
    pfVar14 = (float *)&DAT_1419b8218;
    if (DAT_1419b8210 != (float *)0x0) {
      pfVar14 = DAT_1419b8210;
    }
    fVar21 = *pfVar14 / DAT_140e67370;
  }
  cVar9 = FUN_1405d2f90(&DAT_1407ee5b0);
  local_294 = 1.0;
  if (cVar9 != '\0') {
    local_244 = DAT_1419d5abc;
    local_248 = *(undefined4 *)(DAT_14080b510 + 0x1d1c);
    local_238 = *(undefined4 *)(DAT_14080b510 + 0x3570);
    local_23c = local_280._0_4_;
    local_234 = *(undefined4 *)(DAT_14080b510 + 0x3574);
    local_22c = *(float *)(DAT_14080b510 + 0x357c) / *(float *)(DAT_14080b510 + 0x356c);
    local_240 = 0x3f800000;
    local_230 = *(float *)(DAT_14080b510 + 0x3578) / *(float *)(DAT_14080b510 + 0x3568);
    local_228 = fVar28 * fVar21;
    local_224 = fVar4 * fVar21;
    local_220 = fVar5 * fVar21;
    local_21c = fVar6 * param_3;
    puVar11 = (undefined8 *)
              FUN_140028e30(local_118,&DAT_140d8cdb0 + (longlong)dVar16 * 0x40,&DAT_1419d49c4);
    local_218 = *puVar11;
    uStack_210 = puVar11[1];
    local_208 = puVar11[2];
    uStack_200 = puVar11[3];
    local_1f8 = puVar11[4];
    uStack_1f0 = puVar11[5];
    local_1e8 = puVar11[6];
    uStack_1e0 = puVar11[7];
    local_158 = _DAT_1419d5280;
    uStack_150 = uRam00000001419d5288;
    local_148 = _DAT_1419d5290;
    uStack_140 = uRam00000001419d5298;
    local_138 = _DAT_1419d52a0;
    uStack_130 = uRam00000001419d52a8;
    local_128 = _DAT_1419d52b0;
    uVar7 = local_128;
    uStack_120 = uRam00000001419d52b8;
    uVar8 = uStack_120;
    local_1d8 = _DAT_1419d5280;
    uStack_1d0 = uRam00000001419d5288;
    local_1c8 = _DAT_1419d5290;
    uStack_1c0 = uRam00000001419d5298;
    local_128._0_4_ = (undefined4)_DAT_1419d52b0;
    local_128._4_4_ = (undefined4)((ulonglong)_DAT_1419d52b0 >> 0x20);
    uStack_120._0_4_ = (undefined4)uRam00000001419d52b8;
    uStack_120._4_4_ = (undefined4)((ulonglong)uRam00000001419d52b8 >> 0x20);
    local_1b8 = _DAT_1419d52a0;
    uStack_1b0 = uRam00000001419d52a8;
    local_1a8 = (undefined4)local_128;
    uStack_1a4 = local_128._4_4_;
    uStack_1a0 = (undefined4)uStack_120;
    uStack_19c = uStack_120._4_4_;
    local_128 = uVar7;
    uStack_120 = uVar8;
    FUN_14001c250();
    (*DAT_1408026a0)(DAT_1407ee570);
    puVar15 = &DAT_140e6343c;
    if (param_2 != 0) {
      puVar15 = &DAT_140e6346c;
    }
    FUN_140331400(puVar15);
    if ((DAT_1407ee580 & 4) != 0) {
      DAT_1407ee580 = DAT_1407ee580 & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((DAT_1407ee580 & 0x10) != 0) {
      lVar12 = FUN_1402d2860(&DAT_1407ee570);
      if (lVar12 != DAT_1407ee5a8) {
        DAT_1407ee5a8 = lVar12;
        FUN_1402cc690(&DAT_1407ee570);
        DAT_1407ee5b8 = DAT_1407ee5b8 & 0xf8000008 | 8;
        FUN_1402cd450(&DAT_1407ee570);
      }
      DAT_1407ee580 = DAT_1407ee580 & 0xffffffef;
    }
  }
  if (param_4 != '\0') {
    piVar13 = *(int **)(DAT_14080b510 + 0x280);
    fVar21 = (float)(DAT_1419d5a10 / DAT_1419d5a30);
    local_288 = fVar21 * 0.026;
    local_280 = (double)CONCAT44(local_280._4_4_,fVar21 * 0.02);
    if (piVar13 == (int *)0x0) {
      piVar13 = (int *)(DAT_14080b510 + 0x288);
    }
    _DAT_140c7a2dc = 1.0;
    if (*piVar13 == 1) {
      local_294 = DAT_141a0b8e4 * 0.75;
      _DAT_140c7a2dc = local_294;
    }
    iVar20 = 0x24;
    if (param_2 == 0) {
      iVar20 = 0x18;
    }
    DAT_140c7a2d8 = (float)DAT_14087a260;
    DAT_140c7a2f0 = 1;
    DAT_140c7a2ec = 1;
    DAT_140c7a2f4 = 1;
    DAT_140c7a2e4 = DAT_14087a234;
    DAT_140c7a2d0 = DAT_140c7a2cc;
    _DAT_140c7a390 = fVar6 * param_3 * DAT_140c7a394;
    _DAT_140c7a2f8 = 0xffffffffffffffff;
    DAT_140c7a2e8 = DAT_14087a234;
    DAT_140c7a3a0 = 1;
    local_298 = -0x3c;
    _DAT_140c7a38c = fVar5 * param_3 * DAT_140c7a394;
    _DAT_140c7a384 = fVar28 * param_3 * DAT_140c7a394;
    _DAT_140c7a388 = fVar4 * param_3 * DAT_140c7a394;
    local_284 = 6.2831855 / (float)iVar20;
    local_268 = (double)(_DAT_140c7a2dc * fVar21 * 0.022);
    dVar1 = dVar16;
    dVar2 = dVar16;
    dVar3 = dVar16;
    DAT_140c7a2e0 = _DAT_140c7a2dc;
    local_278 = dVar16;
    fVar28 = _DAT_140c7a2dc;
    do {
      iVar18 = 0;
      local_270 = fVar28 * local_288;
      local_258 = FUN_1405ea080();
      uVar22 = (undefined4)local_258;
      uVar26 = (undefined4)((ulonglong)local_258 >> 0x20);
      local_260 = FUN_1405ed8d0();
      iVar17 = 0;
      uVar23 = (undefined4)local_260;
      uVar27 = (undefined4)((ulonglong)local_260 >> 0x20);
      while( true ) {
        dVar24 = (double)FUN_1405ed8d0();
        dVar24 = dVar24 * (double)CONCAT44(uVar26,uVar22);
        dVar25 = (double)FUN_1405ea080();
        dVar25 = dVar25 * (double)CONCAT44(uVar26,uVar22);
        dVar30 = dVar24 * *(double *)(&DAT_140d8ceb8 + (longlong)dVar16 * 0x48) +
                 (double)CONCAT44(uVar27,uVar23) *
                 *(double *)(&DAT_140d8ced0 + (longlong)dVar16 * 0x48) +
                 dVar25 * *(double *)(&DAT_140d8cee8 + (longlong)dVar16 * 0x48);
        dVar29 = (double)CONCAT44(uVar27,uVar23) *
                 *(double *)(&DAT_140d8cec8 + (longlong)dVar16 * 0x48) +
                 dVar24 * *(double *)(&DAT_140d8ceb0 + (longlong)dVar16 * 0x48) +
                 dVar25 * *(double *)(&DAT_140d8cee0 + (longlong)dVar16 * 0x48);
        dVar24 = (double)CONCAT44(uVar27,uVar23) *
                 *(double *)(&DAT_140d8ced8 + (longlong)dVar16 * 0x48) +
                 dVar24 * *(double *)(&DAT_140d8cec0 + (longlong)dVar16 * 0x48) +
                 dVar25 * *(double *)(&DAT_140d8cef0 + (longlong)dVar16 * 0x48);
        dVar25 = dVar30 * _DAT_1419d51b8 + dVar29 * _DAT_1419d5198 + dVar24 * _DAT_1419d51d8 +
                 _DAT_1419d51f8;
        if (dVar25 != 0.0) {
          dVar1 = (dVar30 * _DAT_1419d51b0 + dVar29 * _DAT_1419d5190 + dVar24 * _DAT_1419d51d0 +
                  _DAT_1419d51f0) / dVar25;
          dVar2 = ((dVar30 * _DAT_1419d51a0 + dVar29 * _DAT_1419d5180 + dVar24 * _DAT_1419d51c0 +
                   _DAT_1419d51e0) / dVar25 + 1.0) * 0.5 * (double)DAT_140eac970;
          dVar3 = (1.0 - (dVar30 * _DAT_1419d51a8 + dVar29 * _DAT_1419d5188 +
                          dVar24 * _DAT_1419d51c8 + _DAT_1419d51e8) / dVar25) * 0.5 *
                  (double)DAT_140eac974;
          if (DAT_14080817c != 1) {
            dVar1 = dVar1 * 0.5 - 0.5;
          }
        }
        if (dVar1 <= 0.0) {
          if (dVar16 == 0.0) {
            local_2a8 = &DAT_14067742e;
            iVar19 = iVar18;
          }
          else {
            local_2a8 = &DAT_1406773f2;
            iVar19 = iVar17;
          }
          FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%i%s",iVar19);
          local_2a8 = (undefined *)((ulonglong)local_2a8 & 0xffffffff00000000);
          FUN_140209c80(&DAT_14087a0c0,*(longlong *)ThreadLocalStoragePointer + 0x2a00,&local_28c,
                        &local_290);
          local_2a0 = 1;
          local_2a8 = (undefined *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00);
          dVar24 = dVar3 - (double)(local_290 * 0.5);
          FUN_140207370(&DAT_14087a0c0,(float)(dVar2 - (double)(local_28c * 0.5)),
                        CONCAT44((int)((ulonglong)dVar24 >> 0x20),(float)dVar24),0x7e967699);
        }
        iVar18 = iVar18 + 1;
        iVar17 = iVar17 + 10;
        if (iVar20 <= iVar18) break;
        uVar23 = (undefined4)local_260;
        uVar27 = (undefined4)((ulonglong)local_260 >> 0x20);
        uVar22 = (undefined4)local_258;
        uVar26 = (undefined4)((ulonglong)local_258 >> 0x20);
      }
      local_298 = local_298 + 0x1e;
      fVar28 = local_294;
    } while (local_298 < 0x3d);
    local_298 = -0x50;
    iVar17 = 0x50;
    local_268 = (double)(local_294 * local_280._0_4_);
    do {
      iVar18 = 0;
      FUN_1405ea8a0();
      local_280 = (double)FUN_1405ea080();
      dVar24 = (double)FUN_1405ed8d0();
      do {
        dVar25 = (double)FUN_1405ed8d0();
        dVar25 = dVar25 * local_280;
        dVar29 = (double)FUN_1405ea080();
        dVar29 = dVar29 * local_280;
        dVar30 = dVar24 * *(double *)(&DAT_140d8cec8 + (longlong)dVar16 * 0x48) +
                 dVar25 * *(double *)(&DAT_140d8ceb0 + (longlong)dVar16 * 0x48) +
                 dVar29 * *(double *)(&DAT_140d8cee0 + (longlong)dVar16 * 0x48);
        dVar31 = dVar24 * *(double *)(&DAT_140d8ced0 + (longlong)dVar16 * 0x48) +
                 dVar25 * *(double *)(&DAT_140d8ceb8 + (longlong)dVar16 * 0x48) +
                 dVar29 * *(double *)(&DAT_140d8cee8 + (longlong)dVar16 * 0x48);
        dVar25 = dVar25 * *(double *)(&DAT_140d8cec0 + (longlong)dVar16 * 0x48) +
                 dVar24 * *(double *)(&DAT_140d8ced8 + (longlong)dVar16 * 0x48) +
                 dVar29 * *(double *)(&DAT_140d8cef0 + (longlong)dVar16 * 0x48);
        dVar29 = dVar31 * _DAT_1419d51b8 + dVar30 * _DAT_1419d5198 + dVar25 * _DAT_1419d51d8 +
                 _DAT_1419d51f8;
        if (dVar29 != 0.0) {
          dVar1 = (dVar31 * _DAT_1419d51b0 + dVar30 * _DAT_1419d5190 + dVar25 * _DAT_1419d51d0 +
                  _DAT_1419d51f0) / dVar29;
          dVar2 = ((dVar31 * _DAT_1419d51a0 + dVar30 * _DAT_1419d5180 + dVar25 * _DAT_1419d51c0 +
                   _DAT_1419d51e0) / dVar29 + 1.0) * 0.5 * (double)DAT_140eac970;
          dVar3 = (1.0 - (dVar31 * _DAT_1419d51a8 + dVar30 * _DAT_1419d5188 +
                          dVar25 * _DAT_1419d51c8 + _DAT_1419d51e8) / dVar29) * 0.5 *
                  (double)DAT_140eac974;
          if (DAT_14080817c != 1) {
            dVar1 = dVar1 * 0.5 - 0.5;
          }
        }
        if (dVar1 <= 0.0) {
          local_2a8 = &DAT_1406773f2;
          FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%+i%s",iVar17);
          local_2a8 = (undefined *)((ulonglong)local_2a8 & 0xffffffff00000000);
          FUN_140209c80(&DAT_14087a0c0,*(longlong *)ThreadLocalStoragePointer + 0x2a00,&local_28c,
                        &local_290);
          local_2a0 = 1;
          local_2a8 = (undefined *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00);
          dVar25 = dVar3 - (double)(local_290 * 0.5);
          FUN_140207370(&DAT_14087a0c0,(float)(dVar2 - (double)(local_28c * 0.5)),
                        CONCAT44((int)((ulonglong)dVar25 >> 0x20),(float)dVar25),0x7e967699);
        }
        iVar18 = iVar18 + 3;
      } while (iVar18 < iVar20);
      iVar17 = iVar17 + -10;
      local_298 = local_298 + 10;
      dVar16 = local_278;
    } while (-0x51 < iVar17);
  }
  return;
}



/* 140267ad0  FUN_140267ad0  size=132 */

/* [analysis] engine; 132 bytes, 15 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_140267ad0(longlong param_1)

{
  *(undefined4 *)(param_1 + 0x220) = 0;
  *(undefined4 *)(param_1 + 0x224) = 0x3f19999a;
  *(undefined4 *)(param_1 + 0x228) = 0x3f19999a;
  *(undefined8 *)(param_1 + 0x22c) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x234) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x23c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x240) = 0x3f4ccccd;
  *(undefined8 *)(param_1 + 0x244) = 0x3f19999a;
  *(undefined4 *)(param_1 + 0x24c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x250) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x254) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 600) = 0x3f4ccccd;
  *(undefined4 *)(param_1 + 0x25c) = 0x3f800000;
  return;
}



/* 140267b60  FUN_140267b60  size=1323 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1323 bytes, 217 instrs, 5 branches; callers: 1, callees: 5 */

void FUN_140267b60(void)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 local_238;
  ulonglong local_230;
  ulonglong local_228;
  ulonglong local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  ulonglong local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  undefined8 local_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 local_1d0;
  undefined8 local_1c8;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 local_160;
  ulonglong local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  ulonglong local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_118;
  undefined8 local_110;
  ulonglong local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulonglong local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  undefined1 local_c8 [192];
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    _DAT_140d8cef0 = 0x3ff0000000000000;
    _DAT_140d8ced0 = 0x3ff0000000000000;
    _DAT_140d8ceb0 = 0x3ff0000000000000;
    _DAT_140d8cfc8 = 0x3ff0000000000000;
    _DAT_140d8cfa8 = 0x3ff0000000000000;
    _DAT_140d8cf88 = 0x3ff0000000000000;
    _DAT_140d8ced8 = 0;
    _DAT_140d8ceb8 = 0;
    _DAT_140d8cfb0 = 0;
    _DAT_140d8cf90 = 0;
    _DAT_140d8cee0 = 0;
    _DAT_140d8cee8 = 0;
    _DAT_140d8cec0 = 0;
    _DAT_140d8cec8 = 0;
    _DAT_140d8cdec = 0x3f800000;
    _DAT_140d8cdd8 = 0x3f800000;
    _DAT_140d8cdc4 = 0x3f800000;
    _DAT_140d8cdb0 = 0x3f800000;
    _DAT_140d8cde4 = 0;
    _DAT_140d8cde0 = 0;
    _DAT_140d8cdd0 = 0;
    _DAT_140d8cdcc = 0;
    _DAT_140d8cdbc = 0;
    _DAT_140d8cdb8 = 0;
    _DAT_140d8cfb8 = 0;
    uRam0000000140d8cfc0 = 0;
    _DAT_140d8ceac = 0x3f800000;
    _DAT_140d8cf98 = 0;
    uRam0000000140d8cfa0 = 0;
    _DAT_140d8ce98 = 0x3f800000;
    _DAT_140d8ce84 = 0x3f800000;
    _DAT_140d8ce70 = 0x3f800000;
    _DAT_140d8cea4 = 0;
    _DAT_140d8cea0 = 0;
    _DAT_140d8ce90 = 0;
    _DAT_140d8ce8c = 0;
    _DAT_140d8ce7c = 0;
    _DAT_140d8ce78 = 0;
    uVar3 = FUN_1405ea080(0x54442d18);
    local_228 = FUN_1405ed8d0(0x54442d18);
    local_208 = local_228 ^ 0x8000000000000000;
    local_230 = 0;
    local_220 = 0;
    uStack_200 = 0;
    local_218 = 0x3ff0000000000000;
    uStack_210 = 0;
    local_238 = uVar3;
    local_1f8 = uVar3;
    puVar2 = (undefined8 *)FUN_140022320(&local_168,&local_238,&DAT_141a0bd80);
    local_1d0 = 0;
    _DAT_140d8cef8 = *puVar2;
    _DAT_140d8cf00 = puVar2[1];
    _DAT_140d8cf08 = puVar2[2];
    uRam0000000140d8cf10 = puVar2[3];
    _DAT_140d8cf18 = *(undefined4 *)(puVar2 + 4);
    uRam0000000140d8cf1c = *(undefined4 *)((longlong)puVar2 + 0x24);
    _DAT_140d8cf20 = *(undefined4 *)(puVar2 + 5);
    uRam0000000140d8cf24 = *(undefined4 *)((longlong)puVar2 + 0x2c);
    _DAT_140d8cf28 = *(undefined4 *)(puVar2 + 6);
    uRam0000000140d8cf2c = *(undefined4 *)((longlong)puVar2 + 0x34);
    uRam0000000140d8cf30 = *(undefined4 *)(puVar2 + 7);
    uRam0000000140d8cf34 = *(undefined4 *)((longlong)puVar2 + 0x3c);
    _DAT_140d8cf38 = puVar2[8];
    local_1b0 = 0;
    local_190 = 0;
    local_188 = 0;
    uStack_180 = 0;
    local_178 = 0;
    uStack_170 = 0x3ff0000000000000;
    local_1e8 = _DAT_140d8cef8;
    local_1e0 = _DAT_140d8cf00;
    local_1d8 = _DAT_140d8cf08;
    local_1c8 = uRam0000000140d8cf10;
    local_1c0 = _DAT_140d8cf18;
    uStack_1bc = uRam0000000140d8cf1c;
    local_1b8 = _DAT_140d8cf20;
    uStack_1b4 = uRam0000000140d8cf24;
    local_1a8 = _DAT_140d8cf28;
    uStack_1a4 = uRam0000000140d8cf2c;
    local_1a0 = uRam0000000140d8cf30;
    uStack_19c = uRam0000000140d8cf34;
    local_198 = _DAT_140d8cf38;
    FUN_140443c30(&local_1e8,&DAT_140d8cdf0);
    iVar1 = FUN_140143000(0);
    if (iVar1 == 0) {
      uVar4 = 0xeb8fdeac;
      uVar5 = 0x400aed4b;
    }
    else {
      uVar4 = 0xbcf87b83;
      uVar5 = 0x400756aa;
    }
    iVar1 = FUN_140143000(0);
    if (iVar1 == 0) {
      uVar6 = 0xc4d6a482;
      uVar7 = 0x3fde4df3;
    }
    else {
      uVar6 = 0x9f002e1e;
      uVar7 = 0x3fde039a;
    }
    uVar4 = SUB84(1.5707963267948966 - (double)CONCAT44(uVar5,uVar4),0);
    uVar3 = FUN_1405ea080(uVar4);
    local_158 = FUN_1405ed8d0(uVar4);
    uVar4 = SUB84(1.5707963267948966 - (double)CONCAT44(uVar7,uVar6),0);
    local_138 = local_158 ^ 0x8000000000000000;
    local_160 = 0;
    local_150 = 0;
    local_130 = 0;
    local_148 = 0x3ff0000000000000;
    uStack_140 = 0;
    local_168 = uVar3;
    local_128 = uVar3;
    uVar3 = FUN_1405ea080(uVar4);
    local_220 = FUN_1405ed8d0(uVar4);
    local_208 = 0;
    uStack_200 = 0;
    local_230 = local_220 ^ 0x8000000000000000;
    local_228 = 0;
    uStack_210 = 0;
    local_1f8 = 0x3ff0000000000000;
    local_238 = uVar3;
    local_218 = uVar3;
    uVar3 = FUN_1405ea080(0x1e6ae08f);
    local_108 = FUN_1405ed8d0(0x1e6ae08f);
    local_e8 = local_108 ^ 0x8000000000000000;
    local_110 = 0;
    local_100 = 0;
    local_e0 = 0;
    local_f8 = 0x3ff0000000000000;
    uStack_f0 = 0;
    local_118 = uVar3;
    local_d8 = uVar3;
    uVar3 = FUN_140022320(local_c8,&local_118,&local_238);
    puVar2 = (undefined8 *)FUN_140022320(&local_1e8,uVar3,&local_168);
    _DAT_140d8cf40 = *puVar2;
    _DAT_140d8cf48 = puVar2[1];
    _DAT_140d8cf50 = puVar2[2];
    uRam0000000140d8cf58 = puVar2[3];
    _DAT_140d8cf60 = *(undefined4 *)(puVar2 + 4);
    uRam0000000140d8cf64 = *(undefined4 *)((longlong)puVar2 + 0x24);
    _DAT_140d8cf68 = *(undefined4 *)(puVar2 + 5);
    uRam0000000140d8cf6c = *(undefined4 *)((longlong)puVar2 + 0x2c);
    _DAT_140d8cf70 = *(undefined4 *)(puVar2 + 6);
    uRam0000000140d8cf74 = *(undefined4 *)((longlong)puVar2 + 0x34);
    uRam0000000140d8cf78 = *(undefined4 *)(puVar2 + 7);
    uRam0000000140d8cf7c = *(undefined4 *)((longlong)puVar2 + 0x3c);
    _DAT_140d8cf80 = puVar2[8];
    local_1d0 = 0;
    local_1b0 = 0;
    local_178 = 0;
    uStack_170 = 0x3ff0000000000000;
    local_188 = 0;
    uStack_180 = 0;
    local_190 = 0;
    local_1e8 = _DAT_140d8cf40;
    local_1e0 = _DAT_140d8cf48;
    local_1d8 = _DAT_140d8cf50;
    local_1c8 = uRam0000000140d8cf58;
    local_1c0 = _DAT_140d8cf60;
    uStack_1bc = uRam0000000140d8cf64;
    local_1b8 = _DAT_140d8cf68;
    uStack_1b4 = uRam0000000140d8cf6c;
    local_1a8 = _DAT_140d8cf70;
    uStack_1a4 = uRam0000000140d8cf74;
    local_1a0 = uRam0000000140d8cf78;
    uStack_19c = uRam0000000140d8cf7c;
    local_198 = _DAT_140d8cf80;
    FUN_140443c30(&local_1e8,&DAT_140d8ce30);
  }
  return;
}



/* 140268090  FUN_140268090  size=3527 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 3527 bytes, 661 instrs, 33 branches; api: glBlendFunc (OPENGL32.DLL),
   glEnable (OPENGL32.DLL), glReadBuffer (OPENGL32.DLL), glViewport (OPENGL32.DLL), glClear
   (OPENGL32.DLL), glDisable (OPENGL32.DLL); text: "RenderLensFlaresTime"
   "sePerfCounterStorage::StartCounter(): Attempt to start already running..." "seFBO::Bind"
   "seFBO::Unbind" "seShader::Unbind"; callers: 1, callees: 18 */

void FUN_140268090(undefined8 param_1,longlong param_2,longlong param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  char cVar9;
  undefined8 *puVar10;
  int *piVar11;
  undefined4 uVar12;
  char *pcVar13;
  undefined4 *puVar14;
  undefined4 uVar15;
  int iVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  longlong lVar19;
  longlong lVar20;
  undefined4 *puVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auStack_258 [32];
  float local_238;
  float local_234;
  float local_230;
  int local_22c;
  float local_228;
  undefined4 *local_220;
  int *local_218;
  longlong local_208;
  undefined4 local_200;
  undefined4 uStack_1fc;
  longlong local_1f8;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  float local_1a8;
  float fStack_1a4;
  float fStack_1a0;
  undefined4 uStack_19c;
  float local_198;
  float fStack_194;
  float fStack_190;
  undefined4 uStack_18c;
  float local_188;
  float fStack_184;
  undefined4 uStack_180;
  undefined4 uStack_17c;
  undefined4 local_178;
  undefined4 uStack_174;
  float fStack_170;
  undefined4 uStack_16c;
  float local_168;
  undefined4 uStack_164;
  undefined4 uStack_160;
  undefined4 uStack_15c;
  undefined4 local_158;
  undefined4 uStack_154;
  undefined4 uStack_150;
  undefined4 uStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  longlong local_138;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStack_258;
  if ((((DAT_140d8dbb0 != 0) &&
       (local_138 = param_3, cVar9 = FUN_1405d2f90(&DAT_140d8d620), cVar9 != '\0')) &&
      (DAT_140d8dbd8 != 0)) && (local_208 = FUN_1402e8cc0(&DAT_140d8dbb8), local_208 != 0)) {
    FUN_1401e3df0(&PTR_s_PassLensFlaresTime_140799fc0);
    if ((((DAT_1419fbd68 & 1) == 0) && ((DAT_1419fbd68 & 2) == 0)) || (DAT_140d8dc40 == 0)) {
      local_1f8 = 0;
    }
    else {
      local_1f8 = FUN_1402e8cc0(&DAT_140d8dc20);
    }
    local_228 = -1.0;
    fVar23 = 0.0;
    fVar24 = 0.0;
    local_230 = 0.0;
    local_238 = 1.0;
    local_234 = 0.0;
    piVar11 = *(int **)(DAT_14080b510 + 0x150);
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)(DAT_14080b510 + 0x158);
    }
    if (*piVar11 == 2) {
      fVar23 = *(float *)(DAT_14080b510 + 0x34f4) * 0.0;
      fVar24 = *(float *)(DAT_14080b510 + 0x34f8) * 0.0;
      fVar22 = *(float *)(DAT_14080b510 + 0x34fc) * 0.0;
      local_230 = *(float *)(DAT_14080b510 + 0x3500) + fVar23 +
                  *(float *)(DAT_14080b510 + 0x350c) * 0.0;
      fVar23 = (*(float *)(DAT_14080b510 + 0x3500) * 0.0 + fVar23) -
               *(float *)(DAT_14080b510 + 0x350c);
      local_238 = *(float *)(DAT_14080b510 + 0x3504) + fVar24 +
                  *(float *)(DAT_14080b510 + 0x3510) * 0.0;
      fVar24 = (*(float *)(DAT_14080b510 + 0x3504) * 0.0 + fVar24) -
               *(float *)(DAT_14080b510 + 0x3510);
      local_234 = *(float *)(DAT_14080b510 + 0x3508) + fVar22 +
                  *(float *)(DAT_14080b510 + 0x3514) * 0.0;
      local_228 = (*(float *)(DAT_14080b510 + 0x3508) * 0.0 + fVar22) -
                  *(float *)(DAT_14080b510 + 0x3514);
    }
    glBlendFunc(1);
    FUN_1405f3b80(DAT_14080b510 + 0x7b50,&DAT_1419d46d0,0x1658);
    FUN_14057bb80(&DAT_1419d46d0,0x294f01ac);
    uVar8 = uStack_1fc;
    uVar7 = local_200;
    lVar19 = 0;
    local_220 = (undefined4 *)(param_2 + 0x16d8);
    local_218 = &DAT_140677590;
    local_22c = 0;
    uVar17 = local_200;
    uVar18 = uStack_1fc;
    do {
      puVar14 = local_220;
      if (DAT_140807ed4 != '\0') {
        if (DAT_140799df0 == '\0') {
          lVar20 = (longlong)DAT_140799de8;
          if (*(longlong *)(&DAT_141a0be88 + lVar20 * 8) == 0) {
            _DAT_140799e30 = 0;
          }
          else {
            FUN_1401e2680();
            _DAT_140799e30 = *(undefined8 *)(&DAT_141a0be88 + lVar20 * 8);
          }
          _DAT_140799e38 = 0;
          *(undefined ***)(&DAT_141a0be88 + lVar20 * 8) = &PTR_s_RenderLensFlaresTime_140799de0;
          FUN_1401e2790(&PTR_s_RenderLensFlaresTime_140799de0);
        }
        else {
          FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                        ,PTR_s_RenderLensFlaresTime_140799de0);
        }
      }
      FUN_140327f20(DAT_14080b510,local_22c,0);
      glEnable(0xbe2);
      (*DAT_1408026a0)(DAT_140d8d5e0);
      lVar20 = DAT_14080b510 + 0x9810;
      (*DAT_1408043f8)(0x8d40,puVar14[-8]);
      (*DAT_140802280)(1,&DAT_14069bac0);
      glReadBuffer(0x8ce0);
      puVar21 = (undefined4 *)(lVar20 + lVar19);
      if (puVar21 == (undefined4 *)0x0) {
        uVar5 = *puVar14;
        uVar15 = 0;
        uVar6 = puVar14[-1];
        uVar12 = 0;
      }
      else {
        uVar5 = puVar21[3];
        uVar6 = puVar21[2];
        uVar15 = puVar21[1];
        uVar12 = *puVar21;
      }
      glViewport(uVar12,uVar15,uVar6,uVar5);
      glClear(0x4000);
      FUN_14030fb00(L"seFBO::Bind");
      lVar20 = local_138;
      pcVar13 = &DAT_140e82220;
      if (DAT_140e82218 != (char *)0x0) {
        pcVar13 = DAT_140e82218;
      }
      if (*pcVar13 != '\0') {
        (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8513,*(undefined4 *)(local_138 + 0x1670));
        (*(code *)PTR_FUN_14075f6a8)(0x84c1,0x8513,*(undefined4 *)(lVar20 + 0x1670));
        local_128 = _DAT_1419d5280;
        uStack_120 = uRam00000001419d5288;
        local_118 = _DAT_1419d5290;
        uStack_110 = uRam00000001419d5298;
        lVar20 = (longlong)*local_218;
        local_108 = _DAT_1419d52a0;
        uStack_100 = uRam00000001419d52a8;
        local_f8 = _DAT_1419d52b0;
        uStack_f0 = uRam00000001419d52b8;
        local_1e8 = _DAT_1419d5280;
        uStack_1e0 = uRam00000001419d5288;
        local_1c8 = _DAT_1419d52a0;
        uStack_1c0 = uRam00000001419d52a8;
        uStack_19c = uVar8;
        local_1d8 = _DAT_1419d5290;
        uStack_1d0 = uRam00000001419d5298;
        local_1b8 = _DAT_1419d52b0;
        uStack_1b0 = uRam00000001419d52b8;
        local_1a8 = local_230 * *(float *)(&DAT_1410aef10 + lVar20 * 0x24) +
                    local_238 * *(float *)(&DAT_1410aef1c + lVar20 * 0x24) +
                    local_234 * *(float *)(&DAT_1410aef28 + lVar20 * 0x24);
        fStack_1a4 = local_230 * *(float *)(&DAT_1410aef14 + lVar20 * 0x24) +
                     local_238 * *(float *)(&DAT_1410aef20 + lVar20 * 0x24) +
                     local_234 * *(float *)(&DAT_1410aef2c + lVar20 * 0x24);
        fStack_1a0 = local_230 * *(float *)(&DAT_1410aef18 + lVar20 * 0x24) +
                     local_238 * *(float *)(&DAT_1410aef24 + lVar20 * 0x24) +
                     local_234 * *(float *)(&DAT_1410aef30 + lVar20 * 0x24);
        local_198 = fVar23 * *(float *)(&DAT_1410aef10 + lVar20 * 0x24) +
                    fVar24 * *(float *)(&DAT_1410aef1c + lVar20 * 0x24) +
                    local_228 * *(float *)(&DAT_1410aef28 + lVar20 * 0x24);
        uStack_18c = uVar8;
        fStack_194 = fVar23 * *(float *)(&DAT_1410aef14 + lVar20 * 0x24) +
                     fVar24 * *(float *)(&DAT_1410aef20 + lVar20 * 0x24) +
                     local_228 * *(float *)(&DAT_1410aef2c + lVar20 * 0x24);
        fStack_190 = fVar23 * *(float *)(&DAT_1410aef18 + lVar20 * 0x24) +
                     fVar24 * *(float *)(&DAT_1410aef24 + lVar20 * 0x24) +
                     local_228 * *(float *)(&DAT_1410aef30 + lVar20 * 0x24);
        local_188 = 1.0 / (float)*(uint *)(local_208 + 0xc);
        fStack_184 = 1.0 / (float)*(uint *)(local_208 + 0x10);
        uStack_180 = *(undefined4 *)(DAT_14080b510 + 0x9828 + lVar19);
        uStack_17c = *(undefined4 *)(DAT_14080b510 + 0x982c + lVar19);
        (*(code *)PTR_FUN_14075f6a8)(0x84c2,0xde1,*(undefined4 *)(local_208 + 4));
        if (0 < DAT_140d8dbb0) {
          lVar20 = 0;
          iVar16 = 0;
          do {
            puVar21 = (undefined4 *)&DAT_140d8d848;
            if (DAT_140d8d840 != (undefined4 *)0x0) {
              puVar21 = DAT_140d8d840;
            }
            dVar1 = *(double *)(DAT_140d8d4d0 + 0x10 + lVar20);
            dVar2 = *(double *)(DAT_140d8d4d0 + 8 + lVar20);
            fStack_170 = DAT_1419fbc44 * DAT_1419fbc44 * *(float *)(DAT_140d8d4d0 + 0x30 + lVar20);
            local_178 = 0x3f800000;
            dVar3 = *(double *)(DAT_140d8d4d0 + 0x18 + lVar20);
            dVar4 = *(double *)(DAT_140d8d4d0 + 0x20 + lVar20);
            uStack_174 = 0x3f800000;
            uStack_160 = *(undefined4 *)(DAT_140d8d4d0 + 0x38 + lVar20);
            uStack_164 = *(undefined4 *)(DAT_140d8d4d0 + 0x34 + lVar20);
            uStack_16c = *puVar21;
            puVar21 = &DAT_1419b92b8;
            if (DAT_1419b92b0 != (undefined4 *)0x0) {
              puVar21 = DAT_1419b92b0;
            }
            local_168 = (float)*(int *)(DAT_140d8d4d0 + lVar20);
            uStack_15c = *puVar21;
            local_148 = (float)(dVar1 * _DAT_1419d4ce0 + dVar2 * _DAT_1419d4cc0 +
                                dVar3 * _DAT_1419d4d00 + dVar4 * _DAT_1419d4d20);
            fStack_144 = (float)(dVar1 * _DAT_1419d4ce8 + dVar2 * _DAT_1419d4cc8 +
                                 dVar3 * _DAT_1419d4d08 + dVar4 * _DAT_1419d4d28);
            local_158 = *(undefined4 *)(DAT_140d8d4d0 + 0x28 + lVar20);
            fStack_140 = (float)(dVar1 * _DAT_1419d4cf0 + dVar2 * _DAT_1419d4cd0 +
                                 dVar3 * _DAT_1419d4d10 + dVar4 * _DAT_1419d4d30);
            fStack_13c = (float)(dVar1 * _DAT_1419d4cf8 + dVar2 * _DAT_1419d4cd8 +
                                 dVar3 * _DAT_1419d4d18 + dVar4 * _DAT_1419d4d38);
            uStack_154 = *(undefined4 *)(DAT_140d8d4d0 + 0x2c + lVar20);
            uStack_150 = uVar7;
            uStack_14c = uVar8;
            puVar10 = (undefined8 *)FUN_140195db0(puVar21,0xb0,0);
            *puVar10 = local_1e8;
            puVar10[1] = uStack_1e0;
            puVar10[2] = local_1d8;
            puVar10[3] = uStack_1d0;
            puVar10[4] = local_1c8;
            puVar10[5] = uStack_1c0;
            puVar10[6] = local_1b8;
            puVar10[7] = uStack_1b0;
            puVar10[8] = CONCAT44(fStack_1a4,local_1a8);
            puVar10[9] = CONCAT44(uStack_19c,fStack_1a0);
            puVar10[10] = CONCAT44(fStack_194,local_198);
            puVar10[0xb] = CONCAT44(uStack_18c,fStack_190);
            puVar10[0xc] = CONCAT44(fStack_184,local_188);
            puVar10[0xd] = CONCAT44(uStack_17c,uStack_180);
            puVar10[0xe] = CONCAT44(uStack_174,local_178);
            puVar10[0xf] = CONCAT44(uStack_16c,fStack_170);
            puVar10[0x10] = CONCAT44(uStack_164,local_168);
            puVar10[0x11] = CONCAT44(uStack_15c,uStack_160);
            *(undefined4 *)(puVar10 + 0x12) = local_158;
            *(undefined4 *)((longlong)puVar10 + 0x94) = uStack_154;
            *(undefined4 *)(puVar10 + 0x13) = uStack_150;
            *(undefined4 *)((longlong)puVar10 + 0x9c) = uStack_14c;
            puVar10[0x14] = CONCAT44(fStack_144,local_148);
            puVar10[0x15] = CONCAT44(fStack_13c,fStack_140);
            FUN_140331400(&DAT_140d8dbf0);
            iVar16 = iVar16 + 1;
            lVar20 = lVar20 + 0x70;
          } while (iVar16 < DAT_140d8dbb0);
          uVar17 = local_200;
          uVar18 = uStack_1fc;
        }
        lVar20 = local_1f8;
        if ((((DAT_1419fbd68 & 1) != 0) || ((DAT_1419fbd68 & 2) != 0)) && (local_1f8 != 0)) {
          (*(code *)PTR_FUN_14075f6a8)(0x84c2,0xde1,*(undefined4 *)(local_1f8 + 4));
          iVar16 = 0;
          local_188 = 1.0 / (float)*(uint *)(lVar20 + 0xc);
          fStack_184 = 1.0 / (float)*(uint *)(lVar20 + 0x10);
          uStack_180 = *(undefined4 *)(DAT_14080b510 + 0x9828 + lVar19);
          uStack_17c = *(undefined4 *)(DAT_14080b510 + 0x982c + lVar19);
          if (0 < DAT_140d8dbb0) {
            lVar20 = 0;
            do {
              local_178 = 0x3f800000;
              dVar1 = *(double *)(DAT_140d8d4d0 + 0x10 + lVar20);
              puVar14 = &DAT_1419b92b8;
              if (DAT_1419b92b0 != (undefined4 *)0x0) {
                puVar14 = DAT_1419b92b0;
              }
              dVar2 = *(double *)(DAT_140d8d4d0 + 8 + lVar20);
              fStack_170 = DAT_1419fbce4 * DAT_1419fbce4 * *(float *)(DAT_140d8d4d0 + 0x30 + lVar20)
              ;
              uStack_174 = 0x3f800000;
              dVar3 = *(double *)(DAT_140d8d4d0 + 0x18 + lVar20);
              dVar4 = *(double *)(DAT_140d8d4d0 + 0x20 + lVar20);
              uStack_160 = *(undefined4 *)(DAT_140d8d4d0 + 0x38 + lVar20);
              uStack_164 = *(undefined4 *)(DAT_140d8d4d0 + 0x34 + lVar20);
              uStack_16c = 0x3f800000;
              local_168 = (float)*(int *)(DAT_140d8d4d0 + lVar20);
              uStack_15c = *puVar14;
              local_148 = (float)(dVar1 * _DAT_1419d4ce0 + dVar2 * _DAT_1419d4cc0 +
                                  dVar3 * _DAT_1419d4d00 + dVar4 * _DAT_1419d4d20);
              fStack_144 = (float)(dVar1 * _DAT_1419d4ce8 + dVar2 * _DAT_1419d4cc8 +
                                   dVar3 * _DAT_1419d4d08 + dVar4 * _DAT_1419d4d28);
              local_158 = *(undefined4 *)(DAT_140d8d4d0 + 0x28 + lVar20);
              fStack_140 = (float)(dVar1 * _DAT_1419d4cf0 + dVar2 * _DAT_1419d4cd0 +
                                   dVar3 * _DAT_1419d4d10 + dVar4 * _DAT_1419d4d30);
              fStack_13c = (float)(dVar1 * _DAT_1419d4cf8 + dVar2 * _DAT_1419d4cd8 +
                                   dVar3 * _DAT_1419d4d18 + dVar4 * _DAT_1419d4d38);
              uStack_154 = *(undefined4 *)(DAT_140d8d4d0 + 0x2c + lVar20);
              uStack_150 = uVar17;
              uStack_14c = uVar18;
              puVar10 = (undefined8 *)FUN_140195db0(puVar14,0xb0,0);
              *puVar10 = local_1e8;
              puVar10[1] = uStack_1e0;
              puVar10[2] = local_1d8;
              puVar10[3] = uStack_1d0;
              puVar10[4] = local_1c8;
              puVar10[5] = uStack_1c0;
              puVar10[6] = local_1b8;
              puVar10[7] = uStack_1b0;
              puVar10[8] = CONCAT44(fStack_1a4,local_1a8);
              puVar10[9] = CONCAT44(uStack_19c,fStack_1a0);
              puVar10[10] = CONCAT44(fStack_194,local_198);
              puVar10[0xb] = CONCAT44(uStack_18c,fStack_190);
              puVar10[0xc] = CONCAT44(fStack_184,local_188);
              puVar10[0xd] = CONCAT44(uStack_17c,uStack_180);
              puVar10[0xe] = CONCAT44(uStack_174,local_178);
              puVar10[0xf] = CONCAT44(uStack_16c,fStack_170);
              puVar10[0x10] = CONCAT44(uStack_164,local_168);
              puVar10[0x11] = CONCAT44(uStack_15c,uStack_160);
              *(undefined4 *)(puVar10 + 0x12) = local_158;
              *(undefined4 *)((longlong)puVar10 + 0x94) = uStack_154;
              *(undefined4 *)(puVar10 + 0x13) = uStack_150;
              *(undefined4 *)((longlong)puVar10 + 0x9c) = uStack_14c;
              puVar10[0x14] = CONCAT44(fStack_144,local_148);
              puVar10[0x15] = CONCAT44(fStack_13c,fStack_140);
              FUN_140331400(&DAT_140d8dc58);
              iVar16 = iVar16 + 1;
              lVar20 = lVar20 + 0x70;
            } while (iVar16 < DAT_140d8dbb0);
          }
          puVar14 = local_220;
        }
      }
      FUN_14030fb00(L"seFBO::Unbind");
      if ((DAT_140d8d5f0 & 4) != 0) {
        DAT_140d8d5f0 = DAT_140d8d5f0 & 0xfffffffb;
      }
      FUN_14030fb00(L"seShader::Unbind");
      if ((DAT_140d8d5f0 & 0x10) != 0) {
        lVar20 = FUN_1402d2860(&DAT_140d8d5e0);
        if (lVar20 != DAT_140d8d618) {
          DAT_140d8d618 = lVar20;
          FUN_1402cc690(&DAT_140d8d5e0);
          DAT_140d8d628 = DAT_140d8d628 & 0xf8000008 | 8;
          FUN_1402cd450(&DAT_140d8d5e0);
        }
        DAT_140d8d5f0 = DAT_140d8d5f0 & 0xffffffef;
      }
      glDisable(0xbe2);
      FUN_1401e3e70(&PTR_s_RenderLensFlaresTime_140799de0);
      local_218 = local_218 + 1;
      local_22c = local_22c + 1;
      local_220 = puVar14 + 0x38;
      lVar19 = lVar19 + 0x54;
    } while (local_22c < 6);
    FUN_1401e3e70(&PTR_s_PassLensFlaresTime_140799fc0);
    piVar11 = *(int **)(DAT_14080b510 + 0x150);
    if (piVar11 == (int *)0x0) {
      piVar11 = (int *)(DAT_14080b510 + 0x158);
    }
    if (*piVar11 == 0) {
      piVar11 = *(int **)(DAT_14080b510 + 0x280);
      if (piVar11 == (int *)0x0) {
        piVar11 = (int *)(DAT_14080b510 + 0x288);
      }
      if (*piVar11 == 0) {
        return;
      }
    }
    FUN_1405f3b80(&DAT_1419d46d0,DAT_14080b510 + 0x7b50,0x1658);
  }
  return;
}



/* 140268e60  FUN_140268e60  size=2682 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 2682 bytes, 531 instrs, 25 branches; api: glEnable (OPENGL32.DLL),
   glBlendFunc (OPENGL32.DLL), glReadBuffer (OPENGL32.DLL), glViewport (OPENGL32.DLL), glClear
   (OPENGL32.DLL), glDisable (OPENGL32.DLL); text: "seFBO::Bind" "seFBO::Unbind"; callers: 2,
   callees: 13 */

void FUN_140268e60(longlong *param_1,undefined4 *param_2,ulonglong param_3,undefined4 *param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  char cVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  float *pfVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  int iVar14;
  int *piVar15;
  char *pcVar16;
  undefined4 *puVar17;
  undefined4 uVar18;
  int iVar19;
  double dVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  float fVar28;
  undefined1 auStack_248 [32];
  undefined4 local_228;
  ulonglong local_218;
  longlong *local_208;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined8 local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  float local_1b8;
  float fStack_1b4;
  float fStack_1b0;
  undefined4 uStack_1ac;
  undefined8 local_1a8;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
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
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined4 local_168;
  undefined4 uStack_164;
  undefined8 uStack_160;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStack_248;
  if (((((int)param_1[0xdc] != 0) &&
       (local_218 = param_3, cVar7 = FUN_1405d2f90(param_1 + 9), cVar7 != '\0')) &&
      (param_1[0xe1] != 0)) && (lVar8 = FUN_1402e8cc0(param_1 + 0xdd), lVar8 != 0)) {
    FUN_1401e3df0(&PTR_s_PassLensFlaresTime_140799fc0);
    FUN_1401e3df0(&PTR_s_RenderLensFlaresTime_140799de0);
    iVar19 = 0;
    if ((((DAT_1419fbd68 & 1) == 0) && ((DAT_1419fbd68 & 2) == 0)) || (param_1[0xee] == 0)) {
      lVar9 = 0;
    }
    else {
      lVar9 = FUN_1402e8cc0();
    }
    fVar28 = 1.0;
    fVar26 = 1.0;
    fVar23 = (float)((int)param_2[7] / (int)param_2[8]) * DAT_1407fba44;
    dVar20 = (double)FUN_1405eed40(DAT_1419d5a20 * 0.5,
                                   (longlong)(int)param_2[7] % (longlong)(int)param_2[8] &
                                   0xffffffff);
    fVar27 = DAT_141a0b8ec;
    fVar25 = (float)dVar20;
    piVar15 = *(int **)(DAT_14080b510 + 0x280);
    fVar21 = 0.0;
    fVar22 = 1.0;
    fVar24 = 0.0;
    if (piVar15 == (int *)0x0) {
      piVar15 = (int *)(DAT_14080b510 + 0x288);
    }
    iVar14 = *piVar15;
    if (iVar14 == 1) {
      fVar28 = 0.333;
      fVar23 = (float)((double)fVar23 * DAT_141a0b918);
      lVar10 = FUN_14002da70(&DAT_141a0ad40,&local_138);
      fVar21 = (float)*(double *)(lVar10 + 0x18);
      fVar22 = (float)*(double *)(lVar10 + 0x20);
      fVar24 = (float)*(double *)(lVar10 + 0x28);
    }
    else {
      fVar27 = fVar26;
      if (iVar14 == 3) {
        fVar23 = fVar23 + fVar23;
      }
      else if (iVar14 == 4) {
        fVar23 = fVar23 * 0.5;
      }
    }
    glEnable(0xbe2);
    glBlendFunc(1);
    glBlendFunc(1,0x303);
    lVar10 = DAT_14080b510;
    (*DAT_1408043f8)(0x8d40,*param_4);
    (*DAT_140802280)(1,&DAT_14069bac0);
    glReadBuffer(0x8ce0);
    if ((undefined4 *)(lVar10 + 0x3590) == (undefined4 *)0x0) {
      uVar4 = param_4[8];
      uVar18 = 0;
      uVar5 = param_4[7];
      uVar13 = 0;
    }
    else {
      uVar4 = *(undefined4 *)(lVar10 + 0x359c);
      uVar5 = *(undefined4 *)(lVar10 + 0x3598);
      uVar18 = *(undefined4 *)(lVar10 + 0x3594);
      uVar13 = *(undefined4 *)(lVar10 + 0x3590);
    }
    glViewport(uVar13,uVar18,uVar5,uVar4);
    glClear(0x4000);
    FUN_14030fb00(L"seFBO::Bind");
    pcVar16 = &DAT_140e82220;
    if (DAT_140e82218 != (char *)0x0) {
      pcVar16 = DAT_140e82218;
    }
    if (*pcVar16 != '\0') {
      (*(code *)PTR_FUN_14075f6a8)
                (0x84c0,*(undefined4 *)(local_218 + 0x14),*(undefined4 *)(local_218 + 0x50));
      (*(code *)PTR_FUN_14075f6a8)(0x84c1,param_2[5],param_2[0x14]);
      local_208 = param_1 + 1;
      (*DAT_1408026a0)((int)param_1[1]);
      local_138 = _DAT_1419d5280;
      uStack_130 = uRam00000001419d5288;
      local_128 = _DAT_1419d5290;
      uStack_120 = uRam00000001419d5298;
      local_118 = _DAT_1419d52a0;
      uStack_110 = uRam00000001419d52a8;
      local_108 = _DAT_1419d52b0;
      uStack_100 = uRam00000001419d52b8;
      local_1f8 = _DAT_1419d5280;
      uStack_1f0 = uRam00000001419d5288;
      local_1e8 = _DAT_1419d5290;
      uStack_1e0 = uRam00000001419d5298;
      local_1d8 = _DAT_1419d52a0;
      uStack_1d0 = uRam00000001419d52a8;
      local_1c8 = _DAT_1419d52b0;
      uStack_1c0 = uRam00000001419d52b8;
      uStack_1ac = uStack_1fc;
      uStack_19c = uStack_1fc;
      local_1a8 = 0;
      uStack_1a0 = 0xbf800000;
      local_198 = 1.0 / (float)*(uint *)(lVar8 + 0xc);
      fStack_194 = 1.0 / (float)*(uint *)(lVar8 + 0x10);
      fStack_18c = (float)*(int *)(DAT_14080b510 + 0x359c);
      fStack_190 = (float)*(int *)(DAT_14080b510 + 0x3598);
      local_1b8 = fVar21;
      fStack_1b4 = fVar22;
      fStack_1b0 = fVar24;
      (*(code *)PTR_FUN_14075f6a8)(0x84c2,0xde1,*(undefined4 *)(lVar8 + 4));
      local_218 = local_218 & 0xffffffff00000000;
      if (0 < (int)param_1[0xdc]) {
        uVar6 = CONCAT44(uStack_1fc,local_200);
        lVar8 = 0;
        do {
          lVar10 = *param_1;
          pfVar11 = (float *)param_1[0x6e];
          fStack_180 = DAT_1419fbc44 * DAT_1419fbc44 * *(float *)(lVar8 + 0x30 + lVar10);
          if (pfVar11 == (float *)0x0) {
            pfVar11 = (float *)(param_1 + 0x6f);
          }
          dVar20 = *(double *)(lVar8 + 0x10 + lVar10);
          dVar1 = *(double *)(lVar8 + 8 + lVar10);
          dVar2 = *(double *)(lVar8 + 0x18 + lVar10);
          fStack_174 = fVar27 * *(float *)(lVar8 + 0x34 + lVar10);
          dVar3 = *(double *)(lVar8 + 0x20 + lVar10);
          fStack_17c = fVar25 * fVar28 * *pfVar11;
          puVar17 = &DAT_1419b92b8;
          if (DAT_1419b92b0 != (undefined4 *)0x0) {
            puVar17 = DAT_1419b92b0;
          }
          uStack_170 = *(undefined4 *)(lVar8 + 0x38 + lVar10);
          uStack_16c = *puVar17;
          local_158 = (float)(dVar20 * _DAT_1419d4ce0 + dVar1 * _DAT_1419d4cc0 +
                              dVar2 * _DAT_1419d4d00 + dVar3 * _DAT_1419d4d20);
          fStack_154 = (float)(dVar20 * _DAT_1419d4ce8 + dVar1 * _DAT_1419d4cc8 +
                               dVar2 * _DAT_1419d4d08 + dVar3 * _DAT_1419d4d28);
          local_168 = *(undefined4 *)(lVar8 + 0x28 + lVar10);
          fStack_150 = (float)(dVar20 * _DAT_1419d4cf0 + dVar1 * _DAT_1419d4cd0 +
                               dVar2 * _DAT_1419d4d10 + dVar3 * _DAT_1419d4d30);
          fStack_14c = (float)(dVar20 * _DAT_1419d4cf8 + dVar1 * _DAT_1419d4cd8 +
                               dVar2 * _DAT_1419d4d18 + dVar3 * _DAT_1419d4d38);
          uStack_164 = *(undefined4 *)(lVar8 + 0x2c + lVar10);
          local_188 = fVar23;
          fStack_184 = fVar25;
          local_178 = fVar27;
          uStack_160 = uVar6;
          puVar12 = (undefined8 *)FUN_140195db0(puVar17,0xb0,0);
          *puVar12 = local_1f8;
          puVar12[1] = uStack_1f0;
          puVar12[2] = local_1e8;
          puVar12[3] = uStack_1e0;
          puVar12[4] = local_1d8;
          puVar12[5] = uStack_1d0;
          puVar12[6] = local_1c8;
          puVar12[7] = uStack_1c0;
          puVar12[8] = CONCAT44(fStack_1b4,local_1b8);
          puVar12[9] = CONCAT44(uStack_1ac,fStack_1b0);
          puVar12[10] = local_1a8;
          puVar12[0xb] = CONCAT44(uStack_19c,uStack_1a0);
          puVar12[0xc] = CONCAT44(fStack_194,local_198);
          puVar12[0xd] = CONCAT44(fStack_18c,fStack_190);
          puVar12[0xe] = CONCAT44(fStack_184,local_188);
          puVar12[0xf] = CONCAT44(fStack_17c,fStack_180);
          puVar12[0x10] = CONCAT44(fStack_174,local_178);
          puVar12[0x11] = CONCAT44(uStack_16c,uStack_170);
          puVar12[0x12] = CONCAT44(uStack_164,local_168);
          puVar12[0x13] = uStack_160;
          puVar12[0x14] = CONCAT44(fStack_154,local_158);
          puVar12[0x15] = CONCAT44(fStack_14c,fStack_150);
          FUN_140331400(param_1 + 0xe4);
          lVar8 = lVar8 + 0x70;
          iVar14 = (int)local_218 + 1;
          local_218 = CONCAT44(local_218._4_4_,iVar14);
        } while (iVar14 < (int)param_1[0xdc]);
      }
      if ((((DAT_1419fbd68 & 1) != 0) || ((DAT_1419fbd68 & 2) != 0)) && (lVar9 != 0)) {
        (*(code *)PTR_FUN_14075f6a8)(0x84c2,0xde1,*(undefined4 *)(lVar9 + 4));
        local_198 = 1.0 / (float)*(uint *)(lVar9 + 0xc);
        fStack_194 = 1.0 / (float)*(uint *)(lVar9 + 0x10);
        fStack_18c = (float)*(int *)(DAT_14080b510 + 0x359c);
        fStack_190 = (float)*(int *)(DAT_14080b510 + 0x3598);
        if (0 < (int)param_1[0xdc]) {
          lVar8 = 0;
          do {
            lVar9 = *param_1;
            fStack_174 = fVar27 * *(float *)(lVar8 + 0x34 + lVar9);
            puVar17 = &DAT_1419b92b8;
            if (DAT_1419b92b0 != (undefined4 *)0x0) {
              puVar17 = DAT_1419b92b0;
            }
            dVar20 = *(double *)(lVar8 + 0x10 + lVar9);
            fStack_180 = DAT_1419fbce4 * DAT_1419fbce4 * *(float *)(lVar8 + 0x30 + lVar9);
            dVar1 = *(double *)(lVar8 + 8 + lVar9);
            dVar2 = *(double *)(lVar8 + 0x18 + lVar9);
            dVar3 = *(double *)(lVar8 + 0x20 + lVar9);
            uStack_170 = *(undefined4 *)(lVar8 + 0x38 + lVar9);
            uStack_16c = *puVar17;
            local_158 = (float)(dVar20 * _DAT_1419d4ce0 + dVar1 * _DAT_1419d4cc0 +
                                dVar2 * _DAT_1419d4d00 + dVar3 * _DAT_1419d4d20);
            fStack_154 = (float)(dVar20 * _DAT_1419d4ce8 + dVar1 * _DAT_1419d4cc8 +
                                 dVar2 * _DAT_1419d4d08 + dVar3 * _DAT_1419d4d28);
            local_168 = *(undefined4 *)(lVar8 + 0x28 + lVar9);
            fStack_150 = (float)(dVar20 * _DAT_1419d4cf0 + dVar1 * _DAT_1419d4cd0 +
                                 dVar2 * _DAT_1419d4d10 + dVar3 * _DAT_1419d4d30);
            fStack_14c = (float)(dVar20 * _DAT_1419d4cf8 + dVar1 * _DAT_1419d4cd8 +
                                 dVar2 * _DAT_1419d4d18 + dVar3 * _DAT_1419d4d38);
            uStack_164 = *(undefined4 *)(lVar8 + 0x2c + lVar9);
            local_188 = fVar23;
            fStack_184 = fVar25;
            fStack_17c = fVar25 * fVar28;
            local_178 = fVar27;
            uStack_160 = CONCAT44(uStack_1fc,local_200);
            puVar12 = (undefined8 *)FUN_140195db0(puVar17,0xb0,0);
            *puVar12 = local_1f8;
            puVar12[1] = uStack_1f0;
            puVar12[2] = local_1e8;
            puVar12[3] = uStack_1e0;
            puVar12[4] = local_1d8;
            puVar12[5] = uStack_1d0;
            puVar12[6] = local_1c8;
            puVar12[7] = uStack_1c0;
            puVar12[8] = CONCAT44(fStack_1b4,local_1b8);
            puVar12[9] = CONCAT44(uStack_1ac,fStack_1b0);
            puVar12[10] = local_1a8;
            puVar12[0xb] = CONCAT44(uStack_19c,uStack_1a0);
            puVar12[0xc] = CONCAT44(fStack_194,local_198);
            puVar12[0xd] = CONCAT44(fStack_18c,fStack_190);
            puVar12[0xe] = CONCAT44(fStack_184,local_188);
            puVar12[0xf] = CONCAT44(fStack_17c,fStack_180);
            puVar12[0x10] = CONCAT44(fStack_174,local_178);
            puVar12[0x11] = CONCAT44(uStack_16c,uStack_170);
            puVar12[0x12] = CONCAT44(uStack_164,local_168);
            puVar12[0x13] = uStack_160;
            puVar12[0x14] = CONCAT44(fStack_154,local_158);
            puVar12[0x15] = CONCAT44(fStack_14c,fStack_150);
            FUN_140331400(param_1 + 0xf1);
            iVar19 = iVar19 + 1;
            lVar8 = lVar8 + 0x70;
          } while (iVar19 < (int)param_1[0xdc]);
        }
      }
      FUN_1402d3300(local_208);
    }
    FUN_14030fb00(L"seFBO::Unbind");
    (*DAT_1408043f8)(0x8d40,*param_2);
    (*DAT_140802280)(1,&DAT_14069bac0);
    glReadBuffer(0x8ce0);
    glViewport(0,0,param_2[7],param_2[8]);
    FUN_14030fb00(L"seFBO::Bind");
    local_228 = 0;
    FUN_140304350(param_4);
    FUN_14030fb00(L"seFBO::Unbind");
    glDisable(0xbe2);
    FUN_1401e3e70(&PTR_s_RenderLensFlaresTime_140799de0);
    FUN_1401e3e70(&PTR_s_PassLensFlaresTime_140799fc0);
  }
  return;
}



/* 1402698e0  FUN_1402698e0  size=986 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 986 bytes, 188 instrs, 18 branches; callers: 2, callees: 1 */

void FUN_1402698e0(double param_1,longlong param_2,double *param_3)

{
  undefined8 *puVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined8 uVar7;
  longlong lVar8;
  longlong lVar9;
  int *piVar10;
  float *pfVar11;
  longlong lVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  float fVar16;
  float fVar17;
  
  lVar9 = DAT_140d8d4d0;
  lVar8 = DAT_14080b510;
  dVar2 = param_3[1];
  dVar3 = *param_3;
  dVar4 = param_3[2];
  if (0.0 < -(dVar2 * DAT_1419d4c68 + dVar3 * DAT_1419d4c60 + dVar4 * DAT_1419d4c70)) {
    pfVar11 = (float *)&DAT_140d8d978;
    if (DAT_140d8d970 != (float *)0x0) {
      pfVar11 = DAT_140d8d970;
    }
    fVar16 = *(float *)(param_2 + 0x20c) * *(float *)(param_2 + 0x204) *
             DAT_1419fbc44 * DAT_1419fbc44 * *pfVar11;
    if (fVar16 != 0.0) {
      fVar17 = *(float *)(param_2 + 0x214);
      dVar5 = (double)(fVar17 / *(float *)(DAT_14080b510 + 0x3578));
      dVar6 = (double)(fVar17 / *(float *)(DAT_14080b510 + 0x357c));
      dVar15 = dVar2 * _DAT_1419d5238 + dVar3 * _DAT_1419d5218 + dVar4 * _DAT_1419d5258 +
               _DAT_1419d5278;
      if (dVar15 == 0.0) {
        dVar14 = param_1;
      }
      else {
        dVar14 = ((dVar2 * _DAT_1419d5220 + dVar3 * _DAT_1419d5200 + dVar4 * _DAT_1419d5240 +
                  _DAT_1419d5260) / dVar15 + 1.0) * 0.5;
        param_1 = ((dVar2 * _DAT_1419d5228 + dVar3 * _DAT_1419d5208 + dVar4 * _DAT_1419d5248 +
                   _DAT_1419d5268) / dVar15 + 1.0) * 0.5;
      }
      if ((((0.0 <= dVar14 + dVar5) && (dVar14 - dVar5 <= 1.0)) && (0.0 <= param_1 + dVar6)) &&
         (param_1 - dVar6 <= 1.0)) {
        piVar10 = *(int **)(DAT_14080b510 + 0x150);
        if (piVar10 == (int *)0x0) {
          piVar10 = (int *)(DAT_14080b510 + 0x158);
        }
        if (*piVar10 != 0) {
          lVar12 = (longlong)*(int *)(DAT_14080b510 + 0x1d44) * 0x54;
          dVar14 = dVar14 * (double)*(float *)(lVar12 + 0x9828 + DAT_14080b510) +
                   (double)*(float *)(lVar12 + 0x9820 + DAT_14080b510);
          param_1 = param_1 * (double)*(float *)(lVar12 + 0x982c + DAT_14080b510) +
                    (double)*(float *)(lVar12 + 0x9824 + DAT_14080b510);
        }
        lVar12 = (longlong)DAT_140d8dbb0 * 0x70;
        DAT_140d8dbb0 = DAT_140d8dbb0 + 1;
        *(undefined4 *)(lVar12 + DAT_140d8d4d0) = *(undefined4 *)(DAT_14080b510 + 0x1d44);
        uVar7 = *(undefined8 *)(param_2 + 0x10);
        puVar1 = (undefined8 *)(lVar12 + 0x40 + lVar9);
        *puVar1 = *(undefined8 *)(param_2 + 8);
        puVar1[1] = uVar7;
        uVar7 = *(undefined8 *)(param_2 + 0x20);
        puVar1 = (undefined8 *)(lVar12 + 0x50 + lVar9);
        *puVar1 = *(undefined8 *)(param_2 + 0x18);
        puVar1[1] = uVar7;
        uVar7 = *(undefined8 *)(param_2 + 0x30);
        puVar1 = (undefined8 *)(lVar12 + 0x60 + lVar9);
        *puVar1 = *(undefined8 *)(param_2 + 0x28);
        puVar1[1] = uVar7;
        *(float *)(lVar12 + 0x28 + lVar9) = (float)dVar14;
        *(float *)(lVar12 + 0x2c + lVar9) = (float)param_1;
        *(double *)(lVar12 + 8 + lVar9) = *param_3;
        *(double *)(lVar12 + 0x10 + lVar9) = param_3[1];
        *(double *)(lVar12 + 0x18 + lVar9) = param_3[2];
        *(undefined8 *)(lVar12 + 0x20 + lVar9) = 0x3ff0000000000000;
        fVar13 = (float)FUN_1405ebd60(*(float *)(lVar8 + 0x357c) / fVar17);
        fVar13 = 7.0 - fVar13;
        fVar17 = 0.0;
        if ((0.0 <= fVar13) && (fVar17 = 5.0, fVar13 <= 5.0)) {
          fVar17 = fVar13;
        }
        *(float *)(lVar12 + 0x34 + lVar9) = fVar17;
        *(float *)(lVar12 + 0x30 + lVar9) = fVar16;
        *(undefined4 *)(lVar12 + 0x38 + lVar9) = 0x3f800000;
        piVar10 = *(int **)(lVar8 + 0x20);
        if (piVar10 == (int *)0x0) {
          piVar10 = (int *)(lVar8 + 0x28);
        }
        if (*piVar10 != 0) {
          piVar10 = *(int **)(lVar8 + 0x150);
          if (piVar10 == (int *)0x0) {
            piVar10 = (int *)(lVar8 + 0x158);
          }
          if (*piVar10 == 0) {
            fVar16 = fVar16 + fVar16;
          }
          else {
            fVar16 = fVar16 * 0.125;
          }
          *(float *)(lVar12 + 0x30 + lVar9) = fVar16;
        }
      }
    }
  }
  return;
}



/* 140269cc0  FUN_140269cc0  size=446 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 446 bytes, 114 instrs, 25 branches; callers: 2, callees: 2 */

void FUN_140269cc0(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  double *pdVar3;
  int *piVar4;
  int iVar5;
  double local_48;
  double dStack_40;
  double local_38;
  undefined1 local_28 [32];
  
  if (((DAT_140d8dbb0 < _DAT_140d8dbb4) && (*(float *)(param_2 + 0x204) != 0.0)) &&
     (*(float *)(param_2 + 0x20c) != 0.0)) {
    piVar4 = *(int **)(DAT_14080b510 + 0x150);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)(DAT_14080b510 + 0x158);
    }
    if ((*piVar4 != 0) && (iVar5 = 0, 0 < DAT_140d8dbb0)) {
      piVar4 = (int *)(DAT_140d8d4d0 + 0x44);
      do {
        if (((((*(int *)(param_2 + 8) == piVar4[-1]) && (*(int *)(param_2 + 0xc) == *piVar4)) &&
             ((*(longlong *)(param_2 + 0x10) == *(longlong *)(piVar4 + 1) &&
              ((((*(int *)(param_2 + 0x18) == piVar4[3] && (*(int *)(param_2 + 0x1c) == piVar4[4]))
                && (*(int *)(param_2 + 0x20) == piVar4[5])) &&
               ((*(int *)(param_2 + 0x24) == piVar4[6] &&
                (*(longlong *)(param_2 + 0x28) == *(longlong *)(piVar4 + 7))))))))) &&
            (*(int *)(param_2 + 0x30) == piVar4[9])) && (*(int *)(param_2 + 0x34) == piVar4[10])) {
          return;
        }
        iVar5 = iVar5 + 1;
        piVar4 = piVar4 + 0x1c;
      } while (iVar5 < DAT_140d8dbb0);
    }
    local_48 = *(double *)(param_2 + 0x50);
    dStack_40 = *(double *)(param_2 + 0x58);
    lVar2 = *(longlong *)(param_2 + 0x40);
    local_38 = *(double *)(param_2 + 0x60);
    uVar1 = *(uint *)(lVar2 + 0x1620);
    if (((uVar1 & 0x7800) != 0x5800) || (((uVar1 & 0x780) != 0x680 && ((uVar1 & 0x780) != 0x700))))
    {
      FUN_1402698e0(*(undefined4 *)(param_2 + 0x50),param_2,&local_48);
    }
    piVar4 = (int *)(lVar2 + 0x18a4);
    if ((*piVar4 == 2) && (((DAT_1419fb908 & 1) != 0 || ((DAT_1419fb908 & 2) != 0)))) {
      pdVar3 = (double *)FUN_1404e53b0(piVar4,local_28,param_2,param_2 + 0x204);
      local_48 = local_48 + *pdVar3;
      dStack_40 = dStack_40 + pdVar3[1];
      local_38 = local_38 + pdVar3[2];
      FUN_1402698e0(SUB84(dStack_40,0),param_2,&local_48);
    }
  }
  return;
}



/* 140269eb0  FUN_140269eb0  size=204 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 204 bytes, 36 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1
    */

void FUN_140269eb0(void)

{
  undefined1 *puVar1;
  
  FUN_140331260(&DAT_140d8dbf0);
  _DAT_140d8dbb8 = 0;
  puVar1 = &DAT_140d8dbc8;
  if (0xf < DAT_140d8dbe0) {
    puVar1 = _DAT_140d8dbc8;
  }
  DAT_140d8dbd8 = 0;
  *puVar1 = 0;
  _DAT_140d8dbc0 = 0xffffffffffffffff;
  _DAT_140d8dbe8 = 0;
  _DAT_140d8dbec = 0x40000000;
  _DAT_140d8dc18 = 0;
  FUN_140331260(&DAT_140d8dc58);
  _DAT_140d8dc20 = 0;
  puVar1 = &DAT_140d8dc30;
  if (0xf < DAT_140d8dc48) {
    puVar1 = _DAT_140d8dc30;
  }
  DAT_140d8dc40 = 0;
  *puVar1 = 0;
  _DAT_140d8dc28 = 0xffffffffffffffff;
  _DAT_140d8dc50 = 0;
  _DAT_140d8dc54 = 0x40000000;
  _DAT_140d8dc80 = 0;
  if (DAT_140d8d4d0 == 0) {
    return;
  }
  thunk_FUN_14014aa00();
  return;
}



/* 140269f90  FUN_140269f90  size=1428 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] scripting; 1428 bytes, 316 instrs, 24 branches; api: FUN_14014aa00; text:
   "seLensFlareEffect::Init(): Can't allocate memory for LensFlareSource[]..." "*flares.cfg"
   "seLensFlareEffect::Init(): No lens flare config files found " "*ghosts.cfg"
   "seLensFlareEffect::Init(): No ghosts config files found " "*pseudo.cfg"; callers: 1, callees: 11
    */

void FUN_140269f90(void)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  undefined8 *puVar3;
  ulonglong uVar4;
  undefined1 auStackY_b8 [32];
  longlong local_48 [8];
  
  local_48[4] = DAT_140759980 ^ (ulonglong)auStackY_b8;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    uVar4 = (ulonglong)_DAT_140d8dbb4;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar4;
    uVar2 = SUB168(ZEXT816(0x70) * auVar1,0);
    if (SUB168(ZEXT816(0x70) * auVar1,8) != 0) {
      uVar2 = 0xffffffffffffffff;
    }
    DAT_140d8d4d0 = FUN_1400ca748(uVar2,&PTR_14062d8a0);
    if (DAT_140d8d4d0 == 0) {
      DAT_140d8d4d0 = 0;
    }
    else if (uVar4 != 0) {
      puVar3 = (undefined8 *)(DAT_140d8d4d0 + 0x10);
      do {
        puVar3[-1] = 0;
        *puVar3 = 0;
        puVar3[1] = 0;
        puVar3[2] = 0;
        puVar3[6] = 0xffffffffffffffff;
        puVar3[7] = 0xffffffffffffffff;
        puVar3[8] = 0xffffffffffffffff;
        puVar3[9] = 0xffffffffffffffff;
        puVar3[10] = 0xffffffffffffffff;
        puVar3[0xb] = 0xffffffffffffffff;
        puVar3 = puVar3 + 0xe;
        uVar4 = uVar4 - 1;
      } while (uVar4 != 0);
    }
    if (DAT_140d8d4d0 == 0) {
      FUN_14029dca0("seLensFlareEffect::Init(): Can\'t allocate memory for LensFlareSource[]\n");
      _DAT_140d8dbb4 = 0;
    }
    local_48[2] = 0xb;
    local_48[3] = 0xf;
    local_48[0] = 0x2e736572616c662a;
    local_48[1] = 0x676663;
    _DAT_140d8d708 = 0;
    FUN_140041ee0(&DAT_140d8d6f0);
    FUN_14028f8e0(&DAT_140d8d6e8,&DAT_140d94d38);
    FUN_14028f490(&DAT_140d8d6e8);
    if (0xf < (ulonglong)local_48[3]) {
      if ((0xfff < local_48[3] + 1U) &&
         (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (DAT_140d8d6e8 < 1) {
      FUN_14029dca0("seLensFlareEffect::Init(): No lens flare config files found\n");
    }
    local_48[2] = 0xb;
    local_48[3] = 0xf;
    local_48[0] = 0x2e7374736f68672a;
    local_48[1] = 0x676663;
    _DAT_140d8d730 = 0;
    FUN_140041ee0(&DAT_140d8d718);
    FUN_14028f8e0(&DAT_140d8d710,&DAT_140d94d38);
    FUN_14028f490(&DAT_140d8d710);
    if (0xf < (ulonglong)local_48[3]) {
      if ((0xfff < local_48[3] + 1U) &&
         (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (DAT_140d8d710 < 1) {
      FUN_14029dca0("seLensFlareEffect::Init(): No ghosts config files found\n");
    }
    local_48[2] = 0xb;
    local_48[3] = 0xf;
    local_48[0] = 0x2e6f64756573702a;
    local_48[1] = 0x676663;
    _DAT_140d8d758 = 0;
    FUN_140041ee0(&DAT_140d8d740);
    FUN_14028f8e0(&DAT_140d8d738,&DAT_140d94d38);
    FUN_14028f490(&DAT_140d8d738);
    if (0xf < (ulonglong)local_48[3]) {
      if ((0xfff < local_48[3] + 1U) &&
         (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (DAT_140d8d738 < 1) {
      FUN_14029dca0("seLensFlareEffect::Init(): No pseudo lens flare config files found\n");
    }
    local_48[2] = 0xf;
    local_48[3] = 0xf;
    local_48[0] = 0x616c665f736e656c;
    local_48[1] = 0x6c736c672e6572;
    FUN_1402ccf50(&DAT_140d8d4d8,local_48);
    if (0xf < (ulonglong)local_48[3]) {
      if ((0xfff < local_48[3] + 1U) &&
         (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) goto LAB_14026a4d4;
      thunk_FUN_14014aa00();
    }
    local_48[2] = 0xf;
    local_48[3] = 0xf;
    local_48[0] = 0x616c665f736e656c;
    local_48[1] = 0x6c736c672e6572;
    FUN_1402ccf50(&DAT_140d8d5e0,local_48);
    if (0xf < (ulonglong)local_48[3]) {
      if ((0xfff < local_48[3] + 1U) &&
         (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) {
LAB_14026a4d4:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    FUN_14026c0b0(&DAT_140d8d4d0);
    FUN_14026c360(&DAT_140d8d4d0);
    FUN_14026c610(&DAT_140d8d4d0);
  }
  return;
}



/* 14026a530  FUN_14026a530  size=302 */

/* [analysis] engine; 302 bytes, 56 instrs, 0 branches; callers: 0, callees: 5 */

void FUN_14026a530(longlong param_1)

{
  FUN_140331260(param_1 + 0x788);
  FUN_14001b7b0(param_1 + 0x760);
  FUN_140331260(param_1 + 0x720);
  FUN_14001b7b0(param_1 + 0x6f8);
  FUN_14001b890(param_1 + 0x6b0);
  FUN_14001b7b0(param_1 + 0x690);
  FUN_14001b7b0(param_1 + 0x670);
  FUN_14001b890(param_1 + 0x580);
  FUN_14001b7b0(param_1 + 0x560);
  FUN_14001b7b0(param_1 + 0x540);
  FUN_14001b890(param_1 + 0x450);
  FUN_14001b7b0(param_1 + 0x430);
  FUN_14001b7b0(param_1 + 0x410);
  FUN_14001b7b0(param_1 + 0x330);
  FUN_14001b7b0(param_1 + 0x310);
  FUN_14001b7b0(param_1 + 0x2f0);
  FUN_14001b7b0(param_1 + 0x2d0);
  FUN_14001b7b0(param_1 + 0x2b0);
  FUN_14001b7b0(param_1 + 0x290);
  FUN_140041f40(param_1 + 0x270);
  FUN_140041f40(param_1 + 0x248);
  FUN_140041f40(param_1 + 0x220);
  FUN_1402d3150(param_1 + 0x110);
  FUN_1402d3150(param_1 + 8);
  return;
}



/* 14026a670  FUN_14026a670  size=755 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 755 bytes, 117 instrs, 0 branches; text: "LensFlareScale" "LensFlareBright"
   "PseudoFlareBright"; callers: 1, callees: 2 */

undefined8 * FUN_14026a670(void)

{
  FUN_1402d31c0(&DAT_140d8d4d8);
  FUN_1402d31c0(&DAT_140d8d5e0);
  _DAT_140d8d6f0 = 0;
  uRam0000000140d8d6f8 = 0;
  _DAT_140d8d700 = 0;
  DAT_140d8d6e8 = 0;
  _DAT_140d8d718 = 0;
  _DAT_140d8d720 = 0;
  uRam0000000140d8d728 = 0;
  DAT_140d8d710 = 0;
  _DAT_140d8d740 = 0;
  uRam0000000140d8d748 = 0;
  _DAT_140d8d750 = 0;
  DAT_140d8d738 = 0;
  uRam0000000140d8d768 = 0;
  _DAT_140d8d770 = 0;
  _DAT_140d8d778 = 0xf;
  _DAT_140d8d760 = 0;
  uRam0000000140d8d788 = 0;
  _DAT_140d8d790 = 0;
  _DAT_140d8d798 = 0xf;
  _DAT_140d8d780 = 0;
  uRam0000000140d8d7a8 = 0;
  _DAT_140d8d7b0 = 0;
  _DAT_140d8d7b8 = 0xf;
  _DAT_140d8d7a0 = 0;
  uRam0000000140d8d7c8 = 0;
  _DAT_140d8d7d0 = 0;
  _DAT_140d8d7d8 = 0xf;
  _DAT_140d8d7c0 = 0;
  uRam0000000140d8d7e8 = 0;
  _DAT_140d8d7f0 = 0;
  _DAT_140d8d7f8 = 0xf;
  _DAT_140d8d7e0 = 0;
  uRam0000000140d8d808 = 0;
  _DAT_140d8d810 = 0;
  _DAT_140d8d818 = 0xf;
  _DAT_140d8d800 = 0;
  FUN_1405a4a00(&DAT_140d8d820,"LensFlareScale",0x3f800000,0x3dcccccd,0x41200000,0x3c23d70a,0,0,0);
  FUN_1405a4a00(&DAT_140d8d950,"LensFlareBright",0x3f800000,0x3dcccccd,0x41200000,0x3c23d70a,0,0,0);
  FUN_1405a4a00(&DAT_140d8da80,"PseudoFlareBright",0x3f800000,0x3dcccccd,0x41200000,0x3c23d70a,0,0,0
               );
  uRam0000000140d8dbd0 = 0;
  DAT_140d8dbe0 = 0xf;
  _DAT_140d8dbb8 = 0;
  DAT_140d8dbd8 = 0;
  _DAT_140d8dbc8 = 0;
  _DAT_140d8dbc0 = 0xffffffffffffffff;
  _DAT_140d8dbe8 = 0;
  _DAT_140d8dbec = 0x40000000;
  _DAT_140d8dc04 = 0;
  _DAT_140d8dbf4 = 0;
  _DAT_140d8dc14 = 0;
  uRam0000000140d8dc38 = 0;
  DAT_140d8dc48 = 0xf;
  _DAT_140d8dc20 = 0;
  DAT_140d8dc40 = 0;
  _DAT_140d8dc30 = 0;
  _DAT_140d8dc28 = 0xffffffffffffffff;
  _DAT_140d8dc50 = 0;
  _DAT_140d8dc54 = 0x40000000;
  _DAT_140d8dc6c = 0;
  _DAT_140d8dc5c = 0;
  _DAT_140d8dc7c = 0;
  _DAT_140d8dbb4 = 0x80;
  DAT_140d8dbb0 = 0;
  DAT_140d8d4d0 = 0;
  return &DAT_140d8d4d0;
}



/* 14026a970  FUN_14026a970  size=70 */

/* [analysis] engine; 70 bytes, 20 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_14026a970(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  FUN_140331260();
  puVar1 = param_1 + 2;
  *param_1 = 0;
  param_1[4] = 0;
  if (0xf < (ulonglong)param_1[5]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  param_1[1] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 6) = 0;
  *(undefined4 *)((longlong)param_1 + 0x34) = 0x40000000;
  *(undefined4 *)(param_1 + 0xc) = 0;
  return;
}



/* 14026a9c0  FUN_14026a9c0  size=4186 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 4186 bytes, 946 instrs, 110 branches; api: FUN_14014aa00; text: "Flare"
   "ScaleAll" "Missing parameter %s (in the tag %s on line %d) " "Missing parameter %s (in the
   global section) " "Syntax error '%s' " "BrightAll"; callers: 2, callees: 21 */

undefined8 FUN_14026a9c0(longlong param_1,undefined8 param_2)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined8 ***pppuVar4;
  char cVar5;
  undefined8 uVar6;
  undefined8 ****ppppuVar7;
  short *psVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined8 ****ppppuVar11;
  uint uVar12;
  int iVar13;
  char *pcVar14;
  ulonglong uVar15;
  uint *puVar16;
  short *psVar17;
  ulonglong uVar18;
  short *psVar19;
  uint uVar20;
  uint uVar21;
  longlong lVar22;
  char cVar23;
  int iVar24;
  undefined8 *puVar25;
  short sVar26;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Db_00;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dc_00;
  undefined4 extraout_XMM0_Dd;
  undefined4 extraout_XMM0_Dd_00;
  undefined1 auStackY_598 [32];
  undefined8 local_568;
  undefined8 uStack_560;
  undefined8 local_558;
  undefined8 uStack_550;
  undefined8 local_548;
  undefined8 uStack_540;
  float local_538;
  float local_534;
  int local_530;
  undefined8 ****local_528;
  undefined8 ****local_520;
  short *local_518;
  undefined8 ***local_510;
  undefined8 uStack_508;
  undefined8 local_500;
  undefined8 uStack_4f8;
  ulonglong local_4f0;
  ulonglong uStack_4e8;
  undefined8 ****local_4e0;
  undefined8 uStack_4d8;
  ulonglong local_4d0;
  ulonglong uStack_4c8;
  longlong local_4b8 [3];
  int local_4a0;
  undefined8 local_470;
  int local_468;
  int local_464 [64];
  undefined4 local_364;
  int local_264;
  char local_164 [76];
  undefined8 local_118;
  byte local_110;
  byte local_10f;
  undefined8 local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 local_c8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 ****local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulonglong local_78;
  undefined8 local_70;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStackY_598;
  if (*(int *)(param_1 + 0x60) != 0) {
    FUN_140331260(param_1 + 0x38);
  }
  *(undefined4 *)(param_1 + 0x60) = 0;
  local_4b8[0] = 0;
  local_4b8[1] = 0;
  local_4b8[2] = 0;
  local_118 = 0;
  local_f0 = 0;
  uStack_e8 = 0;
  uStack_d8 = 0;
  local_d0 = 0;
  uVar18 = 0xf;
  local_c8 = 0xf;
  local_e0 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_98 = 0xf;
  local_b0 = 0;
  uStack_88 = 0;
  local_80 = 0;
  local_78 = 0xf;
  local_90 = (undefined8 ****)0x0;
  local_70 = 0;
  cVar5 = FUN_1402c7c70(local_4b8,param_2,0);
  if (cVar5 != '\0') {
    local_470 = 0;
    uVar20 = 0;
    local_464[0] = -1;
    local_364 = 0;
    local_264 = local_4a0;
    local_164[0] = '\x01';
    iVar24 = 0;
    pcVar14 = "Flare";
    cVar5 = 'F';
    do {
      cVar23 = cVar5;
      if (((local_110 & 1) == 0) && (cVar23 = cVar5 + ' ', 0x19 < (byte)(cVar5 + 0xbfU))) {
        cVar23 = cVar5;
      }
      iVar24 = iVar24 * 0x83 + (int)cVar23;
      pcVar14 = pcVar14 + 1;
      cVar5 = *pcVar14;
    } while (cVar5 != '\0');
    iVar10 = 0;
LAB_14026ab30:
    local_468 = 0;
    if ((int)uVar20 < local_4a0) {
      while ((*(int *)(local_4b8[0] + (longlong)(int)uVar20 * 0x28) != 1 ||
             (*(int *)(local_4b8[0] + 0x18 + (longlong)(int)uVar20 * 0x28) != iVar24))) {
        uVar20 = uVar20 + 1;
        local_470 = (ulonglong)uVar20;
        if (local_4a0 <= (int)uVar20) goto LAB_14026ab61;
      }
      uVar21 = uVar20 + 1;
      local_470 = (ulonglong)uVar21;
      if ((int)uVar21 < local_4a0) {
        uVar12 = uVar21;
        if (*(int *)(local_4b8[0] + (longlong)(int)uVar21 * 0x28) != 2) {
          uVar12 = uVar20 + 2;
          local_470 = (ulonglong)uVar12;
          if ((local_4a0 <= (int)uVar12) ||
             (*(int *)(local_4b8[0] + ((longlong)(int)uVar21 + 1) * 0x28) != 2)) goto LAB_14026ab61;
        }
        uVar20 = uVar12 + 1;
        local_470 = (ulonglong)uVar20;
        iVar13 = 1;
        local_468 = 1;
        if ((int)uVar20 < local_4a0) {
          do {
            iVar1 = *(int *)(local_4b8[0] + (longlong)(int)uVar20 * 0x28);
            if (iVar1 == 2) {
              iVar13 = iVar13 + 1;
LAB_14026abeb:
              local_468 = iVar13;
            }
            else if (iVar1 == 3) {
              iVar13 = iVar13 + -1;
              goto LAB_14026abeb;
            }
            if (iVar13 == 0) goto LAB_14026ac03;
            uVar20 = uVar20 + 1;
            local_470 = (ulonglong)uVar20;
            if (local_4a0 <= (int)uVar20) break;
          } while( true );
        }
      }
    }
LAB_14026ab61:
    *(int *)(param_1 + 0x60) = iVar10;
    if (iVar10 < 1) {
      *(undefined4 *)(param_1 + 0x60) = 0;
    }
    else {
      uVar15 = (ulonglong)(iVar10 * 4);
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar15;
      uVar6 = SUB168(ZEXT816(0x58) * auVar2,0);
      if (SUB168(ZEXT816(0x58) * auVar2,8) != 0) {
        uVar6 = 0xffffffffffffffff;
      }
      local_520 = (undefined8 ****)FUN_1400ca748(uVar6,&PTR_14062d8a0);
      if (local_520 == (undefined8 ****)0x0) {
        local_528 = (undefined8 ****)0x0;
      }
      else {
        local_528 = local_520;
        if (uVar15 != 0) {
          ppppuVar7 = local_520 + 1;
          do {
            ppppuVar7[-1] = (undefined8 ***)0x0;
            *ppppuVar7 = (undefined8 ***)0x0;
            ppppuVar7[1] = (undefined8 ***)0x0;
            ppppuVar7[2] = (undefined8 ***)0x0;
            ppppuVar7[3] = (undefined8 ***)0x0;
            ppppuVar7[4] = (undefined8 ***)0x0;
            ppppuVar7[5] = (undefined8 ***)0x0;
            ppppuVar7[6] = (undefined8 ***)0x0;
            ppppuVar7[7] = (undefined8 ***)0x0;
            ppppuVar7[8] = (undefined8 ***)0x0;
            ppppuVar7[9] = (undefined8 ***)0x0;
            ppppuVar7 = ppppuVar7 + 0xb;
            uVar15 = uVar15 - 1;
          } while (uVar15 != 0);
        }
      }
      ppppuVar7 = local_528;
      auVar3._8_8_ = 0;
      auVar3._0_8_ = (longlong)(*(int *)(param_1 + 0x60) * 5);
      uVar6 = SUB168(ZEXT816(2) * auVar3,0);
      if (SUB168(ZEXT816(2) * auVar3,8) != 0) {
        uVar6 = 0xffffffffffffffff;
      }
      psVar8 = (short *)FUN_1400ca748(uVar6,&PTR_14062d8a0);
      local_518 = psVar8;
      if ((ppppuVar7 != (undefined8 ****)0x0) && (psVar8 != (short *)0x0)) {
        *(undefined4 *)(param_1 + 0x5c) = 0xffff;
        local_530 = 0;
        local_534 = 1.0;
        local_538 = 1.0;
        local_558 = (undefined8 ***)0x0;
        uStack_550 = (undefined8 ***)0x0;
        local_548 = (undefined8 ***)0x0;
        uStack_540 = (undefined8 ***)0x0;
        local_510 = (undefined8 ***)0x0;
        uStack_508 = (undefined8 ***)0x0;
        local_568 = 0;
        uStack_560 = 0;
        local_470 = 0;
        local_464[0] = -1;
        local_364 = 0;
        local_264 = local_4a0;
        local_164[0] = '\x01';
        cVar5 = FUN_1402c53c0(local_4b8,"ScaleAll");
        if (cVar5 == '\0') {
          if ((local_10f & 1) != 0) {
            if (local_164[local_470._4_4_] == '\0') {
              FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","ScaleAll");
            }
            else {
              local_500 = (undefined8 *)CONCAT44(extraout_XMM0_Db,extraout_XMM0_Da);
              uStack_4f8 = CONCAT44(extraout_XMM0_Dd,extraout_XMM0_Dc);
              local_4f0 = 0;
              uStack_4e8 = 0xf;
              local_500 = (undefined8 *)((ulonglong)local_500 & 0xffffffffffffff00);
              iVar24 = local_464[local_470._4_4_];
              if ((-1 < iVar24) && (iVar24 < local_4a0)) {
                if (1 < iVar24) {
                  iVar24 = iVar24 + -1;
                }
                FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","ScaleAll",
                              *(undefined8 *)(local_4b8[0] + (longlong)iVar24 * 0x28 + 8));
              }
            }
          }
        }
        else {
          lVar22 = (longlong)(int)local_470;
          if ((int)local_470 < local_4a0) {
            local_470 = CONCAT44(local_470._4_4_,(int)local_470 + 1);
            if (*(int *)(local_4b8[0] + lVar22 * 0x28) == 7) {
              FUN_14002aa90(*(undefined8 *)(local_4b8[0] + 8 + lVar22 * 0x28),&DAT_14069165c,
                            &local_534);
            }
            else if ((local_110 & 2) == 0) {
              ppppuVar11 = &local_90;
              if (0xf < local_78) {
                ppppuVar11 = local_90;
              }
              FUN_14029ddb0(ppppuVar11,*(undefined4 *)(local_4b8[0] + 0x1c + lVar22 * 0x28),
                            "Syntax error \'%s\'\n");
            }
            else {
              FUN_14029dca0("Syntax error \'%s\'\n",
                            *(undefined8 *)(local_4b8[0] + 8 + lVar22 * 0x28));
            }
          }
        }
        cVar5 = FUN_1402c53c0(local_4b8,"BrightAll");
        if (cVar5 == '\0') {
          if ((local_10f & 1) != 0) {
            if (local_164[local_470._4_4_] == '\0') {
              FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","BrightAll");
            }
            else {
              uStack_4f8 = 0;
              local_4f0 = 0;
              uStack_4e8 = 0xf;
              local_500 = (undefined8 *)0x0;
              iVar24 = local_464[local_470._4_4_];
              if ((-1 < iVar24) && (iVar24 < local_4a0)) {
                if (1 < iVar24) {
                  iVar24 = iVar24 + -1;
                }
                FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","BrightAll",
                              *(undefined8 *)(local_4b8[0] + (longlong)iVar24 * 0x28 + 8));
              }
            }
          }
        }
        else {
          lVar22 = (longlong)(int)local_470;
          if ((int)local_470 < local_4a0) {
            local_470 = CONCAT44(local_470._4_4_,(int)local_470 + 1);
            if (*(int *)(local_4b8[0] + lVar22 * 0x28) == 7) {
              FUN_14002aa90(*(undefined8 *)(local_4b8[0] + 8 + lVar22 * 0x28),&DAT_14069165c,
                            &local_538);
            }
            else if ((local_110 & 2) == 0) {
              ppppuVar11 = &local_90;
              if (0xf < local_78) {
                ppppuVar11 = local_90;
              }
              FUN_14029ddb0(ppppuVar11,*(undefined4 *)(local_4b8[0] + 0x1c + lVar22 * 0x28),
                            "Syntax error \'%s\'\n");
            }
            else {
              FUN_14029dca0("Syntax error \'%s\'\n",
                            *(undefined8 *)(local_4b8[0] + 8 + lVar22 * 0x28));
            }
          }
        }
        uStack_4d8 = 0;
        local_4d0 = 0;
        uStack_4c8 = 0xf;
        local_4e0 = (undefined8 ****)0x0;
        cVar5 = FUN_1402c53c0(local_4b8,"Texture");
        if (cVar5 == '\0') {
          if ((local_10f & 1) != 0) {
            if (local_164[local_470._4_4_] == '\0') {
              FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","Texture");
              FUN_14029dca0(
                           "seBillboardEffect::ReadFlaresConfig(): Texture parameter is missing in the script"
                           );
              goto LAB_14026b19b;
            }
            local_500 = (undefined8 *)CONCAT44(extraout_XMM0_Db_00,extraout_XMM0_Da_00);
            uStack_4f8 = CONCAT44(extraout_XMM0_Dd_00,extraout_XMM0_Dc_00);
            local_4f0 = 0;
            uStack_4e8 = 0xf;
            local_500 = (undefined8 *)((ulonglong)local_500 & 0xffffffffffffff00);
            iVar24 = local_464[local_470._4_4_];
            if ((-1 < iVar24) && (iVar24 < local_4a0)) {
              if (1 < iVar24) {
                iVar24 = iVar24 + -1;
              }
              lVar22 = local_4b8[0] + (longlong)iVar24 * 0x28;
              FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","Texture",
                            *(undefined8 *)(lVar22 + 8),*(undefined4 *)(lVar22 + 0x1c));
            }
          }
LAB_14026b03d:
          FUN_14029dca0(
                       "seBillboardEffect::ReadFlaresConfig(): Texture parameter is missing in the script"
                       );
        }
        else {
          cVar5 = FUN_1402c8860(local_4b8,&local_4e0,1);
          if (cVar5 == '\0') goto LAB_14026b03d;
          FUN_1402e8840(param_1);
          lVar22 = DAT_140d94d48;
          if (0x7fffffffffffffffU - DAT_140d94d48 < local_4d0) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60();
          }
          puVar25 = &DAT_140d94d38;
          if (0xf < DAT_140d94d50) {
            puVar25 = DAT_140d94d38;
          }
          local_520 = &local_4e0;
          if (0xf < uStack_4c8) {
            local_520 = local_4e0;
          }
          local_500 = (undefined8 *)0x0;
          uStack_4f8 = 0;
          uVar15 = DAT_140d94d48 + local_4d0;
          puVar9 = &local_500;
          if (0xf < uVar15) {
            uVar18 = uVar15 | 0xf;
            if (uVar18 < 0x8000000000000000) {
              if (uVar18 < 0x16) {
                uVar18 = 0x16;
              }
            }
            else {
              uVar18 = 0x7fffffffffffffff;
            }
            puVar9 = (undefined8 *)FUN_14001ae20(uVar18 + 1);
            local_500 = puVar9;
          }
          local_4f0 = uVar15;
          uStack_4e8 = uVar18;
          FUN_1405f3b80(puVar9,puVar25,lVar22);
          FUN_1405f3b80(lVar22 + (longlong)puVar9,local_520);
          *(undefined1 *)((longlong)puVar9 + uVar15) = 0;
          FUN_14001b050(param_1 + 0x10,&local_500);
          if (0xf < uStack_4e8) {
            if ((0xfff < uStack_4e8 + 1) &&
               (0x1f < (ulonglong)((longlong)local_500 + (-8 - local_500[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          psVar8 = local_518;
          ppppuVar7 = local_528;
        }
LAB_14026b19b:
        ppppuVar11 = local_4e0;
        local_470 = 0;
        local_464[0] = -1;
        local_364 = 0;
        local_264 = local_4a0;
        local_164[0] = '\x01';
        cVar5 = FUN_1402c82d0(local_4b8,"Flare",0);
        if (cVar5 != '\0') {
          psVar19 = psVar8 + 3;
          psVar17 = psVar8 + 2;
          ppppuVar7 = ppppuVar7 + 0xf;
          iVar24 = local_530;
          do {
            FUN_1402c6f00(local_4b8,&local_510,3);
            lVar22 = (longlong)(int)local_470;
            if ((int)local_470 < local_4a0) {
              iVar10 = (int)local_470 + 1;
              local_470 = CONCAT44(local_470._4_4_,iVar10);
              if (*(int *)(local_4b8[0] + lVar22 * 0x28) == 7) {
                FUN_14002aa90(*(undefined8 *)(local_4b8[0] + 8 + lVar22 * 0x28),&DAT_14069165c,
                              &local_558);
                iVar10 = (int)local_470;
              }
              if (iVar10 < local_4a0) {
                local_470 = CONCAT44(local_470._4_4_,iVar10 + 1);
                iVar13 = iVar10 + 1;
                if (*(int *)(local_4b8[0] + (longlong)iVar10 * 0x28) == 7) {
                  FUN_14002aa90(*(undefined8 *)(local_4b8[0] + 8 + (longlong)iVar10 * 0x28),
                                &DAT_14069165c,(longlong)&local_558 + 4);
                  iVar13 = (int)local_470;
                }
                if (iVar13 < local_4a0) {
                  local_470 = CONCAT44(local_470._4_4_,iVar13 + 1);
                  iVar10 = iVar13 + 1;
                  if (*(int *)(local_4b8[0] + (longlong)iVar13 * 0x28) == 7) {
                    FUN_14002aa90(*(undefined8 *)(local_4b8[0] + 8 + (longlong)iVar13 * 0x28),
                                  &DAT_14069165c,&uStack_550);
                    iVar10 = (int)local_470;
                  }
                  if (iVar10 < local_4a0) {
                    local_470 = CONCAT44(local_470._4_4_,iVar10 + 1);
                    iVar13 = iVar10 + 1;
                    if (*(int *)(local_4b8[0] + (longlong)iVar10 * 0x28) == 7) {
                      FUN_14002aa90(*(undefined8 *)(local_4b8[0] + 8 + (longlong)iVar10 * 0x28),
                                    &DAT_14069165c,(longlong)&uStack_550 + 4);
                      iVar13 = (int)local_470;
                    }
                    if (iVar13 < local_4a0) {
                      local_470 = CONCAT44(local_470._4_4_,iVar13 + 1);
                      iVar10 = iVar13 + 1;
                      if (*(int *)(local_4b8[0] + (longlong)iVar13 * 0x28) == 7) {
                        FUN_14002aa90(*(undefined8 *)(local_4b8[0] + 8 + (longlong)iVar13 * 0x28),
                                      &DAT_14069165c,(longlong)&uStack_540 + 4);
                        iVar10 = (int)local_470;
                      }
                      if (iVar10 < local_4a0) {
                        local_470 = CONCAT44(local_470._4_4_,iVar10 + 1);
                        iVar13 = iVar10 + 1;
                        if (*(int *)(local_4b8[0] + (longlong)iVar10 * 0x28) == 7) {
                          FUN_14002aa90(*(undefined8 *)(local_4b8[0] + 8 + (longlong)iVar10 * 0x28),
                                        &DAT_14069165c,&uStack_540);
                          iVar13 = (int)local_470;
                        }
                        if (iVar13 < local_4a0) {
                          local_470 = CONCAT44(local_470._4_4_,iVar13 + 1);
                          iVar10 = iVar13 + 1;
                          if (*(int *)(local_4b8[0] + (longlong)iVar13 * 0x28) == 7) {
                            FUN_14002aa90(*(undefined8 *)
                                           (local_4b8[0] + 8 + (longlong)iVar13 * 0x28),
                                          &DAT_14069165c,&local_548);
                            iVar10 = (int)local_470;
                          }
                          if (iVar10 < local_4a0) {
                            local_470 = CONCAT44(local_470._4_4_,iVar10 + 1);
                            iVar13 = iVar10 + 1;
                            if (*(int *)(local_4b8[0] + (longlong)iVar10 * 0x28) == 7) {
                              FUN_14002aa90(*(undefined8 *)
                                             (local_4b8[0] + 8 + (longlong)iVar10 * 0x28),
                                            &DAT_14069165c,(longlong)&local_548 + 4);
                              iVar13 = (int)local_470;
                            }
                            if (iVar13 < local_4a0) {
                              local_470 = CONCAT44(local_470._4_4_,iVar13 + 1);
                              if (*(int *)(local_4b8[0] + (longlong)iVar13 * 0x28) == 7) {
                                FUN_14002aa90(*(undefined8 *)
                                               (local_4b8[0] + 8 + (longlong)iVar13 * 0x28),
                                              &DAT_14069165c,(longlong)&uStack_508 + 4);
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
            FUN_1402c6f00(local_4b8,&local_568,4);
            pppuVar4 = pppuRam00000001407ec7b8;
            local_558 = (undefined8 ***)
                        CONCAT44(local_558._4_4_ * local_538,(float)local_558 * local_538);
            uStack_550 = (undefined8 ***)
                         CONCAT44(uStack_550._4_4_ * local_534,(float)uStack_550 * local_534);
            local_548 = (undefined8 ***)
                        CONCAT44(local_548._4_4_ * 0.017453292,(float)local_548 * 0.017453292);
            uStack_540 = (undefined8 ***)CONCAT44(uStack_540._4_4_,1.0 - (float)uStack_540);
            ppppuVar7[-0xf] = _DAT_1407ec7b0;
            ppppuVar7[-0xe] = pppuVar4;
            ppppuVar7[-0xd] = local_558;
            ppppuVar7[-0xc] = uStack_550;
            ppppuVar7[-0xb] = local_548;
            ppppuVar7[-10] = uStack_540;
            ppppuVar7[-9] = local_510;
            ppppuVar7[-8] = uStack_508;
            *(float *)(ppppuVar7 + -7) = (float)local_568;
            *(float *)((longlong)ppppuVar7 + -0x34) = local_568._4_4_;
            *(float *)(ppppuVar7 + -6) = (float)uStack_560 + (float)local_568;
            *(float *)((longlong)ppppuVar7 + -0x2c) = uStack_560._4_4_ + local_568._4_4_;
            *(float *)(ppppuVar7 + -5) = DAT_1407ec7f0 * (float)uStack_560 + (float)local_568;
            *(float *)((longlong)ppppuVar7 + -0x24) =
                 DAT_1407ec7f4 * uStack_560._4_4_ + local_568._4_4_;
            sVar26 = (short)iVar24;
            *psVar8 = sVar26;
            pppuVar4 = pppuRam00000001407ec7c8;
            ppppuVar7[-4] = _DAT_1407ec7c0;
            ppppuVar7[-3] = pppuVar4;
            ppppuVar7[-2] = local_558;
            ppppuVar7[-1] = uStack_550;
            *ppppuVar7 = local_548;
            ppppuVar7[1] = uStack_540;
            ppppuVar7[2] = local_510;
            ppppuVar7[3] = uStack_508;
            *(float *)(ppppuVar7 + 4) = (float)local_568;
            *(float *)((longlong)ppppuVar7 + 0x24) = local_568._4_4_;
            *(float *)(ppppuVar7 + 5) = (float)uStack_560 + (float)local_568;
            *(float *)((longlong)ppppuVar7 + 0x2c) = uStack_560._4_4_ + local_568._4_4_;
            *(float *)(ppppuVar7 + 6) = DAT_1407ec800 * (float)uStack_560 + (float)local_568;
            *(float *)((longlong)ppppuVar7 + 0x34) =
                 DAT_1407ec804 * uStack_560._4_4_ + local_568._4_4_;
            psVar8[1] = sVar26 + 1;
            pppuVar4 = pppuRam00000001407ec7d8;
            ppppuVar7[7] = _DAT_1407ec7d0;
            ppppuVar7[8] = pppuVar4;
            ppppuVar7[9] = local_558;
            ppppuVar7[10] = uStack_550;
            ppppuVar7[0xb] = local_548;
            ppppuVar7[0xc] = uStack_540;
            ppppuVar7[0xd] = local_510;
            ppppuVar7[0xe] = uStack_508;
            *(float *)(ppppuVar7 + 0xf) = (float)local_568;
            *(float *)((longlong)ppppuVar7 + 0x7c) = local_568._4_4_;
            *(float *)(ppppuVar7 + 0x10) = (float)uStack_560 + (float)local_568;
            *(float *)((longlong)ppppuVar7 + 0x84) = uStack_560._4_4_ + local_568._4_4_;
            *(float *)(ppppuVar7 + 0x11) = DAT_1407ec810 * (float)uStack_560 + (float)local_568;
            *(float *)((longlong)ppppuVar7 + 0x8c) =
                 DAT_1407ec814 * uStack_560._4_4_ + local_568._4_4_;
            *psVar17 = sVar26 + 2;
            pppuVar4 = pppuRam00000001407ec7e8;
            ppppuVar7[0x12] = _DAT_1407ec7e0;
            ppppuVar7[0x13] = pppuVar4;
            ppppuVar7[0x14] = local_558;
            ppppuVar7[0x15] = uStack_550;
            ppppuVar7[0x16] = local_548;
            ppppuVar7[0x17] = uStack_540;
            ppppuVar7[0x18] = local_510;
            ppppuVar7[0x19] = uStack_508;
            *(float *)(ppppuVar7 + 0x1a) = (float)local_568;
            *(float *)((longlong)ppppuVar7 + 0xd4) = local_568._4_4_;
            *(float *)(ppppuVar7 + 0x1b) = (float)uStack_560 + (float)local_568;
            *(float *)((longlong)ppppuVar7 + 0xdc) = uStack_560._4_4_ + local_568._4_4_;
            *(float *)(ppppuVar7 + 0x1c) = DAT_1407ec820 * (float)uStack_560 + (float)local_568;
            *(float *)((longlong)ppppuVar7 + 0xe4) =
                 DAT_1407ec824 * uStack_560._4_4_ + local_568._4_4_;
            *psVar19 = sVar26 + 3;
            iVar24 = iVar24 + 4;
            psVar8[4] = *(short *)(param_1 + 0x5c);
            psVar17 = psVar17 + 5;
            psVar19 = psVar19 + 5;
            psVar8 = psVar8 + 5;
            ppppuVar7 = ppppuVar7 + 0x2c;
            cVar5 = FUN_1402c82d0(local_4b8,"Flare",0);
          } while (cVar5 != '\0');
          ppppuVar7 = local_528;
        }
        iVar24 = 0;
        *(int *)(param_1 + 0x4c) = *(int *)(param_1 + 0x60) * 4;
        *(int *)(param_1 + 0x50) = *(int *)(param_1 + 0x60) * 5;
        *(undefined4 *)(param_1 + 0x54) = 0x58;
        *(undefined4 *)(param_1 + 0x58) = 5;
        (*DAT_140801218)(1,param_1 + 0x38);
        (*DAT_1408011f8)(*(undefined4 *)(param_1 + 0x38));
        (*DAT_140802078)(1,param_1 + 0x3c);
        (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x3c));
        uVar20 = 0;
        puVar16 = &DAT_1406775b4;
        do {
          (*DAT_140802a38)(iVar24,puVar16[-1],*puVar16,(char)puVar16[1]);
          (*DAT_1408022a8)(iVar24);
          uVar21 = *puVar16;
          if (uVar21 < 0x8369) {
            if (uVar21 == 0x8368) goto switchD_14026b83c_caseD_1400;
            switch(uVar21) {
            case 0x1400:
            case 0x1401:
              goto switchD_14026b83c_caseD_1400;
            case 0x1402:
            case 0x1403:
            case 0x140b:
              iVar10 = 2;
              break;
            case 0x1404:
            case 0x1405:
            case 0x1406:
              iVar10 = 4;
              break;
            default:
              goto switchD_14026b83c_caseD_1407;
            case 0x140a:
              iVar10 = 8;
            }
          }
          else {
            if (uVar21 != 0x8d9f) {
switchD_14026b83c_caseD_1407:
              FUN_14029dca0("GetGLTypeSize(): Unknown GL type enum %i\n");
              iVar10 = 0;
              goto LAB_14026b870;
            }
switchD_14026b83c_caseD_1400:
            iVar10 = 1;
          }
LAB_14026b870:
          uVar20 = uVar20 + iVar10 * puVar16[-1];
          if ((uVar20 & 3) != 0) {
            FUN_14029dca0(
                         "DescribeGLVertexFormat(): Vertex attribute field alignment is not 4 bytes!\n"
                         );
          }
          iVar24 = iVar24 + 1;
          puVar16 = puVar16 + 3;
        } while (iVar24 < 6);
        if (uVar20 != 0x58) {
          FUN_14029dca0("DescribeGLVertexFormat(): vertexSize (%i) is not equal to the total length of the format descriptor (%i)\n"
                        ,0x58,uVar20);
        }
        (*DAT_140802000)(0x8892,*(int *)(param_1 + 0x4c) * 0x58,ppppuVar7,0x88e4);
        (*DAT_140802078)(1,param_1 + 0x40);
        (*DAT_140801fe0)(0x8893,*(undefined4 *)(param_1 + 0x40));
        (*DAT_140802000)(0x8893,(ulonglong)*(uint *)(param_1 + 0x50) * 2);
        thunk_FUN_14014aa00(ppppuVar7);
        thunk_FUN_14014aa00();
        uVar6 = 1;
        if (0xf < uStack_4c8) {
          ppppuVar7 = ppppuVar11;
          if ((0xfff < uStack_4c8 + 1) &&
             (ppppuVar7 = (undefined8 ****)ppppuVar11[-1],
             0x1f < (ulonglong)((longlong)ppppuVar11 + (-8 - (longlong)ppppuVar7)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00(ppppuVar7);
        }
        goto LAB_14026b978;
      }
      FUN_14029dca0("seLensFlareEffect::ReadConfigScript(): Can\'t allocate memory\n");
      *(undefined4 *)(param_1 + 0x60) = 0;
      thunk_FUN_14014aa00(ppppuVar7);
      thunk_FUN_14014aa00(psVar8);
    }
  }
  uVar6 = 0;
LAB_14026b978:
  FUN_1402c7bb0(local_4b8);
  FUN_14001b7b0(&local_90);
  FUN_14001b7b0(&local_b0);
  FUN_14001b7b0(&local_e0);
  FUN_14001b190(local_4b8);
  return uVar6;
LAB_14026ac03:
  iVar10 = iVar10 + 1;
  goto LAB_14026ab30;
}



/* 14026ba60  FUN_14026ba60  size=33 */

/* [analysis] engine; 33 bytes, 10 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14026ba60(longlong param_1)

{
  FUN_140331260(param_1 + 0x38);
  FUN_14001b7b0(param_1 + 0x10);
  return;
}



/* 14026baf0  FUN_14026baf0  size=1458 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1458 bytes, 393 instrs, 45 branches; api: FUN_1400a31f0, FUN_14014aa00,
   FUN_1400a35a0; text: " flares" " ghosts" " pseudo"; callers: 3, callees: 8 */

undefined8 FUN_14026baf0(longlong param_1,undefined8 param_2,int param_3,int param_4)

{
  char *pcVar1;
  ulonglong uVar2;
  int iVar3;
  longlong lVar4;
  undefined8 ****ppppuVar5;
  undefined8 ****ppppuVar6;
  char *pcVar7;
  ulonglong uVar8;
  int iVar9;
  undefined1 auStackY_d8 [32];
  undefined8 ****local_98;
  char *pcStack_90;
  char *local_88;
  ulonglong uStack_80;
  undefined8 ****local_78;
  char *pcStack_70;
  char *local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  pcStack_90 = (char *)0x0;
  local_88 = (char *)0x0;
  uStack_80 = 0xf;
  local_98 = (undefined8 ****)0x0;
  if (param_4 == 0) {
    lVar4 = *(longlong *)(param_1 + 0x220);
  }
  else if (param_4 == 1) {
    lVar4 = *(longlong *)(param_1 + 0x248);
  }
  else {
    lVar4 = *(longlong *)(param_1 + 0x270);
  }
  ppppuVar5 = (undefined8 ****)(lVar4 + 0x40 + (longlong)param_3 * 0x78);
  if (&local_98 != (undefined8 *****)ppppuVar5) {
    ppppuVar6 = ppppuVar5 + 2;
    if ((undefined8 ***)0xf < ppppuVar5[3]) {
      ppppuVar5 = (undefined8 ****)*ppppuVar5;
    }
    FUN_140019160(&local_98,ppppuVar5,*ppppuVar6);
  }
  local_78 = (undefined8 ****)0x14068eaf0;
  pcStack_70 = " ghosts";
  local_68 = " pseudo";
  iVar9 = -1;
  pcVar7 = (char *)0xffffffffffffffff;
  do {
    pcVar7 = pcVar7 + 1;
  } while (pcVar7[(longlong)(&local_78)[param_4]] != '\0');
  ppppuVar5 = &local_98;
  if (0xf < uStack_80) {
    ppppuVar5 = local_98;
  }
  if (pcVar7 == (char *)0x0) {
    pcVar7 = (char *)0xffffffffffffffff;
    if (local_88 != (char *)0xffffffffffffffff) {
      pcVar7 = local_88;
    }
    iVar3 = (int)pcVar7;
  }
  else if (local_88 < pcVar7) {
    iVar3 = -1;
  }
  else {
    lVar4 = -1;
    if ((longlong)local_88 - (longlong)pcVar7 != -1) {
      lVar4 = (longlong)local_88 - (longlong)pcVar7;
    }
    pcVar1 = (char *)thunk_FUN_1400a31f0(ppppuVar5,
                                         (char *)((longlong)ppppuVar5 + (longlong)(pcVar7 + lVar4)))
    ;
    iVar3 = -1;
    if (pcVar1 != (char *)((longlong)ppppuVar5 + (longlong)(pcVar7 + lVar4))) {
      iVar3 = (int)pcVar1 - (int)ppppuVar5;
    }
  }
  uVar8 = uStack_80;
  ppppuVar5 = local_98;
  if (iVar3 != -1) {
    local_78 = (undefined8 ****)0x0;
    pcStack_70 = (char *)0x0;
    pcVar7 = (char *)(longlong)iVar3;
    if (local_88 < (char *)(longlong)iVar3) {
      pcVar7 = local_88;
    }
    ppppuVar6 = &local_98;
    if (0xf < uStack_80) {
      ppppuVar6 = local_98;
    }
    if ((char *)0x7fffffffffffffff < pcVar7) goto LAB_14026c087;
    if (pcVar7 < (char *)0x10) {
      uStack_60 = 0xf;
      local_68 = pcVar7;
      FUN_1405f3b80(&local_78,ppppuVar6);
      *(char *)((longlong)&local_78 + (longlong)pcVar7) = '\0';
    }
    else {
      uVar8 = (ulonglong)pcVar7 | 0xf;
      if (uVar8 < 0x8000000000000000) {
        if (uVar8 < 0x16) {
          uVar8 = 0x16;
        }
      }
      else {
        uVar8 = 0x7fffffffffffffff;
      }
      ppppuVar5 = (undefined8 ****)FUN_14001ae20(uVar8 + 1);
      local_78 = ppppuVar5;
      local_68 = pcVar7;
      uStack_60 = uVar8;
      FUN_1405f3b80(ppppuVar5,ppppuVar6);
      *(char *)((longlong)ppppuVar5 + (longlong)pcVar7) = '\0';
      ppppuVar5 = local_98;
      uVar8 = uStack_80;
    }
    if (0xf < uVar8) {
      ppppuVar6 = ppppuVar5;
      if ((0xfff < uVar8 + 1) &&
         (ppppuVar6 = (undefined8 ****)ppppuVar5[-1],
         0x1f < (ulonglong)((longlong)ppppuVar5 + (-8 - (longlong)ppppuVar6)))) goto LAB_14026c08d;
      thunk_FUN_14014aa00(ppppuVar6);
    }
    local_98 = local_78;
    pcStack_90 = pcStack_70;
    local_88 = local_68;
    uStack_80 = uStack_60;
  }
  ppppuVar5 = &local_98;
  if (0xf < uStack_80) {
    ppppuVar5 = local_98;
  }
  if (local_88 == (char *)0x0) {
    iVar3 = -1;
  }
  else {
    pcVar7 = (char *)0xffffffffffffffff;
    if (local_88 + -1 != (char *)0xffffffffffffffff) {
      pcVar7 = local_88 + -1;
    }
    pcVar1 = (char *)thunk_FUN_1400a35a0(ppppuVar5,pcVar7 + 1 + (longlong)ppppuVar5);
    iVar3 = -1;
    if (pcVar1 != pcVar7 + 1 + (longlong)ppppuVar5) {
      iVar3 = (int)pcVar1 - (int)ppppuVar5;
    }
  }
  uVar8 = uStack_80;
  ppppuVar5 = local_98;
  if (iVar3 != -1) {
    pcVar7 = (char *)((longlong)iVar3 + 1);
    local_78 = (undefined8 ****)0x0;
    pcStack_70 = (char *)0x0;
    if (local_88 < pcVar7) goto LAB_14026c081;
    pcVar1 = local_88 + -1;
    if (local_88 + -(longlong)pcVar7 < local_88 + -1) {
      pcVar1 = local_88 + -(longlong)pcVar7;
    }
    ppppuVar6 = &local_98;
    if (0xf < uStack_80) {
      ppppuVar6 = local_98;
    }
    if ((char *)0x7fffffffffffffff < pcVar1) goto LAB_14026c087;
    if (pcVar1 < (char *)0x10) {
      uStack_60 = 0xf;
      local_68 = pcVar1;
      FUN_1405f3b80(&local_78,(char *)((longlong)ppppuVar6 + (longlong)pcVar7));
      *(char *)((longlong)&local_78 + (longlong)pcVar1) = '\0';
    }
    else {
      uVar8 = (ulonglong)pcVar1 | 0xf;
      if (uVar8 < 0x8000000000000000) {
        if (uVar8 < 0x16) {
          uVar8 = 0x16;
        }
      }
      else {
        uVar8 = 0x7fffffffffffffff;
      }
      ppppuVar5 = (undefined8 ****)FUN_14001ae20(uVar8 + 1);
      local_78 = ppppuVar5;
      local_68 = pcVar1;
      uStack_60 = uVar8;
      FUN_1405f3b80(ppppuVar5,(char *)((longlong)ppppuVar6 + (longlong)pcVar7));
      *(char *)((longlong)ppppuVar5 + (longlong)pcVar1) = '\0';
      ppppuVar5 = local_98;
      uVar8 = uStack_80;
    }
    if (0xf < uVar8) {
      ppppuVar6 = ppppuVar5;
      if ((0xfff < uVar8 + 1) &&
         (ppppuVar6 = (undefined8 ****)ppppuVar5[-1],
         0x1f < (ulonglong)((longlong)ppppuVar5 + (-8 - (longlong)ppppuVar6)))) goto LAB_14026c08d;
      thunk_FUN_14014aa00(ppppuVar6);
    }
    local_98 = local_78;
    pcStack_90 = pcStack_70;
    local_88 = local_68;
    uStack_80 = uStack_60;
  }
  ppppuVar5 = &local_98;
  if (0xf < uStack_80) {
    ppppuVar5 = local_98;
  }
  if (local_88 != (char *)0x0) {
    pcVar7 = (char *)0xffffffffffffffff;
    if (local_88 + -1 != (char *)0xffffffffffffffff) {
      pcVar7 = local_88 + -1;
    }
    pcVar1 = (char *)thunk_FUN_1400a35a0(ppppuVar5,pcVar7 + 1 + (longlong)ppppuVar5);
    iVar9 = -1;
    if (pcVar1 != pcVar7 + 1 + (longlong)ppppuVar5) {
      iVar9 = (int)pcVar1 - (int)ppppuVar5;
    }
  }
  uVar8 = uStack_80;
  ppppuVar5 = local_98;
  if (iVar9 != -1) {
    pcVar7 = (char *)((longlong)iVar9 + 1);
    local_78 = (undefined8 ****)0x0;
    pcStack_70 = (char *)0x0;
    if (local_88 < pcVar7) {
LAB_14026c081:
      pcStack_70 = (char *)0x0;
      local_78 = (undefined8 ****)0x0;
                    /* WARNING: Subroutine does not return */
      FUN_14001a020();
    }
    pcVar1 = local_88 + -1;
    if (local_88 + -(longlong)pcVar7 < local_88 + -1) {
      pcVar1 = local_88 + -(longlong)pcVar7;
    }
    ppppuVar6 = &local_98;
    if (0xf < uStack_80) {
      ppppuVar6 = local_98;
    }
    if ((char *)0x7fffffffffffffff < pcVar1) {
LAB_14026c087:
      pcStack_70 = (char *)0x0;
      local_78 = (undefined8 ****)0x0;
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (pcVar1 < (char *)0x10) {
      uStack_60 = 0xf;
      local_68 = pcVar1;
      FUN_1405f3b80(&local_78,(char *)((longlong)ppppuVar6 + (longlong)pcVar7));
      *(char *)((longlong)&local_78 + (longlong)pcVar1) = '\0';
    }
    else {
      uVar2 = (ulonglong)pcVar1 | 0xf;
      uVar8 = 0x7fffffffffffffff;
      if ((uVar2 < 0x8000000000000000) && (uVar8 = uVar2, uVar2 < 0x16)) {
        uVar8 = 0x16;
      }
      ppppuVar5 = (undefined8 ****)FUN_14001ae20(uVar8 + 1);
      local_78 = ppppuVar5;
      local_68 = pcVar1;
      uStack_60 = uVar8;
      FUN_1405f3b80(ppppuVar5,(char *)((longlong)ppppuVar6 + (longlong)pcVar7));
      *(char *)((longlong)ppppuVar5 + (longlong)pcVar1) = '\0';
      ppppuVar5 = local_98;
      uVar8 = uStack_80;
    }
    if (0xf < uVar8) {
      ppppuVar6 = ppppuVar5;
      if ((0xfff < uVar8 + 1) &&
         (ppppuVar6 = (undefined8 ****)ppppuVar5[-1],
         0x1f < (ulonglong)((longlong)ppppuVar5 + (-8 - (longlong)ppppuVar6)))) {
LAB_14026c08d:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(ppppuVar6);
    }
    local_98 = local_78;
    pcStack_90 = pcStack_70;
    local_88 = local_68;
    uStack_80 = uStack_60;
  }
  FUN_1402549e0(param_2,&local_98);
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) &&
       (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 14026c0b0  FUN_14026c0b0  size=674 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 674 bytes, 174 instrs, 17 branches; api: FUN_14014aa00; text: "
   flares.cfg"; callers: 2, callees: 9 */

undefined1 FUN_14026c0b0(longlong param_1)

{
  ulonglong uVar1;
  size_t _Size;
  longlong lVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 ****ppppuVar5;
  longlong *plVar6;
  undefined8 ****_Buf1;
  undefined8 ****ppppuVar7;
  ulonglong uVar8;
  undefined8 ****ppppuVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_70;
  longlong lStack_68;
  size_t local_60;
  ulonglong uStack_58;
  undefined8 ****local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  lVar2 = DAT_140d94d48;
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  plVar6 = (longlong *)(param_1 + 0x290);
  uVar10 = *(ulonglong *)(param_1 + 0x2a0);
  if (0x7fffffffffffffffU - DAT_140d94d48 < uVar10) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar11 = &DAT_140d94d38;
  if (0xf < DAT_140d94d50) {
    puVar11 = DAT_140d94d38;
  }
  if (0xf < *(ulonglong *)(param_1 + 0x2a8)) {
    plVar6 = (longlong *)*plVar6;
  }
  local_50 = (undefined8 ****)0x0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  uVar1 = DAT_140d94d48 + uVar10;
  uVar8 = 0xf;
  ppppuVar5 = &local_50;
  if (0xf < uVar1) {
    uVar8 = uVar1 | 0xf;
    if (uVar8 < 0x8000000000000000) {
      if (uVar8 < 0x16) {
        uVar8 = 0x16;
      }
    }
    else {
      uVar8 = 0x7fffffffffffffff;
    }
    ppppuVar5 = (undefined8 ****)FUN_14001ae20(uVar8 + 1);
    local_50 = ppppuVar5;
  }
  local_40 = uVar1;
  uStack_38 = uVar8;
  FUN_1405f3b80(ppppuVar5,puVar11,lVar2);
  FUN_1405f3b80(lVar2 + (longlong)ppppuVar5,plVar6,uVar10);
  *(undefined1 *)((longlong)ppppuVar5 + uVar1) = 0;
  plVar6 = (longlong *)FUN_14001a5f0(&local_50," flares.cfg");
  local_70 = (undefined8 ****)*plVar6;
  lStack_68 = plVar6[1];
  local_60 = plVar6[2];
  uStack_58 = plVar6[3];
  plVar6[2] = 0;
  plVar6[3] = 0xf;
  *(undefined1 *)plVar6 = 0;
  if (0xf < uStack_38) {
    if (0xfff < uStack_38 + 1) {
      if (0x1f < (ulonglong)((longlong)local_50 + (-8 - (longlong)local_50[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  uVar10 = uStack_58;
  ppppuVar9 = local_70;
  local_40 = 0;
  uStack_38 = 0xf;
  local_50 = (undefined8 ****)((ulonglong)local_50 & 0xffffffffffffff00);
  ppppuVar5 = (undefined8 ****)(param_1 + 0x2b0);
  ppppuVar7 = &local_70;
  if (0xf < uStack_58) {
    ppppuVar7 = local_70;
  }
  _Size = *(size_t *)(param_1 + 0x2c0);
  _Buf1 = ppppuVar5;
  if (0xf < *(ulonglong *)(param_1 + 0x2c8)) {
    _Buf1 = (undefined8 ****)*ppppuVar5;
  }
  if (_Size == local_60) {
    if (_Size != 0) {
      iVar4 = memcmp(_Buf1,ppppuVar7,_Size);
      if (iVar4 != 0) goto LAB_14026c286;
    }
    uVar3 = 0;
  }
  else {
LAB_14026c286:
    if ((undefined8 *****)ppppuVar5 != &local_70) {
      ppppuVar7 = &local_70;
      if (0xf < uVar10) {
        ppppuVar7 = ppppuVar9;
      }
      FUN_140019160(ppppuVar5,ppppuVar7);
    }
    uVar3 = FUN_14026a9c0(param_1 + 0x6e8,&local_70);
    ppppuVar9 = local_70;
    uVar10 = uStack_58;
  }
  if (0xf < uVar10) {
    ppppuVar5 = ppppuVar9;
    if (0xfff < uVar10 + 1) {
      ppppuVar5 = (undefined8 ****)ppppuVar9[-1];
      if (0x1f < (ulonglong)((longlong)ppppuVar9 + (-8 - (longlong)ppppuVar5))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(ppppuVar5);
  }
  return uVar3;
}



/* 14026c360  FUN_14026c360  size=674 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 674 bytes, 174 instrs, 17 branches; api: FUN_14014aa00; text: "
   ghosts.cfg"; callers: 2, callees: 9 */

undefined1 FUN_14026c360(longlong param_1)

{
  ulonglong uVar1;
  size_t _Size;
  longlong lVar2;
  undefined1 uVar3;
  int iVar4;
  undefined8 ****ppppuVar5;
  longlong *plVar6;
  undefined8 ****_Buf1;
  undefined8 ****ppppuVar7;
  ulonglong uVar8;
  undefined8 ****ppppuVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_70;
  longlong lStack_68;
  size_t local_60;
  ulonglong uStack_58;
  undefined8 ****local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  lVar2 = DAT_140d94d48;
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  plVar6 = (longlong *)(param_1 + 0x2d0);
  uVar10 = *(ulonglong *)(param_1 + 0x2e0);
  if (0x7fffffffffffffffU - DAT_140d94d48 < uVar10) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar11 = &DAT_140d94d38;
  if (0xf < DAT_140d94d50) {
    puVar11 = DAT_140d94d38;
  }
  if (0xf < *(ulonglong *)(param_1 + 0x2e8)) {
    plVar6 = (longlong *)*plVar6;
  }
  local_50 = (undefined8 ****)0x0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  uVar1 = DAT_140d94d48 + uVar10;
  uVar8 = 0xf;
  ppppuVar5 = &local_50;
  if (0xf < uVar1) {
    uVar8 = uVar1 | 0xf;
    if (uVar8 < 0x8000000000000000) {
      if (uVar8 < 0x16) {
        uVar8 = 0x16;
      }
    }
    else {
      uVar8 = 0x7fffffffffffffff;
    }
    ppppuVar5 = (undefined8 ****)FUN_14001ae20(uVar8 + 1);
    local_50 = ppppuVar5;
  }
  local_40 = uVar1;
  uStack_38 = uVar8;
  FUN_1405f3b80(ppppuVar5,puVar11,lVar2);
  FUN_1405f3b80(lVar2 + (longlong)ppppuVar5,plVar6,uVar10);
  *(undefined1 *)((longlong)ppppuVar5 + uVar1) = 0;
  plVar6 = (longlong *)FUN_14001a5f0(&local_50," ghosts.cfg");
  local_70 = (undefined8 ****)*plVar6;
  lStack_68 = plVar6[1];
  local_60 = plVar6[2];
  uStack_58 = plVar6[3];
  plVar6[2] = 0;
  plVar6[3] = 0xf;
  *(undefined1 *)plVar6 = 0;
  if (0xf < uStack_38) {
    if (0xfff < uStack_38 + 1) {
      if (0x1f < (ulonglong)((longlong)local_50 + (-8 - (longlong)local_50[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  uVar10 = uStack_58;
  ppppuVar9 = local_70;
  local_40 = 0;
  uStack_38 = 0xf;
  local_50 = (undefined8 ****)((ulonglong)local_50 & 0xffffffffffffff00);
  ppppuVar5 = (undefined8 ****)(param_1 + 0x2f0);
  ppppuVar7 = &local_70;
  if (0xf < uStack_58) {
    ppppuVar7 = local_70;
  }
  _Size = *(size_t *)(param_1 + 0x300);
  _Buf1 = ppppuVar5;
  if (0xf < *(ulonglong *)(param_1 + 0x308)) {
    _Buf1 = (undefined8 ****)*ppppuVar5;
  }
  if (_Size == local_60) {
    if (_Size != 0) {
      iVar4 = memcmp(_Buf1,ppppuVar7,_Size);
      if (iVar4 != 0) goto LAB_14026c536;
    }
    uVar3 = 0;
  }
  else {
LAB_14026c536:
    if ((undefined8 *****)ppppuVar5 != &local_70) {
      ppppuVar7 = &local_70;
      if (0xf < uVar10) {
        ppppuVar7 = ppppuVar9;
      }
      FUN_140019160(ppppuVar5,ppppuVar7);
    }
    uVar3 = FUN_14026a9c0(param_1 + 0x750,&local_70);
    ppppuVar9 = local_70;
    uVar10 = uStack_58;
  }
  if (0xf < uVar10) {
    ppppuVar5 = ppppuVar9;
    if (0xfff < uVar10 + 1) {
      ppppuVar5 = (undefined8 ****)ppppuVar9[-1];
      if (0x1f < (ulonglong)((longlong)ppppuVar9 + (-8 - (longlong)ppppuVar5))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(ppppuVar5);
  }
  return uVar3;
}



/* 14026c610  FUN_14026c610  size=6278 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00014026c8d5) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] media-codec-image; 6278 bytes, 1422 instrs, 217 branches; api: FUN_14014aa00,
   Ordinal_72 (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL), Ordinal_68 (ZLIBWAPI.DLL); text: "
   pseudo.cfg" "Loading script" "seScript::Load(): Can't allocate memory (%f bytes) to read the
   script ..." "LogMissingParameters" "Missing parameter %s (in the tag %s on line %d) " "Missing
   parameter %s (in the global section) "; callers: 2, callees: 28 */

undefined8 FUN_14026c610(longlong param_1)

{
  ulonglong uVar1;
  ulonglong uVar2;
  size_t _Size;
  char cVar3;
  int iVar4;
  undefined8 *******pppppppuVar5;
  longlong *plVar6;
  undefined8 *******pppppppuVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined8 *******_Buf1;
  char *pcVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined8 *******pppppppuVar13;
  undefined8 uVar14;
  size_t sVar15;
  bool bVar16;
  undefined1 auStackY_5b8 [32];
  char *local_578;
  longlong local_570;
  undefined8 *******local_568;
  undefined8 uStack_560;
  ulonglong local_558;
  ulonglong local_550;
  ulonglong local_548;
  FILE *local_538;
  undefined8 local_530;
  undefined8 local_528;
  undefined8 local_520;
  longlong local_518;
  longlong local_510;
  ulonglong local_508;
  undefined4 local_500;
  undefined8 *******local_4f8;
  undefined8 uStack_4f0;
  ulonglong local_4e8;
  ulonglong uStack_4e0;
  undefined8 *******local_4d8;
  longlong lStack_4d0;
  size_t local_4c8;
  ulonglong uStack_4c0;
  undefined8 *local_4b8;
  undefined8 *puStack_4b0;
  undefined8 *local_4a8;
  int local_4a0;
  undefined8 local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined4 uStack_480;
  undefined4 uStack_47c;
  undefined8 local_478;
  undefined8 local_470;
  int local_464 [64];
  undefined4 local_364;
  int local_264;
  char local_164 [64];
  int local_124;
  int local_120;
  char *local_118;
  byte local_110;
  byte local_10f;
  undefined4 local_10c;
  undefined4 local_108;
  undefined8 local_100;
  undefined8 local_f0;
  undefined8 uStack_e8;
  ulonglong local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  ulonglong local_c8;
  ulonglong local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulonglong local_98;
  undefined8 *******local_90;
  undefined8 uStack_88;
  ulonglong local_80;
  ulonglong local_78;
  undefined8 local_70;
  undefined1 local_68 [32];
  ulonglong local_48;
  
  lVar11 = DAT_140d94d48;
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_5b8;
  plVar6 = (longlong *)(param_1 + 0x310);
  uVar8 = *(ulonglong *)(param_1 + 800);
  local_570 = param_1;
  if (0x7fffffffffffffffU - DAT_140d94d48 < uVar8) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar9 = &DAT_140d94d38;
  if (0xf < DAT_140d94d50) {
    puVar9 = DAT_140d94d38;
  }
  if (0xf < *(ulonglong *)(param_1 + 0x328)) {
    plVar6 = (longlong *)*plVar6;
  }
  local_4f8 = (undefined8 *******)0x0;
  uStack_4f0 = 0;
  local_4e8 = 0;
  uStack_4e0 = 0;
  uVar1 = DAT_140d94d48 + uVar8;
  uVar12 = 0xf;
  pppppppuVar5 = &local_4f8;
  if (0xf < uVar1) {
    uVar12 = uVar1 | 0xf;
    if (uVar12 < 0x8000000000000000) {
      if (uVar12 < 0x16) {
        uVar12 = 0x16;
      }
    }
    else {
      uVar12 = 0x7fffffffffffffff;
    }
    pppppppuVar5 = (undefined8 *******)FUN_14001ae20(uVar12 + 1);
    local_4f8 = pppppppuVar5;
  }
  local_4e8 = uVar1;
  uStack_4e0 = uVar12;
  FUN_1405f3b80(pppppppuVar5,puVar9,lVar11);
  FUN_1405f3b80((longlong)pppppppuVar5 + lVar11,plVar6,uVar8);
  *(undefined1 *)((longlong)pppppppuVar5 + uVar1) = 0;
  plVar6 = (longlong *)FUN_14001a5f0(&local_4f8," pseudo.cfg");
  local_4d8 = (undefined8 *******)*plVar6;
  lStack_4d0 = plVar6[1];
  local_4c8 = plVar6[2];
  uStack_4c0 = plVar6[3];
  plVar6[2] = 0;
  plVar6[3] = 0xf;
  *(undefined1 *)plVar6 = 0;
  if (0xf < uStack_4e0) {
    if ((0xfff < uStack_4e0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_4f8 + (-8 - (longlong)local_4f8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar8 = uStack_4c0;
  sVar15 = local_4c8;
  pppppppuVar5 = local_4d8;
  local_4e8 = 0;
  uStack_4e0 = 0xf;
  local_4f8 = (undefined8 *******)((ulonglong)local_4f8 & 0xffffffffffffff00);
  pppppppuVar13 = (undefined8 *******)(local_570 + 0x330);
  pppppppuVar7 = &local_4d8;
  if (0xf < uStack_4c0) {
    pppppppuVar7 = local_4d8;
  }
  _Size = *(size_t *)(local_570 + 0x340);
  _Buf1 = pppppppuVar13;
  if (0xf < *(ulonglong *)(local_570 + 0x348)) {
    _Buf1 = (undefined8 *******)*pppppppuVar13;
  }
  if ((_Size == local_4c8) &&
     ((_Size == 0 || (iVar4 = memcmp(_Buf1,pppppppuVar7,_Size), iVar4 == 0)))) {
    uVar14 = 0;
    goto LAB_14026ce0d;
  }
  if ((undefined8 ********)pppppppuVar13 != &local_4d8) {
    pppppppuVar7 = &local_4d8;
    if (0xf < uVar8) {
      pppppppuVar7 = pppppppuVar5;
    }
    FUN_140019160(pppppppuVar13,pppppppuVar7,sVar15);
    sVar15 = local_4c8;
  }
  local_4b8 = (undefined8 *)0x0;
  puStack_4b0 = (undefined8 *)0x0;
  local_4a8 = (undefined8 *)0x0;
  local_f0 = 0;
  uStack_e8 = 0;
  uStack_d8 = 0;
  local_d0 = 0;
  local_c8 = 0xf;
  local_e0 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_98 = 0xf;
  local_b0 = 0;
  uStack_88 = 0;
  local_78 = 0xf;
  local_80 = 0;
  local_90 = (undefined8 *******)0x0;
  local_70 = 0;
  local_470 = (ulonglong)local_470._4_4_ << 0x20;
  local_464[0] = -1;
  local_364 = 0;
  local_264 = 0;
  local_164[0] = '\0';
  local_120 = 0;
  local_118 = (char *)0x0;
  local_100 = 0;
  local_110 = local_110 & 7;
  local_10f = local_10f & 0xe4 | 4;
  local_10c = 0;
  local_108 = 0xffffffff;
  if (sVar15 == 0) {
LAB_14026cc6d:
    uVar14 = 0;
  }
  else {
    uStack_560 = 0;
    local_558 = 0;
    local_550 = 0xf;
    local_568 = (undefined8 *******)0x0;
    local_548 = 0;
    local_538 = (FILE *)0x0;
    local_530 = DAT_140d946d8;
    local_528 = DAT_140d946d8;
    local_510 = 0;
    local_508 = 0x27ff;
    local_500 = 0xffffffff;
    local_520 = 0;
    local_518 = 0;
    cVar3 = FUN_1402974f0(&local_568,&local_4d8);
    uVar1 = local_78;
    uVar8 = local_558;
    if (cVar3 == '\0') {
      if (((int)local_548 != 0) && ((int)local_548 != 0)) {
        if (local_510 != 0) {
          thunk_FUN_14014aa00();
        }
        local_510 = 0;
        local_508 = local_508 & 0xffffffff;
        uVar8 = local_520 >> 0x20;
        local_520 = local_520 & 0xffffffff00000000;
        if ((int)local_548 == 2) {
          if ((local_518 != 0) &&
             (iVar4 = Ordinal_72(*(undefined8 *)
                                  (*(longlong *)(local_518 + 0x38) + (longlong)(int)uVar8 * 8)),
             iVar4 == 0)) {
            Ordinal_62(*(undefined8 *)
                        (*(longlong *)(local_518 + 0x38) + (longlong)local_520._4_4_ * 8));
          }
        }
        else if ((int)local_548 == 1) {
          FUN_1401405fc(local_538);
        }
        local_518 = 0;
        local_548 = local_548 & 0xffffffff00000000;
        local_538 = (FILE *)0x0;
      }
      if (0xf < local_550) {
        if ((0xfff < local_550 + 1) &&
           (0x1f < (ulonglong)((longlong)local_568 + (-8 - (longlong)local_568[-1]))))
        goto LAB_14026de3d;
        thunk_FUN_14014aa00();
      }
      goto LAB_14026cc6d;
    }
    pppppppuVar5 = &local_568;
    if (0xf < local_550) {
      pppppppuVar5 = local_568;
    }
    if (local_78 < local_558) {
      if (0x7fffffffffffffff < local_558) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      uVar12 = local_558 | 0xf;
      if (uVar12 < 0x8000000000000000) {
        if (0x7fffffffffffffff - (local_78 >> 1) < local_78) {
          uVar12 = 0x7fffffffffffffff;
        }
        else {
          uVar2 = local_78 + (local_78 >> 1);
          if (uVar12 < uVar2) {
            uVar12 = uVar2;
          }
        }
      }
      else {
        uVar12 = 0x7fffffffffffffff;
      }
      pppppppuVar7 = (undefined8 *******)FUN_14001ae20(uVar12 + 1);
      local_80 = uVar8;
      local_78 = uVar12;
      FUN_1405f3b80(pppppppuVar7,pppppppuVar5);
      *(undefined1 *)((longlong)pppppppuVar7 + uVar8) = 0;
      if (0xf < uVar1) {
        pppppppuVar5 = local_90;
        if ((0xfff < uVar1 + 1) &&
           (pppppppuVar5 = (undefined8 *******)local_90[-1],
           (undefined1 *)0x1f < (undefined1 *)((longlong)local_90 + (-8 - (longlong)pppppppuVar5))))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(pppppppuVar5);
      }
      local_90 = pppppppuVar7;
    }
    else {
      pppppppuVar7 = &local_90;
      if (0xf < local_78) {
        pppppppuVar7 = local_90;
      }
      local_80 = local_558;
      FUN_1405f3b80(pppppppuVar7,pppppppuVar5);
      *(undefined1 *)((longlong)pppppppuVar7 + uVar8) = 0;
    }
    local_70 = local_530;
    local_120 = FUN_140296dc0(&local_568);
    if (local_120 < 1) {
LAB_14026cba0:
      if (((int)local_548 != 0) && ((int)local_548 != 0)) {
        if (local_510 != 0) {
          thunk_FUN_14014aa00();
        }
        uVar8 = local_520 >> 0x20;
        local_520 = local_520 & 0xffffffff00000000;
        local_508 = local_508 & 0xffffffff;
        local_510 = 0;
        if ((int)local_548 == 2) {
          if ((local_518 != 0) &&
             (iVar4 = Ordinal_72(*(undefined8 *)
                                  (*(longlong *)(local_518 + 0x38) + (longlong)(int)uVar8 * 8)),
             iVar4 == 0)) {
            Ordinal_62(*(undefined8 *)
                        (*(longlong *)(local_518 + 0x38) + (longlong)local_520._4_4_ * 8));
          }
        }
        else if ((int)local_548 == 1) {
          FUN_1401405fc(local_538);
        }
        local_518 = 0;
        local_538 = (FILE *)0x0;
        local_548 = local_548 & 0xffffffff00000000;
      }
      if (0xf < local_550) {
        if (0xfff < local_550 + 1) {
          uVar8 = (longlong)local_568 + (-8 - (longlong)local_568[-1]);
joined_r0x00014026cc58:
          if (0x1f < uVar8) {
LAB_14026de3d:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
LAB_14026cc5e:
        thunk_FUN_14014aa00();
      }
      goto LAB_14026cc6d;
    }
    local_124 = (local_120 * 3) / 2;
    local_118 = (char *)FUN_1400ca748((longlong)local_124,&PTR_14062d8a0);
    if (local_118 == (char *)0x0) {
      FUN_14029dca0("seScript::Load(): Can\'t allocate memory (%f bytes) to read the script \"%s\"\n"
                    ,local_124);
      goto LAB_14026cba0;
    }
    uVar8 = (ulonglong)local_120;
    if ((int)local_548 == 0) {
LAB_14026dc30:
      pppppppuVar5 = &local_568;
      if (0xf < local_550) {
        pppppppuVar5 = local_568;
      }
      FUN_14029dca0("seScript::Load(): Error reading the script \"%s\"\n",pppppppuVar5);
      if ((int)local_548 != 0) {
        if (local_510 != 0) {
          thunk_FUN_14014aa00();
        }
        local_510 = 0;
        local_508 = local_508 & 0xffffffff;
        uVar8 = local_520 >> 0x20;
        local_520 = local_520 & 0xffffffff00000000;
        if ((int)local_548 == 2) {
          if ((local_518 != 0) &&
             (iVar4 = Ordinal_72(*(undefined8 *)
                                  (*(longlong *)(local_518 + 0x38) + (longlong)(int)uVar8 * 8)),
             iVar4 == 0)) {
            Ordinal_62(*(undefined8 *)
                        (*(longlong *)(local_518 + 0x38) + (longlong)local_520._4_4_ * 8));
          }
        }
        else if ((int)local_548 == 1) {
          FUN_1401405fc(local_538);
        }
        local_518 = 0;
        local_548 = local_548 & 0xffffffff00000000;
        local_538 = (FILE *)0x0;
      }
      local_80 = 0;
      pppppppuVar5 = &local_90;
      if (0xf < local_78) {
        pppppppuVar5 = local_90;
      }
      *(undefined1 *)pppppppuVar5 = 0;
      local_70 = 0;
      local_470 = local_470 & 0xffffffff00000000;
      local_464[0] = -1;
      local_364 = 0;
      local_264 = 0;
      local_164[0] = '\0';
      if (local_4b8 != puStack_4b0) {
        puStack_4b0 = local_4b8;
      }
      local_120 = 0;
      if (local_118 != (char *)0x0) {
        thunk_FUN_14014aa00();
      }
      local_118 = (char *)0x0;
      local_100 = 0;
      local_110 = local_110 & 7;
      local_10f = local_10f & 0xe4 | 4;
      local_10c = 0;
      local_108 = 0xffffffff;
      if (((int)local_548 != 0) && ((int)local_548 != 0)) {
        if (local_510 != 0) {
          thunk_FUN_14014aa00();
        }
        local_510 = 0;
        local_508 = local_508 & 0xffffffff;
        uVar8 = local_520 >> 0x20;
        local_520 = local_520 & 0xffffffff00000000;
        if ((int)local_548 == 2) {
          if ((local_518 != 0) &&
             (iVar4 = Ordinal_72(*(undefined8 *)
                                  (*(longlong *)(local_518 + 0x38) + (longlong)(int)uVar8 * 8)),
             iVar4 == 0)) {
            Ordinal_62(*(undefined8 *)
                        (*(longlong *)(local_518 + 0x38) + (longlong)local_520._4_4_ * 8));
          }
        }
        else if ((int)local_548 == 1) {
          FUN_1401405fc(local_538);
        }
        local_518 = 0;
        local_548 = local_548 & 0xffffffff00000000;
        local_538 = (FILE *)0x0;
      }
      if (local_550 < 0x10) goto LAB_14026cc6d;
      if (0xfff < local_550 + 1) {
        uVar8 = (longlong)local_568 + (-8 - (longlong)local_568[-1]);
        goto joined_r0x00014026cc58;
      }
      goto LAB_14026cc5e;
    }
    if ((int)local_548 == 2) {
      iVar4 = Ordinal_68(*(undefined8 *)
                          (*(longlong *)(local_518 + 0x38) + (longlong)local_520._4_4_ * 8));
      uVar8 = (ulonglong)(longlong)iVar4 / uVar8;
    }
    else {
      if ((int)local_548 != 1) goto LAB_14026dc30;
      uVar8 = fread(local_118,uVar8,1,local_538);
    }
    if (uVar8 != 1) goto LAB_14026dc30;
    if ((int)local_548 != 0) {
      if (local_510 != 0) {
        thunk_FUN_14014aa00();
      }
      local_510 = 0;
      local_508 = local_508 & 0xffffffff;
      uVar8 = local_520 >> 0x20;
      local_520 = local_520 & 0xffffffff00000000;
      if ((int)local_548 == 2) {
        if ((local_518 != 0) &&
           (iVar4 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_518 + 0x38) + (longlong)(int)uVar8 * 8)),
           iVar4 == 0)) {
          Ordinal_62(*(undefined8 *)
                      (*(longlong *)(local_518 + 0x38) + (longlong)local_520._4_4_ * 8));
        }
      }
      else if ((int)local_548 == 1) {
        FUN_1401405fc(local_538);
      }
      local_518 = 0;
      local_548 = local_548 & 0xffffffff00000000;
      local_538 = (FILE *)0x0;
    }
    local_118[local_120] = '\0';
    uStack_47c = 1;
    local_110 = local_110 & 0xf9 | 1;
    local_578 = local_118;
    iVar4 = 0;
    pcVar10 = local_118;
    do {
      if (*pcVar10 != pcVar10[(longlong)&DAT_14067779c - (longlong)local_118]) break;
      iVar4 = iVar4 + 1;
      pcVar10 = pcVar10 + 1;
    } while ((longlong)pcVar10 - (longlong)local_118 < 3);
    if (iVar4 == 3) {
      local_578 = local_118 + 3;
    }
    cVar3 = *local_578;
    while (cVar3 != '\0') {
      cVar3 = FUN_1402c5f80(&local_4b8,&local_578);
      if (cVar3 != '\0') {
        if (puStack_4b0 == local_4a8) {
          FUN_140048240(&local_4b8,puStack_4b0,&local_498);
        }
        else {
          *puStack_4b0 = local_498;
          puStack_4b0[1] = uStack_490;
          puStack_4b0[2] = local_488;
          puStack_4b0[3] = CONCAT44(uStack_47c,uStack_480);
          puStack_4b0[4] = local_478;
          puStack_4b0 = puStack_4b0 + 5;
        }
      }
      cVar3 = *local_578;
    }
    local_4a0 = (int)(((longlong)puStack_4b0 - (longlong)local_4b8) / 0x28);
    iVar4 = 0;
    if (0 < local_4a0) {
      do {
        FUN_1402c6370(&local_4b8,local_4b8 + (longlong)iVar4 * 5);
        iVar4 = iVar4 + 1;
      } while (iVar4 < local_4a0);
    }
    local_470 = 0;
    local_464[0] = -1;
    local_364 = 0;
    local_164[0] = '\x01';
    bVar16 = false;
    local_264 = local_4a0;
    cVar3 = FUN_1402c53c0(&local_4b8,"LogMissingParameters");
    if (cVar3 == '\0') {
      if ((local_10f & 1) != 0) {
        if (local_164[(int)local_470._4_4_] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","LogMissingParameters");
        }
        else {
          uStack_4f0 = 0;
          local_4e8 = 0;
          uStack_4e0 = 0xf;
          local_4f8 = (undefined8 *******)0x0;
          if ((-1 < local_464[(int)local_470._4_4_]) &&
             (local_464[(int)local_470._4_4_] < local_4a0)) {
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n",
                          "LogMissingParameters");
          }
        }
      }
    }
    else {
      lVar11 = (longlong)(int)local_470;
      if ((int)local_470 < local_4a0) {
        local_470 = CONCAT44(local_470._4_4_,(int)local_470 + 1);
        if (*(int *)(local_4b8 + lVar11 * 5) == 8) {
          if ((*(char *)local_4b8[lVar11 * 5 + 1] == 't') ||
             (*(char *)local_4b8[lVar11 * 5 + 1] == 'T')) {
            bVar16 = true;
          }
        }
        else if (*(int *)(local_4b8 + lVar11 * 5) == 7) {
          bVar16 = *(char *)local_4b8[lVar11 * 5 + 1] != '0';
        }
        else if ((local_110 & 2) == 0) {
          pppppppuVar5 = &local_90;
          if (0xf < local_78) {
            pppppppuVar5 = local_90;
          }
          FUN_14029ddb0(pppppppuVar5,*(undefined4 *)((longlong)local_4b8 + lVar11 * 0x28 + 0x1c));
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",local_4b8[lVar11 * 5 + 1]);
        }
      }
    }
    local_10f = local_10f & 0xfe | bVar16;
    local_470 = 0;
    local_464[0] = -1;
    local_364 = 0;
    local_264 = local_4a0;
    local_164[0] = '\x01';
    if (((int)local_548 != 0) && ((int)local_548 != 0)) {
      if (local_510 != 0) {
        thunk_FUN_14014aa00();
      }
      local_510 = 0;
      local_508 = local_508 & 0xffffffff;
      uVar8 = local_520 >> 0x20;
      local_520 = local_520 & 0xffffffff00000000;
      if ((int)local_548 == 2) {
        if ((local_518 != 0) &&
           (iVar4 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_518 + 0x38) + (longlong)(int)uVar8 * 8)),
           iVar4 == 0)) {
          Ordinal_62(*(undefined8 *)
                      (*(longlong *)(local_518 + 0x38) + (longlong)local_520._4_4_ * 8));
        }
      }
      else if ((int)local_548 == 1) {
        FUN_1401405fc(local_538);
      }
      local_518 = 0;
      local_548 = local_548 & 0xffffffff00000000;
      local_538 = (FILE *)0x0;
    }
    if (0xf < local_550) {
      if ((0xfff < local_550 + 1) &&
         (0x1f < (ulonglong)((longlong)local_568 + (-8 - (longlong)local_568[-1]))))
      goto LAB_14026de3d;
      thunk_FUN_14014aa00();
    }
    _DAT_140e65b80 = 0;
    _DAT_140e65ba0 = 0;
    puVar9 = &DAT_140e65b90;
    if (0xf < DAT_140e65ba8) {
      puVar9 = DAT_140e65b90;
    }
    *(undefined1 *)puVar9 = 0;
    _DAT_140e65b88 = 0xffffffffffffffff;
    _DAT_140e65bb0 = 0;
    _DAT_140e65bb4 = 0x40000000;
    _DAT_140e65b48 = 0;
    _DAT_140e65b68 = 0;
    puVar9 = &DAT_140e65b58;
    if (0xf < DAT_140e65b70) {
      puVar9 = DAT_140e65b58;
    }
    *(undefined1 *)puVar9 = 0;
    _DAT_140e65b50 = 0xffffffffffffffff;
    _DAT_140e65b78 = 0;
    _DAT_140e65b7c = 0x40000000;
    uStack_4f0 = 0;
    local_4e8 = 0;
    uStack_4e0 = 0xf;
    local_4f8 = (undefined8 *******)0x0;
    cVar3 = FUN_1402c53c0(&local_4b8,"RaysTexture");
    if (cVar3 == '\0') {
      cVar3 = FUN_1402c4fd0(&local_4b8,"RaysTexture");
    }
    else {
      cVar3 = FUN_1402c8860(&local_4b8,&local_4f8,1);
    }
    if (cVar3 != '\0') {
      if (0x7fffffffffffffffU - DAT_140d94d48 < local_4e8) goto LAB_14026de37;
      FUN_140019400(local_68);
      FUN_14001b050(&DAT_140e65b90,local_68);
      FUN_14001b7b0(local_68);
    }
    cVar3 = FUN_1402c53c0(&local_4b8,"DirtTexture");
    if (cVar3 == '\0') {
      cVar3 = FUN_1402c4fd0(&local_4b8,"DirtTexture");
    }
    else {
      cVar3 = FUN_1402c8860(&local_4b8,&local_4f8,1);
    }
    if (cVar3 != '\0') {
      if (0x7fffffffffffffffU - DAT_140d94d48 < local_4e8) {
LAB_14026de37:
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      FUN_140019400(local_68);
      FUN_14001b050(&DAT_140e65b58,local_68);
      FUN_14001b7b0(local_68);
    }
    cVar3 = FUN_1402c53c0(&local_4b8,"GhostsCount");
    if (cVar3 == '\0') {
      FUN_1402c4fd0(&local_4b8,"GhostsCount");
    }
    else {
      lVar11 = (longlong)(int)local_470;
      if ((int)local_470 < local_4a0) {
        local_470 = CONCAT44(local_470._4_4_,(int)local_470 + 1);
        if (*(int *)(local_4b8 + lVar11 * 5) == 7) {
          FUN_14002aa90(local_4b8[lVar11 * 5 + 1],&DAT_14069165c,&DAT_140e65b1c);
        }
        else if ((local_110 & 2) == 0) {
          pppppppuVar5 = &local_90;
          if (0xf < local_78) {
            pppppppuVar5 = local_90;
          }
          FUN_14029ddb0(pppppppuVar5,*(undefined4 *)((longlong)local_4b8 + lVar11 * 0x28 + 0x1c),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",local_4b8[lVar11 * 5 + 1]);
        }
      }
    }
    cVar3 = FUN_1402c53c0(&local_4b8,"GhostsBright");
    if (cVar3 == '\0') {
      FUN_1402c4fd0(&local_4b8,"GhostsBright");
    }
    else {
      lVar11 = (longlong)(int)local_470;
      if ((int)local_470 < local_4a0) {
        local_470 = CONCAT44(local_470._4_4_,(int)local_470 + 1);
        if (*(int *)(local_4b8 + lVar11 * 5) == 7) {
          FUN_14002aa90(local_4b8[lVar11 * 5 + 1],&DAT_14069165c,&DAT_140e65b20);
        }
        else if ((local_110 & 2) == 0) {
          pppppppuVar5 = &local_90;
          if (0xf < local_78) {
            pppppppuVar5 = local_90;
          }
          FUN_14029ddb0(pppppppuVar5,*(undefined4 *)((longlong)local_4b8 + lVar11 * 0x28 + 0x1c),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",local_4b8[lVar11 * 5 + 1]);
        }
      }
    }
    cVar3 = FUN_1402c53c0(&local_4b8,"GhostsDispersal");
    if (cVar3 == '\0') {
      FUN_1402c4fd0(&local_4b8,"GhostsDispersal");
    }
    else {
      lVar11 = (longlong)(int)local_470;
      if ((int)local_470 < local_4a0) {
        local_470 = CONCAT44(local_470._4_4_,(int)local_470 + 1);
        if (*(int *)(local_4b8 + lVar11 * 5) == 7) {
          FUN_14002aa90(local_4b8[lVar11 * 5 + 1],&DAT_14069165c,&DAT_140e65b24);
        }
        else if ((local_110 & 2) == 0) {
          pppppppuVar5 = &local_90;
          if (0xf < local_78) {
            pppppppuVar5 = local_90;
          }
          FUN_14029ddb0(pppppppuVar5,*(undefined4 *)((longlong)local_4b8 + lVar11 * 0x28 + 0x1c),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",local_4b8[lVar11 * 5 + 1]);
        }
      }
    }
    cVar3 = FUN_1402c53c0(&local_4b8,"GhostsBlur");
    if (cVar3 == '\0') {
      FUN_1402c4fd0(&local_4b8,"GhostsBlur");
    }
    else {
      lVar11 = (longlong)(int)local_470;
      if ((int)local_470 < local_4a0) {
        local_470 = CONCAT44(local_470._4_4_,(int)local_470 + 1);
        if (*(int *)(local_4b8 + lVar11 * 5) == 7) {
          FUN_14002aa90(local_4b8[lVar11 * 5 + 1],&DAT_14069165c,&DAT_140e65b28);
        }
        else if ((local_110 & 2) == 0) {
          pppppppuVar5 = &local_90;
          if (0xf < local_78) {
            pppppppuVar5 = local_90;
          }
          FUN_14029ddb0(pppppppuVar5,*(undefined4 *)((longlong)local_4b8 + lVar11 * 0x28 + 0x1c),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",local_4b8[lVar11 * 5 + 1]);
        }
      }
    }
    cVar3 = FUN_1402c53c0(&local_4b8,"HaloRadius");
    if (cVar3 == '\0') {
      FUN_1402c4fd0(&local_4b8,"HaloRadius");
    }
    else {
      lVar11 = (longlong)(int)local_470;
      if ((int)local_470 < local_4a0) {
        local_470 = CONCAT44(local_470._4_4_,(int)local_470 + 1);
        if (*(int *)(local_4b8 + lVar11 * 5) == 7) {
          FUN_14002aa90(local_4b8[lVar11 * 5 + 1],&DAT_14069165c,&DAT_140e65b30);
        }
        else if ((local_110 & 2) == 0) {
          pppppppuVar5 = &local_90;
          if (0xf < local_78) {
            pppppppuVar5 = local_90;
          }
          FUN_14029ddb0(pppppppuVar5,*(undefined4 *)((longlong)local_4b8 + lVar11 * 0x28 + 0x1c),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",local_4b8[lVar11 * 5 + 1]);
        }
      }
    }
    cVar3 = FUN_1402c53c0(&local_4b8,"HaloBright");
    if (cVar3 == '\0') {
      FUN_1402c4fd0(&local_4b8,"HaloBright");
    }
    else {
      lVar11 = (longlong)(int)local_470;
      if ((int)local_470 < local_4a0) {
        local_470 = CONCAT44(local_470._4_4_,(int)local_470 + 1);
        if (*(int *)(local_4b8 + lVar11 * 5) == 7) {
          FUN_14002aa90(local_4b8[lVar11 * 5 + 1],&DAT_14069165c,&DAT_140e65b2c);
        }
        else if ((local_110 & 2) == 0) {
          pppppppuVar5 = &local_90;
          if (0xf < local_78) {
            pppppppuVar5 = local_90;
          }
          FUN_14029ddb0(pppppppuVar5,*(undefined4 *)((longlong)local_4b8 + lVar11 * 0x28 + 0x1c),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",local_4b8[lVar11 * 5 + 1]);
        }
      }
    }
    cVar3 = FUN_1402c53c0(&local_4b8,"HaloBlur");
    if (cVar3 == '\0') {
      FUN_1402c4fd0(&local_4b8,"HaloBlur");
    }
    else {
      lVar11 = (longlong)(int)local_470;
      if ((int)local_470 < local_4a0) {
        local_470 = CONCAT44(local_470._4_4_,(int)local_470 + 1);
        if (*(int *)(local_4b8 + lVar11 * 5) == 7) {
          FUN_14002aa90(local_4b8[lVar11 * 5 + 1],&DAT_14069165c,&DAT_140e65b34);
        }
        else if ((local_110 & 2) == 0) {
          pppppppuVar5 = &local_90;
          if (0xf < local_78) {
            pppppppuVar5 = local_90;
          }
          FUN_14029ddb0(pppppppuVar5,*(undefined4 *)((longlong)local_4b8 + lVar11 * 0x28 + 0x1c),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",local_4b8[lVar11 * 5 + 1]);
        }
      }
    }
    cVar3 = FUN_1402c53c0(&local_4b8,"DirtBright");
    if (cVar3 == '\0') {
      FUN_1402c4fd0(&local_4b8,"DirtBright");
    }
    else {
      lVar11 = (longlong)(int)local_470;
      if ((int)local_470 < local_4a0) {
        local_470 = CONCAT44(local_470._4_4_,(int)local_470 + 1);
        if (*(int *)(local_4b8 + lVar11 * 5) == 7) {
          FUN_14002aa90(local_4b8[lVar11 * 5 + 1],&DAT_14069165c,&DAT_140e65b38);
        }
        else if ((local_110 & 2) == 0) {
          pppppppuVar5 = &local_90;
          if (0xf < local_78) {
            pppppppuVar5 = local_90;
          }
          FUN_14029ddb0(pppppppuVar5,*(undefined4 *)((longlong)local_4b8 + lVar11 * 0x28 + 0x1c),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",local_4b8[lVar11 * 5 + 1]);
        }
      }
    }
    cVar3 = FUN_1402c53c0(&local_4b8,"DirtDispersal");
    if (cVar3 == '\0') {
      FUN_1402c4fd0(&local_4b8,"DirtDispersal");
    }
    else {
      lVar11 = (longlong)(int)local_470;
      if ((int)local_470 < local_4a0) {
        local_470 = CONCAT44(local_470._4_4_,(int)local_470 + 1);
        if (*(int *)(local_4b8 + lVar11 * 5) == 7) {
          FUN_14002aa90(local_4b8[lVar11 * 5 + 1],&DAT_14069165c,&DAT_140e65b3c);
        }
        else if ((local_110 & 2) == 0) {
          pppppppuVar5 = &local_90;
          if (0xf < local_78) {
            pppppppuVar5 = local_90;
          }
          FUN_14029ddb0(pppppppuVar5,*(undefined4 *)((longlong)local_4b8 + lVar11 * 0x28 + 0x1c),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",local_4b8[lVar11 * 5 + 1]);
        }
      }
    }
    cVar3 = FUN_1402c53c0(&local_4b8,"Chromaticism");
    if (cVar3 == '\0') {
      FUN_1402c4fd0(&local_4b8,"Chromaticism");
    }
    else {
      lVar11 = (longlong)(int)local_470;
      if ((int)local_470 < local_4a0) {
        local_470 = CONCAT44(local_470._4_4_,(int)local_470 + 1);
        if (*(int *)(local_4b8 + lVar11 * 5) == 7) {
          FUN_14002aa90(local_4b8[lVar11 * 5 + 1],&DAT_14069165c,&DAT_140e65b40);
        }
        else if ((local_110 & 2) == 0) {
          pppppppuVar5 = &local_90;
          if (0xf < local_78) {
            pppppppuVar5 = local_90;
          }
          FUN_14029ddb0(pppppppuVar5,*(undefined4 *)((longlong)local_4b8 + lVar11 * 0x28 + 0x1c),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",local_4b8[lVar11 * 5 + 1]);
        }
      }
    }
    uVar14 = 1;
    if (0xf < uStack_4e0) {
      FUN_14001b750(&local_4f8,local_4f8);
    }
  }
  local_80 = 0;
  pppppppuVar5 = &local_90;
  if (0xf < local_78) {
    pppppppuVar5 = local_90;
  }
  *(undefined1 *)pppppppuVar5 = 0;
  local_70 = 0;
  local_470 = local_470 & 0xffffffff00000000;
  local_464[0] = -1;
  local_364 = 0;
  local_264 = 0;
  local_164[0] = '\0';
  if (local_4b8 != puStack_4b0) {
    puStack_4b0 = local_4b8;
  }
  local_120 = 0;
  if (local_118 != (char *)0x0) {
    thunk_FUN_14014aa00();
  }
  local_118 = (char *)0x0;
  local_100 = 0;
  local_110 = local_110 & 7;
  local_10f = local_10f & 0xe4 | 4;
  local_10c = 0;
  local_108 = 0xffffffff;
  if (0xf < local_78) {
    FUN_14001b750(&local_90,local_90);
  }
  local_80 = 0;
  local_78 = 0xf;
  local_90 = (undefined8 *******)((ulonglong)local_90 & 0xffffffffffffff00);
  if (0xf < local_98) {
    FUN_14001b750(&local_b0,local_b0);
  }
  local_a0 = 0;
  local_98 = 0xf;
  local_b0 = local_b0 & 0xffffffffffffff00;
  if (0xf < local_c8) {
    FUN_14001b750(&local_e0,local_e0);
  }
  local_d0 = 0;
  local_c8 = 0xf;
  local_e0 = local_e0 & 0xffffffffffffff00;
  if (local_4b8 != (undefined8 *)0x0) {
    FUN_14001b130((longlong)local_4a8 - (longlong)local_4b8,local_4b8);
    local_4b8 = (undefined8 *)0x0;
    puStack_4b0 = (undefined8 *)0x0;
    local_4a8 = (undefined8 *)0x0;
  }
  pppppppuVar5 = local_4d8;
  uVar8 = uStack_4c0;
LAB_14026ce0d:
  if (0xf < uVar8) {
    pppppppuVar7 = pppppppuVar5;
    if ((0xfff < uVar8 + 1) &&
       (pppppppuVar7 = (undefined8 *******)pppppppuVar5[-1],
       0x1f < (ulonglong)((longlong)pppppppuVar5 + (-8 - (longlong)pppppppuVar7)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pppppppuVar7);
  }
  return uVar14;
}



/* 14026dea0  FUN_14026dea0  size=177 */

/* [analysis] engine; 177 bytes, 44 instrs, 7 branches; callers: 0, callees: 3 */

void FUN_14026dea0(undefined8 param_1,undefined8 param_2,uint param_3,undefined4 param_4)

{
  longlong lVar1;
  uint uVar2;
  char cVar3;
  longlong lVar4;
  
  if ((-1 < (int)param_3) && (param_3 < DAT_140d8dc90)) {
    lVar4 = (longlong)(int)param_3 * 0x7e78;
    uVar2 = *(uint *)(lVar4 + 0x60 + DAT_140d8dca0);
    if (((uVar2 & 4) == 0) && ((uVar2 & 0x7ffffff) != 0)) {
      *(undefined4 *)(lVar4 + DAT_140d8dca0 + 0x50) = DAT_140855110;
    }
    lVar1 = lVar4 + DAT_140d8dca0;
    if (lVar1 != 0) {
      if ((*(uint *)(lVar1 + 0x60) & 0x7ffffff) == 0) {
        FUN_14026dfc0(lVar4,lVar1);
      }
      cVar3 = FUN_1405d2f90(lVar1 + 0x58);
      if (cVar3 != '\0') {
        FUN_1402b3020(lVar1,param_2,param_4);
      }
    }
  }
  return;
}



/* 14026df60  FUN_14026df60  size=76 */

/* [analysis] engine; 76 bytes, 20 instrs, 4 branches; callers: 1, callees: 0 */

longlong FUN_14026df60(undefined8 param_1,uint param_2)

{
  uint uVar1;
  longlong lVar2;
  
  if (((int)param_2 < 0) || (DAT_140d8dc90 <= param_2)) {
    return 0;
  }
  lVar2 = (longlong)(int)param_2 * 0x7e78;
  uVar1 = *(uint *)(lVar2 + 0x60 + DAT_140d8dca0);
  if (((uVar1 & 4) == 0) && ((uVar1 & 0x7ffffff) != 0)) {
    *(undefined4 *)(lVar2 + DAT_140d8dca0 + 0x50) = DAT_140855110;
  }
  return DAT_140d8dca0 + lVar2;
}



/* 14026dfc0  FUN_14026dfc0  size=209 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 209 bytes, 44 instrs, 3 branches; callers: 4, callees: 4 */

undefined8 FUN_14026dfc0(undefined8 param_1,longlong param_2)

{
  char cVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 auStack_1b8 [32];
  undefined1 local_198 [128];
  longlong local_118;
  undefined1 local_80 [32];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1b8;
  *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xf8000008;
  *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) | 8;
  *(undefined4 *)(param_2 + 0x50) = DAT_140855110;
  lVar2 = param_2;
  FUN_1405d2920(local_198);
  local_118 = lVar2;
  cVar1 = FUN_1405d2a80(&DAT_141a07500,0x15,local_198);
  if (cVar1 == '\0') {
    if (*(longlong *)(param_2 + 0x58) != 0) {
      (*DAT_140800db8)();
      *(undefined8 *)(param_2 + 0x58) = 0;
    }
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) & 0xc8000000;
    *(uint *)(param_2 + 0x60) = *(uint *)(param_2 + 0x60) | 0x8000000;
    *(byte *)(param_2 + 100) = *(byte *)(param_2 + 100) & 0xfe;
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  FUN_14001b7b0(local_40);
  FUN_14001b7b0(local_60);
  FUN_14001b7b0(local_80);
  return uVar3;
}



/* 14026e0a0  FUN_14026e0a0  size=2044 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 2044 bytes, 445 instrs, 49 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL), FUN_14014aa00; text: "Creating nebula model
   "%s" " "Re-creating nebula model "%s" " "NebulaModel" "Size RAM = %1.3fMB "
   "seNebulaModelCache::LoadModel(): Error loading nebula model "%s" "; callers: 1, callees: 19 */

ulonglong FUN_14026e0a0(undefined8 param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  ulonglong extraout_RAX;
  ulonglong uVar6;
  undefined8 ****ppppuVar7;
  longlong *plVar8;
  longlong lVar9;
  longlong lVar10;
  char *pcVar11;
  undefined4 uVar12;
  byte bVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 *puVar16;
  bool bVar17;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStackY_a48 [32];
  longlong *local_a18;
  undefined8 ****local_a10;
  longlong lStack_a08;
  longlong local_a00;
  ulonglong uStack_9f8;
  undefined8 ****local_9f0;
  undefined8 uStack_9e8;
  ulonglong local_9e0;
  ulonglong uStack_9d8;
  longlong local_9c8;
  longlong lStack_9c0;
  longlong local_9b8;
  int local_9b0;
  undefined8 local_980;
  int local_974 [64];
  undefined4 local_874;
  int local_774;
  undefined1 local_674;
  undefined4 local_630;
  longlong local_628;
  byte local_620;
  byte local_61f;
  undefined4 local_61c;
  undefined4 local_618;
  undefined8 local_610;
  undefined8 local_600;
  undefined8 uStack_5f8;
  ulonglong local_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  ulonglong local_5d8;
  ulonglong local_5c0;
  undefined8 uStack_5b8;
  undefined8 local_5b0;
  ulonglong local_5a8;
  undefined8 ****local_5a0;
  undefined8 uStack_598;
  undefined8 local_590;
  ulonglong local_588;
  longlong local_580;
  undefined1 local_578 [1328];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_a48;
  plVar2 = *(longlong **)(param_2 + 0x80);
  *(undefined4 *)(plVar2 + 10) = DAT_140855110;
  lVar9 = DAT_140d94a68;
  if (DAT_140d8dc90 <= DAT_140d8dc94) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    DAT_140e63068 = DAT_140e63068 | 0x20;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    uVar6 = extraout_RAX;
    if (plVar2[0xb] != 0) {
      uVar6 = (*DAT_140800db8)();
      plVar2[0xb] = 0;
    }
    *(uint *)(plVar2 + 0xc) = *(uint *)(plVar2 + 0xc) & 0xc8000000;
    *(uint *)(plVar2 + 0xc) = *(uint *)(plVar2 + 0xc) | 0x8000000;
    *(byte *)((longlong)plVar2 + 100) = *(byte *)((longlong)plVar2 + 100) & 0xfe;
    return uVar6 & 0xffffffffffffff00;
  }
  uVar6 = plVar2[2];
  if (0x7fffffffffffffffU - DAT_140d94a68 < uVar6) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar16 = &DAT_140d94a58;
  if (0xf < DAT_140d94a70) {
    puVar16 = DAT_140d94a58;
  }
  local_a18 = plVar2;
  if (0xf < (ulonglong)plVar2[3]) {
    local_a18 = (longlong *)*plVar2;
  }
  local_9f0 = (undefined8 ****)0x0;
  uStack_9e8 = 0;
  local_9e0 = 0;
  uStack_9d8 = 0;
  uVar15 = DAT_140d94a68 + uVar6;
  uVar14 = 0xf;
  ppppuVar7 = &local_9f0;
  if (0xf < uVar15) {
    uVar14 = uVar15 | 0xf;
    if (uVar14 < 0x8000000000000000) {
      if (uVar14 < 0x16) {
        uVar14 = 0x16;
      }
    }
    else {
      uVar14 = 0x7fffffffffffffff;
    }
    ppppuVar7 = (undefined8 ****)FUN_14001ae20(uVar14 + 1);
    local_9f0 = ppppuVar7;
  }
  local_9e0 = uVar15;
  uStack_9d8 = uVar14;
  FUN_1405f3b80(ppppuVar7,puVar16,lVar9);
  FUN_1405f3b80(lVar9 + (longlong)ppppuVar7,local_a18,uVar6);
  *(undefined1 *)((longlong)ppppuVar7 + uVar15) = 0;
  plVar8 = (longlong *)FUN_14001a5f0(&local_9f0,&DAT_14068e6ec);
  local_a10 = (undefined8 ****)*plVar8;
  lStack_a08 = plVar8[1];
  local_a00 = plVar8[2];
  uStack_9f8 = plVar8[3];
  plVar8[2] = 0;
  plVar8[3] = 0xf;
  *(undefined1 *)plVar8 = 0;
  if (0xf < uStack_9d8) {
    if ((0xfff < uStack_9d8 + 1) &&
       (0x1f < (ulonglong)((longlong)local_9f0 + (-8 - (longlong)local_9f0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_9e0 = 0;
  uStack_9d8 = 0xf;
  local_9f0 = (undefined8 ****)((ulonglong)local_9f0 & 0xffffffffffffff00);
  lVar9 = FUN_140295bd0(0,&local_a10);
  lVar10 = FUN_140295bd0(extraout_XMM0_Qa,plVar2 + 0xfc9);
  bVar17 = lVar9 == DAT_140d946d8;
  if (((bVar17) || (lVar9 <= lVar10)) || (cVar3 = FUN_1402b24a0(plVar2,&local_a10), cVar3 == '\0'))
  {
    if ((!bVar17) || (pcVar11 = "Creating nebula model \"%s\"\n", lVar9 <= lVar10)) {
      pcVar11 = "Re-creating nebula model \"%s\"\n";
    }
    ppppuVar7 = &local_a10;
    if (0xf < uStack_9f8) {
      ppppuVar7 = local_a10;
    }
    FUN_14029dec0(pcVar11,ppppuVar7);
    local_9c8 = 0;
    lStack_9c0 = 0;
    local_9b8 = 0;
    local_628 = 0;
    local_600 = 0;
    uStack_5f8 = 0;
    uStack_5e8 = 0;
    local_5e0 = 0;
    local_5d8 = 0xf;
    local_5f0 = 0;
    uStack_5b8 = 0;
    local_5b0 = 0;
    local_5a8 = 0xf;
    local_5c0 = 0;
    uStack_598 = 0;
    local_590 = 0;
    local_588 = 0xf;
    local_5a0 = (undefined8 ****)0x0;
    local_580 = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140d8dd00);
    cVar4 = FUN_1402c7c70(&local_9c8,plVar2 + 0xfc9,0);
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140d8dd00);
    cVar3 = '\0';
    if (cVar4 != '\0') {
      local_980 = 0;
      local_974[0] = -1;
      local_874 = 0;
      local_774 = local_9b0;
      local_674 = 1;
      plVar8 = plVar2;
      if (0xf < (ulonglong)plVar2[3]) {
        plVar8 = (longlong *)*plVar2;
      }
      FUN_1402c82d0(&local_9c8,"NebulaModel",plVar8);
      FUN_1402dbb60(local_578);
      FUN_1402dbda0(local_578);
      plVar2[0xfcd] = local_580;
      iVar1 = local_974[local_980._4_4_];
      if ((iVar1 < 0) || (local_9b0 <= iVar1)) {
        uVar12 = 0;
      }
      else {
        uVar12 = *(undefined4 *)(local_9c8 + 0x1c + (longlong)iVar1 * 0x28);
      }
      *(undefined4 *)(plVar2 + 0xfce) = uVar12;
      cVar3 = FUN_1402dc0c0(local_578,&local_9c8);
      if (((cVar3 == '\0') || (cVar3 = FUN_1402b1360(plVar2,local_578), cVar3 == '\0')) ||
         (cVar3 = FUN_1402b1e30(plVar2,&local_a10), cVar3 == '\0')) {
        cVar3 = '\0';
      }
      else {
        cVar3 = '\x01';
      }
      FUN_1402dbd10(local_578);
    }
    local_590 = 0;
    ppppuVar7 = &local_5a0;
    if (0xf < local_588) {
      ppppuVar7 = local_5a0;
    }
    *(undefined1 *)ppppuVar7 = 0;
    local_580 = 0;
    local_980 = local_980 & 0xffffffff00000000;
    local_974[0] = -1;
    local_874 = 0;
    local_774 = 0;
    local_674 = 0;
    if (local_9c8 != lStack_9c0) {
      lStack_9c0 = local_9c8;
    }
    local_630 = 0;
    if (local_628 != 0) {
      thunk_FUN_14014aa00();
    }
    local_628 = 0;
    local_610 = 0;
    local_620 = local_620 & 7;
    local_61f = local_61f & 0xe4 | 4;
    local_61c = 0;
    local_618 = 0xffffffff;
    if (0xf < local_588) {
      if ((0xfff < local_588 + 1) &&
         ((undefined1 *)0x1f < (undefined1 *)((longlong)local_5a0 + (-8 - (longlong)local_5a0[-1])))
         ) goto LAB_14026e88b;
      thunk_FUN_14014aa00();
    }
    local_590 = 0;
    local_588 = 0xf;
    local_5a0 = (undefined8 ****)((ulonglong)local_5a0 & 0xffffffffffffff00);
    if (0xf < local_5a8) {
      if ((0xfff < local_5a8 + 1) && (0x1f < (local_5c0 - *(longlong *)(local_5c0 - 8)) - 8))
      goto LAB_14026e88b;
      thunk_FUN_14014aa00();
    }
    local_5b0 = 0;
    local_5a8 = 0xf;
    local_5c0 = local_5c0 & 0xffffffffffffff00;
    if (0xf < local_5d8) {
      if ((0xfff < local_5d8 + 1) && (0x1f < (local_5f0 - *(longlong *)(local_5f0 - 8)) - 8))
      goto LAB_14026e88b;
      thunk_FUN_14014aa00();
    }
    local_5e0 = 0;
    local_5d8 = 0xf;
    local_5f0 = local_5f0 & 0xffffffffffffff00;
    if (local_9c8 != 0) {
      lVar9 = local_9c8;
      if ((0xfff < (ulonglong)(((local_9b8 - local_9c8) / 0x28) * 0x28)) &&
         (lVar9 = *(longlong *)(local_9c8 + -8), 0x1f < (local_9c8 - lVar9) - 8U)) {
LAB_14026e88b:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(lVar9);
    }
  }
  if (DAT_140807ed4 != '\0') {
    FUN_14029dec0("Size RAM = %1.3fMB\n",(double)((float)(int)plVar2[0xd] * 9.536743e-07));
  }
  if (cVar3 == '\0') {
    ppppuVar7 = &local_a10;
    if (0xf < uStack_9f8) {
      ppppuVar7 = local_a10;
    }
    FUN_14029dca0("seNebulaModelCache::LoadModel(): Error loading nebula model \"%s\"\n",ppppuVar7);
    uVar5 = *(uint *)(plVar2 + 0xc) & 0xf8000004 | 4;
    bVar13 = 0;
  }
  else {
    uVar15 = (ulonglong)*(uint *)(plVar2 + 0xd);
    uVar6 = (ulonglong)*(uint *)((longlong)plVar2 + 0x6c);
    if ((*(uint *)((longlong)plVar2 + 0x6c) != 0) || (*(uint *)(plVar2 + 0xd) != 0)) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140d8dcd8);
      DAT_140d8dcb8 = DAT_140d8dcb8 + uVar6;
      DAT_140d8dcb0 = DAT_140d8dcb0 + uVar15;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140d8dcd8);
      if ((uVar6 != 0) || (uVar15 != 0)) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
        DAT_140e62fd8 = DAT_140e62fd8 + uVar6;
        DAT_140e63028 = DAT_140e63028 + uVar15;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
      }
    }
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140d8dcd8);
    DAT_140d8dc94 = DAT_140d8dc94 + 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140d8dcd8);
    FUN_1405d2430(plVar2 + 0xb);
    *(uint *)(plVar2 + 0xc) = *(uint *)(plVar2 + 0xc) & 0xffffff63;
    *(byte *)((longlong)plVar2 + 100) = *(byte *)((longlong)plVar2 + 100) & 0xfe;
    bVar13 = 1;
    uVar5 = *(uint *)(plVar2 + 0xc) | 1;
  }
  *(uint *)(plVar2 + 0xc) = uVar5;
  if (0xf < uStack_9f8) {
    if ((0xfff < uStack_9f8 + 1) &&
       (0x1f < (ulonglong)((longlong)local_a10 + (-8 - (longlong)local_a10[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return (ulonglong)bVar13;
}



/* 14026e8b0  FUN_14026e8b0  size=1839 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 1839 bytes, 401 instrs, 37 branches; api: FUN_14014aa00,
   EnterCriticalSection (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: "Re-creating
   nebula model "%s" " "seNebulaModelCache::RecreateModel(): Can't load model script(s) "
   "NebulaModel"; callers: 1, callees: 23 */

ulonglong FUN_14026e8b0(undefined8 param_1,longlong param_2)

{
  uint *puVar1;
  ulonglong uVar2;
  short sVar3;
  int iVar4;
  char cVar5;
  uint uVar6;
  ulonglong uVar7;
  undefined8 ****ppppuVar8;
  longlong *plVar9;
  undefined4 uVar10;
  byte bVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  longlong lVar15;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStackY_a48 [32];
  undefined8 *local_a18;
  undefined8 ****local_a10;
  undefined8 uStack_a08;
  ulonglong local_a00;
  ulonglong uStack_9f8;
  undefined8 ****local_9f0;
  longlong lStack_9e8;
  longlong local_9e0;
  ulonglong uStack_9d8;
  longlong local_9c8;
  longlong lStack_9c0;
  longlong local_9b8;
  int local_9b0;
  undefined8 local_980;
  int local_974 [64];
  undefined4 local_874;
  int local_774;
  undefined1 local_674;
  undefined4 local_630;
  longlong local_628;
  byte local_620;
  byte local_61f;
  undefined4 local_61c;
  undefined4 local_618;
  undefined8 local_610;
  undefined8 local_600;
  undefined8 uStack_5f8;
  ulonglong local_5f0;
  undefined8 uStack_5e8;
  undefined8 local_5e0;
  ulonglong local_5d8;
  ulonglong local_5c0;
  undefined8 uStack_5b8;
  undefined8 local_5b0;
  ulonglong local_5a8;
  undefined8 ****local_5a0;
  undefined8 uStack_598;
  undefined8 local_590;
  ulonglong local_588;
  undefined8 local_580;
  undefined1 local_578 [32];
  undefined1 local_558 [32];
  undefined1 local_538 [32];
  undefined1 local_518 [152];
  undefined1 local_480 [32];
  undefined1 local_460 [32];
  undefined1 local_440 [192];
  undefined1 local_380 [32];
  undefined1 local_360 [792];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_a48;
  sVar3 = *(short *)(param_2 + 0x40);
  if (0x3fff < sVar3) {
    uVar7 = FUN_14048b7b0(0x4000,(int)sVar3);
    return uVar7;
  }
  puVar13 = (undefined8 *)((longlong)sVar3 * 0x7e78 + DAT_140d8dca0);
  *(undefined4 *)(puVar13 + 10) = DAT_140855110;
  lVar15 = DAT_140d94a68;
  uVar7 = puVar13[2];
  if (0x7fffffffffffffffU - DAT_140d94a68 < uVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar14 = &DAT_140d94a58;
  if (0xf < DAT_140d94a70) {
    puVar14 = DAT_140d94a58;
  }
  local_a18 = puVar13;
  if (0xf < (ulonglong)puVar13[3]) {
    local_a18 = (undefined8 *)*puVar13;
  }
  local_a10 = (undefined8 ****)0x0;
  uStack_a08 = 0;
  local_a00 = 0;
  uStack_9f8 = 0;
  uVar2 = DAT_140d94a68 + uVar7;
  uVar12 = 0xf;
  ppppuVar8 = &local_a10;
  if (0xf < uVar2) {
    uVar12 = uVar2 | 0xf;
    if (uVar12 < 0x8000000000000000) {
      if (uVar12 < 0x16) {
        uVar12 = 0x16;
      }
    }
    else {
      uVar12 = 0x7fffffffffffffff;
    }
    ppppuVar8 = (undefined8 ****)FUN_14001ae20(uVar12 + 1);
    local_a10 = ppppuVar8;
  }
  local_a00 = uVar2;
  uStack_9f8 = uVar12;
  FUN_1405f3b80(ppppuVar8,puVar14,lVar15);
  FUN_1405f3b80(lVar15 + (longlong)ppppuVar8,local_a18,uVar7);
  *(undefined1 *)((longlong)ppppuVar8 + uVar2) = 0;
  plVar9 = (longlong *)FUN_14001a5f0(&local_a10,&DAT_14068e6ec);
  local_9f0 = (undefined8 ****)*plVar9;
  lStack_9e8 = plVar9[1];
  local_9e0 = plVar9[2];
  uStack_9d8 = plVar9[3];
  plVar9[2] = 0;
  plVar9[3] = 0xf;
  *(undefined1 *)plVar9 = 0;
  if (0xf < uStack_9f8) {
    if ((0xfff < uStack_9f8 + 1) &&
       (0x1f < (ulonglong)((longlong)local_a10 + (-8 - (longlong)local_a10[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_a00 = 0;
  uStack_9f8 = 0xf;
  local_a10 = (undefined8 ****)((ulonglong)local_a10 & 0xffffffffffffff00);
  ppppuVar8 = &local_9f0;
  if (0xf < uStack_9d8) {
    ppppuVar8 = local_9f0;
  }
  FUN_14029dec0("Re-creating nebula model \"%s\"\n",ppppuVar8);
  FUN_14018e510();
  local_9c8 = 0;
  lStack_9c0 = 0;
  local_9b8 = 0;
  local_628 = 0;
  local_600 = 0;
  uStack_5f8 = 0;
  uStack_5e8 = 0;
  local_5e0 = 0;
  local_5d8 = 0xf;
  local_5f0 = 0;
  uStack_5b8 = 0;
  local_5b0 = 0;
  local_5a8 = 0xf;
  local_5c0 = 0;
  uStack_598 = 0;
  local_590 = 0;
  local_588 = 0xf;
  local_5a0 = (undefined8 ****)0x0;
  local_580 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140d8dd00);
  cVar5 = FUN_1402c7c70(&local_9c8,puVar13 + 0xfc9,0);
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140d8dd00);
  if (cVar5 == '\0') {
    FUN_14029dca0("seNebulaModelCache::RecreateModel(): Can\'t load model script(s)\n");
    bVar11 = 0;
  }
  else {
    local_980 = 0;
    local_974[0] = -1;
    local_874 = 0;
    local_774 = local_9b0;
    local_674 = 1;
    puVar14 = puVar13;
    if (0xf < (ulonglong)puVar13[3]) {
      puVar14 = (undefined8 *)*puVar13;
    }
    FUN_1402c82d0(&local_9c8,"NebulaModel",puVar14);
    FUN_1402dbb60(local_578);
    FUN_1402dbda0(local_578);
    puVar13[0xfcd] = local_580;
    iVar4 = local_974[local_980._4_4_];
    if ((iVar4 < 0) || (local_9b0 <= iVar4)) {
      uVar10 = 0;
    }
    else {
      uVar10 = *(undefined4 *)(local_9c8 + 0x1c + (longlong)iVar4 * 0x28);
    }
    *(undefined4 *)(puVar13 + 0xfce) = uVar10;
    cVar5 = FUN_1402dc0c0(local_578,&local_9c8);
    if (cVar5 == '\0') {
LAB_14026ec75:
      bVar11 = 0;
      uVar6 = *(uint *)(puVar13 + 0xc) & 0xf8000004 | 4;
    }
    else {
      FUN_14026f400(extraout_XMM0_Qa,*(undefined4 *)((longlong)puVar13 + 0x6c),
                    *(undefined4 *)(puVar13 + 0xd));
      FUN_1402b1200(puVar13);
      *(uint *)(puVar13 + 0xc) = *(uint *)(puVar13 + 0xc) & 0xf8000008;
      *(uint *)(puVar13 + 0xc) = *(uint *)(puVar13 + 0xc) | 8;
      cVar5 = FUN_1402b1360(puVar13,local_578);
      if ((cVar5 == '\0') || (cVar5 = FUN_1402b1e30(puVar13,&local_9f0), cVar5 == '\0'))
      goto LAB_14026ec75;
      FUN_1405d2430(puVar13 + 0xb);
      puVar1 = (uint *)(puVar13 + 0xc);
      *puVar1 = *puVar1 & 0xffffff63;
      *(byte *)((longlong)puVar13 + 100) = *(byte *)((longlong)puVar13 + 100) & 0xfe;
      bVar11 = 1;
      uVar6 = *puVar1 | 1;
    }
    *(uint *)(puVar13 + 0xc) = uVar6;
    FUN_14001b7b0(local_360);
    FUN_14001b7b0(local_380);
    _eh_vector_destructor_iterator_(local_440,0x20,6,thunk_FUN_14001b7b0);
    FUN_14001b7b0(local_460);
    FUN_14001b7b0(local_480);
    FUN_14001b7b0(local_518);
    FUN_14001b7b0(local_538);
    FUN_14001b890(local_558);
    FUN_14001b7b0(local_578);
  }
  local_590 = 0;
  ppppuVar8 = &local_5a0;
  if (0xf < local_588) {
    ppppuVar8 = local_5a0;
  }
  *(undefined1 *)ppppuVar8 = 0;
  local_580 = 0;
  local_980 = local_980 & 0xffffffff00000000;
  local_974[0] = -1;
  local_874 = 0;
  local_774 = 0;
  local_674 = 0;
  if (local_9c8 != lStack_9c0) {
    lStack_9c0 = local_9c8;
  }
  local_630 = 0;
  if (local_628 != 0) {
    thunk_FUN_14014aa00();
  }
  local_628 = 0;
  local_610 = 0;
  local_620 = local_620 & 7;
  local_61f = local_61f & 0xe4 | 4;
  local_61c = 0;
  local_618 = 0xffffffff;
  if (0xf < local_588) {
    if ((0xfff < local_588 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_5a0 + (-8 - (longlong)local_5a0[-1]))))
    goto LAB_14026efce;
    thunk_FUN_14014aa00();
  }
  local_590 = 0;
  local_588 = 0xf;
  local_5a0 = (undefined8 ****)((ulonglong)local_5a0 & 0xffffffffffffff00);
  if (0xf < local_5a8) {
    if ((0xfff < local_5a8 + 1) && (0x1f < (local_5c0 - *(longlong *)(local_5c0 - 8)) - 8))
    goto LAB_14026efce;
    thunk_FUN_14014aa00();
  }
  local_5b0 = 0;
  local_5a8 = 0xf;
  local_5c0 = local_5c0 & 0xffffffffffffff00;
  if (0xf < local_5d8) {
    if ((0xfff < local_5d8 + 1) && (0x1f < (local_5f0 - *(longlong *)(local_5f0 - 8)) - 8))
    goto LAB_14026efce;
    thunk_FUN_14014aa00();
  }
  local_5e0 = 0;
  local_5d8 = 0xf;
  local_5f0 = local_5f0 & 0xffffffffffffff00;
  if (local_9c8 != 0) {
    lVar15 = local_9c8;
    if ((0xfff < (ulonglong)(((local_9b8 - local_9c8) / 0x28) * 0x28)) &&
       (lVar15 = *(longlong *)(local_9c8 + -8), 0x1f < (local_9c8 - lVar15) - 8U)) {
LAB_14026efce:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar15);
    local_9c8 = 0;
    lStack_9c0 = 0;
    local_9b8 = 0;
  }
  if (0xf < uStack_9d8) {
    if ((0xfff < uStack_9d8 + 1) &&
       (0x1f < (ulonglong)((longlong)local_9f0 + (-8 - (longlong)local_9f0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return (ulonglong)bVar11;
}



/* 14026eff0  FUN_14026eff0  size=123 */

/* [analysis] engine; 123 bytes, 30 instrs, 4 branches; callers: 0, callees: 3 */

void FUN_14026eff0(void)

{
  undefined8 *puVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = 0;
  uVar2 = 0;
  if (DAT_140d8dc90 != 0) {
    do {
      FUN_14026f0f0();
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_140d8dc90);
  }
  puVar1 = &DAT_140d94a58;
  if (0xf < DAT_140d94a70) {
    puVar1 = DAT_140d94a58;
  }
  FUN_140295ae0(puVar1);
  if (DAT_140d8dc90 != 0) {
    do {
      FUN_14026dfc0();
      uVar3 = uVar3 + 1;
    } while (uVar3 < DAT_140d8dc90);
  }
  return;
}



/* 14026f0f0  FUN_14026f0f0  size=190 */

/* [analysis] win32-platform; 190 bytes, 44 instrs, 4 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: "Deleting nebula model "%s" "
   "seNebulaModelCache::DeleteModel"; callers: 3, callees: 4 */

undefined8 FUN_14026f0f0(undefined8 param_1,uint param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  if (((int)param_2 < 0) || (DAT_140d8dc90 <= param_2)) {
    return 1;
  }
  puVar2 = (undefined8 *)((longlong)(int)param_2 * 0x7e78 + DAT_140d8dca0);
  if ((*(uint *)(puVar2 + 0xc) & 7) == 0) {
    return 2;
  }
  *(uint *)(puVar2 + 0xc) = *(uint *)(puVar2 + 0xc) & 0xf8000010 | 0x10;
  puVar1 = puVar2;
  if (0xf < (ulonglong)puVar2[3]) {
    puVar1 = (undefined8 *)*puVar2;
  }
  FUN_14029dec0("Deleting nebula model \"%s\"\n",puVar1);
  FUN_14026f400();
  FUN_1402b1200(puVar2);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140d8dcd8);
  DAT_140d8dc94 = DAT_140d8dc94 + -1;
  LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140d8dcd8);
  FUN_14030fb00(L"seNebulaModelCache::DeleteModel");
  return 0;
}



/* 14026f250  FUN_14026f250  size=195 */

/* [analysis] engine; 195 bytes, 45 instrs, 3 branches; callers: 3, callees: 0 */

int FUN_14026f250(longlong param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  
  if (*(char *)(param_1 + 0x40) == '\0') {
    uVar1 = *(uint *)(param_1 + 0x98 + (longlong)param_2 * 4);
    if (0 < (int)uVar1) {
      iVar2 = *(int *)(param_1 + 0xa8);
      uVar3 = (*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f) *
              0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar3;
      return *(int *)(*(longlong *)(param_1 + 0xb0) +
                     (longlong)(int)(uVar3 % uVar1 + param_2 * iVar2) * 4);
    }
  }
  else {
    uVar1 = *(uint *)(param_1 + 0xb8 + (longlong)param_2 * 4);
    if (0 < (int)uVar1) {
      iVar2 = *(int *)(param_1 + 200);
      uVar3 = (*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f) *
              0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar3;
      return *(int *)(*(longlong *)(param_1 + 0xd0) +
                     (longlong)(int)(uVar3 % uVar1 + param_2 * iVar2) * 4) + 0x4000;
    }
  }
  return -1;
}



/* 14026f330  FUN_14026f330  size=188 */

/* [analysis] engine; 188 bytes, 44 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_14026f330(void)

{
  __uint64 *p_Var1;
  uint uVar2;
  
  uVar2 = 0;
  if (DAT_140d8dc90 != 0) {
    do {
      FUN_1402b1200((void *)((longlong)(int)uVar2 * 0x7e78 + (longlong)DAT_140d8dca0));
      uVar2 = uVar2 + 1;
    } while (uVar2 < DAT_140d8dc90);
  }
  if (DAT_140d8dca0 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)DAT_140d8dca0 + -8);
    _eh_vector_destructor_iterator_(DAT_140d8dca0,0x7e78,*p_Var1,FUN_14003e970);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x7e78 + 8);
    DAT_140d8dca0 = (void *)0x0;
  }
  if (DAT_140d8dd40 != 0) {
    thunk_FUN_14014aa00();
    DAT_140d8dd40 = 0;
  }
  DAT_140d8dd38 = 0;
  if (DAT_140d8dd60 != 0) {
    thunk_FUN_14014aa00();
    DAT_140d8dd60 = 0;
  }
  DAT_140d8dd58 = 0;
  return;
}



/* 14026f400  FUN_14026f400  size=86 */

/* [analysis] win32-platform; 86 bytes, 22 instrs, 2 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 2, callees: 1 */

void FUN_14026f400(undefined8 param_1,uint param_2,uint param_3)

{
  if ((param_2 != 0) || (param_3 != 0)) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140d8dcd8);
    DAT_140d8dcb8 = DAT_140d8dcb8 - (ulonglong)param_2;
    DAT_140d8dcb0 = DAT_140d8dcb0 - (ulonglong)param_3;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140d8dcd8);
    FUN_14030bb00();
  }
  return;
}



/* 14026f460  FUN_14026f460  size=125 */

/* [analysis] win32-platform; 125 bytes, 29 instrs, 4 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 0, callees: 0 */

void FUN_14026f460(undefined8 param_1,uint param_2,uint param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar1 = (ulonglong)param_3;
  uVar2 = (ulonglong)param_2;
  if ((param_2 != 0) || (param_3 != 0)) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140d8dcd8);
    DAT_140d8dcb8 = DAT_140d8dcb8 + uVar2;
    DAT_140d8dcb0 = DAT_140d8dcb0 + uVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140d8dcd8);
    if ((uVar2 != 0) || (uVar1 != 0)) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
      DAT_140e62fd8 = DAT_140e62fd8 + uVar2;
      DAT_140e63028 = DAT_140e63028 + uVar1;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    }
  }
  return;
}



/* 14026f4f0  FUN_14026f4f0  size=2893 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2893 bytes, 620 instrs, 56 branches; api: FUN_14014aa00; text: "Initializing
   nebulae models cache " "NebulaModel" "seNebulaModelCache::Init(): Can't allocate memory for the
   nebula model..." "seSpriteVBO::CreateVAO"; callers: 1, callees: 32 */

ulonglong FUN_14026f4f0(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  longlong lVar7;
  char cVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  uint uVar11;
  int iVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  longlong *plVar15;
  longlong lVar16;
  ulonglong *puVar17;
  ulonglong uVar18;
  int iVar19;
  undefined8 *puVar20;
  uint uVar21;
  undefined1 auStackY_88c8 [32];
  longlong local_8898;
  longlong lStack_8890;
  longlong local_8888;
  int local_8880 [2];
  longlong local_8878;
  undefined8 uStack_8870;
  undefined8 local_8868;
  undefined4 local_8860;
  ulonglong *local_8858;
  undefined8 uStack_8850;
  undefined8 local_8848;
  ulonglong uStack_8840;
  longlong local_8838;
  undefined8 uStack_8830;
  undefined8 local_8828;
  int local_8820;
  undefined8 local_87f0;
  int local_87e4 [64];
  undefined4 local_86e4;
  int local_85e4;
  undefined1 local_84e4;
  undefined8 local_8498;
  undefined8 local_8470;
  undefined8 uStack_8468;
  undefined8 local_8460;
  undefined8 uStack_8458;
  undefined8 local_8450;
  undefined8 local_8448;
  undefined8 local_8430;
  undefined8 uStack_8428;
  undefined8 local_8420;
  undefined8 local_8418;
  undefined8 local_8410;
  undefined8 uStack_8408;
  undefined8 local_8400;
  undefined8 local_83f8;
  undefined8 local_83f0;
  undefined1 local_83e8 [32];
  undefined1 local_83c8 [32];
  undefined1 local_83a8 [32];
  undefined1 local_8388 [152];
  undefined1 local_82f0 [32];
  undefined1 local_82d0 [32];
  undefined1 local_82b0 [192];
  undefined1 local_81f0 [32];
  undefined1 local_81d0 [792];
  undefined1 local_7eb8 [32328];
  undefined8 local_70 [4];
  undefined8 local_50;
  undefined4 local_48;
  ulonglong local_38;
  undefined8 local_30;
  
  local_30 = 0x14026f51a;
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_88c8;
  if ((DAT_1407611d0 & 0x1a000) != 0) {
    return local_38 & 0xffffffffffffff00;
  }
  DAT_140d8dcc0 = (longlong)DAT_140d8dca8 << 0x14;
  FUN_14029dec0("Initializing nebulae models cache\n");
  local_8838 = 0;
  uStack_8830 = 0;
  local_8828 = 0;
  local_8498 = 0;
  local_8470 = 0;
  uStack_8468 = 0;
  uStack_8458 = 0;
  local_8450 = 0;
  local_8448 = 0xf;
  local_8460 = 0;
  uStack_8428 = 0;
  local_8420 = 0;
  local_8418 = 0xf;
  local_8430 = 0;
  uStack_8408 = 0;
  local_8400 = 0;
  local_83f8 = 0xf;
  local_8410 = 0;
  local_83f0 = 0;
  FUN_1402dbb60(local_83e8);
  local_8898 = 0;
  lStack_8890 = 0;
  local_8888 = 0;
  FUN_14003e820(local_7eb8);
  local_8878 = 0;
  uStack_8870 = 0;
  local_8868 = 0;
  local_8880[0] = 0;
  uStack_8850 = 0;
  local_8848 = 5;
  uStack_8840 = 0xf;
  local_8858 = (ulonglong *)0x7473702e2a;
  local_8860 = 0;
  FUN_14028f8e0(local_8880,&DAT_140d94dd8);
  FUN_14028f490(local_8880);
  if (0xf < uStack_8840) {
    if ((0xfff < uStack_8840 + 1) && (0x1f < (longlong)local_8858 + (-8 - local_8858[-1]))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar19 = 0;
  if (0 < local_8880[0]) {
    lVar16 = 0;
    do {
      cVar8 = FUN_1402c7c70(&local_8838,local_8878 + 0x40 + lVar16);
      if (cVar8 != '\0') {
        local_87f0 = 0;
        local_87e4[0] = -1;
        local_86e4 = 0;
        local_85e4 = local_8820;
        local_84e4 = 1;
        cVar8 = FUN_1402c82d0(&local_8838,"NebulaModel");
        while (cVar8 != '\0') {
          FUN_1402b0500(local_7eb8);
          puVar13 = (undefined8 *)(local_8878 + 0x40 + lVar16);
          if (local_70 != puVar13) {
            if (0xf < (ulonglong)puVar13[3]) {
              puVar13 = (undefined8 *)*puVar13;
            }
            FUN_140019160(local_70,puVar13);
          }
          local_50 = local_83f0;
          iVar12 = local_87e4[local_87f0._4_4_];
          if ((iVar12 < 0) || (local_8820 <= iVar12)) {
            local_48 = 0;
          }
          else {
            local_48 = *(undefined4 *)(local_8838 + 0x1c + (longlong)iVar12 * 0x28);
          }
          FUN_1402c86e0(&local_8838,local_7eb8);
          FUN_1402dbda0(local_83e8);
          FUN_1402dc0c0(local_83e8,&local_8838);
          FUN_1402b06c0(local_7eb8,local_83e8);
          if (lStack_8890 == local_8888) {
            FUN_14003e2a0(&local_8898,lStack_8890);
          }
          else {
            FUN_14003e620(lStack_8890,local_7eb8);
            lStack_8890 = lStack_8890 + 0x7e78;
          }
          cVar8 = FUN_1402c82d0(&local_8838,"NebulaModel");
        }
      }
      iVar19 = iVar19 + 1;
      lVar16 = lVar16 + 0x78;
    } while (iVar19 < local_8880[0]);
  }
  uVar18 = (lStack_8890 - local_8898) / 0x7e78;
  DAT_140d8dc90 = (uint)uVar18;
  if (DAT_140d8dc90 != 0) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar18 & 0xffffffff;
    uVar9 = SUB168(ZEXT816(0x7e78) * auVar1,0);
    if (SUB168(ZEXT816(0x7e78) * auVar1,8) != 0) {
      uVar9 = 0xffffffffffffffff;
    }
    lVar16 = uVar9 + 8;
    if (0xfffffffffffffff7 < uVar9) {
      lVar16 = -1;
    }
    local_8858 = (ulonglong *)FUN_1400ca748(lVar16,&PTR_14062d8a0);
    if (local_8858 == (ulonglong *)0x0) {
      puVar17 = (ulonglong *)0x0;
    }
    else {
      *local_8858 = uVar18 & 0xffffffff;
      puVar17 = local_8858 + 1;
      _eh_vector_constructor_iterator_
                (puVar17,0x7e78,uVar18 & 0xffffffff,FUN_14003e820,FUN_14003e970);
    }
    DAT_140d8dca0 = puVar17;
    if (puVar17 != (ulonglong *)0x0) {
      uVar21 = 0;
      if (DAT_140d8dc90 != 0) {
        lVar16 = 0;
        do {
          puVar13 = (undefined8 *)(local_8898 + lVar16);
          puVar20 = (undefined8 *)((longlong)DAT_140d8dca0 + lVar16);
          if (puVar20 != puVar13) {
            puVar14 = puVar13;
            if (0xf < (ulonglong)puVar13[3]) {
              puVar14 = (undefined8 *)*puVar13;
            }
            FUN_140019160(puVar20,puVar14,puVar13[2]);
          }
          plVar15 = puVar13 + 4;
          if (puVar20 + 4 != plVar15) {
            if (7 < (ulonglong)puVar13[7]) {
              plVar15 = (longlong *)*plVar15;
            }
            FUN_140018ff0(puVar20 + 4,plVar15,puVar13[6]);
          }
          *(undefined4 *)(puVar20 + 8) = *(undefined4 *)(puVar13 + 8);
          *(undefined4 *)((longlong)puVar20 + 0x44) = *(undefined4 *)((longlong)puVar13 + 0x44);
          *(undefined4 *)(puVar20 + 9) = *(undefined4 *)(puVar13 + 9);
          *(undefined1 *)((longlong)puVar20 + 0x4c) = *(undefined1 *)((longlong)puVar13 + 0x4c);
          *(undefined4 *)(puVar20 + 10) = *(undefined4 *)(puVar13 + 10);
          uVar10 = puVar13[0xc];
          puVar20[0xb] = puVar13[0xb];
          puVar20[0xc] = uVar10;
          *(undefined4 *)(puVar20 + 0xd) = *(undefined4 *)(puVar13 + 0xd);
          *(undefined4 *)((longlong)puVar20 + 0x6c) = *(undefined4 *)((longlong)puVar13 + 0x6c);
          puVar20[0xe] = puVar13[0xe];
          *(undefined4 *)(puVar20 + 0xf) = *(undefined4 *)(puVar13 + 0xf);
          *(undefined8 *)((longlong)puVar20 + 0x7c) = *(undefined8 *)((longlong)puVar13 + 0x7c);
          *(undefined4 *)((longlong)puVar20 + 0x84) = *(undefined4 *)((longlong)puVar13 + 0x84);
          uVar10 = puVar13[0x12];
          puVar20[0x11] = puVar13[0x11];
          puVar20[0x12] = uVar10;
          uVar10 = puVar13[0x14];
          puVar20[0x13] = puVar13[0x13];
          puVar20[0x14] = uVar10;
          *(undefined4 *)(puVar20 + 0x15) = *(undefined4 *)(puVar13 + 0x15);
          uVar10 = *(undefined8 *)((longlong)puVar13 + 0xb4);
          *(undefined8 *)((longlong)puVar20 + 0xac) = *(undefined8 *)((longlong)puVar13 + 0xac);
          *(undefined8 *)((longlong)puVar20 + 0xb4) = uVar10;
          uVar10 = *(undefined8 *)((longlong)puVar13 + 0xc4);
          *(undefined8 *)((longlong)puVar20 + 0xbc) = *(undefined8 *)((longlong)puVar13 + 0xbc);
          *(undefined8 *)((longlong)puVar20 + 0xc4) = uVar10;
          uVar4 = *(undefined4 *)(puVar13 + 0x1a);
          uVar5 = *(undefined4 *)((longlong)puVar13 + 0xd4);
          uVar6 = *(undefined4 *)(puVar13 + 0x1b);
          *(undefined4 *)((longlong)puVar20 + 0xcc) = *(undefined4 *)((longlong)puVar13 + 0xcc);
          *(undefined4 *)(puVar20 + 0x1a) = uVar4;
          *(undefined4 *)((longlong)puVar20 + 0xd4) = uVar5;
          *(undefined4 *)(puVar20 + 0x1b) = uVar6;
          uVar10 = *(undefined8 *)((longlong)puVar13 + 0xe4);
          *(undefined8 *)((longlong)puVar20 + 0xdc) = *(undefined8 *)((longlong)puVar13 + 0xdc);
          *(undefined8 *)((longlong)puVar20 + 0xe4) = uVar10;
          *(undefined4 *)((longlong)puVar20 + 0xec) = *(undefined4 *)((longlong)puVar13 + 0xec);
          FUN_14003ccf0(puVar20 + 0x1e,puVar13 + 0x1e);
          uVar10 = puVar13[0xfc2];
          puVar20[0xfc1] = puVar13[0xfc1];
          puVar20[0xfc2] = uVar10;
          puVar20[0xfc3] = puVar13[0xfc3];
          uVar4 = *(undefined4 *)((longlong)puVar13 + 0x7e24);
          uVar5 = *(undefined4 *)(puVar13 + 0xfc5);
          uVar6 = *(undefined4 *)((longlong)puVar13 + 0x7e2c);
          *(undefined4 *)(puVar20 + 0xfc4) = *(undefined4 *)(puVar13 + 0xfc4);
          *(undefined4 *)((longlong)puVar20 + 0x7e24) = uVar4;
          *(undefined4 *)(puVar20 + 0xfc5) = uVar5;
          *(undefined4 *)((longlong)puVar20 + 0x7e2c) = uVar6;
          puVar20[0xfc6] = puVar13[0xfc6];
          *(undefined1 *)(puVar20 + 0xfc7) = *(undefined1 *)(puVar13 + 0xfc7);
          *(undefined1 *)((longlong)puVar20 + 0x7e39) = *(undefined1 *)((longlong)puVar13 + 0x7e39);
          *(undefined1 *)((longlong)puVar20 + 0x7e3a) = *(undefined1 *)((longlong)puVar13 + 0x7e3a);
          *(undefined4 *)((longlong)puVar20 + 0x7e3c) = *(undefined4 *)((longlong)puVar13 + 0x7e3c);
          *(undefined4 *)(puVar20 + 0xfc8) = *(undefined4 *)(puVar13 + 0xfc8);
          *(undefined4 *)((longlong)puVar20 + 0x7e44) = *(undefined4 *)((longlong)puVar13 + 0x7e44);
          plVar15 = puVar13 + 0xfc9;
          if (puVar20 + 0xfc9 != plVar15) {
            if (0xf < (ulonglong)puVar13[0xfcc]) {
              plVar15 = (longlong *)*plVar15;
            }
            FUN_140019160(puVar20 + 0xfc9,plVar15,puVar13[0xfcb]);
          }
          puVar20[0xfcd] = puVar13[0xfcd];
          *(undefined4 *)(puVar20 + 0xfce) = *(undefined4 *)(puVar13 + 0xfce);
          uVar21 = uVar21 + 1;
          lVar16 = lVar16 + 0x7e78;
        } while (uVar21 < DAT_140d8dc90);
      }
      DAT_140d8dd28 = 0;
      DAT_140d8dd2c = 0;
      DAT_140d8dd30 = 0;
      _DAT_140d8dd30 = 0;
      uVar21 = 0;
      if (DAT_140d8dc90 != 0) {
        lVar16 = 0;
        uVar11 = DAT_140d8dc90;
        do {
          iVar19 = *(int *)((longlong)DAT_140d8dca0 + lVar16 + 0x48);
          if (iVar19 != 0) {
            (&DAT_140d8dd28)[iVar19] = (&DAT_140d8dd28)[iVar19] + 1;
            uVar11 = DAT_140d8dc90;
          }
          uVar21 = uVar21 + 1;
          lVar16 = lVar16 + 0x7e78;
        } while (uVar21 < uVar11);
      }
      iVar19 = 0;
      if (-1 < DAT_140d8dd28) {
        iVar19 = DAT_140d8dd28;
      }
      DAT_140d8dd38 = DAT_140d8dd2c;
      if (DAT_140d8dd2c < iVar19) {
        DAT_140d8dd38 = iVar19;
      }
      if (DAT_140d8dd38 <= DAT_140d8dd30) {
        DAT_140d8dd38 = DAT_140d8dd30;
      }
      if (0 < DAT_140d8dd38) {
        uVar18 = (ulonglong)(DAT_140d8dd38 * 4);
        auVar2._8_8_ = 0;
        auVar2._0_8_ = uVar18;
        uVar10 = SUB168(ZEXT816(4) * auVar2,0);
        if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
          uVar10 = 0xffffffffffffffff;
        }
        DAT_140d8dd40 = FUN_1400ca748(uVar10,&PTR_14062d8a0);
        if (0 < (longlong)uVar18) {
          lVar16 = 0;
          do {
            *(undefined4 *)(DAT_140d8dd40 + lVar16 * 4) = 0xffffffff;
            lVar16 = lVar16 + 1;
          } while (lVar16 < (longlong)uVar18);
        }
        local_8858 = (ulonglong *)0x0;
        uStack_8850 = 0;
        uVar21 = 0;
        if (DAT_140d8dc90 != 0) {
          lVar16 = 0;
          do {
            puVar17 = DAT_140d8dca0;
            if (*(int *)((longlong)DAT_140d8dca0 + lVar16 + 0x100) == 0) {
              (*DAT_140801218)(1,(longlong)DAT_140d8dca0 + lVar16 + 0x100);
              (*DAT_1408011f8)(*(undefined4 *)((longlong)puVar17 + lVar16 + 0x100));
              (*DAT_140802078)(1,(longlong)puVar17 + lVar16 + 0x104);
              (*DAT_140801fe0)(0x8892,*(undefined4 *)((longlong)puVar17 + lVar16 + 0x104));
              FUN_14030be70(&DAT_140678578,3,0x10);
              (*DAT_140802078)(1,(longlong)puVar17 + lVar16 + 0x108);
              FUN_14030fb00(L"seSpriteVBO::CreateVAO");
            }
            iVar19 = *(int *)((longlong)DAT_140d8dca0 + lVar16 + 0x48);
            if (iVar19 != 0) {
              iVar12 = local_87e4[(longlong)iVar19 + -0x1d];
              *(uint *)(DAT_140d8dd40 + (longlong)(iVar19 * DAT_140d8dd38 + iVar12) * 4) = uVar21;
              local_87e4[(longlong)iVar19 + -0x1d] = iVar12 + 1;
            }
            uVar21 = uVar21 + 1;
            lVar16 = lVar16 + 0x7e78;
          } while (uVar21 < DAT_140d8dc90);
        }
      }
      DAT_140d8dd48 = 0;
      DAT_140d8dd4c = 0;
      DAT_140d8dd50 = 0;
      _DAT_140d8dd50 = 0;
      DAT_140d8dd54 = 0;
      uVar21 = 0;
      if (DAT_1419b3320 != 0) {
        lVar16 = 0;
        uVar11 = DAT_1419b3320;
        do {
          if ((*(int *)(lVar16 + 0x40 + DAT_1419b3328) == 3) &&
             (iVar19 = *(int *)(lVar16 + 0x44 + DAT_1419b3328), iVar19 != 0)) {
            (&DAT_140d8dd48)[iVar19] = (&DAT_140d8dd48)[iVar19] + 1;
            uVar11 = DAT_1419b3320;
          }
          uVar21 = uVar21 + 1;
          lVar16 = lVar16 + 0x558;
        } while (uVar21 < uVar11);
      }
      iVar19 = 0;
      if (-1 < DAT_140d8dd48) {
        iVar19 = DAT_140d8dd48;
      }
      iVar12 = DAT_140d8dd4c;
      if (DAT_140d8dd4c < iVar19) {
        iVar12 = iVar19;
      }
      if (iVar12 <= DAT_140d8dd50) {
        iVar12 = DAT_140d8dd50;
      }
      DAT_140d8dd58 = DAT_140d8dd54;
      if (DAT_140d8dd54 < iVar12) {
        DAT_140d8dd58 = iVar12;
      }
      if (0 < DAT_140d8dd58) {
        uVar18 = (ulonglong)(DAT_140d8dd58 * 4);
        auVar3._8_8_ = 0;
        auVar3._0_8_ = uVar18;
        uVar10 = SUB168(ZEXT816(4) * auVar3,0);
        if (SUB168(ZEXT816(4) * auVar3,8) != 0) {
          uVar10 = 0xffffffffffffffff;
        }
        DAT_140d8dd60 = FUN_1400ca748(uVar10,&PTR_14062d8a0);
        if (0 < (longlong)uVar18) {
          lVar16 = 0;
          do {
            *(undefined4 *)(DAT_140d8dd60 + lVar16 * 4) = 0xffffffff;
            lVar16 = lVar16 + 1;
          } while (lVar16 < (longlong)uVar18);
        }
        local_8858 = (ulonglong *)0x0;
        uStack_8850 = 0;
        uVar21 = 0;
        if (DAT_1419b3320 != 0) {
          lVar16 = 0;
          uVar11 = DAT_1419b3320;
          do {
            if (*(int *)(lVar16 + 0x40 + DAT_1419b3328) == 3) {
              iVar19 = *(int *)(lVar16 + 0x44 + DAT_1419b3328);
              if (iVar19 != 0) {
                iVar12 = local_87e4[(longlong)iVar19 + -0x1d];
                *(uint *)(DAT_140d8dd60 + (longlong)(iVar19 * DAT_140d8dd58 + iVar12) * 4) = uVar21;
                local_87e4[(longlong)iVar19 + -0x1d] = iVar12 + 1;
                uVar11 = DAT_1419b3320;
              }
            }
            uVar21 = uVar21 + 1;
            lVar16 = lVar16 + 0x558;
          } while (uVar21 < uVar11);
        }
      }
      uVar18 = 1;
      goto LAB_14026f906;
    }
    FUN_14029dca0("seNebulaModelCache::Init(): Can\'t allocate memory for the nebula model cache\n")
    ;
    DAT_140d8dc90 = 0;
  }
  uVar18 = 0;
LAB_14026f906:
  FUN_140041f40(&local_8878);
  FUN_14003e970(local_7eb8);
  lVar7 = lStack_8890;
  lVar16 = local_8898;
  if (local_8898 != 0) {
    for (; lVar16 != lVar7; lVar16 = lVar16 + 0x7e78) {
      FUN_14003e970(lVar16);
    }
    lVar16 = local_8898;
    if ((0xfff < (ulonglong)(((local_8888 - local_8898) / 0x7e78) * 0x7e78)) &&
       (lVar16 = *(longlong *)(local_8898 + -8), 0x1f < (local_8898 - lVar16) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar16);
    local_8898 = 0;
    lStack_8890 = 0;
    local_8888 = 0;
  }
  FUN_14001b7b0(local_81d0);
  FUN_14001b7b0(local_81f0);
  _eh_vector_destructor_iterator_(local_82b0,0x20,6,thunk_FUN_14001b7b0);
  FUN_14001b7b0(local_82d0);
  FUN_14001b7b0(local_82f0);
  FUN_14001b7b0(local_8388);
  FUN_14001b7b0(local_83a8);
  FUN_14001b890(local_83c8);
  FUN_14001b7b0(local_83e8);
  FUN_1402c7bb0(&local_8838);
  FUN_14001b7b0(&local_8410);
  FUN_14001b7b0(&local_8430);
  FUN_14001b7b0(&local_8460);
  FUN_14001b190(&local_8838);
  return uVar18;
}



