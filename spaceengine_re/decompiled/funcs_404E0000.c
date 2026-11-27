/* SpaceEngine decompilation, addresses 0x1404e0000-0x1404effff */

/* 1404e0030  FUN_1404e0030  size=299 */

/* [analysis] opengl-renderer; 299 bytes, 81 instrs, 5 branches; api: glEnable (OPENGL32.DLL),
   glDrawElements (OPENGL32.DLL), glDisable (OPENGL32.DLL); text: "seRingVBO::Draw"; callers: 2,
   callees: 1 */

void FUN_1404e0030(undefined8 param_1,undefined8 param_2,int param_3,int param_4)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  lVar1 = (longlong)DAT_14080b5bc;
  iVar5 = DAT_14075f818 << ((byte)DAT_14080b5bc & 0x1f);
  iVar6 = param_3 % iVar5;
  if (param_3 < 0) {
    iVar6 = param_3 % iVar5 + iVar5;
  }
  iVar7 = param_4 % iVar5;
  if (param_4 < 0) {
    iVar7 = param_4 % iVar5 + iVar5;
  }
  iVar4 = ((int)(iVar5 + (iVar5 >> 0x1f & 3U)) >> 2) * 2 + 3;
  iVar3 = iVar6 * iVar4;
  iVar2 = iVar7 * iVar4;
  iVar4 = iVar4 * iVar5;
  (*DAT_1408011f8)(DAT_1407fb370);
  glEnable(0x8f9d);
  (*DAT_140803040)(DAT_14075f6c4);
  (*DAT_140801fe0)(0x8893,*(undefined4 *)(DAT_1407fb378 + lVar1 * 4));
  if (iVar6 < iVar7) {
    lVar1 = (longlong)iVar3 * 2;
    iVar5 = iVar2 - iVar3;
  }
  else {
    iVar5 = iVar4;
    if ((iVar7 < iVar6) && (iVar5 = iVar2, iVar3 < iVar4)) {
      glDrawElements(5,iVar4 - iVar3,0x1403,(longlong)iVar3 * 2);
    }
    lVar1 = 0;
  }
  glDrawElements(5,iVar5,0x1403,lVar1);
  glDisable(0x8f9d);
  FUN_14030fb00(L"seRingVBO::Draw");
  return;
}



/* 1404e01c0  FUN_1404e01c0  size=63 */

/* [analysis] engine; 63 bytes, 18 instrs, 1 branches; callers: 0, callees: 1 */

int FUN_1404e01c0(undefined8 param_1,float param_2)

{
  int iVar1;
  float fVar2;
  
  fVar2 = (float)FUN_1405ebd60((param_2 * 0.25) / 3.0);
  iVar1 = (int)fVar2;
  if (iVar1 < 0) {
    return 0;
  }
  if (DAT_1407fb380 + -1 < iVar1) {
    iVar1 = DAT_1407fb380 + -1;
  }
  return iVar1;
}



/* 1404e0210  FUN_1404e0210  size=158 */

/* [analysis] engine; 158 bytes, 36 instrs, 0 branches; callers: 0, callees: 2 */

longlong FUN_1404e0210(longlong param_1)

{
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x14) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  FUN_1402e6ce0(param_1 + 0x24);
  FUN_1402e6ce0(param_1 + 0xcc);
  FUN_1402e6ce0(param_1 + 0x174);
  *(undefined8 *)(param_1 + 0x21c) = 0;
  *(undefined8 *)(param_1 + 0x224) = 0;
  *(undefined8 *)(param_1 + 0x22c) = 0;
  *(undefined8 *)(param_1 + 0x234) = 0;
  *(undefined8 *)(param_1 + 0x23c) = 0;
  *(undefined8 *)(param_1 + 0x244) = 0;
  *(undefined8 *)(param_1 + 0x2e8) = 0;
  *(undefined8 *)(param_1 + 0x2f0) = 0;
  FUN_1404e02c0(param_1);
  return param_1;
}



/* 1404e02c0  FUN_1404e02c0  size=500 */

/* [analysis] engine; 500 bytes, 61 instrs, 1 branches; callers: 10, callees: 1 */

void FUN_1404e02c0(undefined4 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(param_1 + 1);
  *param_1 = 0;
  *(undefined8 *)(param_1 + 5) = 0;
  if (0xf < *(ulonglong *)(param_1 + 7)) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  FUN_1402e4210(param_1 + 9);
  FUN_1402e4210(param_1 + 0x33);
  FUN_1402e4210(param_1 + 0x5d);
  *(undefined8 *)(param_1 + 0xb8) = 0;
  param_1[0x87] = 0xfe967699;
  param_1[0x8a] = 0xfe967699;
  param_1[0x8d] = 0xfe967699;
  param_1[0x90] = 0xfe967699;
  param_1[0x93] = 0xfe967699;
  param_1[0x94] = 0xfe967699;
  param_1[0x95] = 0xfe967699;
  param_1[0x96] = 0xfe967699;
  param_1[0x97] = 0xfe967699;
  param_1[0x98] = 0xfe967699;
  param_1[0x99] = 0xfe967699;
  param_1[0x9a] = 0xfe967699;
  param_1[0x9b] = 0xfe967699;
  param_1[0x9c] = 0xfe967699;
  param_1[0x9d] = 0xfe967699;
  param_1[0x9e] = 0xfe967699;
  param_1[0x9f] = 0xfe967699;
  param_1[0xa0] = 0xfe967699;
  param_1[0xa1] = 0xfe967699;
  param_1[0xa2] = 0xfe967699;
  param_1[0xa3] = 0xfe967699;
  param_1[0xa4] = 0xfe967699;
  param_1[0xa5] = 0xfe967699;
  param_1[0xa6] = 0xfe967699;
  param_1[0xa7] = 0xfe967699;
  param_1[0xa8] = 0xfe967699;
  param_1[0xa9] = 0xfe967699;
  param_1[0xaa] = 0xfe967699;
  param_1[0xab] = 0xfe967699;
  param_1[0xac] = 0xfe967699;
  param_1[0xad] = 0xfe967699;
  param_1[0xae] = 0xfe967699;
  param_1[0xaf] = 0xfe967699;
  param_1[0xb0] = 0xfe967699;
  param_1[0xb1] = 0xfe967699;
  param_1[0xb2] = 0xfe967699;
  param_1[0xb3] = 0xfe967699;
  param_1[0xb4] = 0xfe967699;
  param_1[0xb5] = 0xfe967699;
  param_1[0xb6] = 0xfe967699;
  param_1[0xb7] = 0xfe967699;
  return;
}



/* 1404e04c0  FUN_1404e04c0  size=1408 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1408 bytes, 319 instrs, 96 branches; api: FUN_14014aa00; callers: 1, callees:
   4 */

void FUN_1404e04c0(int *param_1,int *param_2)

{
  char cVar1;
  int ****ppppiVar2;
  int *piVar3;
  int iVar4;
  int *piVar5;
  char cVar6;
  longlong lVar7;
  bool bVar8;
  undefined1 auStackY_78 [32];
  int ****local_40 [2];
  ulonglong local_30;
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_78;
  piVar5 = param_2 + 1;
  if (*(longlong *)(param_2 + 5) == 0) {
    FUN_14001a730(local_40,piVar5);
    iVar4 = 0;
    if (local_30 != 0) {
      lVar7 = 0;
      do {
        ppppiVar2 = (int ****)local_40;
        if (0xf < local_28) {
          ppppiVar2 = local_40[0];
        }
        cVar1 = *(char *)(lVar7 + (longlong)ppppiVar2);
        cVar6 = cVar1 + -0x20;
        if (0x19 < (byte)(cVar1 + 0x9fU)) {
          cVar6 = cVar1;
        }
        ppppiVar2 = (int ****)local_40;
        if (0xf < local_28) {
          ppppiVar2 = local_40[0];
        }
        iVar4 = iVar4 + 1;
        *(char *)(lVar7 + (longlong)ppppiVar2) = cVar6;
        lVar7 = lVar7 + 1;
      } while ((ulonglong)(longlong)iVar4 < local_30);
    }
    ppppiVar2 = (int ****)local_40;
    if (0xf < local_28) {
      ppppiVar2 = local_40[0];
    }
    if (local_30 == 4) {
      bVar8 = *(int *)ppppiVar2 == 0x454e4f4e;
    }
    else {
      bVar8 = false;
    }
    if (0xf < local_28) {
      if ((0xfff < local_28 + 1) &&
         (0x1f < (ulonglong)((longlong)local_40[0] + (-8 - (longlong)local_40[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    piVar3 = param_1 + 1;
    if (bVar8) {
      param_1[5] = 0;
      param_1[6] = 0;
      if (0xf < *(ulonglong *)(param_1 + 7)) {
        piVar3 = *(int **)piVar3;
      }
      *(undefined1 *)piVar3 = 0;
    }
    else if (piVar3 != piVar5) {
      if (0xf < *(ulonglong *)(param_2 + 7)) {
        piVar5 = *(int **)piVar5;
      }
      FUN_140019160(piVar3,piVar5,*(undefined8 *)(param_2 + 5));
    }
  }
  if ((float)param_2[0x87] != -1e+38) {
    *(undefined8 *)(param_1 + 0x87) = *(undefined8 *)(param_2 + 0x87);
    param_1[0x89] = param_2[0x89];
  }
  if ((float)param_2[0x8a] != -1e+38) {
    *(undefined8 *)(param_1 + 0x8a) = *(undefined8 *)(param_2 + 0x8a);
    param_1[0x8c] = param_2[0x8c];
  }
  if ((float)param_2[0x8d] != -1e+38) {
    *(undefined8 *)(param_1 + 0x8d) = *(undefined8 *)(param_2 + 0x8d);
    param_1[0x8f] = param_2[0x8f];
  }
  if ((float)param_2[0x90] != -1e+38) {
    *(undefined8 *)(param_1 + 0x90) = *(undefined8 *)(param_2 + 0x90);
    param_1[0x92] = param_2[0x92];
  }
  if (*param_2 != 0) {
    *param_1 = *param_2;
  }
  if ((float)param_2[0x93] != -1e+38) {
    param_1[0x93] = param_2[0x93];
  }
  if ((float)param_2[0x94] != -1e+38) {
    param_1[0x94] = param_2[0x94];
  }
  if ((float)param_2[0x95] != -1e+38) {
    param_1[0x95] = param_2[0x95];
  }
  if ((float)param_2[0x96] != -1e+38) {
    param_1[0x96] = param_2[0x96];
  }
  if ((float)param_2[0x97] != -1e+38) {
    param_1[0x97] = param_2[0x97];
  }
  if ((float)param_2[0x98] != -1e+38) {
    param_1[0x98] = param_2[0x98];
  }
  if ((float)param_2[0x99] != -1e+38) {
    param_1[0x99] = param_2[0x99];
  }
  if ((float)param_2[0x9a] != -1e+38) {
    param_1[0x9a] = param_2[0x9a];
  }
  if ((float)param_2[0x9b] != -1e+38) {
    param_1[0x9b] = param_2[0x9b];
  }
  if ((float)param_2[0x9c] != -1e+38) {
    param_1[0x9c] = param_2[0x9c];
  }
  if ((float)param_2[0x9d] != -1e+38) {
    param_1[0x9d] = param_2[0x9d];
  }
  if ((float)param_2[0x9e] != -1e+38) {
    param_1[0x9e] = param_2[0x9e];
  }
  if ((float)param_2[0x9f] != -1e+38) {
    param_1[0x9f] = param_2[0x9f];
  }
  if ((float)param_2[0xa0] != -1e+38) {
    param_1[0xa0] = param_2[0xa0];
  }
  if ((float)param_2[0xa1] != -1e+38) {
    param_1[0xa1] = param_2[0xa1];
  }
  if ((float)param_2[0xa2] != -1e+38) {
    param_1[0xa2] = param_2[0xa2];
  }
  if ((float)param_2[0xa3] != -1e+38) {
    param_1[0xa3] = param_2[0xa3];
  }
  if ((float)param_2[0xa4] != -1e+38) {
    param_1[0xa4] = param_2[0xa4];
  }
  if ((float)param_2[0xa5] != -1e+38) {
    param_1[0xa5] = param_2[0xa5];
  }
  if ((float)param_2[0xa6] != -1e+38) {
    param_1[0xa6] = param_2[0xa6];
  }
  if ((float)param_2[0xa7] != -1e+38) {
    param_1[0xa7] = param_2[0xa7];
  }
  if ((float)param_2[0xa8] != -1e+38) {
    param_1[0xa8] = param_2[0xa8];
  }
  if ((float)param_2[0xa9] != -1e+38) {
    param_1[0xa9] = param_2[0xa9];
  }
  if ((float)param_2[0xaa] != -1e+38) {
    param_1[0xaa] = param_2[0xaa];
  }
  if ((float)param_2[0xab] != -1e+38) {
    param_1[0xab] = param_2[0xab];
  }
  if ((float)param_2[0xac] != -1e+38) {
    param_1[0xac] = param_2[0xac];
  }
  if ((float)param_2[0xad] != -1e+38) {
    param_1[0xad] = param_2[0xad];
  }
  if ((float)param_2[0xae] != -1e+38) {
    param_1[0xae] = param_2[0xae];
  }
  if ((float)param_2[0xaf] != -1e+38) {
    param_1[0xaf] = param_2[0xaf];
  }
  if ((float)param_2[0xb0] != -1e+38) {
    param_1[0xb0] = param_2[0xb0];
  }
  if ((float)param_2[0xb1] != -1e+38) {
    param_1[0xb1] = param_2[0xb1];
  }
  if ((float)param_2[0xb2] != -1e+38) {
    param_1[0xb2] = param_2[0xb2];
  }
  if ((float)param_2[0xb3] != -1e+38) {
    param_1[0xb3] = param_2[0xb3];
  }
  if ((float)param_2[0xb4] != -1e+38) {
    param_1[0xb4] = param_2[0xb4];
  }
  if ((float)param_2[0xb5] != -1e+38) {
    param_1[0xb5] = param_2[0xb5];
  }
  if ((float)param_2[0xb6] != -1e+38) {
    param_1[0xb6] = param_2[0xb6];
  }
  if ((float)param_2[0xb7] != -1e+38) {
    param_1[0xb7] = param_2[0xb7];
  }
  return;
}



/* 1404e0a50  FUN_1404e0a50  size=125 */

/* [analysis] engine; 125 bytes, 32 instrs, 2 branches; callers: 0, callees: 1 */

float * FUN_1404e0a50(longlong param_1,float *param_2,undefined8 param_3,undefined4 param_4)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  FUN_1401a51b0(&DAT_140764770,param_2,*(undefined4 *)(param_1 + 0x2a4),param_4,0);
  fVar1 = param_2[1];
  fVar2 = *param_2;
  fVar3 = param_2[2];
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
    *param_2 = fVar5 * fVar2;
    param_2[1] = fVar5 * fVar1;
    param_2[2] = fVar5 * fVar3;
  }
  return param_2;
}



/* 1404e0b50  FUN_1404e0b50  size=6035 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 6035 bytes, 1153 instrs, 74 branches; api: glBlendFunc
   (OPENGL32.DLL), glPolygonMode (OPENGL32.DLL), glLineWidth (OPENGL32.DLL), glDisable
   (OPENGL32.DLL), glEnable (OPENGL32.DLL); callers: 2, callees: 24 */

bool FUN_1404e0b50(longlong param_1,undefined4 param_2,longlong param_3,undefined8 param_4,
                  longlong *param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  longlong lVar8;
  char cVar9;
  undefined4 *puVar10;
  int *piVar11;
  undefined8 uVar12;
  double *pdVar13;
  char *pcVar14;
  byte bVar15;
  uint uVar16;
  int iVar17;
  int *piVar18;
  float *pfVar19;
  uint uVar20;
  longlong lVar21;
  byte bVar22;
  int iVar23;
  undefined4 *puVar24;
  uint uVar25;
  bool bVar26;
  double dVar27;
  undefined1 auVar28 [12];
  undefined1 auVar29 [12];
  undefined1 auVar30 [16];
  undefined1 auVar31 [12];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  float fVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  float fVar37;
  double dVar38;
  double dVar39;
  float fVar40;
  undefined1 auStack_618 [32];
  undefined4 local_5f8;
  char local_5e8;
  undefined4 local_5e4;
  undefined1 local_5d8 [16];
  float local_5c8;
  float local_5c4;
  float local_5c0;
  longlong local_5b8;
  undefined1 local_5a8 [16];
  undefined4 local_598;
  undefined4 uStack_594;
  undefined4 uStack_590;
  undefined4 uStack_58c;
  undefined1 local_588 [16];
  undefined1 local_578 [112];
  longlong local_508;
  undefined8 local_500;
  undefined1 local_460 [32];
  undefined1 local_440 [32];
  undefined1 local_420 [40];
  double local_3f8;
  double dStack_3f0;
  double dStack_3e8;
  double dStack_3e0;
  double dStack_3d8;
  double local_3d0;
  double local_3c8;
  double dStack_3c0;
  double local_3b8;
  double dStack_3b0;
  undefined1 local_3a8 [16];
  double dStack_398;
  double dStack_390;
  double dStack_388;
  double local_380;
  undefined8 local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  undefined8 uStack_320;
  undefined4 local_318;
  uint uStack_314;
  undefined4 uStack_310;
  uint uStack_30c;
  ulonglong local_308;
  undefined8 local_300;
  double local_2f8;
  double dStack_2f0;
  double local_2e8;
  double dStack_2e0;
  double local_2d8;
  double dStack_2d0;
  double local_2c8;
  double dStack_2c0;
  double local_2b8;
  double dStack_2b0;
  double local_2a8;
  double dStack_2a0;
  double local_298;
  double dStack_290;
  double local_288;
  double dStack_280;
  double local_278;
  double local_270;
  double local_268;
  double local_260;
  double local_258;
  double local_250;
  double local_248;
  double local_240;
  double local_238;
  double local_230;
  double local_228;
  double local_220;
  double local_218;
  double local_210;
  double local_208;
  double local_200;
  float local_1f8;
  float fStack_1f4;
  float fStack_1f0;
  float fStack_1ec;
  float local_1e8;
  float fStack_1e4;
  float fStack_1e0;
  float fStack_1dc;
  float local_1d8;
  float fStack_1d4;
  float fStack_1d0;
  float fStack_1cc;
  float local_1c8;
  float fStack_1c4;
  float fStack_1c0;
  float fStack_1bc;
  float local_178;
  float fStack_174;
  float fStack_170;
  float fStack_16c;
  float local_168;
  float fStack_164;
  float fStack_160;
  float fStack_15c;
  float local_158;
  float fStack_154;
  float fStack_150;
  float fStack_14c;
  float local_148;
  float fStack_144;
  float fStack_140;
  float fStack_13c;
  ulonglong local_f8;
  
  local_f8 = DAT_140759980 ^ (ulonglong)auStack_618;
  lVar21 = *param_5;
  uVar25 = *(uint *)(lVar21 + 0xc98);
  *(uint *)(lVar21 + 0xc9c) = uVar25;
  uVar20 = 0;
  if (uVar25 != 0) {
    do {
      pfVar19 = (float *)((ulonglong)uVar20 * 0x278 + 0x54 + lVar21);
      if (*pfVar19 <= DAT_14080b56c && DAT_14080b56c != *pfVar19) {
        *(uint *)(lVar21 + 0xc9c) = uVar20;
        break;
      }
      uVar20 = uVar20 + 1;
    } while (uVar20 < uVar25);
  }
  local_5e4 = param_2;
  local_5b8 = param_3;
  if (((DAT_140807c3f != '\0') || ((DAT_1419fbae8 & 1) != 0)) || ((DAT_1419fbae8 & 2) != 0)) {
    FUN_1404bb390(*param_5,param_3);
  }
  pcVar14 = &DAT_140e81968;
  if (DAT_140e81960 != (char *)0x0) {
    pcVar14 = DAT_140e81960;
  }
  if (*pcVar14 == '\0') {
    return true;
  }
  DAT_14080b5c8 = (undefined4 *)0x0;
  if ((*(uint *)(param_1 + 0x5c) & 0x7ffffff) == 0) {
    FUN_1405d2920(local_578);
    *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) & 0xf8000008;
    *(uint *)(param_1 + 0x5c) = *(uint *)(param_1 + 0x5c) | 8;
    *(uint *)(param_1 + 0x104) = *(uint *)(param_1 + 0x104) & 0xf8000008;
    *(uint *)(param_1 + 0x104) = *(uint *)(param_1 + 0x104) | 8;
    local_508 = param_3;
    local_500 = param_4;
    cVar9 = FUN_1405d2a80(&DAT_141a07500,0xd,local_578);
    if (cVar9 == '\0') {
      FUN_1405d27b0(param_1 + 0x54);
      FUN_1405d27b0(param_1 + 0xfc);
    }
    FUN_14001b7b0(local_420);
    FUN_14001b7b0(local_440);
    FUN_14001b7b0(local_460);
  }
  cVar9 = FUN_1405d2f90(param_1 + 0x54);
  if ((cVar9 == '\0') || (cVar9 = FUN_1405d2f90(param_1 + 0xfc), cVar9 == '\0')) {
    return false;
  }
  if ((*(byte *)(param_5 + 0x55) & 2) != 0) {
    return true;
  }
  dVar38 = -(double)param_5[1];
  dVar27 = (double)param_5[2];
  dVar1 = (double)param_5[3];
  dVar2 = (double)param_5[8];
  dVar39 = (double)param_5[7];
  dVar3 = (double)param_5[9];
  fVar34 = (float)(-dVar27 * (double)param_5[0xb] + -(double)param_5[1] * (double)param_5[10] +
                  -dVar1 * (double)param_5[0xc]);
  fVar37 = (float)(-dVar27 * (double)param_5[0xe] + dVar38 * (double)param_5[0xd] +
                  -dVar1 * (double)param_5[0xf]);
  DAT_14080b5b8 = (float)FUN_140029820();
  pcVar14 = &DAT_1419fa868;
  if (DAT_1419fa860 != (char *)0x0) {
    pcVar14 = DAT_1419fa860;
  }
  if ((*pcVar14 != '\0') && (DAT_14080b5b8 == 0.0)) {
    return true;
  }
  local_5c0 = *(float *)(param_1 + 0x24c);
  local_5c8 = (float)(-dVar27 * dVar2 + dVar38 * dVar39 + -dVar1 * dVar3) / local_5c0;
  local_5c4 = fVar34 / local_5c0;
  local_5c0 = fVar37 / local_5c0;
  FUN_140023920(&local_278,param_5 + 0x20,&DAT_1419d4810);
  local_380 = 1.0;
  local_3d0 = 1.0;
  local_3f8 = 1.0;
  dStack_390 = 0.0;
  dStack_388 = 0.0;
  local_3a8 = ZEXT816(0x3ff0000000000000);
  dStack_398 = 0.0;
  local_3b8 = 0.0;
  dStack_3b0 = 0.0;
  local_3c8 = 0.0;
  dStack_3c0 = 0.0;
  dStack_3e0 = 0.0;
  dStack_3d8 = 0.0;
  dStack_3f0 = 0.0;
  dStack_3e8 = 0.0;
  if (DAT_14080817c == 0) {
    dVar27 = (double)param_5[0x51];
    dVar1 = (double)param_5[0x50];
    if ((*(byte *)(param_5 + 0x55) & 1) == 0) {
      pdVar13 = (double *)FUN_140574720(&DAT_1419d46d0,&local_378);
      local_3f8 = *pdVar13;
      dStack_3f0 = pdVar13[1];
      dStack_3e8 = pdVar13[2];
      dStack_3e0 = pdVar13[3];
      dStack_3d8 = pdVar13[4];
      local_3d0 = pdVar13[5];
      local_3c8 = pdVar13[6];
      dStack_3c0 = pdVar13[7];
      local_3b8 = pdVar13[8];
      dStack_3b0 = pdVar13[9];
      local_3a8 = *(undefined1 (*) [16])(pdVar13 + 10);
      dStack_398 = pdVar13[0xc];
      dStack_390 = pdVar13[0xd];
      dStack_388 = pdVar13[0xe];
      local_380 = pdVar13[0xf];
    }
    else {
      local_3d0 = (double)FUN_1405eed40(DAT_1419d5a20 * 0.5);
      local_3f8 = 1.0 / (local_3d0 * DAT_1419d5aa0);
      local_3d0 = 1.0 / local_3d0;
      dStack_388 = ((dVar27 + dVar27) * dVar1) / (dVar1 - dVar27);
      dStack_3f0 = 0.0;
      dStack_3e8 = 0.0;
      dStack_3e0 = 0.0;
      dStack_3d8 = 0.0;
      local_3c8 = 0.0;
      dStack_3c0 = 0.0;
      local_3b8 = 0.0;
      dStack_3b0 = 0.0;
      local_3a8._8_4_ = 0;
      local_3a8._0_8_ = (dVar1 + dVar27) / (dVar1 - dVar27);
      local_3a8._12_4_ = 0xbff00000;
      dStack_398 = 0.0;
      dStack_390 = 0.0;
      local_380 = 0.0;
    }
  }
  else {
    local_3f8 = DAT_1419d5080;
    dStack_3f0 = DAT_1419d5088;
    dStack_3e8 = DAT_1419d5090;
    dStack_3e0 = DAT_1419d5098;
    dStack_3d8 = DAT_1419d50a0;
    local_3d0 = DAT_1419d50a8;
    local_3c8 = DAT_1419d50b0;
    dStack_3c0 = DAT_1419d50b8;
    local_3b8 = DAT_1419d50c0;
    dStack_3b0 = DAT_1419d50c8;
    local_3a8._8_8_ = DAT_1419d50d8;
    local_3a8._0_8_ = DAT_1419d50d0;
    dStack_398 = DAT_1419d50e0;
    dStack_390 = DAT_1419d50e8;
    dStack_388 = DAT_1419d50f0;
    local_380 = DAT_1419d50f8;
  }
  FUN_140023920(&local_2f8,&local_278,&local_3f8);
  glBlendFunc(1,0x303);
  pcVar14 = &DAT_1419f9918;
  if (DAT_1419f9910 != (char *)0x0) {
    pcVar14 = DAT_1419f9910;
  }
  if (*pcVar14 != '\0') {
    glPolygonMode(0x408,0x1b01);
    glLineWidth();
  }
  pcVar14 = &DAT_1419f9a18;
  if (DAT_1419f9a10 != (char *)0x0) {
    pcVar14 = DAT_1419f9a10;
  }
  if (*pcVar14 != '\0') {
    glDisable(0xb44);
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)(param_1 + 0x28));
  (*(code *)PTR_FUN_14075f6a8)(0x84c1,0xde1,*(undefined4 *)(param_1 + 0xd0));
  (*(code *)PTR_FUN_14075f6a8)(0x84c2,0xde1,DAT_140e62024);
  _DAT_1419bf680 = (float)local_278;
  fRam00000001419bf684 = (float)local_270;
  fRam00000001419bf688 = (float)local_268;
  fRam00000001419bf68c = (float)local_260;
  _DAT_1419bf690 = (float)local_258;
  fRam00000001419bf694 = (float)local_250;
  fRam00000001419bf698 = (float)local_248;
  fRam00000001419bf69c = (float)local_240;
  _DAT_1419bf6a0 = (float)local_238;
  fRam00000001419bf6a4 = (float)local_230;
  fRam00000001419bf6a8 = (float)local_228;
  fRam00000001419bf6ac = (float)local_220;
  _DAT_1419bf6b0 = (float)local_218;
  fRam00000001419bf6b4 = (float)local_210;
  fRam00000001419bf6b8 = (float)local_208;
  fRam00000001419bf6bc = (float)local_200;
  _DAT_1419bf6c0 = (float)local_3f8;
  fRam00000001419bf6c4 = (float)dStack_3f0;
  fRam00000001419bf6c8 = (float)dStack_3e8;
  fRam00000001419bf6cc = (float)dStack_3e0;
  _DAT_1419bf6d0 = (float)dStack_3d8;
  fRam00000001419bf6d4 = (float)local_3d0;
  fRam00000001419bf6d8 = (float)local_3c8;
  fRam00000001419bf6dc = (float)dStack_3c0;
  _DAT_1419bf6e0 = (float)local_3b8;
  fRam00000001419bf6e4 = (float)dStack_3b0;
  fRam00000001419bf6e8 = (float)(double)local_3a8._0_8_;
  fRam00000001419bf6ec = (float)(double)local_3a8._8_8_;
  _DAT_1419bf6f0 = (float)dStack_398;
  fRam00000001419bf6f4 = (float)dStack_390;
  fRam00000001419bf6f8 = (float)dStack_388;
  fRam00000001419bf6fc = (float)local_380;
  _DAT_1419bf700 = (float)local_2f8;
  fRam00000001419bf704 = (float)dStack_2f0;
  fRam00000001419bf708 = (float)local_2e8;
  fRam00000001419bf70c = (float)dStack_2e0;
  _DAT_1419bf710 = (float)local_2d8;
  fRam00000001419bf714 = (float)dStack_2d0;
  fRam00000001419bf718 = (float)local_2c8;
  fRam00000001419bf71c = (float)dStack_2c0;
  _DAT_1419bf720 = (float)local_2b8;
  fRam00000001419bf724 = (float)dStack_2b0;
  fRam00000001419bf728 = (float)local_2a8;
  fRam00000001419bf72c = (float)dStack_2a0;
  _DAT_1419bf730 = (float)local_298;
  fRam00000001419bf734 = (float)dStack_290;
  fRam00000001419bf738 = (float)local_288;
  fRam00000001419bf73c = (float)dStack_280;
  local_378 = CONCAT44(fRam00000001419bf704,_DAT_1419bf700);
  uStack_370 = CONCAT44(fRam00000001419bf70c,fRam00000001419bf708);
  local_368 = CONCAT44(fRam00000001419bf714,_DAT_1419bf710);
  uStack_360 = CONCAT44(fRam00000001419bf71c,fRam00000001419bf718);
  local_358 = CONCAT44(fRam00000001419bf724,_DAT_1419bf720);
  uStack_350 = CONCAT44(fRam00000001419bf72c,fRam00000001419bf728);
  local_348 = CONCAT44(fRam00000001419bf734,_DAT_1419bf730);
  uStack_340 = CONCAT44(fRam00000001419bf73c,fRam00000001419bf738);
  if ((((DAT_140807c3f == '\0') && ((DAT_1419fbae8 & 1) == 0)) && ((DAT_1419fbae8 & 2) == 0)) ||
     (lVar21 = *param_5,
     *(float *)((ulonglong)*(uint *)(lVar21 + 0xc98) * 0x278 + 0x54 + lVar21) <= 0.0)) {
    local_5e8 = '\0';
    uVar25 = *(uint *)(*param_5 + 0xc9c);
    _DAT_1419bf748 = -1;
  }
  else {
    local_5e8 = '\x01';
    _DAT_1419bf748 = *(int *)(lVar21 + 0xc9c);
    uVar25 = _DAT_1419bf748 + 1;
  }
  cVar9 = local_5e8;
  uVar20 = 0;
  _DAT_1419bf744 = uVar25;
  local_1f8 = _DAT_1419bf680;
  fStack_1f4 = fRam00000001419bf684;
  fStack_1f0 = fRam00000001419bf688;
  fStack_1ec = fRam00000001419bf68c;
  local_1e8 = _DAT_1419bf690;
  fStack_1e4 = fRam00000001419bf694;
  fStack_1e0 = fRam00000001419bf698;
  fStack_1dc = fRam00000001419bf69c;
  local_1d8 = _DAT_1419bf6a0;
  fStack_1d4 = fRam00000001419bf6a4;
  fStack_1d0 = fRam00000001419bf6a8;
  fStack_1cc = fRam00000001419bf6ac;
  local_1c8 = _DAT_1419bf6b0;
  fStack_1c4 = fRam00000001419bf6b4;
  fStack_1c0 = fRam00000001419bf6b8;
  fStack_1bc = fRam00000001419bf6bc;
  local_178 = _DAT_1419bf6c0;
  fStack_174 = fRam00000001419bf6c4;
  fStack_170 = fRam00000001419bf6c8;
  fStack_16c = fRam00000001419bf6cc;
  local_168 = _DAT_1419bf6d0;
  fStack_164 = fRam00000001419bf6d4;
  fStack_160 = fRam00000001419bf6d8;
  fStack_15c = fRam00000001419bf6dc;
  local_158 = _DAT_1419bf6e0;
  fStack_154 = fRam00000001419bf6e4;
  fStack_150 = fRam00000001419bf6e8;
  fStack_14c = fRam00000001419bf6ec;
  local_148 = _DAT_1419bf6f0;
  fStack_144 = fRam00000001419bf6f4;
  fStack_140 = fRam00000001419bf6f8;
  fStack_13c = fRam00000001419bf6fc;
  if (uVar25 != 0) {
    puVar24 = (undefined4 *)&DAT_1419bf7a0;
    do {
      if ((cVar9 == '\0') || (uVar20 != uVar25 - 1)) {
        uVar16 = uVar20;
      }
      else {
        uVar16 = *(uint *)(*param_5 + 0xc98);
      }
      lVar21 = (longlong)(int)uVar16 * 0x278 + *param_5;
      dVar27 = *(double *)(lVar21 + 0x30);
      dVar1 = *(double *)(lVar21 + 0x20);
      dVar2 = *(double *)(lVar21 + 0x28);
      fVar34 = *(float *)(param_1 + 0x24c);
      fVar37 = (float)(dVar2 * (double)param_5[8] + dVar1 * (double)param_5[7] +
                      dVar27 * (double)param_5[9]) / fVar34;
      uVar35 = local_5a8._12_4_;
      auVar32._8_4_ = local_5a8._8_4_;
      auVar4._4_8_ = local_5a8._8_8_;
      auVar4._0_4_ = fVar37;
      auVar32._0_8_ = auVar4._0_8_ << 0x20;
      auVar32._12_4_ = uVar35;
      auVar5._4_8_ = auVar32._8_8_;
      auVar5._0_4_ = fVar37;
      auVar31._0_8_ = auVar5._0_8_ << 0x20;
      auVar31._8_4_ =
           (float)(dVar2 * (double)param_5[0xb] + dVar1 * (double)param_5[10] +
                  dVar27 * (double)param_5[0xc]) / fVar34;
      local_5a8._0_8_ = auVar31._4_8_;
      local_5a8._8_4_ =
           (float)(dVar1 * (double)param_5[0xd] + dVar2 * (double)param_5[0xe] +
                  dVar27 * (double)param_5[0xf]) / fVar34;
      local_5a8._12_4_ = uVar35;
      *(undefined1 (*) [16])(puVar24 + -0x14) = local_5a8;
      puVar10 = (undefined4 *)FUN_1404bc9f0(lVar21 + 8,local_588);
      uVar35 = puVar10[1];
      uVar36 = puVar10[2];
      local_598 = *puVar10;
      uStack_594 = puVar10[1];
      uStack_590 = puVar10[2];
      *puVar24 = *puVar10;
      puVar24[1] = uVar35;
      puVar24[2] = uVar36;
      puVar24[3] = uStack_58c;
      fVar34 = *(float *)(lVar21 + 0x5c) / *(float *)(param_1 + 0x24c);
      uVar35 = local_5d8._12_4_;
      auVar30._8_4_ = local_5d8._8_4_;
      auVar6._4_8_ = local_5d8._8_8_;
      auVar6._0_4_ = fVar34;
      auVar30._0_8_ = auVar6._0_8_ << 0x20;
      auVar30._12_4_ = uVar35;
      auVar7._4_8_ = auVar30._8_8_;
      auVar7._0_4_ = fVar34;
      auVar28._0_8_ = auVar7._0_8_ << 0x20;
      auVar28._8_4_ = *(float *)(lVar21 + 0x50) * 2.2379522e+16;
      local_5d8._0_8_ = auVar28._4_8_;
      local_5d8._8_4_ = *(undefined4 *)(lVar21 + 0x60);
      local_5d8._12_4_ = uVar35;
      *(undefined1 (*) [16])(puVar24 + 0x14) = local_5d8;
      uVar20 = uVar20 + 1;
      puVar24 = puVar24 + 4;
    } while (uVar20 < uVar25);
    param_3 = local_5b8;
  }
  iVar23 = 0;
  if ((*(byte *)(*param_5 + 0xcb8) & 4) != 0) {
    local_5f8 = 0;
    FUN_1404bc7c0(*param_5,&DAT_1419bf840,param_5 + 7,1.0 / *(float *)(param_1 + 0x24c));
  }
  lVar8 = DAT_14080b510;
  lVar21 = *param_5;
  fVar34 = *(float *)(lVar21 + 0x3c) * 0.587 + *(float *)(lVar21 + 0x38) * 0.299 +
           *(float *)(lVar21 + 0x40) * 0.114;
  auVar29 = ZEXT812(0x3f800000);
  if (auVar29._0_4_ <= fVar34) {
    auVar29._4_8_ = auVar29._4_8_;
    auVar29._0_4_ = fVar34;
  }
  _DAT_1419bfa40 = auVar29._0_4_ * *(float *)(DAT_14080b510 + 0x35e4);
  _DAT_1419bfa4c = DAT_1419fbb04 * DAT_1419fbb04;
  _DAT_1419bfa50 = local_5c8;
  _DAT_1419bfa54 = local_5c4;
  _DAT_1419bfa58 = local_5c0;
  _DAT_1419bfa5c = local_5d8._12_4_;
  if (DAT_1419bf440 == (float *)0x0) {
    _DAT_1419bfa6c = DAT_1419bf448;
  }
  else {
    _DAT_1419bfa6c = *DAT_1419bf440;
  }
  _DAT_1419bfa6c = _DAT_1419bfa6c * *(float *)(param_1 + 0x294);
  fVar40 = 1.0 / _DAT_1419bfa6c;
  _DAT_1419bfa68 = *(float *)(param_1 + 0x24c);
  fVar37 = (*(float *)(param_1 + 0x250) - _DAT_1419bfa68) / _DAT_1419bfa68;
  _DAT_1419bfa64 = *(float *)(param_3 + 0x1110) / _DAT_1419bfa68;
  _DAT_1419bfa68 = *(float *)(param_1 + 0x26c) / _DAT_1419bfa68;
  _DAT_1419bfa6c = *(float *)(param_1 + 0x26c) / _DAT_1419bfa6c;
  _DAT_1419bfa74 = fVar40 * *(float *)(param_1 + 0x250);
  _DAT_1419bfa78 = fVar40 * *(float *)(param_1 + 0x26c);
  _DAT_1419bfa70 = fVar40 * *(float *)(param_1 + 0x24c);
  _DAT_1419bfa7c = 1.0 / _DAT_1419bfa78;
  _DAT_1419bfa84 = 1.0 / (1.0 - *(float *)(param_3 + 0x1204));
  _DAT_1419bfa88 = 1.0 / (1.0 - *(float *)(param_3 + 0x1208));
  _DAT_1419bfa80 = 1.0 / (1.0 - *(float *)(param_3 + 0x1200));
  _DAT_1419bfa8c = local_5d8._12_4_;
  _DAT_1419bfa94 = 1.0 / *(float *)(param_1 + 0x288);
  _DAT_1419bfa98 = *(undefined4 *)(param_1 + 0x280);
  _DAT_1419bfa90 = *(undefined4 *)(param_1 + 0x284);
  _DAT_1419bfa9c = local_5d8._12_4_;
  _DAT_1419bfaa4 = 1.0 / *(float *)(param_1 + 0x290);
  _DAT_1419bfaa8 = *(float *)(param_1 + 0x250) / *(float *)(param_1 + 0x24c);
  _DAT_1419bfaa0 = *(undefined4 *)(param_1 + 0x28c);
  _DAT_1419bfaac = local_5d8._12_4_;
  _DAT_1419bfab4 = 1.0 / *(float *)(param_3 + 0x1174);
  _DAT_1419bfab8 = *(undefined4 *)(param_3 + 0x116c);
  _DAT_1419bfab0 = *(undefined4 *)(param_3 + 0x1170);
  _DAT_1419bfabc = local_5d8._12_4_;
  _DAT_1419bfa44 = _DAT_1419bfa40;
  _DAT_1419bfa48 = _DAT_1419bfa40;
  _DAT_1419bfa60 = fVar37;
  fVar34 = (float)FUN_1405ebd60();
  iVar17 = (int)fVar34;
  if ((-1 < iVar17) && (iVar23 = iVar17, DAT_1407fb380 + -1 < iVar17)) {
    iVar23 = DAT_1407fb380 + -1;
  }
  iVar17 = DAT_14075f818 << ((byte)iVar23 & 0x1f);
  DAT_14080b5bc = iVar23;
  dVar27 = (double)FUN_1405eed40(3.141592653589793 / (double)iVar17);
  auVar33._0_8_ = (double)((float)dVar27 * (float)dVar27) + 1.0;
  auVar33._8_8_ = 0;
  if (auVar33._0_8_ < 0.0) {
    dVar27 = (double)FUN_14014eb10();
  }
  else {
    auVar30 = sqrtpd(ZEXT816(0),auVar33);
    dVar27 = auVar30._0_8_;
  }
  _DAT_1419bfac8 = (float)dVar27 * (fVar37 + 1.0) - 1.0;
  if ((*(byte *)(param_5 + 0x55) & 1) == 0) {
    piVar11 = *(int **)(lVar8 + 0x280);
    if (*(char *)(lVar8 + 0x1d54) == '\0') {
      if (piVar11 == (int *)0x0) {
        piVar11 = (int *)(lVar8 + 0x288);
      }
      lVar21 = lVar8 + 0x2828;
      if (*piVar11 != 1) {
        lVar21 = lVar8 + 0x26f8;
      }
      piVar18 = *(int **)(lVar21 + 0x20);
      if (*(int **)(lVar21 + 0x20) == (int *)0x0) {
        piVar18 = (int *)(lVar21 + 0x28);
      }
    }
    else {
      if (piVar11 == (int *)0x0) {
        piVar11 = (int *)(lVar8 + 0x288);
      }
      piVar18 = DAT_14082beb8;
      if (*piVar11 != 1) {
        piVar18 = DAT_14082bd88;
      }
      if ((piVar18 == (int *)0x0) && (piVar18 = &DAT_14082bec0, *piVar11 != 1)) {
        piVar18 = &DAT_14082bd90;
      }
    }
  }
  else {
    piVar18 = &DAT_14082db60;
    if (DAT_14082db58 != (int *)0x0) {
      piVar18 = DAT_14082db58;
    }
  }
  fVar34 = 1.0 - (float)*piVar18 * 0.125;
  _DAT_1419bfacc = 0.0;
  if ((0.0 <= fVar34) && (_DAT_1419bfacc = 1.0, fVar34 <= 1.0)) {
    _DAT_1419bfacc = fVar34;
  }
  pfVar19 = (float *)&DAT_1419bf578;
  if (DAT_1419bf570 != (float *)0x0) {
    pfVar19 = DAT_1419bf570;
  }
  _DAT_1419bfac4 = *(float *)(param_1 + 0x24c) * 0.05 * DAT_1419d5abc;
  _DAT_1419bfac0 = *(float *)(param_1 + 0x250) * *pfVar19;
  _DAT_1419bfad0 = *(undefined4 *)(param_1 + 0x254);
  _DAT_1419bfad8 = *(float *)(param_1 + 600);
  _DAT_1419bfadc = _DAT_1419bfad8 * *(float *)(param_1 + 0x2b8);
  _DAT_1419bfae4 = *(undefined4 *)(param_1 + 0x27c);
  _DAT_1419bfae8 =
       *(float *)(param_1 + 0x25c) * *(float *)(lVar8 + 0x3614) * *(float *)(param_5 + 0x54);
  _DAT_1419bfaec = fVar40 * *(float *)(param_1 + 0x24c);
  _DAT_1419bfae0 = *(undefined4 *)(param_1 + 0x278);
  if (DAT_14080817c != 0) {
    _DAT_1419bf740 = DAT_14080d50c;
  }
  pcVar14 = &DAT_141a00298;
  if (DAT_141a00290 != (char *)0x0) {
    pcVar14 = DAT_141a00290;
  }
  if (*pcVar14 == '\0') {
    fVar34 = DAT_14082ff10;
  }
  else {
    fVar34 = 1.0;
  }
  pfVar19 = (float *)&DAT_1419bed28;
  if (DAT_1419bed20 != (float *)0x0) {
    pfVar19 = DAT_1419bed20;
  }
  _DAT_1419bfad4 = _DAT_1419bfad0;
  fVar34 = (float)FUN_1405ef800(((1.0 / fVar34) * *pfVar19) / DAT_1419d5ab8);
  fVar37 = (float)FUN_1405ef800();
  pcVar14 = &DAT_1419fa868;
  if (DAT_1419fa860 != (char *)0x0) {
    pcVar14 = DAT_1419fa860;
  }
  if (*pcVar14 == '\0') {
    _DAT_1419bfaf8 = 0.1;
  }
  else {
    _DAT_1419bfaf8 = *(float *)(param_1 + 0x29c) * 0.95;
  }
  pcVar14 = &DAT_1419fa868;
  if (DAT_1419fa860 != (char *)0x0) {
    pcVar14 = DAT_1419fa860;
  }
  if (*pcVar14 == '\0') {
    _DAT_1419bfafc = 10.0;
  }
  else {
    _DAT_1419bfafc = *(float *)(param_1 + 0x29c);
  }
  fVar40 = *(float *)(param_1 + 0x24c);
  _DAT_1419bfaf0 = (0.5 / fVar34) / fVar40;
  _DAT_1419bfaf4 = (0.5 / fVar37) / fVar40;
  _DAT_1419bfaf8 = _DAT_1419bfaf8 / fVar40;
  _DAT_1419bfafc = _DAT_1419bfafc / fVar40;
  if ((((*(byte *)(param_5 + 0x55) & 1) == 0) && (DAT_1419f1ec8 != '\0')) &&
     ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
    bVar26 = true;
    if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
      dVar27 = *(double *)(param_3 + 0x12c8);
      dVar1 = *(double *)(param_3 + 0x12c0);
      uVar35 = (undefined4)*(undefined8 *)(param_3 + 0x12b8);
      uVar36 = (undefined4)((ulonglong)*(undefined8 *)(param_3 + 0x12b8) >> 0x20);
    }
    else {
      dVar27 = *(double *)(param_3 + 0x13c8);
      dVar1 = *(double *)(param_3 + 0x13c0);
      uVar35 = (undefined4)*(undefined8 *)(param_3 + 0x13b8);
      uVar36 = (undefined4)((ulonglong)*(undefined8 *)(param_3 + 0x13b8) >> 0x20);
    }
    dVar2 = DAT_1419efb68 - (double)CONCAT44(uVar36,uVar35) / 3.240779289444365e-14;
    dVar1 = DAT_1419efb70 - dVar1 / 3.240779289444365e-14;
    dVar27 = DAT_1419efb78 - dVar27 / 3.240779289444365e-14;
    dVar39 = (double)*(float *)(param_1 + 0x24c);
    _DAT_1419bfb0c = *(float *)(param_1 + 0x24c) / (float)DAT_1419efb08;
    _DAT_1419bfb04 =
         (float)((dVar1 * (double)param_5[0xb] + dVar2 * (double)param_5[10] +
                 dVar27 * (double)param_5[0xc]) / dVar39);
    _DAT_1419bfb08 =
         (float)((dVar1 * (double)param_5[0xe] + dVar2 * (double)param_5[0xd] +
                 dVar27 * (double)param_5[0xf]) / dVar39);
    _DAT_1419bfb00 =
         (float)((dVar1 * (double)param_5[8] + dVar2 * (double)param_5[7] +
                 dVar27 * (double)param_5[9]) / dVar39);
    _DAT_1419bfb0c = _DAT_1419bfb0c * _DAT_1419bfb0c;
  }
  else {
    bVar26 = false;
  }
  FUN_140064f60(DAT_1419fa860,&DAT_1419bf680);
  local_378 = 0x3ff0000000000000;
  uStack_370 = 0;
  local_368 = 0;
  uStack_360 = 0;
  local_358 = 0;
  uStack_350 = 0x3ff0000000000000;
  local_348 = 0;
  uStack_340 = 0;
  local_338 = 0;
  uStack_330 = 0;
  local_328 = 0x3ff0000000000000;
  uStack_320 = 0;
  local_318 = (undefined4)param_5[1];
  uStack_310 = (undefined4)param_5[2];
  uStack_314 = *(uint *)((longlong)param_5 + 0xc) ^ 0x80000000;
  uStack_30c = *(uint *)((longlong)param_5 + 0x14) ^ 0x80000000;
  local_308 = param_5[3] ^ 0x8000000000000000;
  local_300 = 0x3ff0000000000000;
  uVar12 = FUN_140023920(&local_178,param_5 + 0x20,&local_378);
  pdVar13 = (double *)FUN_140023920(&local_1f8,uVar12,&DAT_1419d4810);
  local_2f8 = *pdVar13;
  dStack_2f0 = pdVar13[1];
  local_2e8 = pdVar13[2];
  dStack_2e0 = pdVar13[3];
  local_2d8 = pdVar13[4];
  dStack_2d0 = pdVar13[5];
  local_2c8 = pdVar13[6];
  dStack_2c0 = pdVar13[7];
  local_2b8 = pdVar13[8];
  dStack_2b0 = pdVar13[9];
  local_2a8 = pdVar13[10];
  dStack_2a0 = pdVar13[0xb];
  local_298 = pdVar13[0xc];
  dStack_290 = pdVar13[0xd];
  local_288 = pdVar13[0xe];
  dStack_280 = pdVar13[0xf];
  dVar27 = local_2e8 * local_2e8 + local_2c8 * local_2c8 + local_2a8 * local_2a8;
  if ((0.0 < dVar27) && (dVar27 < 0.0)) {
    FUN_14014eb10();
  }
  dVar27 = (double)FUN_1405e9340();
  DAT_14080b5c0 = (int)((0.25 - dVar27 / 6.283185307179586) * (double)iVar17);
  DAT_14080b5b4 = iVar17 / 2 + DAT_14080b5c0;
  bVar15 = *(byte *)(*param_5 + 0xcb8) >> 2 & 1;
  bVar22 = bVar15 | 2;
  if (!bVar26) {
    bVar22 = bVar15;
  }
  pcVar14 = &DAT_1419fa868;
  if (DAT_1419fa860 != (char *)0x0) {
    pcVar14 = DAT_1419fa860;
  }
  if (*pcVar14 == '\0') {
    bVar22 = bVar22 | 4;
  }
  FUN_1402d2ed0(bVar15,&DAT_14080b5c8,bVar22,4);
  bVar26 = DAT_14080b5c8 != (undefined4 *)0x0;
  if (bVar26) {
    (*DAT_1408026a0)(*DAT_14080b5c8);
    FUN_14032b890(DAT_14080b510,0);
    FUN_1404e0030();
    FUN_14032b8f0(DAT_14080b510);
    FUN_1402d3300(DAT_14080b5c8);
  }
  pcVar14 = &DAT_1419f9a18;
  if (DAT_1419f9a10 != (char *)0x0) {
    pcVar14 = DAT_1419f9a10;
  }
  if (*pcVar14 != '\0') {
    glEnable(0xb44);
  }
  pcVar14 = &DAT_1419f9918;
  if (DAT_1419f9910 != (char *)0x0) {
    pcVar14 = DAT_1419f9910;
  }
  if (*pcVar14 != '\0') {
    glPolygonMode(0x408,0x1b02);
  }
  return bVar26;
}



/* 1404e22f0  FUN_1404e22f0  size=2265 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 2265 bytes, 423 instrs, 16 branches; api: glBlendFunc (OPENGL32.DLL),
   glPolygonMode (OPENGL32.DLL), glLineWidth (OPENGL32.DLL), glDisable (OPENGL32.DLL), glEnable
   (OPENGL32.DLL); callers: 2, callees: 10 */

ulonglong FUN_1404e22f0(longlong param_1,longlong param_2)

{
  double dVar1;
  double dVar2;
  double *pdVar3;
  char *pcVar4;
  char *pcVar5;
  bool bVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStack_2e8 [32];
  double local_2c8;
  double dStack_2c0;
  double dStack_2b8;
  double dStack_2b0;
  double dStack_2a8;
  double local_2a0;
  double local_298;
  double dStack_290;
  double local_288;
  double dStack_280;
  undefined1 local_278 [16];
  undefined8 uStack_268;
  undefined8 uStack_260;
  undefined8 uStack_258;
  undefined8 local_250;
  undefined1 local_248 [128];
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
  double local_148;
  double local_140;
  double local_138;
  double local_130;
  double local_128;
  double local_120;
  double local_118;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  ulonglong local_c8;
  
  local_c8 = DAT_140759980 ^ (ulonglong)auStack_2e8;
  pcVar5 = &DAT_140e81968;
  if (DAT_140e81960 != (char *)0x0) {
    pcVar5 = DAT_140e81960;
  }
  pcVar4 = DAT_140e81960;
  if ((*pcVar5 == '\0') || ((*(byte *)(param_2 + 0x2a8) & 2) != 0)) {
LAB_1404e2bad:
    return CONCAT71((int7)((ulonglong)pcVar4 >> 8),1);
  }
  pcVar5 = &DAT_1419fa868;
  if (DAT_1419fa860 != (char *)0x0) {
    pcVar5 = DAT_1419fa860;
  }
  if ((*pcVar5 != '\0') && (pcVar4 = DAT_1419fa860, DAT_14080b5b8 == 0.0)) goto LAB_1404e2bad;
  FUN_140023920(&local_1c8,param_2 + 0x100,&DAT_1419d4810);
  local_250 = 1.0;
  local_2a0 = 1.0;
  local_2c8 = 1.0;
  uStack_260 = 0.0;
  uStack_258 = 0.0;
  local_278 = ZEXT816(0x3ff0000000000000);
  uStack_268 = 0.0;
  local_288 = 0.0;
  dStack_280 = 0.0;
  local_298 = 0.0;
  dStack_290 = 0.0;
  dStack_2b0 = 0.0;
  dStack_2a8 = 0.0;
  dStack_2c0 = 0.0;
  dStack_2b8 = 0.0;
  if (DAT_14080817c == 0) {
    dVar1 = *(double *)(param_2 + 0x288);
    dVar2 = *(double *)(param_2 + 0x280);
    if ((*(byte *)(param_2 + 0x2a8) & 1) != 0) {
      local_2a0 = (double)FUN_1405eed40(SUB84(DAT_1419d5a20 * 0.5,0));
      dStack_2b8 = 0.0;
      dStack_2b0 = 0.0;
      local_2c8 = 1.0 / (local_2a0 * DAT_1419d5aa0);
      local_2a0 = 1.0 / local_2a0;
      uStack_258 = ((dVar1 + dVar1) * dVar2) / (dVar2 - dVar1);
      local_250 = 0.0;
      dStack_2c0 = 0.0;
      dStack_2a8 = 0.0;
      local_298 = 0.0;
      dStack_290 = 0.0;
      local_288 = 0.0;
      dStack_280 = 0.0;
      local_278._8_4_ = 0;
      local_278._0_8_ = (dVar2 + dVar1) / (dVar2 - dVar1);
      local_278._12_4_ = 0xbff00000;
      uStack_268 = 0.0;
      uStack_260 = 0.0;
      goto LAB_1404e25c7;
    }
    pdVar3 = (double *)FUN_140574720(&DAT_1419d46d0,local_248,SUB84(dVar2,0),SUB84(dVar1,0));
    local_2c8 = *pdVar3;
    dStack_2c0 = pdVar3[1];
    dStack_2b8 = pdVar3[2];
    dStack_2b0 = pdVar3[3];
    dStack_2a8 = pdVar3[4];
    local_2a0 = pdVar3[5];
    local_298 = pdVar3[6];
    dStack_290 = pdVar3[7];
    local_288 = pdVar3[8];
    dStack_280 = pdVar3[9];
    local_278 = *(undefined1 (*) [16])(pdVar3 + 10);
    uStack_268 = pdVar3[0xc];
    uStack_260 = pdVar3[0xd];
    uVar7 = *(undefined4 *)(pdVar3 + 0xe);
    uVar8 = *(undefined4 *)((longlong)pdVar3 + 0x74);
    uVar9 = *(undefined4 *)(pdVar3 + 0xf);
    uVar10 = *(undefined4 *)((longlong)pdVar3 + 0x7c);
  }
  else {
    local_2c8 = DAT_1419d5080;
    dStack_2c0 = DAT_1419d5088;
    dStack_2b8 = DAT_1419d5090;
    dStack_2b0 = DAT_1419d5098;
    dStack_2a8 = DAT_1419d50a0;
    local_2a0 = DAT_1419d50a8;
    local_298 = DAT_1419d50b0;
    dStack_290 = DAT_1419d50b8;
    local_288 = DAT_1419d50c0;
    dStack_280 = DAT_1419d50c8;
    local_278._8_8_ = DAT_1419d50d8;
    local_278._0_8_ = DAT_1419d50d0;
    uStack_268 = (double)CONCAT44(DAT_1419d50e0._4_4_,(undefined4)DAT_1419d50e0);
    uStack_260 = (double)CONCAT44(DAT_1419d50e8._4_4_,(undefined4)DAT_1419d50e8);
    uVar7 = (undefined4)DAT_1419d50f0;
    uVar8 = DAT_1419d50f0._4_4_;
    uVar9 = (undefined4)DAT_1419d50f8;
    uVar10 = DAT_1419d50f8._4_4_;
  }
  uStack_258 = (double)CONCAT44(uVar8,uVar7);
  local_250 = (double)CONCAT44(uVar10,uVar9);
LAB_1404e25c7:
  FUN_140023920(&local_148,&local_1c8,&local_2c8);
  glBlendFunc(1,0x303);
  pcVar5 = &DAT_1419f9918;
  if (DAT_1419f9910 != (char *)0x0) {
    pcVar5 = DAT_1419f9910;
  }
  if (*pcVar5 != '\0') {
    glPolygonMode(0x408,0x1b01);
    glLineWidth(DAT_140e65aa8);
  }
  pcVar5 = &DAT_1419f9a18;
  if (DAT_1419f9a10 != (char *)0x0) {
    pcVar5 = DAT_1419f9a10;
  }
  if (*pcVar5 != '\0') {
    glDisable(0xb44);
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)(param_1 + 0x28));
  (*(code *)PTR_FUN_14075f6a8)(0x84c1,0xde1,*(undefined4 *)(param_1 + 0xd0));
  (*(code *)PTR_FUN_14075f6a8)(0x84c2,0xde1,DAT_140e62024);
  _DAT_1419bf680 = (float)local_1c8;
  _DAT_1419bf690 = (float)local_1a8;
  _DAT_1419bf6a0 = (float)local_188;
  _DAT_1419bf6b0 = (float)local_168;
  fRam00000001419bf684 = (float)local_1c0;
  fRam00000001419bf688 = (float)local_1b8;
  fRam00000001419bf694 = (float)local_1a0;
  fRam00000001419bf6a4 = (float)local_180;
  fRam00000001419bf6b4 = (float)local_160;
  fRam00000001419bf698 = (float)local_198;
  fRam00000001419bf6a8 = (float)local_178;
  fRam00000001419bf6b8 = (float)local_158;
  fRam00000001419bf68c = (float)local_1b0;
  fRam00000001419bf69c = (float)local_190;
  fRam00000001419bf6ac = (float)local_170;
  fRam00000001419bf6bc = (float)local_150;
  _DAT_1419bf6c0 = (float)local_2c8;
  fRam00000001419bf6c4 = (float)dStack_2c0;
  _DAT_1419bf6d0 = (float)dStack_2a8;
  _DAT_1419bf6e0 = (float)local_288;
  _DAT_1419bf6f0 = (float)uStack_268;
  fRam00000001419bf6d4 = (float)local_2a0;
  fRam00000001419bf6e4 = (float)dStack_280;
  fRam00000001419bf6c8 = (float)dStack_2b8;
  fRam00000001419bf6d8 = (float)local_298;
  fRam00000001419bf6e8 = (float)(double)local_278._0_8_;
  fRam00000001419bf6cc = (float)dStack_2b0;
  fRam00000001419bf6dc = (float)dStack_290;
  fRam00000001419bf6f4 = (float)uStack_260;
  fRam00000001419bf6f8 = (float)uStack_258;
  fRam00000001419bf6ec = (float)(double)local_278._8_8_;
  fRam00000001419bf6fc = (float)local_250;
  _DAT_1419bf710 = (float)local_128;
  _DAT_1419bf720 = (float)local_108;
  _DAT_1419bf700 = (float)local_148;
  fRam00000001419bf704 = (float)local_140;
  fRam00000001419bf708 = (float)local_138;
  fRam00000001419bf70c = (float)local_130;
  fRam00000001419bf714 = (float)local_120;
  fRam00000001419bf718 = (float)local_118;
  fRam00000001419bf71c = (float)local_110;
  fRam00000001419bf724 = (float)local_100;
  fRam00000001419bf728 = (float)local_f8;
  _DAT_1419bf730 = (float)local_e8;
  fRam00000001419bf734 = (float)local_e0;
  fRam00000001419bf738 = (float)local_d8;
  fRam00000001419bf72c = (float)local_f0;
  fRam00000001419bf73c = (float)local_d0;
  FUN_140064f60(fRam00000001419bf704,&DAT_1419bf680);
  bVar6 = DAT_14080b5c8 != (undefined4 *)0x0;
  if (bVar6) {
    (*DAT_1408026a0)(*DAT_14080b5c8);
    FUN_14032b890(DAT_14080b510,0);
    FUN_1404e0030();
    FUN_14032b8f0(DAT_14080b510);
    FUN_1402d3300(DAT_14080b5c8);
  }
  pcVar5 = &DAT_1419f9a18;
  if (DAT_1419f9a10 != (char *)0x0) {
    pcVar5 = DAT_1419f9a10;
  }
  if (*pcVar5 != '\0') {
    glEnable(0xb44);
  }
  pcVar5 = &DAT_1419f9918;
  if (DAT_1419f9910 != (char *)0x0) {
    pcVar5 = DAT_1419f9910;
  }
  if (*pcVar5 != '\0') {
    glPolygonMode(0x408,0x1b02);
  }
  return (ulonglong)bVar6;
}



/* 1404e2bd0  FUN_1404e2bd0  size=7842 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 7842 bytes, 1537 instrs, 148 branches; api: glDisable (OPENGL32.DLL),
   glBlendFunc (OPENGL32.DLL), glPolygonMode (OPENGL32.DLL), glLineWidth (OPENGL32.DLL), glEnable
   (OPENGL32.DLL); callers: 2, callees: 33 */

void FUN_1404e2bd0(longlong param_1,float param_2,longlong param_3,undefined8 param_4,
                  longlong *param_5,longlong param_6)

{
  longlong lVar1;
  ulonglong uVar2;
  double dVar3;
  undefined1 auVar4 [12];
  undefined1 auVar5 [12];
  undefined1 auVar6 [12];
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  bool bVar9;
  bool bVar10;
  char cVar11;
  byte bVar12;
  int *piVar13;
  longlong *plVar14;
  undefined8 uVar15;
  double *pdVar16;
  undefined4 *puVar17;
  char cVar18;
  uint *puVar19;
  char *pcVar20;
  float *pfVar21;
  undefined4 uVar22;
  float *pfVar23;
  longlong lVar24;
  uint uVar25;
  uint uVar26;
  uint uVar27;
  undefined1 (*pauVar28) [16];
  byte bVar29;
  double dVar30;
  double dVar31;
  undefined1 auVar32 [12];
  undefined1 auVar33 [12];
  undefined1 auVar34 [16];
  float fVar35;
  double dVar36;
  undefined1 auVar39 [12];
  double dVar37;
  double dVar38;
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  float fVar42;
  float fVar43;
  float fVar44;
  float fVar45;
  undefined1 auStack_6a8 [32];
  int *local_688;
  int *local_680;
  undefined8 *local_678;
  char local_668;
  char local_667;
  char local_666;
  char local_665;
  char local_664;
  byte local_663;
  char local_662;
  char local_661;
  float local_660;
  float local_65c;
  float local_658;
  float local_654;
  float local_650;
  float local_648;
  float fStack_644;
  float fStack_640;
  float fStack_63c;
  int local_638;
  int local_634;
  uint local_630;
  float local_62c;
  float local_628;
  float local_624;
  float local_620;
  int local_61c;
  undefined1 local_618 [16];
  ulonglong local_608;
  double local_5f8;
  double local_5f0;
  longlong local_5e8;
  undefined4 *local_5e0 [3];
  double local_5c8;
  undefined1 local_5b8 [16];
  undefined8 local_5a8;
  undefined8 uStack_5a0;
  undefined8 local_598;
  undefined8 local_590;
  undefined1 local_588 [32];
  undefined1 local_568 [128];
  double local_4e8;
  longlong lStack_4e0;
  longlong local_4d8;
  undefined8 uStack_4d0;
  longlong local_4c8;
  double dStack_4c0;
  longlong local_4b8;
  undefined8 uStack_4b0;
  longlong local_4a8;
  longlong lStack_4a0;
  double local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  undefined8 uStack_480;
  double local_478;
  undefined8 uStack_470;
  longlong local_468;
  longlong lStack_460;
  double local_458;
  undefined8 uStack_450;
  longlong local_448;
  longlong lStack_440;
  double local_438;
  undefined8 uStack_430;
  longlong local_428;
  longlong local_420;
  longlong local_418;
  undefined8 local_410;
  undefined8 local_408;
  undefined8 uStack_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined1 local_3e8 [16];
  longlong local_3d8;
  undefined8 uStack_3d0;
  longlong local_3c8;
  double dStack_3c0;
  longlong local_3b8;
  undefined8 uStack_3b0;
  undefined8 local_3a8;
  undefined8 uStack_3a0;
  double local_398;
  undefined8 local_390;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined8 uStack_370;
  double local_368;
  double dStack_360;
  double local_358;
  double dStack_350;
  double local_348;
  double dStack_340;
  double local_338;
  double dStack_330;
  double local_328;
  double dStack_320;
  double local_318;
  double dStack_310;
  double local_308;
  double dStack_300;
  double local_2f8;
  double dStack_2f0;
  undefined1 local_2e8 [128];
  undefined1 local_268 [128];
  undefined1 local_1e8 [128];
  undefined1 local_168 [128];
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStack_6a8;
  if ((*(byte *)(param_5 + 0x55) & 3) != 0) {
    return;
  }
  uVar25 = 0;
  DAT_14080b5c4 = 0xffffffff;
  DAT_14080b5d8 = 0;
  pcVar20 = &DAT_140e81a60;
  if (DAT_140e81a58 != (char *)0x0) {
    pcVar20 = DAT_140e81a58;
  }
  if (*pcVar20 == '\0') {
    DAT_14080b5c4 = 0xffffffff;
    DAT_14080b5d8 = 0;
    return;
  }
  local_660 = param_2;
  local_5e8 = param_3;
  cVar11 = FUN_1405d2f90(param_1 + 0x54);
  if (cVar11 == '\0') {
    return;
  }
  cVar11 = FUN_1405d2f90(param_1 + 0xfc);
  if (cVar11 == '\0') {
    return;
  }
  cVar11 = FUN_1405d2f90(param_1 + 0x1a4);
  if (cVar11 == '\0') {
    return;
  }
  FUN_1401e3df0(&PTR_s_PassRingsTime_140799f60);
  FUN_1401e3df0(&PTR_s_RenderRingsTime_140799d20);
  if (DAT_1419bf440 == (float *)0x0) {
    local_62c = DAT_1419bf448;
  }
  else {
    local_62c = *DAT_1419bf440;
  }
  local_62c = local_62c * *(float *)(param_1 + 0x294);
  dVar30 = (double)param_5[2];
  fVar45 = 1.0 / local_62c;
  local_5c8 = (double)local_62c;
  dVar3 = 1.0 / local_5c8;
  dVar38 = -(double)param_5[3];
  dVar36 = -(double)param_5[1];
  dVar31 = -dVar30 * (double)param_5[8] + dVar36 * (double)param_5[7] + dVar38 * (double)param_5[9];
  dVar37 = -dVar30 * (double)param_5[0xb] + dVar36 * (double)param_5[10] +
           dVar38 * (double)param_5[0xc];
  dVar30 = -dVar30 * (double)param_5[0xe] + dVar36 * (double)param_5[0xd] +
           dVar38 * (double)param_5[0xf];
  fVar35 = (float)dVar30 * (float)dVar30 + (float)dVar31 * (float)dVar31;
  if (fVar35 < 0.0) {
    fVar35 = (float)FUN_1405eeca0();
  }
  else {
    fVar35 = SQRT(fVar35);
  }
  local_650 = *(float *)(param_1 + 0x24c) - fVar35;
  fVar44 = 0.0;
  fVar35 = fVar35 - *(float *)(param_1 + 0x250);
  if (local_650 <= fVar35) {
    local_650 = fVar35;
  }
  fVar43 = ABS((float)dVar37) - *(float *)(param_1 + 0x26c);
  fVar35 = 0.0;
  if (0.0 <= local_650) {
    fVar35 = local_650;
  }
  fVar42 = 0.0;
  if (0.0 <= fVar43) {
    fVar42 = fVar43;
  }
  fVar35 = fVar42 * fVar42 + fVar35 * fVar35;
  if (fVar35 < 0.0) {
    fVar35 = (float)FUN_1405eeca0();
  }
  else {
    fVar35 = SQRT(fVar35);
  }
  if (fVar43 <= local_650) {
    fVar43 = local_650;
  }
  if (0.0 <= fVar43) {
    fVar43 = 0.0;
  }
  fVar35 = fVar35 + fVar43;
  if (DAT_140e81b50 == (char *)0x0) {
    cVar11 = DAT_140e81b58;
  }
  else {
    cVar11 = *DAT_140e81b50;
  }
  if ((cVar11 != '\0') &&
     (*(float *)(param_1 + 0x29c) <= fVar35 && fVar35 != *(float *)(param_1 + 0x29c)))
  goto LAB_1404e49dc;
  local_5f8 = dVar37 * dVar37 + dVar31 * dVar31 + dVar30 * dVar30;
  if (local_5f8 < 0.0) {
    local_5f8 = (double)FUN_14014eb10();
  }
  else {
    local_5f8 = SQRT(local_5f8);
  }
  dVar30 = dVar31 * dVar31 + dVar30 * dVar30;
  if (dVar30 < 0.0) {
    dVar30 = (double)FUN_14014eb10();
  }
  else {
    dVar30 = SQRT(dVar30);
  }
  local_5f0 = dVar30;
  if (DAT_140807ed4 != '\0') {
    uVar26 = *(uint *)(param_1 + 0x180);
    dVar30 = (double)FUN_1405eb1f0(((dVar30 - (double)*(float *)(param_1 + 0x24c)) /
                                   (double)(*(float *)(param_1 + 0x250) -
                                           *(float *)(param_1 + 0x24c))) * (double)uVar26);
    DAT_14080b5c4 = (uint)dVar30;
    if (((int)DAT_14080b5c4 < 0) || (uVar26 <= DAT_14080b5c4)) {
      DAT_14080b5c4 = 0xffffffff;
    }
    else {
      DAT_14080b5d8 = param_1;
    }
  }
  FUN_1402e9830(dVar30,param_3 + 0x18a4);
  lVar24 = DAT_14080b510;
  pcVar20 = &DAT_141a00298;
  if (DAT_141a00290 != (char *)0x0) {
    pcVar20 = DAT_141a00290;
  }
  if ((*pcVar20 == '\0') && (*(char *)(DAT_14080b510 + 0x1d54) == '\0')) {
    local_668 = '\0';
    fVar43 = DAT_14082ff10;
  }
  else {
    local_668 = '\x01';
    fVar43 = 1.0;
  }
  fVar42 = 1.0 / fVar43;
  pfVar21 = (float *)&DAT_1419bed28;
  if (DAT_1419bed20 != (float *)0x0) {
    pfVar21 = DAT_1419bed20;
  }
  pfVar23 = (float *)&DAT_1419bee58;
  if (DAT_1419bee50 != (float *)0x0) {
    pfVar23 = DAT_1419bee50;
  }
  local_650 = fVar43;
  local_620 = fVar42;
  local_628 = (float)FUN_1405ef800((fVar42 * *pfVar21) / DAT_1419d5ab8);
  local_628 = 0.5 / local_628;
  fVar42 = (float)FUN_1405ef800((fVar42 * *pfVar23) / DAT_1419d5ab8);
  fVar42 = 0.5 / fVar42;
  local_638 = 0;
  local_634 = 0;
  local_624 = fVar42;
  if ((*(byte *)(*param_5 + 0xcb8) & 4) != 0) {
    local_680 = &local_634;
    local_618._0_8_ = CONCAT44(DAT_1419d4ba0._4_4_,(undefined4)DAT_1419d4ba0) ^ 0x8000000000000000;
    local_618._8_4_ = (undefined4)DAT_1419d4ba8;
    local_618._12_4_ = DAT_1419d4ba8._4_4_ ^ 0x80000000;
    local_688 = &local_638;
    local_608 = DAT_1419d4bb0 ^ 0x8000000000000000;
    FUN_1404bc400(*param_5,local_618);
  }
  puVar19 = &DAT_14082cc80;
  if (DAT_14082cc78 != (uint *)0x0) {
    puVar19 = DAT_14082cc78;
  }
  uVar26 = *puVar19;
  if (((((*(byte *)(param_5 + 0x55) & 1) == 0) && (DAT_14082c21c != '\0')) &&
      (DAT_14082c210 != '\0')) && (local_668 == '\0')) {
    bVar9 = true;
  }
  else {
    bVar9 = false;
  }
  pcVar20 = &DAT_14082cb78;
  if (DAT_14082cb70 != (char *)0x0) {
    pcVar20 = DAT_14082cb70;
  }
  if ((*pcVar20 == '\0') || (DAT_14082c220 != '\0')) {
LAB_1404e3187:
    local_664 = '\0';
  }
  else {
    piVar13 = *(int **)(lVar24 + 0x280);
    if (piVar13 == (int *)0x0) {
      piVar13 = (int *)(lVar24 + 0x288);
    }
    if (((*piVar13 == 1) || (uVar26 == 0xd)) || ((fVar42 <= fVar35 * fVar45 || (local_668 != '\0')))
       ) goto LAB_1404e3187;
    local_664 = '\x01';
  }
  piVar13 = *(int **)(lVar24 + 0x150);
  if (piVar13 == (int *)0x0) {
    piVar13 = (int *)(lVar24 + 0x158);
  }
  if (*piVar13 == 0) {
    local_5e0[0] = (undefined4 *)(*(longlong *)(lVar24 + 0x7b40) + 0x3c);
    piVar13 = (int *)(*(longlong *)(lVar24 + 0x7b40) + 0x48);
  }
  else {
    local_5e0[0] = (undefined4 *)(*(longlong *)(lVar24 + 0x7b48) + 0x1bc4);
    piVar13 = (int *)(*(longlong *)(lVar24 + 0x7b48) + 0x1bd0);
  }
  local_61c = *piVar13;
  if ((((*(byte *)(param_5 + 0x55) & 1) == 0) && (DAT_1419f1ec8 != '\0')) &&
     ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
    local_662 = '\x01';
  }
  else {
    local_662 = '\0';
  }
  if ((!bVar9) || (uVar26 != 0xd)) {
    bVar10 = false;
    if ((!bVar9) || (uVar26 != 0xc)) goto LAB_1404e3213;
    cVar11 = '\x01';
    local_666 = '\x01';
LAB_1404e3232:
    if (local_664 == '\0') goto LAB_1404e32ed;
    local_667 = '\x01';
LAB_1404e3240:
    local_665 = '\0';
  }
  else {
    bVar10 = true;
LAB_1404e3213:
    cVar11 = '\0';
    local_666 = '\0';
    if ((bVar9) && (local_666 = '\0', uVar26 == 0xc)) goto LAB_1404e3232;
LAB_1404e32ed:
    local_667 = '\0';
    if (!bVar9) goto LAB_1404e3240;
    local_667 = '\0';
    local_666 = cVar11;
    if ((0xb < (int)uVar26) || (local_667 = '\0', local_664 == '\0')) goto LAB_1404e3240;
    local_665 = '\x01';
    local_667 = '\0';
  }
  bVar29 = local_638 != 0;
  if (local_634 != 0) {
    bVar29 = bVar29 | 2;
  }
  bVar12 = bVar29 | 4;
  if (local_662 == '\0') {
    bVar12 = bVar29;
  }
  bVar29 = bVar12 | 8;
  if (local_61c == 0) {
    bVar29 = bVar12;
  }
  bVar12 = bVar29 | 0x10;
  if (!bVar10) {
    bVar12 = bVar29;
  }
  bVar29 = bVar12 | 0x20;
  if (cVar11 == '\0') {
    bVar29 = bVar12;
  }
  bVar12 = bVar29 | 0x40;
  if (local_664 == '\0') {
    bVar12 = bVar29;
  }
  local_630 = uVar26;
  FUN_1402d2ed0(bVar29,&DAT_14080b5d0,bVar12,5);
  fVar35 = DAT_14082dc6c;
  if (DAT_14080b5d0 == (undefined4 *)0x0) goto LAB_1404e49dc;
  DAT_14082c21f = 0;
  if (DAT_14082ca78 == (char *)0x0) {
    cVar18 = DAT_14082ca80;
  }
  else {
    cVar18 = *DAT_14082ca78;
  }
  if ((((cVar18 == '\0') || (1.0 <= fVar43)) || (0xb < (int)uVar26)) ||
     (local_663 = 1, local_668 != '\0')) {
    local_663 = 0;
  }
  if ((!bVar9) ||
     (((1.0 <= fVar43 || (local_660 <= fVar43 * *(float *)(DAT_14080b510 + 0x3578))) &&
      ((1 < uVar26 - 0xc && (local_664 == '\0')))))) {
    fVar35 = (float)(int)*(float *)(DAT_14080b510 + 0x3584);
    local_654 = 0.0;
    local_661 = '\0';
    local_660 = 0.0;
    local_658 = (float)(int)*(float *)(DAT_14080b510 + 0x3580);
    DAT_14082c228 = 1;
    local_65c = fVar35;
    FUN_14032b890(DAT_14080b510,0);
    glBlendFunc(1,0x303);
  }
  else {
    DAT_14082c224 = 1;
    local_654 = 0.0;
    local_648 = 0.0;
    DAT_14082c228 = 1;
    local_661 = '\x01';
    local_660 = 0.0;
    fStack_644 = 0.0;
    if (((*(int *)(param_6 + 8) == DAT_140830080) && (*(int *)(param_6 + 0xc) == DAT_140830084)) &&
       ((((*(longlong *)(param_6 + 0x10) == DAT_140830088 &&
          (((*(int *)(param_6 + 0x18) == DAT_140830090 &&
            (*(int *)(param_6 + 0x1c) == DAT_140830094)) &&
           (*(int *)(param_6 + 0x20) == DAT_140830098)))) &&
         (((*(int *)(param_6 + 0x24) == DAT_14083009c &&
           (*(longlong *)(param_6 + 0x28) == DAT_1408300a0)) &&
          (*(int *)(param_6 + 0x30) == DAT_1408300a8)))) &&
        (*(int *)(param_6 + 0x34) == DAT_1408300ac)))) {
      uVar15 = 0;
    }
    else {
      uVar15 = 1;
    }
    _DAT_140830080 = *(undefined8 *)(param_6 + 8);
    DAT_140830088 = *(longlong *)(param_6 + 0x10);
    _DAT_140830090 = *(undefined8 *)(param_6 + 0x18);
    _DAT_140830098 = *(undefined8 *)(param_6 + 0x20);
    DAT_1408300a0 = *(longlong *)(param_6 + 0x28);
    _DAT_1408300a8 = *(undefined8 *)(param_6 + 0x30);
    if (local_665 == '\0') {
      if (local_667 != '\0') {
        local_648 = 0.0;
        uVar27 = DAT_140855110 & 1;
        goto LAB_1404e34b9;
      }
      local_65c = DAT_14082dc6c;
      if (cVar11 == '\0') {
        local_658 = DAT_14082dc68;
        FUN_14018f300(&DAT_14082c210,*(undefined4 *)(DAT_14080b510 + 0x1d44));
        glDisable(0xbe2);
        goto LAB_1404e35d6;
      }
      uVar15 = 1;
      fStack_63c = DAT_14082dc6c;
    }
    else {
      local_648 = 0.0;
      if ((DAT_140855110 & 1) != 0) {
        local_648 = (float)((int)DAT_14082dc68 / 2);
      }
      uVar27 = DAT_140855110 & 2;
LAB_1404e34b9:
      fStack_63c = (float)((int)DAT_14082dc6c / 2);
      fStack_644 = 0.0;
      if (uVar27 != 0) {
        fStack_644 = fStack_63c;
      }
    }
    fVar35 = fStack_63c;
    local_658 = (float)((int)DAT_14082dc68 / 2);
    local_660 = fStack_644;
    local_65c = fStack_63c;
    local_654 = local_648;
    fStack_640 = local_658;
    FUN_14018f200(&DAT_14082c210,*(undefined4 *)(DAT_14080b510 + 0x1d44),&local_648,uVar15);
    glDisable(0xbe2);
  }
LAB_1404e35d6:
  pcVar20 = &DAT_1419f9918;
  if (DAT_1419f9910 != (char *)0x0) {
    pcVar20 = DAT_1419f9910;
  }
  if (*pcVar20 != '\0') {
    glPolygonMode(0x408,0x1b01);
    glLineWidth();
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)(param_1 + 0x28));
  (*(code *)PTR_FUN_14075f6a8)(0x84c1,0xde1,*(undefined4 *)(param_1 + 0xd0));
  (*(code *)PTR_FUN_14075f6a8)(0x84c2,0xde1,*(undefined4 *)(param_1 + 0x178));
  (*(code *)PTR_FUN_14075f6a8)(0x84c3,0xde1,DAT_140e62024);
  (*(code *)PTR_FUN_14075f6a8)(0x84c4,0xde1,DAT_140e622e4);
  (*(code *)PTR_FUN_14075f6a8)(0x84c5,0x806f,DAT_140e62234);
  (*(code *)PTR_FUN_14075f6a8)(0x84c6,0xde1,DAT_1419beaf4);
  (*(code *)PTR_FUN_14075f6a8)(0x84c7,0xde1,DAT_1419beba4);
  (*(code *)PTR_FUN_14075f6a8)(0x84c8,0xde1,DAT_1419bec54);
  uVar22 = 0xde1;
  if (local_61c != 0) {
    uVar22 = 0x9100;
  }
  (*(code *)PTR_FUN_14075f6a8)(0x84c9,uVar22,*local_5e0[0]);
  lVar24 = local_5e8;
  local_3e8._8_8_ = 0;
  local_3e8._0_8_ = dVar3;
  local_3a8 = 0;
  uStack_3a0 = 0;
  local_378 = 0;
  uStack_370 = 0x3ff0000000000000;
  local_3c8 = 0;
  local_390 = 0;
  local_3d8 = 0;
  uStack_3d0 = 0;
  local_3b8 = 0;
  uStack_3b0 = 0;
  local_388 = 0;
  uStack_380 = 0;
  dStack_3c0 = dVar3;
  local_398 = dVar3;
  plVar14 = (longlong *)FUN_1404c8b80(local_5e8,local_568,PTR_DAT_14075eba8 + 0x1750);
  lStack_440 = plVar14[5];
  local_448 = plVar14[1];
  local_458 = (double)plVar14[8];
  lStack_460 = plVar14[4];
  local_468 = *plVar14;
  local_418 = plVar14[10];
  local_420 = plVar14[6];
  local_428 = plVar14[2];
  local_438 = (double)plVar14[9];
  uStack_450 = 0;
  lStack_4e0 = param_5[0x44];
  local_4c8 = param_5[0x41];
  local_408 = 0;
  uStack_400 = 0;
  local_4e8 = (double)param_5[0x40];
  local_4d8 = param_5[0x48];
  dStack_4c0 = (double)param_5[0x45];
  local_4a8 = param_5[0x42];
  local_498 = (double)param_5[0x4a];
  local_358 = 0.0;
  dStack_350 = 0.0;
  local_338 = 0.0;
  dStack_330 = 0.0;
  local_4b8 = param_5[0x49];
  lStack_4a0 = param_5[0x46];
  local_308 = -(double)param_5[0x4c];
  dStack_300 = -(double)param_5[0x4d];
  local_2f8 = -(double)param_5[0x4e];
  uStack_430 = 0;
  local_410 = 0;
  uStack_4d0 = 0;
  uStack_4b0 = 0;
  uStack_490 = 0;
  dStack_2f0 = 1.0;
  local_3f8 = 0;
  uStack_3f0 = 0x3ff0000000000000;
  local_488 = 0;
  uStack_480 = 0;
  local_478 = 0.0;
  uStack_470 = 0x3ff0000000000000;
  local_368 = 1.0;
  dStack_360 = 0.0;
  local_348 = 0.0;
  dStack_340 = 1.0;
  local_328 = 0.0;
  dStack_320 = 0.0;
  local_318 = 1.0;
  dStack_310 = 0.0;
  uVar15 = FUN_140023920(local_1e8,&DAT_1419d4920,&local_368);
  uVar15 = FUN_140023920(local_168,uVar15,&local_4e8);
  uVar15 = FUN_140023920(local_2e8,uVar15,&local_468);
  FUN_140023920(local_268,uVar15,local_3e8);
  FUN_14003f100(&local_4e8,local_268);
  unique0x10002f26 = lStack_4e0;
  _DAT_1419bfb10 = local_4e8;
  local_3d8 = local_4d8;
  uStack_3d0 = uStack_4d0;
  local_3c8 = local_4c8;
  dStack_3c0 = dStack_4c0;
  local_3b8 = local_4b8;
  uStack_3b0 = uStack_4b0;
  _DAT_1419bfb20 = local_4d8;
  uRam00000001419bfb28 = uStack_4d0;
  _DAT_1419bfb30 = local_4c8;
  dRam00000001419bfb38 = dStack_4c0;
  local_468 = local_4a8;
  lStack_460 = lStack_4a0;
  local_458 = local_498;
  uStack_450 = uStack_490;
  local_448 = local_488;
  lStack_440 = uStack_480;
  local_438 = local_478;
  uStack_430 = uStack_470;
  _DAT_1419bfb40 = local_4b8;
  uRam00000001419bfb48 = uStack_4b0;
  _DAT_1419bfb50 = local_4a8;
  lRam00000001419bfb58 = lStack_4a0;
  _DAT_1419bfb60 = local_498;
  uRam00000001419bfb68 = uStack_490;
  _DAT_1419bfb70 = local_488;
  uRam00000001419bfb78 = uStack_480;
  _DAT_1419bfb80 = local_478;
  uRam00000001419bfb88 = uStack_470;
  local_3e8 = _DAT_1419bfb10;
  if (DAT_14080817c == 0) {
    dVar30 = (double)param_5[0x51];
    dVar37 = (double)param_5[0x50];
    if ((*(byte *)(param_5 + 0x55) & 1) == 0) {
      pdVar16 = (double *)FUN_140574720(&DAT_1419d46d0,local_2e8);
    }
    else {
      dVar31 = (double)FUN_1405eed40(DAT_1419d5a20 * 0.5);
      lStack_4e0 = 0;
      pdVar16 = &local_4e8;
      local_4c8 = 0;
      uStack_470 = 0;
      local_4e8 = 1.0 / (dVar31 * DAT_1419d5aa0);
      local_4b8 = 0;
      uStack_4b0 = 0;
      dStack_4c0 = 1.0 / dVar31;
      local_4d8 = 0;
      uStack_4d0 = 0;
      local_4a8 = 0;
      lStack_4a0 = 0;
      local_488 = 0;
      uStack_480 = 0;
      local_498 = (dVar37 + dVar30) / (dVar37 - dVar30);
      uStack_490 = 0xbff0000000000000;
      local_478 = ((dVar30 + dVar30) * dVar37) / (dVar37 - dVar30);
    }
    local_368 = *pdVar16;
    dStack_360 = pdVar16[1];
    local_358 = pdVar16[2];
    dStack_350 = pdVar16[3];
    local_348 = pdVar16[4];
    dStack_340 = pdVar16[5];
    local_338 = pdVar16[6];
    dStack_330 = pdVar16[7];
    local_328 = pdVar16[8];
    dStack_320 = pdVar16[9];
    local_318 = pdVar16[10];
    dStack_310 = pdVar16[0xb];
    local_308 = pdVar16[0xc];
    dStack_300 = pdVar16[0xd];
    local_2f8 = pdVar16[0xe];
    dStack_2f0 = pdVar16[0xf];
    uVar15 = FUN_14003ea10(local_2e8,&local_368);
    FUN_14002af10(&local_4e8,uVar15);
  }
  else {
    local_4e8 = _DAT_1419d52c0;
    lStack_4e0 = lRam00000001419d52c8;
    local_4d8 = _DAT_1419d52d0;
    uStack_4d0 = uRam00000001419d52d8;
    local_4c8 = _DAT_1419d52e0;
    dStack_4c0 = dRam00000001419d52e8;
    local_4b8 = _DAT_1419d52f0;
    uStack_4b0 = uRam00000001419d52f8;
  }
  pcVar20 = &DAT_140e81d48;
  if (DAT_140e81d40 != (char *)0x0) {
    pcVar20 = DAT_140e81d40;
  }
  _DAT_1419bfbc0 = local_4b8;
  uRam00000001419bfbc8 = uStack_4b0;
  _DAT_1419bfbb0 = local_4c8;
  dRam00000001419bfbb8 = dStack_4c0;
  if ((*pcVar20 == '\0') || (DAT_140855130 == '\0')) {
    _DAT_1419bfbd0 = 0xffffffff;
  }
  else {
    _DAT_1419bfbd0 = DAT_14080b5c4;
  }
  if ((((DAT_140807c3f == '\0') && ((DAT_1419fbae8 & 1) == 0)) && ((DAT_1419fbae8 & 2) == 0)) ||
     (lVar1 = *param_5,
     *(float *)((ulonglong)*(uint *)(lVar1 + 0xc98) * 0x278 + 0x54 + lVar1) <= 0.0)) {
    local_668 = '\0';
    uVar27 = *(uint *)(*param_5 + 0xc9c);
    _DAT_1419bfbd8 = -1;
  }
  else {
    _DAT_1419bfbd8 = *(int *)(lVar1 + 0xc9c);
    local_668 = '\x01';
    uVar27 = _DAT_1419bfbd8 + 1;
  }
  cVar11 = local_668;
  _DAT_1419bfb90 = local_4e8;
  lRam00000001419bfb98 = lStack_4e0;
  _DAT_1419bfba0 = local_4d8;
  uRam00000001419bfba8 = uStack_4d0;
  _DAT_1419bfbd4 = uVar27;
  if (uVar27 != 0) {
    pauVar28 = (undefined1 (*) [16])&DAT_1419bfc30;
    do {
      if ((cVar11 == '\0') || (uVar25 != uVar27 - 1)) {
        uVar26 = uVar25;
      }
      else {
        uVar26 = *(uint *)(*param_5 + 0xc98);
      }
      local_590 = 0x3ff0000000000000;
      lVar24 = (longlong)(int)uVar26 * 0x278 + *param_5;
      local_5a8 = *(undefined8 *)(lVar24 + 0x20);
      uStack_5a0 = *(undefined8 *)(lVar24 + 0x28);
      local_598 = *(undefined8 *)(lVar24 + 0x30);
      pdVar16 = (double *)FUN_140064fe0(local_588,param_5 + 0x30,&local_5a8);
      local_648 = (float)(dVar3 * *pdVar16);
      fStack_644 = (float)(dVar3 * pdVar16[1]);
      auVar34 = ZEXT416((uint)fStack_644);
      fStack_640 = (float)(dVar3 * pdVar16[2]);
      *(float *)pauVar28[-5] = local_648;
      *(float *)(pauVar28[-5] + 4) = fStack_644;
      *(float *)(pauVar28[-5] + 8) = fStack_640;
      *(float *)(pauVar28[-5] + 0xc) = fStack_63c;
      puVar17 = (undefined4 *)FUN_1404bc9f0(lVar24 + 8,local_5e0);
      auVar4._4_8_ = auVar34._8_8_;
      auVar4._0_4_ = local_5b8._4_4_;
      auVar40._0_8_ = auVar4._0_8_ << 0x20;
      auVar40._8_4_ = local_5b8._8_4_;
      auVar40._12_4_ = local_5b8._12_4_;
      uVar25 = uVar25 + 1;
      auVar5._4_8_ = auVar40._8_8_;
      auVar5._0_4_ = *puVar17;
      auVar41._0_8_ = auVar5._0_8_ << 0x20;
      auVar41._8_4_ = local_5b8._8_4_;
      auVar41._12_4_ = local_5b8._12_4_;
      auVar6._4_8_ = auVar41._8_8_;
      auVar6._0_4_ = *puVar17;
      auVar39._0_8_ = auVar6._0_8_ << 0x20;
      auVar39._8_4_ = puVar17[1];
      local_5b8._0_8_ = auVar39._4_8_;
      local_5b8._8_4_ = puVar17[2];
      *pauVar28 = local_5b8;
      fVar35 = fVar45 * *(float *)(lVar24 + 0x5c);
      uVar22 = local_618._12_4_;
      auVar34._8_4_ = local_618._8_4_;
      auVar7._4_8_ = local_618._8_8_;
      auVar7._0_4_ = fVar35;
      auVar34._0_8_ = auVar7._0_8_ << 0x20;
      auVar34._12_4_ = uVar22;
      auVar8._4_8_ = auVar34._8_8_;
      auVar8._0_4_ = fVar35;
      auVar32._0_8_ = auVar8._0_8_ << 0x20;
      auVar32._8_4_ = *(float *)(lVar24 + 0x50) * 2.2379522e+16;
      local_618._0_8_ = auVar32._4_8_;
      local_618._8_4_ = *(undefined4 *)(lVar24 + 0x60);
      local_618._12_4_ = uVar22;
      pauVar28[5] = local_618;
      pauVar28 = pauVar28 + 1;
    } while (uVar25 < uVar27);
    lVar24 = local_5e8;
    uVar26 = local_630;
    fVar35 = local_65c;
  }
  if (local_638 != 0) {
    local_688 = (int *)CONCAT44(local_688._4_4_,1);
    FUN_1404bc7c0(*param_5,&DAT_1419bfed0,param_5 + 7);
  }
  if (local_634 != 0) {
    local_688 = (int *)CONCAT44(local_688._4_4_,2);
    FUN_1404bc7c0(*param_5,&DAT_1419bfcd0,param_5 + 7);
  }
  cVar18 = local_661;
  cVar11 = local_665;
  lVar1 = *param_5;
  auVar33 = ZEXT812(0x3f800000);
  fVar43 = *(float *)(lVar1 + 0x3c) * 0.587 + *(float *)(lVar1 + 0x38) * 0.299 +
           *(float *)(lVar1 + 0x40) * 0.114;
  if (auVar33._0_4_ <= fVar43) {
    auVar33._4_8_ = auVar33._4_8_;
    auVar33._0_4_ = fVar43;
  }
  _DAT_1419c00d0 = auVar33._0_4_ * *(float *)(DAT_14080b510 + 0x35e4);
  _DAT_1419c00dc = DAT_1419fbb04 * DAT_1419fbb04;
  _DAT_1419c00e0 = fVar45 * *(float *)(lVar24 + 0x1110);
  _DAT_1419c00e4 = fVar45 * *(float *)(lVar24 + 0x1d64);
  _DAT_1419c00ec = *(undefined4 *)(param_1 + 0x298);
  _DAT_1419c00e8 = 0;
  _DAT_1419c00f0 = fVar45 * *(float *)(param_1 + 0x24c);
  _DAT_1419c00f8 = fVar45 * *(float *)(param_1 + 0x26c);
  _DAT_1419c00f4 = fVar45 * *(float *)(param_1 + 0x250);
  _DAT_1419c00fc = 1.0 / _DAT_1419c00f8;
  _DAT_1419c0104 = 1.0 / (1.0 - *(float *)(lVar24 + 0x1204));
  _DAT_1419c0108 = 1.0 / (1.0 - *(float *)(lVar24 + 0x1208));
  _DAT_1419c010c = local_618._12_4_;
  _DAT_1419c0100 = 1.0 / (1.0 - *(float *)(lVar24 + 0x1200));
  _DAT_1419c0114 = 1.0 / *(float *)(param_1 + 0x288);
  _DAT_1419c0118 = *(undefined4 *)(param_1 + 0x280);
  _DAT_1419c0110 = *(undefined4 *)(param_1 + 0x284);
  _DAT_1419c011c = local_618._12_4_;
  _DAT_1419c0124 = 1.0 / *(float *)(param_1 + 0x290);
  _DAT_1419c0128 = fVar45 * *(float *)(param_1 + 0x250);
  _DAT_1419c0120 = *(undefined4 *)(param_1 + 0x28c);
  _DAT_1419c012c = local_618._12_4_;
  _DAT_1419c0130 = *(undefined4 *)(lVar24 + 0x1170);
  _DAT_1419c0134 = 1.0 / *(float *)(lVar24 + 0x1174);
  _DAT_1419c0138 = *(undefined4 *)(lVar24 + 0x116c);
  _DAT_1419c013c = local_618._12_4_;
  _DAT_1419c0144 = local_62c * 0.05 * DAT_1419d5abc;
  pfVar21 = (float *)&DAT_1419bf578;
  if (DAT_1419bf570 != (float *)0x0) {
    pfVar21 = DAT_1419bf570;
  }
  _DAT_1419c0140 = *(float *)(param_1 + 0x250) * *pfVar21;
  pcVar20 = &DAT_140e81e40;
  if (DAT_140e81e38 != (char *)0x0) {
    pcVar20 = DAT_140e81e38;
  }
  _DAT_1419c0148 = 0;
  _DAT_1419c014c = 0x3f800000;
  _DAT_1419c0158 = *(float *)(param_1 + 600);
  _DAT_1419c0150 = *(undefined4 *)(param_1 + 0x254);
  _DAT_1419c015c = _DAT_1419c0158 * *(float *)(param_1 + 0x2b8);
  if (*pcVar20 == '\0') {
    fVar44 = 0.25;
  }
  _DAT_1419c0164 = *(float *)(param_5 + 0x54) * *(float *)(param_1 + 0x25c);
  _DAT_1419c0168 = _DAT_1419c0164 * *(float *)(DAT_14080b510 + 0x361c);
  _DAT_1419c0164 = _DAT_1419c0164 * *(float *)(DAT_14080b510 + 0x3618);
  _DAT_1419c0178 = (float)(int)local_654;
  _DAT_1419c0160 = _DAT_1419c0164 * *(float *)(param_1 + 0x278);
  _DAT_1419c0164 = _DAT_1419c0164 * *(float *)(param_1 + 0x27c);
  _DAT_1419c0170 = (float)(int)local_658;
  _DAT_1419c017c = (float)(int)local_660;
  _DAT_1419c0174 = (float)(int)fVar35;
  if (local_667 == '\0') {
    if (local_665 != '\0') {
      if ((DAT_140855110 & 1) == 0) {
        _DAT_1419c0178 = fVar44 + _DAT_1419c0178;
      }
      else {
        _DAT_1419c0178 = _DAT_1419c0178 - fVar44;
      }
      if ((DAT_140855110 & 2) == 0) goto LAB_1404e42e0;
      _DAT_1419c017c = _DAT_1419c017c - fVar44;
    }
  }
  else if ((DAT_140855110 & 1) == 0) {
    _DAT_1419c0178 = fVar44 + _DAT_1419c0178;
LAB_1404e42e0:
    _DAT_1419c017c = _DAT_1419c017c + fVar44;
  }
  else {
    _DAT_1419c0178 = _DAT_1419c0178 - fVar44;
    _DAT_1419c017c = _DAT_1419c017c - fVar44;
  }
  _DAT_1419c0180 = 1.0;
  _DAT_1419c0184 = 1.0;
  if (local_661 != '\0') {
    piVar13 = *(int **)(DAT_14080b510 + 0x280);
    if (piVar13 == (int *)0x0) {
      piVar13 = (int *)(DAT_14080b510 + 0x288);
    }
    if (*piVar13 == 2) {
      _DAT_1419c0180 = 0.5;
    }
    else {
      _DAT_1419c0180 = 1.0 / *(float *)(DAT_14080b510 + 0x3568);
    }
    _DAT_1419c0184 = 1.0 / *(float *)(DAT_14080b510 + 0x356c);
    if (local_666 == '\0') {
      if (local_664 != '\0') goto LAB_1404e438c;
    }
    else {
      if (local_664 != '\0') {
LAB_1404e438c:
        _DAT_1419c0184 = _DAT_1419c0184 + _DAT_1419c0184;
      }
      _DAT_1419c0180 = _DAT_1419c0180 + _DAT_1419c0180;
    }
  }
  _DAT_1419c0190 = -DAT_1419d5a78;
  _DAT_1419c0194 = -DAT_1419d5a70;
  _DAT_1419c019c = DAT_1419d5a74 + DAT_1419d5a70;
  _DAT_1419c0188 = 0;
  _DAT_1419c0198 = DAT_1419d5a7c + DAT_1419d5a78;
  if (DAT_1419bef80 == (undefined4 *)0x0) {
    _DAT_1419c01a0 = DAT_1419bef88;
  }
  else {
    _DAT_1419c01a0 = *DAT_1419bef80;
  }
  if (DAT_1419bf0b0 == (undefined4 *)0x0) {
    _DAT_1419c01a4 = DAT_1419bf0b8;
  }
  else {
    _DAT_1419c01a4 = *DAT_1419bf0b0;
  }
  if (DAT_1419bf310 == (undefined4 *)0x0) {
    _DAT_1419c01ac = DAT_1419bf318;
  }
  else {
    _DAT_1419c01ac = *DAT_1419bf310;
  }
  _DAT_1419c01a8 = (float)*(uint *)(param_1 + 0x180);
  dVar30 = 1.0 / ((double)*(float *)(param_1 + 0x250) - (double)*(float *)(param_1 + 0x24c));
  dVar37 = dVar30 * (double)*(float *)(param_1 + 0x24c);
  _DAT_1419c01b0 = (float)(dVar30 * local_5c8);
  _DAT_1419c01b4 = (float)-dVar37;
  _DAT_1419c01b8 = (float)(dVar30 * (double)*(uint *)(param_1 + 0x180) * local_5c8);
  _DAT_1419c01bc = (float)-(dVar37 * (double)*(uint *)(param_1 + 0x180));
  _DAT_1419c01c4 = local_624;
  _DAT_1419c01c0 = local_628;
  _DAT_1419c01c8 = fVar45 * 0.95 * *(float *)(param_1 + 0x29c);
  _DAT_1419c01cc = *(float *)(param_1 + 0x29c) * fVar45;
  if (local_661 == '\0') {
    _DAT_1419c01d8 = 1.0;
  }
  else {
    _DAT_1419c01d8 = local_620;
  }
  piVar13 = *(int **)(DAT_14080b510 + 0x280);
  if (piVar13 == (int *)0x0) {
    piVar13 = (int *)(DAT_14080b510 + 0x288);
  }
  if (*piVar13 == 1) {
    pfVar21 = (float *)&DAT_141a0a580;
    if (DAT_141a0a578 != (float *)0x0) {
      pfVar21 = DAT_141a0a578;
    }
    _DAT_1419c01d8 = _DAT_1419c01d8 * *pfVar21;
  }
  dVar37 = local_5f8 * dVar3;
  _DAT_1419c01d0 = local_62c;
  dVar30 = local_5f0 * dVar3;
  _DAT_1419c01dc = (float)DAT_1419beb1f;
  _DAT_1419c01e0 = DAT_141a0c1c8;
  _DAT_1419c01e4 = DAT_141a0c1cc;
  _DAT_1419c01ec = DAT_141a0c1d8;
  _DAT_1419c01e8 = DAT_141a0c1d0;
  dVar38 = dVar37 * 536870913.0 - (dVar37 * 536870913.0 - dVar37);
  dVar31 = dVar30 * 536870913.0 - (dVar30 * 536870913.0 - dVar30);
  _DAT_1419c01f0 = (float)dVar38;
  _DAT_1419c01f4 = (float)(dVar37 - dVar38);
  _DAT_1419c01f8 = (float)dVar31;
  _DAT_1419c01fc = (float)(dVar30 - dVar31);
  if (local_662 != '\0') {
    if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
      dVar31 = *(double *)(lVar24 + 0x12c8);
      dVar37 = *(double *)(lVar24 + 0x12c0);
      dVar30 = *(double *)(lVar24 + 0x12b8);
    }
    else {
      dVar31 = *(double *)(lVar24 + 0x13c8);
      dVar37 = *(double *)(lVar24 + 0x13c0);
      dVar30 = *(double *)(lVar24 + 0x13b8);
    }
    dVar38 = DAT_1419efb70 - dVar37 / 3.240779289444365e-14;
    dVar37 = DAT_1419efb68 - dVar30 / 3.240779289444365e-14;
    dVar30 = DAT_1419efb78 - dVar31 / 3.240779289444365e-14;
    _DAT_1419c0204 =
         (float)((dVar38 * (double)param_5[0xb] + dVar37 * (double)param_5[10] +
                 dVar30 * (double)param_5[0xc]) * dVar3);
    _DAT_1419c0200 =
         (float)((dVar38 * (double)param_5[8] + dVar37 * (double)param_5[7] +
                 dVar30 * (double)param_5[9]) * dVar3);
    _DAT_1419c0208 =
         (float)((dVar38 * (double)param_5[0xe] + dVar37 * (double)param_5[0xd] +
                 dVar30 * (double)param_5[0xf]) * dVar3);
    _DAT_1419c020c = (float)(dVar3 * DAT_1419efb08);
  }
  _DAT_1419c021c = 0;
  uVar2 = (ulonglong)DAT_140855110 % (ulonglong)DAT_140e62244;
  _DAT_1419c0210 = 1.0 / (float)DAT_140e6223c;
  _DAT_1419c0214 = (float)uVar2 / (float)DAT_140e62244;
  _DAT_1419c0218 = DAT_14080d50c;
  _DAT_1419c00d4 = _DAT_1419c00d0;
  _DAT_1419c00d8 = _DAT_1419c00d0;
  _DAT_1419c0154 = _DAT_1419c0150;
  _DAT_1419c016c = fVar44;
  _DAT_1419c01d4 = fVar45;
  uVar15 = FUN_140195db0(uVar2,0x710,0);
  FUN_1405f3b80(uVar15,&DAT_1419bfb10,0x710);
  glDisable(0xb71);
  (*DAT_1408026a0)(*DAT_14080b5d0);
  FUN_140331400(&DAT_140e6349c);
  FUN_1402d3300(DAT_14080b5d0);
  glEnable(0xb71);
  pcVar20 = &DAT_1419f9918;
  if (DAT_1419f9910 != (char *)0x0) {
    pcVar20 = DAT_1419f9910;
  }
  if (*pcVar20 != '\0') {
    glPolygonMode(0x408,0x1b02);
  }
  if (cVar18 != '\0') {
    FUN_14018ef10(&DAT_14082c210,0);
    bVar29 = local_663;
    if ((local_663 != 0) || (cVar11 != '\0')) {
      uVar25 = (uint)local_663 << 5 | 0x40;
      if (cVar11 == '\0') {
        uVar25 = (uint)local_663 << 5;
      }
      FUN_14018e6b0(&DAT_14082c210,*(undefined4 *)(DAT_14080b510 + 0x1d44),uVar25);
    }
    FUN_14032b890(DAT_14080b510,0);
    glDisable(0xb71);
    glEnable(0xbe2);
    glBlendFunc(1,0x303);
    if ((1.0 <= local_650) && ((int)uVar26 < 0xc)) {
      uVar26 = 3;
    }
    uVar25 = uVar26 | 0x20;
    if (bVar29 == 0) {
      uVar25 = uVar26;
    }
    uVar26 = uVar25 | 0x40;
    if (local_664 == '\0') {
      uVar26 = uVar25;
    }
    puVar17 = &DAT_14082cee0;
    if (DAT_14082ced8 != (undefined4 *)0x0) {
      puVar17 = DAT_14082ced8;
    }
    local_678 = &DAT_1419d5080;
    local_680 = (int *)CONCAT44(local_680._4_4_,*puVar17);
    local_688 = (int *)CONCAT44(local_688._4_4_,uVar26);
    FUN_14018e7a0(&DAT_14082c210,*(undefined4 *)(DAT_14080b510 + 0x1d44));
    glEnable(0xb71);
  }
  FUN_14032b8f0(DAT_14080b510);
LAB_1404e49dc:
  FUN_1401e3e70(&PTR_s_PassRingsTime_140799f60);
  FUN_1401e3e70(&PTR_s_RenderRingsTime_140799d20);
  return;
}



/* 1404e4a80  FUN_1404e4a80  size=184 */

/* [analysis] engine; 184 bytes, 41 instrs, 3 branches; callers: 1, callees: 3 */

void FUN_1404e4a80(longlong param_1)

{
  FUN_1404e5000();
  FUN_1402e58f0(param_1 + 0x1fc);
  *(undefined8 *)(param_1 + 0x18c) = 0;
  FUN_14001b7b0(param_1 + 0x1b4);
  if (*(longlong *)(param_1 + 0x1a4) != 0) {
    (*DAT_140800db8)();
  }
  FUN_1402e58f0(param_1 + 0x154);
  *(undefined8 *)(param_1 + 0xe4) = 0;
  FUN_14001b7b0(param_1 + 0x10c);
  if (*(longlong *)(param_1 + 0xfc) != 0) {
    (*DAT_140800db8)();
  }
  FUN_1402e58f0(param_1 + 0xac);
  *(undefined8 *)(param_1 + 0x3c) = 0;
  FUN_14001b7b0(param_1 + 100);
  if (*(longlong *)(param_1 + 0x54) != 0) {
    (*DAT_140800db8)();
  }
  FUN_14001b7b0(param_1 + 4);
  return;
}



/* 1404e4b40  FUN_1404e4b40  size=1097 */

/* [analysis] engine; 1097 bytes, 277 instrs, 18 branches; api: FUN_14014aa00; text:
   "seRingVBO::Create(): Too many indices (%i), 16-bit index overflow "; callers: 1, callees: 3 */

void FUN_1404e4b40(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  short sVar4;
  short sVar5;
  ulonglong uVar6;
  short sVar7;
  int iVar8;
  int iVar9;
  undefined8 uVar10;
  ulonglong *puVar11;
  longlong lVar12;
  int iVar13;
  ulonglong *puVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  undefined4 uVar18;
  short sVar19;
  int iVar20;
  ulonglong *puVar21;
  longlong lVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined8 local_res8;
  int local_res10;
  longlong local_50;
  
  iVar15 = DAT_14075f818 << ((char)DAT_1407fb380 - 1U & 0x1f);
  iVar8 = iVar15 + (iVar15 >> 0x1f & 3U);
  iVar9 = iVar8 >> 2;
  uVar17 = (ulonglong)((iVar9 + 1) * iVar15);
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar17;
  uVar10 = SUB168(ZEXT816(8) * auVar1,0);
  if (SUB168(ZEXT816(8) * auVar1,8) != 0) {
    uVar10 = 0xffffffffffffffff;
  }
  puVar11 = (ulonglong *)FUN_1400ca748(uVar10,&PTR_14062d8a0);
  uVar6 = uVar17;
  puVar21 = puVar11;
  if (puVar11 == (ulonglong *)0x0) {
    puVar11 = (ulonglong *)0x0;
  }
  else {
    for (; uVar6 != 0; uVar6 = uVar6 - 1) {
      *puVar21 = 0;
      puVar21 = puVar21 + 1;
    }
  }
  iVar20 = 0;
  if (0 < iVar15) {
    puVar21 = puVar11;
    do {
      iVar13 = 0;
      if (-1 < iVar9) {
        local_res8 = (ulonglong)(uint)(((float)iVar20 * 6.2831855) / (float)iVar15);
        puVar14 = puVar21;
        do {
          local_res8 = CONCAT44((float)iVar13 / (float)iVar9,(undefined4)local_res8);
          *puVar14 = local_res8;
          iVar13 = iVar13 + 1;
          puVar14 = puVar14 + 1;
        } while (iVar13 <= iVar9);
      }
      iVar20 = iVar20 + 1;
      puVar21 = puVar21 + (iVar9 + 1);
    } while (iVar20 < iVar15);
  }
  (*DAT_140801218)(1,&DAT_1407fb370);
  (*DAT_1408011f8)(DAT_1407fb370);
  (*DAT_140802078)(1,&DAT_1407fb374);
  (*DAT_140801fe0)(0x8892,DAT_1407fb374);
  FUN_14030be70(&DAT_14067aa28,1,8);
  (*DAT_140802000)(0x8892,uVar17 * 8,puVar11,0x88e4);
  thunk_FUN_14014aa00(puVar11);
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (longlong)DAT_1407fb380;
  uVar10 = SUB168(ZEXT816(4) * auVar2,0);
  if (SUB168(ZEXT816(4) * auVar2,8) != 0) {
    uVar10 = 0xffffffffffffffff;
  }
  DAT_1407fb378 = FUN_1400ca748(uVar10,&PTR_14062d8a0);
  (*DAT_140802078)(DAT_1407fb380,DAT_1407fb378);
  iVar20 = DAT_14075f818 << ((char)DAT_1407fb380 - 1U & 0x1f);
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (longlong)((((int)(iVar20 + (iVar20 >> 0x1f & 3U)) >> 2) * 2 + 3) * iVar20);
  uVar10 = SUB168(ZEXT816(2) * auVar3,0);
  if (SUB168(ZEXT816(2) * auVar3,8) != 0) {
    uVar10 = 0xffffffffffffffff;
  }
  lVar12 = FUN_1400ca748(uVar10,&PTR_14062d8a0);
  local_res10 = 0;
  if (0 < DAT_1407fb380) {
    local_50 = 0;
    do {
      iVar24 = DAT_14075f818 << ((byte)local_res10 & 0x1f);
      iVar20 = (int)(iVar24 + (iVar24 >> 0x1f & 3U)) >> 2;
      iVar13 = (iVar20 * 2 + 3) * iVar24;
      if (0xffff < iVar13) {
        FUN_14029dca0("seRingVBO::Create(): Too many indices (%i), 16-bit index overflow\n",iVar13);
        DAT_1407fb380 = local_res10;
        break;
      }
      sVar7 = (short)(iVar15 / iVar24);
      iVar25 = 0;
      lVar22 = 0;
      iVar16 = 0;
      sVar5 = (short)(CONCAT44(iVar8 >> 0x1f,iVar9) / (longlong)iVar20);
      uVar18 = DAT_14075f6c4;
      if (0 < iVar24 + -1) {
        do {
          iVar23 = 0;
          if (-1 < iVar20) {
            sVar19 = (short)iVar9 + 1;
            iVar25 = iVar25 + iVar20 * 2 + 2;
            do {
              sVar4 = sVar5 * (short)iVar23;
              *(short *)(lVar12 + lVar22 * 2) = sVar4 + sVar7 * sVar19 * (short)iVar16;
              *(short *)(lVar12 + 2 + lVar22 * 2) = sVar4 + ((short)iVar16 + 1) * sVar7 * sVar19;
              lVar22 = lVar22 + 2;
              iVar23 = iVar23 + 1;
            } while (iVar23 <= iVar20);
            uVar18 = DAT_14075f6c4;
          }
          *(short *)(lVar12 + lVar22 * 2) = (short)uVar18;
          iVar25 = iVar25 + 1;
          lVar22 = lVar22 + 1;
          iVar16 = iVar16 + 1;
        } while (iVar16 < iVar24 + -1);
      }
      iVar16 = 0;
      if (-1 < iVar20) {
        iVar25 = iVar25 + iVar20 * 2 + 2;
        do {
          sVar19 = (short)iVar16 * sVar5;
          *(short *)(lVar12 + lVar22 * 2) =
               ((short)iVar24 + -1) * ((short)iVar9 + 1) * sVar7 + sVar19;
          *(short *)(lVar12 + 2 + lVar22 * 2) = sVar19;
          iVar16 = iVar16 + 1;
          lVar22 = lVar22 + 2;
        } while (iVar16 <= iVar20);
      }
      *(short *)(lVar12 + (longlong)iVar25 * 2) = (short)uVar18;
      (*DAT_140801fe0)(0x8893,*(undefined4 *)(local_50 + DAT_1407fb378));
      (*DAT_140802000)(0x8893,(longlong)iVar13 * 2,lVar12,0x88e4);
      local_res10 = local_res10 + 1;
      local_50 = local_50 + 4;
    } while (local_res10 < DAT_1407fb380);
  }
  thunk_FUN_14014aa00(lVar12);
  return;
}



/* 1404e4f90  FUN_1404e4f90  size=96 */

/* [analysis] engine; 96 bytes, 26 instrs, 4 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1404e4f90(int *param_1)

{
  if (*(longlong *)(param_1 + 2) != 0) {
    (*DAT_140802030)(param_1[4]);
    thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 2));
    param_1[2] = 0;
    param_1[3] = 0;
  }
  if (param_1[1] != 0) {
    (*DAT_140802030)(1,param_1 + 1);
  }
  if (*param_1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001404e4fe3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_140801200)(1,param_1);
  return;
}



/* 1404e5000  FUN_1404e5000  size=333 */

/* [analysis] opengl-renderer; 333 bytes, 74 instrs, 4 branches; api: FUN_14014aa00,
   glDeleteTextures (OPENGL32.DLL); callers: 6, callees: 3 */

void FUN_1404e5000(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  
  if (*(longlong *)(param_1 + 0x2e0) != 0) {
    thunk_FUN_14014aa00();
  }
  FUN_14030bb00();
  uVar1 = *(undefined4 *)(param_1 + 0x2c);
  uVar2 = *(undefined4 *)(param_1 + 0xd4);
  uVar3 = *(undefined4 *)(param_1 + 0x17c);
  if (*(int *)(param_1 + 0x28) != 0) {
    glDeleteTextures(1,param_1 + 0x28);
    *(undefined4 *)(param_1 + 0x28) = 0;
    *(undefined1 *)(param_1 + 0x53) = 0;
  }
  FUN_1402e58f0(param_1 + 0xac);
  *(undefined8 *)(param_1 + 0x3c) = 0;
  FUN_1402e4210(param_1 + 0x24);
  if (*(int *)(param_1 + 0xd0) != 0) {
    glDeleteTextures(1,param_1 + 0xd0);
    *(undefined4 *)(param_1 + 0xd0) = 0;
    *(undefined1 *)(param_1 + 0xfb) = 0;
  }
  FUN_1402e58f0(param_1 + 0x154);
  *(undefined8 *)(param_1 + 0xe4) = 0;
  FUN_1402e4210(param_1 + 0xcc);
  if (*(int *)(param_1 + 0x178) != 0) {
    glDeleteTextures(1,param_1 + 0x178);
    *(undefined4 *)(param_1 + 0x178) = 0;
    *(undefined1 *)(param_1 + 0x1a3) = 0;
  }
  FUN_1402e58f0(param_1 + 0x1fc);
  *(undefined8 *)(param_1 + 0x18c) = 0;
  FUN_1402e4210(param_1 + 0x174);
  *(undefined4 *)(param_1 + 0x2c) = uVar1;
  *(undefined4 *)(param_1 + 0xd4) = uVar2;
  *(undefined4 *)(param_1 + 0x17c) = uVar3;
  return;
}



/* 1404e5160  FUN_1404e5160  size=221 */

/* [analysis] engine; 221 bytes, 51 instrs, 4 branches; callers: 0, callees: 2 */

undefined8 FUN_1404e5160(longlong param_1,float param_2)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  undefined4 uVar4;
  
  fVar3 = 3.0 / param_2;
  if (fVar3 < 0.0) {
    fVar3 = (float)FUN_1405eeca0(fVar3);
  }
  else {
    fVar3 = SQRT(fVar3);
  }
  uVar2 = FUN_1405eca10(1.0 - fVar3,0x3e99999a);
  uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
  fVar3 = (float)FUN_1405eca10(param_2,0xbf400000);
  fVar3 = (float)uVar2 * 5.1293 * fVar3;
  if (param_2 < 4.32) {
    fVar1 = -3.3200002 / (param_2 - 4.32);
    fVar3 = 0.0;
    if ((0.0 <= fVar1) && (fVar3 = 1.0, fVar1 <= 1.0)) {
      fVar3 = fVar1;
    }
    uVar4 = 0;
    fVar3 = (3.0 - (fVar3 + fVar3)) * fVar3 * fVar3;
  }
  return CONCAT44(uVar4,fVar3 * *(float *)(param_1 + 0x2a4));
}



/* 1404e5250  FUN_1404e5250  size=221 */

/* [analysis] engine; 221 bytes, 51 instrs, 4 branches; callers: 0, callees: 2 */

undefined8 FUN_1404e5250(longlong param_1,float param_2)

{
  float fVar1;
  undefined8 uVar2;
  float fVar3;
  undefined4 uVar4;
  
  fVar3 = 3.0 / param_2;
  if (fVar3 < 0.0) {
    fVar3 = (float)FUN_1405eeca0(fVar3);
  }
  else {
    fVar3 = SQRT(fVar3);
  }
  uVar2 = FUN_1405eca10(1.0 - fVar3,0x3f0ccccd);
  uVar4 = (undefined4)((ulonglong)uVar2 >> 0x20);
  fVar3 = (float)FUN_1405eca10(param_2,0xbff00000);
  fVar3 = (float)uVar2 * 40.6163 * fVar3;
  if (param_2 < 3.94453) {
    fVar1 = -2.94453 / (param_2 - 3.94453);
    fVar3 = 0.0;
    if ((0.0 <= fVar1) && (fVar3 = 1.0, fVar1 <= 1.0)) {
      fVar3 = fVar1;
    }
    uVar4 = 0;
    fVar3 = (3.0 - (fVar3 + fVar3)) * fVar3 * fVar3;
  }
  return CONCAT44(uVar4,fVar3 * *(float *)(param_1 + 0x254));
}



/* 1404e5340  FUN_1404e5340  size=93 */

/* WARNING: Removing unreachable block (ram,0x0001404e5373) */
/* [analysis] engine; 93 bytes, 20 instrs, 2 branches; callers: 2, callees: 1 */

void FUN_1404e5340(void)

{
  sqrtpd(ZEXT816(0),ZEXT816(0x3fe0000000000000));
  return;
}



/* 1404e53b0  FUN_1404e53b0  size=744 */

/* [analysis] engine; 744 bytes, 170 instrs, 11 branches; callers: 3, callees: 2 */

double * FUN_1404e53b0(longlong param_1,double *param_2,longlong param_3,float *param_4)

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  double dVar4;
  float fVar5;
  double dVar6;
  double dVar7;
  float fVar8;
  undefined1 auVar9 [16];
  float fVar10;
  double local_a8;
  double local_a0;
  double local_98;
  double local_90;
  double local_88;
  double local_80;
  
  dVar7 = *(double *)(param_3 + 0x50);
  dVar1 = *(double *)(param_3 + 0x60);
  dVar2 = *(double *)(param_3 + 0x58);
  *param_2 = 0.0;
  param_2[1] = 0.0;
  param_2[2] = 0.0;
  dVar6 = -dVar2 * -dVar2 + -dVar7 * -dVar7 + -dVar1 * -dVar1;
  if (0.0 < dVar6) {
    if (dVar6 < 0.0) {
      dVar6 = (double)FUN_14014eb10(dVar6);
    }
    else {
      dVar6 = SQRT(dVar6);
    }
    dVar6 = 1.0 / dVar6;
    local_a8 = dVar6 * -dVar7;
    local_a0 = dVar6 * -dVar2;
    local_98 = dVar6 * -dVar1;
  }
  else {
    local_a8 = -dVar7;
    local_a0 = -dVar2;
    local_98 = -dVar1;
  }
  local_90 = *(double *)(param_3 + 0xd0);
  local_88 = *(double *)(param_3 + 0xd8);
  local_80 = *(double *)(param_3 + 0xe0);
  dVar2 = local_80 * local_a0 - local_88 * local_98;
  dVar6 = local_90 * local_98 - local_80 * local_a8;
  dVar1 = local_88 * local_a8 - local_90 * local_a0;
  auVar9._0_8_ = dVar1 * dVar1;
  auVar9._8_8_ = 0;
  dVar7 = dVar6 * dVar6 + dVar2 * dVar2 + auVar9._0_8_;
  if (dVar7 < 0.0) {
    dVar7 = (double)FUN_14014eb10(dVar7);
  }
  else {
    auVar3._8_8_ = 0;
    auVar3._0_8_ = dVar7;
    auVar9 = sqrtpd(auVar9,auVar3);
    dVar7 = auVar9._0_8_;
  }
  if (dVar7 != 0.0) {
    dVar4 = (double)*(float *)(param_1 + 0x260) * 4.32;
    if ((double)*(float *)(param_1 + 0x250) <= dVar4) {
      dVar4 = (double)*(float *)(param_1 + 0x250);
    }
    dVar4 = dVar4 / dVar7;
    *param_2 = dVar4 * dVar2;
    param_2[1] = dVar4 * dVar6;
    param_2[2] = dVar4 * dVar1;
    dVar7 = (double)FUN_140064cd0(&local_a8,&local_90);
    fVar8 = (ABS((float)dVar7) - 0.644) / -0.16499999;
    if (0.0 <= fVar8) {
      fVar10 = 1.0;
      if (fVar8 <= 1.0) {
        fVar10 = fVar8;
      }
    }
    else {
      fVar10 = 0.0;
    }
    fVar5 = (*(float *)(param_3 + 0x214) - 3.0) / 17.0;
    fVar8 = 0.0;
    if ((0.0 <= fVar5) && (fVar8 = 1.0, fVar5 <= 1.0)) {
      fVar8 = fVar5;
    }
    *param_4 = (1.0 - (3.0 - (fVar8 + fVar8)) * fVar8 * fVar8 *
                      (3.0 - (fVar10 + fVar10)) * fVar10 * fVar10) * *param_4;
  }
  return param_2;
}



/* 1404e56a0  FUN_1404e56a0  size=583 */

/* [analysis] engine; 583 bytes, 137 instrs, 25 branches; callers: 1, callees: 2 */

undefined8 FUN_1404e56a0(longlong param_1,longlong param_2)

{
  float *pfVar1;
  int iVar2;
  undefined4 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 uVar6;
  undefined4 *puVar7;
  longlong lVar8;
  uint uVar9;
  longlong lVar10;
  float fVar11;
  longlong local_res8;
  
  puVar3 = *(undefined4 **)(param_2 + 0x70);
  lVar4 = *(longlong *)(param_2 + 0x78);
  uVar9 = *(uint *)(lVar4 + 0x198) & 4;
  if (((puVar3[9] & 0x7800) == 0x6000) && (0 < *(int *)(lVar4 + 0xa8))) {
    puVar3[3] = *(float *)(*(longlong *)(lVar4 + 0xe0) + 0x1110) / 695700.0;
    puVar3[2] = *(float *)(*(longlong *)(lVar4 + 0xe0) + 0x11f8) * 3.0034894e-06;
  }
  fVar11 = *(float *)(lVar4 + 0x98);
  if (*(float *)(lVar4 + 0x98) <= (float)puVar3[0xb]) {
    fVar11 = (float)puVar3[0xb];
  }
  puVar3[0xb] = fVar11;
  *(float *)(lVar4 + 0x9c) = fVar11;
  local_res8 = param_1;
  if (((uVar9 != 0) && ((puVar3[0xf] & 0x20000000) != 0)) ||
     (*puVar3 = *(undefined4 *)(lVar4 + 0x94), uVar9 != 0)) {
    FUN_14047a1a0(&DAT_1419b2f80,lVar4);
    return 1;
  }
  puVar7 = (undefined4 *)FUN_1401bfbd0(lVar4,&local_res8);
  lVar5 = local_res8;
  if ((local_res8 != 0) && (puVar7 == puVar3)) {
    if (*(int *)(local_res8 + 0xe8) != -1) {
      iVar2 = *(int *)(lVar4 + 0x28);
      if ((iVar2 < *(int *)(local_res8 + 0xd8)) &&
         (fVar11 = *(float *)((longlong)iVar2 * 0x3c + 0x2c + *(longlong *)(local_res8 + 0xdc)),
         pfVar1 = (float *)((longlong)*(int *)(local_res8 + 0xe8) * 0x3c + 0x2c +
                           *(longlong *)(local_res8 + 0xdc)), *pfVar1 <= fVar11 && fVar11 != *pfVar1
         )) {
        *(int *)(local_res8 + 0xe8) = iVar2;
      }
    }
    iVar2 = *(int *)(lVar4 + 0x28);
    if ((iVar2 < *(int *)(local_res8 + 0xd8)) && (*(int *)(local_res8 + 0x100) != 0)) {
      (*DAT_140801fe0)(0x8892);
      lVar8 = (*DAT_140804ec0)(0x8892,(longlong)iVar2 * 0x18,0x18,2);
      if (lVar8 != 0) {
        lVar10 = (longlong)iVar2 * 0x3c;
        *(undefined4 *)(lVar8 + 0xc) = *(undefined4 *)(lVar10 + *(longlong *)(lVar5 + 0xdc));
        *(undefined4 *)(lVar8 + 0x10) = *(undefined4 *)(lVar10 + 0x2c + *(longlong *)(lVar5 + 0xdc))
        ;
        fVar11 = *(float *)(lVar4 + 0x88);
        if (fVar11 < 1.0) {
          if (0.0 <= fVar11) {
            uVar6 = (undefined1)(int)(fVar11 * 255.0);
          }
          else {
            uVar6 = 0;
          }
        }
        else {
          uVar6 = 0xff;
        }
        *(undefined1 *)(lVar8 + 0x14) = uVar6;
        fVar11 = *(float *)(lVar4 + 0x8c);
        if (fVar11 < 1.0) {
          if (0.0 <= fVar11) {
            uVar6 = (undefined1)(int)(fVar11 * 255.0);
          }
          else {
            uVar6 = 0;
          }
        }
        else {
          uVar6 = 0xff;
        }
        *(undefined1 *)(lVar8 + 0x15) = uVar6;
        fVar11 = *(float *)(lVar4 + 0x90);
        if (fVar11 < 1.0) {
          if (0.0 <= fVar11) {
            uVar6 = (undefined1)(int)(fVar11 * 255.0);
          }
          else {
            uVar6 = 0;
          }
        }
        else {
          uVar6 = 0xff;
        }
        *(undefined1 *)(lVar8 + 0x16) = uVar6;
      }
      (*DAT_140802180)(0x8892);
    }
    *(uint *)(lVar4 + 0x198) = *(uint *)(lVar4 + 0x198) & 0xfffffffe;
  }
  return 1;
}



/* 1404e58f0  FUN_1404e58f0  size=175 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 175 bytes, 34 instrs, 0 branches; callers: 2, callees: 4 */

undefined1 FUN_1404e58f0(undefined8 param_1,undefined8 param_2,undefined8 *param_3)

{
  undefined1 uVar1;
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
  undefined8 local_128;
  undefined8 *local_120;
  undefined1 local_80 [32];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1b8;
  FUN_1405d2920(local_198);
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
  local_128 = param_2;
  local_120 = param_3;
  uVar1 = FUN_1405d2a80(&DAT_141a07500,0x23,local_198);
  FUN_14001b7b0(local_40);
  FUN_14001b7b0(local_60);
  FUN_14001b7b0(local_80);
  return uVar1;
}



/* 1404e59b0  FUN_1404e59b0  size=212 */

/* [analysis] engine; 212 bytes, 45 instrs, 2 branches; text: "seSolarSystemCache::CreateSystem():
   Error creating planetary system "; callers: 2, callees: 3 */

undefined8 FUN_1404e59b0(undefined8 param_1,longlong param_2)

{
  int iVar1;
  char cVar2;
  
  *(uint *)(param_2 + 400) = *(uint *)(param_2 + 400) & 0xf8000008;
  *(uint *)(param_2 + 400) = *(uint *)(param_2 + 400) | 8;
  cVar2 = FUN_140510f40(param_2);
  if (cVar2 != '\0') {
    *(undefined8 *)(param_2 + 0x174) = 0;
    *(undefined8 *)(param_2 + 0x17c) = 0;
    iVar1 = DAT_140855110;
    *(uint *)(param_2 + 400) = *(uint *)(param_2 + 400) & 0xffffff63;
    *(uint *)(param_2 + 400) = *(uint *)(param_2 + 400) | 1;
    *(byte *)(param_2 + 0x194) = *(byte *)(param_2 + 0x194) & 0xfe;
    *(int *)(param_2 + 0x184) = iVar1 + -1;
    FUN_1404e60f0(param_1,*(undefined4 *)(param_2 + 0x2bbc),*(undefined4 *)(param_2 + 0x2bb8));
    return 1;
  }
  FUN_14029dca0("seSolarSystemCache::CreateSystem(): Error creating planetary system\n");
  if (*(longlong *)(param_2 + 0x188) != 0) {
    (*DAT_140800db8)();
    *(undefined8 *)(param_2 + 0x188) = 0;
  }
  *(uint *)(param_2 + 400) = *(uint *)(param_2 + 400) & 0xc8000000;
  *(uint *)(param_2 + 400) = *(uint *)(param_2 + 400) | 0x8000000;
  *(byte *)(param_2 + 0x194) = *(byte *)(param_2 + 0x194) & 0xfe;
  return 0;
}



/* 1404e5a90  FUN_1404e5a90  size=531 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 531 bytes, 129 instrs, 14 branches; api: FUN_14014aa00,
   EnterCriticalSection (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: "Deleting
   planetary system of star "%s" "; callers: 0, callees: 9 */

void FUN_1404e5a90(longlong param_1,ulonglong param_2)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  longlong lVar4;
  undefined1 *puVar5;
  longlong lVar6;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStackY_98 [32];
  undefined1 local_68 [8];
  undefined1 local_60;
  undefined7 uStack_5f;
  undefined8 local_50;
  ulonglong uStack_48;
  longlong local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_98;
  lVar6 = (param_2 & 0xffffffff) * 0x2bc0 + *(longlong *)(param_1 + 0x40);
  *(uint *)(lVar6 + 400) = *(uint *)(lVar6 + 400) & 0xf8000010;
  *(uint *)(lVar6 + 400) = *(uint *)(lVar6 + 400) | 0x10;
  if ((*(uint *)(lVar6 + 0x198) & 0x400) != 0) goto LAB_1404e5be2;
  if (*(int *)(lVar6 + 0x10) == -1) {
    iVar1 = *(int *)(lVar6 + 0x28);
    if ((iVar1 < 0) || (DAT_1419b2f60 <= iVar1)) goto LAB_1404e5b14;
    FUN_14047e500((longlong)iVar1 * 0x5a + DAT_1419b2f78,local_40);
  }
  else {
LAB_1404e5b14:
    FUN_1401c0180(lVar6,local_40);
  }
  FUN_1402542a0(&local_60,local_40);
  puVar5 = &local_60;
  if (0xf < uStack_48) {
    puVar5 = (undefined1 *)CONCAT71(uStack_5f,local_60);
  }
  FUN_14029dec0("Deleting planetary system of star \"%s\"\n",puVar5);
  if (0xf < uStack_48) {
    if (0xfff < uStack_48 + 1) {
      if (0x1f < (CONCAT71(uStack_5f,local_60) - *(longlong *)(CONCAT71(uStack_5f,local_60) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_50 = 0;
  uStack_48 = 0xf;
  local_60 = 0;
  if (7 < local_28) {
    if (0xfff < local_28 * 2 + 2) {
      if (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
LAB_1404e5be2:
  uVar2 = *(uint *)(lVar6 + 0x2bb8);
  uVar3 = *(uint *)(lVar6 + 0x2bbc);
  if ((uVar3 != 0) || (uVar2 != 0)) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) - (ulonglong)uVar3;
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) - (ulonglong)uVar2;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
    FUN_14030bb00(extraout_XMM0_Qa,(ulonglong)uVar3,(ulonglong)uVar2);
  }
  lVar4 = FUN_1401bfa30(lVar6,local_68);
  if (lVar4 != 0) {
    *(ushort *)(lVar4 + 0x28) = ~(ushort)((uint)*(undefined4 *)(lVar6 + 0x198) >> 8) | 0xfffe;
  }
  FUN_140510b20(lVar6);
  *(undefined4 *)(lVar6 + 0x28) = 0xffffffff;
  *(int *)(param_1 + 4) = *(int *)(param_1 + 4) + -1;
  return;
}



/* 1404e5cb0  FUN_1404e5cb0  size=638 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 638 bytes, 158 instrs, 21 branches; api: FUN_14014aa00,
   EnterCriticalSection (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: "Deleting
   planetary system of star "%s" "; callers: 2, callees: 9 */

undefined8 FUN_1404e5cb0(uint *param_1,uint *param_2)

{
  int iVar1;
  longlong lVar2;
  undefined1 *puVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStackY_98 [32];
  undefined1 local_68 [8];
  undefined1 local_60;
  undefined7 uStack_5f;
  undefined8 local_50;
  ulonglong uStack_48;
  longlong local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_98;
  *param_2 = 0xffffffff;
  uVar7 = 0xffffffff;
  uVar6 = 0;
  if (*param_1 != 0) {
    do {
      if (((*(byte *)(uVar6 * 0x2bc0 + 400 + *(longlong *)(param_1 + 0x10)) & 7) != 0) &&
         (uVar5 = *(uint *)(uVar6 * 0x2bc0 + 0x184 + *(longlong *)(param_1 + 0x10)), uVar5 < uVar7))
      {
        *param_2 = (uint)uVar6;
        uVar7 = uVar5;
      }
      uVar5 = (uint)uVar6 + 1;
      uVar6 = (ulonglong)uVar5;
    } while (uVar5 < *param_1);
  }
  if (*param_2 == 0xffffffff) {
    return 0;
  }
  if (DAT_140855110 - 10U <= uVar7) {
    *param_2 = 0xffffffff;
    return 0;
  }
  lVar4 = (ulonglong)*param_2 * 0x2bc0 + *(longlong *)(param_1 + 0x10);
  *(uint *)(lVar4 + 400) = *(uint *)(lVar4 + 400) & 0xf8000010;
  *(uint *)(lVar4 + 400) = *(uint *)(lVar4 + 400) | 0x10;
  if ((*(uint *)(lVar4 + 0x198) & 0x400) != 0) goto LAB_1404e5e6b;
  if (*(int *)(lVar4 + 0x10) == -1) {
    iVar1 = *(int *)(lVar4 + 0x28);
    if ((iVar1 < 0) || (DAT_1419b2f60 <= iVar1)) goto LAB_1404e5d9d;
    FUN_14047e500((longlong)iVar1 * 0x5a + DAT_1419b2f78,local_40);
  }
  else {
LAB_1404e5d9d:
    FUN_1401c0180(lVar4,local_40);
  }
  FUN_1402542a0(&local_60,local_40);
  puVar3 = &local_60;
  if (0xf < uStack_48) {
    puVar3 = (undefined1 *)CONCAT71(uStack_5f,local_60);
  }
  FUN_14029dec0("Deleting planetary system of star \"%s\"\n",puVar3);
  if (0xf < uStack_48) {
    if ((0xfff < uStack_48 + 1) &&
       (0x1f < (CONCAT71(uStack_5f,local_60) - *(longlong *)(CONCAT71(uStack_5f,local_60) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_50 = 0;
  uStack_48 = 0xf;
  local_60 = 0;
  if (7 < local_28) {
    if ((0xfff < local_28 * 2 + 2) && (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
LAB_1404e5e6b:
  uVar7 = *(uint *)(lVar4 + 0x2bb8);
  uVar5 = *(uint *)(lVar4 + 0x2bbc);
  if ((uVar5 != 0) || (uVar7 != 0)) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 6));
    *(ulonglong *)(param_1 + 4) = *(longlong *)(param_1 + 4) - (ulonglong)uVar5;
    *(ulonglong *)(param_1 + 2) = *(longlong *)(param_1 + 2) - (ulonglong)uVar7;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 6));
    FUN_14030bb00(extraout_XMM0_Qa,(ulonglong)uVar5,(ulonglong)uVar7);
  }
  lVar2 = FUN_1401bfa30(lVar4,local_68);
  if (lVar2 != 0) {
    *(ushort *)(lVar2 + 0x28) = ~(ushort)((uint)*(undefined4 *)(lVar4 + 0x198) >> 8) | 0xfffe;
  }
  FUN_140510b20(lVar4);
  *(undefined4 *)(lVar4 + 0x28) = 0xffffffff;
  param_1[1] = param_1[1] - 1;
  return 1;
}



/* 1404e5f40  FUN_1404e5f40  size=85 */

/* [analysis] engine; 85 bytes, 22 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

void FUN_1404e5f40(longlong param_1)

{
  __uint64 *p_Var1;
  void *pvVar2;
  
  pvVar2 = *(void **)(param_1 + 0x40);
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x2bc0,*p_Var1,FUN_140056750);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x2bc0 + 8);
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  return;
}



/* 1404e5fa0  FUN_1404e5fa0  size=208 */

/* [analysis] engine; 208 bytes, 51 instrs, 5 branches; text: "seSolarSystemCache::Init(): Can't
   allocate memory for SolarSystem[] ar..."; callers: 0, callees: 3 */

undefined8 FUN_1404e5fa0(void)

{
  undefined1 auVar1 [16];
  uint uVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    if (DAT_1419c0220 == 0) {
      DAT_1419c0220 = 0x40;
    }
    uVar2 = DAT_1419c0220;
    uVar6 = CONCAT44(0,DAT_1419c0220);
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar6;
    uVar3 = SUB168(ZEXT816(0x2bc0) * auVar1,0);
    if (SUB168(ZEXT816(0x2bc0) * auVar1,8) != 0) {
      uVar3 = 0xffffffffffffffff;
    }
    lVar4 = uVar3 + 8;
    if (0xfffffffffffffff7 < uVar3) {
      lVar4 = -1;
    }
    puVar5 = (ulonglong *)FUN_1400ca748(lVar4,&PTR_14062d8a0);
    if (puVar5 == (ulonglong *)0x0) {
      puVar5 = (ulonglong *)0x0;
    }
    else {
      *puVar5 = uVar6;
      puVar5 = puVar5 + 1;
      _eh_vector_constructor_iterator_(puVar5,0x2bc0,(ulonglong)uVar2,FUN_140510d00,FUN_140056750);
    }
    DAT_1419c0260 = puVar5;
    if (puVar5 != (ulonglong *)0x0) {
      return 1;
    }
    FUN_14029dca0("seSolarSystemCache::Init(): Can\'t allocate memory for SolarSystem[] array\n");
    DAT_1419c0220 = 0;
  }
  return 0;
}



/* 1404e6080  FUN_1404e6080  size=97 */

/* [analysis] win32-platform; 97 bytes, 27 instrs, 2 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 1, callees: 1 */

void FUN_1404e6080(longlong param_1,uint param_2,uint param_3)

{
  if ((param_2 != 0) || (param_3 != 0)) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) - (ulonglong)param_2;
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) - (ulonglong)param_3;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
    FUN_14030bb00();
  }
  return;
}



/* 1404e60f0  FUN_1404e60f0  size=136 */

/* [analysis] win32-platform; 136 bytes, 34 instrs, 4 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 2, callees: 0 */

void FUN_1404e60f0(longlong param_1,uint param_2,uint param_3)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar2 = (ulonglong)param_3;
  uVar1 = (ulonglong)param_2;
  if ((param_2 != 0) || (param_3 != 0)) {
    EnterCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
    *(longlong *)(param_1 + 0x10) = *(longlong *)(param_1 + 0x10) + uVar1;
    *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + uVar2;
    LeaveCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
    if ((uVar1 != 0) || (uVar2 != 0)) {
      EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
      DAT_140e62fd8 = DAT_140e62fd8 + uVar1;
      DAT_140e63028 = DAT_140e63028 + uVar2;
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    }
  }
  return;
}



/* 1404e6180  FUN_1404e6180  size=95 */

/* [analysis] win32-platform; 95 bytes, 24 instrs, 1 branches; api: DeleteCriticalSection
   (KERNEL32.DLL), FUN_14014aa00; callers: 0, callees: 1 */

void FUN_1404e6180(longlong param_1)

{
  __uint64 *p_Var1;
  void *pvVar2;
  
  DeleteCriticalSection((LPCRITICAL_SECTION)(param_1 + 0x18));
  pvVar2 = *(void **)(param_1 + 0x40);
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x2bc0,*p_Var1,FUN_140056750);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x2bc0 + 8);
  }
  *(undefined8 *)(param_1 + 0x40) = 0;
  return;
}



/* 1404e61f0  FUN_1404e61f0  size=63 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 63 bytes, 11 instrs, 0 branches; api: InitializeCriticalSection
   (KERNEL32.DLL); callers: 0, callees: 0 */

undefined4 * FUN_1404e61f0(void)

{
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_1419c0238);
  _DAT_1419c0220 = 0x40;
  DAT_1419c0260 = 0;
  _DAT_1419c0228 = 0;
  _DAT_1419c0230 = 0;
  return &DAT_1419c0220;
}



/* 1404e6240  FUN_1404e6240  size=5583 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 5583 bytes, 1097 instrs, 166 branches; callers: 3, callees: 14 */

void FUN_1404e6240(undefined8 *param_1,int param_2)

{
  byte bVar1;
  int iVar2;
  longlong lVar3;
  bool bVar4;
  undefined1 auVar5 [16];
  double dVar6;
  undefined1 auVar7 [16];
  double dVar8;
  undefined1 auVar9 [16];
  int iVar10;
  bool bVar11;
  double dVar12;
  double dVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  bool bVar16;
  char *pcVar17;
  byte *pbVar18;
  undefined8 *puVar19;
  double *pdVar20;
  float *pfVar21;
  int *piVar22;
  longlong lVar23;
  uint uVar24;
  byte *pbVar25;
  double *pdVar26;
  undefined4 *puVar27;
  undefined *puVar28;
  undefined4 *puVar29;
  char cVar30;
  char *pcVar31;
  double *pdVar32;
  longlong lVar33;
  longlong lVar34;
  double *pdVar35;
  byte bVar36;
  bool bVar37;
  float fVar38;
  float fVar39;
  undefined4 uVar40;
  double dVar41;
  double dVar42;
  double dVar43;
  double dVar44;
  double dVar45;
  double dVar46;
  double dVar47;
  undefined1 auVar48 [16];
  float fVar49;
  float fVar50;
  undefined4 uVar51;
  double local_380;
  undefined4 local_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined8 local_35c;
  undefined8 local_354;
  double local_348;
  double local_340;
  double local_338;
  undefined1 local_330 [16];
  double local_320;
  double local_318;
  double local_310;
  double local_308;
  double local_300;
  double local_2f8;
  double local_2f0;
  double local_2e8;
  double local_2e0;
  undefined1 local_2d8 [16];
  double local_2c8;
  undefined4 local_2b8;
  uint uStack_2b4;
  undefined4 uStack_2b0;
  uint uStack_2ac;
  undefined4 local_2a8;
  uint uStack_2a4;
  undefined4 uStack_2a0;
  uint uStack_29c;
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
  double local_178;
  double dStack_170;
  double local_168;
  double dStack_160;
  double local_e8;
  double dStack_e0;
  
  if (*(int *)(DAT_14080b510 + 0x96d0) <= *(int *)(DAT_14080b510 + 0x96d4)) {
    return;
  }
  bVar36 = 0;
  lVar34 = (longlong)param_2 * 0x37a0 + param_1[0x1c];
  iVar2 = *(int *)(lVar34 + 0x20);
  if (((iVar2 == 0) || (iVar2 == 1)) || (iVar2 == 2)) {
    if (((DAT_1419fc908 & 1) == 0) && ((DAT_1419fc908 & 2) == 0)) {
LAB_1404e6562:
      iVar10 = DAT_1419fcd70;
      if (DAT_1419fcd70 < DAT_1419fcd6c) {
        iVar10 = DAT_1419fcd6c;
      }
      if (0 < iVar10) {
        pcVar17 = &DAT_1419fe318;
        if (DAT_1419fe310 != (char *)0x0) {
          pcVar17 = DAT_1419fe310;
        }
        if (*pcVar17 != '\0') goto LAB_1404e6597;
      }
      cVar30 = '\0';
    }
    else {
      pcVar17 = &DAT_1419fda18;
      if (DAT_1419fda10 != (char *)0x0) {
        pcVar17 = DAT_1419fda10;
      }
      if (*pcVar17 == '\0') goto LAB_1404e6562;
LAB_1404e6597:
      cVar30 = '\x01';
    }
  }
  else if (iVar2 == 3) {
    if (*(int *)(param_1 + 2) == -1) {
      pcVar17 = &DAT_1419faf68;
      if (DAT_1419faf60 != (char *)0x0) {
        pcVar17 = DAT_1419faf60;
      }
      cVar30 = *pcVar17;
    }
    else {
      pcVar17 = &DAT_1419fb068;
      if (DAT_1419fb060 != (char *)0x0) {
        pcVar17 = DAT_1419fb060;
      }
      cVar30 = *pcVar17;
    }
  }
  else {
    if ((*(byte *)(lVar34 + 0x11c0) & 2) == 0) {
      pcVar31 = &DAT_1419fb168;
      pcVar17 = DAT_1419fb160;
    }
    else if (*(int *)(param_1 + 2) == -1) {
      pcVar31 = &DAT_1419fb368;
      pcVar17 = DAT_1419fb360;
    }
    else {
      pcVar31 = &DAT_1419fb268;
      pcVar17 = DAT_1419fb260;
    }
    if (pcVar17 != (char *)0x0) {
      pcVar31 = pcVar17;
    }
    cVar30 = *pcVar31;
    if (lVar34 == DAT_1419f8a80) {
      bVar36 = 1;
    }
    else {
      if (((DAT_1419fc9a8 & 1) != 0) || ((DAT_1419fc9a8 & 2) != 0)) {
        switch(iVar2) {
        case 3:
          pbVar25 = &DAT_1419ff018;
          pbVar18 = DAT_1419ff010;
          break;
        case 4:
          pbVar25 = &DAT_1419fea18;
          pbVar18 = DAT_1419fea10;
          break;
        case 5:
          pbVar25 = &DAT_1419feb18;
          pbVar18 = DAT_1419feb10;
          break;
        case 6:
          pbVar25 = &DAT_1419fec18;
          pbVar18 = DAT_1419fec10;
          break;
        case 7:
          pbVar25 = &DAT_1419fed18;
          pbVar18 = DAT_1419fed10;
          break;
        case 8:
          pbVar25 = &DAT_1419fee18;
          pbVar18 = DAT_1419fee10;
          break;
        case 9:
          pbVar25 = &DAT_1419fef18;
          pbVar18 = DAT_1419fef10;
          break;
        default:
          pbVar25 = &DAT_1419fe918;
          pbVar18 = DAT_1419fe910;
        }
        if (pbVar18 != (byte *)0x0) {
          pbVar25 = pbVar18;
        }
        bVar36 = *pbVar25;
      }
      if (((DAT_1419fc908 & 1) != 0) || ((DAT_1419fc908 & 2) != 0)) {
        switch(iVar2) {
        case 3:
          pbVar18 = &DAT_1419fd918;
          if (DAT_1419fd910 != (byte *)0x0) {
            pbVar18 = DAT_1419fd910;
          }
          bVar36 = bVar36 | *pbVar18;
          break;
        case 4:
          pbVar18 = &DAT_1419fd318;
          if (DAT_1419fd310 != (byte *)0x0) {
            pbVar18 = DAT_1419fd310;
          }
          bVar36 = bVar36 | *pbVar18;
          break;
        case 5:
          pbVar18 = &DAT_1419fd418;
          if (DAT_1419fd410 != (byte *)0x0) {
            pbVar18 = DAT_1419fd410;
          }
          bVar36 = bVar36 | *pbVar18;
          break;
        case 6:
          pbVar18 = &DAT_1419fd518;
          if (DAT_1419fd510 != (byte *)0x0) {
            pbVar18 = DAT_1419fd510;
          }
          bVar36 = bVar36 | *pbVar18;
          break;
        case 7:
          pbVar18 = &DAT_1419fd618;
          if (DAT_1419fd610 != (byte *)0x0) {
            pbVar18 = DAT_1419fd610;
          }
          bVar36 = bVar36 | *pbVar18;
          break;
        case 8:
          pbVar18 = &DAT_1419fd718;
          if (DAT_1419fd710 != (byte *)0x0) {
            pbVar18 = DAT_1419fd710;
          }
          bVar36 = bVar36 | *pbVar18;
          break;
        case 9:
          pbVar18 = &DAT_1419fd818;
          if (DAT_1419fd810 != (byte *)0x0) {
            pbVar18 = DAT_1419fd810;
          }
          bVar36 = bVar36 | *pbVar18;
          break;
        default:
          pbVar18 = &DAT_1419fd218;
          if (DAT_1419fd210 != (byte *)0x0) {
            pbVar18 = DAT_1419fd210;
          }
          bVar36 = bVar36 | *pbVar18;
        }
      }
    }
  }
  if (((DAT_1419dd940 == param_1) && (DAT_1419df47f != '\0')) &&
     ((DAT_1419dd9e8 == 2 || (DAT_1419dd9e8 == -1)))) {
    bVar11 = true;
    if ((DAT_1419dd940 == (undefined8 *)0x0) ||
       (*(float *)(DAT_1419dd960 + 0x1c + (longlong)param_2 * 0x28) != 0.0)) goto LAB_1404e65f4;
    cVar30 = '\0';
LAB_1404e65f8:
    if (*(int *)(lVar34 + 0x1d20) == -1) {
      return;
    }
  }
  else {
    bVar11 = false;
LAB_1404e65f4:
    if (cVar30 == '\0') goto LAB_1404e65f8;
  }
  if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
    puVar19 = (undefined8 *)(lVar34 + 0x1258);
  }
  else {
    puVar19 = (undefined8 *)(lVar34 + 0x1358);
  }
  local_298 = *puVar19;
  uStack_290 = puVar19[1];
  dVar12 = (double)puVar19[0xe];
  dStack_e0 = (double)puVar19[0xf];
  dVar47 = (double)puVar19[0xc];
  dVar13 = (double)puVar19[0xd];
  local_288 = puVar19[2];
  uStack_280 = puVar19[3];
  local_278 = puVar19[4];
  uStack_270 = puVar19[5];
  local_268 = puVar19[6];
  uStack_260 = puVar19[7];
  local_258 = puVar19[8];
  uStack_250 = puVar19[9];
  local_248 = puVar19[10];
  uStack_240 = puVar19[0xb];
  if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
    puVar19 = (undefined8 *)(lVar34 + 0x12d8);
  }
  else {
    puVar19 = (undefined8 *)(lVar34 + 0x13d8);
  }
  local_238 = *puVar19;
  uStack_230 = puVar19[1];
  local_168 = (double)puVar19[0xe];
  dStack_160 = (double)puVar19[0xf];
  local_228 = puVar19[2];
  uStack_220 = puVar19[3];
  local_218 = puVar19[4];
  uStack_210 = puVar19[5];
  local_208 = puVar19[6];
  uStack_200 = puVar19[7];
  local_1f8 = puVar19[8];
  uStack_1f0 = puVar19[9];
  local_1e8 = puVar19[10];
  uStack_1e0 = puVar19[0xb];
  local_178 = (double)puVar19[0xc];
  dStack_170 = (double)puVar19[0xd];
  local_2f0 = dVar47;
  local_2e8 = dVar13;
  local_2e0 = dVar12;
  local_e8 = dVar12;
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    bVar4 = false;
    dVar44 = 0.0;
    bVar16 = false;
    local_380 = 0.0;
  }
  else {
    bVar4 = true;
    bVar16 = true;
    dVar41 = dVar12 / 3.240779289444365e-14 - DAT_1419efb78;
    dVar44 = dVar47 / 3.240779289444365e-14 - DAT_1419efb68;
    dVar45 = dVar13 / 3.240779289444365e-14 - DAT_1419efb70;
    dVar44 = dVar45 * dVar45 + dVar44 * dVar44 + dVar41 * dVar41;
    if (0.0 <= dVar44) {
      local_380 = SQRT(dVar44);
    }
    else {
      local_380 = (double)FUN_14014eb10();
      bVar4 = true;
    }
  }
  bVar37 = *(int *)(lVar34 + 0x1d20) != -1;
  pdVar35 = (double *)&DAT_1419d5760;
  uVar40 = SUB84(DAT_1419efb08,0);
  uVar51 = (undefined4)((ulonglong)DAT_1419efb08 >> 0x20);
  pdVar32 = (double *)&DAT_1419d56d0;
  if ((bVar37) && (!bVar11)) {
    if (bVar4) {
      bVar37 = local_380 <= (double)*(float *)(lVar34 + 0x1d5c) + DAT_1419efb08;
    }
    else {
      piVar22 = *(int **)(DAT_14080b510 + 0x150);
      if (piVar22 == (int *)0x0) {
        piVar22 = (int *)(DAT_14080b510 + 0x158);
      }
      if ((*piVar22 == 0) && (DAT_140c9fb08 == '\0')) {
        pdVar26 = (double *)&DAT_1419d5760;
        pdVar20 = (double *)&DAT_1419d56d0;
        do {
          if (dVar13 * pdVar20[1] + dVar47 * *pdVar20 + dVar12 * pdVar20[2] + *pdVar26 <=
              (double)*(float *)(lVar34 + 0x1d5c) * -3.240779289444365e-14) {
            bVar37 = false;
            goto LAB_1404e685f;
          }
          pdVar20 = pdVar20 + 3;
          pdVar26 = pdVar26 + 1;
        } while ((longlong)pdVar20 < 0x1419d5730);
        bVar37 = true;
      }
    }
  }
LAB_1404e685f:
  if ((*(int *)(lVar34 + 0x44) != -1) || (cVar30 == '\0')) goto LAB_1404e7760;
  local_2b8 = (undefined4)DAT_1419d4ba0;
  uStack_2b0 = DAT_1419d4ba0._8_4_;
  uStack_2ac = DAT_1419d4ba0._12_4_;
  local_300 = dVar12 + DAT_1419d4bb0;
  dVar45 = DAT_1419d4ba0;
  local_310 = dVar47 + dVar45;
  dVar41 = DAT_1419d4ba0._8_8_;
  local_308 = dVar13 + dVar41;
  local_2f8 = local_178 + dVar45;
  local_348 = local_310 / 3.240779289444365e-14;
  dVar42 = dStack_170 + dVar41;
  local_340 = local_308 / 3.240779289444365e-14;
  dVar43 = local_168 + DAT_1419d4bb0;
  dVar46 = local_300 / 3.240779289444365e-14;
  uStack_2a4 = uStack_2ac ^ 0x80000000;
  local_320 = -DAT_1419d4bb0;
  uStack_2b4 = DAT_1419d4ba0._4_4_ ^ 0x80000000;
  local_330._8_8_ = -dVar41;
  local_330._0_8_ = -dVar45;
  dVar45 = local_340 * local_340 + local_348 * local_348 + dVar46 * dVar46;
  local_2c8 = dVar46;
  local_2a8 = uStack_2b0;
  uStack_2a0 = uStack_2b0;
  uStack_29c = uStack_2ac;
  if (dVar45 < 0.0) {
    dVar41 = (double)FUN_14014eb10();
  }
  else {
    dVar41 = SQRT(dVar45);
  }
  local_318 = dVar45 * 1.0502650402891523e-27;
  local_338 = dVar41 * 3.240779289444365e-14;
  if ((bVar37) && (2 < iVar2)) {
    bVar37 = 1.0 <= (DAT_1419d5ab8 * *(float *)(lVar34 + 0x1d5c)) / (float)dVar41;
  }
  if (0.0 < *(float *)(lVar34 + 0x1b9c)) {
    FUN_140485750((float *)(lVar34 + 0x1b9c),param_1,lVar34);
    uVar40 = SUB84(DAT_1419efb08,0);
    uVar51 = (undefined4)((ulonglong)DAT_1419efb08 >> 0x20);
  }
  lVar33 = DAT_14080b510;
  dVar6 = (double)*(float *)(lVar34 + 0x1d6c);
  bVar4 = local_348 * DAT_1419d4c60 + local_340 * DAT_1419d4c68 + dVar46 * DAT_1419d4c70 < dVar6;
  if (bVar4) {
    if (bVar16) {
      pfVar21 = (float *)(lVar34 + 0x1110);
      if (*(int *)(lVar34 + 0x20) != 3) {
        pfVar21 = (float *)(lVar34 + 0x1d68);
      }
      bVar4 = local_380 <= (double)*pfVar21 + (double)CONCAT44(uVar51,uVar40);
    }
    else {
      piVar22 = *(int **)(DAT_14080b510 + 0x150);
      if (piVar22 == (int *)0x0) {
        piVar22 = (int *)(DAT_14080b510 + 0x158);
      }
      if ((*piVar22 == 0) && (DAT_140c9fb08 == '\0')) {
        do {
          if (dVar13 * pdVar32[1] + dVar47 * *pdVar32 + dVar12 * pdVar32[2] + *pdVar35 <=
              dVar6 * -3.240779289444365e-14) {
            bVar4 = false;
            goto LAB_1404e6b30;
          }
          pdVar32 = pdVar32 + 3;
          pdVar35 = pdVar35 + 1;
        } while ((longlong)pdVar32 < 0x1419d5730);
        bVar4 = true;
      }
    }
  }
LAB_1404e6b30:
  if (((bVar36 == 0) && ((DAT_1419fc9a8 & 1) == 0)) && ((DAT_1419fc9a8 & 2) == 0)) {
    if (*(int *)(lVar34 + 0x20) == 8) {
      if (((*(float *)(lVar34 + 0x1d6c) * DAT_1419d5ab8) / (float)dVar41 <= 1.0) &&
         (fVar38 = (float)FUN_1404c8680(lVar34,param_1,&local_2f0,local_330),
         fVar38 * DAT_14080b578 < DAT_14075f80c)) {
        bVar4 = false;
      }
    }
    else if ((*(int *)(lVar34 + 0x20) == 9) &&
            (fVar38 = (float)FUN_1404c8680(lVar34,param_1,&local_2f0,local_330),
            fVar38 * DAT_14080b578 < DAT_14075f80c)) goto LAB_1404e7760;
  }
  lVar3 = *(longlong *)(lVar33 + 0x96e8);
  lVar33 = (longlong)*(int *)(lVar33 + 0x96d4) * 600;
  if (!bVar4) goto LAB_1404e7760;
  fVar38 = *(float *)(lVar34 + 0x1110);
  fVar50 = (float)dVar41;
  fVar49 = fVar38 * DAT_1419d5ab8;
  fVar39 = fVar50 * fVar50 - fVar38 * fVar38;
  fVar38 = 1.0;
  if (1.0 <= fVar39) {
    fVar38 = fVar39;
  }
  if (fVar38 < 0.0) {
    fVar38 = (float)FUN_1405eeca0();
  }
  else {
    fVar38 = SQRT(fVar38);
  }
  *(float *)(lVar33 + 0x214 + lVar3) = fVar49 / fVar38;
  if ((*(int *)(lVar34 + 0x20) == 3) && ((*(uint *)(lVar34 + 0x1620) & 0x7800) == 0x5800)) {
    fVar38 = (float)FUN_1405e9de0(*(float *)(lVar34 + 0x1d48) / fVar50);
    fVar38 = fVar38 * DAT_1419d5ab8;
  }
  else {
    fVar38 = 0.0;
  }
  *(float *)(lVar33 + 0x218 + lVar3) = fVar38;
  local_354 = 0;
  local_35c = 0;
  uStack_364 = 0;
  uStack_360 = 0;
  local_368 = 0;
  lVar23 = FUN_1404df460(lVar34);
  FUN_1401e3df0(&PTR_s_LightingVisMagTime_14079a140);
  FUN_1404da600(lVar34,lVar23 + 8,*(undefined4 *)(lVar23 + 0xc98),&local_2f0,local_330,&local_368,1)
  ;
  fVar38 = (float)local_354 * DAT_14080b578;
  *(ulonglong *)(lVar33 + 500 + lVar3) = CONCAT44(uStack_364,local_368);
  *(float *)(lVar33 + 0x1e4 + lVar3) = (float)local_35c;
  *(float *)(lVar33 + 0x1e8 + lVar3) = fVar38;
  *(undefined4 *)(lVar33 + 0x1ec + lVar3) = local_354._4_4_;
  *(undefined4 *)(lVar33 + 0x1fc + lVar3) = uStack_360;
  uVar14 = *(undefined8 *)(lVar23 + 0xc68);
  puVar19 = (undefined8 *)(lVar33 + 0x98 + lVar3);
  *puVar19 = *(undefined8 *)(lVar23 + 0xc60);
  puVar19[1] = uVar14;
  *(undefined8 *)(lVar33 + 0xa8 + lVar3) = *(undefined8 *)(lVar23 + 0xc70);
  *(float *)(lVar33 + 0x1f0 + lVar3) = fVar38;
  bVar4 = true;
  if ((float)local_35c == 0.0) {
    fVar39 = (float)((double)(DAT_14075f80c * 1e-06) / local_318);
    if (fVar39 <= fVar38) {
      fVar39 = fVar38;
    }
    *(float *)(lVar33 + 0x1f0 + lVar3) = fVar39;
    if (bVar36 != 0) goto LAB_1404e6e97;
    if (((*(uint *)(lVar34 + 0x1620) & 0x7800) != 0x5800) ||
       ((*(uint *)(lVar34 + 0x1620) & 0x780) != 0x680)) {
      bVar4 = DAT_14075f80c < fVar39;
      goto LAB_1404e6e97;
    }
    FUN_1401e3e70(&PTR_s_LightingVisMagTime_14079a140);
  }
  else {
LAB_1404e6e97:
    FUN_1401e3e70(&PTR_s_LightingVisMagTime_14079a140);
    if (!bVar4) goto LAB_1404e7760;
  }
  FUN_140444430();
  dVar46 = local_2c8;
  dVar8 = local_340;
  dVar6 = local_348;
  if (*(float *)(lVar34 + 0x1d88) != 0.0) {
    local_e8 = local_300 / 3.240779289444365e-14;
    *(undefined4 *)(lVar33 + lVar3) = 6;
    *(longlong *)(lVar33 + 0x40 + lVar3) = lVar34;
    *(undefined8 **)(lVar33 + 0x48 + lVar3) = param_1;
    dVar42 = dVar42 / 3.240779289444365e-14;
    local_168 = dVar43 / 3.240779289444365e-14;
    uVar14 = param_1[1];
    puVar19 = (undefined8 *)(lVar33 + 8 + lVar3);
    *puVar19 = *param_1;
    puVar19[1] = uVar14;
    uVar14 = param_1[3];
    puVar19 = (undefined8 *)(lVar33 + 0x18 + lVar3);
    *puVar19 = param_1[2];
    puVar19[1] = uVar14;
    uVar14 = param_1[4];
    uVar15 = param_1[5];
    *(undefined4 *)(lVar33 + 0x38 + lVar3) = 0;
    puVar19 = (undefined8 *)(lVar33 + 0x28 + lVar3);
    *puVar19 = uVar14;
    puVar19[1] = uVar15;
    *(int *)(lVar33 + 0x34 + lVar3) = param_2;
    auVar9._8_4_ = SUB84(local_340,0);
    auVar9._0_8_ = local_348;
    auVar9._12_4_ = (int)((ulonglong)local_340 >> 0x20);
    *(undefined1 (*) [16])(lVar33 + 0x50 + lVar3) = auVar9;
    *(double *)(lVar33 + 0x60 + lVar3) = local_2c8;
    *(double *)(lVar33 + 0x68 + lVar3) = dVar47 / 3.240779289444365e-14;
    *(double *)(lVar33 + 0x70 + lVar3) = dVar13 / 3.240779289444365e-14;
    *(double *)(lVar33 + 0x78 + lVar3) = dVar12 / 3.240779289444365e-14;
    puVar19 = (undefined8 *)(lVar33 + 0x80 + lVar3);
    *puVar19 = CONCAT44(uStack_2b4,local_2b8);
    puVar19[1] = CONCAT44(uStack_2a4,local_2a8);
    *(double *)(lVar33 + 0x90 + lVar3) = local_320;
    *(double *)(lVar33 + 0x1c0 + lVar3) = local_380;
    *(double *)(lVar33 + 0x1b0 + lVar3) = dVar41;
    puVar19 = (undefined8 *)(lVar33 + 0xb0 + lVar3);
    *puVar19 = local_298;
    puVar19[1] = uStack_290;
    puVar19 = (undefined8 *)(lVar33 + 0xc0 + lVar3);
    *puVar19 = local_288;
    puVar19[1] = uStack_280;
    puVar19 = (undefined8 *)(lVar33 + 0xd0 + lVar3);
    *puVar19 = local_278;
    puVar19[1] = uStack_270;
    puVar19 = (undefined8 *)(lVar33 + 0xe0 + lVar3);
    *puVar19 = local_268;
    puVar19[1] = uStack_260;
    puVar19 = (undefined8 *)(lVar33 + 0xf0 + lVar3);
    *puVar19 = local_258;
    puVar19[1] = uStack_250;
    puVar19 = (undefined8 *)(lVar33 + 0x100 + lVar3);
    *puVar19 = local_248;
    puVar19[1] = uStack_240;
    auVar48._8_4_ = SUB84(local_308 / 3.240779289444365e-14,0);
    auVar48._0_8_ = local_310 / 3.240779289444365e-14;
    auVar48._12_4_ = (int)((ulonglong)(local_308 / 3.240779289444365e-14) >> 0x20);
    *(undefined1 (*) [16])(lVar33 + 0x110 + lVar3) = auVar48;
    pdVar32 = (double *)(lVar33 + 0x120 + lVar3);
    *pdVar32 = local_e8;
    pdVar32[1] = dStack_e0;
    *(double *)(lVar33 + 0x1b8 + lVar3) = dVar45;
    puVar19 = (undefined8 *)(lVar33 + 0x130 + lVar3);
    *puVar19 = local_238;
    puVar19[1] = uStack_230;
    puVar19 = (undefined8 *)(lVar33 + 0x140 + lVar3);
    *puVar19 = local_228;
    puVar19[1] = uStack_220;
    puVar19 = (undefined8 *)(lVar33 + 0x150 + lVar3);
    *puVar19 = local_218;
    puVar19[1] = uStack_210;
    puVar19 = (undefined8 *)(lVar33 + 0x160 + lVar3);
    *puVar19 = local_208;
    puVar19[1] = uStack_200;
    puVar19 = (undefined8 *)(lVar33 + 0x170 + lVar3);
    *puVar19 = local_1f8;
    puVar19[1] = uStack_1f0;
    *(double *)(lVar33 + 0x1c8 + lVar3) = dVar44;
    bVar1 = *(byte *)(lVar33 + 0x250 + lVar3);
    puVar19 = (undefined8 *)(lVar33 + 0x180 + lVar3);
    *puVar19 = local_1e8;
    puVar19[1] = uStack_1e0;
    auVar7._8_4_ = SUB84(dVar42,0);
    auVar7._0_8_ = local_2f8 / 3.240779289444365e-14;
    auVar7._12_4_ = (int)((ulonglong)dVar42 >> 0x20);
    *(undefined1 (*) [16])(lVar33 + 400 + lVar3) = auVar7;
    pdVar32 = (double *)(lVar33 + 0x1a0 + lVar3);
    *pdVar32 = local_168;
    pdVar32[1] = dStack_160;
    fVar38 = *(float *)(lVar34 + 0x1110);
    *(byte *)(lVar33 + 0x250 + lVar3) = (bVar36 << 3 ^ bVar1) & 8 ^ bVar1;
    lVar23 = DAT_14080b510;
    *(undefined4 *)(lVar33 + 0x210 + lVar3) = 0;
    dVar44 = (double)fVar38;
    *(double *)(lVar33 + 0x1d0 + lVar3) = dVar44;
    *(undefined4 *)(lVar33 + 0x200 + lVar3) = *(undefined4 *)(lVar34 + 0x1d88);
    iVar2 = *(int *)(lVar34 + 0x20);
    if (((iVar2 == 0) || (iVar2 == 1)) || (iVar2 == 2)) {
      if (bVar11) {
        dVar44 = (double)(DAT_1419dd918 *
                         *(float *)(DAT_1419dd960 + 0x1c + (longlong)param_2 * 0x28));
        *(double *)(lVar33 + 0x1d0 + lVar3) = dVar44;
        dVar45 = (double)FUN_1405e90f0(dVar44 / dVar41);
        fVar38 = (float)(dVar45 * (double)DAT_1419d5ab8);
      }
      else {
        fVar38 = *(float *)(lVar33 + 0x214 + lVar3) * 0.25;
      }
      *(float *)(lVar33 + 0x214 + lVar3) = fVar38;
      *(float *)(lVar33 + 0x218 + lVar3) = fVar38;
      *(double *)(lVar33 + 0x1d8 + lVar3) = dVar44 * 0.10000000149011612;
    }
    else if (iVar2 == 3) {
      uVar24 = *(uint *)(lVar34 + 0x1620) & 0x7800;
      if (uVar24 == 0x5800) {
        fVar39 = *(float *)(lVar34 + 0x1b9c) * 3.0;
        if (fVar39 <= *(float *)(lVar34 + 0x1d48)) {
          fVar39 = *(float *)(lVar34 + 0x1d48);
        }
        fVar38 = *(float *)(lVar34 + 0x1d64);
        if (*(float *)(lVar34 + 0x1d64) <= fVar39) {
          fVar38 = fVar39;
        }
      }
      else if ((uVar24 == 0x3800) && (0x37f < (*(uint *)(lVar34 + 0x1620) & 0x780))) {
        fVar38 = *(float *)(lVar34 + 0x1d64);
      }
      else {
        fVar38 = (*(float *)(lVar34 + 0x1110) - *(float *)(lVar34 + 0x1118)) +
                 *(float *)(lVar34 + 0x1114);
      }
      *(double *)(lVar33 + 0x1d8 + lVar3) = (double)fVar38;
      FUN_1401d8270((double)*(float *)(lVar33 + 0x1e4 + lVar3),SUB84(local_338,0));
      dVar44 = (double)*(float *)((longlong)param_1 + 0x9c) * DAT_1419d5a68;
      if (dVar44 < 0.0) {
        dVar44 = (double)FUN_14014eb10();
      }
      else {
        auVar5._8_8_ = 0;
        auVar5._0_8_ = dVar44;
        auVar48 = sqrtpd(ZEXT816(0),auVar5);
        dVar44 = auVar48._0_8_;
      }
      fVar38 = *(float *)(lVar33 + 0x214 + lVar3);
      puVar27 = &DAT_140d8d3c8;
      if (DAT_140d8d3c0 != (undefined4 *)0x0) {
        puVar27 = DAT_140d8d3c0;
      }
      puVar29 = &DAT_140d8d298;
      if (DAT_140d8d290 != (undefined4 *)0x0) {
        puVar29 = DAT_140d8d290;
      }
      uVar40 = FUN_140029820(puVar27,*puVar29,*puVar27);
      *(undefined4 *)(lVar33 + 0x210 + lVar3) = uVar40;
      if (*(int *)(lVar34 + 0x18a4) == 2) {
        fVar39 = (float)FUN_1405e9de0(*(float *)(lVar34 + 0x1b08) / (float)dVar41);
        dVar45 = 0.001;
        if (0.001 <= dVar41) {
          dVar45 = dVar41;
        }
        fVar49 = ((float)ABS((*(double *)(lVar33 + 0x58 + lVar3) *
                              *(double *)(lVar33 + 0xd8 + lVar3) +
                              *(double *)(lVar33 + 0xd0 + lVar3) *
                              *(double *)(lVar33 + 0x50 + lVar3) +
                             *(double *)(lVar33 + 0x60 + lVar3) * *(double *)(lVar33 + 0xe0 + lVar3)
                             ) / dVar45) - 0.0) / 0.2;
        if (0.0 <= fVar49) {
          fVar50 = 1.0;
          if (fVar49 <= 1.0) {
            fVar50 = fVar49;
          }
        }
        else {
          fVar50 = 0.0;
        }
        fVar39 = (fVar39 * DAT_1419d5ab8 - 4.0) * 0.25;
        if (0.0 <= fVar39) {
          fVar49 = 1.0;
          if (fVar39 <= 1.0) {
            fVar49 = fVar39;
          }
        }
        else {
          fVar49 = 0.0;
        }
        fVar39 = (3.0 - (fVar49 + fVar49)) * fVar49 * fVar49 *
                 (3.0 - (fVar50 + fVar50)) * fVar50 * fVar50;
        if (0.0 <= fVar39) {
          if (fVar39 <= 1.0) {
            fVar39 = fVar39 * 0.100000024 + 0.9;
          }
          else {
            fVar39 = 1.0;
          }
        }
        else {
          fVar39 = 0.9;
        }
        *(float *)(lVar33 + 0x210 + lVar3) = fVar39;
      }
      fVar39 = DAT_1419fbc44 * DAT_1419fbc44;
      *(float *)(lVar33 + 0x208 + lVar3) = fVar39;
      fVar49 = (fVar38 / *(float *)(lVar23 + 0x357c) - 0.333) / -0.23300001;
      fVar38 = 0.0;
      if ((0.0 <= fVar49) && (fVar38 = 1.0, fVar49 <= 1.0)) {
        fVar38 = fVar49;
      }
      fVar39 = (3.0 - (fVar38 + fVar38)) * fVar38 * fVar38 * fVar39;
      *(float *)(lVar33 + 0x208 + lVar3) = fVar39;
      puVar28 = &DAT_140d8d038;
      if (DAT_140d8d030 != (undefined *)0x0) {
        puVar28 = DAT_140d8d030;
      }
      fVar38 = (float)FUN_140029820(puVar28,(float)dVar44,(float)dVar44 * 0.5);
      fVar49 = (float)FUN_140029820();
      *(float *)(lVar33 + 0x208 + lVar3) = fVar38 * fVar49 * fVar39;
    }
    else {
      *(double *)(lVar33 + 0x1d8 + lVar3) = (double)*(float *)(lVar34 + 0x1d6c);
    }
    dVar44 = *(double *)(lVar33 + 0x1d8 + lVar3);
    dVar45 = dVar44;
    if (100.0 < dVar41 / dVar44) {
      dVar41 = (dVar41 / dVar44 - 100.0) / 400.0;
      if ((0.0 <= dVar41) && (dVar45 = dVar44 + dVar44, dVar41 <= 1.0)) {
        dVar45 = dVar44 + ((dVar44 + dVar44) - dVar44) * dVar41;
      }
      *(double *)(lVar33 + 0x1d8 + lVar3) = dVar45;
    }
    uVar40 = SUB84(dVar45,0);
    if (((DAT_1419fc408 & 1) != 0) || ((DAT_1419fc408 & 2) != 0)) {
      fVar38 = *(float *)(lVar34 + 0x1110) + *(float *)(lVar34 + 0x1110);
      if (fVar38 <= (float)dVar45) {
        fVar38 = (float)dVar45;
      }
      uVar40 = SUB84((double)fVar38,0);
      *(double *)(lVar33 + 0x1d8 + lVar3) = (double)fVar38;
    }
    if (DAT_1419d5380 != '\0') {
      dVar6 = (dVar47 + _DAT_1419d5438) / 3.240779289444365e-14;
      dVar46 = (dVar12 + _DAT_1419d5448) / 3.240779289444365e-14;
      dVar8 = (dVar13 + _DAT_1419d5440) / 3.240779289444365e-14;
    }
    local_2d8._8_4_ = SUB84(dVar8,0);
    local_2d8._0_8_ = dVar6;
    local_2d8._12_4_ = (int)((ulonglong)dVar8 >> 0x20);
    pdVar32 = (double *)(lVar3 + 0x230 + lVar33);
    local_2c8 = dVar46;
    FUN_140570ed0(&DAT_1419d46d0,local_2d8,uVar40,lVar3 + 0x220 + lVar33,lVar3 + 0x228 + lVar33,
                  pdVar32);
    if (*(float *)(lVar34 + 0x1810) != -1e+38) {
      *pdVar32 = (double)(*(float *)(lVar34 + 0x1810) * 5.0) + *pdVar32;
    }
    if (((*(uint *)(lVar34 + 0x1620) & 0x7800) == 0x3800) &&
       (0x37f < (*(uint *)(lVar34 + 0x1620) & 0x780))) {
      bVar11 = true;
    }
    else {
      bVar11 = false;
    }
    if ((3 < *(int *)(lVar34 + 0x20)) || (bVar11)) {
      if ((4 < *(int *)(lVar34 + 0x3c)) || (bVar11)) {
        dVar12 = DAT_1407611c8 * 50.0;
      }
      else {
        dVar12 = DAT_1407611c8;
      }
    }
    else {
      dVar47 = (double)*(float *)(lVar34 + 0x1110) * 1e-05;
      dVar12 = 1000.0;
      if (dVar47 <= 1000.0) {
        dVar12 = dVar47;
      }
    }
    dVar47 = *(double *)(lVar33 + 0x228 + lVar3);
    if (dVar12 <= dVar47) {
      dVar12 = dVar47;
    }
    *(double *)(lVar33 + 0x228 + lVar3) = dVar12;
    *(undefined4 *)(lVar34 + 0x1df4) = DAT_140855110;
    piVar22 = (int *)(lVar23 + 0x96d4);
    *piVar22 = *piVar22 + 1;
  }
LAB_1404e7760:
  if (bVar37) {
    for (iVar2 = *(int *)(lVar34 + 0x1d20); iVar2 != -1;
        iVar2 = *(int *)((longlong)iVar2 * 0x37a0 + 0x1d1c + param_1[0x1c])) {
      FUN_1404e6240(param_1,iVar2);
    }
  }
  return;
}



/* 1404e7850  FUN_1404e7850  size=2603 */

/* [analysis] engine; 2603 bytes, 526 instrs, 85 branches; callers: 3, callees: 9 */

void FUN_1404e7850(undefined8 *param_1,int param_2,longlong param_3)

{
  int iVar1;
  bool bVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined8 uVar7;
  bool bVar8;
  bool bVar9;
  bool bVar10;
  char *pcVar11;
  double *pdVar12;
  longlong lVar13;
  char *pcVar14;
  double *pdVar15;
  char cVar16;
  longlong lVar17;
  double *pdVar18;
  longlong lVar19;
  byte bVar20;
  byte bVar21;
  double *pdVar22;
  float fVar23;
  float fVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  float fVar27;
  float fVar28;
  undefined4 uVar29;
  undefined4 uVar30;
  double dVar31;
  double dVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 local_128;
  uint uStack_124;
  undefined4 uStack_120;
  uint uStack_11c;
  double local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined4 local_f8;
  undefined8 local_f4;
  undefined8 local_ec;
  undefined8 local_e4;
  
  bVar21 = DAT_1419fc9a8;
  bVar20 = DAT_1419fc908;
  lVar17 = (longlong)param_2 * 0x37a0 + param_1[0x1c];
  iVar1 = *(int *)(lVar17 + 0x20);
  if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) {
    if (((DAT_1419fc908 & 1) != 0) || ((DAT_1419fc908 & 2) != 0)) {
      pcVar11 = &DAT_1419fda18;
      if (DAT_1419fda10 != (char *)0x0) {
        pcVar11 = DAT_1419fda10;
      }
      if (*pcVar11 != '\0') goto LAB_1404e790d;
    }
    iVar1 = DAT_1419fcd70;
    if (DAT_1419fcd70 < DAT_1419fcd6c) {
      iVar1 = DAT_1419fcd6c;
    }
    if (0 < iVar1) {
      pcVar11 = &DAT_1419fe318;
      if (DAT_1419fe310 != (char *)0x0) {
        pcVar11 = DAT_1419fe310;
      }
      if (*pcVar11 != '\0') goto LAB_1404e790d;
    }
    cVar16 = '\0';
LAB_1404e7a4f:
    if (*(int *)(lVar17 + 0x1d20) == -1) {
      return;
    }
  }
  else if (iVar1 == 3) {
    if (*(int *)(param_1 + 2) == -1) {
      pcVar14 = &DAT_1419faf68;
      pcVar11 = DAT_1419faf60;
    }
    else {
      pcVar14 = &DAT_1419fb068;
      pcVar11 = DAT_1419fb060;
    }
    if (pcVar11 != (char *)0x0) {
      pcVar14 = pcVar11;
    }
LAB_1404e79e1:
    cVar16 = *pcVar14;
    if (cVar16 == '\0') goto LAB_1404e7a4f;
  }
  else {
    if ((*(byte *)(lVar17 + 0x11c0) & 2) == 0) {
      pcVar14 = &DAT_1419fb168;
      pcVar11 = DAT_1419fb160;
    }
    else if (*(int *)(param_1 + 2) == -1) {
      pcVar14 = &DAT_1419fb368;
      pcVar11 = DAT_1419fb360;
    }
    else {
      pcVar14 = &DAT_1419fb268;
      pcVar11 = DAT_1419fb260;
    }
    if (pcVar11 != (char *)0x0) {
      pcVar14 = pcVar11;
    }
    if (((DAT_1419fc9a8 & 1) == 0) && ((DAT_1419fc9a8 & 2) == 0)) goto LAB_1404e79e1;
LAB_1404e790d:
    cVar16 = '\x01';
  }
  if (((DAT_1419dd940 == param_1) && (DAT_1419df47f != '\0')) &&
     ((DAT_1419dd9e8 == 2 || (DAT_1419dd9e8 == -1)))) {
    bVar9 = true;
    if ((DAT_1419dd940 != (undefined8 *)0x0) &&
       (*(float *)(DAT_1419dd960 + 0x1c + (longlong)param_2 * 0x28) == 0.0)) {
      cVar16 = '\0';
    }
  }
  else {
    bVar9 = false;
  }
  if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
    uVar25 = (undefined4)*(undefined8 *)(lVar17 + 0x12c8);
    uVar26 = (undefined4)((ulonglong)*(undefined8 *)(lVar17 + 0x12c8) >> 0x20);
    uVar29 = (undefined4)*(undefined8 *)(lVar17 + 0x12c0);
    uVar30 = (undefined4)((ulonglong)*(undefined8 *)(lVar17 + 0x12c0) >> 0x20);
    uVar33 = (undefined4)*(undefined8 *)(lVar17 + 0x12b8);
    uVar34 = (undefined4)((ulonglong)*(undefined8 *)(lVar17 + 0x12b8) >> 0x20);
  }
  else {
    uVar25 = (undefined4)*(undefined8 *)(lVar17 + 0x13c8);
    uVar26 = (undefined4)((ulonglong)*(undefined8 *)(lVar17 + 0x13c8) >> 0x20);
    uVar29 = (undefined4)*(undefined8 *)(lVar17 + 0x13c0);
    uVar30 = (undefined4)((ulonglong)*(undefined8 *)(lVar17 + 0x13c0) >> 0x20);
    uVar33 = (undefined4)*(undefined8 *)(lVar17 + 0x13b8);
    uVar34 = (undefined4)((ulonglong)*(undefined8 *)(lVar17 + 0x13b8) >> 0x20);
  }
  pdVar22 = (double *)&DAT_1419d5760;
  pdVar18 = (double *)&DAT_1419d56d0;
  local_110 = CONCAT44(uVar34,uVar33);
  local_108 = CONCAT44(uVar30,uVar29);
  local_100 = CONCAT44(uVar26,uVar25);
  if (*(int *)(lVar17 + 0x1d20) == -1) {
LAB_1404e7b40:
    bVar2 = false;
    bVar10 = false;
  }
  else {
    pdVar15 = (double *)&DAT_1419d5760;
    pdVar12 = (double *)&DAT_1419d56d0;
    do {
      if ((double)CONCAT44(uVar30,uVar29) * pdVar12[1] + (double)CONCAT44(uVar34,uVar33) * *pdVar12
          + (double)CONCAT44(uVar26,uVar25) * pdVar12[2] + *pdVar15 <=
          -(double)*(float *)(lVar17 + 0x1d5c)) goto LAB_1404e7b40;
      pdVar12 = pdVar12 + 3;
      pdVar15 = pdVar15 + 1;
    } while ((longlong)pdVar12 < 0x1419d5730);
    bVar10 = true;
    bVar2 = true;
  }
  if (cVar16 == '\0') goto LAB_1404e81fd;
  uStack_124 = DAT_1419d4ba0._4_4_ ^ 0x80000000;
  uStack_11c = DAT_1419d4ba8._4_4_ ^ 0x80000000;
  local_128 = DAT_1419d4ba0._0_4_;
  uStack_120 = DAT_1419d4ba8._0_4_;
  dVar5 = ((double)CONCAT44(uVar34,uVar33) + DAT_1419d4ba0) / 3.240779289444365e-14;
  dVar4 = ((double)CONCAT44(uVar30,uVar29) + DAT_1419d4ba8) / 3.240779289444365e-14;
  dVar6 = ((double)CONCAT44(uVar26,uVar25) + DAT_1419d4bb0) / 3.240779289444365e-14;
  local_118 = -DAT_1419d4bb0;
  dVar32 = dVar4 * dVar4 + dVar5 * dVar5 + dVar6 * dVar6;
  if (dVar32 < 0.0) {
    dVar31 = (double)FUN_14014eb10(SUB84(dVar32,0));
  }
  else {
    dVar31 = SQRT(dVar32);
  }
  fVar27 = *(float *)(lVar17 + 0x1d5c);
  if (*(float *)(lVar17 + 0x1d5c) <= *(float *)(lVar17 + 0x1d68)) {
    fVar27 = *(float *)(lVar17 + 0x1d68);
  }
  do {
    if ((double)CONCAT44(uVar30,uVar29) * pdVar18[1] + (double)CONCAT44(uVar34,uVar33) * *pdVar18 +
        (double)CONCAT44(uVar26,uVar25) * pdVar18[2] + *pdVar22 <=
        (double)fVar27 * -3.240779289444365e-14) goto LAB_1404e7cc3;
    pdVar18 = pdVar18 + 3;
    pdVar22 = pdVar22 + 1;
  } while ((longlong)pdVar18 < 0x1419d5730);
  if (0.0 <= dVar4 * DAT_1419d4c68 + dVar5 * DAT_1419d4c60 + dVar6 * DAT_1419d4c70) {
LAB_1404e7cc3:
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  if (0.0 < *(float *)(lVar17 + 0x1b9c)) {
    FUN_140485750((float *)(lVar17 + 0x1b9c),param_1,lVar17);
    bVar20 = DAT_1419fc908;
    bVar21 = DAT_1419fc9a8;
  }
  fVar28 = DAT_1419d5ab8;
  fVar27 = DAT_14075f80c;
  bVar2 = false;
  if (bVar10) {
    bVar2 = 1.0 <= (DAT_1419d5ab8 * *(float *)(lVar17 + 0x1d5c)) / (float)dVar31;
  }
  if (((((((bVar20 & 1) == 0) && ((bVar20 & 2) == 0)) && ((bVar21 & 1) == 0)) &&
       (((bVar21 & 2) == 0 && (7 < *(int *)(lVar17 + 0x20))))) &&
      (((DAT_1419d5ab8 * *(float *)(lVar17 + 0x1110)) / (float)dVar31 <= 1.0 &&
       (fVar23 = (float)FUN_1404c8680(lVar17,param_1,&local_110,&local_128),
       fVar23 * DAT_14080b578 < fVar27)))) || (!bVar8)) goto LAB_1404e81fd;
  iVar1 = *(int *)(lVar17 + 0x20);
  if (iVar1 < 3) {
    dVar3 = (double)FUN_1405eed40(SUB84(((double)DAT_140eac984 * 32.0) / (double)fVar28,0));
    fVar23 = (float)(dVar3 * dVar31);
  }
  else {
    fVar28 = *(float *)(lVar17 + 0x1204);
    if (*(float *)(lVar17 + 0x1204) <= *(float *)(lVar17 + 0x1200)) {
      fVar28 = *(float *)(lVar17 + 0x1200);
    }
    fVar23 = *(float *)(lVar17 + 0x1110);
    fVar24 = *(float *)(lVar17 + 0x1208);
    if (*(float *)(lVar17 + 0x1208) <= fVar28) {
      fVar24 = fVar28;
    }
    if (dVar31 <= (double)((1.0 - fVar24) * fVar23 -
                          (*(float *)(lVar17 + 0x1118) + *(float *)(lVar17 + 0x1118))))
    goto LAB_1404e81fd;
  }
  fVar28 = DAT_14075f808;
  local_e4 = 0;
  local_ec = 0;
  local_f4 = 0;
  local_f8 = 0;
  if (((iVar1 == 0) || (iVar1 == 1)) || (iVar1 == 2)) {
    if (*(int *)(lVar17 + 0x1d10) != -1) {
      lVar19 = (longlong)*(int *)(lVar17 + 0x1d10) * 0x37a0 + param_1[0x1c];
      lVar13 = FUN_1404df460(lVar19);
      if (*(int *)(lVar13 + 0xc98) != 0) {
        FUN_1401e3df0(&PTR_s_LightingVisMagTime_14079a140);
        if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
          uVar25 = (undefined4)*(undefined8 *)(lVar19 + 0x12c8);
          uVar26 = (undefined4)((ulonglong)*(undefined8 *)(lVar19 + 0x12c8) >> 0x20);
          uVar29 = (undefined4)*(undefined8 *)(lVar19 + 0x12c0);
          uVar30 = (undefined4)((ulonglong)*(undefined8 *)(lVar19 + 0x12c0) >> 0x20);
          local_110 = *(undefined8 *)(lVar19 + 0x12b8);
        }
        else {
          uVar25 = (undefined4)*(undefined8 *)(lVar19 + 0x13c8);
          uVar26 = (undefined4)((ulonglong)*(undefined8 *)(lVar19 + 0x13c8) >> 0x20);
          uVar29 = (undefined4)*(undefined8 *)(lVar19 + 0x13c0);
          uVar30 = (undefined4)((ulonglong)*(undefined8 *)(lVar19 + 0x13c0) >> 0x20);
          local_110 = *(undefined8 *)(lVar19 + 0x13b8);
        }
        local_108 = CONCAT44(uVar30,uVar29);
        local_100 = CONCAT44(uVar26,uVar25);
        FUN_1404da600(lVar17,lVar13 + 8,*(undefined4 *)(lVar13 + 0xc98),&local_110,&local_128,
                      &local_f8,1);
        FUN_1401e3e70(&PTR_s_LightingVisMagTime_14079a140);
        fVar28 = (float)local_e4 * DAT_14080b578;
        fVar27 = DAT_14075f80c;
        bVar20 = DAT_1419fc908;
        bVar21 = DAT_1419fc9a8;
        goto LAB_1404e80c2;
      }
      fVar27 = DAT_14075f80c;
      bVar20 = DAT_1419fc908;
      bVar21 = DAT_1419fc9a8;
    }
    fVar28 = (float)((double)(fVar27 * 1e-06) /
                    (dVar32 * 3.240779289444365e-14 * 3.240779289444365e-14));
  }
  else if (iVar1 == 3) {
    fVar27 = fVar28;
    if (bVar9) {
      fVar28 = DAT_14075f808 + DAT_14075f808;
    }
    else {
      fVar24 = (float)FUN_1404cfca0(lVar17);
      fVar28 = 0.001;
      if (0.001 <= fVar24) {
        fVar28 = fVar24;
      }
      fVar28 = (float)((double)fVar28 *
                      ((double)DAT_14080b5ac /
                      (dVar32 * 3.240779289444365e-14 * 3.240779289444365e-14)));
    }
  }
  else {
    lVar13 = FUN_1404df460(lVar17);
    if (*(int *)(lVar13 + 0xc98) == 0) {
      fVar28 = (float)((double)(DAT_14075f80c * 1e-06) /
                      (dVar32 * 3.240779289444365e-14 * 3.240779289444365e-14));
      fVar27 = DAT_14075f80c;
      bVar20 = DAT_1419fc908;
      bVar21 = DAT_1419fc9a8;
    }
    else {
      FUN_1401e3df0(&PTR_s_LightingVisMagTime_14079a140);
      FUN_1404da600(lVar17,lVar13 + 8,*(undefined4 *)(lVar13 + 0xc98),&local_110,&local_128,
                    &local_f8,1);
      FUN_1401e3e70(&PTR_s_LightingVisMagTime_14079a140);
      fVar28 = (float)local_e4 * DAT_14080b578;
      fVar27 = DAT_14075f80c;
      bVar20 = DAT_1419fc908;
      bVar21 = DAT_1419fc9a8;
    }
  }
LAB_1404e80c2:
  if (((((bVar20 & 1) != 0) || ((bVar20 & 2) != 0)) || ((bVar21 & 1) != 0)) || ((bVar21 & 2) != 0))
  {
    fVar28 = (fVar27 + fVar28) * 1e+09;
  }
  if (((fVar27 < fVar28) && (dVar32 = (double)fVar28, *(double *)(param_3 + 0x2b8) <= dVar32)) &&
     (dVar32 < *(double *)(param_3 + 0x2c0))) {
    dVar31 = dVar4 * dVar4 + dVar5 * dVar5 + dVar6 * dVar6;
    dVar5 = dVar4 * *(double *)(param_3 + 0x388) + dVar5 * *(double *)(param_3 + 0x380) +
            dVar6 * *(double *)(param_3 + 0x390);
    dVar4 = (double)*(float *)(param_3 + 0x398) * dVar31;
    if (dVar4 <= (double)(fVar23 * fVar23)) {
      dVar4 = (double)(fVar23 * fVar23);
    }
    if (dVar31 - dVar5 * dVar5 <= dVar4) {
      *(undefined4 *)(param_3 + 8) = 6;
      uVar7 = param_1[1];
      *(undefined8 *)(param_3 + 0x10) = *param_1;
      *(undefined8 *)(param_3 + 0x18) = uVar7;
      uVar7 = param_1[3];
      *(undefined8 *)(param_3 + 0x20) = param_1[2];
      *(undefined8 *)(param_3 + 0x28) = uVar7;
      uVar25 = *(undefined4 *)(param_1 + 4);
      uVar26 = *(undefined4 *)((longlong)param_1 + 0x24);
      uVar29 = *(undefined4 *)(param_1 + 5);
      uVar30 = *(undefined4 *)((longlong)param_1 + 0x2c);
      *(double *)(param_3 + 0x2b8) = dVar32;
      *(undefined4 *)(param_3 + 0x30) = uVar25;
      *(undefined4 *)(param_3 + 0x34) = uVar26;
      *(undefined4 *)(param_3 + 0x38) = uVar29;
      *(undefined4 *)(param_3 + 0x3c) = uVar30;
      *(int *)(param_3 + 0x3c) = param_2;
    }
  }
LAB_1404e81fd:
  if (bVar2) {
    for (iVar1 = *(int *)(lVar17 + 0x1d20); iVar1 != -1;
        iVar1 = *(int *)((longlong)iVar1 * 0x37a0 + 0x1d1c + param_1[0x1c])) {
      FUN_1404e7850(param_1,iVar1,param_3);
    }
  }
  return;
}



/* 1404e8290  FUN_1404e8290  size=778 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 778 bytes, 156 instrs, 12 branches; callers: 17, callees: 7 */

void FUN_1404e8290(longlong param_1,int param_2,undefined8 param_3,undefined1 param_4)

{
  double *pdVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  double dVar5;
  double dVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined *puVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  undefined4 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  double dVar17;
  undefined1 auStack_1a8 [64];
  undefined1 local_168 [128];
  undefined1 local_e8 [128];
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStack_1a8;
  lVar11 = (longlong)param_2;
  lVar12 = *(longlong *)(param_1 + 0xe0) + lVar11 * 0x37a0;
  FUN_1404ea320(param_1,lVar12);
  puVar9 = PTR_DAT_14075eba8;
  if ((((DAT_1419dd940 == param_1) && (DAT_1419df47f != '\0')) &&
      ((DAT_1419dd9e8 == 2 || (DAT_1419dd9e8 == -1)))) &&
     (*(float *)(DAT_1419dd960 + 0x1c + lVar11 * 0x28) != 0.0)) {
    lVar13 = lVar11 * 0x37a0 + *(longlong *)(DAT_1419dd940 + 0xe0);
    lVar3 = *(longlong *)(&DAT_1419dd950 + (longlong)(1 - DAT_1419dd968) * 8);
    lVar4 = *(longlong *)(&DAT_1419dd950 + (longlong)DAT_1419dd968 * 8);
    if (0.0 <= DAT_1419dda10) {
      if (DAT_1419dda10 <= 1.0) {
        dVar5 = (*(double *)(lVar4 + lVar11 * 0x28) - *(double *)(lVar3 + lVar11 * 0x28)) *
                DAT_1419dda10 + *(double *)(lVar3 + lVar11 * 0x28);
        dVar6 = (*(double *)(lVar4 + 8 + lVar11 * 0x28) - *(double *)(lVar3 + 8 + lVar11 * 0x28)) *
                DAT_1419dda10 + *(double *)(lVar3 + 8 + lVar11 * 0x28);
        dVar17 = (*(double *)(lVar4 + 0x10 + lVar11 * 0x28) -
                 *(double *)(lVar3 + 0x10 + lVar11 * 0x28)) * DAT_1419dda10 +
                 *(double *)(lVar3 + 0x10 + lVar11 * 0x28);
      }
      else {
        pdVar1 = (double *)(lVar4 + lVar11 * 0x28);
        dVar5 = *pdVar1;
        dVar6 = pdVar1[1];
        dVar17 = *(double *)(lVar4 + 0x10 + lVar11 * 0x28);
      }
    }
    else {
      pdVar1 = (double *)(lVar3 + lVar11 * 0x28);
      dVar5 = *pdVar1;
      dVar6 = pdVar1[1];
      dVar17 = *(double *)(lVar3 + 0x10 + lVar11 * 0x28);
    }
    *(double *)(lVar13 + 0x13b8) = dVar5;
    *(double *)(lVar13 + 0x13c0) = dVar6;
    *(double *)(lVar13 + 0x13c8) = dVar17;
    uVar14 = FUN_140515e50(DAT_1419dd940,lVar13,puVar9 + 0x1750);
    uVar15 = FUN_1405ea080(uVar14);
    uVar16 = FUN_1405ed8d0(uVar14);
    *(undefined8 *)(lVar13 + 0x1368) = 0;
    *(undefined8 *)(lVar13 + 5000) = 0;
    *(undefined8 *)(lVar13 + 0x1358) = uVar15;
    *(int *)(lVar13 + 0x1360) = (int)uVar16;
    *(uint *)(lVar13 + 0x1364) = (uint)((ulonglong)uVar16 >> 0x20) ^ 0x80000000;
    *(undefined8 *)(lVar13 + 0x13a8) = 0x3ff0000000000000;
    *(undefined8 *)(lVar13 + 0x1378) = uVar16;
    *(undefined8 *)(lVar13 + 0x1380) = uVar15;
    *(undefined8 *)(lVar13 + 0x1398) = 0;
    *(undefined8 *)(lVar13 + 0x13a0) = 0;
    uVar15 = FUN_1404cd4b0(lVar13 + 0x1624,local_168);
    puVar10 = (undefined8 *)FUN_140023920(local_e8,uVar15,(undefined8 *)(lVar13 + 0x1358));
    uVar15 = puVar10[1];
    *(undefined8 *)(lVar13 + 0x13d8) = *puVar10;
    *(undefined8 *)(lVar13 + 0x13e0) = uVar15;
    uVar15 = puVar10[3];
    *(undefined8 *)(lVar13 + 0x13e8) = puVar10[2];
    *(undefined8 *)(lVar13 + 0x13f0) = uVar15;
    uVar15 = puVar10[5];
    *(undefined8 *)(lVar13 + 0x13f8) = puVar10[4];
    *(undefined8 *)(lVar13 + 0x1400) = uVar15;
    uVar15 = puVar10[7];
    *(undefined8 *)(lVar13 + 0x1408) = puVar10[6];
    *(undefined8 *)(lVar13 + 0x1410) = uVar15;
    uVar15 = puVar10[9];
    *(undefined8 *)(lVar13 + 0x1418) = puVar10[8];
    *(undefined8 *)(lVar13 + 0x1420) = uVar15;
    uVar15 = puVar10[0xb];
    *(undefined8 *)(lVar13 + 0x1428) = puVar10[10];
    *(undefined8 *)(lVar13 + 0x1430) = uVar15;
    uVar14 = *(undefined4 *)((longlong)puVar10 + 100);
    uVar7 = *(undefined4 *)(puVar10 + 0xd);
    uVar8 = *(undefined4 *)((longlong)puVar10 + 0x6c);
    *(undefined4 *)(lVar13 + 0x1438) = *(undefined4 *)(puVar10 + 0xc);
    *(undefined4 *)(lVar13 + 0x143c) = uVar14;
    *(undefined4 *)(lVar13 + 0x1440) = uVar7;
    *(undefined4 *)(lVar13 + 0x1444) = uVar8;
    uVar15 = puVar10[0xf];
    *(undefined8 *)(lVar13 + 0x1448) = puVar10[0xe];
    *(undefined8 *)(lVar13 + 0x1450) = uVar15;
  }
  for (iVar2 = *(int *)(lVar12 + 0x1d20); iVar2 != -1;
      iVar2 = *(int *)((longlong)iVar2 * 0x37a0 + 0x1d1c + *(longlong *)(param_1 + 0xe0))) {
    FUN_1404e8290(param_1,iVar2,param_3,param_4);
  }
  return;
}



/* 1404e85a0  FUN_1404e85a0  size=1668 */

/* [analysis] engine; 1668 bytes, 357 instrs, 35 branches; callers: 0, callees: 8 */

undefined8
FUN_1404e85a0(longlong param_1,double *param_2,float param_3,int param_4,char param_5,
             undefined1 (*param_6) [16],double *param_7,undefined1 (*param_8) [16],
             undefined8 *param_9,undefined8 param_10,undefined1 *param_11)

{
  ulonglong uVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [12];
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  uint uVar12;
  undefined4 uVar13;
  uint uVar14;
  bool bVar15;
  undefined8 *puVar16;
  longlong lVar17;
  undefined4 *puVar18;
  double *pdVar19;
  byte bVar20;
  float *pfVar21;
  byte *pbVar22;
  undefined1 *puVar23;
  longlong lVar24;
  float fVar25;
  double dVar26;
  double dVar27;
  undefined1 auVar28 [16];
  undefined8 uVar30;
  undefined1 auVar29 [16];
  double dVar31;
  double local_178;
  double dStack_170;
  double local_168;
  double local_158;
  double local_150;
  double dStack_148;
  double local_140;
  double local_138;
  double local_130;
  double local_128;
  double local_118;
  double local_110;
  double local_108;
  double local_100;
  double local_f8;
  double local_f0;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_c8;
  double dStack_c0;
  
  puVar16 = param_9;
  *param_9 = 0;
  if (param_4 < 0) {
    return 0;
  }
  if (*(int *)(param_1 + 0xa8) <= param_4) {
    return 0;
  }
  lVar24 = (longlong)param_4 * 0x37a0 + *(longlong *)(param_1 + 0xe0);
  if (*(int *)(lVar24 + 0x44) != -1) {
    return 0;
  }
  if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
    lVar17 = 0x12d8;
  }
  else {
    lVar17 = 0x13d8;
  }
  pdVar19 = (double *)(lVar24 + 0x10 + lVar17);
  local_c8 = *pdVar19;
  dStack_c0 = pdVar19[1];
  auVar29 = *(undefined1 (*) [16])(lVar24 + 0x60 + lVar17);
  dVar8 = *(double *)(lVar24 + lVar17);
  dVar9 = ((double *)(lVar24 + lVar17))[1];
  dVar6 = *(double *)(lVar24 + 0x70 + lVar17) - param_2[2];
  pdVar19 = (double *)(lVar24 + 0x20 + lVar17);
  dVar10 = *pdVar19;
  dVar11 = pdVar19[1];
  auVar2 = *(undefined1 (*) [16])(lVar24 + 0x40 + lVar17);
  pdVar19 = (double *)(lVar24 + 0x30 + lVar17);
  local_150 = *pdVar19;
  dStack_148 = pdVar19[1];
  dVar31 = auVar29._0_8_ - *param_2;
  pdVar19 = (double *)(lVar24 + 0x50 + lVar17);
  local_178 = *pdVar19;
  dStack_170 = pdVar19[1];
  dVar27 = auVar29._8_8_ - param_2[1];
  auVar28._8_4_ = auVar29._8_4_;
  auVar28._0_8_ = dVar27;
  auVar28._12_4_ = auVar29._12_4_;
  uVar30 = auVar28._8_8_;
  dVar26 = dVar27 * dVar27 + dVar31 * dVar31 + dVar6 * dVar6;
  local_138 = dVar31;
  local_130 = dVar27;
  local_128 = dVar6;
  if (dVar26 < 0.0) {
    dVar26 = (double)FUN_14014eb10(SUB84(dVar26,0));
  }
  else {
    dVar26 = SQRT(dVar26);
  }
  dVar26 = dVar26 / 3.240779289444365e-14;
  if (((double)*(float *)(lVar24 + 0x1d64) + (double)*(float *)(lVar24 + 0x1d64) < dVar26) ||
     (dVar26 == 0.0)) {
    *param_7 = (dVar26 - (double)*(float *)(lVar24 + 0x1110)) * 3.240779289444365e-14;
    return 0;
  }
  if (((*(uint *)(lVar24 + 0x1620) & 0x7800) == 0x5800) &&
     ((*(uint *)(lVar24 + 0x1620) & 0x780) == 0x700)) {
    bVar15 = true;
  }
  else {
    bVar15 = false;
  }
  local_158 = dVar26;
  if ((*(uint *)(param_1 + 0x198) & 0x200) == 0) {
    FUN_140513d20(param_1);
  }
  auVar7._4_8_ = uVar30;
  auVar7._0_4_ = auVar2._4_4_;
  auVar29._0_8_ = auVar7._0_8_ << 0x20;
  auVar29._8_4_ = auVar2._8_4_;
  auVar29._12_4_ = auVar2._12_4_;
  local_f0 = auVar29._8_8_;
  local_108 = auVar2._0_8_;
  local_e0 = local_150;
  local_e8 = local_c8;
  local_d8 = local_178;
  dVar5 = (dVar10 * dVar31 + dVar11 * dVar27 + local_150 * dVar6) / 3.240779289444365e-14;
  dVar4 = (dVar8 * dVar31 + dVar9 * dVar27 + local_c8 * dVar6) / 3.240779289444365e-14;
  dVar27 = (local_108 * dVar31 + local_f0 * dVar27 + local_178 * dVar6) / 3.240779289444365e-14;
  local_150 = dVar4;
  dStack_148 = dVar5;
  local_140 = dVar27;
  local_118 = dVar8;
  local_110 = dVar10;
  local_100 = dVar9;
  local_f8 = dVar11;
  if (!bVar15) {
    local_178 = dVar4;
    dStack_170 = dVar5;
    local_168 = dVar27;
    dVar6 = (double)FUN_1404d5fc0(lVar24,&local_178);
    if (((*(byte *)(lVar24 + 0x119c) & 4) == 0) ||
       (dVar5 * dVar5 + dVar4 * dVar4 + dVar27 * dVar27 == 0.0)) {
      *puVar16 = 0;
      dVar27 = (double)(*(float *)(lVar24 + 0x1114) - *(float *)(lVar24 + 0x1118));
    }
    else {
      local_178 = dVar4 / (1.0 - (double)*(float *)(lVar24 + 0x1200));
      dStack_170 = dVar5 / (1.0 - (double)*(float *)(lVar24 + 0x1204));
      local_168 = dVar27 / (1.0 - (double)*(float *)(lVar24 + 0x1208));
      FUN_1404ae180(lVar24 + 0x290,&local_178,&param_9,param_10);
      *puVar16 = param_9;
      dVar27 = (double)FUN_1404ae0d0(lVar24 + 0x290,&param_9,param_10);
    }
    fVar25 = *(float *)(lVar24 + 0x1110);
    *param_11 = 0;
    dVar27 = (double)fVar25 + dVar27;
    param_9 = (undefined8 *)dVar27;
    if (param_5 != '\0') {
      puVar23 = param_11;
      fVar25 = (float)FUN_1404d5f40(lVar24);
      dVar31 = (double)fVar25;
      *puVar23 = dVar27 < dVar31;
      if (dVar27 < dVar31) {
        dVar27 = dVar31;
        param_9 = (undefined8 *)dVar31;
      }
    }
    *param_7 = dVar26 - dVar27 * dVar6;
    pdVar19 = (double *)FUN_1404c9720(lVar24,&local_178,&param_9,&local_158,&local_150,&local_118);
    dVar26 = pdVar19[2];
    auVar2._8_4_ = SUB84(pdVar19[1] * 3.240779289444365e-14,0);
    auVar2._0_8_ = *pdVar19 * 3.240779289444365e-14;
    auVar2._12_4_ = (int)((ulonglong)(pdVar19[1] * 3.240779289444365e-14) >> 0x20);
    *param_8 = auVar2;
    *(double *)param_8[1] = dVar26 * 3.240779289444365e-14;
    fVar25 = *(float *)(lVar24 + 0x10f8) * 0.1;
    if (fVar25 <= param_3) {
      fVar25 = param_3;
    }
    dVar26 = (*param_7 - (double)fVar25) * 3.240779289444365e-14;
    *param_7 = dVar26;
    if (0.0 <= dVar26) {
      return 0;
    }
    pdVar19 = (double *)FUN_14003bdc0(&local_178,&local_138);
    dVar27 = pdVar19[2];
    auVar3._8_4_ = SUB84(pdVar19[1] * dVar26,0);
    auVar3._0_8_ = *pdVar19 * dVar26;
    auVar3._12_4_ = (int)((ulonglong)(pdVar19[1] * dVar26) >> 0x20);
    *param_6 = auVar3;
    *(double *)param_6[1] = dVar26 * dVar27;
    return 1;
  }
  bVar20 = DAT_140d8e548 & 0xf;
  if (bVar20 == 1) {
    pbVar22 = &DAT_140d8e4e0;
    if (DAT_140d8e4d8 != (byte *)0x0) {
      pbVar22 = DAT_140d8e4d8;
    }
    fVar25 = (float)(uint)*pbVar22;
  }
  else {
    if (bVar20 != 2) {
      if (bVar20 == 3) {
        pfVar21 = (float *)&DAT_140d8e4b8;
        if (DAT_140d8e4b0 != (float *)0x0) {
          pfVar21 = DAT_140d8e4b0;
        }
        dVar27 = (double)*pfVar21;
      }
      else if (bVar20 == 4) {
        pdVar19 = (double *)&DAT_140d8e468;
        if (DAT_140d8e460 != (double *)0x0) {
          pdVar19 = DAT_140d8e460;
        }
        dVar27 = *pdVar19;
      }
      else {
        dVar27 = 0.0;
      }
      goto LAB_1404e88f1;
    }
    pfVar21 = (float *)&DAT_140d8e4b8;
    if (DAT_140d8e4b0 != (float *)0x0) {
      pfVar21 = DAT_140d8e4b0;
    }
    fVar25 = *pfVar21;
  }
  dVar27 = (double)(int)fVar25;
LAB_1404e88f1:
  *param_7 = dVar26 - (double)*(float *)(lVar24 + 0x1110) * (1.0 - dVar27);
  *(undefined8 *)param_8[1] = 0;
  *(undefined8 *)(*param_8 + 8) = 0;
  *(undefined8 *)*param_8 = 0;
  dVar26 = *param_7;
  *param_7 = dVar26 * 3.240779289444365e-14;
  if (0.0 <= dVar26 * 3.240779289444365e-14) {
    return 0;
  }
  puVar18 = (undefined4 *)FUN_14003bdc0(&local_178,&local_138);
  uVar12 = puVar18[1];
  uVar13 = puVar18[2];
  uVar14 = puVar18[3];
  uVar1 = *(ulonglong *)(puVar18 + 4);
  *(undefined4 *)*param_6 = *puVar18;
  *(uint *)(*param_6 + 4) = uVar12 ^ 0x80000000;
  *(undefined4 *)(*param_6 + 8) = uVar13;
  *(uint *)(*param_6 + 0xc) = uVar14 ^ 0x80000000;
  *(ulonglong *)param_6[1] = uVar1 ^ 0x8000000000000000;
  return 1;
}



/* 1404e8c30  FUN_1404e8c30  size=215 */

/* [analysis] engine; 215 bytes, 48 instrs, 3 branches; callers: 2, callees: 3 */

ulonglong FUN_1404e8c30(longlong param_1,undefined4 *param_2,undefined1 (*param_3) [16])

{
  double dVar1;
  double dVar2;
  undefined1 auVar3 [16];
  double dVar4;
  ulonglong uVar5;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  local_28 = *param_2;
  uStack_24 = param_2[1];
  uStack_20 = param_2[2];
  uStack_1c = param_2[3];
  local_18 = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_1 + 0x2bb0) = 0x47d2ced32a16a1b1;
  *(undefined4 *)(param_1 + 0x2ba8) = 0xffffffff;
  FUN_1404e8d10(local_28,&local_28,param_3,0);
  dVar2 = (double)FUN_1405ec200(0xccb1ccd2,0);
  dVar2 = dVar2 * 398600426740777.44;
  dVar4 = *(double *)(*param_3 + 8) * dVar2;
  dVar1 = *(double *)param_3[1];
  auVar3._8_4_ = SUB84(dVar4,0);
  auVar3._0_8_ = *(double *)*param_3 * dVar2;
  auVar3._12_4_ = (int)((ulonglong)dVar4 >> 0x20);
  *param_3 = auVar3;
  *(double *)param_3[1] = dVar2 * dVar1;
  uVar5 = (ulonglong)*(uint *)(param_1 + 0x2ba8);
  if (*(uint *)(param_1 + 0x2ba8) == 0xffffffff) {
    if ((*(int *)(*(longlong *)(param_1 + 0xe0) + 0x20) < 3) &&
       ((*(uint *)(*(longlong *)(param_1 + 0xe0) + 0x11c0) >> 0xb & 1) != 0)) {
      uVar5 = FUN_14050fb90(param_1,0);
      *(int *)(param_1 + 0x2ba8) = (int)uVar5;
      return uVar5;
    }
    *(undefined4 *)(param_1 + 0x2ba8) = 0;
    uVar5 = 0;
  }
  return uVar5;
}



/* 1404e8d10  FUN_1404e8d10  size=588 */

/* [analysis] engine; 588 bytes, 130 instrs, 14 branches; callers: 2, callees: 2 */

void FUN_1404e8d10(longlong param_1,double *param_2,double *param_3,int param_4)

{
  int iVar1;
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  longlong lVar7;
  uint uVar8;
  float fVar9;
  undefined4 extraout_XMM0_Dc;
  undefined4 extraout_XMM0_Dd;
  double dVar10;
  double dVar11;
  double dVar12;
  undefined1 in_XMM3 [16];
  undefined1 auVar13 [16];
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  double local_58;
  
  lVar7 = (longlong)param_4 * 0x37a0 + *(longlong *)(param_1 + 0xe0);
  if (*(int *)(lVar7 + 0x20) - 3U < 7) {
    if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
      uVar14 = (undefined4)*(undefined8 *)(lVar7 + 0x12c8);
      uVar15 = (undefined4)((ulonglong)*(undefined8 *)(lVar7 + 0x12c8) >> 0x20);
      uVar16 = (undefined4)*(undefined8 *)(lVar7 + 0x12c0);
      uVar17 = (undefined4)((ulonglong)*(undefined8 *)(lVar7 + 0x12c0) >> 0x20);
      uVar18 = (undefined4)*(undefined8 *)(lVar7 + 0x12b8);
      uVar19 = (undefined4)((ulonglong)*(undefined8 *)(lVar7 + 0x12b8) >> 0x20);
    }
    else {
      uVar14 = (undefined4)*(undefined8 *)(lVar7 + 0x13c8);
      uVar15 = (undefined4)((ulonglong)*(undefined8 *)(lVar7 + 0x13c8) >> 0x20);
      uVar16 = (undefined4)*(undefined8 *)(lVar7 + 0x13c0);
      uVar17 = (undefined4)((ulonglong)*(undefined8 *)(lVar7 + 0x13c0) >> 0x20);
      uVar18 = (undefined4)*(undefined8 *)(lVar7 + 0x13b8);
      uVar19 = (undefined4)((ulonglong)*(undefined8 *)(lVar7 + 0x13b8) >> 0x20);
    }
    dVar6 = (double)CONCAT44(uVar19,uVar18) - *param_2;
    dVar5 = (double)CONCAT44(uVar17,uVar16) - param_2[1];
    dVar4 = (double)CONCAT44(uVar15,uVar14) - param_2[2];
    dVar3 = dVar5 * dVar5 + dVar6 * dVar6 + dVar4 * dVar4;
    if (dVar3 < 0.0) {
      auVar13._0_8_ = FUN_14014eb10(SUB84(dVar3,0));
      auVar13._8_4_ = extraout_XMM0_Dc;
      auVar13._12_4_ = extraout_XMM0_Dd;
    }
    else {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = dVar3;
      auVar13 = sqrtpd(in_XMM3,auVar2);
    }
    dVar12 = auVar13._0_8_;
    uVar8 = *(uint *)(lVar7 + 0x1620);
    if ((uVar8 & 0x7800) == 0x5800) {
      fVar9 = (float)FUN_1404dcd30(lVar7);
      dVar10 = (double)fVar9 * 3.240779289444365e-14;
      dVar12 = auVar13._0_8_;
      dVar11 = (double)*(float *)(lVar7 + 0x11f8) / (dVar10 + dVar12);
      if ((uVar8 & 0x780) == 0x700) {
        dVar3 = dVar3 + dVar10 * dVar10;
      }
    }
    else {
      dVar11 = (double)*(float *)(lVar7 + 0x11f8) / dVar12;
    }
    dVar11 = dVar11 / dVar3;
    *param_3 = dVar11 * dVar6 + *param_3;
    param_3[1] = dVar11 * dVar5 + param_3[1];
    param_3[2] = dVar11 * dVar4 + param_3[2];
    if ((dVar3 < (double)*(float *)(lVar7 + 0x1d58)) && (dVar12 < *(double *)(param_1 + 0x2bb0))) {
      *(double *)(param_1 + 0x2bb0) = dVar12;
      *(int *)(param_1 + 0x2ba8) = param_4;
    }
  }
  for (iVar1 = *(int *)(lVar7 + 0x1d20); iVar1 != -1;
      iVar1 = *(int *)((longlong)iVar1 * 0x37a0 + 0x1d1c + *(longlong *)(param_1 + 0xe0))) {
    local_68 = *(undefined4 *)param_2;
    uStack_64 = *(undefined4 *)((longlong)param_2 + 4);
    uStack_60 = *(undefined4 *)(param_2 + 1);
    uStack_5c = *(undefined4 *)((longlong)param_2 + 0xc);
    local_58 = param_2[2];
    FUN_1404e8d10(param_1,&local_68,param_3,iVar1);
  }
  return;
}



/* 1404e8f70  FUN_1404e8f70  size=184 */

/* [analysis] engine; 184 bytes, 43 instrs, 5 branches; callers: 2, callees: 3 */

ulonglong FUN_1404e8f70(longlong param_1,undefined8 *param_2)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar4 [16];
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  
  local_28 = *param_2;
  uStack_20 = param_2[1];
  local_18 = param_2[2];
  *(undefined8 *)(param_1 + 0x2bb0) = 0x47d2ced32a16a1b1;
  *(undefined4 *)(param_1 + 0x2ba8) = 0xffffffff;
  auVar4._0_8_ = FUN_1404e9030(param_1,&local_28,0);
  auVar4._8_8_ = extraout_XMM0_Qb;
  if (*(double *)(param_1 + 0x2bb0) < 0.0) {
    uVar3 = FUN_14014eb10();
  }
  else {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = *(double *)(param_1 + 0x2bb0);
    auVar4 = sqrtpd(auVar4,auVar1);
    uVar3 = auVar4._0_8_;
  }
  uVar2 = (ulonglong)*(uint *)(param_1 + 0x2ba8);
  *(undefined8 *)(param_1 + 0x2bb0) = uVar3;
  if (*(uint *)(param_1 + 0x2ba8) == 0xffffffff) {
    if ((*(int *)(*(longlong *)(param_1 + 0xe0) + 0x20) < 3) &&
       ((*(uint *)(*(longlong *)(param_1 + 0xe0) + 0x11c0) >> 0xb & 1) != 0)) {
      uVar2 = FUN_14050fb90(param_1,0);
      *(int *)(param_1 + 0x2ba8) = (int)uVar2;
      return uVar2;
    }
    *(undefined4 *)(param_1 + 0x2ba8) = 0;
    uVar2 = 0;
  }
  return uVar2;
}



/* 1404e9030  FUN_1404e9030  size=320 */

/* [analysis] engine; 320 bytes, 68 instrs, 9 branches; callers: 2, callees: 0 */

void FUN_1404e9030(longlong param_1,double *param_2,int param_3)

{
  undefined8 uVar1;
  int iVar2;
  longlong lVar3;
  double dVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  double dVar8;
  double dVar9;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  double local_18;
  
  lVar3 = *(longlong *)(param_1 + 0xe0);
  lVar5 = (longlong)param_3 * 0x37a0;
  if (*(int *)(lVar5 + 0x20 + lVar3) - 3U < 7) {
    if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
      uVar1 = *(undefined8 *)(lVar5 + 0x12c8 + lVar3);
      uVar6 = (undefined4)uVar1;
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
      dVar8 = *(double *)(lVar5 + 0x12c0 + lVar3);
      dVar9 = *(double *)(lVar5 + 0x12b8 + lVar3);
    }
    else {
      uVar1 = *(undefined8 *)(lVar5 + 0x13c8 + lVar3);
      uVar6 = (undefined4)uVar1;
      uVar7 = (undefined4)((ulonglong)uVar1 >> 0x20);
      dVar8 = *(double *)(lVar5 + 0x13c0 + lVar3);
      dVar9 = *(double *)(lVar5 + 0x13b8 + lVar3);
    }
    dVar4 = (double)CONCAT44(uVar7,uVar6) - param_2[2];
    dVar8 = (dVar8 - param_2[1]) * (dVar8 - param_2[1]) + (dVar9 - *param_2) * (dVar9 - *param_2) +
            dVar4 * dVar4;
    if ((dVar8 < (double)*(float *)(lVar5 + 0x1d58 + lVar3)) &&
       (dVar8 < *(double *)(param_1 + 0x2bb0))) {
      *(double *)(param_1 + 0x2bb0) = dVar8;
      *(int *)(param_1 + 0x2ba8) = param_3;
    }
  }
  for (iVar2 = *(int *)(lVar5 + 0x1d20 + lVar3); iVar2 != -1;
      iVar2 = *(int *)((longlong)iVar2 * 0x37a0 + 0x1d1c + *(longlong *)(param_1 + 0xe0))) {
    local_28 = *(undefined4 *)param_2;
    uStack_24 = *(undefined4 *)((longlong)param_2 + 4);
    uStack_20 = *(undefined4 *)(param_2 + 1);
    uStack_1c = *(undefined4 *)((longlong)param_2 + 0xc);
    local_18 = param_2[2];
    FUN_1404e9030(param_1,&local_28,iVar2);
  }
  return;
}



/* 1404e9180  FUN_1404e9180  size=91 */

/* [analysis] engine; 91 bytes, 19 instrs, 0 branches; callers: 0, callees: 1 */

undefined4 FUN_1404e9180(longlong param_1,undefined4 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  local_28 = *param_2;
  uStack_24 = param_2[1];
  uStack_20 = param_2[2];
  uStack_1c = param_2[3];
  local_18 = *(undefined8 *)(param_2 + 4);
  *(undefined8 *)(param_1 + 0x2bb0) = 0x47d2ced32a16a1b1;
  *(undefined4 *)(param_1 + 0x2ba8) = 0xffffffff;
  FUN_1404e9260(local_28,&local_28,0,10,param_4);
  return *(undefined4 *)(param_1 + 0x2ba8);
}



/* 1404e91f0  FUN_1404e91f0  size=92 */

/* [analysis] engine; 92 bytes, 19 instrs, 0 branches; callers: 0, callees: 1 */

undefined4 FUN_1404e91f0(longlong param_1,undefined4 *param_2,uint param_3)

{
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  
  local_28 = *param_2;
  uStack_24 = param_2[1];
  uStack_20 = param_2[2];
  uStack_1c = param_2[3];
  local_18 = *(undefined8 *)(param_2 + 4);
  *(undefined4 *)(param_1 + 0x2ba8) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x2bb0) = 0x47d2ced32a16a1b1;
  FUN_1404e9410(local_28,&local_28,0,(param_3 & 0xff) * 4 + 10);
  return *(undefined4 *)(param_1 + 0x2ba8);
}



/* 1404e9260  FUN_1404e9260  size=420 */

/* [analysis] engine; 420 bytes, 95 instrs, 13 branches; callers: 4, callees: 2 */

void FUN_1404e9260(longlong param_1,double *param_2,int param_3,int param_4,undefined8 param_5)

{
  int iVar1;
  double dVar2;
  char cVar3;
  longlong lVar4;
  double dVar5;
  undefined1 auVar6 [16];
  undefined4 uVar7;
  undefined4 uVar8;
  double dVar9;
  double local_38;
  double dStack_30;
  double local_28;
  
  lVar4 = (longlong)param_3 * 0x37a0 + *(longlong *)(param_1 + 0xe0);
  if (((2 < *(int *)(lVar4 + 0x20)) && (*(int *)(lVar4 + 0x20) < param_4)) &&
     (cVar3 = FUN_1404dcc30(lVar4,param_5), cVar3 != '\0')) {
    if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
      dVar9 = *(double *)(lVar4 + 0x12c8);
      uVar7 = (undefined4)*(undefined8 *)(lVar4 + 0x12c0);
      uVar8 = (undefined4)((ulonglong)*(undefined8 *)(lVar4 + 0x12c0) >> 0x20);
      dVar5 = *(double *)(lVar4 + 0x12b8);
    }
    else {
      dVar9 = *(double *)(lVar4 + 0x13c8);
      uVar7 = (undefined4)*(undefined8 *)(lVar4 + 0x13c0);
      uVar8 = (undefined4)((ulonglong)*(undefined8 *)(lVar4 + 0x13c0) >> 0x20);
      dVar5 = *(double *)(lVar4 + 0x13b8);
    }
    dVar2 = (double)CONCAT44(uVar8,uVar7) - param_2[1];
    dVar5 = dVar2 * dVar2 + (dVar5 - *param_2) * (dVar5 - *param_2) +
            (dVar9 - param_2[2]) * (dVar9 - param_2[2]);
    if (dVar5 < 0.0) {
      dVar5 = (double)FUN_14014eb10();
    }
    else {
      auVar6._8_8_ = 0;
      auVar6._0_8_ = dVar5;
      auVar6 = sqrtpd(ZEXT816(0),auVar6);
      dVar5 = auVar6._0_8_;
    }
    dVar9 = ABS(dVar5 - (double)*(float *)(lVar4 + 0x1110) * 3.240779289444365e-14);
    if ((0.0 < dVar5) && (dVar9 < *(double *)(param_1 + 0x2bb0))) {
      *(double *)(param_1 + 0x2bb0) = dVar9;
      *(int *)(param_1 + 0x2ba8) = param_3;
    }
  }
  for (iVar1 = *(int *)(lVar4 + 0x1d20); iVar1 != -1;
      iVar1 = *(int *)((longlong)iVar1 * 0x37a0 + 0x1d1c + *(longlong *)(param_1 + 0xe0))) {
    local_38 = *param_2;
    dStack_30 = param_2[1];
    local_28 = param_2[2];
    FUN_1404e9260(param_1,&local_38,iVar1,param_4,param_5);
  }
  return;
}



/* 1404e9410  FUN_1404e9410  size=397 */

/* [analysis] engine; 397 bytes, 88 instrs, 12 branches; callers: 6, callees: 1 */

void FUN_1404e9410(longlong param_1,double *param_2,int param_3,int param_4)

{
  undefined8 uVar1;
  int iVar2;
  longlong lVar3;
  double dVar4;
  longlong lVar5;
  double dVar6;
  undefined1 auVar7 [16];
  undefined4 uVar8;
  undefined4 uVar9;
  double dVar10;
  double local_38;
  double dStack_30;
  double local_28;
  
  lVar3 = *(longlong *)(param_1 + 0xe0);
  lVar5 = (longlong)param_3 * 0x37a0;
  iVar2 = *(int *)(lVar5 + 0x20 + lVar3);
  if ((2 < iVar2) && (iVar2 < param_4)) {
    if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
      dVar10 = *(double *)(lVar5 + 0x12c8 + lVar3);
      uVar1 = *(undefined8 *)(lVar5 + 0x12c0 + lVar3);
      uVar8 = (undefined4)uVar1;
      uVar9 = (undefined4)((ulonglong)uVar1 >> 0x20);
      dVar6 = *(double *)(lVar5 + 0x12b8 + lVar3);
    }
    else {
      dVar10 = *(double *)(lVar5 + 0x13c8 + lVar3);
      uVar1 = *(undefined8 *)(lVar5 + 0x13c0 + lVar3);
      uVar8 = (undefined4)uVar1;
      uVar9 = (undefined4)((ulonglong)uVar1 >> 0x20);
      dVar6 = *(double *)(lVar5 + 0x13b8 + lVar3);
    }
    dVar4 = (double)CONCAT44(uVar9,uVar8) - param_2[1];
    dVar6 = dVar4 * dVar4 + (dVar6 - *param_2) * (dVar6 - *param_2) +
            (dVar10 - param_2[2]) * (dVar10 - param_2[2]);
    if (dVar6 < 0.0) {
      dVar6 = (double)FUN_14014eb10();
    }
    else {
      auVar7._8_8_ = 0;
      auVar7._0_8_ = dVar6;
      auVar7 = sqrtpd(ZEXT816(0),auVar7);
      dVar6 = auVar7._0_8_;
    }
    dVar10 = ABS(dVar6 - (double)*(float *)(lVar5 + 0x1110 + lVar3) * 3.240779289444365e-14);
    if ((0.0 < dVar6) && (dVar10 < *(double *)(param_1 + 0x2bb0))) {
      *(double *)(param_1 + 0x2bb0) = dVar10;
      *(int *)(param_1 + 0x2ba8) = param_3;
    }
  }
  for (iVar2 = *(int *)(lVar5 + 0x1d20 + lVar3); iVar2 != -1;
      iVar2 = *(int *)((longlong)iVar2 * 0x37a0 + 0x1d1c + *(longlong *)(param_1 + 0xe0))) {
    local_38 = *param_2;
    dStack_30 = param_2[1];
    local_28 = param_2[2];
    FUN_1404e9410(param_1,&local_38,iVar2,param_4);
  }
  return;
}



/* 1404e95b0  FUN_1404e95b0  size=198 */

/* [analysis] engine; 198 bytes, 57 instrs, 14 branches; callers: 2, callees: 0 */

ulonglong FUN_1404e95b0(longlong param_1,longlong param_2,longlong param_3,char param_4)

{
  int3 iVar1;
  ulonglong uVar2;
  int iVar3;
  uint uVar4;
  
  uVar4 = *(uint *)(param_2 + 0x20);
  iVar3 = *(int *)(param_3 + 0x20);
  if ((uVar4 == 1) || (uVar4 == 2)) {
    while (((int)uVar4 < 3 && (*(int *)(param_2 + 0x1d10) != -1))) {
      param_2 = (longlong)*(int *)(param_2 + 0x1d10) * 0x37a0 + *(longlong *)(param_1 + 0xe0);
      uVar4 = *(uint *)(param_2 + 0x20);
    }
  }
  uVar2 = (ulonglong)(iVar3 - 1U);
  if (iVar3 - 1U < 2) {
    while ((iVar3 < 3 &&
           (uVar2 = (ulonglong)*(int *)(param_3 + 0x1d10), *(int *)(param_3 + 0x1d10) != -1))) {
      param_3 = uVar2 * 0x37a0 + *(longlong *)(param_1 + 0xe0);
      iVar3 = *(int *)(param_3 + 0x20);
    }
  }
  if (uVar4 < 10) {
    uVar2 = (ulonglong)(int)uVar4;
    iVar1 = (int3)(uVar4 >> 8);
    switch(uVar4) {
    case 0:
    case 3:
      if ((iVar3 == 0) || (iVar3 == 3)) {
        return CONCAT71((int7)iVar1,1);
      }
      break;
    case 1:
    case 2:
      break;
    default:
      return CONCAT71((int7)iVar1,iVar3 == 4);
    case 7:
      if (param_4 != '\0') {
        return (ulonglong)CONCAT31((int3)(iVar3 - 5U >> 8),(iVar3 - 5U & 0xfffffffd) == 0);
      }
    case 5:
      return CONCAT71((int7)iVar1,iVar3 == 5);
    }
  }
  return uVar2 & 0xffffffffffffff00;
}



/* 1404e96b0  FUN_1404e96b0  size=341 */

/* [analysis] engine; 341 bytes, 85 instrs, 8 branches; callers: 2, callees: 3 */

double * FUN_1404e96b0(undefined8 param_1,double *param_2,longlong param_3,undefined8 param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double *pdVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  undefined1 local_68 [96];
  
  if (((byte)*(undefined4 *)(param_3 + 0x1728) & 0xf) < 2) {
    dVar9 = 1.0;
    dVar8 = 0.0;
    dVar10 = 0.0;
  }
  else {
    if (*(longlong *)(param_3 + 0x1778) == 0) {
      if ((*(double *)(param_3 + 0x1710) != 0.0) || (*(double *)(param_3 + 0x1718) != 0.0)) {
        FUN_1401cfdf0(param_3 + 0x16c8,param_4);
      }
    }
    else {
      FUN_1401ebc90(*(longlong *)(param_3 + 0x1778),param_4,param_3 + 0x16c8);
    }
    dVar8 = *(double *)(param_3 + 0x1768);
    dVar9 = *(double *)(param_3 + 0x1750);
    dVar10 = *(double *)(param_3 + 0x1738);
  }
  *param_2 = dVar10;
  param_2[1] = dVar9;
  param_2[2] = dVar8;
  pdVar7 = (double *)FUN_1404e9c50(param_1,local_68,param_3,param_4);
  dVar8 = param_2[2];
  dVar9 = *param_2;
  dVar10 = param_2[1];
  dVar1 = pdVar7[4];
  dVar2 = pdVar7[5];
  dVar3 = pdVar7[1];
  dVar4 = pdVar7[2];
  dVar5 = pdVar7[8];
  dVar6 = pdVar7[7];
  *param_2 = dVar10 * pdVar7[3] + dVar9 * *pdVar7 + dVar8 * pdVar7[6];
  param_2[2] = dVar10 * dVar2 + dVar9 * dVar4 + dVar8 * dVar5;
  param_2[1] = dVar10 * dVar1 + dVar9 * dVar3 + dVar8 * dVar6;
  return param_2;
}



/* 1404e9810  FUN_1404e9810  size=1069 */

/* [analysis] engine; 1069 bytes, 204 instrs, 8 branches; callers: 6, callees: 9 */

undefined1 (*) [16]
FUN_1404e9810(longlong param_1,undefined1 (*param_2) [16],longlong param_3,undefined8 param_4)

{
  undefined8 uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  longlong lVar9;
  undefined1 auVar10 [16];
  double dVar11;
  undefined8 uVar12;
  uint uVar13;
  undefined8 *puVar14;
  double *pdVar15;
  longlong lVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined1 auVar20 [16];
  undefined1 local_138 [32];
  undefined1 local_118 [240];
  
  *(undefined8 *)*param_2 = 0;
  *(undefined8 *)(*param_2 + 8) = 0;
  *(undefined8 *)param_2[1] = 0;
  uVar13 = *(uint *)(param_3 + 0x1728) & 0xf;
  if (uVar13 == 0) {
    return param_2;
  }
  if (uVar13 == 1) {
    if (*(int *)(param_3 + 0x1d08) != -1) {
      lVar9 = *(longlong *)(param_1 + 0xe0);
      dVar18 = *(double *)(param_3 + 0x16e0);
      dVar19 = *(double *)(param_3 + 0x16d8);
      dVar17 = *(double *)(param_3 + 0x16e8);
      lVar16 = (longlong)*(int *)(param_3 + 0x1d08) * 0x37a0;
      FUN_1404d70e0(lVar9 + lVar16 + 0x1624,param_4,lVar9 + lVar16 + 0x16c8);
      FUN_1404cd560(lVar9 + lVar16 + 0x1624,param_4,lVar9 + lVar16 + 0x16c8);
      dVar11 = *(double *)(lVar9 + 0x1300 + lVar16);
      dVar2 = *(double *)(lVar9 + 0x1308 + lVar16);
      dVar3 = *(double *)(lVar9 + 0x1320 + lVar16);
      dVar4 = *(double *)(lVar9 + 0x12d8 + lVar16);
      dVar5 = *(double *)(lVar9 + 0x12f8 + lVar16);
      dVar6 = *(double *)(lVar9 + 0x12e0 + lVar16);
      dVar7 = *(double *)(lVar9 + 0x12e8 + lVar16);
      dVar8 = *(double *)(lVar9 + 0x1328 + lVar16);
      dVar19 = dVar19 / 3.240779289444365e-14;
      dVar18 = dVar18 / 3.240779289444365e-14;
      dVar17 = dVar17 / 3.240779289444365e-14;
      dVar18 = dVar18 * dVar18 + dVar19 * dVar19 + dVar17 * dVar17;
      if (dVar18 < 0.0) {
        dVar18 = (double)FUN_14014eb10();
      }
      else {
        auVar20._8_8_ = 0;
        auVar20._0_8_ = dVar18;
        auVar20 = sqrtpd(ZEXT816(0),auVar20);
        dVar18 = auVar20._0_8_;
      }
      dVar19 = *(double *)(lVar9 + 0x164c + lVar16);
      FUN_1405e8c40();
      FUN_1405e9340();
      dVar17 = (double)FUN_1405ea080();
      dVar17 = dVar17 * ((dVar18 * 6.283185307179586) / (dVar19 * 86400.0));
      dVar18 = (double)FUN_1405ea080();
      dVar18 = dVar18 * dVar17;
      dVar19 = (double)FUN_1405ed8d0();
      dVar19 = dVar19 * -dVar17;
      *(double *)*param_2 =
           (dVar4 * dVar18 + dVar5 * 0.0 + *(double *)(lVar9 + 0x1318 + lVar16) * dVar19) *
           3.240779289444365e-14;
      *(double *)(*param_2 + 8) =
           (dVar6 * dVar18 + dVar11 * 0.0 + dVar3 * dVar19) * 3.240779289444365e-14;
      *(double *)param_2[1] =
           (dVar7 * dVar18 + dVar2 * 0.0 + dVar8 * dVar19) * 3.240779289444365e-14;
    }
  }
  else {
    puVar14 = (undefined8 *)FUN_1401ceab0(param_3 + 0x16c8,local_138,param_4);
    uVar12 = puVar14[1];
    uVar1 = puVar14[2];
    *(undefined8 *)*param_2 = *puVar14;
    *(undefined8 *)(*param_2 + 8) = uVar12;
    *(undefined8 *)param_2[1] = uVar1;
    pdVar15 = (double *)FUN_1404e9c50(param_1,local_118,param_3,param_4);
    dVar18 = *(double *)(*param_2 + 8);
    dVar19 = *(double *)*param_2;
    dVar17 = *(double *)param_2[1];
    dVar2 = pdVar15[3];
    dVar11 = pdVar15[4];
    dVar3 = *pdVar15;
    dVar4 = pdVar15[1];
    dVar5 = pdVar15[6];
    dVar6 = pdVar15[7];
    *(double *)param_2[1] = dVar18 * pdVar15[5] + dVar19 * pdVar15[2] + dVar17 * pdVar15[8];
    dVar11 = dVar18 * dVar11 + dVar19 * dVar4 + dVar17 * dVar6;
    auVar10._8_4_ = SUB84(dVar11,0);
    auVar10._0_8_ = dVar18 * dVar2 + dVar19 * dVar3 + dVar17 * dVar5;
    auVar10._12_4_ = (int)((ulonglong)dVar11 >> 0x20);
    *param_2 = auVar10;
  }
  return param_2;
}



/* 1404e9c50  FUN_1404e9c50  size=508 */

/* [analysis] engine; 508 bytes, 114 instrs, 8 branches; callers: 3, callees: 2 */

undefined8 * FUN_1404e9c50(longlong param_1,undefined8 *param_2,longlong param_3,undefined8 param_4)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  uint uVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined1 local_98 [112];
  
  uVar9 = DAT_141a0bd88;
  uVar8 = *(uint *)(param_3 + 0x1728) & 0xf;
  if (uVar8 == 0) {
    *param_2 = 0x3ff0000000000000;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0x3ff0000000000000;
    param_2[5] = 0;
    param_2[6] = 0;
    param_2[7] = 0;
    param_2[8] = 0x3ff0000000000000;
    return param_2;
  }
  if (((uVar8 == 1) || (uVar8 == 2)) || (uVar8 == 4)) {
    if (*(int *)(param_3 + 0x1d08) != -1) {
      lVar10 = (longlong)*(int *)(param_3 + 0x1d08) * 0x37a0 + *(longlong *)(param_1 + 0xe0);
      FUN_1404d70e0(lVar10 + 0x1624,param_4,lVar10 + 0x16c8);
      if (*(longlong *)(lVar10 + 0x16c0) == 0) {
        uVar9 = FUN_1404e9c50(param_1,local_98,lVar10,param_4);
        FUN_140022320(param_2,(undefined8 *)(lVar10 + 0x1678),uVar9);
      }
      else {
        uVar9 = *(undefined8 *)(lVar10 + 0x1680);
        *param_2 = *(undefined8 *)(lVar10 + 0x1678);
        param_2[1] = uVar9;
        uVar9 = *(undefined8 *)(lVar10 + 0x1690);
        param_2[2] = *(undefined8 *)(lVar10 + 0x1688);
        param_2[3] = uVar9;
        uVar9 = *(undefined8 *)(lVar10 + 0x16a0);
        param_2[4] = *(undefined8 *)(lVar10 + 0x1698);
        param_2[5] = uVar9;
        uVar9 = *(undefined8 *)(lVar10 + 0x16b0);
        param_2[6] = *(undefined8 *)(lVar10 + 0x16a8);
        param_2[7] = uVar9;
        param_2[8] = *(undefined8 *)(lVar10 + 0x16b8);
      }
      return param_2;
    }
  }
  else if (uVar8 == 5) {
    uVar1 = *(undefined8 *)(param_1 + 0xf0);
    uVar2 = *(undefined8 *)(param_1 + 0x130);
    uVar3 = *(undefined8 *)(param_1 + 0x138);
    uVar4 = *(undefined8 *)(param_1 + 0x110);
    uVar5 = *(undefined8 *)(param_1 + 0x118);
    uVar6 = *(undefined8 *)(param_1 + 0xf8);
    uVar7 = *(undefined8 *)(param_1 + 0x100);
    uVar9 = *(undefined8 *)(param_1 + 0x120);
    param_2[8] = *(undefined8 *)(param_1 + 0x140);
    *param_2 = uVar1;
    param_2[5] = uVar9;
    param_2[1] = uVar6;
    param_2[2] = uVar7;
    param_2[3] = uVar4;
    param_2[4] = uVar5;
    param_2[6] = uVar2;
    param_2[7] = uVar3;
    return param_2;
  }
  *param_2 = DAT_141a0bd80;
  param_2[1] = uVar9;
  uVar9 = DAT_141a0bd98;
  param_2[2] = DAT_141a0bd90;
  param_2[3] = uVar9;
  uVar9 = DAT_141a0bda8;
  param_2[4] = DAT_141a0bda0;
  param_2[5] = uVar9;
  uVar9 = DAT_141a0bdb8;
  param_2[6] = DAT_141a0bdb0;
  param_2[7] = uVar9;
  param_2[8] = DAT_141a0bdc0;
  return param_2;
}



/* 1404e9e60  FUN_1404e9e60  size=663 */

/* [analysis] engine; 663 bytes, 134 instrs, 4 branches; callers: 0, callees: 7 */

double * FUN_1404e9e60(undefined8 param_1,double *param_2,longlong param_3,undefined8 param_4,
                      double *param_5)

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
  undefined1 auVar10 [16];
  
  FUN_1404d70e0(param_3 + 0x1624,param_4,param_3 + 0x16c8);
  FUN_1404cd560(param_3 + 0x1624,param_4,param_3 + 0x16c8);
  dVar1 = *(double *)(param_3 + 0x12d8);
  dVar2 = *(double *)(param_3 + 0x12f8);
  dVar3 = *(double *)(param_3 + 0x12e0);
  dVar4 = *(double *)(param_3 + 0x12e8);
  dVar6 = (param_5[1] / 3.240779289444365e-14) * (param_5[1] / 3.240779289444365e-14) +
          (*param_5 / 3.240779289444365e-14) * (*param_5 / 3.240779289444365e-14) +
          (param_5[2] / 3.240779289444365e-14) * (param_5[2] / 3.240779289444365e-14);
  if (dVar6 < 0.0) {
    dVar6 = (double)FUN_14014eb10();
  }
  else {
    auVar10._8_8_ = 0;
    auVar10._0_8_ = dVar6;
    auVar10 = sqrtpd(ZEXT816(0),auVar10);
    dVar6 = auVar10._0_8_;
  }
  dVar5 = *(double *)(param_3 + 0x164c);
  FUN_1405e8c40();
  FUN_1405e9340();
  dVar7 = (double)FUN_1405ea080();
  dVar7 = dVar7 * ((dVar6 * 6.283185307179586) / (dVar5 * 86400.0));
  dVar8 = (double)FUN_1405ea080();
  dVar8 = dVar8 * dVar7;
  dVar9 = (double)FUN_1405ed8d0();
  dVar9 = dVar9 * -dVar7;
  dVar6 = *(double *)(param_3 + 0x1300);
  dVar5 = *(double *)(param_3 + 0x1320);
  *param_2 = (dVar1 * dVar8 + dVar2 * 0.0 + *(double *)(param_3 + 0x1318) * dVar9) *
             3.240779289444365e-14;
  dVar1 = *(double *)(param_3 + 0x1308);
  dVar2 = *(double *)(param_3 + 0x1328);
  param_2[1] = (dVar3 * dVar8 + dVar6 * 0.0 + dVar5 * dVar9) * 3.240779289444365e-14;
  param_2[2] = (dVar4 * dVar8 + dVar1 * 0.0 + dVar2 * dVar9) * 3.240779289444365e-14;
  return param_2;
}



/* 1404ea100  FUN_1404ea100  size=441 */

/* [analysis] engine; 441 bytes, 85 instrs, 5 branches; callers: 0, callees: 1 */

undefined8 *
FUN_1404ea100(longlong param_1,undefined8 *param_2,longlong param_3,undefined8 param_4,int param_5)

{
  double dVar1;
  undefined1 auVar2 [16];
  double dVar3;
  undefined1 auVar4 [16];
  double dVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined4 uVar10;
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
  undefined4 uVar29;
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
  undefined4 uVar41;
  
  FUN_1404ea320(param_1,param_3,param_4,0);
  if (param_5 == 3) {
LAB_1404ea1f1:
    uVar10 = (undefined4)DAT_140854f10;
    uVar11 = DAT_140854f10._4_4_;
    uVar12 = (undefined4)DAT_140854f18;
    uVar13 = DAT_140854f18._4_4_;
    uVar14 = (undefined4)DAT_140854f00;
    uVar15 = DAT_140854f00._4_4_;
    uVar16 = (undefined4)DAT_140854f08;
    uVar17 = DAT_140854f08._4_4_;
    uVar18 = (undefined4)DAT_140854ea0;
    uVar19 = DAT_140854ea0._4_4_;
    uVar20 = (undefined4)DAT_140854ea8;
    uVar21 = DAT_140854ea8._4_4_;
    uVar22 = (undefined4)DAT_140854eb0;
    uVar23 = DAT_140854eb0._4_4_;
    uVar24 = (undefined4)DAT_140854eb8;
    uVar25 = DAT_140854eb8._4_4_;
    uVar26 = (undefined4)DAT_140854ec0;
    uVar27 = DAT_140854ec0._4_4_;
    uVar28 = (undefined4)DAT_140854ec8;
    uVar29 = DAT_140854ec8._4_4_;
    uVar30 = (undefined4)DAT_140854ed0;
    uVar31 = DAT_140854ed0._4_4_;
    uVar32 = (undefined4)DAT_140854ed8;
    uVar33 = DAT_140854ed8._4_4_;
    uVar34 = (undefined4)DAT_140854ee0;
    uVar35 = DAT_140854ee0._4_4_;
    uVar36 = (undefined4)DAT_140854ee8;
    uVar37 = DAT_140854ee8._4_4_;
    uVar38 = (undefined4)DAT_140854ef0;
    uVar39 = DAT_140854ef0._4_4_;
    uVar40 = (undefined4)DAT_140854ef8;
    uVar41 = DAT_140854ef8._4_4_;
  }
  else {
    if (param_5 != 5) {
      if (param_5 != 6) {
        uVar6 = *(undefined8 *)(param_3 + 0x1260);
        uVar7 = *(undefined8 *)(param_3 + 0x1268);
        uVar8 = *(undefined8 *)(param_3 + 0x1270);
        *param_2 = *(undefined8 *)(param_3 + 0x1258);
        param_2[1] = uVar6;
        uVar6 = *(undefined8 *)(param_3 + 0x1278);
        uVar9 = *(undefined8 *)(param_3 + 0x1280);
        param_2[2] = uVar7;
        param_2[3] = uVar8;
        uVar7 = *(undefined8 *)(param_3 + 0x1288);
        uVar8 = *(undefined8 *)(param_3 + 0x1290);
        param_2[4] = uVar6;
        param_2[5] = uVar9;
        uVar6 = *(undefined8 *)(param_3 + 0x1298);
        uVar9 = *(undefined8 *)(param_3 + 0x12a0);
        param_2[6] = uVar7;
        param_2[7] = uVar8;
        uVar7 = *(undefined8 *)(param_3 + 0x12a8);
        uVar8 = *(undefined8 *)(param_3 + 0x12b0);
        param_2[8] = uVar6;
        param_2[9] = uVar9;
        uVar6 = *(undefined8 *)(param_3 + 0x12b8);
        uVar9 = *(undefined8 *)(param_3 + 0x12c0);
        param_2[10] = uVar7;
        param_2[0xb] = uVar8;
        auVar2 = *(undefined1 (*) [16])(param_3 + 0x12c8);
        dVar3 = auVar2._0_8_;
        uVar12 = auVar2._8_4_;
        uVar13 = auVar2._12_4_;
        param_2[0xc] = uVar6;
        param_2[0xd] = uVar9;
        goto LAB_1404ea289;
      }
      goto LAB_1404ea1f1;
    }
    uVar18 = *(undefined4 *)(param_1 + 0xf0);
    uVar19 = *(undefined4 *)(param_1 + 0xf4);
    uVar20 = *(undefined4 *)(param_1 + 0xf8);
    uVar21 = *(undefined4 *)(param_1 + 0xfc);
    uVar22 = *(undefined4 *)(param_1 + 0x100);
    uVar23 = *(undefined4 *)(param_1 + 0x104);
    uVar24 = *(undefined4 *)(param_1 + 0x108);
    uVar25 = *(undefined4 *)(param_1 + 0x10c);
    uVar26 = *(undefined4 *)(param_1 + 0x110);
    uVar27 = *(undefined4 *)(param_1 + 0x114);
    uVar28 = *(undefined4 *)(param_1 + 0x118);
    uVar29 = *(undefined4 *)(param_1 + 0x11c);
    uVar30 = *(undefined4 *)(param_1 + 0x120);
    uVar31 = *(undefined4 *)(param_1 + 0x124);
    uVar32 = *(undefined4 *)(param_1 + 0x128);
    uVar33 = *(undefined4 *)(param_1 + 300);
    uVar34 = *(undefined4 *)(param_1 + 0x130);
    uVar35 = *(undefined4 *)(param_1 + 0x134);
    uVar36 = *(undefined4 *)(param_1 + 0x138);
    uVar37 = *(undefined4 *)(param_1 + 0x13c);
    uVar38 = *(undefined4 *)(param_1 + 0x140);
    uVar39 = *(undefined4 *)(param_1 + 0x144);
    uVar40 = *(undefined4 *)(param_1 + 0x148);
    uVar41 = *(undefined4 *)(param_1 + 0x14c);
    uVar14 = *(undefined4 *)(param_1 + 0x150);
    uVar15 = *(undefined4 *)(param_1 + 0x154);
    uVar16 = *(undefined4 *)(param_1 + 0x158);
    uVar17 = *(undefined4 *)(param_1 + 0x15c);
    uVar10 = *(undefined4 *)(param_1 + 0x160);
    uVar11 = *(undefined4 *)(param_1 + 0x164);
    uVar12 = *(undefined4 *)(param_1 + 0x168);
    uVar13 = *(undefined4 *)(param_1 + 0x16c);
  }
  *(undefined4 *)param_2 = uVar18;
  *(undefined4 *)((longlong)param_2 + 4) = uVar19;
  *(undefined4 *)(param_2 + 1) = uVar20;
  *(undefined4 *)((longlong)param_2 + 0xc) = uVar21;
  *(undefined4 *)(param_2 + 2) = uVar22;
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar23;
  *(undefined4 *)(param_2 + 3) = uVar24;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar25;
  *(undefined4 *)(param_2 + 4) = uVar26;
  *(undefined4 *)((longlong)param_2 + 0x24) = uVar27;
  *(undefined4 *)(param_2 + 5) = uVar28;
  *(undefined4 *)((longlong)param_2 + 0x2c) = uVar29;
  dVar5 = (double)CONCAT44(uVar17,uVar16) + *(double *)(param_3 + 0x12c0);
  dVar1 = *(double *)(param_3 + 0x12b8);
  *(undefined4 *)(param_2 + 6) = uVar30;
  *(undefined4 *)((longlong)param_2 + 0x34) = uVar31;
  *(undefined4 *)(param_2 + 7) = uVar32;
  *(undefined4 *)((longlong)param_2 + 0x3c) = uVar33;
  dVar3 = (double)CONCAT44(uVar11,uVar10) + *(double *)(param_3 + 0x12c8);
  *(undefined4 *)(param_2 + 8) = uVar34;
  *(undefined4 *)((longlong)param_2 + 0x44) = uVar35;
  *(undefined4 *)(param_2 + 9) = uVar36;
  *(undefined4 *)((longlong)param_2 + 0x4c) = uVar37;
  *(undefined4 *)(param_2 + 10) = uVar38;
  *(undefined4 *)((longlong)param_2 + 0x54) = uVar39;
  *(undefined4 *)(param_2 + 0xb) = uVar40;
  *(undefined4 *)((longlong)param_2 + 0x5c) = uVar41;
  auVar2._8_4_ = SUB84(dVar5,0);
  auVar2._0_8_ = (double)CONCAT44(uVar15,uVar14) + dVar1;
  auVar2._12_4_ = (int)((ulonglong)dVar5 >> 0x20);
  *(undefined1 (*) [16])(param_2 + 0xc) = auVar2;
LAB_1404ea289:
  auVar4._8_4_ = uVar12;
  auVar4._0_8_ = dVar3;
  auVar4._12_4_ = uVar13;
  *(undefined1 (*) [16])(param_2 + 0xe) = auVar4;
  return param_2;
}



/* 1404ea2c0  FUN_1404ea2c0  size=79 */

/* [analysis] engine; 79 bytes, 21 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 *
FUN_1404ea2c0(undefined8 param_1,undefined8 *param_2,longlong param_3,undefined8 param_4)

{
  FUN_1404ea320(param_1,param_3,param_4,0);
  *param_2 = *(undefined8 *)(param_3 + 0x12b8);
  param_2[1] = *(undefined8 *)(param_3 + 0x12c0);
  param_2[2] = *(undefined8 *)(param_3 + 0x12c8);
  return param_2;
}



/* 1404ea320  FUN_1404ea320  size=1151 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1151 bytes, 239 instrs, 13 branches; callers: 23, callees: 6 */

void FUN_1404ea320(longlong param_1,longlong param_2,longlong *param_3,char param_4)

{
  double dVar1;
  double dVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined1 auStack_198 [32];
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 local_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined1 local_d8 [128];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_198;
  if (((param_4 == '\0') && (*(longlong *)(param_2 + 0x1458) == *param_3)) &&
     (*(longlong *)(param_2 + 0x1460) == param_3[1])) {
    return;
  }
  FUN_1401cf080(param_2 + 0x16c8,&local_178);
  puVar7 = (undefined8 *)(param_2 + 0x1258);
  *(undefined8 *)(param_2 + 0x12d0) = 0x3ff0000000000000;
  *(undefined8 *)(param_2 + 0x12a8) = 0x3ff0000000000000;
  *(undefined8 *)(param_2 + 0x1280) = 0x3ff0000000000000;
  *puVar7 = 0x3ff0000000000000;
  *(undefined8 *)(param_2 + 0x12b0) = 0;
  *(undefined8 *)(param_2 + 0x12a0) = 0;
  *(undefined8 *)(param_2 + 0x1298) = 0;
  *(undefined8 *)(param_2 + 0x1290) = 0;
  *(undefined8 *)(param_2 + 0x1288) = 0;
  *(undefined8 *)(param_2 + 0x1278) = 0;
  *(undefined8 *)(param_2 + 0x1270) = 0;
  *(undefined8 *)(param_2 + 0x1268) = 0;
  *(undefined8 *)(param_2 + 0x1260) = 0;
  *(undefined8 *)(param_2 + 0x12b8) = local_178;
  *(undefined8 *)(param_2 + 0x12c0) = uStack_170;
  *(undefined8 *)(param_2 + 0x12c8) = local_168;
  if (*(int *)(param_2 + 0x1d08) == -1) goto switchD_1404ea44d_default;
  lVar8 = (longlong)*(int *)(param_2 + 0x1d08) * 0x37a0 + *(longlong *)(param_1 + 0xe0);
  FUN_1404ea320(param_1,lVar8,param_3,param_4);
  switch(*(uint *)(param_2 + 0x1728) & 0xf) {
  case 0:
  case 2:
  case 4:
    lVar8 = lVar8 + 0x1258;
    break;
  case 1:
    lVar8 = lVar8 + 0x12d8;
    break;
  case 3:
  case 6:
    puVar5 = &DAT_140854ea0;
    goto LAB_1404ea462;
  case 5:
    puVar5 = (undefined8 *)(param_1 + 0xf0);
LAB_1404ea462:
    puVar5 = (undefined8 *)FUN_140023920(&local_158,puVar7,puVar5);
    uVar6 = puVar5[1];
    *puVar7 = *puVar5;
    *(undefined8 *)(param_2 + 0x1260) = uVar6;
    uVar6 = puVar5[3];
    *(undefined8 *)(param_2 + 0x1268) = puVar5[2];
    *(undefined8 *)(param_2 + 0x1270) = uVar6;
    uVar6 = puVar5[5];
    *(undefined8 *)(param_2 + 0x1278) = puVar5[4];
    *(undefined8 *)(param_2 + 0x1280) = uVar6;
    uVar6 = puVar5[7];
    *(undefined8 *)(param_2 + 0x1288) = puVar5[6];
    *(undefined8 *)(param_2 + 0x1290) = uVar6;
    uVar6 = puVar5[9];
    *(undefined8 *)(param_2 + 0x1298) = puVar5[8];
    *(undefined8 *)(param_2 + 0x12a0) = uVar6;
    uVar6 = puVar5[0xb];
    *(undefined8 *)(param_2 + 0x12a8) = puVar5[10];
    *(undefined8 *)(param_2 + 0x12b0) = uVar6;
    uVar6 = puVar5[0xd];
    *(undefined8 *)(param_2 + 0x12b8) = puVar5[0xc];
    *(undefined8 *)(param_2 + 0x12c0) = uVar6;
    uVar6 = puVar5[0xf];
    *(undefined8 *)(param_2 + 0x12c8) = puVar5[0xe];
    *(undefined8 *)(param_2 + 0x12d0) = uVar6;
    dVar1 = *(double *)(lVar8 + 0x12c0);
    dVar2 = *(double *)(lVar8 + 0x12c8);
    *(double *)(param_2 + 0x12b8) = *(double *)(lVar8 + 0x12b8) + *(double *)(param_2 + 0x12b8);
    *(double *)(param_2 + 0x12c0) = dVar1 + *(double *)(param_2 + 0x12c0);
    *(double *)(param_2 + 0x12c8) = dVar2 + *(double *)(param_2 + 0x12c8);
  default:
    goto switchD_1404ea44d_default;
  }
  puVar5 = (undefined8 *)FUN_140023920(&local_158,puVar7,lVar8);
  uVar6 = puVar5[1];
  *puVar7 = *puVar5;
  *(undefined8 *)(param_2 + 0x1260) = uVar6;
  uVar6 = puVar5[3];
  *(undefined8 *)(param_2 + 0x1268) = puVar5[2];
  *(undefined8 *)(param_2 + 0x1270) = uVar6;
  uVar6 = puVar5[5];
  *(undefined8 *)(param_2 + 0x1278) = puVar5[4];
  *(undefined8 *)(param_2 + 0x1280) = uVar6;
  uVar6 = puVar5[7];
  *(undefined8 *)(param_2 + 0x1288) = puVar5[6];
  *(undefined8 *)(param_2 + 0x1290) = uVar6;
  uVar6 = puVar5[9];
  *(undefined8 *)(param_2 + 0x1298) = puVar5[8];
  *(undefined8 *)(param_2 + 0x12a0) = uVar6;
  uVar6 = puVar5[0xb];
  *(undefined8 *)(param_2 + 0x12a8) = puVar5[10];
  *(undefined8 *)(param_2 + 0x12b0) = uVar6;
  uVar9 = *(undefined4 *)((longlong)puVar5 + 100);
  uVar10 = *(undefined4 *)(puVar5 + 0xd);
  uVar3 = *(undefined4 *)((longlong)puVar5 + 0x6c);
  *(undefined4 *)(param_2 + 0x12b8) = *(undefined4 *)(puVar5 + 0xc);
  *(undefined4 *)(param_2 + 0x12bc) = uVar9;
  *(undefined4 *)(param_2 + 0x12c0) = uVar10;
  *(undefined4 *)(param_2 + 0x12c4) = uVar3;
  uVar6 = puVar5[0xf];
  *(undefined8 *)(param_2 + 0x12c8) = puVar5[0xe];
  *(undefined8 *)(param_2 + 0x12d0) = uVar6;
switchD_1404ea44d_default:
  lVar8 = param_2 + 0x1624;
  if (*(int *)(param_2 + 0x20) < 3) {
    FUN_1404d70e0(lVar8,param_3,param_2 + 0x16c8);
    local_158 = *(undefined8 *)(param_2 + 0x1678);
    uStack_150 = *(undefined8 *)(param_2 + 0x1680);
    local_118 = *(undefined8 *)(param_2 + 0x16a8);
    uStack_110 = *(undefined8 *)(param_2 + 0x16b0);
    local_148 = *(undefined8 *)(param_2 + 0x1688);
    local_138 = *(undefined8 *)(param_2 + 0x1690);
    uStack_130 = *(undefined8 *)(param_2 + 0x1698);
    local_108 = *(undefined8 *)(param_2 + 0x16b8);
    uVar9 = (undefined4)*(undefined8 *)(param_2 + 0x16a0);
    uVar10 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x16a0) >> 0x20);
  }
  else {
    FUN_1404cd560();
    FUN_1404d70e0(lVar8,param_3,param_2 + 0x16c8);
    if (*(longlong *)(param_2 + 0x16c0) != 0) {
      uVar6 = *(undefined8 *)(param_2 + 0x1698);
      uStack_130 = *(undefined8 *)(param_2 + 0x16a0);
      local_148 = *(undefined8 *)(param_2 + 0x1688);
      uVar4 = *(undefined8 *)(param_2 + 0x1690);
      local_118 = *(undefined8 *)(param_2 + 0x16b8);
      *puVar7 = *(undefined8 *)(param_2 + 0x1678);
      *(undefined8 *)(param_2 + 0x1260) = *(undefined8 *)(param_2 + 0x1680);
      uStack_140._0_4_ = (undefined4)uVar4;
      uStack_140._4_4_ = (undefined4)((ulonglong)uVar4 >> 0x20);
      local_138._0_4_ = (undefined4)uVar6;
      local_138._4_4_ = (undefined4)((ulonglong)uVar6 >> 0x20);
      *(undefined4 *)(param_2 + 0x1278) = (undefined4)uStack_140;
      *(undefined4 *)(param_2 + 0x127c) = uStack_140._4_4_;
      *(undefined4 *)(param_2 + 0x1280) = (undefined4)local_138;
      *(undefined4 *)(param_2 + 0x1284) = local_138._4_4_;
      *(undefined8 *)(param_2 + 0x1268) = local_148;
      *(undefined8 *)(param_2 + 0x1288) = uStack_130;
      *(undefined8 *)(param_2 + 0x12a8) = local_118;
      *(undefined8 *)(param_2 + 0x1298) = *(undefined8 *)(param_2 + 0x16a8);
      *(undefined8 *)(param_2 + 0x12a0) = *(undefined8 *)(param_2 + 0x16b0);
      uStack_140 = uVar4;
      local_138 = uVar6;
      goto LAB_1404ea6ef;
    }
    local_118 = *(undefined8 *)(param_2 + 0x16a8);
    uStack_110 = *(undefined8 *)(param_2 + 0x16b0);
    local_148 = *(undefined8 *)(param_2 + 0x1688);
    local_138 = *(undefined8 *)(param_2 + 0x1690);
    uStack_130 = *(undefined8 *)(param_2 + 0x1698);
    local_108 = *(undefined8 *)(param_2 + 0x16b8);
    uVar9 = (undefined4)*(undefined8 *)(param_2 + 0x16a0);
    uVar10 = (undefined4)((ulonglong)*(undefined8 *)(param_2 + 0x16a0) >> 0x20);
    local_158 = *(undefined8 *)(param_2 + 0x1678);
    uStack_150 = *(undefined8 *)(param_2 + 0x1680);
  }
  local_128 = CONCAT44(uVar10,uVar9);
  local_e8 = 0;
  uStack_e0 = 0x3ff0000000000000;
  local_f8 = 0;
  uStack_f0 = 0;
  uStack_140 = 0;
  local_120 = 0;
  local_100 = 0;
  puVar5 = (undefined8 *)FUN_140023920(local_d8,&local_158,puVar7);
  uVar6 = puVar5[1];
  *puVar7 = *puVar5;
  *(undefined8 *)(param_2 + 0x1260) = uVar6;
  uVar6 = puVar5[3];
  *(undefined8 *)(param_2 + 0x1268) = puVar5[2];
  *(undefined8 *)(param_2 + 0x1270) = uVar6;
  uVar6 = puVar5[5];
  *(undefined8 *)(param_2 + 0x1278) = puVar5[4];
  *(undefined8 *)(param_2 + 0x1280) = uVar6;
  uVar6 = puVar5[7];
  *(undefined8 *)(param_2 + 0x1288) = puVar5[6];
  *(undefined8 *)(param_2 + 0x1290) = uVar6;
  uVar6 = puVar5[9];
  *(undefined8 *)(param_2 + 0x1298) = puVar5[8];
  *(undefined8 *)(param_2 + 0x12a0) = uVar6;
  uVar6 = puVar5[0xb];
  *(undefined8 *)(param_2 + 0x12a8) = puVar5[10];
  *(undefined8 *)(param_2 + 0x12b0) = uVar6;
  uVar9 = *(undefined4 *)((longlong)puVar5 + 100);
  uVar10 = *(undefined4 *)(puVar5 + 0xd);
  uVar3 = *(undefined4 *)((longlong)puVar5 + 0x6c);
  *(undefined4 *)(param_2 + 0x12b8) = *(undefined4 *)(puVar5 + 0xc);
  *(undefined4 *)(param_2 + 0x12bc) = uVar9;
  *(undefined4 *)(param_2 + 0x12c0) = uVar10;
  *(undefined4 *)(param_2 + 0x12c4) = uVar3;
  uVar6 = puVar5[0xf];
  *(undefined8 *)(param_2 + 0x12c8) = puVar5[0xe];
  *(undefined8 *)(param_2 + 0x12d0) = uVar6;
LAB_1404ea6ef:
  uVar6 = FUN_1404cd4b0(lVar8,local_d8);
  puVar7 = (undefined8 *)FUN_140023920(&local_158,uVar6,puVar7);
  uVar6 = puVar7[1];
  *(undefined8 *)(param_2 + 0x12d8) = *puVar7;
  *(undefined8 *)(param_2 + 0x12e0) = uVar6;
  uVar6 = puVar7[3];
  *(undefined8 *)(param_2 + 0x12e8) = puVar7[2];
  *(undefined8 *)(param_2 + 0x12f0) = uVar6;
  uVar6 = puVar7[5];
  *(undefined8 *)(param_2 + 0x12f8) = puVar7[4];
  *(undefined8 *)(param_2 + 0x1300) = uVar6;
  uVar6 = puVar7[7];
  *(undefined8 *)(param_2 + 0x1308) = puVar7[6];
  *(undefined8 *)(param_2 + 0x1310) = uVar6;
  uVar6 = puVar7[9];
  *(undefined8 *)(param_2 + 0x1318) = puVar7[8];
  *(undefined8 *)(param_2 + 0x1320) = uVar6;
  uVar6 = puVar7[0xb];
  *(undefined8 *)(param_2 + 0x1328) = puVar7[10];
  *(undefined8 *)(param_2 + 0x1330) = uVar6;
  uVar6 = puVar7[0xd];
  *(undefined8 *)(param_2 + 0x1338) = puVar7[0xc];
  *(undefined8 *)(param_2 + 0x1340) = uVar6;
  uVar6 = puVar7[0xf];
  *(undefined8 *)(param_2 + 0x1348) = puVar7[0xe];
  *(undefined8 *)(param_2 + 0x1350) = uVar6;
  lVar8 = param_3[1];
  *(longlong *)(param_2 + 0x1458) = *param_3;
  *(longlong *)(param_2 + 0x1460) = lVar8;
  return;
}



/* 1404ea7d0  FUN_1404ea7d0  size=707 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 707 bytes, 165 instrs, 8 branches; callers: 9, callees: 4 */

undefined8 * FUN_1404ea7d0(longlong param_1,undefined8 *param_2,longlong param_3,longlong param_4)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  double *pdVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  double dVar11;
  double dVar12;
  undefined1 auStack_188 [32];
  double local_168;
  double local_160;
  double local_158;
  undefined1 local_148 [128];
  undefined1 local_c8 [128];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_188;
  param_2[0xf] = 0x3ff0000000000000;
  param_2[10] = 0x3ff0000000000000;
  param_2[5] = 0x3ff0000000000000;
  *param_2 = 0x3ff0000000000000;
  param_2[0xe] = 0;
  param_2[0xd] = 0;
  param_2[0xc] = 0;
  param_2[0xb] = 0;
  param_2[9] = 0;
  param_2[8] = 0;
  param_2[7] = 0;
  param_2[6] = 0;
  param_2[4] = 0;
  param_2[3] = 0;
  param_2[2] = 0;
  param_2[1] = 0;
  if (((byte)*(undefined4 *)(param_3 + 0x1728) & 0xf) < 2) {
    dVar12 = *(double *)(param_3 + 0x16e8);
    dVar1 = *(double *)(param_3 + 0x16e0);
    dVar11 = *(double *)(param_3 + 0x16d8);
  }
  else {
    pdVar7 = (double *)FUN_1401cf310(param_3 + 0x16c8,&local_168,0);
    dVar11 = *pdVar7;
    dVar2 = pdVar7[1];
    dVar3 = pdVar7[2];
    dVar12 = dVar2 * *(double *)(param_3 + 0x1768) + dVar11 * *(double *)(param_3 + 0x1760) +
             dVar3 * *(double *)(param_3 + 6000);
    dVar1 = dVar2 * *(double *)(param_3 + 0x1750) + dVar11 * *(double *)(param_3 + 0x1748) +
            dVar3 * *(double *)(param_3 + 0x1758);
    dVar11 = dVar2 * *(double *)(param_3 + 0x1738) + dVar11 * *(double *)(param_3 + 0x1730) +
             dVar3 * *(double *)(param_3 + 0x1740);
  }
  param_2[0xc] = dVar11;
  param_2[0xd] = dVar1;
  param_2[0xe] = dVar12;
  if (*(int *)(param_3 + 0x1d08) == -1) {
    puVar10 = &DAT_140854ea0;
LAB_1404eaa1f:
    puVar10 = (undefined8 *)FUN_140023920(local_148,param_2,puVar10);
    uVar8 = puVar10[1];
    *param_2 = *puVar10;
    param_2[1] = uVar8;
    uVar8 = puVar10[3];
    param_2[2] = puVar10[2];
    param_2[3] = uVar8;
    uVar8 = puVar10[5];
    param_2[4] = puVar10[4];
    param_2[5] = uVar8;
    uVar8 = puVar10[7];
    param_2[6] = puVar10[6];
    param_2[7] = uVar8;
    uVar8 = puVar10[9];
    param_2[8] = puVar10[8];
    param_2[9] = uVar8;
    uVar8 = puVar10[0xb];
    param_2[10] = puVar10[10];
    param_2[0xb] = uVar8;
    uVar8 = puVar10[0xd];
    param_2[0xc] = puVar10[0xc];
    param_2[0xd] = uVar8;
    uVar8 = puVar10[0xf];
    param_2[0xe] = puVar10[0xe];
    param_2[0xf] = uVar8;
    return param_2;
  }
  lVar9 = (longlong)*(int *)(param_3 + 0x1d08) * 0x37a0 + param_4;
  switch(*(uint *)(param_3 + 0x1728) & 0xf) {
  case 1:
    goto switchD_1404ea948_caseD_1;
  case 2:
  case 4:
    puVar10 = (undefined8 *)FUN_1404ea7d0(param_1,local_c8,lVar9,param_4);
    goto LAB_1404eaa1f;
  case 3:
  case 6:
    puVar10 = &DAT_140854ea0;
    break;
  case 5:
    puVar10 = (undefined8 *)(param_1 + 0xf0);
    break;
  default:
    return param_2;
  }
  puVar10 = (undefined8 *)FUN_140023920(local_148,param_2,puVar10);
  uVar8 = puVar10[1];
  *param_2 = *puVar10;
  param_2[1] = uVar8;
  uVar8 = puVar10[3];
  param_2[2] = puVar10[2];
  param_2[3] = uVar8;
  uVar8 = puVar10[5];
  param_2[4] = puVar10[4];
  param_2[5] = uVar8;
  uVar8 = puVar10[7];
  param_2[6] = puVar10[6];
  param_2[7] = uVar8;
  uVar8 = puVar10[9];
  param_2[8] = puVar10[8];
  param_2[9] = uVar8;
  uVar8 = puVar10[0xb];
  param_2[10] = puVar10[10];
  param_2[0xb] = uVar8;
  uVar4 = *(undefined4 *)((longlong)puVar10 + 100);
  uVar5 = *(undefined4 *)(puVar10 + 0xd);
  uVar6 = *(undefined4 *)((longlong)puVar10 + 0x6c);
  *(undefined4 *)(param_2 + 0xc) = *(undefined4 *)(puVar10 + 0xc);
  *(undefined4 *)((longlong)param_2 + 100) = uVar4;
  *(undefined4 *)(param_2 + 0xd) = uVar5;
  *(undefined4 *)((longlong)param_2 + 0x6c) = uVar6;
  uVar4 = *(undefined4 *)((longlong)puVar10 + 0x74);
  uVar5 = *(undefined4 *)(puVar10 + 0xf);
  uVar6 = *(undefined4 *)((longlong)puVar10 + 0x7c);
  *(undefined4 *)(param_2 + 0xe) = *(undefined4 *)(puVar10 + 0xe);
  *(undefined4 *)((longlong)param_2 + 0x74) = uVar4;
  *(undefined4 *)(param_2 + 0xf) = uVar5;
  *(undefined4 *)((longlong)param_2 + 0x7c) = uVar6;
switchD_1404ea948_caseD_1:
  uVar8 = FUN_1404ea7d0(param_1,local_148,lVar9,param_4);
  FUN_14003f0e0(uVar8,&local_168);
  param_2[0xc] = local_168 + (double)param_2[0xc];
  param_2[0xd] = local_160 + (double)param_2[0xd];
  param_2[0xe] = local_158 + (double)param_2[0xe];
  return param_2;
}



/* 1404eaac0  FUN_1404eaac0  size=823 */

/* [analysis] engine; 823 bytes, 169 instrs, 12 branches; callers: 1, callees: 3 */

double * FUN_1404eaac0(longlong param_1,double *param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  longlong lVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  double local_d8;
  double local_d0;
  double local_c8;
  double local_c0 [23];
  
  lVar7 = param_1 + 0x58;
  if ((((*(longlong *)(param_1 + 0x58) == 0) && (*(longlong *)(param_1 + 0x60) == 0)) &&
      (*(longlong *)(param_1 + 0x68) == 0)) &&
     (((*(longlong *)(param_1 + 0x70) == 0 && (*(longlong *)(param_1 + 0x78) == 0)) &&
      (*(longlong *)(param_1 + 0x80) == 0)))) {
    *param_2 = 1.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    param_2[3] = 0.0;
    param_2[4] = 0.0;
    param_2[5] = 1.0;
    param_2[6] = 0.0;
    param_2[7] = 0.0;
    param_2[8] = 0.0;
    param_2[9] = 0.0;
    param_2[10] = 1.0;
    param_2[0xb] = 0.0;
    param_2[0xc] = 0.0;
    param_2[0xd] = 0.0;
    param_2[0xe] = 0.0;
    param_2[0xf] = 1.0;
    return param_2;
  }
  dVar8 = (double)FUN_140440790(lVar7);
  dVar1 = -dVar8;
  dVar9 = (double)FUN_140440790(lVar7 + 0x10);
  dVar3 = -dVar9;
  dVar10 = (double)FUN_140440790(lVar7 + 0x20);
  dVar2 = -dVar10;
  dVar11 = -dVar9 * -dVar9 + -dVar8 * -dVar8 + -dVar10 * -dVar10;
  if (0.0 < dVar11) {
    if (dVar11 < 0.0) {
      dVar11 = (double)FUN_14014eb10(SUB84(dVar11,0));
    }
    else {
      dVar11 = SQRT(dVar11);
    }
    dVar11 = 1.0 / dVar11;
    dVar1 = -dVar8 * dVar11;
    dVar3 = -dVar9 * dVar11;
    dVar2 = -dVar10 * dVar11;
  }
  local_c0[1] = 0.0;
  local_c0[2] = -dVar1;
  local_c0[0] = dVar2;
  FUN_14003bdc0(&local_d8,local_c0);
  dVar8 = dVar2 * local_d0 - dVar3 * local_c8;
  dVar9 = -dVar8;
  dVar10 = dVar1 * local_c8 - dVar2 * local_d8;
  dVar4 = -dVar10;
  dVar5 = dVar3 * local_d8 - dVar1 * local_d0;
  dVar6 = -dVar5;
  dVar11 = -dVar10 * -dVar10 + -dVar8 * -dVar8 + -dVar5 * -dVar5;
  if (0.0 < dVar11) {
    if (dVar11 < 0.0) {
      dVar11 = (double)FUN_14014eb10(SUB84(dVar11,0));
    }
    else {
      dVar11 = SQRT(dVar11);
    }
    dVar11 = 1.0 / dVar11;
    dVar9 = -dVar8 * dVar11;
    dVar4 = -dVar10 * dVar11;
    dVar6 = -dVar5 * dVar11;
  }
  param_2[3] = 0.0;
  param_2[7] = 0.0;
  *param_2 = dVar9;
  param_2[1] = dVar4;
  param_2[2] = dVar6;
  param_2[4] = dVar1;
  param_2[5] = dVar3;
  param_2[6] = dVar2;
  param_2[9] = local_d0;
  param_2[8] = local_d8;
  param_2[10] = local_c8;
  param_2[0xb] = 0.0;
  param_2[0xc] = 0.0;
  param_2[0xd] = 0.0;
  param_2[0xe] = 0.0;
  param_2[0xf] = 1.0;
  return param_2;
}



/* 1404eae00  FUN_1404eae00  size=50 */

/* [analysis] engine; 50 bytes, 15 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1404eae00(longlong param_1)

{
  longlong lVar1;
  undefined1 local_res8 [32];
  
  lVar1 = FUN_1401bfa30(param_1,local_res8);
  if (lVar1 != 0) {
    *(ushort *)(lVar1 + 0x28) = ~(ushort)((uint)*(undefined4 *)(param_1 + 0x198) >> 8) | 0xfffe;
  }
  return;
}



/* 1404eae40  FUN_1404eae40  size=367 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 367 bytes, 72 instrs, 7 branches; callers: 0, callees: 7 */

void FUN_1404eae40(longlong param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  
  if ((-1 < param_2) && (param_2 < *(int *)(param_1 + 0xa8))) {
    if (0 < DAT_141a081dc) {
      FUN_140433880(param_1,DAT_1407f25c4);
      return;
    }
    lVar4 = (longlong)param_2 * 0x37a0 + *(longlong *)(param_1 + 0xe0);
    iVar5 = 0;
    do {
      lVar3 = FUN_1404df570(lVar4,iVar5);
      FUN_1404b1d30(lVar3 + 0xb0);
      FUN_1404b1060(lVar3 + 0xb0);
      iVar5 = iVar5 + 1;
    } while (iVar5 <= (int)((uint)*(byte *)(lVar4 + 0x11ba) + (uint)*(byte *)(lVar4 + 0x11b9) +
                           (uint)*(byte *)(lVar4 + 0x11b8)));
    if (*(int *)(lVar4 + 0x1c8c) != -1) {
      uVar1 = *(undefined4 *)(lVar4 + 0x1cc0);
      uVar2 = *(undefined4 *)(lVar4 + 0x1c88);
      FUN_140335eb0();
      FUN_140335eb0(lVar4 + 0x1ca4);
      *(undefined4 *)(lVar4 + 0x1c8c) = uVar2;
      *(undefined4 *)(lVar4 + 0x1cc4) = uVar1;
      *(undefined4 *)(lVar4 + 0x1c88) = 0;
      *(undefined4 *)(lVar4 + 0x1cc0) = 0;
    }
    FUN_1404e5000(lVar4 + 0x18a4);
    if (*(int *)(lVar4 + 0x1bec) != -1) {
      FUN_140335eb0();
    }
    FUN_1404d6710(lVar4);
    if ((*(byte *)(lVar4 + 0x11c0) & 2) != 0) {
      *(undefined8 *)(lVar4 + 0x11e0) = 0x3f8000003f800000;
      *(undefined4 *)(lVar4 + 0x11e8) = 0x3f800000;
    }
    _DAT_1419d5b98 = DAT_1408550c0 + 5000.0;
    _DAT_1419d5b94 = DAT_140855110 + 300;
  }
  return;
}



/* 1404eafc0  FUN_1404eafc0  size=444 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 444 bytes, 106 instrs, 10 branches; api: FUN_14014aa00; text:
   "seSolarSystem::ExportToScript(): Error exporting body "%s" "; callers: 2, callees: 9 */

void FUN_1404eafc0(longlong param_1,undefined8 param_2,int param_3,undefined1 param_4)

{
  int iVar1;
  char cVar2;
  undefined8 ****ppppuVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined1 auStackY_98 [32];
  undefined8 ****local_60 [3];
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_98;
  if ((*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x10) < DAT_141a0ebf0) &&
     (FUN_1400ca814(&DAT_141a0ebf0), DAT_141a0ebf0 == -1)) {
    atexit(FUN_140626cc0);
    _Init_thread_footer(&DAT_141a0ebf0);
  }
  lVar5 = (longlong)param_3 * 0x37a0 + *(longlong *)(param_1 + 0xe0);
  cVar2 = FUN_1404eb190(param_1,&DAT_1407fc198);
  if (cVar2 == '\0') {
    FUN_1402542a0(local_60,lVar5);
    ppppuVar3 = local_60;
    if (0xf < local_48) {
      ppppuVar3 = local_60[0];
    }
    FUN_14029dca0("seSolarSystem::ExportToScript(): Error exporting body \"%s\"\n",ppppuVar3);
    if (0xf < local_48) {
      if ((0xfff < local_48 + 1) &&
         (0x1f < (ulonglong)((longlong)local_60[0] + (-8 - (longlong)local_60[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  else {
    puVar4 = &DAT_1407fc198;
    if (0xf < DAT_1407fc1b0) {
      puVar4 = DAT_1407fc198;
    }
    FUN_14001a5f0(param_2,puVar4,DAT_1407fc1a8);
    for (iVar1 = *(int *)(lVar5 + 0x1d20); iVar1 != -1;
        iVar1 = *(int *)((longlong)iVar1 * 0x37a0 + 0x1d1c + *(longlong *)(param_1 + 0xe0))) {
      FUN_1404eafc0(param_1,param_2,iVar1,param_4);
    }
  }
  return;
}



/* 1404eb190  FUN_1404eb190  size=45382 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 45382 bytes, 10258 instrs, 519 branches; api: FUN_14001b7b0,
   FUN_14001b890, FUN_1405ee1b0; resolves: Albedo, AlbedoBond, AlbedoGeom, GlowBright,
   GlobalWindSpeed; text: " ParentBody     "" " Class          "" " Luminosity      " " LumBol
   " " MassSol         " " RadSol          "; callers: 2, callees: 42 */

undefined8
FUN_1404eb190(longlong param_1,undefined8 param_2,longlong param_3,undefined1 param_4,
             undefined8 param_5)

{
  float fVar1;
  float fVar2;
  float fVar3;
  float fVar4;
  double dVar5;
  undefined8 *puVar6;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  basic_streambuf<char,std::char_traits<char>_> *pbVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 *puVar14;
  char *pcVar15;
  int iVar16;
  longlong *plVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  undefined1 auStack_81a8 [32];
  double local_8188;
  double local_8180;
  undefined8 local_8178;
  undefined1 local_8168;
  undefined8 local_8160;
  undefined1 local_8158 [32];
  undefined1 local_8138 [32];
  undefined1 local_8118 [32];
  undefined1 local_80f8 [32];
  undefined1 local_80d8 [32];
  undefined1 local_80b8 [32];
  undefined1 local_8098 [32];
  undefined1 local_8078 [32];
  undefined1 local_8058 [32];
  undefined1 local_8038 [32];
  undefined1 local_8018 [32];
  undefined1 local_7ff8 [32];
  undefined1 local_7fd8 [32];
  undefined1 local_7fb8 [32];
  undefined1 local_7f98 [32];
  undefined1 local_7f78 [32];
  undefined1 local_7f58 [32];
  undefined1 local_7f38 [32];
  undefined1 local_7f18 [32];
  undefined1 local_7ef8 [32];
  undefined1 local_7ed8 [32];
  undefined1 local_7eb8 [32];
  undefined1 local_7e98 [32];
  undefined1 local_7e78 [32];
  undefined1 local_7e58 [32];
  undefined1 local_7e38 [32];
  undefined1 local_7e18 [32];
  undefined1 local_7df8 [32];
  undefined1 local_7dd8 [32];
  undefined1 local_7db8 [32];
  undefined1 local_7d98 [32];
  undefined1 local_7d78 [32];
  undefined1 local_7d58 [32];
  undefined1 local_7d38 [32];
  undefined1 local_7d18 [32];
  undefined1 local_7cf8 [32];
  undefined1 local_7cd8 [32];
  undefined1 local_7cb8 [32];
  undefined1 local_7c98 [32];
  undefined1 local_7c78 [32];
  undefined1 local_7c58 [32];
  undefined1 local_7c38 [32];
  undefined1 local_7c18 [32];
  undefined1 local_7bf8 [32];
  undefined1 local_7bd8 [32];
  undefined1 local_7bb8 [32];
  undefined1 local_7b98 [32];
  undefined1 local_7b78 [32];
  undefined1 local_7b58 [32];
  undefined1 local_7b38 [32];
  undefined1 local_7b18 [32];
  undefined1 local_7af8 [32];
  undefined1 local_7ad8 [32];
  undefined1 local_7ab8 [32];
  undefined1 local_7a98 [32];
  undefined1 local_7a78 [32];
  undefined1 local_7a58 [32];
  undefined1 local_7a38 [32];
  undefined1 local_7a18 [32];
  undefined1 local_79f8 [32];
  undefined1 local_79d8 [32];
  undefined1 local_79b8 [32];
  undefined1 local_7998 [32];
  undefined1 local_7978 [32];
  undefined1 local_7958 [32];
  undefined1 local_7938 [32];
  undefined1 local_7918 [32];
  undefined1 local_78f8 [32];
  undefined1 local_78d8 [32];
  undefined1 local_78b8 [32];
  undefined1 local_7898 [32];
  undefined1 local_7878 [32];
  undefined1 local_7858 [32];
  undefined1 local_7838 [32];
  undefined1 local_7818 [32];
  undefined1 local_77f8 [32];
  undefined1 local_77d8 [32];
  undefined1 local_77b8 [32];
  undefined1 local_7798 [32];
  undefined1 local_7778 [32];
  undefined1 local_7758 [32];
  undefined1 local_7738 [32];
  undefined1 local_7718 [32];
  undefined1 local_76f8 [32];
  undefined1 local_76d8 [32];
  undefined1 local_76b8 [32];
  undefined1 local_7698 [32];
  undefined1 local_7678 [32];
  undefined1 local_7658 [32];
  undefined1 local_7638 [32];
  undefined1 local_7618 [32];
  undefined1 local_75f8 [32];
  undefined1 local_75d8 [32];
  undefined1 local_75b8 [32];
  undefined1 local_7598 [32];
  undefined1 local_7578 [32];
  undefined1 local_7558 [32];
  undefined1 local_7538 [32];
  undefined1 local_7518 [32];
  undefined1 local_74f8 [32];
  undefined1 local_74d8 [32];
  undefined1 local_74b8 [32];
  undefined1 local_7498 [32];
  undefined1 local_7478 [32];
  undefined1 local_7458 [32];
  undefined1 local_7438 [32];
  undefined1 local_7418 [32];
  undefined1 local_73f8 [32];
  undefined1 local_73d8 [32];
  undefined1 local_73b8 [32];
  undefined1 local_7398 [32];
  undefined1 local_7378 [32];
  undefined1 local_7358 [32];
  undefined1 local_7338 [32];
  undefined1 local_7318 [32];
  undefined1 local_72f8 [32];
  undefined1 local_72d8 [32];
  undefined1 local_72b8 [32];
  undefined1 local_7298 [32];
  undefined1 local_7278 [32];
  undefined1 local_7258 [32];
  undefined1 local_7238 [32];
  undefined1 local_7218 [32];
  undefined1 local_71f8 [32];
  undefined1 local_71d8 [32];
  undefined1 local_71b8 [32];
  undefined1 local_7198 [32];
  undefined1 local_7178 [32];
  undefined1 local_7158 [32];
  undefined1 local_7138 [32];
  undefined1 local_7118 [32];
  undefined1 local_70f8 [32];
  undefined1 local_70d8 [32];
  undefined1 local_70b8 [32];
  undefined1 local_7098 [32];
  undefined1 local_7078 [32];
  undefined1 local_7058 [32];
  undefined1 local_7038 [32];
  undefined1 local_7018 [32];
  undefined1 local_6ff8 [32];
  undefined1 local_6fd8 [32];
  undefined1 local_6fb8 [32];
  undefined1 local_6f98 [32];
  undefined1 local_6f78 [32];
  undefined1 local_6f58 [32];
  undefined1 local_6f38 [32];
  undefined1 local_6f18 [32];
  undefined1 local_6ef8 [32];
  undefined1 local_6ed8 [32];
  undefined1 local_6eb8 [32];
  undefined1 local_6e98 [32];
  undefined1 local_6e78 [32];
  undefined1 local_6e58 [32];
  undefined1 local_6e38 [32];
  undefined1 local_6e18 [32];
  undefined1 local_6df8 [32];
  undefined1 local_6dd8 [32];
  undefined1 local_6db8 [32];
  undefined1 local_6d98 [32];
  undefined1 local_6d78 [32];
  undefined1 local_6d58 [32];
  undefined1 local_6d38 [32];
  undefined1 local_6d18 [32];
  undefined1 local_6cf8 [32];
  undefined1 local_6cd8 [32];
  undefined1 local_6cb8 [32];
  undefined1 local_6c98 [32];
  undefined1 local_6c78 [32];
  undefined1 local_6c58 [32];
  undefined1 local_6c38 [32];
  undefined1 local_6c18 [32];
  undefined1 local_6bf8 [32];
  undefined1 local_6bd8 [32];
  undefined1 local_6bb8 [32];
  undefined1 local_6b98 [32];
  undefined1 local_6b78 [32];
  undefined1 local_6b58 [32];
  undefined1 local_6b38 [32];
  undefined1 local_6b18 [32];
  undefined1 local_6af8 [32];
  undefined1 local_6ad8 [32];
  undefined1 local_6ab8 [32];
  undefined1 local_6a98 [32];
  undefined1 local_6a78 [32];
  undefined1 local_6a58 [32];
  undefined1 local_6a38 [32];
  undefined1 local_6a18 [32];
  undefined1 local_69f8 [32];
  undefined1 local_69d8 [32];
  undefined1 local_69b8 [32];
  undefined1 local_6998 [32];
  undefined1 local_6978 [32];
  undefined1 local_6958 [32];
  undefined1 local_6938 [32];
  undefined1 local_6918 [32];
  undefined1 local_68f8 [32];
  undefined1 local_68d8 [32];
  undefined1 local_68b8 [32];
  undefined1 local_6898 [32];
  undefined1 local_6878 [32];
  undefined1 local_6858 [32];
  undefined1 local_6838 [32];
  undefined1 local_6818 [32];
  undefined1 local_67f8 [32];
  undefined1 local_67d8 [32];
  undefined1 local_67b8 [32];
  undefined1 local_6798 [32];
  undefined1 local_6778 [32];
  undefined1 local_6758 [32];
  undefined1 local_6738 [32];
  undefined1 local_6718 [32];
  undefined1 local_66f8 [32];
  undefined1 local_66d8 [32];
  undefined1 local_66b8 [32];
  undefined1 local_6698 [32];
  undefined1 local_6678 [32];
  undefined1 local_6658 [32];
  undefined1 local_6638 [32];
  undefined1 local_6618 [32];
  undefined1 local_65f8 [32];
  undefined1 local_65d8 [32];
  undefined1 local_65b8 [32];
  undefined1 local_6598 [32];
  undefined1 local_6578 [32];
  undefined1 local_6558 [32];
  undefined1 local_6538 [32];
  undefined1 local_6518 [32];
  undefined1 local_64f8 [32];
  undefined1 local_64d8 [32];
  undefined1 local_64b8 [32];
  undefined1 local_6498 [32];
  undefined1 local_6478 [32];
  undefined1 local_6458 [32];
  undefined1 local_6438 [32];
  undefined1 local_6418 [32];
  undefined1 local_63f8 [32];
  undefined1 local_63d8 [32];
  undefined1 local_63b8 [32];
  undefined1 local_6398 [32];
  undefined1 local_6378 [32];
  undefined1 local_6358 [32];
  undefined1 local_6338 [32];
  undefined1 local_6318 [32];
  undefined1 local_62f8 [32];
  undefined1 local_62d8 [32];
  undefined1 local_62b8 [32];
  undefined1 local_6298 [32];
  undefined1 local_6278 [32];
  undefined1 local_6258 [32];
  undefined1 local_6238 [32];
  undefined1 local_6218 [32];
  undefined1 local_61f8 [32];
  undefined1 local_61d8 [32];
  undefined1 local_61b8 [32];
  undefined1 local_6198 [32];
  undefined1 local_6178 [32];
  undefined1 local_6158 [32];
  undefined1 local_6138 [32];
  undefined1 local_6118 [32];
  undefined1 local_60f8 [32];
  undefined1 local_60d8 [32];
  undefined1 local_60b8 [32];
  undefined1 local_6098 [32];
  undefined1 local_6078 [32];
  undefined1 local_6058 [32];
  undefined1 local_6038 [32];
  undefined1 local_6018 [32];
  undefined1 local_5ff8 [32];
  undefined1 local_5fd8 [32];
  undefined1 local_5fb8 [32];
  undefined1 local_5f98 [32];
  undefined1 local_5f78 [32];
  undefined1 local_5f58 [32];
  undefined1 local_5f38 [32];
  undefined1 local_5f18 [32];
  undefined1 local_5ef8 [32];
  undefined1 local_5ed8 [32];
  undefined1 local_5eb8 [32];
  undefined1 local_5e98 [32];
  undefined1 local_5e78 [32];
  undefined1 local_5e58 [32];
  undefined1 local_5e38 [32];
  undefined1 local_5e18 [32];
  undefined1 local_5df8 [32];
  undefined1 local_5dd8 [32];
  undefined1 local_5db8 [32];
  undefined1 local_5d98 [32];
  undefined1 local_5d78 [32];
  undefined1 local_5d58 [32];
  undefined1 local_5d38 [32];
  undefined1 local_5d18 [32];
  undefined1 local_5cf8 [32];
  undefined1 local_5cd8 [32];
  undefined1 local_5cb8 [32];
  undefined1 local_5c98 [32];
  undefined1 local_5c78 [32];
  undefined1 local_5c58 [32];
  undefined1 local_5c38 [32];
  undefined1 local_5c18 [32];
  undefined1 local_5bf8 [32];
  undefined1 local_5bd8 [32];
  undefined1 local_5bb8 [32];
  undefined1 local_5b98 [32];
  undefined1 local_5b78 [32];
  undefined1 local_5b58 [32];
  undefined1 local_5b38 [32];
  undefined1 local_5b18 [32];
  undefined1 local_5af8 [32];
  undefined1 local_5ad8 [32];
  undefined1 local_5ab8 [32];
  undefined1 local_5a98 [32];
  undefined1 local_5a78 [32];
  undefined1 local_5a58 [32];
  undefined1 local_5a38 [32];
  undefined1 local_5a18 [32];
  undefined1 local_59f8 [32];
  undefined1 local_59d8 [32];
  undefined1 local_59b8 [32];
  undefined1 local_5998 [32];
  undefined1 local_5978 [32];
  undefined1 local_5958 [32];
  undefined1 local_5938 [32];
  undefined1 local_5918 [32];
  undefined1 local_58f8 [32];
  undefined1 local_58d8 [32];
  undefined1 local_58b8 [32];
  undefined1 local_5898 [32];
  undefined1 local_5878 [32];
  undefined1 local_5858 [32];
  undefined1 local_5838 [32];
  undefined1 local_5818 [32];
  undefined1 local_57f8 [32];
  undefined1 local_57d8 [32];
  undefined1 local_57b8 [32];
  undefined1 local_5798 [32];
  undefined1 local_5778 [32];
  undefined1 local_5758 [32];
  undefined1 local_5738 [32];
  undefined1 local_5718 [32];
  undefined1 local_56f8 [32];
  undefined1 local_56d8 [32];
  undefined1 local_56b8 [32];
  undefined1 local_5698 [32];
  undefined1 local_5678 [32];
  undefined1 local_5658 [32];
  undefined1 local_5638 [32];
  undefined1 local_5618 [32];
  undefined1 local_55f8 [32];
  undefined1 local_55d8 [32];
  undefined1 local_55b8 [32];
  undefined1 local_5598 [32];
  undefined1 local_5578 [32];
  undefined1 local_5558 [32];
  undefined1 local_5538 [32];
  undefined1 local_5518 [32];
  undefined1 local_54f8 [32];
  undefined1 local_54d8 [32];
  undefined1 local_54b8 [32];
  undefined1 local_5498 [32];
  undefined1 local_5478 [32];
  undefined1 local_5458 [32];
  undefined1 local_5438 [32];
  undefined1 local_5418 [32];
  undefined1 local_53f8 [32];
  undefined1 local_53d8 [32];
  undefined1 local_53b8 [32];
  undefined1 local_5398 [32];
  undefined1 local_5378 [32];
  undefined1 local_5358 [32];
  undefined1 local_5338 [32];
  undefined1 local_5318 [32];
  undefined1 local_52f8 [32];
  undefined1 local_52d8 [32];
  undefined1 local_52b8 [32];
  undefined1 local_5298 [32];
  undefined1 local_5278 [32];
  undefined1 local_5258 [32];
  undefined1 local_5238 [32];
  undefined1 local_5218 [32];
  undefined1 local_51f8 [32];
  undefined1 local_51d8 [32];
  undefined1 local_51b8 [32];
  undefined1 local_5198 [32];
  undefined1 local_5178 [32];
  undefined1 local_5158 [32];
  undefined1 local_5138 [32];
  undefined1 local_5118 [32];
  undefined1 local_50f8 [32];
  undefined1 local_50d8 [32];
  undefined1 local_50b8 [32];
  undefined1 local_5098 [32];
  undefined1 local_5078 [32];
  undefined1 local_5058 [32];
  undefined1 local_5038 [32];
  undefined1 local_5018 [32];
  undefined1 local_4ff8 [32];
  undefined1 local_4fd8 [32];
  undefined1 local_4fb8 [32];
  undefined1 local_4f98 [32];
  undefined1 local_4f78 [32];
  undefined1 local_4f58 [32];
  undefined1 local_4f38 [32];
  undefined1 local_4f18 [32];
  undefined1 local_4ef8 [32];
  undefined1 local_4ed8 [32];
  undefined1 local_4eb8 [32];
  undefined1 local_4e98 [32];
  undefined1 local_4e78 [32];
  undefined1 local_4e58 [32];
  undefined1 local_4e38 [32];
  undefined1 local_4e18 [32];
  undefined1 local_4df8 [32];
  undefined1 local_4dd8 [32];
  undefined1 local_4db8 [32];
  undefined1 local_4d98 [32];
  undefined1 local_4d78 [32];
  undefined1 local_4d58 [32];
  undefined1 local_4d38 [32];
  undefined1 local_4d18 [32];
  undefined1 local_4cf8 [32];
  undefined1 local_4cd8 [32];
  undefined1 local_4cb8 [32];
  undefined1 local_4c98 [32];
  undefined1 local_4c78 [32];
  undefined1 local_4c58 [32];
  undefined1 local_4c38 [32];
  undefined1 local_4c18 [32];
  undefined1 local_4bf8 [32];
  undefined1 local_4bd8 [32];
  undefined1 local_4bb8 [32];
  undefined1 local_4b98 [32];
  undefined1 local_4b78 [32];
  undefined1 local_4b58 [32];
  undefined1 local_4b38 [32];
  undefined1 local_4b18 [32];
  undefined1 local_4af8 [32];
  undefined1 local_4ad8 [32];
  undefined1 local_4ab8 [32];
  undefined1 local_4a98 [32];
  undefined1 local_4a78 [32];
  undefined1 local_4a58 [32];
  undefined1 local_4a38 [32];
  undefined1 local_4a18 [32];
  undefined1 local_49f8 [32];
  undefined1 local_49d8 [32];
  undefined1 local_49b8 [32];
  undefined1 local_4998 [32];
  undefined1 local_4978 [32];
  undefined1 local_4958 [32];
  undefined1 local_4938 [32];
  undefined1 local_4918 [32];
  undefined1 local_48f8 [32];
  undefined1 local_48d8 [32];
  undefined1 local_48b8 [32];
  undefined1 local_4898 [32];
  undefined1 local_4878 [32];
  undefined1 local_4858 [32];
  undefined1 local_4838 [32];
  undefined1 local_4818 [32];
  undefined1 local_47f8 [32];
  undefined1 local_47d8 [32];
  undefined1 local_47b8 [32];
  undefined1 local_4798 [32];
  undefined1 local_4778 [32];
  undefined1 local_4758 [32];
  undefined1 local_4738 [32];
  undefined1 local_4718 [32];
  undefined1 local_46f8 [32];
  undefined1 local_46d8 [32];
  undefined1 local_46b8 [32];
  undefined1 local_4698 [32];
  undefined1 local_4678 [32];
  undefined1 local_4658 [32];
  undefined1 local_4638 [32];
  undefined1 local_4618 [32];
  undefined1 local_45f8 [32];
  undefined1 local_45d8 [32];
  undefined1 local_45b8 [32];
  undefined1 local_4598 [32];
  undefined1 local_4578 [32];
  undefined1 local_4558 [32];
  undefined1 local_4538 [32];
  undefined1 local_4518 [32];
  undefined1 local_44f8 [32];
  undefined1 local_44d8 [32];
  undefined1 local_44b8 [32];
  undefined1 local_4498 [32];
  undefined1 local_4478 [32];
  undefined1 local_4458 [32];
  undefined1 local_4438 [32];
  undefined1 local_4418 [32];
  undefined1 local_43f8 [32];
  undefined1 local_43d8 [32];
  undefined1 local_43b8 [32];
  undefined1 local_4398 [32];
  undefined1 local_4378 [32];
  undefined1 local_4358 [32];
  undefined1 local_4338 [32];
  undefined1 local_4318 [32];
  undefined1 local_42f8 [32];
  undefined1 local_42d8 [32];
  undefined1 local_42b8 [32];
  undefined1 local_4298 [32];
  undefined1 local_4278 [32];
  undefined1 local_4258 [32];
  undefined1 local_4238 [32];
  undefined1 local_4218 [32];
  undefined1 local_41f8 [32];
  undefined1 local_41d8 [32];
  undefined1 local_41b8 [32];
  undefined1 local_4198 [32];
  undefined1 local_4178 [32];
  undefined1 local_4158 [32];
  undefined1 local_4138 [32];
  undefined1 local_4118 [32];
  undefined1 local_40f8 [32];
  undefined1 local_40d8 [32];
  undefined1 local_40b8 [32];
  undefined1 local_4098 [32];
  undefined1 local_4078 [32];
  undefined1 local_4058 [32];
  undefined1 local_4038 [32];
  undefined1 local_4018 [32];
  undefined1 local_3ff8 [32];
  undefined1 local_3fd8 [32];
  undefined1 local_3fb8 [32];
  undefined1 local_3f98 [32];
  undefined1 local_3f78 [32];
  undefined1 local_3f58 [32];
  undefined1 local_3f38 [32];
  undefined1 local_3f18 [32];
  undefined1 local_3ef8 [32];
  undefined1 local_3ed8 [32];
  undefined1 local_3eb8 [32];
  undefined1 local_3e98 [32];
  undefined1 local_3e78 [32];
  undefined1 local_3e58 [32];
  undefined1 local_3e38 [32];
  undefined1 local_3e18 [32];
  undefined1 local_3df8 [32];
  undefined1 local_3dd8 [32];
  undefined1 local_3db8 [32];
  undefined1 local_3d98 [32];
  undefined1 local_3d78 [32];
  undefined1 local_3d58 [32];
  undefined1 local_3d38 [32];
  undefined1 local_3d18 [32];
  undefined1 local_3cf8 [32];
  undefined1 local_3cd8 [32];
  undefined1 local_3cb8 [32];
  undefined1 local_3c98 [32];
  undefined1 local_3c78 [32];
  undefined1 local_3c58 [32];
  undefined1 local_3c38 [32];
  undefined1 local_3c18 [32];
  undefined1 local_3bf8 [32];
  undefined1 local_3bd8 [32];
  undefined1 local_3bb8 [32];
  undefined1 local_3b98 [32];
  undefined1 local_3b78 [32];
  undefined1 local_3b58 [32];
  undefined1 local_3b38 [32];
  undefined1 local_3b18 [32];
  undefined1 local_3af8 [32];
  undefined1 local_3ad8 [32];
  undefined1 local_3ab8 [32];
  undefined1 local_3a98 [32];
  undefined1 local_3a78 [32];
  undefined1 local_3a58 [32];
  undefined1 local_3a38 [32];
  undefined1 local_3a18 [32];
  undefined1 local_39f8 [32];
  undefined1 local_39d8 [32];
  undefined1 local_39b8 [32];
  undefined1 local_3998 [32];
  undefined1 local_3978 [32];
  undefined1 local_3958 [32];
  undefined1 local_3938 [32];
  undefined1 local_3918 [32];
  undefined1 local_38f8 [32];
  undefined1 local_38d8 [32];
  undefined1 local_38b8 [32];
  undefined1 local_3898 [32];
  undefined1 local_3878 [32];
  undefined1 local_3858 [32];
  undefined1 local_3838 [32];
  undefined1 local_3818 [32];
  undefined1 local_37f8 [32];
  undefined1 local_37d8 [32];
  undefined1 local_37b8 [32];
  undefined1 local_3798 [32];
  undefined1 local_3778 [32];
  undefined1 local_3758 [32];
  undefined1 local_3738 [32];
  undefined1 local_3718 [32];
  undefined1 local_36f8 [32];
  undefined1 local_36d8 [32];
  undefined1 local_36b8 [32];
  undefined1 local_3698 [32];
  undefined1 local_3678 [32];
  undefined1 local_3658 [32];
  undefined1 local_3638 [32];
  undefined1 local_3618 [32];
  undefined1 local_35f8 [32];
  undefined1 local_35d8 [32];
  undefined1 local_35b8 [32];
  undefined1 local_3598 [32];
  undefined1 local_3578 [32];
  undefined1 local_3558 [32];
  undefined1 local_3538 [32];
  undefined1 local_3518 [32];
  undefined1 local_34f8 [32];
  undefined1 local_34d8 [32];
  undefined1 local_34b8 [32];
  undefined1 local_3498 [32];
  undefined1 local_3478 [32];
  undefined1 local_3458 [32];
  undefined1 local_3438 [32];
  undefined1 local_3418 [32];
  undefined1 local_33f8 [32];
  undefined1 local_33d8 [32];
  undefined1 local_33b8 [32];
  undefined1 local_3398 [32];
  undefined1 local_3378 [32];
  undefined1 local_3358 [32];
  undefined1 local_3338 [32];
  undefined1 local_3318 [32];
  undefined1 local_32f8 [32];
  undefined1 local_32d8 [32];
  undefined1 local_32b8 [32];
  undefined1 local_3298 [32];
  undefined1 local_3278 [32];
  undefined1 local_3258 [32];
  undefined1 local_3238 [32];
  undefined1 local_3218 [32];
  undefined1 local_31f8 [32];
  undefined1 local_31d8 [32];
  undefined1 local_31b8 [32];
  undefined1 local_3198 [32];
  undefined1 local_3178 [32];
  undefined1 local_3158 [32];
  undefined1 local_3138 [32];
  undefined1 local_3118 [32];
  undefined1 local_30f8 [32];
  undefined1 local_30d8 [32];
  undefined1 local_30b8 [32];
  undefined1 local_3098 [32];
  undefined1 local_3078 [32];
  undefined1 local_3058 [32];
  undefined1 local_3038 [32];
  undefined1 local_3018 [32];
  undefined1 local_2ff8 [32];
  undefined1 local_2fd8 [32];
  undefined1 local_2fb8 [32];
  undefined1 local_2f98 [32];
  undefined1 local_2f78 [32];
  undefined1 local_2f58 [32];
  undefined1 local_2f38 [32];
  undefined1 local_2f18 [32];
  undefined1 local_2ef8 [32];
  undefined1 local_2ed8 [32];
  undefined1 local_2eb8 [32];
  undefined1 local_2e98 [32];
  undefined1 local_2e78 [32];
  undefined1 local_2e58 [32];
  undefined1 local_2e38 [32];
  undefined1 local_2e18 [32];
  undefined1 local_2df8 [32];
  undefined1 local_2dd8 [32];
  undefined1 local_2db8 [32];
  undefined1 local_2d98 [32];
  undefined1 local_2d78 [32];
  undefined1 local_2d58 [32];
  undefined1 local_2d38 [32];
  undefined1 local_2d18 [32];
  undefined1 local_2cf8 [32];
  undefined1 local_2cd8 [32];
  undefined1 local_2cb8 [32];
  undefined1 local_2c98 [32];
  undefined1 local_2c78 [32];
  undefined1 local_2c58 [32];
  undefined1 local_2c38 [32];
  undefined1 local_2c18 [32];
  undefined1 local_2bf8 [32];
  undefined1 local_2bd8 [32];
  undefined1 local_2bb8 [32];
  undefined1 local_2b98 [32];
  undefined1 local_2b78 [32];
  undefined1 local_2b58 [32];
  undefined1 local_2b38 [32];
  undefined1 local_2b18 [32];
  undefined1 local_2af8 [32];
  undefined1 local_2ad8 [32];
  undefined1 local_2ab8 [32];
  undefined1 local_2a98 [32];
  undefined1 local_2a78 [32];
  undefined1 local_2a58 [32];
  undefined1 local_2a38 [32];
  undefined1 local_2a18 [32];
  undefined1 local_29f8 [32];
  undefined1 local_29d8 [32];
  undefined1 local_29b8 [32];
  undefined1 local_2998 [32];
  undefined1 local_2978 [32];
  undefined1 local_2958 [32];
  undefined1 local_2938 [32];
  undefined1 local_2918 [32];
  undefined1 local_28f8 [32];
  undefined1 local_28d8 [32];
  undefined1 local_28b8 [32];
  undefined1 local_2898 [32];
  undefined1 local_2878 [32];
  undefined1 local_2858 [32];
  undefined1 local_2838 [32];
  undefined1 local_2818 [32];
  undefined1 local_27f8 [32];
  undefined1 local_27d8 [32];
  undefined1 local_27b8 [32];
  undefined1 local_2798 [32];
  undefined1 local_2778 [32];
  undefined1 local_2758 [32];
  undefined1 local_2738 [32];
  undefined1 local_2718 [32];
  undefined1 local_26f8 [32];
  undefined1 local_26d8 [32];
  undefined1 local_26b8 [32];
  undefined1 local_2698 [32];
  undefined1 local_2678 [32];
  undefined1 local_2658 [32];
  undefined1 local_2638 [32];
  undefined1 local_2618 [32];
  undefined1 local_25f8 [32];
  undefined1 local_25d8 [32];
  undefined1 local_25b8 [32];
  undefined1 local_2598 [32];
  undefined1 local_2578 [32];
  undefined1 local_2558 [32];
  undefined1 local_2538 [32];
  undefined1 local_2518 [32];
  undefined1 local_24f8 [32];
  undefined1 local_24d8 [32];
  undefined1 local_24b8 [32];
  undefined1 local_2498 [32];
  undefined1 local_2478 [32];
  undefined1 local_2458 [32];
  undefined1 local_2438 [32];
  undefined1 local_2418 [32];
  undefined1 local_23f8 [32];
  undefined1 local_23d8 [32];
  undefined1 local_23b8 [32];
  undefined1 local_2398 [32];
  undefined1 local_2378 [32];
  undefined1 local_2358 [32];
  undefined1 local_2338 [32];
  undefined1 local_2318 [32];
  undefined1 local_22f8 [32];
  undefined1 local_22d8 [32];
  undefined1 local_22b8 [32];
  undefined1 local_2298 [32];
  undefined1 local_2278 [32];
  undefined1 local_2258 [32];
  undefined1 local_2238 [32];
  undefined1 local_2218 [32];
  undefined1 local_21f8 [32];
  undefined1 local_21d8 [32];
  undefined1 local_21b8 [32];
  undefined1 local_2198 [32];
  undefined1 local_2178 [32];
  undefined1 local_2158 [32];
  undefined1 local_2138 [32];
  undefined1 local_2118 [32];
  undefined1 local_20f8 [32];
  undefined1 local_20d8 [32];
  undefined1 local_20b8 [32];
  undefined1 local_2098 [32];
  undefined1 local_2078 [32];
  undefined1 local_2058 [32];
  undefined1 local_2038 [32];
  undefined1 local_2018 [32];
  undefined1 local_1ff8 [32];
  undefined1 local_1fd8 [32];
  undefined1 local_1fb8 [32];
  undefined1 local_1f98 [32];
  undefined1 local_1f78 [32];
  undefined1 local_1f58 [32];
  undefined1 local_1f38 [32];
  undefined1 local_1f18 [32];
  undefined1 local_1ef8 [32];
  undefined1 local_1ed8 [32];
  undefined1 local_1eb8 [32];
  undefined1 local_1e98 [32];
  undefined1 local_1e78 [32];
  undefined1 local_1e58 [32];
  undefined1 local_1e38 [32];
  undefined1 local_1e18 [32];
  undefined1 local_1df8 [32];
  undefined1 local_1dd8 [32];
  undefined1 local_1db8 [32];
  undefined1 local_1d98 [32];
  undefined1 local_1d78 [32];
  undefined1 local_1d58 [32];
  undefined1 local_1d38 [32];
  undefined1 local_1d18 [32];
  undefined1 local_1cf8 [32];
  undefined1 local_1cd8 [32];
  undefined1 local_1cb8 [32];
  undefined1 local_1c98 [32];
  undefined1 local_1c78 [32];
  undefined1 local_1c58 [32];
  undefined1 local_1c38 [32];
  undefined1 local_1c18 [32];
  undefined1 local_1bf8 [32];
  undefined1 local_1bd8 [32];
  undefined1 local_1bb8 [32];
  undefined1 local_1b98 [32];
  undefined1 local_1b78 [32];
  undefined1 local_1b58 [32];
  undefined1 local_1b38 [32];
  undefined1 local_1b18 [32];
  undefined1 local_1af8 [32];
  undefined1 local_1ad8 [32];
  undefined1 local_1ab8 [32];
  undefined1 local_1a98 [32];
  undefined1 local_1a78 [32];
  undefined1 local_1a58 [32];
  undefined1 local_1a38 [32];
  undefined1 local_1a18 [32];
  undefined1 local_19f8 [32];
  undefined1 local_19d8 [32];
  undefined1 local_19b8 [32];
  undefined1 local_1998 [32];
  undefined1 local_1978 [32];
  undefined1 local_1958 [32];
  undefined1 local_1938 [32];
  undefined1 local_1918 [32];
  undefined1 local_18f8 [32];
  undefined1 local_18d8 [32];
  undefined1 local_18b8 [32];
  undefined1 local_1898 [32];
  undefined1 local_1878 [32];
  undefined1 local_1858 [32];
  undefined1 local_1838 [32];
  undefined1 local_1818 [32];
  undefined1 local_17f8 [32];
  undefined1 local_17d8 [32];
  undefined1 local_17b8 [32];
  undefined1 local_1798 [32];
  undefined1 local_1778 [32];
  undefined1 local_1758 [32];
  undefined1 local_1738 [32];
  undefined1 local_1718 [32];
  undefined1 local_16f8 [32];
  undefined1 local_16d8 [32];
  undefined1 local_16b8 [32];
  undefined1 local_1698 [32];
  undefined1 local_1678 [32];
  undefined1 local_1658 [32];
  undefined1 local_1638 [32];
  undefined1 local_1618 [32];
  undefined1 local_15f8 [32];
  undefined1 local_15d8 [32];
  undefined1 local_15b8 [32];
  undefined1 local_1598 [32];
  undefined1 local_1578 [32];
  undefined1 local_1558 [32];
  undefined1 local_1538 [32];
  undefined1 local_1518 [32];
  undefined1 local_14f8 [32];
  undefined1 local_14d8 [32];
  undefined1 local_14b8 [32];
  undefined1 local_1498 [32];
  undefined1 local_1478 [32];
  undefined1 local_1458 [32];
  undefined1 local_1438 [32];
  undefined1 local_1418 [32];
  undefined1 local_13f8 [32];
  undefined1 local_13d8 [32];
  undefined1 local_13b8 [32];
  undefined1 local_1398 [32];
  undefined1 local_1378 [32];
  undefined1 local_1358 [32];
  undefined1 local_1338 [32];
  undefined1 local_1318 [32];
  undefined1 local_12f8 [32];
  undefined1 local_12d8 [32];
  undefined1 local_12b8 [32];
  undefined1 local_1298 [32];
  undefined1 local_1278 [32];
  undefined1 local_1258 [32];
  undefined1 local_1238 [32];
  undefined1 local_1218 [32];
  undefined1 local_11f8 [32];
  undefined1 local_11d8 [32];
  undefined1 local_11b8 [32];
  undefined1 local_1198 [32];
  undefined1 local_1178 [32];
  undefined1 local_1158 [32];
  undefined1 local_1138 [32];
  undefined1 local_1118 [32];
  undefined1 local_10f8 [32];
  undefined1 local_10d8 [32];
  undefined1 local_10b8 [32];
  undefined1 local_1098 [32];
  undefined1 local_1078 [32];
  undefined1 local_1058 [32];
  undefined1 local_1038 [32];
  undefined1 local_1018 [32];
  undefined1 local_ff8 [32];
  undefined1 local_fd8 [32];
  undefined1 local_fb8 [32];
  undefined1 local_f98 [32];
  undefined1 local_f78 [32];
  undefined1 local_f58 [32];
  undefined1 local_f38 [32];
  undefined1 local_f18 [32];
  undefined1 local_ef8 [32];
  undefined1 local_ed8 [32];
  undefined1 local_eb8 [32];
  undefined1 local_e98 [32];
  undefined1 local_e78 [32];
  undefined1 local_e58 [32];
  undefined1 local_e38 [32];
  undefined1 local_e18 [32];
  undefined1 local_df8 [32];
  undefined1 local_dd8 [32];
  undefined1 local_db8 [32];
  undefined1 local_d98 [32];
  undefined1 local_d78 [32];
  undefined1 local_d58 [32];
  undefined1 local_d38 [32];
  undefined1 local_d18 [32];
  undefined1 local_cf8 [32];
  undefined1 local_cd8 [32];
  undefined1 local_cb8 [32];
  undefined1 local_c98 [32];
  undefined1 local_c78 [32];
  undefined1 local_c58 [32];
  undefined1 local_c38 [32];
  undefined1 local_c18 [32];
  undefined1 local_bf8 [32];
  undefined1 local_bd8 [32];
  undefined1 local_bb8 [32];
  undefined1 local_b98 [32];
  undefined1 local_b78 [32];
  undefined1 local_b58 [32];
  undefined1 local_b38 [32];
  undefined1 local_b18 [32];
  undefined1 local_af8 [32];
  undefined1 local_ad8 [32];
  undefined1 local_ab8 [32];
  undefined1 local_a98 [32];
  undefined1 local_a78 [32];
  undefined1 local_a58 [32];
  undefined1 local_a38 [32];
  undefined1 local_a18 [32];
  undefined1 local_9f8 [32];
  undefined1 local_9d8 [32];
  undefined1 local_9b8 [32];
  undefined1 local_998 [32];
  undefined1 local_978 [32];
  undefined1 local_958 [32];
  undefined1 local_938 [32];
  undefined1 local_918 [32];
  undefined1 local_8f8 [32];
  undefined1 local_8d8 [32];
  undefined1 local_8b8 [32];
  undefined1 local_898 [32];
  undefined1 local_878 [32];
  undefined1 local_858 [32];
  undefined1 local_838 [32];
  undefined1 local_818 [32];
  undefined1 local_7f8 [32];
  undefined1 local_7d8 [32];
  undefined1 local_7b8 [32];
  undefined1 local_798 [32];
  undefined1 local_778 [32];
  undefined1 local_758 [32];
  undefined1 local_738 [32];
  undefined1 local_718 [32];
  undefined1 local_6f8 [32];
  undefined1 local_6d8 [32];
  undefined1 local_6b8 [32];
  undefined1 local_698 [32];
  undefined1 local_678 [32];
  undefined1 local_658 [32];
  undefined1 local_638 [32];
  undefined1 local_618 [32];
  undefined1 local_5f8 [32];
  undefined1 local_5d8 [32];
  undefined1 local_5b8 [32];
  undefined1 local_598 [32];
  undefined1 local_578 [32];
  undefined1 local_558 [32];
  undefined1 local_538 [32];
  undefined1 local_518 [32];
  undefined1 local_4f8 [32];
  undefined1 local_4d8 [32];
  undefined1 local_4b8 [32];
  undefined1 local_498 [32];
  undefined1 local_478 [32];
  undefined1 local_458 [32];
  undefined1 local_438 [32];
  undefined1 local_418 [32];
  undefined1 local_3f8 [32];
  undefined1 local_3d8 [32];
  undefined1 local_3b8 [32];
  undefined1 local_398 [32];
  undefined1 local_378 [32];
  undefined1 local_358 [32];
  undefined1 local_338 [32];
  undefined1 local_318 [32];
  undefined1 local_2f8 [32];
  undefined1 local_2d8 [32];
  undefined1 local_2b8 [32];
  undefined1 local_298 [32];
  undefined1 local_278 [32];
  undefined1 local_258 [32];
  undefined1 local_238 [32];
  undefined1 local_218 [32];
  undefined1 local_1f8 [32];
  undefined1 local_1d8 [32];
  undefined1 local_1b8 [32];
  undefined1 local_198 [32];
  undefined1 local_178 [32];
  undefined1 local_158 [32];
  undefined1 local_138 [32];
  undefined1 local_118 [32];
  ulonglong local_f8;
  undefined8 local_48;
  
  local_48 = 0x1404eb1af;
  local_f8 = DAT_140759980 ^ (ulonglong)auStack_81a8;
  local_8160 = param_5;
  if (*(int *)(param_3 + 0x20) == 0xe) {
    return 0;
  }
  local_8168 = param_4;
  uVar9 = FUN_1401c2180(local_8018);
  FUN_14001b050(param_2,uVar9);
  thunk_FUN_14001b7b0(local_8018);
  cVar7 = FUN_14001b000(param_3);
  if (cVar7 == '\0') {
    uVar9 = FUN_1402555c0(local_7fb8,param_3);
    uVar9 = FUN_140018c40(local_7fd8,&DAT_140673584,uVar9);
    uVar9 = FUN_140018d20(local_7ff8,uVar9,&DAT_140673570);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_7ff8);
    thunk_FUN_14001b7b0(local_7fd8);
    thunk_FUN_14001b7b0(local_7fb8);
  }
  else {
    uVar9 = FUN_14050cf00(param_1,local_7f38,0);
    uVar9 = FUN_1402555c0(local_7f58,uVar9);
    uVar9 = FUN_140018c40(local_7f78,&DAT_140673584,uVar9);
    uVar9 = FUN_140018d20(local_7f98,uVar9,&DAT_140673570);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_7f98);
    thunk_FUN_14001b7b0(local_7f78);
    thunk_FUN_14001b7b0(local_7f58);
    thunk_FUN_14001b890(local_7f38);
  }
  FUN_140018f60(param_2,"\tParentBody     \"");
  if (*(int *)(param_3 + 0x1d08) == -1) {
    uVar9 = FUN_14050cf00(param_1,local_7ef8,0);
    uVar9 = FUN_1402555c0(local_7f18,uVar9);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_7f18);
    puVar14 = local_7ef8;
  }
  else {
    cVar7 = FUN_14001b000((longlong)*(int *)(param_3 + 0x1d08) * 0x37a0 +
                          *(longlong *)(param_1 + 0xe0));
    if (cVar7 == '\0') {
      uVar9 = FUN_140435430(local_7eb8,
                            (longlong)*(int *)(param_3 + 0x1d08) * 0x37a0 +
                            *(longlong *)(param_1 + 0xe0),0x2f);
      uVar9 = FUN_1402555c0(local_7ed8,uVar9);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_7ed8);
      puVar14 = local_7eb8;
    }
    else {
      uVar9 = FUN_14050cf00(param_1,local_7e78,0);
      uVar9 = FUN_1402555c0(local_7e98,uVar9);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_7e98);
      puVar14 = local_7e78;
    }
  }
  thunk_FUN_14001b890(puVar14);
  FUN_140018f60(param_2,&DAT_14067347c);
  if (*(int *)(param_3 + 0x20) == 3) {
    uVar9 = FUN_1401dc7c0((float *)(param_3 + 0x15fc),local_7df8,0);
    uVar9 = FUN_1402555c0(local_7e18,uVar9);
    uVar9 = FUN_140018c40(local_7e38,"\tClass          \"",uVar9);
    uVar9 = FUN_140018d20(local_7e58,uVar9,&DAT_14067347c);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_7e58);
    thunk_FUN_14001b7b0(local_7e38);
    thunk_FUN_14001b7b0(local_7e18);
    thunk_FUN_14001b890(local_7df8);
    uVar9 = FUN_140435ab0(local_7d98,(double)*(float *)(param_3 + 0x15fc));
    uVar9 = FUN_140018c40(local_7db8,"\tLuminosity      ",uVar9);
    uVar9 = FUN_140018d20(local_7dd8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_7dd8);
    thunk_FUN_14001b7b0(local_7db8);
    thunk_FUN_14001b7b0(local_7d98);
    uVar9 = FUN_140435ab0(local_7d38,(double)*(float *)(param_3 + 0x1600));
    uVar9 = FUN_140018c40(local_7d58,"\tLumBol          ",uVar9);
    uVar9 = FUN_140018d20(local_7d78,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_7d78);
    thunk_FUN_14001b7b0(local_7d58);
    thunk_FUN_14001b7b0(local_7d38);
    uVar9 = FUN_140435ab0(local_7cd8,(double)(*(float *)(param_3 + 0x11f8) * 3.0034894e-06));
    uVar9 = FUN_140018c40(local_7cf8,"\tMassSol         ",uVar9);
    uVar9 = FUN_140018d20(local_7d18,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_7d18);
    thunk_FUN_14001b7b0(local_7cf8);
    thunk_FUN_14001b7b0(local_7cd8);
    uVar9 = FUN_140435ab0(local_7c78,(double)(*(float *)(param_3 + 0x1110) / 695700.0));
    uVar9 = FUN_140018c40(local_7c98,"\tRadSol          ",uVar9);
    uVar9 = FUN_140018d20(local_7cb8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_7cb8);
    thunk_FUN_14001b7b0(local_7c98);
    thunk_FUN_14001b7b0(local_7c78);
    uVar9 = FUN_140435ab0(local_7c18,(double)*(float *)(param_3 + 0x1248));
    uVar9 = FUN_140018c40(local_7c38,"\tTeff            ",uVar9);
    uVar9 = FUN_140018d20(local_7c58,uVar9,&DAT_1406943f4);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_7c58);
    thunk_FUN_14001b7b0(local_7c38);
    thunk_FUN_14001b7b0(local_7c18);
    if (*(float *)(param_1 + 0xa0) != -1e+38) {
      uVar9 = FUN_140436270(local_7bb8,*(undefined4 *)(param_3 + 0x1618));
      uVar9 = FUN_140018c40(local_7bd8,"\tAge             ",uVar9);
      uVar9 = FUN_140018d20(local_7bf8,uVar9,&DAT_1406943f4);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_7bf8);
      thunk_FUN_14001b7b0(local_7bd8);
      thunk_FUN_14001b7b0(local_7bb8);
    }
  }
  else {
    if (*(int *)(param_3 + 0x3c) != 10) {
      uVar9 = FUN_1401c3f20(local_7b58);
      uVar9 = FUN_140018c40(local_7b78,"\tClass          \"",uVar9);
      uVar9 = FUN_140018d20(local_7b98,uVar9,&DAT_14067347c);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_7b98);
      thunk_FUN_14001b7b0(local_7b78);
      thunk_FUN_14001b7b0(local_7b58);
    }
    if (*(int *)(param_3 + 0x24) != 0x15) {
      uVar9 = FUN_1401c1aa0(local_7af8);
      uVar9 = FUN_140018c40(local_7b18,"\tAsterType      \"",uVar9);
      uVar9 = FUN_140018d20(local_7b38,uVar9,&DAT_14067347c);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_7b38);
      thunk_FUN_14001b7b0(local_7b18);
      thunk_FUN_14001b7b0(local_7af8);
    }
    uVar9 = FUN_140435ab0(local_7a98,(double)*(float *)(param_3 + 0x11f8));
    uVar9 = FUN_140018c40(local_7ab8,"\tMass            ",uVar9);
    uVar9 = FUN_140018d20(local_7ad8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_7ad8);
    thunk_FUN_14001b7b0(local_7ab8);
    thunk_FUN_14001b7b0(local_7a98);
    uVar9 = FUN_140435ab0(local_7a38,(double)*(float *)(param_3 + 0x1110));
    uVar9 = FUN_140018c40(local_7a58,"\tRadius          ",uVar9);
    uVar9 = FUN_140018d20(local_7a78,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_7a78);
    thunk_FUN_14001b7b0(local_7a58);
    thunk_FUN_14001b7b0(local_7a38);
  }
  if (*(float *)(param_3 + 0x1d70) != *(float *)(param_3 + 0x1110)) {
    uVar9 = FUN_140436270(local_79d8);
    uVar9 = FUN_140018c40(local_79f8,"\tRadiusInfo      ",uVar9);
    uVar9 = FUN_140018d20(local_7a18,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_7a18);
    thunk_FUN_14001b7b0(local_79f8);
    thunk_FUN_14001b7b0(local_79d8);
  }
  if (*(float *)(param_3 + 0x1210) != -1e+38) {
    uVar9 = FUN_140435ab0(local_7978,(double)*(float *)(param_3 + 0x1210));
    uVar9 = FUN_140018c40(local_7998,"\tInertiaMoment   ",uVar9);
    uVar9 = FUN_140018d20(local_79b8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_79b8);
    thunk_FUN_14001b7b0(local_7998);
    thunk_FUN_14001b7b0(local_7978);
  }
  cVar7 = FUN_14002f980(param_3 + 0x15fc);
  if (cVar7 != '\0') {
    cVar7 = FUN_14003be80(param_3 + 0x15fc);
    if (cVar7 == '\0') {
      if (*(float *)(param_3 + 0x122c) != -1e+38) {
        uVar9 = FUN_140436270(local_7858);
        uVar9 = FUN_140018c40(local_7878,"\tKerrSpin        ",uVar9);
        uVar9 = FUN_140018d20(local_7898,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_7898);
        thunk_FUN_14001b7b0(local_7878);
        thunk_FUN_14001b7b0(local_7858);
      }
      if (*(float *)(param_3 + 0x1230) != -1e+38) {
        uVar9 = FUN_140436270(local_77f8);
        uVar9 = FUN_140018c40(local_7818,"\tKerrCharge      ",uVar9);
        uVar9 = FUN_140018d20(local_7838,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_7838);
        thunk_FUN_14001b7b0(local_7818);
        puVar14 = local_77f8;
        goto LAB_1404ebd70;
      }
    }
    else {
      if (*(float *)(param_3 + 0x1230) != -1e+38) {
        uVar9 = FUN_140436270(local_7918,*(undefined4 *)(param_3 + 0x1238));
        uVar9 = FUN_140018c40(local_7938,"\tTunnelLength    ",uVar9);
        uVar9 = FUN_140018d20(local_7958,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_7958);
        thunk_FUN_14001b7b0(local_7938);
        thunk_FUN_14001b7b0(local_7918);
      }
      if (*(float *)(param_3 + 0x122c) != -1e+38) {
        uVar9 = FUN_140436270(local_78b8,*(undefined4 *)(param_3 + 0x1234));
        uVar9 = FUN_140018c40(local_78d8,"\tLensingWidth    ",uVar9);
        uVar9 = FUN_140018d20(local_78f8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_78f8);
        thunk_FUN_14001b7b0(local_78d8);
        puVar14 = local_78b8;
LAB_1404ebd70:
        thunk_FUN_14001b7b0(puVar14);
      }
    }
    fVar1 = *(float *)(param_3 + 0x1d4c);
    if (fVar1 != -1e+38) {
      if (fVar1 < 14959787.0) {
        uVar9 = FUN_140436270(local_7738);
        uVar9 = FUN_140018c40(local_7758,"\tDistortionRadiusKm ",uVar9);
        uVar9 = FUN_140018d20(local_7778,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_7778);
        thunk_FUN_14001b7b0(local_7758);
        puVar14 = local_7738;
      }
      else {
        uVar9 = FUN_140436270(local_7798,fVar1 / 1.4959787e+08);
        uVar9 = FUN_140018c40(local_77b8,"\tDistortionRadiusAU ",uVar9);
        uVar9 = FUN_140018d20(local_77d8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_77d8);
        thunk_FUN_14001b7b0(local_77b8);
        puVar14 = local_7798;
      }
      thunk_FUN_14001b7b0(puVar14);
    }
  }
  if (((*(float *)(param_3 + 0x1204) == 0.0) || (*(float *)(param_3 + 0x1200) != 0.0)) ||
     (*(float *)(param_3 + 0x1208) != 0.0)) {
    cVar7 = FUN_14003fa00(param_3 + 0x1200);
    if (cVar7 == '\0') {
      local_8180 = (double)*(float *)(param_3 + 0x1208);
      local_8188 = (double)*(float *)(param_3 + 0x1204);
      FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,
                    "\tOblateness     (%5.3f, %5.3f, %5.3f)\n",(double)*(float *)(param_3 + 0x1200))
      ;
      uVar9 = FUN_14001af50(local_76b8,*(longlong *)ThreadLocalStoragePointer + 0x200);
      FUN_140018f80(param_2,uVar9);
      puVar14 = local_76b8;
      goto LAB_1404ebfc4;
    }
  }
  else {
    uVar9 = FUN_140435ab0(local_76d8,(double)*(float *)(param_3 + 0x1204));
    uVar9 = FUN_140018c40(local_76f8,"\tOblateness      ",uVar9);
    uVar9 = FUN_140018d20(local_7718,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_7718);
    thunk_FUN_14001b7b0(local_76f8);
    puVar14 = local_76d8;
LAB_1404ebfc4:
    thunk_FUN_14001b7b0(puVar14);
  }
  if (*(float *)(param_3 + 0x120c) != *(float *)(param_3 + 0x1204)) {
    uVar9 = FUN_140436270(local_7658);
    uVar9 = FUN_140018c40(local_7678,"\tOblatenessInfo  ",uVar9);
    uVar9 = FUN_140018d20(local_7698,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_7698);
    thunk_FUN_14001b7b0(local_7678);
    thunk_FUN_14001b7b0(local_7658);
  }
  if ((((*(byte *)(param_3 + 0x165c) & 1) == 0) &&
      (dVar5 = *(double *)(param_3 + 0x164c), dVar5 != 0.0)) && (dVar5 != -9.999999680285692e+37)) {
    uVar9 = FUN_140435ab0(local_75f8,dVar5 * 24.0);
    uVar9 = FUN_140018c40(local_7618,"\tRotationPeriod  ",uVar9);
    uVar9 = FUN_140018d20(local_7638,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_7638);
    thunk_FUN_14001b7b0(local_7618);
    thunk_FUN_14001b7b0(local_75f8);
  }
  dVar5 = *(double *)(param_3 + 0x1644);
  if ((dVar5 != 0.0) && (dVar5 != -9.999999680285692e+37)) {
    uVar9 = FUN_140435ab0(local_7598,dVar5 * 57.29577951308232);
    uVar9 = FUN_140018c40(local_75b8,"\tRotationOffset  ",uVar9);
    uVar9 = FUN_140018d20(local_75d8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_75d8);
    thunk_FUN_14001b7b0(local_75b8);
    thunk_FUN_14001b7b0(local_7598);
  }
  cVar7 = FUN_140440770(param_3 + 0x1624,&DAT_140855480);
  if (cVar7 != '\0') {
    uVar9 = FUN_140440790(param_3 + 0x1624);
    uVar9 = FUN_140435ab0(local_7538,uVar9);
    uVar9 = FUN_140018c40(local_7558,"\tRotationEpoch   ",uVar9);
    uVar9 = FUN_140018d20(local_7578,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_7578);
    thunk_FUN_14001b7b0(local_7558);
    thunk_FUN_14001b7b0(local_7538);
  }
  uVar9 = FUN_140435ab0(local_74d8,*(double *)(param_3 + 0x1634) * 57.29577951308232);
  uVar9 = FUN_140018c40(local_74f8,"\tObliquity       ",uVar9);
  uVar9 = FUN_140018d20(local_7518,uVar9,&DAT_140673548);
  FUN_140018f80(param_2,uVar9);
  thunk_FUN_14001b7b0(local_7518);
  thunk_FUN_14001b7b0(local_74f8);
  thunk_FUN_14001b7b0(local_74d8);
  uVar9 = FUN_140435ab0(local_7478,*(double *)(param_3 + 0x163c) * 57.29577951308232);
  uVar9 = FUN_140018c40(local_7498,"\tEqAscendNode    ",uVar9);
  uVar9 = FUN_140018d20(local_74b8,uVar9,&DAT_140673548);
  FUN_140018f80(param_2,uVar9);
  thunk_FUN_14001b7b0(local_74b8);
  thunk_FUN_14001b7b0(local_7498);
  thunk_FUN_14001b7b0(local_7478);
  if (*(double *)(param_3 + 0x1654) != 0.0) {
    uVar9 = FUN_140435ab0(local_7418);
    uVar9 = FUN_140018c40(local_7438,"\tPrecession      ",uVar9);
    uVar9 = FUN_140018d20(local_7458,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_7458);
    thunk_FUN_14001b7b0(local_7438);
    thunk_FUN_14001b7b0(local_7418);
  }
  if ((*(byte *)(param_3 + 0x165c) & 1) != 0) {
    FUN_140018f60(param_2,"\tTidalLocked     true\n");
  }
  FUN_140018f60(param_2,&DAT_140673548);
  if (2 < *(int *)(param_3 + 0x20)) {
    if (*(float *)(param_3 + 0x1220) != -1e+38) {
      uVar9 = FUN_140436270(local_73b8);
      uVar9 = FUN_140018c40(local_73d8,"\tEndogenousHeating ",uVar9);
      uVar9 = FUN_140018d20(local_73f8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_73f8);
      thunk_FUN_14001b7b0(local_73d8);
      thunk_FUN_14001b7b0(local_73b8);
    }
    if (*(float *)(param_3 + 0x11c8) != -1e+38) {
      uVar9 = FUN_140436270(local_7358);
      uVar9 = FUN_140018c40(local_7378,"\tAbsMagn         ",uVar9);
      uVar9 = FUN_140018d20(local_7398,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_7398);
      thunk_FUN_14001b7b0(local_7378);
      thunk_FUN_14001b7b0(local_7358);
    }
    if (*(float *)(param_3 + 0x11cc) != -1e+38) {
      uVar9 = FUN_140436270(local_72f8);
      uVar9 = FUN_140018c40(local_7318,"\tSlopeParam      ",uVar9);
      uVar9 = FUN_140018d20(local_7338,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_7338);
      thunk_FUN_14001b7b0(local_7318);
      thunk_FUN_14001b7b0(local_72f8);
    }
    if (*(float *)(param_3 + 0x11d0) == -1e+38) {
LAB_1404ec63a:
      if (*(float *)(param_3 + 0x11d4) != -1e+38) {
        uVar9 = FUN_140436270(local_71d8);
        uVar9 = FUN_140018c40(local_71f8,"\tAlbedoGeom      ",uVar9);
        uVar9 = FUN_140018d20(local_7218,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_7218);
        thunk_FUN_14001b7b0(local_71f8);
        puVar14 = local_71d8;
        goto LAB_1404ec6b3;
      }
    }
    else {
      if (*(float *)(param_3 + 0x11d0) != *(float *)(param_3 + 0x11d4)) {
        uVar9 = FUN_140436270(local_7238);
        uVar9 = FUN_140018c40(local_7258,"\tAlbedoBond      ",uVar9);
        uVar9 = FUN_140018d20(local_7278,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_7278);
        thunk_FUN_14001b7b0(local_7258);
        thunk_FUN_14001b7b0(local_7238);
        goto LAB_1404ec63a;
      }
      uVar9 = FUN_140436270(local_7298);
      uVar9 = FUN_140018c40(local_72b8,"\tAlbedo          ",uVar9);
      uVar9 = FUN_140018d20(local_72d8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_72d8);
      thunk_FUN_14001b7b0(local_72b8);
      puVar14 = local_7298;
LAB_1404ec6b3:
      thunk_FUN_14001b7b0(puVar14);
    }
    if (*(float *)(param_3 + 0x11d8) != -1e+38) {
      uVar9 = FUN_140436270(local_7178);
      uVar9 = FUN_140018c40(local_7198,"\tBrightness      ",uVar9);
      uVar9 = FUN_140018d20(local_71b8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_71b8);
      thunk_FUN_14001b7b0(local_7198);
      thunk_FUN_14001b7b0(local_7178);
    }
    if (*(float *)(param_3 + 0x11dc) != -1e+38) {
      uVar9 = FUN_140436270(local_7118);
      uVar9 = FUN_140018c40(local_7138,"\tBrightnessReal  ",uVar9);
      uVar9 = FUN_140018d20(local_7158,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_7158);
      thunk_FUN_14001b7b0(local_7138);
      thunk_FUN_14001b7b0(local_7118);
    }
    if (((*(uint *)(param_3 + 0x11c0) & 0x400) == 0) &&
       (cVar7 = FUN_140049b50(param_3 + 0x11e0), cVar7 == '\0')) {
      pbVar10 = std::basic_streambuf<char,std::char_traits<char>_>::vfunction13
                          ((basic_streambuf<char,std::char_traits<char>_> *)(param_3 + 0x11e0));
      uVar9 = FUN_1404327f0(local_70b8,pbVar10);
      uVar9 = FUN_140018c40(local_70d8,"\tColor          ",uVar9);
      uVar9 = FUN_140018d20(local_70f8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_70f8);
      thunk_FUN_14001b7b0(local_70d8);
      thunk_FUN_14001b7b0(local_70b8);
    }
    if ((*(byte *)(param_3 + 0x11c0) & 4) != 0) {
      FUN_140018f60(param_2,"\n\tNoLife          true\n");
    }
    if (*(short *)(param_3 + 0x11be) != 0) {
      FUN_140018f60(param_2,&DAT_140673548);
      if ((*(byte *)(param_3 + 0x11be) & 0x3f) != 0) {
        FUN_140018f60(param_2,"\tLife\n\t{\n\t\tClass   \"Organic\"\n");
        if ((*(ushort *)(param_3 + 0x11be) & 1) == 0) {
          if ((*(ushort *)(param_3 + 0x11be) & 2) != 0) {
            pcVar15 = "\t\tType    \"Multicellular\"\n";
            goto LAB_1404ec8ce;
          }
        }
        else {
          pcVar15 = "\t\tType    \"Unicellular\"\n";
LAB_1404ec8ce:
          FUN_140018f60(param_2,pcVar15);
        }
        if ((*(byte *)(param_3 + 0x11be) & 0x3c) != 0) {
          FUN_14001b4b0(local_8158);
          if ((*(byte *)(param_3 + 0x11be) & 4) != 0) {
            FUN_14001af50(local_8118,"Subglacial");
            FUN_140426a80(local_8158,local_8118);
            thunk_FUN_14001b7b0(local_8118);
          }
          if ((*(byte *)(param_3 + 0x11be) & 8) != 0) {
            FUN_14001af50(local_80f8,"Marine");
            FUN_140426a80(local_8158,local_80f8);
            thunk_FUN_14001b7b0(local_80f8);
          }
          if ((*(byte *)(param_3 + 0x11be) & 0x10) != 0) {
            FUN_14001af50(local_80d8,"Terrestrial");
            FUN_140426a80(local_8158,local_80d8);
            thunk_FUN_14001b7b0(local_80d8);
          }
          if ((*(byte *)(param_3 + 0x11be) & 0x20) != 0) {
            FUN_14001af50(local_80b8,"Aerial");
            FUN_140426a80(local_8158,local_80b8);
            thunk_FUN_14001b7b0(local_80b8);
          }
          uVar9 = FUN_140018cb0(local_7078,"\t\tBiome   \"",local_8158);
          uVar9 = FUN_140018d20(local_7098,uVar9,&DAT_14067347c);
          FUN_140018f80(param_2,uVar9);
          thunk_FUN_14001b7b0(local_7098);
          thunk_FUN_14001b7b0(local_7078);
          thunk_FUN_14001b7b0(local_8158);
        }
        if ((*(ushort *)(param_3 + 0x11be) & 0x4000) == 0) {
          FUN_140018f60(param_2,"\t\tPanspermia true\n");
        }
        FUN_140018f60(param_2,&DAT_1406c5c44);
      }
      if ((*(ushort *)(param_3 + 0x11be) & 0x3f00) != 0) {
        FUN_140018f60(param_2,"\tLife\n\t{\n\t\tClass   \"Exotic\"\n");
        if ((*(ushort *)(param_3 + 0x11be) >> 8 & 1) == 0) {
          if ((*(ushort *)(param_3 + 0x11be) >> 9 & 1) != 0) {
            pcVar15 = "\t\tType    \"Multicellular\"\n";
            goto LAB_1404eca8b;
          }
        }
        else {
          pcVar15 = "\t\tType    \"Unicellular\"\n";
LAB_1404eca8b:
          FUN_140018f60(param_2,pcVar15);
        }
        if ((*(ushort *)(param_3 + 0x11be) & 0x3c00) != 0) {
          FUN_14001b4b0(local_8138);
          if ((*(ushort *)(param_3 + 0x11be) & 0x400) != 0) {
            FUN_14001af50(local_8098,"Subglacial");
            FUN_140426a80(local_8138,local_8098);
            thunk_FUN_14001b7b0(local_8098);
          }
          if ((*(ushort *)(param_3 + 0x11be) & 0x800) != 0) {
            FUN_14001af50(local_8078,"Marine");
            FUN_140426a80(local_8138,local_8078);
            thunk_FUN_14001b7b0(local_8078);
          }
          if ((*(ushort *)(param_3 + 0x11be) & 0x1000) != 0) {
            FUN_14001af50(local_8058,"Terrestrial");
            FUN_140426a80(local_8138,local_8058);
            thunk_FUN_14001b7b0(local_8058);
          }
          if ((*(ushort *)(param_3 + 0x11be) & 0x2000) != 0) {
            FUN_14001af50(local_8038,"Aerial");
            FUN_140426a80(local_8138,local_8038);
            thunk_FUN_14001b7b0(local_8038);
          }
          uVar9 = FUN_140018cb0(local_7038,"\t\tBiome   \"",local_8138);
          uVar9 = FUN_140018d20(local_7058,uVar9,&DAT_14067347c);
          FUN_140018f80(param_2,uVar9);
          thunk_FUN_14001b7b0(local_7058);
          thunk_FUN_14001b7b0(local_7038);
          thunk_FUN_14001b7b0(local_8138);
        }
        if (-1 < *(short *)(param_3 + 0x11be)) {
          FUN_140018f60(param_2,"\t\tPanspermia true\n");
        }
        FUN_140018f60(param_2,&DAT_1406c5c44);
      }
    }
  }
  if ((*(int *)(param_3 + 0x20) - 3U < 7) &&
     (cVar7 = FUN_14002f980(param_3 + 0x15fc), cVar7 == '\0')) {
    FUN_140018f60(param_2,"\n\tSurface\n\t{\n");
    if ((*(byte *)(param_3 + 0x119c) & 8) == 0) {
      cVar7 = FUN_14001b000(param_3 + 0x1f0);
      if ((cVar7 == '\0') && (pcVar15 = (char *)FUN_14003acd0(param_3 + 0x1f0,0), *pcVar15 != '*'))
      {
        uVar9 = FUN_140018cb0(local_6ff8,"\t\tDiffMap        \"",param_3 + 0x1f0);
        uVar9 = FUN_140018d20(local_7018,uVar9,&DAT_14067347c);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_7018);
        thunk_FUN_14001b7b0(local_6ff8);
      }
      cVar7 = FUN_14001b000(param_3 + 0x210);
      if ((cVar7 == '\0') && (pcVar15 = (char *)FUN_14003acd0(param_3 + 0x210,0), *pcVar15 != '*'))
      {
        uVar9 = FUN_140018cb0(local_6fb8,"\t\tSpecMap        \"",param_3 + 0x210);
        uVar9 = FUN_140018d20(local_6fd8,uVar9,&DAT_14067347c);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6fd8);
        thunk_FUN_14001b7b0(local_6fb8);
      }
      cVar7 = FUN_14001b000(param_3 + 0x230);
      if ((cVar7 == '\0') && (pcVar15 = (char *)FUN_14003acd0(param_3 + 0x230,0), *pcVar15 != '*'))
      {
        uVar9 = FUN_140018cb0(local_6f78,"\t\tBumpMap        \"",param_3 + 0x230);
        uVar9 = FUN_140018d20(local_6f98,uVar9,&DAT_14067347c);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6f98);
        thunk_FUN_14001b7b0(local_6f78);
      }
      cVar7 = FUN_14001b000(param_3 + 0x250);
      if ((cVar7 == '\0') && (pcVar15 = (char *)FUN_14003acd0(param_3 + 0x250,0), *pcVar15 != '*'))
      {
        uVar9 = FUN_140018cb0(local_6f38,"\t\tGlowMap        \"",param_3 + 0x250);
        uVar9 = FUN_140018d20(local_6f58,uVar9,&DAT_14067347c);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6f58);
        thunk_FUN_14001b7b0(local_6f38);
      }
      cVar7 = FUN_14001b000(param_3 + 0x270);
      if ((cVar7 == '\0') && (pcVar15 = (char *)FUN_14003acd0(param_3 + 0x270,0), *pcVar15 != '*'))
      {
        uVar9 = FUN_140018cb0(local_6ef8,"\t\tTempMap        \"",param_3 + 0x270);
        uVar9 = FUN_140018d20(local_6f18,uVar9,&DAT_14067347c);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6f18);
        puVar14 = local_6ef8;
LAB_1404ef9ec:
        thunk_FUN_14001b7b0(puVar14);
      }
    }
    else {
      if (*(int *)(param_3 + 0x1d0) != -1) {
        lVar11 = FUN_140018db0(&DAT_14080b7d8,(longlong)*(int *)(param_3 + 0x1d0));
        uVar9 = FUN_140018cb0(local_6eb8,"\t\tPreset         \"",lVar11 + 0x20);
        uVar9 = FUN_140018d20(local_6ed8,uVar9,&DAT_14067347c);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6ed8);
        thunk_FUN_14001b7b0(local_6eb8);
      }
      if (*(float *)(param_3 + 0x1b8) != -1e+38) {
        uVar9 = FUN_140436270(local_6e58);
        uVar9 = FUN_140018c40(local_6e78,"\t\tSurfStyle       ",uVar9);
        uVar9 = FUN_140018d20(local_6e98,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6e98);
        thunk_FUN_14001b7b0(local_6e78);
        thunk_FUN_14001b7b0(local_6e58);
      }
      if (*(float *)(param_3 + 0x50) != -1e+38) {
        uVar9 = FUN_140428280(local_6d38,*(undefined4 *)(param_3 + 0x58),5,3);
        uVar13 = FUN_140428280(local_6d58,*(undefined4 *)(param_3 + 0x54),5,3);
        uVar12 = FUN_140428280(local_6d78,*(undefined4 *)(param_3 + 0x50),5,3);
        uVar12 = FUN_140018c40(local_6d98,"\t\tRandomize      (",uVar12);
        uVar12 = FUN_140018d20(local_6db8,uVar12,&DAT_140695e6c);
        uVar13 = FUN_140018d90(local_6dd8,uVar12,uVar13);
        uVar13 = FUN_140018d20(local_6df8,uVar13,&DAT_140695e6c);
        uVar9 = FUN_140018d90(local_6e18,uVar13,uVar9);
        uVar9 = FUN_140018d20(local_6e38,uVar9,&DAT_1406898e4);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6e38);
        thunk_FUN_14001b7b0(local_6e18);
        thunk_FUN_14001b7b0(local_6df8);
        thunk_FUN_14001b7b0(local_6dd8);
        thunk_FUN_14001b7b0(local_6db8);
        thunk_FUN_14001b7b0(local_6d98);
        thunk_FUN_14001b7b0(local_6d78);
        thunk_FUN_14001b7b0(local_6d58);
        thunk_FUN_14001b7b0(local_6d38);
      }
      if (*(float *)(param_3 + 0x70) != -1e+38) {
        uVar9 = FUN_140436270(local_6cd8);
        uVar9 = FUN_140018c40(local_6cf8,"\t\tcolorDistMagn   ",uVar9);
        uVar9 = FUN_140018d20(local_6d18,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6d18);
        thunk_FUN_14001b7b0(local_6cf8);
        thunk_FUN_14001b7b0(local_6cd8);
      }
      if (*(float *)(param_3 + 0x74) != -1e+38) {
        uVar9 = FUN_140436270(local_6c78);
        uVar9 = FUN_140018c40(local_6c98,"\t\tcolorDistFreq   ",uVar9);
        uVar9 = FUN_140018d20(local_6cb8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6cb8);
        thunk_FUN_14001b7b0(local_6c98);
        thunk_FUN_14001b7b0(local_6c78);
      }
      if (*(float *)(param_3 + 0x1b4) != -1e+38) {
        uVar9 = FUN_140436270(local_6c18);
        uVar9 = FUN_140018c40(local_6c38,"\t\tdetailScale     ",uVar9);
        uVar9 = FUN_140018d20(local_6c58,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6c58);
        thunk_FUN_14001b7b0(local_6c38);
        thunk_FUN_14001b7b0(local_6c18);
      }
      if (*(float *)(param_3 + 0x78) != -1e+38) {
        uVar9 = FUN_140436270(local_6bb8);
        uVar9 = FUN_140018c40(local_6bd8,"\t\tdrivenDarkening ",uVar9);
        uVar9 = FUN_140018d20(local_6bf8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6bf8);
        thunk_FUN_14001b7b0(local_6bd8);
        thunk_FUN_14001b7b0(local_6bb8);
      }
      if (*(float *)(param_3 + 0x68) != -1e+38) {
        uVar9 = FUN_140436270(local_6b58);
        uVar9 = FUN_140018c40(local_6b78,"\t\tseaLevel        ",uVar9);
        uVar9 = FUN_140018d20(local_6b98,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6b98);
        thunk_FUN_14001b7b0(local_6b78);
        thunk_FUN_14001b7b0(local_6b58);
      }
      if (*(float *)(param_3 + 0x6c) != -1e+38) {
        uVar9 = FUN_140436270(local_6af8);
        uVar9 = FUN_140018c40(local_6b18,"\t\tsnowLevel       ",uVar9);
        uVar9 = FUN_140018d20(local_6b38,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6b38);
        thunk_FUN_14001b7b0(local_6b18);
        thunk_FUN_14001b7b0(local_6af8);
      }
      if (*(float *)(param_3 + 0x8c) != -1e+38) {
        uVar9 = FUN_140436270(local_6a98);
        uVar9 = FUN_140018c40(local_6ab8,"\t\ttropicLatitude  ",uVar9);
        uVar9 = FUN_140018d20(local_6ad8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6ad8);
        thunk_FUN_14001b7b0(local_6ab8);
        thunk_FUN_14001b7b0(local_6a98);
      }
      if (*(float *)(param_3 + 0xb4) != -1e+38) {
        uVar9 = FUN_140436270(local_6a38);
        uVar9 = FUN_140018c40(local_6a58,"\t\ticecapLatitude  ",uVar9);
        uVar9 = FUN_140018d20(local_6a78,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6a78);
        thunk_FUN_14001b7b0(local_6a58);
        thunk_FUN_14001b7b0(local_6a38);
      }
      if (*(float *)(param_3 + 0xb8) != -1e+38) {
        uVar9 = FUN_140436270(local_69d8);
        uVar9 = FUN_140018c40(local_69f8,"\t\ticecapHeight    ",uVar9);
        uVar9 = FUN_140018d20(local_6a18,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6a18);
        thunk_FUN_14001b7b0(local_69f8);
        thunk_FUN_14001b7b0(local_69d8);
      }
      if (*(float *)(param_3 + 0x7c) != -1e+38) {
        uVar9 = FUN_140436270(local_6978);
        uVar9 = FUN_140018c40(local_6998,"\t\tclimatePole     ",uVar9);
        uVar9 = FUN_140018d20(local_69b8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_69b8);
        thunk_FUN_14001b7b0(local_6998);
        thunk_FUN_14001b7b0(local_6978);
      }
      if (*(float *)(param_3 + 0x80) != -1e+38) {
        uVar9 = FUN_140436270(local_6918);
        uVar9 = FUN_140018c40(local_6938,"\t\tclimateTropic   ",uVar9);
        uVar9 = FUN_140018d20(local_6958,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6958);
        thunk_FUN_14001b7b0(local_6938);
        thunk_FUN_14001b7b0(local_6918);
      }
      if (*(float *)(param_3 + 0x84) != -1e+38) {
        uVar9 = FUN_140436270(local_68b8);
        uVar9 = FUN_140018c40(local_68d8,"\t\tclimateEquator  ",uVar9);
        uVar9 = FUN_140018d20(local_68f8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_68f8);
        thunk_FUN_14001b7b0(local_68d8);
        thunk_FUN_14001b7b0(local_68b8);
      }
      if (*(float *)(param_3 + 0x90) != -1e+38) {
        uVar9 = FUN_140436270(local_6858);
        uVar9 = FUN_140018c40(local_6878,"\t\tclimateSteppeMin ",uVar9);
        uVar9 = FUN_140018d20(local_6898,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6898);
        thunk_FUN_14001b7b0(local_6878);
        thunk_FUN_14001b7b0(local_6858);
      }
      if (*(float *)(param_3 + 0x94) != -1e+38) {
        uVar9 = FUN_140436270(local_67f8);
        uVar9 = FUN_140018c40(local_6818,"\t\tclimateSteppeMax ",uVar9);
        uVar9 = FUN_140018d20(local_6838,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6838);
        thunk_FUN_14001b7b0(local_6818);
        thunk_FUN_14001b7b0(local_67f8);
      }
      if (*(float *)(param_3 + 0xa0) != -1e+38) {
        uVar9 = FUN_140436270(local_6798);
        uVar9 = FUN_140018c40(local_67b8,"\t\tclimateForestMin ",uVar9);
        uVar9 = FUN_140018d20(local_67d8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_67d8);
        thunk_FUN_14001b7b0(local_67b8);
        thunk_FUN_14001b7b0(local_6798);
      }
      if (*(float *)(param_3 + 0xa4) != -1e+38) {
        uVar9 = FUN_140436270(local_6738);
        uVar9 = FUN_140018c40(local_6758,"\t\tclimateForestMax ",uVar9);
        uVar9 = FUN_140018d20(local_6778,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6778);
        thunk_FUN_14001b7b0(local_6758);
        thunk_FUN_14001b7b0(local_6738);
      }
      if (*(float *)(param_3 + 0x98) != -1e+38) {
        uVar9 = FUN_140436270(local_66d8);
        uVar9 = FUN_140018c40(local_66f8,"\t\tclimateGrassMin  ",uVar9);
        uVar9 = FUN_140018d20(local_6718,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6718);
        thunk_FUN_14001b7b0(local_66f8);
        thunk_FUN_14001b7b0(local_66d8);
      }
      if (*(float *)(param_3 + 0x9c) != -1e+38) {
        uVar9 = FUN_140436270(local_6678);
        uVar9 = FUN_140018c40(local_6698,"\t\tclimateGrassMax  ",uVar9);
        uVar9 = FUN_140018d20(local_66b8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_66b8);
        thunk_FUN_14001b7b0(local_6698);
        thunk_FUN_14001b7b0(local_6678);
      }
      if (*(float *)(param_3 + 0xa8) != -1e+38) {
        uVar9 = FUN_140436270(local_6618);
        uVar9 = FUN_140018c40(local_6638,"\t\thumidity        ",uVar9);
        uVar9 = FUN_140018d20(local_6658,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6658);
        thunk_FUN_14001b7b0(local_6638);
        thunk_FUN_14001b7b0(local_6618);
      }
      if (*(float *)(param_3 + 0xb0) != -1e+38) {
        uVar9 = FUN_140436270(local_65b8);
        uVar9 = FUN_140018c40(local_65d8,"\t\theightTempGrad  ",uVar9);
        uVar9 = FUN_140018d20(local_65f8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_65f8);
        thunk_FUN_14001b7b0(local_65d8);
        thunk_FUN_14001b7b0(local_65b8);
      }
      if (*(float *)(param_3 + 0xac) != -1e+38) {
        uVar9 = FUN_140436270(local_6558);
        uVar9 = FUN_140018c40(local_6578,"\t\tbeachWidth      ",uVar9);
        uVar9 = FUN_140018d20(local_6598,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6598);
        thunk_FUN_14001b7b0(local_6578);
        thunk_FUN_14001b7b0(local_6558);
      }
      if (*(float *)(param_3 + 0x88) != -1e+38) {
        uVar9 = FUN_140436270(local_64f8);
        uVar9 = FUN_140018c40(local_6518,"\t\ttropicWidth     ",uVar9);
        uVar9 = FUN_140018d20(local_6538,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6538);
        thunk_FUN_14001b7b0(local_6518);
        thunk_FUN_14001b7b0(local_64f8);
      }
      if (*(float *)(param_3 + 0x5c) != -1e+38) {
        uVar9 = FUN_140436270(local_6498);
        uVar9 = FUN_140018c40(local_64b8,"\t\tmainFreq        ",uVar9);
        uVar9 = FUN_140018d20(local_64d8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_64d8);
        thunk_FUN_14001b7b0(local_64b8);
        thunk_FUN_14001b7b0(local_6498);
      }
      if (*(float *)(param_3 + 100) != -1e+38) {
        uVar9 = FUN_140436270(local_6438);
        uVar9 = FUN_140018c40(local_6458,"\t\tvenusFreq       ",uVar9);
        uVar9 = FUN_140018d20(local_6478,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6478);
        thunk_FUN_14001b7b0(local_6458);
        thunk_FUN_14001b7b0(local_6438);
      }
      if (*(float *)(param_3 + 0x60) != -1e+38) {
        uVar9 = FUN_140436270(local_63d8);
        uVar9 = FUN_140018c40(local_63f8,"\t\tvenusMagn       ",uVar9);
        uVar9 = FUN_140018d20(local_6418,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6418);
        thunk_FUN_14001b7b0(local_63f8);
        thunk_FUN_14001b7b0(local_63d8);
      }
      if (*(float *)(param_3 + 0xc4) != -1e+38) {
        uVar9 = FUN_140436270(local_6378);
        uVar9 = FUN_140018c40(local_6398,"\t\tmareFreq        ",uVar9);
        uVar9 = FUN_140018d20(local_63b8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_63b8);
        thunk_FUN_14001b7b0(local_6398);
        thunk_FUN_14001b7b0(local_6378);
      }
      if (*(float *)(param_3 + 200) != -1e+38) {
        uVar9 = FUN_140436270(local_6318);
        uVar9 = FUN_140018c40(local_6338,"\t\tmareDensity     ",uVar9);
        uVar9 = FUN_140018d20(local_6358,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6358);
        thunk_FUN_14001b7b0(local_6338);
        thunk_FUN_14001b7b0(local_6318);
      }
      if (*(float *)(param_3 + 0xbc) != -1e+38) {
        uVar9 = FUN_140436270(local_62b8);
        uVar9 = FUN_140018c40(local_62d8,"\t\tterraceProb     ",uVar9);
        uVar9 = FUN_140018d20(local_62f8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_62f8);
        thunk_FUN_14001b7b0(local_62d8);
        thunk_FUN_14001b7b0(local_62b8);
      }
      if (*(float *)(param_3 + 0xc0) != -1e+38) {
        uVar9 = FUN_140436270(local_6258);
        uVar9 = FUN_140018c40(local_6278,"\t\terosion         ",uVar9);
        uVar9 = FUN_140018d20(local_6298,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6298);
        thunk_FUN_14001b7b0(local_6278);
        thunk_FUN_14001b7b0(local_6258);
      }
      if (*(float *)(param_3 + 0xcc) != -1e+38) {
        uVar9 = FUN_140436270(local_61f8);
        uVar9 = FUN_140018c40(local_6218,"\t\tmontesMagn      ",uVar9);
        uVar9 = FUN_140018d20(local_6238,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6238);
        thunk_FUN_14001b7b0(local_6218);
        thunk_FUN_14001b7b0(local_61f8);
      }
      if (*(float *)(param_3 + 0xd0) != -1e+38) {
        uVar9 = FUN_140436270(local_6198);
        uVar9 = FUN_140018c40(local_61b8,"\t\tmontesFreq      ",uVar9);
        uVar9 = FUN_140018d20(local_61d8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_61d8);
        thunk_FUN_14001b7b0(local_61b8);
        thunk_FUN_14001b7b0(local_6198);
      }
      if (*(float *)(param_3 + 0xd8) != -1e+38) {
        uVar9 = FUN_140436270(local_6138);
        uVar9 = FUN_140018c40(local_6158,"\t\tmontesSpiky     ",uVar9);
        uVar9 = FUN_140018d20(local_6178,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6178);
        thunk_FUN_14001b7b0(local_6158);
        thunk_FUN_14001b7b0(local_6138);
      }
      if (*(float *)(param_3 + 0xd4) != -1e+38) {
        uVar9 = FUN_140436270(local_60d8);
        uVar9 = FUN_140018c40(local_60f8,"\t\tmontesFraction  ",uVar9);
        uVar9 = FUN_140018d20(local_6118,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6118);
        thunk_FUN_14001b7b0(local_60f8);
        thunk_FUN_14001b7b0(local_60d8);
      }
      if (*(float *)(param_3 + 0xdc) != -1e+38) {
        uVar9 = FUN_140436270(local_6078);
        uVar9 = FUN_140018c40(local_6098,"\t\tdunesMagn       ",uVar9);
        uVar9 = FUN_140018d20(local_60b8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_60b8);
        thunk_FUN_14001b7b0(local_6098);
        thunk_FUN_14001b7b0(local_6078);
      }
      if (*(float *)(param_3 + 0xe0) != -1e+38) {
        uVar9 = FUN_140436270(local_6018);
        uVar9 = FUN_140018c40(local_6038,"\t\tdunesFreq       ",uVar9);
        uVar9 = FUN_140018d20(local_6058,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_6058);
        thunk_FUN_14001b7b0(local_6038);
        thunk_FUN_14001b7b0(local_6018);
      }
      if (*(float *)(param_3 + 0xe4) != -1e+38) {
        uVar9 = FUN_140436270(local_5fb8);
        uVar9 = FUN_140018c40(local_5fd8,"\t\tdunesFraction   ",uVar9);
        uVar9 = FUN_140018d20(local_5ff8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5ff8);
        thunk_FUN_14001b7b0(local_5fd8);
        thunk_FUN_14001b7b0(local_5fb8);
      }
      if (*(float *)(param_3 + 0xe8) != -1e+38) {
        uVar9 = FUN_140436270(local_5f58);
        uVar9 = FUN_140018c40(local_5f78,"\t\thillsMagn       ",uVar9);
        uVar9 = FUN_140018d20(local_5f98,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5f98);
        thunk_FUN_14001b7b0(local_5f78);
        thunk_FUN_14001b7b0(local_5f58);
      }
      if (*(float *)(param_3 + 0xec) != -1e+38) {
        uVar9 = FUN_140436270(local_5ef8);
        uVar9 = FUN_140018c40(local_5f18,"\t\thillsFreq       ",uVar9);
        uVar9 = FUN_140018d20(local_5f38,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5f38);
        thunk_FUN_14001b7b0(local_5f18);
        thunk_FUN_14001b7b0(local_5ef8);
      }
      if (*(float *)(param_3 + 0xf0) != -1e+38) {
        uVar9 = FUN_140436270(local_5e98);
        uVar9 = FUN_140018c40(local_5eb8,"\t\thillsFraction   ",uVar9);
        uVar9 = FUN_140018d20(local_5ed8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5ed8);
        thunk_FUN_14001b7b0(local_5eb8);
        thunk_FUN_14001b7b0(local_5e98);
      }
      if (*(float *)(param_3 + 0xf4) != -1e+38) {
        uVar9 = FUN_140436270(local_5e38);
        uVar9 = FUN_140018c40(local_5e58,"\t\thills2Fraction  ",uVar9);
        uVar9 = FUN_140018d20(local_5e78,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5e78);
        thunk_FUN_14001b7b0(local_5e58);
        thunk_FUN_14001b7b0(local_5e38);
      }
      if (*(float *)(param_3 + 0xf8) != -1e+38) {
        uVar9 = FUN_140436270(local_5dd8);
        uVar9 = FUN_140018c40(local_5df8,"\t\triversMagn      ",uVar9);
        uVar9 = FUN_140018d20(local_5e18,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5e18);
        thunk_FUN_14001b7b0(local_5df8);
        thunk_FUN_14001b7b0(local_5dd8);
      }
      if (*(float *)(param_3 + 0xfc) != -1e+38) {
        uVar9 = FUN_140436270(local_5d78);
        uVar9 = FUN_140018c40(local_5d98,"\t\triversFreq      ",uVar9);
        uVar9 = FUN_140018d20(local_5db8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5db8);
        thunk_FUN_14001b7b0(local_5d98);
        thunk_FUN_14001b7b0(local_5d78);
      }
      if (*(float *)(param_3 + 0x100) != -1e+38) {
        uVar9 = FUN_140436270(local_5d18);
        uVar9 = FUN_140018c40(local_5d38,"\t\triversSin       ",uVar9);
        uVar9 = FUN_140018d20(local_5d58,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5d58);
        thunk_FUN_14001b7b0(local_5d38);
        thunk_FUN_14001b7b0(local_5d18);
      }
      if (*(float *)(param_3 + 0x104) != -1e+38) {
        uVar9 = FUN_140436270(local_5cb8);
        uVar9 = FUN_140018c40(local_5cd8,"\t\triftsMagn       ",uVar9);
        uVar9 = FUN_140018d20(local_5cf8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5cf8);
        thunk_FUN_14001b7b0(local_5cd8);
        thunk_FUN_14001b7b0(local_5cb8);
      }
      if (*(float *)(param_3 + 0x108) != -1e+38) {
        uVar9 = FUN_140436270(local_5c58);
        uVar9 = FUN_140018c40(local_5c78,"\t\triftsFreq       ",uVar9);
        uVar9 = FUN_140018d20(local_5c98,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5c98);
        thunk_FUN_14001b7b0(local_5c78);
        thunk_FUN_14001b7b0(local_5c58);
      }
      if (*(float *)(param_3 + 0x10c) != -1e+38) {
        uVar9 = FUN_140436270(local_5bf8);
        uVar9 = FUN_140018c40(local_5c18,"\t\triftsSin        ",uVar9);
        uVar9 = FUN_140018d20(local_5c38,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5c38);
        thunk_FUN_14001b7b0(local_5c18);
        thunk_FUN_14001b7b0(local_5bf8);
      }
      if (*(float *)(param_3 + 0x110) != -1e+38) {
        uVar9 = FUN_140436270(local_5b98);
        uVar9 = FUN_140018c40(local_5bb8,"\t\teqridgeMagn     ",uVar9);
        uVar9 = FUN_140018d20(local_5bd8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5bd8);
        thunk_FUN_14001b7b0(local_5bb8);
        thunk_FUN_14001b7b0(local_5b98);
      }
      if (*(float *)(param_3 + 0x114) != -1e+38) {
        uVar9 = FUN_140436270(local_5b38);
        uVar9 = FUN_140018c40(local_5b58,"\t\teqridgeWidth    ",uVar9);
        uVar9 = FUN_140018d20(local_5b78,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5b78);
        thunk_FUN_14001b7b0(local_5b58);
        thunk_FUN_14001b7b0(local_5b38);
      }
      if (*(float *)(param_3 + 0x118) != -1e+38) {
        uVar9 = FUN_140436270(local_5ad8);
        uVar9 = FUN_140018c40(local_5af8,"\t\teqridgeModMagn  ",uVar9);
        uVar9 = FUN_140018d20(local_5b18,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5b18);
        thunk_FUN_14001b7b0(local_5af8);
        thunk_FUN_14001b7b0(local_5ad8);
      }
      if (*(float *)(param_3 + 0x11c) != -1e+38) {
        uVar9 = FUN_140436270(local_5a78);
        uVar9 = FUN_140018c40(local_5a98,"\t\teqridgeModFreq  ",uVar9);
        uVar9 = FUN_140018d20(local_5ab8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5ab8);
        thunk_FUN_14001b7b0(local_5a98);
        thunk_FUN_14001b7b0(local_5a78);
      }
      if (*(float *)(param_3 + 0x120) != -1e+38) {
        uVar9 = FUN_140436270(local_5a18);
        uVar9 = FUN_140018c40(local_5a38,"\t\tcanyonsMagn     ",uVar9);
        uVar9 = FUN_140018d20(local_5a58,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5a58);
        thunk_FUN_14001b7b0(local_5a38);
        thunk_FUN_14001b7b0(local_5a18);
      }
      if (*(float *)(param_3 + 0x124) != -1e+38) {
        uVar9 = FUN_140436270(local_59b8);
        uVar9 = FUN_140018c40(local_59d8,"\t\tcanyonsFreq     ",uVar9);
        uVar9 = FUN_140018d20(local_59f8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_59f8);
        thunk_FUN_14001b7b0(local_59d8);
        thunk_FUN_14001b7b0(local_59b8);
      }
      if (*(float *)(param_3 + 0x128) != -1e+38) {
        uVar9 = FUN_140436270(local_5958);
        uVar9 = FUN_140018c40(local_5978,"\t\tcanyonsFraction ",uVar9);
        uVar9 = FUN_140018d20(local_5998,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5998);
        thunk_FUN_14001b7b0(local_5978);
        thunk_FUN_14001b7b0(local_5958);
      }
      if (*(float *)(param_3 + 300) != -1e+38) {
        uVar9 = FUN_140436270(local_58f8);
        uVar9 = FUN_140018c40(local_5918,"\t\tcracksMagn      ",uVar9);
        uVar9 = FUN_140018d20(local_5938,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5938);
        thunk_FUN_14001b7b0(local_5918);
        thunk_FUN_14001b7b0(local_58f8);
      }
      if (*(float *)(param_3 + 0x130) != -1e+38) {
        uVar9 = FUN_140436270(local_5898);
        uVar9 = FUN_140018c40(local_58b8,"\t\tcracksFreq      ",uVar9);
        uVar9 = FUN_140018d20(local_58d8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_58d8);
        thunk_FUN_14001b7b0(local_58b8);
        thunk_FUN_14001b7b0(local_5898);
      }
      if (*(float *)(param_3 + 0x134) != -1e+38) {
        uVar9 = FUN_140436270(local_5838);
        uVar9 = FUN_140018c40(local_5858,"\t\tcracksOctaves   ",uVar9);
        uVar9 = FUN_140018d20(local_5878,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5878);
        thunk_FUN_14001b7b0(local_5858);
        thunk_FUN_14001b7b0(local_5838);
      }
      if (*(float *)(param_3 + 0x138) != -1e+38) {
        uVar9 = FUN_140436270(local_57d8);
        uVar9 = FUN_140018c40(local_57f8,"\t\tcraterMagn      ",uVar9);
        uVar9 = FUN_140018d20(local_5818,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5818);
        thunk_FUN_14001b7b0(local_57f8);
        thunk_FUN_14001b7b0(local_57d8);
      }
      if (*(float *)(param_3 + 0x13c) != -1e+38) {
        uVar9 = FUN_140436270(local_5778);
        uVar9 = FUN_140018c40(local_5798,"\t\tcraterFreq      ",uVar9);
        uVar9 = FUN_140018d20(local_57b8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_57b8);
        thunk_FUN_14001b7b0(local_5798);
        thunk_FUN_14001b7b0(local_5778);
      }
      if (*(float *)(param_3 + 0x140) != -1e+38) {
        uVar9 = FUN_140436270(local_5718);
        uVar9 = FUN_140018c40(local_5738,"\t\tcraterDensity   ",uVar9);
        uVar9 = FUN_140018d20(local_5758,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5758);
        thunk_FUN_14001b7b0(local_5738);
        thunk_FUN_14001b7b0(local_5718);
      }
      if (*(float *)(param_3 + 0x144) != -1e+38) {
        uVar9 = FUN_140436270(local_56b8);
        uVar9 = FUN_140018c40(local_56d8,"\t\tcraterOctaves   ",uVar9);
        uVar9 = FUN_140018d20(local_56f8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_56f8);
        thunk_FUN_14001b7b0(local_56d8);
        thunk_FUN_14001b7b0(local_56b8);
      }
      if (*(float *)(param_3 + 0x148) != -1e+38) {
        uVar9 = FUN_140436270(local_5658);
        uVar9 = FUN_140018c40(local_5678,"\t\tcraterRayedFactor ",uVar9);
        uVar9 = FUN_140018d20(local_5698,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5698);
        thunk_FUN_14001b7b0(local_5678);
        thunk_FUN_14001b7b0(local_5658);
      }
      if (*(float *)(param_3 + 0x14c) != -1e+38) {
        uVar9 = FUN_140436270(local_55f8);
        uVar9 = FUN_140018c40(local_5618,"\t\tvolcanoMagn     ",uVar9);
        uVar9 = FUN_140018d20(local_5638,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5638);
        thunk_FUN_14001b7b0(local_5618);
        thunk_FUN_14001b7b0(local_55f8);
      }
      if (*(float *)(param_3 + 0x150) != -1e+38) {
        uVar9 = FUN_140436270(local_5598);
        uVar9 = FUN_140018c40(local_55b8,"\t\tvolcanoFreq     ",uVar9);
        uVar9 = FUN_140018d20(local_55d8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_55d8);
        thunk_FUN_14001b7b0(local_55b8);
        thunk_FUN_14001b7b0(local_5598);
      }
      if (*(float *)(param_3 + 0x154) != -1e+38) {
        uVar9 = FUN_140436270(local_5538);
        uVar9 = FUN_140018c40(local_5558,"\t\tvolcanoDensity  ",uVar9);
        uVar9 = FUN_140018d20(local_5578,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5578);
        thunk_FUN_14001b7b0(local_5558);
        thunk_FUN_14001b7b0(local_5538);
      }
      if (*(float *)(param_3 + 0x158) != -1e+38) {
        uVar9 = FUN_140436270(local_54d8);
        uVar9 = FUN_140018c40(local_54f8,"\t\tvolcanoOctaves  ",uVar9);
        uVar9 = FUN_140018d20(local_5518,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5518);
        thunk_FUN_14001b7b0(local_54f8);
        thunk_FUN_14001b7b0(local_54d8);
      }
      if (*(float *)(param_3 + 0x15c) != -1e+38) {
        uVar9 = FUN_140436270(local_5478);
        uVar9 = FUN_140018c40(local_5498,"\t\tvolcanoActivity ",uVar9);
        uVar9 = FUN_140018d20(local_54b8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_54b8);
        thunk_FUN_14001b7b0(local_5498);
        thunk_FUN_14001b7b0(local_5478);
      }
      if (*(float *)(param_3 + 0x160) != -1e+38) {
        uVar9 = FUN_140436270(local_5418);
        uVar9 = FUN_140018c40(local_5438,"\t\tvolcanoFlows    ",uVar9);
        uVar9 = FUN_140018d20(local_5458,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5458);
        thunk_FUN_14001b7b0(local_5438);
        thunk_FUN_14001b7b0(local_5418);
      }
      if (*(float *)(param_3 + 0x164) != -1e+38) {
        uVar9 = FUN_140436270(local_53b8);
        uVar9 = FUN_140018c40(local_53d8,"\t\tvolcanoRadius   ",uVar9);
        uVar9 = FUN_140018d20(local_53f8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_53f8);
        thunk_FUN_14001b7b0(local_53d8);
        thunk_FUN_14001b7b0(local_53b8);
      }
      if (*(float *)(param_3 + 0x168) != -1e+38) {
        uVar9 = FUN_140436270(local_5358);
        uVar9 = FUN_140018c40(local_5378,"\t\tvolcanoTemp     ",uVar9);
        uVar9 = FUN_140018d20(local_5398,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5398);
        thunk_FUN_14001b7b0(local_5378);
        thunk_FUN_14001b7b0(local_5358);
      }
      if (*(float *)(param_3 + 0x170) != -1e+38) {
        uVar9 = FUN_140436270(local_52f8);
        uVar9 = FUN_140018c40(local_5318,"\t\tlavaCoverTidal  ",uVar9);
        uVar9 = FUN_140018d20(local_5338,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5338);
        thunk_FUN_14001b7b0(local_5318);
        thunk_FUN_14001b7b0(local_52f8);
      }
      if (*(float *)(param_3 + 0x174) != -1e+38) {
        uVar9 = FUN_140436270(local_5298);
        uVar9 = FUN_140018c40(local_52b8,"\t\tlavaCoverSun    ",uVar9);
        uVar9 = FUN_140018d20(local_52d8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_52d8);
        thunk_FUN_14001b7b0(local_52b8);
        thunk_FUN_14001b7b0(local_5298);
      }
      if (*(float *)(param_3 + 0x178) != -1e+38) {
        uVar9 = FUN_140436270(local_5238);
        uVar9 = FUN_140018c40(local_5258,"\t\tlavaCoverYoung  ",uVar9);
        uVar9 = FUN_140018d20(local_5278,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5278);
        thunk_FUN_14001b7b0(local_5258);
        thunk_FUN_14001b7b0(local_5238);
      }
      if (*(float *)(param_3 + 0x17c) != -1e+38) {
        uVar9 = FUN_140436270(local_51d8);
        uVar9 = FUN_140018c40(local_51f8,"\t\tstripeZones     ",uVar9);
        uVar9 = FUN_140018d20(local_5218,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5218);
        thunk_FUN_14001b7b0(local_51f8);
        thunk_FUN_14001b7b0(local_51d8);
      }
      if (*(float *)(param_3 + 0x180) != -1e+38) {
        uVar9 = FUN_140436270(local_5178);
        uVar9 = FUN_140018c40(local_5198,"\t\tstripeFluct     ",uVar9);
        uVar9 = FUN_140018d20(local_51b8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_51b8);
        thunk_FUN_14001b7b0(local_5198);
        thunk_FUN_14001b7b0(local_5178);
      }
      if (*(float *)(param_3 + 0x184) != -1e+38) {
        uVar9 = FUN_140436270(local_5118);
        uVar9 = FUN_140018c40(local_5138,"\t\tstripeTwist     ",uVar9);
        uVar9 = FUN_140018d20(local_5158,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5158);
        thunk_FUN_14001b7b0(local_5138);
        thunk_FUN_14001b7b0(local_5118);
      }
      if (*(float *)(param_3 + 0x194) != -1e+38) {
        uVar9 = FUN_140436270(local_50b8);
        uVar9 = FUN_140018c40(local_50d8,"\t\tcycloneMagn     ",uVar9);
        uVar9 = FUN_140018d20(local_50f8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_50f8);
        thunk_FUN_14001b7b0(local_50d8);
        thunk_FUN_14001b7b0(local_50b8);
      }
      if (*(float *)(param_3 + 0x198) != -1e+38) {
        uVar9 = FUN_140436270(local_5058);
        uVar9 = FUN_140018c40(local_5078,"\t\tcycloneFreq     ",uVar9);
        uVar9 = FUN_140018d20(local_5098,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5098);
        thunk_FUN_14001b7b0(local_5078);
        thunk_FUN_14001b7b0(local_5058);
      }
      if (*(float *)(param_3 + 0x19c) != -1e+38) {
        uVar9 = FUN_140436270(local_4ff8);
        uVar9 = FUN_140018c40(local_5018,"\t\tcycloneDensity  ",uVar9);
        uVar9 = FUN_140018d20(local_5038,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5038);
        thunk_FUN_14001b7b0(local_5018);
        thunk_FUN_14001b7b0(local_4ff8);
      }
      if (*(float *)(param_3 + 0x1a0) != -1e+38) {
        uVar9 = FUN_140436270(local_4f98);
        uVar9 = FUN_140018c40(local_4fb8,"\t\tcycloneOctaves  ",uVar9);
        uVar9 = FUN_140018d20(local_4fd8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_4fd8);
        thunk_FUN_14001b7b0(local_4fb8);
        thunk_FUN_14001b7b0(local_4f98);
      }
      if (*(float *)(param_3 + 0x1a4) != -1e+38) {
        uVar9 = FUN_140436270(local_4f38);
        uVar9 = FUN_140018c40(local_4f58,"\t\tcycloneMagn2     ",uVar9);
        uVar9 = FUN_140018d20(local_4f78,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_4f78);
        thunk_FUN_14001b7b0(local_4f58);
        thunk_FUN_14001b7b0(local_4f38);
      }
      if (*(float *)(param_3 + 0x1a8) != -1e+38) {
        uVar9 = FUN_140436270(local_4ed8);
        uVar9 = FUN_140018c40(local_4ef8,"\t\tcycloneFreq2     ",uVar9);
        uVar9 = FUN_140018d20(local_4f18,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_4f18);
        thunk_FUN_14001b7b0(local_4ef8);
        thunk_FUN_14001b7b0(local_4ed8);
      }
      if (*(float *)(param_3 + 0x1ac) != -1e+38) {
        uVar9 = FUN_140436270(local_4e78);
        uVar9 = FUN_140018c40(local_4e98,"\t\tcycloneLatitude2 ",uVar9);
        uVar9 = FUN_140018d20(local_4eb8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_4eb8);
        thunk_FUN_14001b7b0(local_4e98);
        thunk_FUN_14001b7b0(local_4e78);
      }
      if (*(float *)(param_3 + 0x1b0) != -1e+38) {
        uVar9 = FUN_140436270(local_4e18);
        uVar9 = FUN_140018c40(local_4e38,"\t\tcycloneOctaves2  ",uVar9);
        uVar9 = FUN_140018d20(local_4e58,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_4e58);
        thunk_FUN_14001b7b0(local_4e38);
        puVar14 = local_4e18;
        goto LAB_1404ef9ec;
      }
    }
    if ((*(float *)(param_3 + 0x1114) != 0.0) && (*(float *)(param_3 + 0x1114) != -1e+38)) {
      uVar9 = FUN_140436270(local_4db8);
      uVar9 = FUN_140018c40(local_4dd8,"\t\tBumpHeight      ",uVar9);
      uVar9 = FUN_140018d20(local_4df8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_4df8);
      thunk_FUN_14001b7b0(local_4dd8);
      thunk_FUN_14001b7b0(local_4db8);
    }
    if ((*(float *)(param_3 + 0x1118) != 0.0) && (*(float *)(param_3 + 0x1118) != -1e+38)) {
      uVar9 = FUN_140436270(local_4d58);
      uVar9 = FUN_140018c40(local_4d78,"\t\tBumpOffset      ",uVar9);
      uVar9 = FUN_140018d20(local_4d98,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_4d98);
      thunk_FUN_14001b7b0(local_4d78);
      thunk_FUN_14001b7b0(local_4d58);
    }
    if (*(int *)(param_3 + 0x1e8) == 2) {
      pcVar15 = "\t\tDiffMapAlpha   \"Ice\"\n";
LAB_1404efb1e:
      FUN_140018f60(param_2,pcVar15);
    }
    else if (*(int *)(param_3 + 0x1e8) == 3) {
      pcVar15 = "\t\tDiffMapAlpha   \"Water\"\n";
      goto LAB_1404efb1e;
    }
    if (*(float *)(param_3 + 0x1150) != -1e+38) {
      uVar9 = FUN_140436270(local_4cf8);
      uVar9 = FUN_140018c40(local_4d18,"\t\tSpecBrightWater ",uVar9);
      uVar9 = FUN_140018d20(local_4d38,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_4d38);
      thunk_FUN_14001b7b0(local_4d18);
      thunk_FUN_14001b7b0(local_4cf8);
    }
    if (*(float *)(param_3 + 0x1154) != -1e+38) {
      uVar9 = FUN_140436270(local_4c98);
      uVar9 = FUN_140018c40(local_4cb8,"\t\tSpecBrightIce   ",uVar9);
      uVar9 = FUN_140018d20(local_4cd8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_4cd8);
      thunk_FUN_14001b7b0(local_4cb8);
      thunk_FUN_14001b7b0(local_4c98);
    }
    if (*(float *)(param_3 + 0x1158) != -1e+38) {
      uVar9 = FUN_140436270(local_4c38);
      uVar9 = FUN_140018c40(local_4c58,"\t\tRoughnessWater  ",uVar9);
      uVar9 = FUN_140018d20(local_4c78,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_4c78);
      thunk_FUN_14001b7b0(local_4c58);
      thunk_FUN_14001b7b0(local_4c38);
    }
    if (*(float *)(param_3 + 0x115c) != -1e+38) {
      uVar9 = FUN_140436270(local_4bd8);
      uVar9 = FUN_140018c40(local_4bf8,"\t\tRoughnessIce    ",uVar9);
      uVar9 = FUN_140018d20(local_4c18,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_4c18);
      thunk_FUN_14001b7b0(local_4bf8);
      thunk_FUN_14001b7b0(local_4bd8);
    }
    if (*(float *)(param_3 + 0x1160) != -1e+38) {
      uVar9 = FUN_140436270(local_4b78);
      uVar9 = FUN_140018c40(local_4b98,"\t\tSpecularScale   ",uVar9);
      uVar9 = FUN_140018d20(local_4bb8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_4bb8);
      thunk_FUN_14001b7b0(local_4b98);
      thunk_FUN_14001b7b0(local_4b78);
    }
    if ((*(float *)(param_3 + 0x1164) != -1e+38) && (*(float *)(param_3 + 0x1164) != 0.0)) {
      uVar9 = FUN_140436270(local_4b18);
      uVar9 = FUN_140018c40(local_4b38,"\t\tRoughnessBias   ",uVar9);
      uVar9 = FUN_140018d20(local_4b58,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_4b58);
      thunk_FUN_14001b7b0(local_4b38);
      thunk_FUN_14001b7b0(local_4b18);
    }
    if ((*(float *)(param_3 + 0x1168) != -1e+38) && (*(float *)(param_3 + 0x1168) != 1.0)) {
      uVar9 = FUN_140436270(local_4ab8);
      uVar9 = FUN_140018c40(local_4ad8,"\t\tRoughnessScale  ",uVar9);
      uVar9 = FUN_140018d20(local_4af8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_4af8);
      thunk_FUN_14001b7b0(local_4ad8);
      thunk_FUN_14001b7b0(local_4ab8);
    }
    if (*(float *)(param_3 + 0x1124) != 1.0) {
      uVar9 = FUN_140436270(local_4a58);
      uVar9 = FUN_140018c40(local_4a78,"\t\tGamma           ",uVar9);
      uVar9 = FUN_140018d20(local_4a98,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_4a98);
      thunk_FUN_14001b7b0(local_4a78);
      thunk_FUN_14001b7b0(local_4a58);
    }
    uVar9 = FUN_140436270(local_49f8,*(undefined4 *)(param_3 + 0x116c));
    uVar9 = FUN_140018c40(local_4a18,"\t\tHapke           ",uVar9);
    uVar9 = FUN_140018d20(local_4a38,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_4a38);
    thunk_FUN_14001b7b0(local_4a18);
    thunk_FUN_14001b7b0(local_49f8);
    uVar9 = FUN_140436270(local_4998,*(undefined4 *)(param_3 + 0x1170));
    uVar9 = FUN_140018c40(local_49b8,"\t\tSpotBright      ",uVar9);
    uVar9 = FUN_140018d20(local_49d8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_49d8);
    thunk_FUN_14001b7b0(local_49b8);
    thunk_FUN_14001b7b0(local_4998);
    uVar9 = FUN_140436270(local_4938,*(undefined4 *)(param_3 + 0x1174));
    uVar9 = FUN_140018c40(local_4958,"\t\tSpotWidth       ",uVar9);
    uVar9 = FUN_140018d20(local_4978,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_4978);
    thunk_FUN_14001b7b0(local_4958);
    thunk_FUN_14001b7b0(local_4938);
    if (*(float *)(param_3 + 0x1178) != 0.0) {
      uVar9 = FUN_140436270(local_48d8);
      uVar9 = FUN_140018c40(local_48f8,"\t\tSpotBrightCB    ",uVar9);
      uVar9 = FUN_140018d20(local_4918,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_4918);
      thunk_FUN_14001b7b0(local_48f8);
      thunk_FUN_14001b7b0(local_48d8);
    }
    if (*(float *)(param_3 + 0x117c) != 0.001) {
      uVar9 = FUN_140436270(local_4878);
      uVar9 = FUN_140018c40(local_4898,"\t\tSpotWidthCB     ",uVar9);
      uVar9 = FUN_140018d20(local_48b8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_48b8);
      thunk_FUN_14001b7b0(local_4898);
      thunk_FUN_14001b7b0(local_4878);
    }
    uVar9 = FUN_140436270(local_4818,*(undefined4 *)(param_3 + 0x1188));
    uVar9 = FUN_140018c40(local_4838,"\t\tDayAmbient      ",uVar9);
    uVar9 = FUN_140018d20(local_4858,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_4858);
    thunk_FUN_14001b7b0(local_4838);
    thunk_FUN_14001b7b0(local_4818);
    if (0.0 < *(float *)(param_3 + 0x1180)) {
      uVar9 = FUN_140436270(local_47b8);
      uVar9 = FUN_140018c40(local_47d8,"\t\tSubsurfScatBright ",uVar9);
      uVar9 = FUN_140018d20(local_47f8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_47f8);
      thunk_FUN_14001b7b0(local_47d8);
      thunk_FUN_14001b7b0(local_47b8);
    }
    if (0.0 < *(float *)(param_3 + 0x1184)) {
      uVar9 = FUN_140436270(local_4758);
      uVar9 = FUN_140018c40(local_4778,"\t\tSubsurfScatPower  ",uVar9);
      uVar9 = FUN_140018d20(local_4798,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_4798);
      thunk_FUN_14001b7b0(local_4778);
      thunk_FUN_14001b7b0(local_4758);
    }
    if (*(float *)(param_3 + 0x118c) != -1e+38) {
      uVar9 = FUN_140436270(local_46f8);
      uVar9 = FUN_140018c40(local_4718,"\t\tRingsWinter     ",uVar9);
      uVar9 = FUN_140018d20(local_4738,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_4738);
      thunk_FUN_14001b7b0(local_4718);
      thunk_FUN_14001b7b0(local_46f8);
    }
    if ((*(float *)(param_3 + 0x1128) != -1e+38) &&
       (cVar7 = FUN_140049b50(param_3 + 0x1128), cVar7 == '\0')) {
      pbVar10 = std::basic_streambuf<char,std::char_traits<char>_>::vfunction13
                          ((basic_streambuf<char,std::char_traits<char>_> *)(param_3 + 0x1128));
      uVar9 = FUN_1404327f0(local_4698,pbVar10);
      uVar9 = FUN_140018c40(local_46b8,"\t\tModulateColor  ",uVar9);
      uVar9 = FUN_140018d20(local_46d8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_46d8);
      thunk_FUN_14001b7b0(local_46b8);
      thunk_FUN_14001b7b0(local_4698);
    }
    if ((*(float *)(param_3 + 0x1144) != -1e+38) && (*(float *)(param_3 + 0x1144) != 1.0)) {
      uVar9 = FUN_140436270(local_4638);
      uVar9 = FUN_140018c40(local_4658,"\t\tModulateBright  ",uVar9);
      uVar9 = FUN_140018d20(local_4678,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_4678);
      thunk_FUN_14001b7b0(local_4658);
      thunk_FUN_14001b7b0(local_4638);
    }
    if ((*(float *)(param_3 + 0x1140) != -1e+38) && (*(float *)(param_3 + 0x1140) != 1.0)) {
      uVar9 = FUN_140436270(local_45d8);
      uVar9 = FUN_140018c40(local_45f8,"\t\tOpacity         ",uVar9);
      uVar9 = FUN_140018d20(local_4618,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_4618);
      thunk_FUN_14001b7b0(local_45f8);
      thunk_FUN_14001b7b0(local_45d8);
    }
    if ((*(float *)(param_3 + 0x1148) != -1e+38) && (*(float *)(param_3 + 0x1148) != 1.0)) {
      uVar9 = FUN_140436270(local_4578);
      uVar9 = FUN_140018c40(local_4598,"\t\tGlowBright      ",uVar9);
      uVar9 = FUN_140018d20(local_45b8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_45b8);
      thunk_FUN_14001b7b0(local_4598);
      thunk_FUN_14001b7b0(local_4578);
    }
    if ((*(float *)(param_3 + 0x114c) != -1e+38) && (*(float *)(param_3 + 0x114c) != 65535.0)) {
      uVar9 = FUN_140436270(local_4518);
      uVar9 = FUN_140018c40(local_4538,"\t\tTempMapMaxTemp  ",uVar9);
      uVar9 = FUN_140018d20(local_4558,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_4558);
      thunk_FUN_14001b7b0(local_4538);
      thunk_FUN_14001b7b0(local_4518);
    }
    FUN_140018f60(param_2,&DAT_1406c5c44);
  }
  plVar17 = *(longlong **)(param_3 + 0x11a8);
  if (plVar17 != (longlong *)0x0) {
    do {
      FUN_140018f60(param_2,"\n\tOcean\n\t{\n");
      uVar9 = FUN_140436270(local_44b8,
                            (*(float *)(plVar17 + 0x1e6) - *(float *)(param_3 + 0x1110)) +
                            *(float *)(param_3 + 0x1118));
      uVar9 = FUN_140018c40(local_44d8,"\t\tDepth           ",uVar9);
      uVar9 = FUN_140018d20(local_44f8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_44f8);
      thunk_FUN_14001b7b0(local_44d8);
      thunk_FUN_14001b7b0(local_44b8);
      if ((*(float *)((longlong)plVar17 + 0xf34) != 0.0) && (*(float *)(param_3 + 0x1114) != -1e+38)
         ) {
        uVar9 = FUN_140436270(local_4458);
        uVar9 = FUN_140018c40(local_4478,"\t\tBumpHeight      ",uVar9);
        uVar9 = FUN_140018d20(local_4498,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_4498);
        thunk_FUN_14001b7b0(local_4478);
        thunk_FUN_14001b7b0(local_4458);
      }
      if ((*(float *)(plVar17 + 0x1e7) != 0.0) && (*(float *)(param_3 + 0x1118) != -1e+38)) {
        uVar9 = FUN_140436270(local_43f8);
        uVar9 = FUN_140018c40(local_4418,"\t\tBumpOffset      ",uVar9);
        uVar9 = FUN_140018d20(local_4438,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_4438);
        thunk_FUN_14001b7b0(local_4418);
        thunk_FUN_14001b7b0(local_43f8);
      }
      if (*(float *)((longlong)plVar17 + 0xf44) != 1.0) {
        uVar9 = FUN_140436270(local_4398);
        uVar9 = FUN_140018c40(local_43b8,"\t\tGamma           ",uVar9);
        uVar9 = FUN_140018d20(local_43d8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_43d8);
        thunk_FUN_14001b7b0(local_43b8);
        thunk_FUN_14001b7b0(local_4398);
      }
      uVar9 = FUN_140436270(local_4338,*(undefined4 *)((longlong)plVar17 + 0xf8c));
      uVar9 = FUN_140018c40(local_4358,"\t\tHapke           ",uVar9);
      uVar9 = FUN_140018d20(local_4378,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_4378);
      thunk_FUN_14001b7b0(local_4358);
      thunk_FUN_14001b7b0(local_4338);
      uVar9 = FUN_140436270(local_42d8,(int)plVar17[0x1f2]);
      uVar9 = FUN_140018c40(local_42f8,"\t\tSpotBright      ",uVar9);
      uVar9 = FUN_140018d20(local_4318,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_4318);
      thunk_FUN_14001b7b0(local_42f8);
      thunk_FUN_14001b7b0(local_42d8);
      uVar9 = FUN_140436270(local_4278,*(undefined4 *)((longlong)plVar17 + 0xf94));
      uVar9 = FUN_140018c40(local_4298,"\t\tSpotWidth       ",uVar9);
      uVar9 = FUN_140018d20(local_42b8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_42b8);
      thunk_FUN_14001b7b0(local_4298);
      thunk_FUN_14001b7b0(local_4278);
      if (*(float *)(plVar17 + 499) != 0.0) {
        uVar9 = FUN_140436270(local_4218);
        uVar9 = FUN_140018c40(local_4238,"\t\tSpotBrightCB    ",uVar9);
        uVar9 = FUN_140018d20(local_4258,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_4258);
        thunk_FUN_14001b7b0(local_4238);
        thunk_FUN_14001b7b0(local_4218);
      }
      if (*(float *)((longlong)plVar17 + 0xf9c) != 0.001) {
        uVar9 = FUN_140436270(local_41b8);
        uVar9 = FUN_140018c40(local_41d8,"\t\tSpotWidthCB     ",uVar9);
        uVar9 = FUN_140018d20(local_41f8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_41f8);
        thunk_FUN_14001b7b0(local_41d8);
        thunk_FUN_14001b7b0(local_41b8);
      }
      uVar9 = FUN_140436270(local_4158,(int)plVar17[0x1f5]);
      uVar9 = FUN_140018c40(local_4178,"\t\tDayAmbient      ",uVar9);
      uVar9 = FUN_140018d20(local_4198,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_4198);
      thunk_FUN_14001b7b0(local_4178);
      thunk_FUN_14001b7b0(local_4158);
      if (0.0 < *(float *)(plVar17 + 500)) {
        uVar9 = FUN_140436270(local_40f8);
        uVar9 = FUN_140018c40(local_4118,"\t\tSubsurfScatBright ",uVar9);
        uVar9 = FUN_140018d20(local_4138,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_4138);
        thunk_FUN_14001b7b0(local_4118);
        thunk_FUN_14001b7b0(local_40f8);
      }
      if (0.0 < *(float *)((longlong)plVar17 + 0xfa4)) {
        uVar9 = FUN_140436270(local_4098);
        uVar9 = FUN_140018c40(local_40b8,"\t\tSubsurfScatPower  ",uVar9);
        uVar9 = FUN_140018d20(local_40d8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_40d8);
        thunk_FUN_14001b7b0(local_40b8);
        thunk_FUN_14001b7b0(local_4098);
      }
      cVar7 = FUN_140049b50(plVar17 + 0x1e9);
      if (cVar7 == '\0') {
        pbVar10 = std::basic_streambuf<char,std::char_traits<char>_>::vfunction13
                            ((basic_streambuf<char,std::char_traits<char>_> *)(plVar17 + 0x1e9));
        uVar9 = FUN_1404327f0(local_4038,pbVar10);
        uVar9 = FUN_140018c40(local_4058,"\t\tModulateColor  ",uVar9);
        uVar9 = FUN_140018d20(local_4078,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_4078);
        thunk_FUN_14001b7b0(local_4058);
        thunk_FUN_14001b7b0(local_4038);
      }
      if (*(float *)((longlong)plVar17 + 0xf64) != -1e+38) {
        uVar9 = FUN_140436270(local_3fd8);
        uVar9 = FUN_140018c40(local_3ff8,"\t\tModulateBright  ",uVar9);
        uVar9 = FUN_140018d20(local_4018,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_4018);
        thunk_FUN_14001b7b0(local_3ff8);
        thunk_FUN_14001b7b0(local_3fd8);
      }
      if ((*(float *)(plVar17 + 0x1ec) != -1e+38) && (*(float *)(plVar17 + 0x1ec) != 1.0)) {
        uVar9 = FUN_140436270(local_3f78);
        uVar9 = FUN_140018c40(local_3f98,"\t\tOpacity         ",uVar9);
        uVar9 = FUN_140018d20(local_3fb8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_3fb8);
        thunk_FUN_14001b7b0(local_3f98);
        thunk_FUN_14001b7b0(local_3f78);
      }
      iVar8 = FUN_1401ad3e0(param_3 + 0x1480,1);
      if (0 < iVar8) {
        FUN_1401acef0(param_3 + 0x1480,1);
        FUN_140018f60(param_2,"\n\t\tComposition\n\t\t{\n");
        iVar16 = 0;
        do {
          uVar9 = FUN_1401ad270(param_3 + 0x1480,1,iVar16);
          uVar9 = FUN_140436270(local_3eb8,uVar9);
          uVar13 = FUN_1401ad2c0(param_3 + 0x1480,iVar16);
          uVar13 = FUN_14001af50(local_3ed8,uVar13);
          uVar13 = FUN_140018c40(local_3ef8,&DAT_1406c67b4,uVar13);
          uVar13 = FUN_140018d20(local_3f18,uVar13,&DAT_140687778);
          uVar9 = FUN_140018d90(local_3f38,uVar13,uVar9);
          uVar9 = FUN_140018d20(local_3f58,uVar9,&DAT_140673548);
          FUN_140018f80(param_2,uVar9);
          thunk_FUN_14001b7b0(local_3f58);
          thunk_FUN_14001b7b0(local_3f38);
          thunk_FUN_14001b7b0(local_3f18);
          thunk_FUN_14001b7b0(local_3ef8);
          thunk_FUN_14001b7b0(local_3ed8);
          thunk_FUN_14001b7b0(local_3eb8);
          iVar16 = iVar16 + 1;
        } while (iVar16 < iVar8);
        FUN_140018f60(param_2,&DAT_1406c67b8);
      }
      FUN_140018f60(param_2,&DAT_1406c5c44);
      plVar17 = (longlong *)*plVar17;
    } while (plVar17 != (longlong *)0x0);
    param_4 = local_8168;
  }
  iVar8 = 0;
  if ((*(char *)(param_3 + 0x11b9) == '\0') && (2 < *(int *)(param_3 + 0x20))) {
    FUN_140018f60(param_2,"\n\tNoOcean         true\n");
  }
  for (puVar6 = *(undefined8 **)(param_3 + 0x11a0); puVar6 != (undefined8 *)0x0;
      puVar6 = (undefined8 *)*puVar6) {
    FUN_140018f60(param_2,"\n\tClouds\n\t{\n");
    if ((*(byte *)((longlong)puVar6 + 0xfbc) & 8) == 0) {
      cVar7 = FUN_14001b000(puVar6 + 2);
      if ((cVar7 == '\0') && (pcVar15 = (char *)FUN_14003acd0(puVar6 + 2,0), *pcVar15 != '*')) {
        uVar9 = FUN_140018cb0(local_3e78,"\t\tDiffMap        \"",puVar6 + 2);
        uVar9 = FUN_140018d20(local_3e98,uVar9,&DAT_14067347c);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_3e98);
        thunk_FUN_14001b7b0(local_3e78);
      }
      cVar7 = FUN_14001b000(puVar6 + 6);
      if ((cVar7 == '\0') && (pcVar15 = (char *)FUN_14003acd0(puVar6 + 6,0), *pcVar15 != '*')) {
        uVar9 = FUN_140018cb0(local_3e38,"\t\tSpecMap        \"",puVar6 + 6);
        uVar9 = FUN_140018d20(local_3e58,uVar9,&DAT_14067347c);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_3e58);
        thunk_FUN_14001b7b0(local_3e38);
      }
      cVar7 = FUN_14001b000(puVar6 + 10);
      if ((cVar7 == '\0') && (pcVar15 = (char *)FUN_14003acd0(puVar6 + 10,0), *pcVar15 != '*')) {
        uVar9 = FUN_140018cb0(local_3df8,"\t\tBumpMap        \"",puVar6 + 10);
        uVar9 = FUN_140018d20(local_3e18,uVar9,&DAT_14067347c);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_3e18);
        thunk_FUN_14001b7b0(local_3df8);
      }
      cVar7 = FUN_14001b000(puVar6 + 0xe);
      if ((cVar7 == '\0') && (pcVar15 = (char *)FUN_14003acd0(puVar6 + 0xe,0), *pcVar15 != '*')) {
        uVar9 = FUN_140018cb0(local_3db8,"\t\tGlowMap        \"",puVar6 + 0xe);
        uVar9 = FUN_140018d20(local_3dd8,uVar9,&DAT_14067347c);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_3dd8);
        thunk_FUN_14001b7b0(local_3db8);
      }
      cVar7 = FUN_14001b000(puVar6 + 0x12);
      if ((cVar7 == '\0') && (pcVar15 = (char *)FUN_14003acd0(puVar6 + 0x12,0), *pcVar15 != '*')) {
        uVar9 = FUN_140018cb0(local_3d78,"\t\tTempMap        \"",puVar6 + 0x12);
        uVar9 = FUN_140018d20(local_3d98,uVar9,&DAT_14067347c);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_3d98);
        thunk_FUN_14001b7b0(local_3d78);
      }
    }
    uVar9 = FUN_140436270(local_3d18,*(float *)(puVar6 + 0x1e6) - *(float *)(param_3 + 0x1110));
    uVar9 = FUN_140018c40(local_3d38,"\t\tHeight          ",uVar9);
    uVar9 = FUN_140018d20(local_3d58,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_3d58);
    thunk_FUN_14001b7b0(local_3d38);
    thunk_FUN_14001b7b0(local_3d18);
    if (*(float *)((longlong)puVar6 + 0xf3c) != -1e+38) {
      uVar9 = FUN_140436270(local_3cb8);
      uVar9 = FUN_140018c40(local_3cd8,"\t\tVelocity        ",uVar9);
      uVar9 = FUN_140018d20(local_3cf8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_3cf8);
      thunk_FUN_14001b7b0(local_3cd8);
      thunk_FUN_14001b7b0(local_3cb8);
    }
    fVar1 = *(float *)(puVar6 + 0x1e8);
    if ((fVar1 != 0.0) && (fVar1 != -1e+38)) {
      uVar9 = FUN_140436270(local_3c58,fVar1 * 57.29578);
      uVar9 = FUN_140018c40(local_3c78,"\t\tRotationOffset  ",uVar9);
      uVar9 = FUN_140018d20(local_3c98,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_3c98);
      thunk_FUN_14001b7b0(local_3c78);
      thunk_FUN_14001b7b0(local_3c58);
    }
    if ((*(float *)((longlong)puVar6 + 0xf34) != 0.0) &&
       (*(float *)((longlong)puVar6 + 0xf34) != -1e+38)) {
      uVar9 = FUN_140436270(local_3bf8);
      uVar9 = FUN_140018c40(local_3c18,"\t\tBumpHeight      ",uVar9);
      uVar9 = FUN_140018d20(local_3c38,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_3c38);
      thunk_FUN_14001b7b0(local_3c18);
      thunk_FUN_14001b7b0(local_3bf8);
    }
    if ((*(float *)(puVar6 + 0x1e7) != 0.0) && (*(float *)(puVar6 + 0x1e7) != -1e+38)) {
      uVar9 = FUN_140436270(local_3b98);
      uVar9 = FUN_140018c40(local_3bb8,"\t\tBumpOffset      ",uVar9);
      uVar9 = FUN_140018d20(local_3bd8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_3bd8);
      thunk_FUN_14001b7b0(local_3bb8);
      thunk_FUN_14001b7b0(local_3b98);
    }
    if (*(float *)((longlong)puVar6 + 0xf44) != 1.0) {
      uVar9 = FUN_140436270(local_3b38);
      uVar9 = FUN_140018c40(local_3b58,"\t\tGamma           ",uVar9);
      uVar9 = FUN_140018d20(local_3b78,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_3b78);
      thunk_FUN_14001b7b0(local_3b58);
      thunk_FUN_14001b7b0(local_3b38);
    }
    uVar9 = FUN_140436270(local_3ad8,*(undefined4 *)((longlong)puVar6 + 0xf8c));
    uVar9 = FUN_140018c40(local_3af8,"\t\tHapke           ",uVar9);
    uVar9 = FUN_140018d20(local_3b18,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_3b18);
    thunk_FUN_14001b7b0(local_3af8);
    thunk_FUN_14001b7b0(local_3ad8);
    uVar9 = FUN_140436270(local_3a78,*(undefined4 *)(puVar6 + 0x1f2));
    uVar9 = FUN_140018c40(local_3a98,"\t\tSpotBright      ",uVar9);
    uVar9 = FUN_140018d20(local_3ab8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_3ab8);
    thunk_FUN_14001b7b0(local_3a98);
    thunk_FUN_14001b7b0(local_3a78);
    uVar9 = FUN_140436270(local_3a18,*(undefined4 *)((longlong)puVar6 + 0xf94));
    uVar9 = FUN_140018c40(local_3a38,"\t\tSpotWidth       ",uVar9);
    uVar9 = FUN_140018d20(local_3a58,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_3a58);
    thunk_FUN_14001b7b0(local_3a38);
    thunk_FUN_14001b7b0(local_3a18);
    if (*(float *)(puVar6 + 499) != 0.0) {
      uVar9 = FUN_140436270(local_39b8);
      uVar9 = FUN_140018c40(local_39d8,"\t\tSpotBrightCB    ",uVar9);
      uVar9 = FUN_140018d20(local_39f8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_39f8);
      thunk_FUN_14001b7b0(local_39d8);
      thunk_FUN_14001b7b0(local_39b8);
    }
    if (*(float *)((longlong)puVar6 + 0xf9c) != 0.001) {
      uVar9 = FUN_140436270(local_3958);
      uVar9 = FUN_140018c40(local_3978,"\t\tSpotWidthCB     ",uVar9);
      uVar9 = FUN_140018d20(local_3998,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_3998);
      thunk_FUN_14001b7b0(local_3978);
      thunk_FUN_14001b7b0(local_3958);
    }
    uVar9 = FUN_140436270(local_38f8,*(undefined4 *)(puVar6 + 0x1f5));
    uVar9 = FUN_140018c40(local_3918,"\t\tDayAmbient      ",uVar9);
    uVar9 = FUN_140018d20(local_3938,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_3938);
    thunk_FUN_14001b7b0(local_3918);
    thunk_FUN_14001b7b0(local_38f8);
    if (0.0 < *(float *)(puVar6 + 500)) {
      uVar9 = FUN_140436270(local_3898);
      uVar9 = FUN_140018c40(local_38b8,"\t\tSubsurfScatBright ",uVar9);
      uVar9 = FUN_140018d20(local_38d8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_38d8);
      thunk_FUN_14001b7b0(local_38b8);
      thunk_FUN_14001b7b0(local_3898);
    }
    if (0.0 < *(float *)((longlong)puVar6 + 0xfa4)) {
      uVar9 = FUN_140436270(local_3838);
      uVar9 = FUN_140018c40(local_3858,"\t\tSubsurfScatPower  ",uVar9);
      uVar9 = FUN_140018d20(local_3878,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_3878);
      thunk_FUN_14001b7b0(local_3858);
      thunk_FUN_14001b7b0(local_3838);
    }
    if (*(float *)((longlong)puVar6 + 0xfac) != -1e+38) {
      uVar9 = FUN_140436270(local_37d8);
      uVar9 = FUN_140018c40(local_37f8,"\t\tRingsWinter     ",uVar9);
      uVar9 = FUN_140018d20(local_3818,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_3818);
      thunk_FUN_14001b7b0(local_37f8);
      thunk_FUN_14001b7b0(local_37d8);
    }
    cVar7 = FUN_140049b50(puVar6 + 0x1e9);
    if (cVar7 == '\0') {
      pbVar10 = std::basic_streambuf<char,std::char_traits<char>_>::vfunction13
                          ((basic_streambuf<char,std::char_traits<char>_> *)(puVar6 + 0x1e9));
      uVar9 = FUN_1404327f0(local_3778,pbVar10);
      uVar9 = FUN_140018c40(local_3798,"\t\tModulateColor  ",uVar9);
      uVar9 = FUN_140018d20(local_37b8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_37b8);
      thunk_FUN_14001b7b0(local_3798);
      thunk_FUN_14001b7b0(local_3778);
    }
    if (*(float *)((longlong)puVar6 + 0xf64) != -1e+38) {
      uVar9 = FUN_140436270(local_3718);
      uVar9 = FUN_140018c40(local_3738,"\t\tModulateBright  ",uVar9);
      uVar9 = FUN_140018d20(local_3758,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_3758);
      thunk_FUN_14001b7b0(local_3738);
      thunk_FUN_14001b7b0(local_3718);
    }
    if ((*(float *)(puVar6 + 0x1ec) != -1e+38) && (*(float *)(puVar6 + 0x1ec) != 1.0)) {
      uVar9 = FUN_140436270(local_36b8);
      uVar9 = FUN_140018c40(local_36d8,"\t\tOpacity         ",uVar9);
      uVar9 = FUN_140018d20(local_36f8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_36f8);
      thunk_FUN_14001b7b0(local_36d8);
      thunk_FUN_14001b7b0(local_36b8);
    }
    if (*(float *)(param_3 + 0x188) != -1e+38) {
      uVar9 = FUN_140436270(local_3658);
      uVar9 = FUN_140018c40(local_3678,"\t\tmainFreq        ",uVar9);
      uVar9 = FUN_140018d20(local_3698,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_3698);
      thunk_FUN_14001b7b0(local_3678);
      thunk_FUN_14001b7b0(local_3658);
    }
    if (*(float *)(param_3 + 0x18c) != -1e+38) {
      uVar9 = FUN_140436270(local_35f8);
      uVar9 = FUN_140018c40(local_3618,"\t\tmainOctaves     ",uVar9);
      uVar9 = FUN_140018d20(local_3638,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_3638);
      thunk_FUN_14001b7b0(local_3618);
      thunk_FUN_14001b7b0(local_35f8);
    }
    if (*(float *)(param_3 + 400) != -1e+38) {
      uVar9 = FUN_140436270(local_3598);
      uVar9 = FUN_140018c40(local_35b8,"\t\tCoverage        ",uVar9);
      uVar9 = FUN_140018d20(local_35d8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_35d8);
      thunk_FUN_14001b7b0(local_35b8);
      thunk_FUN_14001b7b0(local_3598);
    }
    if (*(float *)(param_3 + 0x17c) != -1e+38) {
      uVar9 = FUN_140436270(local_3538);
      uVar9 = FUN_140018c40(local_3558,"\t\tstripeZones     ",uVar9);
      uVar9 = FUN_140018d20(local_3578,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_3578);
      thunk_FUN_14001b7b0(local_3558);
      thunk_FUN_14001b7b0(local_3538);
    }
    if (*(float *)(param_3 + 0x180) != -1e+38) {
      uVar9 = FUN_140436270(local_34d8);
      uVar9 = FUN_140018c40(local_34f8,"\t\tstripeFluct     ",uVar9);
      uVar9 = FUN_140018d20(local_3518,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_3518);
      thunk_FUN_14001b7b0(local_34f8);
      thunk_FUN_14001b7b0(local_34d8);
    }
    if (*(float *)(param_3 + 0x184) != -1e+38) {
      uVar9 = FUN_140436270(local_3478);
      uVar9 = FUN_140018c40(local_3498,"\t\tstripeTwist     ",uVar9);
      uVar9 = FUN_140018d20(local_34b8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_34b8);
      thunk_FUN_14001b7b0(local_3498);
      thunk_FUN_14001b7b0(local_3478);
    }
    if ((*(byte *)(param_3 + 0x165c) & 4) != 0) {
      FUN_140018f60(param_2,"\t\tTidalLocked     true\n");
    }
    FUN_140018f60(param_2,&DAT_1406c5c44);
  }
  if ((*(char *)(param_3 + 0x11b8) == '\0') && (2 < *(int *)(param_3 + 0x20))) {
    FUN_140018f60(param_2,"\n\tNoClouds        true\n");
  }
  for (puVar6 = *(undefined8 **)(param_3 + 0x11b0); puVar6 != (undefined8 *)0x0;
      puVar6 = (undefined8 *)*puVar6) {
    FUN_140018f60(param_2,"\n\tLava\n\t{\n");
    uVar9 = FUN_140436270(local_3418,
                          (*(float *)(puVar6 + 0x1e6) - *(float *)(param_3 + 0x1110)) +
                          *(float *)(param_3 + 0x1118));
    uVar9 = FUN_140018c40(local_3438,"\t\tHeight          ",uVar9);
    uVar9 = FUN_140018d20(local_3458,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_3458);
    thunk_FUN_14001b7b0(local_3438);
    thunk_FUN_14001b7b0(local_3418);
    if ((*(float *)((longlong)puVar6 + 0xf34) != 0.0) && (*(float *)(param_3 + 0x1114) != -1e+38)) {
      uVar9 = FUN_140436270(local_33b8);
      uVar9 = FUN_140018c40(local_33d8,"\t\tBumpHeight      ",uVar9);
      uVar9 = FUN_140018d20(local_33f8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_33f8);
      thunk_FUN_14001b7b0(local_33d8);
      thunk_FUN_14001b7b0(local_33b8);
    }
    if ((*(float *)(puVar6 + 0x1e7) != 0.0) && (*(float *)(param_3 + 0x1118) != -1e+38)) {
      uVar9 = FUN_140436270(local_3358);
      uVar9 = FUN_140018c40(local_3378,"\t\tBumpOffset      ",uVar9);
      uVar9 = FUN_140018d20(local_3398,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_3398);
      thunk_FUN_14001b7b0(local_3378);
      thunk_FUN_14001b7b0(local_3358);
    }
    if (*(float *)((longlong)puVar6 + 0xf44) != 1.0) {
      uVar9 = FUN_140436270(local_32f8);
      uVar9 = FUN_140018c40(local_3318,"\t\tGamma           ",uVar9);
      uVar9 = FUN_140018d20(local_3338,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_3338);
      thunk_FUN_14001b7b0(local_3318);
      thunk_FUN_14001b7b0(local_32f8);
    }
    uVar9 = FUN_140436270(local_3298,*(undefined4 *)((longlong)puVar6 + 0xf8c));
    uVar9 = FUN_140018c40(local_32b8,"\t\tHapke           ",uVar9);
    uVar9 = FUN_140018d20(local_32d8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_32d8);
    thunk_FUN_14001b7b0(local_32b8);
    thunk_FUN_14001b7b0(local_3298);
    uVar9 = FUN_140436270(local_3238,*(undefined4 *)(puVar6 + 0x1f2));
    uVar9 = FUN_140018c40(local_3258,"\t\tSpotBright      ",uVar9);
    uVar9 = FUN_140018d20(local_3278,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_3278);
    thunk_FUN_14001b7b0(local_3258);
    thunk_FUN_14001b7b0(local_3238);
    uVar9 = FUN_140436270(local_31d8,*(undefined4 *)((longlong)puVar6 + 0xf94));
    uVar9 = FUN_140018c40(local_31f8,"\t\tSpotWidth       ",uVar9);
    uVar9 = FUN_140018d20(local_3218,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_3218);
    thunk_FUN_14001b7b0(local_31f8);
    thunk_FUN_14001b7b0(local_31d8);
    if (*(float *)(puVar6 + 499) != 0.0) {
      uVar9 = FUN_140436270(local_3178);
      uVar9 = FUN_140018c40(local_3198,"\t\tSpotBrightCB    ",uVar9);
      uVar9 = FUN_140018d20(local_31b8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_31b8);
      thunk_FUN_14001b7b0(local_3198);
      thunk_FUN_14001b7b0(local_3178);
    }
    if (*(float *)((longlong)puVar6 + 0xf9c) != 0.001) {
      uVar9 = FUN_140436270(local_3118);
      uVar9 = FUN_140018c40(local_3138,"\t\tSpotWidthCB     ",uVar9);
      uVar9 = FUN_140018d20(local_3158,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_3158);
      thunk_FUN_14001b7b0(local_3138);
      thunk_FUN_14001b7b0(local_3118);
    }
    uVar9 = FUN_140436270(local_30b8,*(undefined4 *)(puVar6 + 0x1f5));
    uVar9 = FUN_140018c40(local_30d8,"\t\tDayAmbient      ",uVar9);
    uVar9 = FUN_140018d20(local_30f8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_30f8);
    thunk_FUN_14001b7b0(local_30d8);
    thunk_FUN_14001b7b0(local_30b8);
    if (0.0 < *(float *)(puVar6 + 500)) {
      uVar9 = FUN_140436270(local_3058);
      uVar9 = FUN_140018c40(local_3078,"\t\tSubsurfScatBright ",uVar9);
      uVar9 = FUN_140018d20(local_3098,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_3098);
      thunk_FUN_14001b7b0(local_3078);
      thunk_FUN_14001b7b0(local_3058);
    }
    if (0.0 < *(float *)((longlong)puVar6 + 0xfa4)) {
      uVar9 = FUN_140436270(local_2ff8);
      uVar9 = FUN_140018c40(local_3018,"\t\tSubsurfScatPower  ",uVar9);
      uVar9 = FUN_140018d20(local_3038,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_3038);
      thunk_FUN_14001b7b0(local_3018);
      thunk_FUN_14001b7b0(local_2ff8);
    }
    cVar7 = FUN_140049b50(puVar6 + 0x1e9);
    if (cVar7 == '\0') {
      pbVar10 = std::basic_streambuf<char,std::char_traits<char>_>::vfunction13
                          ((basic_streambuf<char,std::char_traits<char>_> *)(puVar6 + 0x1e9));
      uVar9 = FUN_1404327f0(local_2f98,pbVar10);
      uVar9 = FUN_140018c40(local_2fb8,"\t\tModulateColor  ",uVar9);
      uVar9 = FUN_140018d20(local_2fd8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_2fd8);
      thunk_FUN_14001b7b0(local_2fb8);
      thunk_FUN_14001b7b0(local_2f98);
    }
    if (*(float *)((longlong)puVar6 + 0xf64) != -1e+38) {
      uVar9 = FUN_140436270(local_2f38);
      uVar9 = FUN_140018c40(local_2f58,"\t\tModulateBright  ",uVar9);
      uVar9 = FUN_140018d20(local_2f78,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_2f78);
      thunk_FUN_14001b7b0(local_2f58);
      thunk_FUN_14001b7b0(local_2f38);
    }
    if ((*(float *)(puVar6 + 0x1ec) != -1e+38) && (*(float *)(puVar6 + 0x1ec) != 1.0)) {
      uVar9 = FUN_140436270(local_2ed8);
      uVar9 = FUN_140018c40(local_2ef8,"\t\tOpacity         ",uVar9);
      uVar9 = FUN_140018d20(local_2f18,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_2f18);
      thunk_FUN_14001b7b0(local_2ef8);
      thunk_FUN_14001b7b0(local_2ed8);
    }
    FUN_140018f60(param_2,&DAT_1406c5c44);
  }
  if ((*(char *)(param_3 + 0x11ba) == '\0') && (2 < *(int *)(param_3 + 0x20))) {
    FUN_140018f60(param_2,"\n\tNoLava          true\n");
  }
  cVar7 = FUN_14001b000(param_3 + 0x17d0);
  if (cVar7 == '\0') {
    FUN_140018f60(param_2,"\n\tAtmosphere\n\t{\n");
    uVar9 = FUN_140018cb0(local_2e98,"\t\tModel          \"",param_3 + 0x17d0);
    uVar9 = FUN_140018d20(local_2eb8,uVar9,&DAT_14067347c);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2eb8);
    thunk_FUN_14001b7b0(local_2e98);
    uVar9 = FUN_140435ab0(local_2e38,(double)*(float *)(param_3 + 0x1810));
    uVar9 = FUN_140018c40(local_2e58,"\t\tHeight          ",uVar9);
    uVar9 = FUN_140018d20(local_2e78,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2e78);
    thunk_FUN_14001b7b0(local_2e58);
    thunk_FUN_14001b7b0(local_2e38);
    uVar9 = FUN_140435ab0(local_2dd8,(double)*(float *)(param_3 + 0x1824));
    uVar9 = FUN_140018c40(local_2df8,"\t\tDensity         ",uVar9);
    uVar9 = FUN_140018d20(local_2e18,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2e18);
    thunk_FUN_14001b7b0(local_2df8);
    thunk_FUN_14001b7b0(local_2dd8);
    uVar9 = FUN_140435ab0(local_2d78,(double)*(float *)(param_3 + 0x1828));
    uVar9 = FUN_140018c40(local_2d98,"\t\tPressure        ",uVar9);
    uVar9 = FUN_140018d20(local_2db8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2db8);
    thunk_FUN_14001b7b0(local_2d98);
    thunk_FUN_14001b7b0(local_2d78);
    fVar1 = *(float *)(param_3 + 0x183c);
    if ((fVar1 != 0.0) && (fVar1 != -1e+38)) {
      uVar9 = FUN_140435ab0(local_2d18,(double)fVar1);
      uVar9 = FUN_140018c40(local_2d38,"\t\tGreenhouse      ",uVar9);
      uVar9 = FUN_140018d20(local_2d58,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_2d58);
      thunk_FUN_14001b7b0(local_2d38);
      thunk_FUN_14001b7b0(local_2d18);
    }
    uVar9 = FUN_140436270(local_2cb8,*(undefined4 *)(param_3 + 0x17f8));
    uVar9 = FUN_140018c40(local_2cd8,"\t\tBright          ",uVar9);
    uVar9 = FUN_140018d20(local_2cf8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2cf8);
    thunk_FUN_14001b7b0(local_2cd8);
    thunk_FUN_14001b7b0(local_2cb8);
    uVar9 = FUN_140436270(local_2c58,*(undefined4 *)(param_3 + 0x17fc));
    uVar9 = FUN_140018c40(local_2c78,"\t\tOpacity         ",uVar9);
    uVar9 = FUN_140018d20(local_2c98,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2c98);
    thunk_FUN_14001b7b0(local_2c78);
    thunk_FUN_14001b7b0(local_2c58);
    uVar9 = FUN_140436270(local_2bf8,*(undefined4 *)(param_3 + 0x1800));
    uVar9 = FUN_140018c40(local_2c18,"\t\tSkyLight        ",uVar9);
    uVar9 = FUN_140018d20(local_2c38,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2c38);
    thunk_FUN_14001b7b0(local_2c18);
    thunk_FUN_14001b7b0(local_2bf8);
    uVar9 = FUN_140436270(local_2b98,*(undefined4 *)(param_3 + 0x1804));
    uVar9 = FUN_140018c40(local_2bb8,"\t\tHue             ",uVar9);
    uVar9 = FUN_140018d20(local_2bd8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2bd8);
    thunk_FUN_14001b7b0(local_2bb8);
    thunk_FUN_14001b7b0(local_2b98);
    uVar9 = FUN_140436270(local_2b38,*(undefined4 *)(param_3 + 0x1808));
    uVar9 = FUN_140018c40(local_2b58,"\t\tSaturation      ",uVar9);
    uVar9 = FUN_140018d20(local_2b78,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2b78);
    thunk_FUN_14001b7b0(local_2b58);
    thunk_FUN_14001b7b0(local_2b38);
    iVar16 = FUN_1401ad3e0(param_3 + 0x1480,0);
    if (0 < iVar16) {
      FUN_1401acef0(param_3 + 0x1480,0);
      FUN_140018f60(param_2,"\n\t\tComposition\n\t\t{\n");
      do {
        uVar9 = FUN_1401ad270(param_3 + 0x1480,0,iVar8);
        uVar9 = FUN_140436270(local_2a78,uVar9);
        uVar13 = FUN_1401ad2c0(param_3 + 0x1480,iVar8);
        uVar13 = FUN_14001af50(local_2a98,uVar13);
        uVar13 = FUN_140018c40(local_2ab8,&DAT_1406c67b4,uVar13);
        uVar13 = FUN_140018d20(local_2ad8,uVar13,&DAT_140687778);
        uVar9 = FUN_140018d90(local_2af8,uVar13,uVar9);
        FUN_140018d20(local_2b18,uVar9,&DAT_140673548);
        FUN_140018f80(param_2);
        thunk_FUN_14001b7b0(local_2b18);
        thunk_FUN_14001b7b0(local_2af8);
        thunk_FUN_14001b7b0(local_2ad8);
        thunk_FUN_14001b7b0(local_2ab8);
        thunk_FUN_14001b7b0(local_2a98);
        thunk_FUN_14001b7b0(local_2a78);
        iVar8 = iVar8 + 1;
      } while (iVar8 < iVar16);
      FUN_140018f60(param_2,&DAT_1406c67b8);
    }
    pcVar15 = "\t}\n";
LAB_1404f2c15:
    FUN_140018f60(param_2,pcVar15);
  }
  else if (2 < *(int *)(param_3 + 0x20)) {
    pcVar15 = "\n\tNoAtmosphere    true\n";
    goto LAB_1404f2c15;
  }
  if (0.0 < *(float *)(param_3 + 0x1864)) {
    FUN_140018f60(param_2,"\n\tClimate\n\t{\n");
    uVar9 = FUN_140436270(local_2a18,*(undefined4 *)(param_3 + 0x184c));
    uVar9 = FUN_140018c40(local_2a38,"\t\tGlobalWindSpeed  ",uVar9);
    uVar9 = FUN_140018d20(local_2a58,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2a58);
    thunk_FUN_14001b7b0(local_2a38);
    thunk_FUN_14001b7b0(local_2a18);
    if (*(float *)(param_3 + 0x1854) != -1e+38) {
      uVar9 = FUN_140436270(local_29b8);
      uVar9 = FUN_140018c40(local_29d8,"\t\tMinSurfaceTemp   ",uVar9);
      uVar9 = FUN_140018d20(local_29f8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_29f8);
      thunk_FUN_14001b7b0(local_29d8);
      thunk_FUN_14001b7b0(local_29b8);
    }
    if (*(float *)(param_3 + 0x1850) != -1e+38) {
      uVar9 = FUN_140436270(local_2958);
      uVar9 = FUN_140018c40(local_2978,"\t\tMaxSurfaceTemp   ",uVar9);
      uVar9 = FUN_140018d20(local_2998,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_2998);
      thunk_FUN_14001b7b0(local_2978);
      thunk_FUN_14001b7b0(local_2958);
    }
    FUN_140018f60(param_2,&DAT_1406c5c44);
  }
  if (*(float *)(param_3 + 0x1c44) <= 0.0) {
    if (2 < *(int *)(param_3 + 0x20)) {
      pcVar15 = "\n\tNoAurora        true\n";
      goto LAB_1404f384c;
    }
  }
  else {
    fVar1 = *(float *)(param_3 + 0x1c48);
    fVar18 = (float)thunk_FUN_1405ee1b0(*(undefined4 *)(param_3 + 0x1c0c));
    fVar2 = *(float *)(param_3 + 0x1c48);
    fVar19 = (float)thunk_FUN_1405ee1b0(*(undefined4 *)(param_3 + 0x1c10));
    fVar3 = *(float *)(param_3 + 0x1c48);
    fVar20 = (float)thunk_FUN_1405ee1b0(*(undefined4 *)(param_3 + 0x1c28));
    fVar4 = *(float *)(param_3 + 0x1c48);
    fVar21 = (float)thunk_FUN_1405ee1b0(*(undefined4 *)(param_3 + 0x1c2c));
    FUN_140018f60(param_2,"\n\tAurora\n\t{\n");
    uVar9 = FUN_140436270(local_28f8,*(undefined4 *)(param_3 + 0x1c44));
    uVar9 = FUN_140018c40(local_2918,"\t\tHeight         ",uVar9);
    uVar9 = FUN_140018d20(local_2938,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2938);
    thunk_FUN_14001b7b0(local_2918);
    thunk_FUN_14001b7b0(local_28f8);
    uVar9 = FUN_140436270(local_2898,*(float *)(param_3 + 0x1c08) * 57.29578);
    uVar9 = FUN_140018c40(local_28b8,"\t\tNorthLat       ",uVar9);
    uVar9 = FUN_140018d20(local_28d8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_28d8);
    thunk_FUN_14001b7b0(local_28b8);
    thunk_FUN_14001b7b0(local_2898);
    uVar9 = FUN_140436270(local_2838,*(float *)(param_3 + 0x1c04) * 57.29578);
    uVar9 = FUN_140018c40(local_2858,"\t\tNorthLon       ",uVar9);
    uVar9 = FUN_140018d20(local_2878,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2878);
    thunk_FUN_14001b7b0(local_2858);
    thunk_FUN_14001b7b0(local_2838);
    uVar9 = FUN_140436270(local_27d8,fVar1 * fVar18);
    uVar9 = FUN_140018c40(local_27f8,"\t\tNorthRadius    ",uVar9);
    uVar9 = FUN_140018d20(local_2818,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2818);
    thunk_FUN_14001b7b0(local_27f8);
    thunk_FUN_14001b7b0(local_27d8);
    uVar9 = FUN_140436270(local_2778,fVar2 * fVar19);
    uVar9 = FUN_140018c40(local_2798,"\t\tNorthWidth     ",uVar9);
    uVar9 = FUN_140018d20(local_27b8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_27b8);
    thunk_FUN_14001b7b0(local_2798);
    thunk_FUN_14001b7b0(local_2778);
    uVar9 = FUN_140434960(local_2718,*(undefined4 *)(param_3 + 0x1c3c));
    uVar9 = FUN_140018c40(local_2738,"\t\tNorthRings     ",uVar9);
    uVar9 = FUN_140018d20(local_2758,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2758);
    thunk_FUN_14001b7b0(local_2738);
    thunk_FUN_14001b7b0(local_2718);
    uVar9 = FUN_140436270(local_26b8,*(undefined4 *)(param_3 + 0x1c14));
    uVar9 = FUN_140018c40(local_26d8,"\t\tNorthBright    ",uVar9);
    uVar9 = FUN_140018d20(local_26f8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_26f8);
    thunk_FUN_14001b7b0(local_26d8);
    thunk_FUN_14001b7b0(local_26b8);
    uVar9 = FUN_140436270(local_2658,*(undefined4 *)(param_3 + 0x1c18));
    uVar9 = FUN_140018c40(local_2678,"\t\tNorthFlashFreq ",uVar9);
    uVar9 = FUN_140018d20(local_2698,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2698);
    thunk_FUN_14001b7b0(local_2678);
    thunk_FUN_14001b7b0(local_2658);
    uVar9 = FUN_140436270(local_25f8,*(undefined4 *)(param_3 + 0x1c1c));
    uVar9 = FUN_140018c40(local_2618,"\t\tNorthMoveSpeed ",uVar9);
    uVar9 = FUN_140018d20(local_2638,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2638);
    thunk_FUN_14001b7b0(local_2618);
    thunk_FUN_14001b7b0(local_25f8);
    if (*(int *)(param_3 + 0x1c8c) != -1) {
      uVar9 = FUN_140434960(local_2598);
      uVar9 = FUN_140018c40(local_25b8,"\t\tNorthParticles ",uVar9);
      uVar9 = FUN_140018d20(local_25d8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_25d8);
      thunk_FUN_14001b7b0(local_25b8);
      thunk_FUN_14001b7b0(local_2598);
    }
    uVar9 = FUN_140436270(local_2538,*(float *)(param_3 + 0x1c24) * 57.29578);
    uVar9 = FUN_140018c40(local_2558,"\t\tSouthLat       ",uVar9);
    uVar9 = FUN_140018d20(local_2578,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2578);
    thunk_FUN_14001b7b0(local_2558);
    thunk_FUN_14001b7b0(local_2538);
    uVar9 = FUN_140436270(local_24d8,*(float *)(param_3 + 0x1c20) * 57.29578);
    uVar9 = FUN_140018c40(local_24f8,"\t\tSouthLon       ",uVar9);
    uVar9 = FUN_140018d20(local_2518,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2518);
    thunk_FUN_14001b7b0(local_24f8);
    thunk_FUN_14001b7b0(local_24d8);
    uVar9 = FUN_140436270(local_2478,fVar20 * fVar3);
    uVar9 = FUN_140018c40(local_2498,"\t\tSouthRadius    ",uVar9);
    uVar9 = FUN_140018d20(local_24b8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_24b8);
    thunk_FUN_14001b7b0(local_2498);
    thunk_FUN_14001b7b0(local_2478);
    uVar9 = FUN_140436270(local_2418,fVar21 * fVar4);
    uVar9 = FUN_140018c40(local_2438,"\t\tSouthWidth     ",uVar9);
    uVar9 = FUN_140018d20(local_2458,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2458);
    thunk_FUN_14001b7b0(local_2438);
    thunk_FUN_14001b7b0(local_2418);
    uVar9 = FUN_140434960(local_23b8,*(undefined4 *)(param_3 + 0x1c40));
    uVar9 = FUN_140018c40(local_23d8,"\t\tSouthRings     ",uVar9);
    uVar9 = FUN_140018d20(local_23f8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_23f8);
    thunk_FUN_14001b7b0(local_23d8);
    thunk_FUN_14001b7b0(local_23b8);
    uVar9 = FUN_140436270(local_2358,*(undefined4 *)(param_3 + 0x1c30));
    uVar9 = FUN_140018c40(local_2378,"\t\tSouthBright    ",uVar9);
    uVar9 = FUN_140018d20(local_2398,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2398);
    thunk_FUN_14001b7b0(local_2378);
    thunk_FUN_14001b7b0(local_2358);
    uVar9 = FUN_140436270(local_22f8,*(undefined4 *)(param_3 + 0x1c34));
    uVar9 = FUN_140018c40(local_2318,"\t\tSouthFlashFreq ",uVar9);
    uVar9 = FUN_140018d20(local_2338,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2338);
    thunk_FUN_14001b7b0(local_2318);
    thunk_FUN_14001b7b0(local_22f8);
    uVar9 = FUN_140436270(local_2298,*(undefined4 *)(param_3 + 0x1c38));
    uVar9 = FUN_140018c40(local_22b8,"\t\tSouthMoveSpeed ",uVar9);
    uVar9 = FUN_140018d20(local_22d8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_22d8);
    thunk_FUN_14001b7b0(local_22b8);
    thunk_FUN_14001b7b0(local_2298);
    if (*(int *)(param_3 + 0x1c8c) != -1) {
      uVar9 = FUN_140434960(local_2238,*(undefined4 *)(param_3 + 0x1cc4));
      uVar9 = FUN_140018c40(local_2258,"\t\tSouthParticles ",uVar9);
      uVar9 = FUN_140018d20(local_2278,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_2278);
      thunk_FUN_14001b7b0(local_2258);
      thunk_FUN_14001b7b0(local_2238);
    }
    pbVar10 = std::basic_streambuf<char,std::char_traits<char>_>::vfunction13
                        ((basic_streambuf<char,std::char_traits<char>_> *)(param_3 + 0x1c4c));
    uVar9 = FUN_1404327f0(local_21d8,pbVar10);
    uVar9 = FUN_140018c40(local_21f8,"\t\tTopColor    ",uVar9);
    uVar9 = FUN_140018d20(local_2218,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2218);
    thunk_FUN_14001b7b0(local_21f8);
    thunk_FUN_14001b7b0(local_21d8);
    pbVar10 = std::basic_streambuf<char,std::char_traits<char>_>::vfunction13
                        ((basic_streambuf<char,std::char_traits<char>_> *)(param_3 + 0x1c5c));
    uVar9 = FUN_1404327f0(local_2178,pbVar10);
    uVar9 = FUN_140018c40(local_2198,"\t\tBottomColor ",uVar9);
    uVar9 = FUN_140018d20(local_21b8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_21b8);
    thunk_FUN_14001b7b0(local_2198);
    thunk_FUN_14001b7b0(local_2178);
    pcVar15 = "\t}\n";
LAB_1404f384c:
    FUN_140018f60(param_2,pcVar15);
  }
  if (*(int *)(param_3 + 0x18a4) == 1) {
    FUN_140018f60(param_2,"\n\tRings\n\t{\n");
    cVar7 = FUN_14001b000(param_3 + 0x18a8);
    if (cVar7 == '\0') {
      uVar9 = FUN_140018cb0(local_2138,"\t\tTexture        \"",param_3 + 0x18a8);
      uVar9 = FUN_140018d20(local_2158,uVar9,&DAT_14067347c);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_2158);
      thunk_FUN_14001b7b0(local_2138);
    }
    uVar9 = FUN_140436270(local_20d8,*(undefined4 *)(param_3 + 0x1af0));
    uVar9 = FUN_140018c40(local_20f8,"\t\tInnerRadius     ",uVar9);
    uVar9 = FUN_140018d20(local_2118,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2118);
    thunk_FUN_14001b7b0(local_20f8);
    thunk_FUN_14001b7b0(local_20d8);
    uVar9 = FUN_140436270(local_2078,*(undefined4 *)(param_3 + 0x1af4));
    uVar9 = FUN_140018c40(local_2098,"\t\tOuterRadius     ",uVar9);
    uVar9 = FUN_140018d20(local_20b8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_20b8);
    thunk_FUN_14001b7b0(local_2098);
    thunk_FUN_14001b7b0(local_2078);
    uVar9 = FUN_140436270(local_2018,*(undefined4 *)(param_3 + 0x1b04));
    uVar9 = FUN_140018c40(local_2038,"\t\tEdgeRadius      ",uVar9);
    uVar9 = FUN_140018d20(local_2058,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2058);
    thunk_FUN_14001b7b0(local_2038);
    thunk_FUN_14001b7b0(local_2018);
    uVar9 = FUN_140436270(local_1fb8,*(undefined4 *)(param_3 + 0x1b08));
    uVar9 = FUN_140018c40(local_1fd8,"\t\tMeanRadius      ",uVar9);
    uVar9 = FUN_140018d20(local_1ff8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1ff8);
    thunk_FUN_14001b7b0(local_1fd8);
    thunk_FUN_14001b7b0(local_1fb8);
    uVar9 = FUN_140436270(local_1f58,*(undefined4 *)(param_3 + 0x1b10));
    uVar9 = FUN_140018c40(local_1f78,"\t\tThickness       ",uVar9);
    uVar9 = FUN_140018d20(local_1f98,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1f98);
    thunk_FUN_14001b7b0(local_1f78);
    thunk_FUN_14001b7b0(local_1f58);
    uVar9 = FUN_140436270(local_1ef8,*(undefined4 *)(param_3 + 0x1b38));
    uVar9 = FUN_140018c40(local_1f18,"\t\tRocksMaxSize    ",uVar9);
    uVar9 = FUN_140018d20(local_1f38,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1f38);
    thunk_FUN_14001b7b0(local_1f18);
    thunk_FUN_14001b7b0(local_1ef8);
    uVar9 = FUN_140436270(local_1e98,*(undefined4 *)(param_3 + 0x1b3c));
    uVar9 = FUN_140018c40(local_1eb8,"\t\tRocksSpacing    ",uVar9);
    uVar9 = FUN_140018d20(local_1ed8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1ed8);
    thunk_FUN_14001b7b0(local_1eb8);
    thunk_FUN_14001b7b0(local_1e98);
    uVar9 = FUN_140436270(local_1e38,*(undefined4 *)(param_3 + 0x1b40));
    uVar9 = FUN_140018c40(local_1e58,"\t\tDustDrawDist    ",uVar9);
    uVar9 = FUN_140018d20(local_1e78,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1e78);
    thunk_FUN_14001b7b0(local_1e58);
    thunk_FUN_14001b7b0(local_1e38);
    if (*(float *)(param_3 + 0x1b0c) != -1e+38) {
      uVar9 = FUN_140436270(local_1dd8);
      uVar9 = FUN_140018c40(local_1df8,"\t\tChartRadius     ",uVar9);
      uVar9 = FUN_140018d20(local_1e18,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_1e18);
      thunk_FUN_14001b7b0(local_1df8);
      thunk_FUN_14001b7b0(local_1dd8);
    }
    if (*(float *)(param_3 + 0x1b14) != -1e+38) {
      uVar9 = FUN_140436270(local_1d78,*(float *)(param_3 + 0x1b14) * 24.0);
      uVar9 = FUN_140018c40(local_1d98,"\t\tRotationPeriod  ",uVar9);
      uVar9 = FUN_140018d20(local_1db8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_1db8);
      thunk_FUN_14001b7b0(local_1d98);
      thunk_FUN_14001b7b0(local_1d78);
    }
    if (*(float *)(param_3 + 0x1b18) != 0.0) {
      uVar9 = FUN_140436270(local_1d18,*(float *)(param_3 + 0x1b18) * 57.29578);
      uVar9 = FUN_140018c40(local_1d38,"\t\tRotationOffset  ",uVar9);
      uVar9 = FUN_140018d20(local_1d58,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_1d58);
      thunk_FUN_14001b7b0(local_1d38);
      thunk_FUN_14001b7b0(local_1d18);
    }
    uVar9 = FUN_140436270(local_1cb8,*(undefined4 *)(param_3 + 0x1b00));
    uVar9 = FUN_140018c40(local_1cd8,"\t\tBrightness      ",uVar9);
    uVar9 = FUN_140018d20(local_1cf8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1cf8);
    thunk_FUN_14001b7b0(local_1cd8);
    thunk_FUN_14001b7b0(local_1cb8);
    uVar9 = FUN_140436270(local_1c58,*(undefined4 *)(param_3 + 0x1b1c));
    uVar9 = FUN_140018c40(local_1c78,"\t\tFrontBright     ",uVar9);
    uVar9 = FUN_140018d20(local_1c98,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1c98);
    thunk_FUN_14001b7b0(local_1c78);
    thunk_FUN_14001b7b0(local_1c58);
    uVar9 = FUN_140436270(local_1bf8,*(undefined4 *)(param_3 + 0x1b20));
    uVar9 = FUN_140018c40(local_1c18,"\t\tBackBright      ",uVar9);
    uVar9 = FUN_140018d20(local_1c38,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1c38);
    thunk_FUN_14001b7b0(local_1c18);
    thunk_FUN_14001b7b0(local_1bf8);
    uVar9 = FUN_140436270(local_1b98,*(undefined4 *)(param_3 + 0x1af8));
    uVar9 = FUN_140018c40(local_1bb8,"\t\tDensity         ",uVar9);
    uVar9 = FUN_140018d20(local_1bd8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1bd8);
    thunk_FUN_14001b7b0(local_1bb8);
    thunk_FUN_14001b7b0(local_1b98);
    uVar9 = FUN_140436270(local_1b38,*(undefined4 *)(param_3 + 0x1afc));
    uVar9 = FUN_140018c40(local_1b58,"\t\tOpacity         ",uVar9);
    uVar9 = FUN_140018d20(local_1b78,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1b78);
    thunk_FUN_14001b7b0(local_1b58);
    thunk_FUN_14001b7b0(local_1b38);
    uVar9 = FUN_140436270(local_1ad8,*(undefined4 *)(param_3 + 0x1b5c));
    uVar9 = FUN_140018c40(local_1af8,"\t\tSelfShadow      ",uVar9);
    uVar9 = FUN_140018d20(local_1b18,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1b18);
    thunk_FUN_14001b7b0(local_1af8);
    thunk_FUN_14001b7b0(local_1ad8);
    uVar9 = FUN_140436270(local_1a78,*(undefined4 *)(param_3 + 7000));
    uVar9 = FUN_140018c40(local_1a98,"\t\tPlanetShadow    ",uVar9);
    uVar9 = FUN_140018d20(local_1ab8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1ab8);
    thunk_FUN_14001b7b0(local_1a98);
    thunk_FUN_14001b7b0(local_1a78);
    uVar9 = FUN_140436270(local_1a18,*(undefined4 *)(param_3 + 0x1b24));
    uVar9 = FUN_140018c40(local_1a38,"\t\tHapke           ",uVar9);
    uVar9 = FUN_140018d20(local_1a58,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1a58);
    thunk_FUN_14001b7b0(local_1a38);
    thunk_FUN_14001b7b0(local_1a18);
    uVar9 = FUN_140436270(local_19b8,*(undefined4 *)(param_3 + 0x1b28));
    uVar9 = FUN_140018c40(local_19d8,"\t\tSpotBright      ",uVar9);
    uVar9 = FUN_140018d20(local_19f8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_19f8);
    thunk_FUN_14001b7b0(local_19d8);
    thunk_FUN_14001b7b0(local_19b8);
    uVar9 = FUN_140436270(local_1958,*(undefined4 *)(param_3 + 0x1b2c));
    uVar9 = FUN_140018c40(local_1978,"\t\tSpotWidth       ",uVar9);
    uVar9 = FUN_140018d20(local_1998,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1998);
    thunk_FUN_14001b7b0(local_1978);
    thunk_FUN_14001b7b0(local_1958);
    uVar9 = FUN_140436270(local_18f8,*(undefined4 *)(param_3 + 0x1b30));
    uVar9 = FUN_140018c40(local_1918,"\t\tSpotBrightCB    ",uVar9);
    uVar9 = FUN_140018d20(local_1938,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1938);
    thunk_FUN_14001b7b0(local_1918);
    thunk_FUN_14001b7b0(local_18f8);
    uVar9 = FUN_140436270(local_1898,*(undefined4 *)(param_3 + 0x1b34));
    uVar9 = FUN_140018c40(local_18b8,"\t\tSpotWidthCB     ",uVar9);
    uVar9 = FUN_140018d20(local_18d8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_18d8);
    thunk_FUN_14001b7b0(local_18b8);
    thunk_FUN_14001b7b0(local_1898);
    uVar9 = FUN_140436270(local_1838,*(undefined4 *)(param_3 + 0x1b44));
    uVar9 = FUN_140018c40(local_1858,"\t\tfrequency       ",uVar9);
    uVar9 = FUN_140018d20(local_1878,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1878);
    thunk_FUN_14001b7b0(local_1858);
    thunk_FUN_14001b7b0(local_1838);
    uVar9 = FUN_140436270(local_17d8,*(undefined4 *)(param_3 + 0x1b48));
    uVar9 = FUN_140018c40(local_17f8,"\t\tdensityScale    ",uVar9);
    uVar9 = FUN_140018d20(local_1818,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1818);
    thunk_FUN_14001b7b0(local_17f8);
    thunk_FUN_14001b7b0(local_17d8);
    uVar9 = FUN_140436270(local_1778,*(undefined4 *)(param_3 + 0x1b4c));
    uVar9 = FUN_140018c40(local_1798,"\t\tdensityOffset   ",uVar9);
    uVar9 = FUN_140018d20(local_17b8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_17b8);
    thunk_FUN_14001b7b0(local_1798);
    thunk_FUN_14001b7b0(local_1778);
    uVar9 = FUN_140436270(local_1718,*(undefined4 *)(param_3 + 0x1b50));
    uVar9 = FUN_140018c40(local_1738,"\t\tdensityPower    ",uVar9);
    uVar9 = FUN_140018d20(local_1758,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1758);
    thunk_FUN_14001b7b0(local_1738);
    thunk_FUN_14001b7b0(local_1718);
    uVar9 = FUN_140436270(local_16b8,*(undefined4 *)(param_3 + 0x1b54));
    uVar9 = FUN_140018c40(local_16d8,"\t\tcolorContrast   ",uVar9);
    uVar9 = FUN_140018d20(local_16f8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_16f8);
    thunk_FUN_14001b7b0(local_16d8);
    thunk_FUN_14001b7b0(local_16b8);
    pbVar10 = std::basic_streambuf<char,std::char_traits<char>_>::vfunction13
                        ((basic_streambuf<char,std::char_traits<char>_> *)(param_3 + 0x1ac0));
    uVar9 = FUN_1404327f0(local_1658,pbVar10);
    uVar9 = FUN_140018c40(local_1678,"\t\tFrontColor      ",uVar9);
    uVar9 = FUN_140018d20(local_1698,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1698);
    thunk_FUN_14001b7b0(local_1678);
    thunk_FUN_14001b7b0(local_1658);
    pbVar10 = std::basic_streambuf<char,std::char_traits<char>_>::vfunction13
                        ((basic_streambuf<char,std::char_traits<char>_> *)(param_3 + 0x1acc));
    uVar9 = FUN_1404327f0(local_15f8,pbVar10);
    uVar9 = FUN_140018c40(local_1618,"\t\tBackThickColor  ",uVar9);
    uVar9 = FUN_140018d20(local_1638,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1638);
    thunk_FUN_14001b7b0(local_1618);
    thunk_FUN_14001b7b0(local_15f8);
    pbVar10 = std::basic_streambuf<char,std::char_traits<char>_>::vfunction13
                        ((basic_streambuf<char,std::char_traits<char>_> *)(param_3 + 0x1ad8));
    uVar9 = FUN_1404327f0(local_1598,pbVar10);
    uVar9 = FUN_140018c40(local_15b8,"\t\tBackIceColor    ",uVar9);
    uVar9 = FUN_140018d20(local_15d8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_15d8);
    thunk_FUN_14001b7b0(local_15b8);
    thunk_FUN_14001b7b0(local_1598);
    pbVar10 = std::basic_streambuf<char,std::char_traits<char>_>::vfunction13
                        ((basic_streambuf<char,std::char_traits<char>_> *)(param_3 + 0x1ae4));
    uVar9 = FUN_1404327f0(local_1538,pbVar10);
    uVar9 = FUN_140018c40(local_1558,"\t\tBackDustColor   ",uVar9);
    uVar9 = FUN_140018d20(local_1578,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1578);
    thunk_FUN_14001b7b0(local_1558);
    thunk_FUN_14001b7b0(local_1538);
    pcVar15 = "\t}\n";
LAB_1404f47f3:
    FUN_140018f60(param_2,pcVar15);
  }
  else if (2 < *(int *)(param_3 + 0x20)) {
    pcVar15 = "\n\tNoRings         true\n";
    goto LAB_1404f47f3;
  }
  if (*(int *)(param_3 + 0x18a4) == 2) {
    FUN_140018f60(param_2,"\n\tAccretionDisk\n\t{\n");
    if (*(float *)(param_3 + 0x1af0) <= 14959787.0) {
      uVar9 = FUN_140436270(local_1478);
      uVar9 = FUN_140018c40(local_1498,"\t\tInnerRadiusKm     ",uVar9);
      uVar9 = FUN_140018d20(local_14b8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_14b8);
      thunk_FUN_14001b7b0(local_1498);
      puVar14 = local_1478;
    }
    else {
      uVar9 = FUN_140436270(local_14d8,*(float *)(param_3 + 0x1af0) / 1.4959787e+08);
      uVar9 = FUN_140018c40(local_14f8,"\t\tInnerRadius       ",uVar9);
      uVar9 = FUN_140018d20(local_1518,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_1518);
      thunk_FUN_14001b7b0(local_14f8);
      puVar14 = local_14d8;
    }
    thunk_FUN_14001b7b0(puVar14);
    if (*(float *)(param_3 + 0x1af4) <= 14959787.0) {
      uVar9 = FUN_140436270(local_13b8);
      uVar9 = FUN_140018c40(local_13d8,"\t\tOuterRadiusKm     ",uVar9);
      uVar9 = FUN_140018d20(local_13f8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_13f8);
      thunk_FUN_14001b7b0(local_13d8);
      puVar14 = local_13b8;
    }
    else {
      uVar9 = FUN_140436270(local_1418,*(float *)(param_3 + 0x1af4) / 1.4959787e+08);
      uVar9 = FUN_140018c40(local_1438,"\t\tOuterRadius       ",uVar9);
      uVar9 = FUN_140018d20(local_1458,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_1458);
      thunk_FUN_14001b7b0(local_1438);
      puVar14 = local_1418;
    }
    thunk_FUN_14001b7b0(puVar14);
    if (*(float *)(param_3 + 0x1b0c) <= 14959787.0) {
      uVar9 = FUN_140436270(local_12f8);
      uVar9 = FUN_140018c40(local_1318,"\t\tInnerThicknessKm  ",uVar9);
      uVar9 = FUN_140018d20(local_1338,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_1338);
      thunk_FUN_14001b7b0(local_1318);
      puVar14 = local_12f8;
    }
    else {
      uVar9 = FUN_140436270(local_1358,*(float *)(param_3 + 0x1b0c) / 1.4959787e+08);
      uVar9 = FUN_140018c40(local_1378,"\t\tInnerThickness    ",uVar9);
      uVar9 = FUN_140018d20(local_1398,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_1398);
      thunk_FUN_14001b7b0(local_1378);
      puVar14 = local_1358;
    }
    thunk_FUN_14001b7b0(puVar14);
    if (*(float *)(param_3 + 0x1b10) <= 14959787.0) {
      uVar9 = FUN_140436270(local_1238);
      uVar9 = FUN_140018c40(local_1258,"\t\tOuterThicknessKm  ",uVar9);
      uVar9 = FUN_140018d20(local_1278,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_1278);
      thunk_FUN_14001b7b0(local_1258);
      puVar14 = local_1238;
    }
    else {
      uVar9 = FUN_140436270(local_1298,*(float *)(param_3 + 0x1b10) / 1.4959787e+08);
      uVar9 = FUN_140018c40(local_12b8,"\t\tOuterThickness    ",uVar9);
      uVar9 = FUN_140018d20(local_12d8,uVar9,&DAT_140673548);
      FUN_140018f80(param_2,uVar9);
      thunk_FUN_14001b7b0(local_12d8);
      thunk_FUN_14001b7b0(local_12b8);
      puVar14 = local_1298;
    }
    thunk_FUN_14001b7b0(puVar14);
    uVar9 = FUN_140436270(local_11d8,*(undefined4 *)(param_3 + 0x1b14));
    uVar9 = FUN_140018c40(local_11f8,"\t\tThicknessPow      ",uVar9);
    uVar9 = FUN_140018d20(local_1218,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1218);
    thunk_FUN_14001b7b0(local_11f8);
    thunk_FUN_14001b7b0(local_11d8);
    uVar9 = FUN_140436270(local_1178,*(undefined4 *)(param_3 + 0x1b18));
    uVar9 = FUN_140018c40(local_1198,"\t\tDetailScaleR      ",uVar9);
    uVar9 = FUN_140018d20(local_11b8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_11b8);
    thunk_FUN_14001b7b0(local_1198);
    thunk_FUN_14001b7b0(local_1178);
    uVar9 = FUN_140436270(local_1118,*(undefined4 *)(param_3 + 0x1b1c));
    uVar9 = FUN_140018c40(local_1138,"\t\tDetailScaleV      ",uVar9);
    uVar9 = FUN_140018d20(local_1158,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1158);
    thunk_FUN_14001b7b0(local_1138);
    thunk_FUN_14001b7b0(local_1118);
    uVar9 = FUN_140436270(local_10b8,*(undefined4 *)(param_3 + 0x1b24));
    uVar9 = FUN_140018c40(local_10d8,"\t\tOctaveDistortionX ",uVar9);
    uVar9 = FUN_140018d20(local_10f8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_10f8);
    thunk_FUN_14001b7b0(local_10d8);
    thunk_FUN_14001b7b0(local_10b8);
    uVar9 = FUN_140436270(local_1058,*(undefined4 *)(param_3 + 0x1b28));
    uVar9 = FUN_140018c40(local_1078,"\t\tOctaveDistortionY ",uVar9);
    uVar9 = FUN_140018d20(local_1098,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1098);
    thunk_FUN_14001b7b0(local_1078);
    thunk_FUN_14001b7b0(local_1058);
    uVar9 = FUN_140436270(local_ff8,*(undefined4 *)(param_3 + 0x1b2c));
    uVar9 = FUN_140018c40(local_1018,"\t\tOctaveDistortionZ ",uVar9);
    uVar9 = FUN_140018d20(local_1038,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1038);
    thunk_FUN_14001b7b0(local_1018);
    thunk_FUN_14001b7b0(local_ff8);
    uVar9 = FUN_140436270(local_f98,*(undefined4 *)(param_3 + 0x1b30));
    uVar9 = FUN_140018c40(local_fb8,"\t\tOctaveScale       ",uVar9);
    uVar9 = FUN_140018d20(local_fd8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_fd8);
    thunk_FUN_14001b7b0(local_fb8);
    thunk_FUN_14001b7b0(local_f98);
    uVar9 = FUN_140436270(local_f38,*(undefined4 *)(param_3 + 0x1b34));
    uVar9 = FUN_140018c40(local_f58,"\t\tDiskNoiseContrast ",uVar9);
    uVar9 = FUN_140018d20(local_f78,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_f78);
    thunk_FUN_14001b7b0(local_f58);
    thunk_FUN_14001b7b0(local_f38);
    uVar9 = FUN_140436270(local_ed8,*(undefined4 *)(param_3 + 0x1b38));
    uVar9 = FUN_140018c40(local_ef8,"\t\tDiskTempContrast  ",uVar9);
    uVar9 = FUN_140018d20(local_f18,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_f18);
    thunk_FUN_14001b7b0(local_ef8);
    thunk_FUN_14001b7b0(local_ed8);
    uVar9 = FUN_140436270(local_e78,*(undefined4 *)(param_3 + 0x1b3c));
    uVar9 = FUN_140018c40(local_e98,"\t\tDiskOuterSpin     ",uVar9);
    uVar9 = FUN_140018d20(local_eb8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_eb8);
    thunk_FUN_14001b7b0(local_e98);
    thunk_FUN_14001b7b0(local_e78);
    uVar9 = FUN_140436270(local_e18,*(undefined4 *)(param_3 + 0x1b20));
    uVar9 = FUN_140018c40(local_e38,"\t\tTwistMagn         ",uVar9);
    uVar9 = FUN_140018d20(local_e58,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_e58);
    thunk_FUN_14001b7b0(local_e38);
    thunk_FUN_14001b7b0(local_e18);
    uVar9 = FUN_140436270(local_db8,*(undefined4 *)(param_3 + 0x1b4c));
    uVar9 = FUN_140018c40(local_dd8,"\t\tAccretionRate     ",uVar9);
    uVar9 = FUN_140018d20(local_df8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_df8);
    thunk_FUN_14001b7b0(local_dd8);
    thunk_FUN_14001b7b0(local_db8);
    uVar9 = FUN_140436270(local_d58,*(undefined4 *)(param_3 + 0x1b48));
    uVar9 = FUN_140018c40(local_d78,"\t\tTemperature       ",uVar9);
    uVar9 = FUN_140018d20(local_d98,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_d98);
    thunk_FUN_14001b7b0(local_d78);
    thunk_FUN_14001b7b0(local_d58);
    uVar9 = FUN_140436270(local_cf8,*(undefined4 *)(param_3 + 0x1af8));
    uVar9 = FUN_140018c40(local_d18,"\t\tDensity           ",uVar9);
    uVar9 = FUN_140018d20(local_d38,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_d38);
    thunk_FUN_14001b7b0(local_d18);
    thunk_FUN_14001b7b0(local_cf8);
    uVar9 = FUN_140436270(local_c98,*(undefined4 *)(param_3 + 0x1b40));
    uVar9 = FUN_140018c40(local_cb8,"\t\tLuminosity        ",uVar9);
    uVar9 = FUN_140018d20(local_cd8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_cd8);
    thunk_FUN_14001b7b0(local_cb8);
    thunk_FUN_14001b7b0(local_c98);
    uVar9 = FUN_140436270(local_c38,*(undefined4 *)(param_3 + 0x1b44));
    uVar9 = FUN_140018c40(local_c58,"\t\tLuminosityBol     ",uVar9);
    uVar9 = FUN_140018d20(local_c78,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_c78);
    thunk_FUN_14001b7b0(local_c58);
    thunk_FUN_14001b7b0(local_c38);
    uVar9 = FUN_140436270(local_bd8,*(undefined4 *)(param_3 + 0x1b00));
    uVar9 = FUN_140018c40(local_bf8,"\t\tBrightness        ",uVar9);
    uVar9 = FUN_140018d20(local_c18,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_c18);
    thunk_FUN_14001b7b0(local_bf8);
    thunk_FUN_14001b7b0(local_bd8);
    fVar1 = *(float *)(param_3 + 0x1b54);
    if (fVar1 != -1e+38) {
      if (fVar1 <= 14959787.0) {
        uVar9 = FUN_140436270(local_b18);
        uVar9 = FUN_140018c40(local_b38,"\t\tJetLengthKm       ",uVar9);
        uVar9 = FUN_140018d20(local_b58,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_b58);
        thunk_FUN_14001b7b0(local_b38);
        puVar14 = local_b18;
      }
      else {
        uVar9 = FUN_140436270(local_b78,fVar1 / 1.4959787e+08);
        uVar9 = FUN_140018c40(local_b98,"\t\tJetLength         ",uVar9);
        uVar9 = FUN_140018d20(local_bb8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_bb8);
        thunk_FUN_14001b7b0(local_b98);
        puVar14 = local_b78;
      }
      thunk_FUN_14001b7b0(puVar14);
    }
    fVar1 = *(float *)(param_3 + 7000);
    if (fVar1 != -1e+38) {
      if (fVar1 <= 14959787.0) {
        uVar9 = FUN_140436270(local_a58);
        uVar9 = FUN_140018c40(local_a78,"\t\tJetStartRadiusKm  ",uVar9);
        uVar9 = FUN_140018d20(local_a98,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_a98);
        thunk_FUN_14001b7b0(local_a78);
        puVar14 = local_a58;
      }
      else {
        uVar9 = FUN_140436270(local_ab8,fVar1 / 1.4959787e+08);
        uVar9 = FUN_140018c40(local_ad8,"\t\tJetStartRadius    ",uVar9);
        uVar9 = FUN_140018d20(local_af8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_af8);
        thunk_FUN_14001b7b0(local_ad8);
        puVar14 = local_ab8;
      }
      thunk_FUN_14001b7b0(puVar14);
    }
    fVar1 = *(float *)(param_3 + 0x1b5c);
    if (fVar1 != -1e+38) {
      if (fVar1 <= 14959787.0) {
        uVar9 = FUN_140436270(local_998);
        uVar9 = FUN_140018c40(local_9b8,"\t\tJetEndRadiusKm    ",uVar9);
        uVar9 = FUN_140018d20(local_9d8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_9d8);
        thunk_FUN_14001b7b0(local_9b8);
        puVar14 = local_998;
      }
      else {
        uVar9 = FUN_140436270(local_9f8,fVar1 / 1.4959787e+08);
        uVar9 = FUN_140018c40(local_a18,"\t\tJetEndRadius      ",uVar9);
        uVar9 = FUN_140018d20(local_a38,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_a38);
        thunk_FUN_14001b7b0(local_a18);
        puVar14 = local_9f8;
      }
      thunk_FUN_14001b7b0(puVar14);
    }
    uVar9 = FUN_140436270(local_938,*(undefined4 *)(param_3 + 0x1b60));
    uVar9 = FUN_140018c40(local_958,"\t\tJetStartTemp      ",uVar9);
    uVar9 = FUN_140018d20(local_978,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_978);
    thunk_FUN_14001b7b0(local_958);
    thunk_FUN_14001b7b0(local_938);
    uVar9 = FUN_140436270(local_8d8,*(undefined4 *)(param_3 + 0x1b64));
    uVar9 = FUN_140018c40(local_8f8,"\t\tJetEndTemp        ",uVar9);
    uVar9 = FUN_140018d20(local_918,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_918);
    thunk_FUN_14001b7b0(local_8f8);
    thunk_FUN_14001b7b0(local_8d8);
    uVar9 = FUN_140436270(local_878,*(undefined4 *)(param_3 + 0x1b50));
    uVar9 = FUN_140018c40(local_898,"\t\tJetVelocity       ",uVar9);
    uVar9 = FUN_140018d20(local_8b8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_8b8);
    thunk_FUN_14001b7b0(local_898);
    thunk_FUN_14001b7b0(local_878);
    uVar9 = FUN_140436270(local_818,*(undefined4 *)(param_3 + 0x1b6c));
    uVar9 = FUN_140018c40(local_838,"\t\tJetDistortion     ",uVar9);
    uVar9 = FUN_140018d20(local_858,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_858);
    thunk_FUN_14001b7b0(local_838);
    thunk_FUN_14001b7b0(local_818);
    uVar9 = FUN_140436270(local_7b8,*(undefined4 *)(param_3 + 0x1b68));
    uVar9 = FUN_140018c40(local_7d8,"\t\tJetThickness      ",uVar9);
    uVar9 = FUN_140018d20(local_7f8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_7f8);
    thunk_FUN_14001b7b0(local_7d8);
    thunk_FUN_14001b7b0(local_7b8);
    uVar9 = FUN_140436270(local_758,*(undefined4 *)(param_3 + 0x1b70));
    uVar9 = FUN_140018c40(local_778,"\t\tJetDensity        ",uVar9);
    uVar9 = FUN_140018d20(local_798,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_798);
    thunk_FUN_14001b7b0(local_778);
    thunk_FUN_14001b7b0(local_758);
    uVar9 = FUN_140436270(local_6f8,*(undefined4 *)(param_3 + 0x1b74));
    uVar9 = FUN_140018c40(local_718,"\t\tJetBrightness     ",uVar9);
    uVar9 = FUN_140018d20(local_738,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_738);
    thunk_FUN_14001b7b0(local_718);
    thunk_FUN_14001b7b0(local_6f8);
    uVar9 = FUN_140436270(local_698,*(undefined4 *)(param_3 + 0x1b78));
    uVar9 = FUN_140018c40(local_6b8,"\t\tLightingBright    ",uVar9);
    uVar9 = FUN_140018d20(local_6d8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_6d8);
    thunk_FUN_14001b7b0(local_6b8);
    thunk_FUN_14001b7b0(local_698);
    uVar9 = FUN_140436270(local_638,*(undefined4 *)(param_3 + 0x1b7c));
    uVar9 = FUN_140018c40(local_658,"\t\tShadowContrast    ",uVar9);
    uVar9 = FUN_140018d20(local_678,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_678);
    thunk_FUN_14001b7b0(local_658);
    thunk_FUN_14001b7b0(local_638);
    uVar9 = FUN_140436270(local_5d8,*(undefined4 *)(param_3 + 0x1b80));
    uVar9 = FUN_140018c40(local_5f8,"\t\tShadowLength      ",uVar9);
    uVar9 = FUN_140018d20(local_618,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_618);
    thunk_FUN_14001b7b0(local_5f8);
    thunk_FUN_14001b7b0(local_5d8);
    pcVar15 = "\t}\n";
LAB_1404f5b6e:
    FUN_140018f60(param_2,pcVar15);
    if (*(int *)(param_3 + 0x20) == 3) {
      if ((*(uint *)(param_3 + 0x11c0) >> 0xe & 1) == 0) {
        FUN_140018f60(param_2,"\n\tCorona\n\t{\n");
        uVar9 = FUN_140436270(local_578,*(undefined4 *)(param_3 + 0x1ce0));
        uVar9 = FUN_140018c40(local_598,"\t\tRadius      ",uVar9);
        uVar9 = FUN_140018d20(local_5b8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_5b8);
        thunk_FUN_14001b7b0(local_598);
        thunk_FUN_14001b7b0(local_578);
        uVar9 = FUN_140436270(local_518,*(float *)(param_3 + 0x1cdc) / 365.2422);
        uVar9 = FUN_140018c40(local_538,"\t\tPeriod      ",uVar9);
        uVar9 = FUN_140018d20(local_558,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_558);
        thunk_FUN_14001b7b0(local_538);
        thunk_FUN_14001b7b0(local_518);
        uVar9 = FUN_140436270(local_4b8,*(undefined4 *)(param_3 + 0x1ce4));
        uVar9 = FUN_140018c40(local_4d8,"\t\tBrightness  ",uVar9);
        uVar9 = FUN_140018d20(local_4f8,uVar9,&DAT_140673548);
        FUN_140018f80(param_2,uVar9);
        thunk_FUN_14001b7b0(local_4f8);
        thunk_FUN_14001b7b0(local_4d8);
        thunk_FUN_14001b7b0(local_4b8);
        if (*(int *)(param_3 + 0x1d04) == 1) {
          FUN_140018f60(param_2,"\t\tTexture     true\n");
          pcVar15 = "\t}\n";
        }
        else {
          uVar9 = FUN_140436270(local_458,*(undefined4 *)(param_3 + 0x1ce8));
          uVar9 = FUN_140018c40(local_478,"\t\tRayDensity  ",uVar9);
          uVar9 = FUN_140018d20(local_498,uVar9,&DAT_140673548);
          FUN_140018f80(param_2,uVar9);
          thunk_FUN_14001b7b0(local_498);
          thunk_FUN_14001b7b0(local_478);
          thunk_FUN_14001b7b0(local_458);
          uVar9 = FUN_140436270(local_3f8,*(undefined4 *)(param_3 + 0x1cec));
          uVar9 = FUN_140018c40(local_418,"\t\tRayCurv     ",uVar9);
          uVar9 = FUN_140018d20(local_438,uVar9,&DAT_140673548);
          FUN_140018f80(param_2,uVar9);
          thunk_FUN_14001b7b0(local_438);
          thunk_FUN_14001b7b0(local_418);
          thunk_FUN_14001b7b0(local_3f8);
          pcVar15 = "\t}\n";
        }
      }
      else {
        pcVar15 = "\n\tNoCorona        true\n";
      }
      FUN_140018f60(param_2,pcVar15);
    }
  }
  else if (2 < *(int *)(param_3 + 0x20)) {
    pcVar15 = "\n\tNoAccretionDisk true\n";
    goto LAB_1404f5b6e;
  }
  if (*(int *)(param_3 + 0x1bec) < 1) {
    if (*(int *)(param_3 + 0x20) < 3) goto LAB_1404f61d6;
    pcVar15 = "\n\tNoCometTail     true\n";
  }
  else {
    FUN_140018f60(param_2,"\n\tCometTail\n\t{\n");
    uVar9 = FUN_140436270(local_398,(*(float *)(param_3 + 0x1b9c) * 3.2407792e-14) / 4.848137e-06);
    uVar9 = FUN_140018c40(local_3b8,"\t\tMaxLength   ",uVar9);
    uVar9 = FUN_140018d20(local_3d8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_3d8);
    thunk_FUN_14001b7b0(local_3b8);
    thunk_FUN_14001b7b0(local_398);
    uVar9 = FUN_140436270(local_338,*(undefined4 *)(param_3 + 0x1ba8));
    uVar9 = FUN_140018c40(local_358,"\t\tGasToDust   ",uVar9);
    uVar9 = FUN_140018d20(local_378,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_378);
    thunk_FUN_14001b7b0(local_358);
    thunk_FUN_14001b7b0(local_338);
    uVar9 = FUN_140434960(local_2d8,*(undefined4 *)(param_3 + 0x1bec));
    uVar9 = FUN_140018c40(local_2f8,"\t\tParticles   ",uVar9);
    uVar9 = FUN_140018d20(local_318,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_318);
    thunk_FUN_14001b7b0(local_2f8);
    thunk_FUN_14001b7b0(local_2d8);
    uVar9 = FUN_140436270(local_278,*(undefined4 *)(param_3 + 0x1bac));
    uVar9 = FUN_140018c40(local_298,"\t\tGasBright   ",uVar9);
    uVar9 = FUN_140018d20(local_2b8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_2b8);
    thunk_FUN_14001b7b0(local_298);
    thunk_FUN_14001b7b0(local_278);
    uVar9 = FUN_140436270(local_218,*(undefined4 *)(param_3 + 0x1bb0));
    uVar9 = FUN_140018c40(local_238,"\t\tDustBright  ",uVar9);
    uVar9 = FUN_140018d20(local_258,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_258);
    thunk_FUN_14001b7b0(local_238);
    thunk_FUN_14001b7b0(local_218);
    pbVar10 = std::basic_streambuf<char,std::char_traits<char>_>::vfunction13
                        ((basic_streambuf<char,std::char_traits<char>_> *)(param_3 + 0x1bb4));
    uVar9 = FUN_1404327f0(local_1b8,pbVar10);
    uVar9 = FUN_140018c40(local_1d8,"\t\tGasColor   ",uVar9);
    uVar9 = FUN_140018d20(local_1f8,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_1f8);
    thunk_FUN_14001b7b0(local_1d8);
    thunk_FUN_14001b7b0(local_1b8);
    pbVar10 = std::basic_streambuf<char,std::char_traits<char>_>::vfunction13
                        ((basic_streambuf<char,std::char_traits<char>_> *)(param_3 + 0x1bc0));
    uVar9 = FUN_1404327f0(local_158,pbVar10);
    uVar9 = FUN_140018c40(local_178,"\t\tDustColor  ",uVar9);
    uVar9 = FUN_140018d20(local_198,uVar9,&DAT_140673548);
    FUN_140018f80(param_2,uVar9);
    thunk_FUN_14001b7b0(local_198);
    thunk_FUN_14001b7b0(local_178);
    thunk_FUN_14001b7b0(local_158);
    pcVar15 = "\t}\n";
  }
  FUN_140018f60(param_2,pcVar15);
LAB_1404f61d6:
  if ((*(int *)(param_3 + 0x20) == 5) || (*(int *)(param_3 + 0x20) == 7)) {
    uVar9 = 1;
  }
  else {
    uVar9 = 0;
  }
  local_8178 = local_8160;
  local_8180 = (double)CONCAT44(local_8180._4_4_,*(undefined4 *)(param_3 + 0x11f8));
  local_8188 = (double)CONCAT71(local_8188._1_7_,param_4);
  uVar9 = FUN_1401c9cb0(param_3 + 0x16c8,local_118,1,uVar9);
  uVar9 = FUN_140018c40(local_138,&DAT_140673548,uVar9);
  FUN_140018f80(param_2,uVar9);
  thunk_FUN_14001b7b0(local_138);
  FUN_14001b7b0(local_118);
  FUN_14001a5f0(param_2,&DAT_140673588,3);
  return 1;
}



