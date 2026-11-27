/* SpaceEngine decompilation, addresses 0x140590000-0x14059ffff */

/* 140590070  FUN_140590070  size=4464 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 4464 bytes, 859 instrs, 116 branches; api: glFinish (OPENGL32.DLL),
   glDeleteTextures (OPENGL32.DLL), Sleep (KERNEL32.DLL); text: "PassFrameTime"
   "sePerfCounterStorage::StartCounter(): Attempt to start already running..." "RenderFrameTime"
   "seRenderer::BeginFrame(): glClientWaitSync failed " "seRenderer::BeginFrame"
   "Pre-UpdateAndRender"; callers: 1, callees: 56 */

void FUN_140590070(void)

{
  bool bVar1;
  longlong *plVar2;
  longlong *plVar3;
  undefined *puVar4;
  char cVar5;
  int iVar6;
  longlong lVar7;
  int *piVar8;
  undefined8 uVar9;
  float *pfVar10;
  undefined4 *puVar11;
  char *pcVar12;
  longlong lVar13;
  int iVar14;
  ulonglong uVar15;
  uint uVar16;
  undefined8 uVar17;
  bool bVar18;
  bool bVar19;
  float fVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  
  if (DAT_140807ed4 != '\0') {
    if (DAT_140798fb0 == '\0') {
      lVar13 = (longlong)DAT_140798fa8;
      if (*(longlong *)(&DAT_141a0be88 + lVar13 * 8) == 0) {
        _DAT_140798ff0 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_140798ff0 = *(undefined8 *)(&DAT_141a0be88 + lVar13 * 8);
      }
      _DAT_140798ff8 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar13 * 8) = &PTR_s_PassFrameTime_140798fa0;
      FUN_1401e2790(&PTR_s_PassFrameTime_140798fa0);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_PassFrameTime_140798fa0);
    }
    if (DAT_140807ed4 != '\0') {
      if (DAT_140799130 == '\0') {
        lVar13 = (longlong)DAT_140799128;
        if (*(longlong *)(&DAT_141a0be88 + lVar13 * 8) == 0) {
          _DAT_140799170 = 0;
        }
        else {
          FUN_1401e2680();
          _DAT_140799170 = *(undefined8 *)(&DAT_141a0be88 + lVar13 * 8);
        }
        _DAT_140799178 = 0;
        *(undefined ***)(&DAT_141a0be88 + lVar13 * 8) = &PTR_s_RenderFrameTime_140799120;
        FUN_1401e2790(&PTR_s_RenderFrameTime_140799120);
      }
      else {
        FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                      ,PTR_s_RenderFrameTime_140799120);
      }
    }
  }
  FUN_1405d7a00(&DAT_1407fb9d0);
  uVar16 = (uint)_DAT_140e6df08 & 1;
  DAT_140e65ad4 = 0;
  DAT_14080b510 = &DAT_140e63d90;
  if ((&DAT_140e6def8)[uVar16] != 0) {
    iVar14 = 0;
    iVar6 = (*DAT_140800da0)((&DAT_140e6def8)[uVar16],1,50000000);
    while( true ) {
      if ((iVar6 == 0x911c) || (iVar6 == 0x911a)) goto LAB_14059024c;
      if ((iVar6 != 0x911b) || (99 < iVar14)) break;
      iVar14 = iVar14 + 1;
      iVar6 = (*DAT_140800da0)((&DAT_140e6def8)[uVar16],1,50000000);
    }
    FUN_14029dfe0("seRenderer::BeginFrame(): glClientWaitSync failed\n");
    glFinish();
LAB_14059024c:
    (*DAT_140800db8)((&DAT_140e6def8)[uVar16]);
    (&DAT_140e6def8)[uVar16] = 0;
  }
  uVar16 = *(uint *)(DAT_14080b510 + 0xa178) & 1;
  DAT_140830d40 = DAT_140830d40 & 0xfffffffe | uVar16;
  lVar13 = (&DAT_140830d18)[(ulonglong)uVar16 * 3];
  for (lVar7 = (&DAT_140830d10)[(ulonglong)uVar16 * 3]; lVar7 != lVar13; lVar7 = lVar7 + 0x18) {
    *(undefined4 *)(lVar7 + 4) = 0;
  }
  FUN_14030fb00(L"seRenderer::BeginFrame");
  FUN_14030fb00(L"Pre-UpdateAndRender");
  if (DAT_140c7a380 != '\0') {
    DAT_140c7a380 = '\0';
    DAT_14087a238 = 1.0 / (float)DAT_14087a194;
    DAT_14087a23c = 1.0 / (float)DAT_14087a198;
    if (DAT_14087a18c != 0) {
      glDeleteTextures(1,&DAT_14087a18c);
      DAT_14087a18c = 0;
      DAT_14087a1b7 = 0;
    }
    FUN_1402e6ef0(&DAT_14087a188,8);
  }
  FUN_14054c1a0(&DAT_1419c1210);
  piVar8 = *(int **)(DAT_14080b510 + 0x280);
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)(DAT_14080b510 + 0x288);
  }
  iVar14 = *piVar8;
  bVar18 = iVar14 == 1;
  lVar13 = (longlong)*(int *)(PTR_DAT_1407eab00 + 4);
  pcVar12 = &DAT_1419f8908;
  if (DAT_1419f8900 != (char *)0x0) {
    pcVar12 = DAT_1419f8900;
  }
  if (((*pcVar12 == '\0') ||
      (lVar7 = *(longlong *)(lVar13 + 0x1407eb3a0), lVar7 == *(longlong *)(lVar13 + 0x1407eb3a8)))
     || ((*(int *)(lVar7 + 0x24c) < 0 &&
         (*(int *)((longlong)*(int *)(lVar13 + 0x1407eb0e8) * 0x2e00 + 0x24c + lVar7) < 0)))) {
    bVar19 = (*(ushort *)(&DAT_1407ead4c + lVar13) & 0x1c0) == 0;
  }
  else {
    bVar19 = true;
  }
  if (iVar14 == 1) {
    pcVar12 = &DAT_141a0a158;
    if (DAT_141a0a150 != (char *)0x0) {
      pcVar12 = DAT_141a0a150;
    }
    if ((*pcVar12 == '\0') || (DAT_141a0bd06 == '\0')) goto LAB_14059042b;
    DAT_140807edb = '\x01';
LAB_140590437:
    pcVar12 = &DAT_141a0a250;
    if (DAT_141a0a248 != (char *)0x0) {
      pcVar12 = DAT_141a0a248;
    }
    if (((*pcVar12 != '\0') && (DAT_141a0bd07 == '\0')) && (bVar19)) {
      _DAT_1407eb930 = 0xffffffff;
      FUN_14020fca0(&PTR_DAT_1407eab00);
    }
  }
  else {
LAB_14059042b:
    DAT_140807edb = '\0';
    if (iVar14 == 1) goto LAB_140590437;
  }
  cVar5 = FUN_140594940();
  if (iVar14 == 1) {
LAB_1405904c4:
    bVar1 = true;
  }
  else {
    pcVar12 = *(char **)(DAT_14080b510 + 0x2d48);
    if (pcVar12 == (char *)0x0) {
      pcVar12 = DAT_14080b510 + 0x2d50;
    }
    if ((*pcVar12 != '\0') && (DAT_14080b510[0x1d4d] != '\0')) {
      piVar8 = *(int **)(DAT_14080b510 + 0x150);
      if (piVar8 == (int *)0x0) {
        piVar8 = (int *)(DAT_14080b510 + 0x158);
      }
      if (*piVar8 == 2) goto LAB_1405904c4;
    }
    bVar1 = false;
  }
  if ((bVar19) ||
     (((&DAT_1407eb0ed)[*(int *)(PTR_DAT_1407eab00 + 4)] != '\0' && (5 < DAT_1407611d4)))) {
    uVar9 = 1;
  }
  else {
    uVar9 = 0;
    if ((!bVar1) || ((DAT_1419d26a4 & 1) != 0)) {
      bVar19 = false;
      goto LAB_140590506;
    }
  }
  bVar19 = true;
LAB_140590506:
  if (((cVar5 == '\0') && (DAT_140da2478 == 0)) && (DAT_140c9fb08 == '\0')) {
    uVar17 = 0;
  }
  else {
    uVar17 = 1;
  }
  if ((DAT_140807edb != '\0') || (DAT_140c9fb08 != '\0')) {
    uVar9 = 0;
    bVar19 = false;
  }
  DAT_140807edf = bVar18;
  if ((bool)DAT_1407fba80 != (DAT_140807edb == '\0')) {
    if (DAT_140807edb == '\0') {
      FUN_140399270(&DAT_140eb7850,0x3f800000);
      DAT_1407fba80 = '\x01';
    }
    else {
      FUN_1405d6ab0();
    }
  }
  FUN_1401e2c90(&DAT_1408550b0);
  if ((bVar19) && ((&DAT_1407eb0ed)[*(int *)(PTR_DAT_1407eab00 + 4)] == '\0')) {
    FUN_1401df580(PTR_DAT_14075eba8 + 0x1740,(int)DAT_1408550f0);
  }
  FUN_1405c2690(&DAT_141a031f0);
  plVar2 = DAT_14080b678;
  if (iVar14 == 1) {
    FUN_1405e6480(&DAT_141a09510);
    plVar2 = DAT_14080b678;
  }
  for (; plVar2 != (longlong *)0x0; plVar2 = (longlong *)plVar2[4]) {
    (**(code **)(*plVar2 + 0x18))(plVar2);
  }
  FUN_140380b20();
  pcVar12 = &DAT_14082d130;
  if (DAT_14082d128 != (char *)0x0) {
    pcVar12 = DAT_14082d128;
  }
  if (*pcVar12 != '\0') {
    pfVar10 = (float *)&DAT_140e651f8;
    if (DAT_140e651f0 != (float *)0x0) {
      pfVar10 = DAT_140e651f0;
    }
    FUN_1400241f0(&DAT_14082ceb8,1.0 - *pfVar10);
    FUN_140024340(&DAT_14082ceb8);
  }
  pcVar12 = &DAT_14082d228;
  if (DAT_14082d220 != (char *)0x0) {
    pcVar12 = DAT_14082d220;
  }
  if (*pcVar12 != '\0') {
    pfVar10 = (float *)&DAT_140e651f8;
    if (DAT_140e651f0 != (float *)0x0) {
      pfVar10 = DAT_140e651f0;
    }
    FUN_1400241f0(&DAT_14082cfe8,1.0 - *pfVar10);
    FUN_140024340(&DAT_14082cfe8);
  }
  FUN_140395bc0();
  FUN_140568630();
  if (bVar19) {
    pfVar10 = (float *)&DAT_1419b5488;
    if (DAT_1419b5480 != (float *)0x0) {
      pfVar10 = DAT_1419b5480;
    }
    DAT_14075f7d4 = DAT_1419fbba4 * DAT_1419fbba4 * *pfVar10;
    puVar11 = &DAT_1419b4e98;
    if (DAT_1419b4e90 != (undefined4 *)0x0) {
      puVar11 = DAT_1419b4e90;
    }
    fVar20 = (float)FUN_1401df4c0(*puVar11,0x36a2ad2e);
    DAT_14080b570 = fVar20 / 2.3504431e-11;
    puVar11 = &DAT_1419b4fc8;
    if (DAT_1419b4fc0 != (undefined4 *)0x0) {
      puVar11 = DAT_1419b4fc0;
    }
    fVar20 = (float)FUN_1401df4c0(*puVar11,0x36a2ad2e);
    DAT_14080b574 = fVar20 / 2.3504431e-11;
    puVar11 = &DAT_1419b5228;
    if (DAT_1419b5220 != (undefined4 *)0x0) {
      puVar11 = DAT_1419b5220;
    }
    fVar20 = (float)FUN_1401df4c0(*puVar11,0x36a2ad2e);
    DAT_14080b56c = fVar20 / 2.3504431e-11;
    if (DAT_14080b608 == 0) {
      FUN_1401e3df0(&PTR_s_UpdateSpacecraftTime_140799300);
      FUN_1401f2f80();
      FUN_1401e3e70(&PTR_s_UpdateSpacecraftTime_140799300);
      FUN_1401e3df0(&PTR_s_UpdateUniverseTime_1407992a0);
      FUN_1403209d0();
      FUN_1401e3e70(&PTR_s_UpdateUniverseTime_1407992a0);
      FUN_1401e3df0(&PTR_s_UpdateSpacecraftTime_140799300);
      FUN_1401f2b10();
      FUN_1401e3e70(&PTR_s_UpdateSpacecraftTime_140799300);
      FUN_1401e3df0(&PTR_s_UpdateUniverseTime_1407992a0);
      plVar2 = DAT_1407fb678;
      for (uVar15 = DAT_1407fb690; plVar3 = DAT_140798f78, uVar15 != DAT_1407fb690 + DAT_1407fb698;
          uVar15 = uVar15 + 1) {
        if (plVar2 == (longlong *)0x0) {
          lVar13 = 0;
        }
        else {
          lVar13 = *plVar2;
        }
        FUN_140549b30(*(undefined8 *)
                       (*(longlong *)(lVar13 + 8) + (*(longlong *)(lVar13 + 0x10) - 1U & uVar15) * 8
                       ));
      }
      for (uVar15 = DAT_140798f90; uVar15 != DAT_140798f90 + DAT_140798f98; uVar15 = uVar15 + 1) {
        if (plVar3 == (longlong *)0x0) {
          lVar13 = 0;
        }
        else {
          lVar13 = *plVar3;
        }
        FUN_1401d35b0(*(undefined8 *)
                       (*(longlong *)(lVar13 + 8) + (*(longlong *)(lVar13 + 0x10) - 1U & uVar15) * 8
                       ));
      }
      FUN_1405963a0();
      FUN_1401e3e70(&PTR_s_UpdateUniverseTime_1407992a0);
    }
    else if ((DAT_14080b608 == 1) && (*(double *)(PTR_DAT_14075eba8 + 0x1780) != 0.0)) {
      FUN_140447a60(&DAT_1407f5ba8,
                    (float)(*(double *)(PTR_DAT_14075eba8 + 0x1780) *
                           *(double *)(PTR_DAT_14075eba8 + 0x17a8)));
    }
    FUN_1401e3df0(&PTR_s_UpdateUniverseTime_1407992a0);
    FUN_140576090(&DAT_1419d46d0,0);
    if (DAT_140807ede != '\0') {
      FUN_140596a20(&DAT_1419f8d28,(int)DAT_141a06c40,DAT_141a06c48);
    }
    FUN_1405963a0();
    FUN_140589500();
    FUN_1401e3e70(&PTR_s_UpdateUniverseTime_1407992a0);
  }
  FUN_140444430(DAT_14080b510 + 0x9e50);
  FUN_14018a080();
  uVar21 = FUN_140376030(uVar17);
  if (bVar1) {
    FUN_140319e60(uVar21,&DAT_140eb2678);
  }
  _DAT_140e6d500 = 0;
  uRam0000000140e6d508 = 0;
  _DAT_14082dc88 = 0;
  _DAT_14082dc9c = 0;
  _DAT_14082dc94 = 0;
  DAT_14082dc90 = 0;
  _DAT_140e6d468 = 0;
  _DAT_140e6d470 = 0;
  _DAT_1419b3534 = 0;
  _DAT_1419b353c = 0;
  DAT_1419b3544 = 0;
  _DAT_1419c0e84 = 0;
  _DAT_1419c0e8c = 0;
  DAT_1419c0e94 = 0;
  _DAT_14082979c = 0;
  _DAT_1408297a4 = 0;
  _DAT_1419b2f68 = 0;
  _DAT_1419b2f70 = 0;
  DAT_1407faea0 = 0;
  _DAT_1407faeac = 0;
  DAT_1407faea8 = 0;
  _DAT_1407faebc = 0;
  DAT_1407faeb8 = 0;
  _DAT_140d8cd0c = 0;
  _DAT_140d8dc98 = 0;
  _DAT_1419b4d70 = 0;
  DAT_1419b4d78 = 0;
  _DAT_1419b4d84 = 0;
  DAT_1419b4d80 = 0;
  _DAT_1407ecabc = 0;
  DAT_1407ecab8 = 0;
  FUN_140329660(DAT_14080b510,uVar9);
  FUN_140274a90(&DAT_140d8e7e0);
  FUN_1402213d0();
  uVar21 = FUN_1402b4260(&DAT_140d96220);
  if ((DAT_140807ed4 != '\0') &&
     ((*(ushort *)(&DAT_1407ead4c + *(int *)(PTR_DAT_1407eab00 + 4)) & 0x1c0) == 0)) {
    uVar21 = FUN_140317fc0(DAT_14080b510,0);
  }
  FUN_1403193b0(uVar21,&DAT_140eb2678);
  if (DAT_140da2478 == 1) {
    if (DAT_140da2571 == '\0') {
      FUN_1402b56e0(&DAT_140d96220);
      DAT_140e65ad8 = DAT_140da2470;
      DAT_140da2478 = 0;
    }
    else {
      FUN_1402b50d0();
      if (DAT_140da21f4 == (DAT_140da21f4 / 10) * 10) {
        FUN_1402b6330(&DAT_140d96220);
      }
    }
  }
  if (DAT_140807edc != '\0') {
    FUN_140596410();
  }
  FUN_14030fb00(L"UpdateAndRender");
  FUN_1401e3e70(&PTR_s_RenderFrameTime_140799120);
  FUN_1401e3e70(&PTR_s_PassFrameTime_140798fa0);
  if (DAT_140807ed4 != '\0') {
    if (DAT_140799010 == '\0') {
      lVar13 = (longlong)DAT_140799008;
      if (*(longlong *)(&DAT_141a0be88 + lVar13 * 8) == 0) {
        _DAT_140799050 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_140799050 = *(undefined8 *)(&DAT_141a0be88 + lVar13 * 8);
      }
      _DAT_140799058 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar13 * 8) = &PTR_s_PassLoaderTime_140799000;
      FUN_1401e2790(&PTR_s_PassLoaderTime_140799000);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_PassLoaderTime_140799000);
    }
    if (DAT_140807ed4 != '\0') {
      if (DAT_140799190 == '\0') {
        lVar13 = (longlong)DAT_140799188;
        if (*(longlong *)(&DAT_141a0be88 + lVar13 * 8) == 0) {
          _DAT_1407991d0 = 0;
        }
        else {
          FUN_1401e2680();
          _DAT_1407991d0 = *(undefined8 *)(&DAT_141a0be88 + lVar13 * 8);
        }
        _DAT_1407991d8 = 0;
        *(undefined ***)(&DAT_141a0be88 + lVar13 * 8) = &PTR_s_RenderLoaderTime_140799180;
        FUN_1401e2790(&PTR_s_RenderLoaderTime_140799180);
      }
      else {
        FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                      ,PTR_s_RenderLoaderTime_140799180);
      }
    }
  }
  FUN_1405d0330();
  FUN_1401e3e70(&PTR_s_RenderLoaderTime_140799180);
  FUN_1401e3e70(&PTR_s_PassLoaderTime_140799000);
  if (DAT_140807ed4 != '\0') {
    if (DAT_140799070 == '\0') {
      lVar13 = (longlong)DAT_140799068;
      if (*(longlong *)(&DAT_141a0be88 + lVar13 * 8) == 0) {
        _DAT_1407990b0 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_1407990b0 = *(undefined8 *)(&DAT_141a0be88 + lVar13 * 8);
      }
      _DAT_1407990b8 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar13 * 8) = &PTR_s_PassMemMgrTime_140799060;
      FUN_1401e2790(&PTR_s_PassMemMgrTime_140799060);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_PassMemMgrTime_140799060);
    }
    if (DAT_140807ed4 != '\0') {
      if (DAT_1407991f0 == '\0') {
        lVar13 = (longlong)DAT_1407991e8;
        if (*(longlong *)(&DAT_141a0be88 + lVar13 * 8) == 0) {
          _DAT_140799230 = 0;
        }
        else {
          FUN_1401e2680();
          _DAT_140799230 = *(undefined8 *)(&DAT_141a0be88 + lVar13 * 8);
        }
        _DAT_140799238 = 0;
        *(undefined ***)(&DAT_141a0be88 + lVar13 * 8) = &PTR_s_RenderMemMgrTime_1407991e0;
        FUN_1401e2790(&PTR_s_RenderMemMgrTime_1407991e0);
      }
      else {
        FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                      ,PTR_s_RenderMemMgrTime_1407991e0);
      }
    }
  }
  FUN_140308710();
  FUN_1401e3e70(&PTR_s_RenderMemMgrTime_1407991e0);
  FUN_1401e3e70(&PTR_s_PassMemMgrTime_140799060);
  if ((&DAT_1407eb0ed)[*(int *)(PTR_DAT_1407eab00 + 4)] != '\0') {
    FUN_140592a90();
  }
  DAT_141097d18 = 0;
  uVar21 = FUN_14054d900(&DAT_1419c1210);
  FUN_1401e19b0(uVar21,(int)DAT_1408550c0);
  lVar13 = DAT_140c7a458;
  if (DAT_140807ed4 != '\0') {
    pcVar12 = &DAT_140e81f38;
    if (DAT_140e81f30 != (char *)0x0) {
      pcVar12 = DAT_140e81f30;
    }
    if (*pcVar12 != '\0') {
      lVar7 = (longlong)(DAT_140c7a3b4 * 4);
      *(float *)(DAT_140c7a458 + lVar7 * 4) = (float)DAT_140855118;
      *(float *)(lVar13 + 4 + lVar7 * 4) = (float)DAT_140855120;
      *(float *)(lVar13 + 8 + lVar7 * 4) = (float)DAT_140855108;
      *(undefined4 *)(lVar13 + 0xc + lVar7 * 4) = 0;
      DAT_140c7a5c0 = DAT_1407fba30;
      if (DAT_140c7a5b8 + DAT_140c7a5bc <= DAT_140855110) {
        DAT_140c7a598 = DAT_140c7a578;
        _DAT_140c7a59c = DAT_140c7a57c;
        DAT_140c7a5a0 = DAT_140c7a580;
        _DAT_140c7a5a4 = DAT_140c7a584;
        DAT_140c7a5bc = DAT_140855110;
        DAT_140c7a588 = DAT_140c7a568;
        DAT_140c7a590 = DAT_140c7a570;
        _DAT_140c7a594 = DAT_140c7a574;
        _DAT_140c7a58c = DAT_140c7a56c;
        if (DAT_140c7a56c <= (float)DAT_1407fba30) {
          DAT_140c7a56c = (float)DAT_1407fba30;
        }
        _DAT_140c7a5b0 = DAT_140c7a56c * 0.001 * 0.25;
        _DAT_140c7a5a8 = (1.0 / DAT_140c7a56c) * 0.75;
        _DAT_140c7a5c8 = 1000.0 / (double)DAT_140c7a56c + 1000.0 / (double)DAT_140c7a56c;
        DAT_140c7a578 = 1e+38;
        DAT_140c7a568 = -1e+38;
        DAT_140c7a57c = 1e+38;
        DAT_140c7a580 = 1e+38;
        DAT_140c7a584 = 1e+38;
        DAT_140c7a56c = -1e+38;
        DAT_140c7a570 = -1e+38;
        DAT_140c7a574 = -1e+38;
        _DAT_140c7a5ac = _DAT_140c7a5a8;
        _DAT_140c7a5b4 = _DAT_140c7a5b0;
      }
      lVar7 = (longlong)(DAT_140c7a3b4 * 4);
      fVar20 = *(float *)(lVar13 + lVar7 * 4);
      if (fVar20 <= DAT_140c7a578) {
        DAT_140c7a578 = fVar20;
      }
      fVar20 = *(float *)(lVar13 + lVar7 * 4);
      if (fVar20 <= DAT_140c7a568) {
        fVar20 = DAT_140c7a568;
      }
      fVar22 = *(float *)(lVar13 + 4 + lVar7 * 4);
      if (fVar22 <= DAT_140c7a57c) {
        DAT_140c7a57c = fVar22;
      }
      fVar22 = *(float *)(lVar13 + 4 + lVar7 * 4);
      if (fVar22 <= DAT_140c7a56c) {
        fVar22 = DAT_140c7a56c;
      }
      fVar23 = *(float *)(lVar13 + 8 + lVar7 * 4);
      if (fVar23 <= DAT_140c7a580) {
        DAT_140c7a580 = fVar23;
      }
      fVar23 = *(float *)(lVar13 + 8 + lVar7 * 4);
      if (fVar23 <= DAT_140c7a570) {
        fVar23 = DAT_140c7a570;
      }
      fVar24 = *(float *)(lVar13 + 0xc + lVar7 * 4);
      if (fVar24 <= DAT_140c7a584) {
        DAT_140c7a584 = fVar24;
      }
      fVar24 = *(float *)(lVar13 + 0xc + lVar7 * 4);
      if (fVar24 <= DAT_140c7a574) {
        fVar24 = DAT_140c7a574;
      }
      DAT_140c7a568 = fVar20;
      DAT_140c7a56c = fVar22;
      DAT_140c7a570 = fVar23;
      DAT_140c7a574 = fVar24;
      FUN_1402e4bf0(&DAT_140c7a3b8);
      DAT_140c7a3b4 = (DAT_140c7a3b4 + 1) % DAT_140c7a3b0;
      pcVar12 = &DAT_140e82128;
      if (DAT_140e82120 != (char *)0x0) {
        pcVar12 = DAT_140e82120;
      }
      if ((*pcVar12 != '\0') && (_DAT_140c7a5c8 <= DAT_140855108)) {
        FUN_14029dec0("Lag spike detected: %1.2f ms\n",DAT_140855108);
      }
    }
  }
  puVar4 = DAT_14080b510;
  uVar9 = (*DAT_140800dc0)(0x9117,0);
  *(undefined8 *)(puVar4 + (ulonglong)(*(uint *)(puVar4 + 0xa178) & 1) * 8 + 0xa168) = uVar9;
  uVar16 = *(uint *)(puVar4 + 0xa178);
  *(uint *)(puVar4 + 0xa178) = (uVar16 - 1 ^ uVar16) & 1 ^ uVar16;
  FUN_14030fb00(L"seRenderer::EndFrame");
  FUN_1405911f0();
  if (cVar5 != '\0') {
    piVar8 = &DAT_140e64608;
    if (DAT_140e64600 != (int *)0x0) {
      piVar8 = DAT_140e64600;
    }
    Sleep((DWORD)(1000 / (longlong)*piVar8));
  }
  DAT_140807c3c = 0;
  FUN_14030fb00(L"Post-UpdateAndRender");
  return;
}



/* 1405911f0  FUN_1405911f0  size=761 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 761 bytes, 162 instrs, 32 branches; api: QueryPerformanceCounter
   (KERNEL32.DLL), SwitchToThread (KERNEL32.DLL), wglSwapLayerBuffers (OPENGL32.DLL), GetLastError
   (KERNEL32.DLL), glClear (OPENGL32.DLL); text: "Swapping buffers failed with error code: %d ";
   callers: 1, callees: 1 */

void FUN_1405911f0(void)

{
  BOOL BVar1;
  DWORD DVar2;
  longlong lVar3;
  int *piVar4;
  LARGE_INTEGER local_res8 [4];
  
  piVar4 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar4 = DAT_140e64010;
  }
  if (*piVar4 != 1) {
    if (*(int *)PTR_DAT_14075eba8 == 0) {
LAB_1405912db:
      DAT_140e64714 = 1;
      goto LAB_1405912b1;
    }
    piVar4 = &DAT_140e644d8;
    if (DAT_140e644d0 != (int *)0x0) {
      piVar4 = DAT_140e644d0;
    }
    if (*piVar4 != 0) {
      if (*piVar4 == 1) goto LAB_1405912db;
      if (DAT_14075c67b != '\0') {
        DAT_140e64714 = -1;
        goto LAB_1405912b1;
      }
      if ((double)((float)DAT_1407fba30 * 1.2) <= DAT_140855120) {
        DAT_140e64714 = 1;
      }
      if ((double)((float)DAT_1407fba30 * 0.8) < DAT_140855120) goto LAB_1405912b1;
    }
  }
  DAT_140e64714 = 0;
LAB_1405912b1:
  if (DAT_140da2571 != '\0') {
    if ((DAT_140da2573 == '\0') || (DAT_140da2480 != 2)) {
      DAT_140e64714 = 0;
    }
    else {
      DAT_140e64714 = 1;
    }
  }
  if (DAT_140807edb != '\0') {
    DAT_140e64714 = 1;
  }
  if (DAT_140e64714 != DAT_140e64710) {
    (*DAT_140804c80)();
    DAT_140e64710 = DAT_140e64714;
  }
  if ((((DAT_140da2571 != '\0') && (DAT_140da2573 != '\0')) && (DAT_140da2480 == 1)) &&
     (DAT_140da2210 != '\0')) {
    if (DAT_140da2094 == '\0') {
      lVar3 = (longlong)DAT_140da21f4;
    }
    else {
      QueryPerformanceCounter(local_res8);
      lVar3 = ((local_res8[0].QuadPart - _DAT_140da1ff0) * 1000000) / DAT_140da1fe8;
    }
    if (DAT_140da2208 * 2 < lVar3 - DAT_140da2200) {
      DAT_140da2200 = DAT_140da2208 + lVar3;
    }
    else {
      if (lVar3 < DAT_140da2200) {
        do {
          SwitchToThread();
          if (DAT_140da2094 == '\0') {
            lVar3 = (longlong)DAT_140da21f4;
          }
          else {
            QueryPerformanceCounter(local_res8);
            lVar3 = ((local_res8[0].QuadPart - _DAT_140da1ff0) * 1000000) / DAT_140da1fe8;
          }
        } while (lVar3 < DAT_140da2200);
      }
      DAT_140da2200 = DAT_140da2200 + DAT_140da2208;
    }
  }
  QueryPerformanceCounter(local_res8);
  lVar3 = DAT_140855178 - (longlong)_DAT_140855170;
  DAT_140855178 = 0;
  DAT_140855108 = (double)(lVar3 + local_res8[0].QuadPart) * (1000.0 / (double)_DAT_140855168);
  BVar1 = wglSwapLayerBuffers(DAT_1407fb9e0,1);
  if (BVar1 == 0) {
    DVar2 = GetLastError();
    FUN_14029dca0("Swapping buffers failed with error code: %d\n",DVar2);
  }
  QueryPerformanceCounter(local_res8);
  _DAT_140855170 = local_res8[0].s;
  piVar4 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar4 = DAT_140e64010;
  }
  if ((*piVar4 == 1) && (DAT_141a0ac78 != (longlong *)0x0)) {
    (**(code **)(*DAT_141a0ac78 + 0xa8))();
  }
                    /* WARNING: Could not recover jumptable at 0x0001405914e2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  glClear(0x4000);
  return;
}



/* 1405914f0  FUN_1405914f0  size=453 */

/* [analysis] engine; 453 bytes, 90 instrs, 11 branches; text: " SAVING USER " "DONE "; callers: 0,
   callees: 15 */

void FUN_1405914f0(void)

{
  undefined *puVar1;
  char cVar2;
  
  if ((DAT_1407611d0 & 0x1a000) == 0x1a000) {
    return;
  }
  FUN_14029dac0("\nSAVING USER\n");
  FUN_1405c88a0(&DAT_141a031f0);
  puVar1 = PTR_DAT_14075eba8;
  if ((&DAT_1407eb0ec)[*(int *)(PTR_DAT_1407eab00 + 4)] != '\0') {
    if (*(int *)PTR_DAT_14075eba8 != 0) {
      FUN_1405f3b80(PTR_DAT_14075eba8 + 0xe8,&DAT_1419d46d0,0x1658);
      FUN_1401be6b0(puVar1);
      FUN_1405a43b0(*(undefined4 *)(puVar1 + 0xdc));
      FUN_14059f730(*(undefined4 *)(puVar1 + 0xdc));
      puVar1[0xd9] = 1;
    }
    FUN_140288f80(7);
    FUN_1401b8f30(&DAT_140798e20);
  }
  cVar2 = DAT_140850708;
  PTR_DAT_14075eba8 = (undefined *)&DAT_140850630;
  if (DAT_14075ebb0 == 1) {
    if (DAT_140850709 == '\0') goto LAB_14059165e;
    FUN_1401beaa0();
    if (cVar2 != '\0') {
      FUN_1405f3b80(&DAT_1419d46d0,&DAT_140850718,0x1658);
    }
    FUN_1405a47d0(DAT_14085070c);
    FUN_14059f7b0(DAT_14085070c);
  }
  cVar2 = DAT_140851f18;
  if ((DAT_14075ebb0 == 2) && (DAT_140851f19 != '\0')) {
    FUN_1401beaa0(&DAT_140851e40);
    if (cVar2 != '\0') {
      FUN_1405f3b80(&DAT_1419d46d0,&DAT_140851f28,0x1658);
    }
    FUN_1405a47d0(DAT_140851f1c);
    FUN_14059f7b0(DAT_140851f1c);
  }
LAB_14059165e:
  FUN_14027a6a0(0);
  if ((DAT_1407611d0 & 0x1a000) != 0x1a000) {
    FUN_1401f5510(DAT_1407611d0,&DAT_140d94fb8);
  }
  if ((DAT_1407611d0 >> 0x10 & 1) == 0) {
    FUN_140383230();
  }
  FUN_140336500();
  FUN_14029dac0("DONE\n");
  return;
}



/* 1405916c0  FUN_1405916c0  size=5051 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 5051 bytes, 1031 instrs, 144 branches; api: FUN_14014aa00,
   glDeleteTextures (OPENGL32.DLL), SDL_JoystickClose (SDL2.DLL), SDL_GameControllerClose
   (SDL2.DLL), EnterCriticalSection (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL),
   DestroyCursor (USER32.DLL); text: " DESTROYING UNIVERSE " "Destroying spacecraft " "Destroying
   planets " "Destroying stars " "Destroying nebulae " "Destroying clusters "; callers: 1, callees:
   44 */

void FUN_1405916c0(void)

{
  __uint64 *p_Var1;
  uint uVar2;
  void *pvVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int iVar6;
  uint uVar7;
  undefined4 *puVar8;
  undefined8 *puVar9;
  int *piVar10;
  int iVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  
  FUN_14029dac0("\nDESTROYING UNIVERSE\n");
  seScreenCapture::vfunction2((seScreenCapture *)&DAT_140d96220);
  FUN_1402616f0();
  pvVar3 = DAT_1407ec760;
  if (DAT_1407ec760 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (DAT_1407ec760,0xa0,*(__uint64 *)((longlong)DAT_1407ec760 + -8),seSwitch::~seSwitch);
    thunk_FUN_14014aa00((longlong)pvVar3 + -8,*(longlong *)((longlong)pvVar3 + -8) * 0xa0 + 8);
  }
  pvVar3 = DAT_1407ec768;
  if (DAT_1407ec768 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (DAT_1407ec768,0xa0,*(__uint64 *)((longlong)DAT_1407ec768 + -8),seSwitch::~seSwitch);
    thunk_FUN_14014aa00((longlong)pvVar3 + -8,*(longlong *)((longlong)pvVar3 + -8) * 0xa0 + 8);
  }
  pvVar3 = DAT_1407ec770;
  if (DAT_1407ec770 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (DAT_1407ec770,0xa0,*(__uint64 *)((longlong)DAT_1407ec770 + -8),seSwitch::~seSwitch);
    thunk_FUN_14014aa00((longlong)pvVar3 + -8,*(longlong *)((longlong)pvVar3 + -8) * 0xa0 + 8);
  }
  if (DAT_1407e99d0 != '\0') {
    FUN_14029dec0("Destroying spacecraft\n");
    FUN_140031340(&DAT_1407e99d8,&DAT_1407e99d8);
    FUN_140031870(&DAT_1407e99f0,&DAT_1407e99f0);
    DAT_1407e99d0 = '\0';
  }
  if (DAT_1407fa463 != '\0') {
    FUN_14029dec0("Destroying planets\n");
    pvVar3 = DAT_1407fa4a8;
    if (DAT_1407fa4a8 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (DAT_1407fa4a8,0x3810,*(__uint64 *)((longlong)DAT_1407fa4a8 + -0x10),FUN_140057d30);
      thunk_FUN_14014aa00((longlong)pvVar3 + -0x10,
                          *(longlong *)((longlong)pvVar3 + -0x10) * 0x3810 + 0x10);
    }
    if (DAT_1407fa498 != 0) {
      thunk_FUN_14014aa00();
    }
  }
  if (DAT_1419b2f23 != '\0') {
    FUN_14029dec0("Destroying stars\n");
    if (DAT_1419b2f78 != 0) {
      thunk_FUN_14014aa00();
    }
    if (DAT_1419b2f58 != 0) {
      thunk_FUN_14014aa00();
    }
    if (DAT_1419b3080 != 0) {
      thunk_FUN_14014aa00();
    }
    FUN_140335eb0(&DAT_1419b3030);
  }
  if (DAT_1407628db != '\0') {
    FUN_14029dec0("Destroying nebulae\n");
    pvVar3 = DAT_140762920;
    if (DAT_140762920 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (DAT_140762920,0xa0,*(__uint64 *)((longlong)DAT_140762920 + -8),FUN_140021a10);
      thunk_FUN_14014aa00((longlong)pvVar3 + -8,*(longlong *)((longlong)pvVar3 + -8) * 0xa0 + 8);
    }
    if (DAT_140762910 != 0) {
      thunk_FUN_14014aa00();
    }
  }
  if (DAT_1407fad0b != '\0') {
    FUN_14029dec0("Destroying clusters\n");
    pvVar3 = DAT_1407fad50;
    if (DAT_1407fad50 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (DAT_1407fad50,0x9c,*(__uint64 *)((longlong)DAT_1407fad50 + -8),FUN_14005e710);
      thunk_FUN_14014aa00((longlong)pvVar3 + -8,*(longlong *)((longlong)pvVar3 + -8) * 0x9c + 8);
    }
    if (DAT_1407fad40 != 0) {
      thunk_FUN_14014aa00();
    }
  }
  if (DAT_14082975b != '\0') {
    FUN_14029dec0("Destroying galaxies\n");
    if (DAT_1408297a8 != 0) {
      FUN_14001ba30();
    }
    if (DAT_140829790 != 0) {
      thunk_FUN_14014aa00();
    }
    FUN_140335eb0(&DAT_140829860);
    if (DAT_1419b2ce4 != 0) {
      glDeleteTextures(1,&DAT_1419b2ce4);
      DAT_1419b2ce4 = 0;
      DAT_1419b2d0f = 0;
    }
    FUN_1402e58f0(&DAT_1419b2d68);
    _DAT_1419b2cf8 = 0;
    FUN_1402e4210(&DAT_1419b2ce0);
    if (DAT_1419b2c34 != 0) {
      glDeleteTextures(1,&DAT_1419b2c34);
      DAT_1419b2c34 = 0;
      DAT_1419b2c5f = 0;
    }
    FUN_1402e58f0(&DAT_1419b2cb8);
    _DAT_1419b2c48 = 0;
    FUN_1402e4210(&DAT_1419b2c30);
    if (DAT_1419b2b84 != 0) {
      glDeleteTextures(1,&DAT_1419b2b84);
      DAT_1419b2b84 = 0;
      DAT_1419b2baf = 0;
    }
    FUN_1402e58f0(&DAT_1419b2c08);
    _DAT_1419b2b98 = 0;
    FUN_1402e4210(&DAT_1419b2b80);
  }
  iVar11 = 0;
  if (0 < DAT_1407fae48) {
    lVar14 = 0;
    do {
      pvVar3 = *(void **)(lVar14 + DAT_1407fae50);
      if (pvVar3 != (void *)0x0) {
        p_Var1 = (__uint64 *)((longlong)pvVar3 + -8);
        _eh_vector_destructor_iterator_(pvVar3,0x70,*p_Var1,FUN_140482e20);
        thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x70 + 8);
      }
      pvVar3 = *(void **)(lVar14 + DAT_1407fae58);
      if (pvVar3 != (void *)0x0) {
        p_Var1 = (__uint64 *)((longlong)pvVar3 + -8);
        _eh_vector_destructor_iterator_(pvVar3,0x70,*p_Var1,(_func_void_void_ptr *)&LAB_1400219f0);
        thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x70 + 8);
      }
      iVar11 = iVar11 + 1;
      lVar14 = lVar14 + 8;
    } while (iVar11 < DAT_1407fae48);
  }
  thunk_FUN_14014aa00(DAT_1407fae50);
  thunk_FUN_14014aa00(DAT_1407fae58);
  pvVar3 = DAT_1407fae98;
  if (DAT_1407fae98 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (DAT_1407fae98,0x1b0,*(__uint64 *)((longlong)DAT_1407fae98 + -8),
               sePartVBO::sePartVBO_Constructor_or_Destructor);
    thunk_FUN_14014aa00((longlong)pvVar3 + -8,*(longlong *)((longlong)pvVar3 + -8) * 0x1b0 + 8);
    DAT_1407fae98 = (void *)0x0;
  }
  if (DAT_140807baa != '\0') {
    glDeleteTextures(1,&DAT_140764c2c);
    glDeleteTextures(1,&DAT_140764c30);
  }
  if (DAT_140808428 != 0) {
    iVar11 = 0;
    if (0 < DAT_140762728) {
      lVar14 = 0;
      do {
        thunk_FUN_14014aa00(*(undefined8 *)(lVar14 + DAT_140808428));
        iVar11 = iVar11 + 1;
        lVar14 = lVar14 + 8;
      } while (iVar11 < DAT_140762728);
    }
    thunk_FUN_14014aa00();
  }
  if (DAT_140808420 != 0) {
    thunk_FUN_14014aa00();
  }
  if (DAT_140808418 != 0) {
    thunk_FUN_14014aa00();
  }
  if (DAT_140807c28 != 0) {
    thunk_FUN_14014aa00();
  }
  FUN_14045acc0();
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
  if (DAT_1407f4dc0 != 0) {
    (*DAT_140801200)(1,&DAT_1407f4dc0);
  }
  iVar11 = 0;
  if (0 < DAT_1419b3570) {
    lVar14 = 0;
    iVar6 = DAT_1419b3570;
    do {
      pvVar3 = *(void **)(lVar14 + DAT_1419b3578);
      if (pvVar3 != (void *)0x0) {
        p_Var1 = (__uint64 *)((longlong)pvVar3 + -8);
        _eh_vector_destructor_iterator_(pvVar3,0xb0,*p_Var1,(_func_void_void_ptr *)&LAB_14001f2b0);
        thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0xb0 + 8);
        iVar6 = DAT_1419b3570;
      }
      iVar11 = iVar11 + 1;
      lVar14 = lVar14 + 8;
    } while (iVar11 < iVar6);
  }
  thunk_FUN_14014aa00(DAT_1419b3578);
  DAT_1419b34c8 = 0;
  if (DAT_1419b34cc != 0) {
    FUN_140062a10();
  }
  DAT_1419b34cc = 0;
  iVar11 = 0;
  if (0 < DAT_1419c0ec0) {
    lVar14 = 0;
    do {
      thunk_FUN_14014aa00(*(undefined8 *)(lVar14 + DAT_1419c0ec8));
      iVar11 = iVar11 + 1;
      lVar14 = lVar14 + 8;
    } while (iVar11 < DAT_1419c0ec0);
  }
  thunk_FUN_14014aa00(DAT_1419c0ec8);
  DAT_1419c0e18 = 0;
  if (DAT_1419c0e1c != 0) {
    FUN_140065d60();
  }
  DAT_1419c0e1c = 0;
  iVar11 = 0;
  if (0 < DAT_140d8cd00) {
    do {
      FUN_14029a9b0((void *)((longlong)iVar11 * 0x7fb8 + (longlong)DAT_140d8cd18));
      iVar11 = iVar11 + 1;
    } while (iVar11 < DAT_140d8cd00);
  }
  pvVar3 = DAT_140d8cd18;
  if (DAT_140d8cd18 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (DAT_140d8cd18,0x7fb8,*(__uint64 *)((longlong)DAT_140d8cd18 + -8),FUN_14003dd90);
    thunk_FUN_14014aa00((longlong)pvVar3 + -8,*(longlong *)((longlong)pvVar3 + -8) * 0x7fb8 + 8);
    DAT_140d8cd18 = (void *)0x0;
  }
  if (DAT_140d8cda0 != 0) {
    thunk_FUN_14014aa00();
    DAT_140d8cda0 = 0;
  }
  uVar7 = 0;
  if (DAT_140d8dc90 != 0) {
    do {
      FUN_1402b1200((void *)((longlong)(int)uVar7 * 0x7e78 + (longlong)DAT_140d8dca0));
      uVar7 = uVar7 + 1;
    } while (uVar7 < DAT_140d8dc90);
  }
  pvVar3 = DAT_140d8dca0;
  if (DAT_140d8dca0 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (DAT_140d8dca0,0x7e78,*(__uint64 *)((longlong)DAT_140d8dca0 + -8),FUN_14003e970);
    thunk_FUN_14014aa00((longlong)pvVar3 + -8,*(longlong *)((longlong)pvVar3 + -8) * 0x7e78 + 8);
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
  puVar9 = DAT_140da27c0;
  if (DAT_140da27c0 != DAT_140da27c8) {
    do {
      FUN_1402cc690(*puVar9);
      puVar9 = puVar9 + 1;
    } while (puVar9 != DAT_140da27c8);
  }
  pvVar3 = DAT_1407e9958;
  if (DAT_1407e9958 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (DAT_1407e9958,0x90,*(__uint64 *)((longlong)DAT_1407e9958 + -8),FUN_140030c00);
    thunk_FUN_14014aa00((longlong)pvVar3 + -8,*(longlong *)((longlong)pvVar3 + -8) * 0x90 + 8);
  }
  DAT_1407e9958 = (void *)0x0;
  if (0 < DAT_141a06af4) {
    iVar11 = 0;
    lVar14 = 0;
    do {
      if ((*(char *)(lVar14 + 0x48 + DAT_141a06b00) != '\0') &&
         (SDL_JoystickClose(*(undefined8 *)(lVar14 + DAT_141a06b00)),
         *(longlong *)(lVar14 + 8 + DAT_141a06b00) != 0)) {
        SDL_GameControllerClose();
      }
      iVar11 = iVar11 + 1;
      lVar14 = lVar14 + 0x11c8;
    } while (iVar11 < DAT_141a06af4);
  }
  seScreenCapture::vfunction2((seScreenCapture *)&DAT_140d96220);
  plVar12 = DAT_140e63918;
  if (DAT_140e63918 != DAT_140e63920) {
    do {
      FUN_140331260(*plVar12 + 4);
      plVar12 = plVar12 + 1;
    } while (plVar12 != DAT_140e63920);
  }
  uVar7 = 0;
  if (DAT_1419b3320 != 0) {
    do {
      FUN_14048ad20((void *)((longlong)(int)uVar7 * 0x558 + (longlong)DAT_1419b3328));
      uVar7 = uVar7 + 1;
    } while (uVar7 < DAT_1419b3320);
  }
  pvVar3 = DAT_1419b3328;
  if (DAT_1419b3328 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (DAT_1419b3328,0x558,*(__uint64 *)((longlong)DAT_1419b3328 + -8),FUN_140036eb0);
    thunk_FUN_14014aa00((longlong)pvVar3 + -8,*(longlong *)((longlong)pvVar3 + -8) * 0x558 + 8);
    DAT_1419b3328 = (void *)0x0;
  }
  if (DAT_1407ecad0 != '\0') {
    FUN_14029dec0("Destroying models\n");
    lVar14 = DAT_1407ecaf0;
    while (lVar14 != 0) {
      uVar7 = FUN_1402aef60(lVar14);
      if (uVar7 != 0) {
        DAT_1407eca90 = DAT_1407eca90 - (ulonglong)uVar7;
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
        DAT_140e62fd8 = DAT_140e62fd8 - (ulonglong)uVar7;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
        if (DAT_140e63028 < 1) {
          FUN_14029dca0("MemoryManager::MinusMemory():  RAM underflow\n");
        }
        if (DAT_140e62fd8 < 1) {
          FUN_14029dca0("MemoryManager::MinusMemory(): VRAM underflow\n");
        }
      }
      lVar13 = *(longlong *)(lVar14 + 0xf0);
      FUN_1402af240(lVar14);
      lVar14 = lVar13;
    }
    if (DAT_1407eca90 != 0) {
      FUN_14029dfe0("seMeshCache::Destroy(): Video memory leak detected! (%ill bytes)\n");
    }
    pvVar3 = DAT_1407ecac8;
    if (DAT_1407ecac8 != (void *)0x0) {
      _eh_vector_destructor_iterator_
                (DAT_1407ecac8,0xf8,*(__uint64 *)((longlong)DAT_1407ecac8 + -8),FUN_140029240);
      thunk_FUN_14014aa00((longlong)pvVar3 + -8,*(longlong *)((longlong)pvVar3 + -8) * 0xf8 + 8);
      DAT_1407ecac8 = (void *)0x0;
    }
  }
  if (DAT_1407ecb48 != '\0') {
    FUN_14029dec0("Destroying textures\n");
    for (lVar14 = DAT_1407ecb70; lVar14 != 0; lVar14 = *(longlong *)(lVar14 + 0x80)) {
      uVar7 = *(uint *)(lVar14 + 0x18);
      uVar2 = *(uint *)(lVar14 + 0x20);
      if ((uVar2 != 0) || (uVar7 != 0)) {
        iVar11 = FUN_1400a2d40(&DAT_1407ecbd0);
        if (iVar11 != 0) {
                    /* WARNING: Subroutine does not return */
          FUN_1400a2c94(5);
        }
        if (DAT_1407ecc1c == 0x7fffffff) {
          DAT_1407ecc1c = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
          FUN_1400a2c94(6);
        }
        DAT_1407ecb20 = DAT_1407ecb20 - (ulonglong)uVar2;
        DAT_1407ecb28 = DAT_1407ecb28 - (ulonglong)uVar7;
        FUN_1400a2d48(&DAT_1407ecbd0);
        FUN_14030bb00();
      }
      if (*(int *)(lVar14 + 4) != 0) {
        glDeleteTextures(1,lVar14 + 4);
        *(undefined4 *)(lVar14 + 4) = 0;
        *(undefined1 *)(lVar14 + 0x2f) = 0;
      }
      FUN_1402e58f0(lVar14 + 0x88);
      *(undefined8 *)(lVar14 + 0x18) = 0;
      FUN_1402e4210(lVar14);
    }
    if (DAT_1407ecb28 != 0) {
      FUN_14029dfe0("seTextureCache::Destroy(): Memory leak detected! (%ill bytes)\n");
    }
    if (DAT_1407ecb20 != 0) {
      FUN_14029dfe0("seTextureCache::Destroy(): Video memory leak detected! (%ill bytes)\n");
    }
    if (DAT_1407ecb50 != 0) {
      FUN_1400480a0();
      DAT_1407ecb50 = 0;
    }
  }
  FUN_140331260(&DAT_140d8dbf0);
  _DAT_140d8dbb8 = 0;
  DAT_140d8dbd8 = 0;
  puVar5 = &DAT_140d8dbc8;
  if (0xf < DAT_140d8dbe0) {
    puVar5 = _DAT_140d8dbc8;
  }
  *puVar5 = 0;
  _DAT_140d8dbc0 = 0xffffffffffffffff;
  _DAT_140d8dbe8 = 0;
  _DAT_140d8dbec = 0x40000000;
  _DAT_140d8dc18 = 0;
  FUN_140331260(&DAT_140d8dc58);
  _DAT_140d8dc20 = 0;
  DAT_140d8dc40 = 0;
  puVar5 = &DAT_140d8dc30;
  if (0xf < DAT_140d8dc48) {
    puVar5 = _DAT_140d8dc30;
  }
  *puVar5 = 0;
  _DAT_140d8dc28 = 0xffffffffffffffff;
  _DAT_140d8dc50 = 0;
  _DAT_140d8dc54 = 0x40000000;
  _DAT_140d8dc80 = 0;
  if (DAT_140d8d4d0 != 0) {
    thunk_FUN_14014aa00();
  }
  FUN_140191f20();
  FUN_140191b90();
  DAT_14082feb0 = 0;
  FUN_14018c370();
  DAT_14082c200 = 0;
  FUN_1402597d0();
  plVar12 = &DAT_140830d10;
  do {
    puVar4 = (undefined4 *)plVar12[1];
    for (puVar8 = (undefined4 *)*plVar12; puVar8 != puVar4; puVar8 = puVar8 + 6) {
      if (*(longlong *)(puVar8 + 4) != 0) {
        (*DAT_140801fe0)(0x8a11,*puVar8);
        (*DAT_140802180)(0x8a11);
      }
      (*DAT_140802030)(1,puVar8);
      uVar15 = (ulonglong)(uint)puVar8[2];
      if (uVar15 != 0) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
        DAT_140e62fd8 = DAT_140e62fd8 - uVar15;
        DAT_140e63028 = DAT_140e63028 - uVar15;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
        if (DAT_140e63028 < 1) {
          FUN_14029dca0("MemoryManager::MinusMemory():  RAM underflow\n");
        }
        if (DAT_140e62fd8 < 1) {
          FUN_14029dca0("MemoryManager::MinusMemory(): VRAM underflow\n");
        }
      }
    }
    if (*plVar12 != plVar12[1]) {
      plVar12[1] = *plVar12;
    }
    plVar12 = plVar12 + 3;
  } while (plVar12 != (longlong *)&DAT_140830d40);
  LOCK();
  DAT_140830d50 = 0;
  UNLOCK();
  for (plVar12 = DAT_140808430; plVar12 != (longlong *)0x0; plVar12 = (longlong *)plVar12[1]) {
    (**(code **)(*plVar12 + 8))(plVar12);
  }
  FUN_140331260(&DAT_140eb26a8);
  FUN_140331260(&DAT_140eb2700);
  FUN_140331260(&DAT_140eb2758);
  puVar9 = &DAT_140eb25b8;
  lVar14 = 0x11;
  do {
    if ((HCURSOR)*puVar9 != (HCURSOR)0x0) {
      DestroyCursor((HCURSOR)*puVar9);
    }
    *puVar9 = 0;
    puVar9 = puVar9 + 1;
    lVar14 = lVar14 + -1;
  } while (lVar14 != 0);
  FUN_14036bdc0(&DAT_140eac970);
  piVar10 = DAT_141a0be68;
  if (DAT_141a0be68 != DAT_141a0be70) {
    do {
      (*DAT_140802050)(*piVar10 * 2,piVar10 + 2);
      piVar10 = piVar10 + 0x44;
    } while (piVar10 != DAT_141a0be70);
  }
  if (DAT_140c7a3bc != 0) {
    glDeleteTextures(1,&DAT_140c7a3bc);
    DAT_140c7a3bc = 0;
    DAT_140c7a3e7 = 0;
  }
  FUN_1402e58f0(&DAT_140c7a440);
  DAT_140c7a3d0 = 0;
  FUN_1402e4210(&DAT_140c7a3b8);
  pvVar3 = DAT_1419c0260;
  if (DAT_1419c0260 != (void *)0x0) {
    _eh_vector_destructor_iterator_
              (DAT_1419c0260,0x2bc0,*(__uint64 *)((longlong)DAT_1419c0260 + -8),FUN_140056750);
    thunk_FUN_14014aa00((longlong)pvVar3 + -8,*(longlong *)((longlong)pvVar3 + -8) * 0x2bc0 + 8);
  }
  DAT_1419c0260 = (void *)0x0;
  if (DAT_1419b4e18 != '\0') {
    FUN_14029dec0("Destroying terrain node cache\n");
    if (DAT_1419b4e54 != 0) {
      thunk_FUN_14014aa00();
    }
    if (DAT_1419b4e5c != 0) {
      thunk_FUN_14014aa00();
    }
    DAT_1419b4db0 = 0;
    if (DAT_1419b4db4 != 0) {
      FUN_140063330();
    }
    DAT_1419b4db4 = 0;
    FUN_14032d080(&DAT_1419b4c30);
    FUN_14032d080(&DAT_1419b4cd0);
    lVar14 = 0x1419b4a5c;
    do {
      if (DAT_140807baa != '\0') {
        *(undefined8 *)(lVar14 + -0xc) = 0;
        (*DAT_140802030)(1,lVar14);
        *(undefined8 *)(lVar14 + -4) = 0;
      }
      lVar14 = lVar14 + 0x14;
    } while (lVar14 < 0x1419b4b9c);
    lVar14 = 0x1419b491c;
    do {
      if (DAT_140807baa != '\0') {
        *(undefined8 *)(lVar14 + -0xc) = 0;
        (*DAT_140802030)(1,lVar14);
        *(undefined8 *)(lVar14 + -4) = 0;
      }
      lVar14 = lVar14 + 0x14;
    } while (lVar14 < 0x1419b4a5c);
  }
  if (DAT_1419b18d6 != '\0') {
    FUN_14029dec0("Destroying atmospheres\n");
    iVar11 = 0;
    if (0 < DAT_1419b18c0) {
      lVar14 = 0;
      iVar6 = DAT_1419b18c0;
      do {
        lVar13 = DAT_1419b18d8 + lVar14;
        if ((*(uint *)(lVar13 + 0xa0) & 0x7ffffff) != 0) {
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
          FUN_140451ba0(lVar13);
          iVar6 = DAT_1419b18c0;
        }
        iVar11 = iVar11 + 1;
        lVar14 = lVar14 + 0xa8;
      } while (iVar11 < iVar6);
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
      glDeleteTextures(1,&DAT_1419b1928);
    }
  }
  FUN_140194bd0();
  FUN_14017a840(&DAT_14082acd0);
  FUN_14017a840(&DAT_14082afb0);
  FUN_1402f00e0();
  if (DAT_14080b7c0 != DAT_14080b7c8) {
    DAT_14080b7c8 = DAT_14080b7c0;
  }
  lVar14 = DAT_14080b7d8;
  if (DAT_14080b7d8 != DAT_14080b7e0) {
    do {
      if (*(int *)(lVar14 + 0x1bcc) != 0) {
        glDeleteTextures(1,lVar14 + 0x1bcc);
        *(undefined4 *)(lVar14 + 0x1bcc) = 0;
        *(undefined1 *)(lVar14 + 0x1bf7) = 0;
      }
      if (*(int *)(lVar14 + 0x1c74) != 0) {
        glDeleteTextures(1,lVar14 + 0x1c74);
        *(undefined4 *)(lVar14 + 0x1c74) = 0;
        *(undefined1 *)(lVar14 + 0x1c9f) = 0;
      }
      lVar14 = lVar14 + 0x1d18;
    } while (lVar14 != DAT_14080b7e0);
  }
  plVar12 = &DAT_140e6def8;
  do {
    if (*plVar12 != 0) {
      (*DAT_140800da0)(*plVar12,1,500000000);
      (*DAT_140800db8)(*plVar12);
      *plVar12 = 0;
    }
    plVar12 = plVar12 + 1;
  } while (plVar12 != (longlong *)&DAT_140e6df08);
  FUN_140335eb0(&DAT_140e6d480);
  FUN_140335eb0(&DAT_140e6d4b8);
  if (DAT_140e6d478 != 0) {
    thunk_FUN_14014aa00();
  }
  FUN_140335eb0(&DAT_140e6d518);
  FUN_140335eb0(&DAT_140e6d550);
  if (DAT_140e6d510 != 0) {
    thunk_FUN_14014aa00();
  }
  if (DAT_140e67440 != '\0') {
    FUN_140300910(&DAT_140e67410);
  }
  if (DAT_140e67700 != '\0') {
    FUN_140300910(&DAT_140e676d0);
  }
  if (DAT_140e679c0 != '\0') {
    FUN_140300910(&DAT_140e67990);
  }
  if ((DAT_140e69a88 & 1) != 0) {
    FUN_1403060e0(&DAT_140e67c50);
  }
  if ((DAT_140e6b8c8 & 1) != 0) {
    FUN_1403060e0(&DAT_140e69a90);
  }
  if (DAT_140e65add != '\0') {
    FUN_140300ee0(&DAT_140e6cf38);
    DAT_140e65add = '\0';
  }
  if ((DAT_140e6d7a4 != 0) && (DAT_140e6d790 != 0)) {
    (*DAT_140802030)(DAT_140e6d7a4 * DAT_140e6d7a8);
    thunk_FUN_14014aa00(DAT_140e6d790);
    DAT_140e6d790 = 0;
    DAT_140e6d7a4 = 0;
    DAT_140e6d7b0 = 0;
  }
  if ((DAT_140e6d7cc != 0) && (DAT_140e6d7b8 != 0)) {
    (*DAT_140802030)(DAT_140e6d7cc * DAT_140e6d7d0);
    thunk_FUN_14014aa00(DAT_140e6d7b8);
    DAT_140e6d7b8 = 0;
    DAT_140e6d7cc = 0;
    _DAT_140e6d7d8 = 0;
  }
  FUN_14020c230(&DAT_14087a0c0);
  FUN_14029dac0("DONE\n");
  return;
}



/* 140592a90  FUN_140592a90  size=997 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] scripting; 997 bytes, 197 instrs, 30 branches; text: "Loading planetarium (6):
   Aborting loading screen " "Loading planetarium (6): Loading complete " "Loading planetarium (1):
   Initializing user position: " "from locations browser or script " "from config file " "Loading
   planetarium (2): Loading nearby galaxies "; callers: 1, callees: 16 */

void FUN_140592a90(void)

{
  undefined1 auVar1 [16];
  double dVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  double dVar7;
  undefined8 uVar8;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qb;
  double dVar9;
  undefined1 unaff_XMM7 [16];
  undefined8 local_58;
  undefined8 local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined8 local_38;
  undefined8 local_30;
  
  if (5 < DAT_1407611d4) {
    if (DAT_141a08221 == '\0') {
      if (DAT_140807ed5 == '\0') {
        return;
      }
      FUN_14029dec0("Loading planetarium (6): Aborting loading screen\n");
    }
    else if (DAT_140807ed5 == '\0') {
      FUN_14029dec0("Loading planetarium (6): Loading complete\n");
      _DAT_1419d5b98 = DAT_1408550c0 - 1.0;
      _DAT_1419d5b94 = DAT_140855110 + -1;
    }
    else {
      FUN_14029dec0("Loading planetarium (6): Aborting loading screen\n");
    }
    DAT_1407611d4 = 7;
    (&DAT_1407eb0ec)[*(int *)(PTR_DAT_1407eab00 + 4)] = 1;
    (&DAT_1407eb0ed)[*(int *)(PTR_DAT_1407eab00 + 4)] = 0;
    seContainer<seMainMenu,void_(__cdecl_seMainMenu::*)(void)___ptr64>::
    seContainer<seMainMenu,void_(__cdecl_seMainMenu::*)(void)___ptr64>_Constructor_or_Destructor
              (0x1407eb970);
    FUN_1403cedb0(&DAT_140ec0ad0);
    return;
  }
  switch(DAT_1407611d4) {
  case 0:
    if ((*(ushort *)(&DAT_1407ead4c + *(int *)(PTR_DAT_1407eab00 + 4)) & 0x1c0) != 0x100) {
      return;
    }
    break;
  case 1:
    FUN_14029dec0("Loading planetarium (1): Initializing user position: ");
    if (DAT_140ec11e0 == '\0') {
      FUN_14029dac0("from config file\n");
      uVar8 = 2;
      if (*(int *)PTR_DAT_14075eba8 == 2) {
        uVar8 = 4;
      }
      FUN_140279f00(uVar8);
      FUN_1401beaa0(PTR_DAT_14075eba8);
    }
    else {
      FUN_14029dac0("from locations browser or script\n");
      FUN_1403d2560(&DAT_140ec1090,1);
      _DAT_140ec11e0 = 0;
    }
    break;
  case 2:
    FUN_14029dec0("Loading planetarium (2): Loading nearby galaxies\n");
    iVar6 = 0;
    local_48 = 0xffffffffffffffff;
    uStack_40 = 0xffffffffffffffff;
    local_58 = 0xffffffffffffffff;
    local_50 = 0xffffffffffffffff;
    local_38 = 0xffffffffffffffff;
    local_30 = 0xffffffffffffffff;
    if (0 < DAT_140829798) {
      lVar5 = 0;
      do {
        lVar4 = DAT_1408297a8 + lVar5;
        dVar2 = (double)*(float *)(lVar4 + 0x28) - DAT_1419d4738;
        dVar7 = (double)*(float *)(lVar4 + 0x2c) - DAT_1419d4740;
        dVar9 = (double)*(float *)(lVar4 + 0x24) - DAT_1419d4730;
        dVar2 = dVar2 * dVar2 + dVar9 * dVar9 + dVar7 * dVar7;
        if (dVar2 < 0.0) {
          uVar8 = FUN_14014eb10();
          unaff_XMM7._8_4_ = (int)extraout_XMM0_Qb;
          unaff_XMM7._0_8_ = uVar8;
          unaff_XMM7._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
        }
        else {
          auVar1._8_8_ = 0;
          auVar1._0_8_ = dVar2;
          unaff_XMM7 = sqrtpd(unaff_XMM7,auVar1);
        }
        dVar7 = (double)FUN_1405e90f0((double)*(float *)(lVar4 + 0x4c) / unaff_XMM7._0_8_);
        if (DAT_14075eb90 <= dVar7 * (double)DAT_1419d5ab8) {
          local_48 = CONCAT44(local_48._4_4_,iVar6);
          if ((-1 < *(short *)(lVar4 + 0x68)) &&
             ((double)DAT_14075f7f4 <= (double)(DAT_14080b5a0 * *(float *)(lVar4 + 0x1c)) / dVar2))
          {
            FUN_140266940(&DAT_140d8cd00,lVar4,&local_58);
          }
          if ((*(short *)(lVar4 + 0x6a) == -1) &&
             (cVar3 = FUN_140465150(lVar4,(float)unaff_XMM7._0_8_), cVar3 != '\0')) {
            FUN_1404aa290(extraout_XMM0_Qa,lVar4,&local_58);
          }
        }
        iVar6 = iVar6 + 1;
        lVar5 = lVar5 + 0xb0;
      } while (iVar6 < DAT_140829798);
    }
    break;
  case 3:
    FUN_14029dec0("Loading planetarium (3): Loading spacecraft\n");
    for (lVar5 = DAT_1407e9960; lVar5 != 0; lVar5 = *(longlong *)(lVar5 + 0x158)) {
      if ((*(int *)(lVar5 + 0xa4) == 0) || (*(int *)(lVar5 + 0xa4) == 1)) {
        FUN_140538a60(lVar5);
        FUN_140526b20(lVar5 + 0x3fc);
        FUN_140526b20(lVar5 + 0x690);
      }
    }
    FUN_1401f3ac0(&DAT_1407e9960);
    DAT_1407e99d0 = 1;
    break;
  case 4:
    if (DAT_1407611d8 == 0) {
      FUN_14029dec0("Loading planetarium (4): Loading shaders\n");
      FUN_1402cb2d0();
    }
    break;
  case 5:
    FUN_14029dec0("Loading planetarium (5): Preloading startup scene\n");
  }
  DAT_1407611d4 = DAT_1407611d4 + 1;
  return;
}



/* 140592ea0  FUN_140592ea0  size=5705 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 5705 bytes, 1226 instrs, 147 branches; api: FUN_14014aa00, Sleep
   (KERNEL32.DLL); text: " STARTING WORKER THREADS " "STARTING WORKER THREADS..." "DONE " "
   INITIALIZING ENGINE " "INITIALIZING ENGINE..." "Preloading of shaders is disabled "; callers: 1,
   callees: 78 */

void FUN_140592ea0(void)

{
  longlong *plVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  byte bVar8;
  char cVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  char *pcVar14;
  int *piVar15;
  uint uVar16;
  longlong lVar17;
  undefined8 *******pppppppuVar18;
  undefined8 *puVar19;
  int iVar20;
  undefined8 *puVar21;
  int iVar22;
  ulonglong uVar23;
  ulonglong *puVar24;
  undefined8 *puVar25;
  int iVar26;
  undefined4 uVar27;
  undefined1 auStackY_498 [32];
  ulonglong *local_458;
  undefined8 uStack_450;
  undefined8 local_448;
  ulonglong uStack_440;
  longlong local_438;
  undefined8 uStack_430;
  undefined8 local_428;
  ulonglong uStack_420;
  undefined8 *******local_418;
  undefined8 uStack_410;
  undefined8 local_408;
  ulonglong uStack_400;
  seSelection local_3f8;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_498;
  iVar26 = 0;
  if ((DAT_1407611d0 & 0x1a000) != 0) {
    return;
  }
  FUN_1402f3220(&DAT_140e60b40);
  FUN_14029dac0("\nSTARTING WORKER THREADS\n");
  FUN_1405e36a0(&DAT_141a088b0,L"STARTING WORKER THREADS...");
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    bVar8 = FUN_1405cc220(&DAT_141a07508);
    DAT_141a08728 = bVar8 ^ 1;
  }
  if ((DAT_141a08225 != '\0') && ((DAT_1407611d0 & 0x1a000) == 0)) {
    if (DAT_141a08728 == 0) {
      DAT_141a08730 = DAT_141a0872c;
      if (2 < DAT_141a0872c) {
        DAT_141a08730 = 1;
        DAT_141a0872c = 1;
      }
    }
    else {
      DAT_141a08730 = 0;
    }
    DAT_141a08734 = DAT_141a08730;
  }
  FUN_14029dac0("DONE\n");
  FUN_14029dac0("\nINITIALIZING ENGINE\n");
  FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING ENGINE...");
  FUN_1405ba8f0(&DAT_141a031f0);
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    if (DAT_1407611d8 == 0) {
      FUN_14029dac0("Preloading of shaders is disabled\n");
    }
    else {
      if (DAT_1407611d8 == 1) {
        FUN_1402cac70();
      }
      else if (DAT_1407611d8 == 2) {
        FUN_1402cb2d0();
      }
      FUN_1402ca720();
    }
  }
  FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING ENGINE...");
  DAT_14080b510 = &DAT_140e63d90;
  FUN_1403238d0();
  FUN_1403110f0();
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    uVar23 = (ulonglong)DAT_1407e9950;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar23;
    uVar10 = SUB168(ZEXT816(0x90) * auVar2,0);
    if (SUB168(ZEXT816(0x90) * auVar2,8) != 0) {
      uVar10 = 0xffffffffffffffff;
    }
    lVar11 = uVar10 + 8;
    if (0xfffffffffffffff7 < uVar10) {
      lVar11 = -1;
    }
    local_458 = (ulonglong *)FUN_1400ca748(lVar11,&PTR_14062d8a0);
    if (local_458 == (ulonglong *)0x0) {
      puVar24 = (ulonglong *)0x0;
    }
    else {
      *local_458 = uVar23;
      puVar24 = local_458 + 1;
      _eh_vector_constructor_iterator_
                (puVar24,0x90,uVar23,(_func_void_void_ptr *)&LAB_1401f2230,FUN_140030c00);
    }
    DAT_1407e9958 = puVar24;
    if (puVar24 == (ulonglong *)0x0) {
      FUN_14029dca0(
                   "seUniformDescriptorStorage::Init(): Can\'t allocate memory for shader[] array\n"
                   );
      DAT_1407e9950 = 0;
    }
  }
  FUN_1401a60d0(&DAT_140764770);
  FUN_1401d7300();
  FUN_1401bda90();
  uVar16 = DAT_1407ecb40;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    uVar23 = CONCAT44(0,DAT_1407ecb40);
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar23;
    uVar10 = SUB168(ZEXT816(0xa8) * auVar3,0);
    if (SUB168(ZEXT816(0xa8) * auVar3,8) != 0) {
      uVar10 = 0xffffffffffffffff;
    }
    lVar11 = uVar10 + 8;
    if (0xfffffffffffffff7 < uVar10) {
      lVar11 = -1;
    }
    local_458 = (ulonglong *)FUN_1400ca748(lVar11,&PTR_14062d8a0);
    if (local_458 == (ulonglong *)0x0) {
      puVar24 = (ulonglong *)0x0;
    }
    else {
      *local_458 = uVar23;
      puVar24 = local_458 + 1;
      _eh_vector_constructor_iterator_(puVar24,0xa8,(ulonglong)uVar16,FUN_1402e6ce0,FUN_1402e6c90);
    }
    DAT_1407ecb50 = puVar24;
    if (puVar24 == (ulonglong *)0x0) {
      FUN_14029dca0("seTextureCache::Init(): Can\'t allocate memory for texture cache data\n");
      DAT_1407ecb40 = 0;
    }
    uVar16 = 0;
    _DAT_1407ecb58 = DAT_1407ecb50;
    if (DAT_1407ecb40 != 1) {
      lVar11 = 0;
      do {
        uVar16 = uVar16 + 1;
        *(ulonglong **)((longlong)DAT_1407ecb50 + lVar11 + 0x60) =
             DAT_1407ecb50 + (longlong)(int)uVar16 * 0x15;
        lVar11 = lVar11 + 0xa8;
      } while (uVar16 < DAT_1407ecb40 - 1);
    }
    DAT_1407ecb50[(ulonglong)(DAT_1407ecb40 - 1) * 0x15 + 0xc] = 0;
    uVar16 = DAT_1407ecab0;
    DAT_1407ecb48 = 1;
    if ((DAT_1407611d0 & 0x1a000) == 0) {
      uVar23 = CONCAT44(0,DAT_1407ecab0);
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar23;
      uVar10 = SUB168(ZEXT816(0xf8) * auVar4,0);
      if (SUB168(ZEXT816(0xf8) * auVar4,8) != 0) {
        uVar10 = 0xffffffffffffffff;
      }
      lVar11 = uVar10 + 8;
      if (0xfffffffffffffff7 < uVar10) {
        lVar11 = -1;
      }
      local_458 = (ulonglong *)FUN_1400ca748(lVar11,&PTR_14062d8a0);
      if (local_458 == (ulonglong *)0x0) {
        puVar24 = (ulonglong *)0x0;
      }
      else {
        *local_458 = uVar23;
        puVar24 = local_458 + 1;
        _eh_vector_constructor_iterator_(puVar24,0xf8,(ulonglong)uVar16,FUN_140029280,FUN_140029240)
        ;
      }
      DAT_1407ecac8 = puVar24;
      if (puVar24 == (ulonglong *)0x0) {
        FUN_14029dca0("seMeshCache::Init(): Can\'t allocate memory for mesh cache data\n");
        DAT_1407ecab0 = 0;
      }
      uVar16 = 0;
      DAT_1407ecad8 = DAT_1407ecac8;
      if (DAT_1407ecab0 != 1) {
        lVar11 = 0;
        do {
          uVar16 = uVar16 + 1;
          *(ulonglong **)((longlong)DAT_1407ecac8 + lVar11 + 0xd0) =
               DAT_1407ecac8 + (longlong)(int)uVar16 * 0x1f;
          lVar11 = lVar11 + 0xf8;
        } while (uVar16 < DAT_1407ecab0 - 1);
      }
      DAT_1407ecac8[(ulonglong)(DAT_1407ecab0 - 1) * 0x1f + 0x1a] = 0;
      DAT_1407ecad0 = 1;
    }
  }
  FUN_1404b9780();
  FUN_140487210();
  FUN_140265710();
  FUN_14026f4f0();
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    if (DAT_1419c0220 == 0) {
      DAT_1419c0220 = 0x40;
    }
    uVar16 = DAT_1419c0220;
    uVar23 = CONCAT44(0,DAT_1419c0220);
    auVar5._8_8_ = 0;
    auVar5._0_8_ = uVar23;
    uVar10 = SUB168(ZEXT816(0x2bc0) * auVar5,0);
    if (SUB168(ZEXT816(0x2bc0) * auVar5,8) != 0) {
      uVar10 = 0xffffffffffffffff;
    }
    lVar11 = uVar10 + 8;
    if (0xfffffffffffffff7 < uVar10) {
      lVar11 = -1;
    }
    local_458 = (ulonglong *)FUN_1400ca748(lVar11,&PTR_14062d8a0);
    if (local_458 == (ulonglong *)0x0) {
      puVar24 = (ulonglong *)0x0;
    }
    else {
      *local_458 = uVar23;
      puVar24 = local_458 + 1;
      _eh_vector_constructor_iterator_(puVar24,0x2bc0,(ulonglong)uVar16,FUN_140510d00,FUN_140056750)
      ;
    }
    DAT_1419c0260 = puVar24;
    if (puVar24 == (ulonglong *)0x0) {
      FUN_14029dca0("seSolarSystemCache::Init(): Can\'t allocate memory for SolarSystem[] array\n");
      DAT_1419c0220 = 0;
    }
  }
  FUN_14044f230();
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    DAT_1407faee0 = 0x1000;
    local_458 = (ulonglong *)FUN_1400ca748(0x94000,&PTR_14062d8a0);
    if (local_458 == (ulonglong *)0x0) {
      DAT_1407faee8 = (ulonglong *)0x0;
    }
    else {
      lVar11 = 0x1000;
      puVar24 = local_458 + 0xb;
      do {
        puVar24[5] = 0x3ff0000000000000;
        *puVar24 = 0x3ff0000000000000;
        puVar24[-5] = 0x3ff0000000000000;
        puVar24[-10] = 0x3ff0000000000000;
        puVar24[4] = 0;
        puVar24[3] = 0;
        puVar24[2] = 0;
        puVar24[1] = 0;
        puVar24[-1] = 0;
        puVar24[-2] = 0;
        puVar24[-3] = 0;
        puVar24[-4] = 0;
        puVar24[-6] = 0;
        puVar24[-7] = 0;
        puVar24[-8] = 0;
        puVar24[-9] = 0;
        puVar24 = (ulonglong *)((longlong)puVar24 + 0x94);
        lVar11 = lVar11 + -1;
        DAT_1407faee8 = local_458;
      } while (lVar11 != 0);
    }
    uVar12 = SUB168(ZEXT816(2) * ZEXT216(DAT_1407faee0),0);
    if (SUB168(ZEXT816(2) * ZEXT216(DAT_1407faee0),8) != 0) {
      uVar12 = 0xffffffffffffffff;
    }
    DAT_1407faef0 = FUN_1400ca748(uVar12,&PTR_14062d8a0);
    if ((DAT_1407faee8 == (ulonglong *)0x0) || (DAT_1407faef0 == 0)) {
      FUN_14029dca0("seLandNodeRenderList.Init(): Can\'t allocate memory\n");
      DAT_1407faee0 = 0;
    }
  }
  FUN_140269f90();
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    puVar13 = &DAT_14082cdb0;
    if (DAT_14082cda8 != (undefined4 *)0x0) {
      puVar13 = DAT_14082cda8;
    }
    _DAT_140d8e7d4 = *puVar13;
    DAT_140d8e7d0 = 1;
  }
  FUN_140069040();
  FUN_1400692e0();
  FUN_1402f0880(&DAT_140e60b40);
  uStack_410 = 0;
  local_408 = 0;
  uStack_400 = 0xf;
  local_418 = (undefined8 *******)0x0;
  uStack_430 = 0;
  local_428 = 5;
  uStack_420 = 0xf;
  local_438 = 0x505349445f;
  uStack_450 = 0;
  local_448 = 4;
  uStack_440 = 0xf;
  local_458 = (ulonglong *)0x4c4f435f;
  FUN_14017a920(&DAT_14082afb0,0);
  if (0xf < uStack_440) {
    if ((0xfff < uStack_440 + 1) && (0x1f < (longlong)local_458 + (-8 - local_458[-1]))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_420) {
    if ((0xfff < uStack_420 + 1) && (0x1f < (local_438 - *(longlong *)(local_438 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_400) {
    if ((0xfff < uStack_400 + 1) &&
       (0x1f < (ulonglong)((longlong)local_418 + (-8 - (longlong)local_418[-1]))))
    goto LAB_1405944b2;
    thunk_FUN_14014aa00();
  }
  uStack_450 = 0;
  local_448 = 5;
  uStack_440 = 0xf;
  local_458 = (ulonglong *)0x4f4148525f;
  uStack_430 = 0;
  local_428 = 5;
  uStack_420 = 0xf;
  local_438 = 0x4d524f4e5f;
  uStack_410 = 0;
  local_408 = 4;
  uStack_400 = 0xf;
  local_418 = (undefined8 *******)0x4c4f435f;
  FUN_14017a920(&DAT_14082acd0,1);
  if (0xf < uStack_400) {
    if ((0xfff < uStack_400 + 1) &&
       (0x1f < (ulonglong)((longlong)local_418 + (-8 - (longlong)local_418[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_420) {
    if ((0xfff < uStack_420 + 1) && (0x1f < (local_438 - *(longlong *)(local_438 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_440) {
    if ((0xfff < uStack_440 + 1) && (0x1f < (longlong)local_458 + (-8 - local_458[-1]))) {
LAB_1405944b2:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (DAT_14082b209 == '\0') {
    FUN_1401797d0(&DAT_14082afb0);
  }
  else {
    FUN_1401788d0();
  }
  if (DAT_14082af29 == '\0') {
    FUN_1401797d0(&DAT_14082acd0);
  }
  else {
    FUN_1401788d0();
  }
  if ((((DAT_1407611d0 & 0x1a000) == 0) && (DAT_14075a68c != '\0')) && (DAT_140e62018 == '\0')) {
    FUN_14029dec0("Loading planet materials presets\n");
    uStack_430 = 0;
    local_428 = 5;
    uStack_420 = 0xf;
    local_438 = 0x6c6d702e2a;
    _DAT_140829538 = 0;
    FUN_140041ee0(&DAT_140829520);
    FUN_14028f8e0(&DAT_140829518,&DAT_140d94c78);
    uVar27 = FUN_14028f490(&DAT_140829518);
    if (0xf < uStack_420) {
      if ((0xfff < uStack_420 + 1) && (0x1f < (local_438 - *(longlong *)(local_438 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      uVar27 = thunk_FUN_14014aa00();
    }
    if (DAT_140829518 != 0) {
      iVar20 = 0;
      if (0 < DAT_140829518) {
        do {
          uVar27 = FUN_14015f8d0(uVar27,iVar20);
          iVar20 = iVar20 + 1;
        } while (iVar20 < DAT_140829518);
      }
      if (DAT_140829510 != 0) {
        DAT_140829540 = 1;
      }
    }
  }
  FUN_140161a10();
  FUN_140379580();
  FUN_140550c50();
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    DAT_1407fb440 = 0x4000;
    local_458 = (ulonglong *)FUN_1400ca748(0x580000,&PTR_14062d8a0);
    if (local_458 == (ulonglong *)0x0) {
      unique0x10001e6e = (ulonglong *)0x0;
    }
    else {
      lVar11 = 0x4000;
      puVar24 = local_458 + 0xc;
      do {
        puVar24[5] = 0x3ff0000000000000;
        *puVar24 = 0x3ff0000000000000;
        puVar24[-5] = 0x3ff0000000000000;
        puVar24[-10] = 0x3ff0000000000000;
        puVar24[4] = 0;
        puVar24[3] = 0;
        puVar24[2] = 0;
        puVar24[1] = 0;
        puVar24[-1] = 0;
        puVar24[-2] = 0;
        puVar24[-3] = 0;
        puVar24[-4] = 0;
        puVar24[-6] = 0;
        puVar24[-7] = 0;
        puVar24[-8] = 0;
        puVar24[-9] = 0;
        puVar24[0x15] = 0x3ff0000000000000;
        puVar24[0x10] = 0x3ff0000000000000;
        puVar24[0xb] = 0x3ff0000000000000;
        puVar24[6] = 0x3ff0000000000000;
        puVar24[0x14] = 0;
        puVar24[0x13] = 0;
        puVar24[0x12] = 0;
        puVar24[0x11] = 0;
        puVar24[0xf] = 0;
        puVar24[0xe] = 0;
        puVar24[0xd] = 0;
        puVar24[0xc] = 0;
        puVar24[10] = 0;
        puVar24[9] = 0;
        puVar24[8] = 0;
        puVar24[7] = 0;
        puVar24[0x16] = 0;
        puVar24[0x17] = 0;
        puVar24[0x18] = 0;
        puVar24[0x19] = 0;
        puVar24[0x1a] = 0;
        puVar24[0x1b] = 0;
        puVar24[0x1c] = 0;
        puVar24[0x1d] = 0;
        puVar24[0x1e] = 0;
        puVar24 = puVar24 + 0x2c;
        lVar11 = lVar11 + -1;
        unique0x10001e76 = local_458;
      } while (lVar11 != 0);
    }
    if (register0x00000000 == (ulonglong *)0x0) {
      FUN_14029dca0("StarNodeRenderList.Init(): Can\'t allocate memory\n");
      DAT_1407fb440 = 0;
    }
  }
  iVar20 = 100000;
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
    auVar6._8_8_ = 0;
    auVar6._0_8_ = (longlong)DAT_141a07504;
    uVar12 = SUB168(ZEXT816(8) * auVar6,0);
    if (SUB168(ZEXT816(8) * auVar6,8) != 0) {
      uVar12 = 0xffffffffffffffff;
    }
    DAT_1419c0ec8 = FUN_1400ca748(uVar12,&PTR_14062d8a0);
    if (DAT_1419c0ec8 == 0) {
LAB_140593bae:
      FUN_14029dca0("seStarNodeCache::Init(): Can\'t allocate StarsWorkingArray[]\n");
      DAT_1419c0ec0 = 0;
    }
    else {
      iVar22 = 0;
      if (0 < DAT_1419c0ec0) {
        lVar11 = 0;
        do {
          local_458 = (ulonglong *)FUN_1400ca748(0xf0000,&PTR_14062d8a0);
          if (local_458 == (ulonglong *)0x0) {
            puVar24 = (ulonglong *)0x0;
          }
          else {
            lVar17 = 0x4000;
            puVar13 = (undefined4 *)((longlong)local_458 + 0xc);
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
              lVar17 = lVar17 + -1;
              puVar24 = local_458;
            } while (lVar17 != 0);
          }
          *(ulonglong **)(DAT_1419c0ec8 + lVar11) = puVar24;
          if (*(longlong *)(DAT_1419c0ec8 + lVar11) == 0) goto LAB_140593bae;
          iVar22 = iVar22 + 1;
          lVar11 = lVar11 + 8;
        } while (iVar22 < DAT_1419c0ec0);
      }
    }
    if ((DAT_1407611d0 & 0x1a000) == 0) {
      DAT_1407fad60 = 0x4000;
      local_458 = (ulonglong *)FUN_1400ca748(0x500000,&PTR_14062d8a0);
      if (local_458 == (ulonglong *)0x0) {
        DAT_1407fad68 = (ulonglong *)0x0;
      }
      else {
        lVar11 = 0x4000;
        puVar24 = local_458 + 0xb;
        do {
          puVar24[5] = 0x3ff0000000000000;
          *puVar24 = 0x3ff0000000000000;
          puVar24[-5] = 0x3ff0000000000000;
          puVar24[-10] = 0x3ff0000000000000;
          puVar24[4] = 0;
          puVar24[3] = 0;
          puVar24[2] = 0;
          puVar24[1] = 0;
          puVar24[-1] = 0;
          puVar24[-2] = 0;
          puVar24[-3] = 0;
          puVar24[-4] = 0;
          puVar24[-6] = 0;
          puVar24[-7] = 0;
          puVar24[-8] = 0;
          puVar24[-9] = 0;
          puVar24[0x15] = 0x3ff0000000000000;
          puVar24[0x10] = 0x3ff0000000000000;
          puVar24[0xb] = 0x3ff0000000000000;
          puVar24[6] = 0x3ff0000000000000;
          puVar24[0x14] = 0;
          puVar24[0x13] = 0;
          puVar24[0x12] = 0;
          puVar24[0x11] = 0;
          puVar24[0xf] = 0;
          puVar24[0xe] = 0;
          puVar24[0xd] = 0;
          puVar24[0xc] = 0;
          puVar24[10] = 0;
          puVar24[9] = 0;
          puVar24[8] = 0;
          puVar24[7] = 0;
          puVar24[0x16] = 0;
          puVar24[0x17] = 0;
          puVar24[0x18] = 0;
          puVar24[0x19] = 0;
          puVar24[0x1a] = 0;
          puVar24[0x1b] = 0;
          puVar24 = puVar24 + 0x28;
          lVar11 = lVar11 + -1;
          DAT_1407fad68 = local_458;
        } while (lVar11 != 0);
      }
      if (DAT_1407fad68 == (ulonglong *)0x0) {
        FUN_14029dca0("GalNodeRenderList.Init(): Can\'t allocate memory\n");
        DAT_1407fad60 = 0;
      }
      if ((DAT_1407611d0 & 0x1a000) == 0) {
        if (0 < DAT_1419b34a4) {
          iVar20 = (DAT_1419b34a4 / 1000 + 1) * 1000;
        }
        DAT_1419b34c0 = 0x110;
        DAT_1419b3518 = FUN_140491610;
        _DAT_1419b3520 = &LAB_1404915c0;
        DAT_1419b3528 = FUN_1404914b0;
        DAT_1419b34c8 = 1;
        DAT_1419b3570 = DAT_141a07504;
        auVar7._8_8_ = 0;
        auVar7._0_8_ = (longlong)DAT_141a07504;
        uVar12 = SUB168(ZEXT816(8) * auVar7,0);
        if (SUB168(ZEXT816(8) * auVar7,8) != 0) {
          uVar12 = 0xffffffffffffffff;
        }
        _DAT_1419b34ec = iVar20;
        DAT_1419b3578 = FUN_1400ca748(uVar12,&PTR_14062d8a0);
        if (DAT_1419b3578 == 0) {
LAB_140593e45:
          FUN_14029dca0("seGalNodeCache::Init(): Can\'t allocate GalWorkingArray[]\n");
          DAT_1419b3570 = 0;
        }
        else {
          iVar20 = 0;
          if (0 < DAT_1419b3570) {
            lVar11 = 0;
            do {
              local_458 = (ulonglong *)FUN_1400ca748(0x2c0008,&PTR_14062d8a0);
              if (local_458 == (ulonglong *)0x0) {
                puVar24 = (ulonglong *)0x0;
              }
              else {
                *local_458 = 0x4000;
                puVar24 = local_458 + 1;
                _eh_vector_constructor_iterator_
                          (puVar24,0xb0,0x4000,FUN_14001efc0,(_func_void_void_ptr *)&LAB_14001f2b0);
              }
              *(ulonglong **)(DAT_1419b3578 + lVar11) = puVar24;
              if (*(longlong *)(DAT_1419b3578 + lVar11) == 0) goto LAB_140593e45;
              iVar20 = iVar20 + 1;
              lVar11 = lVar11 + 8;
            } while (iVar20 < DAT_1419b3570);
          }
        }
      }
    }
  }
  FUN_1401ea260(&DAT_140855b10);
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_140440660(&local_438,DAT_140855540);
    FUN_140440660(&local_458,DAT_140855548 - 1.1574074074074073e-05);
    FUN_1401e5c90(&DAT_1408554a0,&local_418);
    pppppppuVar18 = &local_418;
    if (0xf < uStack_400) {
      pppppppuVar18 = local_418;
    }
    FUN_1401ed4c0(&DAT_140861d60,pppppppuVar18);
    FUN_1401ed370(&DAT_140861d60);
    DAT_140861e89 = DAT_140855b09;
    _DAT_140861e20 = 0;
    if (0xf < uStack_400) {
      if ((0xfff < uStack_400 + 1) &&
         (0x1f < (ulonglong)((longlong)local_418 + (-8 - (longlong)local_418[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  FUN_140256e70();
  FUN_14029dac0("DONE\n");
  FUN_140168bd0(&DAT_1408295a0);
  FUN_14047ec80();
  FUN_1401713f0();
  FUN_140466530();
  FUN_140473c90(&DAT_1419b2dc0);
  FUN_1401f4e10();
  if (DAT_141a08730 == 2) {
    while (DAT_141a076cc != 0) {
      Sleep(10);
    }
    FUN_1405cd160(&DAT_141a08328);
  }
  FUN_1401b66e0();
  FUN_140496700();
  FUN_14047e770();
  FUN_140170d20();
  FUN_140168210();
  FUN_1404652f0();
  FUN_140472aa0(&DAT_1419b2dc0);
  FUN_1405185e0();
  FUN_140486cb0();
  FUN_140261d70();
  FUN_140267b60();
  FUN_14029dac0("\nINITIALIZING ENGINE\n");
  FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING ENGINE...");
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    seSelection::seSelection(&local_3f8);
    if (DAT_14080b7d8 != DAT_14080b7e0) {
      puVar25 = DAT_14080b7d8 + 0xd;
      puVar21 = DAT_14080b7d8;
      do {
        if (puVar25[2] != 0) {
          cVar9 = FUN_14059cfa0(&local_3f8,puVar25,1);
          if (cVar9 == '\0') {
            FUN_1402542a0(&local_418,puVar25);
            puVar19 = puVar21;
            if (0xf < (ulonglong)puVar25[-10]) {
              puVar19 = (undefined8 *)*puVar21;
            }
            FUN_14029dca0("seBiomePresetStorage::Init(): Preset \"%s\" has unknown UseFor object \"%s\"\n"
                          ,puVar19);
            if (0xf < uStack_400) {
              if ((0xfff < uStack_400 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_418 + (-8 - (longlong)local_418[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
          else {
            puVar25[4] = local_3f8.seSelectionBasic_data.offset_0x8;
            puVar25[5] = local_3f8.seSelectionBasic_data.offset_0x10;
            puVar25[6] = local_3f8.seSelectionBasic_data.offset_0x18;
            puVar25[7] = local_3f8.seSelectionBasic_data.offset_0x20;
            puVar25[8] = local_3f8.seSelectionBasic_data.offset_0x28;
            puVar25[9] = local_3f8.seSelectionBasic_data.offset_0x30;
          }
        }
        puVar21 = puVar21 + 0x3a3;
        puVar25 = puVar25 + 0x3a3;
      } while (puVar21 != DAT_14080b7e0);
    }
                    /* inlined constructor: seSelection::seSelection */
    local_3f8.vftablePtr = &seSelection::vftable;
    FUN_14001b890(&local_3f8.seSelection_data.offset_0x78);
    FUN_14001b890(&local_3f8.seSelection_data.offset_0x58);
    FUN_14001b890(&local_3f8.seSelection_data.offset_0x38);
    FUN_14001b890(&local_3f8.seSelection_data.offset_0x18);
    FUN_14001b890(&local_3f8.seSelectionBasic_data.field_0x1f8);
                    /* inlined constructor: seSelectionBasic::seSelectionBasic */
    local_3f8.vftablePtr = (seSelection_vftable *)&seSelectionBasic::vftable;
    FUN_14001b7b0(&local_3f8.seSelectionBasic_data.offset_0x60);
    FUN_14001b890(&local_3f8.seSelectionBasic_data.offset_0x40);
  }
  FUN_140259880();
  FUN_1405e6180();
  FUN_14045af00();
  FUN_140447130();
  if ((DAT_1407611d0 & 0x1a000) != 0) goto LAB_140594378;
  pcVar14 = &DAT_140e66ae0;
  if (DAT_140e66ad8 != (char *)0x0) {
    pcVar14 = DAT_140e66ad8;
  }
  plVar1 = DAT_140808430;
  if (*pcVar14 == '\0') {
LAB_1405941fe:
    DAT_140eac974 = DAT_1407fba5c;
    DAT_140eac970 = DAT_1407fba58;
  }
  else {
    piVar15 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar15 = DAT_140e64010;
    }
    if (*piVar15 != 1) {
      piVar15 = &DAT_140e63ee8;
      if (DAT_140e63ee0 != (int *)0x0) {
        piVar15 = DAT_140e63ee0;
      }
      if (*piVar15 != 2) goto LAB_1405941fe;
    }
    DAT_140eac974 = DAT_140e672f4;
    DAT_140eac970 = DAT_140e672f0;
  }
  for (; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[1]) {
    (**(code **)*plVar1)(plVar1);
  }
  FUN_14024cb10();
  piVar15 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar15 = DAT_140e64010;
  }
  if (*piVar15 == 1) {
    FUN_1402536d0();
  }
  DAT_140eaf57c = 1;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_14002f9a0(&DAT_141a0be68,0x200);
    lVar11 = DAT_141a0be68;
    if (DAT_141a0be68 != DAT_141a0be70) {
      do {
        FUN_1401e2b10(lVar11,DAT_140764764);
        lVar11 = lVar11 + 0x110;
      } while (lVar11 != DAT_141a0be70);
    }
    lVar11 = (DAT_141a0be58 - DAT_141a0be50) / 6 + (DAT_141a0be58 - DAT_141a0be50 >> 0x3f);
    uVar23 = (lVar11 >> 2) - (lVar11 >> 0x3f);
    uVar10 = (ulonglong)(int)(DAT_141a0be28 - DAT_141a0be20 >> 3);
    if (uVar10 < uVar23) {
      DAT_141a0be58 = DAT_141a0be50 + uVar10 * 0x18;
    }
    else if (uVar23 < uVar10) {
      if ((ulonglong)((DAT_141a0be60 - DAT_141a0be50) / 0x18) < uVar10) {
        FUN_14002fd10(&DAT_141a0be50);
      }
      else {
        DAT_141a0be58 = FUN_14002fea0(DAT_141a0be58,uVar10 - uVar23);
      }
    }
    if (0 < (longlong)uVar10) {
      lVar11 = 0;
      do {
        *(int *)(*(longlong *)(DAT_141a0be20 + lVar11 * 8) + 0xc) = iVar26;
        iVar26 = iVar26 + 1;
        lVar11 = lVar11 + 1;
      } while (lVar11 < (longlong)uVar10);
    }
  }
LAB_140594378:
  FUN_14020da30();
  DAT_140e6201c = 0;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    if (DAT_141a08728 == 0) {
      if (2 < DAT_141a0872c) {
        DAT_141a0872c = 1;
      }
      DAT_141a08734 = DAT_141a0872c;
    }
    else {
      DAT_141a08734 = 1;
    }
    DAT_141a08730 = DAT_141a08734;
    (**(code **)(DAT_140eae960 + 0xc0))(&DAT_140eae960);
    for (plVar1 = DAT_140808430; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[1]) {
      (**(code **)(*plVar1 + 0x18))(plVar1);
    }
  }
  FUN_14029dac0("DONE\n");
  return;
}



/* 140594510  FUN_140594510  size=198 */

/* [analysis] engine; 198 bytes, 35 instrs, 9 branches; text: "Detected SpaceEngine version (build
   number) change - wiping out the ca..." "Detected hardware or driver version change - building new
   shader cache..." "Performing full building of the shader cache "; callers: 0, callees: 2 */

void FUN_140594510(void)

{
  undefined8 *puVar1;
  
  if ((DAT_1407611d0 & 0x1a000) != 0) {
    return;
  }
  if (DAT_140807eda == '\0') {
    if (DAT_140807ed8 == '\0') {
      return;
    }
  }
  else if (DAT_140807ed8 == '\0') {
    puVar1 = &DAT_140d949f8;
    if (0xf < DAT_140d94a10) {
      puVar1 = DAT_140d949f8;
    }
    FUN_14029dec0("Detected hardware or driver version change - building new shader cache \"%s\"\n",
                  puVar1);
    goto LAB_140594592;
  }
  FUN_14029dec0("Detected SpaceEngine version (build number) change - wiping out the cache\n");
  puVar1 = &DAT_140d94878;
  if (0xf < DAT_140d94890) {
    puVar1 = DAT_140d94878;
  }
  FUN_140295ae0(puVar1);
LAB_140594592:
  DAT_141a088b9 = 1;
  if (((DAT_140807c22._1_1_ != '\0') && (DAT_14080b4dc != 2)) &&
     (FUN_14029dec0("Performing full building of the shader cache\n"), DAT_1407611d8 != 1)) {
    DAT_1407611d8 = 1;
    DAT_141a088b9 = 1;
  }
  return;
}



/* 1405945e0  FUN_1405945e0  size=626 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 626 bytes, 113 instrs, 8 branches; callers: 1, callees: 1 */

void FUN_1405945e0(void)

{
  longlong lVar1;
  float fVar2;
  
  _DAT_140830d5c = (float)FUN_140154280((DAT_14075f950 + 0.2) / 1.0587362);
  _DAT_140830d5c = 1.0 / _DAT_140830d5c;
  _DAT_14082959c = (float)FUN_140154280((DAT_14075f794 + 0.2) / 1.0587362);
  _DAT_14082959c = 1.0 / _DAT_14082959c;
  fVar2 = (float)FUN_140154280((DAT_14075a610 + 0.2) / 1.0587362);
  DAT_140830dc8 = DAT_14075f94c * DAT_14075f94c;
  DAT_14080d508 = 1.0 / fVar2;
  DAT_140830dcc = DAT_14075f948 * DAT_14075f948;
  DAT_140850478 = DAT_14075f944 * DAT_14075f944;
  if (DAT_14075f7d0 < 3) {
    DAT_14075f7d0 = 3;
  }
  else if (6 < DAT_14075f7d0) {
    DAT_14075f7d0 = 6;
  }
  if (DAT_14075f700 < 3) {
    DAT_14075f700 = 3;
  }
  else if (6 < DAT_14075f700) {
    DAT_14075f700 = 6;
  }
  if (DAT_14080817c < 0) {
    DAT_14080817c = 0;
  }
  else if (3 < DAT_14080817c) {
    DAT_14080817c = 3;
  }
  if (DAT_14080b5e0 < 0) {
    DAT_14080b5e0 = 0;
  }
  else if (2 < DAT_14080b5e0) {
    DAT_14080b5e0 = 2;
  }
  DAT_14080b610 = &DAT_1407fb860;
  DAT_14080b618 = &DAT_1407fb7f0;
  DAT_14080b620 = &DAT_1407fb880;
  DAT_14080b628 = &DAT_1407fb780;
  DAT_14080b630 = &DAT_1407fb870;
  DAT_14080b638 = &DAT_1407fb790;
  _DAT_14080b640 = &DAT_1407fb7d0;
  _DAT_14080b648 = &DAT_1407fb7e0;
  _DAT_14080b650 = &DAT_1407fb830;
  _DAT_14080b658 = &DAT_1407fb800;
  _DAT_14080b660 = &DAT_1407fb850;
  _DAT_14080b668 = &DAT_1407fb7c0;
  _DAT_141a0c2c0 = 0x3e4ccccd;
  uRam0000000141a0c2c8 = 0x3f80000000000000;
  _DAT_141a0c2d0 = 0x3f800000;
  uRam0000000141a0c2d8 = 0x3f80000000000000;
  lVar1 = *(longlong *)ThreadLocalStoragePointer;
  _DAT_141a0c2e0 = 0x3e4ccccd00000000;
  uRam0000000141a0c2e8 = 0x3f80000000000000;
  _DAT_141a0c2f0 = 0x3f80000000000000;
  uRam0000000141a0c2f8 = 0x3f80000000000000;
  *(undefined4 *)(lVar1 + 0x24) = 0;
  _DAT_141a0c300 = 0;
  uRam0000000141a0c308 = 0x3f8000003e4ccccd;
  _DAT_141a0c310 = 0;
  uRam0000000141a0c318 = 0x3f8000003f800000;
  *(undefined4 *)(lVar1 + 0x20) = 0;
  return;
}



/* 140594940  FUN_140594940  size=182 */

/* [analysis] engine; 182 bytes, 51 instrs, 11 branches; callers: 2, callees: 0 */

undefined8 FUN_140594940(void)

{
  longlong *plVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  
  if (((DAT_1407fba82 == '\0') && ((&DAT_1407eb0ed)[*(int *)(PTR_DAT_1407eab00 + 4)] == '\0')) &&
     (DAT_140da2571 == '\0')) {
    piVar3 = &DAT_140e64608;
    if (DAT_140e64600 != (int *)0x0) {
      piVar3 = DAT_140e64600;
    }
    if (0 < *piVar3) {
      if (DAT_140e64010 == (int *)0x0) {
        piVar3 = &DAT_140e64018;
        piVar4 = (int *)0x0;
      }
      else {
        piVar3 = DAT_140e64010;
        piVar4 = DAT_140e64010;
      }
      if (*piVar3 != 1) {
        piVar3 = &DAT_140e64018;
        if (piVar4 != (int *)0x0) {
          piVar3 = piVar4;
        }
        plVar1 = DAT_140808430;
        if (*piVar3 != 5) {
          while( true ) {
            if (plVar1 == (longlong *)0x0) {
              return 1;
            }
            cVar2 = (**(code **)(*plVar1 + 0x58))(plVar1);
            if (cVar2 == '\0') break;
            plVar1 = (longlong *)plVar1[1];
          }
        }
      }
    }
  }
  return 0;
}



/* 140594a00  FUN_140594a00  size=1187 */

/* [analysis] engine; 1187 bytes, 272 instrs, 55 branches; api: FUN_1400a3d30; callers: 0, callees:
   1 */

void FUN_140594a00(void)

{
  bool bVar1;
  bool bVar2;
  char cVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  
  if ((DAT_1419f8c00 != 0) && (DAT_1408505f8 != 0)) {
    puVar6 = &DAT_1419f8bf0;
    if (7 < DAT_1419f8c08) {
      puVar6 = DAT_1419f8bf0;
    }
    if (((DAT_1408505f8 <= DAT_1419f8c00) &&
        (lVar5 = (longlong)puVar6 + DAT_1419f8c00 * 2, lVar4 = thunk_FUN_1400a3d30(puVar6,lVar5),
        lVar4 != lVar5)) && (lVar5 = lVar4 - (longlong)puVar6 >> 1, lVar5 != -1)) {
      if (lVar5 == 0) {
LAB_140594ac5:
        bVar1 = true;
      }
      else {
        puVar6 = &DAT_1419f8bf0;
        if (7 < DAT_1419f8c08) {
          puVar6 = DAT_1419f8bf0;
        }
        if (*(short *)((longlong)puVar6 + lVar5 * 2 + -2) == 0x2f) goto LAB_140594ac5;
        bVar1 = false;
      }
      uVar7 = DAT_1408505f8 + lVar5;
      if (uVar7 == DAT_1419f8c00) {
LAB_140594af5:
        bVar2 = true;
      }
      else {
        puVar6 = &DAT_1419f8bf0;
        if (7 < DAT_1419f8c08) {
          puVar6 = DAT_1419f8bf0;
        }
        if (*(short *)((longlong)puVar6 + uVar7 * 2) == 0x2f) goto LAB_140594af5;
        bVar2 = false;
      }
      if ((bVar1) && (bVar2)) {
        cVar3 = FUN_140598ff0(&DAT_1419f89f0,&DAT_140850608,0,CONCAT71((int7)(uVar7 >> 8),1));
        if (cVar3 != '\0') {
          return;
        }
        cVar3 = FUN_140598ff0(&DAT_1419f89f0,&DAT_140850588,0,1);
        if (cVar3 != '\0') {
          return;
        }
        cVar3 = FUN_140598ff0(&DAT_1419f89f0,&DAT_1408505a8,0,1);
        if (cVar3 != '\0') {
          return;
        }
        puVar6 = &DAT_1408505e8;
        goto LAB_140594e81;
      }
    }
  }
  if (DAT_1419f8c00 != 0) {
    if (DAT_1408505b8 != 0) {
      puVar6 = &DAT_1419f8bf0;
      if (7 < DAT_1419f8c08) {
        puVar6 = DAT_1419f8bf0;
      }
      if (((DAT_1408505b8 <= DAT_1419f8c00) &&
          (lVar5 = (longlong)puVar6 + DAT_1419f8c00 * 2, lVar4 = thunk_FUN_1400a3d30(puVar6,lVar5),
          lVar4 != lVar5)) && (lVar5 = lVar4 - (longlong)puVar6 >> 1, lVar5 != -1)) {
        if (lVar5 == 0) {
LAB_140594c28:
          bVar1 = true;
        }
        else {
          puVar6 = &DAT_1419f8bf0;
          if (7 < DAT_1419f8c08) {
            puVar6 = DAT_1419f8bf0;
          }
          if (*(short *)((longlong)puVar6 + lVar5 * 2 + -2) == 0x2f) goto LAB_140594c28;
          bVar1 = false;
        }
        uVar7 = DAT_1408505b8 + lVar5;
        if (uVar7 == DAT_1419f8c00) {
LAB_140594c58:
          bVar2 = true;
        }
        else {
          puVar6 = &DAT_1419f8bf0;
          if (7 < DAT_1419f8c08) {
            puVar6 = DAT_1419f8bf0;
          }
          if (*(short *)((longlong)puVar6 + uVar7 * 2) == 0x2f) goto LAB_140594c58;
          bVar2 = false;
        }
        if ((bVar1) && (bVar2)) {
          cVar3 = FUN_140598ff0(&DAT_1419f89f0,&DAT_1408505e8,0,CONCAT71((int7)(uVar7 >> 8),1));
          if (cVar3 != '\0') {
            return;
          }
          cVar3 = FUN_140598ff0(&DAT_1419f89f0,&DAT_140850608,0,1);
          if (cVar3 != '\0') {
            return;
          }
          cVar3 = FUN_140598ff0(&DAT_1419f89f0,&DAT_140850588,0,1);
          if (cVar3 != '\0') {
            return;
          }
          puVar6 = &DAT_1408505a8;
          goto LAB_140594e81;
        }
      }
    }
    if ((DAT_1419f8c00 != 0) && (DAT_140850598 != 0)) {
      puVar6 = &DAT_1419f8bf0;
      if (7 < DAT_1419f8c08) {
        puVar6 = DAT_1419f8bf0;
      }
      if (((DAT_140850598 <= DAT_1419f8c00) &&
          (lVar5 = DAT_1419f8c00 * 2, lVar4 = thunk_FUN_1400a3d30(puVar6),
          lVar4 != (longlong)puVar6 + lVar5)) &&
         (lVar5 = lVar4 - (longlong)puVar6 >> 1, lVar5 != -1)) {
        if (lVar5 == 0) {
LAB_140594d88:
          bVar1 = true;
        }
        else {
          puVar6 = &DAT_1419f8bf0;
          if (7 < DAT_1419f8c08) {
            puVar6 = DAT_1419f8bf0;
          }
          if (*(short *)((longlong)puVar6 + lVar5 * 2 + -2) == 0x2f) goto LAB_140594d88;
          bVar1 = false;
        }
        if (DAT_140850598 + lVar5 == DAT_1419f8c00) {
LAB_140594db1:
          bVar2 = true;
        }
        else {
          puVar6 = &DAT_1419f8bf0;
          if (7 < DAT_1419f8c08) {
            puVar6 = DAT_1419f8bf0;
          }
          if (*(short *)((longlong)puVar6 + (DAT_140850598 + lVar5) * 2) == 0x2f)
          goto LAB_140594db1;
          bVar2 = false;
        }
        if ((bVar1) && (bVar2)) {
          cVar3 = FUN_140598ff0(&DAT_1419f89f0,&DAT_1408505a8,0,1);
          if (cVar3 != '\0') {
            return;
          }
          cVar3 = FUN_140598ff0(&DAT_1419f89f0,&DAT_1408505e8,0,1);
          if (cVar3 != '\0') {
            return;
          }
          cVar3 = FUN_140598ff0(&DAT_1419f89f0,&DAT_140850608,0,1);
          if (cVar3 != '\0') {
            return;
          }
          puVar6 = &DAT_140850588;
          goto LAB_140594e81;
        }
      }
    }
  }
  cVar3 = FUN_140598ff0(&DAT_1419f89f0,&DAT_140850588,0,1);
  if (cVar3 != '\0') {
    return;
  }
  cVar3 = FUN_140598ff0(&DAT_1419f89f0,&DAT_1408505a8,0,1);
  if (cVar3 != '\0') {
    return;
  }
  cVar3 = FUN_140598ff0(&DAT_1419f89f0,&DAT_1408505e8,0,1);
  if (cVar3 != '\0') {
    return;
  }
  puVar6 = &DAT_140850608;
LAB_140594e81:
  FUN_140598ff0(&DAT_1419f89f0,puVar6,0,1);
  return;
}



/* 140594eb0  FUN_140594eb0  size=1608 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1608 bytes, 398 instrs, 53 branches; api: FUN_14014aa00; callers: 10, callees:
   18 */

ulonglong FUN_140594eb0(undefined8 *param_1,int param_2,undefined8 ****param_3,longlong param_4)

{
  byte bVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 ****ppppuVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  undefined1 auStackY_108 [32];
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 uStack_c8;
  undefined8 uStack_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 ****local_a8;
  undefined8 uStack_a0;
  ulonglong local_98;
  ulonglong local_90;
  undefined8 ****local_88 [2];
  ulonglong local_78;
  ulonglong local_70;
  longlong local_68 [3];
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_108;
  puVar6 = param_1;
  ppppuVar5 = param_3;
  FUN_14059cf10();
  *(undefined1 *)(puVar6 + 0x66) = 0;
  if ((param_2 == -1) && (ppppuVar5[2] != (undefined8 ***)0x0)) {
    FUN_140435430(local_88,param_3);
    uStack_a0 = 0;
    local_98 = 0;
    uVar9 = 7;
    local_90 = 7;
    local_a8 = (undefined8 ****)0x0;
    if ((param_4 == 0) || (*(longlong *)(param_4 + 0x10) == 0)) {
      param_2 = FUN_1401b4830(&DAT_140798e20,local_88);
    }
    else {
      param_2 = FUN_1401b41b0(&DAT_140798e20,local_88);
    }
    if (param_2 == -1) {
      if ((param_4 == 0) || (*(longlong *)(param_4 + 0x10) == 0)) {
        param_2 = FUN_1401b49e0(&DAT_140798e20,local_88);
      }
      else {
        param_2 = FUN_1401b43d0(&DAT_140798e20,local_88);
      }
      if (param_2 == -1) {
        uVar4 = FUN_140435430(local_68,param_3);
        iVar2 = FUN_1401b5720(&DAT_140798e20,uVar4);
        if (7 < local_50) {
          lVar10 = local_68[0];
          if ((0xfff < local_50 * 2 + 2) &&
             (lVar10 = *(longlong *)(local_68[0] + -8), 0x1f < (local_68[0] - lVar10) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00(lVar10);
        }
        if (iVar2 == -1) {
          iVar2 = FUN_14002a660(param_3,0x20);
          if (iVar2 == -1) goto LAB_14059517c;
          uVar11 = 0;
          if (&local_a8 != (undefined8 *****)param_3) {
            ppppuVar5 = param_3;
            if ((undefined8 ***)0x7 < param_3[3]) {
              ppppuVar5 = (undefined8 ****)*param_3;
            }
            FUN_140018ff0(&local_a8,ppppuVar5,param_3[2]);
            uVar9 = local_90;
            uVar11 = local_98;
          }
          uVar7 = (longlong)(iVar2 + 1);
          if (uVar11 < (ulonglong)(longlong)(iVar2 + 1)) {
            uVar7 = uVar11;
          }
          ppppuVar5 = &local_a8;
          if (7 < uVar9) {
            ppppuVar5 = local_a8;
          }
          uVar11 = uVar11 - uVar7;
          FUN_1405f3b80(ppppuVar5,(longlong)ppppuVar5 + uVar7 * 2,uVar11 * 2 + 2);
          local_98 = uVar11;
          if (local_88 != (undefined8 *****)param_3) {
            ppppuVar5 = param_3;
            if ((undefined8 ***)0x7 < param_3[3]) {
              ppppuVar5 = (undefined8 ****)*param_3;
            }
            FUN_140018ff0(local_88,ppppuVar5,param_3[2]);
          }
          uVar9 = (ulonglong)iVar2;
          if (local_78 < uVar9) {
                    /* WARNING: Subroutine does not return */
            FUN_14001a020();
          }
          uVar11 = (longlong)(*(int *)(param_3 + 2) + -1);
          if (local_78 - uVar9 < (ulonglong)(longlong)(*(int *)(param_3 + 2) + -1)) {
            uVar11 = local_78 - uVar9;
          }
          ppppuVar5 = local_88;
          if (7 < local_70) {
            ppppuVar5 = local_88[0];
          }
          lVar10 = (longlong)ppppuVar5 + uVar9 * 2;
          FUN_1405f3b80(lVar10,lVar10 + uVar11 * 2,((local_78 - uVar11) - uVar9) * 2 + 2);
          local_78 = local_78 - uVar11;
          iVar2 = FUN_1401bd210(&DAT_140798e20,local_88);
          if (iVar2 == -1) {
            iVar2 = FUN_1401b5720(&DAT_140798e20,local_88);
            if (iVar2 == -1) {
              param_2 = -1;
              uVar9 = local_90;
              goto LAB_14059517c;
            }
            *(undefined4 *)(param_1 + 1) = 6;
            *(int *)(param_1 + 7) = iVar2;
          }
          else {
            *(undefined4 *)(param_1 + 1) = 6;
            *(undefined4 *)(param_1 + 7) =
                 *(undefined4 *)((longlong)iVar2 * 0x4c + 0x44 + DAT_140798e24);
          }
          if ((undefined8 *****)(param_1 + 9) != &local_a8) {
            ppppuVar5 = &local_a8;
            if (7 < local_90) {
              ppppuVar5 = local_a8;
            }
            FUN_140018ff0(param_1 + 9,ppppuVar5);
          }
          bVar1 = (**(code **)*param_1)(param_1,0);
          uVar9 = local_90;
        }
        else {
          *(undefined4 *)(param_1 + 1) = 5;
          *(int *)(param_1 + 7) = iVar2;
          bVar1 = (**(code **)*param_1)(param_1,0);
        }
        if (7 < uVar9) {
          uVar11 = uVar9 * 2 + 2;
          ppppuVar5 = local_a8;
          if (0xfff < uVar11) {
            uVar11 = uVar9 * 2 + 0x29;
            ppppuVar5 = (undefined8 ****)local_a8[-1];
            if (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)ppppuVar5)))
            goto LAB_1405954e3;
          }
          thunk_FUN_14014aa00(ppppuVar5,uVar11);
        }
        if (local_70 < 8) {
LAB_1405953ee:
          return (ulonglong)bVar1;
        }
        if ((local_70 * 2 + 2 < 0x1000) ||
           ((ulonglong)((longlong)local_88[0] + (-8 - (longlong)local_88[0][-1])) < 0x20)) {
          thunk_FUN_14014aa00();
          goto LAB_1405953ee;
        }
        goto LAB_1405954ab;
      }
    }
LAB_14059517c:
    if (7 < uVar9) {
      if ((0xfff < uVar9 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
LAB_1405954e3:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_70) {
      if ((0xfff < local_70 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_88[0] + (-8 - (longlong)local_88[0][-1])))) {
LAB_1405954ab:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  if (param_2 == -1) {
    uVar9 = FUN_1401c2480(param_1 + 2,param_3,param_1 + 1,param_1 + 9);
    if ((char)uVar9 == '\0') goto LAB_1405954a7;
  }
  else {
    lVar10 = (longlong)param_2 * 0x4c;
    iVar2 = *(int *)(lVar10 + 0x40 + DAT_140798e24);
    *(int *)(param_1 + 1) = iVar2;
    uVar9 = DAT_1407fa4a8;
    local_d8 = 0;
    uStack_d0 = 0;
    uStack_c8 = 0;
    uStack_c0 = 0;
    uStack_b8 = 0;
    local_b0 = 0;
    if (iVar2 == 1) {
      *(undefined4 *)(param_1 + 4) = *(undefined4 *)(lVar10 + 0x44 + DAT_140798e24);
    }
    else {
      if (iVar2 == 2) {
        *(undefined4 *)(param_1 + 4) =
             *(undefined4 *)
              ((longlong)*(int *)(lVar10 + 0x48 + DAT_140798e24) * 0x4c + 0x44 + DAT_140798e24);
        iVar2 = *(int *)(lVar10 + 0x44 + DAT_140798e24);
      }
      else {
        if (iVar2 != 3) {
          if (iVar2 == 5) {
            *(undefined4 *)(param_1 + 7) = *(undefined4 *)(lVar10 + 0x44 + DAT_140798e24);
          }
          else if (iVar2 == 6) {
            iVar2 = *(int *)((longlong)*(int *)(lVar10 + 0x44 + DAT_140798e24) * 0x3810 + 0x37f8 +
                            DAT_1407fa4a8);
            *(int *)(param_1 + 7) = iVar2;
            if ((-1 < iVar2) && (iVar2 < DAT_1419b2f60)) {
              lVar8 = (longlong)iVar2 * 0x5a + DAT_1419b2f78;
              puVar6 = (undefined8 *)
                       FUN_140440660(local_68,SUB84((double)*(float *)(lVar8 + 0x30),0));
              local_d8 = *puVar6;
              uStack_d0 = puVar6[1];
              puVar6 = (undefined8 *)
                       FUN_140440660(local_68,SUB84((double)*(float *)(lVar8 + 0x34),0));
              uStack_c8 = *puVar6;
              uStack_c0 = puVar6[1];
              puVar6 = (undefined8 *)
                       FUN_140440660(local_68,SUB84((double)*(float *)(lVar8 + 0x38),0));
              uStack_b8 = *puVar6;
              local_b0 = puVar6[1];
              lVar8 = FUN_140517c80(*(undefined4 *)puVar6,lVar8,param_1 + 2,&local_d8);
              uVar9 = 0;
              if (lVar8 != 0) {
                uVar3 = FUN_140518030(lVar8,*(undefined4 *)(lVar10 + 0x44 + DAT_140798e24));
                *(undefined4 *)((longlong)param_1 + 0x3c) = uVar3;
                goto LAB_14059542e;
              }
            }
LAB_1405954a7:
            return uVar9 & 0xffffffffffffff00;
          }
          goto LAB_14059542e;
        }
        *(undefined4 *)(param_1 + 4) =
             *(undefined4 *)
              ((longlong)*(int *)(lVar10 + 0x48 + DAT_140798e24) * 0x4c + 0x44 + DAT_140798e24);
        iVar2 = *(int *)(lVar10 + 0x44 + DAT_140798e24) + 0x4000000;
      }
      *(int *)((longlong)param_1 + 0x24) = iVar2;
    }
  }
LAB_14059542e:
  uVar9 = (**(code **)*param_1)(param_1,0);
  return uVar9;
}



/* 140595710  FUN_140595710  size=364 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 364 bytes, 89 instrs, 20 branches; callers: 0, callees: 5 */

void FUN_140595710(void)

{
  ulonglong uVar1;
  char cVar2;
  undefined8 *puVar3;
  longlong lVar4;
  int iVar5;
  
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    if (DAT_1419df47f == '\0') {
      return;
    }
    if ((DAT_1419dd9e8 != 2) && (DAT_1419dd9e8 != -1)) {
      return;
    }
  }
  if (DAT_1419f8bd8 != '\0') {
    FUN_140575f90(&DAT_1419d46d0);
    return;
  }
  if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
    if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1))))
    goto LAB_1405957e3;
    puVar3 = &DAT_1419ef530;
    _DAT_1419f1ed0 = 0;
    _DAT_1419f1ecb = 1;
    DAT_1419f1ecd = 0;
    lVar4 = DAT_1419ef530;
  }
  else {
    puVar3 = &DAT_1419d5d60;
    _DAT_1419df488 = 0;
    _DAT_1419df481 = 1;
    DAT_1419df483 = 0;
    lVar4 = DAT_1419d5d60;
  }
  (**(code **)(lVar4 + 0x30))(puVar3);
LAB_1405957e3:
  iVar5 = 0;
  uVar1 = (DAT_140d93928 - DAT_140d93920) / 0x140;
  if (uVar1 != 0) {
    lVar4 = 0;
    do {
      if (*(int *)(lVar4 + 0x20 + DAT_140d93920) == 6) {
        lVar4 = (longlong)iVar5 * 0x140 + DAT_140d93920;
        if ((lVar4 != 0) && (cVar2 = FUN_140278d00(lVar4), cVar2 != '\0')) {
          FUN_140276120();
        }
        break;
      }
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 0x140;
    } while ((ulonglong)(longlong)iVar5 < uVar1);
  }
  FUN_140595be0(0,0,0);
  FUN_1403822d0();
  return;
}



/* 140595890  FUN_140595890  size=373 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 373 bytes, 90 instrs, 20 branches; callers: 0, callees: 5 */

void FUN_140595890(void)

{
  ulonglong uVar1;
  char cVar2;
  undefined8 *puVar3;
  longlong lVar4;
  int iVar5;
  
  if (DAT_1419f1ec8 != '\0') {
    if (DAT_1419f1eb4 == 2) {
      return;
    }
    if (DAT_1419f1eb4 == -1) {
      return;
    }
  }
  if (DAT_1419df47f != '\0') {
    if (DAT_1419dd9e8 == 2) {
      return;
    }
    if (DAT_1419dd9e8 == -1) {
      return;
    }
  }
  if (DAT_1419f8bd8 != '\0') {
    FUN_140575f90(&DAT_1419d46d0);
    return;
  }
  if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
    if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1))))
    goto LAB_14059596b;
    puVar3 = &DAT_1419ef530;
    _DAT_1419f1ed0 = 0;
    _DAT_1419f1ecb = 1;
    DAT_1419f1ecd = 1;
    lVar4 = DAT_1419ef530;
  }
  else {
    puVar3 = &DAT_1419d5d60;
    _DAT_1419df488 = 0;
    _DAT_1419df481 = 1;
    DAT_1419df483 = 1;
    lVar4 = DAT_1419d5d60;
  }
  (**(code **)(lVar4 + 0x30))(puVar3);
LAB_14059596b:
  iVar5 = 0;
  uVar1 = (DAT_140d93928 - DAT_140d93920) / 0x140;
  if (uVar1 != 0) {
    lVar4 = 0;
    do {
      if (*(int *)(lVar4 + 0x20 + DAT_140d93920) == 7) {
        lVar4 = (longlong)iVar5 * 0x140 + DAT_140d93920;
        if ((lVar4 != 0) && (cVar2 = FUN_140278d00(lVar4), cVar2 != '\0')) {
          FUN_140276120();
        }
        break;
      }
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 0x140;
    } while ((ulonglong)(longlong)iVar5 < uVar1);
  }
  FUN_140595be0(0,1,0);
  FUN_1403822d0();
  return;
}



/* 140595a60  FUN_140595a60  size=373 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 373 bytes, 90 instrs, 20 branches; callers: 0, callees: 5 */

void FUN_140595a60(void)

{
  ulonglong uVar1;
  char cVar2;
  undefined8 *puVar3;
  longlong lVar4;
  int iVar5;
  
  if (DAT_1419f1ec8 != '\0') {
    if (DAT_1419f1eb4 == 2) {
      return;
    }
    if (DAT_1419f1eb4 == -1) {
      return;
    }
  }
  if (DAT_1419df47f != '\0') {
    if (DAT_1419dd9e8 == 2) {
      return;
    }
    if (DAT_1419dd9e8 == -1) {
      return;
    }
  }
  if (DAT_1419f8bd8 != '\0') {
    FUN_140575f90(&DAT_1419d46d0);
    return;
  }
  if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
    if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1))))
    goto LAB_140595b3b;
    puVar3 = &DAT_1419ef530;
    _DAT_1419f1ed0 = 0;
    _DAT_1419f1ecb = 1;
    DAT_1419f1ecd = 0;
    lVar4 = DAT_1419ef530;
  }
  else {
    puVar3 = &DAT_1419d5d60;
    _DAT_1419df488 = 0;
    _DAT_1419df481 = 1;
    DAT_1419df483 = 0;
    lVar4 = DAT_1419d5d60;
  }
  (**(code **)(lVar4 + 0x30))(puVar3);
LAB_140595b3b:
  iVar5 = 0;
  uVar1 = (DAT_140d93928 - DAT_140d93920) / 0x140;
  if (uVar1 != 0) {
    lVar4 = 0;
    do {
      if (*(int *)(lVar4 + 0x20 + DAT_140d93920) == 6) {
        lVar4 = (longlong)iVar5 * 0x140 + DAT_140d93920;
        if ((lVar4 != 0) && (cVar2 = FUN_140278d00(lVar4), cVar2 != '\0')) {
          FUN_140276120();
        }
        break;
      }
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 0x140;
    } while ((ulonglong)(longlong)iVar5 < uVar1);
  }
  FUN_140595be0(0,0,0);
  FUN_1403822d0();
  return;
}



/* 140595be0  FUN_140595be0  size=1838 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1838 bytes, 360 instrs, 49 branches; callers: 4, callees: 11 */

void FUN_140595be0(char param_1,char param_2,double param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined1 auVar4 [16];
  undefined *puVar5;
  int *piVar6;
  undefined4 *puVar7;
  double *pdVar8;
  undefined8 *puVar9;
  double *pdVar10;
  double dVar11;
  double dVar12;
  double dVar13;
  double dVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  double local_res20;
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  double local_c8;
  undefined4 local_c0;
  undefined4 uStack_bc;
  undefined4 uStack_b8;
  float fStack_b4;
  undefined4 local_b0;
  float fStack_ac;
  undefined4 uStack_a8;
  undefined4 uStack_a4;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  
  uVar16 = (undefined4)((ulonglong)param_3 >> 0x20);
  uVar15 = SUB84(param_3,0);
  if (DAT_1419d5ae6 != '\0') {
    return;
  }
  if (1 < DAT_1419d5b0c) {
    return;
  }
  if (DAT_1419f89f8 == 8) {
    param_2 = '\x01';
  }
  else if (((DAT_1419f89f8 - 4U & 0xfffffffc) == 0) && (DAT_1419f89f8 != 6)) {
    param_1 = '\0';
    param_2 = '\0';
  }
  piVar6 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar6 = DAT_140e64010;
  }
  if ((DAT_1419d5b0c == 0) && (param_1 == '\0')) {
    pdVar10 = (double *)&DAT_1419d43e8;
    pdVar8 = DAT_1419d43e0;
  }
  else {
    pdVar10 = (double *)&DAT_1419d4258;
    pdVar8 = DAT_1419d4250;
  }
  if (pdVar8 == (double *)0x0) {
    pdVar8 = pdVar10;
  }
  dVar1 = *pdVar8;
  pdVar8 = (double *)&DAT_1419d4578;
  if (DAT_1419d4570 != (double *)0x0) {
    pdVar8 = DAT_1419d4570;
  }
  dVar2 = dVar1 * 0.66;
  if (*pdVar8 * 3.0 <= dVar1 * 0.66) {
    dVar2 = *pdVar8 * 3.0;
  }
  if (*piVar6 == 1) {
    dVar2 = dVar2 * 0.25;
  }
  piVar6 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar6 = DAT_140e64010;
  }
  local_c0 = 0;
  local_b0 = 0;
  uStack_b8 = 0;
  fStack_b4 = (float)dVar1 * 0.5;
  puVar7 = DAT_1419d3fe0;
  if (*piVar6 == 1) {
    puVar7 = DAT_1419d4110;
  }
  if ((puVar7 == (undefined4 *)0x0) && (puVar7 = &DAT_1419d3fe8, *piVar6 == 1)) {
    puVar7 = &DAT_1419d4118;
  }
  DAT_1419d5b0c = DAT_1419d5b0c + 1;
  uStack_a8 = *puVar7;
  fStack_ac = fStack_b4;
  uStack_a4 = uStack_a8;
  seSelection::vfunction1((seSelection *)&DAT_1419f89f0,'\0');
  FUN_14002a210(&DAT_1419f8d90,&DAT_1419f89f0);
  if ((param_2 == '\0') || (DAT_1419f89f8 != 6)) {
    if (param_1 == '\0') {
      if ((DAT_1419f89f8 == 7) && (5 < *(int *)(DAT_1419f8a80 + 0xa8))) {
        FUN_14057a4a0(&DAT_1419d46d0);
      }
      else {
        FUN_14057a230(&DAT_1419d46d0);
      }
      if (param_2 != '\0') {
        if ((DAT_1419f89f8 == 0) || (DAT_1419f89f8 == 1)) {
          uVar15 = 0xe7af5065;
        }
        else if (DAT_1419f89f8 == 2) {
          uVar15 = 0xdf09d18c;
        }
        else {
          uVar15 = 0;
        }
        FUN_14056fea0(&DAT_1419d46d0,uVar15,&local_c0);
        _DAT_1419d5ba0 = 1;
        DAT_1419d5b05 = 1;
        _DAT_1419d5bf8 = DAT_1419d4748;
        uRam00000001419d5c00 = DAT_1419d4750;
        DAT_1419d5c18 = 0;
        _DAT_1419d5c08 = _DAT_1419d4758;
        uRam00000001419d5c10 = DAT_1419d4760;
        _DAT_1419d58f8 = 0;
        _DAT_1419d5bb8 = 0;
        _DAT_1419d5ba8 = 0.0;
        _DAT_1419d5900 = 0;
        DAT_1419d5908 = 0;
        _DAT_1419d5bb0 = dVar2;
      }
      puVar5 = PTR_DAT_14075eba8;
      uVar15 = SUB84(DAT_1419f8c98,0);
      if (DAT_1419f8c98 <= 0.0) {
        uVar15 = SUB84((double)DAT_1419f8b88,0);
      }
      if ((param_2 == '\0') &&
         ((FUN_14056fea0(&DAT_1419d46d0,uVar15,&local_c0), *(int *)puVar5 != 2 ||
          (DAT_1407e9988 == 0)))) {
        _DAT_1419d5ba0 = 1;
        DAT_1419d5b05 = 1;
        _DAT_1419d5bf8 = DAT_1419d4748;
        uRam00000001419d5c00 = DAT_1419d4750;
        DAT_1419d5c18 = 0;
        _DAT_1419d5c08 = _DAT_1419d4758;
        uRam00000001419d5c10 = DAT_1419d4760;
        _DAT_1419d58f8 = 0;
        _DAT_1419d5bb8 = 0;
        _DAT_1419d5ba8 = 0.0;
        _DAT_1419d5900 = 0;
        DAT_1419d5908 = 0;
        _DAT_1419d5bb0 = dVar2;
      }
      if ((*(int *)puVar5 == 2) && (DAT_1407e9988 != 0)) {
        return;
      }
      switch(DAT_1419f89f8) {
      case 0:
      case 1:
        break;
      case 2:
      case 3:
        break;
      default:
      }
      goto LAB_1405962d5;
    }
    if (DAT_1419f89f8 - 6U < 2) goto LAB_140595e20;
    FUN_14057a230(&DAT_1419d46d0);
    if (0.0 < param_3) {
      uVar15 = SUB84(param_3 * 3.240779289444365e-14,0);
    }
    else {
      uVar15 = SUB84((double)DAT_1419f8b88 * 0.5,0);
    }
    FUN_14056fea0(&DAT_1419d46d0,uVar15,&local_c0);
    _DAT_1419d5ba0 = 1;
    _DAT_1419d5ba8 = 0.0;
  }
  else {
LAB_140595e20:
    FUN_14057a4a0(&DAT_1419d46d0);
    auVar4 = _DAT_1406d6750;
    pdVar8 = (double *)&DAT_1419ffc98;
    if (DAT_1419ffc90 != (double *)0x0) {
      pdVar8 = DAT_1419ffc90;
    }
    dVar3 = (double)DAT_1406d6750;
    if (param_3 <= *pdVar8 * dVar3) {
      pdVar8 = (double *)&DAT_1419ffc98;
      if (DAT_1419ffc90 != (double *)0x0) {
        pdVar8 = DAT_1419ffc90;
      }
      uVar15 = SUB84(*pdVar8,0);
      uVar16 = (undefined4)((ulonglong)*pdVar8 >> 0x20);
    }
    local_a0 = DAT_1419d4a44;
    uStack_98 = DAT_1419d4a4c;
    dVar14 = (double)CONCAT44(uVar16,uVar15) * dVar3;
    local_80 = DAT_1419d4a64;
    uStack_78 = DAT_1419d4a6c;
    local_90 = CONCAT44(DAT_1419d4a54._4_4_,(undefined4)DAT_1419d4a54);
    uStack_88 = CONCAT44(DAT_1419d4a5c._4_4_,(undefined4)DAT_1419d4a5c);
    dVar11 = (double)FUN_140440790(&local_a0);
    dVar12 = (double)FUN_140440790(&local_90);
    dVar13 = (double)FUN_140440790(&local_80);
    dVar11 = dVar12 * dVar12 + dVar11 * dVar11 + dVar13 * dVar13;
    if (dVar11 < 0.0) {
      dVar11 = (double)FUN_14014eb10();
    }
    else {
      dVar11 = SQRT(dVar11);
    }
    if (dVar11 != 0.0) {
      if (DAT_1419f89f8 == 6) {
        local_d8 = divpd(_DAT_1419f8b40,auVar4);
        local_c8 = DAT_1419f8b50 / dVar3;
        FUN_1404cc310(DAT_1419f8a80,local_d8,&local_res20);
        dVar12 = local_res20 * dVar3 + dVar14;
      }
      else {
        dVar14 = (double)DAT_1419f8ca0 + dVar14;
        dVar12 = DAT_1407611c8 * dVar3;
        if (DAT_1407611c8 * dVar3 <= dVar14) {
          dVar12 = dVar14;
        }
      }
      FUN_140440660(local_e8,SUB84(dVar12 / dVar11,0));
      puVar9 = (undefined8 *)FUN_14043fb80(local_d8,&local_a0,local_e8);
      local_a0 = *puVar9;
      uStack_98 = puVar9[1];
      puVar9 = (undefined8 *)FUN_14043fb80(local_d8,&local_90,local_e8);
      local_90 = *puVar9;
      uStack_88 = puVar9[1];
      puVar9 = (undefined8 *)FUN_14043fb80(local_d8,&local_80,local_e8);
      _DAT_1419d5c90 = CONCAT44(DAT_1419d4a54._4_4_,(undefined4)DAT_1419d4a54);
      uRam00000001419d5c98 = CONCAT44(DAT_1419d4a5c._4_4_,(undefined4)DAT_1419d4a5c);
      _DAT_1419d5c70 = *puVar9;
      _DAT_1419d5c78 = puVar9[1];
      DAT_1419d5b00 = 4;
      _DAT_1419d5c80 = DAT_1419d4a44;
      uRam00000001419d5c88 = DAT_1419d4a4c;
      DAT_1419d5b04 = 1;
      DAT_1419d5cc8 = 0;
      _DAT_1419d5ca0 = DAT_1419d4a64;
      uRam00000001419d5ca8 = DAT_1419d4a6c;
      _DAT_1419d5ccc = 4;
      _DAT_1419d5c50 = local_a0;
      _DAT_1419d5c58 = uStack_98;
      _DAT_1419d5c2c = CONCAT44(fStack_ac,local_b0);
      _DAT_1419d5c34 = CONCAT44(uStack_a4,uStack_a8);
      _DAT_1419d5c60 = local_90;
      _DAT_1419d5c68 = uStack_88;
      _DAT_1419d5c1c = CONCAT44(uStack_bc,local_c0);
      _DAT_1419d5c24 = CONCAT44(fStack_b4,uStack_b8);
      DAT_1419d5828 = 0;
      DAT_1419d5b10 = 0;
      DAT_1419d5830 = 0;
      DAT_1419d5838 = 0;
      _DAT_1419d58b0 = 0;
      uRam00000001419d58b8 = 0;
      DAT_1419d58a0 = 0;
      uRam00000001419d58a8 = 0;
      DAT_1419d5890 = 0;
      DAT_1419d5898 = 0;
    }
    _DAT_1419d5ba0 = 4;
    _DAT_1419d5ba8 = dVar1 * 0.5;
  }
  DAT_1419d5c18 = 0;
  _DAT_1419d5c08 = _DAT_1419d4758;
  uRam00000001419d5c10 = DAT_1419d4760;
  DAT_1419d5b05 = 1;
  _DAT_1419d5bb8 = 0;
  _DAT_1419d58f8 = 0;
  _DAT_1419d5900 = 0;
  DAT_1419d5908 = 0;
  _DAT_1419d5bb0 = dVar2;
  _DAT_1419d5bf8 = DAT_1419d4748;
  uRam00000001419d5c00 = DAT_1419d4750;
LAB_1405962d5:
  FUN_1405c9c80();
                    /* WARNING: Read-only address (ram,0x0001406d6750) is written */
  return;
}



/* 1405963a0  FUN_1405963a0  size=96 */

/* [analysis] engine; 96 bytes, 23 instrs, 3 branches; callers: 2, callees: 3 */

void FUN_1405963a0(void)

{
  undefined8 uVar1;
  
  seSelection::vfunction1((seSelection *)&DAT_1419f89f0,'\x01');
  uVar1 = seSelection::vfunction1((seSelection *)&DAT_1419f8d90,'\x01');
  if ((char)uVar1 == '\0') {
    FUN_140575f90(&DAT_1419d46d0);
  }
  if (DAT_1419d5ae4 != '\0') {
    uVar1 = seSelection::vfunction1((seSelection *)&DAT_1419f9130,'\x01');
    if ((char)uVar1 == '\0') {
      FUN_14056e120(&DAT_1419d46d0);
      return;
    }
  }
  return;
}



/* 140596410  FUN_140596410  size=1542 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1542 bytes, 286 instrs, 35 branches; text: "SelectObjectByPointer"; callers:
   1, callees: 24 */

void FUN_140596410(void)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  bool bVar5;
  longlong lVar6;
  int *piVar7;
  char *pcVar8;
  char *pcVar9;
  undefined8 uVar10;
  double dVar11;
  undefined1 auStack_1968 [32];
  undefined4 local_1948;
  undefined4 local_1938;
  uint uStack_1934;
  undefined4 uStack_1930;
  uint uStack_192c;
  ulonglong local_1928;
  undefined1 local_1918 [5728];
  undefined1 local_2b8 [128];
  undefined1 local_238 [48];
  undefined1 local_208 [72];
  undefined1 local_1c0 [328];
  ulonglong local_78;
  undefined8 uStack_8;
  
  uStack_8 = 0x14059641a;
  local_78 = DAT_140759980 ^ (ulonglong)auStack_1968;
  if (DAT_140855110 == 0) {
    DAT_140807edc = 0;
    return;
  }
  FUN_1405f3b80(local_1918,&DAT_1419d46d0,0x1658);
  dVar11 = DAT_1408550c0 - _DAT_14080b670;
  _DAT_14080b670 = DAT_1408550c0;
  if (dVar11 <= 500.0) {
    if (dVar11 <= 200.0) {
      if (DAT_1419f8bd8 == '\0') {
        if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
          FUN_14058a050(&DAT_1419ef530);
          DAT_140807edc = 0;
          return;
        }
        if ((DAT_1419df47f != '\0') && ((DAT_1419dd9e8 == 2 || (DAT_1419dd9e8 == -1)))) {
          FUN_14057e820();
          DAT_140807edc = 0;
          return;
        }
      }
      goto LAB_140596508;
    }
  }
  else {
    DAT_1419f8ca8 = 0x47d2ced32a16a1b1;
LAB_140596508:
    DAT_1419f8cb0 = DAT_1419f8ca8;
  }
  DAT_1419f8ca8 = 0;
  FUN_14059cf10(&DAT_1419f89f0);
  DAT_1419f8d20 = 0;
  uVar2 = *(undefined4 *)(DAT_14080b510 + 0x35b0);
  uVar3 = *(undefined4 *)(DAT_14080b510 + 0x35a4);
  uVar4 = *(undefined4 *)(DAT_14080b510 + 0x35a0);
  FUN_1404c51a0((undefined4 *)(DAT_14080b510 + 0x35a0),1,0xfe967699);
  lVar6 = DAT_14080b510;
  plVar1 = (longlong *)(DAT_14080b510 + 0x7b40);
  *(float *)(DAT_14080b510 + 0x3578) = (float)*(int *)(*plVar1 + 0x10);
  *(float *)(lVar6 + 0x357c) = (float)*(int *)(*plVar1 + 0x14);
  piVar7 = *(int **)(lVar6 + 0x150);
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)(lVar6 + 0x158);
  }
  if (*piVar7 == 0) {
    piVar7 = *(int **)(lVar6 + 0x280);
    if (piVar7 == (int *)0x0) {
      piVar7 = (int *)(lVar6 + 0x288);
    }
    if (*piVar7 == 3) {
      *(undefined4 *)(lVar6 + 0x356c) = 0x40000000;
    }
    else if (*piVar7 == 4) {
      *(undefined4 *)(lVar6 + 0x3568) = 0x40000000;
    }
  }
  *(undefined4 *)(lVar6 + 0x1d44) = 0;
  FUN_140321ce0(lVar6,2,0);
  uVar10 = FUN_140596a20(&DAT_1419f8d28,DAT_141a06c40,DAT_141a06c48);
  pcVar9 = &DAT_1419faa68;
  if (DAT_1419faa60 != (char *)0x0) {
    pcVar9 = DAT_1419faa60;
  }
  if (*pcVar9 != '\0') {
    if (DAT_14080b560 == 0) {
      FUN_140495a10();
    }
    FUN_14004a020(local_2b8);
    FUN_1404a57d0(local_2b8,&DAT_1419d46d0);
    FUN_14057bd40(&DAT_1419d46d0,local_238,local_1c0);
    local_1948 = 0x42c80000;
    FUN_140599390(&DAT_1419f8d28,local_208,local_1c0,0x41200000);
    uVar10 = FUN_140491b30(DAT_14080b560,local_2b8,&DAT_1419f89f0);
  }
  pcVar9 = &DAT_1419fa968;
  if (DAT_1419fa960 != (char *)0x0) {
    pcVar9 = DAT_1419fa960;
  }
  pcVar8 = &DAT_1419fb268;
  if (DAT_1419fb260 != (char *)0x0) {
    pcVar8 = DAT_1419fb260;
  }
  if (*pcVar8 == '\0') {
    pcVar8 = &DAT_1419fb068;
    if (DAT_1419fb060 != (char *)0x0) {
      pcVar8 = DAT_1419fb060;
    }
    if (*pcVar8 != '\0') goto LAB_1405967b9;
    pcVar8 = &DAT_1419fab68;
    if (DAT_1419fab60 != (char *)0x0) {
      pcVar8 = DAT_1419fab60;
    }
    if (*pcVar8 != '\0') goto LAB_1405967b9;
    pcVar8 = &DAT_1419fac68;
    if (DAT_1419fac60 != (char *)0x0) {
      pcVar8 = DAT_1419fac60;
    }
    if (*pcVar8 != '\0') goto LAB_1405967b9;
    pcVar8 = &DAT_1419fad68;
    if (DAT_1419fad60 != (char *)0x0) {
      pcVar8 = DAT_1419fad60;
    }
    if (*pcVar8 != '\0') goto LAB_1405967b9;
    pcVar8 = &DAT_1419fae68;
    if (DAT_1419fae60 != (char *)0x0) {
      pcVar8 = DAT_1419fae60;
    }
    if (*pcVar8 != '\0') goto LAB_1405967b9;
    bVar5 = false;
  }
  else {
LAB_1405967b9:
    bVar5 = true;
  }
  if ((*pcVar9 != '\0') || (bVar5)) {
    FUN_14057bd40(&DAT_1419d46d0,&DAT_140829898,&DAT_1407626e0);
    uStack_1934 = DAT_1419d4730._4_4_ ^ 0x80000000;
    uStack_192c = DAT_1419d4738._4_4_ ^ 0x80000000;
    local_1948 = 0x42c80000;
    local_1938 = (undefined4)DAT_1419d4730;
    uStack_1930 = (undefined4)DAT_1419d4738;
    local_1928 = DAT_1419d4740 ^ 0x8000000000000000;
    FUN_140599390(&DAT_1419f8d28,&local_1938,&DAT_1407626e0,0x41200000);
    uVar10 = (**(code **)(DAT_1408297b0 + 0x68))(&DAT_1408297b0,&DAT_1419f89f0);
  }
  FUN_14031f300(uVar10,&DAT_1419f89f0);
  pcVar9 = &DAT_1419faf68;
  if (DAT_1419faf60 != (char *)0x0) {
    pcVar9 = DAT_1419faf60;
  }
  if (*pcVar9 == '\0') {
    pcVar9 = &DAT_1419fb168;
    if (DAT_1419fb160 != (char *)0x0) {
      pcVar9 = DAT_1419fb160;
    }
    if (*pcVar9 == '\0') {
      pcVar9 = &DAT_1419fb368;
      if (DAT_1419fb360 != (char *)0x0) {
        pcVar9 = DAT_1419fb360;
      }
      if (*pcVar9 == '\0') goto LAB_140596914;
    }
  }
  FUN_14057bd40(&DAT_1419d46d0,&DAT_1419b31c0,&DAT_1407fab10);
  uStack_1934 = DAT_1419d4730._4_4_ ^ 0x80000000;
  uStack_192c = DAT_1419d4738._4_4_ ^ 0x80000000;
  local_1948 = 0x41200000;
  local_1938 = (undefined4)DAT_1419d4730;
  uStack_1930 = (undefined4)DAT_1419d4738;
  local_1928 = DAT_1419d4740 ^ 0x8000000000000000;
  FUN_140599390(&DAT_1419f8d28,&local_1938,&DAT_1407fab10,0x41200000);
  (**(code **)(DAT_1419b2f80 + 0x68))(&DAT_1419b2f80,&DAT_1419f89f0);
LAB_140596914:
  FUN_1403209d0();
  FUN_1403206c0();
  lVar6 = DAT_14080b510;
  *(undefined4 *)(DAT_14080b510 + 0x35a4) = uVar3;
  *(undefined4 *)(lVar6 + 0x35a0) = uVar4;
  *(undefined4 *)(lVar6 + 0x35b0) = uVar2;
  seSelection::vfunction1((seSelection *)&DAT_1419f89f0,'\0');
  if (DAT_140807c39 != '\0') {
    FUN_14040a360();
  }
  if (DAT_140807c38 != '\0') {
    FUN_14040a480();
  }
  FUN_140321c50(DAT_14080b510);
  FUN_1405f3b80(&DAT_1419d46d0,local_1918,0x1658);
  if (DAT_140807edd != '\0') {
    FUN_14024c1d0();
  }
  DAT_140807edd = 0;
  DAT_140807edc = 0;
  DAT_140807ede = 0;
  FUN_14030fb00(L"SelectObjectByPointer");
  return;
}



/* 140596a20  FUN_140596a20  size=2466 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2466 bytes, 512 instrs, 32 branches; callers: 3, callees: 5 */

void FUN_140596a20(double *param_1,double param_2,double param_3)

{
  undefined1 auVar1 [16];
  double dVar2;
  bool bVar3;
  bool bVar4;
  longlong lVar5;
  int iVar6;
  int *piVar7;
  float *pfVar8;
  char *pcVar9;
  int iVar10;
  int *piVar11;
  longlong lVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  uint uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  uint uVar25;
  
  dVar21 = DAT_1419d4c70;
  uVar23 = (undefined4)DAT_1419d4c68;
  iVar6 = DAT_140eac970;
  lVar5 = DAT_14080b510;
  if (DAT_140e64010 == (int *)0x0) {
    piVar7 = &DAT_140e64018;
    piVar11 = (int *)0x0;
  }
  else {
    piVar7 = DAT_140e64010;
    piVar11 = DAT_140e64010;
  }
  if ((*piVar7 == 1) && (DAT_140807ede != '\0')) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  piVar7 = &DAT_140e64018;
  if (piVar11 != (int *)0x0) {
    piVar7 = piVar11;
  }
  if ((*piVar7 == 1) || (DAT_140807ede != '\0')) {
    bVar4 = false;
  }
  else {
    bVar4 = true;
  }
  if (bVar3) {
    lVar12 = (longlong)DAT_141a0b14c * 0x1d0;
    if ((&DAT_141a0af6d)[lVar12] == '\0') {
      uVar23 = (undefined4)DAT_141a0ad40;
      uVar25 = DAT_141a0ad40._4_4_;
      dVar21 = DAT_141a0ad40._8_8_;
      dVar19 = DAT_141a0ad50;
      dVar22 = DAT_141a0ad58;
    }
    else {
      if (DAT_141a09790 == (int *)0x0) {
        iVar6 = DAT_141a09798;
      }
      else {
        iVar6 = *DAT_141a09790;
      }
      iVar10 = DAT_141a09778;
      if ((DAT_141a09778 <= iVar6) && (iVar10 = iVar6, DAT_141a0977c < iVar6)) {
        iVar10 = DAT_141a0977c;
      }
      dVar22 = *(double *)(&DAT_141a0aef8 + lVar12);
      dVar13 = *(double *)(lVar12 + 0x141a0af00);
      dVar14 = *(double *)(&DAT_141a0aee8 + lVar12);
      dVar15 = *(double *)(lVar12 + 0x141a0aef0);
      lVar12 = (longlong)(int)(&DAT_141a0af68)[(longlong)DAT_141a0b14c * 0x74] +
               (longlong)iVar10 * 2;
      dVar17 = (double)(&DAT_141a0b648)[lVar12 * 7];
      dVar18 = (double)(&DAT_141a0b650)[lVar12 * 7];
      dVar20 = (double)(&DAT_141a0b658)[lVar12 * 7];
      dVar2 = (double)(&DAT_141a0b660)[lVar12 * 7];
      dVar21 = ((dVar17 * dVar14 - dVar18 * dVar15) - dVar22 * dVar20) - dVar13 * dVar2;
      uVar23 = SUB84(dVar21,0);
      uVar25 = (uint)((ulonglong)dVar21 >> 0x20) ^ 0x80000000;
      dVar21 = (dVar14 * dVar18 + dVar17 * dVar15 + dVar13 * dVar20) - dVar2 * dVar22;
      dVar19 = (dVar17 * dVar22 + dVar14 * dVar20 + dVar2 * dVar15) - dVar13 * dVar18;
      dVar22 = (dVar17 * dVar13 + dVar2 * dVar14 + dVar18 * dVar22) - dVar20 * dVar15;
    }
    dVar15 = (((double)CONCAT44(uVar25,uVar23) * DAT_1419d4a78 - dVar21 * DAT_1419d4a80) -
             dVar19 * DAT_1419d4a88) - dVar22 * DAT_1419d4a90;
    dVar15 = dVar15 + dVar15;
    dVar14 = ((double)CONCAT44(uVar25,uVar23) * DAT_1419d4a80 + dVar21 * DAT_1419d4a78 +
             dVar22 * DAT_1419d4a88) - dVar19 * DAT_1419d4a90;
    dVar13 = ((double)CONCAT44(uVar25,uVar23) * DAT_1419d4a88 + dVar19 * DAT_1419d4a78 +
             dVar21 * DAT_1419d4a90) - dVar22 * DAT_1419d4a80;
    dVar21 = ((double)CONCAT44(uVar25,uVar23) * DAT_1419d4a90 + dVar22 * DAT_1419d4a78 +
             dVar19 * DAT_1419d4a80) - dVar21 * DAT_1419d4a88;
    dVar22 = -((dVar14 + dVar14) * dVar21) - dVar15 * dVar13;
    dVar15 = dVar15 * dVar14 - (dVar13 + dVar13) * dVar21;
    dVar19 = ((dVar13 + dVar13) * dVar13 + (dVar14 + dVar14) * dVar14) - 1.0;
    dVar21 = dVar15 * dVar15 + dVar22 * dVar22 + dVar19 * dVar19;
    if (0.0 < dVar21) {
      if (dVar21 < 0.0) {
        dVar21 = (double)FUN_14014eb10();
      }
      else {
        dVar21 = SQRT(dVar21);
      }
      dVar21 = 1.0 / dVar21;
      dVar19 = dVar19 * dVar21;
      dVar15 = dVar15 * dVar21;
      dVar22 = dVar22 * dVar21;
    }
    param_1[3] = dVar22;
    param_1[4] = dVar15;
    param_1[5] = dVar19;
    FUN_1400632b0();
    pfVar8 = *(float **)(lVar5 + 0x22d8);
    if (pfVar8 == (float *)0x0) {
      pfVar8 = (float *)(lVar5 + 0x22e0);
    }
    lVar12 = (longlong)DAT_141a0b14c;
    dVar21 = (double)(*pfVar8 * 0.001 * 3.2407792e-14);
    if ((&DAT_141a0af6d)[lVar12 * 0x1d0] == '\0') {
      uVar23 = (undefined4)DAT_141a0c340;
      uVar24 = DAT_141a0c340._4_4_;
      dVar14 = DAT_141a0c340._8_8_;
      dVar13 = DAT_141a0c350;
    }
    else {
      auVar1 = *(undefined1 (*) [16])(&DAT_141a0af08 + lVar12 * 0x3a);
      uVar23 = auVar1._0_4_;
      uVar24 = auVar1._4_4_;
      dVar14 = auVar1._8_8_;
      dVar13 = (double)(&DAT_141a0af18)[lVar12 * 0x3a];
    }
    dVar19 = (dVar14 * _DAT_1419d4800 + (double)CONCAT44(uVar24,uVar23) * _DAT_1419d47f8 +
             dVar13 * _DAT_1419d4808) * dVar21;
    dVar22 = (dVar14 * _DAT_1419d47e8 + (double)CONCAT44(uVar24,uVar23) * _DAT_1419d47e0 +
             dVar13 * _DAT_1419d47f0) * dVar21;
    dVar21 = (dVar14 * _DAT_1419d47d0 + (double)CONCAT44(uVar24,uVar23) * _DAT_1419d47c8 +
             dVar13 * DAT_1419d47d8) * dVar21;
  }
  else {
    if (bVar4) {
      piVar7 = *(int **)(DAT_14080b510 + 0x150);
      if (piVar7 == (int *)0x0) {
        piVar7 = (int *)(DAT_14080b510 + 0x158);
      }
      if (*piVar7 != 0) {
        param_2 = param_2 * ((double)*(float *)(DAT_14080b510 + 0x3578) / (double)DAT_140eac970);
        param_3 = param_3 * ((double)*(float *)(DAT_14080b510 + 0x357c) / (double)DAT_140eac974);
      }
      dVar19 = (double)FUN_1405eed40(DAT_1419d5a20 * 0.5);
      dVar21 = param_2 / (double)iVar6;
      param_1[3] = (((dVar21 + dVar21) - 1.0) * dVar19 * (double)iVar6) / (double)DAT_140eac974;
      dVar21 = (double)DAT_140eac974;
      param_1[5] = -1.0;
      param_1[4] = ((param_3 / dVar21 + param_3 / dVar21) - 1.0) * -dVar19;
      FUN_1400632b0(param_1 + 3);
      dVar19 = param_1[3];
      dVar22 = param_1[4];
      dVar14 = dVar19 * _DAT_1419d47e0;
      dVar13 = param_1[5];
      dVar17 = dVar22 * _DAT_1419d47e8;
      dVar15 = dVar13 * _DAT_1419d47f0;
      dVar21 = dVar22 * _DAT_1419d4800 + dVar19 * _DAT_1419d47f8 + dVar13 * _DAT_1419d4808;
      param_1[3] = dVar22 * _DAT_1419d47d0 + dVar19 * _DAT_1419d47c8 + dVar13 * DAT_1419d47d8;
      param_1[4] = dVar17 + dVar14 + dVar15;
    }
    else {
      uVar25 = DAT_1419d4c60._4_4_ ^ 0x80000000;
      uVar16 = DAT_1419d4c68._4_4_ ^ 0x80000000;
      *(undefined4 *)(param_1 + 3) = (undefined4)DAT_1419d4c60;
      *(uint *)((longlong)param_1 + 0x1c) = uVar25;
      *(undefined4 *)(param_1 + 4) = uVar23;
      *(uint *)((longlong)param_1 + 0x24) = uVar16;
      dVar21 = -dVar21;
    }
    param_1[5] = dVar21;
    dVar21 = 0.0;
    dVar22 = 0.0;
    dVar19 = 0.0;
  }
  *param_1 = dVar21;
  param_1[1] = dVar22;
  param_1[2] = dVar19;
  piVar7 = *(int **)(lVar5 + 0x150);
  if (piVar7 == (int *)0x0) {
    piVar7 = (int *)(lVar5 + 0x158);
  }
  if (*piVar7 == 2) {
    dVar21 = -1.0;
    pcVar9 = &DAT_140e66bd8;
    if (DAT_140e66bd0 != (char *)0x0) {
      pcVar9 = DAT_140e66bd0;
    }
    if (*pcVar9 == '\0') {
      uVar25 = 0xbff00000;
    }
    else {
      uVar25 = 0x3ff00000;
    }
    pcVar9 = &DAT_140e66cd0;
    if (DAT_140e66cc8 != (char *)0x0) {
      pcVar9 = DAT_140e66cc8;
    }
    if (*pcVar9 != '\0') {
      dVar21 = 1.0;
    }
    pfVar8 = (float *)&DAT_140e67038;
    if (DAT_140e67030 != (float *)0x0) {
      pfVar8 = DAT_140e67030;
    }
    dVar19 = (((param_2 / (double)DAT_140eac970 + param_2 / (double)DAT_140eac970 +
               ((double)DAT_140e67270 - 1.0)) * (double)((ulonglong)uVar25 << 0x20)) /
             (double)*pfVar8) * _DAT_140e6ccb0;
    dVar22 = ((param_3 / (double)DAT_140eac974 + param_3 / (double)DAT_140eac974 +
              ((double)DAT_140e67274 - 1.0)) * dVar21) / (double)*pfVar8;
    dVar21 = dVar22 * dVar22 + dVar19 * dVar19;
    if (dVar21 < 0.0) {
      dVar21 = (double)FUN_14014eb10();
    }
    else {
      dVar21 = SQRT(dVar21);
    }
    dVar13 = (double)FUN_1405ed8d0();
    dVar14 = (double)FUN_1405ea080();
    param_1[3] = dVar14 + (double)DAT_140e67278;
    param_1[4] = (dVar13 / dVar21) * dVar19 + (double)DAT_140e6727c;
    param_1[5] = (dVar13 / dVar21) * dVar22 + (double)DAT_140e67280;
    FUN_1400632b0(param_1 + 3);
    dVar21 = param_1[3];
    dVar19 = param_1[4];
    dVar14 = dVar21 * _DAT_1419d47e0;
    dVar22 = param_1[5];
    dVar20 = dVar19 * _DAT_1419d47e8;
    dVar17 = dVar22 * _DAT_1419d47f0;
    dVar13 = dVar19 * _DAT_1419d4800;
    dVar15 = dVar21 * _DAT_1419d47f8;
    dVar18 = dVar22 * _DAT_1419d4808;
    param_1[3] = dVar19 * _DAT_1419d47d0 + dVar21 * _DAT_1419d47c8 + dVar22 * DAT_1419d47d8;
    param_1[4] = dVar20 + dVar14 + dVar17;
    param_1[5] = dVar13 + dVar15 + dVar18;
    param_1[2] = 0.0;
    param_1[1] = 0.0;
    *param_1 = 0.0;
  }
  return;
}



/* 1405973d0  FUN_1405973d0  size=508 */

/* [analysis] engine; 508 bytes, 119 instrs, 2 branches; callers: 0, callees: 4 */

void FUN_1405973d0(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined4 *puVar6;
  longlong lVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong uVar12;
  double dVar13;
  double dVar14;
  double dVar15;
  undefined1 local_58 [64];
  
  lVar8 = *(longlong *)(param_1 + 0x128) - param_2[4];
  lVar11 = *(longlong *)(param_1 + 0x118) - param_2[2];
  plVar1 = (longlong *)(param_1 + 0x168);
  uVar9 = *(ulonglong *)(param_1 + 0x130) - param_2[5];
  uVar12 = *(ulonglong *)(param_1 + 0x120) - param_2[3];
  lVar7 = *(longlong *)(param_1 + 0x108) - *param_2;
  uVar10 = *(ulonglong *)(param_1 + 0x110) - param_2[1];
  lVar5 = lVar7 + -1;
  if (uVar10 <= *(ulonglong *)(param_1 + 0x110)) {
    lVar5 = lVar7;
  }
  *plVar1 = lVar5;
  *(ulonglong *)(param_1 + 0x170) = uVar10;
  lVar5 = lVar11 + -1;
  if (uVar12 <= *(ulonglong *)(param_1 + 0x120)) {
    lVar5 = lVar11;
  }
  *(longlong *)(param_1 + 0x178) = lVar5;
  *(ulonglong *)(param_1 + 0x180) = uVar12;
  lVar5 = lVar8 + -1;
  if (uVar9 <= *(ulonglong *)(param_1 + 0x130)) {
    lVar5 = lVar8;
  }
  *(longlong *)(param_1 + 0x188) = lVar5;
  *(ulonglong *)(param_1 + 400) = uVar9;
  dVar13 = (double)FUN_140440790(plVar1);
  dVar14 = (double)FUN_140440790(param_1 + 0x178);
  dVar15 = (double)FUN_140440790(param_1 + 0x188);
  *(double *)(param_1 + 0x150) =
       dVar14 * *(double *)(param_1 + 200) + dVar13 * *(double *)(param_1 + 0xc0) +
       dVar15 * *(double *)(param_1 + 0xd0);
  *(double *)(param_1 + 0x158) =
       dVar13 * *(double *)(param_1 + 0xd8) + dVar14 * *(double *)(param_1 + 0xe0) +
       dVar15 * *(double *)(param_1 + 0xe8);
  *(double *)(param_1 + 0x160) =
       dVar13 * *(double *)(param_1 + 0xf0) + dVar14 * *(double *)(param_1 + 0xf8) +
       dVar15 * *(double *)(param_1 + 0x100);
  dVar15 = (double)FUN_140440790(plVar1);
  dVar14 = (double)FUN_140440790(param_1 + 0x178);
  dVar13 = (double)FUN_140440790(param_1 + 0x188);
  dVar13 = dVar15 * dVar15 + dVar14 * dVar14 + dVar13 * dVar13;
  if (dVar13 < 0.0) {
    dVar13 = (double)FUN_14014eb10(SUB84(dVar13,0));
  }
  else {
    dVar13 = SQRT(dVar13);
  }
  *(double *)(param_1 + 0x2a0) = dVar13;
  puVar6 = (undefined4 *)
           FUN_1404cc0e0(*(undefined8 *)(param_1 + 0x90),local_58,param_1 + 0x150,
                         (double *)(param_1 + 0xc0));
  uVar2 = puVar6[1];
  uVar3 = puVar6[2];
  uVar4 = puVar6[3];
  *(undefined4 *)(param_1 + 0x318) = *puVar6;
  *(undefined4 *)(param_1 + 0x31c) = uVar2;
  *(undefined4 *)(param_1 + 800) = uVar3;
  *(undefined4 *)(param_1 + 0x324) = uVar4;
  *(undefined8 *)(param_1 + 0x328) = *(undefined8 *)(puVar6 + 4);
  FUN_1405981f0(param_1);
  return;
}



/* 1405975e0  FUN_1405975e0  size=299 */

/* [analysis] engine; 299 bytes, 57 instrs, 5 branches; callers: 3, callees: 0 */

ulonglong FUN_1405975e0(longlong param_1,float param_2)

{
  int iVar1;
  longlong lVar2;
  ulonglong in_RAX;
  
  iVar1 = *(int *)(param_1 + 8);
  if ((iVar1 == 0) || (iVar1 == 1)) {
    lVar2 = *(longlong *)(param_1 + 0x90);
    *(undefined8 *)(lVar2 + 0x90) = DAT_1408550c0;
    *(undefined4 *)(lVar2 + 0x98) = *(undefined4 *)(lVar2 + 0xa4);
    *(undefined4 *)(lVar2 + 0xa0) = 0;
    *(float *)(lVar2 + 0x9c) = 1.0 / param_2;
    return CONCAT71((uint7)(uint3)((uint)*(undefined4 *)(lVar2 + 0xa4) >> 8),1);
  }
  if (iVar1 == 3) {
    lVar2 = *(longlong *)(param_1 + 0x90);
    *(undefined8 *)(lVar2 + 0x50) = DAT_1408550c0;
    *(undefined4 *)(lVar2 + 0x58) = *(undefined4 *)(lVar2 + 100);
    *(undefined4 *)(lVar2 + 0x60) = 0;
    *(float *)(lVar2 + 0x5c) = 1.0 / param_2;
    return CONCAT71((uint7)(uint3)((uint)*(undefined4 *)(lVar2 + 100) >> 8),1);
  }
  if (iVar1 == 6) {
    lVar2 = *(longlong *)(param_1 + 0x90);
    *(undefined8 *)(lVar2 + 0x1d74) = DAT_1408550c0;
    *(undefined4 *)(lVar2 + 0x1d7c) = *(undefined4 *)(lVar2 + 0x1d88);
    *(undefined4 *)(lVar2 + 0x1d84) = 0;
    *(float *)(lVar2 + 0x1d80) = 1.0 / param_2;
    return CONCAT71((uint7)(uint3)((uint)*(undefined4 *)(lVar2 + 0x1d88) >> 8),1);
  }
  if (iVar1 == 7) {
    lVar2 = *(longlong *)(param_1 + 0x90);
    *(undefined8 *)(lVar2 + 0x11ac) = DAT_1408550c0;
    *(undefined4 *)(lVar2 + 0x11b4) = *(undefined4 *)(lVar2 + 0x11c0);
    *(undefined4 *)(lVar2 + 0x11bc) = 0;
    *(float *)(lVar2 + 0x11b8) = 1.0 / param_2;
    return CONCAT71((uint7)(uint3)((uint)*(undefined4 *)(lVar2 + 0x11c0) >> 8),1);
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 140597720  FUN_140597720  size=194 */

/* [analysis] engine; 194 bytes, 45 instrs, 8 branches; callers: 0, callees: 3 */

void FUN_140597720(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  
  if ((DAT_1419d5ae6 == '\0') &&
     ((DAT_1419f1ec8 == '\0' || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))))) {
    FUN_140575f90(&DAT_1419d46d0);
    FUN_14059cf10(&DAT_1419f8d90);
    iVar4 = 0;
    DAT_1419f90c0 = 0;
    lVar1 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar1;
    if (lVar3 != lVar1) {
      lVar2 = 0;
      while (*(int *)(lVar2 + 0x20 + DAT_140d93920) != 0xd) {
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



/* 1405977f0  FUN_1405977f0  size=140 */

/* [analysis] engine; 140 bytes, 36 instrs, 5 branches; callers: 0, callees: 2 */

void FUN_1405977f0(void)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (DAT_1419d5ae4 != '\0') {
    FUN_14056e120();
    iVar2 = 0;
    lVar1 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar1;
    if (lVar3 != lVar1) {
      lVar4 = 0;
      while (*(int *)(lVar4 + 0x20 + DAT_140d93920) != 0xf) {
        iVar2 = iVar2 + 1;
        lVar4 = lVar4 + 0x140;
        if ((ulonglong)(lVar3 - lVar1) <= (ulonglong)(longlong)iVar2) {
          return;
        }
      }
      if ((longlong)iVar2 * 0x140 + DAT_140d93920 != 0) {
        FUN_140276120();
        return;
      }
    }
  }
  return;
}



/* 140597890  FUN_140597890  size=141 */

/* [analysis] engine; 141 bytes, 36 instrs, 0 branches; callers: 0, callees: 0 */

bool FUN_140597890(longlong param_1,double *param_2,float param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar3 = *param_2;
  dVar4 = param_2[1];
  dVar1 = param_2[2];
  dVar2 = dVar4 * dVar4 + dVar3 * dVar3 + dVar1 * dVar1;
  dVar4 = dVar4 * *(double *)(param_1 + 0x50) + dVar3 * *(double *)(param_1 + 0x48) +
          dVar1 * *(double *)(param_1 + 0x58);
  dVar3 = (double)*(float *)(param_1 + 0x60) * dVar2;
  if (dVar3 <= (double)(param_3 * param_3)) {
    dVar3 = (double)(param_3 * param_3);
  }
  return dVar2 - dVar4 * dVar4 <= dVar3;
}



/* 140597930  FUN_140597930  size=96 */

/* [analysis] engine; 96 bytes, 23 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140597930(longlong param_1,float param_2,float param_3)

{
  float fVar1;
  
  fVar1 = (float)FUN_1405e9de0(param_2 * DAT_1419d5abc);
  fVar1 = (float)FUN_1405ee1b0(fVar1 + fVar1);
  *(float *)(param_1 + 0x60) = fVar1 * fVar1;
  fVar1 = (float)FUN_1405e9de0(param_3 * DAT_1419d5abc);
  fVar1 = (float)FUN_1405ee1b0(fVar1 + fVar1);
  *(float *)(param_1 + 100) = fVar1 * fVar1;
  return;
}



/* 140597a20  FUN_140597a20  size=159 */

/* [analysis] engine; 159 bytes, 50 instrs, 9 branches; callers: 7, callees: 0 */

void FUN_140597a20(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  
  uVar5 = param_2[1];
  param_1[2] = *param_2;
  param_1[3] = uVar5;
  uVar1 = *(undefined4 *)((longlong)param_2 + 0x14);
  uVar2 = *(undefined4 *)(param_2 + 3);
  uVar3 = *(undefined4 *)((longlong)param_2 + 0x1c);
  *(undefined4 *)(param_1 + 4) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)((longlong)param_1 + 0x24) = uVar1;
  *(undefined4 *)(param_1 + 5) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x2c) = uVar3;
  uVar1 = *(undefined4 *)(param_2 + 4);
  uVar2 = *(undefined4 *)((longlong)param_2 + 0x24);
  uVar3 = *(undefined4 *)(param_2 + 5);
  uVar4 = *(undefined4 *)((longlong)param_2 + 0x2c);
  *(undefined4 *)(param_1 + 8) = 0xffffffff;
  *(undefined4 *)(param_1 + 6) = uVar1;
  *(undefined4 *)((longlong)param_1 + 0x34) = uVar2;
  *(undefined4 *)(param_1 + 7) = uVar3;
  *(undefined4 *)((longlong)param_1 + 0x3c) = uVar4;
  *(int *)((longlong)param_1 + 0x3c) = param_3;
  if (param_3 != -1) {
    *(undefined4 *)(param_1 + 1) = 6;
                    /* WARNING: Could not recover jumptable at 0x000140597a55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)(uVar1,0);
    return;
  }
  if (*(int *)(param_1 + 7) != -1) {
    *(uint *)(param_1 + 1) = (*(int *)(param_1 + 4) == -1) + 4;
                    /* WARNING: Could not recover jumptable at 0x000140597a74. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)(uVar1,0);
    return;
  }
  if (*(int *)(param_1 + 4) == -1) {
    *(undefined4 *)(param_1 + 1) = 9;
                    /* WARNING: Could not recover jumptable at 0x000140597a89. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)(uVar1,0);
    return;
  }
  if (*(int *)((longlong)param_1 + 0x24) == -1) {
    *(uint *)(param_1 + 1) = (uint)(*(int *)(param_1 + 2) == -1);
                    /* WARNING: Could not recover jumptable at 0x000140597abc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)(uVar1,0);
    return;
  }
  *(uint *)(param_1 + 1) = (0x3ffffff < *(int *)((longlong)param_1 + 0x24)) + 2;
                    /* WARNING: Could not recover jumptable at 0x000140597aaa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(uVar1,0);
  return;
}



/* 140597ad0  FUN_140597ad0  size=527 */

/* [analysis] engine; 527 bytes, 122 instrs, 20 branches; callers: 2, callees: 5 */

ulonglong FUN_140597ad0(undefined8 *param_1)

{
  uint uVar1;
  int iVar2;
  undefined4 uVar3;
  longlong lVar4;
  ulonglong in_RAX;
  ulonglong uVar5;
  longlong lVar6;
  
  if (((*(int *)(param_1 + 1) != 3) || (lVar4 = param_1[0x12], lVar4 == 0)) ||
     (*(int *)(lVar4 + 0x38) == -1)) goto LAB_140597ccd;
  if ((*(byte *)(lVar4 + 0x48) & 2) != 0) {
    *(undefined4 *)(param_1 + 1) = 5;
    param_1[2] = 0xffffffffffffffff;
    param_1[3] = 0xffffffffffffffff;
    param_1[4] = 0xffffffffffffffff;
    param_1[5] = 0xffffffffffffffff;
    param_1[6] = 0xffffffffffffffff;
    param_1[7] = 0xffffffffffffffff;
    *(undefined4 *)(param_1 + 7) = *(undefined4 *)(lVar4 + 0x38);
                    /* WARNING: Could not recover jumptable at 0x000140597b5d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar5 = (**(code **)*param_1)(param_1,1);
    return uVar5;
  }
  uVar1 = *(uint *)(param_1 + 2);
  in_RAX = (ulonglong)uVar1;
  if (uVar1 == 0xffffffff) {
    iVar2 = *(int *)(param_1 + 4);
    in_RAX = (ulonglong)iVar2;
    if ((iVar2 < 0) || (DAT_140829798 <= iVar2)) {
      uVar5 = 0;
    }
    else {
      uVar5 = in_RAX * 0xb0 + DAT_1408297a8;
    }
  }
  else {
    if (uVar1 != 0) goto LAB_140597ccd;
    if (DAT_14080b560 == 0) {
      FUN_140495a10();
    }
    lVar6 = FUN_140495ab0(DAT_14080b560,param_1 + 2);
    in_RAX = 0;
    if (lVar6 == 0) goto LAB_140597ccd;
    in_RAX = FUN_140495c80(lVar6,param_1 + 2);
    uVar5 = in_RAX;
  }
  if (uVar5 != 0) {
    lVar6 = FUN_1404aa290();
    in_RAX = 0;
    if (lVar6 != 0) {
      in_RAX = FUN_1404a1650(lVar6,0,lVar4 + 8);
      if ((((uint)in_RAX < *(uint *)(lVar6 + 0x11c)) &&
          (lVar6 = (in_RAX & 0xffffffff) * 0x60 + *(longlong *)(lVar6 + 0x130), lVar6 != 0)) &&
         ((in_RAX = 0, *(longlong *)(lVar6 + 0x58) != 0 &&
          (uVar1 = *(uint *)(*(longlong *)(lVar6 + 0x58) + 0xd8), in_RAX = (ulonglong)uVar1,
          *(int *)(lVar4 + 0x38) < (int)uVar1)))) {
        *(undefined4 *)(param_1 + 1) = 4;
        *(undefined4 *)((longlong)param_1 + 0x24) = 0xffffffff;
        *(undefined4 *)(param_1 + 5) = *(undefined4 *)(*(longlong *)(lVar6 + 0x58) + 0x98);
        *(undefined4 *)((longlong)param_1 + 0x2c) =
             *(undefined4 *)(*(longlong *)(lVar6 + 0x58) + 0x9c);
        param_1[6] = *(undefined8 *)(*(longlong *)(lVar6 + 0x58) + 0xa0);
        uVar3 = *(undefined4 *)(lVar4 + 0x38);
        *(undefined4 *)((longlong)param_1 + 0x3c) = 0xffffffff;
        *(undefined4 *)(param_1 + 7) = uVar3;
                    /* WARNING: Could not recover jumptable at 0x000140597cca. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar5 = (**(code **)*param_1)(param_1,CONCAT71((int7)((ulonglong)lVar6 >> 8),1));
        return uVar5;
      }
    }
  }
LAB_140597ccd:
  return in_RAX & 0xffffffffffffff00;
}



/* 140597d10  FUN_140597d10  size=1235 */

/* [analysis] engine; 1235 bytes, 287 instrs, 20 branches; callers: 12, callees: 3 */

void FUN_140597d10(longlong param_1,longlong *param_2,double *param_3,double *param_4)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  undefined4 uVar19;
  undefined8 uVar20;
  undefined4 uVar22;
  undefined1 auVar21 [16];
  double dVar23;
  uint uVar24;
  double dVar25;
  double dVar26;
  undefined1 auVar27 [16];
  
  dVar11 = DAT_1419f90b8;
  dVar10 = DAT_1419f90b0;
  dVar9 = DAT_1419f90a8;
  dVar7 = DAT_1419f8e68 * DAT_1419f90b8 - DAT_1419f8e78 * DAT_1419f90a8;
  dVar8 = DAT_1419f8e78 * DAT_1419f90b0 - DAT_1419f8e70 * DAT_1419f90b8;
  dVar26 = DAT_1419f8e70 * DAT_1419f90a8 - DAT_1419f8e68 * DAT_1419f90b0;
  dVar23 = dVar7 * dVar7 + dVar8 * dVar8 + dVar26 * dVar26;
  if (0.0 < dVar23) {
    if (dVar23 < 0.0) {
      dVar23 = (double)FUN_14014eb10();
    }
    else {
      auVar21._8_8_ = 0;
      auVar21._0_8_ = dVar23;
      auVar21 = sqrtpd(ZEXT816(0),auVar21);
      dVar23 = auVar21._0_8_;
    }
    dVar23 = 1.0 / dVar23;
    dVar26 = dVar26 * dVar23;
    dVar7 = dVar7 * dVar23;
    dVar8 = dVar8 * dVar23;
  }
  auVar27._8_8_ = 0;
  auVar27._0_8_ = dVar26;
  dVar4 = dVar7 * dVar11 - dVar26 * dVar10;
  dVar6 = dVar26 * dVar9 - dVar8 * dVar11;
  dVar5 = dVar8 * dVar10 - dVar7 * dVar9;
  dVar23 = dVar6 * dVar6 + dVar4 * dVar4 + dVar5 * dVar5;
  if (0.0 < dVar23) {
    if (dVar23 < 0.0) {
      dVar23 = (double)FUN_14014eb10();
    }
    else {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = dVar23;
      auVar21 = sqrtpd(ZEXT816(0),auVar1);
      dVar23 = auVar21._0_8_;
    }
    dVar23 = 1.0 / dVar23;
    dVar5 = dVar5 * dVar23;
    dVar6 = dVar6 * dVar23;
    dVar4 = dVar4 * dVar23;
  }
  uVar12 = *(longlong *)(param_1 + 0x128) - param_2[4];
  uVar16 = *(ulonglong *)(param_1 + 0x130) - param_2[5];
  uVar15 = uVar12 - 1;
  if (uVar16 <= *(ulonglong *)(param_1 + 0x130)) {
    uVar15 = uVar12;
  }
  uVar17 = *(ulonglong *)(param_1 + 0x120) - param_2[3];
  uVar13 = *(longlong *)(param_1 + 0x118) - param_2[2];
  uVar12 = uVar13 - 1;
  if (uVar17 <= *(ulonglong *)(param_1 + 0x120)) {
    uVar12 = uVar13;
  }
  uVar18 = *(ulonglong *)(param_1 + 0x110) - param_2[1];
  uVar14 = *(longlong *)(param_1 + 0x108) - *param_2;
  uVar13 = uVar14 - 1;
  if (uVar18 <= *(ulonglong *)(param_1 + 0x110)) {
    uVar13 = uVar14;
  }
  uVar14 = uVar15;
  if (0x7fffffffffffffff < uVar15) {
    uVar16 = -uVar16;
    uVar14 = ~uVar15;
    if (uVar16 == 0) {
      uVar14 = uVar14 + 1;
    }
  }
  dVar23 = (double)(uVar16 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar16 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar14 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar14 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar15) {
    dVar23 = -dVar23;
  }
  uVar15 = uVar12;
  if (0x7fffffffffffffff < uVar12) {
    uVar17 = -uVar17;
    uVar15 = ~uVar12;
    if (uVar17 == 0) {
      uVar15 = uVar15 + 1;
    }
  }
  dVar25 = (double)(uVar17 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar17 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar15 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar15 >> 0x20) * 65536.0;
  if (0x7fffffffffffffff < uVar12) {
    dVar25 = -dVar25;
  }
  uVar15 = uVar13;
  if (0x7fffffffffffffff < uVar13) {
    uVar18 = -uVar18;
    uVar15 = ~uVar13;
    if (uVar18 == 0) {
      uVar15 = uVar15 + 1;
    }
  }
  dVar3 = (double)(uVar18 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar18 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar15 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar15 >> 0x20) * 65536.0;
  uVar19 = SUB84(dVar3,0);
  uVar24 = (uint)((ulonglong)dVar3 >> 0x20);
  if (0x7fffffffffffffff < uVar13) {
    uVar24 = uVar24 ^ 0x80000000;
  }
  dVar8 = (double)CONCAT44(uVar24,uVar19) * dVar8 + dVar25 * dVar7 + dVar23 * dVar26;
  dVar7 = dVar9 * (double)CONCAT44(uVar24,uVar19) + dVar10 * dVar25 + dVar11 * dVar23;
  dVar23 = dVar4 * (double)CONCAT44(uVar24,uVar19) + dVar6 * dVar25 + dVar5 * dVar23;
  dVar23 = dVar7 * dVar7 + dVar8 * dVar8 + dVar23 * dVar23;
  if (dVar23 < 0.0) {
    dVar23 = (double)FUN_14014eb10();
  }
  else {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = dVar23;
    auVar21 = sqrtpd(auVar27,auVar2);
    dVar23 = auVar21._0_8_;
  }
  if (dVar23 == 0.0) {
    uVar19 = (undefined4)DAT_141a0c130;
    uVar22 = (undefined4)((ulonglong)DAT_141a0c130 >> 0x20);
    dVar23 = DAT_141a0c138;
  }
  else {
    uVar20 = FUN_1405e9340();
    uVar19 = (undefined4)uVar20;
    uVar22 = (undefined4)((ulonglong)uVar20 >> 0x20);
    dVar23 = (double)FUN_1405e8c40();
  }
  *param_4 = dVar23 * -57.29577951308232;
  *param_3 = (double)CONCAT44(uVar22,uVar19) * -57.29577951308232;
  return;
}



/* 1405981f0  FUN_1405981f0  size=217 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 217 bytes, 41 instrs, 1 branches; callers: 7, callees: 2 */

void FUN_1405981f0(longlong param_1)

{
  double local_res8;
  undefined1 local_28 [16];
  double local_18;
  
  local_res8 = *(double *)(param_1 + 0x2a0) / (double)DAT_1406d6750;
  local_28 = divpd(*(undefined1 (*) [16])(param_1 + 0x150),_DAT_1406d6750);
  local_18 = *(double *)(param_1 + 0x160) / (double)DAT_1406d6750;
  FUN_1404d6150(*(undefined8 *)(param_1 + 0x90),local_28,&local_res8,param_1 + 0x2d0);
  FUN_140444b20();
  if (3.141592653589793 < *(double *)(param_1 + 0x310)) {
    *(double *)(param_1 + 0x310) = *(double *)(param_1 + 0x310) - 6.283185307179586;
  }
  *(ulonglong *)(param_1 + 0x308) = *(ulonglong *)(param_1 + 0x308) ^ 0x8000000000000000;
  return;
}



/* 1405982d0  FUN_1405982d0  size=128 */

/* [analysis] engine; 128 bytes, 31 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1405982d0(longlong param_1,float param_2,float param_3)

{
  float fVar1;
  
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x48) = *(undefined8 *)(param_1 + 0x18);
  *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_1 + 0x20);
  *(undefined8 *)(param_1 + 0x58) = *(undefined8 *)(param_1 + 0x28);
  fVar1 = (float)FUN_1405e9de0(param_2 * DAT_1419d5abc);
  fVar1 = (float)FUN_1405ee1b0(fVar1 + fVar1);
  *(float *)(param_1 + 0x60) = fVar1 * fVar1;
  fVar1 = (float)FUN_1405e9de0(param_3 * DAT_1419d5abc);
  fVar1 = (float)FUN_1405ee1b0(fVar1 + fVar1);
  *(float *)(param_1 + 100) = fVar1 * fVar1;
  return;
}



/* 1405983a0  FUN_1405983a0  size=336 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 336 bytes, 71 instrs, 10 branches; callers: 1, callees: 2 */

void FUN_1405983a0(void)

{
  ulonglong uVar1;
  char cVar2;
  int *piVar3;
  undefined8 *puVar4;
  longlong lVar5;
  int iVar6;
  undefined4 extraout_XMM0_Da;
  
  if (((DAT_1419f8bd8 == '\0') && (DAT_1419d5b04 == '\0')) && (DAT_1419d5b05 == '\0')) {
    piVar3 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar3 = DAT_140e64010;
    }
    if (*piVar3 == 1) {
      _DAT_1419d5bb0 = 0;
    }
    else {
      puVar4 = &DAT_1419d4578;
      if (DAT_1419d4570 != (undefined8 *)0x0) {
        puVar4 = DAT_1419d4570;
      }
      _DAT_1419d5bb0 = *puVar4;
    }
    iVar6 = 0;
    _DAT_1419d5ba0 = 1;
    DAT_1419d5b05 = '\x01';
    _DAT_1419d58f8 = 0;
    _DAT_1419d5bb8 = 0;
    _DAT_1419d5ba8 = 0;
    DAT_1419d5c18 = 0;
    uVar1 = (DAT_140d93928 - DAT_140d93920) / 0x140;
    _DAT_1419d5900 = 0;
    DAT_1419d5908 = 0;
    _DAT_1419d5bf8 = (undefined4)DAT_1419d4748;
    uRam00000001419d5bfc = DAT_1419d4748._4_4_;
    uRam00000001419d5c00 = (undefined4)DAT_1419d4750;
    uRam00000001419d5c04 = DAT_1419d4750._4_4_;
    _DAT_1419d5c08 = _DAT_1419d4758;
    uRam00000001419d5c0c = uRam00000001419d475c;
    uRam00000001419d5c10 = (undefined4)DAT_1419d4760;
    uRam00000001419d5c14 = DAT_1419d4760._4_4_;
    if (uVar1 != 0) {
      lVar5 = 0;
      while (*(int *)(lVar5 + 0x20 + DAT_140d93920) != 9) {
        iVar6 = iVar6 + 1;
        lVar5 = lVar5 + 0x140;
        if (uVar1 <= (ulonglong)(longlong)iVar6) {
          return;
        }
      }
      lVar5 = (longlong)iVar6 * 0x140 + DAT_140d93920;
      if ((lVar5 != 0) && (cVar2 = FUN_140278d00(lVar5), cVar2 != '\0')) {
        FUN_140276120(extraout_XMM0_Da,lVar5);
        return;
      }
    }
  }
  return;
}



/* 140598500  FUN_140598500  size=268 */

/* [analysis] engine; 268 bytes, 63 instrs, 9 branches; callers: 0, callees: 3 */

void FUN_140598500(void)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  
  if (DAT_1419d5ae4 == '\0') {
    if (DAT_1419f8bd8 != '\0') {
      return;
    }
    FUN_14002a210(&DAT_1419f9130,&DAT_1419f89f0);
    iVar2 = 0;
    DAT_1419d5ae4 = '\x01';
    lVar1 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar1;
    if (lVar3 == lVar1) {
      DAT_1419d5ae4 = 1;
      return;
    }
    lVar4 = 0;
    while (*(int *)(lVar4 + 0x20 + DAT_140d93920) != 0xe) {
      iVar2 = iVar2 + 1;
      lVar4 = lVar4 + 0x140;
      if ((ulonglong)(lVar3 - lVar1) <= (ulonglong)(longlong)iVar2) {
        return;
      }
    }
  }
  else {
    FUN_14056e120();
    iVar2 = 0;
    lVar1 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar1;
    if (lVar3 == lVar1) {
      return;
    }
    lVar4 = 0;
    while (*(int *)(lVar4 + 0x20 + DAT_140d93920) != 0xf) {
      iVar2 = iVar2 + 1;
      lVar4 = lVar4 + 0x140;
      if ((ulonglong)(lVar3 - lVar1) <= (ulonglong)(longlong)iVar2) {
        return;
      }
    }
  }
  if ((longlong)iVar2 * 0x140 + DAT_140d93920 == 0) {
    return;
  }
  FUN_140276120();
  return;
}



/* 1405986f0  FUN_1405986f0  size=269 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 269 bytes, 58 instrs, 12 branches; callers: 0, callees: 3 */

void FUN_1405986f0(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  
  if ((DAT_1419d5ae6 == '\0') &&
     (((DAT_1419f1ec8 == '\0' || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) &&
      (DAT_1419f8bd8 == '\0')))) {
    if ((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) {
      FUN_14057a230(&DAT_1419d46d0);
    }
    else {
      FUN_14002a210(&DAT_1419f8d90,&DAT_1419f89f0);
      FUN_14057a230(&DAT_1419d46d0);
      _DAT_1419d5afc = 3;
      _DAT_1419d5af8 = 3;
    }
    iVar4 = 0;
    lVar1 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar1;
    if (lVar3 != lVar1) {
      lVar2 = 0;
      while (*(int *)(lVar2 + 0x20 + DAT_140d93920) != 0xb) {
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



/* 140598810  FUN_140598810  size=269 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 269 bytes, 58 instrs, 12 branches; callers: 0, callees: 3 */

void FUN_140598810(void)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  
  if ((DAT_1419d5ae6 == '\0') &&
     (((DAT_1419f1ec8 == '\0' || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) &&
      (DAT_1419f8bd8 == '\0')))) {
    if ((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) {
      FUN_14057a4a0(&DAT_1419d46d0);
    }
    else {
      FUN_14002a210(&DAT_1419f8d90,&DAT_1419f89f0);
      FUN_14057a4a0(&DAT_1419d46d0);
      _DAT_1419d5afc = 3;
      _DAT_1419d5af8 = 3;
    }
    iVar4 = 0;
    lVar1 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar1;
    if (lVar3 != lVar1) {
      lVar2 = 0;
      while (*(int *)(lVar2 + 0x20 + DAT_140d93920) != 0xc) {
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



/* 140598930  FUN_140598930  size=270 */

/* [analysis] engine; 270 bytes, 60 instrs, 13 branches; callers: 0, callees: 4 */

void FUN_140598930(void)

{
  longlong lVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  
  if (((DAT_1419f8bd8 == '\0') &&
      ((DAT_1419f1ec8 == '\0' || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))))) &&
     ((DAT_1419df47f == '\0' || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))))) {
    if (DAT_1419d5ae4 != '\0') {
      FUN_14056e120(&DAT_1419d46d0);
      cVar2 = FUN_1401c4100(&DAT_1419f9140,&DAT_1419f8a00);
      if (cVar2 != '\0') {
        return;
      }
    }
    FUN_14002a210(&DAT_1419f9130,&DAT_1419f89f0);
    iVar5 = 0;
    DAT_1419d5ae4 = '\x01';
    lVar1 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar4 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar1;
    if (lVar4 != lVar1) {
      lVar3 = 0;
      while (*(int *)(lVar3 + 0x20 + DAT_140d93920) != 0xe) {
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
  return;
}



/* 140598ac0  FUN_140598ac0  size=461 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 461 bytes, 113 instrs, 24 branches; callers: 12, callees: 5 */

void FUN_140598ac0(char param_1,char param_2,undefined8 param_3)

{
  char cVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  
  if (DAT_1419f8bd8 != '\0') {
    FUN_140575f90(&DAT_1419d46d0);
    return;
  }
  if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
    if ((DAT_1419f1ec8 != '\0') && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) {
      puVar3 = &DAT_1419ef530;
      DAT_1419f1ecb = 1;
      lVar4 = DAT_1419ef530;
      DAT_1419f1ecc = param_1;
      DAT_1419f1ecd = param_2;
      _DAT_1419f1ed0 = param_3;
      goto LAB_140598b86;
    }
  }
  else {
    puVar3 = &DAT_1419d5d60;
    DAT_1419df481 = 1;
    lVar4 = DAT_1419d5d60;
    DAT_1419df482 = param_1;
    DAT_1419df483 = param_2;
    _DAT_1419df488 = param_3;
LAB_140598b86:
    (**(code **)(lVar4 + 0x30))(puVar3);
  }
  iVar6 = 0;
  lVar4 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar5 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar4;
  lVar2 = -lVar4;
  if (param_1 == '\0') {
    if (param_2 == '\0') {
      if (lVar5 != lVar4) {
        lVar4 = 0;
        do {
          if (*(int *)(lVar4 + 0x20 + DAT_140d93920) == 6) goto LAB_140598c40;
          iVar6 = iVar6 + 1;
          lVar4 = lVar4 + 0x140;
        } while ((ulonglong)(longlong)iVar6 < (ulonglong)(lVar5 + lVar2));
      }
    }
    else if (lVar5 != lVar4) {
      lVar4 = 0;
      do {
        if (*(int *)(lVar4 + 0x20 + DAT_140d93920) == 7) goto LAB_140598c40;
        iVar6 = iVar6 + 1;
        lVar4 = lVar4 + 0x140;
      } while ((ulonglong)(longlong)iVar6 < (ulonglong)(lVar5 + lVar2));
    }
  }
  else if (lVar5 != lVar4) {
    lVar4 = 0;
    do {
      if (*(int *)(lVar4 + 0x20 + DAT_140d93920) == 8) goto LAB_140598c40;
      iVar6 = iVar6 + 1;
      lVar4 = lVar4 + 0x140;
    } while ((ulonglong)(longlong)iVar6 < (ulonglong)(lVar5 + lVar2));
  }
LAB_140598c64:
  FUN_140595be0(param_1,param_2,(int)param_3);
  FUN_1403822d0();
  return;
LAB_140598c40:
  lVar4 = (longlong)iVar6 * 0x140 + DAT_140d93920;
  if ((lVar4 != 0) && (cVar1 = FUN_140278d00(lVar4), cVar1 != '\0')) {
    FUN_140276120();
  }
  goto LAB_140598c64;
}



/* 140598ca0  FUN_140598ca0  size=197 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 197 bytes, 50 instrs, 3 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

undefined1 FUN_140598ca0(undefined8 param_1,undefined4 param_2)

{
  undefined1 uVar1;
  longlong lVar2;
  undefined1 auStackY_68 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  FUN_14001f2d0(local_38,&DAT_140682e1c,0);
  uVar1 = FUN_140594eb0(&DAT_1419f89f0,param_2,local_38);
  if (7 < (ulonglong)local_38[3]) {
    lVar2 = local_38[0];
    if (0xfff < local_38[3] * 2 + 2U) {
      lVar2 = *(longlong *)(local_38[0] + -8);
      if (0x1f < (local_38[0] - lVar2) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(lVar2);
  }
  return uVar1;
}



/* 140598d70  FUN_140598d70  size=133 */

/* [analysis] engine; 133 bytes, 26 instrs, 4 branches; callers: 0, callees: 3 */

void FUN_140598d70(longlong param_1)

{
  if (DAT_1419f8a80 == param_1) {
    FUN_14059cf10(&DAT_1419f89f0);
    DAT_1419f8d20 = 0;
  }
  if (DAT_1419f8e20 == param_1) {
    FUN_14059cf10(&DAT_1419f8d90);
    DAT_1419f90c0 = 0;
    FUN_140575f90(&DAT_1419d46d0);
  }
  if (DAT_1419f91c0 == param_1) {
    FUN_14059cf10(&DAT_1419f9130);
    DAT_1419f9460 = 0;
    if (DAT_1419d5ae4 != '\0') {
      FUN_14056e120(&DAT_1419d46d0);
      return;
    }
  }
  return;
}



/* 140598e30  FUN_140598e30  size=64 */

/* [analysis] engine; 64 bytes, 19 instrs, 3 branches; callers: 3, callees: 1 */

void FUN_140598e30(undefined8 *param_1,undefined8 *param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  
  *(undefined4 *)(param_1 + 1) = 8;
  *(undefined4 *)((longlong)param_1 + 0x44) = param_3;
  if (param_1 + 9 != param_2) {
    puVar1 = param_2 + 2;
    if (7 < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_140018ff0(param_1 + 9,param_2,*puVar1);
  }
                    /* WARNING: Could not recover jumptable at 0x000140598e6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)*param_1)(param_1,1);
  return;
}



/* 140598ff0  FUN_140598ff0  size=731 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 731 bytes, 182 instrs, 20 branches; api: FUN_14014aa00; callers: 38, callees:
   15 */

char FUN_140598ff0(undefined8 *param_1,longlong param_2,undefined8 param_3,char param_4)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined1 auStackY_428 [32];
  undefined2 local_3f8;
  undefined6 uStack_3f6;
  undefined8 local_3e8;
  ulonglong uStack_3e0;
  seSelection local_3d8;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_428;
  seSelection::seSelection(&local_3d8,(longlong)param_1);
  FUN_14059cf10(param_1);
  *(undefined1 *)(param_1 + 0x66) = 0;
  if (*(longlong *)(param_2 + 0x10) == 0) {
    cVar2 = '\0';
    goto LAB_140599221;
  }
  cVar2 = FUN_140594eb0(param_1,0xffffffff,param_2);
  if (cVar2 == '\0') {
    cVar2 = FUN_140594eb0(param_1,0xffffffff,param_2);
    if (cVar2 == '\0') {
      uVar4 = FUN_140435430(&local_3f8,param_2,0x2f);
      iVar3 = FUN_1401b35d0(&DAT_140798e20,uVar4);
      if (7 < uStack_3e0) {
        lVar1 = CONCAT62(uStack_3f6,local_3f8);
        lVar5 = lVar1;
        if (0xfff < uStack_3e0 * 2 + 2) {
          lVar5 = *(longlong *)(lVar1 + -8);
          if (0x1f < (lVar1 - lVar5) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00(lVar5);
      }
      uVar4 = 0;
      local_3e8 = 0;
      uStack_3e0 = 7;
      local_3f8 = 0;
      cVar2 = '\0';
      if (iVar3 != -1) {
        lVar5 = (longlong)iVar3 * 0x118;
        cVar2 = FUN_140594eb0(param_1,0xffffffff,DAT_140798e50 + 0x40 + lVar5,
                              DAT_140798e50 + 0x80 + lVar5);
        if (cVar2 != '\0') goto LAB_1405991ee;
        cVar2 = FUN_140594eb0(param_1,0xffffffff,DAT_140798e50 + 0x40 + lVar5,0);
        uVar4 = extraout_XMM0_Qa;
      }
      if (cVar2 == '\0') {
        iVar3 = FUN_1401f6490(uVar4,param_2);
        cVar2 = '\0';
        if (iVar3 != -1) {
          cVar2 = FUN_1401f2a70(extraout_XMM0_Qa_00,param_1,iVar3);
        }
        if (cVar2 == '\0') {
          if (param_4 != '\0') {
            cVar2 = FUN_140598e30(param_1,param_2,1);
            if (cVar2 == '\0') {
              cVar2 = FUN_140598e30(param_1,param_2,2);
              if (cVar2 == '\0') {
                cVar2 = FUN_140598e30(param_1,param_2,3);
                if (cVar2 == '\0') {
                  FUN_14002a210(param_1,&local_3d8);
                }
              }
            }
          }
          goto LAB_140599221;
        }
      }
    }
  }
LAB_1405991ee:
  (**(code **)*param_1)(param_1,0);
  if (param_1 == &DAT_1419f89f0) {
    if (DAT_140807c39 != '\0') {
      FUN_14040a360();
    }
    if (DAT_140807c38 != '\0') {
      FUN_14040a480();
    }
  }
LAB_140599221:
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
  return cVar2;
}



/* 1405992e0  FUN_1405992e0  size=161 */

/* [analysis] engine; 161 bytes, 41 instrs, 1 branches; callers: 0, callees: 0 */

bool FUN_1405992e0(longlong param_1,double *param_2,float param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  
  dVar2 = param_2[2] - *(double *)(param_1 + 0x40);
  dVar3 = *param_2 - *(double *)(param_1 + 0x30);
  dVar4 = param_2[1] - *(double *)(param_1 + 0x38);
  dVar1 = dVar4 * dVar4 + dVar3 * dVar3 + dVar2 * dVar2;
  dVar4 = dVar4 * *(double *)(param_1 + 0x50) + dVar3 * *(double *)(param_1 + 0x48) +
          dVar2 * *(double *)(param_1 + 0x58);
  dVar3 = (double)(param_3 * param_3);
  dVar2 = (double)*(float *)(param_1 + 0x60) * dVar1;
  if ((dVar2 <= dVar3) && (dVar2 = (double)*(float *)(param_1 + 100) * dVar1, dVar3 <= dVar2)) {
    dVar2 = dVar3;
  }
  return dVar1 - dVar4 * dVar4 <= dVar2;
}



/* 140599390  FUN_140599390  size=402 */

/* [analysis] engine; 402 bytes, 87 instrs, 0 branches; callers: 9, callees: 2 */

void FUN_140599390(double *param_1,double *param_2,double *param_3,float param_4,float param_5)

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
  float fVar10;
  
  dVar1 = *param_2;
  dVar2 = param_3[3];
  dVar3 = param_2[2];
  dVar4 = param_3[5];
  dVar5 = param_2[1];
  dVar6 = param_3[4];
  dVar7 = param_3[7];
  dVar8 = param_3[6];
  dVar9 = param_3[8];
  param_1[6] = *param_1 - (dVar5 * param_3[1] + dVar1 * *param_3 + dVar3 * param_3[2]);
  param_1[7] = param_1[1] - (dVar5 * dVar6 + dVar1 * dVar2 + dVar3 * dVar4);
  param_1[8] = param_1[2] - (dVar5 * dVar7 + dVar1 * dVar8 + dVar3 * dVar9);
  dVar1 = param_1[3];
  dVar2 = param_1[4];
  dVar3 = param_3[3];
  dVar4 = param_1[5];
  dVar5 = param_3[4];
  dVar6 = param_3[5];
  dVar7 = param_3[7];
  dVar8 = param_3[6];
  dVar9 = param_3[8];
  param_1[9] = dVar2 * param_3[1] + dVar1 * *param_3 + dVar4 * param_3[2];
  param_1[10] = dVar2 * dVar5 + dVar1 * dVar3 + dVar4 * dVar6;
  param_1[0xb] = dVar2 * dVar7 + dVar1 * dVar8 + dVar4 * dVar9;
  fVar10 = (float)FUN_1405e9de0(param_4 * DAT_1419d5abc);
  fVar10 = (float)FUN_1405ee1b0(fVar10 + fVar10);
  *(float *)(param_1 + 0xc) = fVar10 * fVar10;
  fVar10 = (float)FUN_1405e9de0(param_5 * DAT_1419d5abc);
  fVar10 = (float)FUN_1405ee1b0(fVar10 + fVar10);
  *(float *)((longlong)param_1 + 100) = fVar10 * fVar10;
  return;
}



/* 140599530  FUN_140599530  size=21 */

/* [analysis] engine; 21 bytes, 5 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_140599530(longlong param_1)

{
  FUN_14059cf10();
  *(undefined1 *)(param_1 + 0x330) = 0;
  return;
}



/* 140599590  seSelection::vfunction1  size=5625 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 5625 bytes, 1219 instrs, 176 branches; api: FUN_14014aa00; callers: 19,
   callees: 39 */

undefined8 __thiscall seSelection::vfunction1(seSelection *this,char param_1)

{
  bool bVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  int iVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  undefined2 *puVar9;
  longlong *plVar10;
  ulonglong *puVar11;
  longlong lVar12;
  undefined2 *puVar13;
  undefined8 *******pppppppuVar14;
  undefined4 *puVar15;
  int *piVar16;
  ulonglong uVar17;
  undefined1 *puVar18;
  longlong lVar19;
  longlong *plVar20;
  ulonglong uVar21;
  float fVar22;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 uVar23;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Db;
  undefined4 extraout_XMM0_Db_00;
  double dVar24;
  double dVar25;
  undefined1 auStackY_378 [32];
  undefined1 local_340 [8];
  undefined1 local_338 [576];
  undefined8 *******local_f8;
  undefined8 uStack_f0;
  ulonglong local_e8;
  ulonglong uStack_e0;
  undefined2 local_d8;
  undefined2 uStack_d6;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined8 local_c8;
  ulonglong uStack_c0;
  undefined2 local_b8;
  undefined6 uStack_b6;
  undefined8 local_a8;
  ulonglong uStack_a0;
  ulonglong local_98 [4];
  undefined1 local_78 [32];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_378;
  uVar6 = seSelectionBasic::vfunction1((seSelectionBasic *)this,param_1);
  if ((char)uVar6 == '\0') goto LAB_14059aa01;
  (this->seSelectionBasic_data).offset_0x1e0 = 1;
  (this->seSelection_data).offset_0x128 = 0;
  bVar1 = true;
  lVar19 = -1;
  (this->seSelection_data).offset_0xc0 = 0xffffffff;
  (this->seSelection_data).offset_0xa8 = 0;
  (this->seSelection_data).offset_0xa0 = 0;
  (this->seSelection_data).offset_0x88 = 0;
  puVar9 = &(this->seSelection_data).offset_0x78;
  if (7 < (ulonglong)(this->seSelection_data).offset_0x90) {
    puVar9 = *(undefined2 **)&(this->seSelection_data).offset_0x78;
  }
  *puVar9 = 0;
  iVar5 = (this->seSelectionBasic_data).offset_0x0;
  if (iVar5 == 7) {
    lVar19 = (this->seSelectionBasic_data).offset_0x88;
    uVar7 = FUN_140197530();
    puVar8 = (undefined8 *)FUN_14001cba0(&(this->seSelection_data).offset_0x58,uVar7);
    puVar9 = &(this->seSelection_data).offset_0x38;
    if ((undefined8 *)puVar9 != puVar8) {
      if (7 < (ulonglong)puVar8[3]) {
        puVar8 = (undefined8 *)*puVar8;
      }
      FUN_140018ff0(puVar9,puVar8);
    }
    puVar13 = &(this->seSelection_data).offset_0x18;
    if (puVar13 != puVar9) {
      if (7 < (ulonglong)(this->seSelection_data).offset_0x50) {
        puVar9 = *(undefined2 **)puVar9;
      }
      FUN_140018ff0(puVar13,puVar9);
    }
    puVar18 = &(this->seSelectionBasic_data).field_0x1f8;
    if ((undefined2 *)puVar18 != puVar13) {
      if (7 < (ulonglong)(this->seSelection_data).offset_0x30) {
        puVar13 = *(undefined2 **)puVar13;
      }
      FUN_140018ff0(puVar18,puVar13);
    }
    if (7 < uStack_a0) {
      if ((0xfff < uStack_a0 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_b6,local_b8) - *(longlong *)(CONCAT62(uStack_b6,local_b8) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_a8 = 0;
    uStack_a0 = 7;
    local_b8 = 0;
    if ((((*(int *)(lVar19 + 0xa4) != 0) && (*(int *)(lVar19 + 0xa4) != 1)) &&
        (cVar4 = FUN_1405387e0(lVar19), cVar4 != '\0')) && (*(longlong *)(lVar19 + 0x148) != 0)) {
      if (*(int *)(*(longlong *)(lVar19 + 0x148) + 0x1d08) == -1) {
        FUN_14050cf00();
      }
      else {
        FUN_140512a10(*(undefined8 *)(lVar19 + 0x140),&local_f8);
      }
      FUN_14001cba0(&(this->seSelection_data).offset_0x78,&local_f8);
      if (7 < uStack_e0) {
        if ((0xfff < uStack_e0 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
LAB_14059aad4:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    bVar1 = false;
    fVar22 = *(float *)&(this->seSelectionBasic_data).offset_0x190;
    dVar24 = (double)(fVar22 + fVar22);
    goto LAB_14059a1cf;
  }
  if (iVar5 == 8) {
    if ((this->seSelectionBasic_data).offset_0x3c == 1) {
      plVar20 = (longlong *)(this->seSelectionBasic_data).offset_0x88;
      plVar10 = plVar20 + 8;
      puVar18 = &(this->seSelectionBasic_data).field_0x1f8;
      if ((longlong *)puVar18 != plVar10) {
        if (7 < (ulonglong)plVar20[0xb]) {
          plVar10 = (longlong *)*plVar10;
        }
        FUN_140018ff0(puVar18,plVar10);
      }
      uVar7 = FUN_1402625e0(plVar20,&local_b8);
      FUN_14001cba0(&(this->seSelection_data).offset_0x18,uVar7);
      if (7 < uStack_a0) {
        if ((0xfff < uStack_a0 * 2 + 2) &&
           (0x1f < (CONCAT62(uStack_b6,local_b8) - *(longlong *)(CONCAT62(uStack_b6,local_b8) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_a8 = 0;
      uStack_a0 = 7;
      local_b8 = 0;
      puVar9 = &(this->seSelection_data).offset_0x38;
      if ((longlong *)puVar9 != plVar20) {
        plVar10 = plVar20;
        if (7 < (ulonglong)plVar20[3]) {
          plVar10 = (longlong *)*plVar20;
        }
        FUN_140018ff0(puVar9,plVar10,plVar20[2]);
      }
      puVar9 = &(this->seSelection_data).offset_0x58;
      if ((longlong *)puVar9 == plVar20) goto LAB_140599a6e;
      plVar10 = plVar20 + 2;
      if (7 < (ulonglong)plVar20[3]) {
        plVar20 = (longlong *)*plVar20;
      }
      FUN_140018ff0(puVar9,plVar20,*plVar10);
      bVar1 = false;
      (this->seSelection_data).offset_0xa0 = 0;
    }
    else {
      puVar9 = &(this->seSelectionBasic_data).offset_0x40;
      puVar13 = &(this->seSelection_data).offset_0x38;
      if (puVar13 != puVar9) {
        if (7 < (ulonglong)(this->seSelectionBasic_data).offset_0x58) {
          puVar9 = *(undefined2 **)puVar9;
        }
        FUN_140018ff0(puVar13,puVar9,(this->seSelectionBasic_data).offset_0x50);
      }
      puVar18 = &(this->seSelectionBasic_data).field_0x1f8;
      if ((undefined2 *)puVar18 != puVar13) {
        if (7 < (ulonglong)(this->seSelection_data).offset_0x50) {
          puVar13 = *(undefined2 **)puVar13;
        }
        FUN_140018ff0(puVar18,puVar13,(this->seSelection_data).offset_0x48);
      }
      uVar23 = FUN_140196000();
      uVar7 = FUN_140197530(uVar23,local_98);
      puVar8 = (undefined8 *)FUN_14001cba0(&(this->seSelection_data).offset_0x58,uVar7);
      puVar9 = &(this->seSelection_data).offset_0x18;
      if ((undefined8 *)puVar9 != puVar8) {
        if (7 < (ulonglong)puVar8[3]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        FUN_140018ff0(puVar9,puVar8);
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
           (0x1f < (CONCAT62(uStack_b6,local_b8) - *(longlong *)(CONCAT62(uStack_b6,local_b8) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_a8 = 0;
      uStack_a0 = 7;
      local_b8 = 0;
LAB_140599a6e:
      bVar1 = false;
      (this->seSelection_data).offset_0xa0 = 0;
    }
    goto LAB_14059a1d7;
  }
  puVar9 = (undefined2 *)&(this->seSelectionBasic_data).field_0x1f8;
  (this->seSelection_data).offset_0x8 = 0;
  if (7 < (ulonglong)(this->seSelection_data).offset_0x10) {
    puVar9 = *(undefined2 **)puVar9;
  }
  *puVar9 = 0;
  puVar9 = &(this->seSelection_data).offset_0x18;
  (this->seSelection_data).offset_0x28 = 0;
  if (7 < (ulonglong)(this->seSelection_data).offset_0x30) {
    puVar9 = *(undefined2 **)puVar9;
  }
  *puVar9 = 0;
  puVar9 = &(this->seSelection_data).offset_0x38;
  (this->seSelection_data).offset_0x48 = 0;
  if (7 < (ulonglong)(this->seSelection_data).offset_0x50) {
    puVar9 = *(undefined2 **)puVar9;
  }
  *puVar9 = 0;
  (this->seSelection_data).offset_0x68 = 0;
  puVar9 = &(this->seSelection_data).offset_0x58;
  if (7 < (ulonglong)(this->seSelection_data).offset_0x70) {
    puVar9 = *(undefined2 **)&(this->seSelection_data).offset_0x58;
  }
  *puVar9 = 0;
  uVar6 = FUN_14004a020(local_338);
  switch((this->seSelectionBasic_data).offset_0x0) {
  case 0:
    uVar7 = FUN_1401c0520(&(this->seSelectionBasic_data).offset_0x8,local_98);
    FUN_14001cba0(&(this->seSelectionBasic_data).field_0x1f8,uVar7);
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
    dVar24 = (double)*(float *)&(this->seSelectionBasic_data).offset_0x190;
    dVar24 = dVar24 + dVar24;
    break;
  case 1:
    lVar12 = *(longlong *)(this->seSelectionBasic_data).offset_0x88;
    do {
      lVar19 = lVar19 + 1;
    } while (*(short *)(lVar12 + lVar19 * 2) != 0);
    FUN_140018ff0(&(this->seSelectionBasic_data).field_0x1f8,lVar12,lVar19);
    dVar24 = (double)*(float *)&(this->seSelectionBasic_data).offset_0x190;
    dVar24 = dVar24 + dVar24;
    break;
  case 2:
    lVar12 = FUN_1401bfdc0(&(this->seSelectionBasic_data).offset_0x8,local_340);
    uVar6 = 0;
    if (lVar12 == 0) goto LAB_14059aa01;
    uVar7 = FUN_140463c50(lVar12,&local_b8,&(this->seSelectionBasic_data).offset_0x8);
    FUN_14001cba0(&(this->seSelection_data).offset_0x78,uVar7);
    FUN_14001b890(&local_b8);
    puVar9 = *(undefined2 **)(this->seSelectionBasic_data).offset_0x88;
    if (puVar9 == &DAT_140807c20) {
      puVar11 = (ulonglong *)FUN_1401c0060(&(this->seSelectionBasic_data).offset_0x8,local_78);
      bVar3 = true;
      bVar2 = false;
    }
    else {
      local_98[0] = 0;
      local_98[1] = 0;
      local_98[2] = 0;
      local_98[3] = 0;
      do {
        lVar19 = lVar19 + 1;
      } while (puVar9[lVar19] != 0);
      FUN_14001f2d0(local_98,puVar9,lVar19);
      puVar11 = local_98;
      bVar3 = false;
      bVar2 = true;
    }
    FUN_14001cba0(&(this->seSelectionBasic_data).field_0x1f8,puVar11);
    if (bVar2) {
      FUN_14001b890(local_98);
    }
    if (bVar3) {
      FUN_14001b890(local_78);
    }
    dVar24 = (double)*(float *)&(this->seSelectionBasic_data).offset_0x190 * 1.5;
    break;
  case 3:
    plVar10 = (longlong *)FUN_1401bfdc0(&(this->seSelectionBasic_data).offset_0x8,local_340);
    uVar6 = 0;
    if (plVar10 == (longlong *)0x0) goto LAB_14059aa01;
    if (*(int *)&(this->seSelectionBasic_data).offset_0x8 == -1) {
      local_f8 = (undefined8 *******)0x0;
      uStack_f0 = 0;
      local_e8 = 0;
      uStack_e0 = 0;
      lVar12 = -1;
      do {
        lVar12 = lVar12 + 1;
      } while (*(short *)(*plVar10 + lVar12 * 2) != 0);
      FUN_14001f2d0(&local_f8);
    }
    else {
      FUN_1401c0520(&(this->seSelectionBasic_data).offset_0x8,&local_f8);
    }
    FUN_14001cba0(&(this->seSelection_data).offset_0x78,&local_f8);
    if (7 < uStack_e0) {
      if ((0xfff < uStack_e0 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1]))))
      goto LAB_14059aad4;
      thunk_FUN_14014aa00();
    }
    puVar9 = *(undefined2 **)(this->seSelectionBasic_data).offset_0x88;
    if (puVar9 == &DAT_140807c20) {
      puVar11 = (ulonglong *)FUN_1401c0060(&(this->seSelectionBasic_data).offset_0x8,&local_b8);
      bVar3 = true;
      bVar2 = false;
    }
    else {
      local_98[0] = 0;
      local_98[1] = 0;
      local_98[2] = 0;
      local_98[3] = 0;
      do {
        lVar19 = lVar19 + 1;
      } while (puVar9[lVar19] != 0);
      FUN_14001f2d0(local_98,puVar9,lVar19);
      puVar11 = local_98;
      bVar3 = false;
      bVar2 = true;
    }
    FUN_14001cba0(&(this->seSelectionBasic_data).field_0x1f8,puVar11);
    if (bVar2) {
      FUN_14001b890(local_98);
    }
    if (bVar3) {
      FUN_14001b890(&local_b8);
    }
    dVar24 = (double)*(float *)&(this->seSelectionBasic_data).offset_0x190;
    dVar24 = dVar24 + dVar24;
    break;
  case 4:
    uVar7 = FUN_1401c0180(&(this->seSelectionBasic_data).offset_0x8,local_78);
    goto LAB_140599e5b;
  case 5:
    uVar7 = FUN_14047e500((this->seSelectionBasic_data).offset_0x88,local_78);
LAB_140599e5b:
    FUN_14001cba0(&(this->seSelectionBasic_data).field_0x1f8,uVar7);
    FUN_14001b890(local_78);
    lVar19 = (this->seSelectionBasic_data).offset_0x90;
    if (lVar19 == 0) {
LAB_14059a152:
      dVar24 = (double)*(float *)&(this->seSelectionBasic_data).offset_0x190 * 3.0;
      break;
    }
    if (param_1 != '\0') {
      FUN_140517300(lVar19,PTR_DAT_14075eba8 + 0x1750,0);
    }
    lVar19 = *(longlong *)(lVar19 + 0xe0);
    if (*(int *)(lVar19 + 0x20) == 0) {
      dVar24 = (double)*(float *)(lVar19 + 0x1110) * 3.240779289444365e-14;
LAB_14059a1c7:
      dVar24 = dVar24 * 100.0;
      break;
    }
    if (*(int *)(lVar19 + 0x18a4) == 2) {
      fVar22 = *(float *)(lVar19 + 0x1af4);
LAB_140599f2f:
      dVar24 = (double)fVar22 * 3.240779289444365e-14 * 3.0;
    }
    else {
      if (((*(uint *)(lVar19 + 0x1620) & 0x7800) != 0x5800) ||
         ((*(uint *)(lVar19 + 0x1620) & 0x780) != 0x680)) {
        fVar22 = *(float *)(lVar19 + 0x1110);
        goto LAB_140599f2f;
      }
      dVar24 = (double)*(float *)(lVar19 + 0x1110) * 3.240779289444365e-14 * 3.0 * 5.0;
    }
    (this->seSelection_data).offset_0xa0 = dVar24;
    dVar24 = (double)(*(float *)(lVar19 + 0x1114) - *(float *)(lVar19 + 0x1118));
    if (dVar24 <= 0.1) {
      dVar24 = 0.1;
    }
    (this->seSelection_data).offset_0xa8 = (float)(dVar24 * 3.240779289444365e-14);
    goto LAB_14059a1d7;
  case 6:
    lVar19 = (this->seSelectionBasic_data).offset_0x88;
    lVar12 = (this->seSelectionBasic_data).offset_0x90;
    if (param_1 != '\0') {
      FUN_140517300(lVar12,PTR_DAT_14075eba8 + 0x1750,0);
    }
    uVar7 = FUN_14050d1b0(lVar12,local_78,
                          *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0x30 + 4))
    ;
    FUN_14001cba0(&(this->seSelection_data).offset_0x78,uVar7);
    FUN_14001b890(local_78);
    uVar7 = FUN_140512a10(lVar12,local_78,
                          *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0x30 + 4))
    ;
    FUN_14001cba0(&(this->seSelectionBasic_data).field_0x1f8,uVar7);
    FUN_14001b890(local_78);
    uVar7 = FUN_14050c1b0(lVar12,local_78,
                          *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0x30 + 4))
    ;
    FUN_14001cba0(&(this->seSelection_data).offset_0x18,uVar7);
    FUN_14001b890(local_78);
    uVar7 = FUN_14050ca30(lVar12,local_78,
                          *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0x30 + 4))
    ;
    FUN_14001cba0(&(this->seSelection_data).offset_0x38,uVar7);
    FUN_14001b890(local_78);
    uVar7 = FUN_140517730(lVar12,local_78,
                          *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0x30 + 4))
    ;
    FUN_14001cba0(&(this->seSelection_data).offset_0x58,uVar7);
    FUN_14001b890(local_78);
    (this->seSelection_data).offset_0xa8 =
         (*(float *)(lVar19 + 0x1114) - *(float *)(lVar19 + 0x1118)) * 3.2407792e-14;
    if ((param_1 != '\0') && (*(int *)(lVar19 + 0x20) - 3U < 7)) {
      if ((*(uint *)(lVar12 + 0x198) & 0x200) == 0) {
        FUN_140513d20(lVar12);
      }
      FUN_1405981f0(this);
      puVar8 = (undefined8 *)
               FUN_1404cc0e0(lVar19,&local_b8,&(this->seSelectionBasic_data).offset_0x148);
      uVar7 = puVar8[1];
      (this->seSelection_data).offset_0x110 = *puVar8;
      (this->seSelection_data).offset_0x118 = uVar7;
      (this->seSelection_data).offset_0x120 = puVar8[2];
      (this->seSelection_data).offset_0x128 = 1;
    }
    if (*(int *)(lVar19 + 0x20) != 0) {
      if (*(int *)(lVar19 + 0x20) == 3) {
        if (*(int *)(lVar19 + 0x18a4) == 2) {
          dVar24 = (double)*(float *)(lVar19 + 0x1af4) * 3.240779289444365e-14 * 3.0;
        }
        else {
          dVar24 = (double)*(float *)&(this->seSelectionBasic_data).offset_0x190 * 3.0;
          if ((*(uint *)(lVar19 + 0x1620) & 0x7800) == 0x5800) {
            dVar24 = dVar24 * 5.0;
          }
        }
        break;
      }
      goto LAB_14059a152;
    }
    dVar24 = (double)*(float *)&(this->seSelectionBasic_data).offset_0x190;
    goto LAB_14059a1c7;
  default:
LAB_14059aa01:
    return uVar6 & 0xffffffffffffff00;
  }
LAB_14059a1cf:
  (this->seSelection_data).offset_0xa0 = dVar24;
LAB_14059a1d7:
  if (((this->seSelectionBasic_data).offset_0x0 == 8) &&
     ((this->seSelectionBasic_data).offset_0x3c != 1)) goto LAB_14059a77d;
  if (bVar1) {
    iVar5 = FUN_1401b3910(&DAT_140798e20,&(this->seSelectionBasic_data).field_0x1f8,
                          &(this->seSelection_data).offset_0x78);
    (this->seSelection_data).offset_0xc0 = iVar5;
    uVar23 = extraout_XMM0_Da;
    if ((iVar5 == -1) ||
       (cVar4 = FUN_140435010((longlong)iVar5 * 0x118 + DAT_140798e50,
                              &(this->seSelectionBasic_data).field_0x1f8),
       uVar23 = extraout_XMM0_Da_00, cVar4 != '\0')) {
LAB_14059a9ac:
      puVar9 = &(this->seSelection_data).offset_0x18;
      if (((this->seSelection_data).offset_0x28 == 0) &&
         (puVar18 = &(this->seSelectionBasic_data).field_0x1f8, puVar9 != (undefined2 *)puVar18)) {
        if (7 < (ulonglong)(this->seSelection_data).offset_0x10) {
          puVar18 = *(undefined1 **)puVar18;
        }
        uVar23 = FUN_140018ff0(puVar9,puVar18,(this->seSelection_data).offset_0x8);
      }
    }
    else {
      puVar9 = &(this->seSelection_data).offset_0x18;
      lVar19 = (longlong)(int)(this->seSelection_data).offset_0xc0 * 0x118 + DAT_140798e50;
      if (((this->seSelection_data).offset_0x28 != 0) &&
         ((*(longlong *)(lVar19 + 0x10) != 0 &&
          (lVar12 = FUN_140056840(puVar9,lVar19,0), lVar12 != -1)))) {
        if (lVar12 == 0) {
LAB_14059a2a5:
          bVar1 = true;
        }
        else {
          puVar13 = puVar9;
          if (7 < (ulonglong)(this->seSelection_data).offset_0x30) {
            puVar13 = *(undefined2 **)puVar9;
          }
          if (puVar13[lVar12 + -1] == 0x2f) goto LAB_14059a2a5;
          bVar1 = false;
        }
        lVar12 = *(longlong *)(lVar19 + 0x10) + lVar12;
        if (lVar12 == (this->seSelection_data).offset_0x28) {
LAB_14059a2c9:
          bVar2 = true;
        }
        else {
          if (7 < (ulonglong)(this->seSelection_data).offset_0x30) {
            puVar9 = *(undefined2 **)puVar9;
          }
          if (puVar9[lVar12] == 0x2f) goto LAB_14059a2c9;
          bVar2 = false;
        }
        if ((bVar1) && (uVar23 = extraout_XMM0_Da_01, bVar2)) goto LAB_14059a9ac;
      }
      plVar10 = (longlong *)
                ((longlong)(int)(this->seSelection_data).offset_0xc0 * 0x118 + DAT_140798e50);
      lVar19 = plVar10[2];
      if ((this->seSelection_data).offset_0x28 == 0) {
        if (lVar19 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        if (7 < (ulonglong)plVar10[3]) {
          plVar10 = (longlong *)*plVar10;
        }
        local_f8 = (undefined8 *******)0x0;
        uStack_f0 = 0;
        local_e8 = 0;
        uStack_e0 = 0;
        uVar6 = lVar19 + 1;
        uVar21 = 7;
        pppppppuVar14 = &local_f8;
        if (7 < uVar6) {
          uVar21 = uVar6 | 7;
          if (uVar21 < 0x7fffffffffffffff) {
            if (uVar21 < 10) {
              uVar21 = 10;
            }
            uVar17 = uVar21 + 1;
            if (0x7fffffffffffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
              FUN_14001ae00();
            }
          }
          else {
            uVar21 = 0x7ffffffffffffffe;
            uVar17 = 0x7fffffffffffffff;
          }
          pppppppuVar14 = (undefined8 *******)FUN_14001ae20(uVar17 * 2);
          local_f8 = pppppppuVar14;
        }
        local_e8 = uVar6;
        uStack_e0 = uVar21;
        FUN_1405f3b80(pppppppuVar14,plVar10,lVar19 * 2);
        *(undefined2 *)(lVar19 * 2 + (longlong)pppppppuVar14) = 0x2f;
        *(undefined2 *)((longlong)pppppppuVar14 + uVar6 * 2) = 0;
        puVar18 = &(this->seSelectionBasic_data).field_0x1f8;
        if (7 < (ulonglong)(this->seSelection_data).offset_0x10) {
          puVar18 = *(undefined1 **)puVar18;
        }
        puVar15 = (undefined4 *)FUN_1400225a0(&local_f8,puVar18);
        uStack_d4 = puVar15[1];
        uStack_d0 = puVar15[2];
        uStack_cc = puVar15[3];
        local_d8 = (undefined2)*puVar15;
        uStack_d6 = (undefined2)((uint)*puVar15 >> 0x10);
        local_c8 = *(undefined8 *)(puVar15 + 4);
        uStack_c0 = *(ulonglong *)(puVar15 + 6);
        *(undefined8 *)(puVar15 + 4) = 0;
        *(undefined8 *)(puVar15 + 6) = 7;
        *(undefined2 *)puVar15 = 0;
        uVar23 = FUN_14001cba0(&(this->seSelection_data).offset_0x18,&local_d8);
        if (7 < uStack_c0) {
          lVar19 = CONCAT44(uStack_d4,CONCAT22(uStack_d6,local_d8));
          if ((0xfff < uStack_c0 * 2 + 2) && (0x1f < (lVar19 - *(longlong *)(lVar19 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          uVar23 = thunk_FUN_14014aa00();
        }
        if (7 < uStack_e0) {
          if ((0xfff < uStack_e0 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          goto LAB_14059a48d;
        }
      }
      else {
        if (lVar19 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        if (7 < (ulonglong)plVar10[3]) {
          plVar10 = (longlong *)*plVar10;
        }
        local_f8 = (undefined8 *******)0x0;
        uStack_f0 = 0;
        local_e8 = 0;
        uStack_e0 = 0;
        uVar6 = lVar19 + 1;
        uVar21 = 7;
        pppppppuVar14 = &local_f8;
        if (7 < uVar6) {
          uVar21 = uVar6 | 7;
          if (uVar21 < 0x7fffffffffffffff) {
            if (uVar21 < 10) {
              uVar21 = 10;
            }
            uVar17 = uVar21 + 1;
            if (0x7fffffffffffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
              FUN_14001ae00();
            }
          }
          else {
            uVar21 = 0x7ffffffffffffffe;
            uVar17 = 0x7fffffffffffffff;
          }
          pppppppuVar14 = (undefined8 *******)FUN_14001ae20(uVar17 * 2);
          local_f8 = pppppppuVar14;
        }
        local_e8 = uVar6;
        uStack_e0 = uVar21;
        FUN_1405f3b80(pppppppuVar14,plVar10,lVar19 * 2);
        *(undefined2 *)((longlong)pppppppuVar14 + lVar19 * 2) = 0x2f;
        *(undefined2 *)((longlong)pppppppuVar14 + uVar6 * 2) = 0;
        puVar9 = &(this->seSelection_data).offset_0x18;
        if (7 < (ulonglong)(this->seSelection_data).offset_0x30) {
          puVar9 = *(undefined2 **)puVar9;
        }
        puVar15 = (undefined4 *)FUN_1400225a0(&local_f8,puVar9);
        uStack_d4 = puVar15[1];
        uStack_d0 = puVar15[2];
        uStack_cc = puVar15[3];
        local_d8 = (undefined2)*puVar15;
        uStack_d6 = (undefined2)((uint)*puVar15 >> 0x10);
        local_c8 = *(undefined8 *)(puVar15 + 4);
        uStack_c0 = *(ulonglong *)(puVar15 + 6);
        *(undefined8 *)(puVar15 + 4) = 0;
        *(undefined8 *)(puVar15 + 6) = 7;
        *(undefined2 *)puVar15 = 0;
        uVar23 = FUN_14001cba0(&(this->seSelection_data).offset_0x18,&local_d8);
        if (7 < uStack_c0) {
          lVar19 = CONCAT44(uStack_d4,CONCAT22(uStack_d6,local_d8));
          if ((0xfff < uStack_c0 * 2 + 2) && (0x1f < (lVar19 - *(longlong *)(lVar19 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          uVar23 = thunk_FUN_14014aa00();
        }
        if (7 < uStack_e0) {
          if ((0xfff < uStack_e0 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
LAB_14059a48d:
          uVar23 = thunk_FUN_14014aa00();
        }
      }
    }
    if ((this->seSelection_data).offset_0x48 == 0) {
      uVar7 = FUN_140435430(&local_d8,&(this->seSelectionBasic_data).field_0x1f8);
      uVar23 = FUN_14001cba0(&(this->seSelection_data).offset_0x38,uVar7);
      if (7 < uStack_c0) {
        lVar19 = CONCAT44(uStack_d4,CONCAT22(uStack_d6,local_d8));
        if ((0xfff < uStack_c0 * 2 + 2) && (0x1f < (lVar19 - *(longlong *)(lVar19 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        uVar23 = thunk_FUN_14014aa00();
      }
    }
    if ((this->seSelection_data).offset_0x68 == 0) {
      uVar7 = FUN_140435430(&local_d8,&(this->seSelection_data).offset_0x18);
      uVar23 = FUN_14001cba0(&(this->seSelection_data).offset_0x58,uVar7);
      if (7 < uStack_c0) {
        lVar19 = CONCAT44(uStack_d4,CONCAT22(uStack_d6,local_d8));
        if ((0xfff < uStack_c0 * 2 + 2) && (0x1f < (lVar19 - *(longlong *)(lVar19 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        uVar23 = thunk_FUN_14014aa00();
      }
    }
    uVar7 = FUN_140197530(uVar23,&local_d8);
    uVar23 = FUN_14001cba0(&(this->seSelectionBasic_data).field_0x1f8,uVar7);
    if (7 < uStack_c0) {
      lVar19 = CONCAT44(uStack_d4,CONCAT22(uStack_d6,local_d8));
      if ((0xfff < uStack_c0 * 2 + 2) && (0x1f < (lVar19 - *(longlong *)(lVar19 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      uVar23 = thunk_FUN_14014aa00();
    }
    uVar7 = FUN_140197530(uVar23,&local_d8);
    uVar23 = FUN_14001cba0(&(this->seSelection_data).offset_0x18,uVar7);
    if (7 < uStack_c0) {
      lVar19 = CONCAT44(uStack_d4,CONCAT22(uStack_d6,local_d8));
      if ((0xfff < uStack_c0 * 2 + 2) && (0x1f < (lVar19 - *(longlong *)(lVar19 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      uVar23 = thunk_FUN_14014aa00();
    }
    uVar7 = FUN_140197530(uVar23,&local_d8);
    uVar23 = FUN_14001cba0(&(this->seSelection_data).offset_0x38,uVar7);
    if (7 < uStack_c0) {
      lVar19 = CONCAT44(uStack_d4,CONCAT22(uStack_d6,local_d8));
      if ((0xfff < uStack_c0 * 2 + 2) && (0x1f < (lVar19 - *(longlong *)(lVar19 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      uVar23 = thunk_FUN_14014aa00();
    }
    uVar7 = FUN_140197530(uVar23,&local_d8);
    FUN_14001cba0(&(this->seSelection_data).offset_0x58,uVar7);
    if (7 < uStack_c0) {
      lVar19 = CONCAT44(uStack_d4,CONCAT22(uStack_d6,local_d8));
      if ((0xfff < uStack_c0 * 2 + 2) && (0x1f < (lVar19 - *(longlong *)(lVar19 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_c8 = 0;
    uStack_c0 = 7;
    local_d8 = 0;
  }
  dVar24 = (60.0 / DAT_1419d5a10) * (double)(this->seSelection_data).offset_0xa0;
  (this->seSelection_data).offset_0xa0 = dVar24;
  piVar16 = *(int **)(DAT_14080b510 + 0x280);
  if (piVar16 == (int *)0x0) {
    piVar16 = (int *)(DAT_14080b510 + 0x288);
  }
  if (*piVar16 == 1) {
    (this->seSelection_data).offset_0xa0 = dVar24 + dVar24;
  }
LAB_14059a77d:
  dVar25 = (double)FUN_140440790(&(this->seSelectionBasic_data).offset_0x160);
  dVar24 = (double)FUN_140440790(&(this->seSelectionBasic_data).offset_0x170);
  uVar7 = FUN_140440790(&(this->seSelectionBasic_data).offset_0x180);
  dVar24 = dVar25 * dVar25 + dVar24 * dVar24 +
           (double)CONCAT44(extraout_XMM0_Db,extraout_XMM0_Da_02) *
           (double)CONCAT44(extraout_XMM0_Db,extraout_XMM0_Da_02);
  if (dVar24 < 0.0) {
    uVar7 = FUN_14014eb10(SUB84(dVar24,0));
    dVar24 = (double)CONCAT44(extraout_XMM0_Db_00,extraout_XMM0_Da_03);
  }
  else {
    dVar24 = SQRT(dVar24);
  }
  (this->seSelection_data).offset_0x98 = dVar24;
  (this->seSelectionBasic_data).offset_0x1e0 = 0;
  return CONCAT71((int7)((ulonglong)uVar7 >> 8),1);
}



/* 14059abd0  seSelectionBasic::vfunction1  size=8977 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 8977 bytes, 1811 instrs, 122 branches; callers: 2, callees: 32 */

ulonglong __thiscall seSelectionBasic::vfunction1(seSelectionBasic *this,char param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined2 uVar4;
  int iVar5;
  ulonglong uVar6;
  longlong *plVar7;
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  undefined1 auVar10 [12];
  undefined1 auVar11 [12];
  longlong lVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  bool bVar21;
  undefined *puVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  int iVar27;
  uint uVar28;
  longlong *plVar29;
  undefined8 *puVar30;
  undefined8 *puVar31;
  longlong lVar32;
  longlong lVar33;
  longlong lVar34;
  double *pdVar35;
  undefined2 *puVar36;
  longlong lVar37;
  longlong lVar38;
  longlong lVar39;
  longlong lVar40;
  ulonglong uVar41;
  ulonglong uVar42;
  longlong lVar43;
  ulonglong uVar44;
  longlong lVar45;
  undefined8 uVar46;
  longlong lVar47;
  undefined8 *puVar48;
  longlong lVar49;
  longlong *plVar50;
  ulonglong uVar51;
  ulonglong uVar52;
  undefined4 uVar53;
  float fVar54;
  double dVar55;
  double dVar56;
  double dVar57;
  undefined8 uVar58;
  undefined4 uVar65;
  double dVar59;
  double dVar60;
  double dVar61;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined8 extraout_XMM0_Qb_01;
  undefined8 extraout_XMM0_Qb_02;
  undefined8 extraout_XMM0_Qb_03;
  undefined8 extraout_XMM0_Qb_04;
  undefined1 auVar62 [16];
  undefined8 extraout_XMM0_Qb_05;
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar66 [16];
  undefined4 uVar67;
  undefined4 uVar68;
  undefined4 uVar69;
  undefined4 uVar70;
  undefined4 uVar71;
  undefined4 uVar72;
  undefined4 uVar73;
  undefined4 uVar74;
  undefined1 auStack_418 [32];
  longlong *local_3f8;
  char local_3e8;
  longlong local_3e0;
  ulonglong local_3d8;
  longlong local_3d0;
  ulonglong local_3c8;
  undefined4 local_3c0;
  undefined4 uStack_3bc;
  undefined4 uStack_3b8;
  undefined4 uStack_3b4;
  longlong local_3b0;
  ulonglong local_3a8;
  double local_398;
  double dStack_390;
  double local_388;
  double dStack_380;
  double local_378;
  double dStack_370;
  undefined1 local_368 [80];
  undefined1 local_318 [128];
  longlong local_298;
  longlong lStack_290;
  longlong local_288;
  longlong lStack_280;
  longlong local_278;
  longlong lStack_270;
  undefined4 local_220;
  undefined4 uStack_21c;
  undefined4 uStack_218;
  undefined4 uStack_214;
  undefined4 local_210;
  undefined4 uStack_20c;
  undefined4 uStack_208;
  undefined4 uStack_204;
  undefined4 local_200;
  undefined4 uStack_1fc;
  undefined4 uStack_1f8;
  undefined4 uStack_1f4;
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined8 local_1e0;
  longlong *local_d8;
  
  local_d8 = (longlong *)(DAT_140759980 ^ (ulonglong)auStack_418);
  (this->seSelectionBasic_data).offset_0x1e0 = 1;
  plVar29 = local_d8;
  if ((this->seSelectionBasic_data).offset_0x0 == 9) goto LAB_14059b7e1;
  lVar32 = 0;
  puVar30 = &(this->seSelectionBasic_data).offset_0xb8;
  (this->seSelectionBasic_data).offset_0x1d0 = 0;
  puVar48 = &(this->seSelectionBasic_data).offset_0x100;
  (this->seSelectionBasic_data).offset_0x1c8 = 0;
  puVar31 = &(this->seSelectionBasic_data).offset_0x98;
  (this->seSelectionBasic_data).offset_0x1c0 = 0;
  (this->seSelectionBasic_data).offset_0x1d8 = 0x3ff0000000000000;
  (this->seSelectionBasic_data).offset_0x1b8 = 0x3ff0000000000000;
  (this->seSelectionBasic_data).offset_0x198 = 0x3ff0000000000000;
  (this->seSelectionBasic_data).offset_0x1b0 = 0;
  (this->seSelectionBasic_data).offset_0x1a8 = 0;
  (this->seSelectionBasic_data).offset_0x1a0 = 0;
  (this->seSelectionBasic_data).offset_0xf8 = 0x3ff0000000000000;
  (this->seSelectionBasic_data).offset_0xd8 = 0x3ff0000000000000;
  *puVar30 = 0x3ff0000000000000;
  (this->seSelectionBasic_data).offset_0xf0 = 0;
  (this->seSelectionBasic_data).offset_0xe8 = 0;
  (this->seSelectionBasic_data).offset_0xe0 = 0;
  (this->seSelectionBasic_data).offset_0xd0 = 0;
  (this->seSelectionBasic_data).offset_0xc8 = 0;
  (this->seSelectionBasic_data).offset_0xc0 = 0;
  *puVar31 = 0x3ff0000000000000;
  (this->seSelectionBasic_data).offset_0xb0 = 0;
  (this->seSelectionBasic_data).offset_0xa8 = 0;
  (this->seSelectionBasic_data).offset_0xa0 = 0;
  (this->seSelectionBasic_data).offset_0x120 = 0;
  (this->seSelectionBasic_data).offset_0x128 = 0;
  uVar46 = (this->seSelectionBasic_data).offset_0x120;
  uVar58 = (this->seSelectionBasic_data).offset_0x128;
  (this->seSelectionBasic_data).offset_0x110 = uVar46;
  (this->seSelectionBasic_data).offset_0x118 = uVar58;
  *puVar48 = uVar46;
  (this->seSelectionBasic_data).offset_0x108 = uVar58;
  (this->seSelectionBasic_data).offset_0x158 = 0;
  (this->seSelectionBasic_data).offset_0x150 = 0;
  (this->seSelectionBasic_data).offset_0x148 = 0;
  (this->seSelectionBasic_data).offset_0x90 = 0;
  (this->seSelectionBasic_data).offset_0x88 = 0;
  *(undefined4 *)&(this->seSelectionBasic_data).offset_0x190 = 0;
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    bVar21 = false;
  }
  else {
    bVar21 = true;
  }
  plVar29 = &DAT_1419d46d0;
  if (bVar21) {
    plVar29 = &DAT_1419efb20;
  }
  lVar37 = *plVar29;
  lVar33 = plVar29[1];
  lVar47 = plVar29[2];
  lVar34 = plVar29[3];
  lVar39 = plVar29[4];
  lVar12 = plVar29[5];
  iVar27 = (this->seSelectionBasic_data).offset_0x0;
  local_3e8 = param_1;
  if (iVar27 == 7) {
    iVar27 = (this->seSelectionBasic_data).offset_0x38;
    local_3d0 = CONCAT44(local_3d0._4_4_,iVar27);
    plVar29 = DAT_1407e99d8;
    if (DAT_1407e99d8 == (longlong *)0x0) goto LAB_14059b7e1;
    if (iVar27 < (int)DAT_1407e99d8[1]) {
      lVar32 = DAT_1407e99d8[3];
LAB_14059adb1:
      plVar29 = (longlong *)FUN_140030f80(iVar27,lVar32,&local_3d0);
      if (plVar29 == (longlong *)0x0) goto LAB_14059b7e1;
    }
    else if ((int)DAT_1407e99d8[1] < iVar27) {
      lVar32 = DAT_1407e99d8[4];
      goto LAB_14059adb1;
    }
    lVar32 = *plVar29;
    if (lVar32 != 0) {
      (this->seSelectionBasic_data).offset_0x88 = lVar32;
      (this->seSelectionBasic_data).offset_0x90 = *(undefined8 *)(lVar32 + 0x140);
      (this->seSelectionBasic_data).offset_0x3c = *(undefined4 *)(lVar32 + 0xa8);
      local_3e0 = lVar32;
      if ((*(int *)(lVar32 + 0xa4) != 0) && (*(int *)(lVar32 + 0xa4) != 1)) {
        FUN_14051b290(lVar32,PTR_DAT_14075eba8 + 0x1750);
      }
      if ((((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 == lVar32)) &&
          (this == (seSelectionBasic *)&DAT_1419f8d90)) &&
         ((DAT_1419d5ae0 == 2 && (DAT_1419d5b04 == '\0')))) {
        _DAT_1419f8ec8 =
             *(double *)(lVar32 + 0xacc) * 3.240779289444365e-14 + *(double *)(lVar32 + 0x934);
        _DAT_1419f8ed0 =
             *(double *)(lVar32 + 0xad4) * 3.240779289444365e-14 + *(double *)(lVar32 + 0x93c);
        _DAT_1419f8ed8 =
             *(double *)(lVar32 + 0xadc) * 3.240779289444365e-14 + *(double *)(lVar32 + 0x944);
        _DAT_1419f8e30 = *(undefined8 *)(lVar32 + 0xae4);
        uRam00000001419f8e38 = *(undefined8 *)(lVar32 + 0xaec);
        _DAT_1419f8e40 = *(undefined8 *)(lVar32 + 0xaf4);
        uRam00000001419f8e48 = *(undefined8 *)(lVar32 + 0xafc);
        puVar30 = (undefined8 *)FUN_14002da70((undefined8 *)(lVar32 + 0xae4),local_368);
        DAT_1419f8e50 = *puVar30;
        DAT_1419f8e58 = puVar30[1];
        DAT_1419f8e60 = puVar30[2];
        DAT_1419f8e68 = puVar30[3];
        DAT_1419f8e70 = puVar30[4];
        DAT_1419f8e78 = puVar30[5];
        DAT_1419f8e80 = puVar30[6];
        DAT_1419f8e88 = puVar30[7];
        DAT_1419f8e90 = puVar30[8];
        local_398 = *(double *)(lVar32 + 0xacc) * 3.240779289444365e-14;
        dStack_390 = *(double *)(lVar32 + 0xad4) * 3.240779289444365e-14;
        local_388 = *(double *)(lVar32 + 0xadc) * 3.240779289444365e-14;
        FUN_140443980(&local_398,&DAT_1419f8e98);
        local_398 = *(double *)(lVar32 + 0x94c);
        dStack_390 = *(double *)(lVar32 + 0x954);
        local_388 = *(double *)(lVar32 + 0x95c);
        dStack_380 = *(double *)(lVar32 + 0x964);
        local_378 = *(double *)(lVar32 + 0x96c);
        dStack_370 = *(double *)(lVar32 + 0x974);
        FUN_1400613e0(&DAT_1419f8e98,&local_398);
      }
      else {
        uVar46 = *(undefined8 *)(lVar32 + 0x93c);
        (this->seSelectionBasic_data).offset_0x130 = *(undefined8 *)(lVar32 + 0x934);
        (this->seSelectionBasic_data).offset_0x138 = uVar46;
        (this->seSelectionBasic_data).offset_0x140 = *(undefined8 *)(lVar32 + 0x944);
        uVar46 = *(undefined8 *)(lVar32 + 0xa54);
        *puVar31 = *(undefined8 *)(lVar32 + 0xa4c);
        (this->seSelectionBasic_data).offset_0xa0 = uVar46;
        uVar46 = *(undefined8 *)(lVar32 + 0xa64);
        (this->seSelectionBasic_data).offset_0xa8 = *(undefined8 *)(lVar32 + 0xa5c);
        (this->seSelectionBasic_data).offset_0xb0 = uVar46;
        puVar31 = (undefined8 *)FUN_14002da70((undefined8 *)(lVar32 + 0xa4c),local_368);
        uVar46 = puVar31[1];
        *puVar30 = *puVar31;
        (this->seSelectionBasic_data).offset_0xc0 = uVar46;
        uVar46 = puVar31[3];
        (this->seSelectionBasic_data).offset_0xc8 = puVar31[2];
        (this->seSelectionBasic_data).offset_0xd0 = uVar46;
        uVar46 = puVar31[5];
        (this->seSelectionBasic_data).offset_0xd8 = puVar31[4];
        (this->seSelectionBasic_data).offset_0xe0 = uVar46;
        uVar46 = puVar31[7];
        (this->seSelectionBasic_data).offset_0xe8 = puVar31[6];
        (this->seSelectionBasic_data).offset_0xf0 = uVar46;
        (this->seSelectionBasic_data).offset_0xf8 = puVar31[8];
        uVar46 = *(undefined8 *)(lVar32 + 0x954);
        *puVar48 = *(undefined8 *)(lVar32 + 0x94c);
        (this->seSelectionBasic_data).offset_0x108 = uVar46;
        uVar46 = *(undefined8 *)(lVar32 + 0x964);
        (this->seSelectionBasic_data).offset_0x110 = *(undefined8 *)(lVar32 + 0x95c);
        (this->seSelectionBasic_data).offset_0x118 = uVar46;
        uVar46 = *(undefined8 *)(lVar32 + 0x974);
        (this->seSelectionBasic_data).offset_0x120 = *(undefined8 *)(lVar32 + 0x96c);
        (this->seSelectionBasic_data).offset_0x128 = uVar46;
      }
      uVar41 = (this->seSelectionBasic_data).offset_0x128;
      puVar31 = &(this->seSelectionBasic_data).offset_0x160;
      uVar6 = (this->seSelectionBasic_data).offset_0x118;
      puVar30 = &(this->seSelectionBasic_data).offset_0x170;
      uVar51 = uVar41 - lVar12;
      lVar39 = (this->seSelectionBasic_data).offset_0x120 - lVar39;
      uVar42 = uVar6 - lVar34;
      lVar47 = (this->seSelectionBasic_data).offset_0x110 - lVar47;
      uVar44 = (this->seSelectionBasic_data).offset_0x108 - lVar33;
      lVar32 = (*puVar48 - lVar37) + -1;
      if (uVar44 <= (ulonglong)(this->seSelectionBasic_data).offset_0x108) {
        lVar32 = *puVar48 - lVar37;
      }
      *puVar31 = lVar32;
      (this->seSelectionBasic_data).offset_0x168 = uVar44;
      lVar32 = lVar47 + -1;
      if (uVar42 <= uVar6) {
        lVar32 = lVar47;
      }
      puVar48 = &(this->seSelectionBasic_data).offset_0x180;
      *puVar30 = lVar32;
      (this->seSelectionBasic_data).offset_0x178 = uVar42;
      lVar32 = lVar39 + -1;
      if (uVar51 <= uVar41) {
        lVar32 = lVar39;
      }
      *puVar48 = lVar32;
      (this->seSelectionBasic_data).offset_0x188 = uVar51;
      dVar55 = (double)FUN_140440790(puVar31);
      dVar56 = (double)FUN_140440790(puVar30);
      dVar57 = (double)FUN_140440790(puVar48);
      dVar59 = *(double *)(local_3e0 + 0xa3c);
      dVar60 = *(double *)(local_3e0 + 0xa24);
      dVar61 = *(double *)(local_3e0 + 0xa1c);
      dVar1 = *(double *)(local_3e0 + 0xa34);
      dVar2 = *(double *)(local_3e0 + 0xa2c);
      dVar3 = *(double *)(local_3e0 + 0xa44);
      (this->seSelectionBasic_data).offset_0x148 =
           dVar56 * *(double *)(local_3e0 + 0xa0c) + dVar55 * *(double *)(local_3e0 + 0xa04) +
           dVar57 * *(double *)(local_3e0 + 0xa14);
      (this->seSelectionBasic_data).offset_0x150 =
           dVar55 * dVar61 + dVar56 * dVar60 + dVar57 * dVar2;
      (this->seSelectionBasic_data).offset_0x158 = dVar55 * dVar1 + dVar56 * dVar59 + dVar57 * dVar3
      ;
      fVar54 = *(float *)(local_3e0 + 200);
      (this->seSelectionBasic_data).offset_0x1e0 = 0;
      *(float *)&(this->seSelectionBasic_data).offset_0x190 = fVar54 * 0.5 * 3.2407792e-14;
      return CONCAT71((int7)((ulonglong)local_3e0 >> 8),1);
    }
LAB_14059b7e1:
    return (ulonglong)plVar29 & 0xffffffffffffff00;
  }
  if (iVar27 == 8) {
    iVar27 = (this->seSelectionBasic_data).offset_0x3c;
    if (iVar27 != 1) {
      if (iVar27 == 2) {
        lVar32 = FUN_140066770(0,&(this->seSelectionBasic_data).offset_0x40);
        plVar29 = (longlong *)0x0;
        if (lVar32 != 0) {
          (this->seSelectionBasic_data).offset_0x88 = lVar32;
          (this->seSelectionBasic_data).offset_0x90 = *(undefined8 *)(lVar32 + 0x70);
          uVar46 = *(undefined8 *)(lVar32 + 0xf8);
          (this->seSelectionBasic_data).offset_0x130 = *(undefined8 *)(lVar32 + 0xf0);
          (this->seSelectionBasic_data).offset_0x138 = uVar46;
          (this->seSelectionBasic_data).offset_0x140 = *(undefined8 *)(lVar32 + 0x100);
          uVar46 = *(undefined8 *)(lVar32 + 0x80);
          *puVar48 = *(undefined8 *)(lVar32 + 0x78);
          (this->seSelectionBasic_data).offset_0x108 = uVar46;
          uVar46 = *(undefined8 *)(lVar32 + 0x90);
          (this->seSelectionBasic_data).offset_0x110 = *(undefined8 *)(lVar32 + 0x88);
          (this->seSelectionBasic_data).offset_0x118 = uVar46;
          uVar46 = *(undefined8 *)(lVar32 + 0xa0);
          (this->seSelectionBasic_data).offset_0x120 = *(undefined8 *)(lVar32 + 0x98);
          (this->seSelectionBasic_data).offset_0x128 = uVar46;
          uVar41 = (this->seSelectionBasic_data).offset_0x128;
          uVar6 = (this->seSelectionBasic_data).offset_0x118;
          uVar42 = uVar41 - lVar12;
          lVar39 = (this->seSelectionBasic_data).offset_0x120 - lVar39;
          uVar51 = uVar6 - lVar34;
          lVar47 = (this->seSelectionBasic_data).offset_0x110 - lVar47;
          uVar44 = (this->seSelectionBasic_data).offset_0x108 - lVar33;
          lVar33 = (*puVar48 - lVar37) + -1;
          if (uVar44 <= (ulonglong)(this->seSelectionBasic_data).offset_0x108) {
            lVar33 = *puVar48 - lVar37;
          }
          (this->seSelectionBasic_data).offset_0x160 = lVar33;
          (this->seSelectionBasic_data).offset_0x168 = uVar44;
          lVar37 = lVar47 + -1;
          if (uVar51 <= uVar6) {
            lVar37 = lVar47;
          }
          (this->seSelectionBasic_data).offset_0x170 = lVar37;
          (this->seSelectionBasic_data).offset_0x178 = uVar51;
          lVar37 = lVar39 + -1;
          if (uVar42 <= uVar41) {
            lVar37 = lVar39;
          }
          (this->seSelectionBasic_data).offset_0x180 = lVar37;
          (this->seSelectionBasic_data).offset_0x188 = uVar42;
          uVar46 = *(undefined8 *)(lVar32 + 0xb0);
          *puVar30 = *(undefined8 *)(lVar32 + 0xa8);
          (this->seSelectionBasic_data).offset_0xc0 = uVar46;
          uVar46 = *(undefined8 *)(lVar32 + 0xc0);
          (this->seSelectionBasic_data).offset_0xc8 = *(undefined8 *)(lVar32 + 0xb8);
          (this->seSelectionBasic_data).offset_0xd0 = uVar46;
          uVar46 = *(undefined8 *)(lVar32 + 0xd0);
          (this->seSelectionBasic_data).offset_0xd8 = *(undefined8 *)(lVar32 + 200);
          (this->seSelectionBasic_data).offset_0xe0 = uVar46;
          uVar46 = *(undefined8 *)(lVar32 + 0xe0);
          (this->seSelectionBasic_data).offset_0xe8 = *(undefined8 *)(lVar32 + 0xd8);
          (this->seSelectionBasic_data).offset_0xf0 = uVar46;
          (this->seSelectionBasic_data).offset_0xf8 = *(undefined8 *)(lVar32 + 0xe8);
          puVar30 = (undefined8 *)FUN_140052380(&local_398,puVar30);
          uVar46 = puVar30[1];
          (this->seSelectionBasic_data).offset_0x98 = *puVar30;
          (this->seSelectionBasic_data).offset_0xa0 = uVar46;
          uVar46 = puVar30[3];
          (this->seSelectionBasic_data).offset_0xa8 = puVar30[2];
          (this->seSelectionBasic_data).offset_0xb0 = uVar46;
          fVar54 = *(float *)(lVar32 + 0x160);
          (this->seSelectionBasic_data).offset_0x1e0 = 0;
          *(float *)&(this->seSelectionBasic_data).offset_0x190 = fVar54 * 3.2407792e-14;
          return CONCAT71((int7)((ulonglong)puVar30 >> 8),1);
        }
        goto LAB_14059b7e1;
      }
      puVar30 = (undefined8 *)0x0;
      if (iVar27 == 3) {
        lVar32 = FUN_14002b5b0(1,&(this->seSelectionBasic_data).offset_0x40);
        plVar29 = (longlong *)0x0;
        if (lVar32 != 0) {
          (this->seSelectionBasic_data).offset_0x88 = lVar32;
          puVar30 = &(this->seSelectionBasic_data).offset_0x130;
          (this->seSelectionBasic_data).offset_0x90 = *(undefined8 *)(lVar32 + 0x230);
          local_3f8 = &local_3d0;
          local_3e0 = lVar32;
          FUN_1401d4470(lVar32);
          FUN_140443980(puVar30,puVar48);
          uVar41 = *(ulonglong *)(lVar32 + 0x2c8);
          lVar43 = (this->seSelectionBasic_data).offset_0x120 + *(longlong *)(lVar32 + 0x2c0);
          lVar49 = (this->seSelectionBasic_data).offset_0x110 + *(longlong *)(local_3e0 + 0x2b0);
          uVar6 = *(ulonglong *)(lVar32 + 0x2b8);
          lVar38 = *(longlong *)(local_3e0 + 0x2a0) + *puVar48;
          uVar51 = (this->seSelectionBasic_data).offset_0x128 + uVar41;
          uVar44 = (this->seSelectionBasic_data).offset_0x118 + uVar6;
          uVar42 = (this->seSelectionBasic_data).offset_0x108 + *(ulonglong *)(local_3e0 + 0x2a8);
          lVar32 = lVar38 + 1;
          if (*(ulonglong *)(local_3e0 + 0x2a8) <= uVar42) {
            lVar32 = lVar38;
          }
          *puVar48 = lVar32;
          (this->seSelectionBasic_data).offset_0x108 = uVar42;
          lVar32 = lVar49 + 1;
          if (uVar6 <= uVar44) {
            lVar32 = lVar49;
          }
          (this->seSelectionBasic_data).offset_0x110 = lVar32;
          (this->seSelectionBasic_data).offset_0x118 = uVar44;
          lVar32 = lVar43 + 1;
          if (uVar41 <= uVar51) {
            lVar32 = lVar43;
          }
          (this->seSelectionBasic_data).offset_0x120 = lVar32;
          (this->seSelectionBasic_data).offset_0x128 = uVar51;
          FUN_14003a6b0(&DAT_140e66048);
          uVar41 = (this->seSelectionBasic_data).offset_0x118;
          uVar6 = (this->seSelectionBasic_data).offset_0x128;
          uVar42 = uVar6 - lVar12;
          lVar39 = (this->seSelectionBasic_data).offset_0x120 - lVar39;
          uVar51 = uVar41 - lVar34;
          lVar47 = (this->seSelectionBasic_data).offset_0x110 - lVar47;
          uVar44 = (this->seSelectionBasic_data).offset_0x108 - lVar33;
          lVar32 = (*puVar48 - lVar37) + -1;
          if (uVar44 <= (ulonglong)(this->seSelectionBasic_data).offset_0x108) {
            lVar32 = *puVar48 - lVar37;
          }
          (this->seSelectionBasic_data).offset_0x160 = lVar32;
          lVar32 = lVar47 + -1;
          if (uVar51 <= uVar41) {
            lVar32 = lVar47;
          }
          (this->seSelectionBasic_data).offset_0x168 = uVar44;
          (this->seSelectionBasic_data).offset_0x170 = lVar32;
          (this->seSelectionBasic_data).offset_0x178 = uVar51;
          lVar32 = lVar39 + -1;
          if (uVar42 <= uVar6) {
            lVar32 = lVar39;
          }
          (this->seSelectionBasic_data).offset_0x180 = lVar32;
          (this->seSelectionBasic_data).offset_0x188 = uVar42;
          puVar30 = (undefined8 *)
                    FUN_14002da70(&(this->seSelectionBasic_data).offset_0x98,local_368);
          uVar46 = puVar30[1];
          (this->seSelectionBasic_data).offset_0xb8 = *puVar30;
          (this->seSelectionBasic_data).offset_0xc0 = uVar46;
          uVar46 = puVar30[3];
          (this->seSelectionBasic_data).offset_0xc8 = puVar30[2];
          (this->seSelectionBasic_data).offset_0xd0 = uVar46;
          uVar46 = puVar30[5];
          (this->seSelectionBasic_data).offset_0xd8 = puVar30[4];
          (this->seSelectionBasic_data).offset_0xe0 = uVar46;
          uVar46 = puVar30[7];
          (this->seSelectionBasic_data).offset_0xe8 = puVar30[6];
          (this->seSelectionBasic_data).offset_0xf0 = uVar46;
          (this->seSelectionBasic_data).offset_0xf8 = puVar30[8];
          *(undefined4 *)&(this->seSelectionBasic_data).offset_0x190 = 0;
          (this->seSelectionBasic_data).offset_0x1e0 = 0;
          return CONCAT71((int7)((ulonglong)puVar30 >> 8),1);
        }
        goto LAB_14059b7e1;
      }
      goto LAB_14059ced2;
    }
    lVar32 = FUN_140260df0(0,&(this->seSelectionBasic_data).offset_0x40);
    plVar29 = (longlong *)0x0;
    if (lVar32 != 0) {
      (this->seSelectionBasic_data).offset_0x88 = lVar32;
      (this->seSelectionBasic_data).offset_0x130 = (double)*(float *)(lVar32 + 0x110);
      (this->seSelectionBasic_data).offset_0x138 = (double)*(float *)(lVar32 + 0x114);
      (this->seSelectionBasic_data).offset_0x140 = (double)*(float *)(lVar32 + 0x118);
      FUN_140443f20((float *)(lVar32 + 0x110),puVar48);
      uVar41 = (this->seSelectionBasic_data).offset_0x128;
      uVar6 = (this->seSelectionBasic_data).offset_0x118;
      uVar42 = uVar41 - lVar12;
      lVar39 = (this->seSelectionBasic_data).offset_0x120 - lVar39;
      uVar51 = uVar6 - lVar34;
      lVar47 = (this->seSelectionBasic_data).offset_0x110 - lVar47;
      uVar44 = (this->seSelectionBasic_data).offset_0x108 - lVar33;
      lVar33 = (*puVar48 - lVar37) + -1;
      if (uVar44 <= (ulonglong)(this->seSelectionBasic_data).offset_0x108) {
        lVar33 = *puVar48 - lVar37;
      }
      (this->seSelectionBasic_data).offset_0x160 = lVar33;
      (this->seSelectionBasic_data).offset_0x168 = uVar44;
      lVar37 = lVar47 + -1;
      if (uVar51 <= uVar6) {
        lVar37 = lVar47;
      }
      (this->seSelectionBasic_data).offset_0x170 = lVar37;
      (this->seSelectionBasic_data).offset_0x178 = uVar51;
      lVar37 = lVar39 + -1;
      if (uVar42 <= uVar41) {
        lVar37 = lVar39;
      }
      (this->seSelectionBasic_data).offset_0x180 = lVar37;
      (this->seSelectionBasic_data).offset_0x188 = uVar42;
      uVar53 = *(undefined4 *)(lVar32 + 0x11c);
      *(undefined4 *)&(this->seSelectionBasic_data).offset_0x190 = uVar53;
      (this->seSelectionBasic_data).offset_0x1e0 = 0;
      return CONCAT71((uint7)(uint3)((uint)uVar53 >> 8),1);
    }
    goto LAB_14059b7e1;
  }
  plVar29 = (longlong *)FUN_14004a020(local_318);
  lVar38 = 0;
  local_3d0 = 0;
  lVar40 = 0;
  local_3e0 = 0;
  lVar49 = 0;
  plVar50 = (longlong *)0x0;
  local_3c0 = 0;
  uStack_3bc = 0;
  lVar43 = 0;
  if ((this->seSelectionBasic_data).offset_0x0 != 6) {
    (this->seSelectionBasic_data).offset_0x140 = 0;
    (this->seSelectionBasic_data).offset_0x138 = 0;
    (this->seSelectionBasic_data).offset_0x130 = 0;
  }
  uVar46 = extraout_XMM0_Qb;
  if (*(int *)&(this->seSelectionBasic_data).offset_0x18 == -1) {
LAB_14059b84b:
    uVar53 = (undefined4)local_1e0;
    uVar65 = (undefined4)((ulonglong)local_1e0 >> 0x20);
  }
  else {
    FUN_1404a57d0(local_318,&DAT_1419d46d0);
    lVar38 = FUN_1401bfdc0(&(this->seSelectionBasic_data).offset_0x8,&local_3c0);
    plVar29 = (longlong *)0x0;
    if (lVar38 == 0) goto LAB_14059b7e1;
    local_3f8 = (longlong *)CONCAT44(uStack_3bc,local_3c0);
    local_3d0 = lVar38;
    uVar58 = FUN_1404a9730(local_318,&(this->seSelectionBasic_data).offset_0x8,lVar38,&DAT_1419d46d0
                          );
    uVar28 = (this->seSelectionBasic_data).offset_0x0;
    plVar29 = (longlong *)(ulonglong)uVar28;
    uVar46 = extraout_XMM0_Qb_00;
    if ((uVar28 == 0) || (uVar28 == 1)) goto LAB_14059b84b;
    plVar29 = (longlong *)FUN_1404aa290(uVar58,lVar38,local_318);
    uVar53 = (undefined4)local_1e0;
    uVar65 = (undefined4)((ulonglong)local_1e0 >> 0x20);
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0x198 = local_220;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0x198 + 4) = uStack_21c;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0x1a0 = uStack_218;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0x1a0 + 4) = uStack_214;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0x1a8 = local_210;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0x1a8 + 4) = uStack_20c;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0x1b0 = uStack_208;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0x1b0 + 4) = uStack_204;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0x1b8 = local_200;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0x1b8 + 4) = uStack_1fc;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0x1c0 = uStack_1f8;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0x1c0 + 4) = uStack_1f4;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0x1c8 = local_1f0;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0x1c8 + 4) = uStack_1ec;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0x1d0 = uStack_1e8;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0x1d0 + 4) = uStack_1e4;
    (this->seSelectionBasic_data).offset_0x1d8 = local_1e0;
    plVar50 = plVar29;
    uVar46 = extraout_XMM0_Qb_01;
    if (plVar29 == (longlong *)0x0) goto LAB_14059b7e1;
  }
  iVar27 = *(int *)((longlong)&(this->seSelectionBasic_data).offset_0x18 + 4);
  uVar67 = uStack_218;
  uVar68 = uStack_214;
  uVar69 = local_210;
  uVar70 = uStack_20c;
  uVar71 = local_200;
  uVar72 = uStack_1fc;
  uVar73 = uStack_1f8;
  uVar74 = uStack_1f4;
  uStack_3b8 = uStack_1e8;
  uStack_3b4 = uStack_1e4;
  if (iVar27 != -1) {
    if ((iVar27 < 0x4000000) &&
       ((iVar5 = (this->seSelectionBasic_data).offset_0x0, iVar5 == 2 ||
        ((plVar29 = (longlong *)(ulonglong)(iVar5 - 4U), (iVar5 - 4U & 0xfffffffc) == 0 &&
         (iVar5 != 5)))))) {
      if ((iVar27 < 0) ||
         (((int)plVar50[7] <= iVar27 ||
          (lVar40 = (longlong)iVar27 * 0x70 + plVar50[0xc], lVar40 == 0)))) goto LAB_14059b7e1;
      local_3e0 = lVar40;
      FUN_1404a8b70(local_318,&(this->seSelectionBasic_data).offset_0x8,lVar40,&DAT_1419d46d0);
      uVar53 = (undefined4)local_1e0;
      uVar65 = (undefined4)((ulonglong)local_1e0 >> 0x20);
      uVar46 = extraout_XMM0_Qb_02;
    }
    iVar27 = *(int *)((longlong)&(this->seSelectionBasic_data).offset_0x18 + 4);
    uVar67 = uStack_218;
    uVar68 = uStack_214;
    uVar69 = local_210;
    uVar70 = uStack_20c;
    uVar71 = local_200;
    uVar72 = uStack_1fc;
    uVar73 = uStack_1f8;
    uVar74 = uStack_1f4;
    uStack_3b8 = uStack_1e8;
    uStack_3b4 = uStack_1e4;
    if ((0x3ffffff < iVar27) &&
       ((iVar5 = (this->seSelectionBasic_data).offset_0x0, iVar5 == 4 || (iVar5 - 6U < 2)))) {
      uVar28 = iVar27 + 0xfc000000;
      plVar29 = (longlong *)(ulonglong)uVar28;
      if (((int)uVar28 < 0) || (*(int *)((longlong)plVar50 + 0x44) <= (int)uVar28))
      goto LAB_14059b7e1;
      lVar45 = (longlong)(int)uVar28 * 0x70 + plVar50[0xd];
      plVar29 = (longlong *)(longlong)(int)uVar28;
      if (lVar45 == 0) goto LAB_14059b7e1;
      FUN_1404a8250(local_318,&(this->seSelectionBasic_data).offset_0x8,lVar45,&DAT_1419d46d0);
      uVar53 = (undefined4)local_1e0;
      uVar65 = (undefined4)((ulonglong)local_1e0 >> 0x20);
      uStack_3b8 = uStack_1e8;
      uStack_3b4 = uStack_1e4;
      uVar67 = uStack_218;
      uVar68 = uStack_214;
      uVar69 = local_210;
      uVar70 = uStack_20c;
      uVar71 = local_200;
      uVar72 = uStack_1fc;
      uVar73 = uStack_1f8;
      uVar74 = uStack_1f4;
      uVar46 = extraout_XMM0_Qb_03;
    }
  }
  uVar26 = uStack_204;
  uVar25 = uStack_208;
  uVar24 = uStack_21c;
  uVar23 = local_220;
  local_3c0 = local_1f0;
  uStack_3bc = uStack_1ec;
  if ((*(int *)&(this->seSelectionBasic_data).offset_0x30 != -1) &&
     (*(int *)&(this->seSelectionBasic_data).offset_0x18 != -1)) {
    uVar28 = *(uint *)((longlong)&(this->seSelectionBasic_data).offset_0x18 + 4);
    if (uVar28 == 0xffffffff) {
      lVar43 = FUN_1404a9f20(plVar50,&(this->seSelectionBasic_data).offset_0x8);
    }
    else {
      plVar29 = (longlong *)(ulonglong)uVar28;
      if (0x3ffffff < (int)uVar28) goto LAB_14059b7e1;
      if (*(longlong *)(lVar40 + 0x54) == 0) {
        FUN_140483210(lVar40,lVar38);
      }
      iVar27 = (*(int *)(lVar40 + 0x4c) << 4) >> 0x1c;
      if ((iVar27 == 3) || (uVar46 = 5, iVar27 == 4)) {
        uVar46 = 1;
      }
      lVar43 = FUN_140546e90(*(undefined8 *)(lVar40 + 0x54),
                             &(this->seSelectionBasic_data).offset_0x8,uVar46);
    }
    plVar29 = (longlong *)0x0;
    if (lVar43 == 0) goto LAB_14059b7e1;
    lVar49 = FUN_140546e10(lVar43,&(this->seSelectionBasic_data).offset_0x8);
    plVar29 = (longlong *)0x0;
    uVar46 = extraout_XMM0_Qb_04;
    if (lVar49 == 0) goto LAB_14059b7e1;
  }
  iVar27 = (this->seSelectionBasic_data).offset_0x0;
  plVar29 = (longlong *)(longlong)iVar27;
  switch(iVar27) {
  case 0:
    (this->seSelectionBasic_data).offset_0x88 = lVar38;
    if (lVar38 == 0) goto LAB_14059b7e1;
    uVar4 = *(undefined2 *)(lVar38 + 8);
    puVar30 = &(this->seSelectionBasic_data).offset_0x160;
    (this->seSelectionBasic_data).offset_0x100 = local_298;
    (this->seSelectionBasic_data).offset_0x108 = lStack_290;
    (this->seSelectionBasic_data).offset_0x3c = (uint)(byte)uVar4;
    (this->seSelectionBasic_data).offset_0x110 = local_288;
    (this->seSelectionBasic_data).offset_0x118 = lStack_280;
    (this->seSelectionBasic_data).offset_0x120 = local_278;
    (this->seSelectionBasic_data).offset_0x128 = lStack_270;
    uVar41 = (this->seSelectionBasic_data).offset_0x108;
    uVar6 = (this->seSelectionBasic_data).offset_0x128;
    uVar42 = (this->seSelectionBasic_data).offset_0x118;
    uVar52 = uVar6 - lVar12;
    lVar39 = (this->seSelectionBasic_data).offset_0x120 - lVar39;
    uVar44 = uVar42 - lVar34;
    lVar47 = (this->seSelectionBasic_data).offset_0x110 - lVar47;
    uVar51 = uVar41 - lVar33;
    lVar37 = (this->seSelectionBasic_data).offset_0x100 - lVar37;
    lVar32 = lVar37 + -1;
    if (uVar51 <= uVar41) {
      lVar32 = lVar37;
    }
    *puVar30 = lVar32;
    (this->seSelectionBasic_data).offset_0x168 = uVar51;
    lVar32 = lVar47 + -1;
    if (uVar44 <= uVar42) {
      lVar32 = lVar47;
    }
    (this->seSelectionBasic_data).offset_0x170 = lVar32;
    (this->seSelectionBasic_data).offset_0x178 = uVar44;
    lVar32 = lVar39 + -1;
    if (uVar52 <= uVar6) {
      lVar32 = lVar39;
    }
    (this->seSelectionBasic_data).offset_0x180 = lVar32;
    (this->seSelectionBasic_data).offset_0x188 = uVar52;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xb8 = uVar23;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xb8 + 4) = uVar24;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xc0 = uVar67;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xc0 + 4) = uVar68;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xc8 = uVar69;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xc8 + 4) = uVar70;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xd0 = uVar25;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xd0 + 4) = uVar26;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xd8 = uVar71;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xd8 + 4) = uVar72;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xe0 = uVar73;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xe0 + 4) = uVar74;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xe8 = local_3c0;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xe8 + 4) = uStack_3bc;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xf0 = uStack_3b8;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xf0 + 4) = uStack_3b4;
    (this->seSelectionBasic_data).offset_0xf8 = CONCAT44(uVar65,uVar53);
    dVar59 = (double)FUN_140440790(puVar30);
    dVar60 = (double)FUN_140440790(&(this->seSelectionBasic_data).offset_0x170);
    dVar61 = (double)FUN_140440790(&(this->seSelectionBasic_data).offset_0x180);
    (this->seSelectionBasic_data).offset_0x148 =
         dVar60 * (double)(this->seSelectionBasic_data).offset_0xc0 +
         dVar59 * (double)(this->seSelectionBasic_data).offset_0xb8 +
         dVar61 * (double)(this->seSelectionBasic_data).offset_0xc8;
    (this->seSelectionBasic_data).offset_0x150 =
         dVar59 * (double)(this->seSelectionBasic_data).offset_0xd0 +
         dVar60 * (double)(this->seSelectionBasic_data).offset_0xd8 +
         dVar61 * (double)(this->seSelectionBasic_data).offset_0xe0;
    (this->seSelectionBasic_data).offset_0x158 =
         dVar59 * (double)(this->seSelectionBasic_data).offset_0xe8 +
         dVar60 * (double)(this->seSelectionBasic_data).offset_0xf0 +
         dVar61 * (double)(this->seSelectionBasic_data).offset_0xf8;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0x190 = *(undefined4 *)(local_3d0 + 0x20);
    break;
  case 1:
    (this->seSelectionBasic_data).offset_0x88 = lVar38;
    if (lVar38 == 0) goto LAB_14059b7e1;
    uVar4 = *(undefined2 *)(lVar38 + 8);
    puVar30 = &(this->seSelectionBasic_data).offset_0x160;
    (this->seSelectionBasic_data).offset_0x100 = local_298;
    (this->seSelectionBasic_data).offset_0x108 = lStack_290;
    (this->seSelectionBasic_data).offset_0x3c = (uint)(byte)uVar4;
    (this->seSelectionBasic_data).offset_0x110 = local_288;
    (this->seSelectionBasic_data).offset_0x118 = lStack_280;
    (this->seSelectionBasic_data).offset_0x120 = local_278;
    (this->seSelectionBasic_data).offset_0x128 = lStack_270;
    uVar41 = (this->seSelectionBasic_data).offset_0x108;
    uVar6 = (this->seSelectionBasic_data).offset_0x128;
    uVar42 = (this->seSelectionBasic_data).offset_0x118;
    uVar52 = uVar6 - lVar12;
    lVar39 = (this->seSelectionBasic_data).offset_0x120 - lVar39;
    uVar44 = uVar42 - lVar34;
    lVar47 = (this->seSelectionBasic_data).offset_0x110 - lVar47;
    uVar51 = uVar41 - lVar33;
    lVar37 = (this->seSelectionBasic_data).offset_0x100 - lVar37;
    lVar32 = lVar37 + -1;
    if (uVar51 <= uVar41) {
      lVar32 = lVar37;
    }
    *puVar30 = lVar32;
    (this->seSelectionBasic_data).offset_0x168 = uVar51;
    lVar32 = lVar47 + -1;
    if (uVar44 <= uVar42) {
      lVar32 = lVar47;
    }
    (this->seSelectionBasic_data).offset_0x170 = lVar32;
    (this->seSelectionBasic_data).offset_0x178 = uVar44;
    lVar32 = lVar39 + -1;
    if (uVar52 <= uVar6) {
      lVar32 = lVar39;
    }
    (this->seSelectionBasic_data).offset_0x180 = lVar32;
    (this->seSelectionBasic_data).offset_0x188 = uVar52;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xb8 = uVar23;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xb8 + 4) = uVar24;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xc0 = uVar67;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xc0 + 4) = uVar68;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xc8 = uVar69;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xc8 + 4) = uVar70;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xd0 = uVar25;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xd0 + 4) = uVar26;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xd8 = uVar71;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xd8 + 4) = uVar72;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xe0 = uVar73;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xe0 + 4) = uVar74;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xe8 = local_3c0;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xe8 + 4) = uStack_3bc;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xf0 = uStack_3b8;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xf0 + 4) = uStack_3b4;
    (this->seSelectionBasic_data).offset_0xf8 = CONCAT44(uVar65,uVar53);
    dVar59 = (double)FUN_140440790(puVar30);
    dVar60 = (double)FUN_140440790(&(this->seSelectionBasic_data).offset_0x170);
    dVar61 = (double)FUN_140440790(&(this->seSelectionBasic_data).offset_0x180);
    (this->seSelectionBasic_data).offset_0x148 =
         dVar60 * (double)(this->seSelectionBasic_data).offset_0xc0 +
         dVar59 * (double)(this->seSelectionBasic_data).offset_0xb8 +
         dVar61 * (double)(this->seSelectionBasic_data).offset_0xc8;
    (this->seSelectionBasic_data).offset_0x150 =
         dVar59 * (double)(this->seSelectionBasic_data).offset_0xd0 +
         dVar60 * (double)(this->seSelectionBasic_data).offset_0xd8 +
         dVar61 * (double)(this->seSelectionBasic_data).offset_0xe0;
    (this->seSelectionBasic_data).offset_0x158 =
         dVar59 * (double)(this->seSelectionBasic_data).offset_0xe8 +
         dVar60 * (double)(this->seSelectionBasic_data).offset_0xf0 +
         dVar61 * (double)(this->seSelectionBasic_data).offset_0xf8;
    uVar53 = *(undefined4 *)(local_3d0 + 0x20);
    goto LAB_14059bc48;
  case 2:
    (this->seSelectionBasic_data).offset_0x88 = lVar40;
    if (lVar40 == 0) goto LAB_14059b7e1;
    iVar27 = *(int *)(lVar40 + 0x4c);
    puVar30 = &(this->seSelectionBasic_data).offset_0x160;
    (this->seSelectionBasic_data).offset_0x100 = local_298;
    (this->seSelectionBasic_data).offset_0x108 = lStack_290;
    (this->seSelectionBasic_data).offset_0x3c = (iVar27 << 4) >> 0x1c;
    (this->seSelectionBasic_data).offset_0x110 = local_288;
    (this->seSelectionBasic_data).offset_0x118 = lStack_280;
    (this->seSelectionBasic_data).offset_0x120 = local_278;
    (this->seSelectionBasic_data).offset_0x128 = lStack_270;
    uVar41 = (this->seSelectionBasic_data).offset_0x108;
    uVar6 = (this->seSelectionBasic_data).offset_0x128;
    uVar42 = (this->seSelectionBasic_data).offset_0x118;
    uVar52 = uVar6 - lVar12;
    lVar39 = (this->seSelectionBasic_data).offset_0x120 - lVar39;
    uVar44 = uVar42 - lVar34;
    lVar47 = (this->seSelectionBasic_data).offset_0x110 - lVar47;
    uVar51 = uVar41 - lVar33;
    lVar37 = (this->seSelectionBasic_data).offset_0x100 - lVar37;
    lVar32 = lVar37 + -1;
    if (uVar51 <= uVar41) {
      lVar32 = lVar37;
    }
    *puVar30 = lVar32;
    (this->seSelectionBasic_data).offset_0x168 = uVar51;
    lVar32 = lVar47 + -1;
    if (uVar44 <= uVar42) {
      lVar32 = lVar47;
    }
    (this->seSelectionBasic_data).offset_0x170 = lVar32;
    (this->seSelectionBasic_data).offset_0x178 = uVar44;
    lVar32 = lVar39 + -1;
    if (uVar52 <= uVar6) {
      lVar32 = lVar39;
    }
    (this->seSelectionBasic_data).offset_0x180 = lVar32;
    (this->seSelectionBasic_data).offset_0x188 = uVar52;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xb8 = uVar23;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xb8 + 4) = uVar24;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xc0 = uVar67;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xc0 + 4) = uVar68;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xc8 = uVar69;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xc8 + 4) = uVar70;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xd0 = uVar25;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xd0 + 4) = uVar26;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xd8 = uVar71;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xd8 + 4) = uVar72;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xe0 = uVar73;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xe0 + 4) = uVar74;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xe8 = local_3c0;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xe8 + 4) = uStack_3bc;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xf0 = uStack_3b8;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xf0 + 4) = uStack_3b4;
    (this->seSelectionBasic_data).offset_0xf8 = CONCAT44(uVar65,uVar53);
    dVar59 = (double)FUN_140440790(puVar30);
    dVar60 = (double)FUN_140440790(&(this->seSelectionBasic_data).offset_0x170);
    dVar61 = (double)FUN_140440790(&(this->seSelectionBasic_data).offset_0x180);
    (this->seSelectionBasic_data).offset_0x148 =
         dVar60 * (double)(this->seSelectionBasic_data).offset_0xc0 +
         dVar59 * (double)(this->seSelectionBasic_data).offset_0xb8 +
         dVar61 * (double)(this->seSelectionBasic_data).offset_0xc8;
    (this->seSelectionBasic_data).offset_0x150 =
         dVar59 * (double)(this->seSelectionBasic_data).offset_0xd0 +
         dVar60 * (double)(this->seSelectionBasic_data).offset_0xd8 +
         dVar61 * (double)(this->seSelectionBasic_data).offset_0xe0;
    (this->seSelectionBasic_data).offset_0x158 =
         dVar59 * (double)(this->seSelectionBasic_data).offset_0xe8 +
         dVar60 * (double)(this->seSelectionBasic_data).offset_0xf0 +
         dVar61 * (double)(this->seSelectionBasic_data).offset_0xf8;
    uVar53 = *(undefined4 *)(local_3e0 + 0x28);
    goto LAB_14059bc48;
  case 3:
    iVar27 = *(int *)((longlong)&(this->seSelectionBasic_data).offset_0x18 + 4);
    uVar28 = iVar27 + 0xfc000000;
    plVar29 = (longlong *)(ulonglong)uVar28;
    if (((int)uVar28 < 0) || (*(int *)((longlong)plVar50 + 0x44) <= (int)uVar28))
    goto LAB_14059b7e1;
    plVar29 = (longlong *)((longlong)iVar27 + -0x4000000);
    local_3e0 = (longlong)plVar29 * 0x70 + plVar50[0xd];
    if (local_3e0 == 0) goto LAB_14059b7e1;
    (this->seSelectionBasic_data).offset_0x88 = local_3e0;
    auVar8._4_8_ = uVar46;
    auVar8._0_4_ = uVar70;
    auVar62._0_8_ = auVar8._0_8_ << 0x20;
    auVar62._8_4_ = uVar25;
    auVar62._12_4_ = uVar26;
    (this->seSelectionBasic_data).offset_0x3c = (*(int *)(local_3e0 + 0x44) << 4) >> 0x1c;
    dVar59 = (double)*(float *)(local_3e0 + 8);
    dVar61 = (double)*(float *)(local_3e0 + 0xc);
    dVar60 = (double)*(float *)(local_3e0 + 0x10);
    FUN_140440660(&local_398,
                  dVar61 * auVar62._8_8_ + dVar59 * (double)CONCAT44(uVar24,uVar23) +
                  dVar60 * (double)CONCAT44(uStack_3bc,local_3c0));
    auVar9._4_8_ = extraout_XMM0_Qb_05;
    auVar9._0_4_ = uVar24;
    auVar63._0_8_ = auVar9._0_8_ << 0x20;
    auVar63._8_4_ = uVar67;
    auVar63._12_4_ = uVar68;
    auVar10._8_4_ = uVar68;
    auVar10._4_4_ = uVar67;
    auVar10._0_4_ = uStack_3bc;
    auVar64._0_8_ = auVar10._0_8_ << 0x20;
    auVar64._8_4_ = uStack_3b8;
    auVar64._12_4_ = uStack_3b4;
    uVar46 = 0;
    FUN_140440660(&local_3b0,
                  dVar61 * (double)CONCAT44(uVar72,uVar71) + dVar59 * auVar63._8_8_ +
                  dVar60 * auVar64._8_8_);
    auVar11._4_8_ = uVar46;
    auVar11._0_4_ = uVar72;
    auVar66._0_8_ = auVar11._0_8_ << 0x20;
    auVar66._8_4_ = uVar73;
    auVar66._12_4_ = uVar74;
    FUN_140440660(&local_3d0,
                  auVar66._8_8_ * dVar61 + dVar59 * (double)CONCAT44(uVar70,uVar69) +
                  dVar60 * (double)CONCAT44(uVar65,uVar53));
    uVar41 = lStack_270 + local_3c8;
    dVar59 = (double)(lStack_290 + (longlong)dStack_390);
    lVar32 = (longlong)local_398 + local_298 + 1;
    if ((ulonglong)dStack_390 <= (ulonglong)dVar59) {
      lVar32 = (longlong)local_398 + local_298;
    }
    (this->seSelectionBasic_data).offset_0x100 = lVar32;
    (this->seSelectionBasic_data).offset_0x108 = dVar59;
    lVar32 = local_3b0 + local_288 + 1;
    if (local_3a8 <= lStack_280 + local_3a8) {
      lVar32 = local_3b0 + local_288;
    }
    (this->seSelectionBasic_data).offset_0x110 = lVar32;
    (this->seSelectionBasic_data).offset_0x118 = lStack_280 + local_3a8;
    lVar38 = local_3d0 + local_278 + 1;
    if (local_3c8 <= uVar41) {
      lVar38 = local_3d0 + local_278;
    }
    (this->seSelectionBasic_data).offset_0x120 = lVar38;
    (this->seSelectionBasic_data).offset_0x128 = uVar41;
    uVar6 = (this->seSelectionBasic_data).offset_0x118;
    puVar48 = &(this->seSelectionBasic_data).offset_0x160;
    puVar30 = &(this->seSelectionBasic_data).offset_0x170;
    uVar42 = uVar6 - lVar34;
    lVar37 = (this->seSelectionBasic_data).offset_0x100 - lVar37;
    lVar34 = lVar37 + -1;
    if ((ulonglong)((longlong)dVar59 - lVar33) <= (ulonglong)dVar59) {
      lVar34 = lVar37;
    }
    *puVar48 = lVar34;
    (this->seSelectionBasic_data).offset_0x168 = (longlong)dVar59 - lVar33;
    lVar37 = (lVar32 - lVar47) + -1;
    if (uVar42 <= uVar6) {
      lVar37 = lVar32 - lVar47;
    }
    *puVar30 = lVar37;
    (this->seSelectionBasic_data).offset_0x178 = uVar42;
    lVar32 = (lVar38 - lVar39) + -1;
    if (uVar41 - lVar12 <= uVar41) {
      lVar32 = lVar38 - lVar39;
    }
    (this->seSelectionBasic_data).offset_0x180 = lVar32;
    puVar31 = &(this->seSelectionBasic_data).offset_0x180;
    (this->seSelectionBasic_data).offset_0x188 = uVar41 - lVar12;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xb8 = uVar23;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xb8 + 4) = uVar24;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xc0 = uVar67;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xc0 + 4) = uVar68;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xc8 = uVar69;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xc8 + 4) = uVar70;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xd0 = uVar25;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xd0 + 4) = uVar26;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xd8 = uVar71;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xd8 + 4) = uVar72;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xe0 = uVar73;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xe0 + 4) = uVar74;
    (this->seSelectionBasic_data).offset_0xe8 = CONCAT44(uStack_3bc,local_3c0);
    (this->seSelectionBasic_data).offset_0xf0 = CONCAT44(uStack_3b4,uStack_3b8);
    (this->seSelectionBasic_data).offset_0xf8 = CONCAT44(uVar65,uVar53);
    dVar59 = (double)FUN_140440790(puVar48);
    dVar60 = (double)FUN_140440790(puVar30);
    dVar61 = (double)FUN_140440790(puVar31);
    (this->seSelectionBasic_data).offset_0x148 =
         dVar60 * (double)(this->seSelectionBasic_data).offset_0xc0 +
         dVar59 * (double)(this->seSelectionBasic_data).offset_0xb8 +
         dVar61 * (double)(this->seSelectionBasic_data).offset_0xc8;
    (this->seSelectionBasic_data).offset_0x150 =
         dVar59 * (double)(this->seSelectionBasic_data).offset_0xd0 +
         dVar60 * (double)(this->seSelectionBasic_data).offset_0xd8 +
         dVar61 * (double)(this->seSelectionBasic_data).offset_0xe0;
    (this->seSelectionBasic_data).offset_0x158 =
         dVar59 * (double)(this->seSelectionBasic_data).offset_0xe8 +
         dVar60 * (double)(this->seSelectionBasic_data).offset_0xf0 +
         dVar61 * (double)(this->seSelectionBasic_data).offset_0xf8;
    uVar53 = *(undefined4 *)(local_3e0 + 0x34);
LAB_14059bc48:
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0x190 = uVar53;
LAB_14059bc4f:
    FUN_1401c0c20(&(this->seSelectionBasic_data).offset_0x8,
                  &(this->seSelectionBasic_data).offset_0x60,
                  &(this->seSelectionBasic_data).offset_0x80,0);
    break;
  case 4:
    if (lVar49 == 0) goto LAB_14059b7e1;
    iVar27 = *(int *)((longlong)&(this->seSelectionBasic_data).offset_0x18 + 4);
    (this->seSelectionBasic_data).offset_0x88 = lVar49;
    (this->seSelectionBasic_data).offset_0x3c = *(undefined4 *)(lVar49 + 0x24);
    dVar59 = (double)*(float *)(lVar49 + 0x30);
    dVar60 = (double)*(float *)(lVar49 + 0x34);
    dVar61 = (double)*(float *)(lVar49 + 0x38);
    if (iVar27 < 0x4000000) {
      dVar59 = dVar59 + *(double *)(lVar43 + 0x60);
      dVar60 = dVar60 + *(double *)(lVar43 + 0x68);
      dVar61 = dVar61 + *(double *)(lVar43 + 0x70);
    }
    FUN_140440660(&local_3e0,&IMAGE_DOS_HEADER_140000000,
                  dVar60 * (double)CONCAT44(uStack_204,uStack_208) +
                  dVar59 * (double)CONCAT44(uStack_21c,local_220) +
                  dVar61 * (double)CONCAT44(uStack_1ec,local_1f0));
    FUN_140440660(&local_3b0);
    uVar46 = FUN_140440660(&local_398);
    lVar32 = local_3e0 + local_298 + 1;
    if (local_3d8 <= lStack_290 + local_3d8) {
      lVar32 = local_3e0 + local_298;
    }
    (this->seSelectionBasic_data).offset_0x100 = lVar32;
    (this->seSelectionBasic_data).offset_0x108 = lStack_290 + local_3d8;
    lVar32 = local_3b0 + local_288 + 1;
    if (local_3a8 <= lStack_280 + local_3a8) {
      lVar32 = local_3b0 + local_288;
    }
    (this->seSelectionBasic_data).offset_0x110 = lVar32;
    (this->seSelectionBasic_data).offset_0x118 = lStack_280 + local_3a8;
    lVar32 = (longlong)local_398 + local_278 + 1;
    if ((ulonglong)dStack_390 <= (ulonglong)(lStack_270 + (longlong)dStack_390)) {
      lVar32 = (longlong)local_398 + local_278;
    }
    (this->seSelectionBasic_data).offset_0x120 = lVar32;
    (this->seSelectionBasic_data).offset_0x128 = lStack_270 + (longlong)dStack_390;
    uVar46 = FUN_140517c80(uVar46,lVar49,&(this->seSelectionBasic_data).offset_0x8,
                           &(this->seSelectionBasic_data).offset_0x100);
    (this->seSelectionBasic_data).offset_0x90 = uVar46;
    uVar41 = (this->seSelectionBasic_data).offset_0x128;
    uVar6 = (this->seSelectionBasic_data).offset_0x118;
    uVar52 = uVar41 - lVar12;
    lVar39 = (this->seSelectionBasic_data).offset_0x120 - lVar39;
    uVar44 = uVar6 - lVar34;
    uVar42 = (this->seSelectionBasic_data).offset_0x108;
    puVar30 = &(this->seSelectionBasic_data).offset_0x160;
    lVar47 = (this->seSelectionBasic_data).offset_0x110 - lVar47;
    uVar51 = uVar42 - lVar33;
    lVar37 = (this->seSelectionBasic_data).offset_0x100 - lVar37;
    lVar32 = lVar37 + -1;
    if (uVar51 <= uVar42) {
      lVar32 = lVar37;
    }
    *puVar30 = lVar32;
    (this->seSelectionBasic_data).offset_0x168 = uVar51;
    lVar32 = lVar47 + -1;
    if (uVar44 <= uVar6) {
      lVar32 = lVar47;
    }
    (this->seSelectionBasic_data).offset_0x170 = lVar32;
    (this->seSelectionBasic_data).offset_0x178 = uVar44;
    lVar32 = lVar39 + -1;
    if (uVar52 <= uVar41) {
      lVar32 = lVar39;
    }
    (this->seSelectionBasic_data).offset_0x180 = lVar32;
    (this->seSelectionBasic_data).offset_0x188 = uVar52;
    uVar46 = FUN_140440790();
    uVar58 = FUN_140440790(puVar30 + 4);
    uVar53 = (undefined4)uVar58;
    uVar65 = (undefined4)((ulonglong)uVar58 >> 0x20);
    uVar58 = FUN_140440790(puVar30);
    (this->seSelectionBasic_data).offset_0x148 = uVar58;
    (this->seSelectionBasic_data).offset_0x150 = uVar46;
    (this->seSelectionBasic_data).offset_0x158 = CONCAT44(uVar65,uVar53);
    *(float *)&(this->seSelectionBasic_data).offset_0x190 =
         *(float *)(lVar49 + 0xc) * 695700.0 * 3.2407792e-14;
    break;
  case 5:
    iVar27 = *(int *)&(this->seSelectionBasic_data).offset_0x30;
    plVar29 = (longlong *)(longlong)iVar27;
    if ((iVar27 < 0) || (DAT_1419b2f60 <= iVar27)) goto LAB_14059b7e1;
    lVar38 = (longlong)plVar29 * 0x5a + DAT_1419b2f78;
    (this->seSelectionBasic_data).offset_0x88 = lVar38;
    (this->seSelectionBasic_data).offset_0x3c = *(undefined4 *)(lVar38 + 0x24);
    uVar46 = FUN_140443f20(lVar38 + 0x30,&(this->seSelectionBasic_data).offset_0x100);
    uVar46 = FUN_140517c80(uVar46,lVar38,&(this->seSelectionBasic_data).offset_0x8,
                           &(this->seSelectionBasic_data).offset_0x100);
    (this->seSelectionBasic_data).offset_0x90 = uVar46;
    puVar30 = &(this->seSelectionBasic_data).offset_0x160;
    uVar41 = (this->seSelectionBasic_data).offset_0x108;
    uVar6 = (this->seSelectionBasic_data).offset_0x128;
    uVar42 = (this->seSelectionBasic_data).offset_0x118;
    uVar52 = uVar6 - lVar12;
    lVar39 = (this->seSelectionBasic_data).offset_0x120 - lVar39;
    uVar44 = uVar42 - lVar34;
    lVar47 = (this->seSelectionBasic_data).offset_0x110 - lVar47;
    uVar51 = uVar41 - lVar33;
    lVar37 = (this->seSelectionBasic_data).offset_0x100 - lVar37;
    lVar32 = lVar37 + -1;
    if (uVar51 <= uVar41) {
      lVar32 = lVar37;
    }
    *puVar30 = lVar32;
    (this->seSelectionBasic_data).offset_0x168 = uVar51;
    lVar32 = lVar47 + -1;
    if (uVar44 <= uVar42) {
      lVar32 = lVar47;
    }
    (this->seSelectionBasic_data).offset_0x170 = lVar32;
    (this->seSelectionBasic_data).offset_0x178 = uVar44;
    lVar32 = lVar39 + -1;
    if (uVar52 <= uVar6) {
      lVar32 = lVar39;
    }
    (this->seSelectionBasic_data).offset_0x180 = lVar32;
    (this->seSelectionBasic_data).offset_0x188 = uVar52;
    uVar46 = FUN_140440790();
    uVar58 = FUN_140440790(puVar30 + 4);
    uVar53 = (undefined4)uVar58;
    uVar65 = (undefined4)((ulonglong)uVar58 >> 0x20);
    uVar58 = FUN_140440790(puVar30);
    (this->seSelectionBasic_data).offset_0x148 = uVar58;
    (this->seSelectionBasic_data).offset_0x150 = uVar46;
    (this->seSelectionBasic_data).offset_0x158 = CONCAT44(uVar65,uVar53);
    *(float *)&(this->seSelectionBasic_data).offset_0x190 =
         *(float *)(lVar38 + 0xc) * 695700.0 * 3.2407792e-14;
    goto LAB_14059bc4f;
  case 6:
    if (*(int *)&(this->seSelectionBasic_data).offset_0x18 == -1) {
      iVar27 = *(int *)&(this->seSelectionBasic_data).offset_0x30;
      plVar29 = (longlong *)(longlong)iVar27;
      if ((iVar27 < 0) || (DAT_1419b2f60 <= iVar27)) goto LAB_14059b7e1;
      lVar49 = (longlong)plVar29 * 0x5a + DAT_1419b2f78;
      uVar46 = FUN_140443f20(lVar49 + 0x30,&(this->seSelectionBasic_data).offset_0x100);
    }
    else {
      if (lVar49 == 0) goto LAB_14059b7e1;
      dVar59 = (double)*(float *)(lVar49 + 0x38);
      if (*(int *)((longlong)&(this->seSelectionBasic_data).offset_0x18 + 4) < 0x4000000) {
        dVar59 = dVar59 + *(double *)(lVar43 + 0x70);
        dVar60 = (double)CONCAT44(uStack_204,uStack_208) *
                 ((double)*(float *)(lVar49 + 0x34) + *(double *)(lVar43 + 0x68)) +
                 (double)CONCAT44(uStack_21c,local_220) *
                 ((double)*(float *)(lVar49 + 0x30) + *(double *)(lVar43 + 0x60));
      }
      else {
        dVar60 = (double)*(float *)(lVar49 + 0x30) * (double)CONCAT44(uStack_21c,local_220) +
                 (double)CONCAT44(uStack_204,uStack_208) * (double)*(float *)(lVar49 + 0x34);
      }
      FUN_140440660(&local_3e0,&IMAGE_DOS_HEADER_140000000,
                    dVar60 + (double)CONCAT44(uStack_1ec,local_1f0) * dVar59);
      FUN_140440660(&local_3b0);
      uVar46 = FUN_140440660(&local_398);
      lVar38 = local_3e0 + local_298 + 1;
      if (local_3d8 <= lStack_290 + local_3d8) {
        lVar38 = local_3e0 + local_298;
      }
      (this->seSelectionBasic_data).offset_0x100 = lVar38;
      (this->seSelectionBasic_data).offset_0x108 = lStack_290 + local_3d8;
      lVar38 = local_3b0 + local_288 + 1;
      if (local_3a8 <= lStack_280 + local_3a8) {
        lVar38 = local_3b0 + local_288;
      }
      (this->seSelectionBasic_data).offset_0x110 = lVar38;
      (this->seSelectionBasic_data).offset_0x118 = lStack_280 + local_3a8;
      lVar38 = (longlong)local_398 + local_278 + 1;
      if ((ulonglong)dStack_390 <= (ulonglong)(lStack_270 + (longlong)dStack_390)) {
        lVar38 = (longlong)local_398 + local_278;
      }
      (this->seSelectionBasic_data).offset_0x120 = lVar38;
      (this->seSelectionBasic_data).offset_0x128 = lStack_270 + (longlong)dStack_390;
    }
    plVar50 = (longlong *)
              FUN_140517c80(uVar46,lVar49,&(this->seSelectionBasic_data).offset_0x8,
                            &(this->seSelectionBasic_data).offset_0x100);
    plVar29 = plVar50;
    if (plVar50 == (longlong *)0x0) goto LAB_14059b7e1;
    iVar27 = *(int *)((longlong)&(this->seSelectionBasic_data).offset_0x30 + 4);
    if (iVar27 == -1) {
      if (((this->seSelectionBasic_data).offset_0x50 != 0) && (iVar27 = 0, 0 < (int)plVar50[0x15]))
      {
        do {
          plVar29 = *(longlong **)(plVar50[0x1c] + lVar32 + 0x10);
          puVar36 = &(this->seSelectionBasic_data).offset_0x40;
          plVar7 = (longlong *)(this->seSelectionBasic_data).offset_0x50;
          if (7 < (ulonglong)(this->seSelectionBasic_data).offset_0x58) {
            puVar36 = *(undefined2 **)&(this->seSelectionBasic_data).offset_0x40;
          }
          if ((plVar7 == plVar29) &&
             ((plVar7 == (longlong *)0x0 ||
              (plVar29 = (longlong *)FUN_14001eda0(puVar36), (int)plVar29 == 0))))
          goto LAB_14059ca77;
          iVar27 = iVar27 + 1;
          lVar32 = lVar32 + 0x37a0;
        } while (iVar27 < (int)plVar50[0x15]);
      }
      iVar27 = -1;
LAB_14059ca77:
      *(int *)((longlong)&(this->seSelectionBasic_data).offset_0x30 + 4) = iVar27;
    }
    if ((iVar27 < 0) || ((int)plVar50[0x15] <= iVar27)) goto LAB_14059b7e1;
    (this->seSelectionBasic_data).offset_0x90 = plVar50;
    puVar22 = PTR_DAT_14075eba8;
    if (((local_3e8 != '\0') && ((*(byte *)(plVar50 + 0x32) & 1) != 0)) &&
       ((*(longlong *)((longlong)plVar50 + 0x174) != *(longlong *)(PTR_DAT_14075eba8 + 0x1750) ||
        (*(longlong *)((longlong)plVar50 + 0x17c) != *(longlong *)(PTR_DAT_14075eba8 + 0x1758))))) {
      FUN_1404e8290(plVar50,0,PTR_DAT_14075eba8 + 0x1750,0);
      uVar46 = *(undefined8 *)(puVar22 + 0x1758);
      *(undefined8 *)((longlong)plVar50 + 0x174) = *(undefined8 *)(puVar22 + 0x1750);
      *(undefined8 *)((longlong)plVar50 + 0x17c) = uVar46;
    }
    local_3e0 = (longlong)*(int *)((longlong)&(this->seSelectionBasic_data).offset_0x30 + 4) *
                0x37a0 + plVar50[0x1c];
    (this->seSelectionBasic_data).offset_0x3c = *(undefined4 *)(local_3e0 + 0x20);
    (this->seSelectionBasic_data).offset_0x88 = local_3e0;
    puVar30 = (undefined8 *)FUN_1404c8b00();
    uVar46 = puVar30[1];
    uVar58 = puVar30[4];
    uVar13 = puVar30[5];
    uVar14 = puVar30[8];
    uVar15 = puVar30[9];
    uVar16 = puVar30[0xc];
    uVar17 = puVar30[0xd];
    uVar18 = puVar30[2];
    uVar53 = *(undefined4 *)(puVar30 + 6);
    uVar65 = *(undefined4 *)((longlong)puVar30 + 0x34);
    uVar19 = puVar30[10];
    uVar20 = puVar30[0xe];
    (this->seSelectionBasic_data).offset_0xb8 = *puVar30;
    (this->seSelectionBasic_data).offset_0xc0 = uVar46;
    (this->seSelectionBasic_data).offset_0xc8 = uVar18;
    (this->seSelectionBasic_data).offset_0xd0 = uVar58;
    (this->seSelectionBasic_data).offset_0xd8 = uVar13;
    *(undefined4 *)&(this->seSelectionBasic_data).offset_0xe0 = uVar53;
    *(undefined4 *)((longlong)&(this->seSelectionBasic_data).offset_0xe0 + 4) = uVar65;
    (this->seSelectionBasic_data).offset_0xe8 = uVar14;
    (this->seSelectionBasic_data).offset_0xf0 = uVar15;
    (this->seSelectionBasic_data).offset_0xf8 = uVar19;
    (this->seSelectionBasic_data).offset_0x130 = uVar16;
    (this->seSelectionBasic_data).offset_0x138 = uVar17;
    (this->seSelectionBasic_data).offset_0x140 = uVar20;
    pdVar35 = (double *)FUN_140031fd0(local_368);
    local_398 = *pdVar35;
    dStack_390 = pdVar35[1];
    local_388 = pdVar35[2];
    dStack_380 = pdVar35[3];
    local_378 = pdVar35[4];
    dStack_370 = pdVar35[5];
    FUN_1400613e0(&(this->seSelectionBasic_data).offset_0x100,&local_398);
    uVar41 = (this->seSelectionBasic_data).offset_0x118;
    puVar48 = &(this->seSelectionBasic_data).offset_0x160;
    uVar6 = (this->seSelectionBasic_data).offset_0x108;
    puVar30 = &(this->seSelectionBasic_data).offset_0x170;
    uVar42 = (this->seSelectionBasic_data).offset_0x128;
    uVar52 = uVar42 - lVar12;
    lVar39 = (this->seSelectionBasic_data).offset_0x120 - lVar39;
    uVar44 = uVar41 - lVar34;
    lVar47 = (this->seSelectionBasic_data).offset_0x110 - lVar47;
    uVar51 = uVar6 - lVar33;
    lVar37 = (this->seSelectionBasic_data).offset_0x100 - lVar37;
    lVar32 = lVar37 + -1;
    if (uVar51 <= uVar6) {
      lVar32 = lVar37;
    }
    *puVar48 = lVar32;
    lVar32 = lVar47 + -1;
    if (uVar44 <= uVar41) {
      lVar32 = lVar47;
    }
    (this->seSelectionBasic_data).offset_0x168 = uVar51;
    *puVar30 = lVar32;
    puVar31 = &(this->seSelectionBasic_data).offset_0x180;
    (this->seSelectionBasic_data).offset_0x178 = uVar44;
    lVar32 = lVar39 + -1;
    if (uVar52 <= uVar42) {
      lVar32 = lVar39;
    }
    *puVar31 = lVar32;
    (this->seSelectionBasic_data).offset_0x188 = uVar52;
    dVar59 = (double)FUN_140440790(puVar48);
    dVar60 = (double)FUN_140440790(puVar30);
    dVar61 = (double)FUN_140440790(puVar31);
    lVar32 = local_3e0;
    (this->seSelectionBasic_data).offset_0x148 =
         dVar60 * (double)(this->seSelectionBasic_data).offset_0xc0 +
         dVar59 * (double)(this->seSelectionBasic_data).offset_0xb8 +
         dVar61 * (double)(this->seSelectionBasic_data).offset_0xc8;
    (this->seSelectionBasic_data).offset_0x150 =
         dVar59 * (double)(this->seSelectionBasic_data).offset_0xd0 +
         dVar60 * (double)(this->seSelectionBasic_data).offset_0xd8 +
         dVar61 * (double)(this->seSelectionBasic_data).offset_0xe0;
    (this->seSelectionBasic_data).offset_0x158 =
         dVar59 * (double)(this->seSelectionBasic_data).offset_0xe8 +
         dVar60 * (double)(this->seSelectionBasic_data).offset_0xf0 +
         dVar61 * (double)(this->seSelectionBasic_data).offset_0xf8;
    fVar54 = *(float *)(local_3e0 + 0x1d70);
    if (fVar54 == -1e+38) {
      fVar54 = *(float *)(local_3e0 + 0x1110);
    }
    *(float *)&(this->seSelectionBasic_data).offset_0x190 = fVar54 * 3.2407792e-14;
    if ((((DAT_1419dd940 == plVar50) && (DAT_1419df47f != '\0')) &&
        ((DAT_1419dd9e8 == 2 || (DAT_1419dd9e8 == -1)))) && (*(int *)(local_3e0 + 0x20) < 3)) {
      if (*(int *)(local_3e0 + 0x20) == 0) {
        fVar54 = DAT_1419dd8e8;
      }
      else {
        fVar54 = DAT_1419dd8ec;
      }
      *(float *)&(this->seSelectionBasic_data).offset_0x190 = fVar54 * 1.5 * 3.2407792e-14;
    }
    FUN_1401c0c20(&(this->seSelectionBasic_data).offset_0x8,
                  &(this->seSelectionBasic_data).offset_0x60,
                  &(this->seSelectionBasic_data).offset_0x80,plVar50);
    iVar27 = *(int *)(lVar32 + 0x44);
    if ((iVar27 == -1) ||
       (((*(int *)(lVar32 + 0x20) < 10 || ((this->seSelectionBasic_data).offset_0x1e1 != '\0')) &&
        ((this->seSelectionBasic_data).offset_0x1e2 == '\0')))) break;
    local_3d0 = CONCAT44(local_3d0._4_4_,iVar27);
    plVar29 = DAT_1407e99d8;
    if (DAT_1407e99d8 == (longlong *)0x0) goto LAB_14059b7e1;
    if (iVar27 < (int)DAT_1407e99d8[1]) {
      lVar37 = DAT_1407e99d8[3];
LAB_14059ce5e:
      plVar29 = (longlong *)FUN_140030f80(iVar27,lVar37,&local_3d0);
      if (plVar29 == (longlong *)0x0) goto LAB_14059b7e1;
    }
    else if ((int)DAT_1407e99d8[1] < iVar27) {
      lVar37 = DAT_1407e99d8[4];
      goto LAB_14059ce5e;
    }
    lVar37 = *plVar29;
    if (lVar37 == 0) goto LAB_14059b7e1;
    (this->seSelectionBasic_data).offset_0x0 = 7;
    (this->seSelectionBasic_data).offset_0x38 = *(undefined4 *)(lVar32 + 0x44);
    (this->seSelectionBasic_data).offset_0x88 = lVar37;
    (this->seSelectionBasic_data).offset_0x90 = *(undefined8 *)(lVar37 + 0x140);
    (this->seSelectionBasic_data).offset_0x3c = *(undefined4 *)(lVar37 + 0xa8);
    break;
  default:
    goto LAB_14059b7e1;
  }
  puVar30 = (undefined8 *)FUN_140052380(&local_398,&(this->seSelectionBasic_data).offset_0xb8);
  uVar46 = puVar30[1];
  (this->seSelectionBasic_data).offset_0x98 = *puVar30;
  (this->seSelectionBasic_data).offset_0xa0 = uVar46;
  uVar46 = puVar30[3];
  (this->seSelectionBasic_data).offset_0xa8 = puVar30[2];
  (this->seSelectionBasic_data).offset_0xb0 = uVar46;
LAB_14059ced2:
  (this->seSelectionBasic_data).offset_0x1e0 = 0;
  return CONCAT71((int7)((ulonglong)puVar30 >> 8),1);
}



/* 14059cf10  FUN_14059cf10  size=127 */

/* [analysis] engine; 127 bytes, 22 instrs, 1 branches; callers: 22, callees: 0 */

void FUN_14059cf10(longlong param_1)

{
  undefined8 *puVar1;
  
  *(undefined4 *)(param_1 + 8) = 9;
  puVar1 = (undefined8 *)(param_1 + 0x68);
  *(undefined4 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x18) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x20) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x28) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x30) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x38) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x40) = 0xffffffff;
  if (0xf < *(ulonglong *)(param_1 + 0x80)) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  *(undefined4 *)(param_1 + 0x88) = 0xffffffff;
  *(undefined2 *)(param_1 + 0x1e8) = 1;
  *(undefined1 *)(param_1 + 0x1ea) = 0;
  *(undefined8 *)(param_1 + 0x1f0) = 0;
  *(undefined8 *)(param_1 + 0x1f8) = 0;
  return;
}



/* 14059cfa0  FUN_14059cfa0  size=2744 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2744 bytes, 663 instrs, 84 branches; api: FUN_1400a3950, FUN_14014aa00;
   callers: 8, callees: 24 */

char FUN_14059cfa0(undefined8 *param_1,undefined8 *param_2,char param_3)

{
  char cVar1;
  uint uVar2;
  longlong lVar3;
  undefined1 *puVar4;
  longlong *plVar5;
  longlong lVar6;
  ulonglong uVar7;
  short *psVar8;
  longlong *plVar9;
  undefined1 (*pauVar10) [16];
  short sVar11;
  int iVar12;
  undefined8 *puVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined1 *puVar16;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar17;
  undefined4 extraout_XMM0_Da_01;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined1 auStackY_4d8 [32];
  undefined8 local_4a0;
  undefined8 uStack_498;
  ulonglong local_490;
  ulonglong uStack_488;
  undefined1 local_480 [16];
  ulonglong local_470;
  ulonglong uStack_468;
  undefined1 local_460 [16];
  ulonglong local_450;
  ulonglong uStack_448;
  undefined8 local_440;
  undefined8 uStack_438;
  ulonglong local_430;
  ulonglong uStack_428;
  undefined1 (*local_420) [16];
  undefined8 uStack_418;
  undefined8 local_410;
  undefined1 *puStack_408;
  seSelection local_3f8;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_4d8;
  puVar13 = param_2;
  if (7 < (ulonglong)param_2[3]) {
    puVar13 = (undefined8 *)*param_2;
  }
  if (((param_2[2] == 0) ||
      (lVar6 = (longlong)puVar13 + param_2[2] * 2, lVar3 = thunk_FUN_1400a3950(puVar13,lVar6,0x7c),
      lVar3 == lVar6)) || (uVar15 = lVar3 - (longlong)puVar13 >> 1, uVar15 == 0xffffffffffffffff)) {
    FUN_140433fc0(&local_420,param_2);
    cVar1 = FUN_140598ff0(param_1,&local_420,0);
    if (puStack_408 < &DAT_00000008) {
      return cVar1;
    }
    pauVar10 = local_420;
    if ((0xfff < (longlong)puStack_408 * 2 + 2U) &&
       (pauVar10 = *(undefined1 (**) [16])(local_420[-1] + 8),
       0x1f < (ulonglong)((longlong)local_420 + (-8 - (longlong)pauVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    goto LAB_14059d9a6;
  }
  local_440 = (undefined1 (*) [16])0x0;
  uStack_438 = 0;
  local_430 = 0;
  uStack_428 = 0;
  uVar14 = uVar15;
  if ((ulonglong)param_2[2] < uVar15) {
    uVar14 = param_2[2];
  }
  puVar13 = param_2;
  if (7 < (ulonglong)param_2[3]) {
    puVar13 = (undefined8 *)*param_2;
  }
  FUN_14001f2d0(&local_440,puVar13,uVar14);
  local_4a0 = (undefined1 (*) [16])0x0;
  uStack_498 = 0;
  local_490 = 0;
  uStack_488 = 0;
  if ((ulonglong)param_2[2] < uVar15 + 1) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a020();
  }
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  FUN_14001f2d0(&local_4a0,(longlong)param_2 + (uVar15 + 1) * 2);
  uVar15 = local_430;
  local_480 = ZEXT816(0);
  local_470 = 0;
  pauVar10 = (undefined1 (*) [16])&local_440;
  if (7 < uStack_428) {
    pauVar10 = local_440;
  }
  if (0x7ffffffffffffffe < local_430) {
LAB_14059da5b:
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (local_430 < 8) {
    uVar14 = 7;
    uStack_468 = 7;
    local_480 = *pauVar10;
    local_470 = local_430;
    puVar16 = local_480._0_8_;
    uVar17 = local_480._0_4_;
    uVar18 = local_480._4_4_;
    uVar19 = local_480._8_4_;
    uVar20 = local_480._12_4_;
  }
  else {
    uVar14 = local_430 | 7;
    if (uVar14 < 0x7fffffffffffffff) {
      if (uVar14 < 10) {
        uVar14 = 10;
      }
      uVar7 = uVar14 + 1;
      if (0x7fffffffffffffff < uVar7) goto LAB_14059da55;
    }
    else {
      uVar14 = 0x7ffffffffffffffe;
      uVar7 = 0x7fffffffffffffff;
    }
    puVar16 = (undefined1 *)FUN_14001ae20(uVar7 * 2);
    local_480._0_8_ = puVar16;
    local_470 = uVar15;
    uStack_468 = uVar14;
    FUN_1405f3b80(puVar16,pauVar10);
    uVar17 = local_480._0_4_;
    uVar18 = local_480._4_4_;
    uVar19 = local_480._8_4_;
    uVar20 = local_480._12_4_;
  }
  iVar12 = 0;
  if (local_470 != 0) {
    lVar6 = 0;
    do {
      puVar4 = local_480;
      if (7 < uVar14) {
        puVar4 = puVar16;
      }
      if (*(short *)(puVar4 + lVar6) == 0x2f) {
        puVar4 = local_480;
        if (7 < uVar14) {
          puVar4 = puVar16;
        }
        *(undefined2 *)(puVar4 + lVar6) = 0x7c;
        uVar14 = uStack_468;
        puVar16 = (undefined1 *)local_480._0_8_;
      }
      puVar4 = local_480;
      if (7 < uVar14) {
        puVar4 = puVar16;
      }
      if (*(short *)(puVar4 + lVar6) == 0xf) {
        puVar4 = local_480;
        if (7 < uVar14) {
          puVar4 = puVar16;
        }
        *(undefined2 *)(puVar4 + lVar6) = 0x24;
        uVar14 = uStack_468;
        puVar16 = (undefined1 *)local_480._0_8_;
      }
      iVar12 = iVar12 + 1;
      lVar6 = lVar6 + 2;
    } while ((ulonglong)(longlong)iVar12 < local_470);
    uVar17 = local_480._0_4_;
    uVar18 = local_480._4_4_;
    uVar19 = local_480._8_4_;
    uVar20 = local_480._12_4_;
  }
  if (7 < uStack_428) {
    if ((0xfff < uStack_428 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_440 + (-8 - *(longlong *)(local_440[-1] + 8)))))
    goto LAB_14059da10;
    thunk_FUN_14014aa00();
  }
  uVar15 = local_490;
  local_440 = (undefined1 (*) [16])CONCAT44(uVar18,uVar17);
  uStack_438._4_4_ = uVar20;
  uStack_438._0_4_ = uVar19;
  local_430 = local_470;
  uStack_428 = uStack_468;
  local_460 = ZEXT816(0);
  local_450 = 0;
  pauVar10 = (undefined1 (*) [16])&local_4a0;
  if (7 < uStack_488) {
    pauVar10 = local_4a0;
  }
  if (0x7ffffffffffffffe < local_490) goto LAB_14059da5b;
  if (local_490 < 8) {
    uVar14 = 7;
    uStack_448 = 7;
    local_460 = *pauVar10;
    local_450 = local_490;
    puVar16 = local_460._0_8_;
    uVar17 = local_460._0_4_;
    uVar18 = local_460._4_4_;
    uVar19 = local_460._8_4_;
    uVar20 = local_460._12_4_;
  }
  else {
    uVar14 = local_490 | 7;
    if (uVar14 < 0x7fffffffffffffff) {
      if (uVar14 < 10) {
        uVar14 = 10;
      }
      uVar7 = uVar14 + 1;
      if (0x7fffffffffffffff < uVar7) {
LAB_14059da55:
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar7 = 0x7fffffffffffffff;
      uVar14 = 0x7ffffffffffffffe;
    }
    puVar16 = (undefined1 *)FUN_14001ae20(uVar7 * 2);
    local_460._0_8_ = puVar16;
    local_450 = uVar15;
    uStack_448 = uVar14;
    FUN_1405f3b80(puVar16,pauVar10);
    uVar17 = local_460._0_4_;
    uVar18 = local_460._4_4_;
    uVar19 = local_460._8_4_;
    uVar20 = local_460._12_4_;
  }
  iVar12 = 0;
  if (local_450 != 0) {
    lVar6 = 0;
    do {
      puVar4 = local_460;
      if (7 < uVar14) {
        puVar4 = puVar16;
      }
      if (*(short *)(puVar4 + lVar6) == 0x2f) {
        puVar4 = local_460;
        if (7 < uVar14) {
          puVar4 = puVar16;
        }
        *(undefined2 *)(puVar4 + lVar6) = 0x7c;
        puVar16 = (undefined1 *)local_460._0_8_;
        uVar14 = uStack_448;
      }
      puVar4 = local_460;
      if (7 < uVar14) {
        puVar4 = puVar16;
      }
      if (*(short *)(puVar4 + lVar6) == 0xf) {
        puVar4 = local_460;
        if (7 < uVar14) {
          puVar4 = puVar16;
        }
        *(undefined2 *)(puVar4 + lVar6) = 0x24;
        puVar16 = (undefined1 *)local_460._0_8_;
        uVar14 = uStack_448;
      }
      iVar12 = iVar12 + 1;
      lVar6 = lVar6 + 2;
    } while ((ulonglong)(longlong)iVar12 < local_450);
    uVar17 = local_460._0_4_;
    uVar18 = local_460._4_4_;
    uVar19 = local_460._8_4_;
    uVar20 = local_460._12_4_;
  }
  if (7 < uStack_488) {
    if ((0xfff < uStack_488 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_4a0 + (-8 - *(longlong *)(local_4a0[-1] + 8))))) {
LAB_14059da10:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_4a0 = (undefined1 (*) [16])CONCAT44(uVar18,uVar17);
  uStack_498._4_4_ = uVar20;
  uStack_498._0_4_ = uVar19;
  local_490 = local_450;
  uStack_488 = uStack_448;
  seSelection::seSelection(&local_3f8,(longlong)param_1);
  FUN_14059cf10(param_1);
  *(undefined1 *)(param_1 + 0x66) = 0;
  if (local_490 == 0) {
                    /* inlined constructor: seSelection::seSelection */
    local_3f8.vftablePtr = &seSelection::vftable;
    FUN_14001b890(&local_3f8.seSelection_data.offset_0x78);
    FUN_14001b890(&local_3f8.seSelection_data.offset_0x58);
    FUN_14001b890(&local_3f8.seSelection_data.offset_0x38);
    FUN_14001b890(&local_3f8.seSelection_data.offset_0x18);
    FUN_14001b890(&local_3f8.seSelectionBasic_data.field_0x1f8);
    cVar1 = '\0';
  }
  else {
    cVar1 = FUN_140594eb0(param_1,0xffffffff);
    if ((cVar1 == '\0') && (cVar1 = FUN_140594eb0(param_1,0xffffffff), cVar1 == '\0')) {
      psVar8 = (short *)&local_4a0;
      if (7 < uStack_488) {
        psVar8 = (short *)local_4a0;
      }
      iVar12 = 0;
      sVar11 = *psVar8;
      if (sVar11 != 0) {
        lVar6 = 0;
        do {
          if (sVar11 == 0x2f) break;
          *(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar6) = sVar11;
          psVar8 = psVar8 + 1;
          iVar12 = iVar12 + 1;
          lVar6 = lVar6 + 2;
          sVar11 = *psVar8;
        } while (sVar11 != 0);
      }
      if (0x4fff < (ulonglong)((longlong)iVar12 * 2)) {
                    /* WARNING: Subroutine does not return */
        FUN_1400ca998();
      }
      lVar6 = *(longlong *)ThreadLocalStoragePointer;
      *(undefined2 *)(lVar6 + 0x2a00 + (longlong)iVar12 * 2) = 0;
      local_420 = (undefined1 (*) [16])0x0;
      uStack_418 = 0;
      local_410 = 0;
      puStack_408 = (undefined1 *)0x0;
      lVar3 = -1;
      do {
        lVar3 = lVar3 + 1;
      } while (*(short *)(lVar6 + 0x2a00 + lVar3 * 2) != 0);
      FUN_14001f2d0(&local_420);
      iVar12 = FUN_1401b35d0(&DAT_140798e20,&local_420);
      if ((undefined1 *)0x7 < puStack_408) {
        pauVar10 = local_420;
        if ((0xfff < (longlong)puStack_408 * 2 + 2U) &&
           (pauVar10 = *(undefined1 (**) [16])(local_420[-1] + 8),
           0x1f < (ulonglong)((longlong)local_420 + (-8 - (longlong)pauVar10)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(pauVar10);
      }
      cVar1 = '\0';
      if (iVar12 != -1) {
        cVar1 = FUN_140594eb0(param_1,0xffffffff);
        if (cVar1 != '\0') goto LAB_14059d711;
        cVar1 = FUN_140594eb0(param_1,0xffffffff);
      }
      uVar15 = local_490;
      plVar5 = DAT_1407e99f0;
      if (cVar1 != '\0') goto LAB_14059d711;
      if (DAT_1407e99f0 == (longlong *)0x0) {
LAB_14059d847:
        cVar1 = '\0';
      }
      else {
        plVar9 = DAT_1407e99f0 + 1;
        uVar14 = DAT_1407e99f0[3];
        if (7 < (ulonglong)DAT_1407e99f0[4]) {
          plVar9 = (longlong *)*plVar9;
        }
        psVar8 = (short *)&local_4a0;
        if (7 < uStack_488) {
          psVar8 = (short *)local_4a0;
        }
        uVar7 = local_490;
        if (uVar14 < local_490) {
          uVar7 = uVar14;
        }
        uVar2 = FUN_14001eda0(psVar8,plVar9,uVar7);
        uVar7 = local_490;
        if (uVar2 == 0) {
          if (uVar15 < uVar14) {
            uVar2 = 0xffffffff;
          }
          else {
            uVar2 = (uint)(uVar14 < uVar15);
          }
        }
        if ((int)uVar2 < 0) {
          lVar6 = plVar5[7];
          uVar17 = extraout_XMM0_Da;
LAB_14059d6d5:
          plVar5 = (longlong *)FUN_1400313f0(uVar17,lVar6);
          uVar17 = extraout_XMM0_Da_01;
          if (plVar5 == (longlong *)0x0) goto LAB_14059d847;
        }
        else {
          plVar9 = plVar5 + 1;
          psVar8 = (short *)&local_4a0;
          if (7 < uStack_488) {
            psVar8 = (short *)local_4a0;
          }
          uVar15 = plVar5[3];
          if (7 < (ulonglong)plVar5[4]) {
            plVar9 = (longlong *)*plVar9;
          }
          uVar14 = uVar15;
          if (local_490 < uVar15) {
            uVar14 = local_490;
          }
          uVar2 = FUN_14001eda0(plVar9,psVar8,uVar14);
          if (uVar2 == 0) {
            if (uVar15 < uVar7) {
              uVar2 = 0xffffffff;
            }
            else {
              uVar2 = (uint)(uVar7 < uVar15);
            }
          }
          uVar17 = extraout_XMM0_Da_00;
          if ((int)uVar2 < 0) {
            lVar6 = plVar5[8];
            goto LAB_14059d6d5;
          }
        }
        cVar1 = '\0';
        if (*(int *)(*plVar5 + 0xa0) != -1) {
          cVar1 = FUN_1401f2a70(uVar17,param_1);
        }
        if (cVar1 != '\0') goto LAB_14059d711;
      }
      if (param_3 != '\0') {
        *(undefined4 *)(param_1 + 1) = 8;
        *(undefined4 *)((longlong)param_1 + 0x44) = 1;
        puVar13 = param_1 + 9;
        if (puVar13 != &local_4a0) {
          psVar8 = (short *)&local_4a0;
          if (7 < uStack_488) {
            psVar8 = (short *)local_4a0;
          }
          FUN_140018ff0(puVar13,psVar8);
        }
        cVar1 = (**(code **)*param_1)(param_1,1);
        if (cVar1 == '\0') {
          *(undefined4 *)(param_1 + 1) = 8;
          *(undefined4 *)((longlong)param_1 + 0x44) = 2;
          if (puVar13 != &local_4a0) {
            psVar8 = (short *)&local_4a0;
            if (7 < uStack_488) {
              psVar8 = (short *)local_4a0;
            }
            FUN_140018ff0(puVar13,psVar8);
          }
          cVar1 = (**(code **)*param_1)(param_1,1);
          if (cVar1 == '\0') {
            *(undefined4 *)(param_1 + 1) = 8;
            *(undefined4 *)((longlong)param_1 + 0x44) = 3;
            if (param_1 + 9 != &local_4a0) {
              psVar8 = (short *)&local_4a0;
              if (7 < uStack_488) {
                psVar8 = (short *)local_4a0;
              }
              FUN_140018ff0(param_1 + 9,psVar8);
            }
            cVar1 = (**(code **)*param_1)(param_1,1);
            if (cVar1 == '\0') {
              FUN_14002a210(param_1,&local_3f8);
            }
          }
        }
      }
    }
    else {
LAB_14059d711:
      (**(code **)*param_1)(param_1,0);
      if (param_1 == &DAT_1419f89f0) {
        if (DAT_140807c39 != '\0') {
          FUN_14040a360();
        }
        if (DAT_140807c38 != '\0') {
          FUN_14040a480();
        }
      }
    }
    local_3f8.vftablePtr = &seSelection::vftable;
    FUN_14001b890(&local_3f8.seSelection_data.offset_0x78);
    FUN_14001b890(&local_3f8.seSelection_data.offset_0x58);
    FUN_14001b890(&local_3f8.seSelection_data.offset_0x38);
    FUN_14001b890(&local_3f8.seSelection_data.offset_0x18);
    FUN_14001b890(&local_3f8.seSelectionBasic_data.field_0x1f8);
  }
                    /* inlined constructor: seSelectionBasic::seSelectionBasic */
  local_3f8.vftablePtr = (seSelection_vftable *)&seSelectionBasic::vftable;
  FUN_14001b7b0(&local_3f8.seSelectionBasic_data.offset_0x60);
  FUN_14001b890(&local_3f8.seSelectionBasic_data.offset_0x40);
  if (7 < uStack_488) {
    if ((0xfff < uStack_488 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_4a0 + (-8 - *(longlong *)((longlong)local_4a0 + -8))))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_490 = 0;
  uStack_488 = 7;
  local_4a0 = (undefined1 (*) [16])((ulonglong)local_4a0 & 0xffffffffffff0000);
  if (uStack_428 < 8) {
    return cVar1;
  }
  pauVar10 = local_440;
  if ((0xfff < uStack_428 * 2 + 2) &&
     (pauVar10 = *(undefined1 (**) [16])(local_440[-1] + 8),
     0x1f < (ulonglong)((longlong)local_440 + (-8 - (longlong)pauVar10)))) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_14059d9a6:
  thunk_FUN_14014aa00(pauVar10);
  return cVar1;
}



/* 14059da70  FUN_14059da70  size=76 */

/* [analysis] engine; 76 bytes, 15 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_14059da70(void)

{
  char *pcVar1;
  undefined4 uVar2;
  
  pcVar1 = &DAT_1419fbf68;
  if (DAT_1419fbf60 != (char *)0x0) {
    pcVar1 = DAT_1419fbf60;
  }
  if (*pcVar1 == '\0') {
    uVar2 = 0x47800000;
  }
  else {
    uVar2 = 0x42480000;
  }
  FUN_1400241f0(&DAT_1419b9290,uVar2);
  FUN_140024340(&DAT_1419b9290);
  return;
}



/* 14059dc60  seSmoothMultiSwitch::vfunction4  size=161 */

/* [analysis] engine; 161 bytes, 39 instrs, 10 branches; callers: 0, callees: 0 */

void __thiscall seSmoothMultiSwitch::vfunction4(seSmoothMultiSwitch *this)

{
  char cVar1;
  int iVar2;
  bool bVar3;
  float fVar4;
  float fVar5;
  
  cVar1 = (this->seSwitch_data).offset_0x10;
  if (cVar1 != '\0') {
    if (cVar1 == '\x01') {
      if (DAT_140eaf5c8 == (float *)0x0) {
        fVar4 = DAT_140eaf5d0;
      }
      else {
        fVar4 = *DAT_140eaf5c8;
      }
    }
    else {
      if (DAT_140eaf6f8 == (float *)0x0) {
        fVar4 = DAT_140eaf700;
      }
      else {
        fVar4 = *DAT_140eaf6f8;
      }
      fVar4 = -fVar4;
    }
    iVar2 = *(int *)&this[1].seSwitch_data.offset_0x0;
    fVar5 = (float)((DAT_1408550c0 - (double)(this->seSwitch_data).offset_0x0) * 0.001) / fVar4 +
            *(float *)&(this->seSwitch_data).offset_0x8;
    fVar4 = (float)iVar2;
    *(float *)((longlong)&(this->seSwitch_data).offset_0x8 + 4) = fVar5;
    if (cVar1 == -1) {
      bVar3 = fVar4 < fVar5;
    }
    else {
      bVar3 = fVar5 < fVar4;
    }
    if (!bVar3) {
      *(float *)((longlong)&(this->seSwitch_data).offset_0x8 + 4) = fVar4;
      (this->seSwitch_data).offset_0x10 = 0;
      *(int *)((longlong)&this[1].vftablePtr + 4) = iVar2;
    }
  }
  return;
}



/* 14059dd10  seSmoothMultiSwitch::vfunction3  size=79 */

/* [analysis] engine; 79 bytes, 20 instrs, 3 branches; callers: 0, callees: 1 */

void __thiscall seSmoothMultiSwitch::vfunction3(seSmoothMultiSwitch *this)

{
  longlong *plVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 local_28 [5];
  
  pcVar3 = &DAT_1419ff878;
  if (DAT_1419ff870 != (char *)0x0) {
    pcVar3 = DAT_1419ff870;
  }
  if (((*pcVar3 == '\0') &&
      (plVar1 = *(longlong **)&(this->seSwitch_data).field_0x80, plVar1 != (longlong *)0x0)) &&
     (*plVar1 != 0)) {
    puVar2 = (*this->vftablePtr->vfunction2)(this,local_28);
    FUN_1404351e0(&DAT_1407f4010,puVar2);
  }
  return;
}



/* 14059dd70  seSmoothMultiSwitch::vfunction2  size=668 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 668 bytes, 158 instrs, 16 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

undefined8 * __thiscall
seSmoothMultiSwitch::vfunction2(seSmoothMultiSwitch *this,undefined8 *param_1)

{
  int iVar1;
  longlong *plVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auStackY_c8 [32];
  ulonglong local_88 [9];
  longlong lStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  plVar2 = *(longlong **)&(this->seSwitch_data).field_0x80;
  if ((plVar2 == (longlong *)0x0) || (*plVar2 == 0)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(param_1,&DAT_140682e1c,0);
  }
  else {
    iVar1 = *(int *)&this[1].seSwitch_data.offset_0x0;
    if (iVar1 < 0) {
      iVar1 = 0;
    }
    else if (2 < iVar1) {
      iVar1 = 2;
    }
    local_88[4] = 0;
    local_88[5] = 0;
    local_88[6] = 0;
    local_88[7] = 0;
    lVar4 = -1;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(*(longlong *)(&this[1].seSwitch_data.offset_0x18)[iVar1] + lVar5 * 2) != 0);
    FUN_14001f2d0(local_88 + 4);
    lVar5 = **(longlong **)&(this->seSwitch_data).field_0x80;
    local_88[0] = 0;
    local_88[1] = 0;
    local_88[2] = 0;
    local_88[3] = 0;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(lVar5 + lVar4 * 2) != 0);
    FUN_14001f2d0(local_88,lVar5,lVar4);
    puVar3 = &DAT_140eb3320;
    if (7 < DAT_140eb3338) {
      puVar3 = DAT_140eb3320;
    }
    plVar2 = (longlong *)FUN_1400225a0(local_88,puVar3,DAT_140eb3330);
    local_88[8] = *plVar2;
    lStack_40 = plVar2[1];
    local_38 = (undefined4)plVar2[2];
    uStack_34 = *(undefined4 *)((longlong)plVar2 + 0x14);
    uStack_30 = (undefined4)plVar2[3];
    uStack_2c = *(undefined4 *)((longlong)plVar2 + 0x1c);
    plVar2[2] = 0;
    plVar2[3] = 7;
    *(undefined2 *)plVar2 = 0;
    FUN_140023d30(param_1);
    if (7 < CONCAT44(uStack_2c,uStack_30)) {
      if (0xfff < CONCAT44(uStack_2c,uStack_30) * 2 + 2) {
        if (0x1f < (local_88[8] - *(longlong *)(local_88[8] + -8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_88[3]) {
      if (0xfff < local_88[3] * 2 + 2) {
        if (0x1f < (local_88[0] - *(longlong *)(local_88[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_88[2] = 0;
    local_88[3] = 7;
    local_88[0] = local_88[0] & 0xffffffffffff0000;
    if (7 < local_88[7]) {
      if (0xfff < local_88[7] * 2 + 2) {
        if (0x1f < (local_88[4] - *(longlong *)(local_88[4] + -8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_1;
}



/* 14059e020  seSmoothMultiSwitch::vfunction1  size=626 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 626 bytes, 150 instrs, 13 branches; api: FUN_14014aa00; callers: 0, callees: 9
    */

undefined8 __thiscall seSmoothMultiSwitch::vfunction1(seSmoothMultiSwitch *this,undefined8 param_1)

{
  ulonglong uVar1;
  undefined8 ****ppppuVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined2 *puVar5;
  longlong lVar6;
  undefined1 auStackY_b8 [32];
  undefined8 ****local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  longlong local_58 [6];
  
  local_58[4] = DAT_140759980 ^ (ulonglong)auStackY_b8;
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,
                *(undefined4 *)&this[1].seSwitch_data.offset_0x0);
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar6 * 2) != 0);
  FUN_14001f2d0(local_58);
  puVar5 = &(this->seSwitch_data).offset_0x40;
  lVar6 = (this->seSwitch_data).offset_0x50;
  if (0x7ffffffffffffffeU - lVar6 < 3) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < (ulonglong)(this->seSwitch_data).offset_0x58) {
    puVar5 = *(undefined2 **)puVar5;
  }
  local_78 = (undefined8 ****)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  uVar1 = lVar6 + 3;
  uVar4 = 7;
  ppppuVar2 = &local_78;
  if (7 < uVar1) {
    uVar4 = uVar1 | 7;
    if (uVar4 < 0x7fffffffffffffff) {
      if (uVar4 < 10) {
        uVar4 = 10;
      }
      uVar3 = uVar4 + 1;
      if (0x7fffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar4 = 0x7ffffffffffffffe;
      uVar3 = 0x7fffffffffffffff;
    }
    ppppuVar2 = (undefined8 ****)FUN_14001ae20(uVar3 * 2);
    local_78 = ppppuVar2;
  }
  lVar6 = lVar6 * 2;
  local_68 = uVar1;
  uStack_60 = uVar4;
  FUN_1405f3b80(ppppuVar2,puVar5,lVar6);
  *(undefined4 *)(lVar6 + (longlong)ppppuVar2) = 0x3d0020;
  *(undefined2 *)(lVar6 + 4 + (longlong)ppppuVar2) = 0x20;
  *(undefined2 *)((longlong)ppppuVar2 + uVar1 * 2) = 0;
  FUN_140023d30(param_1);
  if (7 < uStack_60) {
    if ((0xfff < uStack_60 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)local_58[3]) {
    if ((0xfff < local_58[3] * 2 + 2U) &&
       (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_1;
}



/* 14059e2a0  seSmoothMultiSwitch::seSmoothMultiSwitch  size=543 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 543 bytes, 121 instrs, 9 branches; api: FUN_14014aa00; callers: 2, callees: 8
    */

seSmoothMultiSwitch * __thiscall
seSmoothMultiSwitch::seSmoothMultiSwitch
          (seSmoothMultiSwitch *this,longlong param_1,undefined8 param_2,undefined8 param_3,
          undefined8 param_4,undefined8 param_5,undefined8 param_6,undefined8 param_7)

{
  char cVar1;
  char cVar2;
  undefined8 ****ppppuVar3;
  seSmoothMultiSwitch *psVar4;
  int iVar5;
  longlong lVar6;
  undefined1 auStackY_88 [32];
  undefined8 ****local_38 [2];
  ulonglong local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_88;
  psVar4 = this;
  seSwitch::seSwitch((seSwitch *)this);
  psVar4->vftablePtr = &vftable;
  (psVar4->seSwitch_data).offset_0x88 = 2;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(char *)(param_1 + lVar6) != '\0');
  FUN_140019160(&(psVar4->seSwitch_data).offset_0x20);
  FUN_1402549e0(local_38,&(this->seSwitch_data).offset_0x20);
  FUN_14001cba0(&(this->seSwitch_data).offset_0x40,local_38);
  if (7 < local_20) {
    if (0xfff < local_20 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_38[0] + (-8 - (longlong)local_38[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_14001a730(local_38,&(this->seSwitch_data).offset_0x20);
  iVar5 = 0;
  if (local_28 != 0) {
    lVar6 = 0;
    do {
      ppppuVar3 = local_38;
      if (0xf < local_20) {
        ppppuVar3 = local_38[0];
      }
      cVar1 = *(char *)((longlong)ppppuVar3 + lVar6);
      cVar2 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar2 = cVar1;
      }
      ppppuVar3 = local_38;
      if (0xf < local_20) {
        ppppuVar3 = local_38[0];
      }
      *(char *)((longlong)ppppuVar3 + lVar6) = cVar2;
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 1;
    } while ((ulonglong)(longlong)iVar5 < local_28);
  }
  FUN_14001b050(&(this->seSwitch_data).offset_0x60,local_38);
  if (0xf < local_20) {
    if (0xfff < local_20 + 1) {
      if (0x1f < (ulonglong)((longlong)local_38[0] + (-8 - (longlong)local_38[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)&(this->seSwitch_data).field_0x80 = param_4;
  this[1].seSwitch_data.offset_0x18 = param_5;
  *(undefined8 *)&this[1].seSwitch_data.offset_0x20 = param_6;
  this[1].seSwitch_data.offset_0x28 = param_7;
  *(undefined8 *)((longlong)&this[1].vftablePtr + 4) = 0;
  *(undefined8 *)((longlong)&this[1].seSwitch_data.offset_0x0 + 4) = 0;
  *(undefined8 *)((longlong)&this[1].seSwitch_data.offset_0x8 + 4) = 0;
  *(undefined4 *)&this[1].vftablePtr = 2;
  return this;
}



/* 14059e550  seSmoothSwitch::seSmoothSwitch  size=554 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 554 bytes, 131 instrs, 11 branches; api: FUN_14014aa00; callers: 35, callees:
   8 */

seSmoothSwitch * __thiscall
seSmoothSwitch::seSmoothSwitch
          (seSmoothSwitch *this,longlong param_1,byte param_2,undefined8 param_3)

{
  char cVar1;
  char cVar2;
  undefined8 ****ppppuVar3;
  seSmoothSwitch *psVar4;
  int iVar5;
  longlong lVar6;
  undefined4 uVar7;
  undefined1 auStackY_98 [32];
  undefined8 ****local_48 [2];
  ulonglong local_38;
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_98;
  psVar4 = this;
  seSwitch::seSwitch((seSwitch *)this);
  psVar4->vftablePtr = &vftable;
  (psVar4->seSwitch_data).offset_0x88 = 1;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(char *)(param_1 + lVar6) != '\0');
  FUN_140019160(&(psVar4->seSwitch_data).offset_0x20);
  FUN_1402549e0(local_48,&(this->seSwitch_data).offset_0x20);
  FUN_14001cba0(&(this->seSwitch_data).offset_0x40,local_48);
  if (7 < local_30) {
    if (0xfff < local_30 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_48[0] + (-8 - (longlong)local_48[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_14001a730(local_48,&(this->seSwitch_data).offset_0x20);
  iVar5 = 0;
  if (local_38 != 0) {
    lVar6 = 0;
    do {
      ppppuVar3 = local_48;
      if (0xf < local_30) {
        ppppuVar3 = local_48[0];
      }
      cVar1 = *(char *)((longlong)ppppuVar3 + lVar6);
      cVar2 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar2 = cVar1;
      }
      ppppuVar3 = local_48;
      if (0xf < local_30) {
        ppppuVar3 = local_48[0];
      }
      *(char *)((longlong)ppppuVar3 + lVar6) = cVar2;
      iVar5 = iVar5 + 1;
      lVar6 = lVar6 + 1;
    } while ((ulonglong)(longlong)iVar5 < local_38);
  }
  FUN_14001b050(&(this->seSwitch_data).offset_0x60,local_48);
  if (0xf < local_30) {
    if (0xfff < local_30 + 1) {
      if (0x1f < (ulonglong)((longlong)local_48[0] + (-8 - (longlong)local_48[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)&(this->seSwitch_data).field_0x80 = param_3;
  (this->seSmoothSwitch_data).offset_0x0 = (this->seSmoothSwitch_data).offset_0x0 & 0xfd;
  (this->seSmoothSwitch_data).offset_0x0 =
       param_2 * '\x02' | (this->seSmoothSwitch_data).offset_0x0 & 0xfe | param_2;
  (this->seSwitch_data).field_0x11 = 0;
  if (param_2 == 0) {
    uVar7 = 0;
  }
  else {
    uVar7 = 0x3f800000;
  }
  *(undefined4 *)((longlong)&(this->seSwitch_data).offset_0x8 + 4) = uVar7;
  (this->seSwitch_data).offset_0x10 = 0;
  *(byte *)&(this->seSmoothSwitch_data).offset_0x1 = param_2;
  *(byte *)((longlong)&(this->seSmoothSwitch_data).offset_0x1 + 1) = param_2;
  *(byte *)((longlong)&(this->seSmoothSwitch_data).offset_0x1 + 2) = param_2;
  *(byte *)((longlong)&(this->seSmoothSwitch_data).offset_0x1 + 3) = param_2;
  return this;
}



/* 14059e7b0  FUN_14059e7b0  size=42 */

/* [analysis] engine; 42 bytes, 14 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_14059e7b0(void)

{
  longlong *plVar1;
  
  for (plVar1 = DAT_14080b678; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[4]) {
    (**(code **)(*plVar1 + 0x18))(plVar1);
  }
  return;
}



/* 14059e9a0  FUN_14059e9a0  size=57 */

/* [analysis] engine; 57 bytes, 17 instrs, 2 branches; callers: 1, callees: 0 */

double FUN_14059e9a0(longlong param_1)

{
  if (*(char *)(param_1 + 0x90) == '\x01') {
    return (double)(*(byte *)(param_1 + 0x98) >> 1 & 1);
  }
  if (*(char *)(param_1 + 0x90) == '\x02') {
    return (double)*(int *)(param_1 + 0xa0);
  }
  return 0.0;
}



/* 14059e9e0  FUN_14059e9e0  size=47 */

/* [analysis] engine; 47 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

float FUN_14059e9e0(longlong param_1)

{
  float fVar1;
  float fVar2;
  
  fVar2 = *(float *)(param_1 + 0x14);
  fVar1 = (float)FUN_1405eb2b0(fVar2);
  fVar2 = fVar2 - fVar1;
  return fVar2 * fVar2 + fVar1;
}



/* 14059ea60  FUN_14059ea60  size=120 */

/* [analysis] engine; 120 bytes, 26 instrs, 6 branches; callers: 2, callees: 0 */

void FUN_14059ea60(longlong *param_1,int param_2)

{
  int iVar1;
  undefined1 uVar2;
  
  if ((DAT_14075e8a8 == '\0') || (*(int *)PTR_DAT_14075eba8 != 0)) {
    iVar1 = (int)param_1[0x14];
    if (iVar1 != param_2) {
      *(int *)((longlong)param_1 + 0x9c) = iVar1;
      *(int *)(param_1 + 0x14) = param_2;
      uVar2 = 0xff;
      if (iVar1 < param_2) {
        uVar2 = 1;
      }
      *(undefined1 *)(param_1 + 3) = uVar2;
      param_1[1] = DAT_1408550c0;
      *(undefined4 *)(param_1 + 2) = *(undefined4 *)((longlong)param_1 + 0x14);
    }
  }
  else if (*(int *)((longlong)param_1 + (longlong)DAT_14075ebb0 * 4 + 0xa4) != param_2) {
    *(int *)((longlong)param_1 + (longlong)DAT_14075ebb0 * 4 + 0xa4) = param_2;
                    /* WARNING: Could not recover jumptable at 0x00014059ea8f. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x10))();
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x00014059ead4. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))();
  return;
}



/* 14059eae0  FUN_14059eae0  size=121 */

/* [analysis] engine; 121 bytes, 30 instrs, 5 branches; callers: 2, callees: 0 */

void FUN_14059eae0(longlong *param_1,byte param_2)

{
  byte bVar1;
  
  if ((DAT_14075e8a8 != '\0') && (*(int *)PTR_DAT_14075eba8 == 0)) {
    *(byte *)((longlong)DAT_14075ebb0 + 0x99 + (longlong)param_1) = param_2;
                    /* WARNING: Could not recover jumptable at 0x00014059eb06. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*param_1 + 0x10))();
    return;
  }
  bVar1 = *(byte *)(param_1 + 0x13) >> 1;
  if ((bVar1 & 1) != param_2) {
    *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) & 0xfc ^ bVar1 & 1 | param_2 * '\x02';
    *(byte *)(param_1 + 3) = param_2 * '\x02' - 1;
    param_1[1] = DAT_1408550c0;
    *(undefined4 *)(param_1 + 2) = *(undefined4 *)((longlong)param_1 + 0x14);
  }
                    /* WARNING: Could not recover jumptable at 0x00014059eb55. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))();
  return;
}



/* 14059eb60  seSmoothSwitch::seSmoothSwitch  size=506 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 506 bytes, 121 instrs, 9 branches; api: FUN_14014aa00; callers: 4, callees: 8
    */

seSmoothSwitch * __thiscall seSmoothSwitch::seSmoothSwitch(seSmoothSwitch *this,longlong param_1)

{
  char cVar1;
  char cVar2;
  undefined8 ****ppppuVar3;
  seSmoothSwitch *psVar4;
  byte bVar5;
  int iVar6;
  longlong lVar7;
  undefined1 auStackY_88 [32];
  undefined8 ****local_38 [2];
  ulonglong local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_88;
  psVar4 = this;
  seSwitch::seSwitch((seSwitch *)this);
  psVar4->vftablePtr = &vftable;
  (psVar4->seSwitch_data).offset_0x88 = 1;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (*(char *)(param_1 + lVar7) != '\0');
  FUN_140019160(&(psVar4->seSwitch_data).offset_0x20);
  FUN_1402549e0(local_38,&(this->seSwitch_data).offset_0x20);
  FUN_14001cba0(&(this->seSwitch_data).offset_0x40,local_38);
  if (7 < local_20) {
    if (0xfff < local_20 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_38[0] + (-8 - (longlong)local_38[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_14001a730(local_38,&(this->seSwitch_data).offset_0x20);
  iVar6 = 0;
  if (local_28 != 0) {
    lVar7 = 0;
    do {
      ppppuVar3 = local_38;
      if (0xf < local_20) {
        ppppuVar3 = local_38[0];
      }
      cVar1 = *(char *)(lVar7 + (longlong)ppppuVar3);
      cVar2 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar2 = cVar1;
      }
      ppppuVar3 = local_38;
      if (0xf < local_20) {
        ppppuVar3 = local_38[0];
      }
      *(char *)((longlong)ppppuVar3 + lVar7) = cVar2;
      iVar6 = iVar6 + 1;
      lVar7 = lVar7 + 1;
    } while ((ulonglong)(longlong)iVar6 < local_28);
  }
  FUN_14001b050(&(this->seSwitch_data).offset_0x60,local_38);
  if (0xf < local_20) {
    if (0xfff < local_20 + 1) {
      if (0x1f < (ulonglong)((longlong)local_38[0] + (-8 - (longlong)local_38[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)&(this->seSwitch_data).field_0x80 = 0;
  bVar5 = (this->seSmoothSwitch_data).offset_0x0 | 2;
  (this->seSmoothSwitch_data).offset_0x0 = (bVar5 >> 1 ^ bVar5) & 1 ^ bVar5;
  *(undefined2 *)&(this->seSwitch_data).offset_0x10 = 0;
  *(undefined4 *)((longlong)&(this->seSwitch_data).offset_0x8 + 4) = 0x3f800000;
  (this->seSmoothSwitch_data).offset_0x1 = 0x1010101;
  return this;
}



/* 14059eda0  seSmoothSwitch::vfunction4  size=193 */

/* [analysis] engine; 193 bytes, 46 instrs, 9 branches; callers: 0, callees: 0 */

void __thiscall seSmoothSwitch::vfunction4(seSmoothSwitch *this)

{
  char cVar1;
  float fVar2;
  float fVar3;
  
  cVar1 = (this->seSwitch_data).offset_0x10;
  if (cVar1 != '\0') {
    fVar3 = (float)((DAT_1408550c0 - (double)(this->seSwitch_data).offset_0x0) * 0.001);
    if (cVar1 == '\x01') {
      if (DAT_140eaf5c8 == (float *)0x0) {
        fVar2 = DAT_140eaf5d0;
      }
      else {
        fVar2 = *DAT_140eaf5c8;
      }
      (this->seSwitch_data).field_0x11 = 1;
      fVar3 = fVar3 / fVar2 + *(float *)&(this->seSwitch_data).offset_0x8;
      *(float *)((longlong)&(this->seSwitch_data).offset_0x8 + 4) = fVar3;
    }
    else {
      if (DAT_140eaf6f8 == (float *)0x0) {
        fVar2 = DAT_140eaf700;
      }
      else {
        fVar2 = *DAT_140eaf6f8;
      }
      (this->seSwitch_data).field_0x11 = 1;
      fVar3 = *(float *)&(this->seSwitch_data).offset_0x8 - fVar3 / fVar2;
      *(float *)((longlong)&(this->seSwitch_data).offset_0x8 + 4) = fVar3;
      if (cVar1 == -1) {
        if (0.0 < fVar3) {
          return;
        }
        (this->seSmoothSwitch_data).offset_0x0 = (this->seSmoothSwitch_data).offset_0x0 & 0xfe;
        *(undefined4 *)((longlong)&(this->seSwitch_data).offset_0x8 + 4) = 0;
        (this->seSwitch_data).offset_0x10 = 0;
        return;
      }
    }
    if (1.0 <= fVar3) {
      (this->seSmoothSwitch_data).offset_0x0 = (this->seSmoothSwitch_data).offset_0x0 | 1;
      *(undefined4 *)((longlong)&(this->seSwitch_data).offset_0x8 + 4) = 0x3f800000;
      (this->seSwitch_data).offset_0x10 = 0;
    }
  }
  return;
}



/* 14059ee70  seSmoothSwitch::vfunction3  size=79 */

/* [analysis] engine; 79 bytes, 20 instrs, 3 branches; callers: 0, callees: 1 */

void __thiscall seSmoothSwitch::vfunction3(seSmoothSwitch *this)

{
  longlong *plVar1;
  undefined8 *puVar2;
  char *pcVar3;
  undefined8 local_28 [5];
  
  pcVar3 = &DAT_1419ff878;
  if (DAT_1419ff870 != (char *)0x0) {
    pcVar3 = DAT_1419ff870;
  }
  if (((*pcVar3 == '\0') &&
      (plVar1 = *(longlong **)&(this->seSwitch_data).field_0x80, plVar1 != (longlong *)0x0)) &&
     (*plVar1 != 0)) {
    puVar2 = (*this->vftablePtr->vfunction2)(this,local_28);
    FUN_1404351e0(&DAT_1407f4010,puVar2);
  }
  return;
}



/* 14059eed0  seSmoothSwitch::vfunction2  size=516 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 516 bytes, 120 instrs, 10 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

undefined8 * __thiscall seSmoothSwitch::vfunction2(seSmoothSwitch *this,undefined8 *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  ulonglong *puVar3;
  undefined8 *puVar4;
  longlong lVar5;
  undefined1 auStackY_98 [32];
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_98;
  plVar1 = *(longlong **)&(this->seSwitch_data).field_0x80;
  if ((plVar1 == (longlong *)0x0) || (lVar2 = *plVar1, lVar2 == 0)) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(param_1,&DAT_140682e1c,0);
  }
  else {
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(lVar2 + lVar5 * 2) != 0);
    FUN_14001f2d0(local_38);
    puVar4 = &DAT_140eb3320;
    if (7 < DAT_140eb3338) {
      puVar4 = DAT_140eb3320;
    }
    puVar3 = (ulonglong *)FUN_1400225a0(local_38,puVar4,DAT_140eb3330);
    local_58 = *puVar3;
    uStack_50 = puVar3[1];
    local_48 = puVar3[2];
    uStack_40 = puVar3[3];
    puVar3[2] = 0;
    puVar3[3] = 7;
    *(undefined2 *)puVar3 = 0;
    FUN_140028b40(param_1,&local_58);
    if (7 < uStack_40) {
      if (0xfff < uStack_40 * 2 + 2) {
        if (0x1f < (local_58 - *(longlong *)(local_58 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_48 = 0;
    uStack_40 = 7;
    local_58 = local_58 & 0xffffffffffff0000;
    if (7 < (ulonglong)local_38[3]) {
      if (0xfff < local_38[3] * 2 + 2U) {
        if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_1;
}



/* 14059f0e0  seSmoothSwitch::vfunction1  size=585 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 585 bytes, 142 instrs, 14 branches; api: FUN_14014aa00; text: "true" "false";
   callers: 0, callees: 8 */

undefined8 __thiscall seSmoothSwitch::vfunction1(seSmoothSwitch *this,undefined8 param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 ****ppppuVar3;
  ulonglong uVar4;
  wchar_t *pwVar5;
  ulonglong uVar6;
  undefined2 *puVar7;
  undefined8 uVar8;
  undefined1 auStackY_b8 [32];
  undefined8 ****local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  longlong local_58 [6];
  
  local_58[4] = DAT_140759980 ^ (ulonglong)auStackY_b8;
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  if (((this->seSmoothSwitch_data).offset_0x0 & 2) == 0) {
    uVar8 = 5;
    pwVar5 = L"false";
  }
  else {
    uVar8 = 4;
    pwVar5 = L"true";
  }
  FUN_14001f2d0(local_58,pwVar5,uVar8);
  puVar7 = &(this->seSwitch_data).offset_0x40;
  lVar2 = (this->seSwitch_data).offset_0x50;
  if (0x7ffffffffffffffeU - lVar2 < 3) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < (ulonglong)(this->seSwitch_data).offset_0x58) {
    puVar7 = *(undefined2 **)puVar7;
  }
  local_78 = (undefined8 ****)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  uVar1 = lVar2 + 3;
  uVar6 = 7;
  ppppuVar3 = &local_78;
  if (7 < uVar1) {
    uVar6 = uVar1 | 7;
    if (uVar6 < 0x7fffffffffffffff) {
      if (uVar6 < 10) {
        uVar6 = 10;
      }
      uVar4 = uVar6 + 1;
      if (0x7fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar6 = 0x7ffffffffffffffe;
      uVar4 = 0x7fffffffffffffff;
    }
    ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar4 * 2);
    local_78 = ppppuVar3;
  }
  lVar2 = lVar2 * 2;
  local_68 = uVar1;
  uStack_60 = uVar6;
  FUN_1405f3b80(ppppuVar3,puVar7,lVar2);
  *(undefined4 *)(lVar2 + (longlong)ppppuVar3) = 0x3d0020;
  *(undefined2 *)(lVar2 + 4 + (longlong)ppppuVar3) = 0x20;
  *(undefined2 *)((longlong)ppppuVar3 + uVar1 * 2) = 0;
  FUN_140023d30(param_1);
  if (7 < uStack_60) {
    if ((0xfff < uStack_60 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)local_58[3]) {
    if ((0xfff < local_58[3] * 2 + 2U) &&
       (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_1;
}



/* 14059f340  seSmoothSwitch::seSmoothSwitch  size=75 */

/* [analysis] engine; 75 bytes, 13 instrs, 0 branches; callers: 0, callees: 1 */

seSmoothSwitch * __thiscall seSmoothSwitch::seSmoothSwitch(seSmoothSwitch *this)

{
  seSwitch::seSwitch((seSwitch *)this);
  (this->seSmoothSwitch_data).offset_0x0 = (this->seSmoothSwitch_data).offset_0x0 | 3;
  this->vftablePtr = &vftable;
  (this->seSwitch_data).offset_0x88 = 1;
  *(undefined8 *)&(this->seSwitch_data).field_0x80 = 0;
  *(undefined2 *)&(this->seSwitch_data).offset_0x10 = 0;
  *(undefined4 *)((longlong)&(this->seSwitch_data).offset_0x8 + 4) = 0x3f800000;
  (this->seSmoothSwitch_data).offset_0x1 = 0x1010101;
  return this;
}



/* 14059f3a0  FUN_14059f3a0  size=401 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 401 bytes, 99 instrs, 10 branches; api: FUN_14014aa00; callers: 3, callees: 7
    */

void FUN_14059f3a0(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  char cVar3;
  undefined8 ****ppppuVar4;
  int iVar5;
  longlong lVar6;
  undefined1 auStackY_68 [32];
  undefined8 ****local_30 [2];
  ulonglong local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  puVar1 = (undefined8 *)(param_1 + 0x28);
  if (puVar1 != param_2) {
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_140019160(puVar1,param_2);
  }
  FUN_1402549e0(local_30,puVar1);
  FUN_14001cba0(param_1 + 0x48,local_30);
  if (7 < local_18) {
    if (0xfff < local_18 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_30[0] + (-8 - (longlong)local_30[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_14001a730(local_30,puVar1);
  iVar5 = 0;
  if (local_20 != 0) {
    lVar6 = 0;
    do {
      ppppuVar4 = local_30;
      if (0xf < local_18) {
        ppppuVar4 = local_30[0];
      }
      cVar2 = *(char *)((longlong)ppppuVar4 + lVar6);
      cVar3 = cVar2 + ' ';
      if (0x19 < (byte)(cVar2 + 0xbfU)) {
        cVar3 = cVar2;
      }
      ppppuVar4 = local_30;
      if (0xf < local_18) {
        ppppuVar4 = local_30[0];
      }
      iVar5 = iVar5 + 1;
      *(char *)((longlong)ppppuVar4 + lVar6) = cVar3;
      lVar6 = lVar6 + 1;
    } while ((ulonglong)(longlong)iVar5 < local_20);
  }
  FUN_14001b050(param_1 + 0x68,local_30);
  if (0xf < local_18) {
    if (0xfff < local_18 + 1) {
      if (0x1f < (ulonglong)((longlong)local_30[0] + (-8 - (longlong)local_30[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14059f6b0  FUN_14059f6b0  size=49 */

/* [analysis] engine; 49 bytes, 12 instrs, 2 branches; callers: 7, callees: 0 */

byte FUN_14059f6b0(longlong param_1)

{
  if ((DAT_14075e8a8 == '\0') || (*(int *)PTR_DAT_14075eba8 != 0)) {
    return *(byte *)(param_1 + 0x98) >> 1 & 1;
  }
  return *(byte *)((longlong)DAT_14075ebb0 + 0x99 + param_1);
}



/* 14059f6f0  FUN_14059f6f0  size=43 */

/* [analysis] engine; 43 bytes, 10 instrs, 2 branches; callers: 2, callees: 0 */

undefined4 FUN_14059f6f0(longlong param_1)

{
  if ((DAT_14075e8a8 == '\0') || (*(int *)PTR_DAT_14075eba8 != 0)) {
    return *(undefined4 *)(param_1 + 0xa0);
  }
  return *(undefined4 *)(param_1 + 0xa4 + (longlong)DAT_14075ebb0 * 4);
}



/* 14059f730  FUN_14059f730  size=110 */

/* [analysis] engine; 110 bytes, 28 instrs, 9 branches; callers: 11, callees: 0 */

void FUN_14059f730(int param_1)

{
  longlong lVar1;
  
  for (lVar1 = DAT_14080b678; lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0x20)) {
    if (*(char *)(lVar1 + 0x90) == '\x01') {
      if ((DAT_14075e8a8 != '\0') || (2 < param_1)) {
        *(byte *)((longlong)param_1 + 0x99 + lVar1) = *(byte *)(lVar1 + 0x98) & 1;
      }
    }
    else if ((*(char *)(lVar1 + 0x90) == '\x02') && ((DAT_14075e8a8 != '\0' || (2 < param_1)))) {
      *(undefined4 *)(lVar1 + 0xa4 + (longlong)param_1 * 4) = *(undefined4 *)(lVar1 + 0x9c);
    }
  }
  return;
}



/* 14059f7b0  FUN_14059f7b0  size=182 */

/* [analysis] engine; 182 bytes, 42 instrs, 11 branches; callers: 8, callees: 0 */

void FUN_14059f7b0(int param_1)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  byte bVar4;
  
  for (lVar3 = DAT_14080b678; lVar3 != 0; lVar3 = *(longlong *)(lVar3 + 0x20)) {
    if (*(char *)(lVar3 + 0x90) == '\x01') {
      if ((DAT_14075e8a8 != '\0') || (2 < param_1)) {
        cVar1 = *(char *)((longlong)param_1 + 0x99 + lVar3);
        *(undefined2 *)(lVar3 + 0x18) = 0;
        if (cVar1 == '\0') {
          bVar4 = *(byte *)(lVar3 + 0x98) & 0xfc;
          *(undefined4 *)(lVar3 + 0x14) = 0;
        }
        else {
          bVar4 = *(byte *)(lVar3 + 0x98) | 3;
          *(undefined4 *)(lVar3 + 0x14) = 0x3f800000;
        }
        *(byte *)(lVar3 + 0x98) = bVar4;
      }
    }
    else if ((*(char *)(lVar3 + 0x90) == '\x02') && ((DAT_14075e8a8 != '\0' || (2 < param_1)))) {
      iVar2 = *(int *)(lVar3 + 0xa4 + (longlong)param_1 * 4);
      *(int *)(lVar3 + 0xa0) = iVar2;
      *(int *)(lVar3 + 0x9c) = iVar2;
      *(undefined1 *)(lVar3 + 0x18) = 0;
      *(float *)(lVar3 + 0x14) = (float)iVar2;
    }
  }
  return;
}



/* 14059f8e0  FUN_14059f8e0  size=704 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 704 bytes, 156 instrs, 17 branches; text: "Steam DLC count: %i " "false"
   "Steam DLC AppID: %i available: %s, name: "%s" "; callers: 1, callees: 2 */

ulonglong FUN_14059f8e0(void)

{
  int *piVar1;
  char cVar2;
  ulonglong uVar3;
  int *piVar4;
  int iVar5;
  char *pcVar6;
  int iVar7;
  undefined8 *puVar8;
  longlong lVar9;
  char *pcVar10;
  longlong lVar11;
  longlong lVar12;
  undefined1 auStack_f8 [32];
  undefined1 *local_d8;
  undefined4 local_d0;
  char local_c8 [4];
  undefined4 local_c4 [3];
  undefined1 local_b8 [128];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_f8;
  if (DAT_1407fb8c8 == (longlong *)0x0) {
    return local_38 & 0xffffffffffffff00;
  }
  DAT_1407fb8d0 = (**(code **)(*DAT_1407fb8c8 + 0x50))();
  FUN_14029dec0("Steam DLC count: %i\n",DAT_1407fb8d0);
  iVar7 = 0;
  if (0 < DAT_1407fb8d0) {
    do {
      local_d8 = local_b8;
      local_d0 = 0x80;
      cVar2 = (**(code **)(*DAT_1407fb8c8 + 0x58))(DAT_1407fb8c8,iVar7,local_c4,local_c8);
      if (cVar2 != '\0') {
        pcVar10 = "false";
        if (local_c8[0] != '\0') {
          pcVar10 = "true";
        }
        FUN_14029dec0("Steam DLC AppID: %i\tavailable: %s,\tname: \"%s\"\n",local_c4[0],pcVar10,
                      local_b8);
      }
      iVar7 = iVar7 + 1;
    } while (iVar7 < DAT_1407fb8d0);
  }
  iVar7 = 0;
  lVar11 = DAT_1419ef508 - DAT_1419ef500 >> 0x3f;
  uVar3 = -lVar11;
  if ((DAT_1419ef508 - DAT_1419ef500) / 0x68 + lVar11 != lVar11) {
    lVar9 = 0;
    lVar12 = 0;
    lVar11 = DAT_1419ef500;
    do {
      piVar1 = (int *)(lVar9 + lVar11);
      piVar4 = piVar1;
      if (0xf < *(ulonglong *)(lVar9 + 0x18 + lVar11)) {
        piVar4 = *(int **)piVar1;
      }
      if (*(longlong *)(piVar1 + 4) == 5) {
        iVar5 = *piVar4 + -0x61657453;
        if (iVar5 == 0) {
          iVar5 = *(byte *)(piVar4 + 1) - 0x6d;
        }
        if ((iVar5 == 0) && (piVar1[0x18] != 0)) {
          cVar2 = (**(code **)(*DAT_1407fb8c8 + 0x38))();
          if (cVar2 != '\0') {
            puVar8 = (undefined8 *)(DAT_1419ef518 + lVar12);
            pcVar10 = (char *)(puVar8 + 3);
            if ((undefined1 *)puVar8[2] == (undefined1 *)0x0) {
              *pcVar10 = '\x01';
            }
            else {
              *(undefined1 *)puVar8[2] = 1;
            }
            if (DAT_14075e8a8 != '\0') {
              *(undefined1 *)(puVar8 + 5) = 1;
              *(undefined1 *)(puVar8 + 7) = 1;
              *(undefined1 *)(puVar8 + 9) = 1;
              *(undefined1 *)(puVar8 + 0xb) = 1;
            }
            *(undefined4 *)(puVar8 + 4) = 0;
            if ((code *)puVar8[0xd] != (code *)0x0) {
              pcVar6 = pcVar10;
              if ((char *)puVar8[2] != (char *)0x0) {
                pcVar6 = (char *)puVar8[2];
              }
              if (*(char *)((longlong)puVar8 + 0xb) != *pcVar6) {
                (*(code *)puVar8[0xd])();
                if ((char *)puVar8[2] != (char *)0x0) {
                  pcVar10 = (char *)puVar8[2];
                }
                *(char *)((longlong)puVar8 + 0xb) = *pcVar10;
              }
            }
            (**(code **)*puVar8)(puVar8);
          }
          lVar11 = DAT_1419ef500;
        }
      }
      iVar7 = iVar7 + 1;
      lVar9 = lVar9 + 0x68;
      lVar12 = lVar12 + 0xf8;
      uVar3 = (ulonglong)iVar7;
    } while (uVar3 < (ulonglong)((DAT_1419ef508 - lVar11) / 0x68));
  }
  return CONCAT71((int7)(uVar3 >> 8),1);
}



/* 14059fbb0  FUN_14059fbb0  size=2221 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2221 bytes, 547 instrs, 48 branches; api: FUN_14014aa00; text: "false" "
   Enabled " "seSteamInterface::SaveAddonsConfig"; callers: 2, callees: 10 */

void FUN_14059fbb0(longlong *param_1)

{
  ulonglong uVar1;
  undefined8 *****pppppuVar2;
  longlong *plVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  ulonglong uVar6;
  longlong lVar7;
  undefined8 *puVar8;
  undefined1 auStackY_128 [32];
  undefined8 *****local_e8;
  ulonglong uStack_e0;
  ulonglong local_d8;
  ulonglong uStack_d0;
  undefined8 *****local_c8;
  ulonglong uStack_c0;
  ulonglong local_b8;
  ulonglong uStack_b0;
  longlong local_a8 [4];
  undefined8 *****local_88;
  longlong lStack_80;
  longlong local_78;
  ulonglong uStack_70;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStackY_128;
  local_a8[1] = 0;
  local_a8[2] = 0;
  local_a8[3] = 0xf;
  local_a8[0] = 0;
  puVar5 = (undefined8 *)*param_1;
  if (puVar5 != (undefined8 *)param_1[1]) {
    do {
      lVar7 = puVar5[2];
      if (0x7fffffffffffffffU - lVar7 < 7) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      puVar8 = puVar5;
      if (0xf < (ulonglong)puVar5[3]) {
        puVar8 = (undefined8 *)*puVar5;
      }
      local_e8 = (undefined8 *****)0x0;
      uStack_e0 = 0;
      local_d8 = 0;
      uStack_d0 = 0;
      uVar1 = lVar7 + 7;
      uVar6 = 0xf;
      pppppuVar2 = &local_e8;
      if (0xf < uVar1) {
        uVar6 = uVar1 | 0xf;
        if (uVar6 < 0x8000000000000000) {
          if (uVar6 < 0x16) {
            uVar6 = 0x16;
          }
        }
        else {
          uVar6 = 0x7fffffffffffffff;
        }
        pppppuVar2 = (undefined8 *****)FUN_14001ae20(uVar6 + 1);
        local_e8 = pppppuVar2;
      }
      local_d8 = uVar1;
      uStack_d0 = uVar6;
      *(undefined4 *)pppppuVar2 = 0x6f646441;
      *(undefined2 *)((longlong)pppppuVar2 + 4) = 0x96e;
      *(undefined1 *)((longlong)pppppuVar2 + 6) = 0x22;
      FUN_1405f3b80((longlong)pppppuVar2 + 7,puVar8,lVar7);
      *(undefined1 *)((longlong)pppppuVar2 + uVar1) = 0;
      plVar3 = (longlong *)FUN_14001a5f0(&local_e8,&DAT_140673570,4);
      local_c8 = (undefined8 *****)*plVar3;
      uStack_c0 = plVar3[1];
      local_b8 = plVar3[2];
      uStack_b0 = plVar3[3];
      plVar3[2] = 0;
      plVar3[3] = 0xf;
      *(undefined1 *)plVar3 = 0;
      pppppuVar2 = &local_c8;
      if (0xf < uStack_b0) {
        pppppuVar2 = local_c8;
      }
      FUN_14001a5f0(local_a8,pppppuVar2);
      if (0xf < uStack_b0) {
        if ((0xfff < uStack_b0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (0xf < uStack_d0) {
        if ((0xfff < uStack_d0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)local_e8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      lVar7 = puVar5[6];
      if (0x7fffffffffffffffU - lVar7 < 7) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      plVar3 = puVar5 + 4;
      if (0xf < (ulonglong)puVar5[7]) {
        plVar3 = (longlong *)*plVar3;
      }
      local_e8 = (undefined8 *****)0x0;
      uStack_e0 = 0;
      local_d8 = 0;
      uStack_d0 = 0;
      uVar1 = lVar7 + 7;
      uVar6 = 0xf;
      pppppuVar2 = &local_e8;
      if (0xf < uVar1) {
        uVar6 = uVar1 | 0xf;
        if (uVar6 < 0x8000000000000000) {
          if (uVar6 < 0x16) {
            uVar6 = 0x16;
          }
        }
        else {
          uVar6 = 0x7fffffffffffffff;
        }
        pppppuVar2 = (undefined8 *****)FUN_14001ae20(uVar6 + 1);
        local_e8 = pppppuVar2;
      }
      local_d8 = uVar1;
      uStack_d0 = uVar6;
      *(undefined4 *)pppppuVar2 = 0x74615009;
      *(undefined2 *)((longlong)pppppuVar2 + 4) = 0x968;
      *(undefined1 *)((longlong)pppppuVar2 + 6) = 0x22;
      FUN_1405f3b80((longlong)pppppuVar2 + 7,plVar3,lVar7);
      *(undefined1 *)((longlong)pppppuVar2 + uVar1) = 0;
      plVar3 = (longlong *)FUN_14001a5f0(&local_e8,&DAT_14067347c,2);
      local_c8 = (undefined8 *****)*plVar3;
      uStack_c0 = plVar3[1];
      local_b8 = plVar3[2];
      uStack_b0 = plVar3[3];
      plVar3[2] = 0;
      plVar3[3] = 0xf;
      *(undefined1 *)plVar3 = 0;
      pppppuVar2 = &local_c8;
      if (0xf < uStack_b0) {
        pppppuVar2 = local_c8;
      }
      FUN_14001a5f0(local_a8,pppppuVar2);
      if (0xf < uStack_b0) {
        if ((0xfff < uStack_b0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (0xf < uStack_d0) {
        if ((0xfff < uStack_d0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)local_e8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140695da8,puVar5[9]);
      local_c8 = (undefined8 *****)0x0;
      uStack_c0 = 0;
      local_b8 = 0;
      uStack_b0 = 0;
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar7) != '\0');
      FUN_14001ae90(&local_c8);
      puVar4 = (ulonglong *)FUN_140019750(&local_c8,0,"\tId\t\t");
      local_e8 = (undefined8 *****)*puVar4;
      uStack_e0 = puVar4[1];
      local_d8 = puVar4[2];
      uStack_d0 = puVar4[3];
      puVar4[2] = 0;
      puVar4[3] = 0xf;
      *(undefined1 *)puVar4 = 0;
      plVar3 = (longlong *)FUN_14001a5f0(&local_e8,&DAT_140673548,1);
      local_88 = (undefined8 *****)*plVar3;
      lStack_80 = plVar3[1];
      local_78 = plVar3[2];
      uStack_70 = plVar3[3];
      plVar3[2] = 0;
      plVar3[3] = 0xf;
      *(undefined1 *)plVar3 = 0;
      pppppuVar2 = &local_88;
      if (0xf < uStack_70) {
        pppppuVar2 = local_88;
      }
      FUN_14001a5f0(local_a8,pppppuVar2);
      if (0xf < uStack_70) {
        if ((0xfff < uStack_70 + 1) &&
           (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (0xf < uStack_d0) {
        if ((0xfff < uStack_d0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)local_e8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_d8 = 0;
      uStack_d0 = 0xf;
      local_e8 = (undefined8 *****)((ulonglong)local_e8 & 0xffffffffffffff00);
      if (0xf < uStack_b0) {
        if ((0xfff < uStack_b0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      uStack_e0 = 0;
      if (*(char *)(puVar5 + 10) == '\0') {
        local_d8 = 5;
        local_e8 = (undefined8 *****)0x65736c6166;
      }
      else {
        local_d8 = 4;
        local_e8 = (undefined8 *****)0x65757274;
      }
      uStack_d0 = 0xf;
      puVar4 = (ulonglong *)FUN_140019750(&local_e8,0,"\tEnabled\t");
      local_c8 = (undefined8 *****)*puVar4;
      uStack_c0 = puVar4[1];
      local_b8 = puVar4[2];
      uStack_b0 = puVar4[3];
      puVar4[2] = 0;
      puVar4[3] = 0xf;
      *(undefined1 *)puVar4 = 0;
      plVar3 = (longlong *)FUN_14001a5f0(&local_c8,&DAT_140673548,1);
      local_88 = (undefined8 *****)*plVar3;
      lStack_80 = plVar3[1];
      local_78 = plVar3[2];
      uStack_70 = plVar3[3];
      plVar3[2] = 0;
      plVar3[3] = 0xf;
      *(undefined1 *)plVar3 = 0;
      pppppuVar2 = &local_88;
      if (0xf < uStack_70) {
        pppppuVar2 = local_88;
      }
      FUN_14001a5f0(local_a8,pppppuVar2);
      if (0xf < uStack_70) {
        if ((0xfff < uStack_70 + 1) &&
           (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (0xf < uStack_b0) {
        if ((0xfff < uStack_b0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_b8 = 0;
      uStack_b0 = 0xf;
      local_c8 = (undefined8 *****)((ulonglong)local_c8 & 0xffffffffffffff00);
      if (0xf < uStack_d0) {
        if ((0xfff < uStack_d0 + 1) &&
           (0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)local_e8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      FUN_14001a5f0(local_a8,&DAT_140673588,3);
      puVar5 = puVar5 + 0xb;
    } while (puVar5 != (undefined8 *)param_1[1]);
  }
  FUN_140298870(&DAT_140d95018,local_a8);
  if (0xf < (ulonglong)local_a8[3]) {
    if ((0xfff < local_a8[3] + 1U) && (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



