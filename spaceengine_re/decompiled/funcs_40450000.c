/* SpaceEngine decompilation, addresses 0x140450000-0x14045ffff */

/* 140451710  FUN_140451710  size=1134 */

/* [analysis] engine; 1134 bytes, 268 instrs, 42 branches; text: "RadiusGround" "Height" "RayleighH"
   "MieFade" "RayleighBeta" "MieScaBeta"; callers: 2, callees: 8 */

void FUN_140451710(longlong param_1,longlong *param_2)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined4 extraout_XMM0_Da_05;
  undefined4 extraout_XMM0_Da_06;
  undefined4 extraout_XMM0_Da_07;
  undefined4 extraout_XMM0_Da_08;
  undefined4 extraout_XMM0_Da_09;
  undefined4 extraout_XMM0_Da_10;
  float local_res8 [2];
  float local_res18 [2];
  float local_res20 [2];
  
  local_res8[0] = 1.0;
  local_res18[0] = 1.0;
  local_res20[0] = 1.0;
  FUN_1402c86e0(param_2,param_1,0);
  cVar3 = FUN_1402c53c0(param_2,"RadiusGround");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da,"RadiusGround");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da,param_1 + 0x54,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"Height");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_00,"Height");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_00,param_1 + 0x58,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"RayleighH");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_01,"RayleighH");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_01,param_1 + 0x5c,1);
  }
  cVar3 = FUN_1402c53c0(param_2,&DAT_1406bddb4);
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_02,&DAT_1406bddb4);
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_02,param_1 + 0x60,1);
  }
  cVar3 = FUN_1402c53c0(param_2,&DAT_1406bddbc);
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_03,&DAT_1406bddbc);
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_03,param_1 + 0x88,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"MieFade");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_04,"MieFade");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_04,param_1 + 0x8c,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"RayleighBeta");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_05,"RayleighBeta");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Da_05,param_1 + 100,3);
  }
  cVar3 = FUN_1402c53c0(param_2,"MieScaBeta");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_06,"MieScaBeta");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Da_06,param_1 + 0x70,3);
  }
  cVar3 = FUN_1402c53c0(param_2,"MieExtBeta");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_07,"MieExtBeta");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Da_07,param_1 + 0x7c,3);
  }
  cVar3 = FUN_1402c53c0(param_2,"RayleighScale");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_08,"RayleighScale");
  }
  else {
    iVar1 = (int)param_2[9];
    lVar4 = (longlong)iVar1;
    if (iVar1 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar1 + 1;
      lVar2 = *param_2;
      if (*(int *)(lVar2 + lVar4 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar4 * 0x28),&DAT_14069165c,local_res8);
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar5 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar5 = (longlong *)*plVar5;
        }
        FUN_14029ddb0(plVar5,*(undefined4 *)(lVar2 + 0x1c + lVar4 * 0x28),"Syntax error \'%s\'\n");
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar2 + 8 + lVar4 * 0x28));
      }
    }
  }
  cVar3 = FUN_1402c53c0(param_2,"MieScaScale");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_09,"MieScaScale");
  }
  else {
    iVar1 = (int)param_2[9];
    lVar4 = (longlong)iVar1;
    if (iVar1 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar1 + 1;
      lVar2 = *param_2;
      if (*(int *)(lVar2 + lVar4 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar4 * 0x28),&DAT_14069165c,local_res18);
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar5 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar5 = (longlong *)*plVar5;
        }
        FUN_14029ddb0(plVar5,*(undefined4 *)(lVar2 + 0x1c + lVar4 * 0x28),"Syntax error \'%s\'\n");
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar2 + 8 + lVar4 * 0x28));
      }
    }
  }
  cVar3 = FUN_1402c53c0(param_2,"MieExtScale");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_10,"MieExtScale");
  }
  else {
    iVar1 = (int)param_2[9];
    lVar4 = (longlong)iVar1;
    if (iVar1 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar1 + 1;
      lVar2 = *param_2;
      if (*(int *)(lVar2 + lVar4 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar4 * 0x28),&DAT_14069165c,local_res20);
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar5 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar5 = (longlong *)*plVar5;
        }
        FUN_14029ddb0(plVar5,*(undefined4 *)(lVar2 + 0x1c + lVar4 * 0x28),"Syntax error \'%s\'\n");
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar2 + 8 + lVar4 * 0x28));
      }
    }
  }
  *(float *)(param_1 + 0x68) = local_res8[0] * *(float *)(param_1 + 0x68);
  *(float *)(param_1 + 0x58) = *(float *)(param_1 + 0x54) + *(float *)(param_1 + 0x58);
  *(float *)(param_1 + 100) = local_res8[0] * *(float *)(param_1 + 100);
  *(float *)(param_1 + 0x6c) = local_res8[0] * *(float *)(param_1 + 0x6c);
  *(float *)(param_1 + 0x70) = local_res18[0] * *(float *)(param_1 + 0x70);
  *(float *)(param_1 + 0x74) = local_res18[0] * *(float *)(param_1 + 0x74);
  *(float *)(param_1 + 0x7c) = local_res20[0] * *(float *)(param_1 + 0x7c);
  *(float *)(param_1 + 0x78) = local_res18[0] * *(float *)(param_1 + 0x78);
  *(float *)(param_1 + 0x80) = local_res20[0] * *(float *)(param_1 + 0x80);
  *(float *)(param_1 + 0x84) = local_res20[0] * *(float *)(param_1 + 0x84);
  return;
}



/* 140451ba0  FUN_140451ba0  size=106 */

/* [analysis] opengl-renderer; 106 bytes, 28 instrs, 3 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 9, callees: 0 */

void FUN_140451ba0(longlong param_1)

{
  if (*(int *)(param_1 + 0x50) != 0) {
    glDeleteTextures(1,param_1 + 0x50);
  }
  if (*(int *)(param_1 + 0x48) != 0) {
    glDeleteTextures(1,param_1 + 0x48);
  }
  if (*(int *)(param_1 + 0x4c) != 0) {
    glDeleteTextures(1,param_1 + 0x4c);
  }
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 0x48) = 0;
  return;
}



/* 140451c10  FUN_140451c10  size=84 */

/* [analysis] engine; 84 bytes, 19 instrs, 1 branches; callers: 1, callees: 0 */

void FUN_140451c10(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  param_1[2] = 0;
  puVar1 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar1 = (undefined8 *)*param_1;
  }
  *(undefined1 *)puVar1 = 0;
  param_1[0x11] = 0x3f59999a;
  *(undefined8 *)((longlong)param_1 + 0x5c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x54) = 0;
  *(undefined4 *)((longlong)param_1 + 100) = 0x3bbe0ded;
  *(undefined4 *)(param_1 + 0xd) = 0x3c5d2f1b;
  *(undefined8 *)((longlong)param_1 + 0x6c) = 0x3d0793de;
  *(undefined8 *)((longlong)param_1 + 0x74) = 0;
  param_1[0x10] = 0;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x4c) = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  return;
}



/* 140451c70  FUN_140451c70  size=389 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 389 bytes, 114 instrs, 18 branches; api: FUN_14014aa00; text:
   "seAtmosphereModel::Init(): Body "%s" has unknown atmosphere model "%s"..."; callers: 2, callees:
   5 */

void FUN_140451c70(longlong param_1,longlong param_2)

{
  size_t _Size;
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *_Buf1;
  void *_Buf2;
  undefined8 ****ppppuVar5;
  int iVar6;
  ulonglong *puVar7;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_68 [3];
  ulonglong local_50;
  ulonglong local_48;
  
  lVar4 = DAT_1419b18d8;
  iVar2 = DAT_1419b18c0;
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  if (*(longlong *)(param_1 + 0x10) == 0) {
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  else {
    if (DAT_1419b18c0 == 0) {
      lVar4 = 0;
    }
    else {
      iVar6 = 0;
      if (0 < DAT_1419b18c0) {
        puVar7 = (ulonglong *)(DAT_1419b18d8 + 0x18);
        _Size = *(size_t *)(param_2 + 0x17e0);
        uVar1 = *(ulonglong *)(param_2 + 0x17e8);
        do {
          _Buf2 = (void *)((longlong)iVar6 * 0xa8 + lVar4);
          if (0xf < *puVar7) {
            _Buf2 = (void *)puVar7[-3];
          }
          _Buf1 = (undefined8 *)(param_2 + 0x17d0);
          if (0xf < uVar1) {
            _Buf1 = *(undefined8 **)(param_2 + 0x17d0);
          }
          if ((_Size == puVar7[-1]) &&
             ((_Size == 0 || (iVar3 = memcmp(_Buf1,_Buf2,_Size), iVar3 == 0)))) break;
          iVar6 = iVar6 + 1;
          puVar7 = puVar7 + 0x15;
        } while (iVar6 < iVar2);
      }
      if (iVar6 == iVar2) {
        lVar4 = 0;
      }
      else {
        lVar4 = (longlong)iVar6 * 0xa8 + lVar4;
      }
    }
    *(longlong *)(param_1 + 0x20) = lVar4;
    if (lVar4 == 0) {
      FUN_1402542a0(local_68,param_2);
      ppppuVar5 = local_68;
      if (0xf < local_50) {
        ppppuVar5 = local_68[0];
      }
      FUN_14029dca0("seAtmosphereModel::Init(): Body \"%s\" has unknown atmosphere model \"%s\"\n",
                    ppppuVar5);
      if (0xf < local_50) {
        if ((0xfff < local_50 + 1) &&
           (0x1f < (ulonglong)((longlong)local_68[0] + (-8 - (longlong)local_68[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  return;
}



/* 140451e70  FUN_140451e70  size=273 */

/* [analysis] win32-platform; 273 bytes, 48 instrs, 4 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: "Deleting atmosphere model "%s" "
   "MemoryManager::MinusMemory():  RAM underflow " "MemoryManager::MinusMemory(): VRAM underflow "
   "seAtmosphereModelCache::DeleteModel"; callers: 0, callees: 4 */

undefined8 FUN_140451e70(undefined8 param_1,int *param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar2 = (undefined8 *)((longlong)*param_2 * 0xa8 + DAT_1419b18d8);
  puVar1 = puVar2;
  if (0xf < (ulonglong)puVar2[3]) {
    puVar1 = (undefined8 *)*puVar2;
  }
  FUN_14029dec0("Deleting atmosphere model \"%s\"\n",puVar1);
  *(uint *)(puVar2 + 0x14) = *(uint *)(puVar2 + 0x14) & 0xf8000010;
  *(uint *)(puVar2 + 0x14) = *(uint *)(puVar2 + 0x14) | 0x10;
  FUN_140451ba0(puVar2);
  if (puVar2[0x13] != 0) {
    (*DAT_140800db8)();
    puVar2[0x13] = 0;
  }
  *(uint *)(puVar2 + 0x14) = *(uint *)(puVar2 + 0x14) & 0xc8000000;
  *(uint *)(puVar2 + 0x14) = *(uint *)(puVar2 + 0x14) | 0x8000000;
  *(byte *)((longlong)puVar2 + 0xa4) = *(byte *)((longlong)puVar2 + 0xa4) & 0xfe;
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
  FUN_14030fb00(L"seAtmosphereModelCache::DeleteModel");
  return 1;
}



/* 140451fe0  FUN_140451fe0  size=6909 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 6909 bytes, 1310 instrs, 81 branches; api: glDisable (OPENGL32.DLL),
   glBlendFunc (OPENGL32.DLL), glEnable (OPENGL32.DLL); callers: 4, callees: 25 */

void FUN_140451fe0(float *param_1,longlong param_2,longlong param_3)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  char cVar4;
  int iVar5;
  longlong *plVar6;
  double *pdVar7;
  undefined8 uVar8;
  int *piVar9;
  char *pcVar10;
  ulonglong uVar11;
  float *pfVar12;
  float *pfVar13;
  longlong lVar14;
  longlong lVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  longlong lVar18;
  undefined4 *puVar19;
  float fVar20;
  float fVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  undefined1 auVar26 [16];
  double dVar27;
  double dVar28;
  undefined4 uVar29;
  float fVar30;
  undefined4 uVar31;
  double dVar32;
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  uint uVar37;
  float fVar38;
  float fVar39;
  undefined4 uVar40;
  uint uVar41;
  undefined1 auStack_5e8 [32];
  undefined4 local_5c8;
  undefined4 local_5c0;
  double *local_5b8;
  float local_5a8;
  undefined4 local_5a4;
  float local_5a0;
  double local_598;
  double local_588;
  double dStack_580;
  double local_578;
  double dStack_570;
  double local_568;
  double local_560;
  double local_558;
  double dStack_550;
  double local_548;
  float local_538;
  float local_534;
  double local_528;
  undefined4 local_51c;
  double local_518;
  double local_510;
  double local_508;
  double local_500;
  double local_4f8;
  double local_4f0;
  double local_4e8;
  double local_4e0;
  double dStack_4d8;
  double local_4d0;
  double local_4c8;
  undefined4 *local_4c0;
  double local_4b8;
  double local_4b0;
  float local_4a8;
  float fStack_4a4;
  float fStack_4a0;
  float fStack_49c;
  float local_498;
  float fStack_494;
  float fStack_490;
  float fStack_48c;
  float local_488;
  float fStack_484;
  float fStack_480;
  float fStack_47c;
  float local_478;
  float fStack_474;
  float fStack_470;
  float fStack_46c;
  undefined8 local_468;
  undefined8 uStack_460;
  undefined8 local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  undefined8 uStack_440;
  undefined8 local_438;
  undefined8 uStack_430;
  float local_428;
  float local_424;
  float local_420;
  float local_41c;
  float local_418;
  float fStack_414;
  float fStack_410;
  float fStack_40c;
  float local_408;
  float fStack_404;
  float fStack_400;
  float fStack_3fc;
  float local_3f8;
  float local_3f4;
  float local_3f0;
  undefined4 local_3ec;
  float local_3e8;
  float local_3e4;
  undefined4 local_3e0;
  float local_3dc;
  longlong local_3d8;
  ulonglong local_3d0;
  longlong local_3c8;
  ulonglong local_3c0;
  longlong local_3b8;
  ulonglong local_3b0;
  float local_3a8;
  float fStack_3a4;
  float fStack_3a0;
  float fStack_39c;
  float local_398;
  float fStack_394;
  float fStack_390;
  float fStack_38c;
  float local_388;
  float fStack_384;
  float fStack_380;
  float fStack_37c;
  float local_378;
  float fStack_374;
  float fStack_370;
  float fStack_36c;
  double local_368;
  double dStack_360;
  double dStack_358;
  double dStack_350;
  double dStack_348;
  double local_340;
  double local_338;
  double dStack_330;
  double local_328;
  double dStack_320;
  double local_318;
  double dStack_310;
  double dStack_308;
  double dStack_300;
  double dStack_2f8;
  double local_2f0;
  double local_2e8;
  double dStack_2e0;
  double local_2d8;
  undefined8 uStack_2d0;
  double local_2c8;
  double dStack_2c0;
  double local_2b8;
  undefined8 uStack_2b0;
  double local_2a8;
  double dStack_2a0;
  double local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  undefined8 uStack_280;
  double local_278;
  undefined8 uStack_270;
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
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStack_5e8;
  pcVar10 = &DAT_141a00298;
  if (DAT_141a00290 != (char *)0x0) {
    pcVar10 = DAT_141a00290;
  }
  if (*pcVar10 == '\0') {
    piVar9 = &DAT_1419ff628;
    if (DAT_1419ff620 != (int *)0x0) {
      piVar9 = DAT_1419ff620;
    }
    iVar5 = *piVar9;
  }
  else {
    iVar5 = DAT_1419ff60c;
  }
  local_4c0 = (undefined4 *)&DAT_1407fb260;
  if (iVar5 == 0) {
    local_4c0 = &DAT_1407fb150;
  }
  cVar4 = FUN_1405d2f90(local_4c0 + 0x10);
  if (cVar4 == '\0') {
    return;
  }
  if ((int)param_1[0x21] < 1) {
    return;
  }
  if ((int)param_1[0x2f] < 1) {
    return;
  }
  local_598 = *(double *)(param_2 + 0x48);
  lVar1 = *(longlong *)(param_2 + 0x40);
  plVar6 = (longlong *)FUN_140440660(&local_528,*(double *)(param_2 + 0x68) * 3.240779289444365e-14)
  ;
  lVar14 = *plVar6;
  uVar17 = plVar6[1];
  plVar6 = (longlong *)FUN_140440660(&local_528);
  lVar18 = *plVar6;
  uVar16 = plVar6[1];
  plVar6 = (longlong *)FUN_140440660(&local_528);
  lVar18 = lVar18 + *(longlong *)((longlong)local_598 + 0x68);
  lVar15 = *plVar6 + *(longlong *)((longlong)local_598 + 0x78);
  lVar14 = lVar14 + *(longlong *)((longlong)local_598 + 0x58);
  local_3b0 = *(longlong *)((longlong)local_598 + 0x80) + plVar6[1];
  local_3c0 = *(longlong *)((longlong)local_598 + 0x70) + uVar16;
  local_3d0 = *(longlong *)((longlong)local_598 + 0x60) + uVar17;
  local_3d8 = lVar14 + 1;
  if (uVar17 <= local_3d0) {
    local_3d8 = lVar14;
  }
  local_3c8 = lVar18 + 1;
  if (uVar16 <= local_3c0) {
    local_3c8 = lVar18;
  }
  local_3b8 = lVar15 + 1;
  if ((ulonglong)plVar6[1] <= local_3b0) {
    local_3b8 = lVar15;
  }
  if ((*(byte *)(param_3 + 0x2a8) & 4) == 0) {
    local_5a4 = 0xbf800000;
  }
  else {
    local_5a4 = 0x3f800000;
  }
  local_538 = param_1[0x11] / *(float *)(lVar1 + 0x1110);
  uVar16 = *(ulonglong *)(PTR_DAT_14075eba8 + 0x1758) - DAT_140855488;
  uVar17 = (*(longlong *)(PTR_DAT_14075eba8 + 0x1750) - DAT_140855480) - 1;
  if (uVar16 <= *(ulonglong *)(PTR_DAT_14075eba8 + 0x1758)) {
    uVar17 = *(longlong *)(PTR_DAT_14075eba8 + 0x1750) - DAT_140855480;
  }
  local_4d0 = 0.0;
  local_548 = 1.0;
  local_568 = 1.0;
  local_588 = 1.0;
  local_560 = 0.0;
  dStack_580 = 0.0;
  local_558 = 0.0;
  dStack_550 = 0.0;
  local_578 = 0.0;
  dStack_570 = 0.0;
  local_4b0 = (double)param_1[0x11];
  dVar27 = *(double *)(param_3 + 0x290) / local_4b0;
  dVar28 = *(double *)(param_3 + 8) / local_4b0;
  local_534 = (float)(dVar27 * dVar27 - 1.0);
  local_4e0 = 0.0;
  dStack_4d8 = 0.0;
  local_4b8 = *(double *)(param_3 + 0x10) / local_4b0;
  local_4b0 = *(double *)(param_3 + 0x18) / local_4b0;
  uVar11 = uVar17;
  if (0x7fffffffffffffff < uVar17) {
    uVar16 = -uVar16;
    uVar11 = ~uVar17;
    if (uVar16 == 0) {
      uVar11 = uVar11 + 1;
    }
  }
  local_510 = (double)(uVar16 >> 0x20) * 3.552713678800501e-15 +
              (double)(uVar16 & 0xffffffff) * 8.271806125530277e-25 +
              (double)(uVar11 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar11 >> 0x20) * 65536.0
  ;
  uVar40 = SUB84(local_510,0);
  uVar41 = (uint)((ulonglong)local_510 >> 0x20);
  if (0x7fffffffffffffff < uVar17) {
    uVar41 = uVar41 ^ 0x80000000;
    local_510 = -local_510;
  }
  iVar5 = *(int *)(lVar1 + 0x1d0c);
  if ((iVar5 < 1) || ((*(byte *)(lVar1 + 0x165c) & 2) != 0)) {
    dVar27 = *(double *)(param_3 + 0x78);
    dVar25 = *(double *)(param_3 + 0x48);
  }
  else {
    if (iVar5 < *(int *)((longlong)local_598 + 0xa8)) {
      lVar14 = (longlong)iVar5 * 0x37a0 + *(longlong *)((longlong)local_598 + 0xe0);
    }
    else {
      lVar14 = lVar1;
    }
    if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
      dVar24 = *(double *)(lVar1 + 0x12c8);
      dVar25 = *(double *)(lVar1 + 0x12c0);
      uVar33 = (undefined4)*(undefined8 *)(lVar1 + 0x12b8);
      uVar34 = (undefined4)((ulonglong)*(undefined8 *)(lVar1 + 0x12b8) >> 0x20);
    }
    else {
      dVar24 = *(double *)(lVar1 + 0x13c8);
      dVar25 = *(double *)(lVar1 + 0x13c0);
      uVar33 = (undefined4)*(undefined8 *)(lVar1 + 0x13b8);
      uVar34 = (undefined4)((ulonglong)*(undefined8 *)(lVar1 + 0x13b8) >> 0x20);
    }
    if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
      uVar29 = (undefined4)*(undefined8 *)(lVar14 + 0x12c8);
      uVar31 = (undefined4)((ulonglong)*(undefined8 *)(lVar14 + 0x12c8) >> 0x20);
      uVar35 = (undefined4)*(undefined8 *)(lVar14 + 0x12c0);
      uVar36 = (undefined4)((ulonglong)*(undefined8 *)(lVar14 + 0x12c0) >> 0x20);
      dVar32 = *(double *)(lVar14 + 0x12b8);
    }
    else {
      uVar29 = (undefined4)*(undefined8 *)(lVar14 + 0x13c8);
      uVar31 = (undefined4)((ulonglong)*(undefined8 *)(lVar14 + 0x13c8) >> 0x20);
      uVar35 = (undefined4)*(undefined8 *)(lVar14 + 0x13c0);
      uVar36 = (undefined4)((ulonglong)*(undefined8 *)(lVar14 + 0x13c0) >> 0x20);
      dVar32 = *(double *)(lVar14 + 0x13b8);
    }
    dVar25 = (double)CONCAT44(uVar36,uVar35) - dVar25;
    dVar24 = (double)CONCAT44(uVar31,uVar29) - dVar24;
    dVar32 = dVar32 - (double)CONCAT44(uVar34,uVar33);
    dVar27 = dVar25 * *(double *)(param_3 + 0x70) + dVar32 * *(double *)(param_3 + 0x68) +
             dVar24 * *(double *)(param_3 + 0x78);
    dVar25 = dVar25 * *(double *)(param_3 + 0x40) + dVar32 * *(double *)(param_3 + 0x38) +
             dVar24 * *(double *)(param_3 + 0x48);
  }
  uVar33 = SUB84(dVar25,0);
  uVar37 = (uint)((ulonglong)dVar25 >> 0x20) ^ 0x80000000;
  local_4c8 = -dVar25;
  local_598 = dVar27;
  local_518 = dVar28;
  FUN_1401e3df0(&PTR_s_RenderAuroraTime_140799cc0);
  glDisable(0xb44);
  local_2f0 = 1.0;
  local_318 = 1.0;
  local_340 = 1.0;
  local_368 = 1.0;
  dStack_300 = 0.0;
  dStack_2f8 = 0.0;
  dStack_310 = 0.0;
  dStack_308 = 0.0;
  local_328 = 0.0;
  dStack_320 = 0.0;
  local_338 = 0.0;
  dStack_330 = 0.0;
  dStack_350 = 0.0;
  dStack_348 = 0.0;
  dStack_360 = 0.0;
  dStack_358 = 0.0;
  if (DAT_14080817c == 0) {
    dVar24 = *(double *)(param_3 + 0x288);
    dVar32 = *(double *)(param_3 + 0x280);
    if ((*(byte *)(param_3 + 0x2a8) & 1) == 0) {
      pdVar7 = (double *)FUN_140574720(&DAT_1419d46d0,local_268,SUB84(dVar32,0),dVar24);
    }
    else {
      dVar22 = (double)FUN_1405eed40(DAT_1419d5a20 * 0.5);
      dStack_2e0 = 0.0;
      pdVar7 = &local_2e8;
      local_2c8 = 0.0;
      uStack_270 = 0;
      local_2b8 = 0.0;
      uStack_2b0 = 0;
      dStack_2c0 = 1.0 / dVar22;
      local_2e8 = 1.0 / (dVar22 * DAT_1419d5aa0);
      local_298 = (dVar32 + dVar24) / (dVar32 - dVar24);
      uStack_290 = 0xbff0000000000000;
      local_278 = ((dVar24 + dVar24) * dVar32) / (dVar32 - dVar24);
      local_2d8 = 0.0;
      uStack_2d0 = 0;
      local_2a8 = 0.0;
      dStack_2a0 = 0.0;
      local_288 = 0;
      uStack_280 = 0;
    }
    local_368 = *pdVar7;
    dStack_360 = pdVar7[1];
    dStack_358 = pdVar7[2];
    dStack_350 = pdVar7[3];
    dStack_348 = pdVar7[4];
    local_340 = pdVar7[5];
    local_338 = pdVar7[6];
    dStack_330 = pdVar7[7];
    local_328 = pdVar7[8];
    dStack_320 = pdVar7[9];
    local_318 = pdVar7[10];
    dStack_310 = pdVar7[0xb];
    dStack_308 = pdVar7[0xc];
    dStack_300 = pdVar7[0xd];
    dStack_2f8 = pdVar7[0xe];
    local_2f0 = pdVar7[0xf];
  }
  else {
    local_368 = DAT_1419d5080;
    dStack_360 = DAT_1419d5088;
    dStack_358 = DAT_1419d5090;
    dStack_350 = DAT_1419d5098;
    dStack_348 = DAT_1419d50a0;
    local_340 = DAT_1419d50a8;
    local_338 = DAT_1419d50b0;
    dStack_330 = DAT_1419d50b8;
    local_328 = DAT_1419d50c0;
    dStack_320 = DAT_1419d50c8;
    local_318 = DAT_1419d50d0;
    dStack_310 = DAT_1419d50d8;
    dStack_308 = DAT_1419d50e0;
    dStack_300 = DAT_1419d50e8;
    dStack_2f8 = DAT_1419d50f0;
    local_2f0 = DAT_1419d50f8;
  }
  FUN_140441140((double)*param_1,(double)param_1[1] - 1.5707963267948966,0,&local_588);
  fVar21 = param_1[0x11];
  FUN_140444890((double)*param_1,3.141592653589793 - (double)param_1[1],SUB84((double)fVar21,0),
                &local_4e0);
  dVar32 = *(double *)(param_3 + 0x18) - local_4d0;
  dVar24 = *(double *)(param_3 + 0x10) - dStack_4d8;
  dVar22 = *(double *)(param_3 + 8) - local_4e0;
  dVar24 = dVar24 * dVar24 + dVar22 * dVar22 + dVar32 * dVar32;
  if (dVar24 < 0.0) {
    dVar24 = (double)FUN_14014eb10();
  }
  else {
    auVar26._8_8_ = 0;
    auVar26._0_8_ = dVar24;
    auVar26 = sqrtpd(ZEXT816(0),auVar26);
    dVar24 = auVar26._0_8_;
  }
  fVar38 = (float)dVar24;
  fVar20 = (float)FUN_1405ee1b0();
  fVar20 = fVar20 * fVar21;
  fVar39 = fVar20 * DAT_1419d5ab8;
  fVar30 = fVar38 * fVar38 - fVar20 * fVar20;
  fVar21 = 1.0;
  if (1.0 <= fVar30) {
    fVar21 = fVar30;
  }
  if (fVar21 < 0.0) {
    fVar21 = (float)FUN_1405eeca0();
  }
  else {
    fVar21 = SQRT(fVar21);
  }
  lVar1 = DAT_14080b510;
  fVar39 = fVar39 / fVar21;
  piVar9 = *(int **)(DAT_14080b510 + 0x20);
  if (piVar9 == (int *)0x0) {
    piVar9 = (int *)(DAT_14080b510 + 0x28);
  }
  if (*piVar9 == 0) {
    fVar21 = (fVar20 / fVar38 - 0.2) / 0.8;
    if (0.0 <= fVar21) {
      fVar30 = 1.0;
      if (fVar21 <= 1.0) {
        fVar30 = fVar21;
      }
    }
    else {
      fVar30 = 0.0;
    }
    fVar21 = (3.0 - (fVar30 + fVar30)) * fVar30 * fVar30 * 0.9 + 0.1;
  }
  else {
    fVar21 = 1.0;
  }
  if ((fVar39 <= 2.0) || (fVar21 <= 0.0)) {
    DAT_14082c21f = 0;
    puVar19 = local_4c0;
  }
  else {
    DAT_14082c21f = 0;
    dVar24 = (double)param_1[5] * (double)CONCAT44(uVar41,uVar40);
    dVar23 = (double)FUN_1405eb1f0((dVar24 / 1000.0) * 0.5 + 0.5);
    dVar22 = dStack_580;
    dVar32 = local_588;
    fVar30 = param_1[6];
    local_508 = (dVar24 - (dVar23 + dVar23) * 1000.0) / 10.0;
    local_500 = local_4b8 * dStack_580 + dVar28 * local_588 + local_4b0 * local_578;
    local_4f8 = dVar28 * dStack_570 + local_4b8 * local_568 + local_4b0 * local_560;
    local_4f0 = dVar28 * local_558 + local_4b8 * dStack_550 + local_4b0 * local_548;
    dVar28 = -dVar25 * -dVar25 + dVar27 * dVar27 + 1e-09;
    if (dVar28 < 0.0) {
      dVar28 = (double)FUN_14014eb10();
    }
    else {
      dVar28 = SQRT(dVar28);
    }
    dVar28 = (double)fVar30 / dVar28;
    pfVar12 = (float *)&DAT_1419b2738;
    if (DAT_1419b2730 != (float *)0x0) {
      pfVar12 = DAT_1419b2730;
    }
    local_4e8 = dVar22 * -dVar25 * dVar28 + dVar28 * dVar27 * dVar32 + dVar28 * 0.0 * local_578;
    local_528 = local_568 * -dVar25 * dVar28 + dVar28 * dVar27 * dStack_570 +
                dVar28 * 0.0 * local_560;
    dVar28 = ((((double)fVar20 * 6.283185307179586) / (double)param_1[0x11]) * 200000.0) /
             (double)(int)param_1[0x21];
    local_5a0 = (float)dVar28;
    if ((((*(byte *)(param_3 + 0x2a8) & 1) == 0) && (DAT_14082c21b != '\0')) &&
       (DAT_14082c210 != '\0')) {
      pfVar13 = (float *)&DAT_14082c3a8;
      if (DAT_14082c3a0 != (float *)0x0) {
        pfVar13 = DAT_14082c3a0;
      }
      if (fVar39 <= *(float *)(lVar1 + 0x3578) * *pfVar13) goto LAB_140452b1c;
      bVar3 = true;
    }
    else {
LAB_140452b1c:
      bVar3 = false;
    }
    local_5a8 = ((DAT_1419fb744 * DAT_1419fb744 * param_1[4] * *pfVar12 * 200.0) / 10000.0) * fVar21
                * *(float *)(lVar1 + 0x35a0) * *(float *)(lVar1 + 0x362c) *
                *(float *)(param_3 + 0x2a0);
    if (fVar39 < 20.0) {
      local_5a8 = local_5a8 * ((fVar39 - 2.0) / 18.0);
    }
    if (bVar3) {
      FUN_140190450(&DAT_14082c210,dVar28,&local_3d8,(double)(param_1[0x11] + param_1[0x10]));
      FUN_14018f300(&DAT_14082c210,0);
    }
    else {
      DAT_14082c228 = 1;
      FUN_14032b890(lVar1,0);
    }
    glBlendFunc(1);
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,DAT_140e62024);
    local_4a8 = (float)local_368;
    local_498 = (float)dStack_348;
    local_488 = (float)local_328;
    local_478 = (float)dStack_308;
    fStack_49c = (float)dStack_350;
    fStack_4a4 = (float)dStack_360;
    fStack_48c = (float)dStack_330;
    fStack_4a0 = (float)dStack_358;
    fStack_494 = (float)local_340;
    fStack_484 = (float)dStack_320;
    fStack_474 = (float)dStack_300;
    fStack_490 = (float)local_338;
    fStack_480 = (float)local_318;
    fStack_470 = (float)dStack_2f8;
    fStack_47c = (float)dStack_310;
    local_268[1] = 0.0;
    fStack_46c = (float)local_2f0;
    local_268[0] = (double)local_538;
    local_268[2] = 0.0;
    local_268[3] = 0.0;
    local_238 = 0;
    uStack_230 = 0;
    local_208 = 0;
    uStack_200 = 0;
    local_2e8 = local_588;
    dStack_2e0 = dStack_580;
    local_2d8 = local_578;
    local_228 = 0;
    uStack_220 = 0;
    local_2c8 = dStack_570;
    dStack_2c0 = local_568;
    local_2b8 = local_560;
    local_2a8 = local_558;
    dStack_2a0 = dStack_550;
    local_298 = local_548;
    local_288 = 0;
    uStack_280 = 0;
    local_268[4] = 0.0;
    local_210 = 0;
    uStack_2d0 = 0;
    uStack_2b0 = 0;
    uStack_290 = 0;
    local_1f8 = 0;
    uStack_1f0 = 0x3ff0000000000000;
    local_278 = 0.0;
    uStack_270 = 0x3ff0000000000000;
    local_3a8 = local_4a8;
    fStack_3a4 = fStack_4a4;
    fStack_3a0 = fStack_4a0;
    fStack_39c = fStack_49c;
    local_398 = local_498;
    fStack_394 = fStack_494;
    fStack_390 = fStack_490;
    fStack_38c = fStack_48c;
    local_388 = local_488;
    fStack_384 = fStack_484;
    fStack_380 = fStack_480;
    fStack_37c = fStack_47c;
    local_378 = local_478;
    fStack_374 = fStack_474;
    fStack_370 = fStack_470;
    fStack_36c = fStack_46c;
    local_268[5] = local_268[0];
    local_218 = local_268[0];
    uVar8 = FUN_140023920(local_1e8,&local_2e8,local_268);
    uVar8 = FUN_140023920(local_168,uVar8,param_3 + 0x100);
    FUN_14002af10(&local_3a8,uVar8);
    local_448 = CONCAT44(fStack_384,local_388);
    uStack_440 = CONCAT44(fStack_37c,fStack_380);
    local_438 = CONCAT44(fStack_374,local_378);
    uStack_430 = CONCAT44(fStack_36c,fStack_370);
    local_468 = CONCAT44(fStack_3a4,local_3a8);
    uStack_460 = CONCAT44(fStack_39c,fStack_3a0);
    local_458 = CONCAT44(fStack_394,local_398);
    uStack_450 = CONCAT44(fStack_38c,fStack_390);
    local_428 = local_5a0;
    local_424 = param_1[0x10] / param_1[0x11];
    local_420 = (float)FUN_1405ee1b0(param_1[3] / (float)((int)param_1[0xe] + 1));
    local_420 = local_420 * 20.0;
    local_41c = (float)local_508;
    local_418 = param_1[0x12] * local_5a8;
    fStack_414 = param_1[0x13] * local_5a8;
    fStack_410 = param_1[0x14] * local_5a8;
    fStack_40c = param_1[0x15] * local_5a8;
    local_3f8 = (float)local_500;
    local_408 = param_1[0x16] * local_5a8;
    fStack_404 = param_1[0x17] * local_5a8;
    fStack_400 = param_1[0x18] * local_5a8;
    fStack_3fc = param_1[0x19] * local_5a8;
    local_3f0 = (float)local_4f0;
    local_3f4 = (float)local_4f8;
    local_3e8 = (float)local_4e8;
    local_3ec = local_51c;
    local_3e4 = (float)local_528;
    local_3e0 = local_5a4;
    local_3dc = local_534;
    FUN_14001c1b0();
    puVar19 = local_4c0;
    (*DAT_1408026a0)(*local_4c0);
    FUN_140331a00(param_1 + 0x1a);
    FUN_1402d3300(puVar19);
    if (bVar3) {
      FUN_14018ef10(&DAT_14082c210,0);
      FUN_14032b890(DAT_14080b510,0);
      glDisable(0xb71);
      if (DAT_14082d008 == (undefined4 *)0x0) {
        local_5c0 = DAT_14082d010;
      }
      else {
        local_5c0 = *DAT_14082d008;
      }
      if (DAT_14082cda8 == (undefined4 *)0x0) {
        local_5c8 = DAT_14082cdb0;
      }
      else {
        local_5c8 = *DAT_14082cda8;
      }
      local_5b8 = &local_368;
      FUN_14018e7a0(&DAT_14082c210,0,0x3f800000,0x3f800000);
      glEnable(0xb71);
      FUN_14032b8f0(DAT_14080b510);
      uVar33 = SUB84(local_4c8,0);
      uVar37 = (uint)((ulonglong)local_4c8 >> 0x20);
      uVar40 = SUB84(local_510,0);
      uVar41 = (uint)((ulonglong)local_510 >> 0x20);
      dVar28 = local_518;
      dVar27 = local_598;
    }
    else {
      FUN_14032b8f0(DAT_14080b510);
      uVar33 = SUB84(local_4c8,0);
      uVar37 = (uint)((ulonglong)local_4c8 >> 0x20);
      uVar40 = SUB84(local_510,0);
      uVar41 = (uint)((ulonglong)local_510 >> 0x20);
      dVar28 = local_518;
      dVar27 = local_598;
    }
  }
  lVar1 = DAT_14080b510;
  local_528 = dVar27 * dVar27;
  FUN_140441140((double)param_1[7],(double)param_1[8] - 1.5707963267948966,0,&local_588);
  fVar21 = param_1[0x11];
  local_4e8 = (double)fVar21;
  FUN_140444890((double)param_1[7],3.141592653589793 - (double)param_1[8],SUB84(local_4e8,0),
                &local_4e0);
  dVar24 = *(double *)(param_3 + 0x18) - local_4d0;
  dVar25 = *(double *)(param_3 + 0x10) - dStack_4d8;
  dVar32 = *(double *)(param_3 + 8) - local_4e0;
  dVar25 = dVar25 * dVar25 + dVar32 * dVar32 + dVar24 * dVar24;
  if (dVar25 < 0.0) {
    dVar25 = (double)FUN_14014eb10();
  }
  else {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = dVar25;
    auVar26 = sqrtpd(ZEXT816(0),auVar2);
    dVar25 = auVar26._0_8_;
  }
  fVar39 = (float)dVar25;
  fVar20 = (float)FUN_1405ee1b0();
  fVar20 = fVar20 * fVar21;
  fVar38 = fVar20 * DAT_1419d5ab8;
  fVar30 = fVar39 * fVar39 - fVar20 * fVar20;
  fVar21 = 1.0;
  if (1.0 <= fVar30) {
    fVar21 = fVar30;
  }
  if (fVar21 < 0.0) {
    fVar21 = (float)FUN_1405eeca0();
  }
  else {
    fVar21 = SQRT(fVar21);
  }
  piVar9 = *(int **)(lVar1 + 0x20);
  fVar38 = fVar38 / fVar21;
  if (piVar9 == (int *)0x0) {
    piVar9 = (int *)(lVar1 + 0x28);
  }
  if (*piVar9 == 0) {
    fVar21 = (fVar20 / fVar39 - 0.2) / 0.8;
    if (0.0 <= fVar21) {
      fVar30 = 1.0;
      if (fVar21 <= 1.0) {
        fVar30 = fVar21;
      }
    }
    else {
      fVar30 = 0.0;
    }
    fVar21 = (3.0 - (fVar30 + fVar30)) * fVar30 * fVar30 * 0.9 + 0.1;
  }
  else {
    fVar21 = 1.0;
  }
  if ((fVar38 <= 2.0) || (fVar21 <= 0.0)) goto LAB_140453a31;
  dVar25 = (double)param_1[0xc] * (double)CONCAT44(uVar41,uVar40);
  dVar32 = (double)FUN_1405eb1f0((dVar25 / 1000.0) * 0.5 + 0.5);
  dVar24 = dStack_580;
  local_4f0 = (dVar25 - (dVar32 + dVar32) * 1000.0) / 10.0;
  local_4f8 = local_4b8 * dStack_580 + dVar28 * local_588 + local_4b0 * local_578;
  fVar30 = param_1[0xd];
  local_500 = dVar28 * dStack_570 + local_4b8 * local_568 + local_4b0 * local_560;
  local_518 = dVar28 * local_558 + local_4b8 * dStack_550 + local_4b0 * local_548;
  dVar28 = -(double)CONCAT44(uVar37,uVar33) * -(double)CONCAT44(uVar37,uVar33) + local_528 + 1e-09;
  if (dVar28 < 0.0) {
    dVar28 = (double)FUN_14014eb10();
  }
  else {
    dVar28 = SQRT(dVar28);
  }
  dVar28 = (double)fVar30 / dVar28;
  pfVar12 = (float *)&DAT_1419b2738;
  if (DAT_1419b2730 != (float *)0x0) {
    pfVar12 = DAT_1419b2730;
  }
  dVar25 = dVar28 * -(double)CONCAT44(uVar37,uVar33);
  local_528 = dVar28 * dVar27 * local_588 + dVar25 * dVar24 + dVar28 * 0.0 * local_578;
  local_508 = dVar28 * dVar27 * dStack_570 + dVar25 * local_568 + dVar28 * 0.0 * local_560;
  dVar28 = ((((double)fVar20 * 6.283185307179586) / local_4e8) * 200000.0) /
           (double)(int)param_1[0x2f];
  local_5a0 = (float)dVar28;
  if ((((*(byte *)(param_3 + 0x2a8) & 1) == 0) && (DAT_14082c21b != '\0')) &&
     (DAT_14082c210 != '\0')) {
    pfVar13 = (float *)&DAT_14082c3a8;
    if (DAT_14082c3a0 != (float *)0x0) {
      pfVar13 = DAT_14082c3a0;
    }
    if (fVar38 <= *(float *)(lVar1 + 0x3578) * *pfVar13) goto LAB_1404534c9;
    bVar3 = true;
  }
  else {
LAB_1404534c9:
    bVar3 = false;
  }
  local_5a8 = ((DAT_1419fb744 * DAT_1419fb744 * param_1[0xb] * *pfVar12 * 200.0) / 10000.0) * fVar21
              * *(float *)(lVar1 + 0x35a0) * *(float *)(lVar1 + 0x362c) *
              *(float *)(param_3 + 0x2a0);
  if (fVar38 < 20.0) {
    local_5a8 = local_5a8 * ((fVar38 - 2.0) / 18.0);
  }
  if (bVar3) {
    FUN_140190450(&DAT_14082c210,dVar28,&local_3d8,(double)(param_1[0x11] + param_1[0x10]));
    FUN_14018f300(&DAT_14082c210,0);
  }
  else {
    DAT_14082c228 = 1;
    FUN_14032b890(lVar1,0);
  }
  glBlendFunc(1);
  (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,DAT_140e62024);
  local_4a8 = (float)local_368;
  local_498 = (float)dStack_348;
  local_488 = (float)local_328;
  local_478 = (float)dStack_308;
  fStack_49c = (float)dStack_350;
  fStack_4a4 = (float)dStack_360;
  fStack_494 = (float)local_340;
  fStack_4a0 = (float)dStack_358;
  fStack_484 = (float)dStack_320;
  local_268[1] = 0.0;
  fStack_474 = (float)dStack_300;
  fStack_490 = (float)local_338;
  fStack_480 = (float)local_318;
  fStack_470 = (float)dStack_2f8;
  fStack_48c = (float)dStack_330;
  fStack_47c = (float)dStack_310;
  fStack_46c = (float)local_2f0;
  local_268[0] = (double)local_538;
  local_268[2] = 0.0;
  local_268[3] = 0.0;
  local_238 = 0;
  uStack_230 = 0;
  local_208 = 0;
  uStack_200 = 0;
  local_2e8 = local_588;
  dStack_2e0 = dStack_580;
  local_2d8 = local_578;
  local_228 = 0;
  uStack_220 = 0;
  local_2c8 = dStack_570;
  dStack_2c0 = local_568;
  local_2b8 = local_560;
  local_2a8 = local_558;
  dStack_2a0 = dStack_550;
  local_298 = local_548;
  local_288 = 0;
  uStack_280 = 0;
  local_268[4] = 0.0;
  local_210 = 0;
  uStack_2d0 = 0;
  uStack_2b0 = 0;
  uStack_290 = 0;
  local_1f8 = 0;
  uStack_1f0 = 0x3ff0000000000000;
  local_278 = 0.0;
  uStack_270 = 0x3ff0000000000000;
  local_3a8 = local_4a8;
  fStack_3a4 = fStack_4a4;
  fStack_3a0 = fStack_4a0;
  fStack_39c = fStack_49c;
  local_398 = local_498;
  fStack_394 = fStack_494;
  fStack_390 = fStack_490;
  fStack_38c = fStack_48c;
  local_388 = local_488;
  fStack_384 = fStack_484;
  fStack_380 = fStack_480;
  fStack_37c = fStack_47c;
  local_378 = local_478;
  fStack_374 = fStack_474;
  fStack_370 = fStack_470;
  fStack_36c = fStack_46c;
  local_268[5] = local_268[0];
  local_218 = local_268[0];
  uVar8 = FUN_140023920(local_168,&local_2e8,local_268);
  uVar8 = FUN_140023920(local_1e8,uVar8,param_3 + 0x100);
  FUN_14002af10(&local_3a8,uVar8);
  local_448 = CONCAT44(fStack_384,local_388);
  uStack_440 = CONCAT44(fStack_37c,fStack_380);
  local_438 = CONCAT44(fStack_374,local_378);
  uStack_430 = CONCAT44(fStack_36c,fStack_370);
  local_468 = CONCAT44(fStack_3a4,local_3a8);
  uStack_460 = CONCAT44(fStack_39c,fStack_3a0);
  local_458 = CONCAT44(fStack_394,local_398);
  uStack_450 = CONCAT44(fStack_38c,fStack_390);
  local_428 = local_5a0;
  local_424 = param_1[0x10] / param_1[0x11];
  local_420 = (float)FUN_1405ee1b0(param_1[10] / (float)((int)param_1[0xf] + 1));
  local_420 = local_420 * 20.0;
  local_41c = (float)local_4f0;
  local_418 = param_1[0x12] * local_5a8;
  fStack_414 = param_1[0x13] * local_5a8;
  fStack_410 = param_1[0x14] * local_5a8;
  fStack_40c = param_1[0x15] * local_5a8;
  local_3f8 = (float)local_4f8;
  local_408 = param_1[0x16] * local_5a8;
  fStack_404 = param_1[0x17] * local_5a8;
  fStack_400 = param_1[0x18] * local_5a8;
  fStack_3fc = param_1[0x19] * local_5a8;
  local_3f0 = (float)local_518;
  local_3f4 = (float)local_500;
  local_3e8 = (float)local_528;
  local_3ec = local_51c;
  local_3e4 = (float)local_508;
  local_3e0 = local_5a4;
  local_3dc = local_534;
  FUN_14001c1b0();
  (*DAT_1408026a0)(*puVar19);
  FUN_140331a00(param_1 + 0x28);
  FUN_1402d3300(puVar19);
  if (bVar3) {
    FUN_14018ef10(&DAT_14082c210,0);
    FUN_14032b890(DAT_14080b510,0);
    glDisable(0xb71);
    if (DAT_14082d008 == (undefined4 *)0x0) {
      local_5c0 = DAT_14082d010;
    }
    else {
      local_5c0 = *DAT_14082d008;
    }
    if (DAT_14082cda8 == (undefined4 *)0x0) {
      local_5c8 = DAT_14082cdb0;
    }
    else {
      local_5c8 = *DAT_14082cda8;
    }
    local_5b8 = &local_368;
    FUN_14018e7a0(&DAT_14082c210,0,0x3f800000,0x3f800000);
    glEnable(0xb71);
  }
  FUN_14032b8f0(DAT_14080b510);
LAB_140453a31:
  glEnable(0xb44);
  FUN_1401e3e70(&PTR_s_RenderAuroraTime_140799cc0);
  return;
}



/* 140453af0  FUN_140453af0  size=2258 */

/* [analysis] engine; 2258 bytes, 487 instrs, 22 branches; api: FUN_14014aa00; callers: 2, callees:
   4 */

undefined8 FUN_140453af0(longlong param_1)

{
  longlong *plVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined8 uVar6;
  longlong lVar7;
  undefined4 *puVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined1 uVar12;
  uint uVar13;
  longlong lVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  char cVar18;
  int iVar19;
  uint uVar20;
  int iVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  double dVar27;
  undefined8 extraout_XMM0_Qb;
  undefined1 auVar28 [16];
  undefined1 auVar29 [16];
  longlong local_f0;
  
  iVar15 = *(int *)(param_1 + 0x88);
  if ((iVar15 < 1) || (*(int *)(param_1 + 0xc0) < 1)) {
    uVar6 = 0;
  }
  else {
    *(int *)(param_1 + 0x84) = iVar15;
    uVar10 = (ulonglong)(iVar15 * 4);
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar10;
    uVar6 = SUB168(ZEXT816(0x10) * auVar4,0);
    if (SUB168(ZEXT816(0x10) * auVar4,8) != 0) {
      uVar6 = 0xffffffffffffffff;
    }
    lVar7 = FUN_1400ca748(uVar6,&PTR_14062d8a0);
    if (lVar7 == 0) {
      lVar7 = 0;
    }
    else if (uVar10 != 0) {
      puVar8 = (undefined4 *)(lVar7 + 8);
      do {
        *(undefined8 *)(puVar8 + -2) = 0;
        *puVar8 = 0;
        puVar8 = puVar8 + 4;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    *(longlong *)(param_1 + 0x98) = lVar7;
    iVar19 = *(int *)(param_1 + 0x38);
    dVar27 = 1.5707963267948966 - (double)*(float *)(param_1 + 8);
    iVar15 = 0;
    iVar21 = 0;
    if (0 < iVar19) {
      lVar7 = 0;
      fVar22 = (float)FUN_1405ea8a0();
      do {
        fVar23 = (float)FUN_1405ea8a0();
        uVar13 = (uint)(((fVar23 / fVar22) * (float)*(int *)(param_1 + 0x84)) / (float)iVar19);
        if (iVar21 == iVar19 + -1) {
          uVar13 = *(int *)(param_1 + 0x84) - ((int)(iVar15 + (iVar15 >> 0x1f & 3U)) >> 2);
        }
        dVar27 = (double)(int)uVar13;
        uVar9 = (*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f) *
                0x19660d + 0x3c6ef35f;
        uVar20 = uVar9 * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar20;
        cVar18 = (char)uVar20 + (char)((ulonglong)uVar20 / 0xff);
        if (0 < (int)uVar13) {
          uVar24 = FUN_1405ee1b0();
          lVar11 = (lVar7 + 2) * 0x10;
          uVar10 = (ulonglong)uVar13;
          iVar15 = iVar15 + uVar13 * 4;
          lVar7 = lVar7 + uVar10 * 4;
          lVar14 = lVar11 + -0x20;
          lVar16 = lVar11 + -0x10;
          lVar17 = lVar11 + 0x10;
          do {
            fVar25 = (float)FUN_1405ee1b0();
            fVar25 = fVar25 * fVar23;
            auVar28._0_8_ = FUN_1405ea8a0();
            auVar28._8_8_ = extraout_XMM0_Qb;
            auVar29._4_12_ = auVar28._4_12_;
            auVar29._0_4_ = (float)auVar28._0_8_ * fVar23;
            dVar27 = auVar29._0_8_;
            lVar3 = *(longlong *)(param_1 + 0x98);
            *(float *)(lVar14 + lVar3) = fVar25;
            *(undefined4 *)(lVar14 + 4 + lVar3) = uVar24;
            *(float *)(lVar14 + 8 + lVar3) = auVar29._0_4_;
            uVar12 = (undefined1)(uVar9 % 0xff);
            *(undefined1 *)(lVar11 + -0x14 + *(longlong *)(param_1 + 0x98)) = uVar12;
            *(char *)(lVar11 + -0x13 + *(longlong *)(param_1 + 0x98)) = cVar18;
            *(undefined1 *)(lVar11 + -0x12 + *(longlong *)(param_1 + 0x98)) = 0;
            *(undefined1 *)(lVar11 + -0x11 + *(longlong *)(param_1 + 0x98)) = 0;
            lVar3 = *(longlong *)(param_1 + 0x98);
            *(float *)(lVar16 + lVar3) = fVar25;
            *(undefined4 *)(lVar16 + 4 + lVar3) = uVar24;
            *(float *)(lVar16 + 8 + lVar3) = auVar29._0_4_;
            *(undefined1 *)(lVar11 + -4 + *(longlong *)(param_1 + 0x98)) = uVar12;
            *(char *)(lVar11 + -3 + *(longlong *)(param_1 + 0x98)) = cVar18;
            *(undefined1 *)(lVar11 + -2 + *(longlong *)(param_1 + 0x98)) = 0;
            *(undefined1 *)(lVar11 + -1 + *(longlong *)(param_1 + 0x98)) = 0x40;
            lVar3 = *(longlong *)(param_1 + 0x98);
            *(float *)(lVar11 + lVar3) = fVar25;
            *(undefined4 *)(lVar11 + 4 + lVar3) = uVar24;
            *(float *)(lVar11 + 8 + lVar3) = auVar29._0_4_;
            *(undefined1 *)(lVar11 + 0xc + *(longlong *)(param_1 + 0x98)) = uVar12;
            *(char *)(lVar11 + 0xd + *(longlong *)(param_1 + 0x98)) = cVar18;
            *(undefined1 *)(lVar11 + 0xe + *(longlong *)(param_1 + 0x98)) = 0;
            *(undefined1 *)(lVar11 + 0xf + *(longlong *)(param_1 + 0x98)) = 0x80;
            lVar3 = *(longlong *)(param_1 + 0x98);
            *(float *)(lVar3 + lVar17) = fVar25;
            *(undefined4 *)(lVar3 + 4 + lVar17) = uVar24;
            *(float *)(lVar3 + 8 + lVar17) = auVar29._0_4_;
            *(undefined1 *)(lVar11 + 0x1c + *(longlong *)(param_1 + 0x98)) = uVar12;
            *(char *)(lVar11 + 0x1d + *(longlong *)(param_1 + 0x98)) = cVar18;
            *(undefined1 *)(lVar11 + 0x1e + *(longlong *)(param_1 + 0x98)) = 0;
            *(undefined1 *)(lVar11 + 0x1f + *(longlong *)(param_1 + 0x98)) = 0xc0;
            lVar11 = lVar11 + 0x40;
            lVar14 = lVar14 + 0x40;
            lVar16 = lVar16 + 0x40;
            lVar17 = lVar17 + 0x40;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
        iVar21 = iVar21 + 1;
        iVar19 = *(int *)(param_1 + 0x38);
      } while (iVar21 < iVar19);
    }
    FUN_140331ab0(dVar27);
    thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x98));
    *(undefined8 *)(param_1 + 0x98) = 0;
    *(int *)(param_1 + 0xbc) = *(int *)(param_1 + 0xc0);
    uVar10 = (ulonglong)(*(int *)(param_1 + 0xc0) * 4);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar10;
    uVar6 = SUB168(ZEXT816(0x10) * auVar5,0);
    if (SUB168(ZEXT816(0x10) * auVar5,8) != 0) {
      uVar6 = 0xffffffffffffffff;
    }
    lVar7 = FUN_1400ca748(uVar6,&PTR_14062d8a0);
    if (lVar7 == 0) {
      lVar7 = 0;
    }
    else if (uVar10 != 0) {
      puVar8 = (undefined4 *)(lVar7 + 8);
      do {
        *(undefined8 *)(puVar8 + -2) = 0;
        *puVar8 = 0;
        puVar8 = puVar8 + 4;
        uVar10 = uVar10 - 1;
      } while (uVar10 != 0);
    }
    plVar1 = (longlong *)(param_1 + 0xd0);
    *plVar1 = lVar7;
    iVar19 = *(int *)(param_1 + 0x3c);
    iVar15 = 0;
    iVar21 = 0;
    if (0 < iVar19) {
      local_f0 = 0;
      fVar22 = (float)FUN_1405ea8a0();
      do {
        iVar2 = *(int *)(param_1 + 0xbc);
        fVar23 = (float)FUN_1405ea8a0();
        uVar13 = (uint)(((fVar23 / fVar22) * (float)iVar2) / (float)iVar19);
        if (iVar21 == iVar19 + -1) {
          uVar13 = iVar2 - ((int)(iVar15 + (iVar15 >> 0x1f & 3U)) >> 2);
        }
        uVar9 = (*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f) *
                0x19660d + 0x3c6ef35f;
        uVar20 = uVar9 * 0x19660d + 0x3c6ef35f;
        *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar20;
        cVar18 = (char)uVar20 + (char)((ulonglong)uVar20 / 0xff);
        if (0 < (int)uVar13) {
          uVar24 = FUN_1405ee1b0();
          lVar17 = (local_f0 + 2) * 0x10;
          uVar10 = (ulonglong)uVar13;
          iVar15 = iVar15 + uVar13 * 4;
          local_f0 = local_f0 + uVar10 * 4;
          lVar7 = lVar17 + -0x20;
          lVar14 = lVar17 + -0x10;
          lVar16 = lVar17 + 0x10;
          do {
            fVar25 = (float)FUN_1405ee1b0();
            fVar25 = fVar25 * fVar23;
            fVar26 = (float)FUN_1405ea8a0();
            fVar26 = fVar26 * fVar23;
            lVar11 = *plVar1;
            *(float *)(lVar7 + lVar11) = fVar25;
            *(undefined4 *)(lVar7 + 4 + lVar11) = uVar24;
            *(float *)(lVar7 + 8 + lVar11) = fVar26;
            uVar12 = (undefined1)(uVar9 % 0xff);
            *(undefined1 *)(lVar17 + -0x14 + *plVar1) = uVar12;
            *(char *)(lVar17 + -0x13 + *plVar1) = cVar18;
            *(undefined1 *)(lVar17 + -0x12 + *plVar1) = 0;
            *(undefined1 *)(lVar17 + -0x11 + *plVar1) = 0;
            lVar11 = *plVar1;
            *(float *)(lVar14 + lVar11) = fVar25;
            *(undefined4 *)(lVar14 + 4 + lVar11) = uVar24;
            *(float *)(lVar14 + 8 + lVar11) = fVar26;
            *(undefined1 *)(lVar17 + -4 + *plVar1) = uVar12;
            *(char *)(lVar17 + -3 + *plVar1) = cVar18;
            *(undefined1 *)(lVar17 + -2 + *plVar1) = 0;
            *(undefined1 *)(lVar17 + -1 + *plVar1) = 0x40;
            lVar11 = *plVar1;
            *(float *)(lVar17 + lVar11) = fVar25;
            *(undefined4 *)(lVar17 + 4 + lVar11) = uVar24;
            *(float *)(lVar17 + 8 + lVar11) = fVar26;
            *(undefined1 *)(lVar17 + 0xc + *plVar1) = uVar12;
            *(char *)(lVar17 + 0xd + *plVar1) = cVar18;
            *(undefined1 *)(lVar17 + 0xe + *plVar1) = 0;
            *(undefined1 *)(lVar17 + 0xf + *plVar1) = 0x80;
            lVar11 = *plVar1;
            *(float *)(lVar11 + lVar16) = fVar25;
            *(undefined4 *)(lVar11 + 4 + lVar16) = uVar24;
            *(float *)(lVar11 + 8 + lVar16) = fVar26;
            *(undefined1 *)(lVar17 + 0x1c + *plVar1) = uVar12;
            *(char *)(lVar17 + 0x1d + *plVar1) = cVar18;
            *(undefined1 *)(lVar17 + 0x1e + *plVar1) = 0;
            *(undefined1 *)(lVar17 + 0x1f + *plVar1) = 0xc0;
            lVar17 = lVar17 + 0x40;
            lVar7 = lVar7 + 0x40;
            lVar14 = lVar14 + 0x40;
            lVar16 = lVar16 + 0x40;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
        iVar21 = iVar21 + 1;
        iVar19 = *(int *)(param_1 + 0x3c);
      } while (iVar21 < iVar19);
    }
    FUN_140331ab0(param_1 + 0xa0);
    thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0xd0));
    *(undefined8 *)(param_1 + 0xd0) = 0;
    uVar6 = 1;
  }
  return uVar6;
}



/* 1404543d0  FUN_1404543d0  size=4205 */

/* [analysis] engine; 4205 bytes, 800 instrs, 83 branches; callers: 2, callees: 5 */

undefined8 FUN_1404543d0(float *param_1,undefined8 param_2,longlong param_3)

{
  int iVar1;
  bool bVar2;
  uint uVar3;
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  float fVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float local_res8;
  float local_res10;
  float local_res18;
  float local_res20;
  float local_e8;
  float local_e4;
  float local_e0;
  
  iVar1 = *(int *)(param_3 + 0x3c);
  fVar7 = *(float *)(param_3 + 0x1110) - *(float *)(param_3 + 0x1118);
  if ((uint)*(byte *)(param_3 + 0x11ba) + (uint)*(byte *)(param_3 + 0x11b9) != 0) {
    fVar7 = 0.0;
    if (*(longlong *)(param_3 + 0x11a8) != 0) {
      fVar7 = *(float *)(*(longlong *)(param_3 + 0x11a8) + 0xf30);
    }
    if (*(longlong *)(param_3 + 0x11b0) != 0) {
      fVar11 = *(float *)(*(longlong *)(param_3 + 0x11b0) + 0xf30);
      if (fVar11 <= fVar7) {
        fVar11 = fVar7;
      }
      fVar7 = fVar11;
    }
  }
  fVar11 = 0.3;
  param_1[0x11] = fVar7 + *(float *)(param_3 + 0x1810);
  if (iVar1 == 8) {
    uVar3 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar3;
    bVar2 = 0.2 <= (float)uVar3 * 2.3283064e-10;
    local_res18 = (float)FUN_140443fd0(0x40a00000,0x40400000,0,0x41f00000);
    local_res18 = 90.0 - local_res18;
    fVar7 = (float)FUN_140443fd0(0,0x3f800000,0xc0a00000,0x40a00000);
    local_res20 = -90.0;
    if (-90.0 <= fVar7 - local_res18) {
      local_res20 = fVar7 - local_res18;
    }
    uVar3 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar3;
    fVar12 = (float)uVar3 * 360.0 * 2.3283064e-10 - 180.0;
    local_e8 = (float)FUN_140443fd0(0,0x40a00000,0xc1700000,0x41700000);
    local_e8 = local_e8 + fVar12 + 180.0;
    local_res10 = (float)FUN_140443fd0(0x420c0000,0x41200000,0x41200000,0x425c0000);
    local_res8 = (float)FUN_140443fd0(0x420c0000,0x41200000,0x41200000,0x425c0000);
    local_e4 = (float)FUN_140443fd0(0x3f800000,0x3e4ccccd,0x3f000000,0x3fc00000);
    local_e4 = local_e4 * 0.15;
    local_e0 = (float)FUN_140443fd0(0x3f800000,0x3e4ccccd,0x3f000000,0x3fc00000);
    local_e0 = local_e0 * 0.15;
    if (bVar2) {
      fVar10 = 2.5;
    }
    else {
      fVar10 = 5.0;
    }
    fVar4 = (float)FUN_140443fd0(0x42c80000,0x42480000,0x42200000,0x437a0000);
    fVar7 = *(float *)(param_3 + 0x1110);
    fVar10 = ((fVar7 * fVar4) / 6400.0) * fVar10;
    if (!bVar2) {
      fVar11 = 10.0;
      goto LAB_140454f4b;
    }
  }
  else {
    if (iVar1 == 6) {
      local_res18 = (float)FUN_140443fd0(0x40a00000,0x40400000,0,0x41f00000);
      local_res18 = 90.0 - local_res18;
      fVar7 = (float)FUN_140443fd0(0,0x3f800000,0xc0a00000,0x40a00000);
      local_res20 = -90.0;
      if (-90.0 <= fVar7 - local_res18) {
        local_res20 = fVar7 - local_res18;
      }
      uVar3 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar3;
      fVar12 = (float)uVar3 * 360.0 * 2.3283064e-10 - 180.0;
      local_e8 = (float)FUN_140443fd0(0,0x40a00000,0xc1700000,0x41700000);
      local_e8 = local_e8 + fVar12 + 180.0;
      local_res10 = (float)FUN_140443fd0(0x41700000,0x40400000,0x40a00000,0x420c0000);
      local_res8 = (float)FUN_140443fd0(0x41700000,0x40400000,0x40a00000,0x420c0000);
      local_e4 = (float)FUN_140443fd0(0x3f800000,0x3e4ccccd,0x3f000000,0x3fc00000);
      local_e4 = local_e4 * 0.5;
      local_e0 = (float)FUN_140443fd0(0x3f800000,0x3e4ccccd,0x3f000000,0x3fc00000);
      fVar10 = *(float *)(param_3 + 0x1810) * 1.4;
      fVar4 = *(float *)(param_3 + 0x1820) * 36.0;
      local_e0 = local_e0 * 0.5;
      fVar5 = (float)FUN_140443fd0(0x42c80000,0x42480000,0x42200000,0x437a0000);
      fVar7 = *(float *)(param_3 + 0x1110);
      fVar5 = ((fVar7 * fVar5) / 6400.0) * 2.5;
      if (fVar5 <= fVar4) {
        fVar4 = fVar5;
      }
    }
    else if (iVar1 == 5) {
      local_res18 = (float)FUN_140443fd0(0x41f00000,0x41a00000,0,0x42340000);
      local_res18 = 90.0 - local_res18;
      fVar7 = (float)FUN_140443fd0(0,0x41700000,0xc2200000,0x42200000);
      local_res20 = -90.0;
      if (-90.0 <= fVar7 - local_res18) {
        local_res20 = fVar7 - local_res18;
      }
      uVar3 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar3;
      fVar12 = (float)uVar3 * 360.0 * 2.3283064e-10 - 180.0;
      local_e8 = (float)FUN_140443fd0(0,0x41700000,0xc2340000,0x42340000);
      local_e8 = local_e8 + fVar12 + 180.0;
      local_res10 = (float)FUN_140443fd0(0x41700000,0x40400000,0x40a00000,0x41c80000);
      local_res8 = (float)FUN_140443fd0(0x41700000,0x40400000,0x40a00000,0x41c80000);
      local_e4 = (float)FUN_140443fd0(0x3f800000,0x3e4ccccd,0x3f000000,0x3fc00000);
      local_e4 = local_e4 * 0.28;
      local_e0 = (float)FUN_140443fd0(0x3f800000,0x3e4ccccd,0x3f000000,0x3fc00000);
      local_e0 = local_e0 * 0.28;
      fVar10 = *(float *)(param_3 + 0x1810) * 1.4;
      fVar4 = *(float *)(param_3 + 0x1820) * 36.0;
      fVar5 = (float)FUN_140443fd0(0x42c80000,0x42480000,0x42200000,0x437a0000);
      fVar7 = *(float *)(param_3 + 0x1110);
      fVar5 = (fVar7 * fVar5) / 6400.0;
      if (fVar5 <= fVar4) {
        fVar4 = fVar5;
      }
    }
    else if (iVar1 == 4) {
      local_res18 = (float)FUN_140443fd0(0x41f00000,0x41a00000,0,0x42340000);
      local_res18 = 90.0 - local_res18;
      fVar7 = (float)FUN_140443fd0(0,0x41700000,0xc2200000,0x42200000);
      local_res20 = -90.0;
      if (-90.0 <= fVar7 - local_res18) {
        local_res20 = fVar7 - local_res18;
      }
      uVar3 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar3;
      fVar12 = (float)uVar3 * 360.0 * 2.3283064e-10 - 180.0;
      local_e8 = (float)FUN_140443fd0(0,0x41700000,0xc2340000,0x42340000);
      local_e8 = local_e8 + fVar12 + 180.0;
      local_res10 = (float)FUN_140443fd0(0x41700000,0x40400000,0x40a00000,0x41c80000);
      local_res8 = (float)FUN_140443fd0(0x41700000,0x40400000,0x40a00000,0x41c80000);
      local_e4 = (float)FUN_140443fd0(0x3f800000,0x3e4ccccd,0x3f000000,0x3fc00000);
      local_e4 = local_e4 * 0.28;
      local_e0 = (float)FUN_140443fd0(0x3f800000,0x3e4ccccd,0x3f000000,0x3fc00000);
      local_e0 = local_e0 * 0.28;
      fVar10 = *(float *)(param_3 + 0x1810) * 1.4;
      fVar4 = *(float *)(param_3 + 0x1820) * 12.0;
      fVar5 = (float)FUN_140443fd0(0x42c80000,0x42480000,0x42200000,0x437a0000);
      fVar7 = *(float *)(param_3 + 0x1110);
      fVar5 = (fVar7 * fVar5) / 6400.0;
      if (fVar5 <= fVar4) {
        fVar4 = fVar5;
      }
    }
    else {
      local_res18 = (float)FUN_140443fd0(0x41b40000,0x41700000,0,0x42340000);
      local_res18 = 90.0 - local_res18;
      fVar7 = (float)FUN_140443fd0(0,0x41700000,0xc2200000,0x42200000);
      local_res20 = -90.0;
      if (-90.0 <= fVar7 - local_res18) {
        local_res20 = fVar7 - local_res18;
      }
      uVar3 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar3;
      fVar12 = (float)uVar3 * 360.0 * 2.3283064e-10 - 180.0;
      local_e8 = (float)FUN_140443fd0(0,0x41700000,0xc2340000,0x42340000);
      local_e8 = local_e8 + fVar12 + 180.0;
      local_res10 = (float)FUN_140443fd0(0x41700000,0x40400000,0x40a00000,0x41c80000);
      local_res8 = (float)FUN_140443fd0(0x41700000,0x40400000,0x40a00000,0x41c80000);
      local_e4 = (float)FUN_140443fd0(0x3f800000,0x3e99999a,0x3f000000,0x3fc00000);
      local_e4 = local_e4 * 0.28;
      local_e0 = (float)FUN_140443fd0(0x3f800000,0x3e99999a,0x3f000000,0x3fc00000);
      local_e0 = local_e0 * 0.28;
      fVar10 = *(float *)(param_3 + 0x1810) * 1.4;
      fVar4 = *(float *)(param_3 + 0x1820) * 12.0;
      fVar5 = (float)FUN_140443fd0(0x42c80000,0x42480000,0x42200000,0x437a0000);
      fVar7 = *(float *)(param_3 + 0x1110);
      fVar5 = (fVar5 * fVar7) / 6400.0;
      if (fVar5 <= fVar4) {
        fVar4 = fVar5;
      }
    }
    if (fVar4 <= fVar10) {
      fVar10 = fVar4;
    }
  }
  fVar7 = fVar7 / 6400.0 - 1.0;
  if (0.0 <= fVar7) {
    if (fVar7 <= 1.0) {
      fVar11 = fVar7 * 0.7 + 0.3;
    }
    else {
      fVar11 = 1.0;
    }
  }
LAB_140454f4b:
  uVar8 = 0x428c0000;
  uVar9 = 0;
  if (param_1[5] == -1e+38) {
    fVar7 = (float)FUN_140443d50(0x428c0000,0x40a00000);
    param_1[5] = fVar7;
  }
  if (param_1[0xc] == -1e+38) {
    fVar7 = (float)FUN_140443d50(CONCAT44(uVar9,uVar8),0x40a00000);
    param_1[0xc] = fVar7;
  }
  if (param_1[6] == -1e+38) {
    uVar6 = FUN_140443d50(0,0x3dcccccd);
    fVar7 = (float)FUN_1405eca10(0x41200000,uVar6);
    param_1[6] = fVar7;
  }
  if (param_1[0xd] == -1e+38) {
    uVar6 = FUN_140443d50(0,0x3dcccccd);
    fVar7 = (float)FUN_1405eca10(0x41200000,uVar6);
    param_1[0xd] = fVar7;
  }
  if (param_1[0x10] == 0.0) {
    param_1[0x10] = fVar10;
  }
  if (param_1[2] == -1e+38) {
    local_res10 = local_res10 * 0.017453292;
  }
  else {
    local_res10 = (float)FUN_1405e8ed0(param_1[2] / param_1[0x11]);
  }
  param_1[2] = local_res10;
  if (param_1[9] == -1e+38) {
    local_res8 = local_res8 * 0.017453292;
  }
  else {
    local_res8 = (float)FUN_1405e8ed0(param_1[9] / param_1[0x11]);
  }
  param_1[9] = local_res8;
  fVar7 = param_1[1];
  if (param_1[1] == -1e+38) {
    fVar7 = local_res18;
  }
  fVar4 = *param_1;
  if (fVar4 == -1e+38) {
    fVar4 = (float)FUN_1405eb2b0((fVar12 / 180.0) * 0.5 + 0.5);
    fVar4 = fVar12 - (fVar4 + fVar4) * 180.0;
  }
  fVar10 = param_1[8];
  if (param_1[8] == -1e+38) {
    fVar10 = local_res20;
  }
  fVar5 = param_1[7];
  if (fVar5 == -1e+38) {
    fVar5 = (float)FUN_1405eb2b0((local_e8 / 180.0) * 0.5 + 0.5);
    fVar5 = local_e8 - (fVar5 + fVar5) * 180.0;
  }
  param_1[1] = fVar7 * 0.017453292;
  *param_1 = fVar4 * 0.017453292;
  param_1[8] = fVar10 * 0.017453292;
  param_1[7] = fVar5 * 0.017453292;
  if (param_1[3] == -1e+38) {
    local_res10 = local_res10 * local_e4;
  }
  else {
    local_res10 = (float)FUN_1405e8ed0(param_1[3] / param_1[0x11]);
  }
  param_1[3] = local_res10;
  if (param_1[10] == -1e+38) {
    local_res8 = local_res8 * local_e0;
  }
  else {
    local_res8 = (float)FUN_1405e8ed0(param_1[10] / param_1[0x11]);
  }
  param_1[10] = local_res8;
  if ((int)param_1[0xe] < 1) {
    uVar3 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar3;
    param_1[0xe] = (float)((uVar3 & 3) + 2);
  }
  if ((int)param_1[0xf] < 1) {
    uVar3 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar3;
    param_1[0xf] = (float)((uVar3 & 3) + 2);
  }
  fVar7 = param_1[4];
  if (iVar1 == 8) {
    if (fVar7 == -1e+38) {
      param_1[4] = fVar11;
    }
    if (param_1[0xb] == -1e+38) {
      param_1[0xb] = fVar11;
    }
    if (param_1[0x12] == -1e+38) {
      param_1[0x12] = 1.0;
      param_1[0x13] = 0.0;
      param_1[0x14] = 0.0;
      param_1[0x15] = 0.0;
    }
    if (param_1[0x16] == -1e+38) {
      param_1[0x16] = 1.0;
      param_1[0x17] = 0.0;
      param_1[0x18] = 0.5;
      param_1[0x19] = 0.0;
    }
    if (param_1[0x22] == -NAN) {
      param_1[0x22] = 7.00649e-42;
    }
    uVar6 = 1;
    if (param_1[0x30] == -NAN) {
      param_1[0x30] = 7.00649e-42;
    }
  }
  else if (iVar1 - 5U < 2) {
    if (fVar7 == -1e+38) {
      param_1[4] = fVar11;
    }
    if (param_1[0xb] == -1e+38) {
      param_1[0xb] = fVar11;
    }
    if (param_1[0x12] == -1e+38) {
      param_1[0x12] = 1.0;
      param_1[0x13] = 1.0;
      param_1[0x14] = 1.0;
      param_1[0x15] = 0.0;
    }
    if (param_1[0x16] == -1e+38) {
      param_1[0x16] = 1.0;
      param_1[0x17] = 0.0;
      param_1[0x18] = 0.5;
      param_1[0x19] = 0.0;
    }
    if (param_1[0x22] == -NAN) {
      param_1[0x22] = 1.4013e-41;
    }
    uVar6 = CONCAT71((uint7)(uint3)(iVar1 - 5U >> 8),1);
    if (param_1[0x30] == -NAN) {
      param_1[0x30] = 1.4013e-41;
    }
  }
  else {
    if (fVar7 == -1e+38) {
      param_1[4] = fVar11;
    }
    if (param_1[0xb] == -1e+38) {
      param_1[0xb] = fVar11;
    }
    if (param_1[0x12] == -1e+38) {
      param_1[0x12] = 1.0;
      param_1[0x13] = 1.0;
      param_1[0x14] = 1.0;
      param_1[0x15] = 0.0;
    }
    if (param_1[0x16] == -1e+38) {
      param_1[0x16] = 0.0;
      param_1[0x17] = 1.0;
      param_1[0x18] = 0.0;
      param_1[0x19] = 0.0;
    }
    if (param_1[0x22] == -NAN) {
      param_1[0x22] = 7.00649e-41;
    }
    uVar6 = 1;
    if (param_1[0x30] == -NAN) {
      param_1[0x30] = 7.00649e-41;
    }
  }
  return uVar6;
}



/* 140455650  sePartVBO::sePartVBO  size=60 */

/* [analysis] engine; 60 bytes, 17 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall sePartVBO::sePartVBO(sePartVBO *this)

{
  (this->sePartVBO_data).offset_0x98 = &vftable.deleting_destructor;
  FUN_140335eb0();
  (this->sePartVBO_data).offset_0x60 = &vftable.deleting_destructor;
  FUN_140335eb0();
  return;
}



/* 1404557a0  FUN_1404557a0  size=110 */

/* [analysis] engine; 110 bytes, 25 instrs, 1 branches; callers: 3, callees: 1 */

void FUN_1404557a0(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  
  if (*(int *)(param_1 + 0x88) != -1) {
    uVar1 = *(undefined4 *)(param_1 + 0x84);
    uVar2 = *(undefined4 *)(param_1 + 0xbc);
    FUN_140335eb0();
    FUN_140335eb0(param_1 + 0xa0);
    *(undefined4 *)(param_1 + 0x88) = uVar1;
    *(undefined4 *)(param_1 + 0xc0) = uVar2;
    *(undefined4 *)(param_1 + 0x84) = 0;
    *(undefined4 *)(param_1 + 0xbc) = 0;
  }
  return;
}



/* 140455810  FUN_140455810  size=1096 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1096 bytes, 220 instrs, 27 branches; api: glBlendFunc (OPENGL32.DLL);
   callers: 2, callees: 11 */

void FUN_140455810(undefined8 param_1,longlong param_2)

{
  int iVar1;
  double dVar2;
  bool bVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char cVar8;
  int *piVar9;
  undefined4 *puVar10;
  undefined *puVar11;
  undefined4 *puVar12;
  float fVar13;
  double dVar14;
  double dVar15;
  undefined1 auStack_98 [36];
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  
  if (param_2 != 0) {
    local_28 = DAT_140759980 ^ (ulonglong)auStack_98;
    piVar9 = *(int **)(DAT_14080b510 + 0x150);
    if (piVar9 == (int *)0x0) {
      piVar9 = (int *)(DAT_14080b510 + 0x158);
    }
    if (*piVar9 == 0) {
      if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
        bVar3 = false;
        puVar10 = &DAT_1407f55a0;
        puVar12 = (undefined4 *)&DAT_1407f56b0;
      }
      else {
        bVar3 = true;
        puVar10 = &DAT_1407f55a0;
        puVar12 = (undefined4 *)&DAT_1407f56b0;
      }
    }
    else {
      if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
        bVar3 = false;
      }
      else {
        bVar3 = true;
      }
      puVar10 = (undefined4 *)&DAT_1407f57c0;
      puVar12 = (undefined4 *)&DAT_1407f58d0;
    }
    if (bVar3) {
      puVar12 = puVar10;
    }
    cVar8 = FUN_1405d2f90(puVar12 + 0x10);
    if (cVar8 != '\0') {
      piVar9 = *(int **)(DAT_14080b510 + 0x280);
      if (piVar9 == (int *)0x0) {
        piVar9 = (int *)(DAT_14080b510 + 0x288);
      }
      puVar11 = &DAT_140eb2ae0;
      if (*piVar9 == 1) {
        puVar11 = &DAT_140eb2be8;
      }
      cVar8 = FUN_1405d2f90(puVar11);
      if (cVar8 != '\0') {
        FUN_1401e3df0(&PTR_s_PassOrbitsTime_14079a0e0);
        FUN_1401e3df0(&PTR_s_RenderOrbitsTime_140799f00);
        (*DAT_140801b88)(0x8008);
        glBlendFunc(1);
        piVar9 = *(int **)(DAT_14080b510 + 0x150);
        if (piVar9 == (int *)0x0) {
          piVar9 = (int *)(DAT_14080b510 + 0x158);
        }
        iVar1 = *piVar9;
        if (iVar1 == 0) {
          if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
            FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
          }
        }
        else if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
          FUN_140321990(DAT_14080b510,0);
        }
        (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,DAT_140eac990);
        _DAT_140eb2ce0 = DAT_1419d5ab8 * 0.2;
        local_68 = _DAT_1419d5280;
        uStack_60 = uRam00000001419d5288;
        local_58 = _DAT_1419d5290;
        uStack_50 = uRam00000001419d5298;
        local_48 = _DAT_1419d52a0;
        uVar4 = local_48;
        uStack_40 = uRam00000001419d52a8;
        uVar5 = uStack_40;
        local_38 = _DAT_1419d52b0;
        uVar6 = local_38;
        uStack_30 = uRam00000001419d52b8;
        uVar7 = uStack_30;
        uRam0000000140eb2ce4 = uStack_74;
        uRam0000000140eb2ce8 = uStack_70;
        uRam0000000140eb2cec = uStack_6c;
        _DAT_140eb2d30 = _DAT_1419d5280;
        uRam0000000140eb2d38 = uRam00000001419d5288;
        local_48._0_4_ = (float)_DAT_1419d52a0;
        local_48._4_4_ = (undefined4)((ulonglong)_DAT_1419d52a0 >> 0x20);
        uStack_40._0_4_ = (undefined4)uRam00000001419d52a8;
        uStack_40._4_4_ = (undefined4)((ulonglong)uRam00000001419d52a8 >> 0x20);
        _DAT_140eb2d40 = _DAT_1419d5290;
        uRam0000000140eb2d48 = uRam00000001419d5298;
        local_38._0_4_ = (undefined4)_DAT_1419d52b0;
        local_38._4_4_ = (undefined4)((ulonglong)_DAT_1419d52b0 >> 0x20);
        uStack_30._0_4_ = (undefined4)uRam00000001419d52b8;
        uStack_30._4_4_ = (undefined4)((ulonglong)uRam00000001419d52b8 >> 0x20);
        _DAT_140eb2d50 = (float)local_48;
        uRam0000000140eb2d54 = local_48._4_4_;
        uRam0000000140eb2d58 = (undefined4)uStack_40;
        uRam0000000140eb2d5c = uStack_40._4_4_;
        _DAT_140eb2d60 = (undefined4)local_38;
        uRam0000000140eb2d64 = local_38._4_4_;
        uRam0000000140eb2d68 = (undefined4)uStack_30;
        uRam0000000140eb2d6c = uStack_30._4_4_;
        local_48 = uVar4;
        uStack_40 = uVar5;
        local_38 = uVar6;
        uStack_30 = uVar7;
        (*DAT_1408026a0)(*puVar12);
        local_68 = _DAT_1419d5280;
        uStack_60 = uRam00000001419d5288;
        local_58 = _DAT_1419d5290;
        uStack_50 = uRam00000001419d5298;
        local_48 = _DAT_1419d52a0;
        uVar4 = local_48;
        uStack_40 = uRam00000001419d52a8;
        uVar5 = uStack_40;
        local_38 = _DAT_1419d52b0;
        uVar6 = local_38;
        uStack_30 = uRam00000001419d52b8;
        uVar7 = uStack_30;
        _DAT_1419b2890 = _DAT_1419d5280;
        uRam00000001419b2898 = uRam00000001419d5288;
        local_48._0_4_ = (float)_DAT_1419d52a0;
        local_48._4_4_ = (undefined4)((ulonglong)_DAT_1419d52a0 >> 0x20);
        uStack_40._0_4_ = (undefined4)uRam00000001419d52a8;
        uStack_40._4_4_ = (undefined4)((ulonglong)uRam00000001419d52a8 >> 0x20);
        _DAT_1419b28a0 = _DAT_1419d5290;
        uRam00000001419b28a8 = uRam00000001419d5298;
        local_38._0_4_ = (undefined4)_DAT_1419d52b0;
        local_38._4_4_ = (undefined4)((ulonglong)_DAT_1419d52b0 >> 0x20);
        uStack_30._0_4_ = (undefined4)uRam00000001419d52b8;
        uStack_30._4_4_ = (undefined4)((ulonglong)uRam00000001419d52b8 >> 0x20);
        _DAT_1419b28b0 = (float)local_48;
        uRam00000001419b28b4 = local_48._4_4_;
        uRam00000001419b28b8 = (undefined4)uStack_40;
        uRam00000001419b28bc = uStack_40._4_4_;
        _DAT_1419b28c0 = (undefined4)local_38;
        uRam00000001419b28c4 = local_38._4_4_;
        uRam00000001419b28c8 = (undefined4)uStack_30;
        uRam00000001419b28cc = uStack_30._4_4_;
        fVar13 = (float)local_48;
        if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
          dVar15 = DAT_1419d4ba0 + DAT_1419efb68;
          dVar14 = DAT_1419d4bb0 + DAT_1419efb78;
          dVar2 = DAT_1419d4ba8 + DAT_1419efb70;
          _DAT_1419b2900 =
               (float)(dVar2 * _DAT_1419d4830 + dVar15 * _DAT_1419d4810 + dVar14 * _DAT_1419d4850 +
                      _DAT_1419d4870);
          _DAT_1419b290c = (float)DAT_1419efb10;
          _DAT_1419b2904 =
               (float)(dVar2 * _DAT_1419d4838 + dVar15 * _DAT_1419d4818 + dVar14 * _DAT_1419d4858 +
                      _DAT_1419d4878);
          fVar13 = (float)(dVar2 * _DAT_1419d4840 + dVar15 * _DAT_1419d4820 +
                           dVar14 * _DAT_1419d4860 + _DAT_1419d4880);
          _DAT_1419b2908 = fVar13;
        }
        local_48 = uVar4;
        uStack_40 = uVar5;
        local_38 = uVar6;
        uStack_30 = uVar7;
        if (((DAT_1419fc908 & 1) != 0) || ((DAT_1419fc908 & 2) != 0)) {
          fVar13 = (float)FUN_1404d21e0(*(undefined8 *)(param_2 + 0xe0),param_2,
                                        DAT_1419fc884 * DAT_1419fc884);
        }
        FUN_1401f4400(fVar13,param_2);
        FUN_1402d3300(puVar12);
        FUN_14032b8f0(DAT_14080b510);
        glBlendFunc(1,0x303);
        (*DAT_140801b88)(0x8006);
        FUN_1401e3e70(&PTR_s_RenderOrbitsTime_140799f00);
        FUN_1401e3e70(&PTR_s_PassOrbitsTime_14079a0e0);
      }
    }
  }
  return;
}



/* 140455c60  FUN_140455c60  size=239 */

/* [analysis] engine; 239 bytes, 64 instrs, 16 branches; text: "seFBO::Unbind"; callers: 3, callees:
   6 */

void FUN_140455c60(undefined8 param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  int *piVar3;
  
  if (param_3 < 1) {
    return;
  }
  FUN_1401e3df0(&PTR_s_RenderLabelsTime_140799e40);
  piVar3 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar1 = *piVar3;
  if (iVar1 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
    }
  }
  else if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  FUN_140373cd0(&DAT_140eac970,param_2,param_3);
  piVar3 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar1 = *piVar3;
  if (iVar1 == 0) {
    lVar2 = *(longlong *)(DAT_14080b510 + 0x7b40);
  }
  else {
    if (((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) goto LAB_140455d38;
    lVar2 = *(longlong *)(DAT_14080b510 + 0x7b48);
  }
  if (lVar2 != 0) {
    FUN_14030fb00(L"seFBO::Unbind");
  }
LAB_140455d38:
  FUN_1401e3e70(&PTR_s_RenderLabelsTime_140799e40);
  return;
}



/* 140455d60  FUN_140455d60  size=6715 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 6715 bytes, 1467 instrs, 225 branches; api: FUN_14014aa00; text: "%1.0f %s"
   "%4.2f %s"; callers: 1, callees: 23 */

void FUN_140455d60(undefined8 param_1,int *param_2)

{
  byte bVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  char *pcVar9;
  short ******ppppppsVar10;
  undefined8 uVar11;
  undefined2 *puVar12;
  int *piVar13;
  double *pdVar14;
  char *pcVar15;
  float *pfVar16;
  short sVar17;
  short *****pppppsVar18;
  longlong lVar19;
  int iVar20;
  longlong lVar21;
  undefined2 *puVar22;
  longlong lVar23;
  char cVar24;
  int iVar25;
  undefined4 *puVar26;
  longlong lVar27;
  longlong lVar28;
  bool bVar29;
  float fVar30;
  undefined4 uVar31;
  float fVar32;
  double dVar33;
  double dVar34;
  undefined1 auVar35 [12];
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined1 auStackY_1b8 [32];
  float local_184;
  longlong local_180;
  float local_170;
  undefined4 uStack_16c;
  double local_160;
  double local_158;
  short ******local_150;
  short *****pppppsStack_148;
  short *****local_140;
  short *****pppppsStack_138;
  short ******local_130;
  short *****pppppsStack_128;
  short *****local_120;
  short *****pppppsStack_118;
  undefined2 local_110;
  undefined6 uStack_10e;
  short *****pppppsStack_108;
  short *****local_100;
  short *****pppppsStack_f8;
  undefined2 local_f0;
  undefined6 uStack_ee;
  short *****pppppsStack_e8;
  short *****local_e0;
  short *****pppppsStack_d8;
  ulonglong local_d0;
  
  lVar23 = DAT_1419f8a80;
  fVar40 = DAT_1419d5ab8;
  local_d0 = DAT_140759980 ^ (ulonglong)auStackY_1b8;
  bVar29 = false;
  if (DAT_140eb26e8 <= DAT_140eb26ec) {
    return;
  }
  if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
    bVar5 = false;
  }
  else {
    bVar5 = true;
  }
  bVar1 = *(byte *)(param_2 + 0x94);
  if ((((bVar1 & 8) == 0) && (!bVar5)) &&
     ((float)param_2[0x7c] <= 0.1 && (float)param_2[0x7c] != 0.1)) {
    return;
  }
  local_180 = *(longlong *)(param_2 + 0x12);
  lVar27 = 0;
  lVar19 = 0;
  lVar28 = 0;
  iVar20 = *param_2;
  local_184 = (float)param_2[0xd];
  if (iVar20 == 6) {
    lVar27 = *(longlong *)(param_2 + 0x10);
  }
  else if (iVar20 == 7) {
    lVar19 = *(longlong *)(param_2 + 0x10);
    if (*(int *)(lVar19 + 0xa4) == 4) {
      lVar27 = *(longlong *)(lVar19 + 0x148);
      local_184 = *(float *)(lVar19 + 0x150);
      iVar20 = 6;
    }
  }
  else {
    if (iVar20 != 8) {
      return;
    }
    lVar28 = *(longlong *)(param_2 + 0x10);
  }
  if ((DAT_1419f8bd8 == '\0') && (DAT_1419f8a80 == lVar27)) {
    bVar29 = true;
  }
  if (((DAT_140807edf != '\0') && (bVar29)) && (DAT_1419f8bd8 == '\0')) {
    switch(DAT_1419f89f8) {
    case 0:
    case 1:
    case 2:
    case 3:
switchD_140455ee2_caseD_0:
      if (DAT_1408550c0 <= (double)DAT_141a0b8e0) {
        return;
      }
      break;
    case 4:
    case 5:
    case 6:
    case 7:
      if (DAT_1419f8c98 * 0.5 <= DAT_1419f8c90) goto switchD_140455ee2_caseD_0;
    }
  }
  bVar6 = false;
  if (iVar20 == 6) {
    cVar24 = '\0';
    switch(*(undefined4 *)(lVar27 + 0x20)) {
    case 0:
    case 1:
    case 2:
      if (((*(int *)(lVar27 + 0x1d10) != -1) && ((*(uint *)(lVar27 + 0x11c0) >> 0xb & 1) == 0)) &&
         (local_180 != 0)) {
        pcVar15 = &DAT_1419fe318;
        pcVar9 = DAT_1419fe310;
        break;
      }
      goto LAB_14045601c;
    case 3:
      pcVar15 = &DAT_1419fe218;
      bVar6 = true;
      pcVar9 = DAT_1419fe210;
      break;
    case 4:
      pcVar15 = &DAT_1419fdc18;
      pcVar9 = DAT_1419fdc10;
      break;
    case 5:
      pcVar15 = &DAT_1419fdd18;
      pcVar9 = DAT_1419fdd10;
      break;
    case 6:
      pcVar15 = &DAT_1419fde18;
      pcVar9 = DAT_1419fde10;
      break;
    case 7:
      pcVar15 = &DAT_1419fdf18;
      pcVar9 = DAT_1419fdf10;
      break;
    case 8:
      pcVar15 = &DAT_1419fe018;
      pcVar9 = DAT_1419fe010;
      break;
    case 9:
      pcVar15 = &DAT_1419fe118;
      pcVar9 = DAT_1419fe110;
      break;
    default:
      pcVar15 = &DAT_1419fdb18;
      pcVar9 = DAT_1419fdb10;
    }
    if (pcVar9 != (char *)0x0) {
      pcVar15 = pcVar9;
    }
    cVar24 = *pcVar15;
LAB_14045601c:
    if ((!bVar29) && (cVar24 == '\0')) {
      return;
    }
LAB_1404560a6:
    if (bVar5) {
      pcVar9 = &DAT_1419d6a00;
      if (DAT_1419d69f8 != (char *)0x0) {
        pcVar9 = DAT_1419d69f8;
      }
      if ((*pcVar9 == '\0') && (iVar20 == 6)) {
        if (*(int *)(lVar27 + 0x20) == 1) {
          return;
        }
        if (*(int *)(lVar27 + 0x20) == 2) {
          return;
        }
      }
      goto LAB_1404560e0;
    }
    if (iVar20 == 6) {
      pdVar14 = (double *)(lVar27 + 0x16e0);
      puVar26 = (undefined4 *)(lVar27 + 0x1728);
    }
    else {
      pdVar14 = (double *)(lVar19 + 0x47c);
      puVar26 = (undefined4 *)(lVar19 + 0x4c4);
    }
    if (((byte)*puVar26 & 0xf) < 2) {
      fVar30 = (float)param_2[0x85] * 1000.0;
    }
    else {
      dVar33 = (double)FUN_1405e90f0((ABS(*pdVar14) / 3.240779289444365e-14) /
                                     *(double *)(param_2 + 0x88));
      fVar30 = (float)(dVar33 * (double)fVar40);
    }
    if ((iVar20 == 6) && (-1 < *(int *)(lVar27 + 0x1d08))) {
      lVar2 = *(longlong *)(local_180 + 0xe0);
      lVar21 = (longlong)*(int *)(lVar27 + 0x1d08) * 0x37a0;
      if (*(int *)(lVar21 + 0x20 + lVar2) < 3) {
        uVar8 = *(uint *)(lVar21 + 0x1728 + lVar2) & 0xf;
        if (uVar8 == 6) {
          lVar3 = *(longlong *)(lVar21 + 0x1778 + lVar2);
          if (lVar3 != 0) {
            uVar8 = *(uint *)(lVar3 + 0x334);
            goto LAB_1404561f7;
          }
        }
        else {
LAB_1404561f7:
          if (uVar8 == 0) goto LAB_1404560e6;
        }
        if (lVar27 == (longlong)*(int *)(lVar21 + 0x1d10 + lVar2) * 0x37a0 + lVar2) {
          dVar33 = (double)FUN_1405e90f0((ABS(*(double *)(lVar21 + 0x16e0 + lVar2)) /
                                         3.240779289444365e-14) / *(double *)(param_2 + 0x88));
          fVar30 = (float)(dVar33 * (double)fVar40);
        }
      }
    }
  }
  else {
    if (iVar20 == 7) {
      pcVar9 = &DAT_1419fdb18;
      if (DAT_1419fdb10 != (char *)0x0) {
        pcVar9 = DAT_1419fdb10;
      }
      if (*pcVar9 == '\0') {
        return;
      }
      if (*(int *)(lVar19 + 0xa4) == 4) {
        lVar27 = *(longlong *)(lVar19 + 0x148);
        iVar20 = 6;
      }
LAB_14045609a:
      if ((iVar20 != 6) && (iVar20 != 7)) goto LAB_1404560e0;
      goto LAB_1404560a6;
    }
    if (iVar20 == 8) {
      pcVar9 = &DAT_1419fe818;
      if (DAT_1419fe810 != (char *)0x0) {
        pcVar9 = DAT_1419fe810;
      }
      if (*pcVar9 == '\0') {
        return;
      }
      if ((*(byte *)(lVar28 + 0x1d0) & 0x20) == 0) {
        return;
      }
      goto LAB_14045609a;
    }
LAB_1404560e0:
    fVar30 = local_170;
  }
LAB_1404560e6:
  puVar26 = &DAT_140eac970;
  FUN_140373a40(&DAT_140eac970,param_2 + 0x14);
  dVar33 = 0.0;
  if (DAT_14080817c == 1) {
    bVar29 = 0.0 < (double)CONCAT44(uStack_16c,local_170);
  }
  else {
    bVar29 = (double)CONCAT44(uStack_16c,local_170) < 0.0;
  }
  if (!bVar29) {
    return;
  }
  fVar40 = (float)param_2[0x80];
  fVar36 = 0.0;
  fVar37 = 0.0;
  fVar38 = 0.0;
  fVar39 = 0.0;
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    cVar24 = '\0';
    bVar29 = false;
LAB_1404562d1:
    bVar4 = false;
    fVar42 = 0.25;
    if (iVar20 == 6) {
      pfVar16 = (float *)(puVar26 + (longlong)*(int *)(lVar27 + 0x20) * 4 + 0xabd);
      fVar36 = *pfVar16;
      fVar37 = pfVar16[1];
      fVar38 = pfVar16[2];
      fVar39 = pfVar16[3];
      if (!bVar5) {
        fVar30 = (fVar30 - 2.0) * 0.1;
        if (0.0 <= fVar30) {
          fVar41 = 1.0;
          if (fVar30 <= 1.0) {
            fVar41 = fVar30;
          }
        }
        else {
          fVar41 = 0.0;
        }
        fVar40 = fVar40 * fVar41;
        if (*(int *)(lVar27 + 0x20) < 3) {
          fVar30 = ((float)param_2[0x85] - 3.0) * 0.25;
          if (0.0 <= fVar30) {
            fVar41 = 1.0;
            if (fVar30 <= 1.0) {
              fVar41 = fVar30;
            }
            fVar40 = fVar40 * fVar41;
          }
          else {
            fVar40 = fVar40 * 0.0;
          }
        }
      }
    }
    else if (iVar20 == 7) {
      fVar36 = _DAT_140eaf444;
      fVar37 = fRam0000000140eaf448;
      fVar38 = fRam0000000140eaf44c;
      fVar39 = fRam0000000140eaf450;
      if (!bVar5) {
        fVar30 = (fVar30 - 50.0) * 0.05;
        if (0.0 <= fVar30) {
          auVar35 = ZEXT812(0x3f800000);
          if (fVar30 <= auVar35._0_4_) {
            auVar35._4_8_ = auVar35._4_8_;
            auVar35._0_4_ = fVar30;
          }
          fVar40 = fVar40 * auVar35._0_4_;
        }
        else {
          fVar40 = fVar40 * 0.0;
        }
      }
    }
    else if (iVar20 == 8) {
      fVar36 = *(float *)(lVar28 + 0x140);
      fVar37 = *(float *)(lVar28 + 0x144);
      fVar38 = *(float *)(lVar28 + 0x148);
      fVar39 = *(float *)(lVar28 + 0x14c);
    }
    if (((bVar1 & 8) == 0) && (!bVar5)) {
      fVar30 = ((float)param_2[0x7c] - 0.1) / (DAT_1407611f0 - 0.1);
      if (0.0 <= fVar30) {
        fVar41 = 1.0;
        if (fVar30 <= 1.0) {
          fVar41 = fVar30;
        }
      }
      else {
        fVar41 = 0.0;
      }
      fVar40 = fVar40 * fVar41;
    }
    if ((lVar19 != 0) && (cVar7 = FUN_140535ef0(lVar19), cVar7 != '\0')) {
      fVar42 = ((float)param_2[0x85] - 2.0) * fVar42;
      if (0.0 <= fVar42) {
        fVar30 = 1.0;
        if (fVar42 <= 1.0) {
          fVar30 = fVar42;
        }
      }
      else {
        fVar30 = 0.0;
      }
      fVar40 = fVar40 * fVar30;
    }
    if (cVar24 != '\0') {
      dVar34 = ((*(double *)(param_2 + 0x72) * 3.240779289444365e-14 * 3.240779289444365e-14) /
                DAT_1419efb00 - 0.95) / 0.050000000000000044;
      if ((dVar33 <= dVar34) && (dVar33 = 1.0, dVar34 <= 1.0)) {
        dVar33 = dVar34;
      }
      fVar40 = (float)((1.0 - (3.0 - (dVar33 + dVar33)) * dVar33 * dVar33) * (double)fVar40);
    }
    if (fVar40 <= 0.0) {
      return;
    }
    fVar39 = fVar40 * 0.8 * fVar39;
    fVar36 = fVar39 * fVar36;
    fVar37 = fVar39 * fVar37;
    fVar38 = fVar39 * fVar38;
  }
  else {
    cVar24 = '\x01';
    bVar29 = true;
    if (lVar23 != *(longlong *)(param_2 + 0x10)) goto LAB_1404562d1;
    bVar4 = true;
    fVar36 = 0.9;
    fVar37 = 0.0;
    fVar38 = 0.0;
    fVar39 = 1.0;
  }
  fVar40 = DAT_1419fcce4;
  fVar30 = (float)FUN_1405eb2b0();
  fVar30 = (fVar40 - fVar30) * (fVar40 - fVar30) + fVar30;
  if (0.0 <= fVar30) {
    fVar40 = 1.0;
    if (fVar30 <= 1.0) {
      fVar40 = fVar30;
    }
  }
  else {
    fVar40 = 0.0;
  }
  fVar36 = fVar36 * fVar40;
  fVar37 = fVar37 * fVar40;
  fVar38 = fVar38 * fVar40;
  fVar39 = fVar39 * fVar40;
  pppppsStack_148 = (short *****)0x0;
  local_140 = (short *****)0x0;
  pppppsStack_138 = (short *****)0x7;
  local_150 = (short ******)0x0;
  if (iVar20 == 6) {
    ppppppsVar10 = (short ******)FUN_140517730(local_180,&local_110);
    if (&local_150 != (short *******)ppppppsVar10) {
      if ((short *****)0x7 < pppppsStack_138) {
        if ((0xfff < (longlong)pppppsStack_138 * 2 + 2U) &&
           (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1]))))
        goto LAB_14045770a;
        thunk_FUN_14014aa00();
      }
      local_150 = (short ******)*ppppppsVar10;
      pppppsStack_148 = ppppppsVar10[1];
      local_140 = ppppppsVar10[2];
      pppppsStack_138 = ppppppsVar10[3];
      ppppppsVar10[2] = (short *****)0x0;
      ppppppsVar10[3] = (short *****)0x7;
      *(undefined2 *)ppppppsVar10 = 0;
    }
    if ((short *****)0x7 < pppppsStack_f8) {
      if ((0xfff < (longlong)pppppsStack_f8 * 2 + 2U) &&
         (0x1f < (CONCAT62(uStack_10e,local_110) -
                 *(longlong *)(CONCAT62(uStack_10e,local_110) + -8)) - 8U)) {
LAB_14045770a:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (DAT_1419fcd70 == 1) {
      ppppppsVar10 = (short ******)&local_150;
      if ((short *****)0x7 < pppppsStack_138) {
        ppppppsVar10 = local_150;
      }
      iVar25 = 0;
      sVar17 = *(short *)ppppppsVar10;
      if (sVar17 != 0) {
        lVar23 = 0;
        do {
          if (sVar17 == 0x2f) break;
          *(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar23) = sVar17;
          ppppppsVar10 = (short ******)((longlong)ppppppsVar10 + 2);
          iVar25 = iVar25 + 1;
          lVar23 = lVar23 + 2;
          sVar17 = *(short *)ppppppsVar10;
        } while (sVar17 != 0);
      }
      if (0x4fff < (ulonglong)((longlong)iVar25 * 2)) {
                    /* WARNING: Subroutine does not return */
        FUN_1400ca998();
      }
      lVar23 = *(longlong *)ThreadLocalStoragePointer;
      *(undefined2 *)(lVar23 + 0x2a00 + (longlong)iVar25 * 2) = 0;
      local_130 = (short ******)0x0;
      pppppsStack_128 = (short *****)0x0;
      local_120 = (short *****)0x0;
      pppppsStack_118 = (short *****)0x0;
      lVar19 = -1;
      do {
        lVar19 = lVar19 + 1;
      } while (*(short *)(lVar23 + 0x2a00 + lVar19 * 2) != 0);
      FUN_14001f2d0(&local_130);
      if ((short *****)0x7 < pppppsStack_138) {
        if ((0xfff < (longlong)pppppsStack_138 * 2 + 2U) &&
           (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1]))))
        goto LAB_140457790;
        thunk_FUN_14014aa00();
      }
      local_150 = local_130;
      pppppsStack_148 = pppppsStack_128;
      local_140 = local_120;
      pppppsStack_138 = pppppsStack_118;
    }
    uVar11 = FUN_140197530();
    FUN_14001a040(&local_f0,uVar11);
    iVar25 = 0;
    if (local_e0 != (short *****)0x0) {
      lVar23 = 0;
      puVar22 = (undefined2 *)CONCAT62(uStack_ee,local_f0);
      pppppsVar18 = pppppsStack_d8;
      do {
        puVar12 = &local_f0;
        if ((short *****)0x7 < pppppsVar18) {
          puVar12 = puVar22;
        }
        if (*(short *)((longlong)puVar12 + lVar23) == 0x7c) {
          puVar12 = &local_f0;
          if ((short *****)0x7 < pppppsVar18) {
            puVar12 = puVar22;
          }
          *(undefined2 *)((longlong)puVar12 + lVar23) = 0x2f;
          puVar22 = (undefined2 *)CONCAT62(uStack_ee,local_f0);
          pppppsVar18 = pppppsStack_d8;
        }
        puVar12 = &local_f0;
        if ((short *****)0x7 < pppppsVar18) {
          puVar12 = puVar22;
        }
        if (*(short *)((longlong)puVar12 + lVar23) == 0x24) {
          puVar12 = &local_f0;
          if ((short *****)0x7 < pppppsVar18) {
            puVar12 = puVar22;
          }
          *(undefined2 *)((longlong)puVar12 + lVar23) = 0xf;
          puVar22 = (undefined2 *)CONCAT62(uStack_ee,local_f0);
          pppppsVar18 = pppppsStack_d8;
        }
        iVar25 = iVar25 + 1;
        lVar23 = lVar23 + 2;
      } while ((short *****)(longlong)iVar25 < local_e0);
    }
    if ((short *****)0x7 < pppppsStack_138) {
      if ((0xfff < (longlong)pppppsStack_138 * 2 + 2U) &&
         (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_150 = (short ******)CONCAT62(uStack_ee,local_f0);
    pppppsStack_148 = pppppsStack_e8;
    local_140 = local_e0;
    pppppsStack_138 = pppppsStack_d8;
    local_e0 = (short *****)0x0;
    pppppsStack_d8 = (short *****)0x7;
    local_f0 = 0;
    if ((short *****)0x7 < pppppsStack_118) {
      if ((0xfff < (longlong)pppppsStack_118 * 2 + 2U) &&
         (0x1f < (ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_120 = (short *****)0x0;
    pppppsStack_118 = (short *****)0x7;
    local_130 = (short ******)((ulonglong)local_130 & 0xffffffffffff0000);
  }
  else {
    if (iVar20 == 7) {
      ppppppsVar10 = (short ******)FUN_140435430(&local_130,lVar19);
      if (&local_150 != (short *******)ppppppsVar10) {
        if ((short *****)0x7 < pppppsStack_138) {
          if ((0xfff < (longlong)pppppsStack_138 * 2 + 2U) &&
             (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1]))))
          goto LAB_1404576f2;
          thunk_FUN_14014aa00();
        }
        local_150 = (short ******)*ppppppsVar10;
        pppppsStack_148 = ppppppsVar10[1];
        local_140 = ppppppsVar10[2];
        pppppsStack_138 = ppppppsVar10[3];
        ppppppsVar10[2] = (short *****)0x0;
        ppppppsVar10[3] = (short *****)0x7;
        *(undefined2 *)ppppppsVar10 = 0;
      }
      if ((short *****)0x7 < pppppsStack_118) {
        if ((0xfff < (longlong)pppppsStack_118 * 2 + 2U) &&
           (0x1f < (ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1])))) {
LAB_1404576f2:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
LAB_140456aba:
        thunk_FUN_14014aa00();
      }
    }
    else {
      if (iVar20 != 8) goto LAB_140456ace;
      local_180 = 0;
      uVar11 = FUN_140196000();
      ppppppsVar10 = (short ******)FUN_140197530(uVar11,&local_110);
      if (&local_150 != (short *******)ppppppsVar10) {
        if ((short *****)0x7 < pppppsStack_138) {
          if ((0xfff < (longlong)pppppsStack_138 * 2 + 2U) &&
             (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1]))))
          goto LAB_14045774f;
          thunk_FUN_14014aa00();
        }
        local_150 = (short ******)*ppppppsVar10;
        pppppsStack_148 = ppppppsVar10[1];
        local_140 = ppppppsVar10[2];
        pppppsStack_138 = ppppppsVar10[3];
        ppppppsVar10[2] = (short *****)0x0;
        ppppppsVar10[3] = (short *****)0x7;
        *(undefined2 *)ppppppsVar10 = 0;
      }
      if ((short *****)0x7 < pppppsStack_f8) {
        if ((0xfff < (longlong)pppppsStack_f8 * 2 + 2U) &&
           (0x1f < (CONCAT62(uStack_10e,local_110) -
                   *(longlong *)(CONCAT62(uStack_10e,local_110) + -8)) - 8U)) {
LAB_14045774f:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_100 = (short *****)0x0;
      pppppsStack_f8 = (short *****)0x7;
      local_110 = 0;
      if ((short *****)0x7 < pppppsStack_118) {
        if ((0xfff < (longlong)pppppsStack_118 * 2 + 2U) &&
           (0x1f < (ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        goto LAB_140456aba;
      }
    }
    local_130 = (short ******)((ulonglong)local_130 & 0xffffffffffff0000);
    local_120 = (short *****)0x0;
    pppppsStack_118 = (short *****)0x7;
  }
LAB_140456ace:
  fVar30 = DAT_140c7a2d8;
  fVar40 = DAT_140eac988 * (float)param_2[0x85];
  piVar13 = *(int **)(DAT_14080b510 + 0x280);
  if (piVar13 == (int *)0x0) {
    piVar13 = (int *)(DAT_14080b510 + 0x288);
  }
  if (*piVar13 == 1) {
    pfVar16 = (float *)&DAT_141a0a580;
    if (DAT_141a0a578 != (float *)0x0) {
      pfVar16 = DAT_141a0a578;
    }
    fVar40 = fVar40 / *pfVar16;
  }
  if ((!bVar5) || (iVar20 != 6)) {
    if ((DAT_1419fcd6c == 2) || (DAT_1419fcd70 == 2)) {
      bVar5 = true;
    }
    else {
      bVar5 = false;
    }
    if ((!bVar4) || (((DAT_1419fc728 & 1) == 0 && ((DAT_1419fc728 & 2) == 0)))) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (bVar6) {
      fVar42 = 20.0;
    }
    else {
      fVar42 = 5.0;
    }
    fVar42 = fVar40 * 1.1 + fVar42;
    if (bVar4) {
      fVar42 = fVar42 + 20.0;
    }
    piVar13 = &DAT_141a01c98;
    if (DAT_141a01c90 != (int *)0x0) {
      piVar13 = DAT_141a01c90;
    }
    if (*piVar13 != 2) {
      ppppppsVar10 = (short ******)&local_150;
      if ((short *****)0x7 < pppppsStack_138) {
        ppppppsVar10 = local_150;
      }
      FUN_140209c80(&DAT_14087a0c0,ppppppsVar10);
    }
    piVar13 = &DAT_141a01c98;
    if (DAT_141a01c90 != (int *)0x0) {
      piVar13 = DAT_141a01c90;
    }
    iVar20 = *piVar13;
    if (iVar20 == 0) {
      fVar42 = -0.0 - fVar42;
      fVar40 = 2.0;
LAB_1404573fd:
      fVar40 = fVar40 - fVar30 * 0.5;
      fVar41 = fVar42;
    }
    else if (iVar20 == 1) {
      fVar41 = -0.0;
      fVar40 = -fVar42 - fVar30;
      if (bVar5) {
        fVar40 = fVar40 - fVar30;
      }
    }
    else {
      if (iVar20 == 2) {
        fVar40 = 3.0;
        goto LAB_1404573fd;
      }
      fVar40 = 0.0;
      fVar41 = 0.0;
      if (iVar20 == 3) {
        fVar40 = fVar42;
        fVar41 = -0.0;
      }
    }
    _DAT_140c7a384 = fVar36 * DAT_140c7a394;
    _DAT_140c7a388 = fVar37 * DAT_140c7a394;
    _DAT_140c7a38c = fVar38 * DAT_140c7a394;
    _DAT_140c7a390 = fVar39 * DAT_140c7a394;
    FUN_140207370(&DAT_14087a0c0,(float)((double)fVar41 + local_160),
                  (float)((double)fVar40 + local_158),0x7e967699);
    fVar42 = DAT_1419fcce4;
    if (bVar5) {
      pdVar14 = (double *)(param_2 + 0x70);
      if (!bVar29) {
        pdVar14 = (double *)(param_2 + 0x6c);
      }
      if (3.240779289444365e-17 < *pdVar14 * 3.240779289444365e-14) {
        fVar32 = (float)FUN_1405eb2b0();
        fVar32 = ((fVar42 - fVar32) * (fVar42 - fVar32) + fVar32) - 1.0;
        fVar42 = 0.0;
        if ((0.0 <= fVar32) && (fVar42 = 1.0, fVar32 <= 1.0)) {
          fVar42 = fVar32;
        }
        _DAT_140c7a384 = fVar42 * fVar36 * DAT_140c7a394;
        _DAT_140c7a388 = fVar42 * fVar37 * DAT_140c7a394;
        _DAT_140c7a38c = fVar42 * fVar38 * DAT_140c7a394;
        _DAT_140c7a390 = fVar42 * fVar39 * DAT_140c7a394;
        FUN_14042c150(&local_110,L"%4.2f %s");
        if ((short *****)0x7 < pppppsStack_138) {
          if ((0xfff < (longlong)pppppsStack_138 * 2 + 2U) &&
             (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1])))) {
LAB_140457790:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_150 = (short ******)CONCAT62(uStack_10e,local_110);
        pppppsStack_148 = pppppsStack_108;
        local_140 = local_100;
        pppppsStack_138 = pppppsStack_f8;
        FUN_140207370(&DAT_14087a0c0,(float)((double)fVar41 + local_160),
                      (float)((double)fVar30 + (double)fVar40 + local_158),0x7e967699);
      }
    }
    goto LAB_14045763b;
  }
  piVar13 = &DAT_1419d6d30;
  if (DAT_1419d6d28 != (int *)0x0) {
    piVar13 = DAT_1419d6d28;
  }
  if (*piVar13 != 4) {
    ppppppsVar10 = (short ******)&local_150;
    if ((short *****)0x7 < pppppsStack_138) {
      ppppppsVar10 = local_150;
    }
    FUN_140209c80(&DAT_14087a0c0,ppppppsVar10);
    fVar30 = (fVar40 * 4.0 - local_184) * 0.1;
    if (0.0 <= fVar30) {
      fVar42 = 1.0;
      if (fVar30 <= 1.0) {
        fVar42 = fVar30;
      }
      if (0.0 < fVar42) {
        _DAT_140c7a384 = fVar42 * fVar36 * DAT_140c7a394;
        _DAT_140c7a388 = fVar42 * fVar37 * DAT_140c7a394;
        _DAT_140c7a38c = fVar42 * fVar38 * DAT_140c7a394;
        _DAT_140c7a390 = fVar42 * fVar39 * DAT_140c7a394;
        FUN_140207370(&DAT_14087a0c0,(float)((double)(local_184 * -0.5) + local_160),
                      (float)((double)((2.0 - fVar40 * 1.1) - (float)local_180) + local_158),
                      0x7e967699);
      }
    }
    piVar13 = &DAT_1419d6d30;
    if (DAT_1419d6d28 != (int *)0x0) {
      piVar13 = DAT_1419d6d28;
    }
    iVar20 = *piVar13;
    if (iVar20 == 0) {
      FUN_14042c150(&local_110,L"%1.0f %s");
      if ((short *****)0x7 < pppppsStack_138) {
        if ((0xfff < (longlong)pppppsStack_138 * 2 + 2U) &&
           (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1]))))
        goto LAB_140457790;
        thunk_FUN_14014aa00();
      }
      local_150 = (short ******)CONCAT62(uStack_10e,local_110);
      pppppsStack_148 = pppppsStack_108;
      local_140 = local_100;
      pppppsStack_138 = pppppsStack_f8;
    }
    else if (iVar20 == 1) {
      ppppppsVar10 = (short ******)FUN_14042a920(&local_110,*(undefined4 *)(lVar27 + 0x11f8));
      if (&local_150 != (short *******)ppppppsVar10) {
        if ((short *****)0x7 < pppppsStack_138) {
          if ((0xfff < (longlong)pppppsStack_138 * 2 + 2U) &&
             (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1]))))
          goto LAB_140457779;
          thunk_FUN_14014aa00();
        }
        local_150 = (short ******)*ppppppsVar10;
        pppppsStack_148 = ppppppsVar10[1];
        local_140 = ppppppsVar10[2];
        pppppsStack_138 = ppppppsVar10[3];
        ppppppsVar10[2] = (short *****)0x0;
        ppppppsVar10[3] = (short *****)0x7;
        *(undefined2 *)ppppppsVar10 = 0;
      }
      if ((short *****)0x7 < pppppsStack_f8) {
        if ((0xfff < (longlong)pppppsStack_f8 * 2 + 2U) &&
           (0x1f < (CONCAT62(uStack_10e,local_110) -
                   *(longlong *)(CONCAT62(uStack_10e,local_110) + -8)) - 8U)) {
LAB_140457779:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    else {
      if (iVar20 == 2) {
        uVar31 = FUN_1404dc730(lVar27);
        ppppppsVar10 = (short ******)FUN_14042e350(&local_110,uVar31);
      }
      else {
        if (iVar20 != 3) goto LAB_140457199;
        puVar26 = &DAT_140ec0528;
        if (DAT_140ec0520 != (undefined4 *)0x0) {
          puVar26 = DAT_140ec0520;
        }
        ppppppsVar10 = (short ******)
                       FUN_140428a60(&local_110,*(undefined4 *)(lVar27 + 0x1250),*puVar26);
      }
      if (&local_150 != (short *******)ppppppsVar10) {
        if ((short *****)0x7 < pppppsStack_138) {
          FUN_14001b830(&local_150,local_150);
        }
        local_150 = (short ******)*ppppppsVar10;
        pppppsStack_148 = ppppppsVar10[1];
        local_140 = ppppppsVar10[2];
        pppppsStack_138 = ppppppsVar10[3];
        ppppppsVar10[2] = (short *****)0x0;
        ppppppsVar10[3] = (short *****)0x7;
        *(undefined2 *)ppppppsVar10 = 0;
      }
      FUN_14001b890(&local_110);
    }
LAB_140457199:
    ppppppsVar10 = (short ******)&local_150;
    if ((short *****)0x7 < pppppsStack_138) {
      ppppppsVar10 = local_150;
    }
    FUN_140209c80(&DAT_14087a0c0,ppppppsVar10);
    fVar30 = (fVar40 * 4.0 - local_184) * 0.1;
    if (0.0 <= fVar30) {
      fVar42 = 1.0;
      if (fVar30 <= 1.0) {
        fVar42 = fVar30;
      }
      if (0.0 < fVar42) {
        _DAT_140c7a384 = fVar42 * fVar36 * DAT_140c7a394;
        _DAT_140c7a388 = fVar42 * fVar37 * DAT_140c7a394;
        _DAT_140c7a38c = fVar42 * fVar38 * DAT_140c7a394;
        _DAT_140c7a390 = fVar42 * fVar39 * DAT_140c7a394;
        FUN_140207370(&DAT_14087a0c0,(float)((double)(local_184 * -0.5) + local_160),
                      (float)((double)(fVar40 * 1.1 + 2.0) + local_158),0x7e967699);
      }
    }
    goto LAB_14045763b;
  }
  ppppppsVar10 = (short ******)&local_150;
  if ((short *****)0x7 < pppppsStack_138) {
    ppppppsVar10 = local_150;
  }
  FUN_140209c80(&DAT_14087a0c0,ppppppsVar10);
  fVar30 = 1e+09;
  if (fVar40 <= 3.0) {
    fVar40 = 3.0;
  }
  switch(*(int *)(lVar27 + 0x20)) {
  case 0:
  case 1:
  case 2:
    fVar41 = fVar40 * 0.75;
    fVar42 = fVar40 * -0.75 - (float)local_180;
    if (*(int *)(lVar27 + 0x20) == 0) {
      fVar40 = DAT_1419dd8f0;
    }
    else {
      fVar40 = DAT_1419dd904;
    }
    fVar40 = (float)FUN_1405e9de0(fVar40 / (float)*(double *)(param_2 + 0x88));
    fVar40 = fVar40 * DAT_1419d5ab8;
    break;
  case 3:
    fVar41 = fVar40 * 0.75 + 2.0;
    fVar42 = (2.0 - fVar40 * 0.75) - (float)local_180;
    fVar40 = 1e+09;
    break;
  case 4:
  case 6:
    fVar32 = (float)*(double *)(param_2 + 0x88);
    if ((*(uint *)(lVar27 + 0x11c0) >> 0x1a & 1) != 0) goto LAB_140456cbd;
    fVar41 = local_184 * -0.5;
    fVar42 = (2.0 - fVar40 * 1.1) - (float)local_180;
    fVar40 = (float)FUN_1405e9de0(*(float *)(DAT_1419dd960 + 0x20 + (longlong)(int)local_184 * 0x28)
                                  / fVar32);
    fVar32 = fVar40 * DAT_1419d5ab8 * 3.5;
    fVar40 = 1e+09;
    if (fVar32 <= 1e+09) {
      fVar40 = fVar32;
    }
    break;
  case 5:
  case 7:
    fVar32 = (float)*(double *)(param_2 + 0x88);
LAB_140456cbd:
    fVar41 = fVar40 * 1.1 + 2.0;
    fVar40 = 1e+09;
    fVar42 = 2.0 - DAT_140c7a2d8 * 0.5;
    fVar30 = (float)FUN_1405e9de0(DAT_1419dd908 / fVar32);
    fVar30 = fVar30 * DAT_1419d5ab8 * 3.5;
    break;
  default:
    fVar41 = fVar40 * 1.1 + 2.0;
    fVar42 = 2.0 - DAT_140c7a2d8 * 0.5;
    fVar40 = fVar40 * 8.0;
  }
  fVar40 = (fVar40 - local_184) * 0.1;
  if (0.0 <= fVar40) {
    fVar32 = 1.0;
    if (fVar40 <= 1.0) {
      fVar32 = fVar40;
    }
  }
  else {
    fVar32 = 0.0;
  }
  fVar40 = (fVar30 - (float)local_180) * 0.1;
  if (0.0 <= fVar40) {
    fVar30 = 1.0;
    if (fVar40 <= 1.0) {
      fVar30 = fVar40;
    }
  }
  else {
    fVar30 = 0.0;
  }
  fVar30 = fVar30 * fVar32;
  if (0.0 < fVar30) {
    _DAT_140c7a384 = fVar36 * fVar30 * DAT_140c7a394;
    _DAT_140c7a388 = fVar37 * fVar30 * DAT_140c7a394;
    _DAT_140c7a38c = fVar38 * fVar30 * DAT_140c7a394;
    _DAT_140c7a390 = fVar39 * fVar30 * DAT_140c7a394;
    FUN_140207370(&DAT_14087a0c0,(float)((double)fVar41 + local_160),
                  (float)((double)fVar42 + local_158),0x7e967699);
  }
LAB_14045763b:
  if ((short *****)0x7 < pppppsStack_138) {
    if ((0xfff < (longlong)pppppsStack_138 * 2 + 2U) &&
       (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140457820  FUN_140457820  size=558 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 558 bytes, 117 instrs, 19 branches; callers: 1, callees: 3 */

void FUN_140457820(undefined8 param_1,int *param_2)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  char *pcVar4;
  char *pcVar5;
  undefined1 auStack_1c8 [96];
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  ulonglong local_c8;
  
  local_c8 = DAT_140759980 ^ (ulonglong)auStack_1c8;
  if (DAT_140eb26ec < DAT_140eb26e8) {
    iVar1 = *param_2;
    if ((iVar1 != 6) &&
       (DAT_1407611f4 < (float)param_2[0x7c] || DAT_1407611f4 == (float)param_2[0x7c])) {
      switch(iVar1) {
      case 0:
      case 1:
        pcVar5 = &DAT_1419fe718;
        pcVar4 = DAT_1419fe710;
        break;
      case 2:
        pcVar5 = &DAT_1419fe518;
        pcVar4 = DAT_1419fe510;
        break;
      case 3:
        pcVar5 = &DAT_1419fe618;
        pcVar4 = DAT_1419fe610;
        break;
      case 4:
      case 5:
        pcVar5 = &DAT_1419fe418;
        pcVar4 = DAT_1419fe410;
        break;
      default:
        goto switchD_1404578df_caseD_6;
      case 7:
        pcVar5 = &DAT_1419fdb18;
        pcVar4 = DAT_1419fdb10;
        break;
      case 8:
        pcVar5 = &DAT_1419fe818;
        pcVar4 = DAT_1419fe810;
      }
      if (pcVar4 != (char *)0x0) {
        pcVar5 = pcVar4;
      }
      if (*pcVar5 != '\0') {
        if ((DAT_1419f8bd8 == '\0') && (DAT_1419f8a80 == *(longlong *)(param_2 + 0x10))) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if ((((DAT_140807edf == '\0') || (!bVar2)) ||
            (cVar3 = FUN_1403ca590(DAT_1407611f4,&DAT_1419f89f0), cVar3 == '\0')) ||
           ((double)DAT_141a0b8e0 < DAT_1408550c0)) {
          FUN_1405eb2b0(DAT_1419fcce4);
          uStack_160 = 0;
          local_158 = 0;
          uStack_150 = 7;
          local_168 = 0;
                    /* WARNING: Could not recover jumptable at 0x0001404579eb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
          (*(code *)(IMAGE_DOS_HEADER_140000000.e_magic +
                    *(uint *)(&DAT_140458ae0 + (longlong)iVar1 * 4)))
                    (IMAGE_DOS_HEADER_140000000.e_magic +
                     *(uint *)(&DAT_140458ae0 + (longlong)iVar1 * 4));
          return;
        }
      }
    }
  }
switchD_1404578df_caseD_6:
  return;
}



/* 140458b10  FUN_140458b10  size=854 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 854 bytes, 182 instrs, 15 branches; api: glEnable (OPENGL32.DLL),
   glDepthMask (OPENGL32.DLL), glBlendFunc (OPENGL32.DLL), glDisable (OPENGL32.DLL); text:
   "seShader::Unbind"; callers: 3, callees: 15 */

void FUN_140458b10(longlong param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  char cVar7;
  undefined8 *puVar8;
  longlong lVar9;
  int *piVar10;
  float fVar11;
  float fVar12;
  undefined1 auStack_138 [32];
  undefined8 local_118;
  undefined8 uStack_110;
  undefined4 local_108;
  undefined4 uStack_104;
  float fStack_100;
  undefined4 uStack_fc;
  undefined8 local_f8;
  undefined8 uStack_f0;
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
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  ulonglong local_38;
  
  if (0 < param_3) {
    local_38 = DAT_140759980 ^ (ulonglong)auStack_138;
    cVar7 = FUN_1405d2f90(&DAT_1407f5270);
    if (cVar7 != '\0') {
      FUN_1401e3df0(&PTR_s_RenderMarkersTime_140799ea0);
      if (DAT_14080817c == 0) {
        FUN_14057bac0(&DAT_1419d46d0,(int)DAT_1407611c8,0x4251f6048e950708,1);
      }
      else {
        glEnable(0xb71);
        glDepthMask(0);
      }
      fVar11 = (float)FUN_1404c5620();
      fVar12 = DAT_1419fc924 * DAT_1419fc924;
      glBlendFunc(0x302,0x303);
      piVar10 = *(int **)(DAT_14080b510 + 0x150);
      if (piVar10 == (int *)0x0) {
        piVar10 = (int *)(DAT_14080b510 + 0x158);
      }
      iVar1 = *piVar10;
      if (iVar1 == 0) {
        if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
          FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
        }
      }
      else if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
        FUN_140321990(DAT_14080b510,0);
      }
      uStack_104 = *(undefined4 *)(DAT_14080b510 + 0x356c);
      local_118 = *(undefined8 *)(DAT_14080b510 + 0x3570);
      uStack_110 = *(undefined8 *)(DAT_14080b510 + 0x3578);
      local_f8 = _DAT_1419d4f40;
      uStack_f0 = uRam00000001419d4f48;
      local_108 = *(undefined4 *)(DAT_14080b510 + 0x3568);
      local_d8 = _DAT_1419d4f60;
      uStack_d0 = uRam00000001419d4f68;
      local_78 = _DAT_1419d5280;
      uStack_70 = uRam00000001419d5288;
      uStack_fc = DAT_14075f70c;
      local_68 = _DAT_1419d5290;
      uStack_60 = uRam00000001419d5298;
      local_58 = _DAT_1419d52a0;
      uVar2 = local_58;
      uStack_50 = uRam00000001419d52a8;
      uVar3 = uStack_50;
      local_e8 = _DAT_1419d4f50;
      uStack_e0 = uRam00000001419d4f58;
      local_48 = _DAT_1419d52b0;
      uVar5 = local_48;
      uStack_40 = uRam00000001419d52b8;
      uVar6 = uStack_40;
      local_c8 = _DAT_1419d4f70;
      uStack_c0 = uRam00000001419d4f78;
      local_b8 = _DAT_1419d5280;
      uStack_b0 = uRam00000001419d5288;
      local_58._0_4_ = (undefined4)_DAT_1419d52a0;
      local_58._4_4_ = (undefined4)((ulonglong)_DAT_1419d52a0 >> 0x20);
      uStack_50._0_4_ = (undefined4)uRam00000001419d52a8;
      uStack_50._4_4_ = (undefined4)((ulonglong)uRam00000001419d52a8 >> 0x20);
      local_a8 = _DAT_1419d5290;
      uStack_a0 = uRam00000001419d5298;
      local_48._0_4_ = (undefined4)_DAT_1419d52b0;
      uVar4 = (undefined4)local_48;
      local_48._4_4_ = (undefined4)((ulonglong)_DAT_1419d52b0 >> 0x20);
      uStack_40._0_4_ = (undefined4)uRam00000001419d52b8;
      uStack_40._4_4_ = (undefined4)((ulonglong)uRam00000001419d52b8 >> 0x20);
      local_98 = (undefined4)local_58;
      uStack_94 = local_58._4_4_;
      uStack_90 = (undefined4)uStack_50;
      uStack_8c = uStack_50._4_4_;
      local_88 = (undefined4)local_48;
      uStack_84 = local_48._4_4_;
      uStack_80 = (undefined4)uStack_40;
      uStack_7c = uStack_40._4_4_;
      fStack_100 = fVar11 * fVar12;
      local_58 = uVar2;
      uStack_50 = uVar3;
      local_48 = uVar5;
      uStack_40 = uVar6;
      puVar8 = (undefined8 *)FUN_140195db0(uVar4,0xa0,0);
      *puVar8 = local_118;
      puVar8[1] = uStack_110;
      puVar8[2] = CONCAT44(uStack_104,local_108);
      puVar8[3] = CONCAT44(uStack_fc,fStack_100);
      puVar8[4] = local_f8;
      puVar8[5] = uStack_f0;
      puVar8[6] = local_e8;
      puVar8[7] = uStack_e0;
      puVar8[8] = local_d8;
      puVar8[9] = uStack_d0;
      puVar8[10] = local_c8;
      puVar8[0xb] = uStack_c0;
      puVar8[0xc] = local_b8;
      puVar8[0xd] = uStack_b0;
      puVar8[0xe] = local_a8;
      puVar8[0xf] = uStack_a0;
      *(undefined4 *)(puVar8 + 0x10) = local_98;
      *(undefined4 *)((longlong)puVar8 + 0x84) = uStack_94;
      *(undefined4 *)(puVar8 + 0x11) = uStack_90;
      *(undefined4 *)((longlong)puVar8 + 0x8c) = uStack_8c;
      *(undefined4 *)(puVar8 + 0x12) = local_88;
      *(undefined4 *)((longlong)puVar8 + 0x94) = uStack_84;
      *(undefined4 *)(puVar8 + 0x13) = uStack_80;
      *(undefined4 *)((longlong)puVar8 + 0x9c) = uStack_7c;
      (*DAT_1408026a0)(DAT_1407f5230);
      FUN_140331c50(param_1 + 0x58,param_2,param_3);
      if ((DAT_1407f5240 & 4) != 0) {
        DAT_1407f5240 = DAT_1407f5240 & 0xfffffffb;
      }
      FUN_14030fb00(L"seShader::Unbind");
      if ((DAT_1407f5240 & 0x10) != 0) {
        lVar9 = FUN_1402d2860(&DAT_1407f5230);
        if (lVar9 != DAT_1407f5268) {
          DAT_1407f5268 = lVar9;
          FUN_1402cc690(&DAT_1407f5230);
          DAT_1407f5278 = DAT_1407f5278 & 0xf8000008 | 8;
          FUN_1402cd450(&DAT_1407f5230);
        }
        DAT_1407f5240 = DAT_1407f5240 & 0xffffffef;
      }
      FUN_14032b8f0(DAT_14080b510);
      glBlendFunc(1,0x303);
      if (DAT_14080817c != 0) {
        glDisable(0xb71);
        glDepthMask(1);
      }
      FUN_1401e3e70(&PTR_s_RenderMarkersTime_140799ea0);
    }
  }
  return;
}



/* 140458e70  FUN_140458e70  size=765 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 765 bytes, 159 instrs, 33 branches; callers: 1, callees: 0 */

void FUN_140458e70(longlong param_1,int *param_2)

{
  float fVar1;
  undefined1 uVar2;
  char *pcVar3;
  char *pcVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  if (*(int *)(param_1 + 0x74) <= *(int *)(param_1 + 0x78)) {
    return;
  }
  if (param_2[0x90] == -2) {
    return;
  }
  if (*param_2 == 6) {
    lVar5 = *(longlong *)(param_2 + 0x10);
  }
  else {
    if (*param_2 != 7) {
      return;
    }
    if (*(int *)(*(longlong *)(param_2 + 0x10) + 0xa4) != 4) {
      pcVar3 = &DAT_1419fe918;
      if (DAT_1419fe910 != (char *)0x0) {
        pcVar3 = DAT_1419fe910;
      }
      if (*pcVar3 == '\0') {
        return;
      }
      iVar7 = _DAT_140eaf444;
      iVar8 = iRam0000000140eaf448;
      iVar9 = iRam0000000140eaf44c;
      goto LAB_14045900f;
    }
    lVar5 = *(longlong *)(*(longlong *)(param_2 + 0x10) + 0x148);
  }
  lVar6 = (longlong)*(int *)(lVar5 + 0x20);
  switch(*(int *)(lVar5 + 0x20)) {
  case 0:
    pcVar3 = &DAT_1419ff118;
    if (DAT_1419ff110 != (char *)0x0) {
      pcVar3 = DAT_1419ff110;
    }
    if (*pcVar3 == '\0') {
      return;
    }
    if ((*(uint *)(lVar5 + 0x11c0) >> 0xb & 1) != 0) {
      return;
    }
    iVar7 = *(int *)(&DAT_140eaf464 + lVar6 * 2);
    iVar8 = *(int *)((longlong)&DAT_140eaf464 + lVar6 * 0x10 + 4);
    iVar9 = *(int *)(&DAT_140eaf46c + lVar6 * 2);
    goto LAB_14045900f;
  case 1:
  case 2:
    pcVar4 = &DAT_1419ff118;
    pcVar3 = DAT_1419ff110;
    break;
  case 3:
    pcVar4 = &DAT_1419ff018;
    pcVar3 = DAT_1419ff010;
    break;
  case 4:
    pcVar4 = &DAT_1419fea18;
    pcVar3 = DAT_1419fea10;
    break;
  case 5:
    pcVar4 = &DAT_1419feb18;
    pcVar3 = DAT_1419feb10;
    break;
  case 6:
    pcVar4 = &DAT_1419fec18;
    pcVar3 = DAT_1419fec10;
    break;
  case 7:
    pcVar4 = &DAT_1419fed18;
    pcVar3 = DAT_1419fed10;
    break;
  case 8:
    pcVar4 = &DAT_1419fee18;
    pcVar3 = DAT_1419fee10;
    break;
  case 9:
    pcVar4 = &DAT_1419fef18;
    pcVar3 = DAT_1419fef10;
    break;
  default:
    return;
  }
  if (pcVar3 != (char *)0x0) {
    pcVar4 = pcVar3;
  }
  if (*pcVar4 == '\0') {
    return;
  }
  iVar7 = *(int *)(&DAT_140eaf464 + lVar6 * 2);
  iVar8 = *(int *)((longlong)&DAT_140eaf464 + lVar6 * 0x10 + 4);
  iVar9 = *(int *)(&DAT_140eaf46c + lVar6 * 2);
LAB_14045900f:
  param_2[0x7d] = iVar7;
  param_2[0x7e] = iVar8;
  param_2[0x7f] = iVar9;
  param_2[0x81] = 0x3f800000;
  lVar6 = (longlong)*(int *)(param_1 + 0x78);
  lVar5 = *(longlong *)(param_1 + 0x88);
  *(int *)(param_1 + 0x78) = *(int *)(param_1 + 0x78) + 1;
  *(float *)(lVar5 + lVar6 * 0x28) = (float)*(double *)(param_2 + 0x14);
  *(float *)(lVar5 + 4 + lVar6 * 0x28) = (float)*(double *)(param_2 + 0x16);
  *(float *)(lVar5 + 8 + lVar6 * 0x28) = (float)*(double *)(param_2 + 0x18);
  *(int *)(lVar5 + 0xc + lVar6 * 0x28) = param_2[0x79];
  *(float *)(lVar5 + 0x10 + lVar6 * 0x28) = (float)*(double *)(param_2 + 0x74);
  fVar1 = (float)param_2[0x7d];
  if (fVar1 < 1.0) {
    if (0.0 <= fVar1) {
      uVar2 = (undefined1)(int)(fVar1 * 255.0);
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xff;
  }
  *(undefined1 *)(lVar5 + 0x14 + lVar6 * 0x28) = uVar2;
  fVar1 = (float)param_2[0x7e];
  if (fVar1 < 1.0) {
    if (0.0 <= fVar1) {
      uVar2 = (undefined1)(int)(fVar1 * 255.0);
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xff;
  }
  *(undefined1 *)(lVar5 + 0x15 + lVar6 * 0x28) = uVar2;
  fVar1 = (float)param_2[0x7f];
  if (fVar1 < 1.0) {
    if (0.0 <= fVar1) {
      uVar2 = (undefined1)(int)(fVar1 * 255.0);
    }
    else {
      uVar2 = 0;
    }
  }
  else {
    uVar2 = 0xff;
  }
  *(undefined1 *)(lVar5 + 0x16 + lVar6 * 0x28) = uVar2;
  *(float *)(lVar5 + 0x18 + lVar6 * 0x28) = (float)*(double *)(param_2 + 0x26);
  *(float *)(lVar5 + 0x1c + lVar6 * 0x28) = (float)*(double *)(param_2 + 0x28);
  *(float *)(lVar5 + 0x20 + lVar6 * 0x28) = (float)*(double *)(param_2 + 0x2a);
  *(int *)(lVar5 + 0x24 + lVar6 * 0x28) = param_2[0x80];
  return;
}



/* 1404591a0  FUN_1404591a0  size=1716 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1716 bytes, 348 instrs, 32 branches; api: glEnable (OPENGL32.DLL),
   glDepthMask (OPENGL32.DLL), glBlendFunc (OPENGL32.DLL), glDisable (OPENGL32.DLL); text:
   "seFBO::Unbind"; callers: 3, callees: 12 */

void FUN_1404591a0(longlong param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  char cVar8;
  undefined8 *puVar9;
  int *piVar10;
  undefined4 *puVar11;
  float fVar12;
  undefined1 auStack_218 [32];
  undefined1 local_1f8 [48];
  float local_1c8;
  undefined4 local_1c4;
  undefined4 local_1c0;
  undefined4 local_1bc;
  undefined4 local_1b8;
  undefined4 local_1b4;
  undefined8 local_1b0;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined8 local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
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
  undefined4 local_128;
  undefined4 uStack_124;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  undefined4 local_118;
  undefined4 uStack_114;
  undefined4 uStack_110;
  undefined4 uStack_10c;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  ulonglong local_48;
  
  if (param_3 < 1) {
    return;
  }
  local_48 = DAT_140759980 ^ (ulonglong)auStack_218;
  if (DAT_14080817c == 0) {
    DAT_1419d5aa8 = DAT_1407611c8;
    DAT_1419d5ab0 = 0x4251f6048e950708;
    puVar9 = (undefined8 *)FUN_140574720(&DAT_1419d46d0,&local_c8);
    DAT_1419d5080 = *puVar9;
    DAT_1419d5088 = puVar9[1];
    DAT_1419d5090 = puVar9[2];
    DAT_1419d5098 = puVar9[3];
    DAT_1419d50a0 = puVar9[4];
    DAT_1419d50a8 = puVar9[5];
    DAT_1419d50b0 = puVar9[6];
    DAT_1419d50b8 = puVar9[7];
    DAT_1419d50c0 = puVar9[8];
    DAT_1419d50c8 = puVar9[9];
    DAT_1419d50d0 = puVar9[10];
    DAT_1419d50d8 = puVar9[0xb];
    DAT_1419d50e0._0_4_ = *(undefined4 *)(puVar9 + 0xc);
    DAT_1419d50e0._4_4_ = *(undefined4 *)((longlong)puVar9 + 100);
    DAT_1419d50e8._0_4_ = *(undefined4 *)(puVar9 + 0xd);
    DAT_1419d50e8._4_4_ = *(undefined4 *)((longlong)puVar9 + 0x6c);
    DAT_1419d50f0._0_4_ = *(undefined4 *)(puVar9 + 0xe);
    DAT_1419d50f0._4_4_ = *(undefined4 *)((longlong)puVar9 + 0x74);
    DAT_1419d50f8._0_4_ = *(undefined4 *)(puVar9 + 0xf);
    DAT_1419d50f8._4_4_ = *(undefined4 *)((longlong)puVar9 + 0x7c);
    FUN_14056f370(&DAT_1419d46d0);
    FUN_14056f4b0(&DAT_1419d46d0);
  }
  else {
    glEnable(0xb71);
    glDepthMask(0);
  }
  glEnable(0xbe2);
  glBlendFunc(1);
  piVar10 = &DAT_1419fa218;
  if (DAT_1419fa210 != (int *)0x0) {
    piVar10 = DAT_1419fa210;
  }
  if ((*piVar10 == 1) || (puVar11 = (undefined4 *)&DAT_1407f5120, DAT_140807c3c != '\0')) {
    puVar11 = &DAT_1407f5010;
  }
  fVar12 = DAT_14075f7f0;
  if ((DAT_1419df47f != '\0') && ((DAT_1419dd9e8 == 2 || (DAT_1419dd9e8 == -1)))) {
    piVar10 = *(int **)(DAT_14080b510 + 0x20);
    if (piVar10 == (int *)0x0) {
      piVar10 = (int *)(DAT_14080b510 + 0x28);
    }
    if (*piVar10 == 0) {
      fVar12 = DAT_14075f7f0 * 0.001;
    }
  }
  piVar10 = *(int **)(DAT_14080b510 + 0x150);
  fVar12 = DAT_1419fbec4 * DAT_1419fbec4 * (DAT_14080b578 / 1.0502651e-27) * fVar12;
  if (piVar10 == (int *)0x0) {
    piVar10 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar1 = *piVar10;
  if (iVar1 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
    }
  }
  else if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  piVar10 = &DAT_1419fa218;
  if (DAT_1419fa210 != (int *)0x0) {
    piVar10 = DAT_1419fa210;
  }
  if ((*piVar10 == 0) && (cVar8 = FUN_1405d2f90(&DAT_1407f4f40), cVar8 != '\0')) {
    local_1c0 = DAT_14075f6e4;
    local_1b8 = DAT_14075f6d8;
    local_1a8 = DAT_1408298cc;
    local_1a0 = *(undefined8 *)(DAT_14080b510 + 0x3568);
    uStack_198 = *(undefined8 *)(DAT_14080b510 + 0x3570);
    local_1bc = 0x42480000;
    local_1c4 = DAT_14075f80c;
    local_1b0 = 0;
    local_188 = _DAT_1407f5340;
    uStack_180 = uRam00000001407f5348;
    local_168 = _DAT_1407f5360;
    uStack_160 = uRam00000001407f5368;
    local_1b4 = DAT_1419d5abc;
    local_c8 = _DAT_1419d49c4;
    uStack_c0 = uRam00000001419d49cc;
    local_1a4 = DAT_14082c208;
    local_190 = *(undefined8 *)(DAT_14080b510 + 0x3578);
    local_b8 = _DAT_1419d49d4;
    uStack_b0 = uRam00000001419d49dc;
    local_178 = _DAT_1407f5350;
    uStack_170 = uRam00000001407f5358;
    local_a8 = _DAT_1419d49e4;
    uVar3 = local_a8;
    uStack_a0 = uRam00000001419d49ec;
    uVar4 = uStack_a0;
    local_158 = _DAT_1407f5370;
    uStack_150 = uRam00000001407f5378;
    local_98 = _DAT_1419d49f4;
    uVar6 = local_98;
    uStack_90 = uRam00000001419d49fc;
    uVar7 = uStack_90;
    local_148 = _DAT_1419d49c4;
    uStack_140 = uRam00000001419d49cc;
    local_a8._0_4_ = (undefined4)_DAT_1419d49e4;
    local_a8._4_4_ = (undefined4)((ulonglong)_DAT_1419d49e4 >> 0x20);
    uStack_a0._0_4_ = (undefined4)uRam00000001419d49ec;
    uStack_a0._4_4_ = (undefined4)((ulonglong)uRam00000001419d49ec >> 0x20);
    local_138 = _DAT_1419d49d4;
    uStack_130 = uRam00000001419d49dc;
    local_98._0_4_ = (undefined4)_DAT_1419d49f4;
    uVar5 = (undefined4)local_98;
    local_98._4_4_ = (undefined4)((ulonglong)_DAT_1419d49f4 >> 0x20);
    uStack_90._0_4_ = (undefined4)uRam00000001419d49fc;
    uStack_90._4_4_ = (undefined4)((ulonglong)uRam00000001419d49fc >> 0x20);
    local_128 = (undefined4)local_a8;
    uStack_124 = local_a8._4_4_;
    uStack_120 = (undefined4)uStack_a0;
    uStack_11c = uStack_a0._4_4_;
    local_118 = (undefined4)local_98;
    uStack_114 = local_98._4_4_;
    uStack_110 = (undefined4)uStack_90;
    uStack_10c = uStack_90._4_4_;
    local_1c8 = fVar12;
    local_a8 = uVar3;
    uStack_a0 = uVar4;
    local_98 = uVar6;
    uStack_90 = uVar7;
    FUN_14001c250(uVar5,local_1f8);
    (*DAT_1408026a0)(DAT_1407f4f00);
    FUN_140331c50(param_1 + 0x20,param_2,param_3);
    FUN_1402d3300(&DAT_1407f4f00);
  }
  piVar10 = &DAT_1419fa218;
  if (DAT_1419fa210 != (int *)0x0) {
    piVar10 = DAT_1419fa210;
  }
  if ((*piVar10 != 0) && (cVar8 = FUN_1405d2f90(puVar11 + 0x10), cVar8 != '\0')) {
    local_1a0 = *(undefined8 *)(DAT_14080b510 + 0x3568);
    local_1b0 = *(undefined8 *)(DAT_14080b510 + 0x3568);
    local_1c4 = DAT_14075f80c;
    local_1b8 = DAT_14075f6d8;
    local_1a8 = DAT_1408298cc;
    uStack_198 = *(undefined8 *)(DAT_14080b510 + 0x3570);
    local_190 = *(undefined8 *)(DAT_14080b510 + 0x3578);
    local_1bc = 0x42480000;
    local_1c0 = DAT_14075f6e4;
    piVar10 = &DAT_1419fa218;
    if (DAT_1419fa210 != (int *)0x0) {
      piVar10 = DAT_1419fa210;
    }
    local_188 = _DAT_1407f5340;
    uStack_180 = uRam00000001407f5348;
    local_168 = _DAT_1407f5360;
    uStack_160 = uRam00000001407f5368;
    local_1b4 = DAT_1419d5abc;
    local_c8 = _DAT_1419d49c4;
    uStack_c0 = uRam00000001419d49cc;
    local_1a4 = DAT_14082c208;
    local_b8 = _DAT_1419d49d4;
    uStack_b0 = uRam00000001419d49dc;
    local_178 = _DAT_1407f5350;
    uStack_170 = uRam00000001407f5358;
    local_a8 = _DAT_1419d49e4;
    uVar3 = local_a8;
    uStack_a0 = uRam00000001419d49ec;
    uVar4 = uStack_a0;
    local_158 = _DAT_1407f5370;
    uStack_150 = uRam00000001407f5378;
    local_98 = _DAT_1419d49f4;
    uVar6 = local_98;
    uStack_90 = uRam00000001419d49fc;
    uVar7 = uStack_90;
    local_148 = _DAT_1419d49c4;
    uStack_140 = uRam00000001419d49cc;
    local_a8._0_4_ = (undefined4)_DAT_1419d49e4;
    local_a8._4_4_ = (undefined4)((ulonglong)_DAT_1419d49e4 >> 0x20);
    uStack_a0._0_4_ = (undefined4)uRam00000001419d49ec;
    uStack_a0._4_4_ = (undefined4)((ulonglong)uRam00000001419d49ec >> 0x20);
    local_138 = _DAT_1419d49d4;
    uStack_130 = uRam00000001419d49dc;
    local_98._0_4_ = (undefined4)_DAT_1419d49f4;
    local_98._4_4_ = (undefined4)((ulonglong)_DAT_1419d49f4 >> 0x20);
    uStack_90._0_4_ = (undefined4)uRam00000001419d49fc;
    uStack_90._4_4_ = (undefined4)((ulonglong)uRam00000001419d49fc >> 0x20);
    local_128 = (undefined4)local_a8;
    uStack_124 = local_a8._4_4_;
    uStack_120 = (undefined4)uStack_a0;
    uStack_11c = uStack_a0._4_4_;
    local_118 = (undefined4)local_98;
    uStack_114 = local_98._4_4_;
    uStack_110 = (undefined4)uStack_90;
    uStack_10c = uStack_90._4_4_;
    local_a8 = uVar3;
    uStack_a0 = uVar4;
    local_98 = uVar6;
    uStack_90 = uVar7;
    if (*piVar10 == 2) {
      local_c8 = _DAT_1419d5040;
      uStack_c0 = uRam00000001419d5048;
      local_b8 = _DAT_1419d5050;
      uStack_b0 = uRam00000001419d5058;
      local_a8 = _DAT_1419d5060;
      uVar3 = local_a8;
      uStack_a0 = uRam00000001419d5068;
      uVar4 = uStack_a0;
      local_98 = _DAT_1419d5070;
      uVar6 = local_98;
      uStack_90 = uRam00000001419d5078;
      uVar7 = uStack_90;
      local_108 = _DAT_1419d5040;
      uStack_100 = uRam00000001419d5048;
      local_a8._0_4_ = (undefined4)_DAT_1419d5060;
      local_a8._4_4_ = (undefined4)((ulonglong)_DAT_1419d5060 >> 0x20);
      uStack_a0._0_4_ = (undefined4)uRam00000001419d5068;
      uStack_a0._4_4_ = (undefined4)((ulonglong)uRam00000001419d5068 >> 0x20);
      local_f8 = _DAT_1419d5050;
      uStack_f0 = uRam00000001419d5058;
      local_98._0_4_ = (undefined4)_DAT_1419d5070;
      local_98._4_4_ = (undefined4)((ulonglong)_DAT_1419d5070 >> 0x20);
      uStack_90._0_4_ = (undefined4)uRam00000001419d5078;
      uStack_90._4_4_ = (undefined4)((ulonglong)uRam00000001419d5078 >> 0x20);
      local_e8 = (undefined4)local_a8;
      uStack_e4 = local_a8._4_4_;
      uStack_e0 = (undefined4)uStack_a0;
      uStack_dc = uStack_a0._4_4_;
      local_d8 = (undefined4)local_98;
      uStack_d4 = local_98._4_4_;
      uStack_d0 = (undefined4)uStack_90;
      uStack_cc = uStack_90._4_4_;
      local_a8 = uVar3;
      uStack_a0 = uVar4;
      local_98 = uVar6;
      uStack_90 = uVar7;
    }
    piVar10 = &DAT_1419fa218;
    if (DAT_1419fa210 != (int *)0x0) {
      piVar10 = DAT_1419fa210;
    }
    if (*piVar10 == 3) {
      local_c8 = _DAT_1419d5000;
      uStack_c0 = uRam00000001419d5008;
      local_b8 = _DAT_1419d5010;
      uStack_b0 = uRam00000001419d5018;
      local_a8 = _DAT_1419d5020;
      uVar3 = local_a8;
      uStack_a0 = uRam00000001419d5028;
      uVar4 = uStack_a0;
      local_98 = _DAT_1419d5030;
      uVar6 = local_98;
      uStack_90 = uRam00000001419d5038;
      uVar7 = uStack_90;
      local_108 = _DAT_1419d5000;
      uStack_100 = uRam00000001419d5008;
      local_a8._0_4_ = (undefined4)_DAT_1419d5020;
      local_a8._4_4_ = (undefined4)((ulonglong)_DAT_1419d5020 >> 0x20);
      uStack_a0._0_4_ = (undefined4)uRam00000001419d5028;
      uStack_a0._4_4_ = (undefined4)((ulonglong)uRam00000001419d5028 >> 0x20);
      local_f8 = _DAT_1419d5010;
      uStack_f0 = uRam00000001419d5018;
      local_98._0_4_ = (undefined4)_DAT_1419d5030;
      local_98._4_4_ = (undefined4)((ulonglong)_DAT_1419d5030 >> 0x20);
      uStack_90._0_4_ = (undefined4)uRam00000001419d5038;
      uStack_90._4_4_ = (undefined4)((ulonglong)uRam00000001419d5038 >> 0x20);
      local_e8 = (undefined4)local_a8;
      uStack_e4 = local_a8._4_4_;
      uStack_e0 = (undefined4)uStack_a0;
      uStack_dc = uStack_a0._4_4_;
      local_d8 = (undefined4)local_98;
      uStack_d4 = local_98._4_4_;
      uStack_d0 = (undefined4)uStack_90;
      uStack_cc = uStack_90._4_4_;
      local_a8 = uVar3;
      uStack_a0 = uVar4;
      local_98 = uVar6;
      uStack_90 = uVar7;
    }
    local_1c8 = fVar12;
    FUN_14001c120(DAT_1419fa210,local_1f8);
    (*DAT_1408026a0)(*puVar11);
    FUN_140331c50(param_1 + 0x20,param_2,param_3);
    FUN_1402d3300(puVar11);
  }
  piVar10 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar10 == (int *)0x0) {
    piVar10 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar1 = *piVar10;
  if (iVar1 == 0) {
    lVar2 = *(longlong *)(DAT_14080b510 + 0x7b40);
  }
  else {
    if (((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) goto LAB_14045981b;
    lVar2 = *(longlong *)(DAT_14080b510 + 0x7b48);
  }
  if (lVar2 != 0) {
    FUN_14030fb00(L"seFBO::Unbind");
  }
LAB_14045981b:
  if (DAT_14080817c != 0) {
    glDisable(0xb71);
    glDepthMask(1);
  }
  return;
}



/* 140459860  FUN_140459860  size=474 */

/* [analysis] engine; 474 bytes, 104 instrs, 18 branches; callers: 4, callees: 0 */

void FUN_140459860(longlong param_1,int *param_2,double *param_3,float param_4)

{
  double dVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 uVar4;
  longlong lVar5;
  float *pfVar6;
  float fVar7;
  
  if (param_4 != 0.0) {
    lVar2 = *(longlong *)(param_2 + 0x10);
    fVar7 = (float)param_2[0x79];
    if ((*param_2 == 6) && (*(int *)(lVar2 + 0x20) == 3)) {
      fVar7 = fVar7 * (DAT_14080b5ac / DAT_14080b578);
    }
    lVar5 = (longlong)*(int *)(param_1 + 0x40);
    lVar3 = *(longlong *)(param_1 + 0x50);
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    *(float *)(lVar3 + lVar5 * 0x28) = (float)*param_3;
    *(float *)(lVar3 + 4 + lVar5 * 0x28) = (float)param_3[1];
    dVar1 = param_3[2];
    *(float *)(lVar3 + 0xc + lVar5 * 0x28) = fVar7;
    *(float *)(lVar3 + 8 + lVar5 * 0x28) = (float)dVar1;
    *(float *)(lVar3 + 0x10 + lVar5 * 0x28) = (float)*(double *)(param_2 + 0x74);
    fVar7 = (float)param_2[0x7d];
    if (fVar7 < 1.0) {
      if (0.0 <= fVar7) {
        uVar4 = (undefined1)(int)(fVar7 * 255.0);
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 0xff;
    }
    *(undefined1 *)(lVar3 + 0x14 + lVar5 * 0x28) = uVar4;
    fVar7 = (float)param_2[0x7e];
    if (fVar7 < 1.0) {
      if (0.0 <= fVar7) {
        uVar4 = (undefined1)(int)(fVar7 * 255.0);
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 0xff;
    }
    *(undefined1 *)(lVar3 + 0x15 + lVar5 * 0x28) = uVar4;
    fVar7 = (float)param_2[0x7f];
    if (fVar7 < 1.0) {
      if (0.0 <= fVar7) {
        uVar4 = (undefined1)(int)(fVar7 * 255.0);
      }
      else {
        uVar4 = 0;
      }
    }
    else {
      uVar4 = 0xff;
    }
    *(undefined1 *)(lVar3 + 0x16 + lVar5 * 0x28) = uVar4;
    *(float *)(lVar3 + 0x18 + lVar5 * 0x28) = (float)*(double *)(param_2 + 0x26);
    *(float *)(lVar3 + 0x1c + lVar5 * 0x28) = (float)*(double *)(param_2 + 0x28);
    dVar1 = *(double *)(param_2 + 0x2a);
    *(float *)(lVar3 + 0x24 + lVar5 * 0x28) = param_4;
    *(float *)(lVar3 + 0x20 + lVar5 * 0x28) = (float)dVar1;
    if (*(int *)(lVar2 + 0x20) == 3) {
      pfVar6 = (float *)&DAT_140d8d3c8;
      if (DAT_140d8d3c0 != (float *)0x0) {
        pfVar6 = DAT_140d8d3c0;
      }
      *(float *)(lVar3 + 0x10 + lVar5 * 0x28) =
           (DAT_14075f6d8 / *pfVar6) * *(float *)(lVar3 + 0x10 + lVar5 * 0x28);
      return;
    }
    if (*param_2 != 6) {
      *(float *)(lVar3 + 0x10 + lVar5 * 0x28) =
           (DAT_14075f6d8 / DAT_14075f6d4) * *(float *)(lVar3 + 0x10 + lVar5 * 0x28);
    }
  }
  return;
}



/* 140459a40  FUN_140459a40  size=478 */

/* [analysis] engine; 478 bytes, 105 instrs, 22 branches; callers: 0, callees: 3 */

void FUN_140459a40(longlong param_1,int *param_2)

{
  int iVar1;
  uint uVar2;
  longlong lVar3;
  char cVar4;
  double *pdVar5;
  float fVar6;
  float local_res8 [2];
  double local_48;
  double dStack_40;
  double local_38;
  undefined1 local_28 [32];
  
  param_2[0x81] = 0;
  if ((((*(int *)(param_1 + 0x40) < *(int *)(param_1 + 0x3c)) && (param_2[0x90] != -2)) &&
      (iVar1 = *param_2, iVar1 != 8)) &&
     ((lVar3 = *(longlong *)(param_2 + 0x10), iVar1 != 6 || (2 < *(int *)(lVar3 + 0x20))))) {
    if (*(char *)(DAT_14080b510 + 0x1d54) != '\0') {
      if (iVar1 == 6) {
        fVar6 = DAT_14075f6d8;
      }
      else {
        fVar6 = DAT_14075f6d4;
      }
      if (fVar6 <= (float)param_2[0x85]) {
        return;
      }
    }
    if (((iVar1 != 7) || (*(int *)(lVar3 + 0xa4) == 4)) ||
       ((cVar4 = FUN_140535ef0(lVar3), cVar4 == '\0' &&
        (((*(byte *)(lVar3 + 0xac) & 0x20) == 0 && (*(int *)(lVar3 + 0xa8) < 6)))))) {
      local_48 = *(double *)(param_2 + 0x14);
      dStack_40 = *(double *)(param_2 + 0x16);
      param_2[0x81] = 0x3f800000;
      local_38 = *(double *)(param_2 + 0x18);
      local_res8[0] = (1.0 - (float)param_2[0x84]) * (float)param_2[0x80];
      if (local_res8[0] != 0.0) {
        uVar2 = *(uint *)(lVar3 + 0x1620);
        if (((uVar2 & 0x7800) != 0x5800) ||
           (((uVar2 & 0x780) != 0x680 && ((uVar2 & 0x780) != 0x700)))) {
          FUN_140459860(param_1,param_2,&local_48);
        }
        if ((*(int *)(lVar3 + 0x18a4) == 2) &&
           (((DAT_1419fb908 & 1) != 0 || ((DAT_1419fb908 & 2) != 0)))) {
          pdVar5 = (double *)FUN_1404e53b0((int *)(lVar3 + 0x18a4),local_28,param_2,local_res8);
          local_48 = local_48 + *pdVar5;
          dStack_40 = dStack_40 + pdVar5[1];
          local_38 = local_38 + pdVar5[2];
          FUN_140459860(param_1,param_2,&local_48,local_res8[0]);
        }
      }
    }
  }
  return;
}



/* 140459c50  FUN_140459c50  size=770 */

/* [analysis] engine; 770 bytes, 189 instrs, 12 branches; callers: 2, callees: 1 */

void FUN_140459c50(longlong param_1,int param_2,int param_3)

{
  double dVar1;
  double dVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  double *pdVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  longlong lVar18;
  uint uVar19;
  ulonglong uVar20;
  int iVar21;
  longlong lVar22;
  longlong lVar23;
  ulonglong uVar24;
  ulonglong uVar25;
  undefined8 local_278 [76];
  
  uVar24 = (ulonglong)param_2;
  uVar25 = uVar24;
  do {
    FUN_14003bb70(local_278);
    lVar18 = *(longlong *)(param_1 + 0x18);
    uVar20 = uVar25 & 0xffffffff;
    dVar1 = *(double *)((longlong)(((int)uVar25 + param_3) / 2) * 600 + 0x220 + lVar18);
    lVar22 = (longlong)param_3;
    iVar21 = param_3;
    do {
      uVar19 = (uint)uVar20;
      pdVar15 = (double *)(lVar18 + 0x220 + uVar24 * 600);
      if (*pdVar15 <= dVar1 && dVar1 != *pdVar15) {
        do {
          uVar19 = (int)uVar20 + 1;
          uVar20 = (ulonglong)uVar19;
          pdVar15 = pdVar15 + 0x4b;
          uVar24 = uVar24 + 1;
        } while (*pdVar15 <= dVar1 && dVar1 != *pdVar15);
      }
      pdVar15 = (double *)(lVar22 * 600 + 0x220 + lVar18);
      dVar2 = *pdVar15;
      while (dVar1 < dVar2) {
        pdVar15 = pdVar15 + -0x4b;
        iVar21 = iVar21 + -1;
        lVar22 = lVar22 + -1;
        dVar2 = *pdVar15;
      }
      if (lVar22 < (longlong)uVar24) break;
      lVar23 = 4;
      puVar16 = (undefined8 *)(uVar24 * 600 + lVar18);
      puVar12 = puVar16;
      puVar14 = local_278;
      do {
        puVar17 = puVar14;
        puVar13 = puVar12;
        uVar3 = puVar13[1];
        uVar8 = puVar13[2];
        uVar9 = puVar13[3];
        *puVar17 = *puVar13;
        puVar17[1] = uVar3;
        uVar3 = puVar13[4];
        uVar10 = puVar13[5];
        puVar17[2] = uVar8;
        puVar17[3] = uVar9;
        uVar8 = puVar13[6];
        uVar9 = puVar13[7];
        puVar17[4] = uVar3;
        puVar17[5] = uVar10;
        uVar3 = puVar13[8];
        uVar10 = puVar13[9];
        puVar17[6] = uVar8;
        puVar17[7] = uVar9;
        uVar8 = puVar13[10];
        uVar9 = puVar13[0xb];
        puVar17[8] = uVar3;
        puVar17[9] = uVar10;
        uVar3 = puVar13[0xc];
        uVar10 = puVar13[0xd];
        puVar17[10] = uVar8;
        puVar17[0xb] = uVar9;
        uVar8 = puVar13[0xe];
        uVar9 = puVar13[0xf];
        puVar17[0xc] = uVar3;
        puVar17[0xd] = uVar10;
        puVar17[0xe] = uVar8;
        puVar17[0xf] = uVar9;
        lVar23 = lVar23 + -1;
        puVar12 = puVar13 + 0x10;
        puVar14 = puVar17 + 0x10;
      } while (lVar23 != 0);
      uVar3 = puVar13[0x11];
      uVar8 = puVar13[0x12];
      uVar9 = puVar13[0x13];
      puVar17[0x10] = puVar13[0x10];
      puVar17[0x11] = uVar3;
      uVar3 = puVar13[0x14];
      uVar10 = puVar13[0x15];
      puVar17[0x12] = uVar8;
      puVar17[0x13] = uVar9;
      uVar8 = puVar13[0x16];
      uVar9 = puVar13[0x17];
      puVar17[0x14] = uVar3;
      puVar17[0x15] = uVar10;
      uVar10 = puVar13[0x18];
      uVar11 = puVar13[0x19];
      uVar3 = puVar13[0x1a];
      puVar17[0x16] = uVar8;
      puVar17[0x17] = uVar9;
      puVar17[0x18] = uVar10;
      puVar17[0x19] = uVar11;
      puVar17[0x1a] = uVar3;
      lVar23 = 4;
      puVar12 = (undefined8 *)(lVar22 * 600 + lVar18);
      do {
        puVar13 = puVar16;
        puVar14 = puVar12;
        uVar3 = puVar14[1];
        *puVar13 = *puVar14;
        puVar13[1] = uVar3;
        uVar3 = puVar14[3];
        puVar13[2] = puVar14[2];
        puVar13[3] = uVar3;
        uVar3 = puVar14[5];
        puVar13[4] = puVar14[4];
        puVar13[5] = uVar3;
        uVar3 = puVar14[7];
        puVar13[6] = puVar14[6];
        puVar13[7] = uVar3;
        uVar3 = puVar14[9];
        puVar13[8] = puVar14[8];
        puVar13[9] = uVar3;
        uVar3 = puVar14[0xb];
        puVar13[10] = puVar14[10];
        puVar13[0xb] = uVar3;
        uVar3 = puVar14[0xd];
        puVar13[0xc] = puVar14[0xc];
        puVar13[0xd] = uVar3;
        uVar3 = puVar14[0xf];
        puVar13[0xe] = puVar14[0xe];
        puVar13[0xf] = uVar3;
        lVar23 = lVar23 + -1;
        puVar12 = puVar14 + 0x10;
        puVar16 = puVar13 + 0x10;
      } while (lVar23 != 0);
      uVar3 = puVar14[0x11];
      lVar18 = 4;
      puVar13[0x10] = puVar14[0x10];
      puVar13[0x11] = uVar3;
      uVar3 = puVar14[0x13];
      puVar13[0x12] = puVar14[0x12];
      puVar13[0x13] = uVar3;
      uVar3 = puVar14[0x15];
      puVar13[0x14] = puVar14[0x14];
      puVar13[0x15] = uVar3;
      uVar3 = puVar14[0x17];
      puVar13[0x16] = puVar14[0x16];
      puVar13[0x17] = uVar3;
      uVar3 = puVar14[0x19];
      puVar13[0x18] = puVar14[0x18];
      puVar13[0x19] = uVar3;
      puVar13[0x1a] = puVar14[0x1a];
      puVar12 = local_278;
      puVar16 = (undefined8 *)(*(longlong *)(param_1 + 0x18) + lVar22 * 600);
      do {
        puVar13 = puVar16;
        puVar14 = puVar12;
        uVar3 = puVar14[1];
        uVar8 = puVar14[2];
        uVar9 = puVar14[3];
        *puVar13 = *puVar14;
        puVar13[1] = uVar3;
        uVar3 = puVar14[4];
        uVar10 = puVar14[5];
        puVar13[2] = uVar8;
        puVar13[3] = uVar9;
        uVar8 = puVar14[6];
        uVar9 = puVar14[7];
        puVar13[4] = uVar3;
        puVar13[5] = uVar10;
        uVar3 = puVar14[8];
        uVar10 = puVar14[9];
        puVar13[6] = uVar8;
        puVar13[7] = uVar9;
        uVar8 = puVar14[10];
        uVar9 = puVar14[0xb];
        puVar13[8] = uVar3;
        puVar13[9] = uVar10;
        uVar3 = puVar14[0xc];
        uVar10 = puVar14[0xd];
        puVar13[10] = uVar8;
        puVar13[0xb] = uVar9;
        uVar8 = puVar14[0xe];
        uVar9 = puVar14[0xf];
        puVar13[0xc] = uVar3;
        puVar13[0xd] = uVar10;
        puVar13[0xe] = uVar8;
        puVar13[0xf] = uVar9;
        lVar18 = lVar18 + -1;
        puVar12 = puVar14 + 0x10;
        puVar16 = puVar13 + 0x10;
      } while (lVar18 != 0);
      uVar3 = puVar14[0x11];
      uVar19 = uVar19 + 1;
      uVar20 = (ulonglong)uVar19;
      uVar24 = uVar24 + 1;
      uVar8 = puVar14[0x12];
      uVar9 = puVar14[0x13];
      iVar21 = iVar21 + -1;
      lVar22 = lVar22 + -1;
      puVar13[0x10] = puVar14[0x10];
      puVar13[0x11] = uVar3;
      uVar3 = puVar14[0x14];
      uVar10 = puVar14[0x15];
      puVar13[0x12] = uVar8;
      puVar13[0x13] = uVar9;
      uVar8 = puVar14[0x16];
      uVar9 = puVar14[0x17];
      puVar13[0x14] = uVar3;
      puVar13[0x15] = uVar10;
      uVar4 = *(undefined4 *)(puVar14 + 0x18);
      uVar5 = *(undefined4 *)((longlong)puVar14 + 0xc4);
      uVar6 = *(undefined4 *)(puVar14 + 0x19);
      uVar7 = *(undefined4 *)((longlong)puVar14 + 0xcc);
      uVar3 = puVar14[0x1a];
      puVar13[0x16] = uVar8;
      puVar13[0x17] = uVar9;
      *(undefined4 *)(puVar13 + 0x18) = uVar4;
      *(undefined4 *)((longlong)puVar13 + 0xc4) = uVar5;
      *(undefined4 *)(puVar13 + 0x19) = uVar6;
      *(undefined4 *)((longlong)puVar13 + 0xcc) = uVar7;
      puVar13[0x1a] = uVar3;
      lVar18 = *(longlong *)(param_1 + 0x18);
    } while ((longlong)uVar24 <= lVar22);
    if ((int)uVar25 < iVar21) {
      FUN_140459c50(param_1,uVar25 & 0xffffffff);
    }
    if (param_3 <= (int)uVar19) {
      return;
    }
    uVar25 = (ulonglong)uVar19;
  } while( true );
}



/* 140459f80  FUN_140459f80  size=679 */

/* [analysis] engine; 679 bytes, 157 instrs, 9 branches; callers: 2, callees: 0 */

void FUN_140459f80(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  double dVar2;
  double dVar3;
  undefined8 uVar4;
  undefined8 uVar5;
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
  undefined8 uVar20;
  undefined8 uVar21;
  undefined8 uVar22;
  undefined8 uVar23;
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  double *pdVar29;
  longlong lVar30;
  undefined8 *puVar31;
  uint uVar32;
  ulonglong uVar33;
  int iVar34;
  longlong lVar35;
  longlong lVar36;
  ulonglong uVar37;
  ulonglong uVar38;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  uVar37 = (ulonglong)param_2;
  uVar38 = uVar37;
  do {
    lVar36 = *(longlong *)(param_1 + 0x58);
    uVar33 = uVar38 & 0xffffffff;
    dVar2 = *(double *)((longlong)(((int)uVar38 + param_3) / 2) * 0xc0 + 0xa8 + lVar36);
    lVar35 = (longlong)param_3;
    iVar34 = param_3;
    do {
      uVar32 = (uint)uVar33;
      pdVar29 = (double *)(lVar36 + 0xa8 + uVar37 * 0xc0);
      dVar3 = *pdVar29;
      while (dVar2 < dVar3) {
        pdVar29 = pdVar29 + 0x18;
        uVar32 = (int)uVar33 + 1;
        uVar33 = (ulonglong)uVar32;
        uVar37 = uVar37 + 1;
        dVar3 = *pdVar29;
      }
      pdVar29 = (double *)(lVar35 * 0xc0 + 0xa8 + lVar36);
      if (*pdVar29 <= dVar2 && dVar2 != *pdVar29) {
        do {
          iVar34 = iVar34 + -1;
          pdVar29 = pdVar29 + -0x18;
          lVar35 = lVar35 + -1;
        } while (*pdVar29 <= dVar2 && dVar2 != *pdVar29);
      }
      if (lVar35 < (longlong)uVar37) break;
      puVar31 = (undefined8 *)(uVar37 * 0xc0 + lVar36);
      uVar4 = *puVar31;
      uVar5 = puVar31[1];
      uVar6 = puVar31[2];
      uVar7 = puVar31[3];
      uVar8 = puVar31[4];
      uVar9 = puVar31[5];
      uVar10 = puVar31[6];
      uVar11 = puVar31[7];
      uVar12 = puVar31[8];
      uVar13 = puVar31[9];
      uVar14 = puVar31[10];
      uVar15 = puVar31[0xb];
      uVar16 = puVar31[0xc];
      uVar17 = puVar31[0xd];
      uVar18 = puVar31[0xe];
      uVar19 = puVar31[0xf];
      uVar20 = puVar31[0x10];
      uVar21 = puVar31[0x11];
      uVar22 = puVar31[0x12];
      uVar23 = puVar31[0x13];
      uVar24 = puVar31[0x14];
      uVar25 = puVar31[0x15];
      uVar26 = puVar31[0x16];
      uVar27 = puVar31[0x17];
      lVar30 = lVar35 * 0xc0;
      uVar28 = ((undefined8 *)(lVar30 + lVar36))[1];
      lVar1 = lVar30 + lVar36;
      *puVar31 = *(undefined8 *)(lVar30 + lVar36);
      puVar31[1] = uVar28;
      uVar28 = *(undefined8 *)(lVar1 + 0x18);
      puVar31[2] = *(undefined8 *)(lVar1 + 0x10);
      puVar31[3] = uVar28;
      uVar28 = *(undefined8 *)(lVar1 + 0x28);
      puVar31[4] = *(undefined8 *)(lVar1 + 0x20);
      puVar31[5] = uVar28;
      uVar28 = *(undefined8 *)(lVar1 + 0x38);
      puVar31[6] = *(undefined8 *)(lVar1 + 0x30);
      puVar31[7] = uVar28;
      uVar28 = *(undefined8 *)(lVar1 + 0x48);
      puVar31[8] = *(undefined8 *)(lVar1 + 0x40);
      puVar31[9] = uVar28;
      uVar28 = *(undefined8 *)(lVar1 + 0x58);
      puVar31[10] = *(undefined8 *)(lVar1 + 0x50);
      puVar31[0xb] = uVar28;
      uVar28 = *(undefined8 *)(lVar1 + 0x68);
      puVar31[0xc] = *(undefined8 *)(lVar1 + 0x60);
      puVar31[0xd] = uVar28;
      uVar28 = *(undefined8 *)(lVar1 + 0x78);
      puVar31[0xe] = *(undefined8 *)(lVar1 + 0x70);
      puVar31[0xf] = uVar28;
      uVar28 = *(undefined8 *)(lVar1 + 0x88);
      puVar31[0x10] = *(undefined8 *)(lVar1 + 0x80);
      puVar31[0x11] = uVar28;
      uVar28 = *(undefined8 *)(lVar1 + 0x98);
      puVar31[0x12] = *(undefined8 *)(lVar1 + 0x90);
      puVar31[0x13] = uVar28;
      uVar28 = *(undefined8 *)(lVar1 + 0xa8);
      puVar31[0x14] = *(undefined8 *)(lVar1 + 0xa0);
      puVar31[0x15] = uVar28;
      uVar28 = *(undefined8 *)(lVar1 + 0xb8);
      puVar31[0x16] = *(undefined8 *)(lVar1 + 0xb0);
      puVar31[0x17] = uVar28;
      puVar31 = (undefined8 *)(lVar30 + *(longlong *)(param_1 + 0x58));
      *puVar31 = uVar4;
      puVar31[1] = uVar5;
      puVar31[2] = uVar6;
      puVar31[3] = uVar7;
      puVar31[4] = uVar8;
      puVar31[5] = uVar9;
      puVar31[6] = uVar10;
      puVar31[7] = uVar11;
      puVar31[8] = uVar12;
      puVar31[9] = uVar13;
      puVar31[10] = uVar14;
      puVar31[0xb] = uVar15;
      puVar31[0xc] = uVar16;
      puVar31[0xd] = uVar17;
      puVar31[0xe] = uVar18;
      puVar31[0xf] = uVar19;
      puVar31[0x10] = uVar20;
      puVar31[0x11] = uVar21;
      local_28 = (undefined4)uVar24;
      uStack_24 = (undefined4)((ulonglong)uVar24 >> 0x20);
      uStack_20 = (undefined4)uVar25;
      uStack_1c = (undefined4)((ulonglong)uVar25 >> 0x20);
      puVar31[0x12] = uVar22;
      puVar31[0x13] = uVar23;
      *(undefined4 *)(puVar31 + 0x14) = local_28;
      *(undefined4 *)((longlong)puVar31 + 0xa4) = uStack_24;
      *(undefined4 *)(puVar31 + 0x15) = uStack_20;
      *(undefined4 *)((longlong)puVar31 + 0xac) = uStack_1c;
      puVar31[0x16] = uVar26;
      puVar31[0x17] = uVar27;
      lVar36 = *(longlong *)(param_1 + 0x58);
      uVar32 = uVar32 + 1;
      uVar33 = (ulonglong)uVar32;
      uVar37 = uVar37 + 1;
      iVar34 = iVar34 + -1;
      lVar35 = lVar35 + -1;
    } while ((longlong)uVar37 <= lVar35);
    if ((int)uVar38 < iVar34) {
      FUN_140459f80(param_1,uVar38 & 0xffffffff);
    }
    if (param_3 <= (int)uVar32) {
      return;
    }
    uVar38 = (ulonglong)uVar32;
  } while( true );
}



/* 14045a230  FUN_14045a230  size=813 */

/* [analysis] engine; 813 bytes, 189 instrs, 12 branches; callers: 3, callees: 1 */

void FUN_14045a230(longlong param_1)

{
  longlong lVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 uVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  
  iVar10 = 0;
  if (0 < *(int *)(param_1 + 0x54)) {
    lVar8 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x58);
      uVar6 = *(ulonglong *)(lVar1 + 0x70 + lVar8);
      uVar2 = *(ulonglong *)(lVar1 + 0x60 + lVar8);
      uVar11 = uVar6 - DAT_1419d46f8;
      uVar3 = *(longlong *)(lVar1 + 0x68 + lVar8) - DAT_1419d46f0;
      uVar9 = uVar3 - 1;
      if (uVar11 <= uVar6) {
        uVar9 = uVar3;
      }
      uVar4 = *(longlong *)(lVar1 + 0x58 + lVar8) - DAT_1419d46e0;
      uVar12 = uVar2 - DAT_1419d46e8;
      uVar3 = uVar4 - 1;
      if (uVar12 <= uVar2) {
        uVar3 = uVar4;
      }
      uVar4 = *(ulonglong *)(lVar1 + 0x50 + lVar8);
      uVar5 = *(longlong *)(lVar1 + 0x48 + lVar8) - DAT_1419d46d0;
      uVar7 = uVar4 - DAT_1419d46d8;
      uVar13 = uVar5 - 1;
      if (uVar7 <= uVar4) {
        uVar13 = uVar5;
      }
      uVar4 = uVar9;
      if (0x7fffffffffffffff < uVar9) {
        uVar4 = ~uVar9;
        uVar11 = DAT_1419d46f8 - uVar6;
        if (uVar11 == 0) {
          uVar4 = uVar4 + 1;
        }
      }
      dVar17 = (double)(uVar11 >> 0x20) * 3.552713678800501e-15 +
               (double)(uVar11 & 0xffffffff) * 8.271806125530277e-25 +
               (double)(uVar4 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar4 >> 0x20) * 65536.0;
      if (0x7fffffffffffffff < uVar9) {
        dVar17 = -dVar17;
      }
      uVar6 = uVar3;
      if (0x7fffffffffffffff < uVar3) {
        uVar6 = ~uVar3;
        uVar12 = DAT_1419d46e8 - uVar2;
        if (uVar12 == 0) {
          uVar6 = uVar6 + 1;
        }
      }
      dVar16 = (double)(uVar12 >> 0x20) * 3.552713678800501e-15 +
               (double)(uVar12 & 0xffffffff) * 8.271806125530277e-25 +
               (double)(uVar6 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar6 >> 0x20) * 65536.0;
      if (0x7fffffffffffffff < uVar3) {
        dVar16 = -dVar16;
      }
      uVar6 = uVar13;
      if (0x7fffffffffffffff < uVar13) {
        uVar7 = -uVar7;
        uVar6 = ~uVar13;
        if (uVar7 == 0) {
          uVar6 = uVar6 + 1;
        }
      }
      dVar15 = (double)(uVar7 >> 0x20) * 3.552713678800501e-15 +
               (double)(uVar7 & 0xffffffff) * 8.271806125530277e-25 +
               (double)(uVar6 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar6 >> 0x20) * 65536.0;
      if (0x7fffffffffffffff < uVar13) {
        dVar15 = -dVar15;
      }
      *(double *)(lVar1 + 0xa8 + lVar8) = dVar15 * dVar15 + dVar16 * dVar16 + dVar17 * dVar17;
      if (0.0 <= *(double *)(*(longlong *)(param_1 + 0x58) + 0xb0 + lVar8)) {
        uVar14 = FUN_140440020((longlong)iVar10 * 0xc0 + *(longlong *)(param_1 + 0x58) + 0x78,
                               &DAT_1419d46d0);
        *(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0xb0 + lVar8) = uVar14;
      }
      iVar10 = iVar10 + 1;
      lVar8 = lVar8 + 0xc0;
    } while (iVar10 < *(int *)(param_1 + 0x54));
  }
  return;
}



/* 14045a570  FUN_14045a570  size=384 */

/* [analysis] engine; 384 bytes, 72 instrs, 1 branches; callers: 4, callees: 0 */

void FUN_14045a570(longlong param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  
  iVar1 = *(int *)(param_1 + 0x54);
  iVar4 = iVar1 + -1;
  *(int *)(param_1 + 0x54) = iVar4;
  if (iVar4 < 1) {
    puVar5 = *(undefined8 **)(param_1 + 0x58);
    *puVar5 = 0;
    puVar5[1] = 0;
    puVar5[2] = 0;
    puVar5[3] = 0xffffffffffffffff;
    puVar5[4] = 0xffffffffffffffff;
    puVar5[5] = 0xffffffffffffffff;
    puVar5[6] = 0xffffffffffffffff;
    puVar5[7] = 0xffffffffffffffff;
    puVar5[8] = 0xffffffffffffffff;
    puVar5[0x16] = 0;
    puVar5[0x15] = 0;
    *(undefined4 *)(puVar5 + 0x17) = 0;
    return;
  }
  puVar7 = (undefined8 *)((longlong)param_2 * 0xc0 + *(longlong *)(param_1 + 0x58));
  puVar5 = (undefined8 *)(*(longlong *)(param_1 + 0x58) + -0xc0 + (longlong)iVar1 * 0xc0);
  uVar3 = puVar5[1];
  *puVar7 = *puVar5;
  puVar7[1] = uVar3;
  uVar3 = puVar5[3];
  puVar7[2] = puVar5[2];
  puVar7[3] = uVar3;
  uVar3 = puVar5[5];
  puVar7[4] = puVar5[4];
  puVar7[5] = uVar3;
  uVar3 = puVar5[7];
  puVar7[6] = puVar5[6];
  puVar7[7] = uVar3;
  uVar3 = puVar5[9];
  puVar7[8] = puVar5[8];
  puVar7[9] = uVar3;
  uVar3 = puVar5[0xb];
  puVar7[10] = puVar5[10];
  puVar7[0xb] = uVar3;
  uVar3 = puVar5[0xd];
  puVar7[0xc] = puVar5[0xc];
  puVar7[0xd] = uVar3;
  uVar3 = puVar5[0xf];
  puVar7[0xe] = puVar5[0xe];
  puVar7[0xf] = uVar3;
  uVar3 = puVar5[0x11];
  puVar7[0x10] = puVar5[0x10];
  puVar7[0x11] = uVar3;
  uVar3 = puVar5[0x13];
  puVar7[0x12] = puVar5[0x12];
  puVar7[0x13] = uVar3;
  uVar3 = puVar5[0x15];
  puVar7[0x14] = puVar5[0x14];
  puVar7[0x15] = uVar3;
  uVar3 = puVar5[0x17];
  puVar7[0x16] = puVar5[0x16];
  puVar7[0x17] = uVar3;
  lVar2 = *(longlong *)(param_1 + 0x58);
  lVar6 = (longlong)*(int *)(param_1 + 0x54) * 0xc0;
  *(undefined8 *)(lVar6 + lVar2) = 0;
  *(undefined8 *)(lVar6 + 8 + lVar2) = 0;
  *(undefined8 *)(lVar6 + 0x10 + lVar2) = 0;
  *(undefined8 *)(lVar6 + 0x18 + lVar2) = 0xffffffffffffffff;
  *(undefined8 *)(lVar6 + 0x20 + lVar2) = 0xffffffffffffffff;
  *(undefined8 *)(lVar6 + 0x28 + lVar2) = 0xffffffffffffffff;
  *(undefined8 *)(lVar6 + 0x30 + lVar2) = 0xffffffffffffffff;
  *(undefined8 *)(lVar6 + 0x38 + lVar2) = 0xffffffffffffffff;
  *(undefined8 *)(lVar6 + 0x40 + lVar2) = 0xffffffffffffffff;
  *(undefined8 *)(lVar6 + 0xb0 + lVar2) = 0;
  *(undefined8 *)(lVar6 + 0xa8 + lVar2) = 0;
  *(undefined4 *)(lVar6 + 0xb8 + lVar2) = 0;
  return;
}



/* 14045a700  FUN_14045a700  size=149 */

/* [analysis] engine; 149 bytes, 38 instrs, 5 branches; callers: 0, callees: 4 */

void FUN_14045a700(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = FUN_1400a2d40();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0x4c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x54)) {
    lVar2 = 0;
    do {
      if (*(longlong *)(lVar2 + 0x10 + *(longlong *)(param_1 + 0x58)) == param_2) {
        FUN_14045a570(param_1,iVar1);
        iVar1 = iVar1 + -1;
        lVar2 = lVar2 + -0xc0;
      }
      iVar1 = iVar1 + 1;
      lVar2 = lVar2 + 0xc0;
    } while (iVar1 < *(int *)(param_1 + 0x54));
  }
  FUN_1400a2d48(param_1);
  return;
}



/* 14045a7a0  FUN_14045a7a0  size=767 */

/* [analysis] engine; 767 bytes, 195 instrs, 30 branches; callers: 4, callees: 5 */

undefined8
FUN_14045a7a0(longlong param_1,longlong param_2,undefined8 param_3,int *param_4,undefined8 *param_5,
             int *param_6,undefined8 *param_7,longlong *param_8)

{
  undefined8 *puVar1;
  undefined4 *puVar2;
  int iVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  int iVar8;
  longlong lVar9;
  longlong *plVar10;
  int iVar11;
  undefined8 uVar12;
  longlong lVar13;
  undefined4 extraout_XMM0_Da;
  
  lVar9 = param_1;
  iVar8 = FUN_1400a2d40(param_1,param_2,param_3,param_4,param_1,0);
  if (iVar8 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0x4c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  iVar8 = 0;
  *param_8 = 0;
  if (*(int *)(param_1 + 0x54) < *(int *)(param_1 + 0x50)) {
    lVar9 = FUN_140510700(extraout_XMM0_Da,param_2,param_4,param_5,lVar9,1);
    if (lVar9 != 0) {
      iVar11 = 0;
      iVar3 = *(int *)(param_1 + 0x54);
      if (0 < iVar3) {
        plVar10 = (longlong *)(*(longlong *)(param_1 + 0x58) + 0x20);
        do {
          if (((((((*param_4 == (int)plVar10[-1]) &&
                  (param_4[1] == *(int *)((longlong)plVar10 + -4))) &&
                 (*(longlong *)(param_4 + 2) == *plVar10)) &&
                ((param_4[4] == (int)plVar10[1] && (param_4[5] == *(int *)((longlong)plVar10 + 0xc))
                 ))) && ((param_4[6] == (int)plVar10[2] &&
                         ((param_4[7] == *(int *)((longlong)plVar10 + 0x14) &&
                          (*(longlong *)(param_4 + 8) == plVar10[3])))))) &&
              (param_4[10] == (int)plVar10[4])) &&
             (param_4[0xb] == *(int *)((longlong)plVar10 + 0x24))) goto LAB_14045a971;
          iVar11 = iVar11 + 1;
          plVar10 = plVar10 + 0x18;
        } while (iVar11 < iVar3);
      }
      lVar13 = (longlong)iVar3 * 0xc0;
      lVar4 = *(longlong *)(param_1 + 0x58);
      *(longlong *)(lVar13 + 8 + lVar4) = lVar9;
      *(undefined8 *)(lVar13 + 0x10 + lVar4) = param_3;
      uVar12 = *(undefined8 *)(param_4 + 2);
      puVar1 = (undefined8 *)(lVar13 + 0x18 + lVar4);
      *puVar1 = *(undefined8 *)param_4;
      puVar1[1] = uVar12;
      uVar12 = *(undefined8 *)(param_4 + 6);
      puVar1 = (undefined8 *)(lVar13 + 0x28 + lVar4);
      *puVar1 = *(undefined8 *)(param_4 + 4);
      puVar1[1] = uVar12;
      uVar12 = *(undefined8 *)(param_4 + 10);
      puVar1 = (undefined8 *)(lVar13 + 0x38 + lVar4);
      *puVar1 = *(undefined8 *)(param_4 + 8);
      puVar1[1] = uVar12;
      uVar12 = param_5[1];
      puVar1 = (undefined8 *)(lVar13 + 0x48 + lVar4);
      *puVar1 = *param_5;
      puVar1[1] = uVar12;
      uVar12 = param_5[3];
      puVar1 = (undefined8 *)(lVar13 + 0x58 + lVar4);
      *puVar1 = param_5[2];
      puVar1[1] = uVar12;
      uVar12 = param_5[5];
      puVar1 = (undefined8 *)(lVar13 + 0x68 + lVar4);
      *puVar1 = param_5[4];
      puVar1[1] = uVar12;
      uVar12 = param_7[1];
      puVar1 = (undefined8 *)(lVar13 + 0x78 + lVar4);
      *puVar1 = *param_7;
      puVar1[1] = uVar12;
      uVar5 = *(undefined4 *)((longlong)param_7 + 0x14);
      uVar6 = *(undefined4 *)(param_7 + 3);
      uVar7 = *(undefined4 *)((longlong)param_7 + 0x1c);
      puVar2 = (undefined4 *)(lVar13 + 0x88 + lVar4);
      *puVar2 = *(undefined4 *)(param_7 + 2);
      puVar2[1] = uVar5;
      puVar2[2] = uVar6;
      puVar2[3] = uVar7;
      uVar5 = *(undefined4 *)((longlong)param_7 + 0x24);
      uVar6 = *(undefined4 *)(param_7 + 5);
      uVar7 = *(undefined4 *)((longlong)param_7 + 0x2c);
      puVar2 = (undefined4 *)(lVar13 + 0x98 + lVar4);
      *puVar2 = *(undefined4 *)(param_7 + 4);
      puVar2[1] = uVar5;
      puVar2[2] = uVar6;
      puVar2[3] = uVar7;
      uVar12 = FUN_140440020(param_5,&DAT_1419d46d0);
      *(undefined8 *)(lVar13 + 0xa8 + lVar4) = uVar12;
      uVar12 = FUN_140440020(param_7,&DAT_1419d46d0);
      *(undefined8 *)(lVar13 + 0xb0 + lVar4) = uVar12;
      *(undefined4 *)(lVar13 + 0xb8 + lVar4) = *(undefined4 *)(param_2 + 0x2c);
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
LAB_14045a971:
      if (*(int *)(param_1 + 0x54) < 1) {
LAB_14045aa4e:
        *param_8 = lVar9;
        uVar12 = 1;
      }
      else {
        plVar10 = (longlong *)(*(longlong *)(param_1 + 0x58) + 0x20);
        do {
          if (((((*param_6 == (int)plVar10[-1]) && (param_6[1] == *(int *)((longlong)plVar10 + -4)))
               && (*(longlong *)(param_6 + 2) == *plVar10)) &&
              (((param_6[4] == (int)plVar10[1] && (param_6[5] == *(int *)((longlong)plVar10 + 0xc)))
               && ((param_6[6] == (int)plVar10[2] &&
                   ((param_6[7] == *(int *)((longlong)plVar10 + 0x14) &&
                    (*(longlong *)(param_6 + 8) == plVar10[3])))))))) &&
             ((param_6[10] == (int)plVar10[4] &&
              (param_6[0xb] == *(int *)((longlong)plVar10 + 0x24))))) {
            lVar13 = (longlong)iVar8 * 0xc0;
            lVar4 = *(longlong *)(param_1 + 0x58);
            uVar12 = param_5[1];
            puVar1 = (undefined8 *)(lVar4 + 0x78 + lVar13);
            *puVar1 = *param_5;
            puVar1[1] = uVar12;
            uVar5 = *(undefined4 *)((longlong)param_5 + 0x14);
            uVar6 = *(undefined4 *)(param_5 + 3);
            uVar7 = *(undefined4 *)((longlong)param_5 + 0x1c);
            puVar2 = (undefined4 *)(lVar4 + 0x88 + lVar13);
            *puVar2 = *(undefined4 *)(param_5 + 2);
            puVar2[1] = uVar5;
            puVar2[2] = uVar6;
            puVar2[3] = uVar7;
            uVar5 = *(undefined4 *)((longlong)param_5 + 0x24);
            uVar6 = *(undefined4 *)(param_5 + 5);
            uVar7 = *(undefined4 *)((longlong)param_5 + 0x2c);
            puVar2 = (undefined4 *)(lVar4 + 0x98 + lVar13);
            *puVar2 = *(undefined4 *)(param_5 + 4);
            puVar2[1] = uVar5;
            puVar2[2] = uVar6;
            puVar2[3] = uVar7;
            uVar12 = FUN_140440020(param_5,&DAT_1419d46d0);
            *(undefined8 *)(*(longlong *)(param_1 + 0x58) + 0xb0 + lVar13) = uVar12;
            goto LAB_14045aa4e;
          }
          iVar8 = iVar8 + 1;
          plVar10 = plVar10 + 0x18;
        } while (iVar8 < *(int *)(param_1 + 0x54));
        *param_8 = lVar9;
        uVar12 = 1;
      }
      goto LAB_14045aa5c;
    }
  }
  uVar12 = 0;
LAB_14045aa5c:
  FUN_1400a2d48(param_1);
  return uVar12;
}



/* 14045aab0  FUN_14045aab0  size=441 */

/* [analysis] engine; 441 bytes, 114 instrs, 17 branches; callers: 2, callees: 4 */

undefined8 FUN_14045aab0(longlong param_1,undefined8 *param_2,undefined8 param_3,undefined8 param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined8 uVar9;
  undefined4 extraout_XMM0_Da;
  
  lVar5 = param_1;
  iVar4 = FUN_1400a2d40(param_1,param_2,param_3,param_4,param_1,0);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0x4c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  if (*(int *)(param_1 + 0x54) < *(int *)(param_1 + 0x50)) {
    lVar5 = FUN_140517c80(extraout_XMM0_Da,*param_2,param_2 + 3,param_2 + 9,lVar5,1);
    if (lVar5 != 0) {
      iVar7 = 0;
      iVar4 = *(int *)(param_1 + 0x54);
      if (0 < iVar4) {
        plVar6 = (longlong *)(*(longlong *)(param_1 + 0x58) + 0x20);
        do {
          if ((((((*(int *)(param_2 + 3) == (int)plVar6[-1]) &&
                 (*(int *)((longlong)param_2 + 0x1c) == *(int *)((longlong)plVar6 + -4))) &&
                (param_2[4] == *plVar6)) &&
               ((*(int *)(param_2 + 5) == (int)plVar6[1] &&
                (*(int *)((longlong)param_2 + 0x2c) == *(int *)((longlong)plVar6 + 0xc))))) &&
              ((*(int *)(param_2 + 6) == (int)plVar6[2] &&
               ((*(int *)((longlong)param_2 + 0x34) == *(int *)((longlong)plVar6 + 0x14) &&
                (param_2[7] == plVar6[3])))))) &&
             ((*(int *)(param_2 + 8) == (int)plVar6[4] &&
              (*(int *)((longlong)param_2 + 0x44) == *(int *)((longlong)plVar6 + 0x24)))))
          goto LAB_14045ac2d;
          iVar7 = iVar7 + 1;
          plVar6 = plVar6 + 0x18;
        } while (iVar7 < iVar4);
      }
      puVar8 = (undefined8 *)((longlong)iVar4 * 0xc0 + *(longlong *)(param_1 + 0x58));
      uVar9 = param_2[1];
      *puVar8 = *param_2;
      puVar8[1] = uVar9;
      uVar9 = param_2[3];
      puVar8[2] = param_2[2];
      puVar8[3] = uVar9;
      uVar9 = param_2[5];
      puVar8[4] = param_2[4];
      puVar8[5] = uVar9;
      uVar9 = param_2[7];
      puVar8[6] = param_2[6];
      puVar8[7] = uVar9;
      uVar9 = param_2[9];
      puVar8[8] = param_2[8];
      puVar8[9] = uVar9;
      uVar9 = param_2[0xb];
      puVar8[10] = param_2[10];
      puVar8[0xb] = uVar9;
      uVar9 = param_2[0xd];
      puVar8[0xc] = param_2[0xc];
      puVar8[0xd] = uVar9;
      uVar9 = param_2[0xf];
      puVar8[0xe] = param_2[0xe];
      puVar8[0xf] = uVar9;
      uVar9 = param_2[0x11];
      puVar8[0x10] = param_2[0x10];
      puVar8[0x11] = uVar9;
      uVar9 = param_2[0x13];
      puVar8[0x12] = param_2[0x12];
      puVar8[0x13] = uVar9;
      uVar9 = param_2[0x15];
      puVar8[0x14] = param_2[0x14];
      puVar8[0x15] = uVar9;
      uVar1 = *(undefined4 *)((longlong)param_2 + 0xb4);
      uVar2 = *(undefined4 *)(param_2 + 0x17);
      uVar3 = *(undefined4 *)((longlong)param_2 + 0xbc);
      *(undefined4 *)(puVar8 + 0x16) = *(undefined4 *)(param_2 + 0x16);
      *(undefined4 *)((longlong)puVar8 + 0xb4) = uVar1;
      *(undefined4 *)(puVar8 + 0x17) = uVar2;
      *(undefined4 *)((longlong)puVar8 + 0xbc) = uVar3;
      *(longlong *)((longlong)*(int *)(param_1 + 0x54) * 0xc0 + 8 + *(longlong *)(param_1 + 0x58)) =
           lVar5;
      *(int *)(param_1 + 0x54) = *(int *)(param_1 + 0x54) + 1;
LAB_14045ac2d:
      uVar9 = 1;
      goto LAB_14045ac33;
    }
  }
  uVar9 = 0;
LAB_14045ac33:
  FUN_1400a2d48(param_1);
  return uVar9;
}



/* 14045ac80  FUN_14045ac80  size=50 */

/* [analysis] engine; 50 bytes, 13 instrs, 1 branches; callers: 0, callees: 1 */

int FUN_14045ac80(float param_1)

{
  int iVar1;
  float fVar2;
  
  fVar2 = (float)FUN_1405ebd60(param_1 * 0.5);
  iVar1 = (int)fVar2;
  if (iVar1 < 0) {
    return 0;
  }
  if (DAT_14075f7d0 < iVar1) {
    iVar1 = DAT_14075f7d0;
  }
  return iVar1;
}



/* 14045acc0  FUN_14045acc0  size=558 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 558 bytes, 115 instrs, 10 branches; api: FUN_14014aa00,
   glDeleteTextures (OPENGL32.DLL); callers: 1, callees: 3 */

void FUN_14045acc0(void)

{
  void *pvVar1;
  
  pvVar1 = DAT_14080b548;
  if (DAT_14080b548 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (DAT_14080b548,0x34,*(__uint64 *)((longlong)DAT_14080b548 + -8),FUN_1400578b0);
    thunk_FUN_14014aa00((longlong)pvVar1 + -8,*(longlong *)((longlong)pvVar1 + -8) * 0x34 + 8);
  }
  pvVar1 = DAT_14080b540;
  if (DAT_14080b540 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (DAT_14080b540,0x14,*(__uint64 *)((longlong)DAT_14080b540 + -8),FUN_140057870);
    thunk_FUN_14014aa00((longlong)pvVar1 + -8,*(longlong *)((longlong)pvVar1 + -8) * 0x14 + 8);
  }
  pvVar1 = DAT_14080b530;
  if (DAT_14080b530 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (DAT_14080b530,0x34,*(__uint64 *)((longlong)DAT_14080b530 + -8),FUN_1400578b0);
    thunk_FUN_14014aa00((longlong)pvVar1 + -8,*(longlong *)((longlong)pvVar1 + -8) * 0x34 + 8);
  }
  pvVar1 = DAT_14080b538;
  if (DAT_14080b538 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (DAT_14080b538,0x14,*(__uint64 *)((longlong)DAT_14080b538 + -8),FUN_140057870);
    thunk_FUN_14014aa00((longlong)pvVar1 + -8,*(longlong *)((longlong)pvVar1 + -8) * 0x14 + 8);
  }
  if (DAT_1407fb378 != 0) {
    (*DAT_140802030)(DAT_1407fb380);
    thunk_FUN_14014aa00(DAT_1407fb378);
    DAT_1407fb378 = 0;
  }
  if (DAT_1407fb374 != 0) {
    (*DAT_140802030)(1,&DAT_1407fb374);
  }
  if (DAT_1407fb370 != 0) {
    (*DAT_140801200)(1,&DAT_1407fb370);
  }
  if (DAT_1419beaf4 != 0) {
    glDeleteTextures(1,&DAT_1419beaf4);
    DAT_1419beaf4 = 0;
    DAT_1419beb1f = 0;
  }
  FUN_1402e58f0(&DAT_1419beb78);
  _DAT_1419beb08 = 0;
  FUN_1402e4210(&DAT_1419beaf0);
  if (DAT_1419beba4 != 0) {
    glDeleteTextures(1,&DAT_1419beba4);
    DAT_1419beba4 = 0;
    DAT_1419bebcf = 0;
  }
  FUN_1402e58f0(&DAT_1419bec28);
  _DAT_1419bebb8 = 0;
  FUN_1402e4210(&DAT_1419beba0);
  if (DAT_1419bec54 != 0) {
    glDeleteTextures(1,&DAT_1419bec54);
    DAT_1419bec54 = 0;
    DAT_1419bec7f = 0;
  }
  FUN_1402e58f0(&DAT_1419becd8);
  _DAT_1419bec68 = 0;
  FUN_1402e4210(&DAT_1419bec50);
  return;
}



/* 14045af00  FUN_14045af00  size=4438 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 4438 bytes, 1033 instrs, 79 branches; api: FUN_14014aa00,
   glGetTexImage (OPENGL32.DLL); text: "InitBodyModels(): Can't create SphereModel[] array. "
   "InitBodyModels(): Can't create CylinderModel[] array. " "StarPointUniforms" "star_point.glsl"
   "PLANET" "StarSpriteUniforms"; callers: 1, callees: 17 */

void FUN_14045af00(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  ulonglong uVar5;
  longlong lVar6;
  char ***pppcVar7;
  char ****ppppcVar8;
  undefined8 ****ppppuVar9;
  longlong lVar10;
  ulonglong uVar11;
  int iVar12;
  char **ppcVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  char ****ppppcVar16;
  undefined8 *puVar17;
  ulonglong uVar18;
  undefined1 auStackY_f8 [32];
  char ****local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  ulonglong uStack_b0;
  undefined8 ***local_a8;
  char *pcStack_a0;
  ulonglong local_98;
  undefined8 uStack_90;
  undefined8 ****local_88;
  undefined8 ****ppppuStack_80;
  ulonglong local_78;
  undefined8 uStack_70;
  char ****local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    ppcVar13 = (char **)(longlong)DAT_14075f700;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = ppcVar13;
    uVar5 = SUB168(ZEXT816(0x34) * auVar1,0);
    if (SUB168(ZEXT816(0x34) * auVar1,8) != 0) {
      uVar5 = 0xffffffffffffffff;
    }
    lVar6 = uVar5 + 8;
    if (0xfffffffffffffff7 < uVar5) {
      lVar6 = -1;
    }
    local_c8 = (char ****)FUN_1400ca748(lVar6,&PTR_14062d8a0);
    if (local_c8 == (char ****)0x0) {
      pppcVar7 = (char ***)0x0;
    }
    else {
      *local_c8 = (char ***)ppcVar13;
      pppcVar7 = (char ***)(local_c8 + 1);
      _eh_vector_constructor_iterator_
                (pppcVar7,0x34,(__uint64)ppcVar13,(_func_void_void_ptr *)&LAB_14032c360,
                 FUN_1400578b0);
    }
    ppcVar13 = (char **)(longlong)DAT_14075f700;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = ppcVar13;
    uVar5 = SUB168(ZEXT816(0x14) * auVar2,0);
    if (SUB168(ZEXT816(0x14) * auVar2,8) != 0) {
      uVar5 = 0xffffffffffffffff;
    }
    lVar6 = uVar5 + 8;
    if (0xfffffffffffffff7 < uVar5) {
      lVar6 = -1;
    }
    DAT_14080b548 = pppcVar7;
    local_c8 = (char ****)FUN_1400ca748(lVar6,&PTR_14062d8a0);
    if (local_c8 == (char ****)0x0) {
      pppcVar7 = (char ***)0x0;
    }
    else {
      *local_c8 = (char ***)ppcVar13;
      pppcVar7 = (char ***)(local_c8 + 1);
      _eh_vector_constructor_iterator_
                (pppcVar7,0x14,(__uint64)ppcVar13,(_func_void_void_ptr *)&LAB_140057860,
                 FUN_140057870);
    }
    DAT_14080b540 = pppcVar7;
    if ((DAT_14080b548 == (char ***)0x0) || (pppcVar7 == (char ***)0x0)) {
      FUN_14029dca0("InitBodyModels(): Can\'t create SphereModel[] array.\n");
    }
    else {
      iVar12 = 0;
      if (0 < DAT_14075f700) {
        lVar6 = 0;
        pppcVar7 = DAT_14080b548;
        do {
          lVar10 = (longlong)iVar12;
          FUN_14032bf00((void *)(lVar10 * 0x34 + (longlong)pppcVar7),iVar12);
          FUN_14032c3e0((void *)((longlong)DAT_14080b540 + lVar10 * 0x14),iVar12);
          pppcVar7 = DAT_14080b548;
          *(void **)(lVar6 + 8 + (longlong)DAT_14080b548) =
               (void *)((longlong)DAT_14080b540 + lVar10 * 0x14);
          iVar12 = iVar12 + 1;
          lVar6 = lVar6 + 0x34;
        } while (iVar12 < DAT_14075f700);
      }
    }
    ppcVar13 = (char **)(longlong)DAT_14075f700;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = ppcVar13;
    uVar5 = SUB168(ZEXT816(0x34) * auVar3,0);
    if (SUB168(ZEXT816(0x34) * auVar3,8) != 0) {
      uVar5 = 0xffffffffffffffff;
    }
    lVar6 = uVar5 + 8;
    if (0xfffffffffffffff7 < uVar5) {
      lVar6 = -1;
    }
    local_c8 = (char ****)FUN_1400ca748(lVar6,&PTR_14062d8a0);
    if (local_c8 == (char ****)0x0) {
      pppcVar7 = (char ***)0x0;
    }
    else {
      *local_c8 = (char ***)ppcVar13;
      pppcVar7 = (char ***)(local_c8 + 1);
      _eh_vector_constructor_iterator_
                (pppcVar7,0x34,(__uint64)ppcVar13,(_func_void_void_ptr *)&LAB_14032c360,
                 FUN_1400578b0);
    }
    ppcVar13 = (char **)(longlong)DAT_14075f700;
    auVar4._8_8_ = 0;
    auVar4._0_8_ = ppcVar13;
    uVar5 = SUB168(ZEXT816(0x14) * auVar4,0);
    if (SUB168(ZEXT816(0x14) * auVar4,8) != 0) {
      uVar5 = 0xffffffffffffffff;
    }
    lVar6 = uVar5 + 8;
    if (0xfffffffffffffff7 < uVar5) {
      lVar6 = -1;
    }
    DAT_14080b530 = pppcVar7;
    local_c8 = (char ****)FUN_1400ca748(lVar6,&PTR_14062d8a0);
    if (local_c8 == (char ****)0x0) {
      pppcVar7 = (char ***)0x0;
    }
    else {
      *local_c8 = (char ***)ppcVar13;
      pppcVar7 = (char ***)(local_c8 + 1);
      _eh_vector_constructor_iterator_
                (pppcVar7,0x14,(__uint64)ppcVar13,(_func_void_void_ptr *)&LAB_140057860,
                 FUN_140057870);
    }
    DAT_14080b538 = pppcVar7;
    if ((DAT_14080b530 == (char ***)0x0) || (pppcVar7 == (char ***)0x0)) {
      FUN_14029dca0("InitBodyModels(): Can\'t create CylinderModel[] array.\n");
    }
    else {
      iVar12 = 0;
      if (0 < DAT_14075f700) {
        lVar6 = 0;
        pppcVar7 = DAT_14080b530;
        do {
          lVar10 = (longlong)iVar12;
          FUN_14032b9e0((void *)(lVar10 * 0x34 + (longlong)pppcVar7),iVar12);
          FUN_14032c3e0((void *)((longlong)DAT_14080b538 + lVar10 * 0x14),iVar12);
          pppcVar7 = DAT_14080b530;
          *(void **)(lVar6 + 8 + (longlong)DAT_14080b530) =
               (void *)((longlong)DAT_14080b538 + lVar10 * 0x14);
          iVar12 = iVar12 + 1;
          lVar6 = lVar6 + 0x34;
        } while (iVar12 < DAT_14075f700);
      }
    }
    FUN_1404e4b40();
    lVar6 = DAT_140d94c88;
    uVar5 = DAT_1407fb398;
    if (0x7fffffffffffffffU - DAT_140d94c88 < DAT_1407fb398) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    puVar17 = &DAT_140d94c78;
    if (0xf < DAT_140d94c90) {
      puVar17 = DAT_140d94c78;
    }
    local_c8 = &DAT_1407fb388;
    if (0xf < DAT_1407fb3a0) {
      local_c8 = (char ****)DAT_1407fb388;
    }
    local_68 = (char ****)0x0;
    uStack_60 = 0;
    uVar18 = DAT_140d94c88 + DAT_1407fb398;
    uVar11 = 0xf;
    uVar14 = 0xf;
    ppppcVar8 = (char ****)&local_68;
    if (0xf < uVar18) {
      uVar14 = uVar18 | 0xf;
      if (uVar14 < 0x8000000000000000) {
        if (uVar14 < 0x16) {
          uVar14 = 0x16;
        }
      }
      else {
        uVar14 = 0x7fffffffffffffff;
      }
      ppppcVar8 = (char ****)FUN_14001ae20(uVar14 + 1);
      local_68 = ppppcVar8;
    }
    local_58 = uVar18;
    local_50 = uVar14;
    FUN_1405f3b80(ppppcVar8,puVar17,lVar6);
    FUN_1405f3b80((char *)((longlong)ppppcVar8 + lVar6),local_c8,uVar5);
    *(char *)((longlong)ppppcVar8 + uVar18) = '\0';
    uVar5 = local_58;
    ppppcVar8 = local_68;
    uVar18 = 0x7fffffffffffffff - local_58;
    if (uVar18 < 6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    local_c8 = (char ****)&local_68;
    if (0xf < local_50) {
      local_c8 = local_68;
    }
    local_88 = (undefined8 ****)0x0;
    ppppuStack_80 = (undefined8 ****)0x0;
    local_78 = 0;
    uStack_70 = 0;
    uVar14 = local_58 + 6;
    uVar15 = 0xf;
    ppppuVar9 = &local_88;
    if (0xf < uVar14) {
      uVar15 = uVar14 | 0xf;
      if (uVar15 < 0x8000000000000000) {
        if (uVar15 < 0x16) {
          uVar15 = 0x16;
        }
      }
      else {
        uVar15 = 0x7fffffffffffffff;
      }
      ppppuVar9 = (undefined8 ****)FUN_14001ae20(uVar15 + 1);
      local_88 = ppppuVar9;
    }
    local_78 = uVar14;
    uStack_70 = uVar15;
    FUN_1405f3b80(ppppuVar9,local_c8);
    *(undefined4 *)(uVar5 + (longlong)ppppuVar9) = 0x4c4f435f;
    *(undefined2 *)(uVar5 + 4 + (longlong)ppppuVar9) = 0x2a2e;
    *(undefined1 *)((longlong)ppppuVar9 + uVar14) = 0;
    FUN_1402e5f10(&DAT_1419beaf0,&local_88);
    if (0xf < uStack_70) {
      if ((0xfff < uStack_70 + 1) &&
         (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (uVar18 < 7) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    ppppcVar16 = (char ****)&local_68;
    if (0xf < local_50) {
      ppppcVar16 = ppppcVar8;
    }
    local_88 = (undefined8 ****)0x0;
    ppppuStack_80 = (undefined8 ****)0x0;
    local_78 = 0;
    uStack_70 = 0;
    uVar18 = uVar5 + 7;
    uVar14 = 0xf;
    ppppuVar9 = &local_88;
    if (0xf < uVar18) {
      uVar14 = uVar18 | 0xf;
      if (uVar14 < 0x8000000000000000) {
        if (uVar14 < 0x16) {
          uVar14 = 0x16;
        }
      }
      else {
        uVar14 = 0x7fffffffffffffff;
      }
      ppppuVar9 = (undefined8 ****)FUN_14001ae20(uVar14 + 1);
      local_88 = ppppuVar9;
    }
    local_78 = uVar18;
    uStack_70 = uVar14;
    FUN_1405f3b80(ppppuVar9,ppppcVar16);
    *(undefined4 *)(uVar5 + (longlong)ppppuVar9) = 0x524f4e5f;
    *(undefined2 *)(uVar5 + 4 + (longlong)ppppuVar9) = 0x2e4d;
    *(undefined1 *)(uVar5 + 6 + (longlong)ppppuVar9) = 0x2a;
    *(undefined1 *)((longlong)ppppuVar9 + uVar18) = 0;
    FUN_1402e5f10(&DAT_1419beba0,&local_88);
    if (0xf < uStack_70) {
      if ((0xfff < uStack_70 + 1) &&
         (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    ppppcVar16 = (char ****)&local_68;
    if (0xf < local_50) {
      ppppcVar16 = ppppcVar8;
    }
    local_88 = (undefined8 ****)0x0;
    ppppuStack_80 = (undefined8 ****)0x0;
    local_78 = 0;
    uStack_70 = 0;
    uVar14 = 0xf;
    ppppuVar9 = &local_88;
    if (0xf < uVar18) {
      uVar14 = uVar18 | 0xf;
      if (uVar14 < 0x8000000000000000) {
        if (uVar14 < 0x16) {
          uVar14 = 0x16;
        }
      }
      else {
        uVar14 = 0x7fffffffffffffff;
      }
      ppppuVar9 = (undefined8 ****)FUN_14001ae20(uVar14 + 1);
      local_88 = ppppuVar9;
    }
    local_78 = uVar18;
    uStack_70 = uVar14;
    FUN_1405f3b80(ppppuVar9,ppppcVar16);
    *(undefined4 *)(uVar5 + (longlong)ppppuVar9) = 0x4148525f;
    *(undefined2 *)(uVar5 + 4 + (longlong)ppppuVar9) = 0x2e4f;
    *(undefined1 *)(uVar5 + 6 + (longlong)ppppuVar9) = 0x2a;
    *(undefined1 *)((longlong)ppppuVar9 + uVar18) = 0;
    FUN_1402e5f10(&DAT_1419bec50,&local_88);
    if (0xf < uStack_70) {
      if ((0xfff < uStack_70 + 1) &&
         (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    FUN_1402e6ef0(&DAT_1419beaf0,1);
    FUN_1402e6ef0(&DAT_1419beba0,0x400001);
    FUN_1402e6ef0(&DAT_1419bec50,1);
    uVar5 = DAT_1407fb398;
    if (0x7fffffffffffffff - DAT_1407fb398 < 4) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    pppcVar7 = (char ***)&DAT_1407fb388;
    if (0xf < DAT_1407fb3a0) {
      pppcVar7 = DAT_1407fb388;
    }
    local_88 = (undefined8 ****)0x0;
    ppppuStack_80 = (undefined8 ****)0x0;
    uVar18 = DAT_1407fb398 + 4;
    ppppuVar9 = &local_88;
    if (0xf < uVar18) {
      uVar11 = uVar18 | 0xf;
      if (uVar11 < 0x8000000000000000) {
        if (uVar11 < 0x16) {
          uVar11 = 0x16;
        }
      }
      else {
        uVar11 = 0x7fffffffffffffff;
      }
      ppppuVar9 = (undefined8 ****)FUN_14001ae20(uVar11 + 1);
      local_88 = ppppuVar9;
    }
    uStack_70 = uVar11;
    FUN_1405f3b80(ppppuVar9,pppcVar7);
    *(undefined4 *)((longlong)ppppuVar9 + uVar5) = 0x4c4f435f;
    *(undefined1 *)((longlong)ppppuVar9 + uVar18) = 0;
    if (0xf < uStack_70) {
      if ((0xfff < uStack_70 + 1) &&
         (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1]))))
      goto LAB_14045bfd2;
      thunk_FUN_14014aa00();
    }
    local_c8 = (char ****)0x0;
    uStack_c0 = 0;
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,DAT_1419beaf4);
    glGetTexImage(0xde1,DAT_1419beb1f - 1,0x1908,0x1406);
    _DAT_141a0c1c8 = (char ***)local_c8;
    _DAT_141a0c1d0 = uStack_c0;
    local_88 = (undefined8 ****)0x0;
    ppppuStack_80 = (undefined8 ****)0x0;
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,DAT_1419bec54);
    glGetTexImage(0xde1,DAT_1419bec7f - 1,0x1908,0x1406);
    _DAT_141a0c1d8 = local_88;
    uRam0000000141a0c1e0 = ppppuStack_80;
    local_78 = 0;
    uStack_70 = CONCAT44(uStack_90._4_4_,0xf0);
    local_b8 = 0xf;
    uStack_b0 = 0xf;
    local_c8 = (char ****)0x696f705f72617473;
    uStack_c0 = 0x6c736c672e746e;
    local_a8 = (undefined8 ***)0x14067f5b0;
    pcStack_a0 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform StarPointUniforms {\n    vec3 uPosition; vec2 uLumRad; vec3 uColor; vec4 Param; vec4 Param2; vec4 Param3; vec4 ViewPort; mat4x4 ProjectionMatrix; mat4x4 ModelViewMatrix;\n};\n"
    ;
    local_98 = 0;
    uStack_90 = uStack_70;
    local_88 = &local_a8;
    ppppuStack_80 = &local_88;
    FUN_1402ccf50(&DAT_1407f4f00,&local_c8);
    if (0xf < uStack_b0) {
      if ((0xfff < uStack_b0 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))))
      goto LAB_14045bfd2;
      thunk_FUN_14014aa00();
    }
    local_88 = (undefined8 ****)0x14067f458;
    ppppuStack_80 = (undefined8 ****)0x14067f470;
    local_78 = 0;
    uStack_70 = CONCAT44(uStack_90._4_4_,0x130);
    local_c8 = (char ****)0x0;
    uStack_c0 = 0;
    local_c8 = (char ****)FUN_14001ae20(0x20);
    local_b8 = 0x10;
    uStack_b0 = 0x1f;
    *local_c8 = (char ***)0x7270735f72617473;
    local_c8[1] = (char ***)0x6c736c672e657469;
    *(char *)(local_c8 + 2) = '\0';
    local_a8 = local_88;
    pcStack_a0 = (char *)ppppuStack_80;
    local_98 = local_78;
    uStack_90 = uStack_70;
    local_88 = &local_a8;
    ppppuStack_80 = &local_88;
    FUN_1402ccf50(&DAT_1407f5010,&local_c8);
    if (0xf < uStack_b0) {
      if ((0xfff < uStack_b0 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))))
      goto LAB_14045bfd2;
      thunk_FUN_14014aa00();
    }
    local_88 = (undefined8 ****)0x14067f458;
    ppppuStack_80 = (undefined8 ****)0x14067f470;
    local_78 = 0;
    uStack_70 = CONCAT44(uStack_90._4_4_,0x130);
    local_c8 = (char ****)0x0;
    uStack_c0 = 0;
    local_c8 = (char ****)FUN_14001ae20(0x20);
    local_b8 = 0x15;
    uStack_b0 = 0x1f;
    *local_c8 = (char ***)0x7270735f72617473;
    local_c8[1] = (char ***)0x72756c625f657469;
    *(undefined4 *)(local_c8 + 2) = 0x736c672e;
    *(char *)((longlong)local_c8 + 0x14) = 'l';
    *(char *)((longlong)local_c8 + 0x15) = '\0';
    local_a8 = local_88;
    pcStack_a0 = (char *)ppppuStack_80;
    local_98 = local_78;
    uStack_90 = uStack_70;
    local_88 = &local_a8;
    ppppuStack_80 = &local_88;
    FUN_1402ccf50(&DAT_1407f5120,&local_c8);
    if (0xf < uStack_b0) {
      if ((0xfff < uStack_b0 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))))
      goto LAB_14045bfd2;
      thunk_FUN_14014aa00();
    }
    local_78 = 0;
    uStack_70 = CONCAT44(uStack_90._4_4_,0xa0);
    local_b8 = 0xe;
    uStack_b0 = 0xf;
    local_c8 = (char ****)0x72616d5f79646f62;
    uStack_c0 = 0x6c736c672e6b;
    local_a8 = (undefined8 ***)0x1406beaa8;
    pcStack_a0 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform BodyMarkUniforms {\n    vec4 ViewPort; vec4 Params; mat4x4 ModelViewMatrix; mat4x4 ProjectionMatrix;\n};\n"
    ;
    local_98 = 0;
    uStack_90 = uStack_70;
    local_88 = &local_a8;
    ppppuStack_80 = &local_88;
    FUN_1402ccf50(&DAT_1407f5230,&local_c8);
    if (0xf < uStack_b0) {
      if ((0xfff < uStack_b0 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))))
      goto LAB_14045bfd2;
      thunk_FUN_14014aa00();
    }
    local_78 = 0;
    uStack_70 = CONCAT44(uStack_90._4_4_,0x1e0);
    local_b8 = 10;
    uStack_b0 = 0xf;
    local_c8 = (char ****)0x6c672e746962726f;
    uStack_c0 = 0x6c73;
    local_a8 = (undefined8 ***)0x1406be950;
    pcStack_a0 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform OrbitUniforms {\n    vec4 Color; vec4 PlanetPosMV; vec4 PlanetPosMVP; vec4 VertId; vec4 Viewport; mat4x4 ProjectionMatrix; mat3x3 NormalMatrix; vec4 Clip; dmat4x4 ModelViewMatrix; dmat4x4 ModelViewProjMatrix;\n};\n"
    ;
    local_98 = 0;
    uStack_90 = uStack_70;
    local_88 = &local_a8;
    ppppuStack_80 = &local_88;
    FUN_1402ccf50(&DAT_1407f56b0,&local_c8);
    if (0xf < uStack_b0) {
      if ((0xfff < uStack_b0 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))))
      goto LAB_14045bfd2;
      thunk_FUN_14014aa00();
    }
    local_78 = 0;
    uStack_70 = CONCAT44(uStack_90._4_4_,0x1e0);
    local_b8 = 10;
    uStack_b0 = 0xf;
    local_c8 = (char ****)0x6c672e746962726f;
    uStack_c0 = 0x6c73;
    local_a8 = (undefined8 ***)0x1406be950;
    pcStack_a0 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform OrbitUniforms {\n    vec4 Color; vec4 PlanetPosMV; vec4 PlanetPosMVP; vec4 VertId; vec4 Viewport; mat4x4 ProjectionMatrix; mat3x3 NormalMatrix; vec4 Clip; dmat4x4 ModelViewMatrix; dmat4x4 ModelViewProjMatrix;\n};\n"
    ;
    local_98 = 0;
    uStack_90 = uStack_70;
    local_88 = &local_a8;
    ppppuStack_80 = &local_88;
    FUN_1402ccf50(&DAT_1407f55a0,&local_c8);
    if (0xf < uStack_b0) {
      if ((0xfff < uStack_b0 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))))
      goto LAB_14045bfd2;
      thunk_FUN_14014aa00();
    }
    local_88 = (undefined8 ****)0x1406be950;
    ppppuStack_80 = (undefined8 ****)0x1406be960;
    local_78 = 0;
    uStack_70 = CONCAT44(uStack_90._4_4_,0x1e0);
    local_c8 = (char ****)0x0;
    uStack_c0 = 0;
    local_c8 = (char ****)FUN_14001ae20(0x20);
    local_b8 = 0x12;
    uStack_b0 = 0x1f;
    *local_c8 = (char ***)0x75635f746962726f;
    local_c8[1] = (char ***)0x6c672e70616d6562;
    *(undefined2 *)(local_c8 + 2) = 0x6c73;
    *(char *)((longlong)local_c8 + 0x12) = '\0';
    local_a8 = local_88;
    pcStack_a0 = (char *)ppppuStack_80;
    local_98 = local_78;
    uStack_90 = uStack_70;
    local_88 = &local_a8;
    ppppuStack_80 = &local_88;
    FUN_1402ccf50(&DAT_1407f58d0,&local_c8);
    if (0xf < uStack_b0) {
      if ((0xfff < uStack_b0 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))))
      goto LAB_14045bfd2;
      thunk_FUN_14014aa00();
    }
    local_88 = (undefined8 ****)0x1406be950;
    ppppuStack_80 = (undefined8 ****)0x1406be960;
    local_78 = 0;
    uStack_70 = CONCAT44(uStack_90._4_4_,0x1e0);
    local_c8 = (char ****)0x0;
    uStack_c0 = 0;
    local_c8 = (char ****)FUN_14001ae20(0x20);
    local_b8 = 0x12;
    uStack_b0 = 0x1f;
    *local_c8 = (char ***)0x75635f746962726f;
    local_c8[1] = (char ***)0x6c672e70616d6562;
    *(undefined2 *)(local_c8 + 2) = 0x6c73;
    *(char *)((longlong)local_c8 + 0x12) = '\0';
    local_a8 = local_88;
    pcStack_a0 = (char *)ppppuStack_80;
    local_98 = local_78;
    uStack_90 = uStack_70;
    local_88 = &local_a8;
    ppppuStack_80 = &local_88;
    FUN_1402ccf50(&DAT_1407f57c0,&local_c8,&local_88,&DAT_140673b78);
    if (0xf < uStack_b0) {
      FUN_14001b750(&local_c8,local_c8);
    }
    local_78 = 0;
    uStack_70 = CONCAT44(uStack_90._4_4_,0xd0);
    local_b8 = 0xf;
    uStack_b0 = 0xf;
    local_c8 = (char ****)0x696c5f746962726f;
    uStack_c0 = 0x6c736c672e656e;
    local_a8 = (undefined8 ***)0x1406be820;
    pcStack_a0 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform OrbitLineUniforms {\n    vec4 Color; vec4 PlanetPos; vec4 PlanetPosMVP; vec4 VertId; mat4x4 ModelViewMatrix; mat4x4 ModelViewProjMatrix; vec4 Clip;\n};\n"
    ;
    local_98 = 0;
    uStack_90 = uStack_70;
    local_88 = &local_a8;
    ppppuStack_80 = &local_88;
    FUN_1402ccf50(&DAT_1407f5490,&local_c8,&local_88,&DAT_140673b78);
    if (0xf < uStack_b0) {
      FUN_14001b750(&local_c8,local_c8);
    }
    local_78 = 0;
    uStack_70 = CONCAT44(uStack_90._4_4_,0xd0);
    local_b8 = 0xf;
    uStack_b0 = 0xf;
    local_c8 = (char ****)0x696c5f746962726f;
    uStack_c0 = 0x6c736c672e656e;
    local_a8 = (undefined8 ***)0x1406be820;
    pcStack_a0 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform OrbitLineUniforms {\n    vec4 Color; vec4 PlanetPos; vec4 PlanetPosMVP; vec4 VertId; mat4x4 ModelViewMatrix; mat4x4 ModelViewProjMatrix; vec4 Clip;\n};\n"
    ;
    local_98 = 0;
    uStack_90 = uStack_70;
    local_88 = &local_a8;
    ppppuStack_80 = &local_88;
    FUN_1402ccf50(&DAT_1407f5380,&local_c8);
    if (0xf < uStack_b0) {
      if ((0xfff < uStack_b0 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) {
LAB_14045bfd2:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < local_50) {
      ppppcVar16 = ppppcVar8;
      if ((0xfff < local_50 + 1) &&
         (ppppcVar16 = (char ****)ppppcVar8[-1],
         (char *)0x1f < (char *)((longlong)ppppcVar8 + (-8 - (longlong)ppppcVar16)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(ppppcVar16);
    }
  }
  return;
}



/* 14045c090  FUN_14045c090  size=221 */

/* [analysis] engine; 221 bytes, 50 instrs, 4 branches; text: "seSolarSysRenderList::Init(): Error
   creating arrays "; callers: 0, callees: 2 */

void FUN_14045c090(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar3 = 10000;
  *(undefined4 *)(param_1 + 0x50) = 10000;
  lVar1 = FUN_1400ca748(0x1d4c00,&PTR_14062d8a0);
  if (lVar1 == 0) {
    lVar1 = 0;
  }
  else {
    lVar2 = lVar1 + 0x1c;
    do {
      *(undefined8 *)(lVar2 + -4) = 0xffffffffffffffff;
      *(undefined8 *)(lVar2 + 4) = 0xffffffffffffffff;
      *(undefined8 *)(lVar2 + 0xc) = 0xffffffffffffffff;
      *(undefined8 *)(lVar2 + 0x14) = 0xffffffffffffffff;
      *(undefined8 *)(lVar2 + 0x1c) = 0xffffffffffffffff;
      *(undefined8 *)(lVar2 + 0x24) = 0xffffffffffffffff;
      *(undefined8 *)(lVar2 + 0x2c) = 0;
      *(undefined8 *)(lVar2 + 0x34) = 0;
      *(undefined8 *)(lVar2 + 0x3c) = 0;
      *(undefined8 *)(lVar2 + 0x44) = 0;
      *(undefined8 *)(lVar2 + 0x4c) = 0;
      *(undefined8 *)(lVar2 + 0x54) = 0;
      *(undefined8 *)(lVar2 + 0x5c) = 0;
      *(undefined8 *)(lVar2 + 100) = 0;
      *(undefined8 *)(lVar2 + 0x6c) = 0;
      *(undefined8 *)(lVar2 + 0x74) = 0;
      *(undefined8 *)(lVar2 + 0x7c) = 0;
      *(undefined8 *)(lVar2 + 0x84) = 0;
      lVar2 = lVar2 + 0xc0;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
  }
  *(longlong *)(param_1 + 0x58) = lVar1;
  if (lVar1 == 0) {
    FUN_14029dca0("seSolarSysRenderList::Init(): Error creating arrays\n");
    *(undefined4 *)(param_1 + 0x50) = 0;
  }
  return;
}



/* 14045c180  FUN_14045c180  size=980 */

/* [analysis] engine; 980 bytes, 220 instrs, 16 branches; text: "seBodyRenderList::Init(): Error
   creating Body[] array " "seBodyPartVBO::Create(): Can't allocate memory for %d particles ";
   callers: 2, callees: 3 */

void FUN_14045c180(int *param_1)

{
  int iVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  longlong lVar4;
  ulonglong uVar5;
  undefined8 uVar6;
  undefined8 *puVar7;
  longlong lVar8;
  int *piVar9;
  
  lVar8 = 0x8000;
  *param_1 = 0x8000;
  lVar4 = FUN_1400ca748(0x12c0000,&PTR_14062d8a0);
  if (lVar4 == 0) {
    lVar4 = 0;
  }
  else {
    puVar7 = (undefined8 *)(lVar4 + 0x100);
    do {
      puVar7[-0x1f] = 0xffffffffffffffff;
      puVar7[-0x1e] = 0xffffffffffffffff;
      puVar7[-0x1d] = 0xffffffffffffffff;
      puVar7[-0x1c] = 0xffffffffffffffff;
      puVar7[-0x1b] = 0xffffffffffffffff;
      puVar7[-0x1a] = 0xffffffffffffffff;
      puVar7[-0x16] = 0;
      puVar7[-0x15] = 0;
      puVar7[-0x14] = 0;
      puVar7[-0x13] = 0;
      puVar7[-0x12] = 0;
      puVar7[-0x11] = 0;
      puVar7[-0x10] = 0;
      puVar7[-0xf] = 0;
      puVar7[-0xe] = 0;
      puVar7[-0xd] = 0;
      puVar7[-0xc] = 0;
      puVar7[-0xb] = 0;
      puVar7[5] = 0x3ff0000000000000;
      *puVar7 = 0x3ff0000000000000;
      puVar7[-5] = 0x3ff0000000000000;
      puVar7[-10] = 0x3ff0000000000000;
      puVar7[4] = 0;
      puVar7[3] = 0;
      puVar7[2] = 0;
      puVar7[1] = 0;
      puVar7[-1] = 0;
      puVar7[-2] = 0;
      puVar7[-3] = 0;
      puVar7[-4] = 0;
      puVar7[-6] = 0;
      puVar7[-7] = 0;
      puVar7[-8] = 0;
      puVar7[-9] = 0;
      puVar7[0x15] = 0x3ff0000000000000;
      puVar7[0x10] = 0x3ff0000000000000;
      puVar7[0xb] = 0x3ff0000000000000;
      puVar7[6] = 0x3ff0000000000000;
      puVar7[0x14] = 0;
      puVar7[0x13] = 0;
      puVar7[0x12] = 0;
      puVar7[0x11] = 0;
      puVar7[0xf] = 0;
      puVar7[0xe] = 0;
      puVar7[0xd] = 0;
      puVar7[0xc] = 0;
      puVar7[10] = 0;
      puVar7[9] = 0;
      puVar7[8] = 0;
      puVar7[7] = 0;
      *(undefined8 *)((longlong)puVar7 + 0xf4) = 0;
      *(undefined4 *)((longlong)puVar7 + 0xfc) = 0;
      puVar7 = puVar7 + 0x4b;
      lVar8 = lVar8 + -1;
    } while (lVar8 != 0);
  }
  *(longlong *)(param_1 + 6) = lVar4;
  if (lVar4 == 0) {
    FUN_14029dca0("seBodyRenderList::Init(): Error creating Body[] array\n");
    *param_1 = 0;
  }
  iVar1 = *param_1;
  uVar5 = (ulonglong)iVar1;
  param_1[0xf] = iVar1;
  if (iVar1 != 0) {
    param_1[0x10] = iVar1;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar5;
    uVar6 = SUB168(ZEXT816(0x28) * auVar2,0);
    if (SUB168(ZEXT816(0x28) * auVar2,8) != 0) {
      uVar6 = 0xffffffffffffffff;
    }
    lVar4 = FUN_1400ca748(uVar6,&PTR_14062d8a0);
    if (lVar4 == 0) {
      lVar4 = 0;
    }
    else {
      puVar7 = (undefined8 *)(lVar4 + 8);
      do {
        puVar7[-1] = 0;
        *puVar7 = 0;
        *(undefined4 *)(puVar7 + 1) = 0;
        puVar7[2] = 0;
        puVar7[3] = 0;
        puVar7 = puVar7 + 5;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    piVar9 = param_1 + 0xf;
    *(longlong *)(param_1 + 0x14) = lVar4;
    if (lVar4 == 0) {
      FUN_14029dca0("seBodyPartVBO::Create(): Can\'t allocate memory for %d particles\n",*piVar9);
      *piVar9 = 0;
      param_1[0x10] = 0;
    }
    else {
      param_1[10] = *piVar9 * 0x28;
      (*DAT_140801218)(1,param_1 + 0xc);
      (*DAT_1408011f8)(param_1[0xc]);
      (*DAT_140802078)(1,param_1 + 0xd);
      (*DAT_140801fe0)(0x8892,param_1[0xd]);
      FUN_14030be70(&DAT_140678520,4,0x28);
      (*DAT_140802000)(0x8892,param_1[10],0,0x88e0);
    }
  }
  iVar1 = *param_1;
  uVar5 = (ulonglong)iVar1;
  param_1[0x1d] = iVar1;
  if (iVar1 != 0) {
    param_1[0x1e] = iVar1;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar5;
    uVar6 = SUB168(ZEXT816(0x28) * auVar3,0);
    if (SUB168(ZEXT816(0x28) * auVar3,8) != 0) {
      uVar6 = 0xffffffffffffffff;
    }
    lVar4 = FUN_1400ca748(uVar6,&PTR_14062d8a0);
    if (lVar4 == 0) {
      lVar4 = 0;
    }
    else {
      puVar7 = (undefined8 *)(lVar4 + 8);
      do {
        puVar7[-1] = 0;
        *puVar7 = 0;
        *(undefined4 *)(puVar7 + 1) = 0;
        puVar7[2] = 0;
        puVar7[3] = 0;
        puVar7 = puVar7 + 5;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    piVar9 = param_1 + 0x1d;
    *(longlong *)(param_1 + 0x22) = lVar4;
    if (lVar4 == 0) {
      FUN_14029dca0("seBodyPartVBO::Create(): Can\'t allocate memory for %d particles\n",*piVar9);
      *piVar9 = 0;
      param_1[0x1e] = 0;
    }
    else {
      param_1[0x18] = *piVar9 * 0x28;
      (*DAT_140801218)(1,param_1 + 0x1a);
      (*DAT_1408011f8)(param_1[0x1a]);
      (*DAT_140802078)(1,param_1 + 0x1b);
      (*DAT_140801fe0)(0x8892,param_1[0x1b]);
      FUN_14030be70(&DAT_140678520,4,0x28);
      (*DAT_140802000)(0x8892,param_1[0x18],0,0x88e0);
    }
  }
  return;
}



/* 14045c560  FUN_14045c560  size=52 */

/* [analysis] engine; 52 bytes, 16 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

void FUN_14045c560(longlong param_1)

{
  FUN_140335eb0(param_1 + 0x20);
  FUN_140335eb0(param_1 + 0x58);
  if (*(longlong *)(param_1 + 0x18) == 0) {
    return;
  }
  thunk_FUN_14014aa00();
  return;
}



/* 14045c5a0  FUN_14045c5a0  size=379 */

/* [analysis] engine; 379 bytes, 90 instrs, 21 branches; callers: 0, callees: 5 */

void FUN_14045c5a0(longlong param_1)

{
  double dVar1;
  longlong lVar2;
  bool bVar3;
  int iVar4;
  longlong lVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  double dVar11;
  
  iVar4 = FUN_1400a2d40();
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0x4c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  FUN_14045a230(param_1);
  if (((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) &&
     ((DAT_1419df47f == '\0' || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))))) {
    bVar3 = false;
  }
  else {
    bVar3 = true;
  }
  iVar4 = 0;
  if (0 < *(int *)(param_1 + 0x54)) {
    dVar8 = 9.999999552965169e-05;
    lVar5 = 0;
    dVar11 = 1.2;
    uVar9 = 0;
    uVar10 = 0;
    dVar7 = DAT_1419f0390;
    do {
      lVar2 = *(longlong *)(param_1 + 0x58);
      dVar1 = *(double *)(lVar5 + 0xa8 + lVar2);
      if (bVar3) {
        if ((dVar7 < dVar1) &&
           (dVar1 = *(double *)(lVar5 + 0xb0 + lVar2),
           dVar1 < (double)CONCAT44(uVar10,uVar9) || dVar7 < dVar1)) {
LAB_14045c6bc:
          FUN_14045a570(param_1,iVar4);
          iVar4 = iVar4 + -1;
          lVar5 = lVar5 + -0xc0;
          dVar7 = DAT_1419f0390;
        }
      }
      else if (((dVar8 < dVar1) &&
               (dVar6 = (double)*(float *)(lVar5 + 0xb8 + lVar2) * dVar11 * DAT_1419d5a68,
               dVar6 < dVar1)) &&
              ((dVar1 = *(double *)(lVar5 + 0xb0 + lVar2), dVar1 < (double)CONCAT44(uVar10,uVar9) ||
               ((dVar8 < dVar1 && (dVar6 < dVar1)))))) goto LAB_14045c6bc;
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 0xc0;
    } while (iVar4 < *(int *)(param_1 + 0x54));
  }
  FUN_1400a2d48(param_1);
  return;
}



/* 14045c730  FUN_14045c730  size=8045 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 8045 bytes, 1723 instrs, 315 branches; api: glEnable (OPENGL32.DLL),
   glDisable (OPENGL32.DLL), glDepthFunc (OPENGL32.DLL), glDepthMask (OPENGL32.DLL), glColorMask
   (OPENGL32.DLL), glClear (OPENGL32.DLL); text: "PassLabelsTime"
   "sePerfCounterStorage::StartCounter(): Attempt to start already running..." "RenderLabelsTime"
   "PassMarkersTime" "RenderMarkersTime" "PassBodiesTime"; callers: 3, callees: 41 */

void FUN_14045c730(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  float fVar2;
  double dVar3;
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  bool bVar7;
  char cVar8;
  char cVar9;
  double *pdVar10;
  undefined8 *puVar11;
  longlong lVar12;
  char *pcVar13;
  ushort uVar14;
  int iVar15;
  longlong lVar16;
  ulonglong uVar17;
  longlong lVar18;
  int iVar19;
  uint uVar20;
  int *piVar21;
  ulonglong uVar22;
  longlong lVar23;
  longlong lVar24;
  longlong lVar25;
  int iVar26;
  longlong lVar27;
  longlong lVar28;
  int iVar29;
  bool bVar30;
  double dVar31;
  double dVar32;
  undefined8 uVar33;
  double dVar34;
  undefined1 auVar35 [16];
  float fVar36;
  float fVar37;
  int local_17f4;
  int local_17f0;
  int local_17ec;
  int local_17e8;
  ulonglong local_17e0;
  undefined1 local_17d8 [16];
  double local_17c8;
  undefined1 local_17c0 [56];
  undefined1 local_1788 [128];
  undefined1 local_1708 [5824];
  undefined8 uStack_48;
  
  uStack_48 = 0x14045c74b;
  DAT_140c7a2d8 = (float)DAT_14087a260;
  DAT_140c7a2f0 = 1;
  DAT_140c7a2ec = 1;
  DAT_140c7a2f4 = 1;
  _DAT_140c7a2f8 = 0xffffffffffffffff;
  DAT_140c7a2e4 = DAT_14087a234;
  DAT_140c7a2e8 = DAT_14087a234;
  DAT_140c7a2d0 = DAT_140c7a2cc;
  _DAT_140c7a2dc = 0x3f800000;
  DAT_140c7a2e0 = 0x3f800000;
  DAT_140c7a3a0 = 1;
  if (1 < *(int *)(param_1 + 4)) {
    FUN_140459c50(param_1,0,*(int *)(param_1 + 4) + -1);
  }
  lVar18 = 0;
  iVar19 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    lVar23 = 0;
    lVar28 = DAT_14080b510;
    do {
      lVar27 = *(longlong *)(param_1 + 0x18);
      iVar26 = *(int *)(lVar23 + lVar27);
      *(undefined4 *)(lVar23 + 0x240 + lVar27) = 0xffffffff;
      if (iVar26 == 6) {
        piVar21 = *(int **)(lVar28 + 0x150);
        if (piVar21 == (int *)0x0) {
          piVar21 = (int *)(lVar28 + 0x158);
        }
        if (((*piVar21 == 0) && (DAT_140c9fb08 == '\0')) &&
           (cVar8 = FUN_140572270(&DAT_1419d5550,lVar27 + 0x50 + lVar23,
                                  SUB84((double)*(float *)(*(longlong *)(lVar23 + 0x40 + lVar27) +
                                                          0x1d6c) * 1.2,0)), cVar8 == '\0')) {
          *(undefined4 *)(lVar23 + 0x240 + lVar27) = 0xfffffffe;
        }
        if (((*(int *)(*(longlong *)(lVar23 + 0x40 + lVar27) + 0x20) < 3) &&
            ((DAT_1419fc908 & 1) == 0)) && ((DAT_1419fc908 & 2) == 0)) {
          iVar29 = DAT_1419fcd70;
          if (DAT_1419fcd70 < DAT_1419fcd6c) {
            iVar29 = DAT_1419fcd6c;
          }
          if (iVar29 < 1) {
            *(undefined4 *)(lVar23 + 0x240 + lVar27) = 0xfffffffe;
          }
        }
      }
      if (*(char *)(lVar28 + 0x1d54) != '\0') {
        if ((*(int *)(lVar28 + 0x1d58) != 3) && (iVar26 == 7)) {
          *(undefined4 *)(lVar23 + 0x240 + lVar27) = 0xfffffffe;
        }
        if (((((((*(char *)(lVar28 + 0x1d54) != '\0') &&
                (*(int *)(lVar23 + 8 + lVar27) == *(int *)(lVar28 + 0x1e28))) &&
               (*(int *)(lVar23 + 0xc + lVar27) == *(int *)(lVar28 + 0x1e2c))) &&
              ((*(longlong *)(lVar23 + 0x10 + lVar27) == *(longlong *)(lVar28 + 0x1e30) &&
               (*(int *)(lVar23 + 0x18 + lVar27) == *(int *)(lVar28 + 0x1e38))))) &&
             (*(int *)(lVar23 + 0x1c + lVar27) == *(int *)(lVar28 + 0x1e3c))) &&
            ((*(int *)(lVar23 + 0x20 + lVar27) == *(int *)(lVar28 + 0x1e40) &&
             (*(int *)(lVar23 + 0x24 + lVar27) == *(int *)(lVar28 + 0x1e44))))) &&
           ((*(longlong *)(lVar23 + 0x28 + lVar27) == *(longlong *)(lVar28 + 0x1e48) &&
            ((*(int *)(lVar23 + 0x30 + lVar27) == *(int *)(lVar28 + 0x1e50) &&
             (*(int *)(lVar23 + 0x34 + lVar27) == *(int *)(lVar28 + 0x1e54))))))) {
          *(undefined4 *)(lVar23 + 0x240 + lVar27) = 0xfffffffe;
        }
      }
      iVar19 = iVar19 + 1;
      lVar23 = lVar23 + 600;
    } while (iVar19 < *(int *)(param_1 + 4));
  }
  bVar30 = DAT_14080817c == 0;
  FUN_1405f3b80(local_1708,&DAT_1419d46d0,0x1658);
  puVar11 = &DAT_1419d46d0;
  FUN_14057bb80(&DAT_1419d46d0,0x3d223e7485e5a205);
  if (!bVar30) {
    DAT_1419d5ab0 = (double)DAT_14075f0d8;
    DAT_1419d5aa8 = 0x3f1a36e2eb1c432d;
    puVar11 = (undefined8 *)FUN_140574720(&DAT_1419d46d0,local_1788);
    DAT_1419d5080 = *puVar11;
    DAT_1419d5088 = puVar11[1];
    DAT_1419d5090 = puVar11[2];
    DAT_1419d5098 = puVar11[3];
    DAT_1419d50a0 = puVar11[4];
    DAT_1419d50a8 = puVar11[5];
    DAT_1419d50b0 = puVar11[6];
    DAT_1419d50b8 = puVar11[7];
    DAT_1419d50c0 = puVar11[8];
    DAT_1419d50c8 = puVar11[9];
    DAT_1419d50d0 = puVar11[10];
    DAT_1419d50d8 = puVar11[0xb];
    DAT_1419d50e0 = puVar11[0xc];
    DAT_1419d50e8 = puVar11[0xd];
    _DAT_1419d50f0 = *(undefined1 (*) [16])(puVar11 + 0xe);
    FUN_14056f370(&DAT_1419d46d0);
    puVar11 = &DAT_1419d46d0;
    FUN_14056f4b0();
  }
  if (((DAT_1419fc908 & 1) == 0) && ((DAT_1419fc908 & 2) == 0)) {
    if ((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) {
      uVar20 = *(uint *)(DAT_1407e9988 + 0xac);
      puVar11 = (undefined8 *)(ulonglong)uVar20;
      if (((uVar20 >> 0xd & 1) != 0) || ((uVar20 >> 0xe & 1) != 0)) goto LAB_14045cb08;
    }
    uVar22 = (ulonglong)puVar11 & 0xffffffffffffff00;
  }
  else {
LAB_14045cb08:
    uVar22 = 1;
  }
  cVar8 = (char)uVar22;
  if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
    bVar7 = false;
  }
  else {
    bVar7 = true;
  }
  if ((bVar30) && (*(char *)(DAT_14080b510 + 0x1d54) == '\0')) {
    if (cVar8 != '\0') {
      FUN_140455810(uVar22,param_2);
    }
    if (bVar7) {
      FUN_140583940();
    }
  }
  iVar19 = -1;
  dVar6 = -1.0;
  dVar5 = -1.0;
  local_17f4 = -1;
  local_17f0 = 0;
  *(undefined1 *)(param_1 + 0x94) = 0;
  *(undefined4 *)(param_1 + 0x90) = 0;
  if (0 < *(int *)(param_1 + 4)) {
    lVar27 = 0;
    lVar28 = 0;
    lVar23 = 0;
    do {
      *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x204 + lVar23) = 0x3f800000;
      lVar12 = *(longlong *)(param_1 + 0x18);
      if (*(int *)(lVar12 + 0x240 + lVar23) != -2) {
        pdVar10 = (double *)(lVar12 + 0x228 + lVar23);
        if (*pdVar10 <= DAT_1407611c8 && DAT_1407611c8 != *pdVar10) {
          *(double *)(lVar12 + 0x228 + lVar23) = DAT_1407611c8;
        }
        lVar12 = *(longlong *)(param_1 + 0x18);
        if (*(float *)(lVar12 + 0x214 + lVar23) < 1.0) {
          *(undefined4 *)(lVar12 + 0x240 + lVar23) = 0xffffffff;
          pbVar1 = (byte *)(*(longlong *)(param_1 + 0x18) + 0x250 + lVar23);
          *pbVar1 = *pbVar1 & 0xfe;
          lVar12 = *(longlong *)(param_1 + 0x18);
        }
        else {
          *(undefined1 *)(param_1 + 0x94) = 1;
          dVar3 = *(double *)(lVar12 + 0x228 + lVar23);
          if (dVar5 <= dVar3) {
LAB_14045cebb:
            iVar26 = *(int *)(param_1 + 0x90);
            dVar5 = *(double *)(lVar12 + 0x230 + lVar23);
            *(int *)(param_1 + 0x90) = iVar26 + 1;
            *(int *)(lVar12 + 0x240 + lVar23) = iVar26;
            pbVar1 = (byte *)(*(longlong *)(param_1 + 0x18) + 0x250 + lVar23);
            *pbVar1 = *pbVar1 & 0xfe;
            lVar12 = *(longlong *)(param_1 + 0x18);
            lVar28 = lVar27;
            lVar18 = lVar23;
          }
          else {
            if (*(int *)(lVar12 + lVar23) != 7) {
              dVar31 = *(double *)(lVar12 + 0x78 + lVar23) - *(double *)(lVar12 + 0x78 + lVar18);
              dVar32 = *(double *)(lVar12 + 0x70 + lVar23) - *(double *)(lVar12 + 0x70 + lVar18);
              dVar34 = *(double *)(lVar12 + 0x68 + lVar23) - *(double *)(lVar12 + 0x68 + lVar18);
              auVar35._0_8_ = dVar34 * dVar34;
              auVar35._8_8_ = 0;
              dVar32 = dVar32 * dVar32 + auVar35._0_8_ + dVar31 * dVar31;
              if (dVar32 < 0.0) {
                dVar32 = (double)FUN_14014eb10();
                iVar19 = local_17f4;
              }
              else {
                auVar4._8_8_ = 0;
                auVar4._0_8_ = dVar32;
                auVar35 = sqrtpd(auVar35,auVar4);
                dVar32 = auVar35._0_8_;
              }
              if (*(double *)(lVar12 + 0x1d8 + lVar23) + *(double *)(lVar12 + 0x1d8 + lVar18) <
                  dVar32) goto LAB_14045cebb;
            }
            if (dVar5 <= dVar3) goto LAB_14045cebb;
            fVar36 = (float)*(double *)(lVar12 + 0x230 + lVar23);
            fVar2 = (float)dVar6;
            if ((float)dVar3 <= (float)dVar6) {
              fVar2 = (float)dVar3;
            }
            dVar3 = (double)fVar2;
            if (fVar36 <= (float)dVar5) {
              fVar36 = (float)dVar5;
            }
            dVar5 = (double)fVar36;
            if (lVar28 <= lVar27) {
              lVar25 = lVar28;
              if (3 < (lVar27 - lVar28) + 1) {
                lVar24 = ((lVar27 - lVar28) - 3U >> 2) + 1;
                lVar25 = lVar24 * 4 + lVar28;
                lVar16 = lVar18;
                do {
                  if (*(int *)(lVar12 + 0x240 + lVar16) != -2) {
                    *(double *)(lVar12 + 0x228 + lVar16) = dVar3;
                    *(double *)(lVar16 + 0x230 + *(longlong *)(param_1 + 0x18)) = dVar5;
                    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x240 + lVar16) =
                         *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x240 + lVar18);
                    pbVar1 = (byte *)(lVar16 + 0x250 + *(longlong *)(param_1 + 0x18));
                    *pbVar1 = *pbVar1 | 1;
                  }
                  if (*(int *)(lVar16 + 0x498 + *(longlong *)(param_1 + 0x18)) != -2) {
                    *(double *)(lVar16 + 0x480 + *(longlong *)(param_1 + 0x18)) = dVar3;
                    *(double *)(lVar16 + 0x488 + *(longlong *)(param_1 + 0x18)) = dVar5;
                    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x498 + lVar16) =
                         *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x240 + lVar18);
                    pbVar1 = (byte *)(lVar16 + 0x4a8 + *(longlong *)(param_1 + 0x18));
                    *pbVar1 = *pbVar1 | 1;
                  }
                  if (*(int *)(lVar16 + 0x6f0 + *(longlong *)(param_1 + 0x18)) != -2) {
                    *(double *)(lVar16 + 0x6d8 + *(longlong *)(param_1 + 0x18)) = dVar3;
                    *(double *)(lVar16 + 0x6e0 + *(longlong *)(param_1 + 0x18)) = dVar5;
                    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x6f0 + lVar16) =
                         *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x240 + lVar18);
                    pbVar1 = (byte *)(lVar16 + 0x700 + *(longlong *)(param_1 + 0x18));
                    *pbVar1 = *pbVar1 | 1;
                  }
                  lVar12 = *(longlong *)(param_1 + 0x18);
                  if (*(int *)(lVar12 + 0x948 + lVar16) != -2) {
                    *(double *)(lVar12 + 0x930 + lVar16) = dVar3;
                    *(double *)(lVar16 + 0x938 + *(longlong *)(param_1 + 0x18)) = dVar5;
                    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x948 + lVar16) =
                         *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x240 + lVar18);
                    pbVar1 = (byte *)(lVar16 + 0x958 + *(longlong *)(param_1 + 0x18));
                    *pbVar1 = *pbVar1 | 1;
                    lVar12 = *(longlong *)(param_1 + 0x18);
                  }
                  lVar16 = lVar16 + 0x960;
                  lVar24 = lVar24 + -1;
                } while (lVar24 != 0);
              }
              if (lVar25 <= lVar27) {
                lVar16 = lVar25 * 600;
                lVar25 = (lVar27 - lVar25) + 1;
                do {
                  if (*(int *)(lVar12 + 0x240 + lVar16) != -2) {
                    *(double *)(lVar12 + 0x228 + lVar16) = dVar3;
                    *(double *)(lVar16 + 0x230 + *(longlong *)(param_1 + 0x18)) = dVar5;
                    *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x240 + lVar16) =
                         *(undefined4 *)(*(longlong *)(param_1 + 0x18) + 0x240 + lVar18);
                    pbVar1 = (byte *)(lVar16 + 0x250 + *(longlong *)(param_1 + 0x18));
                    *pbVar1 = *pbVar1 | 1;
                    lVar12 = *(longlong *)(param_1 + 0x18);
                  }
                  lVar16 = lVar16 + 600;
                  lVar25 = lVar25 + -1;
                } while (lVar25 != 0);
                dVar6 = dVar3;
                goto LAB_14045cf15;
              }
            }
          }
          dVar6 = dVar3;
        }
LAB_14045cf15:
        if (iVar19 == -1) {
          if (*(int *)(lVar12 + lVar23) == 6) {
            if ((*(uint *)(*(longlong *)(lVar12 + 0x40 + lVar23) + 0x1620) & 0x7800) == 0x5800) {
LAB_14045cf63:
              iVar19 = local_17f0;
              local_17f4 = local_17f0;
            }
          }
          else if ((*(int *)(lVar12 + lVar23) == 7) &&
                  ((lVar12 = *(longlong *)(lVar12 + 0x40 + lVar23),
                   (*(uint *)(lVar12 + 0xb8) >> 0x1b & 1) != 0 || (0.0 < *(float *)(lVar12 + 0xdf4))
                   ))) goto LAB_14045cf63;
        }
      }
      local_17f0 = local_17f0 + 1;
      lVar27 = lVar27 + 1;
      lVar23 = lVar23 + 600;
    } while (local_17f0 < *(int *)(param_1 + 4));
  }
  *(undefined4 *)(param_1 + 0x90) = 0xffffffff;
  pcVar13 = &DAT_1419f9a18;
  if (DAT_1419f9a10 != (char *)0x0) {
    pcVar13 = DAT_1419f9a10;
  }
  if (*pcVar13 != '\0') {
    glEnable(0xb44);
  }
  if (bVar30) {
    puVar11 = (undefined8 *)FUN_140571b20(&DAT_1419d46d0,local_1788,(float)DAT_1407611c8,0x528fb024)
    ;
    _DAT_1407f5340 = *puVar11;
    uRam00000001407f5348 = puVar11[1];
    _DAT_1407f5350 = puVar11[2];
    uRam00000001407f5358 = puVar11[3];
    _DAT_1407f5360 = *(undefined1 (*) [16])(puVar11 + 4);
    _DAT_1407f5370 = *(undefined1 (*) [16])(puVar11 + 6);
  }
  else {
    _DAT_1407f5340 = _DAT_1419d5280;
    uRam00000001407f5348 = uRam00000001419d5288;
    _DAT_1407f5350 = _DAT_1419d5290;
    uRam00000001407f5358 = uRam00000001419d5298;
    _DAT_1407f5360 = _DAT_1419d52a0;
    _DAT_1407f5370 = _DAT_1419d52b0;
  }
  *(undefined4 *)(param_1 + 0x40) = 0;
  DAT_1407fb3c4 = 0;
  iVar19 = DAT_1419fcd70;
  if (DAT_1419fcd70 < DAT_1419fcd6c) {
    iVar19 = DAT_1419fcd6c;
  }
  DAT_1407fb3d4 = 0;
  iVar26 = *(int *)(param_1 + 4);
  local_17f0 = 0;
  if ((0 < iVar19) &&
     (((DAT_1419df47f == '\0' || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) ||
      ((DAT_1419dd940 == param_2 && ((DAT_1419dd9e8 == 2 || (DAT_1419dd9e8 == -1)))))))) {
    if (DAT_140807ed4 != '\0') {
      if (DAT_14079a030 == '\0') {
        lVar18 = (longlong)DAT_14079a028 * 8;
        if (*(longlong *)(&DAT_141a0be88 + (longlong)DAT_14079a028 * 8) == 0) {
          _DAT_14079a070 = 0;
        }
        else {
          FUN_1401e2680();
          _DAT_14079a070 = *(undefined8 *)(&DAT_141a0be88 + lVar18);
        }
        _DAT_14079a078 = 0;
        *(undefined ***)(&DAT_141a0be88 + lVar18) = &PTR_s_PassLabelsTime_14079a020;
        FUN_1401e2790(&PTR_s_PassLabelsTime_14079a020);
      }
      else {
        FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                      ,PTR_s_PassLabelsTime_14079a020);
      }
      if (DAT_140807ed4 != '\0') {
        if (DAT_140799e50 == '\0') {
          lVar18 = (longlong)DAT_140799e48 * 8;
          if (*(longlong *)(&DAT_141a0be88 + (longlong)DAT_140799e48 * 8) == 0) {
            _DAT_140799e90 = 0;
          }
          else {
            FUN_1401e2680();
            _DAT_140799e90 = *(undefined8 *)(&DAT_141a0be88 + lVar18);
          }
          _DAT_140799e98 = 0;
          *(undefined ***)(&DAT_141a0be88 + lVar18) = &PTR_s_RenderLabelsTime_140799e40;
          FUN_1401e2790(&PTR_s_RenderLabelsTime_140799e40);
        }
        else {
          FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                        ,PTR_s_RenderLabelsTime_140799e40);
        }
      }
    }
    uVar17 = 0;
    _DAT_140eac978 = 0x10001;
    _DAT_140eac980 = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3580);
    _DAT_140eac97c = 0;
    _DAT_140eac982 = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3584);
    DAT_140eb266e = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3584);
    _DAT_140eb2668 = 0;
    DAT_140eb266c = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3580);
    FUN_14020a540(&DAT_14087a0c0,DAT_14080b510,0);
    iVar19 = (int)uVar17;
    uVar22 = uVar17 & 0xffffffff;
    DAT_140eb2780 = &DAT_140eb26d0;
    DAT_140eb26f0 = DAT_140eb26ec;
    DAT_140eb26d8 = DAT_140eb26d4;
    DAT_140eb2658._0_2_ = (undefined2)_DAT_140eb2668;
    DAT_140eb2658._2_2_ = (undefined2)((uint)_DAT_140eb2668 >> 0x10);
    DAT_140eb2658._4_2_ = DAT_140eb266c;
    DAT_140eb2658._6_2_ = DAT_140eb266e;
    DAT_140eb26d4 = iVar19;
    DAT_140eb26ec = iVar19;
    *DAT_140eb26e0 = iVar19;
    *(undefined4 *)(*(longlong *)(DAT_140eb2780 + 0x10) + 0xc) = DAT_140eac990;
    *(int *)(*(longlong *)(DAT_140eb2780 + 0x10) + 8) = iVar19;
    lVar18 = *(longlong *)(DAT_140eb2780 + 0x10);
    *(ulonglong *)(lVar18 + 0x20) = uVar17;
    *(ulonglong *)(lVar18 + 0x18) = uVar17;
    if (iVar19 < *(int *)(param_1 + 4)) {
      do {
        *(int *)((longlong)((iVar26 - (int)uVar22) + -1) * 600 + *(longlong *)(param_1 + 0x18) +
                0x244) = DAT_140eb26ec;
        FUN_140455d60(param_1);
        uVar20 = (int)uVar22 + 1;
        uVar22 = (ulonglong)uVar20;
      } while ((int)uVar20 < *(int *)(param_1 + 4));
    }
    FUN_140373ba0(&DAT_140eac970);
    DAT_140c7a2d8 = (float)DAT_14087a260;
    DAT_140c7a2f0 = 1;
    DAT_140c7a2ec = 1;
    DAT_140c7a2f4 = 1;
    _DAT_140c7a2f8 = 0xffffffffffffffff;
    _DAT_140c7a2dc = 0x3f800000;
    DAT_140c7a2e4 = DAT_14087a234;
    DAT_140c7a2e8 = DAT_14087a234;
    DAT_140c7a2d0 = DAT_140c7a2cc;
    DAT_140c7a2e0 = 0x3f800000;
    DAT_140c7a3a0 = 1;
    FUN_1401e3e70(&PTR_s_RenderLabelsTime_140799e40);
    FUN_1401e3e70(&PTR_s_PassLabelsTime_14079a020);
  }
  local_17e8 = 0;
  if (((DAT_1419fc9a8 & 1) != 0) || ((DAT_1419fc9a8 & 2) != 0)) {
    if (DAT_140807ed4 != '\0') {
      if (DAT_14079a090 == '\0') {
        lVar18 = (longlong)DAT_14079a088 * 8;
        if (*(longlong *)(&DAT_141a0be88 + (longlong)DAT_14079a088 * 8) == 0) {
          _DAT_14079a0d0 = 0;
        }
        else {
          FUN_1401e2680();
          _DAT_14079a0d0 = *(undefined8 *)(&DAT_141a0be88 + lVar18);
        }
        _DAT_14079a0d8 = 0;
        *(undefined ***)(&DAT_141a0be88 + lVar18) = &PTR_s_PassMarkersTime_14079a080;
        FUN_1401e2790(&PTR_s_PassMarkersTime_14079a080);
      }
      else {
        FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                      ,PTR_s_PassMarkersTime_14079a080);
      }
      if (DAT_140807ed4 != '\0') {
        if (DAT_140799eb0 == '\0') {
          lVar18 = (longlong)DAT_140799ea8 * 8;
          if (*(longlong *)(&DAT_141a0be88 + (longlong)DAT_140799ea8 * 8) == 0) {
            _DAT_140799ef0 = 0;
          }
          else {
            FUN_1401e2680();
            _DAT_140799ef0 = *(undefined8 *)(&DAT_141a0be88 + lVar18);
          }
          _DAT_140799ef8 = 0;
          *(undefined ***)(&DAT_141a0be88 + lVar18) = &PTR_s_RenderMarkersTime_140799ea0;
          FUN_1401e2790(&PTR_s_RenderMarkersTime_140799ea0);
        }
        else {
          FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                        ,PTR_s_RenderMarkersTime_140799ea0);
        }
      }
    }
    iVar19 = 0;
    *(undefined4 *)(param_1 + 0x78) = 0;
    if (0 < *(int *)(param_1 + 4)) {
      do {
        *(undefined4 *)
         ((longlong)((iVar26 - iVar19) + -1) * 600 + *(longlong *)(param_1 + 0x18) + 0x248) =
             *(undefined4 *)(param_1 + 0x78);
        FUN_140458e70(param_1);
        iVar19 = iVar19 + 1;
      } while (iVar19 < *(int *)(param_1 + 4));
    }
    if (0 < *(int *)(param_1 + 0x78)) {
      (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x6c));
      (*DAT_140802010)(0x8892,0,(longlong)*(int *)(param_1 + 0x78) * 0x28,
                       *(undefined8 *)(param_1 + 0x88));
    }
    FUN_1401e3e70(&PTR_s_RenderMarkersTime_140799ea0);
    FUN_1401e3e70(&PTR_s_PassMarkersTime_14079a080);
  }
  iVar29 = 0;
  *(undefined4 *)(param_1 + 0x40) = 0;
  fVar36 = DAT_14075f6d8;
  fVar2 = DAT_14075f6d4;
  iVar19 = 0;
  local_17ec = 0;
  if (((DAT_1419fbf48 & 1) != 0) || ((DAT_1419fbf48 & 2) != 0)) {
    if (0 < *(int *)(param_1 + 4)) {
      do {
        piVar21 = (int *)((longlong)((iVar26 - iVar19) + -1) * 600 + *(longlong *)(param_1 + 0x18));
        piVar21[0x93] = *(int *)(param_1 + 0x40);
        piVar21[0x81] = 0;
        if ((((*(int *)(param_1 + 0x40) < *(int *)(param_1 + 0x3c)) && (piVar21[0x90] != -2)) &&
            (iVar15 = *piVar21, iVar15 != 8)) &&
           ((lVar18 = *(longlong *)(piVar21 + 0x10), iVar15 != 6 || (2 < *(int *)(lVar18 + 0x20)))))
        {
          if (*(char *)(DAT_14080b510 + 0x1d54) != '\0') {
            fVar37 = fVar2;
            if (iVar15 == 6) {
              fVar37 = fVar36;
            }
            if (fVar37 <= (float)piVar21[0x85]) goto LAB_14045d757;
          }
          if (((iVar15 != 7) || (*(int *)(lVar18 + 0xa4) == 4)) ||
             ((cVar9 = FUN_140535ef0(lVar18), cVar9 == '\0' &&
              (((*(byte *)(lVar18 + 0xac) & 0x20) == 0 && (*(int *)(lVar18 + 0xa8) < 6)))))) {
            local_17d8 = *(undefined1 (*) [16])(piVar21 + 0x14);
            piVar21[0x81] = 0x3f800000;
            local_17c8 = *(double *)(piVar21 + 0x18);
            fVar37 = (1.0 - (float)piVar21[0x84]) * (float)piVar21[0x80];
            local_17e0 = CONCAT44(local_17e0._4_4_,fVar37);
            if (fVar37 != 0.0) {
              uVar20 = *(uint *)(lVar18 + 0x1620) >> 7 & 0xf;
              if (((*(uint *)(lVar18 + 0x1620) & 0x7800) != 0x5800) ||
                 ((uVar20 != 0xd && (uVar20 != 0xe)))) {
                FUN_140459860(param_1,piVar21,local_17d8);
              }
              if ((*(int *)(lVar18 + 0x18a4) == 2) &&
                 (((DAT_1419fb908 & 1) != 0 || ((DAT_1419fb908 & 2) != 0)))) {
                pdVar10 = (double *)
                          FUN_1404e53b0((int *)(lVar18 + 0x18a4),local_17c0,piVar21,&local_17e0);
                local_17c8 = local_17c8 + pdVar10[2];
                local_17d8._8_8_ = (double)local_17d8._8_8_ + pdVar10[1];
                local_17d8._0_8_ = (double)local_17d8._0_8_ + *pdVar10;
                FUN_140459860(param_1,piVar21,local_17d8,local_17e0 & 0xffffffff);
              }
            }
          }
        }
LAB_14045d757:
        iVar19 = iVar19 + 1;
      } while (iVar19 < *(int *)(param_1 + 4));
    }
    if (0 < *(int *)(param_1 + 0x40)) {
      (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 0x34));
      (*DAT_140802010)(0x8892,0,(longlong)*(int *)(param_1 + 0x40) * 0x28,
                       *(undefined8 *)(param_1 + 0x50));
    }
  }
  if (DAT_141a003a0 == (int *)0x0) {
    iVar19 = DAT_141a003a8;
  }
  else {
    iVar19 = *DAT_141a003a0;
  }
  uVar22 = (ulonglong)local_17f4;
  local_17e0 = uVar22;
  if (iVar19 != 1) {
    if (DAT_14080817c == 1) {
      if (DAT_14075f6c0 == 0) {
        uVar33 = 0x204;
        goto LAB_14045e134;
      }
      if (DAT_14075f6c0 != 1) goto LAB_14045e12f;
      glDepthFunc(0x204);
      (*DAT_140800978)();
    }
    else {
LAB_14045e12f:
      uVar33 = 0x201;
LAB_14045e134:
      glDepthFunc(uVar33);
    }
    if (DAT_1419b3a70 == (char *)0x0) {
      cVar9 = DAT_1419b3a78;
    }
    else {
      cVar9 = *DAT_1419b3a70;
    }
    if (cVar9 != '\0') {
      uVar17 = 0;
      _DAT_1407faee2 = 0;
      if (DAT_1407faee0 != 0) {
        do {
          *(short *)(DAT_1407faef0 + uVar17 * 2) = (short)uVar17;
          uVar14 = (short)uVar17 + 1;
          uVar17 = (ulonglong)uVar14;
        } while (uVar14 < DAT_1407faee0);
      }
    }
    iVar19 = 0;
    iVar15 = 0;
    if (0 < *(int *)(param_1 + 4)) {
      do {
        iVar19 = (iVar26 - iVar29) + -1;
        piVar21 = (int *)((longlong)iVar19 * 600 + *(longlong *)(param_1 + 0x18));
        if (((*piVar21 == 6) || (*piVar21 - 7U < 2)) && (piVar21[0x90] != -2)) {
          if (((uVar22 == 0xffffffffffffffff) || (iVar19 <= local_17f4)) ||
             (*(float *)(uVar22 * 600 + 0x218 + *(longlong *)(param_1 + 0x18)) < 1.0)) {
            DAT_140807c3b = 0;
          }
          else {
            DAT_140807c3b = 1;
          }
          fVar2 = (float)piVar21[0x85];
          if ((1.0 <= fVar2) || (iVar19 == local_17f4)) {
            if (0 < *(int *)(param_1 + 0x40)) {
              FUN_1404591a0(param_1,local_17ec,piVar21[0x93] - local_17ec);
              local_17ec = piVar21[0x93];
            }
            if (1.0 <= fVar2) {
              if ((((DAT_1419fc9a8 & 1) != 0) || ((DAT_1419fc9a8 & 2) != 0)) &&
                 (0 < *(int *)(param_1 + 0x78))) {
                FUN_140458b10(param_1,local_17e8,piVar21[0x92] - local_17e8);
                local_17e8 = piVar21[0x92];
              }
              iVar19 = DAT_1419fcd70;
              if (DAT_1419fcd70 < DAT_1419fcd6c) {
                iVar19 = DAT_1419fcd6c;
              }
              if ((0 < iVar19) && (0 < DAT_140eb26ec)) {
                FUN_140455c60(iVar19,local_17f0,piVar21[0x91] - local_17f0);
                local_17f0 = piVar21[0x91];
              }
            }
          }
          if (bVar30) {
            DAT_1419d5ab0 = *(double *)(piVar21 + 0x8c);
            DAT_1419d5aa8 = *(undefined8 *)(piVar21 + 0x8a);
            puVar11 = (undefined8 *)FUN_140574720(&DAT_1419d46d0,local_1788);
            DAT_1419d5080 = *puVar11;
            DAT_1419d5088 = puVar11[1];
            DAT_1419d5090 = puVar11[2];
            DAT_1419d5098 = puVar11[3];
            DAT_1419d50a0 = puVar11[4];
            DAT_1419d50a8 = puVar11[5];
            DAT_1419d50b0 = puVar11[6];
            DAT_1419d50b8 = puVar11[7];
            DAT_1419d50c0 = puVar11[8];
            DAT_1419d50c8 = puVar11[9];
            DAT_1419d50d0 = puVar11[10];
            DAT_1419d50d8 = puVar11[0xb];
            DAT_1419d50e0 = puVar11[0xc];
            DAT_1419d50e8 = puVar11[0xd];
            _DAT_1419d50f0 = *(undefined1 (*) [16])(puVar11 + 0xe);
            FUN_14056f370(&DAT_1419d46d0);
            FUN_14056f4b0(&DAT_1419d46d0);
          }
          iVar19 = *piVar21;
          if (iVar19 == 6) {
            uVar33 = *(undefined8 *)(piVar21 + 0x10);
            if (DAT_140807ed4 != '\0') {
              if (DAT_140799af0 == '\0') {
                lVar18 = (longlong)DAT_140799ae8 * 8;
                if (*(longlong *)(&DAT_141a0be88 + (longlong)DAT_140799ae8 * 8) == 0) {
                  _DAT_140799b30 = 0;
                }
                else {
                  FUN_1401e2680();
                  _DAT_140799b30 = *(undefined8 *)(&DAT_141a0be88 + lVar18);
                }
                _DAT_140799b38 = 0;
                *(undefined ***)(&DAT_141a0be88 + lVar18) = &PTR_s_PassBodiesTime_140799ae0;
                FUN_1401e2790(&PTR_s_PassBodiesTime_140799ae0);
              }
              else {
                FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                              ,PTR_s_PassBodiesTime_140799ae0);
              }
              if (DAT_140807ed4 != '\0') {
                if (DAT_1407996d0 == '\0') {
                  lVar18 = (longlong)DAT_1407996c8 * 8;
                  if (*(longlong *)(&DAT_141a0be88 + (longlong)DAT_1407996c8 * 8) == 0) {
                    _DAT_140799710 = 0;
                  }
                  else {
                    FUN_1401e2680();
                    _DAT_140799710 = *(undefined8 *)(&DAT_141a0be88 + lVar18);
                  }
                  _DAT_140799718 = 0;
                  *(undefined ***)(&DAT_141a0be88 + lVar18) = &PTR_s_RenderBodiesTime_1407996c0;
                  FUN_1401e2790(&PTR_s_RenderBodiesTime_1407996c0);
                }
                else {
                  FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                                ,PTR_s_RenderBodiesTime_1407996c0);
                }
              }
            }
            FUN_1404dd010(uVar33,piVar21,0);
            FUN_1401e3e70(&PTR_s_RenderBodiesTime_1407996c0);
            FUN_1401e3e70(&PTR_s_PassBodiesTime_140799ae0);
          }
          else if (iVar19 == 7) {
            FUN_140528000(*(undefined8 *)(piVar21 + 0x10),piVar21,0);
          }
          else if (iVar19 == 8) {
            FUN_14054b0e0(*(undefined8 *)(piVar21 + 0x10),piVar21);
          }
          if (((DAT_140807ed4 != '\0') && (DAT_1419d5380 != '\0')) && (bVar30)) {
            FUN_140572c60(&DAT_1419d5550,&DAT_1419d46d0,(float)(*(double *)(piVar21 + 0x8a) * 0.5),
                          (float)(*(double *)(piVar21 + 0x8c) + *(double *)(piVar21 + 0x8c)),1);
          }
        }
        iVar29 = iVar29 + 1;
      } while (iVar29 < *(int *)(param_1 + 4));
      iVar19 = local_17f0;
      iVar15 = local_17e8;
    }
    if (DAT_1419b3a70 == (char *)0x0) {
      cVar9 = DAT_1419b3a78;
    }
    else {
      cVar9 = *DAT_1419b3a70;
    }
    if (cVar9 != '\0') {
      FUN_1404b9f00(cVar9,3);
    }
    FUN_140529ec0();
    if (!bVar30) {
      glEnable(0xb71);
      glDepthMask(0);
    }
    if (0 < *(int *)(param_1 + 0x40)) {
      FUN_1404591a0(param_1,local_17ec,*(int *)(param_1 + 0x40) - local_17ec);
    }
    if ((((DAT_1419fc9a8 & 1) != 0) || ((DAT_1419fc9a8 & 2) != 0)) && (0 < *(int *)(param_1 + 0x78))
       ) {
      FUN_140458b10(param_1,iVar15,*(int *)(param_1 + 0x78) - iVar15);
    }
    if (!bVar30) {
      glDisable(0xb71);
      glDepthMask(1);
    }
    iVar26 = DAT_1419fcd70;
    if (DAT_1419fcd70 < DAT_1419fcd6c) {
      iVar26 = DAT_1419fcd6c;
    }
    if ((0 < iVar26) && (0 < DAT_140eb26ec)) {
      FUN_140455c60(iVar26,iVar19,DAT_140eb26ec - iVar19);
    }
    goto LAB_14045e014;
  }
  glDisable(0xbe2);
  glEnable(0xb71);
  if (DAT_14080817c == 1) {
    if (DAT_14075f6c0 == 0) {
      uVar33 = 0x204;
      goto LAB_14045d818;
    }
    if (DAT_14075f6c0 != 1) goto LAB_14045d813;
    glDepthFunc(0x204);
    (*DAT_140800978)();
  }
  else {
LAB_14045d813:
    uVar33 = 0x201;
LAB_14045d818:
    glDepthFunc(uVar33);
  }
  glDepthMask(1);
  glColorMask(0,0,0,0);
  glClear(0x100);
  uVar17 = 0;
  _DAT_1407faee2 = 0;
  if (DAT_1407faee0 != 0) {
    do {
      *(short *)(DAT_1407faef0 + uVar17 * 2) = (short)uVar17;
      uVar14 = (short)uVar17 + 1;
      uVar17 = (ulonglong)uVar14;
    } while (uVar14 < DAT_1407faee0);
  }
  if (0 < *(int *)(param_1 + 4)) {
    lVar18 = 0;
    lVar28 = 0;
    do {
      lVar27 = *(longlong *)(param_1 + 0x18);
      iVar19 = *(int *)(lVar28 + lVar27);
      lVar23 = lVar28 + lVar27;
      if (((iVar19 == 6) || (iVar19 - 7U < 2)) && (*(int *)(lVar23 + 0x240) != -2)) {
        if (((uVar22 == 0xffffffffffffffff) || (lVar18 <= (longlong)uVar22)) ||
           (*(float *)(uVar22 * 600 + 0x218 + lVar27) < 1.0)) {
          DAT_140807c3b = 0;
        }
        else {
          DAT_140807c3b = 1;
        }
        if (iVar19 == 6) {
          if (DAT_140807ed4 != '\0') {
            if (DAT_140799af0 == '\0') {
              lVar27 = (longlong)DAT_140799ae8 * 8;
              if (*(longlong *)(&DAT_141a0be88 + (longlong)DAT_140799ae8 * 8) == 0) {
                _DAT_140799b30 = 0;
              }
              else {
                FUN_1401e2680();
                _DAT_140799b30 = *(undefined8 *)(&DAT_141a0be88 + lVar27);
              }
              _DAT_140799b38 = 0;
              *(undefined ***)(&DAT_141a0be88 + lVar27) = &PTR_s_PassBodiesTime_140799ae0;
              FUN_1401e2790(&PTR_s_PassBodiesTime_140799ae0);
            }
            else {
              FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                            ,PTR_s_PassBodiesTime_140799ae0);
            }
            if (DAT_140807ed4 != '\0') {
              if (DAT_1407996d0 == '\0') {
                lVar27 = (longlong)DAT_1407996c8 * 8;
                if (*(longlong *)(&DAT_141a0be88 + (longlong)DAT_1407996c8 * 8) == 0) {
                  _DAT_140799710 = 0;
                }
                else {
                  FUN_1401e2680();
                  _DAT_140799710 = *(undefined8 *)(&DAT_141a0be88 + lVar27);
                }
                _DAT_140799718 = 0;
                *(undefined ***)(&DAT_141a0be88 + lVar27) = &PTR_s_RenderBodiesTime_1407996c0;
                FUN_1401e2790(&PTR_s_RenderBodiesTime_1407996c0);
              }
              else {
                FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                              ,PTR_s_RenderBodiesTime_1407996c0);
              }
            }
          }
          FUN_1404d2920(*(undefined8 *)(lVar23 + 0x40),lVar23);
          FUN_1401e3e70(&PTR_s_RenderBodiesTime_1407996c0);
          FUN_1401e3e70(&PTR_s_PassBodiesTime_140799ae0);
          uVar22 = local_17e0;
        }
        else if (iVar19 == 7) {
          FUN_140528000(*(undefined8 *)(lVar23 + 0x40),lVar23,0);
        }
      }
      iVar29 = iVar29 + 1;
      lVar18 = lVar18 + 1;
      lVar28 = lVar28 + 600;
    } while (iVar29 < *(int *)(param_1 + 4));
  }
  uVar33 = FUN_140527180();
  FUN_1404b9f00(uVar33,0);
  glDepthFunc(0x202);
  glDepthMask(0);
  glColorMask(1,1,1);
  uVar14 = 0;
  _DAT_1407faee2 = 0;
  if (DAT_1407faee0 != 0) {
    do {
      *(ushort *)(DAT_1407faef0 + (ulonglong)uVar14 * 2) = uVar14;
      uVar14 = uVar14 + 1;
    } while (uVar14 < DAT_1407faee0);
  }
  iVar19 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    lVar18 = 0;
    lVar28 = 0;
    do {
      lVar27 = *(longlong *)(param_1 + 0x18);
      iVar29 = *(int *)(lVar28 + lVar27);
      lVar23 = lVar28 + lVar27;
      if (((iVar29 == 6) || (iVar29 == 7)) && (*(int *)(lVar23 + 0x240) != -2)) {
        if (((uVar22 == 0xffffffffffffffff) || (lVar18 <= (longlong)uVar22)) ||
           (*(float *)(uVar22 * 600 + 0x218 + lVar27) < 1.0)) {
          DAT_140807c3b = 0;
        }
        else {
          DAT_140807c3b = 1;
        }
        if (iVar29 == 6) {
          if (DAT_140807ed4 != '\0') {
            if (DAT_140799af0 == '\0') {
              lVar27 = (longlong)DAT_140799ae8 * 8;
              if (*(longlong *)(&DAT_141a0be88 + (longlong)DAT_140799ae8 * 8) == 0) {
                _DAT_140799b30 = 0;
              }
              else {
                FUN_1401e2680();
                _DAT_140799b30 = *(undefined8 *)(&DAT_141a0be88 + lVar27);
              }
              _DAT_140799b38 = 0;
              *(undefined ***)(&DAT_141a0be88 + lVar27) = &PTR_s_PassBodiesTime_140799ae0;
              FUN_1401e2790(&PTR_s_PassBodiesTime_140799ae0);
            }
            else {
              FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                            ,PTR_s_PassBodiesTime_140799ae0);
            }
            if (DAT_140807ed4 != '\0') {
              if (DAT_1407996d0 == '\0') {
                lVar27 = (longlong)DAT_1407996c8 * 8;
                if (*(longlong *)(&DAT_141a0be88 + (longlong)DAT_1407996c8 * 8) == 0) {
                  _DAT_140799710 = 0;
                }
                else {
                  FUN_1401e2680();
                  _DAT_140799710 = *(undefined8 *)(&DAT_141a0be88 + lVar27);
                }
                _DAT_140799718 = 0;
                *(undefined ***)(&DAT_141a0be88 + lVar27) = &PTR_s_RenderBodiesTime_1407996c0;
                FUN_1401e2790(&PTR_s_RenderBodiesTime_1407996c0);
              }
              else {
                FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                              ,PTR_s_RenderBodiesTime_1407996c0);
              }
            }
          }
          FUN_1404d3510(*(undefined8 *)(lVar23 + 0x40),lVar23);
          FUN_1401e3e70(&PTR_s_RenderBodiesTime_1407996c0);
          FUN_1401e3e70(&PTR_s_PassBodiesTime_140799ae0);
        }
      }
      iVar19 = iVar19 + 1;
      lVar18 = lVar18 + 1;
      lVar28 = lVar28 + 600;
      uVar22 = local_17e0;
    } while (iVar19 < *(int *)(param_1 + 4));
  }
  uVar33 = FUN_140527700();
  FUN_1404b9f00(uVar33,1);
  glEnable(0xbe2);
  if (DAT_14080817c == 1) {
    if (DAT_14075f6c0 == 0) {
      uVar33 = 0x204;
      goto LAB_14045dca2;
    }
    if (DAT_14075f6c0 != 1) goto LAB_14045dc9d;
    glDepthFunc(0x204);
    (*DAT_140800978)();
  }
  else {
LAB_14045dc9d:
    uVar33 = 0x201;
LAB_14045dca2:
    glDepthFunc(uVar33);
  }
  uVar22 = local_17e0;
  uVar14 = 0;
  _DAT_1407faee2 = 0;
  if (DAT_1407faee0 != 0) {
    do {
      *(ushort *)(DAT_1407faef0 + (ulonglong)uVar14 * 2) = uVar14;
      uVar14 = uVar14 + 1;
    } while (uVar14 < DAT_1407faee0);
  }
  iVar19 = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      iVar15 = (iVar26 - iVar19) + -1;
      piVar21 = (int *)((longlong)iVar15 * 600 + *(longlong *)(param_1 + 0x18));
      iVar29 = *piVar21;
      if (((iVar29 == 6) || (iVar29 - 7U < 2)) && (piVar21[0x90] != -2)) {
        if (((uVar22 == 0xffffffffffffffff) || (iVar15 <= local_17f4)) ||
           (*(float *)(uVar22 * 600 + 0x218 + *(longlong *)(param_1 + 0x18)) < 1.0)) {
          DAT_140807c3b = 0;
        }
        else {
          DAT_140807c3b = 1;
        }
        if (iVar29 == 6) {
          if (DAT_140807ed4 != '\0') {
            if (DAT_140799af0 == '\0') {
              lVar18 = (longlong)DAT_140799ae8 * 8;
              if (*(longlong *)(&DAT_141a0be88 + (longlong)DAT_140799ae8 * 8) == 0) {
                _DAT_140799b30 = 0;
              }
              else {
                FUN_1401e2680();
                _DAT_140799b30 = *(undefined8 *)(&DAT_141a0be88 + lVar18);
              }
              _DAT_140799b38 = 0;
              *(undefined ***)(&DAT_141a0be88 + lVar18) = &PTR_s_PassBodiesTime_140799ae0;
              FUN_1401e2790(&PTR_s_PassBodiesTime_140799ae0);
            }
            else {
              FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                            ,PTR_s_PassBodiesTime_140799ae0);
            }
            if (DAT_140807ed4 != '\0') {
              if (DAT_1407996d0 == '\0') {
                lVar18 = (longlong)DAT_1407996c8 * 8;
                if (*(longlong *)(&DAT_141a0be88 + (longlong)DAT_1407996c8 * 8) == 0) {
                  _DAT_140799710 = 0;
                }
                else {
                  FUN_1401e2680();
                  _DAT_140799710 = *(undefined8 *)(&DAT_141a0be88 + lVar18);
                }
                _DAT_140799718 = 0;
                *(undefined ***)(&DAT_141a0be88 + lVar18) = &PTR_s_RenderBodiesTime_1407996c0;
                FUN_1401e2790(&PTR_s_RenderBodiesTime_1407996c0);
              }
              else {
                FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                              ,PTR_s_RenderBodiesTime_1407996c0);
              }
            }
          }
          FUN_1404d4100(*(undefined8 *)(piVar21 + 0x10),piVar21,0);
          FUN_1401e3e70(&PTR_s_RenderBodiesTime_1407996c0);
          FUN_1401e3e70(&PTR_s_PassBodiesTime_140799ae0);
        }
        else if (iVar29 == 8) {
          FUN_14054b0e0(*(undefined8 *)(piVar21 + 0x10),piVar21);
        }
        if (((DAT_140807ed4 != '\0') && (DAT_1419d5380 != '\0')) && (bVar30)) {
          FUN_140572c60(&DAT_1419d5550,&DAT_1419d46d0,(float)(*(double *)(piVar21 + 0x8a) * 0.5),
                        (float)(*(double *)(piVar21 + 0x8c) + *(double *)(piVar21 + 0x8c)),1);
        }
      }
      iVar19 = iVar19 + 1;
    } while (iVar19 < *(int *)(param_1 + 4));
  }
  piVar21 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar21 == (int *)0x0) {
    piVar21 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar19 = *piVar21;
  if (iVar19 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
    }
  }
  else if (((iVar19 == 1) || (iVar19 == 2)) || (iVar19 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  uVar33 = FUN_140527b50();
  piVar21 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar21 == (int *)0x0) {
    piVar21 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar19 = *piVar21;
  if (iVar19 == 0) {
    lVar18 = *(longlong *)(DAT_14080b510 + 0x7b40);
joined_r0x00014045df89:
    if (lVar18 != 0) {
      uVar33 = FUN_14030fb00(L"seFBO::Unbind");
    }
  }
  else if (((iVar19 == 1) || (iVar19 == 2)) || (iVar19 == 3)) {
    lVar18 = *(longlong *)(DAT_14080b510 + 0x7b48);
    goto joined_r0x00014045df89;
  }
  FUN_1404b9f00(uVar33,2);
  if (0 < *(int *)(param_1 + 0x40)) {
    FUN_1404591a0(param_1,0);
  }
  if ((((DAT_1419fc9a8 & 1) != 0) || ((DAT_1419fc9a8 & 2) != 0)) && (0 < *(int *)(param_1 + 0x78)))
  {
    FUN_140458b10(param_1,0);
  }
  glDisable(0xb71);
  iVar19 = DAT_1419fcd70;
  if (DAT_1419fcd70 < DAT_1419fcd6c) {
    iVar19 = DAT_1419fcd6c;
  }
  if ((0 < iVar19) && (0 < DAT_140eb26ec)) {
    FUN_140455c60(iVar19,0);
  }
LAB_14045e014:
  if (((DAT_140807ed4 != '\0') && (DAT_1419d5380 != '\0')) && (!bVar30)) {
    FUN_140572c60(&DAT_1419d5550,&DAT_1419d46d0,0x3c23d70a,0x528fb024,1);
  }
  pcVar13 = &DAT_1419f9a18;
  if (DAT_1419f9a10 != (char *)0x0) {
    pcVar13 = DAT_1419f9a10;
  }
  if (*pcVar13 != '\0') {
    glDisable(0xb44);
  }
  if (((!bVar30) && (*(char *)(DAT_14080b510 + 0x1d54) == '\0')) && ((cVar8 != '\0' || (bVar7)))) {
    glEnable(0xb71);
    uVar33 = glDepthMask(0);
    if (cVar8 != '\0') {
      FUN_140455810(uVar33,param_2);
    }
    if (bVar7) {
      FUN_140583940();
    }
    glDisable(0xb71);
  }
  FUN_1405f3b80(&DAT_1419d46d0,local_1708,0x1658);
  if (param_2 != 0) {
    *(int *)(param_1 + 8) = *(int *)(param_1 + 8) + *(int *)(param_2 + 0xa8);
  }
  FUN_14030fb00(L"BodyRenderList::Draw");
  return;
}



/* 14045e6b0  FUN_14045e6b0  size=114 */

/* [analysis] engine; 114 bytes, 30 instrs, 3 branches; callers: 2, callees: 5 */

void FUN_14045e6b0(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 param_4)

{
  int iVar1;
  longlong lVar2;
  undefined1 uVar3;
  
  lVar2 = param_1;
  iVar1 = FUN_1400a2d40();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0x4c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  uVar3 = 1;
  FUN_14045a230(param_1);
  if (1 < *(int *)(param_1 + 0x54)) {
    FUN_140459f80(param_1,0,*(int *)(param_1 + 0x54) + -1,param_4,lVar2,uVar3);
  }
  FUN_1400a2d48(param_1);
  return;
}



/* 14045e730  FUN_14045e730  size=714 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 714 bytes, 145 instrs, 18 branches; text: "seFBO::Unbind"; callers: 1,
   callees: 9 */

void FUN_14045e730(longlong param_1)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  
  iVar3 = DAT_1419fcd70;
  if (DAT_1419fcd70 < DAT_1419fcd6c) {
    iVar3 = DAT_1419fcd6c;
  }
  if (iVar3 < 1) {
    return;
  }
  FUN_1401e3df0(&PTR_s_PassLabelsTime_14079a020);
  FUN_1401e3df0(&PTR_s_RenderLabelsTime_140799e40);
  FUN_14020a540(&DAT_14087a0c0);
  _DAT_140eac978 = 0x10001;
  iVar3 = 0;
  _DAT_140eac97c = 0;
  _DAT_140eac980 = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3580);
  _DAT_140eac982 = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3584);
  DAT_140eb2780 = &DAT_140eb26d0;
  DAT_140eb26f0 = DAT_140eb26ec;
  DAT_140eb26d8 = DAT_140eb26d4;
  _DAT_140eb2668 = 0;
  DAT_140eb2658._4_2_ = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3580);
  DAT_140eb2658._6_2_ = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3584);
  DAT_140eb26ec = 0;
  DAT_140eb26d4 = 0;
  DAT_140eb2658._0_4_ = 0;
  DAT_140eb266c = DAT_140eb2658._4_2_;
  DAT_140eb266e = DAT_140eb2658._6_2_;
  *DAT_140eb26e0 = 0;
  *(undefined4 *)(*(longlong *)(DAT_140eb2780 + 0x10) + 0xc) = DAT_140eac990;
  *(undefined4 *)(*(longlong *)(DAT_140eb2780 + 0x10) + 8) = 0;
  lVar1 = *(longlong *)(DAT_140eb2780 + 0x10);
  *(undefined8 *)(lVar1 + 0x20) = 0;
  *(undefined8 *)(lVar1 + 0x18) = 0;
  if (0 < *(int *)(param_1 + 4)) {
    do {
      FUN_140457820(param_1,(longlong)iVar3 * 600 + *(longlong *)(param_1 + 0x18));
      iVar3 = iVar3 + 1;
    } while (iVar3 < *(int *)(param_1 + 4));
  }
  FUN_140373ba0(&DAT_140eac970);
  DAT_140c7a2d8 = (float)DAT_14087a260;
  DAT_140c7a2f0 = 1;
  DAT_140c7a2ec = 1;
  DAT_140c7a2f4 = 1;
  DAT_140c7a3a0 = 1;
  DAT_140c7a2d0 = DAT_140c7a2cc;
  DAT_140c7a2e4 = DAT_14087a234;
  DAT_140c7a2e8 = DAT_14087a234;
  _DAT_140c7a2f8 = 0xffffffffffffffff;
  _DAT_140c7a2dc = 0x3f800000;
  DAT_140c7a2e0 = 0x3f800000;
  piVar2 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar3 = *piVar2;
  if (iVar3 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
    }
  }
  else if (((iVar3 == 1) || (iVar3 == 2)) || (iVar3 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  FUN_140373cd0(&DAT_140eac970,0xffffffff,0xffffffff);
  piVar2 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar3 = *piVar2;
  if (iVar3 == 0) {
    lVar1 = *(longlong *)(DAT_14080b510 + 0x7b40);
  }
  else {
    if (((iVar3 != 1) && (iVar3 != 2)) && (iVar3 != 3)) goto LAB_14045e9d7;
    lVar1 = *(longlong *)(DAT_14080b510 + 0x7b48);
  }
  if (lVar1 != 0) {
    FUN_14030fb00(L"seFBO::Unbind");
  }
LAB_14045e9d7:
  FUN_1401e3e70(&PTR_s_RenderLabelsTime_140799e40);
  FUN_1401e3e70(&PTR_s_PassLabelsTime_14079a020);
  return;
}



/* 14045ea10  FUN_14045ea10  size=53 */

/* [analysis] engine; 53 bytes, 16 instrs, 1 branches; callers: 0, callees: 1 */

int FUN_14045ea10(float param_1)

{
  int iVar1;
  float fVar2;
  
  fVar2 = (float)FUN_1405ebd60(param_1 * 0.5);
  iVar1 = (int)fVar2 + 1;
  if (iVar1 < 0) {
    return 0;
  }
  if (DAT_14075f700 + -1 < iVar1) {
    iVar1 = DAT_14075f700 + -1;
  }
  return iVar1;
}



/* 14045ea50  FUN_14045ea50  size=357 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 357 bytes, 64 instrs, 2 branches; callers: 6, callees: 0 */

void FUN_14045ea50(float param_1)

{
  float *pfVar1;
  int *piVar2;
  float *pfVar3;
  float fVar4;
  
  pfVar1 = (float *)&DAT_1419f9eb8;
  if (DAT_1419f9eb0 != (float *)0x0) {
    pfVar1 = DAT_1419f9eb0;
  }
  pfVar3 = (float *)&DAT_1419f9eb8;
  if (DAT_1419f9eb0 != (float *)0x0) {
    pfVar3 = DAT_1419f9eb0;
  }
  DAT_14075f6e8 = param_1 * *pfVar1 * param_1 * *pfVar1;
  piVar2 = *(int **)(DAT_14080b510 + 0x280);
  DAT_14075f6e4 = param_1 * *pfVar3 * param_1 * *pfVar3;
  DAT_14075f6ec = *pfVar3 * *pfVar3 * param_1;
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(DAT_14080b510 + 0x288);
  }
  if (*piVar2 == 3) {
    DAT_14075f6e8 = DAT_14075f6e8 * 16.0;
    DAT_14075f6e4 = DAT_14075f6e4 * 16.0;
    DAT_14075f6ec = DAT_14075f6ec * 16.0;
  }
  DAT_14075f6f0 = param_1 * 20.0;
  DAT_14075f6dc = param_1 * 100.0;
  DAT_14075f6e0 = param_1 * 100.0;
  fVar4 = param_1;
  if (param_1 <= 1.0) {
    fVar4 = 1.0;
  }
  DAT_14075f6d8 = param_1 * 2.5;
  DAT_14075f6d4 = param_1 * 10.0;
  DAT_14075eb98 = fVar4 * 8.0;
  DAT_14075a688 = fVar4 * 4.0;
  _DAT_14075eba0 = DAT_14075eb98;
  DAT_14075eb9c = DAT_14075eb98;
  _DAT_14075a684 = DAT_14075a688;
  DAT_14075a680 = DAT_14075a688;
  DAT_14075eb90 = (double)fVar4 * 20.0;
  return;
}



/* 14045ebc0  FUN_14045ebc0  size=168 */

/* [analysis] engine; 168 bytes, 43 instrs, 6 branches; callers: 4, callees: 2 */

void FUN_14045ebc0(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 0x54)) {
    lVar5 = 0;
    do {
      iVar2 = 0;
      lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x58) + 8 + lVar5);
      if (0 < *(int *)(lVar1 + 0xa8)) {
        lVar4 = 0;
        do {
          if (*(int *)(*(longlong *)(lVar1 + 0xe0) + lVar4 + 0x20) == 3) {
            FUN_1404d6970();
          }
          else {
            FUN_1404d6e30();
          }
          iVar2 = iVar2 + 1;
          lVar4 = lVar4 + 0x37a0;
        } while (iVar2 < *(int *)(lVar1 + 0xa8));
      }
      iVar3 = iVar3 + 1;
      lVar5 = lVar5 + 0xc0;
    } while (iVar3 < *(int *)(param_1 + 0x54));
  }
  return;
}



/* 14045ec70  FUN_14045ec70  size=252 */

/* [analysis] engine; 252 bytes, 60 instrs, 8 branches; callers: 2, callees: 4 */

void FUN_14045ec70(void)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  iVar4 = 0;
  if (0 < DAT_1407f59f4) {
    lVar6 = 0;
    do {
      lVar3 = (longlong)*(int *)(lVar6 + DAT_1407f59f8) * 0x138 +
              *(longlong *)(DAT_1407f5a68 + 0x48);
      if ((*(byte *)(lVar3 + 0x3c) & 1) == 0) {
        FUN_1401a8aa0(lVar3);
      }
      if (((*(byte *)(lVar3 + 0x3c) & 2) != 0) && (iVar5 = 0, 0 < *(int *)(lVar3 + 0x84))) {
        do {
          lVar2 = FUN_1402e8cc0((longlong)iVar5 * 0x70 + *(longlong *)(lVar3 + 0x18) + 0x38);
          if ((lVar2 == 0) || (iVar1 = *(int *)(lVar2 + 4), *(int *)(lVar2 + 4) == 0)) {
            iVar1 = DAT_140e62d34;
          }
          (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,iVar1);
          DAT_1407ecabc = DAT_1407ecabc + 1;
          FUN_140331490((longlong)iVar5 * 0x58 + *(longlong *)(lVar3 + 0x88));
          iVar5 = iVar5 + 1;
        } while (iVar5 < *(int *)(lVar3 + 0x84));
      }
      iVar4 = iVar4 + 1;
      lVar6 = lVar6 + 4;
    } while (iVar4 < DAT_1407f59f4);
  }
  return;
}



/* 14045ed80  FUN_14045ed80  size=88 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 88 bytes, 22 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_14045ed80(void)

{
  int iVar1;
  longlong lVar2;
  
  iVar1 = 0;
  if (0 < DAT_1407f59e4) {
    lVar2 = 0;
    do {
      FUN_1401a8280((longlong)*(int *)(lVar2 + DAT_1407f59e8) * 0x50 + _DAT_1407f5a58);
      iVar1 = iVar1 + 1;
      lVar2 = lVar2 + 4;
    } while (iVar1 < DAT_1407f59e4);
  }
  return;
}



/* 14045ee30  FUN_14045ee30  size=48 */

/* [analysis] engine; 48 bytes, 16 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_14045ee30(longlong param_1)

{
  if (*(longlong *)(param_1 + 8) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x18) == 0) {
    return;
  }
  thunk_FUN_14014aa00();
  return;
}



/* 14045ee70  FUN_14045ee70  size=110 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 110 bytes, 20 instrs, 2 branches; callers: 0, callees: 1 */

undefined * FUN_14045ee70(void)

{
  _DAT_1407f59e0 = 0x400;
  DAT_1407f59e8 = FUN_1400ca748(0x1000,&PTR_14062d8a0);
  if (DAT_1407f59e8 == 0) {
    _DAT_1407f59e0 = 0;
  }
  DAT_1407f59f0 = 0x1000;
  DAT_1407f59f8 = FUN_1400ca748(0x4000,&PTR_14062d8a0);
  if (DAT_1407f59f8 == 0) {
    DAT_1407f59f0 = 0;
  }
  return &DAT_1407f59e0;
}



/* 14045eef0  FUN_14045eef0  size=1243 */

/* [analysis] engine; 1243 bytes, 255 instrs, 8 branches; callers: 1, callees: 1 */

void FUN_14045eef0(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  int iVar10;
  ushort uVar11;
  uint uVar12;
  longlong lVar13;
  uint uVar14;
  longlong lVar15;
  uint uVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined4 local_138;
  undefined4 uStack_134;
  undefined4 uStack_130;
  undefined2 uStack_d2;
  
  lVar15 = 1000;
  dVar3 = -DAT_1419d4c60;
  dVar4 = -DAT_1419d4c68;
  dVar5 = -DAT_1419d4c70;
  fVar19 = (float)dVar3 * 50.0 - (float)DAT_1419d4ba0;
  fVar18 = (float)dVar4 * 50.0 - (float)DAT_1419d4ba8;
  fVar20 = (float)dVar5 * 50.0 - (float)DAT_1419d4bb0;
  do {
    iVar10 = DAT_1407f5bac;
    lVar2 = *(longlong *)ThreadLocalStoragePointer;
    uVar16 = *(int *)(lVar2 + 0x24) * 0x19660d + 0x3c6ef35f;
    uVar11 = 0x204;
    if (uVar16 % 100 < 0x32) {
      uVar11 = 0x104;
    }
    if ((uVar11 & 0x100) == 0) {
      local_138 = 0x3f800000;
      uStack_134 = 0x3f000000;
      uStack_130 = 0x3dcccccd;
    }
    else {
      local_138 = 0;
      uStack_134 = 0x3f800000;
      uStack_130 = 0;
    }
    uVar16 = uVar16 * 0x19660d + 0x3c6ef35f;
    uVar14 = uVar16 * 0x19660d + 0x3c6ef35f;
    uVar12 = uVar14 * 0x19660d + 0x3c6ef35f;
    fVar17 = (float)uVar16 * 10.0 * 2.3283064e-10 + 10.0;
    uVar16 = uVar12 * 0x19660d + 0x3c6ef35f;
    uVar6 = CONCAT44(fVar18,fVar19);
    fVar23 = (0.5 - (float)uVar12 * 2.3283064e-10) * 50.0 + (float)dVar4 * 500.0;
    fVar22 = (0.5 - (float)uVar14 * 2.3283064e-10) * 50.0 + (float)dVar3 * 500.0;
    fVar24 = (0.5 - (float)uVar16 * 2.3283064e-10) * 50.0 + (float)dVar5 * 500.0;
    fVar21 = fVar22 * fVar22 + fVar23 * fVar23 + fVar24 * fVar24;
    if (0.0 < fVar21) {
      if (fVar21 < 0.0) {
        fVar21 = (float)FUN_1405eeca0(fVar21);
      }
      else {
        fVar21 = SQRT(fVar21);
      }
      fVar21 = 1.0 / fVar21;
      fVar22 = fVar22 * fVar21;
      fVar23 = fVar23 * fVar21;
      fVar24 = fVar24 * fVar21;
    }
    uVar16 = uVar16 * 0x19660d + 0x3c6ef35f;
    *(uint *)(lVar2 + 0x24) = uVar16;
    lVar2 = DAT_1407f5bb0;
    fVar21 = (float)uVar16 * 250.0 * 2.3283064e-10 + 375.0;
    uVar7 = CONCAT44(fVar19,fVar20);
    uVar8 = CONCAT44(fVar20,fVar18);
    uVar9 = CONCAT44(fVar21 * fVar23,fVar21 * fVar22);
    if (iVar10 < DAT_1407f5ba8) {
      lVar13 = (longlong)iVar10 * 0x58;
      puVar1 = (undefined8 *)(lVar13 + DAT_1407f5bb0);
      *puVar1 = uVar6;
      puVar1[1] = uVar7;
      puVar1 = (undefined8 *)(lVar13 + 0x10 + lVar2);
      *puVar1 = uVar8;
      puVar1[1] = uVar9;
      puVar1 = (undefined8 *)(lVar13 + 0x20 + lVar2);
      *puVar1 = CONCAT44(local_138,fVar21 * fVar24);
      puVar1[1] = CONCAT44(uStack_130,uStack_134);
      puVar1 = (undefined8 *)(lVar13 + 0x30 + lVar2);
      *puVar1 = 0x3f8000003f800000;
      puVar1[1] = CONCAT44(0x3f800000,fVar17);
      puVar1 = (undefined8 *)(lVar13 + 0x40 + lVar2);
      *puVar1 = 0x3f7333333f800000;
      puVar1[1] = 0x3eaf1aa03a83126f;
      *(ulonglong *)(lVar13 + 0x50 + lVar2) = CONCAT26(uStack_d2,CONCAT42(10000,uVar11));
      DAT_1407f5bac = DAT_1407f5bac + 1;
    }
    else {
      lVar13 = (longlong)(DAT_1407f5ba8 + -1) * 0x58;
      puVar1 = (undefined8 *)(lVar13 + DAT_1407f5bb0);
      *puVar1 = uVar6;
      puVar1[1] = uVar7;
      puVar1 = (undefined8 *)(lVar13 + 0x10 + lVar2);
      *puVar1 = uVar8;
      puVar1[1] = uVar9;
      puVar1 = (undefined8 *)(lVar13 + 0x20 + lVar2);
      *puVar1 = CONCAT44(local_138,fVar21 * fVar24);
      puVar1[1] = CONCAT44(uStack_130,uStack_134);
      puVar1 = (undefined8 *)(lVar13 + 0x30 + lVar2);
      *puVar1 = 0x3f8000003f800000;
      puVar1[1] = CONCAT44(0x3f800000,fVar17);
      puVar1 = (undefined8 *)(lVar13 + 0x40 + lVar2);
      *puVar1 = 0x3f7333333f800000;
      puVar1[1] = 0x3eaf1aa03a83126f;
      *(ulonglong *)(lVar13 + 0x50 + lVar2) = CONCAT26(uStack_d2,CONCAT42(10000,uVar11));
    }
    lVar15 = lVar15 + -1;
  } while (lVar15 != 0);
  return;
}



/* 14045f420  FUN_14045f420  size=307 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 307 bytes, 64 instrs, 1 branches; callers: 0, callees: 2 */

float * FUN_14045f420(undefined8 param_1,float *param_2)

{
  float fVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  float local_58;
  float local_54;
  float local_50;
  float local_48;
  float local_44;
  float local_40;
  
  fVar1 = DAT_141a0c150;
  if (DAT_1407f5a68 == 0) {
    *(undefined8 *)param_2 = _DAT_141a0c148;
    param_2[2] = fVar1;
    return param_2;
  }
  dVar2 = (double)FUN_140440790(&DAT_1419d4700);
  local_48 = (float)dVar2;
  dVar2 = (double)FUN_140440790(&DAT_1419d4710);
  local_44 = (float)dVar2;
  dVar2 = (double)FUN_140440790(&DAT_1419d4720);
  local_40 = (float)dVar2;
  dVar2 = (double)FUN_140440790(&DAT_1419d46d0);
  dVar3 = (double)FUN_140440790(&DAT_1419d46e0);
  dVar4 = (double)FUN_140440790(&DAT_1419d46f0);
  local_58 = (float)dVar2;
  local_54 = (float)dVar3;
  local_50 = (float)dVar4;
  FUN_1404451b0(&DAT_1407f5b08,&local_48,&local_58,0x41a00000);
  *param_2 = (float)dVar2 - local_58;
  param_2[1] = (float)dVar3 - local_54;
  param_2[2] = (float)dVar4 - local_50;
  return param_2;
}



/* 14045f560  FUN_14045f560  size=300 */

/* [analysis] engine; 300 bytes, 63 instrs, 5 branches; callers: 0, callees: 0 */

void FUN_14045f560(void)

{
  longlong lVar1;
  float *pfVar2;
  float *pfVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  
  iVar6 = 0;
  if (0 < *(int *)(DAT_1407f5a68 + 0x40)) {
    lVar4 = 0;
    lVar7 = DAT_1407f5a68;
    iVar5 = DAT_1407f59f4;
    do {
      lVar1 = *(longlong *)(lVar7 + 0x48);
      pfVar3 = (float *)&DAT_1419d57d8;
      pfVar2 = (float *)&DAT_1419d5790;
      do {
        if (*(float *)(lVar1 + 0x2c + lVar4) * pfVar2[1] +
            *(float *)(lVar1 + 0x28 + lVar4) * *pfVar2 +
            *(float *)(lVar1 + 0x30 + lVar4) * pfVar2[2] + *pfVar3 <=
            -*(float *)(lVar1 + 0x34 + lVar4)) goto LAB_14045f660;
        pfVar2 = pfVar2 + 3;
        pfVar3 = pfVar3 + 1;
      } while ((longlong)pfVar2 < 0x1419d57d8);
      if (iVar5 < DAT_1407f59f0) {
        *(int *)(DAT_1407f59f8 + (longlong)iVar5 * 4) = iVar6;
        iVar5 = DAT_1407f59f4 + 1;
        lVar7 = DAT_1407f5a68;
        DAT_1407f59f4 = iVar5;
      }
      DAT_1407f5a70 = DAT_1407f5a70 + 1;
      DAT_1407f5a74 = DAT_1407f5a74 + *(int *)(lVar1 + 0x10 + lVar4);
      DAT_1407f5a78 = DAT_1407f5a78 + *(int *)(lVar1 + 4 + lVar4);
LAB_14045f660:
      iVar6 = iVar6 + 1;
      lVar4 = lVar4 + 0x138;
    } while (iVar6 < *(int *)(lVar7 + 0x40));
  }
  return;
}



/* 14045f6c0  FUN_14045f6c0  size=6547 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 6547 bytes, 1583 instrs, 164 branches; api: FUN_14014aa00; text: "Parsing map
   " "Load(): worldspawn entity doesn't found on the map " "ParseMap(): Brush[%i] has %i polygons "
   "ParseMap(): Can't create Brush[%i].Poly[] array " "ParseMap(): Brush[%i] has %i vertexes "
   "ParseMap(): Can't create Brush[%i].Vertex[] array "; callers: 1, callees: 12 */

void FUN_14045f6c0(longlong param_1)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  ulonglong uVar5;
  bool bVar6;
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  uint uVar11;
  int *piVar12;
  ulonglong uVar13;
  longlong lVar14;
  undefined8 uVar15;
  longlong lVar16;
  longlong lVar17;
  longlong lVar18;
  undefined8 *puVar19;
  undefined8 ****ppppuVar20;
  ulonglong *puVar21;
  int iVar22;
  longlong lVar23;
  float *pfVar24;
  undefined4 *puVar25;
  char *pcVar26;
  ulonglong uVar27;
  int *piVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  ulonglong *puVar31;
  longlong lVar32;
  ulonglong uVar33;
  longlong lVar34;
  longlong lVar35;
  int iVar36;
  uint uVar37;
  ulonglong uVar38;
  int *piVar39;
  int iVar40;
  int iVar41;
  longlong lVar42;
  undefined8 *puVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  float fVar49;
  float fVar50;
  float fVar51;
  float fVar52;
  float fVar53;
  float fVar54;
  float fVar55;
  float fVar56;
  float fVar57;
  undefined1 auStackY_1e8 [32];
  int local_1b8;
  int local_1b4;
  int local_1b0;
  uint local_1ac;
  uint local_1a8;
  int local_1a4;
  longlong local_188;
  longlong local_180;
  longlong local_178;
  undefined8 *local_168;
  longlong local_158;
  float local_128;
  ulonglong local_118;
  ulonglong uStack_110;
  ulonglong local_108;
  ulonglong uStack_100;
  ulonglong *local_f8;
  undefined8 ****local_f0;
  undefined8 uStack_e8;
  ulonglong local_e0;
  ulonglong uStack_d8;
  ulonglong local_d0;
  
  local_d0 = DAT_140759980 ^ (ulonglong)auStackY_1e8;
  FUN_14029dec0("Parsing map\n");
  if (*(longlong *)(param_1 + 0x18) == 0) {
    FUN_14029dfe0("Load(): worldspawn entity doesn\'t found on the map\n");
  }
  else {
    local_168 = (undefined8 *)FUN_1400ca748(0x1c0000,&PTR_14062d8a0);
    if (local_168 == (undefined8 *)0x0) {
      local_168 = (undefined8 *)0x0;
    }
    else {
      lVar23 = 0x10000;
      puVar43 = local_168 + 1;
      do {
        puVar43[-1] = 0;
        *(undefined4 *)puVar43 = 0;
        puVar43 = (undefined8 *)((longlong)puVar43 + 0x1c);
        lVar23 = lVar23 + -1;
      } while (lVar23 != 0);
    }
    piVar12 = (int *)FUN_1400ca748(0x40000,&PTR_14062d8a0);
    local_1a4 = 0;
    lVar23 = *(longlong *)(param_1 + 0x18);
    if (0 < *(int *)(lVar23 + 0x40)) {
      local_188 = 0;
      do {
        puVar21 = (ulonglong *)0x0;
        lVar23 = *(longlong *)(lVar23 + 0x48);
        *(undefined4 *)(lVar23 + 0x38 + local_188) = 0xffffffff;
        iVar41 = *(int *)(lVar23 + 0x10 + local_188);
        uVar13 = (ulonglong)iVar41;
        if (iVar41 < 3) {
          FUN_14029dfe0("ParseMap(): Brush[%i] has %i polygons\n",local_1a4,iVar41);
        }
        else {
          auVar7._8_8_ = 0;
          auVar7._0_8_ = uVar13;
          uVar29 = SUB168(ZEXT816(0x70) * auVar7,0);
          if (SUB168(ZEXT816(0x70) * auVar7,8) != 0) {
            uVar29 = 0xffffffffffffffff;
          }
          lVar35 = uVar29 + 8;
          if (0xfffffffffffffff7 < uVar29) {
            lVar35 = -1;
          }
          local_f8 = (ulonglong *)FUN_1400ca748(lVar35,&PTR_14062d8a0);
          if (local_f8 == (ulonglong *)0x0) {
            puVar31 = puVar21;
          }
          else {
            *local_f8 = uVar13;
            puVar31 = local_f8 + 1;
            _eh_vector_constructor_iterator_
                      (puVar31,0x70,uVar13,(_func_void_void_ptr *)&LAB_1401a94b0,FUN_1401a9460);
          }
          *(ulonglong **)(lVar23 + 0x18 + local_188) = puVar31;
          if (puVar31 == (ulonglong *)0x0) {
            FUN_14029dca0("ParseMap(): Can\'t create Brush[%i].Poly[] array\n",local_1a4);
          }
          else {
            local_1ac = 0;
            iVar41 = *(int *)(lVar23 + 0x10 + local_188);
            if (0 < iVar41 + -2) {
              lVar35 = 0;
              lVar42 = 0;
              local_1b8 = 1;
              do {
                if (local_1b8 < iVar41 + -1) {
                  lVar17 = lVar42 + 0x78;
                  lVar16 = lVar35;
                  local_1b0 = local_1b8;
                  local_1b4 = local_1b8;
                  do {
                    local_1b4 = local_1b4 + 1;
                    if (local_1b4 < iVar41) {
                      lVar34 = lVar16 + 0xe0;
                      piVar39 = (int *)((longlong)local_168 + (longlong)puVar21 * 0x1c + 0x14);
                      lVar32 = lVar17 + 0x78;
                      iVar40 = local_1b4;
                      do {
                        lVar18 = *(longlong *)(local_188 + 0x20 + lVar23);
                        fVar49 = *(float *)(lVar18 + 0x24 + lVar32);
                        fVar52 = *(float *)(lVar18 + 0x28 + lVar17);
                        fVar55 = *(float *)(lVar18 + 0x28 + lVar32);
                        fVar44 = *(float *)(lVar18 + 0x24 + lVar17);
                        fVar57 = *(float *)(lVar18 + 0x2c + lVar17);
                        fVar47 = fVar52 * *(float *)(lVar18 + 0x2c + lVar32) - fVar57 * fVar55;
                        fVar50 = fVar57 * fVar49 - fVar44 * *(float *)(lVar18 + 0x2c + lVar32);
                        fVar56 = fVar44 * fVar55 - fVar52 * fVar49;
                        fVar57 = *(float *)(lVar18 + 0x28 + lVar42);
                        fVar45 = *(float *)(lVar18 + 0x24 + lVar42);
                        fVar46 = *(float *)(lVar18 + 0x2c + lVar42);
                        fVar53 = fVar57 * fVar50 + fVar45 * fVar47 + fVar46 * fVar56;
                        if (1e-06 <= ABS(fVar53)) {
                          fVar48 = *(float *)(lVar18 + 0x30 + lVar32);
                          fVar51 = *(float *)(lVar18 + 0x30 + lVar17);
                          fVar54 = *(float *)(lVar18 + 0x30 + lVar42);
                          fVar47 = ((fVar46 * fVar55 - fVar57 * *(float *)(lVar18 + 0x2c + lVar32))
                                    * fVar51 + fVar54 * fVar47 +
                                   (fVar57 * *(float *)(lVar18 + 0x2c + lVar17) - fVar46 * fVar52) *
                                   fVar48) / fVar53;
                          fVar46 = ((fVar45 * *(float *)(lVar18 + 0x2c + lVar32) - fVar46 * fVar49)
                                    * fVar51 + fVar54 * fVar50 +
                                   (fVar46 * fVar44 - fVar45 * *(float *)(lVar18 + 0x2c + lVar17)) *
                                   fVar48) / fVar53;
                          fVar53 = ((fVar57 * fVar49 - fVar45 * fVar55) * fVar51 + fVar54 * fVar56 +
                                   (fVar45 * fVar52 - fVar57 * fVar44) * fVar48) / fVar53;
                          iVar36 = 0;
                          if (0 < iVar41) {
                            lVar14 = 0;
                            pfVar24 = (float *)(lVar18 + 0x30);
                            do {
                              if (0.1 < (fVar46 * *(float *)(lVar18 + 0x28 + lVar14) +
                                         fVar47 * *(float *)(lVar18 + 0x24 + lVar14) +
                                        fVar53 * *(float *)(lVar18 + 0x2c + lVar14)) - *pfVar24)
                              goto LAB_14045fc13;
                              iVar36 = iVar36 + 1;
                              lVar14 = lVar14 + 0x78;
                              pfVar24 = pfVar24 + 0x1e;
                            } while (iVar36 < iVar41);
                          }
                          *(ulonglong *)(piVar39 + -5) = CONCAT44(fVar46,fVar47);
                          piVar39[-3] = (int)fVar53;
                          piVar39[-1] = local_1b8 + -1;
                          *piVar39 = local_1b0;
                          piVar39[1] = iVar40;
                          piVar28 = (int *)(lVar35 + *(longlong *)(local_188 + 0x18 + lVar23));
                          *piVar28 = *piVar28 + 1;
                          piVar28 = (int *)(lVar16 + 0x70 + *(longlong *)(local_188 + 0x18 + lVar23)
                                           );
                          *piVar28 = *piVar28 + 1;
                          piVar28 = (int *)(lVar34 + *(longlong *)(local_188 + 0x18 + lVar23));
                          *piVar28 = *piVar28 + 1;
                          local_1ac = local_1ac + 1;
                          puVar21 = (ulonglong *)((longlong)puVar21 + 1);
                          piVar39 = piVar39 + 7;
                        }
LAB_14045fc13:
                        iVar40 = iVar40 + 1;
                        lVar32 = lVar32 + 0x78;
                        lVar34 = lVar34 + 0x70;
                        iVar41 = *(int *)(local_188 + 0x10 + lVar23);
                      } while (iVar40 < iVar41);
                    }
                    local_1b0 = local_1b0 + 1;
                    lVar17 = lVar17 + 0x78;
                    lVar16 = lVar16 + 0x70;
                  } while (local_1b0 < iVar41 + -1);
                }
                lVar42 = lVar42 + 0x78;
                lVar35 = lVar35 + 0x70;
                bVar6 = local_1b8 < iVar41 + -2;
                local_1b8 = local_1b8 + 1;
              } while (bVar6);
              puVar21 = (ulonglong *)(ulonglong)local_1ac;
            }
            lVar42 = 0;
            *(undefined4 *)(lVar23 + 4 + local_188) = 0;
            iVar41 = 0;
            uVar13 = 0;
            lVar35 = (longlong)(int)puVar21;
            if (0 < (int)puVar21) {
              piVar39 = (int *)((longlong)local_168 + 0xc);
              do {
                uVar29 = 0;
                fVar49 = (float)piVar39[-1];
                fVar52 = (float)((ulonglong)*(undefined8 *)(piVar39 + -3) >> 0x20);
                local_128 = (float)*(undefined8 *)(piVar39 + -3);
                if (3 < uVar13) {
                  pfVar24 = (float *)(local_168 + 8);
                  do {
                    if (((ABS(pfVar24[-0x10] - local_128) / ABS(local_128 + pfVar24[-0x10] + 0.001)
                          <= 0.001) &&
                        (ABS(pfVar24[-0xf] - fVar52) / ABS(fVar52 + pfVar24[-0xf] + 0.001) <= 0.001)
                        ) && (ABS(pfVar24[-0xe] - fVar49) / ABS(fVar49 + pfVar24[-0xe] + 0.001) <=
                              0.001)) goto LAB_14045ffa2;
                    if (((ABS(pfVar24[-9] - local_128) / ABS(local_128 + pfVar24[-9] + 0.001) <=
                          0.001) &&
                        (ABS(pfVar24[-8] - fVar52) / ABS(fVar52 + pfVar24[-8] + 0.001) <= 0.001)) &&
                       (ABS(pfVar24[-7] - fVar49) / ABS(fVar49 + pfVar24[-7] + 0.001) <= 0.001)) {
                      uVar29 = uVar29 + 1;
                      goto LAB_14045ffa2;
                    }
                    if (((ABS(pfVar24[-2] - local_128) / ABS(local_128 + pfVar24[-2] + 0.001) <=
                          0.001) &&
                        (ABS(pfVar24[-1] - fVar52) / ABS(fVar52 + pfVar24[-1] + 0.001) <= 0.001)) &&
                       (ABS(*pfVar24 - fVar49) / ABS(fVar49 + *pfVar24 + 0.001) <= 0.001)) {
                      uVar29 = uVar29 + 2;
                      goto LAB_14045ffa2;
                    }
                    if (((ABS(pfVar24[5] - local_128) / ABS(local_128 + pfVar24[5] + 0.001) <= 0.001
                         ) && (ABS(pfVar24[6] - fVar52) / ABS(fVar52 + pfVar24[6] + 0.001) <= 0.001)
                        ) && (ABS(pfVar24[7] - fVar49) / ABS(fVar49 + pfVar24[7] + 0.001) <= 0.001))
                    {
                      uVar29 = uVar29 + 3;
                      goto LAB_14045ffa2;
                    }
                    uVar29 = uVar29 + 4;
                    pfVar24 = pfVar24 + 0x1c;
                  } while ((longlong)uVar29 < (longlong)(uVar13 - 3));
                }
                if ((longlong)uVar29 < (longlong)uVar13) {
                  pfVar24 = (float *)(uVar29 * 0x1c + 8 + (longlong)local_168);
                  do {
                    if (((ABS(pfVar24[-2] - local_128) / ABS(local_128 + pfVar24[-2] + 0.001) <=
                          0.001) &&
                        (ABS(pfVar24[-1] - fVar52) / ABS(fVar52 + pfVar24[-1] + 0.001) <= 0.001)) &&
                       (ABS(*pfVar24 - fVar49) / ABS(fVar49 + *pfVar24 + 0.001) <= 0.001)) break;
                    uVar29 = uVar29 + 1;
                    pfVar24 = pfVar24 + 7;
                  } while ((longlong)uVar29 < (longlong)uVar13);
                }
LAB_14045ffa2:
                if (uVar29 == uVar13) {
                  *piVar39 = iVar41;
                  piVar28 = (int *)(lVar23 + 4 + local_188);
                  *piVar28 = *piVar28 + 1;
                  iVar41 = iVar41 + 1;
                }
                else {
                  *piVar39 = *(int *)(uVar29 * 0x1c + 0xc + (longlong)local_168);
                }
                uVar13 = uVar13 + 1;
                piVar39 = piVar39 + 7;
              } while ((longlong)uVar13 < lVar35);
            }
            iVar41 = *(int *)(lVar23 + 4 + local_188);
            uVar13 = (ulonglong)iVar41;
            if (iVar41 < 4) {
              FUN_14029dfe0("ParseMap(): Brush[%i] has %i vertexes\n",local_1a4,iVar41);
            }
            else {
              auVar8._8_8_ = 0;
              auVar8._0_8_ = uVar13;
              uVar15 = SUB168(ZEXT816(0xc) * auVar8,0);
              if (SUB168(ZEXT816(0xc) * auVar8,8) != 0) {
                uVar15 = 0xffffffffffffffff;
              }
              lVar16 = FUN_1400ca748(uVar15,&PTR_14062d8a0);
              if (lVar16 == 0) {
                lVar16 = 0;
              }
              else {
                puVar25 = (undefined4 *)(lVar16 + 8);
                do {
                  *(undefined8 *)(puVar25 + -2) = 0;
                  *puVar25 = 0;
                  puVar25 = puVar25 + 3;
                  uVar13 = uVar13 - 1;
                } while (uVar13 != 0);
              }
              *(longlong *)(lVar23 + 8 + local_188) = lVar16;
              if (lVar16 == 0) {
                FUN_14029dca0("ParseMap(): Can\'t create Brush[%i].Vertex[] array\n",local_1a4);
                *(undefined4 *)(lVar23 + 4 + local_188) = 0;
              }
              else {
                iVar41 = 0;
                lVar16 = 0;
                if (0 < lVar35) {
                  puVar43 = local_168;
                  do {
                    iVar40 = *(int *)((longlong)puVar43 + 0xc);
                    iVar36 = 0;
                    lVar17 = 0;
                    if (lVar16 != 0) {
                      piVar39 = (int *)((longlong)local_168 + 0xc);
                      do {
                        if (*piVar39 == iVar40) break;
                        iVar36 = iVar36 + 1;
                        lVar17 = lVar17 + 1;
                        piVar39 = piVar39 + 7;
                      } while (lVar17 < lVar16);
                    }
                    if (iVar36 == iVar41) {
                      lVar17 = *(longlong *)(lVar23 + 8 + local_188);
                      *(undefined8 *)(lVar17 + (longlong)iVar40 * 0xc) = *puVar43;
                      *(undefined4 *)(lVar17 + 8 + (longlong)iVar40 * 0xc) =
                           *(undefined4 *)(puVar43 + 1);
                    }
                    iVar41 = iVar41 + 1;
                    lVar16 = lVar16 + 1;
                    puVar43 = (undefined8 *)((longlong)puVar43 + 0x1c);
                  } while (lVar16 < lVar35);
                }
                iVar40 = 0;
                iVar41 = *(int *)(lVar23 + 0x10 + local_188);
                if (0 < iVar41) {
                  lVar16 = 0;
                  do {
                    lVar17 = *(longlong *)(lVar23 + 0x18 + local_188);
                    if (0 < lVar35) {
                      piVar28 = (int *)((longlong)local_168 + 0xc);
                      piVar39 = piVar12;
                      lVar34 = lVar35;
                      do {
                        if (piVar28[1] == iVar40) {
                          *piVar39 = *piVar28;
                          piVar39 = piVar39 + 1;
                        }
                        if (piVar28[2] == iVar40) {
                          *piVar39 = *piVar28;
                          piVar39 = piVar39 + 1;
                        }
                        if (piVar28[3] == iVar40) {
                          *piVar39 = *piVar28;
                          piVar39 = piVar39 + 1;
                        }
                        piVar28 = piVar28 + 7;
                        lVar34 = lVar34 + -1;
                      } while (lVar34 != 0);
                    }
                    uVar11 = *(uint *)(lVar16 + lVar17);
                    if (0 < (int)uVar11) {
                      piVar39 = piVar12;
                      iVar41 = 1;
                      do {
                        iVar36 = *piVar39;
                        if ((iVar36 != -1) && (iVar41 < (int)uVar11)) {
                          piVar28 = piVar39;
                          iVar22 = iVar41;
                          do {
                            piVar28 = piVar28 + 1;
                            if (*piVar28 == iVar36) {
                              *piVar28 = -1;
                            }
                            iVar22 = iVar22 + 1;
                            uVar11 = *(uint *)(lVar16 + lVar17);
                          } while (iVar22 < (int)uVar11);
                        }
                        piVar39 = piVar39 + 1;
                        bVar6 = iVar41 < (int)uVar11;
                        iVar41 = iVar41 + 1;
                      } while (bVar6);
                    }
                    iVar41 = 0;
                    if (0 < (int)uVar11) {
                      uVar13 = (ulonglong)uVar11;
                      piVar39 = piVar12;
                      do {
                        iVar36 = iVar41 + 1;
                        if (*piVar39 == -1) {
                          iVar36 = iVar41;
                        }
                        iVar41 = iVar36;
                        piVar39 = piVar39 + 1;
                        uVar13 = uVar13 - 1;
                      } while (uVar13 != 0);
                    }
                    *(int *)(lVar16 + lVar17) = iVar41;
                    lVar34 = FUN_1400ca748();
                    *(longlong *)(lVar16 + 8 + lVar17) = lVar34;
                    if (lVar34 == 0) {
                      pcVar26 = "ParseMap(): Can\'t create Brush[%i].Poly[%i].VertIndex[] array\n";
LAB_1404602d3:
                      FUN_14029dca0(pcVar26,local_1a4,iVar40);
                    }
                    else {
                      lVar34 = 0;
                      if (0 < (int)uVar11) {
                        lVar32 = 0;
                        do {
                          if (piVar12[lVar34] != -1) {
                            *(int *)(lVar32 + *(longlong *)(lVar16 + 8 + lVar17)) = piVar12[lVar34];
                            lVar32 = lVar32 + 4;
                          }
                          lVar34 = lVar34 + 1;
                        } while (lVar34 < (int)uVar11);
                      }
                      lVar34 = *(longlong *)(lVar23 + 0x20 + local_188);
                      *(undefined8 *)(lVar16 + 0x10 + lVar17) =
                           *(undefined8 *)(lVar42 + 0x24 + lVar34);
                      *(undefined4 *)(lVar16 + 0x18 + lVar17) =
                           *(undefined4 *)(lVar42 + 0x2c + lVar34);
                      *(undefined4 *)(lVar16 + 0x30 + lVar17) =
                           *(undefined4 *)(lVar42 + 0x30 + *(longlong *)(lVar23 + 0x20 + local_188))
                      ;
                      auVar9._8_8_ = 0;
                      auVar9._0_8_ = (longlong)*(int *)(lVar16 + lVar17);
                      uVar15 = SUB168(ZEXT816(4) * auVar9,0);
                      if (SUB168(ZEXT816(4) * auVar9,8) != 0) {
                        uVar15 = 0xffffffffffffffff;
                      }
                      uVar15 = FUN_1400ca748(uVar15,&PTR_14062d8a0);
                      *(undefined8 *)(lVar16 + 0x20 + lVar17) = uVar15;
                      auVar10._8_8_ = 0;
                      auVar10._0_8_ = (longlong)*(int *)(lVar16 + lVar17);
                      uVar15 = SUB168(ZEXT816(4) * auVar10,0);
                      if (SUB168(ZEXT816(4) * auVar10,8) != 0) {
                        uVar15 = 0xffffffffffffffff;
                      }
                      lVar34 = FUN_1400ca748(uVar15,&PTR_14062d8a0);
                      *(longlong *)(lVar16 + 0x28 + lVar17) = lVar34;
                      if ((*(longlong *)(lVar16 + 0x20 + lVar17) == 0) || (lVar34 == 0)) {
                        pcVar26 = 
                        "ParseMap(): Can\'t create Brush[%i].Poly[%i].TexCooS[] or TexCooT[] array\n"
                        ;
                        goto LAB_1404602d3;
                      }
                    }
                    iVar40 = iVar40 + 1;
                    lVar16 = lVar16 + 0x70;
                    lVar42 = lVar42 + 0x78;
                    iVar41 = *(int *)(lVar23 + 0x10 + local_188);
                  } while (iVar40 < iVar41);
                }
                local_1a8 = 0;
                if (0 < iVar41) {
                  local_178 = 0;
                  do {
                    lVar35 = *(longlong *)(lVar23 + 0x18 + local_188);
                    iVar41 = *(int *)(local_178 + lVar35);
                    lVar42 = (longlong)iVar41;
                    if (2 < iVar41) {
                      fVar55 = 0.0;
                      fVar52 = 0.0;
                      fVar49 = 0.0;
                      lVar16 = 0;
                      if (lVar42 < 4) {
                        if (0 < iVar41) {
                          lVar17 = *(longlong *)(lVar23 + 8 + local_188);
                          lVar34 = *(longlong *)(local_178 + 8 + lVar35);
                          goto LAB_140460433;
                        }
                      }
                      else {
                        lVar17 = *(longlong *)(lVar23 + 8 + local_188);
                        lVar34 = *(longlong *)(local_178 + 8 + lVar35);
                        piVar39 = (int *)(lVar34 + 8);
                        lVar32 = (lVar42 - 4U >> 2) + 1;
                        lVar16 = lVar32 * 4;
                        do {
                          uVar15 = *(undefined8 *)(lVar17 + (longlong)piVar39[-2] * 0xc);
                          uVar1 = *(undefined8 *)(lVar17 + (longlong)piVar39[-1] * 0xc);
                          uVar2 = *(undefined8 *)(lVar17 + (longlong)*piVar39 * 0xc);
                          uVar3 = *(undefined8 *)(lVar17 + (longlong)piVar39[1] * 0xc);
                          fVar49 = fVar49 + (float)uVar15 + (float)uVar1 + (float)uVar2 +
                                   (float)uVar3;
                          fVar52 = fVar52 + (float)((ulonglong)uVar15 >> 0x20) +
                                   (float)((ulonglong)uVar1 >> 0x20) +
                                   (float)((ulonglong)uVar2 >> 0x20) +
                                   (float)((ulonglong)uVar3 >> 0x20);
                          fVar55 = fVar55 + *(float *)(lVar17 + 8 + (longlong)piVar39[-2] * 0xc) +
                                   *(float *)(lVar17 + 8 + (longlong)piVar39[-1] * 0xc) +
                                   *(float *)(lVar17 + 8 + (longlong)*piVar39 * 0xc) +
                                   *(float *)(lVar17 + 8 + (longlong)piVar39[1] * 0xc);
                          piVar39 = piVar39 + 4;
                          lVar32 = lVar32 + -1;
                        } while (lVar32 != 0);
                        if (lVar16 < lVar42) {
LAB_140460433:
                          piVar39 = (int *)(lVar34 + lVar16 * 4);
                          lVar42 = lVar42 - lVar16;
                          do {
                            uVar15 = *(undefined8 *)(lVar17 + (longlong)*piVar39 * 0xc);
                            fVar49 = fVar49 + (float)uVar15;
                            fVar52 = fVar52 + (float)((ulonglong)uVar15 >> 0x20);
                            fVar55 = fVar55 + *(float *)(lVar17 + 8 + (longlong)*piVar39 * 0xc);
                            piVar39 = piVar39 + 1;
                            lVar42 = lVar42 + -1;
                          } while (lVar42 != 0);
                        }
                      }
                      fVar44 = (float)iVar41;
                      fVar49 = fVar49 / fVar44;
                      fVar52 = fVar52 / fVar44;
                      fVar55 = fVar55 / fVar44;
                      if (0 < iVar41 + -2) {
                        local_180 = 0;
                        local_158 = 1;
                        local_1ac = 1;
                        do {
                          lVar42 = *(longlong *)(local_178 + 8 + lVar35);
                          iVar41 = *(int *)(local_180 + lVar42);
                          lVar16 = (longlong)iVar41;
                          if ((iVar41 < *(int *)(lVar23 + 4 + local_188)) && (-1 < iVar41)) {
                            lVar17 = *(longlong *)(lVar23 + 8 + local_188);
                            fVar45 = *(float *)(lVar17 + 8 + lVar16 * 0xc) - fVar55;
                            fVar46 = *(float *)(lVar17 + 4 + lVar16 * 0xc) - fVar52;
                            fVar57 = *(float *)(lVar17 + lVar16 * 0xc) - fVar49;
                            fVar44 = fVar57 * fVar57 + fVar46 * fVar46 + fVar45 * fVar45;
                            if (0.0 < fVar44) {
                              if (fVar44 < 0.0) {
                                fVar44 = (float)FUN_1405eeca0();
                              }
                              else {
                                fVar44 = SQRT(fVar44);
                              }
                              fVar44 = 1.0 / fVar44;
                              fVar57 = fVar57 * fVar44;
                              fVar45 = fVar45 * fVar44;
                              fVar46 = fVar46 * fVar44;
                            }
                            fVar44 = *(float *)(local_178 + 0x10 + lVar35);
                            fVar47 = *(float *)(local_178 + 0x14 + lVar35);
                            fVar56 = fVar47 * fVar57 - fVar44 * fVar46;
                            fVar50 = *(float *)(local_178 + 0x18 + lVar35);
                            fVar53 = fVar44 * fVar45 - fVar50 * fVar57;
                            fVar47 = fVar50 * fVar46 - fVar47 * fVar45;
                            fVar44 = -1.0;
                            lVar16 = -1;
                            iVar41 = *(int *)(local_178 + lVar35);
                            if ((int)local_1ac < iVar41) {
                              lVar34 = local_158;
                              uVar11 = local_1ac;
                              if (3 < (int)(iVar41 - local_1ac)) {
                                piVar39 = (int *)(lVar42 + 0xc + local_180);
                                uVar11 = ((iVar41 - local_1ac) - 4 >> 2) + 1;
                                uVar13 = (ulonglong)uVar11;
                                uVar11 = local_1ac + uVar11 * 4;
                                do {
                                  lVar32 = (longlong)piVar39[-2];
                                  fVar48 = *(float *)(lVar17 + 8 + lVar32 * 0xc) - fVar55;
                                  fVar54 = *(float *)(lVar17 + 4 + lVar32 * 0xc) - fVar52;
                                  fVar51 = *(float *)(lVar17 + lVar32 * 0xc) - fVar49;
                                  fVar50 = fVar51 * fVar51 + fVar54 * fVar54 + fVar48 * fVar48;
                                  if (0.0 < fVar50) {
                                    if (fVar50 < 0.0) {
                                      fVar50 = (float)FUN_1405eeca0();
                                    }
                                    else {
                                      fVar50 = SQRT(fVar50);
                                    }
                                    fVar50 = 1.0 / fVar50;
                                    fVar48 = fVar48 * fVar50;
                                    fVar51 = fVar51 * fVar50;
                                    fVar54 = fVar54 * fVar50;
                                  }
                                  if (fVar53 * fVar54 + fVar47 * fVar51 + fVar56 * fVar48 < 0.0) {
                                    fVar50 = fVar57 * fVar51 + fVar46 * fVar54 + fVar45 * fVar48;
                                    if (fVar44 <= fVar50) {
                                      lVar16 = lVar34;
                                      fVar44 = fVar50;
                                    }
                                  }
                                  lVar32 = (longlong)piVar39[-1];
                                  fVar48 = *(float *)(lVar17 + 8 + lVar32 * 0xc) - fVar55;
                                  fVar54 = *(float *)(lVar17 + 4 + lVar32 * 0xc) - fVar52;
                                  fVar51 = *(float *)(lVar17 + lVar32 * 0xc) - fVar49;
                                  fVar50 = fVar51 * fVar51 + fVar54 * fVar54 + fVar48 * fVar48;
                                  if (0.0 < fVar50) {
                                    if (fVar50 < 0.0) {
                                      fVar50 = (float)FUN_1405eeca0();
                                    }
                                    else {
                                      fVar50 = SQRT(fVar50);
                                    }
                                    fVar50 = 1.0 / fVar50;
                                    fVar48 = fVar48 * fVar50;
                                    fVar51 = fVar51 * fVar50;
                                    fVar54 = fVar54 * fVar50;
                                  }
                                  if (fVar53 * fVar54 + fVar47 * fVar51 + fVar56 * fVar48 < 0.0) {
                                    fVar50 = fVar57 * fVar51 + fVar46 * fVar54 + fVar45 * fVar48;
                                    if (fVar44 <= fVar50) {
                                      lVar16 = lVar34 + 1;
                                      fVar44 = fVar50;
                                    }
                                  }
                                  lVar32 = (longlong)*piVar39;
                                  fVar48 = *(float *)(lVar17 + 8 + lVar32 * 0xc) - fVar55;
                                  fVar54 = *(float *)(lVar17 + 4 + lVar32 * 0xc) - fVar52;
                                  fVar51 = *(float *)(lVar17 + lVar32 * 0xc) - fVar49;
                                  fVar50 = fVar51 * fVar51 + fVar54 * fVar54 + fVar48 * fVar48;
                                  if (0.0 < fVar50) {
                                    if (fVar50 < 0.0) {
                                      fVar50 = (float)FUN_1405eeca0();
                                    }
                                    else {
                                      fVar50 = SQRT(fVar50);
                                    }
                                    fVar50 = 1.0 / fVar50;
                                    fVar48 = fVar48 * fVar50;
                                    fVar51 = fVar51 * fVar50;
                                    fVar54 = fVar54 * fVar50;
                                  }
                                  if (fVar53 * fVar54 + fVar47 * fVar51 + fVar56 * fVar48 < 0.0) {
                                    fVar50 = fVar57 * fVar51 + fVar46 * fVar54 + fVar45 * fVar48;
                                    if (fVar44 <= fVar50) {
                                      lVar16 = lVar34 + 2;
                                      fVar44 = fVar50;
                                    }
                                  }
                                  lVar32 = (longlong)piVar39[1];
                                  fVar48 = *(float *)(lVar17 + 8 + lVar32 * 0xc) - fVar55;
                                  fVar54 = *(float *)(lVar17 + 4 + lVar32 * 0xc) - fVar52;
                                  fVar51 = *(float *)(lVar17 + lVar32 * 0xc) - fVar49;
                                  fVar50 = fVar51 * fVar51 + fVar54 * fVar54 + fVar48 * fVar48;
                                  if (0.0 < fVar50) {
                                    if (fVar50 < 0.0) {
                                      fVar50 = (float)FUN_1405eeca0();
                                    }
                                    else {
                                      fVar50 = SQRT(fVar50);
                                    }
                                    fVar50 = 1.0 / fVar50;
                                    fVar48 = fVar48 * fVar50;
                                    fVar51 = fVar51 * fVar50;
                                    fVar54 = fVar54 * fVar50;
                                  }
                                  if (fVar53 * fVar54 + fVar47 * fVar51 + fVar56 * fVar48 < 0.0) {
                                    fVar50 = fVar57 * fVar51 + fVar46 * fVar54 + fVar45 * fVar48;
                                    if (fVar44 <= fVar50) {
                                      lVar16 = lVar34 + 3;
                                      fVar44 = fVar50;
                                    }
                                  }
                                  lVar34 = lVar34 + 4;
                                  piVar39 = piVar39 + 4;
                                  uVar13 = uVar13 - 1;
                                } while (uVar13 != 0);
                                if (iVar41 <= (int)uVar11) goto LAB_140460af6;
                              }
                              lVar32 = (longlong)(int)(iVar41 - uVar11);
                              do {
                                lVar18 = (longlong)*(int *)(lVar42 + lVar34 * 4);
                                fVar48 = *(float *)(lVar17 + 8 + lVar18 * 0xc) - fVar55;
                                fVar54 = *(float *)(lVar17 + 4 + lVar18 * 0xc) - fVar52;
                                fVar51 = *(float *)(lVar17 + lVar18 * 0xc) - fVar49;
                                fVar50 = fVar51 * fVar51 + fVar54 * fVar54 + fVar48 * fVar48;
                                if (0.0 < fVar50) {
                                  if (fVar50 < 0.0) {
                                    fVar50 = (float)FUN_1405eeca0();
                                  }
                                  else {
                                    fVar50 = SQRT(fVar50);
                                  }
                                  fVar50 = 1.0 / fVar50;
                                  fVar48 = fVar48 * fVar50;
                                  fVar51 = fVar51 * fVar50;
                                  fVar54 = fVar54 * fVar50;
                                }
                                if (fVar53 * fVar54 + fVar47 * fVar51 + fVar56 * fVar48 < 0.0) {
                                  fVar50 = fVar57 * fVar51 + fVar46 * fVar54 + fVar45 * fVar48;
                                  if (fVar44 <= fVar50) {
                                    lVar16 = lVar34;
                                    fVar44 = fVar50;
                                  }
                                }
                                lVar34 = lVar34 + 1;
                                lVar32 = lVar32 + -1;
                              } while (lVar32 != 0);
                            }
LAB_140460af6:
                            lVar42 = *(longlong *)(local_178 + 8 + lVar35);
                            uVar4 = *(undefined4 *)(local_180 + 4 + lVar42);
                            *(undefined4 *)(local_180 + 4 + lVar42) =
                                 *(undefined4 *)(lVar42 + lVar16 * 4);
                            *(undefined4 *)(*(longlong *)(local_178 + 8 + lVar35) + lVar16 * 4) =
                                 uVar4;
                          }
                          else {
                            FUN_14029dca0("ParseMap(): SortVertexes: Brush[%i].Poly[%i].VertIndex[%i] = %i is our of range [0,%i]\n"
                                          ,local_1a4,local_1a8,local_1ac + -1);
                            *(undefined4 *)(local_180 + *(longlong *)(local_178 + 8 + lVar35)) = 0;
                          }
                          local_158 = local_158 + 1;
                          local_180 = local_180 + 4;
                          bVar6 = (int)local_1ac < *(int *)(local_178 + lVar35) + -2;
                          local_1ac = local_1ac + 1;
                        } while (bVar6);
                      }
                    }
                    local_1a8 = local_1a8 + 1;
                    local_178 = local_178 + 0x70;
                  } while ((int)local_1a8 < *(int *)(lVar23 + 0x10 + local_188));
                }
              }
            }
          }
        }
        local_1a4 = local_1a4 + 1;
        lVar23 = *(longlong *)(param_1 + 0x18);
        local_188 = local_188 + 0x138;
      } while (local_1a4 < *(int *)(lVar23 + 0x40));
    }
    thunk_FUN_14014aa00(local_168);
    thunk_FUN_14014aa00(piVar12);
    local_1ac = 0;
    lVar23 = *(longlong *)(param_1 + 0x18);
    if (0 < *(int *)(lVar23 + 0x40)) {
      lVar35 = 0;
      do {
        uVar13 = 0;
        lVar23 = *(longlong *)(lVar23 + 0x48);
        *(undefined8 *)(lVar23 + 0x2c + lVar35) = 0;
        *(undefined4 *)(lVar23 + 0x28 + lVar35) = 0;
        uVar11 = *(uint *)(lVar23 + 4 + lVar35);
        fVar49 = 0.0;
        fVar52 = 0.0;
        fVar55 = 0.0;
        if (0 < (int)uVar11) {
          uVar29 = uVar13;
          uVar38 = uVar13;
          do {
            lVar42 = *(longlong *)(lVar23 + 8 + lVar35);
            uVar15 = *(undefined8 *)(uVar29 + lVar42);
            fVar44 = *(float *)(uVar29 + 8 + lVar42);
            fVar49 = fVar49 + (float)uVar15;
            *(float *)(lVar23 + 0x28 + lVar35) = fVar49;
            fVar52 = fVar52 + (float)((ulonglong)uVar15 >> 0x20);
            *(float *)(lVar23 + 0x2c + lVar35) = fVar52;
            fVar55 = fVar55 + fVar44;
            *(float *)(lVar23 + 0x30 + lVar35) = fVar55;
            uVar37 = (int)uVar38 + 1;
            uVar38 = (ulonglong)uVar37;
            uVar29 = uVar29 + 0xc;
          } while ((int)uVar37 < (int)uVar11);
        }
        fVar44 = (float)(int)uVar11;
        *(float *)(lVar23 + 0x28 + lVar35) = fVar49 / fVar44;
        *(float *)(lVar23 + 0x2c + lVar35) = fVar52 / fVar44;
        *(float *)(lVar23 + 0x30 + lVar35) = fVar55 / fVar44;
        *(undefined4 *)(lVar23 + 0x34 + lVar35) = 0;
        if (0 < (int)uVar11) {
          fVar57 = 0.0;
          pfVar24 = *(float **)(lVar23 + 8 + lVar35);
          uVar29 = (ulonglong)uVar11;
          do {
            fVar46 = *pfVar24 - fVar49 / fVar44;
            fVar47 = pfVar24[1] - fVar52 / fVar44;
            fVar45 = pfVar24[2] - fVar55 / fVar44;
            fVar45 = fVar47 * fVar47 + fVar46 * fVar46 + fVar45 * fVar45;
            if (fVar45 < 0.0) {
              fVar45 = (float)FUN_1405eeca0();
            }
            else {
              fVar45 = SQRT(fVar45);
            }
            fVar45 = ABS(fVar45);
            if (fVar57 < fVar45) {
              *(float *)(lVar23 + 0x34 + lVar35) = fVar45;
              fVar57 = fVar45;
            }
            pfVar24 = pfVar24 + 3;
            uVar29 = uVar29 - 1;
          } while (uVar29 != 0);
        }
        local_1a8 = 0;
        if (0 < *(int *)(lVar23 + 0x10 + lVar35)) {
          local_178 = 0;
          uVar29 = uVar13;
          do {
            lVar17 = DAT_140d94d28;
            uVar11 = (uint)uVar13;
            lVar42 = *(longlong *)(lVar23 + 0x18 + lVar35);
            lVar16 = *(longlong *)(lVar23 + 0x20 + lVar35);
            uVar13 = *(ulonglong *)(lVar16 + 0x48 + local_178);
            if (uVar13 == 0) {
              *(undefined4 *)(lVar42 + 0x40 + uVar29) = 0xfffffffe;
            }
            else {
              puVar43 = (undefined8 *)(local_178 + 0x38 + lVar16);
              if (0x7fffffffffffffffU - DAT_140d94d28 < uVar13) {
                    /* WARNING: Subroutine does not return */
                FUN_14001ac60();
              }
              puVar19 = &DAT_140d94d18;
              if (0xf < DAT_140d94d30) {
                puVar19 = DAT_140d94d18;
              }
              if (0xf < (ulonglong)puVar43[3]) {
                puVar43 = (undefined8 *)*puVar43;
              }
              local_f0 = (undefined8 ****)0x0;
              uStack_e8 = 0;
              local_e0 = 0;
              uStack_d8 = 0;
              uVar38 = DAT_140d94d28 + uVar13;
              uVar33 = 0xf;
              ppppuVar20 = &local_f0;
              if (0xf < uVar38) {
                uVar33 = uVar38 | 0xf;
                if (uVar33 < 0x8000000000000000) {
                  if (uVar33 < 0x16) {
                    uVar33 = 0x16;
                  }
                }
                else {
                  uVar33 = 0x7fffffffffffffff;
                }
                ppppuVar20 = (undefined8 ****)FUN_14001ae20(uVar33 + 1);
                local_f0 = ppppuVar20;
              }
              local_e0 = uVar38;
              uStack_d8 = uVar33;
              FUN_1405f3b80(ppppuVar20,puVar19,lVar17);
              FUN_1405f3b80(lVar17 + (longlong)ppppuVar20,puVar43,uVar13);
              *(undefined1 *)((longlong)ppppuVar20 + uVar38) = 0;
              puVar21 = (ulonglong *)FUN_14001a5f0(&local_f0,&DAT_140680448);
              uVar13 = *puVar21;
              uVar38 = puVar21[1];
              uVar33 = puVar21[2];
              uVar30 = puVar21[3];
              puVar21[2] = 0;
              puVar21[3] = 0xf;
              *(undefined1 *)puVar21 = 0;
              puVar21 = (ulonglong *)(lVar42 + 0x48 + uVar29);
              local_118 = uVar13;
              uStack_110 = uVar38;
              local_108 = uVar33;
              uStack_100 = uVar30;
              if (puVar21 != &local_118) {
                if (0xf < puVar21[3]) {
                  uVar5 = *puVar21;
                  uVar27 = uVar5;
                  if ((0xfff < puVar21[3] + 1) &&
                     (uVar27 = *(ulonglong *)(uVar5 - 8), 0x1f < (uVar5 - uVar27) - 8))
                  goto LAB_140461041;
                  thunk_FUN_14014aa00(uVar27);
                }
                *puVar21 = uVar13;
                puVar21[1] = uVar38;
                puVar21[2] = uVar33;
                puVar21[3] = uVar30;
                uVar30 = 0xf;
                local_118 = local_118 & 0xffffffffffffff00;
              }
              if (0xf < uVar30) {
                if ((0xfff < uVar30 + 1) && (0x1f < (local_118 - *(longlong *)(local_118 - 8)) - 8))
                {
LAB_140461041:
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              if (0xf < uStack_d8) {
                if ((0xfff < uStack_d8 + 1) &&
                   (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              *(undefined4 *)(lVar42 + 0x68 + uVar29) = 1;
              uVar11 = local_1a8;
            }
            local_1a8 = uVar11 + 1;
            uVar13 = (ulonglong)local_1a8;
            uVar29 = uVar29 + 0x70;
            local_178 = local_178 + 0x78;
          } while ((int)local_1a8 < *(int *)(lVar23 + 0x10 + lVar35));
        }
        local_1ac = local_1ac + 1;
        lVar35 = lVar35 + 0x138;
        lVar23 = *(longlong *)(param_1 + 0x18);
      } while ((int)local_1ac < *(int *)(lVar23 + 0x40));
    }
  }
  return;
}



