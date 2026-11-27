/* SpaceEngine decompilation, addresses 0x1403f0000-0x1403fffff */

/* 1403f0480  FUN_1403f0480  size=315 */

/* [analysis] engine; 315 bytes, 69 instrs, 11 branches; callers: 0, callees: 3 */

void FUN_1403f0480(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  uint uVar3;
  undefined4 uVar4;
  longlong *plVar5;
  int iVar6;
  undefined8 *puVar7;
  
  uVar3 = *(uint *)(param_1 + 0xbac);
  if ((*(byte *)(param_1 + 0xba0) & 4) == 0) {
    iVar6 = *(int *)(param_1 + 0xb74);
    uVar3 = iVar6 * uVar3;
LAB_1403f04df:
    if ((-1 < (int)uVar3) && (uVar3 < (uint)(iVar6 * *(int *)(param_1 + 0xb70)))) {
      lVar2 = (longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0xb30);
      if (lVar2 != 0) {
        iVar6 = *(int *)(lVar2 + 0x2d0);
        *(int *)(param_1 + 0xa3dc) = iVar6;
        plVar5 = (longlong *)(*(longlong *)(param_1 + 0x5e0) + (longlong)iVar6 * 0x48);
        if ((longlong *)(param_1 + 0xa3b8) != plVar5) {
          plVar1 = plVar5 + 2;
          if (7 < (ulonglong)plVar5[3]) {
            plVar5 = (longlong *)*plVar5;
          }
          FUN_140018ff0((longlong *)(param_1 + 0xa3b8),plVar5,*plVar1);
        }
        uVar4 = *(undefined4 *)
                 (*(longlong *)(param_1 + 0x5e0) + 0x40 +
                 (longlong)*(int *)(param_1 + 0xa3dc) * 0x48);
        goto LAB_1403f057a;
      }
    }
  }
  else if ((-1 < (int)uVar3) && (uVar3 <= *(uint *)(param_1 + 0xb70))) {
    iVar6 = *(int *)(param_1 + 0xb74);
    uVar3 = iVar6 * *(int *)(*(longlong *)(param_1 + 0xb38) + (longlong)(int)uVar3 * 4);
    goto LAB_1403f04df;
  }
  puVar7 = (undefined8 *)(param_1 + 0xa3b8);
  uVar4 = 0;
  *(undefined4 *)(param_1 + 0xa3dc) = 0xffffffff;
  *(undefined8 *)(param_1 + 0xa3c8) = 0;
  if (7 < *(ulonglong *)(param_1 + 0xa3d0)) {
    puVar7 = (undefined8 *)*puVar7;
  }
  *(undefined2 *)puVar7 = 0;
LAB_1403f057a:
  *(undefined4 *)(param_1 + 0xa390) = uVar4;
  *(undefined4 *)(param_1 + 0xa3e0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xe8c) = 0xffffffff;
  FUN_1403f0a40(param_1);
  FUN_140359630(param_1 + 0x6450,0);
  return;
}



/* 1403f05d0  FUN_1403f05d0  size=297 */

/* [analysis] engine; 297 bytes, 64 instrs, 6 branches; callers: 0, callees: 4 */

void FUN_1403f05d0(longlong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 *puVar4;
  undefined8 *puVar5;
  
  puVar4 = (undefined8 *)(param_1 + 0xa398);
  if (*(int *)(param_1 + 0x8cc) == -1) {
    *(undefined4 *)(param_1 + 0xa3d8) = 0xffffffff;
    *(undefined8 *)(param_1 + 0xa3a8) = 0;
    if (7 < *(ulonglong *)(param_1 + 0xa3b0)) {
      puVar4 = (undefined8 *)*puVar4;
    }
    *(undefined2 *)puVar4 = 0;
    uVar3 = 0;
  }
  else {
    iVar2 = *(int *)(*(longlong *)(param_1 + 0x858) + (longlong)*(int *)(param_1 + 0x8cc) * 4);
    *(int *)(param_1 + 0xa3d8) = iVar2;
    puVar5 = (undefined8 *)(*(longlong *)(param_1 + 0x5c8) + (longlong)iVar2 * 0x28);
    if (puVar4 != puVar5) {
      puVar1 = puVar5 + 2;
      if (7 < (ulonglong)puVar5[3]) {
        puVar5 = (undefined8 *)*puVar5;
      }
      FUN_140018ff0(puVar4,puVar5,*puVar1);
    }
    uVar3 = *(undefined4 *)
             (*(longlong *)(param_1 + 0x5c8) + 0x20 + (longlong)*(int *)(param_1 + 0xa3d8) * 0x28);
  }
  *(undefined4 *)(param_1 + 0xa388) = uVar3;
  puVar4 = (undefined8 *)(param_1 + 0xa3b8);
  *(undefined8 *)(param_1 + 0xa3c8) = 0;
  *(undefined4 *)(param_1 + 0xa3dc) = 0xffffffff;
  if (7 < *(ulonglong *)(param_1 + 0xa3d0)) {
    puVar4 = (undefined8 *)*puVar4;
  }
  *(undefined2 *)puVar4 = 0;
  *(undefined4 *)(param_1 + 0xbac) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xa390) = 0;
  *(undefined4 *)(param_1 + 0xa3e0) = 0xffffffff;
  *(undefined4 *)(param_1 + 0xe8c) = 0xffffffff;
  FUN_1403f0d70(param_1);
  FUN_1403f0a40(param_1);
  FUN_140359630(param_1 + 0x3978,0);
  FUN_140359630(param_1 + 0x6450);
  return;
}



/* 1403f0700  FUN_1403f0700  size=470 */

/* [analysis] engine; 470 bytes, 115 instrs, 21 branches; callers: 0, callees: 1 */

void FUN_1403f0700(longlong param_1,int param_2)

{
  int iVar1;
  code *pcVar2;
  uint uVar3;
  longlong lVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  bool bVar8;
  
  if (*(int *)(param_1 + 0xa390) < 1) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0xa3f0);
  if (iVar1 == param_2) {
    bVar8 = *(int *)(param_1 + 0xa3ec) == 0;
    uVar6 = (uint)bVar8;
    *(uint *)(param_1 + 0xa3ec) = uVar6;
    param_2 = iVar1;
    if (!bVar8) goto LAB_1403f079e;
    if (!bVar8) goto LAB_1403f07de;
    if (iVar1 == 0) {
      *(code **)(param_1 + 0xe30) = FUN_1403f4070;
      pcVar2 = FUN_1403f41f0;
      goto LAB_1403f07d5;
    }
    if (iVar1 != 1) goto LAB_1403f07de;
    *(code **)(param_1 + 0xe30) = FUN_1403f3e90;
    pcVar2 = FUN_1403f3f80;
    param_2 = 1;
  }
  else {
    uVar6 = 0;
    *(int *)(param_1 + 0xa3f0) = param_2;
    *(undefined4 *)(param_1 + 0xa3ec) = 0;
LAB_1403f079e:
    if (param_2 == 0) {
      *(code **)(param_1 + 0xe30) = FUN_1403f41f0;
      pcVar2 = FUN_1403f4070;
LAB_1403f07d5:
      param_2 = 0;
    }
    else {
      if (param_2 != 1) goto LAB_1403f07de;
      *(code **)(param_1 + 0xe30) = FUN_1403f3f80;
      pcVar2 = FUN_1403f3e90;
    }
  }
  *(code **)(param_1 + 0xe38) = pcVar2;
LAB_1403f07de:
  *(uint *)(param_1 + 0x9774) = *(uint *)(param_1 + 0x9774) & 0xffffff9f;
  iVar1 = 0;
  if (param_2 == 0) {
    iVar1 = uVar6 + 1;
  }
  *(uint *)(param_1 + 0x9a5c) = *(uint *)(param_1 + 0x9a5c) & 0xffffff9f;
  *(uint *)(param_1 + 0x9774) = *(uint *)(param_1 + 0x9774) | iVar1 << 5;
  iVar1 = 0;
  if (param_2 == 1) {
    iVar1 = uVar6 + 1;
  }
  *(uint *)(param_1 + 0x9a5c) = *(uint *)(param_1 + 0x9a5c) | iVar1 << 5;
  FUN_1403f0a40();
  uVar6 = *(uint *)(param_1 + 0xe50);
  uVar5 = 0;
  *(undefined4 *)(param_1 + 0xe8c) = 0xffffffff;
  if (uVar6 == 0) {
    return;
  }
  lVar7 = 0;
  do {
    if ((*(byte *)(param_1 + 0xe80) & 4) == 0) {
      iVar1 = *(int *)(param_1 + 0xe54);
      uVar3 = iVar1 * uVar5;
LAB_1403f0883:
      if (((int)uVar3 < 0) || (uVar6 * iVar1 <= uVar3)) goto LAB_1403f08a5;
      lVar4 = (longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0xe10);
    }
    else {
      if ((-1 < (int)uVar5) && (uVar5 <= uVar6)) {
        iVar1 = *(int *)(param_1 + 0xe54);
        uVar3 = iVar1 * *(int *)(*(longlong *)(param_1 + 0xe18) + lVar7);
        goto LAB_1403f0883;
      }
LAB_1403f08a5:
      lVar4 = 0;
    }
    if (*(int *)(lVar4 + 0x2d0) == *(int *)(param_1 + 0xa3e0)) {
      *(uint *)(param_1 + 0xe8c) = uVar5;
      return;
    }
    uVar5 = uVar5 + 1;
    lVar7 = lVar7 + 4;
    if (uVar6 <= uVar5) {
      return;
    }
  } while( true );
}



/* 1403f08e0  FUN_1403f08e0  size=163 */

/* [analysis] engine; 163 bytes, 34 instrs, 3 branches; callers: 0, callees: 2 */

void FUN_1403f08e0(longlong param_1)

{
  uint uVar1;
  undefined4 uVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  bool bVar5;
  
  if (0 < *(int *)(param_1 + 0xa388)) {
    bVar5 = *(int *)(param_1 + 0xa3e8) != 0;
    if (bVar5) {
      puVar4 = &LAB_1403f4370;
      uVar1 = *(uint *)(param_1 + 0x948c) & 0xffffffbf | 0x20;
      puVar3 = &LAB_1403f43f0;
    }
    else {
      puVar4 = &LAB_1403f43f0;
      uVar1 = *(uint *)(param_1 + 0x948c) & 0xffffffdf | 0x40;
      puVar3 = &LAB_1403f4370;
    }
    *(uint *)(param_1 + 0xa3e8) = (uint)!bVar5;
    *(undefined1 **)(param_1 + 0xb50) = puVar3;
    *(undefined1 **)(param_1 + 0xb58) = puVar4;
    *(uint *)(param_1 + 0x948c) = uVar1;
    FUN_1403f0d70(param_1);
    uVar2 = FUN_140341850(param_1 + 0x8e0,*(undefined4 *)(param_1 + 0xa3dc));
    *(undefined4 *)(param_1 + 0xbac) = uVar2;
  }
  return;
}



/* 1403f0990  FUN_1403f0990  size=160 */

/* [analysis] engine; 160 bytes, 35 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_1403f0990(longlong param_1)

{
  uint uVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  bool bVar4;
  
  if (0 < *(int *)(param_1 + 0xa380)) {
    bVar4 = *(int *)(param_1 + 0xa3e4) != 0;
    if (bVar4) {
      puVar3 = &LAB_1403f4470;
      uVar1 = *(uint *)(param_1 + 0x91a4) & 0xffffffbf | 0x20;
      puVar2 = &LAB_1403f44a0;
    }
    else {
      puVar3 = &LAB_1403f44a0;
      uVar1 = *(uint *)(param_1 + 0x91a4) & 0xffffffdf | 0x40;
      puVar2 = &LAB_1403f4470;
    }
    *(uint *)(param_1 + 0xa3e4) = (uint)!bVar4;
    *(undefined1 **)(param_1 + 0x870) = puVar2;
    *(undefined1 **)(param_1 + 0x878) = puVar3;
    *(uint *)(param_1 + 0x91a4) = uVar1;
    FUN_1403f10f0(param_1);
    if (*(int *)(param_1 + 0xa3d8) != -1) {
      *(undefined4 *)(param_1 + 0x8cc) =
           *(undefined4 *)
            (*(longlong *)(param_1 + 0x860) + (longlong)*(int *)(param_1 + 0xa3d8) * 4);
    }
  }
  return;
}



/* 1403f0a40  FUN_1403f0a40  size=803 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 803 bytes, 183 instrs, 26 branches; api: FUN_14014aa00; callers: 5, callees: 8
    */

void FUN_1403f0a40(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  uint uVar4;
  undefined8 uVar5;
  uint uVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  longlong lVar9;
  int iVar10;
  longlong lVar11;
  int iVar12;
  bool bVar13;
  float fVar14;
  undefined1 auStackY_88 [32];
  longlong local_58 [3];
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_88;
  FUN_14034f3d0(param_1 + 0xbc0,*(undefined4 *)(param_1 + 0xa390),2);
  *(float *)(param_1 + 0xd7c) = (float)(*(int *)(param_1 + 0xa390) * *(int *)(param_1 + 0x5c0));
  if (*(int *)(param_1 + 0xa390) != 0) {
    iVar12 = 0;
    iVar10 = 0;
    if (0 < *(int *)(param_1 + 0xa38c)) {
      lVar11 = 0;
      do {
        puVar7 = (undefined8 *)(*(longlong *)(param_1 + 0x5f8) + 0x20 + lVar11);
        lVar9 = param_1 + 0xa398;
        if (7 < *(ulonglong *)(param_1 + 0xa3b0)) {
          lVar9 = *(longlong *)(param_1 + 0xa398);
        }
        lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x5f8) + 0x30 + lVar11);
        if (7 < (ulonglong)puVar7[3]) {
          puVar7 = (undefined8 *)*puVar7;
        }
        if (lVar2 == *(longlong *)(param_1 + 0xa3a8)) {
          if (lVar2 == 0) {
            bVar13 = false;
          }
          else {
            iVar3 = FUN_14001eda0(puVar7,lVar9);
            bVar13 = iVar3 != 0;
          }
        }
        else {
          bVar13 = true;
        }
        if (!bVar13) {
          plVar8 = (longlong *)(param_1 + 0xa3b8);
          puVar7 = (undefined8 *)(*(longlong *)(param_1 + 0x5f8) + 0x40 + lVar11);
          if (7 < *(ulonglong *)(param_1 + 0xa3d0)) {
            plVar8 = (longlong *)*plVar8;
          }
          plVar1 = puVar7 + 2;
          if (7 < (ulonglong)puVar7[3]) {
            puVar7 = (undefined8 *)*puVar7;
          }
          if (*plVar1 == *(longlong *)(param_1 + 0xa3c8)) {
            if (*plVar1 == 0) {
              bVar13 = false;
            }
            else {
              iVar3 = FUN_14001eda0(puVar7,plVar8);
              bVar13 = iVar3 != 0;
            }
          }
          else {
            bVar13 = true;
          }
          if (!bVar13) {
            uVar4 = *(int *)(param_1 + 0xe54) * iVar12;
            if (((-1 < (int)uVar4) &&
                (uVar4 <= (uint)(*(int *)(param_1 + 0xe54) * *(int *)(param_1 + 0xe50)))) &&
               (lVar9 = (longlong)(int)uVar4 * 0x5d8 + *(longlong *)(param_1 + 0xe10), lVar9 != 0))
            {
              FUN_140353650(lVar9,*(longlong *)(param_1 + 0x5f8) + 0x60 + lVar11);
              *(int *)(lVar9 + 0x2d0) = iVar10;
              uVar4 = *(int *)(param_1 + 0xe54) * iVar12 + 1;
              if (((-1 < (int)uVar4) &&
                  (uVar6 = *(int *)(param_1 + 0xe54) * *(int *)(param_1 + 0xe50), uVar4 <= uVar6))
                 && (lVar9 = (longlong)(int)uVar4 * 0x5d8 + *(longlong *)(param_1 + 0xe10),
                    lVar9 != 0)) {
                uVar5 = FUN_1401f4ba0(uVar6,local_58);
                FUN_140353650(lVar9,uVar5);
                if (7 < local_40) {
                  if (0xfff < local_40 * 2 + 2) {
                    if (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
                      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                    }
                  }
                  thunk_FUN_14014aa00();
                }
                *(undefined4 *)(lVar9 + 0x2d0) =
                     *(undefined4 *)(*(longlong *)(param_1 + 0x5f8) + 0x84 + lVar11);
                iVar12 = iVar12 + 1;
              }
            }
          }
        }
        iVar10 = iVar10 + 1;
        lVar11 = lVar11 + 0x88;
      } while (iVar10 < *(int *)(param_1 + 0xa38c));
    }
    FUN_140340be0(param_1 + 0xbc0);
    (**(code **)(*(longlong *)(param_1 + 0xbc0) + 0x98))(param_1 + 0xbc0);
    plVar8 = (longlong *)(param_1 + 0x6450);
    fVar14 = *(float *)(param_1 + 0xd78) + 1.0;
    if (fVar14 <= *(float *)(param_1 + 0x8edc)) {
      fVar14 = *(float *)(param_1 + 0x8edc);
    }
    *(float *)(param_1 + 0x8ed4) = fVar14;
    fVar14 = *(float *)(param_1 + 0xd7c) + 1.0;
    if (fVar14 <= *(float *)(param_1 + 0x8ee0)) {
      fVar14 = *(float *)(param_1 + 0x8ee0);
    }
    *(float *)(param_1 + 0x8ed8) = fVar14;
    FUN_140355390(plVar8);
    (**(code **)(*plVar8 + 0x98))(plVar8);
    (**(code **)(*plVar8 + 0x78))(plVar8,0,0);
  }
  return;
}



/* 1403f0d70  FUN_1403f0d70  size=875 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 875 bytes, 204 instrs, 25 branches; api: FUN_14014aa00; callers: 3, callees: 9
    */

void FUN_1403f0d70(longlong param_1)

{
  bool bVar1;
  bool bVar2;
  int iVar3;
  uint uVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  bool bVar12;
  float fVar13;
  undefined1 auStackY_b8 [32];
  longlong local_80 [4];
  undefined2 local_60;
  undefined6 uStack_5e;
  undefined8 local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  bVar2 = false;
  bVar1 = false;
  FUN_14034f3d0(param_1 + 0x8e0,*(undefined4 *)(param_1 + 0xa388),1);
  *(float *)(param_1 + 0xa9c) = (float)(*(int *)(param_1 + 0xa388) * *(int *)(param_1 + 0x5c0));
  if (*(int *)(param_1 + 0xa388) != 0) {
    iVar11 = 0;
    iVar7 = 0;
    if (0 < *(int *)(param_1 + 0xa384)) {
      lVar10 = 0;
      do {
        bVar12 = false;
        puVar6 = (undefined8 *)(*(longlong *)(param_1 + 0x5e0) + 0x20 + lVar10);
        lVar8 = param_1 + 0xa398;
        if (7 < *(ulonglong *)(param_1 + 0xa3b0)) {
          lVar8 = *(longlong *)(param_1 + 0xa398);
        }
        plVar5 = puVar6 + 2;
        if (7 < (ulonglong)puVar6[3]) {
          puVar6 = (undefined8 *)*puVar6;
        }
        if (*plVar5 == *(longlong *)(param_1 + 0xa3a8)) {
          if (*plVar5 != 0) {
            iVar3 = FUN_14001eda0(puVar6,lVar8);
            bVar12 = iVar3 != 0;
          }
        }
        else {
          bVar12 = true;
        }
        if (!bVar12) {
          uVar4 = *(int *)(param_1 + 0xb74) * iVar11;
          if (((-1 < (int)uVar4) &&
              (uVar4 <= (uint)(*(int *)(param_1 + 0xb74) * *(int *)(param_1 + 0xb70)))) &&
             (lVar8 = (longlong)(int)uVar4 * 0x5d8 + *(longlong *)(param_1 + 0xb30), lVar8 != 0)) {
            if (*(longlong *)(lVar10 + 0x10 + *(longlong *)(param_1 + 0x5e0)) == 0) {
              local_80[0] = 0;
              local_80[1] = 0;
              local_80[2] = 0;
              local_80[3] = 0;
              lVar9 = -1;
              do {
                lVar9 = lVar9 + 1;
              } while (*(short *)(DAT_1407f13ec + lVar9 * 2) != 0);
              FUN_14001f2d0(local_80);
              plVar5 = local_80;
              bVar2 = true;
            }
            else {
              plVar5 = (longlong *)
                       FUN_14001a040(&local_60,
                                     *(longlong *)(param_1 + 0x5e0) + (longlong)iVar7 * 0x48);
              bVar1 = true;
            }
            FUN_140353650(lVar8,plVar5);
            if (bVar1) {
              bVar1 = false;
              if (7 < uStack_48) {
                if ((0xfff < uStack_48 * 2 + 2) &&
                   (0x1f < (CONCAT62(uStack_5e,local_60) -
                           *(longlong *)(CONCAT62(uStack_5e,local_60) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              local_50 = 0;
              uStack_48 = 7;
              local_60 = 0;
            }
            if ((bVar2) && (bVar2 = false, 7 < (ulonglong)local_80[3])) {
              if ((0xfff < local_80[3] * 2 + 2U) &&
                 (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            *(int *)(lVar8 + 0x2d0) = iVar7;
            iVar11 = iVar11 + 1;
          }
        }
        iVar7 = iVar7 + 1;
        lVar10 = lVar10 + 0x48;
      } while (iVar7 < *(int *)(param_1 + 0xa384));
    }
    FUN_140340be0(param_1 + 0x8e0);
    (**(code **)(*(longlong *)(param_1 + 0x8e0) + 0x98))(param_1 + 0x8e0);
    plVar5 = (longlong *)(param_1 + 0x3978);
    fVar13 = *(float *)(param_1 + 0xa98) + 1.0;
    if (fVar13 <= *(float *)(param_1 + 0x6404)) {
      fVar13 = *(float *)(param_1 + 0x6404);
    }
    *(float *)(param_1 + 0x63fc) = fVar13;
    fVar13 = *(float *)(param_1 + 0xa9c) + 1.0;
    if (fVar13 <= *(float *)(param_1 + 0x6408)) {
      fVar13 = *(float *)(param_1 + 0x6408);
    }
    *(float *)(param_1 + 0x6400) = fVar13;
    FUN_140355390(plVar5);
    (**(code **)(*plVar5 + 0x98))(plVar5);
    (**(code **)(*plVar5 + 0x78))(plVar5,0,0);
  }
  return;
}



/* 1403f10f0  FUN_1403f10f0  size=828 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 828 bytes, 191 instrs, 21 branches; api: FUN_14014aa00; callers: 3, callees: 8
    */

void FUN_1403f10f0(longlong param_1)

{
  int iVar1;
  bool bVar2;
  bool bVar3;
  uint uVar4;
  longlong *plVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong lVar8;
  int iVar9;
  longlong lVar10;
  float fVar11;
  undefined1 auStackY_b8 [32];
  longlong local_80 [4];
  undefined2 local_60;
  undefined6 uStack_5e;
  undefined8 local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  bVar3 = false;
  bVar2 = false;
  FUN_14034f3d0(param_1 + 0x600,*(undefined4 *)(param_1 + 0xa380));
  iVar1 = *(int *)(param_1 + 0xa380);
  *(float *)(param_1 + 0x7bc) = (float)(iVar1 * *(int *)(param_1 + 0x5c0));
  if (iVar1 != 0) {
    iVar9 = 0;
    if (0 < iVar1) {
      lVar10 = 0;
      do {
        uVar4 = *(int *)(param_1 + 0x894) * iVar9;
        if (((-1 < (int)uVar4) &&
            (uVar4 <= (uint)(*(int *)(param_1 + 0x894) * *(int *)(param_1 + 0x890)))) &&
           (plVar6 = (longlong *)((longlong)(int)uVar4 * 0x5d8 + *(longlong *)(param_1 + 0x850)),
           plVar6 != (longlong *)0x0)) {
          if (*(longlong *)(lVar10 + 0x10 + *(longlong *)(param_1 + 0x5c8)) == 0) {
            local_80[0] = 0;
            local_80[1] = 0;
            local_80[2] = 0;
            local_80[3] = 0;
            lVar8 = -1;
            do {
              lVar8 = lVar8 + 1;
            } while (*(short *)(DAT_1407f13ec + lVar8 * 2) != 0);
            FUN_14001f2d0(local_80);
            plVar5 = local_80;
            bVar3 = true;
          }
          else {
            plVar5 = (longlong *)
                     FUN_14001a040(&local_60,*(longlong *)(param_1 + 0x5c8) + (longlong)iVar9 * 0x28
                                  );
            bVar2 = true;
          }
          plVar7 = plVar6 + 0x4e;
          if (plVar7 != plVar5) {
            if (7 < (ulonglong)plVar5[3]) {
              plVar5 = (longlong *)*plVar5;
            }
            FUN_140018ff0(plVar7,plVar5);
          }
          if (plVar6 + 0x4a != plVar7) {
            if (7 < (ulonglong)plVar6[0x51]) {
              plVar7 = (longlong *)*plVar7;
            }
            FUN_140018ff0(plVar6 + 0x4a,plVar7);
          }
          (**(code **)(*plVar6 + 0x98))(plVar6);
          if (bVar2) {
            bVar2 = false;
            if (7 < uStack_48) {
              if (0xfff < uStack_48 * 2 + 2) {
                if (0x1f < (CONCAT62(uStack_5e,local_60) -
                           *(longlong *)(CONCAT62(uStack_5e,local_60) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
              }
              thunk_FUN_14014aa00();
            }
            local_50 = 0;
            uStack_48 = 7;
            local_60 = 0;
          }
          if (bVar3) {
            bVar3 = false;
            if (7 < (ulonglong)local_80[3]) {
              if (0xfff < local_80[3] * 2 + 2U) {
                if (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
              }
              thunk_FUN_14014aa00();
            }
          }
          *(int *)(plVar6 + 0x5a) = iVar9;
        }
        iVar9 = iVar9 + 1;
        lVar10 = lVar10 + 0x28;
      } while (iVar9 < *(int *)(param_1 + 0xa380));
    }
    FUN_140340be0(param_1 + 0x600);
    (**(code **)(*(longlong *)(param_1 + 0x600) + 0x98))(param_1 + 0x600);
    plVar6 = (longlong *)(param_1 + 0xea0);
    fVar11 = *(float *)(param_1 + 0x7b8) + 1.0;
    if (fVar11 <= *(float *)(param_1 + 0x392c)) {
      fVar11 = *(float *)(param_1 + 0x392c);
    }
    *(float *)(param_1 + 0x3924) = fVar11;
    fVar11 = *(float *)(param_1 + 0x7bc) + 1.0;
    if (fVar11 <= *(float *)(param_1 + 0x3930)) {
      fVar11 = *(float *)(param_1 + 0x3930);
    }
    *(float *)(param_1 + 0x3928) = fVar11;
    FUN_140355390(plVar6);
    (**(code **)(*plVar6 + 0x98))(plVar6);
    (**(code **)(*plVar6 + 0x78))(plVar6,0,0);
  }
  return;
}



/* 1403f1440  FUN_1403f1440  size=2138 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2138 bytes, 534 instrs, 79 branches; api: FUN_14014aa00; callers: 1, callees:
   17 */

undefined8 FUN_1403f1440(longlong param_1)

{
  undefined8 ***pppuVar1;
  longlong *plVar2;
  int *piVar3;
  undefined1 auVar4 [16];
  longlong lVar5;
  ulonglong uVar6;
  int iVar7;
  undefined8 uVar8;
  longlong *plVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  ulonglong *puVar13;
  undefined8 *puVar14;
  longlong lVar15;
  undefined8 *puVar16;
  undefined8 *puVar17;
  undefined8 ***pppuVar18;
  longlong lVar19;
  uint uVar20;
  int iVar21;
  ulonglong uVar22;
  undefined1 auStackY_178 [32];
  longlong local_148;
  int local_140 [2];
  longlong local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined4 local_120;
  undefined8 *local_118;
  longlong local_110;
  longlong lStack_108;
  longlong local_100;
  ulonglong uStack_f8;
  undefined8 ***local_f0;
  undefined8 uStack_e8;
  longlong local_e0;
  ulonglong uStack_d8;
  undefined8 local_d0;
  ulonglong local_c8;
  undefined8 uStack_c0;
  undefined8 local_b8;
  ulonglong uStack_b0;
  undefined8 ***local_a8;
  undefined8 uStack_a0;
  longlong local_98;
  ulonglong uStack_90;
  undefined8 ***local_88;
  undefined8 uStack_80;
  longlong local_78;
  ulonglong uStack_70;
  int local_68;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_178;
  local_138 = 0;
  uStack_130 = 0;
  local_128 = 0;
  local_140[0] = 0;
  uStack_c0 = 0;
  local_b8 = 5;
  uStack_b0 = 0xf;
  local_c8 = 0x7373732e2a;
  local_120 = 1;
  FUN_14028f8e0(local_140,&DAT_140d94e38);
  FUN_14028f490(local_140);
  if (0xf < uStack_b0) {
    if ((0xfff < uStack_b0 + 1) && (0x1f < (local_c8 - *(longlong *)(local_c8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar8 = FUN_140428dd0(&local_c8,&DAT_140d94e38);
  plVar9 = (longlong *)FUN_14001a5f0(uVar8,&DAT_140685490);
  lVar5 = *plVar9;
  lStack_108 = plVar9[1];
  local_100 = plVar9[2];
  uVar6 = plVar9[3];
  plVar9[2] = 0;
  plVar9[3] = 0xf;
  *(undefined1 *)plVar9 = 0;
  local_110 = lVar5;
  uStack_f8 = uVar6;
  if (0xf < uStack_b0) {
    if ((0xfff < uStack_b0 + 1) && (0x1f < (local_c8 - *(longlong *)(local_c8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_b8 = 0;
  uStack_b0 = 0xf;
  local_c8 = local_c8 & 0xffffffffffffff00;
  uVar10 = (ulonglong)local_140[0];
  *(int *)(param_1 + 0xa38c) = local_140[0];
  if (0 < local_140[0]) {
    auVar4._8_8_ = 0;
    auVar4._0_8_ = uVar10;
    uVar11 = SUB168(ZEXT816(0x88) * auVar4,0);
    if (SUB168(ZEXT816(0x88) * auVar4,8) != 0) {
      uVar11 = 0xffffffffffffffff;
    }
    lVar12 = uVar11 + 8;
    if (0xfffffffffffffff7 < uVar11) {
      lVar12 = -1;
    }
    puVar13 = (ulonglong *)FUN_1400ca748(lVar12,&PTR_14062d8a0);
    if (puVar13 == (ulonglong *)0x0) {
      *(undefined8 *)(param_1 + 0x5f8) = 0;
    }
    else {
      *puVar13 = uVar10;
      puVar13 = puVar13 + 1;
      _eh_vector_constructor_iterator_
                (puVar13,0x88,uVar10,(_func_void_void_ptr *)&LAB_140051600,FUN_1400515c0);
      *(ulonglong **)(param_1 + 0x5f8) = puVar13;
      if (puVar13 != (ulonglong *)0x0) {
        uStack_e8 = 0;
        local_e0 = 0;
        uStack_d8 = 7;
        local_f0 = (undefined8 ***)0x0;
        local_d0 = 0;
        uStack_a0 = 0;
        local_98 = 0;
        uStack_90 = 7;
        local_a8 = (undefined8 ***)0x0;
        uStack_80 = 0;
        local_78 = 0;
        uStack_70 = 7;
        local_88 = (undefined8 ***)0x0;
        local_68 = 0;
        iVar21 = 0;
        iVar7 = *(int *)(param_1 + 0xa38c);
        if (0 < iVar7) {
          lVar12 = 0;
          local_148 = 0;
          do {
            puVar17 = (undefined8 *)(local_138 + 0x40 + local_148);
            lVar19 = (longlong)iVar21 * 0x88;
            puVar14 = (undefined8 *)(*(longlong *)(param_1 + 0x5f8) + lVar19);
            if (puVar14 != puVar17) {
              puVar16 = puVar17 + 2;
              if (0xf < (ulonglong)puVar17[3]) {
                puVar17 = (undefined8 *)*puVar17;
              }
              FUN_140019160(puVar14,puVar17,*puVar16);
            }
            FUN_1403f2f10(*(longlong *)(param_1 + 0x5f8) + lVar19);
            lVar15 = *(longlong *)(param_1 + 0x5f8) + lVar12;
            plVar9 = (longlong *)(lVar15 + 0x20);
            if (&local_f0 != (undefined8 ****)(*(longlong *)(param_1 + 0x5f8) + 0x20 + lVar19)) {
              if (7 < *(ulonglong *)(lVar15 + 0x38)) {
                plVar9 = (longlong *)*plVar9;
              }
              FUN_140018ff0(&local_f0,plVar9,*(undefined8 *)(lVar15 + 0x30));
            }
            puVar17 = *(undefined8 **)(param_1 + 0x5d0);
            for (puVar14 = *(undefined8 **)(param_1 + 0x5c8); puVar14 != puVar17;
                puVar14 = puVar14 + 5) {
              puVar16 = puVar14;
              if (7 < (ulonglong)puVar14[3]) {
                puVar16 = (undefined8 *)*puVar14;
              }
              pppuVar18 = &local_f0;
              if (7 < uStack_d8) {
                pppuVar18 = local_f0;
              }
              if ((local_e0 == puVar14[2]) &&
                 (((local_e0 == 0 || (iVar7 = FUN_14001eda0(pppuVar18,puVar16), iVar7 == 0)) &&
                  ((int)local_d0 == *(int *)(puVar14 + 4))))) break;
            }
            puVar17 = *(undefined8 **)(param_1 + 0x5d0);
            if (puVar14 == puVar17) {
              if (puVar17 == *(undefined8 **)(param_1 + 0x5d8)) {
                FUN_140051d10(param_1 + 0x5c8,puVar17,&local_f0);
              }
              else {
                FUN_14001a040(puVar17,&local_f0);
                *(int *)(puVar17 + 4) = (int)local_d0;
                *(undefined4 *)((longlong)puVar17 + 0x24) = local_d0._4_4_;
                *(longlong *)(param_1 + 0x5d0) = *(longlong *)(param_1 + 0x5d0) + 0x28;
              }
            }
            pppuVar18 = (undefined8 ***)(*(longlong *)(param_1 + 0x5f8) + 0x40 + lVar12);
            if (&local_a8 != (undefined8 ****)pppuVar18) {
              pppuVar1 = pppuVar18 + 2;
              if ((undefined8 **)0x7 < pppuVar18[3]) {
                pppuVar18 = (undefined8 ***)*pppuVar18;
              }
              FUN_140018ff0(&local_a8,pppuVar18,*pppuVar1);
            }
            pppuVar18 = (undefined8 ***)(*(longlong *)(param_1 + 0x5f8) + 0x20 + lVar12);
            if (&local_88 != (undefined8 ****)pppuVar18) {
              pppuVar1 = pppuVar18 + 2;
              if ((undefined8 **)0x7 < pppuVar18[3]) {
                pppuVar18 = (undefined8 ***)*pppuVar18;
              }
              FUN_140018ff0(&local_88,pppuVar18,*pppuVar1);
            }
            puVar17 = *(undefined8 **)(param_1 + 0x5e8);
            for (puVar14 = *(undefined8 **)(param_1 + 0x5e0); puVar14 != puVar17;
                puVar14 = puVar14 + 9) {
              puVar16 = puVar14;
              if (7 < (ulonglong)puVar14[3]) {
                puVar16 = (undefined8 *)*puVar14;
              }
              pppuVar18 = &local_a8;
              if (7 < uStack_90) {
                pppuVar18 = local_a8;
              }
              if ((local_98 == puVar14[2]) &&
                 ((local_98 == 0 || (iVar7 = FUN_14001eda0(pppuVar18,puVar16), iVar7 == 0)))) {
                plVar9 = puVar14 + 4;
                if (7 < (ulonglong)puVar14[7]) {
                  plVar9 = (longlong *)*plVar9;
                }
                pppuVar18 = &local_88;
                if (7 < uStack_70) {
                  pppuVar18 = local_88;
                }
                if (((local_78 == puVar14[6]) &&
                    ((local_78 == 0 || (iVar7 = FUN_14001eda0(pppuVar18,plVar9), iVar7 == 0)))) &&
                   (local_68 == *(int *)(puVar14 + 8))) break;
              }
            }
            puVar17 = *(undefined8 **)(param_1 + 0x5e8);
            if (puVar14 == puVar17) {
              if (puVar17 == *(undefined8 **)(param_1 + 0x5f0)) {
                FUN_140051ad0(param_1 + 0x5e0,puVar17,&local_a8);
              }
              else {
                local_118 = puVar17;
                FUN_14001a040(puVar17,&local_a8);
                FUN_14001a040(puVar17 + 4,&local_88);
                *(int *)(puVar17 + 8) = local_68;
                *(longlong *)(param_1 + 0x5e8) = *(longlong *)(param_1 + 0x5e8) + 0x48;
              }
            }
            iVar21 = iVar21 + 1;
            local_148 = local_148 + 0x78;
            lVar12 = lVar12 + 0x88;
            iVar7 = *(int *)(param_1 + 0xa38c);
          } while (iVar21 < iVar7);
        }
        *(int *)(param_1 + 0xa380) =
             (int)((*(longlong *)(param_1 + 0x5d0) - *(longlong *)(param_1 + 0x5c8)) / 0x28);
        *(int *)(param_1 + 0xa384) =
             (int)((*(longlong *)(param_1 + 0x5e8) - *(longlong *)(param_1 + 0x5e0)) / 0x48);
        iVar21 = 0;
        if (0 < iVar7) {
          lVar12 = 0;
          do {
            uVar10 = 0;
            lVar19 = *(longlong *)(param_1 + 0x5f8) + lVar12;
            if (0 < *(int *)(param_1 + 0xa380)) {
              uVar11 = uVar10;
              uVar22 = uVar10;
              do {
                puVar17 = (undefined8 *)(*(longlong *)(param_1 + 0x5c8) + uVar10);
                plVar9 = puVar17 + 2;
                if (7 < (ulonglong)puVar17[3]) {
                  puVar17 = (undefined8 *)*puVar17;
                }
                lVar15 = lVar19 + 0x20;
                if (7 < *(ulonglong *)(lVar19 + 0x38)) {
                  lVar15 = *(longlong *)(lVar19 + 0x20);
                }
                if ((*(longlong *)(lVar19 + 0x30) == *plVar9) &&
                   ((*(longlong *)(lVar19 + 0x30) == 0 ||
                    (iVar7 = FUN_14001eda0(lVar15,puVar17), iVar7 == 0)))) {
                  piVar3 = (int *)(*(longlong *)(param_1 + 0x5c8) + 0x24 + uVar22 * 0x28);
                  *piVar3 = *piVar3 + 1;
                  break;
                }
                uVar20 = (int)uVar11 + 1;
                uVar11 = (ulonglong)uVar20;
                uVar22 = uVar22 + 1;
                uVar10 = uVar10 + 0x28;
              } while ((int)uVar20 < *(int *)(param_1 + 0xa380));
            }
            uVar10 = 0;
            if (0 < *(int *)(param_1 + 0xa384)) {
              uVar11 = uVar10;
              uVar22 = uVar10;
              do {
                puVar17 = (undefined8 *)(*(longlong *)(param_1 + 0x5e0) + uVar10);
                plVar9 = puVar17 + 2;
                if (7 < (ulonglong)puVar17[3]) {
                  puVar17 = (undefined8 *)*puVar17;
                }
                lVar15 = lVar19 + 0x40;
                if (7 < *(ulonglong *)(lVar19 + 0x58)) {
                  lVar15 = *(longlong *)(lVar19 + 0x40);
                }
                if ((*(longlong *)(lVar19 + 0x50) == *plVar9) &&
                   ((*(longlong *)(lVar19 + 0x50) == 0 ||
                    (iVar7 = FUN_14001eda0(lVar15,puVar17), iVar7 == 0)))) {
                  puVar17 = (undefined8 *)(*(longlong *)(param_1 + 0x5e0) + 0x20 + uVar10);
                  plVar9 = (longlong *)(lVar19 + 0x20);
                  plVar2 = puVar17 + 2;
                  if (7 < (ulonglong)puVar17[3]) {
                    puVar17 = (undefined8 *)*puVar17;
                  }
                  if (7 < *(ulonglong *)(lVar19 + 0x38)) {
                    plVar9 = (longlong *)*plVar9;
                  }
                  if ((*(longlong *)(lVar19 + 0x30) == *plVar2) &&
                     ((*(longlong *)(lVar19 + 0x30) == 0 ||
                      (iVar7 = FUN_14001eda0(plVar9,puVar17), iVar7 == 0)))) {
                    piVar3 = (int *)(*(longlong *)(param_1 + 0x5e0) + 0x40 + uVar22 * 0x48);
                    *piVar3 = *piVar3 + 1;
                    break;
                  }
                }
                uVar20 = (int)uVar11 + 1;
                uVar11 = (ulonglong)uVar20;
                uVar22 = uVar22 + 1;
                uVar10 = uVar10 + 0x48;
              } while ((int)uVar20 < *(int *)(param_1 + 0xa384));
            }
            iVar21 = iVar21 + 1;
            lVar12 = lVar12 + 0x88;
          } while (iVar21 < *(int *)(param_1 + 0xa38c));
        }
        iVar7 = 0;
        if (0 < *(int *)(param_1 + 0xa380)) {
          lVar12 = 0;
          do {
            uVar10 = 0;
            puVar17 = (undefined8 *)(*(longlong *)(param_1 + 0x5c8) + lVar12);
            if (0 < *(int *)(param_1 + 0xa384)) {
              uVar11 = uVar10;
              do {
                puVar14 = (undefined8 *)(*(longlong *)(param_1 + 0x5e0) + 0x20 + uVar10);
                plVar9 = puVar14 + 2;
                if (7 < (ulonglong)puVar14[3]) {
                  puVar14 = (undefined8 *)*puVar14;
                }
                puVar16 = puVar17;
                if (7 < (ulonglong)puVar17[3]) {
                  puVar16 = (undefined8 *)*puVar17;
                }
                if ((puVar17[2] == *plVar9) &&
                   ((puVar17[2] == 0 || (iVar21 = FUN_14001eda0(puVar16,puVar14), iVar21 == 0)))) {
                  *(int *)(puVar17 + 4) = *(int *)(puVar17 + 4) + 1;
                }
                uVar20 = (int)uVar11 + 1;
                uVar11 = (ulonglong)uVar20;
                uVar10 = uVar10 + 0x48;
              } while ((int)uVar20 < *(int *)(param_1 + 0xa384));
            }
            iVar7 = iVar7 + 1;
            lVar12 = lVar12 + 0x28;
          } while (iVar7 < *(int *)(param_1 + 0xa380));
        }
        uVar8 = 1;
        FUN_14001b890(&local_88);
        FUN_14001b890(&local_a8);
        FUN_14001b890(&local_f0);
        goto LAB_1403f1bdb;
      }
    }
    *(undefined4 *)(param_1 + 0xa38c) = 0;
  }
  uVar8 = 0;
LAB_1403f1bdb:
  if (0xf < uVar6) {
    if ((0xfff < uVar6 + 1) && (0x1f < (lVar5 - *(longlong *)(lVar5 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_140041f40(&local_138);
  return uVar8;
}



/* 1403f1cb0  seShipsManagerBuildDialog::vfunction5  size=217 */

/* [analysis] engine; 217 bytes, 46 instrs, 6 branches; callers: 0, callees: 0 */

void __thiscall seShipsManagerBuildDialog::vfunction5(seShipsManagerBuildDialog *this)

{
  undefined1 *puVar1;
  byte bVar2;
  byte bVar3;
  int iVar4;
  byte *pbVar5;
  byte bVar6;
  
  if (*(int *)&(this->seShipsManagerBuildDialog_data).field_0x30c == -1) {
    *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x298 = 0xffffffff;
  }
  if (*(int *)&(this->seShipsManagerBuildDialog_data).field_0x5ec == -1) {
    *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x29c = 0xffffffff;
  }
  if (*(int *)&(this->seShipsManagerBuildDialog_data).field_0x8cc == -1) {
    *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x2a0 = 0xffffffff;
  }
  iVar4 = *(int *)&this[0xb].seDialogWindow_data.field_0x2a0;
  if ((iVar4 < 0) || ((int)this[0xb].seDialogWindow_data.offset_0x24c <= iVar4)) {
    bVar6 = 0;
  }
  else {
    bVar6 = 4;
  }
  pbVar5 = &DAT_1419c0288;
  if (DAT_1419c0280 != (byte *)0x0) {
    pbVar5 = DAT_1419c0280;
  }
  bVar2 = this[10].seShipsManagerBuildDialog_data.field_0x4c0;
  bVar3 = *pbVar5;
  puVar1 = &this[10].seShipsManagerBuildDialog_data.field_0x7a8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[10].seShipsManagerBuildDialog_data.field_0x7a8;
  *puVar1 = *puVar1 | bVar6;
  puVar1 = &this[10].seDialogWindow_data.field_0x4a9;
  *puVar1 = *puVar1 & 0xfb;
  this[10].seShipsManagerBuildDialog_data.field_0x4c0 =
       ((bVar3 & 1) << 3 ^ bVar2 & 0xf7) & 0xfb | bVar6;
  iVar4 = *(int *)&this[0xb].seDialogWindow_data.field_0x2b0;
  bVar6 = 0;
  if (iVar4 == 0) {
    bVar6 = 4;
  }
  puVar1 = &this[10].seShipsManagerBuildDialog_data.field_0x1d9;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[10].seDialogWindow_data.field_0x4a9;
  *puVar1 = *puVar1 | bVar6;
  bVar6 = 0;
  if (iVar4 == 1) {
    bVar6 = 4;
  }
  puVar1 = &this[10].seShipsManagerBuildDialog_data.field_0x1d9;
  *puVar1 = *puVar1 | bVar6;
  return;
}



/* 1403f1d90  seShipsManagerBuildDialog::vfunction4  size=35 */

/* [analysis] engine; 35 bytes, 10 instrs, 0 branches; callers: 0, callees: 3 */

void __thiscall seShipsManagerBuildDialog::vfunction4(seShipsManagerBuildDialog *this)

{
  FUN_1403f10f0();
  FUN_1403f0d70(this);
  FUN_1403f0a40(this);
  return;
}



/* 1403f1dc0  seShipsManagerBuildDialog::vfunction6  size=41 */

/* [analysis] engine; 41 bytes, 11 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seShipsManagerBuildDialog::vfunction6(seShipsManagerBuildDialog *this)

{
  FUN_1403f10f0();
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x15])(&(this->seDialogWindow_data).offset_0x8);
  DAT_140850628 = this;
  return;
}



/* 1403f1df0  seShipsManagerBuildDialog::vfunction7  size=15 */

/* [analysis] engine; 15 bytes, 3 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seShipsManagerBuildDialog::vfunction7(seShipsManagerBuildDialog *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001403f1df8. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 1403f1e10  seShipsManagerBuildDialog::vfunction3  size=258 */

/* [analysis] engine; 258 bytes, 54 instrs, 2 branches; callers: 0, callees: 2 */

void __thiscall seShipsManagerBuildDialog::vfunction3(seShipsManagerBuildDialog *this)

{
  seShipsManagerBuildDialog_vftable *psVar1;
  code *pcVar2;
  float fVar3;
  float extraout_XMM0_Da;
  undefined4 uVar4;
  
  psVar1 = this->vftablePtr;
  (this->seDialogWindow_data).offset_0x280 = 0;
  fVar3 = DAT_141035d68;
  (*psVar1->vfunction17)(this);
  if ((float)DAT_140eac970 < extraout_XMM0_Da + fVar3 + 100.0) {
    FUN_14035aeb0(&(this->seDialogWindow_data).offset_0x8);
  }
  else {
    pcVar2 = (code *)(this->seDialogWindow_data).offset_0x8[0x10];
    (*this->vftablePtr->vfunction18)(this);
    FUN_1405eb2b0();
    uVar4 = FUN_1405eb2b0(((float)DAT_140eac970 - (extraout_XMM0_Da + fVar3)) * 0.5);
    (*pcVar2)(&(this->seDialogWindow_data).offset_0x8,uVar4);
    (this->seDialogWindow_data).offset_0x280 = &DAT_141035bb0;
  }
  return;
}



/* 1403f1f20  seShipsManagerBuildDialog::scalar_deleting_destructor  size=2782 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2782 bytes, 532 instrs, 20 branches; api: FUN_14014aa00; text: "Pack form"
   "Faction form" "Build form" "Pack table" "Faction table" "Build table"; callers: 0, callees: 11
    */

void __thiscall
seShipsManagerBuildDialog::scalar_deleting_destructor(seShipsManagerBuildDialog *this)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  float fVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined1 auStackY_d8 [32];
  longlong local_80 [11];
  
  local_80[4] = DAT_140759980 ^ (ulonglong)auStackY_d8;
  *(undefined4 *)&this->seShipsManagerBuildDialog_data = 0x19;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&(this->seDialogWindow_data).offset_0x8,0x140eae960,0,0,0x444d0000,
             0x44020000,(longlong *)&DAT_1407f370c,0);
  puVar1 = &this[3].seShipsManagerBuildDialog_data.field_0x7b8;
  *puVar1 = *puVar1 | 2;
  puVar1 = &(this->seShipsManagerBuildDialog_data).field_0x8e0;
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  FUN_14001f2d0(local_80,L"Pack form");
  FUN_14035b450(puVar1,&(this->seDialogWindow_data).offset_0x8,0x40a00000,0x42480000);
  if (7 < (ulonglong)local_80[3]) {
    if (0xfff < local_80[3] * 2 + 2U) {
      if (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U) goto LAB_1403f29ea;
    }
    thunk_FUN_14014aa00();
  }
  *(undefined4 *)&this[2].seShipsManagerBuildDialog_data.field_0x1f0 =
       *(undefined4 *)&this->seShipsManagerBuildDialog_data;
  puVar2 = &this[3].seShipsManagerBuildDialog_data.field_0x7b8;
  *puVar2 = *puVar2 & 0xef;
  puVar2 = &this[6].seShipsManagerBuildDialog_data.field_0x698;
  *puVar2 = *puVar2 | 2;
  puVar2 = &this[3].seShipsManagerBuildDialog_data.field_0x7c0;
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  FUN_14001f2d0(local_80,L"Faction form");
  FUN_14035b450(puVar2,&(this->seDialogWindow_data).offset_0x8,0x43520000,0x42480000);
  if (7 < (ulonglong)local_80[3]) {
    if (0xfff < local_80[3] * 2 + 2U) {
      if (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U) goto LAB_1403f29ea;
    }
    thunk_FUN_14014aa00();
  }
  *(undefined4 *)&this[5].seShipsManagerBuildDialog_data.field_0xd0 =
       *(undefined4 *)&this->seShipsManagerBuildDialog_data;
  puVar3 = &this[6].seShipsManagerBuildDialog_data.field_0x698;
  *puVar3 = *puVar3 & 0xef;
  puVar3 = &this[9].seShipsManagerBuildDialog_data.field_0x578;
  *puVar3 = *puVar3 | 2;
  puVar3 = &this[6].seShipsManagerBuildDialog_data.field_0x6a0;
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  FUN_14001f2d0(local_80,L"Build form");
  FUN_14035b450(puVar3,&(this->seDialogWindow_data).offset_0x8,0x43cf8000,0x42480000);
  if (7 < (ulonglong)local_80[3]) {
    if (0xfff < local_80[3] * 2 + 2U) {
      if (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U) {
LAB_1403f29ea:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(undefined4 *)&this[8].seDialogWindow_data.field_0x568 =
       *(undefined4 *)&this->seShipsManagerBuildDialog_data;
  puVar4 = &this[9].seShipsManagerBuildDialog_data.field_0x578;
  *puVar4 = *puVar4 & 0xef;
  (this->seDialogWindow_data).offset_0x278 = puVar3;
  *(undefined4 *)&(this->seShipsManagerBuildDialog_data).field_0x318 = 0xb;
  *(undefined4 *)&(this->seShipsManagerBuildDialog_data).field_0x314 = 0x14;
  (**(code **)(*(longlong *)puVar1 + 0x60))(puVar1);
  fVar5 = *(float *)&this[3].seShipsManagerBuildDialog_data.field_0x768;
  FUN_140350890(&(this->seShipsManagerBuildDialog_data).field_0x40,puVar1,
                fVar5 + *(float *)&this[1].seDialogWindow_data.field_0x1a0 + 1.0,
                fVar5 + *(float *)&this[1].seDialogWindow_data.field_0x1a4 + 1.0);
  puVar1 = &(this->seShipsManagerBuildDialog_data).field_0x289;
  *puVar1 = *puVar1 | 0x40;
  puVar1 = &(this->seShipsManagerBuildDialog_data).field_0x300;
  *puVar1 = *puVar1 | 0x28;
  lVar6 = *(longlong *)&(this->seShipsManagerBuildDialog_data).field_0x198;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar7 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seShipsManagerBuildDialog,void_(__cdecl_seShipsManagerBuildDialog::*)(void)___ptr64>::~seContainer<seShipsManagerBuildDialog,void_(__cdecl_seShipsManagerBuildDialog::*)(void)___ptr64>
                        */
  *puVar7 = &seContainer<seShipsManagerBuildDialog,void_(__cdecl_seShipsManagerBuildDialog::*)(void)___ptr64>
             ::vftable;
  puVar7[1] = this;
  puVar7[2] = FUN_1403f05d0;
  *(undefined8 **)&(this->seShipsManagerBuildDialog_data).field_0x198 = puVar7;
  lVar6 = *(longlong *)&(this->seShipsManagerBuildDialog_data).field_0x1a8;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar7 = operator_new(0x18);
  *puVar7 = &seContainer<seShipsManagerBuildDialog,void_(__cdecl_seShipsManagerBuildDialog::*)(void)___ptr64>
             ::vftable;
  puVar7[1] = this;
  puVar7[2] = FUN_1403f05d0;
  *(undefined8 **)&(this->seShipsManagerBuildDialog_data).field_0x1a8 = puVar7;
  *(undefined1 **)&(this->seShipsManagerBuildDialog_data).field_0x2b0 = &LAB_1403f44a0;
  *(undefined1 **)&(this->seShipsManagerBuildDialog_data).field_0x2b8 = &LAB_1403f4470;
  *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x2a4 = 0;
  *(undefined4 *)&(this->seShipsManagerBuildDialog_data).field_0x5f8 = 0xb;
  *(undefined4 *)&(this->seShipsManagerBuildDialog_data).field_0x5f4 = 0x14;
  (**(code **)(*(longlong *)puVar2 + 0x60))(puVar2);
  fVar5 = *(float *)&this[6].seShipsManagerBuildDialog_data.field_0x648;
  FUN_140350890(&(this->seShipsManagerBuildDialog_data).field_0x320,puVar2,
                fVar5 + *(float *)&this[4].seDialogWindow_data.field_0x80 + 1.0,
                fVar5 + *(float *)&this[4].seDialogWindow_data.field_0x84 + 1.0);
  puVar1 = &(this->seShipsManagerBuildDialog_data).field_0x569;
  *puVar1 = *puVar1 | 0x40;
  puVar1 = &(this->seShipsManagerBuildDialog_data).field_0x5e0;
  *puVar1 = *puVar1 | 0x28;
  lVar6 = *(longlong *)&(this->seShipsManagerBuildDialog_data).field_0x478;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar7 = operator_new(0x18);
  *puVar7 = &seContainer<seShipsManagerBuildDialog,void_(__cdecl_seShipsManagerBuildDialog::*)(void)___ptr64>
             ::vftable;
  puVar7[1] = this;
  puVar7[2] = FUN_1403f0480;
  *(undefined8 **)&(this->seShipsManagerBuildDialog_data).field_0x478 = puVar7;
  lVar6 = *(longlong *)&(this->seShipsManagerBuildDialog_data).field_0x488;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar7 = operator_new(0x18);
  *puVar7 = &seContainer<seShipsManagerBuildDialog,void_(__cdecl_seShipsManagerBuildDialog::*)(void)___ptr64>
             ::vftable;
  puVar7[1] = this;
  puVar7[2] = FUN_1403f0480;
  *(undefined8 **)&(this->seShipsManagerBuildDialog_data).field_0x488 = puVar7;
  *(undefined1 **)&(this->seShipsManagerBuildDialog_data).field_0x590 = &LAB_1403f43f0;
  *(undefined1 **)&(this->seShipsManagerBuildDialog_data).field_0x598 = &LAB_1403f4370;
  *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x2a8 = 0;
  *(undefined4 *)&(this->seShipsManagerBuildDialog_data).field_0x8d8 = 0xb;
  *(undefined4 *)&(this->seShipsManagerBuildDialog_data).field_0x8d4 = 0x14;
  (**(code **)(*(longlong *)puVar3 + 0x60))(puVar3);
  fVar5 = *(float *)&this[9].seShipsManagerBuildDialog_data.field_0x528;
  FUN_140350890(&(this->seShipsManagerBuildDialog_data).field_0x600,puVar3,
                fVar5 + *(float *)&this[6].seShipsManagerBuildDialog_data.field_0x850 + 1.0,
                fVar5 + *(float *)&this[6].seShipsManagerBuildDialog_data.field_0x854 + 1.0);
  puVar1 = &(this->seShipsManagerBuildDialog_data).field_0x849;
  *puVar1 = *puVar1 | 0x40;
  puVar1 = &(this->seShipsManagerBuildDialog_data).field_0x8c0;
  *puVar1 = *puVar1 | 0x28;
  lVar6 = *(longlong *)&(this->seShipsManagerBuildDialog_data).field_0x758;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar7 = operator_new(0x18);
  *puVar7 = &seContainer<seShipsManagerBuildDialog,void_(__cdecl_seShipsManagerBuildDialog::*)(void)___ptr64>
             ::vftable;
  puVar7[1] = this;
  puVar7[2] = &LAB_1403f03e0;
  *(undefined8 **)&(this->seShipsManagerBuildDialog_data).field_0x758 = puVar7;
  lVar6 = *(longlong *)&(this->seShipsManagerBuildDialog_data).field_0x768;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar7 = operator_new(0x18);
  *puVar7 = &seContainer<seShipsManagerBuildDialog,void_(__cdecl_seShipsManagerBuildDialog::*)(void)___ptr64>
             ::vftable;
  puVar7[1] = this;
  puVar7[2] = &LAB_1403f03e0;
  *(undefined8 **)&(this->seShipsManagerBuildDialog_data).field_0x768 = puVar7;
  *(code **)&(this->seShipsManagerBuildDialog_data).field_0x870 = FUN_1403f3f80;
  *(code **)&(this->seShipsManagerBuildDialog_data).field_0x878 = FUN_1403f3e90;
  *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x2b0 = 1;
  *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x2ac = 0;
  FUN_140351980(&this[9].seShipsManagerBuildDialog_data.field_0x580,
                &(this->seDialogWindow_data).offset_0x8,
                *(undefined4 *)&(this->seShipsManagerBuildDialog_data).field_0x1f0,
                *(float *)&(this->seShipsManagerBuildDialog_data).field_0x1f4 -
                (float)*(int *)&this->seShipsManagerBuildDialog_data);
  puVar1 = &this[9].seShipsManagerBuildDialog_data.field_0x7fc;
  *(uint *)puVar1 = *(uint *)puVar1 & 0xffffffa1;
  puVar1 = &this[9].seShipsManagerBuildDialog_data.field_0x7fc;
  *(uint *)puVar1 = *(uint *)puVar1 | 0x21;
  lVar6 = *(longlong *)&this[9].seShipsManagerBuildDialog_data.field_0x6d8;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar7 = operator_new(0x18);
  *puVar7 = &seContainer<seShipsManagerBuildDialog,void_(__cdecl_seShipsManagerBuildDialog::*)(void)___ptr64>
             ::vftable;
  puVar7[1] = this;
  puVar7[2] = FUN_1403f0990;
  *(undefined8 **)&this[9].seShipsManagerBuildDialog_data.field_0x6d8 = puVar7;
  FUN_140351980(&this[9].seShipsManagerBuildDialog_data.field_0x868,
                &(this->seDialogWindow_data).offset_0x8,
                *(undefined4 *)&(this->seShipsManagerBuildDialog_data).field_0x4d0,
                *(float *)&(this->seShipsManagerBuildDialog_data).field_0x4d4 -
                (float)*(int *)&this->seShipsManagerBuildDialog_data);
  puVar1 = &this[10].seDialogWindow_data.field_0x1f4;
  *(uint *)puVar1 = *(uint *)puVar1 & 0xffffffa1;
  puVar1 = &this[10].seDialogWindow_data.field_0x1f4;
  *(uint *)puVar1 = *(uint *)puVar1 | 0x21;
  lVar6 = *(longlong *)&this[10].seDialogWindow_data.field_0xd0;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar7 = operator_new(0x18);
  *puVar7 = &seContainer<seShipsManagerBuildDialog,void_(__cdecl_seShipsManagerBuildDialog::*)(void)___ptr64>
             ::vftable;
  puVar7[1] = this;
  puVar7[2] = FUN_1403f08e0;
  *(undefined8 **)&this[10].seDialogWindow_data.field_0xd0 = puVar7;
  FUN_140351980(&this[10].seDialogWindow_data.offset_0x260,&(this->seDialogWindow_data).offset_0x8,
                *(undefined4 *)&(this->seShipsManagerBuildDialog_data).field_0x7b0,
                *(float *)&(this->seShipsManagerBuildDialog_data).field_0x7b4 -
                (float)*(int *)&this->seShipsManagerBuildDialog_data);
  puVar1 = &this[10].seDialogWindow_data.field_0x4dc;
  *(uint *)puVar1 = *(uint *)puVar1 & 0xffffffe1;
  puVar1 = &this[10].seDialogWindow_data.field_0x4dc;
  *(uint *)puVar1 = *(uint *)puVar1 | 1;
  FUN_140051660(&this[10].seDialogWindow_data.field_0x3b8,this);
  FUN_140351980(&this[10].seDialogWindow_data.field_0x548,&(this->seDialogWindow_data).offset_0x8,
                *(float *)&(this->seShipsManagerBuildDialog_data).field_0x7b8 * 0.5 +
                *(float *)&(this->seShipsManagerBuildDialog_data).field_0x7b0,
                *(float *)&(this->seShipsManagerBuildDialog_data).field_0x7b4 -
                (float)*(int *)&this->seShipsManagerBuildDialog_data);
  puVar1 = &this[10].seShipsManagerBuildDialog_data.field_0x20c;
  *(uint *)puVar1 = *(uint *)puVar1 & 0xffffffa1;
  puVar1 = &this[10].seShipsManagerBuildDialog_data.field_0x20c;
  *(uint *)puVar1 = *(uint *)puVar1 | 0x21;
  FUN_140051660(&this[10].seShipsManagerBuildDialog_data.field_0xe8,this);
  FUN_140351980(&this[10].seShipsManagerBuildDialog_data.field_0x278,
                &(this->seDialogWindow_data).offset_0x8,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 450.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0);
  lVar6 = *(longlong *)&this[10].seShipsManagerBuildDialog_data.field_0x3d0;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar7 = operator_new(0x18);
  *puVar7 = &seContainer<seShipsManagerBuildDialog,void_(__cdecl_seShipsManagerBuildDialog::*)(void)___ptr64>
             ::vftable;
  puVar7[1] = this;
  puVar7[2] = FUN_1403ef780;
  *(undefined8 **)&this[10].seShipsManagerBuildDialog_data.field_0x3d0 = puVar7;
  puVar1 = &this[10].seShipsManagerBuildDialog_data.field_0x4c0;
  *puVar1 = *puVar1 & 0xf7;
  FUN_140351980(&this[10].seShipsManagerBuildDialog_data.field_0x560,
                &(this->seDialogWindow_data).offset_0x8,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 300.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0);
  lVar6 = *(longlong *)&this[10].seShipsManagerBuildDialog_data.field_0x6b8;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar7 = operator_new(0x18);
  *puVar7 = &seContainer<seShipsManagerBuildDialog,void_(__cdecl_seShipsManagerBuildDialog::*)(void)___ptr64>
             ::vftable;
  puVar7[1] = this;
  puVar7[2] = &LAB_1403efd20;
  *(undefined8 **)&this[10].seShipsManagerBuildDialog_data.field_0x6b8 = puVar7;
  FUN_140351980(&this[10].seShipsManagerBuildDialog_data.field_0x848,
                &(this->seDialogWindow_data).offset_0x8,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 150.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0);
  lVar6 = *(longlong *)&this[0xb].seDialogWindow_data.field_0xb0;
  if (lVar6 != 0) {
    thunk_FUN_14014aa00(lVar6,8);
  }
  puVar7 = operator_new(0x18);
  *puVar7 = &seContainer<seShipsManagerBuildDialog,void_(__cdecl_seShipsManagerBuildDialog::*)(void)___ptr64>
             ::vftable;
  puVar7[1] = this;
  puVar7[2] = &LAB_140032288;
  *(undefined8 **)&this[0xb].seDialogWindow_data.field_0xb0 = puVar7;
  FUN_1403f1440(this);
  FUN_1403f0a40(this);
  return;
}



/* 1403f2a10  seShipsManagerBuildDialog::~seShipsManagerBuildDialog  size=889 */

/* [analysis] engine; 889 bytes, 171 instrs, 11 branches; api: FUN_14014aa00; callers: 1, callees: 9
    */

void __thiscall
seShipsManagerBuildDialog::~seShipsManagerBuildDialog(seShipsManagerBuildDialog *this)

{
  __uint64 *p_Var1;
  undefined1 *puVar2;
  void *pvVar3;
  longlong lVar4;
  
  this->vftablePtr = &vftable;
  pvVar3 = (void *)(this->seShipsManagerBuildDialog_data).offset_0x38;
  if (pvVar3 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar3 + -8);
    _eh_vector_destructor_iterator_(pvVar3,0x88,*p_Var1,FUN_1400515c0);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x88 + 8);
  }
  FUN_14001b890(&this[0xb].seDialogWindow_data.offset_0x278);
  FUN_14001b890(&this[0xb].seDialogWindow_data.offset_0x258);
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[10].seShipsManagerBuildDialog_data.field_0x848 = &seButton::vftable;
  lVar4 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x238;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  FUN_14001b7b0(&this[0xb].seDialogWindow_data.field_0x1f0);
  FUN_14001b890(&this[0xb].seDialogWindow_data.field_0x1a8);
  seWidget::~seWidget((seWidget *)&this[10].seShipsManagerBuildDialog_data.field_0x848);
  *(seButton_vftable **)&this[10].seShipsManagerBuildDialog_data.field_0x560 = &seButton::vftable;
  lVar4 = *(longlong *)&this[10].seShipsManagerBuildDialog_data.field_0x840;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  FUN_14001b7b0(&this[10].seShipsManagerBuildDialog_data.field_0x7f8);
  FUN_14001b890(&this[10].seShipsManagerBuildDialog_data.field_0x7b0);
  seWidget::~seWidget((seWidget *)&this[10].seShipsManagerBuildDialog_data.field_0x560);
  *(seButton_vftable **)&this[10].seShipsManagerBuildDialog_data.field_0x278 = &seButton::vftable;
  lVar4 = *(longlong *)&this[10].seShipsManagerBuildDialog_data.field_0x558;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  FUN_14001b7b0(&this[10].seShipsManagerBuildDialog_data.field_0x510);
  FUN_14001b890(&this[10].seShipsManagerBuildDialog_data.field_0x4c8);
  seWidget::~seWidget((seWidget *)&this[10].seShipsManagerBuildDialog_data.field_0x278);
  *(seButton_vftable **)&this[10].seDialogWindow_data.field_0x548 = &seButton::vftable;
  lVar4 = *(longlong *)&this[10].seShipsManagerBuildDialog_data.field_0x270;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  FUN_14001b7b0(&this[10].seShipsManagerBuildDialog_data.field_0x228);
  FUN_14001b890(&this[10].seShipsManagerBuildDialog_data.field_0x1e0);
  seWidget::~seWidget((seWidget *)&this[10].seDialogWindow_data.field_0x548);
  this[10].seDialogWindow_data.offset_0x260 = &seButton::vftable;
  lVar4 = *(longlong *)&this[10].seDialogWindow_data.field_0x540;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  FUN_14001b7b0(&this[10].seDialogWindow_data.field_0x4f8);
  FUN_14001b890(&this[10].seDialogWindow_data.field_0x4b0);
  seWidget::~seWidget((seWidget *)&this[10].seDialogWindow_data.offset_0x260);
  *(seButton_vftable **)&this[9].seShipsManagerBuildDialog_data.field_0x868 = &seButton::vftable;
  lVar4 = *(longlong *)&this[10].seDialogWindow_data.offset_0x258;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  FUN_14001b7b0(&this[10].seDialogWindow_data.field_0x210);
  FUN_14001b890(&this[10].seDialogWindow_data.field_0x1c8);
  seWidget::~seWidget((seWidget *)&this[9].seShipsManagerBuildDialog_data.field_0x868);
  *(seButton_vftable **)&this[9].seShipsManagerBuildDialog_data.field_0x580 = &seButton::vftable;
  lVar4 = *(longlong *)&this[9].seShipsManagerBuildDialog_data.field_0x860;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  FUN_14001b7b0(&this[9].seShipsManagerBuildDialog_data.field_0x818);
  FUN_14001b890(&this[9].seShipsManagerBuildDialog_data.field_0x7d0);
  seWidget::~seWidget((seWidget *)&this[9].seShipsManagerBuildDialog_data.field_0x580);
  puVar2 = &this[6].seShipsManagerBuildDialog_data.field_0x6a0;
                    /* inlined destructor: seForm::~seForm */
  *(seForm_vftable **)puVar2 = &seForm::vftable;
  lVar4 = *(longlong *)&this[9].seShipsManagerBuildDialog_data.field_0x558;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  seSlider::~seSlider((seSlider *)&this[8].seDialogWindow_data.field_0x580);
  seSlider::~seSlider((seSlider *)&this[7].seDialogWindow_data.field_0x20);
  FUN_14001b890(&this[7].seDialogWindow_data);
  seWidget::~seWidget((seWidget *)puVar2);
  puVar2 = &this[3].seShipsManagerBuildDialog_data.field_0x7c0;
  *(seForm_vftable **)puVar2 = &seForm::vftable;
  lVar4 = *(longlong *)&this[6].seShipsManagerBuildDialog_data.field_0x678;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  seSlider::~seSlider((seSlider *)&this[5].seShipsManagerBuildDialog_data.field_0xe8);
  seSlider::~seSlider((seSlider *)&this[4].seDialogWindow_data.field_0x140);
  FUN_14001b890(&this[4].seDialogWindow_data.field_0x120);
  seWidget::~seWidget((seWidget *)puVar2);
  puVar2 = &(this->seShipsManagerBuildDialog_data).field_0x8e0;
  *(seForm_vftable **)puVar2 = &seForm::vftable;
  lVar4 = *(longlong *)&this[3].seShipsManagerBuildDialog_data.field_0x798;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  seSlider::~seSlider((seSlider *)&this[2].seShipsManagerBuildDialog_data.field_0x208);
  seSlider::~seSlider((seSlider *)&this[1].seDialogWindow_data.offset_0x260);
  FUN_14001b890(&this[1].seDialogWindow_data.field_0x240);
  seWidget::~seWidget((seWidget *)puVar2);
  seTable::~seTable((seTable *)&(this->seShipsManagerBuildDialog_data).field_0x600);
  seTable::~seTable((seTable *)&(this->seShipsManagerBuildDialog_data).field_0x320);
  seTable::~seTable((seTable *)&(this->seShipsManagerBuildDialog_data).field_0x40);
  FUN_140051810(&(this->seShipsManagerBuildDialog_data).offset_0x20);
  FUN_1400518e0(&(this->seShipsManagerBuildDialog_data).offset_0x8);
  seDialog::~seDialog((seDialog *)&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 1403f2d90  seShipsManagerBuildDialog::seShipsManagerBuildDialog  size=371 */

/* [analysis] engine; 371 bytes, 68 instrs, 0 branches; callers: 0, callees: 4 */

seShipsManagerBuildDialog * __thiscall
seShipsManagerBuildDialog::seShipsManagerBuildDialog(seShipsManagerBuildDialog *this)

{
  seDialog::seDialog((seDialog *)this);
  this->vftablePtr = &vftable;
  (this->seShipsManagerBuildDialog_data).offset_0x8 = 0;
  (this->seShipsManagerBuildDialog_data).offset_0x10 = 0;
  (this->seShipsManagerBuildDialog_data).offset_0x18 = 0;
  (this->seShipsManagerBuildDialog_data).offset_0x20 = 0;
  (this->seShipsManagerBuildDialog_data).offset_0x28 = 0;
  (this->seShipsManagerBuildDialog_data).offset_0x30 = 0;
  seTable::seTable((seTable *)&(this->seShipsManagerBuildDialog_data).field_0x40);
  seTable::seTable((seTable *)&(this->seShipsManagerBuildDialog_data).field_0x320);
  seTable::seTable((seTable *)&(this->seShipsManagerBuildDialog_data).field_0x600);
  seForm::seForm((seForm *)&(this->seShipsManagerBuildDialog_data).field_0x8e0);
  seForm::seForm((seForm *)&this[3].seShipsManagerBuildDialog_data.field_0x7c0);
  seForm::seForm((seForm *)&this[6].seShipsManagerBuildDialog_data.field_0x6a0);
  seButton::seButton((seButton *)&this[9].seShipsManagerBuildDialog_data.field_0x580);
  seButton::seButton((seButton *)&this[9].seShipsManagerBuildDialog_data.field_0x868);
  seButton::seButton((seButton *)&this[10].seDialogWindow_data.offset_0x260);
  seButton::seButton((seButton *)&this[10].seDialogWindow_data.field_0x548);
  seButton::seButton((seButton *)&this[10].seShipsManagerBuildDialog_data.field_0x278);
  seButton::seButton((seButton *)&this[10].seShipsManagerBuildDialog_data.field_0x560);
  seButton::seButton((seButton *)&this[10].seShipsManagerBuildDialog_data.field_0x848);
  *(undefined8 *)&this[0xb].seDialogWindow_data.offset_0x258 = 0;
  this[0xb].seDialogWindow_data.offset_0x260 = 0;
  this[0xb].seDialogWindow_data.offset_0x268 = 0;
  this[0xb].seDialogWindow_data.offset_0x270 = 7;
  this[0xb].seDialogWindow_data.offset_0x258 = 0;
  this[0xb].seDialogWindow_data.offset_0x278 = 0;
  this[0xb].seDialogWindow_data.offset_0x280 = 0;
  *(undefined8 *)&this[0xb].seDialogWindow_data.field_0x288 = 0;
  *(undefined8 *)&this[0xb].seDialogWindow_data.field_0x290 = 7;
  *(undefined2 *)&this[0xb].seDialogWindow_data.offset_0x278 = 0;
  this[0xb].seDialogWindow_data.offset_0x24c = 0;
  this[0xb].seDialogWindow_data.offset_0x250 = 0;
  *(undefined3 *)&this[0xb].seDialogWindow_data.field_0x251 = 0;
  *(undefined8 *)&this[0xb].seDialogWindow_data.offset_0x244 = 0;
  *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x240 = 0;
  *(undefined8 *)&this[0xb].seDialogWindow_data.field_0x29c = 0xffffffffffffffff;
  *(undefined4 *)&this[0xb].seDialogWindow_data.field_0x298 = 0xffffffff;
  (this->seShipsManagerBuildDialog_data).offset_0x38 = 0;
  return this;
}



/* 1403f2f10  FUN_1403f2f10  size=1782 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 1782 bytes, 419 instrs, 67 branches; api: FUN_14014aa00; text: "Faction"
   "Class" "seBuildShipData::ReadFromScript(): Spacecraft "%s" has invalid Class "..."
   "seBuildShipData::ReadFromScript(): Spacecraft "%s" has invalid Type "%..."; callers: 1, callees:
   11 */

undefined8 FUN_1403f2f10(undefined8 *param_1)

{
  char *pcVar1;
  ulonglong uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  char cVar5;
  undefined8 *puVar6;
  undefined8 *****pppppuVar7;
  undefined8 *****pppppuVar8;
  int iVar9;
  undefined8 uVar10;
  ulonglong uVar11;
  undefined8 *****pppppuVar12;
  longlong lVar13;
  undefined1 auStackY_dc8 [32];
  undefined8 *****local_d90;
  undefined8 uStack_d88;
  ulonglong local_d80;
  ulonglong local_d78;
  int local_d68 [257];
  int local_964 [256];
  undefined4 local_564;
  char local_164 [256];
  int local_64;
  undefined8 local_5c;
  longlong local_50;
  undefined8 local_48;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_dc8;
  *(undefined4 *)((longlong)param_1 + 0x84) = 9;
  *(undefined4 *)(param_1 + 0x10) = 0;
  param_1[6] = 0;
  puVar6 = param_1 + 4;
  if (7 < (ulonglong)param_1[7]) {
    puVar6 = (undefined8 *)param_1[4];
  }
  *(undefined2 *)puVar6 = 0;
  param_1[10] = 0;
  puVar6 = param_1 + 8;
  if (7 < (ulonglong)param_1[0xb]) {
    puVar6 = (undefined8 *)param_1[8];
  }
  *(undefined2 *)puVar6 = 0;
  local_d68[0] = 0;
  local_d68[1] = 0xffffffff;
  local_964[0] = 0;
  local_564 = 0;
  local_164[0] = '\0';
  local_5c = 0;
  local_50 = 0;
  local_48 = 0;
  cVar5 = FUN_1402c0830(local_d68,param_1);
  if (cVar5 == '\0') {
    uVar10 = 0;
    lVar13 = local_50;
    goto LAB_1403f3595;
  }
  local_64 = 0;
  local_d68[1] = 0xffffffff;
  local_964[0] = 0;
  local_564 = local_5c._4_4_;
  local_164[0] = '\x01';
  local_d68[0] = 0;
  cVar5 = FUN_1402bf6b0(local_d68,&DAT_14067e2e4);
  if (cVar5 != '\0') {
    FUN_1402be3b0(local_d68,param_1 + 0xc);
  }
  if (local_164[local_64] != '\0') {
    local_d68[0] = local_964[local_64];
    cVar5 = FUN_1402bf6b0(local_d68,&DAT_1406bada8);
    if (cVar5 != '\0') {
      FUN_1402be3b0(local_d68,param_1 + 4);
    }
  }
  if (local_164[local_64] != '\0') {
    local_d68[0] = local_964[local_64];
    cVar5 = FUN_1402bf6b0(local_d68,"Faction");
    if (cVar5 != '\0') {
      FUN_1402be3b0(local_d68,param_1 + 8);
    }
  }
  uStack_d88 = 0;
  local_d80 = 0;
  local_d78 = 0xf;
  local_d90 = (undefined8 *****)0x0;
  if (local_164[local_64] == '\0') {
    lVar13 = local_50;
  }
  else {
    local_d68[0] = local_964[local_64];
    cVar5 = FUN_1402bf6b0(local_d68,"Class");
    lVar13 = local_50;
    if (cVar5 != '\0') {
      local_d80 = 0;
      pppppuVar7 = &local_d90;
      if (0xf < local_d78) {
        pppppuVar7 = local_d90;
      }
      *(undefined1 *)pppppuVar7 = 0;
      for (; local_d68[0] < local_5c._4_4_; local_d68[0] = local_d68[0] + 1) {
        cVar5 = *(char *)(local_d68[0] + lVar13);
        if ((cVar5 != ' ') && (((cVar5 - 9U & 0xfa) != 0 || (cVar5 == '\x0e')))) {
          if (cVar5 == '\"') {
            local_d68[0] = local_d68[0] + 1;
            if (local_d68[0] == local_5c._4_4_) goto LAB_1403f32cf;
            goto LAB_1403f3190;
          }
          break;
        }
      }
    }
  }
  goto LAB_1403f3318;
LAB_1403f33c0:
  do {
    iVar9 = local_d68[0];
    uVar4 = local_d78;
    uVar3 = local_d80;
    cVar5 = *(char *)(local_d68[0] + lVar13);
    if (cVar5 == '\"') break;
    if (local_d80 < local_d78) {
      pppppuVar7 = &local_d90;
      if (0xf < local_d78) {
        pppppuVar7 = local_d90;
      }
      pcVar1 = (char *)((longlong)pppppuVar7 + local_d80);
      local_d80 = local_d80 + 1;
      *pcVar1 = cVar5;
      *(undefined1 *)((longlong)pppppuVar7 + uVar3 + 1) = 0;
    }
    else {
      if (local_d80 == 0x7fffffffffffffff) {
LAB_1403f3603:
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      uVar11 = local_d80 + 1 | 0xf;
      if (uVar11 < 0x8000000000000000) {
        if (0x7fffffffffffffff - (local_d78 >> 1) < local_d78) {
          uVar11 = 0x7fffffffffffffff;
        }
        else {
          uVar2 = local_d78 + (local_d78 >> 1);
          if (uVar11 < uVar2) {
            uVar11 = uVar2;
          }
        }
      }
      else {
        uVar11 = 0x7fffffffffffffff;
      }
      pppppuVar8 = (undefined8 *****)FUN_14001ae20(uVar11 + 1);
      pppppuVar7 = local_d90;
      local_d80 = uVar3 + 1;
      local_d78 = uVar11;
      if (uVar4 < 0x10) {
        FUN_1405f3b80(pppppuVar8,&local_d90);
        *(char *)((longlong)pppppuVar8 + uVar3) = cVar5;
        *(undefined1 *)((longlong)pppppuVar8 + uVar3 + 1) = 0;
      }
      else {
        FUN_1405f3b80(pppppuVar8,local_d90);
        *(char *)((longlong)pppppuVar8 + uVar3) = cVar5;
        *(undefined1 *)((longlong)pppppuVar8 + uVar3 + 1) = 0;
        pppppuVar12 = pppppuVar7;
        if ((0xfff < uVar4 + 1) &&
           (pppppuVar12 = (undefined8 *****)pppppuVar7[-1],
           (undefined1 *)0x1f < (undefined1 *)((longlong)pppppuVar7 + (-8 - (longlong)pppppuVar12)))
           ) {
LAB_1403f35ea:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(pppppuVar12);
      }
      local_d90 = pppppuVar8;
    }
    local_d68[0] = iVar9 + 1;
  } while (local_d68[0] != local_5c._4_4_);
  local_d68[0] = iVar9 + 1;
LAB_1403f34fe:
  iVar9 = FUN_14052cac0(&local_d90);
  *(int *)(param_1 + 0x10) = iVar9;
  if (iVar9 == 5) {
    if (0xf < (ulonglong)param_1[3]) {
      param_1 = (undefined8 *)*param_1;
    }
    FUN_14029dca0("seBuildShipData::ReadFromScript(): Spacecraft \"%s\" has invalid Type \"%s\"\n",
                  param_1);
  }
  goto LAB_1403f3547;
  while( true ) {
    if (local_d80 < local_d78) {
      pppppuVar7 = &local_d90;
      if (0xf < local_d78) {
        pppppuVar7 = local_d90;
      }
      pcVar1 = (char *)((longlong)pppppuVar7 + local_d80);
      local_d80 = local_d80 + 1;
      *pcVar1 = cVar5;
      *(undefined1 *)((longlong)pppppuVar7 + uVar3 + 1) = 0;
    }
    else {
      if (local_d80 == 0x7fffffffffffffff) goto LAB_1403f3603;
      uVar11 = local_d80 + 1 | 0xf;
      if (uVar11 < 0x8000000000000000) {
        if (0x7fffffffffffffff - (local_d78 >> 1) < local_d78) {
          uVar11 = 0x7fffffffffffffff;
        }
        else {
          uVar2 = local_d78 + (local_d78 >> 1);
          if (uVar11 < uVar2) {
            uVar11 = uVar2;
          }
        }
      }
      else {
        uVar11 = 0x7fffffffffffffff;
      }
      pppppuVar8 = (undefined8 *****)FUN_14001ae20(uVar11 + 1);
      pppppuVar7 = local_d90;
      local_d80 = uVar3 + 1;
      local_d78 = uVar11;
      if (uVar4 < 0x10) {
        FUN_1405f3b80(pppppuVar8,&local_d90);
        *(char *)(uVar3 + (longlong)pppppuVar8) = cVar5;
        *(undefined1 *)(uVar3 + 1 + (longlong)pppppuVar8) = 0;
      }
      else {
        FUN_1405f3b80(pppppuVar8,local_d90);
        *(char *)(uVar3 + (longlong)pppppuVar8) = cVar5;
        *(undefined1 *)(uVar3 + 1 + (longlong)pppppuVar8) = 0;
        pppppuVar12 = pppppuVar7;
        if ((0xfff < uVar4 + 1) &&
           (pppppuVar12 = (undefined8 *****)pppppuVar7[-1],
           (undefined1 *)0x1f < (undefined1 *)((longlong)pppppuVar7 + (-8 - (longlong)pppppuVar12)))
           ) goto LAB_1403f35ea;
        thunk_FUN_14014aa00(pppppuVar12);
      }
      local_d90 = pppppuVar8;
    }
    local_d68[0] = iVar9 + 1;
    if (local_d68[0] == local_5c._4_4_) break;
LAB_1403f3190:
    iVar9 = local_d68[0];
    uVar4 = local_d78;
    uVar3 = local_d80;
    cVar5 = *(char *)(local_d68[0] + lVar13);
    if (cVar5 == '\"') break;
  }
  local_d68[0] = iVar9 + 1;
LAB_1403f32cf:
  iVar9 = FUN_14052c8f0(&local_d90);
  *(int *)((longlong)param_1 + 0x84) = iVar9;
  if (iVar9 == 9) {
    puVar6 = param_1;
    if (0xf < (ulonglong)param_1[3]) {
      puVar6 = (undefined8 *)*param_1;
    }
    FUN_14029dca0("seBuildShipData::ReadFromScript(): Spacecraft \"%s\" has invalid Class \"%s\"\n",
                  puVar6);
  }
LAB_1403f3318:
  if (local_164[local_64] != '\0') {
    local_d68[0] = local_964[local_64];
    cVar5 = FUN_1402bf6b0(local_d68,&DAT_14067e0d4);
    if (cVar5 != '\0') {
      local_d80 = 0;
      pppppuVar7 = &local_d90;
      if (0xf < local_d78) {
        pppppuVar7 = local_d90;
      }
      *(undefined1 *)pppppuVar7 = 0;
      lVar13 = local_50;
      iVar9 = local_d68[0];
      if (local_d68[0] < local_5c._4_4_) {
        do {
          cVar5 = *(char *)(iVar9 + local_50);
          if ((cVar5 != ' ') && (((cVar5 - 9U & 0xfa) != 0 || (cVar5 == '\x0e')))) {
            if (cVar5 == '\"') {
              local_d68[0] = iVar9 + 1;
              if (local_d68[0] == local_5c._4_4_) goto LAB_1403f34fe;
              goto LAB_1403f33c0;
            }
            break;
          }
          iVar9 = iVar9 + 1;
        } while (iVar9 < local_5c._4_4_);
        goto LAB_1403f3547;
      }
    }
    lVar13 = local_50;
  }
LAB_1403f3547:
  uVar10 = 1;
  if (0xf < local_d78) {
    if ((0xfff < local_d78 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_d90 + (-8 - (longlong)local_d90[-1]))))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_d80 = 0;
  local_d78 = 0xf;
  local_d90 = (undefined8 *****)((ulonglong)local_d90 & 0xffffffffffffff00);
LAB_1403f3595:
  if (lVar13 != 0) {
    thunk_FUN_14014aa00(lVar13);
  }
  return uVar10;
}



/* 1403f3610  FUN_1403f3610  size=456 */

/* [analysis] engine; 456 bytes, 130 instrs, 27 branches; callers: 0, callees: 2 */

ulonglong FUN_1403f3610(int param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  longlong *plVar4;
  uint uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  longlong *plVar13;
  bool bVar14;
  
  lVar9 = 0;
  uVar5 = param_1 * DAT_141042664 + 2;
  if (((int)uVar5 < 0) || ((uint)(DAT_141042660 * DAT_141042664) < uVar5)) {
    lVar12 = 0;
  }
  else {
    lVar12 = (longlong)(int)uVar5 * 0x5d8 + DAT_141042620;
  }
  uVar5 = param_2 * DAT_141042664 + 2;
  if (((int)uVar5 < 0) || ((uint)(DAT_141042660 * DAT_141042664) < uVar5)) {
    lVar6 = 0;
  }
  else {
    lVar6 = (longlong)(int)uVar5 * 0x5d8 + DAT_141042620;
  }
  plVar4 = (longlong *)(lVar6 + 0x270);
  plVar8 = (longlong *)(lVar12 + 0x270);
  plVar7 = plVar4;
  if (7 < *(ulonglong *)(lVar6 + 0x288)) {
    plVar7 = (longlong *)*plVar4;
  }
  lVar1 = *(longlong *)(lVar12 + 0x280);
  plVar13 = plVar8;
  if (7 < *(ulonglong *)(lVar12 + 0x288)) {
    plVar13 = (longlong *)*plVar8;
  }
  if (lVar1 == *(longlong *)(lVar6 + 0x280)) {
    if (lVar1 == 0) {
      bVar14 = false;
    }
    else {
      iVar2 = FUN_14001eda0(plVar13,plVar7,lVar1);
      bVar14 = iVar2 != 0;
    }
  }
  else {
    bVar14 = true;
  }
  if (!bVar14) {
    uVar11 = param_1 * DAT_141042664;
    uVar5 = uVar11 + 1;
    if (((int)uVar5 < 0) || ((uint)(DAT_141042660 * DAT_141042664) < uVar5)) {
      lVar12 = 0;
    }
    else {
      lVar12 = (longlong)(int)uVar5 * 0x5d8 + DAT_141042620;
    }
    uVar10 = param_2 * DAT_141042664;
    uVar5 = uVar10 + 1;
    if (((int)uVar5 < 0) || ((uint)(DAT_141042660 * DAT_141042664) < uVar5)) {
      lVar6 = 0;
    }
    else {
      lVar6 = (longlong)(int)uVar5 * 0x5d8 + DAT_141042620;
    }
    iVar2 = *(int *)(lVar6 + 0x2d0);
    if (*(int *)(lVar12 + 0x2d0) != iVar2) {
      return (ulonglong)CONCAT31((int3)((uint)iVar2 >> 8),iVar2 <= *(int *)(lVar12 + 0x2d0));
    }
    if (((int)uVar11 < 0) || ((uint)(DAT_141042660 * DAT_141042664) < uVar11)) {
      lVar12 = 0;
    }
    else {
      lVar12 = (longlong)(int)uVar11 * 0x5d8 + DAT_141042620;
    }
    if ((-1 < (int)uVar10) && (uVar10 <= (uint)(DAT_141042660 * DAT_141042664))) {
      lVar9 = (longlong)(int)uVar10 * 0x5d8 + DAT_141042620;
    }
    plVar8 = (longlong *)(lVar12 + 0x270);
    plVar4 = (longlong *)(lVar9 + 0x270);
  }
  uVar3 = FUN_140024d60(plVar4,plVar8);
  return uVar3;
}



/* 1403f37e0  FUN_1403f37e0  size=454 */

/* [analysis] engine; 454 bytes, 129 instrs, 27 branches; callers: 0, callees: 2 */

ulonglong FUN_1403f37e0(int param_1,int param_2)

{
  longlong lVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  longlong *plVar8;
  longlong lVar9;
  uint uVar10;
  uint uVar11;
  longlong lVar12;
  longlong *plVar13;
  bool bVar14;
  
  lVar9 = 0;
  uVar4 = param_1 * DAT_141042664 + 2;
  if (((int)uVar4 < 0) || ((uint)(DAT_141042660 * DAT_141042664) < uVar4)) {
    lVar12 = 0;
  }
  else {
    lVar12 = (longlong)(int)uVar4 * 0x5d8 + DAT_141042620;
  }
  uVar4 = param_2 * DAT_141042664 + 2;
  if (((int)uVar4 < 0) || ((uint)(DAT_141042660 * DAT_141042664) < uVar4)) {
    lVar5 = 0;
  }
  else {
    lVar5 = (longlong)(int)uVar4 * 0x5d8 + DAT_141042620;
  }
  plVar8 = (longlong *)(lVar5 + 0x270);
  plVar7 = (longlong *)(lVar12 + 0x270);
  plVar13 = plVar8;
  if (7 < *(ulonglong *)(lVar5 + 0x288)) {
    plVar13 = (longlong *)*plVar8;
  }
  lVar1 = *(longlong *)(lVar12 + 0x280);
  plVar6 = plVar7;
  if (7 < *(ulonglong *)(lVar12 + 0x288)) {
    plVar6 = (longlong *)*plVar7;
  }
  if (lVar1 == *(longlong *)(lVar5 + 0x280)) {
    if (lVar1 == 0) {
      bVar14 = false;
    }
    else {
      iVar2 = FUN_14001eda0(plVar6,plVar13,lVar1);
      bVar14 = iVar2 != 0;
    }
  }
  else {
    bVar14 = true;
  }
  if (!bVar14) {
    uVar11 = param_1 * DAT_141042664;
    uVar4 = uVar11 + 1;
    if (((int)uVar4 < 0) || ((uint)(DAT_141042660 * DAT_141042664) < uVar4)) {
      lVar12 = 0;
    }
    else {
      lVar12 = (longlong)(int)uVar4 * 0x5d8 + DAT_141042620;
    }
    uVar10 = param_2 * DAT_141042664;
    uVar4 = uVar10 + 1;
    if (((int)uVar4 < 0) || ((uint)(DAT_141042660 * DAT_141042664) < uVar4)) {
      lVar5 = 0;
    }
    else {
      lVar5 = (longlong)(int)uVar4 * 0x5d8 + DAT_141042620;
    }
    iVar2 = *(int *)(lVar5 + 0x2d0);
    if (*(int *)(lVar12 + 0x2d0) != iVar2) {
      return (ulonglong)CONCAT31((int3)((uint)iVar2 >> 8),*(int *)(lVar12 + 0x2d0) < iVar2);
    }
    if (((int)uVar11 < 0) || ((uint)(DAT_141042660 * DAT_141042664) < uVar11)) {
      lVar12 = 0;
    }
    else {
      lVar12 = (longlong)(int)uVar11 * 0x5d8 + DAT_141042620;
    }
    if ((-1 < (int)uVar10) && (uVar10 <= (uint)(DAT_141042660 * DAT_141042664))) {
      lVar9 = (longlong)(int)uVar10 * 0x5d8 + DAT_141042620;
    }
    plVar8 = (longlong *)(lVar9 + 0x270);
    plVar7 = (longlong *)(lVar12 + 0x270);
  }
  uVar3 = FUN_140024d60(plVar7,plVar8);
  return uVar3;
}



/* 1403f39b0  FUN_1403f39b0  size=230 */

/* [analysis] engine; 230 bytes, 65 instrs, 12 branches; callers: 0, callees: 1 */

ulonglong FUN_1403f39b0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  
  lVar4 = 0;
  uVar5 = param_1 * DAT_141042664;
  uVar1 = uVar5 + 1;
  if (((int)uVar1 < 0) || ((uint)(DAT_141042660 * DAT_141042664) < uVar1)) {
    lVar6 = lVar4;
  }
  else {
    lVar6 = (longlong)(int)uVar1 * 0x5d8 + DAT_141042620;
  }
  uVar7 = param_2 * DAT_141042664;
  uVar1 = uVar7 + 1;
  if (((int)uVar1 < 0) || ((uint)(DAT_141042660 * DAT_141042664) < uVar1)) {
    lVar8 = lVar4;
  }
  else {
    lVar8 = (longlong)(int)uVar1 * 0x5d8 + DAT_141042620;
  }
  iVar2 = *(int *)(lVar8 + 0x2d0);
  if (*(int *)(lVar6 + 0x2d0) != iVar2) {
    return (ulonglong)CONCAT31((int3)((uint)iVar2 >> 8),iVar2 <= *(int *)(lVar6 + 0x2d0));
  }
  if (((int)uVar5 < 0) || ((uint)(DAT_141042660 * DAT_141042664) < uVar5)) {
    lVar6 = lVar4;
  }
  else {
    lVar6 = (longlong)(int)uVar5 * 0x5d8 + DAT_141042620;
  }
  if ((-1 < (int)uVar7) && (uVar7 <= (uint)(DAT_141042660 * DAT_141042664))) {
    lVar4 = (longlong)(int)uVar7 * 0x5d8 + DAT_141042620;
  }
  uVar3 = FUN_140024d60(lVar4 + 0x270,lVar6 + 0x270);
  return uVar3;
}



/* 1403f3aa0  FUN_1403f3aa0  size=228 */

/* [analysis] engine; 228 bytes, 64 instrs, 12 branches; callers: 0, callees: 1 */

ulonglong FUN_1403f3aa0(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  
  lVar6 = 0;
  uVar4 = param_1 * DAT_141042664;
  uVar1 = uVar4 + 1;
  if (((int)uVar1 < 0) || ((uint)(DAT_141042660 * DAT_141042664) < uVar1)) {
    lVar5 = lVar6;
  }
  else {
    lVar5 = (longlong)(int)uVar1 * 0x5d8 + DAT_141042620;
  }
  uVar7 = param_2 * DAT_141042664;
  uVar1 = uVar7 + 1;
  if (((int)uVar1 < 0) || ((uint)(DAT_141042660 * DAT_141042664) < uVar1)) {
    lVar8 = lVar6;
  }
  else {
    lVar8 = (longlong)(int)uVar1 * 0x5d8 + DAT_141042620;
  }
  iVar2 = *(int *)(lVar8 + 0x2d0);
  if (*(int *)(lVar5 + 0x2d0) != iVar2) {
    return (ulonglong)CONCAT31((int3)((uint)iVar2 >> 8),*(int *)(lVar5 + 0x2d0) < iVar2);
  }
  if (((int)uVar4 < 0) || ((uint)(DAT_141042660 * DAT_141042664) < uVar4)) {
    lVar5 = lVar6;
  }
  else {
    lVar5 = (longlong)(int)uVar4 * 0x5d8 + DAT_141042620;
  }
  if ((-1 < (int)uVar7) && (uVar7 <= (uint)(DAT_141042660 * DAT_141042664))) {
    lVar6 = (longlong)(int)uVar7 * 0x5d8 + DAT_141042620;
  }
  uVar3 = FUN_140024d60(lVar5 + 0x270,lVar6 + 0x270);
  return uVar3;
}



/* 1403f3b90  FUN_1403f3b90  size=368 */

/* [analysis] engine; 368 bytes, 103 instrs, 19 branches; callers: 0, callees: 2 */

ulonglong FUN_1403f3b90(int param_1,int param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  uint uVar11;
  bool bVar12;
  
  lVar10 = 0;
  uVar11 = param_1 * DAT_141042664;
  if (((int)uVar11 < 0) || ((uint)(DAT_141042660 * DAT_141042664) < uVar11)) {
    lVar8 = 0;
  }
  else {
    lVar8 = (longlong)(int)uVar11 * 0x5d8 + DAT_141042620;
  }
  uVar11 = param_2 * DAT_141042664;
  if (((int)uVar11 < 0) || ((uint)(DAT_141042660 * DAT_141042664) < uVar11)) {
    lVar6 = 0;
  }
  else {
    lVar6 = (longlong)(int)uVar11 * 0x5d8 + DAT_141042620;
  }
  plVar1 = (longlong *)(lVar6 + 0x270);
  plVar2 = (longlong *)(lVar8 + 0x270);
  plVar9 = plVar1;
  if (7 < *(ulonglong *)(lVar6 + 0x288)) {
    plVar9 = (longlong *)*plVar1;
  }
  lVar3 = *(longlong *)(lVar8 + 0x280);
  plVar7 = plVar2;
  if (7 < *(ulonglong *)(lVar8 + 0x288)) {
    plVar7 = (longlong *)*plVar2;
  }
  if (lVar3 == *(longlong *)(lVar6 + 0x280)) {
    if (lVar3 == 0) {
      bVar12 = false;
    }
    else {
      iVar4 = FUN_14001eda0(plVar7,plVar9,lVar3);
      bVar12 = iVar4 != 0;
    }
  }
  else {
    bVar12 = true;
  }
  if (bVar12) {
    uVar5 = FUN_140024d60(plVar1,plVar2);
  }
  else {
    uVar11 = param_1 * DAT_141042664 + 1;
    if (((int)uVar11 < 0) || ((uint)(DAT_141042660 * DAT_141042664) < uVar11)) {
      lVar8 = 0;
    }
    else {
      lVar8 = (longlong)(int)uVar11 * 0x5d8 + DAT_141042620;
    }
    uVar11 = param_2 * DAT_141042664 + 1;
    if ((-1 < (int)uVar11) && (uVar11 <= (uint)(DAT_141042660 * DAT_141042664))) {
      lVar10 = (longlong)(int)uVar11 * 0x5d8 + DAT_141042620;
    }
    uVar5 = (ulonglong)
            CONCAT31((int3)((uint)*(int *)(lVar10 + 0x2d0) >> 8),
                     *(int *)(lVar10 + 0x2d0) < *(int *)(lVar8 + 0x2d0));
  }
  return uVar5;
}



/* 1403f3d10  FUN_1403f3d10  size=368 */

/* [analysis] engine; 368 bytes, 103 instrs, 19 branches; callers: 0, callees: 2 */

ulonglong FUN_1403f3d10(int param_1,int param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  uint uVar11;
  bool bVar12;
  
  lVar10 = 0;
  uVar11 = param_1 * DAT_141042664;
  if (((int)uVar11 < 0) || ((uint)(DAT_141042660 * DAT_141042664) < uVar11)) {
    lVar8 = 0;
  }
  else {
    lVar8 = (longlong)(int)uVar11 * 0x5d8 + DAT_141042620;
  }
  uVar11 = param_2 * DAT_141042664;
  if (((int)uVar11 < 0) || ((uint)(DAT_141042660 * DAT_141042664) < uVar11)) {
    lVar6 = 0;
  }
  else {
    lVar6 = (longlong)(int)uVar11 * 0x5d8 + DAT_141042620;
  }
  plVar1 = (longlong *)(lVar6 + 0x270);
  plVar2 = (longlong *)(lVar8 + 0x270);
  plVar9 = plVar1;
  if (7 < *(ulonglong *)(lVar6 + 0x288)) {
    plVar9 = (longlong *)*plVar1;
  }
  lVar3 = *(longlong *)(lVar8 + 0x280);
  plVar7 = plVar2;
  if (7 < *(ulonglong *)(lVar8 + 0x288)) {
    plVar7 = (longlong *)*plVar2;
  }
  if (lVar3 == *(longlong *)(lVar6 + 0x280)) {
    if (lVar3 == 0) {
      bVar12 = false;
    }
    else {
      iVar4 = FUN_14001eda0(plVar7,plVar9,lVar3);
      bVar12 = iVar4 != 0;
    }
  }
  else {
    bVar12 = true;
  }
  if (bVar12) {
    uVar5 = FUN_140024d60(plVar2,plVar1);
  }
  else {
    uVar11 = param_1 * DAT_141042664 + 1;
    if (((int)uVar11 < 0) || ((uint)(DAT_141042660 * DAT_141042664) < uVar11)) {
      lVar8 = 0;
    }
    else {
      lVar8 = (longlong)(int)uVar11 * 0x5d8 + DAT_141042620;
    }
    uVar11 = param_2 * DAT_141042664 + 1;
    if ((-1 < (int)uVar11) && (uVar11 <= (uint)(DAT_141042660 * DAT_141042664))) {
      lVar10 = (longlong)(int)uVar11 * 0x5d8 + DAT_141042620;
    }
    uVar5 = (ulonglong)
            CONCAT31((int3)((uint)*(int *)(lVar10 + 0x2d0) >> 8),
                     *(int *)(lVar8 + 0x2d0) < *(int *)(lVar10 + 0x2d0));
  }
  return uVar5;
}



/* 1403f3e90  FUN_1403f3e90  size=230 */

/* [analysis] engine; 230 bytes, 65 instrs, 12 branches; callers: 0, callees: 1 */

ulonglong FUN_1403f3e90(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  uint uVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  
  lVar4 = 0;
  uVar5 = param_1 * DAT_141036fb4;
  uVar1 = uVar5 + 1;
  if (((int)uVar1 < 0) || ((uint)(DAT_141036fb0 * DAT_141036fb4) < uVar1)) {
    lVar6 = lVar4;
  }
  else {
    lVar6 = (longlong)(int)uVar1 * 0x5d8 + DAT_141036f70;
  }
  uVar7 = param_2 * DAT_141036fb4;
  uVar1 = uVar7 + 1;
  if (((int)uVar1 < 0) || ((uint)(DAT_141036fb0 * DAT_141036fb4) < uVar1)) {
    lVar8 = lVar4;
  }
  else {
    lVar8 = (longlong)(int)uVar1 * 0x5d8 + DAT_141036f70;
  }
  iVar2 = *(int *)(lVar8 + 0x2d0);
  if (*(int *)(lVar6 + 0x2d0) != iVar2) {
    return (ulonglong)CONCAT31((int3)((uint)iVar2 >> 8),iVar2 <= *(int *)(lVar6 + 0x2d0));
  }
  if (((int)uVar5 < 0) || ((uint)(DAT_141036fb0 * DAT_141036fb4) < uVar5)) {
    lVar6 = lVar4;
  }
  else {
    lVar6 = (longlong)(int)uVar5 * 0x5d8 + DAT_141036f70;
  }
  if ((-1 < (int)uVar7) && (uVar7 <= (uint)(DAT_141036fb0 * DAT_141036fb4))) {
    lVar4 = (longlong)(int)uVar7 * 0x5d8 + DAT_141036f70;
  }
  uVar3 = FUN_140024d60(lVar4 + 0x270,lVar6 + 0x270);
  return uVar3;
}



/* 1403f3f80  FUN_1403f3f80  size=228 */

/* [analysis] engine; 228 bytes, 64 instrs, 12 branches; callers: 0, callees: 1 */

ulonglong FUN_1403f3f80(int param_1,int param_2)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  longlong lVar8;
  
  lVar6 = 0;
  uVar4 = param_1 * DAT_141036fb4;
  uVar1 = uVar4 + 1;
  if (((int)uVar1 < 0) || ((uint)(DAT_141036fb0 * DAT_141036fb4) < uVar1)) {
    lVar5 = lVar6;
  }
  else {
    lVar5 = (longlong)(int)uVar1 * 0x5d8 + DAT_141036f70;
  }
  uVar7 = param_2 * DAT_141036fb4;
  uVar1 = uVar7 + 1;
  if (((int)uVar1 < 0) || ((uint)(DAT_141036fb0 * DAT_141036fb4) < uVar1)) {
    lVar8 = lVar6;
  }
  else {
    lVar8 = (longlong)(int)uVar1 * 0x5d8 + DAT_141036f70;
  }
  iVar2 = *(int *)(lVar8 + 0x2d0);
  if (*(int *)(lVar5 + 0x2d0) != iVar2) {
    return (ulonglong)CONCAT31((int3)((uint)iVar2 >> 8),*(int *)(lVar5 + 0x2d0) < iVar2);
  }
  if (((int)uVar4 < 0) || ((uint)(DAT_141036fb0 * DAT_141036fb4) < uVar4)) {
    lVar5 = lVar6;
  }
  else {
    lVar5 = (longlong)(int)uVar4 * 0x5d8 + DAT_141036f70;
  }
  if ((-1 < (int)uVar7) && (uVar7 <= (uint)(DAT_141036fb0 * DAT_141036fb4))) {
    lVar6 = (longlong)(int)uVar7 * 0x5d8 + DAT_141036f70;
  }
  uVar3 = FUN_140024d60(lVar5 + 0x270,lVar6 + 0x270);
  return uVar3;
}



/* 1403f4070  FUN_1403f4070  size=368 */

/* [analysis] engine; 368 bytes, 103 instrs, 19 branches; callers: 0, callees: 2 */

ulonglong FUN_1403f4070(int param_1,int param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  uint uVar11;
  bool bVar12;
  
  lVar10 = 0;
  uVar11 = param_1 * DAT_141036fb4;
  if (((int)uVar11 < 0) || ((uint)(DAT_141036fb0 * DAT_141036fb4) < uVar11)) {
    lVar8 = 0;
  }
  else {
    lVar8 = (longlong)(int)uVar11 * 0x5d8 + DAT_141036f70;
  }
  uVar11 = param_2 * DAT_141036fb4;
  if (((int)uVar11 < 0) || ((uint)(DAT_141036fb0 * DAT_141036fb4) < uVar11)) {
    lVar6 = 0;
  }
  else {
    lVar6 = (longlong)(int)uVar11 * 0x5d8 + DAT_141036f70;
  }
  plVar1 = (longlong *)(lVar6 + 0x270);
  plVar2 = (longlong *)(lVar8 + 0x270);
  plVar9 = plVar1;
  if (7 < *(ulonglong *)(lVar6 + 0x288)) {
    plVar9 = (longlong *)*plVar1;
  }
  lVar3 = *(longlong *)(lVar8 + 0x280);
  plVar7 = plVar2;
  if (7 < *(ulonglong *)(lVar8 + 0x288)) {
    plVar7 = (longlong *)*plVar2;
  }
  if (lVar3 == *(longlong *)(lVar6 + 0x280)) {
    if (lVar3 == 0) {
      bVar12 = false;
    }
    else {
      iVar4 = FUN_14001eda0(plVar7,plVar9,lVar3);
      bVar12 = iVar4 != 0;
    }
  }
  else {
    bVar12 = true;
  }
  if (bVar12) {
    uVar5 = FUN_140024d60(plVar1,plVar2);
  }
  else {
    uVar11 = param_1 * DAT_141036fb4 + 1;
    if (((int)uVar11 < 0) || ((uint)(DAT_141036fb0 * DAT_141036fb4) < uVar11)) {
      lVar8 = 0;
    }
    else {
      lVar8 = (longlong)(int)uVar11 * 0x5d8 + DAT_141036f70;
    }
    uVar11 = param_2 * DAT_141036fb4 + 1;
    if ((-1 < (int)uVar11) && (uVar11 <= (uint)(DAT_141036fb0 * DAT_141036fb4))) {
      lVar10 = (longlong)(int)uVar11 * 0x5d8 + DAT_141036f70;
    }
    uVar5 = (ulonglong)
            CONCAT31((int3)((uint)*(int *)(lVar10 + 0x2d0) >> 8),
                     *(int *)(lVar10 + 0x2d0) < *(int *)(lVar8 + 0x2d0));
  }
  return uVar5;
}



/* 1403f41f0  FUN_1403f41f0  size=368 */

/* [analysis] engine; 368 bytes, 103 instrs, 19 branches; callers: 0, callees: 2 */

ulonglong FUN_1403f41f0(int param_1,int param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  longlong *plVar7;
  longlong lVar8;
  longlong *plVar9;
  longlong lVar10;
  uint uVar11;
  bool bVar12;
  
  lVar10 = 0;
  uVar11 = param_1 * DAT_141036fb4;
  if (((int)uVar11 < 0) || ((uint)(DAT_141036fb0 * DAT_141036fb4) < uVar11)) {
    lVar8 = 0;
  }
  else {
    lVar8 = (longlong)(int)uVar11 * 0x5d8 + DAT_141036f70;
  }
  uVar11 = param_2 * DAT_141036fb4;
  if (((int)uVar11 < 0) || ((uint)(DAT_141036fb0 * DAT_141036fb4) < uVar11)) {
    lVar6 = 0;
  }
  else {
    lVar6 = (longlong)(int)uVar11 * 0x5d8 + DAT_141036f70;
  }
  plVar1 = (longlong *)(lVar6 + 0x270);
  plVar2 = (longlong *)(lVar8 + 0x270);
  plVar9 = plVar1;
  if (7 < *(ulonglong *)(lVar6 + 0x288)) {
    plVar9 = (longlong *)*plVar1;
  }
  lVar3 = *(longlong *)(lVar8 + 0x280);
  plVar7 = plVar2;
  if (7 < *(ulonglong *)(lVar8 + 0x288)) {
    plVar7 = (longlong *)*plVar2;
  }
  if (lVar3 == *(longlong *)(lVar6 + 0x280)) {
    if (lVar3 == 0) {
      bVar12 = false;
    }
    else {
      iVar4 = FUN_14001eda0(plVar7,plVar9,lVar3);
      bVar12 = iVar4 != 0;
    }
  }
  else {
    bVar12 = true;
  }
  if (bVar12) {
    uVar5 = FUN_140024d60(plVar2,plVar1);
  }
  else {
    uVar11 = param_1 * DAT_141036fb4 + 1;
    if (((int)uVar11 < 0) || ((uint)(DAT_141036fb0 * DAT_141036fb4) < uVar11)) {
      lVar8 = 0;
    }
    else {
      lVar8 = (longlong)(int)uVar11 * 0x5d8 + DAT_141036f70;
    }
    uVar11 = param_2 * DAT_141036fb4 + 1;
    if ((-1 < (int)uVar11) && (uVar11 <= (uint)(DAT_141036fb0 * DAT_141036fb4))) {
      lVar10 = (longlong)(int)uVar11 * 0x5d8 + DAT_141036f70;
    }
    uVar5 = (ulonglong)
            CONCAT31((int3)((uint)*(int *)(lVar10 + 0x2d0) >> 8),
                     *(int *)(lVar8 + 0x2d0) < *(int *)(lVar10 + 0x2d0));
  }
  return uVar5;
}



/* 1403f44d0  seShipsManagerCheatsDialog::vfunction5  size=83 */

/* [analysis] engine; 83 bytes, 22 instrs, 4 branches; callers: 0, callees: 1 */

void __thiscall seShipsManagerCheatsDialog::vfunction5(seShipsManagerCheatsDialog *this)

{
  undefined1 *puVar1;
  longlong lVar2;
  undefined8 uVar3;
  int local_res8 [8];
  
  local_res8[0] = DAT_1410423b8;
  lVar2 = DAT_1407e99d8;
  if (DAT_1407e99d8 != 0) {
    if (DAT_1410423b8 < *(int *)(DAT_1407e99d8 + 8)) {
      uVar3 = *(undefined8 *)(DAT_1407e99d8 + 0x18);
    }
    else {
      if (DAT_1410423b8 <= *(int *)(DAT_1407e99d8 + 8)) goto LAB_1403f4508;
      uVar3 = *(undefined8 *)(DAT_1407e99d8 + 0x20);
    }
    lVar2 = FUN_140030f80(DAT_1410423b8,uVar3,local_res8);
  }
LAB_1403f4508:
  puVar1 = &this[4].seDialogWindow_data.field_0x3d0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[4].seDialogWindow_data.field_0x3d0;
  *puVar1 = *puVar1 | -(lVar2 != 0) & 4U;
  return;
}



/* 1403f4530  seShipsManagerCheatsDialog::vfunction6  size=42 */

/* [analysis] engine; 42 bytes, 12 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall seShipsManagerCheatsDialog::vfunction6(seShipsManagerCheatsDialog *this)

{
  (*this->vftablePtr->vfunction3)(this);
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x15])(&(this->seDialogWindow_data).offset_0x8);
  DAT_140850628 = this;
  return;
}



/* 1403f4560  seShipsManagerCheatsDialog::vfunction3  size=172 */

/* [analysis] engine; 172 bytes, 38 instrs, 1 branches; callers: 0, callees: 1 */

void __thiscall seShipsManagerCheatsDialog::vfunction3(seShipsManagerCheatsDialog *this)

{
  code *UNRECOVERED_JUMPTABLE;
  float fVar1;
  float fVar2;
  float extraout_XMM0_Da;
  undefined4 uVar3;
  float extraout_XMM0_Da_00;
  undefined4 uVar4;
  
  fVar2 = DAT_141035d6c;
  fVar1 = DAT_141035d64;
  UNRECOVERED_JUMPTABLE = (code *)(this->seDialogWindow_data).offset_0x8[0x10];
  (*this->vftablePtr->vfunction18)(this);
  uVar3 = FUN_1405eb2b0((fVar2 - extraout_XMM0_Da) * 0.5 + fVar1);
  fVar1 = DAT_141035d60;
  (*this->vftablePtr->vfunction17)(this);
  uVar4 = FUN_1405eb2b0((fVar1 - extraout_XMM0_Da_00) - 70.0);
                    /* WARNING: Could not recover jumptable at 0x0001403f4609. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(&(this->seDialogWindow_data).offset_0x8,uVar4,uVar3);
  return;
}



/* 1403f4620  seShipsManagerCheatsDialog::scalar_deleting_destructor  size=922 */

/* [analysis] engine; 922 bytes, 187 instrs, 8 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

void __thiscall
seShipsManagerCheatsDialog::scalar_deleting_destructor(seShipsManagerCheatsDialog *this)

{
  undefined ***pppuVar1;
  seShipsManagerCheatsDialog *psVar2;
  undefined1 *puVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined *puVar6;
  
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  puVar6 = &DAT_1407f3bec;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,0x43960000,0x43750000,(longlong *)&DAT_1407f3bec,0
            );
  psVar2 = this + 1;
  if (*(longlong *)&this[1].seDialogWindow_data.field_0xe0 == 0) {
    *(undefined ****)&this[1].seDialogWindow_data.field_0xe0 = pppuVar1;
    FUN_140362500(pppuVar1,psVar2);
  }
  FUN_1403492f0(psVar2,&DAT_1407f3bf4,0);
  *(byte *)&this[1].seDialogWindow_data.offset_0x280 =
       *(byte *)&this[1].seDialogWindow_data.offset_0x280 & 0xde | 2;
  this[1].seDialogWindow_data.offset_0x278 = &DAT_1419c0670;
  FUN_140348f70(psVar2);
  puVar3 = &this[1].seDialogWindow_data.field_0x2a8;
  if (*(longlong *)&this[1].seDialogWindow_data.field_0x390 == 0) {
    *(undefined ****)&this[1].seDialogWindow_data.field_0x390 = pppuVar1;
    FUN_140362500(pppuVar1,puVar3);
  }
  FUN_1403492f0(puVar3,&DAT_1407f3bfc,0);
  this[1].seDialogWindow_data.field_0x530 = this[1].seDialogWindow_data.field_0x530 & 0xde | 2;
  *(undefined **)&this[1].seDialogWindow_data.field_0x528 = &DAT_1419c0770;
  FUN_140348f70(puVar3);
  puVar3 = &this[3].seDialogWindow_data.field_0x498;
  if (*(longlong *)&this[3].seDialogWindow_data.field_0x580 == 0) {
    *(undefined ****)&this[3].seDialogWindow_data.field_0x580 = pppuVar1;
    FUN_140362500(pppuVar1,puVar3);
  }
  FUN_1403492f0(puVar3,&DAT_1407f3c04,0);
  this[4].seDialogWindow_data.field_0x160 = this[4].seDialogWindow_data.field_0x160 & 0xde | 2;
  *(undefined **)&this[4].seDialogWindow_data.field_0x158 = &DAT_1419c0970;
  FUN_140348f70(puVar3);
  puVar3 = &this[1].seDialogWindow_data.field_0x558;
  if (*(longlong *)&this[2].seDialogWindow_data.field_0x80 == 0) {
    *(undefined ****)&this[2].seDialogWindow_data.field_0x80 = pppuVar1;
    FUN_140362500(pppuVar1,puVar3);
  }
  FUN_1403492f0(puVar3,&DAT_1407f3c0c,0);
  this[2].seDialogWindow_data.field_0x220 = this[2].seDialogWindow_data.field_0x220 & 0xde | 2;
  *(undefined **)&this[2].seDialogWindow_data.field_0x218 = &DAT_1419c0870;
  FUN_140348f70(puVar3);
  puVar3 = &this[2].seDialogWindow_data.field_0x4f8;
  if (*(longlong *)&this[3].seDialogWindow_data.field_0x20 == 0) {
    *(undefined ****)&this[3].seDialogWindow_data.field_0x20 = pppuVar1;
    FUN_140362500(pppuVar1,puVar3);
  }
  FUN_1403492f0(puVar3,&DAT_1407f3c14,0);
  this[3].seDialogWindow_data.field_0x1c0 = this[3].seDialogWindow_data.field_0x1c0 & 0xde | 2;
  *(undefined **)&this[3].seDialogWindow_data.field_0x1b8 = &DAT_1419c0570;
  FUN_140348f70(puVar3);
  puVar3 = &this[3].seDialogWindow_data.field_0x1c0;
  *puVar3 = *puVar3 | 0x10;
  puVar3 = &this[3].seDialogWindow_data.field_0x1e8;
  if (*(longlong *)&this[3].seDialogWindow_data.field_0x2d0 == 0) {
    *(undefined ****)&this[3].seDialogWindow_data.field_0x2d0 = pppuVar1;
    FUN_140362500(pppuVar1,puVar3);
  }
  FUN_1403492f0(puVar3,&DAT_1407f3c1c,0);
  this[3].seDialogWindow_data.field_0x470 = this[3].seDialogWindow_data.field_0x470 & 0xde | 2;
  *(undefined **)&this[3].seDialogWindow_data.field_0x468 = &DAT_1419c0470;
  FUN_140348f70(puVar3);
  puVar3 = &this[3].seDialogWindow_data.field_0x470;
  *puVar3 = *puVar3 | 0x10;
  puVar3 = &this[2].seDialogWindow_data.field_0x248;
  if (*(longlong *)&this[2].seDialogWindow_data.field_0x330 == 0) {
    *(undefined ****)&this[2].seDialogWindow_data.field_0x330 = pppuVar1;
    FUN_140362500(pppuVar1,puVar3);
  }
  FUN_1403492f0(puVar3,&DAT_1407f3c24,0);
  this[2].seDialogWindow_data.field_0x4d0 = this[2].seDialogWindow_data.field_0x4d0 & 0xde | 2;
  *(undefined **)&this[2].seDialogWindow_data.field_0x4c8 = &DAT_1419c0370;
  FUN_140348f70(puVar3);
  puVar3 = &this[2].seDialogWindow_data.field_0x4d0;
  *puVar3 = *puVar3 | 0x10;
  FUN_140353040(&this[4].seDialogWindow_data.offset_0x188,pppuVar1,0,0,0x430c0000,DAT_140eaf568,
                (ulonglong)puVar6 & 0xffffffffffffff00,&DAT_1407f359c,0);
  lVar4 = *(longlong *)&this[4].seDialogWindow_data.field_0x2e0;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  puVar5 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>::~seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>
                        */
  *puVar5 = &seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>::vftable;
  puVar5[1] = &DAT_141035ba0;
  puVar5[2] = FUN_1403ed4b0;
  *(undefined8 **)&this[4].seDialogWindow_data.field_0x2e0 = puVar5;
  return;
}



/* 1403f49c0  FUN_1403f49c0  size=146 */

/* [analysis] engine; 146 bytes, 41 instrs, 11 branches; callers: 0, callees: 2 */

void FUN_1403f49c0(void)

{
  longlong *plVar1;
  longlong lVar2;
  int local_res8 [8];
  
  lVar2 = DAT_1407e9960;
  if (DAT_1410423bc == -0x80000000) {
    for (; lVar2 != 0; lVar2 = *(longlong *)(lVar2 + 0x158)) {
      if ((*(int *)(lVar2 + 0xa4) == 0) || (*(int *)(lVar2 + 0xa4) == 1)) {
        FUN_140530810(lVar2);
      }
    }
    return;
  }
  local_res8[0] = DAT_1410423bc;
  if (DAT_1407e99d8 == (longlong *)0x0) {
    return;
  }
  if (DAT_1410423bc < (int)DAT_1407e99d8[1]) {
    lVar2 = DAT_1407e99d8[3];
  }
  else {
    plVar1 = DAT_1407e99d8;
    if (DAT_1410423bc <= (int)DAT_1407e99d8[1]) goto LAB_1403f4a40;
    lVar2 = DAT_1407e99d8[4];
  }
  plVar1 = (longlong *)FUN_140030f80(DAT_1410423bc,lVar2,local_res8);
  if (plVar1 == (longlong *)0x0) {
    return;
  }
LAB_1403f4a40:
  if (*plVar1 == 0) {
    return;
  }
  FUN_140530810();
  return;
}



/* 1403f4a60  FUN_1403f4a60  size=510 */

/* [analysis] engine; 510 bytes, 89 instrs, 10 branches; callers: 0, callees: 9 */

void FUN_1403f4a60(void)

{
  undefined *puVar1;
  undefined8 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar6 = DAT_1419f8a80;
  if (((DAT_1419f8bd8 == '\0') && (DAT_1419f89f8 == 7)) && (DAT_1419f8a80 != 0)) {
    if (DAT_1419f8f78 == '\0') {
      FUN_14052cfc0(DAT_1419f8a80 + 0x690,&DAT_1419f8d90);
      FUN_14052d610(lVar6);
    }
    else {
      FUN_1405200f0(DAT_1419f8a80);
      if ((*(uint *)(lVar6 + 0xb8) & 0xff0000) == 0) {
        *(undefined1 *)(lVar6 + 0xbb) = 0;
        *(undefined8 *)(lVar6 + 0xe8c) = 0;
        *(undefined8 *)(lVar6 + 0xe84) = 0;
        *(undefined8 *)(lVar6 + 0xe7c) = 0;
        *(uint *)(lVar6 + 0xac) = *(uint *)(lVar6 + 0xac) & 0xfffff7ff;
        *(ulonglong *)(lVar6 + 0xb8) = *(ulonglong *)(lVar6 + 0xb8) & 0xffffffa9ff000fff;
        *(undefined4 *)(lVar6 + 0xc18) = 0;
        *(undefined8 *)(lVar6 + 0xe94) = 0;
        *(undefined4 *)(lVar6 + 0xb4) = 1;
        FUN_140536930(lVar6 + 0x690);
        *(undefined4 *)(lVar6 + 0x6b0) = 8;
        lVar7 = -1;
        do {
          lVar7 = lVar7 + 1;
        } while (*(short *)(DAT_1407f3d34 + lVar7 * 2) != 0);
        FUN_140018ff0(lVar6 + 0x690);
        uVar2 = DAT_1419d46d8;
        puVar1 = PTR_DAT_14075eba8;
        *(undefined8 *)(lVar6 + 0x858) = DAT_1419d46d0;
        *(undefined8 *)(lVar6 + 0x860) = uVar2;
        uVar5 = DAT_1419d46e8._4_4_;
        uVar4 = (undefined4)DAT_1419d46e8;
        uVar3 = DAT_1419d46e0._4_4_;
        *(undefined4 *)(lVar6 + 0x868) = (undefined4)DAT_1419d46e0;
        *(undefined4 *)(lVar6 + 0x86c) = uVar3;
        *(undefined4 *)(lVar6 + 0x870) = uVar4;
        *(undefined4 *)(lVar6 + 0x874) = uVar5;
        uVar5 = DAT_1419d46f8._4_4_;
        uVar4 = (undefined4)DAT_1419d46f8;
        uVar3 = DAT_1419d46f0._4_4_;
        *(undefined4 *)(lVar6 + 0x878) = (undefined4)DAT_1419d46f0;
        *(undefined4 *)(lVar6 + 0x87c) = uVar3;
        *(undefined4 *)(lVar6 + 0x880) = uVar4;
        *(undefined4 *)(lVar6 + 0x884) = uVar5;
        FUN_140525e80(lVar6 + 0x690,puVar1 + 0x1750,lVar6);
        puVar1 = PTR_DAT_14075eba8;
        if (*(double *)(lVar6 + 0x918) != 0.0) {
          *(ulonglong *)(lVar6 + 0xb8) = *(ulonglong *)(lVar6 + 0xb8) | 0x10000;
          *(double *)(lVar6 + 0xe9c) = *(double *)(lVar6 + 0x918);
          *(undefined8 *)(lVar6 + 0xec4) = 0;
          *(undefined8 *)(lVar6 + 0xecc) = 0;
          *(double *)(lVar6 + 0xe94) = (double)*(float *)(lVar6 + 200) * 3.240779289444365e-14 + 0.0
          ;
          FUN_14051dcd0(lVar6,puVar1 + 0x1750);
          FUN_140522a50(lVar6,0);
        }
      }
      else {
        FUN_1405209a0();
      }
    }
    *(uint *)(lVar6 + 0xac) = *(uint *)(lVar6 + 0xac) & 0xffff4fff;
    *(uint *)(lVar6 + 0xac) = *(uint *)(lVar6 + 0xac) | 0x4000;
  }
  return;
}



/* 1403f4c70  FUN_1403f4c70  size=136 */

/* [analysis] engine; 136 bytes, 31 instrs, 6 branches; callers: 0, callees: 4 */

void FUN_1403f4c70(void)

{
  longlong lVar1;
  char cVar2;
  
  lVar1 = DAT_1419f8a80;
  if ((((DAT_1419f8bd8 == '\0') && (DAT_1419f89f8 == 7)) && (DAT_1419f8a80 != 0)) &&
     (cVar2 = FUN_14004fa30(DAT_1419f8a80), cVar2 != '\0')) {
    if (DAT_1419f8f78 == '\0') {
      FUN_14052cfc0(lVar1 + 0x690,&DAT_1419f8d90);
      FUN_14052d0e0(lVar1,0);
    }
    else {
      FUN_14052d310(lVar1);
    }
    *(uint *)(lVar1 + 0xac) = *(uint *)(lVar1 + 0xac) & 0xffff8fff;
    *(uint *)(lVar1 + 0xac) = *(uint *)(lVar1 + 0xac) | 0x8000;
  }
  return;
}



/* 1403f4d00  FUN_1403f4d00  size=91 */

/* [analysis] engine; 91 bytes, 23 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 1 */

void FUN_1403f4d00(longlong *param_1)

{
  if (DAT_1407eb960 != 0) {
    thunk_FUN_14014aa00(DAT_1407eb960,8);
  }
  DAT_1407eb960 = 0;
  if (DAT_1407e9974 == 0) {
    (**(code **)(*param_1 + 0x28))(param_1);
    *(undefined4 *)(param_1 + 0x1905) = 0;
    FUN_1403ed890(param_1,1);
    return;
  }
  return;
}



/* 1403f4d70  FUN_1403f4d70  size=56 */

/* [analysis] engine; 56 bytes, 12 instrs, 1 branches; callers: 0, callees: 2 */

void FUN_1403f4d70(void)

{
  FUN_1403ed890(&DAT_141035ba0,1);
  if (DAT_141042660 <= DAT_14104269c) {
    DAT_14104269c = DAT_141042660 - 1;
  }
  FUN_1403ed630(&DAT_141035ba0);
  return;
}



/* 1403f4db0  seShipEditor::vfunction5  size=7932 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 7932 bytes, 1702 instrs, 191 branches; api: FUN_14014aa00; text: "+0.1" "-0.1"
   "+0.01" "-0.01"; callers: 0, callees: 19 */

void __thiscall seShipEditor::vfunction5(seShipEditor *this)

{
  undefined1 *puVar1;
  undefined4 *puVar2;
  uint *puVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  double dVar10;
  double dVar11;
  int iVar12;
  int iVar13;
  seShipEditor_vftable *psVar14;
  undefined **ppuVar15;
  int *piVar16;
  double dVar17;
  double dVar18;
  char cVar19;
  byte bVar20;
  double *pdVar21;
  undefined8 uVar22;
  undefined8 *puVar23;
  byte bVar24;
  byte bVar25;
  char cVar26;
  wchar_t *pwVar27;
  wchar_t *pwVar28;
  longlong lVar29;
  longlong lVar30;
  bool bVar31;
  bool bVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  undefined4 uVar36;
  uint uVar37;
  uint uVar38;
  uint uVar39;
  uint uVar40;
  double dVar41;
  undefined1 auStackY_218 [32];
  float local_170;
  float local_16c;
  float local_168;
  undefined1 local_158 [80];
  double local_108;
  double dStack_100;
  double local_f8;
  ulonglong uStack_f0;
  vfunction12 *local_e8;
  vfunction12 *pvStack_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  ulonglong local_c8;
  
  local_c8 = DAT_140759980 ^ (ulonglong)auStackY_218;
  cVar19 = (*this->vftablePtr->vfunction9)(this);
  if (cVar19 == '\0') {
    return;
  }
  psVar14 = this[1].vftablePtr;
  if (psVar14 == (seShipEditor_vftable *)0x0) {
    return;
  }
  iVar12 = *(int *)&this[1].seDialogWindow_data.field_0x38;
  puVar1 = &this[0xc].seDialogWindow_data.field_0x338;
  *puVar1 = *puVar1 & 0xfb;
  bVar20 = 0;
  if (iVar12 == 1) {
    bVar20 = 4;
  }
  puVar1 = &this[0xc].seDialogWindow_data.field_0x338;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0xd].seDialogWindow_data.field_0x588;
  *puVar1 = *puVar1 & 0xfb;
  bVar20 = 0;
  if (iVar12 == 2) {
    bVar20 = 4;
  }
  puVar1 = &this[0xd].seDialogWindow_data.field_0x588;
  *puVar1 = *puVar1 | bVar20;
  bVar20 = 0;
  if (iVar12 == 3) {
    bVar20 = 4;
  }
  puVar1 = &this[0xd].seDialogWindow_data.field_0x28;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0xd].seDialogWindow_data.field_0x28;
  *puVar1 = *puVar1 | bVar20;
  puVar23 = &this[0xe].seDialogWindow_data.offset_0x278;
  *(byte *)puVar23 = *(byte *)puVar23 & 0xfb;
  bVar25 = 0;
  if (iVar12 == 4) {
    bVar25 = 4;
  }
  puVar23 = &this[0xe].seDialogWindow_data.offset_0x278;
  *(byte *)puVar23 = *(byte *)puVar23 | bVar25;
  if ((iVar12 == 1) || (iVar12 == 2)) {
    bVar25 = 0;
  }
  else {
    bVar25 = 4;
  }
  puVar1 = &this[0xe].seDialogWindow_data.field_0x238;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0xe].seDialogWindow_data.field_0x238;
  *puVar1 = *puVar1 | bVar25;
  puVar1 = &this[0xe].seDialogWindow_data.field_0x528;
  *puVar1 = *puVar1 & 0xfb;
  bVar25 = 0;
  if (iVar12 == 5) {
    bVar25 = 4;
  }
  puVar1 = &this[0xe].seDialogWindow_data.field_0x528;
  *puVar1 = *puVar1 | bVar25;
  bVar25 = 0;
  if (1 < iVar12 - 1U) {
    bVar25 = 4;
  }
  puVar1 = &this[0xe].seDialogWindow_data.field_0x4e8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0xe].seDialogWindow_data.field_0x4e8;
  *puVar1 = *puVar1 | bVar25;
  puVar1 = &this[0xf].seDialogWindow_data.field_0x218;
  *puVar1 = *puVar1 & 0xfb;
  bVar25 = 0;
  if (iVar12 == 6) {
    bVar25 = 4;
  }
  puVar1 = &this[0xf].seDialogWindow_data.field_0x218;
  *puVar1 = *puVar1 | bVar25;
  bVar25 = 0;
  if (1 < iVar12 - 1U) {
    bVar25 = 4;
  }
  puVar1 = &this[0xf].seDialogWindow_data.field_0x1d8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0xf].seDialogWindow_data.field_0x1d8;
  *puVar1 = *puVar1 | bVar25;
  puVar1 = &this[0xd].seDialogWindow_data.field_0x298;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0xd].seDialogWindow_data.field_0x298;
  *puVar1 = *puVar1 | bVar20;
  bVar25 = this[0xb].seDialogWindow_data.field_0x590;
  cVar19 = this[1].seDialogWindow_data.field_0x3c;
  this[0xb].seDialogWindow_data.field_0x590 = (cVar19 << 3 ^ bVar25) & 8 ^ bVar25;
  puVar1 = &this[0x10].seDialogWindow_data.field_0x178;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x10].seDialogWindow_data.field_0x178;
  *puVar1 = *puVar1 | bVar20;
  if ((cVar19 == '\0') && (iVar12 - 1U < 2)) {
    bVar20 = 8;
  }
  else {
    bVar20 = 0;
  }
  bVar25 = this[0x11].seDialogWindow_data.field_0x440;
  this[0x11].seDialogWindow_data.field_0x440 = bVar25 & 0xf7 | bVar20;
  if ((iVar12 == 2) && ('\0' < *(char *)((longlong)&psVar14[0x1b].vfunction9 + 5))) {
    bVar24 = 4;
  }
  else {
    bVar24 = 0;
  }
  this[0x11].seDialogWindow_data.field_0x440 = bVar25 & 0xf3 | bVar20 | bVar24;
  if ((cVar19 == '\0') && (iVar12 - 3U < 2)) {
    bVar20 = 8;
  }
  else {
    bVar20 = 0;
  }
  bVar25 = this[0x13].seDialogWindow_data.field_0x148;
  this[0x13].seDialogWindow_data.field_0x148 = bVar25 & 0xf7 | bVar20;
  if ((iVar12 == 4) && (0 < *(int *)(*(longlong *)&this[1].seDialogWindow_data.field_0x10 + 0x60)))
  {
    bVar24 = 4;
  }
  else {
    bVar24 = 0;
  }
  this[0x13].seDialogWindow_data.field_0x148 = bVar25 & 0xf3 | bVar20 | bVar24;
  if (((cVar19 == '\0') && ((iVar12 - 3U & 0xfffffffc) == 0)) && (iVar12 != 4)) {
    bVar20 = 8;
  }
  else {
    bVar20 = 0;
  }
  bVar25 = this[0x14].seDialogWindow_data.field_0x410;
  this[0x14].seDialogWindow_data.field_0x410 = bVar25 & 0xf7 | bVar20;
  if ((iVar12 - 5U < 2) &&
     (0 < *(int *)(*(longlong *)&this[1].seDialogWindow_data.field_0x10 + 0x70))) {
    bVar24 = 4;
  }
  else {
    bVar24 = 0;
  }
  this[0x14].seDialogWindow_data.field_0x410 = bVar25 & 0xf3 | bVar20 | bVar24;
  bVar20 = 0;
  if (iVar12 == 2) {
    bVar20 = 8;
  }
  bVar25 = *(byte *)&this[0x16].seDialogWindow_data.offset_0x118;
  *(byte *)&this[0x16].seDialogWindow_data.offset_0x118 = bVar20 | bVar25 & 0xf7;
  if ((iVar12 == 2) && ('\0' < *(char *)((longlong)&this[1].vftablePtr[0x1b].vfunction9 + 5))) {
    bVar24 = 4;
  }
  else {
    bVar24 = 0;
  }
  *(byte *)&this[0x16].seDialogWindow_data.offset_0x118 = bVar20 | bVar25 & 0xf3 | bVar24;
  bVar20 = 0;
  if (iVar12 == 4) {
    bVar20 = 8;
  }
  bVar25 = this[0x17].seDialogWindow_data.field_0x3e0;
  bVar24 = bVar25 & 0xf7 | bVar20;
  this[0x17].seDialogWindow_data.field_0x3e0 = bVar24;
  if ((iVar12 == 4) && (0 < *(int *)(*(longlong *)&this[1].seDialogWindow_data.field_0x10 + 0x60)))
  {
    this[0x17].seDialogWindow_data.field_0x3e0 = bVar24 | 4;
    puVar1 = &this[0x1a].seDialogWindow_data.field_0x3b0;
    *puVar1 = *puVar1 & 0xf7;
    *puVar1 = *puVar1 | bVar20;
    bVar25 = *puVar1;
LAB_1403f50ff:
    if (*(int *)(*(longlong *)&this[1].seDialogWindow_data.field_0x10 + 0x60) < 1)
    goto LAB_1403f5124;
    this[0x1a].seDialogWindow_data.field_0x3b0 = bVar25 | 4;
    puVar1 = &this[0x1c].seDialogWindow_data.field_0xb8;
    *puVar1 = *puVar1 & 0xf7;
    *puVar1 = *puVar1 | bVar20;
    bVar20 = *puVar1;
LAB_1403f5140:
    if ((*(int *)(*(longlong *)&this[1].seDialogWindow_data.field_0x10 + 0x60) < 1) ||
       (*(int *)&this[0x1a].seDialogWindow_data.field_0x3c4 < 1)) goto LAB_1403f515c;
    bVar25 = 4;
  }
  else {
    this[0x17].seDialogWindow_data.field_0x3e0 = bVar25 & 0xf3 | bVar20;
    puVar1 = &this[0x1a].seDialogWindow_data.field_0x3b0;
    bVar25 = *puVar1 & 0xf7 | bVar20;
    *puVar1 = bVar25;
    if (iVar12 == 4) goto LAB_1403f50ff;
LAB_1403f5124:
    this[0x1a].seDialogWindow_data.field_0x3b0 = bVar25 & 0xfb;
    puVar1 = &this[0x1c].seDialogWindow_data.field_0xb8;
    bVar20 = *puVar1 & 0xf7 | bVar20;
    *puVar1 = bVar20;
    if (iVar12 == 4) goto LAB_1403f5140;
LAB_1403f515c:
    bVar25 = 0;
  }
  this[0x1c].seDialogWindow_data.field_0xb8 = bVar20 & 0xfb | bVar25;
  bVar20 = 0;
  if (iVar12 == 4) {
    bVar20 = 8;
  }
  bVar25 = this[0x1f].seDialogWindow_data.field_0x380;
  this[0x1f].seDialogWindow_data.field_0x380 = bVar20 | bVar25 & 0xf7;
  if ((iVar12 == 4) && (0 < *(int *)(*(longlong *)&this[1].seDialogWindow_data.field_0x10 + 0x60)))
  {
    bVar24 = 4;
  }
  else {
    bVar24 = 0;
  }
  this[0x1f].seDialogWindow_data.field_0x380 = bVar20 | bVar25 & 0xf3 | bVar24;
  bVar20 = 0;
  if (iVar12 == 4) {
    bVar20 = 8;
  }
  bVar25 = this[0x23].seDialogWindow_data.field_0x88;
  this[0x23].seDialogWindow_data.field_0x88 = bVar20 | bVar25 & 0xf7;
  if ((iVar12 == 4) && (0 < *(int *)(*(longlong *)&this[1].seDialogWindow_data.field_0x10 + 0x60)))
  {
    bVar24 = 4;
  }
  else {
    bVar24 = 0;
  }
  this[0x23].seDialogWindow_data.field_0x88 = bVar20 | bVar25 & 0xf3 | bVar24;
  bVar20 = 0;
  if (iVar12 == 4) {
    bVar20 = 8;
  }
  bVar25 = this[0x26].seDialogWindow_data.field_0x350;
  this[0x26].seDialogWindow_data.field_0x350 = bVar20 | bVar25 & 0xf7;
  if ((iVar12 == 4) && (0 < *(int *)(*(longlong *)&this[1].seDialogWindow_data.field_0x10 + 0x60)))
  {
    bVar24 = 4;
  }
  else {
    bVar24 = 0;
  }
  this[0x26].seDialogWindow_data.field_0x350 = bVar20 | bVar25 & 0xf3 | bVar24;
  bVar20 = 0;
  if (iVar12 == 4) {
    bVar20 = 8;
  }
  bVar25 = this[0x27].seDialogWindow_data.field_0x350;
  this[0x27].seDialogWindow_data.field_0x350 = bVar20 | bVar25 & 0xf7;
  if ((iVar12 == 4) && (0 < *(int *)(*(longlong *)&this[1].seDialogWindow_data.field_0x10 + 0x60)))
  {
    bVar24 = 4;
  }
  else {
    bVar24 = 0;
  }
  this[0x27].seDialogWindow_data.field_0x350 = bVar20 | bVar25 & 0xf3 | bVar24;
  bVar20 = 0;
  if (iVar12 == 4) {
    bVar20 = 8;
  }
  bVar25 = this[0x19].seDialogWindow_data.field_0xe8;
  bVar24 = bVar20 | bVar25 & 0xf7;
  this[0x19].seDialogWindow_data.field_0xe8 = bVar24;
  if ((iVar12 == 4) && (0 < *(int *)(*(longlong *)&this[1].seDialogWindow_data.field_0x10 + 0x60)))
  {
    this[0x19].seDialogWindow_data.field_0xe8 = bVar24 | 4;
LAB_1403f52a9:
    puVar1 = &this[0x28].seDialogWindow_data.field_0x48;
    *puVar1 = *puVar1 & 0xf7;
    bVar20 = *puVar1;
LAB_1403f52b6:
    bVar25 = 0;
  }
  else {
    this[0x19].seDialogWindow_data.field_0xe8 = bVar20 | bVar25 & 0xf3;
    if (1 < iVar12 - 5U) goto LAB_1403f52a9;
    puVar1 = &this[0x28].seDialogWindow_data.field_0x48;
    bVar20 = *puVar1 | 8;
    *puVar1 = bVar20;
    if (((iVar12 != 5) && (iVar12 != 6)) ||
       (*(int *)(*(longlong *)&this[1].seDialogWindow_data.field_0x10 + 0x70) < 1))
    goto LAB_1403f52b6;
    bVar25 = 4;
  }
  this[0x28].seDialogWindow_data.field_0x48 = bVar20 & 0xfb | bVar25;
  bVar20 = 0;
  if (iVar12 != 1) {
    bVar20 = 8;
  }
  bVar25 = this[9].seDialogWindow_data.field_0x570;
  this[9].seDialogWindow_data.field_0x570 = bVar20 | bVar25 & 0xf7;
  if (iVar12 == 3) {
LAB_1403f5335:
    bVar24 = 4;
  }
  else {
    if (iVar12 == 4) {
      iVar13 = *(int *)(*(longlong *)&this[1].seDialogWindow_data.field_0x10 + 0x60);
LAB_1403f532f:
      if (0 < iVar13) goto LAB_1403f5335;
    }
    else if (iVar12 - 5U < 2) {
      iVar13 = *(int *)(*(longlong *)&this[1].seDialogWindow_data.field_0x10 + 0x70);
      goto LAB_1403f532f;
    }
    bVar24 = 0;
  }
  this[9].seDialogWindow_data.field_0x570 = bVar20 | bVar25 & 0xf3 | bVar24;
  if ((iVar12 == 2) || (iVar12 - 4U < 3)) {
    puVar1 = &this[10].seDialogWindow_data.field_0x298;
    bVar20 = *puVar1 | 8;
    *puVar1 = bVar20;
    if (iVar12 == 2) {
      cVar19 = *(char *)((longlong)&this[1].vftablePtr[0x1b].vfunction9 + 5);
      if ((cVar19 < '\x01') || ('\a' < cVar19)) {
LAB_1403f53e1:
        bVar25 = 0;
        goto LAB_1403f5393;
      }
    }
    else {
      if (iVar12 == 4) {
        iVar13 = *(int *)(*(longlong *)&this[1].seDialogWindow_data.field_0x10 + 0x60);
      }
      else {
        if ((iVar12 != 6) && (iVar12 != 5)) goto LAB_1403f53e1;
        iVar13 = *(int *)(*(longlong *)&this[1].seDialogWindow_data.field_0x10 + 0x70);
      }
      if (iVar13 < 1) goto LAB_1403f53e1;
    }
    bVar25 = 4;
  }
  else {
    puVar1 = &this[10].seDialogWindow_data.field_0x298;
    *puVar1 = *puVar1 & 0xf7;
    bVar20 = *puVar1;
    bVar25 = 0;
  }
LAB_1403f5393:
  this[10].seDialogWindow_data.field_0x298 = bVar20 & 0xfb | bVar25;
  if ((iVar12 == 2) || (iVar12 - 4U < 3)) {
    puVar1 = &this[10].seDialogWindow_data.field_0x580;
    bVar20 = *puVar1 | 8;
    *puVar1 = bVar20;
    if (iVar12 == 2) {
      if ('\a' < *(char *)((longlong)&this[1].vftablePtr[0x1b].vfunction9 + 5)) {
LAB_1403f5441:
        bVar25 = 0;
        goto LAB_1403f540d;
      }
    }
    else if (((iVar12 != 4) && (iVar12 != 6)) && (iVar12 != 5)) goto LAB_1403f5441;
    bVar25 = 4;
  }
  else {
    puVar1 = &this[10].seDialogWindow_data.field_0x580;
    *puVar1 = *puVar1 & 0xf7;
    bVar20 = *puVar1;
    bVar25 = 0;
  }
LAB_1403f540d:
  this[10].seDialogWindow_data.field_0x580 = bVar20 & 0xfb | bVar25;
  if ((iVar12 == 2) || (iVar12 - 4U < 3)) {
    puVar1 = &this[0xb].seDialogWindow_data.field_0x2a8;
    bVar20 = *puVar1 | 8;
    *puVar1 = bVar20;
    if (iVar12 == 2) {
      cVar19 = *(char *)((longlong)&this[1].vftablePtr[0x1b].vfunction9 + 5);
      bVar32 = cVar19 < '\0';
      bVar31 = cVar19 == '\0';
LAB_1403f5490:
      if (!bVar31 && !bVar32) {
        bVar25 = 4;
        goto LAB_1403f549a;
      }
    }
    else {
      if (iVar12 == 4) {
        iVar13 = *(int *)(*(longlong *)&this[1].seDialogWindow_data.field_0x10 + 0x60);
        bVar32 = iVar13 < 0;
        bVar31 = iVar13 == 0;
        goto LAB_1403f5490;
      }
      if ((iVar12 == 6) || (iVar12 == 5)) {
        iVar13 = *(int *)(*(longlong *)&this[1].seDialogWindow_data.field_0x10 + 0x70);
        bVar32 = iVar13 < 0;
        bVar31 = iVar13 == 0;
        goto LAB_1403f5490;
      }
    }
    bVar25 = 0;
  }
  else {
    puVar1 = &this[0xb].seDialogWindow_data.field_0x2a8;
    *puVar1 = *puVar1 & 0xf7;
    bVar20 = *puVar1;
    bVar25 = 0;
  }
LAB_1403f549a:
  this[0xb].seDialogWindow_data.field_0x2a8 = bVar20 & 0xfb | bVar25;
  if ((iVar12 == 1) && (cVar19 = FUN_14052d910(), cVar19 != '\0')) {
    bVar20 = 8;
  }
  else {
    bVar20 = 0;
  }
  puVar1 = &this[0x33].seDialogWindow_data.field_0x2b8;
  *puVar1 = *puVar1 & 0xf7;
  puVar1 = &this[0x33].seDialogWindow_data.field_0x2b8;
  *puVar1 = *puVar1 | bVar20;
  bVar20 = 0;
  if (iVar12 == 1) {
    bVar20 = 8;
  }
  puVar2 = &this[0x33].seDialogWindow_data.offset_0x5a0;
  *(byte *)puVar2 = *(byte *)puVar2 & 0xf7;
  puVar2 = &this[0x33].seDialogWindow_data.offset_0x5a0;
  *(byte *)puVar2 = *(byte *)puVar2 | bVar20;
  puVar1 = &this[0x34].seDialogWindow_data.field_0x2c8;
  *puVar1 = *puVar1 & 0xf7;
  puVar1 = &this[0x34].seDialogWindow_data.field_0x2c8;
  *puVar1 = *puVar1 | bVar20;
  if (iVar12 - 1U < 3) {
    puVar1 = &this[0xf].seDialogWindow_data.field_0x488;
    *puVar1 = *puVar1 | 8;
    if (iVar12 != 2) goto LAB_1403f550b;
LAB_1403f5517:
    bVar20 = 8;
  }
  else {
    puVar1 = &this[0xf].seDialogWindow_data.field_0x488;
    *puVar1 = *puVar1 & 0xf7;
LAB_1403f550b:
    if (iVar12 - 4U < 3) goto LAB_1403f5517;
    bVar20 = 0;
  }
  puVar1 = &this[0x35].seDialogWindow_data.field_0x2c8;
  *puVar1 = *puVar1 & 0xf7;
  puVar1 = &this[0x35].seDialogWindow_data.field_0x2c8;
  *puVar1 = *puVar1 | bVar20;
  if (iVar12 == 3) {
    ppuVar15 = this[1].seDialogWindow_data.offset_0x8;
LAB_1403f5534:
    if (ppuVar15 == (undefined **)0x0) goto LAB_1403f5536;
LAB_1403f5567:
    cVar19 = '\x01';
  }
  else {
    if (iVar12 == 4) {
      ppuVar15 = *(undefined ***)&this[1].seDialogWindow_data.field_0x18;
      goto LAB_1403f5534;
    }
    if ((iVar12 == 5) && (*(longlong *)&this[1].seDialogWindow_data.field_0x20 != 0))
    goto LAB_1403f5567;
LAB_1403f5536:
    cVar19 = '\0';
  }
  if (iVar12 == 1) {
LAB_1403f557d:
    bVar32 = true;
  }
  else {
    if (iVar12 == 2) {
      lVar29 = this[1].seDialogWindow_data.offset_0x0;
LAB_1403f5577:
      if (lVar29 != 0) goto LAB_1403f557d;
    }
    else if (iVar12 == 6) {
      lVar29 = *(longlong *)&this[1].seDialogWindow_data.field_0x20;
      goto LAB_1403f5577;
    }
    bVar32 = false;
  }
  if ((cVar19 != '\0') || (bVar32)) {
    cVar26 = '\x01';
  }
  else {
    cVar26 = '\0';
  }
  bVar20 = cVar26 << 2;
  puVar1 = &this[0x42].seDialogWindow_data.field_0x398;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x42].seDialogWindow_data.field_0x398;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x2f].seDialogWindow_data.field_0x3a0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x2f].seDialogWindow_data.field_0x3a0;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x2f].seDialogWindow_data.field_0x78;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x2f].seDialogWindow_data.field_0x78;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x2e].seDialogWindow_data.field_0x310;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x2e].seDialogWindow_data.field_0x310;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x40].seDialogWindow_data.field_0x378;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x40].seDialogWindow_data.field_0x378;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x3e].seDialogWindow_data.field_0x358;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x3e].seDialogWindow_data.field_0x358;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x3c].seDialogWindow_data.field_0x338;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x3c].seDialogWindow_data.field_0x338;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x41].seDialogWindow_data.field_0xa0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x41].seDialogWindow_data.field_0xa0;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x3f].seDialogWindow_data.field_0x80;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x3f].seDialogWindow_data.field_0x80;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x3d].seDialogWindow_data.field_0x60;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x3d].seDialogWindow_data.field_0x60;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x41].seDialogWindow_data.field_0x388;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x41].seDialogWindow_data.field_0x388;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x3f].seDialogWindow_data.field_0x368;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x3f].seDialogWindow_data.field_0x368;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x3d].seDialogWindow_data.field_0x348;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x3d].seDialogWindow_data.field_0x348;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x42].seDialogWindow_data.field_0xb0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x42].seDialogWindow_data.field_0xb0;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x40].seDialogWindow_data.field_0x90;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x40].seDialogWindow_data.field_0x90;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x3e].seDialogWindow_data.field_0x70;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x3e].seDialogWindow_data.field_0x70;
  *puVar1 = *puVar1 | bVar20;
  if (cVar26 == '\0') {
    *(undefined4 *)&this[0x2f].seDialogWindow_data.field_0x408 = 0;
    *(undefined4 *)&this[0x2f].seDialogWindow_data.field_0xe0 = 0;
    *(undefined4 *)&this[0x2e].seDialogWindow_data.field_0x378 = 0;
  }
  if ((cVar19 != '\0') || (cVar26 = '\0', bVar32)) {
    cVar26 = '\x01';
  }
  bVar20 = cVar26 << 2;
  puVar1 = &this[0x49].seDialogWindow_data.field_0x120;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x49].seDialogWindow_data.field_0x120;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x32].seDialogWindow_data.field_0x550;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x32].seDialogWindow_data.field_0x550;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x32].seDialogWindow_data.field_0x228;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x32].seDialogWindow_data.field_0x228;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x31].seDialogWindow_data.field_0x4c0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x31].seDialogWindow_data.field_0x4c0;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x47].seDialogWindow_data.field_0x100;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x47].seDialogWindow_data.field_0x100;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x45].seDialogWindow_data.field_0xe0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x45].seDialogWindow_data.field_0xe0;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x43].seDialogWindow_data.field_0xc0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x43].seDialogWindow_data.field_0xc0;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x47].seDialogWindow_data.field_0x3e8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x47].seDialogWindow_data.field_0x3e8;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x45].seDialogWindow_data.field_0x3c8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x45].seDialogWindow_data.field_0x3c8;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x43].seDialogWindow_data.field_0x3a8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x43].seDialogWindow_data.field_0x3a8;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x48].seDialogWindow_data.field_0x110;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x48].seDialogWindow_data.field_0x110;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x46].seDialogWindow_data.field_0xf0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x46].seDialogWindow_data.field_0xf0;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x44].seDialogWindow_data.field_0xd0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x44].seDialogWindow_data.field_0xd0;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x48].seDialogWindow_data.field_0x3f8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x48].seDialogWindow_data.field_0x3f8;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x46].seDialogWindow_data.field_0x3d8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x46].seDialogWindow_data.field_0x3d8;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x44].seDialogWindow_data.field_0x3b8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x44].seDialogWindow_data.field_0x3b8;
  *puVar1 = *puVar1 | bVar20;
  if (cVar26 == '\0') {
    *(undefined4 *)&this[0x33].vftablePtr = 0;
    *(undefined4 *)&this[0x32].seDialogWindow_data.field_0x290 = 0;
    *(undefined4 *)&this[0x31].seDialogWindow_data.field_0x528 = 0;
  }
  bVar20 = cVar19 << 2;
  puVar1 = &this[0x3c].seDialogWindow_data.field_0x50;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x3c].seDialogWindow_data.field_0x50;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x31].seDialogWindow_data.field_0x198;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x31].seDialogWindow_data.field_0x198;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x30].seDialogWindow_data.field_0x430;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x30].seDialogWindow_data.field_0x430;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x30].seDialogWindow_data.field_0x108;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x30].seDialogWindow_data.field_0x108;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x3a].seDialogWindow_data.field_0x30;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x3a].seDialogWindow_data.field_0x30;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x38].seDialogWindow_data.field_0x10;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x38].seDialogWindow_data.field_0x10;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x35].seDialogWindow_data.offset_0x5b0;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x35].seDialogWindow_data.offset_0x5b0;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x3a].seDialogWindow_data.field_0x318;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x3a].seDialogWindow_data.field_0x318;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x38].seDialogWindow_data.field_0x2f8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x38].seDialogWindow_data.field_0x2f8;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x36].seDialogWindow_data.field_0x2d8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x36].seDialogWindow_data.field_0x2d8;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x3b].seDialogWindow_data.field_0x40;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x3b].seDialogWindow_data.field_0x40;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x39].seDialogWindow_data.field_0x20;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x39].seDialogWindow_data.field_0x20;
  *puVar1 = *puVar1 | bVar20;
  *(byte *)&this[0x37].seDialogWindow_data.offset_0x0 =
       *(byte *)&this[0x37].seDialogWindow_data.offset_0x0 & 0xfb;
  *(byte *)&this[0x37].seDialogWindow_data.offset_0x0 =
       *(byte *)&this[0x37].seDialogWindow_data.offset_0x0 | bVar20;
  puVar1 = &this[0x3b].seDialogWindow_data.field_0x328;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x3b].seDialogWindow_data.field_0x328;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x39].seDialogWindow_data.field_0x308;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x39].seDialogWindow_data.field_0x308;
  *puVar1 = *puVar1 | bVar20;
  puVar1 = &this[0x37].seDialogWindow_data.field_0x2e8;
  *puVar1 = *puVar1 & 0xfb;
  puVar1 = &this[0x37].seDialogWindow_data.field_0x2e8;
  *puVar1 = *puVar1 | bVar20;
  if (cVar19 == '\0') {
    *(undefined4 *)&this[0x31].seDialogWindow_data.field_0x200 = 0x3f800000;
    *(undefined4 *)&this[0x30].seDialogWindow_data.field_0x498 = 0x3f800000;
    *(undefined4 *)&this[0x30].seDialogWindow_data.field_0x170 = 0x3f800000;
  }
  lVar29 = -1;
  if (this[1].seDialogWindow_data.field_0x3d != DAT_141a06c08) {
    this[1].seDialogWindow_data.field_0x3d = DAT_141a06c08;
    pwVar28 = L"+0.1";
    pwVar27 = L"+0.1";
    if (DAT_141a06c08 != '\0') {
      pwVar27 = L"+10";
    }
    lVar30 = -1;
    do {
      lVar30 = lVar30 + 1;
    } while (pwVar27[lVar30] != L'\0');
    FUN_140018ff0(&this[0x3e].seDialogWindow_data.field_0x78);
    (**(code **)(*(longlong *)&this[0x3d].seDialogWindow_data.field_0x3e8 + 0x98))();
    pwVar27 = L"+0.1";
    if (DAT_141a06c08 != '\0') {
      pwVar27 = L"+10";
    }
    lVar30 = -1;
    do {
      lVar30 = lVar30 + 1;
    } while (pwVar27[lVar30] != L'\0');
    FUN_140018ff0(&this[0x40].seDialogWindow_data.field_0x98);
    (**(code **)(*(longlong *)&this[0x3f].seDialogWindow_data.field_0x408 + 0x98))();
    if (DAT_141a06c08 != '\0') {
      pwVar28 = L"+10";
    }
    lVar30 = -1;
    do {
      lVar30 = lVar30 + 1;
    } while (pwVar28[lVar30] != L'\0');
    FUN_140018ff0(&this[0x42].seDialogWindow_data.field_0xb8,pwVar28);
    (**(code **)(*(longlong *)&this[0x41].seDialogWindow_data.field_0x428 + 0x98))();
    pwVar28 = L"-0.1";
    pwVar27 = L"-0.1";
    if (DAT_141a06c08 != '\0') {
      pwVar27 = L"-10";
    }
    lVar30 = -1;
    do {
      lVar30 = lVar30 + 1;
    } while (pwVar27[lVar30] != L'\0');
    FUN_140018ff0(&this[0x3c].seDialogWindow_data.field_0x340);
    (**(code **)(*(longlong *)&this[0x3c].seDialogWindow_data.field_0xf0 + 0x98))();
    pwVar27 = L"-0.1";
    if (DAT_141a06c08 != '\0') {
      pwVar27 = L"-10";
    }
    lVar30 = -1;
    do {
      lVar30 = lVar30 + 1;
    } while (pwVar27[lVar30] != L'\0');
    FUN_140018ff0(&this[0x3e].seDialogWindow_data.field_0x360);
    (**(code **)(*(longlong *)&this[0x3e].seDialogWindow_data.field_0x110 + 0x98))();
    if (DAT_141a06c08 != '\0') {
      pwVar28 = L"-10";
    }
    lVar30 = -1;
    do {
      lVar30 = lVar30 + 1;
    } while (pwVar28[lVar30] != L'\0');
    FUN_140018ff0(&this[0x40].seDialogWindow_data.field_0x380,pwVar28);
    (**(code **)(*(longlong *)&this[0x40].seDialogWindow_data.field_0x130 + 0x98))();
    pwVar28 = L"+0.01";
    pwVar27 = L"+0.01";
    if (DAT_141a06c08 != '\0') {
      pwVar27 = L"+1";
    }
    lVar30 = -1;
    do {
      lVar30 = lVar30 + 1;
    } while (pwVar27[lVar30] != L'\0');
    FUN_140018ff0(&this[0x3d].seDialogWindow_data.field_0x350);
    (**(code **)(*(longlong *)&this[0x3d].seDialogWindow_data.field_0x100 + 0x98))();
    pwVar27 = L"+0.01";
    if (DAT_141a06c08 != '\0') {
      pwVar27 = L"+1";
    }
    lVar30 = -1;
    do {
      lVar30 = lVar30 + 1;
    } while (pwVar27[lVar30] != L'\0');
    FUN_140018ff0(&this[0x3f].seDialogWindow_data.field_0x370);
    (**(code **)(*(longlong *)&this[0x3f].seDialogWindow_data.field_0x120 + 0x98))();
    if (DAT_141a06c08 != '\0') {
      pwVar28 = L"+1";
    }
    lVar30 = -1;
    do {
      lVar30 = lVar30 + 1;
    } while (pwVar28[lVar30] != L'\0');
    FUN_140018ff0(&this[0x41].seDialogWindow_data.field_0x390,pwVar28);
    (**(code **)(*(longlong *)&this[0x41].seDialogWindow_data.field_0x140 + 0x98))();
    pwVar28 = L"-0.01";
    pwVar27 = L"-0.01";
    if (DAT_141a06c08 != '\0') {
      pwVar27 = L"-1";
    }
    lVar30 = -1;
    do {
      lVar30 = lVar30 + 1;
    } while (pwVar27[lVar30] != L'\0');
    FUN_140018ff0(&this[0x3d].seDialogWindow_data.field_0x68);
    (**(code **)(*(longlong *)&this[0x3c].seDialogWindow_data.field_0x3d8 + 0x98))();
    pwVar27 = L"-0.01";
    if (DAT_141a06c08 != '\0') {
      pwVar27 = L"-1";
    }
    lVar30 = -1;
    do {
      lVar30 = lVar30 + 1;
    } while (pwVar27[lVar30] != L'\0');
    FUN_140018ff0(&this[0x3f].seDialogWindow_data.field_0x88);
    (**(code **)(*(longlong *)&this[0x3e].seDialogWindow_data.field_0x3f8 + 0x98))();
    if (DAT_141a06c08 != '\0') {
      pwVar28 = L"-1";
    }
    lVar30 = -1;
    do {
      lVar30 = lVar30 + 1;
    } while (pwVar28[lVar30] != L'\0');
    FUN_140018ff0(&this[0x41].seDialogWindow_data.field_0xa8,pwVar28);
    (**(code **)(*(longlong *)&this[0x40].seDialogWindow_data.field_0x418 + 0x98))();
  }
  fVar33 = *(float *)&this[0x31].seDialogWindow_data.field_0x528;
  if (fVar33 <= -180.0) {
    fVar33 = fVar33 + 360.0;
    *(float *)&this[0x31].seDialogWindow_data.field_0x528 = fVar33;
  }
  if (180.0 < fVar33) {
    fVar33 = fVar33 - 360.0;
    *(float *)&this[0x31].seDialogWindow_data.field_0x528 = fVar33;
  }
  fVar34 = *(float *)&this[0x32].seDialogWindow_data.field_0x290;
  if (fVar34 <= -180.0) {
    fVar34 = fVar34 + 360.0;
    *(float *)&this[0x32].seDialogWindow_data.field_0x290 = fVar34;
  }
  if (180.0 < fVar34) {
    fVar34 = fVar34 - 360.0;
    *(float *)&this[0x32].seDialogWindow_data.field_0x290 = fVar34;
  }
  fVar35 = *(float *)&this[0x33].vftablePtr;
  if (fVar35 <= -180.0) {
    fVar35 = fVar35 + 360.0;
    *(float *)&this[0x33].vftablePtr = fVar35;
  }
  if (180.0 < fVar35) {
    fVar35 = fVar35 - 360.0;
    *(float *)&this[0x33].vftablePtr = fVar35;
  }
  if (ABS(fVar33) < 1e-05) {
    *(undefined4 *)&this[0x31].seDialogWindow_data.field_0x528 = 0;
  }
  if (ABS(fVar34) < 1e-05) {
    *(undefined4 *)&this[0x32].seDialogWindow_data.field_0x290 = 0;
  }
  if (ABS(fVar35) < 1e-05) {
    *(undefined4 *)&this[0x33].vftablePtr = 0;
  }
  if (ABS(*(float *)&this[0x2e].seDialogWindow_data.field_0x378) < 1e-05) {
    *(undefined4 *)&this[0x2e].seDialogWindow_data.field_0x378 = 0;
  }
  if (ABS(*(float *)&this[0x2f].seDialogWindow_data.field_0xe0) < 1e-05) {
    *(undefined4 *)&this[0x2f].seDialogWindow_data.field_0xe0 = 0;
  }
  if (ABS(*(float *)&this[0x2f].seDialogWindow_data.field_0x408) < 1e-05) {
    *(undefined4 *)&this[0x2f].seDialogWindow_data.field_0x408 = 0;
  }
  if (DAT_140eaf148 != &this[0x2e].seDialogWindow_data.field_0xc8) {
    FUN_140361440();
  }
  if (DAT_140eaf148 != &this[0x2e].seDialogWindow_data.field_0x3f0) {
    FUN_140361440();
  }
  if (DAT_140eaf148 != &this[0x2f].seDialogWindow_data.field_0x158) {
    FUN_140361440();
  }
  if ((undefined8 *)DAT_140eaf148 != &this[0x31].seDialogWindow_data.offset_0x278) {
    FUN_140361440();
  }
  if ((undefined4 *)DAT_140eaf148 != &this[0x31].seDialogWindow_data.offset_0x5a0) {
    FUN_140361440();
  }
  if (DAT_140eaf148 != &this[0x32].seDialogWindow_data.field_0x308) {
    FUN_140361440();
  }
  if ((this[0x30].seDialogWindow_data.field_0x108 & 8) != 0) {
    if (DAT_140eaf148 != &this[0x2f].seDialogWindow_data.field_0x480) {
      FUN_140361440();
    }
    if (DAT_140eaf148 != &this[0x30].seDialogWindow_data.field_0x1e8) {
      FUN_140361440();
    }
    if (DAT_140eaf148 != &this[0x30].seDialogWindow_data.field_0x510) {
      FUN_140361440();
    }
  }
  fVar33 = *(float *)&this[0x31].seDialogWindow_data.field_0x528;
  *(double *)&this[1].seDialogWindow_data.field_0x40 = (double)fVar33;
  *(double *)&this[1].seDialogWindow_data.field_0x48 =
       (double)*(float *)&this[0x32].seDialogWindow_data.field_0x290;
  *(double *)&this[1].seDialogWindow_data.field_0x50 = (double)*(float *)&this[0x33].vftablePtr;
  *(float *)&this[1].seDialogWindow_data.field_0x58 = fVar33;
  *(float *)&this[1].seDialogWindow_data.field_0x5c =
       (float)*(double *)&this[1].seDialogWindow_data.field_0x48;
  *(float *)&this[1].seDialogWindow_data.field_0x60 =
       (float)*(double *)&this[1].seDialogWindow_data.field_0x50;
  uVar22 = *(undefined8 *)&this[1].seDialogWindow_data.field_0x40;
  uVar39 = (uint)DAT_1406d6cc0;
  uVar37 = (uint)uVar22 & uVar39;
  uVar40 = DAT_1406d6cc0._4_4_;
  uVar38 = (uint)((ulonglong)uVar22 >> 0x20) & uVar40;
  if ((double)CONCAT44(uVar38,uVar37) <= 1e-05 && (double)CONCAT44(uVar38,uVar37) != 1e-05) {
    *(undefined8 *)&this[1].seDialogWindow_data.field_0x40 = 0;
  }
  uVar22 = *(undefined8 *)&this[1].seDialogWindow_data.field_0x48;
  if ((double)CONCAT44((uint)((ulonglong)uVar22 >> 0x20) & uVar40,(uint)uVar22 & uVar39) < 1e-05) {
    *(undefined8 *)&this[1].seDialogWindow_data.field_0x48 = 0;
  }
  uVar22 = *(undefined8 *)&this[1].seDialogWindow_data.field_0x50;
  if ((double)CONCAT44((uint)((ulonglong)uVar22 >> 0x20) & uVar40,(uint)uVar22 & uVar39) < 1e-05) {
    *(undefined8 *)&this[1].seDialogWindow_data.field_0x50 = 0;
  }
  if (ABS(*(float *)&this[1].seDialogWindow_data.field_0x58) < 1e-05) {
    *(undefined4 *)&this[1].seDialogWindow_data.field_0x58 = 0;
  }
  if (ABS(*(float *)&this[1].seDialogWindow_data.field_0x5c) < 1e-05) {
    *(undefined4 *)&this[1].seDialogWindow_data.field_0x5c = 0;
  }
  if (ABS(*(float *)&this[1].seDialogWindow_data.field_0x60) < 1e-05) {
    *(undefined4 *)&this[1].seDialogWindow_data.field_0x60 = 0;
  }
  *(undefined2 *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00) = 0;
  psVar14 = this[1].vftablePtr;
  if (psVar14 != (seShipEditor_vftable *)0x0) {
    switch(*(undefined4 *)&this[1].seDialogWindow_data.field_0x38) {
    case 1:
      psVar14[1].vfunction10 =
           (vfunction10 *)((double)*(float *)&this[0x2e].seDialogWindow_data.field_0x378 * 0.001);
      this[1].vftablePtr[1].vfunction11 =
           (vfunction11 *)((double)*(float *)&this[0x2f].seDialogWindow_data.field_0xe0 * 0.001);
      this[1].vftablePtr[1].vfunction12 =
           (vfunction12 *)((double)*(float *)&this[0x2f].seDialogWindow_data.field_0x408 * 0.001);
      local_108 = *(double *)&this[1].seDialogWindow_data.field_0x40 * 0.017453292519943295;
      dStack_100 = *(double *)&this[1].seDialogWindow_data.field_0x48 * 0.017453292519943295;
      local_f8 = *(double *)&this[1].seDialogWindow_data.field_0x50 * 0.017453292519943295;
      uVar22 = FUN_1400525f0(local_158,&local_108);
      FUN_140052380(&local_e8,uVar22);
      psVar14 = this[1].vftablePtr;
      psVar14[1].vfunction12 = local_e8;
      psVar14[1].vfunction12 = pvStack_e0;
      *(undefined4 *)&psVar14[1].vfunction15 = local_d8;
      *(undefined4 *)((longlong)&psVar14[1].vfunction15 + 4) = uStack_d4;
      *(undefined4 *)&psVar14[1].vfunction16 = uStack_d0;
      *(undefined4 *)((longlong)&psVar14[1].vfunction16 + 4) = uStack_cc;
      FUN_140442340(&this[1].vftablePtr[1].vfunction12,4);
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,
                    L"Ship:\nOffset\t( %1.5g %1.5g %1.5g )\nQuat\t( %1.3g %1.3g %1.3g %1.3g )\nLength\t%g"
                    ,(double)this[1].vftablePtr[1].vfunction10 * 1000.0);
      break;
    case 2:
      lVar30 = this[1].seDialogWindow_data.offset_0x0;
      if (lVar30 != 0) {
        *(double *)(lVar30 + 4) =
             (double)*(float *)&this[0x2e].seDialogWindow_data.field_0x378 * 0.001;
        *(double *)(this[1].seDialogWindow_data.offset_0x0 + 0xc) =
             (double)*(float *)&this[0x2f].seDialogWindow_data.field_0xe0 * 0.001;
        *(double *)(this[1].seDialogWindow_data.offset_0x0 + 0x14) =
             (double)*(float *)&this[0x2f].seDialogWindow_data.field_0x408 * 0.001;
        local_108 = *(double *)&this[1].seDialogWindow_data.field_0x40 * 0.017453292519943295;
        dStack_100 = *(double *)&this[1].seDialogWindow_data.field_0x48 * 0.017453292519943295;
        local_f8 = *(double *)&this[1].seDialogWindow_data.field_0x50 * 0.017453292519943295;
        uVar22 = FUN_1400525f0(local_158,&local_108);
        FUN_140052380(&local_e8,uVar22);
        lVar30 = this[1].seDialogWindow_data.offset_0x0;
        *(vfunction12 **)(lVar30 + 0x1c) = local_e8;
        *(vfunction12 **)(lVar30 + 0x24) = pvStack_e0;
        *(undefined4 *)(lVar30 + 0x2c) = local_d8;
        *(undefined4 *)(lVar30 + 0x30) = uStack_d4;
        *(undefined4 *)(lVar30 + 0x34) = uStack_d0;
        *(undefined4 *)(lVar30 + 0x38) = uStack_cc;
        FUN_140442340(this[1].seDialogWindow_data.offset_0x0 + 0x1c,4);
        iVar12 = *(int *)&this[0x16].seDialogWindow_data.field_0x12c;
        piVar16 = (int *)this[1].seDialogWindow_data.offset_0x0;
        if (*piVar16 != iVar12) {
          *piVar16 = iVar12;
          uVar22 = FUN_14052c190(this[1].seDialogWindow_data.offset_0x0,&local_e8);
          FUN_1402549e0(&local_108,uVar22);
          FUN_14001cba0(*(longlong *)&this[0x11].seDialogWindow_data.field_0x448 +
                        (longlong)*(int *)&this[0x11].seDialogWindow_data.field_0x454 * 0x28,
                        &local_108);
          if (7 < uStack_f0) {
            if ((0xfff < uStack_f0 * 2 + 2) &&
               (0x1f < ((longlong)local_108 - *(longlong *)((longlong)local_108 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_f8 = 0.0;
          uStack_f0 = 7;
          local_108 = (double)((ulonglong)local_108 & 0xffffffffffff0000);
          if (0xf < CONCAT44(uStack_cc,uStack_d0)) {
            if ((0xfff < CONCAT44(uStack_cc,uStack_d0) + 1) &&
               ((vfunction12 *)0x1f < local_e8 + (-8 - *(longlong *)(local_e8 + -8)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,
                      L"Camera:\nPos\t( %g %g %g )\nQuat\t( %g %g %g %g )",
                      *(double *)(this[1].seDialogWindow_data.offset_0x0 + 4) * 1000.0);
      }
      break;
    case 3:
      ppuVar15 = this[1].seDialogWindow_data.offset_0x8;
      if (ppuVar15 != (undefined **)0x0) {
        local_108 = *(double *)&this[1].seDialogWindow_data.field_0x40 * 0.017453292519943295;
        dStack_100 = *(double *)&this[1].seDialogWindow_data.field_0x48 * 0.017453292519943295;
        local_f8 = *(double *)&this[1].seDialogWindow_data.field_0x50 * 0.017453292519943295;
        pdVar21 = (double *)FUN_1400525f0(local_158,&local_108);
        fVar33 = *(float *)&this[0x2e].seDialogWindow_data.field_0x378;
        fVar34 = *(float *)&this[0x2f].seDialogWindow_data.field_0xe0;
        fVar35 = *(float *)&this[0x2f].seDialogWindow_data.field_0x408;
        dVar41 = (double)*(float *)&this[0x30].seDialogWindow_data.field_0x170;
        dVar17 = (double)*(float *)&this[0x30].seDialogWindow_data.field_0x498;
        dVar18 = (double)*(float *)&this[0x31].seDialogWindow_data.field_0x200;
        dVar4 = pdVar21[1];
        dVar5 = pdVar21[2];
        dVar6 = pdVar21[3];
        dVar7 = pdVar21[4];
        dVar8 = pdVar21[5];
        dVar9 = pdVar21[6];
        dVar10 = pdVar21[7];
        dVar11 = pdVar21[8];
        *(double *)((longlong)ppuVar15 + 0x4c) = dVar41 * *pdVar21;
        *(double *)((longlong)ppuVar15 + 0x54) = dVar17 * dVar4;
        *(double *)((longlong)ppuVar15 + 0x5c) = dVar18 * dVar5;
        *(undefined8 *)((longlong)ppuVar15 + 100) = 0;
        *(double *)((longlong)ppuVar15 + 0x6c) = dVar41 * dVar6;
        *(double *)((longlong)ppuVar15 + 0x74) = dVar17 * dVar7;
        *(double *)((longlong)ppuVar15 + 0x7c) = dVar18 * dVar8;
        *(undefined8 *)((longlong)ppuVar15 + 0x84) = 0;
        *(double *)((longlong)ppuVar15 + 0x8c) = dVar41 * dVar9;
        *(double *)((longlong)ppuVar15 + 0x94) = dVar17 * dVar10;
        *(double *)((longlong)ppuVar15 + 0x9c) = dVar18 * dVar11;
        *(undefined8 *)((longlong)ppuVar15 + 0xa4) = 0;
        *(double *)((longlong)ppuVar15 + 0xac) = (double)fVar33 * 0.001;
        *(double *)((longlong)ppuVar15 + 0xb4) = (double)fVar34 * 0.001;
        *(double *)((longlong)ppuVar15 + 0xbc) = (double)fVar35 * 0.001;
        *(undefined8 *)((longlong)ppuVar15 + 0xc4) = 0x3ff0000000000000;
        FUN_140442340((longlong)this[1].seDialogWindow_data.offset_0x8 + 0x4c,0x10);
        FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,
                      L"Module:\nMatrix\t( %1.3g %1.3g %1.3g %1.3g\n \t  %1.3g %1.3g %1.3g %1.3g\n \t  %1.3g %1.3g %1.3g %1.3g\n \t  %1.3g %1.3g %1.3g %1.3g )"
                      ,*(undefined8 *)((longlong)this[1].seDialogWindow_data.offset_0x8 + 0x4c));
      }
      break;
    case 4:
      if (*(longlong *)&this[1].seDialogWindow_data.field_0x18 != 0) {
        puVar3 = (uint *)(*(longlong *)&this[1].seDialogWindow_data.field_0x10 + 0xb8);
        *puVar3 = *puVar3 | 0x800000;
        *(float *)(*(longlong *)&this[1].seDialogWindow_data.field_0x18 + 0x30) =
             *(float *)&this[0x2e].seDialogWindow_data.field_0x378 * 0.001;
        *(float *)(*(longlong *)&this[1].seDialogWindow_data.field_0x18 + 0x34) =
             *(float *)&this[0x2f].seDialogWindow_data.field_0xe0 * 0.001;
        *(float *)(*(longlong *)&this[1].seDialogWindow_data.field_0x18 + 0x38) =
             *(float *)&this[0x2f].seDialogWindow_data.field_0x408 * 0.001;
        *(float *)(*(longlong *)&this[1].seDialogWindow_data.field_0x18 + 0x3c) =
             *(float *)&this[0x30].seDialogWindow_data.field_0x170 * 0.001;
        *(float *)(*(longlong *)&this[1].seDialogWindow_data.field_0x18 + 0x40) =
             *(float *)&this[0x30].seDialogWindow_data.field_0x498 * 0.001;
        *(float *)(*(longlong *)&this[1].seDialogWindow_data.field_0x18 + 0x44) =
             *(float *)&this[0x31].seDialogWindow_data.field_0x200 * 0.001;
        local_170 = *(float *)&this[1].seDialogWindow_data.field_0x58 * 0.017453292;
        local_16c = *(float *)&this[1].seDialogWindow_data.field_0x5c * 0.017453292;
        local_168 = *(float *)&this[1].seDialogWindow_data.field_0x60 * 0.017453292;
        puVar23 = (undefined8 *)FUN_140043910(&local_108,&local_170);
        uVar22 = puVar23[1];
        lVar30 = *(longlong *)&this[1].seDialogWindow_data.field_0x18;
        *(undefined8 *)(lVar30 + 0x20) = *puVar23;
        *(undefined8 *)(lVar30 + 0x28) = uVar22;
        FUN_140443060(*(longlong *)&this[1].seDialogWindow_data.field_0x18 + 0x20,4);
        *(int *)(*(longlong *)&this[1].seDialogWindow_data.field_0x18 + 100) =
             *(int *)&this[0x19].seDialogWindow_data.field_0xfc + 1;
        *(undefined4 *)(*(longlong *)&this[1].seDialogWindow_data.field_0x18 + 0x60) =
             *(undefined4 *)&this[0x17].seDialogWindow_data.field_0x3f4;
        *(int *)(*(longlong *)&this[1].seDialogWindow_data.field_0x18 + 0x88) =
             *(int *)&this[0x1a].seDialogWindow_data.field_0x3c4 + -1;
        uVar22 = FUN_140569250(&DAT_1419d3720,&local_e8);
        FUN_14001b050(*(longlong *)&this[1].seDialogWindow_data.field_0x18 + 0x68,uVar22);
        if (0xf < CONCAT44(uStack_cc,uStack_d0)) {
          if ((0xfff < CONCAT44(uStack_cc,uStack_d0) + 1) &&
             ((vfunction12 *)0x1f < local_e8 + (-8 - *(longlong *)(local_e8 + -8)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        uVar36 = FUN_140344530(&this[0x1b].seDialogWindow_data.field_0x430);
        *(undefined4 *)(*(longlong *)&this[1].seDialogWindow_data.field_0x18 + 0x8c) = uVar36;
        uVar36 = FUN_140344530(&this[0x1f].seDialogWindow_data.field_0x138);
        *(undefined4 *)(*(longlong *)&this[1].seDialogWindow_data.field_0x18 + 0x54) = uVar36;
        uVar36 = FUN_140344530(&this[0x22].seDialogWindow_data.field_0x400);
        *(undefined4 *)(*(longlong *)&this[1].seDialogWindow_data.field_0x18 + 0x58) = uVar36;
        FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,
                      L"EngineEffect:\nPos\t( %g %g %g )\nRot\t( %g %g %g )\nQuat\t( %g %g %g %g )\nSize\t( %g %g %g )"
                      ,(double)(*(float *)(*(longlong *)&this[1].seDialogWindow_data.field_0x18 +
                                          0x30) * 1000.0));
      }
      break;
    case 5:
      if (*(longlong *)&this[1].seDialogWindow_data.field_0x20 != 0) {
        if (*(longlong *)((longlong)&psVar14[0x1e].vfunction18 + 4) == 0) {
          FUN_14052b830(psVar14);
        }
        puVar3 = (uint *)(*(longlong *)&this[1].seDialogWindow_data.field_0x10 + 0xb8);
        *puVar3 = *puVar3 | 0x800000;
        *(float *)(*(longlong *)&this[1].seDialogWindow_data.field_0x20 + 0x38) =
             *(float *)&this[0x2e].seDialogWindow_data.field_0x378 * 0.001;
        *(float *)(*(longlong *)&this[1].seDialogWindow_data.field_0x20 + 0x3c) =
             *(float *)&this[0x2f].seDialogWindow_data.field_0xe0 * 0.001;
        *(float *)(*(longlong *)&this[1].seDialogWindow_data.field_0x20 + 0x40) =
             *(float *)&this[0x2f].seDialogWindow_data.field_0x408 * 0.001;
        *(float *)(*(longlong *)&this[1].seDialogWindow_data.field_0x20 + 0x44) =
             *(float *)&this[0x30].seDialogWindow_data.field_0x170 * 0.001;
        *(float *)(*(longlong *)&this[1].seDialogWindow_data.field_0x20 + 0x48) =
             *(float *)&this[0x30].seDialogWindow_data.field_0x498 * 0.001;
        *(float *)(*(longlong *)&this[1].seDialogWindow_data.field_0x20 + 0x4c) =
             *(float *)&this[0x31].seDialogWindow_data.field_0x200 * 0.001;
        local_170 = *(float *)&this[1].seDialogWindow_data.field_0x58 * 0.017453292;
        local_16c = *(float *)&this[1].seDialogWindow_data.field_0x5c * 0.017453292;
        local_168 = *(float *)&this[1].seDialogWindow_data.field_0x60 * 0.017453292;
        puVar23 = (undefined8 *)FUN_140043910(&local_108,&local_170);
        uVar22 = puVar23[1];
        lVar30 = *(longlong *)&this[1].seDialogWindow_data.field_0x20;
        *(undefined8 *)(lVar30 + 0x28) = *puVar23;
        *(undefined8 *)(lVar30 + 0x30) = uVar22;
        FUN_140443060(*(longlong *)&this[1].seDialogWindow_data.field_0x20 + 0x28,4);
        *(undefined4 *)(*(longlong *)&this[1].seDialogWindow_data.field_0x20 + 0x20) =
             *(undefined4 *)&this[0x28].seDialogWindow_data.field_0x5c;
        FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,
                      L"DockingPort:\nCorrPos\t( %g %g %g )\nCorrRot\t( %g %g %g )\nCorrSize\t( %g %g %g )"
                      ,(double)(*(float *)(*(longlong *)&this[1].seDialogWindow_data.field_0x20 +
                                          0x38) * 1000.0));
      }
      break;
    case 6:
      if (*(longlong *)&this[1].seDialogWindow_data.field_0x20 != 0) {
        if (*(longlong *)((longlong)&psVar14[0x1e].vfunction18 + 4) == 0) {
          FUN_14052b830(psVar14);
        }
        puVar3 = (uint *)(*(longlong *)&this[1].seDialogWindow_data.field_0x10 + 0xb8);
        *puVar3 = *puVar3 | 0x800000;
        *(float *)(*(longlong *)&this[1].seDialogWindow_data.field_0x20 + 0x50) =
             *(float *)&this[0x2e].seDialogWindow_data.field_0x378 * 0.001;
        *(float *)(*(longlong *)&this[1].seDialogWindow_data.field_0x20 + 0x54) =
             *(float *)&this[0x2f].seDialogWindow_data.field_0xe0 * 0.001;
        *(float *)(*(longlong *)&this[1].seDialogWindow_data.field_0x20 + 0x58) =
             *(float *)&this[0x2f].seDialogWindow_data.field_0x408 * 0.001;
        local_170 = *(float *)&this[1].seDialogWindow_data.field_0x58 * 0.017453292;
        local_16c = *(float *)&this[1].seDialogWindow_data.field_0x5c * 0.017453292;
        local_168 = *(float *)&this[1].seDialogWindow_data.field_0x60 * 0.017453292;
        puVar23 = (undefined8 *)FUN_140043910(&local_108,&local_170);
        uVar22 = puVar23[1];
        lVar30 = *(longlong *)&this[1].seDialogWindow_data.field_0x20;
        *(undefined8 *)(lVar30 + 0x5c) = *puVar23;
        *(undefined8 *)(lVar30 + 100) = uVar22;
        FUN_140443060(*(longlong *)&this[1].seDialogWindow_data.field_0x20 + 0x5c,4);
        *(undefined4 *)(*(longlong *)&this[1].seDialogWindow_data.field_0x20 + 0x20) =
             *(undefined4 *)&this[0x28].seDialogWindow_data.field_0x5c;
        FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,
                      L"DockingPort:\nShipPos\t( %g %g %g )\nShipRot\t( %g %g %g )",
                      (double)(*(float *)(*(longlong *)&this[1].seDialogWindow_data.field_0x20 +
                                         0x50) * 1000.0));
        FUN_14052c3f0(this[1].vftablePtr,*(undefined4 *)&this[1].seDialogWindow_data.field_0x28,
                      *(undefined4 *)&this[1].seDialogWindow_data.field_0x2c);
      }
    }
  }
  do {
    lVar29 = lVar29 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar29 * 2) != 0);
  FUN_140018ff0(&this[0x2d].seDialogWindow_data.field_0x338,
                *(longlong *)ThreadLocalStoragePointer + 0x2a00,lVar29);
  (**(code **)(*(longlong *)&this[0x2d].seDialogWindow_data.field_0xc8 + 0x98))
            (&this[0x2d].seDialogWindow_data.field_0xc8);
                    /* WARNING: Read-only address (ram,0x0001406d6cc0) is written */
  return;
}



/* 1403f6d80  FUN_1403f6d80  size=2700 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2700 bytes, 521 instrs, 26 branches; callers: 6, callees: 8 */

void FUN_1403f6d80(longlong param_1)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  double *pdVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  double *pdVar14;
  ulonglong uVar15;
  longlong lVar16;
  int iVar17;
  ulonglong uVar18;
  double dVar19;
  uint uVar20;
  undefined1 auStack_3a8 [32];
  double local_388;
  double dStack_380;
  double local_378;
  double dStack_370;
  double local_368;
  double dStack_360;
  double local_358;
  double dStack_350;
  double local_348;
  double local_338;
  double dStack_330;
  double local_328;
  double dStack_320;
  double local_318;
  double local_310;
  double local_308;
  double local_300;
  double local_2f8;
  double local_2f0;
  double local_2e8;
  double dStack_2e0;
  double local_2d8;
  double local_2c8;
  double local_2c0;
  double local_2b8;
  double local_2a0;
  undefined1 local_298 [80];
  undefined8 local_248;
  undefined8 local_240;
  undefined8 local_238;
  undefined8 local_230;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 local_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 local_1f8;
  undefined8 local_1f0;
  undefined8 local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  undefined8 uStack_170;
  double local_168;
  double local_160;
  double local_158;
  undefined8 local_150;
  undefined1 local_148 [96];
  double local_e8;
  double local_e0;
  double local_d8;
  ulonglong local_c8;
  
  local_c8 = DAT_140759980 ^ (ulonglong)auStack_3a8;
  lVar16 = *(longlong *)(param_1 + 0x5c0);
  uVar7 = DAT_1419d46f0 - *(longlong *)(lVar16 + 0x96c);
  uVar13 = DAT_1419d46f8 - *(longlong *)(lVar16 + 0x974);
  uVar12 = uVar7 - 1;
  if (uVar13 <= DAT_1419d46f8) {
    uVar12 = uVar7;
  }
  uVar15 = DAT_1419d46e8 - *(longlong *)(lVar16 + 0x964);
  uVar8 = DAT_1419d46e0 - *(longlong *)(lVar16 + 0x95c);
  uVar7 = uVar8 - 1;
  if (uVar15 <= DAT_1419d46e8) {
    uVar7 = uVar8;
  }
  uVar18 = DAT_1419d46d8 - *(longlong *)(lVar16 + 0x954);
  uVar9 = DAT_1419d46d0 - *(longlong *)(lVar16 + 0x94c);
  uVar8 = uVar9 - 1;
  if (uVar18 <= DAT_1419d46d8) {
    uVar8 = uVar9;
  }
  uVar9 = uVar12;
  if (0x7fffffffffffffff < uVar12) {
    uVar13 = -uVar13;
    uVar9 = ~uVar12;
    if (uVar13 == 0) {
      uVar9 = uVar9 + 1;
    }
  }
  dVar3 = (double)(uVar13 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar13 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar9 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar9 >> 0x20) * 65536.0;
  uVar20 = (uint)((ulonglong)dVar3 >> 0x20);
  if (0x7fffffffffffffff < uVar12) {
    uVar20 = uVar20 ^ 0x80000000;
  }
  uVar12 = uVar7;
  if (0x7fffffffffffffff < uVar7) {
    uVar15 = -uVar15;
    uVar12 = ~uVar7;
    if (uVar15 == 0) {
      uVar12 = uVar12 + 1;
    }
  }
  local_160 = (double)(uVar15 >> 0x20) * 3.552713678800501e-15 +
              (double)(uVar15 & 0xffffffff) * 8.271806125530277e-25 +
              (double)(uVar12 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar12 >> 0x20) * 65536.0
  ;
  if (0x7fffffffffffffff < uVar7) {
    local_160 = -local_160;
  }
  uVar12 = uVar8;
  if (0x7fffffffffffffff < uVar8) {
    uVar18 = -uVar18;
    uVar12 = ~uVar8;
    if (uVar18 == 0) {
      uVar12 = uVar12 + 1;
    }
  }
  local_168 = (double)(uVar18 >> 0x20) * 3.552713678800501e-15 +
              (double)(uVar18 & 0xffffffff) * 8.271806125530277e-25 +
              (double)(uVar12 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar12 >> 0x20) * 65536.0
  ;
  if (0x7fffffffffffffff < uVar8) {
    local_168 = -local_168;
  }
  local_240 = *(undefined8 *)(lVar16 + 0xa1c);
  local_238 = *(undefined8 *)(lVar16 + 0xa34);
  local_1f8 = *(undefined8 *)(lVar16 + 0xa44);
  local_200 = *(undefined8 *)(lVar16 + 0xa2c);
  local_208 = *(undefined8 *)(lVar16 + 0xa14);
  local_218 = *(undefined8 *)(lVar16 + 0xa3c);
  local_220 = *(undefined8 *)(lVar16 + 0xa24);
  local_228 = *(undefined8 *)(lVar16 + 0xa0c);
  local_168 = local_168 / 3.240779289444365e-14;
  local_160 = local_160 / 3.240779289444365e-14;
  local_158 = (double)CONCAT44(uVar20,SUB84(dVar3,0)) / 3.240779289444365e-14;
  local_248 = *(undefined8 *)(lVar16 + 0xa04);
  local_230 = 0;
  local_210 = 0;
  local_1f0 = 0;
  local_1e8 = 0;
  uStack_1e0 = 0;
  local_1d8 = 0;
  uStack_1d0 = 0x3ff0000000000000;
  local_1b8 = 0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  uStack_1a0 = 0x3ff0000000000000;
  local_198 = 0;
  uStack_190 = 0;
  local_150 = 0x3ff0000000000000;
  local_1c8 = 0x3ff0000000000000;
  uStack_1c0 = 0;
  local_188 = 0;
  uStack_180 = 0;
  local_178 = 0x3ff0000000000000;
  uStack_170 = 0;
  FUN_140023920(local_148,&local_1c8,&local_248);
  lVar16 = *(longlong *)(param_1 + 0x5c0);
  FUN_14002da70(lVar16 + 0xf0,&local_388);
  iVar17 = *(int *)(param_1 + 0x600);
  if (iVar17 == 2) {
    dVar3 = *(double *)(lVar16 + 0xd8);
    pdVar11 = (double *)(lVar16 + 0xa04);
    dVar19 = *(double *)(lVar16 + 0xe0);
    pdVar14 = (double *)&DAT_1419d47c8;
    dVar4 = *(double *)(lVar16 + 0xe8);
    dVar6 = local_e8 - (dStack_370 * dVar19 + dVar3 * local_388 + local_358 * dVar4);
    dVar5 = local_e0 - (local_368 * dVar19 + dVar3 * dStack_380 + dStack_350 * dVar4);
    dVar3 = local_d8 - (dStack_360 * dVar19 + dVar3 * local_378 + local_348 * dVar4);
    local_2a0 = dVar3;
  }
  else {
    if (((iVar17 != 4) && (iVar17 != 5)) && (iVar17 != 6)) {
      return;
    }
    lVar1 = *(longlong *)(param_1 + 0x5d0);
    local_2e8 = *(double *)(lVar1 + 0x8c);
    dStack_2e0 = *(double *)(lVar1 + 0x94);
    local_300 = *(double *)(lVar1 + 0x6c);
    local_2f8 = *(double *)(lVar1 + 0x74);
    local_2d8 = *(double *)(lVar1 + 0x9c);
    local_2f0 = *(double *)(lVar1 + 0x7c);
    local_308 = *(double *)(lVar1 + 0x5c);
    local_310 = *(double *)(lVar1 + 0x54);
    dVar4 = ((dStack_380 * local_e0 + local_388 * local_e8 + local_378 * local_d8) -
            *(double *)(lVar16 + 0xd8)) - *(double *)(lVar1 + 0xac);
    local_318 = *(double *)(lVar1 + 0x4c);
    dVar5 = ((local_368 * local_e0 + dStack_370 * local_e8 + dStack_360 * local_d8) -
            *(double *)(lVar16 + 0xe0)) - *(double *)(lVar1 + 0xb4);
    dVar19 = ((dStack_350 * local_e0 + local_358 * local_e8 + local_348 * local_d8) -
             *(double *)(lVar16 + 0xe8)) - *(double *)(lVar1 + 0xbc);
    dVar6 = dVar5 * local_310 + dVar4 * local_318 + dVar19 * local_308;
    dVar3 = dVar5 * dStack_2e0 + dVar4 * local_2e8 + dVar19 * local_2d8;
    dVar5 = dVar5 * local_2f8 + dVar4 * local_300 + dVar19 * local_2f0;
    local_2a0 = dVar3;
    uVar10 = FUN_140022320(local_298,&local_318,&local_388);
    uVar10 = FUN_140022320(&local_1c8,uVar10,lVar16 + 0xa04);
    pdVar11 = (double *)FUN_140022320(&local_248,uVar10,&DAT_1419d47c8);
    local_388 = *pdVar11;
    dStack_380 = pdVar11[3];
    local_378 = pdVar11[6];
    local_368 = pdVar11[4];
    dStack_370 = pdVar11[1];
    local_358 = pdVar11[2];
    dStack_360 = pdVar11[7];
    local_348 = pdVar11[8];
    dStack_350 = pdVar11[5];
    if (iVar17 != 6) goto LAB_1403f7548;
    dVar19 = (double)FUN_1405ea080(0x54442d18);
    local_300 = (double)FUN_1405ed8d0(0x54442d18);
    local_310 = -local_300;
    pdVar14 = &local_388;
    local_2e8 = 0.0;
    dStack_2e0 = 0.0;
    pdVar11 = &local_318;
    local_2d8 = 1.0;
    local_308 = 0.0;
    local_2f0 = 0.0;
    local_318 = dVar19;
    local_2f8 = dVar19;
  }
  pdVar11 = (double *)FUN_140022320(&local_248,pdVar11,pdVar14);
  local_388 = *pdVar11;
  dStack_380 = pdVar11[1];
  local_378 = pdVar11[2];
  dStack_370 = pdVar11[3];
  local_368 = pdVar11[4];
  dStack_360 = pdVar11[5];
  local_358 = pdVar11[6];
  dStack_350 = pdVar11[7];
  local_348 = pdVar11[8];
LAB_1403f7548:
  FUN_140052380(&local_338,&local_388);
  uVar10 = FUN_14002da70(&local_338,&local_248);
  FUN_1400522b0(&local_2c8,uVar10);
  iVar17 = *(int *)(param_1 + 0x600);
  *(float *)(param_1 + 0x10c00) = (float)(dVar6 * 1000.0);
  *(float *)(param_1 + 0x10f28) = (float)(dVar5 * 1000.0);
  *(float *)(param_1 + 0x11250) = (float)(dVar3 * 1000.0);
  *(float *)(param_1 + 0x11ef0) = (float)(local_2c8 * 57.29577951308232);
  *(float *)(param_1 + 0x12218) = (float)(local_2c0 * 57.29577951308232);
  *(float *)(param_1 + 0x12540) = (float)(local_2b8 * 57.29577951308232);
  if (iVar17 == 2) {
    lVar16 = *(longlong *)(param_1 + 0x5c8);
    if (lVar16 != 0) {
      auVar2._8_4_ = SUB84(dVar5,0);
      auVar2._0_8_ = dVar6;
      auVar2._12_4_ = (int)((ulonglong)dVar5 >> 0x20);
      *(undefined1 (*) [16])(lVar16 + 4) = auVar2;
      *(double *)(lVar16 + 0x14) = local_2a0;
      lVar16 = *(longlong *)(param_1 + 0x5c8);
      *(double *)(lVar16 + 0x1c) = local_338;
      *(double *)(lVar16 + 0x24) = dStack_330;
      *(double *)(lVar16 + 0x2c) = local_328;
      *(double *)(lVar16 + 0x34) = dStack_320;
    }
  }
  else if (iVar17 == 4) {
    lVar16 = *(longlong *)(param_1 + 0x5e0);
    if (lVar16 != 0) {
      *(float *)(lVar16 + 0x30) = (float)dVar6;
      *(float *)(lVar16 + 0x34) = (float)dVar5;
      *(float *)(lVar16 + 0x38) = (float)dVar3;
      lVar16 = *(longlong *)(param_1 + 0x5e0);
      *(float *)(lVar16 + 0x20) = (float)local_338;
      *(float *)(lVar16 + 0x24) = (float)dStack_330;
      *(float *)(lVar16 + 0x28) = (float)local_328;
      *(float *)(lVar16 + 0x2c) = (float)dStack_320;
    }
  }
  else if (iVar17 == 5) {
    lVar16 = *(longlong *)(param_1 + 0x5e8);
    if (lVar16 != 0) {
      *(float *)(lVar16 + 0x38) = (float)dVar6;
      *(float *)(lVar16 + 0x3c) = (float)dVar5;
      *(float *)(lVar16 + 0x40) = (float)dVar3;
      lVar16 = *(longlong *)(param_1 + 0x5e8);
      *(float *)(lVar16 + 0x28) = (float)local_338;
      *(float *)(lVar16 + 0x2c) = (float)dStack_330;
      *(float *)(lVar16 + 0x30) = (float)local_328;
      *(float *)(lVar16 + 0x34) = (float)dStack_320;
    }
  }
  else if ((iVar17 == 6) && (lVar16 = *(longlong *)(param_1 + 0x5e8), lVar16 != 0)) {
    *(float *)(lVar16 + 0x50) = (float)dVar6;
    *(float *)(lVar16 + 0x54) = (float)dVar5;
    *(float *)(lVar16 + 0x58) = (float)dVar3;
    lVar16 = *(longlong *)(param_1 + 0x5e8);
    *(float *)(lVar16 + 0x5c) = (float)local_338;
    *(float *)(lVar16 + 0x60) = (float)dStack_330;
    *(float *)(lVar16 + 100) = (float)local_328;
    *(float *)(lVar16 + 0x68) = (float)dStack_320;
  }
  return;
}



/* 1403f7840  FUN_1403f7840  size=45 */

/* [analysis] engine; 45 bytes, 15 instrs, 1 branches; callers: 0, callees: 3 */

void FUN_1403f7840(undefined8 param_1)

{
  char cVar1;
  
  FUN_1403fa370();
  cVar1 = FUN_1403f7ff0(param_1);
  if (cVar1 == '\0') {
    FUN_1403f8640(param_1);
    return;
  }
  return;
}



/* 1403f78c0  FUN_1403f78c0  size=239 */

/* [analysis] engine; 239 bytes, 56 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 3
    */

void FUN_1403f78c0(longlong param_1,int param_2)

{
  seArguments<int,seNIL,seNIL>_vftable *local_18;
  int local_10;
  
  if (((param_2 == 0) && (*(int *)(param_1 + 0x600) == 4)) && (*(longlong *)(param_1 + 0x5e0) != 0))
  {
    FUN_140253ef0(&DAT_140d81b80,*(longlong *)(param_1 + 0x5e0) + 0x48);
  }
  if (DAT_140d87080 != (undefined8 *)0x0) {
    thunk_FUN_14014aa00(DAT_140d87080,8);
  }
  DAT_140d87080 = operator_new(0x18);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64> */
  *DAT_140d87080 = &seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::vftable;
  DAT_140d87080[1] = param_1;
  DAT_140d87080[2] = &LAB_1403f7890;
  if (DAT_140d87078 != (undefined8 *)0x0) {
    thunk_FUN_14014aa00(DAT_140d87078,8);
  }
  DAT_140d87078 = operator_new(0x20);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(int)___ptr64> */
  *DAT_140d87078 = &seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(int)___ptr64>::vftable;
  DAT_140d87078[1] = param_1;
  DAT_140d87078[2] = &DAT_1403f7880;
                    /* inlined constructor or destructor (approx location) for
                       seArguments<int,seNIL,seNIL> */
  local_18 = &seArguments<int,seNIL,seNIL>::vftable;
  local_10 = param_2;
  (**(code **)*DAT_140d87078)(DAT_140d87078,&local_18);
  return;
}



/* 1403f79c0  FUN_1403f79c0  size=450 */

/* [analysis] engine; 450 bytes, 90 instrs, 5 branches; api: FUN_14014aa00; callers: 4, callees: 3
    */

undefined8 FUN_1403f79c0(longlong param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  float *pfVar6;
  longlong lVar7;
  int iVar8;
  undefined1 local_18 [16];
  
  lVar4 = *(longlong *)(param_1 + 0x5d8);
  DAT_14080b5e8 = 0xffffffff;
  if (lVar4 == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x772c);
  if (*(int *)(lVar4 + 0x70) < 1) {
    lVar7 = 0;
  }
  else {
    lVar7 = (longlong)iVar2 * 0x70 + *(longlong *)(lVar4 + 0x78);
  }
  DAT_14080b5e8 = iVar2;
  *(longlong *)(param_1 + 0x5e8) = lVar7;
  iVar3 = *(int *)(lVar4 + 0x70);
  *(undefined8 *)(param_1 + 0x5e0) = 0;
  iVar8 = -1;
  if (0 < iVar3) {
    iVar8 = iVar2;
  }
  *(undefined4 *)(param_1 + 0x600) = 6;
  *(int *)(param_1 + 0x5f4) = iVar8;
  if (*(longlong *)(param_1 + 0x7628) != 0) {
    thunk_FUN_14014aa00(*(longlong *)(param_1 + 0x7628),8);
  }
  puVar5 = operator_new(0x18);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64> */
  *puVar5 = &seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::vftable;
  puVar5[2] = &LAB_140052d60;
  puVar5[1] = param_1;
  *(undefined8 **)(param_1 + 0x7628) = puVar5;
  FUN_1403f9d60(param_1);
  lVar4 = *(longlong *)(param_1 + 0x5e8);
  if (lVar4 != 0) {
    *(undefined4 *)(param_1 + 0xe664) = *(undefined4 *)(lVar4 + 0x20);
    *(float *)(param_1 + 0x10c00) = *(float *)(lVar4 + 0x50) * 1000.0;
    *(float *)(param_1 + 0x10f28) = *(float *)(lVar4 + 0x54) * 1000.0;
    *(float *)(param_1 + 0x11250) = *(float *)(lVar4 + 0x58) * 1000.0;
    pfVar6 = (float *)FUN_140043a90(local_18,lVar4 + 0x5c);
    fVar1 = pfVar6[2];
    *(ulonglong *)(param_1 + 0x620) = CONCAT44(pfVar6[1] * 57.29578,*pfVar6 * 57.29578);
    *(float *)(param_1 + 0x628) = fVar1 * 57.29578;
    *(double *)(param_1 + 0x608) = (double)*(float *)(param_1 + 0x620);
    *(double *)(param_1 + 0x610) = (double)*(float *)(param_1 + 0x624);
    *(float *)(param_1 + 0x12218) = *(float *)(param_1 + 0x624);
    *(float *)(param_1 + 0x11ef0) = *(float *)(param_1 + 0x620);
    *(float *)(param_1 + 0x12540) = *(float *)(param_1 + 0x628);
    *(double *)(param_1 + 0x618) = (double)*(float *)(param_1 + 0x628);
  }
  return 1;
}



/* 1403f7b90  FUN_1403f7b90  size=521 */

/* [analysis] engine; 521 bytes, 103 instrs, 5 branches; api: FUN_14014aa00; callers: 5, callees: 3
    */

undefined8 FUN_1403f7b90(longlong param_1)

{
  float fVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  float *pfVar6;
  longlong lVar7;
  int iVar8;
  undefined1 local_28 [32];
  
  lVar4 = *(longlong *)(param_1 + 0x5d8);
  DAT_14080b5e8 = 0xffffffff;
  if (lVar4 == 0) {
    return 0;
  }
  iVar2 = *(int *)(param_1 + 0x772c);
  if (*(int *)(lVar4 + 0x70) < 1) {
    lVar7 = 0;
  }
  else {
    lVar7 = (longlong)iVar2 * 0x70 + *(longlong *)(lVar4 + 0x78);
  }
  DAT_14080b5e8 = iVar2;
  *(longlong *)(param_1 + 0x5e8) = lVar7;
  iVar3 = *(int *)(lVar4 + 0x70);
  *(undefined8 *)(param_1 + 0x5e0) = 0;
  iVar8 = -1;
  if (0 < iVar3) {
    iVar8 = iVar2;
  }
  *(undefined4 *)(param_1 + 0x600) = 5;
  *(int *)(param_1 + 0x5f4) = iVar8;
  if (*(longlong *)(param_1 + 0x7628) != 0) {
    thunk_FUN_14014aa00(*(longlong *)(param_1 + 0x7628),8);
  }
  puVar5 = operator_new(0x18);
                    /* inlined constructor or destructor (approx location) for
                       seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64> */
  *puVar5 = &seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::vftable;
  puVar5[2] = &LAB_140052750;
  puVar5[1] = param_1;
  *(undefined8 **)(param_1 + 0x7628) = puVar5;
  FUN_1403f9d60(param_1);
  lVar4 = *(longlong *)(param_1 + 0x5e8);
  if (lVar4 != 0) {
    *(undefined4 *)(param_1 + 0xe664) = *(undefined4 *)(lVar4 + 0x20);
    *(float *)(param_1 + 0x10c00) = *(float *)(lVar4 + 0x38) * 1000.0;
    *(float *)(param_1 + 0x10f28) = *(float *)(lVar4 + 0x3c) * 1000.0;
    *(float *)(param_1 + 0x11250) = *(float *)(lVar4 + 0x40) * 1000.0;
    pfVar6 = (float *)FUN_140043a90(local_28,lVar4 + 0x28);
    fVar1 = pfVar6[2];
    *(ulonglong *)(param_1 + 0x620) = CONCAT44(pfVar6[1] * 57.29578,*pfVar6 * 57.29578);
    *(float *)(param_1 + 0x628) = fVar1 * 57.29578;
    *(double *)(param_1 + 0x608) = (double)*(float *)(param_1 + 0x620);
    *(double *)(param_1 + 0x610) = (double)*(float *)(param_1 + 0x624);
    *(float *)(param_1 + 0x11ef0) = *(float *)(param_1 + 0x620);
    *(float *)(param_1 + 0x12218) = *(float *)(param_1 + 0x624);
    *(double *)(param_1 + 0x618) = (double)*(float *)(param_1 + 0x628);
    *(float *)(param_1 + 0x12540) = *(float *)(param_1 + 0x628);
    *(float *)(param_1 + 0x11578) = *(float *)(lVar4 + 0x44) * 1000.0;
    *(float *)(param_1 + 0x118a0) = *(float *)(lVar4 + 0x48) * 1000.0;
    *(float *)(param_1 + 0x11bc8) = *(float *)(lVar4 + 0x4c) * 1000.0;
  }
  return 1;
}



/* 1403f7da0  FUN_1403f7da0  size=571 */

/* [analysis] engine; 571 bytes, 108 instrs, 4 branches; callers: 5, callees: 4 */

undefined8 FUN_1403f7da0(longlong param_1)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  longlong lVar4;
  undefined1 local_28 [32];
  
  lVar4 = *(longlong *)(param_1 + 0x5d8);
  DAT_14080b5ec = 0xffffffff;
  if (lVar4 == 0) {
    return 0;
  }
  DAT_14080b5ec = *(int *)(param_1 + 0x6ea4);
  if (*(int *)(lVar4 + 0x60) < 1) {
    lVar4 = 0;
  }
  else {
    lVar4 = (longlong)DAT_14080b5ec * 0x90 + *(longlong *)(lVar4 + 0x68);
  }
  *(longlong *)(param_1 + 0x5e0) = lVar4;
  *(undefined8 *)(param_1 + 0x5e8) = 0;
  *(undefined4 *)(param_1 + 0x5f4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x600) = 4;
  FUN_1403f9f40(param_1);
  lVar4 = *(longlong *)(param_1 + 0x5e0);
  if (lVar4 != 0) {
    *(int *)(param_1 + 0x90c4) = *(int *)(lVar4 + 100) + -1;
    *(undefined4 *)(param_1 + 0x883c) = *(undefined4 *)(lVar4 + 0x60);
    *(int *)(param_1 + 0x994c) = *(int *)(lVar4 + 0x88) + 1;
    FUN_140344400(param_1 + 0x9f78,*(undefined4 *)(lVar4 + 0x8c));
    FUN_140344400(param_1 + 0xb380,*(undefined4 *)(*(longlong *)(param_1 + 0x5e0) + 0x54));
    FUN_140344400(param_1 + 0xc788,*(undefined4 *)(*(longlong *)(param_1 + 0x5e0) + 0x58));
    FUN_140353940(param_1 + 0xe150,*(longlong *)(param_1 + 0x5e0) + 0x48);
    lVar4 = *(longlong *)(param_1 + 0x5e0);
    *(float *)(param_1 + 0x10c00) = *(float *)(lVar4 + 0x30) * 1000.0;
    *(float *)(param_1 + 0x10f28) = *(float *)(lVar4 + 0x34) * 1000.0;
    *(float *)(param_1 + 0x11250) = *(float *)(lVar4 + 0x38) * 1000.0;
    pfVar3 = (float *)FUN_140043a90(local_28,lVar4 + 0x20);
    fVar1 = pfVar3[2];
    fVar2 = pfVar3[1];
    *(float *)(param_1 + 0x620) = *pfVar3 * 57.29578;
    *(float *)(param_1 + 0x624) = fVar2 * 57.29578;
    *(float *)(param_1 + 0x628) = fVar1 * 57.29578;
    *(double *)(param_1 + 0x608) = (double)*(float *)(param_1 + 0x620);
    *(double *)(param_1 + 0x610) = (double)*(float *)(param_1 + 0x624);
    *(float *)(param_1 + 0x11ef0) = *(float *)(param_1 + 0x620);
    *(float *)(param_1 + 0x12218) = *(float *)(param_1 + 0x624);
    *(double *)(param_1 + 0x618) = (double)*(float *)(param_1 + 0x628);
    *(float *)(param_1 + 0x12540) = *(float *)(param_1 + 0x628);
    *(float *)(param_1 + 0x11578) = *(float *)(lVar4 + 0x3c) * 1000.0;
    *(float *)(param_1 + 0x118a0) = *(float *)(lVar4 + 0x40) * 1000.0;
    *(float *)(param_1 + 0x11bc8) = *(float *)(lVar4 + 0x44) * 1000.0;
  }
  return 1;
}



/* 1403f7ff0  FUN_1403f7ff0  size=1184 */

/* [analysis] engine; 1184 bytes, 219 instrs, 13 branches; callers: 3, callees: 6 */

undefined8 FUN_1403f7ff0(longlong param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  double dVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  double *pdVar14;
  longlong lVar15;
  undefined1 in_XMM4 [16];
  double dVar16;
  undefined1 in_XMM5 [16];
  double dVar17;
  undefined1 unaff_XMM15 [16];
  undefined1 auVar18 [16];
  double local_1c8;
  double local_1b8;
  double dStack_1b0;
  double local_1a8;
  double dStack_1a0;
  double local_198;
  double dStack_190;
  double local_188;
  double dStack_180;
  double local_178;
  double local_168;
  double local_160;
  double local_158;
  double local_150;
  double local_148;
  double local_140;
  double local_138;
  double local_130;
  double local_128;
  undefined1 local_118 [32];
  undefined1 local_f8 [80];
  
  DAT_14080b5e4 = 0xffffffff;
  if (*(int *)(param_1 + 0x5f8) < 1) {
    return 0;
  }
  DAT_14080b5e4 = *(int *)(param_1 + 0x5d94);
  if (*(short *)(*(longlong *)(param_1 + 0x5c0) + 0xf40) < 1) {
    *(undefined8 *)(param_1 + 0x5d0) = 0;
  }
  else {
    lVar15 = (longlong)*(int *)(*(longlong *)(param_1 + 0x630) + (longlong)DAT_14080b5e4 * 4) *
             0x140 + *(longlong *)(*(longlong *)(param_1 + 0x5c0) + 0xf44);
    *(longlong *)(param_1 + 0x5d0) = lVar15;
    if (lVar15 != 0) {
      uVar13 = FUN_14052b450(lVar15,1);
      goto LAB_1403f8091;
    }
  }
  uVar13 = 0;
LAB_1403f8091:
  *(undefined8 *)(param_1 + 0x5d8) = uVar13;
  *(undefined8 *)(param_1 + 0x5e0) = 0;
  *(undefined8 *)(param_1 + 0x5e8) = 0;
  if (*(short *)(*(longlong *)(param_1 + 0x5c0) + 0xf40) < 1) {
    uVar12 = 0xffffffff;
  }
  else {
    uVar12 = *(undefined4 *)(param_1 + 0x5d94);
  }
  *(undefined4 *)(param_1 + 0x5f0) = uVar12;
  *(undefined4 *)(param_1 + 0x5f4) = 0xffffffff;
  *(undefined4 *)(param_1 + 0x600) = 3;
  *(undefined4 *)(param_1 + 0x6ea4) = 0;
  *(undefined4 *)(param_1 + 0x772c) = 0;
  FUN_1403f9f40(param_1);
  FUN_1403f9d60(param_1);
  lVar15 = *(longlong *)(param_1 + 0x5d0);
  if (lVar15 != 0) {
    dVar1 = *(double *)(lVar15 + 0x6c);
    dVar2 = *(double *)(lVar15 + 0x4c);
    dVar3 = *(double *)(lVar15 + 0x8c);
    dVar17 = dVar2 * dVar2 + dVar1 * dVar1 + dVar3 * dVar3;
    if (dVar17 < 0.0) {
      dVar17 = (double)FUN_14014eb10(SUB84(dVar17,0));
    }
    else {
      auVar18._8_8_ = 0;
      auVar18._0_8_ = dVar17;
      auVar18 = sqrtpd(unaff_XMM15,auVar18);
      dVar17 = auVar18._0_8_;
    }
    dVar4 = *(double *)(lVar15 + 0x74);
    dVar5 = *(double *)(lVar15 + 0x54);
    dVar6 = *(double *)(lVar15 + 0x94);
    dVar11 = dVar5 * dVar5 + dVar4 * dVar4 + dVar6 * dVar6;
    if (dVar11 < 0.0) {
      local_1c8 = (double)FUN_14014eb10(SUB84(dVar11,0));
    }
    else {
      auVar9._8_8_ = 0;
      auVar9._0_8_ = dVar11;
      auVar18 = sqrtpd(in_XMM4,auVar9);
      local_1c8 = auVar18._0_8_;
    }
    dVar11 = *(double *)(lVar15 + 0x7c);
    dVar7 = *(double *)(lVar15 + 0x5c);
    dVar8 = *(double *)(lVar15 + 0x9c);
    dVar16 = dVar7 * dVar7 + dVar11 * dVar11 + dVar8 * dVar8;
    if (dVar16 < 0.0) {
      dVar16 = (double)FUN_14014eb10(SUB84(dVar16,0));
    }
    else {
      auVar10._8_8_ = 0;
      auVar10._0_8_ = dVar16;
      auVar18 = sqrtpd(in_XMM5,auVar10);
      dVar16 = auVar18._0_8_;
    }
    local_1b8 = 1.0 / dVar17;
    local_198 = 1.0 / local_1c8;
    local_178 = 1.0 / dVar16;
    dStack_1b0 = 0.0;
    local_1a8 = 0.0;
    dStack_1a0 = 0.0;
    dStack_190 = 0.0;
    local_188 = 0.0;
    dStack_180 = 0.0;
    local_168 = dVar2;
    local_160 = dVar5;
    local_158 = dVar7;
    local_150 = dVar1;
    local_148 = dVar4;
    local_140 = dVar11;
    local_138 = dVar3;
    local_130 = dVar6;
    local_128 = dVar8;
    pdVar14 = (double *)FUN_140022320(local_f8,&local_168,&local_1b8);
    dVar1 = *(double *)(lVar15 + 0xb4);
    dVar2 = *(double *)(lVar15 + 0xbc);
    local_1b8 = *pdVar14;
    dStack_1b0 = pdVar14[1];
    local_1a8 = pdVar14[2];
    dStack_1a0 = pdVar14[3];
    local_198 = pdVar14[4];
    dStack_190 = pdVar14[5];
    local_188 = pdVar14[6];
    dStack_180 = pdVar14[7];
    local_178 = pdVar14[8];
    *(float *)(param_1 + 0x10c00) = (float)(*(double *)(lVar15 + 0xac) * 1000.0);
    *(float *)(param_1 + 0x10f28) = (float)(dVar1 * 1000.0);
    *(float *)(param_1 + 0x11250) = (float)(dVar2 * 1000.0);
    pdVar14 = (double *)FUN_1400522b0(local_118,&local_1b8);
    dVar1 = pdVar14[1];
    dVar2 = pdVar14[2];
    *(double *)(param_1 + 0x608) = *pdVar14 * 57.29577951308232;
    *(double *)(param_1 + 0x610) = dVar1 * 57.29577951308232;
    *(double *)(param_1 + 0x618) = dVar2 * 57.29577951308232;
    *(float *)(param_1 + 0x11ef0) = (float)*(double *)(param_1 + 0x608);
    *(float *)(param_1 + 0x12218) = (float)*(double *)(param_1 + 0x610);
    *(float *)(param_1 + 0x12540) = (float)*(double *)(param_1 + 0x618);
    *(float *)(param_1 + 0x11578) = (float)dVar17;
    *(float *)(param_1 + 0x118a0) = (float)local_1c8;
    *(float *)(param_1 + 0x11bc8) = (float)dVar16;
  }
  return 1;
}



/* 1403f84a0  FUN_1403f84a0  size=409 */

/* [analysis] engine; 409 bytes, 79 instrs, 4 branches; callers: 5, callees: 3 */

undefined8 FUN_1403f84a0(longlong param_1)

{
  undefined4 *puVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  longlong lVar4;
  double local_78;
  double dStack_70;
  double local_68;
  undefined1 local_58 [80];
  
  DAT_14080b5f0 = 0xffffffff;
  if (*(int *)(param_1 + 0x5f8) < 1) {
    return 0;
  }
  DAT_14080b5f0 = *(int *)(param_1 + 0x661c);
  if (*(char *)(*(longlong *)(param_1 + 0x5c0) + 0xf75) < '\x01') {
    lVar4 = 0;
  }
  else {
    lVar4 = ((longlong)DAT_14080b5f0 + 0x42) * 0x3c + *(longlong *)(param_1 + 0x5c0);
  }
  *(longlong *)(param_1 + 0x5c8) = lVar4;
  *(undefined8 *)(param_1 + 0x5d0) = 0;
  *(undefined8 *)(param_1 + 0x5d8) = 0;
  *(undefined8 *)(param_1 + 0x5e0) = 0;
  *(undefined8 *)(param_1 + 0x5e8) = 0;
  *(undefined8 *)(param_1 + 0x5f0) = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x600) = 2;
  FUN_1403fa120(param_1);
  puVar1 = *(undefined4 **)(param_1 + 0x5c8);
  if (puVar1 == (undefined4 *)0x0) {
    *(undefined4 *)(param_1 + 0x7fb4) = 0xffffffff;
    return 1;
  }
  *(undefined4 *)(param_1 + 0x7fb4) = *puVar1;
  *(float *)(param_1 + 0x10c00) = (float)(*(double *)(puVar1 + 1) * 1000.0);
  *(float *)(param_1 + 0x10f28) = (float)(*(double *)(puVar1 + 3) * 1000.0);
  *(float *)(param_1 + 0x11250) = (float)(*(double *)(puVar1 + 5) * 1000.0);
  uVar3 = FUN_14002da70(puVar1 + 7,local_58);
  FUN_1400522b0(&local_78,uVar3);
  auVar2._8_4_ = SUB84(dStack_70 * 57.29577951308232,0);
  auVar2._0_8_ = local_78 * 57.29577951308232;
  auVar2._12_4_ = (int)((ulonglong)(dStack_70 * 57.29577951308232) >> 0x20);
  *(undefined1 (*) [16])(param_1 + 0x608) = auVar2;
  *(double *)(param_1 + 0x618) = local_68 * 57.29577951308232;
  *(float *)(param_1 + 0x11ef0) = (float)*(double *)(param_1 + 0x608);
  *(float *)(param_1 + 0x12218) = (float)*(double *)(param_1 + 0x610);
  *(float *)(param_1 + 0x12540) = (float)*(double *)(param_1 + 0x618);
  return 1;
}



/* 1403f8640  FUN_1403f8640  size=401 */

/* [analysis] engine; 401 bytes, 72 instrs, 1 branches; callers: 8, callees: 6 */

undefined8 FUN_1403f8640(longlong param_1)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  undefined8 uVar3;
  double local_78;
  double dStack_70;
  double local_68;
  undefined1 local_58 [80];
  
  if (*(longlong *)(param_1 + 0x5c0) == 0) {
    return 0;
  }
  *(undefined8 *)(param_1 + 0x5f0) = 0xffffffffffffffff;
  *(undefined8 *)(param_1 + 0x5c8) = 0;
  *(undefined8 *)(param_1 + 0x5d0) = 0;
  *(undefined8 *)(param_1 + 0x5d8) = 0;
  *(undefined8 *)(param_1 + 0x5e0) = 0;
  *(undefined8 *)(param_1 + 0x5e8) = 0;
  *(undefined4 *)(param_1 + 0x5d94) = 0;
  *(undefined4 *)(param_1 + 0x661c) = 0;
  *(undefined4 *)(param_1 + 0x600) = 1;
  FUN_1403fa370();
  FUN_1403fa120(param_1);
  FUN_140353370(param_1 + 0x6c48,0);
  *(undefined4 *)(param_1 + 0x6ea4) = 0xffffffff;
  FUN_140353370(param_1 + 0x74d0,0);
  lVar1 = *(longlong *)(param_1 + 0x5c0);
  *(undefined4 *)(param_1 + 0x772c) = 0xffffffff;
  *(float *)(param_1 + 0x10c00) = (float)(*(double *)(lVar1 + 0xd8) * 1000.0);
  *(float *)(param_1 + 0x10f28) = (float)(*(double *)(lVar1 + 0xe0) * 1000.0);
  *(float *)(param_1 + 0x11250) = (float)(*(double *)(lVar1 + 0xe8) * 1000.0);
  uVar3 = FUN_14002da70(lVar1 + 0xf0,local_58);
  FUN_1400522b0(&local_78,uVar3);
  auVar2._8_4_ = SUB84(dStack_70 * 57.29577951308232,0);
  auVar2._0_8_ = local_78 * 57.29577951308232;
  auVar2._12_4_ = (int)((ulonglong)(dStack_70 * 57.29577951308232) >> 0x20);
  *(undefined1 (*) [16])(param_1 + 0x608) = auVar2;
  *(double *)(param_1 + 0x618) = local_68 * 57.29577951308232;
  *(float *)(param_1 + 0x11ef0) = (float)*(double *)(param_1 + 0x608);
  *(float *)(param_1 + 0x12218) = (float)*(double *)(param_1 + 0x610);
  *(float *)(param_1 + 0x12540) = (float)*(double *)(param_1 + 0x618);
  FUN_1403f8d10(param_1);
  return 1;
}



/* 1403f87e0  FUN_1403f87e0  size=622 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 622 bytes, 146 instrs, 21 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void FUN_1403f87e0(longlong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined1 auStackY_68 [32];
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  *(undefined1 *)(param_1 + 0x604) = 0;
  if (*(longlong *)(param_1 + 0x5c0) != 0) {
    iVar2 = *(int *)(param_1 + 0x600);
    if (iVar2 == 3) {
      if (((byte)*(undefined4 *)(param_1 + 0x45ac) & 0x18) == 0x10) {
        return;
      }
      FUN_1402542a0(local_30,param_1 + 0x4548);
      FUN_14001b050(*(longlong *)(param_1 + 0x5d0) + 8,local_30);
      if (0xf < local_18) {
        if ((0xfff < local_18 + 1) && (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      lVar4 = (longlong)*(int *)(param_1 + 0x5d94) * 5;
      lVar3 = *(longlong *)(param_1 + 0x5d88);
    }
    else if (iVar2 == 4) {
      if (((byte)*(undefined4 *)(param_1 + 0x45ac) & 0x18) == 0x10) {
        return;
      }
      FUN_1402542a0(local_30,param_1 + 0x4548);
      FUN_14001b050(*(undefined8 *)(param_1 + 0x5e0),local_30);
      if (0xf < local_18) {
        if ((0xfff < local_18 + 1) && (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      lVar4 = (longlong)*(int *)(param_1 + 0x6ea4) * 5;
      lVar3 = *(longlong *)(param_1 + 0x6e98);
    }
    else {
      if ((iVar2 != 5) && (iVar2 != 6)) {
        return;
      }
      if (((byte)*(undefined4 *)(param_1 + 0x45ac) & 0x18) == 0x10) {
        return;
      }
      FUN_1402542a0(local_30,param_1 + 0x4548);
      FUN_14001b050(*(undefined8 *)(param_1 + 0x5e8),local_30);
      if (0xf < local_18) {
        if ((0xfff < local_18 + 1) && (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      lVar4 = (longlong)*(int *)(param_1 + 0x772c) * 5;
      lVar3 = *(longlong *)(param_1 + 0x7720);
    }
    puVar5 = (undefined8 *)(param_1 + 0x4548);
    puVar1 = (undefined8 *)(lVar3 + lVar4 * 8);
    if (puVar1 != puVar5) {
      if (7 < *(ulonglong *)(param_1 + 0x4560)) {
        puVar5 = (undefined8 *)*puVar5;
      }
      FUN_140018ff0(puVar1,puVar5,*(undefined8 *)(param_1 + 0x4558));
    }
  }
  return;
}



/* 1403f8a60  FUN_1403f8a60  size=244 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 244 bytes, 49 instrs, 7 branches; callers: 0, callees: 2 */

void FUN_1403f8a60(longlong param_1)

{
  longlong lVar1;
  char cVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x5c0);
  if (((lVar1 != 0) && (*(int *)(lVar1 + 0xa4) != 0)) && (*(int *)(lVar1 + 0xa4) != 1)) {
    cVar2 = FUN_1405387e0(lVar1);
    if ((cVar2 != '\0') && (*(longlong *)(lVar1 + 0x148) != 0)) {
      DAT_1419f89f8 = 6;
      lVar1 = *(longlong *)(param_1 + 0x5c0);
      _DAT_1419f8a00 = *(undefined8 *)(lVar1 + 0x110);
      DAT_1419f8a08 = *(undefined8 *)(lVar1 + 0x118);
      _DAT_1419f8a10 = *(undefined8 *)(lVar1 + 0x120);
      _DAT_1419f8a18 = *(undefined8 *)(lVar1 + 0x128);
      DAT_1419f8a20 = *(undefined8 *)(lVar1 + 0x130);
      _DAT_1419f8a28 =
           CONCAT44(*(undefined4 *)(*(longlong *)(param_1 + 0x5c0) + 0x150),
                    (int)*(undefined8 *)(lVar1 + 0x138));
      DAT_1419f8bd9 = 1;
      seSelection::vfunction1((seSelection *)&DAT_1419f89f0,'\x01');
      cVar2 = (**(code **)(DAT_140ec9af0 + 0x40))(&DAT_140ec9af0);
      if (cVar2 != '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001403f8b42. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        (**(code **)(DAT_140ec9af0 + 0x30))();
        return;
      }
      (**(code **)(DAT_140ec9af0 + 0x28))(&DAT_140ec9af0);
    }
  }
  return;
}



/* 1403f8b60  FUN_1403f8b60  size=418 */

/* [analysis] engine; 418 bytes, 83 instrs, 6 branches; callers: 0, callees: 2 */

void FUN_1403f8b60(longlong param_1)

{
  longlong lVar1;
  float fVar2;
  longlong lVar3;
  int iVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  
  lVar1 = *(longlong *)(param_1 + 0x5c0);
  if (lVar1 != 0) {
    iVar4 = 0;
    fVar5 = 0.0;
    fVar6 = 0.0;
    fVar7 = 0.0;
    fVar8 = 0.0;
    fVar9 = 0.0;
    if (0 < *(short *)(lVar1 + 0xf40)) {
      do {
        lVar3 = FUN_14052b450((longlong)iVar4 * 0x140 + *(longlong *)(lVar1 + 0xf44),1);
        if (lVar3 != 0) {
          fVar5 = fVar5 + *(float *)(lVar3 + 0xa4);
          fVar6 = fVar6 + *(float *)(lVar3 + 0xa8);
          fVar7 = fVar7 + *(float *)(lVar3 + 0xac);
          fVar8 = fVar8 + *(float *)(lVar3 + 0xb0);
          fVar9 = fVar9 + *(float *)(lVar3 + 0xb4);
        }
        iVar4 = iVar4 + 1;
      } while (iVar4 < *(short *)(lVar1 + 0xf40));
      if (fVar5 != 0.0) {
        fVar2 = 3.2407792e-14 / fVar5;
        *(float *)(lVar1 + 0xc0) = fVar5 / 5.972365e+24;
        fVar6 = fVar2 * fVar6;
        fVar7 = fVar2 * fVar7;
        fVar8 = fVar2 * fVar8;
        *(float *)(lVar1 + 0xb5c) = fVar6;
        *(float *)(lVar1 + 0xb60) = fVar7;
        *(float *)(lVar1 + 0xb64) = fVar8;
        *(float *)(lVar1 + 0xc08) = fVar6 + fVar6;
        *(float *)(lVar1 + 0xc0c) = fVar7 + fVar7;
        *(float *)(lVar1 + 0xc10) = fVar8 + fVar8;
        *(float *)(lVar1 + 0xb68) = fVar2 * fVar9;
      }
    }
    FUN_1403f8d10(param_1);
  }
  return;
}



/* 1403f8d10  FUN_1403f8d10  size=4148 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 4148 bytes, 901 instrs, 66 branches; api: FUN_14014aa00; text: "%1.5g" "%4.2f
   %s"; callers: 3, callees: 11 */

void FUN_1403f8d10(longlong param_1)

{
  undefined4 *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auStackY_588 [32];
  ulonglong local_550 [52];
  undefined2 local_3b0;
  undefined6 uStack_3ae;
  undefined8 local_3a0;
  ulonglong uStack_398;
  undefined2 local_390;
  undefined6 uStack_38e;
  undefined8 local_380;
  ulonglong uStack_378;
  undefined2 local_370;
  undefined6 uStack_36e;
  undefined8 local_360;
  ulonglong uStack_358;
  undefined2 local_350;
  undefined6 uStack_34e;
  undefined8 local_340;
  ulonglong uStack_338;
  undefined2 local_330;
  undefined6 uStack_32e;
  undefined8 local_320;
  ulonglong uStack_318;
  undefined4 local_310;
  undefined4 uStack_30c;
  undefined4 uStack_308;
  undefined4 uStack_304;
  undefined4 local_300;
  undefined4 uStack_2fc;
  undefined4 uStack_2f8;
  undefined4 uStack_2f4;
  undefined4 local_2f0;
  undefined4 uStack_2ec;
  undefined4 uStack_2e8;
  undefined4 uStack_2e4;
  undefined4 local_2e0;
  undefined4 uStack_2dc;
  undefined4 uStack_2d8;
  undefined4 uStack_2d4;
  undefined4 local_2d0;
  undefined4 uStack_2cc;
  undefined4 uStack_2c8;
  undefined4 uStack_2c4;
  undefined4 local_2c0;
  undefined4 uStack_2bc;
  undefined4 uStack_2b8;
  undefined4 uStack_2b4;
  undefined4 local_2b0;
  undefined4 uStack_2ac;
  undefined4 uStack_2a8;
  undefined4 uStack_2a4;
  undefined4 local_2a0;
  undefined4 uStack_29c;
  undefined4 uStack_298;
  undefined4 uStack_294;
  undefined4 local_290;
  undefined4 uStack_28c;
  undefined4 uStack_288;
  undefined4 uStack_284;
  undefined4 local_280;
  undefined4 uStack_27c;
  undefined4 uStack_278;
  undefined4 uStack_274;
  undefined4 local_270;
  undefined4 uStack_26c;
  undefined4 uStack_268;
  undefined4 uStack_264;
  undefined4 local_260;
  undefined4 uStack_25c;
  undefined4 uStack_258;
  undefined4 uStack_254;
  undefined4 local_250;
  undefined4 uStack_24c;
  undefined4 uStack_248;
  undefined4 uStack_244;
  undefined4 local_240;
  undefined4 uStack_23c;
  undefined4 uStack_238;
  undefined4 uStack_234;
  undefined4 local_230;
  undefined4 uStack_22c;
  undefined4 uStack_228;
  undefined4 uStack_224;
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
  undefined4 local_1e0;
  undefined4 uStack_1dc;
  undefined4 uStack_1d8;
  undefined4 uStack_1d4;
  undefined4 local_1d0;
  undefined4 uStack_1cc;
  undefined4 uStack_1c8;
  undefined4 uStack_1c4;
  undefined4 local_1c0;
  undefined4 uStack_1bc;
  undefined4 uStack_1b8;
  undefined4 uStack_1b4;
  undefined4 local_1b0;
  undefined4 uStack_1ac;
  undefined4 uStack_1a8;
  undefined4 uStack_1a4;
  undefined4 local_1a0;
  undefined4 uStack_19c;
  undefined4 uStack_198;
  undefined4 uStack_194;
  undefined4 local_190;
  undefined4 uStack_18c;
  undefined4 uStack_188;
  undefined4 uStack_184;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined4 local_170;
  undefined4 uStack_16c;
  undefined4 uStack_168;
  undefined4 uStack_164;
  undefined4 local_160;
  undefined4 uStack_15c;
  undefined4 uStack_158;
  undefined4 uStack_154;
  undefined1 local_150 [32];
  undefined1 local_130 [32];
  undefined1 local_110 [32];
  undefined1 local_f0 [32];
  undefined1 local_d0 [32];
  undefined1 local_b0 [32];
  undefined1 local_90 [32];
  undefined1 local_70 [32];
  undefined1 local_50 [32];
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_588;
  if (*(longlong *)(param_1 + 0x5c0) != 0) {
    local_550[0x30] = 0;
    local_550[0x31] = 0;
    local_550[0x32] = 0;
    local_550[0x33] = 0;
    lVar2 = -1;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(DAT_1407f1b54 + lVar3 * 2) != 0);
    FUN_14001f2d0(local_550 + 0x30);
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",
                  (double)(*(float *)(*(longlong *)(param_1 + 0x5c0) + 0xb68) / 3.240779e-17));
    lVar3 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
    FUN_140428580(lVar3);
    local_550[0x2c] = 0;
    local_550[0x2d] = 0;
    local_550[0x2e] = 0;
    local_550[0x2f] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(lVar3 + lVar4 * 2) != 0);
    FUN_14001f2d0(local_550 + 0x2c,lVar3);
    local_550[0x28] = 0;
    local_550[0x29] = 0;
    local_550[0x2a] = 0;
    local_550[0x2b] = 0;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(DAT_1407f3bb4 + lVar3 * 2) != 0);
    FUN_14001f2d0(local_550 + 0x28);
    local_550[0x24] = 0;
    local_550[0x25] = 0;
    local_550[0x26] = 0;
    local_550[0x27] = 0;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(DAT_1407f1b54 + lVar3 * 2) != 0);
    FUN_14001f2d0(local_550 + 0x24);
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",
                  (double)(*(float *)(*(longlong *)(param_1 + 0x5c0) + 0xb64) / 3.240779e-17));
    lVar3 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
    FUN_140428580(lVar3);
    local_550[0x20] = 0;
    local_550[0x21] = 0;
    local_550[0x22] = 0;
    local_550[0x23] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(lVar3 + lVar4 * 2) != 0);
    FUN_14001f2d0(local_550 + 0x20,lVar3);
    local_550[0x1c] = 0;
    local_550[0x1d] = 0;
    local_550[0x1e] = 0;
    local_550[0x1f] = 0;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(DAT_1407f3b8c + lVar3 * 2) != 0);
    FUN_14001f2d0(local_550 + 0x1c);
    local_550[0x18] = 0;
    local_550[0x19] = 0;
    local_550[0x1a] = 0;
    local_550[0x1b] = 0;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(DAT_1407f1b54 + lVar3 * 2) != 0);
    FUN_14001f2d0(local_550 + 0x18);
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",
                  (double)(*(float *)(*(longlong *)(param_1 + 0x5c0) + 0xb60) / 3.240779e-17));
    lVar3 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
    FUN_140428580(lVar3);
    local_550[0x14] = 0;
    local_550[0x15] = 0;
    local_550[0x16] = 0;
    local_550[0x17] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(lVar3 + lVar4 * 2) != 0);
    FUN_14001f2d0(local_550 + 0x14,lVar3);
    local_550[0x10] = 0;
    local_550[0x11] = 0;
    local_550[0x12] = 0;
    local_550[0x13] = 0;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(DAT_1407f3b74 + lVar3 * 2) != 0);
    FUN_14001f2d0(local_550 + 0x10);
    FUN_140432ce0(local_50,L"%4.2f %s",
                  SUB84((double)*(float *)(*(longlong *)(param_1 + 0x5c0) + 0xb5c),0));
    local_550[0xc] = 0;
    local_550[0xd] = 0;
    local_550[0xe] = 0;
    local_550[0xf] = 0;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(DAT_1407f3b5c + lVar3 * 2) != 0);
    FUN_14001f2d0(local_550 + 0xc);
    local_550[8] = 0;
    local_550[9] = 0;
    local_550[10] = 0;
    local_550[0xb] = 0;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(DAT_1407f1c4c + lVar3 * 2) != 0);
    FUN_14001f2d0(local_550 + 8);
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",
                  (double)(*(float *)(*(longlong *)(param_1 + 0x5c0) + 0xc0) * 5.972365e+24 * 0.001)
                 );
    lVar3 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
    FUN_140428580(lVar3);
    local_550[4] = 0;
    local_550[5] = 0;
    local_550[6] = 0;
    local_550[7] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(lVar3 + lVar4 * 2) != 0);
    FUN_14001f2d0(local_550 + 4,lVar3);
    local_550[0] = 0;
    local_550[1] = 0;
    local_550[2] = 0;
    local_550[3] = 0;
    do {
      lVar2 = lVar2 + 1;
    } while (*(short *)(DAT_1407f07ac + lVar2 * 2) != 0);
    FUN_14001f2d0(local_550,DAT_1407f07ac,lVar2);
    puVar1 = (undefined4 *)FUN_1400225a0(local_550,&DAT_1406a5b30,1);
    local_210 = *puVar1;
    uStack_20c = puVar1[1];
    uStack_208 = puVar1[2];
    uStack_204 = puVar1[3];
    local_200 = puVar1[4];
    uStack_1fc = puVar1[5];
    uStack_1f8 = puVar1[6];
    uStack_1f4 = puVar1[7];
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 6) = 7;
    *(undefined2 *)puVar1 = 0;
    FUN_140023d30(local_70,local_200,&local_210,local_550 + 4);
    puVar1 = (undefined4 *)FUN_1400225a0(local_70,&DAT_140687e30,1);
    local_230 = *puVar1;
    uStack_22c = puVar1[1];
    uStack_228 = puVar1[2];
    uStack_224 = puVar1[3];
    local_220 = puVar1[4];
    uStack_21c = puVar1[5];
    uStack_218 = puVar1[6];
    uStack_214 = puVar1[7];
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 6) = 7;
    *(undefined2 *)puVar1 = 0;
    FUN_140023d30(local_90,local_220,&local_230,local_550 + 8);
    puVar1 = (undefined4 *)FUN_1400225a0(local_90,&DAT_140682938,1);
    local_250 = *puVar1;
    uStack_24c = puVar1[1];
    uStack_248 = puVar1[2];
    uStack_244 = puVar1[3];
    local_240 = puVar1[4];
    uStack_23c = puVar1[5];
    uStack_238 = puVar1[6];
    uStack_234 = puVar1[7];
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 6) = 7;
    *(undefined2 *)puVar1 = 0;
    FUN_140023d30(local_b0,local_240,&local_250,local_550 + 0xc);
    puVar1 = (undefined4 *)FUN_1400225a0(local_b0,&DAT_1406a5b30,1);
    local_270 = *puVar1;
    uStack_26c = puVar1[1];
    uStack_268 = puVar1[2];
    uStack_264 = puVar1[3];
    local_260 = puVar1[4];
    uStack_25c = puVar1[5];
    uStack_258 = puVar1[6];
    uStack_254 = puVar1[7];
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 6) = 7;
    *(undefined2 *)puVar1 = 0;
    FUN_140023d30(local_d0,local_260,&local_270,local_50);
    puVar1 = (undefined4 *)FUN_1400225a0(local_d0,&DAT_140682938,1);
    local_290 = *puVar1;
    uStack_28c = puVar1[1];
    uStack_288 = puVar1[2];
    uStack_284 = puVar1[3];
    local_280 = puVar1[4];
    uStack_27c = puVar1[5];
    uStack_278 = puVar1[6];
    uStack_274 = puVar1[7];
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 6) = 7;
    *(undefined2 *)puVar1 = 0;
    FUN_140023d30(local_f0,local_280,&local_290,local_550 + 0x10);
    puVar1 = (undefined4 *)FUN_1400225a0(local_f0,&DAT_1406a5b30,1);
    local_2b0 = *puVar1;
    uStack_2ac = puVar1[1];
    uStack_2a8 = puVar1[2];
    uStack_2a4 = puVar1[3];
    local_2a0 = puVar1[4];
    uStack_29c = puVar1[5];
    uStack_298 = puVar1[6];
    uStack_294 = puVar1[7];
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 6) = 7;
    *(undefined2 *)puVar1 = 0;
    FUN_140023d30(local_110,local_2a0,&local_2b0,local_550 + 0x14);
    puVar1 = (undefined4 *)FUN_1400225a0(local_110,&DAT_140687e30,1);
    local_2d0 = *puVar1;
    uStack_2cc = puVar1[1];
    uStack_2c8 = puVar1[2];
    uStack_2c4 = puVar1[3];
    local_2c0 = puVar1[4];
    uStack_2bc = puVar1[5];
    uStack_2b8 = puVar1[6];
    uStack_2b4 = puVar1[7];
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 6) = 7;
    *(undefined2 *)puVar1 = 0;
    FUN_140023d30(local_130,local_2c0,&local_2d0,local_550 + 0x18);
    puVar1 = (undefined4 *)FUN_1400225a0(local_130,&DAT_1406bb800,4);
    local_2f0 = *puVar1;
    uStack_2ec = puVar1[1];
    uStack_2e8 = puVar1[2];
    uStack_2e4 = puVar1[3];
    local_2e0 = puVar1[4];
    uStack_2dc = puVar1[5];
    uStack_2d8 = puVar1[6];
    uStack_2d4 = puVar1[7];
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 6) = 7;
    *(undefined2 *)puVar1 = 0;
    FUN_140023d30(local_150,local_2e0,&local_2f0,local_550 + 0x1c);
    puVar1 = (undefined4 *)FUN_1400225a0(local_150,&DAT_1406a5b30,1);
    local_310 = *puVar1;
    uStack_30c = puVar1[1];
    uStack_308 = puVar1[2];
    uStack_304 = puVar1[3];
    local_300 = puVar1[4];
    uStack_2fc = puVar1[5];
    uStack_2f8 = puVar1[6];
    uStack_2f4 = puVar1[7];
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 6) = 7;
    *(undefined2 *)puVar1 = 0;
    FUN_140023d30(&local_330,local_300,&local_310,local_550 + 0x20);
    puVar1 = (undefined4 *)FUN_1400225a0(&local_330,&DAT_140687e30,1);
    local_170 = *puVar1;
    uStack_16c = puVar1[1];
    uStack_168 = puVar1[2];
    uStack_164 = puVar1[3];
    local_160 = puVar1[4];
    uStack_15c = puVar1[5];
    uStack_158 = puVar1[6];
    uStack_154 = puVar1[7];
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 6) = 7;
    *(undefined2 *)puVar1 = 0;
    FUN_140023d30(&local_350,local_160,&local_170,local_550 + 0x24);
    puVar1 = (undefined4 *)FUN_1400225a0(&local_350,&DAT_1406bb800,4);
    local_190 = *puVar1;
    uStack_18c = puVar1[1];
    uStack_188 = puVar1[2];
    uStack_184 = puVar1[3];
    local_180 = puVar1[4];
    uStack_17c = puVar1[5];
    uStack_178 = puVar1[6];
    uStack_174 = puVar1[7];
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 6) = 7;
    *(undefined2 *)puVar1 = 0;
    FUN_140023d30(&local_370,local_180,&local_190,local_550 + 0x28);
    puVar1 = (undefined4 *)FUN_1400225a0(&local_370,&DAT_1406a5b30,1);
    local_1b0 = *puVar1;
    uStack_1ac = puVar1[1];
    uStack_1a8 = puVar1[2];
    uStack_1a4 = puVar1[3];
    local_1a0 = puVar1[4];
    uStack_19c = puVar1[5];
    uStack_198 = puVar1[6];
    uStack_194 = puVar1[7];
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 6) = 7;
    *(undefined2 *)puVar1 = 0;
    FUN_140023d30(&local_390,local_1a0,&local_1b0,local_550 + 0x2c);
    puVar1 = (undefined4 *)FUN_1400225a0(&local_390,&DAT_140687e30,1);
    local_1d0 = *puVar1;
    uStack_1cc = puVar1[1];
    uStack_1c8 = puVar1[2];
    uStack_1c4 = puVar1[3];
    local_1c0 = puVar1[4];
    uStack_1bc = puVar1[5];
    uStack_1b8 = puVar1[6];
    uStack_1b4 = puVar1[7];
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 6) = 7;
    *(undefined2 *)puVar1 = 0;
    FUN_140023d30(&local_3b0,local_1c0,&local_1d0);
    puVar1 = (undefined4 *)FUN_1400225a0(&local_3b0,&DAT_1406b8ba0);
    local_1f0 = *puVar1;
    uStack_1ec = puVar1[1];
    uStack_1e8 = puVar1[2];
    uStack_1e4 = puVar1[3];
    local_1e0 = puVar1[4];
    uStack_1dc = puVar1[5];
    uStack_1d8 = puVar1[6];
    uStack_1d4 = puVar1[7];
    *(undefined8 *)(puVar1 + 4) = 0;
    *(undefined8 *)(puVar1 + 6) = 7;
    *(undefined2 *)puVar1 = 0;
    FUN_14001cba0(param_1 + 0x12df8,&local_1f0);
    if (7 < CONCAT44(uStack_1d4,uStack_1d8)) {
      if (0xfff < CONCAT44(uStack_1d4,uStack_1d8) * 2 + 2) {
        if (0x1f < (CONCAT44(uStack_1ec,local_1f0) -
                   *(longlong *)(CONCAT44(uStack_1ec,local_1f0) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_398) {
      if (0xfff < uStack_398 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_3ae,local_3b0) -
                   *(longlong *)(CONCAT62(uStack_3ae,local_3b0) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_3a0 = 0;
    uStack_398 = 7;
    local_3b0 = 0;
    if (7 < CONCAT44(uStack_1b4,uStack_1b8)) {
      if (0xfff < CONCAT44(uStack_1b4,uStack_1b8) * 2 + 2) {
        if (0x1f < (CONCAT44(uStack_1cc,local_1d0) -
                   *(longlong *)(CONCAT44(uStack_1cc,local_1d0) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_378) {
      if (0xfff < uStack_378 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_38e,local_390) -
                   *(longlong *)(CONCAT62(uStack_38e,local_390) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_380 = 0;
    uStack_378 = 7;
    local_390 = 0;
    if (7 < CONCAT44(uStack_194,uStack_198)) {
      if (0xfff < CONCAT44(uStack_194,uStack_198) * 2 + 2) {
        if (0x1f < (CONCAT44(uStack_1ac,local_1b0) -
                   *(longlong *)(CONCAT44(uStack_1ac,local_1b0) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_358) {
      if (0xfff < uStack_358 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_36e,local_370) -
                   *(longlong *)(CONCAT62(uStack_36e,local_370) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_360 = 0;
    uStack_358 = 7;
    local_370 = 0;
    if (7 < CONCAT44(uStack_174,uStack_178)) {
      if (0xfff < CONCAT44(uStack_174,uStack_178) * 2 + 2) {
        if (0x1f < (CONCAT44(uStack_18c,local_190) -
                   *(longlong *)(CONCAT44(uStack_18c,local_190) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_338) {
      if (0xfff < uStack_338 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_34e,local_350) -
                   *(longlong *)(CONCAT62(uStack_34e,local_350) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_340 = 0;
    uStack_338 = 7;
    local_350 = 0;
    if (7 < CONCAT44(uStack_154,uStack_158)) {
      if (0xfff < CONCAT44(uStack_154,uStack_158) * 2 + 2) {
        if (0x1f < (CONCAT44(uStack_16c,local_170) -
                   *(longlong *)(CONCAT44(uStack_16c,local_170) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_318) {
      if (0xfff < uStack_318 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_32e,local_330) -
                   *(longlong *)(CONCAT62(uStack_32e,local_330) + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_320 = 0;
    uStack_318 = 7;
    local_330 = 0;
    if (7 < CONCAT44(uStack_2f4,uStack_2f8)) {
      FUN_14001b830(&local_310,CONCAT44(uStack_30c,local_310));
    }
    FUN_14001b890(local_150);
    if (7 < CONCAT44(uStack_2d4,uStack_2d8)) {
      FUN_14001b830(&local_2f0,CONCAT44(uStack_2ec,local_2f0));
    }
    FUN_14001b890(local_130);
    if (7 < CONCAT44(uStack_2b4,uStack_2b8)) {
      FUN_14001b830(&local_2d0,CONCAT44(uStack_2cc,local_2d0));
    }
    FUN_14001b890(local_110);
    if (7 < CONCAT44(uStack_294,uStack_298)) {
      FUN_14001b830(&local_2b0,CONCAT44(uStack_2ac,local_2b0));
    }
    FUN_14001b890(local_f0);
    if (7 < CONCAT44(uStack_274,uStack_278)) {
      FUN_14001b830(&local_290,CONCAT44(uStack_28c,local_290));
    }
    FUN_14001b890(local_d0);
    if (7 < CONCAT44(uStack_254,uStack_258)) {
      FUN_14001b830(&local_270,CONCAT44(uStack_26c,local_270));
    }
    FUN_14001b890(local_b0);
    if (7 < CONCAT44(uStack_234,uStack_238)) {
      FUN_14001b830(&local_250,CONCAT44(uStack_24c,local_250));
    }
    FUN_14001b890(local_90);
    if (7 < CONCAT44(uStack_214,uStack_218)) {
      FUN_14001b830(&local_230,CONCAT44(uStack_22c,local_230));
    }
    FUN_14001b890(local_70);
    if (7 < CONCAT44(uStack_1f4,uStack_1f8)) {
      FUN_14001b830(&local_210,CONCAT44(uStack_20c,local_210));
    }
    if (7 < local_550[3]) {
      FUN_14001b830(local_550,local_550[0]);
    }
    local_550[2] = 0;
    local_550[3] = 7;
    local_550[0] = local_550[0] & 0xffffffffffff0000;
    if (7 < local_550[7]) {
      FUN_14001b830(local_550 + 4,local_550[4]);
    }
    if (7 < local_550[0xb]) {
      FUN_14001b830(local_550 + 8,local_550[8]);
    }
    if (7 < local_550[0xf]) {
      FUN_14001b830(local_550 + 0xc,local_550[0xc]);
    }
    FUN_14001b890(local_50);
    if (7 < local_550[0x13]) {
      FUN_14001b830(local_550 + 0x10,local_550[0x10]);
    }
    if (7 < local_550[0x17]) {
      FUN_14001b830(local_550 + 0x14,local_550[0x14]);
    }
    if (7 < local_550[0x1b]) {
      FUN_14001b830(local_550 + 0x18,local_550[0x18]);
    }
    if (7 < local_550[0x1f]) {
      FUN_14001b830(local_550 + 0x1c,local_550[0x1c]);
    }
    if (7 < local_550[0x23]) {
      FUN_14001b830(local_550 + 0x20,local_550[0x20]);
    }
    if (7 < local_550[0x27]) {
      FUN_14001b830(local_550 + 0x24,local_550[0x24]);
    }
    if (7 < local_550[0x2b]) {
      FUN_14001b830(local_550 + 0x28,local_550[0x28]);
    }
    if (7 < local_550[0x2f]) {
      FUN_14001b830(local_550 + 0x2c,local_550[0x2c]);
    }
    if (7 < local_550[0x33]) {
      FUN_14001b830(local_550 + 0x30,local_550[0x30]);
    }
    (**(code **)(*(longlong *)(param_1 + 0x12b88) + 0x98))(param_1 + 0x12b88);
  }
  return;
}



/* 1403f9d60  FUN_1403f9d60  size=462 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 462 bytes, 108 instrs, 12 branches; api: FUN_14014aa00; callers: 3, callees: 4
    */

undefined8 FUN_1403f9d60(longlong param_1)

{
  longlong *plVar1;
  undefined7 uVar3;
  undefined8 uVar2;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  int iVar7;
  longlong lVar8;
  undefined1 auStackY_88 [32];
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  longlong local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_88;
  if ((*(longlong *)(param_1 + 0x5d8) == 0) || (*(int *)(*(longlong *)(param_1 + 0x5d8) + 0x70) < 0)
     ) {
    *(undefined8 *)(param_1 + 0x5e8) = 0;
    uVar2 = FUN_140353370(param_1 + 0x74d0,0);
    uVar3 = (undefined7)((ulonglong)uVar2 >> 8);
    *(undefined4 *)(param_1 + 0x772c) = 0xffffffff;
  }
  else {
    plVar1 = (longlong *)FUN_140353370(param_1 + 0x74d0);
    lVar4 = *(longlong *)(param_1 + 0x5d8);
    iVar7 = 0;
    if (0 < *(int *)(lVar4 + 0x70)) {
      lVar8 = 0;
      do {
        FUN_1402549e0(&local_50,(longlong)iVar7 * 0x70 + *(longlong *)(lVar4 + 0x78));
        plVar1 = &local_50;
        plVar6 = (longlong *)(*(longlong *)(param_1 + 0x7720) + lVar8);
        if (plVar6 != plVar1) {
          if (7 < (ulonglong)plVar6[3]) {
            lVar4 = *plVar6;
            lVar5 = lVar4;
            if ((0xfff < plVar6[3] * 2 + 2U) &&
               (lVar5 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar5) - 8U)) goto LAB_1403f9f1a;
            plVar1 = (longlong *)thunk_FUN_14014aa00(lVar5);
          }
          plVar6[2] = 0;
          plVar6[3] = 7;
          *(undefined2 *)plVar6 = 0;
          *(uint *)plVar6 = CONCAT22(local_50._2_2_,(undefined2)local_50);
          *(undefined4 *)((longlong)plVar6 + 4) = local_50._4_4_;
          *(undefined4 *)(plVar6 + 1) = uStack_48;
          *(undefined4 *)((longlong)plVar6 + 0xc) = uStack_44;
          plVar6[2] = local_40;
          plVar6[3] = uStack_38;
          local_50._0_2_ = 0;
          local_40 = 0;
          uStack_38 = 7;
        }
        if (7 < uStack_38) {
          lVar4 = CONCAT44(local_50._4_4_,CONCAT22(local_50._2_2_,(undefined2)local_50));
          if ((0xfff < uStack_38 * 2 + 2) && (0x1f < (lVar4 - *(longlong *)(lVar4 + -8)) - 8U)) {
LAB_1403f9f1a:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          plVar1 = (longlong *)thunk_FUN_14014aa00();
        }
        lVar4 = *(longlong *)(param_1 + 0x5d8);
        iVar7 = iVar7 + 1;
        lVar8 = lVar8 + 0x28;
      } while (iVar7 < *(int *)(lVar4 + 0x70));
    }
    uVar3 = (undefined7)((ulonglong)plVar1 >> 8);
  }
  return CONCAT71(uVar3,1);
}



/* 1403f9f40  FUN_1403f9f40  size=466 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 466 bytes, 109 instrs, 12 branches; api: FUN_14014aa00; callers: 2, callees: 4
    */

undefined8 FUN_1403f9f40(longlong param_1)

{
  longlong *plVar1;
  undefined7 uVar3;
  undefined8 uVar2;
  longlong lVar4;
  longlong lVar5;
  longlong *plVar6;
  int iVar7;
  longlong lVar8;
  undefined1 auStackY_88 [32];
  undefined8 local_50;
  undefined4 uStack_48;
  undefined4 uStack_44;
  longlong local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_88;
  if ((*(longlong *)(param_1 + 0x5d8) == 0) || (*(int *)(*(longlong *)(param_1 + 0x5d8) + 0x60) < 0)
     ) {
    *(undefined8 *)(param_1 + 0x5e0) = 0;
    uVar2 = FUN_140353370(param_1 + 0x6c48,0);
    uVar3 = (undefined7)((ulonglong)uVar2 >> 8);
    *(undefined4 *)(param_1 + 0x6ea4) = 0xffffffff;
  }
  else {
    plVar1 = (longlong *)FUN_140353370(param_1 + 0x6c48);
    lVar4 = *(longlong *)(param_1 + 0x5d8);
    iVar7 = 0;
    if (0 < *(int *)(lVar4 + 0x60)) {
      lVar8 = 0;
      do {
        FUN_1402549e0(&local_50,(longlong)iVar7 * 0x90 + *(longlong *)(lVar4 + 0x68));
        plVar1 = &local_50;
        plVar6 = (longlong *)(*(longlong *)(param_1 + 0x6e98) + lVar8);
        if (plVar6 != plVar1) {
          if (7 < (ulonglong)plVar6[3]) {
            lVar4 = *plVar6;
            lVar5 = lVar4;
            if ((0xfff < plVar6[3] * 2 + 2U) &&
               (lVar5 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar5) - 8U)) goto LAB_1403fa0fe;
            plVar1 = (longlong *)thunk_FUN_14014aa00(lVar5);
          }
          plVar6[2] = 0;
          plVar6[3] = 7;
          *(undefined2 *)plVar6 = 0;
          *(uint *)plVar6 = CONCAT22(local_50._2_2_,(undefined2)local_50);
          *(undefined4 *)((longlong)plVar6 + 4) = local_50._4_4_;
          *(undefined4 *)(plVar6 + 1) = uStack_48;
          *(undefined4 *)((longlong)plVar6 + 0xc) = uStack_44;
          plVar6[2] = local_40;
          plVar6[3] = uStack_38;
          local_50._0_2_ = 0;
          local_40 = 0;
          uStack_38 = 7;
        }
        if (7 < uStack_38) {
          lVar4 = CONCAT44(local_50._4_4_,CONCAT22(local_50._2_2_,(undefined2)local_50));
          if ((0xfff < uStack_38 * 2 + 2) && (0x1f < (lVar4 - *(longlong *)(lVar4 + -8)) - 8U)) {
LAB_1403fa0fe:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          plVar1 = (longlong *)thunk_FUN_14014aa00();
        }
        lVar4 = *(longlong *)(param_1 + 0x5d8);
        iVar7 = iVar7 + 1;
        lVar8 = lVar8 + 0x28;
      } while (iVar7 < *(int *)(lVar4 + 0x60));
    }
    uVar3 = (undefined7)((ulonglong)plVar1 >> 8);
  }
  return CONCAT71(uVar3,1);
}



/* 1403fa120  FUN_1403fa120  size=573 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 573 bytes, 136 instrs, 15 branches; api: FUN_14014aa00; callers: 2, callees: 5
    */

undefined8 FUN_1403fa120(longlong param_1)

{
  char cVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStackY_a8 [32];
  undefined2 local_70;
  undefined2 uStack_6e;
  undefined4 uStack_6c;
  undefined4 uStack_68;
  undefined4 uStack_64;
  longlong local_60;
  ulonglong uStack_58;
  longlong local_50 [3];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  if ((*(longlong *)(param_1 + 0x5c0) == 0) ||
     (cVar1 = *(char *)(*(longlong *)(param_1 + 0x5c0) + 0xf75), cVar1 < '\0')) {
    FUN_140353370(param_1 + 0x63c0,0);
    *(undefined4 *)(param_1 + 0x661c) = 0xffffffff;
    uVar2 = 0;
  }
  else {
    FUN_140353370(param_1 + 0x63c0,(int)cVar1);
    iVar7 = 0;
    lVar4 = *(longlong *)(param_1 + 0x5c0);
    if ('\0' < *(char *)(lVar4 + 0xf75)) {
      lVar6 = 0;
      do {
        uVar2 = FUN_14052c190(((longlong)iVar7 + 0x42) * 0x3c + lVar4,local_50);
        FUN_1402549e0(&local_70,uVar2);
        plVar5 = (longlong *)(*(longlong *)(param_1 + 0x6610) + lVar6);
        if (plVar5 != (longlong *)&local_70) {
          if (7 < (ulonglong)plVar5[3]) {
            lVar4 = *plVar5;
            lVar3 = lVar4;
            if ((0xfff < plVar5[3] * 2 + 2U) &&
               (lVar3 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar3) - 8U)) goto LAB_1403fa34a;
            thunk_FUN_14014aa00(lVar3);
          }
          plVar5[2] = 0;
          plVar5[3] = 7;
          *(undefined2 *)plVar5 = 0;
          *(uint *)plVar5 = CONCAT22(uStack_6e,local_70);
          *(undefined4 *)((longlong)plVar5 + 4) = uStack_6c;
          *(undefined4 *)(plVar5 + 1) = uStack_68;
          *(undefined4 *)((longlong)plVar5 + 0xc) = uStack_64;
          plVar5[2] = local_60;
          plVar5[3] = uStack_58;
          local_60 = 0;
          uStack_58 = 7;
          local_70 = 0;
        }
        if (7 < uStack_58) {
          lVar4 = CONCAT44(uStack_6c,CONCAT22(uStack_6e,local_70));
          if ((0xfff < uStack_58 * 2 + 2) && (0x1f < (lVar4 - *(longlong *)(lVar4 + -8)) - 8U)) {
LAB_1403fa34a:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_60 = 0;
        uStack_58 = 7;
        local_70 = 0;
        if (0xf < local_38) {
          if ((0xfff < local_38 + 1) &&
             (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        iVar7 = iVar7 + 1;
        lVar6 = lVar6 + 0x28;
        lVar4 = *(longlong *)(param_1 + 0x5c0);
      } while (iVar7 < *(char *)(lVar4 + 0xf75));
    }
    uVar2 = 1;
  }
  return uVar2;
}



/* 1403fa370  FUN_1403fa370  size=1172 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1172 bytes, 274 instrs, 38 branches; api: FUN_14014aa00; callers: 2, callees:
   12 */

undefined8 FUN_1403fa370(longlong param_1)

{
  __uint64 _Var1;
  int *piVar2;
  uint uVar3;
  longlong lVar4;
  undefined8 uVar5;
  void *pvVar6;
  longlong lVar7;
  ulonglong uVar8;
  int *piVar9;
  longlong *plVar10;
  int iVar11;
  ulonglong uVar12;
  void *pvVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined1 auStackY_98 [32];
  int local_68 [2];
  undefined2 local_60;
  undefined2 uStack_5e;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  longlong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_98;
  plVar10 = (longlong *)(param_1 + 0x630);
  if (*plVar10 != *(longlong *)(param_1 + 0x638)) {
    *(longlong *)(param_1 + 0x638) = *plVar10;
  }
  lVar4 = *(longlong *)(param_1 + 0x5c0);
  if ((*(byte *)(param_1 + 0x4da0) & 4) == 0) {
    uVar12 = (ulonglong)*(short *)(lVar4 + 0xf40);
    *(int *)(param_1 + 0x5f8) = (int)*(short *)(lVar4 + 0xf40);
    lVar4 = *plVar10;
    if ((ulonglong)(*(longlong *)(param_1 + 0x640) - lVar4 >> 2) < uVar12) {
      if (0x3fffffffffffffff < uVar12) {
LAB_1403fa802:
                    /* WARNING: Subroutine does not return */
        FUN_140019a30();
      }
      lVar7 = *(longlong *)(param_1 + 0x638);
      _Var1 = uVar12 * 4;
      if (_Var1 == 0) {
        pvVar13 = (void *)0x0;
      }
      else if (_Var1 < 0x1000) {
        pvVar13 = operator_new(_Var1);
      }
      else {
        if (_Var1 + 0x27 <= _Var1) {
LAB_1403fa7fc:
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
        pvVar6 = operator_new(_Var1 + 0x27);
        if (pvVar6 == (void *)0x0) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        pvVar13 = (void *)((longlong)pvVar6 + 0x27U & 0xffffffffffffffe0);
        *(void **)((longlong)pvVar13 + -8) = pvVar6;
      }
      FUN_1405f3b80(pvVar13,*plVar10,*(longlong *)(param_1 + 0x638) - *plVar10);
      FUN_140019a50(plVar10,pvVar13,lVar7 - lVar4 >> 2);
    }
    iVar11 = 0;
    if (0 < *(int *)(param_1 + 0x5f8)) {
      do {
        piVar9 = *(int **)(param_1 + 0x638);
        if (piVar9 == *(int **)(param_1 + 0x640)) {
          lVar4 = (longlong)piVar9 - *plVar10 >> 2;
          if (lVar4 == 0x3fffffffffffffff) goto LAB_1403fa802;
          uVar12 = lVar4 + 1;
          uVar8 = (longlong)*(int **)(param_1 + 0x640) - *plVar10 >> 2;
          if (0x3fffffffffffffff - (uVar8 >> 1) < uVar8) {
            uVar15 = 0x3fffffffffffffff;
          }
          else {
            uVar8 = (uVar8 >> 1) + uVar8;
            uVar15 = uVar12;
            if (uVar12 <= uVar8) {
              uVar15 = uVar8;
            }
            if (0x3fffffffffffffff < uVar15) goto LAB_1403fa7fc;
          }
          lVar7 = FUN_14001ae20(uVar15 * 4);
          *(int *)(lVar7 + lVar4 * 4) = iVar11;
          piVar2 = (int *)*plVar10;
          if (piVar9 == *(int **)(param_1 + 0x638)) {
            lVar14 = (longlong)*(int **)(param_1 + 0x638) - (longlong)piVar2;
            lVar4 = lVar7;
            piVar9 = piVar2;
          }
          else {
            FUN_1405f3b80(lVar7,piVar2,(longlong)piVar9 - (longlong)piVar2);
            lVar14 = *(longlong *)(param_1 + 0x638) - (longlong)piVar9;
            lVar4 = lVar7 + (lVar4 + 1) * 4;
          }
          FUN_1405f3b80(lVar4,piVar9,lVar14);
          FUN_140019a50(plVar10,lVar7,uVar12);
        }
        else {
          *piVar9 = iVar11;
          *(longlong *)(param_1 + 0x638) = *(longlong *)(param_1 + 0x638) + 4;
        }
        iVar11 = iVar11 + 1;
      } while (iVar11 < *(int *)(param_1 + 0x5f8));
    }
  }
  else {
    *(undefined4 *)(param_1 + 0x5f8) = 0;
    local_68[0] = 0;
    if (0 < *(short *)(lVar4 + 0xf40)) {
      do {
        iVar11 = local_68[0];
        lVar4 = FUN_14052b450((longlong)local_68[0] * 0x140 + *(longlong *)(lVar4 + 0xf44),1);
        if (lVar4 != 0) {
          uVar3 = *(uint *)(lVar4 + 0xb8) & 0xff;
          if ((uVar3 != 1) && (1 < uVar3 - 2)) {
            FUN_140022b00(plVar10,local_68);
            *(int *)(param_1 + 0x5f8) = *(int *)(param_1 + 0x5f8) + 1;
            iVar11 = local_68[0];
          }
        }
        lVar4 = *(longlong *)(param_1 + 0x5c0);
        local_68[0] = iVar11 + 1;
      } while (local_68[0] < *(short *)(lVar4 + 0xf40));
    }
  }
  uVar12 = 0;
  if ((*(longlong *)(param_1 + 0x5c0) == 0) || (*(int *)(param_1 + 0x5f8) < 0)) {
    FUN_140353370(param_1 + 0x5b38,0);
    uVar5 = 0;
    *(undefined4 *)(param_1 + 0x5d94) = 0xffffffff;
  }
  else {
    FUN_140353370(param_1 + 0x5b38);
    if (0 < *(int *)(param_1 + 0x5f8)) {
      uVar8 = uVar12;
      uVar15 = uVar12;
      do {
        FUN_1402549e0(&local_60,
                      (longlong)*(int *)(*(longlong *)(param_1 + 0x630) + uVar12) * 0x140 +
                      *(longlong *)(*(longlong *)(param_1 + 0x5c0) + 0xf44) + 8);
        plVar10 = (longlong *)(*(longlong *)(param_1 + 0x5d88) + uVar15);
        if (plVar10 != (longlong *)&local_60) {
          if (7 < (ulonglong)plVar10[3]) {
            lVar4 = *plVar10;
            lVar7 = lVar4;
            if ((0xfff < plVar10[3] * 2 + 2U) &&
               (lVar7 = *(longlong *)(lVar4 + -8), 0x1f < (lVar4 - lVar7) - 8U)) goto LAB_1403fa7d2;
            thunk_FUN_14014aa00(lVar7);
          }
          plVar10[2] = 0;
          plVar10[3] = 7;
          *(undefined2 *)plVar10 = 0;
          *(uint *)plVar10 = CONCAT22(uStack_5e,local_60);
          *(undefined4 *)((longlong)plVar10 + 4) = uStack_5c;
          *(undefined4 *)(plVar10 + 1) = uStack_58;
          *(undefined4 *)((longlong)plVar10 + 0xc) = uStack_54;
          plVar10[2] = local_50;
          plVar10[3] = uStack_48;
          local_60 = 0;
          local_50 = 0;
          uStack_48 = 7;
        }
        if (7 < uStack_48) {
          lVar4 = CONCAT44(uStack_5c,CONCAT22(uStack_5e,local_60));
          if ((0xfff < uStack_48 * 2 + 2) && (0x1f < (lVar4 - *(longlong *)(lVar4 + -8)) - 8U)) {
LAB_1403fa7d2:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        uVar3 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar3;
        uVar12 = uVar12 + 4;
        uVar15 = uVar15 + 0x28;
      } while ((int)uVar3 < *(int *)(param_1 + 0x5f8));
    }
    uVar5 = 1;
  }
  return uVar5;
}



/* 1403fab10  FUN_1403fab10  size=563 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 563 bytes, 125 instrs, 18 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

void FUN_1403fab10(longlong param_1)

{
  int iVar1;
  undefined1 auStackY_68 [32];
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  if (*(longlong *)(param_1 + 0x5c0) == 0) {
    return;
  }
  iVar1 = *(int *)(param_1 + 0x600);
  if (iVar1 == 3) {
    *(undefined1 *)(param_1 + 0x604) = 1;
    FUN_1402549e0(local_30,*(longlong *)(param_1 + 0x5d0) + 8);
    FUN_14001cba0(param_1 + 0x4548,local_30);
    if (local_18 < 8) goto LAB_1403faccc;
    if ((0xfff < local_18 * 2 + 2) && (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else if (iVar1 == 4) {
    *(undefined1 *)(param_1 + 0x604) = 1;
    FUN_1402549e0(local_30,*(undefined8 *)(param_1 + 0x5e0));
    FUN_14001cba0(param_1 + 0x4548,local_30);
    if (local_18 < 8) goto LAB_1403faccc;
    if ((0xfff < local_18 * 2 + 2) && (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    if ((iVar1 != 5) && (iVar1 != 6)) {
      *(undefined1 *)(param_1 + 0x604) = 0;
      return;
    }
    *(undefined1 *)(param_1 + 0x604) = 1;
    FUN_1402549e0(local_30,*(undefined8 *)(param_1 + 0x5e8));
    FUN_14001cba0(param_1 + 0x4548,local_30);
    if (local_18 < 8) goto LAB_1403faccc;
    if ((0xfff < local_18 * 2 + 2) && (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_14014aa00();
LAB_1403faccc:
  param_1 = param_1 + 0x4290;
  if (DAT_140eaf148 != param_1) {
    FUN_140361440(param_1);
  }
  FUN_140360e70(param_1,1,1,0);
  return;
}



/* 1403fad50  FUN_1403fad50  size=597 */

/* [analysis] engine; 597 bytes, 137 instrs, 24 branches; callers: 1, callees: 7 */

void FUN_1403fad50(void)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  longlong lVar12;
  char cVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  ulonglong uVar17;
  longlong lVar18;
  
  lVar12 = DAT_1410488f0;
  if (DAT_141048930 == 2) {
    if (DAT_1410488f0 != 0) {
      cVar13 = *(char *)(DAT_1410488f0 + 0xf75);
      uVar17 = (ulonglong)DAT_14104e94c;
      if (((cVar13 != '\0') && (-1 < DAT_14104e94c)) && (DAT_14104e94c < cVar13)) {
        if (DAT_14104e94c < cVar13 + -1) {
          lVar18 = (uVar17 + 0x42) * 0x3c;
          do {
            puVar1 = (undefined8 *)(lVar18 + 0x3c + lVar12);
            uVar4 = puVar1[1];
            uVar5 = *(undefined4 *)(lVar18 + 0x74 + lVar12);
            uVar16 = (int)uVar17 + 1;
            uVar17 = (ulonglong)uVar16;
            puVar2 = (undefined8 *)(lVar18 + 0x4c + lVar12);
            uVar10 = *puVar2;
            uVar11 = puVar2[1];
            *(undefined8 *)(lVar18 + lVar12) = *puVar1;
            ((undefined8 *)(lVar18 + lVar12))[1] = uVar4;
            puVar3 = (undefined4 *)(lVar18 + 0x5c + lVar12);
            uVar6 = *puVar3;
            uVar7 = puVar3[1];
            uVar8 = puVar3[2];
            uVar9 = puVar3[3];
            puVar1 = (undefined8 *)(lVar18 + 0x10 + lVar12);
            *puVar1 = uVar10;
            puVar1[1] = uVar11;
            uVar4 = *(undefined8 *)(lVar18 + 0x6c + lVar12);
            puVar3 = (undefined4 *)(lVar18 + 0x20 + lVar12);
            *puVar3 = uVar6;
            puVar3[1] = uVar7;
            puVar3[2] = uVar8;
            puVar3[3] = uVar9;
            *(undefined8 *)(lVar18 + 0x30 + lVar12) = uVar4;
            *(undefined4 *)(lVar18 + 0x38 + lVar12) = uVar5;
            lVar18 = lVar18 + 0x3c;
            cVar13 = *(char *)(lVar12 + 0xf75);
          } while ((int)uVar16 < cVar13 + -1);
        }
        *(char *)(lVar12 + 0xf75) = cVar13 + -1;
        uVar14 = (int)(char)(cVar13 + -1) - 1;
        uVar16 = (uint)*(byte *)(lVar12 + 0xf76);
        if ((int)uVar14 < (int)(uint)*(byte *)(lVar12 + 0xf76)) {
          uVar16 = uVar14;
        }
        *(char *)(lVar12 + 0xf76) = (char)uVar16;
        uVar16 = (uint)*(byte *)(lVar12 + 0xf77);
        if ((int)uVar14 < (int)(uint)*(byte *)(lVar12 + 0xf77)) {
          uVar16 = uVar14;
        }
        *(char *)(lVar12 + 0xf77) = (char)uVar16;
        DAT_14104e94c = DAT_14104e94c + -1;
        if (DAT_14104e94c < 0) {
          DAT_14104e94c = 0;
        }
        else {
          iVar15 = *(char *)(DAT_1410488f0 + 0xf75) + -1;
          if (iVar15 < DAT_14104e94c) {
            DAT_14104e94c = iVar15;
          }
        }
        FUN_1403f84a0(&DAT_141048330);
        return;
      }
    }
  }
  else if (DAT_141048930 == 4) {
    if (DAT_141048908 != 0) {
      cVar13 = FUN_1402ae820(DAT_141048908,DAT_14104f1d4);
      if (cVar13 != '\0') {
        DAT_14104f1d4 = DAT_14104f1d4 + -1;
        if (DAT_14104f1d4 < 0) {
          DAT_14104f1d4 = 0;
        }
        else {
          iVar15 = *(int *)(DAT_141048908 + 0x60) + -1;
          if (iVar15 < DAT_14104f1d4) {
            DAT_14104f1d4 = iVar15;
          }
        }
        FUN_14052b6b0(DAT_1410488f0);
        FUN_1403f7da0(&DAT_141048330);
        return;
      }
    }
  }
  else if (DAT_141048930 == 5) {
    if (DAT_141048908 != 0) {
      cVar13 = FUN_1402ae480(DAT_141048908,DAT_14104fa5c);
      if (cVar13 != '\0') {
        DAT_14104fa5c = DAT_14104fa5c + -1;
        if (DAT_14104fa5c < 0) {
          DAT_14104fa5c = 0;
        }
        else {
          iVar15 = *(int *)(DAT_141048908 + 0x70) + -1;
          if (iVar15 < DAT_14104fa5c) {
            DAT_14104fa5c = iVar15;
          }
        }
        FUN_1403f7b90(&DAT_141048330);
        return;
      }
    }
  }
  else if ((DAT_141048930 == 6) && (DAT_141048908 != 0)) {
    cVar13 = FUN_1402ae480(DAT_141048908,DAT_14104fa5c);
    if (cVar13 != '\0') {
      DAT_14104fa5c = DAT_14104fa5c + -1;
      if (DAT_14104fa5c < 0) {
        DAT_14104fa5c = 0;
      }
      else {
        iVar15 = *(int *)(DAT_141048908 + 0x70) + -1;
        if (iVar15 < DAT_14104fa5c) {
          DAT_14104fa5c = iVar15;
        }
      }
      FUN_1403f79c0(&DAT_141048330);
      return;
    }
  }
  return;
}



/* 1403fafb0  FUN_1403fafb0  size=654 */

/* [analysis] engine; 654 bytes, 133 instrs, 10 branches; text: " copy" "New engine"; callers: 0,
   callees: 11 */

void FUN_1403fafb0(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined8 *puVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined8 uVar4;
  char cVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  float fVar9;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  
  if (*(longlong *)(param_1 + 0x5c0) != 0) {
    iVar7 = *(int *)(param_1 + 0x600);
    if (iVar7 == 2) {
      cVar5 = FUN_14052b600();
      if (cVar5 != '\0') {
        lVar3 = *(longlong *)(param_1 + 0x5c0);
        cVar5 = *(char *)(lVar3 + 0xf75);
        *(int *)(param_1 + 0x661c) = cVar5 + -1;
        lVar6 = ((longlong)cVar5 + 0x41) * 0x3c;
        lVar8 = ((longlong)DAT_14080b5f0 + 0x42) * 0x3c;
        uVar4 = ((undefined8 *)(lVar8 + lVar3))[1];
        *(undefined8 *)(lVar6 + lVar3) = *(undefined8 *)(lVar8 + lVar3);
        ((undefined8 *)(lVar6 + lVar3))[1] = uVar4;
        puVar1 = (undefined8 *)(lVar8 + 0x10 + lVar3);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar6 + 0x10 + lVar3);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        puVar1 = (undefined8 *)(lVar8 + 0x20 + lVar3);
        uVar4 = puVar1[1];
        puVar2 = (undefined8 *)(lVar6 + 0x20 + lVar3);
        *puVar2 = *puVar1;
        puVar2[1] = uVar4;
        *(undefined8 *)(lVar6 + 0x30 + lVar3) = *(undefined8 *)(lVar8 + 0x30 + lVar3);
        *(undefined4 *)(lVar6 + 0x38 + lVar3) = *(undefined4 *)(lVar8 + 0x38 + lVar3);
        *(double *)(lVar6 + 4 + lVar3) = *(double *)(lVar6 + 4 + lVar3) + 0.003;
        FUN_1403f84a0(param_1);
        return;
      }
    }
    else if (iVar7 == 4) {
      if (*(longlong *)(param_1 + 0x5d8) != 0) {
        local_18 = 10;
        local_10 = 0xf;
        local_28 = 0x69676e652077654e;
        uStack_20 = 0x656e;
        cVar5 = FUN_1402aea10(*(longlong *)(param_1 + 0x5d8),0,param_3,&local_28);
        if (cVar5 != '\0') {
          FUN_14052b6b0(*(undefined8 *)(param_1 + 0x5c0));
          lVar3 = *(longlong *)(param_1 + 0x5d8);
          iVar7 = *(int *)(lVar3 + 0x60);
          *(int *)(param_1 + 0x6ea4) = iVar7 + -1;
          lVar8 = (longlong)iVar7 * 0x90 + *(longlong *)(lVar3 + 0x68);
          FUN_1400436d0(lVar8 + -0x90,(longlong)DAT_14080b5ec * 0x90 + *(longlong *)(lVar3 + 0x68));
          *(float *)(lVar8 + -0x60) = *(float *)(lVar8 + -0x54) * 4.0 + *(float *)(lVar8 + -0x60);
          FUN_14001a5f0(lVar8 + -0x90," copy",5);
          FUN_1403f7da0(param_1);
          return;
        }
      }
    }
    else {
      iVar7 = iVar7 + -5;
      if (((iVar7 == 0) || (iVar7 == 1)) && (*(longlong *)(param_1 + 0x5d8) != 0)) {
        local_18 = 8;
        uStack_20 = 0;
        local_28 = 0x6b636f642077654e;
        local_10 = 0xf;
        cVar5 = FUN_1402ae610(*(longlong *)(param_1 + 0x5d8),iVar7,&local_28);
        if (cVar5 != '\0') {
          FUN_14052b830(*(undefined8 *)(param_1 + 0x5c0));
          lVar3 = *(longlong *)(param_1 + 0x5d8);
          iVar7 = *(int *)(lVar3 + 0x70);
          *(int *)(param_1 + 0x772c) = iVar7 + -1;
          lVar8 = (longlong)iVar7 * 0x70 + *(longlong *)(lVar3 + 0x78);
          FUN_1400437a0(lVar8 + -0x70,(longlong)DAT_14080b5e8 * 0x70 + *(longlong *)(lVar3 + 0x78));
          fVar9 = *(float *)(lVar8 + -0x2c) * 4.0;
          *(float *)(lVar8 + -0x38) = fVar9 + *(float *)(lVar8 + -0x38);
          *(float *)(lVar8 + -0x20) = fVar9 + *(float *)(lVar8 + -0x20);
          FUN_14001a5f0(lVar8 + -0x70," copy",5);
          FUN_1403f7b90(param_1);
        }
      }
    }
  }
  return;
}



/* 1403fb250  FUN_1403fb250  size=725 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 725 bytes, 151 instrs, 15 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

void FUN_1403fb250(longlong param_1)

{
  int iVar1;
  undefined8 ****ppppuVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined1 auStackY_88 [32];
  undefined8 ****local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 ****local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_88;
  if ((*(longlong *)(param_1 + 0x5c0) != 0) &&
     ((((iVar1 = *(int *)(param_1 + 0x600), iVar1 == 2 || (iVar1 == 4)) || (iVar1 == 5)) ||
      (iVar1 == 6)))) {
    local_38 = (undefined8 ****)0x0;
    uStack_30 = 0;
    local_28 = 0;
    local_20 = 0;
    lVar3 = -1;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(DAT_1407f2a74 + lVar4 * 2) != 0);
    FUN_14001f2d0(&local_38);
    local_58 = (undefined8 ****)0x0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 0;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(DAT_1407f2a7c + lVar3 * 2) != 0);
    uVar5 = FUN_14001f2d0(&local_58,DAT_1407f2a7c,lVar3);
    _DAT_140d80288 = &DAT_1407f27d4;
    _DAT_140d80570 = &DAT_1407f27dc;
    DAT_140d80328 = DAT_140d80328 | 8;
    DAT_140d80610 = DAT_140d80610 | 8;
    FUN_14024ba70(uVar5,0,0);
    ppppuVar2 = &local_38;
    if (7 < local_20) {
      ppppuVar2 = local_38;
    }
    FUN_140018ff0(&DAT_140d7f7c0,ppppuVar2,local_28);
    (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
    ppppuVar2 = &local_58;
    if (7 < local_40) {
      ppppuVar2 = local_58;
    }
    FUN_140018ff0(&DAT_140d7fd90,ppppuVar2);
    _DAT_140d7fd08 = 0x49742400;
    uVar5 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    FUN_14024ba70(uVar5,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
    (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    if ((DAT_140d80328 & 8) != 0) {
      (**(code **)(DAT_140d800e0 + 0x98))(&DAT_140d800e0);
    }
    if ((DAT_140d80610 & 8) != 0) {
      (**(code **)(DAT_140d803c8 + 0x98))(&DAT_140d803c8);
    }
    _DAT_140d806b0 = &LAB_140400650;
    DAT_140d806b8 = 0;
    FUN_14035aeb0(&DAT_140d7f570);
    (**(code **)(DAT_140d7f570 + 0xa8))(&DAT_140d7f570);
    DAT_140850628 = &DAT_140d7f560;
    if (7 < local_40) {
      if (0xfff < local_40 * 2 + 2) {
        if (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_20) {
      if (0xfff < local_20 * 2 + 2) {
        if (0x1f < (ulonglong)((longlong)local_38 + (-8 - (longlong)local_38[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1403fb530  FUN_1403fb530  size=584 */

/* [analysis] engine; 584 bytes, 120 instrs, 12 branches; text: "New engine"; callers: 0, callees:
   10 */

void FUN_1403fb530(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  undefined8 local_28;
  undefined8 uStack_20;
  undefined8 local_18;
  undefined8 local_10;
  
  lVar2 = *(longlong *)(param_1 + 0x5c0);
  if (lVar2 != 0) {
    iVar1 = *(int *)(param_1 + 0x600);
    if (iVar1 == 2) {
      cVar3 = FUN_14052b600(lVar2);
      if (cVar3 != '\0') {
        *(int *)(param_1 + 0x661c) = *(char *)(*(longlong *)(param_1 + 0x5c0) + 0xf75) + -1;
        FUN_1403f84a0(param_1);
        FUN_1403f6d80(param_1);
        return;
      }
    }
    else if (iVar1 == 4) {
      if (*(longlong *)(param_1 + 0x5d8) != 0) {
        local_18 = 10;
        local_10 = 0xf;
        local_28 = 0x69676e652077654e;
        uStack_20 = 0x656e;
        cVar3 = FUN_1402aea10(*(longlong *)(param_1 + 0x5d8),lVar2,param_3,&local_28);
        if (cVar3 != '\0') {
          FUN_14052b6b0(*(undefined8 *)(param_1 + 0x5c0));
          *(int *)(param_1 + 0x6ea4) = *(int *)(*(longlong *)(param_1 + 0x5d8) + 0x60) + -1;
          FUN_1403f7da0(param_1);
          FUN_1403f6d80(param_1);
          return;
        }
      }
    }
    else if (iVar1 == 5) {
      if (*(longlong *)(param_1 + 0x5d8) != 0) {
        local_18 = 8;
        uStack_20 = 0;
        local_28 = 0x6b636f642077654e;
        local_10 = 0xf;
        cVar3 = FUN_1402ae610(*(longlong *)(param_1 + 0x5d8),lVar2,&local_28);
        if (cVar3 != '\0') {
          FUN_14052b830(*(undefined8 *)(param_1 + 0x5c0));
          *(int *)(param_1 + 0x772c) = *(int *)(*(longlong *)(param_1 + 0x5d8) + 0x70) + -1;
          FUN_1403f7b90(param_1);
          *(undefined4 *)(param_1 + 0x600) = 6;
          FUN_1403f6d80(param_1);
          *(undefined4 *)(param_1 + 0x600) = 5;
          FUN_1403f6d80(param_1);
          return;
        }
      }
    }
    else if ((iVar1 == 6) && (*(longlong *)(param_1 + 0x5d8) != 0)) {
      local_18 = 8;
      uStack_20 = 0;
      local_28 = 0x6b636f642077654e;
      local_10 = 0xf;
      cVar3 = FUN_1402ae610(*(longlong *)(param_1 + 0x5d8),lVar2,&local_28);
      if (cVar3 != '\0') {
        FUN_14052b830(*(undefined8 *)(param_1 + 0x5c0));
        *(int *)(param_1 + 0x772c) = *(int *)(*(longlong *)(param_1 + 0x5d8) + 0x70) + -1;
        FUN_1403f79c0(param_1);
        *(undefined4 *)(param_1 + 0x600) = 5;
        FUN_1403f6d80(param_1);
        *(undefined4 *)(param_1 + 0x600) = 6;
        FUN_1403f6d80(param_1);
        return;
      }
    }
  }
  return;
}



/* 1403fb780  FUN_1403fb780  size=793 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 793 bytes, 188 instrs, 21 branches; api: FUN_14014aa00; callers: 0, callees: 9
    */

void FUN_1403fb780(longlong param_1)

{
  undefined8 ***pppuVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  undefined8 ****ppppuVar4;
  longlong lVar5;
  undefined8 ***pppuVar6;
  undefined8 *puVar7;
  int iVar8;
  undefined4 uVar9;
  undefined1 auStackY_c8 [32];
  undefined8 *local_98;
  undefined8 ****local_88;
  undefined8 ***pppuStack_80;
  undefined8 ***local_78;
  undefined8 ***pppuStack_70;
  longlong local_68 [3];
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  if (*(longlong *)(param_1 + 0x5c0) != 0) {
    FUN_140532720();
    iVar8 = 0;
    lVar5 = *(longlong *)(param_1 + 0x5c0);
    if (0 < *(short *)(lVar5 + 0xf40)) {
      do {
        puVar3 = (undefined8 *)
                 FUN_14052b450((longlong)iVar8 * 0x140 + *(longlong *)(lVar5 + 0xf44),1);
        lVar5 = DAT_140d94ae8;
        if ((puVar3 != (undefined8 *)0x0) && ((*(uint *)(puVar3 + 0x17) & 0x800000) != 0)) {
          uVar2 = puVar3[2];
          if (0x7fffffffffffffffU - DAT_140d94ae8 < uVar2) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60();
          }
          puVar7 = &DAT_140d94ad8;
          if (0xf < DAT_140d94af0) {
            puVar7 = DAT_140d94ad8;
          }
          local_98 = puVar3;
          if (0xf < (ulonglong)puVar3[3]) {
            local_98 = (undefined8 *)*puVar3;
          }
          local_88 = (undefined8 ****)0x0;
          pppuStack_80 = (undefined8 ***)0x0;
          local_78 = (undefined8 ***)0x0;
          pppuStack_70 = (undefined8 ***)0x0;
          pppuVar1 = (undefined8 ***)(DAT_140d94ae8 + uVar2);
          pppuVar6 = (undefined8 ***)0xf;
          ppppuVar4 = &local_88;
          if ((undefined8 ***)0xf < pppuVar1) {
            pppuVar6 = (undefined8 ***)((ulonglong)pppuVar1 | 0xf);
            if (pppuVar6 < (undefined8 ***)0x8000000000000000) {
              if (pppuVar6 < (undefined8 ***)0x16) {
                pppuVar6 = (undefined8 ***)0x16;
              }
            }
            else {
              pppuVar6 = (undefined8 ***)0x7fffffffffffffff;
            }
            ppppuVar4 = (undefined8 ****)FUN_14001ae20((longlong)pppuVar6 + 1);
            local_88 = ppppuVar4;
          }
          local_78 = pppuVar1;
          pppuStack_70 = pppuVar6;
          FUN_1405f3b80(ppppuVar4,puVar7,lVar5);
          uVar9 = FUN_1405f3b80(lVar5 + (longlong)ppppuVar4,local_98,uVar2);
          *(undefined1 *)((longlong)ppppuVar4 + (longlong)pppuVar1) = 0;
          ppppuVar4 = (undefined8 ****)FUN_140298630(uVar9,local_68);
          if (&local_88 != (undefined8 *****)ppppuVar4) {
            if ((undefined8 ***)0xf < pppuStack_70) {
              if ((0xfff < (longlong)pppuStack_70 + 1U) &&
                 (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1]))))
              goto LAB_1403fba83;
              thunk_FUN_14014aa00();
            }
            local_88 = (undefined8 ****)*ppppuVar4;
            pppuStack_80 = ppppuVar4[1];
            local_78 = ppppuVar4[2];
            pppuStack_70 = ppppuVar4[3];
            ppppuVar4[2] = (undefined8 ***)0x0;
            ppppuVar4[3] = (undefined8 ***)0xf;
            *(undefined1 *)ppppuVar4 = 0;
          }
          if (0xf < local_50) {
            if ((0xfff < local_50 + 1) &&
               (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U)) {
LAB_1403fba83:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          FUN_1402a7480(puVar3,&local_88);
          if ((undefined8 ***)0xf < pppuStack_70) {
            if ((0xfff < (longlong)pppuStack_70 + 1U) &&
               (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        iVar8 = iVar8 + 1;
        lVar5 = *(longlong *)(param_1 + 0x5c0);
      } while (iVar8 < *(short *)(lVar5 + 0xf40));
    }
  }
  return;
}



/* 1403fbab0  seShipEditor::vfunction6  size=757 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 757 bytes, 155 instrs, 14 branches; api: FUN_14014aa00; callers: 0, callees: 7
    */

void __thiscall seShipEditor::vfunction6(seShipEditor *this)

{
  char cVar1;
  undefined8 ****ppppuVar2;
  longlong lVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined1 auStackY_88 [32];
  undefined8 ****local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong local_40;
  undefined8 ****local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_88;
  if ((DAT_1419f8bd8 == '\0') && (DAT_1419f89f8 == 7)) {
    this[1].vftablePtr = DAT_1419f8a80;
    cVar1 = FUN_1403f8640();
    if (cVar1 != '\0') {
      (*(code *)(this->seDialogWindow_data).offset_0x8[0x15])();
      DAT_140850628 = this;
    }
  }
  else {
    local_38 = (undefined8 ****)0x0;
    uStack_30 = 0;
    local_28 = 0;
    local_20 = 0;
    lVar3 = -1;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(DAT_1407f2144 + lVar4 * 2) != 0);
    FUN_14001f2d0(&local_38);
    local_58 = (undefined8 ****)0x0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 0;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(DAT_1407f1fbc + lVar3 * 2) != 0);
    uVar5 = FUN_14001f2d0(&local_58,DAT_1407f1fbc,lVar3);
    _DAT_140d80288 = &DAT_1407f27cc;
    _DAT_140d80570 = &DAT_1407f27c4;
    DAT_140d80328 = DAT_140d80328 | 8;
    DAT_140d80610 = DAT_140d80610 | 8;
    FUN_14024ba70(uVar5,0,0);
    ppppuVar2 = &local_38;
    if (7 < local_20) {
      ppppuVar2 = local_38;
    }
    FUN_140018ff0(&DAT_140d7f7c0,ppppuVar2,local_28);
    (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
    ppppuVar2 = &local_58;
    if (7 < local_40) {
      ppppuVar2 = local_58;
    }
    FUN_140018ff0(&DAT_140d7fd90,ppppuVar2);
    _DAT_140d7fd08 = 0x49742400;
    uVar5 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    FUN_14024ba70(uVar5,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
    (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    if ((DAT_140d80328 & 8) != 0) {
      (**(code **)(DAT_140d800e0 + 0x98))(&DAT_140d800e0);
    }
    if ((DAT_140d80610 & 8) != 0) {
      (**(code **)(DAT_140d803c8 + 0x98))(&DAT_140d803c8);
    }
    _DAT_140d806b0 = &LAB_140381ac0;
    DAT_140d806b8 = 0;
    FUN_14035aeb0(&DAT_140d7f570);
    (**(code **)(DAT_140d7f570 + 0xa8))(&DAT_140d7f570);
    DAT_140850628 = (seShipEditor *)&DAT_140d7f560;
    if (7 < local_40) {
      if (0xfff < local_40 * 2 + 2) {
        if (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_20) {
      if (0xfff < local_20 * 2 + 2) {
        if (0x1f < (ulonglong)((longlong)local_38 + (-8 - (longlong)local_38[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1403fbdb0  seShipEditor::vfunction4  size=68 */

/* [analysis] engine; 68 bytes, 15 instrs, 1 branches; callers: 0, callees: 2 */

void __thiscall seShipEditor::vfunction4(seShipEditor *this)

{
  longlong lVar1;
  
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (*(short *)(DAT_1407f11cc + lVar1 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x1a].seDialogWindow_data.field_0x3b8);
  FUN_1403f8d10(this);
  return;
}



/* 1403fbe00  seShipEditor::vfunction3  size=210 */

/* [analysis] engine; 210 bytes, 40 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seShipEditor::vfunction3(seShipEditor *this)

{
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x10])
            (&(this->seDialogWindow_data).offset_0x8,
             (float)DAT_140eac970 - *(float *)&(this->seDialogWindow_data).field_0x1c0);
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x12])(&(this->seDialogWindow_data).offset_0x8);
  FUN_140351f90();
  return;
}



/* 1403fbee0  seShipEditor::scalar_deleting_destructor  size=16979 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 16979 bytes, 3183 instrs, 163 branches; api: FUN_14014aa00; text: "Form" "Edit
   module list" "Name edit" "Edit camera list" "Edit engine list" "Edit dock list"; callers: 0,
   callees: 38 */

void __thiscall seShipEditor::scalar_deleting_destructor(seShipEditor *this)

{
  undefined8 *puVar1;
  byte *pbVar2;
  ushort *puVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  undefined ***pppuVar6;
  uint *puVar7;
  float fVar8;
  undefined8 uVar9;
  undefined1 *puVar10;
  seShipEditor_vftable *psVar11;
  undefined8 ******ppppppuVar12;
  undefined8 *puVar13;
  undefined1 *puVar14;
  int iVar15;
  longlong lVar16;
  double dVar17;
  ulonglong uVar18;
  float fVar19;
  float fVar20;
  float fVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auStackY_3f8 [32];
  longlong local_398 [4];
  undefined8 ******local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  ulonglong local_360;
  undefined8 ******local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  ulonglong local_340;
  undefined8 ******local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  ulonglong local_320;
  undefined8 ******local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  ulonglong local_300;
  undefined8 ******local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  ulonglong local_2e0;
  undefined8 ******local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  ulonglong local_2c0;
  undefined8 ******local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  ulonglong local_2a0;
  undefined8 ******local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  ulonglong local_280;
  undefined8 ******local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  ulonglong local_260;
  undefined8 ******local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  ulonglong local_240;
  undefined8 ******local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  ulonglong local_220;
  undefined8 ******local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  ulonglong local_200;
  undefined8 ******local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  ulonglong local_1e0;
  undefined8 ******local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  ulonglong local_1c0;
  undefined8 ******local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  ulonglong local_1a0;
  undefined8 ******local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  ulonglong local_180;
  undefined8 ******local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  ulonglong local_160;
  seShipEditor_vftable local_158 [2];
  
  local_158[0].vfunction17 = (vfunction17 *)(DAT_140759980 ^ (ulonglong)auStackY_3f8);
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&(this->seDialogWindow_data).offset_0x8,0x140eae960,0,0,0x43af0000,
             (float)DAT_140eac974,(longlong *)&DAT_1407f1dac,3);
  pbVar2 = &(this->seDialogWindow_data).offset_0x250;
  *pbVar2 = *pbVar2 & 0xcf;
  puVar3 = &(this->seDialogWindow_data).offset_0x244;
  *puVar3 = *puVar3 & 0xffd9;
  puVar3 = &(this->seDialogWindow_data).offset_0x244;
  *puVar3 = *puVar3 | 0x19;
  fVar22 = (*(float *)&(this->seDialogWindow_data).field_0x1c0 - 20.0) / 3.0;
  FUN_140351980(&this[9].seDialogWindow_data.field_0x40,&(this->seDialogWindow_data).offset_0x8,
                fVar22 + 10.0,0x40a00000);
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[9].seDialogWindow_data.field_0x198,this,FUN_1403fb780);
  FUN_140351980(&this[8].seDialogWindow_data.field_0x318,&(this->seDialogWindow_data).offset_0x8,
                fVar22 + fVar22 + 10.0,0x40a00000);
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[8].seDialogWindow_data.field_0x470,this,&LAB_140032288);
  puVar14 = &this[8].seDialogWindow_data.field_0x310;
  *puVar14 = *puVar14 | 2;
  puVar14 = &this[1].seDialogWindow_data.field_0x80;
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"Form",4);
  FUN_14035b450(puVar14,&(this->seDialogWindow_data).offset_0x8,0,0x42340000);
  if (7 < (ulonglong)local_398[3]) {
    FUN_14001b830(local_398,local_398[0]);
  }
  *(undefined4 *)&this[8].seDialogWindow_data.field_0x2a8 = 0x19;
  this[4].seDialogWindow_data.offset_0x5a0 = 0x19;
  this[1].seDialogWindow_data.field_0x2c2 = 4;
  (this->seDialogWindow_data).offset_0x278 = puVar14;
  fVar19 = *(float *)&this[1].seDialogWindow_data.field_0x14c + 5.0;
  *(float *)&this[1].seDialogWindow_data.field_0x14c = fVar19;
  fVar22 = *(float *)&this[1].seDialogWindow_data.field_0x150 + 30.0;
  *(float *)&this[1].seDialogWindow_data.field_0x150 = fVar22;
  *(float *)&this[1].seDialogWindow_data.field_0x160 =
       fVar19 + *(float *)&this[1].seDialogWindow_data.field_0x230;
  *(float *)&this[1].seDialogWindow_data.field_0x148 =
       (*(float *)&this[1].seDialogWindow_data.field_0x238 - fVar19) - fVar22;
  fVar8 = DAT_140eaf574;
  fVar19 = DAT_140eaf568;
  fVar22 = *(float *)&this[1].seDialogWindow_data.field_0x148;
  fVar23 = fVar22 / 3.0;
  fVar24 = fVar23 - 5.0;
  fVar22 = fVar22 * 0.5;
  if (*(longlong *)&this[0xc].seDialogWindow_data.field_0x198 == 0) {
    *(undefined1 **)&this[0xc].seDialogWindow_data.field_0x198 = puVar14;
    FUN_140362500(puVar14,&this[0xc].seDialogWindow_data.field_0xb0);
  }
  FUN_1403492f0(&this[0xc].seDialogWindow_data.field_0xb0,&DAT_1407f255c,0);
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xc].seDialogWindow_data.field_0x308,this,&LAB_140052e90);
  puVar10 = &this[0xc].seDialogWindow_data.field_0x338;
  *puVar10 = *puVar10 | 8;
  if (*(longlong *)&this[0xd].seDialogWindow_data.field_0x3e8 == 0) {
    *(undefined1 **)&this[0xd].seDialogWindow_data.field_0x3e8 = puVar14;
    FUN_140362500(puVar14,&this[0xd].seDialogWindow_data.field_0x300);
  }
  FUN_1403492f0(&this[0xd].seDialogWindow_data.field_0x300,&DAT_1407f256c,0);
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xd].seDialogWindow_data.field_0x558,this,FUN_140052e60);
  puVar10 = &this[0xd].seDialogWindow_data.field_0x588;
  *puVar10 = *puVar10 | 8;
  if (*(longlong *)&this[0xc].seDialogWindow_data.field_0x448 == 0) {
    *(undefined1 **)&this[0xc].seDialogWindow_data.field_0x448 = puVar14;
    FUN_140362500(puVar14,&this[0xc].seDialogWindow_data.field_0x360);
  }
  FUN_1403492f0(&this[0xc].seDialogWindow_data.field_0x360,&DAT_1407f2564,0);
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)(this + 0xd),this,FUN_140052e30);
  puVar10 = &this[0xd].seDialogWindow_data.field_0x28;
  *puVar10 = *puVar10 | 8;
  if (*(longlong *)&this[0xd].seDialogWindow_data.field_0x138 == 0) {
    *(undefined1 **)&this[0xd].seDialogWindow_data.field_0x138 = puVar14;
    FUN_140362500(puVar14,&this[0xd].seDialogWindow_data.field_0x50);
  }
  FUN_1403492f0(&this[0xd].seDialogWindow_data.field_0x50,&DAT_1407f258c,0);
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xd].seDialogWindow_data.field_0x2a8,this,FUN_1403f7840);
  puVar10 = &this[0xd].seDialogWindow_data.field_0x2d8;
  *puVar10 = *puVar10 | 4;
  FUN_140349d20(&this[0xf].seDialogWindow_data.field_0x4f0,puVar14,0,2);
  FUN_140351f90(&this[0xf].seDialogWindow_data.field_0x4f0,0x3f400000,0x41200000,0x1e);
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x10].seDialogWindow_data.field_0x80,this,&LAB_140052e20);
  *(undefined4 *)&this[0x10].seDialogWindow_data.field_0x18c = 0xffffffff;
  fVar21 = *(float *)&this[1].seDialogWindow_data.field_0x14c + 20.0;
  *(float *)&this[1].seDialogWindow_data.field_0x14c = fVar21;
  fVar20 = *(float *)&this[1].seDialogWindow_data.field_0x150 + 0.0;
  *(float *)&this[1].seDialogWindow_data.field_0x150 = fVar20;
  *(float *)&this[1].seDialogWindow_data.field_0x160 =
       fVar21 + *(float *)&this[1].seDialogWindow_data.field_0x230;
  *(float *)&this[1].seDialogWindow_data.field_0x148 =
       (*(float *)&this[1].seDialogWindow_data.field_0x238 - fVar21) - fVar20;
  if (*(longlong *)&this[0xe].seDialogWindow_data.field_0xd8 == 0) {
    *(undefined1 **)&this[0xe].seDialogWindow_data.field_0xd8 = puVar14;
    FUN_140362500(puVar14,&this[0xd].seDialogWindow_data.offset_0x5b0);
  }
  FUN_1403492f0(&this[0xd].seDialogWindow_data.offset_0x5b0,&DAT_1407f2574,0);
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xe].seDialogWindow_data.field_0x248,this,FUN_140052df0);
  puVar13 = &this[0xe].seDialogWindow_data.offset_0x278;
  *(byte *)puVar13 = *(byte *)puVar13 | 8;
  if (*(longlong *)&this[0xf].seDialogWindow_data.field_0x78 == 0) {
    *(undefined1 **)&this[0xf].seDialogWindow_data.field_0x78 = puVar14;
    FUN_140362500(puVar14,&this[0xe].seDialogWindow_data.field_0x550);
  }
  FUN_1403492f0(&this[0xe].seDialogWindow_data.field_0x550,&DAT_1407f257c,0);
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xf].seDialogWindow_data.field_0x1e8,this,FUN_140052dc0);
  puVar10 = &this[0xf].seDialogWindow_data.field_0x218;
  *puVar10 = *puVar10 | 8;
  if (*(longlong *)&this[0xe].seDialogWindow_data.field_0x388 == 0) {
    *(undefined1 **)&this[0xe].seDialogWindow_data.field_0x388 = puVar14;
    FUN_140362500(puVar14,&this[0xe].seDialogWindow_data.field_0x2a0);
  }
  FUN_1403492f0(&this[0xe].seDialogWindow_data.field_0x2a0,&DAT_1407f2584,0);
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xe].seDialogWindow_data.field_0x4f8,this,FUN_140052d90);
  puVar10 = &this[0xe].seDialogWindow_data.field_0x528;
  *puVar10 = *puVar10 | 8;
  fVar21 = *(float *)&this[1].seDialogWindow_data.field_0x14c - 20.0;
  *(float *)&this[1].seDialogWindow_data.field_0x14c = fVar21;
  fVar20 = *(float *)&this[1].seDialogWindow_data.field_0x150 + 0.0;
  *(float *)&this[1].seDialogWindow_data.field_0x150 = fVar20;
  DAT_14080b520 = fVar21 + *(float *)&this[1].seDialogWindow_data.field_0x230;
  *(float *)&this[1].seDialogWindow_data.field_0x160 = DAT_14080b520;
  *(float *)&this[1].seDialogWindow_data.field_0x148 =
       (*(float *)&this[1].seDialogWindow_data.field_0x238 - fVar21) - fVar20;
  DAT_14080b50c = *(float *)&this[1].seDialogWindow_data.field_0x164;
  FUN_140361070(&this[0xb].seDialogWindow_data.field_0x348,puVar14,4,0);
  puVar10 = &this[0xb].seDialogWindow_data.field_0x590;
  *puVar10 = *puVar10 & 0xf7;
  puVar10 = &this[0xc].seDialogWindow_data.field_0xa8;
  *puVar10 = *puVar10 | 0x10;
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xc].seDialogWindow_data.offset_0x8,this,FUN_1403f87e0);
  *(float *)&this[1].seDialogWindow_data.field_0x160 = DAT_14080b520;
  *(float *)&this[1].seDialogWindow_data.field_0x164 = DAT_14080b50c;
  FUN_140349d20(&this[0x11].seDialogWindow_data.field_0x1f8,puVar14,0,2);
  fVar20 = *(float *)&this[1].seDialogWindow_data.field_0x148;
  *(float *)&this[0x11].seDialogWindow_data.field_0x460 = fVar20;
  *(float *)&this[0x11].seDialogWindow_data.field_0x464 = fVar20 * 5.0;
  fVar21 = fVar8 * 40.0;
  *(float *)&this[0x11].seDialogWindow_data.field_0x468 = fVar21;
  puVar10 = &this[0x11].seDialogWindow_data.field_0x480;
  *puVar10 = *puVar10 & 0xdf;
  puVar10 = &this[0x11].seDialogWindow_data.field_0x480;
  *puVar10 = *puVar10 | 0x40;
  FUN_140349d80(&this[0x11].seDialogWindow_data.field_0x1f8,2);
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x11].seDialogWindow_data.field_0x348,this,&LAB_140052d80);
  *(undefined4 *)&this[0x11].seDialogWindow_data.field_0x454 = 0xffffffff;
  *(float *)&this[1].seDialogWindow_data.field_0x160 = DAT_14080b520;
  *(float *)&this[1].seDialogWindow_data.field_0x164 = DAT_14080b50c;
  FUN_140349d20(&this[0x12].seDialogWindow_data.field_0x4c0,puVar14,0,2);
  fVar20 = *(float *)&this[1].seDialogWindow_data.field_0x148;
  *(float *)&this[0x13].seDialogWindow_data.field_0x168 = fVar20;
  *(float *)&this[0x13].seDialogWindow_data.field_0x16c = fVar20 * 5.0;
  *(float *)&this[0x13].seDialogWindow_data.field_0x170 = fVar21;
  puVar4 = &this[0x13].seDialogWindow_data.offset_0x188;
  *(byte *)puVar4 = *(byte *)puVar4 | 0x60;
  FUN_140349d80(&this[0x12].seDialogWindow_data.field_0x4c0,2);
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x13].seDialogWindow_data.field_0x50,this,&LAB_140052d70);
  *(undefined4 *)&this[0x13].seDialogWindow_data.field_0x15c = 0xffffffff;
  *(float *)&this[1].seDialogWindow_data.field_0x160 = DAT_14080b520;
  *(float *)&this[1].seDialogWindow_data.field_0x164 = DAT_14080b50c;
  FUN_140349d20(&this[0x14].seDialogWindow_data.field_0x1c8,puVar14,0,2);
  *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x430 =
       *(undefined4 *)&this[1].seDialogWindow_data.field_0x148;
  *(float *)&this[0x14].seDialogWindow_data.field_0x434 = fVar24 * 5.0;
  *(float *)&this[0x14].seDialogWindow_data.field_0x438 = fVar21;
  puVar10 = &this[0x14].seDialogWindow_data.field_0x450;
  *puVar10 = *puVar10 | 0x60;
  FUN_140349d80(&this[0x14].seDialogWindow_data.field_0x1c8,2);
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x14].seDialogWindow_data.field_0x318,this,&LAB_140052d60);
  *(undefined4 *)&this[0x14].seDialogWindow_data.field_0x424 = 0xffffffff;
  DAT_14080b520 = *(float *)&this[1].seDialogWindow_data.field_0x160;
  DAT_14080b50c = *(float *)&this[1].seDialogWindow_data.field_0x164;
  *(float *)&this[1].seDialogWindow_data.field_0x164 =
       fVar19 + *(float *)&this[1].seDialogWindow_data.field_0x15c + DAT_14080b50c;
  FUN_140353040(&this[0x33].seDialogWindow_data.field_0x70,puVar14,0,0);
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x33].seDialogWindow_data.field_0x1c8,this,FUN_1403f8a60);
  FUN_140353040(&this[0x33].seDialogWindow_data.field_0x358,puVar14,fVar22,0);
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x33].seDialogWindow_data.field_0x4b0,this,FUN_1403f8b60);
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"Mass",4);
  FUN_140352050(&this[0x34].seDialogWindow_data.field_0x80,puVar14,0,0);
  if (7 < (ulonglong)local_398[3]) {
    FUN_14001b830(local_398,local_398[0]);
  }
  this[0x34].seDialogWindow_data.field_0x2be = 0x11;
  *(float *)&this[1].seDialogWindow_data.field_0x160 = DAT_14080b520;
  *(float *)&this[1].seDialogWindow_data.field_0x164 = DAT_14080b50c;
  FUN_140353040(&this[9].seDialogWindow_data.field_0x328,puVar14,0,0);
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[9].seDialogWindow_data.field_0x480,this,FUN_1403fab10);
  FUN_140353040(&this[10].seDialogWindow_data.field_0x50,puVar14,fVar22,0);
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[10].seDialogWindow_data.field_0x1a8,this,FUN_1403fafb0);
  FUN_140353040(&this[10].seDialogWindow_data.field_0x338,puVar14,0,0);
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[10].seDialogWindow_data.field_0x490,this,FUN_1403fb530);
  FUN_140353040(&this[0xb].seDialogWindow_data.field_0x60,puVar14,fVar22,0);
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xb].seDialogWindow_data.field_0x1b8,this,FUN_1403fb250);
  DAT_14075f6c8 = 70.0 / *(float *)&this[1].seDialogWindow_data.field_0x148;
  DAT_14075f6d0 = 70.0;
  DAT_14075f6cc = 0x420c0000;
  DAT_14080b520 = *(float *)&this[1].seDialogWindow_data.field_0x160;
  DAT_14080b50c = *(float *)&this[1].seDialogWindow_data.field_0x164;
  FUN_140352df0(&this[0x15].seDialogWindow_data.field_0x490,puVar14,&DAT_1407f06dc,3);
  FUN_140018ff0(*(undefined8 *)&this[0x16].seDialogWindow_data.field_0x120,L"Auto",4);
  FUN_140018ff0(*(longlong *)&this[0x16].seDialogWindow_data.field_0x120 + 0x28,L"Cockpit",7);
  FUN_140018ff0(*(longlong *)&this[0x16].seDialogWindow_data.field_0x120 + 0x50,L"Behind",6);
  *(undefined4 *)&this[0x16].seDialogWindow_data.field_0x12c = 0xffffffff;
  *(float *)&this[1].seDialogWindow_data.field_0x160 = DAT_14080b520;
  *(float *)&this[1].seDialogWindow_data.field_0x164 = DAT_14080b50c;
  FUN_140352df0(&this[0x27].seDialogWindow_data.field_0x3c0,puVar14,&DAT_1407f06dc,2);
  FUN_140018ff0(*(undefined8 *)&this[0x28].seDialogWindow_data.field_0x50,L"Passenger",9);
  FUN_140018ff0(*(longlong *)&this[0x28].seDialogWindow_data.field_0x50 + 0x28,L"Cargo",5);
  *(undefined4 *)&this[0x28].seDialogWindow_data.field_0x5c = 0xffffffff;
  *(float *)&this[1].seDialogWindow_data.field_0x160 = DAT_14080b520;
  *(float *)&this[1].seDialogWindow_data.field_0x164 = DAT_14080b50c;
  FUN_140352df0(&this[0x17].seDialogWindow_data.field_0x198,puVar14,&DAT_1407f06dc,DAT_1407e9d60);
  iVar15 = 0;
  if (0 < DAT_1407e9d60) {
    lVar16 = 0;
    do {
      FUN_1402549e0(&local_158[0].vfunction5,DAT_1407e9d68 + 0x20 + (longlong)iVar15 * 0x78);
      puVar13 = (undefined8 *)(*(longlong *)&this[0x17].seDialogWindow_data.field_0x3e8 + lVar16);
      if ((vfunction5 **)puVar13 != &local_158[0].vfunction5) {
        FUN_14001b890(puVar13);
        *puVar13 = CONCAT62(local_158[0].vfunction5._2_6_,local_158[0].vfunction5._0_2_);
        puVar13[1] = local_158[0].vfunction6;
        puVar13[2] = local_158[0].vfunction7;
        puVar13[3] = local_158[0].vfunction8;
        local_158[0].vfunction7 = (vfunction7 *)0x0;
        local_158[0].vfunction8 = (vfunction8 *)0x7;
        local_158[0].vfunction5._0_2_ = 0;
      }
      FUN_14001b890(&local_158[0].vfunction5);
      iVar15 = iVar15 + 1;
      lVar16 = lVar16 + 0x28;
    } while (iVar15 < DAT_1407e9d60);
  }
  *(undefined4 *)&this[0x17].seDialogWindow_data.field_0x3f4 = 0xffffffff;
  FUN_140352df0(&this[0x18].seDialogWindow_data.field_0x460,puVar14,&DAT_1407f06e4,5);
  FUN_140018ff0(*(undefined8 *)&this[0x19].seDialogWindow_data.field_0xf0,L"Main",4);
  FUN_140018ff0(*(longlong *)&this[0x19].seDialogWindow_data.field_0xf0 + 0x28,L"Retro",5);
  FUN_140018ff0(*(longlong *)&this[0x19].seDialogWindow_data.field_0xf0 + 0x50,L"Hover",5);
  FUN_140018ff0(*(longlong *)&this[0x19].seDialogWindow_data.field_0xf0 + 0x78,L"Thruster",8);
  FUN_140018ff0(*(longlong *)&this[0x19].seDialogWindow_data.field_0xf0 + 0xa0,L"Warp",4);
  *(undefined4 *)&this[0x19].seDialogWindow_data.field_0xfc = 0xffffffff;
  FUN_140352df0(&this[0x1a].seDialogWindow_data.field_0x168,puVar14,&DAT_1407f377c,DAT_1419d3970 + 1
               );
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while (*(short *)(DAT_1407f11cc + lVar16 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0x1a].seDialogWindow_data.field_0x3b8);
  iVar15 = 0;
  if (0 < DAT_1419d3970) {
    lVar16 = 0x28;
    do {
      uVar9 = FUN_140569250(&DAT_1419d3720,&local_158[0].vfunction12,iVar15);
      uVar9 = FUN_140298380(local_398,uVar9);
      FUN_1402549e0(&local_158[0].vfunction9,uVar9);
      puVar13 = (undefined8 *)(*(longlong *)&this[0x1a].seDialogWindow_data.field_0x3b8 + lVar16);
      if ((vfunction9 **)puVar13 != &local_158[0].vfunction9) {
        FUN_14001b890(puVar13);
        *puVar13 = CONCAT62(local_158[0].vfunction9._2_6_,local_158[0].vfunction9._0_2_);
        puVar13[1] = local_158[0].vfunction10;
        puVar13[2] = local_158[0].vfunction11;
        puVar13[3] = local_158[0].vfunction12;
        local_158[0].vfunction11 = (vfunction11 *)0x0;
        local_158[0].vfunction12 = (vfunction12 *)0x7;
        local_158[0].vfunction9._0_2_ = 0;
      }
      FUN_14001b890(&local_158[0].vfunction9);
      FUN_14001b7b0(local_398);
      FUN_14001b7b0(&local_158[0].vfunction12);
      iVar15 = iVar15 + 1;
      lVar16 = lVar16 + 0x28;
    } while (iVar15 < DAT_1419d3970);
  }
  *(undefined4 *)&this[0x1a].seDialogWindow_data.field_0x3c4 = 0xffffffff;
  FUN_140352730(&this[0x1b].seDialogWindow_data.field_0x430,puVar14,&DAT_1407f37fc);
  FUN_1403446e0(&this[0x1b].seDialogWindow_data.field_0x430,0,0,0x3f800000);
  puVar10 = &this[0x1f].seDialogWindow_data.field_0x138;
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"BrightnessHDR",0xd);
  FUN_140352280(puVar10,puVar14,local_398);
  if (7 < (ulonglong)local_398[3]) {
    FUN_14001b830(local_398,local_398[0]);
  }
  *(undefined8 *)&this[0x22].seDialogWindow_data.field_0x3c0 = 0x4024000000000000;
  dVar17 = (double)FUN_14014e5e0(0x4024000000000000);
  *(double *)&this[0x22].seDialogWindow_data.field_0x3c8 = 1.0 / dVar17;
  puVar5 = &this[0x22].seDialogWindow_data.field_0x3f9;
  *puVar5 = *puVar5 | 0x20;
  FUN_1403446e0(puVar10,0x3f800000,0x3dcccccd,0x447a0000);
  puVar10 = &this[0x22].seDialogWindow_data.field_0x400;
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"BrightnessReal",0xe);
  FUN_140352280(puVar10,puVar14,local_398);
  if (7 < (ulonglong)local_398[3]) {
    FUN_14001b830(local_398,local_398[0]);
  }
  *(undefined8 *)&this[0x26].seDialogWindow_data.field_0xc8 = 0x4024000000000000;
  *(double *)&this[0x26].seDialogWindow_data.field_0xd0 = 1.0 / dVar17;
  puVar5 = &this[0x26].seDialogWindow_data.field_0x101;
  *puVar5 = *puVar5 | 0x20;
  FUN_1403446e0(puVar10,0x3f800000,0x3dcccccd,0x447a0000);
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"Color",5);
  uVar18 = FUN_140352050(&this[0x26].seDialogWindow_data.field_0x108,puVar14,0,0);
  if (7 < (ulonglong)local_398[3]) {
    uVar18 = FUN_14001b830(local_398,local_398[0]);
  }
  puVar10 = &this[0x27].seDialogWindow_data.field_0x108;
  if (*(longlong *)&this[0x27].seDialogWindow_data.field_0x1f0 == 0) {
    *(undefined1 **)&this[0x27].seDialogWindow_data.field_0x1f0 = puVar14;
    FUN_140362120();
    fVar20 = DAT_14075f6d0 + *(float *)&this[1].seDialogWindow_data.field_0x160;
    uVar18 = (ulonglong)(uint)fVar20;
    *(float *)(puVar10 + 0x1b0) = fVar20;
    *(float *)(puVar10 + 0x1b4) = *(float *)&this[1].seDialogWindow_data.field_0x164 + 0.0;
    *(undefined4 *)(puVar10 + 0x1b8) = 0x42480000;
    *(undefined4 *)(puVar10 + 0x1bc) = 0x41b80000;
  }
  FUN_1403629f0(uVar18,0);
  FUN_140052220(&this[0x27].seDialogWindow_data.offset_0x258,this,FUN_1403f78c0);
  fVar20 = *(float *)&this[1].seDialogWindow_data.field_0x15c;
  *(float *)&this[1].seDialogWindow_data.field_0x164 =
       fVar20 + 25.0 + *(float *)&this[1].seDialogWindow_data.field_0x164 + fVar20 + fVar19;
  puVar10 = &this[0xf].seDialogWindow_data.field_0x240;
  if (*(longlong *)&this[0xf].seDialogWindow_data.field_0x328 == 0) {
    *(undefined1 **)&this[0xf].seDialogWindow_data.field_0x328 = puVar14;
    FUN_140362120();
    *(float *)(puVar10 + 0x1b0) = *(float *)&this[1].seDialogWindow_data.field_0x160 + 0.0;
    *(float *)(puVar10 + 0x1b4) = *(float *)&this[1].seDialogWindow_data.field_0x164 + 0.0;
    *(float *)(puVar10 + 0x1b8) = fVar23 * 0.5 + fVar24;
    *(float *)(puVar10 + 0x1bc) = fVar19;
  }
  FUN_1403492f0();
  FUN_140353040(&this[0x35].seDialogWindow_data.field_0x80,puVar14,fVar22,0);
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x35].seDialogWindow_data.field_0x1d8,this,FUN_1403f6d80);
  *(float *)&this[1].seDialogWindow_data.field_0x164 =
       fVar19 + *(float *)&this[1].seDialogWindow_data.field_0x15c +
       *(float *)&this[1].seDialogWindow_data.field_0x164;
  FUN_140351bb0(&this[0x2b].seDialogWindow_data.field_0xc8,puVar14,0,0);
  FUN_140353040(&this[0x42].seDialogWindow_data.field_0x150,puVar14,fVar22,0);
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x42].seDialogWindow_data.field_0x2a0,this,&LAB_1403f6d60);
  puVar10 = &this[0x3d].seDialogWindow_data.field_0x3e8;
  local_378 = (undefined8 ******)0x0;
  uStack_370 = 0;
  local_368 = 0;
  local_360 = 0;
  FUN_14001f2d0(&local_378,L"Pos x +0.1",10);
  if (*(longlong *)&this[0x3d].seDialogWindow_data.field_0x4d0 == 0) {
    *(undefined1 **)&this[0x3d].seDialogWindow_data.field_0x4d0 = puVar14;
    FUN_140362120(puVar10);
    *(float *)&this[0x3d].seDialogWindow_data.offset_0x598 =
         *(float *)&this[1].seDialogWindow_data.field_0x160 + 0.0;
    *(float *)((longlong)&this[0x3d].seDialogWindow_data.offset_0x598 + 4) =
         *(float *)&this[1].seDialogWindow_data.field_0x164 + 0.0;
    this[0x3d].seDialogWindow_data.offset_0x5a0 = fVar24;
    *(float *)&this[0x3d].seDialogWindow_data.offset_0x5a4 = fVar19;
  }
  *(undefined8 *)&this[0x3d].seDialogWindow_data.field_0x590 = 0;
  puVar5 = &this[0x3e].seDialogWindow_data.field_0x78;
  if ((undefined8 *******)puVar5 != &local_378) {
    ppppppuVar12 = &local_378;
    if (7 < local_360) {
      ppppppuVar12 = local_378;
    }
    FUN_140018ff0(puVar5,ppppppuVar12,local_368);
  }
  puVar5 = &this[0x3e].seDialogWindow_data.field_0xa4;
  *(uint *)puVar5 = *(uint *)puVar5 & 0xffffffe0;
  puVar5 = &this[0x3e].seDialogWindow_data.field_0x71;
  *puVar5 = *puVar5 & 0x7f;
  FUN_140364300(puVar10,&local_378);
  (**(code **)(*(longlong *)puVar10 + 0x98))(puVar10);
  if (7 < local_360) {
    FUN_14001b830(&local_378,local_378);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3d].seDialogWindow_data.field_0x538,this,&LAB_140052d20);
  puVar10 = &this[0x3f].seDialogWindow_data.field_0x408;
  local_358 = (undefined8 ******)0x0;
  uStack_350 = 0;
  local_348 = 0;
  local_340 = 0;
  FUN_14001f2d0(&local_358,L"Pos y +0.1",10);
  if (*(longlong *)&this[0x3f].seDialogWindow_data.field_0x4f0 == 0) {
    *(undefined1 **)&this[0x3f].seDialogWindow_data.field_0x4f0 = puVar14;
    FUN_140362120(puVar10);
    *(float *)&this[0x40].vftablePtr = fVar23 + *(float *)&this[1].seDialogWindow_data.field_0x160;
    *(float *)((longlong)&this[0x40].vftablePtr + 4) =
         *(float *)&this[1].seDialogWindow_data.field_0x164 + 0.0;
    *(float *)&this[0x40].seDialogWindow_data.offset_0x0 = fVar24;
    *(float *)((longlong)&this[0x40].seDialogWindow_data.offset_0x0 + 4) = fVar19;
  }
  this[0x3f].seDialogWindow_data.offset_0x5b0 = 0;
  this[0x3f].seDialogWindow_data.offset_0x5b1 = 0;
  *(undefined6 *)&this[0x3f].seDialogWindow_data.field_0x5b2 = 0;
  puVar5 = &this[0x40].seDialogWindow_data.field_0x98;
  if ((undefined8 *******)puVar5 != &local_358) {
    ppppppuVar12 = &local_358;
    if (7 < local_340) {
      ppppppuVar12 = local_358;
    }
    FUN_140018ff0(puVar5,ppppppuVar12,local_348);
  }
  puVar5 = &this[0x40].seDialogWindow_data.field_0xc4;
  *(uint *)puVar5 = *(uint *)puVar5 & 0xffffffe0;
  puVar5 = &this[0x40].seDialogWindow_data.field_0x91;
  *puVar5 = *puVar5 & 0x7f;
  FUN_140364300(puVar10,&local_358);
  (**(code **)(*(longlong *)puVar10 + 0x98))(puVar10);
  if (7 < local_340) {
    FUN_14001b830(&local_358,local_358);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3f].seDialogWindow_data.field_0x558,this,&LAB_140052ce0);
  puVar10 = &this[0x41].seDialogWindow_data.field_0x428;
  local_338 = (undefined8 ******)0x0;
  uStack_330 = 0;
  local_328 = 0;
  local_320 = 0;
  FUN_14001f2d0(&local_338,L"Pos z +0.1",10);
  if (*(longlong *)&this[0x41].seDialogWindow_data.field_0x510 == 0) {
    *(undefined1 **)&this[0x41].seDialogWindow_data.field_0x510 = puVar14;
    FUN_140362dc0(puVar14,puVar10,fVar23 + fVar23,0);
  }
  *(undefined8 *)&this[0x42].seDialogWindow_data.field_0x10 = 0;
  puVar5 = &this[0x42].seDialogWindow_data.field_0xb8;
  if ((undefined8 *******)puVar5 != &local_338) {
    ppppppuVar12 = &local_338;
    if (7 < local_320) {
      ppppppuVar12 = local_338;
    }
    FUN_140018ff0(puVar5,ppppppuVar12,local_328);
  }
  puVar5 = &this[0x42].seDialogWindow_data.field_0xe4;
  *(uint *)puVar5 = *(uint *)puVar5 & 0xffffffe0;
  puVar5 = &this[0x42].seDialogWindow_data.field_0xb1;
  *puVar5 = *puVar5 & 0x7f;
  FUN_140364300(puVar10,&local_338);
  (**(code **)(*(longlong *)puVar10 + 0x98))(puVar10);
  if (7 < local_320) {
    FUN_14001b830(&local_338,local_338);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x41].seDialogWindow_data.field_0x578,this,&LAB_140052ca0);
  puVar10 = &this[0x3d].seDialogWindow_data.field_0x100;
  local_318 = (undefined8 ******)0x0;
  uStack_310 = 0;
  local_308 = 0;
  local_300 = 0;
  FUN_14001f2d0(&local_318,L"Pos x +0.01",0xb);
  if (*(longlong *)&this[0x3d].seDialogWindow_data.field_0x1e8 == 0) {
    *(undefined1 **)&this[0x3d].seDialogWindow_data.field_0x1e8 = puVar14;
    FUN_140362120(puVar10);
    *(float *)&this[0x3d].seDialogWindow_data.field_0x2b0 =
         *(float *)&this[1].seDialogWindow_data.field_0x160 + 0.0;
    *(float *)&this[0x3d].seDialogWindow_data.field_0x2b4 =
         *(float *)&this[1].seDialogWindow_data.field_0x164 + 0.0;
    *(float *)&this[0x3d].seDialogWindow_data.field_0x2b8 = fVar24;
    *(float *)&this[0x3d].seDialogWindow_data.field_0x2bc = fVar19;
  }
  *(undefined8 *)&this[0x3d].seDialogWindow_data.field_0x2a8 = 0;
  puVar5 = &this[0x3d].seDialogWindow_data.field_0x350;
  if ((undefined8 *******)puVar5 != &local_318) {
    ppppppuVar12 = &local_318;
    if (7 < local_300) {
      ppppppuVar12 = local_318;
    }
    FUN_140018ff0(puVar5,ppppppuVar12,local_308);
  }
  puVar5 = &this[0x3d].seDialogWindow_data.field_0x37c;
  *(uint *)puVar5 = *(uint *)puVar5 & 0xffffffe0;
  puVar5 = &this[0x3d].seDialogWindow_data.field_0x349;
  *puVar5 = *puVar5 & 0x7f;
  FUN_140364300(puVar10,&local_318);
  (**(code **)(*(longlong *)puVar10 + 0x98))(puVar10);
  if (7 < local_300) {
    FUN_14001b830(&local_318,local_318);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3d].seDialogWindow_data.offset_0x250,this,&LAB_140052c60);
  puVar10 = &this[0x3f].seDialogWindow_data.field_0x120;
  local_2f8 = (undefined8 ******)0x0;
  uStack_2f0 = 0;
  local_2e8 = 0;
  local_2e0 = 0;
  FUN_14001f2d0(&local_2f8,L"Pos y +0.01",0xb);
  if (*(longlong *)&this[0x3f].seDialogWindow_data.field_0x208 == 0) {
    *(undefined1 **)&this[0x3f].seDialogWindow_data.field_0x208 = puVar14;
    FUN_140362120(puVar10);
    *(float *)&this[0x3f].seDialogWindow_data.field_0x2d0 =
         fVar23 + *(float *)&this[1].seDialogWindow_data.field_0x160;
    *(float *)&this[0x3f].seDialogWindow_data.field_0x2d4 =
         *(float *)&this[1].seDialogWindow_data.field_0x164 + 0.0;
    *(float *)&this[0x3f].seDialogWindow_data.field_0x2d8 = fVar24;
    *(float *)&this[0x3f].seDialogWindow_data.field_0x2dc = fVar19;
  }
  *(undefined8 *)&this[0x3f].seDialogWindow_data.field_0x2c8 = 0;
  puVar5 = &this[0x3f].seDialogWindow_data.field_0x370;
  if ((undefined8 *******)puVar5 != &local_2f8) {
    ppppppuVar12 = &local_2f8;
    if (7 < local_2e0) {
      ppppppuVar12 = local_2f8;
    }
    FUN_140018ff0(puVar5,ppppppuVar12,local_2e8);
  }
  puVar5 = &this[0x3f].seDialogWindow_data.field_0x39c;
  *(uint *)puVar5 = *(uint *)puVar5 & 0xffffffe0;
  puVar5 = &this[0x3f].seDialogWindow_data.field_0x369;
  *puVar5 = *puVar5 & 0x7f;
  FUN_140364300(puVar10,&local_2f8);
  (**(code **)(*(longlong *)puVar10 + 0x98))(puVar10);
  if (7 < local_2e0) {
    FUN_14001b830(&local_2f8,local_2f8);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            (&this[0x3f].seDialogWindow_data.offset_0x270,this,&LAB_140052c20);
  puVar10 = &this[0x41].seDialogWindow_data.field_0x140;
  local_2d8 = (undefined8 ******)0x0;
  uStack_2d0 = 0;
  local_2c8 = 0;
  local_2c0 = 0;
  FUN_14001f2d0(&local_2d8,L"Pos z +0.01",0xb);
  if (*(longlong *)&this[0x41].seDialogWindow_data.field_0x228 == 0) {
    *(undefined1 **)&this[0x41].seDialogWindow_data.field_0x228 = puVar14;
    FUN_140362dc0(puVar14,puVar10,fVar23 + fVar23,0);
  }
  *(undefined8 *)&this[0x41].seDialogWindow_data.field_0x2e8 = 0;
  puVar14 = &this[0x41].seDialogWindow_data.field_0x390;
  if ((undefined8 *******)puVar14 != &local_2d8) {
    ppppppuVar12 = &local_2d8;
    if (7 < local_2c0) {
      ppppppuVar12 = local_2d8;
    }
    FUN_140018ff0(puVar14,ppppppuVar12,local_2c8);
  }
  puVar14 = &this[0x41].seDialogWindow_data.field_0x3bc;
  *(uint *)puVar14 = *(uint *)puVar14 & 0xffffffe0;
  puVar14 = &this[0x41].seDialogWindow_data.field_0x389;
  *puVar14 = *puVar14 & 0x7f;
  FUN_140364300(puVar10,&local_2d8);
  (**(code **)(*(longlong *)puVar10 + 0x98))(puVar10);
  if (7 < local_2c0) {
    FUN_14001b830(&local_2d8,local_2d8);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x41].seDialogWindow_data.field_0x290,this,&LAB_140052be0);
  FUN_140361370(&this[0x2e].seDialogWindow_data.field_0xc8,&this[1].seDialogWindow_data.field_0x80,0
                ,0);
  puVar14 = &this[0x2e].seDialogWindow_data.field_0x3e8;
  *puVar14 = *puVar14 & 0xfb;
  FUN_140361370(&this[0x2e].seDialogWindow_data.field_0x3f0,&this[1].seDialogWindow_data.field_0x80,
                fVar23,0);
  puVar14 = &this[0x2f].seDialogWindow_data.field_0x150;
  *puVar14 = *puVar14 & 0xfb;
  FUN_140361370(&this[0x2f].seDialogWindow_data.field_0x158,&this[1].seDialogWindow_data.field_0x80,
                fVar23 + fVar23,0);
  puVar14 = &this[0x2f].seDialogWindow_data.field_0x478;
  *puVar14 = *puVar14 & 0xfb;
  *(float *)&this[1].seDialogWindow_data.field_0x164 =
       fVar8 + *(float *)&this[1].seDialogWindow_data.field_0x15c +
       *(float *)&this[1].seDialogWindow_data.field_0x164;
  puVar14 = &this[0x3c].seDialogWindow_data.field_0x3d8;
  local_2b8 = (undefined8 ******)0x0;
  uStack_2b0 = 0;
  local_2a8 = 0;
  local_2a0 = 0;
  FUN_14001f2d0(&local_2b8,L"Pos x -0.01",0xb);
  if (*(longlong *)&this[0x3c].seDialogWindow_data.field_0x4c0 == 0) {
    puVar10 = &this[1].seDialogWindow_data.field_0x80;
    *(undefined1 **)&this[0x3c].seDialogWindow_data.field_0x4c0 = puVar10;
    FUN_140362dc0(puVar10,puVar14,0,0);
  }
  *(undefined8 *)&this[0x3c].seDialogWindow_data.field_0x580 = 0;
  puVar10 = &this[0x3d].seDialogWindow_data.field_0x68;
  if ((undefined8 *******)puVar10 != &local_2b8) {
    ppppppuVar12 = &local_2b8;
    if (7 < local_2a0) {
      ppppppuVar12 = local_2b8;
    }
    FUN_140018ff0(puVar10,ppppppuVar12,local_2a8);
  }
  puVar10 = &this[0x3d].seDialogWindow_data.field_0x94;
  *(uint *)puVar10 = *(uint *)puVar10 & 0xffffffe0;
  puVar10 = &this[0x3d].seDialogWindow_data.field_0x61;
  *puVar10 = *puVar10 & 0x7f;
  FUN_140364300(puVar14,&local_2b8);
  (**(code **)(*(longlong *)puVar14 + 0x98))(puVar14);
  if (7 < local_2a0) {
    FUN_14001b830(&local_2b8,local_2b8);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3c].seDialogWindow_data.field_0x528,this,&LAB_140052ba0);
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"Pos y -0.01",0xb);
  FUN_14034a190(&this[0x3e].seDialogWindow_data.field_0x3f8,&this[1].seDialogWindow_data.field_0x80,
                fVar23,0);
  if (7 < (ulonglong)local_398[3]) {
    FUN_14001b830(local_398,local_398[0]);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3e].seDialogWindow_data.field_0x548,this,&LAB_140052b60);
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"Pos z -0.01",0xb);
  FUN_14034a190(&this[0x40].seDialogWindow_data.field_0x418,&this[1].seDialogWindow_data.field_0x80,
                fVar23 + fVar23,0);
  if (7 < (ulonglong)local_398[3]) {
    FUN_14001b830(local_398,local_398[0]);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x40].seDialogWindow_data.field_0x568,this,&LAB_140052b20);
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"Pos x -0.1",10);
  FUN_14034a190(&this[0x3c].seDialogWindow_data.field_0xf0,&this[1].seDialogWindow_data.field_0x80,0
                ,0);
  if (7 < (ulonglong)local_398[3]) {
    FUN_14001b830(local_398,local_398[0]);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3c].seDialogWindow_data.field_0x240,this,&LAB_140052ae0);
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"Pos y -0.1",10);
  FUN_14034a190(&this[0x3e].seDialogWindow_data.field_0x110,&this[1].seDialogWindow_data.field_0x80,
                fVar23,0);
  if (7 < (ulonglong)local_398[3]) {
    FUN_14001b830(local_398,local_398[0]);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            (&this[0x3e].seDialogWindow_data.offset_0x260,this,&LAB_140052aa0);
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"Pos z -0.1",10);
  FUN_14034a190(&this[0x40].seDialogWindow_data.field_0x130,&this[1].seDialogWindow_data.field_0x80,
                fVar23 + fVar23,0);
  if (7 < (ulonglong)local_398[3]) {
    FUN_14001b830(local_398,local_398[0]);
  }
  lVar16 = this[0x40].seDialogWindow_data.offset_0x280;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  puVar13 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::~seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>
                        */
  *puVar13 = &seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::vftable;
  puVar13[1] = this;
  puVar13[2] = &LAB_140052a60;
  this[0x40].seDialogWindow_data.offset_0x280 = puVar13;
  *(float *)&this[1].seDialogWindow_data.field_0x164 =
       fVar19 + *(float *)&this[1].seDialogWindow_data.field_0x15c +
       *(float *)&this[1].seDialogWindow_data.field_0x164;
  FUN_140351bb0(&this[0x2c].seDialogWindow_data.field_0xc8,&this[1].seDialogWindow_data.field_0x80,0
                ,0);
  FUN_140353040(&this[0x48].seDialogWindow_data.field_0x498,&this[1].seDialogWindow_data.field_0x80,
                fVar22,0);
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x49].seDialogWindow_data.field_0x28,this,&LAB_1403f6d30);
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"Rot x +45",9);
  FUN_14034a190(&this[0x44].seDialogWindow_data.field_0x170,&this[1].seDialogWindow_data.field_0x80,
                0,0);
  if (7 < (ulonglong)local_398[3]) {
    FUN_14001b830(local_398,local_398[0]);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x44].seDialogWindow_data.field_0x2c0,this,&LAB_140052a40);
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"Rot y +45",9);
  FUN_14034a190(&this[0x46].seDialogWindow_data.field_0x190,&this[1].seDialogWindow_data.field_0x80,
                fVar23,0);
  if (7 < (ulonglong)local_398[3]) {
    FUN_14001b830(local_398,local_398[0]);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x46].seDialogWindow_data.field_0x2e0,this,&LAB_140052a20);
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"Rot z +45",9);
  FUN_14034a190(&this[0x48].seDialogWindow_data.offset_0x1b0,&this[1].seDialogWindow_data.field_0x80
                ,fVar23 + fVar23,0);
  if (7 < (ulonglong)local_398[3]) {
    FUN_14001b830(local_398,local_398[0]);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x48].seDialogWindow_data.field_0x300,this,&LAB_140052a00);
  puVar13 = (undefined8 *)
            FUN_140018ff0(&this[0x48].seDialogWindow_data.field_0x400,&DAT_1406bb550,3);
  puVar14 = &this[0x46].seDialogWindow_data.field_0x3e0;
  if ((undefined8 *)puVar14 != puVar13) {
    puVar1 = puVar13 + 2;
    if (7 < (ulonglong)puVar13[3]) {
      puVar13 = (undefined8 *)*puVar13;
    }
    FUN_140018ff0(puVar14,puVar13,*puVar1);
  }
  puVar10 = &this[0x44].seDialogWindow_data.field_0x3c0;
  if (puVar10 != puVar14) {
    if (7 < *(ulonglong *)&this[0x46].seDialogWindow_data.field_0x3f8) {
      puVar14 = *(undefined1 **)puVar14;
    }
    FUN_140018ff0(puVar10,puVar14,*(undefined8 *)&this[0x46].seDialogWindow_data.field_0x3f0);
  }
  (**(code **)(*(longlong *)&this[0x44].seDialogWindow_data.field_0x170 + 0x98))
            (&this[0x44].seDialogWindow_data.field_0x170);
  (**(code **)(*(longlong *)&this[0x46].seDialogWindow_data.field_0x190 + 0x98))
            (&this[0x46].seDialogWindow_data.field_0x190);
  (**(code **)(this[0x48].seDialogWindow_data.offset_0x1b0 + 0x98))
            (&this[0x48].seDialogWindow_data.offset_0x1b0);
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"Rot x +1",8);
  FUN_14034a190(&this[0x43].seDialogWindow_data.field_0x448,&this[1].seDialogWindow_data.field_0x80,
                0,0);
  if (7 < (ulonglong)local_398[3]) {
    FUN_14001b830(local_398,local_398[0]);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            (&this[0x43].seDialogWindow_data.offset_0x598,this,&LAB_1400529e0);
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"Rot y +1",8);
  FUN_14034a190(&this[0x45].seDialogWindow_data.field_0x468,&this[1].seDialogWindow_data.field_0x80,
                fVar23,0);
  if (7 < (ulonglong)local_398[3]) {
    FUN_14001b830(local_398,local_398[0]);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)(this + 0x46),this,&LAB_1400529c0);
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"Rot z +1",8);
  FUN_14034a190(&this[0x47].seDialogWindow_data.field_0x488,&this[1].seDialogWindow_data.field_0x80,
                fVar23 + fVar23,0);
  if (7 < (ulonglong)local_398[3]) {
    FUN_14001b830(local_398,local_398[0]);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x48].seDialogWindow_data.field_0x18,this,&LAB_1400529a0);
  puVar13 = (undefined8 *)
            FUN_140018ff0(&this[0x48].seDialogWindow_data.offset_0x118,&DAT_1406bb59c,2);
  puVar14 = &this[0x46].seDialogWindow_data.field_0xf8;
  if ((undefined8 *)puVar14 != puVar13) {
    puVar1 = puVar13 + 2;
    if (7 < (ulonglong)puVar13[3]) {
      puVar13 = (undefined8 *)*puVar13;
    }
    FUN_140018ff0(puVar14,puVar13,*puVar1);
  }
  puVar10 = &this[0x44].seDialogWindow_data.field_0xd8;
  if (puVar10 != puVar14) {
    if (7 < *(ulonglong *)&this[0x46].seDialogWindow_data.field_0x110) {
      puVar14 = *(undefined1 **)puVar14;
    }
    FUN_140018ff0(puVar10,puVar14,*(undefined8 *)&this[0x46].seDialogWindow_data.field_0x108);
  }
  (**(code **)(*(longlong *)&this[0x43].seDialogWindow_data.field_0x448 + 0x98))
            (&this[0x43].seDialogWindow_data.field_0x448);
  (**(code **)(*(longlong *)&this[0x45].seDialogWindow_data.field_0x468 + 0x98))
            (&this[0x45].seDialogWindow_data.field_0x468);
  (**(code **)(*(longlong *)&this[0x47].seDialogWindow_data.field_0x488 + 0x98))
            (&this[0x47].seDialogWindow_data.field_0x488);
  FUN_140361370(&this[0x31].seDialogWindow_data.offset_0x278,&this[1].seDialogWindow_data.field_0x80
                ,0,0);
  puVar13 = &this[0x31].seDialogWindow_data.offset_0x598;
  *(byte *)puVar13 = *(byte *)puVar13 & 0xfb;
  FUN_140361370(&this[0x31].seDialogWindow_data.offset_0x5a0,&this[1].seDialogWindow_data.field_0x80
                ,fVar23,0);
  puVar14 = &this[0x32].seDialogWindow_data.field_0x300;
  *puVar14 = *puVar14 & 0xfb;
  FUN_140361370(&this[0x32].seDialogWindow_data.field_0x308,&this[1].seDialogWindow_data.field_0x80,
                fVar23 + fVar23,0);
  puVar14 = &this[0x33].seDialogWindow_data.field_0x68;
  *puVar14 = *puVar14 & 0xfb;
  *(float *)&this[1].seDialogWindow_data.field_0x164 =
       fVar8 + *(float *)&this[1].seDialogWindow_data.field_0x15c +
       *(float *)&this[1].seDialogWindow_data.field_0x164;
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"Rot x -1",8);
  FUN_14034a190(&this[0x43].seDialogWindow_data.field_0x160,&this[1].seDialogWindow_data.field_0x80,
                0,0);
  if (7 < (ulonglong)local_398[3]) {
    FUN_14001b830(local_398,local_398[0]);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x43].seDialogWindow_data.field_0x2b0,this,&LAB_140052980);
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"Rot y -1",8);
  FUN_14034a190(&this[0x45].seDialogWindow_data.field_0x180,&this[1].seDialogWindow_data.field_0x80,
                fVar23,0);
  if (7 < (ulonglong)local_398[3]) {
    FUN_14001b830(local_398,local_398[0]);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x45].seDialogWindow_data.field_0x2d0,this,&LAB_140052960);
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"Rot z -1",8);
  FUN_14034a190(&this[0x47].seDialogWindow_data.field_0x1a0,&this[1].seDialogWindow_data.field_0x80,
                fVar23 + fVar23,0);
  if (7 < (ulonglong)local_398[3]) {
    FUN_14001b830(local_398,local_398[0]);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x47].seDialogWindow_data.field_0x2f0,this,&LAB_140052940);
  puVar13 = (undefined8 *)
            FUN_140018ff0(&this[0x47].seDialogWindow_data.field_0x3f0,&DAT_1406bb61c,2);
  puVar14 = &this[0x45].seDialogWindow_data.field_0x3d0;
  if ((undefined8 *)puVar14 != puVar13) {
    puVar1 = puVar13 + 2;
    if (7 < (ulonglong)puVar13[3]) {
      puVar13 = (undefined8 *)*puVar13;
    }
    FUN_140018ff0(puVar14,puVar13,*puVar1);
  }
  puVar10 = &this[0x43].seDialogWindow_data.field_0x3b0;
  if (puVar10 != puVar14) {
    if (7 < *(ulonglong *)&this[0x45].seDialogWindow_data.field_0x3e8) {
      puVar14 = *(undefined1 **)puVar14;
    }
    FUN_140018ff0(puVar10,puVar14,*(undefined8 *)&this[0x45].seDialogWindow_data.field_0x3e0);
  }
  (**(code **)(*(longlong *)&this[0x43].seDialogWindow_data.field_0x160 + 0x98))
            (&this[0x43].seDialogWindow_data.field_0x160);
  (**(code **)(*(longlong *)&this[0x45].seDialogWindow_data.field_0x180 + 0x98))
            (&this[0x45].seDialogWindow_data.field_0x180);
  (**(code **)(*(longlong *)&this[0x47].seDialogWindow_data.field_0x1a0 + 0x98))
            (&this[0x47].seDialogWindow_data.field_0x1a0);
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"Rot x -45",9);
  FUN_14034a190(&this[0x42].seDialogWindow_data.field_0x438,&this[1].seDialogWindow_data.field_0x80,
                0,0);
  if (7 < (ulonglong)local_398[3]) {
    FUN_14001b830(local_398,local_398[0]);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x42].seDialogWindow_data.field_0x588,this,&LAB_140052920);
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"Rot y -45",9);
  FUN_14034a190(&this[0x44].seDialogWindow_data.field_0x458,&this[1].seDialogWindow_data.field_0x80,
                fVar23,0);
  if (7 < (ulonglong)local_398[3]) {
    FUN_14001b830(local_398,local_398[0]);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)((longlong)&this[0x44].seDialogWindow_data.offset_0x5a4 + 4),this,
             &LAB_140052900);
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"Rot z -45",9);
  FUN_14034a190(&this[0x46].seDialogWindow_data.field_0x478,&this[1].seDialogWindow_data.field_0x80,
                fVar23 + fVar23,0);
  if (7 < (ulonglong)local_398[3]) {
    FUN_14001b830(local_398,local_398[0]);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x47].seDialogWindow_data.offset_0x8,this,&LAB_1400528e0);
  puVar13 = (undefined8 *)
            FUN_140018ff0(&this[0x47].seDialogWindow_data.field_0x108,&DAT_1406bb670,3);
  puVar14 = &this[0x45].seDialogWindow_data.field_0xe8;
  if ((undefined8 *)puVar14 != puVar13) {
    puVar1 = puVar13 + 2;
    if (7 < (ulonglong)puVar13[3]) {
      puVar13 = (undefined8 *)*puVar13;
    }
    FUN_140018ff0(puVar14,puVar13,*puVar1);
  }
  puVar10 = &this[0x43].seDialogWindow_data.field_0xc8;
  if (puVar10 != puVar14) {
    if (7 < *(ulonglong *)&this[0x45].seDialogWindow_data.field_0x100) {
      puVar14 = *(undefined1 **)puVar14;
    }
    FUN_140018ff0(puVar10,puVar14,*(undefined8 *)&this[0x45].seDialogWindow_data.field_0xf8);
  }
  (**(code **)(*(longlong *)&this[0x42].seDialogWindow_data.field_0x438 + 0x98))
            (&this[0x42].seDialogWindow_data.field_0x438);
  (**(code **)(*(longlong *)&this[0x44].seDialogWindow_data.field_0x458 + 0x98))
            (&this[0x44].seDialogWindow_data.field_0x458);
  (**(code **)(*(longlong *)&this[0x46].seDialogWindow_data.field_0x478 + 0x98))
            (&this[0x46].seDialogWindow_data.field_0x478);
  *(float *)&this[1].seDialogWindow_data.field_0x164 =
       fVar19 + *(float *)&this[1].seDialogWindow_data.field_0x15c +
       *(float *)&this[1].seDialogWindow_data.field_0x164;
  FUN_140351bb0(&this[0x2a].seDialogWindow_data.field_0xc8,&this[1].seDialogWindow_data.field_0x80,0
                ,0);
  FUN_140353040(&this[0x3b].seDialogWindow_data.field_0x3c8,&this[1].seDialogWindow_data.field_0x80,
                fVar22,0);
  lVar16 = *(longlong *)&this[0x3b].seDialogWindow_data.field_0x518;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  puVar13 = operator_new(0x18);
  *puVar13 = &seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::vftable;
  puVar13[1] = this;
  puVar13[2] = &LAB_1403f6cd0;
  *(undefined8 **)&this[0x3b].seDialogWindow_data.field_0x518 = puVar13;
  puVar14 = &this[0x37].seDialogWindow_data.field_0xa0;
  local_258 = (undefined8 ******)0x0;
  uStack_250 = 0;
  local_248 = 0;
  local_240 = 0;
  FUN_14001f2d0(&local_258,L"Size x x10");
  if (*(longlong *)&this[0x37].seDialogWindow_data.offset_0x188 == 0) {
    puVar10 = &this[1].seDialogWindow_data.field_0x80;
    *(undefined1 **)&this[0x37].seDialogWindow_data.offset_0x188 = puVar10;
    FUN_140362120(puVar14);
    *(float *)&this[0x37].seDialogWindow_data.offset_0x250 = *(float *)(puVar10 + 0xe0) + 0.0;
    *(float *)&this[0x37].seDialogWindow_data.field_0x254 = *(float *)(puVar10 + 0xe4) + 0.0;
    *(float *)&this[0x37].seDialogWindow_data.offset_0x258 = fVar24;
    *(float *)&this[0x37].seDialogWindow_data.field_0x25c = fVar19;
  }
  *(undefined8 *)&this[0x37].seDialogWindow_data.field_0x248 = 0;
  puVar10 = &this[0x37].seDialogWindow_data.field_0x2f0;
  if ((undefined8 *******)puVar10 != &local_258) {
    ppppppuVar12 = &local_258;
    if (7 < local_240) {
      ppppppuVar12 = local_258;
    }
    FUN_140018ff0(puVar10,ppppppuVar12);
  }
  puVar10 = &this[0x37].seDialogWindow_data.field_0x31c;
  *(uint *)puVar10 = *(uint *)puVar10 & 0xffffffe0;
  puVar10 = &this[0x37].seDialogWindow_data.field_0x2e9;
  *puVar10 = *puVar10 & 0x7f;
  FUN_140364300(puVar14,&local_258);
  (**(code **)(*(longlong *)puVar14 + 0x98))(puVar14);
  if (7 < local_240) {
    if (0xfff < local_240 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_258 + (-8 - (longlong)local_258[-1])))
      goto LAB_14040011f;
    }
    thunk_FUN_14014aa00();
  }
  lVar16 = *(longlong *)&this[0x37].seDialogWindow_data.field_0x1f0;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  puVar13 = operator_new(0x18);
  *puVar13 = &seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::vftable;
  puVar13[1] = this;
  puVar13[2] = &LAB_1400528c0;
  *(undefined8 **)&this[0x37].seDialogWindow_data.field_0x1f0 = puVar13;
  puVar14 = &this[0x39].seDialogWindow_data.field_0xc0;
  local_238 = (undefined8 ******)0x0;
  uStack_230 = 0;
  local_228 = 0;
  local_220 = 0;
  FUN_14001f2d0(&local_238,L"Size y x10");
  if (*(longlong *)&this[0x39].seDialogWindow_data.field_0x1a8 == 0) {
    puVar10 = &this[1].seDialogWindow_data.field_0x80;
    *(undefined1 **)&this[0x39].seDialogWindow_data.field_0x1a8 = puVar10;
    FUN_140362120(puVar14);
    *(float *)&this[0x39].seDialogWindow_data.offset_0x270 = fVar23 + *(float *)(puVar10 + 0xe0);
    *(float *)((longlong)&this[0x39].seDialogWindow_data.offset_0x270 + 4) =
         *(float *)(puVar10 + 0xe4) + 0.0;
    *(float *)&this[0x39].seDialogWindow_data.offset_0x278 = fVar24;
    *(float *)((longlong)&this[0x39].seDialogWindow_data.offset_0x278 + 4) = fVar19;
  }
  this[0x39].seDialogWindow_data.offset_0x268 = 0;
  puVar10 = &this[0x39].seDialogWindow_data.field_0x310;
  if ((undefined8 *******)puVar10 != &local_238) {
    ppppppuVar12 = &local_238;
    if (7 < local_220) {
      ppppppuVar12 = local_238;
    }
    FUN_140018ff0(puVar10,ppppppuVar12);
  }
  puVar10 = &this[0x39].seDialogWindow_data.field_0x33c;
  *(uint *)puVar10 = *(uint *)puVar10 & 0xffffffe0;
  puVar10 = &this[0x39].seDialogWindow_data.field_0x309;
  *puVar10 = *puVar10 & 0x7f;
  FUN_140364300(puVar14,&local_238);
  (**(code **)(*(longlong *)puVar14 + 0x98))(puVar14);
  if (7 < local_220) {
    if (0xfff < local_220 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_238 + (-8 - (longlong)local_238[-1])))
      goto LAB_14040011f;
    }
    thunk_FUN_14014aa00();
  }
  lVar16 = *(longlong *)&this[0x39].seDialogWindow_data.field_0x210;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  puVar13 = operator_new(0x18);
  *puVar13 = &seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::vftable;
  puVar13[1] = this;
  puVar13[2] = &LAB_1400528a0;
  *(undefined8 **)&this[0x39].seDialogWindow_data.field_0x210 = puVar13;
  puVar14 = &this[0x3b].seDialogWindow_data.field_0xe0;
  local_218 = (undefined8 ******)0x0;
  uStack_210 = 0;
  local_208 = 0;
  local_200 = 0;
  FUN_14001f2d0(&local_218,L"Size z x10");
  if (*(longlong *)&this[0x3b].seDialogWindow_data.field_0x1c8 == 0) {
    puVar10 = &this[1].seDialogWindow_data.field_0x80;
    *(undefined1 **)&this[0x3b].seDialogWindow_data.field_0x1c8 = puVar10;
    FUN_140362120(puVar14);
    *(float *)&this[0x3b].seDialogWindow_data.field_0x290 =
         fVar23 + fVar23 + *(float *)(puVar10 + 0xe0);
    *(float *)&this[0x3b].seDialogWindow_data.field_0x294 = *(float *)(puVar10 + 0xe4) + 0.0;
    *(float *)&this[0x3b].seDialogWindow_data.field_0x298 = fVar24;
    *(float *)&this[0x3b].seDialogWindow_data.field_0x29c = fVar19;
    *(float *)(puVar10 + 0xe4) = fVar19 + *(float *)(puVar10 + 0xdc) + *(float *)(puVar10 + 0xe4);
  }
  *(undefined8 *)&this[0x3b].seDialogWindow_data.field_0x288 = 0;
  puVar10 = &this[0x3b].seDialogWindow_data.field_0x330;
  if ((undefined8 *******)puVar10 != &local_218) {
    ppppppuVar12 = &local_218;
    if (7 < local_200) {
      ppppppuVar12 = local_218;
    }
    FUN_140018ff0(puVar10,ppppppuVar12);
  }
  puVar10 = &this[0x3b].seDialogWindow_data.field_0x35c;
  *(uint *)puVar10 = *(uint *)puVar10 & 0xffffffe0;
  puVar10 = &this[0x3b].seDialogWindow_data.field_0x329;
  *puVar10 = *puVar10 & 0x7f;
  FUN_140364300(puVar14,&local_218);
  (**(code **)(*(longlong *)puVar14 + 0x98))(puVar14);
  if (7 < local_200) {
    if (0xfff < local_200 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_218 + (-8 - (longlong)local_218[-1])))
      goto LAB_14040011f;
    }
    thunk_FUN_14014aa00();
  }
  lVar16 = *(longlong *)&this[0x3b].seDialogWindow_data.field_0x230;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  puVar13 = operator_new(0x18);
  *puVar13 = &seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::vftable;
  puVar13[1] = this;
  puVar13[2] = &LAB_140052880;
  *(undefined8 **)&this[0x3b].seDialogWindow_data.field_0x230 = puVar13;
  puVar13 = (undefined8 *)
            FUN_140018ff0(&this[0x3b].seDialogWindow_data.field_0x330,&DAT_1406bb6c0,3);
  puVar14 = &this[0x39].seDialogWindow_data.field_0x310;
  if ((undefined8 *)puVar14 != puVar13) {
    puVar1 = puVar13 + 2;
    if (7 < (ulonglong)puVar13[3]) {
      puVar13 = (undefined8 *)*puVar13;
    }
    FUN_140018ff0(puVar14,puVar13,*puVar1);
  }
  puVar10 = &this[0x37].seDialogWindow_data.field_0x2f0;
  if (puVar10 != puVar14) {
    if (7 < *(ulonglong *)&this[0x39].seDialogWindow_data.field_0x328) {
      puVar14 = *(undefined1 **)puVar14;
    }
    FUN_140018ff0(puVar10,puVar14,*(undefined8 *)&this[0x39].seDialogWindow_data.field_0x320);
  }
  (**(code **)(*(longlong *)&this[0x37].seDialogWindow_data.field_0xa0 + 0x98))
            (&this[0x37].seDialogWindow_data.field_0xa0);
  (**(code **)(*(longlong *)&this[0x39].seDialogWindow_data.field_0xc0 + 0x98))
            (&this[0x39].seDialogWindow_data.field_0xc0);
  (**(code **)(*(longlong *)&this[0x3b].seDialogWindow_data.field_0xe0 + 0x98))
            (&this[0x3b].seDialogWindow_data.field_0xe0);
  puVar14 = &this[0x36].seDialogWindow_data.field_0x378;
  local_1f8 = (undefined8 ******)0x0;
  uStack_1f0 = 0;
  local_1e8 = 0;
  local_1e0 = 0;
  FUN_14001f2d0(&local_1f8,L"Size x x2");
  if (*(longlong *)&this[0x36].seDialogWindow_data.field_0x460 == 0) {
    puVar10 = &this[1].seDialogWindow_data.field_0x80;
    *(undefined1 **)&this[0x36].seDialogWindow_data.field_0x460 = puVar10;
    FUN_140362120(puVar14);
    *(float *)&this[0x36].seDialogWindow_data.field_0x528 = *(float *)(puVar10 + 0xe0) + 0.0;
    *(float *)&this[0x36].seDialogWindow_data.field_0x52c = *(float *)(puVar10 + 0xe4) + 0.0;
    *(float *)&this[0x36].seDialogWindow_data.field_0x530 = fVar24;
    *(float *)&this[0x36].seDialogWindow_data.field_0x534 = fVar19;
  }
  *(undefined8 *)&this[0x36].seDialogWindow_data.field_0x520 = 0;
  pppuVar6 = &this[0x37].seDialogWindow_data.offset_0x8;
  if ((undefined8 *******)pppuVar6 != &local_1f8) {
    ppppppuVar12 = &local_1f8;
    if (7 < local_1e0) {
      ppppppuVar12 = local_1f8;
    }
    FUN_140018ff0(pppuVar6,ppppppuVar12);
  }
  puVar10 = &this[0x37].seDialogWindow_data.field_0x34;
  *(uint *)puVar10 = *(uint *)puVar10 & 0xffffffe0;
  pbVar2 = (byte *)((longlong)&this[0x37].seDialogWindow_data.offset_0x0 + 1);
  *pbVar2 = *pbVar2 & 0x7f;
  FUN_140364300(puVar14,&local_1f8);
  (**(code **)(*(longlong *)puVar14 + 0x98))(puVar14);
  if (7 < local_1e0) {
    if (0xfff < local_1e0 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_1f8 + (-8 - (longlong)local_1f8[-1])))
      goto LAB_14040011f;
    }
    thunk_FUN_14014aa00();
  }
  lVar16 = *(longlong *)&this[0x36].seDialogWindow_data.field_0x4c8;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  puVar13 = operator_new(0x18);
  *puVar13 = &seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::vftable;
  puVar13[1] = this;
  puVar13[2] = &LAB_140052860;
  *(undefined8 **)&this[0x36].seDialogWindow_data.field_0x4c8 = puVar13;
  puVar14 = &this[0x38].seDialogWindow_data.field_0x398;
  local_1d8 = (undefined8 ******)0x0;
  uStack_1d0 = 0;
  local_1c8 = 0;
  local_1c0 = 0;
  FUN_14001f2d0(&local_1d8,L"Size y x2");
  if (*(longlong *)&this[0x38].seDialogWindow_data.field_0x480 == 0) {
    puVar10 = &this[1].seDialogWindow_data.field_0x80;
    *(undefined1 **)&this[0x38].seDialogWindow_data.field_0x480 = puVar10;
    FUN_140362120(puVar14);
    *(float *)&this[0x38].seDialogWindow_data.field_0x548 = fVar23 + *(float *)(puVar10 + 0xe0);
    *(float *)&this[0x38].seDialogWindow_data.field_0x54c = *(float *)(puVar10 + 0xe4) + 0.0;
    *(float *)&this[0x38].seDialogWindow_data.field_0x550 = fVar24;
    *(float *)&this[0x38].seDialogWindow_data.field_0x554 = fVar19;
  }
  *(undefined8 *)&this[0x38].seDialogWindow_data.field_0x540 = 0;
  puVar10 = &this[0x39].seDialogWindow_data.field_0x28;
  if ((undefined8 *******)puVar10 != &local_1d8) {
    ppppppuVar12 = &local_1d8;
    if (7 < local_1c0) {
      ppppppuVar12 = local_1d8;
    }
    FUN_140018ff0(puVar10,ppppppuVar12);
  }
  puVar10 = &this[0x39].seDialogWindow_data.field_0x54;
  *(uint *)puVar10 = *(uint *)puVar10 & 0xffffffe0;
  puVar10 = &this[0x39].seDialogWindow_data.field_0x21;
  *puVar10 = *puVar10 & 0x7f;
  FUN_140364300(puVar14,&local_1d8);
  (**(code **)(*(longlong *)puVar14 + 0x98))(puVar14);
  if (7 < local_1c0) {
    if (0xfff < local_1c0 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_1d8 + (-8 - (longlong)local_1d8[-1])))
      goto LAB_14040011f;
    }
    thunk_FUN_14014aa00();
  }
  lVar16 = *(longlong *)&this[0x38].seDialogWindow_data.field_0x4e8;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  puVar13 = operator_new(0x18);
  *puVar13 = &seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::vftable;
  puVar13[1] = this;
  puVar13[2] = &LAB_140052840;
  *(undefined8 **)&this[0x38].seDialogWindow_data.field_0x4e8 = puVar13;
  puVar14 = &this[0x3a].seDialogWindow_data.field_0x3b8;
  local_1b8 = (undefined8 ******)0x0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  local_1a0 = 0;
  FUN_14001f2d0(&local_1b8,L"Size z x2");
  if (*(longlong *)&this[0x3a].seDialogWindow_data.field_0x4a0 == 0) {
    puVar10 = &this[1].seDialogWindow_data.field_0x80;
    *(undefined1 **)&this[0x3a].seDialogWindow_data.field_0x4a0 = puVar10;
    FUN_140362120(puVar14);
    *(float *)&this[0x3a].seDialogWindow_data.field_0x568 =
         fVar23 + fVar23 + *(float *)(puVar10 + 0xe0);
    *(float *)&this[0x3a].seDialogWindow_data.field_0x56c = *(float *)(puVar10 + 0xe4) + 0.0;
    *(float *)&this[0x3a].seDialogWindow_data.field_0x570 = fVar24;
    *(float *)&this[0x3a].seDialogWindow_data.field_0x574 = fVar19;
    *(float *)(puVar10 + 0xe4) = fVar19 + *(float *)(puVar10 + 0xdc) + *(float *)(puVar10 + 0xe4);
  }
  *(undefined8 *)&this[0x3a].seDialogWindow_data.field_0x560 = 0;
  puVar10 = &this[0x3b].seDialogWindow_data.field_0x48;
  if ((undefined8 *******)puVar10 != &local_1b8) {
    ppppppuVar12 = &local_1b8;
    if (7 < local_1a0) {
      ppppppuVar12 = local_1b8;
    }
    FUN_140018ff0(puVar10,ppppppuVar12);
  }
  puVar10 = &this[0x3b].seDialogWindow_data.field_0x74;
  *(uint *)puVar10 = *(uint *)puVar10 & 0xffffffe0;
  puVar10 = &this[0x3b].seDialogWindow_data.field_0x41;
  *puVar10 = *puVar10 & 0x7f;
  FUN_140364300(puVar14,&local_1b8);
  (**(code **)(*(longlong *)puVar14 + 0x98))(puVar14);
  if (7 < local_1a0) {
    if (0xfff < local_1a0 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_1b8 + (-8 - (longlong)local_1b8[-1])))
      goto LAB_14040011f;
    }
    thunk_FUN_14014aa00();
  }
  lVar16 = *(longlong *)&this[0x3a].seDialogWindow_data.field_0x508;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  puVar13 = operator_new(0x18);
  *puVar13 = &seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::vftable;
  puVar13[1] = this;
  puVar13[2] = &LAB_140052820;
  *(undefined8 **)&this[0x3a].seDialogWindow_data.field_0x508 = puVar13;
  puVar13 = (undefined8 *)FUN_140018ff0(&this[0x3b].seDialogWindow_data.field_0x48,&DAT_1406bb70c,2)
  ;
  puVar14 = &this[0x39].seDialogWindow_data.field_0x28;
  if ((undefined8 *)puVar14 != puVar13) {
    puVar1 = puVar13 + 2;
    if (7 < (ulonglong)puVar13[3]) {
      puVar13 = (undefined8 *)*puVar13;
    }
    FUN_140018ff0(puVar14,puVar13,*puVar1);
  }
  pppuVar6 = &this[0x37].seDialogWindow_data.offset_0x8;
  if (pppuVar6 != (undefined ***)puVar14) {
    if (7 < *(ulonglong *)&this[0x39].seDialogWindow_data.field_0x40) {
      puVar14 = *(undefined1 **)puVar14;
    }
    FUN_140018ff0(pppuVar6,puVar14,*(undefined8 *)&this[0x39].seDialogWindow_data.field_0x38);
  }
  (**(code **)(*(longlong *)&this[0x36].seDialogWindow_data.field_0x378 + 0x98))
            (&this[0x36].seDialogWindow_data.field_0x378);
  (**(code **)(*(longlong *)&this[0x38].seDialogWindow_data.field_0x398 + 0x98))
            (&this[0x38].seDialogWindow_data.field_0x398);
  (**(code **)(*(longlong *)&this[0x3a].seDialogWindow_data.field_0x3b8 + 0x98))
            (&this[0x3a].seDialogWindow_data.field_0x3b8);
  puVar14 = &this[0x2f].seDialogWindow_data.field_0x480;
  if (*(longlong *)&this[0x2f].seDialogWindow_data.field_0x568 == 0) {
    puVar10 = &this[1].seDialogWindow_data.field_0x80;
    *(undefined1 **)&this[0x2f].seDialogWindow_data.field_0x568 = puVar10;
    FUN_140362120(puVar14);
    *(float *)&this[0x30].seDialogWindow_data.field_0x70 = *(float *)(puVar10 + 0xe0) + 0.0;
    *(float *)&this[0x30].seDialogWindow_data.field_0x74 = *(float *)(puVar10 + 0xe4) + 0.0;
    *(float *)&this[0x30].seDialogWindow_data.field_0x78 = fVar24;
    *(float *)&this[0x30].seDialogWindow_data.field_0x7c = fVar8;
  }
  puVar10 = &this[0x30].seDialogWindow_data.field_0x1dc;
  *(uint *)puVar10 = *(uint *)puVar10 & 0xfffffffa;
  puVar10 = &this[0x30].seDialogWindow_data.field_0x1dc;
  *(uint *)puVar10 = *(uint *)puVar10 | 2;
  *(undefined8 *)&this[0x30].seDialogWindow_data.field_0x168 = 0;
  if (DAT_140eaf148 != puVar14) {
    FUN_140361440(puVar14);
  }
  FUN_1403629f0(puVar14,L"Size x");
  puVar14 = &this[0x30].seDialogWindow_data.field_0x1e0;
  *puVar14 = *puVar14 & 0xfb;
  puVar14 = &this[0x30].seDialogWindow_data.field_0x1e8;
  if (*(longlong *)&this[0x30].seDialogWindow_data.field_0x2d0 == 0) {
    puVar10 = &this[1].seDialogWindow_data.field_0x80;
    *(undefined1 **)&this[0x30].seDialogWindow_data.field_0x2d0 = puVar10;
    FUN_140362120(puVar14);
    *(float *)&this[0x30].seDialogWindow_data.field_0x398 = fVar23 + *(float *)(puVar10 + 0xe0);
    *(float *)&this[0x30].seDialogWindow_data.field_0x39c = *(float *)(puVar10 + 0xe4) + 0.0;
    *(float *)&this[0x30].seDialogWindow_data.field_0x3a0 = fVar24;
    *(float *)&this[0x30].seDialogWindow_data.field_0x3a4 = fVar8;
  }
  puVar10 = &this[0x30].seDialogWindow_data.field_0x504;
  *(uint *)puVar10 = *(uint *)puVar10 & 0xfffffffa;
  puVar10 = &this[0x30].seDialogWindow_data.field_0x504;
  *(uint *)puVar10 = *(uint *)puVar10 | 2;
  *(undefined8 *)&this[0x30].seDialogWindow_data.field_0x490 = 0;
  if (DAT_140eaf148 != puVar14) {
    FUN_140361440(puVar14);
  }
  FUN_1403629f0(puVar14,L"Size y");
  puVar14 = &this[0x30].seDialogWindow_data.field_0x508;
  *puVar14 = *puVar14 & 0xfb;
  puVar14 = &this[0x30].seDialogWindow_data.field_0x510;
  if (*(longlong *)&this[0x31].seDialogWindow_data.field_0x38 == 0) {
    puVar10 = &this[1].seDialogWindow_data.field_0x80;
    *(undefined1 **)&this[0x31].seDialogWindow_data.field_0x38 = puVar10;
    FUN_140362120(puVar14);
    *(float *)&this[0x31].seDialogWindow_data.field_0x100 =
         fVar23 + fVar23 + *(float *)(puVar10 + 0xe0);
    *(float *)&this[0x31].seDialogWindow_data.field_0x104 = *(float *)(puVar10 + 0xe4) + 0.0;
    *(float *)&this[0x31].seDialogWindow_data.field_0x108 = fVar24;
    *(float *)&this[0x31].seDialogWindow_data.field_0x10c = fVar8;
  }
  puVar7 = (uint *)((longlong)&this[0x31].seDialogWindow_data.offset_0x268 + 4);
  *puVar7 = *puVar7 & 0xfffffffa;
  puVar7 = (uint *)((longlong)&this[0x31].seDialogWindow_data.offset_0x268 + 4);
  *puVar7 = *puVar7 | 2;
  *(undefined8 *)&this[0x31].seDialogWindow_data.field_0x1f8 = 0;
  if (DAT_140eaf148 != puVar14) {
    FUN_140361440(puVar14);
  }
  FUN_1403629f0(puVar14,L"Size z");
  puVar13 = &this[0x31].seDialogWindow_data.offset_0x270;
  *(byte *)puVar13 = *(byte *)puVar13 & 0xfb;
  *(float *)&this[1].seDialogWindow_data.field_0x164 =
       fVar8 + *(float *)&this[1].seDialogWindow_data.field_0x15c +
       *(float *)&this[1].seDialogWindow_data.field_0x164;
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"Size x /2");
  FUN_14034a190(&this[0x36].seDialogWindow_data.field_0x90,&this[1].seDialogWindow_data.field_0x80,0
                ,0);
  if (7 < (ulonglong)local_398[3]) {
    if (0xfff < local_398[3] * 2 + 2U) {
      if (0x1f < (local_398[0] - *(longlong *)(local_398[0] + -8)) - 8U) goto LAB_14040011f;
    }
    thunk_FUN_14014aa00();
  }
  lVar16 = *(longlong *)&this[0x36].seDialogWindow_data.field_0x1e0;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  puVar13 = operator_new(0x18);
  *puVar13 = &seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::vftable;
  puVar13[1] = this;
  puVar13[2] = &LAB_140052800;
  *(undefined8 **)&this[0x36].seDialogWindow_data.field_0x1e0 = puVar13;
  puVar14 = &this[0x38].seDialogWindow_data.field_0xb0;
  local_198 = (undefined8 ******)0x0;
  uStack_190 = 0;
  local_188 = 0;
  local_180 = 0;
  FUN_14001f2d0(&local_198,L"Size y /2");
  if (*(longlong *)&this[0x38].seDialogWindow_data.field_0x198 == 0) {
    puVar10 = &this[1].seDialogWindow_data.field_0x80;
    *(undefined1 **)&this[0x38].seDialogWindow_data.field_0x198 = puVar10;
    FUN_140362120(puVar14);
    *(float *)&this[0x38].seDialogWindow_data.offset_0x260 = fVar23 + *(float *)(puVar10 + 0xe0);
    *(float *)((longlong)&this[0x38].seDialogWindow_data.offset_0x260 + 4) =
         *(float *)(puVar10 + 0xe4) + 0.0;
    *(float *)&this[0x38].seDialogWindow_data.offset_0x268 = fVar24;
    *(float *)((longlong)&this[0x38].seDialogWindow_data.offset_0x268 + 4) = fVar19;
  }
  *(undefined8 *)&this[0x38].seDialogWindow_data.offset_0x258 = 0;
  puVar10 = &this[0x38].seDialogWindow_data.field_0x300;
  if ((undefined8 *******)puVar10 != &local_198) {
    ppppppuVar12 = &local_198;
    if (7 < local_180) {
      ppppppuVar12 = local_198;
    }
    FUN_140018ff0(puVar10,ppppppuVar12);
  }
  puVar10 = &this[0x38].seDialogWindow_data.field_0x32c;
  *(uint *)puVar10 = *(uint *)puVar10 & 0xffffffe0;
  puVar10 = &this[0x38].seDialogWindow_data.field_0x2f9;
  *puVar10 = *puVar10 & 0x7f;
  FUN_140364300(puVar14,&local_198);
  (**(code **)(*(longlong *)puVar14 + 0x98))(puVar14);
  if (7 < local_180) {
    if (0xfff < local_180 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_198 + (-8 - (longlong)local_198[-1])))
      goto LAB_14040011f;
    }
    thunk_FUN_14014aa00();
  }
  lVar16 = *(longlong *)&this[0x38].seDialogWindow_data.field_0x200;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  puVar13 = operator_new(0x18);
  *puVar13 = &seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::vftable;
  puVar13[1] = this;
  puVar13[2] = &LAB_1400527e0;
  *(undefined8 **)&this[0x38].seDialogWindow_data.field_0x200 = puVar13;
  puVar14 = &this[0x3a].seDialogWindow_data.field_0xd0;
  local_178 = (undefined8 ******)0x0;
  uStack_170 = 0;
  local_168 = 0;
  local_160 = 0;
  FUN_14001f2d0(&local_178,L"Size z /2");
  if (*(longlong *)&this[0x3a].seDialogWindow_data.field_0x1b8 == 0) {
    puVar10 = &this[1].seDialogWindow_data.field_0x80;
    *(undefined1 **)&this[0x3a].seDialogWindow_data.field_0x1b8 = puVar10;
    FUN_140362120(puVar14);
    *(float *)&this[0x3a].seDialogWindow_data.offset_0x280 =
         fVar23 + fVar23 + *(float *)(puVar10 + 0xe0);
    *(float *)((longlong)&this[0x3a].seDialogWindow_data.offset_0x280 + 4) =
         *(float *)(puVar10 + 0xe4) + 0.0;
    *(float *)&this[0x3a].seDialogWindow_data.field_0x288 = fVar24;
    *(float *)&this[0x3a].seDialogWindow_data.field_0x28c = fVar19;
    *(float *)(puVar10 + 0xe4) = fVar19 + *(float *)(puVar10 + 0xdc) + *(float *)(puVar10 + 0xe4);
  }
  this[0x3a].seDialogWindow_data.offset_0x278 = 0;
  puVar10 = &this[0x3a].seDialogWindow_data.field_0x320;
  if ((undefined8 *******)puVar10 != &local_178) {
    ppppppuVar12 = &local_178;
    if (7 < local_160) {
      ppppppuVar12 = local_178;
    }
    FUN_140018ff0(puVar10,ppppppuVar12);
  }
  puVar10 = &this[0x3a].seDialogWindow_data.field_0x34c;
  *(uint *)puVar10 = *(uint *)puVar10 & 0xffffffe0;
  puVar10 = &this[0x3a].seDialogWindow_data.field_0x319;
  *puVar10 = *puVar10 & 0x7f;
  FUN_140364300(puVar14,&local_178);
  (**(code **)(*(longlong *)puVar14 + 0x98))(puVar14);
  if (7 < local_160) {
    if (0xfff < local_160 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_178 + (-8 - (longlong)local_178[-1])))
      goto LAB_14040011f;
    }
    thunk_FUN_14014aa00();
  }
  lVar16 = *(longlong *)&this[0x3a].seDialogWindow_data.field_0x220;
  if (lVar16 != 0) {
    thunk_FUN_14014aa00(lVar16,8);
  }
  puVar13 = operator_new(0x18);
  *puVar13 = &seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::vftable;
  puVar13[1] = this;
  puVar13[2] = &LAB_1400527c0;
  *(undefined8 **)&this[0x3a].seDialogWindow_data.field_0x220 = puVar13;
  puVar13 = (undefined8 *)
            FUN_140018ff0(&this[0x3a].seDialogWindow_data.field_0x320,&DAT_1406bb78c,2);
  puVar14 = &this[0x38].seDialogWindow_data.field_0x300;
  if ((undefined8 *)puVar14 != puVar13) {
    puVar1 = puVar13 + 2;
    if (7 < (ulonglong)puVar13[3]) {
      puVar13 = (undefined8 *)*puVar13;
    }
    FUN_140018ff0(puVar14,puVar13,*puVar1);
  }
  puVar10 = &this[0x36].seDialogWindow_data.field_0x2e0;
  if (puVar10 != puVar14) {
    if (7 < *(ulonglong *)&this[0x38].seDialogWindow_data.field_0x318) {
      puVar14 = *(undefined1 **)puVar14;
    }
    FUN_140018ff0(puVar10,puVar14,*(undefined8 *)&this[0x38].seDialogWindow_data.field_0x310);
  }
  (**(code **)(*(longlong *)&this[0x36].seDialogWindow_data.field_0x90 + 0x98))
            (&this[0x36].seDialogWindow_data.field_0x90);
  (**(code **)(*(longlong *)&this[0x38].seDialogWindow_data.field_0xb0 + 0x98))
            (&this[0x38].seDialogWindow_data.field_0xb0);
  (**(code **)(*(longlong *)&this[0x3a].seDialogWindow_data.field_0xd0 + 0x98))
            (&this[0x3a].seDialogWindow_data.field_0xd0);
  puVar14 = &this[0x35].seDialogWindow_data.field_0x368;
  local_158[0].deleting_destructor = (deleting_destructor *)0x0;
  local_158[0].vfunction4 = (vfunction4 *)0x0;
  local_158[0].vfunction3 = (vfunction3 *)0x0;
  local_158[0].vfunction4 = (vfunction4 *)0x0;
  FUN_14001f2d0(local_158,L"Size x /10");
  if (*(longlong *)&this[0x35].seDialogWindow_data.field_0x450 == 0) {
    puVar10 = &this[1].seDialogWindow_data.field_0x80;
    *(undefined1 **)&this[0x35].seDialogWindow_data.field_0x450 = puVar10;
    FUN_140362120(puVar14);
    *(float *)&this[0x35].seDialogWindow_data.field_0x518 = *(float *)(puVar10 + 0xe0) + 0.0;
    *(float *)&this[0x35].seDialogWindow_data.field_0x51c = *(float *)(puVar10 + 0xe4) + 0.0;
    *(float *)&this[0x35].seDialogWindow_data.field_0x520 = fVar24;
    *(float *)&this[0x35].seDialogWindow_data.field_0x524 = fVar19;
  }
  *(undefined8 *)&this[0x35].seDialogWindow_data.field_0x510 = 0;
  if (this + 0x36 != (seShipEditor *)local_158) {
    psVar11 = local_158;
    if ((vfunction4 *)0x7 < local_158[0].vfunction4) {
      psVar11 = (seShipEditor_vftable *)local_158[0].deleting_destructor;
    }
    FUN_140018ff0(this + 0x36,psVar11);
  }
  puVar10 = &this[0x36].seDialogWindow_data.field_0x24;
  *(uint *)puVar10 = *(uint *)puVar10 & 0xffffffe0;
  pbVar2 = &this[0x35].seDialogWindow_data.offset_0x5b1;
  *pbVar2 = *pbVar2 & 0x7f;
  FUN_140364300(puVar14,local_158);
  (**(code **)(*(longlong *)puVar14 + 0x98))(puVar14);
  if ((vfunction4 *)0x7 < local_158[0].vfunction4) {
    if (0xfff < (longlong)local_158[0].vfunction4 * 2 + 2U) {
      if (0x1f < (ulonglong)
                 ((longlong)local_158[0].deleting_destructor +
                 (-8 - (longlong)
                       ((seShipEditor_vftable *)((longlong)local_158[0].deleting_destructor + -0x90)
                       )->vfunction18))) {
LAB_14040011f:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x35].seDialogWindow_data.field_0x4b8,this,&LAB_1400527a0);
  puVar14 = &this[0x37].seDialogWindow_data.field_0x388;
  local_298 = (undefined8 ******)0x0;
  uStack_290 = 0;
  local_288 = 0;
  local_280 = 0;
  FUN_14001f2d0(&local_298,L"Size y /10",10);
  if (*(longlong *)&this[0x37].seDialogWindow_data.field_0x470 == 0) {
    puVar10 = &this[1].seDialogWindow_data.field_0x80;
    *(undefined1 **)&this[0x37].seDialogWindow_data.field_0x470 = puVar10;
    FUN_140362120(puVar14);
    *(float *)&this[0x37].seDialogWindow_data.field_0x538 = fVar23 + *(float *)(puVar10 + 0xe0);
    *(float *)&this[0x37].seDialogWindow_data.field_0x53c = *(float *)(puVar10 + 0xe4) + 0.0;
    *(float *)&this[0x37].seDialogWindow_data.field_0x540 = fVar24;
    *(float *)&this[0x37].seDialogWindow_data.field_0x544 = fVar19;
  }
  *(undefined8 *)&this[0x37].seDialogWindow_data.field_0x530 = 0;
  puVar10 = &this[0x38].seDialogWindow_data.field_0x18;
  if ((undefined8 *******)puVar10 != &local_298) {
    ppppppuVar12 = &local_298;
    if (7 < local_280) {
      ppppppuVar12 = local_298;
    }
    FUN_140018ff0(puVar10,ppppppuVar12,local_288);
  }
  puVar10 = &this[0x38].seDialogWindow_data.field_0x44;
  *(uint *)puVar10 = *(uint *)puVar10 & 0xffffffe0;
  puVar10 = &this[0x38].seDialogWindow_data.field_0x11;
  *puVar10 = *puVar10 & 0x7f;
  FUN_140364300(puVar14,&local_298);
  (**(code **)(*(longlong *)puVar14 + 0x98))(puVar14);
  if (7 < local_280) {
    FUN_14001b830(&local_298,local_298);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x37].seDialogWindow_data.field_0x4d8,this,&LAB_140052780);
  puVar14 = &this[0x39].seDialogWindow_data.field_0x3a8;
  local_278 = (undefined8 ******)0x0;
  uStack_270 = 0;
  local_268 = 0;
  local_260 = 0;
  FUN_14001f2d0(&local_278,L"Size z /10",10);
  if (*(longlong *)&this[0x39].seDialogWindow_data.field_0x490 == 0) {
    puVar10 = &this[1].seDialogWindow_data.field_0x80;
    *(undefined1 **)&this[0x39].seDialogWindow_data.field_0x490 = puVar10;
    FUN_140362dc0(puVar10,puVar14,fVar23 + fVar23,0);
  }
  *(undefined8 *)&this[0x39].seDialogWindow_data.field_0x550 = 0;
  puVar10 = &this[0x3a].seDialogWindow_data.field_0x38;
  if ((undefined8 *******)puVar10 != &local_278) {
    ppppppuVar12 = &local_278;
    if (7 < local_260) {
      ppppppuVar12 = local_278;
    }
    FUN_140018ff0(puVar10,ppppppuVar12,local_268);
  }
  puVar10 = &this[0x3a].seDialogWindow_data.field_0x64;
  *(uint *)puVar10 = *(uint *)puVar10 & 0xffffffe0;
  puVar10 = &this[0x3a].seDialogWindow_data.field_0x31;
  *puVar10 = *puVar10 & 0x7f;
  FUN_140364300(puVar14,&local_278);
  (**(code **)(*(longlong *)puVar14 + 0x98))(puVar14);
  if (7 < local_260) {
    FUN_14001b830(&local_278,local_278);
  }
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>::
  seContainer<seShipEditor,void_(__cdecl_seShipEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x39].seDialogWindow_data.field_0x4f8,this,&LAB_140052760);
  puVar13 = (undefined8 *)FUN_140018ff0(&this[0x3a].seDialogWindow_data.field_0x38,&DAT_1406bb7e0,3)
  ;
  puVar14 = &this[0x38].seDialogWindow_data.field_0x18;
  if ((undefined8 *)puVar14 != puVar13) {
    puVar1 = puVar13 + 2;
    if (7 < (ulonglong)puVar13[3]) {
      puVar13 = (undefined8 *)*puVar13;
    }
    FUN_140018ff0(puVar14,puVar13,*puVar1);
  }
  if (this + 0x36 != (seShipEditor *)puVar14) {
    if (7 < *(ulonglong *)&this[0x38].seDialogWindow_data.field_0x30) {
      puVar14 = *(undefined1 **)puVar14;
    }
    FUN_140018ff0(this + 0x36,puVar14,*(undefined8 *)&this[0x38].seDialogWindow_data.field_0x28);
  }
  (**(code **)(*(longlong *)&this[0x35].seDialogWindow_data.field_0x368 + 0x98))
            (&this[0x35].seDialogWindow_data.field_0x368);
  (**(code **)(*(longlong *)&this[0x37].seDialogWindow_data.field_0x388 + 0x98))
            (&this[0x37].seDialogWindow_data.field_0x388);
  (**(code **)(*(longlong *)&this[0x39].seDialogWindow_data.field_0x3a8 + 0x98))
            (&this[0x39].seDialogWindow_data.field_0x3a8);
  *(float *)&this[1].seDialogWindow_data.field_0x164 =
       fVar19 + *(float *)&this[1].seDialogWindow_data.field_0x15c +
       *(float *)&this[1].seDialogWindow_data.field_0x164;
  local_398[0] = 0;
  local_398[1] = 0;
  local_398[2] = 0;
  local_398[3] = 0;
  FUN_14001f2d0(local_398,L"Info",4);
  FUN_140352050(&this[0x2d].seDialogWindow_data.field_0xc8,&this[1].seDialogWindow_data.field_0x80,0
                ,0);
  if (7 < (ulonglong)local_398[3]) {
    FUN_14001b830(local_398,local_398[0]);
  }
  puVar14 = &this[0x2d].seDialogWindow_data.field_0x39c;
  *puVar14 = *puVar14 & 0xef;
  *(undefined4 *)&this[0x2d].seDialogWindow_data.field_0x298 = 0x42480000;
  *(float *)&this[1].seDialogWindow_data.field_0x164 =
       fVar8 * 5.0 + *(float *)&this[1].seDialogWindow_data.field_0x15c +
       *(float *)&this[1].seDialogWindow_data.field_0x164;
  fVar22 = *(float *)&this[1].seDialogWindow_data.field_0x164;
  fVar19 = *(float *)&this[1].seDialogWindow_data.field_0x234;
  fVar23 = *(float *)&this[1].seDialogWindow_data.field_0x238 + 1.0;
  fVar8 = *(float *)&this[8].seDialogWindow_data.field_0x2cc;
  if (fVar23 <= fVar8) {
    fVar23 = fVar8;
  }
  *(float *)&this[8].seDialogWindow_data.field_0x2c4 = fVar23;
  fVar19 = (fVar22 - fVar19) + 1.0;
  fVar22 = *(float *)&this[8].seDialogWindow_data.field_0x2d0;
  if (fVar19 <= fVar22) {
    fVar19 = fVar22;
  }
  *(float *)&this[8].seDialogWindow_data.field_0x2c8 = fVar19;
  FUN_140355390();
  (**(code **)(*(longlong *)&this[1].seDialogWindow_data.field_0x80 + 0x98))
            (&this[1].seDialogWindow_data.field_0x80);
  (**(code **)(*(longlong *)&this[1].seDialogWindow_data.field_0x80 + 0x78))
            (&this[1].seDialogWindow_data.field_0x80,0,0);
  return;
}



