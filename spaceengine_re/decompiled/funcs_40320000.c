/* SpaceEngine decompilation, addresses 0x140320000-0x14032ffff */

/* 1403206c0  FUN_1403206c0  size=767 */

/* [analysis] engine; 767 bytes, 169 instrs, 29 branches; callers: 1, callees: 8 */

void FUN_1403206c0(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  char *pcVar3;
  char *pcVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  char *pcVar8;
  int iVar9;
  float fVar10;
  
  lVar2 = DAT_14080b510;
  lVar7 = 0;
  *(undefined8 *)(param_2 + 0x378) = 0;
  *(undefined8 *)(param_2 + 0x370) = 0;
  *(undefined8 *)(param_2 + 0x368) = 0;
  *(undefined8 *)(param_2 + 0x380) = *(undefined8 *)(param_2 + 0x350);
  *(undefined8 *)(param_2 + 0x388) = *(undefined8 *)(param_2 + 0x358);
  *(undefined8 *)(param_2 + 0x390) = *(undefined8 *)(param_2 + 0x360);
  fVar10 = (float)FUN_1405e9de0(DAT_1419d5abc * 10.0);
  fVar10 = (float)FUN_1405ee1b0(fVar10 + fVar10);
  *(float *)(param_2 + 0x398) = fVar10 * fVar10;
  fVar10 = (float)FUN_1405e9de0(DAT_1419d5abc * 100.0);
  fVar10 = (float)FUN_1405ee1b0(fVar10 + fVar10);
  *(float *)(param_2 + 0x39c) = fVar10 * fVar10;
  *(undefined4 *)(lVar2 + 0x96d4) = 0;
  FUN_14057bd40(&DAT_1419d46d0,&DAT_1419d46d0,&DAT_1407ef690);
  if (DAT_1407e9960 != 0) {
    pcVar4 = DAT_1419fb160;
    lVar5 = DAT_1407e9960;
    pcVar8 = DAT_1419fb460;
    do {
      uVar1 = *(uint *)(lVar5 + 0xa4);
      if (uVar1 == 4) {
        pcVar3 = &DAT_1419fb168;
        if (pcVar4 != (char *)0x0) {
          pcVar3 = pcVar4;
        }
        if (*pcVar3 != '\0') goto LAB_140320810;
      }
      else {
        pcVar3 = &DAT_1419fb468;
        if (pcVar8 != (char *)0x0) {
          pcVar3 = pcVar8;
        }
        if (*pcVar3 != '\0') {
          if (*(int *)PTR_DAT_14075eba8 == 2) {
            if (((uVar1 & 0xfffffffc) == 0) && (uVar1 != 1)) {
LAB_140320810:
              if ((*(byte *)(lVar5 + 0xac) & 2) == 0) {
                FUN_140534670(lVar5,param_2);
                pcVar4 = DAT_1419fb160;
                pcVar8 = DAT_1419fb460;
              }
            }
          }
          else if ((uVar1 - 1 & 0xfffffffd) == 0) goto LAB_140320810;
        }
      }
      lVar5 = *(longlong *)(lVar5 + 0x158);
    } while (lVar5 != 0);
  }
  if (*(int *)(lVar2 + 0x96d4) != 0) {
    FUN_14045c730(lVar2 + 0x96d0,0);
  }
  FUN_14045e6b0(lVar2 + 0x9670);
  iVar9 = 0;
  if (0 < *(int *)(lVar2 + 0x96c4)) {
    do {
      lVar5 = *(longlong *)(lVar2 + 0x96c8);
      if ((*(byte *)(*(longlong *)(lVar5 + 8 + lVar7) + 400) & 1) != 0) {
        *(undefined4 *)(lVar2 + 0x96d4) = 0;
        FUN_14057bd40(&DAT_1419d46d0,lVar5 + 0x48 + lVar7,&DAT_1407ef690);
        lVar6 = *(longlong *)(lVar5 + 8 + lVar7);
        FUN_1404be9b0(lVar6 + 0x1a0,lVar6);
        FUN_1404e7850(lVar6,0,param_2);
        *(undefined4 *)(lVar6 + 0x184) = DAT_140855110;
        lVar5 = *(longlong *)(lVar5 + 8 + lVar7);
        if (DAT_1407e9960 != 0) {
          pcVar4 = DAT_1419fb160;
          lVar6 = DAT_1407e9960;
          pcVar8 = DAT_1419fb460;
          do {
            if (*(longlong *)(lVar6 + 0x140) == lVar5) {
              uVar1 = *(uint *)(lVar6 + 0xa4);
              if (uVar1 == 4) {
                pcVar3 = &DAT_1419fb168;
                if (pcVar4 != (char *)0x0) {
                  pcVar3 = pcVar4;
                }
                if (*pcVar3 != '\0') goto LAB_140320959;
              }
              else {
                pcVar3 = &DAT_1419fb468;
                if (pcVar8 != (char *)0x0) {
                  pcVar3 = pcVar8;
                }
                if (*pcVar3 != '\0') {
                  if (*(int *)PTR_DAT_14075eba8 == 2) {
                    if (((uVar1 & 0xfffffffc) == 0) && (uVar1 != 1)) {
LAB_140320959:
                      if ((*(byte *)(lVar6 + 0xac) & 2) != 0) {
                        FUN_140534670(lVar6,param_2);
                        pcVar4 = DAT_1419fb160;
                        pcVar8 = DAT_1419fb460;
                      }
                    }
                  }
                  else if ((uVar1 - 1 & 0xfffffffd) == 0) goto LAB_140320959;
                }
              }
            }
            lVar6 = *(longlong *)(lVar6 + 0x158);
          } while (lVar6 != 0);
        }
      }
      iVar9 = iVar9 + 1;
      lVar7 = lVar7 + 0xc0;
    } while (iVar9 < *(int *)(lVar2 + 0x96c4));
  }
  return;
}



/* 1403209d0  FUN_1403209d0  size=290 */

/* [analysis] engine; 290 bytes, 63 instrs, 11 branches; callers: 2, callees: 2 */

void FUN_1403209d0(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined *puVar6;
  longlong lVar7;
  longlong lVar8;
  undefined4 *puVar9;
  int iVar10;
  undefined1 uVar11;
  
  lVar7 = DAT_14080b510;
  iVar10 = 0;
  if (0 < *(int *)(DAT_14080b510 + 0x96c4)) {
    lVar8 = 0;
    do {
      puVar6 = PTR_DAT_14075eba8;
      lVar1 = *(longlong *)(lVar7 + 0x96c8);
      lVar2 = *(longlong *)(lVar1 + 8 + lVar8);
      if ((lVar2 != 0) && ((*(byte *)(lVar2 + 400) & 1) != 0)) {
        if (((DAT_1419dd940 == lVar2) && (DAT_1419df47f != '\0')) &&
           ((DAT_1419dd9e8 == 2 || (DAT_1419dd9e8 == -1)))) {
          uVar11 = 1;
LAB_140320a9f:
          puVar9 = (undefined4 *)(PTR_DAT_14075eba8 + 0x1750);
          FUN_1404e8290(lVar2,0,puVar9,uVar11);
          uVar3 = *(undefined4 *)(puVar6 + 0x1754);
          uVar4 = *(undefined4 *)(puVar6 + 0x1758);
          uVar5 = *(undefined4 *)(puVar6 + 0x175c);
          *(undefined4 *)(lVar2 + 0x174) = *puVar9;
          *(undefined4 *)(lVar2 + 0x178) = uVar3;
          *(undefined4 *)(lVar2 + 0x17c) = uVar4;
          *(undefined4 *)(lVar2 + 0x180) = uVar5;
        }
        else {
          uVar11 = 0;
          if ((*(longlong *)(lVar2 + 0x174) != *(longlong *)(PTR_DAT_14075eba8 + 0x1750)) ||
             (*(longlong *)(lVar2 + 0x17c) != *(longlong *)(PTR_DAT_14075eba8 + 0x1758)))
          goto LAB_140320a9f;
        }
        FUN_1405154d0(*(undefined8 *)(lVar1 + 8 + lVar8));
      }
      iVar10 = iVar10 + 1;
      lVar8 = lVar8 + 0xc0;
    } while (iVar10 < *(int *)(lVar7 + 0x96c4));
  }
  return;
}



/* 140320c40  FUN_140320c40  size=664 */

/* [analysis] engine; 664 bytes, 152 instrs, 35 branches; callers: 1, callees: 5 */

void FUN_140320c40(longlong param_1)

{
  longlong lVar1;
  double dVar2;
  longlong lVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  ulonglong uVar7;
  char *pcVar8;
  int iVar9;
  char cVar10;
  longlong lVar11;
  double dVar12;
  double dVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  double dVar16;
  
  iVar9 = 0;
  if (*(char *)(param_1 + 0x9e7c) == '\0') {
LAB_140320d07:
    *(undefined1 *)(param_1 + 0x9e78) = 1;
    *(undefined1 *)(param_1 + 0x9e7a) = 1;
  }
  else {
    pcVar8 = &DAT_141a00098;
    if (DAT_141a00090 != (char *)0x0) {
      pcVar8 = DAT_141a00090;
    }
    if (*pcVar8 == '\0') goto LAB_140320d07;
    if ((DAT_1419d5888 <= 0.00048481368110953597) || (0.1 <= DAT_1419d5888)) {
      cVar10 = '\0';
    }
    else {
      cVar10 = '\x01';
    }
    *(char *)(param_1 + 0x9e78) = cVar10;
    if ((&DAT_1407eb0ed)[*(int *)(PTR_DAT_1407eab00 + 4)] == '\0') {
      uVar7 = 1000;
      if (cVar10 != '\0') {
        uVar7 = 200;
      }
    }
    else {
      uVar7 = 0xfa;
    }
    if ((DAT_1419d5b04 == '\0') &&
       (uVar7 < (ulonglong)(DAT_1408550d0 - *(longlong *)(param_1 + 0xa0c0)))) {
      cVar5 = '\x01';
    }
    else {
      cVar5 = '\0';
    }
    *(char *)(param_1 + 0x9e7a) = cVar5;
    if ((cVar5 == '\0') && (cVar10 == '\0')) goto LAB_140320d2f;
  }
  LOCK();
  *(undefined4 *)(param_1 + 0x9e70) = 0;
  UNLOCK();
  *(longlong *)(param_1 + 0xa0c0) = DAT_1408550d0;
LAB_140320d2f:
  if (10000 < DAT_1408550d0 - *(longlong *)(param_1 + 0xa0c8)) {
    *(longlong *)(param_1 + 0xa0c8) = DAT_1408550d0;
    lVar1 = param_1 + 0x9670;
    iVar6 = FUN_1400a2d40(lVar1);
    if (iVar6 != 0) {
                    /* WARNING: Subroutine does not return */
      FUN_1400a2c94(5);
    }
    if (*(int *)(param_1 + 0x96bc) == 0x7fffffff) {
      *(undefined4 *)(param_1 + 0x96bc) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
      FUN_1400a2c94(6);
    }
    FUN_14045a230(lVar1);
    if (((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) &&
       ((DAT_1419df47f == '\0' || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))))) {
      bVar4 = false;
    }
    else {
      bVar4 = true;
    }
    if (0 < *(int *)(param_1 + 0x96c4)) {
      dVar16 = 1.2;
      lVar11 = 0;
      uVar14 = 0;
      uVar15 = 0;
      dVar13 = DAT_1419f0390;
      do {
        lVar3 = *(longlong *)(param_1 + 0x96c8);
        dVar2 = *(double *)(lVar11 + 0xa8 + lVar3);
        if (bVar4) {
          if ((dVar13 < dVar2) &&
             (dVar2 = *(double *)(lVar11 + 0xb0 + lVar3),
             dVar2 < (double)CONCAT44(uVar15,uVar14) || dVar13 < dVar2)) {
LAB_140320e70:
            FUN_14045a570(lVar1,iVar9);
            iVar9 = iVar9 + -1;
            lVar11 = lVar11 + -0xc0;
            dVar13 = DAT_1419f0390;
          }
        }
        else if (((9.999999552965169e-05 < dVar2) &&
                 (dVar12 = (double)*(float *)(lVar11 + 0xb8 + lVar3) * dVar16 * DAT_1419d5a68,
                 dVar12 < dVar2)) &&
                ((dVar2 = *(double *)(lVar11 + 0xb0 + lVar3),
                 dVar2 < (double)CONCAT44(uVar15,uVar14) ||
                 ((9.999999552965169e-05 < dVar2 && (dVar12 < dVar2)))))) goto LAB_140320e70;
        iVar9 = iVar9 + 1;
        lVar11 = lVar11 + 0xc0;
      } while (iVar9 < *(int *)(param_1 + 0x96c4));
    }
    FUN_1400a2d48(lVar1);
  }
  return;
}



/* 140320f40  FUN_140320f40  size=764 */

/* [analysis] engine; 764 bytes, 135 instrs, 9 branches; callers: 5, callees: 2 */

void FUN_140320f40(longlong param_1)

{
  int iVar1;
  int *piVar2;
  int *piVar3;
  int *piVar4;
  longlong lVar5;
  
  *(undefined1 *)(param_1 + 0x1d4f) = 1;
  *(undefined4 *)(param_1 + 0x3574) = 0;
  *(undefined4 *)(param_1 + 0x3568) = 0x3f800000;
  *(undefined8 *)(param_1 + 0x356c) = 0x3f800000;
  piVar4 = *(int **)(param_1 + 0x150);
  piVar2 = piVar4;
  if (piVar4 == (int *)0x0) {
    piVar2 = (int *)(param_1 + 0x158);
  }
  if ((*piVar2 == 0) && (lVar5 = *(longlong *)(param_1 + 0x7b40), lVar5 != 0)) {
    *(float *)(param_1 + 0x3578) = (float)*(int *)(lVar5 + 8);
    *(float *)(param_1 + 0x357c) = (float)*(int *)(lVar5 + 0xc);
    *(float *)(param_1 + 0x3588) = (float)*(int *)(lVar5 + 0x10);
    *(float *)(param_1 + 0x358c) = (float)*(int *)(lVar5 + 0x14);
    piVar2 = *(int **)(param_1 + 0x280);
    piVar3 = (int *)(param_1 + 0x288);
    if (piVar2 != (int *)0x0) {
      piVar3 = piVar2;
    }
    if (*piVar3 == 4) {
      *(undefined4 *)(param_1 + 0x3568) = 0x40000000;
    }
    piVar3 = (int *)(param_1 + 0x288);
    if (piVar2 != (int *)0x0) {
      piVar3 = piVar2;
    }
    if (*piVar3 == 3) {
      *(undefined4 *)(param_1 + 0x356c) = 0x40000000;
    }
  }
  if (piVar4 == (int *)0x0) {
    piVar4 = (int *)(param_1 + 0x158);
  }
  if ((*piVar4 == 0) || (5 < *(int *)(param_1 + 0x1d44))) {
    *(undefined4 *)(param_1 + 0x3580) = *(undefined4 *)(param_1 + 0x3578);
    *(float *)(param_1 + 0x3584) = *(float *)(param_1 + 0x357c);
    FUN_140322620(param_1,(int)*(float *)(param_1 + 0x357c),*(undefined4 *)(param_1 + 0x73d8));
    *(int *)(param_1 + 0x3598) = (int)*(float *)(param_1 + 0x3580);
    *(int *)(param_1 + 0x359c) = (int)*(float *)(param_1 + 0x3584);
    *(float *)(param_1 + 0x3570) = *(float *)(param_1 + 0x3568) * *(float *)(param_1 + 0x3570);
    *(float *)(param_1 + 0x3574) = *(float *)(param_1 + 0x356c) * *(float *)(param_1 + 0x3574);
    *(float *)(param_1 + 0x3578) = *(float *)(param_1 + 0x3568) * 0.5 * *(float *)(param_1 + 0x3578)
    ;
    *(float *)(param_1 + 0x357c) = *(float *)(param_1 + 0x356c) * 0.5 * *(float *)(param_1 + 0x357c)
    ;
    return;
  }
  lVar5 = *(longlong *)(param_1 + 0x7b48);
  if (lVar5 != 0) {
    iVar1 = *(int *)(lVar5 + 0x16d4);
    *(float *)(param_1 + 0x3588) = (float)iVar1;
    *(float *)(param_1 + 0x3578) = (float)iVar1;
    iVar1 = *(int *)(lVar5 + 0x16d8);
    *(float *)(param_1 + 0x358c) = (float)iVar1;
    *(float *)(param_1 + 0x357c) = (float)iVar1;
    FUN_140322ac0(param_1);
  }
  FUN_140322620(param_1,(int)*(float *)(param_1 + 0x358c),*(undefined4 *)(param_1 + 0x73d8));
  lVar5 = (longlong)*(int *)(param_1 + 0x1d44) * 0x54;
  *(float *)(param_1 + 0x3580) = (float)*(int *)(lVar5 + 0x9808 + param_1);
  *(float *)(param_1 + 0x3584) = (float)*(int *)(lVar5 + 0x980c + param_1);
  *(undefined4 *)(param_1 + 0x3590) = *(undefined4 *)(lVar5 + 0x9800 + param_1);
  *(undefined4 *)(param_1 + 0x3594) = *(undefined4 *)(lVar5 + 0x9804 + param_1);
  *(undefined4 *)(param_1 + 0x3598) = *(undefined4 *)(lVar5 + 0x9808 + param_1);
  *(undefined4 *)(param_1 + 0x359c) = *(undefined4 *)(lVar5 + 0x980c + param_1);
  *(float *)(param_1 + 0x3570) =
       (float)*(int *)(lVar5 + 0x9800 + param_1) * *(float *)(param_1 + 0x3568);
  *(float *)(param_1 + 0x3574) =
       (float)*(int *)(lVar5 + 0x9804 + param_1) * *(float *)(param_1 + 0x356c);
  *(float *)(param_1 + 0x3578) =
       (float)*(int *)(lVar5 + 0x9808 + param_1) * *(float *)(param_1 + 0x3568) * 0.5;
  *(float *)(param_1 + 0x357c) =
       (float)*(int *)(lVar5 + 0x980c + param_1) * *(float *)(param_1 + 0x356c) * 0.5;
  return;
}



/* 140321310  FUN_140321310  size=1145 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1145 bytes, 280 instrs, 35 branches; api: FUN_14014aa00; callers: 6, callees:
   12 */

void FUN_140321310(undefined8 param_1,char param_2)

{
  ulonglong uVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *******pppppppuVar4;
  undefined8 uVar5;
  int iVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  int *piVar12;
  longlong *plVar13;
  int iVar14;
  undefined1 auStackY_a8 [32];
  undefined8 *******local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong uStack_58;
  undefined8 *******local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  FUN_1401a60d0(&DAT_140764770);
  FUN_14045ebc0(&DAT_140e6d400);
  if ((DAT_14082c200 != '\0') && (iVar14 = 0, 0 < DAT_14082bd34)) {
    piVar12 = &DAT_14082bd3c;
    plVar13 = &DAT_14082c1b8;
    iVar2 = DAT_14082bd34;
    do {
      iVar6 = 0;
      if (0 < *piVar12) {
        lVar8 = 0;
        do {
          *(undefined4 *)(lVar8 + 0x1d90 + *plVar13) = 0x3f800000;
          iVar6 = iVar6 + 1;
          lVar8 = lVar8 + 0x1e40;
        } while (iVar6 < *piVar12);
        iVar2 = DAT_14082bd34;
      }
      iVar14 = iVar14 + 1;
      plVar13 = plVar13 + 1;
      piVar12 = piVar12 + 1;
    } while (iVar14 < iVar2);
  }
  if ((DAT_14082feb0 != '\0') && (iVar14 = 0, 0 < DAT_14082c22c)) {
    piVar12 = &DAT_14082c234;
    plVar13 = &DAT_1408300b0;
    iVar2 = DAT_14082c22c;
    do {
      iVar6 = 0;
      if (0 < *piVar12) {
        lVar8 = 0;
        do {
          if (*(int *)(lVar8 + 0x17b0 + *plVar13) == 2) {
            *(undefined1 *)(lVar8 + 0x17f0 + *plVar13) = 1;
          }
          iVar6 = iVar6 + 1;
          lVar8 = lVar8 + 0x18a8;
        } while (iVar6 < *piVar12);
        iVar2 = DAT_14082c22c;
      }
      iVar14 = iVar14 + 1;
      plVar13 = plVar13 + 1;
      piVar12 = piVar12 + 1;
    } while (iVar14 < iVar2);
  }
  lVar8 = DAT_1407f2dc4;
  if (param_2 != '\0') {
    return;
  }
  lVar11 = -1;
  uVar9 = 0xffffffffffffffff;
  do {
    uVar9 = uVar9 + 1;
  } while (*(short *)(DAT_1407f2dc4 + uVar9 * 2) != 0);
  if (0x7ffffffffffffffeU - DAT_140eb3330 < uVar9) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar3 = &DAT_140eb3320;
  if (7 < DAT_140eb3338) {
    puVar3 = DAT_140eb3320;
  }
  local_50 = (undefined8 *******)0x0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  uVar1 = DAT_140eb3330 + uVar9;
  uVar10 = 7;
  pppppppuVar4 = &local_50;
  if (7 < uVar1) {
    uVar10 = uVar1 | 7;
    if (uVar10 < 0x7fffffffffffffff) {
      if (uVar10 < 10) {
        uVar10 = 10;
      }
      uVar7 = uVar10 + 1;
      if (0x7fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar10 = 0x7ffffffffffffffe;
      uVar7 = 0x7fffffffffffffff;
    }
    pppppppuVar4 = (undefined8 *******)FUN_14001ae20(uVar7 * 2);
    local_50 = pppppppuVar4;
  }
  local_40 = uVar1;
  uStack_38 = uVar10;
  FUN_1405f3b80(pppppppuVar4,lVar8,uVar9 * 2);
  FUN_1405f3b80(uVar9 * 2 + (longlong)pppppppuVar4,puVar3);
  *(undefined2 *)((longlong)pppppppuVar4 + uVar1 * 2) = 0;
  piVar12 = &DAT_140e63db8;
  if (DAT_140e63db0 != (int *)0x0) {
    piVar12 = DAT_140e63db0;
  }
  iVar14 = *piVar12;
  if (iVar14 == 0) {
    local_70 = (undefined8 *******)0x0;
    uStack_68 = 0;
    local_60 = 0;
    uStack_58 = 0;
    do {
      lVar11 = lVar11 + 1;
    } while (*(short *)(DAT_1407f2ddc + lVar11 * 2) != 0);
    FUN_14001f2d0(&local_70,DAT_1407f2ddc,lVar11);
    pppppppuVar4 = &local_70;
    if (7 < uStack_58) {
      pppppppuVar4 = local_70;
    }
    FUN_1400225a0(&local_50,pppppppuVar4);
    if (uStack_58 < 8) goto LAB_1403215c3;
    if (0xfff < uStack_58 * 2 + 2) {
      uVar9 = (longlong)local_70 + (-8 - (longlong)local_70[-1]);
      goto joined_r0x000140321750;
    }
  }
  else {
    if (iVar14 == 1) {
      local_70 = (undefined8 *******)0x0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      do {
        lVar11 = lVar11 + 1;
      } while (*(short *)(DAT_1407f2dd4 + lVar11 * 2) != 0);
      FUN_14001f2d0(&local_70,DAT_1407f2dd4,lVar11);
      pppppppuVar4 = &local_70;
      if (7 < uStack_58) {
        pppppppuVar4 = local_70;
      }
      FUN_1400225a0(&local_50,pppppppuVar4);
    }
    else {
      if (iVar14 != 2) goto LAB_1403215c3;
      local_70 = (undefined8 *******)0x0;
      uStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      do {
        lVar11 = lVar11 + 1;
      } while (*(short *)(DAT_1407f2dcc + lVar11 * 2) != 0);
      FUN_14001f2d0(&local_70,DAT_1407f2dcc,lVar11);
      pppppppuVar4 = &local_70;
      if (7 < uStack_58) {
        pppppppuVar4 = local_70;
      }
      FUN_1400225a0(&local_50,pppppppuVar4);
    }
    if (uStack_58 < 8) goto LAB_1403215c3;
    if (0xfff < uStack_58 * 2 + 2) {
      uVar9 = (longlong)local_70 + (-8 - (longlong)local_70[-1]);
joined_r0x000140321750:
      if (0x1f < uVar9) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
  }
  thunk_FUN_14014aa00();
LAB_1403215c3:
  uVar5 = FUN_14001a040(&local_70,&local_50);
  FUN_1404351e0(&DAT_1407f4010,uVar5);
  if (7 < uStack_38) {
    if ((0xfff < uStack_38 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_50 + (-8 - (longlong)local_50[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1403217a0  FUN_1403217a0  size=121 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 121 bytes, 37 instrs, 7 branches; callers: 0, callees: 4 */

void FUN_1403217a0(undefined8 param_1,uint param_2)

{
  uint *puVar1;
  ulonglong uVar2;
  uint uVar3;
  undefined4 uVar4;
  
  if (DAT_140e63db0 == (uint *)0x0) {
    uVar3 = (uint)_DAT_140e63db8;
    puVar1 = (uint *)0x0;
  }
  else {
    uVar3 = *DAT_140e63db0;
    puVar1 = DAT_140e63db0;
  }
  if (uVar3 == param_2) {
    return;
  }
  uVar2 = _DAT_140e63db8;
  if (puVar1 != (uint *)0x0) {
    uVar2 = (ulonglong)*puVar1;
  }
  if (((int)uVar2 == 2) && (param_2 == 1)) {
    uVar4 = FUN_1405ebd60(DAT_140e67364);
  }
  else {
    uVar4 = 0;
  }
  FUN_140038280(&DAT_1419b7f90,uVar4);
  uVar4 = FUN_14004a2a0(&DAT_140e63d90,param_2);
  FUN_140321310(uVar4,1);
  return;
}



/* 140321820  FUN_140321820  size=169 */

/* [analysis] engine; 169 bytes, 45 instrs, 9 branches; callers: 0, callees: 5 */

void FUN_140321820(int param_1)

{
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  
  iVar1 = FUN_140032670(&DAT_140e63d90);
  if (iVar1 == 0) {
    param_1 = 2;
  }
  else if (iVar1 == 1) {
    param_1 = 0;
  }
  else if (iVar1 == 2) {
    param_1 = 1;
  }
  iVar1 = FUN_140032670(&DAT_140e63d90);
  if ((iVar1 == 2) && (param_1 == 1)) {
    pfVar2 = (float *)&DAT_1419b8218;
    if (DAT_1419b8210 != (float *)0x0) {
      pfVar2 = DAT_1419b8210;
    }
    uVar3 = FUN_1405ebd60(DAT_140e67364 / *pfVar2);
  }
  else {
    uVar3 = 0;
  }
  FUN_1400241f0(&DAT_1419b7f90,uVar3);
  uVar3 = FUN_140032530(&DAT_140e63d90,param_1);
  FUN_140321310(uVar3,0);
  DAT_140e65ada = 0;
  return;
}



/* 1403218d0  FUN_1403218d0  size=50 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 50 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1403218d0(undefined8 param_1,undefined4 param_2)

{
  FUN_140038280(&DAT_1419b7f90);
  _DAT_140e67368 = FUN_14013f560(param_2);
  return;
}



/* 140321990  FUN_140321990  size=254 */

/* [analysis] opengl-renderer; 254 bytes, 59 instrs, 6 branches; api: glClearColor (OPENGL32.DLL);
   callers: 48, callees: 1 */

void FUN_140321990(longlong param_1,undefined4 param_2)

{
  float *pfVar1;
  char *pcVar2;
  longlong lVar3;
  
  if (*(longlong *)(param_1 + 0x7b48) != 0) {
    pcVar2 = *(char **)(param_1 + 0x2c50);
    if (pcVar2 == (char *)0x0) {
      pcVar2 = (char *)(param_1 + 0x2c58);
    }
    if (*pcVar2 != '\0') {
      pfVar1 = (float *)(&DAT_14080b610)[*(int *)(param_1 + 0x1d44)];
      glClearColor(*pfVar1 * 0.2,pfVar1[1] * 0.2,pfVar1[2] * 0.2,0);
    }
    if (*(char *)(param_1 + 0x1d4f) == '\0') {
      lVar3 = 0;
    }
    else {
      lVar3 = (longlong)*(int *)(param_1 + 0x1d44) * 0x54 + 0x9800 + param_1;
    }
    FUN_140302600(*(longlong *)(param_1 + 0x7b48) + 0x1bc0,param_2,lVar3);
    pcVar2 = (char *)(param_1 + 0x2c58);
    if (*(char **)(param_1 + 0x2c50) != (char *)0x0) {
      pcVar2 = *(char **)(param_1 + 0x2c50);
    }
    if (*pcVar2 != '\0') {
      glClearColor(0,0,0,0);
    }
  }
  return;
}



/* 140321aa0  FUN_140321aa0  size=110 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 110 bytes, 18 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140321aa0(void)

{
  FUN_14004a210(&DAT_140e63ec0,DAT_140e6de9c);
  FUN_14004a210(&DAT_140e63ff0,DAT_140e6dea0);
  DAT_140e65ad4 = DAT_140e6dea4;
  DAT_140e65ad0 = DAT_140e6dea8;
  DAT_140e6b8d8 = &DAT_140e67c50;
  DAT_140e6de48 = 0;
  _DAT_140e65ae0 = 0;
  FUN_140320f40(&DAT_140e63d90);
  return;
}



/* 140321b20  FUN_140321b20  size=154 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 154 bytes, 31 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_140321b20(undefined8 param_1,undefined8 param_2)

{
  if (DAT_140e63ee0 == (undefined4 *)0x0) {
    DAT_140e6de9c = DAT_140e63ee8;
  }
  else {
    DAT_140e6de9c = *DAT_140e63ee0;
  }
  if (DAT_140e64010 == (undefined4 *)0x0) {
    DAT_140e6dea0 = DAT_140e64018;
  }
  else {
    DAT_140e6dea0 = *DAT_140e64010;
  }
  DAT_140e6dea4 = DAT_140e65ad4;
  DAT_140e6dea8 = DAT_140e65ad0;
  DAT_140e6b8d8 = param_2;
  FUN_14004a210(&DAT_140e63ec0,1);
  FUN_14004a210(&DAT_140e63ff0,0);
  _DAT_140e65ad0 = 6;
  DAT_140e6de48 = 1;
  _DAT_140e65ae0 = 0;
  return;
}



/* 140321be0  FUN_140321be0  size=92 */

/* [analysis] engine; 92 bytes, 24 instrs, 4 branches; callers: 2, callees: 0 */

void FUN_140321be0(longlong param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x280);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(param_1 + 0x288);
  }
  if (*piVar2 == 0) {
    *(longlong *)(param_1 + 0x7b40) = param_1 + 0x3680;
    return;
  }
  iVar1 = *(int *)(param_1 + 0x1d44);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (1 < iVar1) {
    iVar1 = 1;
  }
  *(longlong *)(param_1 + 0x7b40) = (longlong)iVar1 * 0x2c0 + 0x3940 + param_1;
  return;
}



/* 140321c50  FUN_140321c50  size=123 */

/* [analysis] engine; 123 bytes, 32 instrs, 9 branches; callers: 2, callees: 2 */

void FUN_140321c50(longlong param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x150);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(param_1 + 0x158);
  }
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    if (*(longlong *)(param_1 + 0x7b40) != 0) {
      piVar2 = *(int **)(param_1 + 0x280);
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)(param_1 + 0x288);
      }
      if (*piVar2 == 0) {
        FUN_140321ce0(param_1,2);
        return;
      }
      FUN_140321ce0(param_1,*(undefined4 *)(param_1 + 0x1d44));
      return;
    }
  }
  else if ((((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) &&
          (*(longlong *)(param_1 + 0x7b48) != 0)) {
    FUN_140327f20(param_1,*(undefined4 *)(param_1 + 0x1d44),0);
    return;
  }
  return;
}



/* 140321ce0  FUN_140321ce0  size=2198 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2198 bytes, 406 instrs, 37 branches; callers: 6, callees: 12 */

void FUN_140321ce0(longlong param_1,int param_2,undefined8 *param_3)

{
  longlong lVar1;
  int iVar2;
  double dVar3;
  double dVar4;
  float fVar5;
  float fVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  float *pfVar9;
  float *pfVar10;
  int *piVar11;
  int *piVar12;
  int *piVar13;
  float *pfVar14;
  int *piVar15;
  float *pfVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  undefined1 auVar20 [16];
  undefined4 uVar21;
  undefined4 uVar22;
  undefined1 auVar23 [16];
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
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 uStack_c0;
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 local_98;
  
  DAT_1419d4ba0 = *(undefined8 *)(param_1 + 0x8020);
  DAT_1419d4ba8 = *(undefined8 *)(param_1 + 0x8028);
  DAT_1419d4bb0 = *(undefined8 *)(param_1 + 0x8030);
  DAT_1419d4730 = *(undefined8 *)(param_1 + 0x7bb0);
  DAT_1419d4738 = *(undefined8 *)(param_1 + 0x7bb8);
  DAT_1419d4740 = *(undefined8 *)(param_1 + 0x7bc0);
  DAT_1419d46d0 = *(undefined8 *)(param_1 + 0x7b50);
  DAT_1419d46d8 = *(undefined8 *)(param_1 + 0x7b58);
  DAT_1419d46e0 = *(undefined8 *)(param_1 + 0x7b60);
  DAT_1419d46e8 = *(undefined8 *)(param_1 + 0x7b68);
  DAT_1419d46f0 = *(undefined8 *)(param_1 + 0x7b70);
  DAT_1419d46f8 = *(undefined8 *)(param_1 + 0x7b78);
  _DAT_1419d4700 = *(undefined8 *)(param_1 + 0x7b80);
  uRam00000001419d4708 = *(undefined8 *)(param_1 + 0x7b88);
  _DAT_1419d4710 = *(undefined8 *)(param_1 + 0x7b90);
  uRam00000001419d4718 = *(undefined8 *)(param_1 + 0x7b98);
  _DAT_1419d4720 = *(undefined4 *)(param_1 + 0x7ba0);
  uRam00000001419d4724 = *(undefined4 *)(param_1 + 0x7ba4);
  uRam00000001419d4728 = *(undefined4 *)(param_1 + 0x7ba8);
  uRam00000001419d472c = *(undefined4 *)(param_1 + 0x7bac);
  fVar19 = *(float *)(param_1 + 0x3584);
  piVar12 = *(int **)(param_1 + 0x150);
  piVar11 = piVar12;
  if (piVar12 == (int *)0x0) {
    piVar11 = (int *)(param_1 + 0x158);
  }
  piVar15 = (int *)(param_1 + 0x158);
  if (*piVar11 != 0) {
    piVar11 = piVar15;
    if (piVar12 != (int *)0x0) {
      piVar11 = piVar12;
    }
    if (*piVar11 != 2) {
      if (piVar12 != (int *)0x0) {
        piVar15 = piVar12;
      }
      if (*piVar15 != 3) {
        return;
      }
    }
    if (param_3 == (undefined8 *)0x0) {
      _DAT_1419d47c8 = *(undefined8 *)(param_1 + 0x7c48);
      _DAT_1419d47d0 = *(undefined8 *)(param_1 + 0x7c50);
      _DAT_1419d4890 = *(undefined8 *)(param_1 + 0x7d10);
      _DAT_1419d4898 = *(undefined8 *)(param_1 + 0x7d18);
      uVar24 = *(undefined4 *)(param_1 + 0x7d20);
      uVar25 = *(undefined4 *)(param_1 + 0x7d24);
      uVar26 = *(undefined4 *)(param_1 + 0x7d28);
      uVar27 = *(undefined4 *)(param_1 + 0x7d2c);
      uVar28 = *(undefined4 *)(param_1 + 0x7d30);
      uVar29 = *(undefined4 *)(param_1 + 0x7d34);
      uVar30 = *(undefined4 *)(param_1 + 0x7d38);
      uVar31 = *(undefined4 *)(param_1 + 0x7d3c);
      uVar32 = *(undefined4 *)(param_1 + 0x7d40);
      uVar33 = *(undefined4 *)(param_1 + 0x7d44);
      uVar34 = *(undefined4 *)(param_1 + 0x7d48);
      uVar35 = *(undefined4 *)(param_1 + 0x7d4c);
      uVar21 = (undefined4)*(undefined8 *)(param_1 + 0x7d50);
      uVar22 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x7d50) >> 0x20);
      DAT_1419d47d8 = *(undefined8 *)(param_1 + 0x7c58);
      _DAT_1419d47e0 = *(undefined8 *)(param_1 + 0x7c60);
      _DAT_1419d47e8 = *(undefined8 *)(param_1 + 0x7c68);
      _DAT_1419d47f0 = *(undefined8 *)(param_1 + 0x7c70);
      _DAT_1419d47f8 = *(undefined4 *)(param_1 + 0x7c78);
      uRam00000001419d47fc = *(undefined4 *)(param_1 + 0x7c7c);
      _DAT_1419d4800 = *(undefined4 *)(param_1 + 0x7c80);
      uRam00000001419d4804 = *(undefined4 *)(param_1 + 0x7c84);
      _DAT_1419d4808 = *(undefined8 *)(param_1 + 0x7c88);
    }
    else {
      _DAT_1419d4890 = *param_3;
      _DAT_1419d4898 = param_3[1];
      uVar24 = *(undefined4 *)(param_3 + 2);
      uVar25 = *(undefined4 *)((longlong)param_3 + 0x14);
      uVar26 = *(undefined4 *)(param_3 + 3);
      uVar27 = *(undefined4 *)((longlong)param_3 + 0x1c);
      uVar28 = *(undefined4 *)(param_3 + 4);
      uVar29 = *(undefined4 *)((longlong)param_3 + 0x24);
      uVar30 = *(undefined4 *)(param_3 + 5);
      uVar31 = *(undefined4 *)((longlong)param_3 + 0x2c);
      uVar32 = *(undefined4 *)(param_3 + 6);
      uVar33 = *(undefined4 *)((longlong)param_3 + 0x34);
      uVar34 = *(undefined4 *)(param_3 + 7);
      uVar35 = *(undefined4 *)((longlong)param_3 + 0x3c);
      uVar21 = (undefined4)param_3[8];
      uVar22 = (undefined4)((ulonglong)param_3[8] >> 0x20);
      DAT_1419d47d8 = param_3[2];
      _DAT_1419d47e0 = param_3[3];
      _DAT_1419d47e8 = param_3[4];
      _DAT_1419d47f0 = param_3[5];
      _DAT_1419d47f8 = *(undefined4 *)(param_3 + 6);
      uRam00000001419d47fc = *(undefined4 *)((longlong)param_3 + 0x34);
      _DAT_1419d4800 = *(undefined4 *)(param_3 + 7);
      uRam00000001419d4804 = *(undefined4 *)((longlong)param_3 + 0x3c);
      _DAT_1419d4808 = param_3[8];
      _DAT_1419d47c8 = _DAT_1419d4890;
      _DAT_1419d47d0 = _DAT_1419d4898;
    }
    _DAT_1419d48d0 = CONCAT44(uVar22,uVar21);
    _DAT_1419d48c0 = CONCAT44(uVar33,uVar32);
    uRam00000001419d48c8 = CONCAT44(uVar35,uVar34);
    _DAT_1419d48b0 = CONCAT44(uVar29,uVar28);
    _DAT_1419d48b8 = CONCAT44(uVar31,uVar30);
    _DAT_1419d48a0 = CONCAT44(uVar25,uVar24);
    uRam00000001419d48a8 = CONCAT44(uVar27,uVar26);
    FUN_140575780(&DAT_1419d46d0,0,0);
    FUN_14056e200(&DAT_1419d46d0);
    FUN_140572810(&DAT_1419d46d0,0);
    FUN_1405723f0(&DAT_1419d46d0,0,0,(double)*(int *)(param_1 + 0x3544));
    return;
  }
  piVar11 = (int *)(param_1 + 0x288);
  piVar12 = piVar11;
  if (*(int **)(param_1 + 0x280) != (int *)0x0) {
    piVar12 = *(int **)(param_1 + 0x280);
  }
  if ((*piVar12 == 1) && (param_2 != 2)) {
    if (param_3 == (undefined8 *)0x0) {
      _DAT_1419d47c8 = *(undefined8 *)(param_1 + 0x7c48);
      _DAT_1419d47d0 = *(undefined8 *)(param_1 + 0x7c50);
      _DAT_1419d4890 = *(undefined8 *)(param_1 + 0x7d10);
      _DAT_1419d4898 = *(undefined8 *)(param_1 + 0x7d18);
      _DAT_1419d48a0 = *(undefined8 *)(param_1 + 0x7d20);
      uRam00000001419d48a8 = *(undefined8 *)(param_1 + 0x7d28);
      _DAT_1419d48b0 = *(undefined8 *)(param_1 + 0x7d30);
      _DAT_1419d48b8 = *(undefined8 *)(param_1 + 0x7d38);
      _DAT_1419d48c0 = *(undefined8 *)(param_1 + 0x7d40);
      uRam00000001419d48c8 = *(undefined8 *)(param_1 + 0x7d48);
      _DAT_1419d48d0 = *(undefined8 *)(param_1 + 0x7d50);
      DAT_1419d47d8 = *(undefined8 *)(param_1 + 0x7c58);
      _DAT_1419d47e0 = *(undefined8 *)(param_1 + 0x7c60);
      _DAT_1419d47e8 = *(undefined8 *)(param_1 + 0x7c68);
      _DAT_1419d47f0 = *(undefined8 *)(param_1 + 0x7c70);
      _DAT_1419d47f8 = *(undefined4 *)(param_1 + 0x7c78);
      uRam00000001419d47fc = *(undefined4 *)(param_1 + 0x7c7c);
      _DAT_1419d4800 = *(undefined4 *)(param_1 + 0x7c80);
      uRam00000001419d4804 = *(undefined4 *)(param_1 + 0x7c84);
      local_98 = *(undefined8 *)(param_1 + 0x7c88);
    }
    else {
      FUN_140022320(&local_d8,param_3,&DAT_141a0ad60);
      _DAT_1419d47c8 = local_d8;
      _DAT_1419d47d0 = uStack_d0;
      DAT_1419d47d8 = local_c8;
      _DAT_1419d47e0 = uStack_c0;
      _DAT_1419d47e8 = CONCAT44(uStack_b4,local_b8);
      _DAT_1419d47f0 = CONCAT44(uStack_ac,uStack_b0);
      _DAT_1419d47f8 = local_a8;
      uRam00000001419d47fc = uStack_a4;
      _DAT_1419d4800 = uStack_a0;
      uRam00000001419d4804 = uStack_9c;
      _DAT_1419d4890 = local_d8;
      _DAT_1419d4898 = uStack_d0;
      _DAT_1419d48a0 = local_c8;
      uRam00000001419d48a8 = uStack_c0;
      _DAT_1419d48b0 = CONCAT44(uStack_b4,local_b8);
      _DAT_1419d48b8 = CONCAT44(uStack_ac,uStack_b0);
      _DAT_1419d48c0 = CONCAT44(uStack_a4,local_a8);
      uRam00000001419d48c8 = CONCAT44(uStack_9c,uStack_a0);
      _DAT_1419d48d0 = local_98;
    }
    _DAT_1419d4808 = local_98;
    FUN_140575780(&DAT_1419d46d0,0,0);
    FUN_14056e200(&DAT_1419d46d0);
    uVar7 = DAT_141a0b918;
    lVar1 = (longlong)param_2 * 0x48;
    fVar5 = *(float *)(&DAT_141a0acb0 + lVar1);
    fVar6 = *(float *)(lVar1 + 0x141a0acb4);
    DAT_1419d5a78 = *(undefined4 *)(lVar1 + 0x141a0acb8);
    DAT_1419d5a7c = *(undefined4 *)(lVar1 + 0x141a0acbc);
    DAT_1419d5a70 = fVar5;
    DAT_1419d5a74 = fVar6;
    fVar17 = (float)FUN_1405e9de0();
    fVar18 = (float)FUN_1405e9de0();
    DAT_1419d5a20 = (double)(fVar17 + fVar18);
    DAT_1419d5a10 = DAT_1419d5a20 * 57.29577951308232;
    auVar23._0_8_ = DAT_1419d5a10 / DAT_1419d5a30;
    auVar23._8_8_ = 0;
    DAT_1419d5ab8 = (1.0 / fVar5 + 1.0 / fVar6) * fVar19 * 0.25;
    DAT_1419d5abc = 1.0 / DAT_1419d5ab8;
    auVar20._0_8_ = auVar23._0_8_ * auVar23._0_8_;
    auVar20._8_8_ = 0;
    DAT_1419d5a48 = auVar23._0_8_;
    _DAT_1419d5a50 = auVar20._0_8_;
    if (auVar23._0_8_ < 0.0) {
      _DAT_1419d5a58 = FUN_14014eb10();
    }
    else {
      auVar20 = sqrtpd(auVar20,auVar23);
      _DAT_1419d5a58 = auVar20._0_8_;
    }
    fVar19 = (float)FUN_1405ef800();
    DAT_1419d5aa0 = uVar7;
    _DAT_1419d5ad8 = 3;
    DAT_1419d5a68 = (1.0 / (double)fVar19) * (1.0 / (double)fVar19);
    puVar8 = (undefined8 *)FUN_140574720(&DAT_1419d46d0,&local_d8,(int)DAT_1419d5aa8,DAT_1419d5ab0);
    DAT_1419d5080 = *puVar8;
    DAT_1419d5088 = puVar8[1];
    DAT_1419d5090 = puVar8[2];
    DAT_1419d5098 = puVar8[3];
    DAT_1419d50a0 = puVar8[4];
    DAT_1419d50a8 = puVar8[5];
    DAT_1419d50b0 = puVar8[6];
    DAT_1419d50b8 = puVar8[7];
    DAT_1419d50c0 = puVar8[8];
    DAT_1419d50c8 = puVar8[9];
    DAT_1419d50d0 = puVar8[10];
    DAT_1419d50d8 = puVar8[0xb];
    DAT_1419d50e0 = puVar8[0xc];
    DAT_1419d50e8 = puVar8[0xd];
    DAT_1419d50f0._0_4_ = *(undefined4 *)(puVar8 + 0xe);
    DAT_1419d50f0._4_4_ = *(undefined4 *)((longlong)puVar8 + 0x74);
    DAT_1419d50f8._0_4_ = *(undefined4 *)(puVar8 + 0xf);
    DAT_1419d50f8._4_4_ = *(undefined4 *)((longlong)puVar8 + 0x7c);
    FUN_14056f370(&DAT_1419d46d0);
    FUN_14056f4b0(&DAT_1419d46d0);
    return;
  }
  if (param_3 == (undefined8 *)0x0) {
    _DAT_1419d47c8 = *(undefined8 *)(param_1 + 0x7c48);
    _DAT_1419d47d0 = *(undefined8 *)(param_1 + 0x7c50);
    _DAT_1419d4890 = *(undefined8 *)(param_1 + 0x7d10);
    _DAT_1419d4898 = *(undefined8 *)(param_1 + 0x7d18);
    uVar24 = *(undefined4 *)(param_1 + 0x7d20);
    uVar25 = *(undefined4 *)(param_1 + 0x7d24);
    uVar26 = *(undefined4 *)(param_1 + 0x7d28);
    uVar27 = *(undefined4 *)(param_1 + 0x7d2c);
    uVar28 = *(undefined4 *)(param_1 + 0x7d30);
    uVar29 = *(undefined4 *)(param_1 + 0x7d34);
    uVar30 = *(undefined4 *)(param_1 + 0x7d38);
    uVar31 = *(undefined4 *)(param_1 + 0x7d3c);
    uVar32 = *(undefined4 *)(param_1 + 0x7d40);
    uVar33 = *(undefined4 *)(param_1 + 0x7d44);
    uVar34 = *(undefined4 *)(param_1 + 0x7d48);
    uVar35 = *(undefined4 *)(param_1 + 0x7d4c);
    uVar21 = (undefined4)*(undefined8 *)(param_1 + 0x7d50);
    uVar22 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x7d50) >> 0x20);
    DAT_1419d47d8 = *(undefined8 *)(param_1 + 0x7c58);
    _DAT_1419d47e0 = *(undefined8 *)(param_1 + 0x7c60);
    _DAT_1419d47e8 = *(undefined8 *)(param_1 + 0x7c68);
    _DAT_1419d47f0 = *(undefined8 *)(param_1 + 0x7c70);
    _DAT_1419d47f8 = *(undefined4 *)(param_1 + 0x7c78);
    uRam00000001419d47fc = *(undefined4 *)(param_1 + 0x7c7c);
    _DAT_1419d4800 = *(undefined4 *)(param_1 + 0x7c80);
    uRam00000001419d4804 = *(undefined4 *)(param_1 + 0x7c84);
    _DAT_1419d4808 = *(undefined8 *)(param_1 + 0x7c88);
  }
  else {
    _DAT_1419d4890 = *param_3;
    _DAT_1419d4898 = param_3[1];
    uVar24 = *(undefined4 *)(param_3 + 2);
    uVar25 = *(undefined4 *)((longlong)param_3 + 0x14);
    uVar26 = *(undefined4 *)(param_3 + 3);
    uVar27 = *(undefined4 *)((longlong)param_3 + 0x1c);
    uVar28 = *(undefined4 *)(param_3 + 4);
    uVar29 = *(undefined4 *)((longlong)param_3 + 0x24);
    uVar30 = *(undefined4 *)(param_3 + 5);
    uVar31 = *(undefined4 *)((longlong)param_3 + 0x2c);
    uVar32 = *(undefined4 *)(param_3 + 6);
    uVar33 = *(undefined4 *)((longlong)param_3 + 0x34);
    uVar34 = *(undefined4 *)(param_3 + 7);
    uVar35 = *(undefined4 *)((longlong)param_3 + 0x3c);
    uVar21 = (undefined4)param_3[8];
    uVar22 = (undefined4)((ulonglong)param_3[8] >> 0x20);
    DAT_1419d47d8 = param_3[2];
    _DAT_1419d47e0 = param_3[3];
    _DAT_1419d47e8 = param_3[4];
    _DAT_1419d47f0 = param_3[5];
    _DAT_1419d47f8 = *(undefined4 *)(param_3 + 6);
    uRam00000001419d47fc = *(undefined4 *)((longlong)param_3 + 0x34);
    _DAT_1419d4800 = *(undefined4 *)(param_3 + 7);
    uRam00000001419d4804 = *(undefined4 *)((longlong)param_3 + 0x3c);
    _DAT_1419d4808 = param_3[8];
    _DAT_1419d47c8 = _DAT_1419d4890;
    _DAT_1419d47d0 = _DAT_1419d4898;
  }
  _DAT_1419d48d0 = CONCAT44(uVar22,uVar21);
  _DAT_1419d48c0 = CONCAT44(uVar33,uVar32);
  uRam00000001419d48c8 = CONCAT44(uVar35,uVar34);
  _DAT_1419d48b0 = CONCAT44(uVar29,uVar28);
  _DAT_1419d48b8 = CONCAT44(uVar31,uVar30);
  _DAT_1419d48a0 = CONCAT44(uVar25,uVar24);
  uRam00000001419d48a8 = CONCAT44(uVar27,uVar26);
  FUN_140575780(&DAT_1419d46d0,0,0);
  FUN_14056e200(&DAT_1419d46d0);
  piVar12 = *(int **)(param_1 + 0x280);
  piVar13 = piVar11;
  if (piVar12 != (int *)0x0) {
    piVar13 = piVar12;
  }
  dVar4 = (double)(*(float *)(param_1 + 0x3580) / *(float *)(param_1 + 0x3584));
  uVar24 = SUB84(dVar4,0);
  if (*piVar13 == 3) {
    uVar24 = SUB84(dVar4 * 0.5,0);
  }
  else if (*piVar13 == 4) {
    uVar24 = SUB84(dVar4 + dVar4,0);
  }
  pfVar9 = *(float **)(param_1 + 0x2078);
  pfVar10 = *(float **)(param_1 + 0x22d8);
  pfVar16 = (float *)(param_1 + 0x2080);
  if (pfVar9 != (float *)0x0) {
    pfVar16 = pfVar9;
  }
  if (pfVar10 == (float *)0x0) {
    pfVar10 = (float *)(param_1 + 0x22e0);
  }
  pfVar14 = (float *)(param_1 + 0x2080);
  if (pfVar9 != (float *)0x0) {
    pfVar14 = pfVar9;
  }
  pfVar9 = *(float **)(param_1 + 0x21a8);
  dVar4 = (double)*pfVar16 * 5e-06 * (double)*pfVar10;
  if (pfVar9 == (float *)0x0) {
    pfVar9 = (float *)(param_1 + 0x21b0);
  }
  fVar19 = *pfVar9;
  if (*(int **)(param_1 + 0x150) != (int *)0x0) {
    piVar15 = *(int **)(param_1 + 0x150);
  }
  iVar2 = *piVar15;
  dVar3 = (double)*pfVar14 * 5e-06 * DAT_1419d5a48;
  if (iVar2 == 0) {
    if (piVar12 != (int *)0x0) {
      piVar11 = piVar12;
    }
    if (*piVar11 == 1) {
      uVar25 = (undefined4)DAT_141a0b920;
    }
    else {
      uVar25 = (undefined4)*(undefined8 *)(param_1 + 0x8e90);
    }
    goto LAB_14032234e;
  }
  if (iVar2 != 1) {
    if (iVar2 == 2) {
      pfVar10 = *(float **)(param_1 + 0x3040);
      if (pfVar10 == (float *)0x0) {
        pfVar10 = (float *)(param_1 + 0x3048);
      }
      uVar25 = SUB84((double)*pfVar10,0);
      goto LAB_14032234e;
    }
    if (iVar2 != 3) {
      uVar25 = SUB84(DAT_1419d5a10,0);
      goto LAB_14032234e;
    }
  }
  uVar25 = 0;
LAB_14032234e:
  if (param_2 == 0) {
    FUN_140572810(&DAT_1419d46d0,SUB84(-dVar4 * 3.240779289444365e-14,0));
  }
  else {
    if (param_2 != 1) {
      if (param_2 != 2) {
        return;
      }
      FUN_140572810(&DAT_1419d46d0,0);
      if (*(char *)(param_1 + 0xa0ba) == '\0') {
        FUN_1405723f0(&DAT_1419d46d0,uVar25,uVar24);
        return;
      }
      return;
    }
    FUN_140572810(&DAT_1419d46d0,SUB84(dVar4 * 3.240779289444365e-14,0));
  }
  FUN_140572a50(&DAT_1419d46d0,uVar25,SUB84((dVar3 * 1000.0) / (double)fVar19,0));
  return;
}



/* 140322620  FUN_140322620  size=1143 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1143 bytes, 210 instrs, 11 branches; callers: 2, callees: 2 */

undefined8 FUN_140322620(longlong param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  int *piVar2;
  float *pfVar3;
  longlong lVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined1 auVar11 [16];
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float local_res8;
  
  lVar4 = (longlong)*(int *)(param_1 + 0x1d44) * 0x54;
  piVar2 = *(int **)(param_1 + 0x150);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(param_1 + 0x158);
  }
  if (*piVar2 != 2) {
    fVar8 = 0.5;
    *(undefined8 *)(param_1 + 0x9800 + lVar4) = 0;
    *(undefined8 *)(param_1 + 0x9810 + lVar4) = 0;
    *(int *)(param_1 + 0x9808 + lVar4) = param_2;
    *(int *)(param_1 + 0x980c + lVar4) = param_2;
    *(int *)(param_1 + 0x9818 + lVar4) = param_3;
    *(int *)(param_1 + 0x981c + lVar4) = param_3;
    uVar10 = uRam00000001407ef678;
    piVar2 = *(int **)(param_1 + 0x280);
    if (piVar2 == (int *)0x0) {
      piVar2 = (int *)(param_1 + 0x288);
    }
    if (*piVar2 == 1) {
      pfVar3 = (float *)&DAT_141a0a580;
      if (DAT_141a0a578 != (float *)0x0) {
        pfVar3 = DAT_141a0a578;
      }
      fVar8 = *pfVar3 * 0.5;
    }
    auVar11._0_8_ = CONCAT44(fVar8,fVar8);
    auVar11._8_4_ = fVar8;
    auVar11._12_4_ = fVar8;
    puVar1 = (undefined8 *)(param_1 + 0x9820 + lVar4);
    *puVar1 = _DAT_1407ef670;
    puVar1[1] = uVar10;
    *(undefined1 (*) [16])(param_1 + 0x9830 + lVar4) = auVar11;
    uVar10 = uRam00000001407ef688;
    puVar1 = (undefined8 *)(param_1 + 0x9840 + lVar4);
    *puVar1 = _DAT_1407ef680;
    puVar1[1] = uVar10;
    return auVar11._0_8_;
  }
  switch(*(int *)(param_1 + 0x1d44)) {
  case 0:
    fVar8 = *(float *)(param_1 + 0x9850 + lVar4);
    local_res8 = 1.0 - fVar8;
    fVar15 = local_res8;
    fVar12 = fVar8;
    break;
  case 1:
    fVar8 = 0.0;
    goto LAB_1403226df;
  case 2:
  case 3:
  case 4:
    fVar8 = *(float *)(param_1 + 0x9850 + lVar4);
LAB_1403226df:
    local_res8 = 1.0;
    fVar15 = 1.0;
    fVar12 = 0.0;
    break;
  case 5:
    fVar8 = 0.0;
    local_res8 = 1.0 - *(float *)(param_1 + 0x9850 + lVar4);
    fVar15 = 1.0;
    fVar12 = 0.0;
    break;
  default:
    fVar8 = local_res8;
    fVar15 = local_res8;
    fVar12 = local_res8;
  }
  fVar14 = (float)param_2;
  fVar5 = (float)FUN_140142d60(fVar14 * fVar8);
  *(int *)(param_1 + 0x9800 + lVar4) = (int)fVar5;
  fVar6 = (float)FUN_140142d60(fVar14 * fVar12);
  *(int *)(param_1 + 0x9804 + lVar4) = (int)fVar6;
  fVar7 = (float)FUN_140142d60(fVar14 * (local_res8 - fVar8));
  *(int *)(param_1 + 0x9808 + lVar4) = (int)fVar7;
  fVar7 = (float)FUN_140142d60(fVar14 * (fVar15 - fVar12));
  fVar13 = (float)param_3;
  *(int *)(param_1 + 0x980c + lVar4) = (int)fVar7;
  fVar7 = (float)FUN_140142d60(fVar13 * fVar8);
  *(int *)(param_1 + 0x9810 + lVar4) = (int)fVar7;
  fVar7 = (float)FUN_140142d60(fVar13 * fVar12);
  *(int *)(param_1 + 0x9814 + lVar4) = (int)fVar7;
  fVar8 = (float)FUN_140142d60(fVar13 * (local_res8 - fVar8));
  *(int *)(param_1 + 0x9818 + lVar4) = (int)fVar8;
  fVar8 = (float)FUN_140142d60(fVar13 * (fVar15 - fVar12));
  fVar12 = (float)(int)fVar5 / fVar14;
  fVar14 = (float)(int)fVar6 / fVar14;
  *(int *)(param_1 + 0x981c + lVar4) = (int)fVar8;
  pfVar3 = (float *)(param_1 + 0x9820 + lVar4);
  *pfVar3 = fVar12;
  pfVar3[1] = fVar14;
  pfVar3[2] = local_res8 - fVar12;
  pfVar3[3] = fVar15 - fVar14;
  pfVar3 = (float *)(param_1 + 0x9830 + lVar4);
  *pfVar3 = fVar12;
  pfVar3[1] = fVar14;
  pfVar3[2] = local_res8 - fVar12;
  pfVar3[3] = fVar15 - fVar14;
  if (*(int *)(param_1 + 0x1d44) == 5) {
    *(uint *)(param_1 + 0x9830 + lVar4) = *(uint *)(param_1 + 0x9850 + lVar4) ^ 0x80000000;
  }
  pfVar3 = (float *)(param_1 + 0x9830 + lVar4);
  fVar8 = *pfVar3;
  fVar5 = pfVar3[1];
  fVar6 = pfVar3[2];
  fVar7 = pfVar3[3];
  pfVar3 = (float *)(param_1 + 0x9830 + lVar4);
  *pfVar3 = fVar8 * 0.5;
  pfVar3[1] = fVar5 * 0.5;
  pfVar3[2] = fVar6 * 0.5;
  pfVar3[3] = fVar7 * 0.5;
  *(float *)(param_1 + 0x9830 + lVar4) = fVar8 * 0.5 + 0.5;
  *(float *)(param_1 + 0x9834 + lVar4) = *(float *)(param_1 + 0x9834 + lVar4) + 0.5;
  *(float *)(param_1 + 0x9840 + lVar4) = 0.5 - fVar14;
  *(float *)(param_1 + 0x9844 + lVar4) = fVar15 - 0.5;
  *(float *)(param_1 + 0x9848 + lVar4) = 0.5 - fVar12;
  *(float *)(param_1 + 0x984c + lVar4) = local_res8 - 0.5;
  pfVar3 = (float *)(param_1 + 0x9840 + lVar4);
  fVar8 = *pfVar3;
  fVar15 = pfVar3[1];
  fVar12 = pfVar3[2];
  fVar5 = pfVar3[3];
  pfVar3 = (float *)(param_1 + 0x9840 + lVar4);
  *pfVar3 = fVar8 * 1.5707964;
  pfVar3[1] = fVar15 * 1.5707964;
  pfVar3[2] = fVar12 * 1.5707964;
  pfVar3[3] = fVar5 * 1.5707964;
  uVar9 = FUN_1405ef800(fVar8 * 1.5707964);
  *(undefined4 *)(param_1 + 0x9840 + lVar4) = uVar9;
  uVar9 = FUN_1405ef800(*(undefined4 *)(param_1 + 0x9844 + lVar4));
  *(undefined4 *)(param_1 + 0x9844 + lVar4) = uVar9;
  uVar9 = FUN_1405ef800(*(undefined4 *)(param_1 + 0x9848 + lVar4));
  *(undefined4 *)(param_1 + 0x9848 + lVar4) = uVar9;
  uVar10 = FUN_1405ef800(*(undefined4 *)(param_1 + 0x984c + lVar4));
  *(int *)(param_1 + 0x984c + lVar4) = (int)uVar10;
  return uVar10;
}



/* 140322ac0  FUN_140322ac0  size=794 */

/* [analysis] engine; 794 bytes, 163 instrs, 28 branches; callers: 1, callees: 4 */

char * FUN_140322ac0(longlong param_1,longlong param_2)

{
  byte *pbVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  float *pfVar5;
  int *piVar6;
  char *pcVar7;
  longlong lVar8;
  longlong lVar9;
  double dVar10;
  double dVar11;
  float fVar12;
  float fVar13;
  
  iVar2 = *(int *)(param_1 + 0x1d44);
  piVar4 = *(int **)(param_1 + 0x150);
  lVar9 = (longlong)iVar2 * 0x54;
  piVar6 = piVar4;
  if (piVar4 == (int *)0x0) {
    piVar6 = (int *)(param_1 + 0x158);
  }
  if (*piVar6 != 2) {
    *(undefined4 *)(lVar9 + 0x9850 + param_1) = 0;
    pbVar1 = (byte *)((longlong)*(int *)(param_1 + 0x1d44) * 0xe0 + 0x1758 + param_2);
    *pbVar1 = *pbVar1 & 0xfe;
    pbVar1 = (byte *)((longlong)*(int *)(param_1 + 0x1d44) * 0xe0 + 0x1758 + param_2);
    *pbVar1 = *pbVar1 & 0xfb;
    pcVar7 = *(char **)(param_1 + 0x2b58);
    if (pcVar7 == (char *)0x0) {
      pcVar7 = (char *)(param_1 + 0x2b60);
    }
    if (*pcVar7 == '\0') {
      return pcVar7;
    }
    pcVar7 = (char *)((ulonglong)DAT_140855110 / (ulonglong)*(uint *)(param_1 + 0x1d40));
    if (DAT_140855110 % *(uint *)(param_1 + 0x1d40) == *(uint *)(param_1 + 0x1d44)) {
      return pcVar7;
    }
    pbVar1 = (byte *)((longlong)(int)*(uint *)(param_1 + 0x1d44) * 0xe0 + 0x1758 + param_2);
    *pbVar1 = *pbVar1 | 1;
    return pcVar7;
  }
  piVar6 = (int *)(param_1 + 0x158);
  if (piVar4 != (int *)0x0) {
    piVar6 = piVar4;
  }
  iVar3 = *piVar6;
  if (iVar3 == 0) {
    piVar6 = *(int **)(param_1 + 0x280);
    if (piVar6 == (int *)0x0) {
      piVar6 = (int *)(param_1 + 0x288);
    }
    if (*piVar6 == 1) {
      dVar10 = DAT_141a0b920;
    }
    else {
      dVar10 = *(double *)(param_1 + 0x8e90);
    }
  }
  else if (iVar3 == 1) {
LAB_140322b61:
    dVar10 = 360.0;
  }
  else if (iVar3 == 2) {
    pfVar5 = *(float **)(param_1 + 0x3040);
    if (pfVar5 == (float *)0x0) {
      pfVar5 = (float *)(param_1 + 0x3048);
    }
    dVar10 = (double)*pfVar5;
  }
  else {
    if (iVar3 == 3) goto LAB_140322b61;
    dVar10 = DAT_1419d5a10;
  }
  fVar13 = (float)(dVar10 * 0.5);
  dVar10 = (double)FUN_1405e90f0(0x3ff6a09e667f3bcd);
  fVar12 = 180.0 - (float)(dVar10 * 57.29577951308232);
  if (iVar2 == 0) {
    *(byte *)(param_2 + 0x1758) = *(byte *)(param_2 + 0x1758) & 0xfe;
    if (fVar13 <= (float)(dVar10 * 57.29577951308232)) {
      fVar12 = (float)FUN_1405ef800(fVar13 * 0.017453292);
      fVar13 = 0.5 - fVar12 * 0.5;
      fVar12 = 0.0;
      if ((0.0 <= fVar13) && (fVar12 = 1.0, fVar13 <= 1.0)) {
        fVar12 = fVar13;
      }
      goto LAB_140322c5f;
    }
  }
  else {
    lVar8 = (longlong)iVar2 * 0xe0;
    pbVar1 = (byte *)(lVar8 + 0x1758 + param_2);
    *pbVar1 = *pbVar1 & 0xfe;
    if (iVar2 == 1) {
      *(byte *)(param_2 + 0x1838) = *(byte *)(param_2 + 0x1838) | fVar13 <= fVar12;
    }
    else {
      pbVar1 = (byte *)(lVar8 + 0x1758 + param_2);
      *pbVar1 = *pbVar1 | fVar13 <= 45.0;
      if (fVar13 <= fVar12) {
        dVar10 = (double)FUN_1405eed40((double)(90.0 - fVar13) * 0.017453292519943295);
        dVar11 = dVar10 * 0.5 + 0.5;
        dVar10 = 0.0;
        if ((0.0 <= dVar11) && (dVar10 = 1.0, dVar11 <= 1.0)) {
          dVar10 = dVar11;
        }
        fVar12 = (float)dVar10;
        goto LAB_140322c5f;
      }
    }
  }
  fVar12 = 0.0;
LAB_140322c5f:
  *(float *)(lVar9 + 0x9850 + param_1) = fVar12;
  pcVar7 = *(char **)(param_1 + 0x2b58);
  if (pcVar7 == (char *)0x0) {
    pcVar7 = (char *)(param_1 + 0x2b60);
  }
  if ((*pcVar7 != '\0') &&
     (DAT_140855110 % *(uint *)(param_1 + 0x1d40) != *(uint *)(param_1 + 0x1d44))) {
    pbVar1 = (byte *)((longlong)(int)*(uint *)(param_1 + 0x1d44) * 0xe0 + 0x1758 + param_2);
    *pbVar1 = *pbVar1 | 1;
  }
  fVar12 = *(float *)(lVar9 + 0x9850 + param_1);
  fVar12 = (float)FUN_1405eb2b0(fVar12 + fVar12);
  *(float *)(lVar9 + 0x9850 + param_1) = fVar12 * 0.5;
  iVar2 = *(int *)(param_1 + 0x1d44);
  pbVar1 = (byte *)((longlong)iVar2 * 0xe0 + 0x1758 + param_2);
  *pbVar1 = *pbVar1 & 0xfb;
  return (char *)(longlong)iVar2;
}



/* 140322de0  FUN_140322de0  size=205 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 205 bytes, 37 instrs, 2 branches; callers: 12, callees: 3 */

void FUN_140322de0(void)

{
  undefined1 auVar1 [16];
  float fVar2;
  undefined1 auVar3 [16];
  
  DAT_1419d5a10 = DAT_1419d5a30;
  FUN_140574470(&DAT_1419d46d0,DAT_1419d5a30,SUB84((double)(DAT_1407fba48 / DAT_1407fba44),0),
                0x3f847ae140000000,0x4202a05f20000000,1);
  DAT_1419d5a48 = DAT_1419d5a10 / DAT_1419d5a30;
  auVar3._0_8_ = DAT_1419d5a48 * DAT_1419d5a48;
  auVar3._8_8_ = 0;
  _DAT_1419d5a50 = auVar3._0_8_;
  if (DAT_1419d5a48 < 0.0) {
    _DAT_1419d5a58 = FUN_14014eb10();
  }
  else {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = DAT_1419d5a48;
    auVar3 = sqrtpd(auVar3,auVar1);
    _DAT_1419d5a58 = auVar3._0_8_;
  }
  fVar2 = (float)FUN_1405ef800(DAT_1419d5abc * 3.0);
  DAT_1419d5a68 = (1.0 / (double)fVar2) * (1.0 / (double)fVar2);
  return;
}



/* 140322ec0  FUN_140322ec0  size=288 */

/* [analysis] engine; 288 bytes, 65 instrs, 16 branches; callers: 0, callees: 0 */

void FUN_140322ec0(void)

{
  int *piVar1;
  
  piVar1 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar1 = DAT_140e64010;
  }
  if (*piVar1 != 1) {
    if (*(int *)PTR_DAT_14075eba8 == 0) {
LAB_140322f9e:
      DAT_140e64714 = 1;
      goto LAB_140322f7c;
    }
    piVar1 = &DAT_140e644d8;
    if (DAT_140e644d0 != (int *)0x0) {
      piVar1 = DAT_140e644d0;
    }
    if (*piVar1 != 0) {
      if (*piVar1 == 1) goto LAB_140322f9e;
      if (DAT_14075c67b != '\0') {
        DAT_140e64714 = -1;
        goto LAB_140322f7c;
      }
      if ((double)((float)DAT_1407fba30 * 1.2) <= DAT_140855120) {
        DAT_140e64714 = 1;
      }
      if ((double)((float)DAT_1407fba30 * 0.8) < DAT_140855120) goto LAB_140322f7c;
    }
  }
  DAT_140e64714 = 0;
LAB_140322f7c:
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
  return;
}



/* 140322ff0  FUN_140322ff0  size=142 */

/* [analysis] engine; 142 bytes, 30 instrs, 4 branches; callers: 0, callees: 3 */

void FUN_140322ff0(void)

{
  int *piVar1;
  char *pcVar2;
  
  if (DAT_140e65adc != '\0') {
    piVar1 = &DAT_140e63ee8;
    if (DAT_140e63ee0 != (int *)0x0) {
      piVar1 = DAT_140e63ee0;
    }
    if (*piVar1 == 2) {
      pcVar2 = &DAT_140e66ae0;
      if (DAT_140e66ad8 != (char *)0x0) {
        pcVar2 = DAT_140e66ad8;
      }
      if (*pcVar2 != '\0') {
        FUN_1403230d0(&DAT_140e63d90);
        FUN_1403758a0(&DAT_140eac970);
        return;
      }
      if (DAT_140e65add != '\0') {
        FUN_140300ee0(&DAT_140e6cf38);
        DAT_140e65add = '\0';
      }
      FUN_1403758a0(&DAT_140eac970);
      return;
    }
  }
  return;
}



/* 140323090  FUN_140323090  size=43 */

/* [analysis] engine; 43 bytes, 11 instrs, 1 branches; callers: 6, callees: 1 */

void FUN_140323090(longlong param_1)

{
  if (*(char *)(param_1 + 0x1d4d) != '\0') {
    FUN_140300ee0(param_1 + 0x91a8);
    *(undefined1 *)(param_1 + 0x1d4d) = 0;
  }
  return;
}



/* 1403230d0  FUN_1403230d0  size=190 */

/* [analysis] engine; 190 bytes, 45 instrs, 8 branches; callers: 5, callees: 1 */

void FUN_1403230d0(longlong param_1)

{
  undefined4 uVar1;
  int *piVar2;
  char *pcVar3;
  undefined8 uVar4;
  
  piVar2 = *(int **)(param_1 + 0x280);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(param_1 + 0x288);
  }
  if (*piVar2 == 1) {
    uVar1 = *(undefined4 *)(param_1 + 0x3560);
    *(undefined4 *)(param_1 + 0x3564) = uVar1;
    if (DAT_141a0ac78 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x000140323114. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      (**(code **)(*DAT_141a0ac78 + 0x38))(DAT_141a0ac78,uVar1,uVar1);
      return;
    }
  }
  else if (*(char *)(param_1 + 0x1d4d) == '\0') {
    pcVar3 = *(char **)(param_1 + 0x2d48);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = (char *)(param_1 + 0x2d50);
    }
    if (*pcVar3 != '\0') {
      uVar1 = *(undefined4 *)(param_1 + 0x3560);
      *(undefined4 *)(param_1 + 0x3564) = uVar1;
      pcVar3 = *(char **)(param_1 + 0x2420);
      if (pcVar3 == (char *)0x0) {
        pcVar3 = (char *)(param_1 + 0x2428);
      }
      uVar4 = 0x2002;
      if (*pcVar3 != '\0') {
        uVar4 = 0x2102;
      }
      FUN_1403010f0(param_1 + 0x91a8,uVar1,uVar1,uVar4,0);
      *(undefined1 *)(param_1 + 0x1d4d) = 1;
    }
  }
  return;
}



/* 1403231a0  FUN_1403231a0  size=66 */

/* [analysis] engine; 66 bytes, 16 instrs, 2 branches; callers: 2, callees: 1 */

void FUN_1403231a0(longlong param_1)

{
  if (*(char *)(param_1 + 0x3970) != '\0') {
    FUN_140300910(param_1 + 0x3940);
  }
  if (*(char *)(param_1 + 0x3c30) != '\0') {
    FUN_140300910(param_1 + 0x3c00);
  }
  return;
}



/* 140323210  FUN_140323210  size=62 */

/* [analysis] engine; 62 bytes, 16 instrs, 2 branches; callers: 4, callees: 1 */

void FUN_140323210(longlong param_1)

{
  if ((*(byte *)(param_1 + 0x5cf8) & 1) != 0) {
    FUN_1403060e0();
  }
  if ((*(byte *)(param_1 + 0x7b38) & 1) == 0) {
    return;
  }
  FUN_1403060e0(param_1 + 0x5d00);
  return;
}



/* 1403232a0  FUN_1403232a0  size=713 */

/* [analysis] engine; 713 bytes, 156 instrs, 10 branches; text: "SceneRenderer VRAM stats " "Main
   window: resolution %ix%i MSAA %i " "Screen buf : resolution %ix%i VRAM %1.2f Mb " "Mono RT    :
   resolution %ix%i VRAM %1.2f Mb " "Stereo RT  : resolution %ix%i VRAM %1.2f Mb " "Skybox RT  :
   resolution %ix%i VRAM %1.2f Mb "; callers: 2, callees: 1 */

void FUN_1403232a0(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  undefined4 *puVar3;
  
  FUN_14029dec0("SceneRenderer VRAM stats\n");
  piVar1 = *(int **)(param_1 + 0x280);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)(param_1 + 0x288);
  }
  lVar2 = 0x2848;
  if (*piVar1 != 1) {
    lVar2 = 0x2718;
  }
  puVar3 = *(undefined4 **)(lVar2 + param_1);
  if (puVar3 == (undefined4 *)0x0) {
    lVar2 = 0x2850;
    if (*piVar1 != 1) {
      lVar2 = 0x2720;
    }
    puVar3 = (undefined4 *)(lVar2 + param_1);
  }
  FUN_14029dec0("Main window: resolution %ix%i\tMSAA %i\n",DAT_1407fba58,DAT_1407fba5c,*puVar3);
  FUN_14029dec0("Screen buf : resolution %ix%i\tVRAM %1.2f Mb\n",DAT_1407fba58,DAT_1407fba5c,
                (double)((float)*(longlong *)(param_1 + 0xa0b0) * 9.536743e-07));
  FUN_14029dec0("Mono RT    : resolution %ix%i\tVRAM %1.2f Mb\n",*(undefined4 *)(param_1 + 0x3690),
                *(undefined4 *)(param_1 + 0x3694),
                (double)((float)*(longlong *)(param_1 + 0x36a0) * 9.536743e-07));
  FUN_14029dec0("Stereo RT  : resolution %ix%i\tVRAM %1.2f Mb\n",*(undefined4 *)(param_1 + 0x3950),
                *(undefined4 *)(param_1 + 0x3c14),
                (double)((float)(*(longlong *)(param_1 + 0x3960) + *(longlong *)(param_1 + 0x3c20))
                        * 9.536743e-07));
  FUN_14029dec0("Skybox RT  : resolution %ix%i\tVRAM %1.2f Mb\n",*(undefined4 *)(param_1 + 0x5594),
                *(undefined4 *)(param_1 + 0x5598),
                (double)((float)*(ulonglong *)(param_1 + 0x5ce8) * 9.536743e-07));
  FUN_14029dec0("LFSkybox RT: resolution %ix%i\tVRAM %1.2f Mb\n",*(undefined4 *)(param_1 + 0x73d4),
                *(undefined4 *)(param_1 + 0x73d8),
                (double)((float)*(ulonglong *)(param_1 + 0x7b28) * 9.536743e-07));
  FUN_14029dec0("GUI RT     : resolution %ix%i\tVRAM %1.2f Mb\n",*(undefined4 *)(param_1 + 0x91c4),
                *(undefined4 *)(param_1 + 0x91c8),
                (double)((float)*(ulonglong *)(param_1 + 0x91e8) * 9.536743e-07));
  lVar2 = (longlong)
          ((int)(DAT_1407611f8 + DAT_14080b60c + (DAT_1407611f8 + DAT_14080b60c >> 0x1f & 7U)) >> 3)
          * 2;
  *(longlong *)(param_1 + 0xa0b0) = lVar2;
  lVar2 = (DAT_1407fba58 * DAT_1407fba5c) * lVar2;
  *(longlong *)(param_1 + 0xa0b0) = lVar2;
  FUN_14029dec0("Total VRAM %1.2f Mb\n",
                (double)((float)(ulonglong)
                                (*(longlong *)(param_1 + 0x9a48) + *(longlong *)(param_1 + 0x9a20) +
                                 *(longlong *)(param_1 + 0x3960) + lVar2 +
                                 *(longlong *)(param_1 + 0x7b28) + *(longlong *)(param_1 + 0x5ce8) +
                                 *(longlong *)(param_1 + 0x3c20) + *(longlong *)(param_1 + 0x36a0) +
                                *(longlong *)(param_1 + 0x91e8)) * 9.536743e-07));
  return;
}



/* 140323570  FUN_140323570  size=85 */

/* [analysis] engine; 85 bytes, 20 instrs, 0 branches; text: "seRenderer::EndFrame"; callers: 0,
   callees: 1 */

void FUN_140323570(void)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar2 = DAT_14080b510;
  uVar3 = (*DAT_140800dc0)(0x9117,0);
  *(undefined8 *)(lVar2 + 0xa168 + (ulonglong)(*(uint *)(lVar2 + 0xa178) & 1) * 8) = uVar3;
  uVar1 = *(uint *)(lVar2 + 0xa178);
  *(uint *)(lVar2 + 0xa178) = (uVar1 - 1 ^ uVar1) & 1 ^ uVar1;
  FUN_14030fb00(L"seRenderer::EndFrame");
  return;
}



/* 1403235d0  FUN_1403235d0  size=285 */

/* [analysis] opengl-renderer; 285 bytes, 66 instrs, 9 branches; api: glFinish (OPENGL32.DLL); text:
   "seRenderer::BeginFrame(): glClientWaitSync failed " "seRenderer::BeginFrame"; callers: 0,
   callees: 2 */

void FUN_1403235d0(void)

{
  longlong lVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  
  lVar1 = DAT_14080b510 + (ulonglong)(*(uint *)(DAT_14080b510 + 0xa178) & 1) * 8;
  lVar3 = DAT_14080b510;
  if (*(longlong *)(lVar1 + 0xa168) != 0) {
    iVar5 = 0;
    iVar2 = (*DAT_140800da0)(*(longlong *)(lVar1 + 0xa168),1,50000000);
    while( true ) {
      if ((iVar2 == 0x911c) || (iVar2 == 0x911a)) goto LAB_140323671;
      if ((iVar2 != 0x911b) || (99 < iVar5)) break;
      iVar5 = iVar5 + 1;
      iVar2 = (*DAT_140800da0)(*(undefined8 *)(lVar1 + 0xa168),1,50000000);
    }
    FUN_14029dfe0("seRenderer::BeginFrame(): glClientWaitSync failed\n");
    glFinish();
LAB_140323671:
    (*DAT_140800db8)(*(undefined8 *)(lVar1 + 0xa168));
    lVar3 = DAT_14080b510;
    *(undefined8 *)(lVar1 + 0xa168) = 0;
  }
  uVar4 = *(uint *)(lVar3 + 0xa178) & 1;
  DAT_140830d40 = DAT_140830d40 & 0xfffffffe | uVar4;
  lVar1 = (&DAT_140830d18)[(ulonglong)uVar4 * 3];
  for (lVar3 = (&DAT_140830d10)[(ulonglong)uVar4 * 3]; lVar3 != lVar1; lVar3 = lVar3 + 0x18) {
    *(undefined4 *)(lVar3 + 4) = 0;
  }
  FUN_14030fb00(L"seRenderer::BeginFrame");
  return;
}



/* 140323700  FUN_140323700  size=443 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 443 bytes, 92 instrs, 14 branches; api: FUN_14014aa00; callers: 0, callees: 4
    */

void FUN_140323700(void)

{
  longlong *plVar1;
  
  plVar1 = &DAT_140e6def8;
  do {
    if (*plVar1 != 0) {
      (*DAT_140800da0)(*plVar1,1,500000000);
      (*DAT_140800db8)(*plVar1);
      *plVar1 = 0;
    }
    plVar1 = plVar1 + 1;
  } while (plVar1 != (longlong *)&DAT_140e6df08);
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
  return;
}



/* 1403238d0  FUN_1403238d0  size=6060 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 6060 bytes, 1355 instrs, 93 branches; api: FUN_14014aa00; text: "Initializing
   SceneRenderer " "*_tone.glh" "seRenderer::Init(): No tone mapping shader were found " "DITHERING"
   "LIMIT_FOV" "SHARP"; callers: 1, callees: 29 */

void FUN_1403238d0(void)

{
  ulonglong uVar1;
  undefined1 auVar2 [16];
  bool bVar3;
  undefined4 uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  float *pfVar8;
  ulonglong uVar9;
  int *piVar10;
  char *pcVar11;
  undefined8 *puVar12;
  int *piVar13;
  longlong lVar14;
  undefined1 *puVar15;
  uint uVar16;
  longlong lVar17;
  int iVar18;
  float fVar19;
  undefined1 auVar20 [16];
  undefined1 auStackY_e8 [32];
  char **local_98;
  char **local_90;
  char *local_88;
  char *pcStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  char *local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  if ((DAT_1407611d0 & 0x1a000) != 0) {
    return;
  }
  FUN_14029dec0("Initializing SceneRenderer\n");
  pfVar8 = (float *)&DAT_140e65870;
  if (DAT_140e65868 != (float *)0x0) {
    pfVar8 = DAT_140e65868;
  }
  if (*pfVar8 <= 0.0) {
    FUN_1400241f0(&DAT_140e65848);
    FUN_140024340(&DAT_140e65848);
  }
  DAT_140e65aa8 = 0x3f800000;
  pfVar8 = (float *)&DAT_140e65870;
  if (DAT_140e65868 != (float *)0x0) {
    pfVar8 = DAT_140e65868;
  }
  DAT_140e65aac = *pfVar8;
  _DAT_140e66494 = DAT_1408081fc;
  _DAT_140e665c4 = DAT_1408081fc;
  FUN_140023810(&DAT_140e66488);
  FUN_140023810(&DAT_140e665b8);
  if (DAT_1419ef520 == 0) {
LAB_1403239d7:
    bVar3 = false;
  }
  else {
    pcVar11 = *(char **)(DAT_1419ef520 + 0x10);
    if (pcVar11 == (char *)0x0) {
      pcVar11 = (char *)(DAT_1419ef520 + 0x18);
    }
    bVar3 = true;
    if (*pcVar11 == '\0') goto LAB_1403239d7;
  }
  DAT_140e672cc = 0x400;
  if (bVar3) {
    DAT_140e672cc = DAT_140808414;
  }
  if (DAT_140e672d0 < 0x100) {
    DAT_140e672d0 = 0x100;
  }
  else if (DAT_140e672cc < DAT_140e672d0) {
    DAT_140e672d0 = DAT_140e672cc;
  }
  iVar18 = 0x100;
  if ((0xff < DAT_140e672d8) && (iVar18 = DAT_140e672d8, DAT_140e672cc < DAT_140e672d8)) {
    iVar18 = DAT_140e672cc;
  }
  _DAT_140e65984 = DAT_14080844c;
  DAT_140e672d8 = iVar18;
  if (DAT_140e65998 == (int *)0x0) {
    iVar18 = DAT_140e65980;
    if ((DAT_140e65980 <= DAT_140e659a0) && (iVar18 = DAT_140e659a0, DAT_14080844c < DAT_140e659a0))
    {
      iVar18 = DAT_14080844c;
    }
    DAT_140e659a0 = iVar18;
  }
  else {
    iVar18 = *DAT_140e65998;
    iVar7 = DAT_140e65980;
    if ((DAT_140e65980 <= iVar18) && (iVar7 = iVar18, DAT_14080844c < iVar18)) {
      iVar7 = DAT_14080844c;
    }
    *DAT_140e65998 = iVar7;
  }
  local_58 = 10;
  uStack_50 = 0xf;
  local_68 = (char *)0x672e656e6f745f2a;
  uStack_60 = 0x686c;
  _DAT_140e6dc30 = 4;
  FUN_140041ee0(&DAT_140e6dc18);
  FUN_14028f8e0(&DAT_140e6dc10,&DAT_140d94b38,&local_68,4);
  FUN_14028f490(&DAT_140e6dc10);
  if (0xf < uStack_50) {
    FUN_14001b750(&local_68,local_68);
  }
  if (DAT_140e6dc10 < 1) {
    FUN_14029dca0("seRenderer::Init(): No tone mapping shader were found\n");
  }
  else {
    iVar18 = 0;
    if (0 < DAT_140e6dc10) {
      lVar17 = 0;
      do {
        lVar14 = DAT_140e6dc18;
        puVar12 = (undefined8 *)(DAT_140e6dc18 + 0x20 + lVar17);
        uVar1 = *(ulonglong *)(lVar17 + 0x30 + DAT_140e6dc18);
        uVar9 = 5;
        if (uVar1 < 5) {
          uVar9 = uVar1;
        }
        if (0xf < (ulonglong)puVar12[3]) {
          puVar12 = (undefined8 *)*puVar12;
        }
        FUN_1405f3b80(puVar12,(longlong)puVar12 + uVar9,(uVar1 - uVar9) + 1);
        *(ulonglong *)(lVar17 + 0x30 + lVar14) = uVar1 - uVar9;
        lVar14 = DAT_140e6dc18;
        puVar12 = (undefined8 *)(DAT_140e6dc18 + 0x20 + lVar17);
        uVar9 = *(ulonglong *)(DAT_140e6dc18 + 0x30 + lVar17);
        uVar1 = uVar9 - 9;
        if (uVar9 < uVar1) {
                    /* WARNING: Subroutine does not return */
          FUN_14001a020();
        }
        if (0xf < (ulonglong)puVar12[3]) {
          puVar12 = (undefined8 *)*puVar12;
        }
        *(undefined1 *)((longlong)puVar12 + uVar1) = *(undefined1 *)((longlong)puVar12 + uVar9);
        *(ulonglong *)(lVar17 + 0x30 + lVar14) = uVar1;
        iVar18 = iVar18 + 1;
        lVar17 = lVar17 + 0x78;
      } while (iVar18 < DAT_140e6dc10);
    }
  }
  FUN_140325090();
  uVar16 = 0;
  do {
    lVar17 = *(longlong *)ThreadLocalStoragePointer;
    puVar15 = (undefined1 *)(lVar17 + 0x200);
    *puVar15 = 0;
    if ((uVar16 & 1) != 0) {
      pcVar11 = "DITHERING";
      do {
        cVar5 = *pcVar11;
        pcVar11[lVar17 + -0x14069df58] = cVar5;
        pcVar11 = pcVar11 + 1;
      } while (cVar5 != '\0');
      puVar15 = (undefined1 *)(lVar17 + 0x209);
    }
    if ((uVar16 & 2) != 0) {
      if (puVar15 != (undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200)) {
        *puVar15 = 0x2c;
        puVar15 = puVar15 + 1;
      }
      pcVar11 = "LIMIT_FOV";
      do {
        cVar5 = *pcVar11;
        (puVar15 + -0x14069e168)[(longlong)pcVar11] = cVar5;
        pcVar11 = pcVar11 + 1;
      } while (cVar5 != '\0');
      puVar15 = puVar15 + 9;
    }
    if ((uVar16 & 4) != 0) {
      if (puVar15 != (undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200)) {
        *puVar15 = 0x2c;
        puVar15 = puVar15 + 1;
      }
      pcVar11 = "SHARP";
      do {
        cVar5 = *pcVar11;
        (puVar15 + -0x14069e174)[(longlong)pcVar11] = cVar5;
        pcVar11 = pcVar11 + 1;
      } while (cVar5 != '\0');
    }
    local_58 = 0xe;
    uStack_50 = 0xf;
    local_68 = (char *)0x616e69665f726468;
    uStack_60 = 0x6c736c672e6c;
    local_88 = "HdrFinalUniforms";
    pcStack_80 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform HdrFinalUniforms {\n    vec4 FadeParams; vec4 EffectParams; vec4 EffectParams2; vec4 LimParams; vec4 DithParams; vec4 ColorToAlpha;\n};\n"
    ;
    uStack_70 = CONCAT44(uStack_70._4_4_,0x60);
    local_78 = 0;
    local_98 = &local_88;
    local_90 = &local_68;
    FUN_1402ccf50(&DAT_140e6e330 + (longlong)(int)uVar16 * 0x108,&local_68);
    if (0xf < uStack_50) {
      if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8)))
         ) goto LAB_140325069;
      thunk_FUN_14014aa00();
    }
    uVar16 = uVar16 + 1;
  } while ((int)uVar16 < 8);
  uVar4 = uStack_70._4_4_;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_68 = (char *)FUN_14001ae20(0x20);
  local_58 = 0x15;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"hdr_msaa_resolve.glsl",0x16);
  local_88 = "HdrMsaaResolveUniforms";
  pcStack_80 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform HdrMsaaResolveUniforms {\n    vec2Packed Param; int NSamples; vec4 TexCoord;\n};\n"
  ;
  uStack_70 = CONCAT44(uVar4,0x20);
  local_78 = 0;
  local_98 = &local_88;
  local_90 = &local_68;
  FUN_1402ccf50(&DAT_1407ef950,&local_68);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))))
    goto LAB_140325069;
    thunk_FUN_14014aa00();
  }
  local_58 = 0xd;
  uStack_50 = 0xf;
  local_68 = (char *)0x6e776f645f726468;
  uStack_60 = 0x6c736c672e;
  local_88 = "HdrDownUniforms";
  pcStack_80 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform HdrDownUniforms {\n    vec4 MaskParams; vec3 LimitParams; vec4 SizeParams;\n};\n"
  ;
  uStack_70 = CONCAT44(uStack_70._4_4_,0x30);
  local_78 = 0;
  local_98 = &local_88;
  local_90 = &local_68;
  FUN_1402ccf50(&DAT_1407ee790,&local_68);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))))
    goto LAB_140325069;
    thunk_FUN_14014aa00();
  }
  local_58 = 0xd;
  uStack_50 = 0xf;
  local_68 = (char *)0x6e776f645f726468;
  uStack_60 = 0x6c736c672e;
  local_88 = "HdrDownUniforms";
  pcStack_80 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform HdrDownUniforms {\n    vec4 MaskParams; vec3 LimitParams; vec4 SizeParams;\n};\n"
  ;
  uStack_70 = CONCAT44(uStack_70._4_4_,0x30);
  local_78 = 0;
  local_98 = &local_88;
  local_90 = &local_68;
  FUN_1402ccf50(&DAT_1407ee8a0,&local_68);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))))
    goto LAB_140325069;
    thunk_FUN_14014aa00();
  }
  uVar4 = uStack_70._4_4_;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_68 = (char *)FUN_14001ae20(0x20);
  local_58 = 0x12;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"hdr_histogram.glsl",0x13);
  local_88 = "HdrHistUniforms";
  pcStack_80 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform HdrHistUniforms {\n    vec4 Params; vec4 Coefs; vec4 Mask;\n};\n"
  ;
  uStack_70 = CONCAT44(uVar4,0x30);
  local_78 = 0;
  local_98 = &local_88;
  local_90 = &local_68;
  FUN_1402ccf50(&DAT_1407ee9b0,&local_68);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))))
    goto LAB_140325069;
    thunk_FUN_14014aa00();
  }
  uVar4 = uStack_70._4_4_;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_68 = (char *)FUN_14001ae20(0x20);
  local_58 = 0x13;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"prim_histogram.glsl",0x14);
  local_88 = "PrimHistUniforms";
  pcStack_80 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PrimHistUniforms {\n    mat4x4 Mvp; vec4 Param; vec4 Param2;\n};\n"
  ;
  uStack_70 = CONCAT44(uVar4,0x60);
  local_78 = 0;
  local_98 = &local_88;
  local_90 = &local_68;
  FUN_1402ccf50(&DAT_1407eeac0,&local_68);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))))
    goto LAB_140325069;
    thunk_FUN_14014aa00();
  }
  uVar4 = uStack_70._4_4_;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_68 = (char *)FUN_14001ae20(0x20);
  local_58 = 0x13;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"hdr_gauss_blur.glsl",0x14);
  local_88 = "HdrGaussUniforms";
  pcStack_80 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform HdrGaussUniforms {\n    vec2 Params; vec4 TexScale;\n};\n"
  ;
  uStack_70 = CONCAT44(uVar4,0x20);
  local_78 = 0;
  local_98 = &local_88;
  local_90 = &local_68;
  FUN_1402ccf50(&DAT_1407eebd0,&local_68);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))))
    goto LAB_140325069;
    thunk_FUN_14014aa00();
  }
  uVar4 = uStack_70._4_4_;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_68 = (char *)FUN_14001ae20(0x20);
  local_58 = 0x13;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"hdr_gauss_blur.glsl",0x14);
  local_88 = "HdrGaussUniforms";
  pcStack_80 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform HdrGaussUniforms {\n    vec2 Params; vec4 TexScale;\n};\n"
  ;
  uStack_70 = CONCAT44(uVar4,0x20);
  local_78 = 0;
  local_98 = &local_88;
  local_90 = &local_68;
  FUN_1402ccf50(&DAT_1407eece0,&local_68);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))))
    goto LAB_140325069;
    thunk_FUN_14014aa00();
  }
  uVar4 = uStack_70._4_4_;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_68 = (char *)FUN_14001ae20(0x20);
  local_58 = 0x11;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"proj_fisheye.glsl",0x12);
  local_88 = "ProjFisheyeUniforms";
  pcStack_80 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform ProjFisheyeUniforms {\n    vec2 Param; vec3 Warp; mat3x3 Rotation; vec4 Offset;\n};\n"
  ;
  uStack_70 = CONCAT44(uVar4,0x60);
  local_78 = 0;
  local_98 = &local_88;
  local_90 = &local_68;
  FUN_1402ccf50(&DAT_1407ef010,&local_68);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))))
    goto LAB_140325069;
    thunk_FUN_14014aa00();
  }
  uVar4 = uStack_70._4_4_;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_68 = (char *)FUN_14001ae20(0x20);
  local_58 = 0x11;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"proj_fisheye.glsl",0x12);
  local_88 = "ProjFisheyeUniforms";
  pcStack_80 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform ProjFisheyeUniforms {\n    vec2 Param; vec3 Warp; mat3x3 Rotation; vec4 Offset;\n};\n"
  ;
  uStack_70 = CONCAT44(uVar4,0x60);
  local_78 = 0;
  local_98 = &local_88;
  local_90 = &local_68;
  FUN_1402ccf50(&DAT_1407ef120,&local_68);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))))
    goto LAB_140325069;
    thunk_FUN_14014aa00();
  }
  uVar4 = uStack_70._4_4_;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_68 = (char *)FUN_14001ae20(0x20);
  local_58 = 0x12;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"proj_cylinder.glsl",0x13);
  local_88 = "ProjCylinderUniforms";
  pcStack_80 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform ProjCylinderUniforms {\n    vec4 Param;\n};\n"
  ;
  uStack_70 = CONCAT44(uVar4,0x10);
  local_78 = 0;
  local_98 = &local_88;
  local_90 = &local_68;
  FUN_1402ccf50(&DAT_1407ef230,&local_68);
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) && ((char *)0x1f < local_68 + (-8 - *(longlong *)(local_68 + -8))))
    goto LAB_140325069;
    thunk_FUN_14014aa00();
  }
  uVar4 = uStack_70._4_4_;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_68 = (char *)FUN_14001ae20(0x20);
  local_58 = 0x11;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"3D_interlace.glsl",0x12);
  local_88 = "Interface3DUniforms";
  pcStack_80 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform Interface3DUniforms {\n    float Resolution; float _padding0; float _padding1; float _padding2;\n};\n"
  ;
  uStack_70 = CONCAT44(uVar4,0x10);
  local_78 = 0;
  local_98 = &local_88;
  local_90 = &local_68;
  FUN_1402ccf50(&DAT_1407ef340,&local_68,&local_98,"FrameLeft,FrameRight");
  if (0xf < uStack_50) {
    FUN_14001b750(&local_68,local_68);
  }
  uVar4 = uStack_70._4_4_;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_68 = (char *)FUN_14001ae20(0x20);
  local_58 = 0x11;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"3D_interlace.glsl",0x12);
  local_88 = "Interface3DUniforms";
  pcStack_80 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform Interface3DUniforms {\n    float Resolution; float _padding0; float _padding1; float _padding2;\n};\n"
  ;
  uStack_70 = CONCAT44(uVar4,0x10);
  local_78 = 0;
  local_98 = &local_88;
  local_90 = &local_68;
  FUN_1402ccf50(&DAT_1407ef450,&local_68,&local_98,"FrameLeft,FrameRight");
  if (0xf < uStack_50) {
    FUN_14001b750(&local_68,local_68);
  }
  uVar4 = uStack_70._4_4_;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_68 = (char *)FUN_14001ae20(0x20);
  local_58 = 0x10;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"3D_anaglyph.glsl",0x11);
  local_88 = "Anaglyph3DUniforms";
  pcStack_80 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform Anaglyph3DUniforms {\n    vec4 LeftMask; vec4 RightMask;\n};\n"
  ;
  uStack_70 = CONCAT44(uVar4,0x20);
  local_78 = 0;
  local_98 = &local_88;
  local_90 = &local_68;
  FUN_1402ccf50(&DAT_1407ef560,&local_68,&local_98,"FrameLeft,FrameRight");
  if (0xf < uStack_50) {
    FUN_14001b750(&local_68,local_68);
  }
  local_58 = 0xd;
  uStack_50 = 0xf;
  local_68 = (char *)0x79706f635f726468;
  uStack_60 = 0x6c736c672e;
  local_88 = "HdrCopyUniforms";
  pcStack_80 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform HdrCopyUniforms {\n    vec4 TexCoord;\n};\n"
  ;
  uStack_70 = CONCAT44(uStack_70._4_4_,0x10);
  local_78 = 0;
  local_98 = &local_88;
  local_90 = &local_68;
  FUN_1402ccf50(&DAT_1407efa60,&local_68,&local_98,&DAT_14068aab8);
  if (0xf < uStack_50) {
    FUN_14001b750(&local_68,local_68);
  }
  uVar4 = uStack_70._4_4_;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_68 = (char *)FUN_14001ae20(0x20);
  local_58 = 0x12;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"hdr_copy_cube.glsl",0x13);
  local_88 = "HdrCopyCubeUniforms";
  pcStack_80 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform HdrCopyCubeUniforms {\n    vec3Packed OffsetFace; int _padding;\n};\n"
  ;
  uStack_70 = CONCAT44(uVar4,0x10);
  local_78 = 0;
  local_98 = &local_88;
  local_90 = &local_68;
  FUN_1402ccf50(&DAT_1407efb70,&local_68,&local_98,"CubeMap");
  if (0xf < uStack_50) {
    FUN_14001b750(&local_68,local_68);
  }
  uVar4 = uStack_70._4_4_;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_68 = (char *)FUN_14001ae20(0x20);
  local_58 = 0x15;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"pbr_spec_cubemap.glsl",0x16);
  local_88 = "PbrCubemapUniforms";
  pcStack_80 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PbrCubemapUniforms {\n    scalari Face; vec4 Params;\n};\n"
  ;
  uStack_70 = CONCAT44(uVar4,0x20);
  local_78 = 0;
  local_98 = &local_88;
  local_90 = &local_68;
  FUN_1402ccf50(&DAT_1407ef730,&local_68,&local_98,"CubeMap");
  if (0xf < uStack_50) {
    FUN_14001b750(&local_68,local_68);
  }
  uVar4 = uStack_70._4_4_;
  local_68 = (char *)0x0;
  uStack_60 = 0;
  local_68 = (char *)FUN_14001ae20(0x20);
  local_58 = 0x15;
  uStack_50 = 0x1f;
  builtin_strncpy(local_68,"pbr_diff_cubemap.glsl",0x16);
  local_88 = "PbrCubemapUniforms";
  pcStack_80 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PbrCubemapUniforms {\n    scalari Face; vec4 Params;\n};\n"
  ;
  uStack_70 = CONCAT44(uVar4,0x20);
  local_78 = 0;
  local_98 = &local_88;
  local_90 = &local_68;
  FUN_1402ccf50(&DAT_1407ef840,&local_68,&local_98,"CubeMap");
  if (0xf < uStack_50) {
    FUN_14001b750(&local_68,local_68);
  }
  local_58 = 9;
  uStack_50 = 0xf;
  local_68 = (char *)0x736c672e61617866;
  uStack_60 = 0x6c;
  local_88 = "FxaaUniforms";
  pcStack_80 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform FxaaUniforms {\n    vec4 QualityParams; vec4 RcpFrame;\n};\n"
  ;
  uStack_70 = CONCAT44(uStack_70._4_4_,0x20);
  local_78 = 0;
  local_98 = &local_88;
  local_90 = &local_68;
  cVar5 = FUN_1402ccf50(&DAT_140e6eb70,&local_68,&local_98,&DAT_14068aab8);
  if (0xf < uStack_50) {
    FUN_14001b750(&local_68,local_68);
  }
  local_58 = 9;
  uStack_50 = 0xf;
  local_68 = (char *)0x736c672e61617866;
  uStack_60 = 0x6c;
  local_88 = "FxaaUniforms";
  pcStack_80 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform FxaaUniforms {\n    vec4 QualityParams; vec4 RcpFrame;\n};\n"
  ;
  uStack_70 = CONCAT44(uStack_70._4_4_,0x20);
  local_78 = 0;
  local_98 = &local_88;
  local_90 = &local_68;
  cVar6 = FUN_1402ccf50(&DAT_140e6ec78,&local_68,&local_98);
  if (0xf < uStack_50) {
    pcVar11 = local_68;
    if ((0xfff < uStack_50 + 1) &&
       (pcVar11 = *(char **)(local_68 + -8), (char *)0x1f < local_68 + (-8 - (longlong)pcVar11))) {
LAB_140325069:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pcVar11);
  }
  if ((cVar6 == '\0') || (cVar5 == '\0')) {
    FUN_14001f080(&DAT_140e666e8,0);
    FUN_14001f1c0(&DAT_140e666e8);
    FUN_14001f080(&DAT_14082d948,0);
    FUN_14001f1c0(&DAT_14082d948);
  }
  FUN_1401f7200(&DAT_140e6d790);
  FUN_1401f7200(&DAT_140e6d7b8);
  DAT_1419d5a10 = DAT_1419d5a30;
  FUN_140574470(&DAT_1419d46d0,DAT_1419d5a30,SUB84((double)(DAT_1407fba48 / DAT_1407fba44),0),
                0x3f847ae140000000);
  DAT_1419d5a48 = DAT_1419d5a10 / DAT_1419d5a30;
  auVar20._0_8_ = DAT_1419d5a48 * DAT_1419d5a48;
  auVar20._8_8_ = 0;
  _DAT_1419d5a50 = auVar20._0_8_;
  if (DAT_1419d5a48 < 0.0) {
    _DAT_1419d5a58 = FUN_14014eb10();
  }
  else {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = DAT_1419d5a48;
    auVar20 = sqrtpd(auVar20,auVar2);
    _DAT_1419d5a58 = auVar20._0_8_;
  }
  fVar19 = (float)FUN_1405ef800(DAT_1419d5abc * 3.0);
  DAT_1419d5a68 = (1.0 / (double)fVar19) * (1.0 / (double)fVar19);
  if (DAT_140e64270 == (int *)0x0) {
    piVar10 = &DAT_140e64278;
    piVar13 = (int *)0x0;
  }
  else {
    piVar10 = DAT_140e64270;
    piVar13 = DAT_140e64270;
  }
  if (*piVar10 != 0) {
    DAT_140e64718 = 0;
    if (piVar13 == (int *)0x0) {
      DAT_140e6471c = DAT_140e64278;
    }
    else {
      DAT_140e6471c = *piVar13;
    }
  }
  FUN_14004a210(&DAT_140e63ec0,0);
  FUN_14004a210(&DAT_140e63ff0,0);
  DAT_140e65adc = 1;
  if (DAT_140e6471c == 0) {
    if (DAT_140e64718 != 0) {
      FUN_14032ab30(&DAT_140e63d90);
    }
  }
  else {
    FUN_14032a790(&DAT_140e63d90);
  }
  piVar10 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar10 = DAT_140e64010;
  }
  if (*piVar10 == 0) {
    DAT_140e6b8d0 = &DAT_140e67410;
  }
  else {
    if (DAT_140e65ad4 < 0) {
      iVar18 = 0;
    }
    else {
      iVar18 = DAT_140e65ad4;
      if (1 < DAT_140e65ad4) {
        iVar18 = 1;
      }
    }
    DAT_140e6b8d0 = &DAT_140e676d0 + (longlong)iVar18 * 0x2c0;
  }
  DAT_140e6b8d8 = &DAT_140e67c50;
  _DAT_140e67310 = (float)DAT_1407fba58;
  DAT_140e67314 = (float)DAT_1407fba5c;
  _DAT_140e67320 = 0;
  DAT_140e67328 = DAT_1407fba58;
  DAT_140e6732c = DAT_1407fba5c;
  FUN_1402db840(&DAT_140e6d340);
  FUN_1402db840(&DAT_140e6d3a0);
  lVar17 = 10000;
  _DAT_140e6d450 = 10000;
  local_98 = (char **)FUN_1400ca748(0x1d4c00,&PTR_14062d8a0);
  if (local_98 == (char **)0x0) {
    DAT_140e6d458 = (char **)0x0;
  }
  else {
    lVar14 = (longlong)local_98 + 0x1c;
    do {
      *(undefined8 *)(lVar14 + -4) = 0xffffffffffffffff;
      *(undefined8 *)(lVar14 + 4) = 0xffffffffffffffff;
      *(undefined8 *)(lVar14 + 0xc) = 0xffffffffffffffff;
      *(undefined8 *)(lVar14 + 0x14) = 0xffffffffffffffff;
      *(undefined8 *)(lVar14 + 0x1c) = 0xffffffffffffffff;
      *(undefined8 *)(lVar14 + 0x24) = 0xffffffffffffffff;
      *(undefined8 *)(lVar14 + 0x2c) = 0;
      *(undefined8 *)(lVar14 + 0x34) = 0;
      *(undefined8 *)(lVar14 + 0x3c) = 0;
      *(undefined8 *)(lVar14 + 0x44) = 0;
      *(undefined8 *)(lVar14 + 0x4c) = 0;
      *(undefined8 *)(lVar14 + 0x54) = 0;
      *(undefined8 *)(lVar14 + 0x5c) = 0;
      *(undefined8 *)(lVar14 + 100) = 0;
      *(undefined8 *)(lVar14 + 0x6c) = 0;
      *(undefined8 *)(lVar14 + 0x74) = 0;
      *(undefined8 *)(lVar14 + 0x7c) = 0;
      *(undefined8 *)(lVar14 + 0x84) = 0;
      lVar14 = lVar14 + 0xc0;
      lVar17 = lVar17 + -1;
      DAT_140e6d458 = local_98;
    } while (lVar17 != 0);
  }
  if (DAT_140e6d458 == (char **)0x0) {
    FUN_14029dca0("seSolarSysRenderList::Init(): Error creating arrays\n");
    _DAT_140e6d450 = 0;
  }
  FUN_14045c180(&DAT_140e6d460);
  FUN_14045c180(&DAT_140e6d4f8);
  FUN_1404c4610();
  return;
}



/* 140325090  FUN_140325090  size=2193 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2193 bytes, 519 instrs, 45 branches; api: FUN_14014aa00; text: "TONEMAP hdrt_"
   "_tone" ",COLOREFFECTS" "HdrToneUniforms" "hdr_tone.glsl" "BLOOM"; callers: 4, callees: 9 */

void FUN_140325090(void)

{
  ulonglong uVar1;
  char cVar2;
  undefined8 *****pppppuVar3;
  longlong *plVar4;
  undefined8 *****pppppuVar5;
  char *pcVar6;
  undefined1 *puVar7;
  undefined *puVar8;
  ulonglong uVar9;
  uint uVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined1 auStackY_178 [32];
  char *local_128;
  char *pcStack_120;
  undefined8 local_118;
  ulonglong uStack_110;
  char *local_100;
  char *pcStack_f8;
  undefined8 local_f0;
  undefined4 uStack_e8;
  undefined4 uStack_e4;
  undefined8 local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  undefined8 uStack_c8;
  char *local_c0;
  char *pcStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 *****local_a0;
  undefined8 uStack_98;
  ulonglong local_90;
  ulonglong uStack_88;
  undefined8 *****local_80;
  longlong lStack_78;
  longlong local_70;
  ulonglong uStack_68;
  undefined8 *****local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_178;
  puVar8 = &DAT_140e6df10;
  if (DAT_140e6de49 != '\0') {
    FUN_1402cc690(&DAT_1407eedf0);
    FUN_1402cc690(&DAT_1407eef00);
    lVar11 = 4;
    do {
      FUN_1402cc690(puVar8);
      puVar8 = puVar8 + 0x108;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
  }
  lVar11 = DAT_140e65ac0;
  if (0x7fffffffffffffffU - DAT_140e65ac0 < 0xd) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar12 = &DAT_140e65ab0;
  if (0xf < DAT_140e65ac8) {
    puVar12 = DAT_140e65ab0;
  }
  local_a0 = (undefined8 *****)0x0;
  uStack_98 = 0;
  local_90 = 0;
  uStack_88 = 0;
  uVar1 = DAT_140e65ac0 + 0xd;
  uVar9 = 0xf;
  pppppuVar3 = &local_a0;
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
    pppppuVar3 = (undefined8 *****)FUN_14001ae20(uVar9 + 1);
    local_a0 = pppppuVar3;
  }
  local_90 = uVar1;
  uStack_88 = uVar9;
  *pppppuVar3 = (undefined8 ****)0x2050414d454e4f54;
  *(undefined4 *)(pppppuVar3 + 1) = 0x74726468;
  *(undefined1 *)((longlong)pppppuVar3 + 0xc) = 0x5f;
  FUN_1405f3b80((longlong)pppppuVar3 + 0xd,puVar12,lVar11);
  *(undefined1 *)((longlong)pppppuVar3 + uVar1) = 0;
  plVar4 = (longlong *)FUN_14001a5f0(&local_a0,"_tone");
  local_80 = (undefined8 *****)*plVar4;
  lStack_78 = plVar4[1];
  local_70 = plVar4[2];
  uStack_68 = plVar4[3];
  plVar4[2] = 0;
  plVar4[3] = 0xf;
  *(undefined1 *)plVar4 = 0;
  if (0xf < uStack_88) {
    if ((0xfff < uStack_88 + 1) &&
       (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  lVar11 = local_70;
  local_90 = 0;
  uStack_88 = 0xf;
  local_a0 = (undefined8 *****)((ulonglong)local_a0 & 0xffffffffffffff00);
  if (0x7fffffffffffffffU - local_70 < 0xd) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  pppppuVar3 = &local_80;
  if (0xf < uStack_68) {
    pppppuVar3 = local_80;
  }
  local_60 = (undefined8 *****)0x0;
  uStack_58 = 0;
  uVar1 = local_70 + 0xd;
  uVar9 = 0xf;
  pppppuVar5 = &local_60;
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
    pppppuVar5 = (undefined8 *****)FUN_14001ae20(uVar9 + 1);
    local_60 = pppppuVar5;
  }
  local_50 = uVar1;
  local_48 = uVar9;
  FUN_1405f3b80(pppppuVar5,pppppuVar3,lVar11);
  *(undefined8 *)(lVar11 + (longlong)pppppuVar5) = 0x4645524f4c4f432c;
  *(undefined4 *)(lVar11 + 8 + (longlong)pppppuVar5) = 0x54434546;
  *(undefined1 *)(lVar11 + 0xc + (longlong)pppppuVar5) = 0x53;
  *(undefined1 *)((longlong)pppppuVar5 + uVar1) = 0;
  uStack_d8 = 0;
  local_d0 = 0;
  uStack_c8 = 0xf;
  local_e0 = 0;
  local_90 = 0xd;
  uStack_88 = 0xf;
  local_a0 = (undefined8 *****)0x656e6f745f726468;
  uStack_98 = 0x6c736c672e;
  local_128 = "HdrToneUniforms";
  pcStack_120 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform HdrToneUniforms {\n    vec2 Param; vec4 ColorEffects;\n};\n"
  ;
  local_118 = 0;
  uStack_110 = 0x20;
  FUN_1402ccf50(&DAT_1407eedf0,&local_a0);
  if (0xf < uStack_88) {
    if ((0xfff < uStack_88 + 1) &&
       (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1])))) goto LAB_1403258d5;
    thunk_FUN_14014aa00();
  }
  local_90 = 0xd;
  uStack_88 = 0xf;
  local_a0 = (undefined8 *****)0x656e6f745f726468;
  uStack_98 = 0x6c736c672e;
  local_128 = "HdrToneUniforms";
  pcStack_120 = 
  "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform HdrToneUniforms {\n    vec2 Param; vec4 ColorEffects;\n};\n"
  ;
  uStack_110 = CONCAT44(uStack_c8._4_4_,0x20);
  local_118 = 0;
  FUN_1402ccf50(&DAT_1407eef00,&local_a0);
  if (0xf < uStack_88) {
    if ((0xfff < uStack_88 + 1) &&
       (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1])))) goto LAB_1403258d5;
    thunk_FUN_14014aa00();
  }
  pcVar6 = &DAT_140e7f2a0;
  if (DAT_140e7f298 != (char *)0x0) {
    pcVar6 = DAT_140e7f298;
  }
  if (*pcVar6 != '\0') {
    uStack_98 = 0;
    local_90 = 5;
    uStack_88 = 0xf;
    local_a0 = (undefined8 *****)0x41574f4853;
    if (local_70 != 0) {
      FUN_14001a5f0(&local_80,&DAT_14067e34c,1);
    }
    FUN_14001a5f0(&local_80,&local_a0);
    if (0xf < uStack_88) {
      if ((0xfff < uStack_88 + 1) &&
         (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1])))) {
LAB_1403258d5:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  uVar10 = 0;
  do {
    lVar11 = *(longlong *)ThreadLocalStoragePointer;
    puVar7 = (undefined1 *)(lVar11 + 0x200);
    *puVar7 = 0;
    if ((uVar10 & 1) != 0) {
      pcVar6 = "BLOOM";
      do {
        cVar2 = *pcVar6;
        pcVar6[lVar11 + -0x14069dea8] = cVar2;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
      puVar7 = (undefined1 *)(lVar11 + 0x205);
    }
    if ((uVar10 & 2) != 0) {
      if (puVar7 != (undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200)) {
        *puVar7 = 0x2c;
        puVar7 = puVar7 + 1;
      }
      pcVar6 = "FLARES";
      do {
        cVar2 = *pcVar6;
        (puVar7 + -0x14069e0b0)[(longlong)pcVar6] = cVar2;
        pcVar6 = pcVar6 + 1;
      } while (cVar2 != '\0');
    }
    local_a0 = (undefined8 *****)0x0;
    uStack_98 = 0;
    local_90 = 0;
    uStack_88 = 0;
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar11) != '\0');
    FUN_14001ae90(&local_a0);
    if (local_70 != 0) {
      if (local_90 != 0) {
        FUN_14001a5f0(&local_a0,&DAT_14067e34c,1);
      }
      pppppuVar3 = &local_80;
      if (0xf < uStack_68) {
        pppppuVar3 = local_80;
      }
      FUN_14001a5f0(&local_a0,pppppuVar3,local_70);
    }
    local_100 = "HdrCombineUniforms";
    pcStack_f8 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform HdrCombineUniforms {\n    mat2x2 LensRaysMatr; vec4 BrightParams; vec4 BlurParams; vec4 FlareParams; vec4 ScreenParams; vec4 LensCenter; vec4 Viewport; vec4 BloomUVTransf; vec4 BloomUVCorr0; vec4 BloomUVCorr1; vec4 BloomUVCorr2;\n};\n"
    ;
    local_f0 = 0;
    uStack_e8 = 0xc0;
    uStack_e4 = uStack_c8._4_4_;
    local_128 = (char *)0x0;
    pcStack_120 = (char *)0x0;
    local_128 = (char *)FUN_14001ae20(0x20);
    local_118 = 0x10;
    uStack_110 = 0x1f;
    builtin_strncpy(local_128,"hdr_combine.glsl",0x11);
    local_c0 = local_100;
    pcStack_b8 = pcStack_f8;
    uStack_a8 = CONCAT44(uStack_e4,uStack_e8);
    local_b0 = local_f0;
    FUN_1402ccf50(&DAT_140e6df10 + (longlong)(int)uVar10 * 0x108,&local_128);
    if (0xf < uStack_110) {
      if ((0xfff < uStack_110 + 1) &&
         ((char *)0x1f < local_128 + (-8 - *(longlong *)(local_128 + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_88) {
      if ((0xfff < uStack_88 + 1) &&
         (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    uVar10 = uVar10 + 1;
  } while ((int)uVar10 < 4);
  DAT_140e6de49 = 1;
  if (0xf < local_48) {
    if ((0xfff < local_48 + 1) &&
       (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_68) {
    if ((0xfff < uStack_68 + 1) &&
       (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140325930  seSwitch::seSwitch_Constructor_or_Destructor  size=2280 */

/* [analysis] engine; 2280 bytes, 396 instrs, 4 branches; api: FUN_14014aa00; callers: 1, callees: 8
    */

void seSwitch::seSwitch_Constructor_or_Destructor(longlong param_1)

{
  *(seSwitch_vftable **)(param_1 + 0xa010) = &vftable;
  FUN_14001b7b0(param_1 + 0xa078);
  FUN_14001b890(param_1 + 0xa058);
  FUN_14001b7b0(param_1 + 0xa038);
  FUN_14001b890(param_1 + 0x9fe0);
  FUN_14001b7b0(param_1 + 0x9fc0);
  FUN_14001b7b0(param_1 + 0x9fa0);
  FUN_14001b7b0(param_1 + 0x9eb8);
  FUN_140041f40(param_1 + 0x9e88);
  if (*(longlong *)(param_1 + 0x9e68) != 0) {
    thunk_FUN_14014aa00(*(longlong *)(param_1 + 0x9e68),8);
  }
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x9a00),0x28,2,FUN_1401f72f0);
  FUN_14004a360(param_1 + 0x9768);
  FUN_14004a360(param_1 + 0x96d0);
  if (*(longlong *)(param_1 + 0x96c8) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x9668) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x9608) != 0) {
    thunk_FUN_14014aa00();
  }
  FUN_14001b890(param_1 + 0x9580);
  FUN_14001b7b0(param_1 + 0x9560);
  FUN_14001b7b0(param_1 + 0x9540);
  FUN_14001b890(param_1 + 0x9450);
  FUN_14001b7b0(param_1 + 0x9430);
  FUN_14001b7b0(param_1 + 0x9410);
  FUN_14001b890(param_1 + 0x9320);
  FUN_14001b7b0(param_1 + 0x9300);
  FUN_14001b7b0(param_1 + 0x92e0);
  FUN_140300ee0(param_1 + 0x91a8);
  FUN_1403060e0(param_1 + 0x5d00);
  FUN_14001b890(param_1 + 0x7b08);
  FUN_140300ee0(param_1 + 0x7928);
  FUN_140300ee0(param_1 + 0x78c0);
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x7380),0xe0,6,FUN_140023780);
  FUN_1403060e0(param_1 + 0x3ec0);
  FUN_14001b890(param_1 + 0x5cc8);
  FUN_140300ee0(param_1 + 0x5ae8);
  FUN_140300ee0(param_1 + 0x5a80);
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x5540),0xe0,6,FUN_140023780);
  _eh_vector_destructor_iterator_((void *)(param_1 + 0x3940),0x2c0,2,FUN_140300610);
  FUN_140300610(param_1 + 0x3680);
  FUN_14001b890(param_1 + 0x34b0);
  FUN_14001b7b0(param_1 + 0x3490);
  FUN_14001b7b0(param_1 + 0x3470);
  FUN_14001b890(param_1 + 0x3380);
  FUN_14001b7b0(param_1 + 0x3360);
  FUN_14001b7b0(param_1 + 0x3340);
  FUN_14001b890(param_1 + 0x3250);
  FUN_14001b7b0(param_1 + 0x3230);
  FUN_14001b7b0(param_1 + 0x3210);
  FUN_14001b890(param_1 + 0x3120);
  FUN_14001b7b0(param_1 + 0x3100);
  FUN_14001b7b0(param_1 + 0x30e0);
  FUN_14001b890(param_1 + 0x2ff0);
  FUN_14001b7b0(param_1 + 0x2fd0);
  FUN_14001b7b0(param_1 + 0x2fb0);
  FUN_14001b890(param_1 + 0x2ef8);
  FUN_14001b7b0(param_1 + 0x2ed8);
  FUN_14001b7b0(param_1 + 0x2eb8);
  FUN_14001b890(param_1 + 0x2e00);
  FUN_14001b7b0(param_1 + 0x2de0);
  FUN_14001b7b0(param_1 + 0x2dc0);
  FUN_14001b890(param_1 + 0x2d08);
  FUN_14001b7b0(param_1 + 0x2ce8);
  FUN_14001b7b0(param_1 + 0x2cc8);
  FUN_14001b890(param_1 + 0x2c10);
  FUN_14001b7b0(param_1 + 0x2bf0);
  FUN_14001b7b0(param_1 + 0x2bd0);
  FUN_14001b890(param_1 + 0x2b18);
  FUN_14001b7b0(param_1 + 11000);
  FUN_14001b7b0(param_1 + 0x2ad8);
  FUN_14001b890(param_1 + 0x2a20);
  FUN_14001b7b0(param_1 + 0x2a00);
  FUN_14001b7b0(param_1 + 0x29e0);
  FUN_14001b890(param_1 + 0x2928);
  FUN_14001b7b0(param_1 + 0x2908);
  FUN_14001b7b0(param_1 + 0x28e8);
  FUN_14001b890(param_1 + 0x27f8);
  FUN_14001b7b0(param_1 + 0x27d8);
  FUN_14001b7b0(param_1 + 0x27b8);
  FUN_14001b890(param_1 + 0x26c8);
  FUN_14001b7b0(param_1 + 0x26a8);
  FUN_14001b7b0(param_1 + 0x2688);
  FUN_14001b890(param_1 + 0x25d0);
  FUN_14001b7b0(param_1 + 0x25b0);
  FUN_14001b7b0(param_1 + 0x2590);
  FUN_14001b890(param_1 + 0x24d8);
  FUN_14001b7b0(param_1 + 0x24b8);
  FUN_14001b7b0(param_1 + 0x2498);
  FUN_14001b890(param_1 + 0x23b8);
  FUN_14001b7b0(param_1 + 0x2398);
  FUN_14001b7b0(param_1 + 0x2378);
  FUN_14001b890(param_1 + 0x2288);
  FUN_14001b7b0(param_1 + 0x2268);
  FUN_14001b7b0(param_1 + 0x2248);
  FUN_14001b890(param_1 + 0x2158);
  FUN_14001b7b0(param_1 + 0x2138);
  FUN_14001b7b0(param_1 + 0x2118);
  FUN_14001b890(param_1 + 0x2028);
  FUN_14001b7b0(param_1 + 0x2008);
  FUN_14001b7b0(param_1 + 0x1fe8);
  FUN_14001b890(param_1 + 0x1f30);
  FUN_14001b7b0(param_1 + 0x1f10);
  FUN_14001b7b0(param_1 + 0x1ef0);
  FUN_14001b7b0(param_1 + 0x1e00);
  FUN_14001b7b0(param_1 + 0x1dc8);
  FUN_14001b7b0(param_1 + 0x1d20);
  FUN_14001b890(param_1 + 0x1ce8);
  FUN_14001b7b0(param_1 + 0x1cc8);
  FUN_14001b7b0(param_1 + 0x1ca8);
  FUN_14001b890(param_1 + 0x1bb8);
  FUN_14001b7b0(param_1 + 0x1b98);
  FUN_14001b7b0(param_1 + 0x1b78);
  FUN_14001b890(param_1 + 0x1a88);
  FUN_14001b7b0(param_1 + 0x1a68);
  FUN_14001b7b0(param_1 + 0x1a48);
  FUN_14001b890(param_1 + 0x1990);
  FUN_14001b7b0(param_1 + 0x1970);
  FUN_14001b7b0(param_1 + 0x1950);
  FUN_14001b890(param_1 + 0x1898);
  FUN_14001b7b0(param_1 + 0x1878);
  FUN_14001b7b0(param_1 + 0x1858);
  FUN_14001b890(param_1 + 0x17a0);
  FUN_14001b7b0(param_1 + 0x1780);
  FUN_14001b7b0(param_1 + 0x1760);
  FUN_14001b890(param_1 + 0x1670);
  FUN_14001b7b0(param_1 + 0x1650);
  FUN_14001b7b0(param_1 + 0x1630);
  FUN_14001b890(param_1 + 0x1540);
  FUN_14001b7b0(param_1 + 0x1520);
  FUN_14001b7b0(param_1 + 0x1500);
  FUN_14001b890(param_1 + 0x1410);
  FUN_14001b7b0(param_1 + 0x13f0);
  FUN_14001b7b0(param_1 + 0x13d0);
  FUN_14001b890(param_1 + 0x12e0);
  FUN_14001b7b0(param_1 + 0x12c0);
  FUN_14001b7b0(param_1 + 0x12a0);
  FUN_14001b890(param_1 + 0x11b0);
  FUN_14001b7b0(param_1 + 0x1190);
  FUN_14001b7b0(param_1 + 0x1170);
  FUN_14001b890(param_1 + 0x1080);
  FUN_14001b7b0(param_1 + 0x1060);
  FUN_14001b7b0(param_1 + 0x1040);
  FUN_14001b890(param_1 + 0xf50);
  FUN_14001b7b0(param_1 + 0xf30);
  FUN_14001b7b0(param_1 + 0xf10);
  FUN_14001b890(param_1 + 0xe20);
  FUN_14001b7b0(param_1 + 0xe00);
  FUN_14001b7b0(param_1 + 0xde0);
  FUN_14001b890(param_1 + 0xcf0);
  FUN_14001b7b0(param_1 + 0xcd0);
  FUN_14001b7b0(param_1 + 0xcb0);
  FUN_14001b890(param_1 + 0xbc0);
  FUN_14001b7b0(param_1 + 0xba0);
  FUN_14001b7b0(param_1 + 0xb80);
  FUN_14001b890(param_1 + 0xa90);
  FUN_14001b7b0(param_1 + 0xa70);
  FUN_14001b7b0(param_1 + 0xa50);
  FUN_14001b890(param_1 + 0x950);
  FUN_14001b7b0(param_1 + 0x930);
  FUN_14001b7b0(param_1 + 0x910);
  FUN_14001b890(param_1 + 0x820);
  FUN_14001b7b0(param_1 + 0x800);
  FUN_14001b7b0(param_1 + 0x7e0);
  FUN_14001b890(param_1 + 0x6f0);
  FUN_14001b7b0(param_1 + 0x6d0);
  FUN_14001b7b0(param_1 + 0x6b0);
  FUN_14001b890(param_1 + 0x5c0);
  FUN_14001b7b0(param_1 + 0x5a0);
  FUN_14001b7b0(param_1 + 0x580);
  FUN_14001b890(param_1 + 0x490);
  FUN_14001b7b0(param_1 + 0x470);
  FUN_14001b7b0(param_1 + 0x450);
  FUN_14001b890(param_1 + 0x360);
  FUN_14001b7b0(param_1 + 0x340);
  FUN_14001b7b0(param_1 + 800);
  FUN_14001b890(param_1 + 0x230);
  FUN_14001b7b0(param_1 + 0x210);
  FUN_14001b7b0(param_1 + 0x1f0);
  FUN_14001b890(param_1 + 0x100);
  FUN_14001b7b0(param_1 + 0xe0);
  FUN_14001b7b0(param_1 + 0xc0);
  return;
}



/* 140326220  seBodyPartVBO::seBodyPartVBO  size=5152 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 5152 bytes, 884 instrs, 6 branches; text: "PhotoMode" "ProjectionMode"
   "StereoscopicMode" "StereoscopicModeLast" "ForceStereoscopicMode" "CubemapFormat"; callers: 1,
   callees: 11 */

seBodyPartVBO * __thiscall seBodyPartVBO::seBodyPartVBO(void)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined *local_res8;
  undefined8 local_res10;
  undefined8 in_stack_ffffffffffffff48;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  local_res8 = &DAT_140e63d90;
  uVar3 = CONCAT44((int)((ulonglong)in_stack_ffffffffffffff48 >> 0x20),2);
  FUN_1405a53b0(&DAT_140e63d90,"PhotoMode",0,0,uVar3,1,0,0,0);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),3);
  FUN_1405a53b0(&DAT_140e63ec0,"ProjectionMode",0,0,uVar3,1,0,2,0);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),6);
  FUN_1405a53b0(&DAT_140e63ff0,"StereoscopicMode",0,0,uVar3,1,0,0,0);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),6);
  FUN_1405a53b0(&DAT_140e64120,"StereoscopicModeLast",2,0,uVar3,1,0,0,0);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),6);
  FUN_1405a53b0(&DAT_140e64250,"ForceStereoscopicMode",0,0,uVar3,1,0,0,0);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),6);
  FUN_1405a53b0(&DAT_140e64380,"CubemapFormat",0,0,uVar3,1,0,0,0);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),2);
  FUN_1405a53b0(&DAT_140e644b0,"VSync",2,0,uVar3,1,0,0,0);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),1000);
  FUN_1405a53b0(&DAT_140e645e0,"PowerSaveMaxFPS",4,0,uVar3,1,0,0,0);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),0x40000000);
  FUN_1405a4a00(&DAT_140e64720,"DSOBrightness",0x3f800000,0,uVar3,0x3c23d70a,0,0,0);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),0x40000000);
  FUN_1405a4a00(&DAT_140e64850,"DSOContrast",0x3f800000,0,uVar3,0x3c23d70a,0,0,0);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),0x40000000);
  FUN_1405a4a00(&DAT_140e64980,"DSOSaturation",0x3f800000,0,uVar3,0x3c23d70a,0,0,0);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),0x40000000);
  FUN_1405a4a00(&DAT_140e64ab0,"DSOGamma",0x3f800000,0,uVar3,0x3c23d70a,0,0,0);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),0x40800000);
  FUN_1405a4a00(&DAT_140e64be0,"GalaxyEllipticalGamma",0x3f800000,0,uVar3,0x3c23d70a,0,0,0);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),0x40000000);
  FUN_1405a4a00(&DAT_140e64d10,"Brightness",0x3f800000,0,uVar3,0x3c23d70a,0,0,0);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),0x40000000);
  FUN_1405a4a00(&DAT_140e64e40,"Contrast",0x3f800000,0,uVar3,0x3c23d70a,0,0,0);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),0x40000000);
  FUN_1405a4a00(&DAT_140e64f70,"Saturation",0x3f800000,0,uVar3,0x3c23d70a,0,0,0);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),0x40000000);
  FUN_1405a4a00(&DAT_140e650a0,"Gamma",0x3f800000,0,uVar3,0x3c23d70a,0,0,0);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),0x3f800000);
  FUN_1405a4a00(&DAT_140e651d0,"Sharpness",0x3f800000,0,uVar3,0x3c23d70a,0,0,0);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),0x3f800000);
  FUN_1405a4a00(&DAT_140e65300,"BloomBright",0x3f333333,0,uVar3,0x3c23d70a,0,0,0);
  uVar4 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),0x42c80000);
  FUN_1405a4a00(&DAT_140e65430,"BloomThreshold",0,0,uVar4,0x3c23d70a,0,0,0);
  uVar4 = uVar4 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_140e65560,"ShowBackground",0,0,uVar4,0);
  uVar4 = uVar4 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_140e65658,"ShowCubempEdges",0,0,uVar4,0);
  uVar5 = 0;
  uVar4 = uVar4 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_140e65750,"FitCubemapToScreen",1,0,uVar4,0);
  uVar3 = CONCAT44((int)(uVar4 >> 0x20),0x41200000);
  FUN_1405a4a00(&DAT_140e65848,"LinesWidth",0x3f800000,0,uVar3,CONCAT44(uVar5,0xfe967699),0,0,0);
  uVar4 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),0x20);
  FUN_1405a53b0(&DAT_140e65978,"AnisotropyLevel",0,0,uVar4,1,0,4,0);
  _DAT_140e65ab8 = 0;
  DAT_140e65ac0 = 0;
  DAT_140e65ac8 = 0xf;
  DAT_140e65ab0 = (undefined8 *)0x0;
  _DAT_140e65aec = 0;
  _DAT_140e65af0 = 0;
  uRam0000000140e65af8 = 0;
  _DAT_140e65b00 = 0;
  uRam0000000140e65b08 = 0;
  _DAT_140e65b10 = 0;
  _DAT_140e65b18 = 0;
  uRam0000000140e65b60 = 0;
  DAT_140e65b70 = 0xf;
  _DAT_140e65b48 = 0;
  _DAT_140e65b68 = 0;
  DAT_140e65b58 = 0;
  _DAT_140e65b50 = 0xffffffffffffffff;
  _DAT_140e65b78 = 0;
  _DAT_140e65b7c = 0x40000000;
  uRam0000000140e65b98 = 0;
  DAT_140e65ba8 = 0xf;
  _DAT_140e65b80 = 0;
  _DAT_140e65ba0 = 0;
  DAT_140e65b90 = 0;
  _DAT_140e65b88 = 0xffffffffffffffff;
  _DAT_140e65bb0 = 0;
  _DAT_140e65bb4 = 0x40000000;
  _DAT_140e65bb8 = 0xffffffffffffffff;
  _DAT_140e65bc0 = 0xffffffffffffffff;
  _DAT_140e65bc8 = 0xffffffffffffffff;
  _DAT_140e65bd0 = 0xffffffffffffffff;
  _DAT_140e65bd8 = 0xffffffffffffffff;
  _DAT_140e65be0 = 0xffffffffffffffff;
  uVar4 = uVar4 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_140e65bf8,"StereoInterlaced",0,0,uVar4,0);
  uVar5 = 0;
  uVar4 = uVar4 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_140e65cf0,"StereoSwapEyes",0,0,uVar4,0);
  uVar3 = CONCAT44((int)(uVar4 >> 0x20),0x41200000);
  FUN_1405a4a00(&DAT_140e65de8,"StereoIPD",0x40cccccd,0x3f800000,uVar3,CONCAT44(uVar5,0x3d4ccccd),0,
                0,0);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),0x40000000);
  FUN_1405a4a00(&DAT_140e65f18,"StereoConvergence",0x3f800000,0x3f000000,uVar3,0x3d4ccccd,0,0,0);
  uVar4 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),0x69045951);
  FUN_1405a4a00(&DAT_140e66048,"Stereobase",0x3f800000,0x3f800000,uVar4,0xfe967699,0,0,FUN_140327650
               );
  _DAT_140e66180 = 0;
  uRam0000000140e66188 = 0;
  _DAT_140e66190 = 0;
  uRam0000000140e66198 = 0;
  uVar4 = uVar4 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_140e661a0,"MipmapsGUI",1,0,uVar4,0);
  uVar4 = uVar4 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_140e66298,"MipmapsFrame",1,0,uVar4,0);
  uVar5 = 0;
  uVar4 = uVar4 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_140e66390,"FrameFP16",1,0,uVar4,0);
  uVar3 = CONCAT44((int)(uVar4 >> 0x20),0x20);
  FUN_1405a53b0(&DAT_140e66488,"MSAALevel",0,0,uVar3,CONCAT44(uVar5,1),0,4,0);
  uVar4 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),0x20);
  FUN_1405a53b0(&DAT_140e665b8,"MSAALevelVR",0,0,uVar4,1,0,4,0);
  uVar4 = uVar4 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_140e666e8,&DAT_14069df2c,1,0,uVar4,0);
  uVar4 = uVar4 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_140e667e0,"Dithering",1,0,uVar4,0);
  uVar4 = uVar4 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_140e668d8,"FastCubemap",0,0,uVar4,0);
  uVar4 = uVar4 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_140e669d0,"TestGrid",0,0,uVar4,0);
  uVar4 = uVar4 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_140e66ac8,"DistortInterface",0,0,uVar4,FUN_140327770);
  uVar4 = uVar4 & 0xffffffff00000000;
  FUN_1405a50c0(&DAT_140e66bc0,"FisheyeFlipX",0,0,uVar4,0);
  uVar5 = 0;
  FUN_1405a50c0(&DAT_140e66cb8,"FisheyeFlipY",0,0,uVar4 & 0xffffffff00000000,0);
  uVar3 = CONCAT44(uVar5,0x3dcccccd);
  FUN_1405a4a00(&DAT_140e66db0,"FisheyeFOV",0x43340000,0x42200000,0x43b40000,uVar3,0,0,0);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),0x3dcccccd);
  FUN_1405a4a00(&DAT_140e66ee0,"FisheyeGUIAngle",0x42b40000,0xc3340000,0x43340000,uVar3,0,0,0);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),0x3d4ccccd);
  FUN_1405a4a00(&DAT_140e67010,"FisheyeZoom",0x3f800000,0x3f800000,0x40400000,uVar3,0,0,0);
  uVar3 = CONCAT44((int)((ulonglong)uVar3 >> 0x20),0x3d4ccccd);
  FUN_1405a4a00(&DAT_140e67140,"FisheyeCrop",0x3f800000,0x3f800000,0x40000000,uVar3,0,0,0);
  uVar6 = (undefined4)((ulonglong)uVar3 >> 0x20);
  _DAT_140e67270 = 0;
  DAT_140e67278 = 0;
  DAT_140e6727c = 0;
  DAT_140e67280 = 0;
  _DAT_140e672a4 = 0x3f800000;
  _DAT_140e67294 = 0x3f800000;
  _DAT_140e67284 = 0x3f800000;
  _DAT_140e6729c = 0;
  _DAT_140e6728c = 0;
  _DAT_140e672c8 = 0x3f800000;
  _DAT_140e672b8 = 0x3f800000;
  _DAT_140e672a8 = 0x3f800000;
  _DAT_140e672c0 = 0;
  _DAT_140e672b0 = 0;
  _DAT_140e67330 = 0x3f8000003f800000;
  _DAT_140e67338 = 0x3f8000003f800000;
  _DAT_140e67340 = 0x3f8000003f800000;
  uRam0000000140e67348 = 0x3f8000003f800000;
  _DAT_140e67350 = 0x4000000000000000;
  _DAT_140e67358 = 0x3f800000;
  _DAT_140e67360 = 0;
  DAT_140e67364 = 0x3f800000;
  _DAT_140e6736c = 0x3f800000;
  _DAT_140e67368 = 0x3f800000;
  _DAT_140e67370 = 0x3f800000;
  DAT_140e67378 = 1;
  _DAT_140e6737c = 0x3f800000;
  _DAT_140e67380 = 0x3f8000003f800000;
  uRam0000000140e67388 = 0x3f8000003f800000;
  _DAT_140e67390 = 0x3f800000;
  _DAT_140e67394 = 0x3f800000;
  _DAT_140e67398 = 0x3f800000;
  _DAT_140e673b0 = 0x3f800000;
  _DAT_140e673b4 = 0x3f800000;
  _DAT_140e673b8 = 0x3f800000;
  _DAT_140e673a4 = 0x3f800000;
  _DAT_140e6739c = 0x3f800000;
  _DAT_140e673a0 = 0x3f800000;
  _DAT_140e673bc = 0x3f800000;
  _DAT_140e673c0 = 0x3f800000;
  _DAT_140e673c4 = 0x3f800000;
  _DAT_140e673c8 = 0x3f800000;
  FUN_140300680(&DAT_140e67410);
  uVar5 = 1;
  _eh_vector_constructor_iterator_(&DAT_140e676d0,0x2c0,2,FUN_140300680,FUN_140300610);
  FUN_1403064e0(&DAT_140e67c50);
  FUN_1403064e0(&DAT_140e69a90);
  FUN_14057a940(&DAT_140e6b8e0);
  _DAT_140e6cf3c = 0;
  _DAT_140e6cf8c = 0;
  _DAT_140e6cf88 = 0;
  _DAT_140e6cf38 = 0;
  _DAT_140e6cf4c = 0;
  _DAT_140e6cf44 = 0x812d;
  _DAT_140e6cf5c = 1;
  _DAT_140e6cf60 = 0;
  _DAT_140e6cf54 = 0;
  _DAT_140e6cf68 = 0;
  _DAT_140e6cf70 = 0;
  _DAT_140e6cf80 = 0;
  _DAT_140e6cf78 = 0;
  _DAT_140e6cf94 = 0;
  FUN_1405a4a00(&DAT_140e6cfb0,"fxaaSubpix",0x3f400000,0,CONCAT44(uVar5,0x3f800000),
                CONCAT44(uVar6,0xfe967699),0,0,0);
  FUN_1405a4a00(&DAT_140e6d0e0,"fxaaEdgeThreshold",0x3e000000,0x3d800000,0x3eaaa64c,0xfe967699,0,0,0
               );
  FUN_1405a4a00(&DAT_140e6d210,"fxaaEdgeThresholdMin",0x3daa9931,0x3cff9724,0x3daa9931,0xfe967699,0,
                0,0);
  _DAT_140e6d358 = 0;
  uRam0000000140e6d360 = 0;
  _DAT_140e6d368 = 0;
  uRam0000000140e6d370 = 0;
  _DAT_140e6d378 = 0;
  uRam0000000140e6d380 = 0;
  _DAT_140e6d348 = 0;
  _DAT_140e6d350 = 0;
  _DAT_140e6d388 = 0xffffffff;
  _DAT_140e6d340 = 2;
  DAT_140e6d38c = 0;
  _DAT_140e6d390 = 0x400;
  DAT_140e6d398 = 0;
  _DAT_140e6d3b8 = 0;
  uRam0000000140e6d3c0 = 0;
  _DAT_140e6d3c8 = 0;
  uRam0000000140e6d3d0 = 0;
  _DAT_140e6d3d8 = 0;
  uRam0000000140e6d3e0 = 0;
  _DAT_140e6d3a8 = 0;
  _DAT_140e6d3b0 = 0;
  _DAT_140e6d3e8 = 0xffffffff;
  _DAT_140e6d3a0 = 2;
  _DAT_140e6d3ec = 0;
  _DAT_140e6d3f0 = 0x400;
  _DAT_140e6d3f8 = 0;
  _DAT_140e6d418 = 0;
  uRam0000000140e6d420 = 0;
  _DAT_140e6d428 = 0;
  uRam0000000140e6d430 = 0;
  _DAT_140e6d438 = 0;
  uRam0000000140e6d440 = 0;
  _DAT_140e6d408 = 0;
  _DAT_140e6d410 = 0;
  _DAT_140e6d448 = 0xffffffff;
  _DAT_140e6d400 = 2;
  DAT_140e6d44c = 0;
  _DAT_140e6d450 = 0x400;
  DAT_140e6d458 = 0;
  _DAT_140e6d460 = 0x400;
  DAT_140e6d478 = 0;
  _DAT_140e6d488 = 0;
  _DAT_140e6d490 = 0;
  _DAT_140e6d498 = 0;
  _DAT_140e6d4a0 = 0;
  _DAT_140e6d4a8 = 0;
  _DAT_140e6d480 = &vftable;
  _DAT_140e6d4b0 = 0;
  _DAT_140e6d4c0 = 0;
  _DAT_140e6d4c8 = 0;
  _DAT_140e6d4d0 = 0;
  _DAT_140e6d4d8 = 0;
  _DAT_140e6d4e0 = 0;
  _DAT_140e6d4b8 = &vftable;
  _DAT_140e6d4e8 = 0;
  _DAT_140e6d4f8 = 0x400;
  DAT_140e6d510 = 0;
  _DAT_140e6d520 = 0;
  _DAT_140e6d528 = 0;
  _DAT_140e6d530 = 0;
  _DAT_140e6d538 = 0;
  _DAT_140e6d540 = 0;
  _DAT_140e6d518 = &vftable;
  _DAT_140e6d548 = 0;
  _DAT_140e6d558 = 0;
  _DAT_140e6d560 = 0;
  _DAT_140e6d568 = 0;
  _DAT_140e6d570 = 0;
  _DAT_140e6d578 = 0;
  _DAT_140e6d550 = &vftable;
  _DAT_140e6d580 = 0;
  _DAT_140e6d5b0 = 0;
  uRam0000000140e6d5b8 = 0;
  _DAT_140e6d5c0 = 0;
  uRam0000000140e6d5c8 = 0;
  _DAT_140e6d5d0 = 0;
  uRam0000000140e6d5d8 = 0;
  _DAT_140e6d604 = 0;
  _DAT_140e6d60c = 0;
  _DAT_140e6d610 = 0;
  uRam0000000140e6d618 = 0;
  _DAT_140e6d620 = 0;
  uRam0000000140e6d628 = 0;
  _DAT_140e6d630 = 0;
  _DAT_140e6d658 = 0;
  _DAT_140e6d660 = 0;
  uRam0000000140e6d668 = 0;
  _DAT_140e6d670 = 0;
  uRam0000000140e6d678 = 0;
  _DAT_140e6d680 = 0;
  _DAT_140e6d6ac = 0;
  _DAT_140e6d6b0 = 0;
  uRam0000000140e6d6b8 = 0;
  _DAT_140e6d6c0 = 0;
  uRam0000000140e6d6c8 = 0;
  _DAT_140e6d6d0 = 0;
  _DAT_140e6d6d8 = 0;
  _DAT_140e6d700 = 0;
  uRam0000000140e6d708 = 0;
  _DAT_140e6d710 = 0;
  uRam0000000140e6d718 = 0;
  _DAT_140e6d720 = 0;
  uRam0000000140e6d728 = 0;
  _DAT_140e6d754 = 0;
  _DAT_140e6d75c = 0;
  _DAT_140e6d760 = 0;
  uRam0000000140e6d768 = 0;
  _DAT_140e6d770 = 0;
  uRam0000000140e6d778 = 0;
  _DAT_140e6d780 = 0;
  _eh_vector_constructor_iterator_
            (&DAT_140e6d790,0x28,2,(_func_void_void_ptr *)&LAB_1401f7340,FUN_1401f72f0);
  _DAT_140e6dbec = 0;
  DAT_140e6dbf4 = 0x3f800000;
  DAT_140e6dbf8 = 0;
  _DAT_140e6dc00 = 0;
  DAT_140e6dc18 = 0;
  _DAT_140e6dc20 = 0;
  uRam0000000140e6dc28 = 0;
  DAT_140e6dc10 = 0;
  uRam0000000140e6dc50 = 0;
  DAT_140e6dc60 = 0xf;
  _DAT_140e6dc38 = 0;
  DAT_140e6dc58 = 0;
  DAT_140e6dc48 = 0;
  _DAT_140e6dc40 = 0xffffffffffffffff;
  _DAT_140e6dc68 = 0;
  _DAT_140e6dc6c = 0x40000000;
  FUN_1405a4a00(&DAT_140e6dc70,"WatermarkOpacity",0x3f000000,0,0x3f800000,0x3c23d70a,0,0,0);
  seSmoothSwitch::seSmoothSwitch((seSmoothSwitch *)&DAT_140e6dda0,0x14069e038);
  _DAT_140e6de80 = 0;
  _DAT_140e6de84 = 0;
  _DAT_140e6de88 = 0;
  _DAT_140e64718 = 0;
  DAT_140e6b8d0 = 0;
  DAT_140e6b8d8 = 0;
  if (DAT_140e65ac8 < 8) {
    if (0x7fffffffffffffff - (DAT_140e65ac8 >> 1) < DAT_140e65ac8) {
      DAT_140e65ab0 = (undefined8 *)FUN_14001ae20(0x8000000000000000);
      DAT_140e65ac8 = 0x7fffffffffffffff;
    }
    else {
      uVar4 = DAT_140e65ac8 + (DAT_140e65ac8 >> 1);
      uVar2 = 0xf;
      if (0xf < uVar4) {
        uVar2 = uVar4;
      }
      DAT_140e65ab0 = (undefined8 *)FUN_14001ae20(uVar2 + 1);
      DAT_140e65ac8 = uVar2;
    }
    DAT_140e65ac0 = 8;
    *DAT_140e65ab0 = 0x657275736f707845;
    *(undefined1 *)(DAT_140e65ab0 + 1) = 0;
  }
  else {
    puVar1 = &DAT_140e65ab0;
    if (0xf < DAT_140e65ac8) {
      puVar1 = DAT_140e65ab0;
    }
    DAT_140e65ac0 = 8;
    *puVar1 = 0x657275736f707845;
    *(undefined1 *)(puVar1 + 1) = 0;
  }
  DAT_140e64710 = 100;
  DAT_140e64714 = 1;
  _DAT_140e672d0 = 0x40000000400;
  _DAT_140e672d8 = 0x40000000400;
  _DAT_140e65bec = 0x500;
  DAT_140e672e8 = 0x500;
  DAT_140e672e0 = 0x500;
  _DAT_140e65bf0 = 0x2d0;
  DAT_140e672ec = 0x2d0;
  DAT_140e672e4 = 0x2d0;
  DAT_140e672f0 = 0x300;
  DAT_140e672f4 = 0x300;
  DAT_140e65ade = 1;
  _DAT_140e6d788 = 3;
  DAT_140e65adb = 1;
  _DAT_140e66178 = 0;
  _DAT_140e6617c = 0x3f000000;
  FUN_140328ae0(&DAT_140e63d90);
  _DAT_140e6de84 = 0;
  _DAT_140e6de88 = 0;
  _DAT_140e6de80 = 0;
  DAT_140e65ad0 = 1;
  _DAT_140e65ad8 = 0x100;
  DAT_140e65ada = 0;
  _DAT_140e65adc = 0;
  DAT_140e65aa8 = 0x3f800000;
  DAT_140e65aac = 0x3f800000;
  _DAT_140e65b1c = 0x40a00000;
  _DAT_140e65b20 = 0x3ec7ae143d8f5c29;
  _DAT_140e65b28 = 0x3c23d70a3f800000;
  _DAT_140e65b30 = 0x400000003ee66666;
  _DAT_140e65b38 = 0x40a000003f000000;
  _DAT_140e65b40 = 0x40000000;
  _DAT_140e67270 = 0;
  DAT_140e6727c = 0;
  DAT_140e67280 = 0;
  DAT_140e67278 = 0;
  _DAT_140e65ae0 = 0;
  _DAT_140e6de48 = 0;
  _DAT_140e6cfa8 = 1;
  _DAT_140e6cfa0 = 0;
  _DAT_140e6dc08 = 0x1010101;
  _DAT_140e6dc0c = 0x101;
  _DAT_140e6de50 = 0;
  uRam0000000140e6de58 = 0;
  _DAT_140e6de60 = 0;
  uRam0000000140e6de68 = 0;
  _DAT_140e6de78 = 0;
  _DAT_140e6de70 = 0;
  DAT_140e65ae4 = 0;
  DAT_140e6de4a = 0;
  DAT_140e6df08 = DAT_140e6df08 & 0xfffffffe;
  local_res10 = 0;
  local_res8 = (undefined *)0x0;
  memcmp(&local_res10,&local_res8,8);
  DAT_140e6df00 = 0;
  DAT_140e6def8 = 0;
  return (seBodyPartVBO *)&DAT_140e63d90;
}



/* 140327650  FUN_140327650  size=268 */

/* [analysis] engine; 268 bytes, 65 instrs, 10 branches; callers: 0, callees: 1 */

void FUN_140327650(void)

{
  undefined *puVar1;
  float *pfVar2;
  char *pcVar3;
  float fVar4;
  double dVar5;
  double dVar6;
  
  puVar1 = PTR_DAT_14075eba8;
  if (DAT_140e66068 == (float *)0x0) {
    fVar4 = DAT_140e66070;
  }
  else {
    fVar4 = *DAT_140e66068;
  }
  pcVar3 = &DAT_140e63948;
  if (DAT_140e63940 != (char *)0x0) {
    pcVar3 = DAT_140e63940;
  }
  if (*pcVar3 != '\0') {
    pfVar2 = (float *)&DAT_140e63b58;
    if (DAT_140e63b50 != (float *)0x0) {
      pfVar2 = DAT_140e63b50;
    }
    if ((*pfVar2 != 0.0) && (*(int *)PTR_DAT_14075eba8 != 2)) {
      pfVar2 = (float *)&DAT_140e63b58;
      if (DAT_140e63b50 != (float *)0x0) {
        pfVar2 = DAT_140e63b50;
      }
      DAT_1407611c0 = (double)(fVar4 * *pfVar2) * 3.240779289444365e-14;
    }
  }
  pcVar3 = &DAT_140e63a48;
  if (DAT_140e63a40 != (char *)0x0) {
    pcVar3 = DAT_140e63a40;
  }
  if (*pcVar3 != '\0') {
    pfVar2 = (float *)&DAT_140e63c88;
    if (DAT_140e63c80 != (float *)0x0) {
      pfVar2 = DAT_140e63c80;
    }
    if (*pfVar2 != 0.0) {
      pfVar2 = (float *)&DAT_140e63c88;
      if (DAT_140e63c80 != (float *)0x0) {
        pfVar2 = DAT_140e63c80;
      }
      fVar4 = (float)FUN_1405eca10(fVar4,*pfVar2);
      dVar6 = (double)fVar4;
      dVar5 = *(double *)(puVar1 + 0x1798);
      if ((*(double *)(puVar1 + 0x1798) <= dVar6) &&
         (dVar5 = *(double *)(puVar1 + 0x1790), dVar6 <= *(double *)(puVar1 + 0x1790))) {
        dVar5 = dVar6;
      }
      *(double *)(puVar1 + 0x1780) = dVar5;
    }
  }
  return;
}



/* 140327770  FUN_140327770  size=142 */

/* [analysis] engine; 142 bytes, 30 instrs, 4 branches; callers: 0, callees: 3 */

void FUN_140327770(void)

{
  int *piVar1;
  char *pcVar2;
  
  if (DAT_140e65adc != '\0') {
    piVar1 = &DAT_140e63ee8;
    if (DAT_140e63ee0 != (int *)0x0) {
      piVar1 = DAT_140e63ee0;
    }
    if (*piVar1 == 2) {
      pcVar2 = &DAT_140e66ae0;
      if (DAT_140e66ad8 != (char *)0x0) {
        pcVar2 = DAT_140e66ad8;
      }
      if (*pcVar2 != '\0') {
        FUN_1403230d0(&DAT_140e63d90);
        FUN_1403758a0(&DAT_140eac970);
        return;
      }
      if (DAT_140e65add != '\0') {
        FUN_140300ee0(&DAT_140e6cf38);
        DAT_140e65add = '\0';
      }
      FUN_1403758a0(&DAT_140eac970);
      return;
    }
  }
  return;
}



/* 1403278f0  FUN_1403278f0  size=1076 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1076 bytes, 206 instrs, 11 branches; api: glReadBuffer
   (OPENGL32.DLL), glViewport (OPENGL32.DLL), glClear (OPENGL32.DLL), glBlendFunc (OPENGL32.DLL),
   glEnable (OPENGL32.DLL); text: "seFBO::Bind" "seShader::Unbind" "seFBO::Unbind"; callers: 1,
   callees: 11 */

void FUN_1403278f0(longlong param_1,int param_2,char param_3,char param_4)

{
  undefined4 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  char cVar10;
  undefined8 *puVar11;
  undefined4 *puVar12;
  longlong lVar13;
  undefined4 extraout_XMM0_Da;
  undefined1 auStack_128 [32];
  undefined4 local_108;
  undefined1 local_104 [28];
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
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  ulonglong local_78;
  
  local_78 = DAT_140759980 ^ (ulonglong)auStack_128;
  (*DAT_1408043f8)(0x8d40,*(undefined4 *)(param_1 + 0x5ae8));
  (*DAT_140802280)(1,&DAT_14069bac0);
  glReadBuffer(0x8ce0);
  glViewport(0,0,*(undefined4 *)(param_1 + 0x5b04),*(undefined4 *)(param_1 + 0x5b08));
  glClear(0x4000);
  FUN_14030fb00(L"seFBO::Bind");
  FUN_1402fdea0(param_1 + 0x3ec0,param_2);
  if (param_3 != '\0') {
    glBlendFunc(1);
    glEnable(0xbe2);
    FUN_1402fdea0(param_1 + 0x5d00,param_2);
  }
  lVar13 = (longlong)param_2 * 0xe0;
  (*DAT_1408043f8)(0x8d40,*(undefined4 *)(lVar13 + 0x5578 + param_1));
  (*DAT_140802280)(1,&DAT_14069bac0);
  glReadBuffer(0x8ce0);
  glViewport(0,0,*(undefined4 *)(lVar13 + 0x5594 + param_1),
             *(undefined4 *)(lVar13 + 0x5598 + param_1));
  glClear(0x4000);
  FUN_14030fb00(L"seFBO::Bind");
  uVar9 = uRam00000001407ef728;
  uVar8 = _DAT_1407ef720;
  uVar7 = uRam00000001407ef718;
  uVar6 = _DAT_1407ef710;
  uVar5 = uRam00000001407ef708;
  uVar4 = _DAT_1407ef700;
  uVar3 = uRam00000001407ef6f8;
  uVar2 = _DAT_1407ef6f0;
  if (param_4 == '\0') {
    if ((DAT_1407ed038 & 1) != 0) {
      local_e8 = _DAT_1407ef6f0;
      uStack_e0 = uRam00000001407ef6f8;
      local_d8 = _DAT_1407ef700;
      uStack_d0 = uRam00000001407ef708;
      local_c8 = _DAT_1407ef710;
      uStack_c0 = uRam00000001407ef718;
      local_b8 = _DAT_1407ef720;
      uStack_b0 = uRam00000001407ef728;
      local_a8 = _DAT_1407ef680;
      uStack_a4 = uRam00000001407ef684;
      uStack_a0 = uRam00000001407ef688;
      uStack_9c = uRam00000001407ef68c;
      puVar11 = (undefined8 *)FUN_140195db0(_DAT_1407ef680,0x70,0);
      *puVar11 = uVar2;
      puVar11[1] = uVar3;
      puVar11[2] = uVar4;
      puVar11[3] = uVar5;
      puVar11[4] = uVar6;
      puVar11[5] = uVar7;
      puVar11[6] = uVar8;
      puVar11[7] = uVar9;
      puVar11[8] = CONCAT44(uStack_a4,local_a8);
      puVar11[9] = CONCAT44(uStack_9c,uStack_a0);
      *(undefined4 *)(puVar11 + 10) = local_98;
      *(undefined4 *)((longlong)puVar11 + 0x54) = uStack_94;
      *(undefined4 *)(puVar11 + 0xb) = uStack_90;
      *(undefined4 *)((longlong)puVar11 + 0x5c) = uStack_8c;
      *(undefined4 *)(puVar11 + 0xc) = local_88;
      *(undefined4 *)((longlong)puVar11 + 100) = uStack_84;
      *(undefined4 *)(puVar11 + 0xd) = uStack_80;
      *(undefined4 *)((longlong)puVar11 + 0x6c) = uStack_7c;
      (*DAT_1408026a0)(DAT_1407ecff0);
      (*(code *)PTR_FUN_14075f6a8)
                (0x84c0,*(undefined4 *)(param_1 + 0x5afc),*(undefined4 *)(param_1 + 0x5b38));
      FUN_140331400(&DAT_140e6349c);
      if ((DAT_1407ed000 & 4) != 0) {
        DAT_1407ed000 = DAT_1407ed000 & 0xfffffffb;
      }
      FUN_14030fb00(L"seShader::Unbind");
      if ((DAT_1407ed000 & 0x10) != 0) {
        lVar13 = FUN_1402d2860(&DAT_1407ecff0);
        if (lVar13 != DAT_1407ed028) {
          DAT_1407ed028 = lVar13;
          FUN_1402cc690(&DAT_1407ecff0);
          DAT_1407ed038 = DAT_1407ed038 & 0xf8000008 | 8;
          FUN_1402cd450(&DAT_1407ecff0);
        }
        DAT_1407ed000 = DAT_1407ed000 & 0xffffffef;
      }
    }
  }
  else {
    cVar10 = FUN_1405d2f90(&DAT_1407eef40);
    if (cVar10 != '\0') {
      uVar1 = *(undefined4 *)(param_1 + 0x35e0);
      local_e8 = CONCAT44(local_e8._4_4_,0x3f800000);
      puVar11 = (undefined8 *)FUN_14031e100(param_1,local_104);
      local_d8 = *puVar11;
      uStack_d0 = puVar11[1];
      puVar12 = (undefined4 *)FUN_140195db0(extraout_XMM0_Da,0x20,0);
      *puVar12 = (undefined4)local_e8;
      puVar12[1] = uVar1;
      puVar12[2] = local_108;
      puVar12[3] = local_108;
      puVar12[4] = (undefined4)local_d8;
      puVar12[5] = local_d8._4_4_;
      puVar12[6] = (undefined4)uStack_d0;
      puVar12[7] = uStack_d0._4_4_;
      (*DAT_1408026a0)(DAT_1407eef00);
      (*(code *)PTR_FUN_14075f6a8)
                (0x84c0,*(undefined4 *)(param_1 + 0x5afc),*(undefined4 *)(param_1 + 0x5b38));
      FUN_140331400(&DAT_140e6349c);
      if ((DAT_1407eef10 & 4) != 0) {
        DAT_1407eef10 = DAT_1407eef10 & 0xfffffffb;
      }
      FUN_14030fb00(L"seShader::Unbind");
      if ((DAT_1407eef10 & 0x10) != 0) {
        lVar13 = FUN_1402d2860(&DAT_1407eef00);
        if (lVar13 != DAT_1407eef38) {
          DAT_1407eef38 = lVar13;
          FUN_1402cc690(&DAT_1407eef00);
          DAT_1407eef48 = DAT_1407eef48 & 0xf8000008 | 8;
          FUN_1402cd450(&DAT_1407eef00);
        }
        DAT_1407eef10 = DAT_1407eef10 & 0xffffffef;
      }
    }
  }
  FUN_14030fb00(L"seFBO::Unbind");
  return;
}



/* 140327f20  FUN_140327f20  size=969 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 969 bytes, 193 instrs, 8 branches; callers: 4, callees: 7 */

void FUN_140327f20(longlong param_1,int param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  double dVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  float fVar11;
  int *piVar12;
  float *pfVar13;
  undefined8 *puVar14;
  undefined4 *puVar15;
  undefined4 uVar16;
  uint uVar17;
  undefined4 uVar18;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined4 local_178;
  undefined4 uStack_174;
  undefined4 uStack_170;
  undefined4 uStack_16c;
  undefined8 local_168;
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
  undefined8 local_118;
  undefined1 local_108 [16];
  undefined1 local_f8 [16];
  undefined1 local_e8 [16];
  undefined1 local_d8 [16];
  double local_c8;
  undefined1 local_b8 [160];
  
  if (param_3 == (undefined8 *)0x0) {
    local_1a8 = *(undefined8 *)(param_1 + 0x7c48);
    uStack_1a0 = *(undefined8 *)(param_1 + 0x7c50);
    param_3 = (undefined8 *)(param_1 + 0x7d10);
    local_198 = *(undefined8 *)(param_1 + 0x7c58);
    uStack_190 = *(undefined8 *)(param_1 + 0x7c60);
    local_188 = *(undefined8 *)(param_1 + 0x7c68);
    uStack_180 = *(undefined8 *)(param_1 + 0x7c70);
    local_178 = *(undefined4 *)(param_1 + 0x7c78);
    uStack_174 = *(undefined4 *)(param_1 + 0x7c7c);
    uStack_170 = *(undefined4 *)(param_1 + 0x7c80);
    uStack_16c = *(undefined4 *)(param_1 + 0x7c84);
    uVar16 = (undefined4)*(undefined8 *)(param_1 + 0x7c88);
    uVar18 = (undefined4)((ulonglong)*(undefined8 *)(param_1 + 0x7c88) >> 0x20);
  }
  else {
    local_1a8 = *param_3;
    uStack_1a0 = param_3[1];
    local_198 = param_3[2];
    uStack_190 = param_3[3];
    local_188 = param_3[4];
    uStack_180 = param_3[5];
    local_178 = *(undefined4 *)(param_3 + 6);
    uStack_174 = *(undefined4 *)((longlong)param_3 + 0x34);
    uStack_170 = *(undefined4 *)(param_3 + 7);
    uStack_16c = *(undefined4 *)((longlong)param_3 + 0x3c);
    uVar16 = (undefined4)param_3[8];
    uVar18 = (undefined4)((ulonglong)param_3[8] >> 0x20);
  }
  piVar12 = *(int **)(param_1 + 0x150);
  local_168 = CONCAT44(uVar18,uVar16);
  local_158 = *param_3;
  uStack_150 = param_3[1];
  local_148 = param_3[2];
  uStack_140 = param_3[3];
  local_138 = param_3[4];
  uStack_130 = param_3[5];
  local_128 = *(undefined4 *)(param_3 + 6);
  uStack_124 = *(undefined4 *)((longlong)param_3 + 0x34);
  uStack_120 = *(undefined4 *)(param_3 + 7);
  uStack_11c = *(undefined4 *)((longlong)param_3 + 0x3c);
  local_118 = param_3[8];
  if (piVar12 == (int *)0x0) {
    piVar12 = (int *)(param_1 + 0x158);
  }
  if (*piVar12 == 2) {
    pfVar13 = *(float **)(param_1 + 0x3170);
    if (pfVar13 == (float *)0x0) {
      pfVar13 = (float *)(param_1 + 0x3178);
    }
    fVar11 = (90.0 - *pfVar13) * 0.017453292;
    uVar16 = FUN_1405ea8a0(fVar11);
    uVar17 = FUN_1405ee1b0(fVar11);
    *(undefined8 *)(param_1 + 0x34f4) = 0x3f800000;
    *(undefined8 *)(param_1 + 0x34fc) = 0;
    *(undefined4 *)(param_1 + 0x3504) = uVar16;
    *(uint *)(param_1 + 0x3508) = uVar17 ^ 0x80000000;
    *(undefined4 *)(param_1 + 0x350c) = 0;
    *(uint *)(param_1 + 0x3510) = uVar17;
    *(undefined4 *)(param_1 + 0x3514) = uVar16;
    *(undefined4 *)(param_1 + 0x3518) = uVar16;
    *(uint *)(param_1 + 0x351c) = uVar17 ^ 0x80000000;
    *(undefined4 *)(param_1 + 0x3520) = 0;
    *(uint *)(param_1 + 0x3524) = uVar17;
    *(undefined4 *)(param_1 + 0x3528) = uVar16;
    *(undefined8 *)(param_1 + 0x352c) = 0;
    *(undefined4 *)(param_1 + 0x3534) = 0;
    *(undefined4 *)(param_1 + 0x3538) = 0x3f800000;
    dVar2 = (double)(float)((ulonglong)*(undefined8 *)(param_1 + 0x34f4) >> 0x20);
    local_108._8_4_ = SUB84(dVar2,0);
    local_108._0_8_ = (double)(float)*(undefined8 *)(param_1 + 0x34f4);
    local_108._12_4_ = (int)((ulonglong)dVar2 >> 0x20);
    dVar2 = (double)(float)((ulonglong)*(undefined8 *)(param_1 + 0x34fc) >> 0x20);
    local_c8 = (double)*(float *)(param_1 + 0x3514);
    local_f8._8_4_ = SUB84(dVar2,0);
    local_f8._0_8_ = (double)(float)*(undefined8 *)(param_1 + 0x34fc);
    local_f8._12_4_ = (int)((ulonglong)dVar2 >> 0x20);
    dVar2 = (double)(float)((ulonglong)*(undefined8 *)(param_1 + 0x3504) >> 0x20);
    local_e8._8_4_ = SUB84(dVar2,0);
    local_e8._0_8_ = (double)(float)*(undefined8 *)(param_1 + 0x3504);
    local_e8._12_4_ = (int)((ulonglong)dVar2 >> 0x20);
    dVar2 = (double)(float)((ulonglong)*(undefined8 *)(param_1 + 0x350c) >> 0x20);
    local_d8._8_4_ = SUB84(dVar2,0);
    local_d8._0_8_ = (double)(float)*(undefined8 *)(param_1 + 0x350c);
    local_d8._12_4_ = (int)((ulonglong)dVar2 >> 0x20);
    puVar14 = (undefined8 *)FUN_140022320(local_b8,&local_1a8,local_108);
    local_1a8 = *puVar14;
    uStack_1a0 = puVar14[1];
    local_198 = puVar14[2];
    uStack_190 = puVar14[3];
    local_188 = puVar14[4];
    uStack_180 = puVar14[5];
    local_178 = *(undefined4 *)(puVar14 + 6);
    uStack_174 = *(undefined4 *)((longlong)puVar14 + 0x34);
    uStack_170 = *(undefined4 *)(puVar14 + 7);
    uStack_16c = *(undefined4 *)((longlong)puVar14 + 0x3c);
    local_168 = puVar14[8];
    puVar14 = (undefined8 *)FUN_140022320(local_b8,&local_158,local_108);
    local_158 = *puVar14;
    uStack_150 = puVar14[1];
    local_148 = puVar14[2];
    uStack_140 = puVar14[3];
    local_138 = puVar14[4];
    uStack_130 = puVar14[5];
    local_128 = *(undefined4 *)(puVar14 + 6);
    uStack_124 = *(undefined4 *)((longlong)puVar14 + 0x34);
    uStack_120 = *(undefined4 *)(puVar14 + 7);
    uStack_11c = *(undefined4 *)((longlong)puVar14 + 0x3c);
    local_118 = puVar14[8];
  }
  puVar14 = (undefined8 *)
            FUN_140022320(local_b8,&local_1a8,
                          &DAT_1410aebe0 +
                          (longlong)*(int *)(&DAT_1406782e8 + (longlong)param_2 * 4) * 0x48);
  uVar3 = *puVar14;
  uVar4 = puVar14[1];
  uVar5 = puVar14[2];
  uVar6 = puVar14[3];
  uVar7 = puVar14[4];
  uVar8 = puVar14[5];
  uVar9 = puVar14[6];
  uVar10 = puVar14[7];
  uVar1 = puVar14[8];
  puVar15 = (undefined4 *)FUN_140022320(local_b8,&local_158);
  _DAT_1419d4890 = *puVar15;
  uRam00000001419d4894 = puVar15[1];
  _DAT_1419d4898 = puVar15[2];
  uRam00000001419d489c = puVar15[3];
  _DAT_1419d48a0 = puVar15[4];
  uRam00000001419d48a4 = puVar15[5];
  uRam00000001419d48a8 = puVar15[6];
  uRam00000001419d48ac = puVar15[7];
  _DAT_1419d48b0 = puVar15[8];
  uRam00000001419d48b4 = puVar15[9];
  _DAT_1419d48b8 = puVar15[10];
  uRam00000001419d48bc = puVar15[0xb];
  _DAT_1419d48c0 = *(undefined8 *)(puVar15 + 0xc);
  uRam00000001419d48c8 = *(undefined8 *)(puVar15 + 0xe);
  _DAT_1419d48d0 = *(undefined8 *)(puVar15 + 0x10);
  _DAT_1419d47c8 = uVar3;
  _DAT_1419d47d0 = uVar4;
  DAT_1419d47d8 = uVar5;
  _DAT_1419d47e0 = uVar6;
  _DAT_1419d47e8 = uVar7;
  _DAT_1419d47f0 = uVar8;
  _DAT_1419d47f8 = uVar9;
  _DAT_1419d4800 = uVar10;
  _DAT_1419d4808 = uVar1;
  FUN_140575780(&DAT_1419d46d0,0,0);
  uVar16 = FUN_14056e200(&DAT_1419d46d0);
  piVar12 = (int *)(param_1 + 0x158);
  if (*(int **)(param_1 + 0x150) != (int *)0x0) {
    piVar12 = *(int **)(param_1 + 0x150);
  }
  if (*piVar12 == 2) {
    FUN_140574d40(uVar16,0,(longlong)param_2 * 0x54 + 0x9800 + param_1,
                  SUB84((double)*(float *)(param_1 + 0x358c),0));
  }
  else {
    FUN_1405723f0(&DAT_1419d46d0,0,0,SUB84((double)*(float *)(param_1 + 0x3580),0));
  }
  return;
}



/* 140328360  FUN_140328360  size=159 */

/* [analysis] engine; 159 bytes, 35 instrs, 2 branches; callers: 9, callees: 1 */

void FUN_140328360(longlong param_1,undefined8 param_2,undefined1 param_3)

{
  undefined4 *puVar1;
  
  *(undefined8 *)(param_1 + 0x7b40) = param_2;
  puVar1 = *(undefined4 **)(param_1 + 0x150);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(param_1 + 0x158);
  }
  *(undefined4 *)(param_1 + 0xa0fc) = *puVar1;
  puVar1 = *(undefined4 **)(param_1 + 0x280);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(param_1 + 0x288);
  }
  *(undefined4 *)(param_1 + 0xa100) = *puVar1;
  *(undefined4 *)(param_1 + 0xa104) = *(undefined4 *)(param_1 + 0x1d44);
  FUN_14004a210(param_1 + 0x130,0);
  FUN_14004a210(param_1 + 0x260,0);
  *(undefined1 *)(param_1 + 0xa0b8) = param_3;
  *(undefined4 *)(param_1 + 0x1d44) = 0;
  *(undefined2 *)(param_1 + 0x1d50) = 0;
  return;
}



/* 140328430  FUN_140328430  size=367 */

/* [analysis] opengl-renderer; 367 bytes, 87 instrs, 8 branches; api: glReadBuffer (OPENGL32.DLL),
   glViewport (OPENGL32.DLL), glDepthMask (OPENGL32.DLL), glClear (OPENGL32.DLL); text:
   "seFBO::Bind" "seFBO::Unbind"; callers: 11, callees: 5 */

undefined8 FUN_140328430(longlong param_1)

{
  undefined4 *puVar1;
  int *piVar2;
  
  FUN_140320f40();
  piVar2 = *(int **)(param_1 + 0x150);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(param_1 + 0x158);
  }
  if (*piVar2 == 0) {
    puVar1 = *(undefined4 **)(param_1 + 0x7b40);
    if (puVar1 != (undefined4 *)0x0) {
      (*DAT_1408043f8)(0x8d40,puVar1[0xe]);
      (*DAT_140802280)(1,&DAT_14069bac0);
      glReadBuffer(0x8ce0);
      glViewport(*puVar1,puVar1[1],puVar1[2],puVar1[3]);
      glDepthMask(1);
      glClear(0x4100);
      glDepthMask(0);
      FUN_14030fb00(L"seFBO::Bind");
      FUN_14030fb00(L"seFBO::Unbind");
      piVar2 = *(int **)(param_1 + 0x280);
      if (piVar2 == (int *)0x0) {
        piVar2 = (int *)(param_1 + 0x288);
      }
      if (*piVar2 == 0) {
        FUN_140321ce0(param_1,2);
        return 1;
      }
      FUN_140321ce0(param_1,*(undefined4 *)(param_1 + 0x1d44));
      return 1;
    }
  }
  else if (*(longlong *)(param_1 + 0x7b48) != 0) {
    if ((*(byte *)((longlong)*(int *)(param_1 + 0x1d44) * 0xe0 + 0x1758 +
                  *(longlong *)(param_1 + 0x7b48)) & 1) != 0) {
      return 0;
    }
    FUN_140321990(param_1,5);
    if (*(longlong *)(param_1 + 0x7b48) != 0) {
      FUN_14030fb00(L"seFBO::Unbind");
    }
    FUN_140327f20(param_1,*(undefined4 *)(param_1 + 0x1d44),0);
  }
  return 1;
}



/* 1403285b0  FUN_1403285b0  size=74 */

/* [analysis] engine; 74 bytes, 17 instrs, 4 branches; callers: 3, callees: 1 */

void FUN_1403285b0(longlong param_1)

{
  int *piVar1;
  
  piVar1 = *(int **)(param_1 + 0x150);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)(param_1 + 0x158);
  }
  if (*piVar1 == 0) {
    piVar1 = *(int **)(param_1 + 0x280);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)(param_1 + 0x288);
    }
    if (*piVar1 == 0) {
      return;
    }
  }
  FUN_1405f3b80(&DAT_1419d46d0,param_1 + 0x7b50,0x1658);
  return;
}



/* 140328600  FUN_140328600  size=237 */

/* [analysis] opengl-renderer; 237 bytes, 44 instrs, 3 branches; api: glDisable (OPENGL32.DLL),
   glEnable (OPENGL32.DLL); text: "seRenderer::DrawPostEffectsSimple"; callers: 0, callees: 5 */

void FUN_140328600(void)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = DAT_14080b510;
  if ((*(longlong *)(DAT_14080b510 + 0x7b40) == 0) ||
     (*(longlong *)(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x2b8) == 0)) {
    return;
  }
  FUN_1401e3df0(&PTR_s_RenderPostProcessTime_1407993c0);
  glDisable(0xbe2);
  *(longlong *)(*(longlong *)(lVar2 + 0x7b40) + 0x2a8) = *(longlong *)(lVar2 + 0x7b40) + 0x38;
  *(longlong *)(*(longlong *)(lVar2 + 0x7b40) + 0x2b0) = *(longlong *)(lVar2 + 0x7b40) + 0xa0;
  lVar1 = *(longlong *)(lVar2 + 0x7b40);
  if ((*(uint *)(lVar1 + 0x60) & 0x200) != 0) {
    FUN_14031dee0(lVar2,lVar1 + 0x38,lVar1 + 0x108);
    *(longlong *)(*(longlong *)(lVar2 + 0x7b40) + 0x2a8) = *(longlong *)(lVar2 + 0x7b40) + 0x108;
  }
  FUN_14031c5d0(lVar2,*(undefined8 *)(*(longlong *)(lVar2 + 0x7b40) + 0x2a8),
                *(undefined8 *)(*(longlong *)(lVar2 + 0x7b40) + 0x2b8));
  glEnable(0xbe2);
  FUN_14030fb00(L"seRenderer::DrawPostEffectsSimple");
  FUN_1401e3e70(&PTR_s_RenderPostProcessTime_1407993c0);
  return;
}



/* 140328700  FUN_140328700  size=140 */

/* [analysis] opengl-renderer; 140 bytes, 27 instrs, 1 branches; api: glViewport (OPENGL32.DLL);
   callers: 8, callees: 3 */

void FUN_140328700(longlong param_1)

{
  FUN_14004a210(param_1 + 0x130,*(undefined4 *)(param_1 + 0xa0fc));
  FUN_14004a210(param_1 + 0x260,*(undefined4 *)(param_1 + 0xa100));
  *(undefined4 *)(param_1 + 0x1d44) = *(undefined4 *)(param_1 + 0xa104);
  FUN_140321be0(param_1);
  FUN_140320f40(param_1);
  *(undefined1 *)(param_1 + 0xa0b8) = 0;
  *(undefined2 *)(param_1 + 0x1d50) = 0;
  (*DAT_1408043f8)(0x8d40,0);
                    /* WARNING: Could not recover jumptable at 0x000140328785. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  glViewport(*(undefined4 *)(param_1 + 0x3590),*(undefined4 *)(param_1 + 0x3594),
             *(undefined4 *)(param_1 + 0x3598),*(undefined4 *)(param_1 + 0x359c));
  return;
}



/* 1403287a0  FUN_1403287a0  size=276 */

/* [analysis] engine; 276 bytes, 56 instrs, 3 branches; callers: 5, callees: 3 */

void FUN_1403287a0(longlong param_1,int param_2)

{
  undefined4 *puVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  puVar1 = *(undefined4 **)(param_1 + 0x20);
  if (puVar1 == (undefined4 *)0x0) {
    puVar1 = (undefined4 *)(param_1 + 0x28);
  }
  lVar2 = (longlong)param_2;
  *(undefined4 *)(param_1 + 0xa11c + lVar2 * 4) = *puVar1;
  if (DAT_1419b7fb0 == (undefined4 *)0x0) {
    uVar3 = DAT_1419b7fb8;
  }
  else {
    uVar3 = *DAT_1419b7fb0;
  }
  *(undefined4 *)(param_1 + 0xa124 + lVar2 * 4) = uVar3;
  *(undefined4 *)(param_1 + 0xa12c + lVar2 * 4) = *(undefined4 *)(param_1 + 0x35d4);
  *(undefined4 *)(param_1 + 0xa134 + lVar2 * 4) = *(undefined4 *)(param_1 + 0x35d8);
  *(undefined4 *)(param_1 + 0xa13c + lVar2 * 4) = *(undefined4 *)(param_1 + 0x35dc);
  *(undefined4 *)(param_1 + 0xa144 + lVar2 * 4) = *(undefined4 *)(param_1 + 0x35e0);
  *(undefined4 *)(param_1 + 0xa14c + lVar2 * 4) = *(undefined4 *)(param_1 + 0x35bc);
  *(undefined4 *)(param_1 + 0xa15c + lVar2 * 4) = *(undefined4 *)(param_1 + 0x35c0);
  *(undefined4 *)(param_1 + 0xa154 + lVar2 * 4) = *(undefined4 *)(param_1 + 0x35c4);
  FUN_14004a2a0(param_1,0);
  FUN_140038280(&DAT_1419b7f90,0);
  puVar1 = &DAT_1419b8218;
  if (DAT_1419b8210 != (undefined4 *)0x0) {
    puVar1 = DAT_1419b8210;
  }
  *(undefined4 *)(param_1 + 0x35d4) = *puVar1;
  puVar1 = &DAT_1419b8218;
  if (DAT_1419b8210 != (undefined4 *)0x0) {
    puVar1 = DAT_1419b8210;
  }
  *(undefined4 *)(param_1 + 0x35e0) = *puVar1;
  *(undefined4 *)(param_1 + 0x35bc) = 0x3f800000;
  FUN_1404c4ae0(param_1 + 0x35a0);
  return;
}



/* 1403288c0  FUN_1403288c0  size=159 */

/* [analysis] engine; 159 bytes, 29 instrs, 0 branches; callers: 5, callees: 3 */

void FUN_1403288c0(longlong param_1,int param_2)

{
  longlong lVar1;
  
  lVar1 = (longlong)param_2;
  FUN_14004a2a0(param_1,*(undefined4 *)(param_1 + 0xa11c + lVar1 * 4));
  FUN_140038280(&DAT_1419b7f90,*(undefined4 *)(param_1 + 0xa124 + lVar1 * 4));
  *(undefined4 *)(param_1 + 0x35d4) = *(undefined4 *)(param_1 + 0xa12c + lVar1 * 4);
  *(undefined4 *)(param_1 + 0x35d8) = *(undefined4 *)(param_1 + 0xa134 + lVar1 * 4);
  *(undefined4 *)(param_1 + 0x35dc) = *(undefined4 *)(param_1 + 0xa13c + lVar1 * 4);
  *(undefined4 *)(param_1 + 0x35e0) = *(undefined4 *)(param_1 + 0xa144 + lVar1 * 4);
  *(undefined4 *)(param_1 + 0x35bc) = *(undefined4 *)(param_1 + 0xa14c + lVar1 * 4);
  *(undefined4 *)(param_1 + 0x35c0) = *(undefined4 *)(param_1 + 0xa15c + lVar1 * 4);
  *(undefined4 *)(param_1 + 0x35c4) = *(undefined4 *)(param_1 + 0xa154 + lVar1 * 4);
  FUN_1404c4ae0();
  return;
}



/* 140328970  FUN_140328970  size=165 */

/* [analysis] engine; 165 bytes, 44 instrs, 9 branches; callers: 0, callees: 5 */

void FUN_140328970(void)

{
  int iVar1;
  float *pfVar2;
  undefined4 uVar3;
  int local_res8;
  
  iVar1 = FUN_140032670(&DAT_140e63d90);
  if (iVar1 == 0) {
    local_res8 = 2;
  }
  else if (iVar1 == 1) {
    local_res8 = 0;
  }
  else if (iVar1 == 2) {
    local_res8 = 1;
  }
  iVar1 = FUN_140032670(&DAT_140e63d90);
  if ((iVar1 == 2) && (local_res8 == 1)) {
    pfVar2 = (float *)&DAT_1419b8218;
    if (DAT_1419b8210 != (float *)0x0) {
      pfVar2 = DAT_1419b8210;
    }
    uVar3 = FUN_1405ebd60(DAT_140e67364 / *pfVar2);
  }
  else {
    uVar3 = 0;
  }
  FUN_1400241f0(&DAT_1419b7f90,uVar3);
  uVar3 = FUN_140032530(&DAT_140e63d90,local_res8);
  FUN_140321310(uVar3,0);
  DAT_140e65ada = 0;
  return;
}



/* 140328a50  FUN_140328a50  size=130 */

/* [analysis] engine; 130 bytes, 35 instrs, 8 branches; callers: 6, callees: 0 */

double FUN_140328a50(longlong param_1)

{
  int iVar1;
  float *pfVar2;
  int *piVar3;
  
  piVar3 = *(int **)(param_1 + 0x150);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)(param_1 + 0x158);
  }
  iVar1 = *piVar3;
  if (iVar1 == 0) {
    piVar3 = *(int **)(param_1 + 0x280);
    if (piVar3 == (int *)0x0) {
      piVar3 = (int *)(param_1 + 0x288);
    }
    if (*piVar3 == 1) {
      return DAT_141a0b920;
    }
    return *(double *)(param_1 + 0x8e90);
  }
  if (iVar1 != 1) {
    if (iVar1 == 2) {
      pfVar2 = *(float **)(param_1 + 0x3040);
      if (pfVar2 == (float *)0x0) {
        pfVar2 = (float *)(param_1 + 0x3048);
      }
      return (double)*pfVar2;
    }
    if (iVar1 != 3) {
      return DAT_1419d5a10;
    }
  }
  return 360.0;
}



/* 140328ae0  FUN_140328ae0  size=203 */

/* [analysis] engine; 203 bytes, 35 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_140328ae0(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 *puVar3;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined1 local_18 [16];
  
  local_28 = *(undefined4 *)(param_1 + 0x23e8);
  local_24 = 0x3f800000;
  local_20 = 0x3f000000;
  puVar3 = (undefined4 *)FUN_140442b00(local_18,&local_28);
  uVar1 = puVar3[1];
  uVar2 = puVar3[2];
  *(undefined4 *)(param_1 + 0x23f0) = *puVar3;
  *(undefined4 *)(param_1 + 0x23f4) = uVar1;
  *(undefined4 *)(param_1 + 0x23f8) = uVar2;
  *(undefined4 *)(param_1 + 0x23fc) = 0x3f800000;
  local_28 = *(undefined4 *)(param_1 + 0x23ec);
  local_24 = 0x3f800000;
  local_20 = 0x3f000000;
  puVar3 = (undefined4 *)FUN_140442b00(local_18,&local_28);
  uVar1 = puVar3[1];
  uVar2 = puVar3[2];
  *(undefined4 *)(param_1 + 0x2400) = *puVar3;
  *(undefined4 *)(param_1 + 0x2404) = uVar1;
  *(undefined4 *)(param_1 + 0x2408) = uVar2;
  *(undefined4 *)(param_1 + 0x23fc) = 0x3f000000;
  *(undefined4 *)(param_1 + 0x240c) = 0x3f000000;
  return;
}



/* 140328bc0  FUN_140328bc0  size=225 */

/* [analysis] engine; 225 bytes, 41 instrs, 0 branches; callers: 0, callees: 4 */

void FUN_140328bc0(longlong param_1)

{
  FUN_1400241f0(param_1 + 0x3020,0x43340000);
  FUN_140024340(param_1 + 0x3020);
  FUN_1400241f0(param_1 + 0x3150,0x41a00000);
  FUN_140024340(param_1 + 0x3150);
  FUN_1400241f0(param_1 + 0x33b0,0x3f800000);
  FUN_140024340(param_1 + 0x33b0);
  FUN_1400241f0(param_1 + 0x3280,0x3f800000);
  FUN_140024340(param_1 + 0x3280);
  *(undefined8 *)(param_1 + 0x34ec) = 0;
  *(undefined8 *)(param_1 + 0x34e4) = 0;
  *(undefined4 *)(param_1 + 0x34e0) = 0;
  FUN_14001f080(param_1 + 0x2e30,0);
  FUN_14001f1c0(param_1 + 0x2e30);
  FUN_14001f080(param_1 + 0x2f28,0);
  FUN_14001f1c0(param_1 + 0x2f28);
  return;
}



/* 140328cb0  FUN_140328cb0  size=1650 */

/* [analysis] engine; 1650 bytes, 398 instrs, 34 branches; callers: 18, callees: 9 */

undefined8 FUN_140328cb0(longlong param_1,char param_2)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  int iVar3;
  int *piVar4;
  char cVar5;
  uint uVar6;
  undefined4 uVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  int *piVar12;
  char *pcVar13;
  undefined4 uVar14;
  int iVar15;
  int *piVar16;
  uint uVar17;
  
  if (*(char *)(param_1 + 0x1d4c) == '\0') {
    return 0;
  }
  piVar4 = *(int **)(param_1 + 0x280);
  piVar12 = piVar4;
  if (piVar4 == (int *)0x0) {
    piVar12 = (int *)(param_1 + 0x288);
  }
  lVar11 = 0x2848;
  if (*piVar12 != 1) {
    lVar11 = 0x2718;
  }
  piVar16 = *(int **)(lVar11 + param_1);
  if (piVar16 == (int *)0x0) {
    lVar11 = 0x2850;
    if (*piVar12 != 1) {
      lVar11 = 0x2720;
    }
    piVar16 = (int *)(lVar11 + param_1);
  }
  pcVar13 = *(char **)(param_1 + 0x2610);
  iVar15 = *piVar16;
  if (pcVar13 == (char *)0x0) {
    pcVar13 = (char *)(param_1 + 0x2618);
  }
  uVar6 = 0x2002;
  if (*pcVar13 == '\0') {
    uVar6 = 2;
  }
  uVar17 = 0x101;
  if (0 < iVar15) {
    uVar17 = 0x301;
  }
  if ((param_2 != '\0') && (uVar17 = 0x1101, 0 < iVar15)) {
    uVar17 = 0x1301;
  }
  uVar17 = uVar17 | uVar6;
  if (*(char *)(param_1 + 0x1d4e) != '\0') {
    *(undefined4 *)(param_1 + 0x3550) = DAT_1407fba58;
    *(undefined4 *)(param_1 + 0x3554) = DAT_1407fba5c;
  }
  piVar12 = *(int **)(param_1 + 0x150);
  if (piVar12 == (int *)0x0) {
    piVar12 = (int *)(param_1 + 0x158);
  }
  if (*piVar12 == 0) {
    piVar12 = (int *)(param_1 + 0x288);
    if (piVar4 != (int *)0x0) {
      piVar12 = piVar4;
    }
    if (*piVar12 == 0) {
      if (DAT_141a0ac78 != (longlong *)0x0) {
        (**(code **)(*DAT_141a0ac78 + 0x18))();
      }
      FUN_1403009e0(param_1 + 0x3680,*(undefined4 *)(param_1 + 0x3550),
                    *(undefined4 *)(param_1 + 0x3554),uVar17,iVar15);
      uVar7 = *(undefined4 *)(param_1 + 0x3554);
      uVar14 = *(undefined4 *)(param_1 + 0x3550);
    }
    else {
      puVar1 = (undefined8 *)(param_1 + 0x3940);
      puVar2 = (undefined8 *)(param_1 + 0x3c00);
      *(undefined4 *)(param_1 + 0x3948) = *(undefined4 *)(param_1 + 0x3950);
      *(undefined4 *)(param_1 + 0x394c) = *(undefined4 *)(param_1 + 0x3954);
      *(undefined4 *)(param_1 + 0x3c08) = *(undefined4 *)(param_1 + 0x3c10);
      *(undefined4 *)(param_1 + 0x3c0c) = *(undefined4 *)(param_1 + 0x3c14);
      *puVar1 = 0;
      *puVar2 = 0;
      piVar12 = (int *)(param_1 + 0x288);
      if (*(int **)(param_1 + 0x280) != (int *)0x0) {
        piVar12 = *(int **)(param_1 + 0x280);
      }
      iVar3 = *piVar12;
      if (iVar3 == 1) {
        if (((DAT_141a0ac78 == (longlong *)0x0) ||
            ((**(code **)(*DAT_141a0ac78 + 8))(), DAT_141a0ac78 == (longlong *)0x0)) ||
           (cVar5 = (**(code **)(*DAT_141a0ac78 + 0x10))(), cVar5 == '\0')) {
          FUN_1405e49e0();
          if (DAT_141a0ac78 != (longlong *)0x0) {
            (**(code **)(*DAT_141a0ac78 + 0x18))();
          }
          FUN_1403232a0(param_1);
          return 0;
        }
        FUN_1405e3d30(&DAT_141a09510);
        FUN_1403009e0(puVar1,DAT_141a0b92c,DAT_141a0b930,uVar17,iVar15);
        FUN_1403009e0(puVar2,DAT_141a0b92c,DAT_141a0b930,uVar17,iVar15);
        FUN_14003a6b0(&DAT_141a0a558);
        FUN_1405e38d0(&DAT_141a09510);
        *(undefined4 *)(param_1 + 0x3550) = DAT_141a0b92c;
        uVar7 = DAT_141a0b930;
        uVar14 = *(undefined4 *)(param_1 + 0x3550);
        *(undefined4 *)(param_1 + 0x3554) = DAT_141a0b930;
      }
      else {
        if (iVar3 != 2) {
          if (iVar3 == 3) {
            if (DAT_141a0ac78 != (longlong *)0x0) {
              (**(code **)(*DAT_141a0ac78 + 0x18))();
            }
            FUN_1403009e0(puVar1,*(undefined4 *)(param_1 + 0x3550),*(int *)(param_1 + 0x3554) / 2,
                          uVar17,iVar15);
            FUN_1403009e0(puVar2,*(undefined4 *)(param_1 + 0x3550),*(int *)(param_1 + 0x3554) / 2,
                          uVar17,iVar15);
            uVar7 = *(undefined4 *)(param_1 + 0x3554);
            uVar14 = *(undefined4 *)(param_1 + 0x3550);
            goto LAB_140329174;
          }
          if (iVar3 != 4) {
            if (DAT_141a0ac78 != (longlong *)0x0) {
              (**(code **)(*DAT_141a0ac78 + 0x18))();
            }
            FUN_1403009e0(puVar1,*(undefined4 *)(param_1 + 0x3550),*(undefined4 *)(param_1 + 0x3554)
                          ,uVar17,iVar15);
            FUN_1403009e0(puVar2,*(undefined4 *)(param_1 + 0x3550),*(undefined4 *)(param_1 + 0x3554)
                          ,uVar17,iVar15);
            uVar7 = *(undefined4 *)(param_1 + 0x3554);
            uVar14 = *(undefined4 *)(param_1 + 0x3550);
            goto LAB_140329174;
          }
        }
        if (DAT_141a0ac78 != (longlong *)0x0) {
          (**(code **)(*DAT_141a0ac78 + 0x18))();
        }
        FUN_1403009e0(puVar1,*(int *)(param_1 + 0x3550) / 2,*(undefined4 *)(param_1 + 0x3554),uVar17
                      ,iVar15);
        FUN_1403009e0(puVar2,*(int *)(param_1 + 0x3550) / 2,*(undefined4 *)(param_1 + 0x3554),uVar17
                      ,iVar15);
        uVar7 = *(undefined4 *)(param_1 + 0x3554);
        uVar14 = *(undefined4 *)(param_1 + 0x3550);
      }
    }
  }
  else {
    if (DAT_141a0ac78 != (longlong *)0x0) {
      (**(code **)(*DAT_141a0ac78 + 0x18))();
    }
    pcVar13 = *(char **)(param_1 + 0x2610);
    if (pcVar13 == (char *)0x0) {
      pcVar13 = (char *)(param_1 + 0x2618);
    }
    uVar6 = 0x2002;
    if (*pcVar13 == '\0') {
      uVar6 = 2;
    }
    FUN_1403009e0(param_1 + 0x3680,*(undefined4 *)(param_1 + 0x3550),
                  *(undefined4 *)(param_1 + 0x3554),uVar6 | 0x100,iVar15);
    uVar17 = 0;
    if (0 < iVar15) {
      uVar17 = 0x200;
    }
    if ((*(byte *)(param_1 + 0x5cf8) & 1) == 0) {
      FUN_140306780();
    }
    else {
      FUN_140307070(param_1 + 0x3ec0,*(undefined4 *)(param_1 + 0x3544),
                    *(undefined4 *)(param_1 + 0x3544),uVar6 | 0x1c0,uVar17 | uVar6 | 0x30001,iVar15)
      ;
    }
    if ((*(byte *)(param_1 + 0x7b38) & 1) == 0) {
      FUN_140306780();
    }
    else {
      FUN_140307070(param_1 + 0x5d00,*(undefined4 *)(param_1 + 0x354c),
                    *(undefined4 *)(param_1 + 0x354c),0x20c2,0,0);
    }
    uVar7 = *(undefined4 *)(param_1 + 0x5598);
    uVar14 = *(undefined4 *)(param_1 + 0x5594);
  }
LAB_140329174:
  *(undefined4 *)(param_1 + 0x1e5c) = uVar14;
  *(undefined4 *)(param_1 + 0x1e60) = uVar7;
  FUN_140321be0(param_1);
  lVar11 = *(longlong *)(param_1 + 0x7b40);
  if (lVar11 != 0) {
    iVar15 = *(int *)(lVar11 + 0x18c);
    iVar3 = *(int *)(lVar11 + 400);
    iVar8 = 1;
    if (1 < iVar15) {
      iVar8 = iVar15;
    }
    *(undefined8 *)(param_1 + 0x1d5c) = 0;
    iVar9 = 1;
    if (1 < iVar3) {
      iVar9 = iVar3;
    }
    *(float *)(param_1 + 0x1d64) = 1.0 / (float)iVar8;
    iVar8 = 1;
    if (1 < iVar15 >> 1) {
      iVar8 = iVar15 >> 1;
    }
    iVar10 = 1;
    if (1 < iVar3 >> 1) {
      iVar10 = iVar3 >> 1;
    }
    *(float *)(param_1 + 0x1d68) = 1.0 / (float)iVar9;
    iVar9 = 1;
    if (1 < iVar15 >> 2) {
      iVar9 = iVar15 >> 2;
    }
    *(float *)(param_1 + 0x1d6c) = 1.0 / (float)iVar8;
    iVar8 = 1;
    if (1 < iVar3 >> 2) {
      iVar8 = iVar3 >> 2;
    }
    *(float *)(param_1 + 0x1d70) = 1.0 / (float)iVar10;
    *(float *)(param_1 + 0x1d74) = 1.0 / (float)iVar9;
    iVar9 = 1;
    if (1 < iVar15 >> 3) {
      iVar9 = iVar15 >> 3;
    }
    *(float *)(param_1 + 0x1d78) = 1.0 / (float)iVar8;
    iVar8 = 1;
    if (1 < iVar3 >> 3) {
      iVar8 = iVar3 >> 3;
    }
    *(float *)(param_1 + 0x1d7c) = 1.0 / (float)iVar9;
    iVar9 = 1;
    if (1 < iVar15 >> 4) {
      iVar9 = iVar15 >> 4;
    }
    *(float *)(param_1 + 0x1d80) = 1.0 / (float)iVar8;
    iVar15 = 1;
    if (1 < iVar3 >> 4) {
      iVar15 = iVar3 >> 4;
    }
    *(float *)(param_1 + 0x1d84) = 1.0 / (float)iVar9;
    *(float *)(param_1 + 0x1d88) = 1.0 / (float)iVar15;
  }
  FUN_1403232a0(param_1);
  return 1;
}



/* 140329330  FUN_140329330  size=111 */

/* [analysis] engine; 111 bytes, 30 instrs, 4 branches; callers: 0, callees: 5 */

void FUN_140329330(undefined8 param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_140032670(&DAT_140e63d90);
  if (iVar1 == param_2) {
    return;
  }
  iVar1 = FUN_140032670(&DAT_140e63d90);
  if ((iVar1 == 2) && (param_2 == 1)) {
    uVar2 = FUN_1405ebd60(DAT_140e67364);
  }
  else {
    uVar2 = 0;
  }
  FUN_1400241f0(&DAT_1419b7f90,uVar2);
  uVar2 = FUN_140032530(&DAT_140e63d90,param_2);
  FUN_140321310(uVar2,0);
  return;
}



/* 1403293b0  FUN_1403293b0  size=93 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 93 bytes, 25 instrs, 2 branches; callers: 0, callees: 4 */

void FUN_1403293b0(undefined8 param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  undefined1 auStack_38 [32];
  undefined8 *local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStack_38;
  local_18 = param_2;
  if (param_2 != &DAT_140e65ab0) {
    puVar1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar1 = (undefined8 *)*param_2;
    }
    FUN_140019160(&DAT_140e65ab0,puVar1,param_2[2]);
  }
  FUN_140325090();
  FUN_14001b7b0(param_2);
  return;
}



/* 140329470  FUN_140329470  size=160 */

/* [analysis] engine; 160 bytes, 34 instrs, 6 branches; callers: 2, callees: 1 */

void FUN_140329470(undefined8 param_1,int param_2,int param_3)

{
  int *piVar1;
  char *pcVar2;
  undefined8 uVar3;
  
  if ((param_2 != DAT_140e672f0) || (param_3 != DAT_140e672f4)) {
    piVar1 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar1 = DAT_140e64010;
    }
    DAT_140e672f0 = param_2;
    DAT_140e672f4 = param_3;
    if (*piVar1 == 1) {
      if (DAT_141a0ac78 != (longlong *)0x0) {
                    /* WARNING: Could not recover jumptable at 0x0001403294c3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(*DAT_141a0ac78 + 0x40))();
        return;
      }
    }
    else if (DAT_140e65add != '\0') {
      pcVar2 = &DAT_140e661b8;
      if (DAT_140e661b0 != (char *)0x0) {
        pcVar2 = DAT_140e661b0;
      }
      uVar3 = 0x2002;
      if (*pcVar2 != '\0') {
        uVar3 = 0x2102;
      }
      FUN_1403051e0(&DAT_140e6cf38,param_2,param_3,uVar3,0);
    }
  }
  return;
}



/* 140329560  FUN_140329560  size=247 */

/* [analysis] engine; 247 bytes, 55 instrs, 6 branches; callers: 1, callees: 8 */

void FUN_140329560(longlong param_1,undefined8 param_2,undefined1 param_3,undefined1 param_4,
                  longlong param_5)

{
  int *piVar1;
  
  *(undefined1 *)(param_1 + 0xa0ba) = param_4;
  *(undefined1 *)(param_1 + 0x1d53) = 1;
  FUN_140328360(param_1,param_2,0);
  FUN_1405f3b80(param_1 + 0x7b50,&DAT_1419d46d0,0x1658);
  FUN_140328430(param_1);
  FUN_1404c51a0(param_1 + 0x35a0,1,0xfe967699);
  FUN_14031e1a0(param_1);
  piVar1 = *(int **)(param_1 + 0x150);
  if (piVar1 == (int *)0x0) {
    piVar1 = (int *)(param_1 + 0x158);
  }
  if (*piVar1 == 0) {
    piVar1 = *(int **)(param_1 + 0x280);
    if (piVar1 == (int *)0x0) {
      piVar1 = (int *)(param_1 + 0x288);
    }
    if (*piVar1 == 0) goto LAB_140329614;
  }
  FUN_1405f3b80(&DAT_1419d46d0,param_1 + 0x7b50,0x1658);
LAB_140329614:
  if (param_5 == 0) {
    FUN_14031ac50(param_1,param_3);
  }
  else {
    FUN_14031b300();
  }
  FUN_140328700(param_1);
  *(undefined1 *)(param_1 + 0x1d53) = 0;
  *(undefined1 *)(param_1 + 0xa0ba) = 0;
  return;
}



/* 140329660  FUN_140329660  size=4055 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 4055 bytes, 896 instrs, 155 branches; api: glDisable (OPENGL32.DLL),
   glEnable (OPENGL32.DLL), glDepthMask (OPENGL32.DLL); text: "Pre-DrawUniverse"
   "seRenderer::DrawUniverseOnScreen"; callers: 2, callees: 27 */

void FUN_140329660(longlong param_1,char param_2)

{
  longlong lVar1;
  undefined1 auVar2 [12];
  float *pfVar3;
  undefined1 uVar4;
  char cVar5;
  char *pcVar6;
  uint *puVar7;
  undefined8 *puVar8;
  float *pfVar9;
  int *piVar10;
  byte bVar11;
  uint uVar12;
  ulonglong uVar13;
  char *pcVar14;
  longlong lVar15;
  undefined1 *puVar16;
  int iVar17;
  int iVar18;
  longlong *plVar19;
  int *piVar20;
  int *piVar21;
  int iVar22;
  bool bVar23;
  undefined4 uVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  undefined1 auVar33 [12];
  undefined1 auVar34 [16];
  float fVar35;
  float fVar36;
  undefined1 auStack_1b8 [32];
  int local_198;
  char local_188;
  char local_187;
  int local_184;
  int local_180;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined1 local_e8 [16];
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_1b8;
  local_188 = param_2;
  FUN_14030fb00(L"Pre-DrawUniverse");
  pcVar14 = DAT_141a00290;
  piVar20 = *(int **)(param_1 + 0x280);
  if (piVar20 == (int *)0x0) {
    piVar20 = (int *)(param_1 + 0x288);
  }
  local_184 = *piVar20;
  piVar20 = (int *)(param_1 + 0x158);
  piVar21 = *(int **)(param_1 + 0x150);
  piVar10 = piVar20;
  if (piVar21 != (int *)0x0) {
    piVar10 = piVar21;
  }
  local_180 = *piVar10;
  if ((DAT_140eaf57e == '\0') && (local_184 != 1)) {
    piVar10 = piVar20;
    if (piVar21 != (int *)0x0) {
      piVar10 = piVar21;
    }
    if (*piVar10 == 2) goto LAB_140329723;
    local_187 = '\0';
    piVar10 = piVar20;
    if (piVar21 != (int *)0x0) {
      piVar10 = piVar21;
    }
    if (*piVar10 == 3) goto LAB_140329723;
  }
  else {
LAB_140329723:
    local_187 = '\x01';
  }
  lVar15 = (longlong)*(int *)(PTR_DAT_1407eab00 + 4);
  pcVar6 = &DAT_1419f8908;
  if (DAT_1419f8900 != (char *)0x0) {
    pcVar6 = DAT_1419f8900;
  }
  if (*pcVar6 == '\0') {
    bVar23 = false;
  }
  else {
    lVar1 = *(longlong *)(lVar15 + 0x1407eb3a0);
    if (lVar1 == *(longlong *)(lVar15 + 0x1407eb3a8)) {
      bVar23 = false;
    }
    else if (*(int *)(lVar1 + 0x24c) < 0) {
      bVar23 = -1 < *(int *)((longlong)*(int *)(lVar15 + 0x1407eb0e8) * 0x2e00 + 0x24c + lVar1);
    }
    else {
      bVar23 = true;
    }
  }
  if (((*(ushort *)(&DAT_1407ead4c + lVar15) & 0x1c0) == 0) ||
     ((*(int *)(lVar15 + 0x1407eb0e4) != 2 && (bVar23)))) {
    fVar36 = 0.0;
  }
  else {
    fVar36 = *(float *)(lVar15 + 0x1407ead44);
  }
  pfVar9 = (float *)&DAT_1419b36f8;
  if (DAT_1419b36f0 != (float *)0x0) {
    pfVar9 = DAT_1419b36f0;
  }
  pcVar6 = &DAT_141a00298;
  if (DAT_141a00290 != (char *)0x0) {
    pcVar6 = DAT_141a00290;
  }
  fVar35 = *pfVar9;
  if (*pcVar6 == '\0') {
    FUN_1405ebd60();
    fVar35 = (float)FUN_1405eb2b0();
    fVar35 = fVar35 * 0.1;
    DAT_14080b568 = -2.0;
    if ((-2.0 <= fVar35) && (DAT_14080b568 = 2.0, fVar35 <= 2.0)) {
      DAT_14080b568 = fVar35;
    }
    if ((local_184 == 1) && (DAT_14080b568 <= -1.3)) {
      DAT_14080b568 = -1.3;
    }
  }
  else {
    if (fVar35 <= 0.0) {
      fVar35 = 0.0;
    }
    DAT_14080b568 = fVar35;
  }
  uVar12 = DAT_140855110;
  if (DAT_140855110 == (DAT_140855110 / 100) * 100) {
    FUN_1404bab70(&DAT_1419b4910);
  }
  pfVar3 = DAT_141a0a578;
  pfVar9 = *(float **)(param_1 + 0x22d8);
  if (pfVar9 == (float *)0x0) {
    pfVar9 = (float *)(param_1 + 0x22e0);
  }
  fVar35 = 1.0;
  if (1.0 <= *pfVar9) {
    fVar35 = *pfVar9;
  }
  DAT_14075f6f4 = fVar35 * 0.00025 * 3.2407792e-14;
  DAT_140829598 = 1.0 / DAT_14075f6f4;
  if (local_184 == 1) {
    pfVar9 = (float *)&DAT_141a0a580;
    if (DAT_141a0a578 != (float *)0x0) {
      pfVar9 = DAT_141a0a578;
    }
    DAT_14075f70c = DAT_14075f708 * *pfVar9;
  }
  else {
    DAT_14075f70c = DAT_14075f704;
  }
  fVar35 = (float)FUN_1405ebd60(DAT_14075f0d8 + 1.0);
  iVar17 = local_180;
  DAT_14080d50c = 1.0 / fVar35;
  if (DAT_14080817c == 2) {
    DAT_14080d50c = DAT_14080d50c + DAT_14080d50c;
  }
  if (local_184 == 1) {
    pfVar9 = (float *)&DAT_141a0a580;
    if (pfVar3 != (float *)0x0) {
      pfVar9 = pfVar3;
    }
    fVar35 = *pfVar9;
  }
  else {
    fVar35 = 1.0;
  }
  if ((*(uint *)(param_1 + 0xa0e0) <= uVar12) || (*(double *)(param_1 + 0xa0e8) <= DAT_1408550c0)) {
LAB_140329a91:
    uVar4 = 1;
  }
  else {
    pcVar6 = &DAT_141a00298;
    if (pcVar14 != (char *)0x0) {
      pcVar6 = pcVar14;
    }
    if (*pcVar6 != '\0') goto LAB_140329a91;
    uVar4 = 0;
  }
  iVar18 = 0;
  *(undefined1 *)(param_1 + 0x9e7d) = uVar4;
  *(undefined1 *)(param_1 + 0x9e7c) = uVar4;
  if (local_180 != 0) {
    DAT_140d8dbb0 = 0;
    *(undefined4 *)(param_1 + 0x96d4) = 0;
    *(undefined4 *)(param_1 + 0x976c) = 0;
  }
  if ((((local_188 != '\0') && (FUN_140258200(), *(char *)(DAT_14080b510 + 0x1d53) == '\0')) &&
      (DAT_140c9fb08 == '\0')) && (((DAT_1419fbae8 & 1) != 0 || ((DAT_1419fbae8 & 2) != 0)))) {
    if (DAT_141a00290 == (char *)0x0) {
      cVar5 = DAT_141a00298;
    }
    else {
      cVar5 = *DAT_141a00290;
    }
    if (cVar5 == '\0') {
      if (DAT_1419f9d80 == (int *)0x0) {
        iVar25 = DAT_1419f9d88;
      }
      else {
        iVar25 = *DAT_1419f9d80;
      }
      if (iVar25 == 2) goto LAB_140329b71;
      if (DAT_140d8ad50 == (uint *)0x0) {
        puVar7 = (uint *)0x0;
        uVar12 = DAT_140d8ad58;
      }
      else {
        puVar7 = DAT_140d8ad50;
        uVar12 = *DAT_140d8ad50;
      }
      if ((int)uVar12 < 1) goto LAB_140329b71;
      uVar12 = DAT_140d8ad58;
      if (puVar7 != (uint *)0x0) {
        uVar12 = *puVar7;
      }
      if (DAT_140855110 % uVar12 == 0) goto LAB_140329b71;
    }
    else {
LAB_140329b71:
      iVar25 = 0;
      iVar22 = 0;
      if ((0 < (int)DAT_140d8af90._4_4_) && (7 < DAT_140d8af90._4_4_)) {
        iVar29 = 0;
        iVar30 = 0;
        iVar31 = 0;
        iVar32 = 0;
        iVar25 = 0;
        iVar26 = 0;
        iVar27 = 0;
        iVar28 = 0;
        uVar12 = DAT_140d8af90._4_4_ & 0x80000007;
        if ((int)uVar12 < 0) {
          uVar12 = (uVar12 - 1 | 0xfffffff8) + 1;
        }
        lVar15 = 0;
        piVar21 = (int *)(ram0x000140d8afa0 + 0x4b68);
        do {
          iVar22 = iVar22 + 8;
          lVar15 = lVar15 + 8;
          iVar29 = iVar29 + (uint)(piVar21[-0xc94] == (int)DAT_1406d6550);
          iVar30 = iVar30 + (uint)(piVar21[-0x64a] == DAT_1406d6550._4_4_);
          iVar31 = iVar31 + (uint)(*piVar21 == DAT_1406d6550._8_4_);
          iVar32 = iVar32 + (uint)(piVar21[0x64a] == DAT_1406d6550._12_4_);
          iVar25 = iVar25 + (uint)(piVar21[0xc94] == (int)DAT_1406d6550);
          iVar26 = iVar26 + (uint)(piVar21[0x12de] == DAT_1406d6550._4_4_);
          iVar27 = iVar27 + (uint)(piVar21[0x1928] == DAT_1406d6550._8_4_);
          iVar28 = iVar28 + (uint)(piVar21[0x1f72] == DAT_1406d6550._12_4_);
          piVar21 = piVar21 + 0x3250;
        } while (lVar15 < (int)(DAT_140d8af90._4_4_ - uVar12));
        iVar25 = iVar25 + iVar29 + iVar27 + iVar31 + iVar26 + iVar30 + iVar28 + iVar32;
      }
      if (iVar22 < (int)DAT_140d8af90._4_4_) {
        piVar21 = (int *)((longlong)iVar22 * 0x1928 + 0x1918 + ram0x000140d8afa0);
        uVar13 = (ulonglong)(DAT_140d8af90._4_4_ - iVar22);
        do {
          iVar22 = *piVar21;
          piVar21 = piVar21 + 0x64a;
          iVar26 = iVar25 + 1;
          if (iVar22 != 2) {
            iVar26 = iVar25;
          }
          iVar25 = iVar26;
          uVar13 = uVar13 - 1;
        } while (uVar13 != 0);
      }
      if (((int)DAT_140d8af9c <= iVar25) && (iVar25 = 0, 0 < (int)DAT_140d8af90._4_4_)) {
        lVar15 = 0;
        do {
          *(undefined4 *)(ram0x000140d8afa0 + 0x1918 + lVar15) = 0;
          lVar15 = lVar15 + 0x1928;
          iVar25 = iVar25 + 1;
        } while (iVar25 < (int)DAT_140d8af90._4_4_);
      }
    }
    DAT_140d8af9c._0_4_ = 0;
  }
  bVar23 = true;
  FUN_1405f3b80(param_1 + 0x7b50,&DAT_1419d46d0,0x1658);
  *(undefined4 *)(param_1 + 0x1d44) = 0;
  if (0 < *(int *)(param_1 + 0x1d40)) {
    iVar25 = 0;
    local_178 = 0;
    uStack_170 = 0x40000000;
    do {
      piVar21 = *(int **)(param_1 + 0x280);
      if (piVar21 == (int *)0x0) {
        piVar21 = (int *)(param_1 + 0x288);
      }
      if (*piVar21 == 0) {
        lVar15 = param_1 + 0x3680;
      }
      else {
        if (iVar25 < 0) {
          iVar25 = 0;
        }
        else if (1 < iVar25) {
          iVar25 = 1;
        }
        lVar15 = (longlong)iVar25 * 0x2c0 + 0x3940 + param_1;
      }
      *(longlong *)(param_1 + 0x7b40) = lVar15;
      *(longlong *)(param_1 + 0x7b48) = param_1 + 0x3ec0;
      cVar5 = FUN_140328430(param_1);
      iVar25 = local_184;
      if (cVar5 != '\0') {
        if ((iVar17 == 0) && (local_188 != '\0')) {
          DAT_140d8dbb0 = 0;
          *(undefined4 *)(param_1 + 0x96d4) = 0;
          *(undefined4 *)(param_1 + 0x976c) = 0;
        }
        if ((((local_184 == 1) && (DAT_141a0b8d3 != '\0')) && (DAT_14080817c != 0)) &&
           (DAT_14080817c != 3)) {
          glDisable(0xbe2);
          glEnable(0xb71);
          glDepthMask(1);
          FUN_14032b890(param_1,0);
          if (DAT_14080817c == 1) {
            uVar24 = 0x3f800000;
          }
          else {
            uVar24 = 0xbf800000;
          }
          local_e8._0_8_ = 0xbf800000bf800000;
          local_e8._12_4_ = 0x3f800000;
          auVar2._4_8_ = local_e8._8_8_;
          auVar2._0_4_ = 0xbf800000;
          auVar33._0_8_ = auVar2._0_8_ << 0x20;
          auVar33._8_4_ = 0xbf800000;
          auVar34._0_8_ = auVar33._4_8_;
          auVar34._8_4_ = uVar24;
          auVar34._12_4_ = 0x3f800000;
          local_128 = _DAT_1407fb820;
          uStack_120 = uRam00000001407fb828;
          local_e8 = auVar34;
          puVar8 = (undefined8 *)FUN_140195db0();
          *puVar8 = 0x40000000;
          puVar8[1] = 0;
          puVar8[2] = 0x4000000000000000;
          puVar8[3] = 0;
          puVar8[4] = local_178;
          puVar8[5] = uStack_170;
          *(undefined1 (*) [16])(puVar8 + 6) = auVar34;
          puVar8[8] = local_128;
          puVar8[9] = uStack_120;
          (*DAT_1408026a0)(DAT_1407ee680);
          if (DAT_141a0ac78 != (longlong *)0x0) {
            (**(code **)(*DAT_141a0ac78 + 0x88))(DAT_141a0ac78,*(undefined4 *)(param_1 + 0x1d44));
          }
          FUN_1402d3300(&DAT_1407ee680);
          FUN_14032b8f0(param_1);
          glDisable(0xb71);
          glEnable(0xbe2);
        }
        if (local_188 == '\0') {
          iVar17 = local_180;
        }
        else {
          if (bVar23) {
            bVar23 = false;
            DAT_140807cbc = 0;
            if ((99 < DAT_140855110 - _DAT_14080b5f4) && (DAT_140762a88 < 9)) {
              DAT_140762a88 = DAT_140762a88 + 1;
            }
            piVar21 = &DAT_140e82648;
            if (DAT_140e82640 != (int *)0x0) {
              piVar21 = DAT_140e82640;
            }
            if (*piVar21 < DAT_140762a88) {
              piVar21 = &DAT_140e82648;
              if (DAT_140e82640 != (int *)0x0) {
                piVar21 = DAT_140e82640;
              }
              DAT_140762a88 = *piVar21;
            }
            DAT_140807c3d = 0;
            if ((99 < DAT_140855110 - _DAT_14080b558) && (DAT_140763cd8 < 10)) {
              DAT_140763cd8 = DAT_140763cd8 + 1;
            }
            piVar21 = &DAT_140e82778;
            if (DAT_140e82770 != (int *)0x0) {
              piVar21 = DAT_140e82770;
            }
            if (*piVar21 < DAT_140763cd8) {
              piVar21 = &DAT_140e82778;
              if (DAT_140e82770 != (int *)0x0) {
                piVar21 = DAT_140e82770;
              }
              DAT_140763cd8 = *piVar21;
            }
            FUN_1404c51a0(param_1 + 0x35a0,1);
            FUN_1405f43a0(param_1 + 0x9a50,0);
            FUN_14045ea50();
            *(float *)(param_1 + 0x1d18) = fVar35;
            pfVar9 = *(float **)(param_1 + 0x1ad8);
            if (pfVar9 == (float *)0x0) {
              pfVar9 = (float *)(param_1 + 0x1ae0);
            }
            *(float *)(param_1 + 0x1d1c) = fVar35 * *pfVar9;
          }
          FUN_14031e1a0(param_1);
          piVar21 = *(int **)(param_1 + 0x280);
          if (piVar21 == (int *)0x0) {
            piVar21 = (int *)(param_1 + 0x288);
          }
          if (*piVar21 == 0) {
            piVar21 = *(int **)(param_1 + 0x150);
            piVar10 = piVar20;
            if (piVar21 != (int *)0x0) {
              piVar10 = piVar21;
            }
            if (*piVar10 == 2) goto LAB_14032a0a5;
            piVar10 = piVar20;
            if (piVar21 != (int *)0x0) {
              piVar10 = piVar21;
            }
            if (*piVar10 == 3) goto LAB_14032a0a5;
          }
          else {
LAB_14032a0a5:
            piVar21 = &DAT_1419f94f8;
            if (DAT_1419f94f0 != (int *)0x0) {
              piVar21 = DAT_1419f94f0;
            }
            if (*piVar21 != 0) {
              FUN_140380fb0();
            }
          }
          if (DAT_140807ed4 != '\0') {
            pcVar14 = &DAT_140e7f7b0;
            if (DAT_140e7f7a8 != (char *)0x0) {
              pcVar14 = DAT_140e7f7a8;
            }
            if (*pcVar14 != '\0') {
              pcVar14 = &DAT_140e7f8a8;
              if (DAT_140e7f8a0 != (char *)0x0) {
                pcVar14 = DAT_140e7f8a0;
              }
              if (*pcVar14 != '\0') {
                FUN_14018d640();
              }
            }
          }
          if ((0.0 < fVar36) && (local_187 != '\0')) {
            FUN_140372b00(&DAT_140eac970);
          }
          if ((iVar25 == 1) && (DAT_141a0ac78 != (longlong *)0x0)) {
            (**(code **)(*DAT_141a0ac78 + 0x90))();
          }
          iVar17 = local_180;
          if (local_180 == 0) {
            puVar16 = *(undefined1 **)(param_1 + 0x2968);
            if (puVar16 == (undefined1 *)0x0) {
              puVar16 = (undefined1 *)(param_1 + 0x2970);
            }
            FUN_14031ac50(param_1,*puVar16);
          }
          else if (*(longlong *)(param_1 + 0x7b48) != 0) {
            FUN_1402fe550();
          }
        }
      }
      *(int *)(param_1 + 0x1d44) = *(int *)(param_1 + 0x1d44) + 1;
      iVar25 = *(int *)(param_1 + 0x1d44);
    } while (iVar25 < *(int *)(param_1 + 0x1d40));
  }
  if (*(int **)(param_1 + 0x150) != (int *)0x0) {
    piVar20 = *(int **)(param_1 + 0x150);
  }
  if (*piVar20 == 0) {
    piVar20 = *(int **)(param_1 + 0x280);
    if (piVar20 == (int *)0x0) {
      piVar20 = (int *)(param_1 + 0x288);
    }
    if (*piVar20 == 0) goto LAB_14032a24e;
  }
  FUN_1405f3b80(&DAT_1419d46d0,param_1 + 0x7b50,0x1658);
LAB_14032a24e:
  FUN_14031a3c0(param_1);
  if ((0.0 < fVar36) && (local_187 == '\0')) {
    if ((DAT_140eacae0 != 0) && (*(longlong *)(DAT_140eacae0 + 0x20) != 0)) {
      FUN_1402e8cc0();
    }
    pcVar14 = &DAT_1419f8908;
    if (DAT_1419f8900 != (char *)0x0) {
      pcVar14 = DAT_1419f8900;
    }
    if ((*pcVar14 == '\0') && ((&DAT_1407eb0ed)[*(int *)(PTR_DAT_1407eab00 + 4)] == '\0')) {
      bVar11 = 0;
    }
    else {
      bVar11 = 1;
    }
    local_198 = bVar11 + 1;
    FUN_14031eaf0(&DAT_140e63d90);
  }
  if ((*(longlong *)(param_1 + 0x9ec8) != 0) && ((*(byte *)(param_1 + 0xa0a8) & 3) != 0)) {
    pfVar9 = *(float **)(param_1 + 0x9f00);
    if (pfVar9 == (float *)0x0) {
      pfVar9 = (float *)(param_1 + 0x9f08);
    }
    if ((0.0 < *(float *)(param_1 + 0xa024) * *(float *)(param_1 + 0xa024) * *pfVar9) &&
       (lVar15 = FUN_1402e8cc0(), lVar15 != 0)) {
      local_198 = 0;
      FUN_14031eaf0(param_1,lVar15);
    }
  }
  FUN_14030fb00(L"seRenderer::DrawUniverseOnScreen");
  if ((DAT_140807c26 != '\0') && (1 < DAT_140764764)) {
    FUN_140300590(param_1 + 0x3680);
    piVar20 = *(int **)(param_1 + 0x280);
    if (piVar20 == (int *)0x0) {
      piVar20 = (int *)(param_1 + 0x288);
    }
    if (*piVar20 != 0) {
      FUN_140300590(param_1 + 0x3940);
      FUN_140300590(param_1 + 0x3c00);
    }
    piVar20 = *(int **)(param_1 + 0x150);
    if (piVar20 == (int *)0x0) {
      piVar20 = (int *)(param_1 + 0x158);
    }
    if (*piVar20 != 0) {
      FUN_140307120(param_1 + 0x3ec0);
      FUN_140307120(param_1 + 0x5d00);
    }
    if (*(longlong *)(param_1 + 0x7b40) != 0) {
      FUN_140300590();
    }
    iVar17 = 0;
    if (0 < (int)DAT_14082c244) {
      do {
        FUN_140307120((longlong)iVar17 * 0x1e40 + DAT_1408300d0);
        iVar17 = iVar17 + 1;
      } while (iVar17 < (int)DAT_14082c244);
    }
    iVar17 = 0;
    if (0 < DAT_14082c22c) {
      piVar20 = &DAT_14082c234;
      plVar19 = &DAT_1408300b0;
      iVar25 = DAT_14082c22c;
      do {
        iVar22 = 0;
        if (0 < *piVar20) {
          do {
            FUN_1403053c0((longlong)iVar22 * 0x18a8 + *plVar19 + 0x1748);
            iVar22 = iVar22 + 1;
          } while (iVar22 < *piVar20);
          iVar25 = DAT_14082c22c;
        }
        iVar17 = iVar17 + 1;
        plVar19 = plVar19 + 1;
        piVar20 = piVar20 + 1;
      } while (iVar17 < iVar25);
    }
    if ((DAT_1408300d8 != 0) && (iVar17 = 0, 0 < DAT_14082c244._4_4_)) {
      do {
        FUN_1403053c0((longlong)iVar17 * 0x18a8 + DAT_1408300d8 + 0x1748);
        iVar17 = iVar17 + 1;
      } while (iVar17 < DAT_14082c244._4_4_);
    }
    if ((DAT_1408300e0 != 0) && (iVar17 = 0, 0 < DAT_14082c24c)) {
      do {
        FUN_1403053c0((longlong)iVar17 * 0x18a8 + DAT_1408300e0 + 0x1748);
        iVar17 = iVar17 + 1;
      } while (iVar17 < DAT_14082c24c);
    }
    FUN_1403053c0(&DAT_14082ff20);
    if (DAT_140807c26 != '\0') {
      iVar17 = 0;
      if (0 < DAT_14082ff94) {
        do {
          FUN_1403053c0((longlong)iVar17 * 0x68 + DAT_14082ffa8);
          iVar17 = iVar17 + 1;
        } while (iVar17 < DAT_14082ff94);
      }
      FUN_1403053c0(&DAT_14082ffb0);
      FUN_1403053c0(&DAT_140830018);
    }
    FUN_140300590(&DAT_140d8afb0);
    if (0 < (int)DAT_140d8af90._4_4_) {
      do {
        FUN_1403053c0((longlong)iVar18 * 0x1928 + ram0x000140d8afa0 + 0x1748);
        iVar18 = iVar18 + 1;
      } while (iVar18 < (int)DAT_140d8af90._4_4_);
    }
    FUN_140300590(&DAT_141097d28);
    FUN_140300590(&DAT_140ec96e8);
    FUN_1403053c0(&DAT_140ec9a50);
    FUN_140300590(&DAT_141070a98);
  }
  return;
}



/* 14032a690  FUN_14032a690  size=132 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 132 bytes, 22 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0
    */

void FUN_14032a690(undefined8 param_1,float param_2,undefined8 *param_3,undefined4 param_4)

{
  _DAT_140e6de80 = *param_3;
  _DAT_140e6de88 = *(undefined4 *)(param_3 + 1);
  _DAT_140e6dbe0 = DAT_1408550c0;
  _DAT_140e6dbe8 = DAT_140e6dbf4;
  _DAT_140e6dbec = 1.0 / -param_2;
  _DAT_140e6dbf0 = param_4;
  if (DAT_140e6dbf8 != 0) {
    thunk_FUN_14014aa00(DAT_140e6dbf8,8);
  }
  DAT_140e6dbf8 = 0;
  return;
}



/* 14032a720  FUN_14032a720  size=104 */

/* [analysis] engine; 104 bytes, 20 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0
    */

void FUN_14032a720(longlong param_1,float param_2,undefined4 param_3)

{
  *(undefined8 *)(param_1 + 0x9e50) = DAT_1408550c0;
  *(undefined4 *)(param_1 + 0x9e58) = *(undefined4 *)(param_1 + 0x9e64);
  *(undefined4 *)(param_1 + 0x9e60) = param_3;
  *(float *)(param_1 + 0x9e5c) = 1.0 / param_2;
  if (*(longlong *)(param_1 + 0x9e68) != 0) {
    thunk_FUN_14014aa00(*(longlong *)(param_1 + 0x9e68),8);
  }
  *(undefined8 *)(param_1 + 0x9e68) = 0;
  return;
}



/* 14032a790  FUN_14032a790  size=883 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 883 bytes, 195 instrs, 33 branches; text: "Failed to set up VR mode: HMD is
   not detected " "Failed to set up stereoscopic mode "; callers: 14, callees: 18 */

void FUN_14032a790(longlong param_1,int param_2)

{
  int iVar1;
  undefined1 auVar2 [16];
  char cVar3;
  int *piVar4;
  int *piVar5;
  float fVar6;
  undefined1 auVar7 [16];
  
  do {
    piVar5 = *(int **)(param_1 + 0x4e0);
    piVar4 = (int *)(param_1 + 0x4e8);
    if (piVar5 != (int *)0x0) {
      piVar4 = piVar5;
    }
    if (*piVar4 != 0) {
      piVar4 = (int *)(param_1 + 0x4e8);
      if (piVar5 != (int *)0x0) {
        piVar4 = piVar5;
      }
      piVar5 = *(int **)(param_1 + 0x280);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)(param_1 + 0x288);
      }
      if (*piVar4 == *piVar5) {
        return;
      }
    }
    piVar5 = (int *)(param_1 + 0x288);
    if (*(int **)(param_1 + 0x280) != (int *)0x0) {
      piVar5 = *(int **)(param_1 + 0x280);
    }
    if (*piVar5 == param_2) {
      return;
    }
    if (param_2 == 1) {
      if (DAT_141a0b8d0 == '\0') {
        FUN_14029dca0("Failed to set up VR mode: HMD is not detected\n");
        return;
      }
LAB_14032a857:
      FUN_140032530(param_1 + 0x390,param_2);
      FUN_140032670(param_1 + 0x390);
    }
    else if (param_2 != 0) goto LAB_14032a857;
    if (DAT_140eaf57c != '\0') {
      if (param_2 != 1) {
        FUN_1402531e0(0);
        goto LAB_14032a910;
      }
      FUN_1402536d0();
switchD_14032a926_caseD_1:
      piVar5 = *(int **)(param_1 + 0x150);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)(param_1 + 0x158);
      }
      if (*piVar5 != 0) {
        FUN_14032ab30(param_1,0);
      }
      FUN_14004a210(param_1 + 0x260,1);
      *(undefined2 *)(param_1 + 0x1d48) = 0x101;
      *(undefined4 *)(param_1 + 0x1d40) = 2;
      if (*(char *)(param_1 + 14000) != '\0') {
        FUN_140300910();
      }
      FUN_1403230d0(param_1);
      DAT_1419d5a10 = DAT_141a0b920;
      DAT_1419d5a48 = DAT_141a0b920 / DAT_1419d5a30;
      goto LAB_14032aa0f;
    }
LAB_14032a910:
    switch(param_2) {
    case 0:
      FUN_14004a210(param_1 + 0x260,0);
      *(undefined2 *)(param_1 + 0x1d48) = 0x100;
      *(undefined4 *)(param_1 + 0x1d40) = 1;
      FUN_1403231a0(param_1);
      FUN_140323090(param_1);
      FUN_140322de0();
      break;
    case 1:
      goto switchD_14032a926_caseD_1;
    case 2:
    case 3:
    case 4:
      piVar5 = *(int **)(param_1 + 0x150);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)(param_1 + 0x158);
      }
      if (*piVar5 != 0) {
        FUN_14032ab30(param_1,0);
      }
      FUN_14004a210(param_1 + 0x260,param_2);
      *(undefined2 *)(param_1 + 0x1d48) = 0x101;
      goto LAB_14032a9d7;
    case 5:
    case 6:
      piVar5 = *(int **)(param_1 + 0x150);
      if (piVar5 == (int *)0x0) {
        piVar5 = (int *)(param_1 + 0x158);
      }
      if (*piVar5 != 0) {
        FUN_14032ab30(param_1,0);
      }
      FUN_14004a210(param_1 + 0x260,param_2);
      *(undefined2 *)(param_1 + 0x1d48) = 0x100;
LAB_14032a9d7:
      *(undefined4 *)(param_1 + 0x1d40) = 2;
      if (*(char *)(param_1 + 14000) != '\0') {
        FUN_140300910();
      }
      FUN_140323090(param_1);
      DAT_1419d5a10 = DAT_1419d5a30;
      DAT_1419d5a48 = DAT_1419d5a30 / DAT_1419d5a30;
LAB_14032aa0f:
      auVar7._0_8_ = DAT_1419d5a48 * DAT_1419d5a48;
      auVar7._8_8_ = 0;
      _DAT_1419d5a50 = auVar7._0_8_;
      if (DAT_1419d5a48 < 0.0) {
        _DAT_1419d5a58 = FUN_14014eb10();
      }
      else {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = DAT_1419d5a48;
        auVar7 = sqrtpd(auVar7,auVar2);
        _DAT_1419d5a58 = auVar7._0_8_;
      }
      fVar6 = (float)FUN_1405ef800(DAT_1419d5abc * 3.0);
      DAT_1419d5a68 = (1.0 / (double)fVar6) * (1.0 / (double)fVar6);
    }
    piVar5 = *(int **)(param_1 + 0x150);
    if (piVar5 == (int *)0x0) {
      piVar5 = (int *)(param_1 + 0x158);
    }
    iVar1 = *piVar5;
    if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
      *(undefined4 *)(param_1 + 0x3544) = *(undefined4 *)(param_1 + 0x3540);
      *(undefined4 *)(param_1 + 0x354c) = *(undefined4 *)(param_1 + 0x3548);
    }
    cVar3 = FUN_140328cb0(param_1,0);
    if (cVar3 != '\0') {
      FUN_140372940(&DAT_140eac970,1);
      FUN_14018ddc0();
      FUN_140193c30();
      return;
    }
    FUN_14029dca0("Failed to set up stereoscopic mode\n");
    param_2 = 0;
  } while( true );
}



/* 14032ab30  FUN_14032ab30  size=663 */

/* [analysis] engine; 663 bytes, 156 instrs, 31 branches; text: "Failed to set up projection mode ";
   callers: 17, callees: 12 */

void FUN_14032ab30(longlong param_1,int param_2)

{
  int iVar1;
  char cVar2;
  int *piVar3;
  int *piVar4;
  int *piVar5;
  
  do {
    piVar4 = *(int **)(param_1 + 0x4e0);
    piVar3 = (int *)(param_1 + 0x4e8);
    if (piVar4 != (int *)0x0) {
      piVar3 = piVar4;
    }
    if (*piVar3 != 0) {
      piVar3 = *(int **)(param_1 + 0x280);
      piVar5 = (int *)(param_1 + 0x4e8);
      if (piVar4 != (int *)0x0) {
        piVar5 = piVar4;
      }
      if (piVar3 == (int *)0x0) {
        piVar3 = (int *)(param_1 + 0x288);
      }
      if (*piVar5 == *piVar3) {
        return;
      }
    }
    piVar4 = *(int **)(param_1 + 0x150);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)(param_1 + 0x158);
    }
    if (*piVar4 == param_2) {
      return;
    }
    if (param_2 == 0) {
      FUN_14004a210();
      piVar4 = *(int **)(param_1 + 0x280);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)(param_1 + 0x288);
      }
      if (*piVar4 == 0) {
        FUN_140322de0();
      }
      else {
        FUN_14032a790(param_1);
      }
      FUN_140323210(param_1);
      FUN_140323090(param_1);
      *(undefined4 *)(param_1 + 0x1e5c) = *(undefined4 *)(param_1 + 0x3550);
      *(undefined4 *)(param_1 + 0x1e60) = *(undefined4 *)(param_1 + 0x3554);
      *(undefined4 *)(param_1 + 0x1d40) = 1;
      *(undefined2 *)(param_1 + 0x1d48) = 0x100;
    }
    else if (param_2 == 1) {
      piVar4 = *(int **)(param_1 + 0x280);
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)(param_1 + 0x288);
      }
      if (*piVar4 == 0) {
        FUN_140322de0();
      }
      else {
        FUN_14032a790(param_1,0);
      }
      FUN_14004a210(param_1 + 0x130);
      FUN_140323210(param_1);
      FUN_140323090(param_1);
      *(undefined4 *)(param_1 + 0x1d40) = 6;
      *(undefined2 *)(param_1 + 0x1d48) = 0;
    }
    else {
      if (param_2 == 2) {
        piVar4 = *(int **)(param_1 + 0x280);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)(param_1 + 0x288);
        }
        if (*piVar4 == 0) {
          FUN_140322de0();
        }
        else {
          FUN_14032a790(param_1,0);
        }
        FUN_14004a210(param_1 + 0x130);
        FUN_140323210(param_1);
        FUN_1403230d0(param_1);
      }
      else {
        if (param_2 != 3) goto LAB_14032ad49;
        cVar2 = FUN_1405d2f90(&DAT_1407ef270);
        if (cVar2 == '\0') {
          return;
        }
        piVar4 = *(int **)(param_1 + 0x280);
        if (piVar4 == (int *)0x0) {
          piVar4 = (int *)(param_1 + 0x288);
        }
        if (*piVar4 == 0) {
          FUN_140322de0();
        }
        else {
          FUN_14032a790(param_1,0);
        }
        FUN_14004a210(param_1 + 0x130);
        FUN_140323210(param_1);
        FUN_140323090(param_1);
      }
      *(undefined4 *)(param_1 + 0x1d40) = 6;
      *(undefined2 *)(param_1 + 0x1d48) = 1;
    }
LAB_14032ad49:
    piVar4 = *(int **)(param_1 + 0x150);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)(param_1 + 0x158);
    }
    iVar1 = *piVar4;
    if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
      *(undefined4 *)(param_1 + 0x3544) = *(undefined4 *)(param_1 + 0x3540);
      *(undefined4 *)(param_1 + 0x354c) = *(undefined4 *)(param_1 + 0x3548);
    }
    cVar2 = FUN_140328cb0(param_1);
    if (cVar2 != '\0') {
      FUN_1403758a0(&DAT_140eac970);
      FUN_14018ddc0();
      FUN_140193c30();
      return;
    }
    FUN_14029dca0("Failed to set up projection mode\n");
    param_2 = 0;
  } while( true );
}



/* 14032ae20  FUN_14032ae20  size=2660 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2660 bytes, 495 instrs, 54 branches; text: "PassEnvMapsTime"
   "sePerfCounterStorage::StartCounter(): Attempt to start already running..." "RenderEnvMapsTime";
   callers: 1, callees: 21 */

int FUN_14032ae20(undefined8 param_1,longlong param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined *puVar4;
  undefined1 uVar5;
  char cVar6;
  longlong lVar7;
  float *pfVar8;
  byte *pbVar9;
  undefined4 *puVar10;
  char *pcVar11;
  int iVar12;
  int *piVar13;
  byte bVar14;
  int iVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  float fVar18;
  undefined8 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined1 local_16e8 [5808];
  
  pbVar9 = (byte *)(param_2 + 0x1758);
  lVar7 = 0;
  while ((*pbVar9 & 2) == 0) {
    lVar7 = lVar7 + 1;
    pbVar9 = pbVar9 + 0xe0;
    if (5 < lVar7) {
      return 0;
    }
  }
  if (((((*(longlong *)(param_2 + 0x1ca0) == 0) && (*(longlong *)(param_2 + 0x1ca8) == 0)) &&
       (*(longlong *)(param_2 + 0x1cb0) == 0)) &&
      ((*(longlong *)(param_2 + 0x1cb8) == 0 && (*(longlong *)(param_2 + 0x1cc0) == 0)))) &&
     (*(longlong *)(param_2 + 0x1cc8) == 0)) {
    return 0;
  }
  DAT_140e65ae4 = 1;
  _DAT_140e65ae8 = (*(int *)(param_2 + 0x1e3c) << 0x1e) >> 0x1e;
  _DAT_140e65bb8 = *(undefined8 *)(param_2 + 0x1dd0);
  _DAT_140e65bc0 = *(undefined8 *)(param_2 + 0x1dd8);
  _DAT_140e65bc8 = *(undefined4 *)(param_2 + 0x1de0);
  uRam0000000140e65bcc = *(undefined4 *)(param_2 + 0x1de4);
  _DAT_140e65bd0 = *(undefined4 *)(param_2 + 0x1de8);
  uRam0000000140e65bd4 = *(undefined4 *)(param_2 + 0x1dec);
  _DAT_140e65bd8 = *(undefined8 *)(param_2 + 0x1df0);
  _DAT_140e65be0 = *(undefined8 *)(param_2 + 0x1df8);
  DAT_140e65be8 = *(undefined4 *)(param_2 + 0x1e00);
  if (DAT_140e63ee0 == (int *)0x0) {
    DAT_140e6de9c = DAT_140e63ee8;
  }
  else {
    DAT_140e6de9c = *DAT_140e63ee0;
  }
  if (DAT_140e64010 == (int *)0x0) {
    DAT_140e6dea0 = DAT_140e64018;
  }
  else {
    DAT_140e6dea0 = *DAT_140e64010;
  }
  DAT_140e6dea4 = DAT_140e65ad4;
  DAT_140e6dea8 = DAT_140e65ad0;
  DAT_140e6b8d8 = (undefined *)param_2;
  FUN_14004a210(&DAT_140e63ec0,1);
  FUN_14004a210(&DAT_140e63ff0,0);
  uVar5 = DAT_140e65ad9;
  DAT_140e65ad0 = 6;
  DAT_140e65ad4 = 0;
  DAT_140e6de48 = 1;
  _DAT_140e65ae0 = 0;
  DAT_140e65ad9 = 0;
  FUN_1405f3b80(local_16e8,&DAT_1419d46d0,0x1658);
  DAT_1419d46d0 = *(undefined8 *)(param_2 + 0x1ca0);
  DAT_1419d46d8 = *(undefined8 *)(param_2 + 0x1ca8);
  DAT_1419d46e0._0_4_ = *(undefined4 *)(param_2 + 0x1cb0);
  DAT_1419d46e0._4_4_ = *(undefined4 *)(param_2 + 0x1cb4);
  DAT_1419d46e8._0_4_ = *(undefined4 *)(param_2 + 0x1cb8);
  DAT_1419d46e8._4_4_ = *(undefined4 *)(param_2 + 0x1cbc);
  DAT_1419d46f0 = *(undefined8 *)(param_2 + 0x1cc0);
  DAT_1419d46f8 = *(undefined8 *)(param_2 + 0x1cc8);
  uVar19 = FUN_140440790(&DAT_1419d46e0);
  uVar16 = (undefined4)uVar19;
  uVar20 = (undefined4)((ulonglong)uVar19 >> 0x20);
  uVar19 = FUN_140440790(&DAT_1419d46f0);
  uVar17 = (undefined4)uVar19;
  uVar21 = (undefined4)((ulonglong)uVar19 >> 0x20);
  DAT_1419d4730 = FUN_140440790(&DAT_1419d46d0);
  DAT_1419d4a64 = 0;
  DAT_1419d4a6c = 0;
  DAT_1419d4738 = CONCAT44(uVar20,uVar16);
  DAT_1419d4a54 = 0;
  DAT_1419d4a5c = 0;
  DAT_1419d4a44 = 0;
  DAT_1419d4a4c = 0;
  DAT_1419d4740 = CONCAT44(uVar21,uVar17);
  DAT_1419d4750 = 0;
  _DAT_1419d47f0 = 0;
  _DAT_1419d47d0 = 0;
  _DAT_1419d48b8 = 0;
  _DAT_1419d4898 = 0;
  _DAT_1419d4758 = 0;
  DAT_1419d4760 = 0;
  _DAT_1419d47f8 = 0;
  _DAT_1419d4800 = 0;
  DAT_1419d47d8 = 0;
  _DAT_1419d47e0 = 0;
  _DAT_1419d48c0 = 0;
  uRam00000001419d48c8 = 0;
  _DAT_1419d48a0 = 0;
  uRam00000001419d48a8 = 0;
  DAT_1419d4748 = 0x3ff0000000000000;
  _DAT_1419d4808 = 0x3ff0000000000000;
  _DAT_1419d47e8 = 0x3ff0000000000000;
  _DAT_1419d47c8 = 0x3ff0000000000000;
  _DAT_1419d48d0 = 0x3ff0000000000000;
  _DAT_1419d48b0 = 0x3ff0000000000000;
  _DAT_1419d4890 = 0x3ff0000000000000;
  FUN_140575780(&DAT_1419d46d0,0,1);
  FUN_14057bd40(&DAT_1419d46d0,&DAT_140e6ed80,&DAT_1407ef690);
  puVar4 = PTR_DAT_14075eba8;
  uVar19 = *(undefined8 *)(param_2 + 0x1cd8);
  uVar2 = *(undefined8 *)(PTR_DAT_14075eba8 + 0x1750);
  uVar3 = *(undefined8 *)(PTR_DAT_14075eba8 + 0x1758);
  *(undefined8 *)(PTR_DAT_14075eba8 + 0x1750) = *(undefined8 *)(param_2 + 0x1cd0);
  *(undefined8 *)(puVar4 + 0x1758) = uVar19;
  fVar18 = (float)*(int *)(param_2 + 0x16d8) * 0.0009765625;
  FUN_14045ea50();
  pfVar8 = (float *)&DAT_140e65870;
  if (DAT_140e65868 != (float *)0x0) {
    pfVar8 = DAT_140e65868;
  }
  bVar14 = DAT_1419fc908 >> 1;
  DAT_140e65aac = fVar18 * *pfVar8;
  if (*(int *)(param_2 + 0x1e00) != 0) {
    DAT_1419fc908 = DAT_1419fc908 & 0xfc;
    _DAT_1419fc888 = 0;
    DAT_1419fc884 = 0;
  }
  puVar10 = &DAT_1419fa0e8;
  if (DAT_1419fa0e0 != (undefined4 *)0x0) {
    puVar10 = DAT_1419fa0e0;
  }
  uVar16 = *puVar10;
  DAT_140e65aa8 = fVar18;
  FUN_140032530(&DAT_1419fa0c0,1);
  FUN_140032670(&DAT_1419fa0c0);
  uVar17 = DAT_14080b568;
  fVar18 = (float)FUN_1405ebd60();
  uVar20 = DAT_140e67364;
  fVar18 = 1.0 - fVar18;
  DAT_14080b568 = -2.0;
  if ((-2.0 <= fVar18) && (DAT_14080b568 = 0.0, fVar18 <= 0.0)) {
    DAT_14080b568 = fVar18;
  }
  DAT_140e67344 = DAT_140e67340;
  DAT_140e67338 = DAT_140e67334;
  iVar15 = DAT_14082bd54;
  if ((*(byte *)(param_2 + 0x1e38) & 0x20) != 0) {
    iVar15 = 1;
  }
  iVar12 = 0;
  pcVar11 = &DAT_14082c0d8;
  if (DAT_14082c0d0 != (char *)0x0) {
    pcVar11 = DAT_14082c0d0;
  }
  cVar1 = *pcVar11;
  FUN_1405f3b80(&DAT_140e6b8e0,&DAT_1419d46d0,0x1658);
  DAT_140e65ad4 = 0;
  if (0 < DAT_140e65ad0) {
    do {
      if ((iVar15 <= iVar12) || (5 < *(int *)(param_2 + 0x166c))) break;
      if (((*(byte *)((longlong)DAT_140e65ad4 * 0xe0 + 0x1758 + param_2) & 2) != 0) &&
         (cVar6 = FUN_140328430(&DAT_140e63d90), cVar6 != '\0')) {
        pbVar9 = (byte *)((longlong)DAT_140e65ad4 * 0xe0 + 0x1758 + param_2);
        *pbVar9 = *pbVar9 & 0xfd;
        pbVar9 = (byte *)((longlong)DAT_140e65ad4 * 0xe0 + 0x1758 + param_2);
        *pbVar9 = *pbVar9 | 8;
        if (*(int *)(param_2 + 0x166c) == 0) {
          if (cVar1 == '\0') {
            *(undefined4 *)(param_2 + 0x1d90) = 0x3f800000;
          }
          else {
            *(undefined4 *)(param_2 + 0x1d90) = DAT_140e67364;
          }
        }
        if (iVar12 == 0) {
          if (cVar1 == '\0') {
            uVar21 = 0x3f800000;
          }
          else {
            uVar21 = 0xfe967699;
          }
          FUN_1404c51a0(&DAT_140e67330,0,uVar21);
        }
        FUN_14031e1a0(&DAT_140e63d90);
        if (DAT_140e6b8d8 != (undefined *)0x0) {
          FUN_1402fe550(DAT_140e6b8d8,(longlong)DAT_140e65ad4,
                        &DAT_140e6d590 + (longlong)DAT_140e65ad4 * 0x54);
        }
        iVar12 = iVar12 + 1;
        *(int *)(param_2 + 0x166c) = *(int *)(param_2 + 0x166c) + 1;
      }
      DAT_140e65ad4 = DAT_140e65ad4 + 1;
    } while (DAT_140e65ad4 < DAT_140e65ad0);
  }
  pbVar9 = (byte *)(param_2 + 0x1758);
  piVar13 = &DAT_140e63ee8;
  if (DAT_140e63ee0 != (int *)0x0) {
    piVar13 = DAT_140e63ee0;
  }
  if (*piVar13 == 0) {
    piVar13 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar13 = DAT_140e64010;
    }
    if (*piVar13 == 0) goto LAB_14032b4e8;
  }
  FUN_1405f3b80(&DAT_1419d46d0,&DAT_140e6b8e0,0x1658);
LAB_14032b4e8:
  FUN_14004a210(&DAT_140e63ec0,DAT_140e6de9c);
  FUN_14004a210(&DAT_140e63ff0,DAT_140e6dea0);
  _DAT_140e65ad0 = CONCAT44(DAT_140e6dea4,DAT_140e6dea8);
  DAT_140e6b8d8 = &DAT_140e67c50;
  DAT_140e6de48 = 0;
  _DAT_140e65ae0 = 0;
  FUN_140320f40(&DAT_140e63d90);
  lVar7 = 0;
  DAT_140e67334 = DAT_140e67338;
  DAT_140e67340 = DAT_140e67344;
  do {
    DAT_140e67364 = uVar20;
    if ((*pbVar9 & 2) != 0) goto LAB_14032b763;
    lVar7 = lVar7 + 1;
    pbVar9 = pbVar9 + 0xe0;
  } while (lVar7 < 6);
  if (DAT_140807ed4 != '\0') {
    if (DAT_1407990d0 == '\0') {
      lVar7 = (longlong)DAT_1407990c8;
      if (*(longlong *)(&DAT_141a0be88 + lVar7 * 8) == 0) {
        _DAT_140799110 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_140799110 = *(undefined8 *)(&DAT_141a0be88 + lVar7 * 8);
      }
      _DAT_140799118 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar7 * 8) = &PTR_s_PassEnvMapsTime_1407990c0;
      FUN_1401e2790(&PTR_s_PassEnvMapsTime_1407990c0);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_PassEnvMapsTime_1407990c0);
    }
    if (DAT_140807ed4 != '\0') {
      if (DAT_140799250 == '\0') {
        lVar7 = (longlong)DAT_140799248;
        if (*(longlong *)(&DAT_141a0be88 + lVar7 * 8) == 0) {
          _DAT_140799290 = 0;
        }
        else {
          FUN_1401e2680();
          _DAT_140799290 = *(undefined8 *)(&DAT_141a0be88 + lVar7 * 8);
        }
        _DAT_140799298 = 0;
        *(undefined ***)(&DAT_141a0be88 + lVar7 * 8) = &PTR_s_RenderEnvMapsTime_140799240;
        FUN_1401e2790(&PTR_s_RenderEnvMapsTime_140799240);
      }
      else {
        FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                      ,PTR_s_RenderEnvMapsTime_140799240);
      }
    }
  }
  pcVar11 = &DAT_14082bfe0;
  if (DAT_14082bfd8 != (char *)0x0) {
    pcVar11 = DAT_14082bfd8;
  }
  if (*pcVar11 != '\0') {
    FUN_1402fe480(param_2);
  }
  if ((*(uint *)(param_2 + 0x1668) & 0x8000) != 0) {
    if (*(longlong *)(param_2 + 0x1c90) != 0) {
      FUN_1402fe140(*(longlong *)(param_2 + 0x1c90),param_2);
    }
    if (*(longlong *)(param_2 + 0x1c98) != 0) {
      FUN_1402fe140(*(longlong *)(param_2 + 0x1c98),param_2);
    }
  }
  FUN_1401e3e70(&PTR_s_RenderEnvMapsTime_140799240);
  FUN_1401e3e70(&PTR_s_PassEnvMapsTime_1407990c0);
  iVar15 = *(int *)(param_2 + 0x1cf8);
  *(byte *)(param_2 + 0x1e38) = *(byte *)(param_2 + 0x1e38) | 0x10;
  *(byte *)(param_2 + 0x1e39) = *(byte *)(param_2 + 0x1e39) | 1;
  *(undefined4 *)(param_2 + 0x166c) = 0;
  if ((iVar15 != -1) &&
     (lVar7 = (&DAT_14082c1b8)[(longlong)iVar15 >> 0x10] + (ulonglong)(ushort)iVar15 * 0x1e40,
     lVar7 != 0)) {
    *(undefined4 *)(lVar7 + 0x1cfc) = 0xffffffff;
  }
  *(undefined4 *)(param_2 + 0x1cf8) = 0xffffffff;
LAB_14032b763:
  puVar4 = PTR_DAT_14075eba8;
  *(undefined8 *)(PTR_DAT_14075eba8 + 0x1750) = uVar2;
  *(undefined8 *)(puVar4 + 0x1758) = uVar3;
  FUN_1405f3b80(&DAT_1419d46d0,local_16e8,0x1658);
  if (*(int *)(param_2 + 0x1e00) != 0) {
    _DAT_1419fc888 = 0;
    if ((bVar14 & 1) == 0) {
      DAT_1419fc908 = DAT_1419fc908 & 0xfc;
      DAT_1419fc884 = 0;
    }
    else {
      DAT_1419fc908 = DAT_1419fc908 | 3;
      DAT_1419fc884 = 0x3f800000;
    }
  }
  FUN_14045ea50();
  DAT_140e65aa8 = 1.0;
  pfVar8 = (float *)&DAT_140e65870;
  if (DAT_140e65868 != (float *)0x0) {
    pfVar8 = DAT_140e65868;
  }
  DAT_140e65aac = *pfVar8;
  DAT_14080b568 = (float)uVar17;
  FUN_140032530(&DAT_1419fa0c0,uVar16);
  FUN_140032670(&DAT_1419fa0c0);
  DAT_140e65ad9 = uVar5;
  DAT_140e65ae4 = 0;
  return iVar12;
}



/* 14032b890  FUN_14032b890  size=79 */

/* [analysis] engine; 79 bytes, 24 instrs, 6 branches; callers: 23, callees: 2 */

void FUN_14032b890(longlong param_1,undefined1 param_2)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x150);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(param_1 + 0x158);
  }
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    if (*(longlong *)(param_1 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(param_1 + 0x7b40) + 0x38,param_2);
      return;
    }
  }
  else if (((iVar1 == 1) || (iVar1 == 2)) || (iVar1 == 3)) {
    FUN_140321990(param_1,param_2);
    return;
  }
  return;
}



/* 14032b8f0  FUN_14032b8f0  size=77 */

/* [analysis] engine; 77 bytes, 22 instrs, 7 branches; text: "seFBO::Unbind"; callers: 28, callees:
   1 */

void FUN_14032b8f0(longlong param_1)

{
  int iVar1;
  int *piVar2;
  
  piVar2 = *(int **)(param_1 + 0x150);
  if (piVar2 == (int *)0x0) {
    piVar2 = (int *)(param_1 + 0x158);
  }
  iVar1 = *piVar2;
  if (iVar1 == 0) {
    if (*(longlong *)(param_1 + 0x7b40) == 0) {
      return;
    }
  }
  else {
    if (((iVar1 != 1) && (iVar1 != 2)) && (iVar1 != 3)) {
      return;
    }
    if (*(longlong *)(param_1 + 0x7b48) == 0) {
      return;
    }
  }
  FUN_14030fb00(L"seFBO::Unbind");
  return;
}



/* 14032b950  FUN_14032b950  size=138 */

/* [analysis] engine; 138 bytes, 35 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_14032b950(undefined8 *param_1)

{
  if (*(int *)((longlong)param_1 + 0x1c) != 0) {
    (*DAT_140802030)(1,(longlong)param_1 + 0x1c);
  }
  if (*(int *)(param_1 + 3) != 0) {
    (*DAT_140801200)(1,param_1 + 3);
  }
  param_1[3] = 0;
  *param_1 = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 2) = 0;
  if (*(longlong *)((longlong)param_1 + 0x24) != 0) {
    (*DAT_140800db8)();
    *(undefined8 *)((longlong)param_1 + 0x24) = 0;
  }
  *(uint *)((longlong)param_1 + 0x2c) = *(uint *)((longlong)param_1 + 0x2c) & 0xc8000000;
  *(uint *)((longlong)param_1 + 0x2c) = *(uint *)((longlong)param_1 + 0x2c) | 0x8000000;
  *(byte *)(param_1 + 6) = *(byte *)(param_1 + 6) & 0xfe;
  return;
}



/* 14032b9e0  FUN_14032b9e0  size=1165 */

/* [analysis] engine; 1165 bytes, 256 instrs, 23 branches; callers: 1, callees: 5 */

void FUN_14032b9e0(longlong *param_1,byte param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  float fVar4;
  float fVar5;
  undefined8 uVar6;
  longlong lVar7;
  int iVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float local_res10;
  float local_res18;
  float local_e8;
  
  iVar12 = 4 << (param_2 & 0x1f);
  fVar5 = 3.1415927 / (float)iVar12;
  uVar1 = iVar12 * 2 + 1;
  iVar8 = (iVar12 + 1) * uVar1;
  *(int *)((longlong)param_1 + 0x14) = iVar8;
  *(int *)(param_1 + 4) = iVar8 * 0x20;
  uVar10 = (ulonglong)iVar8;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar10;
  uVar6 = SUB168(ZEXT816(0x20) * auVar3,0);
  if (SUB168(ZEXT816(0x20) * auVar3,8) != 0) {
    uVar6 = 0xffffffffffffffff;
  }
  lVar7 = FUN_1400ca748(uVar6,&PTR_14062d8a0);
  lVar13 = 0;
  if (lVar7 == 0) {
    lVar7 = 0;
  }
  else if (uVar10 != 0) {
    puVar9 = (undefined4 *)(lVar7 + 8);
    do {
      *(undefined8 *)(puVar9 + -2) = 0;
      *puVar9 = 0;
      *(undefined8 *)(puVar9 + 3) = 0;
      puVar9[5] = 0;
      puVar9 = puVar9 + 8;
      uVar10 = uVar10 - 1;
    } while (uVar10 != 0);
  }
  *param_1 = lVar7;
  local_e8 = -1.5707964;
  local_res10 = 1.0;
  if (-1 < iVar12) {
    lVar7 = (longlong)(iVar12 + 1);
    do {
      fVar18 = local_e8 - fVar5;
      if (0.7853982 <= ABS(local_e8)) {
        if (local_e8 <= 0.0) {
          if (0.0 <= local_e8) {
            fVar21 = 0.0;
          }
          else {
            fVar21 = -1.0;
          }
        }
        else {
          fVar21 = 1.0;
        }
        fVar4 = (1.5707964 - ABS(local_e8)) / 0.7853981;
      }
      else {
        fVar4 = 1.0;
        fVar21 = local_e8 / 0.7853982;
      }
      if (0.7853982 <= ABS(fVar18)) {
        if (fVar18 <= 0.0) {
          if (0.0 <= fVar18) {
            fVar19 = 0.0;
          }
          else {
            fVar19 = -1.0;
          }
        }
        else {
          fVar19 = 1.0;
        }
        local_res18 = (1.5707964 - ABS(fVar18)) / 0.7853981;
      }
      else {
        local_res18 = 1.0;
        fVar19 = fVar18 / 0.7853982;
      }
      fVar18 = 0.0;
      fVar22 = 1.25;
      if (0 < (int)uVar1) {
        lVar11 = lVar13 << 5;
        uVar10 = (ulonglong)uVar1;
        lVar13 = lVar13 + uVar10;
        do {
          fVar14 = (float)FUN_1405ee1b0(fVar18);
          fVar15 = (float)FUN_1405ea8a0(fVar18);
          fVar16 = fVar15 * fVar4;
          fVar17 = fVar14 * fVar4;
          fVar15 = fVar15 * local_res18 - fVar16;
          fVar20 = fVar14 * local_res18 - fVar17;
          *(float *)(lVar11 + 0xc + *param_1) = fVar22;
          *(float *)(lVar11 + 0x10 + *param_1) = local_res10;
          lVar2 = *param_1;
          *(float *)(lVar11 + lVar2) = fVar16;
          *(float *)(lVar11 + 4 + lVar2) = fVar21;
          *(float *)(lVar11 + 8 + lVar2) = fVar17;
          fVar14 = fVar15 * fVar16 + (fVar19 - fVar21) * fVar21 + fVar20 * fVar17;
          fVar15 = fVar15 - fVar14 * fVar16;
          fVar16 = (fVar19 - fVar21) - fVar14 * fVar21;
          fVar20 = fVar20 - fVar14 * fVar17;
          fVar14 = fVar16 * fVar16 + fVar15 * fVar15 + fVar20 * fVar20;
          if (0.0 < fVar14) {
            if (fVar14 < 0.0) {
              fVar14 = (float)FUN_1405eeca0(fVar14);
            }
            else {
              fVar14 = SQRT(fVar14);
            }
            fVar14 = 1.0 / fVar14;
            fVar15 = fVar14 * fVar15;
            fVar16 = fVar14 * fVar16;
            fVar20 = fVar14 * fVar20;
          }
          lVar2 = *param_1;
          *(ulonglong *)(lVar11 + 0x14 + lVar2) = CONCAT44(fVar16,fVar15);
          *(float *)(lVar11 + 0x1c + lVar2) = fVar20;
          lVar11 = lVar11 + 0x20;
          fVar18 = fVar18 + fVar5;
          fVar22 = fVar22 - 0.5 / (float)iVar12;
          uVar10 = uVar10 - 1;
        } while (uVar10 != 0);
      }
      local_e8 = local_e8 + fVar5;
      local_res10 = local_res10 - 1.0 / (float)iVar12;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
  }
  FUN_14032c2b0(param_1);
  return;
}



/* 14032bf00  FUN_14032bf00  size=938 */

/* [analysis] engine; 938 bytes, 209 instrs, 11 branches; callers: 1, callees: 5 */

void FUN_14032bf00(longlong *param_1,byte param_2)

{
  uint uVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  float fVar4;
  undefined8 uVar5;
  longlong lVar6;
  int iVar7;
  undefined4 *puVar8;
  ulonglong uVar9;
  longlong lVar10;
  int iVar11;
  longlong lVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float local_res8;
  float local_res10;
  
  iVar11 = 4 << (param_2 & 0x1f);
  fVar4 = 3.1415927 / (float)iVar11;
  uVar1 = iVar11 * 2 + 1;
  iVar7 = (iVar11 + 1) * uVar1;
  *(int *)((longlong)param_1 + 0x14) = iVar7;
  *(int *)(param_1 + 4) = iVar7 * 0x20;
  uVar9 = (ulonglong)iVar7;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar9;
  uVar5 = SUB168(ZEXT816(0x20) * auVar3,0);
  if (SUB168(ZEXT816(0x20) * auVar3,8) != 0) {
    uVar5 = 0xffffffffffffffff;
  }
  lVar6 = FUN_1400ca748(uVar5,&PTR_14062d8a0);
  lVar12 = 0;
  if (lVar6 == 0) {
    lVar6 = 0;
  }
  else if (uVar9 != 0) {
    puVar8 = (undefined4 *)(lVar6 + 8);
    do {
      *(undefined8 *)(puVar8 + -2) = 0;
      *puVar8 = 0;
      *(undefined8 *)(puVar8 + 3) = 0;
      puVar8[5] = 0;
      puVar8 = puVar8 + 8;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  *param_1 = lVar6;
  local_res8 = -1.5707964;
  local_res10 = 1.0;
  if (-1 < iVar11) {
    lVar6 = (longlong)(iVar11 + 1);
    do {
      fVar22 = 0.0;
      fVar23 = 1.25;
      fVar13 = (float)FUN_1405ee1b0(local_res8);
      fVar14 = (float)FUN_1405ea8a0(local_res8);
      fVar15 = (float)FUN_1405ee1b0(local_res8 - fVar4);
      fVar16 = (float)FUN_1405ea8a0(local_res8 - fVar4);
      if (0 < (int)uVar1) {
        lVar10 = lVar12 << 5;
        uVar9 = (ulonglong)uVar1;
        lVar12 = lVar12 + uVar9;
        do {
          fVar17 = (float)FUN_1405ee1b0(fVar22);
          fVar18 = (float)FUN_1405ea8a0(fVar22);
          fVar19 = fVar18 * fVar14;
          fVar20 = fVar17 * fVar14;
          fVar18 = fVar18 * fVar16 - fVar19;
          fVar21 = fVar17 * fVar16 - fVar20;
          *(float *)(lVar10 + 0xc + *param_1) = fVar23;
          *(float *)(lVar10 + 0x10 + *param_1) = local_res10;
          lVar2 = *param_1;
          *(float *)(lVar10 + lVar2) = fVar19;
          *(float *)(lVar10 + 4 + lVar2) = fVar13;
          *(float *)(lVar10 + 8 + lVar2) = fVar20;
          fVar17 = fVar18 * fVar19 + (fVar15 - fVar13) * fVar13 + fVar21 * fVar20;
          fVar18 = fVar18 - fVar17 * fVar19;
          fVar19 = (fVar15 - fVar13) - fVar17 * fVar13;
          fVar21 = fVar21 - fVar17 * fVar20;
          fVar17 = fVar19 * fVar19 + fVar18 * fVar18 + fVar21 * fVar21;
          if (0.0 < fVar17) {
            if (fVar17 < 0.0) {
              fVar17 = (float)FUN_1405eeca0(fVar17);
            }
            else {
              fVar17 = SQRT(fVar17);
            }
            fVar17 = 1.0 / fVar17;
            fVar18 = fVar17 * fVar18;
            fVar19 = fVar17 * fVar19;
            fVar21 = fVar17 * fVar21;
          }
          lVar2 = *param_1;
          *(ulonglong *)(lVar10 + 0x14 + lVar2) = CONCAT44(fVar19,fVar18);
          *(float *)(lVar10 + 0x1c + lVar2) = fVar21;
          lVar10 = lVar10 + 0x20;
          fVar22 = fVar22 + fVar4;
          fVar23 = fVar23 - 0.5 / (float)iVar11;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      local_res8 = local_res8 + fVar4;
      local_res10 = local_res10 - 1.0 / (float)iVar11;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
  }
  FUN_14032c2b0(param_1);
  return;
}



/* 14032c2b0  FUN_14032c2b0  size=155 */

/* [analysis] engine; 155 bytes, 38 instrs, 1 branches; api: FUN_14014aa00; callers: 2, callees: 1
    */

undefined1 FUN_14032c2b0(longlong *param_1)

{
  if (*param_1 == 0) {
    return 0;
  }
  (*DAT_140801218)(1,param_1 + 3);
  (*DAT_1408011f8)((int)param_1[3]);
  (*DAT_140802078)(1,(longlong)param_1 + 0x1c);
  (*DAT_140801fe0)(0x8892,*(undefined4 *)((longlong)param_1 + 0x1c));
  FUN_14030be70(&DAT_140678300,3,0x20);
  (*DAT_140802000)(0x8892,(int)param_1[4],*param_1,0x88e4);
  thunk_FUN_14014aa00(*param_1);
  *param_1 = 0;
  return 1;
}



/* 14032c390  FUN_14032c390  size=64 */

/* [analysis] engine; 64 bytes, 15 instrs, 1 branches; callers: 0, callees: 0 */

void FUN_14032c390(undefined8 *param_1)

{
  if (DAT_140807baa != '\0') {
    *param_1 = 0;
    (*DAT_140802030)(1,(longlong)param_1 + 0xc);
    param_1[1] = 0;
  }
  return;
}



/* 14032c3e0  FUN_14032c3e0  size=387 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 387 bytes, 97 instrs, 9 branches; text: "seBodyBatchIBO::CreateSphere(): Too
   many indices (%i), 16-bit index ov..."; callers: 2, callees: 3 */

void FUN_14032c3e0(longlong param_1,byte param_2)

{
  int iVar1;
  short sVar2;
  longlong lVar3;
  short sVar4;
  int iVar5;
  int iVar6;
  short sVar7;
  int iVar8;
  short asStack_20028 [65544];
  
  iVar5 = 4 << (param_2 & 0x1f);
  iVar1 = iVar5 * 2 + 1;
  iVar8 = (iVar5 * 2 + 2) * iVar5 * 2 + -2;
  *(int *)(param_1 + 0x10) = iVar8;
  if (0xffff < iVar8) {
    FUN_14029dfe0();
  }
  iVar8 = 0;
  *(int *)(param_1 + 8) = *(int *)(param_1 + 0x10) * 2;
  if (0 < iVar5) {
    lVar3 = 0;
    do {
      sVar7 = (short)iVar8;
      sVar2 = (short)iVar1;
      if (iVar8 == 0) {
        sVar4 = 0;
      }
      else {
        asStack_20028[lVar3] = sVar7 * sVar2;
        lVar3 = lVar3 + 1;
        sVar4 = sVar7;
      }
      iVar6 = 0;
      if (iVar1 < 1) {
        sVar7 = sVar4;
      }
      else {
        do {
          asStack_20028[lVar3] = (short)iVar6 + sVar7 * sVar2;
          asStack_20028[lVar3 + 1] = (short)iVar6 + (sVar7 + 1) * sVar2;
          iVar6 = iVar6 + 1;
          lVar3 = lVar3 + 2;
        } while (iVar6 < iVar1);
      }
      if (iVar8 != iVar5 + -1) {
        asStack_20028[lVar3] = (sVar7 + 2) * sVar2 + -1;
        lVar3 = lVar3 + 1;
      }
      iVar8 = iVar8 + 1;
    } while (iVar8 < iVar5);
  }
  (*DAT_140802078)(1,param_1 + 0xc);
  (*DAT_140801fe0)(0x8893,*(undefined4 *)(param_1 + 0xc));
  (*DAT_140802000)(0x8893,*(undefined4 *)(param_1 + 8),asStack_20028,0x88e4);
  return;
}



/* 14032c570  FUN_14032c570  size=2632 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2632 bytes, 728 instrs, 63 branches; text: "seBodyBatchIBO::CreateFlat(): Too
   many indices (%i), 16-bit index over..."; callers: 2, callees: 3 */

void FUN_14032c570(longlong param_1,undefined8 param_2,undefined4 param_3,undefined8 param_4,
                  char param_5)

{
  short sVar1;
  short sVar2;
  short sVar3;
  short sVar4;
  int iVar5;
  uint uVar6;
  byte bVar7;
  byte bVar8;
  short sVar9;
  int iVar10;
  uint uVar11;
  short *psVar12;
  short sVar13;
  ulonglong uVar14;
  int iVar15;
  byte bVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  int iVar20;
  uint uVar21;
  int iVar22;
  byte bVar23;
  int iVar24;
  int iStack_20078;
  short asStack_2004c [65546];
  
  iVar15 = 1 << ((byte)DAT_14075f7d0 & 0x1f);
  iVar5 = iVar15 / 2;
  iVar17 = (iVar15 + 2) * iVar15;
  iVar10 = iVar17 * 2 + 2;
  *(int *)(param_1 + 0x10) = iVar10;
  if (param_5 != '\0') {
    iVar10 = (iVar5 * 0x10 + iVar17) * 2 + 0x42;
    *(int *)(param_1 + 0x10) = iVar10;
  }
  if (0xffff < iVar10) {
    FUN_14029dfe0("seBodyBatchIBO::CreateFlat(): Too many indices (%i), 16-bit index overflow\n",
                  iVar10);
  }
  iVar10 = iVar15 + 1;
  iVar17 = 1;
  iStack_20078 = 1;
  iVar22 = 0;
  sVar2 = (short)iVar15;
  if (0 < iVar5) {
    lVar19 = 1;
    do {
      sVar1 = (short)iVar22;
      if (iVar22 == 0) {
        sVar9 = 0;
      }
      else {
        iVar17 = iVar17 + 1;
        asStack_2004c[lVar19 + 2] = (sVar1 + 1) * (sVar2 + 1);
        lVar19 = lVar19 + 1;
        sVar9 = sVar1;
      }
      iVar20 = 0;
      if (0 < iVar10) {
        iVar17 = iVar17 + iVar10 * 2;
        do {
          asStack_2004c[lVar19 + 2] = (sVar1 + 1) * (sVar2 + 1) + (short)iVar20;
          asStack_2004c[lVar19 + 3] = (sVar2 + 1) * sVar1 + (short)iVar20;
          iVar20 = iVar20 + 1;
          lVar19 = lVar19 + 2;
        } while (iVar20 < iVar10);
        sVar9 = sVar1;
      }
      if (iVar22 != iVar15 + -1) {
        iVar17 = iVar17 + 1;
        asStack_2004c[lVar19 + 2] = (sVar2 + 1) * sVar9 + -1 + (short)iVar10;
        lVar19 = lVar19 + 1;
      }
      iVar22 = iVar22 + 1;
    } while (iVar22 < iVar5);
    iStack_20078 = iVar17;
  }
  iVar5 = iStack_20078;
  bVar16 = (byte)param_3;
  if (bVar16 != 0) {
    iVar17 = 1 << (bVar16 & 0x1f);
    iVar22 = 0;
    if (0 < iVar10 - iVar17) {
      iVar20 = 4;
      do {
        sVar1 = asStack_2004c[(longlong)(iVar17 * 2 + -2 + iVar20) + 2];
        if (1 < iVar17) {
          uVar14 = (ulonglong)(iVar17 - 1);
          psVar12 = asStack_2004c + (longlong)iVar20 + 2;
          do {
            *psVar12 = sVar1;
            psVar12 = psVar12 + 2;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
        }
        iVar22 = iVar22 + iVar17;
        iVar20 = iVar20 + iVar17 * 2;
      } while (iVar22 < iVar10 - iVar17);
    }
  }
  bVar7 = (byte)((uint)param_3 >> 8);
  if (bVar7 != 0) {
    iVar17 = iVar10 * 2;
    iVar22 = iVar17 + 2;
    iVar20 = 1 << (bVar7 & 0x1f);
    iVar24 = 0;
    if (0 < iVar15 / 2) {
      do {
        sVar1 = asStack_2004c[(longlong)iVar17 + 2];
        if (1 < iVar20) {
          psVar12 = asStack_2004c + (longlong)(iVar17 + iVar22) + 3;
          uVar14 = (ulonglong)(iVar20 - 1);
          do {
            psVar12[((longlong)iVar17 - (longlong)(iVar17 + iVar22)) + -2] = sVar1;
            psVar12[-1] = sVar1;
            *psVar12 = sVar1;
            psVar12 = psVar12 + iVar22;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
        }
        iVar24 = iVar24 + iVar20;
        iVar17 = iVar17 + iVar22 * iVar20;
      } while (iVar24 < iVar15 / 2);
    }
  }
  iVar17 = 0;
  bVar23 = (byte)((uint)param_3 >> 0x18);
  if (bVar23 != 0) {
    iVar22 = iVar10 * 2 + 2;
    iVar20 = 1 << (bVar23 & 0x1f);
    iVar24 = 0;
    if (0 < iVar15 / 2) {
      do {
        iVar18 = iVar10 * 2 + 4 + iVar17;
        sVar1 = asStack_2004c[(longlong)(iVar18 + (iVar20 + -2) * iVar22 + -2) + 3];
        if (1 < iVar20) {
          uVar14 = (ulonglong)(iVar20 - 1);
          psVar12 = asStack_2004c + (longlong)iVar17 + 2;
          do {
            *psVar12 = sVar1;
            psVar12[1] = sVar1;
            psVar12[(longlong)iVar18 - (longlong)iVar17] = sVar1;
            psVar12 = psVar12 + iVar22;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
        }
        iVar24 = iVar24 + iVar20;
        iVar17 = iVar17 + iVar22 * iVar20;
      } while (iVar24 < iVar15 / 2);
    }
  }
  iVar10 = iVar15 + 1;
  uVar6 = iVar15 / 2;
  if ((int)uVar6 < iVar15) {
    lVar19 = (longlong)iStack_20078;
    do {
      uVar21 = 0;
      sVar1 = (short)uVar6;
      if (uVar6 == 0) {
        uVar11 = uVar21;
      }
      else {
        iStack_20078 = iStack_20078 + 1;
        asStack_2004c[lVar19 + 2] = (sVar1 + 1) * (sVar2 + 1);
        lVar19 = lVar19 + 1;
        uVar11 = uVar6 & 0xffff;
      }
      sVar9 = (short)uVar11;
      if (0 < iVar10) {
        iStack_20078 = iStack_20078 + iVar10 * 2;
        do {
          asStack_2004c[lVar19 + 2] = (sVar1 + 1) * (sVar2 + 1) + (short)uVar21;
          asStack_2004c[lVar19 + 3] = (sVar2 + 1) * sVar1 + (short)uVar21;
          uVar21 = uVar21 + 1;
          lVar19 = lVar19 + 2;
          sVar9 = sVar1;
        } while ((int)uVar21 < iVar10);
      }
      if (uVar6 != iVar15 - 1U) {
        iStack_20078 = iStack_20078 + 1;
        asStack_2004c[lVar19 + 2] = (sVar2 + 1) * sVar9 + -1 + (short)iVar10;
        lVar19 = lVar19 + 1;
      }
      uVar6 = uVar6 + 1;
    } while ((int)uVar6 < iVar15);
  }
  iVar17 = 0;
  bVar8 = (byte)((uint)param_3 >> 0x10);
  if (bVar8 != 0) {
    iVar20 = 1 << (bVar8 & 0x1f);
    iVar22 = iStack_20078 + iVar10 * -2;
    if (0 < iVar10 - iVar20) {
      do {
        sVar1 = asStack_2004c[(longlong)iVar22 + 2];
        if (1 < iVar20) {
          psVar12 = asStack_2004c + (longlong)(iVar22 + 2) + 2;
          uVar14 = (ulonglong)(iVar20 - 1);
          do {
            *psVar12 = sVar1;
            psVar12 = psVar12 + 2;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
        }
        iVar17 = iVar17 + iVar20;
        iVar22 = iVar22 + iVar20 * 2;
      } while (iVar17 < iVar10 - iVar20);
    }
  }
  if (bVar7 != 0) {
    iVar17 = iVar10 * 2 + 2;
    iVar24 = 0;
    iVar20 = iVar10 * 2 + iVar5;
    iVar22 = 1 << (bVar7 & 0x1f);
    if (0 < iVar15 / 2) {
      do {
        sVar1 = asStack_2004c[(longlong)iVar20 + 2];
        if (1 < iVar22) {
          psVar12 = asStack_2004c + (longlong)(iVar20 + iVar17) + 3;
          uVar14 = (ulonglong)(iVar22 - 1);
          do {
            psVar12[((longlong)iVar20 - (longlong)(iVar20 + iVar17)) + -2] = sVar1;
            psVar12[-1] = sVar1;
            *psVar12 = sVar1;
            psVar12 = psVar12 + iVar17;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
        }
        iVar24 = iVar24 + iVar22;
        iVar20 = iVar20 + iVar17 * iVar22;
      } while (iVar24 < iVar15 / 2);
    }
  }
  if (bVar23 != 0) {
    iVar5 = iVar5 + 1;
    iVar22 = iVar10 * 2 + 2;
    iVar17 = 1 << (bVar23 & 0x1f);
    iVar20 = 0;
    if (0 < iVar15 / 2) {
      do {
        sVar1 = asStack_2004c[(longlong)(iVar5 + iVar22 + (iVar17 + -2) * iVar22) + 2];
        if (1 < iVar17) {
          uVar14 = (ulonglong)(iVar17 - 1);
          psVar12 = asStack_2004c + (longlong)iVar5 + 2;
          do {
            psVar12[-1] = sVar1;
            *psVar12 = sVar1;
            psVar12[((longlong)(iVar5 + iVar22) - (longlong)iVar5) + 1] = sVar1;
            psVar12 = psVar12 + (longlong)(iVar10 * 2) + 2;
            uVar14 = uVar14 - 1;
          } while (uVar14 != 0);
        }
        iVar20 = iVar20 + iVar17;
        iVar5 = iVar5 + iVar22 * iVar17;
      } while (iVar20 < iVar15 / 2);
    }
  }
  iVar10 = iStack_20078 + 1;
  asStack_2004c[(longlong)iStack_20078 + 2] = asStack_2004c[(longlong)iStack_20078 + 1];
  if (param_5 != '\0') {
    iVar5 = 0;
    sVar4 = (sVar2 + 1) * (sVar2 + 1);
    iStack_20078 = iStack_20078 + 2;
    asStack_2004c[(longlong)iVar10 + 2] = 0;
    iVar10 = 0;
    sVar3 = sVar4 + (sVar2 + 1) * 2;
    sVar9 = sVar3 + 1 + sVar2;
    sVar1 = sVar9 + (sVar2 + 1) * 2;
    if (-1 < iVar15 / 2) {
      lVar19 = (longlong)iStack_20078;
      do {
        sVar13 = (short)iVar10;
        asStack_2004c[lVar19 + 2] = sVar13;
        iVar10 = iVar10 + (1 << (bVar16 & 0x1f));
        asStack_2004c[lVar19 + 3] = sVar13 + sVar4;
        iStack_20078 = iStack_20078 + 2;
        lVar19 = lVar19 + 2;
      } while (iVar10 <= iVar15 / 2);
    }
    iVar10 = iStack_20078 + 2;
    asStack_2004c[(longlong)iStack_20078 + 2] = asStack_2004c[(longlong)iStack_20078 + 1];
    iVar17 = iVar15 / 2;
    asStack_2004c[(longlong)iStack_20078 + 3] = (short)iVar17;
    if (iVar17 <= iVar15) {
      lVar19 = (longlong)iVar10;
      do {
        sVar13 = (short)iVar17;
        asStack_2004c[lVar19 + 2] = sVar13;
        iVar17 = iVar17 + (1 << (bVar16 & 0x1f));
        asStack_2004c[lVar19 + 3] = sVar13 + sVar4;
        iVar10 = iVar10 + 2;
        lVar19 = lVar19 + 2;
      } while (iVar17 <= iVar15);
    }
    iVar17 = iVar10 + 2;
    asStack_2004c[(longlong)iVar10 + 2] = asStack_2004c[(longlong)iVar10 + 1];
    asStack_2004c[(longlong)iVar10 + 3] = sVar3;
    if (-1 < iVar15 / 2) {
      lVar19 = (longlong)iVar17;
      iVar10 = iVar5;
      do {
        sVar4 = (short)iVar10;
        iVar17 = iVar17 + 2;
        asStack_2004c[lVar19 + 2] = sVar3 + sVar4;
        iVar10 = iVar10 + (1 << (bVar8 & 0x1f));
        asStack_2004c[lVar19 + 3] = (sVar2 + 1) * sVar2 + sVar4;
        lVar19 = lVar19 + 2;
      } while (iVar10 <= iVar15 / 2);
    }
    iVar10 = iVar17 + 2;
    asStack_2004c[(longlong)iVar17 + 2] = asStack_2004c[(longlong)iVar17 + 1];
    iVar22 = iVar15 / 2;
    asStack_2004c[(longlong)iVar17 + 3] = (short)iVar22 + sVar3;
    if (iVar22 <= iVar15) {
      lVar19 = (longlong)iVar10;
      do {
        sVar4 = (short)iVar22;
        iVar10 = iVar10 + 2;
        asStack_2004c[lVar19 + 2] = sVar3 + sVar4;
        iVar22 = iVar22 + (1 << (bVar8 & 0x1f));
        asStack_2004c[lVar19 + 3] = (sVar2 + 1) * sVar2 + sVar4;
        lVar19 = lVar19 + 2;
      } while (iVar22 <= iVar15);
    }
    asStack_2004c[(longlong)iVar10 + 2] = asStack_2004c[(longlong)iVar10 + 1];
    iVar17 = iVar10 + 2;
    asStack_2004c[(longlong)iVar10 + 3] = sVar9;
    if (-1 < iVar15 / 2) {
      lVar19 = (longlong)iVar17;
      iVar10 = iVar5;
      do {
        sVar3 = (short)iVar10;
        asStack_2004c[lVar19 + 2] = sVar9 + sVar3;
        iVar17 = iVar17 + 2;
        iVar10 = iVar10 + (1 << (bVar23 & 0x1f));
        asStack_2004c[lVar19 + 3] = (sVar2 + 1) * sVar3;
        lVar19 = lVar19 + 2;
      } while (iVar10 <= iVar15 / 2);
    }
    asStack_2004c[(longlong)iVar17 + 2] = asStack_2004c[(longlong)iVar17 + 1];
    iVar10 = iVar15 / 2;
    asStack_2004c[(longlong)iVar17 + 3] = (short)iVar10 + sVar9;
    iVar17 = iVar17 + 2;
    if (iVar10 <= iVar15) {
      lVar19 = (longlong)iVar17;
      do {
        sVar3 = (short)iVar10;
        asStack_2004c[lVar19 + 2] = sVar9 + sVar3;
        iVar17 = iVar17 + 2;
        iVar10 = iVar10 + (1 << (bVar23 & 0x1f));
        asStack_2004c[lVar19 + 3] = (sVar2 + 1) * sVar3;
        lVar19 = lVar19 + 2;
      } while (iVar10 <= iVar15);
    }
    iVar10 = iVar17 + 2;
    asStack_2004c[(longlong)iVar17 + 2] = asStack_2004c[(longlong)iVar17 + 1];
    asStack_2004c[(longlong)iVar17 + 3] = sVar2;
    if (-1 < iVar15 / 2) {
      lVar19 = (longlong)iVar10;
      do {
        sVar9 = (short)iVar5;
        iVar10 = iVar10 + 2;
        iVar5 = iVar5 + (1 << (bVar7 & 0x1f));
        asStack_2004c[lVar19 + 2] = (sVar2 + 1) * sVar9 + sVar2;
        asStack_2004c[lVar19 + 3] = sVar1 + sVar9;
        lVar19 = lVar19 + 2;
      } while (iVar5 <= iVar15 / 2);
    }
    iVar5 = iVar10 + 2;
    asStack_2004c[(longlong)iVar10 + 2] = asStack_2004c[(longlong)iVar10 + 1];
    iVar17 = iVar15 / 2;
    asStack_2004c[(longlong)iVar10 + 3] = (sVar2 + 1) * (short)iVar17 + sVar2;
    if (iVar17 <= iVar15) {
      lVar19 = (longlong)iVar5;
      do {
        sVar9 = (short)iVar17;
        iVar5 = iVar5 + 2;
        iVar17 = iVar17 + (1 << (bVar7 & 0x1f));
        asStack_2004c[lVar19 + 2] = (sVar2 + 1) * sVar9 + sVar2;
        asStack_2004c[lVar19 + 3] = sVar1 + sVar9;
        lVar19 = lVar19 + 2;
      } while (iVar17 <= iVar15);
    }
    iVar10 = iVar5 + 1;
    asStack_2004c[(longlong)iVar5 + 2] = asStack_2004c[(longlong)iVar5 + 1];
  }
  *(int *)(param_1 + 0x10) = iVar10;
  *(int *)(param_1 + 8) = iVar10 * 2;
  (*DAT_140802078)(1,param_1 + 0xc);
  (*DAT_140801fe0)(0x8893,*(undefined4 *)(param_1 + 0xc));
  (*DAT_140802000)(0x8893,*(undefined4 *)(param_1 + 8),asStack_2004c + 2,0x88e4);
  return;
}



/* 14032cfc0  FUN_14032cfc0  size=164 */

/* [analysis] opengl-renderer; 164 bytes, 36 instrs, 3 branches; api: glEnable (OPENGL32.DLL),
   glDrawElements (OPENGL32.DLL), glDisable (OPENGL32.DLL); text: "seLandBatchVBO::Draw"; callers:
   3, callees: 1 */

void FUN_14032cfc0(longlong param_1,ulonglong param_2)

{
  param_2 = param_2 & 0xffffffff;
  if (*(int *)(param_1 + 0x90) != 0) {
    glEnable(0x8f9d);
    (*DAT_140803040)(*(undefined4 *)(param_1 + 0x90));
  }
  (*DAT_140801fe0)(0x8893,*(undefined4 *)(param_1 + 8 + param_2 * 4));
  glDrawElements(5,*(undefined4 *)(param_1 + 0x50 + param_2 * 4),0x1403,0);
  if (DAT_140807ed4 != '\0') {
    DAT_1419b4d84 = DAT_1419b4d84 + 1;
    DAT_1419b4d88 = *(int *)(param_1 + 0x50 + param_2 * 4) + DAT_1419b4d88 + -2;
  }
  if (*(int *)(param_1 + 0x90) != 0) {
    glDisable(0x8f9d);
  }
  FUN_14030fb00(L"seLandBatchVBO::Draw");
  return;
}



/* 14032d080  FUN_14032d080  size=130 */

/* [analysis] engine; 130 bytes, 35 instrs, 3 branches; callers: 10, callees: 0 */

void FUN_14032d080(int *param_1)

{
  if (param_1[2] != 0) {
    (*DAT_140802030)(param_1[0x12],param_1 + 2);
  }
  if (param_1[1] != 0) {
    (*DAT_140802030)(1,param_1 + 1);
  }
  if (*param_1 != 0) {
    (*DAT_140801200)(1,param_1);
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  param_1[9] = 0;
  param_1[10] = 0;
  param_1[0xb] = 0;
  param_1[0xc] = 0;
  param_1[0xd] = 0;
  param_1[0xe] = 0;
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0;
  param_1[0] = 0;
  param_1[1] = 0;
  return;
}



/* 14032d110  FUN_14032d110  size=762 */

/* [analysis] engine; 762 bytes, 185 instrs, 12 branches; api: FUN_14014aa00; text:
   "seLandBatchVBO::CreateSphereVBO(): Too many vertices (%i), 16-bit inde..."
   "seLandBatchVBO::CreateSphereIBO(): Too many indices (%i), 16-bit index..."
   "seLandBatchVBO::CreatePatch"; callers: 1, callees: 4 */

void FUN_14032d110(undefined4 *param_1)

{
  float fVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  undefined4 *puVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  int *piVar13;
  byte bVar14;
  float fVar15;
  float fVar16;
  
  iVar4 = DAT_14075f7d0;
  if (0x10 < DAT_14075f7d0) {
    iVar4 = 0x10;
  }
  *(undefined1 *)(param_1 + 0x27) = 0;
  param_1[0x12] = iVar4;
  iVar3 = 1 << ((byte)iVar4 & 0x1f);
  param_1[0x25] = iVar3;
  param_1[0x26] = 1.0 / (float)iVar3;
  lVar5 = FUN_1400ca748(0xbfff4,&PTR_14062d8a0);
  lVar6 = FUN_1400ca748(0x20000,&PTR_14062d8a0);
  (*DAT_140801218)(1,param_1);
  (*DAT_1408011f8)(*param_1);
  (*DAT_140802078)(1,param_1 + 1);
  (*DAT_140801fe0)(0x8892,param_1[1]);
  FUN_14030be70(&DAT_140678328,1,0xc);
  iVar3 = (param_1[0x25] * 2 + 1) * (param_1[0x25] + 1);
  param_1[0x13] = iVar3;
  if (0xfffe < iVar3) {
    FUN_14029dfe0(
                 "seLandBatchVBO::CreateSphereVBO(): Too many vertices (%i), 16-bit index overflow\n"
                 );
    param_1[0x13] = 0xfffe;
  }
  fVar1 = (float)param_1[0x26];
  iVar3 = param_1[0x25];
  fVar16 = 0.0;
  iVar12 = 0;
  if (-1 < iVar3) {
    lVar11 = 0;
    do {
      fVar15 = 0.0;
      iVar8 = 0;
      if (-1 < iVar3 * 2) {
        puVar7 = (undefined4 *)(lVar5 + 8 + lVar11 * 0xc);
        do {
          puVar7[-2] = fVar15;
          lVar11 = lVar11 + 1;
          puVar7[-1] = fVar16;
          fVar15 = fVar15 + fVar1 * 0.5;
          *puVar7 = 0;
          iVar8 = iVar8 + 1;
          iVar3 = param_1[0x25];
          puVar7 = puVar7 + 3;
        } while (iVar8 <= iVar3 * 2);
      }
      iVar12 = iVar12 + 1;
      fVar16 = fVar16 + fVar1;
    } while (iVar12 <= iVar3);
  }
  (*DAT_140802000)(0x8892,(longlong)(int)param_1[0x13] * 0xc,lVar5,0x88e4);
  (*DAT_140802078)(iVar4,param_1 + 2);
  lVar11 = (longlong)iVar4;
  bVar14 = 0;
  if (0 < iVar4) {
    piVar13 = param_1 + 0x14;
    do {
      iVar3 = 0;
      iVar4 = 2 << (bVar14 & 0x1f);
      iVar4 = (iVar4 * 4 + 3) * iVar4;
      *piVar13 = iVar4;
      if (0xfffe < iVar4) {
        FUN_14029dfe0(
                     "seLandBatchVBO::CreateSphereIBO(): Too many indices (%i), 16-bit index overflow\n"
                     );
      }
      iVar12 = param_1[0x25];
      param_1[0x24] = 0xffff;
      lVar9 = 0;
      iVar4 = iVar12 * 2 + 1;
      iVar8 = iVar4 >> (bVar14 + 2 & 0x1f);
      if (0 < iVar12) {
        do {
          iVar10 = 0;
          if (-1 < iVar12 * 2) {
            sVar2 = (short)iVar4;
            do {
              *(short *)(lVar6 + lVar9 * 2) = (short)iVar10 + (short)iVar3 * sVar2;
              *(short *)(lVar6 + 2 + lVar9 * 2) =
                   (short)iVar10 + ((short)iVar8 + (short)iVar3) * sVar2;
              iVar10 = iVar10 + iVar8;
              lVar9 = lVar9 + 2;
            } while (iVar10 <= param_1[0x25] * 2);
          }
          iVar3 = iVar3 + iVar8;
          *(undefined2 *)(lVar6 + lVar9 * 2) = *(undefined2 *)(param_1 + 0x24);
          lVar9 = lVar9 + 1;
          iVar12 = param_1[0x25];
        } while (iVar3 < iVar12);
      }
      (*DAT_140801fe0)(0x8893,piVar13[-0x12]);
      (*DAT_140802000)(0x8893,(longlong)*piVar13 * 2,lVar6,0x88e4);
      bVar14 = bVar14 + 1;
      piVar13 = piVar13 + 1;
      lVar11 = lVar11 + -1;
    } while (lVar11 != 0);
  }
  thunk_FUN_14014aa00(lVar6);
  thunk_FUN_14014aa00(lVar5);
  FUN_14030fb00(L"seLandBatchVBO::CreatePatch");
  return;
}



/* 14032d410  FUN_14032d410  size=233 */

/* [analysis] engine; 233 bytes, 62 instrs, 5 branches; text: "seLandBatchVBO::CreateSphereIBO():
   Too many indices (%i), 16-bit index..."; callers: 0, callees: 1 */

void FUN_14032d410(longlong param_1,int param_2,longlong param_3)

{
  short sVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  
  iVar2 = 2 << ((byte)param_2 & 0x1f);
  iVar2 = (iVar2 * 4 + 3) * iVar2;
  *(int *)(param_1 + 0x50 + (longlong)param_2 * 4) = iVar2;
  if (0xfffe < iVar2) {
    FUN_14029dfe0(
                 "seLandBatchVBO::CreateSphereIBO(): Too many indices (%i), 16-bit index overflow\n"
                 );
  }
  iVar4 = *(int *)(param_1 + 0x94);
  iVar5 = 0;
  *(undefined4 *)(param_1 + 0x90) = 0xffff;
  iVar2 = iVar4 * 2 + 1;
  iVar7 = iVar2 >> ((byte)param_2 + 2 & 0x1f);
  if (0 < iVar4) {
    lVar3 = 0;
    do {
      iVar6 = 0;
      if (-1 < iVar4 * 2) {
        sVar1 = (short)iVar2;
        do {
          *(short *)(param_3 + lVar3 * 2) = (short)iVar6 + (short)iVar5 * sVar1;
          *(short *)(param_3 + 2 + lVar3 * 2) = (short)iVar6 + ((short)iVar7 + (short)iVar5) * sVar1
          ;
          iVar6 = iVar6 + iVar7;
          lVar3 = lVar3 + 2;
        } while (iVar6 <= *(int *)(param_1 + 0x94) * 2);
      }
      iVar5 = iVar5 + iVar7;
      *(undefined2 *)(param_3 + lVar3 * 2) = *(undefined2 *)(param_1 + 0x90);
      lVar3 = lVar3 + 1;
      iVar4 = *(int *)(param_1 + 0x94);
    } while (iVar5 < iVar4);
  }
  return;
}



/* 14032d500  FUN_14032d500  size=211 */

/* [analysis] engine; 211 bytes, 55 instrs, 5 branches; text: "seLandBatchVBO::CreateSphereVBO():
   Too many vertices (%i), 16-bit inde..."; callers: 0, callees: 1 */

void FUN_14032d500(longlong param_1,longlong param_2)

{
  float fVar1;
  undefined4 *puVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  float fVar7;
  float fVar8;
  
  iVar3 = (*(int *)(param_1 + 0x94) * 2 + 1) * (*(int *)(param_1 + 0x94) + 1);
  *(int *)(param_1 + 0x4c) = iVar3;
  if (0xfffe < iVar3) {
    FUN_14029dfe0(
                 "seLandBatchVBO::CreateSphereVBO(): Too many vertices (%i), 16-bit index overflow\n"
                 );
    *(undefined4 *)(param_1 + 0x4c) = 0xfffe;
  }
  fVar1 = *(float *)(param_1 + 0x98);
  iVar3 = *(int *)(param_1 + 0x94);
  fVar8 = 0.0;
  iVar6 = 0;
  if (-1 < iVar3) {
    lVar5 = 0;
    do {
      fVar7 = 0.0;
      iVar4 = 0;
      if (-1 < iVar3 * 2) {
        puVar2 = (undefined4 *)(param_2 + lVar5 * 0xc + 8);
        do {
          puVar2[-2] = fVar7;
          lVar5 = lVar5 + 1;
          puVar2[-1] = fVar8;
          fVar7 = fVar7 + fVar1 * 0.5;
          *puVar2 = 0;
          iVar4 = iVar4 + 1;
          iVar3 = *(int *)(param_1 + 0x94);
          puVar2 = puVar2 + 3;
        } while (iVar4 <= iVar3 * 2);
      }
      iVar6 = iVar6 + 1;
      fVar8 = fVar8 + fVar1;
    } while (iVar6 <= iVar3);
  }
  return;
}



/* 14032d5e0  FUN_14032d5e0  size=543 */

/* [analysis] engine; 543 bytes, 110 instrs, 1 branches; api: FUN_14014aa00; text:
   "seLandBatchVBO::CreatePatch"; callers: 2, callees: 5 */

void FUN_14032d5e0(undefined4 *param_1,undefined8 param_2,undefined1 param_3)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  int *piVar4;
  int iVar5;
  undefined4 auStack_a8 [6];
  undefined8 uStack_90;
  undefined8 local_68;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  undefined4 local_44;
  undefined4 local_40;
  undefined4 local_3c;
  undefined4 local_38;
  undefined4 local_34;
  undefined4 local_30;
  undefined4 local_2c;
  undefined4 local_28;
  undefined4 local_24;
  undefined4 local_20;
  undefined4 local_1c;
  
  local_54 = 1;
  iVar1 = 1 << ((byte)DAT_14075f7d0 & 0x1f);
  iVar5 = 0;
  local_58 = 0;
  param_1[0x12] = 0x10;
  param_1[0x25] = iVar1;
  *(undefined1 *)(param_1 + 0x27) = param_3;
  local_50 = 0x100;
  local_4c = 0x101;
  local_48 = 0x10000;
  local_44 = 0x10001;
  local_40 = 0x10100;
  local_3c = 0x10101;
  local_38 = 0x1000000;
  local_34 = 0x1000001;
  local_30 = 0x1000100;
  local_2c = 0x1000101;
  local_28 = 0x1010000;
  local_24 = 0x1010001;
  local_20 = 0x1010100;
  local_1c = 0x1010101;
  param_1[0x26] = 1.0 / (float)iVar1;
  uStack_90 = 0x14032d6c9;
  uVar2 = FUN_1400ca748(0xbfff4,&PTR_14062d8a0);
  uStack_90 = 0x14032d6dd;
  uVar3 = FUN_1400ca748(0x20000,&PTR_14062d8a0);
  uStack_90 = 0x14032d6ee;
  (*DAT_140801218)(1,param_1);
  uStack_90 = 0x14032d6f7;
  (*DAT_1408011f8)(*param_1);
  uStack_90 = 0x14032d706;
  (*DAT_140802078)(1,param_1 + 1);
  uStack_90 = 0x14032d715;
  (*DAT_140801fe0)(0x8892,param_1[1]);
  uStack_90 = 0x14032d72c;
  FUN_14030be70(&DAT_140678328,1,0xc);
  uStack_90 = 0x14032d737;
  FUN_14032e590(param_1,uVar2);
  uStack_90 = 0x14032d757;
  (*DAT_140802000)(0x8892,(longlong)(int)param_1[0x13] * 0xc,uVar2,0x88e4);
  uStack_90 = 0x14032d766;
  (*DAT_140802078)(0x10,param_1 + 2);
  piVar4 = param_1 + 0x14;
  do {
    uStack_90 = 0x14032d797;
    local_68 = uVar3;
    FUN_14032dad0(param_1,iVar5,
                  *(undefined4 *)((longlong)piVar4 + ((longlong)auStack_a8 - (longlong)param_1)),0);
    uStack_90 = 0x14032d7a5;
    (*DAT_140801fe0)(0x8893,piVar4[-0x12]);
    uStack_90 = 0x14032d7bf;
    (*DAT_140802000)(0x8893,(longlong)*piVar4 * 2,uVar3);
    iVar5 = iVar5 + 1;
    piVar4 = piVar4 + 1;
  } while (iVar5 < 0x10);
  uStack_90 = 0x14032d7d2;
  thunk_FUN_14014aa00(uVar3);
  uStack_90 = 0x14032d7da;
  thunk_FUN_14014aa00(uVar2);
  FUN_14030fb00(L"seLandBatchVBO::CreatePatch");
  return;
}



/* 14032d810  FUN_14032d810  size=693 */

/* [analysis] engine; 693 bytes, 158 instrs, 15 branches; callers: 2, callees: 4 */

void FUN_14032d810(float param_1,float param_2,int param_3,uint param_4,int *param_5,float *param_6,
                  float *param_7)

{
  float fVar1;
  float fVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  double dVar6;
  int iVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  double dVar10;
  float fVar11;
  double dVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  
  iVar7 = 1 << ((byte)DAT_14075f7d0 & 0x1f);
  uVar3 = param_5[3];
  fVar15 = -1e+38;
  fVar17 = 1e+38;
  dVar12 = (double)(uVar3 + param_4 * -2);
  dVar6 = ((1.0 / (double)iVar7) * dVar12) / (double)param_3;
  dVar10 = (double)param_1 * dVar12 + ((double)param_4 - 0.5);
  if (-1 < iVar7) {
    uVar4 = param_5[4];
    iVar5 = *param_5;
    fVar1 = *param_7;
    fVar2 = *param_6;
    uVar9 = (ulonglong)(iVar7 + 1U);
    do {
      fVar14 = (float)dVar10;
      uVar8 = (ulonglong)(iVar7 + 1U);
      fVar16 = fVar15;
      dVar10 = ((double)uVar3 - 1.0) - ((double)param_2 * dVar12 + ((double)param_4 - 0.5));
      do {
        fVar13 = (float)dVar10;
        if (1.0 <= fVar14) {
          fVar15 = (float)uVar3 - 1.0;
          if (fVar14 <= (float)uVar3 - 1.0) {
            fVar15 = fVar14;
          }
        }
        else {
          fVar15 = 1.0;
        }
        if (1.0 <= fVar13) {
          fVar11 = (float)uVar4 - 1.0;
          if (fVar13 <= (float)uVar4 - 1.0) {
            fVar11 = fVar13;
          }
        }
        else {
          fVar11 = 1.0;
        }
        if (iVar5 == 1) {
          fVar15 = (float)FUN_1402de490(param_5,fVar15,fVar11);
        }
        else if (iVar5 == 5) {
          fVar15 = (float)FUN_1402ddfe0(param_5);
        }
        else if (iVar5 == 9) {
          fVar15 = (float)FUN_1402ddbf0(param_5);
        }
        else if (iVar5 == 0xd) {
          fVar15 = (float)FUN_1402dd800(param_5);
        }
        else {
          fVar15 = 0.0;
        }
        fVar11 = fVar2 * fVar15 - fVar1;
        fVar15 = fVar11;
        if (fVar11 <= fVar16) {
          fVar15 = fVar16;
        }
        if (fVar17 <= fVar11) {
          fVar11 = fVar17;
        }
        fVar17 = fVar11;
        dVar10 = (double)fVar13 - dVar6;
        uVar8 = uVar8 - 1;
        fVar16 = fVar15;
      } while (uVar8 != 0);
      dVar10 = (double)fVar14 + dVar6;
      uVar9 = uVar9 - 1;
    } while (uVar9 != 0);
  }
  *param_6 = fVar15 - fVar17;
  *param_7 = -fVar17;
  return;
}



/* 14032dad0  FUN_14032dad0  size=2744 */

/* [analysis] engine; 2744 bytes, 757 instrs, 65 branches; text: "seLandBatchVBO::CreatePatchIBO():
   Too many indices (%i), 16-bit index ..."; callers: 1, callees: 1 */

void FUN_14032dad0(longlong param_1,int param_2,undefined4 param_3,undefined8 param_4,
                  undefined2 *param_5)

{
  int iVar1;
  undefined2 uVar2;
  short sVar3;
  short sVar4;
  byte bVar5;
  uint uVar6;
  byte bVar7;
  int iVar8;
  undefined2 *puVar9;
  ulonglong uVar10;
  byte bVar11;
  short sVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  longlong lVar16;
  short sVar17;
  int iVar18;
  uint uVar19;
  byte bVar20;
  int iVar21;
  int iVar22;
  int local_res20;
  
  lVar16 = param_1 + (longlong)param_2 * 4;
  iVar8 = (*(int *)(param_1 + 0x94) + 2) * *(int *)(param_1 + 0x94);
  iVar22 = iVar8 * 2 + 2;
  *(int *)(lVar16 + 0x50) = iVar22;
  if (*(char *)(param_1 + 0x9c) != '\0') {
    iVar22 = ((*(int *)(param_1 + 0x94) / 2) * 0x10 + iVar8) * 2 + 0x42;
    *(int *)(lVar16 + 0x50) = iVar22;
  }
  if (0xffff < iVar22) {
    FUN_14029dfe0("seLandBatchVBO::CreatePatchIBO(): Too many indices (%i), 16-bit index overflow\n"
                 );
    *(undefined4 *)(lVar16 + 0x50) = 0xffff;
  }
  iVar8 = *(int *)(param_1 + 0x94);
  *param_5 = 0;
  uVar14 = *(uint *)(param_1 + 0x94);
  iVar8 = iVar8 + 1;
  local_res20 = 1;
  iVar22 = 1;
  iVar18 = 0;
  if (0 < (int)uVar14 / 2) {
    lVar16 = 1;
    do {
      sVar17 = (short)iVar18;
      if (iVar18 == 0) {
        sVar12 = 0;
      }
      else {
        iVar22 = iVar22 + 1;
        param_5[lVar16] = (sVar17 + 1) * ((short)uVar14 + 1);
        lVar16 = lVar16 + 1;
        sVar12 = sVar17;
      }
      iVar13 = 0;
      if (iVar8 < 1) {
        sVar17 = sVar12;
      }
      else {
        iVar22 = iVar22 + iVar8 * 2;
        do {
          sVar12 = (short)iVar13;
          param_5[lVar16] = (*(short *)(param_1 + 0x94) + 1) * (sVar17 + 1) + sVar12;
          iVar13 = iVar13 + 1;
          param_5[lVar16 + 1] = (*(short *)(param_1 + 0x94) + 1) * sVar17 + sVar12;
          lVar16 = lVar16 + 2;
        } while (iVar13 < iVar8);
      }
      if (iVar18 != *(int *)(param_1 + 0x94) + -1) {
        iVar22 = iVar22 + 1;
        param_5[lVar16] = ((short)*(int *)(param_1 + 0x94) + 1) * sVar17 + -1 + (short)iVar8;
        lVar16 = lVar16 + 1;
      }
      uVar14 = *(uint *)(param_1 + 0x94);
      iVar18 = iVar18 + 1;
    } while (iVar18 < (int)uVar14 / 2);
    local_res20 = iVar22;
  }
  iVar22 = local_res20;
  bVar20 = (byte)param_3;
  if (bVar20 != 0) {
    iVar18 = 1 << (bVar20 & 0x1f);
    iVar13 = 0;
    if (0 < iVar8 - iVar18) {
      iVar15 = 4;
      do {
        uVar2 = param_5[iVar18 * 2 + -2 + iVar15];
        if (1 < iVar18) {
          uVar10 = (ulonglong)(iVar18 - 1);
          puVar9 = param_5 + iVar15;
          do {
            *puVar9 = uVar2;
            puVar9 = puVar9 + 2;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
        iVar13 = iVar13 + iVar18;
        iVar15 = iVar15 + iVar18 * 2;
      } while (iVar13 < iVar8 - iVar18);
      uVar14 = *(uint *)(param_1 + 0x94);
    }
  }
  iVar18 = 0;
  bVar5 = (byte)((uint)param_3 >> 8);
  if (bVar5 != 0) {
    uVar14 = *(uint *)(param_1 + 0x94);
    iVar13 = iVar8 * 2;
    iVar21 = iVar13 + 2;
    iVar15 = 1 << (bVar5 & 0x1f);
    if (0 < (int)uVar14 / 2) {
      do {
        uVar2 = param_5[iVar13];
        if (1 < iVar15) {
          puVar9 = param_5 + (longlong)(iVar13 + iVar21) + 1;
          uVar10 = (ulonglong)(iVar15 - 1);
          do {
            puVar9[((longlong)iVar13 - (longlong)(iVar13 + iVar21)) + -2] = uVar2;
            puVar9[-1] = uVar2;
            *puVar9 = uVar2;
            puVar9 = puVar9 + iVar21;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
        uVar14 = *(uint *)(param_1 + 0x94);
        iVar18 = iVar18 + iVar15;
        iVar13 = iVar13 + iVar21 * iVar15;
      } while (iVar18 < (int)uVar14 / 2);
    }
  }
  bVar11 = (byte)((uint)param_3 >> 0x18);
  if (bVar11 != 0) {
    uVar14 = *(uint *)(param_1 + 0x94);
    iVar18 = 0;
    iVar15 = iVar8 * 2 + 2;
    iVar13 = 1 << (bVar11 & 0x1f);
    if (0 < (int)uVar14 / 2) {
      iVar21 = iVar18;
      do {
        iVar1 = iVar8 * 2 + 4 + iVar21;
        uVar2 = param_5[(longlong)(iVar1 + (iVar13 + -2) * iVar15 + -2) + 1];
        if (1 < iVar13) {
          uVar10 = (ulonglong)(iVar13 - 1);
          puVar9 = param_5 + iVar21;
          do {
            *puVar9 = uVar2;
            puVar9[1] = uVar2;
            puVar9[(longlong)iVar1 - (longlong)iVar21] = uVar2;
            puVar9 = puVar9 + iVar15;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
        uVar14 = *(uint *)(param_1 + 0x94);
        iVar18 = iVar18 + iVar13;
        iVar21 = iVar21 + iVar15 * iVar13;
      } while (iVar18 < (int)uVar14 / 2);
    }
  }
  uVar19 = 0;
  iVar8 = uVar14 + 1;
  uVar6 = (int)uVar14 / 2;
  if ((int)uVar6 < (int)uVar14) {
    lVar16 = (longlong)local_res20;
    do {
      sVar17 = (short)uVar6;
      if (uVar6 == 0) {
        uVar14 = uVar19;
      }
      else {
        local_res20 = local_res20 + 1;
        param_5[lVar16] = (sVar17 + 1) * ((short)uVar14 + 1);
        lVar16 = lVar16 + 1;
        uVar14 = uVar6 & 0xffff;
      }
      sVar12 = (short)uVar14;
      if (0 < iVar8) {
        local_res20 = local_res20 + iVar8 * 2;
        uVar14 = uVar19;
        do {
          sVar12 = (short)uVar14;
          param_5[lVar16] = (*(short *)(param_1 + 0x94) + 1) * (sVar17 + 1) + sVar12;
          uVar14 = uVar14 + 1;
          param_5[lVar16 + 1] = (*(short *)(param_1 + 0x94) + 1) * sVar17 + sVar12;
          lVar16 = lVar16 + 2;
          sVar12 = sVar17;
        } while ((int)uVar14 < iVar8);
      }
      if (uVar6 != *(int *)(param_1 + 0x94) - 1U) {
        local_res20 = local_res20 + 1;
        param_5[lVar16] = ((short)*(int *)(param_1 + 0x94) + 1) * sVar12 + -1 + (short)iVar8;
        lVar16 = lVar16 + 1;
      }
      uVar6 = uVar6 + 1;
      uVar14 = *(uint *)(param_1 + 0x94) & 0xffff;
    } while ((int)uVar6 < (int)*(uint *)(param_1 + 0x94));
  }
  bVar7 = (byte)((uint)param_3 >> 0x10);
  if (bVar7 != 0) {
    iVar13 = 1 << (bVar7 & 0x1f);
    iVar18 = local_res20 + iVar8 * -2;
    if (0 < iVar8 - iVar13) {
      do {
        uVar2 = param_5[iVar18];
        if (1 < iVar13) {
          puVar9 = param_5 + (iVar18 + 2);
          uVar10 = (ulonglong)(iVar13 - 1);
          do {
            *puVar9 = uVar2;
            puVar9 = puVar9 + 2;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
        uVar19 = uVar19 + iVar13;
        iVar18 = iVar18 + iVar13 * 2;
      } while ((int)uVar19 < iVar8 - iVar13);
    }
  }
  if (bVar5 != 0) {
    iVar18 = iVar8 * 2 + 2;
    iVar21 = 1 << (bVar5 & 0x1f);
    iVar13 = iVar8 * 2 + iVar22;
    iVar15 = 0;
    if (0 < *(int *)(param_1 + 0x94) / 2) {
      do {
        uVar2 = param_5[iVar13];
        if (1 < iVar21) {
          puVar9 = param_5 + (longlong)(iVar13 + iVar18) + 1;
          uVar10 = (ulonglong)(iVar21 - 1);
          do {
            puVar9[((longlong)iVar13 - (longlong)(iVar13 + iVar18)) + -2] = uVar2;
            puVar9[-1] = uVar2;
            *puVar9 = uVar2;
            puVar9 = puVar9 + iVar18;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
        iVar15 = iVar15 + iVar21;
        iVar13 = iVar13 + iVar18 * iVar21;
      } while (iVar15 < *(int *)(param_1 + 0x94) / 2);
    }
  }
  if (bVar11 != 0) {
    iVar22 = iVar22 + 1;
    iVar18 = 0;
    iVar15 = iVar8 * 2 + 2;
    iVar13 = 1 << (bVar11 & 0x1f);
    if (0 < *(int *)(param_1 + 0x94) / 2) {
      do {
        uVar2 = param_5[iVar22 + iVar15 + (iVar13 + -2) * iVar15];
        if (1 < iVar13) {
          uVar10 = (ulonglong)(iVar13 - 1);
          puVar9 = param_5 + iVar22;
          do {
            puVar9[-1] = uVar2;
            *puVar9 = uVar2;
            puVar9[((longlong)(iVar22 + iVar15) - (longlong)iVar22) + 1] = uVar2;
            puVar9 = puVar9 + (longlong)(iVar8 * 2) + 2;
            uVar10 = uVar10 - 1;
          } while (uVar10 != 0);
        }
        iVar18 = iVar18 + iVar13;
        iVar22 = iVar22 + iVar15 * iVar13;
      } while (iVar18 < *(int *)(param_1 + 0x94) / 2);
    }
  }
  iVar22 = 0;
  param_5[local_res20] = param_5[(longlong)local_res20 + -1];
  if (*(char *)(param_1 + 0x9c) == '\0') {
    *(int *)(param_1 + 0x50 + (longlong)param_2 * 4) = local_res20 + 1;
  }
  else {
    sVar17 = (short)*(undefined4 *)(param_1 + 0x94);
    sVar4 = (sVar17 + 1) * (sVar17 + 1);
    iVar8 = local_res20 + 2;
    param_5[local_res20 + 1] = 0;
    sVar3 = sVar4 + (sVar17 + 1) * 2;
    sVar12 = sVar17 + 1 + sVar3;
    sVar17 = sVar17 * 2 + 2 + sVar12;
    if (-1 < *(int *)(param_1 + 0x94) / 2) {
      lVar16 = (longlong)iVar8;
      iVar18 = iVar22;
      do {
        param_5[lVar16] = (short)iVar18;
        param_5[lVar16 + 1] = (short)iVar18 + sVar4;
        lVar16 = lVar16 + 2;
        iVar8 = iVar8 + 2;
        iVar18 = iVar18 + (1 << (bVar20 & 0x1f));
      } while (iVar18 <= *(int *)(param_1 + 0x94) / 2);
    }
    iVar18 = iVar8 + 2;
    param_5[iVar8] = param_5[(longlong)iVar8 + -1];
    iVar13 = *(int *)(param_1 + 0x94) / 2;
    param_5[(longlong)iVar8 + 1] = (short)iVar13;
    if (iVar13 <= *(int *)(param_1 + 0x94)) {
      lVar16 = (longlong)iVar18;
      do {
        param_5[lVar16] = (short)iVar13;
        param_5[lVar16 + 1] = (short)iVar13 + sVar4;
        lVar16 = lVar16 + 2;
        iVar13 = iVar13 + (1 << (bVar20 & 0x1f));
        iVar18 = iVar18 + 2;
      } while (iVar13 <= *(int *)(param_1 + 0x94));
    }
    iVar13 = iVar18 + 2;
    iVar8 = 0;
    param_5[iVar18] = param_5[(longlong)iVar18 + -1];
    param_5[(longlong)iVar18 + 1] = sVar3;
    if (-1 < *(int *)(param_1 + 0x94) / 2) {
      lVar16 = (longlong)iVar13;
      do {
        sVar4 = (short)iVar8;
        iVar13 = iVar13 + 2;
        param_5[lVar16] = sVar4 + sVar3;
        iVar8 = iVar8 + (1 << (bVar7 & 0x1f));
        param_5[lVar16 + 1] = (*(short *)(param_1 + 0x94) + 1) * *(short *)(param_1 + 0x94) + sVar4;
        lVar16 = lVar16 + 2;
      } while (iVar8 <= *(int *)(param_1 + 0x94) / 2);
    }
    iVar8 = iVar13 + 2;
    param_5[iVar13] = param_5[(longlong)iVar13 + -1];
    iVar18 = *(int *)(param_1 + 0x94) / 2;
    param_5[(longlong)iVar13 + 1] = sVar3 + (short)iVar18;
    if (iVar18 <= *(int *)(param_1 + 0x94)) {
      lVar16 = (longlong)iVar8;
      do {
        sVar4 = (short)iVar18;
        iVar8 = iVar8 + 2;
        param_5[lVar16] = sVar4 + sVar3;
        iVar18 = iVar18 + (1 << (bVar7 & 0x1f));
        param_5[lVar16 + 1] = (*(short *)(param_1 + 0x94) + 1) * *(short *)(param_1 + 0x94) + sVar4;
        lVar16 = lVar16 + 2;
      } while (iVar18 <= *(int *)(param_1 + 0x94));
    }
    param_5[iVar8] = param_5[(longlong)iVar8 + -1];
    iVar18 = iVar8 + 2;
    param_5[(longlong)iVar8 + 1] = sVar12;
    if (-1 < *(int *)(param_1 + 0x94) / 2) {
      lVar16 = (longlong)iVar18;
      iVar8 = iVar22;
      do {
        sVar3 = (short)iVar8;
        param_5[lVar16] = sVar3 + sVar12;
        iVar18 = iVar18 + 2;
        iVar8 = iVar8 + (1 << (bVar11 & 0x1f));
        param_5[lVar16 + 1] = (*(short *)(param_1 + 0x94) + 1) * sVar3;
        lVar16 = lVar16 + 2;
      } while (iVar8 <= *(int *)(param_1 + 0x94) / 2);
    }
    iVar13 = iVar18 + 2;
    param_5[iVar18] = param_5[(longlong)iVar18 + -1];
    iVar8 = *(int *)(param_1 + 0x94) / 2;
    param_5[(longlong)iVar18 + 1] = (short)iVar8 + sVar12;
    if (iVar8 <= *(int *)(param_1 + 0x94)) {
      lVar16 = (longlong)iVar13;
      do {
        sVar3 = (short)iVar8;
        param_5[lVar16] = sVar3 + sVar12;
        iVar13 = iVar13 + 2;
        iVar8 = iVar8 + (1 << (bVar11 & 0x1f));
        param_5[lVar16 + 1] = (*(short *)(param_1 + 0x94) + 1) * sVar3;
        lVar16 = lVar16 + 2;
      } while (iVar8 <= *(int *)(param_1 + 0x94));
    }
    iVar8 = iVar13 + 2;
    param_5[iVar13] = param_5[(longlong)iVar13 + -1];
    param_5[(longlong)iVar13 + 1] = *(undefined2 *)(param_1 + 0x94);
    uVar14 = *(uint *)(param_1 + 0x94);
    if (-1 < (int)uVar14 / 2) {
      lVar16 = (longlong)iVar8;
      do {
        sVar12 = (short)iVar22;
        iVar8 = iVar8 + 2;
        iVar22 = iVar22 + (1 << (bVar5 & 0x1f));
        param_5[lVar16] = ((short)uVar14 + 1) * sVar12 + (short)uVar14;
        param_5[lVar16 + 1] = sVar12 + sVar17;
        uVar14 = *(uint *)(param_1 + 0x94) & 0xffff;
        lVar16 = lVar16 + 2;
      } while (iVar22 <= (int)*(uint *)(param_1 + 0x94) / 2);
    }
    param_5[iVar8] = param_5[(longlong)iVar8 + -1];
    iVar22 = *(int *)(param_1 + 0x94) / 2;
    sVar12 = (short)*(int *)(param_1 + 0x94);
    param_5[(longlong)iVar8 + 1] = (sVar12 + 1) * (short)iVar22 + sVar12;
    iVar8 = iVar8 + 2;
    uVar14 = *(uint *)(param_1 + 0x94);
    if (iVar22 <= (int)uVar14) {
      lVar16 = (longlong)iVar8;
      do {
        sVar12 = (short)iVar22;
        iVar8 = iVar8 + 2;
        iVar22 = iVar22 + (1 << (bVar5 & 0x1f));
        param_5[lVar16] = ((short)uVar14 + 1) * sVar12 + (short)uVar14;
        param_5[lVar16 + 1] = sVar12 + sVar17;
        uVar14 = *(uint *)(param_1 + 0x94) & 0xffff;
        lVar16 = lVar16 + 2;
      } while (iVar22 <= (int)*(uint *)(param_1 + 0x94));
    }
    param_5[iVar8] = param_5[(longlong)iVar8 + -1];
    *(int *)(param_1 + 0x50 + (longlong)param_2 * 4) = iVar8 + 1;
  }
  return;
}



/* 14032e590  FUN_14032e590  size=782 */

/* [analysis] engine; 782 bytes, 206 instrs, 19 branches; text: "seLandBatchVBO::CreatePatchVBO():
   Too many vertices (%i), 16-bit index..."; callers: 1, callees: 1 */

void FUN_14032e590(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  float fVar2;
  float fVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  int iVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  longlong lVar12;
  int iVar13;
  
  iVar11 = *(int *)(param_1 + 0x94);
  iVar6 = (iVar11 + 1) * (iVar11 + 1);
  *(int *)(param_1 + 0x4c) = iVar6;
  if (*(char *)(param_1 + 0x9c) != '\0') {
    iVar6 = iVar6 + (iVar11 + 1) * 6;
    *(int *)(param_1 + 0x4c) = iVar6;
  }
  if (0xffff < iVar6) {
    FUN_14029dfe0(
                 "seLandBatchVBO::CreatePatchVBO(): Too many vertices (%i), 16-bit index overflow\n"
                 );
    *(undefined4 *)(param_1 + 0x4c) = 0xffff;
  }
  iVar6 = *(int *)(param_1 + 0x94);
  iVar10 = 0;
  iVar9 = 0;
  fVar2 = 0.0;
  iVar13 = 0;
  if (-1 < iVar6) {
    lVar12 = 0;
    do {
      iVar7 = 0;
      if (-1 < iVar6) {
        puVar4 = (undefined4 *)((longlong)param_2 + lVar12 * 0xc + 8);
        fVar3 = 1.0;
        do {
          puVar4[-2] = fVar2;
          *puVar4 = 0;
          iVar9 = iVar9 + 1;
          lVar12 = lVar12 + 1;
          iVar7 = iVar7 + 1;
          puVar4[-1] = fVar3;
          puVar4 = puVar4 + 3;
          iVar6 = *(int *)(param_1 + 0x94);
          fVar3 = fVar3 - 1.0 / (float)iVar11;
        } while (iVar7 <= iVar6);
      }
      iVar13 = iVar13 + 1;
      fVar2 = fVar2 + 1.0 / (float)iVar11;
    } while (iVar13 <= iVar6);
  }
  if ((*(char *)(param_1 + 0x9c) != '\0') && (iVar11 = 0, -1 < iVar6)) {
    puVar8 = (undefined8 *)((longlong)param_2 + (longlong)iVar9 * 0xc);
    puVar5 = param_2;
    do {
      uVar1 = *puVar5;
      puVar5 = (undefined8 *)((longlong)puVar5 + 0xc);
      *puVar8 = uVar1;
      iVar9 = iVar9 + 1;
      *(undefined4 *)(puVar8 + 1) = 0x3ccccccd;
      puVar8 = (undefined8 *)((longlong)puVar8 + 0xc);
      iVar6 = *(int *)(param_1 + 0x94);
      iVar11 = iVar11 + 1;
    } while (iVar11 <= iVar6);
    iVar11 = 0;
    if (-1 < iVar6) {
      puVar8 = (undefined8 *)((longlong)param_2 + (longlong)iVar9 * 0xc);
      puVar5 = (undefined8 *)((longlong)param_2 + (longlong)((iVar6 / 2) * (iVar6 + 1)) * 0xc);
      do {
        uVar1 = *puVar5;
        puVar5 = (undefined8 *)((longlong)puVar5 + 0xc);
        *puVar8 = uVar1;
        iVar9 = iVar9 + 1;
        *(undefined4 *)(puVar8 + 1) = 0x3ccccccd;
        puVar8 = (undefined8 *)((longlong)puVar8 + 0xc);
        iVar6 = *(int *)(param_1 + 0x94);
        iVar11 = iVar11 + 1;
      } while (iVar11 <= iVar6);
      iVar11 = 0;
      if (-1 < iVar6) {
        puVar8 = (undefined8 *)((longlong)param_2 + (longlong)iVar9 * 0xc);
        puVar5 = (undefined8 *)((longlong)param_2 + (longlong)((iVar6 + 1) * iVar6) * 0xc);
        do {
          uVar1 = *puVar5;
          puVar5 = (undefined8 *)((longlong)puVar5 + 0xc);
          *puVar8 = uVar1;
          iVar9 = iVar9 + 1;
          *(undefined4 *)(puVar8 + 1) = 0x3ccccccd;
          puVar8 = (undefined8 *)((longlong)puVar8 + 0xc);
          iVar11 = iVar11 + 1;
        } while (iVar11 <= *(int *)(param_1 + 0x94));
        iVar11 = 0;
        iVar6 = 0;
        if (-1 < *(int *)(param_1 + 0x94)) {
          puVar5 = (undefined8 *)((longlong)param_2 + (longlong)iVar9 * 0xc);
          do {
            iVar9 = iVar9 + 1;
            iVar6 = iVar6 + 1;
            *puVar5 = *(undefined8 *)((longlong)param_2 + (longlong)iVar11 * 0xc);
            *(undefined4 *)(puVar5 + 1) = 0x3ccccccd;
            iVar13 = *(int *)(param_1 + 0x94);
            iVar11 = iVar11 + 1 + iVar13;
            puVar5 = (undefined8 *)((longlong)puVar5 + 0xc);
          } while (iVar6 <= iVar13);
          iVar6 = 0;
          iVar11 = iVar13 / 2;
          if (-1 < iVar13) {
            puVar5 = (undefined8 *)((longlong)param_2 + (longlong)iVar9 * 0xc);
            do {
              iVar9 = iVar9 + 1;
              iVar6 = iVar6 + 1;
              *puVar5 = *(undefined8 *)((longlong)param_2 + (longlong)iVar11 * 0xc);
              *(undefined4 *)(puVar5 + 1) = 0x3ccccccd;
              iVar13 = *(int *)(param_1 + 0x94);
              iVar11 = iVar11 + 1 + iVar13;
              puVar5 = (undefined8 *)((longlong)puVar5 + 0xc);
            } while (iVar6 <= iVar13);
            if (-1 < iVar13) {
              puVar5 = (undefined8 *)((longlong)param_2 + (longlong)iVar9 * 0xc);
              do {
                iVar10 = iVar10 + 1;
                *puVar5 = *(undefined8 *)((longlong)param_2 + (longlong)iVar13 * 0xc);
                *(undefined4 *)(puVar5 + 1) = 0x3ccccccd;
                iVar13 = iVar13 + 1 + *(int *)(param_1 + 0x94);
                puVar5 = (undefined8 *)((longlong)puVar5 + 0xc);
              } while (iVar10 <= *(int *)(param_1 + 0x94));
            }
          }
        }
      }
    }
  }
  return;
}



/* 14032e910  FUN_14032e910  size=223 */

/* [analysis] opengl-renderer; 223 bytes, 52 instrs, 4 branches; api: glDrawElements (OPENGL32.DLL);
   text: "seBodyBatchVBO::Draw"; callers: 8, callees: 1 */

void FUN_14032e910(longlong param_1)

{
  if (*(int *)(param_1 + 0x18) == 0) {
    return;
  }
  (*DAT_1408011f8)();
  if (*(longlong *)(param_1 + 8) == 0) {
    (*DAT_140801fe0)(0x8893,DAT_1419b4918._4_4_);
    glDrawElements(5,DAT_1419b4920,0x1403,0);
    if (DAT_140807ed4 != '\0') {
      DAT_1419b4d84 = DAT_1419b4d84 + 1;
      DAT_1419b4d88 = DAT_1419b4d88 + DAT_1419b4920 + -2;
    }
  }
  else {
    (*DAT_140801fe0)(0x8893,*(undefined4 *)(*(longlong *)(param_1 + 8) + 0xc));
    glDrawElements(5,*(undefined4 *)(*(longlong *)(param_1 + 8) + 0x10),0x1403,0);
    if (DAT_140807ed4 != '\0') {
      DAT_1419b4d84 = DAT_1419b4d84 + 1;
      DAT_1419b4d88 = *(int *)(*(longlong *)(param_1 + 8) + 0x10) + DAT_1419b4d88 + -2;
      FUN_14030fb00(L"seBodyBatchVBO::Draw");
      return;
    }
  }
  FUN_14030fb00(L"seBodyBatchVBO::Draw");
  return;
}



/* 14032e9f0  FUN_14032e9f0  size=49 */

/* [analysis] opengl-renderer; 49 bytes, 14 instrs, 1 branches; api: glDrawArrays (OPENGL32.DLL);
   callers: 0, callees: 0 */

void FUN_14032e9f0(undefined4 *param_1,undefined8 param_2,undefined4 param_3)

{
  (*DAT_1408011f8)(*param_1);
                    /* WARNING: Could not recover jumptable at 0x00014032ea1a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  glDrawArrays(param_1[8],0,param_3);
  return;
}



/* 14032ea30  FUN_14032ea30  size=77 */

/* [analysis] engine; 77 bytes, 20 instrs, 1 branches; callers: 0, callees: 0 */

void FUN_14032ea30(longlong param_1,undefined8 param_2,int param_3)

{
  (*DAT_140801fe0)(0x8892,*(undefined4 *)(param_1 + 4));
                    /* WARNING: Could not recover jumptable at 0x00014032ea76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_140802010)(0x8892,0,param_3 * *(int *)(param_1 + 0x1c),param_2);
  return;
}



/* 14032ea90  FUN_14032ea90  size=623 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 623 bytes, 160 instrs, 28 branches; api: FUN_14014aa00; callers: 1, callees: 3
    */

undefined4 FUN_14032ea90(undefined8 param_1)

{
  char cVar1;
  longlong ****pppplVar2;
  longlong lVar3;
  longlong ***ppplVar4;
  int iVar5;
  undefined4 uVar6;
  char cVar7;
  undefined1 auStackY_68 [32];
  longlong ****local_30 [2];
  ulonglong local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_14001a730(local_30,param_1);
  iVar5 = 0;
  if (local_20 != 0) {
    lVar3 = 0;
    do {
      pppplVar2 = (longlong ****)local_30;
      if (0xf < local_18) {
        pppplVar2 = local_30[0];
      }
      cVar1 = *(char *)(lVar3 + (longlong)pppplVar2);
      cVar7 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar7 = cVar1;
      }
      pppplVar2 = (longlong ****)local_30;
      if (0xf < local_18) {
        pppplVar2 = local_30[0];
      }
      iVar5 = iVar5 + 1;
      *(char *)(lVar3 + (longlong)pppplVar2) = cVar7;
      lVar3 = lVar3 + 1;
    } while ((ulonglong)(longlong)iVar5 < local_20);
  }
  pppplVar2 = (longlong ****)local_30;
  if (0xf < local_18) {
    pppplVar2 = local_30[0];
  }
  if (local_20 == 10) {
    lVar3 = (longlong)*pppplVar2 + -0x75665f74616f6c66;
    if (lVar3 == 0) {
      lVar3 = (ulonglong)*(ushort *)(pppplVar2 + 1) - 0x6c6c;
    }
    if (lVar3 == 0) {
      uVar6 = 0;
      goto LAB_14032ec9f;
    }
  }
  pppplVar2 = (longlong ****)local_30;
  if (0xf < local_18) {
    pppplVar2 = local_30[0];
  }
  if (local_20 == 0xb) {
    lVar3 = (longlong)*pppplVar2 + -0x6f6e5f74616f6c66;
    if ((lVar3 == 0) && (lVar3 = (ulonglong)*(ushort *)(pppplVar2 + 1) - 0x755f, lVar3 == 0)) {
      lVar3 = (ulonglong)*(byte *)((longlong)pppplVar2 + 10) - 0x76;
    }
    if (lVar3 == 0) {
      uVar6 = 1;
      goto LAB_14032ec9f;
    }
  }
  pppplVar2 = (longlong ****)local_30;
  if (0xf < local_18) {
    pppplVar2 = local_30[0];
  }
  if (local_20 == 9) {
    ppplVar4 = *pppplVar2 + -0xd8eaccbeccd8c2d;
    if (ppplVar4 == (longlong ***)0x0) {
      ppplVar4 = (longlong ***)((ulonglong)*(byte *)(pppplVar2 + 1) - 0x6c);
    }
    if (ppplVar4 == (longlong ***)0x0) {
      uVar6 = 2;
      goto LAB_14032ec9f;
    }
  }
  pppplVar2 = (longlong ****)local_30;
  if (0xf < local_18) {
    pppplVar2 = local_30[0];
  }
  if (local_20 == 10) {
    ppplVar4 = *pppplVar2 + -0xbededcbeccd8c2d;
    if (ppplVar4 == (longlong ***)0x0) {
      ppplVar4 = (longlong ***)((ulonglong)*(ushort *)(pppplVar2 + 1) - 0x7675);
    }
    if (ppplVar4 == (longlong ***)0x0) {
      uVar6 = 3;
      goto LAB_14032ec9f;
    }
  }
  pppplVar2 = (longlong ****)local_30;
  if (0xf < local_18) {
    pppplVar2 = local_30[0];
  }
  if ((local_20 == 8) && (*pppplVar2 == (longlong ***)0x6c6c75665f746e69)) {
    uVar6 = 4;
  }
  else {
    pppplVar2 = (longlong ****)local_30;
    if (0xf < local_18) {
      pppplVar2 = local_30[0];
    }
    if (local_20 == 9) {
      lVar3 = (longlong)*pppplVar2 + -0x755f6f6e5f746e69;
      if (lVar3 == 0) {
        lVar3 = (ulonglong)*(byte *)(pppplVar2 + 1) - 0x76;
      }
      uVar6 = 5;
      if (lVar3 == 0) goto LAB_14032ec9f;
    }
    uVar6 = 6;
  }
LAB_14032ec9f:
  if (0xf < local_18) {
    pppplVar2 = local_30[0];
    if (0xfff < local_18 + 1) {
      pppplVar2 = (longlong ****)local_30[0][-1];
      if (0x1f < (ulonglong)((longlong)local_30[0] + (-8 - (longlong)pppplVar2))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(pppplVar2);
  }
  return uVar6;
}



/* 14032ed10  FUN_14032ed10  size=191 */

/* [analysis] engine; 191 bytes, 48 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 0
    */

void FUN_14032ed10(longlong param_1)

{
  if (*(int *)(param_1 + 4) != 0) {
    (*DAT_140801200)(1,param_1 + 4);
  }
  if (*(int *)(param_1 + 8) != 0) {
    (*DAT_140802030)(1,param_1 + 8);
  }
  if (*(int *)(param_1 + 0xc) != 0) {
    (*DAT_140802030)(1,param_1 + 0xc);
  }
  if (*(longlong *)(param_1 + 0x48) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x50) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x10) = 0;
  *(undefined8 *)(param_1 + 4) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined8 *)(param_1 + 0x18) = 0;
  *(undefined8 *)(param_1 + 0x20) = 0;
  *(undefined8 *)(param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 0x34) = 0;
  *(undefined8 *)(param_1 + 0x38) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)(param_1 + 0x44) = 0x3f800000;
  return;
}



/* 14032ee20  FUN_14032ee20  size=204 */

/* [analysis] engine; 204 bytes, 54 instrs, 4 branches; api: FUN_14014aa00; text:
   "seMeshVBO::AllocateRAM(): Error allocating memory "; callers: 2, callees: 2 */

undefined8 FUN_14032ee20(int *param_1,int param_2,int param_3,uint param_4)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  
  *param_1 = param_2;
  param_1[4] = param_3;
  param_1[5] = param_4;
  iVar1 = *(int *)(&DAT_1406784b0 + (longlong)param_2 * 4);
  param_1[7] = param_4 * 4;
  param_1[6] = param_3 * iVar1;
  uVar2 = FUN_1400ca748(param_3 * iVar1,&PTR_14062d8a0);
  *(undefined8 *)(param_1 + 0x12) = uVar2;
  uVar2 = SUB168(ZEXT816(4) * ZEXT416(param_4),0);
  if (SUB168(ZEXT816(4) * ZEXT416(param_4),8) != 0) {
    uVar2 = 0xffffffffffffffff;
  }
  lVar3 = FUN_1400ca748(uVar2,&PTR_14062d8a0);
  *(longlong *)(param_1 + 0x14) = lVar3;
  if ((*(longlong *)(param_1 + 0x12) != 0) && (lVar3 != 0)) {
    return 1;
  }
  FUN_14029dca0("seMeshVBO::AllocateRAM(): Error allocating memory\n");
  if (*(longlong *)(param_1 + 0x12) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x14) != 0) {
    thunk_FUN_14014aa00();
  }
  param_1[0x12] = 0;
  param_1[0x13] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0;
  return 0;
}



/* 14032ef00  FUN_14032ef00  size=200 */

/* [analysis] engine; 200 bytes, 46 instrs, 0 branches; text: "seMeshVBO::Create"; callers: 0,
   callees: 1 */

void FUN_14032ef00(undefined4 *param_1,undefined8 param_2,undefined8 param_3,int param_4,
                  undefined8 param_5,int param_6)

{
  param_1[6] = param_4 * 0x30;
  param_1[5] = param_6;
  *param_1 = 0;
  param_1[7] = param_6 * 4;
  param_1[4] = param_4;
  (*DAT_140802078)(1,param_1 + 2);
  (*DAT_140801fe0)(0x8892,param_1[2]);
  (*DAT_140802000)(0x8892,param_1[6],param_3,0x88e4);
  (*DAT_140802078)(1,param_1 + 3);
  (*DAT_140801fe0)(0x8893,param_1[3]);
  (*DAT_140802000)(0x8893,param_1[7],param_5,0x88e4);
  param_1[8] = param_1[6] + param_1[7];
  FUN_14030fb00(L"seMeshVBO::Create");
  return;
}



/* 14032efd0  FUN_14032efd0  size=111 */

/* [analysis] engine; 111 bytes, 23 instrs, 0 branches; text: "seMeshVBO::CreateVAO"; callers: 0,
   callees: 2 */

void FUN_14032efd0(int *param_1)

{
  longlong lVar1;
  
  (*DAT_140801218)(1,param_1 + 1);
  (*DAT_1408011f8)(param_1[1]);
  (*DAT_140801fe0)(0x8892,param_1[2]);
  lVar1 = (longlong)*param_1;
  FUN_14030be70((&PTR_DAT_140678468)[lVar1],*(undefined4 *)(&DAT_140678498 + lVar1 * 4),
                *(undefined4 *)(&DAT_1406784b0 + lVar1 * 4));
  FUN_14030fb00(L"seMeshVBO::CreateVAO");
  return;
}



/* 14032f050  FUN_14032f050  size=53 */

/* [analysis] engine; 53 bytes, 17 instrs, 2 branches; api: FUN_14014aa00; callers: 2, callees: 0 */

void FUN_14032f050(longlong param_1)

{
  if (*(longlong *)(param_1 + 0x48) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x50) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 0x50) = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  return;
}



/* 14032f090  FUN_14032f090  size=34 */

/* [analysis] engine; 34 bytes, 9 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_14032f090(longlong param_1)

{
  (*DAT_140802180)(0x8892);
  *(undefined8 *)(param_1 + 0x48) = 0;
  return;
}



/* 14032f0c0  FUN_14032f0c0  size=34 */

/* [analysis] engine; 34 bytes, 9 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_14032f0c0(longlong param_1)

{
  (*DAT_140802180)(0x8893);
  *(undefined8 *)(param_1 + 0x50) = 0;
  return;
}



/* 14032f0f0  FUN_14032f0f0  size=145 */

/* [analysis] engine; 145 bytes, 35 instrs, 1 branches; text: "float_full" "float_no_uv" "half_full"
   "half_no_uv" "int_full" "int_no_uv"; callers: 1, callees: 1 */

undefined8 * FUN_14032f0f0(undefined8 *param_1,int param_2)

{
  longlong lVar1;
  char *local_40 [4];
  char *local_20;
  char *local_18;
  undefined1 *local_10;
  
  local_40[0] = "float_full";
  local_40[1] = "float_no_uv";
  lVar1 = -1;
  local_40[2] = "half_full";
  local_40[3] = "half_no_uv";
  local_20 = "int_full";
  local_18 = "int_no_uv";
  local_10 = &DAT_140685698;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0;
  do {
    lVar1 = lVar1 + 1;
  } while (local_40[param_2][lVar1] != '\0');
  FUN_14001ae90(param_1);
  return param_1;
}



/* 14032f190  FUN_14032f190  size=8112 */

/* [analysis] engine; 8112 bytes, 1847 instrs, 186 branches; api: FUN_14014aa00; text: "Mesh[%02i]:
   Vertices position span  : (%f, %f, %f) to (%f, %f, %f) " "Mesh[%02i]: Position centroid offset:
   (%f, %f, %f) " "Mesh[%02i]: Mesh scaling factor: %f " "Mesh[%02i]: Re-centered vertices position
   span: (%f, %f, %f) to (%f, %..." "Mesh[%02i]: Re-scaled   vertices position span: (%f, %f, %f) to
   (%f, %..." "Mesh[%02i]: Vertices  UV  span: (%f, %f) to (%f, %f) "; callers: 1, callees: 7 */

void FUN_14032f190(int *param_1,longlong param_2,undefined4 param_3,int param_4,char param_5)

{
  undefined8 *puVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  float fVar7;
  float fVar8;
  ushort uVar9;
  undefined2 uVar10;
  undefined8 *puVar11;
  int iVar12;
  uint uVar13;
  longlong lVar14;
  longlong lVar15;
  uint uVar16;
  ushort uVar17;
  uint uVar18;
  uint uVar19;
  longlong lVar20;
  undefined4 *puVar21;
  longlong lVar22;
  longlong lVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  float fVar26;
  float fVar27;
  undefined8 uVar28;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined8 extraout_XMM0_Qb_01;
  undefined8 extraout_XMM0_Qb_02;
  undefined8 extraout_XMM0_Qb_03;
  undefined8 extraout_XMM0_Qb_04;
  undefined8 extraout_XMM0_Qb_05;
  undefined8 extraout_XMM0_Qb_06;
  undefined8 extraout_XMM0_Qb_07;
  undefined8 extraout_XMM0_Qb_08;
  undefined8 extraout_XMM0_Qb_09;
  undefined8 extraout_XMM0_Qb_10;
  undefined8 uVar29;
  float fVar30;
  undefined1 auVar31 [16];
  undefined1 auVar32 [16];
  undefined1 auVar33 [16];
  undefined1 auVar34 [16];
  undefined1 auVar35 [16];
  undefined1 auVar36 [16];
  undefined1 auVar37 [16];
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  ulonglong uVar43;
  float fVar44;
  float fVar45;
  float fVar46;
  float fVar47;
  float fVar48;
  undefined8 local_res8;
  float local_1d8;
  float local_1d4;
  float local_1d0;
  float local_1c8;
  float local_1c4;
  float local_1c0;
  float local_1bc;
  float local_190;
  float local_178;
  float local_160;
  float local_150;
  float local_14c;
  float local_140;
  undefined8 local_138;
  undefined1 local_118 [12];
  undefined1 local_10c [12];
  undefined1 local_100 [16];
  undefined1 local_f0 [184];
  
  lVar14 = 0;
  local_150 = -1e+37;
  uVar43 = 0xfcf0bdc2;
  fVar47 = -1e+37;
  local_190 = 1e+37;
  local_140 = 1e+37;
  local_14c = 1e+37;
  local_160 = -1e+37;
  local_178 = -1e+37;
  fVar48 = 1e+37;
  local_1bc = 1e+37;
  local_1c0 = -1e+37;
  if (param_1[4] != 0) {
    puVar21 = (undefined4 *)(param_2 + 0x14);
    uVar16 = 0;
    local_14c = 1e+37;
    local_140 = 1e+37;
    lVar23 = 0;
    lVar15 = 0;
    lVar22 = 0;
    local_190 = 1e+37;
    local_178 = -1e+37;
    local_160 = -1e+37;
    local_150 = -1e+37;
    do {
      switch(*param_1) {
      case 0:
        lVar20 = *(longlong *)(param_1 + 0x12) + (-0x14 - param_2);
        *(undefined8 *)(puVar21 + -5) = *(undefined8 *)(lVar20 + (longlong)puVar21);
        puVar21[-3] = *(undefined4 *)(lVar20 + 8 + (longlong)puVar21);
        *(undefined8 *)(puVar21 + -2) = *(undefined8 *)(lVar20 + 0xc + (longlong)puVar21);
        *puVar21 = *(undefined4 *)(lVar20 + 0x14 + (longlong)puVar21);
        puVar11 = (undefined8 *)(lVar20 + 0x18 + (longlong)puVar21);
        uVar28 = puVar11[1];
        *(undefined8 *)(puVar21 + 1) = *puVar11;
        *(undefined8 *)(puVar21 + 3) = uVar28;
        *(undefined8 *)(puVar21 + 5) = *(undefined8 *)(lVar20 + 0x28 + (longlong)puVar21);
        break;
      case 1:
        lVar20 = *(longlong *)(param_1 + 0x12);
        *(undefined8 *)(puVar21 + -5) = *(undefined8 *)(lVar20 + lVar14);
        puVar21[-3] = *(undefined4 *)(lVar20 + 8 + lVar14);
        *(undefined8 *)(puVar21 + -2) = *(undefined8 *)(lVar20 + 0xc + lVar14);
        *puVar21 = *(undefined4 *)(lVar20 + 0x14 + lVar14);
        puVar11 = (undefined8 *)(lVar20 + 0x18 + lVar14);
        uVar28 = *puVar11;
        uVar29 = puVar11[1];
        goto LAB_14032f893;
      case 2:
        lVar20 = *(longlong *)(param_1 + 0x12) + lVar22;
        uVar28 = FUN_14003bce0(lVar20 + 2);
        auVar37._8_4_ = (int)extraout_XMM0_Qb;
        auVar37._0_8_ = uVar28;
        auVar37._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
        uVar28 = FUN_14003bce0(lVar20 + 4);
        auVar31._8_4_ = (int)extraout_XMM0_Qb_00;
        auVar31._0_8_ = uVar28;
        auVar31._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_00 >> 0x20);
        uVar24 = FUN_14003bce0(lVar20);
        puVar21[-5] = uVar24;
        puVar21[-4] = auVar37._0_4_;
        puVar21[-3] = auVar31._0_4_;
        uVar28 = FUN_14003bce0(lVar20 + 8);
        auVar38._8_4_ = (int)extraout_XMM0_Qb_01;
        auVar38._0_8_ = uVar28;
        auVar38._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_01 >> 0x20);
        uVar28 = FUN_14003bce0(lVar20 + 10);
        auVar32._8_4_ = (int)extraout_XMM0_Qb_02;
        auVar32._0_8_ = uVar28;
        auVar32._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_02 >> 0x20);
        uVar24 = FUN_14003bce0(lVar20 + 6);
        puVar21[-2] = uVar24;
        puVar21[-1] = auVar38._0_4_;
        *puVar21 = auVar32._0_4_;
        uVar24 = FUN_14003bce0(lVar20 + 0xe);
        uVar28 = FUN_14003bce0(lVar20 + 0x10);
        auVar39._8_4_ = (int)extraout_XMM0_Qb_03;
        auVar39._0_8_ = uVar28;
        auVar39._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_03 >> 0x20);
        uVar28 = FUN_14003bce0(lVar20 + 0x12);
        auVar33._8_4_ = (int)extraout_XMM0_Qb_04;
        auVar33._0_8_ = uVar28;
        auVar33._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_04 >> 0x20);
        uVar25 = FUN_14003bce0(lVar20 + 0xc);
        puVar21[1] = uVar25;
        puVar21[2] = uVar24;
        puVar21[3] = auVar39._0_4_;
        puVar21[4] = auVar33._0_4_;
        uVar24 = FUN_14003bce0(lVar20 + 0x14);
        uVar25 = FUN_14003bce0(lVar20 + 0x16);
        *(ulonglong *)(puVar21 + 5) = CONCAT44(uVar25,uVar24);
        break;
      case 3:
        lVar20 = *(longlong *)(param_1 + 0x12) + lVar15;
        uVar28 = FUN_14003bce0(lVar20 + 2);
        auVar40._8_4_ = (int)extraout_XMM0_Qb_05;
        auVar40._0_8_ = uVar28;
        auVar40._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_05 >> 0x20);
        uVar28 = FUN_14003bce0(lVar20 + 4);
        auVar34._8_4_ = (int)extraout_XMM0_Qb_06;
        auVar34._0_8_ = uVar28;
        auVar34._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_06 >> 0x20);
        uVar24 = FUN_14003bce0(lVar20);
        puVar21[-5] = uVar24;
        puVar21[-4] = auVar40._0_4_;
        puVar21[-3] = auVar34._0_4_;
        uVar28 = FUN_14003bce0(lVar20 + 8);
        auVar41._8_4_ = (int)extraout_XMM0_Qb_07;
        auVar41._0_8_ = uVar28;
        auVar41._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_07 >> 0x20);
        uVar28 = FUN_14003bce0(lVar20 + 10);
        auVar35._8_4_ = (int)extraout_XMM0_Qb_08;
        auVar35._0_8_ = uVar28;
        auVar35._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_08 >> 0x20);
        uVar24 = FUN_14003bce0(lVar20 + 6);
        puVar21[-2] = uVar24;
        puVar21[-1] = auVar41._0_4_;
        *puVar21 = auVar35._0_4_;
        uVar24 = FUN_14003bce0(lVar20 + 0xe);
        uVar28 = FUN_14003bce0(lVar20 + 0x10);
        auVar42._8_4_ = (int)extraout_XMM0_Qb_09;
        auVar42._0_8_ = uVar28;
        auVar42._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_09 >> 0x20);
        uVar28 = FUN_14003bce0(lVar20 + 0x12);
        auVar36._8_4_ = (int)extraout_XMM0_Qb_10;
        auVar36._0_8_ = uVar28;
        auVar36._12_4_ = (int)((ulonglong)extraout_XMM0_Qb_10 >> 0x20);
        uVar25 = FUN_14003bce0(lVar20 + 0xc);
        puVar21[1] = uVar25;
        puVar21[2] = uVar24;
        puVar21[3] = auVar42._0_4_;
        puVar21[4] = auVar36._0_4_;
        break;
      case 4:
        lVar20 = *(longlong *)(param_1 + 0x12);
        fVar26 = 32767.0;
        sVar2 = *(short *)(lVar20 + 2 + lVar15);
        sVar3 = *(short *)(lVar20 + 4 + lVar15);
        puVar21[-5] = (float)(int)*(short *)(lVar20 + lVar15) / 32767.0;
        puVar21[-4] = (float)(int)sVar2 / 32767.0;
        puVar21[-3] = (float)(int)sVar3 / 32767.0;
        puVar11 = (undefined8 *)FUN_140442460(local_118,*(undefined4 *)(lVar20 + 8 + lVar15));
        *(undefined8 *)(puVar21 + -2) = *puVar11;
        *puVar21 = *(undefined4 *)(puVar11 + 1);
        puVar11 = (undefined8 *)FUN_140442530(local_100,*(undefined4 *)(lVar20 + 0xc + lVar15));
        uVar28 = puVar11[1];
        *(undefined8 *)(puVar21 + 1) = *puVar11;
        *(undefined8 *)(puVar21 + 3) = uVar28;
        local_138 = CONCAT44((float)(int)*(short *)(lVar20 + 0x12 + lVar15) / fVar26,
                             (float)(int)*(short *)(lVar20 + 0x10 + lVar15) / fVar26);
        *(undefined8 *)(puVar21 + 5) = local_138;
        break;
      case 5:
        lVar20 = *(longlong *)(param_1 + 0x12);
        sVar2 = *(short *)(lVar20 + 2 + lVar23);
        sVar3 = *(short *)(lVar20 + 4 + lVar23);
        puVar21[-5] = (float)(int)*(short *)(lVar20 + lVar23) / 32767.0;
        puVar21[-4] = (float)(int)sVar2 / 32767.0;
        puVar21[-3] = (float)(int)sVar3 / 32767.0;
        puVar11 = (undefined8 *)FUN_140442460(local_10c,*(undefined4 *)(lVar20 + 8 + lVar23));
        *(undefined8 *)(puVar21 + -2) = *puVar11;
        *puVar21 = *(undefined4 *)(puVar11 + 1);
        puVar11 = (undefined8 *)FUN_140442530(local_f0,*(undefined4 *)(lVar20 + 0xc + lVar23));
        uVar28 = *puVar11;
        uVar29 = puVar11[1];
LAB_14032f893:
        *(undefined8 *)(puVar21 + 1) = uVar28;
        *(undefined8 *)(puVar21 + 3) = uVar29;
      }
      if ((float)puVar21[-3] <= local_14c) {
        local_14c = (float)puVar21[-3];
      }
      if (local_178 <= (float)puVar21[-3]) {
        local_178 = (float)puVar21[-3];
      }
      uVar16 = uVar16 + 1;
      uVar6 = *(ulonglong *)(puVar21 + 5);
      fVar26 = (float)*(undefined8 *)(puVar21 + -5);
      if (fVar26 <= local_190) {
        local_190 = fVar26;
      }
      if (local_150 <= fVar26) {
        local_150 = fVar26;
      }
      local_res8._0_4_ = (float)uVar6;
      if ((float)local_res8 <= fVar48) {
        fVar48 = (float)local_res8;
      }
      fVar26 = (float)((ulonglong)*(undefined8 *)(puVar21 + -5) >> 0x20);
      puVar21 = puVar21 + 0xc;
      if (fVar26 <= local_140) {
        local_140 = fVar26;
      }
      lVar14 = lVar14 + 0x28;
      if (local_160 <= fVar26) {
        local_160 = fVar26;
      }
      lVar22 = lVar22 + 0x18;
      local_res8._4_4_ = (float)(uVar6 >> 0x20);
      if (local_res8._4_4_ <= local_1bc) {
        local_1bc = local_res8._4_4_;
      }
      lVar15 = lVar15 + 0x14;
      if ((float)uVar43 <= (float)local_res8) {
        uVar43 = uVar6 & 0xffffffff;
      }
      if (fVar47 <= local_res8._4_4_) {
        fVar47 = local_res8._4_4_;
      }
      lVar23 = lVar23 + 0x10;
    } while (uVar16 < (uint)param_1[4]);
    local_1c0 = (float)uVar43;
  }
  lVar14 = 0;
  fVar27 = 1.0;
  fVar26 = 0.0;
  local_1d4 = 0.0;
  local_1d0 = 0.0;
  if (param_5 != '\0') {
    local_1d0 = (local_150 + local_190) * 0.5;
    local_1d4 = (local_160 + local_140) * 0.5;
    fVar26 = (local_178 + local_14c) * 0.5;
    FUN_14029d890("Mesh[%02i]: Vertices position span  : (%f, %f, %f) to (%f, %f, %f)\n",param_3,
                  (double)local_190,(double)local_140,(double)local_14c,(double)local_150,
                  (double)local_160,(double)local_178);
    FUN_14029d890("Mesh[%02i]: Position centroid offset: (%f, %f, %f)\n",param_3,(double)local_1d0,
                  (double)local_1d4,(double)fVar26);
  }
  local_190 = local_190 - local_1d0;
  local_140 = local_140 - local_1d4;
  local_14c = local_14c - fVar26;
  local_150 = local_150 - local_1d0;
  local_160 = local_160 - local_1d4;
  local_178 = local_178 - fVar26;
  local_1d8 = fVar27;
  local_1c4 = fVar27;
  if (param_4 - 4U < 2) {
    fVar7 = local_140;
    if (local_190 <= local_140) {
      fVar7 = local_190;
    }
    fVar30 = local_14c;
    if (fVar7 <= local_14c) {
      fVar30 = fVar7;
    }
    fVar7 = local_160;
    if (local_160 <= local_150) {
      fVar7 = local_150;
    }
    fVar44 = local_178;
    if (local_178 <= fVar7) {
      fVar44 = fVar7;
    }
    local_1c4 = -fVar30;
    if (-fVar30 <= fVar44) {
      local_1c4 = fVar44;
    }
    local_1d8 = 1.0 / local_1c4;
    FUN_14029d890("Mesh[%02i]: Mesh scaling factor: %f\n",param_3,(double)local_1c4);
  }
  fVar7 = local_1d8;
  if (param_5 != '\0') {
    FUN_14029d890("Mesh[%02i]: Re-centered vertices position span: (%f, %f, %f) to (%f, %f, %f)\n",
                  param_3,(double)local_190,(double)local_140,(double)local_14c,(double)local_150,
                  (double)local_160,(double)local_178);
    FUN_14029d890("Mesh[%02i]: Re-scaled   vertices position span: (%f, %f, %f) to (%f, %f, %f)\n",
                  param_3,(double)(local_190 * local_1d8),(double)(local_140 * local_1d8),
                  (double)(local_14c * local_1d8),(double)(local_150 * local_1d8),
                  (double)(local_160 * local_1d8),(double)(local_178 * local_1d8));
  }
  _param_5 = 0.0;
  local_1d8 = 0.0;
  local_1c8 = fVar27;
  if (param_4 == 4) {
    _param_5 = (local_1c0 + fVar48) * 0.5;
    local_1d8 = (fVar47 + local_1bc) * 0.5;
    FUN_14029d890("Mesh[%02i]: Vertices  UV  span: (%f, %f) to (%f, %f)\n",param_3,(double)fVar48,
                  (double)local_1bc,(double)local_1c0,(double)fVar47);
    FUN_14029d890("Mesh[%02i]: UV centroid offset: (%f, %f)\n",param_3,(double)_param_5,
                  (double)local_1d8);
    fVar46 = local_1bc - local_1d8;
    fVar30 = fVar48 - _param_5;
    fVar44 = fVar47 - local_1d8;
    fVar45 = local_1c0 - _param_5;
    fVar27 = fVar30;
    if (fVar46 <= fVar30) {
      fVar27 = fVar46;
    }
    fVar8 = fVar44;
    if (fVar44 <= fVar45) {
      fVar8 = fVar45;
    }
    local_1c8 = -fVar27;
    if (-fVar27 <= fVar8) {
      local_1c8 = fVar8;
    }
    fVar27 = 1.0 / local_1c8;
    FUN_14029d890("Mesh[%02i]: UV scaling factor: %f\n",param_3,(double)local_1c8);
    if (local_1bc <= fVar48) {
      fVar48 = local_1bc;
    }
    if (fVar48 < 0.0) {
LAB_14032fead:
      FUN_14029d890(
                   "Mesh[%02i]: WARNING: Texture UVs are outside the [0, 1] range, loss of accuracy is possible\n"
                   );
    }
    else {
      if (fVar47 <= local_1c0) {
        fVar47 = local_1c0;
      }
      if (1.0 < fVar47) goto LAB_14032fead;
    }
    FUN_14029d890("Mesh[%02i]: Re-centered UV span: (%f, %f) to (%f, %f)\n",param_3,(double)fVar30,
                  (double)fVar46,(double)fVar45,(double)fVar44);
    FUN_14029d890("Mesh[%02i]: Re-scaled   UV span: (%f, %f) to (%f, %f)\n",param_3,
                  (double)(fVar30 * fVar27),(double)(fVar46 * fVar27),(double)(fVar45 * fVar27),
                  (double)(fVar44 * fVar27));
  }
  iVar4 = *(int *)(&DAT_1406784b0 + (longlong)param_4 * 4);
  iVar5 = param_1[4];
  lVar15 = FUN_1400ca748(iVar4 * iVar5,&PTR_14062d8a0);
  uVar16 = 0;
  if (param_1[4] != 0) {
    lVar22 = 0;
    do {
      lVar23 = lVar22 * 0x30;
      fVar47 = (*(float *)(lVar23 + param_2) - local_1d0) * fVar7;
      *(float *)(lVar23 + param_2) = fVar47;
      *(float *)(lVar23 + 4 + param_2) = (*(float *)(lVar23 + 4 + param_2) - local_1d4) * fVar7;
      *(float *)(lVar23 + 8 + param_2) = (*(float *)(lVar23 + 8 + param_2) - fVar26) * fVar7;
      local_res8 = CONCAT44((*(float *)(lVar23 + 0x2c + param_2) - local_1d8) * fVar27,
                            (*(float *)(lVar23 + 0x28 + param_2) - _param_5) * fVar27);
      *(undefined8 *)(lVar23 + 0x28 + param_2) = local_res8;
      uVar17 = (ushort)((uint)fVar47 >> 0x10);
      switch(param_4) {
      case 0:
        *(undefined8 *)(lVar23 + lVar15) = *(undefined8 *)(param_2 + lVar14);
        *(undefined4 *)(lVar23 + 8 + lVar15) = *(undefined4 *)(param_2 + 8 + lVar14);
        *(undefined8 *)(lVar23 + 0xc + lVar15) = *(undefined8 *)(lVar23 + 0xc + param_2);
        *(undefined4 *)(lVar23 + 0x14 + lVar15) = *(undefined4 *)(lVar23 + 0x14 + param_2);
        puVar11 = (undefined8 *)(lVar23 + 0x18 + param_2);
        uVar28 = puVar11[1];
        puVar1 = (undefined8 *)(lVar23 + 0x18 + lVar15);
        *puVar1 = *puVar11;
        puVar1[1] = uVar28;
        *(undefined8 *)(lVar23 + 0x28 + lVar15) = *(undefined8 *)(lVar23 + 0x28 + param_2);
        break;
      case 1:
        *(undefined8 *)(lVar15 + lVar22 * 0x28) = *(undefined8 *)(param_2 + lVar14);
        *(undefined4 *)(lVar15 + 8 + lVar22 * 0x28) = *(undefined4 *)(param_2 + 8 + lVar14);
        *(undefined8 *)(lVar15 + 0xc + lVar22 * 0x28) = *(undefined8 *)(lVar23 + 0xc + param_2);
        *(undefined4 *)(lVar15 + 0x14 + lVar22 * 0x28) = *(undefined4 *)(lVar23 + 0x14 + param_2);
        break;
      case 2:
        uVar13 = (uint)fVar47 & 0x7fffff;
        uVar18 = (uint)fVar47 >> 0x17 & 0xff;
        uVar17 = uVar17 & 0x8000;
        if (uVar18 < 0x71) {
          uVar9 = (ushort)(((int)(uVar13 | 0x800000) >>
                           (0x71U - (char)((uint)fVar47 >> 0x17) & 0x1f)) + 0x1000 >> 0xd);
LAB_14033019d:
          uVar17 = uVar17 | uVar9;
        }
        else if (uVar18 == 0xff) {
          uVar17 = uVar17 | 0x7c00;
          if (uVar13 != 0) {
            uVar17 = uVar17 | (ushort)(uVar13 >> 0xd == 0) | (ushort)(uVar13 >> 0xd);
          }
        }
        else {
          uVar19 = uVar13 + 0x1000 & 0x800000;
          iVar12 = ((uVar19 != 0) - 0x70) + uVar18;
          if (iVar12 < 0x1f) {
            uVar18 = 0;
            if (uVar19 == 0) {
              uVar18 = uVar13 + 0x1000;
            }
            uVar9 = (ushort)(uVar18 >> 0xd) | (short)iVar12 << 10;
            goto LAB_14033019d;
          }
          uVar17 = uVar17 | 0x7c00;
        }
        *(ushort *)(lVar15 + lVar22 * 0x18) = uVar17;
        uVar13 = *(uint *)(param_2 + 4 + lVar14);
        uVar19 = uVar13 >> 0x17 & 0xff;
        uVar18 = uVar13 & 0x7fffff;
        uVar17 = (ushort)(uVar13 >> 0x10) & 0x8000;
        if (uVar19 < 0x71) {
          uVar9 = (ushort)(((int)(uVar18 | 0x800000) >> (0x71U - (char)(uVar13 >> 0x17) & 0x1f)) +
                           0x1000 >> 0xd);
LAB_140330258:
          uVar17 = uVar17 | uVar9;
        }
        else if (uVar19 == 0xff) {
          uVar17 = uVar17 | 0x7c00;
          if (uVar18 != 0) {
            uVar17 = uVar17 | uVar18 >> 0xd == 0 | (ushort)(uVar18 >> 0xd);
          }
        }
        else {
          uVar13 = uVar18 + 0x1000 & 0x800000;
          iVar12 = ((uVar13 != 0) - 0x70) + uVar19;
          if (iVar12 < 0x1f) {
            uVar19 = 0;
            if (uVar13 == 0) {
              uVar19 = uVar18 + 0x1000;
            }
            uVar9 = (ushort)(uVar19 >> 0xd) | (short)iVar12 << 10;
            goto LAB_140330258;
          }
          uVar17 = uVar17 | 0x7c00;
        }
        *(ushort *)(lVar15 + 2 + lVar22 * 0x18) = uVar17;
        uVar13 = *(uint *)(param_2 + 8 + lVar14);
        uVar19 = uVar13 >> 0x17 & 0xff;
        uVar18 = uVar13 & 0x7fffff;
        uVar17 = (ushort)(uVar13 >> 0x10) & 0x8000;
        if (uVar19 < 0x71) {
          uVar9 = (ushort)(((int)(uVar18 | 0x800000) >> (0x71U - (char)(uVar13 >> 0x17) & 0x1f)) +
                           0x1000 >> 0xd);
LAB_140330314:
          uVar17 = uVar17 | uVar9;
        }
        else if (uVar19 == 0xff) {
          uVar17 = uVar17 | 0x7c00;
          if (uVar18 != 0) {
            uVar17 = uVar17 | uVar18 >> 0xd == 0 | (ushort)(uVar18 >> 0xd);
          }
        }
        else {
          uVar13 = uVar18 + 0x1000 & 0x800000;
          iVar12 = ((uVar13 != 0) - 0x70) + uVar19;
          if (iVar12 < 0x1f) {
            uVar19 = 0;
            if (uVar13 == 0) {
              uVar19 = uVar18 + 0x1000;
            }
            uVar9 = (ushort)(uVar19 >> 0xd) | (short)iVar12 << 10;
            goto LAB_140330314;
          }
          uVar17 = uVar17 | 0x7c00;
        }
        *(ushort *)(lVar15 + 4 + lVar22 * 0x18) = uVar17;
        uVar13 = *(uint *)(lVar23 + 0xc + param_2);
        uVar19 = uVar13 >> 0x17 & 0xff;
        uVar18 = uVar13 & 0x7fffff;
        uVar17 = (ushort)(uVar13 >> 0x10) & 0x8000;
        if (uVar19 < 0x71) {
          uVar9 = (ushort)(((int)(uVar18 | 0x800000) >> (0x71U - (char)(uVar13 >> 0x17) & 0x1f)) +
                           0x1000 >> 0xd);
LAB_1403303d2:
          uVar17 = uVar17 | uVar9;
        }
        else if (uVar19 == 0xff) {
          uVar17 = uVar17 | 0x7c00;
          if (uVar18 != 0) {
            uVar17 = uVar17 | uVar18 >> 0xd == 0 | (ushort)(uVar18 >> 0xd);
          }
        }
        else {
          uVar13 = uVar18 + 0x1000 & 0x800000;
          iVar12 = ((uVar13 != 0) - 0x70) + uVar19;
          if (iVar12 < 0x1f) {
            uVar19 = 0;
            if (uVar13 == 0) {
              uVar19 = uVar18 + 0x1000;
            }
            uVar9 = (ushort)(uVar19 >> 0xd) | (short)iVar12 << 10;
            goto LAB_1403303d2;
          }
          uVar17 = uVar17 | 0x7c00;
        }
        *(ushort *)(lVar15 + 6 + lVar22 * 0x18) = uVar17;
        uVar13 = *(uint *)(lVar23 + 0x10 + param_2);
        uVar19 = uVar13 >> 0x17 & 0xff;
        uVar18 = uVar13 & 0x7fffff;
        uVar17 = (ushort)(uVar13 >> 0x10) & 0x8000;
        if (uVar19 < 0x71) {
          uVar9 = (ushort)(((int)(uVar18 | 0x800000) >> (0x71U - (char)(uVar13 >> 0x17) & 0x1f)) +
                           0x1000 >> 0xd);
LAB_140330490:
          uVar17 = uVar17 | uVar9;
        }
        else if (uVar19 == 0xff) {
          uVar17 = uVar17 | 0x7c00;
          if (uVar18 != 0) {
            uVar17 = uVar17 | uVar18 >> 0xd == 0 | (ushort)(uVar18 >> 0xd);
          }
        }
        else {
          uVar13 = uVar18 + 0x1000 & 0x800000;
          iVar12 = ((uVar13 != 0) - 0x70) + uVar19;
          if (iVar12 < 0x1f) {
            uVar19 = 0;
            if (uVar13 == 0) {
              uVar19 = uVar18 + 0x1000;
            }
            uVar9 = (ushort)(uVar19 >> 0xd) | (short)iVar12 << 10;
            goto LAB_140330490;
          }
          uVar17 = uVar17 | 0x7c00;
        }
        *(ushort *)(lVar15 + 8 + lVar22 * 0x18) = uVar17;
        uVar13 = *(uint *)(lVar23 + 0x14 + param_2);
        uVar19 = uVar13 >> 0x17 & 0xff;
        uVar18 = uVar13 & 0x7fffff;
        uVar17 = (ushort)(uVar13 >> 0x10) & 0x8000;
        if (uVar19 < 0x71) {
          uVar9 = (ushort)(((int)(uVar18 | 0x800000) >> (0x71U - (char)(uVar13 >> 0x17) & 0x1f)) +
                           0x1000 >> 0xd);
LAB_14033054e:
          uVar17 = uVar17 | uVar9;
        }
        else if (uVar19 == 0xff) {
          uVar17 = uVar17 | 0x7c00;
          if (uVar18 != 0) {
            uVar17 = uVar17 | uVar18 >> 0xd == 0 | (ushort)(uVar18 >> 0xd);
          }
        }
        else {
          uVar13 = uVar18 + 0x1000 & 0x800000;
          iVar12 = ((uVar13 != 0) - 0x70) + uVar19;
          if (iVar12 < 0x1f) {
            uVar19 = 0;
            if (uVar13 == 0) {
              uVar19 = uVar18 + 0x1000;
            }
            uVar9 = (ushort)(uVar19 >> 0xd) | (short)iVar12 << 10;
            goto LAB_14033054e;
          }
          uVar17 = uVar17 | 0x7c00;
        }
        *(ushort *)(lVar15 + 10 + lVar22 * 0x18) = uVar17;
        uVar13 = *(uint *)(lVar23 + 0x18 + param_2);
        uVar19 = uVar13 >> 0x17 & 0xff;
        uVar18 = uVar13 & 0x7fffff;
        uVar17 = (ushort)(uVar13 >> 0x10) & 0x8000;
        if (uVar19 < 0x71) {
          uVar9 = (ushort)(((int)(uVar18 | 0x800000) >> (0x71U - (char)(uVar13 >> 0x17) & 0x1f)) +
                           0x1000 >> 0xd);
LAB_140330609:
          uVar17 = uVar17 | uVar9;
        }
        else if (uVar19 == 0xff) {
          uVar17 = uVar17 | 0x7c00;
          if (uVar18 != 0) {
            uVar17 = uVar17 | (ushort)(uVar18 >> 0xd == 0) | (ushort)(uVar18 >> 0xd);
          }
        }
        else {
          uVar13 = uVar18 + 0x1000 & 0x800000;
          iVar12 = ((uVar13 != 0) - 0x70) + uVar19;
          if (iVar12 < 0x1f) {
            uVar19 = 0;
            if (uVar13 == 0) {
              uVar19 = uVar18 + 0x1000;
            }
            uVar9 = (ushort)(uVar19 >> 0xd) | (short)iVar12 << 10;
            goto LAB_140330609;
          }
          uVar17 = uVar17 | 0x7c00;
        }
        *(ushort *)(lVar15 + 0xc + lVar22 * 0x18) = uVar17;
        uVar13 = *(uint *)(lVar23 + 0x1c + param_2);
        uVar19 = uVar13 >> 0x17 & 0xff;
        uVar18 = uVar13 & 0x7fffff;
        uVar17 = (ushort)(uVar13 >> 0x10) & 0x8000;
        if (uVar19 < 0x71) {
          uVar9 = (ushort)(((int)(uVar18 | 0x800000) >> (0x71U - (char)(uVar13 >> 0x17) & 0x1f)) +
                           0x1000 >> 0xd);
LAB_1403306c7:
          uVar17 = uVar17 | uVar9;
        }
        else if (uVar19 == 0xff) {
          uVar17 = uVar17 | 0x7c00;
          if (uVar18 != 0) {
            uVar17 = uVar17 | (ushort)(uVar18 >> 0xd == 0) | (ushort)(uVar18 >> 0xd);
          }
        }
        else {
          uVar13 = uVar18 + 0x1000 & 0x800000;
          iVar12 = ((uVar13 != 0) - 0x70) + uVar19;
          if (iVar12 < 0x1f) {
            uVar19 = 0;
            if (uVar13 == 0) {
              uVar19 = uVar18 + 0x1000;
            }
            uVar9 = (ushort)(uVar19 >> 0xd) | (short)iVar12 << 10;
            goto LAB_1403306c7;
          }
          uVar17 = uVar17 | 0x7c00;
        }
        *(ushort *)(lVar15 + 0xe + lVar22 * 0x18) = uVar17;
        uVar13 = *(uint *)(lVar23 + 0x20 + param_2);
        uVar19 = uVar13 >> 0x17 & 0xff;
        uVar18 = uVar13 & 0x7fffff;
        uVar17 = (ushort)(uVar13 >> 0x10) & 0x8000;
        if (uVar19 < 0x71) {
          uVar9 = (ushort)(((int)(uVar18 | 0x800000) >> (0x71U - (char)(uVar13 >> 0x17) & 0x1f)) +
                           0x1000 >> 0xd);
LAB_140330785:
          uVar17 = uVar17 | uVar9;
        }
        else if (uVar19 == 0xff) {
          uVar17 = uVar17 | 0x7c00;
          if (uVar18 != 0) {
            uVar17 = uVar17 | (ushort)(uVar18 >> 0xd == 0) | (ushort)(uVar18 >> 0xd);
          }
        }
        else {
          uVar13 = uVar18 + 0x1000 & 0x800000;
          iVar12 = ((uVar13 != 0) - 0x70) + uVar19;
          if (iVar12 < 0x1f) {
            uVar19 = 0;
            if (uVar13 == 0) {
              uVar19 = uVar18 + 0x1000;
            }
            uVar9 = (ushort)(uVar19 >> 0xd) | (short)iVar12 << 10;
            goto LAB_140330785;
          }
          uVar17 = uVar17 | 0x7c00;
        }
        *(ushort *)(lVar15 + 0x10 + lVar22 * 0x18) = uVar17;
        uVar13 = *(uint *)(lVar23 + 0x24 + param_2);
        uVar19 = uVar13 >> 0x17 & 0xff;
        uVar18 = uVar13 & 0x7fffff;
        uVar17 = (ushort)(uVar13 >> 0x10) & 0x8000;
        if (uVar19 < 0x71) {
          uVar9 = (ushort)(((int)(uVar18 | 0x800000) >> (0x71U - (char)(uVar13 >> 0x17) & 0x1f)) +
                           0x1000 >> 0xd);
LAB_140330840:
          uVar17 = uVar17 | uVar9;
        }
        else if (uVar19 == 0xff) {
          uVar17 = uVar17 | 0x7c00;
          if (uVar18 != 0) {
            uVar17 = uVar17 | (ushort)(uVar18 >> 0xd == 0) | (ushort)(uVar18 >> 0xd);
          }
        }
        else {
          uVar13 = uVar18 + 0x1000 & 0x800000;
          iVar12 = ((uVar13 != 0) - 0x70) + uVar19;
          if (iVar12 < 0x1f) {
            uVar19 = 0;
            if (uVar13 == 0) {
              uVar19 = uVar18 + 0x1000;
            }
            uVar9 = (ushort)(uVar19 >> 0xd) | (short)iVar12 << 10;
            goto LAB_140330840;
          }
          uVar17 = uVar17 | 0x7c00;
        }
        *(ushort *)(lVar15 + 0x12 + lVar22 * 0x18) = uVar17;
        uVar13 = *(uint *)(lVar23 + 0x28 + param_2);
        uVar19 = uVar13 >> 0x17 & 0xff;
        uVar18 = uVar13 & 0x7fffff;
        uVar17 = (ushort)(uVar13 >> 0x10) & 0x8000;
        if (uVar19 < 0x71) {
          uVar9 = (ushort)(((int)(uVar18 | 0x800000) >> (0x71U - (char)(uVar13 >> 0x17) & 0x1f)) +
                           0x1000 >> 0xd);
LAB_1403308fb:
          uVar17 = uVar17 | uVar9;
        }
        else if (uVar19 == 0xff) {
          uVar17 = uVar17 | 0x7c00;
          if (uVar18 != 0) {
            uVar17 = uVar17 | (ushort)(uVar18 >> 0xd == 0) | (ushort)(uVar18 >> 0xd);
          }
        }
        else {
          uVar13 = uVar18 + 0x1000 & 0x800000;
          iVar12 = ((uVar13 != 0) - 0x70) + uVar19;
          if (iVar12 < 0x1f) {
            uVar19 = 0;
            if (uVar13 == 0) {
              uVar19 = uVar18 + 0x1000;
            }
            uVar9 = (ushort)(uVar19 >> 0xd) | (short)iVar12 << 10;
            goto LAB_1403308fb;
          }
          uVar17 = uVar17 | 0x7c00;
        }
        *(ushort *)(lVar15 + 0x14 + lVar22 * 0x18) = uVar17;
        uVar13 = *(uint *)(lVar23 + 0x2c + param_2);
        uVar19 = uVar13 >> 0x17 & 0xff;
        uVar18 = uVar13 & 0x7fffff;
        uVar17 = (ushort)(uVar13 >> 0x10) & 0x8000;
        if (uVar19 < 0x71) {
          *(ushort *)(lVar15 + 0x16 + lVar22 * 0x18) =
               uVar17 | (ushort)(((int)(uVar18 | 0x800000) >>
                                 (0x71U - (char)(uVar13 >> 0x17) & 0x1f)) + 0x1000 >> 0xd);
        }
        else if (uVar19 == 0xff) {
          uVar17 = uVar17 | 0x7c00;
          if (uVar18 == 0) {
LAB_1403309d1:
            *(ushort *)(lVar15 + 0x16 + lVar22 * 0x18) = uVar17;
          }
          else {
            *(ushort *)(lVar15 + 0x16 + lVar22 * 0x18) =
                 uVar17 | uVar18 >> 0xd == 0 | (ushort)(uVar18 >> 0xd);
          }
        }
        else {
          uVar13 = uVar18 + 0x1000 & 0x800000;
          iVar12 = ((uVar13 != 0) - 0x70) + uVar19;
          if (iVar12 < 0x1f) {
            uVar19 = 0;
            if (uVar13 == 0) {
              uVar19 = uVar18 + 0x1000;
            }
            uVar17 = uVar17 | (ushort)(uVar19 >> 0xd) | (short)iVar12 << 10;
            goto LAB_1403309d1;
          }
          *(ushort *)(lVar15 + 0x16 + lVar22 * 0x18) = uVar17 | 0x7c00;
        }
        break;
      case 3:
        uVar13 = (uint)fVar47 & 0x7fffff;
        uVar18 = (uint)fVar47 >> 0x17 & 0xff;
        uVar17 = uVar17 & 0x8000;
        if (uVar18 < 0x71) {
          uVar9 = (ushort)(((int)(uVar13 | 0x800000) >>
                           (0x71U - (char)((uint)fVar47 >> 0x17) & 0x1f)) + 0x1000 >> 0xd);
LAB_140330a96:
          uVar17 = uVar17 | uVar9;
        }
        else if (uVar18 == 0xff) {
          uVar17 = uVar17 | 0x7c00;
          if (uVar13 != 0) {
            uVar17 = uVar17 | uVar13 >> 0xd == 0 | (ushort)(uVar13 >> 0xd);
          }
        }
        else {
          uVar19 = uVar13 + 0x1000 & 0x800000;
          iVar12 = ((uVar19 != 0) - 0x70) + uVar18;
          if (iVar12 < 0x1f) {
            uVar18 = 0;
            if (uVar19 == 0) {
              uVar18 = uVar13 + 0x1000;
            }
            uVar9 = (ushort)(uVar18 >> 0xd) | (short)iVar12 << 10;
            goto LAB_140330a96;
          }
          uVar17 = uVar17 | 0x7c00;
        }
        *(ushort *)(lVar15 + lVar22 * 0x14) = uVar17;
        uVar13 = *(uint *)(param_2 + 4 + lVar14);
        uVar19 = uVar13 >> 0x17 & 0xff;
        uVar18 = uVar13 & 0x7fffff;
        uVar17 = (ushort)(uVar13 >> 0x10) & 0x8000;
        if (uVar19 < 0x71) {
          uVar9 = (ushort)(((int)(uVar18 | 0x800000) >> (0x71U - (char)(uVar13 >> 0x17) & 0x1f)) +
                           0x1000 >> 0xd);
LAB_140330b51:
          uVar17 = uVar17 | uVar9;
        }
        else if (uVar19 == 0xff) {
          uVar17 = uVar17 | 0x7c00;
          if (uVar18 != 0) {
            uVar17 = uVar17 | uVar18 >> 0xd == 0 | (ushort)(uVar18 >> 0xd);
          }
        }
        else {
          uVar13 = uVar18 + 0x1000 & 0x800000;
          iVar12 = ((uVar13 != 0) - 0x70) + uVar19;
          if (iVar12 < 0x1f) {
            uVar19 = 0;
            if (uVar13 == 0) {
              uVar19 = uVar18 + 0x1000;
            }
            uVar9 = (ushort)(uVar19 >> 0xd) | (short)iVar12 << 10;
            goto LAB_140330b51;
          }
          uVar17 = uVar17 | 0x7c00;
        }
        *(ushort *)(lVar15 + 2 + lVar22 * 0x14) = uVar17;
        uVar13 = *(uint *)(param_2 + 8 + lVar14);
        uVar19 = uVar13 >> 0x17 & 0xff;
        uVar18 = uVar13 & 0x7fffff;
        uVar17 = (ushort)(uVar13 >> 0x10) & 0x8000;
        if (uVar19 < 0x71) {
          uVar9 = (ushort)(((int)(uVar18 | 0x800000) >> (0x71U - (char)(uVar13 >> 0x17) & 0x1f)) +
                           0x1000 >> 0xd);
LAB_140330c0d:
          uVar17 = uVar17 | uVar9;
        }
        else if (uVar19 == 0xff) {
          uVar17 = uVar17 | 0x7c00;
          if (uVar18 != 0) {
            uVar17 = uVar17 | uVar18 >> 0xd == 0 | (ushort)(uVar18 >> 0xd);
          }
        }
        else {
          uVar13 = uVar18 + 0x1000 & 0x800000;
          iVar12 = ((uVar13 != 0) - 0x70) + uVar19;
          if (iVar12 < 0x1f) {
            uVar19 = 0;
            if (uVar13 == 0) {
              uVar19 = uVar18 + 0x1000;
            }
            uVar9 = (ushort)(uVar19 >> 0xd) | (short)iVar12 << 10;
            goto LAB_140330c0d;
          }
          uVar17 = uVar17 | 0x7c00;
        }
        *(ushort *)(lVar15 + 4 + lVar22 * 0x14) = uVar17;
        uVar13 = *(uint *)(lVar23 + 0xc + param_2);
        uVar19 = uVar13 >> 0x17 & 0xff;
        uVar18 = uVar13 & 0x7fffff;
        uVar17 = (ushort)(uVar13 >> 0x10) & 0x8000;
        if (uVar19 < 0x71) {
          uVar9 = (ushort)(((int)(uVar18 | 0x800000) >> (0x71U - (char)(uVar13 >> 0x17) & 0x1f)) +
                           0x1000 >> 0xd);
LAB_140330cc9:
          uVar17 = uVar17 | uVar9;
        }
        else if (uVar19 == 0xff) {
          uVar17 = uVar17 | 0x7c00;
          if (uVar18 != 0) {
            uVar17 = uVar17 | uVar18 >> 0xd == 0 | (ushort)(uVar18 >> 0xd);
          }
        }
        else {
          uVar13 = uVar18 + 0x1000 & 0x800000;
          iVar12 = ((uVar13 != 0) - 0x70) + uVar19;
          if (iVar12 < 0x1f) {
            uVar19 = 0;
            if (uVar13 == 0) {
              uVar19 = uVar18 + 0x1000;
            }
            uVar9 = (ushort)(uVar19 >> 0xd) | (short)iVar12 << 10;
            goto LAB_140330cc9;
          }
          uVar17 = uVar17 | 0x7c00;
        }
        *(ushort *)(lVar15 + 6 + lVar22 * 0x14) = uVar17;
        uVar13 = *(uint *)(lVar23 + 0x10 + param_2);
        uVar19 = uVar13 >> 0x17 & 0xff;
        uVar18 = uVar13 & 0x7fffff;
        uVar17 = (ushort)(uVar13 >> 0x10) & 0x8000;
        if (uVar19 < 0x71) {
          uVar9 = (ushort)(((int)(uVar18 | 0x800000) >> (0x71U - (char)(uVar13 >> 0x17) & 0x1f)) +
                           0x1000 >> 0xd);
LAB_140330d87:
          uVar17 = uVar17 | uVar9;
        }
        else if (uVar19 == 0xff) {
          uVar17 = uVar17 | 0x7c00;
          if (uVar18 != 0) {
            uVar17 = uVar17 | uVar18 >> 0xd == 0 | (ushort)(uVar18 >> 0xd);
          }
        }
        else {
          uVar13 = uVar18 + 0x1000 & 0x800000;
          iVar12 = ((uVar13 != 0) - 0x70) + uVar19;
          if (iVar12 < 0x1f) {
            uVar19 = 0;
            if (uVar13 == 0) {
              uVar19 = uVar18 + 0x1000;
            }
            uVar9 = (ushort)(uVar19 >> 0xd) | (short)iVar12 << 10;
            goto LAB_140330d87;
          }
          uVar17 = uVar17 | 0x7c00;
        }
        *(ushort *)(lVar15 + 8 + lVar22 * 0x14) = uVar17;
        uVar13 = *(uint *)(lVar23 + 0x14 + param_2);
        uVar19 = uVar13 >> 0x17 & 0xff;
        uVar18 = uVar13 & 0x7fffff;
        uVar17 = (ushort)(uVar13 >> 0x10) & 0x8000;
        if (uVar19 < 0x71) {
          *(ushort *)(lVar15 + 10 + lVar22 * 0x14) =
               uVar17 | (ushort)(((int)(uVar18 | 0x800000) >>
                                 (0x71U - (char)(uVar13 >> 0x17) & 0x1f)) + 0x1000 >> 0xd);
        }
        else if (uVar19 == 0xff) {
          uVar17 = uVar17 | 0x7c00;
          if (uVar18 == 0) {
LAB_140330e5d:
            *(ushort *)(lVar15 + 10 + lVar22 * 0x14) = uVar17;
          }
          else {
            *(ushort *)(lVar15 + 10 + lVar22 * 0x14) =
                 uVar17 | uVar18 >> 0xd == 0 | (ushort)(uVar18 >> 0xd);
          }
        }
        else {
          uVar13 = uVar18 + 0x1000 & 0x800000;
          iVar12 = ((uVar13 != 0) - 0x70) + uVar19;
          if (iVar12 < 0x1f) {
            uVar19 = 0;
            if (uVar13 == 0) {
              uVar19 = uVar18 + 0x1000;
            }
            uVar17 = uVar17 | (ushort)(uVar19 >> 0xd) | (short)iVar12 << 10;
            goto LAB_140330e5d;
          }
          *(ushort *)(lVar15 + 10 + lVar22 * 0x14) = uVar17 | 0x7c00;
        }
        break;
      case 4:
        fVar47 = *(float *)(param_2 + lVar14);
        if (fVar47 < 1.0) {
          if (-1.0 < fVar47) {
            uVar10 = (undefined2)(int)(fVar47 * 32767.0);
          }
          else {
            uVar10 = 0x8001;
          }
        }
        else {
          uVar10 = 0x7fff;
        }
        *(undefined2 *)(lVar15 + lVar22 * 0x14) = uVar10;
        fVar47 = *(float *)(param_2 + 4 + lVar14);
        if (fVar47 < 1.0) {
          if (-1.0 < fVar47) {
            uVar10 = (undefined2)(int)(fVar47 * 32767.0);
          }
          else {
            uVar10 = 0x8001;
          }
        }
        else {
          uVar10 = 0x7fff;
        }
        *(undefined2 *)(lVar15 + 2 + lVar22 * 0x14) = uVar10;
        fVar47 = *(float *)(param_2 + 8 + lVar14);
        if (fVar47 < 1.0) {
          if (-1.0 < fVar47) {
            uVar10 = (undefined2)(int)(fVar47 * 32767.0);
          }
          else {
            uVar10 = 0x8001;
          }
        }
        else {
          uVar10 = 0x7fff;
        }
        *(undefined2 *)(lVar15 + 4 + lVar22 * 0x14) = uVar10;
        fVar47 = *(float *)(lVar23 + 0x28 + param_2);
        if (fVar47 < 1.0) {
          if (-1.0 < fVar47) {
            uVar10 = (undefined2)(int)(fVar47 * 32767.0);
          }
          else {
            uVar10 = 0x8001;
          }
        }
        else {
          uVar10 = 0x7fff;
        }
        *(undefined2 *)(lVar15 + 0x10 + lVar22 * 0x14) = uVar10;
        fVar47 = *(float *)(lVar23 + 0x2c + param_2);
        if (fVar47 < 1.0) {
          if (-1.0 < fVar47) {
            uVar10 = (undefined2)(int)(fVar47 * 32767.0);
          }
          else {
            uVar10 = 0x8001;
          }
        }
        else {
          uVar10 = 0x7fff;
        }
        *(undefined2 *)(lVar15 + 0x12 + lVar22 * 0x14) = uVar10;
        uVar24 = FUN_140442700(param_2 + 0xc + lVar23);
        *(undefined4 *)(lVar15 + 8 + lVar22 * 0x14) = uVar24;
        uVar24 = FUN_1404427f0(param_2 + 0x18 + lVar23);
        *(undefined4 *)(lVar15 + 0xc + lVar22 * 0x14) = uVar24;
        break;
      case 5:
        fVar47 = *(float *)(param_2 + lVar14);
        if (fVar47 < 1.0) {
          if (-1.0 < fVar47) {
            uVar10 = (undefined2)(int)(fVar47 * 32767.0);
          }
          else {
            uVar10 = 0x8001;
          }
        }
        else {
          uVar10 = 0x7fff;
        }
        *(undefined2 *)(lVar15 + lVar22 * 0x10) = uVar10;
        fVar47 = *(float *)(param_2 + 4 + lVar14);
        if (fVar47 < 1.0) {
          if (-1.0 < fVar47) {
            uVar10 = (undefined2)(int)(fVar47 * 32767.0);
          }
          else {
            uVar10 = 0x8001;
          }
        }
        else {
          uVar10 = 0x7fff;
        }
        *(undefined2 *)(lVar15 + 2 + lVar22 * 0x10) = uVar10;
        fVar47 = *(float *)(param_2 + 8 + lVar14);
        if (fVar47 < 1.0) {
          if (-1.0 < fVar47) {
            uVar10 = (undefined2)(int)(fVar47 * 32767.0);
          }
          else {
            uVar10 = 0x8001;
          }
        }
        else {
          uVar10 = 0x7fff;
        }
        *(undefined2 *)(lVar15 + 4 + lVar22 * 0x10) = uVar10;
        uVar24 = FUN_140442700(param_2 + 0xc + lVar23);
        *(undefined4 *)(lVar15 + 8 + lVar22 * 0x10) = uVar24;
        uVar24 = FUN_1404427f0(param_2 + 0x18 + lVar23);
        *(undefined4 *)(lVar15 + 0xc + lVar22 * 0x10) = uVar24;
      }
      uVar16 = uVar16 + 1;
      lVar22 = lVar22 + 1;
      lVar14 = lVar14 + 0x30;
    } while (uVar16 < (uint)param_1[4]);
  }
  if (param_4 - 4U < 2) {
    param_1[0xe] = (int)local_1c4;
    param_1[0xb] = (int)local_1d0;
    param_1[0xc] = (int)local_1d4;
    param_1[0xd] = (int)fVar26;
    if (param_4 == 4) {
      param_1[0x11] = (int)local_1c8;
      param_1[0xf] = (int)_param_5;
      param_1[0x10] = (int)local_1d8;
      goto LAB_1403310bc;
    }
  }
  else {
    param_1[0xb] = 0;
    param_1[0xc] = 0;
    param_1[0xd] = 0;
    param_1[0xe] = 0x3f800000;
  }
  param_1[0xf] = 0;
  param_1[0x10] = 0;
  param_1[0x11] = 0x3f800000;
LAB_1403310bc:
  thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0x12));
  *(longlong *)(param_1 + 0x12) = lVar15;
  param_1[6] = iVar4 * iVar5;
  *param_1 = param_4;
  return;
}



