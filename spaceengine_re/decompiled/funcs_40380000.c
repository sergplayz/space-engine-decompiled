/* SpaceEngine decompilation, addresses 0x140380000-0x14038ffff */

/* 140380340  FUN_140380340  size=1073 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1073 bytes, 180 instrs, 10 branches; text: "FPS %2.0f %c" "cur FPS %5.2f %c"
   "avg FPS %5.2f" "CPU %5.3f ms" "frm %5.3f ms" "Test %5.3f ms"; callers: 1, callees: 4 */

void FUN_140380340(void)

{
  undefined2 uVar1;
  float fVar2;
  char cVar3;
  char *pcVar4;
  int *piVar5;
  undefined2 *puVar6;
  float fVar7;
  undefined8 uVar8;
  
  piVar5 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar5 = DAT_140e64010;
  }
  if (*piVar5 == 1) {
    if (DAT_140807ed4 == '\0') {
      DAT_14080b528 = (float)DAT_140eac974 * 0.4;
      DAT_14080b52c = (float)(DAT_140eac970 + -0x82);
    }
    else {
      DAT_14080b528 = DAT_140eb0030 + 83.0;
      DAT_14080b52c = DAT_140eb0034 - 370.0;
    }
  }
  else {
    DAT_14080b528 = DAT_140eb0030 + 10.0;
    if (DAT_140807ed4 == '\0') {
      DAT_14080b52c = DAT_140eb0034 - 101.0;
    }
    else {
      DAT_14080b52c = DAT_140eb0034 - 130.0;
    }
  }
  DAT_140c7a2f0 = 1;
  _DAT_140c7a384 = _DAT_140eaf314 * DAT_140c7a394;
  _DAT_140c7a388 = fRam0000000140eaf318 * DAT_140c7a394;
  _DAT_140c7a38c = fRam0000000140eaf31c * DAT_140c7a394;
  _DAT_140c7a390 = _DAT_140eaf320 * DAT_140c7a394;
  DAT_140c7a2ec = 1;
  DAT_140c7a2e4 = DAT_14087a234;
  DAT_140c7a2f4 = 1;
  DAT_140c7a2d8 = (float)DAT_14087a260;
  _DAT_140c7a2f8 = 0xffffffffffffffff;
  _DAT_140c7a2dc = 0x3f800000;
  DAT_140c7a2e0 = 0x3f800000;
  DAT_140c7a3a0 = 1;
  DAT_140c7a2e8 = DAT_14087a234;
  DAT_140c7a2d0 = DAT_140c7a2cc;
  cVar3 = FUN_140594940();
  fVar2 = DAT_14087a234;
  puVar6 = &DAT_140682e1c;
  if (cVar3 != '\0') {
    puVar6 = &DAT_1406a3f30;
  }
  pcVar4 = &DAT_1419f9618;
  if (DAT_1419f9610 != (char *)0x0) {
    pcVar4 = DAT_1419f9610;
  }
  if ((*pcVar4 != '\0') && (DAT_140807ed4 == '\0')) {
    fVar7 = (float)FUN_1405eb2b0(DAT_14080b52c / DAT_14087a234 + 0.5);
    DAT_140c7a398 = fVar7 * fVar2;
    fVar7 = (float)FUN_1405eb2b0(((DAT_14080b528 + 13.0) -
                                 (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] * DAT_140c7a2e8) /
                                 fVar2 + 0.5);
    uVar1 = *puVar6;
    DAT_140c7a39c = fVar7 * fVar2;
    uVar8 = FUN_140142db0(DAT_140855120);
    FUN_140207000(&DAT_14087a0c0,L"FPS %2.0f %c",uVar8,uVar1);
  }
  fVar2 = DAT_14087a234;
  pcVar4 = &DAT_1419f9618;
  if (DAT_1419f9610 != (char *)0x0) {
    pcVar4 = DAT_1419f9610;
  }
  if ((*pcVar4 != '\0') && (DAT_140807ed4 != '\0')) {
    fVar7 = (float)FUN_1405eb2b0(DAT_14080b52c / DAT_14087a234 + 0.5);
    DAT_140c7a398 = fVar7 * fVar2;
    fVar7 = (float)FUN_1405eb2b0();
    DAT_140c7a39c = fVar7 * fVar2;
    FUN_140207000(&DAT_14087a0c0,L"cur FPS %5.2f %c",DAT_140855118,*puVar6);
    FUN_140207000(&DAT_14087a0c0,L"avg FPS %5.2f",DAT_140855120);
    FUN_140207000(&DAT_14087a0c0,L"CPU %5.3f ms",DAT_140855108);
    FUN_140207000(&DAT_14087a0c0,L"frm %5.3f ms",DAT_1408550f0 * 1000.0);
    FUN_140207000(&DAT_14087a0c0,L"Test %5.3f ms",DAT_140855148);
  }
  DAT_140c7a2f0 = 1;
  DAT_140c7a2ec = 0;
  DAT_140c7a2f4 = 1;
  _DAT_140c7a2f8 = 0xffffffffffffffff;
  _DAT_140c7a2dc = 0x3f800000;
  DAT_140c7a2d8 = (float)DAT_14087a260;
  DAT_140c7a2e4 = DAT_14087a234;
  DAT_140c7a2e8 = DAT_14087a234;
  DAT_140c7a2d0 = DAT_140c7a2cc;
  DAT_140c7a2e0 = 0x3f800000;
  DAT_140c7a3a0 = 1;
  return;
}



/* 140380780  FUN_140380780  size=875 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 875 bytes, 156 instrs, 14 branches; api: FUN_14014aa00; callers: 1, callees: 6
    */

void FUN_140380780(void)

{
  int *piVar1;
  undefined8 ******ppppppuVar2;
  float *pfVar3;
  float fVar4;
  undefined1 auStackY_78 [32];
  float local_48;
  undefined8 ******local_40 [3];
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_78;
  if (DAT_1419f8bd8 == '\0') {
    piVar1 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar1 = DAT_140e64010;
    }
    if (*piVar1 != 1) {
      if (DAT_140807edf != '\0') {
        switch(DAT_1419f89f8) {
        case 0:
        case 1:
        case 2:
        case 3:
          goto switchD_1403807f7_caseD_0;
        case 4:
        case 5:
        case 6:
        case 7:
          if (DAT_1419f8c98 * 0.5 <= DAT_1419f8c90) {
            return;
          }
        }
      }
      if (DAT_140807ed6 == '\0') {
        _DAT_1407efe68 = -(uint)(DAT_140807ed4 != '\0') & 3;
      }
      else {
        _DAT_1407efe68 = 4;
      }
      FUN_1403ca610(&DAT_1407efe40,local_40,&DAT_1419f89f0);
      if ((DAT_140eaf138 != 0) || (pfVar3 = (float *)&DAT_140eaf128, 0.5 <= _DAT_140eaf0f0)) {
        pfVar3 = (float *)&DAT_140eaf2f4;
      }
      ppppppuVar2 = local_40;
      if (7 < local_28) {
        ppppppuVar2 = local_40[0];
      }
      FUN_140209770(&DAT_14087a0c0,ppppppuVar2);
      fVar4 = 10.0;
      if (_DAT_140d6d804 <= DAT_140eb0030 + 10.0 + local_48) {
        fVar4 = DAT_140eb002c + 10.0;
      }
      DAT_140c7a2f0 = 1;
      DAT_140c7a2ec = 1;
      DAT_140c7a2f4 = 1;
      _DAT_140c7a2f8 = 0xffffffffffffffff;
      DAT_140c7a2d8 = (float)DAT_14087a260;
      _DAT_140c7a2dc = 0x3f800000;
      DAT_140c7a2e0 = 0x3f800000;
      DAT_140c7a2e4 = DAT_14087a234;
      DAT_140c7a2e8 = DAT_14087a234;
      DAT_140c7a3a0 = 1;
      DAT_140c7a2d0 = DAT_140c7a2cc;
      FUN_140208db0(&DAT_14087a0c0,fVar4);
      _DAT_140c7a384 = *pfVar3 * DAT_140c7a394;
      _DAT_140c7a388 = pfVar3[1] * DAT_140c7a394;
      _DAT_140c7a38c = pfVar3[2] * DAT_140c7a394;
      _DAT_140c7a390 = pfVar3[3] * DAT_140c7a394;
      _DAT_140c7a2d4 = fVar4;
      FUN_140207370(&DAT_14087a0c0,DAT_140c7a398,DAT_140c7a39c,0x7e967699);
      DAT_140c7a39c = DAT_140c7a39c + (float)(int)(&DAT_14087a26c)[DAT_140c7a3a0] + DAT_140c7a2d8;
      DAT_140c7a2f0 = 1;
      DAT_140c7a2ec = 0;
      DAT_140c7a2f4 = 1;
      _DAT_140c7a2f8 = 0xffffffffffffffff;
      DAT_140c7a2d8 = (float)DAT_14087a260;
      _DAT_140c7a2dc = 0x3f800000;
      DAT_140c7a2e0 = 0x3f800000;
      DAT_140c7a2e4 = DAT_14087a234;
      DAT_140c7a2e8 = DAT_14087a234;
      DAT_140c7a3a0 = 1;
      DAT_140c7a2d0 = DAT_140c7a2cc;
      if (7 < local_28) {
        if ((0xfff < local_28 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_40[0] + (-8 - (longlong)local_40[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
switchD_1403807f7_caseD_0:
  return;
}



/* 140380b20  FUN_140380b20  size=473 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 473 bytes, 107 instrs, 11 branches; api: FUN_14014aa00; callers: 1, callees: 6
    */

void FUN_140380b20(void)

{
  int *piVar1;
  longlong lVar2;
  undefined1 auStackY_a8 [32];
  undefined1 local_70 [32];
  longlong local_50 [9];
  
  local_50[8] = DAT_140759980 ^ (ulonglong)auStackY_a8;
  if (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x7a00) != 0) {
    local_50[4] = 0;
    local_50[5] = 0;
    local_50[6] = 0;
    local_50[7] = 0;
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (((short *)(*(longlong *)ThreadLocalStoragePointer + 0x7a00))[lVar2] != 0);
    FUN_14001f2d0(local_50 + 4);
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    FUN_14001f2d0(local_50,&DAT_1406887c0,7);
    FUN_140023d30(local_70);
    FUN_1404351e0(&DAT_1407f4010,local_70);
    if (7 < (ulonglong)local_50[3]) {
      if (0xfff < local_50[3] * 2 + 2U) {
        if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < (ulonglong)local_50[7]) {
      if (0xfff < local_50[7] * 2 + 2U) {
        if (0x1f < (local_50[4] - *(longlong *)(local_50[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    *(undefined2 *)(*(longlong *)ThreadLocalStoragePointer + 0x7a00) = 0;
  }
  piVar1 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar1 = DAT_140e64010;
  }
  if (((*piVar1 == 5) && (DAT_140807bac != '\0')) && (DAT_1407fb9f4 == 0)) {
    FUN_14042d8e0(piVar1,DAT_1407f3ddc);
  }
  return;
}



/* 140380d10  FUN_140380d10  size=110 */

/* [analysis] engine; 110 bytes, 24 instrs, 2 branches; callers: 0, callees: 3 */

void FUN_140380d10(void)

{
  undefined8 uVar1;
  int *piVar2;
  undefined1 local_28 [40];
  
  if (0 < DAT_140eb66cc) {
    DAT_140eb66cc = DAT_140eb66cc + -1;
    FUN_140381c20(&DAT_140eb3360,&DAT_1419f89f0);
  }
  piVar2 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar2 = DAT_140e64010;
  }
  if (*piVar2 == 1) {
    uVar1 = FUN_140435430(local_28,&DAT_1419f8c10,0x2f);
    FUN_1404351e0(&DAT_1407f4010,uVar1);
  }
  return;
}



/* 140380d90  FUN_140380d90  size=55 */

/* [analysis] engine; 55 bytes, 12 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_140380d90(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(DAT_140e6eeb0 + 0x40))(&DAT_140e6eeb0);
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000140380dc3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_140e6eeb0 + 0x28))(&DAT_140e6eeb0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140380dbb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_140e6eeb0 + 0x30))();
  return;
}



/* 140380dd0  FUN_140380dd0  size=136 */

/* [analysis] engine; 136 bytes, 30 instrs, 5 branches; callers: 0, callees: 2 */

void FUN_140380dd0(void)

{
  char cVar1;
  
  if (DAT_1419d5b58 != 0) {
    if (((DAT_14106d318 & 8) != 0) && (DAT_1419d5b58 == DAT_14106d6b8)) {
                    /* WARNING: Could not recover jumptable at 0x000140380e04. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(DAT_14106d0d0 + 0xb0))(&DAT_14106d0d0);
      return;
    }
    cVar1 = FUN_140412f80(&DAT_14106d0c0);
    if (cVar1 != '\0') {
      FUN_140410dd0(&DAT_14106d0c0,0,0,0);
      (**(code **)(DAT_14106d0d0 + 0xa8))(&DAT_14106d0d0);
      DAT_140850628 = &DAT_14106d0c0;
    }
  }
  return;
}



/* 140380e80  FUN_140380e80  size=86 */

/* [analysis] engine; 86 bytes, 19 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_140380e80(void)

{
  if (DAT_1419f1eb4 == -3) {
    if (DAT_1419f8f78 != '\0') {
      return;
    }
    DAT_1419f1ec9 = 0;
    (**(code **)(DAT_1419ef530 + 0x28))(&DAT_1419ef530);
  }
  if (DAT_1419f1eb4 == 2) {
                    /* WARNING: Could not recover jumptable at 0x000140380ecd. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_1419ef530 + 0x30))(&DAT_1419ef530);
    return;
  }
  return;
}



/* 140380ee0  FUN_140380ee0  size=190 */

/* [analysis] engine; 190 bytes, 44 instrs, 13 branches; callers: 0, callees: 0 */

void FUN_140380ee0(void)

{
  char cVar1;
  longlong lVar2;
  undefined8 *puVar3;
  
  if (DAT_1419f8bd8 != '\0') {
    return;
  }
  if (((DAT_1419f89f8 == 0) || (DAT_1419f89f8 == 1)) || (DAT_1419f89f8 == 3)) {
    cVar1 = (**(code **)(DAT_140c7a5d0 + 0x40))(&DAT_140c7a5d0);
    puVar3 = &DAT_140c7a5d0;
    lVar2 = DAT_140c7a5d0;
    if (cVar1 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000140380f9a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(DAT_140c7a5d0 + 0x30))(&DAT_140c7a5d0);
      return;
    }
  }
  else if (DAT_1419f89f8 == 6) {
    cVar1 = (**(code **)(DAT_140ec9af0 + 0x40))(&DAT_140ec9af0);
    puVar3 = &DAT_140ec9af0;
    lVar2 = DAT_140ec9af0;
    if (cVar1 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x000140380f6f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(DAT_140ec9af0 + 0x30))(&DAT_140ec9af0);
      return;
    }
  }
  else {
    if (DAT_1419f89f8 != 7) {
      return;
    }
    if ((DAT_141048588 & 8) != 0) {
                    /* WARNING: Could not recover jumptable at 0x000140380f26. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(DAT_141048340 + 0xb0))(&DAT_141048340);
      return;
    }
    puVar3 = &DAT_141048330;
    lVar2 = DAT_141048330;
  }
                    /* WARNING: Could not recover jumptable at 0x000140380f3f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar2 + 0x28))(puVar3);
  return;
}



/* 140380fb0  FUN_140380fb0  size=756 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 756 bytes, 159 instrs, 24 branches; text: "RenderInterfaceTime"
   "sePerfCounterStorage::StartCounter(): Attempt to start already running..." "seFBO::Unbind";
   callers: 1, callees: 10 */

void FUN_140380fb0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  longlong lVar6;
  float fVar7;
  
  if (DAT_140807ed4 != '\0') {
    if (DAT_14079a390 == '\0') {
      lVar6 = (longlong)DAT_14079a388;
      if (*(longlong *)(&DAT_141a0be88 + lVar6 * 8) == 0) {
        _DAT_14079a3d0 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_14079a3d0 = *(undefined8 *)(&DAT_141a0be88 + lVar6 * 8);
      }
      _DAT_14079a3d8 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar6 * 8) = &PTR_s_RenderInterfaceTime_14079a380;
      FUN_1401e2790(&PTR_s_RenderInterfaceTime_14079a380);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_RenderInterfaceTime_14079a380);
    }
  }
  iVar3 = DAT_140eac974;
  iVar2 = DAT_140eac970;
  piVar4 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)(DAT_14080b510 + 0x158);
  }
  if (*piVar4 == 3) {
    DAT_140eac970 = (int)*(float *)(DAT_14080b510 + 0x3578);
    DAT_140eac974 = (int)*(float *)(DAT_14080b510 + 0x357c);
  }
  piVar4 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar1 = *piVar4;
  if (iVar1 == 0) {
    lVar6 = *(longlong *)(DAT_14080b510 + 0x7b40);
    if (lVar6 != 0) {
      FUN_140302600(lVar6 + 0x38,0,lVar6);
    }
  }
  else if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  _DAT_140eac978 = 0x10001;
  _DAT_140eac97c = 0;
  _DAT_140eac980 = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3580);
  _DAT_140eac982 = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3584);
  DAT_140eb2780 = &DAT_140eb2728;
  DAT_140eb2748 = DAT_140eb2744;
  DAT_140eb2730 = DAT_140eb272c;
  _DAT_140eb2668 = 0;
  DAT_140eb2658._4_2_ = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3580);
  DAT_140eb2658._6_2_ = (undefined2)(int)*(float *)(DAT_14080b510 + 0x3584);
  DAT_140eb2744 = 0;
  DAT_140eb272c = 0;
  DAT_140eb2658._0_4_ = 0;
  DAT_140eb266c = DAT_140eb2658._4_2_;
  DAT_140eb266e = DAT_140eb2658._6_2_;
  *DAT_140eb2738 = 0;
  *(undefined4 *)(*(longlong *)(DAT_140eb2780 + 0x10) + 0xc) = DAT_140eac990;
  *(undefined4 *)(*(longlong *)(DAT_140eb2780 + 0x10) + 8) = 0;
  lVar6 = *(longlong *)(DAT_140eb2780 + 0x10);
  *(undefined8 *)(lVar6 + 0x20) = 0;
  *(undefined8 *)(lVar6 + 0x18) = 0;
  FUN_1403777a0();
  FUN_140373ba0(&DAT_140eac970);
  piVar4 = &DAT_140e63db8;
  if (DAT_140e63db0 != (int *)0x0) {
    piVar4 = DAT_140e63db0;
  }
  if (*piVar4 == 0) {
    pfVar5 = (float *)&DAT_1419b8218;
    if (DAT_1419b8210 != (float *)0x0) {
      pfVar5 = DAT_1419b8210;
    }
    fVar7 = *pfVar5 / DAT_140e67364;
  }
  else {
    pfVar5 = (float *)&DAT_1419b8218;
    if (DAT_1419b8210 != (float *)0x0) {
      pfVar5 = DAT_1419b8210;
    }
    fVar7 = *pfVar5 / DAT_140e67370;
  }
  FUN_140373330(&DAT_140eac970,fVar7,0);
  piVar4 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar1 = *piVar4;
  if (iVar1 == 0) {
    lVar6 = *(longlong *)(DAT_14080b510 + 0x7b40);
  }
  else {
    if (((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) goto LAB_140381276;
    lVar6 = *(longlong *)(DAT_14080b510 + 0x7b48);
  }
  if (lVar6 != 0) {
    FUN_14030fb00(L"seFBO::Unbind");
  }
LAB_140381276:
  DAT_140eac970 = iVar2;
  DAT_140eac974 = iVar3;
  FUN_1401e3e70(&PTR_s_RenderInterfaceTime_14079a380);
  return;
}



/* 1403812d0  FUN_1403812d0  size=55 */

/* [analysis] engine; 55 bytes, 12 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_1403812d0(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(DAT_1410973b0 + 0x40))(&DAT_1410973b0);
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000140381303. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_1410973b0 + 0x28))(&DAT_1410973b0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001403812fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_1410973b0 + 0x30))();
  return;
}



/* 140381310  FUN_140381310  size=86 */

/* [analysis] engine; 86 bytes, 19 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_140381310(void)

{
  if (DAT_1419f1eb4 == -3) {
    if (DAT_1419f8bd8 != '\0') {
      return;
    }
    DAT_1419f1ec9 = 1;
    (**(code **)(DAT_1419ef530 + 0x28))(&DAT_1419ef530);
  }
  if (DAT_1419f1eb4 == 2) {
                    /* WARNING: Could not recover jumptable at 0x00014038135d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_1419ef530 + 0x30))(&DAT_1419ef530);
    return;
  }
  return;
}



/* 140381370  FUN_140381370  size=70 */

/* [analysis] engine; 70 bytes, 16 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_140381370(void)

{
  if (DAT_1419dd9e8 == -3) {
    (**(code **)(DAT_1419d5d60 + 0x28))(&DAT_1419d5d60);
  }
  if (DAT_1419dd9e8 == 2) {
                    /* WARNING: Could not recover jumptable at 0x0001403813ad. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_1419d5d60 + 0x30))(&DAT_1419d5d60);
    return;
  }
  return;
}



/* 140381410  FUN_140381410  size=307 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 307 bytes, 53 instrs, 8 branches; callers: 0, callees: 8 */

void FUN_140381410(void)

{
  if ((DAT_140865748 & 8) != 0) {
                    /* WARNING: Could not recover jumptable at 0x00014038142f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_1408654f0 + 0x30))(&DAT_1408654f0);
    return;
  }
  if (DAT_1419f8bd8 == '\0') {
    if (DAT_14086a508 != DAT_1419f8a88) {
      DAT_14086a508 = DAT_1419f8a88;
      _DAT_14086a560 = 0x3ff0000000000000;
      uRam000000014086a568 = 0x3ff0000000000000;
      _DAT_14086a518 = *(undefined8 *)(PTR_DAT_14075eba8 + 0x1740);
      _DAT_14086a520 = *(undefined8 *)(PTR_DAT_14075eba8 + 0x1748);
      FUN_1401f8620(&DAT_1408654f0);
      FUN_1401f8c60(&DAT_1408654f0);
      FUN_1401f88d0(&DAT_1408654f0);
      FUN_1401fb3d0(&DAT_1408654f0);
      FUN_1401fb0f0(&DAT_1408654f0);
      FUN_1401f8ed0(&DAT_1408654f0);
      goto LAB_140381526;
    }
    if (DAT_1419f8a2c != -1) goto LAB_140381526;
  }
  FUN_140350e70(&DAT_140869dd8,0,0,0xffffffff,0xffffffff);
  if (DAT_14086a3a0 != DAT_14086a3a8) {
    DAT_14086a3a8 = DAT_14086a3a0;
  }
  FUN_1401f9200(&DAT_1408654f0);
  _DAT_14086a0a4 = 0xffffffff;
  FUN_1401fb0f0(&DAT_1408654f0);
LAB_140381526:
  DAT_14086a574 = 1;
                    /* WARNING: Could not recover jumptable at 0x00014038153f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_1408654f0 + 0x28))(&DAT_1408654f0);
  return;
}



/* 140381550  FUN_140381550  size=55 */

/* [analysis] engine; 55 bytes, 12 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_140381550(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(DAT_141035ba0 + 0x40))(&DAT_141035ba0);
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000140381583. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_141035ba0 + 0x28))(&DAT_141035ba0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014038157b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_141035ba0 + 0x30))();
  return;
}



/* 140381590  FUN_140381590  size=55 */

/* [analysis] engine; 55 bytes, 12 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_140381590(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(DAT_140eb3360 + 0x40))(&DAT_140eb3360);
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001403815c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_140eb3360 + 0x28))(&DAT_140eb3360);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001403815bb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_140eb3360 + 0x30))();
  return;
}



/* 1403815d0  FUN_1403815d0  size=173 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 173 bytes, 31 instrs, 3 branches; callers: 0, callees: 1 */

void FUN_1403815d0(void)

{
  char cVar1;
  
  DAT_140ec11fc = 0;
  FUN_14035a8e0(&DAT_140ec0ae0,0);
  _DAT_140ec7a50 = &DAT_1407f27b4;
  if (*(int *)PTR_DAT_14075eba8 == 1) {
    _DAT_140ec7a50 = (undefined8 *)&DAT_1407f21a4;
  }
  DAT_140ec8690 = DAT_140ec8690 | 8;
  DAT_140ec7af0 = DAT_140ec7af0 | 8;
  DAT_140ec7dd8 = DAT_140ec7dd8 & 0xf7;
  (**(code **)(DAT_140ec78a8 + 0x98))(&DAT_140ec78a8);
  (**(code **)(DAT_140ec0ad0 + 0x10))(&DAT_140ec0ad0);
  cVar1 = (**(code **)(DAT_140ec0ad0 + 0x40))(&DAT_140ec0ad0);
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000140381679. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_140ec0ad0 + 0x28))(&DAT_140ec0ad0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140381671. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_140ec0ad0 + 0x30))();
  return;
}



/* 140381690  FUN_140381690  size=829 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 829 bytes, 193 instrs, 22 branches; api: FUN_14014aa00; callers: 2, callees:
   12 */

void FUN_140381690(undefined4 param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 auStackY_68 [32];
  longlong local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_14038a450(&DAT_1407efea0,param_1);
  FUN_140198fe0(&DAT_140830d60);
  FUN_140260fd0();
  FUN_1401b8f30(&DAT_140798e20);
  if (DAT_140798e68 != 0) {
    thunk_FUN_14014aa00();
  }
  if (DAT_140798e70 != 0) {
    thunk_FUN_14014aa00();
  }
  lVar3 = DAT_140798e58;
  DAT_140798e68 = 0;
  DAT_140798e70 = 0;
  DAT_140798e4c = 0;
  lVar2 = DAT_140798e50;
  if (DAT_140798e50 != DAT_140798e58) {
    do {
      FUN_14002a0d0(lVar2);
      lVar2 = lVar2 + 0x118;
    } while (lVar2 != lVar3);
    DAT_140798e58 = DAT_140798e50;
  }
  FUN_1401b95a0();
  lVar3 = -1;
  local_38 = 0;
  uStack_30 = 0;
  lVar2 = -1;
  local_28 = 0;
  uStack_20 = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(DAT_1407f2b04 + lVar2 * 2) != 0);
  FUN_14001f2d0(&local_38);
  FUN_14001cba0(&DAT_140eb3260,&local_38);
  if (7 < uStack_20) {
    if ((0xfff < uStack_20 * 2 + 2) && (0x1f < (local_38 - *(longlong *)(local_38 + -8)) - 8U))
    goto LAB_1403819b9;
    thunk_FUN_14014aa00();
  }
  lVar2 = -1;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(DAT_1407f2afc + lVar2 * 2) != 0);
  FUN_14001f2d0(&local_38);
  FUN_14001cba0(&DAT_140eb3280,&local_38);
  if (7 < uStack_20) {
    if ((0xfff < uStack_20 * 2 + 2) && (0x1f < (local_38 - *(longlong *)(local_38 + -8)) - 8U))
    goto LAB_1403819b9;
    thunk_FUN_14014aa00();
  }
  lVar2 = -1;
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(DAT_1407f2b24 + lVar2 * 2) != 0);
  FUN_14001f2d0(&local_38);
  FUN_14001cba0(&DAT_140eb32a0,&local_38);
  if (7 < uStack_20) {
    if ((0xfff < uStack_20 * 2 + 2) && (0x1f < (local_38 - *(longlong *)(local_38 + -8)) - 8U))
    goto LAB_1403819b9;
    thunk_FUN_14014aa00();
  }
  local_38 = 0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 0;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(DAT_1407f2b1c + lVar3 * 2) != 0);
  FUN_14001f2d0(&local_38);
  FUN_14001cba0(&DAT_140eb32c0,&local_38);
  if (7 < uStack_20) {
    if ((0xfff < uStack_20 * 2 + 2) && (0x1f < (local_38 - *(longlong *)(local_38 + -8)) - 8U)) {
LAB_1403819b9:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_140374560(&DAT_140eac970,0);
  for (plVar1 = DAT_140808430; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[1]) {
    (**(code **)(*plVar1 + 0x18))(plVar1);
  }
  FUN_14020c310();
  return;
}



/* 140381a40  FUN_140381a40  size=55 */

/* [analysis] engine; 55 bytes, 12 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_140381a40(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(DAT_140ec9af0 + 0x40))(&DAT_140ec9af0);
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000140381a73. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_140ec9af0 + 0x28))(&DAT_140ec9af0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140381a6b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_140ec9af0 + 0x30))();
  return;
}



/* 140381a80  FUN_140381a80  size=55 */

/* [analysis] engine; 55 bytes, 12 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_140381a80(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(DAT_140c7a5d0 + 0x40))(&DAT_140c7a5d0);
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000140381ab3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_140c7a5d0 + 0x28))(&DAT_140c7a5d0);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140381aab. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_140c7a5d0 + 0x30))();
  return;
}



/* 140381b00  FUN_140381b00  size=55 */

/* [analysis] engine; 55 bytes, 12 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_140381b00(void)

{
  char cVar1;
  
  cVar1 = (**(code **)(DAT_140c9f280 + 0x40))(&DAT_140c9f280);
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x000140381b33. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_140c9f280 + 0x28))(&DAT_140c9f280);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x000140381b2b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_140c9f280 + 0x30))();
  return;
}



/* 140381b40  FUN_140381b40  size=177 */

/* [analysis] engine; 177 bytes, 45 instrs, 4 branches; callers: 0, callees: 2 */

void FUN_140381b40(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  
  if ((*(int *)(param_1 + 0x336c) < 0) || (*(int *)(param_1 + 0x5c0) <= *(int *)(param_1 + 0x336c)))
  {
    return;
  }
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0xb0))(param_1 + 0x10);
  lVar3 = (longlong)*(int *)(param_1 + 0x336c) * 0xa0;
  lVar1 = lVar3 + *(longlong *)(param_1 + 0x44d8);
  cVar2 = FUN_140598ff0(&DAT_1419f89f0,lVar1 + 0x20,*(longlong *)(param_1 + 0x44d8) + 0x40 + lVar3,1
                       );
  if (cVar2 == '\0') {
    cVar2 = FUN_140598ff0(&DAT_1419f89f0,lVar1 + 0x20,0,1);
    if (cVar2 == '\0') {
      DAT_1419f8bd8 = 1;
      return;
    }
  }
  DAT_1419d5b0c = 1;
  FUN_140598ac0(0,0,0);
  return;
}



/* 140381c20  FUN_140381c20  size=1683 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1683 bytes, 402 instrs, 41 branches; api: FUN_14014aa00; callers: 6, callees:
   10 */

void FUN_140381c20(longlong param_1,longlong param_2)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 auStackY_1a8 [32];
  ulonglong local_170 [7];
  ulonglong local_138;
  undefined2 local_130;
  undefined6 uStack_12e;
  undefined8 local_120;
  ulonglong uStack_118;
  undefined2 local_110;
  undefined6 uStack_10e;
  undefined8 local_100;
  ulonglong uStack_f8;
  longlong local_f0 [5];
  longlong lStack_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  longlong local_b0;
  longlong lStack_a8;
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  longlong local_90;
  longlong lStack_88;
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  undefined2 local_70;
  undefined6 uStack_6e;
  undefined8 local_60;
  ulonglong uStack_58;
  longlong local_50 [3];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_1a8;
  iVar1 = *(int *)(param_1 + 0x336c);
  if (iVar1 < 0) {
    return;
  }
  if (*(int *)(param_1 + 0x5c0) <= iVar1) {
    return;
  }
  lVar5 = -1;
  if ((param_2 == 0) ||
     (cVar2 = FUN_140384200((longlong)iVar1 * 0xa0 + *(longlong *)(param_1 + 0x44d8)), cVar2 == '\0'
     )) {
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(DAT_1407f2a44 + lVar6 * 2) != 0);
    FUN_140018ff0(param_1 + 0x35f0);
  }
  else {
    uVar3 = FUN_1403ca610(&DAT_1407efe70,local_170 + 4);
    FUN_14001cba0(param_1 + 0x35f0,uVar3);
    if (7 < local_138) {
      if ((0xfff < local_138 * 2 + 2) &&
         (0x1f < (local_170[4] - *(longlong *)(local_170[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  FUN_1401e08a0((longlong)*(int *)(param_1 + 0x336c) * 0xa0 + *(longlong *)(param_1 + 0x44d8) + 0x70
                ,local_50);
  local_f0[0] = 0;
  local_f0[1] = 0;
  local_f0[2] = 0;
  local_f0[3] = 0;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(DAT_1407f2ae4 + lVar6 * 2) != 0);
  FUN_14001f2d0(local_f0);
  uVar3 = FUN_1401e08a0((longlong)*(int *)(param_1 + 0x336c) * 0xa0 +
                        *(longlong *)(param_1 + 0x44d8) + 0x60,&local_70);
  local_170[0] = 0;
  local_170[1] = 0;
  local_170[2] = 0;
  local_170[3] = 0;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f2adc + lVar5 * 2) != 0);
  FUN_14001f2d0(local_170,DAT_1407f2adc,lVar5);
  plVar4 = (longlong *)FUN_1400225a0(local_170,&DAT_1406a5b30,1);
  local_90 = *plVar4;
  lStack_88 = plVar4[1];
  local_80 = (undefined4)plVar4[2];
  uStack_7c = *(undefined4 *)((longlong)plVar4 + 0x14);
  uStack_78 = (undefined4)plVar4[3];
  uStack_74 = *(undefined4 *)((longlong)plVar4 + 0x1c);
  plVar4[2] = 0;
  plVar4[3] = 7;
  *(undefined2 *)plVar4 = 0;
  FUN_140023d30(&local_110,local_80,&local_90,uVar3);
  plVar4 = (longlong *)FUN_1400225a0(&local_110,&DAT_140682938,1);
  local_b0 = *plVar4;
  lStack_a8 = plVar4[1];
  local_a0 = (undefined4)plVar4[2];
  uStack_9c = *(undefined4 *)((longlong)plVar4 + 0x14);
  uStack_98 = (undefined4)plVar4[3];
  uStack_94 = *(undefined4 *)((longlong)plVar4 + 0x1c);
  plVar4[2] = 0;
  plVar4[3] = 7;
  *(undefined2 *)plVar4 = 0;
  FUN_140023d30(&local_130,local_a0,&local_b0,local_f0);
  plVar4 = (longlong *)FUN_1400225a0(&local_130,&DAT_1406a5b30,1);
  local_f0[4] = *plVar4;
  lStack_c8 = plVar4[1];
  local_c0 = (undefined4)plVar4[2];
  uStack_bc = *(undefined4 *)((longlong)plVar4 + 0x14);
  uStack_b8 = (undefined4)plVar4[3];
  uStack_b4 = *(undefined4 *)((longlong)plVar4 + 0x1c);
  plVar4[2] = 0;
  plVar4[3] = 7;
  *(undefined2 *)plVar4 = 0;
  FUN_140023d30(local_170 + 4);
  FUN_14001cba0(param_1 + 0x3bb0,local_170 + 4);
  if (7 < local_138) {
    if ((0xfff < local_138 * 2 + 2) &&
       (0x1f < (local_170[4] - *(longlong *)(local_170[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < CONCAT44(uStack_b4,uStack_b8)) {
    if ((0xfff < CONCAT44(uStack_b4,uStack_b8) * 2 + 2) &&
       (0x1f < (local_f0[4] - *(longlong *)(local_f0[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_118) {
    if ((0xfff < uStack_118 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_12e,local_130) - *(longlong *)(CONCAT62(uStack_12e,local_130) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_120 = 0;
  uStack_118 = 7;
  local_130 = 0;
  if (7 < CONCAT44(uStack_94,uStack_98)) {
    if ((0xfff < CONCAT44(uStack_94,uStack_98) * 2 + 2) &&
       (0x1f < (local_b0 - *(longlong *)(local_b0 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_f8) {
    if ((0xfff < uStack_f8 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_10e,local_110) - *(longlong *)(CONCAT62(uStack_10e,local_110) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_100 = 0;
  uStack_f8 = 7;
  local_110 = 0;
  if (7 < CONCAT44(uStack_74,uStack_78)) {
    if ((0xfff < CONCAT44(uStack_74,uStack_78) * 2 + 2) &&
       (0x1f < (local_90 - *(longlong *)(local_90 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_170[3]) {
    if ((0xfff < local_170[3] * 2 + 2) &&
       (0x1f < (local_170[0] - *(longlong *)(local_170[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_170[2] = 0;
  local_170[3] = 7;
  local_170[0] = local_170[0] & 0xffffffffffff0000;
  if (7 < uStack_58) {
    if ((0xfff < uStack_58 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_6e,local_70) - *(longlong *)(CONCAT62(uStack_6e,local_70) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_60 = 0;
  uStack_58 = 7;
  local_70 = 0;
  if (7 < (ulonglong)local_f0[3]) {
    if ((0xfff < local_f0[3] * 2 + 2U) &&
       (0x1f < (local_f0[0] - *(longlong *)(local_f0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_38) {
    if ((0xfff < local_38 * 2 + 2) && (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  (**(code **)(*(longlong *)(param_1 + 0x3380) + 0x98))();
  (**(code **)(*(longlong *)(param_1 + 0x3940) + 0x98))();
  return;
}



/* 1403822d0  FUN_1403822d0  size=1293 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1293 bytes, 284 instrs, 33 branches; api: FUN_14014aa00; callers: 7, callees:
   13 */

void FUN_1403822d0(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  longlong *plVar8;
  undefined8 *****pppppuVar9;
  undefined8 *puVar10;
  ulonglong *puVar11;
  ulonglong *puVar12;
  ulonglong *puVar13;
  undefined8 *puVar14;
  undefined8 *puVar15;
  undefined1 auStackY_4a8 [32];
  longlong local_478 [4];
  undefined8 *****local_458;
  undefined8 uStack_450;
  longlong local_448;
  ulonglong local_440;
  undefined8 *****local_438;
  undefined8 uStack_430;
  longlong local_428;
  ulonglong local_420;
  undefined4 local_418;
  undefined4 local_414;
  undefined8 local_410;
  undefined4 local_408;
  undefined4 local_404;
  undefined8 local_400;
  undefined8 local_3f8;
  undefined8 uStack_3f0;
  undefined8 local_3e8;
  undefined8 uStack_3e0;
  seSelection local_3d8;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_4a8;
  local_478[1] = 0;
  local_478[2] = 0;
  local_478[3] = 7;
  local_478[0] = 0;
  uStack_450 = 0;
  local_448 = 0;
  local_440 = 7;
  local_458 = (undefined8 *****)0x0;
  uStack_430 = 0;
  local_428 = 0;
  local_420 = 7;
  local_438 = (undefined8 *****)0x0;
  local_418 = 2000;
  local_414 = 0xc0101;
  local_410 = 0;
  local_408 = 2000;
  local_404 = 0xc0101;
  local_400 = 0;
  local_3f8 = 0;
  uStack_3f0 = 0;
  local_3e8 = 0;
  uStack_3e0 = 0;
  cVar5 = FUN_140384270(local_478);
  puVar14 = DAT_140eb7838;
  iVar7 = DAT_140eb3920;
  if (cVar5 != '\0') {
    if (0 < DAT_140eb3920) {
      plVar8 = DAT_140eb7838 + (longlong)DAT_140eb3920 * 0x14 + -0x10;
      pppppuVar9 = &local_458;
      if (7 < local_440) {
        pppppuVar9 = local_458;
      }
      if (7 < (ulonglong)DAT_140eb7838[(longlong)DAT_140eb3920 * 0x14 + -0xd]) {
        plVar8 = (longlong *)*plVar8;
      }
      if ((DAT_140eb7838[(longlong)DAT_140eb3920 * 0x14 + -0xe] == local_448) &&
         ((DAT_140eb7838[(longlong)DAT_140eb3920 * 0x14 + -0xe] == 0 ||
          (iVar6 = FUN_14001eda0(plVar8,pppppuVar9), iVar6 == 0)))) {
        plVar8 = puVar14 + (longlong)iVar7 * 0x14 + -0xc;
        pppppuVar9 = &local_438;
        if (7 < local_420) {
          pppppuVar9 = local_438;
        }
        if (7 < (ulonglong)puVar14[(longlong)iVar7 * 0x14 + -9]) {
          plVar8 = (longlong *)*plVar8;
        }
        if ((puVar14[(longlong)iVar7 * 0x14 + -10] == local_428) &&
           ((puVar14[(longlong)iVar7 * 0x14 + -10] == 0 ||
            (iVar7 = FUN_14001eda0(plVar8,pppppuVar9), iVar7 == 0)))) goto LAB_1403826e0;
      }
      if (DAT_140eb3924 <= DAT_140eb3920) {
        do {
          puVar4 = DAT_140eb7840;
          puVar14 = DAT_140eb7838 + 0x14;
          if (puVar14 != DAT_140eb7840) {
            puVar13 = DAT_140eb7838 + 8;
            puVar12 = DAT_140eb7838 + 0x1f;
            puVar15 = DAT_140eb7838;
            do {
              if (puVar15 != puVar14) {
                puVar10 = puVar14;
                if (7 < puVar12[-8]) {
                  puVar10 = (undefined8 *)*puVar14;
                }
                FUN_140018ff0(puVar15,puVar10,puVar12[-9]);
              }
              puVar11 = puVar12 + -7;
              if (puVar13 + -4 != puVar11) {
                if (7 < puVar12[-4]) {
                  puVar11 = (ulonglong *)*puVar11;
                }
                FUN_140018ff0(puVar13 + -4,puVar11,puVar12[-5]);
              }
              puVar11 = puVar12 + -3;
              if (puVar13 != puVar11) {
                if (7 < *puVar12) {
                  puVar11 = (ulonglong *)*puVar11;
                }
                FUN_140018ff0(puVar13,puVar11,puVar12[-1]);
              }
              uVar3 = puVar12[2];
              puVar13[4] = puVar12[1];
              puVar13[5] = uVar3;
              uVar3 = puVar12[4];
              puVar13[6] = puVar12[3];
              puVar13[7] = uVar3;
              uVar3 = puVar12[6];
              puVar13[8] = puVar12[5];
              puVar13[9] = uVar3;
              uVar1 = *(undefined4 *)((longlong)puVar12 + 0x3c);
              uVar3 = puVar12[8];
              uVar2 = *(undefined4 *)((longlong)puVar12 + 0x44);
              *(int *)(puVar13 + 10) = (int)puVar12[7];
              *(undefined4 *)((longlong)puVar13 + 0x54) = uVar1;
              *(int *)(puVar13 + 0xb) = (int)uVar3;
              *(undefined4 *)((longlong)puVar13 + 0x5c) = uVar2;
              puVar15 = puVar15 + 0x14;
              puVar13 = puVar13 + 0x14;
              puVar14 = puVar14 + 0x14;
              puVar12 = puVar12 + 0x14;
            } while (puVar14 != puVar4);
          }
          puVar14 = DAT_140eb7840;
          FUN_14001b890(DAT_140eb7840 + -0xc);
          FUN_14001b890(puVar14 + -0x10);
          FUN_14001b890(puVar14 + -0x14);
          puVar14 = DAT_140eb7840 + -0x14;
          DAT_140eb3920 =
               (int)(((longlong)DAT_140eb7840 + (-0xa0 - (longlong)DAT_140eb7838)) / 0xa0);
          DAT_140eb7840 = puVar14;
        } while (DAT_140eb3924 <= DAT_140eb3920);
      }
    }
    if (DAT_140eb7840 == DAT_140eb7848) {
      FUN_14004e890(&DAT_140eb7838,DAT_140eb7840,local_478);
    }
    else {
      FUN_14004ec50(DAT_140eb7840,local_478);
      DAT_140eb7840 = DAT_140eb7840 + 0x14;
    }
    DAT_140eb3920 = (int)(((longlong)DAT_140eb7840 - (longlong)DAT_140eb7838) / 0xa0);
    FUN_1403827f0(&DAT_140eb3360);
    DAT_140eb66cc = DAT_140eb3920 + -1;
    iVar7 = (int)_DAT_140eb63b0 + _DAT_140eb4f70;
    _DAT_140eb4f70 = DAT_140eb4f78;
    if ((DAT_140eb4f78 <= iVar7) && (_DAT_140eb4f70 = iVar7, DAT_140eb4f80 < iVar7)) {
      _DAT_140eb4f70 = DAT_140eb4f80;
    }
    seSelection::seSelection(&local_3d8);
    FUN_140381c20(&DAT_140eb3360,&local_3d8);
    FUN_140383230();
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
LAB_1403826e0:
  if (7 < local_420) {
    if ((0xfff < local_420 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_438 + (-8 - (longlong)local_438[-1]))))
    goto LAB_1403827c9;
    thunk_FUN_14014aa00();
  }
  if (7 < local_440) {
    if ((0xfff < local_440 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_458 + (-8 - (longlong)local_458[-1]))))
    goto LAB_1403827c9;
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)local_478[3]) {
    if ((0xfff < local_478[3] * 2 + 2U) &&
       (0x1f < (local_478[0] - *(longlong *)(local_478[0] + -8)) - 8U)) {
LAB_1403827c9:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1403827f0  FUN_1403827f0  size=2603 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2603 bytes, 615 instrs, 63 branches; api: FUN_14014aa00; callers: 4, callees:
   15 */

void FUN_1403827f0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined2 *puVar5;
  ulonglong *puVar6;
  undefined8 *****pppppuVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  int iVar12;
  longlong *plVar13;
  undefined8 *****pppppuVar14;
  undefined2 *puVar15;
  ulonglong uVar16;
  undefined8 *puVar17;
  float fVar18;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStackY_188 [32];
  uint local_158;
  longlong local_150;
  undefined8 *****local_140;
  ulonglong uStack_138;
  ulonglong local_130;
  ulonglong uStack_128;
  undefined2 local_120;
  undefined6 uStack_11e;
  ulonglong local_110;
  ulonglong uStack_108;
  undefined2 local_100;
  undefined6 uStack_fe;
  ulonglong local_f0;
  ulonglong uStack_e8;
  undefined8 *****local_e0;
  longlong lStack_d8;
  longlong local_d0;
  ulonglong uStack_c8;
  undefined8 *****local_c0;
  longlong lStack_b8;
  longlong local_b0;
  ulonglong uStack_a8;
  longlong local_a0;
  longlong lStack_98;
  undefined4 local_90;
  undefined4 uStack_8c;
  undefined4 uStack_88;
  undefined4 uStack_84;
  longlong local_80 [3];
  ulonglong local_68;
  ulonglong local_60;
  
  local_60 = DAT_140759980 ^ (ulonglong)auStackY_188;
  FUN_14034f3d0(param_1 + 0x30a0,*(undefined4 *)(param_1 + 0x5c0));
  *(float *)(param_1 + 0x325c) = (float)(*(int *)(param_1 + 0x5c0) * *(int *)(param_1 + 0x44d0));
  lStack_d8 = 0;
  local_d0 = 0;
  uStack_c8 = 7;
  local_e0 = (undefined8 *****)0x0;
  local_158 = 0;
  if (0 < *(int *)(param_1 + 0x5c0)) {
    local_150 = 0;
    do {
      uVar10 = 0;
      if ((*(byte *)(param_1 + 0x3360) & 4) == 0) {
        iVar12 = *(int *)(param_1 + 0x3334);
        uVar8 = iVar12 * local_158;
LAB_1403828f7:
        if (((-1 < (int)uVar8) && (uVar8 < (uint)(iVar12 * *(int *)(param_1 + 0x3330)))) &&
           (plVar13 = (longlong *)((longlong)(int)uVar8 * 0x5d8 + *(longlong *)(param_1 + 0x32f0)),
           plVar13 != (longlong *)0x0)) {
          puVar17 = (undefined8 *)(local_150 * 0xa0 + *(longlong *)(param_1 + 0x44d8));
          uVar3 = FUN_140197530(uVar8,&local_a0,puVar17 + 4);
          FUN_14001a040(&local_120,uVar3);
          if (local_110 != 0) {
            puVar15 = (undefined2 *)CONCAT62(uStack_11e,local_120);
            uVar9 = uVar10;
            uVar11 = uStack_108;
            uVar16 = uVar10;
            do {
              puVar5 = &local_120;
              if (7 < uVar11) {
                puVar5 = puVar15;
              }
              if (*(short *)(uVar9 + (longlong)puVar5) == 0x7c) {
                puVar5 = &local_120;
                if (7 < uVar11) {
                  puVar5 = puVar15;
                }
                *(undefined2 *)(uVar9 + (longlong)puVar5) = 0x2f;
                puVar15 = (undefined2 *)CONCAT62(uStack_11e,local_120);
                uVar11 = uStack_108;
              }
              puVar5 = &local_120;
              if (7 < uVar11) {
                puVar5 = puVar15;
              }
              if (*(short *)(uVar9 + (longlong)puVar5) == 0x24) {
                puVar5 = &local_120;
                if (7 < uVar11) {
                  puVar5 = puVar15;
                }
                *(undefined2 *)(uVar9 + (longlong)puVar5) = 0xf;
                puVar15 = (undefined2 *)CONCAT62(uStack_11e,local_120);
                uVar11 = uStack_108;
              }
              uVar8 = (int)uVar16 + 1;
              uVar16 = (ulonglong)uVar8;
              uVar9 = uVar9 + 2;
            } while ((ulonglong)(longlong)(int)uVar8 < local_110);
          }
          plVar4 = (longlong *)FUN_140023f10(&local_120,0);
          pppppuVar7 = (undefined8 *****)*plVar4;
          lVar1 = plVar4[1];
          lVar2 = plVar4[2];
          uVar9 = plVar4[3];
          plVar4[2] = 0;
          plVar4[3] = 7;
          *(undefined2 *)plVar4 = 0;
          uVar3 = extraout_XMM0_Qa;
          if (7 < uStack_c8) {
            if ((0xfff < uStack_c8 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_e0 + (-8 - (longlong)local_e0[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            uVar3 = thunk_FUN_14014aa00();
          }
          local_e0 = pppppuVar7;
          lStack_d8 = lVar1;
          local_d0 = lVar2;
          uStack_c8 = uVar9;
          if (7 < uStack_108) {
            if ((0xfff < uStack_108 * 2 + 2) &&
               (0x1f < (CONCAT62(uStack_11e,local_120) -
                       *(longlong *)(CONCAT62(uStack_11e,local_120) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            uVar3 = thunk_FUN_14014aa00();
          }
          local_110 = 0;
          uStack_108 = 7;
          local_120 = 0;
          if (7 < CONCAT44(uStack_84,uStack_88)) {
            if ((0xfff < CONCAT44(uStack_84,uStack_88) * 2 + 2) &&
               (0x1f < (local_a0 - *(longlong *)(local_a0 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            uVar3 = thunk_FUN_14014aa00();
          }
          if (puVar17[10] != 0) {
            uVar3 = FUN_140197530(uVar3,&local_a0);
            FUN_14001a040(&local_100,uVar3);
            if (local_f0 != 0) {
              puVar15 = (undefined2 *)CONCAT62(uStack_fe,local_100);
              uVar9 = uStack_e8;
              uVar11 = uVar10;
              do {
                puVar5 = &local_100;
                if (7 < uVar9) {
                  puVar5 = puVar15;
                }
                if (*(short *)((longlong)puVar5 + uVar10) == 0x7c) {
                  puVar5 = &local_100;
                  if (7 < uVar9) {
                    puVar5 = puVar15;
                  }
                  *(undefined2 *)((longlong)puVar5 + uVar10) = 0x2f;
                  puVar15 = (undefined2 *)CONCAT62(uStack_fe,local_100);
                  uVar9 = uStack_e8;
                }
                puVar5 = &local_100;
                if (7 < uVar9) {
                  puVar5 = puVar15;
                }
                if (*(short *)((longlong)puVar5 + uVar10) == 0x24) {
                  puVar5 = &local_100;
                  if (7 < uVar9) {
                    puVar5 = puVar15;
                  }
                  *(undefined2 *)(uVar10 + (longlong)puVar5) = 0xf;
                  puVar15 = (undefined2 *)CONCAT62(uStack_fe,local_100);
                  uVar9 = uStack_e8;
                }
                uVar8 = (int)uVar11 + 1;
                uVar11 = (ulonglong)uVar8;
                uVar10 = uVar10 + 2;
              } while ((ulonglong)(longlong)(int)uVar8 < local_f0);
            }
            puVar6 = (ulonglong *)FUN_140023f10(&local_100,0,&DAT_14068d19c);
            local_140 = (undefined8 *****)*puVar6;
            uStack_138 = puVar6[1];
            local_130 = puVar6[2];
            uStack_128 = puVar6[3];
            puVar6[2] = 0;
            puVar6[3] = 7;
            *(undefined2 *)puVar6 = 0;
            plVar4 = (longlong *)FUN_1400225a0(&local_140,&DAT_14068d198,1);
            local_c0 = (undefined8 *****)*plVar4;
            lStack_b8 = plVar4[1];
            local_b0 = plVar4[2];
            uStack_a8 = plVar4[3];
            plVar4[2] = 0;
            plVar4[3] = 7;
            *(undefined2 *)plVar4 = 0;
            pppppuVar7 = &local_c0;
            if (7 < uStack_a8) {
              pppppuVar7 = local_c0;
            }
            FUN_1400225a0(&local_e0,pppppuVar7);
            if (7 < uStack_a8) {
              if ((0xfff < uStack_a8 * 2 + 2) &&
                 (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            if (7 < uStack_128) {
              if ((0xfff < uStack_128 * 2 + 2) &&
                 (0x1f < (ulonglong)((longlong)local_140 + (-8 - (longlong)local_140[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_130 = 0;
            uStack_128 = 7;
            local_140 = (undefined8 *****)((ulonglong)local_140 & 0xffffffffffff0000);
            if (7 < uStack_e8) {
              if ((0xfff < uStack_e8 * 2 + 2) &&
                 (0x1f < (CONCAT62(uStack_fe,local_100) -
                         *(longlong *)(CONCAT62(uStack_fe,local_100) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_f0 = 0;
            uStack_e8 = 7;
            local_100 = 0;
            if (7 < CONCAT44(uStack_84,uStack_88)) {
              if ((0xfff < CONCAT44(uStack_84,uStack_88) * 2 + 2) &&
                 (0x1f < (local_a0 - *(longlong *)(local_a0 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
          FUN_1401e08a0(puVar17 + 0xc,local_80);
          lVar1 = puVar17[2];
          if (lVar1 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60();
          }
          if (7 < (ulonglong)puVar17[3]) {
            puVar17 = (undefined8 *)*puVar17;
          }
          local_140 = (undefined8 *****)0x0;
          uStack_138 = 0;
          local_130 = 0;
          uStack_128 = 0;
          uVar10 = lVar1 + 1;
          uVar9 = 7;
          pppppuVar7 = &local_140;
          if (7 < uVar10) {
            uVar9 = uVar10 | 7;
            if (uVar9 < 0x7fffffffffffffff) {
              if (uVar9 < 10) {
                uVar9 = 10;
              }
              uVar11 = uVar9 + 1;
              if (0x7fffffffffffffff < uVar11) {
                    /* WARNING: Subroutine does not return */
                FUN_14001ae00();
              }
            }
            else {
              uVar9 = 0x7ffffffffffffffe;
              uVar11 = 0x7fffffffffffffff;
            }
            pppppuVar7 = (undefined8 *****)FUN_14001ae20(uVar11 * 2);
            local_140 = pppppuVar7;
          }
          local_130 = uVar10;
          uStack_128 = uVar9;
          *(undefined2 *)pppppuVar7 = 10;
          FUN_1405f3b80((undefined2 *)((longlong)pppppuVar7 + 2),puVar17,lVar1 * 2);
          *(undefined2 *)((longlong)pppppuVar7 + uVar10 * 2) = 0;
          plVar4 = (longlong *)FUN_1400225a0(&local_140,&DAT_140682938,1);
          local_a0 = *plVar4;
          lStack_98 = plVar4[1];
          local_90 = (undefined4)plVar4[2];
          uStack_8c = *(undefined4 *)((longlong)plVar4 + 0x14);
          uStack_88 = (undefined4)plVar4[3];
          uStack_84 = *(undefined4 *)((longlong)plVar4 + 0x1c);
          plVar4[2] = 0;
          plVar4[3] = 7;
          *(undefined2 *)plVar4 = 0;
          FUN_140023d30(&local_c0,local_90,&local_a0);
          pppppuVar7 = &local_c0;
          if (7 < uStack_a8) {
            pppppuVar7 = local_c0;
          }
          FUN_1400225a0(&local_e0,pppppuVar7);
          if (7 < uStack_a8) {
            if ((0xfff < uStack_a8 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (7 < CONCAT44(uStack_84,uStack_88)) {
            if ((0xfff < CONCAT44(uStack_84,uStack_88) * 2 + 2) &&
               (0x1f < (local_a0 - *(longlong *)(local_a0 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (7 < uStack_128) {
            if ((0xfff < uStack_128 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_140 + (-8 - (longlong)local_140[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_130 = 0;
          uStack_128 = 7;
          local_140 = (undefined8 *****)((ulonglong)local_140 & 0xffffffffffff0000);
          if (7 < local_68) {
            if ((0xfff < local_68 * 2 + 2) &&
               (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          *(byte *)((longlong)plVar13 + 0x2d4) = *(byte *)((longlong)plVar13 + 0x2d4) & 0xef;
          pppppuVar7 = (undefined8 *****)(plVar13 + 0x4e);
          if ((undefined8 ******)pppppuVar7 != &local_e0) {
            pppppuVar14 = &local_e0;
            if (7 < uStack_c8) {
              pppppuVar14 = local_e0;
            }
            FUN_140018ff0(pppppuVar7,pppppuVar14,local_d0);
          }
          if ((undefined8 *****)(plVar13 + 0x4a) != pppppuVar7) {
            if (7 < (ulonglong)plVar13[0x51]) {
              pppppuVar7 = (undefined8 *****)*pppppuVar7;
            }
            FUN_140018ff0(plVar13 + 0x4a,pppppuVar7,plVar13[0x50]);
          }
          (**(code **)(*plVar13 + 0x98))(plVar13);
        }
      }
      else if ((-1 < (int)local_158) && (local_158 <= *(uint *)(param_1 + 0x3330))) {
        iVar12 = *(int *)(param_1 + 0x3334);
        uVar8 = iVar12 * *(int *)(*(longlong *)(param_1 + 0x32f8) + local_150 * 4);
        goto LAB_1403828f7;
      }
      local_158 = local_158 + 1;
      local_150 = local_150 + 1;
    } while ((int)local_158 < *(int *)(param_1 + 0x5c0));
  }
  (**(code **)(*(longlong *)(param_1 + 0x30a0) + 0x98))();
  plVar13 = (longlong *)(param_1 + 0x5c8);
  fVar18 = *(float *)(param_1 + 0x3258) + 1.0;
  if (fVar18 <= *(float *)(param_1 + 0x3054)) {
    fVar18 = *(float *)(param_1 + 0x3054);
  }
  *(float *)(param_1 + 0x304c) = fVar18;
  fVar18 = *(float *)(param_1 + 0x325c) + 1.0;
  if (fVar18 <= *(float *)(param_1 + 0x3058)) {
    fVar18 = *(float *)(param_1 + 0x3058);
  }
  *(float *)(param_1 + 0x3050) = fVar18;
  FUN_140355390(plVar13);
  (**(code **)(*plVar13 + 0x98))(plVar13);
  (**(code **)(*plVar13 + 0x78))(plVar13,0,0);
  if (7 < uStack_c8) {
    if ((0xfff < uStack_c8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_e0 + (-8 - (longlong)local_e0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140383230  FUN_140383230  size=370 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 370 bytes, 90 instrs, 11 branches; api: FUN_14014aa00; text:
   "JournalBrowser::SaveJournalFile"; callers: 3, callees: 5 */

ulonglong FUN_140383230(void)

{
  byte bVar1;
  undefined8 *puVar2;
  int iVar3;
  longlong lVar4;
  undefined1 auStackY_88 [32];
  longlong local_58 [7];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_88;
  if (DAT_140d94fe8 == 0) {
    local_18 = local_18 & 0xffffffffffffff00;
  }
  else {
    local_58[1] = 0;
    local_58[2] = 0;
    local_58[3] = 0xf;
    local_58[0] = 0;
    iVar3 = 0;
    if (0 < DAT_140eb3920) {
      do {
        puVar2 = (undefined8 *)FUN_1403845c0((longlong)iVar3 * 0xa0 + DAT_140eb7838,local_58 + 4);
        if (0xf < (ulonglong)puVar2[3]) {
          puVar2 = (undefined8 *)*puVar2;
        }
        FUN_14001a5f0(local_58,puVar2);
        if (0xf < local_20) {
          if (0xfff < local_20 + 1) {
            if (0x1f < (local_58[4] - *(longlong *)(local_58[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
          thunk_FUN_14014aa00();
        }
        iVar3 = iVar3 + 1;
      } while (iVar3 < DAT_140eb3920);
    }
    bVar1 = FUN_140298870(&DAT_140d94fd8,local_58,"JournalBrowser::SaveJournalFile");
    if (0xf < (ulonglong)local_58[3]) {
      lVar4 = local_58[0];
      if (0xfff < local_58[3] + 1U) {
        lVar4 = *(longlong *)(local_58[0] + -8);
        if (0x1f < (local_58[0] - lVar4) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00(lVar4);
    }
    local_18 = (ulonglong)bVar1;
  }
  return local_18;
}



/* 1403833b0  FUN_1403833b0  size=781 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 781 bytes, 169 instrs, 19 branches; api: FUN_14014aa00; text: "Entry";
   callers: 2, callees: 8 */

ulonglong FUN_1403833b0(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  char cVar3;
  ulonglong uVar4;
  bool bVar5;
  undefined1 auStackY_e18 [32];
  longlong local_de8;
  undefined8 uStack_de0;
  undefined8 local_dd8;
  ulonglong uStack_dd0;
  longlong local_dc8;
  undefined8 uStack_dc0;
  undefined8 local_db8;
  ulonglong uStack_db0;
  longlong local_da8;
  undefined8 uStack_da0;
  undefined8 local_d98;
  ulonglong uStack_d90;
  undefined4 local_d88;
  undefined4 local_d84;
  undefined8 local_d80;
  undefined4 local_d78;
  undefined4 local_d74;
  undefined8 local_d70;
  undefined8 local_d68;
  undefined8 uStack_d60;
  undefined8 local_d58;
  undefined8 uStack_d50;
  undefined4 local_d48;
  undefined4 local_d44;
  undefined4 local_944;
  undefined4 local_544;
  undefined1 local_144;
  undefined4 local_44;
  undefined8 local_3c;
  longlong local_30;
  undefined8 local_28;
  ulonglong local_18;
  
  uVar4 = DAT_140759980 ^ (ulonglong)auStackY_e18;
  if ((DAT_140d94fe8 == 0) ||
     (local_18 = uVar4, uVar4 = FUN_140297340(param_1,&DAT_140d94fd8), (char)uVar4 == '\0')) {
    uVar4 = uVar4 & 0xffffffffffffff00;
  }
  else {
    local_d48 = 0;
    local_d44 = 0xffffffff;
    local_944 = 0;
    local_544 = 0;
    local_144 = 0;
    local_3c = 0;
    local_30 = 0;
    local_28 = 0;
    cVar3 = FUN_1402c0830(&local_d48,&DAT_140d94fd8);
    if (cVar3 == '\0') {
      bVar5 = false;
    }
    else {
      uStack_de0 = 0;
      local_dd8 = 0;
      uStack_dd0 = 7;
      local_de8 = 0;
      uStack_dc0 = 0;
      local_db8 = 0;
      uStack_db0 = 7;
      local_dc8 = 0;
      uStack_da0 = 0;
      local_d98 = 0;
      uStack_d90 = 7;
      local_da8 = 0;
      local_d88 = 2000;
      local_d84 = 0xc0101;
      local_d80 = 0;
      local_d78 = 2000;
      local_d74 = 0xc0101;
      local_d70 = 0;
      local_d68 = 0;
      uStack_d60 = 0;
      local_d58 = 0;
      uStack_d50 = 0;
      *(undefined4 *)(param_1 + 0x5c0) = 0;
      local_44 = 0;
      local_d48 = 0;
      local_d44 = 0xffffffff;
      local_944 = 0;
      local_544 = local_3c._4_4_;
      local_144 = 1;
      cVar3 = FUN_1402c14c0(&local_d48,"Entry");
      while (cVar3 != '\0') {
        FUN_140384dd0(&local_de8,&local_d48);
        lVar1 = *(longlong *)(param_1 + 0x44e0);
        if (lVar1 == *(longlong *)(param_1 + 0x44e8)) {
          FUN_14004e890(param_1 + 0x44d8,lVar1);
        }
        else {
          FUN_14004ec50(lVar1,&local_de8);
          *(longlong *)(param_1 + 0x44e0) = *(longlong *)(param_1 + 0x44e0) + 0xa0;
        }
        cVar3 = FUN_1402c14c0(&local_d48,"Entry");
      }
      iVar2 = (int)((*(longlong *)(param_1 + 0x44e0) - *(longlong *)(param_1 + 0x44d8)) / 0xa0);
      *(int *)(param_1 + 0x5c0) = iVar2;
      bVar5 = 0 < iVar2;
      if (7 < uStack_d90) {
        if ((0xfff < uStack_d90 * 2 + 2) &&
           (0x1f < (local_da8 - *(longlong *)(local_da8 + -8)) - 8U)) goto LAB_1403836a9;
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_db0) {
        if ((0xfff < uStack_db0 * 2 + 2) &&
           (0x1f < (local_dc8 - *(longlong *)(local_dc8 + -8)) - 8U)) goto LAB_1403836a9;
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_dd0) {
        if ((0xfff < uStack_dd0 * 2 + 2) &&
           (0x1f < (local_de8 - *(longlong *)(local_de8 + -8)) - 8U)) {
LAB_1403836a9:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    if (local_30 != 0) {
      thunk_FUN_14014aa00();
    }
    uVar4 = (ulonglong)bVar5;
  }
  return uVar4;
}



/* 1403836f0  FUN_1403836f0  size=269 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 269 bytes, 53 instrs, 1 branches; callers: 0, callees: 7 */

void FUN_1403836f0(longlong param_1)

{
  int iVar1;
  int iVar2;
  undefined1 auStack_3d8 [32];
  seSelection local_3b8;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_3d8;
  FUN_1403833b0();
  FUN_1403827f0(param_1);
  *(int *)(param_1 + 0x336c) = *(int *)(param_1 + 0x5c0) + -1;
  iVar2 = (int)*(float *)(param_1 + 0x3050) + *(int *)(param_1 + 0x1c10);
  iVar1 = *(int *)(param_1 + 0x1c18);
  if ((*(int *)(param_1 + 0x1c18) <= iVar2) && (iVar1 = iVar2, *(int *)(param_1 + 0x1c20) < iVar2))
  {
    iVar1 = *(int *)(param_1 + 0x1c20);
  }
  *(int *)(param_1 + 0x1c10) = iVar1;
  seSelection::seSelection(&local_3b8);
  FUN_140381c20(param_1,&local_3b8);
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



/* 140383810  seJournalBrowser::vfunction4  size=197 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 197 bytes, 38 instrs, 0 branches; callers: 0, callees: 6 */

void __thiscall seJournalBrowser::vfunction4(seJournalBrowser *this)

{
  undefined1 auStack_3d8 [32];
  seSelection local_3b8;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_3d8;
  FUN_1403827f0();
  seSelection::seSelection(&local_3b8);
  FUN_140381c20(this,&local_3b8);
  local_3b8.vftablePtr = &seSelection::vftable;
  FUN_14001b890(&local_3b8.seSelection_data.offset_0x78);
  FUN_14001b890(&local_3b8.seSelection_data.offset_0x58);
  FUN_14001b890(&local_3b8.seSelection_data.offset_0x38);
  FUN_14001b890(&local_3b8.seSelection_data.offset_0x18);
  FUN_14001b890(&local_3b8.seSelectionBasic_data.field_0x1f8);
  local_3b8.vftablePtr = (seSelection_vftable *)&seSelectionBasic::vftable;
  FUN_14001b7b0(&local_3b8.seSelectionBasic_data.offset_0x60);
  FUN_14001b890(&local_3b8.seSelectionBasic_data.offset_0x40);
  return;
}



/* 1403838e0  seJournalBrowser::scalar_deleting_destructor  size=2011 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2011 bytes, 389 instrs, 18 branches; api: FUN_14014aa00; text: "Form" "Table"
   "Object info" "Journey info"; callers: 0, callees: 17 */

void __thiscall seJournalBrowser::scalar_deleting_destructor(seJournalBrowser *this)

{
  undefined ***pppuVar1;
  undefined1 *puVar2;
  seDialogWindow_data *psVar3;
  undefined1 *puVar4;
  undefined4 uVar5;
  int iVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  int iVar12;
  undefined8 *****pppppuVar13;
  int iVar14;
  float fVar15;
  undefined1 auStackY_4b8 [32];
  undefined8 *****local_460;
  undefined8 uStack_458;
  undefined8 local_450;
  ulonglong local_448;
  undefined8 *****local_440;
  undefined8 uStack_438;
  undefined8 local_430;
  ulonglong local_428;
  longlong local_420 [5];
  seSelection local_3f8;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_4b8;
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,0x44480000,0x44160000,(longlong *)&DAT_1407f210c,0
            );
  puVar2 = &this[8].seDialogWindow_data.field_0x290;
  *puVar2 = *puVar2 | 2;
  psVar3 = &this[1].seDialogWindow_data;
  local_420[0] = 0;
  local_420[1] = 0;
  local_420[2] = 0;
  local_420[3] = 0;
  FUN_14001f2d0(local_420,L"Form");
  FUN_14035b450(psVar3,pppuVar1,0x40a00000,0x42200000);
  if (7 < (ulonglong)local_420[3]) {
    if (0xfff < local_420[3] * 2 + 2U) {
      if (0x1f < (local_420[0] - *(longlong *)(local_420[0] + -8)) - 8U) goto LAB_1403840a7;
    }
    thunk_FUN_14014aa00();
  }
  uVar5 = *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x588;
  *(undefined4 *)&this[4].seDialogWindow_data.field_0x520 = uVar5;
  *(undefined4 *)&this[8].seDialogWindow_data.field_0x228 = uVar5;
  (this->seDialogWindow_data).offset_0x278 = psVar3;
  puVar2 = &this[8].seDialogWindow_data.field_0x558;
  *puVar2 = *puVar2 & 0xfd;
  *(undefined4 *)&this[8].seDialogWindow_data.field_0x570 = 0x10;
  *(undefined4 *)&this[8].seDialogWindow_data.field_0x56c = 0x10;
  (**(code **)(psVar3->offset_0x0 + 0x60))(psVar3);
  fVar15 = *(float *)&this[8].seDialogWindow_data.field_0x240;
  FUN_140350890(&this[8].seDialogWindow_data.field_0x298,psVar3,
                fVar15 + *(float *)&this[1].seDialogWindow_data.offset_0x1b0 + 1.0,
                fVar15 + *(float *)((longlong)&this[1].seDialogWindow_data.offset_0x1b0 + 4) + 1.0);
  puVar2 = &this[8].seDialogWindow_data.field_0x4e1;
  *puVar2 = *puVar2 | 0x40;
  puVar2 = &this[8].seDialogWindow_data.field_0x558;
  *puVar2 = *puVar2 | 0x28;
  lVar7 = *(longlong *)&this[8].seDialogWindow_data.field_0x3f0;
  if (lVar7 != 0) {
    thunk_FUN_14014aa00(lVar7,8);
  }
  puVar11 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seJournalBrowser,void_(__cdecl_seJournalBrowser::*)(void)___ptr64>::~seContainer<seJournalBrowser,void_(__cdecl_seJournalBrowser::*)(void)___ptr64>
                        */
  *puVar11 = &seContainer<seJournalBrowser,void_(__cdecl_seJournalBrowser::*)(void)___ptr64>::
              vftable;
  puVar11[1] = this;
  puVar11[2] = &LAB_140381c00;
  *(undefined8 **)&this[8].seDialogWindow_data.field_0x3f0 = puVar11;
  lVar7 = *(longlong *)&this[8].seDialogWindow_data.field_0x400;
  if (lVar7 != 0) {
    thunk_FUN_14014aa00(lVar7,8);
  }
  puVar11 = operator_new(0x18);
  *puVar11 = &seContainer<seJournalBrowser,void_(__cdecl_seJournalBrowser::*)(void)___ptr64>::
              vftable;
  puVar11[1] = this;
  puVar11[2] = &LAB_140381c00;
  *(undefined8 **)&this[8].seDialogWindow_data.field_0x400 = puVar11;
  puVar2 = &this[8].seDialogWindow_data.field_0x578;
  local_460 = (undefined8 *****)0x0;
  uStack_458 = 0;
  local_450 = 0;
  local_448 = 0;
  FUN_14001f2d0(&local_460,L"Object info");
  fVar15 = ((*(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0) - 50.0) - 60.0;
  if (*(longlong *)&this[9].seDialogWindow_data.field_0xa0 == 0) {
    *(undefined ****)&this[9].seDialogWindow_data.field_0xa0 = pppuVar1;
    fVar15 = (float)FUN_140362120(puVar2);
  }
  *(undefined4 *)&this[9].seDialogWindow_data.field_0x168 = 0x43d20000;
  *(undefined4 *)&this[9].seDialogWindow_data.field_0x16c = 0x42500000;
  *(undefined4 *)&this[9].seDialogWindow_data.field_0x170 = 0x43bb8000;
  *(float *)&this[9].seDialogWindow_data.field_0x174 = fVar15;
  *(undefined8 *)&this[9].seDialogWindow_data.field_0x160 = 0;
  puVar4 = &this[9].seDialogWindow_data.field_0x228;
  if ((undefined8 ******)puVar4 != &local_460) {
    pppppuVar13 = &local_460;
    if (7 < local_448) {
      pppppuVar13 = local_460;
    }
    FUN_140018ff0(puVar4,pppppuVar13);
  }
  uVar5 = *(undefined4 *)&this[9].seDialogWindow_data.field_0x170;
  *(undefined4 *)&this[9].seDialogWindow_data.field_0x19c = uVar5;
  *(undefined4 *)&this[9].seDialogWindow_data.field_0x1ac = uVar5;
  uVar5 = *(undefined4 *)&this[9].seDialogWindow_data.field_0x174;
  *(undefined4 *)&this[9].seDialogWindow_data.field_0x1a0 = uVar5;
  *(undefined4 *)&this[9].seDialogWindow_data.offset_0x1b0 = uVar5;
  uVar5 = *(undefined4 *)&this[9].seDialogWindow_data.field_0x20;
  uVar8 = *(undefined4 *)&this[9].seDialogWindow_data.field_0x24;
  uVar9 = *(undefined4 *)&this[9].seDialogWindow_data.field_0x28;
  uVar10 = *(undefined4 *)&this[9].seDialogWindow_data.field_0x2c;
  *(undefined4 *)&this[9].seDialogWindow_data.offset_0x0 = uVar5;
  *(undefined4 *)((longlong)&this[9].seDialogWindow_data.offset_0x0 + 4) = uVar8;
  *(undefined4 *)&this[9].seDialogWindow_data.offset_0x8 = uVar9;
  *(undefined4 *)((longlong)&this[9].seDialogWindow_data.offset_0x8 + 4) = uVar10;
  *(undefined4 *)&this[9].seDialogWindow_data.field_0x10 = uVar5;
  *(undefined4 *)&this[9].seDialogWindow_data.field_0x14 = uVar8;
  *(undefined4 *)&this[9].seDialogWindow_data.field_0x18 = uVar9;
  *(undefined4 *)&this[9].seDialogWindow_data.field_0x1c = uVar10;
  *(undefined8 *)&this[9].seDialogWindow_data.field_0x70 = 0x3f8000003f800000;
  *(undefined8 *)&this[9].seDialogWindow_data.field_0x78 = 0x3f8000003f800000;
  *(undefined8 *)&this[9].seDialogWindow_data.field_0x60 = 0x3f8000003f800000;
  *(undefined8 *)&this[9].seDialogWindow_data.field_0x68 = 0x3f8000003f800000;
  *(undefined8 *)&this[9].seDialogWindow_data.field_0x50 = 0x3f8000003f800000;
  *(undefined8 *)&this[9].seDialogWindow_data.field_0x58 = 0x3f8000003f800000;
  *(undefined8 *)&this[9].seDialogWindow_data.field_0x40 = 0x3f8000003f800000;
  *(undefined8 *)&this[9].seDialogWindow_data.field_0x48 = 0x3f8000003f800000;
  FUN_140364300(puVar2,&local_460);
  (**(code **)(*(longlong *)puVar2 + 0x98))(puVar2);
  if (7 < local_448) {
    if (0xfff < local_448 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_460 + (-8 - (longlong)local_460[-1])))
      goto LAB_1403840a7;
    }
    thunk_FUN_14014aa00();
  }
  this[9].seDialogWindow_data.field_0x1f6 = 0x11;
  puVar2 = &this[9].seDialogWindow_data.field_0x28c;
  *puVar2 = *puVar2 & 0xe7;
  puVar2 = &this[9].seDialogWindow_data.field_0x578;
  local_440 = (undefined8 *****)0x0;
  uStack_438 = 0;
  local_430 = 0;
  local_428 = 0;
  FUN_14001f2d0(&local_440,L"Journey info");
  fVar15 = ((*(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0) - 50.0) - 60.0;
  if (*(longlong *)&this[10].seDialogWindow_data.field_0xa0 == 0) {
    *(undefined ****)&this[10].seDialogWindow_data.field_0xa0 = pppuVar1;
    fVar15 = (float)FUN_140362120(puVar2);
  }
  *(undefined4 *)&this[10].seDialogWindow_data.field_0x168 = 0x43d20000;
  *(float *)&this[10].seDialogWindow_data.field_0x16c = fVar15;
  *(undefined4 *)&this[10].seDialogWindow_data.field_0x170 = 0x43bb8000;
  *(undefined4 *)&this[10].seDialogWindow_data.field_0x174 = 0x42700000;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x160 = 0;
  puVar4 = &this[10].seDialogWindow_data.field_0x228;
  if ((undefined8 ******)puVar4 != &local_440) {
    pppppuVar13 = &local_440;
    if (7 < local_428) {
      pppppuVar13 = local_440;
    }
    FUN_140018ff0(puVar4,pppppuVar13);
  }
  uVar5 = *(undefined4 *)&this[10].seDialogWindow_data.field_0x170;
  *(undefined4 *)&this[10].seDialogWindow_data.field_0x19c = uVar5;
  *(undefined4 *)&this[10].seDialogWindow_data.field_0x1ac = uVar5;
  uVar5 = *(undefined4 *)&this[10].seDialogWindow_data.field_0x174;
  *(undefined4 *)&this[10].seDialogWindow_data.field_0x1a0 = uVar5;
  *(undefined4 *)&this[10].seDialogWindow_data.offset_0x1b0 = uVar5;
  uVar5 = *(undefined4 *)&this[10].seDialogWindow_data.field_0x20;
  uVar8 = *(undefined4 *)&this[10].seDialogWindow_data.field_0x24;
  uVar9 = *(undefined4 *)&this[10].seDialogWindow_data.field_0x28;
  uVar10 = *(undefined4 *)&this[10].seDialogWindow_data.field_0x2c;
  *(undefined4 *)&this[10].seDialogWindow_data.offset_0x0 = uVar5;
  *(undefined4 *)((longlong)&this[10].seDialogWindow_data.offset_0x0 + 4) = uVar8;
  *(undefined4 *)&this[10].seDialogWindow_data.offset_0x8 = uVar9;
  *(undefined4 *)((longlong)&this[10].seDialogWindow_data.offset_0x8 + 4) = uVar10;
  *(undefined4 *)&this[10].seDialogWindow_data.field_0x10 = uVar5;
  *(undefined4 *)&this[10].seDialogWindow_data.field_0x14 = uVar8;
  *(undefined4 *)&this[10].seDialogWindow_data.field_0x18 = uVar9;
  *(undefined4 *)&this[10].seDialogWindow_data.field_0x1c = uVar10;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x70 = 0x3f8000003f800000;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x78 = 0x3f8000003f800000;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x60 = 0x3f8000003f800000;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x68 = 0x3f8000003f800000;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x50 = 0x3f8000003f800000;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x58 = 0x3f8000003f800000;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x40 = 0x3f8000003f800000;
  *(undefined8 *)&this[10].seDialogWindow_data.field_0x48 = 0x3f8000003f800000;
  FUN_140364300(puVar2,&local_440);
  (**(code **)(*(longlong *)puVar2 + 0x98))(puVar2);
  if (7 < local_428) {
    if (0xfff < local_428 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_440 + (-8 - (longlong)local_440[-1]))) {
LAB_1403840a7:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  this[10].seDialogWindow_data.field_0x1f6 = 0x11;
  puVar2 = &this[10].seDialogWindow_data.field_0x28c;
  *puVar2 = *puVar2 & 0xe7;
  FUN_140351980(&this[10].seDialogWindow_data.field_0x578,pppuVar1,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 300.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0);
  lVar7 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x110;
  if (lVar7 != 0) {
    thunk_FUN_14014aa00(lVar7,8);
  }
  puVar11 = operator_new(0x18);
  *puVar11 = &seContainer<seJournalBrowser,void_(__cdecl_seJournalBrowser::*)(void)___ptr64>::
              vftable;
  puVar11[1] = this;
  puVar11[2] = FUN_140381b40;
  *(undefined8 **)&this[0xb].seDialogWindow_data.field_0x110 = puVar11;
  FUN_140351980(&this[0xb].seDialogWindow_data.field_0x2a0,pppuVar1,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 150.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0);
  lVar7 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x3f8;
  if (lVar7 != 0) {
    thunk_FUN_14014aa00(lVar7,8);
  }
  puVar11 = operator_new(0x18);
  *puVar11 = &seContainer<seJournalBrowser,void_(__cdecl_seJournalBrowser::*)(void)___ptr64>::
              vftable;
  puVar11[1] = this;
  puVar11[2] = &LAB_140032288;
  *(undefined8 **)&this[0xb].seDialogWindow_data.field_0x3f8 = puVar11;
  _DAT_1407efe90 = 0xffffffff;
  _DAT_1407efe98 = 1;
  FUN_1403833b0(this);
  FUN_1403827f0(this);
  *(int *)&this[8].seDialogWindow_data.field_0x564 = *(int *)&this[1].vftablePtr + -1;
  iVar6 = *(int *)&this[4].seDialogWindow_data.field_0x518;
  iVar12 = *(int *)&this[4].seDialogWindow_data.field_0x510;
  iVar14 = (int)*(float *)&this[8].seDialogWindow_data.field_0x248 +
           *(int *)&this[4].seDialogWindow_data.field_0x508;
  if ((iVar12 <= iVar14) && (iVar12 = iVar14, iVar6 < iVar14)) {
    iVar12 = iVar6;
  }
  *(int *)&this[4].seDialogWindow_data.field_0x508 = iVar12;
  seSelection::seSelection(&local_3f8);
  FUN_140381c20(this,&local_3f8);
                    /* inlined destructor: seSelection::~seSelection */
  local_3f8.vftablePtr = &seSelection::vftable;
  FUN_14001b890(&local_3f8.seSelection_data.offset_0x78);
  FUN_14001b890(&local_3f8.seSelection_data.offset_0x58);
  FUN_14001b890(&local_3f8.seSelection_data.offset_0x38);
  FUN_14001b890(&local_3f8.seSelection_data.offset_0x18);
  FUN_14001b890(&local_3f8.seSelectionBasic_data.field_0x1f8);
                    /* inlined destructor: seSelectionBasic::~seSelectionBasic */
  local_3f8.vftablePtr = (seSelection_vftable *)&seSelectionBasic::vftable;
  FUN_14001b7b0(&local_3f8.seSelectionBasic_data.offset_0x60);
  FUN_14001b890(&local_3f8.seSelectionBasic_data.offset_0x40);
  return;
}



/* 1403840d0  seJournalBrowser::seJournalBrowser  size=177 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 177 bytes, 36 instrs, 0 branches; callers: 0, callees: 5 */

seJournalBrowser * __thiscall seJournalBrowser::seJournalBrowser(void)

{
  seDialog::seDialog((seDialog *)&DAT_140eb3360);
  DAT_140eb3360 = &vftable;
  seForm::seForm((seForm *)&DAT_140eb3928);
  seTable::seTable((seTable *)&DAT_140eb6400);
  seLabel::seLabel((seLabel *)&DAT_140eb66e0);
  seLabel::seLabel((seLabel *)&DAT_140eb6ca0);
  seButton::seButton((seButton *)&DAT_140eb7260);
  seButton::seButton((seButton *)&DAT_140eb7548);
  DAT_140eb7838 = 0;
  DAT_140eb7840 = 0;
  DAT_140eb7848 = 0;
  DAT_140eb3920 = 0;
  _DAT_140eb7830 = 0x3c;
  DAT_140eb3924 = 100;
  return (seJournalBrowser *)&DAT_140eb3360;
}



/* 140384190  FUN_140384190  size=104 */

/* [analysis] engine; 104 bytes, 30 instrs, 2 branches; callers: 0, callees: 2 */

undefined1 FUN_140384190(longlong param_1)

{
  char cVar1;
  
  cVar1 = FUN_140598ff0(&DAT_1419f89f0,param_1 + 0x20,param_1 + 0x40,1);
  if (cVar1 == '\0') {
    cVar1 = FUN_140598ff0(&DAT_1419f89f0,param_1 + 0x20,0,1);
    if (cVar1 == '\0') {
      DAT_1419f8bd8 = 1;
      return 0;
    }
  }
  DAT_1419d5b0c = 1;
  FUN_140598ac0(0,0,0);
  return 1;
}



/* 140384200  FUN_140384200  size=91 */

/* [analysis] engine; 91 bytes, 29 instrs, 2 branches; callers: 1, callees: 1 */

undefined1 FUN_140384200(longlong param_1,longlong param_2)

{
  char cVar1;
  
  cVar1 = FUN_140598ff0(param_2,param_1 + 0x20,param_1 + 0x40,1);
  if (cVar1 == '\0') {
    cVar1 = FUN_140598ff0(param_2,param_1 + 0x20,0,1);
    if (cVar1 == '\0') {
      *(undefined1 *)(param_2 + 0x1e8) = 1;
      return 0;
    }
  }
  return 1;
}



/* 140384270  FUN_140384270  size=831 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 831 bytes, 193 instrs, 20 branches; api: FUN_14014aa00; callers: 1, callees: 8
    */

undefined8 FUN_140384270(longlong param_1)

{
  undefined *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined1 auStackY_88 [32];
  undefined2 local_58;
  undefined6 uStack_56;
  undefined8 local_48;
  ulonglong uStack_40;
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_88;
  if ((DAT_1419f8bd8 == '\0') && (1 < DAT_1419f89f8 - 7U)) {
    uVar3 = FUN_140435430(local_38,&DAT_1419f8bf0,0x2f);
    uVar3 = FUN_1401972b0(uVar3,&local_58);
    FUN_14001cba0(param_1 + 0x20,uVar3);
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
    uVar3 = FUN_140435430(local_38,&DAT_1419f8c70,0x2f);
    uVar3 = FUN_1401972b0(uVar3,&local_58);
    FUN_14001cba0(param_1 + 0x40,uVar3);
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
    uVar3 = FUN_1403c9680(&DAT_1407efe70,&local_58);
    FUN_14001cba0(param_1,uVar3);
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
    puVar1 = PTR_DAT_14075eba8;
    local_48 = 0;
    uStack_40 = 7;
    local_58 = 0;
    uVar3 = *(undefined8 *)(PTR_DAT_14075eba8 + 0x1748);
    *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(PTR_DAT_14075eba8 + 0x1740);
    *(undefined8 *)(param_1 + 0x68) = uVar3;
    uVar3 = *(undefined8 *)(puVar1 + 0x1758);
    *(undefined8 *)(param_1 + 0x80) = *(undefined8 *)(puVar1 + 0x1750);
    *(undefined8 *)(param_1 + 0x88) = uVar3;
    FUN_1401e13b0(param_1 + 0x70);
    puVar2 = (undefined8 *)FUN_1401e3be0(param_1 + 0x60,&local_58);
    uVar3 = puVar2[1];
    *(undefined8 *)(param_1 + 0x90) = *puVar2;
    *(undefined8 *)(param_1 + 0x98) = uVar3;
    uVar3 = 1;
  }
  else {
    puVar2 = (undefined8 *)(param_1 + 0x20);
    *(undefined8 *)(param_1 + 0x30) = 0;
    if (7 < *(ulonglong *)(param_1 + 0x38)) {
      puVar2 = (undefined8 *)*puVar2;
    }
    *(undefined2 *)puVar2 = 0;
    puVar2 = (undefined8 *)(param_1 + 0x40);
    *(undefined8 *)(param_1 + 0x50) = 0;
    if (7 < *(ulonglong *)(param_1 + 0x58)) {
      puVar2 = (undefined8 *)*puVar2;
    }
    *(undefined2 *)puVar2 = 0;
    uVar3 = 0;
  }
  return uVar3;
}



/* 1403845c0  FUN_1403845c0  size=2032 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2032 bytes, 481 instrs, 44 branches; api: FUN_14014aa00; callers: 1, callees:
   10 */

undefined8 FUN_1403845c0(undefined8 *param_1,undefined8 param_2)

{
  ulonglong uVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 ****ppppuVar5;
  ulonglong *puVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  undefined1 auStackY_218 [32];
  undefined8 ****local_1d0;
  undefined8 uStack_1c8;
  ulonglong local_1c0;
  ulonglong uStack_1b8;
  ulonglong local_1b0;
  ulonglong uStack_1a8;
  ulonglong local_1a0;
  ulonglong uStack_198;
  ulonglong local_190;
  ulonglong uStack_188;
  ulonglong local_180;
  ulonglong uStack_178;
  ulonglong local_170;
  ulonglong uStack_168;
  ulonglong local_160;
  ulonglong uStack_158;
  ulonglong local_150;
  ulonglong uStack_148;
  ulonglong local_140;
  ulonglong uStack_138;
  undefined2 local_130;
  undefined6 uStack_12e;
  undefined8 local_120;
  ulonglong uStack_118;
  undefined2 local_110;
  undefined6 uStack_10e;
  undefined8 local_100;
  ulonglong uStack_f8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined4 local_e0;
  undefined4 uStack_dc;
  undefined4 uStack_d8;
  undefined4 uStack_d4;
  undefined4 local_d0;
  undefined4 uStack_cc;
  undefined4 uStack_c8;
  undefined4 uStack_c4;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  undefined4 uStack_b4;
  undefined2 local_b0;
  undefined6 uStack_ae;
  undefined8 local_a0;
  ulonglong uStack_98;
  undefined2 local_90;
  undefined6 uStack_8e;
  undefined8 local_80;
  ulonglong uStack_78;
  undefined4 local_70;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStackY_218;
  FUN_1401e0690(param_1 + 0xe,&local_90);
  uVar4 = FUN_1401e0690(param_1 + 0xc,&local_b0);
  plVar9 = param_1 + 4;
  lVar3 = param_1[6];
  if (0x7ffffffffffffffeU - lVar3 < 0xf) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < (ulonglong)param_1[7]) {
    plVar9 = (longlong *)*plVar9;
  }
  local_1d0 = (undefined8 ****)0x0;
  uStack_1c8 = 0;
  local_1c0 = 0;
  uStack_1b8 = 0;
  uVar1 = lVar3 + 0xf;
  uVar10 = 7;
  ppppuVar5 = &local_1d0;
  if (7 < uVar1) {
    uVar10 = uVar1 | 7;
    if (uVar10 < 0x7fffffffffffffff) {
      if (uVar10 < 10) {
        uVar10 = 10;
      }
      uVar8 = uVar10 + 1;
      if (0x7fffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar10 = 0x7ffffffffffffffe;
      uVar8 = 0x7fffffffffffffff;
    }
    ppppuVar5 = (undefined8 ****)FUN_14001ae20(uVar8 * 2);
    local_1d0 = ppppuVar5;
  }
  local_1c0 = uVar1;
  uStack_1b8 = uVar10;
  *ppppuVar5 = (undefined8 ***)0x720074006e0045;
  ppppuVar5[1] = (undefined8 ***)0xa007b000a0079;
  ppppuVar5[2] = (undefined8 ***)0x64006f00420009;
  *(undefined4 *)(ppppuVar5 + 3) = 0x90079;
  *(undefined2 *)((longlong)ppppuVar5 + 0x1c) = 0x22;
  FUN_1405f3b80((longlong)ppppuVar5 + 0x1e,plVar9,lVar3 * 2);
  *(undefined2 *)((longlong)ppppuVar5 + uVar1 * 2) = 0;
  puVar6 = (ulonglong *)FUN_1400225a0(&local_1d0,L"\"\n\tParent\t\"",0xb);
  local_150 = *puVar6;
  uStack_148 = puVar6[1];
  local_140 = puVar6[2];
  uStack_138 = puVar6[3];
  puVar6[2] = 0;
  puVar6[3] = 7;
  *(undefined2 *)puVar6 = 0;
  plVar9 = param_1 + 8;
  if (7 < (ulonglong)param_1[0xb]) {
    plVar9 = (longlong *)*plVar9;
  }
  puVar6 = (ulonglong *)FUN_1400225a0(&local_150,plVar9,param_1[10]);
  local_170 = *puVar6;
  uStack_168 = puVar6[1];
  local_160 = puVar6[2];
  uStack_158 = puVar6[3];
  puVar6[2] = 0;
  puVar6[3] = 7;
  *(undefined2 *)puVar6 = 0;
  puVar7 = (undefined4 *)FUN_1400225a0(&local_170,L"\"\n\tDateUni\t\"",0xc);
  local_d0 = *puVar7;
  uStack_cc = puVar7[1];
  uStack_c8 = puVar7[2];
  uStack_c4 = puVar7[3];
  local_c0 = puVar7[4];
  uStack_bc = puVar7[5];
  uStack_b8 = puVar7[6];
  uStack_b4 = puVar7[7];
  *(undefined8 *)(puVar7 + 4) = 0;
  *(undefined8 *)(puVar7 + 6) = 7;
  *(undefined2 *)puVar7 = 0;
  FUN_140023d30(&local_110,local_c0,&local_d0,uVar4);
  puVar7 = (undefined4 *)FUN_1400225a0(&local_110,L"\"\n\tDateSys\t\"",0xc);
  local_f0 = *puVar7;
  uStack_ec = puVar7[1];
  uStack_e8 = puVar7[2];
  uStack_e4 = puVar7[3];
  local_e0 = puVar7[4];
  uStack_dc = puVar7[5];
  uStack_d8 = puVar7[6];
  uStack_d4 = puVar7[7];
  *(undefined8 *)(puVar7 + 4) = 0;
  *(undefined8 *)(puVar7 + 6) = 7;
  *(undefined2 *)puVar7 = 0;
  FUN_140023d30(&local_130,local_e0,&local_f0);
  puVar6 = (ulonglong *)FUN_1400225a0(&local_130,L"\"\n\tDescr\t\"",10);
  local_190 = *puVar6;
  uStack_188 = puVar6[1];
  local_180 = puVar6[2];
  uStack_178 = puVar6[3];
  puVar6[2] = 0;
  puVar6[3] = 7;
  *(undefined2 *)puVar6 = 0;
  puVar2 = param_1 + 2;
  if (7 < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  puVar6 = (ulonglong *)FUN_1400225a0(&local_190,param_1,*puVar2);
  local_1b0 = *puVar6;
  uStack_1a8 = puVar6[1];
  local_1a0 = puVar6[2];
  uStack_198 = puVar6[3];
  puVar6[2] = 0;
  puVar6[3] = 7;
  *(undefined2 *)puVar6 = 0;
  puVar7 = (undefined4 *)FUN_1400225a0(&local_1b0,L"\"\n}\n\n");
  local_70 = *puVar7;
  uStack_6c = puVar7[1];
  uStack_68 = puVar7[2];
  uStack_64 = puVar7[3];
  local_60 = puVar7[4];
  uStack_5c = puVar7[5];
  uStack_58 = puVar7[6];
  uStack_54 = puVar7[7];
  *(undefined8 *)(puVar7 + 4) = 0;
  *(undefined8 *)(puVar7 + 6) = 7;
  *(undefined2 *)puVar7 = 0;
  if (7 < uStack_198) {
    if ((0xfff < uStack_198 * 2 + 2) && (0x1f < (local_1b0 - *(longlong *)(local_1b0 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_1a0 = 0;
  uStack_198 = 7;
  local_1b0 = local_1b0 & 0xffffffffffff0000;
  if (7 < uStack_178) {
    if ((0xfff < uStack_178 * 2 + 2) && (0x1f < (local_190 - *(longlong *)(local_190 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_180 = 0;
  uStack_178 = 7;
  local_190 = local_190 & 0xffffffffffff0000;
  if (7 < uStack_118) {
    if ((0xfff < uStack_118 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_12e,local_130) - *(longlong *)(CONCAT62(uStack_12e,local_130) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_120 = 0;
  uStack_118 = 7;
  local_130 = 0;
  if (7 < CONCAT44(uStack_d4,uStack_d8)) {
    if ((0xfff < CONCAT44(uStack_d4,uStack_d8) * 2 + 2) &&
       (0x1f < (CONCAT44(uStack_ec,local_f0) - *(longlong *)(CONCAT44(uStack_ec,local_f0) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_f8) {
    if ((0xfff < uStack_f8 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_10e,local_110) - *(longlong *)(CONCAT62(uStack_10e,local_110) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_100 = 0;
  uStack_f8 = 7;
  local_110 = 0;
  if (7 < CONCAT44(uStack_b4,uStack_b8)) {
    if ((0xfff < CONCAT44(uStack_b4,uStack_b8) * 2 + 2) &&
       (0x1f < (CONCAT44(uStack_cc,local_d0) - *(longlong *)(CONCAT44(uStack_cc,local_d0) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_158) {
    if ((0xfff < uStack_158 * 2 + 2) && (0x1f < (local_170 - *(longlong *)(local_170 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_160 = 0;
  uStack_158 = 7;
  local_170 = local_170 & 0xffffffffffff0000;
  if (7 < uStack_138) {
    if ((0xfff < uStack_138 * 2 + 2) && (0x1f < (local_150 - *(longlong *)(local_150 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_140 = 0;
  uStack_138 = 7;
  local_150 = local_150 & 0xffffffffffff0000;
  if (7 < uStack_1b8) {
    if ((0xfff < uStack_1b8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1d0 + (-8 - (longlong)local_1d0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_1c0 = 0;
  uStack_1b8 = 7;
  local_1d0 = (undefined8 ****)((ulonglong)local_1d0 & 0xffffffffffff0000);
  if (7 < uStack_98) {
    if ((0xfff < uStack_98 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_ae,local_b0) - *(longlong *)(CONCAT62(uStack_ae,local_b0) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_a0 = 0;
  uStack_98 = 7;
  local_b0 = 0;
  if (7 < uStack_78) {
    if ((0xfff < uStack_78 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_8e,local_90) - *(longlong *)(CONCAT62(uStack_8e,local_90) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_80 = 0;
  uStack_78 = 7;
  local_90 = 0;
  FUN_1402542a0(param_2,&local_70);
  if (7 < CONCAT44(uStack_54,uStack_58)) {
    if ((0xfff < CONCAT44(uStack_54,uStack_58) * 2 + 2) &&
       (0x1f < (CONCAT44(uStack_6c,local_70) - *(longlong *)(CONCAT44(uStack_6c,local_70) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 140384dd0  FUN_140384dd0  size=612 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 612 bytes, 146 instrs, 17 branches; api: FUN_14014aa00; text: "Parent"
   "DateUni" "DateUniv" "DateSys" "Descr"; callers: 1, callees: 7 */

undefined8 FUN_140384dd0(longlong param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined4 *puVar5;
  undefined1 auStackY_78 [32];
  undefined1 local_48 [16];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_78;
  if (*(char *)((longlong)(int)param_2[0x341] + 0xc04 + (longlong)param_2) != '\0') {
    *param_2 = param_2[(longlong)(int)param_2[0x341] + 0x101];
    cVar4 = FUN_1402bf6b0(param_2,&DAT_140687bdc);
    if (cVar4 != '\0') {
      FUN_1402be3b0(param_2,param_1 + 0x20);
    }
  }
  if (*(char *)((longlong)(int)param_2[0x341] + 0xc04 + (longlong)param_2) != '\0') {
    *param_2 = param_2[(longlong)(int)param_2[0x341] + 0x101];
    cVar4 = FUN_1402bf6b0(param_2,"Parent");
    if (cVar4 != '\0') {
      FUN_1402be3b0(param_2,param_1 + 0x40);
    }
  }
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0xf;
  local_38[0] = 0;
  if (*(char *)((longlong)(int)param_2[0x341] + 0xc04 + (longlong)param_2) == '\0') {
LAB_140384ebf:
    if (*(char *)((longlong)(int)param_2[0x341] + 0xc04 + (longlong)param_2) == '\0')
    goto LAB_140384f0e;
    *param_2 = param_2[(longlong)(int)param_2[0x341] + 0x101];
    cVar4 = FUN_1402bf6b0(param_2,"DateUniv");
    if (cVar4 == '\0') goto LAB_140384f0e;
    cVar4 = FUN_1402be6e0(param_2,local_38);
    if (cVar4 == '\0') goto LAB_140384f0e;
  }
  else {
    *param_2 = param_2[(longlong)(int)param_2[0x341] + 0x101];
    cVar4 = FUN_1402bf6b0(param_2,"DateUni");
    if (cVar4 == '\0') goto LAB_140384ebf;
    cVar4 = FUN_1402be6e0(param_2,local_38);
    if (cVar4 == '\0') goto LAB_140384ebf;
  }
  FUN_1401e34f0(param_1 + 0x60,local_38,1);
LAB_140384f0e:
  puVar5 = (undefined4 *)FUN_1401e3be0(param_1 + 0x60,local_48);
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  *(undefined4 *)(param_1 + 0x80) = *puVar5;
  *(undefined4 *)(param_1 + 0x84) = uVar1;
  *(undefined4 *)(param_1 + 0x88) = uVar2;
  *(undefined4 *)(param_1 + 0x8c) = uVar3;
  if (*(char *)((longlong)(int)param_2[0x341] + 0xc04 + (longlong)param_2) != '\0') {
    *param_2 = param_2[(longlong)(int)param_2[0x341] + 0x101];
    cVar4 = FUN_1402bf6b0(param_2,"DateSys");
    if (cVar4 != '\0') {
      FUN_1402be6e0(param_2,local_38);
    }
  }
  FUN_1401e34f0(param_1 + 0x70,local_38);
  puVar5 = (undefined4 *)FUN_1401e3be0(param_1 + 0x70,local_48);
  uVar1 = puVar5[1];
  uVar2 = puVar5[2];
  uVar3 = puVar5[3];
  *(undefined4 *)(param_1 + 0x90) = *puVar5;
  *(undefined4 *)(param_1 + 0x94) = uVar1;
  *(undefined4 *)(param_1 + 0x98) = uVar2;
  *(undefined4 *)(param_1 + 0x9c) = uVar3;
  if (*(char *)((longlong)(int)param_2[0x341] + 0xc04 + (longlong)param_2) != '\0') {
    *param_2 = param_2[(longlong)(int)param_2[0x341] + 0x101];
    cVar4 = FUN_1402bf6b0(param_2,"Descr");
    if (cVar4 != '\0') {
      FUN_1402be3b0(param_2,param_1);
    }
  }
  if (0xf < (ulonglong)local_38[3]) {
    if (0xfff < local_38[3] + 1U) {
      if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return 1;
}



/* 140385070  FUN_140385070  size=4754 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 4754 bytes, 1130 instrs, 115 branches; api: FUN_14014aa00, FUN_1400a3950,
   FUN_1400a36f0; text: "seStringStorage::ImportCSV(): Can't find the Localizor locale name for..."
   "Localizor/" "Loading "%s" " "seStringStorage::ImportCSV" "_Scripts.csv" "-gui.cfg"; callers: 2,
   callees: 26 */

undefined1 FUN_140385070(undefined8 param_1)

{
  undefined8 ****ppppuVar1;
  char cVar2;
  char cVar3;
  undefined1 uVar4;
  int iVar5;
  undefined8 *****pppppuVar6;
  longlong *plVar7;
  undefined8 *****pppppuVar8;
  undefined8 *****pppppuVar9;
  ulonglong *puVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 uVar13;
  ulonglong uVar14;
  char *pcVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  undefined8 ****ppppuVar18;
  longlong lVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  undefined1 auStackY_1b8 [32];
  undefined8 *****local_170;
  undefined8 uStack_168;
  ulonglong local_160;
  ulonglong local_158;
  undefined8 *****local_150;
  undefined8 ****ppppuStack_148;
  undefined8 ****local_140;
  undefined8 ****ppppuStack_138;
  undefined8 *****local_130;
  undefined8 ****ppppuStack_128;
  undefined8 ****local_120;
  undefined8 ****ppppuStack_118;
  undefined8 *****local_110;
  ulonglong uStack_108;
  ulonglong local_100;
  ulonglong uStack_f8;
  undefined8 *****local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulonglong local_d8;
  undefined8 *****local_d0;
  longlong lStack_c8;
  longlong local_c0;
  ulonglong uStack_b8;
  ulonglong local_b0 [4];
  undefined8 *****local_90;
  longlong lStack_88;
  longlong local_80;
  ulonglong uStack_78;
  undefined1 local_70;
  undefined7 uStack_6f;
  undefined8 local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStackY_1b8;
  FUN_140387310(param_1,&local_90);
  lVar19 = DAT_140d949a8;
  if (local_80 == 0) {
    puVar20 = &DAT_1407efeb4;
    if (0xf < DAT_1407efecc) {
      puVar20 = DAT_1407efeb4;
    }
    FUN_14029dca0("seStringStorage::ImportCSV(): Can\'t find the Localizor locale name for SE locale name \"%s\", probably unsupported\n"
                  ,puVar20);
    uVar4 = 0;
    uVar14 = uStack_78;
    pppppuVar6 = local_90;
    goto LAB_140386115;
  }
  if (0x7fffffffffffffffU - DAT_140d949a8 < 10) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar20 = &DAT_140d94998;
  if (0xf < DAT_140d949b0) {
    puVar20 = DAT_140d94998;
  }
  local_110 = (undefined8 *****)0x0;
  uStack_108 = 0;
  local_100 = 0;
  uStack_f8 = 0;
  uVar14 = DAT_140d949a8 + 10;
  uVar17 = 0xf;
  pppppuVar6 = &local_110;
  if (0xf < uVar14) {
    uVar17 = uVar14 | 0xf;
    if (uVar17 < 0x8000000000000000) {
      if (uVar17 < 0x16) {
        uVar17 = 0x16;
      }
    }
    else {
      uVar17 = 0x7fffffffffffffff;
    }
    pppppuVar6 = (undefined8 *****)FUN_14001ae20(uVar17 + 1);
    local_110 = pppppuVar6;
  }
  local_100 = uVar14;
  uStack_f8 = uVar17;
  FUN_1405f3b80(pppppuVar6,puVar20,lVar19);
  *(undefined8 *)(lVar19 + (longlong)pppppuVar6) = 0x6f7a696c61636f4c;
  *(undefined2 *)(lVar19 + 8 + (longlong)pppppuVar6) = 0x2f72;
  *(undefined1 *)((longlong)pppppuVar6 + uVar14) = 0;
  pppppuVar6 = &local_90;
  if (0xf < uStack_78) {
    pppppuVar6 = local_90;
  }
  plVar7 = (longlong *)FUN_14001a5f0(&local_110,pppppuVar6);
  pppppuVar6 = (undefined8 *****)*plVar7;
  lVar19 = plVar7[1];
  lVar11 = plVar7[2];
  uVar14 = plVar7[3];
  plVar7[2] = 0;
  plVar7[3] = 0xf;
  *(undefined1 *)plVar7 = 0;
  if (0xf < uStack_78) {
    if ((0xfff < uStack_78 + 1) &&
       (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_90 = pppppuVar6;
  lStack_88 = lVar19;
  local_80 = lVar11;
  uStack_78 = uVar14;
  if (0xf < uStack_f8) {
    if ((0xfff < uStack_f8 + 1) &&
       (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_b0[1] = 0;
  local_b0[2] = 0;
  local_b0[3] = 7;
  local_b0[0] = 0;
  uStack_e8 = 0;
  local_e0 = 0;
  local_d8 = 7;
  local_f0 = (undefined8 *****)0x0;
  if (0x7fffffffffffffffU - lVar11 < 4) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  pppppuVar9 = &local_90;
  if (0xf < uVar14) {
    pppppuVar9 = pppppuVar6;
  }
  local_130 = (undefined8 *****)0x0;
  ppppuStack_128 = (undefined8 ****)0x0;
  local_120 = (undefined8 ****)0x0;
  ppppuStack_118 = (undefined8 ****)0x0;
  ppppuVar1 = (undefined8 ****)(lVar11 + 4);
  ppppuVar18 = (undefined8 ****)0xf;
  pppppuVar8 = &local_130;
  if ((undefined8 ****)0xf < ppppuVar1) {
    ppppuVar18 = (undefined8 ****)((ulonglong)ppppuVar1 | 0xf);
    if (ppppuVar18 < (undefined8 ****)0x8000000000000000) {
      if (ppppuVar18 < (undefined8 ****)0x16) {
        ppppuVar18 = (undefined8 ****)0x16;
      }
    }
    else {
      ppppuVar18 = (undefined8 ****)0x7fffffffffffffff;
    }
    pppppuVar8 = (undefined8 *****)FUN_14001ae20((longlong)ppppuVar18 + 1);
    local_130 = pppppuVar8;
  }
  local_120 = ppppuVar1;
  ppppuStack_118 = ppppuVar18;
  FUN_1405f3b80(pppppuVar8,pppppuVar9,lVar11);
  *(undefined4 *)((longlong)pppppuVar8 + lVar11) = 0x7673632e;
  *(undefined1 *)((longlong)pppppuVar8 + (longlong)ppppuVar1) = 0;
  pppppuVar9 = &local_130;
  if ((undefined8 ****)0xf < ppppuStack_118) {
    pppppuVar9 = local_130;
  }
  FUN_14029d890("Loading \"%s\"\n",pppppuVar9);
  cVar2 = FUN_140295ea0(&local_130,local_b0);
  if (cVar2 == '\0') {
LAB_140386018:
    uVar4 = 0;
  }
  else {
    if (0x7fffffffffffffffU - lVar11 < 0xc) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    pppppuVar9 = &local_90;
    if (0xf < uVar14) {
      pppppuVar9 = pppppuVar6;
    }
    local_150 = (undefined8 *****)0x0;
    ppppuStack_148 = (undefined8 ****)0x0;
    ppppuVar1 = (undefined8 ****)(lVar11 + 0xc);
    ppppuVar18 = (undefined8 ****)0xf;
    pppppuVar8 = &local_150;
    if ((undefined8 ****)0xf < ppppuVar1) {
      ppppuVar18 = (undefined8 ****)((ulonglong)ppppuVar1 | 0xf);
      if (ppppuVar18 < (undefined8 ****)0x8000000000000000) {
        if (ppppuVar18 < (undefined8 ****)0x16) {
          ppppuVar18 = (undefined8 ****)0x16;
        }
      }
      else {
        ppppuVar18 = (undefined8 ****)0x7fffffffffffffff;
      }
      pppppuVar8 = (undefined8 *****)FUN_14001ae20((longlong)ppppuVar18 + 1);
      local_150 = pppppuVar8;
    }
    local_140 = ppppuVar1;
    ppppuStack_138 = ppppuVar18;
    FUN_1405f3b80(pppppuVar8,pppppuVar9);
    *(undefined8 *)((longlong)pppppuVar8 + lVar11) = 0x737470697263535f;
    *(undefined4 *)((longlong)pppppuVar8 + lVar11 + 8) = 0x7673632e;
    *(undefined1 *)((longlong)pppppuVar8 + (longlong)ppppuVar1) = 0;
    if ((undefined8 ****)0xf < ppppuStack_118) {
      if ((0xfff < (longlong)ppppuStack_118 + 1U) &&
         (0x1f < (ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1]))))
      goto LAB_1403862c4;
      thunk_FUN_14014aa00();
    }
    local_130 = local_150;
    ppppuStack_128 = ppppuStack_148;
    local_120 = local_140;
    ppppuStack_118 = ppppuStack_138;
    cVar2 = FUN_140297340();
    if (cVar2 != '\0') {
      pppppuVar9 = &local_130;
      if ((undefined8 ****)0xf < ppppuStack_118) {
        pppppuVar9 = local_130;
      }
      FUN_14029d890("Loading \"%s\"\n",pppppuVar9);
      cVar3 = FUN_140295ea0(&local_130,&local_f0);
      if (cVar3 == '\0') goto LAB_140386018;
    }
    local_110 = (undefined8 *****)0x0;
    uStack_108 = 0;
    local_100 = 0;
    uStack_f8 = 0;
    FUN_14001f2d0(&local_110,&DAT_1406b7728,2);
    local_150 = (undefined8 *****)0x0;
    ppppuStack_148 = (undefined8 ****)0x0;
    local_140 = (undefined8 ****)0x0;
    ppppuStack_138 = (undefined8 ****)0x0;
    FUN_14001f2d0(&local_150,&DAT_1406b7730,2);
    FUN_14042d5d0(local_b0,&local_150);
    if (7 < ppppuStack_138) {
      if ((0xfff < (longlong)ppppuStack_138 * 2 + 2U) &&
         (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_140 = (undefined8 ****)0x0;
    ppppuStack_138 = (undefined8 ****)0x7;
    local_150 = (undefined8 *****)((ulonglong)local_150 & 0xffffffffffff0000);
    if (7 < uStack_f8) {
      if ((0xfff < uStack_f8 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_110 = (undefined8 *****)0x0;
    uStack_108 = 0;
    local_100 = 0;
    uStack_f8 = 0;
    FUN_14001f2d0(&local_110,&DAT_1406b7728,2);
    local_150 = (undefined8 *****)0x0;
    ppppuStack_148 = (undefined8 ****)0x0;
    local_140 = (undefined8 ****)0x0;
    ppppuStack_138 = (undefined8 ****)0x0;
    FUN_14001f2d0(&local_150,&DAT_1406b7730,2);
    FUN_14042d5d0(&local_f0,&local_150);
    if (7 < ppppuStack_138) {
      if ((0xfff < (longlong)ppppuStack_138 * 2 + 2U) &&
         (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_140 = (undefined8 ****)0x0;
    ppppuStack_138 = (undefined8 ****)0x7;
    local_150 = (undefined8 *****)((ulonglong)local_150 & 0xffffffffffff0000);
    if (7 < uStack_f8) {
      if ((0xfff < uStack_f8 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_110 = (undefined8 *****)0x0;
    uStack_108 = 0;
    local_100 = 0;
    uStack_f8 = 0;
    FUN_14001f2d0(&local_110,&DAT_1406b7738,2);
    local_150 = (undefined8 *****)0x0;
    ppppuStack_148 = (undefined8 ****)0x0;
    local_140 = (undefined8 ****)0x0;
    ppppuStack_138 = (undefined8 ****)0x0;
    FUN_14001f2d0(&local_150,&DAT_1406b7740,2);
    FUN_14042d5d0(local_b0,&local_150);
    if (7 < ppppuStack_138) {
      if ((0xfff < (longlong)ppppuStack_138 * 2 + 2U) &&
         (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_140 = (undefined8 ****)0x0;
    ppppuStack_138 = (undefined8 ****)0x7;
    local_150 = (undefined8 *****)((ulonglong)local_150 & 0xffffffffffff0000);
    if (7 < uStack_f8) {
      if ((0xfff < uStack_f8 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_110 = (undefined8 *****)0x0;
    uStack_108 = 0;
    local_100 = 0;
    uStack_f8 = 0;
    FUN_14001f2d0(&local_110,&DAT_1406b7738,2);
    local_150 = (undefined8 *****)0x0;
    ppppuStack_148 = (undefined8 ****)0x0;
    local_140 = (undefined8 ****)0x0;
    ppppuStack_138 = (undefined8 ****)0x0;
    FUN_14001f2d0(&local_150,&DAT_1406b7740,2);
    FUN_14042d5d0(&local_f0,&local_150);
    if (7 < ppppuStack_138) {
      if ((0xfff < (longlong)ppppuStack_138 * 2 + 2U) &&
         (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_140 = (undefined8 ****)0x0;
    ppppuStack_138 = (undefined8 ****)0x7;
    local_150 = (undefined8 *****)((ulonglong)local_150 & 0xffffffffffff0000);
    if (7 < uStack_f8) {
      if ((0xfff < uStack_f8 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    FUN_140434060(local_b0);
    FUN_140434060(&local_f0);
    lVar19 = DAT_140d94ac8;
    uVar17 = DAT_1407efec4;
    if (0x7fffffffffffffffU - DAT_140d94ac8 < DAT_1407efec4) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    puVar20 = &DAT_140d94ab8;
    if (0xf < DAT_140d94ad0) {
      puVar20 = DAT_140d94ab8;
    }
    puVar21 = &DAT_1407efeb4;
    if (0xf < DAT_1407efecc) {
      puVar21 = DAT_1407efeb4;
    }
    local_150 = (undefined8 *****)0x0;
    ppppuStack_148 = (undefined8 ****)0x0;
    local_140 = (undefined8 ****)0x0;
    ppppuStack_138 = (undefined8 ****)0x0;
    ppppuVar1 = (undefined8 ****)(DAT_140d94ac8 + DAT_1407efec4);
    ppppuVar18 = (undefined8 ****)0xf;
    pppppuVar9 = &local_150;
    if ((undefined8 ****)0xf < ppppuVar1) {
      ppppuVar18 = (undefined8 ****)((ulonglong)ppppuVar1 | 0xf);
      if (ppppuVar18 < (undefined8 ****)0x8000000000000000) {
        if (ppppuVar18 < (undefined8 ****)0x16) {
          ppppuVar18 = (undefined8 ****)0x16;
        }
      }
      else {
        ppppuVar18 = (undefined8 ****)0x7fffffffffffffff;
      }
      pppppuVar9 = (undefined8 *****)FUN_14001ae20((longlong)ppppuVar18 + 1);
      local_150 = pppppuVar9;
    }
    local_140 = ppppuVar1;
    ppppuStack_138 = ppppuVar18;
    FUN_1405f3b80(pppppuVar9,puVar20,lVar19);
    FUN_1405f3b80(lVar19 + (longlong)pppppuVar9,puVar21,uVar17);
    *(undefined1 *)((longlong)pppppuVar9 + (longlong)ppppuVar1) = 0;
    puVar10 = (ulonglong *)FUN_14001a5f0(&local_150,"-gui.cfg",8);
    local_110 = (undefined8 *****)*puVar10;
    uStack_108 = puVar10[1];
    local_100 = puVar10[2];
    uStack_f8 = puVar10[3];
    puVar10[2] = 0;
    puVar10[3] = 0xf;
    *(undefined1 *)puVar10 = 0;
    pppppuVar9 = (undefined8 *****)FUN_140298630();
    if (&local_130 != (undefined8 ******)pppppuVar9) {
      if ((undefined8 ****)0xf < ppppuStack_118) {
        FUN_14001b750(&local_130,local_130);
      }
      local_130 = (undefined8 *****)*pppppuVar9;
      ppppuStack_128 = pppppuVar9[1];
      local_120 = pppppuVar9[2];
      ppppuStack_118 = pppppuVar9[3];
      pppppuVar9[2] = (undefined8 ****)0x0;
      pppppuVar9[3] = (undefined8 ****)0xf;
      *(undefined1 *)pppppuVar9 = 0;
    }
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
    if (0xf < uStack_f8) {
      if ((0xfff < uStack_f8 + 1) &&
         (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_100 = 0;
    uStack_f8 = 0xf;
    local_110 = (undefined8 *****)((ulonglong)local_110 & 0xffffffffffffff00);
    if ((undefined8 ****)0xf < ppppuStack_138) {
      if ((0xfff < (longlong)ppppuStack_138 + 1U) &&
         (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    uStack_168 = 0;
    local_160 = 0;
    local_158 = 7;
    local_170 = (undefined8 *****)0x0;
    pppppuVar9 = &local_130;
    if ((undefined8 ****)0xf < ppppuStack_118) {
      pppppuVar9 = local_130;
    }
    FUN_14029d890("Loading \"%s\"\n",pppppuVar9);
    cVar3 = FUN_140295ea0(&local_130,&local_170);
    if (cVar3 == '\0') {
LAB_140385fbe:
      uVar4 = 0;
    }
    else {
      pppppuVar9 = &local_170;
      if (7 < local_158) {
        pppppuVar9 = local_170;
      }
      uVar17 = FUN_140042290(pppppuVar9,local_160);
      if (uVar17 == 0xffffffffffffffff) {
        pcVar15 = "seStringStorage::ImportCSV(): Translations { } tag is not found in the script\n";
LAB_140385fb9:
        FUN_14029dca0(pcVar15);
        goto LAB_140385fbe;
      }
      pppppuVar9 = &local_170;
      if (7 < local_158) {
        pppppuVar9 = local_170;
      }
      if (((local_160 <= uVar17) ||
          (lVar19 = (longlong)pppppuVar9 + local_160 * 2,
          lVar11 = thunk_FUN_1400a3950((longlong)pppppuVar9 + uVar17 * 2,lVar19), lVar11 == lVar19))
         || (uVar17 = lVar11 - (longlong)pppppuVar9 >> 1, uVar17 == 0xffffffffffffffff)) {
LAB_140385fb2:
        pcVar15 = "seStringStorage::ImportCSV(): Translations { } tag is invalid\n";
        goto LAB_140385fb9;
      }
      pppppuVar9 = &local_170;
      if (7 < local_158) {
        pppppuVar9 = local_170;
      }
      lVar19 = -1;
      if ((uVar17 < local_160) &&
         (lVar11 = (longlong)pppppuVar9 + local_160 * 2,
         lVar12 = thunk_FUN_1400a3950((longlong)pppppuVar9 + uVar17 * 2,lVar11), lVar12 != lVar11))
      {
        uVar17 = lVar12 - (longlong)pppppuVar9 >> 1;
      }
      else {
        uVar17 = 0xffffffffffffffff;
      }
      pppppuVar9 = &local_170;
      if (7 < local_158) {
        pppppuVar9 = local_170;
      }
      if ((uVar17 < local_160) &&
         (lVar11 = (longlong)pppppuVar9 + local_160 * 2,
         lVar12 = thunk_FUN_1400a3950((longlong)pppppuVar9 + uVar17 * 2,lVar11), lVar12 != lVar11))
      {
        uVar16 = lVar12 - (longlong)pppppuVar9 >> 1;
      }
      else {
        uVar16 = 0xffffffffffffffff;
      }
      if (uVar17 == 0xffffffffffffffff) goto LAB_140385fb2;
      pppppuVar9 = &local_170;
      if (7 < local_158) {
        pppppuVar9 = local_170;
      }
      if (local_160 != 0) {
        if (local_160 - 1 < uVar16) {
          uVar16 = local_160 - 1;
        }
        thunk_FUN_1400a36f0(pppppuVar9,(longlong)pppppuVar9 + (uVar16 + 1) * 2,0x22);
      }
      FUN_14002a6d0(&local_170,uVar17);
      if (cVar2 != '\0') {
        uVar17 = FUN_140042020(&local_170,L"ScriptTranslations");
        if (uVar17 != 0xffffffffffffffff) {
          pppppuVar9 = &local_170;
          if (7 < local_158) {
            pppppuVar9 = local_170;
          }
          if (((uVar17 < local_160) &&
              (lVar11 = (longlong)pppppuVar9 + local_160 * 2,
              lVar12 = thunk_FUN_1400a3950((longlong)pppppuVar9 + uVar17 * 2,lVar11),
              lVar12 != lVar11)) &&
             (uVar17 = lVar12 - (longlong)pppppuVar9 >> 1, uVar17 != 0xffffffffffffffff)) {
            pppppuVar9 = &local_170;
            if (7 < local_158) {
              pppppuVar9 = local_170;
            }
            if ((uVar17 < local_160) &&
               (lVar11 = (longlong)pppppuVar9 + local_160 * 2,
               lVar12 = thunk_FUN_1400a3950((longlong)pppppuVar9 + uVar17 * 2,lVar11),
               lVar12 != lVar11)) {
              uVar17 = lVar12 - (longlong)pppppuVar9 >> 1;
            }
            else {
              uVar17 = 0xffffffffffffffff;
            }
            pppppuVar9 = &local_170;
            if (7 < local_158) {
              pppppuVar9 = local_170;
            }
            if ((uVar17 < local_160) &&
               (lVar11 = (longlong)pppppuVar9 + local_160 * 2,
               lVar12 = thunk_FUN_1400a3950((longlong)pppppuVar9 + uVar17 * 2,lVar11),
               lVar12 != lVar11)) {
              uVar16 = lVar12 - (longlong)pppppuVar9 >> 1;
            }
            else {
              uVar16 = 0xffffffffffffffff;
            }
            if (uVar17 != 0xffffffffffffffff) {
              pppppuVar9 = &local_170;
              if (7 < local_158) {
                pppppuVar9 = local_170;
              }
              if (local_160 != 0) {
                if (local_160 - 1 < uVar16) {
                  uVar16 = local_160 - 1;
                }
                lVar11 = (longlong)pppppuVar9 + (uVar16 + 1) * 2;
                lVar12 = thunk_FUN_1400a36f0(pppppuVar9,lVar11,0x22);
                if (lVar12 != lVar11) {
                  lVar19 = lVar12 - (longlong)pppppuVar9 >> 1;
                }
              }
              FUN_14002a6d0(&local_170,uVar17,(lVar19 - uVar17) + 1);
              goto LAB_140385d42;
            }
          }
          pcVar15 = "seStringStorage::ImportCSV(): ScriptTranslations { } tag is invalid\n";
          goto LAB_140385fb9;
        }
        FUN_1400225a0(&local_170,L"\n\nScriptTranslations\n{\n",0x17);
        pppppuVar9 = &local_f0;
        if (7 < local_d8) {
          pppppuVar9 = local_f0;
        }
        FUN_1400225a0(&local_170,pppppuVar9,local_e0);
        FUN_1400225a0(&local_170,&DAT_1406b7858,3);
      }
LAB_140385d42:
      uVar13 = FUN_140297250(&local_70,&local_130);
      plVar7 = (longlong *)FUN_14001a5f0(uVar13,&DAT_140685bd4,4);
      local_d0 = (undefined8 *****)*plVar7;
      lStack_c8 = plVar7[1];
      local_c0 = plVar7[2];
      uStack_b8 = plVar7[3];
      plVar7[2] = 0;
      plVar7[3] = 0xf;
      *(undefined1 *)plVar7 = 0;
      FUN_14001b7b0(&local_70);
      pppppuVar9 = &local_d0;
      if (0xf < uStack_b8) {
        pppppuVar9 = local_d0;
      }
      pppppuVar8 = &local_130;
      if ((undefined8 ****)0xf < ppppuStack_118) {
        pppppuVar8 = local_130;
      }
      FUN_14029d890("Backuping the original file \"%s\" to \"%s\"\n",pppppuVar8,pppppuVar9);
      pppppuVar9 = &local_d0;
      if (0xf < uStack_b8) {
        pppppuVar9 = local_d0;
      }
      iVar5 = FUN_14013f204(pppppuVar9,0);
      if (iVar5 != -1) {
        pppppuVar9 = &local_d0;
        if (0xf < uStack_b8) {
          pppppuVar9 = local_d0;
        }
        FUN_14014206c(pppppuVar9);
      }
      pppppuVar9 = &local_d0;
      if (0xf < uStack_b8) {
        pppppuVar9 = local_d0;
      }
      pppppuVar8 = &local_130;
      if ((undefined8 ****)0xf < ppppuStack_118) {
        pppppuVar8 = local_130;
      }
      FUN_140142150(pppppuVar8,pppppuVar9);
      pppppuVar9 = &local_130;
      if ((undefined8 ****)0xf < ppppuStack_118) {
        pppppuVar9 = local_130;
      }
      FUN_14029d890("Saving new \"%s\"\n",pppppuVar9);
      uVar4 = FUN_140289d30(&local_130,&local_170);
      FUN_14001b7b0(&local_d0);
    }
    if (7 < local_158) {
      if ((0xfff < local_158 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_170 + (-8 - (longlong)local_170[-1])))) {
LAB_1403862c4:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_160 = 0;
    local_158 = 7;
    local_170 = (undefined8 *****)((ulonglong)local_170 & 0xffffffffffff0000);
  }
  if ((undefined8 ****)0xf < ppppuStack_118) {
    if ((0xfff < (longlong)ppppuStack_118 + 1U) &&
       (0x1f < (ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_120 = (undefined8 ****)0x0;
  ppppuStack_118 = (undefined8 ****)0xf;
  local_130 = (undefined8 *****)((ulonglong)local_130 & 0xffffffffffffff00);
  if (7 < local_d8) {
    if ((0xfff < local_d8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_e0 = 0;
  local_d8 = 7;
  local_f0 = (undefined8 *****)((ulonglong)local_f0 & 0xffffffffffff0000);
  if (7 < local_b0[3]) {
    if ((0xfff < local_b0[3] * 2 + 2) && (0x1f < (local_b0[0] - *(longlong *)(local_b0[0] - 8)) - 8)
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_b0[2] = 0;
  local_b0[3] = 7;
  local_b0[0] = local_b0[0] & 0xffffffffffff0000;
LAB_140386115:
  if (0xf < uVar14) {
    if ((0xfff < uVar14 + 1) &&
       (0x1f < (ulonglong)((longlong)pppppuVar6 + (-8 - (longlong)pppppuVar6[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar4;
}



/* 140386320  FUN_140386320  size=4039 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 4039 bytes, 941 instrs, 85 branches; api: FUN_14014aa00; text: "Localizor/"
   "-gui.csv" "", "" "Exported %i GUI strings of %i (%1.2f%% completeness) "
   "seStringStorage::ExportCSV" "-scripts.csv"; callers: 0, callees: 21 */

undefined1 FUN_140386320(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  ulonglong uVar1;
  longlong *plVar2;
  char cVar3;
  ulonglong *puVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined8 *****pppppuVar7;
  ulonglong uVar8;
  undefined1 uVar9;
  longlong lVar10;
  ulonglong uVar11;
  int iVar12;
  int iVar13;
  longlong *plVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 *puVar18;
  undefined1 auStackY_1b8 [32];
  int local_178;
  int local_174;
  longlong local_170;
  undefined8 *****local_160;
  ulonglong uStack_158;
  ulonglong local_150;
  ulonglong uStack_148;
  ulonglong local_140;
  ulonglong uStack_138;
  ulonglong local_130;
  ulonglong uStack_128;
  undefined8 *****local_120;
  longlong lStack_118;
  longlong local_110;
  ulonglong uStack_108;
  undefined8 *****local_100;
  ulonglong uStack_f8;
  ulonglong local_f0;
  ulonglong uStack_e8;
  undefined8 *****local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  ulonglong local_c8;
  longlong local_c0;
  longlong lStack_b8;
  longlong local_b0;
  ulonglong uStack_a8;
  undefined8 *****local_a0;
  longlong lStack_98;
  longlong local_90;
  ulonglong uStack_88;
  undefined1 local_80 [32];
  ulonglong local_60;
  
  local_60 = DAT_140759980 ^ (ulonglong)auStackY_1b8;
  if (0x7fffffffffffffffU - DAT_140d94988 < 10) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar6 = &DAT_140d94978;
  if (0xf < DAT_140d94990) {
    puVar6 = DAT_140d94978;
  }
  FUN_140019400(&local_120,param_2,param_3,puVar6);
  puVar6 = &DAT_1407efeb4;
  if (0xf < DAT_1407efecc) {
    puVar6 = DAT_1407efeb4;
  }
  puVar4 = (ulonglong *)FUN_14001a5f0(&local_120,puVar6,DAT_1407efec4);
  local_160 = (undefined8 *****)*puVar4;
  uStack_158 = puVar4[1];
  local_150 = puVar4[2];
  uStack_148 = puVar4[3];
  puVar4[2] = 0;
  puVar4[3] = 0xf;
  *(undefined1 *)puVar4 = 0;
  plVar5 = (longlong *)FUN_14001a5f0(&local_160,"-gui.csv",8);
  local_c0 = *plVar5;
  lStack_b8 = plVar5[1];
  local_b0 = plVar5[2];
  uStack_a8 = plVar5[3];
  plVar5[2] = 0;
  plVar5[3] = 0xf;
  *(undefined1 *)plVar5 = 0;
  if (0xf < uStack_148) {
    FUN_14001b750(&local_160,local_160);
  }
  local_150 = 0;
  uStack_148 = 0xf;
  local_160 = (undefined8 *****)((ulonglong)local_160 & 0xffffffffffffff00);
  FUN_14001b7b0(&local_120);
  uStack_d8 = 0;
  local_d0 = 0;
  local_c8 = 7;
  local_e0 = (undefined8 *****)0x0;
  iVar12 = 0;
  iVar13 = 0;
  if (0 < DAT_1407efea0) {
    lVar10 = 0;
    lVar17 = DAT_1407f044c;
    iVar15 = DAT_1407efea0;
    do {
      if ((DAT_1407efed4 == DAT_1407efed8) ||
         (*(longlong *)(lVar10 + DAT_1407f0454) != *(longlong *)(lVar17 + lVar10))) {
        local_100 = (undefined8 *****)0x0;
        uStack_f8 = 0;
        local_f0 = 0;
        uStack_e8 = 0;
        lVar16 = -1;
        do {
          lVar16 = lVar16 + 1;
        } while (*(short *)(*(longlong *)(lVar17 + lVar10) + lVar16 * 2) != 0);
        FUN_14001f2d0(&local_100);
        local_140 = 0;
        uStack_138 = 0;
        local_130 = 0;
        uStack_128 = 0;
        lVar17 = -1;
        do {
          lVar17 = lVar17 + 1;
        } while (*(short *)(*(longlong *)(lVar10 + DAT_1407f0454) + lVar17 * 2) != 0);
        FUN_14001f2d0(&local_140);
        puVar4 = (ulonglong *)FUN_140023f10(&local_140,0,&DAT_14068acf8,1);
        local_160 = (undefined8 *****)*puVar4;
        uStack_158 = puVar4[1];
        local_150 = puVar4[2];
        uStack_148 = puVar4[3];
        puVar4[2] = 0;
        puVar4[3] = 7;
        *(undefined2 *)puVar4 = 0;
        puVar6 = (undefined8 *)FUN_1400225a0(&local_160,L"\", \"",4);
        local_120 = (undefined8 *****)*puVar6;
        lStack_118 = puVar6[1];
        local_110 = puVar6[2];
        uStack_108 = puVar6[3];
        puVar6[2] = 0;
        puVar6[3] = 7;
        *(undefined2 *)puVar6 = 0;
        FUN_140023d30(local_80);
        plVar5 = (longlong *)FUN_1400225a0(local_80,&DAT_1406b7458,2);
        local_a0 = (undefined8 *****)*plVar5;
        lStack_98 = plVar5[1];
        local_90 = plVar5[2];
        uStack_88 = plVar5[3];
        plVar5[2] = 0;
        plVar5[3] = 7;
        *(undefined2 *)plVar5 = 0;
        pppppuVar7 = &local_a0;
        if (7 < uStack_88) {
          pppppuVar7 = local_a0;
        }
        FUN_1400225a0(&local_e0,pppppuVar7,local_90);
        if (7 < uStack_88) {
          FUN_14001b830(&local_a0,local_a0);
        }
        FUN_14001b890(local_80);
        if (7 < uStack_108) {
          FUN_14001b830(&local_120,local_120);
        }
        if (7 < uStack_148) {
          if ((0xfff < uStack_148 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_160 + (-8 - (longlong)local_160[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_150 = 0;
        uStack_148 = 7;
        local_160 = (undefined8 *****)((ulonglong)local_160 & 0xffffffffffff0000);
        if (7 < uStack_128) {
          FUN_14001b830(&local_140,local_140);
        }
        local_130 = 0;
        uStack_128 = 7;
        local_140 = local_140 & 0xffffffffffff0000;
        if (7 < uStack_e8) {
          FUN_14001b830(&local_100,local_100);
        }
        iVar12 = iVar12 + 1;
        lVar17 = DAT_1407f044c;
        iVar15 = DAT_1407efea0;
      }
      iVar13 = iVar13 + 1;
      lVar10 = lVar10 + 8;
    } while (iVar13 < iVar15);
  }
  FUN_14029d890("Exported %i GUI strings of %i (%1.2f%% completeness)\n",iVar12);
  if (iVar12 == 0) {
LAB_1403867b9:
    if (0x7fffffffffffffffU - DAT_140d94988 < 10) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140019400(&local_120);
    puVar6 = &DAT_1407efeb4;
    if (0xf < DAT_1407efecc) {
      puVar6 = DAT_1407efeb4;
    }
    puVar4 = (ulonglong *)FUN_14001a5f0(&local_120,puVar6,DAT_1407efec4);
    local_140 = *puVar4;
    uStack_138 = puVar4[1];
    local_130 = puVar4[2];
    uStack_128 = puVar4[3];
    puVar4[2] = 0;
    puVar4[3] = 0xf;
    *(undefined1 *)puVar4 = 0;
    plVar5 = (longlong *)FUN_14001a5f0(&local_140,"-scripts.csv");
    lVar17 = *plVar5;
    lVar10 = plVar5[1];
    lVar16 = plVar5[2];
    uVar1 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 0xf;
    *(undefined1 *)plVar5 = 0;
    if (0xf < uStack_a8) {
      if ((0xfff < uStack_a8 + 1) && (0x1f < (local_c0 - *(longlong *)(local_c0 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_c0 = lVar17;
    lStack_b8 = lVar10;
    local_b0 = lVar16;
    uStack_a8 = uVar1;
    if (0xf < uStack_128) {
      if ((0xfff < uStack_128 + 1) && (0x1f < (local_140 - *(longlong *)(local_140 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_130 = 0;
    uStack_128 = 0xf;
    local_140 = local_140 & 0xffffffffffffff00;
    if (0xf < uStack_108) {
      if ((0xfff < uStack_108 + 1) &&
         (0x1f < (ulonglong)((longlong)local_120 + (-8 - (longlong)local_120[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_d0 = 0;
    pppppuVar7 = &local_e0;
    if (7 < local_c8) {
      pppppuVar7 = local_e0;
    }
    *(undefined2 *)pppppuVar7 = 0;
    iVar12 = 0;
    local_174 = 0;
    if (DAT_1407efed4 == DAT_1407efed8) {
      lStack_118 = 0;
      local_110 = 3;
      uStack_108 = 0xf;
      local_120 = (undefined8 *****)0x737572;
      iVar13 = FUN_140395730();
      if (iVar13 == -1) {
        FUN_14029d890("ERROR: Can\'t load localization \"rus\"\n");
        uVar9 = 0;
        goto LAB_1403870d6;
      }
      FUN_14038a450(&DAT_1407efea0,iVar13);
      local_178 = 0;
      if (0 < DAT_1407efea8) {
        local_170 = 0;
        do {
          puVar6 = (undefined8 *)(DAT_1407f03cc + local_170);
          lVar17 = puVar6[2];
          if (lVar17 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60();
          }
          puVar18 = puVar6;
          if (7 < (ulonglong)puVar6[3]) {
            puVar18 = (undefined8 *)*puVar6;
          }
          local_100 = (undefined8 *****)0x0;
          uStack_f8 = 0;
          local_f0 = 0;
          uStack_e8 = 0;
          uVar1 = lVar17 + 1;
          uVar11 = 7;
          pppppuVar7 = &local_100;
          if (7 < uVar1) {
            uVar11 = uVar1 | 7;
            if (uVar11 < 0x7fffffffffffffff) {
              if (uVar11 < 10) {
                uVar11 = 10;
              }
              uVar8 = uVar11 + 1;
              if (0x7fffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
                FUN_14001ae00();
              }
            }
            else {
              uVar11 = 0x7ffffffffffffffe;
              uVar8 = 0x7fffffffffffffff;
            }
            pppppuVar7 = (undefined8 *****)FUN_14001ae20(uVar8 * 2);
            local_100 = pppppuVar7;
          }
          local_f0 = uVar1;
          uStack_e8 = uVar11;
          *(undefined2 *)pppppuVar7 = 0x22;
          FUN_1405f3b80((undefined2 *)((longlong)pppppuVar7 + 2),puVar18,lVar17 * 2);
          *(undefined2 *)((longlong)pppppuVar7 + uVar1 * 2) = 0;
          puVar4 = (ulonglong *)FUN_1400225a0(&local_100,L"\", \"",4);
          local_160 = (undefined8 *****)*puVar4;
          uStack_158 = puVar4[1];
          local_150 = puVar4[2];
          uStack_148 = puVar4[3];
          puVar4[2] = 0;
          puVar4[3] = 7;
          *(undefined2 *)puVar4 = 0;
          puVar18 = puVar6 + 2;
          if (7 < (ulonglong)puVar6[3]) {
            puVar6 = (undefined8 *)*puVar6;
          }
          puVar4 = (ulonglong *)FUN_1400225a0(&local_160,puVar6,*puVar18);
          local_140 = *puVar4;
          uStack_138 = puVar4[1];
          local_130 = puVar4[2];
          uStack_128 = puVar4[3];
          puVar4[2] = 0;
          puVar4[3] = 7;
          *(undefined2 *)puVar4 = 0;
          plVar5 = (longlong *)FUN_1400225a0(&local_140,&DAT_1406b7458,2);
          local_120 = (undefined8 *****)*plVar5;
          lStack_118 = plVar5[1];
          local_110 = plVar5[2];
          uStack_108 = plVar5[3];
          plVar5[2] = 0;
          plVar5[3] = 7;
          *(undefined2 *)plVar5 = 0;
          pppppuVar7 = &local_120;
          if (7 < uStack_108) {
            pppppuVar7 = local_120;
          }
          FUN_1400225a0(&local_e0,pppppuVar7);
          if (7 < uStack_108) {
            if ((0xfff < uStack_108 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_120 + (-8 - (longlong)local_120[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (7 < uStack_128) {
            if ((0xfff < uStack_128 * 2 + 2) &&
               (0x1f < (local_140 - *(longlong *)(local_140 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_130 = 0;
          uStack_128 = 7;
          local_140 = local_140 & 0xffffffffffff0000;
          if (7 < uStack_148) {
            if ((0xfff < uStack_148 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_160 + (-8 - (longlong)local_160[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_150 = 0;
          uStack_148 = 7;
          local_160 = (undefined8 *****)((ulonglong)local_160 & 0xffffffffffff0000);
          if (7 < uStack_e8) {
            if ((0xfff < uStack_e8 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_100 + (-8 - (longlong)local_100[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          iVar12 = local_174 + 1;
          local_178 = local_178 + 1;
          local_170 = local_170 + 0x40;
          local_174 = iVar12;
        } while (local_178 < DAT_1407efea8);
      }
      FUN_14038a450(&DAT_1407efea0,DAT_1407efed8);
    }
    else {
      local_178 = 0;
      if (0 < DAT_1407efea8) {
        lVar17 = 0;
        do {
          lVar16 = DAT_1407f03cc;
          plVar2 = (longlong *)(lVar17 + DAT_1407f03cc);
          plVar5 = plVar2 + 4;
          lVar10 = plVar2[2];
          if (lVar10 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60();
          }
          plVar14 = plVar2;
          if (7 < (ulonglong)plVar2[3]) {
            plVar14 = (longlong *)*plVar2;
          }
          local_160 = (undefined8 *****)0x0;
          uStack_158 = 0;
          local_150 = 0;
          uStack_148 = 0;
          uVar1 = lVar10 + 1;
          uVar11 = 7;
          pppppuVar7 = &local_160;
          if (7 < uVar1) {
            uVar11 = uVar1 | 7;
            if (uVar11 < 0x7fffffffffffffff) {
              if (uVar11 < 10) {
                uVar11 = 10;
              }
              uVar8 = uVar11 + 1;
              if (0x7fffffffffffffff < uVar8) {
                    /* WARNING: Subroutine does not return */
                FUN_14001ae00();
              }
            }
            else {
              uVar11 = 0x7ffffffffffffffe;
              uVar8 = 0x7fffffffffffffff;
            }
            pppppuVar7 = (undefined8 *****)FUN_14001ae20(uVar8 * 2);
            local_160 = pppppuVar7;
          }
          local_150 = uVar1;
          uStack_148 = uVar11;
          *(undefined2 *)pppppuVar7 = 0x22;
          FUN_1405f3b80((undefined2 *)((longlong)pppppuVar7 + 2),plVar14,lVar10 * 2);
          *(undefined2 *)((longlong)pppppuVar7 + uVar1 * 2) = 0;
          puVar4 = (ulonglong *)FUN_1400225a0(&local_160,L"\", \"",4);
          local_140 = *puVar4;
          uStack_138 = puVar4[1];
          local_130 = puVar4[2];
          uStack_128 = puVar4[3];
          puVar4[2] = 0;
          puVar4[3] = 7;
          *(undefined2 *)puVar4 = 0;
          if (7 < (ulonglong)plVar2[7]) {
            plVar5 = *(longlong **)(lVar17 + 0x20 + lVar16);
          }
          puVar4 = (ulonglong *)
                   FUN_1400225a0(&local_140,plVar5,*(undefined8 *)(lVar17 + 0x30 + lVar16));
          local_100 = (undefined8 *****)*puVar4;
          uStack_f8 = puVar4[1];
          local_f0 = puVar4[2];
          uStack_e8 = puVar4[3];
          puVar4[2] = 0;
          puVar4[3] = 7;
          *(undefined2 *)puVar4 = 0;
          plVar5 = (longlong *)FUN_1400225a0(&local_100,&DAT_1406b7458,2);
          local_120 = (undefined8 *****)*plVar5;
          lStack_118 = plVar5[1];
          local_110 = plVar5[2];
          uStack_108 = plVar5[3];
          plVar5[2] = 0;
          plVar5[3] = 7;
          *(undefined2 *)plVar5 = 0;
          pppppuVar7 = &local_120;
          if (7 < uStack_108) {
            pppppuVar7 = local_120;
          }
          FUN_1400225a0(&local_e0,pppppuVar7);
          if (7 < uStack_108) {
            if ((0xfff < uStack_108 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_120 + (-8 - (longlong)local_120[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (7 < uStack_e8) {
            if ((0xfff < uStack_e8 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_100 + (-8 - (longlong)local_100[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_f0 = 0;
          uStack_e8 = 7;
          local_100 = (undefined8 *****)((ulonglong)local_100 & 0xffffffffffff0000);
          if (7 < uStack_128) {
            if ((0xfff < uStack_128 * 2 + 2) &&
               (0x1f < (local_140 - *(longlong *)(local_140 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_130 = 0;
          uStack_128 = 7;
          local_140 = local_140 & 0xffffffffffff0000;
          if (7 < uStack_148) {
            if ((0xfff < uStack_148 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_160 + (-8 - (longlong)local_160[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          iVar12 = local_174 + 1;
          local_178 = local_178 + 1;
          lVar17 = lVar17 + 0x40;
          local_174 = iVar12;
        } while (local_178 < DAT_1407efea8);
      }
    }
    FUN_14029d890("Exported %i script strings\n",iVar12);
    if (iVar12 != 0) {
      FUN_1402542a0(&local_120,&local_e0);
      cVar3 = FUN_140298870(&local_c0,&local_120);
      if (0xf < uStack_108) {
        pppppuVar7 = local_120;
        if ((0xfff < uStack_108 + 1) &&
           (pppppuVar7 = (undefined8 *****)local_120[-1],
           0x1f < (ulonglong)((longlong)local_120 + (-8 - (longlong)pppppuVar7)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(pppppuVar7);
      }
      if (cVar3 == '\0') goto LAB_140386d92;
    }
    uVar9 = 1;
  }
  else {
    FUN_1402542a0(local_80,&local_e0);
    cVar3 = FUN_140298870(&local_c0,local_80);
    FUN_14001b7b0(local_80);
    if (cVar3 != '\0') goto LAB_1403867b9;
LAB_140386d92:
    uVar9 = 0;
  }
LAB_1403870d6:
  if (7 < local_c8) {
    if ((0xfff < local_c8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_e0 + (-8 - (longlong)local_e0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_d0 = 0;
  local_c8 = 7;
  local_e0 = (undefined8 *****)((ulonglong)local_e0 & 0xffffffffffff0000);
  if (0xf < uStack_a8) {
    if ((0xfff < uStack_a8 + 1) && (0x1f < (local_c0 - *(longlong *)(local_c0 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar9;
}



/* 140387310  FUN_140387310  size=1841 */

/* [analysis] engine; 1841 bytes, 334 instrs, 7 branches; text: "French" "German" "Dutch" "espla"
   "Spanish (Spain)" "Spanish (Latin America)"; callers: 1, callees: 1 */

undefined8 * FUN_140387310(undefined8 param_1,undefined8 *param_2,char *param_3)

{
  char cVar1;
  char cVar2;
  char *pcVar3;
  longlong lVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined8 local_398;
  undefined8 local_390;
  undefined8 uStack_388;
  char local_380 [888];
  
  builtin_strncpy(local_380,"eng",4);
  local_390 = 0;
  uStack_388 = 0;
  local_398 = 0x6873696c676e45;
  local_380[0x1e] = 'f';
  local_380[0x1f] = 'r';
  local_380[0x20] = 'a';
  local_380[0x21] = '\0';
  local_380[4] = '\0';
  local_380[5] = '\0';
  local_380[6] = 'F';
  local_380[7] = 'r';
  local_380[8] = 'e';
  local_380[9] = 'n';
  local_380[10] = 'c';
  local_380[0xb] = 'h';
  local_380[0xc] = 0;
  local_380[0x1d] = 0;
  local_380[0x22] = '\0';
  local_380[0x23] = '\0';
  local_380[0x24] = 'G';
  local_380[0x25] = 'e';
  local_380[0x26] = 'r';
  local_380[0x27] = 'm';
  local_380[0x28] = 'a';
  local_380[0x29] = 'n';
  local_380[0x2a] = 0;
  local_380[0x3b] = 0;
  local_380[0x40] = '\0';
  local_380[0x41] = '\0';
  local_380[0x42] = 'I';
  local_380[0x43] = 't';
  local_380[0x44] = 'a';
  local_380[0x45] = 'l';
  local_380[0x46] = 'i';
  local_380[0x47] = 'a';
  local_380[0x48] = 'n';
  local_380[0x49] = '\0';
  local_380[0x5e] = '\0';
  local_380[0x5f] = '\0';
  local_380[0x60] = 'D';
  local_380[0x61] = 'u';
  local_380[0x62] = 't';
  local_380[99] = 'c';
  local_380[100] = 'h';
  local_380[0x65] = '\0';
  local_380[0x76] = '\0';
  local_380[0x77] = '\0';
  local_380[0x7c] = '\0';
  local_380[0x7d] = '\0';
  local_380[0x8e] = '\0';
  local_380[0x8f] = '\0';
  local_380[0x90] = '\0';
  local_380[0x91] = '\0';
  local_380[0x92] = '\0';
  local_380[0x93] = '\0';
  local_380[0x94] = '\0';
  local_380[0x95] = '\0';
  local_380[0x96] = 'e';
  local_380[0x97] = 's';
  local_380[0x98] = 'p';
  local_380[0x99] = 's';
  local_380[0x9a] = 'p';
  local_380[0x9b] = '\0';
  local_380[0xb4] = 'e';
  local_380[0xb5] = 's';
  local_380[0xb6] = 'p';
  local_380[0xb7] = 'l';
  local_380[0xb8] = 'a';
  local_380[0xb9] = '\0';
  local_380[0xca] = '\0';
  local_380[0xcb] = '\0';
  local_380[0xcc] = '\0';
  local_380[0xcd] = '\0';
  local_380[0xce] = '\0';
  local_380[0xcf] = '\0';
  local_380[0xd0] = '\0';
  local_380[0xd1] = '\0';
  local_380[0xd] = '\0';
  local_380[0xe] = '\0';
  local_380[0xf] = '\0';
  local_380[0x10] = '\0';
  local_380[0x11] = '\0';
  local_380[0x12] = '\0';
  local_380[0x13] = '\0';
  local_380[0x14] = '\0';
  local_380[0x15] = '\0';
  local_380[0x16] = '\0';
  local_380[0x17] = '\0';
  local_380[0x18] = '\0';
  local_380[0x19] = '\0';
  local_380[0x1a] = '\0';
  local_380[0x1b] = '\0';
  local_380[0x1c] = '\0';
  local_380[0xd2] = 'p';
  local_380[0xd3] = 't';
  local_380[0xd4] = 'b';
  local_380[0xd5] = 'r';
  local_380[0x2b] = '\0';
  local_380[0x2c] = '\0';
  local_380[0x2d] = '\0';
  local_380[0x2e] = '\0';
  local_380[0x2f] = '\0';
  local_380[0x30] = '\0';
  local_380[0x31] = '\0';
  local_380[0x32] = '\0';
  local_380[0x33] = '\0';
  local_380[0x34] = '\0';
  local_380[0x35] = '\0';
  local_380[0x36] = '\0';
  local_380[0x37] = '\0';
  local_380[0x38] = '\0';
  local_380[0x39] = '\0';
  local_380[0x3a] = '\0';
  local_380[0xd6] = 0;
  local_380[0x4a] = '\0';
  local_380[0x4b] = '\0';
  local_380[0x4c] = '\0';
  local_380[0x4d] = '\0';
  local_380[0x4e] = '\0';
  local_380[0x4f] = '\0';
  local_380[0x50] = '\0';
  local_380[0x51] = '\0';
  local_380[0x52] = '\0';
  local_380[0x53] = '\0';
  local_380[0x54] = '\0';
  local_380[0x55] = '\0';
  local_380[0x56] = '\0';
  local_380[0x57] = '\0';
  local_380[0x58] = '\0';
  local_380[0x59] = '\0';
  local_380[0xd7] = 0;
  local_380[0x66] = '\0';
  local_380[0x67] = '\0';
  local_380[0x68] = '\0';
  local_380[0x69] = '\0';
  local_380[0x6a] = '\0';
  local_380[0x6b] = '\0';
  local_380[0x6c] = '\0';
  local_380[0x6d] = '\0';
  local_380[0x6e] = '\0';
  local_380[0x6f] = '\0';
  local_380[0x70] = '\0';
  local_380[0x71] = '\0';
  local_380[0x72] = '\0';
  local_380[0x73] = '\0';
  local_380[0x74] = '\0';
  local_380[0x75] = '\0';
  local_380[0xe8] = '\0';
  local_380[0xe9] = '\0';
  local_380[0xea] = '\0';
  local_380[0xeb] = '\0';
  local_380[0xec] = '\0';
  local_380[0xed] = '\0';
  local_380[0xee] = '\0';
  local_380[0xef] = '\0';
  local_380[0xf0] = 'p';
  local_380[0xf1] = 't';
  local_380[0xf2] = 'p';
  local_380[0xf3] = 't';
  local_380[0x7e] = 'S';
  local_380[0x7f] = 'p';
  local_380[0x80] = 'a';
  local_380[0x81] = 'n';
  local_380[0x82] = 'i';
  local_380[0x83] = 's';
  local_380[0x84] = 'h';
  local_380[0x85] = ' ';
  local_380[0x86] = '(';
  local_380[0x87] = 'S';
  local_380[0x88] = 'p';
  local_380[0x89] = 'a';
  local_380[0x8a] = 'i';
  local_380[0x8b] = 'n';
  local_380[0x8c] = ')';
  local_380[0x8d] = '\0';
  local_380[0xf4] = 0;
  local_380[0xf5] = 0;
  local_380[0x3c] = 'g';
  local_380[0x3d] = 'e';
  local_380[0x3e] = 'r';
  local_380[0x3f] = '\0';
  local_380[0x9c] = 'S';
  local_380[0x9d] = 'p';
  local_380[0x9e] = 'a';
  local_380[0x9f] = 'n';
  local_380[0xa0] = 'i';
  local_380[0xa1] = 's';
  local_380[0xa2] = 'h';
  local_380[0xa3] = ' ';
  local_380[0xa4] = '(';
  local_380[0xa5] = 'L';
  local_380[0xa6] = 'a';
  local_380[0xa7] = 't';
  local_380[0xa8] = 'i';
  local_380[0xa9] = 'n';
  local_380[0xaa] = ' ';
  local_380[0xab] = 'A';
  local_380[0x5a] = 'i';
  local_380[0x5b] = 't';
  local_380[0x5c] = 'a';
  local_380[0x5d] = '\0';
  local_380[0xac] = 'm';
  local_380[0xad] = 'e';
  local_380[0xae] = 'r';
  local_380[0xaf] = 'i';
  local_380[0xb0] = 'c';
  local_380[0xb1] = 'a';
  local_380[0xb2] = ')';
  local_380[0xb3] = '\0';
  local_380[0x78] = 'n';
  local_380[0x79] = 'e';
  local_380[0x7a] = 'd';
  local_380[0x7b] = '\0';
  local_380[0xba] = 'P';
  local_380[0xbb] = 'o';
  local_380[0xbc] = 'r';
  local_380[0xbd] = 't';
  local_380[0xbe] = 'u';
  local_380[0xbf] = 'g';
  local_380[0xc0] = 'u';
  local_380[0xc1] = 'e';
  local_380[0xc2] = 's';
  local_380[0xc3] = 'e';
  local_380[0xc4] = ' ';
  local_380[0xc5] = '(';
  local_380[0xc6] = 'B';
  local_380[199] = 'R';
  local_380[200] = ')';
  local_380[0xc9] = '\0';
  local_380[0xd8] = 'P';
  local_380[0xd9] = 'o';
  local_380[0xda] = 'r';
  local_380[0xdb] = 't';
  local_380[0xdc] = 'u';
  local_380[0xdd] = 'g';
  local_380[0xde] = 'u';
  local_380[0xdf] = 'e';
  local_380[0xe0] = 's';
  local_380[0xe1] = 'e';
  local_380[0xe2] = ' ';
  local_380[0xe3] = '(';
  local_380[0xe4] = 'P';
  local_380[0xe5] = 'T';
  local_380[0xe6] = ')';
  local_380[0xe7] = '\0';
  local_380[0x10e] = 'c';
  local_380[0x10f] = 'a';
  local_380[0x110] = 't';
  local_380[0x111] = '\0';
  local_380[0xfe] = '\0';
  local_380[0xff] = '\0';
  local_380[0x100] = '\0';
  local_380[0x101] = '\0';
  local_380[0x102] = '\0';
  local_380[0x103] = '\0';
  local_380[0x104] = '\0';
  local_380[0x105] = '\0';
  local_380[0x106] = '\0';
  local_380[0x107] = '\0';
  local_380[0x108] = '\0';
  local_380[0x109] = '\0';
  local_380[0x10a] = '\0';
  local_380[0x10b] = '\0';
  local_380[0x10c] = '\0';
  local_380[0x10d] = '\0';
  local_380[300] = 'n';
  local_380[0x12d] = 'o';
  local_380[0x12e] = 'r';
  local_380[0x12f] = '\0';
  local_380[0xf6] = 'C';
  local_380[0xf7] = 'a';
  local_380[0xf8] = 't';
  local_380[0xf9] = 'a';
  local_380[0xfa] = 'l';
  local_380[0xfb] = 'a';
  local_380[0xfc] = 'n';
  local_380[0xfd] = '\0';
  local_380[0x112] = '\0';
  local_380[0x113] = '\0';
  local_380[0x11c] = 'n';
  local_380[0x11d] = '\0';
  local_380[0x11e] = '\0';
  local_380[0x11f] = '\0';
  local_380[0x120] = '\0';
  local_380[0x121] = '\0';
  local_380[0x122] = '\0';
  local_380[0x123] = '\0';
  local_380[0x124] = '\0';
  local_380[0x125] = '\0';
  local_380[0x126] = '\0';
  local_380[0x127] = '\0';
  local_380[0x128] = '\0';
  local_380[0x129] = '\0';
  local_380[0x12a] = '\0';
  local_380[299] = '\0';
  local_380[0x130] = '\0';
  local_380[0x131] = '\0';
  local_380[0x132] = 'F';
  local_380[0x133] = 'i';
  local_380[0x134] = 'n';
  local_380[0x135] = 'n';
  local_380[0x136] = 'i';
  local_380[0x137] = 's';
  local_380[0x138] = 'h';
  local_380[0x139] = '\0';
  local_380[0x14e] = '\0';
  local_380[0x14f] = '\0';
  local_380[0x150] = 'S';
  local_380[0x151] = 'w';
  local_380[0x152] = 'e';
  local_380[0x153] = 'd';
  local_380[0x154] = 'i';
  local_380[0x155] = 's';
  local_380[0x156] = 'h';
  local_380[0x157] = '\0';
  local_380[0x16c] = '\0';
  local_380[0x16d] = '\0';
  local_380[0x176] = 'n';
  local_380[0x177] = '\0';
  local_380[0x178] = '\0';
  local_380[0x179] = '\0';
  local_380[0x17a] = '\0';
  local_380[0x17b] = '\0';
  local_380[0x17c] = '\0';
  local_380[0x17d] = '\0';
  local_380[0x17e] = '\0';
  local_380[0x17f] = '\0';
  local_380[0x180] = '\0';
  local_380[0x181] = '\0';
  local_380[0x182] = '\0';
  local_380[0x183] = '\0';
  local_380[0x184] = '\0';
  local_380[0x185] = '\0';
  local_380[0x18a] = '\0';
  local_380[0x18b] = '\0';
  local_380[0x18c] = 'P';
  local_380[0x18d] = 'o';
  local_380[0x18e] = 'l';
  local_380[399] = 'i';
  local_380[400] = 's';
  local_380[0x191] = 'h';
  local_380[0x192] = 0;
  local_380[0x1a3] = 0;
  local_380[0x1a8] = '\0';
  local_380[0x1a9] = '\0';
  local_380[0x1aa] = 'R';
  local_380[0x1ab] = 'u';
  local_380[0x1ac] = 's';
  local_380[0x1ad] = 's';
  local_380[0x1ae] = 'i';
  local_380[0x1af] = 'a';
  local_380[0x1b0] = 'n';
  local_380[0x1b1] = '\0';
  local_380[0x1c6] = '\0';
  local_380[0x1c7] = '\0';
  local_380[0x1d0] = 'n';
  local_380[0x1d1] = '\0';
  local_380[0x1d2] = '\0';
  local_380[0x1d3] = '\0';
  local_380[0x1d4] = '\0';
  local_380[0x1d5] = '\0';
  local_380[0x1d6] = '\0';
  local_380[0x1d7] = '\0';
  local_380[0x1d8] = '\0';
  local_380[0x1d9] = '\0';
  local_380[0x1da] = '\0';
  local_380[0x1db] = '\0';
  local_380[0x1dc] = '\0';
  local_380[0x1dd] = '\0';
  local_380[0x1de] = '\0';
  local_380[0x1df] = '\0';
  local_380[0x1e4] = '\0';
  local_380[0x1e5] = '\0';
  local_380[0x114] = 'N';
  local_380[0x115] = 'o';
  local_380[0x116] = 'r';
  local_380[0x117] = 'w';
  local_380[0x118] = 'e';
  local_380[0x119] = 'g';
  local_380[0x11a] = 'i';
  local_380[0x11b] = 'a';
  local_380[0x1e6] = 'S';
  local_380[0x1e7] = 'l';
  local_380[0x1e8] = 'o';
  local_380[0x1e9] = 'v';
  local_380[0x13a] = '\0';
  local_380[0x13b] = '\0';
  local_380[0x13c] = '\0';
  local_380[0x13d] = '\0';
  local_380[0x13e] = '\0';
  local_380[0x13f] = '\0';
  local_380[0x140] = '\0';
  local_380[0x141] = '\0';
  local_380[0x142] = '\0';
  local_380[0x143] = '\0';
  local_380[0x144] = '\0';
  local_380[0x145] = '\0';
  local_380[0x146] = '\0';
  local_380[0x147] = '\0';
  local_380[0x148] = '\0';
  local_380[0x149] = '\0';
  local_380[0x1ea] = 'a';
  local_380[0x1eb] = 'k';
  local_380[0x158] = '\0';
  local_380[0x159] = '\0';
  local_380[0x15a] = '\0';
  local_380[0x15b] = '\0';
  local_380[0x15c] = '\0';
  local_380[0x15d] = '\0';
  local_380[0x15e] = '\0';
  local_380[0x15f] = '\0';
  local_380[0x160] = '\0';
  local_380[0x161] = '\0';
  local_380[0x162] = '\0';
  local_380[0x163] = '\0';
  local_380[0x164] = '\0';
  local_380[0x165] = '\0';
  local_380[0x166] = '\0';
  local_380[0x167] = '\0';
  local_380[0x1ec] = 0;
  local_380[0x16e] = 'H';
  local_380[0x16f] = 'u';
  local_380[0x170] = 'n';
  local_380[0x171] = 'g';
  local_380[0x172] = 'a';
  local_380[0x173] = 'r';
  local_380[0x174] = 'i';
  local_380[0x175] = 'a';
  local_380[0x193] = '\0';
  local_380[0x194] = '\0';
  local_380[0x195] = '\0';
  local_380[0x196] = '\0';
  local_380[0x197] = '\0';
  local_380[0x198] = '\0';
  local_380[0x199] = '\0';
  local_380[0x19a] = '\0';
  local_380[0x19b] = '\0';
  local_380[0x19c] = '\0';
  local_380[0x19d] = '\0';
  local_380[0x19e] = '\0';
  local_380[0x19f] = '\0';
  local_380[0x1a0] = '\0';
  local_380[0x1a1] = '\0';
  local_380[0x1a2] = '\0';
  local_380[0x1fd] = 0;
  local_380[0x1b2] = '\0';
  local_380[0x1b3] = '\0';
  local_380[0x1b4] = '\0';
  local_380[0x1b5] = '\0';
  local_380[0x1b6] = '\0';
  local_380[0x1b7] = '\0';
  local_380[0x1b8] = '\0';
  local_380[0x1b9] = '\0';
  local_380[0x1ba] = '\0';
  local_380[0x1bb] = '\0';
  local_380[0x1bc] = '\0';
  local_380[0x1bd] = '\0';
  local_380[0x1be] = '\0';
  local_380[0x1bf] = '\0';
  local_380[0x1c0] = '\0';
  local_380[0x1c1] = '\0';
  local_380[0x1fe] = 's';
  local_380[0x1ff] = 'k';
  local_380[0x1c8] = 'U';
  local_380[0x1c9] = 'k';
  local_380[0x1ca] = 'r';
  local_380[0x1cb] = 'a';
  local_380[0x1cc] = 'i';
  local_380[0x1cd] = 'n';
  local_380[0x1ce] = 'i';
  local_380[0x1cf] = 'a';
  local_380[0x14a] = 'f';
  local_380[0x14b] = 'i';
  local_380[0x14c] = 'n';
  local_380[0x14d] = '\0';
  local_380[0x168] = 's';
  local_380[0x169] = 'w';
  local_380[0x16a] = 'e';
  local_380[0x16b] = '\0';
  local_380[0x186] = 'h';
  local_380[0x187] = 'u';
  local_380[0x188] = 'n';
  local_380[0x189] = '\0';
  local_380[0x1a4] = 'p';
  local_380[0x1a5] = 'o';
  local_380[0x1a6] = 'l';
  local_380[0x1a7] = '\0';
  local_380[0x1c2] = 'r';
  local_380[0x1c3] = 'u';
  local_380[0x1c4] = 's';
  local_380[0x1c5] = '\0';
  local_380[0x1e0] = 'u';
  local_380[0x1e1] = 'k';
  local_380[0x1e2] = 'r';
  local_380[0x1e3] = '\0';
  local_380[0x1ed] = '\0';
  local_380[0x1ee] = '\0';
  local_380[0x1ef] = '\0';
  local_380[0x1f0] = '\0';
  local_380[0x1f1] = '\0';
  local_380[0x1f2] = '\0';
  local_380[499] = '\0';
  local_380[500] = '\0';
  local_380[0x1f5] = '\0';
  local_380[0x1f6] = '\0';
  local_380[0x1f7] = '\0';
  local_380[0x1f8] = '\0';
  local_380[0x1f9] = '\0';
  local_380[0x1fa] = '\0';
  local_380[0x1fb] = '\0';
  local_380[0x1fc] = '\0';
  local_380[0x200] = 0;
  local_380[0x201] = '\0';
  local_380[0x202] = '\0';
  local_380[0x203] = 0;
  local_380[0x20c] = 0;
  local_380[0x20d] = '\0';
  local_380[0x20e] = '\0';
  local_380[0x20f] = '\0';
  local_380[0x210] = '\0';
  local_380[0x211] = '\0';
  local_380[0x212] = '\0';
  local_380[0x213] = '\0';
  local_380[0x214] = '\0';
  local_380[0x215] = '\0';
  local_380[0x216] = '\0';
  local_380[0x217] = '\0';
  local_380[0x218] = '\0';
  local_380[0x219] = '\0';
  local_380[0x21a] = '\0';
  local_380[0x21b] = 0;
  local_380[0x21c] = 'r';
  local_380[0x21d] = 'o';
  local_380[0x21e] = 0;
  local_380[0x21f] = '\0';
  local_380[0x220] = '\0';
  local_380[0x221] = 0;
  local_380[0x222] = 'C';
  local_380[0x223] = 'z';
  local_380[0x224] = 'e';
  local_380[0x225] = 'c';
  local_380[0x226] = 'h';
  local_380[0x227] = '\0';
  local_380[0x238] = '\0';
  local_380[0x239] = '\0';
  local_380[0x23e] = '\0';
  local_380[0x23f] = '\0';
  local_380[0x248] = 0;
  local_380[0x249] = '\0';
  local_380[0x24a] = '\0';
  local_380[0x24b] = '\0';
  local_380[0x24c] = '\0';
  local_380[0x24d] = '\0';
  local_380[0x24e] = '\0';
  local_380[0x24f] = '\0';
  local_380[0x250] = '\0';
  local_380[0x251] = '\0';
  local_380[0x252] = '\0';
  local_380[0x253] = '\0';
  local_380[0x254] = '\0';
  local_380[0x255] = '\0';
  local_380[0x256] = '\0';
  local_380[599] = 0;
  local_380[0x25c] = '\0';
  local_380[0x25d] = '\0';
  local_380[0x25e] = 'S';
  local_380[0x25f] = 'e';
  local_380[0x260] = 'r';
  local_380[0x261] = 'b';
  local_380[0x262] = 'i';
  local_380[0x263] = 'a';
  local_380[0x264] = 'n';
  local_380[0x265] = '\0';
  local_380[0x27a] = '\0';
  local_380[0x27b] = '\0';
  local_380[0x27c] = 'T';
  local_380[0x27d] = 'u';
  local_380[0x27e] = 'r';
  local_380[0x27f] = 'k';
  local_380[0x280] = 'i';
  local_380[0x281] = 's';
  local_380[0x282] = 'h';
  local_380[0x283] = '\0';
  local_380[0x298] = '\0';
  local_380[0x299] = '\0';
  local_380[0x204] = 'R';
  local_380[0x205] = 'o';
  local_380[0x206] = 'm';
  local_380[0x207] = 'a';
  local_380[0x208] = 'n';
  local_380[0x209] = 'i';
  local_380[0x20a] = 'a';
  local_380[0x20b] = 'n';
  local_380[0x2a2] = 'a';
  local_380[0x2a3] = 'n';
  local_380[0x228] = '\0';
  local_380[0x229] = '\0';
  local_380[0x22a] = '\0';
  local_380[0x22b] = '\0';
  local_380[0x22c] = '\0';
  local_380[0x22d] = '\0';
  local_380[0x22e] = '\0';
  local_380[0x22f] = '\0';
  local_380[0x230] = '\0';
  local_380[0x231] = '\0';
  local_380[0x232] = '\0';
  local_380[0x233] = '\0';
  local_380[0x234] = '\0';
  local_380[0x235] = '\0';
  local_380[0x236] = '\0';
  local_380[0x237] = '\0';
  local_380[0x2a4] = 0;
  local_380[0x240] = 'C';
  local_380[0x241] = 'r';
  local_380[0x242] = 'o';
  local_380[0x243] = 'a';
  local_380[0x244] = 't';
  local_380[0x245] = 'i';
  local_380[0x246] = 'a';
  local_380[0x247] = 'n';
  local_380[0x2a5] = '\0';
  local_380[0x2a6] = '\0';
  local_380[0x2a7] = '\0';
  local_380[0x2a8] = '\0';
  local_380[0x2a9] = '\0';
  local_380[0x2aa] = '\0';
  local_380[0x2ab] = '\0';
  local_380[0x2ac] = '\0';
  local_380[0x2ad] = '\0';
  local_380[0x2ae] = '\0';
  local_380[0x2af] = '\0';
  local_380[0x2b0] = '\0';
  local_380[0x2b1] = 0;
  local_380[0x2b6] = '\0';
  local_380[0x2b7] = '\0';
  local_380[0x266] = '\0';
  local_380[0x267] = '\0';
  local_380[0x268] = '\0';
  local_380[0x269] = '\0';
  local_380[0x26a] = '\0';
  local_380[0x26b] = '\0';
  local_380[0x26c] = '\0';
  local_380[0x26d] = '\0';
  local_380[0x26e] = '\0';
  local_380[0x26f] = '\0';
  local_380[0x270] = '\0';
  local_380[0x271] = '\0';
  local_380[0x272] = '\0';
  local_380[0x273] = '\0';
  local_380[0x274] = '\0';
  local_380[0x275] = '\0';
  local_380[0x2c8] = 'i';
  local_380[0x2c9] = 'e';
  local_380[0x2ca] = 'd';
  local_380[0x2cb] = ')';
  local_380[0x284] = '\0';
  local_380[0x285] = '\0';
  local_380[0x286] = '\0';
  local_380[0x287] = '\0';
  local_380[0x288] = '\0';
  local_380[0x289] = '\0';
  local_380[0x28a] = '\0';
  local_380[0x28b] = '\0';
  local_380[0x28c] = '\0';
  local_380[0x28d] = '\0';
  local_380[0x28e] = '\0';
  local_380[0x28f] = '\0';
  local_380[0x290] = '\0';
  local_380[0x291] = '\0';
  local_380[0x292] = '\0';
  local_380[0x293] = '\0';
  local_380[0x2cc] = 0;
  local_380[0x29a] = 'I';
  local_380[0x29b] = 'n';
  local_380[0x29c] = 'd';
  local_380[0x29d] = 'o';
  local_380[0x29e] = 'n';
  local_380[0x29f] = 'e';
  local_380[0x2a0] = 's';
  local_380[0x2a1] = 'i';
  local_380[0x2cd] = '\0';
  local_380[0x2ce] = '\0';
  local_380[0x2cf] = 0;
  local_380[0x2b8] = 'C';
  local_380[0x2b9] = 'h';
  local_380[0x2ba] = 'i';
  local_380[699] = 'n';
  local_380[700] = 'e';
  local_380[0x2bd] = 's';
  local_380[0x2be] = 'e';
  local_380[0x2bf] = ' ';
  local_380[0x2c0] = '(';
  local_380[0x2c1] = 'S';
  local_380[0x2c2] = 'i';
  local_380[0x2c3] = 'm';
  local_380[0x2c4] = 'p';
  local_380[0x2c5] = 'l';
  local_380[0x2c6] = 'i';
  local_380[0x2c7] = 'f';
  local_380[0x2d4] = '\0';
  local_380[0x2d5] = '\0';
  local_380[0x2e6] = 'o';
  local_380[0x2e7] = 'n';
  local_380[0x2e8] = 'a';
  local_380[0x2e9] = 'l';
  local_380[0x23a] = 'c';
  local_380[0x23b] = 'z';
  local_380[0x23c] = 'e';
  local_380[0x23d] = '\0';
  local_380[600] = 'c';
  local_380[0x259] = 'r';
  local_380[0x25a] = 'o';
  local_380[0x25b] = '\0';
  local_380[0x276] = 's';
  local_380[0x277] = 'r';
  local_380[0x278] = 'b';
  local_380[0x279] = '\0';
  local_380[0x294] = 't';
  local_380[0x295] = 'u';
  local_380[0x296] = 'r';
  local_380[0x297] = '\0';
  local_380[0x2b2] = 'i';
  local_380[0x2b3] = 'n';
  local_380[0x2b4] = 'd';
  local_380[0x2b5] = '\0';
  local_380[0x2d0] = 'c';
  local_380[0x2d1] = 'h';
  local_380[0x2d2] = 's';
  local_380[0x2d3] = '\0';
  local_380[0x2d6] = 'C';
  local_380[0x2d7] = 'h';
  local_380[0x2d8] = 'i';
  local_380[0x2d9] = 'n';
  local_380[0x2da] = 'e';
  local_380[0x2db] = 's';
  local_380[0x2dc] = 'e';
  local_380[0x2dd] = ' ';
  local_380[0x2de] = '(';
  local_380[0x2df] = 'T';
  local_380[0x2e0] = 'r';
  local_380[0x2e1] = 'a';
  local_380[0x2e2] = 'd';
  local_380[0x2e3] = 'i';
  local_380[0x2e4] = 't';
  local_380[0x2e5] = 'i';
  uVar6 = 0;
  local_380[0x2ea] = ')';
  local_380[0x2eb] = '\0';
  local_380[0x2ec] = '\0';
  local_380[0x2ed] = '\0';
  local_380[0x2f2] = '\0';
  local_380[0x2f3] = '\0';
  local_380[0x2fc] = 0;
  local_380[0x2fd] = '\0';
  local_380[0x2fe] = '\0';
  local_380[0x2ff] = '\0';
  local_380[0x300] = '\0';
  local_380[0x301] = '\0';
  local_380[0x302] = '\0';
  local_380[0x303] = '\0';
  local_380[0x304] = '\0';
  local_380[0x305] = '\0';
  local_380[0x306] = '\0';
  local_380[0x307] = '\0';
  local_380[0x308] = '\0';
  local_380[0x309] = '\0';
  local_380[0x30a] = '\0';
  local_380[0x30b] = 0;
  local_380[0x310] = '\0';
  local_380[0x311] = '\0';
  local_380[0x312] = 'K';
  local_380[0x313] = 'o';
  local_380[0x314] = 'r';
  local_380[0x315] = 'e';
  local_380[0x316] = 'a';
  local_380[0x317] = 'n';
  local_380[0x318] = 0;
  local_380[0x2f4] = 'J';
  local_380[0x2f5] = 'a';
  local_380[0x2f6] = 'p';
  local_380[0x2f7] = 'a';
  local_380[0x2f8] = 'n';
  local_380[0x2f9] = 'e';
  local_380[0x2fa] = 's';
  local_380[0x2fb] = 'e';
  local_380[0x329] = 0;
  local_380[0x32e] = '\0';
  local_380[0x32f] = '\0';
  local_380[0x360] = '\0';
  local_380[0x361] = '\0';
  local_380[0x362] = '\0';
  local_380[0x363] = '\0';
  local_380[0x364] = '\0';
  local_380[0x365] = '\0';
  local_380[0x366] = '\0';
  local_380[0x367] = '\0';
  local_380[0x368] = '\0';
  local_380[0x369] = '\0';
  local_380[0x36a] = '\0';
  local_380[0x36b] = '\0';
  local_380[0x2ee] = 'c';
  local_380[0x2ef] = 'h';
  local_380[0x2f0] = 't';
  local_380[0x2f1] = '\0';
  local_380[0x30c] = 'j';
  local_380[0x30d] = 'p';
  local_380[0x30e] = 'n';
  local_380[0x30f] = '\0';
  local_380[0x319] = '\0';
  local_380[0x31a] = '\0';
  local_380[0x31b] = '\0';
  local_380[0x31c] = '\0';
  local_380[0x31d] = '\0';
  local_380[0x31e] = '\0';
  local_380[799] = '\0';
  local_380[800] = '\0';
  local_380[0x321] = '\0';
  local_380[0x322] = '\0';
  local_380[0x323] = '\0';
  local_380[0x324] = '\0';
  local_380[0x325] = '\0';
  local_380[0x326] = '\0';
  local_380[0x327] = '\0';
  local_380[0x328] = '\0';
  local_380[0x32a] = 'k';
  local_380[0x32b] = 'o';
  local_380[0x32c] = 'r';
  local_380[0x32d] = '\0';
  local_380[0x330] = '\0';
  local_380[0x331] = '\0';
  local_380[0x332] = '\0';
  local_380[0x333] = '\0';
  local_380[0x334] = '\0';
  local_380[0x335] = '\0';
  local_380[0x336] = '\0';
  local_380[0x337] = '\0';
  local_380[0x338] = '\0';
  local_380[0x339] = '\0';
  local_380[0x33a] = '\0';
  local_380[0x33b] = '\0';
  local_380[0x33c] = '\0';
  local_380[0x33d] = '\0';
  local_380[0x33e] = '\0';
  local_380[0x33f] = '\0';
  local_380[0x340] = '\0';
  local_380[0x341] = '\0';
  local_380[0x342] = '\0';
  local_380[0x343] = '\0';
  local_380[0x344] = '\0';
  local_380[0x345] = '\0';
  local_380[0x346] = '\0';
  local_380[0x347] = '\0';
  local_380[0x348] = '\0';
  local_380[0x349] = '\0';
  local_380[0x34a] = '\0';
  local_380[0x34b] = '\0';
  local_380[0x34c] = '\0';
  local_380[0x34d] = '\0';
  local_380[0x34e] = '\0';
  local_380[0x34f] = '\0';
  local_380[0x350] = '\0';
  local_380[0x351] = '\0';
  local_380[0x352] = '\0';
  local_380[0x353] = '\0';
  local_380[0x354] = '\0';
  local_380[0x355] = '\0';
  local_380[0x356] = '\0';
  local_380[0x357] = '\0';
  local_380[0x358] = '\0';
  local_380[0x359] = '\0';
  local_380[0x35a] = '\0';
  local_380[0x35b] = '\0';
  local_380[0x35c] = '\0';
  local_380[0x35d] = '\0';
  local_380[0x35e] = '\0';
  local_380[0x35f] = '\0';
  do {
    pcVar3 = param_3;
    if (0xf < *(ulonglong *)(param_3 + 0x18)) {
      pcVar3 = *(char **)param_3;
    }
    lVar4 = uVar6 * 0x1e - (longlong)pcVar3;
    do {
      cVar1 = *pcVar3;
      cVar2 = pcVar3[(longlong)(local_380 + lVar4)];
      if (cVar1 != cVar2) break;
      pcVar3 = pcVar3 + 1;
    } while (cVar2 != '\0');
    if (cVar1 == cVar2) {
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar4 = -1;
      do {
        lVar4 = lVar4 + 1;
      } while (local_380[lVar4 + uVar6 * 0x1e + -0x18] != '\0');
      FUN_14001ae90(param_2);
      return param_2;
    }
    uVar5 = (int)uVar6 + 1;
    uVar6 = (ulonglong)uVar5;
    if (0x1d < (int)uVar5) {
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0xf;
      *(undefined1 *)param_2 = 0;
      return param_2;
    }
  } while( true );
}



/* 140387a50  FUN_140387a50  size=1273 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1273 bytes, 324 instrs, 47 branches; api: FUN_14014aa00; callers: 1, callees:
   9 */

longlong FUN_140387a50(longlong param_1,longlong param_2)

{
  ulonglong *puVar1;
  ulonglong uVar2;
  int *piVar3;
  ulonglong uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  undefined8 ******ppppppuVar9;
  longlong *plVar10;
  undefined8 *puVar11;
  undefined8 ******ppppppuVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  int iVar17;
  longlong lVar18;
  undefined1 auStackY_d8 [32];
  undefined8 ******local_a0;
  undefined8 uStack_98;
  ulonglong local_90;
  ulonglong local_88;
  undefined8 ******local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  undefined8 ******local_60;
  longlong lStack_58;
  longlong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  if (*(char *)(param_1 + 0x44) != '\0') {
    return param_2;
  }
  local_a0 = (undefined8 ******)0x0;
  uStack_98 = 0;
  local_90 = 0;
  local_88 = 0;
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while (*(short *)(param_2 + lVar16 * 2) != 0);
  FUN_14001f2d0(&local_a0);
  iVar8 = 0;
  iVar17 = *(int *)(param_1 + 4) + -1;
  do {
    iVar5 = (iVar17 + iVar8) / 2;
    lVar16 = (longlong)iVar5;
    lVar14 = lVar16 * 0x5c;
    puVar11 = (undefined8 *)(*(longlong *)(param_1 + 0x514) + lVar14);
    ppppppuVar12 = &local_a0;
    if (7 < local_88) {
      ppppppuVar12 = local_a0;
    }
    puVar1 = puVar11 + 2;
    if (7 < (ulonglong)puVar11[3]) {
      puVar11 = (undefined8 *)*puVar11;
    }
    if (*puVar1 == local_90) {
      if (*puVar1 == 0) {
        puVar11 = (undefined8 *)(*(longlong *)(param_1 + 0x514) + lVar14);
      }
      else {
        iVar6 = FUN_14001eda0(puVar11,ppppppuVar12);
        puVar11 = (undefined8 *)(*(longlong *)(param_1 + 0x514) + lVar14);
        if (iVar6 != 0) goto LAB_140387b32;
      }
      if (*(int *)(puVar11 + 0xb) != 0) {
        *(undefined4 *)((longlong)puVar11 + 0x54) = *(undefined4 *)(puVar11 + 10);
      }
      piVar3 = (int *)(lVar16 * 0x5c + 0x58 + *(longlong *)(param_1 + 0x514));
      *piVar3 = *piVar3 + 1;
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
      goto LAB_140387e8f;
    }
    puVar11 = (undefined8 *)(*(longlong *)(param_1 + 0x514) + lVar14);
LAB_140387b32:
    uVar2 = local_90;
    uVar4 = puVar11[2];
    if (7 < (ulonglong)puVar11[3]) {
      puVar11 = (undefined8 *)*puVar11;
    }
    ppppppuVar12 = &local_a0;
    if (7 < local_88) {
      ppppppuVar12 = local_a0;
    }
    uVar15 = local_90;
    if (uVar4 < local_90) {
      uVar15 = uVar4;
    }
    uVar7 = FUN_14001eda0(ppppppuVar12,puVar11,uVar15);
    if (uVar7 == 0) {
      if (uVar2 < uVar4) {
        uVar7 = 0xffffffff;
      }
      else {
        uVar7 = (uint)(uVar4 < uVar2);
      }
    }
    if ((int)uVar7 < 0) {
      iVar17 = iVar5;
    }
    else {
      iVar8 = iVar5;
    }
  } while (1 < iVar17 - iVar8);
  lVar16 = (longlong)iVar17 * 0x5c;
  lVar14 = *(longlong *)(param_1 + 0x514);
  plVar10 = (longlong *)(lVar16 + lVar14);
  ppppppuVar12 = &local_a0;
  if (7 < local_88) {
    ppppppuVar12 = local_a0;
  }
  puVar1 = (ulonglong *)(plVar10 + 2);
  if (7 < (ulonglong)plVar10[3]) {
    plVar10 = (longlong *)*plVar10;
  }
  if (*puVar1 == local_90) {
    if (*puVar1 != 0) {
      iVar17 = FUN_14001eda0(plVar10,ppppppuVar12);
      lVar14 = *(longlong *)(param_1 + 0x514);
      if (iVar17 != 0) goto LAB_140387c1b;
    }
    if (*(int *)(lVar14 + 0x58 + lVar16) != 0) {
      *(undefined4 *)(lVar14 + 0x54 + lVar16) = *(undefined4 *)(lVar14 + 0x50 + lVar16);
    }
    piVar3 = (int *)(*(longlong *)(param_1 + 0x514) + 0x58 + lVar16);
    *piVar3 = *piVar3 + 1;
    *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
    param_2 = *(longlong *)(*(longlong *)(param_1 + 0x514) + 0x48 + lVar16);
  }
  else {
LAB_140387c1b:
    lVar16 = (longlong)iVar8;
    lVar18 = lVar16 * 0x5c;
    puVar11 = (undefined8 *)(lVar14 + lVar18);
    ppppppuVar12 = &local_a0;
    if (7 < local_88) {
      ppppppuVar12 = local_a0;
    }
    puVar1 = puVar11 + 2;
    if (7 < (ulonglong)puVar11[3]) {
      puVar11 = (undefined8 *)*puVar11;
    }
    if ((*puVar1 == local_90) &&
       ((*puVar1 == 0 || (iVar8 = FUN_14001eda0(puVar11,ppppppuVar12), iVar8 == 0)))) {
      lVar14 = *(longlong *)(param_1 + 0x514);
      if (*(int *)(lVar14 + 0x58 + lVar18) != 0) {
        *(undefined4 *)(lVar14 + 0x54 + lVar18) = *(undefined4 *)(lVar14 + 0x50 + lVar18);
      }
      piVar3 = (int *)(lVar16 * 0x5c + 0x58 + *(longlong *)(param_1 + 0x514));
      *piVar3 = *piVar3 + 1;
      *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
LAB_140387e8f:
      param_2 = *(longlong *)(lVar16 * 0x5c + 0x48 + *(longlong *)(param_1 + 0x514));
    }
    else {
      uVar4 = local_90;
      if ((*(char *)(param_1 + 0x4f0) != '\0') && (*(int *)(param_1 + 0x4ec) < 100)) {
        if (local_90 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        ppppppuVar12 = &local_a0;
        if (7 < local_88) {
          ppppppuVar12 = local_a0;
        }
        local_80 = (undefined8 ******)0x0;
        uStack_78 = 0;
        local_70 = 0;
        uStack_68 = 0;
        uVar2 = local_90 + 1;
        uVar15 = 7;
        ppppppuVar9 = &local_80;
        if (7 < uVar2) {
          uVar15 = uVar2 | 7;
          if (uVar15 < 0x7fffffffffffffff) {
            if (uVar15 < 10) {
              uVar15 = 10;
            }
            uVar13 = uVar15 + 1;
            if (0x7fffffffffffffff < uVar13) {
                    /* WARNING: Subroutine does not return */
              FUN_14001ae00();
            }
          }
          else {
            uVar15 = 0x7ffffffffffffffe;
            uVar13 = 0x7fffffffffffffff;
          }
          ppppppuVar9 = (undefined8 ******)FUN_14001ae20(uVar13 * 2);
          local_80 = ppppppuVar9;
        }
        local_70 = uVar2;
        uStack_68 = uVar15;
        *(undefined2 *)ppppppuVar9 = 0x22;
        FUN_1405f3b80((undefined2 *)((longlong)ppppppuVar9 + 2),ppppppuVar12,uVar4 * 2);
        *(undefined2 *)((longlong)ppppppuVar9 + uVar2 * 2) = 0;
        plVar10 = (longlong *)FUN_1400225a0(&local_80,&DAT_1406b7458,2);
        local_60 = (undefined8 ******)*plVar10;
        lStack_58 = plVar10[1];
        local_50 = plVar10[2];
        uStack_48 = plVar10[3];
        plVar10[2] = 0;
        plVar10[3] = 7;
        *(undefined2 *)plVar10 = 0;
        ppppppuVar12 = &local_60;
        if (7 < uStack_48) {
          ppppppuVar12 = local_60;
        }
        FUN_1400225a0(param_1 + 0x4f4,ppppppuVar12);
        if (7 < uStack_48) {
          if ((0xfff < uStack_48 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < uStack_68) {
          if ((0xfff < uStack_68 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        *(int *)(param_1 + 0x4ec) = *(int *)(param_1 + 0x4ec) + 1;
      }
    }
  }
  if (7 < local_88) {
    if ((0xfff < local_88 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 140387fa0  FUN_140387fa0  size=115 */

/* [analysis] engine; 115 bytes, 32 instrs, 3 branches; callers: 1896, callees: 1 */

void FUN_140387fa0(int *param_1,undefined8 *param_2,undefined8 param_3)

{
  undefined8 uVar1;
  ulonglong uVar2;
  
  if ((char)param_1[0x11] == '\0') {
    uVar1 = FUN_140387a50(param_1,param_3);
  }
  else {
    uVar1 = param_3;
  }
  *param_2 = uVar1;
  uVar2 = ((longlong)param_2 + (-0x5bc - (longlong)param_1) >> 3) - 1;
  if (uVar2 < (ulonglong)(longlong)*param_1) {
    *(undefined8 *)(*(longlong *)(param_1 + 0x16d) + uVar2 * 8) = param_3;
    *(undefined8 *)(*(longlong *)(param_1 + 0x16b) + uVar2 * 8) = *param_2;
  }
  return;
}



/* 140388020  FUN_140388020  size=654 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 654 bytes, 167 instrs, 22 branches; callers: 2, callees: 5 */

void FUN_140388020(longlong param_1,uint param_2,int param_3)

{
  undefined4 uVar1;
  longlong lVar2;
  ulonglong uVar3;
  int iVar4;
  uint uVar5;
  undefined8 *puVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  int local_res8;
  uint local_res10;
  
  uVar8 = (ulonglong)(int)param_2;
  uVar13 = uVar8;
  local_res10 = param_2;
  do {
    lVar10 = (longlong)param_3;
    if ((*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x10) < DAT_141a0c5fc) &&
       (FUN_1400ca814(&DAT_141a0c5fc), DAT_141a0c5fc == -1)) {
      DAT_141a0c610 = 0;
      uRam0000000141a0c608 = 0;
      DAT_141a0c600 = (undefined8 *)0x0;
      DAT_141a0c618 = 7;
      atexit(FUN_140623630);
      _Init_thread_footer(&DAT_141a0c5fc);
    }
    iVar4 = (int)uVar8 + param_3;
    uVar8 = uVar8 & 0xffffffff;
    if (iVar4 < 0) {
      iVar4 = iVar4 + 1;
    }
    puVar7 = (undefined8 *)
             ((longlong)*(int *)(*(longlong *)(param_1 + 0x544) + (longlong)(iVar4 >> 1) * 4) * 0x40
             + *(longlong *)(param_1 + 0x52c));
    local_res8 = param_3;
    if ((undefined8 **)puVar7 != &DAT_141a0c600) {
      puVar6 = puVar7 + 2;
      if (7 < (ulonglong)puVar7[3]) {
        puVar7 = (undefined8 *)*puVar7;
      }
      FUN_140018ff0(&DAT_141a0c600,puVar7,*puVar6);
    }
    do {
      lVar9 = uVar13 * 4;
      while( true ) {
        uVar3 = DAT_141a0c610;
        uVar12 = (uint)uVar8;
        puVar7 = (undefined8 *)
                 ((longlong)*(int *)(*(longlong *)(param_1 + 0x544) + lVar9) * 0x40 +
                 *(longlong *)(param_1 + 0x52c));
        puVar6 = &DAT_141a0c600;
        if (7 < DAT_141a0c618) {
          puVar6 = DAT_141a0c600;
        }
        uVar8 = puVar7[2];
        if (7 < (ulonglong)puVar7[3]) {
          puVar7 = (undefined8 *)*puVar7;
        }
        uVar11 = uVar8;
        if (DAT_141a0c610 < uVar8) {
          uVar11 = DAT_141a0c610;
        }
        uVar5 = FUN_14001eda0(puVar7,puVar6,uVar11);
        if (uVar5 == 0) {
          if (uVar8 < uVar3) {
            uVar5 = 0xffffffff;
          }
          else {
            uVar5 = (uint)(uVar3 < uVar8);
          }
        }
        if (-1 < (int)uVar5) break;
        uVar8 = (ulonglong)(uVar12 + 1);
        uVar13 = uVar13 + 1;
        lVar9 = lVar9 + 4;
      }
      lVar9 = lVar10 * 4;
      while( true ) {
        uVar3 = DAT_141a0c610;
        puVar7 = (undefined8 *)
                 ((longlong)*(int *)(*(longlong *)(param_1 + 0x544) + lVar9) * 0x40 +
                 *(longlong *)(param_1 + 0x52c));
        uVar8 = puVar7[2];
        if (7 < (ulonglong)puVar7[3]) {
          puVar7 = (undefined8 *)*puVar7;
        }
        puVar6 = &DAT_141a0c600;
        if (7 < DAT_141a0c618) {
          puVar6 = DAT_141a0c600;
        }
        uVar11 = DAT_141a0c610;
        if (uVar8 < DAT_141a0c610) {
          uVar11 = uVar8;
        }
        uVar5 = FUN_14001eda0(puVar6,puVar7,uVar11);
        if (uVar5 == 0) {
          if (uVar3 < uVar8) {
            uVar5 = 0xffffffff;
          }
          else {
            uVar5 = (uint)(uVar8 < uVar3);
          }
        }
        if (-1 < (int)uVar5) break;
        local_res8 = local_res8 + -1;
        lVar10 = lVar10 + -1;
        lVar9 = lVar9 + -4;
      }
      if (lVar10 < (longlong)uVar13) break;
      lVar2 = *(longlong *)(param_1 + 0x544);
      local_res8 = local_res8 + -1;
      uVar1 = *(undefined4 *)(lVar2 + uVar13 * 4);
      lVar9 = uVar13 * 4;
      uVar12 = uVar12 + 1;
      uVar8 = (ulonglong)uVar12;
      uVar13 = uVar13 + 1;
      _DAT_141a0c620 = uVar1;
      *(undefined4 *)(lVar2 + lVar9) = *(undefined4 *)(lVar2 + lVar10 * 4);
      *(undefined4 *)(*(longlong *)(param_1 + 0x544) + lVar10 * 4) = uVar1;
      lVar10 = lVar10 + -1;
    } while ((longlong)uVar13 <= lVar10);
    if ((int)local_res10 < local_res8) {
      FUN_140388020(param_1,local_res10,local_res8);
    }
    if (param_3 <= (int)uVar12) {
      return;
    }
    uVar8 = (ulonglong)uVar12;
    local_res10 = uVar12;
  } while( true );
}



/* 1403882c0  FUN_1403882c0  size=1121 */

/* [analysis] engine; 1121 bytes, 270 instrs, 33 branches; callers: 2, callees: 5 */

void FUN_1403882c0(longlong param_1,uint param_2,int param_3)

{
  longlong *plVar1;
  uint uVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  uint uVar11;
  ulonglong uVar12;
  int local_res8;
  uint local_res10;
  
  uVar6 = (ulonglong)(int)param_2;
  uVar7 = uVar6;
  local_res10 = param_2;
  do {
    lVar9 = (longlong)param_3;
    if (*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x10) < DAT_141a0c570) {
      FUN_1400ca814(&DAT_141a0c570);
      if (DAT_141a0c570 == -1) {
        DAT_141a0c588 = 0;
        uRam0000000141a0c580 = 0;
        DAT_141a0c578 = (undefined8 *)0x0;
        DAT_141a0c590 = 7;
        atexit(FUN_1406235b0);
        _Init_thread_footer(&DAT_141a0c570);
      }
    }
    if (*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x10) < DAT_141a0c598) {
      FUN_1400ca814(&DAT_141a0c598);
      if (DAT_141a0c598 == -1) {
        DAT_141a0c5b0 = 0;
        DAT_141a0c5b8 = 7;
        uRam0000000141a0c5a8 = 0;
        DAT_141a0c5a0 = (undefined8 *)0x0;
        uRam0000000141a0c5c8 = 0;
        DAT_141a0c5c0 = (undefined8 *)0x0;
        DAT_141a0c5d0 = 0;
        DAT_141a0c5d8 = 7;
        atexit(FUN_140623590);
        _Init_thread_footer(&DAT_141a0c598);
      }
    }
    uVar12 = uVar6 & 0xffffffff;
    puVar4 = (undefined8 *)
             ((longlong)(((int)uVar6 + param_3) / 2) * 0x5c + *(longlong *)(param_1 + 0x514));
    local_res8 = param_3;
    if ((undefined8 **)puVar4 != &DAT_141a0c578) {
      puVar3 = puVar4 + 2;
      if (7 < (ulonglong)puVar4[3]) {
        puVar4 = (undefined8 *)*puVar4;
      }
      FUN_140018ff0(&DAT_141a0c578,puVar4,*puVar3);
    }
    do {
      lVar8 = uVar7 * 0x5c;
      while( true ) {
        uVar6 = DAT_141a0c588;
        uVar11 = (uint)uVar12;
        puVar4 = (undefined8 *)(*(longlong *)(param_1 + 0x514) + lVar8);
        puVar3 = &DAT_141a0c578;
        if (7 < DAT_141a0c590) {
          puVar3 = DAT_141a0c578;
        }
        uVar12 = puVar4[2];
        if (7 < (ulonglong)puVar4[3]) {
          puVar4 = (undefined8 *)*puVar4;
        }
        uVar10 = uVar12;
        if (DAT_141a0c588 < uVar12) {
          uVar10 = DAT_141a0c588;
        }
        uVar2 = FUN_14001eda0(puVar4,puVar3,uVar10);
        if (uVar2 == 0) {
          if (uVar12 < uVar6) {
            uVar2 = 0xffffffff;
          }
          else {
            uVar2 = (uint)(uVar6 < uVar12);
          }
        }
        if (-1 < (int)uVar2) break;
        uVar12 = (ulonglong)(uVar11 + 1);
        uVar7 = uVar7 + 1;
        lVar8 = lVar8 + 0x5c;
      }
      lVar8 = lVar9 * 0x5c;
      while( true ) {
        uVar12 = DAT_141a0c588;
        puVar4 = (undefined8 *)(*(longlong *)(param_1 + 0x514) + lVar8);
        uVar6 = puVar4[2];
        if (7 < (ulonglong)puVar4[3]) {
          puVar4 = (undefined8 *)*puVar4;
        }
        puVar3 = &DAT_141a0c578;
        if (7 < DAT_141a0c590) {
          puVar3 = DAT_141a0c578;
        }
        uVar10 = DAT_141a0c588;
        if (uVar6 < DAT_141a0c588) {
          uVar10 = uVar6;
        }
        uVar2 = FUN_14001eda0(puVar3,puVar4,uVar10);
        if (uVar2 == 0) {
          if (uVar12 < uVar6) {
            uVar2 = 0xffffffff;
          }
          else {
            uVar2 = (uint)(uVar6 < uVar12);
          }
        }
        if (-1 < (int)uVar2) break;
        local_res8 = local_res8 + -1;
        lVar9 = lVar9 + -1;
        lVar8 = lVar8 + -0x5c;
      }
      if (lVar9 < (longlong)uVar7) break;
      puVar4 = (undefined8 *)(*(longlong *)(param_1 + 0x514) + uVar7 * 0x5c);
      if ((undefined8 **)puVar4 != &DAT_141a0c5a0) {
        puVar3 = puVar4;
        if (7 < (ulonglong)puVar4[3]) {
          puVar3 = (undefined8 *)*puVar4;
        }
        FUN_140018ff0(&DAT_141a0c5a0,puVar3,puVar4[2]);
      }
      puVar3 = puVar4 + 4;
      if ((undefined8 **)puVar3 != &DAT_141a0c5c0) {
        if (7 < (ulonglong)puVar4[7]) {
          puVar3 = (undefined8 *)*puVar3;
        }
        FUN_140018ff0(&DAT_141a0c5c0,puVar3,puVar4[6]);
      }
      DAT_141a0c5e0 = puVar4[8];
      DAT_141a0c5e8 = puVar4[9];
      DAT_141a0c5f0 = *(undefined4 *)(puVar4 + 10);
      DAT_141a0c5f4 = *(undefined4 *)((longlong)puVar4 + 0x54);
      DAT_141a0c5f8 = *(undefined4 *)(puVar4 + 0xb);
      lVar8 = uVar7 * 0x5c + *(longlong *)(param_1 + 0x514);
      plVar1 = (longlong *)(*(longlong *)(param_1 + 0x514) + lVar9 * 0x5c);
      if ((longlong *)lVar8 != plVar1) {
        plVar5 = plVar1;
        if (7 < (ulonglong)plVar1[3]) {
          plVar5 = (longlong *)*plVar1;
        }
        FUN_140018ff0(lVar8,plVar5,plVar1[2]);
      }
      plVar5 = plVar1 + 4;
      if ((longlong *)(lVar8 + 0x20) != plVar5) {
        if (7 < (ulonglong)plVar1[7]) {
          plVar5 = (longlong *)*plVar5;
        }
        FUN_140018ff0((longlong *)(lVar8 + 0x20),plVar5,plVar1[6]);
      }
      *(longlong *)(lVar8 + 0x40) = plVar1[8];
      *(longlong *)(lVar8 + 0x48) = plVar1[9];
      *(int *)(lVar8 + 0x50) = (int)plVar1[10];
      *(undefined4 *)(lVar8 + 0x54) = *(undefined4 *)((longlong)plVar1 + 0x54);
      *(int *)(lVar8 + 0x58) = (int)plVar1[0xb];
      puVar4 = (undefined8 *)(*(longlong *)(param_1 + 0x514) + lVar9 * 0x5c);
      if ((undefined8 **)puVar4 != &DAT_141a0c5a0) {
        puVar3 = &DAT_141a0c5a0;
        if (7 < DAT_141a0c5b8) {
          puVar3 = DAT_141a0c5a0;
        }
        FUN_140018ff0(puVar4,puVar3,DAT_141a0c5b0);
      }
      if ((undefined8 **)(puVar4 + 4) != &DAT_141a0c5c0) {
        puVar3 = &DAT_141a0c5c0;
        if (7 < DAT_141a0c5d8) {
          puVar3 = DAT_141a0c5c0;
        }
        FUN_140018ff0(puVar4 + 4,puVar3,DAT_141a0c5d0);
      }
      local_res8 = local_res8 + -1;
      puVar4[8] = DAT_141a0c5e0;
      uVar11 = uVar11 + 1;
      uVar12 = (ulonglong)uVar11;
      uVar7 = uVar7 + 1;
      puVar4[9] = DAT_141a0c5e8;
      lVar9 = lVar9 + -1;
      *(undefined4 *)(puVar4 + 10) = DAT_141a0c5f0;
      *(undefined4 *)((longlong)puVar4 + 0x54) = DAT_141a0c5f4;
      *(undefined4 *)(puVar4 + 0xb) = DAT_141a0c5f8;
    } while ((longlong)uVar7 <= lVar9);
    if ((int)local_res10 < local_res8) {
      FUN_1403882c0(param_1,local_res10,local_res8);
    }
    if (param_3 <= (int)uVar11) {
      return;
    }
    uVar6 = (ulonglong)uVar11;
    local_res10 = uVar11;
  } while( true );
}



/* 140388730  FUN_140388730  size=402 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 402 bytes, 102 instrs, 14 branches; api: FUN_14014aa00; callers: 13, callees:
   5 */

undefined8 FUN_140388730(undefined8 param_1,longlong *param_2)

{
  char cVar1;
  char cVar2;
  undefined8 ****ppppuVar3;
  longlong *plVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStackY_78 [32];
  undefined8 ****local_38 [2];
  ulonglong local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_78;
  FUN_14001a730(local_38);
  iVar7 = 0;
  if (local_28 != 0) {
    lVar6 = 0;
    do {
      ppppuVar3 = local_38;
      if (0xf < local_20) {
        ppppuVar3 = local_38[0];
      }
      cVar1 = *(char *)(lVar6 + (longlong)ppppuVar3);
      cVar2 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar2 = cVar1;
      }
      ppppuVar3 = local_38;
      if (0xf < local_20) {
        ppppuVar3 = local_38[0];
      }
      *(char *)(lVar6 + (longlong)ppppuVar3) = cVar2;
      iVar7 = iVar7 + 1;
      lVar6 = lVar6 + 1;
    } while ((ulonglong)(longlong)iVar7 < local_28);
  }
  FUN_14001b050(param_2,local_38);
  if (0xf < local_20) {
    if ((0xfff < local_20 + 1) &&
       (0x1f < (ulonglong)((longlong)local_38[0] + (-8 - (longlong)local_38[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  plVar4 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    plVar4 = (longlong *)*param_2;
  }
  if (param_2[2] == 9) {
    lVar6 = *plVar4 + -0x6e696c756373616d;
    if (lVar6 == 0) {
      lVar6 = (ulonglong)*(byte *)(plVar4 + 1) - 0x65;
    }
    if (lVar6 == 0) {
      FUN_14001b7b0(param_2);
      return 0;
    }
  }
  plVar4 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    plVar4 = (longlong *)*param_2;
  }
  if ((param_2[2] == 8) && (*plVar4 == 0x656e696e696d6566)) {
    FUN_14001b7b0(param_2);
    uVar5 = 1;
  }
  else {
    FUN_14001b7b0(param_2);
    uVar5 = 2;
  }
  return uVar5;
}



/* 1403888d0  FUN_1403888d0  size=625 */

/* [analysis] engine; 625 bytes, 161 instrs, 14 branches; callers: 11, callees: 1 */

undefined8 * FUN_1403888d0(longlong param_1,undefined8 *param_2,int param_3,int param_4)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  longlong lVar4;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  if (param_3 == 6) {
    param_3 = 3;
  }
  iVar3 = param_3 + -1;
  if (param_4 < 5) {
    iVar3 = param_3;
  }
  switch(param_4) {
  case 0:
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0x6d4) + lVar1 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 1:
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xfe4 + (longlong)iVar3 * 8) + lVar1 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 2:
    piVar2 = *(int **)(param_1 + 0x3dc);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)(param_1 + 0x3e4);
    }
    lVar1 = 0xf84;
    if (*piVar2 != 0) {
      lVar1 = 0x10ec;
    }
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(*(longlong *)(lVar1 + param_1 + (longlong)iVar3 * 8) + lVar4 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 3:
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xfb4 + (longlong)iVar3 * 8) + lVar1 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 4:
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0x1044 + (longlong)iVar3 * 8) + lVar1 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 5:
    piVar2 = *(int **)(param_1 + 0x2ac);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)(param_1 + 0x2b4);
    }
    lVar1 = 0x114c;
    if (*piVar2 != 0) {
      lVar1 = 0x1074;
    }
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(*(longlong *)(lVar1 + param_1 + (longlong)iVar3 * 8) + lVar4 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 6:
    piVar2 = *(int **)(param_1 + 0x2ac);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)(param_1 + 0x2b4);
    }
    lVar1 = 0x1174;
    if (*piVar2 != 0) {
      lVar1 = 0x109c;
    }
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(*(longlong *)(lVar1 + param_1 + (longlong)iVar3 * 8) + lVar4 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 7:
    piVar2 = *(int **)(param_1 + 0x2ac);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)(param_1 + 0x2b4);
    }
    lVar1 = 0x119c;
    if (*piVar2 != 0) {
      lVar1 = 0x10c4;
    }
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(*(longlong *)(lVar1 + param_1 + (longlong)iVar3 * 8) + lVar4 * 2) != 0);
    FUN_140018ff0(param_2);
  }
  return param_2;
}



/* 140388b70  FUN_140388b70  size=636 */

/* [analysis] engine; 636 bytes, 157 instrs, 13 branches; callers: 13, callees: 1 */

undefined8 * FUN_140388b70(longlong param_1,undefined8 *param_2,undefined4 param_3,int param_4)

{
  longlong lVar1;
  int *piVar2;
  longlong lVar3;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  lVar1 = 0x2ac;
  if (param_4 < 5) {
    lVar1 = 0x3dc;
  }
  piVar2 = *(int **)(lVar1 + param_1);
  if (piVar2 == (int *)0x0) {
    lVar1 = 0x2b4;
    if (param_4 < 5) {
      lVar1 = 0x3e4;
    }
    piVar2 = (int *)(lVar1 + param_1);
  }
  lVar1 = (longlong)*(int *)(param_1 + 0x54c + ((longlong)*piVar2 * 0xb + (longlong)param_4) * 4);
  switch(param_3) {
  case 0:
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xe0c + lVar1 * 8) + lVar3 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 1:
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xec4 + lVar1 * 8) + lVar3 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 2:
    lVar3 = -1;
    break;
  case 3:
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xef4 + lVar1 * 8) + lVar3 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 4:
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xf0c + lVar1 * 8) + lVar3 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 5:
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xf24 + lVar1 * 8) + lVar3 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 6:
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xf3c + lVar1 * 8) + lVar3 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 7:
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xf54 + lVar1 * 8) + lVar3 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 8:
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xf6c + lVar1 * 8) + lVar3 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  default:
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xd3c + lVar1 * 8) + lVar3 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  }
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(*(longlong *)(param_1 + 0xedc + lVar1 * 8) + lVar3 * 2) != 0);
  FUN_140018ff0(param_2);
  return param_2;
}



/* 140388e20  FUN_140388e20  size=332 */

/* [analysis] engine; 332 bytes, 82 instrs, 10 branches; callers: 0, callees: 1 */

undefined8 * FUN_140388e20(longlong param_1,undefined8 *param_2,int param_3)

{
  longlong lVar1;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  if (param_3 == 0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xebc) + lVar1 * 2) != 0);
    FUN_140018ff0(param_2);
  }
  else {
    if (param_3 == 1) {
      lVar1 = -1;
      do {
        lVar1 = lVar1 + 1;
      } while (*(short *)(*(longlong *)(param_1 + 0xeb4) + lVar1 * 2) != 0);
      FUN_140018ff0(param_2);
      return param_2;
    }
    if (param_3 == 2) {
      lVar1 = -1;
      do {
        lVar1 = lVar1 + 1;
      } while (*(short *)(*(longlong *)(param_1 + 0xeac) + lVar1 * 2) != 0);
      FUN_140018ff0(param_2);
      return param_2;
    }
    if (param_3 == 3) {
      lVar1 = -1;
      do {
        lVar1 = lVar1 + 1;
      } while (*(short *)(*(longlong *)(param_1 + 0xea4) + lVar1 * 2) != 0);
      FUN_140018ff0(param_2);
      return param_2;
    }
    if (param_3 == 4) {
      lVar1 = -1;
      do {
        lVar1 = lVar1 + 1;
      } while (*(short *)(*(longlong *)(param_1 + 0xe9c) + lVar1 * 2) != 0);
      FUN_140018ff0(param_2);
      return param_2;
    }
  }
  return param_2;
}



/* 140388f80  FUN_140388f80  size=444 */

/* [analysis] engine; 444 bytes, 109 instrs, 9 branches; callers: 0, callees: 1 */

undefined8 * FUN_140388f80(longlong param_1,undefined8 *param_2,undefined4 param_3,int param_4)

{
  longlong lVar1;
  int *piVar2;
  longlong lVar3;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  lVar1 = 0x2ac;
  if (param_4 < 5) {
    lVar1 = 0x3dc;
  }
  piVar2 = *(int **)(lVar1 + param_1);
  if (piVar2 == (int *)0x0) {
    lVar1 = 0x2b4;
    if (param_4 < 5) {
      lVar1 = 0x3e4;
    }
    piVar2 = (int *)(lVar1 + param_1);
  }
  lVar1 = (longlong)*(int *)(param_1 + 0x54c + ((longlong)*piVar2 * 0xb + (longlong)param_4) * 4);
  switch(param_3) {
  case 0:
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xe0c + lVar1 * 8) + lVar3 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 1:
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xe84 + lVar1 * 8) + lVar3 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 2:
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xe6c + lVar1 * 8) + lVar3 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 3:
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xe54 + lVar1 * 8) + lVar3 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 4:
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xe3c + lVar1 * 8) + lVar3 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 5:
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xe24 + lVar1 * 8) + lVar3 * 2) != 0);
    FUN_140018ff0(param_2);
  }
  return param_2;
}



/* 140389160  FUN_140389160  size=540 */

/* [analysis] engine; 540 bytes, 133 instrs, 11 branches; callers: 1, callees: 1 */

undefined8 * FUN_140389160(longlong param_1,undefined8 *param_2,undefined4 param_3,int param_4)

{
  longlong lVar1;
  int *piVar2;
  longlong lVar3;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  lVar1 = 0x2ac;
  if (param_4 < 5) {
    lVar1 = 0x3dc;
  }
  piVar2 = *(int **)(lVar1 + param_1);
  if (piVar2 == (int *)0x0) {
    lVar1 = 0x2b4;
    if (param_4 < 5) {
      lVar1 = 0x3e4;
    }
    piVar2 = (int *)(lVar1 + param_1);
  }
  lVar1 = (longlong)*(int *)(param_1 + 0x54c + ((longlong)*piVar2 * 0xb + (longlong)param_4) * 4);
  switch(param_3) {
  case 0:
    lVar3 = -1;
    break;
  case 1:
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xd7c + lVar1 * 8) + lVar3 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 2:
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xd94 + lVar1 * 8) + lVar3 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 3:
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xdac + lVar1 * 8) + lVar3 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 4:
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xdc4 + lVar1 * 8) + lVar3 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 5:
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xddc + lVar1 * 8) + lVar3 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  case 6:
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xdf4 + lVar1 * 8) + lVar3 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  default:
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(*(longlong *)(param_1 + 0xd3c + lVar1 * 8) + lVar3 * 2) != 0);
    FUN_140018ff0(param_2);
    return param_2;
  }
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(*(longlong *)(param_1 + 0xd64 + lVar1 * 8) + lVar3 * 2) != 0);
  FUN_140018ff0(param_2);
  return param_2;
}



/* 1403893b0  FUN_1403893b0  size=76 */

/* [analysis] engine; 76 bytes, 20 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 * FUN_1403893b0(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_1 + 0xd3c + (longlong)*(int *)(param_1 + 0x574) * 8);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(lVar1 + lVar2 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 140389450  FUN_140389450  size=3234 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 3234 bytes, 761 instrs, 105 branches; api: FUN_14014aa00, FUN_1400a31f0;
   text: "0 localizations found " "%i localizations found " "seStringStorage::Init(): Error loading
   localization script "%s" " "InternationalName" "Missing parameter %s (in the tag %s on line %d) "
   "Missing parameter %s (in the global section) "; callers: 1, callees: 28 */

bool FUN_140389450(int *param_1)

{
  size_t sVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  char cVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 ****ppppuVar11;
  longlong lVar12;
  short *psVar13;
  undefined2 *puVar14;
  undefined8 ****ppppuVar15;
  undefined8 *puVar16;
  int *piVar17;
  undefined8 *_Buf2;
  ulonglong *puVar18;
  longlong lVar19;
  longlong *plVar20;
  short *psVar21;
  int iVar22;
  ulonglong uVar23;
  undefined8 ***pppuVar24;
  int iVar25;
  int iVar26;
  longlong lVar27;
  bool bVar28;
  undefined1 auStackY_578 [32];
  int local_540 [2];
  longlong local_538 [3];
  undefined4 local_520;
  ulonglong *local_518;
  undefined8 ****local_510;
  undefined8 uStack_508;
  size_t local_500;
  ulonglong uStack_4f8;
  undefined8 ****local_4f0;
  undefined8 ***pppuStack_4e8;
  undefined8 ***local_4e0;
  undefined8 ***pppuStack_4d8;
  undefined8 local_4d0;
  undefined8 uStack_4c8;
  undefined8 ***local_4c0;
  ulonglong uStack_4b8;
  longlong local_4a8 [3];
  int local_490;
  int local_460;
  int local_45c;
  int aiStack_454 [192];
  char acStack_154 [76];
  undefined8 local_108;
  byte local_100;
  byte local_ff;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 ****local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulonglong local_68;
  undefined8 local_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_578;
  puVar18 = (ulonglong *)0x0;
  local_538[0] = 0;
  local_538[1] = 0;
  local_538[2] = 0;
  local_540[0] = 0;
  local_500 = 9;
  uStack_4f8 = 0xf;
  local_510 = (undefined8 ****)0x66632e6975672d2a;
  uStack_508 = 0x67;
  local_520 = 8;
  FUN_14028f8e0(local_540,&DAT_140d94ab8,&local_510);
  FUN_14028f490(local_540);
  if (0xf < uStack_4f8) {
    FUN_14001b750(&local_510,local_510);
  }
  if (local_540[0] == 0) {
    FUN_14029dca0("0 localizations found\n");
  }
  else {
    FUN_14029dec0("%i localizations found\n");
  }
  iVar25 = 1;
  if (1 < local_540[0]) {
    iVar25 = local_540[0];
  }
  param_1[0xf] = iVar25;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = (longlong)*param_1;
  uVar8 = SUB168(ZEXT816(8) * auVar2,0);
  if (SUB168(ZEXT816(8) * auVar2,8) != 0) {
    uVar8 = 0xffffffffffffffff;
  }
  uVar8 = FUN_1400ca748(uVar8,&PTR_14062d8a0);
  *(undefined8 *)(param_1 + 0x16b) = uVar8;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = (longlong)*param_1;
  uVar8 = SUB168(ZEXT816(8) * auVar3,0);
  if (SUB168(ZEXT816(8) * auVar3,8) != 0) {
    uVar8 = 0xffffffffffffffff;
  }
  uVar8 = FUN_1400ca748(uVar8,&PTR_14062d8a0);
  *(undefined8 *)(param_1 + 0x16d) = uVar8;
  uVar23 = (ulonglong)param_1[0xf];
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar23;
  uVar9 = SUB168(ZEXT816(0x88) * auVar4,0);
  if (SUB168(ZEXT816(0x88) * auVar4,8) != 0) {
    uVar9 = 0xffffffffffffffff;
  }
  lVar10 = uVar9 + 8;
  if (0xfffffffffffffff7 < uVar9) {
    lVar10 = -1;
  }
  local_518 = (ulonglong *)FUN_1400ca748(lVar10,&PTR_14062d8a0);
  if (local_518 != (ulonglong *)0x0) {
    *local_518 = uVar23;
    puVar18 = local_518 + 1;
    _eh_vector_constructor_iterator_
              (puVar18,0x88,uVar23,(_func_void_void_ptr *)&LAB_14004f850,FUN_14004ed40);
  }
  *(ulonglong **)(param_1 + 3) = puVar18;
  pppuStack_4e8 = (undefined8 ***)0x0;
  local_4e0 = (undefined8 ***)0x0;
  pppuStack_4d8 = (undefined8 ***)0xf;
  local_4f0 = (undefined8 ****)0x0;
  iVar25 = 0;
  if (0 < local_540[0]) {
    lVar10 = 0;
    do {
      lVar27 = lVar10 * 0x78;
      ppppuVar11 = (undefined8 ****)FUN_140295fe0(&local_510,local_538[0] + 0x40 + lVar27);
      if (&local_4f0 != (undefined8 *****)ppppuVar11) {
        if ((undefined8 ***)0xf < pppuStack_4d8) {
          if ((0xfff < (longlong)pppuStack_4d8 + 1U) &&
             (0x1f < (ulonglong)((longlong)local_4f0 + (-8 - (longlong)local_4f0[-1]))))
          goto LAB_14038a0a6;
          thunk_FUN_14014aa00();
        }
        local_4f0 = (undefined8 ****)*ppppuVar11;
        pppuStack_4e8 = ppppuVar11[1];
        local_4e0 = ppppuVar11[2];
        pppuStack_4d8 = ppppuVar11[3];
        ppppuVar11[2] = (undefined8 ***)0x0;
        ppppuVar11[3] = (undefined8 ***)0xf;
        *(undefined1 *)ppppuVar11 = 0;
      }
      if (0xf < uStack_4f8) {
        if ((0xfff < uStack_4f8 + 1) &&
           (0x1f < (ulonglong)((longlong)local_510 + (-8 - (longlong)local_510[-1])))) {
LAB_14038a0a6:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      ppppuVar11 = &local_4f0;
      if ((undefined8 ***)0xf < pppuStack_4d8) {
        ppppuVar11 = local_4f0;
      }
      if (local_4e0 < (undefined8 ***)0x4) {
LAB_1403899b6:
        ppppuVar11 = (undefined8 ****)(*(longlong *)(param_1 + 3) + lVar10 * 0x88);
        if ((undefined8 *****)ppppuVar11 != &local_4f0) {
          ppppuVar15 = &local_4f0;
          if ((undefined8 ***)0xf < pppuStack_4d8) {
            ppppuVar15 = local_4f0;
          }
          FUN_140019160(ppppuVar11,ppppuVar15,local_4e0);
        }
      }
      else {
        lVar12 = -1;
        if ((longlong)local_4e0 + -4 != -1) {
          lVar12 = (longlong)local_4e0 + -4;
        }
        lVar19 = lVar12 + 4 + (longlong)ppppuVar11;
        lVar12 = thunk_FUN_1400a31f0(ppppuVar11,lVar19,&DAT_1406a5c90);
        if ((lVar12 == lVar19) ||
           (pppuVar24 = (undefined8 ***)(lVar12 - (longlong)ppppuVar11),
           pppuVar24 == (undefined8 ***)0xffffffffffffffff)) goto LAB_1403899b6;
        local_4d0 = 0;
        uStack_4c8 = 0;
        if (local_4e0 < pppuVar24) {
          pppuVar24 = local_4e0;
        }
        ppppuVar11 = &local_4f0;
        if ((undefined8 ***)0xf < pppuStack_4d8) {
          ppppuVar11 = local_4f0;
        }
        if ((undefined8 ***)0x7fffffffffffffff < pppuVar24) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        if (pppuVar24 < (undefined8 ***)0x10) {
          uStack_4b8 = 0xf;
          local_4c0 = pppuVar24;
          FUN_1405f3b80(&local_4d0,ppppuVar11);
          *(undefined1 *)((longlong)local_4a8 + (longlong)(pppuVar24 + -5)) = 0;
          uVar9 = uStack_4b8;
        }
        else {
          uVar9 = (ulonglong)pppuVar24 | 0xf;
          if (uVar9 < 0x8000000000000000) {
            if (uVar9 < 0x16) {
              uVar9 = 0x16;
            }
          }
          else {
            uVar9 = 0x7fffffffffffffff;
          }
          uVar23 = FUN_14001ae20(uVar9 + 1);
          local_4d0 = uVar23;
          local_4c0 = pppuVar24;
          uStack_4b8 = uVar9;
          FUN_1405f3b80(uVar23,ppppuVar11);
          *(undefined1 *)(uVar23 + (longlong)pppuVar24) = 0;
        }
        plVar20 = (longlong *)(*(longlong *)(param_1 + 3) + lVar10 * 0x88);
        if (plVar20 != &local_4d0) {
          if (0xf < (ulonglong)plVar20[3]) {
            lVar12 = *plVar20;
            lVar19 = lVar12;
            if ((0xfff < plVar20[3] + 1U) &&
               (lVar19 = *(longlong *)(lVar12 + -8), 0x1f < (lVar12 - lVar19) - 8U))
            goto LAB_14038a0bf;
            thunk_FUN_14014aa00(lVar19);
          }
          *(undefined4 *)plVar20 = (undefined4)local_4d0;
          *(undefined4 *)((longlong)plVar20 + 4) = local_4d0._4_4_;
          *(undefined4 *)(plVar20 + 1) = (undefined4)uStack_4c8;
          *(undefined4 *)((longlong)plVar20 + 0xc) = uStack_4c8._4_4_;
          plVar20[2] = (longlong)local_4c0;
          plVar20[3] = uStack_4b8;
          uVar9 = 0xf;
          local_4d0 = local_4d0 & 0xffffffffffffff00;
        }
        if (0xf < uVar9) {
          if ((0xfff < uVar9 + 1) && (0x1f < (local_4d0 - *(longlong *)(local_4d0 - 8)) - 8)) {
LAB_14038a0bf:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
      lVar12 = lVar10 * 0x88;
      local_4a8[0] = 0;
      local_4a8[1] = 0;
      local_4a8[2] = 0;
      local_108 = 0;
      local_e0 = 0;
      uStack_d8 = 0;
      uStack_c8 = 0;
      local_c0 = 0;
      local_b8 = 0xf;
      local_d0 = 0;
      uStack_98 = 0;
      local_90 = 0;
      local_88 = 0xf;
      local_a0 = 0;
      uStack_78 = 0;
      local_70 = 0;
      local_68 = 0xf;
      local_80 = (undefined8 ****)0x0;
      local_60 = 0;
      cVar5 = FUN_1402c7c70(local_4a8,local_538[0] + 0x40 + lVar27);
      if (cVar5 == '\0') {
        puVar16 = (undefined8 *)(local_538[0] + 0x40 + lVar27);
        if (0xf < (ulonglong)puVar16[3]) {
          puVar16 = (undefined8 *)*puVar16;
        }
        FUN_14029dca0("seStringStorage::Init(): Error loading localization script \"%s\"\n",puVar16)
        ;
      }
      else {
        lVar27 = *(longlong *)(param_1 + 3);
        cVar5 = FUN_1402c53c0(local_4a8,"InternationalName");
        if (cVar5 == '\0') {
          if ((local_ff & 1) != 0) {
            if (acStack_154[local_45c] == '\0') {
              FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","InternationalName");
            }
            else {
              uStack_508 = 0;
              local_500 = 0;
              uStack_4f8 = 0xf;
              local_510 = (undefined8 ****)0x0;
              if ((-1 < aiStack_454[local_45c]) && (aiStack_454[local_45c] < local_490)) {
                FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n",
                              "InternationalName");
              }
            }
          }
        }
        else {
          FUN_1402c7120(local_4a8,lVar12 + 0x40 + lVar27);
        }
        lVar27 = *(longlong *)(param_1 + 3);
        cVar5 = FUN_1402c53c0(local_4a8,"LocalName");
        if (cVar5 == '\0') {
          if ((local_ff & 1) != 0) {
            if (acStack_154[local_45c] == '\0') {
              FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","LocalName");
            }
            else {
              uStack_508 = 0;
              local_500 = 0;
              uStack_4f8 = 0xf;
              local_510 = (undefined8 ****)0x0;
              if ((-1 < aiStack_454[local_45c]) && (aiStack_454[local_45c] < local_490)) {
                FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","LocalName");
              }
            }
          }
        }
        else {
          FUN_1402c7120(local_4a8,lVar12 + 0x60 + lVar27);
        }
        lVar27 = *(longlong *)(param_1 + 3);
        cVar5 = FUN_1402c53c0(local_4a8,"LocNameSteam");
        if (cVar5 == '\0') {
          if ((local_ff & 1) != 0) {
            if (acStack_154[local_45c] == '\0') {
              FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","LocNameSteam");
            }
            else {
              uStack_508 = 0;
              local_500 = 0;
              uStack_4f8 = 0xf;
              local_510 = (undefined8 ****)0x0;
              if ((-1 < aiStack_454[local_45c]) && (aiStack_454[local_45c] < local_490)) {
                FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","LocNameSteam");
              }
            }
          }
        }
        else {
          FUN_1402c8860(local_4a8,lVar12 + 0x20 + lVar27);
        }
        cVar5 = FUN_1402c53c0(local_4a8,"FlagIndex");
        if (cVar5 == '\0') {
          if ((local_ff & 1) != 0) {
            if (acStack_154[local_45c] == '\0') {
              FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","FlagIndex");
            }
            else {
              uStack_508 = 0;
              local_500 = 0;
              uStack_4f8 = 0xf;
              local_510 = (undefined8 ****)0x0;
              if ((-1 < aiStack_454[local_45c]) && (aiStack_454[local_45c] < local_490)) {
                FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","FlagIndex");
              }
            }
          }
        }
        else {
          lVar27 = (longlong)local_460;
          if (local_460 < local_490) {
            local_460 = local_460 + 1;
            if (*(int *)(local_4a8[0] + lVar27 * 0x28) == 7) {
              FUN_14002aa90(*(undefined8 *)(local_4a8[0] + 8 + lVar27 * 0x28),&DAT_140691644);
            }
            else if ((local_100 & 2) == 0) {
              ppppuVar11 = &local_80;
              if (0xf < local_68) {
                ppppuVar11 = local_80;
              }
              FUN_14029ddb0(ppppuVar11,*(undefined4 *)(local_4a8[0] + 0x1c + lVar27 * 0x28));
            }
            else {
              FUN_14029dca0("Syntax error \'%s\'\n",
                            *(undefined8 *)(local_4a8[0] + 8 + lVar27 * 0x28));
            }
          }
        }
      }
      FUN_1402c7bb0(local_4a8);
      FUN_14001b7b0(&local_80);
      FUN_14001b7b0(&local_a0);
      FUN_14001b7b0(&local_d0);
      FUN_14001b190(local_4a8);
      iVar25 = iVar25 + 1;
      lVar10 = lVar10 + 1;
    } while (iVar25 < local_540[0]);
  }
  iVar26 = -1;
  param_1[0xe] = -1;
  iVar22 = 0;
  iVar25 = param_1[0xf];
  if (0 < iVar25) {
    psVar21 = *(short **)(param_1 + 3);
    do {
      piVar17 = param_1 + 5;
      if (0xf < *(ulonglong *)(param_1 + 0xb)) {
        piVar17 = *(int **)(param_1 + 5);
      }
      sVar1 = *(size_t *)(psVar21 + 8);
      uVar9 = *(ulonglong *)(psVar21 + 0xc);
      psVar13 = psVar21;
      if (0xf < uVar9) {
        psVar13 = *(short **)psVar21;
      }
      if (sVar1 == *(size_t *)(param_1 + 9)) {
        if (sVar1 != 0) {
          iVar6 = memcmp(psVar13,piVar17,sVar1);
          if (iVar6 != 0) goto LAB_140389e14;
        }
        iVar26 = iVar22;
      }
LAB_140389e14:
      psVar13 = psVar21;
      if (0xf < uVar9) {
        psVar13 = *(short **)psVar21;
      }
      if (((sVar1 == 3) && (*psVar13 == 0x6e65)) && ((char)psVar13[1] == 'g')) {
        param_1[0xe] = iVar22;
      }
      iVar22 = iVar22 + 1;
      psVar21 = psVar21 + 0x44;
    } while (iVar22 < iVar25);
  }
  lVar10 = -1;
  if (DAT_140807ed8 != '\0') {
    lVar27 = (**(code **)(*DAT_1407fb8c8 + 0x20))();
    local_510 = (undefined8 ****)0x0;
    uStack_508 = 0;
    local_500 = 0;
    uStack_4f8 = 0;
    do {
      lVar10 = lVar10 + 1;
    } while (*(char *)(lVar27 + lVar10) != '\0');
    FUN_14001ae90(&local_510,lVar27);
    uVar9 = uStack_4f8;
    sVar1 = local_500;
    ppppuVar11 = local_510;
    iVar6 = 0;
    iVar25 = param_1[0xf];
    iVar22 = iVar26;
    if (0 < iVar25) {
      puVar16 = (undefined8 *)(*(longlong *)(param_1 + 3) + 0x20);
      do {
        _Buf2 = puVar16;
        if (0xf < (ulonglong)puVar16[3]) {
          _Buf2 = (undefined8 *)*puVar16;
        }
        ppppuVar15 = &local_510;
        if (0xf < uVar9) {
          ppppuVar15 = ppppuVar11;
        }
        if ((sVar1 == puVar16[2]) &&
           ((iVar22 = iVar6, sVar1 == 0 || (iVar7 = memcmp(ppppuVar15,_Buf2,sVar1), iVar7 == 0))))
        break;
        iVar6 = iVar6 + 1;
        puVar16 = puVar16 + 0x11;
        iVar22 = iVar26;
      } while (iVar6 < iVar25);
    }
    iVar26 = iVar22;
    if (0xf < uVar9) {
      ppppuVar15 = ppppuVar11;
      if ((0xfff < uVar9 + 1) &&
         (ppppuVar15 = (undefined8 ****)ppppuVar11[-1],
         0x1f < (ulonglong)((longlong)ppppuVar11 + (-8 - (longlong)ppppuVar15)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(ppppuVar15);
    }
  }
  if (iVar26 == -1) {
    iVar26 = param_1[0xe];
    uVar9 = *(ulonglong *)(param_1 + 0xb);
    if (uVar9 < 3) {
      uVar23 = 0x7fffffffffffffff;
      if (uVar9 <= 0x7fffffffffffffff - (uVar9 >> 1)) {
        uVar9 = uVar9 + (uVar9 >> 1);
        uVar23 = 0xf;
        if (0xf < uVar9) {
          uVar23 = uVar9;
        }
      }
      puVar14 = (undefined2 *)FUN_14001ae20(uVar23 + 1);
      param_1[9] = 3;
      param_1[10] = 0;
      *(ulonglong *)(param_1 + 0xb) = uVar23;
      *puVar14 = 0x6e65;
      *(undefined1 *)(puVar14 + 1) = 0x67;
      *(undefined1 *)((longlong)puVar14 + 3) = 0;
      *(undefined2 **)(param_1 + 5) = puVar14;
    }
    else {
      piVar17 = param_1 + 5;
      if (0xf < uVar9) {
        piVar17 = *(int **)(param_1 + 5);
      }
      param_1[9] = 3;
      param_1[10] = 0;
      FUN_1405f3b80(piVar17,&DAT_14068a97c);
      *(undefined1 *)((longlong)piVar17 + 3) = 0;
    }
  }
  FUN_14038a450(&DAT_1407efea0,iVar26);
  bVar28 = local_540[0] != 0;
  if ((undefined8 ***)0xf < pppuStack_4d8) {
    if ((0xfff < (longlong)pppuStack_4d8 + 1U) &&
       (0x1f < (ulonglong)((longlong)local_4f0 + (-8 - (longlong)local_4f0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_4e0 = (undefined8 ***)0x0;
  pppuStack_4d8 = (undefined8 ***)0xf;
  local_4f0 = (undefined8 ****)((ulonglong)local_4f0 & 0xffffffffffffff00);
  FUN_140041f40(local_538);
  return bVar28;
}



/* 14038a100  FUN_14038a100  size=351 */

/* [analysis] engine; 351 bytes, 72 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void FUN_14038a100(longlong param_1)

{
  __uint64 *p_Var1;
  void *pvVar2;
  
  if (*(longlong *)(param_1 + 0x5ac) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x5b4) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x5a4) != 0) {
    thunk_FUN_14014aa00();
  }
  pvVar2 = *(void **)(param_1 + 0xc);
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x88,*p_Var1,FUN_14004ed40);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x88 + 8);
  }
  if (*(longlong *)(param_1 + 0x544) != 0) {
    thunk_FUN_14014aa00();
  }
  FUN_14004ede0(param_1 + 0x52c);
  FUN_14004ef60(param_1 + 0x514);
  FUN_14001b890(param_1 + 0x4f4);
  FUN_14001b890(param_1 + 0x4bc);
  FUN_14001b7b0(param_1 + 0x49c);
  FUN_14001b7b0(param_1 + 0x47c);
  FUN_14001b890(param_1 + 0x38c);
  FUN_14001b7b0(param_1 + 0x36c);
  FUN_14001b7b0(param_1 + 0x34c);
  FUN_14001b890(param_1 + 0x25c);
  FUN_14001b7b0(param_1 + 0x23c);
  FUN_14001b7b0(param_1 + 0x21c);
  FUN_14001b890(param_1 + 0x164);
  FUN_14001b7b0(param_1 + 0x144);
  FUN_14001b7b0(param_1 + 0x124);
  FUN_14001b890(param_1 + 0x68);
  FUN_14001b890(param_1 + 0x48);
  FUN_14001b7b0(param_1 + 0x14);
  return;
}



/* 14038a270  FUN_14038a270  size=460 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 460 bytes, 81 instrs, 0 branches; text: "TypeAtmoClass" "TypeVolTempClass"
   "GasGiantClassStyle" "TerrestrialClassStyle"; callers: 0, callees: 2 */

undefined4 * FUN_14038a270(void)

{
  undefined4 uVar1;
  
  uRam00000001407efebc = 0;
  DAT_1407efec4 = 0;
  DAT_1407efecc = 0xf;
  DAT_1407efeb4 = 0;
  uRam00000001407efef0 = 0;
  DAT_1407efef8 = 0;
  DAT_1407eff00 = 7;
  DAT_1407efee8 = 0;
  uRam00000001407eff10 = 0;
  DAT_1407eff18 = 0;
  DAT_1407eff20 = 7;
  DAT_1407eff08 = 0;
  FUN_1405a50c0(&DAT_1407eff3c,"TypeAtmoClass",0,0,0,0);
  uVar1 = 0;
  FUN_1405a50c0(&DAT_1407f0034,"TypeVolTempClass",0,0,0,0);
  FUN_1405a53b0(&DAT_1407f012c,"GasGiantClassStyle",0,0,1,CONCAT44(uVar1,1),0,0,0);
  FUN_1405a53b0(&DAT_1407f025c,"TerrestrialClassStyle",0,0,1,1,0,0,0);
  uRam00000001407f039c = 0;
  _DAT_1407f03a4 = 0;
  _DAT_1407f03ac = 7;
  _DAT_1407f0394 = 0;
  _DAT_1407f03b4 = 0;
  _DAT_1407f03bc = 0;
  _DAT_1407f03c4 = 0;
  DAT_1407f03cc = 0;
  _DAT_1407f03d4 = 0;
  _DAT_1407f03dc = 0;
  _DAT_1407efee4 = 0x100;
  DAT_1407f0390 = 1;
  DAT_1407efea0 = 0x768;
  DAT_1407f044c = 0;
  DAT_1407f0454 = 0;
  DAT_1407f0444 = 0;
  DAT_1407efeac = 0;
  DAT_1407f03e4 = 0;
  return &DAT_1407efea0;
}



/* 14038a450  FUN_14038a450  size=45784 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 45784 bytes, 8423 instrs, 73 branches; api: FUN_14014aa00,
   FUN_14001b7b0, FUN_14001b890; resolves: Albedo, glacial#masculine, glacial#feminine,
   glacial#neuter, globular#star_cluster_type, Alignment#event_finder; text: "-gui.cfg"
   "GenderPlanet" "seStringStorage::SetLocalization(): GenderPlanet parameter not found "
   "GenderAsteroid" "seStringStorage::SetLocalization(): GenderAsteroid parameter not found..."
   "GenderFerria"; callers: 4, callees: 55 */

void FUN_14038a450(int *param_1,int param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 uVar5;
  char cVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined2 *puVar13;
  undefined8 uVar14;
  int *piVar15;
  char *pcVar16;
  longlong lVar17;
  ulonglong uVar18;
  undefined1 auStack_838 [32];
  undefined8 local_818;
  undefined8 local_810;
  undefined8 local_808;
  undefined8 local_800;
  char local_7f8 [8];
  longlong local_7f0;
  undefined1 local_7e8 [8];
  int local_7e0;
  undefined1 local_7d8 [8];
  undefined1 local_7d0 [8];
  undefined1 local_7c8 [32];
  undefined1 local_7a8 [32];
  undefined1 local_788 [32];
  undefined1 local_768 [32];
  undefined1 local_748 [32];
  undefined1 local_728 [32];
  undefined1 local_708 [32];
  undefined1 local_6e8 [32];
  undefined1 local_6c8 [32];
  undefined1 local_6a8 [32];
  undefined1 local_688 [32];
  undefined1 local_668 [32];
  undefined1 local_648 [32];
  undefined1 local_628 [32];
  undefined1 local_608 [32];
  undefined1 local_5e8 [16];
  int local_5d8;
  undefined4 local_5b8;
  undefined8 local_5b4;
  undefined1 local_5a8 [32];
  undefined1 local_588 [32];
  undefined1 local_568 [32];
  undefined1 local_548 [32];
  undefined1 local_528 [32];
  undefined1 local_508 [32];
  undefined1 local_4e8 [32];
  undefined1 local_4c8 [32];
  undefined1 local_4a8 [32];
  longlong local_488 [3];
  int local_470;
  int local_440;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_838;
  FUN_140018f10(param_1 + 0x13d);
  param_1[0x13b] = 0;
  if ((-1 < param_2) && (param_2 < param_1[0xf])) {
    param_1[0xd] = param_2;
    FUN_140018fa0(param_1 + 5,(longlong)param_2 * 0x88 + *(longlong *)(param_1 + 3));
    uVar5 = FUN_140022760(param_1 + 5,&DAT_14068a97c);
    *(undefined1 *)(param_1 + 0x13c) = uVar5;
    param_1[0x10] = 0;
    if (*(longlong *)(param_1 + 0x169) != 0) {
      thunk_FUN_14014aa00();
      param_1[0x169] = 0;
      param_1[0x16a] = 0;
    }
    lVar9 = 0;
    piVar15 = param_1;
    do {
      piVar15[0x153] = 2;
      *(undefined4 *)(lVar9 + 0x550 + (longlong)param_1) = 2;
      *(undefined4 *)(lVar9 + 0x554 + (longlong)param_1) = 2;
      *(undefined4 *)(lVar9 + 0x558 + (longlong)param_1) = 2;
      *(undefined4 *)(lVar9 + 0x55c + (longlong)param_1) = 2;
      *(undefined4 *)(lVar9 + 0x560 + (longlong)param_1) = 2;
      *(undefined4 *)(lVar9 + 0x564 + (longlong)param_1) = 2;
      *(undefined4 *)(lVar9 + 0x568 + (longlong)param_1) = 2;
      *(undefined4 *)(lVar9 + 0x56c + (longlong)param_1) = 2;
      *(undefined4 *)(lVar9 + 0x570 + (longlong)param_1) = 2;
      *(undefined4 *)(lVar9 + 0x574 + (longlong)param_1) = 2;
      lVar9 = lVar9 + 0x2c;
      piVar15 = piVar15 + 0xb;
    } while (lVar9 < 0x58);
    param_1[0x22] = 0;
    param_1[0x23] = 1;
    param_1[0x24] = 2;
    param_1[0x25] = 3;
    param_1[0x26] = 4;
    FUN_140018f10(param_1 + 0x12);
    FUN_140018f10(param_1 + 0x1a);
    FUN_14001b220(local_488);
    FUN_14001b4b0(local_628);
    uVar10 = FUN_140021b70(local_528,&DAT_140d94ab8,param_1 + 5);
    uVar10 = FUN_140018d20(local_548,uVar10,"-gui.cfg");
    cVar6 = FUN_1402c7c70(local_488,uVar10,0);
    thunk_FUN_14001b7b0(local_548);
    thunk_FUN_14001b7b0(local_528);
    if (cVar6 == '\0') {
      *(undefined1 *)(param_1 + 0x11) = 1;
      *(undefined1 *)((longlong)param_1 + 0x45) = 1;
      param_1[1] = *param_1;
    }
    else {
      cVar6 = FUN_1402c8170(local_488,"GenderPlanet",local_628);
      if (cVar6 == '\0') {
        FUN_14029dfe0("seStringStorage::SetLocalization(): GenderPlanet parameter not found\n");
      }
      else {
        uVar10 = FUN_14001a730(local_7c8,local_628);
        iVar7 = FUN_140388730(param_1,uVar10);
        param_1[0x168] = iVar7;
        param_1[0x15d] = iVar7;
      }
      cVar6 = FUN_1402c8170(local_488,"GenderAsteroid",local_628);
      if (cVar6 == '\0') {
        FUN_14029dfe0("seStringStorage::SetLocalization(): GenderAsteroid parameter not found\n");
      }
      else {
        uVar10 = FUN_14001a730(local_7a8,local_628);
        iVar7 = FUN_140388730(param_1,uVar10);
        param_1[0x15e] = iVar7;
        param_1[0x153] = iVar7;
      }
      cVar6 = FUN_1402c8170(local_488,"GenderFerria",local_628);
      if (cVar6 == '\0') {
        FUN_14029dfe0("seStringStorage::SetLocalization(): GenderFerria parameter not found\n");
      }
      else {
        uVar10 = FUN_14001a730(local_788,local_628);
        iVar7 = FUN_140388730(param_1,uVar10);
        param_1[0x15f] = iVar7;
        param_1[0x154] = iVar7;
      }
      cVar6 = FUN_1402c8170(local_488,"GenderCarbonia",local_628);
      if (cVar6 == '\0') {
        FUN_14029dfe0("seStringStorage::SetLocalization(): GenderCarbonia parameter not found\n");
      }
      else {
        uVar10 = FUN_14001a730(local_768,local_628);
        iVar7 = FUN_140388730(param_1,uVar10);
        param_1[0x161] = iVar7;
        param_1[0x156] = iVar7;
      }
      cVar6 = FUN_1402c8170(local_488,"GenderAquaria",local_628);
      if (cVar6 == '\0') {
        FUN_14029dfe0("seStringStorage::SetLocalization(): GenderAquaria parameter not found\n");
      }
      else {
        uVar10 = FUN_14001a730(local_748,local_628);
        iVar7 = FUN_140388730(param_1,uVar10);
        param_1[0x162] = iVar7;
        param_1[0x157] = iVar7;
      }
      cVar6 = FUN_1402c8170(local_488,"GenderTerra",local_628);
      if (cVar6 == '\0') {
        FUN_14029dfe0("seStringStorage::SetLocalization(): GenderTerra parameter not found\n");
      }
      else {
        uVar10 = FUN_14001a730(local_728,local_628);
        iVar7 = FUN_140388730(param_1,uVar10);
        param_1[0x155] = iVar7;
      }
      cVar6 = FUN_1402c8170(local_488,"GenderNeptune",local_628);
      if (cVar6 == '\0') {
        FUN_14029dfe0("seStringStorage::SetLocalization(): GenderNeptune parameter not found\n");
      }
      else {
        uVar10 = FUN_14001a730(local_708,local_628);
        iVar7 = FUN_140388730(param_1,uVar10);
        param_1[0x158] = iVar7;
      }
      cVar6 = FUN_1402c8170(local_488,"GenderJupiter",local_628);
      if (cVar6 == '\0') {
        FUN_14029dfe0("seStringStorage::SetLocalization(): GenderJupiter parameter not found\n");
      }
      else {
        uVar10 = FUN_14001a730(local_6e8,local_628);
        iVar7 = FUN_140388730(param_1,uVar10);
        param_1[0x159] = iVar7;
      }
      cVar6 = FUN_1402c8170(local_488,"GenderChthonia",local_628);
      if (cVar6 == '\0') {
        FUN_14029dfe0("seStringStorage::SetLocalization(): GenderChthonia parameter not found\n");
      }
      else {
        uVar10 = FUN_14001a730(local_6c8,local_628);
        iVar7 = FUN_140388730(param_1,uVar10);
        param_1[0x15a] = iVar7;
      }
      cVar6 = FUN_1402c8170(local_488,"GenderEarth",local_628);
      if (cVar6 == '\0') {
        FUN_14029dfe0("seStringStorage::SetLocalization(): GenderEarth parameter not found\n");
      }
      else {
        uVar10 = FUN_14001a730(local_6a8,local_628);
        iVar7 = FUN_140388730(param_1,uVar10);
        param_1[0x160] = iVar7;
      }
      cVar6 = FUN_1402c8170(local_488,"GenderIceGiant",local_628);
      if (cVar6 == '\0') {
        FUN_14029dfe0("seStringStorage::SetLocalization(): GenderIceGiant parameter not found\n");
      }
      else {
        uVar10 = FUN_14001a730(local_688,local_628);
        iVar7 = FUN_140388730(param_1,uVar10);
        param_1[0x163] = iVar7;
      }
      cVar6 = FUN_1402c8170(local_488,"GenderGasGiant",local_628);
      if (cVar6 == '\0') {
        FUN_14029dfe0("seStringStorage::SetLocalization(): GenderGasGiant parameter not found\n");
      }
      else {
        uVar10 = FUN_14001a730(local_668,local_628);
        iVar7 = FUN_140388730(param_1,uVar10);
        param_1[0x164] = iVar7;
      }
      cVar6 = FUN_1402c8170(local_488,"GenderHeliumGiant",local_628);
      if (cVar6 == '\0') {
        FUN_14029dfe0("seStringStorage::SetLocalization(): GenderHeliumGiant parameter not found\n")
        ;
      }
      else {
        uVar10 = FUN_14001a730(local_648,local_628);
        iVar7 = FUN_140388730(param_1,uVar10);
        param_1[0x165] = iVar7;
      }
      FUN_1402c7b10(local_488,"PlanetClassOrderTemp",param_1 + 0x22);
      FUN_1402c7b10(local_488,"PlanetClassOrderAtmo",param_1 + 0x23);
      FUN_1402c7b10(local_488,"PlanetClassOrderVol",param_1 + 0x24);
      FUN_1402c7b10(local_488,"PlanetClassOrderBulk",param_1 + 0x25);
      FUN_1402c7b10(local_488,"PlanetClassOrderLife",param_1 + 0x26);
      local_7f8[0] = '\0';
      FUN_1402c7a30(local_488,"PlanetClassWithComma",local_7f8);
      if (local_7f8[0] != '\0') {
        uVar10 = FUN_140025620(param_1 + 0x12,&DAT_1406a62b0);
        FUN_140018f30(param_1 + 0x1a,uVar10);
      }
      FUN_1402c8120(local_488,"ClassNameAdjectiveSeparator",param_1 + 0x12);
      FUN_1402c8120(local_488,"ClassNameNounSeparator",param_1 + 0x1a);
      iVar7 = FUN_140022710(param_1[0x22],0,4);
      param_1[0x22] = iVar7;
      iVar7 = FUN_140022710(param_1[0x23],0,4);
      param_1[0x23] = iVar7;
      iVar7 = FUN_140022710(param_1[0x24],0,4);
      param_1[0x24] = iVar7;
      iVar7 = FUN_140022710(param_1[0x25],0,4);
      param_1[0x25] = iVar7;
      iVar7 = FUN_140022710(param_1[0x26],0,4);
      param_1[0x26] = iVar7;
      if (*(longlong *)(param_1 + 0x151) != 0) {
        thunk_FUN_14014aa00();
        param_1[0x151] = 0;
        param_1[0x152] = 0;
      }
      FUN_14004ed80(param_1 + 0x14b);
      param_1[1] = 0;
      param_1[2] = 0;
      *(undefined1 *)((longlong)param_1 + 0x45) = 1;
      iVar7 = 0;
      FUN_14001b030(local_488);
      cVar6 = FUN_1402c82d0(local_488,"Translations",0);
      if (cVar6 == '\0') {
        FUN_14029dca0("seStringStorage::SetLocalization(): Translations{} tag not found\n");
        *(undefined1 *)(param_1 + 0x11) = 1;
      }
      else {
        FUN_140024d10(local_608);
        local_5b4 = 0;
        FUN_14001b4b0(local_4e8);
        FUN_14001b4b0(local_508);
        cVar6 = FUN_1402c7120(local_488,local_608,0);
        while ((cVar6 != '\0' && (cVar6 = FUN_1402c7120(local_488,local_5e8,0), cVar6 != '\0'))) {
          iVar8 = local_440 + -1;
          if ((iVar8 < 0) || (local_470 <= iVar8)) {
            local_5b8 = 0;
          }
          else {
            local_5b8 = *(undefined4 *)(local_488[0] + 0x1c + (longlong)iVar8 * 0x28);
          }
          FUN_14004f0b0(param_1 + 0x145,local_608);
          iVar7 = iVar7 + local_5d8 + 1;
          param_1[1] = param_1[1] + 1;
          cVar6 = FUN_1402c7120(local_488,local_608,0);
        }
        if ((param_1[1] < 1) || (iVar7 < 1)) {
          FUN_14029dca0("seStringStorage::SetLocalization(): Error loading localization\n");
          uVar5 = 1;
        }
        else {
          FUN_1403882c0(param_1,0,param_1[1] + -1);
          auVar3._8_8_ = 0;
          auVar3._0_8_ = (longlong)iVar7;
          uVar10 = SUB168(ZEXT816(2) * auVar3,0);
          if (SUB168(ZEXT816(2) * auVar3,8) != 0) {
            uVar10 = 0xffffffffffffffff;
          }
          uVar10 = FUN_1400ca748(uVar10,&PTR_14062d8a0);
          *(undefined8 *)(param_1 + 0x169) = uVar10;
          iVar8 = 0;
          local_7e0 = 0;
          iVar7 = param_1[1];
          if (0 < iVar7) {
            lVar9 = 0;
            local_7f0 = 0;
            do {
              lVar12 = local_7f0;
              lVar17 = *(longlong *)(param_1 + 0x169);
              lVar11 = FUN_14004eed0(param_1 + 0x145,(longlong)local_7e0);
              *(longlong *)(lVar11 + 0x48) = lVar17 + (longlong)iVar8 * 2;
              iVar7 = 0;
              if (*(longlong *)(lVar12 + 0x30 + *(longlong *)(param_1 + 0x145)) != 0) {
                uVar18 = 0;
                lVar17 = lVar9 * 2;
                do {
                  lVar12 = FUN_14004eed0(param_1 + 0x145,(longlong)local_7e0);
                  puVar13 = (undefined2 *)FUN_140029f10(lVar12 + 0x20,uVar18);
                  *(undefined2 *)(lVar17 + *(longlong *)(param_1 + 0x169)) = *puVar13;
                  iVar8 = iVar8 + 1;
                  lVar9 = lVar9 + 1;
                  iVar7 = iVar7 + 1;
                  uVar18 = (ulonglong)iVar7;
                  lVar17 = lVar17 + 2;
                } while (uVar18 < *(ulonglong *)(local_7f0 + 0x30 + *(longlong *)(param_1 + 0x145)))
                ;
                lVar12 = local_7f0;
              }
              *(undefined2 *)(*(longlong *)(param_1 + 0x169) + lVar9 * 2) = 0;
              iVar8 = iVar8 + 1;
              lVar9 = lVar9 + 1;
              local_7e0 = local_7e0 + 1;
              local_7f0 = lVar12 + 0x5c;
              iVar7 = param_1[1];
            } while (local_7e0 < iVar7);
          }
          FUN_14029dec0("%d localization strings loaded\n",iVar7);
          uVar5 = 0;
        }
        *(undefined1 *)(param_1 + 0x11) = uVar5;
        thunk_FUN_14001b7b0(local_508);
        thunk_FUN_14001b7b0(local_4e8);
        FUN_140024d40(local_608);
      }
      FUN_14001b010(local_488);
      FUN_14001b030(local_488);
      cVar6 = FUN_1402c82d0(local_488,"ScriptTranslations",0);
      if (cVar6 != '\0') {
        FUN_140024d10(local_588);
        cVar6 = FUN_1402c7120(local_488,local_588,0);
        while ((cVar6 != '\0' && (cVar6 = FUN_1402c7120(local_488,local_568,0), cVar6 != '\0'))) {
          FUN_14004f030(param_1 + 0x14b,local_588);
          param_1[2] = param_1[2] + 1;
          cVar6 = FUN_1402c7120(local_488,local_588,0);
        }
        if (0 < param_1[2]) {
          FUN_14029dec0("%d custom localization strings loaded\n");
          *(undefined1 *)((longlong)param_1 + 0x45) = 0;
          auVar4._8_8_ = 0;
          auVar4._0_8_ = (longlong)param_1[2];
          uVar10 = SUB168(ZEXT816(4) * auVar4,0);
          if (SUB168(ZEXT816(4) * auVar4,8) != 0) {
            uVar10 = 0xffffffffffffffff;
          }
          uVar10 = FUN_1400ca748(uVar10,&PTR_14062d8a0);
          *(undefined8 *)(param_1 + 0x151) = uVar10;
          iVar8 = 0;
          iVar7 = param_1[2];
          if (0 < iVar7) {
            lVar9 = 0;
            do {
              *(int *)(lVar9 + *(longlong *)(param_1 + 0x151)) = iVar8;
              iVar8 = iVar8 + 1;
              lVar9 = lVar9 + 4;
              iVar7 = param_1[2];
            } while (iVar8 < iVar7);
          }
          FUN_140388020(param_1,0,iVar7 + -1);
        }
        FUN_140024d40(local_588);
      }
      FUN_14001b010(local_488);
    }
    piVar15 = param_1 + 0x13d;
    if (((char)param_1[0x13c] != '\0') && (*param_1 != param_1[1])) {
      FUN_14029dec0("WARNING: Translation not found for some strings:\n");
      FUN_14029dac0("---------------------------------\n");
    }
    FUN_140387fa0(param_1,param_1 + 0x171,L"Galaxy");
    FUN_140387fa0(param_1,param_1 + 0x173,L"Quasar");
    FUN_140387fa0(param_1,param_1 + 0x175,L"Cluster");
    FUN_140387fa0(param_1,param_1 + 0x177,L"Nebula");
    FUN_140387fa0(param_1,param_1 + 0x179,L"Star");
    FUN_140387fa0(param_1,param_1 + 0x17b,L"Planet");
    FUN_140387fa0(param_1,param_1 + 0x17d,L"Dwarf planet");
    FUN_140387fa0(param_1,param_1 + 0x17f,L"Moon");
    FUN_140387fa0(param_1,param_1 + 0x181,L"Dwarf moon");
    FUN_140387fa0(param_1,param_1 + 0x183,L"Asteroid");
    FUN_140387fa0(param_1,param_1 + 0x185,L"Comet");
    FUN_140387fa0(param_1,param_1 + 0x187,L"Barycenter");
    FUN_140387fa0(param_1,param_1 + 0x189,L"Stellar barycenter");
    FUN_140387fa0(param_1,param_1 + 0x18b,L"Planetary barycenter");
    FUN_140387fa0(param_1,param_1 + 0x18d,L"Planetary barycenters");
    FUN_140387fa0(param_1,param_1 + 399,L"Asteroidal barycenter");
    FUN_140387fa0(param_1,param_1 + 0x191,L"Other");
    FUN_140387fa0(param_1,param_1 + 0x193,L"Object");
    FUN_140387fa0(param_1,param_1 + 0x195,L"Spacecraft");
    FUN_140387fa0(param_1,param_1 + 0x197,L"Spacecraft#plural");
    FUN_140387fa0(param_1,param_1 + 0x199,L"Structure");
    FUN_140387fa0(param_1,param_1 + 0x19b,L"Artifact");
    FUN_140387fa0(param_1,param_1 + 0x19d,L"Constellation");
    FUN_140387fa0(param_1,param_1 + 0x19f,L"Waypoint");
    FUN_140387fa0(param_1,param_1 + 0x1a1,L"Route");
    FUN_140387fa0(param_1,param_1 + 0x1a3,L"galaxy");
    FUN_140387fa0(param_1,param_1 + 0x1a5,L"quasar");
    FUN_140387fa0(param_1,param_1 + 0x1a7,L"cluster");
    FUN_140387fa0(param_1,param_1 + 0x1a9,L"nebula");
    FUN_140387fa0(param_1,param_1 + 0x1ab,L"star");
    FUN_140387fa0(param_1,param_1 + 0x1ad,L"planet");
    FUN_140387fa0(param_1,param_1 + 0x1af,L"dwarf planet");
    FUN_140387fa0(param_1,param_1 + 0x1b1,L"moon");
    FUN_140387fa0(param_1,param_1 + 0x1b3,L"dwarf moon");
    FUN_140387fa0(param_1,param_1 + 0x1b5,L"asteroid");
    FUN_140387fa0(param_1,param_1 + 0x1b7,L"comet");
    FUN_140387fa0(param_1,param_1 + 0x1b9,L"barycenter");
    FUN_140387fa0(param_1,param_1 + 0x1bb,L"other");
    FUN_140387fa0(param_1,param_1 + 0x1bd,L"object");
    FUN_140387fa0(param_1,param_1 + 0x1bf,L"spacecraft");
    FUN_140387fa0(param_1,param_1 + 0x1c1,L"spacecraft#plural");
    FUN_140387fa0(param_1,param_1 + 0x1c3,L"structure");
    FUN_140387fa0(param_1,param_1 + 0x1c5,L"artifact");
    FUN_140387fa0(param_1,param_1 + 0x1c7,L"constellation");
    FUN_140387fa0(param_1,param_1 + 0x1c9,L"waypoint");
    FUN_140387fa0(param_1,param_1 + 0x1cb,L"route");
    FUN_140387fa0(param_1,param_1 + 0x1cd,L"Galaxies");
    FUN_140387fa0(param_1,param_1 + 0x1cf,L"Clusters");
    FUN_140387fa0(param_1,param_1 + 0x1d1,L"Nebulae");
    FUN_140387fa0(param_1,param_1 + 0x1d3,L"Stars");
    FUN_140387fa0(param_1,param_1 + 0x1d5,L"Planets");
    FUN_140387fa0(param_1,param_1 + 0x1d7,L"Moons");
    FUN_140387fa0(param_1,param_1 + 0x1d9,L"Dwarf planets");
    FUN_140387fa0(param_1,param_1 + 0x1db,L"Dwarf moons");
    FUN_140387fa0(param_1,param_1 + 0x1dd,L"Asteroids");
    FUN_140387fa0(param_1,param_1 + 0x1df,L"Comets");
    FUN_140387fa0(param_1,param_1 + 0x1e1,L"Suns");
    FUN_140387fa0(param_1,param_1 + 0x1e3,L"Barycenters");
    FUN_140387fa0(param_1,param_1 + 0x1e5,L"Others");
    FUN_140387fa0(param_1,param_1 + 0x1e7,L"Constellations");
    FUN_140387fa0(param_1,param_1 + 0x1e9,L"Gas giant minor moons");
    FUN_140387fa0(param_1,param_1 + 0x1eb,L"Atmospheres");
    FUN_140387fa0(param_1,param_1 + 0x1ed,L"Clouds");
    FUN_140387fa0(param_1,param_1 + 0x1ef,L"Water");
    FUN_140387fa0(param_1,param_1 + 0x1f1,L"Surface");
    FUN_140387fa0(param_1,param_1 + 499,L"Aurora");
    FUN_140387fa0(param_1,param_1 + 0x1f5,L"Comet tails");
    FUN_140387fa0(param_1,param_1 + 0x1f7,L"Comet tail");
    FUN_140387fa0(param_1,param_1 + 0x1f9,L"Rings");
    FUN_140387fa0(param_1,param_1 + 0x1fb,L"Clouds 0");
    FUN_140387fa0(param_1,param_1 + 0x1fd,L"Clouds 1");
    FUN_140387fa0(param_1,param_1 + 0x1ff,L"Clouds 2");
    FUN_140387fa0(param_1,param_1 + 0x201,L"Tidal locking");
    FUN_140387fa0(param_1,param_1 + 0x203,L"Spin-orbital resonance");
    FUN_140387fa0(param_1,param_1 + 0x205,L"System");
    FUN_140387fa0(param_1,param_1 + 0x207,L"Near stars");
    FUN_140387fa0(param_1,param_1 + 0x209,L"Near galaxies");
    FUN_140387fa0(param_1,param_1 + 0x20b,L"Universe");
    FUN_140387fa0(param_1,param_1 + 0x20d,L"Name");
    FUN_140387fa0(param_1,param_1 + 0x20f,L"Type");
    FUN_140387fa0(param_1,param_1 + 0x211,L"Group");
    FUN_140387fa0(param_1,param_1 + 0x213,L"Distance");
    FUN_140387fa0(param_1,param_1 + 0x215,L"Distance to center");
    FUN_140387fa0(param_1,param_1 + 0x217,L"Height");
    FUN_140387fa0(param_1,param_1 + 0x219,L"Height above surface");
    FUN_140387fa0(param_1,param_1 + 0x21b,L"Landscape height");
    FUN_140387fa0(param_1,param_1 + 0x21d,L"Surf/sea altitude");
    FUN_140387fa0(param_1,param_1 + 0x21f,L"Azimuth/height");
    FUN_140387fa0(param_1,param_1 + 0x221,L"Lat/Lon");
    FUN_140387fa0(param_1,param_1 + 0x223,L"Latitude");
    FUN_140387fa0(param_1,param_1 + 0x225,L"Longitude");
    FUN_140387fa0(param_1,param_1 + 0x227,L"RA/Dec");
    FUN_140387fa0(param_1,param_1 + 0x229,L"Right ascension");
    FUN_140387fa0(param_1,param_1 + 0x22b,L"Declination");
    FUN_140387fa0(param_1,param_1 + 0x22d,L"System radius");
    FUN_140387fa0(param_1,param_1 + 0x22f,L"System diameter");
    FUN_140387fa0(param_1,param_1 + 0x231,L"Radius");
    FUN_140387fa0(param_1,param_1 + 0x233,L"Mean radius");
    FUN_140387fa0(param_1,param_1 + 0x235,L"Equatorial radius");
    FUN_140387fa0(param_1,param_1 + 0x237,L"Polar radius");
    FUN_140387fa0(param_1,param_1 + 0x239,L"Diameter");
    FUN_140387fa0(param_1,param_1 + 0x23b,L"Mean diameter");
    FUN_140387fa0(param_1,param_1 + 0x23d,L"Equatorial diameter");
    FUN_140387fa0(param_1,param_1 + 0x23f,L"Polar diameter");
    FUN_140387fa0(param_1,param_1 + 0x241,L"Length");
    FUN_140387fa0(param_1,param_1 + 0x243,L"Mass");
    FUN_140387fa0(param_1,param_1 + 0x245,L"Combined mass");
    FUN_140387fa0(param_1,param_1 + 0x247,L"Combined mass of satellites");
    FUN_140387fa0(param_1,param_1 + 0x249,L"Spin");
    FUN_140387fa0(param_1,param_1 + 0x24b,L"Density");
    FUN_140387fa0(param_1,param_1 + 0x24d,L"Apparent mag");
    FUN_140387fa0(param_1,param_1 + 0x24f,L"Absolute mag");
    FUN_140387fa0(param_1,param_1 + 0x251,L"Combined app mag");
    FUN_140387fa0(param_1,param_1 + 0x253,L"Combined abs mag");
    FUN_140387fa0(param_1,param_1 + 0x255,L"Luminosity");
    FUN_140387fa0(param_1,param_1 + 599,L"Combined lum");
    FUN_140387fa0(param_1,param_1 + 0x259,L"Bolom. luminosity");
    FUN_140387fa0(param_1,param_1 + 0x25b,L"Bolometric luminosity");
    FUN_140387fa0(param_1,param_1 + 0x25d,L"Luminosity optical / bolometric");
    FUN_140387fa0(param_1,param_1 + 0x25f,L"Hawking luminosity");
    FUN_140387fa0(param_1,param_1 + 0x261,L"App. mag");
    FUN_140387fa0(param_1,param_1 + 0x263,L"Abs. mag");
    FUN_140387fa0(param_1,param_1 + 0x265,L"Lumin.");
    FUN_140387fa0(param_1,param_1 + 0x267,L"Apparent size");
    FUN_140387fa0(param_1,param_1 + 0x269,L"Phase");
    FUN_140387fa0(param_1,param_1 + 0x26b,&DAT_1406a6f58);
    FUN_140387fa0(param_1,param_1 + 0x26d,L"Lifetime");
    FUN_140387fa0(param_1,param_1 + 0x26f,L"Age / lifetime");
    FUN_140387fa0(param_1,param_1 + 0x271,L"Spectrum");
    FUN_140387fa0(param_1,param_1 + 0x273,L"Class");
    FUN_140387fa0(param_1,param_1 + 0x275,&DAT_1406a6fc0);
    FUN_140387fa0(param_1,param_1 + 0x277,L"Temperature");
    FUN_140387fa0(param_1,param_1 + 0x279,L"Temp.");
    FUN_140387fa0(param_1,param_1 + 0x27b,L"Effective temperature");
    FUN_140387fa0(param_1,param_1 + 0x27d,L"Average temperature");
    FUN_140387fa0(param_1,param_1 + 0x27f,L"Local temperature");
    FUN_140387fa0(param_1,param_1 + 0x281,L"Star temperature");
    FUN_140387fa0(param_1,param_1 + 0x283,L"Tidal heating");
    FUN_140387fa0(param_1,param_1 + 0x285,L"Metallicity");
    FUN_140387fa0(param_1,param_1 + 0x287,L"Insolation");
    FUN_140387fa0(param_1,param_1 + 0x289,L"Albedo");
    FUN_140387fa0(param_1,param_1 + 0x28b,L"Albedo Bond / geom");
    FUN_140387fa0(param_1,param_1 + 0x28d,L"Gravity");
    FUN_140387fa0(param_1,param_1 + 0x28f,L"Gravity (mean)");
    FUN_140387fa0(param_1,param_1 + 0x291,L"Gravity on equator");
    FUN_140387fa0(param_1,param_1 + 0x293,L"Gravity on poles");
    FUN_140387fa0(param_1,param_1 + 0x295,L"Gravity polar / equat");
    FUN_140387fa0(param_1,param_1 + 0x297,L"Climate");
    FUN_140387fa0(param_1,param_1 + 0x299,L"Hydrosphere");
    FUN_140387fa0(param_1,param_1 + 0x29b,L"Atmosphere");
    FUN_140387fa0(param_1,param_1 + 0x29d,L"Atmo pressure");
    FUN_140387fa0(param_1,param_1 + 0x29f,L"Atmospheric pressure");
    FUN_140387fa0(param_1,param_1 + 0x2a1,L"Air pressure");
    FUN_140387fa0(param_1,param_1 + 0x2a3,L"Air density");
    FUN_140387fa0(param_1,param_1 + 0x2a5,L"Air temperature");
    FUN_140387fa0(param_1,param_1 + 0x2a9,L"Exosphere temperature");
    FUN_140387fa0(param_1,param_1 + 0x2ab,L"Atmospheric pressure at surface");
    FUN_140387fa0(param_1,param_1 + 0x2a7,L"Air density at surface");
    FUN_140387fa0(param_1,param_1 + 0x2ad,L"Air temperature at surface");
    FUN_140387fa0(param_1,param_1 + 0x2af,L"Height of homogeneous atmosphere");
    FUN_140387fa0(param_1,param_1 + 0x2b1,L"Tropopause height");
    FUN_140387fa0(param_1,param_1 + 0x2b3,L"Average molar mass");
    FUN_140387fa0(param_1,param_1 + 0x2b5,L"Relative mass");
    FUN_140387fa0(param_1,param_1 + 0x2b7,L"Greenhouse eff");
    FUN_140387fa0(param_1,param_1 + 0x2b9,L"Greenhouse effect");
    FUN_140387fa0(param_1,param_1 + 699,L"Average depth");
    FUN_140387fa0(param_1,param_1 + 0x2bd,L"Maximum depth");
    FUN_140387fa0(param_1,param_1 + 0x2bf,L"Bottom pressure");
    FUN_140387fa0(param_1,param_1 + 0x2c1,L"Bottom composition");
    FUN_140387fa0(param_1,param_1 + 0x2c3,L"Freezing/boiling temperature");
    FUN_140387fa0(param_1,param_1 + 0x2c5,L"Seas composition");
    FUN_140387fa0(param_1,param_1 + 0x2c7,L"Atmo composition");
    FUN_140387fa0(param_1,param_1 + 0x2c9,L"Composition");
    FUN_140387fa0(param_1,param_1 + 0x2cb,L"Accretion rate");
    FUN_140387fa0(param_1,param_1 + 0x2cd,L"Accretion disk");
    FUN_140387fa0(param_1,param_1 + 0x2cf,L"Accretion disks");
    FUN_140387fa0(param_1,param_1 + 0x2d1,L"Jets");
    FUN_140387fa0(param_1,param_1 + 0x2d3,L"Internal structure");
    FUN_140387fa0(param_1,param_1 + 0x2d5,L"Rock");
    FUN_140387fa0(param_1,param_1 + 0x2d7,&DAT_1406a7668);
    FUN_140387fa0(param_1,param_1 + 0x2d9,L"Ice VI");
    FUN_140387fa0(param_1,param_1 + 0x2db,L"Ice VII");
    FUN_140387fa0(param_1,param_1 + 0x2dd,L"Hydrogen");
    FUN_140387fa0(param_1,param_1 + 0x2df,L"Helium");
    FUN_140387fa0(param_1,param_1 + 0x2e1,L"Water/icy envelope");
    FUN_140387fa0(param_1,param_1 + 0x2e3,L"Silicate mantle");
    FUN_140387fa0(param_1,param_1 + 0x2e5,L"Carbide mantle");
    FUN_140387fa0(param_1,param_1 + 0x2e7,L"Metallic core");
    FUN_140387fa0(param_1,param_1 + 0x2e9,L"Oblateness");
    FUN_140387fa0(param_1,param_1 + 0x2eb,L"Axial tilt");
    FUN_140387fa0(param_1,param_1 + 0x2ed,L"Axial tilt to orbit / to sun");
    FUN_140387fa0(param_1,param_1 + 0x2ef,L"Rotation period");
    FUN_140387fa0(param_1,param_1 + 0x2f1,L"Solar day");
    FUN_140387fa0(param_1,param_1 + 0x2f3,L"Main body");
    FUN_140387fa0(param_1,param_1 + 0x2f5,L"Static");
    FUN_140387fa0(param_1,param_1 + 0x2f7,L"Circular");
    FUN_140387fa0(param_1,param_1 + 0x2f9,L"Elliptical");
    FUN_140387fa0(param_1,param_1 + 0x2fb,L"Parabolic");
    FUN_140387fa0(param_1,param_1 + 0x2fd,L"Hyperbolic");
    FUN_140387fa0(param_1,param_1 + 0x2ff,L"Orbital period");
    FUN_140387fa0(param_1,param_1 + 0x301,L"Period");
    FUN_140387fa0(param_1,param_1 + 0x303,L"Pericenter epoch");
    FUN_140387fa0(param_1,param_1 + 0x305,L"Semimajor axis");
    FUN_140387fa0(param_1,param_1 + 0x307,L"Pericentric distance");
    FUN_140387fa0(param_1,param_1 + 0x309,L"Apocentric distance");
    FUN_140387fa0(param_1,param_1 + 0x30b,L"Pericenter");
    FUN_140387fa0(param_1,param_1 + 0x30d,L"Apocenter");
    FUN_140387fa0(param_1,param_1 + 0x30f,L"Eccentricity");
    FUN_140387fa0(param_1,param_1 + 0x311,L"Inclination");
    FUN_140387fa0(param_1,param_1 + 0x313,L"Ascending node");
    FUN_140387fa0(param_1,param_1 + 0x315,L"Argument of pericenter");
    FUN_140387fa0(param_1,param_1 + 0x317,L"Mean anomaly");
    FUN_140387fa0(param_1,param_1 + 0x319,L"Longitude of pericenter");
    FUN_140387fa0(param_1,param_1 + 0x31b,L"Mean longitude");
    FUN_140387fa0(param_1,param_1 + 0x31d,L"Hill sphere radius");
    FUN_140387fa0(param_1,param_1 + 799,L"Influence sphere radius");
    FUN_140387fa0(param_1,param_1 + 0x321,L"Hill / influence sphere radius");
    FUN_140387fa0(param_1,param_1 + 0x323,L"Roche limit for satellites");
    FUN_140387fa0(param_1,param_1 + 0x325,L"Orbital resonances");
    FUN_140387fa0(param_1,param_1 + 0x327,L"Indeterminate");
    FUN_140387fa0(param_1,param_1 + 0x329,L"Orbital velocity");
    FUN_140387fa0(param_1,param_1 + 0x32b,L"Ephemerids validity dates");
    FUN_140387fa0(param_1,param_1 + 0x32d,L"Filter settings");
    FUN_140387fa0(param_1,param_1 + 0x32f,L"Filter");
    FUN_140387fa0(param_1,param_1 + 0x331,L"Object to search");
    FUN_140387fa0(param_1,param_1 + 0x333,L"System\'s main star");
    FUN_140387fa0(param_1,param_1 + 0x335,L"Object\'s parent sun");
    FUN_140387fa0(param_1,param_1 + 0x337,L"Planet only");
    FUN_140387fa0(param_1,param_1 + 0x339,L"Moon only");
    FUN_140387fa0(param_1,param_1 + 0x33b,L"Planet and moon");
    FUN_140387fa0(param_1,param_1 + 0x33d,L"Sun count");
    FUN_140387fa0(param_1,param_1 + 0x33f,L"Planet count");
    FUN_140387fa0(param_1,param_1 + 0x341,L"Moon count");
    FUN_140387fa0(param_1,param_1 + 0x343,L"Planet parameters");
    FUN_140387fa0(param_1,param_1 + 0x345,L"Moon parameters");
    FUN_140387fa0(param_1,param_1 + 0x347,L"Object parameters");
    FUN_140387fa0(param_1,param_1 + 0x349,L"Doesn\'t matter");
    FUN_140387fa0(param_1,param_1 + 0x34b,L"doesn\'t matter");
    FUN_140387fa0(param_1,param_1 + 0x34d,&DAT_1406a7dd8);
    FUN_140387fa0(param_1,param_1 + 0x34f,L"any#masculine");
    FUN_140387fa0(param_1,param_1 + 0x351,L"any#feminine");
    FUN_140387fa0(param_1,param_1 + 0x353,L"any#neuter");
    FUN_140387fa0(param_1,param_1 + 0x355,L"Terrestrial planet classification");
    FUN_140387fa0(param_1,param_1 + 0x357,L"Gas giant planet classification");
    FUN_140387fa0(param_1,param_1 + 0x359,L"torrid#masculine");
    FUN_140387fa0(param_1,param_1 + 0x35b,L"torrid#feminine");
    FUN_140387fa0(param_1,param_1 + 0x35d,L"torrid#neuter");
    FUN_140387fa0(param_1,param_1 + 0x35f,L"hot#masculine");
    FUN_140387fa0(param_1,param_1 + 0x361,L"hot#feminine");
    FUN_140387fa0(param_1,param_1 + 0x363,L"hot#neuter");
    FUN_140387fa0(param_1,param_1 + 0x365,L"warm#masculine");
    FUN_140387fa0(param_1,param_1 + 0x367,L"warm#feminine");
    FUN_140387fa0(param_1,param_1 + 0x369,L"warm#neuter");
    FUN_140387fa0(param_1,param_1 + 0x36b,L"temperate#masculine");
    FUN_140387fa0(param_1,param_1 + 0x36d,L"temperate#feminine");
    FUN_140387fa0(param_1,param_1 + 0x36f,L"temperate#neuter");
    FUN_140387fa0(param_1,param_1 + 0x371,L"cool#masculine");
    FUN_140387fa0(param_1,param_1 + 0x373,L"cool#feminine");
    FUN_140387fa0(param_1,param_1 + 0x375,L"cool#neuter");
    FUN_140387fa0(param_1,param_1 + 0x377,L"cold#masculine");
    FUN_140387fa0(param_1,param_1 + 0x379,L"cold#feminine");
    FUN_140387fa0(param_1,param_1 + 0x37b,L"cold#neuter");
    FUN_140387fa0(param_1,param_1 + 0x37d,L"frigid#masculine");
    FUN_140387fa0(param_1,param_1 + 0x37f,L"frigid#feminine");
    FUN_140387fa0(param_1,param_1 + 0x381,L"frigid#neuter");
    FUN_140387fa0(param_1,param_1 + 899,L"airless#masculine");
    FUN_140387fa0(param_1,param_1 + 0x385,L"airless#feminine");
    FUN_140387fa0(param_1,param_1 + 0x387,L"airless#neuter");
    FUN_140387fa0(param_1,param_1 + 0x389,L"ultrabaric#masculine");
    FUN_140387fa0(param_1,param_1 + 0x38b,L"ultrabaric#feminine");
    FUN_140387fa0(param_1,param_1 + 0x38d,L"ultrabaric#neuter");
    FUN_140387fa0(param_1,param_1 + 0x38f,L"hyperbaric#masculine");
    FUN_140387fa0(param_1,param_1 + 0x391,L"hyperbaric#feminine");
    FUN_140387fa0(param_1,param_1 + 0x393,L"hyperbaric#neuter");
    FUN_140387fa0(param_1,param_1 + 0x395,L"mesobaric#masculine");
    FUN_140387fa0(param_1,param_1 + 0x397,L"mesobaric#feminine");
    FUN_140387fa0(param_1,param_1 + 0x399,L"mesobaric#neuter");
    FUN_140387fa0(param_1,param_1 + 0x39b,L"hypobaric#masculine");
    FUN_140387fa0(param_1,param_1 + 0x39d,L"hypobaric#feminine");
    FUN_140387fa0(param_1,param_1 + 0x39f,L"hypobaric#neuter");
    FUN_140387fa0(param_1,param_1 + 0x3a1,L"infrabaric#masculine");
    FUN_140387fa0(param_1,param_1 + 0x3a3,L"infrabaric#feminine");
    FUN_140387fa0(param_1,param_1 + 0x3a5,L"infrabaric#neuter");
    FUN_140387fa0(param_1,param_1 + 0x3a7,L"pyro");
    FUN_140387fa0(param_1,param_1 + 0x3a9,L"thermo");
    FUN_140387fa0(param_1,param_1 + 0x3ab,L"meso");
    FUN_140387fa0(param_1,param_1 + 0x3ad,L"psychro");
    FUN_140387fa0(param_1,param_1 + 0x3af,L"cryo");
    FUN_140387fa0(param_1,param_1 + 0x3b1,L"arid#masculine");
    FUN_140387fa0(param_1,param_1 + 0x3b3,L"arid#feminine");
    FUN_140387fa0(param_1,param_1 + 0x3b5,L"arid#neuter");
    FUN_140387fa0(param_1,param_1 + 0x3b7,L"lacustrine#masculine");
    FUN_140387fa0(param_1,param_1 + 0x3b9,L"lacustrine#feminine");
    FUN_140387fa0(param_1,param_1 + 0x3bb,L"lacustrine#neuter");
    FUN_140387fa0(param_1,param_1 + 0x3bd,L"marine#masculine");
    FUN_140387fa0(param_1,param_1 + 0x3bf,L"marine#feminine");
    FUN_140387fa0(param_1,param_1 + 0x3c1,L"marine#neuter");
    FUN_140387fa0(param_1,param_1 + 0x3c3,L"oceanic#masculine");
    FUN_140387fa0(param_1,param_1 + 0x3c5,L"oceanic#feminine");
    FUN_140387fa0(param_1,param_1 + 0x3c7,L"oceanic#neuter");
    FUN_140387fa0(param_1,param_1 + 0x3c9,L"superoceanic#masculine");
    FUN_140387fa0(param_1,param_1 + 0x3cb,L"superoceanic#feminine");
    FUN_140387fa0(param_1,param_1 + 0x3cd,L"superoceanic#neuter");
    FUN_140387fa0(param_1,param_1 + 0x3cf,L"glacial#masculine");
    FUN_140387fa0(param_1,param_1 + 0x3d1,L"glacial#feminine");
    FUN_140387fa0(param_1,param_1 + 0x3d3,L"glacial#neuter");
    FUN_140387fa0(param_1,param_1 + 0x3d5,L"superglacial#masculine");
    FUN_140387fa0(param_1,param_1 + 0x3d7,L"superglacial#feminine");
    FUN_140387fa0(param_1,param_1 + 0x3d9,L"superglacial#neuter");
    FUN_140387fa0(param_1,param_1 + 0x3db,L"non-arid#masculine");
    FUN_140387fa0(param_1,param_1 + 0x3dd,L"non-arid#feminine");
    FUN_140387fa0(param_1,param_1 + 0x3df,L"non-arid#neuter");
    FUN_140387fa0(param_1,param_1 + 0x3e1,L"microterra");
    FUN_140387fa0(param_1,param_1 + 0x3e3,L"miniterra");
    FUN_140387fa0(param_1,param_1 + 0x3e5,L"subterra");
    FUN_140387fa0(param_1,param_1 + 999,L"terra");
    FUN_140387fa0(param_1,param_1 + 0x3e9,L"superterra");
    FUN_140387fa0(param_1,param_1 + 0x3eb,L"megaterra");
    FUN_140387fa0(param_1,param_1 + 0x3ed,L"microcarbonia");
    FUN_140387fa0(param_1,param_1 + 0x3ef,L"minicarbonia");
    FUN_140387fa0(param_1,param_1 + 0x3f1,L"subcarbonia");
    FUN_140387fa0(param_1,param_1 + 0x3f3,L"carbonia");
    FUN_140387fa0(param_1,param_1 + 0x3f5,L"supercarbonia");
    FUN_140387fa0(param_1,param_1 + 0x3f7,L"megacarbonia");
    FUN_140387fa0(param_1,param_1 + 0x3f9,L"microferria");
    FUN_140387fa0(param_1,param_1 + 0x3fb,L"miniferria");
    FUN_140387fa0(param_1,param_1 + 0x3fd,L"subferria");
    FUN_140387fa0(param_1,param_1 + 0x3ff,L"ferria");
    FUN_140387fa0(param_1,param_1 + 0x401,L"superferria");
    FUN_140387fa0(param_1,param_1 + 0x403,L"megaferria");
    FUN_140387fa0(param_1,param_1 + 0x405,L"microoceania");
    FUN_140387fa0(param_1,param_1 + 0x407,L"minioceania");
    FUN_140387fa0(param_1,param_1 + 0x409,L"suboceania");
    FUN_140387fa0(param_1,param_1 + 0x40b,L"oceania");
    FUN_140387fa0(param_1,param_1 + 0x40d,L"superoceania");
    FUN_140387fa0(param_1,param_1 + 0x40f,L"megaoceania");
    FUN_140387fa0(param_1,param_1 + 0x411,L"microaquaria");
    FUN_140387fa0(param_1,param_1 + 0x413,L"miniaquaria");
    FUN_140387fa0(param_1,param_1 + 0x415,L"subaquaria");
    FUN_140387fa0(param_1,param_1 + 0x417,L"aquaria");
    FUN_140387fa0(param_1,param_1 + 0x419,L"superaquaria");
    FUN_140387fa0(param_1,param_1 + 0x41b,L"megaaquaria");
    FUN_140387fa0(param_1,param_1 + 0x41d,L"ice minigiant");
    FUN_140387fa0(param_1,param_1 + 0x41f,L"ice subgiant");
    FUN_140387fa0(param_1,param_1 + 0x421,L"ice giant");
    FUN_140387fa0(param_1,param_1 + 0x423,L"ice supergiant");
    FUN_140387fa0(param_1,param_1 + 0x425,L"ice megagiant");
    FUN_140387fa0(param_1,param_1 + 0x427,L"gas minigiant");
    FUN_140387fa0(param_1,param_1 + 0x429,L"gas subgiant");
    FUN_140387fa0(param_1,param_1 + 0x42b,L"gas giant");
    FUN_140387fa0(param_1,param_1 + 0x42d,L"gas supergiant");
    FUN_140387fa0(param_1,param_1 + 0x42f,L"gas megagiant");
    FUN_140387fa0(param_1,param_1 + 0x431,L"helium minigiant");
    FUN_140387fa0(param_1,param_1 + 0x433,L"helium subgiant");
    FUN_140387fa0(param_1,param_1 + 0x435,L"helium giant");
    FUN_140387fa0(param_1,param_1 + 0x437,L"helium supergiant");
    FUN_140387fa0(param_1,param_1 + 0x439,L"helium megagiant");
    FUN_140387fa0(param_1,param_1 + 0x43b,L"microearth");
    FUN_140387fa0(param_1,param_1 + 0x43d,L"miniearth");
    FUN_140387fa0(param_1,param_1 + 0x43f,L"subearth");
    FUN_140387fa0(param_1,param_1 + 0x441,L"earth");
    FUN_140387fa0(param_1,param_1 + 0x443,L"superearth");
    FUN_140387fa0(param_1,param_1 + 0x445,L"megaearth");
    FUN_140387fa0(param_1,param_1 + 0x447,L"microtitan");
    FUN_140387fa0(param_1,param_1 + 0x449,L"minititan");
    FUN_140387fa0(param_1,param_1 + 1099,L"subtitan");
    FUN_140387fa0(param_1,param_1 + 0x44d,L"titan");
    FUN_140387fa0(param_1,param_1 + 0x44f,L"supertitan");
    FUN_140387fa0(param_1,param_1 + 0x451,L"megatitan");
    FUN_140387fa0(param_1,param_1 + 0x453,L"minineptune");
    FUN_140387fa0(param_1,param_1 + 0x455,L"subneptune");
    FUN_140387fa0(param_1,param_1 + 0x457,L"neptune");
    FUN_140387fa0(param_1,param_1 + 0x459,L"superneptune");
    FUN_140387fa0(param_1,param_1 + 0x45b,L"meganeptune");
    FUN_140387fa0(param_1,param_1 + 0x45d,L"minijupiter");
    FUN_140387fa0(param_1,param_1 + 0x45f,L"subjupiter");
    FUN_140387fa0(param_1,param_1 + 0x461,L"jupiter");
    FUN_140387fa0(param_1,param_1 + 0x463,L"superjupiter");
    FUN_140387fa0(param_1,param_1 + 0x465,L"megajupiter");
    FUN_140387fa0(param_1,param_1 + 0x467,L"minichthonia");
    FUN_140387fa0(param_1,param_1 + 0x469,L"subchthonia");
    FUN_140387fa0(param_1,param_1 + 0x46b,L"chthonia");
    FUN_140387fa0(param_1,param_1 + 0x46d,L"superchthonia");
    FUN_140387fa0(param_1,param_1 + 0x46f,L"megachthonia");
    FUN_140387fa0(param_1,param_1 + 0x471,L"Aten");
    FUN_140387fa0(param_1,param_1 + 0x473,L"Apollo");
    FUN_140387fa0(param_1,param_1 + 0x475,L"Amor");
    FUN_140387fa0(param_1,param_1 + 0x477,&DAT_1406a8fe0);
    FUN_140387fa0(param_1,param_1 + 0x479,L"Hungaria");
    FUN_140387fa0(param_1,param_1 + 0x47b,L"Phocaea");
    FUN_140387fa0(param_1,param_1 + 0x47d,L"Hilda");
    FUN_140387fa0(param_1,param_1 + 0x47f,L"Themis");
    FUN_140387fa0(param_1,param_1 + 0x481,L"Flora");
    FUN_140387fa0(param_1,param_1 + 0x483,L"Eunomia");
    FUN_140387fa0(param_1,param_1 + 0x485,L"Jupiter trojan");
    FUN_140387fa0(param_1,param_1 + 0x487,L"Neptune trojan");
    FUN_140387fa0(param_1,param_1 + 0x489,L"Centaur");
    FUN_140387fa0(param_1,param_1 + 0x48b,L"Plutino");
    FUN_140387fa0(param_1,param_1 + 0x48d,L"Resonant TNO");
    FUN_140387fa0(param_1,param_1 + 0x48f,L"Cubewano");
    FUN_140387fa0(param_1,param_1 + 0x491,L"Scattered disk object");
    FUN_140387fa0(param_1,param_1 + 0x493,L"Detached object");
    FUN_140387fa0(param_1,param_1 + 0x495,L"Sednoid");
    FUN_140387fa0(param_1,param_1 + 0x497,L"Oort cloud object");
    FUN_140387fa0(param_1,param_1 + 0x499,L"Damocloid");
    FUN_140387fa0(param_1,param_1 + 0x49b,L"Life");
    FUN_140387fa0(param_1,param_1 + 0x49d,L"Life forms");
    FUN_140387fa0(param_1,param_1 + 0x49f,L"Life biomes");
    FUN_140387fa0(param_1,param_1 + 0x4a1,L"Life origin");
    FUN_140387fa0(param_1,param_1 + 0x4a3,L"With life");
    FUN_140387fa0(param_1,param_1 + 0x4a5,L"with life");
    FUN_140387fa0(param_1,param_1 + 0x4a7,L"Organic life");
    FUN_140387fa0(param_1,param_1 + 0x4a9,L"Exotic life");
    FUN_140387fa0(param_1,param_1 + 0x4ab,L"Organic");
    FUN_140387fa0(param_1,param_1 + 0x4ad,L"Exotic");
    FUN_140387fa0(param_1,param_1 + 0x4af,L"unicellular");
    FUN_140387fa0(param_1,param_1 + 0x4b1,L"multicellular");
    FUN_140387fa0(param_1,param_1 + 0x4b3,L"Unicellular");
    FUN_140387fa0(param_1,param_1 + 0x4b5,L"Multicellular");
    FUN_140387fa0(param_1,param_1 + 0x4b7,L"Unicel. or multicel.");
    FUN_140387fa0(param_1,param_1 + 0x4b9,L"Any biome");
    FUN_140387fa0(param_1,param_1 + 0x4bb,L"subglacial");
    FUN_140387fa0(param_1,param_1 + 0x4bd,L"marine");
    FUN_140387fa0(param_1,param_1 + 0x4bf,L"terrestrial");
    FUN_140387fa0(param_1,param_1 + 0x4c1,L"aerial");
    FUN_140387fa0(param_1,param_1 + 0x4c3,L"Subglacial");
    FUN_140387fa0(param_1,param_1 + 0x4c5,L"Marine");
    FUN_140387fa0(param_1,param_1 + 0x4c7,L"Terrestrial");
    FUN_140387fa0(param_1,param_1 + 0x4c9,L"Aerial");
    FUN_140387fa0(param_1,param_1 + 0x4cb,L"None");
    FUN_140387fa0(param_1,param_1 + 0x4cd,L"Abiogenesis");
    FUN_140387fa0(param_1,param_1 + 0x4cf,L"Panspermia");
    FUN_140387fa0(param_1,param_1 + 0x4d1,L"Air properties at current lon/lat");
    FUN_140387fa0(param_1,param_1 + 0x4d3,L"Global air properties at zero altitude");
    FUN_140387fa0(param_1,param_1 + 0x4d5,L"At current altitude");
    FUN_140387fa0(param_1,param_1 + 0x4d7,L"At surface");
    FUN_140387fa0(param_1,param_1 + 0x4d9,L"At zero altitude");
    FUN_140387fa0(param_1,param_1 + 0x4db,&DAT_1406a94c8);
    FUN_140387fa0(param_1,param_1 + 0x4dd,L"Mean");
    FUN_140387fa0(param_1,param_1 + 0x4df,&DAT_1406a4ea8);
    FUN_140387fa0(param_1,param_1 + 0x4e1,L"Daily average temperature");
    FUN_140387fa0(param_1,param_1 + 0x4e3,L"Annual average temperature");
    FUN_140387fa0(param_1,param_1 + 0x4e5,L"Daylight hours at equator/current latitude");
    FUN_140387fa0(param_1,param_1 + 0x4e7,L"Annual fraction of polar day at current latitude");
    FUN_140387fa0(param_1,param_1 + 0x4e9,L"Characteristic global wind speed");
    FUN_140387fa0(param_1,param_1 + 0x4eb,L"Blue hypergiant");
    FUN_140387fa0(param_1,param_1 + 0x4ed,L"White hypergiant");
    FUN_140387fa0(param_1,param_1 + 0x4ef,L"Yellow hypergiant");
    FUN_140387fa0(param_1,param_1 + 0x4f1,L"Orange hypergiant");
    FUN_140387fa0(param_1,param_1 + 0x4f3,L"Red hypergiant");
    FUN_140387fa0(param_1,param_1 + 0x4f5,L"Blue luminous supergiant");
    FUN_140387fa0(param_1,param_1 + 0x4f7,L"White luminous supergiant");
    FUN_140387fa0(param_1,param_1 + 0x4f9,L"Yellow luminous supergiant");
    FUN_140387fa0(param_1,param_1 + 0x4fb,L"Orange luminous supergiant");
    FUN_140387fa0(param_1,param_1 + 0x4fd,L"Red luminous supergiant");
    FUN_140387fa0(param_1,param_1 + 0x4ff,L"Blue supergiant");
    FUN_140387fa0(param_1,param_1 + 0x501,L"White supergiant");
    FUN_140387fa0(param_1,param_1 + 0x503,L"Yellow supergiant");
    FUN_140387fa0(param_1,param_1 + 0x505,L"Orange supergiant");
    FUN_140387fa0(param_1,param_1 + 0x507,L"Red supergiant");
    FUN_140387fa0(param_1,param_1 + 0x509,L"Blue bright giant");
    FUN_140387fa0(param_1,param_1 + 0x50b,L"White bright giant");
    FUN_140387fa0(param_1,param_1 + 0x50d,L"Yellow bright giant");
    FUN_140387fa0(param_1,param_1 + 0x50f,L"Orange bright giant");
    FUN_140387fa0(param_1,param_1 + 0x511,L"Red bright giant");
    FUN_140387fa0(param_1,param_1 + 0x513,L"Blue giant");
    FUN_140387fa0(param_1,param_1 + 0x515,L"White giant");
    FUN_140387fa0(param_1,param_1 + 0x517,L"Yellow giant");
    FUN_140387fa0(param_1,param_1 + 0x519,L"Orange giant");
    FUN_140387fa0(param_1,param_1 + 0x51b,L"Red giant");
    FUN_140387fa0(param_1,param_1 + 0x51d,L"Blue subgiant");
    FUN_140387fa0(param_1,param_1 + 0x51f,L"White subgiant");
    FUN_140387fa0(param_1,param_1 + 0x521,L"Yellow subgiant");
    FUN_140387fa0(param_1,param_1 + 0x523,L"Orange subgiant");
    FUN_140387fa0(param_1,param_1 + 0x525,L"Red subgiant");
    FUN_140387fa0(param_1,param_1 + 0x527,L"Blue main sequence star");
    FUN_140387fa0(param_1,param_1 + 0x529,L"White main sequence star");
    FUN_140387fa0(param_1,param_1 + 0x52b,L"Yellow dwarf");
    FUN_140387fa0(param_1,param_1 + 0x52d,L"Orange dwarf");
    FUN_140387fa0(param_1,param_1 + 0x52f,L"Red dwarf");
    FUN_140387fa0(param_1,param_1 + 0x531,L"Blue subdwarf");
    FUN_140387fa0(param_1,param_1 + 0x533,L"White subdwarf");
    FUN_140387fa0(param_1,param_1 + 0x535,L"Yellow subdwarf");
    FUN_140387fa0(param_1,param_1 + 0x537,L"Orange subdwarf");
    FUN_140387fa0(param_1,param_1 + 0x539,L"Red subdwarf");
    FUN_140387fa0(param_1,param_1 + 0x53b,L"Carbon star");
    FUN_140387fa0(param_1,param_1 + 0x53d,L"Zirconium star");
    FUN_140387fa0(param_1,param_1 + 0x53f,L"Wolf-Rayet star");
    FUN_140387fa0(param_1,param_1 + 0x541,L"Subgiant");
    FUN_140387fa0(param_1,param_1 + 0x543,L"Main sequence");
    FUN_140387fa0(param_1,param_1 + 0x545,L"Subdwarf");
    FUN_140387fa0(param_1,param_1 + 0x547,L"Brown dwarf");
    FUN_140387fa0(param_1,param_1 + 0x549,L"White dwarf");
    FUN_140387fa0(param_1,param_1 + 0x54b,L"Neutron star");
    FUN_140387fa0(param_1,param_1 + 0x54d,L"Black hole");
    FUN_140387fa0(param_1,param_1 + 0x54f,L"Wormhole");
    FUN_140387fa0(param_1,param_1 + 0x551,L"Planemo");
    FUN_140387fa0(param_1,param_1 + 0x553,L"Unknown");
    FUN_140387fa0(param_1,param_1 + 0x555,L"unknown");
    FUN_140387fa0(param_1,param_1 + 0x557,L"No name");
    FUN_140387fa0(param_1,param_1 + 0x559,L"no name");
    FUN_140387fa0(param_1,param_1 + 0x55b,L"elliptical#galaxy_type");
    FUN_140387fa0(param_1,param_1 + 0x55d,L"lenticular#galaxy_type");
    FUN_140387fa0(param_1,param_1 + 0x55f,L"spiral#galaxy_type");
    FUN_140387fa0(param_1,param_1 + 0x561,L"barred spiral#galaxy_type");
    FUN_140387fa0(param_1,param_1 + 0x563,L"irregular#galaxy_type");
    FUN_140387fa0(param_1,param_1 + 0x565,L"globular#star_cluster_type");
    FUN_140387fa0(param_1,param_1 + 0x567,L"open#star_cluster_type");
    FUN_140387fa0(param_1,param_1 + 0x569,L"diffuse#nebula_type");
    FUN_140387fa0(param_1,param_1 + 0x56b,L"planetary#nebula_type");
    FUN_140387fa0(param_1,param_1 + 0x56d,L"supernova remnant#nebula_type");
    FUN_140387fa0(param_1,param_1 + 0x56f,L"Multiplicity");
    FUN_140387fa0(param_1,param_1 + 0x571,L"planemo");
    FUN_140387fa0(param_1,param_1 + 0x573,L"single");
    FUN_140387fa0(param_1,param_1 + 0x575,L"binary");
    FUN_140387fa0(param_1,param_1 + 0x577,L"triple");
    FUN_140387fa0(param_1,param_1 + 0x579,L"quadruple");
    FUN_140387fa0(param_1,param_1 + 0x57b,L"quintuple");
    FUN_140387fa0(param_1,param_1 + 0x57d,L"sextuple");
    FUN_140387fa0(param_1,param_1 + 0x57f,L"septuple");
    FUN_140387fa0(param_1,param_1 + 0x581,L"octuple");
    FUN_140387fa0(param_1,param_1 + 0x583,L"x multiple");
    FUN_140387fa0(param_1,param_1 + 0x585,L"Full constellation names");
    FUN_140387fa0(param_1,param_1 + 0x587,L"Andromeda");
    FUN_140387fa0(param_1,param_1 + 0x589,L"Antlia");
    FUN_140387fa0(param_1,param_1 + 0x58b,L"Apus");
    FUN_140387fa0(param_1,param_1 + 0x58d,L"Aquarius");
    FUN_140387fa0(param_1,param_1 + 0x58f,L"Aquila");
    FUN_140387fa0(param_1,param_1 + 0x591,&DAT_140684748);
    FUN_140387fa0(param_1,param_1 + 0x593,L"Aries");
    FUN_140387fa0(param_1,param_1 + 0x595,L"Auriga");
    FUN_140387fa0(param_1,param_1 + 0x597,L"Bootes");
    FUN_140387fa0(param_1,param_1 + 0x599,L"Caelum");
    FUN_140387fa0(param_1,param_1 + 0x59b,L"Camelopardalis#nominative");
    FUN_140387fa0(param_1,param_1 + 0x59d,L"Cancer");
    FUN_140387fa0(param_1,param_1 + 0x59f,L"Canes Venatici");
    FUN_140387fa0(param_1,param_1 + 0x5a1,L"Canis Major");
    FUN_140387fa0(param_1,param_1 + 0x5a3,L"Canis Minor");
    FUN_140387fa0(param_1,param_1 + 0x5a5,L"Capricornus");
    FUN_140387fa0(param_1,param_1 + 0x5a7,L"Carina");
    FUN_140387fa0(param_1,param_1 + 0x5a9,L"Cassiopeia");
    FUN_140387fa0(param_1,param_1 + 0x5ab,L"Centaurus");
    FUN_140387fa0(param_1,param_1 + 0x5ad,L"Cepheus");
    FUN_140387fa0(param_1,param_1 + 0x5af,L"Cetus");
    FUN_140387fa0(param_1,param_1 + 0x5b1,L"Chamaeleon");
    FUN_140387fa0(param_1,param_1 + 0x5b3,L"Circinus");
    FUN_140387fa0(param_1,param_1 + 0x5b5,L"Columba");
    FUN_140387fa0(param_1,param_1 + 0x5b7,L"Coma Berenices");
    FUN_140387fa0(param_1,param_1 + 0x5b9,L"Corona Australis");
    FUN_140387fa0(param_1,param_1 + 0x5bb,L"Corona Borealis");
    FUN_140387fa0(param_1,param_1 + 0x5bd,L"Corvus");
    FUN_140387fa0(param_1,param_1 + 0x5bf,L"Crater");
    FUN_140387fa0(param_1,param_1 + 0x5c1,L"Crux");
    FUN_140387fa0(param_1,param_1 + 0x5c3,L"Cygnus");
    FUN_140387fa0(param_1,param_1 + 0x5c5,L"Delphinus");
    FUN_140387fa0(param_1,param_1 + 0x5c7,L"Dorado");
    FUN_140387fa0(param_1,param_1 + 0x5c9,L"Draco");
    FUN_140387fa0(param_1,param_1 + 0x5cb,L"Equuleus");
    FUN_140387fa0(param_1,param_1 + 0x5cd,L"Eridanus");
    FUN_140387fa0(param_1,param_1 + 0x5cf,L"Fornax");
    FUN_140387fa0(param_1,param_1 + 0x5d1,L"Gemini");
    FUN_140387fa0(param_1,param_1 + 0x5d3,L"Grus");
    FUN_140387fa0(param_1,param_1 + 0x5d5,L"Hercules");
    FUN_140387fa0(param_1,param_1 + 0x5d7,L"Horologium");
    FUN_140387fa0(param_1,param_1 + 0x5d9,L"Hydra");
    FUN_140387fa0(param_1,param_1 + 0x5db,L"Hydrus");
    FUN_140387fa0(param_1,param_1 + 0x5dd,L"Indus");
    FUN_140387fa0(param_1,param_1 + 0x5df,L"Lacerta");
    FUN_140387fa0(param_1,param_1 + 0x5e1,&DAT_140684888);
    FUN_140387fa0(param_1,param_1 + 0x5e3,L"Leo Minor");
    FUN_140387fa0(param_1,param_1 + 0x5e5,L"Lepus");
    FUN_140387fa0(param_1,param_1 + 0x5e7,L"Libra");
    FUN_140387fa0(param_1,param_1 + 0x5e9,L"Lupus");
    FUN_140387fa0(param_1,param_1 + 0x5eb,L"Lynx");
    FUN_140387fa0(param_1,param_1 + 0x5ed,L"Lyra");
    FUN_140387fa0(param_1,param_1 + 0x5ef,L"Mensa");
    FUN_140387fa0(param_1,param_1 + 0x5f1,L"Microscopium");
    FUN_140387fa0(param_1,param_1 + 0x5f3,L"Monoceros");
    FUN_140387fa0(param_1,param_1 + 0x5f5,L"Musca");
    FUN_140387fa0(param_1,param_1 + 0x5f7,L"Norma");
    FUN_140387fa0(param_1,param_1 + 0x5f9,L"Octans");
    FUN_140387fa0(param_1,param_1 + 0x5fb,L"Ophiuchus");
    FUN_140387fa0(param_1,param_1 + 0x5fd,L"Orion");
    FUN_140387fa0(param_1,param_1 + 0x5ff,L"Pavo");
    FUN_140387fa0(param_1,param_1 + 0x601,L"Pegasus");
    FUN_140387fa0(param_1,param_1 + 0x603,L"Perseus");
    FUN_140387fa0(param_1,param_1 + 0x605,L"Phoenix");
    FUN_140387fa0(param_1,param_1 + 0x607,L"Pictor");
    FUN_140387fa0(param_1,param_1 + 0x609,L"Pisces");
    FUN_140387fa0(param_1,param_1 + 0x60b,L"Piscis Austrinus");
    FUN_140387fa0(param_1,param_1 + 0x60d,L"Puppis#nominative");
    FUN_140387fa0(param_1,param_1 + 0x60f,L"Pyxis");
    FUN_140387fa0(param_1,param_1 + 0x611,L"Reticulum");
    FUN_140387fa0(param_1,param_1 + 0x613,L"Sagitta");
    FUN_140387fa0(param_1,param_1 + 0x615,L"Sagittarius");
    FUN_140387fa0(param_1,param_1 + 0x617,L"Scorpius");
    FUN_140387fa0(param_1,param_1 + 0x619,L"Sculptor");
    FUN_140387fa0(param_1,param_1 + 0x61b,L"Scutum");
    FUN_140387fa0(param_1,param_1 + 0x61d,L"Serpens");
    FUN_140387fa0(param_1,param_1 + 0x61f,L"Serpens Caput");
    FUN_140387fa0(param_1,param_1 + 0x621,L"Serpens Cauda");
    FUN_140387fa0(param_1,param_1 + 0x623,L"Sextans");
    FUN_140387fa0(param_1,param_1 + 0x625,L"Taurus");
    FUN_140387fa0(param_1,param_1 + 0x627,L"Telescopium");
    FUN_140387fa0(param_1,param_1 + 0x629,L"Triangulum");
    FUN_140387fa0(param_1,param_1 + 0x62b,L"Triangulum Australe");
    FUN_140387fa0(param_1,param_1 + 0x62d,L"Tucana");
    FUN_140387fa0(param_1,param_1 + 0x62f,L"Ursa Major");
    FUN_140387fa0(param_1,param_1 + 0x631,L"Ursa Minor");
    FUN_140387fa0(param_1,param_1 + 0x633,L"Vela");
    FUN_140387fa0(param_1,param_1 + 0x635,L"Virgo");
    FUN_140387fa0(param_1,param_1 + 0x637,L"Volans");
    FUN_140387fa0(param_1,param_1 + 0x639,L"Vulpecula");
    FUN_140387fa0(param_1,param_1 + 0x63b,L"Andromedae");
    FUN_140387fa0(param_1,param_1 + 0x63d,L"Antliae");
    FUN_140387fa0(param_1,param_1 + 0x63f,L"Apodis");
    FUN_140387fa0(param_1,param_1 + 0x641,L"Aquarii");
    FUN_140387fa0(param_1,param_1 + 0x643,L"Aquilae");
    FUN_140387fa0(param_1,param_1 + 0x645,L"Arae");
    FUN_140387fa0(param_1,param_1 + 0x647,L"Arietis");
    FUN_140387fa0(param_1,param_1 + 0x649,L"Aurigae");
    FUN_140387fa0(param_1,param_1 + 0x64b,L"Bootis");
    FUN_140387fa0(param_1,param_1 + 0x64d,L"Caeli");
    FUN_140387fa0(param_1,param_1 + 0x64f,L"Camelopardalis#genitive");
    FUN_140387fa0(param_1,param_1 + 0x651,L"Cancri");
    FUN_140387fa0(param_1,param_1 + 0x653,L"Canum Venaticorum");
    FUN_140387fa0(param_1,param_1 + 0x655,L"Canis Majoris");
    FUN_140387fa0(param_1,param_1 + 0x657,L"Canis Minoris");
    FUN_140387fa0(param_1,param_1 + 0x659,L"Capricorni");
    FUN_140387fa0(param_1,param_1 + 0x65b,L"Carinae");
    FUN_140387fa0(param_1,param_1 + 0x65d,L"Cassiopeiae");
    FUN_140387fa0(param_1,param_1 + 0x65f,L"Centauri");
    FUN_140387fa0(param_1,param_1 + 0x661,L"Cephei");
    FUN_140387fa0(param_1,param_1 + 0x663,L"Ceti");
    FUN_140387fa0(param_1,param_1 + 0x665,L"Chamaeleontis");
    FUN_140387fa0(param_1,param_1 + 0x667,L"Circini");
    FUN_140387fa0(param_1,param_1 + 0x669,L"Columbae");
    FUN_140387fa0(param_1,param_1 + 0x66b,L"Comae Berenices");
    FUN_140387fa0(param_1,param_1 + 0x66d,L"Coronae Australis");
    FUN_140387fa0(param_1,param_1 + 0x66f,L"Coronae Borealis");
    FUN_140387fa0(param_1,param_1 + 0x671,L"Corvi");
    FUN_140387fa0(param_1,param_1 + 0x673,L"Crateris");
    FUN_140387fa0(param_1,param_1 + 0x675,L"Crucis");
    FUN_140387fa0(param_1,param_1 + 0x677,L"Cygni");
    FUN_140387fa0(param_1,param_1 + 0x679,L"Delphini");
    FUN_140387fa0(param_1,param_1 + 0x67b,L"Doradus");
    FUN_140387fa0(param_1,param_1 + 0x67d,L"Draconis");
    FUN_140387fa0(param_1,param_1 + 0x67f,L"Equulei");
    FUN_140387fa0(param_1,param_1 + 0x681,L"Eridani");
    FUN_140387fa0(param_1,param_1 + 0x683,L"Fornacis");
    FUN_140387fa0(param_1,param_1 + 0x685,L"Geminorum");
    FUN_140387fa0(param_1,param_1 + 0x687,L"Gruis");
    FUN_140387fa0(param_1,param_1 + 0x689,L"Herculis");
    FUN_140387fa0(param_1,param_1 + 0x68b,L"Horologii");
    FUN_140387fa0(param_1,param_1 + 0x68d,L"Hydrae");
    FUN_140387fa0(param_1,param_1 + 0x68f,L"Hydri");
    FUN_140387fa0(param_1,param_1 + 0x691,L"Indi");
    FUN_140387fa0(param_1,param_1 + 0x693,L"Lacertae");
    FUN_140387fa0(param_1,param_1 + 0x695,L"Leonis");
    FUN_140387fa0(param_1,param_1 + 0x697,L"Leonis Minoris");
    FUN_140387fa0(param_1,param_1 + 0x699,L"Leporis");
    FUN_140387fa0(param_1,param_1 + 0x69b,L"Librae");
    FUN_140387fa0(param_1,param_1 + 0x69d,L"Lupi");
    FUN_140387fa0(param_1,param_1 + 0x69f,L"Lyncis");
    FUN_140387fa0(param_1,param_1 + 0x6a1,L"Lyrae");
    FUN_140387fa0(param_1,param_1 + 0x6a3,L"Mensae");
    FUN_140387fa0(param_1,param_1 + 0x6a5,L"Microscopii");
    FUN_140387fa0(param_1,param_1 + 0x6a7,L"Monocerotis");
    FUN_140387fa0(param_1,param_1 + 0x6a9,L"Muscae");
    FUN_140387fa0(param_1,param_1 + 0x6ab,L"Normae");
    FUN_140387fa0(param_1,param_1 + 0x6ad,L"Octantis");
    FUN_140387fa0(param_1,param_1 + 0x6af,L"Ophiuchi");
    FUN_140387fa0(param_1,param_1 + 0x6b1,L"Orionis");
    FUN_140387fa0(param_1,param_1 + 0x6b3,L"Pavonis");
    FUN_140387fa0(param_1,param_1 + 0x6b5,L"Pegasi");
    FUN_140387fa0(param_1,param_1 + 0x6b7,L"Persei");
    FUN_140387fa0(param_1,param_1 + 0x6b9,L"Phoenicis");
    FUN_140387fa0(param_1,param_1 + 0x6bb,L"Pictoris");
    FUN_140387fa0(param_1,param_1 + 0x6bd,L"Piscium");
    FUN_140387fa0(param_1,param_1 + 0x6bf,L"Piscis Austrini");
    FUN_140387fa0(param_1,param_1 + 0x6c1,L"Puppis#genitive");
    FUN_140387fa0(param_1,param_1 + 0x6c3,L"Pyxidis");
    FUN_140387fa0(param_1,param_1 + 0x6c5,L"Reticuli");
    FUN_140387fa0(param_1,param_1 + 0x6c7,L"Sagittae");
    FUN_140387fa0(param_1,param_1 + 0x6c9,L"Sagittarii");
    FUN_140387fa0(param_1,param_1 + 0x6cb,L"Scorpii");
    FUN_140387fa0(param_1,param_1 + 0x6cd,L"Sculptoris");
    FUN_140387fa0(param_1,param_1 + 0x6cf,L"Scuti");
    FUN_140387fa0(param_1,param_1 + 0x6d1,L"Serpentis");
    FUN_140387fa0(param_1,param_1 + 0x6d3,L"Sextantis");
    FUN_140387fa0(param_1,param_1 + 0x6d5,L"Tauri");
    FUN_140387fa0(param_1,param_1 + 0x6d7,L"Telescopii");
    FUN_140387fa0(param_1,param_1 + 0x6d9,L"Trianguli");
    FUN_140387fa0(param_1,param_1 + 0x6db,L"Trianguli Australis");
    FUN_140387fa0(param_1,param_1 + 0x6dd,L"Tucanae");
    FUN_140387fa0(param_1,param_1 + 0x6df,L"Ursae Majoris");
    FUN_140387fa0(param_1,param_1 + 0x6e1,L"Ursae Minoris");
    FUN_140387fa0(param_1,param_1 + 0x6e3,L"Velorum");
    FUN_140387fa0(param_1,param_1 + 0x6e5,L"Virginis");
    FUN_140387fa0(param_1,param_1 + 0x6e7,L"Volantis");
    FUN_140387fa0(param_1,param_1 + 0x6e9,L"Vulpeculae");
    FUN_140387fa0(param_1,param_1 + 0x6eb,L"thousand");
    FUN_140387fa0(param_1,param_1 + 0x6ed,L"million");
    FUN_140387fa0(param_1,param_1 + 0x6ef,L"billion");
    FUN_140387fa0(param_1,param_1 + 0x6f1,L"trillion");
    FUN_140387fa0(param_1,param_1 + 0x6f3,&DAT_1406aafc4);
    FUN_140387fa0(param_1,param_1 + 0x6f5,&DAT_1406aafcc);
    FUN_140387fa0(param_1,param_1 + 0x6f7,&DAT_1406aafd0);
    FUN_140387fa0(param_1,param_1 + 0x6f9,L"kilometer");
    FUN_140387fa0(param_1,param_1 + 0x6fb,&DAT_1406aafec);
    FUN_140387fa0(param_1,param_1 + 0x6fd,&DAT_1406aaff4);
    FUN_140387fa0(param_1,param_1 + 0x6ff,L"mile");
    FUN_140387fa0(param_1,param_1 + 0x701,&DAT_1406ab010);
    FUN_140387fa0(param_1,param_1 + 0x703,L"nautical mile");
    FUN_140387fa0(param_1,param_1 + 0x705,&DAT_1406ab034);
    FUN_140387fa0(param_1,param_1 + 0x707,L"astronomical unit");
    FUN_140387fa0(param_1,param_1 + 0x709,L"light-second");
    FUN_140387fa0(param_1,param_1 + 0x70b,L"light-seconds");
    FUN_140387fa0(param_1,param_1 + 0x70d,L"light-minutes");
    FUN_140387fa0(param_1,param_1 + 0x70f,L"light-hours");
    FUN_140387fa0(param_1,param_1 + 0x711,L"light-days");
    FUN_140387fa0(param_1,param_1 + 0x713,L"light-years");
    FUN_140387fa0(param_1,param_1 + 0x715,L"light-year");
    FUN_140387fa0(param_1,param_1 + 0x717,&DAT_1406ab128);
    FUN_140387fa0(param_1,param_1 + 0x719,&DAT_1406ab130);
    FUN_140387fa0(param_1,param_1 + 0x71b,&DAT_1406ab138);
    FUN_140387fa0(param_1,param_1 + 0x71d,&DAT_1406ab140);
    FUN_140387fa0(param_1,param_1 + 0x71f,L"parsec");
    FUN_140387fa0(param_1,param_1 + 0x721,L"parsecs");
    FUN_140387fa0(param_1,param_1 + 0x723,&DAT_1406ab168);
    FUN_140387fa0(param_1,param_1 + 0x725,&DAT_1406ab170);
    FUN_140387fa0(param_1,param_1 + 0x727,&DAT_1406ab178);
    FUN_140387fa0(param_1,param_1 + 0x729,&DAT_1406ab180);
    FUN_140387fa0(param_1,param_1 + 0x72b,L"cm/sec");
    FUN_140387fa0(param_1,param_1 + 0x72d,L"m/sec");
    FUN_140387fa0(param_1,param_1 + 0x72f,L"km/sec");
    FUN_140387fa0(param_1,param_1 + 0x731,L"ft/sec");
    FUN_140387fa0(param_1,param_1 + 0x733,L"mi/sec");
    FUN_140387fa0(param_1,param_1 + 0x735,L"nmi/sec");
    FUN_140387fa0(param_1,param_1 + 0x737,L"km/h");
    FUN_140387fa0(param_1,param_1 + 0x739,&DAT_1406ab1f8);
    FUN_140387fa0(param_1,param_1 + 0x73b,&DAT_1406ab200);
    FUN_140387fa0(param_1,param_1 + 0x73d,&DAT_1406ab208);
    FUN_140387fa0(param_1,param_1 + 0x73f,L"AU/sec");
    FUN_140387fa0(param_1,param_1 + 0x749,L"pc/sec");
    FUN_140387fa0(param_1,param_1 + 0x74b,L"kpc/sec");
    FUN_140387fa0(param_1,param_1 + 0x74d,L"Mpc/sec");
    FUN_140387fa0(param_1,param_1 + 0x74f,L"Gpc/sec");
    FUN_140387fa0(param_1,param_1 + 0x741,L"ly/sec");
    FUN_140387fa0(param_1,param_1 + 0x743,L"kly/sec");
    FUN_140387fa0(param_1,param_1 + 0x745,L"Mly/sec");
    FUN_140387fa0(param_1,param_1 + 0x747,L"Gly/sec");
    FUN_140387fa0(param_1,param_1 + 0x751,L"mph/sec");
    FUN_140387fa0(param_1,param_1 + 0x753,L"kn/sec");
    FUN_140387fa0(param_1,param_1 + 0x755,L"c/sec");
    FUN_140387fa0(param_1,param_1 + 0x757,L"seconds");
    FUN_140387fa0(param_1,param_1 + 0x759,&DAT_1406ab2e0);
    FUN_140387fa0(param_1,param_1 + 0x75b,L"minutes");
    FUN_140387fa0(param_1,param_1 + 0x75d,L"hours");
    FUN_140387fa0(param_1,param_1 + 0x75f,L"days");
    FUN_140387fa0(param_1,param_1 + 0x761,L"years");
    FUN_140387fa0(param_1,param_1 + 0x763,L"year");
    FUN_140387fa0(param_1,param_1 + 0x765,&DAT_1406ab338);
    FUN_140387fa0(param_1,param_1 + 0x767,&DAT_1406ab340);
    FUN_140387fa0(param_1,param_1 + 0x769,&DAT_1406ab344);
    FUN_140387fa0(param_1,param_1 + 0x76b,L"tons");
    FUN_140387fa0(param_1,param_1 + 0x76d,&DAT_1406ab35c);
    FUN_140387fa0(param_1,param_1 + 0x76f,&DAT_1406ab360);
    FUN_140387fa0(param_1,param_1 + 0x771,L"Kelvin");
    FUN_140387fa0(param_1,param_1 + 0x773,L"Celsius");
    FUN_140387fa0(param_1,param_1 + 0x775,L"Fahrenheit");
    FUN_140387fa0(param_1,param_1 + 0x777,L"Pressure");
    FUN_140387fa0(param_1,param_1 + 0x779,L"Pascal");
    FUN_140387fa0(param_1,param_1 + 0x77b,&DAT_1406ab3c8);
    FUN_140387fa0(param_1,param_1 + 0x77d,L"Pound per square inch");
    FUN_140387fa0(param_1,param_1 + 0x77f,L"mm of Hg (Torr)");
    FUN_140387fa0(param_1,param_1 + 0x781,L"Inch of Hg");
    FUN_140387fa0(param_1,param_1 + 0x783,&DAT_1406ab438);
    FUN_140387fa0(param_1,param_1 + 0x785,&DAT_1406ab440);
    FUN_140387fa0(param_1,param_1 + 0x787,&DAT_1406ab448);
    FUN_140387fa0(param_1,param_1 + 0x789,&DAT_1406ab450);
    FUN_140387fa0(param_1,param_1 + 0x78b,&DAT_1406ab458);
    FUN_140387fa0(param_1,param_1 + 0x78d,&DAT_1406ab460);
    FUN_140387fa0(param_1,param_1 + 0x78f,L"mmHg");
    FUN_140387fa0(param_1,param_1 + 0x791,L"inHg");
    FUN_140387fa0(param_1,param_1 + 0x793,L"Earth\'s atmospheres");
    FUN_140387fa0(param_1,param_1 + 0x795,L"Units of measurement");
    FUN_140387fa0(param_1,param_1 + 0x797,L"Large  distances");
    FUN_140387fa0(param_1,param_1 + 0x799,L"Medium distances");
    FUN_140387fa0(param_1,param_1 + 0x79b,L"Small  distances");
    FUN_140387fa0(param_1,param_1 + 0x79d,L"Star gravity");
    FUN_140387fa0(param_1,param_1 + 0x79f,L"Show radius instead of diameter");
    FUN_140387fa0(param_1,param_1 + 0x7a1,L"Auto horizon on planets");
    FUN_140387fa0(param_1,param_1 + 0x7a3,L"Toggle auto horizon");
    FUN_140387fa0(param_1,param_1 + 0x7a5,L"Main menu");
    FUN_140387fa0(param_1,param_1 + 0x7a7,L"3D background in the main menu");
    FUN_140387fa0(param_1,param_1 + 0x7a9,L"Toggle toolbars");
    FUN_140387fa0(param_1,param_1 + 0x7ab,L"File");
    FUN_140387fa0(param_1,param_1 + 0x7ad,L"Navigation");
    FUN_140387fa0(param_1,param_1 + 0x7af,L"Time");
    FUN_140387fa0(param_1,param_1 + 0x7b1,L"Settings");
    FUN_140387fa0(param_1,param_1 + 0x7b3,L"Editor");
    FUN_140387fa0(param_1,param_1 + 0x7b5,L"Advanced");
    FUN_140387fa0(param_1,param_1 + 0x7b7,L"Loading...");
    FUN_140387fa0(param_1,param_1 + 0x7b9,L"Edit planet");
    FUN_140387fa0(param_1,param_1 + 0x7bb,L"Planet editor");
    FUN_140387fa0(param_1,param_1 + 0x7bd,L"Edit nebula");
    FUN_140387fa0(param_1,param_1 + 0x7bf,L"Nebula editor");
    FUN_140387fa0(param_1,param_1 + 0x7c1,L"Edit ship");
    FUN_140387fa0(param_1,param_1 + 0x7c3,L"Ship editor");
    FUN_140387fa0(param_1,param_1 + 0x7c5,L"Edit camera path");
    FUN_140387fa0(param_1,param_1 + 0x7c7,L"Camera path editor");
    FUN_140387fa0(param_1,param_1 + 0x7c9,L"Start recording");
    FUN_140387fa0(param_1,param_1 + 0x7cb,L"Stop recording");
    FUN_140387fa0(param_1,param_1 + 0x7cd,L"Recording...");
    FUN_140387fa0(param_1,param_1 + 1999,L"Recording paused");
    FUN_140387fa0(param_1,param_1 + 0x7d1,L"Replaying...");
    FUN_140387fa0(param_1,param_1 + 0x7d3,L"Replaying paused");
    FUN_140387fa0(param_1,param_1 + 0x7d5,L"Add point");
    FUN_140387fa0(param_1,param_1 + 0x7d7,L"Add points automatically");
    FUN_140387fa0(param_1,param_1 + 0x7d9,L"Interval between points");
    FUN_140387fa0(param_1,param_1 + 0x7db,L"Display path curve");
    FUN_140387fa0(param_1,param_1 + 0x7dd,L"Update curve on the fly");
    FUN_140387fa0(param_1,param_1 + 0x7df,L"Reverse");
    FUN_140387fa0(param_1,param_1 + 0x7e1,L"Pause");
    FUN_140387fa0(param_1,param_1 + 0x7e3,L"Replay duration");
    FUN_140387fa0(param_1,param_1 + 0x7e5,L"Replay");
    FUN_140387fa0(param_1,param_1 + 0x7e7,L"Replay and capture video");
    FUN_140387fa0(param_1,param_1 + 0x7e9,L"Video capture");
    FUN_140387fa0(param_1,param_1 + 0x7eb,L"Video capture settings");
    FUN_140387fa0(param_1,param_1 + 0x7ed,L"Record as screenshots");
    FUN_140387fa0(param_1,param_1 + 0x7ef,L"Record as video file");
    FUN_140387fa0(param_1,param_1 + 0x7f1,L"Configure codec");
    FUN_140387fa0(param_1,param_1 + 0x7f3,L"Capture mode");
    FUN_140387fa0(param_1,param_1 + 0x7f5,L"Streaming (real time)");
    FUN_140387fa0(param_1,param_1 + 0x7f7,L"Offline rendering (fixed FPS)");
    FUN_140387fa0(param_1,param_1 + 0x7f9,L"Framerate capping");
    FUN_140387fa0(param_1,param_1 + 0x7fb,L"Unlimited");
    FUN_140387fa0(param_1,param_1 + 0x7fd,L"Limited");
    FUN_140387fa0(param_1,param_1 + 0x7ff,L"Max frame rate");
    FUN_140387fa0(param_1,param_1 + 0x801,L"Video frame rate");
    FUN_140387fa0(param_1,param_1 + 0x805,L"Codec#video");
    FUN_140387fa0(param_1,param_1 + 0x807,L"Format#video");
    FUN_140387fa0(param_1,param_1 + 0x803,L"Preset#video");
    FUN_140387fa0(param_1,param_1 + 0x809,L"Bitrate#video");
    FUN_140387fa0(param_1,param_1 + 0x80b,L"Kbps#video");
    FUN_140387fa0(param_1,param_1 + 0x80d,L"With interface");
    FUN_140387fa0(param_1,param_1 + 0x80f,L"Auto hide recording tools");
    FUN_140387fa0(param_1,param_1 + 0x811,L"Set graphics to maximum");
    FUN_140387fa0(param_1,param_1 + 0x813,L"Take screenshot");
    FUN_140387fa0(param_1,param_1 + 0x815,L"Screenshot without GUI");
    FUN_140387fa0(param_1,param_1 + 0x817,L"Screenshot with GUI");
    FUN_140387fa0(param_1,param_1 + 0x819,L"Recording frame");
    FUN_140387fa0(param_1,param_1 + 0x81b,L"Start");
    FUN_140387fa0(param_1,param_1 + 0x81d,L"Switch to fullscreen");
    FUN_140387fa0(param_1,param_1 + 0x81f,L"Switch to next display");
    FUN_140387fa0(param_1,param_1 + 0x821,L"Minimize window");
    FUN_140387fa0(param_1,param_1 + 0x823,L"Exit to desktop");
    FUN_140387fa0(param_1,param_1 + 0x825,L"Can\'t save nebula model script. See log for details.");
    FUN_140387fa0(param_1,param_1 + 0x827,L"Export skybox");
    FUN_140387fa0(param_1,param_1 + 0x829,L"Export system script");
    FUN_140387fa0(param_1,param_1 + 0x82b,L"Export planet script");
    FUN_140387fa0(param_1,param_1 + 0x82d,L"Export planet textures");
    FUN_140387fa0(param_1,param_1 + 0x82f,L"Export script");
    FUN_140387fa0(param_1,param_1 + 0x831,L"Export textures");
    FUN_140387fa0(param_1,param_1 + 0x833,L"Export stars data");
    FUN_140387fa0(param_1,param_1 + 0x835,L"Orbit as a state vector");
    FUN_140387fa0(param_1,param_1 + 0x837,L"Update planet");
    FUN_140387fa0(param_1,param_1 + 0x839,L"Restore planet");
    FUN_140387fa0(param_1,param_1 + 0x83b,L"Enter file name:");
    FUN_140387fa0(param_1,param_1 + 0x83d,L"Choose file");
    FUN_140387fa0(param_1,param_1 + 0x83f,L"Cannot save the file!");
    FUN_140387fa0(param_1,param_1 + 0x841,L"Cannot open the file!");
    FUN_140387fa0(param_1,param_1 + 0x843,L"File not found");
    FUN_140387fa0(param_1,param_1 + 0x845,L"Please select an option!");
    FUN_140387fa0(param_1,param_1 + 0x847,L"Please select an object which you want to edit");
    FUN_140387fa0(param_1,param_1 + 0x849,L"Exit");
    FUN_140387fa0(param_1,param_1 + 0x84b,L"Spacecraft manager");
    FUN_140387fa0(param_1,param_1 + 0x84d,L"Universe map");
    FUN_140387fa0(param_1,param_1 + 0x84f,L"Universe map (selection)");
    FUN_140387fa0(param_1,param_1 + 0x851,L"Universe map (current position)");
    FUN_140387fa0(param_1,param_1 + 0x853,L"Planetary system");
    FUN_140387fa0(param_1,param_1 + 0x855,L"Browse planetary system");
    FUN_140387fa0(param_1,param_1 + 0x857,L"Solar system browser");
    FUN_140387fa0(param_1,param_1 + 0x859,L"Solar system browser (selection level)");
    FUN_140387fa0(param_1,param_1 + 0x85b,L"Solar system browser (selection root)");
    FUN_140387fa0(param_1,param_1 + 0x85d,L"Solar system browser (current position)");
    FUN_140387fa0(param_1,param_1 + 0x85f,L"Solar system chart");
    FUN_140387fa0(param_1,param_1 + 0x861,L"Star browser");
    FUN_140387fa0(param_1,param_1 + 0x863,L"Event finder");
    FUN_140387fa0(param_1,param_1 + 0x865,L"Event type");
    FUN_140387fa0(param_1,param_1 + 0x867,L"Precision");
    FUN_140387fa0(param_1,param_1 + 0x869,L"Time step");
    FUN_140387fa0(param_1,param_1 + 0x86b,L"Start date");
    FUN_140387fa0(param_1,param_1 + 0x86d,L"Alignment#event_finder");
    FUN_140387fa0(param_1,param_1 + 0x86f,L"Ordered alignment#event_finder");
    FUN_140387fa0(param_1,param_1 + 0x871,L"Eclipse#event_finder");
    FUN_140387fa0(param_1,param_1 + 0x873,L"Transit#event_finder");
    FUN_140387fa0(param_1,param_1 + 0x875,L"Occultation#event_finder");
    FUN_140387fa0(param_1,param_1 + 0x877,L"Please select a star or planetary object");
    FUN_140387fa0(param_1,param_1 + 0x879,L"Please select an object in the current planetary system"
                 );
    FUN_140387fa0(param_1,param_1 + 0x87b,L"Please add at least 3 objects");
    FUN_140387fa0(param_1,param_1 + 0x87d,L"Add object");
    FUN_140387fa0(param_1,param_1 + 0x87f,L"Viewpoint");
    FUN_140387fa0(param_1,param_1 + 0x881,L"Light source");
    FUN_140387fa0(param_1,param_1 + 0x883,L"Being eclipsed");
    FUN_140387fa0(param_1,param_1 + 0x885,L"Eclipsing");
    FUN_140387fa0(param_1,param_1 + 0x887,L"Being transited");
    FUN_140387fa0(param_1,param_1 + 0x889,L"Transits");
    FUN_140387fa0(param_1,param_1 + 0x88b,L"Occults");
    FUN_140387fa0(param_1,param_1 + 0x88d,L"Being occulted");
    FUN_140387fa0(param_1,param_1 + 0x88f,L"Find object");
    FUN_140387fa0(param_1,param_1 + 0x891,L"Current");
    FUN_140387fa0(param_1,param_1 + 0x893,L"Locations");
    FUN_140387fa0(param_1,param_1 + 0x895,L"Featured locations");
    FUN_140387fa0(param_1,param_1 + 0x897,L"My locations");
    FUN_140387fa0(param_1,param_1 + 0x899,L"Add to locations");
    FUN_140387fa0(param_1,param_1 + 0x89b,L"Journey log");
    FUN_140387fa0(param_1,param_1 + 0x89d,L"Search radius");
    FUN_140387fa0(param_1,param_1 + 0x8a1,L"Stop");
    FUN_140387fa0(param_1,param_1 + 0x89f,L"Search");
    FUN_140387fa0(param_1,param_1 + 0x8a3,L"Systems found");
    FUN_140387fa0(param_1,param_1 + 0x8a5,L"Ignore planemo");
    FUN_140387fa0(param_1,param_1 + 0x8a7,L"Ignore asteroids and comets");
    FUN_140387fa0(param_1,param_1 + 0x8a9,L"Info");
    FUN_140387fa0(param_1,param_1 + 0x8ab,L"Parent");
    FUN_140387fa0(param_1,param_1 + 0x8ad,L"Satellites");
    FUN_140387fa0(param_1,param_1 + 0x8af,L"Number of moons");
    FUN_140387fa0(param_1,param_1 + 0x8b1,L"Number of planets");
    FUN_140387fa0(param_1,param_1 + 0x8b3,L"Number of satellites");
    FUN_140387fa0(param_1,param_1 + 0x8b5,L"Number of stars");
    FUN_140387fa0(param_1,param_1 + 0x8b7,L"Number of clusters");
    FUN_140387fa0(param_1,param_1 + 0x8b9,L"Number of nebulae");
    FUN_140387fa0(param_1,param_1 + 0x8bb,L"Fly inside to count stars");
    FUN_140387fa0(param_1,param_1 + 0x8bd,L"Focus");
    FUN_140387fa0(param_1,param_1 + 0x8bf,L"Center");
    FUN_140387fa0(param_1,param_1 + 0x8c1,L"Go to");
    FUN_140387fa0(param_1,param_1 + 0x8c3,L"Land");
    FUN_140387fa0(param_1,param_1 + 0x8c5,L"Go to center");
    FUN_140387fa0(param_1,param_1 + 0x8c7,L"Center object");
    FUN_140387fa0(param_1,param_1 + 0x8c9,L"Horizon object");
    FUN_140387fa0(param_1,param_1 + 0x8cb,L"Go to object");
    FUN_140387fa0(param_1,param_1 + 0x8cd,L"Land on object");
    FUN_140387fa0(param_1,param_1 + 0x8cf,L"Go to object\'s center");
    FUN_140387fa0(param_1,param_1 + 0x8d1,L"Traveling");
    FUN_140387fa0(param_1,param_1 + 0x8d3,L"Free binding to object");
    FUN_140387fa0(param_1,param_1 + 0x8d5,L"Follow object");
    FUN_140387fa0(param_1,param_1 + 0x8d7,L"Rotate with object");
    FUN_140387fa0(param_1,param_1 + 0x8d9,L"Track object");
    FUN_140387fa0(param_1,param_1 + 0x8db,L"Following");
    FUN_140387fa0(param_1,param_1 + 0x8dd,L"Rotating");
    FUN_140387fa0(param_1,param_1 + 0x8df,L"Tracking");
    FUN_140387fa0(param_1,param_1 + 0x8e1,L"Hide/show object");
    FUN_140387fa0(param_1,param_1 + 0x8e3,L"Interface interaction");
    FUN_140387fa0(param_1,param_1 + 0x8e5,L"Interface scroll up");
    FUN_140387fa0(param_1,param_1 + 0x8e7,L"Interface scroll down");
    FUN_140387fa0(param_1,param_1 + 0x8e9,L"Interface scrolling");
    FUN_140387fa0(param_1,param_1 + 0x8eb,L"Orbit object");
    FUN_140387fa0(param_1,param_1 + 0x8ed,L"Select object");
    FUN_140387fa0(param_1,param_1 + 0x8ef,L"Select previous object");
    FUN_140387fa0(param_1,param_1 + 0x8f1,L"Select home object");
    FUN_140387fa0(param_1,param_1 + 0x8f3,L"Drag with VR controller");
    FUN_140387fa0(param_1,param_1 + 0x8f5,L"Zoom with VR controller");
    FUN_140387fa0(param_1,param_1 + 0x8f7,L"Flying mode");
    FUN_140387fa0(param_1,param_1 + 0x8f9,L"Increase velocity");
    FUN_140387fa0(param_1,param_1 + 0x8fb,L"Decrease velocity");
    FUN_140387fa0(param_1,param_1 + 0x8fd,L"Next velocity");
    FUN_140387fa0(param_1,param_1 + 0x8ff,L"Previous velocity");
    FUN_140387fa0(param_1,param_1 + 0x901,L"Move forward");
    FUN_140387fa0(param_1,param_1 + 0x903,L"Move back");
    FUN_140387fa0(param_1,param_1 + 0x905,L"Move left");
    FUN_140387fa0(param_1,param_1 + 0x907,L"Move right");
    FUN_140387fa0(param_1,param_1 + 0x909,L"Move up");
    FUN_140387fa0(param_1,param_1 + 0x90b,L"Move down");
    FUN_140387fa0(param_1,param_1 + 0x90d,L"Look back");
    FUN_140387fa0(param_1,param_1 + 0x90f,L"Look left");
    FUN_140387fa0(param_1,param_1 + 0x911,L"Look right");
    FUN_140387fa0(param_1,param_1 + 0x913,L"Look up");
    FUN_140387fa0(param_1,param_1 + 0x915,L"Look down");
    FUN_140387fa0(param_1,param_1 + 0x917,L"Turn clockwise");
    FUN_140387fa0(param_1,param_1 + 0x919,L"Turn counterclockwise");
    FUN_140387fa0(param_1,param_1 + 0x91b,L"Turn left");
    FUN_140387fa0(param_1,param_1 + 0x91d,L"Turn right");
    FUN_140387fa0(param_1,param_1 + 0x91f,L"Turn up");
    FUN_140387fa0(param_1,param_1 + 0x921,L"Turn down");
    FUN_140387fa0(param_1,param_1 + 0x923,L"Stop motion");
    FUN_140387fa0(param_1,param_1 + 0x925,L"Stop rotation");
    FUN_140387fa0(param_1,param_1 + 0x927,L"Zoom in");
    FUN_140387fa0(param_1,param_1 + 0x929,L"Zoom out");
    FUN_140387fa0(param_1,param_1 + 0x92b,L"Reset zoom");
    FUN_140387fa0(param_1,param_1 + 0x92d,L"Accelerate time speed");
    FUN_140387fa0(param_1,param_1 + 0x92f,L"Decelerate time speed");
    FUN_140387fa0(param_1,param_1 + 0x931,L"Next time speed");
    FUN_140387fa0(param_1,param_1 + 0x933,L"Previous time speed");
    FUN_140387fa0(param_1,param_1 + 0x935,L"Reverse time speed");
    FUN_140387fa0(param_1,param_1 + 0x937,L"Pause time");
    FUN_140387fa0(param_1,param_1 + 0x939,L"Resume time");
    FUN_140387fa0(param_1,param_1 + 0x93b,L"Game is paused!");
    FUN_140387fa0(param_1,param_1 + 0x93d,L"Resume game");
    FUN_140387fa0(param_1,param_1 + 0x93f,L"Set normal time speed");
    FUN_140387fa0(param_1,param_1 + 0x941,L"Set current time");
    FUN_140387fa0(param_1,param_1 + 0x943,L"Pause scenario");
    FUN_140387fa0(param_1,param_1 + 0x945,L"Cancel scenario");
    FUN_140387fa0(param_1,param_1 + 0x947,L"Scenario is paused");
    FUN_140387fa0(param_1,param_1 + 0x949,L"Spacebar");
    FUN_140387fa0(param_1,param_1 + 0x94b,L"Graphics");
    FUN_140387fa0(param_1,param_1 + 0x94d,L"Visual style");
    FUN_140387fa0(param_1,param_1 + 0x94f,L"Filter objects");
    FUN_140387fa0(param_1,param_1 + 0x951,L"Overlays");
    FUN_140387fa0(param_1,param_1 + 0x953,L"Camera");
    FUN_140387fa0(param_1,param_1 + 0x955,L"Display");
    FUN_140387fa0(param_1,param_1 + 0x957,L"Projection");
    FUN_140387fa0(param_1,param_1 + 0x959,L"Controls");
    FUN_140387fa0(param_1,param_1 + 0x95b,L"Common controls");
    FUN_140387fa0(param_1,param_1 + 0x95d,L"Free camera");
    FUN_140387fa0(param_1,param_1 + 0x95f,L"Camera controls");
    FUN_140387fa0(param_1,param_1 + 0x961,L"Ship controls");
    FUN_140387fa0(param_1,param_1 + 0x963,L"Map/chart controls");
    FUN_140387fa0(param_1,param_1 + 0x965,L"Controller");
    FUN_140387fa0(param_1,param_1 + 0x967,L"Action");
    FUN_140387fa0(param_1,param_1 + 0x969,L"Key 1");
    FUN_140387fa0(param_1,param_1 + 0x96b,L"Key 2");
    FUN_140387fa0(param_1,param_1 + 0x96d,L"Button");
    FUN_140387fa0(param_1,param_1 + 0x96f,L"Axis");
    FUN_140387fa0(param_1,param_1 + 0x971,L"Keyboard");
    FUN_140387fa0(param_1,param_1 + 0x973,L"Mouse");
    FUN_140387fa0(param_1,param_1 + 0x975,L"Joystick");
    FUN_140387fa0(param_1,param_1 + 0x977,L"Mouse and keyboard");
    FUN_140387fa0(param_1,param_1 + 0x979,L"Controller sensitivity");
    FUN_140387fa0(param_1,param_1 + 0x97b,L"Mouse sensitivity");
    FUN_140387fa0(param_1,param_1 + 0x97d,L"Velocity change");
    FUN_140387fa0(param_1,param_1 + 0x97f,L"Turns");
    FUN_140387fa0(param_1,param_1 + 0x981,L"Turn by mouse speed");
    FUN_140387fa0(param_1,param_1 + 0x983,L"Turn by keys speed");
    FUN_140387fa0(param_1,param_1 + 0x985,L"Roll by keys speed");
    FUN_140387fa0(param_1,param_1 + 0x987,L"<Press key>");
    FUN_140387fa0(param_1,param_1 + 0x989,L"<Move mouse>");
    FUN_140387fa0(param_1,param_1 + 0x98b,L"<Move stick>");
    FUN_140387fa0(param_1,param_1 + 0x98d,L"Physical properties");
    FUN_140387fa0(param_1,param_1 + 0x98f,L"Surface optical properties");
    FUN_140387fa0(param_1,param_1 + 0x991,L"Axial rotation parameters");
    FUN_140387fa0(param_1,param_1 + 0x993,L"Life parameters");
    FUN_140387fa0(param_1,param_1 + 0x995,L"Biomes and palette preset");
    FUN_140387fa0(param_1,param_1 + 0x997,L"Landscape parameters");
    FUN_140387fa0(param_1,param_1 + 0x999,L"Clouds parameters");
    FUN_140387fa0(param_1,param_1 + 0x99b,L"Ocean parameters");
    FUN_140387fa0(param_1,param_1 + 0x99d,L"Atmosphere parameters");
    FUN_140387fa0(param_1,param_1 + 0x99f,L"Climate parameters");
    FUN_140387fa0(param_1,param_1 + 0x9a1,L"Aurora parameters");
    FUN_140387fa0(param_1,param_1 + 0x9a5,L"Star corona parameters");
    FUN_140387fa0(param_1,param_1 + 0x9a3,L"Comet tail parameters");
    FUN_140387fa0(param_1,param_1 + 0x9a7,L"Rings / accretion disk parameters");
    FUN_140387fa0(param_1,param_1 + 0x9a9,L"Polar coordinates");
    FUN_140387fa0(param_1,param_1 + 0x9ab,L"Precise");
    FUN_140387fa0(param_1,param_1 + 0x9ad,L"Link Period and SemimajorAxis");
    FUN_140387fa0(param_1,param_1 + 0x9af,L"Edit entire ship");
    FUN_140387fa0(param_1,param_1 + 0x9b1,L"Edit module");
    FUN_140387fa0(param_1,param_1 + 0x9b3,L"Edit behind camera");
    FUN_140387fa0(param_1,param_1 + 0x9b5,L"Edit engine effect");
    FUN_140387fa0(param_1,param_1 + 0x9b7,L"Edit docking port");
    FUN_140387fa0(param_1,param_1 + 0x9b9,L"Edit docking port corridor");
    FUN_140387fa0(param_1,param_1 + 0x9bb,L"Hide structural modules");
    FUN_140387fa0(param_1,param_1 + 0x9bd,L"Show axes");
    FUN_140387fa0(param_1,param_1 + 0x9bf,L"Move here");
    FUN_140387fa0(param_1,param_1 + 0x9c1,L"Position");
    FUN_140387fa0(param_1,param_1 + 0x9c3,L"Rotation");
    FUN_140387fa0(param_1,param_1 + 0x9c5,L"Size");
    FUN_140387fa0(param_1,param_1 + 0x9c7,L"Preset");
    FUN_140387fa0(param_1,param_1 + 0x9c9,L"Can\'t update the planet while loading is in progress");
    FUN_140387fa0(param_1,param_1 + 0x9cb,L"You have unsaved changes. Exit without saving?");
    FUN_140387fa0(param_1,param_1 + 0x9cd,
                  L"This feature is provided only in the PRO version. Would you like to open the DLC purchasing menu?"
                 );
    FUN_140387fa0(param_1,param_1 + 0x9cf,
                  L"Steam overlay is disabled for this application. Enable it or use the Steam client or website to buy the DLC."
                 );
    FUN_140387fa0(param_1,param_1 + 0x9d1,L"Steam client must be running to use this application.");
    FUN_140387fa0(param_1,param_1 + 0x9d3,
                  L"Steam account must be logged in to use this application.");
    FUN_140387fa0(param_1,param_1 + 0x9d5,L"Oculus Home must be running to use this application.");
    FUN_140387fa0(param_1,param_1 + 0x9d7,
                  L"License key verification failed. Application will be closed.");
    FUN_140387fa0(param_1,param_1 + 0x9d9,
                  L"Unexpected error occurred. Please restart the application.");
    FUN_140387fa0(param_1,param_1 + 0x9db,L"Biome preset editor");
    FUN_140387fa0(param_1,param_1 + 0x9dd,L"Soil material editor");
    FUN_140387fa0(param_1,param_1 + 0x9df,L"This is default preset");
    FUN_140387fa0(param_1,param_1 + 0x9e1,L"Copy parameters from...");
    FUN_140387fa0(param_1,param_1 + 0x9e3,
                  L"Click on texture or color bar to copy its parameters to the current one");
    FUN_140387fa0(param_1,param_1 + 0x9e5,L"Please choose default preset");
    FUN_140387fa0(param_1,param_1 + 0x9e7,L"Soil materials");
    FUN_140387fa0(param_1,param_1 + 0x9e9,L"Preview");
    FUN_140387fa0(param_1,param_1 + 0x9eb,
                  L"Please enter new preset name, and choose a script file to which you want to save this preset"
                 );
    FUN_140387fa0(param_1,param_1 + 0x9ed,L"Cannot add new preset: maximum number is reached");
    FUN_140387fa0(param_1,param_1 + 0x9ef,L"Color picker");
    FUN_140387fa0(param_1,param_1 + 0x9f1,L"Select material");
    FUN_140387fa0(param_1,param_1 + 0x9f3,L"Console");
    FUN_140387fa0(param_1,param_1 + 0x9f5,L"Error in line");
    FUN_140387fa0(param_1,param_1 + 0x9f7,L"Unknown command");
    FUN_140387fa0(param_1,param_1 + 0x9f9,L"Unknown variable");
    FUN_140387fa0(param_1,param_1 + 0x9fb,L"Invalid operation");
    FUN_140387fa0(param_1,param_1 + 0x9fd,L"Variable is read only");
    FUN_140387fa0(param_1,param_1 + 0x9ff,L"Variable was reset to a default value");
    FUN_140387fa0(param_1,param_1 + 0xa01,L"Variable doesn\'t have a default value");
    FUN_140387fa0(param_1,param_1 + 0xa03,L"Warning: value out of range");
    FUN_140387fa0(param_1,param_1 + 0xa05,L"Warning: value clamped to range");
    FUN_140387fa0(param_1,param_1 + 0xa07,
                  L"Only WaitTrigger command is allowed between BeginMultitrigger and EndMultiTrigger"
                 );
    FUN_140387fa0(param_1,param_1 + 0xa09,
                  L"No corresponding EndMultiTrigger found for BeginMultitrigger at line");
    FUN_140387fa0(param_1,param_1 + 0xa0b,L"Missing parameter in command");
    FUN_140387fa0(param_1,param_1 + 0xa0d,L"Invalid parameter in command");
    FUN_140387fa0(param_1,param_1 + 0xa0f,L"Invalid value");
    FUN_140387fa0(param_1,param_1 + 0xa11,L"Invalid date");
    FUN_140387fa0(param_1,param_1 + 0xa13,L"Illegal ELIF without matching IF");
    FUN_140387fa0(param_1,param_1 + 0xa15,L"Illegal ELSE without matching IF");
    FUN_140387fa0(param_1,param_1 + 0xa17,L"Illegal ENDIF without matching IF");
    FUN_140387fa0(param_1,param_1 + 0xa19,L"Illegal ELIF after ELSE");
    FUN_140387fa0(param_1,param_1 + 0xa1b,L"Illegal ENDLOOP without matching LOOP");
    FUN_140387fa0(param_1,param_1 + 0xa1d,L"Already running another script!");
    FUN_140387fa0(param_1,param_1 + 0xa1f,L"Can\'t run a new script: stack overflow");
    FUN_140387fa0(param_1,param_1 + 0xa21,L"Run script");
    FUN_140387fa0(param_1,param_1 + 0xa23,L"On complete:");
    FUN_140387fa0(param_1,param_1 + 0xa25,L"Please wait...");
    FUN_140387fa0(param_1,param_1 + 0xa27,L"Script running");
    FUN_140387fa0(param_1,param_1 + 0xa29,L"Script finished");
    FUN_140387fa0(param_1,param_1 + 0xa2b,L"Script interrupted");
    FUN_140387fa0(param_1,param_1 + 0xa2d,L"Min diameter");
    FUN_140387fa0(param_1,param_1 + 0xa2f,L"Max diameter");
    FUN_140387fa0(param_1,param_1 + 0xa39,L"Min temperature");
    FUN_140387fa0(param_1,param_1 + 0xa3b,L"Max temperature");
    FUN_140387fa0(param_1,param_1 + 0xa31,L"Min mass");
    FUN_140387fa0(param_1,param_1 + 0xa33,L"Max mass");
    FUN_140387fa0(param_1,param_1 + 0xa35,L"Min density");
    FUN_140387fa0(param_1,param_1 + 0xa37,L"Max density");
    FUN_140387fa0(param_1,param_1 + 0xa3d,L"Lighting angle");
    FUN_140387fa0(param_1,param_1 + 0xa3f,L"System architecture");
    FUN_140387fa0(param_1,param_1 + 0xa41,L"Next mode");
    FUN_140387fa0(param_1,param_1 + 0xa43,L"Previous mode");
    FUN_140387fa0(param_1,param_1 + 0xa45,L"Select");
    FUN_140387fa0(param_1,param_1 + 0xa47,L"Instantly");
    FUN_140387fa0(param_1,param_1 + 0xa49,L"Cancel");
    FUN_140387fa0(param_1,param_1 + 0xa4b,&DAT_1406aeb98);
    FUN_140387fa0(param_1,param_1 + 0xa4d,&DAT_1406aeba0);
    FUN_140387fa0(param_1,param_1 + 0xa4f,&DAT_1406aeba8);
    FUN_140387fa0(param_1,param_1 + 0xa51,L"Apply");
    FUN_140387fa0(param_1,param_1 + 0xa53,L"Next");
    FUN_140387fa0(param_1,param_1 + 0xa55,L"Back");
    FUN_140387fa0(param_1,param_1 + 0xa57,L"Break");
    FUN_140387fa0(param_1,param_1 + 0xa59,&DAT_1406aebf0);
    FUN_140387fa0(param_1,param_1 + 0xa5b,L"Delete");
    FUN_140387fa0(param_1,param_1 + 0xa5d,L"Rename");
    FUN_140387fa0(param_1,param_1 + 0xa5f,L"Clone");
    FUN_140387fa0(param_1,param_1 + 0xa61,L"Export");
    FUN_140387fa0(param_1,param_1 + 0xa63,L"Import");
    FUN_140387fa0(param_1,param_1 + 0xa65,L"Objects exported");
    FUN_140387fa0(param_1,param_1 + 0xa67,L"Objects imported");
    FUN_140387fa0(param_1,param_1 + 0xa69,L"Objects overwritten");
    FUN_140387fa0(param_1,param_1 + 0xa6b,L"Update");
    FUN_140387fa0(param_1,param_1 + 0xa6d,L"Reset");
    FUN_140387fa0(param_1,param_1 + 0xa6f,L"Calibrate");
    FUN_140387fa0(param_1,param_1 + 0xa71,L"Clear");
    FUN_140387fa0(param_1,param_1 + 0xa73,L"Edit");
    FUN_140387fa0(param_1,param_1 + 0xa75,L"Continue");
    FUN_140387fa0(param_1,param_1 + 0xa77,L"New game");
    FUN_140387fa0(param_1,param_1 + 0xa79,L"Create folder");
    FUN_140387fa0(param_1,param_1 + 0xa7b,L"Reload");
    FUN_140387fa0(param_1,param_1 + 0xa7d,L"Load");
    FUN_140387fa0(param_1,param_1 + 0xa7f,L"Save");
    FUN_140387fa0(param_1,param_1 + 0xa81,L"Save as...");
    FUN_140387fa0(param_1,param_1 + 0xa83,&DAT_1406aeda0);
    FUN_140387fa0(param_1,param_1 + 0xa85,L"Create new...");
    FUN_140387fa0(param_1,param_1 + 0xa87,L"Copy");
    FUN_140387fa0(param_1,param_1 + 0xa89,L"Paste");
    FUN_140387fa0(param_1,param_1 + 0xa8b,L"Share");
    FUN_140387fa0(param_1,param_1 + 0xa8d,L"Close");
    FUN_140387fa0(param_1,param_1 + 0xa8f,L"Undo");
    FUN_140387fa0(param_1,param_1 + 0xa91,L"Redo");
    FUN_140387fa0(param_1,param_1 + 0xa93,L"This location");
    FUN_140387fa0(param_1,param_1 + 0xa95,L"Paste from clipboard");
    FUN_140387fa0(param_1,param_1 + 0xa97,L"Paste URL from clipboard");
    FUN_140387fa0(param_1,param_1 + 0xa99,L"Paste script code from clipboard");
    FUN_140387fa0(param_1,param_1 + 0xa9b,L"Copied to clipboard");
    FUN_140387fa0(param_1,param_1 + 0xa9d,L"Copy URL to clipboard");
    FUN_140387fa0(param_1,param_1 + 0xa9f,L"Copy BB code to clipboard");
    FUN_140387fa0(param_1,param_1 + 0xaa1,L"Copy html code to clipboard");
    FUN_140387fa0(param_1,param_1 + 0xaa3,L"Copy script code to clipboard");
    FUN_140387fa0(param_1,param_1 + 0xaa5,L"Invalid location code or URL");
    FUN_140387fa0(param_1,param_1 + 0xaa7,L"Register se:// protocol");
    FUN_140387fa0(param_1,param_1 + 0xaa9,
                  L"Cannot register protocol. Make sure that you have write permissions in the system registry."
                 );
    FUN_140387fa0(param_1,param_1 + 0xaab,
                  L"Protocol has been registered successfully. You may need to restart SpaceEngine for it to take effect."
                 );
    FUN_140387fa0(param_1,param_1 + 0xaad,L"Screenshots format");
    FUN_140387fa0(param_1,param_1 + 0xaaf,L"Save transparency");
    FUN_140387fa0(param_1,param_1 + 0xab1,L"Image format");
    FUN_140387fa0(param_1,param_1 + 0xab3,L"Cubemap");
    FUN_140387fa0(param_1,param_1 + 0xab5,L"Cylindrical");
    FUN_140387fa0(param_1,param_1 + 0xab7,L"Resolution");
    FUN_140387fa0(param_1,param_1 + 0xab9,L"Layer");
    FUN_140387fa0(param_1,param_1 + 0xabb,L"Texture");
    FUN_140387fa0(param_1,param_1 + 0xabd,L"Color map");
    FUN_140387fa0(param_1,param_1 + 0xabf,L"Specular map");
    FUN_140387fa0(param_1,param_1 + 0xac1,L"Glow map");
    FUN_140387fa0(param_1,param_1 + 0xac3,L"Elevation map");
    FUN_140387fa0(param_1,param_1 + 0xac5,L"Normal map");
    FUN_140387fa0(param_1,param_1 + 0xac7,L"Paint up oceans");
    FUN_140387fa0(param_1,param_1 + 0xac9,L"Pixel format");
    FUN_140387fa0(param_1,param_1 + 0xacb,L"8-bit");
    FUN_140387fa0(param_1,param_1 + 0xacd,L"16-bit");
    FUN_140387fa0(param_1,param_1 + 0xacf,L"32-bit (floating-point)");
    FUN_140387fa0(param_1,param_1 + 0xad1,L"Post-process");
    FUN_140387fa0(param_1,param_1 + 0xad3,L"Color correction (no HDR!)");
    FUN_140387fa0(param_1,param_1 + 0xad5,L"Incorrect resolution");
    FUN_140387fa0(param_1,param_1 + 0xad7,L"Invalid object type");
    FUN_140387fa0(param_1,param_1 + 0xad9,L"Generating");
    FUN_140387fa0(param_1,param_1 + 0xadb,L"Saving");
    FUN_140387fa0(param_1,param_1 + 0xadd,L"Wait loading completeness");
    FUN_140387fa0(param_1,param_1 + 0xadf,L"Saving files");
    FUN_140387fa0(param_1,param_1 + 0xae1,L"Done");
    FUN_140387fa0(param_1,param_1 + 0xae3,L"Object\'s parent");
    FUN_140387fa0(param_1,param_1 + 0xae5,L"Enter object name");
    FUN_140387fa0(param_1,param_1 + 0xae7,L"Enter name");
    FUN_140387fa0(param_1,param_1 + 0xae9,L"Object not found");
    FUN_140387fa0(param_1,param_1 + 0xaeb,L"No object selected");
    FUN_140387fa0(param_1,param_1 + 0xaed,L"Location does not exist");
    FUN_140387fa0(param_1,param_1 + 0xaef,L"Load location to update picture");
    FUN_140387fa0(param_1,param_1 + 0xaf1,L"Widget not found");
    FUN_140387fa0(param_1,param_1 + 0xaf3,L"Information");
    FUN_140387fa0(param_1,param_1 + 0xaf5,L"Confirmation");
    FUN_140387fa0(param_1,param_1 + 0xaf7,L"Are you sure?");
    FUN_140387fa0(param_1,param_1 + 0xaf9,
                  L"This will restore the whole planetary system to its original state. Are you sure?"
                 );
    FUN_140387fa0(param_1,param_1 + 0xafb,
                  L"This will reset all controls in the current tab to their default values. Are you sure?"
                 );
    FUN_140387fa0(param_1,param_1 + 0xafd,
                  L"This will clear all bindings for the selected action. Are you sure?");
    FUN_140387fa0(param_1,param_1 + 0xaff,L"Save your progress and switch to the planetarium mode?")
    ;
    FUN_140387fa0(param_1,param_1 + 0xb01,L"Save your progress and switch to the game mode?");
    FUN_140387fa0(param_1,param_1 + 0xb05,
                  L"You are trying to open location URL from different version of SpaceEngine");
    FUN_140387fa0(param_1,param_1 + 0xb07,
                  L"You are trying to import location from different version of SpaceEngine");
    FUN_140387fa0(param_1,param_1 + 0xb09,L"It may not exist in the current version");
    FUN_140387fa0(param_1,param_1 + 0xb0b,
                  L"This script was designed for a different version of SpaceEngine. It cannot be run in the current version, sorry."
                 );
    FUN_140387fa0(param_1,param_1 + 0xb03,L"Invalid location URL");
    FUN_140387fa0(param_1,param_1 + 0xb0d,L"Visit date");
    FUN_140387fa0(param_1,param_1 + 0xb0f,L"Game date");
    FUN_140387fa0(param_1,param_1 + 0xb11,L"System date");
    FUN_140387fa0(param_1,param_1 + 0xb13,&DAT_1406afc50);
    FUN_140387fa0(param_1,param_1 + 0xb15,&DAT_1406a08d0);
    FUN_140387fa0(param_1,param_1 + 0xb17,&DAT_14068ab08);
    FUN_140387fa0(param_1,param_1 + 0xb19,&DAT_14068ab00);
    FUN_140387fa0(param_1,param_1 + 0xb1b,L"Enabled");
    FUN_140387fa0(param_1,param_1 + 0xb1d,L"Disabled");
    FUN_140387fa0(param_1,param_1 + 0xb1f,L"enabled");
    FUN_140387fa0(param_1,param_1 + 0xb21,L"disabled");
    FUN_140387fa0(param_1,param_1 + 0xb23,L"auto");
    FUN_140387fa0(param_1,param_1 + 0xb25,L"Any of");
    FUN_140387fa0(param_1,param_1 + 0xb27,L"All of");
    FUN_140387fa0(param_1,param_1 + 0xb29,L"In order");
    FUN_140387fa0(param_1,param_1 + 0xb2b,L"unsupported");
    FUN_140387fa0(param_1,param_1 + 0xb2d,L"ERROR");
    FUN_140387fa0(param_1,param_1 + 0xb2f,L"Error");
    FUN_140387fa0(param_1,param_1 + 0xb31,L"Critical error");
    FUN_140387fa0(param_1,param_1 + 0xb33,L"Critical extensions missing");
    FUN_140387fa0(param_1,param_1 + 0xb35,L"Error initializing glew library");
    FUN_140387fa0(param_1,param_1 + 0xb37,L"Error loading texture generator shaders");
    FUN_140387fa0(param_1,param_1 + 0xb39,
                  L"Incompatible workshop addon detected. The program will restart with this addon disabled. After the author has updated the addon, you may enable it again."
                 );
    FUN_140387fa0(param_1,param_1 + 0xb3b,
                  L"Your hardware does not meet the minimum requirements for this program. A computer with a discrete GPU (dedicated graphics hardware) containing at least 3 GB of VRAM (dedicated video memory) is required."
                 );
    FUN_140387fa0(param_1,param_1 + 0xb3d,
                  L"Your hardware does not meet the minimum requirements for this program. A computer with at least 6 GB of RAM is required."
                 );
    FUN_140387fa0(param_1,param_1 + 0xb3f,
                  L"Your system does not meet the minimum requirements for this program. GPU vendors only support Windows 10 and newer, and driver updates critical to SpaceEngine may not be available for your system."
                 );
    FUN_140387fa0(param_1,param_1 + 0xb41,L"Run anyway?");
    FUN_140387fa0(param_1,param_1 + 0xb43,
                  L"No VR devices detected: please make sure your VR system is properly set up, then restart"
                 );
    FUN_140387fa0(param_1,param_1 + 0xb45,
                  L"Press YES to run program with procedural planets disabled");
    FUN_140387fa0(param_1,param_1 + 0xb47,L"Press NO to exit");
    FUN_140387fa0(param_1,param_1 + 0xb49,L"Your system has an obsolete OpenGL version");
    FUN_140387fa0(param_1,param_1 + 0xb4b,L"Your system has an obsolete GLSL version");
    FUN_140387fa0(param_1,param_1 + 0xb4d,
                  L"Update your graphics card driver or install compatible hardware");
    FUN_140387fa0(param_1,param_1 + 0xb4f,L"Failed to start video capture");
    FUN_140387fa0(param_1,param_1 + 0xb51,L"Please wait while previous video processing completes");
    FUN_140387fa0(param_1,param_1 + 0xb53,L"Video recording failure");
    FUN_140387fa0(param_1,param_1 + 0xb55,L"Real");
    FUN_140387fa0(param_1,param_1 + 0xb57,L"Procedural");
    FUN_140387fa0(param_1,param_1 + 0xb59,L"Procedural on real stars");
    FUN_140387fa0(param_1,param_1 + 0xb5b,L"Celestial grids");
    FUN_140387fa0(param_1,param_1 + 0xb5d,L"Equatorial grid");
    FUN_140387fa0(param_1,param_1 + 0xb5f,L"Ecliptic grid");
    FUN_140387fa0(param_1,param_1 + 0xb61,L"Galactic grid");
    FUN_140387fa0(param_1,param_1 + 0xb63,L"Geographic grid");
    FUN_140387fa0(param_1,param_1 + 0xb65,L"Selection pointer");
    FUN_140387fa0(param_1,param_1 + 0xb67,L"Vectors");
    FUN_140387fa0(param_1,param_1 + 0xb69,L"Rotation axis");
    FUN_140387fa0(param_1,param_1 + 0xb6b,L"Prime meridian");
    FUN_140387fa0(param_1,param_1 + 0xb6d,L"Velocity vector");
    FUN_140387fa0(param_1,param_1 + 0xb6f,L"Direction to parent");
    FUN_140387fa0(param_1,param_1 + 0xb71,L"Eclipse totality mask");
    FUN_140387fa0(param_1,param_1 + 0xb73,L"Orbit marks");
    FUN_140387fa0(param_1,param_1 + 0xb75,L"Selected object");
    FUN_140387fa0(param_1,param_1 + 0xb77,L"All objects");
    FUN_140387fa0(param_1,param_1 + 0xb79,L"Orbits");
    FUN_140387fa0(param_1,param_1 + 0xb7b,L"Labels");
    FUN_140387fa0(param_1,param_1 + 0xb7d,L"Markers");
    FUN_140387fa0(param_1,param_1 + 0xb7f,L"Constellation lines");
    FUN_140387fa0(param_1,param_1 + 0xb81,L"Constellation boundaries");
    FUN_140387fa0(param_1,param_1 + 0xb83,L"Constellation names");
    FUN_140387fa0(param_1,param_1 + 0xb85,L"Constellation art");
    FUN_140387fa0(param_1,param_1 + 0xb87,L"Crop orbits");
    FUN_140387fa0(param_1,param_1 + 0xb89,L"Orbit trails length");
    FUN_140387fa0(param_1,param_1 + 0xb8b,L"Thickness (major bodies)");
    FUN_140387fa0(param_1,param_1 + 0xb8d,L"Thickness (minor bodies)");
    FUN_140387fa0(param_1,param_1 + 0xb8f,L"Label pos (planetary system)");
    FUN_140387fa0(param_1,param_1 + 0xb91,L"Label pos (deep sky objects)");
    FUN_140387fa0(param_1,param_1 + 0xb93,L"Left");
    FUN_140387fa0(param_1,param_1 + 0xb95,&DAT_1406b0b80);
    FUN_140387fa0(param_1,param_1 + 0xb97,L"Right");
    FUN_140387fa0(param_1,param_1 + 0xb99,L"Bottom");
    FUN_140387fa0(param_1,param_1 + 0xb9b,L"simple");
    FUN_140387fa0(param_1,param_1 + 0xb9d,L"normal");
    FUN_140387fa0(param_1,param_1 + 0xb9f,L"detail");
    FUN_140387fa0(param_1,param_1 + 0xba1,L"super");
    FUN_140387fa0(param_1,param_1 + 0xba3,L"potato");
    FUN_140387fa0(param_1,param_1 + 0xba5,L"lowest");
    FUN_140387fa0(param_1,param_1 + 0xba7,&DAT_1406b0c08);
    FUN_140387fa0(param_1,param_1 + 0xba9,L"medium");
    FUN_140387fa0(param_1,param_1 + 0xbab,L"high");
    FUN_140387fa0(param_1,param_1 + 0xbad,L"ultra");
    FUN_140387fa0(param_1,param_1 + 0xbaf,L"custom");
    FUN_140387fa0(param_1,param_1 + 0xbb1,L"Zoom");
    FUN_140387fa0(param_1,param_1 + 0xbb3,L"Exploration mode");
    FUN_140387fa0(param_1,param_1 + 0xbb5,L"Align horizontally");
    FUN_140387fa0(param_1,param_1 + 2999,L"Grid");
    FUN_140387fa0(param_1,param_1 + 0xbb9,L"Lines");
    FUN_140387fa0(param_1,param_1 + 0xbbb,&DAT_14068d6d0);
    FUN_140387fa0(param_1,param_1 + 0xbbd,L"Camera settings");
    FUN_140387fa0(param_1,param_1 + 0xbbf,L"Objects apparent magnitude limit");
    FUN_140387fa0(param_1,param_1 + 0xbc1,L"Intergalactic vision");
    FUN_140387fa0(param_1,param_1 + 0xbc3,L"Deep-sky objects");
    FUN_140387fa0(param_1,param_1 + 0xbc5,L"Ambient lighting");
    FUN_140387fa0(param_1,param_1 + 0xbc7,L"Models lighting");
    FUN_140387fa0(param_1,param_1 + 0xbc9,L"Photo mode");
    FUN_140387fa0(param_1,param_1 + 0xbcb,L"Auto");
    FUN_140387fa0(param_1,param_1 + 0xbcd,L"Manual");
    FUN_140387fa0(param_1,param_1 + 0xbcf,&DAT_1406b0e10);
    FUN_140387fa0(param_1,param_1 + 0xbd1,L"Exposure");
    FUN_140387fa0(param_1,param_1 + 0xbd3,L"Exposure compensation");
    FUN_140387fa0(param_1,param_1 + 0xbd5,L"Exposure comp.");
    FUN_140387fa0(param_1,param_1 + 0xbd7,L"Increase exposure compensation");
    FUN_140387fa0(param_1,param_1 + 0xbd9,L"Decrease exposure compensation");
    FUN_140387fa0(param_1,param_1 + 0xbdb,L"Reset exposure compensation");
    FUN_140387fa0(param_1,param_1 + 0xbdd,L"Default");
    FUN_140387fa0(param_1,param_1 + 0xbdf,L"Model");
    FUN_140387fa0(param_1,param_1 + 0xbe1,L"Graphics quality");
    FUN_140387fa0(param_1,param_1 + 0xbe3,L"Bloom");
    FUN_140387fa0(param_1,param_1 + 0xbe5,L"MSAA antialiasing");
    FUN_140387fa0(param_1,param_1 + 0xbe7,L"MSAA antialiasing (VR)");
    FUN_140387fa0(param_1,param_1 + 0xbe9,L"FXAA antialiasing");
    FUN_140387fa0(param_1,param_1 + 0xbf5,L"Lines antialiasing");
    FUN_140387fa0(param_1,param_1 + 0xbf7,L"Dithering");
    FUN_140387fa0(param_1,param_1 + 0xbeb,L"Planet shine");
    FUN_140387fa0(param_1,param_1 + 0xbed,L"Planet shine brightness");
    FUN_140387fa0(param_1,param_1 + 0xbef,L"Eclipse shadows");
    FUN_140387fa0(param_1,param_1 + 0xbf1,L"Ring shadows on sky");
    FUN_140387fa0(param_1,param_1 + 0xbf3,L"Atmospheric extinction");
    FUN_140387fa0(param_1,param_1 + 0xbf9,L"Compress textures");
    FUN_140387fa0(param_1,param_1 + 0xbfb,L"Planets quality");
    FUN_140387fa0(param_1,param_1 + 0xbfd,L"Detail textures");
    FUN_140387fa0(param_1,param_1 + 0xbff,L"3D stones");
    FUN_140387fa0(param_1,param_1 + 0xc01,L"Volumetric rings");
    FUN_140387fa0(param_1,param_1 + 0xc03,L"Volumetric rings quality");
    FUN_140387fa0(param_1,param_1 + 0xc05,L"Fast temporal rendering");
    FUN_140387fa0(param_1,param_1 + 0xc07,L"Fast landscape loading");
    FUN_140387fa0(param_1,param_1 + 0xc09,L"Landscape LOD");
    FUN_140387fa0(param_1,param_1 + 0xc0b,L"Landscape target resolution");
    FUN_140387fa0(param_1,param_1 + 0xc0d,L"Landscape target res. (VR)");
    FUN_140387fa0(param_1,param_1 + 0xc0f,L"Landscape loading speed");
    FUN_140387fa0(param_1,param_1 + 0xc11,L"Landscape loading speed (VR)");
    FUN_140387fa0(param_1,param_1 + 0xc13,L"Rings target resolution");
    FUN_140387fa0(param_1,param_1 + 0xc15,L"Rings target resolution (VR)");
    FUN_140387fa0(param_1,param_1 + 0xc17,L"Sun and bright sources");
    FUN_140387fa0(param_1,param_1 + 0xc19,L"Point sources");
    FUN_140387fa0(param_1,param_1 + 0xc1b,L"Scale");
    FUN_140387fa0(param_1,param_1 + 0xc1d,L"Weight");
    FUN_140387fa0(param_1,param_1 + 0xc1f,L"Points scale");
    FUN_140387fa0(param_1,param_1 + 0xc21,L"Link points scale with window resolution");
    FUN_140387fa0(param_1,param_1 + 0xc23,L"Overbright");
    FUN_140387fa0(param_1,param_1 + 0xc25,L"Stars overbright");
    FUN_140387fa0(param_1,param_1 + 0xc27,L"Desaturate");
    FUN_140387fa0(param_1,param_1 + 0xc29,L"Desaturate dim stars");
    FUN_140387fa0(param_1,param_1 + 0xc2b,L"Flare bright");
    FUN_140387fa0(param_1,param_1 + 0xc2d,L"Flare decay");
    FUN_140387fa0(param_1,param_1 + 0xc2f,L"Star points style");
    FUN_140387fa0(param_1,param_1 + 0xc31,L"Planet points style");
    FUN_140387fa0(param_1,param_1 + 0xc33,L"Points");
    FUN_140387fa0(param_1,param_1 + 0xc35,L"Sprites");
    FUN_140387fa0(param_1,param_1 + 0xc37,L"Motion blur");
    FUN_140387fa0(param_1,param_1 + 0xc39,L"Motion and rotation blur");
    FUN_140387fa0(param_1,param_1 + 0xc3b,L"Real brightness");
    FUN_140387fa0(param_1,param_1 + 0xc3d,L"Real sun brightness");
    FUN_140387fa0(param_1,param_1 + 0xc3f,L"Real planet brightness");
    FUN_140387fa0(param_1,param_1 + 0xc41,L"Self-emission");
    FUN_140387fa0(param_1,param_1 + 0xc43,L"Self-emission brightness");
    FUN_140387fa0(param_1,param_1 + 0xc45,L"Thermal emission shift");
    FUN_140387fa0(param_1,param_1 + 0xc47,L"Tone mapping");
    FUN_140387fa0(param_1,param_1 + 0xc49,L"Brightness");
    FUN_140387fa0(param_1,param_1 + 0xc4b,L"Contrast");
    FUN_140387fa0(param_1,param_1 + 0xc4d,L"Saturation");
    FUN_140387fa0(param_1,param_1 + 0xc4f,L"Color vibrance");
    FUN_140387fa0(param_1,param_1 + 0xc51,L"Gamma");
    FUN_140387fa0(param_1,param_1 + 0xc53,L"Sharpness");
    FUN_140387fa0(param_1,param_1 + 0xc55,L"Illumination saturation");
    FUN_140387fa0(param_1,param_1 + 0xc57,L"Black body colouration");
    FUN_140387fa0(param_1,param_1 + 0xc59,L"Diffraction spikes");
    FUN_140387fa0(param_1,param_1 + 0xc5b,L"Lens flares");
    FUN_140387fa0(param_1,param_1 + 0xc5d,L"Glare");
    FUN_140387fa0(param_1,param_1 + 0xc5f,L"Diff. spikes size");
    FUN_140387fa0(param_1,param_1 + 0xc61,L"Diff. spikes brightness");
    FUN_140387fa0(param_1,param_1 + 0xc63,L"Lens flares brightness");
    FUN_140387fa0(param_1,param_1 + 0xc65,L"Glare brightness");
    FUN_140387fa0(param_1,param_1 + 0xc67,L"Comet brightness");
    FUN_140387fa0(param_1,param_1 + 0xc69,L"Aurora brightness");
    FUN_140387fa0(param_1,param_1 + 0xc6b,L"Aurora quality");
    FUN_140387fa0(param_1,param_1 + 0xc6d,L"Ship engine quality");
    FUN_140387fa0(param_1,param_1 + 0xc6f,L"Black hole quality");
    FUN_140387fa0(param_1,param_1 + 0xc71,L"Warp/reflection quality");
    FUN_140387fa0(param_1,param_1 + 0xc73,L"Black hole update interval");
    FUN_140387fa0(param_1,param_1 + 0xc75,L"Warp & refl. update interval");
    FUN_140387fa0(param_1,param_1 + 0xc77,L"Gravitational lensing precision");
    FUN_140387fa0(param_1,param_1 + 0xc79,L"Skybox/Impostors/FB");
    FUN_140387fa0(param_1,param_1 + 0xc7b,L"Interstellar reddening");
    FUN_140387fa0(param_1,param_1 + 0xc7d,L"Rings resolution");
    FUN_140387fa0(param_1,param_1 + 0xc7f,L"Volumetric objects resolution");
    FUN_140387fa0(param_1,param_1 + 0xc81,L"While moving");
    FUN_140387fa0(param_1,param_1 + 0xc83,L"While stationary");
    FUN_140387fa0(param_1,param_1 + 0xc85,L"Impostors");
    FUN_140387fa0(param_1,param_1 + 0xc87,L"Loading shader");
    FUN_140387fa0(param_1,param_1 + 0xc89,L"Loading texture");
    FUN_140387fa0(param_1,param_1 + 0xc8b,L"Retrieving texture");
    FUN_140387fa0(param_1,param_1 + 0xc8d,L"Updating BBox");
    FUN_140387fa0(param_1,param_1 + 0xc8f,L"Loading mesh");
    FUN_140387fa0(param_1,param_1 + 0xc91,L"Creating texture");
    FUN_140387fa0(param_1,param_1 + 0xc93,L"Creating mesh");
    FUN_140387fa0(param_1,param_1 + 0xc95,L"Loading spacecraft");
    FUN_140387fa0(param_1,param_1 + 0xc97,L"Loading atmosphere");
    FUN_140387fa0(param_1,param_1 + 0xc99,L"Loading galaxy model");
    FUN_140387fa0(param_1,param_1 + 0xc9b,L"Creating galaxy");
    FUN_140387fa0(param_1,param_1 + 0xc9d,L"Creating cluster");
    FUN_140387fa0(param_1,param_1 + 0xc9f,L"Loading nebula model");
    FUN_140387fa0(param_1,param_1 + 0xca1,L"Generating stars");
    FUN_140387fa0(param_1,param_1 + 0xca3,L"Generating galaxies");
    FUN_140387fa0(param_1,param_1 + 0xca5,L"Creating planetary system");
    FUN_140387fa0(param_1,param_1 + 0xca7,L"Searching stars");
    FUN_140387fa0(param_1,param_1 + 0xca9,L"Spacecraft disabled");
    FUN_140387fa0(param_1,param_1 + 0xcab,L"Spacecraft enabled");
    FUN_140387fa0(param_1,param_1 + 0xcad,L"Planets disabled");
    FUN_140387fa0(param_1,param_1 + 0xcaf,L"Planets enabled");
    FUN_140387fa0(param_1,param_1 + 0xcb1,L"Real planets only");
    FUN_140387fa0(param_1,param_1 + 0xcb3,L"Procedural planets only");
    FUN_140387fa0(param_1,param_1 + 0xcb5,L"Real & Procedural planets");
    FUN_140387fa0(param_1,param_1 + 0xcb7,L"Procedural on real stars planets only");
    FUN_140387fa0(param_1,param_1 + 0xcb9,L"Real & Procedural on real stars planets");
    FUN_140387fa0(param_1,param_1 + 0xcbb,L"Procedural & Procedural on real stars planets");
    FUN_140387fa0(param_1,param_1 + 0xcbd,L"All planets");
    FUN_140387fa0(param_1,param_1 + 0xcbf,L"Stars disabled");
    FUN_140387fa0(param_1,param_1 + 0xcc1,L"Stars enabled");
    FUN_140387fa0(param_1,param_1 + 0xcc3,L"Real stars only");
    FUN_140387fa0(param_1,param_1 + 0xcc5,L"Procedural stars only");
    FUN_140387fa0(param_1,param_1 + 0xcc7,L"All stars");
    FUN_140387fa0(param_1,param_1 + 0xcc9,L"Clusters disabled");
    FUN_140387fa0(param_1,param_1 + 0xccb,L"Clusters enabled");
    FUN_140387fa0(param_1,param_1 + 0xccd,L"Real clusters only");
    FUN_140387fa0(param_1,param_1 + 0xccf,L"Procedural clusters only");
    FUN_140387fa0(param_1,param_1 + 0xcd1,L"All clusters");
    FUN_140387fa0(param_1,param_1 + 0xcd3,L"Nebulae disabled");
    FUN_140387fa0(param_1,param_1 + 0xcd5,L"Nebulae enabled");
    FUN_140387fa0(param_1,param_1 + 0xcd7,L"Real nebulae only");
    FUN_140387fa0(param_1,param_1 + 0xcd9,L"Procedural nebulae only");
    FUN_140387fa0(param_1,param_1 + 0xcdb,L"All nebulae");
    FUN_140387fa0(param_1,param_1 + 0xcdd,L"Galaxies disabled");
    FUN_140387fa0(param_1,param_1 + 0xcdf,L"Galaxies enabled");
    FUN_140387fa0(param_1,param_1 + 0xce1,L"Real galaxies only");
    FUN_140387fa0(param_1,param_1 + 0xce3,L"Procedural galaxies only");
    FUN_140387fa0(param_1,param_1 + 0xce5,L"All galaxies");
    FUN_140387fa0(param_1,param_1 + 0xce7,L"Catalog systems only");
    FUN_140387fa0(param_1,param_1 + 0xce9,L"Window mode");
    FUN_140387fa0(param_1,param_1 + 0xceb,L"Fullscreen");
    FUN_140387fa0(param_1,param_1 + 0xced,L"Windowed");
    FUN_140387fa0(param_1,param_1 + 0xcef,L"Custom display resolution");
    FUN_140387fa0(param_1,param_1 + 0xcf1,L"Window size");
    FUN_140387fa0(param_1,param_1 + 0xcf3,L"Vertical synchronization");
    FUN_140387fa0(param_1,param_1 + 0xcf5,L"Vertical sync");
    FUN_140387fa0(param_1,param_1 + 0xcf7,L"Anisotropy level");
    FUN_140387fa0(param_1,param_1 + 0xcf9,L"Perspective");
    FUN_140387fa0(param_1,param_1 + 0xcfb,L"Fish eye");
    FUN_140387fa0(param_1,param_1 + 0xcfd,L"Distort interface");
    FUN_140387fa0(param_1,param_1 + 0xcff,L"High quality interface");
    FUN_140387fa0(param_1,param_1 + 0xd01,L"Interface resolution");
    FUN_140387fa0(param_1,param_1 + 0xd03,L"Rendering resolution");
    FUN_140387fa0(param_1,param_1 + 0xd05,L"Warp & refl. resolution");
    FUN_140387fa0(param_1,param_1 + 0xd07,L"Environment maps resolution");
    FUN_140387fa0(param_1,param_1 + 0xd09,L"Diff. spikes resolution");
    FUN_140387fa0(param_1,param_1 + 0xd0b,L"Configure projection");
    FUN_140387fa0(param_1,param_1 + 0xd0d,L"Configure VR");
    FUN_140387fa0(param_1,param_1 + 0xd0f,L"Show background");
    FUN_140387fa0(param_1,param_1 + 0xd11,L"Identify faces");
    FUN_140387fa0(param_1,param_1 + 0xd13,L"Fit to screen");
    FUN_140387fa0(param_1,param_1 + 0xd15,L"Movement direction");
    FUN_140387fa0(param_1,param_1 + 0xd17,L"By gaze");
    FUN_140387fa0(param_1,param_1 + 0xd19,L"By controller");
    FUN_140387fa0(param_1,param_1 + 0xd1b,L"Discrete view turns");
    FUN_140387fa0(param_1,param_1 + 0xd1d,L"Limit field of view");
    FUN_140387fa0(param_1,param_1 + 0xd1f,L"Swap controllers");
    FUN_140387fa0(param_1,param_1 + 0xd21,L"Lens angle");
    FUN_140387fa0(param_1,param_1 + 0xd23,L"Circle crop");
    FUN_140387fa0(param_1,param_1 + 0xd25,L"X offset");
    FUN_140387fa0(param_1,param_1 + 0xd27,L"Y offset");
    FUN_140387fa0(param_1,param_1 + 0xd29,L"X warp");
    FUN_140387fa0(param_1,param_1 + 0xd2b,L"Y warp");
    FUN_140387fa0(param_1,param_1 + 0xd2d,L"Z warp");
    FUN_140387fa0(param_1,param_1 + 0xd2f,L"Flip horizontally");
    FUN_140387fa0(param_1,param_1 + 0xd31,L"Flip vertically");
    FUN_140387fa0(param_1,param_1 + 0xd33,L"Reset to default");
    FUN_140387fa0(param_1,param_1 + 0xd35,L"Interface");
    FUN_140387fa0(param_1,param_1 + 0xd37,L"Interface: brief");
    FUN_140387fa0(param_1,param_1 + 0xd39,L"Interface: full");
    FUN_140387fa0(param_1,param_1 + 0xd3b,L"Real sizes");
    FUN_140387fa0(param_1,param_1 + 0xd3d,L"View angle");
    FUN_140387fa0(param_1,param_1 + 0xd3f,L"Planets magnitude limit");
    FUN_140387fa0(param_1,param_1 + 0xd41,L"Stars magnitude limit");
    FUN_140387fa0(param_1,param_1 + 0xd43,L"Galaxies magnitude limit");
    FUN_140387fa0(param_1,param_1 + 0xd45,L"DSO magnitude limit");
    FUN_140387fa0(param_1,param_1 + 0xd47,L"Magnitude limit");
    FUN_140387fa0(param_1,param_1 + 0xd49,L"Max magnitude limit");
    FUN_140387fa0(param_1,param_1 + 0xd4b,L"Mag limit");
    FUN_140387fa0(param_1,param_1 + 0xd4d,L"Increase landscape LOD");
    FUN_140387fa0(param_1,param_1 + 0xd4f,L"Decrease landscape LOD");
    FUN_140387fa0(param_1,param_1 + 0xd51,L"Increase magnitude limit");
    FUN_140387fa0(param_1,param_1 + 0xd53,L"Decrease magnitude limit");
    FUN_140387fa0(param_1,param_1 + 0xd55,L"Reset magnitude limit");
    FUN_140387fa0(param_1,param_1 + 0xd57,L"Increase galaxies mag limit");
    FUN_140387fa0(param_1,param_1 + 0xd59,L"Decrease galaxies mag limit");
    FUN_140387fa0(param_1,param_1 + 0xd5b,L"Increase stars mag limit");
    FUN_140387fa0(param_1,param_1 + 0xd5d,L"Decrease stars mag limit");
    FUN_140387fa0(param_1,param_1 + 0xd5f,L"Increase planets mag limit");
    FUN_140387fa0(param_1,param_1 + 0xd61,L"Decrease planets mag limit");
    FUN_140387fa0(param_1,param_1 + 0xd63,L"Increase ambient light");
    FUN_140387fa0(param_1,param_1 + 0xd65,L"Decrease ambient light");
    FUN_140387fa0(param_1,param_1 + 0xd67,L"Increase galaxies brightness");
    FUN_140387fa0(param_1,param_1 + 0xd69,L"Decrease galaxies brightness");
    FUN_140387fa0(param_1,param_1 + 0xd6b,L"Increase stars overbright");
    FUN_140387fa0(param_1,param_1 + 0xd6d,L"Decrease stars overbright");
    FUN_140387fa0(param_1,param_1 + 0xd6f,L"Wiki");
    FUN_140387fa0(param_1,param_1 + 0xd71,L"Pioneer name");
    FUN_140387fa0(param_1,param_1 + 0xd73,L"Discovery date");
    FUN_140387fa0(param_1,param_1 + 0xd75,L"Discovery method");
    FUN_140387fa0(param_1,param_1 + 0xd77,L"Status");
    FUN_140387fa0(param_1,param_1 + 0xd79,L"Real object");
    FUN_140387fa0(param_1,param_1 + 0xd7b,L"Real objects");
    FUN_140387fa0(param_1,param_1 + 0xd7d,L"Procedural object");
    FUN_140387fa0(param_1,param_1 + 0xd7f,L"Procedural objects");
    FUN_140387fa0(param_1,param_1 + 0xd81,L"Procedural (generated) object");
    FUN_140387fa0(param_1,param_1 + 0xd83,L"Procedural (generated) objects");
    FUN_140387fa0(param_1,param_1 + 0xd85,L"Object from franchise");
    FUN_140387fa0(param_1,param_1 + 0xd87,L"General");
    FUN_140387fa0(param_1,param_1 + 0xd89,L"Physical");
    FUN_140387fa0(param_1,param_1 + 0xd8b,L"Orbital");
    FUN_140387fa0(param_1,param_1 + 0xd8d,L"Orbit");
    FUN_140387fa0(param_1,param_1 + 0xd8f,L"Atmospheric");
    FUN_140387fa0(param_1,param_1 + 0xd91,L"Enter description here");
    FUN_140387fa0(param_1,param_1 + 0xd93,L"Only this object");
    FUN_140387fa0(param_1,param_1 + 0xd95,L"Only my discoveries");
    FUN_140387fa0(param_1,param_1 + 0xd97,L"All real objects");
    FUN_140387fa0(param_1,param_1 + 0xd99,L"All procedural objects");
    FUN_140387fa0(param_1,param_1 + 0xd9b,L"Overwrite duplicates");
    FUN_140387fa0(param_1,param_1 + 0xd9d,L"Radial velocity");
    FUN_140387fa0(param_1,param_1 + 0xd9f,L"Transit");
    FUN_140387fa0(param_1,param_1 + 0xda1,L"Astrometry");
    FUN_140387fa0(param_1,param_1 + 0xda3,L"Microlensing");
    FUN_140387fa0(param_1,param_1 + 0xda5,L"Direct imaging");
    FUN_140387fa0(param_1,param_1 + 0xda7,L"Transit timing variations");
    FUN_140387fa0(param_1,param_1 + 0xda9,L"Transit duration variations");
    FUN_140387fa0(param_1,param_1 + 0xdab,L"Orbital light variations");
    FUN_140387fa0(param_1,param_1 + 0xdad,L"Eclipsing binary timing");
    FUN_140387fa0(param_1,param_1 + 0xdaf,L"Variable star timing");
    FUN_140387fa0(param_1,param_1 + 0xdb1,L"Pulsar timing");
    FUN_140387fa0(param_1,param_1 + 0xdb3,L"Polarimetry");
    FUN_140387fa0(param_1,param_1 + 0xdb5,L"Auroral radio emission");
    FUN_140387fa0(param_1,param_1 + 0xdb7,L"Interferometry");
    FUN_140387fa0(param_1,param_1 + 0xdb9,L"Take control");
    FUN_140387fa0(param_1,param_1 + 0xdbb,L"Take control of spacecraft");
    FUN_140387fa0(param_1,param_1 + 0xdbd,L"Control remotely");
    FUN_140387fa0(param_1,param_1 + 0xdbf,L"Teleport here");
    FUN_140387fa0(param_1,param_1 + 0xdc1,L"My ships");
    FUN_140387fa0(param_1,param_1 + 0xdc3,L"Other ships");
    FUN_140387fa0(param_1,param_1 + 0xdc5,L"To pilot ships, switch to the simulator mode");
    FUN_140387fa0(param_1,param_1 + 0xdc7,L"Switch to simulator");
    FUN_140387fa0(param_1,param_1 + 0xdc9,L"Velocity");
    FUN_140387fa0(param_1,param_1 + 0xdcb,L"Acceleration");
    FUN_140387fa0(param_1,param_1 + 0xdcd,L"Frame timing mode");
    FUN_140387fa0(param_1,param_1 + 0xdcf,L"Real time mode");
    FUN_140387fa0(param_1,param_1 + 0xdd1,L"Frame time mode");
    FUN_140387fa0(param_1,param_1 + 0xdd3,L"Loader mode");
    FUN_140387fa0(param_1,param_1 + 0xdd5,L"Interleaved loading mode");
    FUN_140387fa0(param_1,param_1 + 0xdd7,L"Asynchronous loading mode");
    FUN_140387fa0(param_1,param_1 + 0xdd9,L"Immediate loading mode");
    FUN_140387fa0(param_1,param_1 + 0xddb,L"Free mode");
    FUN_140387fa0(param_1,param_1 + 0xddd,L"Spacecraft mode");
    FUN_140387fa0(param_1,param_1 + 0xddf,L"Aircraft mode");
    FUN_140387fa0(param_1,param_1 + 0xde1,L"Time scale");
    FUN_140387fa0(param_1,param_1 + 0xde3,L"Time reset");
    FUN_140387fa0(param_1,param_1 + 0xde5,L"Time paused");
    FUN_140387fa0(param_1,param_1 + 0xde7,L"Time resumed");
    FUN_140387fa0(param_1,param_1 + 0xde9,L"Debug mode");
    FUN_140387fa0(param_1,param_1 + 0xdeb,L"Edit mode");
    FUN_140387fa0(param_1,param_1 + 0xded,L"Debug screen mode");
    FUN_140387fa0(param_1,param_1 + 0xdef,L"Cullface");
    FUN_140387fa0(param_1,param_1 + 0xdf1,L"Wireframe");
    FUN_140387fa0(param_1,param_1 + 0xdf3,L"Freeze camera");
    FUN_140387fa0(param_1,param_1 + 0xdf5,L"Camera frozen");
    FUN_140387fa0(param_1,param_1 + 0xdf7,L"Camera released");
    FUN_140387fa0(param_1,param_1 + 0xdf9,L"Terrain max level");
    FUN_140387fa0(param_1,param_1 + 0xdfb,L"Galaxies max level");
    FUN_140387fa0(param_1,param_1 + 0xdfd,L"Stars max level");
    FUN_140387fa0(param_1,param_1 + 0xdff,L"Stars color saturation");
    FUN_140387fa0(param_1,param_1 + 0xe01,L"Stars color shift");
    FUN_140387fa0(param_1,param_1 + 0xe03,L"Writing");
    FUN_140387fa0(param_1,param_1 + 0xe05,L"Version");
    FUN_140387fa0(param_1,param_1 + 0xe07,L"(C) Cosmographic Software LLC. All rights reserved.");
    FUN_140387fa0(param_1,param_1 + 0xe09,L"Astronaut");
    FUN_140387fa0(param_1,param_1 + 0xe0b,L"Probe");
    FUN_140387fa0(param_1,param_1 + 0xe0d,L"Shuttle");
    FUN_140387fa0(param_1,param_1 + 0xe0f,L"Starship");
    FUN_140387fa0(param_1,param_1 + 0xe11,L"Planetship");
    FUN_140387fa0(param_1,param_1 + 0xe13,L"Space station");
    FUN_140387fa0(param_1,param_1 + 0xe15,L"Building");
    FUN_140387fa0(param_1,param_1 + 0xe17,L"Planetary base");
    FUN_140387fa0(param_1,param_1 + 0xe19,L"City");
    FUN_140387fa0(param_1,param_1 + 0xe1b,L"Build menu");
    FUN_140387fa0(param_1,param_1 + 0xe1d,L"Build fleet");
    FUN_140387fa0(param_1,param_1 + 0xe1f,L"Build");
    FUN_140387fa0(param_1,param_1 + 0xe21,L"Destroy");
    FUN_140387fa0(param_1,param_1 + 0xe23,L"Destroy all");
    FUN_140387fa0(param_1,param_1 + 0xe25,L"constructed");
    FUN_140387fa0(param_1,param_1 + 0xe27,L"destroyed");
    FUN_140387fa0(param_1,param_1 + 0xe29,L"Player");
    FUN_140387fa0(param_1,param_1 + 0xe2b,L"Nickname");
    FUN_140387fa0(param_1,param_1 + 0xe2d,L"Interface language");
    FUN_140387fa0(param_1,param_1 + 0xe2f,L"Interface skin");
    FUN_140387fa0(param_1,param_1 + 0xe31,L"Interface scaling");
    FUN_140387fa0(param_1,param_1 + 0xe33,L"Interface scaling (VR)");
    FUN_140387fa0(param_1,param_1 + 0xe35,L"Use system DPI");
    FUN_140387fa0(param_1,param_1 + 0xe37,L"Sound");
    FUN_140387fa0(param_1,param_1 + 0xe39,L"Sound effects");
    FUN_140387fa0(param_1,param_1 + 0xe3b,L"Music");
    FUN_140387fa0(param_1,param_1 + 0xe3d,L"Music player");
    FUN_140387fa0(param_1,param_1 + 0xe3f,L"Play track");
    FUN_140387fa0(param_1,param_1 + 0xe41,L"Pause playback");
    FUN_140387fa0(param_1,param_1 + 0xe43,L"Stop playback");
    FUN_140387fa0(param_1,param_1 + 0xe45,L"Previous track");
    FUN_140387fa0(param_1,param_1 + 0xe47,L"Next track");
    FUN_140387fa0(param_1,param_1 + 0xe49,L"Playlist");
    FUN_140387fa0(param_1,param_1 + 0xe4b,L"No repeat");
    FUN_140387fa0(param_1,param_1 + 0xe4d,L"Repeat track");
    FUN_140387fa0(param_1,param_1 + 0xe4f,L"Repeat playlist");
    FUN_140387fa0(param_1,param_1 + 0xe51,L"Play in order");
    FUN_140387fa0(param_1,param_1 + 0xe53,L"Play random");
    FUN_140387fa0(param_1,param_1 + 0xe55,L"Context playing");
    FUN_140387fa0(param_1,param_1 + 0xe57,L"Volume");
    FUN_140387fa0(param_1,param_1 + 0xe59,L"Sound is muted");
    FUN_140387fa0(param_1,param_1 + 0xe5b,L"[Playing] - ");
    FUN_140387fa0(param_1,param_1 + 0xe5d,L"[Paused] - ");
    FUN_140387fa0(param_1,param_1 + 0xe5f,L"[No files]");
    FUN_140387fa0(param_1,param_1 + 0xe61,L"Reset settings");
    FUN_140387fa0(param_1,param_1 + 0xe63,L"Really reset settings");
    FUN_140387fa0(param_1,param_1 + 0xe65,
                  L"This will reset all settings except controls and restart SpaceEngine. If you sure, press the button below."
                 );
    FUN_140387fa0(param_1,param_1 + 0xe67,L"Game mode");
    FUN_140387fa0(param_1,param_1 + 0xe69,L"View ship trajectory");
    FUN_140387fa0(param_1,param_1 + 0xe6b,L"Switch view");
    FUN_140387fa0(param_1,param_1 + 0xe6d,L"Can\'t move camera in cockpit view");
    FUN_140387fa0(param_1,param_1 + 0xe6f,L"Auto view");
    FUN_140387fa0(param_1,param_1 + 0xe71,L"Cockpit view");
    FUN_140387fa0(param_1,param_1 + 0xe73,L"Behind view");
    FUN_140387fa0(param_1,param_1 + 0xe75,L"Select reference body");
    FUN_140387fa0(param_1,param_1 + 0xe77,L"Select target");
    FUN_140387fa0(param_1,param_1 + 0xe79,L"Nearest body");
    FUN_140387fa0(param_1,param_1 + 0xe7b,L"Influence body");
    FUN_140387fa0(param_1,param_1 + 0xe7d,L"Reference body");
    FUN_140387fa0(param_1,param_1 + 0xe7f,L"Ref body");
    FUN_140387fa0(param_1,param_1 + 0xe81,L"Target");
    FUN_140387fa0(param_1,param_1 + 0xe8b,L"Hyperdrive");
    FUN_140387fa0(param_1,param_1 + 0xe8d,L"Warp drive");
    FUN_140387fa0(param_1,param_1 + 0xe89,L"Hyperjump");
    FUN_140387fa0(param_1,param_1 + 0xe83,L"Normal space");
    FUN_140387fa0(param_1,param_1 + 0xe85,L"In warp");
    FUN_140387fa0(param_1,param_1 + 0xe87,L"Hyperspace");
    FUN_140387fa0(param_1,param_1 + 0xe8f,L"Flight mode");
    FUN_140387fa0(param_1,param_1 + 0xe91,L"Aviation");
    FUN_140387fa0(param_1,param_1 + 0xe93,L"Interplanetary");
    FUN_140387fa0(param_1,param_1 + 0xe95,L"Interstellar");
    FUN_140387fa0(param_1,param_1 + 0xe97,L"Intergalactic");
    FUN_140387fa0(param_1,param_1 + 0xe99,L"1st cosmic vel");
    FUN_140387fa0(param_1,param_1 + 0xe9b,L"2nd cosmic vel");
    FUN_140387fa0(param_1,param_1 + 0xe9d,L"Circular / escape velocity");
    FUN_140387fa0(param_1,param_1 + 0xe9f,L"Body velocity");
    FUN_140387fa0(param_1,param_1 + 0xea5,L"Ship velocity");
    FUN_140387fa0(param_1,param_1 + 0xea1,L"Rel velocity");
    FUN_140387fa0(param_1,param_1 + 0xea3,L"Relative velocity");
    FUN_140387fa0(param_1,param_1 + 0xea7,L"Mode");
    FUN_140387fa0(param_1,param_1 + 0xea9,L"Show");
    FUN_140387fa0(param_1,param_1 + 0xeab,&DAT_140684860);
    FUN_140387fa0(param_1,param_1 + 0xead,&DAT_1406b4290);
    FUN_140387fa0(param_1,param_1 + 0xeaf,L"Warp");
    FUN_140387fa0(param_1,param_1 + 0xeb1,L"Dock");
    FUN_140387fa0(param_1,param_1 + 0xeb3,L"Off HUD");
    FUN_140387fa0(param_1,param_1 + 0xeb5,L"Horizontal HUD");
    FUN_140387fa0(param_1,param_1 + 0xeb7,L"Orbital HUD");
    FUN_140387fa0(param_1,param_1 + 0xeb9,L"Warp HUD");
    FUN_140387fa0(param_1,param_1 + 0xebb,L"Docking HUD");
    FUN_140387fa0(param_1,param_1 + 0xebd,L"Prograde");
    FUN_140387fa0(param_1,param_1 + 0xebf,L"Retrograde");
    FUN_140387fa0(param_1,param_1 + 0xec1,L"Radial");
    FUN_140387fa0(param_1,param_1 + 0xec3,L"Antiradial");
    FUN_140387fa0(param_1,param_1 + 0xec5,L"Normal Up");
    FUN_140387fa0(param_1,param_1 + 0xec7,L"Normal Down");
    FUN_140387fa0(param_1,param_1 + 0xec9,L"Horizon");
    FUN_140387fa0(param_1,param_1 + 0xecb,L"Rotate to target");
    FUN_140387fa0(param_1,param_1 + 0xecd,L"Center on ship");
    FUN_140387fa0(param_1,param_1 + 0xecf,L"Kill rotation");
    FUN_140387fa0(param_1,param_1 + 0xed1,L"Stop engines");
    FUN_140387fa0(param_1,param_1 + 0xed3,L"Stop hyperdrive");
    FUN_140387fa0(param_1,param_1 + 0xed5,L"Stop warp drive");
    FUN_140387fa0(param_1,param_1 + 0xed7,L"Sync velocity");
    FUN_140387fa0(param_1,param_1 + 0xed9,L"Sync rotation");
    FUN_140387fa0(param_1,param_1 + 0xedb,L"Flight assist");
    FUN_140387fa0(param_1,param_1 + 0xedd,L"Hold altitude");
    FUN_140387fa0(param_1,param_1 + 0xedf,L"Takeoff");
    FUN_140387fa0(param_1,param_1 + 0xee1,L"Landing");
    FUN_140387fa0(param_1,param_1 + 0xee3,L"Elevation");
    FUN_140387fa0(param_1,param_1 + 0xee5,L"Altitude");
    FUN_140387fa0(param_1,param_1 + 0xee7,L"Speed of sound");
    FUN_140387fa0(param_1,param_1 + 0xee9,L"Mach");
    FUN_140387fa0(param_1,param_1 + 0xeeb,L"Dynamic pressure");
    FUN_140387fa0(param_1,param_1 + 0xeed,L"Arrival after");
    FUN_140387fa0(param_1,param_1 + 0xef1,L"Efficiency");
    FUN_140387fa0(param_1,param_1 + 0xefb,L"Field is unstable, turn to the target!");
    FUN_140387fa0(param_1,param_1 + 0xef3,L"Max boost factor");
    FUN_140387fa0(param_1,param_1 + 0xef5,L"Boost factor");
    FUN_140387fa0(param_1,param_1 + 0xef7,L"Boost exponent");
    FUN_140387fa0(param_1,param_1 + 0xef9,L"Physical velocity");
    FUN_140387fa0(param_1,param_1 + 0xeef,L"Effective velocity");
    FUN_140387fa0(param_1,param_1 + 0xefd,L"Air velocity");
    FUN_140387fa0(param_1,param_1 + 0xeff,L"Surf velocity");
    FUN_140387fa0(param_1,param_1 + 0xf01,L"Grav accel");
    FUN_140387fa0(param_1,param_1 + 0xf03,L"Aero accel");
    FUN_140387fa0(param_1,param_1 + 0xf05,L"Thrust");
    FUN_140387fa0(param_1,param_1 + 0xf07,L"Max acceleration");
    FUN_140387fa0(param_1,param_1 + 0xf09,L"Total accel");
    FUN_140387fa0(param_1,param_1 + 0xf0b,L"g Force");
    FUN_140387fa0(param_1,param_1 + 0xf0d,L"Tidal force");
    FUN_140387fa0(param_1,param_1 + 0xf0f,L"Angular velocity");
    FUN_140387fa0(param_1,param_1 + 0xf11,L"Angular accel");
    FUN_140387fa0(param_1,param_1 + 0xf13,L"Attack angle");
    FUN_140387fa0(param_1,param_1 + 0xf15,L"Sideslip angle");
    FUN_140387fa0(param_1,param_1 + 0xf17,L"Elevator");
    FUN_140387fa0(param_1,param_1 + 0xf19,L"Elevator +");
    FUN_140387fa0(param_1,param_1 + 0xf1b,L"Elevator -");
    FUN_140387fa0(param_1,param_1 + 0xf1d,L"Rudder");
    FUN_140387fa0(param_1,param_1 + 0xf1f,L"Rudder +");
    FUN_140387fa0(param_1,param_1 + 0xf21,L"Rudder -");
    FUN_140387fa0(param_1,param_1 + 0xf23,L"Ailerons");
    FUN_140387fa0(param_1,param_1 + 0xf25,L"Ailerons +");
    FUN_140387fa0(param_1,param_1 + 0xf27,L"Ailerons -");
    FUN_140387fa0(param_1,param_1 + 0xf29,L"Flaps");
    FUN_140387fa0(param_1,param_1 + 0xf2b,L"Flaps +");
    FUN_140387fa0(param_1,param_1 + 0xf2d,L"Flaps -");
    FUN_140387fa0(param_1,param_1 + 0xf2f,L"Main engines");
    FUN_140387fa0(param_1,param_1 + 0xf31,L"Main engines +");
    FUN_140387fa0(param_1,param_1 + 0xf33,L"Main engines -");
    FUN_140387fa0(param_1,param_1 + 0xf35,L"Retro engines");
    FUN_140387fa0(param_1,param_1 + 0xf37,L"Retro engines +");
    FUN_140387fa0(param_1,param_1 + 0xf39,L"Retro engines -");
    FUN_140387fa0(param_1,param_1 + 0xf3b,L"Hover engines");
    FUN_140387fa0(param_1,param_1 + 0xf3d,L"Hover engines +");
    FUN_140387fa0(param_1,param_1 + 0xf3f,L"Hover engines -");
    FUN_140387fa0(param_1,param_1 + 0xf41,L"Warp drive +");
    FUN_140387fa0(param_1,param_1 + 0xf43,L"Warp drive -");
    FUN_140387fa0(param_1,param_1 + 0xf45,L"Thrusters");
    FUN_140387fa0(param_1,param_1 + 0xf47,L"Orbital parameters");
    FUN_140387fa0(param_1,param_1 + 0xf49,L"Stable orbit");
    FUN_140387fa0(param_1,param_1 + 0xf4b,L"Unstable orbit");
    FUN_140387fa0(param_1,param_1 + 0xf4d,L"Planet radius");
    FUN_140387fa0(param_1,param_1 + 0xf4f,L"Atmo height");
    FUN_140387fa0(param_1,param_1 + 0xf51,L"Cheater!");
    FUN_140387fa0(param_1,param_1 + 0xf53,L"Cheats");
    FUN_140387fa0(param_1,param_1 + 0xf55,L"Unlimited thruster acceleration");
    FUN_140387fa0(param_1,param_1 + 0xf57,L"Unlimited velocity");
    FUN_140387fa0(param_1,param_1 + 0xf59,L"Time travel");
    FUN_140387fa0(param_1,param_1 + 0xf5b,L"Invulnerability");
    FUN_140387fa0(param_1,param_1 + 0xf5d,L"Disable aerodynamics");
    FUN_140387fa0(param_1,param_1 + 0xf5f,L"Disable gravity");
    FUN_140387fa0(param_1,param_1 + 0xf61,L"Disable collision detection");
    FUN_140387fa0(param_1,param_1 + 0xf63,L"Pack");
    FUN_140387fa0(param_1,param_1 + 0xf65,L"Faction");
    FUN_140387fa0(param_1,param_1 + 0xf67,L"Docking ports");
    FUN_140387fa0(param_1,param_1 + 0xf69,L"No docking ports available");
    FUN_140387fa0(param_1,param_1 + 0xf6b,L"Docked ships");
    FUN_140387fa0(param_1,param_1 + 0xf6d,L"Free docks");
    FUN_140387fa0(param_1,param_1 + 0xf6f,L"Distance to target");
    FUN_140387fa0(param_1,param_1 + 0xf71,L"Distance to ship");
    FUN_140387fa0(param_1,param_1 + 0xf73,L"Distance to dock");
    FUN_140387fa0(param_1,param_1 + 0xf75,L"Angle with dock");
    FUN_140387fa0(param_1,param_1 + 0xf77,L"Docked with");
    FUN_140387fa0(param_1,param_1 + 0xf79,L"Docking");
    FUN_140387fa0(param_1,param_1 + 0xf7b,L"Undocking");
    FUN_140387fa0(param_1,param_1 + 0xf7d,L"On surface of");
    FUN_140387fa0(param_1,param_1 + 0xf7f,L"Free");
    FUN_140387fa0(param_1,param_1 + 0xf81,L"Autopilot");
    FUN_140387fa0(param_1,param_1 + 0xf83,L"Program");
    FUN_140387fa0(param_1,param_1 + 0xf85,L"Stage");
    FUN_140387fa0(param_1,param_1 + 0xf87,L"Warp to target");
    FUN_140387fa0(param_1,param_1 + 0xf89,L"Fly to target");
    FUN_140387fa0(param_1,param_1 + 0xf8b,L"Fly or warp to target");
    FUN_140387fa0(param_1,param_1 + 0xf8d,L"Hyperjump here");
    FUN_140387fa0(param_1,param_1 + 0xf8f,L"Warp here");
    FUN_140387fa0(param_1,param_1 + 0xf91,L"Fly here");
    FUN_140387fa0(param_1,param_1 + 0xf93,L"Preparing jump vector");
    FUN_140387fa0(param_1,param_1 + 0xf95,L"Correcting jump vector");
    FUN_140387fa0(param_1,param_1 + 0xf97,L"Preparing fly vector");
    FUN_140387fa0(param_1,param_1 + 0xf99,L"Correcting fly vector");
    FUN_140387fa0(param_1,param_1 + 0xf9b,L"Accelerating");
    FUN_140387fa0(param_1,param_1 + 0xf9d,L"Braking");
    FUN_140387fa0(param_1,param_1 + 3999,L"Turning for braking");
    FUN_140387fa0(param_1,param_1 + 0xfa1,L"Orientation");
    FUN_140387fa0(param_1,param_1 + 0xfa3,L"To target");
    FUN_140387fa0(param_1,param_1 + 0xfa5,L"Selected coordinates");
    FUN_140387fa0(param_1,param_1 + 0xfa7,L"High resolution screenshot");
    FUN_140387fa0(param_1,param_1 + 0xfa9,
                  L"This tool can only be used in 2D mode with perspective projection. Do you want to switch to that mode and open the tool?"
                 );
    FUN_140387fa0(param_1,param_1 + 0xfab,L"Target resolution");
    FUN_140387fa0(param_1,param_1 + 0xfad,L"Scale stars");
    FUN_140387fa0(param_1,param_1 + 0xfaf,L"Open folder");
    FUN_140387fa0(param_1,param_1 + 0xfb1,L"Too big resolution!");
    FUN_140387fa0(param_1,param_1 + 0xfb3,
                  L"Cannot finish loading current tile; reduce tile resolution and/or landscape LOD and try again."
                 );
    FUN_140387fa0(param_1,param_1 + 0xfb5,L"Max dimensions");
    FUN_140387fa0(param_1,param_1 + 0xfb7,L"Max size in memory");
    FUN_140387fa0(param_1,param_1 + 0xfb9,L"Tile resolution");
    FUN_140387fa0(param_1,param_1 + 0xfbb,L"Tile count");
    FUN_140387fa0(param_1,param_1 + 0xfbd,L"Rendering tile");
    FUN_140387fa0(param_1,param_1 + 0xfbf,L"Stereoscopic 3D");
    FUN_140387fa0(param_1,param_1 + 0xfc1,L"Virtual reality headset");
    FUN_140387fa0(param_1,param_1 + 0xfc3,L"Cross eye");
    FUN_140387fa0(param_1,param_1 + 0xfc5,L"Horizontal stereopair");
    FUN_140387fa0(param_1,param_1 + 0xfc7,L"Vertical stereopair");
    FUN_140387fa0(param_1,param_1 + 0xfc9,L"Anaglyph");
    FUN_140387fa0(param_1,param_1 + 0xfcb,L"Active (shutter)");
    FUN_140387fa0(param_1,param_1 + 0xfcd,
                  L"Restart SpaceEngine and go to fullscreen to enable or disable hardware shutter 3D"
                 );
    FUN_140387fa0(param_1,param_1 + 0xfcf,L"Go to fullscreen to enable hardware shutter 3D!");
    FUN_140387fa0(param_1,param_1 + 0xfd1,
                  L"Shutter 3D is not supported by your hardware, imitation is used");
    FUN_140387fa0(param_1,param_1 + 0xfd3,L"Virtual reality headset not detected");
    FUN_140387fa0(param_1,param_1 + 0xfd5,
                  L"VR controllers can be configured in the SteamVR home app. Press SteamVR home button, then go to Settings -> Configure controller."
                 );
    FUN_140387fa0(param_1,param_1 + 0xfd7,L"Distortion");
    FUN_140387fa0(param_1,param_1 + 0xfd9,L"Interlaced");
    FUN_140387fa0(param_1,param_1 + 0xfdb,L"Swap left/right");
    FUN_140387fa0(param_1,param_1 + 0xfdd,L"Lock interface");
    FUN_140387fa0(param_1,param_1 + 0xfdf,L"Mirror to window");
    FUN_140387fa0(param_1,param_1 + 0xfe1,L"Interpup. distance");
    FUN_140387fa0(param_1,param_1 + 0xfe3,L"Stereobase");
    FUN_140387fa0(param_1,param_1 + 0xfe5,L"Increase stereobase");
    FUN_140387fa0(param_1,param_1 + 0xfe7,L"Decrease stereobase");
    FUN_140387fa0(param_1,param_1 + 0xfe9,L"Next stereobase");
    FUN_140387fa0(param_1,param_1 + 0xfeb,L"Previous stereobase");
    FUN_140387fa0(param_1,param_1 + 0xfed,L"Reset stereobase");
    FUN_140387fa0(param_1,param_1 + 0xfef,L"Convergence");
    FUN_140387fa0(param_1,param_1 + 0xff3,L"Tracking lost");
    FUN_140387fa0(param_1,param_1 + 0xff1,L"Tracking acquired");
    FUN_140387fa0(param_1,param_1 + 0xff5,L"Center location");
    FUN_140387fa0(param_1,param_1 + 0xff7,L"Dome tilt");
    FUN_140387fa0(param_1,param_1 + 0xff9,L"Frame format");
    FUN_140387fa0(param_1,param_1 + 0xffb,L"Reset pose in VR");
    FUN_140387fa0(param_1,param_1 + 0xffd,L"Exit VR");
    FUN_140387fa0(param_1,param_1 + 0xfff,L"Interface depth");
    FUN_140387fa0(param_1,param_1 + 0x1001,L"Interface size");
    FUN_140387fa0(param_1,param_1 + 0x1003,L"Left lens color");
    FUN_140387fa0(param_1,param_1 + 0x1005,L"Right lens color");
    FUN_140387fa0(param_1,param_1 + 0x1007,L"Left eye");
    FUN_140387fa0(param_1,param_1 + 0x1009,L"Right eye");
    FUN_140387fa0(param_1,param_1 + 0x100b,L"Both eyes");
    FUN_140387fa0(param_1,param_1 + 0x100d,L"HMD display");
    FUN_140387fa0(param_1,param_1 + 0x100f,
                  L"Look deep into nature, and then you will understand everything better._- Albert Einstein"
                 );
    FUN_140387fa0(param_1,param_1 + 0x1011,
                  L"The true sign of intelligence is not knowledge but imagination._- Albert Einstein"
                 );
    FUN_140387fa0(param_1,param_1 + 0x1013,
                  L"The world stands before us as a great, eternal riddle._- Albert Einstein");
    FUN_140387fa0(param_1,param_1 + 0x1015,
                  L"We still do not know one thousandth of one percent of what nature has revealed to us._- Albert Einstein"
                 );
    FUN_140387fa0(param_1,param_1 + 0x1017,
                  L"Science is a way of thinking much more than it is a body of knowledge._- Carl Sagan"
                 );
    FUN_140387fa0(param_1,param_1 + 0x1019,
                  L"Imagination will often carry us to worlds that never were. But without it we go nowhere._- Carl Sagan"
                 );
    FUN_140387fa0(param_1,param_1 + 0x101b,
                  L"The total number of stars in the Universe is larger than all the grains of sand on all the beaches of the planet Earth._- Carl Sagan"
                 );
    FUN_140387fa0(param_1,param_1 + 0x101d,
                  L"The most amazing discoveries will be the ones we are not today wise enough to foresee._- Carl Sagan"
                 );
    FUN_140387fa0(param_1,param_1 + 0x101f,
                  L"Astronomy compels the soul to look upward, and leads us from this world to another._- Plato"
                 );
    FUN_140387fa0(param_1,param_1 + 0x1021,
                  L"The purpose of life is the investigation of the Sun, the Moon, and the heavens._- Anaxagoras"
                 );
    FUN_140387fa0(param_1,param_1 + 0x1023,
                  L"Two possibilities exist: either we are alone in the Universe or we are not. Both are equally terrifying._- Arthur C. Clarke"
                 );
    FUN_140387fa0(param_1,param_1 + 0x1025,
                  L"The only way of discovering the limits of the possible is to venture a little way past them into the impossible._- Arthur C. Clarke"
                 );
    FUN_140387fa0(param_1,param_1 + 0x1027,
                  L"The history of astronomy is a history of receding horizons._- Edwin P. Hubble");
    FUN_140387fa0(param_1,param_1 + 0x1029,
                  L"Given ships or sails adapted to the breezes of heaven, there will be those who will not shrink from even that vast expanse._- Johannes Kepler"
                 );
    FUN_140387fa0(param_1,param_1 + 0x102b,
                  L"What is wanted is not the will to believe, but the will to find out, which is the exact opposite._- Bertrand Russell"
                 );
    FUN_140387fa0(param_1,param_1 + 0x102d,
                  L"The world is full of magical things patiently waiting for our wits to grow sharper._- Bertrand Russell"
                 );
    FUN_140387fa0(param_1,param_1 + 0x102f,
                  L"It is not what the man of science believes that distinguishes him, but how and why he believes it._- Bertrand Russell"
                 );
    FUN_140387fa0(param_1,param_1 + 0x1031,
                  L"Science may set limits to knowledge, but should not set limits to imagination._- Bertrand Russell"
                 );
    FUN_140387fa0(param_1,param_1 + 0x1033,
                  L"When you are studying any matter, ask yourself only \'what are the facts and what is the truth that the facts bear out\'._- Bertrand Russell"
                 );
    FUN_140387fa0(param_1,param_1 + 0x1035,
                  L"Science and everyday life cannot and should not be separated._- Rosalind Franklin"
                 );
    FUN_140387fa0(param_1,param_1 + 0x1037,
                  L"Science progresses best when observations force us to alter our preconceptions._- Vera Rubin"
                 );
    FUN_140387fa0(param_1,param_1 + 0x1039,
                  L"All my life through, the new sights of Nature made me rejoice like a child._- Marie Curie"
                 );
    FUN_140387fa0(param_1,param_1 + 0x103b,
                  L"Scientists in their laboratories are not mere technicians: they are also children confronting natural phenomena that impress them as though they were fairy tales._- Marie Curie"
                 );
    FUN_140387fa0(param_1,param_1 + 0x103d,
                  L"Scientific work must not be considered from the point of view of the direct usefulness of it. It must be done for itself, for the beauty of science._- Marie Curie"
                 );
    FUN_140387fa0(param_1,param_1 + 0x103f,
                  L"I suspect that the Universe is not only stranger than we imagine, but stranger than we can imagine._- J.B.S. Haldane"
                 );
    if (((char)param_1[0x13c] != '\0') && (cVar6 = FUN_14001b000(piVar15), cVar6 == '\0')) {
      uVar10 = FUN_1402555c0(local_4c8,piVar15);
      uVar10 = FUN_14001b2b0(uVar10);
      FUN_14029dac0(&DAT_14069309c,uVar10);
      thunk_FUN_14001b7b0(local_4c8);
      pcVar16 = "-----------(truncated)-----------\n";
      if (param_1[0x13b] < 100) {
        pcVar16 = "---------------------------------\n";
      }
      FUN_14029dac0(pcVar16);
      FUN_140018f10(piVar15);
      param_1[0x13b] = 0;
    }
    if (((char)param_1[0x11] == '\0') && (param_1[0x10] != param_1[1])) {
      FUN_14029dec0("WARNING: Unknown translation strings found. Possible reasons:\n");
      FUN_14029dec0("* Obsolete translations (they should be removed from the localization file).\n"
                   );
      FUN_14029dec0(
                   "* Duplicated translations (search thought the localization file for duplicates).\n"
                   );
      FUN_14029dec0(
                   "* A lot of these strings may indicate a syntax error in the localization file (missing \").\n"
                   );
      FUN_14029dec0(
                   "* Swapped languages may indicate an English string with missing translation for it.\n"
                   );
      FUN_14029dac0("---------------------------------\n");
      FUN_14004eef0(param_1 + 0x145,local_7e8);
      uVar10 = FUN_14004eee0(param_1 + 0x145,local_7d8);
      cVar6 = FUN_14004ee90(local_7e8,uVar10);
      while ((cVar6 != '\0' && (param_1[0x13b] < 100))) {
        lVar9 = FUN_14004eec0(local_7e8);
        if (*(int *)(lVar9 + 0x58) == 0) {
          lVar9 = FUN_14004eec0(local_7e8);
          uVar10 = FUN_14001a7f0(lVar9 + 0x20);
          uVar14 = FUN_14004eec0(local_7e8);
          uVar14 = FUN_14001a7f0(uVar14);
          lVar9 = FUN_14004eec0(local_7e8);
          local_818 = uVar14;
          local_810 = uVar10;
          FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,
                        L"Line %i:\t\"%s\"\t\t\"%s\"\n",*(undefined4 *)(lVar9 + 0x50));
LAB_1403955a4:
          uVar10 = FUN_14001f3c0(local_4a8,*(longlong *)ThreadLocalStoragePointer + 0x2a00);
          FUN_140024e90(piVar15,uVar10);
          thunk_FUN_14001b890(local_4a8);
          param_1[0x13b] = param_1[0x13b] + 1;
        }
        else {
          lVar9 = FUN_14004eec0(local_7e8);
          if (1 < *(int *)(lVar9 + 0x58)) {
            lVar9 = FUN_14004eec0(local_7e8);
            uVar10 = FUN_14001a7f0(lVar9 + 0x20);
            uVar14 = FUN_14004eec0(local_7e8);
            uVar14 = FUN_14001a7f0(uVar14);
            lVar9 = FUN_14004eec0(local_7e8);
            uVar1 = *(undefined4 *)(lVar9 + 0x54);
            lVar9 = FUN_14004eec0(local_7e8);
            uVar2 = *(undefined4 *)(lVar9 + 0x58);
            lVar9 = FUN_14004eec0(local_7e8);
            local_810 = CONCAT44(local_810._4_4_,uVar1);
            local_818 = CONCAT44(local_818._4_4_,uVar2);
            local_808 = uVar14;
            local_800 = uVar10;
            FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,
                          L"Line %i, used %i times, previous appearance at line %i:\t\"%s\"\t\t\"%s\"\n"
                          ,*(undefined4 *)(lVar9 + 0x50));
            goto LAB_1403955a4;
          }
        }
        FUN_14004eea0(local_7e8,local_7d0,0);
        uVar10 = FUN_14004eee0(param_1 + 0x145,local_7d8);
        cVar6 = FUN_14004ee90(local_7e8,uVar10);
      }
      FUN_1402542a0(local_5a8,piVar15);
      uVar10 = FUN_14001b2b0(local_5a8);
      FUN_14029dac0(&DAT_14069309c,uVar10);
      FUN_14001b7b0(local_5a8);
      pcVar16 = "-----------(truncated)-----------\n";
      if (param_1[0x13b] < 100) {
        pcVar16 = "---------------------------------\n";
      }
      FUN_14029dac0(pcVar16);
      FUN_140018fd0(piVar15,0);
      param_1[0x13b] = 0;
    }
    cVar6 = FUN_140019110(param_1 + 5,&DAT_14068a97c);
    if (cVar6 == '\0') {
      FUN_14029dec0("Loaded %i strings of %i (%1.2f%% completeness)\n",param_1[0x10],*param_1,
                    (double)(((float)param_1[0x10] * 100.0) / (float)*param_1));
    }
    if ((char)param_1[0x11] == '\0') {
      FUN_14004ef00(param_1 + 0x145);
    }
    FUN_14001b7b0(local_628);
    FUN_14001b0f0(local_488);
  }
  return;
}



