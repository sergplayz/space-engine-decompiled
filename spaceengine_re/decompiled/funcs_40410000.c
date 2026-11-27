/* SpaceEngine decompilation, addresses 0x140410000-0x14041ffff */

/* 140410020  FUN_140410020  size=144 */

/* [analysis] engine; 144 bytes, 36 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_140410020(longlong *param_1)

{
  byte bVar1;
  
  *(bool *)(param_1 + 0xcf) = (char)param_1[0xcf] == '\0';
  (**(code **)(*param_1 + 0x10))();
  bVar1 = (char)param_1[0xcf] << 3;
  *(byte *)(param_1 + 0x401) = (bVar1 ^ *(byte *)(param_1 + 0x401)) & 8 ^ *(byte *)(param_1 + 0x401)
  ;
  *(byte *)(param_1 + 0x457) = (bVar1 ^ *(byte *)(param_1 + 0x457)) & 8 ^ *(byte *)(param_1 + 0x457)
  ;
  *(byte *)(param_1 + 0x4ad) = (bVar1 ^ *(byte *)(param_1 + 0x4ad)) & 8 ^ *(byte *)(param_1 + 0x4ad)
  ;
  *(byte *)(param_1 + 0x503) = (bVar1 ^ *(byte *)(param_1 + 0x503)) & 8 ^ *(byte *)(param_1 + 0x503)
  ;
  return;
}



/* 1404100c0  FUN_1404100c0  size=114 */

/* [analysis] engine; 114 bytes, 28 instrs, 3 branches; callers: 0, callees: 2 */

void FUN_1404100c0(longlong param_1)

{
  char cVar1;
  int *piVar2;
  
  *(undefined4 *)(param_1 + 0x958) = *(undefined4 *)(param_1 + 0x650);
  *(undefined4 *)(param_1 + 0x954) = 0;
  cVar1 = FUN_140410230();
  if (cVar1 != '\0') {
    DAT_1419d5b0c = 1;
    FUN_140598ac0(0,0,0);
  }
  piVar2 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar2 = DAT_140e64010;
  }
  if (*piVar2 == 1) {
                    /* WARNING: Could not recover jumptable at 0x000140410125. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(*(longlong *)(param_1 + 0x10) + 0xb0))(param_1 + 0x10);
    return;
  }
  return;
}



/* 140410160  FUN_140410160  size=137 */

/* [analysis] engine; 137 bytes, 32 instrs, 3 branches; callers: 0, callees: 1 */

void FUN_140410160(longlong param_1)

{
  uint uVar1;
  
  uVar1 = *(uint *)(param_1 + 0x958);
  if ((uVar1 == 0xffffffff) || (*(int *)(param_1 + 0x954) == -1)) {
    *(undefined4 *)(param_1 + 0x958) = *(undefined4 *)(param_1 + 0x640);
    return;
  }
  FUN_140410470(param_1,param_1 + 0x958);
  if (*(uint *)(param_1 + 0x91c) <= uVar1) {
    *(undefined2 *)(param_1 + 0x8d3) = 0;
    *(byte *)(param_1 + 0x8d1) = *(byte *)(param_1 + 0x8d1) & 0xfb;
    DAT_140eaf190 = 0;
  }
  *(undefined4 *)(param_1 + 0x640) = 0;
  *(undefined4 *)(param_1 + 0x958) = 0;
  return;
}



/* 140410230  FUN_140410230  size=561 */

/* [analysis] engine; 561 bytes, 149 instrs, 31 branches; callers: 2, callees: 7 */

undefined8 FUN_140410230(longlong param_1)

{
  char cVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong *plVar7;
  int iVar8;
  bool bVar9;
  bool bVar10;
  
  iVar8 = *(int *)(param_1 + 0x958);
  *(int *)(param_1 + 0x640) = iVar8;
  if ((((iVar8 == -1) || (*(int *)(param_1 + 0x954) == -1)) ||
      (*(int *)((longlong)iVar8 * 0x38 + 0x28 + *(longlong *)(param_1 + 0x5e0)) == -1)) ||
     (cVar1 = FUN_140597a20(&DAT_1419f89f0,*(undefined8 *)(param_1 + 0x5f8)), cVar1 == '\0')) {
    return 0;
  }
  iVar8 = 0;
  plVar7 = (longlong *)(param_1 + 0x198);
  bVar10 = true;
  lVar6 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar4 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar6;
  if (lVar4 != lVar6) {
    lVar2 = 0;
    do {
      if (*(int *)(lVar2 + 0x20 + DAT_140d93920) == 0x34) {
        lVar6 = (longlong)iVar8 * 0x140 + DAT_140d93920;
        if (lVar6 != 0) {
          plVar3 = (longlong *)(lVar6 + 0x48);
          plVar5 = plVar7;
          if (7 < *(ulonglong *)(param_1 + 0x1b0)) {
            plVar5 = (longlong *)*plVar7;
          }
          if (7 < *(ulonglong *)(lVar6 + 0x60)) {
            plVar3 = (longlong *)*plVar3;
          }
          if (*(longlong *)(lVar6 + 0x58) == *(longlong *)(param_1 + 0x1a8)) {
            if (*(longlong *)(lVar6 + 0x58) == 0) {
              bVar9 = false;
            }
            else {
              iVar8 = FUN_14001eda0(plVar3,plVar5);
              bVar9 = iVar8 != 0;
            }
          }
          else {
            bVar9 = true;
          }
          if ((!bVar9) && (cVar1 = FUN_140278d00(lVar6), cVar1 != '\0')) {
            FUN_140276120();
          }
        }
        break;
      }
      iVar8 = iVar8 + 1;
      lVar2 = lVar2 + 0x140;
    } while ((ulonglong)(longlong)iVar8 < (ulonglong)(lVar4 - lVar6));
  }
  iVar8 = 0;
  lVar6 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar4 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar6;
  if (lVar4 != lVar6) {
    lVar2 = 0;
    do {
      if (*(int *)(lVar2 + 0x20 + DAT_140d93920) == 0x33) {
        lVar6 = (longlong)iVar8 * 0x140 + DAT_140d93920;
        if (lVar6 != 0) {
          plVar3 = (longlong *)(lVar6 + 0x48);
          if (7 < *(ulonglong *)(param_1 + 0x1b0)) {
            plVar7 = (longlong *)*plVar7;
          }
          if (7 < *(ulonglong *)(lVar6 + 0x60)) {
            plVar3 = (longlong *)*plVar3;
          }
          if (*(longlong *)(lVar6 + 0x58) == *(longlong *)(param_1 + 0x1a8)) {
            if (*(longlong *)(lVar6 + 0x58) == 0) {
              bVar10 = false;
            }
            else {
              iVar8 = FUN_14001eda0(plVar3,plVar7);
              bVar10 = iVar8 != 0;
            }
          }
          if ((!bVar10) && (cVar1 = FUN_14001ef50(lVar6 + 0x28,&DAT_1419f8c30), cVar1 != '\0')) {
            FUN_140276120();
          }
        }
        break;
      }
      iVar8 = iVar8 + 1;
      lVar2 = lVar2 + 0x140;
    } while ((ulonglong)(longlong)iVar8 < (ulonglong)(lVar4 - lVar6));
  }
  if (DAT_140807c39 != '\0') {
    FUN_14040a360();
  }
  if (DAT_140807c38 != '\0') {
    FUN_14040a480();
  }
  return 1;
}



/* 140410470  FUN_140410470  size=525 */

/* [analysis] engine; 525 bytes, 129 instrs, 20 branches; callers: 2, callees: 4 */

void FUN_140410470(longlong param_1,int *param_2)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  undefined8 *puVar7;
  bool bVar8;
  
  iVar6 = *param_2;
  if ((-1 < iVar6) && (iVar6 <= *(int *)(param_1 + 0x63c))) {
    iVar1 = *(int *)((longlong)iVar6 * 0x38 + 0x24 + *(longlong *)(param_1 + 0x5e0));
    if (iVar1 != -1) {
      if (iVar6 == 0) {
        if ((*(char *)(param_1 + 0x679) != '\0') ||
           (*(int *)(*(longlong *)(*(longlong *)(param_1 + 0x5f8) + 0xe0) + 0x1d08 +
                    (longlong)iVar1 * 0x37a0) == -1)) {
          FUN_140597a20(&DAT_1419f89f0,*(longlong *)(param_1 + 0x5f8),0xffffffff);
        }
        FUN_140410dd0(param_1,*(undefined4 *)
                               (*(longlong *)(*(longlong *)(param_1 + 0x5f8) + 0xe0) + 0x1d08 +
                               (longlong)iVar1 * 0x37a0),0,0);
        iVar6 = 0;
        lVar5 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
        lVar4 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar5;
        if (lVar4 != lVar5) {
          lVar2 = 0;
          do {
            if (*(int *)(DAT_140d93920 + 0x20 + lVar2) == 0x37) goto LAB_140410605;
            iVar6 = iVar6 + 1;
            lVar2 = lVar2 + 0x140;
          } while ((ulonglong)(longlong)iVar6 < (ulonglong)(lVar4 - lVar5));
        }
      }
      else if (*(int *)((longlong)iVar6 * 0x38 + 0x2c + *(longlong *)(param_1 + 0x5e0)) != 0) {
        FUN_140410dd0(param_1,iVar1,0,0);
        iVar6 = 0;
        lVar5 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
        lVar4 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar5;
        if (lVar4 != lVar5) {
          lVar2 = 0;
          while (*(int *)(DAT_140d93920 + 0x20 + lVar2) != 0x36) {
            iVar6 = iVar6 + 1;
            lVar2 = lVar2 + 0x140;
            if ((ulonglong)(lVar4 - lVar5) <= (ulonglong)(longlong)iVar6) {
              return;
            }
          }
LAB_140410605:
          puVar7 = (undefined8 *)(param_1 + 0x198);
          bVar8 = false;
          lVar5 = (longlong)iVar6 * 0x140 + DAT_140d93920;
          if (lVar5 != 0) {
            plVar3 = (longlong *)(lVar5 + 0x48);
            if (7 < *(ulonglong *)(param_1 + 0x1b0)) {
              puVar7 = (undefined8 *)*puVar7;
            }
            if (7 < *(ulonglong *)(lVar5 + 0x60)) {
              plVar3 = (longlong *)*plVar3;
            }
            if (*(longlong *)(lVar5 + 0x58) == *(longlong *)(param_1 + 0x1a8)) {
              if (*(longlong *)(lVar5 + 0x58) != 0) {
                iVar6 = FUN_14001eda0(plVar3,puVar7);
                bVar8 = iVar6 != 0;
              }
            }
            else {
              bVar8 = true;
            }
            if (!bVar8) {
              FUN_140276120();
              return;
            }
          }
        }
      }
      return;
    }
  }
  *param_2 = -1;
  return;
}



/* 140410690  FUN_140410690  size=843 */

/* [analysis] engine; 843 bytes, 169 instrs, 27 branches; callers: 1, callees: 2 */

void FUN_140410690(longlong param_1)

{
  int iVar1;
  undefined8 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined8 *puVar5;
  longlong lVar6;
  undefined8 *puVar7;
  double dVar8;
  float fVar9;
  
  uVar4 = 0;
  *(undefined4 *)(param_1 + 0x650) = 0xffffffff;
  if (-1 < *(int *)(param_1 + 0x63c)) {
    do {
      if ((*(byte *)(param_1 + 0x948) & 4) == 0) {
        uVar3 = uVar4;
      }
      else {
        uVar3 = **(int **)(param_1 + 0x8e0) * *(int *)(param_1 + 0x91c) + uVar4;
      }
      if (((((-1 < (int)uVar3) &&
            (uVar3 < (uint)(*(int *)(param_1 + 0x918) * *(int *)(param_1 + 0x91c)))) &&
           (lVar6 = (longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x8d8), lVar6 != 0)) &&
          (-1 < *(char *)(lVar6 + 0x2d4))) &&
         ((*(char *)(lVar6 + 0x248) < '\0' || ((*(byte *)(lVar6 + 0x249) & 2) != 0)))) {
        *(uint *)(param_1 + 0x650) = uVar4;
        break;
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 <= *(int *)(param_1 + 0x63c));
  }
  if ((*(int *)(param_1 + 0x650) == -1) || ((*(ushort *)(param_1 + 0x24c) & 0x1c0) != 0x100)) {
    *(byte *)(param_1 + 0x1750) = *(byte *)(param_1 + 0x1750) & 0xf7;
    *(byte *)(param_1 + 0x1a38) = *(byte *)(param_1 + 0x1a38) & 0xf7;
    *(byte *)(param_1 + 0x1d20) = *(byte *)(param_1 + 0x1d20) & 0xf7;
  }
  else {
    dVar8 = 5.0;
    puVar5 = (undefined8 *)(param_1 + 0x1508);
    puVar7 = &DAT_140eae960;
    *(byte *)(param_1 + 0x1750) = *(byte *)(param_1 + 0x1750) | 8;
    fVar9 = (float)(*(int *)(param_1 + 0x5c4) + 2);
    *(float *)(param_1 + 0x16b8) =
         ((fVar9 + *(float *)(param_1 + 0x838)) - 5.0) - *(float *)(param_1 + 0x654);
    *(float *)(param_1 + 0x16bc) =
         ((*(float *)(param_1 + 0x844) + *(float *)(param_1 + 0x83c)) - 5.0) -
         *(float *)(param_1 + 0x654);
    if (*(longlong *)(param_1 + 0x15f8) != 0) {
      FUN_140362060(puVar5);
      FUN_140362120(puVar5);
      puVar2 = (undefined8 *)puVar5[0x1d];
      DAT_140eaf1b0 = puVar5;
      while ((puVar5 = puVar2, puVar5 != (undefined8 *)0x0 && (puVar5 != puVar7))) {
        DAT_140eaf1b0 = puVar5;
        puVar2 = (undefined8 *)puVar5[0x1d];
      }
    }
    puVar5 = (undefined8 *)(param_1 + 0x1ad8);
    *(byte *)(param_1 + 0x1d20) = *(byte *)(param_1 + 0x1d20) | 8;
    *(float *)(param_1 + 0x1c88) =
         (float)*(int *)(param_1 + 0x650) * fVar9 + *(float *)(param_1 + 0x16b8);
    *(float *)(param_1 + 0x1c8c) = (float)((double)*(float *)(param_1 + 0x83c) + dVar8);
    if (*(longlong *)(param_1 + 0x1bc8) != 0) {
      FUN_140362060(puVar5);
      FUN_140362120(puVar5);
      puVar2 = (undefined8 *)puVar5[0x1d];
      DAT_140eaf1b0 = puVar5;
      while ((puVar5 = puVar2, puVar5 != (undefined8 *)0x0 && (puVar5 != puVar7))) {
        DAT_140eaf1b0 = puVar5;
        puVar2 = (undefined8 *)puVar5[0x1d];
      }
    }
    iVar1 = *(int *)(param_1 + 0x650);
    if (iVar1 == 0) {
      *(byte *)(param_1 + 0x1a38) = *(byte *)(param_1 + 0x1a38) & 0xf7;
      return;
    }
    if (*(int *)((longlong)iVar1 * 0x38 + 0x2c + *(longlong *)(param_1 + 0x5e0)) == 0) {
      *(byte *)(param_1 + 0x1a38) = *(byte *)(param_1 + 0x1a38) & 0xf7;
      return;
    }
    *(undefined4 *)(param_1 + 0x19a4) = *(undefined4 *)(param_1 + 0x16bc);
    *(byte *)(param_1 + 0x1a38) = *(byte *)(param_1 + 0x1a38) | 8;
    *(float *)(param_1 + 0x19a0) = (float)iVar1 * fVar9 + *(float *)(param_1 + 0x16b8);
    puVar5 = (undefined8 *)(param_1 + 0x17f0);
    if (*(longlong *)(param_1 + 0x18e0) != 0) {
      FUN_140362060(puVar5);
      FUN_140362120(puVar5);
      puVar2 = (undefined8 *)puVar5[0x1d];
      DAT_140eaf1b0 = puVar5;
      if ((undefined8 *)puVar5[0x1d] != (undefined8 *)0x0) {
        while (puVar5 = puVar2, puVar5 != puVar7) {
          DAT_140eaf1b0 = puVar5;
          puVar2 = (undefined8 *)puVar5[0x1d];
          if ((undefined8 *)puVar5[0x1d] == (undefined8 *)0x0) {
            return;
          }
        }
      }
    }
  }
  return;
}



/* 140410a50  FUN_140410a50  size=880 */

/* [analysis] engine; 880 bytes, 191 instrs, 29 branches; callers: 1, callees: 0 */

longlong FUN_140410a50(longlong param_1,uint param_2)

{
  int *piVar1;
  float fVar2;
  float fVar3;
  undefined1 auVar4 [16];
  undefined1 (*pauVar5) [16];
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  longlong lVar10;
  bool bVar11;
  longlong lVar12;
  int iVar13;
  longlong *plVar14;
  uint *puVar15;
  longlong lVar16;
  int iVar17;
  int iVar18;
  undefined1 uVar19;
  int iVar20;
  uint uVar21;
  longlong lVar22;
  undefined8 uStack_48;
  
  lVar12 = DAT_1408300d8;
  if ((*(byte *)(param_1 + 0x948) & 4) == 0) {
    uVar21 = param_2;
  }
  else {
    uVar21 = **(int **)(param_1 + 0x8e0) * *(int *)(param_1 + 0x91c) + param_2;
  }
  if (((int)uVar21 < 0) || ((uint)(*(int *)(param_1 + 0x918) * *(int *)(param_1 + 0x91c)) <= uVar21)
     ) {
    lVar22 = 0;
  }
  else {
    lVar22 = (longlong)(int)uVar21 * 0x5d8 + *(longlong *)(param_1 + 0x8d8);
  }
  if (((*(byte *)(lVar22 + 0x248) & 8) == 0) || (*(char *)(lVar22 + 0x2d4) < '\0')) {
    return 0;
  }
  pauVar5 = *(undefined1 (**) [16])(param_1 + 0x5f8);
  lVar10 = *(longlong *)pauVar5[2];
  auVar4 = *pauVar5;
  iVar6 = *(int *)pauVar5[1];
  iVar7 = *(int *)(pauVar5[1] + 4);
  iVar8 = *(int *)(pauVar5[1] + 8);
  iVar9 = *(int *)(pauVar5[1] + 0xc);
  iVar13 = *(int *)((longlong)(int)param_2 * 0x38 + 0x10 + *(longlong *)(param_1 + 0x5e0));
  uStack_48._0_4_ = (int)*(undefined8 *)(pauVar5[2] + 8);
  uStack_48 = CONCAT44(iVar13,(int)uStack_48);
  if ((DAT_14082c244._4_4_ == 0) || (DAT_1408300d8 == 0)) goto LAB_140410dad;
  iVar20 = 0;
  iVar18 = -1;
  if (DAT_14082c244._4_4_ < 1) {
LAB_140410c56:
    uVar19 = 0;
    iVar13 = 0;
    uVar21 = DAT_140855110 - 1;
    if (DAT_14082c244._4_4_ < 1) goto LAB_140410dad;
    puVar15 = (uint *)(DAT_1408300d8 + 0x17e8);
    do {
      if (*puVar15 < uVar21) {
        uVar19 = 1;
        uVar21 = *puVar15;
        iVar18 = iVar13;
      }
      iVar13 = iVar13 + 1;
      puVar15 = puVar15 + 0x62a;
    } while (iVar13 < DAT_14082c244._4_4_);
    if (iVar18 == -1) goto LAB_140410dad;
  }
  else {
    plVar14 = (longlong *)(DAT_1408300d8 + 0x17c0);
    iVar17 = iVar18;
    do {
      if ((((((auVar4._0_4_ == (int)plVar14[-1]) &&
             (auVar4._4_4_ == *(int *)((longlong)plVar14 + -4))) && (auVar4._8_8_ == *plVar14)) &&
           ((iVar6 == (int)plVar14[1] && (iVar7 == *(int *)((longlong)plVar14 + 0xc))))) &&
          ((iVar8 == (int)plVar14[2] &&
           ((iVar9 == *(int *)((longlong)plVar14 + 0x14) && (lVar10 == plVar14[3])))))) &&
         (((int)uStack_48 == (int)plVar14[4] && (iVar13 == *(int *)((longlong)plVar14 + 0x24))))) {
        bVar11 = true;
      }
      else {
        bVar11 = false;
      }
      iVar18 = iVar20;
      if (!bVar11) {
        iVar18 = iVar17;
      }
      iVar20 = iVar20 + 1;
      plVar14 = plVar14 + 0x315;
      iVar17 = iVar18;
    } while (iVar20 < DAT_14082c244._4_4_);
    uVar19 = 0;
    if (iVar18 == -1) goto LAB_140410c56;
  }
  lVar16 = (longlong)iVar18 * 0x18a8;
  *(undefined1 (*) [16])(lVar16 + 0x17b8 + DAT_1408300d8) = auVar4;
  piVar1 = (int *)(lVar16 + 0x17c8 + lVar12);
  *piVar1 = iVar6;
  piVar1[1] = iVar7;
  piVar1[2] = iVar8;
  piVar1[3] = iVar9;
  plVar14 = (longlong *)(lVar16 + 0x17d8 + lVar12);
  *plVar14 = lVar10;
  plVar14[1] = uStack_48;
  *(int *)(lVar16 + 0x17e8 + DAT_1408300d8) = DAT_140855110;
  *(undefined1 *)(lVar16 + 0x17f1 + DAT_1408300d8) = uVar19;
  lVar16 = DAT_1408300d8 + lVar16;
  if (lVar16 != 0) {
    fVar2 = *(float *)(param_1 + 0x94c);
    fVar3 = *(float *)(param_1 + 0x950);
    *(byte *)(lVar22 + 0x2d4) = *(byte *)(lVar22 + 0x2d4) & 0xfb | 3;
    *(longlong *)(lVar22 + 0x2f0) = lVar16;
    *(undefined1 *)(lVar16 + 0x17f0) = 1;
    iVar13 = *(int *)(param_1 + 0x5c4);
    *(byte *)(lVar22 + 0x248) = *(byte *)(lVar22 + 0x248) & 0xfc;
    *(undefined8 *)(lVar22 + 0x220) = 0x3f800000;
    *(undefined4 *)(lVar22 + 0x228) = 0;
    *(undefined4 *)(lVar22 + 0x22c) = 0x3f800000;
    *(float *)(lVar22 + 0x1ec) = 1.0 - fVar2;
    *(float *)(lVar22 + 500) = (float)iVar13;
    *(float *)(lVar22 + 0x1f8) = (float)iVar13;
    *(float *)(lVar22 + 0x1f0) = 1.0 - fVar3;
    return lVar16;
  }
LAB_140410dad:
  *(byte *)(lVar22 + 0x2d4) = *(byte *)(lVar22 + 0x2d4) & 0xf8;
  return 0;
}



/* 140410dd0  FUN_140410dd0  size=2354 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2354 bytes, 525 instrs, 78 branches; callers: 7, callees: 9 */

undefined8 FUN_140410dd0(longlong *param_1,int param_2,char param_3,char param_4)

{
  ulonglong uVar1;
  bool bVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  uint uVar14;
  longlong lVar15;
  undefined4 uVar16;
  undefined8 uVar17;
  float fVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  int local_res8 [2];
  undefined4 local_a8;
  undefined4 local_a4 [31];
  
  lVar13 = param_1[0xbf];
  uVar10 = (ulonglong)param_2;
  if ((((((lVar13 != 0) && ((*(byte *)(lVar13 + 400) & 1) != 0)) && (0 < *(int *)(lVar13 + 0xa8)))
       && ((param_3 != '\0' || (*(int *)((longlong)param_1 + 0x64c) != param_2)))) && (-1 < param_2)
      ) && (param_2 < *(int *)(lVar13 + 0xa8))) {
    lVar11 = uVar10 * 0x37a0 + *(longlong *)(lVar13 + 0xe0);
    iVar7 = *(int *)(lVar11 + 0x20);
    if ((iVar7 == 8) || (iVar7 == 9)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
      if (iVar7 != 2) {
        *(undefined1 *)((longlong)param_1 + 0x5d3) = 0;
      }
    }
    cVar4 = FUN_1405123c0(lVar13,param_2);
    if (cVar4 != '\0') {
      lVar11 = (longlong)*(int *)(lVar11 + 0x1d08) * 0x37a0 + *(longlong *)(lVar13 + 0xe0);
    }
    if ((*(int *)(lVar11 + 0x20) == 3) && (((byte)*(undefined4 *)(lVar11 + 0x1728) & 0xf) < 2)) {
      uVar9 = *(uint *)(lVar11 + 0x1d08);
      if (uVar9 != 0xffffffff) {
        uVar10 = (ulonglong)uVar9;
        lVar11 = (longlong)(int)uVar9 * 0x37a0 + *(longlong *)(lVar13 + 0xe0);
      }
    }
    iVar7 = (int)uVar10;
    uVar1 = *(ulonglong *)(lVar11 + 0x11c0);
    lVar15 = 0;
    *(bool *)((longlong)param_1 + 0x679) = (uVar1 & 0x800) != 0;
    lVar8 = lVar15;
    if (((uVar1 & 0x800) == 0) || (uVar9 = *(uint *)(lVar11 + 0x1d20), uVar9 == 0xffffffff)) {
LAB_140410f4d:
      iVar7 = (int)uVar10;
      iVar6 = FUN_140413180(param_1,lVar11,uVar10 & 0xffffffff);
      if (lVar8 != 0) {
        iVar12 = FUN_140413180(param_1,lVar8,uVar10 & 0xffffffff);
        iVar6 = iVar6 + iVar12;
      }
    }
    else {
      do {
        lVar8 = (longlong)(int)uVar9 * 0x37a0 + *(longlong *)(lVar13 + 0xe0);
        uVar5 = *(uint *)(lVar8 + 0x1728) & 0xf;
        if ((uVar5 < 2) ||
           (((uVar5 == 6 && (*(longlong *)(lVar8 + 0x1778) != 0)) &&
            (*(char *)(*(longlong *)(lVar8 + 0x1778) + 0x380) != '\0')))) {
          uVar10 = (ulonglong)uVar9;
          goto LAB_140410f4d;
        }
        uVar9 = *(uint *)(lVar8 + 0x1d1c);
      } while (uVar9 != 0xffffffff);
      iVar6 = FUN_140413180(param_1,lVar11,uVar10 & 0xffffffff);
      lVar8 = lVar15;
    }
    if (((iVar6 != 0) || (param_4 != '\0')) ||
       ((iVar7 == 0 || ((*(int *)(lVar11 + 0x20) < 3 || (bVar2)))))) {
      *(int *)((longlong)param_1 + 0x63c) = iVar6;
      iVar12 = 1;
      *(int *)((longlong)param_1 + 0x64c) = iVar7;
      *(float *)((longlong)param_1 + 0x844) = (float)*(int *)((longlong)param_1 + 0x644);
      *(float *)(param_1 + 0x108) = (float)((*(int *)((longlong)param_1 + 0x5c4) + 2) * (iVar6 + 1))
      ;
      FUN_14034f3d0(param_1 + 0xd1,1);
      (**(code **)(*param_1 + 0x10))(param_1);
      lVar13 = param_1[0xbc];
      if (lVar13 != param_1[0xbd]) {
        param_1[0xbd] = lVar13;
      }
      FUN_140054f90(param_1 + 0xbc,(longlong)(*(int *)((longlong)param_1 + 0x63c) + 1));
      uVar16 = *(undefined4 *)((longlong)param_1 + 0x64c);
      FUN_140411710(param_1,0,uVar16,uVar16,uVar16,uVar16);
      for (iVar6 = *(int *)(lVar11 + 0x1d20); iVar6 != -1;
          iVar6 = *(int *)((longlong)iVar6 * 0x37a0 + 0x1d1c + *(longlong *)(param_1[0xbf] + 0xe0)))
      {
        local_res8[0] = iVar6;
        cVar4 = FUN_140413360(param_1,local_res8,local_a4,&local_a8,iVar7);
        if (cVar4 != '\0') {
          FUN_140411710(param_1,iVar12,local_res8[0],local_a4[0],local_a8,iVar6);
          iVar12 = iVar12 + 1;
        }
      }
      if (lVar8 != 0) {
        for (iVar6 = *(int *)(lVar8 + 0x1d20); iVar6 != -1;
            iVar6 = *(int *)((longlong)iVar6 * 0x37a0 + 0x1d1c + *(longlong *)(param_1[0xbf] + 0xe0)
                            )) {
          local_res8[0] = iVar6;
          cVar4 = FUN_140413360(param_1,local_res8,local_a4,&local_a8,iVar7);
          if (cVar4 != '\0') {
            FUN_140411710(param_1,iVar12,local_res8[0],local_a4[0],local_a8,iVar6);
            iVar12 = iVar12 + 1;
          }
        }
      }
      iVar7 = *(int *)((longlong)param_1 + 0x63c);
      iVar6 = 0;
      if (-1 < iVar7) {
        lVar13 = 0;
        do {
          lVar11 = param_1[0xbc];
          uVar9 = *(uint *)(lVar13 + 0x20 + lVar11);
          uVar5 = uVar9;
          if (((int)uVar9 < 1) && (uVar5 = *(uint *)(lVar13 + lVar11 + 0x10), (int)uVar5 < 1)) {
            iVar7 = 0;
          }
          else {
            iVar7 = FUN_140413180(param_1,(ulonglong)uVar5 * 0x37a0 +
                                          *(longlong *)(param_1[0xbf] + 0xe0));
          }
          uVar5 = *(uint *)(lVar13 + lVar11 + 0x10);
          *(int *)(lVar13 + 0x2c + lVar11) = iVar7;
          if (uVar9 != uVar5) {
            *(int *)(lVar13 + 0x2c + lVar11) = iVar7 + -1;
          }
          uVar17 = FUN_1404117f0(param_1,uVar5,*(undefined8 *)(lVar13 + lVar11));
          *(int *)(lVar13 + 0x18 + lVar11) = (int)uVar17;
          if (*(longlong *)(lVar13 + 8 + lVar11) != 0) {
            uVar16 = FUN_1404117f0(uVar17,*(undefined4 *)(lVar13 + 0x14 + lVar11));
            *(undefined4 *)(lVar13 + 0x1c + lVar11) = uVar16;
          }
          iVar7 = *(int *)((longlong)param_1 + 0x63c);
          iVar6 = iVar6 + 1;
          lVar13 = lVar13 + 0x38;
        } while (iVar6 <= iVar7);
      }
      fVar24 = 1.0 - *(float *)((longlong)param_1 + 0x94c);
      fVar21 = (float)*(int *)((longlong)param_1 + 0x5c4);
      fVar25 = 1.0 - *(float *)(param_1 + 0x12a);
      fVar22 = 64.0;
      if (fVar21 <= 64.0) {
        fVar22 = fVar21;
      }
      fVar23 = (fVar21 - fVar22) * 0.5;
      if (*(char *)((longlong)param_1 + 0x5cc) == '\0') {
        fVar21 = (float)FUN_1405eca10();
      }
      else {
        fVar21 = fVar21 / (fVar22 * 6.0 * 0.015625 * 1.05);
      }
      uVar9 = 0;
      if (-1 < iVar7) {
        lVar13 = 0;
        do {
          if ((*(byte *)(param_1 + 0x129) & 4) == 0) {
            uVar5 = uVar9;
          }
          else {
            uVar5 = *(int *)param_1[0x11c] * *(int *)((longlong)param_1 + 0x91c) + uVar9;
          }
          if (((int)uVar5 < 0) ||
             ((uint)((int)param_1[0x123] * *(int *)((longlong)param_1 + 0x91c)) <= uVar5)) {
            lVar11 = 0;
          }
          else {
            lVar11 = (longlong)(int)uVar5 * 0x5d8 + param_1[0x11b];
          }
          if ((*(byte *)(lVar11 + 0x248) & 8) != 0) {
            *(byte *)(lVar11 + 0x2d4) = *(byte *)(lVar11 + 0x2d4) | 0x20;
            *(undefined1 *)(lVar11 + 0x23e) = 0x11;
            lVar8 = param_1[0xbc];
            lVar15 = *(longlong *)(lVar13 + lVar8);
            *(undefined1 *)(lVar13 + 0x30 + lVar8) = 1;
            uVar16 = DAT_140eac990;
            if ((*(int *)(lVar15 + 0x18a4) == 2) &&
               (((DAT_1419fb908 & 1) != 0 || ((DAT_1419fb908 & 2) != 0)))) {
              bVar2 = false;
            }
            else {
              bVar2 = true;
            }
            uVar14 = *(uint *)(lVar15 + 0x1620) & 0x7800;
            uVar5 = *(uint *)(lVar15 + 0x1620) & 0x780;
            if (((uVar14 != 0x5800) || (uVar5 != 0x680)) || (!bVar2)) {
              bVar3 = false;
              if (((uVar14 != 0x5800) || (uVar5 != 0x700)) || (!bVar2)) goto LAB_1404113b4;
              bVar2 = true;
            }
            else {
              bVar3 = true;
LAB_1404113b4:
              bVar2 = false;
            }
            if (*(int *)(lVar15 + 0x20) < 3) {
              fVar18 = fVar23 + fVar24;
              *(undefined4 *)(lVar11 + 0x330) = DAT_140eac990;
              *(byte *)(lVar11 + 0x2d4) = *(byte *)(lVar11 + 0x2d4) & 0xf9 | 1;
              fVar19 = fVar23 + fVar25;
              if (*(int *)(*(longlong *)(lVar13 + lVar8) + 0x20) == 0) {
                fVar20 = fVar22;
              }
              else {
                fVar20 = fVar22 * 0.75;
                fVar18 = fVar18 + fVar22 * 0.125;
                fVar19 = fVar19 + fVar22 * 0.125;
              }
              *(float *)(lVar11 + 0x1ec) = fVar18;
              *(float *)(lVar11 + 0x1f0) = fVar19;
              *(float *)(lVar11 + 500) = fVar20;
              *(float *)(lVar11 + 0x1f8) = fVar20;
              uVar5 = DAT_140eaf58c - 1U & 0x3d;
              uVar14 = 0x3d;
            }
            else if ((bVar2) || (bVar3)) {
              *(undefined4 *)(lVar11 + 0x330) = DAT_140eac990;
              *(float *)(lVar11 + 500) = fVar22;
              *(byte *)(lVar11 + 0x2d4) = *(byte *)(lVar11 + 0x2d4) & 0xf9 | 1;
              *(float *)(lVar11 + 0x1ec) = fVar23 + fVar24;
              uVar14 = (bVar2 ^ 1) + 0x73;
              *(float *)(lVar11 + 0x1f8) = fVar22;
              *(float *)(lVar11 + 0x1f0) = fVar23 + fVar25;
              uVar5 = DAT_140eaf58c - 1U & uVar14;
            }
            else if (*(float *)(lVar13 + 0x18 + lVar8) < fVar21) {
              if (*(int *)(lVar15 + 0x44) == -1) {
                *(undefined1 *)(lVar13 + 0x30 + lVar8) = 0;
                goto LAB_140411667;
              }
              *(float *)(lVar11 + 500) = fVar22;
              *(float *)(lVar11 + 0x1f8) = fVar22;
              *(byte *)(lVar11 + 0x2d4) = *(byte *)(lVar11 + 0x2d4) & 0xf9 | 1;
              *(undefined4 *)(lVar11 + 0x330) = uVar16;
              *(float *)(lVar11 + 0x1ec) = fVar23 + fVar24;
              *(float *)(lVar11 + 0x1f0) = fVar23 + fVar25;
              uVar5 = DAT_140eaf58c - 1U & 0x1e;
              uVar14 = 0x1e;
            }
            else {
              *(float *)(lVar11 + 500) = fVar22;
              *(float *)(lVar11 + 0x1f8) = fVar22;
              *(byte *)(lVar11 + 0x2d4) = *(byte *)(lVar11 + 0x2d4) & 0xf9 | 1;
              *(undefined4 *)(lVar11 + 0x330) = uVar16;
              *(float *)(lVar11 + 0x1ec) = fVar23 + fVar24;
              *(float *)(lVar11 + 0x1f0) = fVar23 + fVar25;
              uVar5 = DAT_140eaf58c - 1U & 0x3e;
              uVar14 = 0x3e;
            }
            fVar18 = (float)uVar5 * _DAT_140eaf594;
            *(float *)(lVar11 + 0x220) = fVar18;
            fVar19 = (float)(int)((longlong)(ulonglong)uVar14 / (longlong)DAT_140eaf58c) *
                     _DAT_140eaf598 + DAT_140eaf0cc * 128.0;
            *(float *)(lVar11 + 0x228) = fVar19;
            *(float *)(lVar11 + 0x224) = fVar18 + _DAT_140eaf594;
            *(float *)(lVar11 + 0x22c) = fVar19 + _DAT_140eaf598;
          }
LAB_140411667:
          uVar9 = uVar9 + 1;
          lVar13 = lVar13 + 0x38;
        } while ((int)uVar9 <= *(int *)((longlong)param_1 + 0x63c));
      }
      *(undefined4 *)(param_1 + 299) = 0xffffffff;
      (**(code **)(param_1[0xd1] + 0x80))(param_1 + 0xd1);
      FUN_140411fd0(param_1);
      *(undefined1 *)((longlong)param_1 + 0x67a) = 1;
      return 1;
    }
  }
  return 0;
}



/* 140411710  FUN_140411710  size=203 */

/* [analysis] engine; 203 bytes, 45 instrs, 5 branches; callers: 3, callees: 1 */

void FUN_140411710(longlong param_1,int param_2,int param_3,undefined4 param_4,undefined4 param_5,
                  int param_6)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  
  plVar3 = (longlong *)((longlong)param_2 * 0x38 + *(longlong *)(param_1 + 0x5e0));
  *(undefined4 *)(plVar3 + 5) = param_5;
  *(undefined4 *)((longlong)plVar3 + 0x24) = param_4;
  *(int *)(plVar3 + 4) = param_6;
  *(int *)(plVar3 + 2) = param_3;
  *(undefined4 *)((longlong)plVar3 + 0x14) = 0xffffffff;
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x5f8) + 0xe0);
  plVar3[1] = 0;
  *plVar3 = lVar1 + (longlong)param_3 * 0x37a0;
  if (param_3 != *(int *)(param_1 + 0x64c)) {
    lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x5f8) + 0xe0);
    if (((*(int *)(lVar1 + 0x1d08 + (longlong)param_3 * 0x37a0) != *(int *)(param_1 + 0x64c)) &&
        (param_6 != param_3)) &&
       ((*(uint *)((longlong)param_6 * 0x37a0 + 0x11c0 + lVar1) >> 0x1b & 1) != 0)) {
      iVar2 = FUN_140512430();
      *(int *)((longlong)plVar3 + 0x14) = iVar2;
      if (iVar2 != -1) {
        plVar3[1] = (longlong)iVar2 * 0x37a0 + *(longlong *)(*(longlong *)(param_1 + 0x5f8) + 0xe0);
      }
    }
  }
  return;
}



/* 1404117f0  FUN_1404117f0  size=179 */

/* [analysis] engine; 179 bytes, 38 instrs, 9 branches; callers: 2, callees: 0 */

float FUN_1404117f0(longlong param_1,int param_2,longlong param_3)

{
  int iVar1;
  bool bVar2;
  
  if ((-1 < param_2) && (param_2 < *(int *)(*(longlong *)(param_1 + 0x5f8) + 0xa8))) {
    iVar1 = *(int *)((longlong)param_2 * 0x37a0 + 0x20 +
                    *(longlong *)(*(longlong *)(param_1 + 0x5f8) + 0xe0));
    if ((iVar1 == 3) || (iVar1 == 0)) {
      bVar2 = true;
    }
    else {
      bVar2 = false;
    }
    if (bVar2) {
      if (*(int *)(param_3 + 0x20) < 3) {
        return *(float *)(param_3 + 0x1d5c);
      }
      if (((*(uint *)(param_3 + 0x1620) & 0x7800) == 0x5800) && (*(int *)(param_3 + 0x18a4) == 2)) {
        return *(float *)(param_1 + 0x638) / *(float *)(param_3 + 0x1af4);
      }
      return (*(float *)(param_1 + 0x630) * 2.4) / *(float *)(param_3 + 0x1110);
    }
  }
  return *(float *)(param_1 + 0x634) / *(float *)(param_3 + 0x1110);
}



/* 1404118b0  FUN_1404118b0  size=1796 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1796 bytes, 412 instrs, 50 branches; api: FUN_14014aa00; callers: 2, callees:
   14 */

void FUN_1404118b0(longlong param_1)

{
  longlong lVar1;
  bool bVar2;
  uint uVar3;
  int iVar4;
  undefined8 uVar5;
  ulonglong *puVar6;
  longlong *plVar7;
  uint uVar8;
  undefined8 ****ppppuVar9;
  longlong lVar10;
  longlong *plVar11;
  longlong lVar12;
  uint uVar13;
  undefined1 auStackY_208 [32];
  longlong local_1c8;
  undefined8 local_1b8;
  undefined8 local_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  undefined8 uStack_178;
  undefined8 ****local_168;
  longlong lStack_160;
  longlong local_158;
  ulonglong uStack_150;
  undefined8 ****local_148;
  longlong lStack_140;
  longlong local_138;
  ulonglong uStack_130;
  ulonglong local_128;
  ulonglong uStack_120;
  ulonglong local_118;
  ulonglong uStack_110;
  longlong local_108 [4];
  undefined1 local_e8 [112];
  ulonglong local_78;
  
  local_78 = DAT_140759980 ^ (ulonglong)auStackY_208;
  lStack_160 = 0;
  local_158 = 0;
  uStack_150 = 7;
  local_168 = (undefined8 ****)0x0;
  FUN_140349f60(param_1 + 0x688,1);
  uVar13 = 0;
  if (-1 < *(int *)(param_1 + 0x63c)) {
    local_1c8 = 0;
    do {
      if ((*(byte *)(param_1 + 0x948) & 4) == 0) {
        uVar3 = uVar13;
      }
      else {
        uVar3 = **(int **)(param_1 + 0x8e0) * *(int *)(param_1 + 0x91c) + uVar13;
      }
      if (((-1 < (int)uVar3) &&
          (uVar3 < (uint)(*(int *)(param_1 + 0x918) * *(int *)(param_1 + 0x91c)))) &&
         (plVar11 = (longlong *)((longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x8d8)),
         plVar11 != (longlong *)0x0)) {
        lVar12 = *(longlong *)(param_1 + 0x5e0);
        iVar4 = *(int *)(local_1c8 + 0x28 + lVar12);
        lVar10 = (longlong)iVar4 * 0x37a0;
        lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x5f8) + 0xe0);
        if ((iVar4 < 0) || (*(int *)(*(longlong *)(param_1 + 0x5f8) + 0xa8) <= iVar4)) {
          iVar4 = *(int *)(lVar10 + 0x20 + lVar1);
LAB_140411ac5:
          if (3 < iVar4) {
            DAT_1419df47f = 0;
            local_1b8 = 0x3ff0000000000000;
            local_1a8 = 0xc7d2ced320000000;
            uStack_1a0 = 0xc7d2ced320000000;
            local_190 = 0;
            uStack_188 = 0;
            local_198 = 0;
            local_180 = 0;
            uStack_178 = 0;
            local_1b0 = 0;
            FUN_14004fa80(local_e8,&local_1b8);
            FUN_14025a220(lVar1 + 0x184c + lVar10,local_e8,*(undefined8 *)(param_1 + 0x5f8));
            uVar5 = FUN_140428a60(&local_148,*(undefined4 *)(lVar10 + 0x188c + lVar1));
            FUN_14001cba0(plVar11 + 0x56,uVar5);
            if (7 < uStack_130) {
              if ((0xfff < uStack_130 * 2 + 2) &&
                 (0x1f < (ulonglong)((longlong)local_148 + (-8 - (longlong)local_148[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            DAT_1419df47f = 1;
          }
        }
        else {
          iVar4 = *(int *)(lVar10 + 0x20 + lVar1);
          if ((iVar4 == 3) || (iVar4 == 0)) {
            bVar2 = true;
          }
          else {
            bVar2 = false;
          }
          if (!bVar2) goto LAB_140411ac5;
          if (iVar4 == 3) {
            uVar3 = *(uint *)(lVar10 + 0x1620 + lVar1);
            uVar8 = uVar3 & 0x7800;
            if ((uVar8 < 0x5800) ||
               ((uVar3 = uVar3 >> 7 & 0xf, uVar8 == 0x5800 && ((uVar3 < 0xc || (uVar3 == 0xc)))))) {
              uVar5 = FUN_140428a60(&local_148,*(undefined4 *)(lVar10 + 0x1248 + lVar1));
              FUN_14001cba0(plVar11 + 0x56,uVar5);
              if (7 < uStack_130) {
                if ((0xfff < uStack_130 * 2 + 2) &&
                   (0x1f < (ulonglong)((longlong)local_148 + (-8 - (longlong)local_148[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
          }
        }
        if (0x7ffffffffffffffeU - plVar11[0x54] < (ulonglong)plVar11[0x58]) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        FUN_140025080(&local_148);
        if (7 < uStack_150) {
          if ((0xfff < uStack_150 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_168 + (-8 - (longlong)local_168[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_168 = local_148;
        lStack_160 = lStack_140;
        local_158 = local_138;
        uStack_150 = uStack_130;
        if ((0 < (int)uVar13) && (0 < *(int *)(local_1c8 + 0x2c + lVar12))) {
          FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c);
          local_108[0] = 0;
          local_108[1] = 0;
          local_108[2] = 0;
          local_108[3] = 0;
          lVar12 = -1;
          do {
            lVar12 = lVar12 + 1;
          } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar12 * 2) != 0);
          FUN_14001f2d0(local_108);
          puVar6 = (ulonglong *)FUN_140023f10(local_108,0,&DAT_1406bc058);
          local_128 = *puVar6;
          uStack_120 = puVar6[1];
          local_118 = puVar6[2];
          uStack_110 = puVar6[3];
          puVar6[2] = 0;
          puVar6[3] = 7;
          *(undefined2 *)puVar6 = 0;
          plVar7 = (longlong *)FUN_1400225a0(&local_128,&DAT_14068d198,1);
          local_148 = (undefined8 ****)*plVar7;
          lStack_140 = plVar7[1];
          local_138 = plVar7[2];
          uStack_130 = plVar7[3];
          plVar7[2] = 0;
          plVar7[3] = 7;
          *(undefined2 *)plVar7 = 0;
          ppppuVar9 = &local_148;
          if (7 < uStack_130) {
            ppppuVar9 = local_148;
          }
          FUN_1400225a0(&local_168,ppppuVar9);
          if (7 < uStack_130) {
            if ((0xfff < uStack_130 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_148 + (-8 - (longlong)local_148[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (7 < uStack_110) {
            if ((0xfff < uStack_110 * 2 + 2) &&
               (0x1f < (local_128 - *(longlong *)(local_128 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_118 = 0;
          uStack_110 = 7;
          local_128 = local_128 & 0xffffffffffff0000;
          if (7 < (ulonglong)local_108[3]) {
            if ((0xfff < local_108[3] * 2 + 2U) &&
               (0x1f < (local_108[0] - *(longlong *)(local_108[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        if ((undefined8 *****)(plVar11 + 0x4e) != &local_168) {
          ppppuVar9 = &local_168;
          if (7 < uStack_150) {
            ppppuVar9 = local_168;
          }
          FUN_140018ff0(plVar11 + 0x4e,ppppuVar9,local_158);
        }
        (**(code **)(*plVar11 + 0x98))(plVar11);
      }
      uVar13 = uVar13 + 1;
      local_1c8 = local_1c8 + 0x38;
    } while ((int)uVar13 <= *(int *)(param_1 + 0x63c));
  }
  if (7 < uStack_150) {
    if ((0xfff < uStack_150 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_168 + (-8 - (longlong)local_168[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140411fd0  FUN_140411fd0  size=3947 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000140412d37) */
/* WARNING: Removing unreachable block (ram,0x000140412d50) */
/* WARNING: Removing unreachable block (ram,0x000140412f1e) */
/* WARNING: Removing unreachable block (ram,0x000140412d69) */
/* [analysis] engine; 3947 bytes, 910 instrs, 128 branches; api: FUN_14014aa00; text: "%1.0f %s"
   "%4.2f %s"; callers: 2, callees: 23 */

void FUN_140411fd0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  undefined2 *puVar8;
  undefined8 *******pppppppuVar9;
  undefined8 *******pppppppuVar10;
  ulonglong *puVar11;
  undefined8 *puVar12;
  undefined8 *puVar13;
  uint uVar14;
  ulonglong uVar15;
  int *piVar16;
  uint uVar17;
  ulonglong uVar18;
  undefined8 *******pppppppuVar19;
  longlong lVar20;
  undefined8 ******ppppppuVar21;
  undefined8 ******ppppppuVar22;
  longlong lVar23;
  undefined2 *puVar24;
  int iVar25;
  longlong lVar26;
  longlong lVar27;
  undefined4 uVar28;
  float fVar29;
  undefined1 auStackY_5b8 [32];
  uint local_588;
  longlong local_580;
  undefined8 *******local_520;
  undefined8 ******ppppppuStack_518;
  undefined8 ******local_510;
  undefined8 ******ppppppuStack_508;
  undefined8 *******local_500;
  undefined8 ******ppppppuStack_4f8;
  undefined8 ******local_4f0;
  undefined8 ******ppppppuStack_4e8;
  undefined8 *******local_4e0;
  undefined8 ******ppppppuStack_4d8;
  undefined8 ******local_4d0;
  undefined8 ******ppppppuStack_4c8;
  undefined2 local_4c0;
  undefined6 uStack_4be;
  undefined8 uStack_4b8;
  ulonglong local_4b0;
  ulonglong uStack_4a8;
  ulonglong local_4a0;
  ulonglong uStack_498;
  ulonglong local_490;
  ulonglong uStack_488;
  ulonglong local_480;
  ulonglong uStack_478;
  ulonglong local_470;
  ulonglong uStack_468;
  seSelection local_458;
  ulonglong local_b8;
  
  local_b8 = DAT_140759980 ^ (ulonglong)auStackY_5b8;
  ppppppuStack_4f8 = (undefined8 ******)0x0;
  local_4f0 = (undefined8 ******)0x0;
  ppppppuVar21 = (undefined8 ******)0x7;
  ppppppuStack_4e8 = (undefined8 ******)0x7;
  local_500 = (undefined8 *******)0x0;
  ppppppuStack_518 = (undefined8 ******)0x0;
  local_510 = (undefined8 ******)0x0;
  ppppppuStack_508 = (undefined8 ******)0x7;
  local_520 = (undefined8 *******)0x0;
  seSelection::seSelection(&local_458);
  local_588 = 0;
  if (-1 < *(int *)(param_1 + 0x63c)) {
    local_580 = 0;
    do {
      if ((*(byte *)(param_1 + 0x948) & 4) == 0) {
        uVar14 = local_588;
      }
      else {
        uVar14 = **(int **)(param_1 + 0x8e0) * *(int *)(param_1 + 0x91c) + local_588;
      }
      if ((-1 < (int)uVar14) &&
         (uVar14 < (uint)(*(int *)(param_1 + 0x918) * *(int *)(param_1 + 0x91c)))) {
        lVar20 = (longlong)(int)uVar14 * 0x5d8 + *(longlong *)(param_1 + 0x8d8);
        if (lVar20 != 0) {
          lVar26 = local_580 * 0x38;
          lVar1 = *(longlong *)(param_1 + 0x5e0);
          lVar23 = (longlong)*(int *)(lVar26 + 0x28 + lVar1);
          lVar27 = lVar23 * 0x37a0;
          lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x5f8) + 0xe0);
          uVar7 = FUN_140517730(*(longlong *)(param_1 + 0x5f8),&local_4e0,lVar23,1);
          FUN_14001a040(&local_4c0,uVar7);
          iVar25 = 0;
          if (local_4b0 != 0) {
            lVar23 = 0;
            puVar24 = (undefined2 *)CONCAT62(uStack_4be,local_4c0);
            uVar18 = uStack_4a8;
            do {
              puVar8 = &local_4c0;
              if (7 < uVar18) {
                puVar8 = puVar24;
              }
              if (*(short *)((longlong)puVar8 + lVar23) == 0x7c) {
                puVar8 = &local_4c0;
                if (7 < uVar18) {
                  puVar8 = puVar24;
                }
                *(undefined2 *)((longlong)puVar8 + lVar23) = 0x2f;
                puVar24 = (undefined2 *)CONCAT62(uStack_4be,local_4c0);
                uVar18 = uStack_4a8;
              }
              puVar8 = &local_4c0;
              if (7 < uVar18) {
                puVar8 = puVar24;
              }
              if (*(short *)((longlong)puVar8 + lVar23) == 0x24) {
                puVar8 = &local_4c0;
                if (7 < uVar18) {
                  puVar8 = puVar24;
                }
                *(undefined2 *)((longlong)puVar8 + lVar23) = 0xf;
                puVar24 = (undefined2 *)CONCAT62(uStack_4be,local_4c0);
                uVar18 = uStack_4a8;
              }
              iVar25 = iVar25 + 1;
              lVar23 = lVar23 + 2;
            } while ((ulonglong)(longlong)iVar25 < local_4b0);
          }
          if ((undefined8 ******)0x7 < ppppppuVar21) {
            if ((0xfff < (longlong)ppppppuVar21 * 2 + 2U) &&
               (0x1f < (ulonglong)((longlong)local_500 + (-8 - (longlong)local_500[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          uVar6 = uStack_4a8;
          uVar18 = local_4b0;
          pppppppuVar19 = (undefined8 *******)CONCAT62(uStack_4be,local_4c0);
          ppppppuStack_4f8 = (undefined8 ******)uStack_4b8;
          local_4f0 = (undefined8 ******)local_4b0;
          ppppppuStack_4e8 = (undefined8 ******)uStack_4a8;
          local_4b0 = 0;
          uStack_4a8 = 7;
          local_4c0 = 0;
          local_500 = pppppppuVar19;
          if ((undefined8 ******)0x7 < ppppppuStack_4c8) {
            if ((0xfff < (longlong)ppppppuStack_4c8 * 2 + 2U) &&
               (0x1f < (ulonglong)((longlong)local_4e0 + (-8 - (longlong)local_4e0[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_510 = (undefined8 ******)0x0;
          pppppppuVar9 = &local_520;
          if ((undefined8 ******)0x7 < ppppppuStack_508) {
            pppppppuVar9 = local_520;
          }
          *(undefined2 *)pppppppuVar9 = 0;
          iVar25 = *(int *)(lVar26 + 0x28 + lVar1);
          if ((iVar25 < 0) || (*(int *)(*(longlong *)(param_1 + 0x5f8) + 0xa8) <= iVar25)) {
            iVar25 = *(int *)(lVar27 + 0x20 + lVar2);
LAB_14041250d:
            if (iVar25 < 3) {
              lVar23 = -1;
              do {
                lVar23 = lVar23 + 1;
              } while (*(short *)(DAT_1407f04bc + lVar23 * 2) != 0);
              FUN_140018ff0(&local_520);
            }
            else {
              FUN_14042c150(&local_4e0,L"%1.0f %s");
              if ((undefined8 ******)0x7 < ppppppuStack_508) {
                if ((0xfff < (longlong)ppppppuStack_508 * 2 + 2U) &&
                   (0x1f < (ulonglong)((longlong)local_520 + (-8 - (longlong)local_520[-1]))))
                goto LAB_140412f03;
                thunk_FUN_14014aa00();
              }
              local_520 = local_4e0;
              ppppppuStack_518 = ppppppuStack_4d8;
              local_510 = local_4d0;
              ppppppuStack_508 = ppppppuStack_4c8;
            }
          }
          else {
            iVar25 = *(int *)((longlong)iVar25 * 0x37a0 + 0x20 +
                             *(longlong *)(*(longlong *)(param_1 + 0x5f8) + 0xe0));
            if ((iVar25 == 3) || (iVar25 == 0)) {
              bVar4 = true;
            }
            else {
              bVar4 = false;
            }
            iVar25 = *(int *)(lVar27 + 0x20 + lVar2);
            if (!bVar4) goto LAB_14041250d;
            if (iVar25 < 3) {
              lVar23 = -1;
              do {
                lVar23 = lVar23 + 1;
              } while (*(short *)(DAT_1407f04bc + lVar23 * 2) != 0);
              FUN_140018ff0(&local_520);
            }
            else {
              uVar14 = *(uint *)(lVar27 + 0x1620 + lVar2);
              uVar17 = uVar14 & 0x7800;
              uVar14 = uVar14 >> 7;
              if ((uVar17 == 0x5800) && (((byte)uVar14 & 0xf) == 0xe)) {
                lVar23 = -1;
                do {
                  lVar23 = lVar23 + 1;
                } while (*(short *)(DAT_1407f13dc + lVar23 * 2) != 0);
                FUN_140018ff0(&local_520);
              }
              else {
                uVar14 = uVar14 & 0xf;
                if (uVar17 == 0x5800) {
                  if (uVar14 == 0xd) {
                    lVar23 = -1;
                    do {
                      lVar23 = lVar23 + 1;
                    } while (*(short *)(DAT_1407f13d4 + lVar23 * 2) != 0);
                    FUN_140018ff0(&local_520);
                  }
                  else {
                    if (uVar14 != 0xc) goto LAB_14041242d;
                    lVar23 = -1;
                    do {
                      lVar23 = lVar23 + 1;
                    } while (*(short *)(DAT_1407f13cc + lVar23 * 2) != 0);
                    FUN_140018ff0(&local_520);
                  }
                }
                else {
LAB_14041242d:
                  pppppppuVar9 = (undefined8 *******)
                                 FUN_1401dc7c0(lVar2 + 0x15fc + lVar27,&local_4e0);
                  if (&local_520 != (undefined8 ********)pppppppuVar9) {
                    if ((undefined8 ******)0x7 < ppppppuStack_508) {
                      if ((0xfff < (longlong)ppppppuStack_508 * 2 + 2U) &&
                         (0x1f < (ulonglong)((longlong)local_520 + (-8 - (longlong)local_520[-1]))))
                      goto LAB_140412e8f;
                      thunk_FUN_14014aa00();
                    }
                    local_520 = (undefined8 *******)*pppppppuVar9;
                    ppppppuStack_518 = pppppppuVar9[1];
                    local_510 = pppppppuVar9[2];
                    ppppppuStack_508 = pppppppuVar9[3];
                    pppppppuVar9[2] = (undefined8 ******)0x0;
                    pppppppuVar9[3] = (undefined8 ******)0x7;
                    *(undefined2 *)pppppppuVar9 = 0;
                  }
                  if ((undefined8 ******)0x7 < ppppppuStack_4c8) {
                    if ((0xfff < (longlong)ppppppuStack_4c8 * 2 + 2U) &&
                       (0x1f < (ulonglong)((longlong)local_4e0 + (-8 - (longlong)local_4e0[-1])))) {
LAB_140412e8f:
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                    thunk_FUN_14014aa00();
                  }
                }
              }
            }
          }
          if (0x7ffffffffffffffe - uVar18 < 2) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60();
          }
          pppppppuVar9 = &local_500;
          if (7 < uVar6) {
            pppppppuVar9 = pppppppuVar19;
          }
          local_4e0 = (undefined8 *******)0x0;
          ppppppuStack_4d8 = (undefined8 ******)0x0;
          local_4d0 = (undefined8 ******)0x0;
          ppppppuStack_4c8 = (undefined8 ******)0x0;
          ppppppuVar21 = (undefined8 ******)(uVar18 + 2);
          ppppppuVar22 = (undefined8 ******)0x7;
          pppppppuVar10 = &local_4e0;
          if ((undefined8 ******)0x7 < ppppppuVar21) {
            ppppppuVar22 = (undefined8 ******)((ulonglong)ppppppuVar21 | 7);
            if (ppppppuVar22 < (undefined8 ******)0x7fffffffffffffff) {
              if (ppppppuVar22 < (undefined8 ******)0xa) {
                ppppppuVar22 = (undefined8 ******)0xa;
              }
              uVar15 = (longlong)ppppppuVar22 + 1;
              if (0x7fffffffffffffff < uVar15) {
                    /* WARNING: Subroutine does not return */
                FUN_14001ae00();
              }
            }
            else {
              ppppppuVar22 = (undefined8 ******)0x7ffffffffffffffe;
              uVar15 = 0x7fffffffffffffff;
            }
            pppppppuVar10 = (undefined8 *******)FUN_14001ae20(uVar15 * 2);
            local_4e0 = pppppppuVar10;
          }
          local_4d0 = ppppppuVar21;
          ppppppuStack_4c8 = ppppppuVar22;
          *(undefined4 *)pppppppuVar10 = 0x200003;
          FUN_1405f3b80((undefined4 *)((longlong)pppppppuVar10 + 4),pppppppuVar9,uVar18 * 2);
          *(undefined2 *)((longlong)pppppppuVar10 + (longlong)ppppppuVar21 * 2) = 0;
          puVar11 = (ulonglong *)FUN_1400225a0(&local_4e0,&DAT_1406bc050,2);
          local_480 = *puVar11;
          uStack_478 = puVar11[1];
          local_470 = puVar11[2];
          uStack_468 = puVar11[3];
          puVar11[2] = 0;
          puVar11[3] = 7;
          *(undefined2 *)puVar11 = 0;
          pppppppuVar9 = &local_520;
          if ((undefined8 ******)0x7 < ppppppuStack_508) {
            pppppppuVar9 = local_520;
          }
          puVar11 = (ulonglong *)FUN_1400225a0(&local_480,pppppppuVar9,local_510);
          local_4a0 = *puVar11;
          uStack_498 = puVar11[1];
          local_490 = puVar11[2];
          uStack_488 = puVar11[3];
          puVar11[2] = 0;
          puVar11[3] = 7;
          *(undefined2 *)puVar11 = 0;
          puVar12 = (undefined8 *)FUN_1400225a0(&local_4a0,&DAT_1406bc050);
          pppppppuVar9 = (undefined8 *******)*puVar12;
          uVar7 = puVar12[1];
          uVar18 = puVar12[2];
          uVar15 = puVar12[3];
          puVar12[2] = 0;
          puVar12[3] = 7;
          *(undefined2 *)puVar12 = 0;
          if (7 < uVar6) {
            pppppppuVar10 = pppppppuVar19;
            if ((0xfff < uVar6 * 2 + 2) &&
               (pppppppuVar10 = (undefined8 *******)pppppppuVar19[-1],
               0x1f < (ulonglong)((longlong)pppppppuVar19 + (-8 - (longlong)pppppppuVar10)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00(pppppppuVar10);
          }
          local_500 = pppppppuVar9;
          ppppppuStack_4f8 = (undefined8 ******)uVar7;
          local_4f0 = (undefined8 ******)uVar18;
          ppppppuStack_4e8 = (undefined8 ******)uVar15;
          if (7 < uStack_488) {
            if ((0xfff < uStack_488 * 2 + 2) &&
               (0x1f < (local_4a0 - *(longlong *)(local_4a0 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_490 = 0;
          uStack_488 = 7;
          local_4a0 = local_4a0 & 0xffffffffffff0000;
          if (7 < uStack_468) {
            if ((0xfff < uStack_468 * 2 + 2) &&
               (0x1f < (local_480 - *(longlong *)(local_480 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_470 = 0;
          uStack_468 = 7;
          local_480 = local_480 & 0xffffffffffff0000;
          if ((undefined8 ******)0x7 < ppppppuStack_4c8) {
            if ((0xfff < (longlong)ppppppuStack_4c8 * 2 + 2U) &&
               (0x1f < (ulonglong)((longlong)local_4e0 + (-8 - (longlong)local_4e0[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          *(byte *)(lVar20 + 0x2d4) = *(byte *)(lVar20 + 0x2d4) | 0x10;
          *(float *)(lVar20 + 0x1e0) = (float)(*(int *)(param_1 + 0x5c4) + 4);
          fVar29 = ((float)*(int *)(param_1 + 0x5c4) - *(float *)(param_1 + 0x654)) + 4.0;
          *(float *)(lVar20 + 0x1d0) = fVar29;
          if ((undefined8 ********)(lVar20 + 0x290) != &local_500) {
            FUN_140018ff0((undefined8 *******)(lVar20 + 0x290),fVar29,local_4f0);
          }
          puVar12 = (undefined8 *)(lVar20 + 0x2b0);
          *(undefined8 *)(lVar20 + 0x2c0) = 0;
          if (7 < *(ulonglong *)(lVar20 + 0x2c8)) {
            puVar12 = (undefined8 *)*puVar12;
          }
          *(undefined2 *)puVar12 = 0;
          iVar25 = *(int *)(lVar1 + 0x28 + lVar26);
          piVar16 = *(int **)(param_1 + 0x5f8);
          local_458.seSelectionBasic_data.offset_0x8._0_4_ = *piVar16;
          local_458.seSelectionBasic_data.offset_0x8._4_4_ = piVar16[1];
          local_458.seSelectionBasic_data.offset_0x10._0_4_ = piVar16[2];
          local_458.seSelectionBasic_data.offset_0x10._4_4_ = piVar16[3];
          local_458.seSelectionBasic_data.offset_0x18._0_4_ = piVar16[4];
          local_458.seSelectionBasic_data.offset_0x18._4_4_ = piVar16[5];
          local_458.seSelectionBasic_data.offset_0x20._0_4_ = piVar16[6];
          local_458.seSelectionBasic_data.offset_0x20._4_4_ = piVar16[7];
          local_458.seSelectionBasic_data.offset_0x28 = *(undefined8 *)(piVar16 + 8);
          local_458.seSelectionBasic_data.offset_0x30._0_4_ = (int)*(undefined8 *)(piVar16 + 10);
          local_458.seSelectionBasic_data.offset_0x30 =
               CONCAT44(iVar25,(int)local_458.seSelectionBasic_data.offset_0x30);
          local_458.seSelectionBasic_data.offset_0x38 = 0xffffffff;
          if (iVar25 == -1) {
            if ((int)local_458.seSelectionBasic_data.offset_0x30 == -1) {
              if ((int)local_458.seSelectionBasic_data.offset_0x18 == -1) {
                local_458.seSelectionBasic_data.offset_0x0 = 9;
              }
              else if (local_458.seSelectionBasic_data.offset_0x18._4_4_ == -1) {
                local_458.seSelectionBasic_data.offset_0x0 =
                     (uint)((int)local_458.seSelectionBasic_data.offset_0x8 == -1);
              }
              else {
                local_458.seSelectionBasic_data.offset_0x0 =
                     (0x3ffffff < local_458.seSelectionBasic_data.offset_0x18._4_4_) + 2;
              }
            }
            else {
              local_458.seSelectionBasic_data.offset_0x0 =
                   ((int)local_458.seSelectionBasic_data.offset_0x18 == -1) + 4;
            }
          }
          else {
            local_458.seSelectionBasic_data.offset_0x0 = 6;
          }
          if ((local_458.vftablePtr)->vfunction1 == seSelectionBasic::vfunction1) {
            seSelectionBasic::vfunction1((seSelectionBasic *)&local_458,'\0');
          }
          else {
            (*(local_458.vftablePtr)->vfunction1)(&local_458,'\0');
          }
          *(undefined4 *)(param_1 + 0x628) = 1;
          puVar12 = (undefined8 *)(param_1 + 0x600);
          *(undefined8 *)(param_1 + 0x610) = 0;
          puVar13 = puVar12;
          if (7 < *(ulonglong *)(param_1 + 0x618)) {
            puVar13 = (undefined8 *)*puVar12;
          }
          *(undefined2 *)puVar13 = 0;
          DAT_1419df47f = 0;
          if (local_458.seSelectionBasic_data.offset_0x1e0 == '\0') {
            switch(local_458.seSelectionBasic_data.offset_0x0) {
            case 0:
            case 1:
              FUN_1403c6420(puVar12,&local_458);
              break;
            case 2:
              FUN_1403c4660(puVar12,&local_458);
              break;
            case 3:
              FUN_1403c2860(puVar12,&local_458);
              break;
            case 4:
            case 5:
              FUN_1403c0520(puVar12,&local_458);
              break;
            case 6:
              FUN_1403b9860(puVar12,&local_458);
              break;
            case 7:
              FUN_1403b6ff0(puVar12,&local_458);
              break;
            case 8:
              FUN_1403c8440(puVar12,&local_458);
            }
          }
          DAT_1419df47f = 1;
          FUN_14001a040(&local_4e0,puVar12);
          if (7 < ppppppuStack_4e8) {
            if ((0xfff < (longlong)ppppppuStack_4e8 * 2 + 2U) &&
               (0x1f < (ulonglong)((longlong)local_500 + (-8 - (longlong)local_500[-1])))) {
LAB_140412f03:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_500 = local_4e0;
          ppppppuStack_4f8 = ppppppuStack_4d8;
          local_4f0 = local_4d0;
          ppppppuStack_4e8 = ppppppuStack_4c8;
          if ((undefined8 ********)(lVar20 + 0x250) != &local_500) {
            pppppppuVar19 = &local_500;
            if ((undefined8 ******)0x7 < ppppppuStack_4c8) {
              pppppppuVar19 = local_4e0;
            }
            FUN_140018ff0((undefined8 *******)(lVar20 + 0x250),pppppppuVar19);
          }
          *(undefined1 *)(lVar20 + 0x240) = 0x42;
          piVar16 = &DAT_140e64018;
          if (DAT_140e64010 != (int *)0x0) {
            piVar16 = DAT_140e64010;
          }
          if (*piVar16 == 1) {
            uVar28 = 0x3e4ccccd;
          }
          else {
            uVar28 = 0x3f800000;
          }
          *(undefined4 *)(lVar20 + 0x230) = uVar28;
          iVar25 = *(int *)(lVar27 + 0x20 + lVar2);
          if ((iVar25 == 1) || (*(short *)(lVar27 + 0x11be + lVar2) == 0)) {
            bVar4 = false;
            if (iVar25 != 1) goto LAB_140412b5f;
LAB_140412b6f:
            bVar3 = false;
          }
          else {
            bVar4 = true;
LAB_140412b5f:
            if (*(int *)(lVar27 + 0x1d38 + lVar2) < 1) goto LAB_140412b6f;
            bVar3 = true;
          }
          iVar25 = *(int *)(lVar1 + 0x28 + lVar26);
          if ((-1 < iVar25) && (iVar25 < *(int *)(*(longlong *)(param_1 + 0x5f8) + 0xa8))) {
            lVar1 = *(longlong *)(*(longlong *)(param_1 + 0x5f8) + 0xe0);
            lVar23 = (longlong)iVar25 * 0x37a0 + lVar1;
            iVar25 = *(int *)(lVar23 + 0x1d08);
            if ((iVar25 == -1) ||
               (((lVar26 = (longlong)iVar25 * 0x37a0, *(int *)(lVar26 + 0x20 + lVar1) != 1 ||
                 (iVar25 = *(int *)(lVar26 + 0x1d10 + lVar1), iVar25 == -1)) ||
                ((longlong)iVar25 * 0x37a0 + lVar1 != lVar23)))) {
              bVar5 = false;
            }
            else {
              bVar5 = true;
            }
            if ((bVar5) &&
               (iVar25 = *(int *)(lVar27 + 0x1d08 + lVar2), *(int *)(param_1 + 0x64c) != iVar25)) {
              bVar3 = 0 < *(int *)((longlong)iVar25 * 0x37a0 + 0x1d38 + lVar1);
            }
          }
          if ((bVar4) || (bVar3)) {
            *(undefined4 *)(lVar20 + 0x48) = 0x3e99999a;
            *(undefined4 *)(lVar20 + 0x4c) = 0x3f800000;
            *(undefined4 *)(lVar20 + 0x50) = 0x3e99999a;
            *(undefined4 *)(lVar20 + 0x54) = 0x3f800000;
            *(undefined4 *)(lVar20 + 0x68) = 0x3f333333;
            *(undefined4 *)(lVar20 + 0x6c) = 0x3f800000;
            *(undefined4 *)(lVar20 + 0x70) = 0x3e99999a;
            *(undefined4 *)(lVar20 + 0x74) = 0x3f800000;
            *(undefined4 *)(lVar20 + 0x58) = 0x3f333333;
            *(undefined4 *)(lVar20 + 0x5c) = 0x3f800000;
            *(undefined4 *)(lVar20 + 0x60) = 0x3e99999a;
          }
          else {
            *(undefined8 *)(lVar20 + 0x48) = 0x3f8000003f800000;
            *(undefined8 *)(lVar20 + 0x50) = 0x3f8000003f800000;
            *(undefined4 *)(lVar20 + 0x68) = 0x3f800000;
            *(undefined8 *)(lVar20 + 0x6c) = 0x3f800000;
            *(undefined4 *)(lVar20 + 0x74) = 0x3f800000;
            *(undefined4 *)(lVar20 + 0x58) = 0x3f800000;
            *(undefined8 *)(lVar20 + 0x5c) = 0x3f800000;
          }
          *(undefined4 *)(lVar20 + 100) = 0x3f800000;
          ppppppuVar21 = ppppppuStack_4e8;
        }
      }
      local_588 = local_588 + 1;
      local_580 = local_580 + 1;
    } while ((int)local_588 <= *(int *)(param_1 + 0x63c));
  }
                    /* inlined constructor: seSelection::seSelection */
  local_458.vftablePtr = &seSelection::vftable;
  FUN_14001b890(&local_458.seSelection_data.offset_0x78);
  FUN_14001b890(&local_458.seSelection_data.offset_0x58);
  FUN_14001b890(&local_458.seSelection_data.offset_0x38);
  FUN_14001b890(&local_458.seSelection_data.offset_0x18);
  FUN_14001b890(&local_458.seSelectionBasic_data.field_0x1f8);
                    /* inlined constructor: seSelectionBasic::seSelectionBasic */
  local_458.vftablePtr = (seSelection_vftable *)&seSelectionBasic::vftable;
  FUN_14001b7b0(&local_458.seSelectionBasic_data.offset_0x60);
  FUN_14001b890(&local_458.seSelectionBasic_data.offset_0x40);
  if ((undefined8 ******)0x7 < ppppppuStack_508) {
    if ((0xfff < (longlong)ppppppuStack_508 * 2 + 2U) &&
       (0x1f < (ulonglong)((longlong)local_520 + (-8 - (longlong)local_520[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_510 = (undefined8 ******)0x0;
  ppppppuStack_508 = (undefined8 ******)0x7;
  local_520 = (undefined8 *******)((ulonglong)local_520 & 0xffffffffffff0000);
  if ((undefined8 ******)0x7 < ppppppuVar21) {
    if ((0xfff < (longlong)ppppppuVar21 * 2 + 2U) &&
       (0x1f < (ulonglong)((longlong)local_500 + (-8 - (longlong)local_500[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140412f80  FUN_140412f80  size=503 */

/* [analysis] engine; 503 bytes, 110 instrs, 25 branches; callers: 3, callees: 3 */

undefined8 FUN_140412f80(longlong param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  bool bVar3;
  char cVar4;
  undefined8 uVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong uVar10;
  longlong lVar11;
  float fVar12;
  float fVar13;
  
  if (((param_2 == 0) || ((*(byte *)(param_2 + 400) & 1) == 0)) || (*(int *)(param_2 + 0xa8) < 1)) {
    return 0;
  }
  if ((*(longlong *)(param_1 + 0x5f8) == param_2) && (cVar4 = FUN_1401c4100(), cVar4 != '\0')) {
    FUN_14040e6f0(param_1,1);
    return 1;
  }
  iVar6 = 0;
  *(longlong *)(param_1 + 0x5f8) = param_2;
  *(undefined8 *)(param_1 + 0x630) = 0;
  *(undefined4 *)(param_1 + 0x638) = 0;
  if (0 < *(int *)(param_2 + 0xac)) {
    lVar11 = 0;
    do {
      if ((-1 < iVar6) && (iVar6 < *(int *)(param_2 + 0xa8))) {
        lVar2 = *(longlong *)(param_2 + 0xe0);
        iVar1 = *(int *)(lVar11 + 0x20 + lVar2);
        if ((iVar1 == 3) || (iVar1 == 0)) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if ((bVar3) && (lVar9 = (longlong)iVar6 * 0x37a0, *(int *)(lVar9 + 0x20 + lVar2) == 3)) {
          if (((*(uint *)(lVar9 + 0x1620 + lVar2) & 0x7800) == 0x5800) &&
             (*(int *)(lVar9 + 0x18a4 + lVar2) == 2)) {
            fVar12 = *(float *)(lVar9 + 0x1af4 + lVar2);
            if (fVar12 <= *(float *)(param_1 + 0x638)) {
              fVar12 = *(float *)(param_1 + 0x638);
            }
            *(float *)(param_1 + 0x638) = fVar12;
          }
          else {
            fVar12 = *(float *)(lVar9 + 0x1110 + lVar2);
            if (fVar12 <= *(float *)(param_1 + 0x630)) {
              fVar12 = *(float *)(param_1 + 0x630);
            }
            *(float *)(param_1 + 0x630) = fVar12;
          }
        }
      }
      iVar6 = iVar6 + 1;
      lVar11 = lVar11 + 0x37a0;
    } while (iVar6 < *(int *)(param_2 + 0xac));
  }
  uVar8 = (ulonglong)*(int *)(param_2 + 200);
  if (*(int *)(param_2 + 200) < *(int *)(param_2 + 0xd0)) {
    lVar11 = uVar8 * 0x37a0;
    uVar10 = uVar8;
    do {
      if ((-1 < (longlong)uVar10) && ((int)uVar8 < *(int *)(param_2 + 0xa8))) {
        iVar6 = *(int *)(lVar11 + 0x20 + *(longlong *)(param_2 + 0xe0));
        if ((iVar6 == 4) || (iVar6 - 5U < 3)) {
          bVar3 = true;
        }
        else {
          bVar3 = false;
        }
        if (bVar3) {
          fVar12 = *(float *)(lVar11 + 0x1110 + *(longlong *)(param_2 + 0xe0));
          if (fVar12 <= *(float *)(param_1 + 0x634)) {
            fVar12 = *(float *)(param_1 + 0x634);
          }
          *(float *)(param_1 + 0x634) = fVar12;
        }
      }
      uVar7 = (int)uVar8 + 1;
      uVar8 = (ulonglong)uVar7;
      uVar10 = uVar10 + 1;
      lVar11 = lVar11 + 0x37a0;
    } while ((int)uVar7 < *(int *)(param_2 + 0xd0));
  }
  fVar12 = *(float *)(param_1 + 0x634);
  fVar13 = 80000.0;
  if (80000.0 <= fVar12) {
    fVar13 = fVar12;
  }
  *(undefined4 *)(param_1 + 0x64c) = 0xffffffff;
  *(float *)(param_1 + 0x634) = fVar13;
  uVar5 = FUN_140410dd0(param_1,0,0,0);
  return uVar5;
}



/* 140413180  FUN_140413180  size=463 */

/* [analysis] engine; 463 bytes, 117 instrs, 27 branches; callers: 4, callees: 3 */

int FUN_140413180(longlong param_1,longlong param_2,int param_3)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  char cVar9;
  int iVar10;
  longlong lVar11;
  int local_res10;
  
  iVar8 = *(int *)(param_2 + 0x1d20);
  local_res10 = 0;
  iVar10 = 0;
  if (iVar8 != -1) {
    lVar2 = *(longlong *)(param_1 + 0x5f8);
    lVar3 = *(longlong *)(lVar2 + 0xe0);
    do {
      iVar10 = local_res10;
      if (iVar8 == param_3) {
LAB_1404132bf:
        bVar4 = false;
        iVar10 = local_res10;
      }
      else {
        iVar5 = iVar8;
        if (*(int *)((longlong)iVar8 * 0x37a0 + 0x20 + lVar3) < 3) {
          iVar5 = FUN_1405122e0(lVar2);
        }
        if (((((iVar5 < 1) ||
              (lVar11 = (longlong)iVar5 * 0x37a0 + lVar3,
              (*(uint *)(lVar11 + 0x11c0) >> 0xd & 1) != 0)) ||
             (iVar5 = *(int *)(lVar11 + 0x20), iVar5 == 2)) ||
            (((cVar1 = *(char *)(param_1 + 0x5cd), cVar1 == '\0' &&
              (*(char *)(param_1 + 0x5cf) == '\0')) && (iVar5 == 6)))) ||
           ((cVar9 = *(char *)(param_1 + 0x5d3), cVar9 == '\0' && (iVar5 - 8U < 2))))
        goto LAB_1404132bf;
        if ((iVar5 == 7) &&
           ((*(char *)(param_1 + 0x5ce) == '\0' && (*(char *)(param_1 + 0x5d1) == '\0')))) {
          lVar7 = FUN_140515ad0(lVar2,lVar11);
          if (4 < *(int *)(lVar7 + 0x3c)) goto LAB_1404132bf;
          iVar10 = local_res10;
        }
        if (iVar5 == 1) {
          iVar6 = FUN_1405122a0(lVar2,lVar11);
          if (7 < iVar6) goto LAB_1404132bf;
          if (iVar6 == 6) {
            if (cVar1 == '\0') {
              cVar1 = *(char *)(param_1 + 0x5cf);
LAB_1404132b8:
              if (cVar1 == '\0') goto LAB_1404132bf;
            }
          }
          else if ((iVar6 == 7) && (*(char *)(param_1 + 0x5ce) == '\0')) {
            cVar1 = *(char *)(param_1 + 0x5d1);
            goto LAB_1404132b8;
          }
LAB_140413338:
          cVar9 = iVar5 < 8;
        }
        else if (1 < iVar5 - 8U) goto LAB_140413338;
        if (cVar9 == '\0') goto LAB_1404132bf;
        bVar4 = true;
      }
      local_res10 = iVar10 + 1;
      if (!bVar4) {
        local_res10 = iVar10;
      }
      iVar8 = *(int *)((longlong)iVar8 * 0x37a0 + 0x1d1c + lVar3);
      iVar10 = local_res10;
    } while (iVar8 != -1);
  }
  return iVar10;
}



/* 140413360  FUN_140413360  size=359 */

/* [analysis] engine; 359 bytes, 103 instrs, 28 branches; callers: 2, callees: 3 */

undefined8 FUN_140413360(longlong param_1,int *param_2,int *param_3,int *param_4,int param_5)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  char cVar6;
  
  iVar1 = *param_2;
  if (iVar1 == param_5) {
    return 0;
  }
  lVar3 = *(longlong *)(param_1 + 0x5f8);
  lVar4 = *(longlong *)(lVar3 + 0xe0);
  *param_3 = iVar1;
  *param_4 = iVar1;
  iVar2 = *(int *)((longlong)iVar1 * 0x37a0 + 0x20 + lVar4);
  if (iVar2 < 3) {
    if (iVar2 - 1U < 2) {
      iVar1 = FUN_1405122e0(lVar3);
      *param_4 = iVar1;
    }
    else {
      iVar1 = FUN_1405122e0(lVar3);
    }
    *param_2 = iVar1;
  }
  if (iVar1 < 1) {
    return 0;
  }
  lVar4 = (longlong)iVar1 * 0x37a0 + lVar4;
  if ((*(uint *)(lVar4 + 0x11c0) >> 0xd & 1) != 0) {
    return 0;
  }
  iVar1 = *(int *)(lVar4 + 0x20);
  if (iVar1 == 2) {
    return 0;
  }
  cVar6 = *(char *)(param_1 + 0x5cd);
  if (((cVar6 == '\0') && (*(char *)(param_1 + 0x5cf) == '\0')) && (iVar1 == 6)) {
    return 0;
  }
  cVar5 = *(char *)(param_1 + 0x5d3);
  if ((cVar5 == '\0') && (iVar1 - 8U < 2)) {
    return 0;
  }
  if (iVar1 == 7) {
    if (((*(char *)(param_1 + 0x5ce) == '\0') && (*(char *)(param_1 + 0x5d1) == '\0')) &&
       (lVar3 = FUN_140515ad0(lVar3), 4 < *(int *)(lVar3 + 0x3c))) {
      return 0;
    }
  }
  else if (iVar1 == 1) {
    iVar2 = FUN_1405122a0(lVar3);
    if (7 < iVar2) {
      return 0;
    }
    if (iVar2 == 6) {
      if (cVar6 == '\0') {
        cVar6 = *(char *)(param_1 + 0x5cf);
LAB_14041347d:
        if (cVar6 == '\0') {
          return 0;
        }
      }
    }
    else if ((iVar2 == 7) && (*(char *)(param_1 + 0x5ce) == '\0')) {
      cVar6 = *(char *)(param_1 + 0x5d1);
      goto LAB_14041347d;
    }
  }
  else if (iVar1 - 8U < 2) goto LAB_1404134be;
  cVar5 = iVar1 < 8;
LAB_1404134be:
  if (cVar5 == '\0') {
    return 0;
  }
  return 1;
}



/* 1404134d0  FUN_1404134d0  size=246 */

/* [analysis] engine; 246 bytes, 75 instrs, 20 branches; callers: 0, callees: 2 */

bool FUN_1404134d0(longlong param_1,longlong param_2)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  char cVar4;
  
  if ((*(uint *)(param_2 + 0x11c0) >> 0xd & 1) != 0) {
    return false;
  }
  iVar1 = *(int *)(param_2 + 0x20);
  if (iVar1 == 2) {
    return false;
  }
  cVar4 = *(char *)(param_1 + 0x5cd);
  if (((cVar4 == '\0') && (*(char *)(param_1 + 0x5cf) == '\0')) && (iVar1 == 6)) {
    return false;
  }
  if ((*(char *)(param_1 + 0x5d3) == '\0') && (iVar1 - 8U < 2)) {
    return false;
  }
  if (iVar1 == 7) {
    if (((*(char *)(param_1 + 0x5ce) == '\0') && (*(char *)(param_1 + 0x5d1) == '\0')) &&
       (lVar3 = FUN_140515ad0(*(undefined8 *)(param_1 + 0x5f8)), 4 < *(int *)(lVar3 + 0x3c))) {
      return false;
    }
  }
  else if (iVar1 == 1) {
    iVar2 = FUN_1405122a0(*(undefined8 *)(param_1 + 0x5f8));
    if (7 < iVar2) {
      return false;
    }
    if (iVar2 == 6) {
      if (cVar4 == '\0') {
        if (*(char *)(param_1 + 0x5cf) == '\0') {
          return false;
        }
        return true;
      }
    }
    else if (((iVar2 == 7) && (*(char *)(param_1 + 0x5ce) == '\0')) &&
            (*(char *)(param_1 + 0x5d1) == '\0')) {
      return false;
    }
  }
  else if (iVar1 - 8U < 2) {
    return (bool)*(char *)(param_1 + 0x5d3);
  }
  return iVar1 < 8;
}



/* 1404135d0  seSolarSystemBrowser::vfunction3  size=751 */

/* [analysis] engine; 751 bytes, 156 instrs, 8 branches; callers: 0, callees: 2 */

void __thiscall seSolarSystemBrowser::vfunction3(seSolarSystemBrowser *this)

{
  undefined1 *puVar1;
  float fVar2;
  float fVar3;
  char cVar4;
  byte bVar5;
  byte bVar6;
  longlong lVar7;
  int *piVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  
  fVar10 = 0.0;
  piVar8 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar8 = DAT_140e64010;
  }
  if (*piVar8 == 1) {
    fVar13 = DAT_140eb002c;
  }
  else {
    fVar13 = 0.0;
  }
  cVar4 = this[1].seDialogWindow_data.field_0xb0;
  lVar7 = 0x658;
  if (cVar4 == '\0') {
    lVar7 = 0x654;
  }
  fVar11 = *(float *)((longlong)&this->vftablePtr + lVar7) + 2.0;
  *(float *)&this[1].seDialogWindow_data.field_0x98 = fVar11;
  if (cVar4 == '\0') {
    fVar9 = 1.0;
  }
  else {
    fVar9 = *(float *)&this[1].seDialogWindow_data.field_0x90 + 1.0;
  }
  fVar2 = *(float *)&this[1].seDialogWindow_data.field_0x8c;
  fVar12 = 0.0;
  fVar3 = *(float *)&this[1].seDialogWindow_data.offset_0x278;
  bVar5 = this[2].seDialogWindow_data.field_0x28;
  bVar6 = this[2].seDialogWindow_data.field_0x310;
  *(float *)&this[1].seDialogWindow_data.field_0x94 = fVar9;
  fVar9 = DAT_140eb0034 - fVar13;
  if (fVar3 <= ((fVar9 - fVar11) - fVar2) - 2.0) {
    this[2].seDialogWindow_data.field_0x28 = bVar5 & 0xf7;
    this[2].seDialogWindow_data.field_0x310 = bVar6 & 0xf7;
  }
  else {
    this[2].seDialogWindow_data.field_0x28 = bVar5 | 8;
    this[2].seDialogWindow_data.field_0x310 = bVar6 | 8;
    fVar12 = fVar2 + 2.0;
    if (cVar4 != '\0') {
      fVar11 = fVar11 + fVar12;
      *(float *)&this[1].seDialogWindow_data.field_0x98 = fVar11;
    }
  }
  puVar1 = &this[1].seDialogWindow_data.field_0x308;
  *puVar1 = *puVar1 | 0x10;
  this[1].seDialogWindow_data.field_0x301 = 0x44;
  piVar8 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar8 = DAT_140e64010;
  }
  if (*piVar8 == 1) {
    fVar10 = 0.7;
  }
  fVar2 = *(float *)&(this->seDialogWindow_data).field_0x1c4;
  FUN_140361fa0(&this[1].seDialogWindow_data.field_0xc0,(int)(fVar11 + fVar13),
                (int)(((float)DAT_140eac974 - fVar2) * fVar10),
                (int)((*(float *)&(this->seDialogWindow_data).field_0x1c0 - fVar11) - fVar12),
                (short)(int)fVar2);
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x10])
            (&(this->seDialogWindow_data).offset_0x8,fVar13);
  piVar8 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar8 = DAT_140e64010;
  }
  fVar12 = fVar3 + fVar11 + fVar12;
  if (fVar9 <= fVar12) {
    fVar12 = fVar9;
  }
  (this->seDialogWindow_data).offset_0x244 =
       (*piVar8 == 1) + 1 | (this->seDialogWindow_data).offset_0x244 & 0xfff8;
  *(float *)&(this->seDialogWindow_data).field_0x1c0 = fVar12;
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x13])(&(this->seDialogWindow_data).offset_0x8);
  (**(code **)(*(longlong *)&this[1].seDialogWindow_data.field_0x3a0 + 0x80))
            (&this[1].seDialogWindow_data.field_0x3a0,
             fVar13 + *(float *)&this[1].seDialogWindow_data.field_0x94,
             *(float *)&this[1].seDialogWindow_data.field_0x8c +
             *(float *)&(this->seDialogWindow_data).field_0x1bc + 1.0);
  fVar10 = *(float *)&this[1].seDialogWindow_data.field_0x8c;
  (**(code **)(*(longlong *)&this[2].seDialogWindow_data.field_0xc8 + 0x80))
            (&this[2].seDialogWindow_data.field_0xc8,
             ((fVar13 + *(float *)&(this->seDialogWindow_data).field_0x1c0) - fVar10) - 1.0,
             fVar10 + *(float *)&(this->seDialogWindow_data).field_0x1bc + 1.0);
  FUN_140349f60(&this[1].seDialogWindow_data.field_0xc0,1,0);
  return;
}



/* 1404138d0  seSolarSystemBrowser::vfunction2  size=12 */

/* [analysis] engine; 12 bytes, 2 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seSolarSystemBrowser::vfunction2(seSolarSystemBrowser *this)

{
  FUN_140300910(&this[10].seDialogWindow_data.field_0x50);
  return;
}



/* 1404138f0  seSolarSystemBrowser::scalar_deleting_destructor  size=3359 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3359 bytes, 660 instrs, 39 branches; api: FUN_14014aa00; text: "Table";
   callers: 0, callees: 17 */

void __thiscall seSolarSystemBrowser::scalar_deleting_destructor(seSolarSystemBrowser *this)

{
  undefined ***pppuVar1;
  byte *pbVar2;
  undefined1 *puVar3;
  seSolarSystemBrowser *psVar4;
  undefined1 uVar5;
  int iVar6;
  undefined4 uVar7;
  void *pvVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  undefined8 *****pppppuVar11;
  ulonglong uVar12;
  longlong lVar13;
  longlong lVar14;
  float fVar15;
  float fVar16;
  float fVar17;
  undefined1 auStackY_188 [32];
  seArguments<bool,seNIL,seNIL>_vftable *local_e8;
  undefined1 local_e0;
  undefined8 *****local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulonglong local_c0;
  undefined8 *****local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  ulonglong local_a0;
  ulonglong local_98;
  
  local_98 = DAT_140759980 ^ (ulonglong)auStackY_188;
  puVar10 = &this[1].seDialogWindow_data.field_0x18;
  lVar13 = *(longlong *)puVar10;
  if ((ulonglong)((*(longlong *)&this[1].seDialogWindow_data.field_0x28 - lVar13) / 0x38) < 0x7f) {
    lVar14 = *(longlong *)&this[1].seDialogWindow_data.field_0x20;
    pvVar8 = operator_new(0x1bef);
    if (pvVar8 == (void *)0x0) goto LAB_1404145fb;
    uVar12 = (longlong)pvVar8 + 0x27U & 0xffffffffffffffe0;
    *(void **)(uVar12 - 8) = pvVar8;
    FUN_1405f3b80(uVar12,*(longlong *)puVar10,
                  *(longlong *)&this[1].seDialogWindow_data.field_0x20 - *(longlong *)puVar10);
    FUN_1400550f0(puVar10,uVar12,(lVar14 - lVar13) / 0x38);
  }
  iVar6 = (int)((float)(*(int *)((longlong)&this[1].vftablePtr + 4) + 2) + 45.0);
  *(int *)&this[1].seDialogWindow_data.field_0x7c = iVar6;
  *(float *)&this[1].seDialogWindow_data.field_0x8c = DAT_140eaf56c * 2.0;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x90 = 0x43480000;
  puVar10 = &(this->seDialogWindow_data).offset_0x5b0;
  *puVar10 = *puVar10 & 0xbf;
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,(float)DAT_140eac970,(float)iVar6,
             (longlong *)&DAT_1407f1ffc,3);
  pbVar2 = &(this->seDialogWindow_data).offset_0x250;
  *pbVar2 = *pbVar2 & 0xdf;
  (this->seDialogWindow_data).offset_0x244 = (this->seDialogWindow_data).offset_0x244 & 0xffc1 | 1;
  FUN_140350560(&(this->seDialogWindow_data).field_0x288,pppuVar1,0x3f800000,0x3f800000);
  lVar13 = *(longlong *)&(this->seDialogWindow_data).field_0x3e0;
  if (lVar13 != 0) {
    thunk_FUN_14014aa00(lVar13,8);
  }
  local_e8 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seSolarSystemBrowser,void_(__cdecl_seSolarSystemBrowser::*)(void)___ptr64>::~seContainer<seSolarSystemBrowser,void_(__cdecl_seSolarSystemBrowser::*)(void)___ptr64>
                        */
  local_e8->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seSolarSystemBrowser,void_(__cdecl_seSolarSystemBrowser::*)(void)___ptr64>::
        vftable;
  local_e8[1].deleting_destructor = (deleting_destructor *)this;
  local_e8[2].deleting_destructor = (deleting_destructor *)&LAB_140032288;
  *(seArguments<bool,seNIL,seNIL>_vftable **)&(this->seDialogWindow_data).field_0x3e0 = local_e8;
  FUN_140350560(&this[2].seDialogWindow_data.field_0x3b0,pppuVar1,0x3f800000,
                (*(float *)&(this->seDialogWindow_data).field_0x1c4 -
                *(float *)&this[1].seDialogWindow_data.field_0x8c) - 1.0);
  lVar13 = *(longlong *)&this[2].seDialogWindow_data.field_0x500;
  if (lVar13 != 0) {
    thunk_FUN_14014aa00(lVar13,8);
  }
  local_e8 = operator_new(0x18);
  local_e8->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seSolarSystemBrowser,void_(__cdecl_seSolarSystemBrowser::*)(void)___ptr64>::
        vftable;
  local_e8[1].deleting_destructor = (deleting_destructor *)this;
  local_e8[2].deleting_destructor = FUN_140410020;
  *(seArguments<bool,seNIL,seNIL>_vftable **)&this[2].seDialogWindow_data.field_0x500 = local_e8;
  puVar10 = &this[1].seDialogWindow_data.field_0x3a0;
  local_d8 = (undefined8 *****)0x0;
  uStack_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  lVar13 = -1;
  lVar14 = -1;
  do {
    lVar14 = lVar14 + 1;
  } while ((&DAT_140679a0e)[lVar14] != 0);
  FUN_14001f2d0(&local_d8);
  fVar17 = *(float *)&this[1].seDialogWindow_data.field_0x8c;
  fVar15 = (*(float *)&(this->seDialogWindow_data).field_0x1c4 - (fVar17 + fVar17)) - 2.0;
  if (*(longlong *)&this[1].seDialogWindow_data.field_0x488 == 0) {
    *(undefined ****)&this[1].seDialogWindow_data.field_0x488 = pppuVar1;
    FUN_140362120(puVar10);
  }
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x550 = 0x3f800000;
  *(float *)&this[1].seDialogWindow_data.field_0x554 = fVar17;
  *(float *)&this[1].seDialogWindow_data.field_0x558 = fVar17;
  *(float *)&this[1].seDialogWindow_data.field_0x55c = fVar15;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0x548 = 0;
  puVar3 = &this[2].seDialogWindow_data.field_0x30;
  if ((undefined8 ******)puVar3 != &local_d8) {
    pppppuVar11 = &local_d8;
    if (7 < local_c0) {
      pppppuVar11 = local_d8;
    }
    FUN_140018ff0(puVar3,pppppuVar11);
  }
  puVar3 = &this[2].seDialogWindow_data.field_0x5c;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xffffffe0;
  puVar3 = &this[2].seDialogWindow_data.field_0x29;
  *puVar3 = *puVar3 & 0x7f;
  FUN_140364300(puVar10,&local_d8);
  (**(code **)(*(longlong *)puVar10 + 0x98))(puVar10);
  if (7 < local_c0) {
    if (0xfff < local_c0 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])))
      goto LAB_1404145fb;
    }
    thunk_FUN_14014aa00();
  }
  lVar14 = *(longlong *)&this[1].seDialogWindow_data.field_0x4f0;
  if (lVar14 != 0) {
    thunk_FUN_14014aa00(lVar14,8);
  }
  local_e8 = operator_new(0x18);
  local_e8->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seSolarSystemBrowser,void_(__cdecl_seSolarSystemBrowser::*)(void)___ptr64>::
        vftable;
  local_e8[1].deleting_destructor = (deleting_destructor *)this;
  local_e8[2].deleting_destructor = (deleting_destructor *)&LAB_140410a20;
  *(seArguments<bool,seNIL,seNIL>_vftable **)&this[1].seDialogWindow_data.field_0x4f0 = local_e8;
  this[2].seDialogWindow_data.field_0x1e = 0x22;
  puVar10 = &this[2].seDialogWindow_data.field_0x28;
  *puVar10 = *puVar10 | 8;
  puVar10 = &this[2].seDialogWindow_data.field_0xc8;
  local_b8 = (undefined8 *****)0x0;
  uStack_b0 = 0;
  local_a8 = 0;
  local_a0 = 0;
  do {
    lVar13 = lVar13 + 1;
  } while ((&DAT_140679a18)[lVar13] != 0);
  FUN_14001f2d0(&local_b8);
  fVar17 = *(float *)&this[1].seDialogWindow_data.field_0x8c;
  fVar16 = (*(float *)&(this->seDialogWindow_data).field_0x1c4 - (fVar17 + fVar17)) - 2.0;
  fVar15 = (*(float *)&(this->seDialogWindow_data).field_0x1c0 - fVar17) - 1.0;
  if (this[2].seDialogWindow_data.offset_0x1b0 == 0) {
    this[2].seDialogWindow_data.offset_0x1b0 = pppuVar1;
    fVar15 = (float)FUN_140362120(puVar10);
  }
  *(float *)&this[2].seDialogWindow_data.offset_0x278 = fVar15;
  *(float *)((longlong)&this[2].seDialogWindow_data.offset_0x278 + 4) = fVar17;
  *(float *)&this[2].seDialogWindow_data.offset_0x280 = fVar17;
  *(float *)((longlong)&this[2].seDialogWindow_data.offset_0x280 + 4) = fVar16;
  this[2].seDialogWindow_data.offset_0x270 = 0;
  puVar3 = &this[2].seDialogWindow_data.field_0x318;
  if ((undefined8 ******)puVar3 != &local_b8) {
    pppppuVar11 = &local_b8;
    if (7 < local_a0) {
      pppppuVar11 = local_b8;
    }
    FUN_140018ff0(puVar3,pppppuVar11);
  }
  puVar3 = &this[2].seDialogWindow_data.field_0x344;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xffffffe0;
  puVar3 = &this[2].seDialogWindow_data.field_0x311;
  *puVar3 = *puVar3 & 0x7f;
  FUN_140364300(puVar10,&local_b8);
  (**(code **)(*(longlong *)puVar10 + 0x98))(puVar10);
  if (7 < local_a0) {
    if (0xfff < local_a0 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1]))) {
LAB_1404145fb:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  lVar13 = *(longlong *)&this[2].seDialogWindow_data.field_0x218;
  if (lVar13 != 0) {
    thunk_FUN_14014aa00(lVar13,8);
  }
  local_e8 = operator_new(0x18);
  local_e8->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seSolarSystemBrowser,void_(__cdecl_seSolarSystemBrowser::*)(void)___ptr64>::
        vftable;
  local_e8[1].deleting_destructor = (deleting_destructor *)this;
  local_e8[2].deleting_destructor = (deleting_destructor *)&LAB_1404109f0;
  *(seArguments<bool,seNIL,seNIL>_vftable **)&this[2].seDialogWindow_data.field_0x218 = local_e8;
  this[2].seDialogWindow_data.field_0x306 = 0x22;
  puVar10 = &this[2].seDialogWindow_data.field_0x310;
  *puVar10 = *puVar10 | 8;
  fVar17 = *(float *)&this[1].seDialogWindow_data.field_0x8c + 5.0;
  fVar15 = *(float *)&this[1].seDialogWindow_data.field_0x90 - 5.0;
  puVar10 = &this[5].seDialogWindow_data.field_0x3a8;
  if (*(longlong *)&this[5].seDialogWindow_data.field_0x490 == 0) {
    *(undefined ****)&this[5].seDialogWindow_data.field_0x490 = pppuVar1;
    FUN_140362120();
  }
  *(undefined4 *)(puVar10 + 0x1b0) = 0x40a00000;
  *(float *)(puVar10 + 0x1b4) = fVar17;
  *(float *)(puVar10 + 0x1b8) = fVar15;
  *(undefined4 *)(puVar10 + 0x1bc) = 0x41a00000;
  FUN_1403492f0();
  lVar13 = *(longlong *)&this[6].seDialogWindow_data.field_0x40;
  if (lVar13 != 0) {
    thunk_FUN_14014aa00(lVar13,8);
  }
  local_e8 = operator_new(0x18);
  local_e8->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seSolarSystemBrowser,void_(__cdecl_seSolarSystemBrowser::*)(void)___ptr64>::
        vftable;
  local_e8[1].deleting_destructor = (deleting_destructor *)this;
  local_e8[2].deleting_destructor = FUN_14040ffd0;
  *(seArguments<bool,seNIL,seNIL>_vftable **)&this[6].seDialogWindow_data.field_0x40 = local_e8;
  puVar10 = &this[6].seDialogWindow_data.field_0x30;
  *puVar10 = *puVar10 & 0xf7;
  puVar10 = &this[6].seDialogWindow_data.field_0x98;
  fVar17 = fVar17 + 20.0;
  if (*(longlong *)&this[6].seDialogWindow_data.field_0x180 == 0) {
    *(undefined ****)&this[6].seDialogWindow_data.field_0x180 = pppuVar1;
    FUN_140362120();
  }
  *(undefined4 *)(puVar10 + 0x1b0) = 0x40a00000;
  *(float *)(puVar10 + 0x1b4) = fVar17;
  *(float *)(puVar10 + 0x1b8) = fVar15;
  *(undefined4 *)(puVar10 + 0x1bc) = 0x41a00000;
  FUN_1403492f0();
  lVar13 = *(longlong *)&this[6].seDialogWindow_data.field_0x2f0;
  if (lVar13 != 0) {
    thunk_FUN_14014aa00(lVar13,8);
  }
  local_e8 = operator_new(0x18);
  local_e8->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seSolarSystemBrowser,void_(__cdecl_seSolarSystemBrowser::*)(void)___ptr64>::
        vftable;
  local_e8[1].deleting_destructor = (deleting_destructor *)this;
  local_e8[2].deleting_destructor = FUN_14040ffd0;
  *(seArguments<bool,seNIL,seNIL>_vftable **)&this[6].seDialogWindow_data.field_0x2f0 = local_e8;
  puVar10 = &this[6].seDialogWindow_data.field_0x2e0;
  *puVar10 = *puVar10 & 0xf7;
  puVar10 = &this[5].seDialogWindow_data.field_0xf8;
  if (*(longlong *)&this[5].seDialogWindow_data.field_0x1e0 == 0) {
    *(undefined ****)&this[5].seDialogWindow_data.field_0x1e0 = pppuVar1;
    FUN_140362120();
  }
  *(undefined4 *)(puVar10 + 0x1b0) = 0x40a00000;
  *(float *)(puVar10 + 0x1b4) = fVar17 + 20.0;
  *(float *)(puVar10 + 0x1b8) = fVar15;
  *(undefined4 *)(puVar10 + 0x1bc) = 0x41a00000;
  FUN_1403492f0();
  lVar13 = *(longlong *)&this[5].seDialogWindow_data.field_0x350;
  if (lVar13 != 0) {
    thunk_FUN_14014aa00(lVar13,8);
  }
  local_e8 = operator_new(0x18);
  local_e8->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seSolarSystemBrowser,void_(__cdecl_seSolarSystemBrowser::*)(void)___ptr64>::
        vftable;
  local_e8[1].deleting_destructor = (deleting_destructor *)this;
  local_e8[2].deleting_destructor = FUN_14040ffd0;
  *(seArguments<bool,seNIL,seNIL>_vftable **)&this[5].seDialogWindow_data.field_0x350 = local_e8;
  puVar10 = &this[5].seDialogWindow_data.field_0x340;
  *puVar10 = *puVar10 & 0xf7;
  FUN_14034fa30(&this[6].seDialogWindow_data.field_0x348,pppuVar1,&DAT_1407f3394,0x40a00000);
  psVar4 = this + 1;
  this[6].seDialogWindow_data.offset_0x598 = psVar4;
  puVar10 = &this[10].seDialogWindow_data.field_0x48;
  *puVar10 = *puVar10 & 0xe3;
  *(undefined4 *)&this[10].seDialogWindow_data.field_0x40 = 1;
  if (psVar4 == (seSolarSystemBrowser *)0x0) {
    uVar7 = 0;
  }
  else {
    uVar7 = *(undefined4 *)&psVar4->vftablePtr;
  }
  *(undefined4 *)&this[10].seDialogWindow_data.field_0x20 = uVar7;
  *(undefined4 *)&this[10].seDialogWindow_data.field_0x28 = 0xffffffa6;
  *(undefined4 *)&this[10].seDialogWindow_data.field_0x30 = 0x5a;
  *(undefined4 *)&this[10].seDialogWindow_data.field_0x38 = 5;
  puVar10 = &this[10].seDialogWindow_data.field_0x49;
  *puVar10 = *puVar10 | 0x80;
  lVar13._0_1_ = this[6].seDialogWindow_data.offset_0x5b0;
  lVar13._1_1_ = this[6].seDialogWindow_data.offset_0x5b1;
  lVar13._2_6_ = *(undefined6 *)&this[6].seDialogWindow_data.field_0x5b2;
  if (lVar13 != 0) {
    thunk_FUN_14014aa00(lVar13,8);
  }
  local_e8 = operator_new(0x18);
  local_e8->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seSolarSystemBrowser,void_(__cdecl_seSolarSystemBrowser::*)(void)___ptr64>::
        vftable;
  local_e8[1].deleting_destructor = (deleting_destructor *)this;
  local_e8[2].deleting_destructor = (deleting_destructor *)&LAB_140410000;
  *(seArguments<bool,seNIL,seNIL>_vftable **)&this[6].seDialogWindow_data.offset_0x5b0 = local_e8;
  puVar10 = &this[6].seDialogWindow_data.field_0x590;
  *puVar10 = *puVar10 & 0xf7;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0x394 = 0xf;
  puVar10 = &this[1].seDialogWindow_data.field_0x380;
  *puVar10 = *puVar10 & 0xfd;
  FUN_140350890(&this[1].seDialogWindow_data.field_0xc0,pppuVar1,0,0);
  puVar10 = &this[1].seDialogWindow_data.field_0x309;
  *puVar10 = *puVar10 | 0x40;
  puVar10 = &this[1].seDialogWindow_data.field_0x380;
  *puVar10 = *puVar10 | 0x31;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x384 = 0;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x388 = 0x3f800000;
  this[1].seDialogWindow_data.field_0x301 = 0x14;
  fVar17 = *(float *)&this[1].seDialogWindow_data.field_0x8c;
  FUN_140361fa0(&this[1].seDialogWindow_data.field_0xc0,(int)(fVar17 + 2.0),0,
                (int)((*(float *)&(this->seDialogWindow_data).field_0x1c0 - fVar17) - 2.0));
  *(undefined8 *)&this[1].seDialogWindow_data.field_0x108 = 0x3f8000003f800000;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0x110 = 0x3f8000003f800000;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0x128 = 0x3f8000003f800000;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0x130 = 0x3f80000000000000;
  this[1].seDialogWindow_data.offset_0x118 = 0x3f8000003f800000;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0x120 = 0x3f80000000000000;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0x138 = 0x3f0000003f000000;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0x140 = 0x3f8000003f000000;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0xc8 = 0;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0xd0 = 0;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0xe8 = 0;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0xf0 = 0;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0xd8 = 0;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0xe0 = 0;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0xf8 = 0;
  *(undefined8 *)&this[1].seDialogWindow_data.field_0x100 = 0;
  lVar13 = *(longlong *)&this[1].seDialogWindow_data.field_0x210;
  if (lVar13 != 0) {
    thunk_FUN_14014aa00(lVar13,8);
  }
  local_e8 = operator_new(0x18);
  local_e8->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seSolarSystemBrowser,void_(__cdecl_seSolarSystemBrowser::*)(void)___ptr64>::
        vftable;
  local_e8[1].deleting_destructor = (deleting_destructor *)this;
  local_e8[2].deleting_destructor = (deleting_destructor *)&LAB_1404101f0;
  *(seArguments<bool,seNIL,seNIL>_vftable **)&this[1].seDialogWindow_data.field_0x210 = local_e8;
  lVar13 = *(longlong *)&this[1].seDialogWindow_data.field_0x220;
  if (lVar13 != 0) {
    thunk_FUN_14014aa00(lVar13,8);
  }
  local_e8 = operator_new(0x18);
  local_e8->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seSolarSystemBrowser,void_(__cdecl_seSolarSystemBrowser::*)(void)___ptr64>::
        vftable;
  local_e8[1].deleting_destructor = (deleting_destructor *)this;
  local_e8[2].deleting_destructor = FUN_140410160;
  *(seArguments<bool,seNIL,seNIL>_vftable **)&this[1].seDialogWindow_data.field_0x220 = local_e8;
  puVar10 = &this[1].seDialogWindow_data.field_0x304;
  *(uint *)puVar10 = *(uint *)puVar10 & 0xfff1661f;
  puVar10 = &this[1].seDialogWindow_data.field_0x304;
  *(uint *)puVar10 = *(uint *)puVar10 | 0x16610;
  lVar13 = *(longlong *)&this[1].seDialogWindow_data.field_0x348;
  if (lVar13 != 0) {
    thunk_FUN_14014aa00(lVar13,8);
  }
  puVar9 = operator_new(0x20);
                    /* inlined destructor:
                       seContainer<seSolarSystemBrowser,void_(__cdecl_seSolarSystemBrowser::*)(bool)___ptr64>::~seContainer<seSolarSystemBrowser,void_(__cdecl_seSolarSystemBrowser::*)(bool)___ptr64>
                        */
  *puVar9 = &seContainer<seSolarSystemBrowser,void_(__cdecl_seSolarSystemBrowser::*)(bool)___ptr64>
             ::vftable;
  puVar9[1] = this;
  puVar9[2] = FUN_14040e6f0;
  *(undefined8 **)&this[1].seDialogWindow_data.field_0x348 = puVar9;
                    /* inlined destructor:
                       seArguments<bool,seNIL,seNIL>::~seArguments<bool,seNIL,seNIL> */
  local_e8 = &seArguments<bool,seNIL,seNIL>::vftable;
  local_e0 = 1;
  (**(code **)*puVar9)(puVar9,&local_e8);
  FUN_140350560(&this[3].seDialogWindow_data.field_0x3c0,&this[1].seDialogWindow_data.field_0xc0,0,0
               );
  lVar13 = *(longlong *)&this[3].seDialogWindow_data.field_0x510;
  if (lVar13 != 0) {
    thunk_FUN_14014aa00(lVar13,8);
  }
  local_e8 = operator_new(0x18);
  local_e8->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seSolarSystemBrowser,void_(__cdecl_seSolarSystemBrowser::*)(void)___ptr64>::
        vftable;
  local_e8[1].deleting_destructor = (deleting_destructor *)this;
  local_e8[2].deleting_destructor = (deleting_destructor *)&LAB_140410140;
  *(seArguments<bool,seNIL,seNIL>_vftable **)&this[3].seDialogWindow_data.field_0x510 = local_e8;
  puVar10 = &this[4].seDialogWindow_data.field_0x80;
  *puVar10 = *puVar10 | 8;
  FUN_140350560(&this[4].seDialogWindow_data.field_0xe8,&this[1].seDialogWindow_data.field_0xc0,0,0)
  ;
  lVar13 = *(longlong *)&this[4].seDialogWindow_data.field_0x238;
  if (lVar13 != 0) {
    thunk_FUN_14014aa00(lVar13,8);
  }
  local_e8 = operator_new(0x18);
  local_e8->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seSolarSystemBrowser,void_(__cdecl_seSolarSystemBrowser::*)(void)___ptr64>::
        vftable;
  local_e8[1].deleting_destructor = (deleting_destructor *)this;
  local_e8[2].deleting_destructor = (deleting_destructor *)&LAB_140410140;
  *(seArguments<bool,seNIL,seNIL>_vftable **)&this[4].seDialogWindow_data.field_0x238 = local_e8;
  puVar10 = &this[4].seDialogWindow_data.field_0x368;
  *puVar10 = *puVar10 | 8;
  FUN_140350560(&this[4].seDialogWindow_data.field_0x3d0,&this[1].seDialogWindow_data.field_0xc0,0,0
               );
  lVar13 = *(longlong *)&this[4].seDialogWindow_data.field_0x520;
  if (lVar13 != 0) {
    thunk_FUN_14014aa00(lVar13,8);
  }
  local_e8 = operator_new(0x18);
  local_e8->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seSolarSystemBrowser,void_(__cdecl_seSolarSystemBrowser::*)(void)___ptr64>::
        vftable;
  local_e8[1].deleting_destructor = (deleting_destructor *)this;
  local_e8[2].deleting_destructor = FUN_1404100c0;
  *(seArguments<bool,seNIL,seNIL>_vftable **)&this[4].seDialogWindow_data.field_0x520 = local_e8;
  puVar10 = &this[5].seDialogWindow_data.field_0x90;
  *puVar10 = *puVar10 | 8;
  FUN_140414d60(this);
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x60 = 2;
  if (DAT_140ec0520 == (undefined4 *)0x0) {
    uVar7 = DAT_140ec0528;
  }
  else {
    uVar7 = *DAT_140ec0520;
  }
  *(undefined4 *)&this[1].seDialogWindow_data.field_0xb4 = uVar7;
  if (DAT_140ec0650 == (undefined4 *)0x0) {
    uVar7 = DAT_140ec0658;
  }
  else {
    uVar7 = *DAT_140ec0650;
  }
  *(undefined4 *)&this[1].seDialogWindow_data.field_0xb8 = uVar7;
  if (DAT_140ec08a0 == (undefined1 *)0x0) {
    uVar5 = DAT_140ec08a8;
  }
  else {
    uVar5 = *DAT_140ec08a0;
  }
  this[1].seDialogWindow_data.field_0xbc = uVar5;
  return;
}



/* 140414620  seSolarSystemBrowser::~seSolarSystemBrowser  size=740 */

/* [analysis] engine; 740 bytes, 139 instrs, 10 branches; api: FUN_14014aa00; callers: 1, callees: 8
    */

void __thiscall seSolarSystemBrowser::~seSolarSystemBrowser(seSolarSystemBrowser *this)

{
  longlong lVar1;
  
  this->vftablePtr = &vftable;
  FUN_140300610(&this[10].seDialogWindow_data.field_0x50);
  seSlider::~seSlider((seSlider *)&this[6].seDialogWindow_data.field_0x348);
                    /* inlined destructor: seCheckBox::~seCheckBox */
  *(seCheckBox_vftable **)&this[6].seDialogWindow_data.field_0x98 = &seCheckBox::vftable;
  FUN_14001b890(&this[6].seDialogWindow_data.field_0x2f8);
  lVar1 = *(longlong *)&this[6].seDialogWindow_data.field_0x2f0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[6].seDialogWindow_data.field_0x98);
  *(seCheckBox_vftable **)&this[5].seDialogWindow_data.field_0x3a8 = &seCheckBox::vftable;
  FUN_14001b890(&this[6].seDialogWindow_data.field_0x48);
  lVar1 = *(longlong *)&this[6].seDialogWindow_data.field_0x40;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[5].seDialogWindow_data.field_0x3a8);
  *(seCheckBox_vftable **)&this[5].seDialogWindow_data.field_0xf8 = &seCheckBox::vftable;
  FUN_14001b890(&this[5].seDialogWindow_data.field_0x358);
  lVar1 = *(longlong *)&this[5].seDialogWindow_data.field_0x350;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  seWidget::~seWidget((seWidget *)&this[5].seDialogWindow_data.field_0xf8);
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[4].seDialogWindow_data.field_0x3d0 = &seButton::vftable;
  lVar1 = *(longlong *)&this[5].seDialogWindow_data.field_0xf0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[5].seDialogWindow_data.field_0xa8);
  FUN_14001b890(&this[5].seDialogWindow_data.field_0x60);
  seWidget::~seWidget((seWidget *)&this[4].seDialogWindow_data.field_0x3d0);
  *(seButton_vftable **)&this[4].seDialogWindow_data.field_0xe8 = &seButton::vftable;
  lVar1 = *(longlong *)&this[4].seDialogWindow_data.field_0x3c8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[4].seDialogWindow_data.field_0x380);
  FUN_14001b890(&this[4].seDialogWindow_data.field_0x338);
  seWidget::~seWidget((seWidget *)&this[4].seDialogWindow_data.field_0xe8);
  *(seButton_vftable **)&this[3].seDialogWindow_data.field_0x3c0 = &seButton::vftable;
  lVar1 = *(longlong *)&this[4].seDialogWindow_data.field_0xe0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[4].seDialogWindow_data.field_0x98);
  FUN_14001b890(&this[4].seDialogWindow_data.field_0x50);
  seWidget::~seWidget((seWidget *)&this[3].seDialogWindow_data.field_0x3c0);
  *(seButton_vftable **)&this[3].seDialogWindow_data.field_0xd8 = &seButton::vftable;
  lVar1 = *(longlong *)&this[3].seDialogWindow_data.field_0x3b8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seDialogWindow_data.field_0x370);
  FUN_14001b890(&this[3].seDialogWindow_data.field_0x328);
  seWidget::~seWidget((seWidget *)&this[3].seDialogWindow_data.field_0xd8);
  *(seButton_vftable **)&this[2].seDialogWindow_data.field_0x3b0 = &seButton::vftable;
  lVar1 = *(longlong *)&this[3].seDialogWindow_data.field_0xd0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[3].seDialogWindow_data.field_0x88);
  FUN_14001b890(&this[3].seDialogWindow_data.field_0x40);
  seWidget::~seWidget((seWidget *)&this[2].seDialogWindow_data.field_0x3b0);
  *(seButton_vftable **)&this[2].seDialogWindow_data.field_0xc8 = &seButton::vftable;
  lVar1 = *(longlong *)&this[2].seDialogWindow_data.field_0x3a8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[2].seDialogWindow_data.field_0x360);
  FUN_14001b890(&this[2].seDialogWindow_data.field_0x318);
  seWidget::~seWidget((seWidget *)&this[2].seDialogWindow_data.field_0xc8);
  *(seButton_vftable **)&this[1].seDialogWindow_data.field_0x3a0 = &seButton::vftable;
  lVar1 = *(longlong *)&this[2].seDialogWindow_data.field_0xc0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[2].seDialogWindow_data.field_0x78);
  FUN_14001b890(&this[2].seDialogWindow_data.field_0x30);
  seWidget::~seWidget((seWidget *)&this[1].seDialogWindow_data.field_0x3a0);
  seTable::~seTable((seTable *)&this[1].seDialogWindow_data.field_0xc0);
  FUN_14001b890(&this[1].seDialogWindow_data.field_0x38);
  FUN_140054f00(&this[1].seDialogWindow_data.field_0x18);
  seDialog::~seDialog((seDialog *)&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 140414910  seSolarSystemBrowser::seSolarSystemBrowser  size=408 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 408 bytes, 77 instrs, 0 branches; callers: 0, callees: 6 */

seSolarSystemBrowser * __thiscall seSolarSystemBrowser::seSolarSystemBrowser(void)

{
  seDialog::seDialog((seDialog *)&DAT_14106d0c0);
  _DAT_14106d0c0 = &vftable;
  _DAT_14106d6a0 = 0;
  uRam000000014106d6a8 = 0;
  _DAT_14106d6b0 = 0;
  uRam000000014106d6c8 = 0;
  _DAT_14106d6d0 = 0;
  _DAT_14106d6d8 = 7;
  _DAT_14106d6c0 = 0;
  _DAT_14106d6e0 = 0;
  _DAT_14106d6e4 = 0x41a00000;
  seTable::seTable((seTable *)&DAT_14106d748);
  seButton::seButton((seButton *)&DAT_14106da28);
  seButton::seButton((seButton *)&DAT_14106dd10);
  seButton::seButton((seButton *)&DAT_14106dff8);
  seButton::seButton((seButton *)&DAT_14106e2e0);
  seButton::seButton((seButton *)&DAT_14106e5c8);
  seButton::seButton((seButton *)&DAT_14106e8b0);
  seButton::seButton((seButton *)&DAT_14106eb98);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_14106ee80);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_14106f130);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_14106f3e0);
  seSlider::seSlider((seSlider *)&DAT_14106f690);
  FUN_140300680(&DAT_141070a98);
  _DAT_14106d68c = 0x10100;
  DAT_14106d691 = 0;
  DAT_14106d693 = 0;
  _DAT_14106d698 = 0xe;
  _DAT_14106d680 = 0x23;
  DAT_14106d6b8 = 0;
  DAT_14106d738 = 0;
  DAT_14106d73a = 0;
  _DAT_14106d728 = 0;
  uRam000000014106d730 = 0;
  _DAT_14106d688 = 0x40000000;
  _DAT_14106d708 = 0;
  _DAT_14106d700 = 0xffffffff;
  DAT_14106d684 = 0x50;
  return (seSolarSystemBrowser *)&DAT_14106d0c0;
}



/* 140414ab0  FUN_140414ab0  size=124 */

/* [analysis] engine; 124 bytes, 27 instrs, 4 branches; callers: 0, callees: 2 */

void FUN_140414ab0(undefined8 param_1,longlong param_2)

{
  char cVar1;
  
  if (((DAT_14106d318 & 8) != 0) && (param_2 == DAT_14106d6b8)) {
                    /* WARNING: Could not recover jumptable at 0x000140414ad8. Too many branches */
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
  return;
}



/* 140414b60  FUN_140414b60  size=502 */

/* [analysis] engine; 502 bytes, 125 instrs, 27 branches; callers: 5, callees: 3 */

void FUN_140414b60(longlong param_1,uint param_2,char param_3)

{
  char cVar1;
  uint uVar2;
  int iVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  longlong lVar10;
  bool bVar11;
  bool bVar12;
  
  uVar8 = (ulonglong)param_2;
  lVar7 = DAT_1419f8a88;
  if (DAT_1419f8a88 == 0) {
    if (DAT_1419f89f8 == 3) {
      cVar5 = FUN_140597ad0(&DAT_1419f89f0);
      lVar7 = DAT_1419f8a88;
      if (cVar5 == '\0') {
        lVar7 = 0;
      }
    }
    else {
      lVar7 = 0;
    }
  }
  if (((param_3 == '\0') || ((*(byte *)(param_1 + 600) & 8) == 0)) ||
     (lVar7 != *(longlong *)(param_1 + 0x5f8))) {
    if ((DAT_1419f8bd8 == '\0') && (cVar5 = FUN_140412f80(param_1), cVar5 != '\0')) {
      if (((int)param_2 < 0) || (*(int *)(*(longlong *)(param_1 + 0x5f8) + 0xa8) <= (int)param_2)) {
        uVar8 = 0;
      }
      cVar5 = *(char *)(param_1 + 0x5d1);
      cVar1 = *(char *)(param_1 + 0x5cf);
      lVar7 = *(longlong *)(param_1 + 0x5f8);
      lVar10 = uVar8 * 0x37a0 + *(longlong *)(lVar7 + 0xe0);
      *(char *)(param_1 + 0x5d2) = cVar5;
      *(char *)(param_1 + 0x5d0) = cVar1;
      *(undefined1 *)(param_1 + 0x5d4) = *(undefined1 *)(param_1 + 0x5d3);
      bVar11 = *(int *)(lVar10 + 0x20) == 7;
      *(bool *)(param_1 + 0x5d1) = bVar11;
      bVar12 = *(int *)(lVar10 + 0x20) == 6;
      *(bool *)(param_1 + 0x5cf) = bVar12;
      if ((*(int *)(lVar10 + 0x20) == 2) || (*(int *)(lVar10 + 0x20) - 8U < 2)) {
        cVar6 = '\x01';
      }
      else {
        cVar6 = '\0';
      }
      *(char *)(param_1 + 0x5d3) = cVar6;
      *(undefined4 *)(param_1 + 0x5d8) = *(undefined4 *)(lVar10 + 0x20);
      uVar2 = *(uint *)(lVar10 + 0x1d08);
      if (-1 < (int)uVar2) {
        iVar3 = *(int *)((longlong)(int)uVar2 * 0x37a0 + 0x20 + *(longlong *)(lVar7 + 0xe0));
        if ((iVar3 == 2) || (iVar3 - 8U < 2)) {
          bVar4 = true;
        }
        else {
          bVar4 = false;
        }
        if ((2 < *(int *)(lVar10 + 0x20)) && ((cVar6 == '\0' || (bVar4)))) {
          uVar8 = (ulonglong)uVar2;
        }
      }
      if (((bVar11 == (bool)cVar1) && (bVar12 == (bool)cVar5)) &&
         (cVar6 == *(char *)(param_1 + 0x5d4))) {
        uVar9 = 0;
      }
      else {
        uVar9 = CONCAT71((int7)(int3)(uVar2 >> 8),1);
      }
      FUN_140410dd0(param_1,uVar8,uVar9,0);
      *(undefined1 *)(param_1 + 0x5d1) = 0;
      *(undefined1 *)(param_1 + 0x5cf) = 0;
      if ((*(byte *)(param_1 + 600) & 8) == 0) {
        (**(code **)(*(longlong *)(param_1 + 0x10) + 0xa8))();
        DAT_140850628 = param_1;
        return;
      }
      return;
    }
    if ((*(byte *)(param_1 + 600) & 8) == 0) {
      return;
    }
  }
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0xb0))();
  return;
}



/* 140414d60  FUN_140414d60  size=169 */

/* [analysis] engine; 169 bytes, 41 instrs, 1 branches; callers: 4, callees: 2 */

void FUN_140414d60(longlong param_1)

{
  int iVar1;
  int *piVar2;
  char *pcVar3;
  uint uVar4;
  float fVar5;
  
  piVar2 = &DAT_14082db60;
  if (DAT_14082db58 != (int *)0x0) {
    piVar2 = DAT_14082db58;
  }
  iVar1 = *piVar2;
  pcVar3 = &DAT_14082da58;
  if (DAT_14082da50 != (char *)0x0) {
    pcVar3 = DAT_14082da50;
  }
  uVar4 = 0x2103;
  if (*pcVar3 == '\0') {
    uVar4 = 0x103;
  }
  if (0 < iVar1) {
    uVar4 = 0x2303;
    if (*pcVar3 == '\0') {
      uVar4 = 0x303;
    }
  }
  fVar5 = (float)FUN_1405eb2b0((float)*(int *)(param_1 + 0x5c4) * DAT_140eac984);
  FUN_1403009e0(param_1 + 0x39d8,(int)fVar5,(int)fVar5,uVar4 | 0x1000,iVar1);
  return;
}



/* 140414e10  seStarBrowser::vfunction7  size=62 */

/* [analysis] engine; 62 bytes, 14 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seStarBrowser::vfunction7(seStarBrowser *this)

{
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8);
  (**(code **)(this[0x11].seDialogWindow_data.offset_0x118 + 0x30))();
                    /* WARNING: Could not recover jumptable at 0x000140414e47. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_140d806e0 + 0xb0))(&DAT_140d806e0);
  return;
}



/* 140414e60  seStarBrowser::vfunction5  size=750 */

/* [analysis] engine; 750 bytes, 178 instrs, 29 branches; callers: 0, callees: 11 */

void __thiscall seStarBrowser::vfunction5(seStarBrowser *this)

{
  undefined1 *puVar1;
  byte bVar2;
  char cVar3;
  int iVar4;
  byte bVar5;
  undefined *puVar6;
  longlong lVar7;
  int *piVar8;
  int iVar9;
  int iVar10;
  longlong lVar11;
  
  if (((*(ushort *)(&DAT_1407ead4c + *(int *)(PTR_DAT_1407eab00 + 4)) & 0x1c0) != 0x100) &&
     (((this->seDialogWindow_data).offset_0x250 & 8) != 0)) {
    iVar9 = *(int *)((longlong)&this[1].seDialogWindow_data.offset_0x8 + 4);
    puVar1 = &this[5].seDialogWindow_data.field_0x308;
    *puVar1 = *puVar1 & 0xfb;
    iVar10 = 0;
    bVar2 = *(byte *)&this[4].seDialogWindow_data.offset_0x5a0;
    bVar5 = 0;
    if (iVar9 == *(int *)&this[1].seDialogWindow_data.offset_0x8) {
      bVar5 = 4;
    }
    cVar3 = this[0x6a].seDialogWindow_data.field_0x4b9;
    puVar1 = &this[5].seDialogWindow_data.field_0x308;
    *puVar1 = *puVar1 | bVar5;
    *(byte *)&this[4].seDialogWindow_data.offset_0x5a0 = (cVar3 << 2 ^ bVar2) & 4 ^ bVar2;
    puVar6 = &DAT_1407f2124;
    if (cVar3 != '\0') {
      puVar6 = &DAT_1407f2864;
    }
    *(undefined **)&this[5].seDialogWindow_data.field_0x550 = puVar6;
    (**(code **)(*(longlong *)&this[5].seDialogWindow_data.field_0x3a8 + 0x98))();
    if (DAT_140ebfa70 == (int *)0x0) {
      iVar9 = DAT_140ebfa78;
    }
    else {
      iVar9 = *DAT_140ebfa70;
    }
    if (*(int *)&this[0x6a].seDialogWindow_data.field_0x388 != iVar9) {
      iVar9 = DAT_140ebfa78;
      if (DAT_140ebfa70 != (int *)0x0) {
        iVar9 = *DAT_140ebfa70;
      }
      *(int *)&this[0x6a].seDialogWindow_data.field_0x388 = iVar9;
      FUN_140418d30(this);
      lVar11 = -1;
      lVar7 = DAT_1407f1aec;
      if (*(int *)&this[0x6a].seDialogWindow_data.field_0x388 == 0) {
        lVar7 = DAT_1407f1b24;
      }
      do {
        lVar11 = lVar11 + 1;
      } while (*(short *)(lVar7 + lVar11 * 2) != 0);
      FUN_140018ff0(&this[3].seDialogWindow_data.offset_0x8);
      (**(code **)(*(longlong *)&this[2].seDialogWindow_data.field_0x358 + 0x98))
                (&this[2].seDialogWindow_data.field_0x358);
      FUN_1404153e0(this);
    }
    iVar9 = DAT_140ec0528;
    if (DAT_140ec0520 != (int *)0x0) {
      iVar9 = *DAT_140ec0520;
    }
    if (*(int *)&this[0x6a].seDialogWindow_data.field_0x38c != iVar9) {
      iVar9 = DAT_140ec0528;
      if (DAT_140ec0520 != (int *)0x0) {
        iVar9 = *DAT_140ec0520;
      }
      *(int *)&this[0x6a].seDialogWindow_data.field_0x38c = iVar9;
      FUN_14041dbd0(&this[0x11].seDialogWindow_data.offset_0x118);
    }
    if (this[0x6a].seDialogWindow_data.field_0x4b9 == '\0') {
      if ((this[1].seDialogWindow_data.field_0x168 != '\0') &&
         (this[1].seDialogWindow_data.field_0x169 == '\0')) {
        if (DAT_140855110 != (int)((ulonglong)DAT_140855110 / 10) * 10) {
          return;
        }
        if (*(int *)((longlong)&this[1].seDialogWindow_data.offset_0x0 + 4) !=
            *(int *)&this[1].seDialogWindow_data.field_0x32c) {
          FUN_140418830(this,CONCAT71((int7)((ulonglong)DAT_140855110 / 10 >> 8),1));
        }
        FUN_140586870(&this[1].seDialogWindow_data.field_0x20,
                      &this[0x6a].seDialogWindow_data.field_0x3c8);
        FUN_140417e10(this);
        if ((this[1].seDialogWindow_data.field_0x168 != '\0') &&
           (this[1].seDialogWindow_data.field_0x169 == '\0')) {
          return;
        }
      }
      piVar8 = (int *)((longlong)&this[1].seDialogWindow_data.offset_0x0 + 4);
      if (*(int *)((longlong)&this[1].seDialogWindow_data.offset_0x8 + 4) < *piVar8) {
        if (DAT_141a08730 == 2) {
          iVar9 = DAT_141a07504 * 2 - DAT_141a076d8;
          if (0 < iVar9) {
            do {
              iVar4 = *(int *)&this[1].seDialogWindow_data.offset_0x8;
              if (*piVar8 <= iVar4) break;
              *(int *)&this[1].seDialogWindow_data.offset_0x8 = iVar4 + 1;
              FUN_140415160(this);
              iVar10 = iVar10 + 1;
            } while (iVar10 < iVar9);
          }
        }
        else {
          *(int *)&this[1].seDialogWindow_data.offset_0x8 =
               *(int *)&this[1].seDialogWindow_data.offset_0x8 + 1;
          FUN_140415160(this);
        }
      }
      else {
        this[0x6a].seDialogWindow_data.field_0x4b9 = 1;
      }
      FUN_140415510(this);
      if ((DAT_140855110 == (DAT_140855110 / 10) * 10) ||
         (*(int *)((longlong)&this[1].seDialogWindow_data.offset_0x8 + 4) == *piVar8)) {
        if ((this[0x11].seDialogWindow_data.field_0xc8 & 4) != 0) {
          FUN_1404167d0(this);
        }
        FUN_140415910(this);
        FUN_140418d30(this);
      }
    }
  }
  return;
}



/* 140415160  FUN_140415160  size=292 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 292 bytes, 54 instrs, 4 branches; callers: 2, callees: 4 */

ulonglong FUN_140415160(longlong param_1,int param_2)

{
  char cVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined1 auStack_1b8 [32];
  undefined1 local_198 [128];
  longlong local_118;
  undefined1 local_80 [32];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1b8;
  lVar3 = (longlong)param_2 * 0x2de8 + *(longlong *)(param_1 + 0x5e0);
  if ((*(uint *)(lVar3 + 0x3b8) & 0x7ffffff) == 0) {
    *(uint *)(lVar3 + 0x3b8) = *(uint *)(lVar3 + 0x3b8) & 0xf8000008 | 8;
    FUN_1405d2920(local_198);
    local_118 = lVar3;
    cVar1 = FUN_1405d2a80(&DAT_141a07500,0x1d,local_198);
    if (cVar1 == '\0') {
      if (*(longlong *)(lVar3 + 0x3b0) != 0) {
        (*DAT_140800db8)();
        *(undefined8 *)(lVar3 + 0x3b0) = 0;
      }
      *(uint *)(lVar3 + 0x3b8) = *(uint *)(lVar3 + 0x3b8) & 0xc8000000;
      *(uint *)(lVar3 + 0x3b8) = *(uint *)(lVar3 + 0x3b8) | 0x8000000;
      *(byte *)(lVar3 + 0x3bc) = *(byte *)(lVar3 + 0x3bc) & 0xfe;
      FUN_14001b7b0(local_40);
      FUN_14001b7b0(local_60);
      uVar2 = FUN_14001b7b0(local_80);
      return uVar2 & 0xffffffffffffff00;
    }
    FUN_14001b7b0(local_40);
    FUN_14001b7b0(local_60);
    FUN_14001b7b0(local_80);
  }
  return (ulonglong)(*(byte *)(lVar3 + 0x3b8) & 1);
}



/* 140415290  FUN_140415290  size=330 */

/* [analysis] engine; 330 bytes, 62 instrs, 4 branches; text: "seStarBrowser::CreateSystem(): Error
   creating planetary system "; callers: 0, callees: 4 */

undefined8 FUN_140415290(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  char cVar2;
  undefined4 extraout_XMM0_Da;
  
  *(undefined8 *)(param_2 + 600) = *(undefined8 *)(param_2 + 0x200);
  *(undefined8 *)(param_2 + 0x260) = *(undefined8 *)(param_2 + 0x208);
  *(undefined4 *)(param_2 + 0x268) = *(undefined4 *)(param_2 + 0x210);
  *(undefined4 *)(param_2 + 0x26c) = *(undefined4 *)(param_2 + 0x214);
  *(undefined4 *)(param_2 + 0x270) = *(undefined4 *)(param_2 + 0x218);
  *(undefined4 *)(param_2 + 0x274) = *(undefined4 *)(param_2 + 0x21c);
  *(undefined8 *)(param_2 + 0x278) = *(undefined8 *)(param_2 + 0x220);
  *(uint *)(param_2 + 0x3b8) = *(uint *)(param_2 + 0x3b8) & 0xf8000008;
  *(uint *)(param_2 + 0x3b8) = *(uint *)(param_2 + 0x3b8) | 8;
  uVar1 = *(uint *)(param_2 + 0x3c0);
  *(uint *)(param_2 + 0x3c0) = uVar1 | 0x2400;
  if (DAT_1410971b3 != '\0') {
    *(uint *)(param_2 + 0x3c0) = uVar1 | 0xe400;
  }
  cVar2 = FUN_140510f40(param_2 + 0x228);
  if (cVar2 == '\0') {
    FUN_14029dca0("seStarBrowser::CreateSystem(): Error creating planetary system\n");
    if (*(longlong *)(param_2 + 0x3b0) != 0) {
      (*DAT_140800db8)();
      *(undefined8 *)(param_2 + 0x3b0) = 0;
    }
    *(uint *)(param_2 + 0x3b8) = *(uint *)(param_2 + 0x3b8) & 0xc8000000;
    *(uint *)(param_2 + 0x3b8) = *(uint *)(param_2 + 0x3b8) | 0x8000000;
    *(byte *)(param_2 + 0x3bc) = *(byte *)(param_2 + 0x3bc) & 0xfe;
    return 0;
  }
  *(uint *)(param_2 + 0x3b8) = *(uint *)(param_2 + 0x3b8) & 0xffffff63;
  *(uint *)(param_2 + 0x3b8) = *(uint *)(param_2 + 0x3b8) | 1;
  *(byte *)(param_2 + 0x3bc) = *(byte *)(param_2 + 0x3bc) & 0xfe;
  *(undefined2 *)(param_2 + 0x1f8) = *(undefined2 *)(param_2 + 0x2d8);
  *(undefined2 *)(param_2 + 0x1fa) = *(undefined2 *)(param_2 + 0x2dc);
  *(undefined4 *)(param_2 + 0x1fc) = 0;
  FUN_140416890(extraout_XMM0_Da,param_2,&DAT_1410971a8);
  FUN_140510b20(param_2 + 0x228);
  LOCK();
  DAT_141071334 = DAT_141071334 + 1;
  UNLOCK();
  if (0 < *(short *)(param_2 + 0x1fe)) {
    LOCK();
    DAT_141071338 = DAT_141071338 + 1;
    UNLOCK();
  }
  return 1;
}



/* 1404153e0  FUN_1404153e0  size=292 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 292 bytes, 65 instrs, 5 branches; api: FUN_14014aa00; text: "%1.5g"; callers:
   4, callees: 5 */

void FUN_1404153e0(longlong param_1)

{
  double dVar1;
  longlong lVar2;
  undefined1 auStackY_68 [32];
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  dVar1 = *(double *)(param_1 + 0x5c0);
  if (*(int *)(param_1 + 0x26510) != 0) {
    dVar1 = dVar1 / 0.3066011287849475;
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",(double)(float)dVar1);
  lVar2 = -1;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar2 * 2) != 0);
  FUN_14001f2d0(local_30);
  FUN_14001cba0(param_1 + 0x1d18,local_30);
  if (7 < (ulonglong)local_30[3]) {
    if (0xfff < local_30[3] * 2 + 2U) {
      if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140415510  FUN_140415510  size=318 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 318 bytes, 68 instrs, 4 branches; api: FUN_14014aa00; text: "%s: %i/%i/%i";
   callers: 3, callees: 5 */

void FUN_140415510(longlong param_1)

{
  longlong lVar1;
  undefined1 auStackY_78 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_78;
  FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%s: %i/%i/%i");
  lVar1 = -1;
  local_38[0] = 0;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0;
  do {
    lVar1 = lVar1 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar1 * 2) != 0);
  FUN_14001f2d0(local_38);
  FUN_14001cba0(param_1 + 0x1710,local_38);
  if (7 < (ulonglong)local_38[3]) {
    if (0xfff < local_38[3] * 2 + 2U) {
      if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  (**(code **)(*(longlong *)(param_1 + 0x14a0) + 0x98))(param_1 + 0x14a0);
  return;
}



/* 140415660  FUN_140415660  size=488 */

/* [analysis] engine; 488 bytes, 107 instrs, 0 branches; callers: 2, callees: 0 */

void FUN_140415660(longlong param_1)

{
  int iVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  
  *(byte *)(param_1 + 0x28c0) = *(byte *)(param_1 + 0x28c0) & 0xef;
  iVar1 = *(int *)(param_1 + 0x26580);
  bVar2 = 0;
  if (iVar1 == 0) {
    bVar2 = 0x10;
  }
  *(byte *)(param_1 + 0x2ba8) = *(byte *)(param_1 + 0x2ba8) & 0xef;
  *(byte *)(param_1 + 0x28c0) = *(byte *)(param_1 + 0x28c0) | bVar2;
  bVar2 = 0;
  if (iVar1 == 1) {
    bVar2 = 0x10;
  }
  *(byte *)(param_1 + 0x2e90) = *(byte *)(param_1 + 0x2e90) & 0xef;
  *(byte *)(param_1 + 0x2ba8) = *(byte *)(param_1 + 0x2ba8) | bVar2;
  bVar2 = 0;
  if (iVar1 == 2) {
    bVar2 = 0x10;
  }
  *(byte *)(param_1 + 0x3178) = *(byte *)(param_1 + 0x3178) & 0xef;
  *(byte *)(param_1 + 0x2e90) = *(byte *)(param_1 + 0x2e90) | bVar2;
  bVar2 = 0;
  if (iVar1 == 3) {
    bVar2 = 0x10;
  }
  *(byte *)(param_1 + 0x3460) = *(byte *)(param_1 + 0x3460) & 0xef;
  *(byte *)(param_1 + 0x3178) = *(byte *)(param_1 + 0x3178) | bVar2;
  bVar2 = 0;
  if (iVar1 == 4) {
    bVar2 = 0x10;
  }
  *(byte *)(param_1 + 0x3748) = *(byte *)(param_1 + 0x3748) & 0xef;
  *(byte *)(param_1 + 0x3460) = *(byte *)(param_1 + 0x3460) | bVar2;
  bVar2 = 0;
  if (iVar1 == 5) {
    bVar2 = 0x10;
  }
  *(byte *)(param_1 + 0x3a30) = *(byte *)(param_1 + 0x3a30) & 0xef;
  *(byte *)(param_1 + 0x3748) = *(byte *)(param_1 + 0x3748) | bVar2;
  bVar2 = 0;
  if (iVar1 == 6) {
    bVar2 = 0x10;
  }
  *(byte *)(param_1 + 0x3d18) = *(byte *)(param_1 + 0x3d18) & 0xef;
  *(byte *)(param_1 + 0x3a30) = *(byte *)(param_1 + 0x3a30) | bVar2;
  bVar2 = 0;
  if (iVar1 == 7) {
    bVar2 = 0x10;
  }
  *(byte *)(param_1 + 0x4000) = *(byte *)(param_1 + 0x4000) & 0xef;
  *(byte *)(param_1 + 0x3d18) = *(byte *)(param_1 + 0x3d18) | bVar2;
  bVar2 = 0;
  if (iVar1 == 8) {
    bVar2 = 0x10;
  }
  *(byte *)(param_1 + 0x4000) = *(byte *)(param_1 + 0x4000) | bVar2;
  *(uint *)(param_1 + 0x28bc) = *(uint *)(param_1 + 0x28bc) & 0xffffff9f;
  iVar4 = (*(int *)(param_1 + 0x26584) != 0) + 1;
  iVar3 = 0;
  if (iVar1 == 0) {
    iVar3 = iVar4;
  }
  *(uint *)(param_1 + 0x2ba4) = *(uint *)(param_1 + 0x2ba4) & 0xffffff9f;
  *(uint *)(param_1 + 0x28bc) = *(uint *)(param_1 + 0x28bc) | iVar3 << 5;
  iVar3 = 0;
  if (iVar1 == 1) {
    iVar3 = iVar4;
  }
  *(uint *)(param_1 + 0x2e8c) = *(uint *)(param_1 + 0x2e8c) & 0xffffff9f;
  *(uint *)(param_1 + 0x2ba4) = *(uint *)(param_1 + 0x2ba4) | iVar3 << 5;
  iVar3 = 0;
  if (iVar1 == 2) {
    iVar3 = iVar4;
  }
  *(uint *)(param_1 + 0x3174) = *(uint *)(param_1 + 0x3174) & 0xffffff9f;
  *(uint *)(param_1 + 0x2e8c) = *(uint *)(param_1 + 0x2e8c) | iVar3 << 5;
  iVar3 = 0;
  if (iVar1 == 3) {
    iVar3 = iVar4;
  }
  *(uint *)(param_1 + 0x345c) = *(uint *)(param_1 + 0x345c) & 0xffffff9f;
  *(uint *)(param_1 + 0x3174) = *(uint *)(param_1 + 0x3174) | iVar3 << 5;
  iVar3 = 0;
  if (iVar1 == 4) {
    iVar3 = iVar4;
  }
  *(uint *)(param_1 + 0x3744) = *(uint *)(param_1 + 0x3744) & 0xffffff9f;
  *(uint *)(param_1 + 0x345c) = *(uint *)(param_1 + 0x345c) | iVar3 << 5;
  iVar3 = 0;
  if (iVar1 == 5) {
    iVar3 = iVar4;
  }
  *(uint *)(param_1 + 0x3a2c) = *(uint *)(param_1 + 0x3a2c) & 0xffffff9f;
  *(uint *)(param_1 + 0x3744) = *(uint *)(param_1 + 0x3744) | iVar3 << 5;
  iVar3 = 0;
  if (iVar1 == 6) {
    iVar3 = iVar4;
  }
  *(uint *)(param_1 + 0x3d14) = *(uint *)(param_1 + 0x3d14) & 0xffffff9f;
  *(uint *)(param_1 + 0x3a2c) = *(uint *)(param_1 + 0x3a2c) | iVar3 << 5;
  iVar3 = 0;
  if (iVar1 == 7) {
    iVar3 = iVar4;
  }
  *(uint *)(param_1 + 0x3ffc) = *(uint *)(param_1 + 0x3ffc) & 0xffffff9f;
  *(uint *)(param_1 + 0x3d14) = *(uint *)(param_1 + 0x3d14) | iVar3 << 5;
  iVar3 = 0;
  if (iVar1 == 8) {
    iVar3 = iVar4;
  }
  *(uint *)(param_1 + 0x3ffc) = *(uint *)(param_1 + 0x3ffc) | iVar3 << 5;
  return;
}



/* 140415850  FUN_140415850  size=141 */

/* [analysis] engine; 141 bytes, 37 instrs, 6 branches; callers: 0, callees: 4 */

void FUN_140415850(longlong param_1,int param_2)

{
  if (*(int *)(param_1 + 0x5cc) < 1) {
    return;
  }
  if (*(int *)(param_1 + 0x26580) == param_2) {
    *(uint *)(param_1 + 0x26584) = (uint)(*(int *)(param_1 + 0x26584) == 0);
  }
  else {
    *(int *)(param_1 + 0x26580) = param_2;
    switch(param_2) {
    case 0:
    case 1:
    case 2:
    case 4:
      *(undefined4 *)(param_1 + 0x26584) = 0;
      break;
    case 3:
    case 5:
    case 6:
    case 7:
    case 8:
      *(undefined4 *)(param_1 + 0x26584) = 1;
    }
  }
  FUN_1404167d0(param_1);
  FUN_140415910(param_1);
  FUN_140418d30(param_1);
  FUN_140415660(param_1);
  return;
}



/* 140415910  FUN_140415910  size=1002 */

/* [analysis] engine; 1002 bytes, 175 instrs, 32 branches; callers: 5, callees: 1 */

void FUN_140415910(longlong param_1)

{
  undefined1 *puVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  
  if ((*(byte *)(param_1 + 0x6290) & 4) == 0) {
    iVar3 = *(int *)(param_1 + 0x5cc);
  }
  else {
    iVar3 = *(int *)(param_1 + 0x5d8);
  }
  if (iVar3 < 1) {
    return;
  }
  if (*(int *)(param_1 + 0x26584) == 0) {
    switch(*(undefined4 *)(param_1 + 0x26580)) {
    case 0:
      *(undefined1 **)(param_1 + 0x26630) = &LAB_140426630;
      *(undefined1 **)(param_1 + 0x26638) = &LAB_140426600;
      uVar2 = *(undefined8 *)(param_1 + 0x26588);
      break;
    case 1:
      *(undefined1 **)(param_1 + 0x26630) = &LAB_140426420;
      *(undefined1 **)(param_1 + 0x26638) = &LAB_1404263c0;
      uVar2 = *(undefined8 *)(param_1 + 0x26590);
      break;
    case 2:
      *(undefined1 **)(param_1 + 0x26630) = &LAB_1404265c0;
      *(undefined1 **)(param_1 + 0x26638) = &LAB_140426580;
      uVar2 = *(undefined8 *)(param_1 + 0x26598);
      break;
    case 3:
      *(undefined1 **)(param_1 + 0x26630) = &LAB_140426540;
      *(undefined1 **)(param_1 + 0x26638) = &LAB_140426500;
      uVar2 = *(undefined8 *)(param_1 + 0x265a0);
      break;
    case 4:
      *(undefined1 **)(param_1 + 0x26630) = &LAB_1404264c0;
      *(undefined1 **)(param_1 + 0x26638) = &LAB_140426480;
      uVar2 = *(undefined8 *)(param_1 + 0x265a8);
      break;
    case 5:
      *(undefined1 **)(param_1 + 0x26630) = &LAB_140426340;
      *(undefined1 **)(param_1 + 0x26638) = &LAB_1404262c0;
      uVar2 = *(undefined8 *)(param_1 + 0x265b0);
      break;
    case 6:
      *(undefined1 **)(param_1 + 0x26630) = &LAB_140426240;
      *(undefined1 **)(param_1 + 0x26638) = &LAB_1404261c0;
      uVar2 = *(undefined8 *)(param_1 + 0x265b8);
      break;
    case 7:
      *(undefined1 **)(param_1 + 0x26630) = &LAB_140426140;
      *(undefined1 **)(param_1 + 0x26638) = &LAB_1404260c0;
      uVar2 = *(undefined8 *)(param_1 + 0x265c0);
      break;
    case 8:
      *(undefined1 **)(param_1 + 0x26630) = &LAB_140426030;
      puVar1 = &LAB_140425fa0;
LAB_140415c34:
      *(undefined1 **)(param_1 + 0x26638) = puVar1;
      uVar2 = *(undefined8 *)(param_1 + 0x265c8);
      break;
    default:
      goto switchD_140415969_default;
    }
  }
  else {
    if (*(int *)(param_1 + 0x26584) != 1) goto switchD_140415969_default;
    switch(*(undefined4 *)(param_1 + 0x26580)) {
    case 0:
      *(undefined1 **)(param_1 + 0x26630) = &LAB_140426600;
      *(undefined1 **)(param_1 + 0x26638) = &LAB_140426630;
      uVar2 = *(undefined8 *)(param_1 + 0x26588);
      break;
    case 1:
      *(undefined1 **)(param_1 + 0x26630) = &LAB_1404263c0;
      *(undefined1 **)(param_1 + 0x26638) = &LAB_140426420;
      uVar2 = *(undefined8 *)(param_1 + 0x26590);
      break;
    case 2:
      *(undefined1 **)(param_1 + 0x26630) = &LAB_140426580;
      *(undefined1 **)(param_1 + 0x26638) = &LAB_1404265c0;
      uVar2 = *(undefined8 *)(param_1 + 0x26598);
      break;
    case 3:
      *(undefined1 **)(param_1 + 0x26630) = &LAB_140426500;
      *(undefined1 **)(param_1 + 0x26638) = &LAB_140426540;
      uVar2 = *(undefined8 *)(param_1 + 0x265a0);
      break;
    case 4:
      *(undefined1 **)(param_1 + 0x26630) = &LAB_140426480;
      *(undefined1 **)(param_1 + 0x26638) = &LAB_1404264c0;
      uVar2 = *(undefined8 *)(param_1 + 0x265a8);
      break;
    case 5:
      *(undefined1 **)(param_1 + 0x26630) = &LAB_1404262c0;
      *(undefined1 **)(param_1 + 0x26638) = &LAB_140426340;
      uVar2 = *(undefined8 *)(param_1 + 0x265b0);
      break;
    case 6:
      *(undefined1 **)(param_1 + 0x26630) = &LAB_1404261c0;
      *(undefined1 **)(param_1 + 0x26638) = &LAB_140426240;
      uVar2 = *(undefined8 *)(param_1 + 0x265b8);
      break;
    case 7:
      *(undefined1 **)(param_1 + 0x26630) = &LAB_1404260c0;
      *(undefined1 **)(param_1 + 0x26638) = &LAB_140426140;
      uVar2 = *(undefined8 *)(param_1 + 0x265c0);
      break;
    case 8:
      *(undefined1 **)(param_1 + 0x26630) = &LAB_140425fa0;
      puVar1 = &LAB_140426030;
      goto LAB_140415c34;
    default:
      goto switchD_140415969_default;
    }
  }
  *(undefined8 *)(param_1 + 0x265d0) = uVar2;
switchD_140415969_default:
  iVar4 = 0;
  if ((*(byte *)(param_1 + 0x6290) & 4) == 0) {
    if (0 < *(int *)(param_1 + 0x5cc)) {
      lVar5 = 0;
      do {
        *(int *)(lVar5 + *(longlong *)(param_1 + 0x265d8)) = iVar4;
        iVar4 = iVar4 + 1;
        lVar5 = lVar5 + 4;
      } while (iVar4 < *(int *)(param_1 + 0x5cc));
    }
  }
  else if (0 < *(int *)(param_1 + 0x5cc)) {
    lVar6 = 0;
    lVar5 = 0;
    do {
      if (0 < *(short *)((longlong)*(int *)(lVar5 + *(longlong *)(param_1 + 0x265d0)) * 0x2de8 +
                         0x1fe + *(longlong *)(param_1 + 0x5e0))) {
        *(int *)(lVar6 + *(longlong *)(param_1 + 0x265d8)) = iVar4;
        lVar6 = lVar6 + 4;
      }
      iVar4 = iVar4 + 1;
      lVar5 = lVar5 + 4;
    } while (iVar4 < *(int *)(param_1 + 0x5cc));
    FUN_140415d50(param_1,0,iVar3 + -1);
    return;
  }
  FUN_140415d50(param_1,0,iVar3 + -1);
  return;
}



/* 140415d50  FUN_140415d50  size=462 */

/* [analysis] engine; 462 bytes, 117 instrs, 10 branches; callers: 3, callees: 0 */

void FUN_140415d50(longlong param_1,int param_2,int param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  uint uVar10;
  ulonglong uVar11;
  
  uVar8 = (ulonglong)param_2;
  uVar9 = uVar8;
  do {
    lVar6 = (longlong)param_3;
    uVar11 = uVar9 & 0xffffffff;
    iVar5 = param_3 + (int)uVar9;
    if (iVar5 < 0) {
      iVar5 = iVar5 + 1;
    }
    uVar2 = *(undefined4 *)
             (*(longlong *)(param_1 + 0x265d0) +
             (longlong)*(int *)(*(longlong *)(param_1 + 0x265d8) + (longlong)(iVar5 >> 1) * 4) * 4);
    iVar5 = param_3;
    do {
      uVar10 = (uint)uVar11;
      lVar1 = uVar8 * 4;
      cVar4 = (**(code **)(param_1 + 0x26630))
                        (*(undefined4 *)
                          (*(longlong *)(param_1 + 0x265d0) +
                          (longlong)*(int *)(*(longlong *)(param_1 + 0x265d8) + lVar1) * 4),uVar2,
                         *(undefined8 *)(param_1 + 0x5e0));
      while (cVar4 != '\0') {
        lVar1 = lVar1 + 4;
        uVar10 = (int)uVar11 + 1;
        uVar11 = (ulonglong)uVar10;
        uVar8 = uVar8 + 1;
        cVar4 = (**(code **)(param_1 + 0x26630))
                          (*(undefined4 *)
                            (*(longlong *)(param_1 + 0x265d0) +
                            (longlong)*(int *)(*(longlong *)(param_1 + 0x265d8) + lVar1) * 4),uVar2,
                           *(undefined8 *)(param_1 + 0x5e0));
      }
      lVar1 = lVar6 * 4;
      cVar4 = (**(code **)(param_1 + 0x26638))
                        (*(undefined4 *)
                          (*(longlong *)(param_1 + 0x265d0) +
                          (longlong)*(int *)(*(longlong *)(param_1 + 0x265d8) + lVar1) * 4),uVar2,
                         *(undefined8 *)(param_1 + 0x5e0));
      while (cVar4 != '\0') {
        lVar1 = lVar1 + -4;
        iVar5 = iVar5 + -1;
        lVar6 = lVar6 + -1;
        cVar4 = (**(code **)(param_1 + 0x26638))
                          (*(undefined4 *)
                            (*(longlong *)(param_1 + 0x265d0) +
                            (longlong)*(int *)(*(longlong *)(param_1 + 0x265d8) + lVar1) * 4),uVar2,
                           *(undefined8 *)(param_1 + 0x5e0));
      }
      if (lVar6 < (longlong)uVar8) break;
      uVar10 = uVar10 + 1;
      uVar11 = (ulonglong)uVar10;
      lVar1 = *(longlong *)(param_1 + 0x265d0);
      iVar5 = iVar5 + -1;
      lVar7 = (longlong)*(int *)(*(longlong *)(param_1 + 0x265d8) + uVar8 * 4);
      uVar8 = uVar8 + 1;
      uVar3 = *(undefined4 *)(lVar1 + lVar7 * 4);
      *(undefined4 *)(lVar1 + lVar7 * 4) =
           *(undefined4 *)
            (lVar1 + (longlong)*(int *)(*(longlong *)(param_1 + 0x265d8) + lVar6 * 4) * 4);
      lVar1 = lVar6 * 4;
      lVar6 = lVar6 + -1;
      *(undefined4 *)
       (*(longlong *)(param_1 + 0x265d0) +
       (longlong)*(int *)(*(longlong *)(param_1 + 0x265d8) + lVar1) * 4) = uVar3;
    } while ((longlong)uVar8 <= lVar6);
    if ((int)uVar9 < iVar5) {
      FUN_140415d50(param_1,uVar9 & 0xffffffff,iVar5);
    }
    if (param_3 <= (int)uVar10) {
      return;
    }
    uVar9 = (ulonglong)uVar10;
  } while( true );
}



/* 140415f30  FUN_140415f30  size=66 */

/* [analysis] engine; 66 bytes, 18 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140415f30(longlong param_1)

{
  if (*(char *)(param_1 + 0x26640) == '\0') {
    return;
  }
  DAT_1419d5b0c = 1;
  FUN_140598ac0(0,0,0);
                    /* WARNING: Could not recover jumptable at 0x000140415f65. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)(param_1 + 0x10) + 0xb0))(param_1 + 0x10);
  return;
}



/* 140415f80  seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(void)___ptr64>::seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(void)___ptr64>_Constructor_or_Destructor  size=734 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 734 bytes, 158 instrs, 11 branches; api: FUN_14014aa00; text: "NearStars.txt";
   callers: 0, callees: 9 */

void seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(void)___ptr64>::
     seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(void)___ptr64>_Constructor_or_Destructor
               (undefined8 param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 ****ppppuVar3;
  undefined2 *puVar4;
  ulonglong uVar5;
  undefined8 *puVar6;
  undefined1 auStackY_98 [32];
  undefined2 local_60;
  undefined6 uStack_5e;
  undefined8 local_50;
  ulonglong local_48;
  undefined8 ****local_40;
  undefined8 uStack_38;
  ulonglong local_30;
  ulonglong local_28;
  ulonglong local_20;
  
  lVar2 = DAT_140d94988;
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_98;
  if (0x7fffffffffffffffU - DAT_140d94988 < 0xd) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar6 = &DAT_140d94978;
  if (0xf < DAT_140d94990) {
    puVar6 = DAT_140d94978;
  }
  local_40 = (undefined8 ****)0x0;
  uStack_38 = 0;
  uVar1 = DAT_140d94988 + 0xd;
  uVar5 = 0xf;
  ppppuVar3 = &local_40;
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
    local_40 = ppppuVar3;
  }
  local_30 = uVar1;
  local_28 = uVar5;
  FUN_1405f3b80(ppppuVar3,puVar6,lVar2);
  *(undefined8 *)((longlong)ppppuVar3 + lVar2) = 0x726174537261654e;
  *(undefined4 *)((longlong)ppppuVar3 + lVar2 + 8) = 0x78742e73;
  *(undefined1 *)((longlong)ppppuVar3 + lVar2 + 0xc) = 0x74;
  *(undefined1 *)((longlong)ppppuVar3 + uVar1) = 0;
  FUN_1402549e0(&local_60,&local_40);
  DAT_140d81b70 = 0;
  puVar4 = &local_60;
  if (7 < local_48) {
    puVar4 = (undefined2 *)CONCAT62(uStack_5e,local_60);
  }
  FUN_140018ff0(&DAT_140d81b50,puVar4);
  FUN_140361440(&DAT_140d81250);
  _DAT_140d81b48 = &DAT_1407f1f9c;
  _DAT_140d80e38 = &DAT_1407f1f8c;
  (**(code **)(DAT_140d80c90 + 0x98))(&DAT_140d80c90);
  _DAT_140d80888 = &DAT_1407f1f6c;
  (**(code **)(DAT_140d806e0 + 0x98))(&DAT_140d806e0);
  (**(code **)(DAT_140d806e0 + 0xa8))(&DAT_140d806e0);
  DAT_140850628 = &DAT_140d806d0;
  if (7 < local_48) {
    if (0xfff < local_48 * 2 + 2) {
      if (0x1f < (CONCAT62(uStack_5e,local_60) - *(longlong *)(CONCAT62(uStack_5e,local_60) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_50 = 0;
  local_48 = 7;
  local_60 = 0;
  if (0xf < local_28) {
    if (0xfff < local_28 + 1) {
      if (0x1f < (ulonglong)((longlong)local_40 + (-8 - (longlong)local_40[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (DAT_140d81b78 != (undefined8 *)0x0) {
    thunk_FUN_14014aa00(DAT_140d81b78,8);
  }
  DAT_140d81b78 = operator_new(0x18);
  *DAT_140d81b78 = &vftable;
  DAT_140d81b78[1] = param_1;
  DAT_140d81b78[2] = FUN_140416270;
  return;
}



/* 140416270  FUN_140416270  size=1303 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1303 bytes, 314 instrs, 31 branches; api: FUN_14014aa00; text: "Class
   Distance        Luminosity      App.magn      Mult  Plan ..." "%-8s" "  % 12.6E  % 12.6E  % 12.6E
   %4i  %4i  %4i    " "seStarBrowser::SaveFindData"; callers: 0, callees: 9 */

void FUN_140416270(longlong param_1)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 ****ppppuVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 uVar8;
  undefined1 auStackY_e8 [32];
  undefined8 ****local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulonglong uStack_78;
  longlong local_70 [7];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  if ((*(byte *)(param_1 + 0x6290) & 4) == 0) {
    iVar4 = *(int *)(param_1 + 0x5cc);
  }
  else {
    iVar4 = *(int *)(param_1 + 0x5d8);
  }
  if ((0 < iVar4) && (DAT_140d81b60 != 0)) {
    local_70[0] = 0;
    local_70[1] = 0;
    local_70[2] = 0;
    local_70[3] = 0;
    FUN_14001f2d0(local_70,
                  L"Class        Distance        Luminosity      App.magn      Mult  Plan  Life   Name\n"
                  ,0x53);
    lVar5 = 0;
    do {
      lVar6 = (longlong)
              *(int *)(*(longlong *)(param_1 + 0x265d0) +
                      (longlong)*(int *)(*(longlong *)(param_1 + 0x265d8) + lVar5 * 4) * 4) * 0x2de8
              + *(longlong *)(param_1 + 0x5e0);
      FUN_1401dc7c0(lVar6 + 0x200,local_70 + 4,0);
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800);
      if (7 < local_38) {
        if ((0xfff < local_38 * 2 + 2) &&
           (0x1f < (local_70[4] - *(longlong *)(local_70[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_90 = (undefined8 ****)0x0;
      uStack_88 = 0;
      local_80 = 0;
      uStack_78 = 0;
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar7 * 2) != 0);
      FUN_14001f2d0(&local_90);
      ppppuVar3 = &local_90;
      if (7 < uStack_78) {
        ppppuVar3 = local_90;
      }
      FUN_1400225a0(local_70,ppppuVar3);
      if (7 < uStack_78) {
        if ((0xfff < uStack_78 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1]))))
        goto LAB_14041674e;
        thunk_FUN_14014aa00();
      }
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,
                    L"  % 12.6E  % 12.6E  % 12.6E  %4i  %4i  %4i    ");
      local_90 = (undefined8 ****)0x0;
      uStack_88 = 0;
      local_80 = 0;
      uStack_78 = 0;
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar7 * 2) != 0);
      FUN_14001f2d0(&local_90);
      ppppuVar3 = &local_90;
      if (7 < uStack_78) {
        ppppuVar3 = local_90;
      }
      uVar8 = FUN_1400225a0(local_70,ppppuVar3);
      if (7 < uStack_78) {
        if ((0xfff < uStack_78 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
LAB_14041674e:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        uVar8 = thunk_FUN_14014aa00();
      }
      puVar2 = (undefined8 *)FUN_1401972b0(uVar8,local_70 + 4,lVar6);
      if (7 < (ulonglong)puVar2[3]) {
        puVar2 = (undefined8 *)*puVar2;
      }
      FUN_1400225a0(local_70,puVar2);
      if (7 < local_38) {
        if ((0xfff < local_38 * 2 + 2) &&
           (0x1f < (local_70[4] - *(longlong *)(local_70[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      FUN_1400225a0(local_70,&DAT_140682938);
      lVar5 = lVar5 + 1;
    } while (lVar5 < iVar4);
    FUN_1402542a0(local_70 + 4,&DAT_140d81b50);
    FUN_1402542a0(&local_90,local_70);
    cVar1 = FUN_140298870(local_70 + 4,&local_90);
    if (0xf < uStack_78) {
      ppppuVar3 = local_90;
      if ((0xfff < uStack_78 + 1) &&
         (ppppuVar3 = (undefined8 ****)local_90[-1],
         0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)ppppuVar3)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(ppppuVar3);
    }
    if (0xf < local_38) {
      if ((0xfff < local_38 + 1) && (0x1f < (local_70[4] - *(longlong *)(local_70[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (cVar1 != '\0') {
      DAT_140d81b70 = 1;
    }
    if (7 < (ulonglong)local_70[3]) {
      if ((0xfff < local_70[3] * 2 + 2U) &&
         (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1404167a0  FUN_1404167a0  size=35 */

/* [analysis] engine; 35 bytes, 10 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_1404167a0(undefined8 param_1)

{
  FUN_1404167d0();
  FUN_140415910(param_1);
  FUN_140418d30(param_1);
  return;
}



/* 1404167d0  FUN_1404167d0  size=99 */

/* [analysis] engine; 99 bytes, 22 instrs, 3 branches; callers: 4, callees: 0 */

void FUN_1404167d0(longlong param_1)

{
  int iVar1;
  
  if ((*(byte *)(param_1 + 0x6290) & 4) == 0) {
    iVar1 = *(int *)(param_1 + 0x5cc);
  }
  else {
    iVar1 = *(int *)(param_1 + 0x5d8);
  }
  iVar1 = iVar1 - *(int *)(param_1 + 0x4bb0);
  *(int *)(param_1 + 0x5fe8) = iVar1;
  *(undefined4 *)(param_1 + 0x5fd8) = 0;
  if (iVar1 < 0) {
    *(undefined4 *)(param_1 + 0x5fe8) = 0;
  }
  *(undefined4 *)(param_1 + 0x265e8) = 0;
  (**(code **)(*(longlong *)(param_1 + 0x4c00) + 0x98))();
  *(undefined8 *)(param_1 + 0x4bec) = 0xffffffffffffffff;
  return;
}



/* 140416890  FUN_140416890  size=3445 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 3445 bytes, 832 instrs, 142 branches; api: FUN_14014aa00; callers: 2, callees:
   8 */

void FUN_140416890(undefined8 param_1,longlong param_2,char *param_3)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined *puVar4;
  char cVar5;
  char cVar6;
  undefined8 uVar7;
  longlong *plVar8;
  longlong lVar9;
  uint uVar10;
  undefined8 *******pppppppuVar11;
  longlong lVar12;
  longlong lVar13;
  undefined1 auStackY_148 [32];
  int local_114;
  int local_110;
  longlong local_108;
  longlong local_100;
  undefined2 local_f8;
  undefined6 uStack_f6;
  undefined8 local_e8;
  ulonglong uStack_e0;
  undefined8 *******local_d8;
  longlong lStack_d0;
  longlong local_c8;
  ulonglong uStack_c0;
  longlong local_b8;
  longlong lStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined8 *******local_98;
  longlong lStack_90;
  longlong local_88;
  ulonglong uStack_80;
  longlong local_78 [3];
  ulonglong local_60;
  ulonglong local_58;
  
  puVar4 = PTR_DAT_14075eba8;
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_148;
  bVar1 = param_3[7];
  if (bVar1 != 0) {
    if (bVar1 == 9) {
      if (*(int *)(param_2 + 0x2d8) < 8) {
        return;
      }
    }
    else if (*(int *)(param_2 + 0x2d8) != bVar1 - 1) {
      return;
    }
  }
  bVar1 = param_3[8];
  if (bVar1 != 0) {
    if (bVar1 == 0xb) {
      if (*(int *)(param_2 + 0x2dc) < 10) {
        return;
      }
    }
    else if (*(int *)(param_2 + 0x2dc) != bVar1 - 1) {
      return;
    }
  }
  if (((*(byte *)(param_2 + 0x3b8) & 1) != 0) &&
     ((*(longlong *)(param_2 + 0x39c) != *(longlong *)(PTR_DAT_14075eba8 + 0x1750) ||
      (*(longlong *)(param_2 + 0x3a4) != *(longlong *)(PTR_DAT_14075eba8 + 0x1758))))) {
    FUN_1404e8290(param_2 + 0x228,0,PTR_DAT_14075eba8 + 0x1750,0);
    uVar7 = *(undefined8 *)(puVar4 + 0x1758);
    *(undefined8 *)(param_2 + 0x39c) = *(undefined8 *)(puVar4 + 0x1750);
    *(undefined8 *)(param_2 + 0x3a4) = uVar7;
  }
  local_110 = 0;
  if (0 < *(int *)(param_2 + 0x2d0)) {
    local_100 = 0;
    do {
      lVar12 = local_100 * 0x37a0 + *(longlong *)(param_2 + 0x308);
      if (*(short *)(lVar12 + 0x11be) != 0) {
        if (*(short *)(param_2 + 0x1fc) < 0x32) {
          FUN_140517730(param_2 + 0x228,local_78,local_110,0x140000001);
          uVar7 = FUN_1404db0f0(lVar12,&local_98);
          plVar8 = (longlong *)FUN_1400225a0(uVar7,&DAT_140687e30,1);
          local_b8 = *plVar8;
          lStack_b0 = plVar8[1];
          local_a8 = (undefined4)plVar8[2];
          uStack_a4 = *(undefined4 *)((longlong)plVar8 + 0x14);
          uStack_a0 = (undefined4)plVar8[3];
          uStack_9c = *(undefined4 *)((longlong)plVar8 + 0x1c);
          plVar8[2] = 0;
          plVar8[3] = 7;
          *(undefined2 *)plVar8 = 0;
          FUN_140023d30(&local_f8,local_a8,&local_b8);
          plVar8 = (longlong *)FUN_1400225a0(&local_f8,&DAT_140682938,1);
          local_d8 = (undefined8 *******)*plVar8;
          lStack_d0 = plVar8[1];
          local_c8 = plVar8[2];
          uStack_c0 = plVar8[3];
          plVar8[2] = 0;
          plVar8[3] = 7;
          *(undefined2 *)plVar8 = 0;
          pppppppuVar11 = &local_d8;
          if (7 < uStack_c0) {
            pppppppuVar11 = local_d8;
          }
          FUN_1400225a0(param_2 + 0x40,pppppppuVar11);
          if (7 < uStack_c0) {
            if ((0xfff < uStack_c0 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (7 < uStack_e0) {
            if ((0xfff < uStack_e0 * 2 + 2) &&
               (0x1f < (CONCAT62(uStack_f6,local_f8) -
                       *(longlong *)(CONCAT62(uStack_f6,local_f8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_e8 = 0;
          uStack_e0 = 7;
          local_f8 = 0;
          if (7 < CONCAT44(uStack_9c,uStack_a0)) {
            if ((0xfff < CONCAT44(uStack_9c,uStack_a0) * 2 + 2) &&
               (0x1f < (local_b8 - *(longlong *)(local_b8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (7 < uStack_80) {
            if ((0xfff < uStack_80 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_88 = 0;
          uStack_80 = 7;
          local_98 = (undefined8 *******)((ulonglong)local_98 & 0xffffffffffff0000);
          if (7 < local_60) {
            if ((0xfff < local_60 * 2 + 2) &&
               (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          *(int *)(param_2 + 0x128 + (longlong)*(short *)(param_2 + 0x1fc) * 4) = local_110;
        }
        *(short *)(param_2 + 0x1fc) = *(short *)(param_2 + 0x1fc) + 1;
      }
      cVar6 = *param_3;
      if (cVar6 == '\0') {
        if (3 < *(int *)(lVar12 + 0x20)) goto LAB_140416ca1;
        goto LAB_14041725e;
      }
      if (cVar6 == '\x01') {
        iVar2 = *(int *)(lVar12 + 0x20);
joined_r0x000140416c89:
        if ((iVar2 != 4) && (iVar2 != 6)) goto LAB_14041725e;
      }
      else if (cVar6 == '\x02') {
        if ((*(int *)(lVar12 + 0x20) != 5) && (*(int *)(lVar12 + 0x20) != 7)) goto LAB_14041725e;
      }
      else if (cVar6 == '\x03') {
        iVar2 = *(int *)(lVar12 + 0x20);
        goto joined_r0x000140416c89;
      }
LAB_140416ca1:
      if (param_3[4] == '\0') {
LAB_140416dfd:
        if (cVar6 == '\0') {
          cVar5 = FUN_140417640();
          if (cVar5 != '\0') {
LAB_140416eea:
            if (cVar6 == '\x01') {
LAB_140416e33:
              if ((*(int *)(lVar12 + 0x1d08) == -1) ||
                 (local_108 = (longlong)*(int *)(lVar12 + 0x1d08) * 0x37a0 +
                              *(longlong *)(param_2 + 0x308), *(int *)(local_108 + 0x20) != 1)) {
                local_114 = *(int *)(lVar12 + 0x1d34);
                local_108 = lVar12;
              }
              else {
                local_114 = *(int *)(local_108 + 0x1d34) + -1;
              }
            }
            else if (cVar6 == '\x02') {
LAB_140416e84:
              lVar9 = (longlong)*(int *)(lVar12 + 0x1d08);
              if (*(int *)(lVar12 + 0x1d08) == -1) {
                lVar9 = -1;
              }
              else {
                local_108 = lVar9 * 0x37a0 + *(longlong *)(param_2 + 0x308);
                if (*(int *)(local_108 + 0x20) == 1) {
                  local_114 = *(int *)(local_108 + 0x1d34) + -1;
                  goto LAB_140416f44;
                }
              }
              local_108 = lVar9 * 0x37a0 + *(longlong *)(param_2 + 0x308);
              local_114 = *(int *)(local_108 + 0x1d34);
            }
            else if (cVar6 == '\x03') goto LAB_140416e33;
LAB_140416f44:
            if (cVar6 == '\0') {
LAB_140417282:
              if (*(short *)(param_2 + 0x1fe) < 0x32) {
                FUN_140517730(param_2 + 0x228,local_78,local_110,1);
                uVar7 = FUN_1404db0f0(lVar12,&local_d8);
                plVar8 = (longlong *)FUN_1400225a0(uVar7,&DAT_140687e30,1);
                local_b8 = *plVar8;
                lStack_b0 = plVar8[1];
                local_a8 = (undefined4)plVar8[2];
                uStack_a4 = *(undefined4 *)((longlong)plVar8 + 0x14);
                uStack_a0 = (undefined4)plVar8[3];
                uStack_9c = *(undefined4 *)((longlong)plVar8 + 0x1c);
                plVar8[2] = 0;
                plVar8[3] = 7;
                *(undefined2 *)plVar8 = 0;
                FUN_140023d30(&local_f8,local_a8,&local_b8);
                plVar8 = (longlong *)FUN_1400225a0(&local_f8,&DAT_140682938,1);
                local_98 = (undefined8 *******)*plVar8;
                lStack_90 = plVar8[1];
                local_88 = plVar8[2];
                uStack_80 = plVar8[3];
                plVar8[2] = 0;
                plVar8[3] = 7;
                *(undefined2 *)plVar8 = 0;
                pppppppuVar11 = &local_98;
                if (7 < uStack_80) {
                  pppppppuVar11 = local_98;
                }
                FUN_1400225a0(param_2 + 0x20,pppppppuVar11);
                if (7 < uStack_80) {
                  if ((0xfff < uStack_80 * 2 + 2) &&
                     (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
                    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                  }
                  thunk_FUN_14014aa00();
                }
                if (7 < uStack_e0) {
                  if ((0xfff < uStack_e0 * 2 + 2) &&
                     (0x1f < (CONCAT62(uStack_f6,local_f8) -
                             *(longlong *)(CONCAT62(uStack_f6,local_f8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                  }
                  thunk_FUN_14014aa00();
                }
                local_e8 = 0;
                uStack_e0 = 7;
                local_f8 = 0;
                if (7 < CONCAT44(uStack_9c,uStack_a0)) {
                  if ((0xfff < CONCAT44(uStack_9c,uStack_a0) * 2 + 2) &&
                     (0x1f < (local_b8 - *(longlong *)(local_b8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                  }
                  thunk_FUN_14014aa00();
                }
                if (7 < uStack_c0) {
                  if ((0xfff < uStack_c0 * 2 + 2) &&
                     (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])))) {
                    /* WARNING: Subroutine does not return */
                    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                  }
                  thunk_FUN_14014aa00();
                }
                local_c8 = 0;
                uStack_c0 = 7;
                local_d8 = (undefined8 *******)((ulonglong)local_d8 & 0xffffffffffff0000);
                if (7 < local_60) {
                  if ((0xfff < local_60 * 2 + 2) &&
                     (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                  }
                  thunk_FUN_14014aa00();
                }
                *(int *)(param_2 + 0x60 + (longlong)*(short *)(param_2 + 0x1fe) * 4) = local_110;
              }
              *(short *)(param_2 + 0x1fe) = *(short *)(param_2 + 0x1fe) + 1;
            }
            else {
              bVar1 = param_3[9];
              if (bVar1 == 0) {
LAB_140416f70:
                if (cVar6 != '\x03') goto LAB_140417282;
                if (0 < local_114) {
                  for (iVar2 = *(int *)(local_108 + 0x1d20); iVar2 != -1;
                      iVar2 = *(int *)((longlong)iVar2 * 0x37a0 + 0x1d1c + lVar9)) {
                    lVar9 = *(longlong *)(param_2 + 0x308);
                    lVar13 = (longlong)iVar2 * 0x37a0 + lVar9;
                    if ((lVar13 != lVar12) && (cVar6 = FUN_140417640(), cVar6 != '\0')) {
                      if (*(short *)(param_2 + 0x1fe) < 0x32) {
                        FUN_140517730(param_2 + 0x228,local_78,iVar2,1);
                        uVar7 = FUN_1404db0f0(lVar13,&local_d8);
                        plVar8 = (longlong *)FUN_1400225a0(uVar7,&DAT_140687e30,1);
                        local_b8 = *plVar8;
                        lStack_b0 = plVar8[1];
                        local_a8 = (undefined4)plVar8[2];
                        uStack_a4 = *(undefined4 *)((longlong)plVar8 + 0x14);
                        uStack_a0 = (undefined4)plVar8[3];
                        uStack_9c = *(undefined4 *)((longlong)plVar8 + 0x1c);
                        plVar8[2] = 0;
                        plVar8[3] = 7;
                        *(undefined2 *)plVar8 = 0;
                        FUN_140023d30(&local_f8,local_a8,&local_b8);
                        plVar8 = (longlong *)FUN_1400225a0(&local_f8,&DAT_140682938,1);
                        local_98 = (undefined8 *******)*plVar8;
                        lStack_90 = plVar8[1];
                        local_88 = plVar8[2];
                        uStack_80 = plVar8[3];
                        plVar8[2] = 0;
                        plVar8[3] = 7;
                        *(undefined2 *)plVar8 = 0;
                        pppppppuVar11 = &local_98;
                        if (7 < uStack_80) {
                          pppppppuVar11 = local_98;
                        }
                        FUN_1400225a0(param_2 + 0x20,pppppppuVar11);
                        if (7 < uStack_80) {
                          if ((0xfff < uStack_80 * 2 + 2) &&
                             (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1]))
                             )) {
                    /* WARNING: Subroutine does not return */
                            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                          }
                          thunk_FUN_14014aa00();
                        }
                        if (7 < uStack_e0) {
                          if ((0xfff < uStack_e0 * 2 + 2) &&
                             (0x1f < (CONCAT62(uStack_f6,local_f8) -
                                     *(longlong *)(CONCAT62(uStack_f6,local_f8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                          }
                          thunk_FUN_14014aa00();
                        }
                        local_e8 = 0;
                        uStack_e0 = 7;
                        local_f8 = 0;
                        if (7 < CONCAT44(uStack_9c,uStack_a0)) {
                          if ((0xfff < CONCAT44(uStack_9c,uStack_a0) * 2 + 2) &&
                             (0x1f < (local_b8 - *(longlong *)(local_b8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                          }
                          thunk_FUN_14014aa00();
                        }
                        if (7 < uStack_c0) {
                          if ((0xfff < uStack_c0 * 2 + 2) &&
                             (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1]))
                             )) {
                    /* WARNING: Subroutine does not return */
                            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                          }
                          thunk_FUN_14014aa00();
                        }
                        local_c8 = 0;
                        uStack_c0 = 7;
                        local_d8 = (undefined8 *******)((ulonglong)local_d8 & 0xffffffffffff0000);
                        if (7 < local_60) {
                          if ((0xfff < local_60 * 2 + 2) &&
                             (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                          }
                          thunk_FUN_14014aa00();
                        }
                        *(int *)(param_2 + 0x60 + (longlong)*(short *)(param_2 + 0x1fe) * 4) = iVar2
                        ;
                        lVar9 = *(longlong *)(param_2 + 0x308);
                      }
                      *(short *)(param_2 + 0x1fe) = *(short *)(param_2 + 0x1fe) + 1;
                    }
                  }
                }
              }
              else if (bVar1 < 0xb) {
                if (local_114 == bVar1 - 1) goto LAB_140416f70;
              }
              else if (9 < local_114) goto LAB_140416f70;
            }
          }
        }
        else {
          if (cVar6 == '\x01') {
            cVar5 = FUN_140417640();
          }
          else {
            if (cVar6 == '\x02') {
              cVar5 = FUN_140417640();
              if (cVar5 != '\0') goto LAB_140416e84;
              goto LAB_14041725e;
            }
            if (cVar6 != '\x03') goto LAB_140416eea;
            cVar5 = FUN_140417640();
          }
          if (cVar5 != '\0') goto LAB_140416e33;
        }
      }
      else {
        iVar2 = *(int *)(lVar12 + 0x1d0c);
        if ((iVar2 < 0) || (*(int *)(param_2 + 0x2d0) <= iVar2)) {
          lVar9 = lVar12;
        }
        else {
          lVar9 = (longlong)iVar2 * 0x37a0 + *(longlong *)(param_2 + 0x308);
        }
        uVar3 = *(uint *)(lVar9 + 0x1620);
        uVar10 = uVar3 >> 0xb & 0xf;
        switch(param_3[4]) {
        case '\x01':
          if (uVar10 < 6) {
LAB_140416dbd:
            if (((param_3[5] == 0) || ((uint)(byte)param_3[5] == (uVar3 >> 7 & 0xf) + 1)) &&
               ((param_3[6] == 0 || ((uint)(byte)param_3[6] == (uVar3 & 0x7f) / 10 + 1))))
            goto LAB_140416dfd;
          }
          break;
        case '\x02':
          if (uVar10 == 6) goto LAB_140416dbd;
          break;
        case '\x03':
          if (uVar10 == 7) goto LAB_140416dbd;
          break;
        case '\x04':
          if (uVar10 == 8) goto LAB_140416dbd;
          break;
        case '\x05':
          if (uVar10 == 10) goto LAB_140416dbd;
          break;
        case '\x06':
          if (uVar10 == 9) goto LAB_140416dbd;
          break;
        case '\a':
          if ((uVar10 == 0xb) && ((uVar3 & 0x780) < 0x600)) goto switchD_140416cfe_default;
          break;
        case '\b':
          if (((uVar3 & 0x7800) == 0x5800) && ((uVar3 & 0x780) == 0x600))
          goto switchD_140416cfe_default;
          break;
        case '\t':
          if (((uVar3 & 0x7800) == 0x5800) && ((uVar3 & 0x780) == 0x680))
          goto switchD_140416cfe_default;
          break;
        default:
switchD_140416cfe_default:
          if (uVar10 < 0xb) goto LAB_140416dbd;
          goto LAB_140416dfd;
        }
      }
LAB_14041725e:
      local_110 = local_110 + 1;
      local_100 = local_100 + 1;
    } while (local_110 < *(int *)(param_2 + 0x2d0));
  }
  return;
}



/* 140417640  FUN_140417640  size=1326 */

/* [analysis] engine; 1326 bytes, 347 instrs, 130 branches; callers: 5, callees: 1 */

ulonglong FUN_140417640(undefined8 param_1,undefined8 param_2,longlong param_3,uint *param_4)

{
  byte bVar1;
  ushort uVar2;
  ushort uVar3;
  uint uVar4;
  ulonglong uVar5;
  char cVar6;
  ushort uVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  bool bVar11;
  float fVar12;
  undefined8 local_res10;
  
  uVar4 = param_4[2];
  uVar5 = (ulonglong)uVar4;
  if ((uVar4 != 10) && (uVar4 != *(uint *)(param_3 + 0x3c))) goto LAB_14041768d;
  uVar4 = param_4[1];
  uVar5 = (ulonglong)uVar4;
  if (uVar4 != 9) {
    uVar9 = *(uint *)(param_3 + 0x34);
    if (uVar4 == 8) {
      if ((uVar9 != 2) && (uVar5 = (ulonglong)(uVar9 - 3), 2 < uVar9 - 3)) goto LAB_14041768d;
    }
    else if (uVar4 != uVar9) goto LAB_14041768d;
  }
  if (((((((float)param_4[3] != -1e+38) &&
         ((fVar12 = *(float *)(param_3 + 0x1110), fVar12 < (float)param_4[3] ||
          ((float)param_4[4] <= fVar12 && fVar12 != (float)param_4[4])))) ||
        (((float)param_4[5] != -1e+38 &&
         ((fVar12 = *(float *)(param_3 + 0x11f8), fVar12 < (float)param_4[5] ||
          ((float)param_4[6] <= fVar12 && fVar12 != (float)param_4[6])))))) ||
       (((float)param_4[9] != -1e+38 &&
        ((fVar12 = *(float *)(param_3 + 0x1830), fVar12 < (float)param_4[9] ||
         ((float)param_4[10] <= fVar12 && fVar12 != (float)param_4[10])))))) ||
      (((float)param_4[0xb] != -1e+38 &&
       ((fVar12 = *(float *)(param_3 + 0x15e4), fVar12 < (float)param_4[0xb] ||
        ((float)param_4[0xc] <= fVar12 && fVar12 != (float)param_4[0xc])))))) ||
     (((float)param_4[7] != -1e+38 &&
      ((fVar12 = *(float *)(param_3 + 0x1860), fVar12 < (float)param_4[7] ||
       ((float)param_4[8] <= fVar12 && fVar12 != (float)param_4[8])))))) goto LAB_14041768d;
  uVar4 = *param_4;
  uVar5 = (ulonglong)uVar4;
  if ((uVar4 != 7) && (uVar4 != *(uint *)(param_3 + 0x28))) goto LAB_14041768d;
  uVar4 = param_4[0xd];
  uVar5 = (ulonglong)uVar4;
  if (uVar4 != 2) {
    if (uVar4 == 1) {
      if (*(char *)(param_3 + 0x11b8) == '\0') goto LAB_14041768d;
    }
    else if ((uVar4 == 0) && (*(char *)(param_3 + 0x11b8) != '\0')) goto LAB_14041768d;
  }
  uVar4 = param_4[0xe];
  uVar5 = (ulonglong)uVar4;
  fVar12 = 0.0;
  if (uVar4 != 2) {
    if (uVar4 == 1) {
      if (*(float *)(param_3 + 0x1c44) == 0.0) goto LAB_14041768d;
    }
    else if ((uVar4 == 0) && (*(float *)(param_3 + 0x1c44) != 0.0)) goto LAB_14041768d;
  }
  uVar4 = param_4[0xf];
  uVar5 = (ulonglong)uVar4;
  if (uVar4 != 2) {
    if (uVar4 == 1) {
      if (*(int *)(param_3 + 0x18a4) != 1) goto LAB_14041768d;
    }
    else if ((uVar4 == 0) && (*(int *)(param_3 + 0x18a4) == 1)) goto LAB_14041768d;
  }
  uVar4 = param_4[0x10];
  uVar5 = (ulonglong)uVar4;
  if (uVar4 != 2) {
    if (uVar4 == 1) {
      if (*(float *)(param_3 + 0x1b9c) == -1e+38) goto LAB_14041768d;
    }
    else if ((uVar4 == 0) && (*(float *)(param_3 + 0x1b9c) != -1e+38)) goto LAB_14041768d;
  }
  uVar4 = param_4[0x11];
  uVar5 = (ulonglong)uVar4;
  if (uVar4 != 2) {
    if (uVar4 == 1) {
      if ((*(byte *)(param_3 + 0x165c) & 2) == 0) goto LAB_14041768d;
    }
    else if ((uVar4 == 0) && ((*(byte *)(param_3 + 0x165c) & 2) != 0)) goto LAB_14041768d;
  }
  uVar4 = param_4[0x12];
  uVar10 = 0;
  local_res10 = param_2;
  if ((uVar4 != 0) && (*(char *)((longlong)param_4 + 0x56) != '\0')) {
    if (uVar4 == 3) {
      if (*(float *)(param_3 + 0x1828) == 0.0) goto LAB_14041768d;
      local_res10._4_4_ = (undefined4)((ulonglong)param_2 >> 0x20);
      local_res10 = CONCAT44(local_res10._4_4_,0x3f800000);
      lVar8 = 0;
      do {
        uVar5 = FUN_1401ac910(param_3 + 0x1480,0,&local_res10);
        bVar1 = *(byte *)(lVar8 + 0x50 + (longlong)param_4);
        if ((bVar1 != 0x1c) && ((uint)uVar5 != (uint)bVar1)) goto LAB_14041768d;
        lVar8 = lVar8 + 1;
      } while (lVar8 < 3);
    }
    else {
      cVar6 = '\0';
      if (((byte)param_4[0x14] != 0x1c) &&
         (cVar6 = '\0', 0.0 < *(float *)(param_3 + 0x1480 + (ulonglong)(byte)param_4[0x14] * 4))) {
        cVar6 = '\x01';
      }
      if ((*(byte *)((longlong)param_4 + 0x51) != 0x1c) &&
         (0.0 < *(float *)(param_3 + 0x1480 + (ulonglong)*(byte *)((longlong)param_4 + 0x51) * 4)))
      {
        cVar6 = cVar6 + '\x01';
      }
      uVar5 = (ulonglong)*(byte *)((longlong)param_4 + 0x52);
      if ((*(byte *)((longlong)param_4 + 0x52) != 0x1c) &&
         (0.0 < *(float *)(param_3 + 0x1480 + uVar5 * 4))) {
        cVar6 = cVar6 + '\x01';
      }
      if (uVar4 == 1) {
        if (cVar6 == '\0') goto LAB_14041768d;
      }
      else if ((uVar4 == 2) && (cVar6 != *(char *)((longlong)param_4 + 0x56))) goto LAB_14041768d;
    }
  }
  uVar4 = param_4[0x13];
  if ((uVar4 != 0) && (*(byte *)((longlong)param_4 + 0x57) != 0)) {
    if (uVar4 == 3) {
      if (*(char *)(param_3 + 0x11b9) == (char)uVar10) goto LAB_14041768d;
      local_res10 = CONCAT44(local_res10._4_4_,0x3f800000);
      do {
        uVar5 = FUN_1401ac910(param_3 + 0x1480,1,&local_res10);
        bVar1 = *(byte *)(uVar10 + 0x53 + (longlong)param_4);
        if ((bVar1 != 0x1c) && ((uint)uVar5 != (uint)bVar1)) goto LAB_14041768d;
        uVar10 = uVar10 + 1;
      } while ((longlong)uVar10 < 3);
    }
    else {
      if ((*(byte *)((longlong)param_4 + 0x53) != 0x1c) &&
         (uVar10 = uVar10 & 0xffffffff,
         fVar12 < *(float *)(param_3 + 0x14f0 + (ulonglong)*(byte *)((longlong)param_4 + 0x53) * 4))
         ) {
        uVar10 = 1;
      }
      uVar9 = (uint)uVar10;
      if (((byte)param_4[0x15] != 0x1c) &&
         (fVar12 < *(float *)(param_3 + 0x14f0 + (ulonglong)(byte)param_4[0x15] * 4))) {
        uVar9 = uVar9 + 1;
      }
      uVar5 = (ulonglong)*(byte *)((longlong)param_4 + 0x55);
      if ((*(byte *)((longlong)param_4 + 0x55) != 0x1c) &&
         (fVar12 < *(float *)(param_3 + 0x14f0 + uVar5 * 4))) {
        uVar9 = uVar9 + 1;
      }
      if (uVar4 == 1) {
        if (uVar9 == 0) goto LAB_14041768d;
      }
      else if ((uVar4 == 2) && (uVar9 != *(byte *)((longlong)param_4 + 0x57))) goto LAB_14041768d;
    }
  }
  uVar2 = *(ushort *)(param_3 + 0x11be);
  uVar3 = (ushort)param_4[0x16];
  uVar7 = uVar2 & 3;
  if ((uVar3 & 0x40) == 0) {
    uVar5 = 0;
    bVar11 = (uVar2 & 0x3c) == (uVar3 & 0x3c);
  }
  else {
    bVar11 = (uVar2 & 0x3c) != 0;
  }
  cVar6 = *(char *)((longlong)param_4 + 0x5a);
  if (cVar6 == '\x01') {
    if (uVar7 != 0) goto LAB_14041768d;
  }
  else {
    if (cVar6 == '\x02') {
      if (uVar7 == 0) goto LAB_14041768d;
    }
    else if (cVar6 == '\x03') {
      if (uVar7 != 1) goto LAB_14041768d;
    }
    else {
      if (cVar6 != '\x04') goto LAB_140417ae0;
      if (uVar7 != 2) goto LAB_14041768d;
    }
    if (!bVar11) goto LAB_14041768d;
  }
LAB_140417ae0:
  uVar5 = 0x300;
  uVar7 = uVar2 & 0x300;
  if ((uVar3 >> 0xe & 1) == 0) {
    bVar11 = (uVar2 & 0x3c00) == (uVar3 & 0x3c00);
  }
  else {
    bVar11 = (uVar2 & 0x3c00) != 0;
  }
  cVar6 = *(char *)((longlong)param_4 + 0x5b);
  if (cVar6 == '\x01') {
    return CONCAT71(3,uVar7 == 0);
  }
  if (cVar6 == '\x02') {
    if (uVar7 == 0) goto LAB_14041768d;
  }
  else if (cVar6 == '\x03') {
    uVar5 = 0x100;
    if (uVar7 != 0x100) goto LAB_14041768d;
  }
  else {
    if (cVar6 != '\x04') {
      return 1;
    }
    uVar5 = 0x200;
    if (uVar7 != 0x200) goto LAB_14041768d;
  }
  if (bVar11) {
    return 1;
  }
LAB_14041768d:
  return uVar5 & 0xffffffffffffff00;
}



/* 140417b80  FUN_140417b80  size=645 */

/* [analysis] engine; 645 bytes, 164 instrs, 2 branches; callers: 1, callees: 4 */

void FUN_140417b80(undefined8 param_1,undefined1 param_2)

{
  byte bVar1;
  int iVar2;
  int iVar3;
  
  if (((DAT_141076ff0 & 4) == 0) && (DAT_1410972e0 = 0, 0 < DAT_14107132c)) {
    DAT_1410972e0 = 8;
    DAT_1410972e4 = 1;
    FUN_1404167d0(&DAT_141070d60);
    FUN_140415910(&DAT_141070d60);
    FUN_140418d30(&DAT_141070d60);
    bVar1 = 0;
    if (DAT_1410972e0 == 0) {
      bVar1 = 0x10;
    }
    DAT_141073620 = bVar1 | DAT_141073620 & 0xef;
    bVar1 = 0;
    if (DAT_1410972e0 == 1) {
      bVar1 = 0x10;
    }
    DAT_141073908 = bVar1 | DAT_141073908 & 0xef;
    bVar1 = 0;
    if (DAT_1410972e0 == 2) {
      bVar1 = 0x10;
    }
    DAT_141073bf0 = bVar1 | DAT_141073bf0 & 0xef;
    bVar1 = 0;
    if (DAT_1410972e0 == 3) {
      bVar1 = 0x10;
    }
    DAT_141073ed8 = bVar1 | DAT_141073ed8 & 0xef;
    bVar1 = 0;
    if (DAT_1410972e0 == 4) {
      bVar1 = 0x10;
    }
    DAT_1410741c0 = bVar1 | DAT_1410741c0 & 0xef;
    bVar1 = 0;
    if (DAT_1410972e0 == 5) {
      bVar1 = 0x10;
    }
    DAT_1410744a8 = bVar1 | DAT_1410744a8 & 0xef;
    bVar1 = 0;
    if (DAT_1410972e0 == 6) {
      bVar1 = 0x10;
    }
    DAT_141074790 = bVar1 | DAT_141074790 & 0xef;
    bVar1 = 0;
    if (DAT_1410972e0 == 7) {
      bVar1 = 0x10;
    }
    DAT_141074a78 = bVar1 | DAT_141074a78 & 0xef;
    bVar1 = 0;
    if (DAT_1410972e0 == 8) {
      bVar1 = 0x10;
    }
    DAT_141074d60 = bVar1 | DAT_141074d60 & 0xef;
    iVar3 = (DAT_1410972e4 != 0) + 1;
    iVar2 = 0;
    if (DAT_1410972e0 == 0) {
      iVar2 = iVar3;
    }
    DAT_14107361c = iVar2 << 5 | DAT_14107361c & 0xffffff9f;
    iVar2 = 0;
    if (DAT_1410972e0 == 1) {
      iVar2 = iVar3;
    }
    DAT_141073904 = iVar2 << 5 | DAT_141073904 & 0xffffff9f;
    iVar2 = 0;
    if (DAT_1410972e0 == 2) {
      iVar2 = iVar3;
    }
    DAT_141073bec = iVar2 << 5 | DAT_141073bec & 0xffffff9f;
    iVar2 = 0;
    if (DAT_1410972e0 == 3) {
      iVar2 = iVar3;
    }
    DAT_141073ed4 = iVar2 << 5 | DAT_141073ed4 & 0xffffff9f;
    iVar2 = 0;
    if (DAT_1410972e0 == 4) {
      iVar2 = iVar3;
    }
    DAT_1410741bc = iVar2 << 5 | DAT_1410741bc & 0xffffff9f;
    iVar2 = 0;
    if (DAT_1410972e0 == 5) {
      iVar2 = iVar3;
    }
    DAT_1410744a4 = iVar2 << 5 | DAT_1410744a4 & 0xffffff9f;
    iVar2 = 0;
    if (DAT_1410972e0 == 6) {
      iVar2 = iVar3;
    }
    DAT_14107478c = iVar2 << 5 | DAT_14107478c & 0xffffff9f;
    iVar2 = 0;
    if (DAT_1410972e0 == 7) {
      iVar2 = iVar3;
    }
    DAT_141074a74 = iVar2 << 5 | DAT_141074a74 & 0xffffff9f;
    iVar2 = 0;
    if (DAT_1410972e0 == 8) {
      iVar2 = iVar3;
    }
    DAT_141074d5c = iVar2 << 5 | DAT_141074d5c & 0xffffff9f;
  }
  FUN_140418450(&DAT_141070d60,param_2);
  return;
}



/* 140417e10  FUN_140417e10  size=1582 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1582 bytes, 351 instrs, 35 branches; api: FUN_14014aa00; callers: 2, callees:
   13 */

void FUN_140417e10(longlong param_1)

{
  longlong lVar1;
  undefined4 *puVar2;
  longlong lVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  longlong *plVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong *plVar12;
  longlong *plVar13;
  longlong lVar14;
  undefined8 extraout_XMM0_Qa;
  double dVar15;
  double dVar16;
  undefined1 auVar17 [16];
  undefined1 auStackY_128 [32];
  longlong local_f0;
  longlong lStack_e8;
  longlong local_e0;
  ulonglong uStack_d8;
  longlong local_d0 [3];
  ulonglong local_b8;
  ulonglong local_b0;
  
  local_b0 = DAT_140759980 ^ (ulonglong)auStackY_128;
  *(int *)(param_1 + 0x5cc) = *(int *)(param_1 + 0x8f4);
  *(undefined4 *)(param_1 + 0x265e0) = 0;
  if (0 < *(int *)(param_1 + 0x8f4)) {
    iVar7 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + 0x900);
      lVar14 = (longlong)iVar7 * 0x78;
      puVar2 = *(undefined4 **)(lVar14 + lVar1);
      plVar13 = (longlong *)((longlong)iVar7 * 0x2de8 + *(longlong *)(param_1 + 0x5e0));
      *(undefined4 *)(plVar13 + 0x40) = *puVar2;
      *(undefined4 *)((longlong)plVar13 + 0x204) = puVar2[1];
      *(undefined4 *)(plVar13 + 0x41) = puVar2[2];
      *(undefined4 *)((longlong)plVar13 + 0x20c) = puVar2[3];
      *(undefined4 *)(plVar13 + 0x42) = puVar2[4];
      *(undefined4 *)((longlong)plVar13 + 0x224) = puVar2[9];
      *(undefined4 *)((longlong)plVar13 + 0x214) = puVar2[5];
      *(undefined4 *)(plVar13 + 0x43) = puVar2[6];
      *(undefined4 *)((longlong)plVar13 + 0x21c) = puVar2[7];
      *(undefined4 *)(plVar13 + 0x44) = puVar2[8];
      puVar2 = *(undefined4 **)(lVar14 + lVar1);
      *(undefined4 *)(plVar13 + 0x4b) = *puVar2;
      *(undefined4 *)((longlong)plVar13 + 0x25c) = puVar2[1];
      *(undefined4 *)(plVar13 + 0x4c) = puVar2[2];
      *(undefined4 *)((longlong)plVar13 + 0x264) = puVar2[3];
      *(undefined4 *)(plVar13 + 0x4d) = puVar2[4];
      *(undefined4 *)((longlong)plVar13 + 0x27c) = puVar2[9];
      *(undefined4 *)((longlong)plVar13 + 0x26c) = puVar2[5];
      *(undefined4 *)(plVar13 + 0x4e) = puVar2[6];
      *(undefined4 *)((longlong)plVar13 + 0x274) = puVar2[7];
      *(undefined4 *)(plVar13 + 0x4f) = puVar2[8];
      plVar9 = (longlong *)(lVar1 + 0x10 + lVar14);
      lVar3 = plVar9[1];
      plVar13[0x45] = *plVar9;
      plVar13[0x46] = lVar3;
      lVar3 = plVar9[3];
      plVar13[0x47] = plVar9[2];
      plVar13[0x48] = lVar3;
      lVar3 = plVar9[5];
      plVar13[0x49] = plVar9[4];
      plVar13[0x4a] = lVar3;
      plVar12 = (longlong *)(lVar14 + 0x40 + lVar1);
      lVar3 = plVar12[1];
      plVar13[0x50] = *plVar12;
      plVar13[0x51] = lVar3;
      puVar2 = (undefined4 *)(lVar14 + 0x50 + lVar1);
      uVar4 = puVar2[1];
      uVar5 = puVar2[2];
      uVar6 = puVar2[3];
      *(undefined4 *)(plVar13 + 0x52) = *puVar2;
      *(undefined4 *)((longlong)plVar13 + 0x294) = uVar4;
      *(undefined4 *)(plVar13 + 0x53) = uVar5;
      *(undefined4 *)((longlong)plVar13 + 0x29c) = uVar6;
      plVar12 = (longlong *)(lVar14 + 0x60 + lVar1);
      lVar3 = plVar12[1];
      plVar13[0x54] = *plVar12;
      plVar13[0x55] = lVar3;
      if (*(short *)(*(longlong *)(lVar14 + lVar1) + 0x28) == -2) {
        *(uint *)(plVar13 + 0x78) = *(uint *)(plVar13 + 0x78) | 0x100;
      }
      if ((int)plVar9[2] == -1) {
        iVar7 = (int)plVar9[5];
        if ((iVar7 < 0) || (DAT_1419b2f60 <= iVar7)) goto LAB_140418026;
        FUN_14047e310((longlong)iVar7 * 0x5a + DAT_1419b2f78,&local_f0);
      }
      else {
LAB_140418026:
        FUN_1401c0180(plVar9,&local_f0);
      }
      if (plVar13 == &local_f0) {
        uVar11 = uStack_d8;
      }
      else {
        if (7 < (ulonglong)plVar13[3]) {
          lVar3 = *plVar13;
          lVar10 = lVar3;
          if ((0xfff < plVar13[3] * 2 + 2U) &&
             (lVar10 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar10) - 8U)) goto LAB_140418416;
          thunk_FUN_14014aa00(lVar10);
        }
        lVar3 = CONCAT62(local_f0._2_6_,(undefined2)local_f0);
        local_f0._0_2_ = 0;
        *plVar13 = lVar3;
        plVar13[1] = lStack_e8;
        plVar13[2] = local_e0;
        plVar13[3] = uStack_d8;
        uVar11 = 7;
      }
      if (7 < uVar11) {
        if ((0xfff < uVar11 * 2 + 2) &&
           (0x1f < (CONCAT62(local_f0._2_6_,(undefined2)local_f0) -
                   *(longlong *)(CONCAT62(local_f0._2_6_,(undefined2)local_f0) + -8)) - 8U)) {
LAB_140418416:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      iVar7 = FUN_1401b3d90(&DAT_140798e20,plVar13);
      if (iVar7 == -1) {
        plVar12 = (longlong *)FUN_140197530(extraout_XMM0_Qa,local_d0);
        if (plVar13 != plVar12) {
          if (7 < (ulonglong)plVar13[3]) {
            lVar3 = *plVar13;
            lVar10 = lVar3;
            if ((0xfff < plVar13[3] * 2 + 2U) &&
               (lVar10 = *(longlong *)(lVar3 + -8), 0x1f < (lVar3 - lVar10) - 8U))
            goto LAB_14041842b;
            thunk_FUN_14014aa00(lVar10);
          }
          plVar13[2] = 0;
          plVar13[3] = 7;
          *(undefined2 *)plVar13 = 0;
          lVar3 = plVar12[1];
          *plVar13 = *plVar12;
          plVar13[1] = lVar3;
          lVar3 = plVar12[3];
          plVar13[2] = plVar12[2];
          plVar13[3] = lVar3;
          plVar12[2] = 0;
          plVar12[3] = 7;
          *(undefined2 *)plVar12 = 0;
        }
        if (7 < local_b8) {
          if ((0xfff < local_b8 * 2 + 2) &&
             (0x1f < (local_d0[0] - *(longlong *)(local_d0[0] + -8)) - 8U)) {
LAB_14041842b:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
      else {
        plVar12 = (longlong *)((longlong)iVar7 * 0x118 + DAT_140798e50);
        if (plVar13 != plVar12) {
          if (7 < (ulonglong)plVar12[3]) {
            plVar12 = (longlong *)*plVar12;
          }
          FUN_140018ff0(plVar13,plVar12);
        }
      }
      dVar15 = *(double *)(lVar14 + 0x70 + lVar1);
      if (dVar15 < 0.0) {
        dVar15 = (double)FUN_14014eb10();
      }
      else {
        auVar17._8_8_ = 0;
        auVar17._0_8_ = dVar15;
        auVar17 = sqrtpd(ZEXT816(0),auVar17);
        dVar15 = auVar17._0_8_;
      }
      *(float *)(plVar13 + 0x3e) = (float)dVar15;
      if (0.0 < **(float **)(lVar14 + lVar1)) {
        dVar15 = (double)FUN_14015e060();
        dVar16 = (double)FUN_14015e060();
        dVar15 = ((dVar15 * 5.0 - 5.0) + 4.83) - dVar16 / 0.4;
      }
      else {
        dVar15 = 1e+38;
      }
      plVar13[0x3f] = -1;
      plVar13[10] = 0;
      plVar12 = plVar13 + 8;
      *(float *)((longlong)plVar13 + 500) = (float)dVar15;
      if (7 < (ulonglong)plVar13[0xb]) {
        plVar12 = (longlong *)*plVar12;
      }
      *(undefined2 *)plVar12 = 0;
      plVar12 = plVar13 + 4;
      plVar13[6] = 0;
      if (7 < (ulonglong)plVar13[7]) {
        plVar12 = (longlong *)*plVar12;
      }
      *(undefined2 *)plVar12 = 0;
      *(int *)(*(longlong *)(param_1 + 0x26588) + (longlong)*(int *)(param_1 + 0x265e0) * 4) =
           *(int *)(param_1 + 0x265e0);
      *(int *)(*(longlong *)(param_1 + 0x26590) + (longlong)*(int *)(param_1 + 0x265e0) * 4) =
           *(int *)(param_1 + 0x265e0);
      *(int *)(*(longlong *)(param_1 + 0x26598) + (longlong)*(int *)(param_1 + 0x265e0) * 4) =
           *(int *)(param_1 + 0x265e0);
      *(int *)(*(longlong *)(param_1 + 0x265a0) + (longlong)*(int *)(param_1 + 0x265e0) * 4) =
           *(int *)(param_1 + 0x265e0);
      *(int *)(*(longlong *)(param_1 + 0x265a8) + (longlong)*(int *)(param_1 + 0x265e0) * 4) =
           *(int *)(param_1 + 0x265e0);
      *(int *)(*(longlong *)(param_1 + 0x265b0) + (longlong)*(int *)(param_1 + 0x265e0) * 4) =
           *(int *)(param_1 + 0x265e0);
      *(int *)(*(longlong *)(param_1 + 0x265b8) + (longlong)*(int *)(param_1 + 0x265e0) * 4) =
           *(int *)(param_1 + 0x265e0);
      *(int *)(*(longlong *)(param_1 + 0x265c0) + (longlong)*(int *)(param_1 + 0x265e0) * 4) =
           *(int *)(param_1 + 0x265e0);
      *(int *)(*(longlong *)(param_1 + 0x265c8) + (longlong)*(int *)(param_1 + 0x265e0) * 4) =
           *(int *)(param_1 + 0x265e0);
      iVar7 = *(int *)(param_1 + 0x265e0) + 1;
      *(int *)(param_1 + 0x265e0) = iVar7;
      iVar8 = *(int *)(param_1 + 0x5cc);
    } while (iVar7 < iVar8);
    if (0 < iVar8) {
      if ((*(byte *)(param_1 + 0x6290) & 4) != 0) {
        iVar8 = *(int *)(param_1 + 0x5d8);
      }
      iVar8 = iVar8 - *(int *)(param_1 + 0x4bb0);
      *(undefined4 *)(param_1 + 0x5fd8) = 0;
      *(int *)(param_1 + 0x5fe8) = iVar8;
      if (iVar8 < 0) {
        *(undefined4 *)(param_1 + 0x5fe8) = 0;
      }
      *(undefined4 *)(param_1 + 0x265e8) = 0;
      (**(code **)(*(longlong *)(param_1 + 0x4c00) + 0x98))();
      *(undefined8 *)(param_1 + 0x4bec) = 0xffffffffffffffff;
      FUN_140415910(param_1);
      FUN_140418d30(param_1);
      FUN_140415660(param_1);
      FUN_140415510(param_1);
    }
  }
  return;
}



/* 140418450  FUN_140418450  size=637 */

/* [analysis] engine; 637 bytes, 143 instrs, 24 branches; callers: 3, callees: 7 */

void FUN_140418450(longlong param_1,char param_2)

{
  undefined8 *puVar1;
  double dVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  bool bVar6;
  undefined8 *puVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  longlong lVar11;
  int iVar12;
  longlong *plVar13;
  bool bVar14;
  undefined4 uVar15;
  undefined4 extraout_XMM0_Da;
  
  if (*(int *)(param_1 + 0x5d4) != *(int *)(param_1 + 0x5d0)) {
    return;
  }
  bVar14 = true;
  if ((DAT_1419f1ec8 == '\0') || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))) {
    bVar6 = false;
  }
  else {
    bVar6 = true;
  }
  puVar1 = (undefined8 *)(param_1 + 0x26550);
  puVar7 = &DAT_1419d46d0;
  if (bVar6) {
    puVar7 = &DAT_1419efb20;
  }
  uVar5 = puVar7[1];
  *puVar1 = *puVar7;
  *(undefined8 *)(param_1 + 0x26558) = uVar5;
  uVar15 = *(undefined4 *)((longlong)puVar7 + 0x14);
  uVar3 = *(undefined4 *)(puVar7 + 3);
  uVar4 = *(undefined4 *)((longlong)puVar7 + 0x1c);
  *(undefined4 *)(param_1 + 0x26560) = *(undefined4 *)(puVar7 + 2);
  *(undefined4 *)(param_1 + 0x26564) = uVar15;
  *(undefined4 *)(param_1 + 0x26568) = uVar3;
  *(undefined4 *)(param_1 + 0x2656c) = uVar4;
  uVar5 = puVar7[5];
  *(undefined8 *)(param_1 + 0x26570) = puVar7[4];
  *(undefined8 *)(param_1 + 0x26578) = uVar5;
  if ((*(char *)(param_1 + 0x8fb) != '\0') && (100.0 < *(double *)(param_1 + 0x5c0))) {
    *(undefined8 *)(param_1 + 0x5c0) = 0x4059000000000000;
    FUN_1404153e0(param_1);
  }
  if (*(char *)(param_1 + 0x2650f) == '\0') {
    LOCK();
    *(undefined4 *)(param_1 + 0x5d8) = 0;
    UNLOCK();
    if ((((param_2 == '\0') && (*(int *)(param_1 + 0x5cc) != 0)) &&
        (*(double *)(param_1 + 0x5c0) == *(double *)(param_1 + 0x26518))) &&
       (dVar2 = (double)FUN_140440450(puVar1,param_1 + 0x26520), dVar2 < 0.01)) {
      uVar15 = FUN_140418830(param_1,0);
      goto LAB_14041857d;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x2650f) = 0;
    LOCK();
    *(undefined4 *)(param_1 + 0x5d8) = 0;
    UNLOCK();
  }
  *(undefined8 *)(param_1 + 0x26518) = *(undefined8 *)(param_1 + 0x5c0);
  *(undefined8 *)(param_1 + 0x26520) = *puVar1;
  *(undefined8 *)(param_1 + 0x26528) = *(undefined8 *)(param_1 + 0x26558);
  *(undefined4 *)(param_1 + 0x26530) = *(undefined4 *)(param_1 + 0x26560);
  *(undefined4 *)(param_1 + 0x26534) = *(undefined4 *)(param_1 + 0x26564);
  *(undefined4 *)(param_1 + 0x26538) = *(undefined4 *)(param_1 + 0x26568);
  *(undefined4 *)(param_1 + 0x2653c) = *(undefined4 *)(param_1 + 0x2656c);
  *(undefined4 *)(param_1 + 0x26540) = *(undefined4 *)(param_1 + 0x26570);
  *(undefined4 *)(param_1 + 0x26544) = *(undefined4 *)(param_1 + 0x26574);
  *(undefined4 *)(param_1 + 0x26548) = *(undefined4 *)(param_1 + 0x26578);
  *(undefined4 *)(param_1 + 0x2654c) = *(undefined4 *)(param_1 + 0x2657c);
  FUN_140418830(param_1,1);
  FUN_140586870(param_1 + 0x5e8,param_1 + 0x26550);
  uVar15 = FUN_140417e10(param_1);
LAB_14041857d:
  plVar13 = (longlong *)(param_1 + 0x198);
  *(undefined1 *)(param_1 + 0x26641) = 0;
  iVar12 = 0;
  lVar11 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar10 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar11;
  if (lVar10 != lVar11) {
    lVar8 = 0;
    while (*(int *)(lVar8 + 0x20 + DAT_140d93920) != 0x38) {
      iVar12 = iVar12 + 1;
      lVar8 = lVar8 + 0x140;
      if ((ulonglong)(lVar10 - lVar11) <= (ulonglong)(longlong)iVar12) {
        return;
      }
    }
    lVar11 = (longlong)iVar12 * 0x140 + DAT_140d93920;
    if (lVar11 != 0) {
      plVar9 = (longlong *)(lVar11 + 0x48);
      if (7 < *(ulonglong *)(param_1 + 0x1b0)) {
        plVar13 = (longlong *)*plVar13;
      }
      if (7 < *(ulonglong *)(lVar11 + 0x60)) {
        plVar9 = (longlong *)*plVar9;
      }
      if (*(longlong *)(lVar11 + 0x58) == *(longlong *)(param_1 + 0x1a8)) {
        if (*(longlong *)(lVar11 + 0x58) == 0) {
          bVar14 = false;
        }
        else {
          iVar12 = FUN_14001eda0(plVar9,plVar13);
          bVar14 = iVar12 != 0;
          uVar15 = extraout_XMM0_Da;
        }
      }
      if (!bVar14) {
        FUN_140276120(uVar15,lVar11);
      }
    }
  }
  return;
}



/* 140418710  FUN_140418710  size=267 */

/* [analysis] engine; 267 bytes, 69 instrs, 12 branches; callers: 0, callees: 3 */

void FUN_140418710(longlong param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  bool bVar7;
  
  if (*(char *)(param_1 + 0x26641) == '\0') {
    *(undefined1 *)(param_1 + 0x26641) = 1;
    plVar6 = (longlong *)(param_1 + 0x198);
    bVar7 = false;
    lVar4 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar4;
    iVar5 = 0;
    if (lVar3 != lVar4) {
      lVar1 = 0;
      while (*(int *)(lVar1 + 0x20 + DAT_140d93920) != 0x39) {
        iVar5 = iVar5 + 1;
        lVar1 = lVar1 + 0x140;
        if ((ulonglong)(lVar3 - lVar4) <= (ulonglong)(longlong)iVar5) {
          return;
        }
      }
      lVar4 = (longlong)iVar5 * 0x140 + DAT_140d93920;
      if (lVar4 != 0) {
        plVar2 = (longlong *)(lVar4 + 0x48);
        if (7 < *(ulonglong *)(param_1 + 0x1b0)) {
          plVar6 = (longlong *)*plVar6;
        }
        if (7 < *(ulonglong *)(lVar4 + 0x60)) {
          plVar2 = (longlong *)*plVar2;
        }
        if (*(longlong *)(lVar4 + 0x58) == *(longlong *)(param_1 + 0x1a8)) {
          if (*(longlong *)(lVar4 + 0x58) != 0) {
            iVar5 = FUN_14001eda0(plVar2,plVar6);
            bVar7 = iVar5 != 0;
          }
        }
        else {
          bVar7 = true;
        }
        if (!bVar7) {
          FUN_140276120();
        }
      }
    }
  }
  else if (*(int *)(param_1 + 0x5d0) <= *(int *)(param_1 + 0x5d4)) {
    FUN_140418830(param_1,1);
    return;
  }
  return;
}



/* 140418830  FUN_140418830  size=367 */

/* [analysis] engine; 367 bytes, 89 instrs, 11 branches; callers: 7, callees: 1 */

void FUN_140418830(longlong param_1,char param_2)

{
  int *piVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  int iVar5;
  undefined8 uVar6;
  
  piVar1 = (int *)(param_1 + 0x5cc);
  if (param_2 != '\0') {
    *piVar1 = 0;
    LOCK();
    *(undefined4 *)(param_1 + 0x5d8) = 0;
    UNLOCK();
  }
  *(undefined4 *)(param_1 + 0x265e0) = 0;
  *(undefined4 *)(param_1 + 0x5d0) = 0;
  LOCK();
  *(undefined4 *)(param_1 + 0x5d4) = 0;
  UNLOCK();
  if (param_2 == '\0') {
    uVar3 = 8;
    iVar5 = *(int *)(param_1 + 0x4bb0) + -1;
    uVar6 = 0;
  }
  else {
    uVar3 = 0xffffffff;
    uVar6 = 0xffffffff;
    iVar5 = -1;
  }
  FUN_140350e70(param_1 + 0x4920,uVar3,uVar3,uVar6,iVar5);
  iVar5 = 0;
  if (0 < *piVar1) {
    lVar4 = 0;
    do {
      *(undefined2 *)(lVar4 + 0x1fe + *(longlong *)(param_1 + 0x5e0)) = 0xffff;
      puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x5e0) + 0x40 + lVar4);
      puVar2[2] = 0;
      if (7 < (ulonglong)puVar2[3]) {
        puVar2 = (undefined8 *)*puVar2;
      }
      *(undefined2 *)puVar2 = 0;
      puVar2 = (undefined8 *)(*(longlong *)(param_1 + 0x5e0) + 0x20 + lVar4);
      puVar2[2] = 0;
      if (7 < (ulonglong)puVar2[3]) {
        puVar2 = (undefined8 *)*puVar2;
      }
      iVar5 = iVar5 + 1;
      *(undefined2 *)puVar2 = 0;
      lVar4 = lVar4 + 0x2de8;
    } while (iVar5 < *piVar1);
  }
  puVar2 = (undefined8 *)(param_1 + 0x1710);
  *(undefined8 *)(param_1 + 0x1720) = 0;
  if (7 < *(ulonglong *)(param_1 + 0x1728)) {
    puVar2 = (undefined8 *)*puVar2;
  }
  *(undefined2 *)puVar2 = 0;
  (**(code **)(*(longlong *)(param_1 + 0x14a0) + 0x98))();
  if ((*(byte *)(param_1 + 0x6290) & 4) == 0) {
    iVar5 = *(int *)(param_1 + 0x5cc);
  }
  else {
    iVar5 = *(int *)(param_1 + 0x5d8);
  }
  iVar5 = iVar5 - *(int *)(param_1 + 0x4bb0);
  *(undefined4 *)(param_1 + 0x5fd8) = 0;
  *(int *)(param_1 + 0x5fe8) = iVar5;
  if (iVar5 < 0) {
    *(undefined4 *)(param_1 + 0x5fe8) = 0;
  }
  *(undefined4 *)(param_1 + 0x265e8) = 0;
  (**(code **)(*(longlong *)(param_1 + 0x4c00) + 0x98))();
  *(undefined8 *)(param_1 + 0x4bec) = 0xffffffffffffffff;
  return;
}



/* 140418a10  FUN_140418a10  size=782 */

/* [analysis] engine; 782 bytes, 176 instrs, 29 branches; callers: 1, callees: 5 */

void FUN_140418a10(longlong param_1)

{
  short sVar1;
  int iVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined8 uVar7;
  char cVar8;
  undefined1 uVar9;
  short *psVar10;
  longlong lVar11;
  longlong *plVar12;
  longlong lVar13;
  undefined8 *puVar14;
  int iVar15;
  longlong lVar16;
  longlong *plVar17;
  bool bVar18;
  undefined4 extraout_XMM0_Da;
  
  *(undefined1 *)(param_1 + 0x26640) = 0;
  *(int *)(param_1 + 0x265e4) = *(int *)(param_1 + 0x265e8) + *(int *)(param_1 + 0x4bec);
  if ((*(byte *)(param_1 + 0x6290) & 4) == 0) {
    iVar15 = *(int *)(param_1 + 0x5cc);
  }
  else {
    iVar15 = *(int *)(param_1 + 0x5d8);
  }
  if ((-1 < (int)*(uint *)(param_1 + 0x4bec)) &&
     (*(uint *)(param_1 + 0x4bec) < *(uint *)(param_1 + 0x4bb0))) {
    iVar2 = *(int *)(param_1 + 0x265e4);
    if ((-1 < iVar2) && (iVar2 < iVar15)) {
      iVar15 = *(int *)(param_1 + 0x4bf0);
      lVar16 = (longlong)
               *(int *)(*(longlong *)(param_1 + 0x265d0) +
                       (longlong)*(int *)(*(longlong *)(param_1 + 0x265d8) + (longlong)iVar2 * 4) *
                       4) * 0x2de8 + *(longlong *)(param_1 + 0x5e0);
      if (((iVar15 == 7) && (0 < *(short *)(lVar16 + 0x1fc))) ||
         ((iVar15 == 8 && (0 < *(short *)(lVar16 + 0x1fe))))) {
        if ((((*(longlong *)(param_1 + 0x26620) == 0) ||
             (*(int *)(param_1 + 0x2662c) <= *(int *)(param_1 + 0x26628))) ||
            (*(int *)(param_1 + 0x265ec) != iVar15)) ||
           (cVar8 = FUN_1401c2f00(param_1 + 0x265f0,lVar16 + 0x228), cVar8 != '\0')) {
          if (iVar15 == 7) {
            *(longlong *)(param_1 + 0x26620) = lVar16 + 0x128;
            psVar10 = (short *)(lVar16 + 0x1fc);
          }
          else {
            *(longlong *)(param_1 + 0x26620) = lVar16 + 0x60;
            psVar10 = (short *)(lVar16 + 0x1fe);
          }
          sVar1 = *psVar10;
          *(undefined4 *)(param_1 + 0x26628) = 0;
          iVar15 = 0x31;
          if (sVar1 < 0x31) {
            iVar15 = (int)sVar1;
          }
          *(int *)(param_1 + 0x2662c) = iVar15;
        }
        puVar14 = (undefined8 *)(lVar16 + 0x228);
        cVar8 = FUN_140597a20(&DAT_1419f89f0,puVar14,0xffffffff);
        *(char *)(param_1 + 0x26640) = cVar8;
        if (cVar8 != '\0') {
          uVar3 = *(undefined4 *)
                   (*(longlong *)(param_1 + 0x26620) + (longlong)*(int *)(param_1 + 0x26628) * 4);
          *(int *)(param_1 + 0x26628) = *(int *)(param_1 + 0x26628) + 1;
          uVar9 = FUN_140597a20(&DAT_1419f89f0,puVar14,uVar3);
          *(undefined1 *)(param_1 + 0x26640) = uVar9;
        }
      }
      else {
        puVar14 = (undefined8 *)(lVar16 + 0x228);
        uVar9 = FUN_140597a20(&DAT_1419f89f0,puVar14,0xffffffff);
        *(undefined1 *)(param_1 + 0x26640) = uVar9;
        *(undefined8 *)(param_1 + 0x26620) = 0;
        *(undefined4 *)(param_1 + 0x26628) = 0;
      }
      bVar18 = false;
      uVar7 = puVar14[1];
      plVar17 = (longlong *)(param_1 + 0x198);
      iVar15 = 0;
      *(undefined8 *)(param_1 + 0x265f0) = *puVar14;
      *(undefined8 *)(param_1 + 0x265f8) = uVar7;
      uVar3 = *(undefined4 *)((longlong)puVar14 + 0x14);
      uVar4 = *(undefined4 *)(puVar14 + 3);
      uVar5 = *(undefined4 *)((longlong)puVar14 + 0x1c);
      *(undefined4 *)(param_1 + 0x26600) = *(undefined4 *)(puVar14 + 2);
      *(undefined4 *)(param_1 + 0x26604) = uVar3;
      *(undefined4 *)(param_1 + 0x26608) = uVar4;
      *(undefined4 *)(param_1 + 0x2660c) = uVar5;
      uVar3 = *(undefined4 *)(puVar14 + 4);
      uVar4 = *(undefined4 *)((longlong)puVar14 + 0x24);
      uVar5 = *(undefined4 *)(puVar14 + 5);
      uVar6 = *(undefined4 *)((longlong)puVar14 + 0x2c);
      *(undefined4 *)(param_1 + 0x265ec) = *(undefined4 *)(param_1 + 0x4bf0);
      *(undefined4 *)(param_1 + 0x26610) = uVar3;
      *(undefined4 *)(param_1 + 0x26614) = uVar4;
      *(undefined4 *)(param_1 + 0x26618) = uVar5;
      *(undefined4 *)(param_1 + 0x2661c) = uVar6;
      lVar16 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
      lVar13 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar16;
      if (lVar13 != lVar16) {
        lVar11 = 0;
        do {
          if (*(int *)(lVar11 + 0x20 + DAT_140d93920) == 0x34) {
            lVar16 = (longlong)iVar15 * 0x140 + DAT_140d93920;
            if (lVar16 == 0) {
              return;
            }
            plVar12 = (longlong *)(lVar16 + 0x48);
            if (7 < *(ulonglong *)(param_1 + 0x1b0)) {
              plVar17 = (longlong *)*plVar17;
            }
            if (7 < *(ulonglong *)(lVar16 + 0x60)) {
              plVar12 = (longlong *)*plVar12;
            }
            if (*(longlong *)(lVar16 + 0x58) == *(longlong *)(param_1 + 0x1a8)) {
              if (*(longlong *)(lVar16 + 0x58) != 0) {
                iVar15 = FUN_14001eda0(plVar12,plVar17);
                bVar18 = iVar15 != 0;
              }
            }
            else {
              bVar18 = true;
            }
            if (!bVar18) {
              cVar8 = FUN_140278d00(lVar16);
              if (cVar8 == '\0') {
                return;
              }
              FUN_140276120(extraout_XMM0_Da,lVar16);
              return;
            }
            return;
          }
          iVar15 = iVar15 + 1;
          lVar11 = lVar11 + 0x140;
        } while ((ulonglong)(longlong)iVar15 < (ulonglong)(lVar13 - lVar16));
      }
      return;
    }
  }
  *(undefined8 *)(param_1 + 0x4bec) = 0xffffffffffffffff;
  return;
}



/* 140418d30  FUN_140418d30  size=3213 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3213 bytes, 791 instrs, 135 branches; api: FUN_14014aa00; text: "%4.2f %s"
   "%1.5g"; callers: 8, callees: 12 */

void FUN_140418d30(longlong param_1)

{
  undefined8 uVar1;
  undefined8 ****ppppuVar2;
  uint uVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined2 *puVar9;
  ulonglong uVar10;
  uint uVar11;
  longlong lVar12;
  undefined8 ****ppppuVar13;
  ulonglong uVar14;
  int iVar15;
  longlong lVar16;
  longlong lVar17;
  undefined1 auStackY_d8 [32];
  longlong local_98 [4];
  undefined8 ****local_78 [2];
  ulonglong local_68;
  ulonglong local_60;
  undefined8 ****local_58 [2];
  ulonglong local_48;
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  uVar11 = 0;
  if ((*(byte *)(param_1 + 0x6290) & 4) == 0) {
    iVar15 = *(int *)(param_1 + 0x5cc);
  }
  else {
    iVar15 = *(int *)(param_1 + 0x5d8);
  }
  uVar8 = *(uint *)(param_1 + 0x4bb0);
  if (uVar8 != 0) {
    lVar17 = 0;
    do {
      uVar5 = 0;
      if (iVar15 - *(int *)(param_1 + 0x265e8) <= (int)uVar11) break;
      lVar16 = (longlong)
               *(int *)(*(longlong *)(param_1 + 0x265d0) +
                       (longlong)
                       *(int *)(*(longlong *)(param_1 + 0x265d8) +
                               (longlong)(int)(*(int *)(param_1 + 0x265e8) + uVar11) * 4) * 4) *
               0x2de8 + *(longlong *)(param_1 + 0x5e0);
      if ((*(byte *)(param_1 + 0x4be0) & 4) == 0) {
        iVar6 = *(int *)(param_1 + 0x4bb4);
        uVar3 = iVar6 * uVar11;
LAB_140418e10:
        if (((-1 < (int)uVar3) && (uVar3 < iVar6 * uVar8)) &&
           (lVar4 = (longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0x4b70), lVar4 != 0)) {
          FUN_140353650(lVar4,lVar16);
        }
      }
      else if ((-1 < (int)uVar11) && (uVar11 <= uVar8)) {
        iVar6 = *(int *)(param_1 + 0x4bb4);
        uVar3 = iVar6 * *(int *)(*(longlong *)(param_1 + 0x4b78) + lVar17 * 4);
        goto LAB_140418e10;
      }
      uVar1 = FUN_1401dc7c0(lVar16 + 0x200,local_98,5);
      if ((*(byte *)(param_1 + 0x4be0) & 4) == 0) {
        iVar6 = *(int *)(param_1 + 0x4bb4);
        iVar7 = iVar6 * uVar11;
LAB_140418e86:
        uVar8 = iVar7 + 1;
        if (((-1 < (int)uVar8) && (uVar8 < (uint)(iVar6 * *(int *)(param_1 + 0x4bb0)))) &&
           (lVar4 = (longlong)(int)uVar8 * 0x5d8 + *(longlong *)(param_1 + 0x4b70), lVar4 != 0)) {
          FUN_140353650(lVar4,uVar1);
        }
      }
      else if ((-1 < (int)uVar11) && (uVar11 <= *(uint *)(param_1 + 0x4bb0))) {
        iVar6 = *(int *)(param_1 + 0x4bb4);
        iVar7 = iVar6 * *(int *)(*(longlong *)(param_1 + 0x4b78) + lVar17 * 4);
        goto LAB_140418e86;
      }
      if (7 < (ulonglong)local_98[3]) {
        if ((0xfff < local_98[3] * 2 + 2U) &&
           (0x1f < (local_98[0] - *(longlong *)(local_98[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      FUN_14042c150(local_98,L"%4.2f %s");
      if ((*(byte *)(param_1 + 0x4be0) & 4) == 0) {
        iVar6 = *(int *)(param_1 + 0x4bb4);
        iVar7 = iVar6 * uVar11;
LAB_140418f59:
        uVar8 = iVar7 + 2;
        if (((-1 < (int)uVar8) && (uVar8 < (uint)(iVar6 * *(int *)(param_1 + 0x4bb0)))) &&
           (lVar4 = (longlong)(int)uVar8 * 0x5d8 + *(longlong *)(param_1 + 0x4b70), lVar4 != 0)) {
          FUN_140353650(lVar4,local_98);
        }
      }
      else if ((-1 < (int)uVar11) && (uVar11 <= *(uint *)(param_1 + 0x4bb0))) {
        iVar6 = *(int *)(param_1 + 0x4bb4);
        iVar7 = iVar6 * *(int *)(*(longlong *)(param_1 + 0x4b78) + lVar17 * 4);
        goto LAB_140418f59;
      }
      if (7 < (ulonglong)local_98[3]) {
        if ((0xfff < local_98[3] * 2 + 2U) &&
           (0x1f < (local_98[0] - *(longlong *)(local_98[0] + -8)) - 8U)) goto LAB_1404199ad;
        thunk_FUN_14014aa00();
      }
      FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",
                    (double)*(float *)(lVar16 + 0x200));
      lVar4 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
      FUN_140428580(lVar4);
      local_98[0] = 0;
      local_98[1] = 0;
      local_98[2] = 0;
      local_98[3] = 0;
      lVar12 = -1;
      do {
        lVar12 = lVar12 + 1;
      } while (*(short *)(lVar4 + lVar12 * 2) != 0);
      FUN_14001f2d0(local_98,lVar4);
      if ((*(byte *)(param_1 + 0x4be0) & 4) == 0) {
        iVar6 = *(int *)(param_1 + 0x4bb4);
        iVar7 = iVar6 * uVar11;
LAB_14041906e:
        uVar8 = iVar7 + 3;
        if (((-1 < (int)uVar8) && (uVar8 < (uint)(iVar6 * *(int *)(param_1 + 0x4bb0)))) &&
           (lVar4 = (longlong)(int)uVar8 * 0x5d8 + *(longlong *)(param_1 + 0x4b70), lVar4 != 0)) {
          FUN_140353650(lVar4,local_98);
        }
      }
      else if ((-1 < (int)uVar11) && (uVar11 <= *(uint *)(param_1 + 0x4bb0))) {
        iVar6 = *(int *)(param_1 + 0x4bb4);
        iVar7 = iVar6 * *(int *)(*(longlong *)(param_1 + 0x4b78) + lVar17 * 4);
        goto LAB_14041906e;
      }
      if (7 < (ulonglong)local_98[3]) {
        if ((0xfff < local_98[3] * 2 + 2U) &&
           (0x1f < (local_98[0] - *(longlong *)(local_98[0] + -8)) - 8U)) goto LAB_1404199ad;
        thunk_FUN_14014aa00();
      }
      uVar1 = FUN_1404336d0(local_98);
      if ((*(byte *)(param_1 + 0x4be0) & 4) == 0) {
        iVar6 = *(int *)(param_1 + 0x4bb4);
        iVar7 = iVar6 * uVar11;
LAB_140419126:
        uVar8 = iVar7 + 4;
        if (((-1 < (int)uVar8) && (uVar8 < (uint)(iVar6 * *(int *)(param_1 + 0x4bb0)))) &&
           (lVar4 = (longlong)(int)uVar8 * 0x5d8 + *(longlong *)(param_1 + 0x4b70), lVar4 != 0)) {
          FUN_140353650(lVar4,uVar1);
        }
      }
      else if ((-1 < (int)uVar11) && (uVar11 <= *(uint *)(param_1 + 0x4bb0))) {
        iVar6 = *(int *)(param_1 + 0x4bb4);
        iVar7 = iVar6 * *(int *)(*(longlong *)(param_1 + 0x4b78) + lVar17 * 4);
        goto LAB_140419126;
      }
      if (7 < (ulonglong)local_98[3]) {
        if ((0xfff < local_98[3] * 2 + 2U) &&
           (0x1f < (local_98[0] - *(longlong *)(local_98[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (*(short *)(lVar16 + 0x1f8) < 0) {
        local_98[0] = 0;
        local_98[1] = 0;
        local_98[2] = 0;
        local_98[3] = 0;
        FUN_14001f2d0(local_98,&DAT_140682e1c);
      }
      else {
        FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c);
        local_98[0] = 0;
        local_98[1] = 0;
        local_98[2] = 0;
        local_98[3] = 0;
        lVar4 = -1;
        do {
          lVar4 = lVar4 + 1;
        } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar4 * 2) != 0);
        FUN_14001f2d0(local_98);
      }
      if ((*(byte *)(param_1 + 0x4be0) & 4) == 0) {
        iVar6 = *(int *)(param_1 + 0x4bb4);
        iVar7 = iVar6 * uVar11;
LAB_14041925b:
        uVar8 = iVar7 + 5;
        if (((-1 < (int)uVar8) && (uVar8 < (uint)(iVar6 * *(int *)(param_1 + 0x4bb0)))) &&
           (lVar4 = (longlong)(int)uVar8 * 0x5d8 + *(longlong *)(param_1 + 0x4b70), lVar4 != 0)) {
          FUN_140353650(lVar4,local_98);
        }
      }
      else if ((-1 < (int)uVar11) && (uVar11 <= *(uint *)(param_1 + 0x4bb0))) {
        iVar6 = *(int *)(param_1 + 0x4bb4);
        iVar7 = iVar6 * *(int *)(*(longlong *)(param_1 + 0x4b78) + lVar17 * 4);
        goto LAB_14041925b;
      }
      if (7 < (ulonglong)local_98[3]) {
        if ((0xfff < local_98[3] * 2 + 2U) &&
           (0x1f < (local_98[0] - *(longlong *)(local_98[0] + -8)) - 8U)) goto LAB_1404199ad;
        thunk_FUN_14014aa00();
      }
      if (*(short *)(lVar16 + 0x1fa) < 0) {
        puVar9 = &DAT_140682e1c;
      }
      else {
        FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c);
        puVar9 = (undefined2 *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00);
        lVar4 = -1;
        do {
          lVar4 = lVar4 + 1;
        } while (puVar9[lVar4] != 0);
      }
      local_98[3] = 0;
      local_98[2] = 0;
      local_98[1] = 0;
      local_98[0] = 0;
      FUN_14001f2d0(local_98,puVar9);
      if ((*(byte *)(param_1 + 0x4be0) & 4) == 0) {
        iVar6 = *(int *)(param_1 + 0x4bb4);
        iVar7 = iVar6 * uVar11;
LAB_14041937c:
        uVar8 = iVar7 + 6;
        if (((-1 < (int)uVar8) && (uVar8 < (uint)(iVar6 * *(int *)(param_1 + 0x4bb0)))) &&
           (lVar4 = (longlong)(int)uVar8 * 0x5d8 + *(longlong *)(param_1 + 0x4b70), lVar4 != 0)) {
          FUN_140353650(lVar4,local_98);
        }
      }
      else if ((-1 < (int)uVar11) && (uVar11 <= *(uint *)(param_1 + 0x4bb0))) {
        iVar6 = *(int *)(param_1 + 0x4bb4);
        iVar7 = iVar6 * *(int *)(*(longlong *)(param_1 + 0x4b78) + lVar17 * 4);
        goto LAB_14041937c;
      }
      if (7 < (ulonglong)local_98[3]) {
        if ((0xfff < local_98[3] * 2 + 2U) &&
           (0x1f < (local_98[0] - *(longlong *)(local_98[0] + -8)) - 8U)) goto LAB_1404199ad;
        thunk_FUN_14014aa00();
      }
      if (*(short *)(lVar16 + 0x1fc) < 0) {
        puVar9 = &DAT_140682e1c;
      }
      else {
        FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c);
        puVar9 = (undefined2 *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00);
        lVar4 = -1;
        do {
          lVar4 = lVar4 + 1;
        } while (puVar9[lVar4] != 0);
      }
      local_98[3] = 0;
      local_98[2] = 0;
      local_98[1] = 0;
      local_98[0] = 0;
      FUN_14001f2d0(local_98,puVar9);
      if ((*(byte *)(param_1 + 0x4be0) & 4) == 0) {
        iVar6 = *(int *)(param_1 + 0x4bb4);
        iVar7 = iVar6 * uVar11;
LAB_14041949d:
        uVar8 = iVar7 + 7;
        if (((-1 < (int)uVar8) && (uVar8 < (uint)(iVar6 * *(int *)(param_1 + 0x4bb0)))) &&
           (lVar4 = (longlong)(int)uVar8 * 0x5d8 + *(longlong *)(param_1 + 0x4b70), lVar4 != 0)) {
          FUN_140353650(lVar4,local_98);
        }
      }
      else if ((-1 < (int)uVar11) && (uVar11 <= *(uint *)(param_1 + 0x4bb0))) {
        iVar6 = *(int *)(param_1 + 0x4bb4);
        iVar7 = iVar6 * *(int *)(*(longlong *)(param_1 + 0x4b78) + lVar17 * 4);
        goto LAB_14041949d;
      }
      if (7 < (ulonglong)local_98[3]) {
        if ((0xfff < local_98[3] * 2 + 2U) &&
           (0x1f < (local_98[0] - *(longlong *)(local_98[0] + -8)) - 8U)) goto LAB_1404199ad;
        thunk_FUN_14014aa00();
      }
      if (*(short *)(lVar16 + 0x1fe) < 0) {
        puVar9 = &DAT_140682e1c;
      }
      else {
        FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c);
        puVar9 = (undefined2 *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00);
        lVar4 = -1;
        do {
          lVar4 = lVar4 + 1;
        } while (puVar9[lVar4] != 0);
      }
      local_98[3] = 0;
      local_98[2] = 0;
      local_98[1] = 0;
      local_98[0] = 0;
      FUN_14001f2d0(local_98,puVar9);
      if ((*(byte *)(param_1 + 0x4be0) & 4) == 0) {
        iVar6 = *(int *)(param_1 + 0x4bb4);
        iVar7 = iVar6 * uVar11;
LAB_1404195be:
        uVar8 = iVar7 + 8;
        if (((-1 < (int)uVar8) && (uVar8 < (uint)(iVar6 * *(int *)(param_1 + 0x4bb0)))) &&
           (lVar4 = (longlong)(int)uVar8 * 0x5d8 + *(longlong *)(param_1 + 0x4b70), lVar4 != 0)) {
          FUN_140353650(lVar4,local_98);
        }
      }
      else if ((-1 < (int)uVar11) && (uVar11 <= *(uint *)(param_1 + 0x4bb0))) {
        iVar6 = *(int *)(param_1 + 0x4bb4);
        iVar7 = iVar6 * *(int *)(*(longlong *)(param_1 + 0x4b78) + lVar17 * 4);
        goto LAB_1404195be;
      }
      if (7 < (ulonglong)local_98[3]) {
        if ((0xfff < local_98[3] * 2 + 2U) &&
           (0x1f < (local_98[0] - *(longlong *)(local_98[0] + -8)) - 8U)) {
LAB_1404199ad:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      FUN_14001a040(local_78,lVar16 + 0x40);
      ppppuVar13 = local_78[0];
      uVar14 = local_60;
      if (local_68 != 0) {
        uVar10 = uVar5;
        do {
          ppppuVar2 = local_78;
          if (7 < uVar14) {
            ppppuVar2 = ppppuVar13;
          }
          if (*(short *)((longlong)ppppuVar2 + uVar5) == 0x7c) {
            ppppuVar2 = local_78;
            if (7 < uVar14) {
              ppppuVar2 = ppppuVar13;
            }
            *(undefined2 *)((longlong)ppppuVar2 + uVar5) = 0x2f;
            ppppuVar13 = local_78[0];
            uVar14 = local_60;
          }
          ppppuVar2 = local_78;
          if (7 < uVar14) {
            ppppuVar2 = ppppuVar13;
          }
          if (*(short *)((longlong)ppppuVar2 + uVar5) == 0x24) {
            ppppuVar2 = local_78;
            if (7 < uVar14) {
              ppppuVar2 = ppppuVar13;
            }
            *(undefined2 *)((longlong)ppppuVar2 + uVar5) = 0xf;
            ppppuVar13 = local_78[0];
            uVar14 = local_60;
          }
          uVar8 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar8;
          uVar5 = uVar5 + 2;
        } while ((ulonglong)(longlong)(int)uVar8 < local_68);
      }
      uVar5 = 0;
      if ((*(byte *)(param_1 + 0x4be0) & 4) == 0) {
        iVar6 = *(int *)(param_1 + 0x4bb4);
        iVar7 = iVar6 * uVar11;
LAB_1404196ff:
        uVar8 = iVar7 + 7;
        if (-1 < (int)uVar8) {
          if (uVar8 < (uint)(iVar6 * *(int *)(param_1 + 0x4bb0))) {
            lVar4 = (longlong)(int)uVar8 * 0x5d8 + *(longlong *)(param_1 + 0x4b70);
            if (lVar4 != 0) {
              if ((undefined8 *****)(lVar4 + 0x250) != local_78) {
                ppppuVar2 = local_78;
                if (7 < uVar14) {
                  ppppuVar2 = ppppuVar13;
                }
                FUN_140018ff0((undefined8 ****)(lVar4 + 0x250),ppppuVar2,local_68);
              }
              *(undefined1 *)(lVar4 + 0x240) = 0x24;
              ppppuVar13 = local_78[0];
              uVar14 = local_60;
            }
          }
        }
      }
      else if (-1 < (int)uVar11) {
        if (uVar11 <= *(uint *)(param_1 + 0x4bb0)) {
          iVar6 = *(int *)(param_1 + 0x4bb4);
          iVar7 = iVar6 * *(int *)(*(longlong *)(param_1 + 0x4b78) + lVar17 * 4);
          goto LAB_1404196ff;
        }
      }
      if (7 < uVar14) {
        ppppuVar2 = ppppuVar13;
        if ((0xfff < uVar14 * 2 + 2) &&
           (ppppuVar2 = (undefined8 ****)ppppuVar13[-1],
           0x1f < (ulonglong)((longlong)ppppuVar13 + (-8 - (longlong)ppppuVar2)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(ppppuVar2);
      }
      FUN_14001a040(local_58,lVar16 + 0x20);
      ppppuVar13 = local_58[0];
      uVar14 = local_40;
      if (local_48 != 0) {
        uVar10 = uVar5;
        do {
          ppppuVar2 = local_58;
          if (7 < uVar14) {
            ppppuVar2 = ppppuVar13;
          }
          if (*(short *)((longlong)ppppuVar2 + uVar5) == 0x7c) {
            ppppuVar2 = local_58;
            if (7 < uVar14) {
              ppppuVar2 = ppppuVar13;
            }
            *(undefined2 *)((longlong)ppppuVar2 + uVar5) = 0x2f;
            ppppuVar13 = local_58[0];
            uVar14 = local_40;
          }
          ppppuVar2 = local_58;
          if (7 < uVar14) {
            ppppuVar2 = ppppuVar13;
          }
          if (*(short *)((longlong)ppppuVar2 + uVar5) == 0x24) {
            ppppuVar2 = local_58;
            if (7 < uVar14) {
              ppppuVar2 = ppppuVar13;
            }
            *(undefined2 *)((longlong)ppppuVar2 + uVar5) = 0xf;
            ppppuVar13 = local_58[0];
            uVar14 = local_40;
          }
          uVar8 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar8;
          uVar5 = uVar5 + 2;
        } while ((ulonglong)(longlong)(int)uVar8 < local_48);
      }
      if ((*(byte *)(param_1 + 0x4be0) & 4) == 0) {
        iVar6 = *(int *)(param_1 + 0x4bb4);
        iVar7 = iVar6 * uVar11;
LAB_14041986a:
        uVar8 = iVar7 + 8;
        if (-1 < (int)uVar8) {
          if (uVar8 < (uint)(iVar6 * *(int *)(param_1 + 0x4bb0))) {
            lVar16 = (longlong)(int)uVar8 * 0x5d8 + *(longlong *)(param_1 + 0x4b70);
            if (lVar16 != 0) {
              if ((undefined8 *****)(lVar16 + 0x250) != local_58) {
                ppppuVar2 = local_58;
                if (7 < uVar14) {
                  ppppuVar2 = ppppuVar13;
                }
                FUN_140018ff0((undefined8 ****)(lVar16 + 0x250),ppppuVar2,local_48);
              }
              *(undefined1 *)(lVar16 + 0x240) = 0x24;
              ppppuVar13 = local_58[0];
              uVar14 = local_40;
            }
          }
        }
      }
      else if (-1 < (int)uVar11) {
        if (uVar11 <= *(uint *)(param_1 + 0x4bb0)) {
          iVar6 = *(int *)(param_1 + 0x4bb4);
          iVar7 = iVar6 * *(int *)(*(longlong *)(param_1 + 0x4b78) + lVar17 * 4);
          goto LAB_14041986a;
        }
      }
      if (7 < uVar14) {
        ppppuVar2 = ppppuVar13;
        if ((0xfff < uVar14 * 2 + 2) &&
           (ppppuVar2 = (undefined8 ****)ppppuVar13[-1],
           0x1f < (ulonglong)((longlong)ppppuVar13 + (-8 - (longlong)ppppuVar2)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(ppppuVar2);
      }
      uVar11 = uVar11 + 1;
      lVar17 = lVar17 + 1;
      uVar8 = *(uint *)(param_1 + 0x4bb0);
    } while (uVar11 < uVar8);
  }
  FUN_140350e70(param_1 + 0x4920,0xffffffff,0xffffffff,uVar11);
  return;
}



/* 1404199d0  seStarBrowser::vfunction4  size=100 */

/* [analysis] engine; 100 bytes, 20 instrs, 2 branches; callers: 0, callees: 3 */

void __thiscall seStarBrowser::vfunction4(seStarBrowser *this)

{
  longlong lVar1;
  longlong lVar2;
  
  FUN_140415510();
  FUN_140418d30(this);
  lVar2 = -1;
  lVar1 = DAT_1407f1aec;
  if (*(int *)&this[0x6a].seDialogWindow_data.field_0x388 == 0) {
    lVar1 = DAT_1407f1b24;
  }
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(lVar1 + lVar2 * 2) != 0);
  FUN_140018ff0(&this[3].seDialogWindow_data.offset_0x8);
                    /* WARNING: Could not recover jumptable at 0x000140419a2d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)&this[2].seDialogWindow_data.field_0x358 + 0x98))
            (&this[2].seDialogWindow_data.field_0x358);
  return;
}



/* 140419a40  seStarBrowser::scalar_deleting_destructor  size=5209 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 5209 bytes, 965 instrs, 40 branches; api: FUN_14014aa00; text: "Radius edit"
   "StopClear" "Table" "Status"; callers: 0, callees: 20 */

void __thiscall seStarBrowser::scalar_deleting_destructor(seStarBrowser *this,undefined8 param_1)

{
  undefined ***pppuVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined ***pppuVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  undefined1 auVar13 [16];
  undefined1 auVar14 [16];
  undefined1 auVar15 [16];
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  ulonglong uVar20;
  longlong lVar21;
  ulonglong *puVar22;
  undefined8 uVar23;
  undefined8 *puVar24;
  undefined1 *puVar25;
  undefined8 ****ppppuVar26;
  ulonglong uVar27;
  longlong lVar28;
  float fVar29;
  float fVar30;
  undefined1 auStackY_1b8 [32];
  undefined8 ****local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  ulonglong local_f8;
  undefined8 ****local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulonglong local_d8;
  undefined8 ****local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulonglong local_b8;
  ulonglong local_b0;
  
  local_b0 = DAT_140759980 ^ (ulonglong)auStackY_1b8;
  *(undefined4 *)&this[1].seDialogWindow_data.offset_0x0 = 10000;
  FUN_140587500(&this[1].seDialogWindow_data.field_0x20,param_1,10000);
  uVar27 = (ulonglong)*(int *)&this[1].seDialogWindow_data.offset_0x0;
  auVar5._8_8_ = 0;
  auVar5._0_8_ = uVar27;
  uVar20 = SUB168(ZEXT816(0x2de8) * auVar5,0);
  lVar28 = -1;
  if (SUB168(ZEXT816(0x2de8) * auVar5,8) != 0) {
    uVar20 = 0xffffffffffffffff;
  }
  lVar21 = uVar20 + 8;
  if (0xfffffffffffffff7 < uVar20) {
    lVar21 = -1;
  }
  puVar22 = (ulonglong *)FUN_1400ca748(lVar21,&PTR_14062d8a0);
  if (puVar22 == (ulonglong *)0x0) {
    puVar22 = (ulonglong *)0x0;
  }
  else {
    *puVar22 = uVar27;
    puVar22 = puVar22 + 1;
    _eh_vector_constructor_iterator_(puVar22,0x2de8,uVar27,FUN_140056500,FUN_140056490);
  }
  *(ulonglong **)&this[1].seDialogWindow_data.field_0x18 = puVar22;
  auVar6._8_8_ = 0;
  auVar6._0_8_ = (longlong)*(int *)&this[1].seDialogWindow_data.offset_0x0;
  uVar23 = SUB168(ZEXT816(4) * auVar6,0);
  if (SUB168(ZEXT816(4) * auVar6,8) != 0) {
    uVar23 = 0xffffffffffffffff;
  }
  uVar23 = FUN_1400ca748(uVar23,&PTR_14062d8a0);
  *(undefined8 *)&this[0x6a].seDialogWindow_data.field_0x400 = uVar23;
  auVar7._8_8_ = 0;
  auVar7._0_8_ = (longlong)*(int *)&this[1].seDialogWindow_data.offset_0x0;
  uVar23 = SUB168(ZEXT816(4) * auVar7,0);
  if (SUB168(ZEXT816(4) * auVar7,8) != 0) {
    uVar23 = 0xffffffffffffffff;
  }
  uVar23 = FUN_1400ca748(uVar23,&PTR_14062d8a0);
  *(undefined8 *)&this[0x6a].seDialogWindow_data.field_0x408 = uVar23;
  auVar8._8_8_ = 0;
  auVar8._0_8_ = (longlong)*(int *)&this[1].seDialogWindow_data.offset_0x0;
  uVar23 = SUB168(ZEXT816(4) * auVar8,0);
  if (SUB168(ZEXT816(4) * auVar8,8) != 0) {
    uVar23 = 0xffffffffffffffff;
  }
  uVar23 = FUN_1400ca748(uVar23,&PTR_14062d8a0);
  *(undefined8 *)&this[0x6a].seDialogWindow_data.field_0x410 = uVar23;
  auVar9._8_8_ = 0;
  auVar9._0_8_ = (longlong)*(int *)&this[1].seDialogWindow_data.offset_0x0;
  uVar23 = SUB168(ZEXT816(4) * auVar9,0);
  if (SUB168(ZEXT816(4) * auVar9,8) != 0) {
    uVar23 = 0xffffffffffffffff;
  }
  uVar23 = FUN_1400ca748(uVar23,&PTR_14062d8a0);
  *(undefined8 *)&this[0x6a].seDialogWindow_data.field_0x418 = uVar23;
  auVar10._8_8_ = 0;
  auVar10._0_8_ = (longlong)*(int *)&this[1].seDialogWindow_data.offset_0x0;
  uVar23 = SUB168(ZEXT816(4) * auVar10,0);
  if (SUB168(ZEXT816(4) * auVar10,8) != 0) {
    uVar23 = 0xffffffffffffffff;
  }
  uVar23 = FUN_1400ca748(uVar23,&PTR_14062d8a0);
  *(undefined8 *)&this[0x6a].seDialogWindow_data.field_0x420 = uVar23;
  auVar11._8_8_ = 0;
  auVar11._0_8_ = (longlong)*(int *)&this[1].seDialogWindow_data.offset_0x0;
  uVar23 = SUB168(ZEXT816(4) * auVar11,0);
  if (SUB168(ZEXT816(4) * auVar11,8) != 0) {
    uVar23 = 0xffffffffffffffff;
  }
  uVar23 = FUN_1400ca748(uVar23,&PTR_14062d8a0);
  *(undefined8 *)&this[0x6a].seDialogWindow_data.field_0x428 = uVar23;
  auVar12._8_8_ = 0;
  auVar12._0_8_ = (longlong)*(int *)&this[1].seDialogWindow_data.offset_0x0;
  uVar23 = SUB168(ZEXT816(4) * auVar12,0);
  if (SUB168(ZEXT816(4) * auVar12,8) != 0) {
    uVar23 = 0xffffffffffffffff;
  }
  uVar23 = FUN_1400ca748(uVar23,&PTR_14062d8a0);
  *(undefined8 *)&this[0x6a].seDialogWindow_data.field_0x430 = uVar23;
  auVar13._8_8_ = 0;
  auVar13._0_8_ = (longlong)*(int *)&this[1].seDialogWindow_data.offset_0x0;
  uVar23 = SUB168(ZEXT816(4) * auVar13,0);
  if (SUB168(ZEXT816(4) * auVar13,8) != 0) {
    uVar23 = 0xffffffffffffffff;
  }
  uVar23 = FUN_1400ca748(uVar23,&PTR_14062d8a0);
  *(undefined8 *)&this[0x6a].seDialogWindow_data.field_0x438 = uVar23;
  auVar14._8_8_ = 0;
  auVar14._0_8_ = (longlong)*(int *)&this[1].seDialogWindow_data.offset_0x0;
  uVar23 = SUB168(ZEXT816(4) * auVar14,0);
  if (SUB168(ZEXT816(4) * auVar14,8) != 0) {
    uVar23 = 0xffffffffffffffff;
  }
  uVar23 = FUN_1400ca748(uVar23,&PTR_14062d8a0);
  *(undefined8 *)&this[0x6a].seDialogWindow_data.field_0x440 = uVar23;
  auVar15._8_8_ = 0;
  auVar15._0_8_ = (longlong)*(int *)&this[1].seDialogWindow_data.offset_0x0;
  uVar23 = SUB168(ZEXT816(4) * auVar15,0);
  if (SUB168(ZEXT816(4) * auVar15,8) != 0) {
    uVar23 = 0xffffffffffffffff;
  }
  uVar23 = FUN_1400ca748(uVar23,&PTR_14062d8a0);
  *(undefined8 *)&this[0x6a].seDialogWindow_data.field_0x450 = uVar23;
  *(undefined8 *)&this[0x6a].seDialogWindow_data.field_0x448 =
       *(undefined8 *)&this[0x6a].seDialogWindow_data.field_0x410;
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,0x447a0000,0x442f0000,(longlong *)&DAT_1407f2024,0
            );
  lVar21 = *(longlong *)&(this->seDialogWindow_data).field_0x3e0;
  if (lVar21 != 0) {
    thunk_FUN_14014aa00(lVar21,8);
  }
  puVar24 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(void)___ptr64>::~seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(void)___ptr64>
                        */
  *puVar24 = &seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(void)___ptr64>::vftable;
  puVar24[1] = this;
  puVar24[2] = &LAB_140032288;
  *(undefined8 **)&(this->seDialogWindow_data).field_0x3e0 = puVar24;
  puVar2 = &this[0xd].seDialogWindow_data.field_0x138;
  (this->seDialogWindow_data).offset_0x278 = puVar2;
  FUN_140350300(&this[1].seDialogWindow_data.field_0x358,pppuVar1,0x41200000,0x420c0000);
  if (DAT_140ebfa70 == (undefined4 *)0x0) {
    uVar19 = DAT_140ebfa78;
  }
  else {
    uVar19 = *DAT_140ebfa70;
  }
  *(undefined4 *)&this[0x6a].seDialogWindow_data.field_0x388 = uVar19;
  if (DAT_140ec0520 == (undefined4 *)0x0) {
    uVar19 = DAT_140ec0528;
  }
  else {
    uVar19 = *DAT_140ec0520;
  }
  *(undefined4 *)&this[0x6a].seDialogWindow_data.field_0x38c = uVar19;
  *(float *)&this[5].seDialogWindow_data.field_0x48 = (float)(double)this[1].vftablePtr;
  puVar25 = &this[4].seDialogWindow_data.field_0x358;
  if (*(longlong *)&this[4].seDialogWindow_data.field_0x440 == 0) {
    *(undefined ****)&this[4].seDialogWindow_data.field_0x440 = pppuVar1;
    FUN_140362120(puVar25);
  }
  *(undefined4 *)&this[4].seDialogWindow_data.field_0x508 = 0x43020000;
  *(undefined4 *)&this[4].seDialogWindow_data.field_0x50c = 0x42180000;
  *(undefined4 *)&this[4].seDialogWindow_data.field_0x510 = 0x428c0000;
  *(undefined4 *)&this[4].seDialogWindow_data.field_0x514 = 0x41c80000;
  puVar3 = &this[5].seDialogWindow_data.field_0xb4;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xfffffffa;
  puVar3 = &this[5].seDialogWindow_data.field_0xb4;
  *(uint *)puVar3 = *(uint *)puVar3 | 2;
  *(undefined8 *)&this[5].seDialogWindow_data.field_0x40 = 0;
  if (DAT_140eaf148 != puVar25) {
    FUN_140361440(puVar25);
  }
  FUN_1403629f0(puVar25,L"Radius edit");
  lVar21 = *(longlong *)&this[5].seDialogWindow_data.field_0x20;
  if (lVar21 != 0) {
    thunk_FUN_14014aa00(lVar21,8);
  }
  puVar24 = operator_new(0x18);
  *puVar24 = &seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(void)___ptr64>::vftable;
  puVar24[1] = this;
  puVar24[2] = &LAB_1404189b0;
  *(undefined8 **)&this[5].seDialogWindow_data.field_0x20 = puVar24;
  lVar21 = *(longlong *)&this[5].seDialogWindow_data.field_0x18;
  if (lVar21 != 0) {
    thunk_FUN_14014aa00(lVar21,8);
  }
  puVar24 = operator_new(0x18);
  *puVar24 = &seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(void)___ptr64>::vftable;
  puVar24[1] = this;
  puVar24[2] = &LAB_1404189b0;
  *(undefined8 **)&this[5].seDialogWindow_data.field_0x18 = puVar24;
  puVar25 = &this[2].seDialogWindow_data.field_0x358;
  lVar21 = DAT_1407f1aec;
  if (*(int *)&this[0x6a].seDialogWindow_data.field_0x388 == 0) {
    lVar21 = DAT_1407f1b24;
  }
  local_110 = (undefined8 ****)0x0;
  uStack_108 = 0;
  local_100 = 0;
  local_f8 = 0;
  do {
    lVar28 = lVar28 + 1;
  } while (*(short *)(lVar21 + lVar28 * 2) != 0);
  FUN_14001f2d0(&local_110);
  if (*(longlong *)&this[2].seDialogWindow_data.field_0x440 == 0) {
    *(undefined ****)&this[2].seDialogWindow_data.field_0x440 = pppuVar1;
    FUN_140362120(puVar25);
  }
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x508 = 0x434d0000;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x50c = 0x420c0000;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x510 = 0x42f00000;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x514 = 0x41f00000;
  *(undefined8 *)&this[2].seDialogWindow_data.field_0x500 = 0;
  pppuVar4 = &this[3].seDialogWindow_data.offset_0x8;
  if ((undefined8 *****)pppuVar4 != &local_110) {
    ppppuVar26 = &local_110;
    if (7 < local_f8) {
      ppppuVar26 = local_110;
    }
    FUN_140018ff0(pppuVar4,ppppuVar26);
  }
  uVar19 = *(undefined4 *)&this[2].seDialogWindow_data.field_0x510;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x53c = uVar19;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x54c = uVar19;
  uVar19 = *(undefined4 *)&this[2].seDialogWindow_data.field_0x514;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x540 = uVar19;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x550 = uVar19;
  uVar19 = *(undefined4 *)&this[2].seDialogWindow_data.field_0x3c0;
  uVar16 = *(undefined4 *)&this[2].seDialogWindow_data.field_0x3c4;
  uVar17 = *(undefined4 *)&this[2].seDialogWindow_data.field_0x3c8;
  uVar18 = *(undefined4 *)&this[2].seDialogWindow_data.field_0x3cc;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x3a0 = uVar19;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x3a4 = uVar16;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x3a8 = uVar17;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x3ac = uVar18;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x3b0 = uVar19;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x3b4 = uVar16;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x3b8 = uVar17;
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x3bc = uVar18;
  *(undefined8 *)&this[2].seDialogWindow_data.field_0x410 = 0x3f8000003f800000;
  *(undefined8 *)&this[2].seDialogWindow_data.field_0x418 = 0x3f8000003f800000;
  *(undefined8 *)&this[2].seDialogWindow_data.field_0x400 = 0x3f8000003f800000;
  *(undefined8 *)&this[2].seDialogWindow_data.field_0x408 = 0x3f8000003f800000;
  *(undefined8 *)&this[2].seDialogWindow_data.field_0x3f0 = 0x3f8000003f800000;
  *(undefined8 *)&this[2].seDialogWindow_data.field_0x3f8 = 0x3f8000003f800000;
  *(undefined8 *)&this[2].seDialogWindow_data.field_0x3e0 = 0x3f8000003f800000;
  *(undefined8 *)&this[2].seDialogWindow_data.field_0x3e8 = 0x3f8000003f800000;
  FUN_140364300(puVar25,&local_110);
  (**(code **)(*(longlong *)puVar25 + 0x98))(puVar25);
  if (7 < local_f8) {
    if (0xfff < local_f8 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1])))
      goto LAB_14041ae85;
    }
    thunk_FUN_14014aa00();
  }
  if (*(int *)&this[0x6a].seDialogWindow_data.field_0x388 == 1) {
    this[1].vftablePtr = (seStarBrowser_vftable *)((double)this[1].vftablePtr * 0.3066011287849475);
  }
  FUN_140351980(&this[5].seDialogWindow_data.field_0xc0,pppuVar1,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 500.0,0x420c0000);
  lVar28 = *(longlong *)&this[5].seDialogWindow_data.field_0x218;
  if (lVar28 != 0) {
    thunk_FUN_14014aa00(lVar28,8);
  }
  puVar24 = operator_new(0x18);
  *puVar24 = &seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(void)___ptr64>::vftable;
  puVar24[1] = this;
  puVar24[2] = &LAB_1404186e0;
  *(undefined8 **)&this[5].seDialogWindow_data.field_0x218 = puVar24;
  puVar25 = &this[5].seDialogWindow_data.field_0x3a8;
  local_f0 = (undefined8 ****)0x0;
  uStack_e8 = 0;
  local_e0 = 0;
  local_d8 = 0;
  FUN_14001f2d0(&local_f0,L"StopClear");
  fVar29 = *(float *)&(this->seDialogWindow_data).field_0x1c0 - 400.0;
  if (*(longlong *)&this[5].seDialogWindow_data.field_0x490 == 0) {
    *(undefined ****)&this[5].seDialogWindow_data.field_0x490 = pppuVar1;
    fVar29 = (float)FUN_140362120(puVar25);
  }
  *(float *)&this[5].seDialogWindow_data.field_0x558 = fVar29;
  *(undefined4 *)&this[5].seDialogWindow_data.field_0x55c = 0x420c0000;
  *(undefined4 *)&this[5].seDialogWindow_data.field_0x560 = 0x42b40000;
  *(undefined4 *)&this[5].seDialogWindow_data.field_0x564 = 0x41f00000;
  *(undefined8 *)&this[5].seDialogWindow_data.field_0x550 = 0;
  puVar3 = &this[6].seDialogWindow_data.field_0x38;
  if ((undefined8 *****)puVar3 != &local_f0) {
    ppppuVar26 = &local_f0;
    if (7 < local_d8) {
      ppppuVar26 = local_f0;
    }
    FUN_140018ff0(puVar3,ppppuVar26);
  }
  puVar3 = &this[6].seDialogWindow_data.field_0x64;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xffffffe0;
  puVar3 = &this[6].seDialogWindow_data.field_0x31;
  *puVar3 = *puVar3 & 0x7f;
  FUN_140364300(puVar25,&local_f0);
  (**(code **)(*(longlong *)puVar25 + 0x98))(puVar25);
  if (7 < local_d8) {
    if (0xfff < local_d8 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1])))
      goto LAB_14041ae85;
    }
    thunk_FUN_14014aa00();
  }
  lVar28 = *(longlong *)&this[5].seDialogWindow_data.field_0x500;
  if (lVar28 != 0) {
    thunk_FUN_14014aa00(lVar28,8);
  }
  puVar24 = operator_new(0x18);
  *puVar24 = &seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(void)___ptr64>::vftable;
  puVar24[1] = this;
  puVar24[2] = FUN_140418710;
  *(undefined8 **)&this[5].seDialogWindow_data.field_0x500 = puVar24;
  puVar25 = &this[0x10].seDialogWindow_data.field_0x400;
  fVar29 = *(float *)&(this->seDialogWindow_data).field_0x1c0 - 300.0;
  if (*(longlong *)&this[0x10].seDialogWindow_data.field_0x4e8 == 0) {
    *(undefined ****)&this[0x10].seDialogWindow_data.field_0x4e8 = pppuVar1;
    fVar29 = (float)FUN_140362120();
  }
  *(float *)(puVar25 + 0x1b0) = fVar29;
  *(undefined4 *)(puVar25 + 0x1b4) = 0x42240000;
  *(undefined4 *)(puVar25 + 0x1b8) = 0x42b40000;
  *(undefined4 *)(puVar25 + 0x1bc) = 0x41f00000;
  FUN_1403492f0(fVar29,&DAT_1407f0b5c,0);
  puVar25 = &this[0x11].seDialogWindow_data.field_0xc8;
  *puVar25 = *puVar25 | 4;
  lVar28 = *(longlong *)&this[0x11].seDialogWindow_data.field_0x98;
  if (lVar28 != 0) {
    thunk_FUN_14014aa00(lVar28,8);
  }
  puVar24 = operator_new(0x18);
  *puVar24 = &seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(void)___ptr64>::vftable;
  puVar24[1] = this;
  puVar24[2] = FUN_1404167a0;
  *(undefined8 **)&this[0x11].seDialogWindow_data.field_0x98 = puVar24;
  FUN_140351980(&this[6].seDialogWindow_data.field_0xd0,pppuVar1,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 220.0,0x420c0000);
  lVar28 = *(longlong *)&this[6].seDialogWindow_data.field_0x228;
  if (lVar28 != 0) {
    thunk_FUN_14014aa00(lVar28,8);
  }
  puVar24 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seStarBrowserFilterDialog,void_(__cdecl_seStarBrowserFilterDialog::*)(void)___ptr64>::~seContainer<seStarBrowserFilterDialog,void_(__cdecl_seStarBrowserFilterDialog::*)(void)___ptr64>
                        */
  *puVar24 = &seContainer<seStarBrowserFilterDialog,void_(__cdecl_seStarBrowserFilterDialog::*)(void)___ptr64>
              ::vftable;
  puVar24[1] = &this[0x11].seDialogWindow_data.offset_0x118;
  puVar24[2] = &LAB_140056748;
  *(undefined8 **)&this[6].seDialogWindow_data.field_0x228 = puVar24;
  fVar29 = (*(float *)&(this->seDialogWindow_data).field_0x1c0 - 20.0) - DAT_140eaf56c;
  fVar30 = (((*(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0) + 70.0) - 580.0) * 0.5;
  *(undefined4 *)&this[0x11].seDialogWindow_data.field_0x110 = 0x42a00000;
  *(undefined4 *)&this[0x11].seDialogWindow_data.field_0x10c = 0x42a00000;
  *(undefined4 *)&this[0x11].seDialogWindow_data.field_0x108 = 0x42a00000;
  *(undefined4 *)&this[0x11].seDialogWindow_data.field_0x104 = 0x42a00000;
  *(undefined4 *)&this[0x11].seDialogWindow_data.field_0x100 = 0x42c80000;
  *(undefined4 *)&this[0x11].seDialogWindow_data.field_0xfc = 0x42c80000;
  *(undefined4 *)&this[0x11].seDialogWindow_data.field_0xf8 = 0x42c80000;
  *(undefined4 *)&this[0x11].seDialogWindow_data.field_0xf4 = 0x42a00000;
  puVar25 = &this[0x11].seDialogWindow_data.field_0xf0;
  fVar29 = ((((((((fVar29 - 5.0) - 80.0) - 100.0) - 100.0) - 100.0) - 80.0) - 80.0) - 80.0) - 80.0;
  *(float *)puVar25 = fVar29;
  if (fVar29 < 10.0) {
    *(undefined4 *)puVar25 = 0x41200000;
  }
  FUN_140351980(&this[6].seDialogWindow_data.field_0x3b8,pppuVar1,0x41200000,fVar30);
  puVar3 = &this[7].seDialogWindow_data.field_0x74;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xffffffe1;
  puVar3 = &this[7].seDialogWindow_data.field_0x74;
  *(uint *)puVar3 = *(uint *)puVar3 | 1;
  FUN_140056630(&this[6].seDialogWindow_data.field_0x510,this);
  (**(code **)(*(longlong *)&this[6].seDialogWindow_data.field_0x3b8 + 0x98))
            (&this[6].seDialogWindow_data.field_0x3b8);
  fVar29 = *(float *)puVar25;
  FUN_140351980(&this[7].seDialogWindow_data.field_0xe0,pppuVar1,fVar29 + 10.0,fVar30);
  puVar3 = &this[7].seDialogWindow_data.field_0x35c;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xffffffe1;
  puVar3 = &this[7].seDialogWindow_data.field_0x35c;
  *(uint *)puVar3 = *(uint *)puVar3 | 1;
  FUN_140056630(&this[7].seDialogWindow_data.field_0x238,this);
  (**(code **)(*(longlong *)&this[7].seDialogWindow_data.field_0xe0 + 0x98))
            (&this[7].seDialogWindow_data.field_0xe0);
  fVar29 = fVar29 + 10.0 + *(float *)&this[0x11].seDialogWindow_data.field_0xf4;
  FUN_140351980(&this[7].seDialogWindow_data.field_0x3c8,pppuVar1,fVar29,fVar30);
  puVar3 = &this[8].seDialogWindow_data.field_0x84;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xffffffa1;
  puVar3 = &this[8].seDialogWindow_data.field_0x84;
  *(uint *)puVar3 = *(uint *)puVar3 | 0x21;
  FUN_140056630(&this[7].seDialogWindow_data.field_0x520,this);
  (**(code **)(*(longlong *)&this[7].seDialogWindow_data.field_0x3c8 + 0x98))
            (&this[7].seDialogWindow_data.field_0x3c8);
  fVar29 = fVar29 + *(float *)&this[0x11].seDialogWindow_data.field_0xf8;
  FUN_140351980(&this[8].seDialogWindow_data.field_0xf0,pppuVar1,fVar29,fVar30);
  puVar3 = &this[8].seDialogWindow_data.field_0x36c;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xffffffe1;
  puVar3 = &this[8].seDialogWindow_data.field_0x36c;
  *(uint *)puVar3 = *(uint *)puVar3 | 1;
  FUN_140056630(&this[8].seDialogWindow_data.field_0x248,this);
  (**(code **)(*(longlong *)&this[8].seDialogWindow_data.field_0xf0 + 0x98))
            (&this[8].seDialogWindow_data.field_0xf0);
  fVar29 = fVar29 + *(float *)&this[0x11].seDialogWindow_data.field_0xfc;
  FUN_140351980(&this[8].seDialogWindow_data.field_0x3d8,pppuVar1,fVar29,fVar30);
  puVar3 = &this[9].seDialogWindow_data.field_0x94;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xffffffe1;
  puVar3 = &this[9].seDialogWindow_data.field_0x94;
  *(uint *)puVar3 = *(uint *)puVar3 | 1;
  FUN_140056630(&this[8].seDialogWindow_data.field_0x530,this);
  (**(code **)(*(longlong *)&this[8].seDialogWindow_data.field_0x3d8 + 0x98))
            (&this[8].seDialogWindow_data.field_0x3d8);
  fVar29 = fVar29 + *(float *)&this[0x11].seDialogWindow_data.field_0x100;
  FUN_140351980(&this[9].seDialogWindow_data.field_0x100,pppuVar1,fVar29,fVar30);
  puVar3 = &this[9].seDialogWindow_data.field_0x37c;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xffffffe1;
  puVar3 = &this[9].seDialogWindow_data.field_0x37c;
  *(uint *)puVar3 = *(uint *)puVar3 | 1;
  FUN_140056630(&this[9].seDialogWindow_data.offset_0x258,this);
  (**(code **)(*(longlong *)&this[9].seDialogWindow_data.field_0x100 + 0x98))
            (&this[9].seDialogWindow_data.field_0x100);
  fVar29 = fVar29 + *(float *)&this[0x11].seDialogWindow_data.field_0x104;
  FUN_140351980(&this[9].seDialogWindow_data.field_0x3e8,pppuVar1,fVar29,fVar30);
  puVar3 = &this[10].seDialogWindow_data.field_0xa4;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xffffffe1;
  puVar3 = &this[10].seDialogWindow_data.field_0xa4;
  *(uint *)puVar3 = *(uint *)puVar3 | 1;
  FUN_140056630(&this[9].seDialogWindow_data.field_0x540,this);
  (**(code **)(*(longlong *)&this[9].seDialogWindow_data.field_0x3e8 + 0x98))
            (&this[9].seDialogWindow_data.field_0x3e8);
  fVar29 = fVar29 + *(float *)&this[0x11].seDialogWindow_data.field_0x108;
  FUN_140351980(&this[10].seDialogWindow_data.field_0x110,pppuVar1,fVar29,fVar30);
  puVar3 = &this[10].seDialogWindow_data.field_0x38c;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xffffffe1;
  puVar3 = &this[10].seDialogWindow_data.field_0x38c;
  *(uint *)puVar3 = *(uint *)puVar3 | 1;
  FUN_140056630(&this[10].seDialogWindow_data.offset_0x268,this);
  (**(code **)(*(longlong *)&this[10].seDialogWindow_data.field_0x110 + 0x98))
            (&this[10].seDialogWindow_data.field_0x110);
  FUN_140351980(&this[10].seDialogWindow_data.field_0x3f8,pppuVar1,
                fVar29 + *(float *)&this[0x11].seDialogWindow_data.field_0x10c,fVar30);
  puVar3 = &this[0xb].seDialogWindow_data.field_0xb4;
  *(uint *)puVar3 = *(uint *)puVar3 & 0xffffffe1;
  puVar3 = &this[0xb].seDialogWindow_data.field_0xb4;
  *(uint *)puVar3 = *(uint *)puVar3 | 1;
  FUN_140056630(&this[10].seDialogWindow_data.field_0x550,this);
  (**(code **)(*(longlong *)&this[10].seDialogWindow_data.field_0x3f8 + 0x98))
            (&this[10].seDialogWindow_data.field_0x3f8);
  *(undefined1 **)&this[0xd].seDialogWindow_data.field_0xc0 = puVar25;
  *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x130 = 0xb;
  *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x12c = 0x14;
  FUN_140350890(&this[0xc].seDialogWindow_data.field_0x418,pppuVar1,0x41200000,fVar30 + 30.0);
  puVar25 = &this[0xd].seDialogWindow_data.field_0xa1;
  *puVar25 = *puVar25 | 0x40;
  puVar24 = &this[0xd].seDialogWindow_data.offset_0x118;
  *(byte *)puVar24 = *(byte *)puVar24 | 0x28;
  lVar28 = *(longlong *)&this[0xc].seDialogWindow_data.field_0x568;
  if (lVar28 != 0) {
    thunk_FUN_14014aa00(lVar28,8);
  }
  puVar24 = operator_new(0x18);
  *puVar24 = &seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(void)___ptr64>::vftable;
  puVar24[1] = this;
  puVar24[2] = FUN_140418a10;
  *(undefined8 **)&this[0xc].seDialogWindow_data.field_0x568 = puVar24;
  lVar28 = *(longlong *)&this[0xc].seDialogWindow_data.field_0x578;
  if (lVar28 != 0) {
    thunk_FUN_14014aa00(lVar28,8);
  }
  puVar24 = operator_new(0x18);
  *puVar24 = &seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(void)___ptr64>::vftable;
  puVar24[1] = this;
  puVar24[2] = &LAB_140418a00;
  *(undefined8 **)&this[0xc].seDialogWindow_data.field_0x578 = puVar24;
  FUN_14034fa30(puVar2,pppuVar1,0,0);
  puVar2 = &this[0x10].seDialogWindow_data.field_0x3f8;
  *puVar2 = *puVar2 & 0xfb;
  *(undefined8 *)&this[0xd].seDialogWindow_data.field_0x388 = 0;
  puVar2 = &this[0x10].seDialogWindow_data.field_0x3f8;
  *puVar2 = *puVar2 & 0xc3;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x3f0 = 1;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x3d0 = 0;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x3d8 = 0;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x3e0 = 0;
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x3e8 = 1;
  puVar2 = &this[0x10].seDialogWindow_data.field_0x3f9;
  *puVar2 = *puVar2 & 0x7f;
  lVar28 = *(longlong *)&this[0xd].seDialogWindow_data.field_0x3a0;
  if (lVar28 != 0) {
    thunk_FUN_14014aa00(lVar28,8);
  }
  puVar24 = operator_new(0x18);
  *puVar24 = &seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(void)___ptr64>::vftable;
  puVar24[1] = this;
  puVar24[2] = &LAB_140416840;
  *(undefined8 **)&this[0xd].seDialogWindow_data.field_0x3a0 = puVar24;
  puVar2 = &this[3].seDialogWindow_data.field_0x358;
  local_d0 = (undefined8 ****)0x0;
  uStack_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  FUN_14001f2d0(&local_d0,L"Status");
  fVar29 = (*(float *)&(this->seDialogWindow_data).field_0x1c0 - 360.0) - 50.0;
  fVar30 = *(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0;
  if (*(longlong *)&this[3].seDialogWindow_data.field_0x440 == 0) {
    *(undefined ****)&this[3].seDialogWindow_data.field_0x440 = pppuVar1;
    fVar29 = (float)FUN_140362120(puVar2);
  }
  *(undefined4 *)&this[3].seDialogWindow_data.field_0x508 = 0x41200000;
  *(float *)&this[3].seDialogWindow_data.field_0x50c = fVar30;
  *(float *)&this[3].seDialogWindow_data.field_0x510 = fVar29;
  *(undefined4 *)&this[3].seDialogWindow_data.field_0x514 = 0x41f00000;
  *(undefined8 *)&this[3].seDialogWindow_data.field_0x500 = 0;
  pppuVar4 = &this[4].seDialogWindow_data.offset_0x8;
  if ((undefined8 *****)pppuVar4 != &local_d0) {
    ppppuVar26 = &local_d0;
    if (7 < local_b8) {
      ppppuVar26 = local_d0;
    }
    FUN_140018ff0(pppuVar4,ppppuVar26);
  }
  uVar19 = *(undefined4 *)&this[3].seDialogWindow_data.field_0x510;
  *(undefined4 *)&this[3].seDialogWindow_data.field_0x53c = uVar19;
  *(undefined4 *)&this[3].seDialogWindow_data.field_0x54c = uVar19;
  uVar19 = *(undefined4 *)&this[3].seDialogWindow_data.field_0x514;
  *(undefined4 *)&this[3].seDialogWindow_data.field_0x540 = uVar19;
  *(undefined4 *)&this[3].seDialogWindow_data.field_0x550 = uVar19;
  uVar19 = *(undefined4 *)&this[3].seDialogWindow_data.field_0x3c0;
  uVar16 = *(undefined4 *)&this[3].seDialogWindow_data.field_0x3c4;
  uVar17 = *(undefined4 *)&this[3].seDialogWindow_data.field_0x3c8;
  uVar18 = *(undefined4 *)&this[3].seDialogWindow_data.field_0x3cc;
  *(undefined4 *)&this[3].seDialogWindow_data.field_0x3a0 = uVar19;
  *(undefined4 *)&this[3].seDialogWindow_data.field_0x3a4 = uVar16;
  *(undefined4 *)&this[3].seDialogWindow_data.field_0x3a8 = uVar17;
  *(undefined4 *)&this[3].seDialogWindow_data.field_0x3ac = uVar18;
  *(undefined4 *)&this[3].seDialogWindow_data.field_0x3b0 = uVar19;
  *(undefined4 *)&this[3].seDialogWindow_data.field_0x3b4 = uVar16;
  *(undefined4 *)&this[3].seDialogWindow_data.field_0x3b8 = uVar17;
  *(undefined4 *)&this[3].seDialogWindow_data.field_0x3bc = uVar18;
  *(undefined8 *)&this[3].seDialogWindow_data.field_0x410 = 0x3f8000003f800000;
  *(undefined8 *)&this[3].seDialogWindow_data.field_0x418 = 0x3f8000003f800000;
  *(undefined8 *)&this[3].seDialogWindow_data.field_0x400 = 0x3f8000003f800000;
  *(undefined8 *)&this[3].seDialogWindow_data.field_0x408 = 0x3f8000003f800000;
  *(undefined8 *)&this[3].seDialogWindow_data.field_0x3f0 = 0x3f8000003f800000;
  *(undefined8 *)&this[3].seDialogWindow_data.field_0x3f8 = 0x3f8000003f800000;
  *(undefined8 *)&this[3].seDialogWindow_data.field_0x3e0 = 0x3f8000003f800000;
  *(undefined8 *)&this[3].seDialogWindow_data.field_0x3e8 = 0x3f8000003f800000;
  FUN_140364300(puVar2,&local_d0);
  (**(code **)(*(longlong *)puVar2 + 0x98))(puVar2);
  if (7 < local_b8) {
    if (0xfff < local_b8 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1]))) {
LAB_14041ae85:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_140351980(&this[0xb].seDialogWindow_data.field_0x120,pppuVar1,
                (*(float *)&(this->seDialogWindow_data).field_0x1c0 - 360.0) - 30.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0);
  lVar28 = this[0xb].seDialogWindow_data.offset_0x278;
  if (lVar28 != 0) {
    thunk_FUN_14014aa00(lVar28,8);
  }
  puVar24 = operator_new(0x18);
  *puVar24 = &seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(void)___ptr64>::vftable;
  puVar24[1] = this;
  puVar24[2] = seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(void)___ptr64>::
               seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(void)___ptr64>_Constructor_or_Destructor
  ;
  this[0xb].seDialogWindow_data.offset_0x278 = puVar24;
  FUN_140351980(&this[0xc].seDialogWindow_data.field_0x130,pppuVar1,
                (*(float *)&(this->seDialogWindow_data).field_0x1c0 - 240.0) - 20.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0);
  lVar28 = *(longlong *)&this[0xc].seDialogWindow_data.field_0x288;
  if (lVar28 != 0) {
    thunk_FUN_14014aa00(lVar28,8);
  }
  puVar24 = operator_new(0x18);
  *puVar24 = &seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(void)___ptr64>::vftable;
  puVar24[1] = this;
  puVar24[2] = &LAB_140032288;
  *(undefined8 **)&this[0xc].seDialogWindow_data.field_0x288 = puVar24;
  FUN_140351980(&this[0xb].seDialogWindow_data.field_0x408,pppuVar1,
                (*(float *)&(this->seDialogWindow_data).field_0x1c0 - 120.0) - 10.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0);
  lVar28 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x560;
  if (lVar28 != 0) {
    thunk_FUN_14014aa00(lVar28,8);
  }
  puVar24 = operator_new(0x18);
  *puVar24 = &seContainer<seStarBrowser,void_(__cdecl_seStarBrowser::*)(void)___ptr64>::vftable;
  puVar24[1] = this;
  puVar24[2] = FUN_140415f30;
  *(undefined8 **)&this[0xb].seDialogWindow_data.field_0x560 = puVar24;
  this[0x6a].seDialogWindow_data.field_0x2ca = 1;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x331 = 0x10101;
  *(undefined2 *)&this[0x6a].seDialogWindow_data.field_0x2cc = 0x101;
  this[0x6a].seDialogWindow_data.field_0x2ce = 0;
  this[1].seDialogWindow_data.field_0x330 = 0;
  FUN_140418830(this,1);
  return;
}



/* 14041aea0  FUN_14041aea0  size=207 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 207 bytes, 38 instrs, 0 branches; callers: 0, callees: 4 */

void FUN_14041aea0(undefined8 param_1,float param_2,char param_3)

{
  FUN_140420360(&DAT_141077040);
  FUN_1405866f0(&DAT_141071348);
  _DAT_141097330 = DAT_1410972f8;
  _DAT_141071320 = 10.0;
  _DAT_141097348 = 0;
  _DAT_141097380 = 0;
  _DAT_141097388 = 0;
  _DAT_141097278 = 0;
  _DAT_1410972e0 = 2;
  _DAT_141097344 = 0xffffffff;
  _DAT_14109734c = 0xffffffff;
  FUN_140418830(&DAT_141070d60,1);
  _DAT_141071320 = (double)param_2;
  DAT_141076ff0 = DAT_141076ff0 & 0xfb | param_3 << 2;
  FUN_1404153e0(&DAT_141070d60);
  return;
}



/* 14041aff0  seStarBrowser::~seStarBrowser  size=1472 */

/* [analysis] engine; 1472 bytes, 288 instrs, 31 branches; api: FUN_14014aa00; callers: 1, callees:
   10 */

void __thiscall seStarBrowser::~seStarBrowser(seStarBrowser *this)

{
  __uint64 *p_Var1;
  void *pvVar2;
  longlong lVar3;
  
  this->vftablePtr = &vftable;
  pvVar2 = *(void **)&this[1].seDialogWindow_data.field_0x18;
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x2de8,*p_Var1,FUN_140056490);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x2de8 + 8);
  }
  if (*(longlong *)&this[0x6a].seDialogWindow_data.field_0x400 != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)&this[0x6a].seDialogWindow_data.field_0x408 != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)&this[0x6a].seDialogWindow_data.field_0x410 != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)&this[0x6a].seDialogWindow_data.field_0x418 != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)&this[0x6a].seDialogWindow_data.field_0x420 != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)&this[0x6a].seDialogWindow_data.field_0x428 != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)&this[0x6a].seDialogWindow_data.field_0x430 != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)&this[0x6a].seDialogWindow_data.field_0x438 != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)&this[0x6a].seDialogWindow_data.field_0x440 != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)&this[0x6a].seDialogWindow_data.field_0x450 != 0) {
    thunk_FUN_14014aa00();
  }
  seButton::~seButton((seButton *)&this[0x11].seDialogWindow_data.offset_0x118);
                    /* inlined destructor: seCheckBox::~seCheckBox */
  *(seCheckBox_vftable **)&this[0x10].seDialogWindow_data.field_0x400 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x11].seDialogWindow_data.field_0xa0);
  lVar3 = *(longlong *)&this[0x11].seDialogWindow_data.field_0x98;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x10].seDialogWindow_data.field_0x400);
  seSlider::~seSlider((seSlider *)&this[0xd].seDialogWindow_data.field_0x138);
  seTable::~seTable((seTable *)&this[0xc].seDialogWindow_data.field_0x418);
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[0xc].seDialogWindow_data.field_0x130 = &seButton::vftable;
  lVar3 = *(longlong *)&this[0xc].seDialogWindow_data.field_0x410;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  FUN_14001b7b0(&this[0xc].seDialogWindow_data.field_0x3c8);
  FUN_14001b890(&this[0xc].seDialogWindow_data.field_0x380);
  seWidget::~seWidget((seWidget *)&this[0xc].seDialogWindow_data.field_0x130);
  *(seButton_vftable **)&this[0xb].seDialogWindow_data.field_0x408 = &seButton::vftable;
  lVar3 = *(longlong *)&this[0xc].seDialogWindow_data.field_0x128;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  FUN_14001b7b0(&this[0xc].seDialogWindow_data.field_0xe0);
  FUN_14001b890(&this[0xc].seDialogWindow_data.field_0x98);
  seWidget::~seWidget((seWidget *)&this[0xb].seDialogWindow_data.field_0x408);
  *(seButton_vftable **)&this[0xb].seDialogWindow_data.field_0x120 = &seButton::vftable;
  lVar3 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x400;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  FUN_14001b7b0(&this[0xb].seDialogWindow_data.field_0x3b8);
  FUN_14001b890(&this[0xb].seDialogWindow_data.field_0x370);
  seWidget::~seWidget((seWidget *)&this[0xb].seDialogWindow_data.field_0x120);
  *(seButton_vftable **)&this[10].seDialogWindow_data.field_0x3f8 = &seButton::vftable;
  lVar3 = this[0xb].seDialogWindow_data.offset_0x118;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  FUN_14001b7b0(&this[0xb].seDialogWindow_data.field_0xd0);
  FUN_14001b890(&this[0xb].seDialogWindow_data.field_0x88);
  seWidget::~seWidget((seWidget *)&this[10].seDialogWindow_data.field_0x3f8);
  *(seButton_vftable **)&this[10].seDialogWindow_data.field_0x110 = &seButton::vftable;
  lVar3 = *(longlong *)&this[10].seDialogWindow_data.field_0x3f0;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  FUN_14001b7b0(&this[10].seDialogWindow_data.field_0x3a8);
  FUN_14001b890(&this[10].seDialogWindow_data.field_0x360);
  seWidget::~seWidget((seWidget *)&this[10].seDialogWindow_data.field_0x110);
  *(seButton_vftable **)&this[9].seDialogWindow_data.field_0x3e8 = &seButton::vftable;
  lVar3 = *(longlong *)&this[10].seDialogWindow_data.field_0x108;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  FUN_14001b7b0(&this[10].seDialogWindow_data.field_0xc0);
  FUN_14001b890(&this[10].seDialogWindow_data.field_0x78);
  seWidget::~seWidget((seWidget *)&this[9].seDialogWindow_data.field_0x3e8);
  *(seButton_vftable **)&this[9].seDialogWindow_data.field_0x100 = &seButton::vftable;
  lVar3 = *(longlong *)&this[9].seDialogWindow_data.field_0x3e0;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  FUN_14001b7b0(&this[9].seDialogWindow_data.field_0x398);
  FUN_14001b890(&this[9].seDialogWindow_data.field_0x350);
  seWidget::~seWidget((seWidget *)&this[9].seDialogWindow_data.field_0x100);
  *(seButton_vftable **)&this[8].seDialogWindow_data.field_0x3d8 = &seButton::vftable;
  lVar3 = *(longlong *)&this[9].seDialogWindow_data.field_0xf8;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  FUN_14001b7b0(&this[9].seDialogWindow_data.field_0xb0);
  FUN_14001b890(&this[9].seDialogWindow_data.field_0x68);
  seWidget::~seWidget((seWidget *)&this[8].seDialogWindow_data.field_0x3d8);
  *(seButton_vftable **)&this[8].seDialogWindow_data.field_0xf0 = &seButton::vftable;
  lVar3 = *(longlong *)&this[8].seDialogWindow_data.field_0x3d0;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  FUN_14001b7b0(&this[8].seDialogWindow_data.field_0x388);
  FUN_14001b890(&this[8].seDialogWindow_data.field_0x340);
  seWidget::~seWidget((seWidget *)&this[8].seDialogWindow_data.field_0xf0);
  *(seButton_vftable **)&this[7].seDialogWindow_data.field_0x3c8 = &seButton::vftable;
  lVar3 = *(longlong *)&this[8].seDialogWindow_data.field_0xe8;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  FUN_14001b7b0(&this[8].seDialogWindow_data.field_0xa0);
  FUN_14001b890(&this[8].seDialogWindow_data.field_0x58);
  seWidget::~seWidget((seWidget *)&this[7].seDialogWindow_data.field_0x3c8);
  *(seButton_vftable **)&this[7].seDialogWindow_data.field_0xe0 = &seButton::vftable;
  lVar3 = *(longlong *)&this[7].seDialogWindow_data.field_0x3c0;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  FUN_14001b7b0(&this[7].seDialogWindow_data.field_0x378);
  FUN_14001b890(&this[7].seDialogWindow_data.field_0x330);
  seWidget::~seWidget((seWidget *)&this[7].seDialogWindow_data.field_0xe0);
  *(seButton_vftable **)&this[6].seDialogWindow_data.field_0x3b8 = &seButton::vftable;
  lVar3 = *(longlong *)&this[7].seDialogWindow_data.field_0xd8;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  FUN_14001b7b0(&this[7].seDialogWindow_data.field_0x90);
  FUN_14001b890(&this[7].seDialogWindow_data.field_0x48);
  seWidget::~seWidget((seWidget *)&this[6].seDialogWindow_data.field_0x3b8);
  *(seButton_vftable **)&this[6].seDialogWindow_data.field_0xd0 = &seButton::vftable;
  lVar3 = *(longlong *)&this[6].seDialogWindow_data.field_0x3b0;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  FUN_14001b7b0(&this[6].seDialogWindow_data.field_0x368);
  FUN_14001b890(&this[6].seDialogWindow_data.field_0x320);
  seWidget::~seWidget((seWidget *)&this[6].seDialogWindow_data.field_0xd0);
  *(seButton_vftable **)&this[5].seDialogWindow_data.field_0x3a8 = &seButton::vftable;
  lVar3 = *(longlong *)&this[6].seDialogWindow_data.field_0xc8;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  FUN_14001b7b0(&this[6].seDialogWindow_data.field_0x80);
  FUN_14001b890(&this[6].seDialogWindow_data.field_0x38);
  seWidget::~seWidget((seWidget *)&this[5].seDialogWindow_data.field_0x3a8);
  *(seButton_vftable **)&this[5].seDialogWindow_data.field_0xc0 = &seButton::vftable;
  lVar3 = *(longlong *)&this[5].seDialogWindow_data.field_0x3a0;
  if (lVar3 != 0) {
    thunk_FUN_14014aa00(lVar3,8);
  }
  FUN_14001b7b0(&this[5].seDialogWindow_data.field_0x358);
  FUN_14001b890(&this[5].seDialogWindow_data.field_0x310);
  seWidget::~seWidget((seWidget *)&this[5].seDialogWindow_data.field_0xc0);
  seInput::~seInput((seInput *)&this[4].seDialogWindow_data.field_0x358);
  seLabel::~seLabel((seLabel *)&this[3].seDialogWindow_data.field_0x358);
  seLabel::~seLabel((seLabel *)&this[2].seDialogWindow_data.field_0x358);
  seLabel::~seLabel((seLabel *)&this[1].seDialogWindow_data.field_0x358);
  if (*(longlong *)&this[1].seDialogWindow_data.field_0x338 != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)&this[1].seDialogWindow_data.field_0x320 != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)&this[1].seDialogWindow_data.field_0x310 != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)&this[1].seDialogWindow_data.field_0x300 != 0) {
    thunk_FUN_14014aa00();
  }
  seDialog::~seDialog((seDialog *)&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 14041b5c0  seStarBrowser::seStarBrowser  size=710 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 710 bytes, 134 instrs, 0 branches; callers: 1, callees: 9 */

seStarBrowser * __thiscall seStarBrowser::seStarBrowser(void)

{
  seDialog::seDialog((seDialog *)&DAT_141070d60);
  DAT_141070d60 = &vftable;
  _DAT_141071334 = 0;
  FUN_140587280(&DAT_141071348);
  seLabel::seLabel((seLabel *)&DAT_141071680);
  seLabel::seLabel((seLabel *)&DAT_141071c40);
  seLabel::seLabel((seLabel *)&DAT_141072200);
  seInput::seInput((seInput *)&DAT_1410727c0);
  seButton::seButton((seButton *)&DAT_141072ae8);
  seButton::seButton((seButton *)&DAT_141072dd0);
  seButton::seButton((seButton *)&DAT_1410730b8);
  seButton::seButton((seButton *)&DAT_1410733a0);
  seButton::seButton((seButton *)&DAT_141073688);
  seButton::seButton((seButton *)&DAT_141073970);
  seButton::seButton((seButton *)&DAT_141073c58);
  seButton::seButton((seButton *)&DAT_141073f40);
  seButton::seButton((seButton *)&DAT_141074228);
  seButton::seButton((seButton *)&DAT_141074510);
  seButton::seButton((seButton *)&DAT_1410747f8);
  seButton::seButton((seButton *)&DAT_141074ae0);
  seButton::seButton((seButton *)&DAT_141074dc8);
  seButton::seButton((seButton *)&DAT_1410750b0);
  seButton::seButton((seButton *)&DAT_141075398);
  seTable::seTable((seTable *)&DAT_141075680);
  seSlider::seSlider((seSlider *)&DAT_141075960);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_141076d68);
  seStarBrowserFilterDialog::seStarBrowserFilterDialog((seStarBrowserFilterDialog *)&DAT_141077040);
  _DAT_141097280 = 0;
  _DAT_141097288 = 0;
  _DAT_141097290 = 0;
  _DAT_141097298 = 0;
  _DAT_1410972a0 = 0;
  _DAT_1410972a8 = 0;
  _DAT_1410972b0 = 0;
  _DAT_1410972b8 = 0;
  _DAT_1410972c0 = 0;
  _DAT_1410972c8 = 0;
  _DAT_1410972d0 = 0;
  _DAT_1410972d8 = 0;
  _DAT_141097350 = 0xffffffffffffffff;
  _DAT_141097358 = 0xffffffffffffffff;
  _DAT_141097360 = 0xffffffffffffffff;
  uRam0000000141097368 = 0xffffffffffffffff;
  _DAT_141097370 = 0xffffffffffffffff;
  _DAT_141097378 = 0xffffffffffffffff;
  _DAT_141071340 = 0;
  _DAT_1410972e8 = 0;
  _DAT_1410972f0 = 0;
  DAT_1410972f8 = 0;
  _DAT_141097300 = 0;
  uRam0000000141097308 = 0;
  _DAT_141097310 = 0;
  uRam0000000141097318 = 0;
  _DAT_141097320 = 0;
  uRam0000000141097328 = 0;
  _DAT_141097338 = 0;
  _DAT_141071328 = 0;
  LOCK();
  UNLOCK();
  _DAT_141071330 = 0;
  LOCK();
  _DAT_141071334 = 0;
  UNLOCK();
  _DAT_141097340 = 0;
  _DAT_1410973a0 = 0;
  _DAT_141071320 = 0x4024000000000000;
  _DAT_141097278 = 0;
  _DAT_141097330 = 0;
  _DAT_1410972e0 = 2;
  _DAT_141097348 = 0;
  _DAT_141097344 = 0xffffffff;
  _DAT_14109734c = 0xffffffff;
  _DAT_141097380 = 0;
  _DAT_141097388 = 0;
  return (seStarBrowser *)&DAT_141070d60;
}



/* 14041b890  FUN_14041b890  size=28 */

/* [analysis] engine; 28 bytes, 9 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_14041b890(longlong *param_1)

{
  (**(code **)(*param_1 + 0x30))();
  FUN_14041b8f0(param_1);
  return;
}



/* 14041b8c0  FUN_14041b8c0  size=40 */

/* [analysis] engine; 40 bytes, 11 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14041b8c0(longlong *param_1)

{
  (**(code **)(*param_1 + 0x30))();
  FUN_14041c560(param_1);
  FUN_140417b80();
  return;
}



/* 14041b8f0  FUN_14041b8f0  size=3007 */

/* [analysis] engine; 3007 bytes, 663 instrs, 109 branches; callers: 2, callees: 1 */

void FUN_14041b8f0(longlong param_1)

{
  ushort uVar1;
  byte bVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  float fVar6;
  float fVar7;
  
  *(uint *)(param_1 + 0x81c) = (uint)*(byte *)(param_1 + 0x20169);
  *(uint *)(param_1 + 0x10a4) = (uint)*(byte *)(param_1 + 0x2016a);
  *(uint *)(param_1 + 0x3b4c) = (uint)*(byte *)(param_1 + 0x20168);
  *(uint *)(param_1 + 0x192c) = (uint)*(byte *)(param_1 + 0x2016b);
  *(byte *)(param_1 + 0x6620) =
       (*(char *)(param_1 + 0x20172) << 2 ^ *(byte *)(param_1 + 0x6620)) & 4 ^
       *(byte *)(param_1 + 0x6620);
  if ((*(char *)(param_1 + 0x20175) == '\0') && (*(char *)(param_1 + 0x20174) != '\0')) {
    iVar3 = (*(char *)(param_1 + 0x20176) != '\0') + 2;
  }
  else {
    iVar3 = 0;
  }
  iVar5 = 0;
  *(int *)(param_1 + 0x43d4) = iVar3;
  *(uint *)(param_1 + 0x21b4) = (uint)*(byte *)(param_1 + 0x2016c);
  *(uint *)(param_1 + 0x2a3c) = (uint)*(byte *)(param_1 + 0x2016d);
  *(uint *)(param_1 + 0x32c4) = (uint)*(byte *)(param_1 + 0x2016e);
  if ((*(byte *)(param_1 + 0x2016a) != 0) || (DAT_141071658 = 0, *(byte *)(param_1 + 0x20169) != 0))
  {
    DAT_141071658 = 1;
  }
  *(uint *)(param_1 + 0x4c5c) = (uint)*(byte *)(param_1 + 0x2016f);
  *(uint *)(param_1 + 0x54e4) = (uint)*(byte *)(param_1 + 0x20170);
  *(uint *)(param_1 + 0x5d6c) = (uint)*(byte *)(param_1 + 0x20171);
  iVar3 = 0;
  if (*(int *)(param_1 + 0x20177) != 7) {
    iVar3 = *(int *)(param_1 + 0x20177) + 1;
  }
  *(int *)(param_1 + 0x7024) = iVar3;
  iVar3 = 0;
  if (*(int *)(param_1 + 0x201d3) != 7) {
    iVar3 = *(int *)(param_1 + 0x201d3) + 1;
  }
  *(int *)(param_1 + 0x10ae4) = iVar3;
  switch(*(undefined4 *)(param_1 + 0x2017b)) {
  case 0:
    *(undefined4 *)(param_1 + 0x78ac) = 1;
    break;
  case 1:
    *(undefined4 *)(param_1 + 0x78ac) = 2;
    break;
  case 2:
    *(undefined4 *)(param_1 + 0x78ac) = 4;
    break;
  case 3:
    *(undefined4 *)(param_1 + 0x78ac) = 5;
    break;
  case 4:
    *(undefined4 *)(param_1 + 0x78ac) = 6;
    break;
  case 5:
    *(undefined4 *)(param_1 + 0x78ac) = 7;
    break;
  case 8:
    *(undefined4 *)(param_1 + 0x78ac) = 3;
    break;
  case 9:
    *(undefined4 *)(param_1 + 0x78ac) = 0;
  }
  switch(*(undefined4 *)(param_1 + 0x201d7)) {
  case 0:
    *(undefined4 *)(param_1 + 0x1136c) = 1;
    break;
  case 1:
    *(undefined4 *)(param_1 + 0x1136c) = 2;
    break;
  case 2:
    *(undefined4 *)(param_1 + 0x1136c) = 4;
    break;
  case 3:
    *(undefined4 *)(param_1 + 0x1136c) = 5;
    break;
  case 4:
    *(undefined4 *)(param_1 + 0x1136c) = 6;
    break;
  case 5:
    *(undefined4 *)(param_1 + 0x1136c) = 7;
    break;
  case 8:
    *(undefined4 *)(param_1 + 0x1136c) = 3;
    break;
  case 9:
    *(undefined4 *)(param_1 + 0x1136c) = 0;
  }
  switch(*(undefined4 *)(param_1 + 0x2017f)) {
  case 0:
    *(undefined4 *)(param_1 + 0x8134) = 7;
    break;
  case 1:
    *(undefined4 *)(param_1 + 0x8134) = 1;
    break;
  case 2:
    *(undefined4 *)(param_1 + 0x8134) = 3;
    break;
  case 3:
    *(undefined4 *)(param_1 + 0x8134) = 2;
    break;
  case 4:
    *(undefined4 *)(param_1 + 0x8134) = 4;
    break;
  case 5:
    *(undefined4 *)(param_1 + 0x8134) = 5;
    break;
  case 6:
    *(undefined4 *)(param_1 + 0x8134) = 6;
    break;
  case 10:
    *(undefined4 *)(param_1 + 0x8134) = 0;
  }
  switch(*(undefined4 *)(param_1 + 0x201db)) {
  case 0:
    *(undefined4 *)(param_1 + 0x11bf4) = 7;
    break;
  case 1:
    *(undefined4 *)(param_1 + 0x11bf4) = 1;
    break;
  case 2:
    *(undefined4 *)(param_1 + 0x11bf4) = 3;
    break;
  case 3:
    *(undefined4 *)(param_1 + 0x11bf4) = 2;
    break;
  case 4:
    *(undefined4 *)(param_1 + 0x11bf4) = 4;
    break;
  case 5:
    *(undefined4 *)(param_1 + 0x11bf4) = 5;
    break;
  case 6:
    *(undefined4 *)(param_1 + 0x11bf4) = 6;
    break;
  case 10:
    *(undefined4 *)(param_1 + 0x11bf4) = 0;
  }
  fVar7 = 0.5;
  piVar4 = &DAT_140ebfcd8;
  if (DAT_140ebfcd0 != (int *)0x0) {
    piVar4 = DAT_140ebfcd0;
  }
  if (*piVar4 == 5) {
    fVar7 = 0.804672;
  }
  else if (*piVar4 == 6) {
    fVar7 = 0.926;
  }
  if ((*(byte *)(param_1 + 0x89e8) & 4) != 0) {
    *(float *)(param_1 + 0x8cc0) = *(float *)(param_1 + 0x20183) / fVar7;
    *(float *)(param_1 + 0x8fe8) = *(float *)(param_1 + 0x20187) / fVar7;
  }
  if (DAT_140eaf148 != param_1 + 0x8a10) {
    FUN_140361440();
  }
  if (DAT_140eaf148 != param_1 + 0x8d38) {
    FUN_140361440(param_1 + 0x8d38);
  }
  if ((*(byte *)(param_1 + 0x92e8) & 4) != 0) {
    *(undefined4 *)(param_1 + 0x95c0) = *(undefined4 *)(param_1 + 0x2018b);
    *(undefined4 *)(param_1 + 0x98e8) = *(undefined4 *)(param_1 + 0x2018f);
  }
  if (DAT_140eaf148 != param_1 + 0x9310) {
    FUN_140361440();
  }
  if (DAT_140eaf148 != param_1 + 0x9638) {
    FUN_140361440(param_1 + 0x9638);
  }
  if ((*(byte *)(param_1 + 0x9be8) & 4) != 0) {
    fVar6 = *(float *)(param_1 + 0x20193);
    piVar4 = &DAT_140ec0528;
    if (DAT_140ec0520 != (int *)0x0) {
      piVar4 = DAT_140ec0520;
    }
    if (*piVar4 != 0) {
      if (*piVar4 == 1) {
        fVar6 = fVar6 - 273.15;
      }
      else {
        fVar6 = fVar6 * 1.8 - 459.67;
      }
    }
    *(float *)(param_1 + 0x9ec0) = fVar6;
    fVar6 = *(float *)(param_1 + 0x20197);
    piVar4 = &DAT_140ec0528;
    if (DAT_140ec0520 != (int *)0x0) {
      piVar4 = DAT_140ec0520;
    }
    if (*piVar4 != 0) {
      if (*piVar4 == 1) {
        fVar6 = fVar6 - 273.15;
      }
      else {
        fVar6 = fVar6 * 1.8 - 459.67;
      }
    }
    *(float *)(param_1 + 0xa1e8) = fVar6;
  }
  if (DAT_140eaf148 != param_1 + 0x9c10) {
    FUN_140361440();
  }
  if (DAT_140eaf148 != param_1 + 0x9f38) {
    FUN_140361440(param_1 + 0x9f38);
  }
  if ((*(byte *)(param_1 + 0xa4e8) & 4) != 0) {
    *(undefined4 *)(param_1 + 0xa7c0) = *(undefined4 *)(param_1 + 0x2019b);
    *(undefined4 *)(param_1 + 0xaae8) = *(undefined4 *)(param_1 + 0x2019f);
  }
  if (DAT_140eaf148 != param_1 + 0xa510) {
    FUN_140361440();
  }
  if (DAT_140eaf148 != param_1 + 0xa838) {
    FUN_140361440(param_1 + 0xa838);
  }
  if ((*(byte *)(param_1 + 0xd008) & 4) != 0) {
    *(undefined4 *)(param_1 + 0xd2e0) = *(undefined4 *)(param_1 + 0x201a3);
    *(undefined4 *)(param_1 + 0xd608) = *(undefined4 *)(param_1 + 0x201a7);
  }
  if (DAT_140eaf148 != param_1 + 0xd030) {
    FUN_140361440();
  }
  if (DAT_140eaf148 != param_1 + 0xd358) {
    FUN_140361440(param_1 + 0xd358);
  }
  *(undefined4 *)(param_1 + 0xadbc) = *(undefined4 *)(param_1 + 0x201bf);
  *(undefined4 *)(param_1 + 0xd8dc) = *(undefined4 *)(param_1 + 0x201c3);
  if (*(byte *)(param_1 + 0x201c7) == 0x1c) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(byte *)(param_1 + 0x201c7) + 1;
  }
  *(int *)(param_1 + 0xb644) = iVar3;
  if (*(byte *)(param_1 + 0x201c8) == 0x1c) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(byte *)(param_1 + 0x201c8) + 1;
  }
  *(int *)(param_1 + 0xbecc) = iVar3;
  if (*(byte *)(param_1 + 0x201c9) == 0x1c) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(byte *)(param_1 + 0x201c9) + 1;
  }
  *(int *)(param_1 + 0xc754) = iVar3;
  if (*(byte *)(param_1 + 0x201ca) == 0x1c) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(byte *)(param_1 + 0x201ca) + 1;
  }
  *(int *)(param_1 + 0xe164) = iVar3;
  if (*(byte *)(param_1 + 0x201cb) == 0x1c) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(byte *)(param_1 + 0x201cb) + 1;
  }
  *(int *)(param_1 + 0xe9ec) = iVar3;
  if (*(byte *)(param_1 + 0x201cc) == 0x1c) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(byte *)(param_1 + 0x201cc) + 1;
  }
  *(int *)(param_1 + 0xf274) = iVar3;
  *(undefined4 *)(param_1 + 0x1487c) = *(undefined4 *)(param_1 + 0x2021b);
  *(undefined4 *)(param_1 + 0x1739c) = *(undefined4 *)(param_1 + 0x2021f);
  if (*(byte *)(param_1 + 0x20223) == 0x1c) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(byte *)(param_1 + 0x20223) + 1;
  }
  *(int *)(param_1 + 0x15104) = iVar3;
  if (*(byte *)(param_1 + 0x20224) == 0x1c) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(byte *)(param_1 + 0x20224) + 1;
  }
  *(int *)(param_1 + 0x1598c) = iVar3;
  if (*(byte *)(param_1 + 0x20225) == 0x1c) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(byte *)(param_1 + 0x20225) + 1;
  }
  *(int *)(param_1 + 0x16214) = iVar3;
  if (*(byte *)(param_1 + 0x20226) == 0x1c) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(byte *)(param_1 + 0x20226) + 1;
  }
  *(int *)(param_1 + 0x17c24) = iVar3;
  if (*(byte *)(param_1 + 0x20227) == 0x1c) {
    iVar3 = 0;
  }
  else {
    iVar3 = *(byte *)(param_1 + 0x20227) + 1;
  }
  *(int *)(param_1 + 0x184ac) = iVar3;
  if (*(byte *)(param_1 + 0x20228) != 0x1c) {
    iVar5 = *(byte *)(param_1 + 0x20228) + 1;
  }
  *(int *)(param_1 + 0x18d34) = iVar5;
  *(undefined4 *)(param_1 + 0xfb2c) = *(undefined4 *)(param_1 + 0x201ab);
  *(undefined4 *)(param_1 + 0xfddc) = *(undefined4 *)(param_1 + 0x201af);
  *(undefined4 *)(param_1 + 0x1008c) = *(undefined4 *)(param_1 + 0x201b3);
  *(undefined4 *)(param_1 + 0x1033c) = *(undefined4 *)(param_1 + 0x201b7);
  *(undefined4 *)(param_1 + 0x105ec) = *(undefined4 *)(param_1 + 0x201bb);
  if ((*(byte *)(param_1 + 0x124a8) & 4) != 0) {
    *(float *)(param_1 + 0x12780) = *(float *)(param_1 + 0x201df) / fVar7;
    *(float *)(param_1 + 0x12aa8) = *(float *)(param_1 + 0x201e3) / fVar7;
  }
  if (DAT_140eaf148 != param_1 + 0x124d0) {
    FUN_140361440();
  }
  if (DAT_140eaf148 != param_1 + 0x127f8) {
    FUN_140361440(param_1 + 0x127f8);
  }
  if ((*(byte *)(param_1 + 0x12da8) & 4) != 0) {
    *(undefined4 *)(param_1 + 0x13080) = *(undefined4 *)(param_1 + 0x201e7);
    *(undefined4 *)(param_1 + 0x133a8) = *(undefined4 *)(param_1 + 0x201eb);
  }
  if (DAT_140eaf148 != param_1 + 0x12dd0) {
    FUN_140361440();
  }
  if (DAT_140eaf148 != param_1 + 0x130f8) {
    FUN_140361440(param_1 + 0x130f8);
  }
  if ((*(byte *)(param_1 + 0x136a8) & 4) != 0) {
    fVar7 = *(float *)(param_1 + 0x201ef);
    piVar4 = &DAT_140ec0528;
    if (DAT_140ec0520 != (int *)0x0) {
      piVar4 = DAT_140ec0520;
    }
    if (*piVar4 != 0) {
      if (*piVar4 == 1) {
        fVar7 = fVar7 - 273.15;
      }
      else {
        fVar7 = fVar7 * 1.8 - 459.67;
      }
    }
    *(float *)(param_1 + 0x13980) = fVar7;
    fVar7 = *(float *)(param_1 + 0x201f3);
    piVar4 = &DAT_140ec0528;
    if (DAT_140ec0520 != (int *)0x0) {
      piVar4 = DAT_140ec0520;
    }
    if (*piVar4 != 0) {
      if (*piVar4 == 1) {
        fVar7 = fVar7 - 273.15;
      }
      else {
        fVar7 = fVar7 * 1.8 - 459.67;
      }
    }
    *(float *)(param_1 + 0x13ca8) = fVar7;
  }
  if (DAT_140eaf148 != param_1 + 0x136d0) {
    FUN_140361440();
  }
  if (DAT_140eaf148 != param_1 + 0x139f8) {
    FUN_140361440(param_1 + 0x139f8);
  }
  if ((*(byte *)(param_1 + 0x13fa8) & 4) != 0) {
    *(undefined4 *)(param_1 + 0x14280) = *(undefined4 *)(param_1 + 0x201f7);
    *(undefined4 *)(param_1 + 0x145a8) = *(undefined4 *)(param_1 + 0x201fb);
  }
  if (DAT_140eaf148 != param_1 + 0x13fd0) {
    FUN_140361440();
  }
  if (DAT_140eaf148 != param_1 + 0x142f8) {
    FUN_140361440(param_1 + 0x142f8);
  }
  if ((*(byte *)(param_1 + 0x16ac8) & 4) != 0) {
    *(undefined4 *)(param_1 + 0x16da0) = *(undefined4 *)(param_1 + 0x201ff);
    *(undefined4 *)(param_1 + 0x170c8) = *(undefined4 *)(param_1 + 0x20203);
  }
  if (DAT_140eaf148 != param_1 + 0x16af0) {
    FUN_140361440();
  }
  if (DAT_140eaf148 != param_1 + 0x16e18) {
    FUN_140361440(param_1 + 0x16e18);
  }
  *(undefined4 *)(param_1 + 0x195ec) = *(undefined4 *)(param_1 + 0x20207);
  *(undefined4 *)(param_1 + 0x1989c) = *(undefined4 *)(param_1 + 0x2020b);
  *(undefined4 *)(param_1 + 0x19b4c) = *(undefined4 *)(param_1 + 0x2020f);
  *(undefined4 *)(param_1 + 0x19dfc) = *(undefined4 *)(param_1 + 0x20213);
  *(undefined4 *)(param_1 + 0x1a0ac) = *(undefined4 *)(param_1 + 0x20217);
  *(uint *)(param_1 + 0x1a32c) = (uint)*(byte *)(param_1 + 0x201d1);
  *(uint *)(param_1 + 0x1b924) = (uint)*(byte *)(param_1 + 0x201d2);
  uVar1 = *(ushort *)(param_1 + 0x201cf);
  *(byte *)(param_1 + 0x1abe0) =
       ((char)(uVar1 >> 6) << 2 ^ *(byte *)(param_1 + 0x1abe0)) & 4 ^ *(byte *)(param_1 + 0x1abe0);
  *(byte *)(param_1 + 0x1ae90) =
       ((byte)uVar1 & 0xfc ^ *(byte *)(param_1 + 0x1ae90)) & 4 ^ *(byte *)(param_1 + 0x1ae90);
  *(byte *)(param_1 + 0x1b140) =
       ((char)(uVar1 >> 3) << 2 ^ *(byte *)(param_1 + 0x1b140)) & 4 ^ *(byte *)(param_1 + 0x1b140);
  *(byte *)(param_1 + 0x1b3f0) =
       ((char)(uVar1 >> 4) << 2 ^ *(byte *)(param_1 + 0x1b3f0)) & 4 ^ *(byte *)(param_1 + 0x1b3f0);
  *(byte *)(param_1 + 0x1b6a0) =
       ((char)(uVar1 >> 5) << 2 ^ *(byte *)(param_1 + 0x1b6a0)) & 4 ^ *(byte *)(param_1 + 0x1b6a0);
  bVar2 = (byte)(uVar1 >> 8);
  *(byte *)(param_1 + 0x1c1d8) =
       ((bVar2 >> 6) << 2 ^ *(byte *)(param_1 + 0x1c1d8)) & 4 ^ *(byte *)(param_1 + 0x1c1d8);
  *(byte *)(param_1 + 0x1c488) =
       (bVar2 & 0xfc ^ *(byte *)(param_1 + 0x1c488)) & 4 ^ *(byte *)(param_1 + 0x1c488);
  *(byte *)(param_1 + 0x1c738) =
       ((bVar2 >> 3) << 2 ^ *(byte *)(param_1 + 0x1c738)) & 4 ^ *(byte *)(param_1 + 0x1c738);
  *(byte *)(param_1 + 0x1c9e8) =
       ((bVar2 >> 4) << 2 ^ *(byte *)(param_1 + 0x1c9e8)) & 4 ^ *(byte *)(param_1 + 0x1c9e8);
  *(byte *)(param_1 + 0x1cc98) =
       ((bVar2 >> 5) << 2 ^ *(byte *)(param_1 + 0x1cc98)) & 4 ^ *(byte *)(param_1 + 0x1cc98);
  *(uint *)(param_1 + 0x1cf1c) = (uint)*(byte *)(param_1 + 0x2022d);
  *(uint *)(param_1 + 0x1e514) = (uint)*(byte *)(param_1 + 0x2022e);
  uVar1 = *(ushort *)(param_1 + 0x2022b);
  *(byte *)(param_1 + 0x1d7d0) =
       ((char)(uVar1 >> 6) << 2 ^ *(byte *)(param_1 + 0x1d7d0)) & 4 ^ *(byte *)(param_1 + 0x1d7d0);
  *(byte *)(param_1 + 0x1da80) =
       ((byte)uVar1 & 0xfc ^ *(byte *)(param_1 + 0x1da80)) & 4 ^ *(byte *)(param_1 + 0x1da80);
  *(byte *)(param_1 + 0x1dd30) =
       ((char)(uVar1 >> 3) << 2 ^ *(byte *)(param_1 + 0x1dd30)) & 4 ^ *(byte *)(param_1 + 0x1dd30);
  *(byte *)(param_1 + 0x1dfe0) =
       ((char)(uVar1 >> 4) << 2 ^ *(byte *)(param_1 + 0x1dfe0)) & 4 ^ *(byte *)(param_1 + 0x1dfe0);
  *(byte *)(param_1 + 0x1e290) =
       ((char)(uVar1 >> 5) << 2 ^ *(byte *)(param_1 + 0x1e290)) & 4 ^ *(byte *)(param_1 + 0x1e290);
  bVar2 = (byte)(uVar1 >> 8);
  *(byte *)(param_1 + 0x1edc8) =
       ((bVar2 >> 6) << 2 ^ *(byte *)(param_1 + 0x1edc8)) & 4 ^ *(byte *)(param_1 + 0x1edc8);
  *(byte *)(param_1 + 0x1f078) =
       (bVar2 & 0xfc ^ *(byte *)(param_1 + 0x1f078)) & 4 ^ *(byte *)(param_1 + 0x1f078);
  *(byte *)(param_1 + 0x1f328) =
       ((bVar2 >> 3) << 2 ^ *(byte *)(param_1 + 0x1f328)) & 4 ^ *(byte *)(param_1 + 0x1f328);
  *(byte *)(param_1 + 0x1f5d8) =
       ((bVar2 >> 4) << 2 ^ *(byte *)(param_1 + 0x1f5d8)) & 4 ^ *(byte *)(param_1 + 0x1f5d8);
  *(byte *)(param_1 + 0x1f888) =
       ((bVar2 >> 5) << 2 ^ *(byte *)(param_1 + 0x1f888)) & 4 ^ *(byte *)(param_1 + 0x1f888);
  return;
}



/* 14041c560  FUN_14041c560  size=3064 */

/* [analysis] engine; 3064 bytes, 666 instrs, 138 branches; callers: 2, callees: 2 */

void FUN_14041c560(longlong param_1)

{
  int iVar1;
  undefined1 uVar2;
  char cVar3;
  ushort uVar4;
  ushort *puVar5;
  char cVar6;
  ushort uVar7;
  int *piVar8;
  char cVar9;
  char cVar10;
  undefined4 uVar11;
  float fVar12;
  undefined4 uVar13;
  float fVar14;
  undefined4 uVar15;
  float fVar16;
  
  *(undefined1 *)(param_1 + 0x20168) = *(undefined1 *)(param_1 + 0x3b4c);
  iVar1 = *(int *)(param_1 + 0x43d4);
  if (iVar1 == 1) {
    cVar6 = '\x01';
    cVar3 = '\0';
LAB_14041c5c1:
    cVar9 = '\0';
  }
  else {
    if (iVar1 == 2) {
      cVar6 = '\0';
      cVar3 = '\x01';
      goto LAB_14041c5c1;
    }
    if (iVar1 != 3) {
      cVar6 = '\x01';
      cVar3 = '\x01';
      goto LAB_14041c5c1;
    }
    cVar3 = '\x01';
    cVar6 = '\0';
    cVar9 = '\x01';
  }
  if ((((uint)*(byte *)(param_1 + 0x20169) == *(uint *)(param_1 + 0x81c)) &&
      ((uint)*(byte *)(param_1 + 0x2016a) == *(uint *)(param_1 + 0x10a4))) &&
     ((uint)*(byte *)(param_1 + 0x2016b) == *(uint *)(param_1 + 0x192c))) {
    if (((*(byte *)(param_1 + 0x6620) & 4) == 0) ||
       (cVar10 = '\x01', *(uint *)(param_1 + 0x81c) == 10)) {
      cVar10 = '\0';
    }
    if (((*(char *)(param_1 + 0x20172) == cVar10) && (*(char *)(param_1 + 0x20176) == cVar9)) &&
       ((*(char *)(param_1 + 0x20174) == cVar3 && (*(char *)(param_1 + 0x20175) == cVar6)))) {
      uVar2 = 0;
      goto LAB_14041c65a;
    }
  }
  uVar2 = 1;
LAB_14041c65a:
  *(undefined1 *)(param_1 + 0x2022f) = uVar2;
  *(undefined1 *)(param_1 + 0x20169) = *(undefined1 *)(param_1 + 0x81c);
  *(undefined1 *)(param_1 + 0x2016a) = *(undefined1 *)(param_1 + 0x10a4);
  *(undefined1 *)(param_1 + 0x2016b) = *(undefined1 *)(param_1 + 0x192c);
  if (((*(byte *)(param_1 + 0x6620) & 4) == 0) || (*(int *)(param_1 + 0x81c) == 10)) {
    DAT_141071659 = 0;
  }
  else {
    DAT_141071659 = 1;
  }
  *(undefined1 *)(param_1 + 0x20172) = DAT_141071659;
  if ((((*(byte *)(param_1 + 0x68d0) & 4) == 0) ||
      (((*(byte *)(param_1 + 0x8120) & 4) != 0 && (*(int *)(param_1 + 0x8134) == 7)))) ||
     (((*(byte *)(param_1 + 0x11be0) & 4) != 0 && (*(int *)(param_1 + 0x11bf4) == 7)))) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  *(undefined1 *)(param_1 + 0x20173) = uVar2;
  *(undefined1 *)(param_1 + 0x2016c) = *(undefined1 *)(param_1 + 0x21b4);
  *(undefined1 *)(param_1 + 0x2016d) = *(undefined1 *)(param_1 + 0x2a3c);
  *(undefined1 *)(param_1 + 0x2016e) = *(undefined1 *)(param_1 + 0x32c4);
  *(char *)(param_1 + 0x20176) = cVar9;
  *(char *)(param_1 + 0x20174) = cVar3;
  *(char *)(param_1 + 0x20175) = cVar6;
  DAT_14107165a = *(undefined1 *)(param_1 + 0x20174);
  DAT_14107165b = *(undefined1 *)(param_1 + 0x20175);
  DAT_14107165c = *(undefined1 *)(param_1 + 0x20176);
  if ((*(char *)(param_1 + 0x2016a) == '\0') && (*(char *)(param_1 + 0x20169) == '\0')) {
    DAT_141071658 = 0;
  }
  else {
    DAT_14107165d = *(undefined1 *)(param_1 + 0x20169);
    DAT_14107165e = *(undefined1 *)(param_1 + 0x2016a);
    DAT_14107165f = *(undefined1 *)(param_1 + 0x2016b);
    DAT_141071658 = 1;
  }
  *(undefined1 *)(param_1 + 0x2016f) = *(undefined1 *)(param_1 + 0x4c5c);
  *(undefined1 *)(param_1 + 0x20170) = *(undefined1 *)(param_1 + 0x54e4);
  *(undefined1 *)(param_1 + 0x20171) = *(undefined1 *)(param_1 + 0x5d6c);
  FUN_14041d2b0(param_1);
  FUN_14041d160(param_1);
  fVar14 = 0.5;
  piVar8 = &DAT_140ebfcd8;
  if (DAT_140ebfcd0 != (int *)0x0) {
    piVar8 = DAT_140ebfcd0;
  }
  if (*piVar8 == 5) {
    fVar14 = 0.804672;
  }
  else if (*piVar8 == 6) {
    fVar14 = 0.926;
  }
  uVar11 = 0xfe967699;
  if ((*(byte *)(param_1 + 0x89e8) & 4) == 0) {
    fVar12 = -1e+38;
    fVar16 = -1e+38;
  }
  else {
    fVar12 = fVar14 * *(float *)(param_1 + 0x8fe8);
    fVar16 = fVar14 * *(float *)(param_1 + 0x8cc0);
  }
  *(float *)(param_1 + 0x20183) = fVar16;
  *(float *)(param_1 + 0x20187) = fVar12;
  if ((*(byte *)(param_1 + 0x92e8) & 4) == 0) {
    uVar13 = 0xfe967699;
    uVar15 = 0xfe967699;
  }
  else {
    uVar13 = *(undefined4 *)(param_1 + 0x98e8);
    uVar15 = *(undefined4 *)(param_1 + 0x95c0);
  }
  *(undefined4 *)(param_1 + 0x2018b) = uVar15;
  *(undefined4 *)(param_1 + 0x2018f) = uVar13;
  if ((*(byte *)(param_1 + 0x9be8) & 4) == 0) {
    *(undefined4 *)(param_1 + 0x20193) = 0xfe967699;
    fVar12 = -1e+38;
  }
  else {
    fVar12 = *(float *)(param_1 + 0x9ec0);
    piVar8 = &DAT_140ec0528;
    if (DAT_140ec0520 != (int *)0x0) {
      piVar8 = DAT_140ec0520;
    }
    if (*piVar8 != 0) {
      if (*piVar8 == 1) {
        fVar12 = fVar12 + 273.15;
      }
      else {
        fVar12 = (fVar12 + 459.67) / 1.8;
      }
    }
    *(float *)(param_1 + 0x20193) = fVar12;
    fVar12 = *(float *)(param_1 + 0xa1e8);
    piVar8 = &DAT_140ec0528;
    if (DAT_140ec0520 != (int *)0x0) {
      piVar8 = DAT_140ec0520;
    }
    if (*piVar8 != 0) {
      if (*piVar8 == 1) {
        fVar12 = fVar12 + 273.15;
      }
      else {
        fVar12 = (fVar12 + 459.67) / 1.8;
      }
    }
  }
  *(float *)(param_1 + 0x20197) = fVar12;
  if ((*(byte *)(param_1 + 0xa4e8) & 4) == 0) {
    uVar13 = 0xfe967699;
    uVar15 = 0xfe967699;
  }
  else {
    uVar13 = *(undefined4 *)(param_1 + 0xaae8);
    uVar15 = *(undefined4 *)(param_1 + 0xa7c0);
  }
  *(undefined4 *)(param_1 + 0x2019b) = uVar15;
  *(undefined4 *)(param_1 + 0x2019f) = uVar13;
  if ((*(byte *)(param_1 + 0xd008) & 4) == 0) {
    uVar13 = 0xfe967699;
    uVar15 = 0xfe967699;
  }
  else {
    uVar13 = *(undefined4 *)(param_1 + 0xd608);
    uVar15 = *(undefined4 *)(param_1 + 0xd2e0);
  }
  *(undefined4 *)(param_1 + 0x201a3) = uVar15;
  *(undefined4 *)(param_1 + 0x201a7) = uVar13;
  *(undefined4 *)(param_1 + 0x201ab) = *(undefined4 *)(param_1 + 0xfb2c);
  *(undefined4 *)(param_1 + 0x201af) = *(undefined4 *)(param_1 + 0xfddc);
  *(undefined4 *)(param_1 + 0x201b3) = *(undefined4 *)(param_1 + 0x1008c);
  *(undefined4 *)(param_1 + 0x201b7) = *(undefined4 *)(param_1 + 0x1033c);
  *(undefined4 *)(param_1 + 0x201bb) = *(undefined4 *)(param_1 + 0x105ec);
  if ((*(byte *)(param_1 + 0x124a8) & 4) == 0) {
    fVar14 = -1e+38;
    fVar12 = -1e+38;
  }
  else {
    fVar12 = fVar14 * *(float *)(param_1 + 0x12780);
    fVar14 = fVar14 * *(float *)(param_1 + 0x12aa8);
  }
  *(float *)(param_1 + 0x201df) = fVar12;
  *(float *)(param_1 + 0x201e3) = fVar14;
  if ((*(byte *)(param_1 + 0x12da8) & 4) == 0) {
    uVar13 = 0xfe967699;
    uVar15 = 0xfe967699;
  }
  else {
    uVar13 = *(undefined4 *)(param_1 + 0x133a8);
    uVar15 = *(undefined4 *)(param_1 + 0x13080);
  }
  *(undefined4 *)(param_1 + 0x201e7) = uVar15;
  *(undefined4 *)(param_1 + 0x201eb) = uVar13;
  if ((*(byte *)(param_1 + 0x136a8) & 4) == 0) {
    *(undefined4 *)(param_1 + 0x201ef) = 0xfe967699;
    fVar14 = -1e+38;
  }
  else {
    fVar14 = *(float *)(param_1 + 0x13980);
    piVar8 = &DAT_140ec0528;
    if (DAT_140ec0520 != (int *)0x0) {
      piVar8 = DAT_140ec0520;
    }
    if (*piVar8 != 0) {
      if (*piVar8 == 1) {
        fVar14 = fVar14 + 273.15;
      }
      else {
        fVar14 = (fVar14 + 459.67) / 1.8;
      }
    }
    *(float *)(param_1 + 0x201ef) = fVar14;
    fVar14 = *(float *)(param_1 + 0x13ca8);
    piVar8 = &DAT_140ec0528;
    if (DAT_140ec0520 != (int *)0x0) {
      piVar8 = DAT_140ec0520;
    }
    if (*piVar8 != 0) {
      if (*piVar8 == 1) {
        fVar14 = fVar14 + 273.15;
      }
      else {
        fVar14 = (fVar14 + 459.67) / 1.8;
      }
    }
  }
  *(float *)(param_1 + 0x201f3) = fVar14;
  if ((*(byte *)(param_1 + 0x13fa8) & 4) == 0) {
    uVar13 = 0xfe967699;
    uVar15 = 0xfe967699;
  }
  else {
    uVar13 = *(undefined4 *)(param_1 + 0x145a8);
    uVar15 = *(undefined4 *)(param_1 + 0x14280);
  }
  *(undefined4 *)(param_1 + 0x201f7) = uVar15;
  *(undefined4 *)(param_1 + 0x201fb) = uVar13;
  if ((*(byte *)(param_1 + 0x16ac8) & 4) == 0) {
    uVar13 = 0xfe967699;
  }
  else {
    uVar11 = *(undefined4 *)(param_1 + 0x170c8);
    uVar13 = *(undefined4 *)(param_1 + 0x16da0);
  }
  *(undefined4 *)(param_1 + 0x201ff) = uVar13;
  cVar6 = '\x1c';
  *(undefined4 *)(param_1 + 0x20203) = uVar11;
  *(undefined4 *)(param_1 + 0x201bf) = *(undefined4 *)(param_1 + 0xadbc);
  *(undefined4 *)(param_1 + 0x201c3) = *(undefined4 *)(param_1 + 0xd8dc);
  if (*(int *)(param_1 + 0xb644) == 0) {
    cVar3 = '\x1c';
  }
  else {
    cVar3 = (char)*(int *)(param_1 + 0xb644) + -1;
  }
  *(char *)(param_1 + 0x201c7) = cVar3;
  if (*(int *)(param_1 + 0xbecc) == 0) {
    cVar3 = '\x1c';
  }
  else {
    cVar3 = (char)*(int *)(param_1 + 0xbecc) + -1;
  }
  *(char *)(param_1 + 0x201c8) = cVar3;
  if (*(int *)(param_1 + 0xc754) == 0) {
    cVar3 = '\x1c';
  }
  else {
    cVar3 = (char)*(int *)(param_1 + 0xc754) + -1;
  }
  *(char *)(param_1 + 0x201c9) = cVar3;
  if (*(int *)(param_1 + 0xe164) == 0) {
    cVar3 = '\x1c';
  }
  else {
    cVar3 = (char)*(int *)(param_1 + 0xe164) + -1;
  }
  *(char *)(param_1 + 0x201ca) = cVar3;
  if (*(int *)(param_1 + 0xe9ec) == 0) {
    cVar3 = '\x1c';
  }
  else {
    cVar3 = (char)*(int *)(param_1 + 0xe9ec) + -1;
  }
  *(char *)(param_1 + 0x201cb) = cVar3;
  if (*(int *)(param_1 + 0xf274) == 0) {
    cVar3 = '\x1c';
  }
  else {
    cVar3 = (char)*(int *)(param_1 + 0xf274) + -1;
  }
  *(char *)(param_1 + 0x201cc) = cVar3;
  *(undefined4 *)(param_1 + 0x2021b) = *(undefined4 *)(param_1 + 0x1487c);
  *(undefined4 *)(param_1 + 0x2021f) = *(undefined4 *)(param_1 + 0x1739c);
  if (*(int *)(param_1 + 0x15104) == 0) {
    cVar3 = '\x1c';
  }
  else {
    cVar3 = (char)*(int *)(param_1 + 0x15104) + -1;
  }
  *(char *)(param_1 + 0x20223) = cVar3;
  if (*(int *)(param_1 + 0x1598c) == 0) {
    cVar3 = '\x1c';
  }
  else {
    cVar3 = (char)*(int *)(param_1 + 0x1598c) + -1;
  }
  *(char *)(param_1 + 0x20224) = cVar3;
  if (*(int *)(param_1 + 0x16214) == 0) {
    cVar3 = '\x1c';
  }
  else {
    cVar3 = (char)*(int *)(param_1 + 0x16214) + -1;
  }
  *(char *)(param_1 + 0x20225) = cVar3;
  if (*(int *)(param_1 + 0x17c24) == 0) {
    cVar3 = '\x1c';
  }
  else {
    cVar3 = (char)*(int *)(param_1 + 0x17c24) + -1;
  }
  *(char *)(param_1 + 0x20226) = cVar3;
  if (*(int *)(param_1 + 0x184ac) == 0) {
    cVar9 = '\x1c';
  }
  else {
    cVar9 = (char)*(int *)(param_1 + 0x184ac) + -1;
  }
  *(char *)(param_1 + 0x20227) = cVar9;
  if (*(int *)(param_1 + 0x18d34) != 0) {
    cVar6 = (char)*(int *)(param_1 + 0x18d34) + -1;
  }
  *(char *)(param_1 + 0x20228) = cVar6;
  *(undefined1 *)(param_1 + 0x201cd) = 0;
  *(undefined1 *)(param_1 + 0x201ce) = 0;
  *(undefined1 *)(param_1 + 0x20229) = 0;
  *(undefined1 *)(param_1 + 0x2022a) = 0;
  if (*(char *)(param_1 + 0x201c7) != '\x1c') {
    *(undefined1 *)(param_1 + 0x201cd) = 1;
  }
  if (*(char *)(param_1 + 0x201ca) != '\x1c') {
    *(undefined1 *)(param_1 + 0x201ce) = 1;
  }
  if (*(char *)(param_1 + 0x20223) != '\x1c') {
    *(undefined1 *)(param_1 + 0x20229) = 1;
  }
  if (cVar3 != '\x1c') {
    *(char *)(param_1 + 0x2022a) = *(char *)(param_1 + 0x2022a) + '\x01';
    cVar9 = *(char *)(param_1 + 0x20227);
  }
  if (*(char *)(param_1 + 0x201c8) != '\x1c') {
    *(char *)(param_1 + 0x201cd) = *(char *)(param_1 + 0x201cd) + '\x01';
    cVar9 = *(char *)(param_1 + 0x20227);
  }
  if (*(char *)(param_1 + 0x201cb) != '\x1c') {
    *(char *)(param_1 + 0x201ce) = *(char *)(param_1 + 0x201ce) + '\x01';
  }
  if (*(char *)(param_1 + 0x20224) != '\x1c') {
    *(char *)(param_1 + 0x20229) = *(char *)(param_1 + 0x20229) + '\x01';
  }
  if (cVar9 != '\x1c') {
    *(char *)(param_1 + 0x2022a) = *(char *)(param_1 + 0x2022a) + '\x01';
  }
  if (*(char *)(param_1 + 0x201c9) != '\x1c') {
    *(char *)(param_1 + 0x201cd) = *(char *)(param_1 + 0x201cd) + '\x01';
  }
  if (*(char *)(param_1 + 0x201cc) != '\x1c') {
    *(char *)(param_1 + 0x201ce) = *(char *)(param_1 + 0x201ce) + '\x01';
  }
  if (*(char *)(param_1 + 0x20225) != '\x1c') {
    *(char *)(param_1 + 0x20229) = *(char *)(param_1 + 0x20229) + '\x01';
  }
  if (*(char *)(param_1 + 0x20228) != '\x1c') {
    *(char *)(param_1 + 0x2022a) = *(char *)(param_1 + 0x2022a) + '\x01';
  }
  puVar5 = (ushort *)(param_1 + 0x201cf);
  *(undefined4 *)(param_1 + 0x20207) = *(undefined4 *)(param_1 + 0x195ec);
  uVar7 = 3;
  *(undefined4 *)(param_1 + 0x2020b) = *(undefined4 *)(param_1 + 0x1989c);
  *(undefined4 *)(param_1 + 0x2020f) = *(undefined4 *)(param_1 + 0x19b4c);
  *(undefined4 *)(param_1 + 0x20213) = *(undefined4 *)(param_1 + 0x19dfc);
  *(undefined4 *)(param_1 + 0x20217) = *(undefined4 *)(param_1 + 0x1a0ac);
  *(undefined1 *)(param_1 + 0x201d1) = *(undefined1 *)(param_1 + 0x1a32c);
  *(undefined1 *)(param_1 + 0x201d2) = *(undefined1 *)(param_1 + 0x1b924);
  *puVar5 = 0;
  iVar1 = *(int *)(param_1 + 0x1a32c);
  if (iVar1 == 2) {
    *puVar5 = 3;
    uVar4 = 3;
  }
  else if (iVar1 == 3) {
    *puVar5 = 1;
    uVar4 = 1;
  }
  else {
    uVar4 = 0;
    if (iVar1 == 4) {
      *puVar5 = 2;
      uVar4 = 2;
    }
  }
  if ((*(byte *)(param_1 + 0x1abe0) & 4) != 0) {
    uVar4 = uVar4 | 0x40;
    *puVar5 = uVar4;
  }
  if ((*(byte *)(param_1 + 0x1ae90) & 4) != 0) {
    uVar4 = uVar4 | 4;
    *puVar5 = uVar4;
  }
  if ((*(byte *)(param_1 + 0x1b140) & 4) != 0) {
    uVar4 = uVar4 | 8;
    *puVar5 = uVar4;
  }
  puVar5 = (ushort *)(param_1 + 0x201cf);
  if ((*(byte *)(param_1 + 0x1b3f0) & 4) != 0) {
    uVar4 = uVar4 | 0x10;
    *puVar5 = uVar4;
  }
  if ((*(byte *)(param_1 + 0x1b6a0) & 4) != 0) {
    uVar4 = uVar4 | 0x20;
    *puVar5 = uVar4;
  }
  iVar1 = *(int *)(param_1 + 0x1b924);
  if (iVar1 == 2) {
    uVar4 = uVar4 | 0x300;
    *puVar5 = uVar4;
  }
  else if (iVar1 == 3) {
    uVar4 = uVar4 | 0x100;
    *puVar5 = uVar4;
  }
  else if (iVar1 == 4) {
    uVar4 = uVar4 | 0x200;
    *puVar5 = uVar4;
  }
  puVar5 = (ushort *)(param_1 + 0x201cf);
  if ((*(byte *)(param_1 + 0x1c1d8) & 4) != 0) {
    uVar4 = uVar4 | 0x4000;
    *puVar5 = uVar4;
  }
  if ((*(byte *)(param_1 + 0x1c488) & 4) != 0) {
    uVar4 = uVar4 | 0x400;
    *puVar5 = uVar4;
  }
  if ((*(byte *)(param_1 + 0x1c738) & 4) != 0) {
    uVar4 = uVar4 | 0x800;
    *puVar5 = uVar4;
  }
  if ((*(byte *)(param_1 + 0x1c9e8) & 4) != 0) {
    uVar4 = uVar4 | 0x1000;
    *puVar5 = uVar4;
  }
  if ((*(byte *)(param_1 + 0x1cc98) & 4) != 0) {
    *(ushort *)(param_1 + 0x201cf) = uVar4 | 0x2000;
  }
  *(undefined1 *)(param_1 + 0x2022d) = *(undefined1 *)(param_1 + 0x1cf1c);
  *(undefined1 *)(param_1 + 0x2022e) = *(undefined1 *)(param_1 + 0x1e514);
  puVar5 = (ushort *)(param_1 + 0x2022b);
  *puVar5 = 0;
  iVar1 = *(int *)(param_1 + 0x1cf1c);
  if (iVar1 == 2) {
    *puVar5 = 3;
  }
  else if (iVar1 == 3) {
    uVar7 = 1;
    *puVar5 = 1;
  }
  else {
    uVar7 = 0;
    if (iVar1 == 4) {
      *puVar5 = 2;
      uVar7 = 2;
    }
  }
  if ((*(byte *)(param_1 + 0x1d7d0) & 4) != 0) {
    uVar7 = uVar7 | 0x40;
    *puVar5 = uVar7;
  }
  if ((*(byte *)(param_1 + 0x1da80) & 4) != 0) {
    uVar7 = uVar7 | 4;
    *puVar5 = uVar7;
  }
  if ((*(byte *)(param_1 + 0x1dd30) & 4) != 0) {
    uVar7 = uVar7 | 8;
    *puVar5 = uVar7;
  }
  puVar5 = (ushort *)(param_1 + 0x2022b);
  if ((*(byte *)(param_1 + 0x1dfe0) & 4) != 0) {
    uVar7 = uVar7 | 0x10;
    *puVar5 = uVar7;
  }
  if ((*(byte *)(param_1 + 0x1e290) & 4) != 0) {
    uVar7 = uVar7 | 0x20;
    *puVar5 = uVar7;
  }
  iVar1 = *(int *)(param_1 + 0x1e514);
  if (iVar1 == 2) {
    uVar7 = uVar7 | 0x300;
    *puVar5 = uVar7;
  }
  else if (iVar1 == 3) {
    uVar7 = uVar7 | 0x100;
    *puVar5 = uVar7;
  }
  else if (iVar1 == 4) {
    uVar7 = uVar7 | 0x200;
    *puVar5 = uVar7;
  }
  puVar5 = (ushort *)(param_1 + 0x2022b);
  if ((*(byte *)(param_1 + 0x1edc8) & 4) != 0) {
    uVar7 = uVar7 | 0x4000;
    *puVar5 = uVar7;
  }
  if ((*(byte *)(param_1 + 0x1f078) & 4) != 0) {
    uVar7 = uVar7 | 0x400;
    *puVar5 = uVar7;
  }
  if ((*(byte *)(param_1 + 0x1f328) & 4) != 0) {
    uVar7 = uVar7 | 0x800;
    *puVar5 = uVar7;
  }
  if ((*(byte *)(param_1 + 0x1f5d8) & 4) != 0) {
    uVar7 = uVar7 | 0x1000;
    *puVar5 = uVar7;
  }
  if ((*(byte *)(param_1 + 0x1f888) & 4) != 0) {
    *(ushort *)(param_1 + 0x2022b) = uVar7 | 0x2000;
  }
  return;
}



/* 14041d160  FUN_14041d160  size=264 */

/* [analysis] engine; 264 bytes, 53 instrs, 13 branches; callers: 2, callees: 0 */

void FUN_14041d160(longlong param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x10ae4) == 0) {
    iVar1 = 7;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x10ae4) + -1;
  }
  *(int *)(param_1 + 0x201d3) = iVar1;
  switch(*(undefined4 *)(param_1 + 0x11bf4)) {
  case 0:
    *(undefined4 *)(param_1 + 0x201db) = 10;
    break;
  case 1:
    *(undefined4 *)(param_1 + 0x201db) = 1;
    break;
  case 2:
    *(undefined4 *)(param_1 + 0x201db) = 3;
    break;
  case 3:
    *(undefined4 *)(param_1 + 0x201db) = 2;
    break;
  case 4:
    *(undefined4 *)(param_1 + 0x201db) = 4;
    break;
  case 5:
    *(undefined4 *)(param_1 + 0x201db) = 5;
    break;
  case 6:
    *(undefined4 *)(param_1 + 0x201db) = 6;
    break;
  case 7:
    *(undefined4 *)(param_1 + 0x201db) = 0;
  }
  switch(*(undefined4 *)(param_1 + 0x1136c)) {
  case 0:
    *(undefined4 *)(param_1 + 0x201d7) = 9;
    return;
  case 1:
    *(undefined4 *)(param_1 + 0x201d7) = 0;
    return;
  case 2:
    *(undefined4 *)(param_1 + 0x201d7) = 1;
    return;
  case 3:
    *(undefined4 *)(param_1 + 0x201d7) = 8;
    return;
  case 4:
    *(undefined4 *)(param_1 + 0x201d7) = 2;
    return;
  case 5:
    *(undefined4 *)(param_1 + 0x201d7) = 3;
    return;
  case 6:
    *(undefined4 *)(param_1 + 0x201d7) = 4;
    return;
  case 7:
    *(undefined4 *)(param_1 + 0x201d7) = 5;
  }
  return;
}



/* 14041d2b0  FUN_14041d2b0  size=264 */

/* [analysis] engine; 264 bytes, 53 instrs, 13 branches; callers: 2, callees: 0 */

void FUN_14041d2b0(longlong param_1)

{
  int iVar1;
  
  if (*(int *)(param_1 + 0x7024) == 0) {
    iVar1 = 7;
  }
  else {
    iVar1 = *(int *)(param_1 + 0x7024) + -1;
  }
  *(int *)(param_1 + 0x20177) = iVar1;
  switch(*(undefined4 *)(param_1 + 0x8134)) {
  case 0:
    *(undefined4 *)(param_1 + 0x2017f) = 10;
    break;
  case 1:
    *(undefined4 *)(param_1 + 0x2017f) = 1;
    break;
  case 2:
    *(undefined4 *)(param_1 + 0x2017f) = 3;
    break;
  case 3:
    *(undefined4 *)(param_1 + 0x2017f) = 2;
    break;
  case 4:
    *(undefined4 *)(param_1 + 0x2017f) = 4;
    break;
  case 5:
    *(undefined4 *)(param_1 + 0x2017f) = 5;
    break;
  case 6:
    *(undefined4 *)(param_1 + 0x2017f) = 6;
    break;
  case 7:
    *(undefined4 *)(param_1 + 0x2017f) = 0;
  }
  switch(*(undefined4 *)(param_1 + 0x78ac)) {
  case 0:
    *(undefined4 *)(param_1 + 0x2017b) = 9;
    return;
  case 1:
    *(undefined4 *)(param_1 + 0x2017b) = 0;
    return;
  case 2:
    *(undefined4 *)(param_1 + 0x2017b) = 1;
    return;
  case 3:
    *(undefined4 *)(param_1 + 0x2017b) = 8;
    return;
  case 4:
    *(undefined4 *)(param_1 + 0x2017b) = 2;
    return;
  case 5:
    *(undefined4 *)(param_1 + 0x2017b) = 3;
    return;
  case 6:
    *(undefined4 *)(param_1 + 0x2017b) = 4;
    return;
  case 7:
    *(undefined4 *)(param_1 + 0x2017b) = 5;
  }
  return;
}



/* 14041d400  seStarBrowserFilterDialog::vfunction5  size=1994 */

/* [analysis] engine; 1994 bytes, 416 instrs, 72 branches; callers: 0, callees: 2 */

void __thiscall seStarBrowserFilterDialog::vfunction5(seStarBrowserFilterDialog *this)

{
  undefined1 *puVar1;
  byte *pbVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  byte bVar6;
  byte bVar7;
  byte bVar8;
  longlong lVar9;
  char cVar10;
  longlong lVar11;
  
  iVar3 = *(int *)&(this->seStarBrowserFilterDialog_data).field_0x25c;
  iVar4 = *(int *)&this[2].seDialogWindow_data.field_0x50c;
  bVar8 = 4;
  if (3 < iVar3 - 1U) {
    bVar8 = 0;
  }
  puVar1 = &this[1].seStarBrowserFilterDialog_data.field_0x508;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[1].seDialogWindow_data.field_0x238;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[1].seStarBrowserFilterDialog_data.field_0x508;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[1].seDialogWindow_data.field_0x238;
  *puVar1 = *puVar1 | bVar8;
  if ((iVar4 - 1U < 4) && (iVar3 != 10)) {
    bVar8 = 4;
  }
  else {
    bVar8 = 0;
  }
  puVar1 = &this[3].seStarBrowserFilterDialog_data.field_0x200;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[2].seStarBrowserFilterDialog_data.field_0x7c8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[3].seStarBrowserFilterDialog_data.field_0x200;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[2].seStarBrowserFilterDialog_data.field_0x7c8;
  *puVar1 = *puVar1 | bVar8;
  uVar5 = *(uint *)&this[4].seDialogWindow_data.field_0x204;
  bVar8 = 0;
  if (iVar3 != 10) {
    bVar8 = 4;
  }
  puVar1 = &this[2].seDialogWindow_data.field_0x4f8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[2].seDialogWindow_data.field_0x4f8;
  *puVar1 = *puVar1 | bVar8;
  if (((uVar5 == 2) || (uVar5 == 3)) &&
     (*(int *)&this[6].seStarBrowserFilterDialog_data.field_0x1cc != 1)) {
    cVar10 = '\x01';
  }
  else {
    cVar10 = '\0';
  }
  puVar1 = &this[6].seStarBrowserFilterDialog_data.field_0x1b8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[5].seDialogWindow_data.field_0x4b0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[5].seDialogWindow_data.field_0x4b0;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[7].seDialogWindow_data.field_0x1a8;
  *puVar1 = *puVar1 & 0xfb;
  lVar11 = -1;
  puVar1 = &this[6].seStarBrowserFilterDialog_data.field_0x1b8;
  *puVar1 = *puVar1 | -(uVar5 != 0) & 4U;
  bVar8 = 0;
  if (iVar3 == 0) {
    bVar8 = 4;
  }
  puVar1 = &this[7].seDialogWindow_data.field_0x1a8;
  *puVar1 = *puVar1 | bVar8;
  lVar9 = DAT_1407f0bbc;
  if ((uVar5 & 0xfffffffd) != 0) {
    lVar9 = DAT_1407f0bac;
  }
  do {
    lVar11 = lVar11 + 1;
  } while (*(short *)(lVar9 + lVar11 * 2) != 0);
  FUN_140018ff0();
  bVar8 = 0;
  if (uVar5 != 2) {
    bVar8 = 4;
  }
  puVar1 = &this[0x12].seDialogWindow_data.field_0x400;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x12].seDialogWindow_data.field_0x150;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x11].seStarBrowserFilterDialog_data.field_0x738;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x11].seStarBrowserFilterDialog_data.field_0x488;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x11].seStarBrowserFilterDialog_data.field_0x1d8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[10].seStarBrowserFilterDialog_data.field_0x6c8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0xe].seStarBrowserFilterDialog_data.field_0x1a8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0xb].seStarBrowserFilterDialog_data.field_0x178;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[10].seDialogWindow_data.field_0x380;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[9].seStarBrowserFilterDialog_data.field_0x318;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[9].seDialogWindow_data.field_0x48;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[8].seStarBrowserFilterDialog_data.field_0x58;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[7].seStarBrowserFilterDialog_data.field_0x620;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[7].seStarBrowserFilterDialog_data.field_0x3a8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x12].seDialogWindow_data.field_0x400;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x12].seDialogWindow_data.field_0x150;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x11].seStarBrowserFilterDialog_data.field_0x738;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x11].seStarBrowserFilterDialog_data.field_0x488;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x11].seStarBrowserFilterDialog_data.field_0x1d8;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[10].seStarBrowserFilterDialog_data.field_0x6c8;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0xe].seStarBrowserFilterDialog_data.field_0x1a8;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0xb].seStarBrowserFilterDialog_data.field_0x178;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[10].seDialogWindow_data.field_0x380;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[9].seStarBrowserFilterDialog_data.field_0x318;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[9].seDialogWindow_data.field_0x48;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[8].seStarBrowserFilterDialog_data.field_0x58;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[7].seStarBrowserFilterDialog_data.field_0x620;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[7].seStarBrowserFilterDialog_data.field_0x3a8;
  *puVar1 = *puVar1 | bVar8;
  if (((this[9].seStarBrowserFilterDialog_data.field_0x358 & 4) == 0) || (uVar5 == 2)) {
    bVar6 = 0;
  }
  else {
    bVar6 = 4;
  }
  puVar1 = &this[10].seDialogWindow_data.field_0x58;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[9].seStarBrowserFilterDialog_data.field_0x5c8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[10].seDialogWindow_data.field_0x58;
  *puVar1 = *puVar1 | bVar6;
  puVar1 = &this[9].seStarBrowserFilterDialog_data.field_0x5c8;
  *puVar1 = *puVar1 | bVar6;
  if (((this[10].seDialogWindow_data.field_0x3c0 & 4) == 0) || (uVar5 == 2)) {
    bVar6 = 0;
  }
  else {
    bVar6 = 4;
  }
  puVar1 = &this[10].seStarBrowserFilterDialog_data.field_0x3a0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[10].seStarBrowserFilterDialog_data.field_0x78;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[10].seStarBrowserFilterDialog_data.field_0x3a0;
  *puVar1 = *puVar1 | bVar6;
  puVar1 = &this[10].seStarBrowserFilterDialog_data.field_0x78;
  *puVar1 = *puVar1 | bVar6;
  if (((this[10].seStarBrowserFilterDialog_data.field_0x708 & 4) == 0) || (uVar5 == 2)) {
    bVar6 = 0;
  }
  else {
    bVar6 = 4;
  }
  puVar1 = &this[0xb].seDialogWindow_data.field_0x408;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0xb].seDialogWindow_data.field_0xe0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0xb].seDialogWindow_data.field_0x408;
  *puVar1 = *puVar1 | bVar6;
  puVar1 = &this[0xb].seDialogWindow_data.field_0xe0;
  *puVar1 = *puVar1 | bVar6;
  if (((this[0xb].seStarBrowserFilterDialog_data.field_0x1b8 & 4) == 0) || (uVar5 == 2)) {
    bVar6 = 0;
  }
  else {
    bVar6 = 4;
  }
  puVar1 = &this[0xb].seStarBrowserFilterDialog_data.field_0x750;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0xb].seStarBrowserFilterDialog_data.field_0x428;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0xb].seStarBrowserFilterDialog_data.field_0x750;
  *puVar1 = *puVar1 | bVar6;
  puVar1 = &this[0xb].seStarBrowserFilterDialog_data.field_0x428;
  *puVar1 = *puVar1 | bVar6;
  if (((this[0xe].seStarBrowserFilterDialog_data.field_0x1e8 & 4) == 0) || (uVar5 == 2)) {
    bVar6 = 0;
  }
  else {
    bVar6 = 4;
  }
  puVar1 = &this[0xe].seStarBrowserFilterDialog_data.field_0x780;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0xe].seStarBrowserFilterDialog_data.field_0x780;
  *puVar1 = *puVar1 | bVar6;
  puVar1 = &this[0xe].seStarBrowserFilterDialog_data.field_0x458;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0xe].seStarBrowserFilterDialog_data.field_0x458;
  *puVar1 = *puVar1 | bVar6;
  iVar3 = *(int *)&this[0xc].seDialogWindow_data.field_0x1f4;
  iVar4 = *(int *)&this[0xf].seDialogWindow_data.field_0x224;
  puVar1 = &this[0xd].seStarBrowserFilterDialog_data.field_0x770;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0xd].seDialogWindow_data.field_0x4a0;
  *puVar1 = *puVar1 & 0xfb;
  bVar6 = -(iVar3 != 0) & 4;
  puVar1 = &this[0xd].seStarBrowserFilterDialog_data.field_0x770;
  *puVar1 = *puVar1 | bVar6;
  puVar1 = &this[0xd].seDialogWindow_data.field_0x4a0;
  *puVar1 = *puVar1 | bVar6;
  puVar1 = &this[0xc].seStarBrowserFilterDialog_data.field_0x4b0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0xc].seStarBrowserFilterDialog_data.field_0x4b0;
  *puVar1 = *puVar1 | bVar6;
  bVar6 = this[0x1d].seDialogWindow_data.field_0x400;
  puVar1 = &this[0x1e].seStarBrowserFilterDialog_data.field_0x5f0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x10].seStarBrowserFilterDialog_data.field_0x7a0;
  *puVar1 = *puVar1 & 0xfb;
  bVar7 = -(iVar4 != 0) & 4;
  puVar1 = &this[0x10].seStarBrowserFilterDialog_data.field_0x7a0;
  *puVar1 = *puVar1 | bVar7;
  puVar1 = &this[0x10].seDialogWindow_data.field_0x4d0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x10].seDialogWindow_data.field_0x4d0;
  *puVar1 = *puVar1 | bVar7;
  puVar1 = &this[0xf].seStarBrowserFilterDialog_data.field_0x4e0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0xf].seStarBrowserFilterDialog_data.field_0x4e0;
  *puVar1 = *puVar1 | bVar7;
  puVar1 = &this[0x1e].seStarBrowserFilterDialog_data.field_0x5f0;
  *puVar1 = *puVar1 | bVar8;
  iVar3 = *(int *)&this[0x1d].seDialogWindow_data.field_0x414;
  this[0x1d].seDialogWindow_data.field_0x400 =
       (bVar6 ^ this[0x1e].seStarBrowserFilterDialog_data.field_0x5f0) & 4 ^ bVar6;
  if ((iVar3 < 2) || (uVar5 == 2)) {
    puVar1 = &this[0x1d].seStarBrowserFilterDialog_data.field_0x6d0;
    *puVar1 = *puVar1 & 0xfb;
    if (1 < iVar3) goto LAB_14041d79a;
LAB_14041d7ae:
    bVar8 = 0;
  }
  else {
    puVar1 = &this[0x1d].seStarBrowserFilterDialog_data.field_0x6d0;
    *puVar1 = *puVar1 | 4;
LAB_14041d79a:
    if (((this[0x1d].seStarBrowserFilterDialog_data.field_0x710 & 4) != 0) || (uVar5 == 2))
    goto LAB_14041d7ae;
    bVar8 = 4;
  }
  puVar1 = &this[0x1e].seStarBrowserFilterDialog_data.field_0x340;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x1e].seStarBrowserFilterDialog_data.field_0x90;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x1e].seDialogWindow_data.field_0x398;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x1e].seDialogWindow_data.field_0xe8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x1e].seStarBrowserFilterDialog_data.field_0x340;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x1e].seStarBrowserFilterDialog_data.field_0x90;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x1e].seDialogWindow_data.field_0x398;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x1e].seDialogWindow_data.field_0xe8;
  *puVar1 = *puVar1 | bVar8;
  iVar3 = *(int *)&this[0x1e].seStarBrowserFilterDialog_data.field_0x604;
  if ((iVar3 < 2) || (uVar5 == 2)) {
    puVar1 = &this[0x1f].seStarBrowserFilterDialog_data.field_0x28;
    *puVar1 = *puVar1 & 0xfb;
    if (1 < iVar3) goto LAB_14041d809;
LAB_14041d81d:
    bVar8 = 0;
  }
  else {
    puVar1 = &this[0x1f].seStarBrowserFilterDialog_data.field_0x28;
    *puVar1 = *puVar1 | 4;
LAB_14041d809:
    if (((this[0x1f].seStarBrowserFilterDialog_data.field_0x68 & 4) != 0) || (uVar5 == 2))
    goto LAB_14041d81d;
    bVar8 = 4;
  }
  pbVar2 = &this[0x20].seDialogWindow_data.offset_0x250;
  *pbVar2 = *pbVar2 & 0xfb;
  puVar1 = &this[0x1f].seStarBrowserFilterDialog_data.field_0x838;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x1f].seStarBrowserFilterDialog_data.field_0x588;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x1f].seStarBrowserFilterDialog_data.field_0x2d8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x1d].seDialogWindow_data.field_0x150;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x1c].seStarBrowserFilterDialog_data.field_0x738;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x1c].seStarBrowserFilterDialog_data.field_0x488;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x1c].seStarBrowserFilterDialog_data.field_0x1d8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x1c].seDialogWindow_data.field_0x4e0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x15].seStarBrowserFilterDialog_data.field_0x418;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x19].seDialogWindow_data.field_0x4b0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x16].seDialogWindow_data.field_0x480;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x15].seDialogWindow_data.field_0xd0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x14].seStarBrowserFilterDialog_data.field_0x68;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x13].seStarBrowserFilterDialog_data.field_0x630;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x13].seDialogWindow_data.field_0x360;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x12].seStarBrowserFilterDialog_data.field_0x370;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x12].seStarBrowserFilterDialog_data.field_0xf8;
  *puVar1 = *puVar1 & 0xfb;
  pbVar2 = &this[0x20].seDialogWindow_data.offset_0x250;
  *pbVar2 = *pbVar2 | bVar8;
  puVar1 = &this[0x1f].seStarBrowserFilterDialog_data.field_0x838;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x1f].seStarBrowserFilterDialog_data.field_0x588;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x1f].seStarBrowserFilterDialog_data.field_0x2d8;
  *puVar1 = *puVar1 | bVar8;
  bVar8 = cVar10 << 2;
  puVar1 = &this[0x1d].seDialogWindow_data.field_0x150;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x1c].seStarBrowserFilterDialog_data.field_0x738;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x1c].seStarBrowserFilterDialog_data.field_0x488;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x1c].seStarBrowserFilterDialog_data.field_0x1d8;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x1c].seDialogWindow_data.field_0x4e0;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x15].seStarBrowserFilterDialog_data.field_0x418;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x19].seDialogWindow_data.field_0x4b0;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x16].seDialogWindow_data.field_0x480;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x15].seDialogWindow_data.field_0xd0;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x14].seStarBrowserFilterDialog_data.field_0x68;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x13].seStarBrowserFilterDialog_data.field_0x630;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x13].seDialogWindow_data.field_0x360;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x12].seStarBrowserFilterDialog_data.field_0x370;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x12].seStarBrowserFilterDialog_data.field_0xf8;
  *puVar1 = *puVar1 | bVar8;
  if (((this[0x14].seStarBrowserFilterDialog_data.field_0xa8 & 4) == 0) || (cVar10 == '\0')) {
    bVar6 = 0;
  }
  else {
    bVar6 = 4;
  }
  puVar1 = &this[0x14].seStarBrowserFilterDialog_data.field_0x640;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x14].seStarBrowserFilterDialog_data.field_0x318;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x14].seStarBrowserFilterDialog_data.field_0x640;
  *puVar1 = *puVar1 | bVar6;
  puVar1 = &this[0x14].seStarBrowserFilterDialog_data.field_0x318;
  *puVar1 = *puVar1 | bVar6;
  if (((this[0x15].seDialogWindow_data.field_0x110 & 4) == 0) || (cVar10 == '\0')) {
    bVar6 = 0;
  }
  else {
    bVar6 = 4;
  }
  puVar1 = &this[0x15].seStarBrowserFilterDialog_data.field_0xf0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x15].seDialogWindow_data.field_0x380;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x15].seStarBrowserFilterDialog_data.field_0xf0;
  *puVar1 = *puVar1 | bVar6;
  puVar1 = &this[0x15].seDialogWindow_data.field_0x380;
  *puVar1 = *puVar1 | bVar6;
  if (((this[0x15].seStarBrowserFilterDialog_data.field_0x458 & 4) == 0) || (cVar10 == '\0')) {
    bVar6 = 0;
  }
  else {
    bVar6 = 4;
  }
  puVar1 = &this[0x16].seDialogWindow_data.field_0x158;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x15].seStarBrowserFilterDialog_data.field_0x6c8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x16].seDialogWindow_data.field_0x158;
  *puVar1 = *puVar1 | bVar6;
  puVar1 = &this[0x15].seStarBrowserFilterDialog_data.field_0x6c8;
  *puVar1 = *puVar1 | bVar6;
  if (((this[0x16].seDialogWindow_data.field_0x4c0 & 4) == 0) || (cVar10 == '\0')) {
    bVar6 = 0;
  }
  else {
    bVar6 = 4;
  }
  puVar1 = &this[0x16].seStarBrowserFilterDialog_data.field_0x4a0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x16].seStarBrowserFilterDialog_data.field_0x178;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x16].seStarBrowserFilterDialog_data.field_0x4a0;
  *puVar1 = *puVar1 | bVar6;
  puVar1 = &this[0x16].seStarBrowserFilterDialog_data.field_0x178;
  *puVar1 = *puVar1 | bVar6;
  if (((this[0x19].seDialogWindow_data.field_0x4f0 & 4) == 0) || (cVar10 == '\0')) {
    bVar6 = 0;
  }
  else {
    bVar6 = 4;
  }
  puVar1 = &this[0x19].seStarBrowserFilterDialog_data.field_0x7f8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x19].seStarBrowserFilterDialog_data.field_0x4d0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x19].seStarBrowserFilterDialog_data.field_0x1a8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x19].seStarBrowserFilterDialog_data.field_0x4d0;
  *puVar1 = *puVar1 | bVar6;
  puVar1 = &this[0x19].seStarBrowserFilterDialog_data.field_0x1a8;
  *puVar1 = *puVar1 | bVar6;
  bVar6 = this[0x16].seStarBrowserFilterDialog_data.field_0x7c8;
  puVar1 = &this[0x19].seStarBrowserFilterDialog_data.field_0x7f8;
  *puVar1 = *puVar1 | bVar8;
  this[0x16].seStarBrowserFilterDialog_data.field_0x7c8 =
       (bVar6 ^ this[0x19].seStarBrowserFilterDialog_data.field_0x7f8) & 4 ^ bVar6;
  if ((cVar10 == '\0') || (*(int *)&this[0x16].seStarBrowserFilterDialog_data.field_0x7dc == 0)) {
    bVar6 = 0;
  }
  else {
    bVar6 = 4;
  }
  puVar1 = &this[0x18].seStarBrowserFilterDialog_data.field_0x4c0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x18].seStarBrowserFilterDialog_data.field_0x4c0;
  *puVar1 = *puVar1 | bVar6;
  puVar1 = &this[0x18].seDialogWindow_data.field_0x1f0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x18].seDialogWindow_data.field_0x1f0;
  *puVar1 = *puVar1 | bVar6;
  puVar1 = &this[0x17].seStarBrowserFilterDialog_data.field_0x200;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x17].seStarBrowserFilterDialog_data.field_0x200;
  *puVar1 = *puVar1 | bVar6;
  if ((cVar10 == '\0') || (*(int *)&this[0x19].seStarBrowserFilterDialog_data.field_0x80c == 0)) {
    bVar6 = 0;
  }
  else {
    bVar6 = 4;
  }
  puVar1 = &this[0x1b].seStarBrowserFilterDialog_data.field_0x4f0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x1b].seStarBrowserFilterDialog_data.field_0x4f0;
  *puVar1 = *puVar1 | bVar6;
  puVar1 = &this[0x1b].seDialogWindow_data.field_0x220;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x1b].seDialogWindow_data.field_0x220;
  *puVar1 = *puVar1 | bVar6;
  puVar1 = &this[0x1a].seStarBrowserFilterDialog_data.field_0x230;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x1a].seStarBrowserFilterDialog_data.field_0x230;
  *puVar1 = *puVar1 | bVar6;
  puVar1 = &this[0x21].seStarBrowserFilterDialog_data.field_0x6f0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x21].seStarBrowserFilterDialog_data.field_0x6f0;
  *puVar1 = *puVar1 | bVar8;
  bVar8 = this[0x20].seDialogWindow_data.field_0x500;
  this[0x20].seDialogWindow_data.field_0x500 =
       (bVar8 ^ this[0x21].seStarBrowserFilterDialog_data.field_0x6f0) & 4 ^ bVar8;
  iVar3 = *(int *)&this[0x20].seDialogWindow_data.field_0x514;
  if ((iVar3 < 2) || (cVar10 == '\0')) {
    puVar1 = &this[0x20].seStarBrowserFilterDialog_data.field_0x7d0;
    *puVar1 = *puVar1 & 0xfb;
    if (1 < iVar3) goto LAB_14041daef;
LAB_14041db03:
    bVar8 = 0;
  }
  else {
    puVar1 = &this[0x20].seStarBrowserFilterDialog_data.field_0x7d0;
    *puVar1 = *puVar1 | 4;
LAB_14041daef:
    if (((this[0x20].seStarBrowserFilterDialog_data.field_0x810 & 4) != 0) || (cVar10 == '\0'))
    goto LAB_14041db03;
    bVar8 = 4;
  }
  puVar1 = &this[0x21].seStarBrowserFilterDialog_data.field_0x440;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x21].seStarBrowserFilterDialog_data.field_0x440;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x21].seStarBrowserFilterDialog_data.field_0x190;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x21].seStarBrowserFilterDialog_data.field_0x190;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x21].seDialogWindow_data.field_0x498;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x21].seDialogWindow_data.field_0x498;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x21].seDialogWindow_data.field_0x1e8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x21].seDialogWindow_data.field_0x1e8;
  *puVar1 = *puVar1 | bVar8;
  iVar3 = *(int *)&this[0x21].seStarBrowserFilterDialog_data.field_0x704;
  if ((iVar3 < 2) || (cVar10 == '\0')) {
    puVar1 = &this[0x22].seStarBrowserFilterDialog_data.field_0x128;
    *puVar1 = *puVar1 & 0xfb;
    if (1 < iVar3) goto LAB_14041db5e;
  }
  else {
    puVar1 = &this[0x22].seStarBrowserFilterDialog_data.field_0x128;
    *puVar1 = *puVar1 | 4;
LAB_14041db5e:
    if (((this[0x22].seStarBrowserFilterDialog_data.field_0x168 & 4) == 0) && (cVar10 != '\0')) {
      bVar8 = 4;
      goto LAB_14041db74;
    }
  }
  bVar8 = 0;
LAB_14041db74:
  puVar1 = &this[0x23].seDialogWindow_data.field_0x350;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x23].seDialogWindow_data.field_0x350;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x23].seDialogWindow_data.field_0xa0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x23].seDialogWindow_data.field_0xa0;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x22].seStarBrowserFilterDialog_data.field_0x688;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x22].seStarBrowserFilterDialog_data.field_0x688;
  *puVar1 = *puVar1 | bVar8;
  puVar1 = &this[0x22].seStarBrowserFilterDialog_data.field_0x3d8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x22].seStarBrowserFilterDialog_data.field_0x3d8;
  *puVar1 = *puVar1 | bVar8;
  FUN_14041dbd0(this);
  return;
}



/* 14041dbd0  FUN_14041dbd0  size=510 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 510 bytes, 120 instrs, 13 branches; api: FUN_14014aa00; callers: 2, callees: 6
    */

void FUN_14041dbd0(longlong param_1)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  int *piVar3;
  undefined *puVar4;
  undefined8 uVar5;
  longlong lVar6;
  undefined1 auStackY_88 [32];
  longlong local_50 [4];
  undefined4 local_30;
  undefined4 uStack_2c;
  undefined4 uStack_28;
  undefined4 uStack_24;
  undefined4 local_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_88;
  piVar3 = &DAT_140ec0528;
  if (DAT_140ec0520 != (int *)0x0) {
    piVar3 = DAT_140ec0520;
  }
  local_50[0] = 0;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0;
  if (*piVar3 == 0) {
    uVar5 = 2;
    puVar4 = &DAT_1406b8024;
  }
  else {
    uVar5 = 3;
    if (*piVar3 == 1) {
      puVar4 = &DAT_1406b8030;
    }
    else {
      puVar4 = &DAT_1406b8038;
    }
  }
  FUN_14001f2d0(local_50,puVar4,uVar5);
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(DAT_1407f0884 + lVar6 * 2) != 0);
  puVar1 = (undefined4 *)FUN_140023f10(local_50,0);
  local_30 = *puVar1;
  uStack_2c = puVar1[1];
  uStack_28 = puVar1[2];
  uStack_24 = puVar1[3];
  local_20 = puVar1[4];
  uStack_1c = puVar1[5];
  uStack_18 = puVar1[6];
  uStack_14 = puVar1[7];
  *(undefined8 *)(puVar1 + 4) = 0;
  *(undefined8 *)(puVar1 + 6) = 7;
  *(undefined2 *)puVar1 = 0;
  puVar2 = (undefined8 *)FUN_14001cba0(param_1 + 0x13680,&local_30);
  if ((undefined8 *)(param_1 + 0x9bc0) != puVar2) {
    if (7 < (ulonglong)puVar2[3]) {
      puVar2 = (undefined8 *)*puVar2;
    }
    FUN_140018ff0((undefined8 *)(param_1 + 0x9bc0),puVar2);
  }
  if (7 < CONCAT44(uStack_14,uStack_18)) {
    if (0xfff < CONCAT44(uStack_14,uStack_18) * 2 + 2) {
      if (0x1f < (CONCAT44(uStack_2c,local_30) - *(longlong *)(CONCAT44(uStack_2c,local_30) + -8)) -
                 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)local_50[3]) {
    if (0xfff < local_50[3] * 2 + 2U) {
      if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  (**(code **)(*(longlong *)(param_1 + 0x9960) + 0x98))(param_1 + 0x9960);
  (**(code **)(*(longlong *)(param_1 + 0x13420) + 0x98))(param_1 + 0x13420);
  return;
}



/* 14041dde0  seStarBrowserFilterDialog::vfunction4  size=3320 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3320 bytes, 698 instrs, 88 branches; api: FUN_14014aa00; callers: 0, callees:
   7 */

void __thiscall seStarBrowserFilterDialog::vfunction4(seStarBrowserFilterDialog *this)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 auStackY_68 [32];
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  lVar4 = -1;
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f0bc4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[4].seDialogWindow_data.field_0x1f8);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f0b7c + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[4].seDialogWindow_data.field_0x1f8 + 0x28);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f0b84 + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[4].seDialogWindow_data.field_0x1f8 + 0x50);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f0b8c + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[4].seDialogWindow_data.field_0x1f8 + 0x78);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f31bc + lVar5 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[4].seStarBrowserFilterDialog_data.field_0x4c8);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f31b4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[4].seStarBrowserFilterDialog_data.field_0x4c8 + 0x28);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f31ac + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[4].seStarBrowserFilterDialog_data.field_0x4c8 + 0x50);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f323c + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[4].seStarBrowserFilterDialog_data.field_0x4c8 + 0x78);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f0bc4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&(this->seStarBrowserFilterDialog_data).field_0x250);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f130c + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&(this->seStarBrowserFilterDialog_data).field_0x250 + 0x28);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f13a4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&(this->seStarBrowserFilterDialog_data).field_0x250 + 0x50);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f13ac + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&(this->seStarBrowserFilterDialog_data).field_0x250 + 0x78);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f13b4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&(this->seStarBrowserFilterDialog_data).field_0x250 + 0xa0);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f139c + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&(this->seStarBrowserFilterDialog_data).field_0x250 + 200);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f138c + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&(this->seStarBrowserFilterDialog_data).field_0x250 + 0xf0);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f13c4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&(this->seStarBrowserFilterDialog_data).field_0x250 + 0x118);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f13cc + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&(this->seStarBrowserFilterDialog_data).field_0x250 + 0x140);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f13d4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&(this->seStarBrowserFilterDialog_data).field_0x250 + 0x168);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f13e4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&(this->seStarBrowserFilterDialog_data).field_0x250 + 400);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f0bd4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[1].seDialogWindow_data.field_0x240);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f0bd4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[1].seStarBrowserFilterDialog_data.field_0x510);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f0bc4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[2].seDialogWindow_data.field_0x500);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f130c + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[2].seDialogWindow_data.field_0x500 + 0x28);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f13a4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[2].seDialogWindow_data.field_0x500 + 0x50);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f13ac + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[2].seDialogWindow_data.field_0x500 + 0x78);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f13b4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[2].seDialogWindow_data.field_0x500 + 0xa0);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f139c + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[2].seDialogWindow_data.field_0x500 + 200);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f138c + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[2].seDialogWindow_data.field_0x500 + 0xf0);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f13c4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[2].seDialogWindow_data.field_0x500 + 0x118);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f13cc + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[2].seDialogWindow_data.field_0x500 + 0x140);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f13d4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[2].seDialogWindow_data.field_0x500 + 0x168);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f0bd4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[2].seStarBrowserFilterDialog_data.field_0x7d0);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f0bd4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[3].seStarBrowserFilterDialog_data.field_0x208);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f0bd4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[5].seDialogWindow_data.field_0x4b8);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f0bd4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[5].seStarBrowserFilterDialog_data.field_0x788);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f0bd4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[6].seStarBrowserFilterDialog_data.field_0x1c0);
  FUN_14041f720(this);
  FUN_14041eae0(this);
  local_30[0] = 0;
  local_30[1] = 0;
  lVar5 = -1;
  local_30[2] = 0;
  local_30[3] = 0;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(*(longlong *)(&DAT_1407f0bdc + (longlong)DAT_1407f0414 * 8) + lVar5 * 2) != 0)
  ;
  FUN_14001f2d0(local_30);
  FUN_14001cba0(*(undefined8 *)&this[9].seDialogWindow_data.field_0x50,local_30);
  if (7 < (ulonglong)local_30[3]) {
    if (0xfff < local_30[3] * 2 + 2U) {
      if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) goto LAB_14041eac0;
    }
    thunk_FUN_14014aa00();
  }
  lVar5 = -1;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(*(longlong *)(&DAT_1407f0bdc + (longlong)DAT_1407f0414 * 8) + lVar5 * 2) != 0)
  ;
  FUN_14001f2d0(local_30);
  FUN_14001cba0(*(undefined8 *)&this[0x13].seStarBrowserFilterDialog_data.field_0x638,local_30);
  if (7 < (ulonglong)local_30[3]) {
    if (0xfff < local_30[3] * 2 + 2U) {
      if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
LAB_14041eac0:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f09c4 + lVar5 * 2) != 0);
  puVar2 = (undefined8 *)FUN_140018ff0(*(undefined8 *)&this[0xf].seDialogWindow_data.field_0x218);
  puVar3 = *(undefined8 **)&this[0xc].seDialogWindow_data.field_0x1e8;
  if (puVar3 != puVar2) {
    puVar1 = puVar2 + 2;
    if (7 < (ulonglong)puVar2[3]) {
      puVar2 = (undefined8 *)*puVar2;
    }
    FUN_140018ff0(puVar3,puVar2,*puVar1);
  }
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f2b34 + lVar5 * 2) != 0);
  puVar3 = (undefined8 *)
           FUN_140018ff0(*(longlong *)&this[0xf].seDialogWindow_data.field_0x218 + 0x28);
  puVar2 = (undefined8 *)(*(longlong *)&this[0xc].seDialogWindow_data.field_0x1e8 + 0x28);
  if (puVar2 != puVar3) {
    puVar1 = puVar3 + 2;
    if (7 < (ulonglong)puVar3[3]) {
      puVar3 = (undefined8 *)*puVar3;
    }
    FUN_140018ff0(puVar2,puVar3,*puVar1);
  }
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f2b3c + lVar5 * 2) != 0);
  puVar3 = (undefined8 *)
           FUN_140018ff0(*(longlong *)&this[0xf].seDialogWindow_data.field_0x218 + 0x50);
  puVar2 = (undefined8 *)(*(longlong *)&this[0xc].seDialogWindow_data.field_0x1e8 + 0x50);
  if (puVar2 != puVar3) {
    puVar1 = puVar3 + 2;
    if (7 < (ulonglong)puVar3[3]) {
      puVar3 = (undefined8 *)*puVar3;
    }
    FUN_140018ff0(puVar2,puVar3,*puVar1);
  }
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f2b44 + lVar5 * 2) != 0);
  puVar3 = (undefined8 *)
           FUN_140018ff0(*(longlong *)&this[0xf].seDialogWindow_data.field_0x218 + 0x78);
  puVar2 = (undefined8 *)(*(longlong *)&this[0xc].seDialogWindow_data.field_0x1e8 + 0x78);
  if (puVar2 != puVar3) {
    puVar1 = puVar3 + 2;
    if (7 < (ulonglong)puVar3[3]) {
      puVar3 = (undefined8 *)*puVar3;
    }
    FUN_140018ff0(puVar2,puVar3,*puVar1);
  }
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f09c4 + lVar5 * 2) != 0);
  puVar2 = (undefined8 *)
           FUN_140018ff0(*(undefined8 *)&this[0x19].seStarBrowserFilterDialog_data.field_0x800);
  puVar3 = *(undefined8 **)&this[0x16].seStarBrowserFilterDialog_data.field_0x7d0;
  if (puVar3 != puVar2) {
    puVar1 = puVar2 + 2;
    if (7 < (ulonglong)puVar2[3]) {
      puVar2 = (undefined8 *)*puVar2;
    }
    FUN_140018ff0(puVar3,puVar2,*puVar1);
  }
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f2b34 + lVar5 * 2) != 0);
  puVar3 = (undefined8 *)
           FUN_140018ff0(*(longlong *)&this[0x19].seStarBrowserFilterDialog_data.field_0x800 + 0x28)
  ;
  puVar2 = (undefined8 *)
           (*(longlong *)&this[0x16].seStarBrowserFilterDialog_data.field_0x7d0 + 0x28);
  if (puVar2 != puVar3) {
    puVar1 = puVar3 + 2;
    if (7 < (ulonglong)puVar3[3]) {
      puVar3 = (undefined8 *)*puVar3;
    }
    FUN_140018ff0(puVar2,puVar3,*puVar1);
  }
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f2b3c + lVar5 * 2) != 0);
  puVar3 = (undefined8 *)
           FUN_140018ff0(*(longlong *)&this[0x19].seStarBrowserFilterDialog_data.field_0x800 + 0x50)
  ;
  puVar2 = (undefined8 *)
           (*(longlong *)&this[0x16].seStarBrowserFilterDialog_data.field_0x7d0 + 0x50);
  if (puVar2 != puVar3) {
    puVar1 = puVar3 + 2;
    if (7 < (ulonglong)puVar3[3]) {
      puVar3 = (undefined8 *)*puVar3;
    }
    FUN_140018ff0(puVar2,puVar3,*puVar1);
  }
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f2b44 + lVar5 * 2) != 0);
  puVar3 = (undefined8 *)
           FUN_140018ff0(*(longlong *)&this[0x19].seStarBrowserFilterDialog_data.field_0x800 + 0x78)
  ;
  puVar2 = (undefined8 *)
           (*(longlong *)&this[0x16].seStarBrowserFilterDialog_data.field_0x7d0 + 0x78);
  if (puVar2 != puVar3) {
    puVar1 = puVar3 + 2;
    if (7 < (ulonglong)puVar3[3]) {
      puVar3 = (undefined8 *)*puVar3;
    }
    FUN_140018ff0(puVar2,puVar3,*puVar1);
  }
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f0bc4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x1d].seDialogWindow_data.field_0x408);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f11cc + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x1d].seDialogWindow_data.field_0x408 + 0x28);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f117c + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x1d].seDialogWindow_data.field_0x408 + 0x50);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f116c + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x1d].seDialogWindow_data.field_0x408 + 0x78);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f1174 + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x1d].seDialogWindow_data.field_0x408 + 0xa0);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f0bc4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x1e].seStarBrowserFilterDialog_data.field_0x5f8);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f11cc + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x1e].seStarBrowserFilterDialog_data.field_0x5f8 + 0x28);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f117c + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x1e].seStarBrowserFilterDialog_data.field_0x5f8 + 0x50);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f116c + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x1e].seStarBrowserFilterDialog_data.field_0x5f8 + 0x78);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f1174 + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x1e].seStarBrowserFilterDialog_data.field_0x5f8 + 0xa0);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f0bc4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x20].seDialogWindow_data.field_0x508);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f11cc + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x20].seDialogWindow_data.field_0x508 + 0x28);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f117c + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x20].seDialogWindow_data.field_0x508 + 0x50);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f116c + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x20].seDialogWindow_data.field_0x508 + 0x78);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f1174 + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x20].seDialogWindow_data.field_0x508 + 0xa0);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f0bc4 + lVar5 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x21].seStarBrowserFilterDialog_data.field_0x6f8);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f11cc + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x21].seStarBrowserFilterDialog_data.field_0x6f8 + 0x28);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f117c + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x21].seStarBrowserFilterDialog_data.field_0x6f8 + 0x50);
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(DAT_1407f116c + lVar5 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x21].seStarBrowserFilterDialog_data.field_0x6f8 + 0x78);
  do {
    lVar4 = lVar4 + 1;
  } while (*(short *)(DAT_1407f1174 + lVar4 * 2) != 0);
  FUN_140018ff0(*(longlong *)&this[0x21].seStarBrowserFilterDialog_data.field_0x6f8 + 0xa0,
                DAT_1407f1174,lVar4);
  return;
}



/* 14041eae0  FUN_14041eae0  size=3119 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3119 bytes, 711 instrs, 60 branches; api: FUN_14014aa00; callers: 1, callees:
   9 */

void FUN_14041eae0(longlong param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int *piVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 auStackY_88 [32];
  longlong local_50 [7];
  
  local_50[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  FUN_14041d160();
  iVar1 = *(int *)(param_1 + 0x201db);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  piVar4 = DAT_1407f014c;
  if (iVar1 < 5) {
    piVar4 = DAT_1407f027c;
  }
  if (piVar4 == (int *)0x0) {
    iVar2 = DAT_1407f0154;
    if (iVar1 < 5) {
      iVar2 = DAT_1407f0284;
    }
  }
  else {
    iVar2 = *piVar4;
  }
  lVar5 = -1;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)
                       (&DAT_1407f0bdc +
                       (longlong)
                       *(int *)(&DAT_1407f03ec + ((longlong)iVar2 * 0xb + (longlong)iVar1) * 4) * 8)
                     + lVar6 * 2) != 0);
  FUN_140018ff0(local_50);
  FUN_14001cba0(*(undefined8 *)(param_1 + 0x10ad8),local_50);
  if (7 < (ulonglong)local_50[3]) {
    if ((0xfff < local_50[3] * 2 + 2U) &&
       (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar1 = *(int *)(param_1 + 0x201db);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  piVar4 = DAT_1407f014c;
  if (iVar1 < 5) {
    piVar4 = DAT_1407f027c;
  }
  if (piVar4 == (int *)0x0) {
    iVar2 = DAT_1407f0154;
    if (iVar1 < 5) {
      iVar2 = DAT_1407f0284;
    }
  }
  else {
    iVar2 = *piVar4;
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)
                       (&DAT_1407f0c04 +
                       (longlong)
                       *(int *)(&DAT_1407f03ec + ((longlong)iVar2 * 0xb + (longlong)iVar1) * 4) * 8)
                     + lVar6 * 2) != 0);
  FUN_140018ff0(local_50);
  FUN_14001cba0(*(longlong *)(param_1 + 0x10ad8) + 0x28,local_50);
  if (7 < (ulonglong)local_50[3]) {
    if ((0xfff < local_50[3] * 2 + 2U) &&
       (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar1 = *(int *)(param_1 + 0x201db);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  piVar4 = DAT_1407f014c;
  if (iVar1 < 5) {
    piVar4 = DAT_1407f027c;
  }
  if (piVar4 == (int *)0x0) {
    iVar2 = DAT_1407f0154;
    if (iVar1 < 5) {
      iVar2 = DAT_1407f0284;
    }
  }
  else {
    iVar2 = *piVar4;
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)
                       (&DAT_1407f0c1c +
                       (longlong)
                       *(int *)(&DAT_1407f03ec + ((longlong)iVar2 * 0xb + (longlong)iVar1) * 4) * 8)
                     + lVar6 * 2) != 0);
  FUN_140018ff0(local_50);
  FUN_14001cba0(*(longlong *)(param_1 + 0x10ad8) + 0x50,local_50);
  if (7 < (ulonglong)local_50[3]) {
    if ((0xfff < local_50[3] * 2 + 2U) &&
       (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar1 = *(int *)(param_1 + 0x201db);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  piVar4 = DAT_1407f014c;
  if (iVar1 < 5) {
    piVar4 = DAT_1407f027c;
  }
  if (piVar4 == (int *)0x0) {
    iVar2 = DAT_1407f0154;
    if (iVar1 < 5) {
      iVar2 = DAT_1407f0284;
    }
  }
  else {
    iVar2 = *piVar4;
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)
                       (&DAT_1407f0c34 +
                       (longlong)
                       *(int *)(&DAT_1407f03ec + ((longlong)iVar2 * 0xb + (longlong)iVar1) * 4) * 8)
                     + lVar6 * 2) != 0);
  FUN_140018ff0(local_50);
  FUN_14001cba0(*(longlong *)(param_1 + 0x10ad8) + 0x78,local_50);
  if (7 < (ulonglong)local_50[3]) {
    if ((0xfff < local_50[3] * 2 + 2U) &&
       (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar1 = *(int *)(param_1 + 0x201db);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  piVar4 = DAT_1407f014c;
  if (iVar1 < 5) {
    piVar4 = DAT_1407f027c;
  }
  if (piVar4 == (int *)0x0) {
    iVar2 = DAT_1407f0154;
    if (iVar1 < 5) {
      iVar2 = DAT_1407f0284;
    }
  }
  else {
    iVar2 = *piVar4;
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)
                       (&DAT_1407f0c4c +
                       (longlong)
                       *(int *)(&DAT_1407f03ec + ((longlong)iVar2 * 0xb + (longlong)iVar1) * 4) * 8)
                     + lVar6 * 2) != 0);
  FUN_140018ff0(local_50);
  FUN_14001cba0(*(longlong *)(param_1 + 0x10ad8) + 0xa0,local_50);
  if (7 < (ulonglong)local_50[3]) {
    if ((0xfff < local_50[3] * 2 + 2U) &&
       (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar1 = *(int *)(param_1 + 0x201db);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  piVar4 = DAT_1407f014c;
  if (iVar1 < 5) {
    piVar4 = DAT_1407f027c;
  }
  if (piVar4 == (int *)0x0) {
    iVar2 = DAT_1407f0154;
    if (iVar1 < 5) {
      iVar2 = DAT_1407f0284;
    }
  }
  else {
    iVar2 = *piVar4;
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)
                       (&DAT_1407f0c64 +
                       (longlong)
                       *(int *)(&DAT_1407f03ec + ((longlong)iVar2 * 0xb + (longlong)iVar1) * 4) * 8)
                     + lVar6 * 2) != 0);
  FUN_140018ff0(local_50);
  FUN_14001cba0(*(longlong *)(param_1 + 0x10ad8) + 200,local_50);
  if (7 < (ulonglong)local_50[3]) {
    if ((0xfff < local_50[3] * 2 + 2U) &&
       (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar1 = *(int *)(param_1 + 0x201db);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  piVar4 = DAT_1407f014c;
  if (iVar1 < 5) {
    piVar4 = DAT_1407f027c;
  }
  if (piVar4 == (int *)0x0) {
    iVar2 = DAT_1407f0154;
    if (iVar1 < 5) {
      iVar2 = DAT_1407f0284;
    }
  }
  else {
    iVar2 = *piVar4;
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)
                       (&DAT_1407f0c7c +
                       (longlong)
                       *(int *)(&DAT_1407f03ec + ((longlong)iVar2 * 0xb + (longlong)iVar1) * 4) * 8)
                     + lVar6 * 2) != 0);
  FUN_140018ff0(local_50);
  FUN_14001cba0(*(longlong *)(param_1 + 0x10ad8) + 0xf0,local_50);
  if (7 < (ulonglong)local_50[3]) {
    if ((0xfff < local_50[3] * 2 + 2U) &&
       (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar1 = *(int *)(param_1 + 0x201db);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  piVar4 = DAT_1407f014c;
  if (iVar1 < 5) {
    piVar4 = DAT_1407f027c;
  }
  if (piVar4 == (int *)0x0) {
    iVar2 = DAT_1407f0154;
    if (iVar1 < 5) {
      iVar2 = DAT_1407f0284;
    }
  }
  else {
    iVar2 = *piVar4;
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)
                       (&DAT_1407f0c94 +
                       (longlong)
                       *(int *)(&DAT_1407f03ec + ((longlong)iVar2 * 0xb + (longlong)iVar1) * 4) * 8)
                     + lVar6 * 2) != 0);
  FUN_140018ff0(local_50);
  FUN_14001cba0(*(longlong *)(param_1 + 0x10ad8) + 0x118,local_50);
  if (7 < (ulonglong)local_50[3]) {
    if ((0xfff < local_50[3] * 2 + 2U) &&
       (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar1 = *(int *)(param_1 + 0x201db);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  piVar4 = DAT_1407f014c;
  if (iVar1 < 5) {
    piVar4 = DAT_1407f027c;
  }
  if (piVar4 == (int *)0x0) {
    iVar2 = DAT_1407f0154;
    if (iVar1 < 5) {
      iVar2 = DAT_1407f0284;
    }
  }
  else {
    iVar2 = *piVar4;
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)
                       (&DAT_1407f0bdc +
                       (longlong)
                       *(int *)(&DAT_1407f03ec + ((longlong)iVar2 * 0xb + (longlong)iVar1) * 4) * 8)
                     + lVar6 * 2) != 0);
  FUN_140018ff0(local_50);
  FUN_14001cba0(*(undefined8 *)(param_1 + 0x11360),local_50);
  if (7 < (ulonglong)local_50[3]) {
    FUN_14001b830(local_50,local_50[0]);
  }
  uVar3 = FUN_140388b70(&DAT_1407efea0,local_50,0,*(undefined4 *)(param_1 + 0x201db));
  FUN_14001cba0(*(longlong *)(param_1 + 0x11360) + 0x28,uVar3);
  FUN_14001b890(local_50);
  uVar3 = FUN_140388b70(&DAT_1407efea0,local_50,1,*(undefined4 *)(param_1 + 0x201db));
  FUN_14001cba0(*(longlong *)(param_1 + 0x11360) + 0x50,uVar3);
  FUN_14001b890(local_50);
  iVar1 = *(int *)(param_1 + 0x201db);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  piVar4 = DAT_1407f014c;
  if (iVar1 < 5) {
    piVar4 = DAT_1407f027c;
  }
  if (piVar4 == (int *)0x0) {
    iVar2 = DAT_1407f0154;
    if (iVar1 < 5) {
      iVar2 = DAT_1407f0284;
    }
  }
  else {
    iVar2 = *piVar4;
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)
                       (&DAT_1407f0e0c +
                       (longlong)
                       *(int *)(&DAT_1407f03ec + ((longlong)iVar2 * 0xb + (longlong)iVar1) * 4) * 8)
                     + lVar6 * 2) != 0);
  FUN_140018ff0(local_50);
  FUN_14001cba0(*(longlong *)(param_1 + 0x11360) + 0x78,local_50);
  if (7 < (ulonglong)local_50[3]) {
    FUN_14001b830(local_50,local_50[0]);
  }
  uVar3 = FUN_140388b70(&DAT_1407efea0,local_50,2,*(undefined4 *)(param_1 + 0x201db));
  FUN_14001cba0(*(longlong *)(param_1 + 0x11360) + 0xa0,uVar3);
  FUN_14001b890(local_50);
  uVar3 = FUN_140388b70(&DAT_1407efea0,local_50,3,*(undefined4 *)(param_1 + 0x201db));
  FUN_14001cba0(*(longlong *)(param_1 + 0x11360) + 200,uVar3);
  FUN_14001b890(local_50);
  uVar3 = FUN_140388b70(&DAT_1407efea0,local_50,4,*(undefined4 *)(param_1 + 0x201db));
  FUN_14001cba0(*(longlong *)(param_1 + 0x11360) + 0xf0,uVar3);
  FUN_14001b890(local_50);
  uVar3 = FUN_140388b70(&DAT_1407efea0,local_50,5,*(undefined4 *)(param_1 + 0x201db));
  FUN_14001cba0(*(longlong *)(param_1 + 0x11360) + 0x118,uVar3);
  FUN_14001b890(local_50);
  uVar3 = FUN_1403888d0(&DAT_1407efea0,local_50,3,1);
  FUN_14001cba0(*(longlong *)(param_1 + 0x11be8) + 0x28,uVar3);
  FUN_14001b890(local_50);
  uVar3 = FUN_1403888d0(&DAT_1407efea0,local_50,3);
  FUN_14001cba0(*(longlong *)(param_1 + 0x11be8) + 0x50,uVar3);
  FUN_14001b890(local_50);
  uVar3 = FUN_1403888d0(&DAT_1407efea0,local_50,3,2);
  FUN_14001cba0(*(longlong *)(param_1 + 0x11be8) + 0x78,uVar3);
  FUN_14001b890(local_50);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(DAT_1407f0efc + lVar6 * 2) != 0);
  FUN_140018ff0(local_50);
  FUN_14001cba0(*(longlong *)(param_1 + 0x11be8) + 0xa0,local_50);
  if (7 < (ulonglong)local_50[3]) {
    FUN_14001b830(local_50,local_50[0]);
  }
  uVar3 = FUN_1403888d0(&DAT_1407efea0,local_50,3,5);
  FUN_14001cba0(*(longlong *)(param_1 + 0x11be8) + 200,uVar3);
  FUN_14001b890(local_50);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  piVar4 = &DAT_1407f0154;
  if (DAT_1407f014c != (int *)0x0) {
    piVar4 = DAT_1407f014c;
  }
  lVar6 = DAT_1407f1024;
  if (*piVar4 != 0) {
    lVar6 = DAT_1407f0f4c;
  }
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(lVar6 + lVar5 * 2) != 0);
  FUN_140018ff0(local_50,lVar6,lVar5);
  FUN_14001cba0(*(longlong *)(param_1 + 0x11be8) + 0xf0,local_50);
  if (7 < (ulonglong)local_50[3]) {
    FUN_14001b830(local_50,local_50[0]);
  }
  uVar3 = FUN_1403888d0(&DAT_1407efea0,local_50,3,0);
  FUN_14001cba0(*(longlong *)(param_1 + 0x11be8) + 0x118,uVar3);
  FUN_14001b890(local_50);
  return;
}



/* 14041f720  FUN_14041f720  size=3119 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3119 bytes, 711 instrs, 60 branches; api: FUN_14014aa00; callers: 1, callees:
   9 */

void FUN_14041f720(longlong param_1)

{
  int iVar1;
  int iVar2;
  undefined8 uVar3;
  int *piVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 auStackY_88 [32];
  longlong local_50 [7];
  
  local_50[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  FUN_14041d2b0();
  iVar1 = *(int *)(param_1 + 0x2017f);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  piVar4 = DAT_1407f014c;
  if (iVar1 < 5) {
    piVar4 = DAT_1407f027c;
  }
  if (piVar4 == (int *)0x0) {
    iVar2 = DAT_1407f0154;
    if (iVar1 < 5) {
      iVar2 = DAT_1407f0284;
    }
  }
  else {
    iVar2 = *piVar4;
  }
  lVar5 = -1;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)
                       (&DAT_1407f0bdc +
                       (longlong)
                       *(int *)(&DAT_1407f03ec + ((longlong)iVar2 * 0xb + (longlong)iVar1) * 4) * 8)
                     + lVar6 * 2) != 0);
  FUN_140018ff0(local_50);
  FUN_14001cba0(*(undefined8 *)(param_1 + 0x7018),local_50);
  if (7 < (ulonglong)local_50[3]) {
    if ((0xfff < local_50[3] * 2 + 2U) &&
       (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar1 = *(int *)(param_1 + 0x2017f);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  piVar4 = DAT_1407f014c;
  if (iVar1 < 5) {
    piVar4 = DAT_1407f027c;
  }
  if (piVar4 == (int *)0x0) {
    iVar2 = DAT_1407f0154;
    if (iVar1 < 5) {
      iVar2 = DAT_1407f0284;
    }
  }
  else {
    iVar2 = *piVar4;
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)
                       (&DAT_1407f0c04 +
                       (longlong)
                       *(int *)(&DAT_1407f03ec + ((longlong)iVar2 * 0xb + (longlong)iVar1) * 4) * 8)
                     + lVar6 * 2) != 0);
  FUN_140018ff0(local_50);
  FUN_14001cba0(*(longlong *)(param_1 + 0x7018) + 0x28,local_50);
  if (7 < (ulonglong)local_50[3]) {
    if ((0xfff < local_50[3] * 2 + 2U) &&
       (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar1 = *(int *)(param_1 + 0x2017f);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  piVar4 = DAT_1407f014c;
  if (iVar1 < 5) {
    piVar4 = DAT_1407f027c;
  }
  if (piVar4 == (int *)0x0) {
    iVar2 = DAT_1407f0154;
    if (iVar1 < 5) {
      iVar2 = DAT_1407f0284;
    }
  }
  else {
    iVar2 = *piVar4;
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)
                       (&DAT_1407f0c1c +
                       (longlong)
                       *(int *)(&DAT_1407f03ec + ((longlong)iVar2 * 0xb + (longlong)iVar1) * 4) * 8)
                     + lVar6 * 2) != 0);
  FUN_140018ff0(local_50);
  FUN_14001cba0(*(longlong *)(param_1 + 0x7018) + 0x50,local_50);
  if (7 < (ulonglong)local_50[3]) {
    if ((0xfff < local_50[3] * 2 + 2U) &&
       (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar1 = *(int *)(param_1 + 0x2017f);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  piVar4 = DAT_1407f014c;
  if (iVar1 < 5) {
    piVar4 = DAT_1407f027c;
  }
  if (piVar4 == (int *)0x0) {
    iVar2 = DAT_1407f0154;
    if (iVar1 < 5) {
      iVar2 = DAT_1407f0284;
    }
  }
  else {
    iVar2 = *piVar4;
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)
                       (&DAT_1407f0c34 +
                       (longlong)
                       *(int *)(&DAT_1407f03ec + ((longlong)iVar2 * 0xb + (longlong)iVar1) * 4) * 8)
                     + lVar6 * 2) != 0);
  FUN_140018ff0(local_50);
  FUN_14001cba0(*(longlong *)(param_1 + 0x7018) + 0x78,local_50);
  if (7 < (ulonglong)local_50[3]) {
    if ((0xfff < local_50[3] * 2 + 2U) &&
       (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar1 = *(int *)(param_1 + 0x2017f);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  piVar4 = DAT_1407f014c;
  if (iVar1 < 5) {
    piVar4 = DAT_1407f027c;
  }
  if (piVar4 == (int *)0x0) {
    iVar2 = DAT_1407f0154;
    if (iVar1 < 5) {
      iVar2 = DAT_1407f0284;
    }
  }
  else {
    iVar2 = *piVar4;
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)
                       (&DAT_1407f0c4c +
                       (longlong)
                       *(int *)(&DAT_1407f03ec + ((longlong)iVar2 * 0xb + (longlong)iVar1) * 4) * 8)
                     + lVar6 * 2) != 0);
  FUN_140018ff0(local_50);
  FUN_14001cba0(*(longlong *)(param_1 + 0x7018) + 0xa0,local_50);
  if (7 < (ulonglong)local_50[3]) {
    if ((0xfff < local_50[3] * 2 + 2U) &&
       (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar1 = *(int *)(param_1 + 0x2017f);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  piVar4 = DAT_1407f014c;
  if (iVar1 < 5) {
    piVar4 = DAT_1407f027c;
  }
  if (piVar4 == (int *)0x0) {
    iVar2 = DAT_1407f0154;
    if (iVar1 < 5) {
      iVar2 = DAT_1407f0284;
    }
  }
  else {
    iVar2 = *piVar4;
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)
                       (&DAT_1407f0c64 +
                       (longlong)
                       *(int *)(&DAT_1407f03ec + ((longlong)iVar2 * 0xb + (longlong)iVar1) * 4) * 8)
                     + lVar6 * 2) != 0);
  FUN_140018ff0(local_50);
  FUN_14001cba0(*(longlong *)(param_1 + 0x7018) + 200,local_50);
  if (7 < (ulonglong)local_50[3]) {
    if ((0xfff < local_50[3] * 2 + 2U) &&
       (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar1 = *(int *)(param_1 + 0x2017f);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  piVar4 = DAT_1407f014c;
  if (iVar1 < 5) {
    piVar4 = DAT_1407f027c;
  }
  if (piVar4 == (int *)0x0) {
    iVar2 = DAT_1407f0154;
    if (iVar1 < 5) {
      iVar2 = DAT_1407f0284;
    }
  }
  else {
    iVar2 = *piVar4;
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)
                       (&DAT_1407f0c7c +
                       (longlong)
                       *(int *)(&DAT_1407f03ec + ((longlong)iVar2 * 0xb + (longlong)iVar1) * 4) * 8)
                     + lVar6 * 2) != 0);
  FUN_140018ff0(local_50);
  FUN_14001cba0(*(longlong *)(param_1 + 0x7018) + 0xf0,local_50);
  if (7 < (ulonglong)local_50[3]) {
    if ((0xfff < local_50[3] * 2 + 2U) &&
       (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar1 = *(int *)(param_1 + 0x2017f);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  piVar4 = DAT_1407f014c;
  if (iVar1 < 5) {
    piVar4 = DAT_1407f027c;
  }
  if (piVar4 == (int *)0x0) {
    iVar2 = DAT_1407f0154;
    if (iVar1 < 5) {
      iVar2 = DAT_1407f0284;
    }
  }
  else {
    iVar2 = *piVar4;
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)
                       (&DAT_1407f0c94 +
                       (longlong)
                       *(int *)(&DAT_1407f03ec + ((longlong)iVar2 * 0xb + (longlong)iVar1) * 4) * 8)
                     + lVar6 * 2) != 0);
  FUN_140018ff0(local_50);
  FUN_14001cba0(*(longlong *)(param_1 + 0x7018) + 0x118,local_50);
  if (7 < (ulonglong)local_50[3]) {
    if ((0xfff < local_50[3] * 2 + 2U) &&
       (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar1 = *(int *)(param_1 + 0x2017f);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  piVar4 = DAT_1407f014c;
  if (iVar1 < 5) {
    piVar4 = DAT_1407f027c;
  }
  if (piVar4 == (int *)0x0) {
    iVar2 = DAT_1407f0154;
    if (iVar1 < 5) {
      iVar2 = DAT_1407f0284;
    }
  }
  else {
    iVar2 = *piVar4;
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)
                       (&DAT_1407f0bdc +
                       (longlong)
                       *(int *)(&DAT_1407f03ec + ((longlong)iVar2 * 0xb + (longlong)iVar1) * 4) * 8)
                     + lVar6 * 2) != 0);
  FUN_140018ff0(local_50);
  FUN_14001cba0(*(undefined8 *)(param_1 + 0x78a0),local_50);
  if (7 < (ulonglong)local_50[3]) {
    FUN_14001b830(local_50,local_50[0]);
  }
  uVar3 = FUN_140388b70(&DAT_1407efea0,local_50,0,*(undefined4 *)(param_1 + 0x2017f));
  FUN_14001cba0(*(longlong *)(param_1 + 0x78a0) + 0x28,uVar3);
  FUN_14001b890(local_50);
  uVar3 = FUN_140388b70(&DAT_1407efea0,local_50,1,*(undefined4 *)(param_1 + 0x2017f));
  FUN_14001cba0(*(longlong *)(param_1 + 0x78a0) + 0x50,uVar3);
  FUN_14001b890(local_50);
  iVar1 = *(int *)(param_1 + 0x2017f);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  piVar4 = DAT_1407f014c;
  if (iVar1 < 5) {
    piVar4 = DAT_1407f027c;
  }
  if (piVar4 == (int *)0x0) {
    iVar2 = DAT_1407f0154;
    if (iVar1 < 5) {
      iVar2 = DAT_1407f0284;
    }
  }
  else {
    iVar2 = *piVar4;
  }
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)
                       (&DAT_1407f0e0c +
                       (longlong)
                       *(int *)(&DAT_1407f03ec + ((longlong)iVar2 * 0xb + (longlong)iVar1) * 4) * 8)
                     + lVar6 * 2) != 0);
  FUN_140018ff0(local_50);
  FUN_14001cba0(*(longlong *)(param_1 + 0x78a0) + 0x78,local_50);
  if (7 < (ulonglong)local_50[3]) {
    FUN_14001b830(local_50,local_50[0]);
  }
  uVar3 = FUN_140388b70(&DAT_1407efea0,local_50,2,*(undefined4 *)(param_1 + 0x2017f));
  FUN_14001cba0(*(longlong *)(param_1 + 0x78a0) + 0xa0,uVar3);
  FUN_14001b890(local_50);
  uVar3 = FUN_140388b70(&DAT_1407efea0,local_50,3,*(undefined4 *)(param_1 + 0x2017f));
  FUN_14001cba0(*(longlong *)(param_1 + 0x78a0) + 200,uVar3);
  FUN_14001b890(local_50);
  uVar3 = FUN_140388b70(&DAT_1407efea0,local_50,4,*(undefined4 *)(param_1 + 0x2017f));
  FUN_14001cba0(*(longlong *)(param_1 + 0x78a0) + 0xf0,uVar3);
  FUN_14001b890(local_50);
  uVar3 = FUN_140388b70(&DAT_1407efea0,local_50,5,*(undefined4 *)(param_1 + 0x2017f));
  FUN_14001cba0(*(longlong *)(param_1 + 0x78a0) + 0x118,uVar3);
  FUN_14001b890(local_50);
  uVar3 = FUN_1403888d0(&DAT_1407efea0,local_50,3,1);
  FUN_14001cba0(*(longlong *)(param_1 + 0x8128) + 0x28,uVar3);
  FUN_14001b890(local_50);
  uVar3 = FUN_1403888d0(&DAT_1407efea0,local_50,3);
  FUN_14001cba0(*(longlong *)(param_1 + 0x8128) + 0x50,uVar3);
  FUN_14001b890(local_50);
  uVar3 = FUN_1403888d0(&DAT_1407efea0,local_50,3,2);
  FUN_14001cba0(*(longlong *)(param_1 + 0x8128) + 0x78,uVar3);
  FUN_14001b890(local_50);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(DAT_1407f0efc + lVar6 * 2) != 0);
  FUN_140018ff0(local_50);
  FUN_14001cba0(*(longlong *)(param_1 + 0x8128) + 0xa0,local_50);
  if (7 < (ulonglong)local_50[3]) {
    FUN_14001b830(local_50,local_50[0]);
  }
  uVar3 = FUN_1403888d0(&DAT_1407efea0,local_50,3,5);
  FUN_14001cba0(*(longlong *)(param_1 + 0x8128) + 200,uVar3);
  FUN_14001b890(local_50);
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  piVar4 = &DAT_1407f0154;
  if (DAT_1407f014c != (int *)0x0) {
    piVar4 = DAT_1407f014c;
  }
  lVar6 = DAT_1407f1024;
  if (*piVar4 != 0) {
    lVar6 = DAT_1407f0f4c;
  }
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(lVar6 + lVar5 * 2) != 0);
  FUN_140018ff0(local_50,lVar6,lVar5);
  FUN_14001cba0(*(longlong *)(param_1 + 0x8128) + 0xf0,local_50);
  if (7 < (ulonglong)local_50[3]) {
    FUN_14001b830(local_50,local_50[0]);
  }
  uVar3 = FUN_1403888d0(&DAT_1407efea0,local_50,3,0);
  FUN_14001cba0(*(longlong *)(param_1 + 0x8128) + 0x118,uVar3);
  FUN_14001b890(local_50);
  return;
}



