/* SpaceEngine decompilation, addresses 0x1405c0000-0x1405cffff */

/* 1405c2610  FUN_1405c2610  size=112 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] sdl-window-input; 112 bytes, 28 instrs, 5 branches; api: SDL_JoystickClose (SDL2.DLL),
   SDL_GameControllerClose (SDL2.DLL); callers: 0, callees: 0 */

void FUN_1405c2610(void)

{
  longlong lVar1;
  int iVar2;
  
  if ((0 < DAT_141a06af4) && (iVar2 = 0, 0 < DAT_141a06af4)) {
    lVar1 = 0;
    do {
      if ((*(char *)(lVar1 + 0x48 + DAT_141a06b00) != '\0') &&
         (SDL_JoystickClose(*(undefined8 *)(lVar1 + DAT_141a06b00)),
         *(longlong *)(lVar1 + 8 + DAT_141a06b00) != 0)) {
        SDL_GameControllerClose();
      }
      iVar2 = iVar2 + 1;
      lVar1 = lVar1 + 0x11c8;
    } while (iVar2 < DAT_141a06af4);
  }
  return;
}



/* 1405c2690  FUN_1405c2690  size=2290 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] sdl-window-input; 2290 bytes, 505 instrs, 102 branches; api: SDL_PollEvent (SDL2.DLL);
   callers: 1, callees: 11 */

void FUN_1405c2690(longlong param_1,ulonglong param_2)

{
  double dVar1;
  undefined8 uVar2;
  bool bVar3;
  uint uVar4;
  undefined1 uVar5;
  int iVar6;
  byte bVar7;
  int *piVar8;
  longlong lVar9;
  char *pcVar10;
  longlong lVar11;
  longlong lVar12;
  byte bVar13;
  char cVar14;
  undefined8 uVar15;
  uint uVar16;
  char cVar17;
  bool bVar18;
  undefined4 uVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  undefined1 auStack_b8 [64];
  int local_78 [2];
  uint local_70;
  byte local_6c;
  byte local_6b;
  short local_68;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStack_b8;
  bVar18 = DAT_14080b608 == 0;
  iVar6 = *(int *)PTR_DAT_14075eba8;
  if ((iVar6 == 2) && (DAT_1407e9988 != 0)) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if (((DAT_1419df47f == '\0') ||
      ((param_2 = (ulonglong)DAT_1419dd9e8, DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != 0xffffffff))))
     && ((DAT_1419f1ec8 == '\0' ||
         ((param_2 = (ulonglong)DAT_1419f1eb4, DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != 0xffffffff)))
         ))) {
    param_2 = param_2 & 0xffffffffffffff00;
  }
  else {
    param_2 = CONCAT71((int7)(param_2 >> 8),1);
  }
  *(undefined1 *)(param_1 + 0x384c) = 1;
  cVar14 = (char)param_2;
  if ((iVar6 == 0) || (!bVar18)) {
    *(undefined1 *)(param_1 + 0x385c) = 0;
    if ((iVar6 == 0) || (bVar18)) goto LAB_1405c2724;
    *(undefined1 *)(param_1 + 0x386c) = 1;
LAB_1405c2775:
    *(undefined1 *)(param_1 + 0x387c) = 0;
    if (((iVar6 == 0) || (!bVar18)) || ((!bVar3 || (cVar14 != '\0')))) goto LAB_1405c2743;
    *(undefined1 *)(param_1 + 0x388c) = 1;
LAB_1405c2794:
    uVar5 = 0;
  }
  else {
    *(undefined1 *)(param_1 + 0x385c) = 1;
LAB_1405c2724:
    *(undefined1 *)(param_1 + 0x386c) = 0;
    if ((((iVar6 == 0) || (!bVar18)) || (bVar3)) || (cVar14 != '\0')) goto LAB_1405c2775;
    *(undefined1 *)(param_1 + 0x387c) = 1;
LAB_1405c2743:
    *(undefined1 *)(param_1 + 0x388c) = 0;
    if (((iVar6 == 0) || (!bVar18)) || ((bVar3 || (cVar14 == '\0')))) goto LAB_1405c2794;
    uVar5 = 1;
  }
  *(undefined1 *)(param_1 + 0x389c) = uVar5;
  iVar6 = SDL_PollEvent(local_78);
  uVar4 = local_70;
  bVar7 = local_6b;
  while (iVar6 != 0) {
    local_6b = bVar7;
    if (0x52 < local_78[0] - 0x600U) goto switchD_1405c2806_caseD_601;
    local_70._0_1_ = (undefined1)uVar4;
    local_70 = uVar4;
    switch(local_78[0]) {
    case 0x600:
    case 0x650:
      if (*(char *)(param_1 + 0x3a1d) != '\0') {
        param_2 = (ulonglong)(uint)(int)local_68;
        FUN_140224a90(IMAGE_DOS_HEADER_140000000.e_magic +
                      (&switchD_1405c2806::switchdataD_1405c2f84)
                      [(&switchD_1405c2806::switchdataD_1405c2fa0)[local_78[0] - 0x600U]],param_2,
                      local_6c);
        uVar4 = local_70;
      }
      break;
    case 0x602:
      if (local_6c < 0x20) {
        bVar13 = local_6c * '\x04';
        param_2 = (ulonglong)(bVar13 + 0x80);
        uVar16 = bVar13 - 0x7d;
        cVar17 = bVar13 + 0x82;
        cVar14 = bVar13 + 0x81;
      }
      else {
        param_2 = param_2 & 0xffffffffffffff00;
        uVar16 = 3;
        cVar17 = '\x02';
        cVar14 = '\x01';
      }
      if ((bVar7 & 8) == 0) {
        FUN_1405ba2d0(param_1,param_2,uVar4 & 0xff);
      }
      else {
        FUN_1405ba0e0(param_1,param_2,uVar4 & 0xff,0);
      }
      if ((bVar7 & 2) == 0) {
        FUN_1405ba2d0(param_1,cVar14,uVar4 & 0xff);
      }
      else {
        FUN_1405ba0e0(param_1,cVar14,uVar4 & 0xff,0);
      }
      if ((bVar7 & 1) == 0) {
        FUN_1405ba2d0(param_1,cVar17,uVar4 & 0xff);
      }
      else {
        FUN_1405ba0e0(param_1,cVar17,uVar4 & 0xff,0);
      }
      param_2 = (ulonglong)(uVar16 & 0xff);
      if ((bVar7 & 4) != 0) {
        FUN_1405ba0e0(param_1,param_2,uVar4 & 0xff,0);
        uVar4 = local_70;
        break;
      }
      goto LAB_1405c2834;
    case 0x603:
      uVar15 = 0;
      goto LAB_1405c280b;
    case 0x604:
      goto LAB_1405c2826;
    case 0x651:
      uVar15 = 1;
LAB_1405c280b:
      param_2 = (ulonglong)local_6c;
      FUN_1405ba0e0(param_1,param_2,(undefined1)local_70,uVar15);
      local_70 = uVar4;
      uVar4 = local_70;
      break;
    case 0x652:
LAB_1405c2826:
      param_2 = (ulonglong)local_6c;
LAB_1405c2834:
      FUN_1405ba2d0(param_1,param_2,uVar4 & 0xff);
      uVar4 = local_70;
    }
switchD_1405c2806_caseD_601:
    local_70 = uVar4;
    iVar6 = SDL_PollEvent(local_78);
    uVar4 = local_70;
    bVar7 = local_6b;
  }
  piVar8 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar8 = DAT_140e64010;
  }
  if ((*piVar8 == 1) && (DAT_141a0ac78 != (longlong *)0x0)) {
    (**(code **)(*DAT_141a0ac78 + 0x110))(DAT_141a0ac78,param_1);
  }
  FUN_1405b2620(param_1);
  FUN_1405b1840(param_1);
  FUN_1405b07f0(param_1);
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != 0xffffffff)))) {
    if ((DAT_1419df47f != '\0') && ((DAT_1419dd9e8 == 2 || (DAT_1419dd9e8 == 0xffffffff)))) {
      if (DAT_140807ede == '\0') {
        dVar25 = -0.01;
      }
      else {
        dVar25 = -0.002;
      }
      dVar1 = DAT_1419d58a0 * dVar25;
      DAT_1419d5890 = DAT_1419d5890 * dVar25;
      unique0x10000188 = SUB84(dVar1,0);
      DAT_1419d5898 = DAT_1419d5898 * dVar25;
      unique0x1000018c = (int)((ulonglong)dVar1 >> 0x20);
      uVar19 = FUN_14057ee40();
      FUN_14057ed70(uVar19,DAT_1419d5898);
      iVar6 = 0;
      lVar12 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
      lVar11 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar12;
      DAT_1419dd930 = DAT_1419dd930 + DAT_1419d58a0 * 5.0 * DAT_1419dd930;
      if (lVar11 != lVar12) {
        lVar9 = 0;
        do {
          if (*(int *)(DAT_140d93920 + 0x20 + lVar9) == 0x19) {
            lVar12 = (longlong)iVar6 * 0x140 + DAT_140d93920;
            if ((lVar12 != 0) && ((*(byte *)(lVar12 + 0x130) & 1) != 0)) {
              fVar22 = (float)(DAT_1419d58a0 * 5.0);
              if ((fVar22 < *(float *)(lVar12 + 0x98)) ||
                 (bVar7 = 1, *(float *)(lVar12 + 0x9c) <= fVar22)) {
                bVar7 = 0;
              }
              if (bVar7 != (*(byte *)(lVar12 + 0x130) >> 2 & 1)) {
                FUN_140276120();
              }
            }
            break;
          }
          iVar6 = iVar6 + 1;
          lVar9 = lVar9 + 0x140;
        } while ((ulonglong)(longlong)iVar6 < (ulonglong)(lVar11 - lVar12));
      }
      DAT_1419d5890 = 0.0;
      DAT_1419d58e0 = 0;
      _DAT_1419d5898 = ZEXT816(0);
      DAT_1419d58e8 = 0;
      DAT_1419d58f0 = 0;
    }
  }
  else {
    if (DAT_1419d58a0 != 0.0) {
      FUN_140589b60();
    }
    DAT_1419d5890 = 0.0;
    _DAT_1419d5898 = ZEXT816(0);
    DAT_140807d3d = 1;
  }
  if (*(int *)PTR_DAT_14075eba8 != 2) {
    return;
  }
  if (DAT_1407e9988 == 0) {
    return;
  }
  if ((*(uint *)(DAT_1407e9988 + 0xac) >> 0x14 & 1) != 0) {
    if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x10000) == 0) {
      *(undefined4 *)(DAT_1407e9988 + 0xb28) = 0;
    }
    else {
      fVar22 = *(float *)(param_1 + 0x3dec) + *(float *)(param_1 + 0x3ddc);
      if (-1.0 <= fVar22) {
        fVar21 = 1.0;
        if (fVar22 <= 1.0) {
          fVar21 = fVar22;
        }
      }
      else {
        fVar21 = -1.0;
      }
      *(float *)(DAT_1407e9988 + 0xb28) = fVar21 * *(float *)(DAT_1407e9988 + 0xb38);
    }
  }
  if ((*(uint *)(DAT_1407e9988 + 0xac) >> 0x14 & 1) != 0) {
    if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x10000) == 0) {
      *(undefined4 *)(DAT_1407e9988 + 0xb24) = 0;
    }
    else {
      fVar22 = *(float *)(param_1 + 0x3de8) + *(float *)(param_1 + 0x3dd8);
      if (-1.0 <= fVar22) {
        fVar21 = 1.0;
        if (fVar22 <= 1.0) {
          fVar21 = fVar22;
        }
      }
      else {
        fVar21 = -1.0;
      }
      *(float *)(DAT_1407e9988 + 0xb24) = fVar21 * *(float *)(DAT_1407e9988 + 0xb34);
    }
  }
  if ((*(uint *)(DAT_1407e9988 + 0xac) >> 0x14 & 1) != 0) {
    if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x10000) == 0) {
      *(undefined4 *)(DAT_1407e9988 + 0xb2c) = 0;
    }
    else {
      fVar21 = *(float *)(param_1 + 0x3df0) + *(float *)(param_1 + 0x3de0);
      fVar22 = -1.0;
      if ((-1.0 <= fVar21) && (fVar22 = 1.0, fVar21 <= 1.0)) {
        fVar22 = fVar21;
      }
      *(float *)(DAT_1407e9988 + 0xb2c) = fVar22 * *(float *)(DAT_1407e9988 + 0xb3c);
    }
  }
  fVar22 = *(float *)(DAT_1407e9988 + 0xb5c);
  fVar21 = ((*(float *)(param_1 + 0x3dfc) - *(float *)(param_1 + 0x3e0c)) +
           *(float *)(param_1 + 0x3e1c)) * fVar22 + *(float *)(DAT_1407e9988 + 0xbfc);
  if (0.0 <= fVar21) {
    if (fVar21 <= fVar22) {
      fVar22 = fVar21;
    }
  }
  else {
    fVar22 = 0.0;
  }
  *(float *)(DAT_1407e9988 + 0xbfc) = fVar22;
  fVar22 = *(float *)(DAT_1407e9988 + 0xb64);
  fVar21 = ((*(float *)(param_1 + 0x3e00) - *(float *)(param_1 + 0x3e10)) +
           *(float *)(param_1 + 0x3e20)) * fVar22 + *(float *)(DAT_1407e9988 + 0xc04);
  if (0.0 <= fVar21) {
    if (fVar21 <= fVar22) {
      fVar22 = fVar21;
    }
  }
  else {
    fVar22 = 0.0;
  }
  *(float *)(DAT_1407e9988 + 0xc04) = fVar22;
  fVar22 = *(float *)(DAT_1407e9988 + 0xb60);
  fVar21 = ((*(float *)(param_1 + 0x3e04) - *(float *)(param_1 + 0x3e14)) +
           *(float *)(param_1 + 0x3e24)) * fVar22 + *(float *)(DAT_1407e9988 + 0xc00);
  if (0.0 <= fVar21) {
    if (fVar21 <= fVar22) {
      fVar22 = fVar21;
    }
  }
  else {
    fVar22 = 0.0;
  }
  *(float *)(DAT_1407e9988 + 0xc00) = fVar22;
  lVar12 = DAT_1407e9988;
  pcVar10 = &DAT_1419c0688;
  if (DAT_1419c0680 != (char *)0x0) {
    pcVar10 = DAT_1419c0680;
  }
  dVar25 = (double)*(float *)(DAT_1407e9988 + 0xb68);
  if (*pcVar10 == '\0') {
    dVar26 = *(double *)(param_1 + 0x3e38) * dVar25 + *(double *)(DAT_1407e9988 + 0xc30);
    dVar1 = *(double *)(param_1 + 0x3e28) * dVar25 + *(double *)(DAT_1407e9988 + 0xc20);
    dVar23 = *(double *)(param_1 + 0x3e30) * dVar25 + *(double *)(DAT_1407e9988 + 0xc28);
    if (-dVar25 < dVar26 || -dVar25 == dVar26) {
      dVar24 = dVar25;
      if (dVar26 <= dVar25) {
        dVar24 = dVar26;
      }
    }
    else {
      dVar24 = -dVar25;
    }
    if (-dVar25 < dVar23 || -dVar25 == dVar23) {
      dVar26 = dVar25;
      if (dVar23 <= dVar25) {
        dVar26 = dVar23;
      }
    }
    else {
      dVar26 = -dVar25;
    }
    dVar23 = -dVar25;
    if ((-dVar25 < dVar1 || -dVar25 == dVar1) && (dVar23 = dVar25, dVar1 <= dVar25)) {
      dVar23 = dVar1;
    }
  }
  else {
    dVar26 = *(double *)(param_1 + 0x3e30) * dVar25 + *(double *)(DAT_1407e9988 + 0xc28);
    dVar24 = *(double *)(param_1 + 0x3e38) * dVar25 + *(double *)(DAT_1407e9988 + 0xc30);
    dVar23 = *(double *)(param_1 + 0x3e28) * dVar25 + *(double *)(DAT_1407e9988 + 0xc20);
  }
  *(double *)(DAT_1407e9988 + 0xc20) = dVar23;
  *(double *)(lVar12 + 0xc28) = dVar26;
  *(double *)(lVar12 + 0xc30) = dVar24;
  if ((*(uint *)(DAT_1407e9988 + 0xac) & 0x80000) == 0) {
    pcVar10 = &DAT_1419c0288;
    if (DAT_1419c0280 != (char *)0x0) {
      pcVar10 = DAT_1419c0280;
    }
    if (*pcVar10 == '\0') {
      pcVar10 = &DAT_1419c0688;
      if (DAT_1419c0680 != (char *)0x0) {
        pcVar10 = DAT_1419c0680;
      }
      if (*pcVar10 == '\0') goto LAB_1405c2f16;
    }
  }
  fVar22 = *(float *)(DAT_1407e9988 + 0xdf8);
  fVar20 = fVar22 * ((*(float *)(param_1 + 0x3df8) - *(float *)(param_1 + 0x3e08)) +
                    *(float *)(param_1 + 0x3e18)) + *(float *)(DAT_1407e9988 + 0xc18);
  fVar21 = 0.0;
  if ((0.0 <= fVar20) && (fVar21 = fVar22, fVar20 <= fVar22)) {
    fVar21 = fVar20;
  }
  *(float *)(DAT_1407e9988 + 0xc18) = fVar21;
LAB_1405c2f16:
  uVar15 = *(undefined8 *)(param_1 + 0x3df8);
  uVar2 = *(undefined8 *)(param_1 + 0x3e00);
  *(undefined8 *)(param_1 + 0x3e00) = 0;
  *(undefined8 *)(param_1 + 0x3df8) = 0;
  *(undefined8 *)(param_1 + 0x3e08) = uVar15;
  *(undefined8 *)(param_1 + 0x3e10) = uVar2;
  *(undefined8 *)(param_1 + 0x3de0) = 0;
  *(undefined8 *)(param_1 + 0x3dd8) = 0;
  *(undefined8 *)(param_1 + 0x3e20) = 0;
  *(undefined8 *)(param_1 + 0x3e18) = 0;
  *(undefined8 *)(param_1 + 0x3e38) = 0;
  *(undefined8 *)(param_1 + 0x3e30) = 0;
  *(undefined8 *)(param_1 + 0x3e28) = 0;
  return;
}



/* 1405c3080  FUN_1405c3080  size=5548 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 5548 bytes, 1332 instrs, 115 branches; api: FUN_14014aa00; text: "general" ""
   : "" "seController::GenerateSteamVRActionManifestFile"; callers: 1, callees: 16 */

undefined1 FUN_1405c3080(undefined8 param_1,undefined8 param_2)

