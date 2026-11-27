/* SpaceEngine decompilation, addresses 0x1405d0000-0x1405dffff */

/* 1405d0290  FUN_1405d0290  size=44 */

/* [analysis] engine; 44 bytes, 12 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1405d0290(longlong param_1)

{
  byte bVar1;
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    bVar1 = FUN_1405cc220(param_1 + 8);
    *(byte *)(param_1 + 0x1228) = bVar1 ^ 1;
  }
  return;
}



/* 1405d0330  FUN_1405d0330  size=2513 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 2513 bytes, 514 instrs, 76 branches; api: glDisable (OPENGL32.DLL),
   GetTickCount64 (KERNEL32.DLL), glEnable (OPENGL32.DLL); text: "Download: %5.3f ms " "Finalize:
   %5.3f ms " "Main GPU: %5.3f ms " "Landscape textures generation time: %5.3f ms " "Landscape
   reload (gen + draw) time: %5.3f ms "; callers: 1, callees: 11 */

void FUN_1405d0330(void)

{
  double dVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  ULONGLONG UVar5;
  undefined8 *puVar6;
  int *piVar7;
  char *pcVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  int *piVar12;
  double dVar13;
  double dVar14;
  
  glDisable(0xbe2);
  iVar2 = FUN_1405d2670();
  DAT_141a07704 = 0.0;
  DAT_141a081e0 = 0;
  if (DAT_140e64010 == (int *)0x0) {
    piVar7 = &DAT_140e64018;
    piVar12 = (int *)0x0;
  }
  else {
    piVar7 = DAT_140e64010;
    piVar12 = DAT_140e64010;
  }
  piVar4 = DAT_141a07e60;
  if (*piVar7 != 1) {
    piVar4 = DAT_141a07d30;
  }
  if (piVar4 == (int *)0x0) {
    DAT_141a081d4 = DAT_141a07e68;
    if (*piVar7 != 1) {
      DAT_141a081d4 = DAT_141a07d38;
    }
  }
  else {
    DAT_141a081d4 = *piVar4;
  }
  piVar7 = &DAT_140e64018;
  if (piVar12 != (int *)0x0) {
    piVar7 = piVar12;
  }
  piVar12 = DAT_141a080c0;
  if (*piVar7 != 1) {
    piVar12 = DAT_141a07f90;
  }
  if (piVar12 == (int *)0x0) {
    iVar3 = DAT_141a080c8;
    if (*piVar7 != 1) {
      iVar3 = DAT_141a07f98;
    }
  }
  else {
    iVar3 = *piVar12;
  }
  DAT_141a081d8 = (float)iVar3;
  piVar7 = &DAT_141a07c08;
  if (DAT_141a07c00 != (int *)0x0) {
    piVar7 = DAT_141a07c00;
  }
  if (*piVar7 == 0) {
    DAT_141a081d8 = 1000.0;
  }
  else {
    DAT_141a081d4 = 1000;
  }
  while ((0 < DAT_141a085c0 &&
         ((DAT_141a08730 == 0 ||
          ((DAT_141a07704 < DAT_141a081d8 && (DAT_141a081e0 < DAT_141a081d4))))))) {
    FUN_1405cd450(&DAT_141a08528);
    DAT_141a087d8 = DAT_141a087d8 + 1;
    DAT_141a07704 = (float)((double)DAT_141a07704 + DAT_141a085d8);
    if ((DAT_141a087d4 != '\0') && (iVar3 = FUN_1405cd0d0(&DAT_141a08528), iVar3 == 10)) {
      DAT_141a08200 = DAT_141a08200 + DAT_141a085d8;
    }
    pcVar8 = &DAT_141a07b00;
    if (DAT_141a07af8 != (char *)0x0) {
      pcVar8 = DAT_141a07af8;
    }
    if (*pcVar8 != '\0') {
      FUN_14029dec0("Download: %5.3f ms\n",DAT_141a085d8);
    }
  }
  while ((0 < DAT_141a086c0 &&
         ((DAT_141a08730 == 0 ||
          ((DAT_141a07704 < DAT_141a081d8 && (DAT_141a081e0 < DAT_141a081d4))))))) {
    FUN_1405cd450(&DAT_141a08628);
    DAT_141a087d8 = DAT_141a087d8 + 1;
    DAT_141a07704 = (float)((double)DAT_141a07704 + DAT_141a086d8);
    if ((DAT_141a087d4 != '\0') && (iVar3 = FUN_1405cd0d0(&DAT_141a08628), iVar3 == 0xc)) {
      DAT_141a08200 = DAT_141a08200 + DAT_141a086d8;
    }
    pcVar8 = &DAT_141a07b00;
    if (DAT_141a07af8 != (char *)0x0) {
      pcVar8 = DAT_141a07af8;
    }
    if (*pcVar8 != '\0') {
      FUN_14029dec0("Download: %5.3f ms\n",DAT_141a086d8);
    }
  }
  while ((0 < DAT_141a083c0 &&
         ((DAT_141a08730 == 0 ||
          (((DAT_141a07704 < DAT_141a081d8 && (DAT_141a081e0 < DAT_141a081d4)) ||
           (DAT_141a083c0 == 1))))))) {
    FUN_1405cd450(&DAT_141a08328);
    DAT_141a087d8 = DAT_141a087d8 + 1;
    DAT_141a07704 = (float)((double)DAT_141a07704 + DAT_141a083d8);
    if ((DAT_141a087d4 != '\0') && (iVar3 = FUN_1405cd0d0(&DAT_141a08328), iVar3 - 8U < 2)) {
      DAT_141a08200 = DAT_141a08200 + DAT_141a083d8;
    }
    pcVar8 = &DAT_141a07b00;
    if (DAT_141a07af8 != (char *)0x0) {
      pcVar8 = DAT_141a07af8;
    }
    if (*pcVar8 != '\0') {
      FUN_14029dec0("Finalize: %5.3f ms\n",DAT_141a083d8);
    }
  }
  while ((0 < DAT_141a082c0 &&
         ((DAT_141a08730 == 0 ||
          ((DAT_141a07704 < DAT_141a081d8 && (DAT_141a081e0 < DAT_141a081d4))))))) {
    FUN_1405cd450(&DAT_141a08228);
    DAT_141a087d8 = DAT_141a087d8 + 1;
    DAT_141a07704 = (float)((double)DAT_141a07704 + DAT_141a082d8);
    if ((DAT_141a087d4 != '\0') && (iVar3 = FUN_1405cd0d0(&DAT_141a08228), iVar3 - 8U < 2)) {
      DAT_141a08200 = DAT_141a08200 + DAT_141a082d8;
    }
    pcVar8 = &DAT_141a07b00;
    if (DAT_141a07af8 != (char *)0x0) {
      pcVar8 = DAT_141a07af8;
    }
    if (*pcVar8 != '\0') {
      FUN_14029dec0("Main GPU: %5.3f ms\n",DAT_141a082d8);
    }
  }
  if (iVar2 == 0) {
    iVar2 = DAT_140855110 - _DAT_141a087cc;
    if (DAT_1407611d4 == 6) {
      if (DAT_141a087d5 == '\0') {
        UVar5 = GetTickCount64();
        DAT_141a081f8 = (double)(UVar5 - _DAT_141a087e0) * 0.001;
        DAT_141a087dc = DAT_141a081e8 - DAT_141a087d8;
        DAT_141a081ec = DAT_141a087d8;
        DAT_141a087d5 = '\x01';
      }
      if (0 < DAT_141a087dc) {
        DAT_141a087d8 = DAT_141a081ec - (int)(((float)DAT_141a087dc * (float)iVar2) / -10.0);
      }
    }
    if (9 < iVar2) {
      DAT_141a08221 = '\x01';
    }
  }
  else {
    DAT_141a08221 = '\0';
    _DAT_141a087cc = DAT_140855110;
  }
  iVar2 = 0;
  lVar11 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar10 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar11;
  if (lVar10 != lVar11) {
    lVar9 = 0;
    do {
      if (*(int *)(DAT_140d93920 + 0x20 + lVar9) == 0x3f) {
        lVar11 = (longlong)iVar2 * 0x140 + DAT_140d93920;
        if ((lVar11 != 0) &&
           ((DAT_141a08221 != '\0' ||
            ((0.0 < *(double *)(lVar11 + 0x70) &&
             (*(double *)(lVar11 + 0x70) * 1000.0 < DAT_1408550c0 - *(double *)(lVar11 + 0x128))))))
           ) {
          FUN_140276120();
        }
        break;
      }
      iVar2 = iVar2 + 1;
      lVar9 = lVar9 + 0x140;
    } while ((ulonglong)(longlong)iVar2 < (ulonglong)(lVar10 - lVar11));
  }
  DAT_141a081dc =
       DAT_141a082c8 + DAT_141a083c8 + DAT_141a084c8 + DAT_141a085c8 + DAT_141a086c8 + DAT_141a076d4
  ;
  if (DAT_141a081dc == 0) {
    if ((9 < (uint)(DAT_140855110 - _DAT_141a087d0)) && (DAT_141a08220 = 1, DAT_141a087d4 != '\0'))
    {
      DAT_141a08208 = DAT_1408550c0 - DAT_141a08208;
      FUN_14029dec0("Landscape textures generation time: %5.3f ms\n",DAT_141a08200);
      FUN_14029dec0("Landscape reload (gen + draw) time: %5.3f ms\n",DAT_141a08208);
      DAT_141a087d4 = '\0';
    }
  }
  else {
    DAT_141a08220 = 0;
    _DAT_141a087d0 = DAT_140855110;
  }
  FUN_1405ca500();
  _DAT_141a087bc = 0;
  _DAT_141a087b0 = 1 - _DAT_141a087b0;
  DAT_141a087b8 = 1 - DAT_141a087b8;
  DAT_141a087b4 = 1 - DAT_141a087b4;
  _DAT_141a087c4 = 0;
  DAT_141a076f0._0_4_ =
       DAT_141a082c0 + DAT_141a083c0 + DAT_141a084c0 + DAT_141a085c0 + DAT_141a086c0;
  if (DAT_141a08730 == 2) {
    DAT_141a076f0._0_4_ = (int)DAT_141a076f0 + DAT_141a076cc;
  }
  DAT_141a076f0._4_4_ = FUN_1405d2670();
  dVar1 = DAT_141a086d8;
  dVar13 = DAT_141a082e0;
  if (DAT_141a082e0 <= DAT_141a08218) {
    dVar13 = DAT_141a08218;
  }
  DAT_141a083d8 = 0.0;
  dVar14 = DAT_141a083e0;
  if (DAT_141a083e0 <= dVar13) {
    dVar14 = dVar13;
  }
  DAT_141a085d8 = 0.0;
  DAT_141a086d8 = 0.0;
  _DAT_141a084d8 = 0;
  DAT_141a082d8 = 0.0;
  dVar13 = DAT_141a084e0;
  if (DAT_141a084e0 <= dVar14) {
    dVar13 = dVar14;
  }
  dVar14 = DAT_141a085e0;
  if (DAT_141a085e0 <= dVar13) {
    dVar14 = dVar13;
  }
  DAT_141a08218 = dVar1;
  if (dVar1 <= dVar14) {
    DAT_141a08218 = dVar14;
  }
  FUN_1405cd8a0(&DAT_141a08228);
  FUN_1405cd8a0(&DAT_141a08428);
  FUN_1405cd8a0(&DAT_141a08528);
  FUN_1405cd8a0(&DAT_141a08628);
  FUN_1405cd8a0(&DAT_141a08328);
  iVar2 = FUN_1400a2d40(&DAT_141a07508);
  if (iVar2 != 0) {
LAB_1405d0cf8:
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (DAT_141a07554 == 0x7fffffff) {
    DAT_141a07554 = 0x7ffffffe;
LAB_1405d0ced:
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  LOCK();
  DAT_141a076e4 = 0;
  UNLOCK();
  LOCK();
  DAT_141a076e0 = 0;
  UNLOCK();
  LOCK();
  DAT_141a076dc = 0;
  UNLOCK();
  FUN_1400a2d48(&DAT_141a07508);
  if (1999 < (ulonglong)(DAT_1408550d0 - _DAT_141a087e8)) {
    _DAT_141a087e8 = DAT_1408550d0;
    DAT_141a08218 = 0.0;
    FUN_1405cd820(&DAT_141a08228);
    FUN_1405cd820(&DAT_141a08428);
    FUN_1405cd820(&DAT_141a08528);
    FUN_1405cd820(&DAT_141a08628);
    FUN_1405cd820(&DAT_141a08328);
    iVar2 = 0;
    if (0 < DAT_141a076bc) {
      lVar11 = 0;
      do {
        lVar9 = DAT_141a07688;
        lVar10 = DAT_141a07688 + lVar11;
        iVar3 = FUN_1400a2d40(lVar10 + 0x18);
        if (iVar3 != 0) goto LAB_1405d0cf8;
        if (*(int *)(lVar9 + 100 + lVar11) == 0x7fffffff) {
          *(undefined4 *)(lVar9 + 100 + lVar11) = 0x7ffffffe;
          goto LAB_1405d0ced;
        }
        if (*(char *)(lVar9 + 0x6d + lVar11) == '\0') {
          *(undefined8 *)(lVar9 + 0x98 + lVar11) = 0;
          puVar6 = (undefined8 *)(lVar9 + 0xc0 + lVar11);
          *(undefined8 *)(lVar9 + 0xd0 + lVar11) = 0;
          if (7 < *(ulonglong *)(lVar9 + 0xd8 + lVar11)) {
            puVar6 = (undefined8 *)*puVar6;
          }
          *(undefined2 *)puVar6 = 0;
        }
        else {
          *(undefined1 *)(lVar9 + 0x6e + lVar11) = 1;
        }
        FUN_1400a2d48(lVar10 + 0x18);
        iVar2 = iVar2 + 1;
        lVar11 = lVar11 + 0xe0;
      } while (iVar2 < DAT_141a076bc);
    }
  }
                    /* WARNING: Could not recover jumptable at 0x0001405d0cde. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  glEnable(0xbe2);
  return;
}



/* 1405d0d10  FUN_1405d0d10  size=3197 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3197 bytes, 800 instrs, 91 branches; api: FUN_14014aa00, FUN_1400a3850; text:
   "/base" "/%s/%i_%i_%i" "/Surface/" "/Clouds/" "/Water/"; callers: 7, callees: 12 */

undefined8 ***** FUN_1405d0d10(longlong param_1,undefined8 *****param_2,int param_3)

{
  int iVar1;
  bool bVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *****pppppuVar7;
  undefined8 uVar8;
  ulonglong *puVar9;
  longlong *plVar10;
  undefined8 *****pppppuVar11;
  undefined8 ****ppppuVar12;
  longlong lVar13;
  undefined8 ****ppppuVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  longlong lVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  undefined8 *puVar21;
  undefined1 auStackY_1a8 [32];
  int local_150;
  undefined8 *****local_118;
  ulonglong uStack_110;
  ulonglong local_108;
  ulonglong uStack_100;
  undefined8 *****local_f8;
  undefined8 uStack_f0;
  longlong local_e8;
  ulonglong uStack_e0;
  undefined8 *****local_d8;
  undefined8 uStack_d0;
  longlong local_c8;
  ulonglong uStack_c0;
  undefined8 *****local_b8;
  longlong lStack_b0;
  longlong local_a8;
  ulonglong uStack_a0;
  undefined8 *****local_98;
  undefined8 ****ppppuStack_90;
  undefined8 ****local_88;
  undefined8 ****ppppuStack_80;
  undefined8 ****local_78;
  undefined8 ****ppppuStack_70;
  undefined8 ****local_68;
  undefined8 ****ppppuStack_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_1a8;
  lVar18 = *(longlong *)(param_1 + 0x70);
  *param_2 = (undefined8 ****)0x0;
  param_2[1] = (undefined8 ****)0x0;
  param_2[2] = (undefined8 ****)0x0;
  uVar20 = 0xf;
  param_2[3] = (undefined8 ****)0xf;
  *(undefined1 *)param_2 = 0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0xf;
  local_f8 = (undefined8 *****)0x0;
  local_150 = param_3;
  if (param_3 == -1) {
    local_150 = *(int *)(param_1 + 0x50);
  }
  uVar16 = 0xffffffffffffffff;
  if (*(int *)(param_1 + 0x40) < 6) {
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"/%s/%i_%i_%i",
                  (&PTR_DAT_14067bd50)[*(int *)(param_1 + 0x40)]);
    local_d8 = (undefined8 *****)0x0;
    uStack_d0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    lVar17 = -1;
    do {
      lVar17 = lVar17 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar17) != '\0');
    FUN_14001ae90(&local_d8);
    local_f8 = local_d8;
    uStack_f0 = uStack_d0;
    local_e8 = local_c8;
    uStack_e0 = uStack_c0;
  }
  else {
    local_e8 = 5;
    local_f8 = (undefined8 *****)0x657361622f;
  }
  uVar3 = uStack_e0;
  lVar17 = local_e8;
  bVar2 = false;
  lVar13 = param_1;
  if ((*(uint *)(param_1 + 0x4c) & 0x100) == 0) {
    lVar4 = FUN_1404df570(lVar18,*(undefined4 *)(param_1 + 0x3c));
    lVar6 = DAT_140d94c68;
    if (local_150 == 0) {
      puVar21 = (undefined8 *)(lVar4 + 0x50);
    }
    else if (local_150 == 2) {
      puVar21 = (undefined8 *)(lVar4 + 0x10);
    }
    else if (local_150 == 3) {
      puVar21 = (undefined8 *)(lVar4 + 0x30);
    }
    else if (local_150 == 8) {
      puVar21 = (undefined8 *)(lVar4 + 0x90);
    }
    else {
      if (local_150 != 9) {
        bVar2 = true;
        goto LAB_1405d1202;
      }
      puVar21 = (undefined8 *)(lVar4 + 0x70);
    }
    puVar9 = puVar21 + 2;
    if (0x7fffffffffffffffU - DAT_140d94c68 < *puVar9) goto LAB_1405d1979;
    puVar5 = &DAT_140d94c58;
    if (0xf < DAT_140d94c70) {
      puVar5 = DAT_140d94c58;
    }
    if (0xf < (ulonglong)puVar21[3]) {
      puVar21 = (undefined8 *)*puVar21;
    }
    local_98 = (undefined8 *****)0x0;
    ppppuStack_90 = (undefined8 ****)0x0;
    ppppuVar12 = (undefined8 ****)(*puVar9 + DAT_140d94c68);
    ppppuVar14 = (undefined8 ****)0xf;
    pppppuVar11 = &local_98;
    if ((undefined8 ****)0xf < ppppuVar12) {
      ppppuVar14 = (undefined8 ****)((ulonglong)ppppuVar12 | 0xf);
      if (ppppuVar14 < (undefined8 ****)0x8000000000000000) {
        if (ppppuVar14 < (undefined8 ****)0x16) {
          ppppuVar14 = (undefined8 ****)0x16;
        }
      }
      else {
        ppppuVar14 = (undefined8 ****)0x7fffffffffffffff;
      }
      pppppuVar11 = (undefined8 *****)FUN_14001ae20((longlong)ppppuVar14 + 1);
      local_98 = pppppuVar11;
    }
    local_88 = ppppuVar12;
    ppppuStack_80 = ppppuVar14;
    FUN_1405f3b80(pppppuVar11,puVar5,lVar6);
    FUN_1405f3b80(lVar6 + (longlong)pppppuVar11,puVar21);
    *(undefined1 *)((longlong)pppppuVar11 + (longlong)ppppuVar12) = 0;
    if ((undefined8 ******)param_2 == &local_98) {
      ppppuVar12 = ppppuStack_80;
    }
    else {
      if ((undefined8 ****)0xf < param_2[3]) {
        ppppuVar12 = *param_2;
        ppppuVar14 = ppppuVar12;
        if ((0xfff < (longlong)param_2[3] + 1U) &&
           (ppppuVar14 = (undefined8 ****)ppppuVar12[-1],
           0x1f < (ulonglong)((longlong)ppppuVar12 + (-8 - (longlong)ppppuVar14))))
        goto LAB_1405d197f;
        thunk_FUN_14014aa00(ppppuVar14);
      }
      param_2[2] = (undefined8 ****)0x0;
      *(undefined1 *)param_2 = 0;
      *param_2 = local_98;
      param_2[1] = ppppuStack_90;
      param_2[2] = local_88;
      param_2[3] = ppppuStack_80;
      local_98 = (undefined8 *****)((ulonglong)local_98 & 0xffffffffffffff00);
      ppppuVar12 = (undefined8 ****)0xf;
    }
    if ((undefined8 ****)0xf < ppppuVar12) {
      if ((0xfff < (longlong)ppppuVar12 + 1U) &&
         (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1]))))
      goto LAB_1405d197f;
      thunk_FUN_14014aa00();
    }
    ppppuVar12 = param_2[2];
    if (ppppuVar12 == (undefined8 ****)0x0) {
LAB_1405d11f7:
      bVar2 = false;
      lVar13 = param_1;
      goto LAB_1405d1202;
    }
    pppppuVar11 = param_2;
    if ((undefined8 ****)0xf < param_2[3]) {
      pppppuVar11 = (undefined8 *****)*param_2;
    }
    if ((ppppuVar12 == (undefined8 ****)0x4) && (*(int *)pppppuVar11 == 0x454e4f4e))
    goto LAB_1405d11f7;
    pppppuVar11 = param_2;
    if ((undefined8 ****)0xf < param_2[3]) {
      pppppuVar11 = (undefined8 *****)*param_2;
    }
    if (ppppuVar12 == (undefined8 ****)0x0) {
      lVar13 = -1;
    }
    else {
      lVar6 = thunk_FUN_1400a3850(pppppuVar11,(longlong)pppppuVar11 + (longlong)ppppuVar12);
      lVar13 = -1;
      if (lVar6 != (longlong)pppppuVar11 + (longlong)ppppuVar12) {
        lVar13 = lVar6 - (longlong)pppppuVar11;
      }
    }
    if (lVar13 != -1) goto LAB_1405d11f7;
    if (0x7fffffffffffffffU - lVar17 < 2) goto LAB_1405d1979;
    pppppuVar11 = &local_f8;
    if (0xf < uVar3) {
      pppppuVar11 = local_f8;
    }
    local_118 = (undefined8 *****)0x0;
    uStack_110 = 0;
    uVar19 = lVar17 + 2;
    uVar15 = 0xf;
    pppppuVar7 = &local_118;
    if (0xf < uVar19) {
      uVar15 = uVar19 | 0xf;
      if (uVar15 < 0x8000000000000000) {
        if (uVar15 < 0x16) {
          uVar15 = 0x16;
        }
      }
      else {
        uVar15 = 0x7fffffffffffffff;
      }
      pppppuVar7 = (undefined8 *****)FUN_14001ae20(uVar15 + 1);
      local_118 = pppppuVar7;
    }
    local_108 = uVar19;
    uStack_100 = uVar15;
    FUN_1405f3b80(pppppuVar7,pppppuVar11,lVar17);
    *(undefined2 *)((longlong)pppppuVar7 + lVar17) = 0x2a2e;
    *(undefined1 *)((longlong)pppppuVar7 + uVar19) = 0;
    pppppuVar11 = &local_118;
    if (0xf < uStack_100) {
      pppppuVar11 = local_118;
    }
    FUN_14001a5f0(param_2,pppppuVar11);
    if (0xf < uStack_100) {
      if ((0xfff < uStack_100 + 1) &&
         (0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1]))))
      goto LAB_1405d197f;
      thunk_FUN_14014aa00();
    }
    bVar2 = false;
    lVar13 = param_1;
  }
  else {
LAB_1405d1202:
  }
  pppppuVar11 = local_f8;
  if (((*(uint *)(lVar13 + 0x4c) & 0x100) == 0) && (!bVar2)) goto LAB_1405d1845;
  uVar8 = FUN_140435430(&local_b8,lVar18);
  FUN_1402542a0(&local_78,uVar8);
  if (param_2 != &local_78) {
    if ((undefined8 ****)0xf < param_2[3]) {
      ppppuVar12 = *param_2;
      ppppuVar14 = ppppuVar12;
      if ((0xfff < (longlong)param_2[3] + 1U) &&
         (ppppuVar14 = (undefined8 ****)ppppuVar12[-1],
         0x1f < (ulonglong)((longlong)ppppuVar12 + (-8 - (longlong)ppppuVar14))))
      goto LAB_1405d18de;
      thunk_FUN_14014aa00(ppppuVar14);
    }
    param_2[2] = (undefined8 ****)0x0;
    *(undefined1 *)param_2 = 0;
    *param_2 = (undefined8 ****)CONCAT71(local_78._1_7_,local_78._0_1_);
    param_2[1] = ppppuStack_70;
    param_2[2] = local_68;
    param_2[3] = ppppuStack_60;
    local_68 = (undefined8 ****)0x0;
    ppppuStack_60 = (undefined8 ****)0xf;
    local_78._0_1_ = 0;
  }
  if ((undefined8 ****)0xf < ppppuStack_60) {
    if ((0xfff < (longlong)ppppuStack_60 + 1U) &&
       (0x1f < (CONCAT71(local_78._1_7_,local_78._0_1_) -
               *(longlong *)(CONCAT71(local_78._1_7_,local_78._0_1_) + -8)) - 8U)) {
LAB_1405d18de:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_68 = (undefined8 ****)0x0;
  ppppuStack_60 = (undefined8 ****)0xf;
  local_78._0_1_ = 0;
  if (7 < uStack_a0) {
    if ((0xfff < uStack_a0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar1 = *(int *)(param_1 + 0x3c);
  if (iVar1 == 0) {
    FUN_14001a5f0(param_2,"/Surface/",9);
  }
  else if ((int)(uint)*(byte *)(lVar18 + 0x11b8) < iVar1) {
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140691644,
                  ~(uint)*(byte *)(lVar18 + 0x11b8) + iVar1);
    local_d8 = (undefined8 *****)0x0;
    uStack_d0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    lVar18 = -1;
    do {
      lVar18 = lVar18 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar18) != '\0');
    FUN_14001ae90(&local_d8);
    puVar9 = (ulonglong *)FUN_140019750(&local_d8,0,"/Water/");
    local_118 = (undefined8 *****)*puVar9;
    uStack_110 = puVar9[1];
    local_108 = puVar9[2];
    uStack_100 = puVar9[3];
    puVar9[2] = 0;
    puVar9[3] = 0xf;
    *(undefined1 *)puVar9 = 0;
    plVar10 = (longlong *)FUN_14001a5f0(&local_118,&DAT_140685490,1);
    local_b8 = (undefined8 *****)*plVar10;
    lStack_b0 = plVar10[1];
    local_a8 = plVar10[2];
    uStack_a0 = plVar10[3];
    plVar10[2] = 0;
    plVar10[3] = 0xf;
    *(undefined1 *)plVar10 = 0;
    pppppuVar7 = &local_b8;
    if (0xf < uStack_a0) {
      pppppuVar7 = local_b8;
    }
    FUN_14001a5f0(param_2,pppppuVar7);
    if (0xf < uStack_a0) {
      if ((0xfff < uStack_a0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_100) {
      if ((0xfff < uStack_100 + 1) &&
         (0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_108 = 0;
    uStack_100 = 0xf;
    local_118 = (undefined8 *****)((ulonglong)local_118 & 0xffffffffffffff00);
    if (0xf < uStack_c0) {
      if ((0xfff < uStack_c0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      goto LAB_1405d1720;
    }
  }
  else {
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140691644,iVar1 + -1);
    local_d8 = (undefined8 *****)0x0;
    uStack_d0 = 0;
    local_c8 = 0;
    uStack_c0 = 0;
    lVar18 = -1;
    do {
      lVar18 = lVar18 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar18) != '\0');
    FUN_14001ae90(&local_d8);
    puVar9 = (ulonglong *)FUN_140019750(&local_d8,0,"/Clouds/");
    local_118 = (undefined8 *****)*puVar9;
    uStack_110 = puVar9[1];
    local_108 = puVar9[2];
    uStack_100 = puVar9[3];
    puVar9[2] = 0;
    puVar9[3] = 0xf;
    *(undefined1 *)puVar9 = 0;
    plVar10 = (longlong *)FUN_14001a5f0(&local_118,&DAT_140685490,1);
    local_b8 = (undefined8 *****)*plVar10;
    lStack_b0 = plVar10[1];
    local_a8 = plVar10[2];
    uStack_a0 = plVar10[3];
    plVar10[2] = 0;
    plVar10[3] = 0xf;
    *(undefined1 *)plVar10 = 0;
    pppppuVar7 = &local_b8;
    if (0xf < uStack_a0) {
      pppppuVar7 = local_b8;
    }
    FUN_14001a5f0(param_2,pppppuVar7);
    if (0xf < uStack_a0) {
      if ((0xfff < uStack_a0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_100) {
      if ((0xfff < uStack_100 + 1) &&
         (0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_108 = 0;
    uStack_100 = 0xf;
    local_118 = (undefined8 *****)((ulonglong)local_118 & 0xffffffffffffff00);
    if (0xf < uStack_c0) {
      if ((0xfff < uStack_c0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
LAB_1405d1720:
      uStack_100 = 0xf;
      local_108 = 0;
      thunk_FUN_14014aa00();
    }
  }
  do {
    uVar16 = uVar16 + 1;
  } while ((&DAT_14083012c + (longlong)local_150 * 0x20)[uVar16] != '\0');
  if (0x7fffffffffffffffU - lVar17 < uVar16) {
LAB_1405d1979:
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  pppppuVar7 = &local_f8;
  if (0xf < uVar3) {
    pppppuVar7 = pppppuVar11;
  }
  local_118 = (undefined8 *****)0x0;
  uStack_110 = 0;
  uVar19 = lVar17 + uVar16;
  pppppuVar11 = &local_118;
  if (0xf < uVar19) {
    uVar20 = uVar19 | 0xf;
    if (uVar20 < 0x8000000000000000) {
      if (uVar20 < 0x16) {
        uVar20 = 0x16;
      }
    }
    else {
      uVar20 = 0x7fffffffffffffff;
    }
    pppppuVar11 = (undefined8 *****)FUN_14001ae20(uVar20 + 1);
    local_118 = pppppuVar11;
  }
  local_108 = uVar19;
  uStack_100 = uVar20;
  FUN_1405f3b80(pppppuVar11,&DAT_14083012c + (longlong)local_150 * 0x20,uVar16);
  FUN_1405f3b80((longlong)pppppuVar11 + uVar16,pppppuVar7,lVar17);
  *(undefined1 *)((longlong)pppppuVar11 + uVar19) = 0;
  pppppuVar11 = &local_118;
  if (0xf < uStack_100) {
    pppppuVar11 = local_118;
  }
  FUN_14001a5f0(param_2,pppppuVar11);
  if (0xf < uStack_100) {
    if ((0xfff < uStack_100 + 1) &&
       (0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1])))) {
LAB_1405d197f:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
LAB_1405d1845:
  if (0xf < uVar3) {
    if ((0xfff < uVar3 + 1) &&
       (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 1405d19a0  FUN_1405d19a0  size=60 */

/* [analysis] engine; 60 bytes, 23 instrs, 5 branches; callers: 0, callees: 1 */

undefined8 FUN_1405d19a0(longlong param_1)

{
  uint uVar1;
  char cVar2;
  
  uVar1 = *(uint *)(param_1 + 8);
  if (((uVar1 & 0x7ffffff) == 0) || ((uVar1 & 4) != 0)) {
    return 1;
  }
  if ((uVar1 >> 0xe & 1) == 0) {
    cVar2 = FUN_1405d2f90();
    if (cVar2 != '\0') {
      return 1;
    }
    if ((*(byte *)(param_1 + 8) & 1) != 0) {
      return 1;
    }
  }
  return 0;
}



/* 1405d19f0  FUN_1405d19f0  size=283 */

/* [analysis] engine; 283 bytes, 82 instrs, 8 branches; text: "NONE" "ERROR" "LOADING" "DELETING"
   "READY CPU & GPU" "READY CPU"; callers: 3, callees: 1 */

undefined8 * FUN_1405d19f0(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  wchar_t *pwVar2;
  
  uVar1 = *(uint *)(param_1 + 8);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  if ((uVar1 & 0x7ffffff) == 0) {
    FUN_14001f2d0(param_2,L"NONE",4);
    return param_2;
  }
  if ((uVar1 & 4) != 0) {
    FUN_14001f2d0(param_2,L"ERROR",5);
    return param_2;
  }
  if ((uVar1 & 8) == 0) {
    if ((uVar1 & 0x10) != 0) {
      FUN_14001f2d0(param_2,L"DELETING",8);
      return param_2;
    }
    if ((uVar1 & 1) != 0) {
      if ((uVar1 & 2) == 0) {
        FUN_14001f2d0(param_2,L"READY CPU",9);
        return param_2;
      }
      FUN_14001f2d0(param_2,L"READY CPU & GPU",0xf);
      return param_2;
    }
    if ((uVar1 & 2) != 0) {
      FUN_14001f2d0(param_2,L"READY GPU",9);
      return param_2;
    }
    pwVar2 = L"UNKNOWN";
  }
  else {
    pwVar2 = L"LOADING";
  }
  FUN_14001f2d0(param_2,pwVar2,7);
  return param_2;
}



/* 1405d1b20  FUN_1405d1b20  size=132 */

/* [analysis] engine; 132 bytes, 30 instrs, 2 branches; callers: 0, callees: 3 */

undefined8 FUN_1405d1b20(longlong param_1,int param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  
  lVar3 = *(longlong *)(param_1 + 0x180);
  lVar1 = (longlong)param_2 * 0xe0 + lVar3;
  iVar4 = FUN_1400a2d40(lVar1 + 0x18);
  if (iVar4 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(lVar1 + 100) == 0x7fffffff) {
    *(undefined4 *)(lVar1 + 100) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  uVar2 = *(undefined8 *)((longlong)param_2 * 0xe0 + 0x98 + lVar3);
  FUN_1400a2d48(lVar1 + 0x18);
  return uVar2;
}



/* 1405d1bb0  FUN_1405d1bb0  size=312 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 312 bytes, 63 instrs, 3 branches; callers: 4, callees: 4 */

void FUN_1405d1bb0(longlong param_1,float *param_2,float *param_3)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  
  lVar1 = param_1 + 0x30;
  lVar5 = lVar1;
  iVar2 = FUN_1400a2d40(lVar1);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(param_1 + 0x7c) == 0x7fffffff) {
    *(undefined4 *)(param_1 + 0x7c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  if (0 < *(int *)(param_1 + 0x98)) {
    param_3 = param_2;
  }
  _DAT_140c7a38c = DAT_140c7a394 * param_3[2];
  _DAT_140c7a388 = DAT_140c7a394 * param_3[1];
  _DAT_140c7a384 = DAT_140c7a394 * *param_3;
  _DAT_140c7a390 = DAT_140c7a394;
  lVar4 = 0xc0;
  if (*(int *)(param_1 + 0x98) < 1) {
    lVar4 = 0xe0;
  }
  plVar3 = (longlong *)(lVar4 + param_1);
  if (7 < (ulonglong)plVar3[3]) {
    plVar3 = (longlong *)*plVar3;
  }
  FUN_140207370(&DAT_14087a0c0,DAT_140c7a398,DAT_140c7a39c,0x7e967699,plVar3,0,lVar5,1);
  DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
  FUN_1400a2d48(lVar1);
  return;
}



/* 1405d1cf0  FUN_1405d1cf0  size=682 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 682 bytes, 154 instrs, 13 branches; api: FUN_14014aa00; callers: 1, callees: 7
    */

void FUN_1405d1cf0(longlong param_1,int param_2,float *param_3,float *param_4)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 auStackY_b8 [32];
  longlong local_78 [10];
  
  local_78[8] = DAT_140759980 ^ (ulonglong)auStackY_b8;
  local_78[1] = 0;
  local_78[2] = 0;
  local_78[3] = 7;
  local_78[0] = 0;
  local_78[5] = 0;
  local_78[6] = 0;
  local_78[7] = 7;
  local_78[4] = 0;
  lVar5 = (longlong)param_2 * 0xe0;
  lVar1 = *(longlong *)(param_1 + 0x180);
  lVar4 = lVar1 + 0x18 + lVar5;
  iVar2 = FUN_1400a2d40(lVar4);
  if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (*(int *)(lVar4 + 0x4c) == 0x7fffffff) {
    *(undefined4 *)(lVar4 + 0x4c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(6);
  }
  plVar3 = (longlong *)(lVar1 + 0xa0 + lVar5);
  lVar6 = 0;
  if (local_78 != plVar3) {
    if (7 < (ulonglong)plVar3[3]) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_140018ff0(local_78,plVar3);
    lVar6 = local_78[2];
  }
  plVar3 = (longlong *)(lVar1 + 0xc0 + lVar5);
  if (local_78 + 4 != plVar3) {
    if (7 < (ulonglong)plVar3[3]) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_140018ff0(local_78 + 4,plVar3);
  }
  FUN_1400a2d48(lVar4);
  if (lVar6 != 0) {
    param_4 = param_3;
  }
  _DAT_140c7a38c = DAT_140c7a394 * param_4[2];
  _DAT_140c7a388 = DAT_140c7a394 * param_4[1];
  _DAT_140c7a384 = DAT_140c7a394 * *param_4;
  _DAT_140c7a390 = DAT_140c7a394;
  FUN_140207370(&DAT_14087a0c0);
  DAT_140c7a39c = DAT_140c7a39c + DAT_140c7a2d8;
  if (7 < (ulonglong)local_78[7]) {
    if ((0xfff < local_78[7] * 2 + 2U) &&
       (0x1f < (local_78[4] - *(longlong *)(local_78[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)local_78[3]) {
    if ((0xfff < local_78[3] * 2 + 2U) &&
       (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1405d1fc0  FUN_1405d1fc0  size=54 */

/* [analysis] engine; 54 bytes, 14 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405d1fc0(longlong param_1,undefined4 param_2)

{
  FUN_1401f7200(param_1 + 0x1260,param_2,param_2,*(int *)(param_1 + 0x1fc) * 2);
  *(undefined4 *)(param_1 + 0x12b4) = 0;
  *(undefined4 *)(param_1 + 0x12c0) = 0;
  return;
}



/* 1405d2000  FUN_1405d2000  size=290 */

/* [analysis] engine; 290 bytes, 67 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_1405d2000(longlong param_1,undefined4 param_2,int param_3)

{
  undefined1 auVar1 [16];
  int iVar2;
  undefined8 uVar3;
  longlong lVar4;
  uint uVar5;
  
  iVar2 = *(int *)(param_1 + 0x1fc) * 2;
  *(int *)(param_1 + 0x129c) = iVar2;
  *(int *)(param_1 + 0x12a0) = param_3;
  *(undefined4 *)(param_1 + 0x1294) = param_2;
  auVar1 = ZEXT816(4) * ZEXT416((uint)(iVar2 * param_3));
  uVar3 = auVar1._0_8_;
  if (auVar1._8_8_ != 0) {
    uVar3 = 0xffffffffffffffff;
  }
  lVar4 = FUN_1400ca748(uVar3,&PTR_14062d8a0);
  *(longlong *)(param_1 + 0x1288) = lVar4;
  if (lVar4 != 0) {
    (*DAT_140802078)(*(int *)(param_1 + 0x12a0) * *(int *)(param_1 + 0x129c),lVar4);
    uVar5 = 0;
    if (*(int *)(param_1 + 0x12a0) * *(int *)(param_1 + 0x129c) != 0) {
      lVar4 = 0;
      do {
        (*DAT_140801fe0)(0x88eb,*(undefined4 *)(lVar4 + *(longlong *)(param_1 + 0x1288)));
        (*DAT_140802000)(0x88eb,param_2,0,0x88e2);
        lVar4 = lVar4 + 4;
        uVar5 = uVar5 + 1;
      } while (uVar5 < (uint)(*(int *)(param_1 + 0x12a0) * *(int *)(param_1 + 0x129c)));
    }
    (*DAT_140801fe0)(0x88eb,0);
    *(undefined8 *)(param_1 + 0x12a8) = 0;
  }
  *(undefined4 *)(param_1 + 0x12c4) = 0;
  *(undefined4 *)(param_1 + 0x12b8) = 0;
  return;
}



/* 1405d2190  FUN_1405d2190  size=402 */

/* [analysis] engine; 402 bytes, 97 instrs, 7 branches; text: "ERROR" "LOADING" "READY CPU & GPU"
   "READY CPU" "READY GPU" "UNKNOWN"; callers: 2, callees: 0 */

undefined8 * FUN_1405d2190(longlong param_1,undefined8 *param_2)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 8);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[3] = 0xf;
  if ((uVar1 & 0x7ffffff) == 0) {
    param_2[2] = 4;
    *(undefined4 *)param_2 = 0x454e4f4e;
    *(undefined1 *)((longlong)param_2 + 4) = 0;
    return param_2;
  }
  if ((uVar1 & 4) != 0) {
    param_2[2] = 5;
    *(undefined4 *)param_2 = 0x4f525245;
    *(undefined1 *)((longlong)param_2 + 4) = 0x52;
    *(undefined1 *)((longlong)param_2 + 5) = 0;
    return param_2;
  }
  if ((uVar1 & 8) != 0) {
    param_2[2] = 7;
    *(undefined4 *)param_2 = 0x44414f4c;
    *(undefined2 *)((longlong)param_2 + 4) = 0x4e49;
    *(undefined1 *)((longlong)param_2 + 6) = 0x47;
    *(undefined1 *)((longlong)param_2 + 7) = 0;
    return param_2;
  }
  if ((uVar1 & 0x10) != 0) {
    param_2[2] = 8;
    *param_2 = 0x474e4954454c4544;
    *(undefined1 *)(param_2 + 1) = 0;
    return param_2;
  }
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 2) == 0) {
      param_2[2] = 7;
      *(undefined4 *)param_2 = 0x4e4b4e55;
      *(undefined2 *)((longlong)param_2 + 4) = 0x574f;
      *(undefined1 *)((longlong)param_2 + 6) = 0x4e;
      *(undefined1 *)((longlong)param_2 + 7) = 0;
      return param_2;
    }
    param_2[2] = 9;
    *param_2 = 0x5047205944414552;
    *(undefined1 *)(param_2 + 1) = 0x55;
    *(undefined1 *)((longlong)param_2 + 9) = 0;
    return param_2;
  }
  if ((uVar1 & 2) == 0) {
    param_2[2] = 9;
    *param_2 = 0x5043205944414552;
    *(undefined1 *)(param_2 + 1) = 0x55;
    *(undefined1 *)((longlong)param_2 + 9) = 0;
    return param_2;
  }
  param_2[2] = 0xf;
  *param_2 = 0x5043205944414552;
  *(undefined4 *)(param_2 + 1) = 0x20262055;
  *(undefined2 *)((longlong)param_2 + 0xc) = 0x5047;
  *(undefined1 *)((longlong)param_2 + 0xe) = 0x55;
  *(undefined1 *)((longlong)param_2 + 0xf) = 0;
  return param_2;
}



/* 1405d2330  FUN_1405d2330  size=65 */

/* [analysis] win32-platform; 65 bytes, 18 instrs, 3 branches; api: Sleep (KERNEL32.DLL); callers:
   0, callees: 0 */

void FUN_1405d2330(longlong param_1)

{
  if ((*(int *)(param_1 + 0x1230) == 2) && (*(int *)(param_1 + 0x1c8) < *(int *)(param_1 + 0x1cc)))
  {
    do {
      Sleep(10);
    } while (*(int *)(param_1 + 0x1c8) < *(int *)(param_1 + 0x1cc));
  }
  return;
}



/* 1405d23d0  FUN_1405d23d0  size=78 */

/* [analysis] win32-platform; 78 bytes, 21 instrs, 4 branches; api: GetCurrentThreadId
   (KERNEL32.DLL); callers: 1, callees: 0 */

int FUN_1405d23d0(void)

{
  DWORD DVar1;
  int iVar2;
  longlong lVar3;
  
  if (DAT_141a08224 != '\0') {
    DVar1 = GetCurrentThreadId();
    iVar2 = 0;
    if (0 < DAT_141a076bc) {
      lVar3 = 0;
      do {
        if (DVar1 == *(DWORD *)(lVar3 + 0x10 + DAT_141a07688)) {
          return iVar2;
        }
        iVar2 = iVar2 + 1;
        lVar3 = lVar3 + 0xe0;
      } while (iVar2 < DAT_141a076bc);
    }
  }
  return -1;
}



/* 1405d2430  FUN_1405d2430  size=120 */

/* [analysis] opengl-renderer; 120 bytes, 35 instrs, 2 branches; api: glFlush (OPENGL32.DLL),
   glFinish (OPENGL32.DLL); callers: 8, callees: 0 */

void FUN_1405d2430(undefined8 *param_1)

{
  undefined8 uVar1;
  
  if (DAT_141a08730 != 2) {
    *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) & 0xffffffeb | 2;
    return;
  }
  if (DAT_14075c67a == '\0') {
    glFinish();
    *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) & 0xd7ffffe9 | 0x10000040;
    return;
  }
  uVar1 = (*DAT_140800dc0)(0x9117,0);
  *param_1 = uVar1;
  glFlush();
  *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) & 0xd7ffffe9 | 0x10000020;
  return;
}



/* 1405d24b0  FUN_1405d24b0  size=139 */

/* [analysis] engine; 139 bytes, 32 instrs, 4 branches; callers: 3, callees: 1 */

undefined8 FUN_1405d24b0(void)

{
  int iVar1;
  undefined8 uVar2;
  int *piVar3;
  undefined *puVar4;
  
  iVar1 = FUN_140032670(&DAT_141a07be0);
  if (iVar1 == 0) {
    piVar3 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar3 = DAT_140e64010;
    }
    puVar4 = &DAT_141a07e40;
    if (*piVar3 != 1) {
      puVar4 = &DAT_141a07d10;
    }
    uVar2 = FUN_140032670(puVar4);
    return uVar2;
  }
  if (iVar1 != 1) {
    return 0;
  }
  piVar3 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar3 = DAT_140e64010;
  }
  if (*piVar3 == 1) {
    uVar2 = FUN_140032670(&DAT_141a080a0);
    return uVar2;
  }
  uVar2 = FUN_140032670(&DAT_141a07f70);
  return uVar2;
}



/* 1405d2550  FUN_1405d2550  size=149 */

/* [analysis] engine; 149 bytes, 39 instrs, 4 branches; callers: 3, callees: 2 */

void FUN_1405d2550(undefined8 param_1,undefined4 param_2)

{
  int iVar1;
  int *piVar2;
  undefined *puVar3;
  
  iVar1 = FUN_140032670(&DAT_141a07be0);
  if (iVar1 == 0) {
    piVar2 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar2 = DAT_140e64010;
    }
    puVar3 = &DAT_141a07e40;
    if (*piVar2 != 1) {
      puVar3 = &DAT_141a07d10;
    }
    FUN_140038ab0(puVar3,param_2);
    return;
  }
  if (iVar1 != 1) {
    return;
  }
  piVar2 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar2 = DAT_140e64010;
  }
  if (*piVar2 == 1) {
    FUN_140038ab0(&DAT_141a080a0,param_2);
    return;
  }
  FUN_140038ab0(&DAT_141a07f70,param_2);
  return;
}



/* 1405d25f0  FUN_1405d25f0  size=116 */

/* [analysis] engine; 116 bytes, 28 instrs, 2 branches; callers: 1, callees: 1 */

undefined4 FUN_1405d25f0(void)

{
  undefined4 uVar1;
  int iVar2;
  int *piVar3;
  
  iVar2 = FUN_140032670(&DAT_141a07be0);
  if (iVar2 == 0) {
    piVar3 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar3 = DAT_140e64010;
    }
    uVar1 = DAT_141a07d1c;
    if (*piVar3 == 1) {
      uVar1 = DAT_141a07e4c;
    }
    return uVar1;
  }
  if (iVar2 != 1) {
    return 0;
  }
  piVar3 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar3 = DAT_140e64010;
  }
  uVar1 = DAT_141a07f7c;
  if (*piVar3 == 1) {
    uVar1 = DAT_141a080ac;
  }
  return uVar1;
}



/* 1405d2670  FUN_1405d2670  size=172 */

/* [analysis] engine; 172 bytes, 49 instrs, 1 branches; callers: 3, callees: 0 */

int FUN_1405d2670(void)

{
  int iVar1;
  
  iVar1 = (((((DAT_141a082c0 - DAT_141a082c4) - DAT_141a083c4) - DAT_141a084c4) - DAT_141a085c4) -
          DAT_141a086c4) + DAT_141a083c0 + DAT_141a084c0 + DAT_141a085c0 + DAT_141a086c0;
  if (DAT_141a08730 == 2) {
    return (DAT_141a076cc - DAT_141a076d0) + iVar1;
  }
  return iVar1;
}



/* 1405d2730  FUN_1405d2730  size=38 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 38 bytes, 8 instrs, 0 branches; api: GetTickCount64 (KERNEL32.DLL);
   callers: 0, callees: 0 */

void FUN_1405d2730(void)

{
  _DAT_141a087d8 = 0;
  _DAT_141a087e0 = GetTickCount64();
  DAT_141a087d5 = 0;
  return;
}



/* 1405d27b0  FUN_1405d27b0  size=54 */

/* [analysis] engine; 54 bytes, 14 instrs, 1 branches; callers: 14, callees: 0 */

void FUN_1405d27b0(longlong *param_1)

{
  if (*param_1 != 0) {
    (*DAT_140800db8)();
    *param_1 = 0;
  }
  *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) & 0xc8000000;
  *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 0x8000000;
  *(byte *)((longlong)param_1 + 0xc) = *(byte *)((longlong)param_1 + 0xc) & 0xfe;
  return;
}



/* 1405d27f0  FUN_1405d27f0  size=292 */

/* [analysis] engine; 292 bytes, 73 instrs, 16 branches; text: "seLoader::AddUpdateTask(): Another
   update task is already requested " "Requested reloading of a planet " "Requested reloading of a
   solar system " "Requested re-initialization of terrain texture cache: compression/deta..."
   "Waiting completion of loading tasks "; callers: 2, callees: 4 */

ulonglong FUN_1405d27f0(undefined8 param_1,int param_2,undefined8 param_3,undefined4 param_4)

{
  ulonglong uVar1;
  char cVar2;
  char *pcVar3;
  float extraout_XMM0_Da;
  undefined4 uVar4;
  
  if (DAT_141a08894 != '\0') {
    uVar1 = FUN_14029dfe0("seLoader::AddUpdateTask(): Another update task is already requested\n");
LAB_1405d281f:
    return uVar1 & 0xffffffffffffff00;
  }
  if (param_2 == 1) {
    uVar1 = 0;
    if (DAT_140830128 == '\0') goto LAB_1405d281f;
    if (DAT_1419fa560 == (char *)0x0) {
      cVar2 = DAT_1419fa568;
    }
    else {
      cVar2 = *DAT_1419fa560;
    }
    if (DAT_140830104 == cVar2) {
      if (DAT_1419fa660 == (char *)0x0) {
        cVar2 = DAT_1419fa668;
      }
      else {
        cVar2 = *DAT_1419fa660;
      }
      if ((DAT_140830105 == cVar2) &&
         (uVar1 = FUN_140194ee0(cVar2,1), DAT_140830100 == extraout_XMM0_Da)) goto LAB_1405d281f;
    }
    pcVar3 = 
    "Requested re-initialization of terrain texture cache: compression/detail settings or capacity limit has been changed\n"
    ;
  }
  else if ((param_2 == 2) || (param_2 == 3)) {
    pcVar3 = "Requested reloading of a solar system\n";
  }
  else {
    if (param_2 != 4) goto LAB_1405d28cc;
    pcVar3 = "Requested reloading of a planet\n";
  }
  FUN_14029dec0(pcVar3);
LAB_1405d28cc:
  uVar4 = FUN_14029dec0("Waiting completion of loading tasks\n");
  FUN_140433880(uVar4,DAT_1407f2734);
  DAT_141a08898 = param_3;
  DAT_141a08890 = param_2;
  DAT_141a088a0 = param_4;
  LOCK();
  DAT_141a08894 = 1;
  UNLOCK();
  return 1;
}



/* 1405d2920  FUN_1405d2920  size=346 */

/* [analysis] engine; 346 bytes, 53 instrs, 0 branches; callers: 43, callees: 0 */

undefined4 * FUN_1405d2920(undefined4 *param_1)

{
  *(undefined8 *)(param_1 + 2) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x32) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x2a) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x22) = 0x3ff0000000000000;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined8 *)(param_1 + 0x2e) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined8 *)(param_1 + 0x28) = 0;
  *(undefined8 *)(param_1 + 0x26) = 0;
  *(undefined8 *)(param_1 + 0x24) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x36) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x3a) = 0;
  *(undefined8 *)(param_1 + 0x3c) = 0;
  *(undefined8 *)(param_1 + 0x3e) = 0;
  *(undefined8 *)(param_1 + 0x40) = 0;
  *(undefined8 *)(param_1 + 0x42) = 0;
  *(undefined8 *)(param_1 + 0x44) = 0;
  *(undefined8 *)(param_1 + 4) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 6) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 8) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 10) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0xc) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x46) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x4a) = 0;
  *(undefined8 *)(param_1 + 0x4c) = 0xf;
  *(undefined1 *)(param_1 + 0x46) = 0;
  *(undefined8 *)(param_1 + 0x4e) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x52) = 0;
  *(undefined8 *)(param_1 + 0x54) = 0xf;
  *(undefined1 *)(param_1 + 0x4e) = 0;
  *(undefined8 *)(param_1 + 0x56) = 0;
  *(undefined8 *)(param_1 + 0x58) = 0;
  *(undefined8 *)(param_1 + 0x5a) = 0;
  *(undefined8 *)(param_1 + 0x5c) = 0xf;
  *(undefined1 *)(param_1 + 0x56) = 0;
  *(undefined8 *)(param_1 + 0x13) = 0;
  param_1[0x15] = 0;
  param_1[0xf] = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  param_1[0x1a] = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x1e) = 0;
  *(undefined8 *)(param_1 + 0x1c) = 0;
  *param_1 = 0x24;
  param_1[0xe] = 0xffffffff;
  param_1[0x10] = 6;
  *(undefined8 *)(param_1 + 0x11) = 0xffffffffffffffff;
  return param_1;
}



/* 1405d2a80  FUN_1405d2a80  size=1182 */

/* [analysis] engine; 1182 bytes, 276 instrs, 62 branches; callers: 47, callees: 7 */

undefined8 FUN_1405d2a80(longlong param_1,int param_2,int *param_3,undefined8 param_4)

{
  char cVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  bool bVar8;
  
  lVar6 = (longlong)param_2;
  pcVar4 = *(char **)(param_1 + 0x500);
  if (pcVar4 == (char *)0x0) {
    pcVar4 = (char *)(param_1 + 0x508);
  }
  if (*pcVar4 != '\0') {
    return 0;
  }
  if ((*(int *)(param_1 + 0x1230) == 2) &&
     (((byte)*(undefined4 *)(&DAT_14067bb08 + lVar6 * 0x10) & 0xf) != 1)) {
    bVar8 = false;
  }
  else {
    bVar8 = true;
  }
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x1230) == 2) {
      pcVar4 = *(char **)(param_1 + 0x408);
      if (pcVar4 == (char *)0x0) {
        pcVar4 = (char *)(param_1 + 0x410);
      }
      if (*pcVar4 != '\0') {
        bVar8 = false;
        goto LAB_1405d2b34;
      }
    }
    bVar8 = true;
  }
  else if (param_2 == 3) {
    bVar8 = false;
  }
LAB_1405d2b34:
  lVar7 = lVar6 * 0x10;
  iVar2 = (*(int *)(&DAT_14067bb08 + lVar7) << 0x1c) >> 0x1c;
  if (iVar2 == 2) {
    lVar5 = param_1 + 0x12f0;
    lVar6 = lVar5;
    iVar2 = FUN_1400a2d40(lVar5);
    if (iVar2 == 0) {
      if (*(int *)(param_1 + 0x133c) != 0x7fffffff) {
        cVar1 = FUN_1405cd700(param_1 + 0xe28,param_2,param_3,param_4,lVar6,1);
        if (cVar1 != '\0') {
LAB_1405d2d07:
          FUN_1400a2d48(param_1 + 0x12f0);
          return 1;
        }
        goto LAB_1405d2bfd;
      }
      *(undefined4 *)(param_1 + 0x133c) = 0x7ffffffe;
LAB_1405d2f0a:
                    /* WARNING: Subroutine does not return */
      FUN_1400a2c94(6);
    }
LAB_1405d2f15:
                    /* WARNING: Subroutine does not return */
    FUN_1400a2c94(5);
  }
  if (iVar2 == 3) {
    lVar6 = param_1 + 0x12f0;
    lVar7 = lVar6;
    iVar2 = FUN_1400a2d40(lVar6);
    if (iVar2 != 0) goto LAB_1405d2f15;
    if (*(int *)(param_1 + 0x133c) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x133c) = 0x7ffffffe;
      goto LAB_1405d2f0a;
    }
    cVar1 = FUN_1405cd700(param_1 + 0xf28,param_2,param_3,param_4,lVar7,1);
    if (cVar1 != '\0') {
      *(int *)(param_1 + 0x12bc) = *(int *)(param_1 + 0x12bc) + 1;
      FUN_1400a2d48(lVar6);
      return 1;
    }
  }
  else if (iVar2 == 4) {
    lVar6 = param_1 + 0x12f0;
    lVar7 = lVar6;
    iVar2 = FUN_1400a2d40(lVar6);
    if (iVar2 != 0) goto LAB_1405d2f15;
    if (*(int *)(param_1 + 0x133c) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x133c) = 0x7ffffffe;
      goto LAB_1405d2f0a;
    }
    cVar1 = FUN_1405cd700(param_1 + 0x1028,param_2,param_3,param_4,lVar7,1);
    if (cVar1 != '\0') {
      *(int *)(param_1 + 0x12c0) = *(int *)(param_1 + 0x12c0) + 1;
      FUN_1400a2d48(lVar6);
      return 1;
    }
  }
  else {
    if (iVar2 != 5) {
      if (bVar8) {
        lVar5 = param_1 + 0x12f0;
        lVar6 = lVar5;
        iVar2 = FUN_1400a2d40(lVar5);
        if (iVar2 != 0) goto LAB_1405d2f15;
        if (*(int *)(param_1 + 0x133c) == 0x7fffffff) {
          *(undefined4 *)(param_1 + 0x133c) = 0x7ffffffe;
          goto LAB_1405d2f0a;
        }
        cVar1 = FUN_1405cd700(param_1 + 0xd28,param_2,param_3,param_4,lVar6,1);
        if (cVar1 != '\0') {
          FUN_1400a2d48(lVar5);
          if (*(int *)(param_1 + 0x1230) == 0) {
            FUN_1405cd450(param_1 + 0xd28);
            return 1;
          }
          return 1;
        }
      }
      else {
        if (param_2 == 7) {
          iVar2 = FUN_1400a2d40(param_1 + 0x12f0);
          if (iVar2 != 0) goto LAB_1405d2f15;
          if (*(int *)(param_1 + 0x133c) == 0x7fffffff) {
            *(undefined4 *)(param_1 + 0x133c) = 0x7ffffffe;
            goto LAB_1405d2f0a;
          }
          iVar3 = (int)(*(float *)(param_1 + 0xcd8) + *(float *)(param_1 + 0xcd8));
          iVar2 = *(int *)(param_1 + 0xcd4);
          if (iVar3 <= *(int *)(param_1 + 0xcd4)) {
            iVar2 = iVar3;
          }
          if ((iVar2 < *(int *)(param_1 + 0x1d4)) || (iVar2 < *(int *)(param_1 + 0xec8))) {
            lVar5 = param_1 + 0x12f0;
            goto LAB_1405d2bfd;
          }
          FUN_1400a2d48(param_1 + 0x12f0);
        }
        lVar5 = param_1 + 8;
        if (*(char *)(param_1 + 0x1b9) != '\0') {
          return 0;
        }
        if (*(int *)(param_1 + 0x1c4) <= *(int *)(param_1 + 0x1cc)) {
          return 0;
        }
        *param_3 = param_2;
        param_3[0xe] = *(int *)(&DAT_14067ba60 + lVar6 * 4);
        iVar2 = FUN_1400a2d40(lVar5);
        if (iVar2 != 0) goto LAB_1405d2f15;
        if (*(int *)(param_1 + 0x54) == 0x7fffffff) {
          *(undefined4 *)(param_1 + 0x54) = 0x7ffffffe;
          goto LAB_1405d2f0a;
        }
        if (*(char *)(param_1 + 0x1b9) == '\0') {
          FUN_14006b7e0(param_1 + 400,param_3);
          FUN_1400a2d48(lVar5);
          LOCK();
          *(int *)(param_1 + 0x1cc) = *(int *)(param_1 + 0x1cc) + 1;
          UNLOCK();
          LOCK();
          *(int *)(param_1 + 0x1dc) = *(int *)(param_1 + 0x1dc) + 1;
          UNLOCK();
          if (((&DAT_14067bb0c)[lVar7] & 1) != 0) {
            LOCK();
            *(int *)(param_1 + 0x1d0) = *(int *)(param_1 + 0x1d0) + 1;
            UNLOCK();
            LOCK();
            *(int *)(param_1 + 0x1e0) = *(int *)(param_1 + 0x1e0) + 1;
            UNLOCK();
          }
          if (((&DAT_14067bb0c)[lVar7] & 2) != 0) {
            LOCK();
            *(int *)(param_1 + 0x1d4) = *(int *)(param_1 + 0x1d4) + 1;
            UNLOCK();
            LOCK();
            *(int *)(param_1 + 0x1e4) = *(int *)(param_1 + 0x1e4) + 1;
            UNLOCK();
          }
          if (param_2 == 0x1d) {
            LOCK();
            *(int *)(param_1 + 0x1d8) = *(int *)(param_1 + 0x1d8) + 1;
            UNLOCK();
            LOCK();
            *(int *)(param_1 + 0x1e8) = *(int *)(param_1 + 0x1e8) + 1;
            UNLOCK();
          }
          FUN_1400a2eb8(param_1 + 0xf8);
          return 1;
        }
      }
      goto LAB_1405d2bfd;
    }
    lVar6 = param_1 + 0x12f0;
    iVar2 = FUN_1400a2d40(lVar6);
    if (iVar2 != 0) goto LAB_1405d2f15;
    if (*(int *)(param_1 + 0x133c) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x133c) = 0x7ffffffe;
      goto LAB_1405d2f0a;
    }
    cVar1 = FUN_1405cd700(param_1 + 0x1128,param_2,param_3,param_4,lVar6,1);
    if (cVar1 != '\0') {
      *(int *)(param_1 + 0x12c4) = *(int *)(param_1 + 0x12c4) + 1;
      goto LAB_1405d2d07;
    }
  }
  lVar5 = param_1 + 0x12f0;
LAB_1405d2bfd:
  FUN_1400a2d48(lVar5);
  return 0;
}



/* 1405d2f30  FUN_1405d2f30  size=77 */

/* [analysis] win32-platform; 77 bytes, 23 instrs, 3 branches; api: Sleep (KERNEL32.DLL); callers:
   0, callees: 1 */

void FUN_1405d2f30(longlong param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x1230) != 2) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x1cc);
  while (iVar1 != 0) {
    Sleep(10);
    iVar1 = *(int *)(param_1 + 0x1cc);
  }
  FUN_1405cd160(param_1 + 0xe28);
  return;
}



/* 1405d2f90  FUN_1405d2f90  size=274 */

/* [analysis] engine; 274 bytes, 76 instrs, 10 branches; callers: 244, callees: 0 */

longlong FUN_1405d2f90(longlong *param_1)

{
  uint uVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  uint7 uVar5;
  
  uVar3 = *(uint *)(param_1 + 1);
  if ((uVar3 & 0x10) == 0) {
    if ((uVar3 & 2) != 0) {
LAB_1405d3092:
      return CONCAT71((uint7)(uint3)(uVar3 >> 8),1);
    }
    if (DAT_14075c67a == '\0') {
      if ((uVar3 & 0x40) != 0) {
        uVar3 = uVar3 & 0xffffffb7 | 2;
        *(uint *)(param_1 + 1) = uVar3;
        goto LAB_1405d3092;
      }
    }
    else if (*param_1 != 0) {
      uVar4 = (*DAT_140800da0)(*param_1,1,0);
      iVar2 = (int)uVar4;
      if (iVar2 == 0x911a) {
        *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) & 0xdfffffff;
        *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 0x18000000;
      }
      else {
        uVar5 = (uint7)((ulonglong)uVar4 >> 8);
        if (iVar2 == 0x911b) {
          *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) & 0xe7ffffff;
          *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 0x20000000;
          return (ulonglong)uVar5 << 8;
        }
        if (iVar2 == 0x911c) {
          *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) & 0xefffffff;
          *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 0x28000000;
        }
        else if (iVar2 == 0x911d) {
          *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) & 0xf7ffffff;
          *(uint *)(param_1 + 1) = *(uint *)(param_1 + 1) | 0x30000000;
          return (ulonglong)uVar5 << 8;
        }
      }
      (*DAT_140800db8)(*param_1);
      *param_1 = 0;
      uVar3 = 4;
      if (iVar2 != 0x911d) {
        uVar3 = 2;
      }
      uVar1 = *(uint *)(param_1 + 1);
      *(uint *)(param_1 + 1) = uVar3 | uVar1 & 0xffffffd7;
      return CONCAT71((uint7)(uint3)((uVar1 & 0xffffffd7) >> 8),1);
    }
  }
  return (ulonglong)(uint3)(uVar3 >> 8) << 8;
}



/* 1405d30b0  FUN_1405d30b0  size=8177 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] steam-api; 8177 bytes, 1682 instrs, 180 branches; api: FindWindowW (USER32.DLL),
   SendMessageW (USER32.DLL), SteamAPI_RestartAppIfNecessary (STEAM_API64.DLL), FUN_14014aa00,
   InitializeCriticalSection (KERNEL32.DLL), SteamAPI_Init (STEAM_API64.DLL), MessageBoxW
   (USER32.DLL), SteamInternal_ContextInit (STEAM_API64.DLL); text: "DetectVersionChange"
   "SpaceEngine version %i.%i.%i.%i" "Start time: %s " "OS: Windows %s " "Win64" "Platform: %s ";
   callers: 1, callees: 92 */

undefined8 FUN_1405d30b0(HINSTANCE param_1,undefined8 param_2,longlong param_3)

{
  __uint64 *p_Var1;
  DWORD DVar2;
  undefined8 ******ppppppuVar3;
  undefined1 auVar4 [16];
  undefined *puVar5;
  char cVar6;
  ATOM AVar7;
  int iVar8;
  BOOL BVar9;
  int iVar10;
  DWORD DVar11;
  HWND hWnd;
  longlong lVar12;
  undefined8 *puVar13;
  longlong *plVar14;
  ulonglong uVar15;
  ulonglong *puVar16;
  HMONITOR pHVar17;
  longlong *plVar18;
  int iVar19;
  undefined8 *******pppppppuVar20;
  LPCSTR lpExistingFileName;
  char *pcVar21;
  ulonglong uVar22;
  LPCSTR pCVar23;
  int cx;
  LARGE_INTEGER lpText;
  int iVar24;
  uint uVar25;
  int iVar26;
  longlong lVar27;
  ulonglong uVar28;
  longlong lVar29;
  undefined8 uVar30;
  undefined8 extraout_XMM0_Qa;
  double dVar31;
  undefined1 auStackY_208 [32];
  undefined8 local_198;
  undefined8 uStack_190;
  HINSTANCE local_188;
  WNDCLASSW local_178;
  tagMSG local_128;
  undefined8 *******local_f8;
  undefined8 uStack_f0;
  longlong local_e8;
  LPCWSTR pWStack_e0;
  LARGE_INTEGER local_d8;
  undefined8 local_d0;
  ulonglong local_c0;
  longlong local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  ulonglong uStack_a0;
  _SYSTEM_INFO local_98;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStackY_208;
  local_188 = param_1;
  hWnd = FindWindowW(DAT_140d943f0,(LPCWSTR)0x0);
  lVar29 = -1;
  if (hWnd != (HWND)0x0) {
    lVar12 = -1;
    do {
      lVar12 = lVar12 + 1;
    } while (*(short *)(param_3 + lVar12 * 2) != 0);
    if (lVar12 != 0) {
      local_f8 = (undefined8 *******)0x1;
      uStack_f0 = CONCAT44(uStack_f0._4_4_,(int)lVar12 * 2 + 2);
      local_e8 = param_3;
      SendMessageW(hWnd,0x4a,0,(LPARAM)&local_f8);
      return 0;
    }
  }
  DAT_1407fb9d8 = param_1;
  cVar6 = SteamAPI_RestartAppIfNecessary(0x4cd1a);
  if (cVar6 != '\0') {
    return 0;
  }
  cVar6 = FUN_140295330(&DAT_140d943f0,param_3);
  if (cVar6 == '\0') goto LAB_1405d4fb8;
  puVar13 = &DAT_140d95038;
  if (0xf < DAT_140d95050) {
    puVar13 = DAT_140d95038;
  }
  iVar8 = FUN_14013f204(puVar13,0);
  if (iVar8 == -1) {
    DAT_140807ed9 = '\x01';
    DAT_140807ed8 = '\x01';
  }
  else {
    uStack_f0 = 0;
    local_e8 = 0;
    pWStack_e0 = (LPCWSTR)0xf;
    local_f8 = (undefined8 *******)0x0;
    FUN_1402956a0(&DAT_140d95038,&local_f8,"DetectVersionChange",0x40);
    local_d8.s.LowPart = 0xffffffff;
    pppppppuVar20 = &local_f8;
    if ((LPCWSTR)0xf < pWStack_e0) {
      pppppppuVar20 = local_f8;
    }
    iVar8 = FUN_140022220((longlong)pppppppuVar20 + 3);
    if (iVar8 == 4) {
      if ((DAT_140d944b0 == -1) && (DAT_140d944b4 == -1)) {
        DAT_140807ed9 = '\0';
      }
      else {
        DAT_140807ed9 = '\x01';
      }
      if (((DAT_140d944b0 == -1) && (DAT_140d944b4 == -1)) && (DAT_140d944b8 == -1)) {
        DAT_140807ed8 = '\0';
      }
      else {
        DAT_140807ed8 = '\x01';
      }
      if ((LPCWSTR)0xf < pWStack_e0) {
        if (0xfff < (longlong)pWStack_e0 + 1U) {
          ppppppuVar3 = local_f8[-1];
          goto joined_r0x0001405d3569;
        }
        goto LAB_1405d3288;
      }
    }
    else {
      DAT_140807ed9 = '\x01';
      DAT_140807ed8 = '\x01';
      if ((LPCWSTR)0xf < pWStack_e0) {
        if (0xfff < (longlong)pWStack_e0 + 1U) {
          ppppppuVar3 = local_f8[-1];
joined_r0x0001405d3569:
          if (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)ppppppuVar3))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
LAB_1405d3288:
        thunk_FUN_14014aa00();
      }
    }
  }
  puVar13 = &DAT_140d94958;
  if (0xf < DAT_140d94970) {
    puVar13 = DAT_140d94958;
  }
  cVar6 = FUN_140295d00(puVar13,0);
  if (cVar6 == '\0') {
LAB_1405d4fb8:
    FUN_1405d5710();
    return 0;
  }
  puVar13 = &DAT_140d95038;
  if (0xf < DAT_140d95050) {
    puVar13 = DAT_140d95038;
  }
  DAT_14080b450 = FUN_14014033c(puVar13,&DAT_140683234);
  if (DAT_14080b450 == 0) goto LAB_1405d4fb8;
  FUN_140042c80(DAT_14080b450,&DAT_14069309c);
  FUN_1401405fc(DAT_14080b450);
  InitializeCriticalSection((LPCRITICAL_SECTION)&DAT_14080b458);
  DAT_140807ba5 = '\x01';
  local_198 = 0xc0101000007d0;
  uStack_190 = 0;
  FUN_1401e3b30(&local_198);
  puVar13 = &DAT_140d94428;
  if (0xf < DAT_140d94440) {
    puVar13 = DAT_140d94428;
  }
  FUN_14029dac0("SpaceEngine version %s\n\nSTARTING\n",puVar13);
  puVar13 = (undefined8 *)FUN_1401e04b0(&local_198,&local_f8);
  if (0xf < (ulonglong)puVar13[3]) {
    puVar13 = (undefined8 *)*puVar13;
  }
  FUN_14029dec0("Start time: %s\n",puVar13);
  if ((LPCWSTR)0xf < pWStack_e0) {
    if ((0xfff < (longlong)pWStack_e0 + 1U) &&
       (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  puVar13 = &DAT_140d944c0;
  if (0xf < DAT_140d944d8) {
    puVar13 = DAT_140d944c0;
  }
  FUN_14029dec0("OS: Windows %s\n",puVar13);
  FUN_14029dec0("Platform: %s\n","Win64");
  puVar13 = &DAT_140d94738;
  if (0xf < DAT_140d94750) {
    puVar13 = DAT_140d94738;
  }
  FUN_14029dec0("Executable path:   \"%s\"\n",puVar13);
  puVar13 = &DAT_140d946f8;
  if (0xf < DAT_140d94710) {
    puVar13 = DAT_140d946f8;
  }
  FUN_14029dec0("Working directory: \"%s\"\n",puVar13);
  puVar13 = &DAT_140d94858;
  if (0xf < DAT_140d94870) {
    puVar13 = DAT_140d94858;
  }
  FUN_14029dec0("User    directory: \"%s\"\n",puVar13);
  puVar13 = &DAT_140d94878;
  if (0xf < DAT_140d94890) {
    puVar13 = DAT_140d94878;
  }
  uVar30 = FUN_14029dec0("Cache   directory: \"%s\"\n",puVar13);
  FUN_14054d070(uVar30,param_3);
  FUN_14029dec0("Initializing Steam interface\n");
  local_d8.QuadPart = 0x1406addd0;
  local_d0 = L"Steam account must be logged in to use this application.";
  cVar6 = SteamAPI_Init();
  if (cVar6 == '\0') {
    MessageBoxW((HWND)0x0,L"Steam client must be running to use this application.",(LPCWSTR)0x0,
                0x40010);
    FUN_14029dca0(&DAT_1406c9504,L"Steam client must be running to use this application.");
    return 0;
  }
  puVar13 = (undefined8 *)SteamInternal_ContextInit(&PTR_FUN_1407fbb88);
  (**(code **)(*(longlong *)*puVar13 + 0xb0))((longlong *)*puVar13,&LAB_1405a1880);
  plVar14 = (longlong *)SteamInternal_ContextInit(&PTR_FUN_1407fbb70);
  DAT_1407fb8c8 = *plVar14;
  if (DAT_1407fb8c8 == 0) {
    MessageBoxW((HWND)0x0,pWStack_e0,(LPCWSTR)0x0,0x40010);
    FUN_14029dca0("SteamApps interface is not initialized\n");
    return 0;
  }
  cVar6 = FUN_1405a0c70();
  if (cVar6 == '\0') {
    return 0;
  }
  FUN_14028ece0();
  puVar13 = (undefined8 *)FUN_140440660(&local_d8,0x4142258c40000000);
  _DAT_140855440 = *puVar13;
  _DAT_140855448 = puVar13[1];
  puVar13 = (undefined8 *)FUN_140440660(&local_d8,0x4142908140000000);
  _DAT_140855450 = *puVar13;
  _DAT_140855458 = puVar13[1];
  puVar13 = (undefined8 *)FUN_140440660(&local_d8);
  _DAT_140855460 = *puVar13;
  _DAT_140855468 = puVar13[1];
  _DAT_140855470 = 0x254bd00000;
  _DAT_140855478 = 0;
  DAT_140855480 = 0x2568590000;
  DAT_140855488 = 0;
  DAT_140855490 = 0xffffffffffff0000;
  DAT_140855498 = 0;
  FUN_140279f00(7);
  DAT_140807c30 = DAT_14075ebb0;
  PTR_DAT_14075eba8 = (undefined *)&DAT_140850630;
  pCVar23 = (LPCSTR)&DAT_140d94eb8;
  if (0xf < DAT_140d94ed0) {
    pCVar23 = DAT_140d94eb8;
  }
  iVar8 = FUN_14013f204(pCVar23,0);
  if (iVar8 == -1) {
    pCVar23 = (LPCSTR)&DAT_140d94eb8;
    if (0xf < DAT_140d94ed0) {
      pCVar23 = DAT_140d94eb8;
    }
    FUN_14029dec0("Creating user config file \"%s\"\n",pCVar23);
    pCVar23 = (LPCSTR)&DAT_140d94eb8;
    if (0xf < DAT_140d94ed0) {
      pCVar23 = DAT_140d94eb8;
    }
    lpExistingFileName = (LPCSTR)&DAT_140d94e98;
    if (0xf < DAT_140d94eb0) {
      lpExistingFileName = DAT_140d94e98;
    }
    CopyFileA(lpExistingFileName,pCVar23,0);
    FUN_140280ec0(&DAT_140d94eb8,0);
    DAT_140807ed7 = 1;
    DAT_140807ed9 = '\x01';
    DAT_140807ed8 = '\x01';
  }
  else if (DAT_140807ed8 == '\0') {
    FUN_140280ec0(&DAT_140d94eb8,0);
  }
  else {
    FUN_14029dec0("First post-update launch detected\n");
    pCVar23 = (LPCSTR)&DAT_140d94eb8;
    if (0xf < DAT_140d94ed0) {
      pCVar23 = DAT_140d94eb8;
    }
    FUN_14029dec0("Performing full update of the config file \"%s\"\n",pCVar23);
    FUN_140280ec0(&DAT_140d94e98,0);
    FUN_140280ec0(&DAT_140d94eb8,0);
    FUN_140280ec0(&DAT_140d94ed8,0);
    FUN_14027a6a0(1);
  }
  uVar15 = DAT_1407ec888;
  if (DAT_1407ec888 < 5) {
    if (0x7fffffffffffffff - (DAT_1407ec888 >> 1) < DAT_1407ec888) {
      uVar22 = 0x7fffffffffffffff;
    }
    else {
      uVar28 = DAT_1407ec888 + (DAT_1407ec888 >> 1);
      uVar22 = 0xf;
      if (0xf < uVar28) {
        uVar22 = uVar28;
      }
    }
    puVar13 = (undefined8 *)FUN_14001ae20(uVar22 + 1);
    _DAT_1407ec880 = 5;
    DAT_1407ec888 = uVar22;
    *(undefined4 *)puVar13 = 0x366e6957;
    *(undefined1 *)((longlong)puVar13 + 4) = 0x34;
    *(undefined1 *)((longlong)puVar13 + 5) = 0;
    if (0xf < uVar15) {
      FUN_14001b750(&DAT_1407ec870,DAT_1407ec870,uVar15);
    }
    param_1 = local_188;
    DAT_1407ec870 = puVar13;
  }
  else {
    puVar13 = &DAT_1407ec870;
    if (0xf < DAT_1407ec888) {
      puVar13 = DAT_1407ec870;
    }
    _DAT_1407ec880 = 5;
    FUN_1405f3b80(puVar13,&DAT_1406775fc,5);
    *(undefined1 *)((longlong)puVar13 + 5) = 0;
  }
  FUN_1405f3b80(&DAT_140850718,&DAT_1419d46d0,0x1658);
  FUN_1405a43b0(DAT_14085070c);
  FUN_14059f730(DAT_14085070c);
  DAT_140850709 = '\x01';
  FUN_1405f3b80(&DAT_140851f28,&DAT_1419d46d0,0x1658);
  FUN_1405a43b0(DAT_140851f1c);
  FUN_14059f730(DAT_140851f1c);
  DAT_140851f19 = '\x01';
  FUN_14054c9c0();
  if (DAT_140855138 <= 0.0) {
    DAT_140855138 = 60.0;
  }
  BVar9 = QueryPerformanceFrequency(&local_d8);
  if (BVar9 == 0) {
    FUN_14029dca0("Critical error: high-resolution performance counter API is not supported\n");
    return 0;
  }
  DAT_1408550b8 = (LARGE_INTEGER *)local_d8.QuadPart;
  _DAT_1408550b0 = (double)local_d8.QuadPart;
  FUN_14029dec0("High-resolution performance counter frequency: %I64d Hz\n");
  lVar12 = (longlong)&(DAT_1408550b8->s).LowPart +
           SUB168(SEXT816(-0x7777777777777777) * SEXT816((longlong)DAT_1408550b8),8);
  _DAT_140855180 = (lVar12 >> 5) - (lVar12 >> 0x3f);
  DAT_1408551a5 = 1;
  _DAT_140851dd8 = DAT_140855128;
  _DAT_1408535e8 = DAT_140855128;
  DAT_140854df8 = DAT_140855128;
  FUN_1405945e0();
  cVar6 = FUN_140389450(&DAT_1407efea0);
  if (cVar6 == '\0') {
    return 0;
  }
  if ((DAT_140807ed9 != '\0') && (DAT_140d944e0 < 10)) {
    local_b8 = 0;
    uStack_b0 = 0;
    local_a8 = 0;
    uStack_a0 = 0;
    lVar12 = -1;
    do {
      lVar12 = lVar12 + 1;
    } while (*(short *)(DAT_1407f2ba4 + lVar12 * 2) != 0);
    FUN_14001f2d0(&local_b8);
    local_f8 = (undefined8 *******)0x0;
    uStack_f0 = 0;
    local_e8 = 0;
    pWStack_e0 = (LPCWSTR)0x0;
    lVar12 = -1;
    do {
      lVar12 = lVar12 + 1;
    } while (*(short *)(DAT_1407f2b9c + lVar12 * 2) != 0);
    FUN_14001f2d0(&local_f8);
    FUN_140025010(&local_98,&local_f8,&DAT_140696b0c);
    FUN_140023d30(&local_d8);
    FUN_14001b890(&local_98);
    if ((LPCWSTR)0x7 < pWStack_e0) {
      if ((0xfff < (longlong)pWStack_e0 * 2 + 2U) &&
         (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1]))))
      goto LAB_1405d502e;
      thunk_FUN_14014aa00();
    }
    local_e8 = 0;
    pWStack_e0 = (LPCWSTR)0x7;
    local_f8 = (undefined8 *******)((ulonglong)local_f8 & 0xffffffffffff0000);
    if (7 < uStack_a0) {
      if ((0xfff < uStack_a0 * 2 + 2) && (0x1f < (local_b8 - *(longlong *)(local_b8 + -8)) - 8U)) {
LAB_1405d502e:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    lpText.QuadPart = (LONGLONG)&local_d8.QuadPart;
    if (7 < local_c0) {
      lpText.s = local_d8.s;
    }
    iVar8 = MessageBoxW((HWND)0x0,(LPCWSTR)lpText.s,DAT_1407f2b5c,0x40034);
    if (iVar8 == 7) {
      FUN_14029dca0("Unsupported OS, exiting\n");
      DAT_1407611d0 = 0x1a000;
    }
    else {
      FUN_14029dfe0("Unsupported OS, ignoring\n");
    }
    FUN_14001b890(&local_d8);
  }
  lVar12 = SDL_LoadObject("SHCORE.DLL");
  if (lVar12 != 0) {
    DAT_14080b698 = SDL_LoadFunction(lVar12,"GetDpiForMonitor");
  }
  lVar12 = SDL_LoadObject("USER32.DLL");
  if (lVar12 != 0) {
    SDL_LoadFunction(lVar12,"GetDpiForWindow");
  }
  DAT_141a07060 = 0;
  EnumDisplayMonitors((HDC)0x0,(LPCRECT)0x0,FUN_1405ca060,0x141a07060);
  FUN_1405e1e50(&DAT_141a088b0);
  FUN_1405e36a0(&DAT_141a088b0,L"STARTING...");
  FUN_1405e5900();
  FUN_14029dac0("DONE\n");
  FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING OPENGL...");
  local_178.style = 0x23;
  local_178.lpfnWndProc = FUN_1405d5150;
  local_178.cbClsExtra = 0;
  local_178.cbWndExtra = 0;
  local_178.hCursor = (HCURSOR)0x0;
  local_178.hInstance = param_1;
  local_178.hbrBackground = CreateSolidBrush(0);
  local_178.lpszMenuName = (LPCWSTR)0x0;
  local_178.lpszClassName = DAT_140d943f0;
  local_178.hIcon = LoadIconW(param_1,(LPCWSTR)0x6b);
  AVar7 = RegisterClassW(&local_178);
  if (AVar7 == 0) {
    FUN_14029dca0("WinMain(): Failed to register the window class\n");
    DAT_1407611d0 = 0x1a000;
  }
  DAT_1407fb9d0 =
       CreateWindowExW(0,local_178.lpszClassName,DAT_140d943f0,0x84cf0000,0,0,0x500,0x2d0,(HWND)0x0,
                       (HMENU)0x0,param_1,(LPVOID)0x0);
  if (DAT_1407fb9d0 == (HWND)0x0) {
    FUN_14029dca0("WinMain(): Can\'t create application window\n");
    DAT_1407611d0 = 0x1a000;
  }
  if ((char)DAT_140807c22 == '\0') {
    FUN_1405d6450(&DAT_1407fb9d0);
  }
  else {
    FUN_1405d5ce0();
  }
  GetWindowThreadProcessId(DAT_1407fb9d0,(LPDWORD)&DAT_1407fb9f0);
  FUN_14029dac0("\nINITIALIZING SDL\n");
  iVar8 = SDL_Init(0x2210);
  if (iVar8 < 0) {
    uVar30 = SDL_GetError();
    FUN_14029dca0("Error initializing SDL, game controller support disabled: %s\n",uVar30);
    iVar8 = SDL_Init(0x210);
    if (iVar8 < 0) {
      uVar30 = SDL_GetError();
      FUN_14029dca0("Error initializing SDL: %s\n",uVar30);
      DAT_1407611d0 = 0x1a000;
    }
  }
  FUN_14029dac0("DONE\n");
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_14029dac0("\nINITIALIZING SDL MIXER\n");
    iVar8 = SDL_GetNumAudioDevices(0);
    iVar24 = 0;
    uVar30 = extraout_XMM0_Qa;
    if (0 < iVar8) {
      do {
        lVar12 = SDL_GetAudioDeviceName(iVar24,0);
        local_f8 = (undefined8 *******)0x0;
        uStack_f0 = 0;
        local_e8 = 0;
        pWStack_e0 = (LPCWSTR)0x0;
        lVar27 = -1;
        do {
          lVar27 = lVar27 + 1;
        } while (*(char *)(lVar12 + lVar27) != '\0');
        FUN_14001ae90(&local_f8,lVar12);
        FUN_140067b10(&DAT_1407fb6a8,&local_f8);
        if ((LPCWSTR)0xf < pWStack_e0) {
          if ((0xfff < (longlong)pWStack_e0 + 1U) &&
             (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1]))))
          goto LAB_1405d5082;
          thunk_FUN_14014aa00();
        }
        uVar30 = FUN_14029dec0("Detected audio device: %hs\n");
        iVar24 = iVar24 + 1;
      } while (iVar24 < iVar8);
    }
    FUN_1405671c0(uVar30,0xffffffff);
    FUN_140568ab0();
    FUN_14029dac0("DONE\n");
  }
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_14029dac0("\nINITIALIZING LOADER\n");
    if ((DAT_1407611d0 & 0x1a000) == 0) {
      if (DAT_140807eda == '\0') {
        if (DAT_140807ed8 != '\0') {
LAB_1405d3eae:
          FUN_14029dec0(
                       "Detected SpaceEngine version (build number) change - wiping out the cache\n"
                       );
          puVar13 = &DAT_140d94878;
          if (0xf < DAT_140d94890) {
            puVar13 = DAT_140d94878;
          }
          FUN_140295ae0(puVar13);
          goto LAB_1405d3ef7;
        }
      }
      else {
        if (DAT_140807ed8 != '\0') goto LAB_1405d3eae;
        puVar13 = &DAT_140d949f8;
        if (0xf < DAT_140d94a10) {
          puVar13 = DAT_140d949f8;
        }
        FUN_14029dec0("Detected hardware or driver version change - building new shader cache \"%s\"\n"
                      ,puVar13);
LAB_1405d3ef7:
        DAT_141a088b9 = 1;
        if (((DAT_140807c22._1_1_ != '\0') && (DAT_14080b4dc != 2)) &&
           (FUN_14029dec0("Performing full building of the shader cache\n"), DAT_1407611d8 != 1)) {
          DAT_1407611d8 = 1;
          DAT_141a088b9 = 1;
        }
      }
      if ((DAT_1407611d0 & 0x1a000) != 0) goto LAB_1405d4084;
      _DAT_141a08730 = 0;
      GetSystemInfo(&local_98);
      DAT_141a07500 = local_98.dwNumberOfProcessors;
      DAT_141a07504 = local_98.dwNumberOfProcessors - 2;
      if ((int)local_98.dwNumberOfProcessors < 6) {
        DAT_141a07504 = local_98.dwNumberOfProcessors - 1;
      }
      if (DAT_141a07504 < 1) {
        DAT_141a07504 = 1;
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
      uVar28 = (ulonglong)DAT_141a07504;
      _DAT_141a076c4 = DAT_141a076f8 * DAT_141a07504;
      DAT_141a076bc = DAT_141a07504;
      DAT_141a076c8 = (_DAT_141a076c4 * 9) / 10;
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar28;
      uVar15 = SUB168(ZEXT816(0xe0) * auVar4,0);
      if (SUB168(ZEXT816(0xe0) * auVar4,8) != 0) {
        uVar15 = 0xffffffffffffffff;
      }
      lVar12 = uVar15 + 8;
      if (0xfffffffffffffff7 < uVar15) {
        lVar12 = -1;
      }
      puVar16 = (ulonglong *)FUN_1400ca748(lVar12,&PTR_14062d8a0);
      if (puVar16 == (ulonglong *)0x0) {
        puVar16 = (ulonglong *)0x0;
      }
      else {
        *puVar16 = uVar28;
        puVar16 = puVar16 + 1;
        _eh_vector_constructor_iterator_(puVar16,0xe0,uVar28,FUN_1405cd000,FUN_14006bc80);
      }
      DAT_141a07688 = puVar16;
      if (DAT_140807c24 != '\0') {
        (*DAT_140805420)(0xffffffff);
      }
      DAT_141a08224 = '\x01';
    }
    else {
LAB_1405d4084:
      DAT_1407611d0 = DAT_1407611d0 | 0x2000;
    }
    FUN_14030b0e0();
    FUN_14028e030(&DAT_1407ec890);
    FUN_140584180();
    cVar6 = FUN_14059f8e0();
    if (cVar6 == '\0') {
      return 0;
    }
    FUN_14029dac0("DONE\n");
  }
                    /* inlined constructor: seIVRDevice::seIVRDevice */
  FUN_140592ea0();
  if ((DAT_1407611d0 & 0x1a000) != 0x1a000) {
    FUN_14029dac0("\nINITIALIZING ENGINE\n");
    FUN_1405e36a0(&DAT_141a088b0,L"STARTING...");
    iVar26 = DAT_1407fba6c;
    iVar19 = DAT_1407fba68;
    iVar24 = DAT_1407fba64;
    iVar8 = DAT_1407fba60;
    SetWindowPos(DAT_1407fb9d0,(HWND)0x0,DAT_1407fba60,DAT_1407fba64,DAT_1407fba68,DAT_1407fba6c,0);
    FUN_14006bde0(&DAT_1407fbaa0,&DAT_1407fb9f8);
    pHVar17 = MonitorFromWindow(DAT_1407fb9d0,2);
    FUN_1405c9eb0(&DAT_1407fb9f8,pHVar17);
    cx = 0x280;
    if ((0x27f < iVar19) && (cx = iVar19, DAT_1407fba28 < iVar19)) {
      cx = DAT_1407fba28;
    }
    iVar19 = 0x1e0;
    if ((0x1df < iVar26) && (iVar19 = iVar26, DAT_1407fba2c < iVar26)) {
      iVar19 = DAT_1407fba2c;
    }
    iVar10 = (DAT_1407fba20 - cx) + DAT_1407fba28;
    iVar26 = DAT_1407fba20;
    if ((DAT_1407fba20 <= iVar8) && (iVar26 = iVar8, iVar10 < iVar8)) {
      iVar26 = iVar10;
    }
    iVar10 = (DAT_1407fba24 - iVar19) + DAT_1407fba2c;
    iVar8 = DAT_1407fba24;
    if ((DAT_1407fba24 <= iVar24) && (iVar8 = iVar24, iVar10 < iVar24)) {
      iVar8 = iVar10;
    }
    SetWindowPos(DAT_1407fb9d0,(HWND)0x0,iVar26,iVar8,cx,iVar19,0);
    DAT_1407fba41 = DAT_1407fba40;
    iVar8 = 5;
    if (DAT_1407fba40 != '\0') {
      iVar8 = 3;
    }
    ShowWindow(DAT_1407fb9d0,iVar8);
    FUN_14006bde0(&DAT_1407fbaa0,&DAT_1407fb9f8);
    pHVar17 = MonitorFromWindow(DAT_1407fb9d0,2);
    FUN_1405c9eb0(&DAT_1407fb9f8,pHVar17);
    DAT_1407fba42 = DAT_1407fb9f4 == 2;
    if (DAT_1407fb9f4 != 0) {
      FUN_1405d7030(&DAT_1407fb9d0);
    }
    GetWindowRect(DAT_1407fb9d0,(LPRECT)&local_d8.s);
    DAT_1407fba8c = local_d8.s.LowPart;
    DAT_1407fba90 = local_d8.s.HighPart;
    DAT_1407fba94 = (int)local_d0 - local_d8.s.LowPart;
    DAT_1407fba98 = local_d0._4_4_ - local_d8.s.HighPart;
    DAT_1407fba81 = 0;
    FUN_1405d7a00(&DAT_1407fb9d0);
    SetForegroundWindow(DAT_1407fb9d0);
    FUN_140328cb0(&DAT_140e63d90,0);
    FUN_140192860();
    if ((DAT_1407611d0 & 0x1a000) == 0) {
      FUN_14029dec0("Initializing envmap storage\n");
      _DAT_14082bd50 = 0x600000001;
      _DAT_14082bd58 = 0;
      DAT_14082bd60 = 0;
      _DAT_14082bd74 = DAT_1408081fc;
      DAT_14082bea4 = DAT_1408081fc;
      if (DAT_14082bd88 == (int *)0x0) {
        iVar8 = DAT_14082bd70;
        if ((DAT_14082bd70 <= DAT_14082bd90) &&
           (iVar8 = DAT_14082bd90, DAT_1408081fc < DAT_14082bd90)) {
          iVar8 = DAT_1408081fc;
        }
        DAT_14082bd90 = iVar8;
      }
      else {
        iVar8 = *DAT_14082bd88;
        iVar24 = DAT_14082bd70;
        if ((DAT_14082bd70 <= iVar8) && (iVar24 = iVar8, DAT_1408081fc < iVar8)) {
          iVar24 = DAT_1408081fc;
        }
        *DAT_14082bd88 = iVar24;
      }
      if (DAT_14082beb8 == (int *)0x0) {
        iVar8 = DAT_14082bea0;
        if ((DAT_14082bea0 <= DAT_14082bec0) &&
           (iVar8 = DAT_14082bec0, DAT_14082bea4 < DAT_14082bec0)) {
          iVar8 = DAT_14082bea4;
        }
        DAT_14082bec0 = iVar8;
      }
      else {
        iVar8 = *DAT_14082beb8;
        iVar24 = DAT_14082bea0;
        if ((DAT_14082bea0 <= iVar8) && (iVar24 = iVar8, DAT_14082bea4 < iVar8)) {
          iVar24 = DAT_14082bea4;
        }
        *DAT_14082beb8 = iVar24;
      }
      if (DAT_14082bd3c < 0) {
        DAT_14082bd3c = 1;
      }
      FUN_14018c470();
      DAT_14082c200 = 1;
    }
    FUN_140193c30();
    if ((DAT_1407611d0 & 0x1a000) == 0) {
      FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING ENGINE:  Allocating terrain texture arrays");
      FUN_140194ca0();
    }
    FUN_14029dac0("DONE\n");
  }
  uVar25 = DAT_1407611d0 & 0x1a000;
  DAT_1407611d0 = DAT_1407611d0 & 0xffffefff;
  if (uVar25 != 0x1a000) {
    FUN_14029dac0("\nRUNNING ENGINE\n");
  }
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_14029dec0("Detecting free RAM/VRAM after engine loading...\n");
    FUN_140309820();
    FUN_140309e20(&DAT_140e62f90);
    if ((DAT_1407611d0 & 0x1a000) == 0) {
      if (DAT_140e63054 == '\0') {
        FUN_140309e20(&DAT_140e62f90);
        DAT_140e62fc8 =
             (((DAT_140e62fc0 - DAT_140e62fd8) - DAT_140e62fe0) - DAT_140e62fe8) - DAT_140e62fb0;
        if (DAT_140e62fc8 < 1) {
          FUN_14029dfe0(
                       "seMemoryManager::UpdateAvailableVRAM(): Not enough available video memory\n"
                       );
          DAT_140e62fc8 = 0;
        }
      }
      else {
        DAT_140e62fc8 = FUN_140309f40();
        FUN_140309e20(&DAT_140e62f90);
      }
    }
    FUN_14029dec0("Static used  RAM: %d Mb\n",
                  (longlong)((ulonglong)((uint)(DAT_140e63030 >> 0x3f) & 0xfffff) + DAT_140e63030)
                  >> 0x14);
    FUN_14029dec0("Unaccounted  RAM: %d Mb\n",
                  (longlong)((ulonglong)((uint)(DAT_140e63040 >> 0x3f) & 0xfffff) + DAT_140e63040)
                  >> 0x14);
    FUN_14029dec0("Available    RAM: %d Mb\n",
                  (longlong)((ulonglong)((uint)(DAT_140e63018 >> 0x3f) & 0xfffff) + DAT_140e63018)
                  >> 0x14);
    FUN_14029dec0("Static used VRAM: %d Mb\n",
                  (longlong)((ulonglong)((uint)(DAT_140e62fe0 >> 0x3f) & 0xfffff) + DAT_140e62fe0)
                  >> 0x14);
    FUN_14029dec0("Unaccounted VRAM: %d Mb\n",
                  (longlong)((ulonglong)((uint)(DAT_140e62fe8 >> 0x3f) & 0xfffff) + DAT_140e62fe8)
                  >> 0x14);
    FUN_14029dec0("Available   VRAM: %d Mb\n",
                  (longlong)((ulonglong)((uint)(DAT_140e62fc8 >> 0x3f) & 0xfffff) + DAT_140e62fc8)
                  >> 0x14);
    if (DAT_140e63055 == '\0') {
      pcVar21 = "Dynamic detection: DISABLED\n";
    }
    else {
      pcVar21 = "Dynamic detection: UNSUPPORTED\n";
      if (DAT_140e63054 != '\0') {
        pcVar21 = "Dynamic detection: supported\n";
      }
    }
    FUN_14029dec0(pcVar21);
  }
  FUN_1405e3430(&DAT_141a088b0);
  PTR_DAT_14075eba8 = (undefined *)&DAT_140853650;
  _DAT_1407eb930 = 0xffffffff;
  FUN_14020fca0(&PTR_DAT_1407eab00);
  if (uVar25 != 0x1a000) {
    local_d8.QuadPart = 0xc0101000007d0;
    local_d0 = (wchar_t *)0x0;
    FUN_1401e3b30(&local_d8);
    puVar13 = (undefined8 *)FUN_1401e04b0(&local_d8,&local_f8);
    if (0xf < (ulonglong)puVar13[3]) {
      puVar13 = (undefined8 *)*puVar13;
    }
    FUN_14029dec0("Loading complete time: %s\n",puVar13);
    if ((LPCWSTR)0xf < pWStack_e0) {
      if ((0xfff < (longlong)pWStack_e0 + 1U) &&
         (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    plVar14 = (longlong *)FUN_1401e3be0(&local_198,&local_b8);
    plVar18 = (longlong *)FUN_1401e3be0(&local_d8,&local_f8);
    uVar28 = plVar18[1] - plVar14[1];
    uVar15 = (*plVar18 - *plVar14) - 1;
    if (uVar28 <= (ulonglong)plVar18[1]) {
      uVar15 = *plVar18 - *plVar14;
    }
    uVar22 = uVar15;
    if (0x7fffffffffffffff < uVar15) {
      uVar22 = ~uVar15;
      uVar28 = -uVar28;
      if (uVar28 == 0) {
        uVar22 = uVar22 + 1;
      }
    }
    dVar31 = (double)(uVar28 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar28 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar22 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar22 >> 0x20) * 65536.0;
    if (0x7fffffffffffffff < uVar15) {
      dVar31 = -dVar31;
    }
    pcVar21 = "-%02i:%02i:%02i.%02i";
    if (0.0 <= dVar31 * 24.0) {
      pcVar21 = "%02i:%02i:%02i.%02i";
    }
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,pcVar21);
    local_f8 = (undefined8 *******)0x0;
    uStack_f0 = 0;
    local_e8 = 0;
    pWStack_e0 = (LPCWSTR)0x0;
    do {
      lVar29 = lVar29 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar29) != '\0');
    FUN_14001ae90(&local_f8);
    pppppppuVar20 = &local_f8;
    if ((LPCWSTR)0xf < pWStack_e0) {
      pppppppuVar20 = local_f8;
    }
    FUN_14029dec0("Loading completed in %s\n",pppppppuVar20);
    if ((LPCWSTR)0xf < pWStack_e0) {
      if ((0xfff < (longlong)pWStack_e0 + 1U) &&
         (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    FUN_14029dac0("DONE\n\n...................\n\n");
  }
  while ((DAT_1407611d0 & 0x2000) == 0) {
    iVar8 = PeekMessageW(&local_128,(HWND)0x0,0,0,1);
    while (iVar8 != 0) {
      TranslateMessage(&local_128);
      DispatchMessageW(&local_128);
      iVar8 = PeekMessageW(&local_128,(HWND)0x0,0,0,1);
    }
    SteamAPI_RunCallbacks();
    if ((DAT_1407611d0 >> 0xf & 1) == 0) {
      if ((DAT_1407611d0 >> 0xd & 1) != 0) break;
      FUN_140590070();
      Sleep(0);
    }
    else {
      WaitMessage();
    }
  }
  if (uVar25 == 0x1a000) {
    seMapMode::vfunction8((seMapMode *)&DAT_1419ef530);
    seChartMode::vfunction8((seChartMode *)&DAT_1419d5d60);
    DAT_1407611d0 = DAT_1407611d0 | 0x1a000;
  }
  else {
    FUN_14029dac0("\n...................\n");
    seMapMode::vfunction8((seMapMode *)&DAT_1419ef530);
    seChartMode::vfunction8((seChartMode *)&DAT_1419d5d60);
  }
  if ((DAT_1407611d0 & 0x1a000) == 0x1a000) goto LAB_1405d4b11;
  FUN_14029dac0("\nSAVING USER\n");
  FUN_1405c88a0(&DAT_141a031f0);
  puVar5 = PTR_DAT_14075eba8;
  if ((&DAT_1407eb0ec)[*(int *)(PTR_DAT_1407eab00 + 4)] != '\0') {
    if (*(int *)PTR_DAT_14075eba8 != 0) {
      FUN_1405f3b80(PTR_DAT_14075eba8 + 0xe8,&DAT_1419d46d0);
      FUN_1401be6b0(puVar5);
      FUN_1405a43b0(*(undefined4 *)(puVar5 + 0xdc));
      FUN_14059f730(*(undefined4 *)(puVar5 + 0xdc));
      puVar5[0xd9] = 1;
    }
    FUN_140288f80(7);
    FUN_1401b8f30(&DAT_140798e20);
  }
  cVar6 = DAT_140850708;
  PTR_DAT_14075eba8 = (undefined *)&DAT_140850630;
  if (DAT_14075ebb0 == 1) {
    if (DAT_140850709 != '\0') {
      FUN_1401beaa0();
      if (cVar6 != '\0') {
        FUN_1405f3b80(&DAT_1419d46d0,&DAT_140850718);
      }
      FUN_1405a47d0(DAT_14085070c);
      FUN_14059f7b0(DAT_14085070c);
      goto LAB_1405d4a74;
    }
  }
  else {
LAB_1405d4a74:
    cVar6 = DAT_140851f18;
    if ((DAT_14075ebb0 == 2) && (DAT_140851f19 != '\0')) {
      FUN_1401beaa0(&DAT_140851e40);
      if (cVar6 != '\0') {
        FUN_1405f3b80(&DAT_1419d46d0,&DAT_140851f28);
      }
      FUN_1405a47d0(DAT_140851f1c);
      FUN_14059f7b0(DAT_140851f1c);
    }
  }
  FUN_14027a6a0(0);
  if ((DAT_1407611d0 & 0x1a000) != 0x1a000) {
    FUN_1401f5510(DAT_1407611d0,&DAT_140d94fb8);
  }
  if ((DAT_1407611d0 >> 0x10 & 1) == 0) {
    FUN_140383230();
  }
  FUN_140336500();
  FUN_14029dac0("DONE\n");
LAB_1405d4b11:
  if (uVar25 != 0x1a000) {
    FUN_14029dac0("\nFINISHING WORKER THREADS\n");
    if (DAT_141a07688 != (ulonglong *)0x0) {
      iVar8 = FUN_1400a2d40(&DAT_141a07508);
      if (iVar8 != 0) {
LAB_1405d4ff3:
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
      iVar8 = 0;
      if (0 < DAT_141a076bc) {
        lVar29 = 0;
        do {
          puVar16 = DAT_141a07688;
          if (*(int *)(lVar29 + 8 + (longlong)DAT_141a07688) == 0) {
                    /* WARNING: Subroutine does not return */
            FUN_1400a2c94(1);
          }
          DVar2 = *(DWORD *)(lVar29 + 8 + (longlong)DAT_141a07688);
          DVar11 = GetCurrentThreadId();
          if (DVar2 == DVar11) goto LAB_1405d4ff3;
          puVar13 = (undefined8 *)(lVar29 + (longlong)puVar16);
          local_198 = *puVar13;
          uStack_190 = puVar13[1];
          iVar24 = FUN_1400a2f20(&local_198,0);
          if (iVar24 != 0) {
                    /* WARNING: Subroutine does not return */
            FUN_1400a2c94(2);
          }
          puVar13 = (undefined8 *)(lVar29 + (longlong)puVar16);
          *puVar13 = 0;
          puVar13[1] = 0;
          iVar8 = iVar8 + 1;
          lVar29 = lVar29 + 0xe0;
        } while (iVar8 < DAT_141a076bc);
      }
      if (DAT_141a07688 != (ulonglong *)0x0) {
        p_Var1 = DAT_141a07688 + -1;
        _eh_vector_destructor_iterator_(DAT_141a07688,0xe0,*p_Var1,FUN_14006bc80);
        thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0xe0 + 8);
      }
      DAT_141a07688 = (ulonglong *)0x0;
    }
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
    FUN_14029dac0("DONE\n");
  }
  FUN_1405916c0();
  FUN_14029dac0("\nDESTROYING ENGINE\n");
  if (DAT_141a0ac78 != (undefined8 *)0x0) {
    FUN_14029dec0("Shutting down VR runtime\n");
    (**(code **)*DAT_141a0ac78)();
    puVar13 = DAT_141a0ac78;
    if (DAT_141a0ac78 != (undefined8 *)0x0) {
      *DAT_141a0ac78 = &seIVRDevice::vftable;
      thunk_FUN_14014aa00(puVar13,0x10);
    }
    DAT_141a0ac78 = (undefined8 *)0x0;
    DAT_141a0bd07 = 1;
  }
  FUN_140569030();
  FUN_1405683d0(&DAT_140ebf910);
  FUN_1405683d0(&DAT_140ebf988);
  Mix_CloseAudio();
  DAT_1407fb6a0 = 0;
  SDL_Quit();
  if (DAT_1407fb9e8 != (HGLRC)0x0) {
    FUN_14029dec0("Destroying OpenGL context\n");
    ShowWindow(DAT_1407fb9d0,0);
    DAT_140807baa = 0;
    if (DAT_14080b4e0 != 0) {
      thunk_FUN_14014aa00();
    }
    if (DAT_1407fb9f4 == 2) {
      DAT_1407fba81 = 1;
      pCVar23 = (LPCSTR)&DAT_1407fb9f8;
      if (0xf < DAT_1407fba10) {
        pCVar23 = DAT_1407fb9f8;
      }
      ChangeDisplaySettingsExA(pCVar23,(DEVMODEA *)0x0,(HWND)0x0,0,(LPVOID)0x0);
      uVar25 = GetWindowLongW(DAT_1407fb9d0,-0x10);
      SetWindowLongW(DAT_1407fb9d0,-0x10,uVar25 | 0xcf0000);
      FUN_1405c9eb0(&DAT_1407fb9f8,DAT_1407fba18);
      SetWindowPos(DAT_1407fb9d0,(HWND)0x0,DAT_1407fba8c,DAT_1407fba90,DAT_1407fba94,DAT_1407fba98,
                   0x310);
      DAT_1407fb9f4 = 0;
      DAT_1407fba81 = 0;
      FUN_1405d7a00(&DAT_1407fb9d0);
    }
    wglMakeCurrent((HDC)0x0,(HGLRC)0x0);
    wglDeleteContext(DAT_1407fb9e8);
    ReleaseDC(DAT_1407fb9d0,DAT_1407fb9e0);
  }
  DAT_1407611d0 = DAT_1407611d0 | 0x4000;
  FUN_14029dec0("Destroying window\n");
  DestroyWindow(DAT_1407fb9d0);
  UnregisterClassW(local_178.lpszClassName,local_188);
  SteamAPI_Shutdown();
  FUN_14029dac0("DONE\n");
  FUN_14029dac0("\nFINISHED\n");
  if (DAT_140807ba5 != '\0') {
    DeleteCriticalSection((LPCRITICAL_SECTION)&DAT_14080b458);
  }
  if ((DAT_1407611d0 & 0x20000) == 0) {
    return 0;
  }
  uStack_f0 = 0;
  local_e8 = 0;
  pWStack_e0 = (LPCWSTR)0xf;
  local_f8 = (undefined8 *******)0x0;
  FUN_1405d5900(&local_f8);
  if (pWStack_e0 < (LPCWSTR)0x10) {
    return 0;
  }
  if (((longlong)pWStack_e0 + 1U < 0x1000) ||
     ((ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])) < 0x20)) {
    thunk_FUN_14014aa00();
    return 0;
  }
LAB_1405d5082:
                    /* WARNING: Subroutine does not return */
  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
}



/* 1405d50c0  FUN_1405d50c0  size=123 */

/* [analysis] win32-platform; 123 bytes, 32 instrs, 3 branches; api: FindWindowW (USER32.DLL),
   SendMessageW (USER32.DLL); callers: 0, callees: 0 */

undefined8 FUN_1405d50c0(undefined8 param_1,longlong param_2)

{
  HWND hWnd;
  longlong lVar1;
  undefined8 local_28;
  int local_20;
  longlong local_18;
  
  hWnd = FindWindowW(DAT_140d943f0,(LPCWSTR)0x0);
  if (hWnd != (HWND)0x0) {
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (*(short *)(param_2 + lVar1 * 2) != 0);
    if (lVar1 != 0) {
      local_20 = (int)lVar1 * 2 + 2;
      local_28 = 1;
      local_18 = param_2;
      SendMessageW(hWnd,0x4a,0,(LPARAM)&local_28);
      return 1;
    }
  }
  return 0;
}



/* 1405d5150  FUN_1405d5150  size=1000 */

/* [analysis] win32-platform; 1000 bytes, 233 instrs, 45 branches; api: EnableNonClientDpiScaling
   (USER32.DLL), DefWindowProcW (USER32.DLL), PostQuitMessage (USER32.DLL), MonitorFromWindow
   (USER32.DLL); text: "Receiving WM_COPYDATA message "; callers: 0, callees: 20 */

LRESULT FUN_1405d5150(HWND param_1,uint param_2,ulonglong param_3,longlong *param_4)

{
  int iVar1;
  LRESULT LVar2;
  HMONITOR pHVar3;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  size_t sVar4;
  undefined7 uVar5;
  bool bVar6;
  
  if (param_2 < 0x101) {
    if (param_2 == 0x100) goto LAB_1405d53a1;
    if (0x80 < param_2 - 1) goto switchD_1405d51a4_caseD_4;
    switch(param_2) {
    case 1:
      break;
    case 2:
      PostQuitMessage(0);
      return 0;
    case 3:
      if ((DAT_1407611d0 & 0x1a000) != 0x1a000) {
        if (DAT_1407fb9d0 != (HWND)0x0) {
          FUN_1405d73d0();
        }
        FUN_14006bde0(&DAT_1407fbaa0,&DAT_1407fb9f8);
        pHVar3 = MonitorFromWindow(DAT_1407fb9d0,2);
        FUN_1405c9eb0(&DAT_1407fb9f8,pHVar3);
        _Buf2 = &DAT_1407fbaa0;
        if (0xf < DAT_1407fbab8) {
          _Buf2 = DAT_1407fbaa0;
        }
        _Buf1 = &DAT_1407fb9f8;
        if (0xf < DAT_1407fba10) {
          _Buf1 = DAT_1407fb9f8;
        }
        uVar5 = (undefined7)(DAT_1407fba08 >> 8);
        if (DAT_1407fba08 == DAT_1407fbab0) {
          if (DAT_1407fba08 == 0) {
            bVar6 = true;
          }
          else {
            sVar4 = DAT_1407fba08;
            iVar1 = memcmp(_Buf1,_Buf2,DAT_1407fba08);
            bVar6 = iVar1 == 0;
            uVar5 = (undefined7)(sVar4 >> 8);
          }
        }
        else {
          bVar6 = false;
        }
        FUN_140232240(&DAT_140ca9e30,DAT_1407fb9f4 != 0,CONCAT71(uVar5,bVar6) ^ 1);
        return 0;
      }
      break;
    case 5:
      if ((DAT_1407611d0 & 0x1a000) != 0x1a000) {
        FUN_1405d68c0(IMAGE_DOS_HEADER_140000000.e_magic +
                      (&switchD_1405d51a4::switchdataD_1405d5538)
                      [(&switchD_1405d51a4::switchdataD_1405d5560)[param_2 - 1]],param_3,param_4);
        return 0;
      }
      break;
    case 6:
      DAT_1407fba82 = param_3 != 0;
      return 0;
    case 0x10:
    case 0x12:
      DAT_1407611d0 = DAT_1407611d0 | 0x2000;
      return 0;
    case 0x24:
      if (DAT_140808448 != 0) {
        DefWindowProcW(param_1,param_2,param_3,(LPARAM)param_4);
        *(int *)(param_4 + 4) = DAT_140808448;
        *(int *)((longlong)param_4 + 0x24) = DAT_140808448;
        return 0;
      }
      break;
    case 0x4a:
      FUN_14029dec0("Receiving WM_COPYDATA message\n");
      if (((param_4 != (longlong *)0x0) && (param_4[2] != 0)) && (*param_4 == 1)) {
        FUN_14054d070();
        FUN_1405d7ba0(&DAT_1407fb9d0,0);
        return 0;
      }
      break;
    case 0x81:
      EnableNonClientDpiScaling(param_1);
    default:
switchD_1405d51a4_caseD_4:
      LVar2 = DefWindowProcW(param_1,param_2,param_3,(LPARAM)param_4);
      return LVar2;
    }
  }
  else {
    if (0x200 < param_2) {
      switch(param_2) {
      case 0x201:
        FUN_1405ba3e0(&DAT_141a031f0,(ulonglong)param_4 & 0xffff,(ulonglong)param_4 >> 0x10,0);
        return 0;
      case 0x202:
        FUN_1405ba5b0(&DAT_141a031f0,(ulonglong)param_4 & 0xffff,(ulonglong)param_4 >> 0x10,0);
        return 0;
      case 0x204:
        FUN_1405b6960(&DAT_141a031f0,(ulonglong)param_4 & 0xffff,(ulonglong)param_4 >> 0x10,0);
        return 0;
      case 0x205:
        FUN_1405b65e0(&DAT_141a031f0,(ulonglong)param_4 & 0xffff,(ulonglong)param_4 >> 0x10,0);
        return 0;
      case 0x207:
        FUN_1405b6350(&DAT_141a031f0,(ulonglong)param_4 & 0xffff,(ulonglong)param_4 >> 0x10,0);
        return 0;
      case 0x208:
        FUN_1405b6050(&DAT_141a031f0,(ulonglong)param_4 & 0xffff,(ulonglong)param_4 >> 0x10,0);
        return 0;
      case 0x20a:
        FUN_1405b5fb0(&DAT_141a031f0,(float)(int)(short)(param_3 >> 0x10) / 120.0,0);
        return 0;
      case 0x2e0:
        FUN_140372940(&DAT_140eac970,0x140000001);
        return 0;
      }
      goto switchD_1405d51a4_caseD_4;
    }
    if (param_2 == 0x200) {
      FUN_1405c6120(&DAT_141a031f0,(ulonglong)param_4 & 0xffff,(ulonglong)param_4 >> 0x10,0);
      return 0;
    }
    if (param_2 == 0x101) {
LAB_1405d5392:
      FUN_1405b5af0(param_1,param_3 & 0xffff);
      return 0;
    }
    if (param_2 == 0x102) {
      if (DAT_140eaf148 == (longlong *)0x0) {
        return 0;
      }
      if (DAT_141a06c0a == '\0') {
        (**(code **)(*DAT_140eaf148 + 0xd0))(DAT_140eaf148,param_3 & 0xffff);
        return 0;
      }
      return 0;
    }
    if (param_2 != 0x104) {
      if (param_2 != 0x105) goto switchD_1405d51a4_caseD_4;
      goto LAB_1405d5392;
    }
LAB_1405d53a1:
    if (((ulonglong)param_4 >> 0x1e & 1) == 0) {
      FUN_1405b5d00(param_1,param_3 & 0xffff);
      return 0;
    }
  }
  return 0;
}



/* 1405d5710  FUN_1405d5710  size=485 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 485 bytes, 108 instrs, 9 branches; api: MessageBoxA (USER32.DLL),
   FUN_14014aa00; text: "=CRITICAL ERROR, CANNOT START!"; callers: 1, callees: 7 */

void FUN_1405d5710(void)

{
  ulonglong uVar1;
  int iVar2;
  undefined8 ****ppppuVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined1 auStackY_68 [32];
  undefined8 ****local_30;
  undefined8 uStack_28;
  ulonglong local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  if (DAT_140d950d8 != '\0') {
    puVar5 = &DAT_140d95120;
    if (0xf < DAT_140d95138) {
      puVar5 = DAT_140d95120;
    }
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,
                  "SpaceEngine does not have write permissions to this directory:\n\"%s\"\n\nWould you like to restart SpaceEngine in portable mode?"
                  ,puVar5);
    iVar2 = MessageBoxA(DAT_1407fb9d0,(LPCSTR)(*(longlong *)ThreadLocalStoragePointer + 0x200),
                        (LPCSTR)0x0,0x40014);
    if (iVar2 == 6) {
      if (0x7fffffffffffffffU - DAT_140d950a8 < 7) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      puVar5 = &DAT_140d95098;
      if (0xf < DAT_140d950b0) {
        puVar5 = DAT_140d95098;
      }
      local_30 = (undefined8 ****)0x0;
      uStack_28 = 0;
      uVar1 = DAT_140d950a8 + 7;
      uVar4 = 0xf;
      ppppuVar3 = &local_30;
      if (0xf < uVar1) {
        uVar4 = uVar1 | 0xf;
        if (uVar4 < 0x8000000000000000) {
          if (uVar4 < 0x16) {
            uVar4 = 0x16;
          }
        }
        else {
          uVar4 = 0x7fffffffffffffff;
        }
        ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar4 + 1);
        local_30 = ppppuVar3;
      }
      local_20 = uVar1;
      local_18 = uVar4;
      *(undefined4 *)ppppuVar3 = 0x7461702d;
      *(undefined2 *)((longlong)ppppuVar3 + 4) = 0x7368;
      *(undefined1 *)((longlong)ppppuVar3 + 6) = 0x3d;
      FUN_1405f3b80((longlong)ppppuVar3 + 7,puVar5);
      *(undefined1 *)((longlong)ppppuVar3 + uVar1) = 0;
      FUN_1405d5900(&local_30);
      if (0xf < local_18) {
        if (0xfff < local_18 + 1) {
          if (0x1f < (ulonglong)((longlong)local_30 + (-8 - (longlong)local_30[-1]))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  return;
}



/* 1405d5900  FUN_1405d5900  size=652 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 652 bytes, 161 instrs, 12 branches; api: FUN_14014aa00, CreateProcessA
   (KERNEL32.DLL); callers: 2, callees: 7 */

void FUN_1405d5900(undefined8 *param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 ****ppppuVar3;
  undefined8 *puVar4;
  LPSTR ***lpCommandLine;
  ulonglong uVar5;
  undefined1 auStackY_158 [32];
  _PROCESS_INFORMATION local_100;
  _STARTUPINFOA local_e8;
  undefined8 ****local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  LPSTR ***local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_158;
  if ((DAT_1407611d0 & 0x40000) != 0) {
    puVar4 = &DAT_140d94eb8;
    if (0xf < DAT_140d94ed0) {
      puVar4 = DAT_140d94eb8;
    }
    FUN_14014206c(puVar4);
  }
  lVar2 = DAT_140d94748;
  local_e8._4_8_ = 0;
  local_e8._12_8_ = 0;
  local_e8._20_8_ = 0;
  local_e8._28_8_ = 0;
  local_e8.dwY = 0;
  local_e8.dwXSize = 0;
  local_e8.dwYSize = 0;
  local_e8.dwXCountChars = 0;
  local_e8.dwYCountChars = 0;
  local_e8.dwFillAttribute = 0;
  local_e8.dwFlags = 0;
  local_e8.wShowWindow = 0;
  local_e8.cbReserved2 = 0;
  local_e8._68_8_ = 0;
  local_e8._76_8_ = 0;
  local_e8._84_8_ = 0;
  local_e8._92_8_ = 0;
  local_e8.hStdError._4_4_ = 0;
  local_e8.cb = 0x68;
  local_100.hProcess = (HANDLE)0x0;
  local_100.hThread = (HANDLE)0x0;
  local_100.dwProcessId = 0;
  local_100.dwThreadId = 0;
  if (DAT_140d94748 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar4 = &DAT_140d94738;
  if (0xf < DAT_140d94750) {
    puVar4 = DAT_140d94738;
  }
  local_78 = (undefined8 ****)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  uVar1 = DAT_140d94748 + 1;
  uVar5 = 0xf;
  ppppuVar3 = &local_78;
  if (0xf < uVar1) {
    uVar5 = uVar1 | 0xf;
    if (uVar5 < 0x8000000000000000) {
      if (uVar5 < 0x16) {
        uVar5 = 0x16;
      }
    }
    else {
      uVar5 = 0x7fffffffffffffff;
    }
    ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar5 + 1);
    local_78 = ppppuVar3;
  }
  local_68 = uVar1;
  uStack_60 = uVar5;
  FUN_1405f3b80(ppppuVar3,puVar4,lVar2);
  *(undefined1 *)(lVar2 + (longlong)ppppuVar3) = 0x20;
  *(undefined1 *)((longlong)ppppuVar3 + uVar1) = 0;
  if (0xf < (ulonglong)param_1[3]) {
    param_1 = (undefined8 *)*param_1;
  }
  puVar4 = (undefined8 *)FUN_14001a5f0(&local_78,param_1);
  local_58 = (LPSTR ***)*puVar4;
  uStack_50 = puVar4[1];
  local_48 = puVar4[2];
  uStack_40 = puVar4[3];
  puVar4[2] = 0;
  puVar4[3] = 0xf;
  *(undefined1 *)puVar4 = 0;
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  lpCommandLine = (LPSTR ***)&local_58;
  if (0xf < uStack_40) {
    lpCommandLine = local_58;
  }
  CreateProcessA((LPCSTR)0x0,(LPSTR)lpCommandLine,(LPSECURITY_ATTRIBUTES)0x0,
                 (LPSECURITY_ATTRIBUTES)0x0,0,0,(LPVOID)0x0,(LPCSTR)0x0,&local_e8,&local_100);
  if (0xf < uStack_40) {
    if (0xfff < uStack_40 + 1) {
      if ((LPSTR)0x1f < (LPSTR)((longlong)local_58 + (-8 - (longlong)local_58[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1405d5ba0  FUN_1405d5ba0  size=301 */

/* [analysis] opengl-renderer; 301 bytes, 67 instrs, 5 branches; api: ShowWindow (USER32.DLL),
   FUN_14014aa00, ChangeDisplaySettingsExA (USER32.DLL), GetWindowLongW (USER32.DLL), SetWindowLongW
   (USER32.DLL), SetWindowPos (USER32.DLL), wglMakeCurrent (OPENGL32.DLL), wglDeleteContext
   (OPENGL32.DLL); text: "Destroying OpenGL context "; callers: 0, callees: 3 */

void FUN_1405d5ba0(undefined8 *param_1)

{
  uint uVar1;
  LPCSTR lpszDeviceName;
  
  if (param_1[3] == 0) {
    return;
  }
  FUN_14029dec0("Destroying OpenGL context\n");
  ShowWindow((HWND)*param_1,0);
  DAT_140807baa = 0;
  if (DAT_14080b4e0 != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(int *)((longlong)param_1 + 0x24) == 2) {
    *(undefined1 *)((longlong)param_1 + 0xb1) = 1;
    lpszDeviceName = (LPCSTR)(param_1 + 5);
    if (0xf < (ulonglong)param_1[8]) {
      lpszDeviceName = (LPCSTR)param_1[5];
    }
    ChangeDisplaySettingsExA(lpszDeviceName,(DEVMODEA *)0x0,(HWND)0x0,0,(LPVOID)0x0);
    uVar1 = GetWindowLongW((HWND)*param_1,-0x10);
    SetWindowLongW((HWND)*param_1,-0x10,uVar1 | 0xcf0000);
    FUN_1405c9eb0(param_1 + 5,param_1[9]);
    SetWindowPos((HWND)*param_1,(HWND)0x0,*(int *)((longlong)param_1 + 0xbc),
                 *(int *)(param_1 + 0x18),*(int *)((longlong)param_1 + 0xc4),
                 *(int *)(param_1 + 0x19),0x310);
    *(undefined4 *)((longlong)param_1 + 0x24) = 0;
    *(undefined1 *)((longlong)param_1 + 0xb1) = 0;
    FUN_1405d7a00(param_1);
  }
  wglMakeCurrent((HDC)0x0,(HGLRC)0x0);
  wglDeleteContext((HGLRC)param_1[3]);
                    /* WARNING: Could not recover jumptable at 0x0001405d5cc0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ReleaseDC((HWND)*param_1,(HDC)param_1[2]);
  return;
}



/* 1405d5ce0  FUN_1405d5ce0  size=1894 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 1894 bytes, 391 instrs, 39 branches; api: GetDC (USER32.DLL),
   DescribePixelFormat (GDI32.DLL), ChoosePixelFormat (GDI32.DLL), SetPixelFormat (GDI32.DLL),
   wglCreateContext (OPENGL32.DLL), wglMakeCurrent (OPENGL32.DLL), wglGetProcAddress (OPENGL32.DLL),
   wglDeleteContext (OPENGL32.DLL); resolves: wglChoosePixelFormatARB, wglCreateContextAttribsARB,
   wglGetPixelFormatAttribivARB; text: " INITIALIZING OPENGL " "Using auto core context version "
   "%i.%i" "Invalid CoreContextVersion in the main config file: "%s", version 3.3 ..." "Using forced
   core context version %i.%i " "Using auto shader version "; callers: 1, callees: 11 */

ulonglong FUN_1405d5ce0(undefined8 *param_1)

{
  undefined8 uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  BOOL BVar5;
  HDC pHVar6;
  int **ppiVar7;
  HGLRC pHVar8;
  INT_PTR IVar9;
  HGLRC pHVar10;
  undefined4 extraout_var;
  longlong lVar11;
  int **ppiVar12;
  undefined1 auStack_158 [32];
  uint *local_138;
  uint *local_130;
  uint local_128;
  uint local_124;
  uint local_120;
  uint local_11c;
  uint local_118;
  uint local_114;
  uint local_110 [2];
  undefined8 local_108;
  tagPIXELFORMATDESCRIPTOR local_100;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined4 local_c8;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined4 local_b8;
  undefined4 local_b4;
  undefined4 local_b0;
  undefined4 local_ac;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined4 local_98;
  undefined4 local_94;
  undefined4 local_90;
  uint local_8c;
  undefined8 local_88;
  int local_78 [4];
  undefined4 local_68;
  undefined4 local_64;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_158;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    pHVar6 = GetDC((HWND)*param_1);
    param_1[2] = pHVar6;
    FUN_14029dac0("\nINITIALIZING OPENGL\n");
    ppiVar12 = &DAT_1407ecd90;
    ppiVar7 = &DAT_1407ecd90;
    if (0xf < DAT_1407ecda8) {
      ppiVar7 = (int **)DAT_1407ecd90;
    }
    if ((DAT_1407ecda0 == 4) && (*(int *)ppiVar7 == 0x4f545541)) {
      FUN_14029dec0("Using auto core context version\n");
    }
    else {
      ppiVar7 = &DAT_1407ecd90;
      if (0xf < DAT_1407ecda8) {
        ppiVar7 = (int **)DAT_1407ecd90;
      }
      iVar4 = FUN_140022220(ppiVar7,"%i.%i",param_1 + 0x14,(longlong)param_1 + 0xa4);
      if (iVar4 != 2) {
        if (0xf < DAT_1407ecda8) {
          ppiVar12 = (int **)DAT_1407ecd90;
        }
        FUN_14029dca0("Invalid CoreContextVersion in the main config file: \"%s\", version 3.3 being used\n"
                      ,ppiVar12);
        *(undefined4 *)(param_1 + 0x14) = 3;
        *(undefined4 *)((longlong)param_1 + 0xa4) = 3;
      }
      FUN_14029dec0("Using forced core context version %i.%i\n",*(undefined4 *)(param_1 + 0x14),
                    *(undefined4 *)((longlong)param_1 + 0xa4));
    }
    ppiVar12 = &DAT_1407ecdb0;
    ppiVar7 = &DAT_1407ecdb0;
    if (0xf < DAT_1407ecdc8) {
      ppiVar7 = (int **)DAT_1407ecdb0;
    }
    if ((DAT_1407ecdc0 == 4) && (*(int *)ppiVar7 == 0x4f545541)) {
      FUN_14029dec0("Using auto shader version\n");
    }
    else {
      ppiVar7 = &DAT_1407ecdb0;
      if (0xf < DAT_1407ecdc8) {
        ppiVar7 = (int **)DAT_1407ecdb0;
      }
      iVar4 = FUN_140022220(ppiVar7,"%i.%i",param_1 + 0x15,(longlong)param_1 + 0xac);
      if (iVar4 != 2) {
        if (0xf < DAT_1407ecdc8) {
          ppiVar12 = (int **)DAT_1407ecdb0;
        }
        FUN_14029dca0("Invalid ShaderVersion in the main config file: %s, version 3.3 being used\n",
                      ppiVar12);
        *(undefined4 *)(param_1 + 0x15) = 3;
        *(undefined4 *)((longlong)param_1 + 0xac) = 3;
      }
      FUN_14029dec0("Using forced shader version %i.%i\n",*(undefined4 *)(param_1 + 0x15),
                    *(undefined4 *)((longlong)param_1 + 0xac));
      local_138 = (uint *)CONCAT44(local_138._4_4_,*(undefined4 *)((longlong)param_1 + 0xac));
      FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%i%i0",
                    *(undefined4 *)(param_1 + 0x15));
      lVar11 = -1;
      do {
        lVar11 = lVar11 + 1;
      } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar11) != '\0');
      FUN_140019160(&DAT_1407eccd0);
    }
    if (DAT_140807bab != 0) {
      local_100.dwVisibleMask = 0;
      local_100.dwDamageMask = 0;
      local_100.nSize = 0;
      local_100.nVersion = 0;
      local_100.dwFlags = 0;
      local_100.iPixelType = '\0';
      local_100.cColorBits = '\0';
      local_100.cRedBits = '\0';
      local_100.cRedShift = '\0';
      local_100.cGreenBits = '\0';
      local_100.cGreenShift = '\0';
      local_100.cBlueBits = '\0';
      local_100.cBlueShift = '\0';
      local_100.cAlphaBits = '\0';
      local_100.cAlphaShift = '\0';
      local_100.cAccumBits = '\0';
      local_100.cAccumRedBits = '\0';
      local_100.cAccumGreenBits = '\0';
      local_100.cAccumBlueBits = '\0';
      local_100.cAccumAlphaBits = '\0';
      local_100.cDepthBits = '\0';
      local_100.cStencilBits = '\0';
      local_100.cAuxBuffers = '\0';
      local_100.iLayerType = '\0';
      local_100.bReserved = '\0';
      local_100.dwLayerMask = 0;
      iVar4 = DescribePixelFormat((HDC)param_1[2],1,0x28,&local_100);
      iVar3 = 0;
      for (; iVar4 != 0; iVar4 = iVar4 + -1) {
        DescribePixelFormat((HDC)param_1[2],iVar4,0x28,&local_100);
        iVar2 = iVar3 + 1;
        if ((local_100._0_8_ & 0x200000000) == 0) {
          iVar2 = iVar3;
        }
        iVar3 = iVar2;
      }
      DAT_140807bac = iVar3 != 0;
      if ((iVar3 == 0) && (DAT_140807bab != 0)) {
        FUN_14029dfe0(
                     "seWindow::CreateGLCoreContext(): Stereoscopic draw buffers not supported, canceling creating of the stereoscopic window\n"
                     );
        DAT_140807bab = 0;
      }
      DAT_140807c35 = DAT_140807bab;
    }
    local_100.dwVisibleMask = 0;
    local_100.dwDamageMask = 0;
    local_100._8_2_ = (ushort)(byte)DAT_1407611f8 << 8;
    local_100._16_8_ = (ulonglong)(byte)DAT_14080b60c << 0x38;
    local_100.dwFlags = 0x25;
    if (DAT_140807bab != 0) {
      local_100.dwFlags = 0x27;
    }
    local_100.nSize = 0x28;
    local_100.nVersion = 1;
    local_100.cRedBits = 8;
    local_100.cRedShift = '\0';
    local_100.cGreenBits = 8;
    local_100.cGreenShift = '\0';
    local_100.cBlueBits = 8;
    local_100.cBlueShift = '\0';
    local_100.cAlphaBits = '\b';
    local_100.cAlphaShift = '\0';
    local_100.cAccumBits = '\0';
    local_100.cStencilBits = '\0';
    local_100.cAuxBuffers = '\0';
    local_100.iLayerType = '\0';
    local_100.bReserved = '\0';
    local_100.dwLayerMask = 0;
    local_128 = ChoosePixelFormat((HDC)param_1[2],&local_100);
    if (local_128 == 0) {
      local_38 = FUN_1405d7790();
    }
    else {
      BVar5 = SetPixelFormat((HDC)param_1[2],local_128,&local_100);
      if (BVar5 == 0) {
        local_38 = FUN_1405d7790();
      }
      else {
        pHVar8 = wglCreateContext((HDC)param_1[2]);
        if (pHVar8 == (HGLRC)0x0) {
          local_38 = FUN_1405d7790();
        }
        else {
          BVar5 = wglMakeCurrent((HDC)param_1[2],pHVar8);
          if (BVar5 == 0) {
            local_38 = FUN_1405d7790();
          }
          else {
            DAT_14080b7a8 = wglGetProcAddress("wglChoosePixelFormatARB");
            DAT_14080b7b0 = wglGetProcAddress("wglCreateContextAttribsARB");
            DAT_14080b7b8 = wglGetProcAddress("wglGetPixelFormatAttribivARB");
            wglMakeCurrent((HDC)0x0,(HGLRC)0x0);
            if (((DAT_14080b7a8 != (PROC)0x0) && (DAT_14080b7b0 != (PROC)0x0)) &&
               (DAT_14080b7b8 != (PROC)0x0)) {
              local_d8 = 0x100002010;
              uStack_d0 = 0x2000002014;
              local_c4 = 8;
              if (DAT_140807c36 != '\0') {
                local_c4 = 10;
              }
              lVar11 = 2;
              local_ac = 8;
              if (DAT_140807c36 != '\0') {
                local_ac = 2;
              }
              local_8c = (uint)DAT_140807bab;
              local_130 = &local_120;
              local_138 = &local_128;
              local_c8 = 0x2015;
              local_c0 = 0x2017;
              local_b8 = 0x2019;
              local_b0 = 0x201b;
              local_a8 = 0x2022;
              uStack_a0 = 0x100002011;
              local_98 = 0x20a9;
              local_94 = 1;
              local_90 = 0x2012;
              local_88 = 0;
              local_108 = 0;
              local_120 = 0;
              local_128 = 0;
              local_bc = local_c4;
              local_b4 = local_c4;
              IVar9 = (*DAT_14080b7a8)(param_1[2],&local_d8,&local_108,1);
              if ((int)IVar9 != 0) {
                if (local_120 == 0) {
                  FUN_14029dfe0(
                               "seWindow::CreateGLCoreContext(): Desired pixel format is not supported, creating default (8-bit non-stereo)\n"
                               );
                }
                BVar5 = SetPixelFormat((HDC)param_1[2],local_128,&local_100);
                if (BVar5 == 0) {
                  local_78[0] = 0x9126;
                  local_78[1] = 1;
                  if (*(int *)(param_1 + 0x14) != 0) {
                    lVar11 = 6;
                    local_64 = *(undefined4 *)((longlong)param_1 + 0xa4);
                    local_78[2] = 0x2091;
                    local_68 = 0x2092;
                    local_78[3] = *(int *)(param_1 + 0x14);
                  }
                  uVar1 = param_1[2];
                  local_78[lVar11] = 0;
                  pHVar10 = (HGLRC)(*DAT_14080b7b0)(uVar1,0,local_78);
                  param_1[3] = pHVar10;
                  if ((pHVar10 != (HGLRC)0x0) &&
                     (BVar5 = wglMakeCurrent((HDC)param_1[2],pHVar10), BVar5 != 0)) {
                    wglDeleteContext(pHVar8);
                    if (local_128 != 0) {
                      local_130 = local_110;
                      local_138 = &local_124;
                      local_110[0] = 0;
                      local_114 = 0;
                      local_118 = 0;
                      local_11c = 0;
                      local_124 = 0x2015;
                      (*DAT_14080b7b8)(param_1[2],(ulonglong)local_128,0,1);
                      local_130 = &local_114;
                      local_138 = &local_124;
                      local_124 = 0x2017;
                      (*DAT_14080b7b8)(param_1[2],(ulonglong)local_128,0,1);
                      local_130 = &local_118;
                      local_138 = &local_124;
                      local_124 = 0x2019;
                      (*DAT_14080b7b8)(param_1[2],(ulonglong)local_128,0,1);
                      local_130 = &local_11c;
                      local_138 = &local_124;
                      local_124 = 0x201b;
                      (*DAT_14080b7b8)(param_1[2],(ulonglong)local_128,0,1);
                      local_130 = (uint *)CONCAT44(local_130._4_4_,local_11c);
                      local_138 = (uint *)CONCAT44(local_138._4_4_,local_118);
                      FUN_14029dec0("PixelFormat chosen: %d, bit-depth: %d:%d:%d:%d\n",local_128,
                                    local_110[0],local_114);
                    }
                    FUN_14030c0a0();
                    FUN_140195c20();
                    FUN_14029dac0("DONE\n");
                    return 1;
                  }
                }
              }
            }
            FUN_1405d7790();
            BVar5 = wglDeleteContext(pHVar8);
            local_38 = CONCAT44(extraout_var,BVar5);
          }
        }
      }
    }
  }
  return local_38 & 0xffffffffffffff00;
}



/* 1405d6450  FUN_1405d6450  size=858 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 858 bytes, 193 instrs, 19 branches; api: GetDC (USER32.DLL),
   DescribePixelFormat (GDI32.DLL), ChoosePixelFormat (GDI32.DLL), SetPixelFormat (GDI32.DLL),
   wglCreateContext (OPENGL32.DLL), wglMakeCurrent (OPENGL32.DLL); text: " INITIALIZING OPENGL "
   "Using compatibility context " "Using auto shader version " "%i.%i" "Invalid ShaderVersion in the
   main config file: "%s", version 3.2 being..." "Using shader version %i.%i "; callers: 1, callees:
   11 */

undefined8 FUN_1405d6450(undefined8 *param_1)

{
  int iVar1;
  int iPixelFormat;
  int iVar2;
  BOOL BVar3;
  HDC pHVar4;
  int *piVar5;
  HGLRC pHVar6;
  undefined8 *puVar7;
  longlong lVar8;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined1 auStack_78 [32];
  undefined4 local_58;
  tagPIXELFORMATDESCRIPTOR local_48;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStack_78;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    pHVar4 = GetDC((HWND)*param_1);
    param_1[2] = pHVar4;
    FUN_14029dac0("\nINITIALIZING OPENGL\n");
    FUN_14029dec0("Using compatibility context\n");
    piVar5 = (int *)&DAT_1407ecdb0;
    if (0xf < DAT_1407ecdc8) {
      piVar5 = DAT_1407ecdb0;
    }
    if ((DAT_1407ecdc0 == 4) && (*piVar5 == 0x4f545541)) {
      FUN_14029dec0("Using auto shader version\n");
    }
    else {
      piVar5 = (int *)&DAT_1407ecdb0;
      if (0xf < DAT_1407ecdc8) {
        piVar5 = DAT_1407ecdb0;
      }
      iVar2 = FUN_140022220(piVar5,"%i.%i",param_1 + 0x15,(longlong)param_1 + 0xac);
      if (iVar2 != 2) {
        puVar7 = &DAT_1407eccf0;
        if (0xf < DAT_1407ecd08) {
          puVar7 = DAT_1407eccf0;
        }
        FUN_14029dca0("Invalid ShaderVersion in the main config file: \"%s\", version 3.2 being used\n"
                      ,puVar7);
        *(undefined4 *)(param_1 + 0x15) = 3;
        *(undefined4 *)((longlong)param_1 + 0xac) = 2;
      }
      FUN_14029dec0("Using shader version %i.%i\n",*(undefined4 *)(param_1 + 0x15),
                    *(undefined4 *)((longlong)param_1 + 0xac));
      local_58 = *(undefined4 *)((longlong)param_1 + 0xac);
      FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%i%i0",
                    *(undefined4 *)(param_1 + 0x15));
      lVar8 = -1;
      do {
        lVar8 = lVar8 + 1;
      } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar8) != '\0');
      FUN_140019160(&DAT_1407eccd0);
    }
    if (DAT_140807bab != '\0') {
      local_48.dwVisibleMask = 0;
      local_48.dwDamageMask = 0;
      local_48.nSize = 0;
      local_48.nVersion = 0;
      local_48.dwFlags = 0;
      local_48.iPixelType = '\0';
      local_48.cColorBits = '\0';
      local_48.cRedBits = '\0';
      local_48.cRedShift = '\0';
      local_48.cGreenBits = '\0';
      local_48.cGreenShift = '\0';
      local_48.cBlueBits = '\0';
      local_48.cBlueShift = '\0';
      local_48.cAlphaBits = '\0';
      local_48.cAlphaShift = '\0';
      local_48.cAccumBits = '\0';
      local_48.cAccumRedBits = '\0';
      local_48.cAccumGreenBits = '\0';
      local_48.cAccumBlueBits = '\0';
      local_48.cAccumAlphaBits = '\0';
      local_48.cDepthBits = '\0';
      local_48.cStencilBits = '\0';
      local_48.cAuxBuffers = '\0';
      local_48.iLayerType = '\0';
      local_48.bReserved = '\0';
      local_48.dwLayerMask = 0;
      iPixelFormat = DescribePixelFormat((HDC)param_1[2],1,0x28,&local_48);
      iVar2 = 0;
      for (; iPixelFormat != 0; iPixelFormat = iPixelFormat + -1) {
        DescribePixelFormat((HDC)param_1[2],iPixelFormat,0x28,&local_48);
        iVar1 = iVar2 + 1;
        if ((local_48._0_8_ & 0x200000000) == 0) {
          iVar1 = iVar2;
        }
        iVar2 = iVar1;
      }
      DAT_140807bac = iVar2 != 0;
      if ((iVar2 == 0) && (DAT_140807bab != '\0')) {
        FUN_14029dfe0(
                     "seWindow::CreateGLCompContext(): Stereoscopic draw buffers not supported, canceling creating of the stereoscopic window\n"
                     );
        DAT_140807bab = '\0';
      }
      DAT_140807c35 = DAT_140807bab;
    }
    local_48.dwVisibleMask = 0;
    local_48.dwDamageMask = 0;
    local_48._8_2_ = (ushort)(byte)DAT_1407611f8 << 8;
    local_48._16_8_ = (ulonglong)(byte)DAT_14080b60c << 0x38;
    local_48.dwFlags = 0x225;
    if (DAT_140807bab != '\0') {
      local_48.dwFlags = 0x227;
    }
    local_48.nSize = 0x28;
    local_48.nVersion = 1;
    local_48.cRedBits = 8;
    local_48.cRedShift = '\0';
    local_48.cGreenBits = 8;
    local_48.cGreenShift = '\0';
    local_48.cBlueBits = 8;
    local_48.cBlueShift = '\0';
    local_48.cAlphaBits = '\b';
    local_48.cAlphaShift = '\0';
    local_48.cAccumBits = '\0';
    local_48.cStencilBits = '\0';
    local_48.cAuxBuffers = '\0';
    local_48.iLayerType = '\0';
    local_48.bReserved = '\0';
    local_48.dwLayerMask = 0;
    iVar2 = ChoosePixelFormat((HDC)param_1[2],&local_48);
    if (iVar2 != 0) {
      BVar3 = SetPixelFormat((HDC)param_1[2],iVar2,&local_48);
      if (BVar3 == 0) {
        FUN_1405d7790(extraout_XMM0_Da_00,
                      L"seWindow::CreateGLCompContext(): Can\'t set a pixel format");
        return 0;
      }
      pHVar6 = wglCreateContext((HDC)param_1[2]);
      param_1[3] = pHVar6;
      if (pHVar6 == (HGLRC)0x0) {
        FUN_1405d7790(extraout_XMM0_Da_01,
                      L"seWindow::CreateGLCompContext(): Can\'t create an OpenGL context");
        return 0;
      }
      BVar3 = wglMakeCurrent((HDC)param_1[2],pHVar6);
      if (BVar3 == 0) {
        FUN_1405d7790(extraout_XMM0_Da_02,
                      L"seWindow::CreateGLCompContext(): Can\'t make an OpenGL context current");
        return 0;
      }
      FUN_14030c0a0();
      FUN_140195c20();
      FUN_14029dac0("DONE\n");
      return 1;
    }
    FUN_1405d7790(extraout_XMM0_Da,
                  L"seWindow::CreateGLCompContext(): Can\'t find a suitable pixel format");
  }
  return 0;
}



/* 1405d67f0  FUN_1405d67f0  size=195 */

/* [analysis] win32-platform; 195 bytes, 43 instrs, 5 branches; api: MonitorFromWindow (USER32.DLL);
   callers: 0, callees: 5 */

void FUN_1405d67f0(void)

{
  int iVar1;
  HMONITOR pHVar2;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  size_t sVar3;
  undefined7 uVar4;
  bool bVar5;
  
  if (DAT_1407fb9d0 != (HWND)0x0) {
    FUN_1405d73d0();
  }
  FUN_14006bde0(&DAT_1407fbaa0,&DAT_1407fb9f8);
  pHVar2 = MonitorFromWindow(DAT_1407fb9d0,2);
  FUN_1405c9eb0(&DAT_1407fb9f8,pHVar2);
  _Buf2 = &DAT_1407fbaa0;
  if (0xf < DAT_1407fbab8) {
    _Buf2 = DAT_1407fbaa0;
  }
  _Buf1 = &DAT_1407fb9f8;
  if (0xf < DAT_1407fba10) {
    _Buf1 = DAT_1407fb9f8;
  }
  uVar4 = (undefined7)(DAT_1407fba08 >> 8);
  if (DAT_1407fba08 == DAT_1407fbab0) {
    if (DAT_1407fba08 == 0) {
      bVar5 = true;
    }
    else {
      sVar3 = DAT_1407fba08;
      iVar1 = memcmp(_Buf1,_Buf2,DAT_1407fba08);
      bVar5 = iVar1 == 0;
      uVar4 = (undefined7)(sVar3 >> 8);
    }
  }
  else {
    bVar5 = false;
  }
  FUN_140232240(&DAT_140ca9e30,DAT_1407fb9f4 != 0,CONCAT71(uVar4,bVar5) ^ 1);
  return;
}



/* 1405d68c0  FUN_1405d68c0  size=442 */

/* [analysis] engine; 442 bytes, 103 instrs, 20 branches; callers: 1, callees: 6 */

void FUN_1405d68c0(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  int iVar1;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  byte bVar2;
  size_t sVar3;
  undefined7 uVar4;
  bool bVar5;
  
  bVar2 = 1;
  if (param_2 == 0) {
    if (DAT_1407fb9f4 == 0) {
      DAT_1407fba41 = 0;
    }
    if ((DAT_1407611d0 >> 0xc & 1) == 0) {
      FUN_140399270(&DAT_140eb7850);
      DAT_1407fba80 = 1;
    }
    bVar2 = ~(byte)(DAT_1407611d0 >> 0xf) & 1;
  }
  else {
    if (param_2 == 1) {
      if ((DAT_1407611d0 >> 0xc & 1) == 0) {
        FUN_1405d6ab0();
      }
      DAT_1407611d0 = DAT_1407611d0 | 0x8000;
      bVar2 = 0;
      goto LAB_1405d6998;
    }
    if (param_2 != 2) goto LAB_1405d6998;
    if (DAT_1407fb9f4 == 0) {
      DAT_1407fba41 = 1;
    }
    if ((DAT_1407611d0 >> 0xc & 1) == 0) {
      FUN_140399270(&DAT_140eb7850);
      DAT_1407fba80 = 1;
    }
  }
  DAT_1407611d0 = DAT_1407611d0 & 0xffff7fff;
LAB_1405d6998:
  if (DAT_1407fb9d0 != 0) {
    FUN_1405d73d0();
  }
  if (bVar2 != 0) {
    DAT_1407fba5c = 1;
    DAT_1407fba58 = (uint)param_3 & 0xffff;
    if ((ushort)param_3 < 2) {
      DAT_1407fba58 = 1;
    }
    if (1 < (ushort)((ulonglong)param_3 >> 0x10)) {
      DAT_1407fba5c = (uint)((ulonglong)param_3 >> 0x10) & 0xffff;
    }
    DAT_1407fba48 = (float)DAT_1407fba58 / (float)DAT_1407fba5c;
  }
  if ((DAT_1407611d0 >> 0xf & 1) == 0) {
    FUN_1405d7fb0();
    _Buf2 = &DAT_1407fbaa0;
    if (0xf < DAT_1407fbab8) {
      _Buf2 = DAT_1407fbaa0;
    }
    _Buf1 = &DAT_1407fb9f8;
    if (0xf < DAT_1407fba10) {
      _Buf1 = DAT_1407fb9f8;
    }
    uVar4 = (undefined7)(DAT_1407fba08 >> 8);
    if (DAT_1407fba08 == DAT_1407fbab0) {
      if (DAT_1407fba08 == 0) {
        bVar5 = true;
      }
      else {
        sVar3 = DAT_1407fba08;
        iVar1 = memcmp(_Buf1,_Buf2,DAT_1407fba08);
        bVar5 = iVar1 == 0;
        uVar4 = (undefined7)(sVar3 >> 8);
      }
    }
    else {
      bVar5 = false;
    }
    FUN_140232240(&DAT_140ca9e30,DAT_1407fb9f4 != 0,CONCAT71(uVar4,bVar5) ^ 1);
  }
  return;
}



/* 1405d6a80  FUN_1405d6a80  size=36 */

/* [analysis] engine; 36 bytes, 7 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405d6a80(void)

{
  FUN_140399270(&DAT_140eb7850,0x3f800000);
  DAT_1407fba80 = 1;
  return;
}



/* 1405d6ab0  FUN_1405d6ab0  size=183 */

/* [analysis] sdl-window-input; 183 bytes, 44 instrs, 5 branches; api: Mix_HaltMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_HaltChannel (SDL2_MIXER_EXT.DLL); callers: 3, callees: 1 */

void FUN_1405d6ab0(void)

{
  uint *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int *piVar5;
  
  FUN_140399340(&DAT_140eb7850,0x3f800000);
  iVar4 = 0;
  if (DAT_1419d3970 < 1) {
    DAT_1407fba80 = 0;
    return;
  }
  lVar3 = 0;
  do {
    lVar2 = DAT_1419d3978;
    if ((*(byte *)(lVar3 + 0x20 + DAT_1419d3978) & 2) == 0) {
      piVar5 = (int *)(DAT_1419d3978 + 0x70 + lVar3);
      if (-1 < *piVar5) {
        Mix_HaltChannel();
      }
    }
    else {
      Mix_HaltMusicStream(*(undefined8 *)(lVar3 + 0x60 + DAT_1419d3978));
      piVar5 = (int *)(lVar2 + 0x70 + lVar3);
    }
    puVar1 = (uint *)(lVar3 + 0x20 + lVar2);
    *puVar1 = *puVar1 & 0xffffffef;
    iVar4 = iVar4 + 1;
    lVar3 = lVar3 + 0x78;
    *piVar5 = -1;
  } while (iVar4 < DAT_1419d3970);
  DAT_1407fba80 = 0;
  return;
}



/* 1405d6b70  FUN_1405d6b70  size=784 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 784 bytes, 175 instrs, 16 branches; api: EnumDisplayMonitors
   (USER32.DLL), GetWindowPlacement (USER32.DLL), GetWindowLongW (USER32.DLL), SetWindowLongW
   (USER32.DLL), ChangeDisplaySettingsExA (USER32.DLL), SetWindowPos (USER32.DLL), ShowWindow
   (USER32.DLL); callers: 2, callees: 5 */

void FUN_1405d6b70(undefined8 *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  size_t _Size;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  LPCSTR lpszDeviceName;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  int iVar8;
  ulonglong *puVar9;
  undefined1 auStackY_b8 [32];
  UINT uFlags;
  WINDOWPLACEMENT local_60;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  iVar8 = 0;
  DAT_141a07060 = 0;
  EnumDisplayMonitors((HDC)0x0,(LPCRECT)0x0,FUN_1405ca060,0x141a07060);
  if (1 < DAT_141a07060._4_4_) {
    return;
  }
  if ((int)DAT_141a07060 < 2) {
    return;
  }
  GetWindowPlacement((HWND)*param_1,&local_60);
  iVar1 = *(int *)((longlong)param_1 + 0x54);
  iVar2 = *(int *)((longlong)param_1 + 0x24);
  iVar3 = *(int *)(param_1 + 10);
  if (iVar2 == 0) goto LAB_1405d6d09;
  if (iVar2 == 1) {
    uVar6 = GetWindowLongW((HWND)*param_1,-0x10);
    SetWindowLongW((HWND)*param_1,-0x10,uVar6 | 0xcf0000);
    uFlags = 0x30;
LAB_1405d6cd6:
    SetWindowPos((HWND)*param_1,(HWND)0x0,*(int *)((longlong)param_1 + 0xbc),
                 *(int *)(param_1 + 0x18),*(int *)((longlong)param_1 + 0xc4),
                 *(int *)(param_1 + 0x19),uFlags);
  }
  else if (iVar2 == 2) {
    lpszDeviceName = (LPCSTR)(param_1 + 5);
    if (0xf < (ulonglong)param_1[8]) {
      lpszDeviceName = (LPCSTR)param_1[5];
    }
    ChangeDisplaySettingsExA(lpszDeviceName,(DEVMODEA *)0x0,(HWND)0x0,0,(LPVOID)0x0);
    uVar6 = GetWindowLongW((HWND)*param_1,-0x10);
    SetWindowLongW((HWND)*param_1,-0x10,uVar6 | 0xcf0000);
    FUN_1405c9eb0(param_1 + 5,param_1[9]);
    uFlags = 0x310;
    goto LAB_1405d6cd6;
  }
  *(undefined4 *)((longlong)param_1 + 0x24) = 0;
LAB_1405d6d09:
  ShowWindow((HWND)*param_1,9);
  DAT_141a07060 = 0;
  EnumDisplayMonitors((HDC)0x0,(LPCRECT)0x0,FUN_1405ca060,0x141a07060);
  iVar5 = (int)DAT_141a07060;
  if (0 < (int)DAT_141a07060) {
    puVar9 = &DAT_141a07080;
    _Size = param_1[7];
    uVar4 = param_1[8];
    do {
      _Buf2 = &DAT_141a07060 + (longlong)iVar8 * 9 + 1;
      if (0xf < *puVar9) {
        _Buf2 = (undefined8 *)puVar9[-3];
      }
      _Buf1 = param_1 + 5;
      if (0xf < uVar4) {
        _Buf1 = (undefined8 *)param_1[5];
      }
      if ((_Size == puVar9[-1]) && ((_Size == 0 || (iVar7 = memcmp(_Buf1,_Buf2,_Size), iVar7 == 0)))
         ) {
        if (iVar8 != -1) {
          FUN_14006bde0(param_1 + 5,&DAT_141a07060 + (longlong)((iVar8 + 1) % iVar5) * 9 + 1);
        }
        break;
      }
      iVar8 = iVar8 + 1;
      puVar9 = puVar9 + 9;
    } while (iVar8 < iVar5);
  }
  SetWindowPos((HWND)*param_1,(HWND)0x0,
               (local_60.rcNormalPosition.left - iVar3) + *(int *)(param_1 + 10),
               (local_60.rcNormalPosition.top - iVar1) + *(int *)((longlong)param_1 + 0x54),
               local_60.rcNormalPosition.right - local_60.rcNormalPosition.left,
               local_60.rcNormalPosition.bottom - local_60.rcNormalPosition.top,0x40);
  ShowWindow((HWND)*param_1,local_60.showCmd);
  FUN_1405d7030(param_1,iVar2,0);
  return;
}



/* 1405d6e90  FUN_1405d6e90  size=242 */

/* [analysis] win32-platform; 242 bytes, 67 instrs, 9 branches; api: EnumDisplayMonitors
   (USER32.DLL); callers: 0, callees: 2 */

void FUN_1405d6e90(longlong param_1)

{
  size_t _Size;
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  void *_Buf1;
  undefined8 *_Buf2;
  int iVar4;
  ulonglong *puVar5;
  
  iVar4 = 0;
  DAT_141a07060 = 0;
  EnumDisplayMonitors((HDC)0x0,(LPCRECT)0x0,FUN_1405ca060,0x141a07060);
  iVar2 = (int)DAT_141a07060;
  if (0 < (int)DAT_141a07060) {
    _Size = *(size_t *)(param_1 + 0x38);
    puVar5 = &DAT_141a07080;
    uVar1 = *(ulonglong *)(param_1 + 0x40);
    do {
      _Buf2 = &DAT_141a07060 + (longlong)iVar4 * 9 + 1;
      if (0xf < *puVar5) {
        _Buf2 = (undefined8 *)puVar5[-3];
      }
      _Buf1 = (void *)(param_1 + 0x28);
      if (0xf < uVar1) {
        _Buf1 = *(void **)(param_1 + 0x28);
      }
      if ((_Size == puVar5[-1]) && ((_Size == 0 || (iVar3 = memcmp(_Buf1,_Buf2,_Size), iVar3 == 0)))
         ) {
        if (iVar4 == -1) {
          return;
        }
        FUN_14006bde0(param_1 + 0x28,&DAT_141a07060 + (longlong)((iVar4 + 1) % iVar2) * 9 + 1);
        return;
      }
      iVar4 = iVar4 + 1;
      puVar5 = puVar5 + 9;
    } while (iVar4 < iVar2);
  }
  return;
}



/* 1405d6f90  FUN_1405d6f90  size=65 */

/* [analysis] win32-platform; 65 bytes, 16 instrs, 0 branches; api: MonitorFromWindow (USER32.DLL);
   callers: 0, callees: 2 */

void FUN_1405d6f90(undefined8 *param_1)

{
  HMONITOR pHVar1;
  
  FUN_14006bde0(param_1 + 0x1a,param_1 + 5);
  pHVar1 = MonitorFromWindow((HWND)*param_1,2);
  FUN_1405c9eb0(param_1 + 5,pHVar1);
  return;
}



/* 1405d6fe0  FUN_1405d6fe0  size=62 */

/* [analysis] win32-platform; 62 bytes, 14 instrs, 0 branches; api: EnumDisplayMonitors
   (USER32.DLL); callers: 0, callees: 0 */

ulonglong FUN_1405d6fe0(void)

{
  ulonglong uVar1;
  
  DAT_141a07060 = 0;
  EnumDisplayMonitors((HDC)0x0,(LPCRECT)0x0,FUN_1405ca060,0x141a07060);
  uVar1 = DAT_141a07060 & 0xffffffff;
  if (1 < DAT_141a07060._4_4_) {
    uVar1 = 1;
  }
  return uVar1;
}



/* 1405d7030  FUN_1405d7030  size=879 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 879 bytes, 186 instrs, 22 branches; api: GetWindowLongW (USER32.DLL),
   SetWindowLongW (USER32.DLL), SetWindowPos (USER32.DLL), ChangeDisplaySettingsExA (USER32.DLL);
   text: "seWindow::SetFullscreen(): The computer must be restarted for the disp..."
   "seWindow::SetFullscreen(): Failed to change the display mode " "seWindow::SetFullscreen():
   Display mode is not supported " "seWindow::SetFullscreen(): Unable to write settings to the
   registry " "seWindow::SetFullscreen(): An invalid set of flags was passed in "
   "seWindow::SetFullscreen(): An invalid parameter was passed in "; callers: 7, callees: 5 */

void FUN_1405d7030(undefined8 *param_1,int param_2,char param_3)

{
  int iVar1;
  uint uVar2;
  LONG LVar3;
  LPCSTR pCVar4;
  undefined4 uVar5;
  undefined1 auStackY_f8 [32];
  UINT uFlags;
  DEVMODEA local_b8;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  if (param_3 == '\0') {
    iVar1 = *(int *)((longlong)param_1 + 0x24);
    if ((param_2 == iVar1) && (iVar1 != 2)) {
      return;
    }
    if (iVar1 == 1) {
      uVar2 = GetWindowLongW((HWND)*param_1,-0x10);
      SetWindowLongW((HWND)*param_1,-0x10,uVar2 | 0xcf0000);
      SetWindowPos((HWND)*param_1,(HWND)0x0,*(int *)((longlong)param_1 + 0xbc),
                   *(int *)(param_1 + 0x18),*(int *)((longlong)param_1 + 0xc4),
                   *(int *)(param_1 + 0x19),0x30);
    }
    else if ((iVar1 == 2) && (param_2 != 2)) {
      pCVar4 = (LPCSTR)(param_1 + 5);
      if (0xf < (ulonglong)param_1[8]) {
        pCVar4 = (LPCSTR)param_1[5];
      }
      ChangeDisplaySettingsExA(pCVar4,(DEVMODEA *)0x0,(HWND)0x0,0,(LPVOID)0x0);
      uVar2 = GetWindowLongW((HWND)*param_1,-0x10);
      SetWindowLongW((HWND)*param_1,-0x10,uVar2 | 0xcf0000);
      FUN_1405c9eb0(param_1 + 5,param_1[9]);
      SetWindowPos((HWND)*param_1,(HWND)0x0,*(int *)((longlong)param_1 + 0xbc),
                   *(int *)(param_1 + 0x18),*(int *)((longlong)param_1 + 0xc4),
                   *(int *)(param_1 + 0x19),0x310);
    }
  }
  *(int *)((longlong)param_1 + 0x24) = param_2;
  if (param_2 == 1) {
    FUN_1405d7440(param_1);
    uVar2 = GetWindowLongW((HWND)*param_1,-0x10);
    SetWindowLongW((HWND)*param_1,-0x10,uVar2 & 0xff30ffff);
    uFlags = 0x30;
  }
  else {
    if (param_2 != 2) {
      return;
    }
    FUN_1405d7440(param_1);
    uVar2 = GetWindowLongW((HWND)*param_1,-0x10);
    SetWindowLongW((HWND)*param_1,-0x10,uVar2 & 0xff30ffff);
    pCVar4 = (LPCSTR)(param_1 + 5);
    local_b8.dmReserved2 = 0;
    local_b8.dmPanningWidth = 0;
    local_b8.dmPanningHeight = 0;
    local_b8.dmSpecVersion = 0;
    local_b8.dmDriverVersion = 0;
    local_b8.dmSize = 0x9c;
    local_b8.dmDriverExtra = 0;
    local_b8._40_8_ = 0x580000;
    local_b8.dmFormName[0x1a] = '\0';
    local_b8.dmFormName[0x1b] = '\0';
    local_b8.dmFormName[0x1c] = '\0';
    local_b8.dmFormName[0x1d] = '\0';
    local_b8.dmFormName[0x1e] = '\0';
    local_b8.dmFormName[0x1f] = '\0';
    local_b8.dmLogPixels = 0;
    local_b8._104_8_ = (ulonglong)*(uint *)(param_1 + 0x10) << 0x20;
    local_b8.field17_0x74.dmDisplayFlags = 0;
    local_b8.dmPelsHeight = *(uint *)((longlong)param_1 + 0x84);
    local_b8.dmICMMethod = 0;
    local_b8.dmDisplayFrequency = *(uint *)((longlong)param_1 + 0x7c);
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
    local_b8.dmICMIntent = 0;
    local_b8.dmMediaType = 0;
    local_b8.dmDitherType = 0;
    local_b8.dmReserved1 = 0;
    if (0xf < (ulonglong)param_1[8]) {
      pCVar4 = (LPCSTR)param_1[5];
    }
    LVar3 = ChangeDisplaySettingsExA(pCVar4,&local_b8,(HWND)0x0,4,(LPVOID)0x0);
    if (LVar3 != 0) {
      switch(LVar3) {
      default:
        uVar5 = FUN_14029dca0("seWindow::SetFullscreen(): ChangeDisplaySettings() returned %i\n",
                              LVar3);
        break;
      case 1:
        uVar5 = FUN_14029dca0(
                             "seWindow::SetFullscreen(): The computer must be restarted for the display mode to work\n"
                             );
        break;
      case -6:
        uVar5 = FUN_14029dca0(
                             "seWindow::SetFullscreen(): The settings change was unsuccessful because the system is DualView capable"
                             );
        break;
      case -5:
        uVar5 = FUN_14029dca0("seWindow::SetFullscreen(): An invalid parameter was passed in\n");
        break;
      case -4:
        uVar5 = FUN_14029dca0("seWindow::SetFullscreen(): An invalid set of flags was passed in\n");
        break;
      case -3:
        uVar5 = FUN_14029dca0(
                             "seWindow::SetFullscreen(): Unable to write settings to the registry\n"
                             );
        break;
      case -2:
        uVar5 = FUN_14029dca0("seWindow::SetFullscreen(): Display mode is not supported\n");
        break;
      case -1:
        uVar5 = FUN_14029dca0("seWindow::SetFullscreen(): Failed to change the display mode\n");
      }
      FUN_140433880(uVar5,DAT_1407f2b4c);
    }
    FUN_1405c9eb0(param_1 + 5,param_1[9]);
    uFlags = 0x60;
  }
  SetWindowPos((HWND)*param_1,(HWND)0x0,*(int *)(param_1 + 10),*(int *)((longlong)param_1 + 0x54),
               *(int *)(param_1 + 0xb),*(int *)((longlong)param_1 + 0x5c),uFlags);
  return;
}



/* 1405d73d0  FUN_1405d73d0  size=99 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 99 bytes, 22 instrs, 0 branches; api: GetWindowRect (USER32.DLL);
   callers: 3, callees: 1 */

void FUN_1405d73d0(void)

{
  undefined1 auStack_48 [32];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_48;
  GetWindowRect(DAT_1407fb9d0,&local_28);
  DAT_1407fba60 = local_28.left;
  DAT_1407fba68 = local_28.right - local_28.left;
  DAT_1407fba64 = local_28.top;
  DAT_1407fba6c = local_28.bottom - local_28.top;
  return;
}



/* 1405d7440  FUN_1405d7440  size=104 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 104 bytes, 25 instrs, 0 branches; api: GetWindowRect (USER32.DLL);
   callers: 3, callees: 1 */

void FUN_1405d7440(undefined8 *param_1)

{
  undefined1 auStack_48 [32];
  tagRECT local_28;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_48;
  GetWindowRect((HWND)*param_1,&local_28);
  *(LONG *)((longlong)param_1 + 0xbc) = local_28.left;
  *(LONG *)((longlong)param_1 + 0xc4) = local_28.right - local_28.left;
  *(LONG *)(param_1 + 0x18) = local_28.top;
  *(LONG *)(param_1 + 0x19) = local_28.bottom - local_28.top;
  return;
}



/* 1405d74b0  FUN_1405d74b0  size=269 */

/* [analysis] win32-platform; 269 bytes, 75 instrs, 4 branches; api: SetWindowPos (USER32.DLL),
   MonitorFromWindow (USER32.DLL); callers: 0, callees: 2 */

void FUN_1405d74b0(undefined8 *param_1,int param_2,int param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  HMONITOR pHVar3;
  int cy;
  int cx;
  int X;
  
  SetWindowPos((HWND)*param_1,(HWND)0x0,param_2,param_3,param_4,param_5,0);
  FUN_14006bde0(param_1 + 0x1a,param_1 + 5);
  pHVar3 = MonitorFromWindow((HWND)*param_1,2);
  FUN_1405c9eb0(param_1 + 5,pHVar3);
  iVar1 = *(int *)(param_1 + 0xb);
  cx = 0x280;
  if ((0x27f < param_4) && (cx = param_4, iVar1 < param_4)) {
    cx = iVar1;
  }
  iVar2 = *(int *)((longlong)param_1 + 0x5c);
  cy = 0x1e0;
  if ((0x1df < param_5) && (cy = param_5, iVar2 < param_5)) {
    cy = iVar2;
  }
  X = *(int *)(param_1 + 10);
  iVar1 = (X - cx) + iVar1;
  if ((X <= param_2) && (X = param_2, iVar1 < param_2)) {
    X = iVar1;
  }
  iVar1 = *(int *)((longlong)param_1 + 0x54);
  iVar2 = (iVar1 - cy) + iVar2;
  if ((iVar1 <= param_3) && (iVar1 = param_3, iVar2 < param_3)) {
    iVar1 = iVar2;
  }
  SetWindowPos((HWND)*param_1,(HWND)0x0,X,iVar1,cx,cy,0);
  return;
}



/* 1405d75d0  FUN_1405d75d0  size=50 */

/* [analysis] win32-platform; 50 bytes, 13 instrs, 1 branches; api: GetWindowLongW (USER32.DLL),
   SetWindowLongW (USER32.DLL); callers: 0, callees: 0 */

void FUN_1405d75d0(undefined8 *param_1)

{
  uint uVar1;
  
  uVar1 = GetWindowLongW((HWND)*param_1,-0x10);
                    /* WARNING: Could not recover jumptable at 0x0001405d75fb. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetWindowLongW((HWND)*param_1,-0x10,uVar1 & 0xfeffffff);
  return;
}



/* 1405d7610  FUN_1405d7610  size=50 */

/* [analysis] win32-platform; 50 bytes, 13 instrs, 1 branches; api: GetWindowLongW (USER32.DLL),
   SetWindowLongW (USER32.DLL); callers: 0, callees: 0 */

void FUN_1405d7610(undefined8 *param_1)

{
  uint uVar1;
  
  uVar1 = GetWindowLongW((HWND)*param_1,-0x10);
                    /* WARNING: Could not recover jumptable at 0x0001405d763b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetWindowLongW((HWND)*param_1,-0x10,uVar1 | 0x1000000);
  return;
}



/* 1405d7790  FUN_1405d7790  size=406 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 406 bytes, 79 instrs, 5 branches; api: GetLastError (KERNEL32.DLL),
   MessageBoxW (USER32.DLL); text: "%s: code 0x%x" "%s: ERROR_INVALID_PROFILE_ARB" "%s:
   ERROR_INVALID_VERSION_ARB" "=CRITICAL ERROR, CANNOT START!" "EXITING..."; callers: 14, callees: 6
    */

void FUN_1405d7790(undefined8 param_1,undefined8 param_2)

{
  DWORD DVar1;
  LPCWSTR **lpText;
  wchar_t *pwVar2;
  longlong lVar3;
  undefined1 auStack_878 [32];
  undefined8 local_858;
  undefined1 *local_850;
  LPCWSTR **local_848;
  undefined8 uStack_840;
  undefined8 local_838;
  ulonglong local_830;
  LPCWSTR **local_828;
  undefined1 local_818 [2048];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_878;
  DVar1 = GetLastError();
  if (DVar1 == 0x2095) {
    pwVar2 = L"%s: ERROR_INVALID_VERSION_ARB";
  }
  else {
    if (DVar1 != 0x2096) {
      local_858 = CONCAT44(local_858._4_4_,DVar1);
      FUN_140025860(local_818,0x400,L"%s: code 0x%x",param_2);
      goto LAB_1405d77fc;
    }
    pwVar2 = L"%s: ERROR_INVALID_PROFILE_ARB";
  }
  FUN_140025860(local_818,0x400,pwVar2,param_2);
LAB_1405d77fc:
  FUN_14029dca0(&DAT_1406c9504,local_818);
  local_850 = local_818;
  local_858 = DAT_1407f2bd4;
  FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%s.\n%s.\n%s.",
                DAT_1407f2bc4);
  local_848 = (LPCWSTR **)0x0;
  uStack_840 = 0;
  local_838 = 0;
  local_830 = 0;
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar3 * 2) != 0);
  FUN_14001f2d0(&local_848);
  local_828 = (LPCWSTR **)&local_848;
  FUN_1405e36a0(&DAT_141a088b0,L"CRITICAL ERROR, CANNOT START!");
  lpText = (LPCWSTR **)&local_848;
  if (7 < local_830) {
    lpText = local_848;
  }
  MessageBoxW(DAT_1407fb9d0,(LPCWSTR)lpText,DAT_1407f2b64,0x40010);
  FUN_1405e36a0(&DAT_141a088b0,L"EXITING...");
  DAT_1407611d0 = 0x1a000;
  FUN_14001b890(&local_848);
  DAT_1407611d0 = 0x1a000;
  return;
}



/* 1405d7930  FUN_1405d7930  size=92 */

/* [analysis] engine; 92 bytes, 24 instrs, 5 branches; callers: 0, callees: 2 */

void FUN_1405d7930(void)

{
  int local_res8;
  
  if (DAT_1407fb9f4 == 0) {
    local_res8 = (DAT_1407fba42 != '\0') + 1;
  }
  else if ((DAT_1407fb9f4 == 1) || (DAT_1407fb9f4 == 2)) {
    local_res8 = 0;
  }
  DAT_1407fba81 = 1;
  FUN_1405d7030(&DAT_1407fb9d0,local_res8,0);
  DAT_1407fba81 = 0;
  FUN_1405d7a00(&DAT_1407fb9d0);
  return;
}



/* 1405d79a0  FUN_1405d79a0  size=46 */

/* [analysis] engine; 46 bytes, 8 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1405d79a0(void)

{
  DAT_1407fba81 = 1;
  FUN_1405d6b70(&DAT_1407fb9d0);
  DAT_1407fba81 = 0;
  FUN_1405d7a00(&DAT_1407fb9d0);
  return;
}



/* 1405d7a00  FUN_1405d7a00  size=298 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 298 bytes, 59 instrs, 6 branches; callers: 11, callees: 5 */

void FUN_1405d7a00(longlong param_1)

{
  int iVar1;
  int *piVar2;
  float fVar3;
  
  if (DAT_140807baa != '\0') {
    if ((*(int *)(param_1 + 0x88) != *(int *)(param_1 + 0xb4)) ||
       (*(int *)(param_1 + 0x8c) != *(int *)(param_1 + 0xb8))) {
      *(undefined4 *)(param_1 + 0xb8) = *(undefined4 *)(param_1 + 0x8c);
      *(int *)(param_1 + 0xb4) = *(int *)(param_1 + 0x88);
      _DAT_1419d5ac8 = 0;
      _DAT_1419d5ad0 = *(undefined4 *)(param_1 + 0x88);
      _DAT_1419d5ad4 = *(undefined4 *)(param_1 + 0x8c);
      fVar3 = (float)*(int *)(param_1 + 0x88) / (float)*(int *)(param_1 + 0x8c);
      *(float *)(param_1 + 0x78) = fVar3;
      FUN_140574470(&DAT_1419d46d0,DAT_1419d5a10,(double)(fVar3 / *(float *)(param_1 + 0x74)),
                    0x3f847ae140000000,0x4202a05f20000000,0);
      piVar2 = &DAT_140e63ee8;
      if (DAT_140e63ee0 != (int *)0x0) {
        piVar2 = DAT_140e63ee0;
      }
      iVar1 = *piVar2;
      if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
        _DAT_140e672d4 = DAT_140e672d0;
        _DAT_140e672dc = DAT_140e672d8;
      }
      FUN_140328cb0(&DAT_140e63d90,0);
      FUN_14018ddc0();
      FUN_140193c30();
      FUN_140372940(&DAT_140eac970,1);
      return;
    }
  }
  return;
}



/* 1405d7b30  FUN_1405d7b30  size=62 */

/* [analysis] engine; 62 bytes, 15 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_1405d7b30(undefined8 param_1,char param_2)

{
  if (DAT_1407fba80 == param_2) {
    return;
  }
  if (param_2 == '\0') {
    FUN_1405d6ab0();
    return;
  }
  FUN_140399270(&DAT_140eb7850,0x3f800000);
  DAT_1407fba80 = 1;
  return;
}



/* 1405d7ba0  FUN_1405d7ba0  size=171 */

/* [analysis] win32-platform; 171 bytes, 42 instrs, 2 branches; api: ShowWindow (USER32.DLL),
   MonitorFromWindow (USER32.DLL), SetForegroundWindow (USER32.DLL); callers: 3, callees: 5 */

void FUN_1405d7ba0(undefined8 *param_1,undefined1 param_2)

{
  HMONITOR pHVar1;
  int nCmdShow;
  
  nCmdShow = 5;
  if (*(char *)((longlong)param_1 + 0x71) != '\0') {
    nCmdShow = 3;
  }
  ShowWindow((HWND)*param_1,nCmdShow);
  FUN_14006bde0(param_1 + 0x1a,param_1 + 5);
  pHVar1 = MonitorFromWindow((HWND)*param_1,2);
  FUN_1405c9eb0(param_1 + 5,pHVar1);
  *(bool *)((longlong)param_1 + 0x72) = *(int *)((longlong)param_1 + 0x24) == 2;
  if (*(int *)((longlong)param_1 + 0x24) != 0) {
    FUN_1405d7030(param_1,DAT_1407fb9f4,param_2);
  }
  FUN_1405d7440(param_1);
  *(undefined1 *)((longlong)param_1 + 0xb1) = 0;
  FUN_1405d7a00(param_1);
                    /* WARNING: Could not recover jumptable at 0x0001405d7c44. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetForegroundWindow((HWND)*param_1);
  return;
}



/* 1405d7c60  FUN_1405d7c60  size=193 */

/* [analysis] win32-platform; 193 bytes, 50 instrs, 4 branches; api: OpenClipboard (USER32.DLL),
   EmptyClipboard (USER32.DLL), GlobalAlloc (KERNEL32.DLL), GlobalLock (KERNEL32.DLL), GlobalUnlock
   (KERNEL32.DLL), SetClipboardData (USER32.DLL), GlobalFree (KERNEL32.DLL), CloseClipboard
   (USER32.DLL); callers: 9, callees: 1 */

ulonglong FUN_1405d7c60(undefined8 *param_1)

{
  SIZE_T dwBytes;
  BOOL BVar1;
  undefined4 extraout_var;
  HGLOBAL hMem;
  LPVOID pvVar2;
  HANDLE pvVar3;
  undefined4 extraout_var_00;
  ulonglong uVar4;
  undefined4 extraout_var_01;
  
  BVar1 = OpenClipboard(DAT_1407fb9d0);
  uVar4 = CONCAT44(extraout_var,BVar1);
  if (BVar1 != 0) {
    EmptyClipboard();
    dwBytes = param_1[2] * 2 + 2;
    hMem = GlobalAlloc(2,dwBytes);
    pvVar2 = GlobalLock(hMem);
    uVar4 = 0;
    if (pvVar2 != (LPVOID)0x0) {
      if (7 < (ulonglong)param_1[3]) {
        param_1 = (undefined8 *)*param_1;
      }
      FUN_1405f3b80(pvVar2,param_1,dwBytes);
      GlobalUnlock(hMem);
      pvVar3 = SetClipboardData(0xd,hMem);
      if (pvVar3 != (HANDLE)0x0) {
        BVar1 = CloseClipboard();
        return CONCAT71((int7)(CONCAT44(extraout_var_01,BVar1) >> 8),1);
      }
      GlobalFree(hMem);
      BVar1 = CloseClipboard();
      uVar4 = CONCAT44(extraout_var_00,BVar1);
    }
  }
  return uVar4 & 0xffffffffffffff00;
}



/* 1405d7d30  FUN_1405d7d30  size=347 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 347 bytes, 87 instrs, 8 branches; api: IsClipboardFormatAvailable
   (USER32.DLL), OpenClipboard (USER32.DLL), GetClipboardData (USER32.DLL), GlobalLock
   (KERNEL32.DLL), FUN_14014aa00, GlobalUnlock (KERNEL32.DLL), CloseClipboard (USER32.DLL); callers:
   3, callees: 4 */

ulonglong FUN_1405d7d30(undefined8 *param_1)

{
  BOOL BVar1;
  undefined8 *puVar2;
  undefined4 extraout_var;
  undefined4 extraout_var_00;
  HANDLE hMem;
  LPVOID pvVar3;
  undefined4 extraout_var_01;
  ulonglong uVar4;
  longlong lVar5;
  undefined1 auStackY_68 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  param_1[2] = 0;
  puVar2 = param_1;
  if (7 < (ulonglong)param_1[3]) {
    puVar2 = (undefined8 *)*param_1;
  }
  *(undefined2 *)puVar2 = 0;
  BVar1 = IsClipboardFormatAvailable(0xd);
  uVar4 = CONCAT44(extraout_var,BVar1);
  if (BVar1 != 0) {
    BVar1 = OpenClipboard(DAT_1407fb9d0);
    uVar4 = CONCAT44(extraout_var_00,BVar1);
    if (BVar1 != 0) {
      hMem = GetClipboardData(0xd);
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      pvVar3 = GlobalLock(hMem);
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while (*(short *)((longlong)pvVar3 + lVar5 * 2) != 0);
      FUN_14001f2d0(local_38,pvVar3);
      FUN_14001cba0(param_1,local_38);
      if (7 < (ulonglong)local_38[3]) {
        if ((0xfff < local_38[3] * 2 + 2U) &&
           (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      GlobalUnlock(hMem);
      BVar1 = CloseClipboard();
      return CONCAT71((int7)(CONCAT44(extraout_var_01,BVar1) >> 8),1);
    }
  }
  return uVar4 & 0xffffffffffffff00;
}



/* 1405d7ea0  FUN_1405d7ea0  size=224 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 224 bytes, 53 instrs, 5 branches; api: MessageBoxW (USER32.DLL); text:
   "=CRITICAL ERROR, CANNOT START!" "EXITING..."; callers: 1, callees: 3 */

undefined8 FUN_1405d7ea0(int param_1,LPCWSTR param_2)

{
  int iVar1;
  LPCWSTR pWVar2;
  undefined1 auStack_38 [32];
  LPCWSTR local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStack_38;
  local_18 = param_2;
  if (param_1 == 0) {
    pWVar2 = param_2;
    if (7 < *(ulonglong *)(param_2 + 0xc)) {
      pWVar2 = *(LPCWSTR *)param_2;
    }
    iVar1 = MessageBoxW(DAT_1407fb9d0,pWVar2,DAT_1407f2b5c,0x40034);
    if (iVar1 == 6) {
      FUN_14001b890(param_2);
      return 1;
    }
  }
  else if (param_1 == 1) {
    FUN_1405e36a0(&DAT_141a088b0,L"CRITICAL ERROR, CANNOT START!");
    pWVar2 = param_2;
    if (7 < *(ulonglong *)(param_2 + 0xc)) {
      pWVar2 = *(LPCWSTR *)param_2;
    }
    MessageBoxW(DAT_1407fb9d0,pWVar2,DAT_1407f2b64,0x40010);
  }
  FUN_1405e36a0(&DAT_141a088b0,L"EXITING...");
  DAT_1407611d0 = 0x1a000;
  FUN_14001b890(param_2);
  return 0;
}



/* 1405d7fb0  FUN_1405d7fb0  size=97 */

/* WARNING: Restarted to delay deadcode elimination for space: register */
/* [analysis] win32-platform; 97 bytes, 19 instrs, 1 branches; api: wsprintfW (USER32.DLL),
   SetWindowTextW (USER32.DLL); text: "%s (%dx%d)"; callers: 3, callees: 0 */

void FUN_1405d7fb0(void)

{
  wsprintfW((LPWSTR)(*(longlong *)ThreadLocalStoragePointer + 0x2a00),L"%s (%dx%d)",DAT_140d943f0,
            DAT_1407fba58);
                    /* WARNING: Could not recover jumptable at 0x0001405d800a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  SetWindowTextW(DAT_1407fb9d0,(LPCWSTR)(*(longlong *)ThreadLocalStoragePointer + 0x2a00));
  return;
}



/* 1405d8020  FUN_1405d8020  size=41 */

/* [analysis] engine; 41 bytes, 10 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1405d8020(longlong param_1)

{
  *(undefined1 *)(param_1 + 0xb1) = 1;
  FUN_1405d6b70();
  *(undefined1 *)(param_1 + 0xb1) = 0;
  FUN_1405d7a00(param_1);
  return;
}



/* 1405d8070  FUN_1405d8070  size=1375 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 1375 bytes, 328 instrs, 28 branches; api: FUN_14014aa00,
   RegCreateKeyExA (ADVAPI32.DLL), RegSetValueExA (ADVAPI32.DLL), RegCloseKey (ADVAPI32.DLL); text:
   "URL:SpaceEngine Location Protocol" "" "%1"" "URL Protocol" "se\DefaultIcon"
   "se\shell\open\command"; callers: 1, callees: 6 */

undefined8 FUN_1405d8070(void)

{
  ulonglong uVar1;
  BYTE *pBVar2;
  longlong lVar3;
  longlong lVar4;
  LSTATUS LVar5;
  BYTE ****ppppBVar6;
  undefined8 ****ppppuVar7;
  undefined8 *puVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  undefined1 auStackY_118 [32];
  BYTE local_c8 [8];
  HKEY local_c0;
  BYTE ****local_b8;
  undefined8 uStack_b0;
  ulonglong local_a8;
  ulonglong uStack_a0;
  BYTE ****local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong uStack_80;
  BYTE ****local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  undefined8 ****local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_118;
  local_c8[0] = '\0';
  local_78 = (BYTE ****)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_78 = (BYTE ****)FUN_14001ae20(0x30);
  local_68 = 0x21;
  uStack_60 = 0x2f;
  *local_78 = (BYTE ***)0x636170533a4c5255;
  local_78[1] = (BYTE ***)0x20656e69676e4565;
  *(undefined4 *)(local_78 + 2) = 0x61636f4c;
  builtin_memcpy((BYTE *)((longlong)local_78 + 0x14),"tion",4);
  *(undefined4 *)(local_78 + 3) = 0x6f725020;
  builtin_memcpy((BYTE *)((longlong)local_78 + 0x1c),"toco",4);
  *(BYTE *)(local_78 + 4) = 'l';
  *(BYTE *)((longlong)local_78 + 0x21) = '\0';
  lVar4 = DAT_140d94768;
  if (0x7fffffffffffffffU - DAT_140d94768 < 2) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar8 = &DAT_140d94758;
  if (0xf < DAT_140d94770) {
    puVar8 = DAT_140d94758;
  }
  local_b8 = (BYTE ****)0x0;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0;
  uVar1 = DAT_140d94768 + 2;
  uVar9 = 0xf;
  ppppBVar6 = (BYTE ****)&local_b8;
  if (0xf < uVar1) {
    uVar9 = uVar1 | 0xf;
    if (uVar9 < 0x8000000000000000) {
      if (uVar9 < 0x16) {
        uVar9 = 0x16;
      }
    }
    else {
      uVar9 = 0x7fffffffffffffff;
    }
    ppppBVar6 = (BYTE ****)FUN_14001ae20(uVar9 + 1);
    local_b8 = ppppBVar6;
  }
  local_a8 = uVar1;
  uStack_a0 = uVar9;
  FUN_1405f3b80(ppppBVar6,puVar8,lVar4);
  lVar3 = DAT_140d94748;
  pBVar2 = (BYTE *)((longlong)ppppBVar6 + lVar4);
  pBVar2[0] = ',';
  pBVar2[1] = '1';
  *(BYTE *)((longlong)ppppBVar6 + uVar1) = '\0';
  if (DAT_140d94748 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar8 = &DAT_140d94738;
  if (0xf < DAT_140d94750) {
    puVar8 = DAT_140d94738;
  }
  local_50 = (undefined8 ****)0x0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  uVar1 = DAT_140d94748 + 1;
  uVar9 = 0xf;
  ppppuVar7 = &local_50;
  if (0xf < uVar1) {
    uVar9 = uVar1 | 0xf;
    if (uVar9 < 0x8000000000000000) {
      if (uVar9 < 0x16) {
        uVar9 = 0x16;
      }
    }
    else {
      uVar9 = 0x7fffffffffffffff;
    }
    ppppuVar7 = (undefined8 ****)FUN_14001ae20(uVar9 + 1);
    local_50 = ppppuVar7;
  }
  local_40 = uVar1;
  uStack_38 = uVar9;
  *(undefined1 *)ppppuVar7 = 0x22;
  FUN_1405f3b80((undefined1 *)((longlong)ppppuVar7 + 1),puVar8,lVar3);
  *(undefined1 *)((longlong)ppppuVar7 + uVar1) = 0;
  puVar8 = (undefined8 *)FUN_14001a5f0(&local_50,"\" \"%1\"");
  local_98 = (BYTE ****)*puVar8;
  uStack_90 = puVar8[1];
  local_88 = puVar8[2];
  uStack_80 = puVar8[3];
  puVar8[2] = 0;
  puVar8[3] = 0xf;
  *(undefined1 *)puVar8 = 0;
  if (0xf < uStack_38) {
    if (0xfff < uStack_38 + 1) {
      if ((undefined1 *)0x1f < (undefined1 *)((longlong)local_50 + (-8 - (longlong)local_50[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  LVar5 = RegCreateKeyExA((HKEY)0xffffffff80000000,"se",0,(LPSTR)0x0,0,2,(LPSECURITY_ATTRIBUTES)0x0,
                          &local_c0,(LPDWORD)0x0);
  if (LVar5 != 0) goto LAB_1405d8474;
  ppppBVar6 = (BYTE ****)&local_78;
  if (0xf < uStack_60) {
    ppppBVar6 = local_78;
  }
  LVar5 = RegSetValueExA(local_c0,(LPCSTR)0x0,0,1,(BYTE *)ppppBVar6,(DWORD)local_68);
  if (LVar5 == 0) {
    LVar5 = RegSetValueExA(local_c0,"URL Protocol",0,1,local_c8,1);
    if (LVar5 != 0) goto LAB_1405d846e;
    RegCloseKey(local_c0);
    LVar5 = RegCreateKeyExA((HKEY)0xffffffff80000000,"se\\DefaultIcon",0,(LPSTR)0x0,0,2,
                            (LPSECURITY_ATTRIBUTES)0x0,&local_c0,(LPDWORD)0x0);
    if (LVar5 == 0) {
      ppppBVar6 = (BYTE ****)&local_b8;
      if (0xf < uStack_a0) {
        ppppBVar6 = local_b8;
      }
      LVar5 = RegSetValueExA(local_c0,(LPCSTR)0x0,0,1,(BYTE *)ppppBVar6,(DWORD)local_a8);
      if (LVar5 == 0) {
        RegCloseKey(local_c0);
        LVar5 = RegCreateKeyExA((HKEY)0xffffffff80000000,"se\\shell\\open\\command",0,(LPSTR)0x0,0,2
                                ,(LPSECURITY_ATTRIBUTES)0x0,&local_c0,(LPDWORD)0x0);
        if (LVar5 != 0) goto LAB_1405d8474;
        ppppBVar6 = (BYTE ****)&local_98;
        if (0xf < uStack_80) {
          ppppBVar6 = local_98;
        }
        LVar5 = RegSetValueExA(local_c0,(LPCSTR)0x0,0,1,(BYTE *)ppppBVar6,(DWORD)local_88);
        if (LVar5 == 0) {
          RegCloseKey(local_c0);
          uVar10 = 1;
          goto LAB_1405d8476;
        }
      }
      goto LAB_1405d846e;
    }
  }
  else {
LAB_1405d846e:
    RegCloseKey(local_c0);
  }
LAB_1405d8474:
  uVar10 = 0;
LAB_1405d8476:
  if (0xf < uStack_80) {
    if (0xfff < uStack_80 + 1) {
      if ((BYTE *)0x1f < (BYTE *)((longlong)local_98 + (-8 - (longlong)local_98[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_88 = 0;
  uStack_80 = 0xf;
  local_98 = (BYTE ****)((ulonglong)local_98 & 0xffffffffffffff00);
  if (0xf < uStack_a0) {
    if (0xfff < uStack_a0 + 1) {
      if ((BYTE *)0x1f < (BYTE *)((longlong)local_b8 + (-8 - (longlong)local_b8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_a8 = 0;
  uStack_a0 = 0xf;
  local_b8 = (BYTE ****)((ulonglong)local_b8 & 0xffffffffffffff00);
  if (0xf < uStack_60) {
    if (0xfff < uStack_60 + 1) {
      if ((BYTE *)0x1f < (BYTE *)((longlong)local_78 + (-8 - (longlong)local_78[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return uVar10;
}



/* 1405d85e0  FUN_1405d85e0  size=44 */

/* [analysis] engine; 44 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1405d85e0(longlong param_1,undefined8 param_2)

{
  *(undefined1 *)(param_1 + 0xb1) = 1;
  FUN_1405d7030(param_1,param_2,0);
  *(undefined1 *)(param_1 + 0xb1) = 0;
  FUN_1405d7a00(param_1);
  return;
}



/* 1405d8620  FUN_1405d8620  size=240 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 240 bytes, 62 instrs, 0 branches; api: GetWindowLongW (USER32.DLL),
   SetWindowLongW (USER32.DLL), AdjustWindowRectExForDpi (USER32.DLL), SetWindowPos (USER32.DLL),
   GetClientRect (USER32.DLL); callers: 0, callees: 1 */

void FUN_1405d8620(undefined8 *param_1,int *param_2,int *param_3)

{
  uint uVar1;
  undefined1 auStackY_78 [32];
  tagRECT local_38;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_78;
  local_38.left = 0;
  local_38.top = 0;
  local_38.right = *param_2;
  local_38.bottom = *param_3;
  uVar1 = GetWindowLongW((HWND)*param_1,-0x10);
  SetWindowLongW((HWND)*param_1,-0x10,uVar1 & 0xfeffffff);
  AdjustWindowRectExForDpi(&local_38,0xcf0000,0,0);
  *(LONG *)(param_1 + 0x13) = local_38.right - local_38.left;
  *(LONG *)((longlong)param_1 + 0x9c) = local_38.bottom - local_38.top;
  SetWindowPos((HWND)*param_1,(HWND)0x0,*(int *)(param_1 + 0x12),*(int *)((longlong)param_1 + 0x94),
               local_38.right - local_38.left,local_38.bottom - local_38.top,0x60);
  GetClientRect((HWND)*param_1,&local_38);
  *param_2 = local_38.right - local_38.left;
  *param_3 = local_38.bottom - local_38.top;
  return;
}



/* 1405d8760  seVive::vfunction22  size=11 */

/* [analysis] engine; 11 bytes, 3 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seVive::vfunction22(seVive *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001405d8767. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)(this->seVive_data).offset_0x10 + 0x38))();
  return;
}



/* 1405d8780  seVive::vfunction21  size=609 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 609 bytes, 129 instrs, 22 branches; api: glFlush (OPENGL32.DLL);
   callers: 0, callees: 2 */

ulonglong __thiscall seVive::vfunction21(seVive *this)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  undefined8 uVar6;
  uint7 uVar7;
  char *pcVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined1 auStack_c8 [32];
  undefined4 local_a8;
  ulonglong local_98;
  undefined4 local_90;
  undefined4 local_8c;
  ulonglong local_88;
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  float local_74;
  undefined4 local_70;
  undefined4 local_6c;
  int local_68;
  int local_64;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_c8;
  plVar1 = (longlong *)(this->seVive_data).offset_0x10;
  if (plVar1 == (longlong *)0x0) {
    local_28 = local_28 & 0xffffffffffffff00;
  }
  else {
    local_78 = 0;
    uVar9 = (ulonglong)
            *(uint *)((longlong)&this[0x220].seVive_data.offset_0x0 +
                     (longlong)*(int *)&this[0x220].vftablePtr * 4);
    uVar10 = (ulonglong)
             *(uint *)((longlong)&this[0x220].vftablePtr +
                      (longlong)*(int *)&this[0x220].vftablePtr * 4 + 4);
    lVar2 = (this->seVive_data).offset_0x0;
    local_a8 = 0;
    local_74 = 1.0 - *(float *)(lVar2 + 0x23e4);
    local_70 = *(undefined4 *)(lVar2 + 0x23e0);
    local_6c = 0x3f800000;
    local_90 = 1;
    local_8c = 1;
    local_98 = uVar10;
    iVar4 = (**(code **)(*plVar1 + 0x28))(plVar1,0,&local_98,&local_78);
    plVar1 = (longlong *)(this->seVive_data).offset_0x10;
    local_80 = 1;
    local_7c = 1;
    local_a8 = 0;
    local_88 = uVar9;
    iVar5 = (**(code **)(*plVar1 + 0x28))(plVar1,1,&local_88,&local_78);
    glFlush();
    if (DAT_140807c26 != '\0') {
      (*DAT_140804e68)(uVar10,0);
      (*DAT_140804e68)(uVar9,0);
      FUN_1403053c0(&this[0x220].seVive_data.offset_0x18);
    }
    plVar1 = (longlong *)(this->seVive_data).offset_0x8;
    *(undefined4 *)&this[0x220].vftablePtr = 0;
    uVar6 = (**(code **)(*plVar1 + 0xe8))(plVar1,&local_68,0x40);
    cVar3 = (char)uVar6;
    while (cVar3 != '\0') {
      if (local_64 == 0) {
        if (local_68 == 0x67) {
          lVar2 = (this->seVive_data).offset_0x0;
          pcVar8 = *(char **)(lVar2 + 0xb48);
          if (pcVar8 == (char *)0x0) {
            pcVar8 = (char *)(lVar2 + 0xb50);
          }
          if ((*pcVar8 != '\0') && (*(char *)(lVar2 + 0x23c4) != '\0')) {
            *(undefined1 *)(lVar2 + 0x27f7) = 1;
          }
        }
        else if (local_68 == 0x68) {
          lVar2 = (this->seVive_data).offset_0x0;
          pcVar8 = *(char **)(lVar2 + 0xb48);
          if (pcVar8 == (char *)0x0) {
            pcVar8 = (char *)(lVar2 + 0xb50);
          }
          if ((*pcVar8 != '\0') && (*(char *)(lVar2 + 0x23c4) != '\0')) {
            *(undefined1 *)(lVar2 + 0x27f7) = 0;
          }
        }
        else if (local_68 == 0x6a) {
          *(undefined1 *)((this->seVive_data).offset_0x0 + 0x27f6) = 1;
        }
        else if (local_68 == 0x6b) {
          *(undefined1 *)((this->seVive_data).offset_0x0 + 0x27f6) = 0;
        }
      }
      plVar1 = (longlong *)(this->seVive_data).offset_0x8;
      uVar6 = (**(code **)(*plVar1 + 0xe8))(plVar1,&local_68,0x40);
      cVar3 = (char)uVar6;
    }
    uVar7 = (uint7)((ulonglong)uVar6 >> 8);
    if ((iVar4 == 0) && (iVar5 == 0)) {
      local_28 = CONCAT71(uVar7,1);
    }
    else {
      local_28 = (ulonglong)uVar7 << 8;
    }
  }
  return local_28;
}



/* 1405d89f0  seVive::vfunction7  size=63 */

/* [analysis] engine; 63 bytes, 15 instrs, 3 branches; callers: 0, callees: 0 */

void __thiscall seVive::vfunction7(seVive *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((this->seVive_data).offset_0x10 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)
             ((longlong)&this[0x220].vftablePtr + (longlong)*(int *)&this[0x220].vftablePtr * 4 + 4)
    ;
  }
  *param_1 = uVar1;
  if ((this->seVive_data).offset_0x10 == 0) {
    *param_2 = 0;
    return;
  }
  *param_2 = *(undefined4 *)
              ((longlong)&this[0x220].seVive_data.offset_0x0 +
              (longlong)*(int *)&this[0x220].vftablePtr * 4);
  return;
}



/* 1405d8a40  seVive::vfunction17  size=3 */

/* [analysis] engine; 3 bytes, 1 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seVive::vfunction17(void)

{
  return;
}



/* 1405d8a50  seVive::vfunction16  size=83 */

/* [analysis] opengl-renderer; 83 bytes, 19 instrs, 1 branches; api: glClear (OPENGL32.DLL),
   glViewport (OPENGL32.DLL); callers: 0, callees: 0 */

void __thiscall seVive::vfunction16(seVive *this,int param_1)

{
  longlong lVar1;
  
  (*DAT_1408043f8)(0x8d40,*(undefined4 *)
                           ((longlong)&this[0x220].seVive_data.offset_0x0 +
                           (longlong)(*(int *)&this[0x220].vftablePtr + param_1) * 4 + 4));
  glClear(0x4000);
  lVar1 = (this->seVive_data).offset_0x0;
                    /* WARNING: Could not recover jumptable at 0x0001405d8a9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  glViewport(0,0,*(undefined4 *)(lVar1 + 0x241c),*(undefined4 *)(lVar1 + 0x2420));
  return;
}



/* 1405d8ab0  seVive::vfunction20  size=2401 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2401 bytes, 446 instrs, 13 branches; callers: 0, callees: 5 */

void __thiscall seVive::vfunction20(seVive *this)

{
  double *pdVar1;
  undefined8 *puVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  seVive_vftable *psVar14;
  undefined8 uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  undefined8 uVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  double dVar29;
  double dVar30;
  longlong *plVar31;
  undefined1 auVar32 [16];
  undefined4 uVar33;
  undefined4 uVar34;
  undefined4 uVar35;
  undefined4 uVar36;
  undefined4 uVar37;
  undefined4 uVar38;
  undefined4 uVar39;
  int iVar40;
  undefined4 *puVar41;
  undefined4 *puVar42;
  float *pfVar43;
  longlong lVar44;
  longlong lVar45;
  double *pdVar46;
  longlong lVar47;
  longlong lVar48;
  longlong lVar49;
  uint uVar50;
  longlong lVar51;
  double dVar52;
  double dVar53;
  undefined1 auStack_128 [32];
  uint *local_108;
  undefined4 *local_100;
  undefined4 local_f8;
  uint local_f4;
  undefined4 local_f0;
  uint local_ec;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 local_d0;
  undefined1 local_c0 [12];
  float local_b4;
  float local_a4;
  float local_94;
  ulonglong local_90;
  
  local_90 = DAT_140759980 ^ (ulonglong)auStack_128;
  plVar31 = (longlong *)(this->seVive_data).offset_0x10;
  if (plVar31 != (longlong *)0x0) {
    local_108 = (uint *)((ulonglong)local_108 & 0xffffffff00000000);
    (**(code **)(*plVar31 + 0x10))(plVar31,this + 1,0x40,0);
    pdVar46 = (double *)&this[0x5c].seVive_data.offset_0x20;
    pfVar43 = (float *)&this[1].seVive_data.offset_0x18;
    uVar50 = 0;
    *(undefined1 *)((this->seVive_data).offset_0x0 + 0x1c2c) = 0;
    *(undefined1 *)((this->seVive_data).offset_0x0 + 0x1a5c) = 0;
    *(undefined1 *)((this->seVive_data).offset_0x0 + 0x1c2d) = 0;
    *(undefined1 *)((this->seVive_data).offset_0x0 + 0x1a5d) = 0;
    do {
      if (*(char *)((longlong)pfVar43 + 0x2d) != '\0') {
        fVar3 = pfVar43[-4];
        fVar4 = *pfVar43;
        fVar5 = pfVar43[-7];
        fVar6 = pfVar43[-3];
        fVar7 = pfVar43[1];
        fVar8 = pfVar43[-6];
        fVar9 = pfVar43[-2];
        fVar10 = pfVar43[2];
        fVar11 = pfVar43[-5];
        fVar12 = pfVar43[-1];
        fVar13 = pfVar43[3];
        pdVar46[-2] = (double)pfVar43[-8];
        pdVar46[-1] = (double)fVar3;
        *pdVar46 = (double)fVar4;
        pdVar46[1] = 0.0;
        pdVar46[2] = (double)fVar5;
        pdVar46[3] = (double)fVar6;
        pdVar46[4] = (double)fVar7;
        pdVar46[5] = 0.0;
        pdVar46[6] = (double)fVar8;
        pdVar46[7] = (double)fVar9;
        pdVar46[8] = (double)fVar10;
        pdVar46[9] = 0.0;
        pdVar46[10] = (double)fVar11;
        pdVar46[0xb] = (double)fVar12;
        pdVar46[0xc] = (double)fVar13;
        pdVar46[0xd] = 1.0;
        plVar31 = (longlong *)(this->seVive_data).offset_0x8;
        iVar40 = (**(code **)(*plVar31 + 0x98))(plVar31,uVar50);
        if (iVar40 == 2) {
          plVar31 = (longlong *)(this->seVive_data).offset_0x8;
          iVar40 = (**(code **)(*plVar31 + 0x90))(plVar31,uVar50);
          if (iVar40 == 1) {
            lVar44 = 0x1a5c;
            lVar45 = 0x18b8;
            lVar48 = 0x1a5d;
            lVar49 = 0x1a54;
            lVar47 = 0x19f8;
            lVar51 = 0x19b8;
          }
          else {
            if (iVar40 != 2) goto LAB_1405d8d7a;
            lVar44 = 0x1c2c;
            lVar45 = 0x1a88;
            lVar48 = 0x1c2d;
            lVar49 = 0x1c24;
            lVar47 = 0x1bc8;
            lVar51 = 0x1b88;
          }
          *(undefined1 *)(lVar44 + (this->seVive_data).offset_0x0) = 1;
          *(undefined1 *)(lVar48 + (this->seVive_data).offset_0x0) = *(undefined1 *)(pfVar43 + 0xb);
          *(uint *)(lVar49 + (this->seVive_data).offset_0x0) = uVar50;
          lVar44 = (this->seVive_data).offset_0x0;
          dVar22 = pdVar46[-1];
          *(double *)(lVar45 + lVar44) = pdVar46[-2];
          ((double *)(lVar45 + lVar44))[1] = dVar22;
          dVar22 = pdVar46[1];
          pdVar1 = (double *)(lVar45 + 0x10 + lVar44);
          *pdVar1 = *pdVar46;
          pdVar1[1] = dVar22;
          dVar22 = pdVar46[3];
          pdVar1 = (double *)(lVar45 + 0x20 + lVar44);
          *pdVar1 = pdVar46[2];
          pdVar1[1] = dVar22;
          dVar22 = pdVar46[5];
          pdVar1 = (double *)(lVar45 + 0x30 + lVar44);
          *pdVar1 = pdVar46[4];
          pdVar1[1] = dVar22;
          dVar22 = pdVar46[7];
          pdVar1 = (double *)(lVar45 + 0x40 + lVar44);
          *pdVar1 = pdVar46[6];
          pdVar1[1] = dVar22;
          dVar22 = pdVar46[9];
          pdVar1 = (double *)(lVar45 + 0x50 + lVar44);
          *pdVar1 = pdVar46[8];
          pdVar1[1] = dVar22;
          dVar22 = pdVar46[0xb];
          pdVar1 = (double *)(lVar45 + 0x60 + lVar44);
          *pdVar1 = pdVar46[10];
          pdVar1[1] = dVar22;
          uVar33 = *(undefined4 *)((longlong)pdVar46 + 100);
          uVar34 = *(undefined4 *)(pdVar46 + 0xd);
          uVar35 = *(undefined4 *)((longlong)pdVar46 + 0x6c);
          puVar42 = (undefined4 *)(lVar45 + 0x70 + lVar44);
          *puVar42 = *(undefined4 *)(pdVar46 + 0xc);
          puVar42[1] = uVar33;
          puVar42[2] = uVar34;
          puVar42[3] = uVar35;
          lVar44 = (this->seVive_data).offset_0x0;
          uVar33 = *(undefined4 *)(pdVar46 + 0xb);
          uVar34 = *(undefined4 *)((longlong)pdVar46 + 0x5c);
          uVar35 = *(undefined4 *)(pdVar46 + 0xc);
          uVar36 = *(undefined4 *)((longlong)pdVar46 + 100);
          *(double *)(lVar47 + lVar44) = pdVar46[10];
          puVar42 = (undefined4 *)(lVar47 + 8 + lVar44);
          *puVar42 = uVar33;
          puVar42[1] = uVar34;
          puVar42[2] = uVar35;
          puVar42[3] = uVar36;
          puVar41 = (undefined4 *)
                    FUN_14006be50(&local_e8,(longlong)(int)uVar50 * 0x80 + 0x1438 + (longlong)this);
          uVar33 = puVar41[1];
          uVar34 = puVar41[2];
          uVar35 = puVar41[3];
          uVar15 = *(undefined8 *)(puVar41 + 4);
          uVar16 = *(undefined8 *)(puVar41 + 6);
          lVar44 = (this->seVive_data).offset_0x0;
          puVar42 = (undefined4 *)(lVar51 + lVar44);
          *puVar42 = *puVar41;
          puVar42[1] = uVar33;
          puVar42[2] = uVar34;
          puVar42[3] = uVar35;
          puVar2 = (undefined8 *)(lVar51 + 0x10 + lVar44);
          *puVar2 = uVar15;
          puVar2[1] = uVar16;
        }
      }
LAB_1405d8d7a:
      uVar50 = uVar50 + 1;
      pfVar43 = pfVar43 + 0x14;
      pdVar46 = pdVar46 + 0x10;
    } while (uVar50 < 0x40);
    if ((DAT_140807edb == '\0') &&
       (((*(char *)((longlong)&this[2].seVive_data.offset_0x8 + 4) == '\0' ||
         (*(int *)&this[2].seVive_data.offset_0x8 == 0xc9)) && (0.0 < DAT_1407f404c)))) {
      local_e8 = 0;
      uStack_e0 = 0;
      local_d8 = 0;
      lVar44 = -1;
      local_d0 = 0;
      do {
        lVar44 = lVar44 + 1;
      } while (*(short *)(DAT_1407f3e6c + lVar44 * 2) != 0);
      FUN_14001f2d0(&local_e8);
      FUN_1404351e0(&DAT_1407f4010,&local_e8);
    }
    lVar44 = (this->seVive_data).offset_0x0;
    uVar15 = this[0x5e].seVive_data.offset_0x8;
    uVar16 = this[0x5e].seVive_data.offset_0x10;
    *(undefined8 *)(lVar44 + 0x1818) = this[0x5e].seVive_data.offset_0x0;
    *(undefined8 *)(lVar44 + 0x1820) = uVar15;
    *(undefined8 *)(lVar44 + 0x1828) = uVar16;
    lVar44 = (this->seVive_data).offset_0x0;
    psVar14 = this[0x5d].vftablePtr;
    uVar15 = this[0x5d].seVive_data.offset_0x18;
    uVar16 = this[0x5c].seVive_data.offset_0x18;
    uVar17 = this[0x5d].seVive_data.offset_0x0;
    uVar18 = this[0x5d].seVive_data.offset_0x20;
    uVar19 = this[0x5c].seVive_data.offset_0x20;
    uVar20 = this[0x5d].seVive_data.offset_0x8;
    uVar21 = this[0x5d].seVive_data.offset_0x28;
    *(undefined8 *)(lVar44 + 0x1850) = this[0x5c].seVive_data.offset_0x10;
    *(seVive_vftable **)(lVar44 + 0x1858) = psVar14;
    *(undefined8 *)(lVar44 + 0x1860) = uVar15;
    *(undefined8 *)(lVar44 + 0x1868) = uVar16;
    *(undefined8 *)(lVar44 + 0x1870) = uVar17;
    *(undefined8 *)(lVar44 + 0x1878) = uVar18;
    *(undefined8 *)(lVar44 + 0x1880) = uVar19;
    *(undefined8 *)(lVar44 + 0x1888) = uVar20;
    *(undefined8 *)(lVar44 + 0x1890) = uVar21;
    puVar42 = (undefined4 *)FUN_140052380(&local_e8,(this->seVive_data).offset_0x0 + 0x1850);
    uVar33 = puVar42[1];
    uVar34 = puVar42[2];
    uVar35 = puVar42[3];
    uVar36 = puVar42[4];
    uVar37 = puVar42[5];
    uVar38 = puVar42[6];
    uVar39 = puVar42[7];
    lVar44 = (this->seVive_data).offset_0x0;
    *(undefined4 *)(lVar44 + 0x1830) = *puVar42;
    *(undefined4 *)(lVar44 + 0x1834) = uVar33;
    *(undefined4 *)(lVar44 + 0x1838) = uVar34;
    *(undefined4 *)(lVar44 + 0x183c) = uVar35;
    *(undefined4 *)(lVar44 + 0x1840) = uVar36;
    *(undefined4 *)(lVar44 + 0x1844) = uVar37;
    *(undefined4 *)(lVar44 + 0x1848) = uVar38;
    *(undefined4 *)(lVar44 + 0x184c) = uVar39;
    plVar31 = (longlong *)(this->seVive_data).offset_0x8;
    lVar44 = (this->seVive_data).offset_0x0;
    (**(code **)(*plVar31 + 0x20))(plVar31,local_c0,0);
    dVar52 = (double)local_94;
    *(double *)(lVar44 + 0x1788) = (double)local_b4;
    *(double *)(lVar44 + 0x1790) = (double)local_a4;
    *(double *)(lVar44 + 0x1798) = dVar52;
    lVar45 = (this->seVive_data).offset_0x0;
    dVar22 = *(double *)(lVar44 + 0x1788);
    dVar53 = *(double *)(lVar44 + 0x1790);
    dVar23 = *(double *)(lVar45 + 0x1870);
    dVar24 = *(double *)(lVar45 + 0x1868);
    dVar25 = *(double *)(lVar45 + 0x1878);
    dVar26 = *(double *)(lVar45 + 0x1888);
    dVar27 = *(double *)(lVar45 + 0x1880);
    dVar28 = *(double *)(lVar45 + 0x1890);
    dVar29 = *(double *)(lVar45 + 0x1820);
    dVar30 = *(double *)(lVar45 + 0x1828);
    *(double *)(lVar44 + 6000) =
         dVar53 * *(double *)(lVar45 + 0x1858) + dVar22 * *(double *)(lVar45 + 0x1850) +
         dVar52 * *(double *)(lVar45 + 0x1860) + *(double *)(lVar45 + 0x1818);
    *(double *)(lVar44 + 0x1778) = dVar53 * dVar23 + dVar22 * dVar24 + dVar52 * dVar25 + dVar29;
    *(double *)(lVar44 + 0x1780) = dVar53 * dVar26 + dVar22 * dVar27 + dVar52 * dVar28 + dVar30;
    plVar31 = (longlong *)(this->seVive_data).offset_0x8;
    local_100 = &local_f8;
    local_108 = &local_ec;
    (**(code **)(*plVar31 + 0x10))(plVar31,0,&local_f4,&local_f0);
    *(uint *)(lVar44 + 0x17a0) = local_ec ^ 0x80000000;
    *(undefined4 *)(lVar44 + 0x17a4) = local_f8;
    *(uint *)(lVar44 + 0x17a8) = local_f4 ^ 0x80000000;
    *(undefined4 *)(lVar44 + 0x17ac) = local_f0;
    *(float *)(lVar44 + 0x17b0) =
         *(float *)(lVar44 + 0x17a8) / (*(float *)(lVar44 + 0x17a8) + *(float *)(lVar44 + 0x17ac));
    *(float *)(lVar44 + 0x17b4) =
         *(float *)(lVar44 + 0x17a0) / (*(float *)(lVar44 + 0x17a0) + *(float *)(lVar44 + 0x17a4));
    plVar31 = (longlong *)(this->seVive_data).offset_0x8;
    lVar44 = (this->seVive_data).offset_0x0;
    (**(code **)(*plVar31 + 0x20))(plVar31,local_c0,1);
    local_100 = &local_f8;
    dVar52 = (double)local_94;
    local_108 = &local_ec;
    *(double *)(lVar44 + 0x17d0) = (double)local_b4;
    *(double *)(lVar44 + 0x17d8) = (double)local_a4;
    *(double *)(lVar44 + 0x17e0) = dVar52;
    lVar45 = (this->seVive_data).offset_0x0;
    dVar22 = *(double *)(lVar44 + 0x17d0);
    dVar53 = *(double *)(lVar44 + 0x17d8);
    dVar23 = *(double *)(lVar45 + 0x1870);
    dVar24 = *(double *)(lVar45 + 0x1868);
    dVar25 = *(double *)(lVar45 + 0x1878);
    dVar26 = *(double *)(lVar45 + 0x1888);
    dVar27 = *(double *)(lVar45 + 0x1880);
    dVar28 = *(double *)(lVar45 + 0x1890);
    dVar29 = *(double *)(lVar45 + 0x1820);
    dVar30 = *(double *)(lVar45 + 0x1828);
    *(double *)(lVar44 + 0x17b8) =
         dVar53 * *(double *)(lVar45 + 0x1858) + dVar22 * *(double *)(lVar45 + 0x1850) +
         dVar52 * *(double *)(lVar45 + 0x1860) + *(double *)(lVar45 + 0x1818);
    *(double *)(lVar44 + 0x17c0) = dVar53 * dVar23 + dVar22 * dVar24 + dVar52 * dVar25 + dVar29;
    *(double *)(lVar44 + 0x17c8) = dVar53 * dVar26 + dVar22 * dVar27 + dVar52 * dVar28 + dVar30;
    plVar31 = (longlong *)(this->seVive_data).offset_0x8;
    (**(code **)(*plVar31 + 0x10))(plVar31,1,&local_f4,&local_f0);
    *(uint *)(lVar44 + 0x17e8) = local_ec ^ 0x80000000;
    *(undefined4 *)(lVar44 + 0x17ec) = local_f8;
    *(uint *)(lVar44 + 0x17f0) = local_f4 ^ 0x80000000;
    *(undefined4 *)(lVar44 + 0x17f4) = local_f0;
    lVar45 = DAT_14080b510;
    *(float *)(lVar44 + 0x17f8) =
         *(float *)(lVar44 + 0x17f0) / (*(float *)(lVar44 + 0x17f0) + *(float *)(lVar44 + 0x17f4));
    *(float *)(lVar44 + 0x17fc) =
         *(float *)(lVar44 + 0x17e8) / (*(float *)(lVar44 + 0x17e8) + *(float *)(lVar44 + 0x17ec));
    pfVar43 = *(float **)(lVar45 + 0x22d8);
    if (pfVar43 == (float *)0x0) {
      pfVar43 = (float *)(lVar45 + 0x22e0);
    }
    lVar44 = (this->seVive_data).offset_0x0;
    dVar53 = (double)(*pfVar43 * 0.001 * 3.2407792e-14);
    *(double *)(lVar44 + 6000) = dVar53 * *(double *)(lVar44 + 6000);
    *(double *)(lVar44 + 0x1778) = dVar53 * *(double *)(lVar44 + 0x1778);
    *(double *)(lVar44 + 0x1780) = dVar53 * *(double *)(lVar44 + 0x1780);
    lVar44 = (this->seVive_data).offset_0x0;
    *(double *)(lVar44 + 0x17b8) = dVar53 * *(double *)(lVar44 + 0x17b8);
    *(double *)(lVar44 + 0x17c0) = dVar53 * *(double *)(lVar44 + 0x17c0);
    *(double *)(lVar44 + 0x17c8) = dVar53 * *(double *)(lVar44 + 0x17c8);
    lVar44 = (this->seVive_data).offset_0x0;
    *(double *)(lVar44 + 0x1788) = dVar53 * *(double *)(lVar44 + 0x1788);
    *(double *)(lVar44 + 0x1790) = dVar53 * *(double *)(lVar44 + 0x1790);
    *(double *)(lVar44 + 0x1798) = dVar53 * *(double *)(lVar44 + 0x1798);
    lVar44 = (this->seVive_data).offset_0x0;
    *(double *)(lVar44 + 0x17d0) = dVar53 * *(double *)(lVar44 + 0x17d0);
    *(double *)(lVar44 + 0x17d8) = dVar53 * *(double *)(lVar44 + 0x17d8);
    *(double *)(lVar44 + 0x17e0) = dVar53 * *(double *)(lVar44 + 0x17e0);
    lVar44 = (this->seVive_data).offset_0x0;
    dVar22 = dVar53 * *(double *)(lVar44 + 0x1828);
    *(double *)(lVar44 + 0x1800) = dVar53 * *(double *)(lVar44 + 0x1818);
    auVar32._8_4_ = SUB84(dVar22,0);
    auVar32._0_8_ = dVar53 * *(double *)(lVar44 + 0x1820);
    auVar32._12_4_ = (int)((ulonglong)dVar22 >> 0x20);
    *(undefined1 (*) [16])(lVar44 + 0x1808) = auVar32;
  }
  return;
}



/* 1405d9550  seVive::vfunction19  size=6134 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 6134 bytes, 1211 instrs, 97 branches; api: glBlendFunc
   (OPENGL32.DLL), glDisable (OPENGL32.DLL), glEnable (OPENGL32.DLL), glCullFace (OPENGL32.DLL),
   glDepthMask (OPENGL32.DLL), glClear (OPENGL32.DLL), glLineWidth (OPENGL32.DLL); text:
   "seShader::Unbind" "seFBO::Unbind"; callers: 0, callees: 25 */

void __thiscall seVive::vfunction19(seVive *this)

{
  undefined4 uVar1;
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
  double dVar14;
  double dVar15;
  undefined8 uVar16;
  int iVar17;
  longlong *plVar18;
  double dVar19;
  undefined1 auVar20 [16];
  double dVar21;
  undefined1 auVar22 [12];
  undefined1 auVar23 [12];
  undefined1 auVar24 [12];
  undefined1 auVar25 [12];
  undefined1 auVar26 [12];
  undefined1 auVar27 [12];
  uint uVar28;
  undefined1 auVar29 [12];
  undefined1 auVar30 [12];
  undefined1 auVar31 [12];
  undefined1 auVar32 [12];
  undefined1 auVar33 [12];
  undefined1 auVar34 [12];
  char cVar35;
  longlong lVar36;
  float *pfVar37;
  undefined8 *puVar38;
  double *pdVar39;
  longlong lVar40;
  undefined8 uVar41;
  double *pdVar42;
  ulonglong uVar43;
  float *pfVar44;
  uint uVar45;
  longlong lVar46;
  undefined1 *puVar47;
  undefined1 uVar48;
  int *piVar49;
  int iVar50;
  char *pcVar51;
  char *pcVar52;
  longlong *plVar53;
  ulonglong uVar54;
  bool bVar55;
  undefined1 auVar56 [12];
  undefined1 auVar57 [12];
  undefined1 auVar58 [12];
  undefined1 auVar59 [16];
  undefined1 auVar60 [16];
  undefined1 auVar61 [16];
  undefined1 auVar62 [16];
  undefined1 auVar63 [16];
  undefined1 auVar64 [16];
  undefined1 auVar65 [12];
  undefined1 auVar66 [16];
  undefined1 auVar67 [16];
  undefined1 auVar68 [16];
  float fVar69;
  undefined4 uVar70;
  undefined4 uVar71;
  float fVar72;
  undefined4 uVar73;
  undefined4 uVar74;
  float fVar75;
  undefined4 uVar76;
  undefined4 uVar77;
  float fVar78;
  float fVar79;
  float fVar80;
  undefined1 auStack_1ad8 [32];
  char local_1ab8 [4];
  float local_1ab4;
  undefined1 local_1aa8 [8];
  undefined8 uStack_1aa0;
  double local_1a98;
  double local_1a90;
  double local_1a88;
  double local_1a80;
  undefined8 local_1a78;
  undefined8 uStack_1a70;
  undefined8 local_1a68;
  undefined8 uStack_1a60;
  undefined8 local_1a58;
  undefined8 uStack_1a50;
  float local_1a48;
  float fStack_1a44;
  float fStack_1a40;
  float fStack_1a3c;
  float local_1a38;
  float fStack_1a34;
  float fStack_1a30;
  float fStack_1a2c;
  undefined8 local_1a28;
  undefined8 uStack_1a20;
  undefined8 local_1a18;
  undefined8 uStack_1a10;
  undefined1 local_1a08 [16];
  undefined1 local_19f8 [16];
  undefined1 local_19e8 [8];
  undefined8 uStack_19e0;
  float local_19d8;
  float fStack_19d4;
  float fStack_19d0;
  undefined4 uStack_19cc;
  undefined1 local_19c8 [16];
  undefined1 local_19b8 [5728];
  undefined8 local_358;
  float fStack_350;
  float fStack_34c;
  float fStack_348;
  float fStack_344;
  float fStack_340;
  float fStack_33c;
  undefined8 local_338;
  undefined8 uStack_330;
  float local_328;
  float fStack_324;
  float fStack_320;
  float fStack_31c;
  undefined8 local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  undefined8 local_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  undefined8 uStack_2e0;
  undefined1 local_2d8 [16];
  undefined8 local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  undefined8 uStack_2a0;
  undefined1 local_298 [16];
  undefined1 local_288 [16];
  undefined1 local_278 [16];
  undefined1 local_268 [16];
  undefined1 local_258 [128];
  undefined1 local_1d8 [128];
  undefined1 local_158 [128];
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_1ad8;
  cVar35 = FUN_1405d2f90((this->seVive_data).offset_0x0 + 0x24e8);
  if (cVar35 == '\0') {
    return;
  }
  cVar35 = FUN_1405d2f90((this->seVive_data).offset_0x0 + 0x26f8);
  if (cVar35 == '\0') {
    return;
  }
  pcVar51 = (char *)&this[0x21c].seVive_data.offset_0x10;
  pcVar52 = (char *)((longlong)&this[2].seVive_data.offset_0x8 + 4);
  iVar50 = 0;
  uVar45 = 0;
  puVar47 = pcVar51;
  do {
    *puVar47 = 0;
    if ((((uVar45 != 0) &&
         (plVar53 = (longlong *)(this->seVive_data).offset_0x8,
         cVar35 = (**(code **)(*plVar53 + 0xa0))(plVar53,uVar45), cVar35 != '\0')) &&
        (*pcVar52 != '\0')) &&
       ((lVar36 = FUN_1405db050(this,uVar45), lVar36 != 0 &&
        (cVar35 = FUN_1405e04e0(lVar36,(this->seVive_data).offset_0x18), cVar35 != '\0')))) {
      *puVar47 = 1;
      iVar50 = iVar50 + 1;
    }
    uVar45 = uVar45 + 1;
    pcVar52 = pcVar52 + 0x50;
    puVar47 = puVar47 + 1;
  } while (uVar45 < 0x40);
  if (iVar50 == 0) {
    return;
  }
  pcVar52 = local_1ab8;
  piVar49 = (int *)((this->seVive_data).offset_0x0 + 0x1a60);
  iVar50 = 0;
  local_1ab8[0] = '\0';
  local_1ab8[1] = '\0';
  lVar36 = 2;
  do {
    if (*(char *)((longlong)piVar49 + -3) != '\0') {
      iVar17 = *piVar49;
      if (iVar17 == 0) {
        *pcVar52 = '\0';
      }
      else if (iVar17 == 1) {
        *pcVar52 = '\x01';
      }
      else if (iVar17 == 2) {
        if ((*(int *)PTR_DAT_14075eba8 == 0) || ((DAT_1407611d0 >> 8 & 1) != 0)) {
          *pcVar52 = '\x01';
        }
        else {
          *pcVar52 = '\0';
        }
      }
      if (*pcVar52 != '\0') {
        iVar50 = iVar50 + 1;
      }
    }
    piVar49 = piVar49 + 0x74;
    pcVar52 = pcVar52 + 1;
    lVar36 = lVar36 + -1;
  } while (lVar36 != 0);
  if ((DAT_140807ed4 == '\0') && (iVar50 == 0)) {
    return;
  }
  pfVar37 = *(float **)(DAT_14080b510 + 0x22d8);
  if (pfVar37 == (float *)0x0) {
    pfVar37 = (float *)(DAT_14080b510 + 0x22e0);
  }
  dVar19 = 1000.0 / (double)*pfVar37;
  dVar21 = (double)*pfVar37 * 0.001 * 3.240779289444365e-14;
  FUN_1405f3b80(local_19b8,&DAT_1419d46d0,0x1658);
  FUN_14057bb80(&DAT_1419d46d0,0x3d223e7485e5a205);
  if (DAT_14080817c != 0) {
    DAT_1419d5ab0 = (double)DAT_14075f0d8 * dVar19;
    DAT_1419d5aa8 = dVar19 * 0.0001;
    puVar38 = (undefined8 *)FUN_140574720(&DAT_1419d46d0,local_2d8);
    DAT_1419d5080 = *puVar38;
    DAT_1419d5088 = puVar38[1];
    DAT_1419d5090 = puVar38[2];
    DAT_1419d5098 = puVar38[3];
    DAT_1419d50a0 = puVar38[4];
    DAT_1419d50a8 = puVar38[5];
    DAT_1419d50b0 = puVar38[6];
    DAT_1419d50b8 = puVar38[7];
    DAT_1419d50c0 = puVar38[8];
    DAT_1419d50c8 = puVar38[9];
    DAT_1419d50d0 = puVar38[10];
    DAT_1419d50d8 = puVar38[0xb];
    DAT_1419d50e0 = puVar38[0xc];
    DAT_1419d50e8 = puVar38[0xd];
    DAT_1419d50f0 = puVar38[0xe];
    DAT_1419d50f8 = puVar38[0xf];
    FUN_14056f370(&DAT_1419d46d0);
    FUN_14056f4b0(&DAT_1419d46d0);
  }
  lVar36 = (this->seVive_data).offset_0x0;
  local_358 = *(undefined8 *)(lVar36 + 0x1850);
  local_338 = *(undefined8 *)(lVar36 + 0x1868);
  uStack_330 = *(undefined8 *)(lVar36 + 0x1870);
  local_308 = *(undefined8 *)(lVar36 + 0x1890);
  local_318 = *(undefined8 *)(lVar36 + 0x1880);
  uStack_310 = *(undefined8 *)(lVar36 + 0x1888);
  fStack_350 = (float)*(undefined8 *)(lVar36 + 0x1858);
  fStack_34c = (float)((ulonglong)*(undefined8 *)(lVar36 + 0x1858) >> 0x20);
  fStack_348 = (float)*(undefined8 *)(lVar36 + 0x1860);
  fStack_344 = (float)((ulonglong)*(undefined8 *)(lVar36 + 0x1860) >> 0x20);
  local_2f8 = 0;
  uStack_2f0 = 0;
  local_328 = (float)*(undefined8 *)(lVar36 + 0x1878);
  fStack_324 = (float)((ulonglong)*(undefined8 *)(lVar36 + 0x1878) >> 0x20);
  local_2e8 = 0;
  uStack_2e0 = 0x3ff0000000000000;
  fStack_340 = 0.0;
  fStack_33c = 0.0;
  fStack_320 = 0.0;
  fStack_31c = 0.0;
  local_300 = 0;
  auVar20._8_4_ = SUB84(dVar21,0);
  auVar20._0_8_ = -dVar21;
  auVar20._12_4_ = (uint)((ulonglong)dVar21 >> 0x20) ^ 0x80000000;
  local_278 = divpd(*(undefined1 (*) [16])
                     (lVar36 + 6000 + (longlong)*(int *)(DAT_14080b510 + 0x1d44) * 0x48),auVar20);
  local_2c8 = 0;
  uStack_2c0 = 0;
  local_2b8 = 0;
  uStack_2b0 = 0x3ff0000000000000;
  local_298 = ZEXT816(0);
  local_2a8 = 0;
  uStack_2a0 = 0;
  local_268._8_8_ = 0x3ff0000000000000;
  local_268._0_8_ =
       *(double *)(lVar36 + 0x1780 + (longlong)*(int *)(DAT_14080b510 + 0x1d44) * 0x48) / -dVar21;
  local_2d8 = _DAT_1406d6200;
  local_288 = _DAT_1406d6200;
  FUN_140023920(local_1d8,local_2d8,&local_358);
  FUN_140023920(local_258,local_1d8);
  glBlendFunc(0x302,0x303);
  glDisable(0xbe2);
  glEnable(0xb44);
  glCullFace(0x405);
  glEnable(0xb71);
  glDepthMask(1);
  piVar49 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar49 == (int *)0x0) {
    piVar49 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar50 = *piVar49;
  if (iVar50 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
    }
  }
  else if (((iVar50 == 1) || (iVar50 == 2)) || (iVar50 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  if (DAT_14080817c == 0) {
    glClear(0x100);
  }
  if ((*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x10) < DAT_141a0eca4) &&
     (FUN_1400ca814(&DAT_141a0eca4), DAT_141a0eca4 == -1)) {
    _DAT_141a0ecb0 = 0;
    uRam0000000141a0ecb8 = 0x3f80000000000000;
    _Init_thread_footer(&DAT_141a0eca4);
  }
  if ((*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x10) < DAT_141a0ecc0) &&
     (FUN_1400ca814(&DAT_141a0ecc0), DAT_141a0ecc0 == -1)) {
    _DAT_141a0ecd0 = 0;
    uRam0000000141a0ecd8 = 0x3f800000;
    _Init_thread_footer(&DAT_141a0ecc0);
  }
  fVar69 = *(float *)(DAT_14080b510 + 0x35e4) + 0.2;
  (*DAT_1408026a0)(*(undefined4 *)((this->seVive_data).offset_0x0 + 0x24a8));
  uVar1 = uStack_1a70._4_4_;
  local_1a68 = _DAT_141a0ecb0;
  uStack_1a60 = uRam0000000141a0ecb8;
  local_1a58 = _DAT_141a0ecd0;
  uStack_1a50 = uRam0000000141a0ecd8;
  auVar22._4_8_ = uRam0000000141a0ecd8;
  auVar22._0_4_ = local_19f8._4_4_;
  auVar59._0_8_ = auVar22._0_8_ << 0x20;
  auVar59._8_4_ = local_19f8._8_4_;
  auVar59._12_4_ = uStack_1a70._4_4_;
  auVar23._4_8_ = auVar59._8_8_;
  auVar23._0_4_ = fVar69;
  auVar60._0_8_ = auVar23._0_8_ << 0x20;
  auVar60._8_4_ = local_19f8._8_4_;
  auVar60._12_4_ = uStack_1a70._4_4_;
  auVar24._4_8_ = auVar60._8_8_;
  auVar24._0_4_ = fVar69;
  auVar56._0_8_ = auVar24._0_8_ << 0x20;
  auVar56._8_4_ = fVar69;
  local_19c8._0_8_ = auVar56._4_8_;
  local_19c8._8_4_ = fVar69;
  local_19c8._12_4_ = uStack_1a70._4_4_;
  local_19f8 = local_19c8;
  if (DAT_140807ed4 != '\0') {
    pdVar42 = (double *)&this[0x5c].seVive_data.offset_0x20;
    uVar45 = 0;
    plVar53 = &this[0xee].seVive_data.offset_0x20;
    do {
      if ((*pcVar51 != '\0') &&
         (plVar18 = (longlong *)(this->seVive_data).offset_0x8,
         iVar50 = (**(code **)(*plVar18 + 0x98))(plVar18,uVar45), iVar50 == 4)) {
        piVar49 = &DAT_140e63db8;
        if (DAT_140e63db0 != (int *)0x0) {
          piVar49 = DAT_140e63db0;
        }
        local_1a98 = pdVar42[-1] * 0.0 + pdVar42[-2] * 0.707 + *pdVar42 * 0.707;
        local_1a90 = pdVar42[3] * 0.0 + pdVar42[2] * 0.707 + pdVar42[4] * 0.707;
        uStack_1aa0 = _DAT_1407fb848;
        local_1aa8 = (undefined1  [8])_DAT_1407fb840;
        local_1a88 = pdVar42[7] * 0.0 + pdVar42[6] * 0.707 + pdVar42[8] * 0.707;
        if (*piVar49 == 0) {
          pfVar37 = (float *)&DAT_1419b8218;
          if (DAT_1419b8210 != (float *)0x0) {
            pfVar37 = DAT_1419b8210;
          }
          local_1ab4 = *pfVar37 / DAT_140e67364;
        }
        else {
          pfVar37 = (float *)&DAT_1419b8218;
          if (DAT_1419b8210 != (float *)0x0) {
            pfVar37 = DAT_1419b8210;
          }
          local_1ab4 = *pfVar37 / DAT_140e67370;
        }
        pdVar39 = (double *)FUN_140023920(local_2d8,pdVar42 + -2,local_258);
        local_1a08._12_4_ = uVar1;
        dVar19 = *pdVar39;
        dVar21 = pdVar39[4];
        dVar2 = pdVar39[8];
        dVar3 = pdVar39[0xc];
        dVar4 = pdVar39[1];
        dVar5 = pdVar39[5];
        dVar6 = pdVar39[9];
        dVar7 = pdVar39[0xd];
        dVar8 = pdVar39[2];
        dVar9 = pdVar39[6];
        dVar10 = pdVar39[10];
        dVar11 = pdVar39[0xe];
        dVar12 = pdVar39[3];
        dVar13 = pdVar39[7];
        dVar14 = pdVar39[0xb];
        dVar15 = pdVar39[0xf];
        local_338 = CONCAT44((float)dVar6,(float)dVar2);
        uStack_330 = CONCAT44((float)dVar14,(float)dVar10);
        local_358 = CONCAT44((float)dVar4,(float)dVar19);
        fVar69 = (float)local_1a98;
        fVar72 = (float)local_1a90;
        fVar75 = (float)local_1a88;
        fVar80 = (float)local_1aa8._0_4_ * local_1ab4;
        fVar78 = (float)local_1aa8._4_4_ * local_1ab4;
        auVar66._4_4_ = uStack_1aa0._4_4_;
        auVar66._0_4_ = uStack_1aa0._4_4_;
        auVar66._8_4_ = uStack_1aa0._4_4_;
        auVar66._12_4_ = uStack_1aa0._4_4_;
        fVar79 = (float)uStack_1aa0 * local_1ab4;
        _local_1aa8 = auVar66;
        fStack_350 = (float)dVar8;
        fStack_34c = (float)dVar12;
        fStack_348 = (float)dVar21;
        fStack_344 = (float)dVar5;
        fStack_340 = (float)dVar9;
        fStack_33c = (float)dVar13;
        local_328 = (float)dVar3;
        fStack_324 = (float)dVar7;
        fStack_320 = (float)dVar11;
        fStack_31c = (float)dVar15;
        puVar38 = (undefined8 *)FUN_140195db0();
        *puVar38 = local_1a68;
        puVar38[1] = uStack_1a60;
        puVar38[2] = local_1a58;
        puVar38[3] = uStack_1a50;
        auVar25._4_8_ = uStack_1a50;
        auVar25._0_4_ = local_1a08._4_4_;
        auVar61._0_8_ = auVar25._0_8_ << 0x20;
        auVar61._8_4_ = local_1a08._8_4_;
        auVar61._12_4_ = local_1a08._12_4_;
        *(float *)(puVar38 + 4) = (float)dVar19;
        *(float *)((longlong)puVar38 + 0x24) = (float)dVar4;
        *(float *)(puVar38 + 5) = (float)dVar8;
        *(float *)((longlong)puVar38 + 0x2c) = (float)dVar12;
        *(float *)(puVar38 + 6) = (float)dVar21;
        *(float *)((longlong)puVar38 + 0x34) = (float)dVar5;
        *(float *)(puVar38 + 7) = (float)dVar9;
        *(float *)((longlong)puVar38 + 0x3c) = (float)dVar13;
        auVar26._4_8_ = auVar61._8_8_;
        auVar26._0_4_ = fVar69;
        auVar62._0_8_ = auVar26._0_8_ << 0x20;
        auVar62._8_4_ = local_1a08._8_4_;
        auVar62._12_4_ = local_1a08._12_4_;
        *(float *)(puVar38 + 8) = (float)dVar2;
        *(float *)((longlong)puVar38 + 0x44) = (float)dVar6;
        *(float *)(puVar38 + 9) = (float)dVar10;
        *(float *)((longlong)puVar38 + 0x4c) = (float)dVar14;
        *(float *)(puVar38 + 10) = (float)dVar3;
        *(float *)((longlong)puVar38 + 0x54) = (float)dVar7;
        *(float *)(puVar38 + 0xb) = (float)dVar11;
        *(float *)((longlong)puVar38 + 0x5c) = (float)dVar15;
        auVar27._4_8_ = auVar62._8_8_;
        auVar27._0_4_ = fVar69;
        auVar57._0_8_ = auVar27._0_8_ << 0x20;
        auVar57._8_4_ = fVar72;
        local_1a08._0_8_ = auVar57._4_8_;
        local_1a08._8_4_ = fVar75;
        *(undefined1 (*) [16])(puVar38 + 0xc) = local_1a08;
        puVar38[0xe] = local_19c8._0_8_;
        puVar38[0xf] = local_19c8._8_8_;
        *(float *)(puVar38 + 0x10) = fVar80;
        *(float *)((longlong)puVar38 + 0x84) = fVar78;
        *(float *)(puVar38 + 0x11) = fVar79;
        *(undefined4 *)((longlong)puVar38 + 0x8c) = local_1aa8._0_4_;
        lVar36 = *plVar53;
        local_19e8._4_4_ = fVar78;
        local_19e8._0_4_ = fVar80;
        uStack_19e0._0_4_ = fVar79;
        uStack_19e0._4_4_ = local_1aa8._0_4_;
        (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)(lVar36 + 0x4c));
        FUN_140331400(lVar36 + 0x20);
      }
      uVar45 = uVar45 + 1;
      plVar53 = plVar53 + 1;
      pcVar51 = pcVar51 + 1;
      pdVar42 = pdVar42 + 0x10;
    } while (uVar45 < 0x40);
    lVar36 = (this->seVive_data).offset_0x0;
    lVar46 = lVar36 + 0x24a8;
    if ((*(uint *)(lVar36 + 0x24b8) & 4) != 0) {
      *(uint *)(lVar36 + 0x24b8) = *(uint *)(lVar36 + 0x24b8) & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((*(byte *)(lVar36 + 0x24b8) & 0x10) != 0) {
      lVar40 = FUN_1402d2860(lVar46);
      if (lVar40 != *(longlong *)(lVar36 + 0x24e0)) {
        *(longlong *)(lVar36 + 0x24e0) = lVar40;
        FUN_1402cc690(lVar46);
        *(uint *)(lVar36 + 0x24f0) = *(uint *)(lVar36 + 0x24f0) & 0xf8000008;
        *(uint *)(lVar36 + 0x24f0) = *(uint *)(lVar36 + 0x24f0) | 8;
        FUN_1402cd450(lVar46);
      }
      *(uint *)(lVar36 + 0x24b8) = *(uint *)(lVar36 + 0x24b8) & 0xffffffef;
    }
    piVar49 = &DAT_140e63db8;
    if (DAT_140e63db0 != (int *)0x0) {
      piVar49 = DAT_140e63db0;
    }
    if (*piVar49 == 0) {
      pfVar37 = (float *)&DAT_1419b8218;
      if (DAT_1419b8210 != (float *)0x0) {
        pfVar37 = DAT_1419b8210;
      }
      fVar69 = *pfVar37 / DAT_140e67364;
    }
    else {
      pfVar37 = (float *)&DAT_1419b8218;
      if (DAT_1419b8210 != (float *)0x0) {
        pfVar37 = DAT_1419b8210;
      }
      fVar69 = *pfVar37 / DAT_140e67370;
    }
    local_1aa8._0_4_ = SUB84(_DAT_1407fb7c0,0);
    local_1aa8._4_4_ = SUB84((ulonglong)_DAT_1407fb7c0 >> 0x20,0);
    fStack_31c = 1.0;
    uStack_330 = 0x3f800000;
    uStack_1aa0._0_4_ = (float)_DAT_1407fb7c8;
    local_1aa8._4_4_ = (float)local_1aa8._4_4_ * fVar69;
    local_1aa8._0_4_ = (float)local_1aa8._0_4_ * fVar69;
    fStack_344 = 1.0;
    fStack_340 = 0.0;
    local_2b8 = 0;
    uStack_2b0 = 0x3ee4f8b588e368f1;
    uStack_1aa0._4_4_ = (undefined4)((ulonglong)_DAT_1407fb7c8 >> 0x20);
    uStack_1aa0._0_4_ = (float)uStack_1aa0 * fVar69;
    local_298 = ZEXT816(0);
    local_2c8 = 0;
    uStack_2c0 = 0;
    local_2a8 = 0;
    uStack_2a0 = 0;
    local_278 = ZEXT816(0);
    local_358 = 0x3f800000;
    fStack_324 = 0.0;
    fStack_320 = 0.0;
    local_328 = 0.0;
    local_338 = 0;
    fStack_33c = 0.0;
    fStack_34c = 0.0;
    fStack_348 = 0.0;
    fStack_350 = 0.0;
    local_2d8 = _DAT_1406d6180;
    local_288 = _DAT_1406d6180;
    local_268 = _DAT_1406d6a50;
    uVar41 = FUN_140023920(local_158,local_2d8);
    FUN_140443c30(uVar41,&local_358);
    FUN_1403177b0(&local_358,local_1aa8);
    (*DAT_1408026a0)(*(undefined4 *)((this->seVive_data).offset_0x0 + 0x24a8));
  }
  uVar54 = 0;
  uVar1 = uStack_1a70._4_4_;
  pcVar51 = local_1ab8;
  uVar45 = 0;
  lVar36 = 0;
  do {
    if (*pcVar51 != '\0') {
      lVar46 = (this->seVive_data).offset_0x0;
      pcVar52 = *(char **)(lVar46 + 0xa50);
      local_1a88 = *(double *)(lVar36 + 0x18c0 + lVar46) * 0.0 +
                   *(double *)(lVar36 + 0x18b8 + lVar46) * 0.707 +
                   *(double *)(lVar36 + 0x18c8 + lVar46) * 0.707;
      local_1a90 = *(double *)(lVar36 + 0x18e0 + lVar46) * 0.0 +
                   *(double *)(lVar36 + 0x18d8 + lVar46) * 0.707 +
                   *(double *)(lVar36 + 0x18e8 + lVar46) * 0.707;
      local_1a80 = *(double *)(lVar36 + 0x1900 + lVar46) * 0.0 +
                   *(double *)(lVar36 + 0x18f8 + lVar46) * 0.707 +
                   *(double *)(lVar36 + 0x1908 + lVar46) * 0.707;
      if (pcVar52 == (char *)0x0) {
        pcVar52 = (char *)(lVar46 + 0xa58);
      }
      uVar28 = 1 - uVar45;
      if (*pcVar52 == '\0') {
        uVar28 = uVar45;
      }
      pfVar37 = (float *)((ulonglong)uVar28 * 0x1d0 + 0x1a10 + lVar46);
      fVar69 = pfVar37[3];
      piVar49 = &DAT_140e63db8;
      if (DAT_140e63db0 != (int *)0x0) {
        piVar49 = DAT_140e63db0;
      }
      if (*piVar49 == 0) {
        pfVar44 = (float *)&DAT_1419b8218;
        if (DAT_1419b8210 != (float *)0x0) {
          pfVar44 = DAT_1419b8210;
        }
        fVar72 = *pfVar44 / DAT_140e67364;
      }
      else {
        pfVar44 = (float *)&DAT_1419b8218;
        if (DAT_1419b8210 != (float *)0x0) {
          pfVar44 = DAT_1419b8210;
        }
        fVar72 = *pfVar44 / DAT_140e67370;
      }
      _local_1aa8 = ZEXT416((uint)(fVar72 * *pfVar37));
      local_1ab4 = fVar72 * pfVar37[1];
      local_1a98 = (double)CONCAT44(local_1a98._4_4_,fVar72 * pfVar37[2]);
      local_1a78 = CONCAT44(fVar69,fVar69);
      uStack_1a70 = CONCAT44(fVar69,fVar69);
      if (fVar69 < 1.0) {
        glEnable(0xbe2);
      }
      pdVar42 = (double *)
                FUN_140023920(local_158,(this->seVive_data).offset_0x0 + 0x18b8 + lVar36,local_258);
      local_1a08._12_4_ = uVar1;
      dVar19 = *pdVar42;
      dVar21 = pdVar42[4];
      dVar2 = pdVar42[8];
      dVar3 = pdVar42[0xc];
      dVar4 = pdVar42[1];
      dVar5 = pdVar42[5];
      dVar6 = pdVar42[9];
      dVar7 = pdVar42[0xd];
      dVar8 = pdVar42[2];
      dVar9 = pdVar42[6];
      dVar10 = pdVar42[10];
      dVar11 = pdVar42[0xe];
      dVar12 = pdVar42[3];
      dVar13 = pdVar42[7];
      dVar14 = pdVar42[0xb];
      dVar15 = pdVar42[0xf];
      local_338 = CONCAT44((float)dVar6,(float)dVar2);
      uStack_330 = CONCAT44((float)dVar14,(float)dVar10);
      local_358 = CONCAT44((float)dVar4,(float)dVar19);
      fVar72 = (float)local_1a88;
      fVar75 = (float)local_1a90;
      fVar78 = (float)local_1a80;
      fStack_350 = (float)dVar8;
      fStack_34c = (float)dVar12;
      fStack_348 = (float)dVar21;
      fStack_344 = (float)dVar5;
      fStack_340 = (float)dVar9;
      fStack_33c = (float)dVar13;
      local_328 = (float)dVar3;
      fStack_324 = (float)dVar7;
      fStack_320 = (float)dVar11;
      fStack_31c = (float)dVar15;
      puVar38 = (undefined8 *)FUN_140195db0();
      uVar70 = local_1aa8._0_4_;
      *puVar38 = local_1a68;
      puVar38[1] = uStack_1a60;
      puVar38[2] = local_1a58;
      puVar38[3] = uStack_1a50;
      auVar29._4_8_ = uStack_1a50;
      auVar29._0_4_ = local_1a08._4_4_;
      auVar63._0_8_ = auVar29._0_8_ << 0x20;
      auVar63._8_4_ = local_1a08._8_4_;
      auVar63._12_4_ = local_1a08._12_4_;
      *(float *)(puVar38 + 4) = (float)dVar19;
      *(float *)((longlong)puVar38 + 0x24) = (float)dVar4;
      *(float *)(puVar38 + 5) = (float)dVar8;
      *(float *)((longlong)puVar38 + 0x2c) = (float)dVar12;
      auVar30._4_8_ = local_1aa8._8_8_;
      auVar30._0_4_ = uVar70;
      auVar67._0_8_ = auVar30._0_8_ << 0x20;
      auVar67._8_4_ = local_1aa8._8_4_;
      auVar67._12_4_ = local_1aa8._12_4_;
      fVar69 = (float)local_1a78;
      *(float *)(puVar38 + 6) = (float)dVar21;
      *(float *)((longlong)puVar38 + 0x34) = (float)dVar5;
      *(float *)(puVar38 + 7) = (float)dVar9;
      *(float *)((longlong)puVar38 + 0x3c) = (float)dVar13;
      *(float *)(puVar38 + 8) = (float)dVar2;
      *(float *)((longlong)puVar38 + 0x44) = (float)dVar6;
      *(float *)(puVar38 + 9) = (float)dVar10;
      *(float *)((longlong)puVar38 + 0x4c) = (float)dVar14;
      auVar31._4_8_ = auVar63._8_8_;
      auVar31._0_4_ = fVar72;
      auVar64._0_8_ = auVar31._0_8_ << 0x20;
      auVar64._8_4_ = local_1a08._8_4_;
      auVar64._12_4_ = local_1a08._12_4_;
      *(float *)(puVar38 + 10) = (float)dVar3;
      *(float *)((longlong)puVar38 + 0x54) = (float)dVar7;
      *(float *)(puVar38 + 0xb) = (float)dVar11;
      *(float *)((longlong)puVar38 + 0x5c) = (float)dVar15;
      auVar32._4_8_ = auVar64._8_8_;
      auVar32._0_4_ = fVar72;
      auVar58._0_8_ = auVar32._0_8_ << 0x20;
      auVar58._8_4_ = fVar75;
      local_1a08._0_8_ = auVar58._4_8_;
      local_1a08._8_4_ = fVar78;
      *(undefined1 (*) [16])(puVar38 + 0xc) = local_1a08;
      puVar38[0xe] = local_19c8._0_8_;
      puVar38[0xf] = local_19c8._8_8_;
      auVar33._4_8_ = auVar67._8_8_;
      auVar33._0_4_ = uVar70;
      auVar68._0_8_ = auVar33._0_8_ << 0x20;
      auVar68._8_4_ = local_1ab4;
      auVar68._12_4_ = local_1aa8._12_4_;
      auVar34._4_8_ = auVar68._8_8_;
      auVar34._0_4_ = uVar70;
      auVar65._0_8_ = auVar34._0_8_ << 0x20;
      auVar65._8_4_ = local_1ab4;
      local_19e8 = auVar65._4_8_;
      uStack_19e0._0_4_ = local_1a98._0_4_;
      uStack_19e0._4_4_ = (float)local_1a78;
      *(undefined1 (*) [16])(puVar38 + 0x10) = _local_19e8;
      lVar46 = (&this[0xee].seVive_data.offset_0x20)
               [*(int *)((this->seVive_data).offset_0x0 + 0x1a54 + lVar36)];
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1);
      FUN_140331400(lVar46 + 0x20);
      if (fVar69 < 1.0) {
        glDisable(0xbe2);
      }
    }
    uVar45 = uVar45 + 1;
    pcVar51 = pcVar51 + 1;
    lVar36 = lVar36 + 0x1d0;
  } while (uVar45 < 2);
  lVar36 = (this->seVive_data).offset_0x0;
  lVar46 = lVar36 + 0x24a8;
  if ((*(uint *)(lVar36 + 0x24b8) & 4) != 0) {
    *(uint *)(lVar36 + 0x24b8) = *(uint *)(lVar36 + 0x24b8) & 0xfffffffb;
  }
  FUN_14030fb00(L"seShader::Unbind");
  if ((*(byte *)(lVar36 + 0x24b8) & 0x10) != 0) {
    lVar40 = FUN_1402d2860(lVar46);
    if (lVar40 != *(longlong *)(lVar36 + 0x24e0)) {
      *(longlong *)(lVar36 + 0x24e0) = lVar40;
      FUN_1402cc690(lVar46);
      *(uint *)(lVar36 + 0x24f0) = *(uint *)(lVar36 + 0x24f0) & 0xf8000008;
      *(uint *)(lVar36 + 0x24f0) = *(uint *)(lVar36 + 0x24f0) | 8;
      FUN_1402cd450(lVar46);
    }
    *(uint *)(lVar36 + 0x24b8) = *(uint *)(lVar36 + 0x24b8) & 0xffffffef;
  }
  cVar35 = DAT_140807ede;
  if ((DAT_141a06ce5 == '\0') && (DAT_140807ede == '\0')) {
    uVar48 = 0;
  }
  else {
    uVar48 = 1;
  }
  lVar36 = (this->seVive_data).offset_0x0;
  *(undefined1 *)((longlong)*(int *)(lVar36 + 0x1c3c) * 0x1d0 + 0x1a5e + lVar36) = uVar48;
  lVar36 = (this->seVive_data).offset_0x0;
  if (cVar35 == '\0') {
    uVar1 = *(undefined4 *)((longlong)*(int *)(lVar36 + 0x1c3c) * 0x1d0 + 0x1a50 + lVar36);
  }
  else {
    uVar1 = *(undefined4 *)(lVar36 + 0x2118);
  }
  *(undefined4 *)((longlong)*(int *)(lVar36 + 0x1c3c) * 0x1d0 + 0x1a50 + lVar36) = uVar1;
  if ((((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) &&
      ((DAT_1419df47f == '\0' || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))))) &&
     ((DAT_1419d5b04 == '\0' && (DAT_1419d5888 != 0.0)))) {
    uVar48 = 1;
  }
  else {
    uVar48 = 0;
  }
  lVar36 = (this->seVive_data).offset_0x0;
  *(undefined1 *)((longlong)*(int *)(lVar36 + 0x1c38) * 0x1d0 + 0x1a5e + lVar36) = uVar48;
  lVar36 = (this->seVive_data).offset_0x0;
  bVar55 = DAT_140807d3e == '\0';
  *(undefined4 *)((longlong)*(int *)(lVar36 + 0x1c38) * 0x1d0 + 0x1a50 + lVar36) =
       *(undefined4 *)(lVar36 + 0x2118);
  if ((((bVar55) && (DAT_140807cbf == '\0')) &&
      ((DAT_140807d3d == '\0' ||
       ((DAT_1419f1ec8 != '\0' && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))))))) &&
     ((lVar36 = (this->seVive_data).offset_0x0, *(char *)(lVar36 + 0x1a5e) != '\0' ||
      (*(char *)(lVar36 + 0x1c2e) != '\0')))) {
    glEnable(0xbe2);
    (*DAT_140801b88)(0x8006);
    glBlendFunc(1,0x303);
    glLineWidth();
    lVar36 = (this->seVive_data).offset_0x0;
    local_358 = _DAT_1419d5280;
    fStack_350 = (float)uRam00000001419d5288;
    fStack_34c = (float)((ulonglong)uRam00000001419d5288 >> 0x20);
    local_1a98 = *(double *)(lVar36 + 0x1818);
    uVar70 = SUB84(local_1a98,0);
    uVar71 = (undefined4)((ulonglong)local_1a98 >> 0x20);
    uVar41 = *(undefined8 *)(lVar36 + 0x1820);
    uVar73 = (undefined4)uVar41;
    uVar74 = (undefined4)((ulonglong)uVar41 >> 0x20);
    uVar16 = *(undefined8 *)(lVar36 + 0x1828);
    uVar76 = (undefined4)uVar16;
    uVar77 = (undefined4)((ulonglong)uVar16 >> 0x20);
    fStack_348 = (float)_DAT_1419d5290;
    fStack_344 = (float)((ulonglong)_DAT_1419d5290 >> 0x20);
    fStack_340 = (float)uRam00000001419d5298;
    fStack_33c = (float)((ulonglong)uRam00000001419d5298 >> 0x20);
    local_338 = _DAT_1419d52a0;
    uStack_330 = uRam00000001419d52a8;
    local_328 = (float)_DAT_1419d52b0;
    fStack_324 = (float)((ulonglong)_DAT_1419d52b0 >> 0x20);
    fStack_320 = (float)uRam00000001419d52b8;
    fStack_31c = (float)((ulonglong)uRam00000001419d52b8 >> 0x20);
    local_1a28 = _DAT_1419d5280;
    uStack_1a20 = uRam00000001419d5288;
    local_1a18 = _DAT_1419d5290;
    uStack_1a10 = uRam00000001419d5298;
    local_1a08._8_8_ = uRam00000001419d52a8;
    local_1a08._0_8_ = _DAT_1419d52a0;
    local_19c8._0_8_ = uVar41;
    local_1aa8 = (undefined1  [8])uVar16;
    local_19f8._8_8_ = uRam00000001419d52b8;
    local_19f8._0_8_ = _DAT_1419d52b0;
    (*DAT_1408026a0)(*(undefined4 *)(lVar36 + 0x26b8));
    uVar1 = uStack_1a70._4_4_;
    pcVar51 = local_1ab8;
    lVar36 = 0;
    do {
      if ((*pcVar51 != '\0') &&
         (lVar46 = (this->seVive_data).offset_0x0, *(char *)(lVar36 + 0x1a5e + lVar46) != '\0')) {
        pcVar52 = *(char **)(lVar46 + 0xa50);
        local_1a80 = (double)CONCAT44(uVar74,uVar73) * *(double *)(lVar36 + 0x1940 + lVar46) +
                     (double)CONCAT44(uVar71,uVar70) * *(double *)(lVar36 + 0x1938 + lVar46) +
                     (double)CONCAT44(uVar77,uVar76) * *(double *)(lVar36 + 0x1948 + lVar46) +
                     *(double *)(lVar36 + 0x1950 + lVar46);
        local_1a88 = (double)CONCAT44(uVar74,uVar73) * *(double *)(lVar36 + 0x1960 + lVar46) +
                     (double)CONCAT44(uVar71,uVar70) * *(double *)(lVar36 + 0x1958 + lVar46) +
                     (double)CONCAT44(uVar77,uVar76) * *(double *)(lVar36 + 0x1968 + lVar46) +
                     *(double *)(lVar36 + 0x1970 + lVar46);
        local_1a90 = (double)CONCAT44(uVar74,uVar73) * *(double *)(lVar36 + 0x1980 + lVar46) +
                     (double)CONCAT44(uVar71,uVar70) * *(double *)(lVar36 + 0x1978 + lVar46) +
                     (double)CONCAT44(uVar77,uVar76) * *(double *)(lVar36 + 0x1988 + lVar46) +
                     *(double *)(lVar36 + 0x1990 + lVar46);
        if (pcVar52 == (char *)0x0) {
          pcVar52 = (char *)(lVar46 + 0xa58);
        }
        uVar43 = (ulonglong)(1 - (int)uVar54);
        if (*pcVar52 == '\0') {
          uVar43 = uVar54;
        }
        puVar38 = (undefined8 *)(uVar43 * 0x1d0 + 0x1a30 + lVar46);
        local_1a78 = *puVar38;
        uStack_1a70 = puVar38[1];
        piVar49 = &DAT_140e63db8;
        if (DAT_140e63db0 != (int *)0x0) {
          piVar49 = DAT_140e63db0;
        }
        if (*piVar49 == 0) {
          pfVar37 = (float *)&DAT_1419b8218;
          if (DAT_1419b8210 != (float *)0x0) {
            pfVar37 = DAT_1419b8210;
          }
          local_1ab4 = *pfVar37 / DAT_140e67364;
        }
        else {
          pfVar37 = (float *)&DAT_1419b8218;
          if (DAT_1419b8210 != (float *)0x0) {
            pfVar37 = DAT_1419b8210;
          }
          local_1ab4 = *pfVar37 / DAT_140e67370;
        }
        uVar41 = FUN_1405e5d80(lVar46,local_158,uVar54);
        pdVar42 = (double *)FUN_140023920(local_2d8,uVar41,local_1d8);
        local_1a48 = (float)pdVar42[8];
        local_1a38 = (float)pdVar42[0xc];
        fStack_1a44 = (float)pdVar42[9];
        fStack_1a34 = (float)pdVar42[0xd];
        fStack_1a40 = (float)pdVar42[10];
        fStack_1a30 = (float)pdVar42[0xe];
        fStack_1a3c = (float)pdVar42[0xb];
        fStack_1a2c = (float)pdVar42[0xf];
        local_19e8._4_4_ = (float)local_1a88;
        local_19e8._0_4_ = (float)local_1a80;
        local_1a68 = CONCAT44((float)pdVar42[1],(float)*pdVar42);
        uStack_1a60 = CONCAT44((float)pdVar42[3],(float)pdVar42[2]);
        local_1a58 = CONCAT44((float)pdVar42[5],(float)pdVar42[4]);
        uStack_1a50 = CONCAT44((float)pdVar42[7],(float)pdVar42[6]);
        uStack_19e0._0_4_ = (float)local_1a90;
        uStack_19e0._4_4_ = uVar1;
        fStack_19d4 = local_1ab4 * local_1a78._4_4_;
        local_19d8 = local_1ab4 * (float)local_1a78;
        fStack_19d0 = local_1ab4 * (float)uStack_1a70;
        uStack_19cc = uStack_1a70._4_4_;
        puVar38 = (undefined8 *)FUN_140195db0();
        *puVar38 = local_1a68;
        puVar38[1] = uStack_1a60;
        puVar38[2] = local_1a58;
        puVar38[3] = uStack_1a50;
        puVar38[4] = CONCAT44(fStack_1a44,local_1a48);
        puVar38[5] = CONCAT44(fStack_1a3c,fStack_1a40);
        puVar38[6] = CONCAT44(fStack_1a34,local_1a38);
        puVar38[7] = CONCAT44(fStack_1a2c,fStack_1a30);
        puVar38[8] = local_1a28;
        puVar38[9] = uStack_1a20;
        puVar38[10] = local_1a18;
        puVar38[0xb] = uStack_1a10;
        puVar38[0xc] = local_1a08._0_8_;
        puVar38[0xd] = local_1a08._8_8_;
        puVar38[0xe] = local_19f8._0_8_;
        puVar38[0xf] = local_19f8._8_8_;
        puVar38[0x10] = local_19e8;
        puVar38[0x11] = uStack_19e0;
        puVar38[0x12] = CONCAT44(fStack_19d4,local_19d8);
        puVar38[0x13] = CONCAT44(uStack_19cc,fStack_19d0);
        FUN_140331400(&DAT_140e6364c);
        uVar70 = SUB84(local_1a98,0);
        uVar71 = (undefined4)((ulonglong)local_1a98 >> 0x20);
        uVar73 = local_19c8._0_4_;
        uVar74 = local_19c8._4_4_;
        uVar76 = local_1aa8._0_4_;
        uVar77 = local_1aa8._4_4_;
      }
      uVar45 = (int)uVar54 + 1;
      uVar54 = (ulonglong)uVar45;
      pcVar51 = pcVar51 + 1;
      lVar36 = lVar36 + 0x1d0;
    } while (uVar45 < 2);
    lVar36 = (this->seVive_data).offset_0x0;
    lVar46 = lVar36 + 0x26b8;
    if ((*(uint *)(lVar36 + 0x26c8) & 4) != 0) {
      *(uint *)(lVar36 + 0x26c8) = *(uint *)(lVar36 + 0x26c8) & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((*(byte *)(lVar36 + 0x26c8) & 0x10) != 0) {
      lVar40 = FUN_1402d2860(lVar46);
      if (lVar40 != *(longlong *)(lVar36 + 0x26f0)) {
        *(longlong *)(lVar36 + 0x26f0) = lVar40;
        FUN_1402cc690(lVar46);
        *(uint *)(lVar36 + 0x2700) = *(uint *)(lVar36 + 0x2700) & 0xf8000008;
        *(uint *)(lVar36 + 0x2700) = *(uint *)(lVar36 + 0x2700) | 8;
        FUN_1402cd450(lVar46);
      }
      *(uint *)(lVar36 + 0x26c8) = *(uint *)(lVar36 + 0x26c8) & 0xffffffef;
    }
  }
  piVar49 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar49 == (int *)0x0) {
    piVar49 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar50 = *piVar49;
  if (iVar50 == 0) {
    lVar36 = *(longlong *)(DAT_14080b510 + 0x7b40);
  }
  else {
    if (((iVar50 != 1) && (iVar50 != 2)) && (iVar50 != 3)) goto LAB_1405dacd1;
    lVar36 = *(longlong *)(DAT_14080b510 + 0x7b48);
  }
  if (lVar36 != 0) {
    FUN_14030fb00(L"seFBO::Unbind");
  }
LAB_1405dacd1:
  glDisable(0xb71);
  glDisable(0xb44);
  FUN_1405f3b80(&DAT_1419d46d0,local_19b8,0x1658);
                    /* WARNING: Read-only address (ram,0x0001406d6180) is written */
                    /* WARNING: Read-only address (ram,0x0001406d6200) is written */
                    /* WARNING: Read-only address (ram,0x0001406d6a50) is written */
  return;
}



/* 1405dad50  FUN_1405dad50  size=266 */

/* [analysis] opengl-renderer; 266 bytes, 63 instrs, 4 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 0, callees: 3 */

void FUN_1405dad50(longlong param_1)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  
  puVar4 = (undefined1 *)(param_1 + 0x7638);
  uVar3 = 0;
  puVar5 = (undefined8 *)(param_1 + 0x3438);
  puVar2 = (undefined1 *)(param_1 + 13999);
  do {
    *(undefined8 *)(puVar2 + -0x67) = 0;
    puVar1 = (undefined1 *)((longlong)(int)uVar3 * 0x100 + 0x3638 + param_1);
    if (0xf < *(ulonglong *)(puVar2 + -0x5f)) {
      puVar1 = *(undefined1 **)(puVar2 + -0x77);
    }
    *puVar1 = 0;
    FUN_140331260(puVar2 + -0x57);
    if (*(int *)(puVar2 + -0x2b) != 0) {
      glDeleteTextures(1,puVar2 + -0x2b);
      *(undefined4 *)(puVar2 + -0x2b) = 0;
      *puVar2 = 0;
    }
    FUN_1402e58f0(puVar2 + 0x59);
    *(undefined8 *)(puVar2 + -0x17) = 0;
    FUN_1402e4210(puVar2 + -0x2f);
    if (*(longlong *)(puVar2 + 0x79) != 0) {
      (*DAT_140800db8)();
      *(undefined8 *)(puVar2 + 0x79) = 0;
    }
    *(uint *)(puVar2 + 0x81) = *(uint *)(puVar2 + 0x81) & 0xc8000000;
    uVar3 = uVar3 + 1;
    *(uint *)(puVar2 + 0x81) = *(uint *)(puVar2 + 0x81) | 0x8000000;
    puVar2[0x85] = puVar2[0x85] & 0xfe;
    puVar2 = puVar2 + 0x100;
    *puVar5 = 0;
    puVar5 = puVar5 + 1;
    *puVar4 = 0;
    puVar4 = puVar4 + 1;
  } while (uVar3 < 0x40);
  return;
}



/* 1405dae60  FUN_1405dae60  size=487 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 487 bytes, 129 instrs, 19 branches; api: FUN_14014aa00; callers: 1, callees: 6
    */

void FUN_1405dae60(longlong param_1)

{
  longlong lVar1;
  size_t _Size;
  size_t sVar2;
  char cVar3;
  int iVar4;
  undefined8 *_Buf1;
  longlong *plVar5;
  longlong lVar6;
  undefined8 ****ppppuVar7;
  undefined8 *puVar8;
  undefined8 ****ppppuVar9;
  ulonglong uVar10;
  undefined8 ****ppppuVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined1 auStackY_88 [32];
  undefined8 ****local_58 [2];
  size_t local_48;
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_88;
  uVar13 = 0;
  do {
    if ((((int)uVar13 != 0) &&
        (cVar3 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0xa0))
                           (*(longlong **)(param_1 + 0x10),uVar13), cVar3 != '\0')) &&
       (lVar1 = param_1 + uVar13 * 8, *(longlong *)(lVar1 + 0x3438) == 0)) {
      FUN_1405db220(param_1,local_58,uVar13);
      uVar10 = local_40;
      sVar2 = local_48;
      ppppuVar11 = local_58[0];
      uVar12 = 0;
      puVar8 = (undefined8 *)(param_1 + 0x3638);
      do {
        ppppuVar9 = local_58;
        if (0xf < uVar10) {
          ppppuVar9 = ppppuVar11;
        }
        _Size = puVar8[2];
        _Buf1 = puVar8;
        if (0xf < (ulonglong)puVar8[3]) {
          _Buf1 = (undefined8 *)*puVar8;
        }
        if ((_Size == sVar2) &&
           ((_Size == 0 || (iVar4 = memcmp(_Buf1,ppppuVar9,_Size), iVar4 == 0)))) {
          lVar6 = (longlong)(int)uVar12 * 0x100 + 0x3638 + param_1;
          if (lVar6 != 0) {
            *(longlong *)(lVar1 + 0x3438) = lVar6;
            goto LAB_1405dafc4;
          }
          break;
        }
        uVar12 = uVar12 + 1;
        puVar8 = puVar8 + 0x20;
      } while (uVar12 < 0x40);
      uVar12 = 0;
      plVar5 = (longlong *)(param_1 + 0x3648);
      do {
        if (*plVar5 == 0) {
          ppppuVar9 = (undefined8 ****)((longlong)(int)uVar12 * 0x100 + 0x3638 + param_1);
          if (ppppuVar9 != (undefined8 ****)0x0) {
            if ((undefined8 *****)ppppuVar9 != local_58) {
              ppppuVar7 = local_58;
              if (0xf < uVar10) {
                ppppuVar7 = ppppuVar11;
              }
              FUN_140019160(ppppuVar9,ppppuVar7);
              uVar10 = local_40;
              ppppuVar11 = local_58[0];
            }
            FUN_1405e04e0(ppppuVar9,*(undefined8 *)(param_1 + 0x20));
            *(undefined8 *****)(lVar1 + 0x3438) = ppppuVar9;
          }
          break;
        }
        uVar12 = uVar12 + 1;
        plVar5 = plVar5 + 0x20;
      } while (uVar12 < 0x40);
LAB_1405dafc4:
      if (0xf < uVar10) {
        ppppuVar9 = ppppuVar11;
        if ((0xfff < uVar10 + 1) &&
           (ppppuVar9 = (undefined8 ****)ppppuVar11[-1],
           0x1f < (ulonglong)((longlong)ppppuVar11 + (-8 - (longlong)ppppuVar9)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(ppppuVar9);
      }
    }
    uVar12 = (int)uVar13 + 1;
    uVar13 = (ulonglong)uVar12;
    if (0x3f < uVar12) {
      return;
    }
  } while( true );
}



/* 1405db050  FUN_1405db050  size=447 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 447 bytes, 122 instrs, 18 branches; api: FUN_14014aa00; callers: 1, callees: 6
    */

undefined8 **** FUN_1405db050(longlong param_1,uint param_2)

{
  size_t _Size;
  int iVar1;
  undefined8 *_Buf1;
  longlong *plVar2;
  undefined8 ****ppppuVar3;
  undefined8 *puVar4;
  undefined8 ****ppppuVar5;
  undefined8 ****ppppuVar6;
  uint uVar7;
  ulonglong uVar8;
  undefined1 auStackY_88 [32];
  undefined8 ****local_58 [2];
  size_t local_48;
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_88;
  if (param_2 < 0x40) {
    ppppuVar5 = *(undefined8 *****)((ulonglong)param_2 * 8 + 0x3438 + param_1);
    if (ppppuVar5 == (undefined8 ****)0x0) {
      FUN_1405db220(param_1,local_58,param_2);
      uVar8 = local_40;
      ppppuVar6 = local_58[0];
      uVar7 = 0;
      puVar4 = (undefined8 *)(param_1 + 0x3638);
      do {
        ppppuVar5 = local_58;
        if (0xf < uVar8) {
          ppppuVar5 = ppppuVar6;
        }
        _Size = puVar4[2];
        _Buf1 = puVar4;
        if (0xf < (ulonglong)puVar4[3]) {
          _Buf1 = (undefined8 *)*puVar4;
        }
        if ((_Size == local_48) &&
           ((_Size == 0 || (iVar1 = memcmp(_Buf1,ppppuVar5,_Size), iVar1 == 0)))) {
          ppppuVar5 = (undefined8 ****)((longlong)(int)uVar7 * 0x100 + 0x3638 + param_1);
          if (ppppuVar5 != (undefined8 ****)0x0) goto LAB_1405db193;
          break;
        }
        uVar7 = uVar7 + 1;
        puVar4 = puVar4 + 0x20;
      } while (uVar7 < 0x40);
      uVar7 = 0;
      plVar2 = (longlong *)(param_1 + 0x3648);
      do {
        if (*plVar2 == 0) {
          ppppuVar5 = (undefined8 ****)((longlong)(int)uVar7 * 0x100 + 0x3638 + param_1);
          if (ppppuVar5 != (undefined8 ****)0x0) {
            if ((undefined8 *****)ppppuVar5 != local_58) {
              ppppuVar3 = local_58;
              if (0xf < uVar8) {
                ppppuVar3 = ppppuVar6;
              }
              FUN_140019160(ppppuVar5,ppppuVar3);
              ppppuVar6 = local_58[0];
              uVar8 = local_40;
            }
            FUN_1405e04e0(ppppuVar5,*(undefined8 *)(param_1 + 0x20));
LAB_1405db193:
            *(undefined8 *****)((ulonglong)param_2 * 8 + 0x3438 + param_1) = ppppuVar5;
          }
          goto LAB_1405db19b;
        }
        uVar7 = uVar7 + 1;
        plVar2 = plVar2 + 0x20;
      } while (uVar7 < 0x40);
      ppppuVar5 = (undefined8 ****)0x0;
LAB_1405db19b:
      if (0xf < uVar8) {
        ppppuVar3 = ppppuVar6;
        if ((0xfff < uVar8 + 1) &&
           (ppppuVar3 = (undefined8 ****)ppppuVar6[-1],
           0x1f < (ulonglong)((longlong)ppppuVar6 + (-8 - (longlong)ppppuVar3)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(ppppuVar3);
      }
    }
  }
  else {
    ppppuVar5 = (undefined8 ****)0x0;
  }
  return ppppuVar5;
}



/* 1405db220  FUN_1405db220  size=277 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 277 bytes, 77 instrs, 3 branches; api: FUN_14014aa00; callers: 12, callees: 3
    */

undefined8 *
FUN_1405db220(longlong param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 auStack_a8 [32];
  int local_88;
  undefined8 local_80;
  undefined8 *local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_a8;
  local_80 = 0;
  local_88 = 0;
  local_70 = param_2;
  iVar1 = (**(code **)(**(longlong **)(param_1 + 0x10) + 0xd8))
                    (*(longlong **)(param_1 + 0x10),param_3,param_4,0);
  if (iVar1 == 0) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined1 *)param_2 = 0;
  }
  else {
    lVar2 = FUN_1400ca748(iVar1,&PTR_14062d8a0);
    local_80 = 0;
    local_88 = iVar1;
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0xd8))
              (*(longlong **)(param_1 + 0x10),param_3,param_4,lVar2);
    local_68 = 0;
    uStack_60 = 0;
    lVar3 = -1;
    local_58 = 0;
    uStack_50 = 0;
    do {
      lVar3 = lVar3 + 1;
    } while (*(char *)(lVar2 + lVar3) != '\0');
    FUN_14001ae90(&local_68,lVar2);
    thunk_FUN_14014aa00(lVar2);
    *param_2 = local_68;
    param_2[1] = uStack_60;
    param_2[2] = local_58;
    param_2[3] = uStack_50;
  }
  return param_2;
}



/* 1405db340  seVive::vfunction18  size=23 */

/* [analysis] engine; 23 bytes, 5 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seVive::vfunction18(seVive *this,int param_1)

{
  FUN_140331400(&this[0x223].seVive_data.offset_0x18 + (longlong)param_1 * 5);
  return;
}



/* 1405db360  seVive::vfunction34  size=726 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 726 bytes, 161 instrs, 27 branches; api: VR_GetGenericInterface
   (OPENVR_API.DLL); text: "IVROverlay_026"; callers: 0, callees: 9 */

void __thiscall seVive::vfunction34(seVive *this,longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  char cVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  undefined1 auStack_98 [32];
  undefined1 local_78 [8];
  float local_70;
  float local_6c;
  int local_68;
  int local_64;
  float local_58;
  float local_54;
  int local_50;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_98;
  local_70 = (float)*(int *)((longlong)&this[0x220].seVive_data.offset_0x8 + 4);
  local_6c = (float)*(int *)&this[0x220].seVive_data.offset_0x10;
  FUN_14006c110(&DAT_141a0ec00);
  if ((DAT_141a0ec28 != (longlong *)0x0) ||
     (DAT_141a0ec28 = (longlong *)VR_GetGenericInterface("IVROverlay_026",local_78),
     DAT_141a0ec28 != (longlong *)0x0)) {
    plVar2 = DAT_141a0ec28;
    iVar7 = 0;
    puVar8 = &this[0x222].seVive_data.offset_0x10;
    while( true ) {
      lVar1 = (this->seVive_data).offset_0x0;
      piVar4 = *(int **)(lVar1 + 0x4e0);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)(lVar1 + 0x4e8);
      }
      if (*piVar4 <= iVar7) break;
      (**(code **)(*plVar2 + 0x1a0))(plVar2,*puVar8,&local_70);
      cVar3 = (**(code **)(*plVar2 + 0x180))(plVar2,*puVar8,&local_68,0x40);
      while (cVar3 != '\0') {
        lVar1 = (this->seVive_data).offset_0x0;
        if (local_64 == *(int *)(lVar1 + 0x1a54)) {
          if (*(char *)(lVar1 + 0x1a5c) == '\0') {
            return;
          }
          uVar5 = (uint)local_58;
          uVar6 = (uint)local_54;
          if (local_68 == 300) {
            *(int *)(param_1 + 0x3b04) = (int)(short)uVar5;
            *(int *)(param_1 + 0x3b08) = (int)(short)uVar6;
            *(float *)(param_1 + 0x3aa8) = (float)(int)(short)uVar5;
            *(float *)(param_1 + 0x3aac) = (float)(int)(short)uVar6;
            if (*(int *)(param_1 + 0x3aa0) == 0) {
              FUN_1403695b0();
            }
            *(undefined1 *)(param_1 + 0x3af8) = DAT_140807d3d;
            *(undefined1 *)(param_1 + 0x3af7) = 1;
          }
          else if (local_68 == 0x12d) {
            if (local_50 == 1) {
              FUN_1405ba3e0(param_1,uVar5 & 0xffff,uVar6 & 0xffff,1);
            }
            else if (local_50 == 2) {
              FUN_1405b6960(param_1,uVar5 & 0xffff,uVar6 & 0xffff,1);
            }
            else if (local_50 == 4) {
              FUN_1405b6350(param_1,uVar5 & 0xffff,uVar6 & 0xffff,1);
            }
          }
          else if (local_68 == 0x12e) {
            if (local_50 == 1) {
              FUN_1405ba5b0(param_1,uVar5 & 0xffff,uVar6 & 0xffff,1);
            }
            else if (local_50 == 2) {
              FUN_1405b65e0(param_1,uVar5 & 0xffff,uVar6 & 0xffff,1);
            }
            else if (local_50 == 4) {
              FUN_1405b6050(param_1,uVar5 & 0xffff,uVar6 & 0xffff,1);
            }
          }
          else if (local_68 == 700) {
            DAT_1407611d0 = DAT_1407611d0 | 0x2000;
          }
        }
        cVar3 = (**(code **)(*plVar2 + 0x180))(plVar2,*puVar8,&local_68,0x40);
      }
      iVar7 = iVar7 + 1;
      puVar8 = puVar8 + 1;
    }
  }
  return;
}



/* 1405db650  seVive::vfunction33  size=83 */

/* [analysis] engine; 83 bytes, 21 instrs, 3 branches; callers: 0, callees: 0 */

undefined4 __thiscall seVive::vfunction33(seVive *this,int param_2,undefined8 param_3,int param_4)

{
  if ((((this->seVive_data).offset_0x20 == 0) || ((this->seVive_data).offset_0x8 == 0)) ||
     (*(char *)((longlong)param_2 * 0x1d0 + 0x1a5c + (this->seVive_data).offset_0x0) == '\0')) {
    return 0;
  }
  return *(undefined4 *)
          (this[0x227].seVive_data.offset_0x18 + 0x2c +
          (longlong)
          (*(int *)&this[0x227].seVive_data.offset_0x10 +
           *(int *)((longlong)&this[0x227].seVive_data.offset_0x8 + 4) + param_4) * 0x30);
}



/* 1405db6b0  seVive::vfunction32  size=404 */

/* [analysis] engine; 404 bytes, 113 instrs, 27 branches; text: "Trigger -" "Trackpad down"
   "Trackpad left" "Trackpad right" "Trackpad up" "Trigger"; callers: 0, callees: 3 */

char __thiscall seVive::vfunction32(seVive *this,undefined8 param_1,short *param_2)

{
  ulonglong uVar1;
  char cVar2;
  int iVar3;
  short *psVar4;
  char local_res18 [8];
  
  psVar4 = param_2;
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    psVar4 = *(short **)param_2;
  }
  if ((*(longlong *)(param_2 + 8) == 9) && (iVar3 = FUN_14001eda0(psVar4,L"Trigger -"), iVar3 == 0))
  {
    cVar2 = -3;
  }
  else {
    psVar4 = param_2;
    if (7 < *(ulonglong *)(param_2 + 0xc)) {
      psVar4 = *(short **)param_2;
    }
    if ((*(longlong *)(param_2 + 8) == 0xd) &&
       (iVar3 = FUN_14001eda0(psVar4,L"Trackpad down"), iVar3 == 0)) {
      cVar2 = -2;
    }
    else {
      psVar4 = param_2;
      if (7 < *(ulonglong *)(param_2 + 0xc)) {
        psVar4 = *(short **)param_2;
      }
      if ((*(longlong *)(param_2 + 8) == 0xd) &&
         (iVar3 = FUN_14001eda0(psVar4,L"Trackpad left"), iVar3 == 0)) {
        cVar2 = -1;
      }
      else {
        if (*(longlong *)(param_2 + 8) != 0) {
          cVar2 = FUN_140024dd0(param_2,L"Trackpad right");
          if (cVar2 != '\0') {
            return '\x01';
          }
          cVar2 = FUN_140024dd0(param_2,L"Trackpad up");
          if (cVar2 != '\0') {
            return '\x02';
          }
          cVar2 = FUN_140024dd0(param_2,L"Trigger");
          if (cVar2 != '\0') {
            return '\x03';
          }
          uVar1 = *(ulonglong *)(param_2 + 0xc);
          psVar4 = param_2;
          if (7 < uVar1) {
            psVar4 = *(short **)param_2;
          }
          if (*psVar4 == 0x2b) {
            if (7 < uVar1) {
              param_2 = *(short **)param_2;
            }
            iVar3 = FUN_14002a070(param_2,L"+ Axis %i",local_res18);
            if (iVar3 == 1) {
              return local_res18[0] + '\x01';
            }
          }
          else {
            if (7 < uVar1) {
              param_2 = *(short **)param_2;
            }
            iVar3 = FUN_14002a070(param_2,L"- Axis %i",local_res18);
            if (iVar3 == 1) {
              return -1 - local_res18[0];
            }
          }
        }
        cVar2 = '\0';
      }
    }
  }
  return cVar2;
}



/* 1405db850  seVive::vfunction30  size=881 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 881 bytes, 206 instrs, 19 branches; api: FUN_14014aa00; text: "Trigger -"
   "Trackpad down" "Trackpad left" "Trackpad right" "Trackpad up" "Trigger"; callers: 0, callees: 5
    */

undefined8 * __thiscall
seVive::vfunction30(seVive *this,undefined8 *param_1,undefined8 param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 auStackY_78 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_78;
  uVar5 = (uint)param_3;
  switch(uVar5) {
  case 0:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(param_1,&DAT_140682e1c,0);
    break;
  case 1:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(param_1,L"Trackpad right",0xe);
    break;
  case 2:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(param_1,L"Trackpad up",0xb);
    break;
  case 3:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(param_1,L"Trigger",7);
    break;
  case 0xfffffffd:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(param_1,L"Trigger -",9);
    break;
  case 0xfffffffe:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(param_1,L"Trackpad down",0xd);
    break;
  case 0xffffffff:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(param_1,L"Trackpad left",0xd);
    break;
  default:
    if (param_3 < '\x01') {
      FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,~uVar5);
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      lVar6 = -1;
      do {
        lVar6 = lVar6 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar6 * 2) != 0);
      FUN_14001f2d0(local_38);
      puVar4 = (undefined4 *)FUN_140023f10(local_38,0);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar1 = puVar4[1];
      uVar2 = puVar4[2];
      uVar3 = puVar4[3];
      *(undefined4 *)param_1 = *puVar4;
      *(undefined4 *)((longlong)param_1 + 4) = uVar1;
      *(undefined4 *)(param_1 + 1) = uVar2;
      *(undefined4 *)((longlong)param_1 + 0xc) = uVar3;
      uVar1 = puVar4[5];
      uVar2 = puVar4[6];
      uVar3 = puVar4[7];
      *(undefined4 *)(param_1 + 2) = puVar4[4];
      *(undefined4 *)((longlong)param_1 + 0x14) = uVar1;
      *(undefined4 *)(param_1 + 3) = uVar2;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uVar3;
      *(undefined8 *)(puVar4 + 4) = 0;
      *(undefined8 *)(puVar4 + 6) = 7;
      *(undefined2 *)puVar4 = 0;
      if ((ulonglong)local_38[3] < 8) {
        return param_1;
      }
      if ((0xfff < local_38[3] * 2 + 2U) &&
         (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    else {
      FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,uVar5 - 1);
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      lVar6 = -1;
      do {
        lVar6 = lVar6 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar6 * 2) != 0);
      FUN_14001f2d0(local_38);
      puVar4 = (undefined4 *)FUN_140023f10(local_38,0);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar1 = puVar4[1];
      uVar2 = puVar4[2];
      uVar3 = puVar4[3];
      *(undefined4 *)param_1 = *puVar4;
      *(undefined4 *)((longlong)param_1 + 4) = uVar1;
      *(undefined4 *)(param_1 + 1) = uVar2;
      *(undefined4 *)((longlong)param_1 + 0xc) = uVar3;
      uVar1 = puVar4[5];
      uVar2 = puVar4[6];
      uVar3 = puVar4[7];
      *(undefined4 *)(param_1 + 2) = puVar4[4];
      *(undefined4 *)((longlong)param_1 + 0x14) = uVar1;
      *(undefined4 *)(param_1 + 3) = uVar2;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uVar3;
      *(undefined8 *)(puVar4 + 4) = 0;
      *(undefined8 *)(puVar4 + 6) = 7;
      *(undefined2 *)puVar4 = 0;
      if ((ulonglong)local_38[3] < 8) {
        return param_1;
      }
      if ((0xfff < local_38[3] * 2 + 2U) &&
         (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return param_1;
}



/* 1405dbbf0  seVive::vfunction31  size=431 */

/* [analysis] engine; 431 bytes, 140 instrs, 20 branches; text: "System" "Menu" "Grip" "Trackpad
   center" "Trigger" "Joystick"; callers: 0, callees: 3 */

char __thiscall seVive::vfunction31(seVive *this,undefined8 param_1,undefined8 *param_2)

{
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  char local_res18 [16];
  
  if (param_2[2] == 0) {
    return -1;
  }
  puVar3 = param_2;
  if (7 < (ulonglong)param_2[3]) {
    puVar3 = (undefined8 *)*param_2;
  }
  if ((param_2[2] == 6) && (iVar2 = FUN_14001eda0(puVar3,L"System"), iVar2 == 0)) {
    return '\0';
  }
  puVar3 = param_2;
  if (7 < (ulonglong)param_2[3]) {
    puVar3 = (undefined8 *)*param_2;
  }
  if ((param_2[2] == 4) && (iVar2 = FUN_14001eda0(puVar3,L"Menu"), iVar2 == 0)) {
    return '\x01';
  }
  puVar3 = param_2;
  if (7 < (ulonglong)param_2[3]) {
    puVar3 = (undefined8 *)*param_2;
  }
  if ((param_2[2] == 4) && (iVar2 = FUN_14001eda0(puVar3,L"Grip"), iVar2 == 0)) {
    return '\x02';
  }
  cVar1 = FUN_140024dd0(param_2,L"Trackpad center");
  if (cVar1 != '\0') {
    return ' ';
  }
  cVar1 = FUN_140024dd0(param_2,L"Trigger");
  if (cVar1 != '\0') {
    return '!';
  }
  cVar1 = FUN_140024dd0(param_2,L"Joystick");
  if (cVar1 != '\0') {
    return '#';
  }
  cVar1 = FUN_140024dd0(param_2,L"Trackpad left");
  if (cVar1 != '\0') {
    return '\x03';
  }
  cVar1 = FUN_140024dd0(param_2,L"Trackpad up");
  if (cVar1 != '\0') {
    return '\x04';
  }
  cVar1 = FUN_140024dd0(param_2,L"Trackpad right");
  if (cVar1 != '\0') {
    return '\x05';
  }
  cVar1 = FUN_140024dd0(param_2,L"Trackpad down");
  if (cVar1 != '\0') {
    return '\x06';
  }
  cVar1 = FUN_140024dd0(param_2,&DAT_14068d8e8);
  if (cVar1 != '\0') {
    return '\a';
  }
  if (7 < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  iVar2 = FUN_14002a070(param_2,L"But %i",local_res18);
  if (iVar2 == 1) {
    return local_res18[0] + -1;
  }
  return '\0';
}



/* 1405dbdb0  seVive::vfunction29  size=735 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 735 bytes, 168 instrs, 18 branches; api: FUN_14014aa00; text: "System" "Menu"
   "Grip" "Trackpad left" "Trackpad up" "Trackpad right"; callers: 0, callees: 5 */

undefined8 * __thiscall
seVive::vfunction29(seVive *this,undefined8 *param_1,undefined8 param_2,uint param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  wchar_t *pwVar5;
  uint uVar6;
  undefined8 uVar7;
  longlong lVar8;
  undefined1 auStackY_78 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_78;
  uVar6 = param_3 & 0xff;
  if (uVar6 == 0xff) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    uVar7 = 0;
    pwVar5 = L"";
  }
  else {
    switch(uVar6) {
    case 0:
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar7 = 6;
      pwVar5 = L"System";
      break;
    case 1:
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar7 = 4;
      pwVar5 = L"Menu";
      break;
    case 2:
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar7 = 4;
      pwVar5 = L"Grip";
      break;
    case 3:
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar7 = 0xd;
      pwVar5 = L"Trackpad left";
      break;
    case 4:
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar7 = 0xb;
      pwVar5 = L"Trackpad up";
      break;
    case 5:
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar7 = 0xe;
      pwVar5 = L"Trackpad right";
      break;
    case 6:
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar7 = 0xd;
      pwVar5 = L"Trackpad down";
      break;
    case 7:
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar7 = 1;
      pwVar5 = L"A";
      break;
    default:
      FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,uVar6 + 1);
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      lVar8 = -1;
      do {
        lVar8 = lVar8 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar8 * 2) != 0);
      FUN_14001f2d0(local_38);
      puVar4 = (undefined4 *)FUN_140023f10(local_38,0);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar1 = puVar4[1];
      uVar2 = puVar4[2];
      uVar3 = puVar4[3];
      *(undefined4 *)param_1 = *puVar4;
      *(undefined4 *)((longlong)param_1 + 4) = uVar1;
      *(undefined4 *)(param_1 + 1) = uVar2;
      *(undefined4 *)((longlong)param_1 + 0xc) = uVar3;
      uVar1 = puVar4[5];
      uVar2 = puVar4[6];
      uVar3 = puVar4[7];
      *(undefined4 *)(param_1 + 2) = puVar4[4];
      *(undefined4 *)((longlong)param_1 + 0x14) = uVar1;
      *(undefined4 *)(param_1 + 3) = uVar2;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uVar3;
      *(undefined8 *)(puVar4 + 4) = 0;
      *(undefined8 *)(puVar4 + 6) = 7;
      *(undefined2 *)puVar4 = 0;
      if ((ulonglong)local_38[3] < 8) {
        return param_1;
      }
      if ((0xfff < local_38[3] * 2 + 2U) &&
         (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
      return param_1;
    case 0x20:
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar7 = 0xf;
      pwVar5 = L"Trackpad center";
      break;
    case 0x21:
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar7 = 7;
      pwVar5 = L"Trigger";
    }
  }
  FUN_14001f2d0(param_1,pwVar5,uVar7);
  return param_1;
}



/* 1405dc0f0  seVive::vfunction28  size=6 */

/* [analysis] engine; 6 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 __thiscall seVive::vfunction28(void)

{
  return 0x40;
}



/* 1405dc100  seVive::vfunction27  size=6 */

/* [analysis] engine; 6 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 __thiscall seVive::vfunction27(void)

{
  return 5;
}



/* 1405dc110  seVive::vfunction26  size=148 */

/* [analysis] engine; 148 bytes, 41 instrs, 4 branches; callers: 0, callees: 1 */

undefined8 * __thiscall seVive::vfunction26(seVive *this,undefined8 *param_1,int param_2)

{
  longlong *plVar1;
  int iVar2;
  
  plVar1 = (longlong *)(this->seVive_data).offset_0x8;
  if (plVar1 != (longlong *)0x0) {
    if (param_2 == 0) {
      iVar2 = (**(code **)(*plVar1 + 0x88))(plVar1,1);
      *(int *)&this[0x21f].seVive_data.offset_0x28 = iVar2;
    }
    else {
      iVar2 = (**(code **)(*plVar1 + 0x88))(plVar1,2);
      *(int *)((longlong)&this[0x21f].seVive_data.offset_0x28 + 4) = iVar2;
    }
    if (iVar2 != -1) {
      FUN_1405db220(this,param_1,iVar2,0x3e9);
      return param_1;
    }
  }
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  return param_1;
}



/* 1405dc1b0  seVive::vfunction25  size=80 */

/* [analysis] engine; 80 bytes, 22 instrs, 1 branches; text: "SteamVR Controller Left" "SteamVR
   Controller Right"; callers: 0, callees: 1 */

undefined8 * __thiscall seVive::vfunction25(seVive *this,undefined8 *param_1,int param_2)

{
  wchar_t *pwVar1;
  longlong lVar2;
  
  pwVar1 = L"SteamVR Controller Right";
  lVar2 = -1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == 0) {
    pwVar1 = L"SteamVR Controller Left";
  }
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (pwVar1[lVar2] != L'\0');
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 1405dc210  seVive::vfunction23  size=3 */

/* [analysis] engine; 3 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined1 __thiscall seVive::vfunction23(void)

{
  return 1;
}



/* 1405dc280  seVive::vfunction35  size=1198 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1198 bytes, 244 instrs, 34 branches; callers: 0, callees: 4 */

void __thiscall seVive::vfunction35(seVive *this,longlong param_1)

{
  char cVar1;
  longlong *plVar2;
  code *pcVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  double dVar6;
  double dVar7;
  seVive_vftable *psVar8;
  seVive_vftable *psVar9;
  seVive_vftable *psVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  double dVar17;
  undefined1 auStack_148 [32];
  undefined8 local_128;
  char local_118 [16];
  char local_108;
  char local_107;
  char local_100 [16];
  undefined4 local_f0;
  seVive_vftable *local_c8 [16];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_148;
  plVar2 = (longlong *)(this->seVive_data).offset_0x20;
  if (plVar2 != (longlong *)0x0) {
    cVar1 = *(char *)(param_1 + 0x384c);
    if (cVar1 != '\0') {
      local_c8[0] = this[0x225].vftablePtr;
      local_c8[1] = (seVive_vftable *)this[0x225].seVive_data.offset_0x0;
      local_c8[2] = (seVive_vftable *)this[0x225].seVive_data.offset_0x8;
      local_c8[3] = (seVive_vftable *)this[0x225].seVive_data.offset_0x10;
    }
    uVar14 = (ulonglong)(cVar1 != '\0');
    uVar15 = uVar14;
    if (*(char *)(param_1 + 0x387c) != '\0') {
      psVar8 = (seVive_vftable *)this[0x225].seVive_data.offset_0x20;
      psVar9 = (seVive_vftable *)this[0x225].seVive_data.offset_0x28;
      psVar10 = this[0x226].vftablePtr;
      uVar15 = (ulonglong)((cVar1 != '\0') + 1);
      local_c8[uVar14 * 4] = (seVive_vftable *)this[0x225].seVive_data.offset_0x18;
      local_c8[uVar14 * 4 + 1] = psVar8;
      local_c8[uVar14 * 4 + 2] = psVar9;
      local_c8[uVar14 * 4 + 3] = psVar10;
    }
    uVar14 = uVar15;
    if (*(char *)(param_1 + 0x388c) != '\0') {
      psVar8 = (seVive_vftable *)this[0x226].seVive_data.offset_0x8;
      psVar9 = (seVive_vftable *)this[0x226].seVive_data.offset_0x10;
      psVar10 = (seVive_vftable *)this[0x226].seVive_data.offset_0x18;
      uVar14 = (ulonglong)((int)uVar15 + 1);
      local_c8[uVar15 * 4] = (seVive_vftable *)this[0x226].seVive_data.offset_0x0;
      local_c8[uVar15 * 4 + 1] = psVar8;
      local_c8[uVar15 * 4 + 2] = psVar9;
      local_c8[uVar15 * 4 + 3] = psVar10;
    }
    uVar15 = uVar14;
    if (*(char *)(param_1 + 0x389c) != '\0') {
      psVar8 = (seVive_vftable *)this[0x226].seVive_data.offset_0x28;
      psVar9 = this[0x227].vftablePtr;
      psVar10 = (seVive_vftable *)this[0x227].seVive_data.offset_0x0;
      uVar15 = (ulonglong)((int)uVar14 + 1);
      local_c8[uVar14 * 4] = (seVive_vftable *)this[0x226].seVive_data.offset_0x20;
      local_c8[uVar14 * 4 + 1] = psVar8;
      local_c8[uVar14 * 4 + 2] = psVar9;
      local_c8[uVar14 * 4 + 3] = psVar10;
    }
    iVar11 = (**(code **)(*plVar2 + 0x20))(plVar2,local_c8,0x20,uVar15);
    if (iVar11 == 0) {
      iVar11 = *(int *)((longlong)&this[0x227].seVive_data.offset_0x8 + 4);
      iVar13 = 0;
      if (0 < iVar11) {
        lVar12 = 0;
        do {
          plVar2 = (longlong *)(this->seVive_data).offset_0x20;
          local_128 = 0;
          (**(code **)(*plVar2 + 0x28))
                    (plVar2,*(undefined8 *)(this[0x227].seVive_data.offset_0x18 + 0x20 + lVar12),
                     local_118,0x18);
          if (local_118[0] != '\0') {
            if (local_108 != '\0') {
              if ((local_107 != '\0') &&
                 (pcVar3 = *(code **)((longlong)
                                      *(int *)(this[0x227].seVive_data.offset_0x18 + 0x28 + lVar12)
                                      * 0x78 + 0x68 + *(longlong *)(param_1 + 0x3838)),
                 pcVar3 != (code *)0x0)) {
                (*pcVar3)();
              }
              if (local_108 != '\0') goto LAB_1405dc457;
            }
            if ((local_107 != '\0') &&
               (pcVar3 = *(code **)((longlong)
                                    *(int *)(this[0x227].seVive_data.offset_0x18 + 0x28 + lVar12) *
                                    0x78 + 0x70 + *(longlong *)(param_1 + 0x3838)),
               pcVar3 != (code *)0x0)) {
              (*pcVar3)();
            }
          }
LAB_1405dc457:
          iVar11 = *(int *)((longlong)&this[0x227].seVive_data.offset_0x8 + 4);
          iVar13 = iVar13 + 1;
          lVar12 = lVar12 + 0x30;
        } while (iVar13 < iVar11);
      }
      if (iVar13 < iVar11 + *(int *)&this[0x227].seVive_data.offset_0x10) {
        lVar12 = (longlong)iVar13 * 0x30;
        do {
          plVar2 = (longlong *)(this->seVive_data).offset_0x20;
          local_128 = 0;
          (**(code **)(*plVar2 + 0x28))
                    (plVar2,*(undefined8 *)(this[0x227].seVive_data.offset_0x18 + 0x20 + lVar12),
                     local_118,0x18);
          if (local_118[0] != '\0') {
            if (local_108 != '\0') {
              if (local_107 != '\0') {
                lVar16 = (longlong)*(int *)(this[0x227].seVive_data.offset_0x18 + 0x28 + lVar12);
                if (((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) &&
                   (*(double *)(PTR_DAT_14075eba8 + 0x1780) == 0.0)) {
                  FUN_140433880(*(double *)(PTR_DAT_14075eba8 + 0x1780),DAT_1407f238c);
                }
                *(undefined8 *)(param_1 + 0x2e98 + lVar16 * 0x28) = DAT_1408550c0;
                *(undefined1 *)(param_1 + 0x2e80 + lVar16 * 0x28) = 1;
                pcVar3 = *(code **)(lVar16 * 0x78 + 0x11d8 + param_1);
                if (pcVar3 != (code *)0x0) {
                  (*pcVar3)();
                }
              }
              if (local_108 != '\0') goto LAB_1405dc598;
            }
            if (local_107 != '\0') {
              lVar16 = (longlong)*(int *)(this[0x227].seVive_data.offset_0x18 + 0x28 + lVar12);
              *(undefined8 *)(param_1 + 0x2e98 + lVar16 * 0x28) = DAT_1408550c0;
              *(undefined1 *)(param_1 + 0x2e80 + lVar16 * 0x28) = 3;
              pcVar3 = *(code **)(lVar16 * 0x78 + 0x11e0 + param_1);
              if (pcVar3 != (code *)0x0) {
                (*pcVar3)();
              }
            }
          }
LAB_1405dc598:
          iVar13 = iVar13 + 1;
          lVar12 = lVar12 + 0x30;
        } while (iVar13 < *(int *)&this[0x227].seVive_data.offset_0x10 +
                          *(int *)((longlong)&this[0x227].seVive_data.offset_0x8 + 4));
      }
      if (iVar13 < *(int *)&this[0x227].seVive_data.offset_0x8) {
        lVar12 = (longlong)iVar13 * 0x30;
        do {
          plVar2 = (longlong *)(this->seVive_data).offset_0x20;
          local_128 = 0;
          (**(code **)(*plVar2 + 0x30))
                    (plVar2,*(undefined8 *)(this[0x227].seVive_data.offset_0x18 + 0x20 + lVar12),
                     local_100,0x30);
          if (local_100[0] != '\0') {
            *(undefined4 *)(this[0x227].seVive_data.offset_0x18 + 0x2c + lVar12) = local_f0;
          }
          iVar13 = iVar13 + 1;
          lVar12 = lVar12 + 0x30;
        } while (iVar13 < *(int *)&this[0x227].seVive_data.offset_0x8);
      }
      if (DAT_140807cbf != '\0') {
        lVar12 = (this->seVive_data).offset_0x0;
        *(double *)(lVar12 + 0x2468) =
             (*(double *)(lVar12 + 0x1bc8) + *(double *)(lVar12 + 0x19f8)) * 0.5;
        dVar7 = (*(double *)(lVar12 + 0x1a08) + *(double *)(lVar12 + 0x1bd8)) * 0.5;
        auVar4._8_4_ = SUB84(dVar7,0);
        auVar4._0_8_ = (*(double *)(lVar12 + 0x1a00) + *(double *)(lVar12 + 0x1bd0)) * 0.5;
        auVar4._12_4_ = (int)((ulonglong)dVar7 >> 0x20);
        *(undefined1 (*) [16])(lVar12 + 0x2470) = auVar4;
        dVar17 = *(double *)(lVar12 + 0x1a08) - *(double *)(lVar12 + 0x1bd8);
        dVar6 = *(double *)(lVar12 + 0x1a00) - *(double *)(lVar12 + 0x1bd0);
        dVar7 = *(double *)(lVar12 + 0x19f8) - *(double *)(lVar12 + 0x1bc8);
        dVar7 = dVar6 * dVar6 + dVar7 * dVar7 + dVar17 * dVar17;
        if (dVar7 < 0.0) {
          FUN_14014eb10();
        }
        else {
          auVar5._8_8_ = 0;
          auVar5._0_8_ = dVar7;
          sqrtpd(ZEXT816(0),auVar5);
        }
        FUN_1402414f0();
      }
    }
  }
  return;
}



/* 1405dc740  FUN_1405dc740  size=79 */

/* [analysis] engine; 79 bytes, 22 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

void FUN_1405dc740(longlong param_1)

{
  __uint64 *p_Var1;
  void *pvVar2;
  
  if ((*(longlong *)(param_1 + 0x28) != 0) &&
     (pvVar2 = *(void **)(param_1 + 0x78a8), pvVar2 != (void *)0x0)) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x30,*p_Var1,thunk_FUN_14001b7b0);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x30 + 8);
  }
  return;
}



/* 1405dc7a0  FUN_1405dc7a0  size=3351 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3351 bytes, 814 instrs, 74 branches; api: VR_GetGenericInterface
   (OPENVR_API.DLL), FUN_14014aa00; text: "IVRInput_010" "VR/action_manifest.json" "SteamVR Input
   action manifest absolute path: "%s" " "Failed to initialize OpenVR Input: code " "Initializing
   OpenVR Input with VRInputError_MismatchedActionManifest c..." "/user/hand/left"; callers: 1,
   callees: 19 */

undefined8 FUN_1405dc7a0(longlong param_1)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  undefined4 uVar3;
  undefined4 uVar4;
  int iVar5;
  undefined8 *****pppppuVar6;
  longlong *plVar7;
  longlong lVar8;
  ulonglong *puVar9;
  undefined4 *puVar10;
  char *pcVar11;
  ulonglong uVar12;
  longlong lVar13;
  int *piVar14;
  int iVar15;
  int iVar16;
  ulonglong uVar17;
  longlong *plVar18;
  undefined8 *puVar19;
  ulonglong uVar20;
  longlong lVar21;
  undefined1 auStackY_f8 [32];
  int local_c8;
  undefined8 local_c0;
  int *local_b8;
  int *local_b0;
  undefined8 *****local_a8;
  ulonglong uStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  undefined8 *****local_88;
  longlong lStack_80;
  longlong local_78;
  ulonglong uStack_70;
  undefined4 local_68;
  undefined4 uStack_64;
  undefined4 uStack_60;
  undefined4 uStack_5c;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  FUN_14006c110(&DAT_141a0ec00);
  if (DAT_141a0ec78 == 0) {
    DAT_141a0ec78 = VR_GetGenericInterface("IVRInput_010",&local_c0);
  }
  lVar13 = DAT_141a0ec78;
  *(longlong *)(param_1 + 0x28) = DAT_141a0ec78;
  uVar12 = DAT_140d947a8;
  lVar8 = DAT_140d94708;
  iVar5 = 0;
  if (lVar13 != 0) {
    if (0x7fffffffffffffffU - DAT_140d94708 < DAT_140d947a8) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    local_b0 = (int *)&DAT_140d946f8;
    if (0xf < DAT_140d94710) {
      local_b0 = (int *)DAT_140d946f8;
    }
    local_b8 = (int *)&DAT_140d94798;
    if (0xf < DAT_140d947b0) {
      local_b8 = (int *)DAT_140d94798;
    }
    local_a8 = (undefined8 *****)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    uVar20 = DAT_140d947a8 + DAT_140d94708;
    uVar17 = 0xf;
    pppppuVar6 = &local_a8;
    if (0xf < uVar20) {
      uVar17 = uVar20 | 0xf;
      if (uVar17 < 0x8000000000000000) {
        if (uVar17 < 0x16) {
          uVar17 = 0x16;
        }
      }
      else {
        uVar17 = 0x7fffffffffffffff;
      }
      pppppuVar6 = (undefined8 *****)FUN_14001ae20(uVar17 + 1);
      local_a8 = pppppuVar6;
    }
    local_98 = uVar20;
    uStack_90 = uVar17;
    FUN_1405f3b80(pppppuVar6,local_b0,lVar8);
    FUN_1405f3b80((longlong)pppppuVar6 + lVar8,local_b8,uVar12);
    *(undefined1 *)((longlong)pppppuVar6 + uVar20) = 0;
    plVar7 = (longlong *)FUN_14001a5f0(&local_a8,"VR/action_manifest.json");
    local_88 = (undefined8 *****)*plVar7;
    lStack_80 = plVar7[1];
    local_78 = plVar7[2];
    uStack_70 = plVar7[3];
    plVar7[2] = 0;
    plVar7[3] = 0xf;
    *(undefined1 *)plVar7 = 0;
    if (0xf < uStack_90) {
      if ((0xfff < uStack_90 + 1) &&
         (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_98 = 0;
    uStack_90 = 0xf;
    local_a8 = (undefined8 *****)((ulonglong)local_a8 & 0xffffffffffffff00);
    pppppuVar6 = &local_88;
    if (0xf < uStack_70) {
      pppppuVar6 = local_88;
    }
    FUN_14029dec0("SteamVR Input action manifest absolute path: \"%s\"\n",pppppuVar6);
    pppppuVar6 = &local_88;
    if (0xf < uStack_70) {
      pppppuVar6 = local_88;
    }
    iVar5 = (**(code **)**(undefined8 **)(param_1 + 0x28))
                      (*(undefined8 **)(param_1 + 0x28),pppppuVar6);
    if (0xf < uStack_70) {
      pppppuVar6 = local_88;
      if ((0xfff < uStack_70 + 1) &&
         (pppppuVar6 = (undefined8 *****)local_88[-1],
         0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)pppppuVar6)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(pppppuVar6);
    }
  }
  lVar8 = 0;
  if ((*(longlong *)(param_1 + 0x28) == 0) || (iVar5 != 0)) {
    if (iVar5 != 0xf) {
      FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140691644,iVar5);
      local_88 = (undefined8 *****)0x0;
      lStack_80 = 0;
      local_78 = 0;
      uStack_70 = 0;
      lVar8 = -1;
      do {
        lVar8 = lVar8 + 1;
      } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar8) != '\0');
      FUN_14001ae90(&local_88,*(longlong *)ThreadLocalStoragePointer + 0x200,lVar8);
      puVar9 = (ulonglong *)FUN_140019750(&local_88,0,"Failed to initialize OpenVR Input: code ");
      local_a8 = (undefined8 *****)*puVar9;
      uStack_a0 = puVar9[1];
      local_98 = puVar9[2];
      uStack_90 = puVar9[3];
      puVar9[2] = 0;
      puVar9[3] = 0xf;
      *(undefined1 *)puVar9 = 0;
      puVar10 = (undefined4 *)FUN_14001a5f0(&local_a8,&DAT_140673548);
      local_68 = *puVar10;
      uStack_64 = puVar10[1];
      uStack_60 = puVar10[2];
      uStack_5c = puVar10[3];
      local_58 = puVar10[4];
      uStack_54 = puVar10[5];
      uStack_50 = puVar10[6];
      uStack_4c = puVar10[7];
      *(undefined8 *)(puVar10 + 4) = 0;
      *(undefined8 *)(puVar10 + 6) = 0xf;
      *(undefined1 *)puVar10 = 0;
      FUN_14001b050(*(longlong *)(param_1 + 8) + 0x2488,&local_68);
      if (0xf < CONCAT44(uStack_4c,uStack_50)) {
        if ((0xfff < CONCAT44(uStack_4c,uStack_50) + 1) &&
           (0x1f < (CONCAT44(uStack_64,local_68) - *(longlong *)(CONCAT44(uStack_64,local_68) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (0xf < uStack_90) {
        if ((0xfff < uStack_90 + 1) &&
           (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_98 = 0;
      uStack_90 = 0xf;
      local_a8 = (undefined8 *****)((ulonglong)local_a8 & 0xffffffffffffff00);
      if (0xf < uStack_70) {
        if ((0xfff < uStack_70 + 1) &&
           (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      return 0;
    }
    lVar13 = *(longlong *)(param_1 + 8);
    plVar7 = (longlong *)(lVar13 + 0x2488);
    uVar12 = *(ulonglong *)(lVar13 + 0x24a0);
    if (uVar12 < 0x4a) {
      uVar20 = 0x7fffffffffffffff;
      if (uVar12 <= 0x7fffffffffffffff - (uVar12 >> 1)) {
        uVar17 = (uVar12 >> 1) + uVar12;
        uVar20 = 0x4f;
        if (0x4f < uVar17) {
          uVar20 = uVar17;
        }
      }
      pcVar11 = (char *)FUN_14001ae20(uVar20 + 1);
      *(undefined8 *)(lVar13 + 0x2498) = 0x4a;
      *(ulonglong *)(lVar13 + 0x24a0) = uVar20;
      builtin_strncpy(pcVar11,
                      "Initializing OpenVR Input with VRInputError_MismatchedActionManifest code\n",
                      0x4b);
      if (0xf < uVar12) {
        FUN_14001b750(plVar7,*plVar7,uVar12);
      }
      *plVar7 = (longlong)pcVar11;
    }
    else {
      lVar1 = *plVar7;
      *(undefined8 *)(lVar13 + 0x2498) = 0x4a;
      FUN_1405f3b80(lVar1,
                    "Initializing OpenVR Input with VRInputError_MismatchedActionManifest code\n",
                    0x4a);
      *(undefined1 *)(lVar1 + 0x4a) = 0;
    }
  }
  *(undefined4 *)(param_1 + 0x789c) = 0;
  iVar15 = DAT_141a06a38;
  *(int *)(param_1 + 0x789c) = DAT_141a06a38;
  iVar15 = DAT_141a06a48 + iVar15;
  *(int *)(param_1 + 0x789c) = iVar15;
  iVar15 = DAT_141a06a68 + iVar15;
  *(int *)(param_1 + 0x789c) = iVar15;
  iVar15 = DAT_141a06a78 + iVar15;
  *(int *)(param_1 + 0x789c) = iVar15;
  iVar15 = DAT_141a06a88 + iVar15;
  *(int *)(param_1 + 0x789c) = iVar15;
  iVar5 = DAT_141a06a24;
  *(int *)(param_1 + 0x78a4) = DAT_141a06a24;
  iVar16 = DAT_141a06a24;
  *(int *)(param_1 + 0x78a0) = DAT_141a06a24;
  iVar16 = iVar15 + iVar5 + iVar16;
  *(int *)(param_1 + 0x7898) = iVar16;
  uVar20 = (ulonglong)iVar16;
  auVar2._8_8_ = 0;
  auVar2._0_8_ = uVar20;
  uVar12 = SUB168(ZEXT816(0x30) * auVar2,0);
  if (SUB168(ZEXT816(0x30) * auVar2,8) != 0) {
    uVar12 = 0xffffffffffffffff;
  }
  lVar13 = uVar12 + 8;
  if (0xfffffffffffffff7 < uVar12) {
    lVar13 = -1;
  }
  puVar9 = (ulonglong *)FUN_1400ca748(lVar13,&PTR_14062d8a0);
  if (puVar9 == (ulonglong *)0x0) {
    puVar9 = (ulonglong *)0x0;
  }
  else {
    *puVar9 = uVar20;
    puVar9 = puVar9 + 1;
    _eh_vector_constructor_iterator_(puVar9,0x30,uVar20,FUN_14001b4b0,thunk_FUN_14001b7b0);
  }
  *(ulonglong **)(param_1 + 0x78a8) = puVar9;
  FUN_1405f43a0(puVar9,0,(longlong)*(int *)(param_1 + 0x7898) * 0x30);
  iVar5 = 0;
  local_c8 = 0;
  local_c0 = &DAT_141a06a34;
  do {
    if ((local_c8 != 2) && (iVar16 = local_c0[-1], iVar16 <= *local_c0)) {
      lVar13 = lVar8 * 0x30;
      do {
        *(int *)(*(longlong *)(param_1 + 0x78a8) + 0x28 + lVar13) = iVar16;
        plVar7 = (longlong *)FUN_1405b4800(&DAT_141a031f0,&local_68);
        plVar18 = (longlong *)(*(longlong *)(param_1 + 0x78a8) + lVar13);
        if (plVar18 != plVar7) {
          if (0xf < (ulonglong)plVar18[3]) {
            lVar1 = *plVar18;
            lVar21 = lVar1;
            if ((0xfff < plVar18[3] + 1U) &&
               (lVar21 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar21) - 8U))
            goto LAB_1405dd477;
            thunk_FUN_14014aa00(lVar21);
          }
          plVar18[2] = 0;
          plVar18[3] = 0xf;
          *(undefined1 *)plVar18 = 0;
          uVar3 = *(undefined4 *)((longlong)plVar7 + 4);
          lVar1 = plVar7[1];
          uVar4 = *(undefined4 *)((longlong)plVar7 + 0xc);
          *(int *)plVar18 = (int)*plVar7;
          *(undefined4 *)((longlong)plVar18 + 4) = uVar3;
          *(int *)(plVar18 + 1) = (int)lVar1;
          *(undefined4 *)((longlong)plVar18 + 0xc) = uVar4;
          uVar3 = *(undefined4 *)((longlong)plVar7 + 0x14);
          lVar1 = plVar7[3];
          uVar4 = *(undefined4 *)((longlong)plVar7 + 0x1c);
          *(int *)(plVar18 + 2) = (int)plVar7[2];
          *(undefined4 *)((longlong)plVar18 + 0x14) = uVar3;
          *(int *)(plVar18 + 3) = (int)lVar1;
          *(undefined4 *)((longlong)plVar18 + 0x1c) = uVar4;
          plVar7[2] = 0;
          plVar7[3] = 0xf;
          *(undefined1 *)plVar7 = 0;
        }
        if (0xf < CONCAT44(uStack_4c,uStack_50)) {
          if ((0xfff < CONCAT44(uStack_4c,uStack_50) + 1) &&
             (0x1f < (CONCAT44(uStack_64,local_68) -
                     *(longlong *)(CONCAT44(uStack_64,local_68) + -8)) - 8U)) {
LAB_1405dd477:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        lVar1 = *(longlong *)(param_1 + 0x78a8);
        lVar21 = (longlong)iVar5 * 0x30 + lVar1;
        if (0xf < *(ulonglong *)(lVar1 + 0x18 + lVar13)) {
          lVar21 = *(longlong *)(lVar1 + lVar13);
        }
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x10))
                  (*(longlong **)(param_1 + 0x28),lVar21,lVar1 + 0x20 + lVar13);
        iVar5 = iVar5 + 1;
        lVar8 = lVar8 + 1;
        lVar13 = lVar13 + 0x30;
        iVar16 = iVar16 + 1;
      } while (iVar16 <= *local_c0);
    }
    local_c8 = local_c8 + 1;
    local_c0 = local_c0 + 4;
  } while (local_c8 < 6);
  local_c0._4_4_ = (undefined4)((ulonglong)local_c0 >> 0x20);
  local_c0 = (int *)CONCAT44(local_c0._4_4_,3);
  local_c8 = 3;
  lVar8 = (longlong)iVar5;
  local_b0 = &DAT_141a06ac4;
  local_b8 = &DAT_141a06ac4;
  do {
    iVar16 = local_b8[-1];
    if (iVar16 <= *local_b8) {
      lVar13 = lVar8 * 0x30;
      do {
        *(int *)(*(longlong *)(param_1 + 0x78a8) + 0x28 + lVar13) = iVar16;
        plVar7 = (longlong *)FUN_1405b4400(&DAT_141a031f0,&local_68);
        plVar18 = (longlong *)(*(longlong *)(param_1 + 0x78a8) + lVar13);
        if (plVar18 != plVar7) {
          if (0xf < (ulonglong)plVar18[3]) {
            lVar1 = *plVar18;
            lVar21 = lVar1;
            if ((0xfff < plVar18[3] + 1U) &&
               (lVar21 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar21) - 8U))
            goto LAB_1405dd490;
            thunk_FUN_14014aa00(lVar21);
          }
          plVar18[2] = 0;
          plVar18[3] = 0xf;
          *(undefined1 *)plVar18 = 0;
          uVar3 = *(undefined4 *)((longlong)plVar7 + 4);
          lVar1 = plVar7[1];
          uVar4 = *(undefined4 *)((longlong)plVar7 + 0xc);
          *(int *)plVar18 = (int)*plVar7;
          *(undefined4 *)((longlong)plVar18 + 4) = uVar3;
          *(int *)(plVar18 + 1) = (int)lVar1;
          *(undefined4 *)((longlong)plVar18 + 0xc) = uVar4;
          uVar3 = *(undefined4 *)((longlong)plVar7 + 0x14);
          lVar1 = plVar7[3];
          uVar4 = *(undefined4 *)((longlong)plVar7 + 0x1c);
          *(int *)(plVar18 + 2) = (int)plVar7[2];
          *(undefined4 *)((longlong)plVar18 + 0x14) = uVar3;
          *(int *)(plVar18 + 3) = (int)lVar1;
          *(undefined4 *)((longlong)plVar18 + 0x1c) = uVar4;
          plVar7[2] = 0;
          plVar7[3] = 0xf;
          *(undefined1 *)plVar7 = 0;
        }
        if (0xf < CONCAT44(uStack_4c,uStack_50)) {
          if ((0xfff < CONCAT44(uStack_4c,uStack_50) + 1) &&
             (0x1f < (CONCAT44(uStack_64,local_68) -
                     *(longlong *)(CONCAT44(uStack_64,local_68) + -8)) - 8U)) {
LAB_1405dd490:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        lVar1 = *(longlong *)(param_1 + 0x78a8);
        lVar21 = (longlong)iVar5 * 0x30 + lVar1;
        if (0xf < *(ulonglong *)(lVar13 + 0x18 + lVar1)) {
          lVar21 = *(longlong *)(lVar13 + lVar1);
        }
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x10))
                  (*(longlong **)(param_1 + 0x28),lVar21,lVar1 + 0x20 + lVar13);
        iVar5 = iVar5 + 1;
        lVar8 = lVar8 + 1;
        lVar13 = lVar13 + 0x30;
        iVar16 = iVar16 + 1;
      } while (iVar16 <= *local_b8);
    }
    local_c8 = local_c8 + 1;
    local_b8 = local_b8 + 4;
  } while (local_c8 < 6);
  lVar8 = (longlong)iVar5;
  piVar14 = &DAT_141a06ac4;
  iVar16 = 3;
  do {
    iVar15 = piVar14[-1];
    if (iVar15 <= *piVar14) {
      lVar13 = lVar8 * 0x30;
      do {
        *(int *)(*(longlong *)(param_1 + 0x78a8) + 0x28 + lVar13) = iVar15;
        plVar7 = (longlong *)FUN_1405b3f50(&DAT_141a031f0,&local_68);
        plVar18 = (longlong *)(*(longlong *)(param_1 + 0x78a8) + lVar13);
        if (plVar18 != plVar7) {
          if (0xf < (ulonglong)plVar18[3]) {
            lVar1 = *plVar18;
            lVar21 = lVar1;
            if ((0xfff < plVar18[3] + 1U) &&
               (lVar21 = *(longlong *)(lVar1 + -8), 0x1f < (lVar1 - lVar21) - 8U))
            goto LAB_1405dd4a9;
            thunk_FUN_14014aa00(lVar21);
          }
          plVar18[2] = 0;
          plVar18[3] = 0xf;
          *(undefined1 *)plVar18 = 0;
          uVar3 = *(undefined4 *)((longlong)plVar7 + 4);
          lVar1 = plVar7[1];
          uVar4 = *(undefined4 *)((longlong)plVar7 + 0xc);
          *(int *)plVar18 = (int)*plVar7;
          *(undefined4 *)((longlong)plVar18 + 4) = uVar3;
          *(int *)(plVar18 + 1) = (int)lVar1;
          *(undefined4 *)((longlong)plVar18 + 0xc) = uVar4;
          uVar3 = *(undefined4 *)((longlong)plVar7 + 0x14);
          lVar1 = plVar7[3];
          uVar4 = *(undefined4 *)((longlong)plVar7 + 0x1c);
          *(int *)(plVar18 + 2) = (int)plVar7[2];
          *(undefined4 *)((longlong)plVar18 + 0x14) = uVar3;
          *(int *)(plVar18 + 3) = (int)lVar1;
          *(undefined4 *)((longlong)plVar18 + 0x1c) = uVar4;
          plVar7[2] = 0;
          plVar7[3] = 0xf;
          *(undefined1 *)plVar7 = 0;
        }
        if (0xf < CONCAT44(uStack_4c,uStack_50)) {
          if ((0xfff < CONCAT44(uStack_4c,uStack_50) + 1) &&
             (0x1f < (CONCAT44(uStack_64,local_68) -
                     *(longlong *)(CONCAT44(uStack_64,local_68) + -8)) - 8U)) {
LAB_1405dd4a9:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        lVar1 = *(longlong *)(param_1 + 0x78a8);
        lVar21 = (longlong)iVar5 * 0x30 + lVar1;
        if (0xf < *(ulonglong *)(lVar13 + 0x18 + lVar1)) {
          lVar21 = *(longlong *)(lVar13 + lVar1);
        }
        (**(code **)(**(longlong **)(param_1 + 0x28) + 0x10))
                  (*(longlong **)(param_1 + 0x28),lVar21,lVar1 + 0x20 + lVar13);
        iVar5 = iVar5 + 1;
        lVar8 = lVar8 + 1;
        lVar13 = lVar13 + 0x30;
        iVar15 = iVar15 + 1;
        piVar14 = local_b0;
        iVar16 = (int)local_c0;
      } while (iVar15 <= *local_b0);
    }
    iVar16 = iVar16 + 1;
    local_c0 = (int *)CONCAT44(local_c0._4_4_,iVar16);
    piVar14 = piVar14 + 4;
    local_b0 = piVar14;
    if (5 < iVar16) {
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x18))
                (*(longlong **)(param_1 + 0x28),"/user/hand/left",param_1 + 0x78b0);
      (**(code **)(**(longlong **)(param_1 + 0x28) + 0x18))
                (*(longlong **)(param_1 + 0x28),"/user/hand/right",param_1 + 0x78b8);
      iVar5 = 0;
      piVar14 = &DAT_14067bde0;
      puVar19 = (undefined8 *)(param_1 + 0x7828);
      do {
        puVar19[-1] = 0;
        *puVar19 = 0;
        puVar19[1] = 0;
        local_88 = (undefined8 *****)0x0;
        lStack_80 = 0;
        local_78 = 0;
        uStack_70 = 0;
        lVar8 = -1;
        do {
          lVar8 = lVar8 + 1;
        } while ((&PTR_s_general_14067ba30)[*piVar14][lVar8] != '\0');
        FUN_14001ae90(&local_88);
        plVar7 = (longlong *)FUN_140019750(&local_88,0);
        local_a8 = (undefined8 *****)*plVar7;
        uStack_a0 = plVar7[1];
        local_98 = plVar7[2];
        uStack_90 = plVar7[3];
        plVar7[2] = 0;
        plVar7[3] = 0xf;
        *(undefined1 *)plVar7 = 0;
        if (0xf < uStack_70) {
          if ((0xfff < uStack_70 + 1) &&
             (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_78 = 0;
        uStack_70 = 0xf;
        local_88 = (undefined8 *****)((ulonglong)local_88 & 0xffffffffffffff00);
        pppppuVar6 = &local_a8;
        if (0xf < uStack_90) {
          pppppuVar6 = local_a8;
        }
        (**(code **)(**(longlong **)(param_1 + 0x28) + 8))
                  (*(longlong **)(param_1 + 0x28),pppppuVar6);
        if (0xf < uStack_90) {
          if ((0xfff < uStack_90 + 1) &&
             (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        iVar5 = iVar5 + 1;
        puVar19 = puVar19 + 4;
        piVar14 = piVar14 + 1;
        if (3 < iVar5) {
          return 1;
        }
      } while( true );
    }
  } while( true );
}



/* 1405dd4d0  seVive::vfunction15  size=321 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 321 bytes, 72 instrs, 4 branches; api: VR_GetGenericInterface
   (OPENVR_API.DLL); text: "IVROverlay_026"; callers: 0, callees: 2 */

ulonglong __thiscall
seVive::vfunction15(seVive *this,int param_1,undefined4 *param_2,undefined4 *param_3,
                   undefined4 *param_4,undefined4 *param_5,undefined4 *param_6)

{
  ulonglong uVar1;
  undefined1 auStack_a8 [32];
  undefined1 local_88 [8];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined1 local_60 [24];
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_a8;
  FUN_14006c110(&DAT_141a0ec00);
  if (DAT_141a0ec28 == (longlong *)0x0) {
    DAT_141a0ec28 = (longlong *)VR_GetGenericInterface("IVROverlay_026",local_88);
    uVar1 = 0;
    if (DAT_141a0ec28 == (longlong *)0x0) goto LAB_1405dd5e6;
  }
  local_74 = *param_3;
  local_70 = param_3[1];
  local_6c = param_3[2];
  local_80 = *param_2;
  local_7c = param_2[1];
  local_78 = param_2[2];
  local_68 = 0;
  uVar1 = (**(code **)(*DAT_141a0ec28 + 0x1a8))
                    (local_7c,(&this[0x222].seVive_data.offset_0x10)[param_1],&local_80,local_60);
  if ((char)uVar1 != '\0') {
    *param_4 = local_48;
    *param_5 = local_44;
    *param_6 = local_40;
    return CONCAT71((int7)(uVar1 >> 8),1);
  }
LAB_1405dd5e6:
  return uVar1 & 0xffffffffffffff00;
}



/* 1405dd620  seVive::vfunction14  size=7 */

/* [analysis] engine; 7 bytes, 2 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seVive::vfunction14(seVive *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001405dd623. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction13)(this);
  return;
}



/* 1405dd630  seVive::vfunction13  size=871 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 871 bytes, 163 instrs, 7 branches; api: VR_GetGenericInterface
   (OPENVR_API.DLL); text: "IVROverlay_026"; callers: 0, callees: 5 */

void __thiscall seVive::vfunction13(seVive *this)

{
  longlong lVar1;
  longlong *plVar2;
  int *piVar3;
  undefined4 *puVar4;
  int iVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined1 auStack_1d8 [32];
  undefined1 local_1b8 [8];
  undefined4 local_1b0;
  undefined4 local_1ac;
  undefined4 local_1a8;
  undefined4 local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  undefined4 local_198;
  undefined4 local_194;
  undefined4 local_190;
  undefined4 local_18c;
  undefined4 local_188;
  undefined4 local_184;
  undefined4 local_178;
  undefined4 local_174;
  uint local_170;
  undefined4 local_16c;
  undefined8 local_168;
  undefined8 uStack_160;
  uint local_158;
  undefined4 local_154;
  undefined4 local_150;
  undefined4 local_14c;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  uint local_100;
  undefined4 local_fc;
  undefined1 local_f8 [64];
  ulonglong local_b8;
  
  local_b8 = DAT_140759980 ^ (ulonglong)auStack_1d8;
  FUN_14006c110(&DAT_141a0ec00);
  if ((DAT_141a0ec28 != (longlong *)0x0) ||
     (DAT_141a0ec28 = (longlong *)VR_GetGenericInterface("IVROverlay_026",local_1b8),
     DAT_141a0ec28 != (longlong *)0x0)) {
    plVar2 = DAT_141a0ec28;
    puVar6 = &this[0x222].seVive_data.offset_0x10;
    iVar5 = 0;
    lVar7 = 8;
    do {
      lVar1 = (this->seVive_data).offset_0x0;
      piVar3 = *(int **)(lVar1 + 0x4e0);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)(lVar1 + 0x4e8);
      }
      if (*piVar3 < iVar5) {
        (**(code **)(*plVar2 + 0x160))(plVar2,*puVar6);
      }
      else {
        uVar8 = FUN_1405ea8a0();
        local_170 = FUN_1405ee1b0();
        local_158 = local_170 ^ 0x80000000;
        local_174 = 0;
        local_16c = 0;
        local_168 = 0x3f80000000000000;
        uStack_160 = 0;
        local_154 = 0;
        local_14c = 0;
        local_148 = 0;
        uStack_140 = 0x3f80000000000000;
        local_100 = *(uint *)(lVar1 + 0x23c8) ^ 0x80000000;
        local_138 = 0x3f800000;
        uStack_130 = 0;
        local_128 = 0x3f80000000000000;
        uStack_120 = 0;
        local_118 = 0;
        uStack_110 = 0x3f800000;
        local_108 = 0;
        local_fc = 0x3f800000;
        local_178 = uVar8;
        local_150 = uVar8;
        puVar4 = (undefined4 *)FUN_140028e30(local_f8,&local_138,&local_178);
        local_1b0 = *puVar4;
        local_1a0 = puVar4[1];
        local_190 = puVar4[2];
        local_1ac = puVar4[4];
        local_19c = puVar4[5];
        local_18c = puVar4[6];
        local_1a8 = puVar4[8];
        local_198 = puVar4[9];
        local_188 = puVar4[10];
        local_1a4 = puVar4[0xc];
        local_194 = puVar4[0xd];
        local_184 = puVar4[0xe];
        (**(code **)(*plVar2 + 0x100))(plVar2,*puVar6,0,&local_1b0);
        lVar1 = (this->seVive_data).offset_0x0;
        (**(code **)(*plVar2 + 0xa8))
                  (plVar2,*puVar6,*(float *)(lVar1 + 0x23cc) * *(float *)(lVar1 + 0x23c8));
        (**(code **)(*plVar2 + 0x158))(plVar2,*puVar6);
      }
      iVar5 = iVar5 + 1;
      puVar6 = puVar6 + 1;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  return;
}



/* 1405dd9a0  seVive::vfunction12  size=522 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 522 bytes, 92 instrs, 5 branches; api: glViewport (OPENGL32.DLL);
   text: "seShader::Unbind"; callers: 0, callees: 9 */

void __thiscall seVive::vfunction12(seVive *this)

{
  int iVar1;
  char cVar2;
  float *pfVar3;
  longlong lVar4;
  float fVar5;
  undefined1 auStack_f8 [36];
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined8 local_98;
  undefined8 uStack_90;
  float local_88;
  float fStack_84;
  float fStack_80;
  float fStack_7c;
  undefined8 local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStack_f8;
  if ((this->seVive_data).offset_0x10 != 0) {
    cVar2 = FUN_1405d2f90(&DAT_1407ed030);
    if (cVar2 != '\0') {
      iVar1 = *(int *)((longlong)&this[0x220].seVive_data.offset_0x8 + 4);
      fVar5 = (float)*(int *)&this[0x220].seVive_data.offset_0x10 * DAT_1407fba48;
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)&this[0x222].vftablePtr);
      glViewport(0,0,DAT_1407fba58,DAT_1407fba5c);
      uStack_d4 = 0;
      uStack_cc = 0;
      local_98 = _DAT_1407fbaf0;
      uStack_90 = uRam00000001407fbaf8;
      pfVar3 = (float *)FUN_140195db0();
      *pfVar3 = (float)iVar1 / fVar5;
      pfVar3[1] = 0.0;
      pfVar3[2] = 0.0;
      pfVar3[3] = 0.0;
      pfVar3[4] = 0.0;
      pfVar3[5] = 1.0;
      pfVar3[6] = 0.0;
      pfVar3[7] = 0.0;
      pfVar3[8] = 0.0;
      pfVar3[9] = 0.0;
      pfVar3[10] = 1.0;
      pfVar3[0xb] = 0.0;
      pfVar3[0xc] = 0.0;
      pfVar3[0xd] = 0.0;
      pfVar3[0xe] = 0.0;
      pfVar3[0xf] = 1.0;
      *(undefined8 *)(pfVar3 + 0x10) = local_98;
      *(undefined8 *)(pfVar3 + 0x12) = uStack_90;
      pfVar3[0x14] = local_88;
      pfVar3[0x15] = fStack_84;
      pfVar3[0x16] = fStack_80;
      pfVar3[0x17] = fStack_7c;
      *(undefined8 *)(pfVar3 + 0x18) = local_78;
      *(undefined8 *)(pfVar3 + 0x1a) = uStack_70;
      (*DAT_1408026a0)(DAT_1407ecff0);
      FUN_140331400(&DAT_140e6349c);
      if ((DAT_1407ed000 & 4) != 0) {
        DAT_1407ed000 = DAT_1407ed000 & 0xfffffffb;
      }
      FUN_14030fb00(L"seShader::Unbind");
      if ((DAT_1407ed000 & 0x10) != 0) {
        lVar4 = FUN_1402d2860(&DAT_1407ecff0);
        if (lVar4 != DAT_1407ed028) {
          DAT_1407ed028 = lVar4;
          FUN_1402cc690(&DAT_1407ecff0);
          DAT_1407ed038 = DAT_1407ed038 & 0xf8000008 | 8;
          FUN_1402cd450(&DAT_1407ecff0);
        }
        DAT_1407ed000 = DAT_1407ed000 & 0xffffffef;
      }
    }
  }
  return;
}



/* 1405ddbb0  seVive::vfunction11  size=215 */

/* [analysis] engine; 215 bytes, 48 instrs, 5 branches; api: VR_GetGenericInterface
   (OPENVR_API.DLL); text: "seFBO::Unbind" "IVROverlay_026" "seVive::UnbindHUDBuffer"; callers: 0,
   callees: 2 */

void __thiscall seVive::vfunction11(seVive *this)

{
  longlong lVar1;
  longlong *plVar2;
  int *piVar3;
  undefined8 *puVar4;
  int iVar5;
  undefined1 local_res10 [8];
  ulonglong local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_14030fb00(L"seFBO::Unbind");
  FUN_14006c110(&DAT_141a0ec00);
  if ((DAT_141a0ec28 != (longlong *)0x0) ||
     (DAT_141a0ec28 = (longlong *)VR_GetGenericInterface("IVROverlay_026",local_res10),
     DAT_141a0ec28 != (longlong *)0x0)) {
    plVar2 = DAT_141a0ec28;
    local_18 = (ulonglong)*(uint *)&this[0x222].vftablePtr;
    puVar4 = &this[0x222].seVive_data.offset_0x10;
    iVar5 = 0;
    local_10 = 1;
    local_c = 1;
    while( true ) {
      lVar1 = (this->seVive_data).offset_0x0;
      piVar3 = *(int **)(lVar1 + 0x4e0);
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)(lVar1 + 0x4e8);
      }
      if (*piVar3 <= iVar5) break;
      (**(code **)(*plVar2 + 0x1e0))(plVar2,*puVar4,&local_18);
      iVar5 = iVar5 + 1;
      puVar4 = puVar4 + 1;
    }
  }
  FUN_14030fb00(L"seVive::UnbindHUDBuffer");
  return;
}



/* 1405ddc90  seVive::vfunction10  size=107 */

/* [analysis] opengl-renderer; 107 bytes, 22 instrs, 0 branches; api: glReadBuffer (OPENGL32.DLL),
   glViewport (OPENGL32.DLL), glClear (OPENGL32.DLL); text: "seFBO::Bind"; callers: 0, callees: 1 */

void __thiscall seVive::vfunction10(seVive *this)

{
  (*DAT_1408043f8)(0x8d40,*(undefined4 *)&this[0x220].seVive_data.offset_0x18);
  (*DAT_140802280)(1,&DAT_14069bac0);
  glReadBuffer(0x8ce0);
  glViewport(0,0,*(undefined4 *)((longlong)&this[0x221].vftablePtr + 4),
             *(undefined4 *)&this[0x221].seVive_data.offset_0x0);
  glClear(0x4000);
  FUN_14030fb00(L"seFBO::Bind");
  return;
}



/* 1405ddd10  seVive::vfunction9  size=745 */

/* [analysis] engine; 745 bytes, 191 instrs, 6 branches; api: VR_GetGenericInterface
   (OPENVR_API.DLL); text: "IVROverlay_026"; callers: 0, callees: 3 */

bool __thiscall seVive::vfunction9(seVive *this,int param_1,int param_2)

{
  undefined8 *puVar1;
  longlong *plVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined1 local_res10 [8];
  ulonglong local_28;
  undefined4 local_20;
  undefined4 local_1c;
  
  *(int *)((longlong)&this[0x220].seVive_data.offset_0x8 + 4) = param_1;
  *(int *)&this[0x220].seVive_data.offset_0x10 = param_2;
  puVar1 = &this[0x220].seVive_data.offset_0x18;
  iVar3 = 1;
  if (1 < param_1) {
    iVar3 = param_1;
  }
  iVar4 = 1;
  if (1 < param_2) {
    iVar4 = param_2;
  }
  if ((((iVar3 != *(int *)((longlong)&this[0x221].vftablePtr + 4)) ||
       (iVar4 != *(int *)&this[0x221].seVive_data.offset_0x0)) ||
      (*(int *)&this[0x221].seVive_data.offset_0x8 != -1)) ||
     (*(int *)&this[0x220].seVive_data.offset_0x28 != 0)) {
    FUN_140300ee0(puVar1);
    FUN_1403010f0(puVar1,iVar3,iVar4,*(undefined4 *)&this[0x221].seVive_data.offset_0x8,0);
  }
  FUN_14006c110(&DAT_141a0ec00);
  if ((DAT_141a0ec28 == (longlong *)0x0) &&
     (DAT_141a0ec28 = (longlong *)VR_GetGenericInterface("IVROverlay_026",local_res10),
     DAT_141a0ec28 == (longlong *)0x0)) {
    return false;
  }
  plVar2 = DAT_141a0ec28;
  local_28 = (ulonglong)*(uint *)&this[0x222].vftablePtr;
  local_20 = 1;
  local_1c = 1;
  iVar3 = (**(code **)(*DAT_141a0ec28 + 0x1e8))(DAT_141a0ec28,this[0x222].seVive_data.offset_0x10);
  iVar4 = (**(code **)(*plVar2 + 0x1e0))(plVar2,this[0x222].seVive_data.offset_0x10,&local_28);
  iVar5 = (**(code **)(*plVar2 + 0x1e8))(plVar2,this[0x222].seVive_data.offset_0x18);
  iVar6 = (**(code **)(*plVar2 + 0x1e0))(plVar2,this[0x222].seVive_data.offset_0x18,&local_28);
  iVar7 = (**(code **)(*plVar2 + 0x1e8))(plVar2,this[0x222].seVive_data.offset_0x20);
  iVar8 = (**(code **)(*plVar2 + 0x1e0))(plVar2,this[0x222].seVive_data.offset_0x20,&local_28);
  iVar9 = (**(code **)(*plVar2 + 0x1e8))(plVar2,this[0x222].seVive_data.offset_0x28);
  iVar10 = (**(code **)(*plVar2 + 0x1e0))(plVar2,this[0x222].seVive_data.offset_0x28,&local_28);
  iVar11 = (**(code **)(*plVar2 + 0x1e8))(plVar2,this[0x223].vftablePtr);
  iVar12 = (**(code **)(*plVar2 + 0x1e0))(plVar2,this[0x223].vftablePtr,&local_28);
  iVar13 = (**(code **)(*plVar2 + 0x1e8))(plVar2,this[0x223].seVive_data.offset_0x0);
  iVar14 = (**(code **)(*plVar2 + 0x1e0))(plVar2,this[0x223].seVive_data.offset_0x0,&local_28);
  iVar15 = (**(code **)(*plVar2 + 0x1e8))(plVar2,this[0x223].seVive_data.offset_0x8);
  iVar16 = (**(code **)(*plVar2 + 0x1e0))(plVar2,this[0x223].seVive_data.offset_0x8,&local_28);
  iVar17 = (**(code **)(*plVar2 + 0x1e8))(plVar2,this[0x223].seVive_data.offset_0x10);
  iVar18 = (**(code **)(*plVar2 + 0x1e0))(plVar2,this[0x223].seVive_data.offset_0x10,&local_28);
  return iVar18 == 0 &&
         (iVar17 == 0 &&
         (iVar16 == 0 &&
         (iVar15 == 0 &&
         (iVar14 == 0 &&
         (iVar13 == 0 &&
         (iVar12 == 0 &&
         (iVar11 == 0 &&
         (iVar10 == 0 &&
         (iVar9 == 0 &&
         (iVar8 == 0 && (iVar7 == 0 && (iVar6 == 0 && (iVar5 == 0 && (iVar4 == 0 && iVar3 == 0))))))
         ))))))));
}



/* 1405de000  FUN_1405de000  size=445 */

/* [analysis] engine; 445 bytes, 97 instrs, 2 branches; api: VR_GetGenericInterface
   (OPENVR_API.DLL); text: "IVROverlay_026"; callers: 1, callees: 2 */

void FUN_1405de000(longlong param_1)

{
  longlong *plVar1;
  undefined1 local_res8 [8];
  
  FUN_140300ee0(param_1 + 0x7720);
  FUN_14006c110(&DAT_141a0ec00);
  if ((DAT_141a0ec28 == (longlong *)0x0) &&
     (DAT_141a0ec28 = (longlong *)VR_GetGenericInterface("IVROverlay_026",local_res8),
     DAT_141a0ec28 == (longlong *)0x0)) {
    return;
  }
  plVar1 = DAT_141a0ec28;
  (**(code **)(*DAT_141a0ec28 + 0x1e8))(DAT_141a0ec28,*(undefined8 *)(param_1 + 0x7788));
  (**(code **)(*plVar1 + 0x10))(plVar1,*(undefined8 *)(param_1 + 0x7788));
  *(undefined8 *)(param_1 + 0x7788) = 0;
  (**(code **)(*plVar1 + 0x1e8))(plVar1,*(undefined8 *)(param_1 + 0x7790));
  (**(code **)(*plVar1 + 0x10))(plVar1,*(undefined8 *)(param_1 + 0x7790));
  *(undefined8 *)(param_1 + 0x7790) = 0;
  (**(code **)(*plVar1 + 0x1e8))(plVar1,*(undefined8 *)(param_1 + 0x7798));
  (**(code **)(*plVar1 + 0x10))(plVar1,*(undefined8 *)(param_1 + 0x7798));
  *(undefined8 *)(param_1 + 0x7798) = 0;
  (**(code **)(*plVar1 + 0x1e8))(plVar1,*(undefined8 *)(param_1 + 0x77a0));
  (**(code **)(*plVar1 + 0x10))(plVar1,*(undefined8 *)(param_1 + 0x77a0));
  *(undefined8 *)(param_1 + 0x77a0) = 0;
  (**(code **)(*plVar1 + 0x1e8))(plVar1,*(undefined8 *)(param_1 + 0x77a8));
  (**(code **)(*plVar1 + 0x10))(plVar1,*(undefined8 *)(param_1 + 0x77a8));
  *(undefined8 *)(param_1 + 0x77a8) = 0;
  (**(code **)(*plVar1 + 0x1e8))(plVar1,*(undefined8 *)(param_1 + 0x77b0));
  (**(code **)(*plVar1 + 0x10))(plVar1,*(undefined8 *)(param_1 + 0x77b0));
  *(undefined8 *)(param_1 + 0x77b0) = 0;
  (**(code **)(*plVar1 + 0x1e8))(plVar1,*(undefined8 *)(param_1 + 0x77b8));
  (**(code **)(*plVar1 + 0x10))(plVar1,*(undefined8 *)(param_1 + 0x77b8));
  *(undefined8 *)(param_1 + 0x77b8) = 0;
  (**(code **)(*plVar1 + 0x1e8))(plVar1,*(undefined8 *)(param_1 + 0x77c0));
  (**(code **)(*plVar1 + 0x10))(plVar1,*(undefined8 *)(param_1 + 0x77c0));
  *(undefined8 *)(param_1 + 0x77c0) = 0;
  return;
}



/* 1405de1d0  FUN_1405de1d0  size=283 */

/* [analysis] engine; 283 bytes, 59 instrs, 3 branches; api: VR_GetGenericInterface
   (OPENVR_API.DLL); text: "IVROverlay_026" "seVive::CreateHUDTextures"; callers: 0, callees: 3 */

void FUN_1405de1d0(longlong *param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  undefined1 local_res8 [8];
  ulonglong local_18;
  undefined4 local_10;
  undefined4 local_c;
  
  FUN_1403010f0(param_1 + 0xee4,*(undefined4 *)((longlong)param_1 + 0x7714),(int)param_1[0xee3],0x80
                ,0);
  FUN_14006c110(&DAT_141a0ec00);
  if (DAT_141a0ec28 == (longlong *)0x0) {
    DAT_141a0ec28 = (longlong *)VR_GetGenericInterface("IVROverlay_026",local_res8);
    if (DAT_141a0ec28 == (longlong *)0x0) goto LAB_1405de2d5;
  }
  plVar1 = DAT_141a0ec28;
  local_18 = (ulonglong)*(uint *)(param_1 + 0xeee);
  lVar2 = 8;
  plVar3 = param_1 + 0xef1;
  local_10 = 1;
  local_c = 1;
  do {
    (**(code **)(*plVar1 + 400))(plVar1,*plVar3,1);
    (**(code **)(*plVar1 + 0x1e0))(plVar1,*plVar3,&local_18);
    (**(code **)(*plVar1 + 0x158))(plVar1,*plVar3);
    plVar3 = plVar3 + 1;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  (**(code **)(*param_1 + 0x68))(param_1);
LAB_1405de2d5:
  FUN_14030fb00(L"seVive::CreateHUDTextures");
  return;
}



/* 1405de300  seVive::vfunction5  size=19 */

/* [analysis] engine; 19 bytes, 7 instrs, 2 branches; callers: 0, callees: 0 */

void __thiscall seVive::vfunction5(seVive *this)

{
  longlong *plVar1;
  
  plVar1 = (longlong *)(this->seVive_data).offset_0x28;
  if (plVar1 == (longlong *)0x0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001405de30e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*plVar1 + 0x40))(plVar1,0);
  return;
}



/* 1405de320  seVive::vfunction6  size=3 */

/* [analysis] engine; 3 bytes, 1 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seVive::vfunction6(void)

{
  return;
}



/* 1405de330  FUN_1405de330  size=35 */

/* [analysis] engine; 35 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405de330(longlong param_1)

{
  FUN_140331260(param_1 + 0x77c8);
  FUN_140331260(param_1 + 0x77f0);
  return;
}



/* 1405de360  FUN_1405de360  size=638 */

/* [analysis] engine; 638 bytes, 152 instrs, 10 branches; api: FUN_14014aa00; callers: 1, callees: 2
    */

void FUN_1405de360(longlong param_1)

{
  undefined4 uVar1;
  undefined1 auVar2 [16];
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  uint uVar11;
  longlong lVar12;
  undefined4 *puVar13;
  longlong local_38;
  int local_30;
  
  uVar11 = 0;
  puVar13 = (undefined4 *)(param_1 + 0x77e4);
  do {
    (**(code **)(**(longlong **)(param_1 + 0x10) + 0x100))
              (*(longlong **)(param_1 + 0x10),&local_38,uVar11,0);
    if (local_30 == 0) {
      return;
    }
    iVar3 = local_30 * 3;
    uVar10 = (ulonglong)iVar3;
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar10;
    uVar4 = SUB168(ZEXT816(0x10) * auVar2,0);
    if (SUB168(ZEXT816(0x10) * auVar2,8) != 0) {
      uVar4 = 0xffffffffffffffff;
    }
    lVar5 = FUN_1400ca748(uVar4,&PTR_14062d8a0);
    if (lVar5 == 0) {
      lVar5 = 0;
    }
    else if (iVar3 != 0) {
      puVar6 = (undefined8 *)(lVar5 + 8);
      uVar7 = uVar10;
      do {
        puVar6[-1] = 0;
        *puVar6 = 0;
        puVar6 = puVar6 + 2;
        uVar7 = uVar7 - 1;
      } while (uVar7 != 0);
    }
    lVar8 = 0;
    if (3 < (longlong)uVar10) {
      puVar9 = (undefined4 *)(lVar5 + 0x18);
      lVar12 = 0;
      do {
        uVar1 = *(undefined4 *)(local_38 + 4 + lVar8 * 8);
        puVar9[-6] = *(undefined4 *)(lVar12 + local_38);
        puVar9[-5] = uVar1;
        puVar9[-4] = 0;
        puVar9[-3] = 0x3f800000;
        uVar1 = *(undefined4 *)(local_38 + 0xc + lVar8 * 8);
        puVar9[-2] = *(undefined4 *)(local_38 + 8 + lVar8 * 8);
        puVar9[-1] = uVar1;
        *puVar9 = 0;
        puVar9[1] = 0x3f800000;
        uVar1 = *(undefined4 *)(local_38 + 0x14 + lVar8 * 8);
        puVar9[2] = *(undefined4 *)(local_38 + 0x10 + lVar8 * 8);
        puVar9[3] = uVar1;
        puVar9[4] = 0;
        puVar9[5] = 0x3f800000;
        uVar1 = *(undefined4 *)(local_38 + 0x1c + lVar8 * 8);
        puVar9[6] = *(undefined4 *)(local_38 + 0x18 + lVar8 * 8);
        puVar9[7] = uVar1;
        puVar9[8] = 0;
        puVar9[9] = 0x3f800000;
        lVar8 = lVar8 + 4;
        puVar9 = puVar9 + 0x10;
        lVar12 = lVar12 + 0x20;
      } while (lVar8 < (longlong)(uVar10 - 3));
    }
    if (lVar8 < (longlong)uVar10) {
      puVar9 = (undefined4 *)(lVar8 * 0x10 + 8 + lVar5);
      do {
        uVar1 = *(undefined4 *)(local_38 + 4 + lVar8 * 8);
        puVar9[-2] = *(undefined4 *)(local_38 + lVar8 * 8);
        puVar9[-1] = uVar1;
        *puVar9 = 0;
        puVar9[1] = 0x3f800000;
        lVar8 = lVar8 + 1;
        puVar9 = puVar9 + 4;
      } while (lVar8 < (longlong)uVar10);
    }
    puVar13[-2] = iVar3;
    puVar13[-1] = 0;
    *puVar13 = 0x10;
    puVar13[1] = 4;
    (*DAT_140801218)(1,param_1 + 0x77c8 + (ulonglong)uVar11 * 0x28);
    (*DAT_1408011f8)(puVar13[-7]);
    (*DAT_140802078)(1,param_1 + 0x77cc + (ulonglong)uVar11 * 0x28);
    (*DAT_140801fe0)(0x8892,puVar13[-6]);
    FUN_14030be70(&DAT_14067bd98,1,0x10);
    (*DAT_140802000)(0x8892,puVar13[-2] << 4,lVar5);
    thunk_FUN_14014aa00(lVar5);
    uVar11 = uVar11 + 1;
    puVar13 = puVar13 + 10;
  } while ((int)uVar11 < 2);
  *(undefined1 *)(*(longlong *)(param_1 + 8) + 0x23c3) = 1;
  return;
}



/* 1405de5f0  FUN_1405de5f0  size=51 */

/* [analysis] opengl-renderer; 51 bytes, 11 instrs, 1 branches; api: glDeleteTextures
   (OPENGL32.DLL); callers: 0, callees: 0 */

void FUN_1405de5f0(longlong param_1)

{
  glDeleteTextures(2,param_1 + 0x7704);
                    /* WARNING: Could not recover jumptable at 0x0001405de61c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_140804438)(2,param_1 + 0x770c);
  return;
}



/* 1405de630  FUN_1405de630  size=360 */

/* [analysis] opengl-renderer; 360 bytes, 74 instrs, 1 branches; api: glGenTextures (OPENGL32.DLL),
   glTexParameteri (OPENGL32.DLL), glTexImage2D (OPENGL32.DLL); text: "seVive::CreateEyeTextures";
   callers: 0, callees: 3 */

void FUN_1405de630(longlong param_1)

{
  undefined4 uVar1;
  undefined4 *puVar2;
  longlong lVar3;
  bool bVar4;
  
  puVar2 = (undefined4 *)(param_1 + 0x7704);
  bVar4 = DAT_14080b4dc == 1;
  *(undefined4 *)(param_1 + 0x7700) = 0;
  uVar1 = 0x80e1;
  if (bVar4) {
    uVar1 = 0x1908;
  }
  lVar3 = 2;
  do {
    (*DAT_1408044b8)(1,puVar2 + 2);
    (*DAT_1408043f8)(0x8d40,puVar2[2]);
    glGenTextures(1,puVar2);
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*puVar2);
    glTexParameteri(0xde1,0x2801,0x2601);
    glTexParameteri(0xde1,0x813d,0);
    glTexImage2D(0xde1,0,0x8058,*(undefined4 *)(*(longlong *)(param_1 + 8) + 0x241c),
                 *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x2420),0,uVar1,0x1401,0);
    (*DAT_140804478)(0x8d40,0x8ce0,0xde1,*puVar2,0);
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,0);
    puVar2 = puVar2 + 1;
    lVar3 = lVar3 + -1;
  } while (lVar3 != 0);
  FUN_14030f760(L"seVive::CreateEyeTextures");
  FUN_14030fb00(L"seVive::CreateEyeTextures");
  return;
}



/* 1405de7a0  seVive::vfunction2  size=3 */

/* [analysis] engine; 3 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined1 __thiscall seVive::vfunction2(void)

{
  return 1;
}



/* 1405de7b0  seVive::vfunction4  size=334 */

/* [analysis] opengl-renderer; 334 bytes, 78 instrs, 5 branches; api: glDeleteTextures
   (OPENGL32.DLL), VR_ShutdownInternal (OPENVR_API.DLL), FUN_14014aa00; text: "Shutting down Steam
   VR "; callers: 0, callees: 5 */

void __thiscall seVive::vfunction4(seVive *this)

{
  __uint64 *p_Var1;
  void *pvVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  
  if (*(char *)((this->seVive_data).offset_0x0 + 0x23c2) != '\0') {
    (this->seVive_data).offset_0x10 = 0;
    (this->seVive_data).offset_0x28 = 0;
    (this->seVive_data).offset_0x8 = 0;
    (this->seVive_data).offset_0x20 = 0;
    glDeleteTextures(2,(undefined1 *)((longlong)&this[0x220].vftablePtr + 4));
    (*DAT_140804438)(2,(undefined1 *)((longlong)&this[0x220].seVive_data.offset_0x0 + 4));
    FUN_1405de000(this);
    FUN_140331260(&this[0x223].seVive_data.offset_0x18);
    FUN_140331260(&this[0x224].seVive_data.offset_0x8);
    uVar3 = 0;
    puVar4 = (undefined1 *)&this[0x21c].seVive_data.offset_0x10;
    puVar5 = &this[0xee].seVive_data.offset_0x20;
    do {
      FUN_1405e0420((longlong)(int)uVar3 * 0x100 + 0x3638 + (longlong)this);
      *puVar5 = 0;
      *puVar4 = 0;
      uVar3 = uVar3 + 1;
      puVar5 = puVar5 + 1;
      puVar4 = puVar4 + 1;
    } while (uVar3 < 0x40);
    *(undefined1 *)((this->seVive_data).offset_0x0 + 0x23c2) = 0;
  }
  if (*(char *)((this->seVive_data).offset_0x0 + 0x23c1) != '\0') {
    FUN_14029dec0("Shutting down Steam VR\n");
    VR_ShutdownInternal();
    *(undefined1 *)((this->seVive_data).offset_0x0 + 0x23c1) = 0;
  }
  if (((this->seVive_data).offset_0x20 != 0) &&
     (pvVar2 = (void *)this[0x227].seVive_data.offset_0x18, pvVar2 != (void *)0x0)) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x30,*p_Var1,thunk_FUN_14001b7b0);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x30 + 8);
  }
  return;
}



/* 1405de910  seVive::vfunction3  size=5644 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 5644 bytes, 1291 instrs, 118 branches; api: VR_InitInternal2
   (OPENVR_API.DLL), VR_IsInterfaceVersionValid (OPENVR_API.DLL), VR_GetGenericInterface
   (OPENVR_API.DLL), VR_ShutdownInternal (OPENVR_API.DLL), VR_GetVRInitErrorAsEnglishDescription
   (OPENVR_API.DLL), FUN_14014aa00, glGenTextures (OPENGL32.DLL), glTexParameteri (OPENGL32.DLL);
   text: "Initializing VR device " "IVRSystem_022" "Failed to initialize OpenVR: "
   "IVRCompositor_027" "Failed to initialize OpenVR Compositor" "IVROverlay_026"; callers: 0,
   callees: 21 */

ulonglong __thiscall seVive::vfunction3(seVive *this)

{
  char cVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong *plVar5;
  float *pfVar6;
  undefined8 *******pppppppuVar7;
  undefined8 *puVar8;
  undefined8 *******pppppppuVar9;
  uint uVar10;
  undefined4 *puVar11;
  longlong lVar12;
  undefined8 *******pppppppuVar13;
  seVive *psVar14;
  float fVar15;
  float fVar16;
  undefined4 uVar17;
  undefined1 auStackY_168 [32];
  uint local_118;
  undefined1 local_114 [4];
  uint local_110;
  int local_10c;
  int local_108 [2];
  undefined4 local_100;
  undefined4 local_fc [2];
  undefined1 local_f4 [4];
  undefined1 local_f0 [8];
  longlong local_e8;
  longlong lStack_e0;
  longlong local_d8;
  ulonglong uStack_d0;
  undefined8 *******local_c8;
  undefined8 ******ppppppuStack_c0;
  undefined8 ******local_b8;
  undefined8 ******ppppppuStack_b0;
  undefined8 *******local_a8;
  undefined8 ******ppppppuStack_a0;
  undefined8 ******local_98;
  undefined8 ******ppppppuStack_90;
  undefined8 *******local_88;
  undefined8 ******ppppppuStack_80;
  undefined8 ******local_78;
  undefined8 ******ppppppuStack_70;
  ulonglong local_68 [8];
  
  uVar3 = DAT_140759980 ^ (ulonglong)auStackY_168;
  if ((DAT_1407611d0 & 0x1a000) != 0) goto LAB_1405debeb;
  lVar4 = (this->seVive_data).offset_0x0;
  if (*(char *)(lVar4 + 0x23c2) != '\0') goto LAB_1405dfc57;
  local_68[4] = uVar3;
  FUN_14029dec0("Initializing VR device\n");
  local_10c = 0;
  DAT_141a0eca0 = VR_InitInternal2(local_108,1,0);
  DAT_141a0ec00 = 0;
  DAT_141a0ec08 = 0;
  _DAT_141a0ec10 = 0;
  DAT_141a0ec18 = 0;
  DAT_141a0ec28 = (longlong *)0x0;
  _DAT_141a0ec30 = 0;
  _DAT_141a0ec20 = 0;
  _DAT_141a0ec40 = 0;
  DAT_141a0ec48 = (undefined8 *)0x0;
  _DAT_141a0ec50 = 0;
  uRam0000000141a0ec58 = 0;
  _DAT_141a0ec60 = 0;
  _DAT_141a0ec38 = 0;
  _DAT_141a0ec68 = 0;
  _DAT_141a0ec70 = 0;
  DAT_141a0ec78 = 0;
  _DAT_141a0ec80 = 0;
  uRam0000000141a0ec88 = 0;
  _DAT_141a0ec98 = 0;
  _DAT_141a0ec90 = 0;
  if (local_108[0] == 0) {
    cVar1 = VR_IsInterfaceVersionValid("IVRSystem_022");
    if (cVar1 != '\0') {
      FUN_14006c110(&DAT_141a0ec00);
      if (DAT_141a0ec00 == 0) {
        DAT_141a0ec00 = VR_GetGenericInterface("IVRSystem_022",local_114);
      }
      goto LAB_1405dea6e;
    }
    VR_ShutdownInternal();
    local_10c = 0x69;
    (this->seVive_data).offset_0x8 = 0;
  }
  else {
LAB_1405dea6e:
    lVar4 = DAT_141a0ec00;
    (this->seVive_data).offset_0x8 = DAT_141a0ec00;
    local_10c = local_108[0];
    if ((lVar4 != 0) && (local_108[0] == 0)) {
      *(undefined1 *)((this->seVive_data).offset_0x0 + 0x23c1) = 1;
      cVar1 = FUN_1405dc7a0(this);
      if (cVar1 != '\0') {
        FUN_14006c110(&DAT_141a0ec00);
        if (DAT_141a0ec18 == 0) {
          DAT_141a0ec18 = VR_GetGenericInterface("IVRCompositor_027",local_114);
        }
        lVar4 = DAT_141a0ec18;
        (this->seVive_data).offset_0x10 = DAT_141a0ec18;
        if (lVar4 == 0) {
          FUN_140019160((this->seVive_data).offset_0x0 + 0x2488,
                        "Failed to initialize OpenVR Compositor",0x26);
          lVar4 = (this->seVive_data).offset_0x0;
          puVar8 = (undefined8 *)(lVar4 + 0x2488);
          if (0xf < *(ulonglong *)(lVar4 + 0x24a0)) {
            puVar8 = (undefined8 *)*puVar8;
          }
          uVar3 = FUN_14029dca0(&DAT_1406965c4,puVar8);
          (this->seVive_data).offset_0x20 = 0;
          (this->seVive_data).offset_0x10 = 0;
          (this->seVive_data).offset_0x8 = 0;
          goto LAB_1405debeb;
        }
        uVar10 = 0;
        do {
          iVar2 = 10;
          FUN_14006c110(&DAT_141a0ec00);
          if ((DAT_141a0ec28 == (longlong *)0x0) &&
             (DAT_141a0ec28 = (longlong *)VR_GetGenericInterface("IVROverlay_026",local_114),
             DAT_141a0ec28 == (longlong *)0x0)) {
LAB_1405dfc5e:
            plVar5 = (longlong *)FUN_14006c0d0();
            lVar4 = (**(code **)(*plVar5 + 0x38))(plVar5,iVar2);
            local_68[0] = 0;
            local_68[1] = 0;
            local_68[2] = 0;
            local_68[3] = 0;
            lVar12 = -1;
            do {
              lVar12 = lVar12 + 1;
            } while (*(char *)(lVar4 + lVar12) != '\0');
            FUN_14001ae90(local_68,lVar4);
            plVar5 = (longlong *)FUN_140019750(local_68,0);
            local_e8 = *plVar5;
            lStack_e0 = plVar5[1];
            local_d8 = plVar5[2];
            uStack_d0 = plVar5[3];
            plVar5[2] = 0;
            plVar5[3] = 0xf;
            *(undefined1 *)plVar5 = 0;
            FUN_14001b050((this->seVive_data).offset_0x0 + 0x2488,&local_e8);
            if (0xf < uStack_d0) {
              if ((0xfff < uStack_d0 + 1) && (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U)
                 ) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            if (0xf < local_68[3]) {
              if ((0xfff < local_68[3] + 1) &&
                 (0x1f < (local_68[0] - *(longlong *)(local_68[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            lVar4 = (this->seVive_data).offset_0x0;
            puVar8 = (undefined8 *)(lVar4 + 0x2488);
            if (0xf < *(ulonglong *)(lVar4 + 0x24a0)) {
              puVar8 = (undefined8 *)*puVar8;
            }
            FUN_14029dca0(&DAT_1406965c4,puVar8);
            puVar8 = &this[0x222].seVive_data.offset_0x10;
            lVar4 = 8;
            do {
              FUN_14006c110(&DAT_141a0ec00);
              if (DAT_141a0ec28 == (longlong *)0x0) {
                DAT_141a0ec28 = (longlong *)VR_GetGenericInterface("IVROverlay_026",local_114);
              }
              uVar3 = (**(code **)(*DAT_141a0ec28 + 0x10))(DAT_141a0ec28,*puVar8);
              puVar8 = puVar8 + 1;
              lVar4 = lVar4 + -1;
            } while (lVar4 != 0);
            (this->seVive_data).offset_0x10 = 0;
            (this->seVive_data).offset_0x8 = 0;
            (this->seVive_data).offset_0x20 = 0;
            goto LAB_1405debeb;
          }
          FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,
                        "SE_interface_overlay_%i",uVar10);
          FUN_14006c110(&DAT_141a0ec00);
          if (DAT_141a0ec28 == (longlong *)0x0) {
            DAT_141a0ec28 = (longlong *)VR_GetGenericInterface("IVROverlay_026",local_108);
          }
          iVar2 = (**(code **)(*DAT_141a0ec28 + 8))
                            (DAT_141a0ec28,*(longlong *)ThreadLocalStoragePointer + 0x200,
                             DAT_140d943f8,&this[0x222].seVive_data.offset_0x10 + uVar10);
          if (iVar2 != 0) goto LAB_1405dfc5e;
          uVar10 = uVar10 + 1;
        } while ((int)uVar10 < 8);
        FUN_14006c110(&DAT_141a0ec00);
        if (DAT_141a0ec08 == 0) {
          DAT_141a0ec08 = VR_GetGenericInterface("IVRChaperone_004",local_114);
        }
        (this->seVive_data).offset_0x28 = DAT_141a0ec08;
        lVar4 = VR_GetGenericInterface("IVRRenderModels_006",&local_10c);
        (this->seVive_data).offset_0x18 = lVar4;
        if (lVar4 == 0) {
          lVar4 = VR_GetVRInitErrorAsEnglishDescription(local_10c);
          local_68[0] = 0;
          local_68[1] = 0;
          local_68[2] = 0;
          local_68[3] = 0;
          lVar12 = -1;
          do {
            lVar12 = lVar12 + 1;
          } while (*(char *)(lVar4 + lVar12) != '\0');
          FUN_14001ae90(local_68,lVar4);
          plVar5 = (longlong *)FUN_140019750(local_68,0);
          local_e8 = *plVar5;
          lStack_e0 = plVar5[1];
          local_d8 = plVar5[2];
          uStack_d0 = plVar5[3];
          plVar5[2] = 0;
          plVar5[3] = 0xf;
          *(undefined1 *)plVar5 = 0;
          FUN_14001b050((this->seVive_data).offset_0x0 + 0x2488,&local_e8);
          if (0xf < uStack_d0) {
            if ((0xfff < uStack_d0 + 1) && (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U))
            {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (0xf < local_68[3]) {
            if ((0xfff < local_68[3] + 1) &&
               (0x1f < (local_68[0] - *(longlong *)(local_68[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          lVar4 = (this->seVive_data).offset_0x0;
          puVar8 = (undefined8 *)(lVar4 + 0x2488);
          if (0xf < *(ulonglong *)(lVar4 + 0x24a0)) {
            puVar8 = (undefined8 *)*puVar8;
          }
          FUN_14029dca0(&DAT_1406965c4,puVar8);
          lVar4 = FUN_14006c0d0();
          uVar3 = 0;
          if (lVar4 != 0) {
            puVar8 = &this[0x222].seVive_data.offset_0x10;
            lVar4 = 8;
            do {
              FUN_14006c110(&DAT_141a0ec00);
              if (DAT_141a0ec28 == (longlong *)0x0) {
                DAT_141a0ec28 = (longlong *)VR_GetGenericInterface("IVROverlay_026",local_114);
              }
              uVar3 = (**(code **)(*DAT_141a0ec28 + 0x10))(DAT_141a0ec28,*puVar8);
              puVar8 = puVar8 + 1;
              lVar4 = lVar4 + -1;
            } while (lVar4 != 0);
          }
          (this->seVive_data).offset_0x10 = 0;
          (this->seVive_data).offset_0x28 = 0;
          (this->seVive_data).offset_0x8 = 0;
          (this->seVive_data).offset_0x20 = 0;
          goto LAB_1405debeb;
        }
        lVar4 = (this->seVive_data).offset_0x0;
        puVar8 = (undefined8 *)(lVar4 + 0x2488);
        *(undefined8 *)(lVar4 + 0x2498) = 0;
        if (0xf < *(ulonglong *)(lVar4 + 0x24a0)) {
          puVar8 = (undefined8 *)*puVar8;
        }
        *(undefined1 *)puVar8 = 0;
        lVar4 = (this->seVive_data).offset_0x0;
        pfVar6 = *(float **)(lVar4 + 0x12c8);
        if (pfVar6 == (float *)0x0) {
          pfVar6 = (float *)(lVar4 + 0x12d0);
        }
        fVar15 = *pfVar6;
        fVar16 = 1.0;
        if ((1.0 <= fVar15) && (fVar16 = 2.0, fVar15 <= 2.0)) {
          fVar16 = fVar15;
        }
        *(float *)(lVar4 + 0x23d8) = fVar16;
        local_fc[0] = 0;
        local_100 = 0;
        local_110 = 0;
        local_118 = 0;
        puVar8 = (undefined8 *)(this->seVive_data).offset_0x8;
        (**(code **)*puVar8)(puVar8,&local_110,&local_118);
        lVar4 = (this->seVive_data).offset_0x0;
        local_110 = (uint)(longlong)((float)local_110 * *(float *)(lVar4 + 0x23d8));
        local_118 = (uint)(longlong)((float)local_118 * *(float *)(lVar4 + 0x23d8));
        *(uint *)(lVar4 + 0x241c) = local_110;
        *(uint *)((this->seVive_data).offset_0x0 + 0x2420) = local_118;
        FUN_14006c110(&DAT_141a0ec00);
        if ((DAT_141a0ec48 != (undefined8 *)0x0) ||
           (DAT_141a0ec48 = (undefined8 *)VR_GetGenericInterface("IVRExtendedDisplay_001",local_114)
           , DAT_141a0ec48 != (undefined8 *)0x0)) {
          (**(code **)*DAT_141a0ec48)(DAT_141a0ec48,local_fc,&local_100,&local_110);
        }
        *(double *)((this->seVive_data).offset_0x0 + 0x2400) = (double)local_118 / (double)local_110
        ;
        lVar4 = (this->seVive_data).offset_0x0;
        *(double *)(lVar4 + 0x2408) =
             (double)*(int *)(lVar4 + 0x2420) / (double)*(int *)(lVar4 + 0x241c);
        *(float *)((this->seVive_data).offset_0x0 + 0x23d4) = (1200.0 / (float)local_118) * 0.75;
        plVar5 = (longlong *)(this->seVive_data).offset_0x8;
        (**(code **)(*plVar5 + 0x10))(plVar5,0,local_f0,local_f4);
        fVar15 = (float)FUN_1405e9de0();
        fVar16 = (float)FUN_1405e9de0();
        *(double *)((this->seVive_data).offset_0x0 + 0x2410) =
             (double)(fVar15 + fVar16) * 57.29577951308232;
        plVar5 = (longlong *)(this->seVive_data).offset_0x8;
        uVar17 = (**(code **)(*plVar5 + 0xb0))(plVar5,0,0x7d2,0);
        *(undefined4 *)((this->seVive_data).offset_0x0 + 0x23e8) = uVar17;
        FUN_1405db220(this,&local_88,0,0x3e9);
        FUN_1405db220(this,&local_a8,0,0x3ea);
        FUN_1405db220(this,&local_c8,0,0x3ed);
        plVar5 = (longlong *)(this->seVive_data).offset_0x8;
        uVar17 = (**(code **)(*plVar5 + 0xb0))(plVar5,0,0x7e6,0);
        *(undefined4 *)((this->seVive_data).offset_0x0 + 0x17b0) = uVar17;
        plVar5 = (longlong *)(this->seVive_data).offset_0x8;
        uVar17 = (**(code **)(*plVar5 + 0xb0))(plVar5,0,0x7e7,0);
        *(undefined4 *)((this->seVive_data).offset_0x0 + 0x17b4) = uVar17;
        plVar5 = (longlong *)(this->seVive_data).offset_0x8;
        uVar17 = (**(code **)(*plVar5 + 0xb0))(plVar5,0,0x7e8,0);
        *(undefined4 *)((this->seVive_data).offset_0x0 + 0x17f8) = uVar17;
        plVar5 = (longlong *)(this->seVive_data).offset_0x8;
        uVar17 = (**(code **)(*plVar5 + 0xb0))(plVar5,0,0x7e9,0);
        *(undefined4 *)((this->seVive_data).offset_0x0 + 0x17fc) = uVar17;
        pppppppuVar7 = &local_a8;
        if ((undefined8 ******)0xf < ppppppuStack_90) {
          pppppppuVar7 = local_a8;
        }
        pppppppuVar13 = &local_88;
        if ((undefined8 ******)0xf < ppppppuStack_70) {
          pppppppuVar13 = local_88;
        }
        pppppppuVar9 = &local_c8;
        if ((undefined8 ******)0xf < ppppppuStack_b0) {
          pppppppuVar9 = local_c8;
        }
        FUN_14029dec0("Headset:              %s %s (S/N: %s)\n",pppppppuVar9,pppppppuVar13,
                      pppppppuVar7);
        lVar4 = (this->seVive_data).offset_0x0;
        pfVar6 = *(float **)(lVar4 + 0x12c8);
        if (pfVar6 == (float *)0x0) {
          pfVar6 = (float *)(lVar4 + 0x12d0);
        }
        FUN_14029dec0("Render  resolution:   %i x %i (max scale: %g)\n",*(int *)(lVar4 + 0x241c) * 2
                      ,*(undefined4 *)(lVar4 + 0x2420),(double)*pfVar6);
        FUN_14029dec0("Display resolution:   %i x %i\n",local_110,local_118);
        FUN_14029dec0("Display refresh rate: %g Hz\n",
                      (double)*(float *)((this->seVive_data).offset_0x0 + 0x23e8));
        FUN_14029dec0("Default FOV:          %g\n",
                      *(undefined8 *)((this->seVive_data).offset_0x0 + 0x2410));
        puVar8 = (undefined8 *)(this->seVive_data).offset_0x10;
        (**(code **)*puVar8)(puVar8,0);
        plVar5 = (longlong *)(this->seVive_data).offset_0x8;
        uVar17 = (**(code **)(*plVar5 + 0x88))(plVar5,1);
        *(undefined4 *)&this[0x21f].seVive_data.offset_0x28 = uVar17;
        plVar5 = (longlong *)(this->seVive_data).offset_0x8;
        lVar4 = 2;
        uVar17 = (**(code **)(*plVar5 + 0x88))(plVar5,2);
        *(undefined4 *)((longlong)&this[0x21f].seVive_data.offset_0x28 + 4) = uVar17;
        if (*(int *)&this[0x21f].seVive_data.offset_0x28 == -1) {
          FUN_14029dec0("Left  controller:     not detected\n");
        }
        else {
          pppppppuVar7 = (undefined8 *******)FUN_1405db220(this,&local_e8);
          if (&local_88 != (undefined8 ********)pppppppuVar7) {
            if ((undefined8 ******)0xf < ppppppuStack_70) {
              if ((0xfff < (longlong)ppppppuStack_70 + 1U) &&
                 (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1]))))
              goto LAB_1405dfe44;
              thunk_FUN_14014aa00();
            }
            local_88 = (undefined8 *******)*pppppppuVar7;
            ppppppuStack_80 = pppppppuVar7[1];
            local_78 = pppppppuVar7[2];
            ppppppuStack_70 = pppppppuVar7[3];
            pppppppuVar7[2] = (undefined8 ******)0x0;
            pppppppuVar7[3] = (undefined8 ******)0xf;
            *(undefined1 *)pppppppuVar7 = 0;
          }
          if (0xf < uStack_d0) {
            if ((0xfff < uStack_d0 + 1) && (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U))
            {
LAB_1405dfe44:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          pppppppuVar7 = (undefined8 *******)FUN_1405db220(this,&local_e8);
          if (&local_a8 != (undefined8 ********)pppppppuVar7) {
            if ((undefined8 ******)0xf < ppppppuStack_90) {
              if ((0xfff < (longlong)ppppppuStack_90 + 1U) &&
                 (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1]))))
              goto LAB_1405dfe59;
              thunk_FUN_14014aa00();
            }
            local_a8 = (undefined8 *******)*pppppppuVar7;
            ppppppuStack_a0 = pppppppuVar7[1];
            local_98 = pppppppuVar7[2];
            ppppppuStack_90 = pppppppuVar7[3];
            pppppppuVar7[2] = (undefined8 ******)0x0;
            pppppppuVar7[3] = (undefined8 ******)0xf;
            *(undefined1 *)pppppppuVar7 = 0;
          }
          if (0xf < uStack_d0) {
            if ((0xfff < uStack_d0 + 1) && (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U))
            {
LAB_1405dfe59:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          pppppppuVar7 = (undefined8 *******)FUN_1405db220(this,&local_e8);
          if (&local_c8 != (undefined8 ********)pppppppuVar7) {
            if ((undefined8 ******)0xf < ppppppuStack_b0) {
              if ((0xfff < (longlong)ppppppuStack_b0 + 1U) &&
                 (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))))
              goto LAB_1405dfe6e;
              thunk_FUN_14014aa00();
            }
            local_c8 = (undefined8 *******)*pppppppuVar7;
            ppppppuStack_c0 = pppppppuVar7[1];
            local_b8 = pppppppuVar7[2];
            ppppppuStack_b0 = pppppppuVar7[3];
            pppppppuVar7[2] = (undefined8 ******)0x0;
            pppppppuVar7[3] = (undefined8 ******)0xf;
            *(undefined1 *)pppppppuVar7 = 0;
          }
          if (0xf < uStack_d0) {
            if ((0xfff < uStack_d0 + 1) && (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U))
            {
LAB_1405dfe6e:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          pppppppuVar7 = &local_a8;
          if ((undefined8 ******)0xf < ppppppuStack_90) {
            pppppppuVar7 = local_a8;
          }
          pppppppuVar13 = &local_88;
          if ((undefined8 ******)0xf < ppppppuStack_70) {
            pppppppuVar13 = local_88;
          }
          pppppppuVar9 = &local_c8;
          if ((undefined8 ******)0xf < ppppppuStack_b0) {
            pppppppuVar9 = local_c8;
          }
          FUN_14029dec0("Left  controller:     %s %s (S/N: %s, index: %d)\n",pppppppuVar9,
                        pppppppuVar13,pppppppuVar7);
        }
        if (*(int *)((longlong)&this[0x21f].seVive_data.offset_0x28 + 4) == -1) {
          FUN_14029dec0("Right controller:     not detected\n");
        }
        else {
          pppppppuVar7 = (undefined8 *******)FUN_1405db220(this,&local_e8);
          if (&local_88 != (undefined8 ********)pppppppuVar7) {
            if ((undefined8 ******)0xf < ppppppuStack_70) {
              if ((0xfff < (longlong)ppppppuStack_70 + 1U) &&
                 (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1]))))
              goto LAB_1405dfe83;
              thunk_FUN_14014aa00();
            }
            local_88 = (undefined8 *******)*pppppppuVar7;
            ppppppuStack_80 = pppppppuVar7[1];
            local_78 = pppppppuVar7[2];
            ppppppuStack_70 = pppppppuVar7[3];
            pppppppuVar7[2] = (undefined8 ******)0x0;
            pppppppuVar7[3] = (undefined8 ******)0xf;
            *(undefined1 *)pppppppuVar7 = 0;
          }
          if (0xf < uStack_d0) {
            if ((0xfff < uStack_d0 + 1) && (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U))
            {
LAB_1405dfe83:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          pppppppuVar7 = (undefined8 *******)FUN_1405db220(this,&local_e8);
          if (&local_a8 != (undefined8 ********)pppppppuVar7) {
            if ((undefined8 ******)0xf < ppppppuStack_90) {
              if ((0xfff < (longlong)ppppppuStack_90 + 1U) &&
                 (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1]))))
              goto LAB_1405dfe98;
              thunk_FUN_14014aa00();
            }
            local_a8 = (undefined8 *******)*pppppppuVar7;
            ppppppuStack_a0 = pppppppuVar7[1];
            local_98 = pppppppuVar7[2];
            ppppppuStack_90 = pppppppuVar7[3];
            pppppppuVar7[2] = (undefined8 ******)0x0;
            pppppppuVar7[3] = (undefined8 ******)0xf;
            *(undefined1 *)pppppppuVar7 = 0;
          }
          if (0xf < uStack_d0) {
            if ((0xfff < uStack_d0 + 1) && (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U))
            {
LAB_1405dfe98:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          pppppppuVar7 = (undefined8 *******)FUN_1405db220(this,&local_e8);
          if (&local_c8 != (undefined8 ********)pppppppuVar7) {
            if ((undefined8 ******)0xf < ppppppuStack_b0) {
              if ((0xfff < (longlong)ppppppuStack_b0 + 1U) &&
                 (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1]))))
              goto LAB_1405dfead;
              thunk_FUN_14014aa00();
            }
            local_c8 = (undefined8 *******)*pppppppuVar7;
            ppppppuStack_c0 = pppppppuVar7[1];
            local_b8 = pppppppuVar7[2];
            ppppppuStack_b0 = pppppppuVar7[3];
            pppppppuVar7[2] = (undefined8 ******)0x0;
            pppppppuVar7[3] = (undefined8 ******)0xf;
            *(undefined1 *)pppppppuVar7 = 0;
          }
          if (0xf < uStack_d0) {
            if ((0xfff < uStack_d0 + 1) && (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U))
            {
LAB_1405dfead:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          pppppppuVar7 = &local_a8;
          if ((undefined8 ******)0xf < ppppppuStack_90) {
            pppppppuVar7 = local_a8;
          }
          pppppppuVar13 = &local_88;
          if ((undefined8 ******)0xf < ppppppuStack_70) {
            pppppppuVar13 = local_88;
          }
          pppppppuVar9 = &local_c8;
          if ((undefined8 ******)0xf < ppppppuStack_b0) {
            pppppppuVar9 = local_c8;
          }
          FUN_14029dec0("Right controller:     %s %s (S/N: %s, index: %d)\n",pppppppuVar9,
                        pppppppuVar13,pppppppuVar7);
        }
        *(undefined4 *)&this[0x220].vftablePtr = 0;
        lVar12 = 0;
        puVar11 = (undefined4 *)((longlong)&this[0x220].vftablePtr + 4);
        psVar14 = this;
        do {
          (*DAT_1408044b8)(1,(undefined1 *)((longlong)&psVar14[0x220].seVive_data.offset_0x0 + 4));
          (*DAT_1408043f8)(0x8d40,puVar11[2]);
          glGenTextures(1,(longlong)&this[0x220].vftablePtr + lVar12 + 4);
          (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*puVar11);
          glTexParameteri(0xde1,0x2801,0x2601);
          glTexParameteri(0xde1,0x813d,0);
          glTexImage2D(0xde1,0,0x8058,*(undefined4 *)((this->seVive_data).offset_0x0 + 0x241c));
          (*DAT_140804478)(0x8d40,0x8ce0,0xde1,*puVar11);
          (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,0);
          lVar12 = lVar12 + 4;
          puVar11 = puVar11 + 1;
          psVar14 = (seVive *)((longlong)&psVar14->vftablePtr + 4);
          lVar4 = lVar4 + -1;
        } while (lVar4 != 0);
        FUN_14030f760(L"seVive::CreateEyeTextures");
        FUN_14030fb00(L"seVive::CreateEyeTextures");
        FUN_1403010f0(&this[0x220].seVive_data.offset_0x18,
                      *(undefined4 *)((longlong)&this[0x220].seVive_data.offset_0x8 + 4));
        FUN_14006c110(&DAT_141a0ec00);
        if ((DAT_141a0ec28 != (longlong *)0x0) ||
           (DAT_141a0ec28 = (longlong *)VR_GetGenericInterface("IVROverlay_026",local_114),
           DAT_141a0ec28 != (longlong *)0x0)) {
          plVar5 = DAT_141a0ec28;
          local_68[0] = (ulonglong)*(uint *)&this[0x222].vftablePtr;
          local_68[1] = 0x100000001;
          puVar8 = &this[0x222].seVive_data.offset_0x10;
          lVar4 = 8;
          do {
            (**(code **)(*plVar5 + 400))(plVar5,*puVar8,1);
            (**(code **)(*plVar5 + 0x1e0))(plVar5,*puVar8);
            (**(code **)(*plVar5 + 0x158))(plVar5,*puVar8);
            puVar8 = puVar8 + 1;
            lVar4 = lVar4 + -1;
          } while (lVar4 != 0);
          (*this->vftablePtr->vfunction14)(this);
        }
        FUN_14030fb00(L"seVive::CreateHUDTextures");
        FUN_1405de360(this);
        FUN_1405e6b90((this->seVive_data).offset_0x0);
        *(undefined4 *)((this->seVive_data).offset_0x0 + 0x23ec) = 0x3f800000;
        *(undefined1 *)((this->seVive_data).offset_0x0 + 0x23c6) = 0;
        FUN_1405dae60(this);
        (*this->vftablePtr->vfunction5)(this);
        *(undefined1 *)((this->seVive_data).offset_0x0 + 0x1a5c) = 0;
        *(undefined1 *)((this->seVive_data).offset_0x0 + 0x1a5d) = 0;
        *(undefined4 *)&this[0x21d].seVive_data.offset_0x18 = 0;
        this[0x21d].seVive_data.offset_0x20 = 0;
        this[0x21d].seVive_data.offset_0x28 = 0;
        *(undefined1 *)((this->seVive_data).offset_0x0 + 0x1c2c) = 0;
        *(undefined1 *)((this->seVive_data).offset_0x0 + 0x1c2d) = 0;
        *(undefined4 *)&this[0x21e].seVive_data.offset_0x20 = 0;
        this[0x21e].seVive_data.offset_0x28 = 0;
        this[0x21f].vftablePtr = (seVive_vftable *)0x0;
        *(undefined1 *)((this->seVive_data).offset_0x0 + 0x23c4) = 1;
        *(undefined1 *)((this->seVive_data).offset_0x0 + 0x27f6) = 0;
        *(undefined1 *)((this->seVive_data).offset_0x0 + 0x27f7) = 1;
        lVar4 = (this->seVive_data).offset_0x0;
        *(undefined1 *)(lVar4 + 0x23c2) = 1;
        if ((undefined8 ******)0xf < ppppppuStack_b0) {
          if ((0xfff < (longlong)ppppppuStack_b0 + 1U) &&
             (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          lVar4 = thunk_FUN_14014aa00();
        }
        local_b8 = (undefined8 ******)0x0;
        ppppppuStack_b0 = (undefined8 ******)0xf;
        local_c8 = (undefined8 *******)((ulonglong)local_c8 & 0xffffffffffffff00);
        if ((undefined8 ******)0xf < ppppppuStack_90) {
          if ((0xfff < (longlong)ppppppuStack_90 + 1U) &&
             (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          lVar4 = thunk_FUN_14014aa00();
        }
        local_98 = (undefined8 ******)0x0;
        ppppppuStack_90 = (undefined8 ******)0xf;
        local_a8 = (undefined8 *******)((ulonglong)local_a8 & 0xffffffffffffff00);
        if ((undefined8 ******)0xf < ppppppuStack_70) {
          if ((0xfff < (longlong)ppppppuStack_70 + 1U) &&
             (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          lVar4 = thunk_FUN_14014aa00();
        }
LAB_1405dfc57:
        return CONCAT71((int7)((ulonglong)lVar4 >> 8),1);
      }
      lVar4 = (this->seVive_data).offset_0x0;
      puVar8 = (undefined8 *)(lVar4 + 0x2488);
      if (0xf < *(ulonglong *)(lVar4 + 0x24a0)) {
        puVar8 = (undefined8 *)*puVar8;
      }
      uVar3 = FUN_14029dca0(&DAT_1406965c4,puVar8);
      (this->seVive_data).offset_0x8 = 0;
      goto LAB_1405debeb;
    }
  }
  lVar4 = VR_GetVRInitErrorAsEnglishDescription();
  local_68[0] = 0;
  local_68[1] = 0;
  local_68[2] = 0;
  local_68[3] = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(char *)(lVar4 + lVar12) != '\0');
  FUN_14001ae90(local_68,lVar4);
  plVar5 = (longlong *)FUN_140019750(local_68,0);
  local_e8 = *plVar5;
  lStack_e0 = plVar5[1];
  local_d8 = plVar5[2];
  uStack_d0 = plVar5[3];
  plVar5[2] = 0;
  plVar5[3] = 0xf;
  *(undefined1 *)plVar5 = 0;
  FUN_14001b050((this->seVive_data).offset_0x0 + 0x2488,&local_e8);
  if (0xf < uStack_d0) {
    if ((0xfff < uStack_d0 + 1) && (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < local_68[3]) {
    if ((0xfff < local_68[3] + 1) && (0x1f < (local_68[0] - *(longlong *)(local_68[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  lVar4 = (this->seVive_data).offset_0x0;
  puVar8 = (undefined8 *)(lVar4 + 0x2488);
  if (0xf < *(ulonglong *)(lVar4 + 0x24a0)) {
    puVar8 = (undefined8 *)*puVar8;
  }
  uVar3 = FUN_14029dca0(&DAT_1406965c4,puVar8);
LAB_1405debeb:
  return uVar3 & 0xffffffffffffff00;
}



/* 1405dff40  seVive::vfunction1  size=7 */

/* [analysis] engine; 7 bytes, 2 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seVive::vfunction1(seVive *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001405dff43. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction4)(this);
  return;
}



/* 1405dff50  FUN_1405dff50  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 2 branches; api: VR_IsRuntimeInstalled (OPENVR_API.DLL),
   VR_IsHmdPresent (OPENVR_API.DLL); callers: 0, callees: 0 */

undefined1 FUN_1405dff50(void)

{
  char cVar1;
  
  cVar1 = VR_IsRuntimeInstalled();
  if (cVar1 != '\0') {
    cVar1 = VR_IsHmdPresent();
    if (cVar1 != '\0') {
      return 1;
    }
  }
  return 0;
}



/* 1405dff80  seIVRDevice::seIVRDevice  size=109 */

/* [analysis] engine; 109 bytes, 24 instrs, 0 branches; callers: 0, callees: 2 */

void __thiscall seIVRDevice::seIVRDevice(seIVRDevice *this)

{
                    /* inlined constructor: seVive::seVive */
  this->vftablePtr = (seIVRDevice_vftable *)&seVive::vftable;
  _eh_vector_destructor_iterator_(this + 0xef9,0x28,2,FUN_14002f7e0);
  FUN_140300ee0(this + 0xee4);
  _eh_vector_destructor_iterator_(this + 0x6c7,0x100,0x40,FUN_14006c210);
  this->vftablePtr = &vftable;
  return;
}