{
  undefined4 uVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  ulonglong uVar6;
  undefined1 uVar7;
  undefined8 uVar8;
  ulonglong *puVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  undefined8 ****ppppuVar13;
  int *piVar14;
  int iVar15;
  uint uVar16;
  longlong lVar17;
  ulonglong uVar18;
  longlong lVar19;
  int *piVar20;
  int iVar21;
  undefined1 auStackY_1b8 [32];
  ulonglong local_178;
  ulonglong uStack_170;
  ulonglong local_168;
  ulonglong uStack_160;
  undefined8 ****local_158;
  undefined8 uStack_150;
  ulonglong local_148;
  ulonglong local_140;
  undefined8 ****local_138;
  longlong lStack_130;
  undefined1 local_128 [16];
  undefined8 ****local_118;
  longlong lStack_110;
  undefined1 local_108 [16];
  undefined8 ****local_f8;
  longlong lStack_f0;
  undefined1 local_e8 [16];
  ulonglong local_d8;
  ulonglong uStack_d0;
  ulonglong local_c8;
  ulonglong uStack_c0;
  ulonglong local_b8;
  ulonglong uStack_b0;
  ulonglong local_a8;
  ulonglong uStack_a0;
  ulonglong local_98 [14];
  
  local_98[8] = DAT_140759980 ^ (ulonglong)auStackY_1b8;
  local_158 = (undefined8 ****)0x0;
  uStack_150 = 0;
  local_148 = 0;
  local_140 = 0;
  FUN_14001f2d0(&local_158,
                L"{\n\"version\": 1,\n\"minimum_required_version\": 1,\n\n\"default_bindings\": [\n  {\n    \"controller_type\": \"oculus_touch\",\n    \"binding_url\" : \"bindings_oculus_touch.json\"\n  },\n  {\n    \"controller_type\": \"vive_controller\",\n    \"binding_url\" : \"bindings_vive_controller.json\"\n  }, \n  {\n    \"controller_type\": \"knuckles_ev1\",\n    \"binding_url\" : \"bindings_knuckles_ev1.json\"\n  },\n  {\n    \"controller_type\": \"knuckles\",\n    \"binding_url\" : \"bindings_knuckles.json\"\n  },\n  {\n    \"controller_type\": \"holographic_controller\",\n    \"binding_url\" : \"bindings_holographic.json\"\n  },\n  {\n    \"controller_type\": \"vive_cosmos_controller\",\n    \"binding_url\" : \"bindings_cosmos.json\"\n  }\n],\n\n\"actions\": [\n"
                ,0x2a8);
  iVar21 = 0;
  piVar14 = &DAT_141a06a34;
  do {
    if ((iVar21 != 2) && (iVar15 = piVar14[-1], iVar15 <= *piVar14)) {
      do {
        uVar8 = FUN_1405b4800(&DAT_141a031f0,&local_b8,iVar21,iVar15);
        FUN_1402549e0(&local_f8,uVar8);
        puVar9 = (ulonglong *)FUN_140023f10(&local_f8,0,L"  {\n    \"name\": \"",0x11);
        local_178 = *puVar9;
        uStack_170 = puVar9[1];
        local_168 = puVar9[2];
        uStack_160 = puVar9[3];
        puVar9[2] = 0;
        puVar9[3] = 7;
        *(undefined2 *)puVar9 = 0;
        plVar10 = (longlong *)
                  FUN_1400225a0(&local_178,
                                L"\",\n    \"requirement\" : \"optional\",\n    \"type\" : \"boolean\"\n  },\n"
                                ,0x3f);
        local_138 = (undefined8 ****)*plVar10;
        lStack_130 = plVar10[1];
        local_128 = *(undefined1 (*) [16])(plVar10 + 2);
        plVar10[2] = 0;
        plVar10[3] = 7;
        *(undefined2 *)plVar10 = 0;
        ppppuVar13 = &local_138;
        if (7 < local_128._8_8_) {
          ppppuVar13 = local_138;
        }
        FUN_1400225a0(&local_158,ppppuVar13,local_128._0_8_);
        FUN_14001b890(&local_138);
        if (7 < uStack_160) {
          FUN_14001b830(&local_178,local_178);
        }
        local_168 = 0;
        uStack_160 = 7;
        local_178 = local_178 & 0xffffffffffff0000;
        FUN_14001b890(&local_f8);
        FUN_14001b7b0(&local_b8);
        iVar15 = iVar15 + 1;
      } while (iVar15 <= *piVar14);
    }
    iVar21 = iVar21 + 1;
    piVar14 = piVar14 + 4;
  } while (iVar21 < 6);
  iVar21 = 3;
  piVar14 = &DAT_141a06ac4;
  piVar20 = &DAT_141a06a34;
  do {
    iVar15 = piVar14[-1];
    if (iVar15 <= *piVar14) {
      do {
        uVar8 = FUN_1405b4400(&DAT_141a031f0,&local_b8,iVar21,iVar15);
        FUN_1402549e0(&local_f8,uVar8);
        puVar9 = (ulonglong *)FUN_140023f10(&local_f8,0,L"  {\n    \"name\": \"",0x11);
        local_178 = *puVar9;
        uStack_170 = puVar9[1];
        local_168 = puVar9[2];
        uStack_160 = puVar9[3];
        puVar9[2] = 0;
        puVar9[3] = 7;
        *(undefined2 *)puVar9 = 0;
        plVar10 = (longlong *)
                  FUN_1400225a0(&local_178,
                                L"\",\n    \"requirement\" : \"optional\",\n    \"type\" : \"boolean\"\n  },\n"
                                ,0x3f);
        local_138 = (undefined8 ****)*plVar10;
        lStack_130 = plVar10[1];
        local_128 = *(undefined1 (*) [16])(plVar10 + 2);
        plVar10[2] = 0;
        plVar10[3] = 7;
        *(undefined2 *)plVar10 = 0;
        ppppuVar13 = &local_138;
        if (7 < local_128._8_8_) {
          ppppuVar13 = local_138;
        }
        FUN_1400225a0(&local_158,ppppuVar13,local_128._0_8_);
        FUN_14001b890(&local_138);
        if (7 < uStack_160) {
          FUN_14001b830(&local_178,local_178);
        }
        local_168 = 0;
        uStack_160 = 7;
        local_178 = local_178 & 0xffffffffffff0000;
        FUN_14001b890(&local_f8);
        FUN_14001b7b0(&local_b8);
        iVar15 = iVar15 + 1;
      } while (iVar15 <= *piVar14);
    }
    iVar21 = iVar21 + 1;
    piVar14 = piVar14 + 4;
  } while (iVar21 < 6);
  iVar21 = 3;
  piVar14 = &DAT_141a06ac4;
  do {
    bVar3 = false;
    iVar15 = piVar14[-1];
    if (iVar15 <= *piVar14) {
      do {
        uVar8 = FUN_1405b3f50(&DAT_141a031f0,&local_f8,iVar21,iVar15);
        FUN_1402549e0(&local_138,uVar8);
        puVar9 = (ulonglong *)FUN_140023f10(&local_138,0,L"  {\n    \"name\": \"",0x11);
        local_178 = *puVar9;
        uStack_170 = puVar9[1];
        local_168 = puVar9[2];
        uStack_160 = puVar9[3];
        puVar9[2] = 0;
        puVar9[3] = 7;
        *(undefined2 *)puVar9 = 0;
        plVar10 = (longlong *)
                  FUN_1400225a0(&local_178,
                                L"\",\n    \"requirement\" : \"optional\",\n    \"type\" : \"vector1\"\n  },\n"
                                ,0x3f);
        local_118 = (undefined8 ****)*plVar10;
        lStack_110 = plVar10[1];
        local_108 = *(undefined1 (*) [16])(plVar10 + 2);
        plVar10[2] = 0;
        plVar10[3] = 7;
        *(undefined2 *)plVar10 = 0;
        ppppuVar13 = &local_118;
        if (7 < local_108._8_8_) {
          ppppuVar13 = local_118;
        }
        FUN_1400225a0(&local_158,ppppuVar13,local_108._0_8_);
        if (7 < (ulonglong)local_108._8_8_) {
          FUN_14001b830(&local_118,local_118);
        }
        if (7 < uStack_160) {
          FUN_14001b830(&local_178,local_178);
        }
        local_168 = 0;
        uStack_160 = 7;
        local_178 = local_178 & 0xffffffffffff0000;
        FUN_14001b890(&local_138);
        FUN_14001b7b0(&local_f8);
        iVar15 = iVar15 + 1;
      } while (iVar15 <= *piVar14);
    }
    iVar21 = iVar21 + 1;
    piVar14 = piVar14 + 4;
  } while (iVar21 < 6);
  uVar18 = local_148 - 2;
  if (uVar18 <= local_148) {
    ppppuVar13 = &local_158;
    if (7 < local_140) {
      ppppuVar13 = local_158;
    }
    *(undefined4 *)((longlong)ppppuVar13 + uVar18 * 2) =
         *(undefined4 *)((longlong)ppppuVar13 + uVar18 * 2 + 2);
    local_148 = local_148 - 1;
    FUN_1400225a0(&local_158,L"],\n\n\"action_sets\": [\n",0x15);
    lVar17 = 0;
    do {
      bVar2 = false;
      if (lVar17 != 2) {
        local_d8 = 0;
        uStack_d0 = 0;
        local_c8 = 0;
        uStack_c0 = 0;
        lVar19 = -1;
        do {
          lVar19 = lVar19 + 1;
        } while (*(short *)((&PTR_u_general_14067ba00)[lVar17] + lVar19 * 2) != 0);
        FUN_14001f2d0(&local_d8);
        plVar10 = (longlong *)FUN_140023f10(&local_d8,0,L"  {\n    \"name\": \"/actions/",0x1a);
        local_118 = (undefined8 ****)*plVar10;
        lStack_110 = plVar10[1];
        local_108 = *(undefined1 (*) [16])(plVar10 + 2);
        plVar10[2] = 0;
        plVar10[3] = 7;
        *(undefined2 *)plVar10 = 0;
        plVar10 = (longlong *)
                  FUN_1400225a0(&local_118,L"\",\n    \"usage\": \"leftright\"\n  },\n",0x21);
        local_138 = (undefined8 ****)*plVar10;
        lStack_130 = plVar10[1];
        local_128 = *(undefined1 (*) [16])(plVar10 + 2);
        plVar10[2] = 0;
        plVar10[3] = 7;
        *(undefined2 *)plVar10 = 0;
        ppppuVar13 = &local_138;
        if (7 < local_128._8_8_) {
          ppppuVar13 = local_138;
        }
        FUN_1400225a0(&local_158,ppppuVar13,local_128._0_8_);
        FUN_14001b890(&local_138);
        FUN_14001b890(&local_118);
        FUN_14001b890(&local_d8);
      }
      lVar17 = lVar17 + 1;
    } while (lVar17 < 6);
    uVar18 = local_148 - 2;
    if (uVar18 <= local_148) {
      ppppuVar13 = &local_158;
      if (7 < local_140) {
        ppppuVar13 = local_158;
      }
      *(undefined4 *)((longlong)ppppuVar13 + uVar18 * 2) =
           *(undefined4 *)((longlong)ppppuVar13 + uVar18 * 2 + 2);
      local_148 = local_148 - 1;
      FUN_1400225a0(&local_158,
                    L"],\n\n\"localization\" : [\n{\n  \"language_tag\" : \"en_us\",\n\n  \"/actions/general\" : \"General\",\n  \"/actions/camera\" : \"Camera\",\n  \"/actions/ship\" : \"Ship\",\n  \"/actions/chart\" : \"Chart\",\n\n"
                    ,0xb3);
      iVar21 = 0;
      do {
        if ((iVar21 != 2) && (uVar18 = (ulonglong)piVar20[-1], piVar20[-1] <= *piVar20)) {
          lVar17 = uVar18 * 0x78;
          do {
            plVar10 = *(longlong **)(lVar17 + 0x60 + DAT_141a06a28);
            if (plVar10 == (longlong *)0x0) {
              local_b8 = 0;
              uStack_b0 = 0;
              local_a8 = 0;
              uStack_a0 = 0;
              lVar19 = -1;
              do {
                lVar19 = lVar19 + 1;
              } while (*(short *)((longlong)(int)uVar18 * 0x78 + DAT_141a06a28 + 0x2a + lVar19 * 2)
                       != 0);
              FUN_14001f2d0(&local_b8);
              bVar2 = true;
            }
            else {
              local_f8 = (undefined8 ****)0x0;
              lStack_f0 = 0;
              local_e8 = ZEXT816(0);
              lVar19 = -1;
              do {
                lVar19 = lVar19 + 1;
              } while (*(short *)(*plVar10 + lVar19 * 2) != 0);
              FUN_14001f2d0(&local_f8);
              bVar3 = true;
            }
            uVar8 = FUN_1405b4800(&DAT_141a031f0,local_98 + 4,iVar21,uVar18 & 0xffffffff);
            FUN_1402549e0(local_98,uVar8);
            puVar9 = (ulonglong *)FUN_140023f10(local_98,0,&DAT_1406cfea0,3);
            local_178 = *puVar9;
            uStack_170 = puVar9[1];
            local_168 = puVar9[2];
            uStack_160 = puVar9[3];
            puVar9[2] = 0;
            puVar9[3] = 7;
            *(undefined2 *)puVar9 = 0;
            puVar9 = (ulonglong *)FUN_1400225a0(&local_178,L"\" : \"",5);
            local_d8 = *puVar9;
            uStack_d0 = puVar9[1];
            uVar6 = puVar9[2];
            local_c8 = puVar9[2];
            uStack_c0 = puVar9[3];
            puVar9[2] = 0;
            puVar9[3] = 7;
            *(undefined2 *)puVar9 = 0;
            FUN_140023d30(&local_138,(int)uVar6,&local_d8);
            plVar10 = (longlong *)FUN_1400225a0(&local_138,&DAT_1406cfe88,3);
            local_118 = (undefined8 ****)*plVar10;
            lStack_110 = plVar10[1];
            local_108 = *(undefined1 (*) [16])(plVar10 + 2);
            plVar10[2] = 0;
            plVar10[3] = 7;
            *(undefined2 *)plVar10 = 0;
            ppppuVar13 = &local_118;
            if (7 < local_108._8_8_) {
              ppppuVar13 = local_118;
            }
            FUN_1400225a0(&local_158,ppppuVar13,local_108._0_8_);
            if (7 < (ulonglong)local_108._8_8_) {
              FUN_14001b830(&local_118,local_118);
            }
            FUN_14001b890(&local_138);
            if (7 < uStack_c0) {
              if ((0xfff < uStack_c0 * 2 + 2) &&
                 (0x1f < (local_d8 - *(longlong *)(local_d8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            if (7 < uStack_160) {
              if ((0xfff < uStack_160 * 2 + 2) &&
                 (0x1f < (local_178 - *(longlong *)(local_178 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_168 = 0;
            uStack_160 = 7;
            local_178 = local_178 & 0xffffffffffff0000;
            if (7 < local_98[3]) {
              if ((0xfff < local_98[3] * 2 + 2) &&
                 (0x1f < (local_98[0] - *(longlong *)(local_98[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_98[2] = 0;
            local_98[3] = 7;
            local_98[0] = local_98[0] & 0xffffffffffff0000;
            if (0xf < local_98[7]) {
              if ((0xfff < local_98[7] + 1) &&
                 (0x1f < (local_98[4] - *(longlong *)(local_98[4] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_98[6] = 0;
            local_98[7] = 0xf;
            local_98[4] = local_98[4] & 0xffffffffffffff00;
            if (bVar2) {
              bVar2 = false;
              FUN_14001b890(&local_b8);
            }
            if (bVar3) {
              bVar3 = false;
              FUN_14001b890(&local_f8);
            }
            uVar16 = (int)uVar18 + 1;
            uVar18 = (ulonglong)uVar16;
            lVar17 = lVar17 + 0x78;
          } while ((int)uVar16 <= *piVar20);
        }
        bVar5 = false;
        bVar4 = false;
        iVar21 = iVar21 + 1;
        piVar20 = piVar20 + 4;
      } while (iVar21 < 6);
      iVar21 = 3;
      piVar14 = &DAT_141a06ac4;
      piVar20 = &DAT_141a06ac4;
      do {
        uVar18 = (ulonglong)piVar20[-1];
        if (piVar20[-1] <= *piVar20) {
          plVar10 = &DAT_141a043c0 + uVar18 * 0xf;
          do {
            lVar17 = -1;
            if ((longlong *)*plVar10 == (longlong *)0x0) {
              local_98[4] = 0;
              local_98[5] = 0;
              local_98[6] = 0;
              local_98[7] = 0;
              do {
                lVar17 = lVar17 + 1;
              } while ((&DAT_141a0438a)[(longlong)(int)uVar18 * 0x3c + lVar17] != 0);
              FUN_14001f2d0(local_98 + 4);
              bVar4 = true;
            }
            else {
              local_d8 = 0;
              uStack_d0 = 0;
              local_c8 = 0;
              uStack_c0 = 0;
              do {
                lVar17 = lVar17 + 1;
              } while (*(short *)(*(longlong *)*plVar10 + lVar17 * 2) != 0);
              FUN_14001f2d0(&local_d8);
              bVar5 = true;
            }
            uVar8 = FUN_1405b4400(&DAT_141a031f0,&local_138,iVar21,uVar18 & 0xffffffff);
            FUN_1402549e0(&local_118,uVar8);
            puVar9 = (ulonglong *)FUN_140023f10(&local_118,0,&DAT_1406cfea0,3);
            local_178 = *puVar9;
            uStack_170 = puVar9[1];
            local_168 = puVar9[2];
            uStack_160 = puVar9[3];
            puVar9[2] = 0;
            puVar9[3] = 7;
            *(undefined2 *)puVar9 = 0;
            puVar9 = (ulonglong *)FUN_1400225a0(&local_178,L"\" : \"",5);
            local_b8 = *puVar9;
            uStack_b0 = puVar9[1];
            uVar6 = puVar9[2];
            local_a8 = puVar9[2];
            uStack_a0 = puVar9[3];
            puVar9[2] = 0;
            puVar9[3] = 7;
            *(undefined2 *)puVar9 = 0;
            FUN_140023d30(local_98,(int)uVar6,&local_b8);
            plVar11 = (longlong *)FUN_1400225a0(local_98,&DAT_1406cfe88,3);
            local_f8 = (undefined8 ****)*plVar11;
            lStack_f0 = plVar11[1];
            local_e8 = *(undefined1 (*) [16])(plVar11 + 2);
            plVar11[2] = 0;
            plVar11[3] = 7;
            *(undefined2 *)plVar11 = 0;
            ppppuVar13 = &local_f8;
            if (7 < local_e8._8_8_) {
              ppppuVar13 = local_f8;
            }
            FUN_1400225a0(&local_158,ppppuVar13);
            if (7 < (ulonglong)local_e8._8_8_) {
              if ((0xfff < local_e8._8_8_ * 2 + 2U) &&
                 (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            if (7 < local_98[3]) {
              if ((0xfff < local_98[3] * 2 + 2) &&
                 (0x1f < (local_98[0] - *(longlong *)(local_98[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_98[2] = 0;
            local_98[3] = 7;
            local_98[0] = local_98[0] & 0xffffffffffff0000;
            if (7 < uStack_a0) {
              if ((0xfff < uStack_a0 * 2 + 2) &&
                 (0x1f < (local_b8 - *(longlong *)(local_b8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            if (7 < uStack_160) {
              if ((0xfff < uStack_160 * 2 + 2) &&
                 (0x1f < (local_178 - *(longlong *)(local_178 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_168 = 0;
            uStack_160 = 7;
            local_178 = local_178 & 0xffffffffffff0000;
            if (7 < (ulonglong)local_108._8_8_) {
              if ((0xfff < local_108._8_8_ * 2 + 2U) &&
                 (0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_108 = ZEXT816(7) << 0x40;
            local_118 = (undefined8 ****)((ulonglong)local_118 & 0xffffffffffff0000);
            if (0xf < (ulonglong)local_128._8_8_) {
              if ((0xfff < local_128._8_8_ + 1) &&
                 (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_128 = ZEXT816(0xf) << 0x40;
            local_138 = (undefined8 ****)((ulonglong)local_138 & 0xffffffffffffff00);
            if ((bVar4) && (bVar4 = false, 7 < local_98[7])) {
              if ((0xfff < local_98[7] * 2 + 2) &&
                 (0x1f < (local_98[4] - *(longlong *)(local_98[4] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            if ((bVar5) && (bVar5 = false, 7 < uStack_c0)) {
              if ((0xfff < uStack_c0 * 2 + 2) &&
                 (0x1f < (local_d8 - *(longlong *)(local_d8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            uVar16 = (int)uVar18 + 1;
            uVar18 = (ulonglong)uVar16;
            plVar10 = plVar10 + 0xf;
          } while ((int)uVar16 <= *piVar20);
        }
        bVar2 = false;
        bVar3 = false;
        iVar21 = iVar21 + 1;
        piVar20 = piVar20 + 4;
      } while (iVar21 < 6);
      iVar21 = 3;
      do {
        uVar18 = (ulonglong)piVar14[-1];
        if (piVar14[-1] <= *piVar14) {
          plVar10 = &DAT_141a03230 + uVar18 * 9;
          do {
            if ((longlong *)*plVar10 == (longlong *)0x0) {
              local_98[0] = 0;
              local_98[1] = 0;
              local_98[2] = 0;
              local_98[3] = 0;
              lVar17 = -1;
              do {
                lVar17 = lVar17 + 1;
              } while (*(short *)((longlong)(int)uVar18 * 0x48 + 0x141a031fe + lVar17 * 2) != 0);
              FUN_14001f2d0(local_98);
              bVar3 = true;
            }
            else {
              local_118 = (undefined8 ****)0x0;
              lStack_110 = 0;
              local_108 = ZEXT816(0);
              lVar17 = -1;
              do {
                lVar17 = lVar17 + 1;
              } while (*(short *)(*(longlong *)*plVar10 + lVar17 * 2) != 0);
              FUN_14001f2d0(&local_118);
              bVar2 = true;
            }
            uVar8 = FUN_1405b3f50(&DAT_141a031f0,&local_b8,iVar21,uVar18 & 0xffffffff);
            FUN_1402549e0(local_98 + 4,uVar8);
            puVar9 = (ulonglong *)FUN_140023f10(local_98 + 4,0,&DAT_1406cfea0,3);
            local_178 = *puVar9;
            uStack_170 = puVar9[1];
            local_168 = puVar9[2];
            uStack_160 = puVar9[3];
            puVar9[2] = 0;
            puVar9[3] = 7;
            *(undefined2 *)puVar9 = 0;
            puVar12 = (undefined8 *)FUN_1400225a0(&local_178,L"\" : \"",5);
            local_f8 = (undefined8 ****)*puVar12;
            lStack_f0 = puVar12[1];
            uVar1 = *(undefined4 *)*(undefined1 (*) [16])(puVar12 + 2);
            local_e8 = *(undefined1 (*) [16])(puVar12 + 2);
            puVar12[2] = 0;
            puVar12[3] = 7;
            *(undefined2 *)puVar12 = 0;
            FUN_140023d30(&local_d8,uVar1,&local_f8);
            plVar11 = (longlong *)FUN_1400225a0(&local_d8,&DAT_1406cfe88,3);
            local_138 = (undefined8 ****)*plVar11;
            lStack_130 = plVar11[1];
            local_128 = *(undefined1 (*) [16])(plVar11 + 2);
            plVar11[2] = 0;
            plVar11[3] = 7;
            *(undefined2 *)plVar11 = 0;
            ppppuVar13 = &local_138;
            if (7 < local_128._8_8_) {
              ppppuVar13 = local_138;
            }
            FUN_1400225a0(&local_158,ppppuVar13);
            if (7 < (ulonglong)local_128._8_8_) {
              if ((0xfff < local_128._8_8_ * 2 + 2U) &&
                 (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            if (7 < uStack_c0) {
              if ((0xfff < uStack_c0 * 2 + 2) &&
                 (0x1f < (local_d8 - *(longlong *)(local_d8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_c8 = 0;
            uStack_c0 = 7;
            local_d8 = local_d8 & 0xffffffffffff0000;
            if (7 < (ulonglong)local_e8._8_8_) {
              if ((0xfff < local_e8._8_8_ * 2 + 2U) &&
                 (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            if (7 < uStack_160) {
              if ((0xfff < uStack_160 * 2 + 2) &&
                 (0x1f < (local_178 - *(longlong *)(local_178 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_168 = 0;
            uStack_160 = 7;
            local_178 = local_178 & 0xffffffffffff0000;
            if (7 < local_98[7]) {
              if ((0xfff < local_98[7] * 2 + 2) &&
                 (0x1f < (local_98[4] - *(longlong *)(local_98[4] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_98[6] = 0;
            local_98[7] = 7;
            local_98[4] = local_98[4] & 0xffffffffffff0000;
            if (0xf < uStack_a0) {
              if ((0xfff < uStack_a0 + 1) && (0x1f < (local_b8 - *(longlong *)(local_b8 - 8)) - 8))
              {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_a8 = 0;
            uStack_a0 = 0xf;
            local_b8 = local_b8 & 0xffffffffffffff00;
            if ((bVar3) && (bVar3 = false, 7 < local_98[3])) {
              if ((0xfff < local_98[3] * 2 + 2) &&
                 (0x1f < (local_98[0] - *(longlong *)(local_98[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            if (bVar2) {
              bVar2 = false;
              if (7 < (ulonglong)local_108._8_8_) {
                if ((0xfff < local_108._8_8_ * 2 + 2U) &&
                   (0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
            uVar16 = (int)uVar18 + 1;
            uVar18 = (ulonglong)uVar16;
            plVar10 = plVar10 + 9;
          } while ((int)uVar16 <= *piVar14);
        }
        iVar21 = iVar21 + 1;
        piVar14 = piVar14 + 4;
      } while (iVar21 < 6);
      uVar18 = local_148 - 2;
      if (uVar18 <= local_148) {
        ppppuVar13 = &local_158;
        if (7 < local_140) {
          ppppuVar13 = local_158;
        }
        *(undefined4 *)((longlong)ppppuVar13 + uVar18 * 2) =
             *(undefined4 *)((longlong)ppppuVar13 + uVar18 * 2 + 2);
        local_148 = local_148 - 1;
        FUN_1400225a0(&local_158,L"  }\n]\n}",7);
        FUN_1402542a0(&local_138,&local_158);
        uVar7 = FUN_140298870(param_2,&local_138);
        if (0xf < (ulonglong)local_128._8_8_) {
          ppppuVar13 = local_138;
          if ((0xfff < local_128._8_8_ + 1) &&
             (ppppuVar13 = (undefined8 ****)local_138[-1],
             0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)ppppuVar13)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00(ppppuVar13);
        }
        if (7 < local_140) {
          if ((0xfff < local_140 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_158 + (-8 - (longlong)local_158[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        return uVar7;
      }
    }
  }
                    /* WARNING: Subroutine does not return */
  FUN_14001a020();
}



/* 1405c4650  FUN_1405c4650  size=553 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 553 bytes, 132 instrs, 23 branches; api: FUN_14014aa00; text: "mouse" "vr
   controller 1" "vr controller 2"; callers: 1, callees: 4 */

int FUN_1405c4650(void)

{
  longlong *plVar1;
  int iVar2;
  int iVar3;
  undefined8 *puVar4;
  undefined8 ****ppppuVar5;
  bool bVar6;
  undefined1 auStackY_88 [32];
  undefined8 ****local_58 [2];
  longlong local_48;
  ulonglong local_40;
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_88;
  FUN_140255050(local_58);
  ppppuVar5 = local_58;
  if (7 < local_40) {
    ppppuVar5 = local_58[0];
  }
  if ((local_48 == 5) && (iVar2 = FUN_14001eda0(ppppuVar5,L"mouse"), iVar2 == 0)) {
    iVar2 = -1;
  }
  else {
    ppppuVar5 = local_58;
    if (7 < local_40) {
      ppppuVar5 = local_58[0];
    }
    if ((local_48 == 0xf) && (iVar2 = FUN_14001eda0(ppppuVar5,L"vr controller 1"), iVar2 == 0)) {
      iVar2 = DAT_141a06af4;
    }
    else {
      ppppuVar5 = local_58;
      if (7 < local_40) {
        ppppuVar5 = local_58[0];
      }
      if ((local_48 == 0xf) && (iVar2 = FUN_14001eda0(ppppuVar5,L"vr controller 2"), iVar2 == 0)) {
        iVar2 = DAT_141a06af4 + 1;
      }
      else {
        iVar2 = 0;
        if (0 < DAT_141a06af0) {
          do {
            puVar4 = (undefined8 *)
                     FUN_140255050(local_38,DAT_141a06b00 + 0x18 + (longlong)iVar2 * 0x11c8);
            ppppuVar5 = local_58;
            if (7 < local_40) {
              ppppuVar5 = local_58[0];
            }
            plVar1 = puVar4 + 2;
            if (7 < (ulonglong)puVar4[3]) {
              puVar4 = (undefined8 *)*puVar4;
            }
            if (*plVar1 == local_48) {
              if (*plVar1 == 0) {
                bVar6 = true;
              }
              else {
                iVar3 = FUN_14001eda0(puVar4,ppppuVar5);
                bVar6 = iVar3 == 0;
              }
            }
            else {
              bVar6 = false;
            }
            if (7 < local_20) {
              if ((0xfff < local_20 * 2 + 2) &&
                 (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            if (bVar6) goto LAB_1405c47eb;
            iVar2 = iVar2 + 1;
          } while (iVar2 < DAT_141a06af0);
        }
        iVar2 = -2;
      }
    }
  }
LAB_1405c47eb:
  if (7 < local_40) {
    if ((0xfff < local_40 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_58[0] + (-8 - (longlong)local_58[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return iVar2;
}



/* 1405c4890  FUN_1405c4890  size=651 */

/* [analysis] engine; 651 bytes, 186 instrs, 38 branches; text: "But %i" "Hat %i"; callers: 2,
   callees: 1 */

undefined1 FUN_1405c4890(undefined8 param_1,short *param_2,short *param_3,int param_4,char param_5)

{
  short sVar1;
  short sVar2;
  ulonglong uVar3;
  undefined1 uVar4;
  short *psVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  int iVar9;
  undefined **ppuVar10;
  longlong lVar11;
  
  lVar11 = (longlong)param_4;
  if ((param_4 < 0) || (DAT_141a06af0 <= param_4)) {
    return 0;
  }
  if (*(longlong *)(param_3 + 8) == 0) {
    param_5 = -1;
  }
  else {
    if (param_4 < DAT_141a06af4) {
      if (*(char *)(lVar11 * 0x11c8 + 0x49 + DAT_141a06b00) != '\0') {
        ppuVar10 = &PTR_DAT_14067b8b8;
        iVar9 = 0;
        do {
          psVar5 = param_3;
          if (7 < *(ulonglong *)(param_3 + 0xc)) {
            psVar5 = *(short **)param_3;
          }
          lVar6 = (longlong)*ppuVar10 - (longlong)psVar5;
          do {
            sVar1 = *psVar5;
            sVar2 = *(short *)((longlong)psVar5 + lVar6);
            if (sVar1 != sVar2) break;
            psVar5 = psVar5 + 1;
          } while (sVar2 != 0);
          if (sVar1 == sVar2) {
            param_5 = (&DAT_14067b8b0)[(longlong)iVar9 * 0x10];
            goto LAB_1405c49f3;
          }
          iVar9 = iVar9 + 1;
          ppuVar10 = ppuVar10 + 2;
        } while ((longlong)ppuVar10 < 0x14067ba08);
      }
      uVar3 = *(ulonglong *)(param_3 + 0xc);
      psVar5 = param_3;
      if (7 < uVar3) {
        psVar5 = *(short **)param_3;
      }
      if (*psVar5 == 0x42) {
        psVar5 = param_3;
        if (7 < uVar3) {
          psVar5 = *(short **)param_3;
        }
        iVar9 = FUN_14002a070(psVar5,L"But %i",&param_5);
        if (iVar9 != 1) goto LAB_1405c4a1c;
        param_5 = param_5 + -1;
      }
      else {
        psVar5 = param_3;
        if (7 < uVar3) {
          psVar5 = *(short **)param_3;
        }
        iVar9 = FUN_14002a070(psVar5,L"Hat %i",&param_5);
        if (iVar9 != 1) {
LAB_1405c4a1c:
          param_5 = '\0';
          goto LAB_1405c4a1f;
        }
        param_5 = param_5 + '\x7f';
      }
    }
    else if (DAT_141a0ac78 == (longlong *)0x0) {
      param_5 = '\0';
    }
    else {
      param_5 = (**(code **)(*DAT_141a0ac78 + 0xf0))(DAT_141a0ac78,param_4 - DAT_141a06af4);
    }
LAB_1405c49f3:
    if (param_5 != -1) goto LAB_1405c4a1f;
  }
  if (*(longlong *)(param_3 + 8) != 0) {
    return 2;
  }
LAB_1405c4a1f:
  uVar8 = 0;
  uVar4 = 1;
  do {
    psVar5 = param_2;
    if (7 < *(ulonglong *)(param_2 + 0xc)) {
      psVar5 = *(short **)param_2;
    }
    lVar6 = (ulonglong)uVar8 * 0x78 - (longlong)psVar5;
    do {
      sVar1 = *psVar5;
      sVar2 = *(short *)((longlong)psVar5 + (longlong)&DAT_141a0438a + lVar6);
      if (sVar1 != sVar2) break;
      psVar5 = psVar5 + 1;
    } while (sVar2 != 0);
    if (sVar1 == sVar2) {
      uVar4 = 0;
      *(char *)((longlong)&DAT_141a04364 + (ulonglong)uVar8 * 0x78 + lVar11) = param_5;
      break;
    }
    uVar8 = uVar8 + 1;
  } while ((int)uVar8 < 0x3e);
  iVar9 = 0;
  if (0 < DAT_141a06a20) {
    do {
      psVar5 = param_2;
      if (7 < *(ulonglong *)(param_2 + 0xc)) {
        psVar5 = *(short **)param_2;
      }
      lVar6 = (longlong)iVar9 * 0x78 + DAT_141a06a28;
      lVar7 = (lVar6 + 0x2a) - (longlong)psVar5;
      do {
        sVar1 = *psVar5;
        sVar2 = *(short *)((longlong)psVar5 + lVar7);
        if (sVar1 != sVar2) break;
        psVar5 = psVar5 + 1;
      } while (sVar2 != 0);
      if (sVar1 == sVar2) {
        *(char *)(lVar11 + 4 + lVar6) = param_5;
        uVar4 = 0;
        break;
      }
      iVar9 = iVar9 + 1;
    } while (iVar9 < DAT_141a06a20);
  }
  return uVar4;
}



/* 1405c4b30  FUN_1405c4b30  size=500 */

/* [analysis] engine; 500 bytes, 133 instrs, 26 branches; text: "seController::SetAxisBind(): Mouse
   axis "%S" is already bound " "seController::SetAxisBind(): Joystick axis "%S" is already bound to
   jo..."; callers: 2, callees: 2 */

undefined8
FUN_1405c4b30(undefined8 param_1,short *param_2,longlong param_3,int param_4,char param_5)

{
  short sVar1;
  short sVar2;
  char cVar3;
  undefined8 uVar4;
  short *psVar5;
  longlong lVar6;
  longlong lVar7;
  longlong *plVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  
  if ((param_4 < -1) || (DAT_141a06af0 <= param_4)) {
    return 0;
  }
  cVar3 = FUN_1405b4c00(param_1,param_4);
  if ((cVar3 == '\0') && (*(longlong *)(param_3 + 0x10) != 0)) {
    uVar4 = 2;
  }
  else if (param_4 == -1) {
    uVar10 = 0;
    do {
      psVar5 = param_2;
      if (7 < *(ulonglong *)(param_2 + 0xc)) {
        psVar5 = *(short **)param_2;
      }
      lVar11 = uVar10 * 0x48;
      lVar6 = (lVar11 + 0x141a031fe) - (longlong)psVar5;
      do {
        sVar1 = *psVar5;
        sVar2 = *(short *)((longlong)psVar5 + lVar6);
        if (sVar1 != sVar2) break;
        psVar5 = psVar5 + 1;
      } while (sVar2 != 0);
      if (sVar1 == sVar2) {
        (&DAT_141a031f0)[uVar10 * 0x12] = (int)cVar3;
        (&DAT_141a031f4)[lVar11] = 0;
        if (*(char *)((longlong)&DAT_141a031f8 + lVar11 + 5) == '\0') {
          *(undefined1 *)((longlong)&DAT_141a031f8 + lVar11 + 5) = 1;
          return 0;
        }
        if (param_5 == '\0') {
          FUN_14029dfe0("seController::SetAxisBind(): Mouse axis \"%S\" is already bound\n",
                        lVar11 + 0x141a031fe);
          return 0;
        }
        return 0;
      }
      uVar9 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar9;
    } while ((int)uVar9 < 0x3e);
    uVar4 = 1;
  }
  else {
    lVar11 = (longlong)param_4 * 0x11c8 + DAT_141a06b00;
    uVar10 = 0;
    do {
      psVar5 = param_2;
      if (7 < *(ulonglong *)(param_2 + 0xc)) {
        psVar5 = *(short **)param_2;
      }
      lVar6 = lVar11 + uVar10 * 0x48;
      lVar7 = (lVar6 + 0x5e) - (longlong)psVar5;
      do {
        sVar1 = *psVar5;
        sVar2 = *(short *)((longlong)psVar5 + lVar7);
        if (sVar1 != sVar2) break;
        psVar5 = psVar5 + 1;
      } while (sVar2 != 0);
      if (sVar1 == sVar2) {
        *(int *)(lVar6 + 0x50) = (int)cVar3;
        *(undefined1 *)(lVar6 + 0x54) = 0;
        if (*(char *)(lVar6 + 0x5d) == '\0') {
          *(undefined1 *)(lVar6 + 0x5d) = 1;
          return 0;
        }
        if (param_5 != '\0') {
          return 0;
        }
        plVar8 = (longlong *)(lVar11 + 0x18);
        if (7 < *(ulonglong *)(lVar11 + 0x30)) {
          plVar8 = (longlong *)*plVar8;
        }
        FUN_14029dfe0("seController::SetAxisBind(): Joystick axis \"%S\" is already bound to joystick \"%S\"\n"
                      ,lVar6 + 0x5e,plVar8);
        return 0;
      }
      uVar9 = (int)uVar10 + 1;
      uVar10 = (ulonglong)uVar9;
    } while ((int)uVar9 < 0x3e);
    uVar4 = 1;
  }
  return uVar4;
}



/* 1405c4d30  FUN_1405c4d30  size=527 */

/* [analysis] engine; 527 bytes, 145 instrs, 27 branches; text: "seController::SetKeyBind(): Key
   "%S" is already bound "; callers: 0, callees: 2 */

undefined8 FUN_1405c4d30(ulonglong param_1,short *param_2,longlong param_3,int param_4,char param_5)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  char cVar4;
  byte bVar5;
  short *psVar6;
  undefined1 uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  int iVar11;
  longlong lVar12;
  ulonglong local_res8;
  undefined1 local_res18 [8];
  
  local_res8 = param_1 & 0xffffffffffffff00;
  local_res18[0] = 0;
  uVar7 = 0;
  if (*(longlong *)(param_3 + 0x10) != 0) {
    cVar4 = FUN_1405b52c0(param_1,param_3,&local_res8,local_res18);
    if (cVar4 == '\0') {
      return 2;
    }
    uVar7 = (undefined1)local_res8;
  }
  lVar3 = DAT_141a06a28;
  iVar11 = 0;
  uVar10 = 0;
  do {
    psVar6 = param_2;
    if (7 < *(ulonglong *)(param_2 + 0xc)) {
      psVar6 = *(short **)param_2;
    }
    lVar12 = uVar10 * 0x78;
    lVar8 = lVar12 - (longlong)psVar6;
    do {
      sVar1 = *psVar6;
      sVar2 = *(short *)((longlong)psVar6 + (longlong)&DAT_141a0438a + lVar8);
      if (sVar1 != sVar2) break;
      psVar6 = psVar6 + 1;
    } while (sVar2 != 0);
    if (sVar1 == sVar2) {
      bVar5 = (&DAT_141a04388)[lVar12];
      if (param_4 == 0) {
        (&DAT_141a04360)[lVar12] = uVar7;
        (&DAT_141a04362)[lVar12] = local_res18[0];
        if ((bVar5 & 1) != 0) {
LAB_1405c4ef5:
          if (param_5 == '\0') {
            FUN_14029dfe0("seController::SetKeyBind(): Key \"%S\" is already bound\n",
                          &DAT_141a0438a + uVar10 * 0x3c);
            return 0;
          }
          return 0;
        }
        bVar5 = bVar5 | 1;
      }
      else {
        (&DAT_141a04361)[lVar12] = uVar7;
        (&DAT_141a04363)[lVar12] = local_res18[0];
        if ((bVar5 & 2) != 0) goto LAB_1405c4ef5;
        bVar5 = bVar5 | 2;
      }
      (&DAT_141a04388)[lVar12] = bVar5;
      return 0;
    }
    uVar9 = (int)uVar10 + 1;
    uVar10 = (ulonglong)uVar9;
    if (0x3d < (int)uVar9) {
      if (DAT_141a06a20 < 1) {
        return 1;
      }
      do {
        psVar6 = param_2;
        if (7 < *(ulonglong *)(param_2 + 0xc)) {
          psVar6 = *(short **)param_2;
        }
        lVar12 = (longlong)iVar11 * 0x78;
        lVar8 = (DAT_141a06a28 + 0x2a + lVar12) - (longlong)psVar6;
        do {
          sVar1 = *psVar6;
          sVar2 = *(short *)((longlong)psVar6 + lVar8);
          if (sVar1 != sVar2) break;
          psVar6 = psVar6 + 1;
        } while (sVar2 != 0);
        if (sVar1 == sVar2) {
          bVar5 = *(byte *)(lVar12 + 0x28 + DAT_141a06a28);
          if (param_4 == 0) {
            *(undefined1 *)(lVar12 + DAT_141a06a28) = uVar7;
            *(undefined1 *)(lVar12 + 2 + lVar3) = local_res18[0];
            if ((bVar5 & 1) == 0) {
              *(byte *)(lVar12 + 0x28 + lVar3) = bVar5 | 1;
              return 0;
            }
          }
          else {
            *(undefined1 *)(lVar12 + 1 + DAT_141a06a28) = uVar7;
            *(undefined1 *)(lVar12 + 3 + lVar3) = local_res18[0];
            if ((bVar5 & 2) == 0) {
              *(byte *)(lVar12 + 0x28 + lVar3) = bVar5 | 2;
              return 0;
            }
          }
          if (param_5 == '\0') {
            FUN_14029dfe0("seController::SetKeyBind(): Key \"%S\" is already bound\n",
                          DAT_141a06a28 + 0x2a + lVar12);
            return 0;
          }
          return 0;
        }
        iVar11 = iVar11 + 1;
        if (DAT_141a06a20 <= iVar11) {
          return 1;
        }
      } while( true );
    }
  } while( true );
}



/* 1405c4fb0  FUN_1405c4fb0  size=135 */

/* [analysis] engine; 135 bytes, 34 instrs, 5 branches; callers: 1, callees: 2 */

void FUN_1405c4fb0(int param_1)

{
  if ((*(int *)PTR_DAT_14075eba8 == 2) || (DAT_1419d5adc != param_1)) {
    DAT_1407e9988 = 0;
    DAT_1407e9984 = 0xffffffff;
    FUN_14057a740(&DAT_1419d46d0,param_1);
    if (param_1 == 1) {
      FUN_140433880();
      return;
    }
    if (param_1 == 2) {
      FUN_140433880();
      return;
    }
    if (param_1 == 3) {
      FUN_140433880();
      return;
    }
  }
  return;
}



/* 1405c5040  FUN_1405c5040  size=358 */

/* [analysis] sdl-window-input; 358 bytes, 83 instrs, 7 branches; api: SDL_JoystickGetAxis
   (SDL2.DLL); text: "Name: %s " "Axis %i: %6i - %6i = %6i  %f " "Axis %i: %6i %+6i = %6i  %f ";
   callers: 0, callees: 2 */

void FUN_1405c5040(void)

{
  ushort uVar1;
  longlong lVar2;
  ushort uVar3;
  wchar_t *pwVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  undefined8 *puVar9;
  int iVar10;
  longlong *plVar11;
  longlong lVar12;
  int iVar13;
  double dVar14;
  
  iVar13 = 0;
  if (0 < DAT_141a06af4) {
    lVar12 = 0;
    do {
      puVar9 = (undefined8 *)(DAT_141a06b00 + lVar12);
      plVar11 = puVar9 + 3;
      if (7 < (ulonglong)puVar9[6]) {
        plVar11 = (longlong *)*plVar11;
      }
      FUN_1402071d0(&DAT_14087a0c0,L"Name: %s\n",plVar11);
      iVar6 = 0;
      if (0 < *(int *)(puVar9 + 7)) {
        lVar8 = 0;
        do {
          uVar3 = SDL_JoystickGetAxis(*puVar9,iVar6);
          lVar2 = puVar9[0x238];
          if (*(char *)(lVar2 + 0x18 + lVar8) == '\0') {
            uVar7 = (uint)(short)uVar3;
            dVar14 = (double)FUN_1405c9b50(puVar9,iVar6,uVar7,0);
            pwVar4 = L"Axis %i: %6i %+6i = %6i  %f\n";
            uVar5 = -*(int *)(lVar2 + lVar8);
            iVar10 = uVar7 - *(int *)(lVar2 + lVar8);
          }
          else {
            uVar1 = *(ushort *)(lVar2 + 8 + lVar8);
            uVar5 = (uint)uVar1;
            uVar7 = (uint)uVar3;
            iVar10 = (int)(short)(uVar3 - uVar1);
            pwVar4 = L"Axis %i: %6i - %6i = %6i  %f\n";
            dVar14 = (double)((float)iVar10 * 3.0517578e-05);
          }
          FUN_1402071d0(&DAT_14087a0c0,pwVar4,iVar6,uVar7,uVar5,iVar10,dVar14);
          iVar6 = iVar6 + 1;
          lVar8 = lVar8 + 0x40;
        } while (iVar6 < *(int *)(puVar9 + 7));
      }
      iVar13 = iVar13 + 1;
      lVar12 = lVar12 + 0x11c8;
    } while (iVar13 < DAT_141a06af4);
  }
  return;
}



/* 1405c51b0  FUN_1405c51b0  size=3902 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3902 bytes, 751 instrs, 16 branches; text: "Edit mode help" "------Keys-----"
   "----Modifiers----" "-----Action-----" "[Arrows],[<],[>],[PgUp],[PgDn]" "[Shift]"; callers: 1,
   callees: 2 */

void FUN_1405c51b0(void)

{
  int iVar1;
  wchar_t *pwVar2;
  undefined1 uVar3;
  bool bVar4;
  undefined4 uVar5;
  float fVar6;
  
  if (((DAT_1419f89f8 == 1) || (DAT_1419f89f8 == 2)) || (DAT_1419f89f8 == 3)) {
    if (DAT_1419f8a10 < 0) {
      return;
    }
    bVar4 = SBORROW4(DAT_1419f8a10,DAT_140829798);
    iVar1 = DAT_1419f8a10 - DAT_140829798;
LAB_1405c521a:
    if (bVar4 == iVar1 < 0) {
      return;
    }
  }
  else {
    if (DAT_1419f89f8 == 5) {
      if (DAT_1419f8a28 < 0) {
        return;
      }
      bVar4 = SBORROW4(DAT_1419f8a28,DAT_1419b2f60);
      iVar1 = DAT_1419f8a28 - DAT_1419b2f60;
      goto LAB_1405c521a;
    }
    if (DAT_1419f89f8 != 8) {
      return;
    }
    if (DAT_1419f8a34 != 1) {
      return;
    }
  }
  fVar6 = (float)(DAT_140eac974 + -0xf0);
  switch(DAT_1419f89f8) {
  case 1:
  case 2:
  case 3:
    _DAT_140c7a38c = DAT_140c7a394 * 0.7;
    _DAT_140c7a384 = DAT_140c7a394;
    _DAT_140c7a388 = DAT_140c7a394;
    _DAT_140c7a390 = DAT_140c7a394;
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"Edit mode help",0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"------Keys-----",0);
    FUN_140207370(&DAT_14087a0c0,0x43820000,fVar6,0x7e967699,L"----Modifiers----",0);
    FUN_140207370(&DAT_14087a0c0,0x43d70000,fVar6,0x7e967699,L"-----Action-----",0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    uVar3 = 0;
    FUN_1405b04c0();
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"[Arrows],[<],[>],[PgUp],[PgDn]",uVar3
                 );
    uVar5 = FUN_140207370(&DAT_14087a0c0,0x43d70000,fVar6,0x7e967699,&DAT_1406cffb8,0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    FUN_1405b04c0(uVar5,1);
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"[Arrows],[<],[>],[PgUp],[PgDn]",0);
    FUN_140207370(&DAT_14087a0c0,0x43820000,fVar6,0x7e967699,L"[Shift]",0);
    uVar5 = FUN_140207370(&DAT_14087a0c0,0x43d70000,fVar6,0x7e967699,&DAT_1406cfff8,0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    FUN_1405b04c0(uVar5,2);
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"[Arrows]",0);
    FUN_140207370(&DAT_14087a0c0,0x43820000,fVar6,0x7e967699,L"[Ctrl]",0);
    uVar5 = FUN_140207370(&DAT_14087a0c0,0x43d70000,fVar6,0x7e967699,
                          L"change RA and Dec with step of 1\'",0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    FUN_1405b04c0(uVar5,3);
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"[Arrows]",0);
    FUN_140207370(&DAT_14087a0c0,0x43820000,fVar6,0x7e967699,L"[Ctrl]+[Shift]",0);
    uVar5 = FUN_140207370(&DAT_14087a0c0,0x43d70000,fVar6,0x7e967699,
                          L"change RA and Dec with step of 1\"",0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    FUN_1405b04c0(uVar5,2);
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"[<],[>]",0);
    FUN_140207370(&DAT_14087a0c0,0x43820000,fVar6,0x7e967699,L"[Ctrl]",0);
    uVar5 = FUN_140207370(&DAT_14087a0c0,0x43d70000,fVar6,0x7e967699,L"change Distance by 10%",0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    FUN_1405b04c0(uVar5,3);
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"[<],[>]",0);
    FUN_140207370(&DAT_14087a0c0,0x43820000,fVar6,0x7e967699,L"[Ctrl]+[Shift]",0);
    uVar5 = FUN_140207370(&DAT_14087a0c0,0x43d70000,fVar6,0x7e967699,L"change Distance by 0.1%",0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    FUN_1405b04c0(uVar5,6);
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"[Arrows],[<],[>]",0);
    FUN_140207370(&DAT_14087a0c0,0x43820000,fVar6,0x7e967699,L"[Ctrl]+[Alt]",0);
    pwVar2 = L"change model scale";
    break;
  case 4:
  case 6:
    goto switchD_1405c5287_caseD_4;
  case 5:
    _DAT_140c7a38c = DAT_140c7a394 * 0.7;
    _DAT_140c7a384 = DAT_140c7a394;
    _DAT_140c7a388 = DAT_140c7a394;
    _DAT_140c7a390 = DAT_140c7a394;
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"Edit mode help",0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"------Keys-----",0);
    FUN_140207370(&DAT_14087a0c0,0x43820000,fVar6,0x7e967699,L"----Modifiers----",0);
    uVar5 = FUN_140207370(&DAT_14087a0c0,0x43d70000,fVar6,0x7e967699,L"-----Action-----",0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    uVar5 = FUN_1405b04c0(uVar5,0);
    FUN_1405b04c0(uVar5,2);
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"[Arrows]",0);
    FUN_140207370(&DAT_14087a0c0,0x43820000,fVar6,0x7e967699,L"[Ctrl]",0);
    uVar5 = FUN_140207370(&DAT_14087a0c0,0x43d70000,fVar6,0x7e967699,
                          L"change RA and Dec with step of 1\'",0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    FUN_1405b04c0(uVar5,3);
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"[Arrows]",0);
    FUN_140207370(&DAT_14087a0c0,0x43820000,fVar6,0x7e967699,L"[Ctrl]+[Shift]",0);
    uVar5 = FUN_140207370(&DAT_14087a0c0,0x43d70000,fVar6,0x7e967699,
                          L"change RA and Dec with step of 1\"",0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    FUN_1405b04c0(uVar5,2);
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"[<],[>]",0);
    FUN_140207370(&DAT_14087a0c0,0x43820000,fVar6,0x7e967699,L"[Ctrl]",0);
    uVar5 = FUN_140207370(&DAT_14087a0c0,0x43d70000,fVar6,0x7e967699,L"change Distance by 10%",0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    FUN_1405b04c0(uVar5,3);
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"[<],[>]",0);
    FUN_140207370(&DAT_14087a0c0,0x43820000,fVar6,0x7e967699,L"[Ctrl]+[Shift]",0);
    pwVar2 = L"change Distance by 0.1%";
    break;
  case 7:
    _DAT_140c7a38c = DAT_140c7a394 * 0.7;
    _DAT_140c7a384 = DAT_140c7a394;
    _DAT_140c7a388 = DAT_140c7a394;
    _DAT_140c7a390 = DAT_140c7a394;
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"Edit mode help",0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"------Keys-----",0);
    FUN_140207370(&DAT_14087a0c0,0x43820000,fVar6,0x7e967699,L"----Modifiers----",0);
    FUN_140207370(&DAT_14087a0c0,0x43d70000,fVar6,0x7e967699,L"-----Action-----",0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    uVar3 = 0;
    FUN_1405b04c0();
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"[Arrows],[<],[>]",uVar3);
    pwVar2 = L"move with step of 10 meters";
    if (DAT_14080b5ec != 0) {
      pwVar2 = L"move with step of 1   meter";
    }
    uVar5 = FUN_140207370(&DAT_14087a0c0,0x43d70000,fVar6,0x7e967699,pwVar2,0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    FUN_1405b04c0(uVar5,1);
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"[Arrows],[<],[>]",0);
    FUN_140207370(&DAT_14087a0c0,0x43820000,fVar6,0x7e967699,L"[Shift]",0);
    pwVar2 = L"move with step of 1  meter";
    if (DAT_14080b5ec != 0) {
      pwVar2 = L"move with step of 0.1 meter";
    }
    uVar5 = FUN_140207370(&DAT_14087a0c0,0x43d70000,fVar6,0x7e967699,pwVar2,0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    FUN_1405b04c0(uVar5,2);
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"[Arrows],[<],[>]",0);
    FUN_140207370(&DAT_14087a0c0,0x43820000,fVar6,0x7e967699,L"[Ctrl]",0);
    FUN_140207370(&DAT_14087a0c0,0x43d70000,fVar6,0x7e967699,&DAT_1406d02d8,0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    FUN_1405b04c0();
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"[Arrows],[<],[>]",0);
    FUN_140207370(&DAT_14087a0c0,0x43820000,fVar6,0x7e967699,L"[Ctrl]+[Shift]",0);
    FUN_140207370(&DAT_14087a0c0,0x43d70000,fVar6,0x7e967699,&DAT_1406d0310,0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    uVar3 = 0;
    FUN_1405b04c0();
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,&DAT_1406d0340,uVar3);
    uVar5 = FUN_140207370(&DAT_14087a0c0,0x43d70000,fVar6,0x7e967699,L"reset offset",0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    FUN_1405b04c0(uVar5,2);
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,&DAT_1406d0340,0);
    FUN_140207370(&DAT_14087a0c0,0x43820000,fVar6,0x7e967699,L"[Ctrl]",0);
    uVar5 = FUN_140207370(&DAT_14087a0c0,0x43d70000,fVar6,0x7e967699,L"reset rotation",0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    FUN_1405b04c0(uVar5,6);
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"[<],[>]",0);
    FUN_140207370(&DAT_14087a0c0,0x43820000,fVar6,0x7e967699,L"[Ctrl]+[Alt]",0);
    uVar5 = FUN_140207370(&DAT_14087a0c0,0x43d70000,fVar6,0x7e967699,L"switch to next module",0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    FUN_1405b04c0(uVar5,7);
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"[<],[>]",0);
    FUN_140207370(&DAT_14087a0c0,0x43820000,fVar6,0x7e967699,L"[Ctrl]+[Alt]+[Shift]",0);
    pwVar2 = L"switch to next engine";
    break;
  case 8:
    _DAT_140c7a38c = DAT_140c7a394 * 0.7;
    _DAT_140c7a384 = DAT_140c7a394;
    _DAT_140c7a388 = DAT_140c7a394;
    _DAT_140c7a390 = DAT_140c7a394;
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"Edit mode help",0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"------Keys-----",0);
    FUN_140207370(&DAT_14087a0c0,0x43820000,fVar6,0x7e967699,L"----Modifiers----",0);
    uVar5 = FUN_140207370(&DAT_14087a0c0,0x43d70000,fVar6,0x7e967699,L"-----Action-----",0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    FUN_1405b04c0(uVar5,2);
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"[Arrows]",0);
    FUN_140207370(&DAT_14087a0c0,0x43820000,fVar6,0x7e967699,L"[Ctrl]",0);
    uVar5 = FUN_140207370(&DAT_14087a0c0,0x43d70000,fVar6,0x7e967699,&DAT_1406d0420,0);
    fVar6 = fVar6 + DAT_140c7a2d8;
    FUN_1405b04c0(uVar5,3);
    FUN_140207370(&DAT_14087a0c0,0x41200000,fVar6,0x7e967699,L"[Arrows]",0);
    FUN_140207370(&DAT_14087a0c0,0x43820000,fVar6,0x7e967699,L"[Ctrl]+[Shift]",0);
    pwVar2 = L"change label RA and Dec with step of 1В°";
    break;
  default:
    return;
  }
  FUN_140207370(&DAT_14087a0c0,0x43d70000,fVar6,0x7e967699,pwVar2,0);
switchD_1405c5287_caseD_4:
  return;
}



/* 1405c6120  FUN_1405c6120  size=696 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 696 bytes, 167 instrs, 29 branches; callers: 1, callees: 4 */

void FUN_1405c6120(longlong param_1,short param_2,short param_3,int param_4)

{
  int iVar1;
  bool bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  longlong lVar7;
  int iVar8;
  int *piVar9;
  
  iVar1 = DAT_140d533d4;
  if (param_4 == 0) {
    if (DAT_141a0b8d2 != '\0') {
      piVar9 = &DAT_141a09c58;
      if (DAT_141a09c50 != (int *)0x0) {
        piVar9 = DAT_141a09c50;
      }
      iVar8 = *piVar9;
      if (iVar8 == 0) {
        return;
      }
      if (iVar8 != 1) {
        if (iVar8 != 2) {
          return;
        }
        if (((&DAT_141a0af6c)[(longlong)DAT_141a0b14c * 0x1d0] == '\0') ||
           ((&DAT_141a0af6d)[(longlong)DAT_141a0b14c * 0x1d0] == '\0')) {
          bVar2 = true;
        }
        else {
          bVar2 = false;
        }
        if (!bVar2) {
          return;
        }
      }
    }
    if (*(char *)(param_1 + 0x3a1e) != '\0') {
      if (DAT_140d533f0 != 0) {
        return;
      }
      if (DAT_140d533fd != '\0') {
        _DAT_140d533e8 = (int)param_2;
        _DAT_140d533ec = (int)param_3;
        DAT_140d533fd = 0;
        return;
      }
      iVar3 = param_2 - _DAT_140d533e8;
      iVar4 = param_3 - _DAT_140d533ec;
      iVar8 = -iVar3;
      if (-iVar3 < 0) {
        iVar8 = iVar3;
      }
      iVar5 = -iVar4;
      if (-iVar4 < 0) {
        iVar5 = iVar4;
      }
      if ((iVar8 < 100) && (iVar5 < 100)) {
        return;
      }
      if (iVar8 < iVar5) {
        uVar6 = 0xfffffffe;
        if (0 < iVar4) {
          uVar6 = 2;
        }
      }
      else {
        uVar6 = 0xffffffff;
        if (0 < iVar3) {
          uVar6 = 1;
        }
      }
      if (DAT_140caa3f4 == 1) {
        if (((-1 < DAT_140d533d4) && (DAT_140d533d4 < DAT_141a06ac8)) &&
           (&DAT_141a031f0 + (longlong)(DAT_141a06ac0 + DAT_140d533d4) * 0x12 != (undefined4 *)0x0))
        {
          (&DAT_141a031f0)[(longlong)(DAT_141a06ac0 + DAT_140d533d4) * 0x12] = uVar6;
        }
        FUN_14022a980(&DAT_140ca9e30,iVar1);
      }
      else {
        if (DAT_140caa3f4 == 2) {
          if (((-1 < DAT_140d533d4) && (DAT_140d533d4 < DAT_141a06ad8)) &&
             (&DAT_141a031f0 + (longlong)(DAT_141a06ad0 + DAT_140d533d4) * 0x12 != (undefined4 *)0x0
             )) {
            (&DAT_141a031f0)[(longlong)(DAT_141a06ad0 + DAT_140d533d4) * 0x12] = uVar6;
          }
          FUN_140229f20(&DAT_140ca9e30,iVar1);
          DAT_141a06c0e = 0;
          DAT_140d533fc = 1;
          return;
        }
        if (DAT_140caa3f4 == 3) {
          if (((-1 < DAT_140d533d4) && (DAT_140d533d4 < DAT_141a06ae8)) &&
             (&DAT_141a031f0 + (longlong)(DAT_141a06ae0 + DAT_140d533d4) * 0x12 != (undefined4 *)0x0
             )) {
            (&DAT_141a031f0)[(longlong)(DAT_141a06ae0 + DAT_140d533d4) * 0x12] = uVar6;
          }
          FUN_1402294c0(&DAT_140ca9e30,iVar1);
          DAT_141a06c0e = 0;
          DAT_140d533fc = 1;
          return;
        }
      }
      DAT_141a06c0e = 0;
      DAT_140d533fc = 1;
      return;
    }
  }
  lVar7 = (longlong)param_4 * 0x78;
  iVar1 = *(int *)(lVar7 + 0x3a28 + param_1);
  *(int *)(lVar7 + 0x3a8c + param_1) = (int)param_2;
  *(int *)(lVar7 + 0x3a90 + param_1) = (int)param_3;
  *(float *)(param_1 + 0x3a30 + lVar7) = (float)(int)param_2;
  *(float *)(param_1 + 0x3a34 + lVar7) = (float)(int)param_3;
  if (iVar1 == 0) {
    FUN_1403695b0();
  }
  *(undefined1 *)(lVar7 + 0x3a80 + param_1) = DAT_140807d3d;
  *(undefined1 *)(lVar7 + 0x3a7f + param_1) = 1;
  return;
}



/* 1405c63e0  FUN_1405c63e0  size=424 */

/* [analysis] engine; 424 bytes, 84 instrs, 7 branches; text: "seLoader::AddUpdateTask(): Another
   update task is already requested " "Requested reloading of a solar system " "Waiting completion
   of loading tasks "; callers: 0, callees: 7 */

ulonglong FUN_1405c63e0(void)

{
  longlong lVar1;
  undefined8 uVar2;
  byte bVar3;
  ulonglong uVar4;
  char *pcVar5;
  longlong lVar6;
  int iVar7;
  
  uVar2 = DAT_1419f8a88;
  lVar1 = DAT_1419f8a80;
  uVar4 = (ulonglong)(int)DAT_1419f89f8;
  if (DAT_1419f89f8 < 8) {
    pcVar5 = IMAGE_DOS_HEADER_140000000.e_magic + (&switchD_1405c640f::switchdataD_1405c6588)[uVar4]
    ;
    switch(DAT_1419f89f8) {
    default:
      uVar4 = FUN_1402643f0(pcVar5,DAT_1419f8a80);
      return uVar4;
    case 3:
      uVar4 = FUN_14026e8b0(pcVar5,DAT_1419f8a80);
      return uVar4;
    case 4:
    case 5:
      if (DAT_141a08894 == 0) {
        FUN_14029dec0("Requested reloading of a solar system\n");
        FUN_14029dec0("Waiting completion of loading tasks\n");
        FUN_140433880();
        bVar3 = DAT_141a08894;
        DAT_141a08898 = uVar2;
        DAT_141a088a0 = 0;
        DAT_141a08890 = 2;
        LOCK();
        DAT_141a08894 = 1;
        UNLOCK();
        return (ulonglong)bVar3;
      }
      uVar4 = FUN_14029dfe0("seLoader::AddUpdateTask(): Another update task is already requested\n")
      ;
      return uVar4;
    case 6:
      uVar4 = FUN_14044a760(pcVar5,DAT_1419f8a80);
      return uVar4;
    case 7:
      if ((*(byte *)(DAT_1419f8a80 + 0x11a4) & 1) != 0) {
        iVar7 = 0;
        if (0 < *(short *)(DAT_1419f8a80 + 0xf40)) {
          lVar6 = 0;
          do {
            FUN_1402afbe0(&DAT_1407eca90,*(undefined8 *)(*(longlong *)(lVar1 + 0xf44) + lVar6));
            uVar4 = (ulonglong)(uint)(int)*(short *)(lVar1 + 0xf40);
            lVar6 = lVar6 + 0x140;
            iVar7 = iVar7 + 1;
          } while (iVar7 < *(short *)(lVar1 + 0xf40));
        }
        if (*(longlong *)(lVar1 + 0x119c) != 0) {
          uVar4 = (*DAT_140800db8)();
          *(undefined8 *)(lVar1 + 0x119c) = 0;
        }
        *(uint *)(lVar1 + 0x11a4) = *(uint *)(lVar1 + 0x11a4) & 0xc8000000;
        *(uint *)(lVar1 + 0x11a4) = *(uint *)(lVar1 + 0x11a4) | 0x8000000;
        *(byte *)(lVar1 + 0x11a8) = *(byte *)(lVar1 + 0x11a8) & 0xfe;
      }
    case 2:
    }
  }
  return uVar4;
}



/* 1405c65b0  FUN_1405c65b0  size=224 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 224 bytes, 41 instrs, 5 branches; text: "seLoader::AddUpdateTask(): Another
   update task is already requested " "Requested reloading of a planet " "Waiting completion of
   loading tasks "; callers: 0, callees: 4 */

ulonglong FUN_1405c65b0(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  byte bVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  
  uVar4 = FUN_140067a70();
  uVar2 = DAT_1419f8a88;
  uVar1 = DAT_1419f8a2c;
  if ((DAT_1419f8bd8 == '\0') && (DAT_1419f89f8 == 6)) {
    if (DAT_141a08894 == 0) {
      FUN_14029dec0("Requested reloading of a planet\n");
      uVar5 = FUN_14029dec0("Waiting completion of loading tasks\n");
      FUN_140433880(uVar5,DAT_1407f2734);
      bVar3 = DAT_141a08894;
      DAT_141a08898 = uVar2;
      DAT_141a088a0 = uVar1;
      DAT_141a08890 = 4;
      LOCK();
      DAT_141a08894 = 1;
      uVar4 = (ulonglong)bVar3;
      UNLOCK();
    }
    else {
      uVar4 = FUN_14029dfe0("seLoader::AddUpdateTask(): Another update task is already requested\n")
      ;
    }
    if (DAT_14080b608 != 2) {
      uVar4 = (ulonglong)DAT_140855110;
      DAT_141a08200 = 0;
      DAT_141a08208 = DAT_1408550c0;
      _DAT_141a087d0 = DAT_140855110;
      DAT_141a087d4 = 1;
    }
  }
  return uVar4;
}



/* 1405c6710  FUN_1405c6710  size=133 */

/* [analysis] engine; 133 bytes, 35 instrs, 3 branches; callers: 2, callees: 1 */

undefined2 * FUN_1405c6710(undefined8 param_1,char param_2)

{
  uint uVar1;
  char *pcVar2;
  
  if (param_2 == '\0') {
    return &DAT_140807c20;
  }
  uVar1 = 0;
  pcVar2 = "\b";
  do {
    if (*pcVar2 == param_2) {
      return (undefined2 *)(&PTR_u_Backspace_14067b108)[(longlong)(int)uVar1 * 2];
    }
    uVar1 = uVar1 + 1;
    pcVar2 = pcVar2 + 0x10;
  } while (uVar1 < 0x7b);
  FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,&DAT_1406cf468,param_2);
  return (undefined2 *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00);
}



/* 1405c67a0  FUN_1405c67a0  size=139 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 139 bytes, 31 instrs, 4 branches; callers: 0, callees: 4 */

void FUN_1405c67a0(void)

{
  int iVar1;
  int *piVar2;
  
  iVar1 = FUN_140032670(&DAT_1419f94d0);
  if (iVar1 == DAT_1419f94dc) {
    FUN_140032530(&DAT_1419f94d0,DAT_1419f94d8);
  }
  else {
    iVar1 = FUN_140032670(&DAT_1419f94d0);
    FUN_140038ab0(&DAT_1419f94d0,iVar1 + _DAT_1419f94e8);
  }
  piVar2 = &DAT_1419f94f8;
  if (DAT_1419f94f0 != (int *)0x0) {
    piVar2 = DAT_1419f94f0;
  }
  if (*piVar2 == 1) {
    FUN_140433880(piVar2,DAT_1407f337c);
    return;
  }
  if (*piVar2 == 2) {
    FUN_140433880(piVar2,DAT_1407f3384);
    return;
  }
  return;
}



/* 1405c6840  FUN_1405c6840  size=999 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 999 bytes, 236 instrs, 35 branches; api: FUN_14014aa00; callers: 0, callees:
   11 */

void FUN_1405c6840(void)

{
  double dVar1;
  char *pcVar2;
  longlong *plVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  double dVar13;
  undefined1 auStackY_e8 [32];
  undefined1 local_b0 [32];
  ulonglong local_90 [4];
  undefined2 local_70;
  undefined6 uStack_6e;
  undefined8 local_60;
  ulonglong uStack_58;
  longlong local_50;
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
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  iVar8 = 0;
  if (PTR_DAT_14075eba8[0x17bc] == '\0') {
    return;
  }
  if (*(int *)PTR_DAT_14075eba8 == 2) {
    pcVar2 = &DAT_1419c0988;
    if (DAT_1419c0980 != (char *)0x0) {
      pcVar2 = DAT_1419c0980;
    }
    if (*pcVar2 == '\0') {
      return;
    }
  }
  dVar1 = *(double *)(PTR_DAT_14075eba8 + 0x1780);
  if (dVar1 == 0.0) {
    FUN_140433880(PTR_DAT_14075eba8,DAT_1407f3634);
    return;
  }
  uVar10 = (uint)((ulonglong)dVar1 >> 0x20);
  if (dVar1 <= 0.0) {
    if (0.0 <= dVar1) goto LAB_1405c694a;
    if (PTR_DAT_14075eba8[0x1800] == '\0') {
LAB_1405c692f:
      dVar13 = *(double *)(PTR_DAT_14075eba8 + 0x1790);
    }
    else {
      pcVar2 = &DAT_1419c0988;
      if (DAT_1419c0980 != (char *)0x0) {
        pcVar2 = DAT_1419c0980;
      }
      if (*pcVar2 == '\0') goto LAB_1405c692f;
      dVar13 = *(double *)(PTR_DAT_14075eba8 + 0x17f0);
    }
    uVar11 = SUB84(dVar1,0);
    uVar12 = uVar10 ^ 0x80000000;
    if (dVar13 <= -dVar1) {
      uVar11 = SUB84(dVar13,0);
      uVar12 = (uint)((ulonglong)dVar13 >> 0x20);
    }
  }
  else {
    if (PTR_DAT_14075eba8[0x1800] == '\0') {
LAB_1405c68e6:
      dVar13 = *(double *)(PTR_DAT_14075eba8 + 0x1798);
    }
    else {
      pcVar2 = &DAT_1419c0988;
      if (DAT_1419c0980 != (char *)0x0) {
        pcVar2 = DAT_1419c0980;
      }
      if (*pcVar2 == '\0') goto LAB_1405c68e6;
      dVar13 = *(double *)(PTR_DAT_14075eba8 + 0x17f8);
    }
    if (dVar13 == 0.0) goto LAB_1405c694a;
    uVar11 = SUB84(dVar13,0);
    uVar12 = (uint)((ulonglong)dVar13 >> 0x20);
    if (dVar13 <= -dVar1) {
      uVar11 = SUB84(dVar1,0);
      uVar12 = uVar10 ^ 0x80000000;
    }
  }
  *(ulonglong *)(PTR_DAT_14075eba8 + 0x1780) = CONCAT44(uVar12,uVar11);
LAB_1405c694a:
  FUN_1404335e0(&local_30);
  local_90[0] = 0;
  local_90[1] = 0;
  local_90[2] = 0;
  local_90[3] = 0;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(DAT_1407f3624 + lVar9 * 2) != 0);
  FUN_14001f2d0(local_90);
  puVar6 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar6 = DAT_140eb3320;
  }
  plVar3 = (longlong *)FUN_1400225a0(local_90,puVar6,DAT_140eb3330);
  local_50 = *plVar3;
  lStack_48 = plVar3[1];
  local_40 = (undefined4)plVar3[2];
  uStack_3c = *(undefined4 *)((longlong)plVar3 + 0x14);
  uStack_38 = (undefined4)plVar3[3];
  uStack_34 = *(undefined4 *)((longlong)plVar3 + 0x1c);
  plVar3[2] = 0;
  plVar3[3] = 7;
  *(undefined2 *)plVar3 = 0;
  FUN_140023d30(&local_70,local_40,&local_50);
  uVar4 = FUN_140025010(local_b0,&local_70);
  FUN_1404351e0(&DAT_1407f4010,uVar4);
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
  if (7 < CONCAT44(uStack_34,uStack_38)) {
    if ((0xfff < CONCAT44(uStack_34,uStack_38) * 2 + 2) &&
       (0x1f < (local_50 - *(longlong *)(local_50 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_90[3]) {
    if ((0xfff < local_90[3] * 2 + 2) && (0x1f < (local_90[0] - *(longlong *)(local_90[0] - 8)) - 8)
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_90[2] = 0;
  local_90[3] = 7;
  local_90[0] = local_90[0] & 0xffffffffffff0000;
  if (7 < uStack_18) {
    if ((0xfff < uStack_18 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_2e,local_30) - *(longlong *)(CONCAT62(uStack_2e,local_30) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_20 = 0;
  uStack_18 = 7;
  local_30 = 0;
  FUN_140275d60(0,0x21,PTR_DAT_14075eba8 + 0x1780);
  lVar9 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar7 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar9;
  if (lVar7 != lVar9) {
    lVar5 = 0;
    do {
      if (*(int *)(DAT_140d93920 + 0x20 + lVar5) == 0x24) {
        if ((longlong)iVar8 * 0x140 + DAT_140d93920 == 0) {
          return;
        }
        FUN_140276120();
        return;
      }
      iVar8 = iVar8 + 1;
      lVar5 = lVar5 + 0x140;
    } while ((ulonglong)(longlong)iVar8 < (ulonglong)(lVar7 - lVar9));
  }
  return;
}



/* 1405c6c40  FUN_1405c6c40  size=1231 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1231 bytes, 285 instrs, 35 branches; api: FUN_14014aa00; text: "%1.5g";
   callers: 0, callees: 12 */

void FUN_1405c6c40(void)

{
  double dVar1;
  undefined *puVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  byte bVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  undefined4 uVar10;
  double dVar11;
  undefined4 uVar12;
  undefined4 uVar13;
  uint uVar14;
  uint uVar15;
  undefined1 auStackY_118 [32];
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  ulonglong local_c0 [4];
  undefined2 local_a0;
  undefined6 uStack_9e;
  undefined8 local_90;
  ulonglong uStack_88;
  longlong local_80 [5];
  longlong lStack_58;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  ulonglong local_40;
  
  puVar2 = PTR_DAT_14075eba8;
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_118;
  if (PTR_DAT_14075eba8[0x17bc] == '\0') {
    return;
  }
  dVar11 = *(double *)(PTR_DAT_14075eba8 + 0x1780);
  uVar12 = SUB84(dVar11,0);
  uVar13 = (undefined4)((ulonglong)dVar11 >> 0x20);
  uVar15 = 0x3ff00000;
  if (dVar11 == 0.0) {
    *(undefined8 *)(PTR_DAT_14075eba8 + 0x1780) = 0x3ff0000000000000;
    uVar12 = 0;
    uVar13 = 0x3ff00000;
  }
  dVar11 = (double)CONCAT44(uVar13,uVar12);
  if (ABS((double)CONCAT44(uVar13,uVar12)) <= 2e-06) goto LAB_1405c6d53;
  if ((double)CONCAT44(uVar13,uVar12) < 0.0 || (double)CONCAT44(uVar13,uVar12) == 0.0) {
    if (0.0 < (double)CONCAT44(uVar13,uVar12) || (double)CONCAT44(uVar13,uVar12) == 0.0) {
      uVar14 = 0;
    }
    else {
      uVar14 = 0xbff00000;
    }
  }
  else {
    uVar14 = 0x3ff00000;
  }
  FUN_14015e060();
  uVar10 = FUN_1405eb1f0();
  dVar11 = (double)FUN_1405ec200(0x4024000000000000,uVar10);
  dVar1 = ABS((double)CONCAT44(uVar13,uVar12)) / dVar11;
  if (dVar1 == 1.0) {
    dVar11 = dVar11 * 0.1;
LAB_1405c6d39:
    uVar15 = 0x40080000;
  }
  else if (3.00003 < dVar1) goto LAB_1405c6d39;
  dVar11 = (double)((ulonglong)uVar14 << 0x20) * (double)((ulonglong)uVar15 << 0x20) * dVar11;
  *(double *)(puVar2 + 0x1780) = dVar11;
LAB_1405c6d53:
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",dVar11);
  lVar7 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
  FUN_140428580(lVar7);
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  lVar6 = -1;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(lVar7 + lVar9 * 2) != 0);
  FUN_14001f2d0(local_80,lVar7);
  local_c0[0] = 0;
  local_c0[1] = 0;
  local_c0[2] = 0;
  local_c0[3] = 0;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(DAT_1407f3624 + lVar6 * 2) != 0);
  FUN_14001f2d0(local_c0,DAT_1407f3624,lVar6);
  puVar4 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar4 = DAT_140eb3320;
  }
  plVar3 = (longlong *)FUN_1400225a0(local_c0,puVar4,DAT_140eb3330);
  local_80[4] = *plVar3;
  lStack_58 = plVar3[1];
  local_50 = (undefined4)plVar3[2];
  uStack_4c = *(undefined4 *)((longlong)plVar3 + 0x14);
  uStack_48 = (undefined4)plVar3[3];
  uStack_44 = *(undefined4 *)((longlong)plVar3 + 0x1c);
  plVar3[2] = 0;
  plVar3[3] = 7;
  *(undefined2 *)plVar3 = 0;
  FUN_140023d30(&local_a0,local_50,local_80 + 4);
  bVar5 = 1;
  puVar4 = (undefined8 *)FUN_1400225a0(&local_a0,&DAT_14068c314);
  local_e0 = *puVar4;
  uStack_d8 = puVar4[1];
  local_d0 = puVar4[2];
  uStack_c8 = puVar4[3];
  puVar4[2] = 0;
  puVar4[3] = 7;
  *(undefined2 *)puVar4 = 0;
  FUN_1404351e0(&DAT_1407f4010,&local_e0);
  if (7 < uStack_88) {
    if ((0xfff < uStack_88 * 2 + 2) &&
       (0x1f < (CONCAT62(uStack_9e,local_a0) - *(longlong *)(CONCAT62(uStack_9e,local_a0) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_90 = 0;
  uStack_88 = 7;
  local_a0 = 0;
  if (7 < CONCAT44(uStack_44,uStack_48)) {
    if ((0xfff < CONCAT44(uStack_44,uStack_48) * 2 + 2) &&
       (0x1f < (local_80[4] - *(longlong *)(local_80[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_c0[3]) {
    if ((0xfff < local_c0[3] * 2 + 2) && (0x1f < (local_c0[0] - *(longlong *)(local_c0[0] - 8)) - 8)
       ) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_c0[2] = 0;
  local_c0[3] = 7;
  local_c0[0] = local_c0[0] & 0xffffffffffff0000;
  if (7 < (ulonglong)local_80[3]) {
    if ((0xfff < local_80[3] * 2 + 2U) &&
       (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar8 = 0;
  lVar6 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar7 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar6;
  if (lVar7 != lVar6) {
    lVar9 = 0;
    do {
      if (*(int *)(DAT_140d93920 + 0x20 + lVar9) == 0x21) {
        lVar6 = (longlong)iVar8 * 0x140 + DAT_140d93920;
        if (lVar6 == 0) {
          return;
        }
        if ((*(byte *)(lVar6 + 0x130) & 1) == 0) {
          return;
        }
        if (((float)*(double *)(PTR_DAT_14075eba8 + 0x1780) < *(float *)(lVar6 + 0x98)) ||
           (*(float *)(lVar6 + 0x9c) <= (float)*(double *)(PTR_DAT_14075eba8 + 0x1780))) {
          bVar5 = 0;
        }
        if (bVar5 == (*(byte *)(lVar6 + 0x130) >> 2 & 1)) {
          return;
        }
        FUN_140276120();
        return;
      }
      iVar8 = iVar8 + 1;
      lVar9 = lVar9 + 0x140;
    } while ((ulonglong)(longlong)iVar8 < (ulonglong)(lVar7 - lVar6));
  }
  return;
}



/* 1405c7120  FUN_1405c7120  size=508 */

/* [analysis] engine; 508 bytes, 123 instrs, 23 branches; callers: 0, callees: 2 */

void FUN_1405c7120(void)

{
  undefined *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  byte bVar5;
  int iVar6;
  double dVar7;
  
  puVar1 = PTR_DAT_14075eba8;
  if (PTR_DAT_14075eba8[0x17bc] == '\0') {
    return;
  }
  if (*(double *)(PTR_DAT_14075eba8 + 0x1780) == 0.0) {
    dVar7 = *(double *)(PTR_DAT_14075eba8 + 0x1788);
  }
  else {
    *(double *)(PTR_DAT_14075eba8 + 0x1788) = *(double *)(PTR_DAT_14075eba8 + 0x1780);
    dVar7 = 0.0;
  }
  *(double *)(puVar1 + 0x1780) = dVar7;
  if (dVar7 == 0.0) {
    FUN_140433880(dVar7,DAT_1407f3634);
    iVar6 = 0;
    lVar4 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar4;
    if (lVar3 != lVar4) {
      lVar2 = 0;
      do {
        if (*(int *)(lVar2 + 0x20 + DAT_140d93920) == 0x22) goto LAB_1405c7241;
        iVar6 = iVar6 + 1;
        lVar2 = lVar2 + 0x140;
      } while ((ulonglong)(longlong)iVar6 < (ulonglong)(lVar3 - lVar4));
    }
  }
  else {
    FUN_140433880(dVar7,DAT_1407f363c);
    iVar6 = 0;
    lVar4 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar4;
    if (lVar3 != lVar4) {
      lVar2 = 0;
      do {
        if (*(int *)(lVar2 + 0x20 + DAT_140d93920) == 0x23) goto LAB_1405c7241;
        iVar6 = iVar6 + 1;
        lVar2 = lVar2 + 0x140;
      } while ((ulonglong)(longlong)iVar6 < (ulonglong)(lVar3 - lVar4));
    }
  }
LAB_1405c725d:
  bVar5 = 0;
  iVar6 = 0;
  lVar4 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar4;
  if (lVar3 != lVar4) {
    lVar2 = 0;
    while (*(int *)(lVar2 + 0x20 + DAT_140d93920) != 0x21) {
      iVar6 = iVar6 + 1;
      lVar2 = lVar2 + 0x140;
      if ((ulonglong)(lVar3 - lVar4) <= (ulonglong)(longlong)iVar6) {
        return;
      }
    }
    lVar4 = (longlong)iVar6 * 0x140 + DAT_140d93920;
    if ((lVar4 != 0) && ((*(byte *)(lVar4 + 0x130) & 1) != 0)) {
      if ((*(float *)(lVar4 + 0x98) <= (float)*(double *)(PTR_DAT_14075eba8 + 0x1780)) &&
         ((float)*(double *)(PTR_DAT_14075eba8 + 0x1780) < *(float *)(lVar4 + 0x9c))) {
        bVar5 = 1;
      }
      if (bVar5 != (*(byte *)(lVar4 + 0x130) >> 2 & 1)) {
        FUN_140276120();
        return;
      }
    }
  }
  return;
LAB_1405c7241:
  if ((longlong)iVar6 * 0x140 + DAT_140d93920 != 0) {
    FUN_140276120();
  }
  goto LAB_1405c725d;
}



/* 1405c7330  FUN_1405c7330  size=1274 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1274 bytes, 294 instrs, 37 branches; api: FUN_14014aa00; text: "%1.5g";
   callers: 0, callees: 12 */

void FUN_1405c7330(void)

{
  undefined *puVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  char *pcVar4;
  byte bVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  bool bVar10;
  undefined4 uVar11;
  double dVar12;
  undefined4 uVar13;
  undefined4 uVar14;
  uint uVar15;
  uint uVar16;
  undefined1 auStackY_108 [32];
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  ulonglong local_b0 [4];
  undefined2 local_90;
  undefined6 uStack_8e;
  undefined8 local_80;
  ulonglong uStack_78;
  longlong local_70 [5];
  longlong lStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  ulonglong local_30;
  
  puVar1 = PTR_DAT_14075eba8;
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_108;
  if (PTR_DAT_14075eba8[0x17bc] == '\0') {
    return;
  }
  dVar12 = *(double *)(PTR_DAT_14075eba8 + 0x1780);
  uVar13 = SUB84(dVar12,0);
  uVar14 = (undefined4)((ulonglong)dVar12 >> 0x20);
  if (dVar12 == 0.0) {
    *(undefined8 *)(PTR_DAT_14075eba8 + 0x1780) = 0x3ff0000000000000;
    uVar13 = 0;
    uVar14 = 0x3ff00000;
  }
  dVar12 = (double)CONCAT44(uVar14,uVar13);
  if (puVar1[0x1800] == '\0') {
LAB_1405c73e5:
    if ((double)CONCAT44(uVar14,uVar13) <= *(double *)(puVar1 + 0x1798)) goto LAB_1405c7480;
    bVar10 = (double)CONCAT44(uVar14,uVar13) < *(double *)(puVar1 + 0x1790);
  }
  else {
    pcVar4 = &DAT_1419c0988;
    if (DAT_1419c0980 != (char *)0x0) {
      pcVar4 = DAT_1419c0980;
    }
    if (*pcVar4 == '\0') goto LAB_1405c73e5;
    dVar12 = (double)CONCAT44(uVar14,uVar13);
    if ((double)CONCAT44(uVar14,uVar13) <= *(double *)(puVar1 + 0x17f8)) goto LAB_1405c7480;
    bVar10 = (double)CONCAT44(uVar14,uVar13) < *(double *)(puVar1 + 0x17f0);
  }
  dVar12 = (double)CONCAT44(uVar14,uVar13);
  if (bVar10) {
    if ((double)CONCAT44(uVar14,uVar13) < 0.0 || (double)CONCAT44(uVar14,uVar13) == 0.0) {
      if (0.0 < (double)CONCAT44(uVar14,uVar13) || (double)CONCAT44(uVar14,uVar13) == 0.0) {
        uVar16 = 0;
      }
      else {
        uVar16 = 0xbff00000;
      }
    }
    else {
      uVar16 = 0x3ff00000;
    }
    FUN_14015e060();
    uVar11 = FUN_1405eb1f0();
    dVar12 = (double)FUN_1405ec200(0x4024000000000000,uVar11);
    uVar15 = 0x40080000;
    if (3.0 <= ABS((double)CONCAT44(uVar14,uVar13)) / dVar12) {
      uVar15 = 0x3ff00000;
      dVar12 = dVar12 * 10.0;
    }
    dVar12 = (double)((ulonglong)uVar16 << 0x20) * (double)((ulonglong)uVar15 << 0x20) * dVar12;
    *(double *)(puVar1 + 0x1780) = dVar12;
  }
LAB_1405c7480:
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",dVar12);
  lVar7 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
  FUN_140428580(lVar7);
  local_70[0] = 0;
  local_70[1] = 0;
  local_70[2] = 0;
  local_70[3] = 0;
  lVar6 = -1;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(short *)(lVar7 + lVar9 * 2) != 0);
  FUN_14001f2d0(local_70,lVar7);
  local_b0[0] = 0;
  local_b0[1] = 0;
  local_b0[2] = 0;
  local_b0[3] = 0;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(DAT_1407f3624 + lVar6 * 2) != 0);
  FUN_14001f2d0(local_b0,DAT_1407f3624,lVar6);
  puVar3 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar3 = DAT_140eb3320;
  }
  plVar2 = (longlong *)FUN_1400225a0(local_b0,puVar3,DAT_140eb3330);
  local_70[4] = *plVar2;
  lStack_48 = plVar2[1];
  local_40 = (undefined4)plVar2[2];
  uStack_3c = *(undefined4 *)((longlong)plVar2 + 0x14);
  uStack_38 = (undefined4)plVar2[3];
  uStack_34 = *(undefined4 *)((longlong)plVar2 + 0x1c);
  plVar2[2] = 0;
  plVar2[3] = 7;
  *(undefined2 *)plVar2 = 0;
  FUN_140023d30(&local_90,local_40,local_70 + 4);
  bVar5 = 1;
  puVar3 = (undefined8 *)FUN_1400225a0(&local_90,&DAT_14068c314);
  local_d0 = *puVar3;
  uStack_c8 = puVar3[1];
  local_c0 = puVar3[2];
  uStack_b8 = puVar3[3];
  puVar3[2] = 0;
  puVar3[3] = 7;
  *(undefined2 *)puVar3 = 0;
  FUN_1404351e0(&DAT_1407f4010,&local_d0);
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
  if (7 < CONCAT44(uStack_34,uStack_38)) {
    if ((0xfff < CONCAT44(uStack_34,uStack_38) * 2 + 2) &&
       (0x1f < (local_70[4] - *(longlong *)(local_70[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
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
  if (7 < (ulonglong)local_70[3]) {
    if ((0xfff < local_70[3] * 2 + 2U) &&
       (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar8 = 0;
  lVar6 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar7 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar6;
  if (lVar7 != lVar6) {
    lVar9 = 0;
    do {
      if (*(int *)(DAT_140d93920 + 0x20 + lVar9) == 0x21) {
        lVar6 = (longlong)iVar8 * 0x140 + DAT_140d93920;
        if (lVar6 == 0) {
          return;
        }
        if ((*(byte *)(lVar6 + 0x130) & 1) == 0) {
          return;
        }
        if (((float)*(double *)(PTR_DAT_14075eba8 + 0x1780) < *(float *)(lVar6 + 0x98)) ||
           (*(float *)(lVar6 + 0x9c) <= (float)*(double *)(PTR_DAT_14075eba8 + 0x1780))) {
          bVar5 = 0;
        }
        if (bVar5 == (*(byte *)(lVar6 + 0x130) >> 2 & 1)) {
          return;
        }
        FUN_140276120();
        return;
      }
      iVar8 = iVar8 + 1;
      lVar9 = lVar9 + 0x140;
    } while ((ulonglong)(longlong)iVar8 < (ulonglong)(lVar7 - lVar6));
  }
  return;
}



/* 1405c7840  FUN_1405c7840  size=1008 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1008 bytes, 237 instrs, 24 branches; api: FUN_14014aa00; text: "%1.5g";
   callers: 0, callees: 9 */

void FUN_1405c7840(void)

{
  longlong *plVar1;
  undefined8 *puVar2;
  byte bVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  undefined1 auStackY_e8 [32];
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  ulonglong local_90 [4];
  undefined2 local_70;
  undefined6 uStack_6e;
  undefined8 local_60;
  ulonglong uStack_58;
  longlong local_50 [5];
  longlong lStack_28;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  if (PTR_DAT_14075eba8[0x17bc] != '\0') {
    *(undefined8 *)(PTR_DAT_14075eba8 + 0x1780) = 0x3ff0000000000000;
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",0x3ff0000000000000);
    lVar5 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
    FUN_140428580(lVar5);
    local_50[0] = 0;
    local_50[1] = 0;
    local_50[2] = 0;
    local_50[3] = 0;
    lVar4 = -1;
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (*(short *)(lVar5 + lVar7 * 2) != 0);
    FUN_14001f2d0(local_50,lVar5);
    local_90[0] = 0;
    local_90[1] = 0;
    local_90[2] = 0;
    local_90[3] = 0;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(DAT_1407f3624 + lVar4 * 2) != 0);
    FUN_14001f2d0(local_90,DAT_1407f3624,lVar4);
    puVar2 = &DAT_140eb3320;
    if (7 < DAT_140eb3338) {
      puVar2 = DAT_140eb3320;
    }
    plVar1 = (longlong *)FUN_1400225a0(local_90,puVar2,DAT_140eb3330);
    local_50[4] = *plVar1;
    lStack_28 = plVar1[1];
    local_20 = (undefined4)plVar1[2];
    uStack_1c = *(undefined4 *)((longlong)plVar1 + 0x14);
    uStack_18 = (undefined4)plVar1[3];
    uStack_14 = *(undefined4 *)((longlong)plVar1 + 0x1c);
    plVar1[2] = 0;
    plVar1[3] = 7;
    *(undefined2 *)plVar1 = 0;
    FUN_140023d30(&local_70,local_20,local_50 + 4);
    bVar3 = 1;
    puVar2 = (undefined8 *)FUN_1400225a0(&local_70,&DAT_14068c314);
    local_b0 = *puVar2;
    uStack_a8 = puVar2[1];
    local_a0 = puVar2[2];
    uStack_98 = puVar2[3];
    puVar2[2] = 0;
    puVar2[3] = 7;
    *(undefined2 *)puVar2 = 0;
    FUN_1404351e0(&DAT_1407f4010,&local_b0);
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
    if (7 < CONCAT44(uStack_14,uStack_18)) {
      if ((0xfff < CONCAT44(uStack_14,uStack_18) * 2 + 2) &&
         (0x1f < (local_50[4] - *(longlong *)(local_50[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_90[3]) {
      if ((0xfff < local_90[3] * 2 + 2) &&
         (0x1f < (local_90[0] - *(longlong *)(local_90[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_90[2] = 0;
    local_90[3] = 7;
    local_90[0] = local_90[0] & 0xffffffffffff0000;
    if (7 < (ulonglong)local_50[3]) {
      if ((0xfff < local_50[3] * 2 + 2U) &&
         (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    iVar6 = 0;
    lVar4 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar5 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar4;
    if (lVar5 != lVar4) {
      lVar7 = 0;
      do {
        if (*(int *)(DAT_140d93920 + 0x20 + lVar7) == 0x21) {
          lVar4 = (longlong)iVar6 * 0x140 + DAT_140d93920;
          if (lVar4 == 0) {
            return;
          }
          if ((*(byte *)(lVar4 + 0x130) & 1) == 0) {
            return;
          }
          if (((float)*(double *)(PTR_DAT_14075eba8 + 0x1780) < *(float *)(lVar4 + 0x98)) ||
             (*(float *)(lVar4 + 0x9c) <= (float)*(double *)(PTR_DAT_14075eba8 + 0x1780))) {
            bVar3 = 0;
          }
          if (bVar3 == (*(byte *)(lVar4 + 0x130) >> 2 & 1)) {
            return;
          }
          FUN_140276120();
          return;
        }
        iVar6 = iVar6 + 1;
        lVar7 = lVar7 + 0x140;
      } while ((ulonglong)(longlong)iVar6 < (ulonglong)(lVar5 - lVar4));
    }
  }
  return;
}



/* 1405c7c40  FUN_1405c7c40  size=191 */

/* [analysis] engine; 191 bytes, 45 instrs, 7 branches; callers: 0, callees: 2 */

void FUN_1405c7c40(char *param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  
  if (PTR_DAT_14075eba8[0x17bc] != '\0') {
    if (*(int *)PTR_DAT_14075eba8 == 2) {
      param_1 = &DAT_1419c0988;
      if (DAT_1419c0980 != (char *)0x0) {
        param_1 = DAT_1419c0980;
      }
      if (*param_1 == '\0') {
        return;
      }
    }
    PTR_DAT_14075eba8[0x1801] = 1;
    FUN_140433880(param_1,DAT_1407f362c);
    iVar4 = 0;
    lVar1 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar1;
    if (lVar3 != lVar1) {
      lVar2 = 0;
      while (*(int *)(lVar2 + 0x20 + DAT_140d93920) != 0x20) {
        iVar4 = iVar4 + 1;
        lVar2 = lVar2 + 0x140;
        if ((ulonglong)(lVar3 - lVar1) <= (ulonglong)(longlong)iVar4) {
          return;
        }
      }
      if ((longlong)iVar4 * 0x140 + DAT_140d93920 != 0) {
        FUN_140276120();
        return;
      }
    }
  }
  return;
}



/* 1405c7d10  FUN_1405c7d10  size=303 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 303 bytes, 74 instrs, 16 branches; callers: 1, callees: 1 */

void FUN_1405c7d10(void)

{
  int *piVar1;
  double *pdVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar6 = DAT_1407611c0 / 1.00000001;
  if (0.1 <= _DAT_1407612c8) {
    piVar1 = &DAT_140ebfa78;
    if (DAT_140ebfa70 != (int *)0x0) {
      piVar1 = DAT_140ebfa70;
    }
    if (*piVar1 == 1) {
      dVar4 = _DAT_1407612c8 * 0.3066011287849475;
      goto LAB_1405c7d67;
    }
  }
  dVar4 = _DAT_1407612c8;
LAB_1405c7d67:
  dVar5 = _DAT_1407612c8;
  if (dVar4 < dVar6) {
LAB_1405c7e1b:
    if (0.1 <= dVar5) {
      piVar1 = &DAT_140ebfa78;
      if (DAT_140ebfa70 != (int *)0x0) {
        piVar1 = DAT_140ebfa70;
      }
      if (*piVar1 == 1) {
        dVar5 = dVar5 * 0.3066011287849475;
      }
    }
    DAT_1407611c0 = dVar5;
    FUN_1405b94a0();
    return;
  }
  dVar4 = DAT_140761200;
  if (0.1 <= DAT_140761200) {
    piVar1 = &DAT_140ebfa78;
    if (DAT_140ebfa70 != (int *)0x0) {
      piVar1 = DAT_140ebfa70;
    }
    if (*piVar1 == 1) {
      dVar4 = DAT_140761200 * 0.3066011287849475;
    }
  }
  if (dVar6 < dVar4) {
    DAT_1407611c0 = dVar6;
    FUN_1405b94a0();
    return;
  }
  iVar3 = 1;
  pdVar2 = (double *)&DAT_140761208;
  do {
    dVar4 = pdVar2[-1];
    if (0.1 <= dVar4) {
      piVar1 = &DAT_140ebfa78;
      if (DAT_140ebfa70 != (int *)0x0) {
        piVar1 = DAT_140ebfa70;
      }
      if (*piVar1 == 1) {
        dVar4 = dVar4 * 0.3066011287849475;
      }
    }
    if (dVar4 < dVar6) {
      dVar4 = *pdVar2;
      if (0.1 <= dVar4) {
        piVar1 = &DAT_140ebfa78;
        if (DAT_140ebfa70 != (int *)0x0) {
          piVar1 = DAT_140ebfa70;
        }
        if (*piVar1 == 1) {
          dVar4 = dVar4 * 0.3066011287849475;
        }
      }
      if (dVar6 <= dVar4) {
        dVar5 = *(double *)(&DAT_1407611f8 + (longlong)iVar3 * 2);
        goto LAB_1405c7e1b;
      }
    }
    iVar3 = iVar3 + 1;
    pdVar2 = pdVar2 + 1;
    if (0x19 < iVar3) {
      FUN_1405b94a0();
      return;
    }
  } while( true );
}



/* 1405c7e50  FUN_1405c7e50  size=296 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 296 bytes, 74 instrs, 16 branches; callers: 1, callees: 1 */

void FUN_1405c7e50(void)

{
  int *piVar1;
  double *pdVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  
  dVar6 = DAT_1407611c0 * 1.00000001;
  if (0.1 <= DAT_140761200) {
    piVar1 = &DAT_140ebfa78;
    if (DAT_140ebfa70 != (int *)0x0) {
      piVar1 = DAT_140ebfa70;
    }
    if (*piVar1 == 1) {
      dVar4 = DAT_140761200 * 0.3066011287849475;
      goto LAB_1405c7ea7;
    }
  }
  dVar4 = DAT_140761200;
LAB_1405c7ea7:
  dVar5 = DAT_140761200;
  if (dVar6 < dVar4) {
LAB_1405c7f54:
    if (0.1 <= dVar5) {
      piVar1 = &DAT_140ebfa78;
      if (DAT_140ebfa70 != (int *)0x0) {
        piVar1 = DAT_140ebfa70;
      }
      if (*piVar1 == 1) {
        dVar5 = dVar5 * 0.3066011287849475;
      }
    }
    DAT_1407611c0 = dVar5;
    FUN_1405b94a0();
    return;
  }
  dVar4 = _DAT_1407612c8;
  if (0.1 <= _DAT_1407612c8) {
    piVar1 = &DAT_140ebfa78;
    if (DAT_140ebfa70 != (int *)0x0) {
      piVar1 = DAT_140ebfa70;
    }
    if (*piVar1 == 1) {
      dVar4 = _DAT_1407612c8 * 0.3066011287849475;
    }
  }
  if (dVar4 < dVar6) {
    DAT_1407611c0 = dVar6;
    FUN_1405b94a0();
    return;
  }
  iVar3 = 0;
  pdVar2 = (double *)&DAT_140761208;
  do {
    dVar4 = pdVar2[-1];
    if (0.1 <= dVar4) {
      piVar1 = &DAT_140ebfa78;
      if (DAT_140ebfa70 != (int *)0x0) {
        piVar1 = DAT_140ebfa70;
      }
      if (*piVar1 == 1) {
        dVar4 = dVar4 * 0.3066011287849475;
      }
    }
    if (dVar4 <= dVar6) {
      dVar4 = *pdVar2;
      if (0.1 <= dVar4) {
        piVar1 = &DAT_140ebfa78;
        if (DAT_140ebfa70 != (int *)0x0) {
          piVar1 = DAT_140ebfa70;
        }
        if (*piVar1 == 1) {
          dVar4 = dVar4 * 0.3066011287849475;
        }
      }
      if (dVar6 < dVar4) {
        dVar5 = (double)(&DAT_140761208)[iVar3];
        goto LAB_1405c7f54;
      }
    }
    iVar3 = iVar3 + 1;
    pdVar2 = pdVar2 + 1;
    if (0x18 < iVar3) {
      FUN_1405b94a0();
      return;
    }
  } while( true );
}



/* 1405c8050  FUN_1405c8050  size=140 */

/* [analysis] engine; 140 bytes, 33 instrs, 9 branches; callers: 0, callees: 2 */

void FUN_1405c8050(void)

{
  if ((((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) &&
      ((DAT_1419df47f == '\0' || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))))) &&
     ((*(int *)PTR_DAT_14075eba8 != 0 && ((*(int *)PTR_DAT_14075eba8 == 2 || (DAT_1419d5adc != 2))))
     )) {
    DAT_1407e9988 = 0;
    DAT_1407e9984 = 0xffffffff;
    FUN_14057a740(&DAT_1419d46d0,2);
    FUN_140433880();
    return;
  }
  return;
}



/* 1405c80f0  FUN_1405c80f0  size=434 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 434 bytes, 83 instrs, 14 branches; callers: 0, callees: 2 */

void FUN_1405c80f0(undefined8 param_1)

{
  double dVar1;
  double *pdVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  undefined1 local_78 [120];
  
  if ((((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) &&
      ((DAT_1419df47f == '\0' || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))))) &&
     ((*(int *)PTR_DAT_14075eba8 != 0 && ((*(int *)PTR_DAT_14075eba8 == 2 || (DAT_1419d5adc != 3))))
     )) {
    DAT_1407e9988 = 0;
    DAT_1407e9984 = 0xffffffff;
    if (DAT_1419d5adc != 3) {
      if ((DAT_1419d5adc == 2) || (DAT_1419d5adc == 3)) {
        DAT_1407611c0 = DAT_1407611c0 * 10.0;
      }
      dVar1 = DAT_1407611c0;
      if (DAT_1419d5adc == 2) {
        pdVar2 = (double *)FUN_14002da70(&DAT_1419d4748,local_78);
        dVar4 = DAT_1419d5830 * pdVar2[5];
        dVar5 = DAT_1419d5830 * pdVar2[3];
        dVar3 = DAT_1419d5828 * pdVar2[2];
        DAT_1419d5830 =
             DAT_1419d5830 * pdVar2[4] + DAT_1419d5828 * pdVar2[1] + DAT_1419d5838 * pdVar2[7];
        DAT_1419d5828 = dVar5 + DAT_1419d5828 * *pdVar2 + DAT_1419d5838 * pdVar2[6];
        DAT_1419d5838 = dVar4 + dVar3 + DAT_1419d5838 * pdVar2[8];
      }
      DAT_1407611c0 = dVar1 / 10.0;
      DAT_1419d5adc = 3;
      param_1 = 0x3f847ae147ae147b;
      _DAT_141a06d18 = 0x3f847ae147ae147b;
    }
    FUN_140433880(param_1,DAT_1407f361c);
  }
  return;
}



/* 1405c8340  FUN_1405c8340  size=514 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 514 bytes, 105 instrs, 22 branches; callers: 1, callees: 2 */

void FUN_1405c8340(void)

{
  longlong lVar1;
  int *piVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  
  if ((((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) &&
      ((DAT_1419df47f == '\0' || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))))) &&
     (*(int *)PTR_DAT_14075eba8 != 0)) {
    piVar2 = &DAT_140e63ee8;
    if (DAT_140e63ee0 != (int *)0x0) {
      piVar2 = DAT_140e63ee0;
    }
    if (*piVar2 == 0) {
      piVar2 = &DAT_140e64018;
      if (DAT_140e64010 != (int *)0x0) {
        piVar2 = DAT_140e64010;
      }
      if ((*piVar2 != 1) && (DAT_1419d5b08 == '\0')) {
        _DAT_1419d5b40 = DAT_1419d5a38;
        if (DAT_1419d5a10 == DAT_1419d5a30) {
          _DAT_1419d5b38 = DAT_1419d5a10;
          if ((DAT_1419d5a38 <= DAT_1419d5a28) &&
             (_DAT_1419d5b40 = DAT_1419d5a40, DAT_1419d5a28 <= DAT_1419d5a40)) {
            _DAT_1419d5b40 = DAT_1419d5a28;
          }
          if (DAT_1419d5a10 != _DAT_1419d5b40) {
            _DAT_1419d5b50 = DAT_141a06d08;
            _DAT_1419d5b48 = 0;
            DAT_1419d5b08 = 1;
            FUN_140275d60(0,0x10,&DAT_1419d5b40);
            return;
          }
        }
        else {
          DAT_1419d5a28 = DAT_1419d5a10;
          _DAT_1419d5b38 = DAT_1419d5a10;
          if ((DAT_1419d5a38 <= DAT_1419d5a30) &&
             (_DAT_1419d5b40 = DAT_1419d5a40, DAT_1419d5a30 <= DAT_1419d5a40)) {
            _DAT_1419d5b40 = DAT_1419d5a30;
          }
          if (DAT_1419d5a10 != _DAT_1419d5b40) {
            _DAT_1419d5b50 = DAT_141a06d08;
            _DAT_1419d5b48 = 0;
            DAT_1419d5b08 = '\x01';
            FUN_140275d60(0,0x10);
          }
          iVar5 = 0;
          lVar1 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
          lVar4 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar1;
          if (lVar4 != lVar1) {
            lVar3 = 0;
            while (*(int *)(lVar3 + 0x20 + DAT_140d93920) != 0x11) {
              iVar5 = iVar5 + 1;
              lVar3 = lVar3 + 0x140;
              if ((ulonglong)(lVar4 - lVar1) <= (ulonglong)(longlong)iVar5) {
                return;
              }
            }
            if ((longlong)iVar5 * 0x140 + DAT_140d93920 != 0) {
              FUN_140276120();
              return;
            }
          }
        }
      }
    }
  }
  return;
}



/* 1405c85e0  FUN_1405c85e0  size=554 */

/* [analysis] engine; 554 bytes, 115 instrs, 9 branches; callers: 0, callees: 0 */

void FUN_1405c85e0(longlong param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  undefined8 *puVar4;
  undefined1 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  undefined1 *puVar13;
  int iVar14;
  undefined4 *puVar15;
  longlong lVar16;
  longlong lVar17;
  int iVar18;
  longlong lVar19;
  
  if ((DAT_141a0b8d2 != '\0') && (*(int *)(param_1 + 0x3908) != 0)) {
    lVar19 = (longlong)*(int *)(param_1 + 0x3904);
    lVar16 = lVar19 * 0x11c8 + *(longlong *)(param_1 + 0x3910);
    if (*(int *)(lVar16 + 0x38) == *(int *)(lVar16 + 0x1200)) {
      puVar15 = (undefined4 *)(lVar16 + 0x1218);
      lVar16 = 0x1f;
      do {
        uVar6 = puVar15[-0x472];
        puVar15[-0x472] = *puVar15;
        *puVar15 = uVar6;
        uVar5 = *(undefined1 *)(puVar15 + -0x471);
        *(undefined1 *)(puVar15 + -0x471) = *(undefined1 *)(puVar15 + 1);
        *(undefined1 *)(puVar15 + 1) = uVar5;
        uVar5 = *(undefined1 *)((longlong)puVar15 + -0x11bb);
        *(undefined1 *)((longlong)puVar15 + -0x11bb) = *(undefined1 *)((longlong)puVar15 + 0xd);
        *(undefined1 *)((longlong)puVar15 + 0xd) = uVar5;
        uVar6 = puVar15[-0x460];
        puVar15[-0x460] = puVar15[0x12];
        puVar15[0x12] = uVar6;
        uVar5 = *(undefined1 *)(puVar15 + -0x45f);
        *(undefined1 *)(puVar15 + -0x45f) = *(undefined1 *)(puVar15 + 0x13);
        *(undefined1 *)(puVar15 + 0x13) = uVar5;
        uVar5 = *(undefined1 *)((longlong)puVar15 + -0x1173);
        *(undefined1 *)((longlong)puVar15 + -0x1173) = *(undefined1 *)((longlong)puVar15 + 0x55);
        *(undefined1 *)((longlong)puVar15 + 0x55) = uVar5;
        puVar15 = puVar15 + 0x24;
        lVar16 = lVar16 + -1;
      } while (lVar16 != 0);
      lVar17 = 0;
      lVar12 = lVar19 + param_1;
      lVar16 = lVar19;
      do {
        lVar1 = lVar19 + param_1;
        uVar5 = *(undefined1 *)(lVar16 + 0x1174 + param_1);
        lVar16 = lVar16 + 0xf0;
        *(undefined1 *)(lVar1 + 0x1174 + lVar17) = *(undefined1 *)(lVar12 + 0x1175 + lVar17);
        *(undefined1 *)(lVar12 + 0x1175 + lVar17) = uVar5;
        uVar5 = *(undefined1 *)(lVar1 + 0x11ec + lVar17);
        *(undefined1 *)(lVar1 + 0x11ec + lVar17) = *(undefined1 *)(lVar12 + 0x11ed + lVar17);
        *(undefined1 *)(lVar12 + 0x11ed + lVar17) = uVar5;
        lVar17 = lVar17 + 0xf0;
      } while (lVar17 < 0x1d10);
      iVar18 = 0;
      if (0 < *(int *)(param_1 + 0x3830)) {
        lVar16 = 0;
        do {
          lVar12 = *(longlong *)(param_1 + 0x3838) + lVar16;
          uVar5 = *(undefined1 *)(lVar19 + 4 + lVar12);
          *(undefined1 *)(lVar19 + lVar12 + 4) = *(undefined1 *)(lVar19 + 5 + lVar12);
          *(undefined1 *)(lVar19 + lVar16 + 5 + *(longlong *)(param_1 + 0x3838)) = uVar5;
          iVar14 = 0;
          if (0 < DAT_141a06af0) {
            puVar13 = (undefined1 *)(*(longlong *)(param_1 + 0x3838) + 0x14 + lVar16);
            do {
              *puVar13 = 0;
              puVar13 = puVar13 + 1;
              iVar14 = iVar14 + 1;
            } while (iVar14 < DAT_141a06af0);
          }
          iVar18 = iVar18 + 1;
          lVar16 = lVar16 + 0x78;
        } while (iVar18 < *(int *)(param_1 + 0x3830));
      }
      lVar16 = lVar19 * 9 + 0xede;
      DAT_140807ede = 0;
      lVar19 = lVar19 * 9 + 0xee7;
      puVar2 = (undefined8 *)(param_1 + lVar16 * 4);
      uVar7 = *puVar2;
      uVar8 = puVar2[1];
      uVar6 = *(undefined4 *)(param_1 + 0x20 + lVar16 * 4);
      puVar2 = (undefined8 *)(param_1 + lVar16 * 4);
      uVar9 = puVar2[2];
      uVar10 = puVar2[3];
      puVar3 = (undefined8 *)(param_1 + lVar19 * 4);
      uVar11 = puVar3[1];
      puVar4 = (undefined8 *)(param_1 + lVar19 * 4);
      *puVar2 = *puVar3;
      puVar2[1] = uVar11;
      uVar11 = puVar4[3];
      puVar2[2] = puVar4[2];
      puVar2[3] = uVar11;
      *(undefined4 *)(puVar2 + 4) = *(undefined4 *)(puVar4 + 4);
      *puVar4 = uVar7;
      puVar4[1] = uVar8;
      puVar4[2] = uVar9;
      puVar4[3] = uVar10;
      *(undefined4 *)(puVar4 + 4) = uVar6;
    }
  }
  return;
}



/* 1405c8810  FUN_1405c8810  size=133 */

/* [analysis] engine; 133 bytes, 30 instrs, 4 branches; callers: 1, callees: 0 */

void FUN_1405c8810(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  
  if (0 < *(int *)(param_1 + 0x3904)) {
    iVar4 = 0;
    *(undefined4 *)(param_1 + 0x3a20) = 10;
    lVar5 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x3910);
      iVar3 = 0;
      if (0 < *(int *)(lVar1 + 0x38 + lVar5)) {
        lVar2 = 0;
        do {
          iVar3 = iVar3 + 1;
          *(undefined4 *)(lVar2 + *(longlong *)(lVar1 + 0x11c0 + lVar5)) = 0;
          lVar2 = lVar2 + 0x40;
        } while (iVar3 < *(int *)(lVar1 + 0x38 + lVar5));
      }
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 0x11c8;
    } while (iVar4 < *(int *)(param_1 + 0x3904));
  }
  return;
}



/* 1405c88a0  FUN_1405c88a0  size=196 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 196 bytes, 53 instrs, 5 branches; api: FUN_14014aa00; callers: 3, callees: 5
    */

void FUN_1405c88a0(longlong param_1)

{
  int iVar1;
  undefined1 auStackY_68 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_1405ad8f0();
  iVar1 = 0;
  if (0 < *(int *)(param_1 + 0x3900)) {
    do {
      FUN_1405b00f0(param_1,local_38,iVar1);
      FUN_1405ab8e0(param_1,iVar1);
      if (0xf < local_20) {
        if ((0xfff < local_20 + 1) && (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      iVar1 = iVar1 + 1;
    } while (iVar1 < *(int *)(param_1 + 0x3900));
  }
  return;
}



/* 1405c8970  FUN_1405c8970  size=391 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 391 bytes, 99 instrs, 9 branches; api: FUN_14014aa00; callers: 18, callees: 6
    */

undefined8 * FUN_1405c8970(undefined8 param_1,undefined8 *param_2,char param_3,undefined1 param_4)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  undefined1 auStackY_a8 [32];
  longlong local_68 [4];
  undefined2 local_48;
  undefined6 uStack_46;
  undefined8 local_38;
  ulonglong uStack_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  if (param_3 == '\0') {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    FUN_14001f2d0(param_2,&DAT_140682e1c,0);
  }
  else {
    lVar1 = FUN_1405c6710(param_1,param_3);
    local_68[0] = 0;
    local_68[1] = 0;
    local_68[2] = 0;
    local_68[3] = 0;
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(lVar1 + lVar2 * 2) != 0);
    uVar3 = FUN_14001f2d0(local_68,lVar1);
    FUN_1405c9ab0(uVar3,&local_48,param_4);
    FUN_140023d30(param_2);
    if (7 < uStack_30) {
      if (0xfff < uStack_30 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_46,local_48) - *(longlong *)(CONCAT62(uStack_46,local_48) + -8))
                   - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_38 = 0;
    uStack_30 = 7;
    local_48 = 0;
    if (7 < (ulonglong)local_68[3]) {
      if (0xfff < local_68[3] * 2 + 2U) {
        if (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_2;
}



/* 1405c8b00  FUN_1405c8b00  size=777 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 777 bytes, 188 instrs, 19 branches; api: FUN_14014aa00; callers: 10, callees:
   6 */

undefined8 * FUN_1405c8b00(longlong param_1,undefined8 *param_2,int param_3,byte param_4)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  byte *pbVar4;
  undefined4 *puVar5;
  int iVar6;
  undefined2 *puVar7;
  longlong lVar8;
  undefined1 auStackY_88 [32];
  longlong local_48 [6];
  
  local_48[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  if (*(int *)(param_1 + 0x3904) <= param_3) {
    FUN_14006b0b0(param_1,param_2,param_3 - *(int *)(param_1 + 0x3904));
    return param_2;
  }
  if (*(char *)((longlong)param_3 * 0x11c8 + 0x49 + *(longlong *)(param_1 + 0x3910)) != '\0') {
    iVar6 = 0;
    pbVar4 = &DAT_14067b8b0;
    do {
      if (param_4 == *pbVar4) {
        puVar7 = (undefined2 *)(&PTR_DAT_14067b8b8)[(longlong)iVar6 * 2];
        *param_2 = 0;
        param_2[1] = 0;
        param_2[2] = 0;
        param_2[3] = 0;
        lVar8 = -1;
        do {
          lVar8 = lVar8 + 1;
        } while (puVar7[lVar8] != 0);
        goto LAB_1405c8dc1;
      }
      iVar6 = iVar6 + 1;
      pbVar4 = pbVar4 + 0x10;
    } while ((longlong)pbVar4 < 0x14067ba00);
  }
  if (param_4 < 0x7f) {
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,param_4 + 1);
    local_48[0] = 0;
    local_48[1] = 0;
    local_48[2] = 0;
    local_48[3] = 0;
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar8 * 2) != 0);
    FUN_14001f2d0(local_48);
    puVar5 = (undefined4 *)FUN_140023f10(local_48,0);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    uVar1 = puVar5[1];
    uVar2 = puVar5[2];
    uVar3 = puVar5[3];
    *(undefined4 *)param_2 = *puVar5;
    *(undefined4 *)((longlong)param_2 + 4) = uVar1;
    *(undefined4 *)(param_2 + 1) = uVar2;
    *(undefined4 *)((longlong)param_2 + 0xc) = uVar3;
    uVar1 = puVar5[5];
    uVar2 = puVar5[6];
    uVar3 = puVar5[7];
    *(undefined4 *)(param_2 + 2) = puVar5[4];
    *(undefined4 *)((longlong)param_2 + 0x14) = uVar1;
    *(undefined4 *)(param_2 + 3) = uVar2;
    *(undefined4 *)((longlong)param_2 + 0x1c) = uVar3;
    *(undefined8 *)(puVar5 + 4) = 0;
    *(undefined8 *)(puVar5 + 6) = 7;
    *(undefined2 *)puVar5 = 0;
    if ((ulonglong)local_48[3] < 8) {
      return param_2;
    }
    if ((0xfff < local_48[3] * 2 + 2U) &&
       (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    if (param_4 == 0xff) {
      *param_2 = 0;
      param_2[1] = 0;
      param_2[2] = 0;
      param_2[3] = 0;
      lVar8 = 0;
      puVar7 = &DAT_140682e1c;
LAB_1405c8dc1:
      FUN_14001f2d0(param_2,puVar7,lVar8);
      return param_2;
    }
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,param_4 - 0x7f);
    local_48[0] = 0;
    local_48[1] = 0;
    local_48[2] = 0;
    local_48[3] = 0;
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar8 * 2) != 0);
    FUN_14001f2d0(local_48);
    puVar5 = (undefined4 *)FUN_140023f10(local_48,0);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    uVar1 = puVar5[1];
    uVar2 = puVar5[2];
    uVar3 = puVar5[3];
    *(undefined4 *)param_2 = *puVar5;
    *(undefined4 *)((longlong)param_2 + 4) = uVar1;
    *(undefined4 *)(param_2 + 1) = uVar2;
    *(undefined4 *)((longlong)param_2 + 0xc) = uVar3;
    uVar1 = puVar5[5];
    uVar2 = puVar5[6];
    uVar3 = puVar5[7];
    *(undefined4 *)(param_2 + 2) = puVar5[4];
    *(undefined4 *)((longlong)param_2 + 0x14) = uVar1;
    *(undefined4 *)(param_2 + 3) = uVar2;
    *(undefined4 *)((longlong)param_2 + 0x1c) = uVar3;
    *(undefined8 *)(puVar5 + 4) = 0;
    *(undefined8 *)(puVar5 + 6) = 7;
    *(undefined2 *)puVar5 = 0;
    if ((ulonglong)local_48[3] < 8) {
      return param_2;
    }
    if ((0xfff < local_48[3] * 2 + 2U) &&
       (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_14014aa00();
  return param_2;
}



/* 1405c8e20  FUN_1405c8e20  size=3116 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 3116 bytes, 740 instrs, 90 branches; api: FUN_14014aa00; text: "+ Mouse Y" "+
   Mouse X" "- Mouse X" "- Mouse Y" "Right X" "Right Y"; callers: 8, callees: 10 */

undefined8 * FUN_1405c8e20(longlong param_1,undefined8 *param_2,int param_3,char param_4)

{
  undefined8 *******pppppppuVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 *******pppppppuVar4;
  undefined8 *******pppppppuVar5;
  ulonglong uVar6;
  int iVar7;
  undefined2 *puVar8;
  ulonglong uVar9;
  int iVar10;
  longlong lVar11;
  ulonglong uVar12;
  undefined1 auStackY_f8 [32];
  undefined8 *******local_b0;
  undefined8 uStack_a8;
  longlong local_a0;
  ulonglong uStack_98;
  undefined8 *******local_90;
  undefined8 uStack_88;
  ulonglong local_80;
  ulonglong uStack_78;
  undefined2 local_70;
  undefined6 uStack_6e;
  undefined8 local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  if (param_3 == -1) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    if (param_4 == -2) {
      FUN_14001f2d0(param_2,L"- Mouse Y",9);
      return param_2;
    }
    if (param_4 == -1) {
      FUN_14001f2d0(param_2,L"- Mouse X",9);
      return param_2;
    }
    if (param_4 == '\x01') {
      FUN_14001f2d0(param_2,L"+ Mouse X",9);
      return param_2;
    }
    if (param_4 == '\x02') {
      FUN_14001f2d0(param_2,L"+ Mouse Y",9);
      return param_2;
    }
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while ((&DAT_140807c20)[lVar11] != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  if (*(int *)(param_1 + 0x3904) <= param_3) {
    FUN_14006af30(param_1,param_2,param_3 - *(int *)(param_1 + 0x3904));
    return param_2;
  }
  if (param_4 == '\0') {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    FUN_14001f2d0(param_2,&DAT_140682e1c,0);
    return param_2;
  }
  iVar10 = (int)param_4;
  puVar8 = &DAT_1406cf54c;
  if (0 < iVar10) {
    puVar8 = &DAT_1406cf544;
  }
  local_b0 = (undefined8 *******)0x0;
  uStack_a8 = 0;
  local_a0 = 0;
  uStack_98 = 0;
  lVar11 = -1;
  do {
    lVar11 = lVar11 + 1;
  } while (puVar8[lVar11] != 0);
  FUN_14001f2d0(&local_b0);
  uVar2 = uStack_98;
  lVar11 = local_a0;
  pppppppuVar1 = local_b0;
  iVar7 = -iVar10;
  if (-iVar10 < 0) {
    iVar7 = iVar10;
  }
  if (*(char *)((longlong)param_3 * 0x11c8 + 0x49 + *(longlong *)(param_1 + 0x3910)) == '\0') {
    FUN_140435310(&local_70);
    uVar2 = uStack_98;
    lVar11 = local_a0;
    pppppppuVar1 = local_b0;
    if (0x7ffffffffffffffeU - local_a0 < 5) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    pppppppuVar4 = &local_b0;
    if (7 < uStack_98) {
      pppppppuVar4 = local_b0;
    }
    local_90 = (undefined8 *******)0x0;
    uStack_88 = 0;
    local_80 = 0;
    uStack_78 = 0;
    uVar12 = local_a0 + 5;
    uVar9 = 7;
    pppppppuVar5 = &local_90;
    if (7 < uVar12) {
      uVar9 = uVar12 | 7;
      if (uVar9 < 0x7fffffffffffffff) {
        if (uVar9 < 10) {
          uVar9 = 10;
        }
        uVar6 = uVar9 + 1;
        if (0x7fffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      else {
        uVar9 = 0x7ffffffffffffffe;
        uVar6 = 0x7fffffffffffffff;
      }
      pppppppuVar5 = (undefined8 *******)FUN_14001ae20(uVar6 * 2);
      local_90 = pppppppuVar5;
    }
    lVar11 = lVar11 * 2;
    local_80 = uVar12;
    uStack_78 = uVar9;
    FUN_1405f3b80(pppppppuVar5,pppppppuVar4,lVar11);
    *(undefined8 *)(lVar11 + (longlong)pppppppuVar5) = 0x73006900780041;
    *(undefined2 *)(lVar11 + 8 + (longlong)pppppppuVar5) = 0x20;
    *(undefined2 *)((longlong)pppppppuVar5 + uVar12 * 2) = 0;
    FUN_140023d30();
    if (7 < uStack_78) {
      if ((0xfff < uStack_78 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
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
    if (uVar2 < 8) {
      return param_2;
    }
    pppppppuVar4 = pppppppuVar1;
    if ((0xfff < uVar2 * 2 + 2) &&
       (pppppppuVar4 = (undefined8 *******)pppppppuVar1[-1],
       0x1f < (ulonglong)((longlong)pppppppuVar1 + (-8 - (longlong)pppppppuVar4)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    goto LAB_1405c90f7;
  }
  pppppppuVar4 = pppppppuVar1;
  puVar3 = param_2;
  switch(iVar7) {
  case 1:
    if (0x7ffffffffffffffeU - local_a0 < 6) {
LAB_1405c9a08:
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    pppppppuVar5 = &local_b0;
    if (7 < uStack_98) {
      pppppppuVar5 = local_b0;
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    uVar12 = local_a0 + 6;
    uVar9 = 7;
    if (7 < uVar12) {
      uVar9 = uVar12 | 7;
      if (uVar9 < 0x7fffffffffffffff) {
        if (uVar9 < 10) {
          uVar9 = 10;
        }
        uVar6 = uVar9 + 1;
        if (0x7fffffffffffffff < uVar6) {
LAB_1405c99cc:
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      else {
        uVar9 = 0x7ffffffffffffffe;
        uVar6 = 0x7fffffffffffffff;
      }
      puVar3 = (undefined8 *)FUN_14001ae20(uVar6 * 2);
      *param_2 = puVar3;
    }
    param_2[2] = uVar12;
    param_2[3] = uVar9;
    FUN_1405f3b80(puVar3,pppppppuVar5);
    *(undefined8 *)((longlong)puVar3 + lVar11 * 2) = 0x7400660065004c;
    *(undefined4 *)((longlong)puVar3 + lVar11 * 2 + 8) = 0x580020;
    break;
  case 2:
    if (0x7ffffffffffffffeU - local_a0 < 6) goto LAB_1405c9a08;
    pppppppuVar5 = &local_b0;
    if (7 < uStack_98) {
      pppppppuVar5 = local_b0;
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    uVar12 = local_a0 + 6;
    uVar9 = 7;
    if (7 < uVar12) {
      uVar9 = uVar12 | 7;
      if (uVar9 < 0x7fffffffffffffff) {
        if (uVar9 < 10) {
          uVar9 = 10;
        }
        uVar6 = uVar9 + 1;
        if (0x7fffffffffffffff < uVar6) goto LAB_1405c99cc;
      }
      else {
        uVar9 = 0x7ffffffffffffffe;
        uVar6 = 0x7fffffffffffffff;
      }
      puVar3 = (undefined8 *)FUN_14001ae20(uVar6 * 2);
      *param_2 = puVar3;
    }
    param_2[2] = uVar12;
    param_2[3] = uVar9;
    FUN_1405f3b80(puVar3,pppppppuVar5);
    *(undefined8 *)(lVar11 * 2 + (longlong)puVar3) = 0x7400660065004c;
    *(undefined4 *)(lVar11 * 2 + 8 + (longlong)puVar3) = 0x590020;
    break;
  case 3:
    if (0x7ffffffffffffffeU - local_a0 < 7) goto LAB_1405c9a08;
    pppppppuVar5 = &local_b0;
    if (7 < uStack_98) {
      pppppppuVar5 = local_b0;
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    uVar12 = local_a0 + 7;
    uVar9 = 7;
    if (7 < uVar12) {
      uVar9 = uVar12 | 7;
      if (uVar9 < 0x7fffffffffffffff) {
        if (uVar9 < 10) {
          uVar9 = 10;
        }
        uVar6 = uVar9 + 1;
        if (0x7fffffffffffffff < uVar6) goto LAB_1405c99cc;
      }
      else {
        uVar9 = 0x7ffffffffffffffe;
        uVar6 = 0x7fffffffffffffff;
      }
      puVar3 = (undefined8 *)FUN_14001ae20(uVar6 * 2);
      *param_2 = puVar3;
    }
    param_2[2] = uVar12;
    param_2[3] = uVar9;
    lVar11 = lVar11 * 2;
    FUN_1405f3b80(puVar3,pppppppuVar5);
    *(undefined8 *)((longlong)puVar3 + lVar11) = 0x68006700690052;
    *(undefined4 *)((longlong)puVar3 + lVar11 + 8) = 0x200074;
    *(undefined2 *)((longlong)puVar3 + lVar11 + 0xc) = 0x58;
    *(undefined2 *)((longlong)puVar3 + uVar12 * 2) = 0;
    goto LAB_1405c90c4;
  case 4:
    if (0x7ffffffffffffffeU - local_a0 < 7) goto LAB_1405c9a08;
    pppppppuVar5 = &local_b0;
    if (7 < uStack_98) {
      pppppppuVar5 = local_b0;
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    uVar12 = local_a0 + 7;
    uVar9 = 7;
    if (7 < uVar12) {
      uVar9 = uVar12 | 7;
      if (uVar9 < 0x7fffffffffffffff) {
        if (uVar9 < 10) {
          uVar9 = 10;
        }
        uVar6 = uVar9 + 1;
        if (0x7fffffffffffffff < uVar6) goto LAB_1405c99cc;
      }
      else {
        uVar9 = 0x7ffffffffffffffe;
        uVar6 = 0x7fffffffffffffff;
      }
      puVar3 = (undefined8 *)FUN_14001ae20(uVar6 * 2);
      *param_2 = puVar3;
    }
    param_2[2] = uVar12;
    param_2[3] = uVar9;
    lVar11 = lVar11 * 2;
    FUN_1405f3b80(puVar3,pppppppuVar5);
    *(undefined8 *)((longlong)puVar3 + lVar11) = 0x68006700690052;
    *(undefined4 *)((longlong)puVar3 + lVar11 + 8) = 0x200074;
    *(undefined2 *)((longlong)puVar3 + lVar11 + 0xc) = 0x59;
    *(undefined2 *)((longlong)puVar3 + uVar12 * 2) = 0;
    goto LAB_1405c90c4;
  case 5:
    if (0x7ffffffffffffffeU - local_a0 < 0xc) goto LAB_1405c9a08;
    pppppppuVar5 = &local_b0;
    if (7 < uStack_98) {
      pppppppuVar5 = local_b0;
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    uVar12 = local_a0 + 0xc;
    uVar9 = 7;
    if (7 < uVar12) {
      uVar9 = uVar12 | 7;
      if (uVar9 < 0x7fffffffffffffff) {
        if (uVar9 < 10) {
          uVar9 = 10;
        }
        uVar6 = uVar9 + 1;
        if (0x7fffffffffffffff < uVar6) goto LAB_1405c99cc;
      }
      else {
        uVar9 = 0x7ffffffffffffffe;
        uVar6 = 0x7fffffffffffffff;
      }
      puVar3 = (undefined8 *)FUN_14001ae20(uVar6 * 2);
      *param_2 = puVar3;
    }
    param_2[2] = uVar12;
    param_2[3] = uVar9;
    FUN_1405f3b80(puVar3,pppppppuVar5);
    builtin_wcsncpy((wchar_t *)(lVar11 * 2 + (longlong)puVar3),L"Left Tri",8);
    *(undefined8 *)(lVar11 * 2 + 0x10 + (longlong)puVar3) = 0x72006500670067;
    break;
  case 6:
    if (0x7ffffffffffffffeU - local_a0 < 0xd) goto LAB_1405c9a08;
    pppppppuVar5 = &local_b0;
    if (7 < uStack_98) {
      pppppppuVar5 = local_b0;
    }
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    uVar12 = local_a0 + 0xd;
    uVar9 = 7;
    if (7 < uVar12) {
      uVar9 = uVar12 | 7;
      if (uVar9 < 0x7fffffffffffffff) {
        if (uVar9 < 10) {
          uVar9 = 10;
        }
        uVar6 = uVar9 + 1;
        if (0x7fffffffffffffff < uVar6) goto LAB_1405c99cc;
      }
      else {
        uVar9 = 0x7ffffffffffffffe;
        uVar6 = 0x7fffffffffffffff;
      }
      puVar3 = (undefined8 *)FUN_14001ae20(uVar6 * 2);
      *param_2 = puVar3;
    }
    param_2[2] = uVar12;
    param_2[3] = uVar9;
    lVar11 = lVar11 * 2;
    FUN_1405f3b80(puVar3,pppppppuVar5);
    builtin_wcsncpy((wchar_t *)(lVar11 + (longlong)puVar3),L"Right Tr",8);
    *(undefined8 *)(lVar11 + 0x10 + (longlong)puVar3) = 0x65006700670069;
    *(undefined2 *)(lVar11 + 0x18 + (longlong)puVar3) = 0x72;
    *(undefined2 *)((longlong)puVar3 + uVar12 * 2) = 0;
    if (uVar2 < 8) {
      return param_2;
    }
    if (uVar2 * 2 + 2 < 0x1000) goto LAB_1405c90f7;
    pppppppuVar4 = (undefined8 *******)pppppppuVar1[-1];
    goto joined_r0x0001405c95c2;
  default:
    FUN_140435310(&local_70,iVar10 + -1);
    uVar2 = uStack_98;
    lVar11 = local_a0;
    pppppppuVar1 = local_b0;
    if (0x7ffffffffffffffeU - local_a0 < 5) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    pppppppuVar4 = &local_b0;
    if (7 < uStack_98) {
      pppppppuVar4 = local_b0;
    }
    local_90 = (undefined8 *******)0x0;
    uStack_88 = 0;
    local_80 = 0;
    uStack_78 = 0;
    uVar12 = local_a0 + 5;
    uVar9 = 7;
    pppppppuVar5 = &local_90;
    if (7 < uVar12) {
      uVar9 = uVar12 | 7;
      if (uVar9 < 0x7fffffffffffffff) {
        if (uVar9 < 10) {
          uVar9 = 10;
        }
        uVar6 = uVar9 + 1;
        if (0x7fffffffffffffff < uVar6) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      else {
        uVar9 = 0x7ffffffffffffffe;
        uVar6 = 0x7fffffffffffffff;
      }
      pppppppuVar5 = (undefined8 *******)FUN_14001ae20(uVar6 * 2);
      local_90 = pppppppuVar5;
    }
    lVar11 = lVar11 * 2;
    local_80 = uVar12;
    uStack_78 = uVar9;
    FUN_1405f3b80(pppppppuVar5,pppppppuVar4,lVar11);
    *(undefined8 *)(lVar11 + (longlong)pppppppuVar5) = 0x73006900780041;
    *(undefined2 *)(lVar11 + 8 + (longlong)pppppppuVar5) = 0x20;
    *(undefined2 *)((longlong)pppppppuVar5 + uVar12 * 2) = 0;
    FUN_140023d30();
    if (7 < uStack_78) {
      if ((0xfff < uStack_78 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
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
    if (uVar2 < 8) {
      return param_2;
    }
    pppppppuVar4 = pppppppuVar1;
    if ((0xfff < uVar2 * 2 + 2) &&
       (pppppppuVar4 = (undefined8 *******)pppppppuVar1[-1],
       0x1f < (ulonglong)((longlong)pppppppuVar1 + (-8 - (longlong)pppppppuVar4)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    goto LAB_1405c90f7;
  }
  *(undefined2 *)((longlong)puVar3 + uVar12 * 2) = 0;
LAB_1405c90c4:
  if (7 < uVar2) {
    if (0xfff < uVar2 * 2 + 2) {
      pppppppuVar4 = (undefined8 *******)pppppppuVar1[-1];
joined_r0x0001405c95c2:
      if (0x1f < (ulonglong)((longlong)pppppppuVar1 + (-8 - (longlong)pppppppuVar4))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
LAB_1405c90f7:
    thunk_FUN_14014aa00(pppppppuVar4);
  }
  return param_2;
}



/* 1405c9ab0  FUN_1405c9ab0  size=152 */

/* [analysis] engine; 152 bytes, 37 instrs, 3 branches; resolves: Alt-; text: "Ctrl-" "Alt-"
   "Shift-"; callers: 10, callees: 1 */

undefined8 * FUN_1405c9ab0(undefined8 param_1,undefined8 *param_2,byte param_3,undefined8 param_4)

{
  undefined4 uVar1;
  
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 7;
  *(undefined2 *)param_2 = 0;
  uVar1 = 1;
  if ((param_3 & 2) != 0) {
    FUN_1400225a0(param_2,L"Ctrl-",5,param_4,1);
  }
  if ((param_3 & 4) != 0) {
    FUN_1400225a0(param_2,L"Alt-",4,param_4,uVar1);
  }
  if ((param_3 & 1) != 0) {
    FUN_1400225a0(param_2,L"Shift-",6,param_4,uVar1);
  }
  return param_2;
}



/* 1405c9b50  FUN_1405c9b50  size=286 */

/* [analysis] engine; 286 bytes, 75 instrs, 13 branches; callers: 4, callees: 0 */

double FUN_1405c9b50(longlong param_1,int param_2,int param_3,char param_4)

{
  short sVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  double dVar7;
  double dVar8;
  
  if ((param_2 < 0) || (*(int *)(param_1 + 0x38) * 2 <= param_2)) {
LAB_1405c9c6a:
    dVar7 = 0.0;
  }
  else {
    lVar3 = *(longlong *)(param_1 + 0x11c0);
    lVar5 = (longlong)param_2 * 0x20;
    iVar2 = *(int *)(lVar5 + 4 + lVar3);
    if (*(char *)(lVar5 + 0x18 + lVar3) == '\0') {
      iVar4 = *(int *)(lVar5 + lVar3);
      param_3 = param_3 - iVar4;
      iVar6 = -param_3;
      if (-param_3 < 0) {
        iVar6 = param_3;
      }
      if (iVar6 < iVar2) goto LAB_1405c9c6a;
      if (param_3 < 1) {
        dVar8 = (double)(iVar2 + param_3) / (double)((iVar2 - iVar4) + -0x8000);
        dVar7 = -dVar8;
        if (param_4 != '\0') {
          dVar7 = dVar8 * dVar7;
        }
      }
      else {
        dVar7 = (double)(param_3 - iVar2) / (double)((0x7fff - iVar4) - iVar2);
        if (param_4 != '\0') {
          dVar7 = dVar7 * dVar7;
        }
      }
    }
    else {
      sVar1 = *(short *)(lVar5 + 8 + lVar3);
      *(short *)(lVar5 + 8 + lVar3) = (short)param_3;
      iVar6 = (int)(short)((short)param_3 - sVar1);
      iVar4 = -iVar6;
      if (-iVar6 < 0) {
        iVar4 = iVar6;
      }
      if (iVar4 < iVar2) {
        dVar7 = 0.0;
      }
      else {
        dVar7 = (double)((float)iVar6 * 3.0517578e-05);
      }
    }
    if (*(char *)(lVar5 + 0x19 + lVar3) != '\0') {
      dVar8 = *(double *)(lVar5 + 0x10 + lVar3);
      *(double *)(lVar5 + 0x10 + lVar3) = dVar7;
      return (dVar7 + dVar8) * 0.5;
    }
  }
  return dVar7;
}



/* 1405c9c80  FUN_1405c9c80  size=60 */

/* [analysis] engine; 60 bytes, 13 instrs, 3 branches; callers: 2, callees: 0 */

void FUN_1405c9c80(double param_1)

{
  double dVar1;
  
  if (DAT_1419d5adc == 1) {
    dVar1 = 1.0;
  }
  else {
    dVar1 = 0.1;
  }
  if (param_1 <= 0.0) {
    param_1 = 3.240779289444365e-17;
  }
  DAT_1407611c0 = dVar1 * param_1;
  return;
}



/* 1405c9eb0  FUN_1405c9eb0  size=359 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 359 bytes, 93 instrs, 3 branches; api: GetMonitorInfoA (USER32.DLL),
   EnumDisplaySettingsA (USER32.DLL), GetDC (USER32.DLL), GetDeviceCaps (GDI32.DLL); callers: 13,
   callees: 2 */

void FUN_1405c9eb0(LPCSTR param_1,HMONITOR param_2)

{
  longlong lVar1;
  BOOL BVar2;
  int iVar3;
  HDC hdc;
  DWORD DVar4;
  LPCSTR lpszDeviceName;
  longlong lVar5;
  undefined1 auStack_138 [32];
  tagMONITORINFO local_118;
  char local_f0 [40];
  DEVMODEA local_c8;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_138;
  *(HMONITOR *)(param_1 + 0x20) = param_2;
  local_118.cbSize = 0x48;
  GetMonitorInfoA(param_2,&local_118);
  *(DWORD *)(param_1 + 0x44) = local_118.dwFlags;
  lVar5 = -1;
  do {
    lVar1 = lVar5 + 1;
    lVar5 = lVar5 + 1;
  } while (local_f0[lVar1] != '\0');
  FUN_140019160(param_1,local_f0);
  *(LONG *)(param_1 + 0x30) = local_118.rcMonitor.right - local_118.rcMonitor.left;
  *(LONG *)(param_1 + 0x28) = local_118.rcMonitor.left;
  *(LONG *)(param_1 + 0x34) = local_118.rcMonitor.bottom - local_118.rcMonitor.top;
  *(LONG *)(param_1 + 0x2c) = local_118.rcMonitor.top;
  local_c8._40_8_ = 0;
  local_c8.dmReserved2 = 0;
  local_c8.dmPanningWidth = 0;
  local_c8.dmDeviceName[0] = '\0';
  local_c8.dmDeviceName[1] = '\0';
  local_c8.dmDeviceName[2] = '\0';
  local_c8.dmDeviceName[3] = '\0';
  local_c8.dmDeviceName[4] = '\0';
  local_c8.dmDeviceName[5] = '\0';
  local_c8.dmDeviceName[6] = '\0';
  local_c8.dmDeviceName[7] = '\0';
  local_c8.dmDeviceName[8] = '\0';
  local_c8.dmDeviceName[9] = '\0';
  local_c8.dmDeviceName[10] = '\0';
  local_c8.dmDeviceName[0xb] = '\0';
  local_c8.dmDeviceName[0xc] = '\0';
  local_c8.dmDeviceName[0xd] = '\0';
  local_c8.dmDeviceName[0xe] = '\0';
  local_c8.dmDeviceName[0xf] = '\0';
  local_c8.dmPanningHeight = 0;
  local_c8.dmDeviceName[0x10] = '\0';
  local_c8.dmDeviceName[0x11] = '\0';
  local_c8.dmDeviceName[0x12] = '\0';
  local_c8.dmDeviceName[0x13] = '\0';
  local_c8.dmDeviceName[0x14] = '\0';
  local_c8.dmDeviceName[0x15] = '\0';
  local_c8.dmDeviceName[0x16] = '\0';
  local_c8.dmDeviceName[0x17] = '\0';
  local_c8.dmDeviceName[0x18] = '\0';
  local_c8.dmDeviceName[0x19] = '\0';
  local_c8.dmDeviceName[0x1a] = '\0';
  local_c8.dmDeviceName[0x1b] = '\0';
  local_c8.dmDeviceName[0x1c] = '\0';
  local_c8.dmDeviceName[0x1d] = '\0';
  local_c8.dmDeviceName[0x1e] = '\0';
  local_c8.dmDeviceName[0x1f] = '\0';
  local_c8.dmSpecVersion = 0;
  local_c8.dmDriverVersion = 0;
  local_c8.dmSize = 0x9c;
  local_c8.dmDriverExtra = 0;
  local_c8.field6_0x2c._4_8_ = 0;
  local_c8._56_8_ = 0;
  local_c8.dmYResolution = 0;
  local_c8.dmTTOption = 0;
  local_c8.dmCollate = 0;
  local_c8.dmFormName[0] = '\0';
  local_c8.dmFormName[1] = '\0';
  local_c8.dmFormName[2] = '\0';
  local_c8.dmFormName[3] = '\0';
  local_c8.dmFormName[4] = '\0';
  local_c8.dmFormName[5] = '\0';
  local_c8.dmFormName[6] = '\0';
  local_c8.dmFormName[7] = '\0';
  local_c8.dmFormName[8] = '\0';
  local_c8.dmFormName[9] = '\0';
  local_c8.dmFormName[10] = '\0';
  local_c8.dmFormName[0xb] = '\0';
  local_c8.dmFormName[0xc] = '\0';
  local_c8.dmFormName[0xd] = '\0';
  local_c8.dmFormName[0xe] = '\0';
  local_c8.dmFormName[0xf] = '\0';
  local_c8.dmFormName[0x10] = '\0';
  local_c8.dmFormName[0x11] = '\0';
  local_c8.dmFormName[0x12] = '\0';
  local_c8.dmFormName[0x13] = '\0';
  local_c8.dmFormName[0x14] = '\0';
  local_c8.dmFormName[0x15] = '\0';
  local_c8.dmFormName[0x16] = '\0';
  local_c8.dmFormName[0x17] = '\0';
  local_c8.dmFormName[0x18] = '\0';
  local_c8.dmFormName[0x19] = '\0';
  local_c8.dmFormName[0x1a] = '\0';
  local_c8.dmFormName[0x1b] = '\0';
  local_c8.dmFormName[0x1c] = '\0';
  local_c8.dmFormName[0x1d] = '\0';
  local_c8.dmFormName[0x1e] = '\0';
  local_c8.dmFormName[0x1f] = '\0';
  local_c8.dmLogPixels = 0;
  local_c8.dmBitsPerPel = 0;
  local_c8.dmPelsWidth = 0;
  local_c8.dmPelsHeight = 0;
  local_c8.field17_0x74.dmDisplayFlags = 0;
  local_c8.dmDisplayFrequency = 0;
  local_c8.dmICMMethod = 0;
  local_c8.dmICMIntent = 0;
  local_c8.dmMediaType = 0;
  local_c8.dmDitherType = 0;
  local_c8.dmReserved1 = 0;
  lpszDeviceName = param_1;
  if (0xf < *(ulonglong *)(param_1 + 0x18)) {
    lpszDeviceName = *(LPCSTR *)param_1;
  }
  BVar2 = EnumDisplaySettingsA(lpszDeviceName,0xffffffff,&local_c8);
  DVar4 = 0x3c;
  if (BVar2 != 0) {
    DVar4 = local_c8.dmDisplayFrequency;
  }
  *(DWORD *)(param_1 + 0x38) = DVar4;
  hdc = GetDC((HWND)0x0);
  iVar3 = GetDeviceCaps(hdc,0x58);
  *(int *)(param_1 + 0x3c) = iVar3;
  iVar3 = GetDeviceCaps(hdc,0x5a);
  *(int *)(param_1 + 0x40) = iVar3;
  if (DAT_14080b698 != (code *)0x0) {
    (*DAT_14080b698)(*(undefined8 *)(param_1 + 0x20),0,param_1 + 0x3c,param_1 + 0x40);
  }
  return;
}



/* 1405ca060  FUN_1405ca060  size=81 */

/* [analysis] engine; 81 bytes, 26 instrs, 2 branches; callers: 0, callees: 1 */

undefined8 FUN_1405ca060(undefined8 param_1,undefined8 param_2,undefined8 param_3,int *param_4)

{
  if (0xf < *param_4) {
    return 0;
  }
  FUN_1405c9eb0(param_4 + ((longlong)*param_4 * 9 + 1) * 2,param_1);
  if ((*(byte *)(param_4 + (longlong)*param_4 * 0x12 + 0x13) & 1) != 0) {
    param_4[1] = param_4[1] + 1;
  }
  *param_4 = *param_4 + 1;
  return 1;
}



/* 1405ca0c0  FUN_1405ca0c0  size=89 */

/* [analysis] sdl-window-input; 89 bytes, 19 instrs, 3 branches; api: SDL_LoadObject (SDL2.DLL),
   SDL_LoadFunction (SDL2.DLL); text: "SHCORE.DLL" "GetDpiForMonitor" "USER32.DLL"
   "GetDpiForWindow"; callers: 0, callees: 0 */

void FUN_1405ca0c0(void)

{
  longlong lVar1;
  
  lVar1 = SDL_LoadObject("SHCORE.DLL");
  if (lVar1 != 0) {
    DAT_14080b698 = SDL_LoadFunction(lVar1,"GetDpiForMonitor");
  }
  lVar1 = SDL_LoadObject("USER32.DLL");
  if (lVar1 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001405ca10d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SDL_LoadFunction(lVar1,"GetDpiForWindow");
  return;
}



/* 1405ca120  FUN_1405ca120  size=298 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 298 bytes, 77 instrs, 10 branches; api: EnumDisplaySettingsA
   (USER32.DLL); callers: 0, callees: 2 */

void FUN_1405ca120(LPCSTR param_1)

{
  DWORD *pDVar1;
  BOOL BVar2;
  LPCSTR lpszDeviceName;
  DWORD iModeNum;
  DWORD DVar3;
  undefined1 auStack_e8 [32];
  DWORD local_c8;
  DWORD DStack_c4;
  DWORD DStack_c0;
  DWORD DStack_bc;
  DEVMODEA local_b8;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_e8;
  local_b8.dmReserved2 = 0;
  local_b8.dmPanningWidth = 0;
  local_b8.dmPanningHeight = 0;
  local_b8._40_8_ = 0;
  local_b8.dmSpecVersion = 0;
  local_b8.dmDriverVersion = 0;
  local_b8.dmSize = 0x9c;
  local_b8.dmDriverExtra = 0;
  local_b8.dmDeviceName[0] = '\0';
  local_b8.dmDeviceName[1] = '\0';
  local_b8.dmDeviceName[2] = '\0';
  local_b8.dmDeviceName[3] = '\0';
  local_b8.dmDeviceName[4] = '\0';
  local_b8.dmDeviceName[5] = '\0';
  local_b8.dmDeviceName[6] = '\0';
  local_b8.dmDeviceName[7] = '\0';
  local_b8.dmDeviceName[8] = '\0';
  local_b8.dmDeviceName[9] = '\0';
  local_b8.dmDeviceName[10] = '\0';
  local_b8.dmDeviceName[0xb] = '\0';
  local_b8.dmDeviceName[0xc] = '\0';
  local_b8.dmDeviceName[0xd] = '\0';
  local_b8.dmDeviceName[0xe] = '\0';
  local_b8.dmDeviceName[0xf] = '\0';
  local_b8.dmDeviceName[0x10] = '\0';
  local_b8.dmDeviceName[0x11] = '\0';
  local_b8.dmDeviceName[0x12] = '\0';
  local_b8.dmDeviceName[0x13] = '\0';
  local_b8.dmDeviceName[0x14] = '\0';
  local_b8.dmDeviceName[0x15] = '\0';
  local_b8.dmDeviceName[0x16] = '\0';
  local_b8.dmDeviceName[0x17] = '\0';
  local_b8.dmDeviceName[0x18] = '\0';
  local_b8.dmDeviceName[0x19] = '\0';
  local_b8.dmDeviceName[0x1a] = '\0';
  local_b8.dmDeviceName[0x1b] = '\0';
  local_b8.dmDeviceName[0x1c] = '\0';
  local_b8.dmDeviceName[0x1d] = '\0';
  local_b8.dmDeviceName[0x1e] = '\0';
  local_b8.dmDeviceName[0x1f] = '\0';
  local_b8.field6_0x2c._4_8_ = 0;
  local_b8._56_8_ = 0;
  local_b8.dmYResolution = 0;
  local_b8.dmTTOption = 0;
  local_b8.dmCollate = 0;
  local_b8.dmFormName[0] = '\0';
  local_b8.dmFormName[1] = '\0';
  local_b8.dmFormName[2] = '\0';
  local_b8.dmFormName[3] = '\0';
  local_b8.dmFormName[4] = '\0';
  local_b8.dmFormName[5] = '\0';
  local_b8.dmFormName[6] = '\0';
  local_b8.dmFormName[7] = '\0';
  local_b8.dmFormName[8] = '\0';
  local_b8.dmFormName[9] = '\0';
  local_b8.dmFormName[10] = '\0';
  local_b8.dmFormName[0xb] = '\0';
  local_b8.dmFormName[0xc] = '\0';
  local_b8.dmFormName[0xd] = '\0';
  local_b8.dmFormName[0xe] = '\0';
  local_b8.dmFormName[0xf] = '\0';
  local_b8.dmFormName[0x10] = '\0';
  local_b8.dmFormName[0x11] = '\0';
  local_b8.dmFormName[0x12] = '\0';
  local_b8.dmFormName[0x13] = '\0';
  local_b8.dmFormName[0x14] = '\0';
  local_b8.dmFormName[0x15] = '\0';
  local_b8.dmFormName[0x16] = '\0';
  local_b8.dmFormName[0x17] = '\0';
  local_b8.dmFormName[0x18] = '\0';
  local_b8.dmFormName[0x19] = '\0';
  local_b8.dmFormName[0x1a] = '\0';
  local_b8.dmFormName[0x1b] = '\0';
  local_b8.dmFormName[0x1c] = '\0';
  local_b8.dmFormName[0x1d] = '\0';
  local_b8.dmFormName[0x1e] = '\0';
  local_b8.dmFormName[0x1f] = '\0';
  local_b8.dmLogPixels = 0;
  local_b8.dmBitsPerPel = 0;
  local_b8.dmPelsWidth = 0;
  local_b8.dmPelsHeight = 0;
  local_b8.field17_0x74.dmDisplayFlags = 0;
  local_b8.dmDisplayFrequency = 0;
  local_b8.dmICMMethod = 0;
  local_b8.dmICMIntent = 0;
  local_b8.dmMediaType = 0;
  local_b8.dmDitherType = 0;
  local_b8.dmReserved1 = 0;
  local_c8 = 0;
  DStack_c4 = 0;
  DStack_c0 = 0;
  DStack_bc = 0;
  iModeNum = 0;
  if (DAT_141a074e8 != DAT_141a074f0) {
    DAT_141a074f0 = DAT_141a074e8;
  }
  while( true ) {
    DVar3 = iModeNum + 1;
    lpszDeviceName = param_1;
    if (0xf < *(ulonglong *)(param_1 + 0x18)) {
      lpszDeviceName = *(LPCSTR *)param_1;
    }
    BVar2 = EnumDisplaySettingsA(lpszDeviceName,iModeNum,&local_b8);
    pDVar1 = DAT_141a074f0;
    if (BVar2 == 0) break;
    iModeNum = DVar3;
    if (local_b8.dmBitsPerPel == DAT_1407611f8) {
      if (((local_b8.dmPelsWidth != local_c8) || (local_b8.dmPelsHeight != DStack_c4)) ||
         (local_b8.dmDisplayFrequency != DStack_bc)) {
        local_c8 = local_b8.dmPelsWidth;
        DStack_c4 = local_b8.dmPelsHeight;
        DStack_c0 = local_b8.dmBitsPerPel;
        DStack_bc = local_b8.dmDisplayFrequency;
        if (DAT_141a074f0 == DAT_141a074f8) {
          FUN_14006b430((ulonglong)local_b8.dmDisplayFrequency,DAT_141a074f0,&local_c8);
        }
        else {
          *DAT_141a074f0 = local_b8.dmPelsWidth;
          pDVar1[1] = local_b8.dmPelsHeight;
          pDVar1[2] = local_b8.dmBitsPerPel;
          pDVar1[3] = local_b8.dmDisplayFrequency;
          DAT_141a074f0 = DAT_141a074f0 + 4;
        }
      }
    }
  }
  return;
}



/* 1405ca250  FUN_1405ca250  size=149 */

/* [analysis] engine; 149 bytes, 35 instrs, 1 branches; text: "%d x %d @ %d Hz"; callers: 0,
   callees: 2 */

undefined8 * FUN_1405ca250(undefined4 *param_1,undefined8 *param_2)

{
  void *pvVar1;
  longlong lVar2;
  
  FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%d x %d @ %d Hz",*param_1,
                param_1[1],param_1[3]);
  pvVar1 = ThreadLocalStoragePointer;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar2 = -1;
  param_2[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(*(longlong *)pvVar1 + 0x2a00 + lVar2 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 1405ca2f0  FUN_1405ca2f0  size=40 */

/* [analysis] win32-platform; 40 bytes, 10 instrs, 1 branches; api: SendMessageW (USER32.DLL);
   callers: 0, callees: 0 */

undefined8 FUN_1405ca2f0(HWND param_1,int param_2)

{
  if (param_2 == 1) {
    SendMessageW(param_1,0x466,1,0x14080b6a0);
  }
  return 0;
}



/* 1405ca320  FUN_1405ca320  size=47 */

/* [analysis] win32-platform; 47 bytes, 10 instrs, 0 branches; api: ShellExecuteA (SHELL32.DLL);
   callers: 1, callees: 0 */

void FUN_1405ca320(LPCSTR param_1)

{
  ShellExecuteA((HWND)0x0,"open",param_1,(LPCSTR)0x0,(LPCSTR)0x0,10);
  return;
}



/* 1405ca360  FUN_1405ca360  size=136 */

/* [analysis] win32-platform; 136 bytes, 28 instrs, 0 branches; api: GetOpenFileNameA
   (COMDLG32.DLL); text: "All Files (*.*)"; callers: 0, callees: 0 */

undefined8 FUN_1405ca360(LPCSTR param_1,LPSTR param_2,char *param_3,LPCSTR param_4)

{
  BOOL BVar1;
  undefined4 extraout_var;
  tagOFNA local_a8;
  
  local_a8.hwndOwner = DAT_1407fb9d0;
  local_a8.lStructSize = 0x88;
  if (param_3 == (char *)0x0) {
    param_3 = "All Files (*.*)";
  }
  local_a8.lpstrCustomFilter = (LPSTR)0x0;
  local_a8.nMaxCustFilter = 0;
  local_a8.nFilterIndex = 1;
  local_a8.nMaxFile = 0x104;
  local_a8.lpstrFileTitle = (LPSTR)0x0;
  local_a8.nMaxFileTitle = 0;
  local_a8.lpstrTitle = (LPCSTR)0x0;
  local_a8.Flags = 0x180c;
  local_a8.FlagsEx = 0;
  local_a8.lpstrFilter = param_3;
  local_a8.lpstrFile = param_2;
  local_a8.lpstrInitialDir = param_1;
  local_a8.lpstrDefExt = param_4;
  BVar1 = GetOpenFileNameA(&local_a8);
  return CONCAT71((int7)(CONCAT44(extraout_var,BVar1) >> 8),BVar1 != 0);
}



/* 1405ca3f0  FUN_1405ca3f0  size=136 */

/* [analysis] win32-platform; 136 bytes, 28 instrs, 0 branches; api: GetSaveFileNameA
   (COMDLG32.DLL); text: "All Files (*.*)"; callers: 0, callees: 0 */

undefined8 FUN_1405ca3f0(LPCSTR param_1,LPSTR param_2,char *param_3,LPCSTR param_4)

{
  BOOL BVar1;
  undefined4 extraout_var;
  tagOFNA local_a8;
  
  local_a8.hwndOwner = DAT_1407fb9d0;
  local_a8.lStructSize = 0x88;
  if (param_3 == (char *)0x0) {
    param_3 = "All Files (*.*)";
  }
  local_a8.lpstrCustomFilter = (LPSTR)0x0;
  local_a8.nMaxCustFilter = 0;
  local_a8.nFilterIndex = 1;
  local_a8.nMaxFile = 0x104;
  local_a8.lpstrFileTitle = (LPSTR)0x0;
  local_a8.nMaxFileTitle = 0;
  local_a8.lpstrTitle = (LPCSTR)0x0;
  local_a8.Flags = 0x180c;
  local_a8.FlagsEx = 0;
  local_a8.lpstrFilter = param_3;
  local_a8.lpstrFile = param_2;
  local_a8.lpstrInitialDir = param_1;
  local_a8.lpstrDefExt = param_4;
  BVar1 = GetSaveFileNameA(&local_a8);
  return CONCAT71((int7)(CONCAT44(extraout_var,BVar1) >> 8),BVar1 != 0);
}



/* 1405ca500  FUN_1405ca500  size=864 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 864 bytes, 171 instrs, 27 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: "Destroying terrain node cache ";
   callers: 1, callees: 17 */

void FUN_1405ca500(void)

{
  undefined4 uVar1;
  undefined4 uVar2;
  char cVar3;
  longlong lVar4;
  char *pcVar5;
  longlong lVar6;
  int iVar7;
  
  if ((DAT_141a08894 != '\0') && (DAT_141a08220 != '\0')) {
    if (DAT_141a08890 == 1) {
      FUN_14029dec0("Destroying terrain node cache\n");
      while( true ) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
        lVar6 = DAT_1419b4dcc;
        if (DAT_1419b4dcc == 0) break;
        if (DAT_1419b4e00 != (code *)0x0) {
          cVar3 = (*DAT_1419b4e00)(DAT_1419b4dcc);
          if (cVar3 == '\0') break;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
        FUN_1404bac40(&DAT_1419b4910,lVar6);
      }
      LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b4dd8);
      pcVar5 = &DAT_1419fa668;
      if (DAT_1419fa660 != (char *)0x0) {
        pcVar5 = DAT_1419fa660;
      }
      if (*pcVar5 == '\0') {
        FUN_14017a840(&DAT_14082acd0);
      }
      FUN_140194bd0();
      pcVar5 = &DAT_1419fa668;
      if (DAT_1419fa660 != (char *)0x0) {
        pcVar5 = DAT_1419fa660;
      }
      if (*pcVar5 != '\0') {
        if (DAT_14082af29 == '\0') {
          FUN_1401797d0(&DAT_14082acd0);
        }
        else {
          FUN_1401788d0();
        }
      }
      FUN_140194ca0();
    }
    else if (DAT_141a08890 == 2) {
      if (DAT_141a08898 != 0) {
        FUN_1405124a0(0,DAT_141a08898,1);
      }
    }
    else if (DAT_141a08890 == 3) {
      FUN_1405124a0(0,DAT_140eca0b0,0);
      FUN_140512870(DAT_140eca0b0,DAT_140eca0f0);
      FUN_1403e1650(&DAT_140ec9af0,DAT_140eca0b0,DAT_140eca0f0);
    }
    else if ((DAT_141a08890 == 4) && (DAT_141a08898 != 0)) {
      if ((-1 < DAT_141a088a0) && (DAT_141a088a0 < *(int *)(DAT_141a08898 + 0xa8))) {
        if (DAT_141a081dc < 1) {
          iVar7 = 0;
          lVar6 = (longlong)DAT_141a088a0 * 0x37a0 + *(longlong *)(DAT_141a08898 + 0xe0);
          do {
            lVar4 = FUN_1404df570(lVar6,iVar7);
            FUN_1404b1d30(lVar4 + 0xb0);
            FUN_1404b1060(lVar4 + 0xb0);
            iVar7 = iVar7 + 1;
          } while (iVar7 <= (int)((uint)*(byte *)(lVar6 + 0x11b8) + (uint)*(byte *)(lVar6 + 0x11ba)
                                 + (uint)*(byte *)(lVar6 + 0x11b9)));
          if (*(int *)(lVar6 + 0x1c8c) != -1) {
            uVar1 = *(undefined4 *)(lVar6 + 0x1cc0);
            uVar2 = *(undefined4 *)(lVar6 + 0x1c88);
            FUN_140335eb0();
            FUN_140335eb0(lVar6 + 0x1ca4);
            *(undefined4 *)(lVar6 + 0x1c8c) = uVar2;
            *(undefined4 *)(lVar6 + 0x1cc4) = uVar1;
            *(undefined4 *)(lVar6 + 0x1c88) = 0;
            *(undefined4 *)(lVar6 + 0x1cc0) = 0;
          }
          FUN_1404e5000(lVar6 + 0x18a4);
          if (*(int *)(lVar6 + 0x1bec) != -1) {
            FUN_140335eb0();
          }
          FUN_1404d6710(lVar6);
          if ((*(byte *)(lVar6 + 0x11c0) & 2) != 0) {
            *(undefined8 *)(lVar6 + 0x11e0) = 0x3f8000003f800000;
            *(undefined4 *)(lVar6 + 0x11e8) = 0x3f800000;
          }
        }
        else {
          FUN_140433880(DAT_141a08898,DAT_1407f25c4);
        }
      }
    }
    _DAT_1419d5b98 = DAT_1408550c0 + 60000.0;
    _DAT_1419d5b94 = DAT_140855110 + 300;
    DAT_1407f4060 = 0;
    DAT_141a08898 = 0;
    DAT_141a088a0 = 0;
    DAT_141a08890 = 0;
    _DAT_1407f4018 =
         (float)(((DAT_1408550c0 - (double)DAT_1407f404c) - (double)DAT_1407f401c) - 1.0);
    LOCK();
    DAT_141a08894 = '\0';
    UNLOCK();
  }
  return;
}



/* 1405ca910  FUN_1405ca910  size=355 */

/* [analysis] win32-platform; 355 bytes, 74 instrs, 9 branches; api: GetCurrentThreadId
   (KERNEL32.DLL), FUN_14014aa00; callers: 0, callees: 6 */

void FUN_1405ca910(void)

{
  __uint64 *p_Var1;
  undefined8 *puVar2;
  DWORD DVar3;
  int iVar4;
  DWORD DVar5;
  int iVar6;
  longlong lVar7;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (DAT_141a07688 != (void *)0x0) {
    iVar4 = FUN_1400a2d40(&DAT_141a07508);
    if (iVar4 != 0) {
LAB_1405caa4c:
                    /* WARNING: Subroutine does not return */
      FUN_1400a2c94(5);
    }
    if (DAT_141a07554 == 0x7fffffff) {
      DAT_141a07554 = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_1400a2c94(6);
    }
    DAT_141a076b9 = 1;
    FUN_1400a2d48(&DAT_141a07508);
    FUN_1400a2ea0(&DAT_141a075f8);
    iVar4 = 0;
    if (0 < DAT_141a076bc) {
      lVar7 = 0;
      do {
        puVar2 = (undefined8 *)(lVar7 + (longlong)DAT_141a07688);
        if (*(int *)(lVar7 + 8 + (longlong)DAT_141a07688) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_1400a2c94(1);
        }
        DVar3 = *(DWORD *)(puVar2 + 1);
        DVar5 = GetCurrentThreadId();
        if (DVar3 == DVar5) goto LAB_1405caa4c;
        local_18 = *(undefined4 *)puVar2;
        uStack_14 = *(undefined4 *)((longlong)puVar2 + 4);
        uStack_10 = *(undefined4 *)(puVar2 + 1);
        uStack_c = *(undefined4 *)((longlong)puVar2 + 0xc);
        iVar6 = FUN_1400a2f20(&local_18,0);
        if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_1400a2c94(2);
        }
        *puVar2 = 0;
        puVar2[1] = 0;
        iVar4 = iVar4 + 1;
        lVar7 = lVar7 + 0xe0;
      } while (iVar4 < DAT_141a076bc);
    }
    if (DAT_141a07688 != (void *)0x0) {
      p_Var1 = (__uint64 *)((longlong)DAT_141a07688 + -8);
      _eh_vector_destructor_iterator_(DAT_141a07688,0xe0,*p_Var1,FUN_14006bc80);
      thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0xe0 + 8);
    }
    DAT_141a07688 = (void *)0x0;
  }
  return;
}



/* 1405caa80  FUN_1405caa80  size=248 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 248 bytes, 49 instrs, 7 branches; api: FUN_14014aa00; callers: 0, callees: 0
    */

void FUN_1405caa80(void)

{
  if (DAT_141a08224 != '\0') {
    if ((DAT_141a0874c != 0) && (DAT_141a08738 != 0)) {
      (*DAT_140802030)(DAT_141a0874c * DAT_141a08750);
      thunk_FUN_14014aa00(DAT_141a08738);
      DAT_141a08738 = 0;
      DAT_141a0874c = 0;
      _DAT_141a08758 = 0;
    }
    if ((DAT_141a08774 != 0) && (DAT_141a08760 != 0)) {
      (*DAT_140802030)(DAT_141a08774 * DAT_141a08778);
      thunk_FUN_14014aa00(DAT_141a08760);
      DAT_141a08760 = 0;
      DAT_141a08774 = 0;
      _DAT_141a08780 = 0;
    }
    if ((DAT_141a0879c != 0) && (DAT_141a08788 != 0)) {
      (*DAT_140802030)(DAT_141a0879c * DAT_141a087a0);
      thunk_FUN_14014aa00(DAT_141a08788);
      DAT_141a08788 = 0;
      DAT_141a0879c = 0;
      _DAT_141a087a8 = 0;
    }
    DAT_141a08224 = '\0';
    _DAT_141a08730 = 0;
  }
  return;
}



/* 1405cab80  FUN_1405cab80  size=406 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 406 bytes, 94 instrs, 6 branches; api: GetSystemInfo (KERNEL32.DLL);
   text: "Number of CPUs: %d " "Worker threads: %d "; callers: 0, callees: 3 */

undefined8 FUN_1405cab80(void)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  longlong lVar3;
  ulonglong *puVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  _SYSTEM_INFO local_38;
  
  if ((DAT_1407611d0 & 0x1a000) != 0) {
    return 0;
  }
  puVar5 = (ulonglong *)0x0;
  _DAT_141a08730 = 0;
  GetSystemInfo(&local_38);
  DAT_141a07500 = local_38.dwNumberOfProcessors;
  if ((int)local_38.dwNumberOfProcessors < 6) {
    DAT_141a07504 = 1;
    if (0 < (int)(local_38.dwNumberOfProcessors - 1)) {
      DAT_141a07504 = local_38.dwNumberOfProcessors - 1;
    }
  }
  else {
    DAT_141a07504 = local_38.dwNumberOfProcessors - 2;
    if (DAT_141a07504 < 1) {
      DAT_141a07504 = 1;
    }
  }
  if ((0 < DAT_141a081d0) && (DAT_141a081d0 <= DAT_141a07504)) {
    DAT_141a07504 = DAT_141a081d0;
  }
  FUN_14029dec0("Number of CPUs: %d\n");
  FUN_14029dec0("Worker threads: %d\n",DAT_141a07504);
  _DAT_141a08250 = DAT_141a076fc;
  _DAT_141a08450 = DAT_141a076fc;
  _DAT_141a08550 = DAT_141a076fc;
  _DAT_141a08650 = DAT_141a076fc;
  _DAT_141a08350 = DAT_141a07700;
  uVar6 = (ulonglong)DAT_141a07504;
  _DAT_141a076c4 = DAT_141a07504 * DAT_141a076f8;
  DAT_141a076bc = DAT_141a07504;
  DAT_141a076c8 = (_DAT_141a076c4 * 9) / 10;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar6;
  uVar2 = SUB168(ZEXT816(0xe0) * auVar1,0);
  if (SUB168(ZEXT816(0xe0) * auVar1,8) != 0) {
    uVar2 = 0xffffffffffffffff;
  }
  lVar3 = uVar2 + 8;
  if (0xfffffffffffffff7 < uVar2) {
    lVar3 = -1;
  }
  puVar4 = (ulonglong *)FUN_1400ca748(lVar3,&PTR_14062d8a0);
  if (puVar4 != (ulonglong *)0x0) {
    *puVar4 = uVar6;
    puVar5 = puVar4 + 1;
    _eh_vector_constructor_iterator_(puVar5,0xe0,uVar6,FUN_1405cd000,FUN_14006bc80);
  }
  DAT_141a07688 = puVar5;
  if (DAT_140807c24 != '\0') {
    (*DAT_140805420)(0xffffffff);
  }
  DAT_141a08224 = 1;
  return 1;
}



/* 1405cad20  FUN_1405cad20  size=785 */

/* [analysis] engine; 785 bytes, 140 instrs, 6 branches; api: FUN_14014aa00; callers: 1, callees: 3
    */

void FUN_1405cad20(longlong param_1)

{
  *(undefined1 *)(param_1 + 0xd24) = 0;
  if ((*(int *)(param_1 + 0x129c) != 0) && (*(longlong *)(param_1 + 0x1288) != 0)) {
    (*DAT_140802030)(*(int *)(param_1 + 0x129c) * *(int *)(param_1 + 0x12a0));
    thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x1288));
    *(undefined8 *)(param_1 + 0x1288) = 0;
    *(undefined4 *)(param_1 + 0x129c) = 0;
    *(undefined8 *)(param_1 + 0x12a8) = 0;
  }
  if ((*(int *)(param_1 + 0x1274) != 0) && (*(longlong *)(param_1 + 0x1260) != 0)) {
    (*DAT_140802030)(*(int *)(param_1 + 0x1274) * *(int *)(param_1 + 0x1278));
    thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x1260));
    *(undefined8 *)(param_1 + 0x1260) = 0;
    *(undefined4 *)(param_1 + 0x1274) = 0;
    *(undefined8 *)(param_1 + 0x1280) = 0;
  }
  if ((*(int *)(param_1 + 0x124c) != 0) && (*(longlong *)(param_1 + 0x1238) != 0)) {
    (*DAT_140802030)(*(int *)(param_1 + 0x124c) * *(int *)(param_1 + 0x1250));
    thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x1238));
    *(undefined8 *)(param_1 + 0x1238) = 0;
    *(undefined4 *)(param_1 + 0x124c) = 0;
    *(undefined8 *)(param_1 + 0x1258) = 0;
  }
  FUN_14001b890(param_1 + 0x1208);
  FUN_14001b890(param_1 + 0x11e8);
  FUN_14006bcc0(param_1 + 0x1128);
  FUN_14001b890(param_1 + 0x1108);
  FUN_14001b890(param_1 + 0x10e8);
  FUN_14006bcc0(param_1 + 0x1028);
  FUN_14001b890(param_1 + 0x1008);
  FUN_14001b890(param_1 + 0xfe8);
  FUN_14006bcc0(param_1 + 0xf28);
  FUN_14001b890(param_1 + 0xf08);
  FUN_14001b890(param_1 + 0xee8);
  FUN_14006bcc0(param_1 + 0xe28);
  FUN_14001b890(param_1 + 0xe08);
  FUN_14001b890(param_1 + 0xde8);
  FUN_14006bcc0(param_1 + 0xd28);
  FUN_14001b890(param_1 + 0xca0);
  FUN_14001b7b0(param_1 + 0xc80);
  FUN_14001b7b0(param_1 + 0xc60);
  FUN_14001b890(param_1 + 0xb70);
  FUN_14001b7b0(param_1 + 0xb50);
  FUN_14001b7b0(param_1 + 0xb30);
  FUN_14001b890(param_1 + 0xa40);
  FUN_14001b7b0(param_1 + 0xa20);
  FUN_14001b7b0(param_1 + 0xa00);
  FUN_14001b890(param_1 + 0x910);
  FUN_14001b7b0(param_1 + 0x8f0);
  FUN_14001b7b0(param_1 + 0x8d0);
  FUN_14001b890(param_1 + 0x7e0);
  FUN_14001b7b0(param_1 + 0x7c0);
  FUN_14001b7b0(param_1 + 0x7a0);
  FUN_14001b890(param_1 + 0x6b0);
  FUN_14001b7b0(param_1 + 0x690);
  FUN_14001b7b0(param_1 + 0x670);
  FUN_14001b890(param_1 + 0x5b8);
  FUN_14001b7b0(param_1 + 0x598);
  FUN_14001b7b0(param_1 + 0x578);
  FUN_14001b890(param_1 + 0x4c0);
  FUN_14001b7b0(param_1 + 0x4a0);
  FUN_14001b7b0(param_1 + 0x480);
  FUN_14001b890(param_1 + 0x3c8);
  FUN_14001b7b0(param_1 + 0x3a8);
  FUN_14001b7b0(param_1 + 0x388);
  FUN_14001b890(param_1 + 0x2d0);
  FUN_14001b7b0(param_1 + 0x2b0);
  FUN_14001b7b0(param_1 + 0x290);
  FUN_14006bcc0(param_1 + 400);
  return;
}



/* 1405cb040  FUN_1405cb040  size=1092 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1092 bytes, 198 instrs, 0 branches; text: "LoaderAsyncTextures"
   "LoaderAsyncMeshes" "LoaderAsyncShaders" "PauseLoader" "Benchmark" "TimingStrategy"; callers: 1,
   callees: 4 */

undefined4 * FUN_1405cb040(void)

{
  undefined4 *puVar1;
  int *piVar2;
  undefined4 uVar3;
  
  FUN_1405cc630(&DAT_141a07508);
  FUN_1405a50c0(&DAT_141a07708,"LoaderAsyncTextures",0,0,0,0);
  FUN_1405a50c0(&DAT_141a07800,"LoaderAsyncMeshes",0,0,0,0);
  FUN_1405a50c0(&DAT_141a078f8,"LoaderAsyncShaders",0,0,0,0);
  FUN_1405a50c0(&DAT_141a079f0,"PauseLoader",0,0,0,0);
  uVar3 = 0;
  FUN_1405a50c0(&DAT_141a07ae8,"Benchmark",0,0,0,0);
  FUN_1405a53b0(&DAT_141a07be0,"TimingStrategy",0,0,1,CONCAT44(uVar3,1),0,0,0);
  FUN_1405a53b0(&DAT_141a07d10,"MaxTilesPerFrame",8,1,0x14,1,0,0,0);
  FUN_1405a53b0(&DAT_141a07e40,"MaxTilesPerFrameVR",2,1,0x14,1,0,0,0);
  FUN_1405a53b0(&DAT_141a07f70,"MaxTimePerFrame",8,1,100,1,0,0,0);
  FUN_1405a53b0(&DAT_141a080a0,"MaxTimePerFrameVR",2,1,100,1,0,0,0);
  FUN_1405cd930(&DAT_141a08228);
  FUN_1405cd930(&DAT_141a08328);
  FUN_1405cd930(&DAT_141a08428);
  FUN_1405cd930(&DAT_141a08528);
  FUN_1405cd930(&DAT_141a08628);
  DAT_141a08738 = 0;
  _DAT_141a08748 = 0;
  DAT_141a08750 = 0;
  _DAT_141a08740 = 0;
  _DAT_141a08758 = 0;
  DAT_141a08760 = 0;
  _DAT_141a08770 = 0;
  DAT_141a08778 = 0;
  _DAT_141a08768 = 0;
  _DAT_141a08780 = 0;
  DAT_141a08788 = 0;
  _DAT_141a08798 = 0;
  DAT_141a087a0 = 0;
  _DAT_141a08790 = 0;
  _DAT_141a087a8 = 0;
  _DAT_141a08808 = 0;
  uRam0000000141a08810 = 0;
  _DAT_141a08818 = 0;
  uRam0000000141a08820 = 0;
  _DAT_141a08828 = 0;
  uRam0000000141a08830 = 0;
  _DAT_141a087f8 = 0;
  _DAT_141a08800 = 0;
  _DAT_141a08838 = 0xffffffff;
  _DAT_141a087f0 = 2;
  _DAT_141a0883c = 0;
  _DAT_141a08858 = 0;
  uRam0000000141a08860 = 0;
  _DAT_141a08868 = 0;
  uRam0000000141a08870 = 0;
  _DAT_141a08878 = 0;
  uRam0000000141a08880 = 0;
  _DAT_141a08848 = 0;
  _DAT_141a08850 = 0;
  _DAT_141a08888 = 0xffffffff;
  _DAT_141a08840 = 2;
  _DAT_141a0888c = 0;
  DAT_141a07500 = 1;
  DAT_141a07504 = 1;
  _DAT_141a08220 = 0x1000000;
  _DAT_141a087d4 = 0;
  _DAT_141a08224 = 0;
  DAT_141a081d0 = 0;
  _DAT_141a087cc = 0;
  DAT_141a08200 = 0;
  DAT_141a08208 = 0;
  _DAT_141a081dc = 0;
  _DAT_141a081e8 = 0;
  _DAT_141a087d8 = 0;
  _DAT_141a081f0 = 0;
  DAT_141a081f8 = 0;
  _DAT_141a087e0 = 0;
  _DAT_141a087e8 = 0;
  DAT_141a076f8 = 0x80;
  DAT_141a076fc = 0x20;
  _DAT_141a07700 = 0x800;
  _DAT_141a081e4 = 0;
  _DAT_141a08210 = 0;
  DAT_141a08218 = 0;
  puVar1 = &DAT_141a07d38;
  if (DAT_141a07d30 != (undefined4 *)0x0) {
    puVar1 = DAT_141a07d30;
  }
  DAT_141a081d4 = *puVar1;
  piVar2 = &DAT_141a07f98;
  if (DAT_141a07f90 != (int *)0x0) {
    piVar2 = DAT_141a07f90;
  }
  DAT_141a081d8 = (float)*piVar2;
  DAT_141a08898 = 0;
  DAT_141a088a0 = 0;
  DAT_141a08890 = 0;
  LOCK();
  DAT_141a08894 = 0;
  UNLOCK();
  DAT_141a08728 = 0;
  DAT_141a08734 = 0;
  DAT_141a0872c = 2;
  return &DAT_141a07500;
}



/* 1405cb4d0  FUN_1405cb4d0  size=2384 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 2384 bytes, 511 instrs, 51 branches; api: GetCurrentThreadId
   (KERNEL32.DLL), wglMakeCurrent (OPENGL32.DLL), Sleep (KERNEL32.DLL), QueryPerformanceCounter
   (KERNEL32.DLL), FUN_14014aa00, wglDeleteContext (OPENGL32.DLL); text: "Can't set a GL context for
   a worker thread %02i, wait and repeat " "Failed to initialize the glew library: %s, thread %02i
   terminated " "Failed to set a GL context for a worker thread %02i after %d attempts,..." "Running
   worker thread %02i " "seLoaderThreadPool::ThreadFunction" "Stopping worker thread %02i ";
   callers: 1, callees: 26 */

void FUN_1405cb4d0(LARGE_INTEGER param_1,LARGE_INTEGER param_2)

{
  int *piVar1;
  longlong *plVar2;
  int *piVar3;
  double dVar4;
  undefined4 uVar5;
  DWORD DVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  longlong *plVar11;
  undefined2 *puVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  int iVar16;
  undefined4 uVar17;
  undefined1 auStackY_278 [32];
  LARGE_INTEGER local_248;
  LARGE_INTEGER local_240;
  longlong local_238;
  longlong local_230;
  undefined1 local_228;
  longlong local_220;
  undefined1 local_218;
  int local_208 [2];
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 uStack_1d8;
  int local_1d0;
  int local_1cc;
  int local_1c8;
  int local_1c4;
  int local_1c0;
  int local_1bc;
  int local_1b8;
  int local_1b4;
  int local_1b0;
  undefined8 local_1a8;
  int local_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 local_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 uStack_118;
  int local_110;
  int iStack_10c;
  int iStack_108;
  int iStack_104;
  int local_100;
  int iStack_fc;
  int iStack_f8;
  int iStack_f4;
  undefined1 local_f0 [32];
  undefined1 local_d0 [32];
  undefined1 local_b0 [40];
  longlong local_88 [3];
  ulonglong local_70;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStackY_278;
  local_248.s = param_1.s;
  local_240.s = param_2.s;
  DVar6 = GetCurrentThreadId();
  *(DWORD *)((longlong)param_2.s + 0x10) = DVar6;
  iVar16 = 0;
  piVar1 = (int *)((longlong)param_2.s + 0x68);
  iVar7 = wglMakeCurrent(DAT_1407fb9e0,*(HGLRC *)((longlong)param_2.s + 0x88));
  while (iVar7 == 0) {
    FUN_14029dfe0("Can\'t set a GL context for a worker thread %02i, wait and repeat\n",*piVar1);
    FUN_140023280(&local_238);
    if (local_238 < 0x7fffffffff67697f) {
      lVar14 = local_238 + 10000000;
    }
    else {
      lVar14 = 0x7fffffffffffffff;
    }
    while( true ) {
      lVar8 = FUN_1400a2fac();
      lVar9 = FUN_1400a2f90();
      param_2.s = local_240.s;
      param_1.s = local_248.s;
      if (lVar8 == 10000000) {
        lVar9 = lVar9 * 100;
      }
      else {
        if (lVar8 == 24000000) {
          lVar8 = lVar9 + SUB168(SEXT816(-0x4d0b03f86b6f730d) * SEXT816(lVar9),8);
          lVar15 = (lVar8 >> 0x18) - (lVar8 >> 0x3f);
          lVar8 = (lVar9 + lVar15 * -24000000) * 1000000000;
          lVar8 = lVar8 + SUB168(SEXT816(-0x4d0b03f86b6f730d) * SEXT816(lVar8),8);
          lVar9 = (lVar8 >> 0x18) - (lVar8 >> 0x3f);
        }
        else {
          lVar15 = lVar9 / lVar8;
          lVar9 = ((lVar9 % lVar8) * 1000000000) / lVar8;
        }
        lVar9 = lVar9 + lVar15 * 1000000000;
      }
      if (lVar14 <= lVar9) break;
      lVar9 = lVar14 - lVar9;
      if (lVar9 < 0x4e94914f0001) {
        uVar13 = lVar9 / 1000000;
        if ((longlong)(uVar13 * 1000000) < lVar9) {
          uVar13 = (ulonglong)((int)uVar13 + 1);
        }
        Sleep((DWORD)uVar13);
      }
      else {
        Sleep(86400000);
      }
    }
    iVar16 = iVar16 + 1;
    if (9 < iVar16) {
      FUN_14029dca0("Failed to set a GL context for a worker thread %02i after %d attempts, thread terminated\n"
                    ,*piVar1,10);
      return;
    }
    iVar7 = wglMakeCurrent(DAT_1407fb9e0,*(HGLRC *)((longlong)local_240.s + 0x88));
  }
  iVar16 = FUN_1400bc600();
  if (iVar16 != 0) {
    uVar10 = FUN_1400bc5e0(iVar16);
    FUN_140135a40(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,uVar10);
    FUN_14029dca0("Failed to initialize the glew library: %s, thread %02i terminated\n",
                  *(longlong *)ThreadLocalStoragePointer + 0x200);
    return;
  }
  FUN_14029dec0("Running worker thread %02i\n",*piVar1);
  uVar17 = FUN_14030fb00(L"seLoaderThreadPool::ThreadFunction");
  FUN_1402efc90(uVar17,*piVar1);
  *(undefined1 *)((longlong)param_2.s + 0x6c) = 1;
  iVar16 = FUN_1400a2d40(param_1.QuadPart + 0xa0);
  if (iVar16 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)((longlong)param_1.s + 0xec) == 0x7fffffff) {
    *(undefined4 *)((longlong)param_1.s + 0xec) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  *(undefined1 *)((longlong)param_1.s + 0x1b0) = 1;
  FUN_1400a2d48(param_1.QuadPart + 0xa0);
  FUN_1400a2eb8(param_1.QuadPart + 0x138);
  FUN_1405d2920(local_208);
  iVar16 = FUN_1400a2d40(param_1.QuadPart);
  while (iVar16 == 0) {
    if (*(int *)((longlong)param_1.s + 0x4c) == 0x7fffffff) {
      *(undefined4 *)((longlong)param_1.s + 0x4c) = 0x7ffffffe;
      goto LAB_1405cbdfa;
    }
    while (*(char *)((longlong)param_1.s + 0x1b1) == '\0') {
      if (*(longlong *)((longlong)param_1.s + 0x1a8) != 0) goto LAB_1405cb847;
      FUN_1400a2ed0(param_1.QuadPart + 0xf0,param_1.QuadPart);
    }
    if (*(longlong *)((longlong)param_1.s + 0x1a8) == 0) {
      FUN_1400a2d48(param_1.QuadPart);
      FUN_14001b7b0(local_b0);
      FUN_14001b7b0(local_d0);
      FUN_14001b7b0(local_f0);
      FUN_14029dec0("Stopping worker thread %02i\n",*(undefined4 *)((longlong)param_2.s + 0x68));
      lVar8 = (longlong)*(int *)((longlong)param_2.s + 0x68);
      (*DAT_140804438)(1,DAT_140e61f90 + lVar8 * 4);
      *(undefined4 *)(DAT_140e61f90 + lVar8 * 4) = 0;
      lVar14 = lVar8 * 0x108;
      if (DAT_140e62019 == '\0') {
        FUN_1402cc690(DAT_140e61170 + lVar14);
        FUN_1402cc690(DAT_140e61178 + lVar14);
      }
      if (DAT_140e6201a == '\0') {
        FUN_1402cc690(DAT_140e615a0 + lVar14);
        FUN_1402cc690(DAT_140e615a8 + lVar14);
      }
      FUN_140331260(lVar8 * 0x2c + DAT_140e61fa0 + 4);
      if (*(longlong *)((longlong)param_2.s + 0x88) != 0) {
        wglMakeCurrent((HDC)0x0,(HGLRC)0x0);
        wglDeleteContext(*(HGLRC *)((longlong)param_2.s + 0x88));
      }
      *(undefined1 *)((longlong)param_2.s + 0x6c) = 0;
      return;
    }
LAB_1405cb847:
    piVar3 = *(int **)(*(longlong *)((longlong)param_1.s + 400) +
                      (*(longlong *)((longlong)param_1.s + 0x198) - 1U &
                      *(ulonglong *)((longlong)param_1.s + 0x1a0)) * 8);
    local_208[0] = *piVar3;
    local_200 = *(undefined8 *)(piVar3 + 2);
    uStack_1f8 = *(undefined8 *)(piVar3 + 4);
    local_1f0 = *(undefined8 *)(piVar3 + 6);
    uStack_1e8 = *(undefined8 *)(piVar3 + 8);
    local_1e0 = *(undefined8 *)(piVar3 + 10);
    uStack_1d8 = *(undefined8 *)(piVar3 + 0xc);
    local_1d0 = piVar3[0xe];
    local_1cc = piVar3[0xf];
    local_1c8 = piVar3[0x10];
    local_1c4 = piVar3[0x11];
    local_1c0 = piVar3[0x12];
    local_1bc = piVar3[0x13];
    local_1b8 = piVar3[0x14];
    local_1b4 = piVar3[0x15];
    local_1b0 = piVar3[0x16];
    local_1a8 = *(undefined8 *)(piVar3 + 0x18);
    local_1a0 = piVar3[0x1a];
    local_198 = *(undefined8 *)(piVar3 + 0x1c);
    local_190 = *(undefined8 *)(piVar3 + 0x1e);
    local_188 = *(undefined8 *)(piVar3 + 0x20);
    local_180 = *(undefined8 *)(piVar3 + 0x22);
    uStack_178 = *(undefined8 *)(piVar3 + 0x24);
    local_170 = *(undefined8 *)(piVar3 + 0x26);
    uStack_168 = *(undefined8 *)(piVar3 + 0x28);
    local_160 = *(undefined8 *)(piVar3 + 0x2a);
    uStack_158 = *(undefined8 *)(piVar3 + 0x2c);
    local_150 = *(undefined8 *)(piVar3 + 0x2e);
    uStack_148 = *(undefined8 *)(piVar3 + 0x30);
    local_140 = *(undefined8 *)(piVar3 + 0x32);
    local_138 = *(undefined8 *)(piVar3 + 0x34);
    uStack_130 = *(undefined8 *)(piVar3 + 0x36);
    local_128 = *(undefined8 *)(piVar3 + 0x38);
    local_120 = *(undefined8 *)(piVar3 + 0x3a);
    uStack_118 = *(undefined8 *)(piVar3 + 0x3c);
    local_110 = piVar3[0x3e];
    iStack_10c = piVar3[0x3f];
    iStack_108 = piVar3[0x40];
    iStack_104 = piVar3[0x41];
    local_100 = piVar3[0x42];
    iStack_fc = piVar3[0x43];
    iStack_f8 = piVar3[0x44];
    iStack_f4 = piVar3[0x45];
    FUN_14001b050(local_f0,piVar3 + 0x46);
    FUN_14001b050(local_d0,piVar3 + 0x4e);
    FUN_14001b050(local_b0,piVar3 + 0x56);
    lVar14 = *(longlong *)
              (*(longlong *)((longlong)param_1.s + 400) +
              (*(longlong *)((longlong)param_1.s + 0x198) - 1U &
              *(ulonglong *)((longlong)param_1.s + 0x1a0)) * 8);
    FUN_14001b7b0(lVar14 + 0x158);
    FUN_14001b7b0(lVar14 + 0x138);
    FUN_14001b7b0(lVar14 + 0x118);
    plVar2 = (longlong *)((longlong)param_1.s + 0x1a8);
    *plVar2 = *plVar2 + -1;
    if (*plVar2 == 0) {
      *(undefined8 *)((longlong)param_1.s + 0x1a0) = 0;
    }
    else {
      *(longlong *)((longlong)param_1.s + 0x1a0) = *(longlong *)((longlong)param_1.s + 0x1a0) + 1;
    }
    FUN_1400a2d48(param_1.QuadPart);
    *(undefined1 *)((longlong)param_2.s + 0x6d) = 1;
    QueryPerformanceCounter(&local_240);
    *(_struct_19 *)((longlong)param_2.s + 0x78) = local_240.s;
    lVar14 = param_2.QuadPart + 0x18;
    local_228 = 0;
    local_230 = lVar14;
    iVar16 = FUN_1400a2d40(lVar14);
    if (iVar16 != 0) break;
    if (*(int *)((longlong)param_2.s + 100) == 0x7fffffff) {
LAB_1405cbcd0:
      *(undefined4 *)((longlong)param_2.s + 100) = 0x7ffffffe;
LAB_1405cbdfa:
                    /* WARNING: Subroutine does not return */
      FUN_1400a2c94(6);
    }
    local_228 = 1;
    plVar11 = (longlong *)FUN_1405ce400(local_208,local_88);
    plVar2 = (longlong *)((longlong)param_2.s + 0xa0);
    if (plVar2 != plVar11) {
      if (7 < *(ulonglong *)((longlong)param_2.s + 0xb8)) {
        lVar8 = *plVar2;
        lVar9 = lVar8;
        if ((0xfff < *(ulonglong *)((longlong)param_2.s + 0xb8) * 2 + 2) &&
           (lVar9 = *(longlong *)(lVar8 + -8), 0x1f < (lVar8 - lVar9) - 8U)) goto LAB_1405cbdd3;
        thunk_FUN_14014aa00(lVar9);
      }
      *(undefined8 *)((longlong)param_2.s + 0xb0) = 0;
      *(undefined8 *)((longlong)param_2.s + 0xb8) = 7;
      *(undefined2 *)plVar2 = 0;
      uVar17 = *(undefined4 *)((longlong)plVar11 + 4);
      lVar8 = plVar11[1];
      uVar5 = *(undefined4 *)((longlong)plVar11 + 0xc);
      *(int *)plVar2 = (int)*plVar11;
      *(undefined4 *)((longlong)param_2.s + 0xa4) = uVar17;
      *(int *)((longlong)param_2.s + 0xa8) = (int)lVar8;
      *(undefined4 *)((longlong)param_2.s + 0xac) = uVar5;
      lVar8 = plVar11[3];
      *(longlong *)((longlong)param_2.s + 0xb0) = plVar11[2];
      *(longlong *)((longlong)param_2.s + 0xb8) = lVar8;
      plVar11[2] = 0;
      plVar11[3] = 7;
      *(undefined2 *)plVar11 = 0;
    }
    if (7 < local_70) {
      if ((0xfff < local_70 * 2 + 2) &&
         (0x1f < (local_88[0] - *(longlong *)(local_88[0] + -8)) - 8U)) {
LAB_1405cbdd3:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    FUN_1400a2d48(lVar14);
    local_1c4 = *piVar1;
    FUN_1405cda60(local_208);
    QueryPerformanceCounter(&local_248);
    dVar4 = (double)((local_248.QuadPart - *(longlong *)((longlong)param_2.s + 0x78)) +
                    *(longlong *)((longlong)param_2.s + 0x80)) *
            (1000.0 / (double)*(longlong *)((longlong)param_2.s + 0x70));
    *(undefined8 *)((longlong)param_2.s + 0x80) = 0;
    local_218 = 0;
    local_220 = param_2.QuadPart + 0x18;
    iVar16 = FUN_1400a2d40(param_2.QuadPart + 0x18);
    if (iVar16 != 0) break;
    if (*(int *)((longlong)param_2.s + 100) == 0x7fffffff) goto LAB_1405cbcd0;
    local_218 = 1;
    *(double *)((longlong)param_2.s + 0x90) = dVar4;
    if (*(char *)((longlong)param_2.s + 0x6e) != '\0') {
      *(undefined1 *)((longlong)param_2.s + 0x6e) = 0;
      *(undefined8 *)((longlong)param_2.s + 0x98) = 0;
    }
    if (dVar4 <= *(double *)((longlong)param_2.s + 0x98)) {
      dVar4 = *(double *)((longlong)param_2.s + 0x98);
    }
    *(double *)((longlong)param_2.s + 0x98) = dVar4;
    lVar14 = param_2.QuadPart + 0xa0;
    if (param_2.QuadPart + 0xc0 != param_2.QuadPart + 0xa0) {
      if (7 < *(ulonglong *)((longlong)param_2.s + 0xb8)) {
        lVar14 = *(longlong *)((longlong)param_2.s + 0xa0);
      }
      FUN_140018ff0(param_2.QuadPart + 0xc0,lVar14);
    }
    *(undefined8 *)((longlong)param_2.s + 0xb0) = 0;
    puVar12 = (undefined2 *)((longlong)param_2.s + 0xa0);
    if (7 < *(ulonglong *)((longlong)param_2.s + 0xb8)) {
      puVar12 = *(undefined2 **)((longlong)param_2.s + 0xa0);
    }
    *puVar12 = 0;
    FUN_1400a2d48(param_2.QuadPart + 0x18);
    LOCK();
    *(int *)((longlong)param_1.s + 0x1c4) = *(int *)((longlong)param_1.s + 0x1c4) + -1;
    UNLOCK();
    if (((&DAT_14067bb0c)[(longlong)local_208[0] * 0x10] & 1) != 0) {
      LOCK();
      *(int *)((longlong)param_1.s + 0x1c8) = *(int *)((longlong)param_1.s + 0x1c8) + -1;
      UNLOCK();
    }
    if (((&DAT_14067bb0c)[(longlong)local_208[0] * 0x10] & 2) != 0) {
      LOCK();
      *(int *)((longlong)param_1.s + 0x1cc) = *(int *)((longlong)param_1.s + 0x1cc) + -1;
      UNLOCK();
    }
    if (local_208[0] == 0x1d) {
      LOCK();
      *(int *)((longlong)param_1.s + 0x1d0) = *(int *)((longlong)param_1.s + 0x1d0) + -1;
      UNLOCK();
      LOCK();
      *(int *)((longlong)param_1.s + 0x1e0) = *(int *)((longlong)param_1.s + 0x1e0) + -1;
      UNLOCK();
    }
    *(undefined1 *)((longlong)param_2.s + 0x6d) = 0;
    FUN_14001b7b0(local_b0);
    FUN_14001b7b0(local_d0);
    FUN_14001b7b0(local_f0);
    FUN_1405d2920(local_208);
    iVar16 = FUN_1400a2d40(param_1.QuadPart);
  }
                    /* WARNING: Subroutine does not return */
  FUN_1400a2c94(5);
}



/* 1405cbe30  FUN_1405cbe30  size=326 */

/* [analysis] engine; 326 bytes, 70 instrs, 9 branches; callers: 0, callees: 5 */

undefined8 FUN_1405cbe30(longlong param_1,int param_2,int *param_3)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = (longlong)param_2;
  if ((*(char *)(param_1 + 0x1b1) == '\0') &&
     (*(int *)(param_1 + 0x1c4) < *(int *)(param_1 + 0x1bc))) {
    *param_3 = param_2;
    param_3[0xe] = *(int *)(&DAT_14067ba60 + lVar2 * 4);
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
    if (*(char *)(param_1 + 0x1b1) == '\0') {
      FUN_14006b7e0(param_1 + 0x188,param_3);
      FUN_1400a2d48(param_1);
      LOCK();
      *(int *)(param_1 + 0x1c4) = *(int *)(param_1 + 0x1c4) + 1;
      UNLOCK();
      LOCK();
      *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + 1;
      UNLOCK();
      if (((&DAT_14067bb0c)[lVar2 * 0x10] & 1) != 0) {
        LOCK();
        *(int *)(param_1 + 0x1c8) = *(int *)(param_1 + 0x1c8) + 1;
        UNLOCK();
        LOCK();
        *(int *)(param_1 + 0x1d8) = *(int *)(param_1 + 0x1d8) + 1;
        UNLOCK();
      }
      if (((&DAT_14067bb0c)[lVar2 * 0x10] & 2) != 0) {
        LOCK();
        *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) + 1;
        UNLOCK();
        LOCK();
        *(int *)(param_1 + 0x1dc) = *(int *)(param_1 + 0x1dc) + 1;
        UNLOCK();
      }
      if (param_2 == 0x1d) {
        LOCK();
        *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1d0) + 1;
        UNLOCK();
        LOCK();
        *(int *)(param_1 + 0x1e0) = *(int *)(param_1 + 0x1e0) + 1;
        UNLOCK();
      }
      FUN_1400a2eb8(param_1 + 0xf0);
      return 1;
    }
    FUN_1400a2d48(param_1);
  }
  return 0;
}



/* 1405cbfd0  FUN_1405cbfd0  size=112 */

/* [analysis] engine; 112 bytes, 23 instrs, 2 branches; callers: 0, callees: 4 */

void FUN_1405cbfd0(longlong param_1)

{
  int iVar1;
  
  iVar1 = FUN_1400a2d40(param_1 + 0xa0);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0xec) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0xec) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  *(undefined1 *)(param_1 + 0x1b0) = 1;
  FUN_1400a2d48(param_1 + 0xa0);
  FUN_1400a2eb8(param_1 + 0x138);
  return;
}



/* 1405cc050  FUN_1405cc050  size=340 */

/* [analysis] win32-platform; 340 bytes, 75 instrs, 9 branches; api: GetCurrentThreadId
   (KERNEL32.DLL), FUN_14014aa00; callers: 0, callees: 6 */

void FUN_1405cc050(longlong param_1)

{
  __uint64 *p_Var1;
  DWORD DVar2;
  void *pvVar3;
  int iVar4;
  DWORD DVar5;
  int iVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (*(longlong *)(param_1 + 0x180) != 0) {
    iVar4 = FUN_1400a2d40();
    if (iVar4 != 0) {
LAB_1405cc180:
                    /* WARNING: Subroutine does not return */
      FUN_1400a2c94(5);
    }
    if (*(int *)(param_1 + 0x4c) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_1400a2c94(6);
    }
    *(undefined1 *)(param_1 + 0x1b1) = 1;
    FUN_1400a2d48(param_1);
    FUN_1400a2ea0(param_1 + 0xf0);
    iVar4 = 0;
    if (0 < *(int *)(param_1 + 0x1b4)) {
      lVar8 = 0;
      do {
        puVar7 = (undefined8 *)(*(longlong *)(param_1 + 0x180) + lVar8);
        if (*(int *)(puVar7 + 1) == 0) {
                    /* WARNING: Subroutine does not return */
          FUN_1400a2c94(1);
        }
        DVar2 = *(DWORD *)(puVar7 + 1);
        DVar5 = GetCurrentThreadId();
        if (DVar2 == DVar5) goto LAB_1405cc180;
        local_18 = *(undefined4 *)puVar7;
        uStack_14 = *(undefined4 *)((longlong)puVar7 + 4);
        uStack_10 = *(undefined4 *)(puVar7 + 1);
        uStack_c = *(undefined4 *)((longlong)puVar7 + 0xc);
        iVar6 = FUN_1400a2f20(&local_18,0);
        if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_1400a2c94(2);
        }
        *puVar7 = 0;
        puVar7[1] = 0;
        iVar4 = iVar4 + 1;
        lVar8 = lVar8 + 0xe0;
      } while (iVar4 < *(int *)(param_1 + 0x1b4));
    }
    pvVar3 = *(void **)(param_1 + 0x180);
    if (pvVar3 != (void *)0x0) {
      p_Var1 = (__uint64 *)((longlong)pvVar3 + -8);
      _eh_vector_destructor_iterator_(pvVar3,0xe0,*p_Var1,FUN_14006bc80);
      thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0xe0 + 8);
    }
    *(undefined8 *)(param_1 + 0x180) = 0;
  }
  return;
}



/* 1405cc220  FUN_1405cc220  size=450 */

/* [analysis] engine; 450 bytes, 103 instrs, 12 branches; text: "seLoaderThreadPool::Run(): Some
   worker threads are disabled " "seLoaderThreadPool::Run(): All worker threads are disabled,
   asynchrono..."; callers: 2, callees: 10 */

undefined8 FUN_1405cc220(longlong param_1)

{
  char cVar1;
  undefined4 uVar2;
  uint uVar3;
  int iVar4;
  undefined4 *puVar5;
  longlong lVar6;
  undefined4 *puVar7;
  int iVar8;
  longlong lVar9;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  
  iVar8 = 0;
  iVar4 = *(int *)(param_1 + 0x1b4);
  if (0 < iVar4) {
    lVar9 = 0;
    local_38 = param_1;
    do {
      *(undefined1 *)(param_1 + 0x1b0) = 0;
      puVar7 = (undefined4 *)(*(longlong *)(param_1 + 0x180) + lVar9);
      FUN_1405ccb20(puVar7,iVar8);
      uStack_30 = puVar7;
      puVar5 = operator_new(0x10);
      *puVar5 = (undefined4)local_38;
      puVar5[1] = local_38._4_4_;
      puVar5[2] = (undefined4)uStack_30;
      puVar5[3] = uStack_30._4_4_;
      lVar6 = FUN_14013e898(0,0,FUN_14006b7b0,puVar5,0,&uStack_40);
      uVar3 = uStack_40._4_4_;
      if (lVar6 == 0) {
        uStack_40 = (ulonglong)uStack_40._4_4_ << 0x20;
                    /* WARNING: Subroutine does not return */
        FUN_1400a2c94(6);
      }
      if (puVar7[2] != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_14013e748();
      }
      local_48 = (undefined4)lVar6;
      uStack_44 = (undefined4)((ulonglong)lVar6 >> 0x20);
      uVar2 = (undefined4)uStack_40;
      uStack_40 = 0;
      *puVar7 = local_48;
      puVar7[1] = uStack_44;
      puVar7[2] = uVar2;
      puVar7[3] = uVar3;
      iVar4 = FUN_1400a2d40(param_1 + 0xa0);
      if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1400a2c94(5);
      }
      if (*(int *)(param_1 + 0xec) == 0x7fffffff) {
        *(undefined4 *)(param_1 + 0xec) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        FUN_1400a2c94(6);
      }
      cVar1 = *(char *)(param_1 + 0x1b0);
      while (cVar1 == '\0') {
        FUN_1400a2ed0(param_1 + 0x138,param_1 + 0xa0);
        cVar1 = *(char *)(param_1 + 0x1b0);
      }
      FUN_1400a2d48(param_1 + 0xa0);
      if (*(char *)(puVar7 + 0x1b) != '\0') {
        *(int *)(param_1 + 0x1b8) = *(int *)(param_1 + 0x1b8) + 1;
      }
      iVar8 = iVar8 + 1;
      lVar9 = lVar9 + 0xe0;
      iVar4 = *(int *)(param_1 + 0x1b4);
    } while (iVar8 < iVar4);
  }
  if (*(int *)(param_1 + 0x1b8) != iVar4) {
    if (*(int *)(param_1 + 0x1b8) < 1) {
      FUN_14029dca0(
                   "seLoaderThreadPool::Run(): All worker threads are disabled, asynchronous loading disabled\n"
                   );
      return 0;
    }
    FUN_14029dfe0("seLoaderThreadPool::Run(): Some worker threads are disabled\n");
  }
  return 1;
}



/* 1405cc3f0  FUN_1405cc3f0  size=223 */

/* [analysis] engine; 223 bytes, 52 instrs, 7 branches; callers: 0, callees: 3 */

void FUN_1405cc3f0(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong lVar4;
  int iVar5;
  
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x1b4)) {
    lVar4 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x180);
      iVar2 = FUN_1400a2d40(lVar4 + lVar1 + 0x18);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1400a2c94(5);
      }
      if (*(int *)(lVar4 + 100 + lVar1) == 0x7fffffff) {
        *(undefined4 *)(lVar4 + 100 + lVar1) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        FUN_1400a2c94(6);
      }
      if (*(char *)(lVar4 + 0x6d + lVar1) == '\0') {
        *(undefined8 *)(lVar4 + 0x98 + lVar1) = 0;
        puVar3 = (undefined8 *)(lVar1 + 0xc0 + lVar4);
        *(undefined8 *)(lVar4 + 0xd0 + lVar1) = 0;
        if (7 < *(ulonglong *)(lVar4 + 0xd8 + lVar1)) {
          puVar3 = (undefined8 *)*puVar3;
        }
        *(undefined2 *)puVar3 = 0;
      }
      else {
        *(undefined1 *)(lVar4 + 0x6e + lVar1) = 1;
      }
      FUN_1400a2d48(lVar4 + lVar1 + 0x18);
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 0xe0;
    } while (iVar5 < *(int *)(param_1 + 0x1b4));
  }
  return;
}



/* 1405cc4e0  FUN_1405cc4e0  size=91 */

/* [analysis] engine; 91 bytes, 23 instrs, 2 branches; callers: 0, callees: 3 */

void FUN_1405cc4e0(longlong param_1)

{
  int iVar1;
  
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
  LOCK();
  *(undefined4 *)(param_1 + 0x1dc) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)(param_1 + 0x1d8) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)(param_1 + 0x1d4) = 0;
  UNLOCK();
  FUN_1400a2d48(param_1);
  return;
}



/* 1405cc550  FUN_1405cc550  size=211 */

/* [analysis] engine; 211 bytes, 51 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1405cc550(longlong param_1,int param_2,int param_3)

{
  undefined1 auVar1 [16];
  ulonglong uVar2;
  longlong lVar3;
  ulonglong *puVar4;
  ulonglong uVar5;
  
  *(int *)(param_1 + 0x1b4) = param_2;
  *(int *)(param_1 + 0x1bc) = param_3;
  *(int *)(param_1 + 0x1c0) = (param_3 * 9) / 10;
  uVar5 = (ulonglong)param_2;
  auVar1._8_8_ = 0;
  auVar1._0_8_ = uVar5;
  uVar2 = SUB168(ZEXT816(0xe0) * auVar1,0);
  if (SUB168(ZEXT816(0xe0) * auVar1,8) != 0) {
    uVar2 = 0xffffffffffffffff;
  }
  lVar3 = uVar2 + 8;
  if (0xfffffffffffffff7 < uVar2) {
    lVar3 = -1;
  }
  puVar4 = (ulonglong *)FUN_1400ca748(lVar3,&PTR_14062d8a0);
  if (puVar4 == (ulonglong *)0x0) {
    *(undefined8 *)(param_1 + 0x180) = 0;
    return;
  }
  *puVar4 = uVar5;
  _eh_vector_constructor_iterator_(puVar4 + 1,0xe0,uVar5,FUN_1405cd000,FUN_14006bc80);
  *(ulonglong **)(param_1 + 0x180) = puVar4 + 1;
  return;
}



/* 1405cc630  FUN_1405cc630  size=387 */

/* [analysis] engine; 387 bytes, 73 instrs, 0 branches; callers: 1, callees: 1 */

undefined4 * FUN_1405cc630(undefined4 *param_1)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  
  puVar1 = (undefined8 *)(param_1 + 0x62);
  *(undefined8 *)(param_1 + 6) = 0;
  *(undefined8 *)(param_1 + 8) = 0;
  *(undefined8 *)(param_1 + 10) = 0;
  *(undefined8 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0xe) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  param_1[0x12] = 0xffffffff;
  *param_1 = 2;
  param_1[0x13] = 0;
  *(undefined8 *)(param_1 + 0x1a) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x22) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x16) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  param_1[0x26] = 0xffffffff;
  param_1[0x14] = 2;
  param_1[0x27] = 0;
  *(undefined8 *)(param_1 + 0x2e) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x32) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x36) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x2a) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  param_1[0x3a] = 0xffffffff;
  param_1[0x28] = 2;
  param_1[0x3b] = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x3e) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x42) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x46) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x4a) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0;
  *(undefined8 *)(param_1 + 0x4e) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x52) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0;
  *(undefined8 *)(param_1 + 0x56) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x5a) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0;
  *(undefined8 *)(param_1 + 0x5e) = 0;
  *puVar1 = 0;
  *(undefined8 *)(param_1 + 100) = 0;
  *(undefined8 *)(param_1 + 0x66) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x6a) = 0;
  puVar2 = operator_new(0x10);
  puVar2[1] = 0;
  *puVar1 = puVar2;
  *puVar2 = puVar1;
  *(undefined8 *)(param_1 + 0x71) = 0;
  *(undefined8 *)(param_1 + 0x73) = 0;
  *(undefined8 *)(param_1 + 0x75) = 0;
  *(undefined8 *)(param_1 + 0x77) = 0;
  *(undefined1 *)((longlong)param_1 + 0x1b1) = 0;
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x6d) = 0;
  LOCK();
  param_1[0x73] = 0;
  UNLOCK();
  LOCK();
  param_1[0x72] = 0;
  UNLOCK();
  LOCK();
  param_1[0x71] = 0;
  UNLOCK();
  return param_1;
}



/* 1405cc7c0  FUN_1405cc7c0  size=454 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 454 bytes, 94 instrs, 12 branches; api: SetPixelFormat (GDI32.DLL); text:
   "Creating shared core GL context (auto version number) " "Creating shared core GL context version
   %i.%i " "seLoaderThread::CreateGLCoreContext(): Can't find a suitable pixel for..."
   "seLoaderThread::CreateGLCoreContext(): Can't set a pixel format"
   "seLoaderThread::CreateGLCoreContext(): Can't create the core OpenGL co..."
   "seLoaderThread::CreateGLCoreContext"; callers: 0, callees: 4 */

undefined8 FUN_1405cc7c0(longlong param_1)

{
  int iVar1;
  BOOL BVar2;
  longlong lVar3;
  wchar_t *pwVar4;
  undefined8 uVar5;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined1 auStack_f8 [32];
  int *local_d8;
  int *local_d0;
  int local_c8 [2];
  undefined8 local_c0;
  PIXELFORMATDESCRIPTOR local_b8;
  int local_88 [4];
  undefined4 local_78;
  undefined4 local_74;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_f8;
  if (DAT_1407fba70 == 0) {
    uVar5 = FUN_14029dec0("Creating shared core GL context (auto version number)\n");
  }
  else {
    uVar5 = FUN_14029dec0("Creating shared core GL context version %i.%i\n",DAT_1407fba70,
                          DAT_1407fba74);
  }
  if ((DAT_14080b7a8 == (code *)0x0) || (DAT_14080b7b0 == (code *)0x0)) {
    pwVar4 = L"CreateGLCoreContext(): Can\'t get the function address";
  }
  else {
    local_d0 = local_c8 + 1;
    local_d8 = local_c8;
    local_c0 = 0;
    local_48 = 0x100002010;
    uStack_40 = 0x2000002014;
    local_38 = 0x2022;
    uStack_30 = 0x2011;
    local_c8[1] = 0;
    local_28 = 0x1000020a9;
    uStack_20 = 0;
    local_c8[0] = 0;
    iVar1 = (*DAT_14080b7a8)(DAT_1407fb9e0,&local_48,&local_c0,1);
    if (iVar1 == 0) {
      pwVar4 = L"seLoaderThread::CreateGLCoreContext(): Can\'t find a suitable pixel format";
      uVar5 = extraout_XMM0_Qa;
    }
    else {
      local_b8.nSize = 0;
      local_b8.nVersion = 0;
      local_b8.dwFlags = 0;
      local_b8.iPixelType = '\0';
      local_b8.cColorBits = '\0';
      local_b8.cRedBits = '\0';
      local_b8.cRedShift = '\0';
      local_b8.cGreenBits = '\0';
      local_b8.cGreenShift = '\0';
      local_b8.cBlueBits = '\0';
      local_b8.cBlueShift = '\0';
      local_b8.dwVisibleMask = 0;
      local_b8.dwDamageMask = 0;
      local_b8.cAlphaBits = '\0';
      local_b8.cAlphaShift = '\0';
      local_b8.cAccumBits = '\0';
      local_b8.cAccumRedBits = '\0';
      local_b8.cAccumGreenBits = '\0';
      local_b8.cAccumBlueBits = '\0';
      local_b8.cAccumAlphaBits = '\0';
      local_b8.cDepthBits = '\0';
      local_b8.cStencilBits = '\0';
      local_b8.cAuxBuffers = '\0';
      local_b8.iLayerType = '\0';
      local_b8.bReserved = '\0';
      local_b8.dwLayerMask = 0;
      BVar2 = SetPixelFormat(DAT_1407fb9e0,local_c8[0],&local_b8);
      if (BVar2 == 0) {
        lVar3 = 2;
        local_88[0] = 0x9126;
        local_88[1] = 1;
        if (DAT_1407fba70 != 0) {
          local_88[3] = DAT_1407fba70;
          lVar3 = 6;
          local_74 = DAT_1407fba74;
          local_88[2] = 0x2091;
          local_78 = 0x2092;
        }
        local_88[lVar3] = 0;
        lVar3 = (*DAT_14080b7b0)(DAT_1407fb9e0,DAT_1407fb9e8,local_88);
        *(longlong *)(param_1 + 0x88) = lVar3;
        if (lVar3 != 0) {
          FUN_14030fb00(L"seLoaderThread::CreateGLCoreContext");
          return 1;
        }
        pwVar4 = L"seLoaderThread::CreateGLCoreContext(): Can\'t create the core OpenGL context";
        uVar5 = extraout_XMM0_Qa_01;
      }
      else {
        pwVar4 = L"seLoaderThread::CreateGLCoreContext(): Can\'t set a pixel format";
        uVar5 = extraout_XMM0_Qa_00;
      }
    }
  }
  FUN_1405d7790(uVar5,pwVar4);
  return 0;
}



/* 1405cc990  FUN_1405cc990  size=391 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 391 bytes, 93 instrs, 4 branches; api: ChoosePixelFormat (GDI32.DLL),
   SetPixelFormat (GDI32.DLL), wglCreateContext (OPENGL32.DLL), wglShareLists (OPENGL32.DLL); text:
   "Creating shared compatibility GL context " "seLoaderThread::CreateGLCompContext(): Can't find a
   suitable pixel for..." "seLoaderThread::CreateGLCompContext(): Can't set a pixel format "
   "seLoaderThread::CreateGLCompContext(): Can't create a GL rendering con..."
   "seLoaderThread::CreateGLCompContext(): Can't share a GL rendering cont..."
   "seLoaderThread::CreateGLCompContext"; callers: 0, callees: 4 */

undefined8 FUN_1405cc990(longlong param_1)

{
  int format;
  BOOL BVar1;
  HGLRC pHVar2;
  undefined1 auStack_58 [32];
  PIXELFORMATDESCRIPTOR local_38;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStack_58;
  FUN_14029dec0("Creating shared compatibility GL context\n");
  local_38.dwVisibleMask = 0;
  local_38.dwDamageMask = 0;
  local_38._8_2_ = (ushort)(byte)DAT_1407611f8 << 8;
  local_38._16_8_ = (ulonglong)(byte)DAT_14080b60c << 0x38;
  local_38.nSize = 0x28;
  local_38.nVersion = 1;
  local_38.dwFlags = 0x25;
  local_38.cRedBits = 8;
  local_38.cRedShift = '\0';
  local_38.cGreenBits = 8;
  local_38.cGreenShift = '\0';
  local_38.cBlueBits = 8;
  local_38.cBlueShift = '\0';
  local_38.cAlphaBits = '\b';
  local_38.cAlphaShift = '\0';
  local_38.cAccumBits = '\0';
  local_38.cStencilBits = '\0';
  local_38.cAuxBuffers = '\0';
  local_38.iLayerType = '\0';
  local_38.bReserved = '\0';
  local_38.dwLayerMask = 0;
  format = ChoosePixelFormat(DAT_1407fb9e0,&local_38);
  if (format == 0) {
    FUN_14029dca0("seLoaderThread::CreateGLCompContext(): Can\'t find a suitable pixel format\n");
    return 0;
  }
  BVar1 = SetPixelFormat(DAT_1407fb9e0,format,&local_38);
  if (BVar1 == 0) {
    FUN_14029dca0("seLoaderThread::CreateGLCompContext(): Can\'t set a pixel format\n");
    return 0;
  }
  pHVar2 = wglCreateContext(DAT_1407fb9e0);
  *(HGLRC *)(param_1 + 0x88) = pHVar2;
  if (pHVar2 == (HGLRC)0x0) {
    FUN_14029dca0("seLoaderThread::CreateGLCompContext(): Can\'t create a GL rendering context\n");
    return 0;
  }
  BVar1 = wglShareLists(DAT_1407fb9e8,pHVar2);
  if (BVar1 == 0) {
    FUN_14029dca0("seLoaderThread::CreateGLCompContext(): Can\'t share a GL rendering context\n");
    return 0;
  }
  FUN_14030fb00(L"seLoaderThread::CreateGLCompContext");
  return 1;
}



/* 1405ccb20  FUN_1405ccb20  size=759 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 759 bytes, 160 instrs, 22 branches; api: SetPixelFormat (GDI32.DLL),
   ChoosePixelFormat (GDI32.DLL), wglCreateContext (OPENGL32.DLL), wglShareLists (OPENGL32.DLL);
   text: "Initializing worker thread %02i " "Creating shared core GL context (auto version number) "
   "Creating shared core GL context version %i.%i " "seLoaderThread::CreateGLCoreContext(): Can't
   find a suitable pixel for..." "seLoaderThread::CreateGLCoreContext(): Can't set a pixel format"
   "seLoaderThread::CreateGLCoreContext(): Can't create the core OpenGL co..."; callers: 1, callees:
   5 */

void FUN_1405ccb20(longlong param_1,undefined4 param_2)

{
  int iVar1;
  BOOL BVar2;
  HGLRC pHVar3;
  longlong lVar4;
  wchar_t *pwVar5;
  undefined8 uVar6;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined1 auStack_f8 [32];
  int *local_d8;
  int *local_d0;
  int local_c8 [2];
  undefined8 local_c0;
  PIXELFORMATDESCRIPTOR local_b8;
  int local_88 [4];
  undefined4 local_78;
  undefined4 local_74;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_f8;
  *(undefined4 *)(param_1 + 0x68) = param_2;
  FUN_14029dec0("Initializing worker thread %02i\n");
  if ((char)DAT_140807c22 == '\0') {
    FUN_14029dec0("Creating shared compatibility GL context\n");
    local_b8.dwVisibleMask = 0;
    local_b8.dwDamageMask = 0;
    local_b8._8_2_ = (ushort)(byte)DAT_1407611f8 << 8;
    local_b8._16_8_ = (ulonglong)(byte)DAT_14080b60c << 0x38;
    local_b8.nSize = 0x28;
    local_b8.nVersion = 1;
    local_b8.dwFlags = 0x25;
    local_b8.cRedBits = 8;
    local_b8.cRedShift = '\0';
    local_b8.cGreenBits = 8;
    local_b8.cGreenShift = '\0';
    local_b8.cBlueBits = 8;
    local_b8.cBlueShift = '\0';
    local_b8.cAlphaBits = '\b';
    local_b8.cAlphaShift = '\0';
    local_b8.cAccumBits = '\0';
    local_b8.cStencilBits = '\0';
    local_b8.cAuxBuffers = '\0';
    local_b8.iLayerType = '\0';
    local_b8.bReserved = '\0';
    local_b8.dwLayerMask = 0;
    iVar1 = ChoosePixelFormat(DAT_1407fb9e0,&local_b8);
    if (iVar1 == 0) {
      FUN_14029dca0("seLoaderThread::CreateGLCompContext(): Can\'t find a suitable pixel format\n");
      return;
    }
    BVar2 = SetPixelFormat(DAT_1407fb9e0,iVar1,&local_b8);
    if (BVar2 == 0) {
      FUN_14029dca0("seLoaderThread::CreateGLCompContext(): Can\'t set a pixel format\n");
      return;
    }
    pHVar3 = wglCreateContext(DAT_1407fb9e0);
    *(HGLRC *)(param_1 + 0x88) = pHVar3;
    if (pHVar3 == (HGLRC)0x0) {
      FUN_14029dca0("seLoaderThread::CreateGLCompContext(): Can\'t create a GL rendering context\n")
      ;
      return;
    }
    BVar2 = wglShareLists(DAT_1407fb9e8,pHVar3);
    if (BVar2 == 0) {
      FUN_14029dca0("seLoaderThread::CreateGLCompContext(): Can\'t share a GL rendering context\n");
      return;
    }
    pwVar5 = L"seLoaderThread::CreateGLCompContext";
  }
  else {
    if (DAT_1407fba70 == 0) {
      uVar6 = FUN_14029dec0("Creating shared core GL context (auto version number)\n");
    }
    else {
      uVar6 = FUN_14029dec0("Creating shared core GL context version %i.%i\n",DAT_1407fba70,
                            DAT_1407fba74);
    }
    if ((DAT_14080b7a8 == (code *)0x0) || (DAT_14080b7b0 == (code *)0x0)) {
      FUN_1405d7790(uVar6,L"CreateGLCoreContext(): Can\'t get the function address");
      return;
    }
    local_d0 = local_c8 + 1;
    local_d8 = local_c8;
    local_c0 = 0;
    local_48 = 0x100002010;
    uStack_40 = 0x2000002014;
    local_38 = 0x2022;
    uStack_30 = 0x2011;
    local_c8[1] = 0;
    local_28 = 0x1000020a9;
    uStack_20 = 0;
    local_c8[0] = 0;
    iVar1 = (*DAT_14080b7a8)(DAT_1407fb9e0,&local_48,&local_c0,1);
    if (iVar1 == 0) {
      FUN_1405d7790(extraout_XMM0_Qa,
                    L"seLoaderThread::CreateGLCoreContext(): Can\'t find a suitable pixel format");
      return;
    }
    local_b8.nSize = 0;
    local_b8.nVersion = 0;
    local_b8.dwFlags = 0;
    local_b8.iPixelType = '\0';
    local_b8.cColorBits = '\0';
    local_b8.cRedBits = '\0';
    local_b8.cRedShift = '\0';
    local_b8.cGreenBits = '\0';
    local_b8.cGreenShift = '\0';
    local_b8.cBlueBits = '\0';
    local_b8.cBlueShift = '\0';
    local_b8.dwVisibleMask = 0;
    local_b8.dwDamageMask = 0;
    local_b8.cAlphaBits = '\0';
    local_b8.cAlphaShift = '\0';
    local_b8.cAccumBits = '\0';
    local_b8.cAccumRedBits = '\0';
    local_b8.cAccumGreenBits = '\0';
    local_b8.cAccumBlueBits = '\0';
    local_b8.cAccumAlphaBits = '\0';
    local_b8.cDepthBits = '\0';
    local_b8.cStencilBits = '\0';
    local_b8.cAuxBuffers = '\0';
    local_b8.iLayerType = '\0';
    local_b8.bReserved = '\0';
    local_b8.dwLayerMask = 0;
    BVar2 = SetPixelFormat(DAT_1407fb9e0,local_c8[0],&local_b8);
    if (BVar2 != 0) {
      FUN_1405d7790(extraout_XMM0_Qa_00,
                    L"seLoaderThread::CreateGLCoreContext(): Can\'t set a pixel format");
      return;
    }
    lVar4 = 2;
    local_88[0] = 0x9126;
    local_88[1] = 1;
    if (DAT_1407fba70 != 0) {
      local_88[3] = DAT_1407fba70;
      lVar4 = 6;
      local_74 = DAT_1407fba74;
      local_88[2] = 0x2091;
      local_78 = 0x2092;
    }
    local_88[lVar4] = 0;
    lVar4 = (*DAT_14080b7b0)(DAT_1407fb9e0,DAT_1407fb9e8,local_88);
    *(longlong *)(param_1 + 0x88) = lVar4;
    if (lVar4 == 0) {
      FUN_1405d7790(extraout_XMM0_Qa_01,
                    L"seLoaderThread::CreateGLCoreContext(): Can\'t create the core OpenGL context")
      ;
      return;
    }
    pwVar5 = L"seLoaderThread::CreateGLCoreContext";
  }
  FUN_14030fb00(pwVar5);
  return;
}



/* 1405cce20  FUN_1405cce20  size=197 */

/* [analysis] engine; 197 bytes, 49 instrs, 6 branches; callers: 0, callees: 4 */

void FUN_1405cce20(longlong param_1,longlong *param_2,longlong *param_3,undefined8 param_4)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 uVar5;
  
  lVar1 = param_1 + 0x18;
  lVar4 = lVar1;
  iVar2 = FUN_1400a2d40(lVar1);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 100) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 100) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  uVar5 = 1;
  plVar3 = (longlong *)(param_1 + 0xa0);
  if (param_2 != plVar3) {
    if (7 < *(ulonglong *)(param_1 + 0xb8)) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_140018ff0(param_2,plVar3,*(undefined8 *)(param_1 + 0xb0),param_4,lVar4,1);
  }
  plVar3 = (longlong *)(param_1 + 0xc0);
  if (param_3 != plVar3) {
    if (7 < *(ulonglong *)(param_1 + 0xd8)) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_140018ff0(param_3,plVar3,*(undefined8 *)(param_1 + 0xd0),param_4,lVar4,uVar5);
  }
  FUN_1400a2d48(lVar1);
  return;
}



/* 1405ccef0  FUN_1405ccef0  size=103 */

/* [analysis] engine; 103 bytes, 25 instrs, 2 branches; callers: 0, callees: 3 */

undefined8 FUN_1405ccef0(longlong param_1)

{
  undefined8 uVar1;
  int iVar2;
  
  iVar2 = FUN_1400a2d40(param_1 + 0x18);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 100) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 100) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  uVar1 = *(undefined8 *)(param_1 + 0x98);
  FUN_1400a2d48(param_1 + 0x18);
  return uVar1;
}



/* 1405ccf60  FUN_1405ccf60  size=142 */

/* [analysis] engine; 142 bytes, 36 instrs, 4 branches; callers: 0, callees: 3 */

void FUN_1405ccf60(longlong param_1)

{
  int iVar1;
  undefined8 *puVar2;
  
  iVar1 = FUN_1400a2d40();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 100) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 100) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  if (*(char *)(param_1 + 0x6d) != '\0') {
    *(undefined1 *)(param_1 + 0x6e) = 1;
    FUN_1400a2d48(param_1 + 0x18);
    return;
  }
  puVar2 = (undefined8 *)(param_1 + 0xc0);
  *(undefined8 *)(param_1 + 0x98) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  if (7 < *(ulonglong *)(param_1 + 0xd8)) {
    puVar2 = (undefined8 *)*puVar2;
  }
  *(undefined2 *)puVar2 = 0;
  FUN_1400a2d48(param_1 + 0x18);
  return;
}



/* 1405cd000  FUN_1405cd000  size=195 */

/* [analysis] win32-platform; 195 bytes, 40 instrs, 0 branches; api: QueryPerformanceFrequency
   (KERNEL32.DLL); callers: 0, callees: 0 */

undefined8 * FUN_1405cd000(undefined8 *param_1)

{
  LARGE_INTEGER local_res8;
  
  *param_1 = 0;
  param_1[1] = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 0xc) = 0xffffffff;
  *(undefined4 *)(param_1 + 3) = 2;
  *(undefined4 *)((longlong)param_1 + 100) = 0;
  QueryPerformanceFrequency(&local_res8);
  *(_struct_19 *)(param_1 + 0xe) = local_res8.s;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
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
  *(undefined4 *)(param_1 + 0xd) = 0xffffffff;
  param_1[0x11] = 0;
  *(undefined2 *)((longlong)param_1 + 0x6d) = 0;
  *(undefined1 *)((longlong)param_1 + 0x6c) = 0;
  return param_1;
}



/* 1405cd0d0  FUN_1405cd0d0  size=121 */

/* [analysis] engine; 121 bytes, 33 instrs, 4 branches; callers: 4, callees: 3 */

undefined4 FUN_1405cd0d0(longlong param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_1400a2d40(param_1 + 0x30);
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0x7c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x7c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  if (*(longlong *)(param_1 + 0x20) == 0) {
    uVar2 = 0x24;
  }
  else {
    uVar2 = **(undefined4 **)
              (*(longlong *)(param_1 + 8) +
              (*(longlong *)(param_1 + 0x10) - 1U & *(ulonglong *)(param_1 + 0x18)) * 8);
  }
  FUN_1400a2d48(param_1 + 0x30);
  return uVar2;
}



/* 1405cd160  FUN_1405cd160  size=728 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 728 bytes, 159 instrs, 14 branches; api: FUN_14014aa00,
   QueryPerformanceCounter (KERNEL32.DLL), glFinish (OPENGL32.DLL); callers: 3, callees: 13 */

void FUN_1405cd160(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  double dVar6;
  undefined1 auStackY_218 [32];
  LARGE_INTEGER local_1e8;
  LARGE_INTEGER local_1e0;
  int local_1d8 [70];
  undefined1 local_c0 [32];
  undefined1 local_a0 [32];
  undefined1 local_80 [40];
  longlong local_58 [3];
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_218;
  iVar1 = *(int *)(param_1 + 0x98);
  while( true ) {
    if (iVar1 < 1) {
      return;
    }
    FUN_1405d2920(local_1d8);
    iVar1 = FUN_1400a2d40(param_1 + 0x30);
    if (iVar1 != 0) break;
    if (*(int *)(param_1 + 0x7c) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x7c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_1400a2c94(6);
    }
    FUN_14006b5c0(local_1d8,
                  *(undefined8 *)
                   (*(longlong *)(param_1 + 8) +
                   (*(longlong *)(param_1 + 0x10) - 1U & *(ulonglong *)(param_1 + 0x18)) * 8));
    FUN_14006b740(param_1);
    FUN_1400a2d48(param_1 + 0x30);
    LOCK();
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
    UNLOCK();
    if (((&DAT_14067bb0c)[(longlong)local_1d8[0] * 0x10] & 1) != 0) {
      LOCK();
      *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + -1;
      UNLOCK();
    }
    if (((&DAT_14067bb0c)[(longlong)local_1d8[0] * 0x10] & 2) != 0) {
      LOCK();
      *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + -1;
      UNLOCK();
    }
    if (local_1d8[0] - 8U < 2) {
      DAT_141a081e0 = DAT_141a081e0 + 1;
    }
    uVar2 = FUN_1405ce400(local_1d8,local_58);
    puVar5 = (undefined8 *)(param_1 + 0xc0);
    FUN_14001cba0(puVar5,uVar2);
    if (7 < local_40) {
      if ((0xfff < local_40 * 2 + 2) &&
         (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    QueryPerformanceCounter(&local_1e8);
    *(_struct_19 *)(param_1 + 0x88) = local_1e8.s;
    FUN_1405cda60(local_1d8);
    pcVar3 = &DAT_141a07b00;
    if (DAT_141a07af8 != (char *)0x0) {
      pcVar3 = DAT_141a07af8;
    }
    if (*pcVar3 != '\0') {
      glFinish();
    }
    QueryPerformanceCounter(&local_1e0);
    dVar6 = (1000.0 / (double)*(longlong *)(param_1 + 0x80)) *
            (double)((*(longlong *)(param_1 + 0x90) - *(longlong *)(param_1 + 0x88)) +
                    local_1e0.QuadPart);
    *(undefined8 *)(param_1 + 0x90) = 0;
    *(double *)(param_1 + 0xb0) = dVar6;
    if (dVar6 <= *(double *)(param_1 + 0xb8)) {
      dVar6 = *(double *)(param_1 + 0xb8);
    }
    *(double *)(param_1 + 0xb8) = dVar6;
    if ((undefined8 *)(param_1 + 0xe0) != puVar5) {
      puVar4 = puVar5;
      if (7 < *(ulonglong *)(param_1 + 0xd8)) {
        puVar4 = (undefined8 *)*puVar5;
      }
      FUN_140018ff0((undefined8 *)(param_1 + 0xe0),puVar4);
    }
    *(undefined8 *)(param_1 + 0xd0) = 0;
    if (7 < *(ulonglong *)(param_1 + 0xd8)) {
      puVar5 = (undefined8 *)*puVar5;
    }
    *(undefined2 *)puVar5 = 0;
    FUN_14001b7b0(local_80);
    FUN_14001b7b0(local_a0);
    FUN_14001b7b0(local_c0);
    iVar1 = *(int *)(param_1 + 0x98);
  }
                    /* WARNING: Subroutine does not return */
  FUN_1400a2c94(5);
}



/* 1405cd450  FUN_1405cd450  size=671 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 671 bytes, 144 instrs, 12 branches; api: FUN_14014aa00,
   QueryPerformanceCounter (KERNEL32.DLL), glFinish (OPENGL32.DLL); callers: 5, callees: 13 */

undefined1 FUN_1405cd450(longlong param_1)

{
  undefined1 uVar1;
  int iVar2;
  undefined8 uVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined8 *puVar6;
  double dVar7;
  undefined1 auStackY_1f8 [32];
  LARGE_INTEGER local_1c8 [2];
  int local_1b8 [70];
  undefined1 local_a0 [32];
  undefined1 local_80 [32];
  undefined1 local_60 [40];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_1f8;
  FUN_1405d2920(local_1b8);
  iVar2 = FUN_1400a2d40(param_1 + 0x30);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0x7c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x7c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  FUN_14006b5c0(local_1b8,
                *(undefined8 *)
                 (*(longlong *)(param_1 + 8) +
                 (*(longlong *)(param_1 + 0x10) - 1U & *(ulonglong *)(param_1 + 0x18)) * 8));
  FUN_14006b740(param_1);
  FUN_1400a2d48(param_1 + 0x30);
  LOCK();
  *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + -1;
  UNLOCK();
  if (((&DAT_14067bb0c)[(longlong)local_1b8[0] * 0x10] & 1) != 0) {
    LOCK();
    *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + -1;
    UNLOCK();
  }
  if (((&DAT_14067bb0c)[(longlong)local_1b8[0] * 0x10] & 2) != 0) {
    LOCK();
    *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + -1;
    UNLOCK();
  }
  if (local_1b8[0] - 8U < 2) {
    DAT_141a081e0 = DAT_141a081e0 + 1;
  }
  uVar3 = FUN_1405ce400(local_1b8,local_38);
  puVar6 = (undefined8 *)(param_1 + 0xc0);
  FUN_14001cba0(puVar6,uVar3);
  if (7 < local_20) {
    if (0xfff < local_20 * 2 + 2) {
      if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  QueryPerformanceCounter(local_1c8);
  *(_struct_19 *)(param_1 + 0x88) = local_1c8[0].s;
  uVar1 = FUN_1405cda60(local_1b8);
  pcVar4 = &DAT_141a07b00;
  if (DAT_141a07af8 != (char *)0x0) {
    pcVar4 = DAT_141a07af8;
  }
  if (*pcVar4 != '\0') {
    glFinish();
  }
  QueryPerformanceCounter(local_1c8);
  dVar7 = (double)((*(longlong *)(param_1 + 0x90) - *(longlong *)(param_1 + 0x88)) +
                  local_1c8[0].QuadPart) * (1000.0 / (double)*(longlong *)(param_1 + 0x80));
  *(undefined8 *)(param_1 + 0x90) = 0;
  *(double *)(param_1 + 0xb0) = dVar7;
  if (dVar7 <= *(double *)(param_1 + 0xb8)) {
    dVar7 = *(double *)(param_1 + 0xb8);
  }
  *(double *)(param_1 + 0xb8) = dVar7;
  if ((undefined8 *)(param_1 + 0xe0) != puVar6) {
    puVar5 = puVar6;
    if (7 < *(ulonglong *)(param_1 + 0xd8)) {
      puVar5 = (undefined8 *)*puVar6;
    }
    FUN_140018ff0((undefined8 *)(param_1 + 0xe0),puVar5,*(undefined8 *)(param_1 + 0xd0));
  }
  *(undefined8 *)(param_1 + 0xd0) = 0;
  if (7 < *(ulonglong *)(param_1 + 0xd8)) {
    puVar6 = (undefined8 *)*puVar6;
  }
  *(undefined2 *)puVar6 = 0;
  FUN_14001b7b0(local_60);
  FUN_14001b7b0(local_80);
  FUN_14001b7b0(local_a0);
  return uVar1;
}



/* 1405cd700  FUN_1405cd700  size=271 */

/* [analysis] engine; 271 bytes, 60 instrs, 6 branches; callers: 5, callees: 4 */

undefined8 FUN_1405cd700(longlong param_1,int param_2,int *param_3)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  if (*(int *)(param_1 + 0x98) < *(int *)(param_1 + 0x28)) {
    *param_3 = param_2;
    lVar3 = (longlong)param_2;
    param_3[0xe] = *(int *)(&DAT_14067ba60 + lVar3 * 4);
    param_3[0x11] = -1;
    iVar1 = FUN_1400a2d40(param_1 + 0x30);
    if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1400a2c94(5);
    }
    if (*(int *)(param_1 + 0x7c) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x7c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_1400a2c94(6);
    }
    FUN_14006b7e0(param_1,param_3);
    FUN_1400a2d48(param_1 + 0x30);
    LOCK();
    *(int *)(param_1 + 0x98) = *(int *)(param_1 + 0x98) + 1;
    UNLOCK();
    LOCK();
    *(int *)(param_1 + 0xa4) = *(int *)(param_1 + 0xa4) + 1;
    UNLOCK();
    if (((&DAT_14067bb0c)[lVar3 * 0x10] & 1) != 0) {
      LOCK();
      *(int *)(param_1 + 0x9c) = *(int *)(param_1 + 0x9c) + 1;
      UNLOCK();
      LOCK();
      *(int *)(param_1 + 0xa8) = *(int *)(param_1 + 0xa8) + 1;
      UNLOCK();
    }
    if (((&DAT_14067bb0c)[lVar3 * 0x10] & 2) != 0) {
      LOCK();
      *(int *)(param_1 + 0xa0) = *(int *)(param_1 + 0xa0) + 1;
      UNLOCK();
      LOCK();
      *(int *)(param_1 + 0xac) = *(int *)(param_1 + 0xac) + 1;
      UNLOCK();
    }
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* 1405cd820  FUN_1405cd820  size=114 */

/* [analysis] engine; 114 bytes, 28 instrs, 3 branches; callers: 5, callees: 3 */

void FUN_1405cd820(longlong param_1)

{
  int iVar1;
  undefined8 *puVar2;
  
  iVar1 = FUN_1400a2d40();
  if (iVar1 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0x7c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x7c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  puVar2 = (undefined8 *)(param_1 + 0xe0);
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined8 *)(param_1 + 0xf0) = 0;
  if (7 < *(ulonglong *)(param_1 + 0xf8)) {
    puVar2 = (undefined8 *)*puVar2;
  }
  *(undefined2 *)puVar2 = 0;
  FUN_1400a2d48(param_1 + 0x30);
  return;
}



/* 1405cd8a0  FUN_1405cd8a0  size=105 */

/* [analysis] engine; 105 bytes, 26 instrs, 2 branches; callers: 5, callees: 3 */

void FUN_1405cd8a0(longlong param_1)

{
  undefined4 uVar1;
  int iVar2;
  
  iVar2 = FUN_1400a2d40(param_1 + 0x30);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0x7c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x7c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  LOCK();
  *(undefined4 *)(param_1 + 0xa4) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)(param_1 + 0xa8) = 0;
  UNLOCK();
  LOCK();
  uVar1 = *(undefined4 *)(param_1 + 0xac);
  *(undefined4 *)(param_1 + 0xac) = 0;
  UNLOCK();
  FUN_1400a2d48(param_1 + 0x30,uVar1);
  return;
}



/* 1405cd930  FUN_1405cd930  size=283 */

/* [analysis] win32-platform; 283 bytes, 57 instrs, 0 branches; api: QueryPerformanceFrequency
   (KERNEL32.DLL); callers: 5, callees: 1 */

undefined8 * FUN_1405cd930(LARGE_INTEGER param_1)

{
  _struct_19 *p_Var1;
  LARGE_INTEGER local_res8;
  
  *(undefined8 *)param_1.s = 0;
  *(undefined8 *)((longlong)param_1.s + 8) = 0;
  *(undefined8 *)((longlong)param_1.s + 0x10) = 0;
  *(undefined8 *)((longlong)param_1.s + 0x18) = 0;
  *(undefined8 *)((longlong)param_1.s + 0x20) = 0;
  local_res8.s = param_1.s;
  p_Var1 = operator_new(0x10);
  p_Var1[1].LowPart = 0;
  p_Var1[1].HighPart = 0;
  *(_struct_19 **)param_1.s = p_Var1;
  *p_Var1 = param_1.s;
  *(undefined8 *)((longlong)param_1.s + 0x48) = 0;
  *(undefined8 *)((longlong)param_1.s + 0x50) = 0;
  *(undefined8 *)((longlong)param_1.s + 0x58) = 0;
  *(undefined8 *)((longlong)param_1.s + 0x60) = 0;
  *(undefined8 *)((longlong)param_1.s + 0x68) = 0;
  *(undefined8 *)((longlong)param_1.s + 0x70) = 0;
  *(undefined8 *)((longlong)param_1.s + 0x38) = 0;
  *(undefined8 *)((longlong)param_1.s + 0x40) = 0;
  *(undefined4 *)((longlong)param_1.s + 0x78) = 0xffffffff;
  *(undefined4 *)((longlong)param_1.s + 0x30) = 2;
  *(undefined4 *)((longlong)param_1.s + 0x7c) = 0;
  QueryPerformanceFrequency(&local_res8);
  *(_struct_19 *)((longlong)param_1.s + 0x80) = local_res8.s;
  *(undefined8 *)((longlong)param_1.s + 0x88) = 0;
  *(undefined8 *)((longlong)param_1.s + 0x90) = 0;
  *(undefined8 *)((longlong)param_1.s + 0x98) = 0;
  *(undefined8 *)((longlong)param_1.s + 0xa0) = 0;
  *(undefined8 *)((longlong)param_1.s + 0xa8) = 0;
  *(undefined8 *)((longlong)param_1.s + 0xc0) = 0;
  *(undefined8 *)((longlong)param_1.s + 200) = 0;
  *(undefined8 *)((longlong)param_1.s + 0xd0) = 0;
  *(undefined8 *)((longlong)param_1.s + 0xd8) = 7;
  *(undefined2 *)((longlong)param_1.s + 0xc0) = 0;
  *(undefined8 *)((longlong)param_1.s + 0xe0) = 0;
  *(undefined8 *)((longlong)param_1.s + 0xe8) = 0;
  *(undefined8 *)((longlong)param_1.s + 0xf0) = 0;
  *(undefined8 *)((longlong)param_1.s + 0xf8) = 7;
  *(undefined2 *)((longlong)param_1.s + 0xe0) = 0;
  *(undefined4 *)((longlong)param_1.s + 0x28) = 0x80;
  LOCK();
  *(undefined4 *)((longlong)param_1.s + 0x98) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)((longlong)param_1.s + 0x9c) = 0;
  UNLOCK();
  LOCK();
  *(undefined4 *)((longlong)param_1.s + 0xa0) = 0;
  UNLOCK();
  *(undefined8 *)((longlong)param_1.s + 0xb8) = 0;
  *(undefined8 *)((longlong)param_1.s + 0xb0) = 0;
  return (undefined8 *)param_1.QuadPart;
}



/* 1405cda60  FUN_1405cda60  size=2297 */

/* [analysis] opengl-renderer; 2297 bytes, 619 instrs, 25 branches; api: glFinish (OPENGL32.DLL),
   EnterCriticalSection (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: "sePBO::BindCopy"
   "seTextureGenerator::FinishCompressPlanetTexture" "seStarBrowser::CreateSystem(): Error creating
   planetary system "; callers: 3, callees: 45 */

char FUN_1405cda60(undefined4 *param_1)

{
  uint *puVar1;
  byte *pbVar2;
  undefined4 uVar3;
  longlong *plVar4;
  char cVar5;
  uint uVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  int iVar10;
  undefined4 *puVar11;
  undefined8 extraout_XMM0_Qa;
  float fVar12;
  uint local_res8 [2];
  undefined4 local_res10 [2];
  undefined8 in_stack_ffffffffffffff88;
  undefined4 uVar13;
  undefined8 in_stack_ffffffffffffff90;
  undefined4 uVar14;
  undefined8 in_stack_ffffffffffffff98;
  undefined4 uVar15;
  
  switch(*param_1) {
  case 0:
    cVar5 = FUN_1402c8b20(&DAT_140da2830,*(undefined8 *)(param_1 + 0x20));
    return cVar5;
  case 1:
    cVar5 = FUN_1402e7990(&DAT_1407ecb20,param_1);
    return cVar5;
  case 2:
    cVar5 = FUN_1402e77c0(&DAT_1407ecb20,param_1);
    return cVar5;
  case 3:
    lVar7 = *(longlong *)(param_1 + 0x1c);
    cVar5 = FUN_1402e5010(lVar7,param_1 + 0x46);
    uVar6 = *(uint *)(lVar7 + 0x38) & 0xf8002000 | 0x2000;
    if (cVar5 == '\0') {
      uVar6 = *(uint *)(lVar7 + 0x38) & 0xf8000004 | 4;
    }
    *(uint *)(lVar7 + 0x38) = uVar6;
    return cVar5;
  case 4:
    FUN_1401856d0(*(undefined8 *)(param_1 + 0x1c),*(undefined8 *)(param_1 + 0x1e),param_1[0x14]);
    return '\x01';
  case 5:
    break;
  case 6:
    cVar5 = FUN_1402af730(&DAT_1407eca90,param_1);
    return cVar5;
  case 7:
    cVar5 = FUN_1404b7f80(param_1,param_1);
    return cVar5;
  case 8:
    cVar5 = FUN_1404b7b20(param_1,param_1);
    return cVar5;
  case 9:
    cVar5 = FUN_1404b8b00(param_1,param_1);
    return cVar5;
  case 10:
    cVar5 = FUN_1402ed260(param_1,param_1);
    return cVar5;
  case 0xb:
    plVar4 = *(longlong **)(param_1 + 0x1e);
    lVar7 = *(longlong *)((longlong)plVar4 + 0x54);
    if (lVar7 == 0) {
      if (*(longlong *)((longlong)plVar4 + 0xacc) != 0) {
        (*DAT_140800db8)();
        *(undefined8 *)((longlong)plVar4 + 0xacc) = 0;
      }
      *(byte *)(plVar4 + 0x15b) = *(byte *)(plVar4 + 0x15b) & 0xfe;
      puVar1 = (uint *)((longlong)plVar4 + 0xad4);
      *puVar1 = *puVar1 & 0xf8000000;
      *puVar1 = *puVar1 & 0xcfffffff | 0x8000000;
      return '\0';
    }
    local_res8[0] = *(uint *)(*plVar4 + 0xe6c);
    local_res10[0] = *(undefined4 *)(*plVar4 + 0xe70);
    if ((lVar7 + 0xa24 != 0) && ((*(byte *)(lVar7 + 0xa5c) & 1) != 0)) {
      uVar6 = 1 << ((char)plVar4[8] - (char)*(undefined4 *)(lVar7 + 0x40) & 0x1fU);
      fVar12 = 1.0 / (float)(int)uVar6;
      FUN_14032d810((float)((ulonglong)*(uint *)((longlong)plVar4 + 0x44) % (ulonglong)uVar6) *
                    fVar12,(1.0 - fVar12) -
                           (float)((ulonglong)*(uint *)(plVar4 + 9) % (ulonglong)uVar6) * fVar12,
                    uVar6,DAT_140e62000,lVar7 + 0xa24,local_res8,local_res10);
    }
    *(uint *)(plVar4 + 0x161) = local_res8[0];
    *(undefined4 *)((longlong)plVar4 + 0xb0c) = local_res10[0];
    FUN_1404b5370(plVar4);
    FUN_1404b4fa0(plVar4);
    FUN_1404b4d70(plVar4);
    *(byte *)(plVar4 + 0x15b) = *(byte *)(plVar4 + 0x15b) & 0xfe;
    puVar1 = (uint *)((longlong)plVar4 + 0xad4);
    *puVar1 = *puVar1 & 0xffffff63;
    *puVar1 = *puVar1 | 1;
    return '\x01';
  case 0xc:
    lVar7 = (longlong)(int)param_1[0x15];
    uVar6 = 0;
    local_res8[0] = param_1[0x16];
    if (0 < DAT_140e62004) {
      puVar11 = (undefined4 *)(&DAT_140830288 + lVar7 * 0x110);
      do {
        uVar13 = (undefined4)((ulonglong)in_stack_ffffffffffffff88 >> 0x20);
        uVar14 = (undefined4)((ulonglong)in_stack_ffffffffffffff90 >> 0x20);
        uVar15 = (undefined4)((ulonglong)in_stack_ffffffffffffff98 >> 0x20);
        uVar3 = *puVar11;
        iVar10 = DAT_140e61ff8 >> ((byte)uVar6 & 0x1f);
        if (iVar10 < 1) {
          iVar10 = 1;
        }
        (*(code *)PTR_FUN_14075f6a8)(0x84c0,0x8c1a,(&DAT_1408302d8)[lVar7 * 0x44]);
        uVar8 = DAT_140e62008 - 1U;
        if ((int)uVar6 < (int)(DAT_140e62008 - 1U)) {
          uVar8 = uVar6;
        }
        if (((uint)param_1[0x12] < DAT_141a0879c) && (uVar8 < DAT_141a087a0)) {
          (*DAT_140801fe0)(0x88ec,*(undefined4 *)
                                   (DAT_141a08788 +
                                   (ulonglong)(param_1[0x12] * DAT_141a087a0 + uVar8) * 4));
          FUN_14030fb00(L"sePBO::BindCopy");
        }
        in_stack_ffffffffffffff98 = CONCAT44(uVar15,iVar10);
        in_stack_ffffffffffffff90 = CONCAT44(uVar14,iVar10);
        in_stack_ffffffffffffff88 = CONCAT44(uVar13,local_res8[0]);
        (*DAT_1408017c8)(0x8c1a,uVar6,0,0,in_stack_ffffffffffffff88,in_stack_ffffffffffffff90,
                         in_stack_ffffffffffffff98,1,
                         *(undefined4 *)
                          (&DAT_140677dd0 + (longlong)(int)(&DAT_1408302b0)[lVar7 * 0x44] * 4),uVar3
                         ,0);
        (*DAT_140801fe0)(0x88ec,0);
        (*DAT_1408043f8)(0x8ca8,0);
        uVar6 = uVar6 + 1;
        puVar11 = puVar11 + 1;
      } while ((int)uVar6 < DAT_140e62004);
    }
    lVar9 = (ulonglong)(uint)param_1[0x14] * 0xf8;
    lVar7 = *(longlong *)(param_1 + 0x1e);
    *(undefined4 *)(lVar9 + 0x134 + lVar7) = 0x3f800000;
    *(undefined8 *)(lVar9 + 300 + lVar7) = 0;
    *(undefined8 *)(lVar9 + 0x11c + lVar7) = 0;
    puVar1 = (uint *)(lVar9 + 0x6c + lVar7);
    *puVar1 = *puVar1 & 0xffffffe3;
    puVar1 = (uint *)(lVar9 + 0x6c + lVar7);
    *puVar1 = *puVar1 | 2;
    pbVar2 = (byte *)(lVar9 + 0x70 + lVar7);
    *pbVar2 = *pbVar2 & 0xfe;
    FUN_14030fb00(L"seTextureGenerator::FinishCompressPlanetTexture");
    return '\x01';
  case 0xd:
    cVar5 = FUN_1402e9330(param_1,param_1);
    return cVar5;
  case 0xe:
    cVar5 = FUN_1402e90c0(param_1,param_1);
    return cVar5;
  case 0xf:
    cVar5 = FUN_14044ad90(param_1,param_1);
    return cVar5;
  case 0x10:
    cVar5 = FUN_14044b060(param_1,*(undefined8 *)(param_1 + 0x20));
    return cVar5;
  case 0x11:
    if (DAT_1419b18c0 == 0) {
      return '\0';
    }
    lVar7 = *(longlong *)(param_1 + 0x20);
    cVar5 = FUN_14044c8c0(&DAT_1419b18a0,lVar7,0);
    glFinish();
    if (cVar5 == '\0') {
      uVar6 = *(uint *)(lVar7 + 0xa0) & 0xf8000004 | 4;
    }
    else {
      *(byte *)(lVar7 + 0xa4) = *(byte *)(lVar7 + 0xa4) & 0xfe;
      uVar6 = *(uint *)(lVar7 + 0xa0) & 0xffffff63 | 3;
    }
    *(uint *)(lVar7 + 0xa0) = uVar6;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1419b18f0);
    DAT_1419b18a0 = DAT_1419b18a0 + 0x822000;
    DAT_1419b18c8 = DAT_1419b18c8 + 1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1419b18f0);
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    DAT_140e62fd8 = DAT_140e62fd8 + 0x822000;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    if (cVar5 != '\0') {
      FUN_1405d2a80(&DAT_141a07500,0x10,param_1);
    }
    return cVar5;
  case 0x12:
    cVar5 = FUN_140264af0(&DAT_140d8cd00,param_1);
    return cVar5;
  case 0x13:
    cVar5 = FUN_140495e90(&DAT_1407fae20,param_1);
    return cVar5;
  case 0x14:
    cVar5 = FUN_140495da0(&DAT_1407fae20,param_1);
    return cVar5;
  case 0x15:
    cVar5 = FUN_14026e0a0(param_1,param_1);
    return cVar5;
  case 0x16:
    cVar5 = FUN_140486790(param_1,param_1);
    return cVar5;
  case 0x17:
    cVar5 = FUN_14053a420(&DAT_1419c0dd0,param_1);
    return cVar5;
  case 0x18:
    cVar5 = FUN_14053a250(&DAT_1419c0dd0,param_1);
    return cVar5;
  case 0x19:
    cVar5 = FUN_1404903f0(&DAT_1419b3480,param_1);
    return cVar5;
  case 0x1a:
    cVar5 = FUN_140490340(param_1,param_1);
    return cVar5;
  default:
    return '\0';
  case 0x1c:
    cVar5 = FUN_1404e59b0(&DAT_1419c0220,*(undefined8 *)(param_1 + 0x20));
    return cVar5;
  case 0x1d:
    lVar7 = *(longlong *)(param_1 + 0x20);
    *(undefined8 *)(lVar7 + 600) = *(undefined8 *)(lVar7 + 0x200);
    *(undefined8 *)(lVar7 + 0x260) = *(undefined8 *)(lVar7 + 0x208);
    *(undefined4 *)(lVar7 + 0x268) = *(undefined4 *)(lVar7 + 0x210);
    *(undefined4 *)(lVar7 + 0x26c) = *(undefined4 *)(lVar7 + 0x214);
    *(undefined4 *)(lVar7 + 0x270) = *(undefined4 *)(lVar7 + 0x218);
    *(undefined4 *)(lVar7 + 0x274) = *(undefined4 *)(lVar7 + 0x21c);
    *(undefined8 *)(lVar7 + 0x278) = *(undefined8 *)(lVar7 + 0x220);
    *(uint *)(lVar7 + 0x3b8) = *(uint *)(lVar7 + 0x3b8) & 0xf8000008;
    *(uint *)(lVar7 + 0x3b8) = *(uint *)(lVar7 + 0x3b8) | 8;
    uVar6 = *(uint *)(lVar7 + 0x3c0);
    *(uint *)(lVar7 + 0x3c0) = uVar6 | 0x2400;
    if (DAT_1410971b3 != '\0') {
      *(uint *)(lVar7 + 0x3c0) = uVar6 | 0xe400;
    }
    cVar5 = FUN_140510f40(lVar7 + 0x228);
    if (cVar5 == '\0') {
      FUN_14029dca0("seStarBrowser::CreateSystem(): Error creating planetary system\n");
      if (*(longlong *)(lVar7 + 0x3b0) != 0) {
        (*DAT_140800db8)();
        *(undefined8 *)(lVar7 + 0x3b0) = 0;
      }
      *(uint *)(lVar7 + 0x3b8) = *(uint *)(lVar7 + 0x3b8) & 0xc8000000;
      *(uint *)(lVar7 + 0x3b8) = *(uint *)(lVar7 + 0x3b8) | 0x8000000;
      *(byte *)(lVar7 + 0x3bc) = *(byte *)(lVar7 + 0x3bc) & 0xfe;
      return '\0';
    }
    *(uint *)(lVar7 + 0x3b8) = *(uint *)(lVar7 + 0x3b8) & 0xffffff63;
    *(uint *)(lVar7 + 0x3b8) = *(uint *)(lVar7 + 0x3b8) | 1;
    *(byte *)(lVar7 + 0x3bc) = *(byte *)(lVar7 + 0x3bc) & 0xfe;
    *(undefined2 *)(lVar7 + 0x1f8) = *(undefined2 *)(lVar7 + 0x2d8);
    *(undefined2 *)(lVar7 + 0x1fa) = *(undefined2 *)(lVar7 + 0x2dc);
    *(undefined4 *)(lVar7 + 0x1fc) = 0;
    FUN_140416890(extraout_XMM0_Qa,lVar7,&DAT_1410971a8);
    FUN_140510b20(lVar7 + 0x228);
    LOCK();
    DAT_141071334 = DAT_141071334 + 1;
    UNLOCK();
    if (0 < *(short *)(lVar7 + 0x1fe)) {
      LOCK();
      DAT_141071338 = DAT_141071338 + 1;
      UNLOCK();
    }
    return '\x01';
  case 0x1e:
    cVar5 = FUN_1404ca1e0(*(undefined8 *)(param_1 + 0x20),param_1[0x14]);
    return cVar5;
  case 0x1f:
    cVar5 = FUN_140538a00(*(undefined8 *)(param_1 + 0x20),param_1[0x14]);
    return cVar5;
  case 0x20:
    cVar5 = FUN_140333160(*(undefined8 *)(param_1 + 0x20),param_1[0x14]);
    return cVar5;
  case 0x21:
    if (*(longlong *)(param_1 + 0x1c) == 0) {
      cVar5 = FUN_14047b670(&DAT_1419b2f80,param_1);
      return cVar5;
    }
    cVar5 = FUN_14053ea70();
    return cVar5;
  case 0x22:
    if (*(longlong *)(param_1 + 0x1c) == 0) {
      cVar5 = FUN_14016f0b0(&DAT_1408297b0,param_1);
      return cVar5;
    }
    cVar5 = FUN_1404930b0();
    return cVar5;
  case 0x23:
    cVar5 = FUN_1404e56a0(param_1,param_1);
    return cVar5;
  }
  lVar7 = *(longlong *)(param_1 + 0x1c);
  cVar5 = FUN_1402a3f30(lVar7);
  if (cVar5 == '\0') {
    uVar6 = *(uint *)(lVar7 + 200);
  }
  else {
    if ((DAT_141a08730 == 2) && (DAT_141a07818 == '\0')) {
      cVar5 = FUN_1405d2a80(&DAT_141a07500,6,param_1);
    }
    else {
      cVar5 = FUN_1402af730(&DAT_1407eca90,param_1);
    }
    puVar1 = (uint *)(lVar7 + 200);
    uVar6 = *puVar1;
    if (cVar5 != '\0') {
      *(byte *)(lVar7 + 0xcc) = *(byte *)(lVar7 + 0xcc) & 0xfe;
      *puVar1 = uVar6 & 0xffffff63;
      *puVar1 = uVar6 & 0xffffff63 | 1;
      return cVar5;
    }
  }
  *(uint *)(lVar7 + 200) = uVar6 & 0xf8000004 | 4;
  return '\0';
}



/* 1405ce400  FUN_1405ce400  size=7567 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 7567 bytes, 1773 instrs, 148 branches; api: FUN_14014aa00; text: "-rings"
   "ERROR" "SC %i-%i-%I64d" "S %i-%i-%I64d" "G %i-%i-%I64d" "Updating planet lights"; callers: 3,
   callees: 20 */

undefined8 * FUN_1405ce400(undefined4 *param_1,undefined8 *param_2)

{
  longlong *plVar1;
  short sVar2;
  bool bVar3;
  bool bVar4;
  undefined8 uVar5;
  longlong *plVar6;
  ulonglong *puVar7;
  undefined8 uVar8;
  wchar_t *pwVar9;
  undefined8 *puVar10;
  undefined2 *puVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  undefined1 auStackY_1a8 [32];
  ulonglong local_168;
  ulonglong uStack_160;
  ulonglong local_158;
  ulonglong uStack_150;
  ulonglong local_148;
  ulonglong uStack_140;
  ulonglong local_138;
  ulonglong uStack_130;
  longlong local_128;
  longlong lStack_120;
  longlong local_118;
  ulonglong uStack_110;
  undefined1 local_108 [32];
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  ulonglong local_48;
  
  lVar13 = DAT_1407f2b54;
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_1a8;
  switch(*param_1) {
  case 0:
    FUN_1402549e0(&local_128,*(longlong *)(param_1 + 0x20) + 0x20);
    local_148 = 0;
    uStack_140 = 0;
    local_138 = 0;
    uStack_130 = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f30bc + lVar13 * 2) != 0);
    FUN_14001f2d0(&local_148,DAT_1407f30bc,lVar13);
    FUN_140028b40(local_108,&local_148,&DAT_140eb3340);
    FUN_140023d30(param_2);
    FUN_14001b890(local_108);
    if (7 < uStack_130) {
      FUN_14001b830(&local_148,local_148);
    }
    local_138 = 0;
    uStack_130 = 7;
    local_148 = local_148 & 0xffffffffffff0000;
    FUN_14001b890(&local_128);
    break;
  case 1:
  case 2:
    FUN_1402549e0(&local_148,param_1 + 0x46);
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f30c4 + lVar13 * 2) != 0);
    FUN_14001f2d0(&local_168,DAT_1407f30c4,lVar13);
    puVar10 = &DAT_140eb3340;
    if (7 < DAT_140eb3358) {
      puVar10 = DAT_140eb3340;
    }
    plVar6 = (longlong *)FUN_1400225a0(&local_168,puVar10,DAT_140eb3350);
    local_128 = *plVar6;
    lStack_120 = plVar6[1];
    local_118 = plVar6[2];
    uStack_110 = plVar6[3];
    plVar6[2] = 0;
    plVar6[3] = 7;
    *(undefined2 *)plVar6 = 0;
    FUN_140023d30(param_2);
    if (7 < uStack_110) {
      if ((0xfff < uStack_110 * 2 + 2) && (0x1f < (local_128 - *(longlong *)(local_128 + -8)) - 8U))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_150) {
      if ((0xfff < uStack_150 * 2 + 2) && (0x1f < (local_168 - *(longlong *)(local_168 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_158 = 0;
    uStack_150 = 7;
    local_168 = local_168 & 0xffffffffffff0000;
    if (uStack_130 < 8) {
      return param_2;
    }
    if ((0xfff < uStack_130 * 2 + 2) && (0x1f < (local_148 - *(longlong *)(local_148 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    goto LAB_1405cf7db;
  case 3:
    FUN_1402549e0(&local_128,param_1 + 0x46);
    local_148 = 0;
    uStack_140 = 0;
    local_138 = 0;
    uStack_130 = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f2a0c + lVar13 * 2) != 0);
    FUN_14001f2d0(&local_148,DAT_1407f2a0c,lVar13);
    FUN_140028b40(local_108,&local_148,&DAT_140eb3340);
    FUN_140023d30(param_2);
    FUN_14001b890(local_108);
    if (7 < uStack_130) {
      FUN_14001b830(&local_148,local_148);
    }
    local_138 = 0;
    uStack_130 = 7;
    local_148 = local_148 & 0xffffffffffff0000;
    FUN_14001b890(&local_128);
    break;
  case 4:
    FUN_1402549e0(&local_128,param_1 + 0x46);
    local_148 = 0;
    uStack_140 = 0;
    local_138 = 0;
    uStack_130 = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f2a0c + lVar13 * 2) != 0);
    FUN_14001f2d0(&local_148,DAT_1407f2a0c,lVar13);
    FUN_140028b40(local_108,&local_148,&DAT_140eb3340);
    FUN_140023d30(param_2);
    FUN_14001b890(local_108);
    if (7 < uStack_130) {
      FUN_14001b830(&local_148,local_148);
    }
    local_138 = 0;
    uStack_130 = 7;
    local_148 = local_148 & 0xffffffffffff0000;
    FUN_14001b890(&local_128);
    break;
  case 5:
  case 6:
    FUN_1402549e0(&local_148,param_1 + 0x46);
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f30dc + lVar13 * 2) != 0);
    FUN_14001f2d0(&local_168,DAT_1407f30dc,lVar13);
    puVar10 = &DAT_140eb3340;
    if (7 < DAT_140eb3358) {
      puVar10 = DAT_140eb3340;
    }
    plVar6 = (longlong *)FUN_1400225a0(&local_168,puVar10,DAT_140eb3350);
    local_128 = *plVar6;
    lStack_120 = plVar6[1];
    local_118 = plVar6[2];
    uStack_110 = plVar6[3];
    plVar6[2] = 0;
    plVar6[3] = 7;
    *(undefined2 *)plVar6 = 0;
    FUN_140023d30(param_2);
    if (7 < uStack_110) {
      if ((0xfff < uStack_110 * 2 + 2) && (0x1f < (local_128 - *(longlong *)(local_128 + -8)) - 8U))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_150) {
      if ((0xfff < uStack_150 * 2 + 2) && (0x1f < (local_168 - *(longlong *)(local_168 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_158 = 0;
    uStack_150 = 7;
    local_168 = local_168 & 0xffffffffffff0000;
    if (uStack_130 < 8) {
      return param_2;
    }
    if ((0xfff < uStack_130 * 2 + 2) && (0x1f < (local_148 - *(longlong *)(local_148 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    goto LAB_1405cf7db;
  case 7:
  case 8:
  case 9:
    lVar13 = -1;
    if ((param_1[0x13] & 0x100) == 0) {
      uVar5 = FUN_1405d0d10(param_1,&local_168,0xffffffff);
      FUN_1402549e0(&local_128,uVar5);
      local_148 = 0;
      uStack_140 = 0;
      local_138 = 0;
      uStack_130 = 0;
      do {
        lVar13 = lVar13 + 1;
      } while (*(short *)(DAT_1407f30c4 + lVar13 * 2) != 0);
      FUN_14001f2d0(&local_148,DAT_1407f30c4,lVar13);
      FUN_140028b40(local_108,&local_148,&DAT_140eb3340);
      FUN_140023d30(param_2);
      FUN_14001b890(local_108);
      if (7 < uStack_130) {
        FUN_14001b830(&local_148,local_148);
      }
      local_138 = 0;
      uStack_130 = 7;
      local_148 = local_148 & 0xffffffffffff0000;
      FUN_14001b890(&local_128);
      FUN_14001b7b0(&local_168);
    }
    else {
      uVar5 = FUN_1405d0d10(param_1,&local_168,0xffffffff);
      FUN_1402549e0(&local_128,uVar5);
      local_148 = 0;
      uStack_140 = 0;
      local_138 = 0;
      uStack_130 = 0;
      do {
        lVar13 = lVar13 + 1;
      } while (*(short *)(DAT_1407f30e4 + lVar13 * 2) != 0);
      FUN_14001f2d0(&local_148,DAT_1407f30e4,lVar13);
      FUN_140028b40(local_108,&local_148,&DAT_140eb3340);
      FUN_140023d30(param_2);
      FUN_14001b890(local_108);
      if (7 < uStack_130) {
        FUN_14001b830(&local_148,local_148);
      }
      local_138 = 0;
      uStack_130 = 7;
      local_148 = local_148 & 0xffffffffffff0000;
      FUN_14001b890(&local_128);
      FUN_14001b7b0(&local_168);
    }
    break;
  case 10:
  case 0xc:
    lVar13 = -1;
    uVar5 = FUN_1405d0d10(param_1,&local_148,0xffffffff);
    FUN_1402549e0(&local_128,uVar5);
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f30cc + lVar13 * 2) != 0);
    FUN_14001f2d0(&local_168,DAT_1407f30cc,lVar13);
    FUN_140028b40(local_108,&local_168,&DAT_140eb3340);
    FUN_140023d30(param_2);
    FUN_14001b890(local_108);
    if (7 < uStack_150) {
      if ((0xfff < uStack_150 * 2 + 2) && (0x1f < (local_168 - *(longlong *)(local_168 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_158 = 0;
    uStack_150 = 7;
    local_168 = local_168 & 0xffffffffffff0000;
    FUN_14001b890(&local_128);
    FUN_14001b7b0(&local_148);
    break;
  case 0xb:
    lVar13 = -1;
    uVar5 = FUN_1405d0d10(param_1,&local_168,0xffffffff);
    FUN_1402549e0(&local_128,uVar5);
    local_148 = 0;
    uStack_140 = 0;
    local_138 = 0;
    uStack_130 = 0;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f30d4 + lVar13 * 2) != 0);
    FUN_14001f2d0(&local_148,DAT_1407f30d4,lVar13);
    FUN_140028b40(local_108,&local_148,&DAT_140eb3340);
    FUN_140023d30(param_2);
    FUN_14001b890(local_108);
    if (7 < uStack_130) {
      FUN_14001b830(&local_148,local_148);
    }
    local_138 = 0;
    uStack_130 = 7;
    local_148 = local_148 & 0xffffffffffff0000;
    FUN_14001b890(&local_128);
    FUN_14001b7b0(&local_168);
    break;
  case 0xd:
  case 0xe:
    plVar6 = *(longlong **)(param_1 + 0x1c);
    local_128 = 0;
    lStack_120 = 0;
    local_118 = 0;
    uStack_110 = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f30e4 + lVar13 * 2) != 0);
    FUN_14001f2d0(&local_128,DAT_1407f30e4,lVar13);
    puVar10 = &DAT_140eb3340;
    if (7 < DAT_140eb3358) {
      puVar10 = DAT_140eb3340;
    }
    puVar7 = (ulonglong *)FUN_1400225a0(&local_128,puVar10,DAT_140eb3350);
    local_168 = *puVar7;
    uStack_160 = puVar7[1];
    local_158 = puVar7[2];
    uStack_150 = puVar7[3];
    puVar7[2] = 0;
    puVar7[3] = 7;
    *(undefined2 *)puVar7 = 0;
    plVar1 = plVar6 + 2;
    if (7 < (ulonglong)plVar6[3]) {
      plVar6 = (longlong *)*plVar6;
    }
    puVar7 = (ulonglong *)FUN_1400225a0(&local_168,plVar6,*plVar1);
    local_148 = *puVar7;
    uStack_140 = puVar7[1];
    local_138 = puVar7[2];
    uStack_130 = puVar7[3];
    puVar7[2] = 0;
    puVar7[3] = 7;
    *(undefined2 *)puVar7 = 0;
    FUN_140025010(param_2,&local_148);
    if (7 < uStack_130) {
      if ((0xfff < uStack_130 * 2 + 2) && (0x1f < (local_148 - *(longlong *)(local_148 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_138 = 0;
    uStack_130 = 7;
    local_148 = local_148 & 0xffffffffffff0000;
    if (7 < uStack_150) {
      if ((0xfff < uStack_150 * 2 + 2) && (0x1f < (local_168 - *(longlong *)(local_168 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_158 = 0;
    uStack_150 = 7;
    local_168 = local_168 & 0xffffffffffff0000;
    if (uStack_110 < 8) {
      return param_2;
    }
    if ((0xfff < uStack_110 * 2 + 2) && (0x1f < (local_128 - *(longlong *)(local_128 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    goto LAB_1405cf7db;
  case 0xf:
  case 0x10:
  case 0x11:
    FUN_1402549e0(&local_148,*(undefined8 *)(param_1 + 0x20));
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f30fc + lVar13 * 2) != 0);
    FUN_14001f2d0(&local_168,DAT_1407f30fc,lVar13);
    puVar10 = &DAT_140eb3340;
    if (7 < DAT_140eb3358) {
      puVar10 = DAT_140eb3340;
    }
    plVar6 = (longlong *)FUN_1400225a0(&local_168,puVar10,DAT_140eb3350);
    local_128 = *plVar6;
    lStack_120 = plVar6[1];
    local_118 = plVar6[2];
    uStack_110 = plVar6[3];
    plVar6[2] = 0;
    plVar6[3] = 7;
    *(undefined2 *)plVar6 = 0;
    FUN_140023d30(param_2);
    if (7 < uStack_110) {
      if ((0xfff < uStack_110 * 2 + 2) && (0x1f < (local_128 - *(longlong *)(local_128 + -8)) - 8U))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_150) {
      if ((0xfff < uStack_150 * 2 + 2) && (0x1f < (local_168 - *(longlong *)(local_168 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_158 = 0;
    uStack_150 = 7;
    local_168 = local_168 & 0xffffffffffff0000;
    if (uStack_130 < 8) {
      return param_2;
    }
    if ((0xfff < uStack_130 * 2 + 2) && (0x1f < (local_148 - *(longlong *)(local_148 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    goto LAB_1405cf7db;
  case 0x12:
    sVar2 = *(short *)(*(longlong *)(param_1 + 0x20) + 0x68);
    if ((sVar2 < 0) || (DAT_140d8cd00 < sVar2)) {
      uStack_140 = 0;
      local_138 = 5;
      uStack_130 = 0xf;
      local_148 = 0x524f525245;
    }
    else {
      FUN_14001a730(&local_148,(longlong)sVar2 * 0x7fb8 + DAT_140d8cd18);
    }
    FUN_1402549e0(&local_128,&local_148);
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f3104 + lVar13 * 2) != 0);
    FUN_14001f2d0(&local_168,DAT_1407f3104,lVar13);
    FUN_140028b40(local_108,&local_168,&DAT_140eb3340);
    FUN_140023d30(param_2);
    FUN_14001b890(local_108);
    if (7 < uStack_150) {
      FUN_14001b830(&local_168,local_168);
    }
    local_158 = 0;
    uStack_150 = 7;
    local_168 = local_168 & 0xffffffffffff0000;
    FUN_14001b890(&local_128);
    if (0xf < uStack_130) {
      FUN_14001b750(&local_148,local_148);
    }
    break;
  case 0x13:
  case 0x14:
    lVar13 = -1;
    if (param_1[2] == -1) {
      local_168 = 0;
      uStack_160 = 0;
      local_158 = 0;
      uStack_150 = 0;
      lVar14 = -1;
      do {
        lVar14 = lVar14 + 1;
      } while (*(short *)(**(longlong **)(param_1 + 0x20) + lVar14 * 2) != 0);
      FUN_14001f2d0(&local_168);
      FUN_140435430(&local_148,&local_168,0x2f);
      if (7 < uStack_150) {
        FUN_14001b830(&local_168,local_168);
      }
    }
    else {
      FUN_1401c0520(param_1 + 2,&local_148);
    }
    local_128 = 0;
    lStack_120 = 0;
    local_118 = 0;
    uStack_110 = 0;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f310c + lVar13 * 2) != 0);
    FUN_14001f2d0(&local_128,DAT_1407f310c,lVar13);
    FUN_140028b40(local_108,&local_128,&DAT_140eb3340);
    FUN_140023d30(param_2);
    FUN_14001b890(local_108);
    FUN_14001b890(&local_128);
    FUN_14001b890(&local_148);
    break;
  case 0x15:
    FUN_1402549e0(&local_128,*(undefined8 *)(param_1 + 0x20));
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f311c + lVar13 * 2) != 0);
    FUN_14001f2d0(&local_168,DAT_1407f311c,lVar13);
    FUN_140028b40(local_108,&local_168,&DAT_140eb3340);
    FUN_140023d30(param_2);
    FUN_14001b890(local_108);
    if (7 < uStack_150) {
      FUN_14001b830(&local_168,local_168);
    }
    local_158 = 0;
    uStack_150 = 7;
    local_168 = local_168 & 0xffffffffffff0000;
    FUN_14001b890(&local_128);
    break;
  case 0x16:
    FUN_1402549e0(&local_128,*(undefined8 *)(param_1 + 0x20));
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f30ec + lVar13 * 2) != 0);
    FUN_14001f2d0(&local_168,DAT_1407f30ec,lVar13);
    FUN_140028b40(local_108,&local_168,&DAT_140eb3340);
    FUN_140023d30(param_2);
    FUN_14001b890(local_108);
    if (7 < uStack_150) {
      FUN_14001b830(&local_168,local_168);
    }
    local_158 = 0;
    uStack_150 = 7;
    local_168 = local_168 & 0xffffffffffff0000;
    FUN_14001b890(&local_128);
    break;
  case 0x17:
  case 0x18:
    lVar13 = *(longlong *)(param_1 + 0x1e);
    pwVar9 = L"SC %i-%i-%I64d";
    if ((*(byte *)(lVar13 + 0xc0) & 8) == 0) {
      pwVar9 = L"S %i-%i-%I64d";
    }
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,pwVar9,
                  *(undefined4 *)(lVar13 + 0x98),*(undefined4 *)(lVar13 + 0x9c));
    local_128 = 0;
    lStack_120 = 0;
    local_118 = 0;
    uStack_110 = 0;
    lVar13 = -1;
    lVar14 = -1;
    do {
      lVar14 = lVar14 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar14 * 2) != 0);
    FUN_14001f2d0(&local_128);
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f3124 + lVar13 * 2) != 0);
    FUN_14001f2d0(&local_168,DAT_1407f3124,lVar13);
    puVar10 = &DAT_140eb3340;
    if (7 < DAT_140eb3358) {
      puVar10 = DAT_140eb3340;
    }
    puVar7 = (ulonglong *)FUN_1400225a0(&local_168,puVar10,DAT_140eb3350);
    local_148 = *puVar7;
    uStack_140 = puVar7[1];
    local_138 = puVar7[2];
    uStack_130 = puVar7[3];
    puVar7[2] = 0;
    puVar7[3] = 7;
    *(undefined2 *)puVar7 = 0;
    FUN_140023d30(param_2);
    if (7 < uStack_130) {
      if ((0xfff < uStack_130 * 2 + 2) && (0x1f < (local_148 - *(longlong *)(local_148 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_150) {
      if ((0xfff < uStack_150 * 2 + 2) && (0x1f < (local_168 - *(longlong *)(local_168 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_158 = 0;
    uStack_150 = 7;
    local_168 = local_168 & 0xffffffffffff0000;
    if (uStack_110 < 8) {
      return param_2;
    }
    if ((0xfff < uStack_110 * 2 + 2) && (0x1f < (local_128 - *(longlong *)(local_128 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    goto LAB_1405cf7db;
  case 0x19:
  case 0x1a:
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"G %i-%i-%I64d",
                  *(undefined4 *)(*(longlong *)(param_1 + 0x1e) + 0x80),
                  *(undefined4 *)(*(longlong *)(param_1 + 0x1e) + 0x84));
    local_128 = 0;
    lStack_120 = 0;
    local_118 = 0;
    uStack_110 = 0;
    lVar13 = -1;
    lVar14 = -1;
    do {
      lVar14 = lVar14 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar14 * 2) != 0);
    FUN_14001f2d0(&local_128);
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f312c + lVar13 * 2) != 0);
    FUN_14001f2d0(&local_168,DAT_1407f312c,lVar13);
    puVar10 = &DAT_140eb3340;
    if (7 < DAT_140eb3358) {
      puVar10 = DAT_140eb3340;
    }
    puVar7 = (ulonglong *)FUN_1400225a0(&local_168,puVar10,DAT_140eb3350);
    local_148 = *puVar7;
    uStack_140 = puVar7[1];
    local_138 = puVar7[2];
    uStack_130 = puVar7[3];
    puVar7[2] = 0;
    puVar7[3] = 7;
    *(undefined2 *)puVar7 = 0;
    FUN_140023d30(param_2);
    if (7 < uStack_130) {
      if ((0xfff < uStack_130 * 2 + 2) && (0x1f < (local_148 - *(longlong *)(local_148 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_150) {
      if ((0xfff < uStack_150 * 2 + 2) && (0x1f < (local_168 - *(longlong *)(local_168 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_158 = 0;
    uStack_150 = 7;
    local_168 = local_168 & 0xffffffffffff0000;
    if (uStack_110 < 8) {
      return param_2;
    }
    if ((0xfff < uStack_110 * 2 + 2) && (0x1f < (local_128 - *(longlong *)(local_128 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
LAB_1405cf7db:
    uStack_150 = 7;
    local_158 = 0;
    thunk_FUN_14014aa00();
    break;
  default:
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar14 = -1;
    do {
      lVar14 = lVar14 + 1;
    } while (*(short *)(lVar13 + lVar14 * 2) != 0);
    FUN_14001f2d0(param_2,lVar13,lVar14);
    break;
  case 0x1c:
    FUN_1401bffc0(*(undefined8 *)(param_1 + 0x20),&local_128);
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f3134 + lVar13 * 2) != 0);
    FUN_14001f2d0(&local_168,DAT_1407f3134,lVar13);
    FUN_140028b40(local_108,&local_168,&DAT_140eb3340);
    FUN_140023d30(param_2);
    FUN_14001b890(local_108);
    if (7 < uStack_150) {
      FUN_14001b830(&local_168,local_168);
    }
    local_158 = 0;
    uStack_150 = 7;
    local_168 = local_168 & 0xffffffffffff0000;
    FUN_14001b890(&local_128);
    break;
  case 0x1d:
    FUN_1401bffc0(*(longlong *)(param_1 + 0x20) + 0x228,&local_128);
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    lVar13 = -1;
    do {
      lVar13 = lVar13 + 1;
    } while (*(short *)(DAT_1407f3134 + lVar13 * 2) != 0);
    FUN_14001f2d0(&local_168,DAT_1407f3134,lVar13);
    FUN_140028b40(local_108,&local_168,&DAT_140eb3340);
    FUN_140023d30(param_2);
    FUN_14001b890(local_108);
    if (7 < uStack_150) {
      FUN_14001b830(&local_168,local_168);
    }
    local_158 = 0;
    uStack_150 = 7;
    local_168 = local_168 & 0xffffffffffff0000;
    FUN_14001b890(&local_128);
    break;
  case 0x1e:
    uVar5 = *(undefined8 *)(param_1 + 0x20);
    FUN_140435310(local_a8,param_1[0x14]);
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    FUN_14001f2d0(&local_168,L"Updating planet lights",0x16);
    FUN_140025010(&local_148,&local_168,&DAT_1406d0dc0);
    FUN_140023d30(&local_128);
    uVar8 = FUN_140025010(local_108,&local_128,&DAT_1406c3fc0);
    FUN_140028b40(param_2,uVar8,uVar5);
    FUN_14001b890(local_108);
    FUN_14001b890(&local_128);
    FUN_14001b890(&local_148);
    if (7 < uStack_150) {
      FUN_14001b830(&local_168,local_168);
    }
    local_158 = 0;
    uStack_150 = 7;
    local_168 = local_168 & 0xffffffffffff0000;
    FUN_14001b890(local_a8);
    break;
  case 0x1f:
    uVar5 = *(undefined8 *)(param_1 + 0x20);
    FUN_140435310(&local_148,param_1[0x14]);
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    FUN_14001f2d0(&local_168,L"Updating ship lights",0x14);
    FUN_140025010(local_108,&local_168,&DAT_1406d0dc0);
    FUN_140023d30(&local_128);
    uVar8 = FUN_140025010(local_a8,&local_128,&DAT_1406c3fc0);
    FUN_140028b40(param_2,uVar8,uVar5);
    FUN_14001b890(local_a8);
    FUN_14001b890(&local_128);
    FUN_14001b890(local_108);
    if (7 < uStack_150) {
      FUN_14001b830(&local_168,local_168);
    }
    local_158 = 0;
    uStack_150 = 7;
    local_168 = local_168 & 0xffffffffffff0000;
    FUN_14001b890(&local_148);
    break;
  case 0x20:
    FUN_1402549e0(local_108,param_1 + 0x46);
    FUN_140435310(local_c8,param_1[0x14]);
    FUN_140435310(local_e8,param_1[0x15]);
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    FUN_14001f2d0(&local_168,L"Sorting sprites",0xf);
    FUN_140025010(local_88,&local_168,&DAT_1406d0dc0);
    FUN_140023d30(&local_148);
    FUN_140025010(local_68,&local_148,&DAT_140685a60);
    FUN_140023d30(&local_128);
    FUN_140025010(local_a8,&local_128,&DAT_1406c3fc0);
    FUN_140023d30(param_2);
    FUN_14001b890(local_a8);
    FUN_14001b890(&local_128);
    FUN_14001b890(local_68);
    FUN_14001b890(&local_148);
    FUN_14001b890(local_88);
    if (7 < uStack_150) {
      FUN_14001b830(&local_168,local_168);
    }
    local_158 = 0;
    uStack_150 = 7;
    local_168 = local_168 & 0xffffffffffff0000;
    FUN_14001b890(local_e8);
    FUN_14001b890(local_c8);
    FUN_14001b890(local_108);
    break;
  case 0x21:
    lVar13 = *(longlong *)(param_1 + 0x1c);
    if (lVar13 == 0) {
      FUN_140435310(local_e8,param_1[0x14]);
      iVar12 = 0;
    }
    else {
      FUN_1401c0360(param_1 + 2,local_88);
      iVar12 = 2;
    }
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    FUN_14001f2d0(&local_168,L"Scanning star node",0x12);
    FUN_140028b40(local_c8,&local_168,&DAT_140eb3340);
    FUN_140023d30(param_2);
    FUN_14001b890(local_c8);
    if (7 < uStack_150) {
      FUN_14001b830(&local_168,local_168);
    }
    local_158 = 0;
    uStack_150 = 7;
    local_168 = local_168 & 0xffffffffffff0000;
    if (lVar13 == 0) {
      FUN_14001b890(local_e8);
    }
    goto LAB_1405cffa1;
  case 0x22:
    if (*(longlong *)(param_1 + 0x1c) == 0) {
      FUN_140435310(local_e8,param_1[0x14]);
      bVar4 = false;
      bVar3 = true;
    }
    else {
      if (param_1[2] == -1) {
        lVar13 = 0;
        puVar11 = &DAT_140682e1c;
      }
      else {
        FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%i-%i-%I64d",param_1[2],
                      param_1[3]);
        puVar11 = (undefined2 *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00);
        lVar13 = -1;
        do {
          lVar13 = lVar13 + 1;
        } while (puVar11[lVar13] != 0);
      }
      uStack_130 = 0;
      local_138 = 0;
      uStack_140 = 0;
      local_148 = 0;
      FUN_14001f2d0(&local_148,puVar11,lVar13);
      bVar4 = true;
      bVar3 = false;
    }
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    FUN_14001f2d0(&local_168,L"Scanning galaxy node",0x14);
    FUN_140028b40(local_c8,&local_168,&DAT_140eb3340);
    FUN_140023d30(param_2);
    FUN_14001b890(local_c8);
    if (7 < uStack_150) {
      FUN_14001b830(&local_168,local_168);
    }
    local_158 = 0;
    uStack_150 = 7;
    local_168 = local_168 & 0xffffffffffff0000;
    if (bVar3) {
      FUN_14001b890(local_e8);
    }
    if (bVar4) {
      FUN_14001b890(&local_148);
    }
    break;
  case 0x23:
    lVar13 = *(longlong *)(param_1 + 0x1c);
    if (lVar13 == 0) {
      FUN_140435310(local_e8,param_1[0x14]);
      iVar12 = 0;
    }
    else {
      FUN_1401c0360(param_1 + 2,local_88);
      iVar12 = 0x20;
    }
    local_168 = 0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    FUN_14001f2d0(&local_168,L"Updating star octree",0x14);
    FUN_140028b40(local_c8,&local_168,&DAT_140eb3340);
    FUN_140023d30(param_2);
    FUN_14001b890(local_c8);
    if (7 < uStack_150) {
      FUN_14001b830(&local_168,local_168);
    }
    local_158 = 0;
    uStack_150 = 7;
    local_168 = local_168 & 0xffffffffffff0000;
    if (lVar13 == 0) {
      FUN_14001b890(local_e8);
    }
LAB_1405cffa1:
    if (iVar12 != 0) {
      FUN_14001b890(local_88);
    }
  }
  return param_2;
}



