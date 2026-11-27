/* SpaceEngine decompilation, addresses 0x1403e0000-0x1403effff */

/* 1403e09a0  FUN_1403e09a0  size=966 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 966 bytes, 192 instrs, 17 branches; api: FUN_14014aa00; callers: 0, callees:
   15 */

void FUN_1403e09a0(longlong param_1)

{
  uint uVar1;
  byte bVar2;
  char cVar3;
  undefined8 uVar4;
  float *pfVar5;
  longlong lVar6;
  float fVar7;
  undefined4 uVar8;
  undefined1 auStackY_a8 [32];
  undefined4 local_78;
  undefined4 local_74;
  undefined4 local_70;
  undefined4 local_6c;
  undefined4 local_68;
  undefined4 local_64;
  undefined4 local_60;
  undefined4 local_5c;
  undefined4 local_58;
  int local_54;
  longlong local_48 [3];
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  bVar2 = 0;
  local_68 = 0xfe967699;
  local_6c = 0xfe967699;
  local_70 = 0xfe967699;
  local_74 = 0xfe967699;
  local_78 = 0xfe967699;
  local_58 = 0xfe967699;
  local_5c = 0xfe967699;
  local_60 = 0xfe967699;
  local_64 = 0xfe967699;
  local_54 = 0x7fff;
  FUN_1402542a0(local_48,param_1 + 0x6478);
  cVar3 = FUN_1401da560(&local_78,local_48);
  if (0xf < local_30) {
    lVar6 = local_48[0];
    if ((0xfff < local_30 + 1) &&
       (lVar6 = *(longlong *)(local_48[0] + -8), 0x1f < (local_48[0] - lVar6) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar6);
  }
  if (cVar3 == '\0') {
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(DAT_1407f2b5c + lVar6 * 2) != 0);
    FUN_140018ff0(param_1 + 0x6478);
    _DAT_140eaf100 = 0x3fe0000000000000;
    DAT_140eaf138 = 0xffffffff;
    _DAT_140eaf0e8 = DAT_1408550c0;
    DAT_140eaf1c0 = param_1 + 0x61c0;
  }
  else {
    *(bool *)(param_1 + 0x648) = *(int *)(*(longlong *)(param_1 + 0x5c8) + 0x1620) != local_54;
    *(int *)(*(longlong *)(param_1 + 0x5c8) + 0x1620) = local_54;
    uVar4 = FUN_1401dc7c0(*(longlong *)(param_1 + 0x5c8) + 0x15fc,local_48);
    FUN_14001cba0(param_1 + 0x6478,uVar4);
    if (7 < local_30) {
      if ((0xfff < local_30 * 2 + 2) &&
         (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  if (*(char *)(param_1 + 0x648) != '\0') {
    lVar6 = *(longlong *)(param_1 + 0x5c8);
    fVar7 = (float)FUN_1401d9e00(lVar6 + 0x15fc);
    if (fVar7 == -1e+38) {
      uVar8 = 0;
    }
    else {
      uVar8 = FUN_1405eca10(0x41200000,(4.83 - fVar7) * 0.4);
    }
    *(undefined4 *)(lVar6 + 0x15fc) = uVar8;
    *(undefined4 *)(*(longlong *)(param_1 + 0x5c8) + 0x160c) = 0xfe967699;
    lVar6 = *(longlong *)(param_1 + 0x5c8);
    pfVar5 = (float *)(lVar6 + 0x15fc);
    fVar7 = (float)FUN_1401deb90(pfVar5);
    *(float *)(lVar6 + 0x1600) = fVar7 * *pfVar5;
    uVar8 = FUN_1401de6b0(pfVar5);
    *(undefined4 *)(lVar6 + 0x160c) = uVar8;
    uVar8 = FUN_1401dd9f0(pfVar5);
    *(undefined4 *)(lVar6 + 0x1604) = uVar8;
    uVar8 = FUN_1401de440(pfVar5);
    *(undefined4 *)(lVar6 + 0x1608) = uVar8;
    *(float *)(*(longlong *)(param_1 + 0x5c8) + 0x11f8) =
         *(float *)(*(longlong *)(param_1 + 0x5c8) + 0x1604) / 3.0034894e-06;
    *(float *)(*(longlong *)(param_1 + 0x5c8) + 0x1110) =
         *(float *)(*(longlong *)(param_1 + 0x5c8) + 0x1608) * 695700.0;
    *(undefined4 *)(*(longlong *)(param_1 + 0x5c8) + 0x1248) =
         *(undefined4 *)(*(longlong *)(param_1 + 0x5c8) + 0x160c);
    *(undefined4 *)(*(longlong *)(param_1 + 0x5c8) + 0x1250) =
         *(undefined4 *)(*(longlong *)(param_1 + 0x5c8) + 0x160c);
    uVar1 = *(uint *)(*(longlong *)(param_1 + 0x5c8) + 0x1620);
    if (((uVar1 & 0x7800) != 0x3800) || (uVar8 = 8, (uVar1 & 0x780) < 0x380)) {
      uVar8 = 9;
    }
    *(undefined4 *)(*(longlong *)(param_1 + 0x5c8) + 0x3c) = uVar8;
    uVar1 = *(uint *)(*(longlong *)(param_1 + 0x5c8) + 0x1620);
    if (((uVar1 & 0x7800) == 0x3800) && (0x37f < (uVar1 & 0x780))) {
      bVar2 = 1;
    }
    *(uint *)(*(longlong *)(param_1 + 0x5c8) + 0x40) = -(uint)bVar2 & 10;
    FUN_1404d6400(*(undefined8 *)(param_1 + 0x5c8));
    *(undefined1 *)(param_1 + 0x648) = 0;
  }
  FUN_1403db710(param_1);
  return;
}



/* 1403e0d70  FUN_1403e0d70  size=234 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 234 bytes, 59 instrs, 6 branches; api: FUN_14014aa00; callers: 1, callees: 4
    */

void FUN_1403e0d70(longlong param_1)

{
  int iVar1;
  byte bVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  undefined1 auStackY_68 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  puVar4 = (undefined8 *)(param_1 + 0x6478);
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x5c8) + 0x20);
  *(byte *)(param_1 + 0x6408) = *(byte *)(param_1 + 0x6408) & 0xfb;
  bVar2 = 0;
  if (iVar1 == 3) {
    bVar2 = 4;
  }
  *(byte *)(param_1 + 0x6408) = *(byte *)(param_1 + 0x6408) | bVar2;
  if (iVar1 == 3) {
    uVar3 = FUN_1401dc7c0(*(longlong *)(param_1 + 0x5c8) + 0x15fc,local_38);
    FUN_14001cba0(puVar4,uVar3);
    if (7 < local_20) {
      if (0xfff < local_20 * 2 + 2) {
        if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  else {
    *(undefined8 *)(param_1 + 0x6488) = 0;
    if (7 < *(ulonglong *)(param_1 + 0x6490)) {
      puVar4 = (undefined8 *)*puVar4;
    }
    *(undefined2 *)puVar4 = 0;
  }
  return;
}



/* 1403e0e70  FUN_1403e0e70  size=758 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 758 bytes, 182 instrs, 18 branches; api: FUN_14014aa00; callers: 2, callees: 8
    */

void FUN_1403e0e70(longlong param_1)

{
  undefined8 uVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined1 auStackY_e8 [32];
  ulonglong local_b0 [5];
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
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  if ((*(longlong *)(param_1 + 0x5c8) != 0) && (*(longlong *)(param_1 + 0x5c0) != 0)) {
    uVar1 = FUN_140512a10(*(longlong *)(param_1 + 0x5c0),local_30,*(undefined4 *)(param_1 + 0x600),1
                         );
    FUN_140433f20(&local_70,uVar1);
    local_b0[0] = 0;
    local_b0[1] = 0;
    local_b0[2] = 0;
    local_b0[3] = 0;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(DAT_1407f06d4 + lVar3 * 2) != 0);
    FUN_14001f2d0(local_b0);
    plVar2 = (longlong *)FUN_1400225a0(local_b0,&DAT_1406a5b30,1);
    local_b0[4] = *plVar2;
    lStack_88 = plVar2[1];
    local_80 = (undefined4)plVar2[2];
    uStack_7c = *(undefined4 *)((longlong)plVar2 + 0x14);
    uStack_78 = (undefined4)plVar2[3];
    uStack_74 = *(undefined4 *)((longlong)plVar2 + 0x1c);
    plVar2[2] = 0;
    plVar2[3] = 7;
    *(undefined2 *)plVar2 = 0;
    FUN_140023d30(local_50);
    FUN_14001cba0(param_1 + 0x47a0,local_50);
    if (7 < local_38) {
      if (0xfff < local_38 * 2 + 2) {
        if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < CONCAT44(uStack_74,uStack_78)) {
      if (0xfff < CONCAT44(uStack_74,uStack_78) * 2 + 2) {
        if (0x1f < (local_b0[4] - *(longlong *)(local_b0[4] + -8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_b0[3]) {
      if (0xfff < local_b0[3] * 2 + 2) {
        if (0x1f < (local_b0[0] - *(longlong *)(local_b0[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_b0[2] = 0;
    local_b0[3] = 7;
    local_b0[0] = local_b0[0] & 0xffffffffffff0000;
    if (7 < uStack_58) {
      if (0xfff < uStack_58 * 2 + 2) {
        if (0x1f < (CONCAT62(uStack_6e,local_70) - *(longlong *)(CONCAT62(uStack_6e,local_70) + -8))
                   - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_60 = 0;
    uStack_58 = 7;
    local_70 = 0;
    if (7 < local_18) {
      if (0xfff < local_18 * 2 + 2) {
        if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    (**(code **)(*(longlong *)(param_1 + 0x4530) + 0x98))(param_1 + 0x4530);
  }
  return;
}



/* 1403e11a0  FUN_1403e11a0  size=59 */

/* [analysis] engine; 59 bytes, 14 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1403e11a0(longlong param_1)

{
  if (*(int *)(*(longlong *)(param_1 + 0x5c8) + 0x1bec) != -1) {
    FUN_140335eb0();
  }
  *(undefined4 *)(*(longlong *)(param_1 + 0x5c8) + 0x1bec) = *(undefined4 *)(param_1 + 0x628);
  return;
}



/* 1403e11f0  FUN_1403e11f0  size=111 */

/* [analysis] engine; 111 bytes, 20 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1403e11f0(longlong param_1)

{
  longlong lVar1;
  
  FUN_1404557a0(*(longlong *)(param_1 + 0x5c8) + 0x1c04);
  *(undefined4 *)(*(longlong *)(param_1 + 0x5c8) + 0x1c8c) = *(undefined4 *)(param_1 + 0x620);
  *(undefined4 *)(*(longlong *)(param_1 + 0x5c8) + 0x1cc4) = *(undefined4 *)(param_1 + 0x624);
  lVar1 = *(longlong *)(param_1 + 0x5c8);
  *(float *)(lVar1 + 0x1c48) =
       (*(float *)(lVar1 + 0x1110) - *(float *)(lVar1 + 0x1118)) + *(float *)(lVar1 + 0x1810);
  return;
}



/* 1403e1270  FUN_1403e1270  size=288 */

/* [analysis] opengl-renderer; 288 bytes, 61 instrs, 6 branches; api: glDeleteTextures
   (OPENGL32.DLL); text: "seLoader::AddUpdateTask(): Another update task is already requested "
   "Requested reloading of a planet " "Waiting completion of loading tasks "; callers: 0, callees: 4
    */

void FUN_1403e1270(longlong param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  longlong lVar4;
  
  iVar1 = *(int *)(*(longlong *)(param_1 + 0x5c8) + 0x1d0);
  if (-1 < iVar1) {
    lVar4 = SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816(DAT_14080b7e0 - DAT_14080b7d8),8) +
            (DAT_14080b7e0 - DAT_14080b7d8);
    if (((ulonglong)(longlong)iVar1 < (ulonglong)((lVar4 >> 0xc) - (lVar4 >> 0x3f))) &&
       (lVar4 = (longlong)iVar1 * 0x1d18 + DAT_14080b7d8, lVar4 != 0)) {
      if (*(int *)(lVar4 + 0x1bcc) != 0) {
        glDeleteTextures(1,lVar4 + 0x1bcc);
        *(undefined4 *)(lVar4 + 0x1bcc) = 0;
        *(undefined1 *)(lVar4 + 0x1bf7) = 0;
      }
      FUN_140161eb0(lVar4);
    }
  }
  uVar2 = *(undefined4 *)(param_1 + 0x600);
  uVar3 = *(undefined8 *)(param_1 + 0x5c0);
  if (DAT_141a08894 == '\0') {
    FUN_14029dec0("Requested reloading of a planet\n");
    FUN_14029dec0("Waiting completion of loading tasks\n");
    FUN_140433880();
    DAT_141a08890 = 4;
    LOCK();
    DAT_141a08894 = '\x01';
    UNLOCK();
    DAT_141a08898 = uVar3;
    DAT_141a088a0 = uVar2;
  }
  else {
    FUN_14029dfe0("seLoader::AddUpdateTask(): Another update task is already requested\n");
  }
  return;
}



/* 1403e13a0  FUN_1403e13a0  size=677 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 677 bytes, 139 instrs, 10 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

void FUN_1403e13a0(void)

{
  undefined8 ****ppppuVar1;
  longlong lVar2;
  longlong lVar3;
  undefined4 uVar4;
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
  local_38 = (undefined8 ****)0x0;
  uStack_30 = 0;
  local_28 = 0;
  local_20 = 0;
  lVar2 = -1;
  lVar3 = -1;
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(DAT_1407f2a74 + lVar3 * 2) != 0);
  FUN_14001f2d0(&local_38);
  local_58 = (undefined8 ****)0x0;
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(DAT_1407f2a84 + lVar2 * 2) != 0);
  uVar4 = FUN_14001f2d0(&local_58,DAT_1407f2a84,lVar2);
  _DAT_140d80288 = &DAT_1407f27d4;
  _DAT_140d80570 = &DAT_1407f27dc;
  DAT_140d80328 = DAT_140d80328 | 8;
  DAT_140d80610 = DAT_140d80610 | 8;
  FUN_14024ba70(uVar4,0,0);
  ppppuVar1 = &local_38;
  if (7 < local_20) {
    ppppuVar1 = local_38;
  }
  FUN_140018ff0(&DAT_140d7f7c0,ppppuVar1,local_28);
  (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
  ppppuVar1 = &local_58;
  if (7 < local_40) {
    ppppuVar1 = local_58;
  }
  FUN_140018ff0(&DAT_140d7fd90,ppppuVar1);
  _DAT_140d7fd08 = 0x49742400;
  uVar4 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
  FUN_14024ba70(uVar4,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
  (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
  if ((DAT_140d80328 & 8) != 0) {
    (**(code **)(DAT_140d800e0 + 0x98))(&DAT_140d800e0);
  }
  if ((DAT_140d80610 & 8) != 0) {
    (**(code **)(DAT_140d803c8 + 0x98))(&DAT_140d803c8);
  }
  _DAT_140d806b0 = FUN_1403ec770;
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
  return;
}



/* 1403e1650  FUN_1403e1650  size=267 */

/* [analysis] engine; 267 bytes, 53 instrs, 5 branches; callers: 3, callees: 4 */

undefined8 FUN_1403e1650(longlong param_1,undefined8 *param_2,int param_3)

{
  float fVar1;
  float fVar2;
  int iVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 uVar8;
  longlong lVar9;
  
  if (((param_2 == (undefined8 *)0x0) || (*(undefined8 **)(param_1 + 0x5c0) = param_2, param_3 < 0))
     || (*(int *)(param_2 + 0x15) <= param_3)) {
    return 0;
  }
  uVar6 = param_2[1];
  *(undefined8 *)(param_1 + 0x5d0) = *param_2;
  *(undefined8 *)(param_1 + 0x5d8) = uVar6;
  uVar8 = *(undefined4 *)((longlong)param_2 + 0x14);
  uVar4 = *(undefined4 *)(param_2 + 3);
  uVar5 = *(undefined4 *)((longlong)param_2 + 0x1c);
  *(undefined4 *)(param_1 + 0x5e0) = *(undefined4 *)(param_2 + 2);
  *(undefined4 *)(param_1 + 0x5e4) = uVar8;
  *(undefined4 *)(param_1 + 0x5e8) = uVar4;
  *(undefined4 *)(param_1 + 0x5ec) = uVar5;
  uVar6 = param_2[4];
  uVar7 = param_2[5];
  *(int *)(param_1 + 0x600) = param_3;
  *(undefined8 *)(param_1 + 0x5f0) = uVar6;
  *(undefined8 *)(param_1 + 0x5f8) = uVar7;
  *(int *)(param_1 + 0x5fc) = param_3;
  lVar9 = (longlong)param_3 * 0x37a0 + param_2[0x1c];
  *(longlong *)(param_1 + 0x5c8) = lVar9;
  fVar1 = *(float *)(lVar9 + 0x1d70);
  fVar2 = *(float *)(lVar9 + 0x1110);
  *(undefined4 *)(param_1 + 0x16c0a8) = 0x45b54000;
  *(undefined4 *)(param_1 + 0x16c0ac) = 6;
  *(float *)(param_1 + 0x610) = fVar1 - fVar2;
  iVar3 = *(int *)(lVar9 + 0x1d0c);
  if (0 < iVar3) {
    if (iVar3 < *(int *)(param_2 + 0x15)) {
      lVar9 = (longlong)iVar3 * 0x37a0 + param_2[0x1c];
    }
    uVar8 = FUN_1401df400(lVar9 + 0x15fc);
    *(undefined4 *)(param_1 + 0x16c0ac) = uVar8;
    *(undefined4 *)(param_1 + 0x16c0a8) = *(undefined4 *)(lVar9 + 0x1248);
  }
  FUN_1403db990(param_1);
  FUN_1403ec860(param_1);
  FUN_1403dbfa0(param_1);
  return 1;
}



/* 1403e1770  FUN_1403e1770  size=67 */

/* [analysis] engine; 67 bytes, 12 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_1403e1770(undefined8 param_1)

{
  FUN_1405124a0(param_1,DAT_140eca0b0,0);
  FUN_140512870(DAT_140eca0b0,DAT_140eca0f0);
  FUN_1403e1650(&DAT_140ec9af0,DAT_140eca0b0,DAT_140eca0f0);
  return;
}



/* 1403e17d0  FUN_1403e17d0  size=189 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 189 bytes, 35 instrs, 5 branches; callers: 0, callees: 1 */

void FUN_1403e17d0(longlong param_1)

{
  undefined8 *puVar1;
  
  if ((*(longlong *)(param_1 + 0x5c8) == 0) ||
     (*(int *)(*(longlong *)(param_1 + 0x5c8) + 0x44) == -1)) {
    return;
  }
  DAT_1419f89f8 = 6;
  puVar1 = *(undefined8 **)(param_1 + 0x5c0);
  _DAT_1419f8a00 = *puVar1;
  DAT_1419f8a08 = puVar1[1];
  _DAT_1419f8a10 = puVar1[2];
  _DAT_1419f8a18 = puVar1[3];
  DAT_1419f8a20 = puVar1[4];
  _DAT_1419f8a28 = CONCAT44(*(undefined4 *)(param_1 + 0x600),(int)puVar1[5]);
  DAT_1419f8a30 = *(undefined4 *)(*(longlong *)(param_1 + 0x5c8) + 0x44);
  DAT_1419f8bda = 1;
  seSelection::vfunction1((seSelection *)&DAT_1419f89f0,'\x01');
  if ((DAT_141048588 & 8) == 0) {
                    /* WARNING: Could not recover jumptable at 0x0001403e1884. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)(DAT_141048330 + 0x28))(&DAT_141048330);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001403e186b. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_141048340 + 0xb0))(&DAT_141048340);
  return;
}



/* 1403e18a0  sePlanetEditor::vfunction4  size=116 */

/* [analysis] engine; 116 bytes, 27 instrs, 3 branches; callers: 0, callees: 2 */

void __thiscall sePlanetEditor::vfunction4(sePlanetEditor *this)

{
  longlong lVar1;
  longlong lVar2;
  
  FUN_1403e0e70();
  lVar1 = -1;
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(DAT_1407f11cc + lVar2 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)&this[0xc1].seDialogWindow_data.field_0x88);
  if (0 < *(int *)&this[0xf6].seDialogWindow_data.field_0x438) {
    do {
      lVar1 = lVar1 + 1;
    } while (*(short *)(DAT_1407f11cc + lVar1 * 2) != 0);
    FUN_140018ff0(*(undefined8 *)&this[0xf6].seDialogWindow_data.field_0x430,DAT_1407f11cc,lVar1);
  }
  return;
}



/* 1403e1920  sePlanetEditor::vfunction7  size=144 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 144 bytes, 29 instrs, 3 branches; callers: 0, callees: 1 */

void __thiscall sePlanetEditor::vfunction7(sePlanetEditor *this)

{
  char cVar1;
  
  cVar1 = (**(code **)(DAT_140d81b90 + 0x18))(&DAT_140d81b90);
  if (cVar1 != '\0') {
    _DAT_140d87028 = DAT_140d87018;
    _DAT_140d87024 = DAT_140d87014;
    _DAT_140d87030 = DAT_140d87020;
    FUN_140249a00(&DAT_140d81b80);
    if (DAT_140d87080 != (longlong *)0x0) {
      (**(code **)(*DAT_140d87080 + 0x18))();
    }
    (**(code **)(DAT_140d81b90 + 0xb0))(&DAT_140d81b90);
  }
                    /* WARNING: Could not recover jumptable at 0x0001403e19a9. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 1403e19c0  sePlanetEditor::vfunction6  size=757 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 757 bytes, 157 instrs, 15 branches; api: FUN_14014aa00; callers: 0, callees: 7
    */

void __thiscall sePlanetEditor::vfunction6(sePlanetEditor *this)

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
  if ((((DAT_1419f8bd8 == '\0') && (DAT_1419f8a88 != 0)) && (DAT_1419f89f8 == 6)) &&
     (cVar1 = FUN_1403e1650(this,DAT_1419f8a88,DAT_1419f8a2c), cVar1 != '\0')) {
    (*(code *)(this->seDialogWindow_data).offset_0x8[0x15])();
    DAT_140850628 = this;
    return;
  }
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
  _DAT_140d806b0 = FUN_140381a40;
  DAT_140d806b8 = 0;
  FUN_14035aeb0(&DAT_140d7f570);
  (**(code **)(DAT_140d7f570 + 0xa8))(&DAT_140d7f570);
  DAT_140850628 = (sePlanetEditor *)&DAT_140d7f560;
  if (7 < local_40) {
    if ((0xfff < local_40 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_20) {
    if ((0xfff < local_20 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_38 + (-8 - (longlong)local_38[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1403e1cc0  sePlanetEditor::vfunction3  size=93 */

/* [analysis] engine; 93 bytes, 20 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall sePlanetEditor::vfunction3(sePlanetEditor *this)

{
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x10])
            (&(this->seDialogWindow_data).offset_0x8,
             (float)DAT_140eac970 - *(float *)&(this->seDialogWindow_data).field_0x1c0);
                    /* WARNING: Could not recover jumptable at 0x0001403e1d16. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x12])(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 1403e1d30  sePlanetEditor::vfunction2  size=3 */

/* [analysis] engine; 3 bytes, 1 instrs, 0 branches; callers: 0, callees: 0 */

void __thiscall sePlanetEditor::vfunction2(void)

{
  return;
}



/* 1403e1d40  sePlanetEditor::vfunction1  size=32829 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 32829 bytes, 6509 instrs, 13 branches; api: FUN_14001b890,
   FUN_14001b7b0; resolves: AlbedoBond, AlbedoGeom, GlowBright, GlowColor, GlobalWindSpeed; text:
   "Name" "Form" "Input" "Spectral class" "Mass" "Radius"; callers: 0, callees: 45 */

void __thiscall sePlanetEditor::vfunction1(sePlanetEditor *this)

{
  byte *pbVar1;
  undefined1 *puVar2;
  undefined8 uVar3;
  int iVar4;
  int iVar5;
  longlong *plVar6;
  int iVar7;
  longlong lVar8;
  char *pcVar9;
  undefined **ppuVar10;
  undefined8 *puVar11;
  wchar_t **ppwVar12;
  longlong lVar13;
  undefined1 *puVar14;
  int iVar15;
  float fVar16;
  undefined1 auStackY_168 [32];
  wchar_t *local_118 [4];
  undefined1 local_f8 [32];
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStackY_168;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&(this->seDialogWindow_data).offset_0x8,0x140eae960,0,0,0x43e10000,
             (float)DAT_140eac974,(longlong *)&DAT_1407f1d8c,3);
  FUN_140364ed0(&(this->seDialogWindow_data).offset_0x8,1);
  FUN_140364ef0(&(this->seDialogWindow_data).offset_0x8,0x18);
  pbVar1 = &(this->seDialogWindow_data).offset_0x250;
  *pbVar1 = *pbVar1 & 0xcf;
  iVar15 = 0;
  FUN_140353040(&this[10].seDialogWindow_data.field_0x340,&(this->seDialogWindow_data).offset_0x8);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[10].seDialogWindow_data.field_0x498,this,&LAB_1403d7320);
  FUN_140353040(&this[10].seDialogWindow_data.field_0x58,&(this->seDialogWindow_data).offset_0x8);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            (&this[10].seDialogWindow_data.offset_0x1b0,this,&LAB_1403d7300);
  FUN_140353040(&this[9].seDialogWindow_data.field_0x330,&(this->seDialogWindow_data).offset_0x8);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[9].seDialogWindow_data.field_0x488,this,&LAB_140032288);
  FUN_140353040(&this[8].seDialogWindow_data.field_0x320,&(this->seDialogWindow_data).offset_0x8);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[8].seDialogWindow_data.field_0x478,this,FUN_1403e1270);
  FUN_140353040(&this[9].seDialogWindow_data.field_0x48,&(this->seDialogWindow_data).offset_0x8);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[9].seDialogWindow_data.field_0x1a0,this,FUN_1403e13a0);
  FUN_14001f3c0(local_118,L"Name");
  FUN_140353280(&this[0xc].seDialogWindow_data.field_0x28,&(this->seDialogWindow_data).offset_0x8,
                local_118);
  thunk_FUN_14001b890(local_118);
  *(float *)&this[0xc].seDialogWindow_data.field_0x1f8 = DAT_14075f6d0;
  FUN_1403593a0(&this[0xb].seDialogWindow_data.field_0x68,&(this->seDialogWindow_data).offset_0x8);
  puVar2 = &this[1].seDialogWindow_data.field_0x88;
  this[8].seDialogWindow_data.field_0x318 = this[8].seDialogWindow_data.field_0x318 | 2;
  FUN_14001f3c0(local_118,L"Form");
  FUN_14035b450(puVar2,&(this->seDialogWindow_data).offset_0x8);
  thunk_FUN_14001b890(local_118);
  this[1].seDialogWindow_data.field_0x2ca = 4;
  *(undefined4 *)&this[8].seDialogWindow_data.field_0x2b0 = 0x19;
  *(undefined4 *)((longlong)&this[4].seDialogWindow_data.offset_0x5a4 + 4) = 0x19;
  (this->seDialogWindow_data).offset_0x278 = puVar2;
  FUN_140364f10(puVar2,0x40a00000);
  DAT_14075f6d0 = 140.0;
  DAT_14075f6cc = 0x42c80000;
  DAT_14075f6c8 = 140.0 / (*(float *)&this[1].seDialogWindow_data.field_0x150 - 100.0);
  DAT_14075c67f = 0;
  DAT_14080b518 = &this[0xb].seDialogWindow_data.field_0x2c0;
  FUN_1403612d0(DAT_14080b518,puVar2);
  puVar14 = &this[0xb].seDialogWindow_data.field_0x508;
  *puVar14 = *puVar14 & 0xf7;
  puVar14 = &this[0xc].seDialogWindow_data.field_0x20;
  *puVar14 = *puVar14 | 0x50;
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xb].seDialogWindow_data.field_0x540,this,FUN_1403d7070);
  FUN_140364f70(puVar2,DAT_140eaf570);
  FUN_140364f10(puVar2,0);
  FUN_140352df0(&this[0xd].seDialogWindow_data.field_0x28,puVar2,&DAT_1407f06dc,0xf);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xd].seDialogWindow_data.field_0x178,this,&LAB_1403e0980);
  *(undefined4 *)((longlong)&this[0xd].seDialogWindow_data.offset_0x280 + 4) = 0xffffffff;
  iVar4 = 0;
  lVar8 = 0;
  do {
    uVar3 = FUN_1401c2120(local_f8,iVar4);
    FUN_14001cba0(this[0xd].seDialogWindow_data.offset_0x278 + lVar8,uVar3);
    thunk_FUN_14001b890(local_f8);
    iVar4 = iVar4 + 1;
    lVar8 = lVar8 + 0x28;
  } while (iVar4 < 0xf);
  FUN_140352df0(&this[0xe].seDialogWindow_data.field_0x2f0,puVar2,&DAT_1407f086c,0xb);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xe].seDialogWindow_data.field_0x440,this,&LAB_1403e0960);
  *(undefined4 *)&this[0xe].seDialogWindow_data.field_0x54c = 0xffffffff;
  iVar4 = 0;
  lVar8 = 0;
  do {
    uVar3 = FUN_1401c3f20(local_118,iVar4);
    uVar3 = FUN_140255520(local_f8,uVar3);
    FUN_14001cba0(*(longlong *)&this[0xe].seDialogWindow_data.field_0x540 + lVar8,uVar3);
    thunk_FUN_14001b890(local_f8);
    thunk_FUN_14001b7b0(local_118);
    iVar4 = iVar4 + 1;
    lVar8 = lVar8 + 0x28;
  } while (iVar4 < 0xb);
  FUN_140351bb0(this + 0x10,puVar2);
  FUN_140361370(this + 0x11,puVar2);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            (&this[0x11].seDialogWindow_data.offset_0x278,this,FUN_1403e09a0);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_140353040(&this[0x11].seDialogWindow_data.field_0x320,puVar2);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x11].seDialogWindow_data.field_0x478,this,FUN_1403e17d0);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_140364f10(puVar2,0);
  FUN_14034fd80(&this[0x12].seDialogWindow_data.field_0x48,puVar2,&DAT_1407f24d4);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_14001f3c0(local_118,L"Mass");
  FUN_140352280(&this[0x13].seDialogWindow_data.field_0x48,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x13].seDialogWindow_data.field_0x2b0,this,FUN_1403dbd70);
  FUN_14001f3c0(local_118,L"Radius");
  FUN_140352280(&this[0x16].seDialogWindow_data.field_0x310,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x16].seDialogWindow_data.field_0x578,this,FUN_1403dbc70);
  FUN_14001f3c0(local_118,L"Oblateness X");
  FUN_140352280(&this[0x1a].seDialogWindow_data.field_0x18,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"Oblateness Y");
  FUN_140352280(&this[0x1d].seDialogWindow_data.field_0x2e0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1d].seDialogWindow_data.field_0x548,this,FUN_1403dbc70);
  FUN_14001f3c0(local_118,L"Oblateness Z");
  FUN_140352280((undefined1 *)((longlong)&this[0x20].seDialogWindow_data.offset_0x5a4 + 4),puVar2,
                local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"AlbedoBond");
  FUN_140352280(&this[0x24].seDialogWindow_data.field_0x2b0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x24].seDialogWindow_data.field_0x518,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"AlbedoGeom");
  FUN_140352280(&this[0x27].seDialogWindow_data.field_0x578,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"EndogenousHeating");
  FUN_140352280(&this[0x2b].seDialogWindow_data.offset_0x280,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2b].seDialogWindow_data.field_0x4e8,this,FUN_1403db940);
  FUN_14001f3c0(local_118,L"Temperature");
  FUN_140352280(&this[0x72].seDialogWindow_data.field_0xa0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x72].seDialogWindow_data.field_0x308,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"Luminosity");
  FUN_140352280(&this[0x75].seDialogWindow_data.field_0x368,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"LuminosityBol");
  FUN_140352280(&this[0x79].seDialogWindow_data.field_0x70,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x79].seDialogWindow_data.field_0x2d8,this,FUN_1403db680);
  FUN_140364e70(puVar2);
  FUN_14001f3c0(local_118,L"KerrSpin");
  FUN_140352280(&this[0x7c].seDialogWindow_data.field_0x338,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"KerrCharge");
  FUN_140352280(&this[0x80].seDialogWindow_data.field_0x40,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_140364ea0(puVar2);
  FUN_14001f3c0(local_118,L"TunnelLength");
  FUN_140352280(&this[0x87].seDialogWindow_data.field_0x10,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            (&this[0x87].seDialogWindow_data.offset_0x278,this,FUN_1403dbd70);
  FUN_14001f3c0(local_118,L"LensingWidth");
  FUN_140352280(&this[0x83].seDialogWindow_data.field_0x308,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x83].seDialogWindow_data.field_0x570,this,FUN_1403dbd70);
  FUN_14001f3c0(local_118,L"DistortionRadius");
  FUN_140352280(&this[0x8a].seDialogWindow_data.field_0x2d8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x8a].seDialogWindow_data.field_0x540,this,FUN_1403db710);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_14034fd80(&this[0x2e].seDialogWindow_data.field_0x548,puVar2,&DAT_1407f24dc);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_14001f3c0(local_118,L"Brightness");
  FUN_140352280(&this[0x2f].seDialogWindow_data.field_0x548,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"BrightnessReal");
  FUN_140352280(&this[0x33].seDialogWindow_data.offset_0x250,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"Gamma");
  FUN_140352280(&this[0x36].seDialogWindow_data.field_0x518,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"Hapke");
  FUN_140352280(&this[0x3a].seDialogWindow_data.field_0x220,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"SpotBright");
  FUN_140352280(&this[0x3d].seDialogWindow_data.field_0x4e8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"SpotWidth");
  FUN_140352280(&this[0x41].seDialogWindow_data.field_0x1f0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"SpotBrightCB");
  FUN_140352280(&this[0x44].seDialogWindow_data.field_0x4b8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"SpotWidthCB");
  FUN_140352280(&this[0x48].seDialogWindow_data.field_0x1c0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"SpecBrightWater");
  FUN_140352280(&this[0x52].seDialogWindow_data.field_0x458,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x53].seDialogWindow_data.field_0x100,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"SpecBrightIce");
  FUN_140352280(&this[0x56].seDialogWindow_data.field_0x160,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x56].seDialogWindow_data.field_0x3c8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"RoughnessWater");
  FUN_140352280(&this[0x59].seDialogWindow_data.field_0x428,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x5a].seDialogWindow_data.field_0xd0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"RoughnessIce");
  FUN_140352280(&this[0x5d].seDialogWindow_data.field_0x130,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x5d].seDialogWindow_data.field_0x398,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"SpecularScale");
  FUN_140352280(&this[0x60].seDialogWindow_data.field_0x3f8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x61].seDialogWindow_data.field_0xa0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"RoughnessBias");
  FUN_140352280(&this[100].seDialogWindow_data.field_0x100,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[100].seDialogWindow_data.field_0x368,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"RoughnessScale");
  FUN_140352280(&this[0x67].seDialogWindow_data.field_0x3c8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x68].seDialogWindow_data.field_0x70,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"TempMapMaxTemp");
  FUN_140352280(&this[0x6e].seDialogWindow_data.field_0x398,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x6f].seDialogWindow_data.field_0x40,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"DayAmbient");
  FUN_140352280(&this[0x4b].seDialogWindow_data.field_0x488,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"RingsWinter");
  FUN_140352280(&this[0x4f].seDialogWindow_data.field_0x190,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"GlowBright");
  FUN_140352280(&this[0x6b].seDialogWindow_data.field_0xd0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x6b].seDialogWindow_data.field_0x338,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"GlowColor");
  FUN_140352050(&this[0x8d].seDialogWindow_data.offset_0x5a0,puVar2);
  thunk_FUN_14001b890(local_118);
  FUN_140352210(&this[0x8e].seDialogWindow_data.offset_0x5a0,puVar2);
  FUN_140050ea0(&this[0x8f].seDialogWindow_data.field_0x130,this,FUN_1403d81f0,10);
  FUN_140364f70(puVar2,0x41f00000);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_14034fd80(&this[0x8f].seDialogWindow_data.field_0x298,puVar2,&DAT_1407f24e4);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_140364f10(puVar2,0);
  FUN_14001f3c0(local_118,L"RotationModel");
  FUN_140351e30(&this[0x90].seDialogWindow_data.field_0x298,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_140351f90(&this[0x90].seDialogWindow_data.field_0x298,0x3e800000);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x90].seDialogWindow_data.field_0x3e8,this,FUN_1403dabd0);
  *(undefined4 *)&this[0x90].seDialogWindow_data.field_0x4f4 = 0xffffffff;
  FUN_140025620(*(undefined8 *)&this[0x90].seDialogWindow_data.field_0x4e8,L"Simple");
  FUN_140025620(*(longlong *)&this[0x90].seDialogWindow_data.field_0x4e8 + 0x28,&DAT_1406b9550);
  uVar3 = FUN_140255520(local_f8,&DAT_140861e28);
  FUN_14001cba0(*(longlong *)&this[0x90].seDialogWindow_data.field_0x4e8 + 0x50,uVar3);
  thunk_FUN_14001b890(local_f8);
  if (DAT_140861e89 == '\0') {
    uVar3 = FUN_140024e20(local_118,&DAT_1406b9558,
                          *(longlong *)&this[0x90].seDialogWindow_data.field_0x4e8 + 0x50);
    uVar3 = FUN_140025010(local_f8,uVar3,&DAT_14068544c);
    FUN_14001cba0(*(longlong *)&this[0x90].seDialogWindow_data.field_0x4e8 + 0x50,uVar3);
    thunk_FUN_14001b890(local_f8);
    thunk_FUN_14001b890(local_118);
  }
  FUN_140364f10(puVar2,0);
  FUN_140364e70(puVar2);
  FUN_14001f3c0(local_118,L"RotationEpoch");
  FUN_140352280(&this[0x91].seDialogWindow_data.field_0x560,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x92].seDialogWindow_data.field_0x208,this,FUN_1403dadc0);
  FUN_14001f3c0(local_118,L"Obliquity");
  FUN_140352280(&this[0x95].seDialogWindow_data.offset_0x268,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x95].seDialogWindow_data.field_0x4d0,this,FUN_1403dadc0);
  FUN_14001f3c0(local_118,L"EqAscendNode");
  FUN_140352280(&this[0x98].seDialogWindow_data.field_0x530,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x99].seDialogWindow_data.field_0x1d8,this,FUN_1403dadc0);
  FUN_14001f3c0(local_118,L"RotationOffset");
  FUN_140352280(&this[0x9c].seDialogWindow_data.field_0x238,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x9c].seDialogWindow_data.field_0x4a0,this,FUN_1403dadc0);
  FUN_14001f3c0(local_118,L"RotationPeriod");
  FUN_140352280(&this[0x9f].seDialogWindow_data.field_0x500,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xa0].seDialogWindow_data.field_0x1a8,this,FUN_1403dadc0);
  FUN_14001f3c0(local_118,L"Precession");
  FUN_140352280(&this[0xa3].seDialogWindow_data.field_0x208,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xa3].seDialogWindow_data.field_0x470,this,FUN_1403dadc0);
  FUN_14001f3c0(local_118,L"TidalLocked");
  FUN_14034aa50(&this[0xa6].seDialogWindow_data.field_0x4d0,puVar2,local_118,0);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xa7].seDialogWindow_data.field_0x168,this,FUN_1403dab60);
  FUN_140364ea0(puVar2);
  FUN_14001f3c0(local_118,L"Epoch");
  FUN_140352280(&this[0xa7].seDialogWindow_data.field_0x1c0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xa7].seDialogWindow_data.field_0x428,this,FUN_1403dadc0);
  FUN_14001f3c0(local_118,L"PoleRA");
  FUN_140352280(&this[0xaa].seDialogWindow_data.field_0x488,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xab].seDialogWindow_data.field_0x130,this,FUN_1403dadc0);
  FUN_14001f3c0(local_118,L"PoleDec");
  FUN_140352280(&this[0xae].seDialogWindow_data.field_0x190,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xae].seDialogWindow_data.field_0x3f8,this,FUN_1403dadc0);
  FUN_14001f3c0(local_118,L"PrimeMeridian");
  FUN_140352280(&this[0xb1].seDialogWindow_data.field_0x458,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xb2].seDialogWindow_data.field_0x100,this,FUN_1403dadc0);
  FUN_14001f3c0(local_118,L"RotationRate");
  FUN_140352280(&this[0xb5].seDialogWindow_data.field_0x160,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xb5].seDialogWindow_data.field_0x3c8,this,FUN_1403dadc0);
  FUN_14001f3c0(local_118,L"PoleRARate");
  FUN_140352280(&this[0xb8].seDialogWindow_data.field_0x428,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xb9].seDialogWindow_data.field_0xd0,this,FUN_1403dadc0);
  FUN_14001f3c0(local_118,L"PoleDecRate");
  FUN_140352280(&this[0xbc].seDialogWindow_data.field_0x130,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xb9].seDialogWindow_data.field_0xd0,this,FUN_1403dadc0);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_14034fd80(&this[0xbf].seDialogWindow_data.field_0x3f8,puVar2,&DAT_1407f3bbc);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_140364f10(puVar2,0);
  FUN_14001f3c0(local_118,L"AnalyticModel");
  FUN_140351e30(&this[0xc0].seDialogWindow_data.field_0x3f8,puVar2,local_118,0x38);
  thunk_FUN_14001b890(local_118);
  FUN_140351f90(&this[0xc0].seDialogWindow_data.field_0x3f8,0x3f000000);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xc0].seDialogWindow_data.field_0x548,this,FUN_1403d91c0);
  *(undefined4 *)&this[0xc1].seDialogWindow_data.field_0x94 = 0xffffffff;
  FUN_140025620(*(undefined8 *)&this[0xc1].seDialogWindow_data.field_0x88,DAT_1407f11cc);
  pcVar9 = &DAT_140855e91;
  lVar8 = 0x28;
  puVar11 = &DAT_140855e50;
  lVar13 = 0x37;
  do {
    uVar3 = FUN_140255520(local_f8,puVar11);
    FUN_14001cba0(*(longlong *)&this[0xc1].seDialogWindow_data.field_0x88 + lVar8,uVar3);
    thunk_FUN_14001b890(local_f8);
    if (*pcVar9 == '\0') {
      uVar3 = FUN_140024e20(local_118,&DAT_1406b9558,
                            *(longlong *)&this[0xc1].seDialogWindow_data.field_0x88 + lVar8);
      uVar3 = FUN_140025010(local_f8,uVar3,&DAT_14068544c);
      FUN_14001cba0(*(longlong *)&this[0xc1].seDialogWindow_data.field_0x88 + lVar8,uVar3);
      thunk_FUN_14001b890(local_f8);
      thunk_FUN_14001b890(local_118);
    }
    puVar11 = puVar11 + 0x71;
    lVar8 = lVar8 + 0x28;
    pcVar9 = pcVar9 + 0x388;
    lVar13 = lVar13 + -1;
  } while (lVar13 != 0);
  FUN_14001f3c0(local_118,L"RefPlane/Type");
  lVar13 = 7;
  FUN_140351e30(&this[0xc2].seDialogWindow_data.field_0x100,puVar2,local_118,7);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xc2].seDialogWindow_data.offset_0x250,this,FUN_1403d9170);
  *(undefined4 *)&this[0xc2].seDialogWindow_data.field_0x35c = 0xffffffff;
  lVar8 = 0;
  ppuVar10 = &PTR_s_Static_1406759d0;
  do {
    FUN_14001af50(local_118,*ppuVar10);
    uVar3 = FUN_140255520(local_f8,local_118);
    FUN_14001cba0(*(longlong *)&this[0xc2].seDialogWindow_data.field_0x350 + lVar8,uVar3);
    thunk_FUN_14001b890(local_f8);
    thunk_FUN_14001b7b0(local_118);
    lVar8 = lVar8 + 0x28;
    ppuVar10 = ppuVar10 + 1;
    lVar13 = lVar13 + -1;
  } while (lVar13 != 0);
  FUN_140364f10(puVar2,0);
  FUN_140364e70(puVar2);
  FUN_14034ffb0(&this[0xc3].seDialogWindow_data.field_0x3c8,puVar2,&DAT_1407f2544,0);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xc4].seDialogWindow_data.field_0x60,this,FUN_1403d9d70);
  FUN_14001f3c0(local_118,&DAT_14068d804);
  FUN_140352190(&this[0xc4].seDialogWindow_data.field_0xb8,puVar2,DAT_14075f6d0 - 20.0,0);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xc4].seDialogWindow_data.field_0x310,this,FUN_1403d92d0);
  FUN_14001f3c0(local_118,L"PosXYZ.x");
  FUN_140352280(&this[0xc6].seDialogWindow_data.field_0x2a8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xc6].seDialogWindow_data.field_0x510,this,FUN_1403d92d0);
  FUN_14001f3c0(local_118,&DAT_14068d804);
  FUN_140352190(&this[0xc4].seDialogWindow_data.field_0x368,puVar2,DAT_14075f6d0 - 20.0,0);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xc5].seDialogWindow_data,this,FUN_1403d92d0);
  FUN_14001f3c0(local_118,L"PosXYZ.y");
  FUN_140352280(&this[0xc9].seDialogWindow_data.field_0x570,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xca].seDialogWindow_data.field_0x218,this,FUN_1403d92d0);
  FUN_14001f3c0(local_118,&DAT_14068d804);
  FUN_140352190(&this[0xc5].seDialogWindow_data.field_0x58,puVar2,DAT_14075f6d0 - 20.0,0);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xc5].seDialogWindow_data.field_0x2b0,this,FUN_1403d92d0);
  FUN_14001f3c0(local_118,L"PosXYZ.z");
  FUN_140352280(&this[0xcd].seDialogWindow_data.offset_0x278,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xcd].seDialogWindow_data.field_0x4e0,this,FUN_1403d92d0);
  puVar14 = &this[0xc9].seDialogWindow_data.field_0x56a;
  *puVar14 = *puVar14 | 2;
  pbVar1 = (byte *)((longlong)&this[0xcd].seDialogWindow_data.offset_0x270 + 2);
  *pbVar1 = *pbVar1 | 2;
  puVar14 = &this[0xd0].seDialogWindow_data.field_0x53a;
  *puVar14 = *puVar14 | 2;
  *(float *)&this[200].seDialogWindow_data.field_0x120 =
       *(float *)&this[200].seDialogWindow_data.field_0x120 - 20.0;
  *(float *)&this[0xcb].seDialogWindow_data.field_0x3e8 =
       *(float *)&this[0xcb].seDialogWindow_data.field_0x3e8 - 20.0;
  *(float *)&this[0xcf].seDialogWindow_data.field_0xf0 =
       *(float *)&this[0xcf].seDialogWindow_data.field_0xf0 - 20.0;
  FUN_14034ffb0(&this[0xc5].seDialogWindow_data.field_0x308,puVar2,&DAT_1407f254c,0);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xc5].seDialogWindow_data.field_0x560,this,FUN_1403d9740);
  FUN_140364ea0(puVar2);
  FUN_14034ffb0(this + 0xc6,puVar2,&DAT_1407f2554,0);
  puVar11 = &this[0xc6].seDialogWindow_data.offset_0x280;
  *(byte *)puVar11 = *(byte *)puVar11 | 4;
  FUN_14001f3c0(local_118,L"Epoch");
  FUN_140352280(&this[0xd0].seDialogWindow_data.field_0x540,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xd1].seDialogWindow_data.field_0x1e8,this,FUN_1403d92d0);
  FUN_14001f3c0(local_118,L"Period");
  FUN_140352280(&this[0xd4].seDialogWindow_data.field_0x248,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xd4].seDialogWindow_data.field_0x4b0,this,FUN_1403d95f0);
  FUN_14001f3c0(local_118,L"SemimajorAxis");
  FUN_140352280(&this[0xd7].seDialogWindow_data.field_0x510,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xd8].seDialogWindow_data.field_0x1b8,this,FUN_1403d94f0);
  FUN_14001f3c0(local_118,L"Eccentricity");
  FUN_140352280(&this[0xdb].seDialogWindow_data.field_0x218,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xdb].seDialogWindow_data.field_0x480,this,FUN_1403d92d0);
  FUN_14001f3c0(local_118,L"Inclination");
  FUN_140352280(&this[0xde].seDialogWindow_data.field_0x4e0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xdf].seDialogWindow_data.offset_0x188,this,FUN_1403d92d0);
  FUN_14001f3c0(local_118,L"AscendingNode");
  FUN_140352280(&this[0xe2].seDialogWindow_data.field_0x1e8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xe2].seDialogWindow_data.field_0x450,this,FUN_1403d92d0);
  FUN_14001f3c0(local_118,L"ArgOfPericenter");
  FUN_140352280(&this[0xe5].seDialogWindow_data.field_0x4b0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xe6].seDialogWindow_data.field_0x158,this,FUN_1403d92d0);
  FUN_14001f3c0(local_118,L"MeanAnomaly");
  FUN_140352280(&this[0xe9].seDialogWindow_data.field_0x1b8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xe9].seDialogWindow_data.field_0x420,this,FUN_1403d92d0);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_14034fd80(&this[0xec].seDialogWindow_data.field_0x480,puVar2,&DAT_1407f24ec);
  FUN_140364f90(puVar2,0x3f800000);
  fVar16 = *(float *)&this[1].seDialogWindow_data.field_0x150 * 0.5;
  FUN_140364e70(puVar2);
  FUN_140364f10(puVar2,0);
  FUN_14034fd80(&this[0xed].seDialogWindow_data.field_0x480,puVar2,&DAT_1407f114c);
  FUN_14034ffb0(&this[0xef].seDialogWindow_data.field_0x480,puVar2,&DAT_1407f116c,0);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            (&this[0xf0].seDialogWindow_data.offset_0x118,this,FUN_1403da490);
  FUN_14034ffb0(&this[0xf0].seDialogWindow_data.field_0x170,puVar2,&DAT_1407f1174,0);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xf0].seDialogWindow_data.field_0x3c8,this,FUN_1403da490);
  FUN_14034ffb0(&this[0xf0].seDialogWindow_data.field_0x420,puVar2,&DAT_1407f11ac,0);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xf1].seDialogWindow_data.field_0xb8,this,FUN_1403da490);
  FUN_14034ffb0(&this[0xf1].seDialogWindow_data.field_0x110,puVar2,&DAT_1407f11b4,0);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xf1].seDialogWindow_data.field_0x368,this,FUN_1403da490);
  FUN_14034ffb0(&this[0xf1].seDialogWindow_data.field_0x3c0,puVar2,&DAT_1407f11bc,0);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xf2].seDialogWindow_data.field_0x58,this,FUN_1403da490);
  FUN_14034ffb0(&this[0xf2].seDialogWindow_data.field_0xb0,puVar2,&DAT_1407f11c4,0);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xf2].seDialogWindow_data.field_0x308,this,FUN_1403da490);
  FUN_14034ffb0(&this[0xf2].seDialogWindow_data.field_0x360,puVar2,&DAT_1407f11dc,0);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)(this + 0xf3),this,FUN_1403da490);
  FUN_140364ea0(puVar2);
  FUN_140364f10(puVar2,fVar16);
  FUN_14034fd80(&this[0xee].seDialogWindow_data.field_0x480,puVar2,&DAT_1407f1154);
  FUN_14034ffb0(&this[0xf3].seDialogWindow_data.field_0x50,puVar2,&DAT_1407f116c,0);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xf3].seDialogWindow_data.field_0x2a8,this,FUN_1403da490);
  FUN_14034ffb0(&this[0xf3].seDialogWindow_data.field_0x300,puVar2,&DAT_1407f1174,0);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xf3].seDialogWindow_data.field_0x558,this,FUN_1403da490);
  FUN_14034ffb0(&this[0xf3].seDialogWindow_data.offset_0x5b0,puVar2,&DAT_1407f11ac,0);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xf4].seDialogWindow_data.field_0x248,this,FUN_1403da490);
  FUN_14034ffb0(&this[0xf4].seDialogWindow_data.field_0x2a0,puVar2,&DAT_1407f11b4,0);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xf4].seDialogWindow_data.field_0x4f8,this,FUN_1403da490);
  FUN_14034ffb0(&this[0xf4].seDialogWindow_data.field_0x550,puVar2,&DAT_1407f11bc,0);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xf5].seDialogWindow_data.field_0x1e8,this,FUN_1403da490);
  FUN_14034ffb0(&this[0xf5].seDialogWindow_data.field_0x240,puVar2,&DAT_1407f11c4,0);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xf5].seDialogWindow_data.field_0x498,this,FUN_1403da490);
  FUN_14034ffb0(&this[0xf5].seDialogWindow_data.field_0x4f0,puVar2,&DAT_1407f11dc,0);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xf6].seDialogWindow_data.offset_0x188,this,FUN_1403da490);
  FUN_140364f10(puVar2,-fVar16);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_140352df0(&this[0xf6].seDialogWindow_data.field_0x1e0,puVar2,&DAT_1407f24f4,0);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xf6].seDialogWindow_data.field_0x330,this,&LAB_1403d7250);
  FUN_140351f90(&this[0xf6].seDialogWindow_data.field_0x1e0,0x3f400000);
  FUN_1403ec860(this);
  FUN_140353040(&this[0xf7].seDialogWindow_data.field_0x4a8,puVar2);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xf8].seDialogWindow_data.field_0x40,this,FUN_1403d7140);
  FUN_140353040(&this[0xf8].seDialogWindow_data.field_0x1d0,puVar2);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0xf8].seDialogWindow_data.field_0x328,this,&LAB_1403d7120);
  FUN_14001f3c0(local_118,L"Biomes");
  FUN_140352050(&this[0xf8].seDialogWindow_data.field_0x4b8,puVar2);
  thunk_FUN_14001b890(local_118);
  iVar5 = 0;
  iVar4 = 0;
  do {
    iVar7 = iVar4;
    FUN_140352210(&this[0xfb].seDialogWindow_data.field_0x4b8 + (longlong)iVar7 * 0x2b8,puVar2,
                  (float)iVar5 * 25.0 + 80.0,0);
    iVar5 = iVar5 + 1;
    iVar4 = iVar7 + 1;
  } while (iVar5 < 9);
  FUN_140364f70(puVar2,0x41c80000);
  FUN_14001f3c0(local_118,L"Clouds");
  FUN_140352050(&this[0xf9].seDialogWindow_data.field_0x4b8,puVar2);
  thunk_FUN_14001b890(local_118);
  FUN_140352210(&this[0xfb].seDialogWindow_data.field_0x4b8 + (longlong)(iVar7 + 1) * 0x2b8,puVar2);
  FUN_140352210(&this[0xfb].seDialogWindow_data.field_0x4b8 + (longlong)(iVar7 + 2) * 0x2b8,puVar2);
  FUN_140352210(&this[0xfb].seDialogWindow_data.field_0x4b8 + (longlong)(iVar7 + 3) * 0x2b8,puVar2);
  FUN_140352210(&this[0xfb].seDialogWindow_data.field_0x4b8 + (longlong)(iVar7 + 4) * 0x2b8,puVar2);
  FUN_140352210(&this[0xfb].seDialogWindow_data.field_0x4b8 + (longlong)(iVar7 + 5) * 0x2b8,puVar2);
  FUN_140352210(&this[0xfb].seDialogWindow_data.field_0x4b8 + (longlong)(iVar7 + 6) * 0x2b8,puVar2);
  FUN_140352210(&this[0xfb].seDialogWindow_data.field_0x4b8 + (longlong)(iVar7 + 7) * 0x2b8,puVar2);
  FUN_140352210(&this[0xfb].seDialogWindow_data.field_0x4b8 + (longlong)(iVar7 + 8) * 0x2b8,puVar2);
  FUN_140364f70(puVar2,0x41c80000);
  FUN_14001f3c0(local_118,L"Ocean");
  FUN_140352050(&this[0xfa].seDialogWindow_data.field_0x4b8,puVar2);
  thunk_FUN_14001b890(local_118);
  FUN_140352210(&this[0xfb].seDialogWindow_data.field_0x4b8 + (longlong)(iVar7 + 9) * 0x2b8,puVar2);
  FUN_140352210(&this[0xfb].seDialogWindow_data.field_0x4b8 + (longlong)(iVar7 + 10) * 0x2b8,puVar2)
  ;
  FUN_140364f70(puVar2,0x41c80000);
  FUN_14001f3c0(local_118,L"SurfStyle");
  FUN_140352280(&this[0x120].seDialogWindow_data.field_0xc0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x120].seDialogWindow_data.field_0x328,this,FUN_1403dbbf0);
  FUN_14001f3c0(local_118,L"detailScale");
  FUN_140352280(&this[0x123].seDialogWindow_data.field_0x388,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x124].seDialogWindow_data.field_0x30,this,FUN_1403db710);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_14034fd80(&this[0x104].seDialogWindow_data.field_0x4a0,puVar2,&DAT_1407f24fc);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_14001f3c0(local_118,L"ModulateColor");
  FUN_140352050(&this[0x105].seDialogWindow_data.field_0x4a0,puVar2);
  thunk_FUN_14001b890(local_118);
  FUN_140352210(&this[0x106].seDialogWindow_data.field_0x4a0,puVar2);
  FUN_140050ea0(&this[0x107].seDialogWindow_data.field_0x30,this,FUN_1403d81f0,0);
  FUN_140364f70(puVar2,0x41f00000);
  FUN_14001f3c0(local_118,L"FlipMap");
  FUN_14034aa50(&this[0x107].seDialogWindow_data.field_0x198,puVar2,local_118,0);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x107].seDialogWindow_data.field_0x3f0,this,&LAB_1403dbb90);
  FUN_14001f3c0(local_118,L"BumpHeight");
  FUN_140352280(&this[0x107].seDialogWindow_data.field_0x448,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x108].seDialogWindow_data.field_0xf0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"BumpOffset");
  FUN_140352280(&this[0x10b].seDialogWindow_data.field_0x150,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x10b].seDialogWindow_data.field_0x3b8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"seaLevel");
  FUN_140352280(&this[0x10e].seDialogWindow_data.field_0x418,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x10f].seDialogWindow_data.field_0xc0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"snowLevel");
  FUN_140352280(&this[0x112].seDialogWindow_data.field_0x120,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x112].seDialogWindow_data.field_0x388,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"Randomize.x");
  FUN_140352280(&this[0x115].seDialogWindow_data.field_0x3e8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x116].seDialogWindow_data.field_0x90,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"Randomize.y");
  FUN_140352280(&this[0x119].seDialogWindow_data.field_0xf0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x119].seDialogWindow_data.field_0x358,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"Randomize.z");
  FUN_140352280(&this[0x11c].seDialogWindow_data.field_0x3b8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x11d].seDialogWindow_data.field_0x60,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"colorDistMagn");
  FUN_140352280(&this[0x131].seDialogWindow_data.field_0x328,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x131].seDialogWindow_data.field_0x590,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"colorDistFreq");
  FUN_140352280(&this[0x135].seDialogWindow_data.field_0x30,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x135].seDialogWindow_data.field_0x298,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"mainFreq");
  FUN_140352280(&this[0x127].seDialogWindow_data.field_0x90,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x127].seDialogWindow_data.field_0x2f8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"venusMagn");
  FUN_140352280(&this[0x12a].seDialogWindow_data.field_0x358,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[299].seDialogWindow_data,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"venusFreq");
  FUN_140352280(&this[0x12e].seDialogWindow_data.field_0x60,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x12e].seDialogWindow_data.field_0x2c8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"drivenDarkening");
  FUN_140352280(&this[0x138].seDialogWindow_data.field_0x2f8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x138].seDialogWindow_data.field_0x560,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"climatePole");
  FUN_140352280(&this[0x13c].seDialogWindow_data,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            (&this[0x13c].seDialogWindow_data.offset_0x268,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"climateTropic");
  FUN_140352280(&this[0x13f].seDialogWindow_data.field_0x2c8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x13f].seDialogWindow_data.field_0x530,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"climateEquator");
  FUN_140352280(&this[0x142].seDialogWindow_data.field_0x590,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x143].seDialogWindow_data.field_0x238,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"climateSteppeMin");
  FUN_140352280(&this[0x146].seDialogWindow_data.field_0x298,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x146].seDialogWindow_data.field_0x500,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"climateSteppeMax");
  FUN_140352280(&this[0x149].seDialogWindow_data.field_0x560,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x14a].seDialogWindow_data.field_0x208,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"climateForestMin");
  FUN_140352280(&this[0x14d].seDialogWindow_data.offset_0x268,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x14d].seDialogWindow_data.field_0x4d0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"climateForestMax");
  FUN_140352280(&this[0x150].seDialogWindow_data.field_0x530,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x151].seDialogWindow_data.field_0x1d8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"climateGrassMin");
  FUN_140352280(&this[0x154].seDialogWindow_data.field_0x238,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x154].seDialogWindow_data.field_0x4a0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"climateGrassMax");
  FUN_140352280(&this[0x157].seDialogWindow_data.field_0x500,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x158].seDialogWindow_data.field_0x1a8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"humidity");
  FUN_140352280(&this[0x15b].seDialogWindow_data.field_0x208,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x15b].seDialogWindow_data.field_0x470,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"heightTempGrad");
  FUN_140352280(&this[0x15e].seDialogWindow_data.field_0x4d0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x15f].seDialogWindow_data.field_0x178,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"beachWidth");
  FUN_140352280(&this[0x162].seDialogWindow_data.field_0x1d8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x162].seDialogWindow_data.field_0x440,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"tropicWidth");
  FUN_140352280(&this[0x165].seDialogWindow_data.field_0x4a0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x166].seDialogWindow_data.field_0x148,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"tropicLatitude");
  FUN_140352280(&this[0x169].seDialogWindow_data.field_0x1a8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x169].seDialogWindow_data.field_0x410,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"icecapLatitude");
  FUN_140352280(&this[0x16c].seDialogWindow_data.field_0x470,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            (&this[0x16d].seDialogWindow_data.offset_0x118,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"icecapHeight");
  FUN_140352280(&this[0x170].seDialogWindow_data.field_0x178,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x170].seDialogWindow_data.field_0x3e0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"mareFreq");
  FUN_140352280(&this[0x173].seDialogWindow_data.field_0x440,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x174].seDialogWindow_data.field_0xe8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"mareDensity");
  FUN_140352280(&this[0x177].seDialogWindow_data.field_0x148,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x177].seDialogWindow_data.field_0x3b0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"terraceProb");
  FUN_140352280(&this[0x185].seDialogWindow_data.field_0xe8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x185].seDialogWindow_data.field_0x350,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"erosion");
  FUN_140352280(&this[0x17a].seDialogWindow_data.field_0x410,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x17b].seDialogWindow_data.field_0xb8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"montesMagn");
  FUN_140352280(&this[0x17e].seDialogWindow_data.offset_0x118,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x17e].seDialogWindow_data.field_0x380,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"montesFreq");
  FUN_140352280(&this[0x181].seDialogWindow_data.field_0x3e0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x182].seDialogWindow_data.field_0x88,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"montesFraction");
  FUN_140352280(&this[0x188].seDialogWindow_data.field_0x3b0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x189].seDialogWindow_data.field_0x58,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"montesSpiky");
  FUN_140352280(&this[0x18c].seDialogWindow_data.field_0xb8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x18c].seDialogWindow_data.field_0x320,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"dunesMagn");
  FUN_140352280(&this[399].seDialogWindow_data.field_0x380,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[400].seDialogWindow_data.field_0x28,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"dunesFreq");
  FUN_140352280(&this[0x193].seDialogWindow_data.field_0x88,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x193].seDialogWindow_data.field_0x2f0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"dunesFraction");
  FUN_140352280(&this[0x196].seDialogWindow_data.field_0x350,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)(this + 0x197),this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"hillsMagn");
  FUN_140352280(&this[0x19a].seDialogWindow_data.field_0x58,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x19a].seDialogWindow_data.field_0x2c0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"hillsFreq");
  FUN_140352280(&this[0x19d].seDialogWindow_data.field_0x320,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x19d].seDialogWindow_data.field_0x588,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"hillsFraction");
  FUN_140352280(&this[0x1a1].seDialogWindow_data.field_0x28,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1a1].seDialogWindow_data.field_0x290,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"hills2Fraction");
  FUN_140352280(&this[0x1a4].seDialogWindow_data.field_0x2f0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1a4].seDialogWindow_data.field_0x558,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"canyonsMagn");
  FUN_140352280(&this[0x1ca].seDialogWindow_data.field_0x4c8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1cb].seDialogWindow_data.field_0x170,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"canyonsFreq");
  FUN_140352280(&this[0x1ce].seDialogWindow_data.field_0x1d0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1ce].seDialogWindow_data.field_0x438,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"canyonsFraction");
  FUN_140352280(&this[0x1d1].seDialogWindow_data.field_0x498,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1d2].seDialogWindow_data.field_0x140,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"riversMagn");
  FUN_140352280(this + 0x1a8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            (&this[0x1a8].seDialogWindow_data.offset_0x260,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"riversFreq");
  FUN_140352280(&this[0x1ab].seDialogWindow_data.field_0x2c0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1ab].seDialogWindow_data.field_0x528,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"riversSin");
  FUN_140352280(&this[0x1ae].seDialogWindow_data.field_0x588,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1af].seDialogWindow_data.field_0x230,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"riftsMagn");
  FUN_140352280(&this[0x1b2].seDialogWindow_data.field_0x290,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1b2].seDialogWindow_data.field_0x4f8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"riftsFreq");
  FUN_140352280(&this[0x1b5].seDialogWindow_data.field_0x558,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1b6].seDialogWindow_data.field_0x200,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"riftsSin");
  FUN_140352280(&this[0x1b9].seDialogWindow_data.offset_0x260,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1b9].seDialogWindow_data.field_0x4c8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"eqridgeMagn");
  FUN_140352280(&this[0x1bc].seDialogWindow_data.field_0x528,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1bd].seDialogWindow_data.field_0x1d0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"eqridgeWidth");
  FUN_140352280(&this[0x1c0].seDialogWindow_data.field_0x230,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1c0].seDialogWindow_data.field_0x498,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"eqridgeModMagn");
  FUN_140352280(&this[0x1c3].seDialogWindow_data.field_0x4f8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1c4].seDialogWindow_data.field_0x1a0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"eqridgeModFreq");
  FUN_140352280(&this[0x1c7].seDialogWindow_data.field_0x200,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1c7].seDialogWindow_data.field_0x468,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"cracksMagn");
  FUN_140352280(&this[0x1d5].seDialogWindow_data.field_0x1a0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1d5].seDialogWindow_data.field_0x408,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"cracksFreq");
  FUN_140352280(&this[0x1d8].seDialogWindow_data.field_0x468,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1d9].seDialogWindow_data.field_0x110,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"cracksOctaves");
  FUN_140352280(&this[0x1dc].seDialogWindow_data.field_0x170,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1dc].seDialogWindow_data.field_0x3d8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"craterMagn");
  FUN_140352280(&this[0x1df].seDialogWindow_data.field_0x438,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1e0].seDialogWindow_data.field_0xe0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"craterFreq");
  FUN_140352280(&this[0x1e3].seDialogWindow_data.field_0x140,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1e3].seDialogWindow_data.field_0x3a8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"craterDensity");
  FUN_140352280(&this[0x1e6].seDialogWindow_data.field_0x408,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1e7].seDialogWindow_data.field_0xb0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"craterOctaves");
  FUN_140352280(&this[0x1ea].seDialogWindow_data.field_0x110,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1ea].seDialogWindow_data.field_0x378,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"craterRayedFactor");
  FUN_140352280(&this[0x1ed].seDialogWindow_data.field_0x3d8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1ee].seDialogWindow_data.field_0x80,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"volcanoMagn");
  FUN_140352280(&this[0x1f1].seDialogWindow_data.field_0xe0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1f1].seDialogWindow_data.field_0x348,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"volcanoRadius");
  FUN_140352280(&this[0x206].seDialogWindow_data.field_0x50,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x206].seDialogWindow_data.field_0x2b8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"volcanoFreq");
  FUN_140352280(&this[500].seDialogWindow_data.field_0x3a8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1f5].seDialogWindow_data.field_0x50,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"volcanoDensity");
  FUN_140352280(&this[0x1f8].seDialogWindow_data.field_0xb0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1f8].seDialogWindow_data.field_0x318,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"volcanoOctaves");
  FUN_140352280(&this[0x1fb].seDialogWindow_data.field_0x378,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1fc].seDialogWindow_data.field_0x20,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"volcanoFlows");
  FUN_140352280(&this[0x202].seDialogWindow_data.field_0x348,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x202].seDialogWindow_data.offset_0x5b0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"volcanoTemp");
  FUN_140352280(&this[0x209].seDialogWindow_data.field_0x318,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x209].seDialogWindow_data.field_0x580,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"volcanoActivity");
  FUN_140352280(&this[0x1ff].seDialogWindow_data.field_0x80,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x1ff].seDialogWindow_data.field_0x2e8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"lavaCoverTidal");
  FUN_140352280(&this[0x20d].seDialogWindow_data.field_0x20,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x20d].seDialogWindow_data.field_0x288,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"lavaCoverSun");
  FUN_140352280(&this[0x210].seDialogWindow_data.field_0x2e8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x210].seDialogWindow_data.field_0x550,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"lavaCoverYoung");
  FUN_140352280(&this[0x213].seDialogWindow_data.offset_0x5b0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x214].seDialogWindow_data.offset_0x258,this,FUN_1403db710);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_140351bb0(&this[0x248].seDialogWindow_data.field_0x168,puVar2);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_14001f3c0(local_118,L"TidalLocked");
  FUN_14034aa50(&this[0x24a].seDialogWindow_data.field_0x420,puVar2,local_118,0);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x24b].seDialogWindow_data.field_0xb8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"FlipMap");
  FUN_14034aa50(&this[0x24b].seDialogWindow_data.field_0x110,puVar2,local_118,0);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x24b].seDialogWindow_data.field_0x368,this,&LAB_1403dbb90);
  FUN_140364f10(puVar2,0);
  FUN_14001f3c0(local_118,L"Layer");
  FUN_140351e30(&this[0x24b].seDialogWindow_data.field_0x3c0,puVar2,local_118,0);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x24b].seDialogWindow_data.field_0x510,this,FUN_1403d84d0);
  *(undefined4 *)&this[0x24c].seDialogWindow_data.field_0x5c = 0xffffffff;
  FUN_140364f10(puVar2,0);
  FUN_14001f3c0(local_118,L"ModulateColor");
  FUN_140352050(&this[0x249].seDialogWindow_data.field_0x168,puVar2);
  thunk_FUN_14001b890(local_118);
  FUN_140352210(&this[0x24a].seDialogWindow_data.field_0x168,puVar2);
  FUN_140050ea0(&this[0x24a].seDialogWindow_data.field_0x2b8,this,FUN_1403d81f0,1);
  FUN_140364f70(puVar2,0x41f00000);
  FUN_14001f3c0(local_118,L"ModulateBright");
  FUN_140352280(&this[0x262].seDialogWindow_data.field_0x38,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x262].seDialogWindow_data.field_0x2a0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"Opacity");
  FUN_140352280(&this[0x25e].seDialogWindow_data.field_0x330,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            (&this[0x25e].seDialogWindow_data.offset_0x598,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"Height");
  FUN_140352280(&this[0x24d].seDialogWindow_data.field_0xc8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x24d].seDialogWindow_data.field_0x330,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"BumpHeight");
  FUN_140352280(&this[0x250].seDialogWindow_data.field_0x390,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x251].seDialogWindow_data.field_0x38,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"BumpOffset");
  FUN_140352280(&this[0x254].seDialogWindow_data.field_0x98,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x254].seDialogWindow_data.field_0x300,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"Velocity");
  FUN_140352280(&this[599].seDialogWindow_data.field_0x360,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[600].seDialogWindow_data.offset_0x8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"RotationOffset");
  FUN_140352280(&this[0x25b].seDialogWindow_data.field_0x68,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x25b].seDialogWindow_data.field_0x2d0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"Gamma");
  FUN_140352280(&this[0x265].seDialogWindow_data.field_0x300,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"Hapke");
  FUN_140352280(&this[0x269].seDialogWindow_data.offset_0x8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"SpotBright");
  FUN_140352280(&this[0x26c].seDialogWindow_data.field_0x2d0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"SpotWidth");
  FUN_140352280(&this[0x26f].seDialogWindow_data.offset_0x598,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"SpotBrightCB");
  FUN_140352280(&this[0x273].seDialogWindow_data.field_0x2a0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"SpotWidthCB");
  FUN_140352280(&this[0x276].seDialogWindow_data.field_0x568,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"SubsurfScatBright");
  FUN_140352280(&this[0x284].seDialogWindow_data.field_0x508,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"SubsurfScatPower");
  FUN_140352280(&this[0x288].seDialogWindow_data.field_0x210,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"DayAmbient");
  FUN_140352280(&this[0x281].seDialogWindow_data.field_0x240,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  FUN_14001f3c0(local_118,L"GlowBright");
  FUN_140352280(&this[0x27a].seDialogWindow_data.offset_0x270,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x27a].seDialogWindow_data.field_0x4d8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"TempMapMaxTemp");
  FUN_140352280(&this[0x27d].seDialogWindow_data.field_0x538,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x27e].seDialogWindow_data.field_0x1e0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"RingsWinter");
  FUN_140352280(&this[0x28b].seDialogWindow_data.field_0x4d8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x28c].seDialogWindow_data.field_0x180,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"Coverage");
  FUN_140352280(&this[0x28f].seDialogWindow_data.field_0x1e0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x28f].seDialogWindow_data.field_0x448,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"mainFreq");
  FUN_140352280(&this[0x292].seDialogWindow_data.field_0x4a8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x293].seDialogWindow_data.field_0x150,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"mainOctaves");
  FUN_140352280(&this[0x296].seDialogWindow_data.offset_0x1b0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x296].seDialogWindow_data.field_0x418,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"stripeZones");
  FUN_140352280(&this[0x299].seDialogWindow_data.field_0x478,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x29a].seDialogWindow_data.field_0x120,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"stripeFluct");
  FUN_140352280(&this[0x29d].seDialogWindow_data.field_0x180,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x29d].seDialogWindow_data.field_0x3e8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"stripeTwist");
  FUN_140352280(&this[0x2a0].seDialogWindow_data.field_0x448,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2a1].seDialogWindow_data.field_0xf0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"cycloneMagn");
  FUN_140352280(&this[0x2a4].seDialogWindow_data.field_0x150,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2a4].seDialogWindow_data.field_0x3b8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"cycloneFreq");
  FUN_140352280(&this[0x2a7].seDialogWindow_data.field_0x418,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2a8].seDialogWindow_data.field_0xc0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"cycloneDensity");
  FUN_140352280(&this[0x2ab].seDialogWindow_data.field_0x120,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2ab].seDialogWindow_data.field_0x388,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"cycloneOctaves");
  FUN_140352280(&this[0x2ae].seDialogWindow_data.field_0x3e8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2af].seDialogWindow_data.field_0x90,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"cycloneMagn2");
  FUN_140352280(&this[0x2b2].seDialogWindow_data.field_0xf0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2b2].seDialogWindow_data.field_0x358,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"cycloneFreq2");
  FUN_140352280(&this[0x2b5].seDialogWindow_data.field_0x3b8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2b6].seDialogWindow_data.field_0x60,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"cycloneLatitude2");
  FUN_140352280(&this[0x2b9].seDialogWindow_data.field_0xc0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2b9].seDialogWindow_data.field_0x328,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"cycloneOctaves2");
  FUN_140352280(&this[700].seDialogWindow_data.field_0x388,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2bd].seDialogWindow_data.field_0x30,this,FUN_1403db710);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_14034fd80(&this[0x217].seDialogWindow_data.field_0x2b8,puVar2,&DAT_1407f2514);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_140364f10(puVar2,0);
  iVar4 = DAT_1419b18c0;
  FUN_14001f3c0(local_118,L"Model");
  FUN_140351e30(&this[0x21a].seDialogWindow_data.field_0x2b8,puVar2,local_118,iVar4 + 1);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x21a].seDialogWindow_data.field_0x408,this,FUN_1403daa60);
  *(undefined4 *)&this[0x21a].seDialogWindow_data.field_0x514 = 0xffffffff;
  FUN_140025620(*(undefined8 *)&this[0x21a].seDialogWindow_data.field_0x508,L"None");
  iVar4 = 0;
  if (0 < DAT_1419b18c0) {
    do {
      uVar3 = FUN_140050f30(&DAT_1419b18d8,(longlong)iVar4);
      uVar3 = FUN_140255520(local_f8,uVar3);
      iVar4 = iVar4 + 1;
      FUN_14001cba0(*(longlong *)&this[0x21a].seDialogWindow_data.field_0x508 +
                    (longlong)iVar4 * 0x28,uVar3);
      thunk_FUN_14001b890(local_f8);
    } while (iVar4 < DAT_1419b18c0);
  }
  FUN_140364f10(puVar2,0);
  FUN_14001f3c0(local_118,L"Height");
  FUN_140352280(&this[0x21b].seDialogWindow_data.field_0x580,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x21c].seDialogWindow_data.field_0x228,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"Pressure");
  FUN_140352280(&this[0x21f].seDialogWindow_data.field_0x288,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x21f].seDialogWindow_data.field_0x4f0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"Density");
  FUN_140352280(&this[0x222].seDialogWindow_data.field_0x550,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x223].seDialogWindow_data.field_0x1f8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"Greenhouse");
  FUN_140352280(&this[0x226].seDialogWindow_data.offset_0x258,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x226].seDialogWindow_data.field_0x4c0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"Bright");
  FUN_140352280(&this[0x236].seDialogWindow_data.field_0x4c0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x237].seDialogWindow_data.field_0x168,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"Opacity");
  FUN_140352280(&this[0x23a].seDialogWindow_data.field_0x1c8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x23a].seDialogWindow_data.field_0x430,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"SkyLight");
  FUN_140352280(&this[0x23d].seDialogWindow_data.field_0x490,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x23e].seDialogWindow_data.field_0x138,this,FUN_1403db710);
  FUN_14001f3c0(local_118,&DAT_1406ba2e0);
  FUN_140352280(&this[0x241].seDialogWindow_data.field_0x198,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x241].seDialogWindow_data.field_0x400,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"Saturation");
  FUN_140352280(&this[0x244].seDialogWindow_data.field_0x460,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x245].seDialogWindow_data.field_0x108,this,FUN_1403db710);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_14034fd80(&this[0x218].seDialogWindow_data.field_0x2b8,puVar2,&DAT_1407f251c);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_14001f3c0(local_118,L"GlobalWindSpeed");
  FUN_140352280(&this[0x229].seDialogWindow_data.field_0x520,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x22a].seDialogWindow_data.field_0x1c8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"MinSurfaceTemp");
  FUN_140352280(&this[0x22d].seDialogWindow_data.field_0x228,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x22d].seDialogWindow_data.field_0x490,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"MaxSurfaceTemp");
  FUN_140352280(&this[0x230].seDialogWindow_data.field_0x4f0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x231].seDialogWindow_data.field_0x198,this,FUN_1403db710);
  FUN_140364f10(puVar2,0);
  iVar4 = FUN_14003acf0(&DAT_140d8acb0);
  FUN_14001f3c0(local_118,L"Vertical Profile");
  FUN_140351e30(&this[0x235].seDialogWindow_data.field_0x1f8,puVar2,local_118,iVar4 + 1);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x235].seDialogWindow_data.field_0x348,this,&LAB_1403daa30);
  *(undefined4 *)&this[0x235].seDialogWindow_data.field_0x454 = 0xffffffff;
  FUN_140025620(*(undefined8 *)&this[0x235].seDialogWindow_data.field_0x448,L"None");
  iVar4 = 0;
  if ((DAT_140d8acb8 - DAT_140d8acb0) / 0x88 != 0) {
    do {
      uVar3 = FUN_14003b860(&DAT_140d8acb0,(longlong)iVar4);
      uVar3 = FUN_140255520(local_f8,uVar3);
      iVar4 = iVar4 + 1;
      FUN_14001cba0(*(longlong *)&this[0x235].seDialogWindow_data.field_0x448 +
                    (longlong)iVar4 * 0x28,uVar3);
      thunk_FUN_14001b890(local_f8);
    } while ((ulonglong)(longlong)iVar4 < (ulonglong)((DAT_140d8acb8 - DAT_140d8acb0) / 0x88));
  }
  FUN_140364f10(puVar2,0);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_14034fd80(&this[0x2c0].seDialogWindow_data.field_0x90,puVar2,&DAT_1407f2524);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_14001f3c0(local_118,L"Height");
  FUN_140352280(&this[0x2c1].seDialogWindow_data.field_0x90,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2c1].seDialogWindow_data.field_0x2f8,this,FUN_1403e11f0);
  FUN_14001f3c0(local_118,L"NorthLat");
  FUN_140352280(&this[0x2c4].seDialogWindow_data.field_0x358,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2c5].seDialogWindow_data,this,FUN_1403e11f0);
  FUN_14001f3c0(local_118,L"NorthLon");
  FUN_140352280(&this[0x2c8].seDialogWindow_data.field_0x60,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2c8].seDialogWindow_data.field_0x2c8,this,FUN_1403e11f0);
  FUN_14001f3c0(local_118,L"NorthRadius");
  FUN_140352280(&this[0x2cb].seDialogWindow_data.field_0x328,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2cb].seDialogWindow_data.field_0x590,this,FUN_1403e11f0);
  FUN_14001f3c0(local_118,L"NorthWidth");
  FUN_140352280(&this[0x2cf].seDialogWindow_data.field_0x30,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2cf].seDialogWindow_data.field_0x298,this,FUN_1403e11f0);
  FUN_14001f3c0(local_118,L"NorthBright");
  FUN_140352280(&this[0x2d2].seDialogWindow_data.field_0x2f8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2d2].seDialogWindow_data.field_0x560,this,FUN_1403e11f0);
  FUN_14001f3c0(local_118,L"NorthFlashFreq");
  FUN_140352280(&this[0x2d6].seDialogWindow_data,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            (&this[0x2d6].seDialogWindow_data.offset_0x268,this,FUN_1403e11f0);
  FUN_14001f3c0(local_118,L"NorthMoveSpeed");
  FUN_140352280(&this[0x2d9].seDialogWindow_data.field_0x2c8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2d9].seDialogWindow_data.field_0x530,this,FUN_1403e11f0);
  FUN_14001f3c0(local_118,L"NorthRings");
  FUN_140352280(&this[0x2dc].seDialogWindow_data.field_0x590,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2dd].seDialogWindow_data.field_0x238,this,FUN_1403e11f0);
  FUN_14001f3c0(local_118,L"NorthParticles");
  FUN_140352280(&this[0x2e0].seDialogWindow_data.field_0x298,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2e0].seDialogWindow_data.field_0x500,this,FUN_1403e11f0);
  FUN_14001f3c0(local_118,L"SouthLat");
  FUN_140352280(&this[0x2e3].seDialogWindow_data.field_0x560,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2e4].seDialogWindow_data.field_0x208,this,FUN_1403e11f0);
  FUN_14001f3c0(local_118,L"SouthLon");
  FUN_140352280(&this[0x2e7].seDialogWindow_data.offset_0x268,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2e7].seDialogWindow_data.field_0x4d0,this,FUN_1403e11f0);
  FUN_14001f3c0(local_118,L"SouthRadius");
  FUN_140352280(&this[0x2ea].seDialogWindow_data.field_0x530,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2eb].seDialogWindow_data.field_0x1d8,this,FUN_1403e11f0);
  FUN_14001f3c0(local_118,L"SouthWidth");
  FUN_140352280(&this[0x2ee].seDialogWindow_data.field_0x238,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2ee].seDialogWindow_data.field_0x4a0,this,FUN_1403e11f0);
  FUN_14001f3c0(local_118,L"SouthBright");
  FUN_140352280(&this[0x2f1].seDialogWindow_data.field_0x500,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2f2].seDialogWindow_data.field_0x1a8,this,FUN_1403e11f0);
  FUN_14001f3c0(local_118,L"SouthFlashFreq");
  FUN_140352280(&this[0x2f5].seDialogWindow_data.field_0x208,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2f5].seDialogWindow_data.field_0x470,this,FUN_1403e11f0);
  FUN_14001f3c0(local_118,L"SouthMoveSpeed");
  FUN_140352280(&this[0x2f8].seDialogWindow_data.field_0x4d0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2f9].seDialogWindow_data.field_0x178,this,FUN_1403e11f0);
  FUN_14001f3c0(local_118,L"SouthRings");
  FUN_140352280(&this[0x2fc].seDialogWindow_data.field_0x1d8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x2fc].seDialogWindow_data.field_0x440,this,FUN_1403e11f0);
  FUN_14001f3c0(local_118,L"SouthParticles");
  FUN_140352280(&this[0x2ff].seDialogWindow_data.field_0x4a0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x300].seDialogWindow_data.field_0x148,this,FUN_1403e11f0);
  FUN_14001f3c0(local_118,L"TopColor");
  FUN_140352050(&this[0x303].seDialogWindow_data.field_0x1a8,puVar2);
  thunk_FUN_14001b890(local_118);
  FUN_140352210(&this[0x305].seDialogWindow_data.field_0x1a8,puVar2);
  FUN_140050ea0(&this[0x305].seDialogWindow_data.field_0x2f8,this,FUN_1403d81f0,0x28);
  FUN_140364f70(puVar2,30.0 - *(float *)&this[1].seDialogWindow_data.field_0x164);
  FUN_14001f3c0(local_118,L"BottomColor");
  FUN_140352050(&this[0x304].seDialogWindow_data.field_0x1a8,puVar2);
  thunk_FUN_14001b890(local_118);
  FUN_140352210(&this[0x305].seDialogWindow_data.field_0x460,puVar2);
  FUN_140050ea0(&this[0x305].seDialogWindow_data.offset_0x5b0,this,FUN_1403d81f0,0x29);
  FUN_140364f70(puVar2,30.0 - *(float *)&this[1].seDialogWindow_data.field_0x164);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_14034fd80(&this[0x31b].seDialogWindow_data.field_0x370,puVar2,&DAT_1407f2534);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_14001f3c0(local_118,L"Radius");
  FUN_140352280(&this[0x31c].seDialogWindow_data.field_0x370,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x31d].seDialogWindow_data.field_0x18,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"Period");
  FUN_140352280(&this[800].seDialogWindow_data.field_0x78,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[800].seDialogWindow_data.field_0x2e0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"Brightness");
  FUN_140352280(&this[0x323].seDialogWindow_data.field_0x340,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)((longlong)&this[0x323].seDialogWindow_data.offset_0x5a4 + 4),this,
             FUN_1403db710);
  FUN_14001f3c0(local_118,L"RayDensity");
  FUN_140352280(&this[0x327].seDialogWindow_data.field_0x48,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x327].seDialogWindow_data.field_0x2b0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"RayCurvature");
  FUN_140352280(&this[0x32a].seDialogWindow_data.field_0x310,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x32a].seDialogWindow_data.field_0x578,this,FUN_1403db710);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_14034fd80(&this[0x306].seDialogWindow_data.field_0x158,puVar2,&DAT_1407f252c);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_14001f3c0(local_118,L"MaxLength");
  FUN_140352280(&this[0x307].seDialogWindow_data.field_0x158,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x307].seDialogWindow_data.field_0x3c0,this,FUN_1403e11a0);
  FUN_14001f3c0(local_118,L"Particles");
  FUN_140352280(&this[0x30a].seDialogWindow_data.field_0x420,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x30b].seDialogWindow_data.field_0xc8,this,FUN_1403e11a0);
  FUN_14001f3c0(local_118,L"GasToDust");
  FUN_140352280(&this[0x30e].seDialogWindow_data.field_0x128,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x30e].seDialogWindow_data.field_0x390,this,FUN_1403e11a0);
  FUN_14001f3c0(local_118,L"GasBright");
  FUN_140352280(&this[0x311].seDialogWindow_data.field_0x3f0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x312].seDialogWindow_data.field_0x98,this,FUN_1403e11a0);
  FUN_14001f3c0(local_118,L"DustBright");
  FUN_140352280(&this[0x315].seDialogWindow_data.field_0xf8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x315].seDialogWindow_data.field_0x360,this,FUN_1403e11a0);
  FUN_14001f3c0(local_118,L"GasColor");
  FUN_140352050(&this[0x318].seDialogWindow_data.field_0x3c0,puVar2);
  thunk_FUN_14001b890(local_118);
  FUN_140352210(&this[0x31a].seDialogWindow_data.field_0x3c0,puVar2);
  FUN_140050ea0(&this[0x31a].seDialogWindow_data.field_0x510,this,FUN_1403d81f0,0x32);
  FUN_140364f70(puVar2,30.0 - *(float *)&this[1].seDialogWindow_data.field_0x164);
  FUN_14001f3c0(local_118,L"DustColor");
  FUN_140352050(&this[0x319].seDialogWindow_data.field_0x3c0,puVar2);
  thunk_FUN_14001b890(local_118);
  FUN_140352210(&this[0x31b].seDialogWindow_data.field_0xb8,puVar2);
  FUN_140050ea0(&this[0x31b].seDialogWindow_data.field_0x208,this,FUN_1403d81f0,0x33);
  FUN_140364f70(puVar2,30.0 - *(float *)&this[1].seDialogWindow_data.field_0x164);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_14034fd80(&this[0x32e].seDialogWindow_data.field_0x18,puVar2,&DAT_1407f253c);
  FUN_140364f90(puVar2,0x3f800000);
  FUN_14001f3c0(local_118,L"InnerRadius");
  FUN_140352280(&this[0x32f].seDialogWindow_data.field_0x18,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            (&this[0x32f].seDialogWindow_data.offset_0x280,this,FUN_1403db710);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x32f].seDialogWindow_data.field_0x170,this,&LAB_1403e1180);
  FUN_14001f3c0(local_118,L"OuterRadius");
  FUN_140352280(&this[0x332].seDialogWindow_data.field_0x2e0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x332].seDialogWindow_data.field_0x548,this,FUN_1403db710);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x332].seDialogWindow_data.field_0x438,this,&LAB_1403e1180);
  FUN_140364e70(puVar2);
  FUN_14001f3c0(local_118,L"EdgeRadius");
  FUN_140352280((undefined1 *)((longlong)&this[0x335].seDialogWindow_data.offset_0x5a4 + 4),puVar2,
                local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x336].seDialogWindow_data.offset_0x250,this,FUN_1403db710);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x336].seDialogWindow_data.field_0x140,this,&LAB_1403e1180);
  FUN_14001f3c0(local_118,L"MeanRadius");
  FUN_140352280(&this[0x339].seDialogWindow_data.field_0x2b0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x339].seDialogWindow_data.field_0x518,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"Thickness");
  FUN_140352280(&this[0x33c].seDialogWindow_data.field_0x578,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x33d].seDialogWindow_data.field_0x220,this,FUN_1403db710);
  FUN_140364ea0(puVar2);
  FUN_14001f3c0(local_118,L"InnerThickness");
  FUN_140352280(&this[0x340].seDialogWindow_data.offset_0x280,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x340].seDialogWindow_data.field_0x4e8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"OuterThickness");
  FUN_140352280(&this[0x343].seDialogWindow_data.field_0x548,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x344].seDialogWindow_data.field_0x1f0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"ThicknessPow");
  FUN_140352280(&this[0x39b].seDialogWindow_data.field_0x10,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            (&this[0x39b].seDialogWindow_data.offset_0x278,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"Brightness");
  FUN_140352280(&this[0x35f].seDialogWindow_data.field_0x488,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x360].seDialogWindow_data.field_0x130,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"Density");
  FUN_140352280(&this[0x358].seDialogWindow_data.field_0x4b8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x359].seDialogWindow_data.field_0x160,this,&LAB_1403dba30);
  FUN_140364e70(puVar2);
  FUN_14001f3c0(local_118,L"TwistMagn");
  FUN_140352280(&this[0x39e].seDialogWindow_data.field_0x2d8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x39e].seDialogWindow_data.field_0x540,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"DetailScaleR");
  FUN_140352280(&this[0x3a1].seDialogWindow_data.offset_0x5a0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3a2].seDialogWindow_data.field_0x248,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"DetailScaleV");
  FUN_140352280(&this[0x3a5].seDialogWindow_data.field_0x2a8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3a5].seDialogWindow_data.field_0x510,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"OctaveDistortionX");
  FUN_140352280(&this[0x3a9].seDialogWindow_data.offset_0x260,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3a9].seDialogWindow_data.field_0x4c8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"OctaveDistortionY");
  FUN_140352280(&this[0x3ac].seDialogWindow_data.field_0x528,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3ad].seDialogWindow_data.field_0x1d0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"OctaveDistortionZ");
  FUN_140352280(&this[0x3b0].seDialogWindow_data.field_0x230,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3b0].seDialogWindow_data.field_0x498,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"OctaveScale");
  FUN_140352280(&this[0x3b3].seDialogWindow_data.field_0x4f8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3b4].seDialogWindow_data.field_0x1a0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"DiskNoiseContrast");
  FUN_140352280(&this[0x3b7].seDialogWindow_data.field_0x200,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3b7].seDialogWindow_data.field_0x468,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"DiskTempContrast");
  FUN_140352280(&this[0x3ba].seDialogWindow_data.field_0x4c8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3bb].seDialogWindow_data.field_0x170,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"DiskOuterSpin");
  FUN_140352280(&this[0x3be].seDialogWindow_data.field_0x1d0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3be].seDialogWindow_data.field_0x438,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"AccretionRate");
  FUN_140352280(&this[0x38d].seDialogWindow_data.field_0x70,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x38d].seDialogWindow_data.field_0x2d8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"Luminosity");
  FUN_140352280(&this[0x390].seDialogWindow_data.field_0x338,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x390].seDialogWindow_data.offset_0x5a0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"LuminosityBol");
  FUN_140352280(&this[0x394].seDialogWindow_data.field_0x40,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x394].seDialogWindow_data.field_0x2a8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"Temperature");
  FUN_140352280(&this[0x397].seDialogWindow_data.field_0x308,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x397].seDialogWindow_data.field_0x570,this,&LAB_1403dbb30);
  FUN_140364f90(puVar2,0x3f000000);
  FUN_14001f3c0(local_118,L"Link disk and jet properties");
  FUN_14034aa50(&this[0x3a8].seDialogWindow_data.field_0x570,puVar2,local_118,0);
  thunk_FUN_14001b890(local_118);
  puVar14 = &this[0x3a9].seDialogWindow_data.field_0x238;
  *puVar14 = *puVar14 | 4;
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3a9].seDialogWindow_data.field_0x208,this,FUN_1403db990);
  FUN_140364f90(puVar2,0x3f000000);
  FUN_14001f3c0(local_118,L"JetVelocity");
  FUN_140352280(&this[0x3c1].seDialogWindow_data.field_0x498,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3c2].seDialogWindow_data.field_0x140,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"JetLength");
  FUN_140352280(&this[0x3c5].seDialogWindow_data.field_0x1a0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3c5].seDialogWindow_data.field_0x408,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"JetStartRadius");
  FUN_140352280(&this[0x3c8].seDialogWindow_data.field_0x468,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3c9].seDialogWindow_data.field_0x110,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"JetEndRadius");
  FUN_140352280(&this[0x3cc].seDialogWindow_data.field_0x170,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3cc].seDialogWindow_data.field_0x3d8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"JetStartTemp");
  FUN_140352280(&this[0x3cf].seDialogWindow_data.field_0x438,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3d0].seDialogWindow_data.field_0xe0,this,&LAB_1403dbad0);
  FUN_14001f3c0(local_118,L"JetEndTemp");
  FUN_140352280(&this[0x3d3].seDialogWindow_data.field_0x140,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3d3].seDialogWindow_data.field_0x3a8,this,&LAB_1403dba70);
  FUN_14001f3c0(local_118,L"JetDistortion");
  FUN_140352280(&this[0x3d6].seDialogWindow_data.field_0x408,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3d7].seDialogWindow_data.field_0xb0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"JetThickness");
  FUN_140352280(&this[0x3da].seDialogWindow_data.field_0x110,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3da].seDialogWindow_data.field_0x378,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"JetBrightness");
  FUN_140352280(&this[0x3e1].seDialogWindow_data.field_0xe0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3e1].seDialogWindow_data.field_0x348,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"JetDensity");
  FUN_140352280(&this[0x3dd].seDialogWindow_data.field_0x3d8,puVar2,local_118,3);
  FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3de].seDialogWindow_data.field_0x80,this,&LAB_1403db9f0);
  fVar16 = *(float *)&this[1].seDialogWindow_data.field_0x164;
  *(float *)&this[1].seDialogWindow_data.field_0x16c =
       ((fVar16 + 20.0) - fVar16) + fVar16 + *(float *)&this[1].seDialogWindow_data.field_0x16c;
  FUN_14001f3c0(local_118,L"LightingBright");
  FUN_140352280(&this[0x3e4].seDialogWindow_data.field_0x3a8,puVar2,local_118,3);
  FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3e5].seDialogWindow_data.field_0x50,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"ShadowContrast");
  FUN_140352280(&this[1000].seDialogWindow_data.field_0xb0,puVar2,local_118,3);
  FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[1000].seDialogWindow_data.field_0x318,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"ShadowLength");
  FUN_140352280(&this[0x3eb].seDialogWindow_data.field_0x378,puVar2,local_118,3);
  FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x3ec].seDialogWindow_data.field_0x20,this,FUN_1403db710);
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x168 = DAT_14080b520;
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x16c = DAT_14080b50c;
  FUN_14001f3c0(local_118,L"Opacity");
  FUN_140352280(&this[0x35c].seDialogWindow_data.field_0x1c0,puVar2,local_118,3);
  FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x35c].seDialogWindow_data.field_0x428,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"SelfShadow");
  FUN_140352280(&this[0x351].seDialogWindow_data.field_0x4e8,puVar2,local_118,3);
  FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x352].seDialogWindow_data.field_0x190,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"PlanetShadow");
  FUN_140352280(&this[0x355].seDialogWindow_data.field_0x1f0,puVar2,local_118,3);
  FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x355].seDialogWindow_data.field_0x458,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"RocksMaxSize");
  FUN_140352280(&this[0x347].seDialogWindow_data.offset_0x250,puVar2,local_118,3);
  FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x347].seDialogWindow_data.field_0x4b8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"RocksSpacing");
  FUN_140352280(&this[0x34a].seDialogWindow_data.field_0x518,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x34b].seDialogWindow_data.field_0x1c0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"DustDrawDist");
  FUN_140352280(&this[0x34e].seDialogWindow_data.field_0x220,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x34e].seDialogWindow_data.field_0x488,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"FrontBright");
  FUN_140352280(&this[0x363].seDialogWindow_data.field_0x190,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x363].seDialogWindow_data.field_0x3f8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"BackBright");
  FUN_140352280(&this[0x366].seDialogWindow_data.field_0x458,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x367].seDialogWindow_data.field_0x100,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"Hapke");
  FUN_140352280(&this[0x36a].seDialogWindow_data.field_0x160,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x36a].seDialogWindow_data.field_0x3c8,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"SpotBright");
  FUN_140352280(&this[0x36d].seDialogWindow_data.field_0x428,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x36e].seDialogWindow_data.field_0xd0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"SpotWidth");
  FUN_140352280(&this[0x371].seDialogWindow_data.field_0x130,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x371].seDialogWindow_data.field_0x398,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"SpotBrightCB");
  FUN_140352280(&this[0x374].seDialogWindow_data.field_0x3f8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x375].seDialogWindow_data.field_0xa0,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"SpotWidthCB");
  FUN_140352280(&this[0x378].seDialogWindow_data.field_0x100,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x378].seDialogWindow_data.field_0x368,this,FUN_1403db710);
  FUN_14001f3c0(local_118,L"frequency");
  FUN_140352280(&this[0x37b].seDialogWindow_data.field_0x3c8,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x37c].seDialogWindow_data.field_0x70,this,FUN_1403db710);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x37b].seDialogWindow_data.field_0x520,this,&LAB_1403e1180);
  FUN_14001f3c0(local_118,L"densityScale");
  FUN_140352280(&this[0x37f].seDialogWindow_data.field_0xd0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x37f].seDialogWindow_data.field_0x338,this,FUN_1403db710);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x37f].seDialogWindow_data.field_0x228,this,&LAB_1403e1180);
  FUN_14001f3c0(local_118,L"densityOffset");
  FUN_140352280(&this[0x382].seDialogWindow_data.field_0x398,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[899].seDialogWindow_data.field_0x40,this,FUN_1403db710);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x382].seDialogWindow_data.field_0x4f0,this,&LAB_1403e1180);
  FUN_14001f3c0(local_118,L"densityPower");
  FUN_140352280(&this[0x389].seDialogWindow_data.field_0x368,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x38a].seDialogWindow_data.field_0x10,this,FUN_1403db710);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x389].seDialogWindow_data.field_0x4c0,this,&LAB_1403e1180);
  FUN_14001f3c0(local_118,L"colorContrast");
  FUN_140352280(&this[0x386].seDialogWindow_data.field_0xa0,puVar2,local_118,3);
  thunk_FUN_14001b890(local_118);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x386].seDialogWindow_data.field_0x308,this,FUN_1403db710);
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>::
  seContainer<sePlanetEditor,void_(__cdecl_sePlanetEditor::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&this[0x386].seDialogWindow_data.field_0x1f8,this,&LAB_1403e1180);
  local_118[0] = L"FrontColor";
  local_118[1] = L"BackThickColor";
  local_118[2] = L"BackIceColor";
  local_118[3] = L"BackDustColor";
  ppwVar12 = local_118;
  plVar6 = (longlong *)&this[0x3f3].seDialogWindow_data.field_0x168;
  puVar14 = &this[0x3ef].seDialogWindow_data.field_0x80;
  do {
    FUN_14001f3c0(local_f8,*ppwVar12);
    FUN_140352050(puVar14,puVar2);
    FUN_14001b890(local_f8);
    if (*plVar6 == 0) {
      *plVar6 = (longlong)puVar2;
      FUN_140362dc0(puVar2,plVar6 + -0x1d);
    }
    FUN_1403629f0(plVar6 + -0x1d,0);
    FUN_140050ea0(plVar6 + 0xd,this,FUN_1403d81f0,iVar15 + 100);
    iVar15 = iVar15 + 1;
    puVar14 = puVar14 + 0x5c0;
    ppwVar12 = ppwVar12 + 1;
    plVar6 = plVar6 + 0x57;
  } while (iVar15 < 4);
  *(float *)&this[1].seDialogWindow_data.field_0x16c =
       *(float *)&this[1].seDialogWindow_data.field_0x164 + 120.0 +
       *(float *)&this[1].seDialogWindow_data.field_0x16c;
  FUN_14035b5d0(puVar2,*(undefined4 *)&this[1].seDialogWindow_data.field_0x240);
  (**(code **)(*(longlong *)&this[1].seDialogWindow_data.field_0x88 + 0x98))(puVar2);
  (**(code **)(*(longlong *)&this[1].seDialogWindow_data.field_0x88 + 0x78))(puVar2,0);
  return;
}



/* 1403e9d90  sePlanetEditor::~sePlanetEditor  size=5912 */

/* [analysis] engine; 5912 bytes, 1034 instrs, 34 branches; api: FUN_14014aa00; callers: 1, callees:
   9 */

void __thiscall sePlanetEditor::~sePlanetEditor(sePlanetEditor *this)

{
  undefined1 *puVar1;
  undefined4 *this_00;
  longlong lVar2;
  
  this->vftablePtr = &vftable;
  _eh_vector_destructor_iterator_
            (&this[0x3f3].seDialogWindow_data.field_0x80,0x2b8,4,seColorBar::~seColorBar);
  _eh_vector_destructor_iterator_
            (&this[0x3ef].seDialogWindow_data.field_0x80,0x5c0,4,seLabel::~seLabel);
  seSlider::~seSlider((seSlider *)&this[0x3eb].seDialogWindow_data.field_0x378);
  seSlider::~seSlider((seSlider *)&this[1000].seDialogWindow_data.field_0xb0);
  seSlider::~seSlider((seSlider *)&this[0x3e4].seDialogWindow_data.field_0x3a8);
  seSlider::~seSlider((seSlider *)&this[0x3e1].seDialogWindow_data.field_0xe0);
  seSlider::~seSlider((seSlider *)&this[0x3dd].seDialogWindow_data.field_0x3d8);
  seSlider::~seSlider((seSlider *)&this[0x3da].seDialogWindow_data.field_0x110);
  seSlider::~seSlider((seSlider *)&this[0x3d6].seDialogWindow_data.field_0x408);
  seSlider::~seSlider((seSlider *)&this[0x3d3].seDialogWindow_data.field_0x140);
  seSlider::~seSlider((seSlider *)&this[0x3cf].seDialogWindow_data.field_0x438);
  seSlider::~seSlider((seSlider *)&this[0x3cc].seDialogWindow_data.field_0x170);
  seSlider::~seSlider((seSlider *)&this[0x3c8].seDialogWindow_data.field_0x468);
  seSlider::~seSlider((seSlider *)&this[0x3c5].seDialogWindow_data.field_0x1a0);
  seSlider::~seSlider((seSlider *)&this[0x3c1].seDialogWindow_data.field_0x498);
  seSlider::~seSlider((seSlider *)&this[0x3be].seDialogWindow_data.field_0x1d0);
  seSlider::~seSlider((seSlider *)&this[0x3ba].seDialogWindow_data.field_0x4c8);
  seSlider::~seSlider((seSlider *)&this[0x3b7].seDialogWindow_data.field_0x200);
  seSlider::~seSlider((seSlider *)&this[0x3b3].seDialogWindow_data.field_0x4f8);
  seSlider::~seSlider((seSlider *)&this[0x3b0].seDialogWindow_data.field_0x230);
  seSlider::~seSlider((seSlider *)&this[0x3ac].seDialogWindow_data.field_0x528);
  seSlider::~seSlider((seSlider *)&this[0x3a9].seDialogWindow_data.offset_0x260);
                    /* inlined destructor: seCheckBox::~seCheckBox */
  *(seCheckBox_vftable **)&this[0x3a8].seDialogWindow_data.field_0x570 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x3a9].seDialogWindow_data.field_0x210);
  lVar2 = *(longlong *)&this[0x3a9].seDialogWindow_data.field_0x208;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x3a8].seDialogWindow_data.field_0x570);
  seSlider::~seSlider((seSlider *)&this[0x3a5].seDialogWindow_data.field_0x2a8);
  seSlider::~seSlider((seSlider *)&this[0x3a1].seDialogWindow_data.offset_0x5a0);
  seSlider::~seSlider((seSlider *)&this[0x39e].seDialogWindow_data.field_0x2d8);
  seSlider::~seSlider((seSlider *)&this[0x39b].seDialogWindow_data.field_0x10);
  seSlider::~seSlider((seSlider *)&this[0x397].seDialogWindow_data.field_0x308);
  seSlider::~seSlider((seSlider *)&this[0x394].seDialogWindow_data.field_0x40);
  seSlider::~seSlider((seSlider *)&this[0x390].seDialogWindow_data.field_0x338);
  seSlider::~seSlider((seSlider *)&this[0x38d].seDialogWindow_data.field_0x70);
  seSlider::~seSlider((seSlider *)&this[0x389].seDialogWindow_data.field_0x368);
  seSlider::~seSlider((seSlider *)&this[0x386].seDialogWindow_data.field_0xa0);
  seSlider::~seSlider((seSlider *)&this[0x382].seDialogWindow_data.field_0x398);
  seSlider::~seSlider((seSlider *)&this[0x37f].seDialogWindow_data.field_0xd0);
  seSlider::~seSlider((seSlider *)&this[0x37b].seDialogWindow_data.field_0x3c8);
  seSlider::~seSlider((seSlider *)&this[0x378].seDialogWindow_data.field_0x100);
  seSlider::~seSlider((seSlider *)&this[0x374].seDialogWindow_data.field_0x3f8);
  seSlider::~seSlider((seSlider *)&this[0x371].seDialogWindow_data.field_0x130);
  seSlider::~seSlider((seSlider *)&this[0x36d].seDialogWindow_data.field_0x428);
  seSlider::~seSlider((seSlider *)&this[0x36a].seDialogWindow_data.field_0x160);
  seSlider::~seSlider((seSlider *)&this[0x366].seDialogWindow_data.field_0x458);
  seSlider::~seSlider((seSlider *)&this[0x363].seDialogWindow_data.field_0x190);
  seSlider::~seSlider((seSlider *)&this[0x35f].seDialogWindow_data.field_0x488);
  seSlider::~seSlider((seSlider *)&this[0x35c].seDialogWindow_data.field_0x1c0);
  seSlider::~seSlider((seSlider *)&this[0x358].seDialogWindow_data.field_0x4b8);
  seSlider::~seSlider((seSlider *)&this[0x355].seDialogWindow_data.field_0x1f0);
  seSlider::~seSlider((seSlider *)&this[0x351].seDialogWindow_data.field_0x4e8);
  seSlider::~seSlider((seSlider *)&this[0x34e].seDialogWindow_data.field_0x220);
  seSlider::~seSlider((seSlider *)&this[0x34a].seDialogWindow_data.field_0x518);
  seSlider::~seSlider((seSlider *)&this[0x347].seDialogWindow_data.offset_0x250);
  seSlider::~seSlider((seSlider *)&this[0x343].seDialogWindow_data.field_0x548);
  seSlider::~seSlider((seSlider *)&this[0x340].seDialogWindow_data.offset_0x280);
  seSlider::~seSlider((seSlider *)&this[0x33c].seDialogWindow_data.field_0x578);
  seSlider::~seSlider((seSlider *)&this[0x339].seDialogWindow_data.field_0x2b0);
  seSlider::~seSlider((seSlider *)((longlong)&this[0x335].seDialogWindow_data.offset_0x5a4 + 4));
  seSlider::~seSlider((seSlider *)&this[0x332].seDialogWindow_data.field_0x2e0);
  seSlider::~seSlider((seSlider *)&this[0x32f].seDialogWindow_data.field_0x18);
  seLabel::~seLabel((seLabel *)&this[0x32e].seDialogWindow_data.field_0x18);
  seSlider::~seSlider((seSlider *)&this[0x32a].seDialogWindow_data.field_0x310);
  seSlider::~seSlider((seSlider *)&this[0x327].seDialogWindow_data.field_0x48);
  seSlider::~seSlider((seSlider *)&this[0x323].seDialogWindow_data.field_0x340);
  seSlider::~seSlider((seSlider *)&this[800].seDialogWindow_data.field_0x78);
  seSlider::~seSlider((seSlider *)&this[0x31c].seDialogWindow_data.field_0x370);
  seLabel::~seLabel((seLabel *)&this[0x31b].seDialogWindow_data.field_0x370);
  puVar1 = &this[0x31b].seDialogWindow_data.field_0xb8;
                    /* inlined destructor: seColorBar::~seColorBar */
  *(seColorBar_vftable **)puVar1 = &seColorBar::vftable;
  seWidget::~seWidget((seWidget *)puVar1);
  puVar1 = &this[0x31a].seDialogWindow_data.field_0x3c0;
  *(seColorBar_vftable **)puVar1 = &seColorBar::vftable;
  seWidget::~seWidget((seWidget *)puVar1);
  seLabel::~seLabel((seLabel *)&this[0x319].seDialogWindow_data.field_0x3c0);
  seLabel::~seLabel((seLabel *)&this[0x318].seDialogWindow_data.field_0x3c0);
  seSlider::~seSlider((seSlider *)&this[0x315].seDialogWindow_data.field_0xf8);
  seSlider::~seSlider((seSlider *)&this[0x311].seDialogWindow_data.field_0x3f0);
  seSlider::~seSlider((seSlider *)&this[0x30e].seDialogWindow_data.field_0x128);
  seSlider::~seSlider((seSlider *)&this[0x30a].seDialogWindow_data.field_0x420);
  seSlider::~seSlider((seSlider *)&this[0x307].seDialogWindow_data.field_0x158);
  seLabel::~seLabel((seLabel *)&this[0x306].seDialogWindow_data.field_0x158);
  puVar1 = &this[0x305].seDialogWindow_data.field_0x460;
  *(seColorBar_vftable **)puVar1 = &seColorBar::vftable;
  seWidget::~seWidget((seWidget *)puVar1);
  puVar1 = &this[0x305].seDialogWindow_data.field_0x1a8;
  *(seColorBar_vftable **)puVar1 = &seColorBar::vftable;
  seWidget::~seWidget((seWidget *)puVar1);
  seLabel::~seLabel((seLabel *)&this[0x304].seDialogWindow_data.field_0x1a8);
  seLabel::~seLabel((seLabel *)&this[0x303].seDialogWindow_data.field_0x1a8);
  seSlider::~seSlider((seSlider *)&this[0x2ff].seDialogWindow_data.field_0x4a0);
  seSlider::~seSlider((seSlider *)&this[0x2fc].seDialogWindow_data.field_0x1d8);
  seSlider::~seSlider((seSlider *)&this[0x2f8].seDialogWindow_data.field_0x4d0);
  seSlider::~seSlider((seSlider *)&this[0x2f5].seDialogWindow_data.field_0x208);
  seSlider::~seSlider((seSlider *)&this[0x2f1].seDialogWindow_data.field_0x500);
  seSlider::~seSlider((seSlider *)&this[0x2ee].seDialogWindow_data.field_0x238);
  seSlider::~seSlider((seSlider *)&this[0x2ea].seDialogWindow_data.field_0x530);
  seSlider::~seSlider((seSlider *)&this[0x2e7].seDialogWindow_data.offset_0x268);
  seSlider::~seSlider((seSlider *)&this[0x2e3].seDialogWindow_data.field_0x560);
  seSlider::~seSlider((seSlider *)&this[0x2e0].seDialogWindow_data.field_0x298);
  seSlider::~seSlider((seSlider *)&this[0x2dc].seDialogWindow_data.field_0x590);
  seSlider::~seSlider((seSlider *)&this[0x2d9].seDialogWindow_data.field_0x2c8);
  seSlider::~seSlider((seSlider *)&this[0x2d6].seDialogWindow_data);
  seSlider::~seSlider((seSlider *)&this[0x2d2].seDialogWindow_data.field_0x2f8);
  seSlider::~seSlider((seSlider *)&this[0x2cf].seDialogWindow_data.field_0x30);
  seSlider::~seSlider((seSlider *)&this[0x2cb].seDialogWindow_data.field_0x328);
  seSlider::~seSlider((seSlider *)&this[0x2c8].seDialogWindow_data.field_0x60);
  seSlider::~seSlider((seSlider *)&this[0x2c4].seDialogWindow_data.field_0x358);
  seSlider::~seSlider((seSlider *)&this[0x2c1].seDialogWindow_data.field_0x90);
  seLabel::~seLabel((seLabel *)&this[0x2c0].seDialogWindow_data.field_0x90);
  seSlider::~seSlider((seSlider *)&this[700].seDialogWindow_data.field_0x388);
  seSlider::~seSlider((seSlider *)&this[0x2b9].seDialogWindow_data.field_0xc0);
  seSlider::~seSlider((seSlider *)&this[0x2b5].seDialogWindow_data.field_0x3b8);
  seSlider::~seSlider((seSlider *)&this[0x2b2].seDialogWindow_data.field_0xf0);
  seSlider::~seSlider((seSlider *)&this[0x2ae].seDialogWindow_data.field_0x3e8);
  seSlider::~seSlider((seSlider *)&this[0x2ab].seDialogWindow_data.field_0x120);
  seSlider::~seSlider((seSlider *)&this[0x2a7].seDialogWindow_data.field_0x418);
  seSlider::~seSlider((seSlider *)&this[0x2a4].seDialogWindow_data.field_0x150);
  seSlider::~seSlider((seSlider *)&this[0x2a0].seDialogWindow_data.field_0x448);
  seSlider::~seSlider((seSlider *)&this[0x29d].seDialogWindow_data.field_0x180);
  seSlider::~seSlider((seSlider *)&this[0x299].seDialogWindow_data.field_0x478);
  seSlider::~seSlider((seSlider *)&this[0x296].seDialogWindow_data.offset_0x1b0);
  seSlider::~seSlider((seSlider *)&this[0x292].seDialogWindow_data.field_0x4a8);
  seSlider::~seSlider((seSlider *)&this[0x28f].seDialogWindow_data.field_0x1e0);
  seSlider::~seSlider((seSlider *)&this[0x28b].seDialogWindow_data.field_0x4d8);
  seSlider::~seSlider((seSlider *)&this[0x288].seDialogWindow_data.field_0x210);
  seSlider::~seSlider((seSlider *)&this[0x284].seDialogWindow_data.field_0x508);
  seSlider::~seSlider((seSlider *)&this[0x281].seDialogWindow_data.field_0x240);
  seSlider::~seSlider((seSlider *)&this[0x27d].seDialogWindow_data.field_0x538);
  seSlider::~seSlider((seSlider *)&this[0x27a].seDialogWindow_data.offset_0x270);
  seSlider::~seSlider((seSlider *)&this[0x276].seDialogWindow_data.field_0x568);
  seSlider::~seSlider((seSlider *)&this[0x273].seDialogWindow_data.field_0x2a0);
  seSlider::~seSlider((seSlider *)&this[0x26f].seDialogWindow_data.offset_0x598);
  seSlider::~seSlider((seSlider *)&this[0x26c].seDialogWindow_data.field_0x2d0);
  seSlider::~seSlider((seSlider *)&this[0x269].seDialogWindow_data.offset_0x8);
  seSlider::~seSlider((seSlider *)&this[0x265].seDialogWindow_data.field_0x300);
  seSlider::~seSlider((seSlider *)&this[0x262].seDialogWindow_data.field_0x38);
  seSlider::~seSlider((seSlider *)&this[0x25e].seDialogWindow_data.field_0x330);
  seSlider::~seSlider((seSlider *)&this[0x25b].seDialogWindow_data.field_0x68);
  seSlider::~seSlider((seSlider *)&this[599].seDialogWindow_data.field_0x360);
  seSlider::~seSlider((seSlider *)&this[0x254].seDialogWindow_data.field_0x98);
  seSlider::~seSlider((seSlider *)&this[0x250].seDialogWindow_data.field_0x390);
  seSlider::~seSlider((seSlider *)&this[0x24d].seDialogWindow_data.field_0xc8);
  seListBox::~seListBox((seListBox *)&this[0x24b].seDialogWindow_data.field_0x3c0);
  *(seCheckBox_vftable **)&this[0x24b].seDialogWindow_data.field_0x110 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x24b].seDialogWindow_data.field_0x370);
  lVar2 = *(longlong *)&this[0x24b].seDialogWindow_data.field_0x368;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x24b].seDialogWindow_data.field_0x110);
  *(seCheckBox_vftable **)&this[0x24a].seDialogWindow_data.field_0x420 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x24b].seDialogWindow_data.field_0xc0);
  lVar2 = *(longlong *)&this[0x24b].seDialogWindow_data.field_0xb8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x24a].seDialogWindow_data.field_0x420);
  puVar1 = &this[0x24a].seDialogWindow_data.field_0x168;
  *(seColorBar_vftable **)puVar1 = &seColorBar::vftable;
  seWidget::~seWidget((seWidget *)puVar1);
  seLabel::~seLabel((seLabel *)&this[0x249].seDialogWindow_data.field_0x168);
  seLabel::~seLabel((seLabel *)&this[0x248].seDialogWindow_data.field_0x168);
  seSlider::~seSlider((seSlider *)&this[0x244].seDialogWindow_data.field_0x460);
  seSlider::~seSlider((seSlider *)&this[0x241].seDialogWindow_data.field_0x198);
  seSlider::~seSlider((seSlider *)&this[0x23d].seDialogWindow_data.field_0x490);
  seSlider::~seSlider((seSlider *)&this[0x23a].seDialogWindow_data.field_0x1c8);
  seSlider::~seSlider((seSlider *)&this[0x236].seDialogWindow_data.field_0x4c0);
  seListBox::~seListBox((seListBox *)&this[0x235].seDialogWindow_data.field_0x1f8);
  seLabel::~seLabel((seLabel *)&this[0x234].seDialogWindow_data.field_0x1f8);
  seSlider::~seSlider((seSlider *)&this[0x230].seDialogWindow_data.field_0x4f0);
  seSlider::~seSlider((seSlider *)&this[0x22d].seDialogWindow_data.field_0x228);
  seSlider::~seSlider((seSlider *)&this[0x229].seDialogWindow_data.field_0x520);
  seSlider::~seSlider((seSlider *)&this[0x226].seDialogWindow_data.offset_0x258);
  seSlider::~seSlider((seSlider *)&this[0x222].seDialogWindow_data.field_0x550);
  seSlider::~seSlider((seSlider *)&this[0x21f].seDialogWindow_data.field_0x288);
  seSlider::~seSlider((seSlider *)&this[0x21b].seDialogWindow_data.field_0x580);
  seListBox::~seListBox((seListBox *)&this[0x21a].seDialogWindow_data.field_0x2b8);
  seLabel::~seLabel((seLabel *)&this[0x219].seDialogWindow_data.field_0x2b8);
  seLabel::~seLabel((seLabel *)&this[0x218].seDialogWindow_data.field_0x2b8);
  seLabel::~seLabel((seLabel *)&this[0x217].seDialogWindow_data.field_0x2b8);
  seSlider::~seSlider((seSlider *)&this[0x213].seDialogWindow_data.offset_0x5b0);
  seSlider::~seSlider((seSlider *)&this[0x210].seDialogWindow_data.field_0x2e8);
  seSlider::~seSlider((seSlider *)&this[0x20d].seDialogWindow_data.field_0x20);
  seSlider::~seSlider((seSlider *)&this[0x209].seDialogWindow_data.field_0x318);
  seSlider::~seSlider((seSlider *)&this[0x206].seDialogWindow_data.field_0x50);
  seSlider::~seSlider((seSlider *)&this[0x202].seDialogWindow_data.field_0x348);
  seSlider::~seSlider((seSlider *)&this[0x1ff].seDialogWindow_data.field_0x80);
  seSlider::~seSlider((seSlider *)&this[0x1fb].seDialogWindow_data.field_0x378);
  seSlider::~seSlider((seSlider *)&this[0x1f8].seDialogWindow_data.field_0xb0);
  seSlider::~seSlider((seSlider *)&this[500].seDialogWindow_data.field_0x3a8);
  seSlider::~seSlider((seSlider *)&this[0x1f1].seDialogWindow_data.field_0xe0);
  seSlider::~seSlider((seSlider *)&this[0x1ed].seDialogWindow_data.field_0x3d8);
  seSlider::~seSlider((seSlider *)&this[0x1ea].seDialogWindow_data.field_0x110);
  seSlider::~seSlider((seSlider *)&this[0x1e6].seDialogWindow_data.field_0x408);
  seSlider::~seSlider((seSlider *)&this[0x1e3].seDialogWindow_data.field_0x140);
  seSlider::~seSlider((seSlider *)&this[0x1df].seDialogWindow_data.field_0x438);
  seSlider::~seSlider((seSlider *)&this[0x1dc].seDialogWindow_data.field_0x170);
  seSlider::~seSlider((seSlider *)&this[0x1d8].seDialogWindow_data.field_0x468);
  seSlider::~seSlider((seSlider *)&this[0x1d5].seDialogWindow_data.field_0x1a0);
  seSlider::~seSlider((seSlider *)&this[0x1d1].seDialogWindow_data.field_0x498);
  seSlider::~seSlider((seSlider *)&this[0x1ce].seDialogWindow_data.field_0x1d0);
  seSlider::~seSlider((seSlider *)&this[0x1ca].seDialogWindow_data.field_0x4c8);
  seSlider::~seSlider((seSlider *)&this[0x1c7].seDialogWindow_data.field_0x200);
  seSlider::~seSlider((seSlider *)&this[0x1c3].seDialogWindow_data.field_0x4f8);
  seSlider::~seSlider((seSlider *)&this[0x1c0].seDialogWindow_data.field_0x230);
  seSlider::~seSlider((seSlider *)&this[0x1bc].seDialogWindow_data.field_0x528);
  seSlider::~seSlider((seSlider *)&this[0x1b9].seDialogWindow_data.offset_0x260);
  seSlider::~seSlider((seSlider *)&this[0x1b5].seDialogWindow_data.field_0x558);
  seSlider::~seSlider((seSlider *)&this[0x1b2].seDialogWindow_data.field_0x290);
  seSlider::~seSlider((seSlider *)&this[0x1ae].seDialogWindow_data.field_0x588);
  seSlider::~seSlider((seSlider *)&this[0x1ab].seDialogWindow_data.field_0x2c0);
  seSlider::~seSlider((seSlider *)(this + 0x1a8));
  seSlider::~seSlider((seSlider *)&this[0x1a4].seDialogWindow_data.field_0x2f0);
  seSlider::~seSlider((seSlider *)&this[0x1a1].seDialogWindow_data.field_0x28);
  seSlider::~seSlider((seSlider *)&this[0x19d].seDialogWindow_data.field_0x320);
  seSlider::~seSlider((seSlider *)&this[0x19a].seDialogWindow_data.field_0x58);
  seSlider::~seSlider((seSlider *)&this[0x196].seDialogWindow_data.field_0x350);
  seSlider::~seSlider((seSlider *)&this[0x193].seDialogWindow_data.field_0x88);
  seSlider::~seSlider((seSlider *)&this[399].seDialogWindow_data.field_0x380);
  seSlider::~seSlider((seSlider *)&this[0x18c].seDialogWindow_data.field_0xb8);
  seSlider::~seSlider((seSlider *)&this[0x188].seDialogWindow_data.field_0x3b0);
  seSlider::~seSlider((seSlider *)&this[0x185].seDialogWindow_data.field_0xe8);
  seSlider::~seSlider((seSlider *)&this[0x181].seDialogWindow_data.field_0x3e0);
  seSlider::~seSlider((seSlider *)&this[0x17e].seDialogWindow_data.offset_0x118);
  seSlider::~seSlider((seSlider *)&this[0x17a].seDialogWindow_data.field_0x410);
  seSlider::~seSlider((seSlider *)&this[0x177].seDialogWindow_data.field_0x148);
  seSlider::~seSlider((seSlider *)&this[0x173].seDialogWindow_data.field_0x440);
  seSlider::~seSlider((seSlider *)&this[0x170].seDialogWindow_data.field_0x178);
  seSlider::~seSlider((seSlider *)&this[0x16c].seDialogWindow_data.field_0x470);
  seSlider::~seSlider((seSlider *)&this[0x169].seDialogWindow_data.field_0x1a8);
  seSlider::~seSlider((seSlider *)&this[0x165].seDialogWindow_data.field_0x4a0);
  seSlider::~seSlider((seSlider *)&this[0x162].seDialogWindow_data.field_0x1d8);
  seSlider::~seSlider((seSlider *)&this[0x15e].seDialogWindow_data.field_0x4d0);
  seSlider::~seSlider((seSlider *)&this[0x15b].seDialogWindow_data.field_0x208);
  seSlider::~seSlider((seSlider *)&this[0x157].seDialogWindow_data.field_0x500);
  seSlider::~seSlider((seSlider *)&this[0x154].seDialogWindow_data.field_0x238);
  seSlider::~seSlider((seSlider *)&this[0x150].seDialogWindow_data.field_0x530);
  seSlider::~seSlider((seSlider *)&this[0x14d].seDialogWindow_data.offset_0x268);
  seSlider::~seSlider((seSlider *)&this[0x149].seDialogWindow_data.field_0x560);
  seSlider::~seSlider((seSlider *)&this[0x146].seDialogWindow_data.field_0x298);
  seSlider::~seSlider((seSlider *)&this[0x142].seDialogWindow_data.field_0x590);
  seSlider::~seSlider((seSlider *)&this[0x13f].seDialogWindow_data.field_0x2c8);
  seSlider::~seSlider((seSlider *)&this[0x13c].seDialogWindow_data);
  seSlider::~seSlider((seSlider *)&this[0x138].seDialogWindow_data.field_0x2f8);
  seSlider::~seSlider((seSlider *)&this[0x135].seDialogWindow_data.field_0x30);
  seSlider::~seSlider((seSlider *)&this[0x131].seDialogWindow_data.field_0x328);
  seSlider::~seSlider((seSlider *)&this[0x12e].seDialogWindow_data.field_0x60);
  seSlider::~seSlider((seSlider *)&this[0x12a].seDialogWindow_data.field_0x358);
  seSlider::~seSlider((seSlider *)&this[0x127].seDialogWindow_data.field_0x90);
  seSlider::~seSlider((seSlider *)&this[0x123].seDialogWindow_data.field_0x388);
  seSlider::~seSlider((seSlider *)&this[0x120].seDialogWindow_data.field_0xc0);
  seSlider::~seSlider((seSlider *)&this[0x11c].seDialogWindow_data.field_0x3b8);
  seSlider::~seSlider((seSlider *)&this[0x119].seDialogWindow_data.field_0xf0);
  seSlider::~seSlider((seSlider *)&this[0x115].seDialogWindow_data.field_0x3e8);
  seSlider::~seSlider((seSlider *)&this[0x112].seDialogWindow_data.field_0x120);
  seSlider::~seSlider((seSlider *)&this[0x10e].seDialogWindow_data.field_0x418);
  seSlider::~seSlider((seSlider *)&this[0x10b].seDialogWindow_data.field_0x150);
  seSlider::~seSlider((seSlider *)&this[0x107].seDialogWindow_data.field_0x448);
  *(seCheckBox_vftable **)&this[0x107].seDialogWindow_data.field_0x198 = &seCheckBox::vftable;
  FUN_14001b890(&this[0x107].seDialogWindow_data.field_0x3f8);
  lVar2 = *(longlong *)&this[0x107].seDialogWindow_data.field_0x3f0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0x107].seDialogWindow_data.field_0x198);
  puVar1 = &this[0x106].seDialogWindow_data.field_0x4a0;
  *(seColorBar_vftable **)puVar1 = &seColorBar::vftable;
  seWidget::~seWidget((seWidget *)puVar1);
  seLabel::~seLabel((seLabel *)&this[0x105].seDialogWindow_data.field_0x4a0);
  seLabel::~seLabel((seLabel *)&this[0x104].seDialogWindow_data.field_0x4a0);
  _eh_vector_destructor_iterator_
            (&this[0xfb].seDialogWindow_data.field_0x4b8,0x2b8,0x13,seColorBar::~seColorBar);
  seLabel::~seLabel((seLabel *)&this[0xfa].seDialogWindow_data.field_0x4b8);
  seLabel::~seLabel((seLabel *)&this[0xf9].seDialogWindow_data.field_0x4b8);
  seLabel::~seLabel((seLabel *)&this[0xf8].seDialogWindow_data.field_0x4b8);
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[0xf8].seDialogWindow_data.field_0x1d0 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0xf8].seDialogWindow_data.field_0x4b0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0xf8].seDialogWindow_data.field_0x468);
  FUN_14001b890(&this[0xf8].seDialogWindow_data.field_0x420);
  seWidget::~seWidget((seWidget *)&this[0xf8].seDialogWindow_data.field_0x1d0);
  *(seButton_vftable **)&this[0xf7].seDialogWindow_data.field_0x4a8 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0xf8].seDialogWindow_data.field_0x1c8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0xf8].seDialogWindow_data.field_0x180);
  FUN_14001b890(&this[0xf8].seDialogWindow_data.field_0x138);
  seWidget::~seWidget((seWidget *)&this[0xf7].seDialogWindow_data.field_0x4a8);
  seListBox::~seListBox((seListBox *)&this[0xf6].seDialogWindow_data.field_0x1e0);
  *(seCheckBox_vftable **)&this[0xf5].seDialogWindow_data.field_0x4f0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xf6].seDialogWindow_data.field_0x190);
  lVar2 = *(longlong *)&this[0xf6].seDialogWindow_data.offset_0x188;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xf5].seDialogWindow_data.field_0x4f0);
  *(seCheckBox_vftable **)&this[0xf5].seDialogWindow_data.field_0x240 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xf5].seDialogWindow_data.field_0x4a0);
  lVar2 = *(longlong *)&this[0xf5].seDialogWindow_data.field_0x498;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xf5].seDialogWindow_data.field_0x240);
  *(seCheckBox_vftable **)&this[0xf4].seDialogWindow_data.field_0x550 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xf5].seDialogWindow_data.field_0x1f0);
  lVar2 = *(longlong *)&this[0xf5].seDialogWindow_data.field_0x1e8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xf4].seDialogWindow_data.field_0x550);
  *(seCheckBox_vftable **)&this[0xf4].seDialogWindow_data.field_0x2a0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xf4].seDialogWindow_data.field_0x500);
  lVar2 = *(longlong *)&this[0xf4].seDialogWindow_data.field_0x4f8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xf4].seDialogWindow_data.field_0x2a0);
  *(seCheckBox_vftable **)&this[0xf3].seDialogWindow_data.offset_0x5b0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xf4].seDialogWindow_data.offset_0x250);
  lVar2 = *(longlong *)&this[0xf4].seDialogWindow_data.field_0x248;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xf3].seDialogWindow_data.offset_0x5b0);
  *(seCheckBox_vftable **)&this[0xf3].seDialogWindow_data.field_0x300 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xf3].seDialogWindow_data.field_0x560);
  lVar2 = *(longlong *)&this[0xf3].seDialogWindow_data.field_0x558;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xf3].seDialogWindow_data.field_0x300);
  *(seCheckBox_vftable **)&this[0xf3].seDialogWindow_data.field_0x50 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xf3].seDialogWindow_data.field_0x2b0);
  lVar2 = *(longlong *)&this[0xf3].seDialogWindow_data.field_0x2a8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xf3].seDialogWindow_data.field_0x50);
  *(seCheckBox_vftable **)&this[0xf2].seDialogWindow_data.field_0x360 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xf3].seDialogWindow_data);
  if (this[0xf3].vftablePtr != (sePlanetEditor_vftable *)0x0) {
    thunk_FUN_14014aa00(this[0xf3].vftablePtr,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xf2].seDialogWindow_data.field_0x360);
  *(seCheckBox_vftable **)&this[0xf2].seDialogWindow_data.field_0xb0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xf2].seDialogWindow_data.field_0x310);
  lVar2 = *(longlong *)&this[0xf2].seDialogWindow_data.field_0x308;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xf2].seDialogWindow_data.field_0xb0);
  *(seCheckBox_vftable **)&this[0xf1].seDialogWindow_data.field_0x3c0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xf2].seDialogWindow_data.field_0x60);
  lVar2 = *(longlong *)&this[0xf2].seDialogWindow_data.field_0x58;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xf1].seDialogWindow_data.field_0x3c0);
  *(seCheckBox_vftable **)&this[0xf1].seDialogWindow_data.field_0x110 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xf1].seDialogWindow_data.field_0x370);
  lVar2 = *(longlong *)&this[0xf1].seDialogWindow_data.field_0x368;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xf1].seDialogWindow_data.field_0x110);
  *(seCheckBox_vftable **)&this[0xf0].seDialogWindow_data.field_0x420 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xf1].seDialogWindow_data.field_0xc0);
  lVar2 = *(longlong *)&this[0xf1].seDialogWindow_data.field_0xb8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xf0].seDialogWindow_data.field_0x420);
  *(seCheckBox_vftable **)&this[0xf0].seDialogWindow_data.field_0x170 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xf0].seDialogWindow_data.field_0x3d0);
  lVar2 = *(longlong *)&this[0xf0].seDialogWindow_data.field_0x3c8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xf0].seDialogWindow_data.field_0x170);
  *(seCheckBox_vftable **)&this[0xef].seDialogWindow_data.field_0x480 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xf0].seDialogWindow_data.field_0x120);
  lVar2 = this[0xf0].seDialogWindow_data.offset_0x118;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xef].seDialogWindow_data.field_0x480);
  seLabel::~seLabel((seLabel *)&this[0xee].seDialogWindow_data.field_0x480);
  seLabel::~seLabel((seLabel *)&this[0xed].seDialogWindow_data.field_0x480);
  seLabel::~seLabel((seLabel *)&this[0xec].seDialogWindow_data.field_0x480);
  seSlider::~seSlider((seSlider *)&this[0xe9].seDialogWindow_data.field_0x1b8);
  seSlider::~seSlider((seSlider *)&this[0xe5].seDialogWindow_data.field_0x4b0);
  seSlider::~seSlider((seSlider *)&this[0xe2].seDialogWindow_data.field_0x1e8);
  seSlider::~seSlider((seSlider *)&this[0xde].seDialogWindow_data.field_0x4e0);
  seSlider::~seSlider((seSlider *)&this[0xdb].seDialogWindow_data.field_0x218);
  seSlider::~seSlider((seSlider *)&this[0xd7].seDialogWindow_data.field_0x510);
  seSlider::~seSlider((seSlider *)&this[0xd4].seDialogWindow_data.field_0x248);
  seSlider::~seSlider((seSlider *)&this[0xd0].seDialogWindow_data.field_0x540);
  seSlider::~seSlider((seSlider *)&this[0xcd].seDialogWindow_data.offset_0x278);
  seSlider::~seSlider((seSlider *)&this[0xc9].seDialogWindow_data.field_0x570);
  seSlider::~seSlider((seSlider *)&this[0xc6].seDialogWindow_data.field_0x2a8);
  this[0xc6].vftablePtr = (sePlanetEditor_vftable *)&seCheckBox::vftable;
  FUN_14001b890(&this[0xc6].seDialogWindow_data.offset_0x258);
  lVar2 = *(longlong *)&this[0xc6].seDialogWindow_data.offset_0x250;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)(this + 0xc6));
  *(seCheckBox_vftable **)&this[0xc5].seDialogWindow_data.field_0x308 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xc5].seDialogWindow_data.field_0x568);
  lVar2 = *(longlong *)&this[0xc5].seDialogWindow_data.field_0x560;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xc5].seDialogWindow_data.field_0x308);
  *(seCheckBox_vftable **)&this[0xc5].seDialogWindow_data.field_0x58 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xc5].seDialogWindow_data.field_0x2b8);
  lVar2 = *(longlong *)&this[0xc5].seDialogWindow_data.field_0x2b0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xc5].seDialogWindow_data.field_0x58);
  *(seCheckBox_vftable **)&this[0xc4].seDialogWindow_data.field_0x368 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xc5].seDialogWindow_data.offset_0x8);
  lVar2 = this[0xc5].seDialogWindow_data.offset_0x0;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xc4].seDialogWindow_data.field_0x368);
  *(seCheckBox_vftable **)&this[0xc4].seDialogWindow_data.field_0xb8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xc4].seDialogWindow_data.field_0x318);
  lVar2 = *(longlong *)&this[0xc4].seDialogWindow_data.field_0x310;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xc4].seDialogWindow_data.field_0xb8);
  *(seCheckBox_vftable **)&this[0xc3].seDialogWindow_data.field_0x3c8 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xc4].seDialogWindow_data.field_0x68);
  lVar2 = *(longlong *)&this[0xc4].seDialogWindow_data.field_0x60;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xc3].seDialogWindow_data.field_0x3c8);
  seListBox::~seListBox((seListBox *)&this[0xc2].seDialogWindow_data.field_0x100);
  seListBox::~seListBox((seListBox *)&this[0xc0].seDialogWindow_data.field_0x3f8);
  seLabel::~seLabel((seLabel *)&this[0xbf].seDialogWindow_data.field_0x3f8);
  seSlider::~seSlider((seSlider *)&this[0xbc].seDialogWindow_data.field_0x130);
  seSlider::~seSlider((seSlider *)&this[0xb8].seDialogWindow_data.field_0x428);
  seSlider::~seSlider((seSlider *)&this[0xb5].seDialogWindow_data.field_0x160);
  seSlider::~seSlider((seSlider *)&this[0xb1].seDialogWindow_data.field_0x458);
  seSlider::~seSlider((seSlider *)&this[0xae].seDialogWindow_data.field_0x190);
  seSlider::~seSlider((seSlider *)&this[0xaa].seDialogWindow_data.field_0x488);
  seSlider::~seSlider((seSlider *)&this[0xa7].seDialogWindow_data.field_0x1c0);
  *(seCheckBox_vftable **)&this[0xa6].seDialogWindow_data.field_0x4d0 = &seCheckBox::vftable;
  FUN_14001b890(&this[0xa7].seDialogWindow_data.field_0x170);
  lVar2 = *(longlong *)&this[0xa7].seDialogWindow_data.field_0x168;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seWidget::~seWidget((seWidget *)&this[0xa6].seDialogWindow_data.field_0x4d0);
  seSlider::~seSlider((seSlider *)&this[0xa3].seDialogWindow_data.field_0x208);
  seSlider::~seSlider((seSlider *)&this[0x9f].seDialogWindow_data.field_0x500);
  seSlider::~seSlider((seSlider *)&this[0x9c].seDialogWindow_data.field_0x238);
  seSlider::~seSlider((seSlider *)&this[0x98].seDialogWindow_data.field_0x530);
  seSlider::~seSlider((seSlider *)&this[0x95].seDialogWindow_data.offset_0x268);
  seSlider::~seSlider((seSlider *)&this[0x91].seDialogWindow_data.field_0x560);
  seListBox::~seListBox((seListBox *)&this[0x90].seDialogWindow_data.field_0x298);
  seLabel::~seLabel((seLabel *)&this[0x8f].seDialogWindow_data.field_0x298);
  this_00 = &this[0x8e].seDialogWindow_data.offset_0x5a0;
  *(seColorBar_vftable **)this_00 = &seColorBar::vftable;
  seWidget::~seWidget((seWidget *)this_00);
  seLabel::~seLabel((seLabel *)&this[0x8d].seDialogWindow_data.offset_0x5a0);
  seSlider::~seSlider((seSlider *)&this[0x8a].seDialogWindow_data.field_0x2d8);
  seSlider::~seSlider((seSlider *)&this[0x87].seDialogWindow_data.field_0x10);
  seSlider::~seSlider((seSlider *)&this[0x83].seDialogWindow_data.field_0x308);
  seSlider::~seSlider((seSlider *)&this[0x80].seDialogWindow_data.field_0x40);
  seSlider::~seSlider((seSlider *)&this[0x7c].seDialogWindow_data.field_0x338);
  seSlider::~seSlider((seSlider *)&this[0x79].seDialogWindow_data.field_0x70);
  seSlider::~seSlider((seSlider *)&this[0x75].seDialogWindow_data.field_0x368);
  seSlider::~seSlider((seSlider *)&this[0x72].seDialogWindow_data.field_0xa0);
  seSlider::~seSlider((seSlider *)&this[0x6e].seDialogWindow_data.field_0x398);
  seSlider::~seSlider((seSlider *)&this[0x6b].seDialogWindow_data.field_0xd0);
  seSlider::~seSlider((seSlider *)&this[0x67].seDialogWindow_data.field_0x3c8);
  seSlider::~seSlider((seSlider *)&this[100].seDialogWindow_data.field_0x100);
  seSlider::~seSlider((seSlider *)&this[0x60].seDialogWindow_data.field_0x3f8);
  seSlider::~seSlider((seSlider *)&this[0x5d].seDialogWindow_data.field_0x130);
  seSlider::~seSlider((seSlider *)&this[0x59].seDialogWindow_data.field_0x428);
  seSlider::~seSlider((seSlider *)&this[0x56].seDialogWindow_data.field_0x160);
  seSlider::~seSlider((seSlider *)&this[0x52].seDialogWindow_data.field_0x458);
  seSlider::~seSlider((seSlider *)&this[0x4f].seDialogWindow_data.field_0x190);
  seSlider::~seSlider((seSlider *)&this[0x4b].seDialogWindow_data.field_0x488);
  seSlider::~seSlider((seSlider *)&this[0x48].seDialogWindow_data.field_0x1c0);
  seSlider::~seSlider((seSlider *)&this[0x44].seDialogWindow_data.field_0x4b8);
  seSlider::~seSlider((seSlider *)&this[0x41].seDialogWindow_data.field_0x1f0);
  seSlider::~seSlider((seSlider *)&this[0x3d].seDialogWindow_data.field_0x4e8);
  seSlider::~seSlider((seSlider *)&this[0x3a].seDialogWindow_data.field_0x220);
  seSlider::~seSlider((seSlider *)&this[0x36].seDialogWindow_data.field_0x518);
  seSlider::~seSlider((seSlider *)&this[0x33].seDialogWindow_data.offset_0x250);
  seSlider::~seSlider((seSlider *)&this[0x2f].seDialogWindow_data.field_0x548);
  seLabel::~seLabel((seLabel *)&this[0x2e].seDialogWindow_data.field_0x548);
  seSlider::~seSlider((seSlider *)&this[0x2b].seDialogWindow_data.offset_0x280);
  seSlider::~seSlider((seSlider *)&this[0x27].seDialogWindow_data.field_0x578);
  seSlider::~seSlider((seSlider *)&this[0x24].seDialogWindow_data.field_0x2b0);
  seSlider::~seSlider((seSlider *)((longlong)&this[0x20].seDialogWindow_data.offset_0x5a4 + 4));
  seSlider::~seSlider((seSlider *)&this[0x1d].seDialogWindow_data.field_0x2e0);
  seSlider::~seSlider((seSlider *)&this[0x1a].seDialogWindow_data.field_0x18);
  seSlider::~seSlider((seSlider *)&this[0x16].seDialogWindow_data.field_0x310);
  seSlider::~seSlider((seSlider *)&this[0x13].seDialogWindow_data.field_0x48);
  seLabel::~seLabel((seLabel *)&this[0x12].seDialogWindow_data.field_0x48);
  *(seButton_vftable **)&this[0x11].seDialogWindow_data.field_0x320 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0x12].seDialogWindow_data.field_0x40;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(this + 0x12);
  FUN_14001b890(&this[0x11].seDialogWindow_data.field_0x570);
  seWidget::~seWidget((seWidget *)&this[0x11].seDialogWindow_data.field_0x320);
  seInput::~seInput((seInput *)(this + 0x11));
  seLabel::~seLabel((seLabel *)(this + 0x10));
  seListBox::~seListBox((seListBox *)&this[0xe].seDialogWindow_data.field_0x2f0);
  seListBox::~seListBox((seListBox *)&this[0xd].seDialogWindow_data.field_0x28);
  seLabel::~seLabel((seLabel *)&this[0xc].seDialogWindow_data.field_0x28);
  seInput::~seInput((seInput *)&this[0xb].seDialogWindow_data.field_0x2c0);
  puVar1 = &this[0xb].seDialogWindow_data.field_0x68;
                    /* inlined destructor: seLine::~seLine */
  *(seLine_vftable **)puVar1 = &seLine::vftable;
  seWidget::~seWidget((seWidget *)puVar1);
  *(seButton_vftable **)&this[10].seDialogWindow_data.field_0x340 = &seButton::vftable;
  lVar2 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x60;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[0xb].seDialogWindow_data.field_0x18);
  FUN_14001b890(&this[10].seDialogWindow_data.field_0x590);
  seWidget::~seWidget((seWidget *)&this[10].seDialogWindow_data.field_0x340);
  *(seButton_vftable **)&this[10].seDialogWindow_data.field_0x58 = &seButton::vftable;
  lVar2 = *(longlong *)&this[10].seDialogWindow_data.field_0x338;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[10].seDialogWindow_data.field_0x2f0);
  FUN_14001b890(&this[10].seDialogWindow_data.field_0x2a8);
  seWidget::~seWidget((seWidget *)&this[10].seDialogWindow_data.field_0x58);
  *(seButton_vftable **)&this[9].seDialogWindow_data.field_0x330 = &seButton::vftable;
  lVar2 = *(longlong *)&this[10].seDialogWindow_data.field_0x50;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[10].seDialogWindow_data.offset_0x8);
  FUN_14001b890(&this[9].seDialogWindow_data.field_0x580);
  seWidget::~seWidget((seWidget *)&this[9].seDialogWindow_data.field_0x330);
  *(seButton_vftable **)&this[9].seDialogWindow_data.field_0x48 = &seButton::vftable;
  lVar2 = *(longlong *)&this[9].seDialogWindow_data.field_0x328;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(&this[9].seDialogWindow_data.field_0x2e0);
  FUN_14001b890(&this[9].seDialogWindow_data.field_0x298);
  seWidget::~seWidget((seWidget *)&this[9].seDialogWindow_data.field_0x48);
  *(seButton_vftable **)&this[8].seDialogWindow_data.field_0x320 = &seButton::vftable;
  lVar2 = *(longlong *)&this[9].seDialogWindow_data.field_0x40;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  FUN_14001b7b0(this + 9);
  FUN_14001b890(&this[8].seDialogWindow_data.field_0x570);
  seWidget::~seWidget((seWidget *)&this[8].seDialogWindow_data.field_0x320);
  puVar1 = &this[1].seDialogWindow_data.field_0x88;
                    /* inlined destructor: seForm::~seForm */
  *(seForm_vftable **)puVar1 = &seForm::vftable;
  lVar2 = *(longlong *)&this[8].seDialogWindow_data.field_0x2f8;
  if (lVar2 != 0) {
    thunk_FUN_14014aa00(lVar2,8);
  }
  seSlider::~seSlider((seSlider *)&this[5].seDialogWindow_data);
  seSlider::~seSlider((seSlider *)&this[1].seDialogWindow_data.field_0x2f8);
  FUN_14001b890(&this[1].seDialogWindow_data.field_0x2d8);
  seWidget::~seWidget((seWidget *)puVar1);
  seDialog::~seDialog((seDialog *)&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 1403eb4b0  sePlanetEditor::sePlanetEditor  size=4791 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 4791 bytes, 1093 instrs, 0 branches; callers: 1, callees: 11 */

sePlanetEditor * __thiscall sePlanetEditor::sePlanetEditor(void)

{
  seDialog::seDialog((seDialog *)&DAT_140ec9af0);
  DAT_140ec9af0 = &vftable;
  _DAT_140eca0c0 = 0xffffffffffffffff;
  _DAT_140eca0c8 = 0xffffffffffffffff;
  _DAT_140eca0d0 = 0xffffffffffffffff;
  uRam0000000140eca0d8 = 0xffffffffffffffff;
  _DAT_140eca0e0 = 0xffffffffffffffff;
  _DAT_140eca0e8 = 0xffffffffffffffff;
  _DAT_140eca120 = 0;
  uRam0000000140eca128 = 0;
  _DAT_140eca130 = 0;
  seForm::seForm((seForm *)&DAT_140eca140);
  seButton::seButton((seButton *)&DAT_140eccc18);
  seButton::seButton((seButton *)&DAT_140eccf00);
  seButton::seButton((seButton *)&DAT_140ecd1e8);
  seButton::seButton((seButton *)&DAT_140ecd4d0);
  seButton::seButton((seButton *)&DAT_140ecd7b8);
  seLine::seLine((seLine *)&DAT_140ecdaa0);
  seInput::seInput((seInput *)&DAT_140ecdcf8);
  seLabel::seLabel((seLabel *)&DAT_140ece020);
  seListBox::seListBox((seListBox *)&DAT_140ece5e0);
  seListBox::seListBox((seListBox *)&DAT_140ecee68);
  seLabel::seLabel((seLabel *)&DAT_140ecf6f0);
  seInput::seInput((seInput *)&DAT_140ecfcb0);
  seButton::seButton((seButton *)&DAT_140ecffd8);
  seLabel::seLabel((seLabel *)&DAT_140ed02c0);
  seSlider::seSlider((seSlider *)&DAT_140ed0880);
  seSlider::seSlider((seSlider *)&DAT_140ed1c88);
  seSlider::seSlider((seSlider *)&DAT_140ed3090);
  seSlider::seSlider((seSlider *)&DAT_140ed4498);
  seSlider::seSlider((seSlider *)&DAT_140ed58a0);
  seSlider::seSlider((seSlider *)&DAT_140ed6ca8);
  seSlider::seSlider((seSlider *)&DAT_140ed80b0);
  seSlider::seSlider((seSlider *)&DAT_140ed94b8);
  seLabel::seLabel((seLabel *)&DAT_140eda8c0);
  seSlider::seSlider((seSlider *)&DAT_140edae80);
  seSlider::seSlider((seSlider *)&DAT_140edc288);
  seSlider::seSlider((seSlider *)&DAT_140edd690);
  seSlider::seSlider((seSlider *)&DAT_140edea98);
  seSlider::seSlider((seSlider *)&DAT_140edfea0);
  seSlider::seSlider((seSlider *)&DAT_140ee12a8);
  seSlider::seSlider((seSlider *)&DAT_140ee26b0);
  seSlider::seSlider((seSlider *)&DAT_140ee3ab8);
  seSlider::seSlider((seSlider *)&DAT_140ee4ec0);
  seSlider::seSlider((seSlider *)&DAT_140ee62c8);
  seSlider::seSlider((seSlider *)&DAT_140ee76d0);
  seSlider::seSlider((seSlider *)&DAT_140ee8ad8);
  seSlider::seSlider((seSlider *)&DAT_140ee9ee0);
  seSlider::seSlider((seSlider *)&DAT_140eeb2e8);
  seSlider::seSlider((seSlider *)&DAT_140eec6f0);
  seSlider::seSlider((seSlider *)&DAT_140eedaf8);
  seSlider::seSlider((seSlider *)&DAT_140eeef00);
  seSlider::seSlider((seSlider *)&DAT_140ef0308);
  seSlider::seSlider((seSlider *)&DAT_140ef1710);
  seSlider::seSlider((seSlider *)&DAT_140ef2b18);
  seSlider::seSlider((seSlider *)&DAT_140ef3f20);
  seSlider::seSlider((seSlider *)&DAT_140ef5328);
  seSlider::seSlider((seSlider *)&DAT_140ef6730);
  seSlider::seSlider((seSlider *)&DAT_140ef7b38);
  seSlider::seSlider((seSlider *)&DAT_140ef8f40);
  seSlider::seSlider((seSlider *)&DAT_140efa348);
  seSlider::seSlider((seSlider *)&DAT_140efb750);
  seLabel::seLabel((seLabel *)&DAT_140efcb58);
  seColorBar::seColorBar((seColorBar *)&DAT_140efd118);
  seLabel::seLabel((seLabel *)&DAT_140efd3d0);
  seListBox::seListBox((seListBox *)&DAT_140efd990);
  seSlider::seSlider((seSlider *)&DAT_140efe218);
  seSlider::seSlider((seSlider *)&DAT_140eff620);
  seSlider::seSlider((seSlider *)&DAT_140f00a28);
  seSlider::seSlider((seSlider *)&DAT_140f01e30);
  seSlider::seSlider((seSlider *)&DAT_140f03238);
  seSlider::seSlider((seSlider *)&DAT_140f04640);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f05a48);
  seSlider::seSlider((seSlider *)&DAT_140f05cf8);
  seSlider::seSlider((seSlider *)&DAT_140f07100);
  seSlider::seSlider((seSlider *)&DAT_140f08508);
  seSlider::seSlider((seSlider *)&DAT_140f09910);
  seSlider::seSlider((seSlider *)&DAT_140f0ad18);
  seSlider::seSlider((seSlider *)&DAT_140f0c120);
  seSlider::seSlider((seSlider *)&DAT_140f0d528);
  seLabel::seLabel((seLabel *)&DAT_140f0e930);
  seListBox::seListBox((seListBox *)&DAT_140f0eef0);
  seListBox::seListBox((seListBox *)&DAT_140f0f778);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f10000);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f102b0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f10560);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f10810);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f10ac0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f10d70);
  seSlider::seSlider((seSlider *)&DAT_140f11020);
  seSlider::seSlider((seSlider *)&DAT_140f12428);
  seSlider::seSlider((seSlider *)&DAT_140f13830);
  seSlider::seSlider((seSlider *)&DAT_140f14c38);
  seSlider::seSlider((seSlider *)&DAT_140f16040);
  seSlider::seSlider((seSlider *)&DAT_140f17448);
  seSlider::seSlider((seSlider *)&DAT_140f18850);
  seSlider::seSlider((seSlider *)&DAT_140f19c58);
  seSlider::seSlider((seSlider *)&DAT_140f1b060);
  seSlider::seSlider((seSlider *)&DAT_140f1c468);
  seSlider::seSlider((seSlider *)&DAT_140f1d870);
  seLabel::seLabel((seLabel *)&DAT_140f1ec78);
  seLabel::seLabel((seLabel *)&DAT_140f1f238);
  seLabel::seLabel((seLabel *)&DAT_140f1f7f8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f1fdb8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f20068);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f20318);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f205c8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f20878);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f20b28);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f20dd8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f21088);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f21338);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f215e8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f21898);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f21b48);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f21df8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f220a8);
  seListBox::seListBox((seListBox *)&DAT_140f22358);
  seButton::seButton((seButton *)&DAT_140f22be0);
  seButton::seButton((seButton *)&DAT_140f22ec8);
  seLabel::seLabel((seLabel *)&DAT_140f231b0);
  seLabel::seLabel((seLabel *)&DAT_140f23770);
  seLabel::seLabel((seLabel *)&DAT_140f23d30);
  _eh_vector_constructor_iterator_
            (&DAT_140f242f0,0x2b8,0x13,seColorBar::seColorBar,seColorBar::~seColorBar);
  seLabel::seLabel((seLabel *)&DAT_140f27698);
  seLabel::seLabel((seLabel *)&DAT_140f27c58);
  seColorBar::seColorBar((seColorBar *)&DAT_140f28218);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f284d0);
  seSlider::seSlider((seSlider *)&DAT_140f28780);
  seSlider::seSlider((seSlider *)&DAT_140f29b88);
  seSlider::seSlider((seSlider *)&DAT_140f2af90);
  seSlider::seSlider((seSlider *)&DAT_140f2c398);
  seSlider::seSlider((seSlider *)&DAT_140f2d7a0);
  seSlider::seSlider((seSlider *)&DAT_140f2eba8);
  seSlider::seSlider((seSlider *)&DAT_140f2ffb0);
  seSlider::seSlider((seSlider *)&DAT_140f313b8);
  seSlider::seSlider((seSlider *)&DAT_140f327c0);
  seSlider::seSlider((seSlider *)&DAT_140f33bc8);
  seSlider::seSlider((seSlider *)&DAT_140f34fd0);
  seSlider::seSlider((seSlider *)&DAT_140f363d8);
  seSlider::seSlider((seSlider *)&DAT_140f377e0);
  seSlider::seSlider((seSlider *)&DAT_140f38be8);
  seSlider::seSlider((seSlider *)&DAT_140f39ff0);
  seSlider::seSlider((seSlider *)&DAT_140f3b3f8);
  seSlider::seSlider((seSlider *)&DAT_140f3c800);
  seSlider::seSlider((seSlider *)&DAT_140f3dc08);
  seSlider::seSlider((seSlider *)&DAT_140f3f010);
  seSlider::seSlider((seSlider *)&DAT_140f40418);
  seSlider::seSlider((seSlider *)&DAT_140f41820);
  seSlider::seSlider((seSlider *)&DAT_140f42c28);
  seSlider::seSlider((seSlider *)&DAT_140f44030);
  seSlider::seSlider((seSlider *)&DAT_140f45438);
  seSlider::seSlider((seSlider *)&DAT_140f46840);
  seSlider::seSlider((seSlider *)&DAT_140f47c48);
  seSlider::seSlider((seSlider *)&DAT_140f49050);
  seSlider::seSlider((seSlider *)&DAT_140f4a458);
  seSlider::seSlider((seSlider *)&DAT_140f4b860);
  seSlider::seSlider((seSlider *)&DAT_140f4cc68);
  seSlider::seSlider((seSlider *)&DAT_140f4e070);
  seSlider::seSlider((seSlider *)&DAT_140f4f478);
  seSlider::seSlider((seSlider *)&DAT_140f50880);
  seSlider::seSlider((seSlider *)&DAT_140f51c88);
  seSlider::seSlider((seSlider *)&DAT_140f53090);
  seSlider::seSlider((seSlider *)&DAT_140f54498);
  seSlider::seSlider((seSlider *)&DAT_140f558a0);
  seSlider::seSlider((seSlider *)&DAT_140f56ca8);
  seSlider::seSlider((seSlider *)&DAT_140f580b0);
  seSlider::seSlider((seSlider *)&DAT_140f594b8);
  seSlider::seSlider((seSlider *)&DAT_140f5a8c0);
  seSlider::seSlider((seSlider *)&DAT_140f5bcc8);
  seSlider::seSlider((seSlider *)&DAT_140f5d0d0);
  seSlider::seSlider((seSlider *)&DAT_140f5e4d8);
  seSlider::seSlider((seSlider *)&DAT_140f5f8e0);
  seSlider::seSlider((seSlider *)&DAT_140f60ce8);
  seSlider::seSlider((seSlider *)&DAT_140f620f0);
  seSlider::seSlider((seSlider *)&DAT_140f634f8);
  seSlider::seSlider((seSlider *)&DAT_140f64900);
  seSlider::seSlider((seSlider *)&DAT_140f65d08);
  seSlider::seSlider((seSlider *)&DAT_140f67110);
  seSlider::seSlider((seSlider *)&DAT_140f68518);
  seSlider::seSlider((seSlider *)&DAT_140f69920);
  seSlider::seSlider((seSlider *)&DAT_140f6ad28);
  seSlider::seSlider((seSlider *)&DAT_140f6c130);
  seSlider::seSlider((seSlider *)&DAT_140f6d538);
  seSlider::seSlider((seSlider *)&DAT_140f6e940);
  seSlider::seSlider((seSlider *)&DAT_140f6fd48);
  seSlider::seSlider((seSlider *)&DAT_140f71150);
  seSlider::seSlider((seSlider *)&DAT_140f72558);
  seSlider::seSlider((seSlider *)&DAT_140f73960);
  seSlider::seSlider((seSlider *)&DAT_140f74d68);
  seSlider::seSlider((seSlider *)&DAT_140f76170);
  seSlider::seSlider((seSlider *)&DAT_140f77578);
  seSlider::seSlider((seSlider *)&DAT_140f78980);
  seSlider::seSlider((seSlider *)&DAT_140f79d88);
  seSlider::seSlider((seSlider *)&DAT_140f7b190);
  seSlider::seSlider((seSlider *)&DAT_140f7c598);
  seSlider::seSlider((seSlider *)&DAT_140f7d9a0);
  seSlider::seSlider((seSlider *)&DAT_140f7eda8);
  seSlider::seSlider((seSlider *)&DAT_140f801b0);
  seSlider::seSlider((seSlider *)&DAT_140f815b8);
  seSlider::seSlider((seSlider *)&DAT_140f829c0);
  seSlider::seSlider((seSlider *)&DAT_140f83dc8);
  seSlider::seSlider((seSlider *)&DAT_140f851d0);
  seSlider::seSlider((seSlider *)&DAT_140f865d8);
  seSlider::seSlider((seSlider *)&DAT_140f879e0);
  seSlider::seSlider((seSlider *)&DAT_140f88de8);
  seLabel::seLabel((seLabel *)&DAT_140f8a1f0);
  seLabel::seLabel((seLabel *)&DAT_140f8a7b0);
  seLabel::seLabel((seLabel *)&DAT_140f8ad70);
  seListBox::seListBox((seListBox *)&DAT_140f8b330);
  seSlider::seSlider((seSlider *)&DAT_140f8bbb8);
  seSlider::seSlider((seSlider *)&DAT_140f8cfc0);
  seSlider::seSlider((seSlider *)&DAT_140f8e3c8);
  seSlider::seSlider((seSlider *)&DAT_140f8f7d0);
  seSlider::seSlider((seSlider *)&DAT_140f90bd8);
  seSlider::seSlider((seSlider *)&DAT_140f91fe0);
  seSlider::seSlider((seSlider *)&DAT_140f933e8);
  seLabel::seLabel((seLabel *)&DAT_140f947f0);
  seListBox::seListBox((seListBox *)&DAT_140f94db0);
  seSlider::seSlider((seSlider *)&DAT_140f95638);
  seSlider::seSlider((seSlider *)&DAT_140f96a40);
  seSlider::seSlider((seSlider *)&DAT_140f97e48);
  seSlider::seSlider((seSlider *)&DAT_140f99250);
  seSlider::seSlider((seSlider *)&DAT_140f9a658);
  seLabel::seLabel((seLabel *)&DAT_140f9ba60);
  seLabel::seLabel((seLabel *)&DAT_140f9c020);
  seColorBar::seColorBar((seColorBar *)&DAT_140f9c5e0);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f9c898);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_140f9cb48);
  seListBox::seListBox((seListBox *)&DAT_140f9cdf8);
  seSlider::seSlider((seSlider *)&DAT_140f9d680);
  seSlider::seSlider((seSlider *)&DAT_140f9ea88);
  seSlider::seSlider((seSlider *)&DAT_140f9fe90);
  seSlider::seSlider((seSlider *)&DAT_140fa1298);
  seSlider::seSlider((seSlider *)&DAT_140fa26a0);
  seSlider::seSlider((seSlider *)&DAT_140fa3aa8);
  seSlider::seSlider((seSlider *)&DAT_140fa4eb0);
  seSlider::seSlider((seSlider *)&DAT_140fa62b8);
  seSlider::seSlider((seSlider *)&DAT_140fa76c0);
  seSlider::seSlider((seSlider *)&DAT_140fa8ac8);
  seSlider::seSlider((seSlider *)&DAT_140fa9ed0);
  seSlider::seSlider((seSlider *)&DAT_140fab2d8);
  seSlider::seSlider((seSlider *)&DAT_140fac6e0);
  seSlider::seSlider((seSlider *)&DAT_140fadae8);
  seSlider::seSlider((seSlider *)&DAT_140faeef0);
  seSlider::seSlider((seSlider *)&DAT_140fb02f8);
  seSlider::seSlider((seSlider *)&DAT_140fb1700);
  seSlider::seSlider((seSlider *)&DAT_140fb2b08);
  seSlider::seSlider((seSlider *)&DAT_140fb3f10);
  seSlider::seSlider((seSlider *)&DAT_140fb5318);
  seSlider::seSlider((seSlider *)&DAT_140fb6720);
  seSlider::seSlider((seSlider *)&DAT_140fb7b28);
  seSlider::seSlider((seSlider *)&DAT_140fb8f30);
  seSlider::seSlider((seSlider *)&DAT_140fba338);
  seSlider::seSlider((seSlider *)&DAT_140fbb740);
  seSlider::seSlider((seSlider *)&DAT_140fbcb48);
  seSlider::seSlider((seSlider *)&DAT_140fbdf50);
  seSlider::seSlider((seSlider *)&DAT_140fbf358);
  seSlider::seSlider((seSlider *)&DAT_140fc0760);
  seSlider::seSlider((seSlider *)&DAT_140fc1b68);
  seSlider::seSlider((seSlider *)&DAT_140fc2f70);
  seSlider::seSlider((seSlider *)&DAT_140fc4378);
  seSlider::seSlider((seSlider *)&DAT_140fc5780);
  seLabel::seLabel((seLabel *)&DAT_140fc6b88);
  seSlider::seSlider((seSlider *)&DAT_140fc7148);
  seSlider::seSlider((seSlider *)&DAT_140fc8550);
  seSlider::seSlider((seSlider *)&DAT_140fc9958);
  seSlider::seSlider((seSlider *)&DAT_140fcad60);
  seSlider::seSlider((seSlider *)&DAT_140fcc168);
  seSlider::seSlider((seSlider *)&DAT_140fcd570);
  seSlider::seSlider((seSlider *)&DAT_140fce978);
  seSlider::seSlider((seSlider *)&DAT_140fcfd80);
  seSlider::seSlider((seSlider *)&DAT_140fd1188);
  seSlider::seSlider((seSlider *)&DAT_140fd2590);
  seSlider::seSlider((seSlider *)&DAT_140fd3998);
  seSlider::seSlider((seSlider *)&DAT_140fd4da0);
  seSlider::seSlider((seSlider *)&DAT_140fd61a8);
  seSlider::seSlider((seSlider *)&DAT_140fd75b0);
  seSlider::seSlider((seSlider *)&DAT_140fd89b8);
  seSlider::seSlider((seSlider *)&DAT_140fd9dc0);
  seSlider::seSlider((seSlider *)&DAT_140fdb1c8);
  seSlider::seSlider((seSlider *)&DAT_140fdc5d0);
  seSlider::seSlider((seSlider *)&DAT_140fdd9d8);
  seLabel::seLabel((seLabel *)&DAT_140fdede0);
  seLabel::seLabel((seLabel *)&DAT_140fdf3a0);
  seColorBar::seColorBar((seColorBar *)&DAT_140fdf960);
  seColorBar::seColorBar((seColorBar *)&DAT_140fdfc18);
  seLabel::seLabel((seLabel *)&DAT_140fdfed0);
  seSlider::seSlider((seSlider *)&DAT_140fe0490);
  seSlider::seSlider((seSlider *)&DAT_140fe1898);
  seSlider::seSlider((seSlider *)&DAT_140fe2ca0);
  seSlider::seSlider((seSlider *)&DAT_140fe40a8);
  seSlider::seSlider((seSlider *)&DAT_140fe54b0);
  seLabel::seLabel((seLabel *)&DAT_140fe68b8);
  seLabel::seLabel((seLabel *)&DAT_140fe6e78);
  seColorBar::seColorBar((seColorBar *)&DAT_140fe7438);
  seColorBar::seColorBar((seColorBar *)&DAT_140fe76f0);
  seLabel::seLabel((seLabel *)&DAT_140fe79a8);
  seSlider::seSlider((seSlider *)&DAT_140fe7f68);
  seSlider::seSlider((seSlider *)&DAT_140fe9370);
  seSlider::seSlider((seSlider *)&DAT_140fea778);
  seSlider::seSlider((seSlider *)&DAT_140febb80);
  seSlider::seSlider((seSlider *)&DAT_140fecf88);
  seLabel::seLabel((seLabel *)&DAT_140fee390);
  seSlider::seSlider((seSlider *)&DAT_140fee950);
  seSlider::seSlider((seSlider *)&DAT_140fefd58);
  seSlider::seSlider((seSlider *)&DAT_140ff1160);
  seSlider::seSlider((seSlider *)&DAT_140ff2568);
  seSlider::seSlider((seSlider *)&DAT_140ff3970);
  seSlider::seSlider((seSlider *)&DAT_140ff4d78);
  seSlider::seSlider((seSlider *)&DAT_140ff6180);
  seSlider::seSlider((seSlider *)&DAT_140ff7588);
  seSlider::seSlider((seSlider *)&DAT_140ff8990);
  seSlider::seSlider((seSlider *)&DAT_140ff9d98);
  seSlider::seSlider((seSlider *)&DAT_140ffb1a0);
  seSlider::seSlider((seSlider *)&DAT_140ffc5a8);
  seSlider::seSlider((seSlider *)&DAT_140ffd9b0);
  seSlider::seSlider((seSlider *)&DAT_140ffedb8);
  seSlider::seSlider((seSlider *)&DAT_1410001c0);
  seSlider::seSlider((seSlider *)&DAT_1410015c8);
  seSlider::seSlider((seSlider *)&DAT_1410029d0);
  seSlider::seSlider((seSlider *)&DAT_141003dd8);
  seSlider::seSlider((seSlider *)&DAT_1410051e0);
  seSlider::seSlider((seSlider *)&DAT_1410065e8);
  seSlider::seSlider((seSlider *)&DAT_1410079f0);
  seSlider::seSlider((seSlider *)&DAT_141008df8);
  seSlider::seSlider((seSlider *)&DAT_14100a200);
  seSlider::seSlider((seSlider *)&DAT_14100b608);
  seSlider::seSlider((seSlider *)&DAT_14100ca10);
  seSlider::seSlider((seSlider *)&DAT_14100de18);
  seSlider::seSlider((seSlider *)&DAT_14100f220);
  seSlider::seSlider((seSlider *)&DAT_141010628);
  seSlider::seSlider((seSlider *)&DAT_141011a30);
  seSlider::seSlider((seSlider *)&DAT_141012e38);
  seSlider::seSlider((seSlider *)&DAT_141014240);
  seSlider::seSlider((seSlider *)&DAT_141015648);
  seSlider::seSlider((seSlider *)&DAT_141016a50);
  seSlider::seSlider((seSlider *)&DAT_141017e58);
  seSlider::seSlider((seSlider *)&DAT_141019260);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_14101a668);
  seSlider::seSlider((seSlider *)&DAT_14101a918);
  seSlider::seSlider((seSlider *)&DAT_14101bd20);
  seSlider::seSlider((seSlider *)&DAT_14101d128);
  seSlider::seSlider((seSlider *)&DAT_14101e530);
  seSlider::seSlider((seSlider *)&DAT_14101f938);
  seSlider::seSlider((seSlider *)&DAT_141020d40);
  seSlider::seSlider((seSlider *)&DAT_141022148);
  seSlider::seSlider((seSlider *)&DAT_141023550);
  seSlider::seSlider((seSlider *)&DAT_141024958);
  seSlider::seSlider((seSlider *)&DAT_141025d60);
  seSlider::seSlider((seSlider *)&DAT_141027168);
  seSlider::seSlider((seSlider *)&DAT_141028570);
  seSlider::seSlider((seSlider *)&DAT_141029978);
  seSlider::seSlider((seSlider *)&DAT_14102ad80);
  seSlider::seSlider((seSlider *)&DAT_14102c188);
  seSlider::seSlider((seSlider *)&DAT_14102d590);
  seSlider::seSlider((seSlider *)&DAT_14102e998);
  seSlider::seSlider((seSlider *)&DAT_14102fda0);
  seSlider::seSlider((seSlider *)&DAT_1410311a8);
  seSlider::seSlider((seSlider *)&DAT_1410325b0);
  _eh_vector_constructor_iterator_(&DAT_1410339b8,0x5c0,4,seLabel::seLabel,seLabel::~seLabel);
  _eh_vector_constructor_iterator_
            (&DAT_1410350b8,0x2b8,4,seColorBar::seColorBar,seColorBar::~seColorBar);
  return (sePlanetEditor *)&DAT_140ec9af0;
}



/* 1403ec770  FUN_1403ec770  size=122 */

/* [analysis] engine; 122 bytes, 25 instrs, 1 branches; text: "seLoader::AddUpdateTask(): Another
   update task is already requested " "Requested reloading of a solar system " "Waiting completion
   of loading tasks "; callers: 0, callees: 3 */

ulonglong FUN_1403ec770(void)

{
  undefined8 uVar1;
  byte bVar2;
  ulonglong uVar3;
  
  uVar1 = DAT_140eca0b0;
  if (DAT_141a08894 == 0) {
    FUN_14029dec0("Requested reloading of a solar system\n");
    FUN_14029dec0("Waiting completion of loading tasks\n");
    FUN_140433880();
    bVar2 = DAT_141a08894;
    DAT_141a08898 = uVar1;
    DAT_141a088a0 = 0;
    DAT_141a08890 = 3;
    LOCK();
    DAT_141a08894 = 1;
    UNLOCK();
    return (ulonglong)bVar2;
  }
  uVar3 = FUN_14029dfe0("seLoader::AddUpdateTask(): Another update task is already requested\n");
  return uVar3;
}



/* 1403ec7f0  sePlanetEditor::vfunction17  size=42 */

/* [analysis] engine; 42 bytes, 15 instrs, 1 branches; callers: 0, callees: 0 */

undefined4 __thiscall sePlanetEditor::vfunction17(sePlanetEditor *this)

{
  char cVar1;
  
  cVar1 = (*this->vftablePtr->vfunction9)(this);
  if (cVar1 == '\0') {
    return 0;
  }
  return *(undefined4 *)&(this->seDialogWindow_data).field_0x1c0;
}



/* 1403ec820  sePlanetEditor::vfunction11  size=43 */

/* [analysis] engine; 43 bytes, 15 instrs, 3 branches; callers: 0, callees: 0 */

void __thiscall sePlanetEditor::vfunction11(sePlanetEditor *this)

{
  char cVar1;
  
  cVar1 = (*this->vftablePtr->vfunction9)(this);
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001403ec847. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*this->vftablePtr->vfunction6)(this);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001403ec83e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction7)(this);
  return;
}



/* 1403ec860  FUN_1403ec860  size=1344 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1344 bytes, 321 instrs, 33 branches; api: FUN_14014aa00; callers: 3, callees:
   12 */

void FUN_1403ec860(longlong param_1)

{
  ulonglong uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 ****ppppuVar4;
  ulonglong *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined8 ****ppppuVar12;
  int iVar13;
  undefined1 auStackY_118 [32];
  longlong local_e8;
  ulonglong local_e0;
  ulonglong uStack_d8;
  ulonglong local_d0;
  ulonglong uStack_c8;
  undefined8 ****local_c0 [2];
  longlong local_b0;
  ulonglong local_a8;
  undefined8 ****local_a0;
  undefined8 uStack_98;
  ulonglong local_90;
  ulonglong uStack_88;
  undefined1 local_80;
  undefined7 uStack_7f;
  undefined8 local_70;
  ulonglong uStack_68;
  ulonglong local_60;
  
  local_60 = DAT_140759980 ^ (ulonglong)auStackY_118;
  lVar8 = SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816(DAT_14080b7e0 - DAT_14080b7d8),8) +
          (DAT_14080b7e0 - DAT_14080b7d8);
  FUN_140353370(param_1 + 0x58868,((int)(lVar8 >> 0xc) - (int)(lVar8 >> 0x3f)) + 1);
  lVar8 = -1;
  do {
    lVar8 = lVar8 + 1;
  } while (*(short *)(DAT_1407f11cc + lVar8 * 2) != 0);
  FUN_140018ff0(*(undefined8 *)(param_1 + 0x58ab8));
  iVar13 = 0;
  lVar8 = SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816(DAT_14080b7e0 - DAT_14080b7d8),8) +
          (DAT_14080b7e0 - DAT_14080b7d8);
  if (lVar8 >> 0xc != lVar8 >> 0x3f) {
    uVar11 = 0;
    local_e8 = 0;
    do {
      uVar3 = FUN_140297250(&local_80,DAT_14080b7d8 + 0x20 + uVar11 * 0x1d18);
      FUN_1402549e0(local_c0,uVar3);
      if (0xf < uStack_68) {
        if ((0xfff < uStack_68 + 1) &&
           (0x1f < (CONCAT71(uStack_7f,local_80) - *(longlong *)(CONCAT71(uStack_7f,local_80) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_70 = 0;
      uStack_68 = 0xf;
      local_80 = 0;
      if ((*(longlong *)(param_1 + 0x5c8) == 0) ||
         (iVar2 = FUN_140161470(&DAT_14080b7c0,iVar13), iVar2 == 0)) {
        lVar8 = local_b0;
        if (0x7ffffffffffffffeU - local_b0 < 7) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        ppppuVar12 = local_c0;
        if (7 < local_a8) {
          ppppuVar12 = local_c0[0];
        }
        local_a0 = (undefined8 ****)0x0;
        uStack_98 = 0;
        local_90 = 0;
        uStack_88 = 0;
        uVar11 = local_b0 + 7;
        uVar10 = 7;
        ppppuVar4 = &local_a0;
        if (7 < uVar11) {
          uVar10 = uVar11 | 7;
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
          ppppuVar4 = (undefined8 ****)FUN_14001ae20(uVar6 * 2);
          local_a0 = ppppuVar4;
        }
        local_90 = uVar11;
        uStack_88 = uVar10;
        *ppppuVar4 = (undefined8 ***)0x37003000370007;
        *(undefined4 *)(ppppuVar4 + 1) = 0x370030;
        *(undefined2 *)((longlong)ppppuVar4 + 0xc) = 0x30;
        FUN_1405f3b80((longlong)ppppuVar4 + 0xe,ppppuVar12,lVar8 * 2);
        *(undefined2 *)((longlong)ppppuVar4 + uVar11 * 2) = 0;
        puVar5 = (ulonglong *)FUN_1400225a0(&local_a0,&DAT_14068544c);
        uVar11 = *puVar5;
        uVar10 = puVar5[1];
        uVar6 = puVar5[2];
        uVar9 = puVar5[3];
        puVar5[2] = 0;
        puVar5[3] = 7;
        *(undefined2 *)puVar5 = 0;
        puVar5 = (ulonglong *)(local_e8 + 0x28 + *(longlong *)(param_1 + 0x58ab8));
        local_e0 = uVar11;
        uStack_d8 = uVar10;
        local_d0 = uVar6;
        uStack_c8 = uVar9;
        if (puVar5 != &local_e0) {
          if (7 < puVar5[3]) {
            uVar1 = *puVar5;
            uVar7 = uVar1;
            if ((0xfff < puVar5[3] * 2 + 2) &&
               (uVar7 = *(ulonglong *)(uVar1 - 8), 0x1f < (uVar1 - uVar7) - 8)) goto LAB_1403ecd67;
            thunk_FUN_14014aa00(uVar7);
          }
          *puVar5 = uVar11;
          puVar5[1] = uVar10;
          puVar5[2] = uVar6;
          puVar5[3] = uVar9;
          uVar9 = 7;
          local_e0 = local_e0 & 0xffffffffffff0000;
        }
        if (7 < uVar9) {
          if ((0xfff < uVar9 * 2 + 2) && (0x1f < (local_e0 - *(longlong *)(local_e0 - 8)) - 8)) {
LAB_1403ecd67:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < uStack_88) {
          if ((0xfff < uStack_88 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
      else {
        ppppuVar12 = (undefined8 ****)
                     (*(longlong *)(param_1 + 0x58ab8) + (longlong)(iVar13 + 1) * 0x28);
        if ((undefined8 *****)ppppuVar12 != local_c0) {
          ppppuVar4 = local_c0;
          if (7 < local_a8) {
            ppppuVar4 = local_c0[0];
          }
          FUN_140018ff0(ppppuVar12,ppppuVar4);
        }
      }
      if (7 < local_a8) {
        if ((0xfff < local_a8 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_c0[0] + (-8 - (longlong)local_c0[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      iVar13 = iVar13 + 1;
      local_e8 = local_e8 + 0x28;
      uVar11 = (ulonglong)iVar13;
      lVar8 = SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816(DAT_14080b7e0 - DAT_14080b7d8),8) +
              (DAT_14080b7e0 - DAT_14080b7d8);
    } while (uVar11 < (ulonglong)((lVar8 >> 0xc) - (lVar8 >> 0x3f)));
  }
  if (*(longlong *)(param_1 + 0x5c8) == 0) {
    iVar13 = -1;
  }
  else {
    iVar13 = *(int *)(*(longlong *)(param_1 + 0x5c8) + 0x1d0);
    if (iVar13 == -1) {
      iVar13 = 0;
    }
    else {
      iVar13 = iVar13 + 1;
    }
  }
  *(int *)(param_1 + 0x58ac4) = iVar13;
  (**(code **)(*(longlong *)(param_1 + 0x58868) + 0x98))(param_1 + 0x58868);
  return;
}



/* 1403ecdb0  FUN_1403ecdb0  size=103 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 103 bytes, 22 instrs, 0 branches; callers: 2, callees: 3 */

void FUN_1403ecdb0(undefined8 param_1,longlong param_2)

{
  _DAT_1410423c8 = 0;
  FUN_1403ed890(&DAT_141035ba0,1);
  DAT_1410423b8 = *(undefined4 *)(param_2 + 0xa0);
  DAT_14104269c = FUN_140341850(&DAT_1410423d0);
  FUN_140359630(&DAT_1410426b0);
  return;
}



/* 1403ece20  FUN_1403ece20  size=728 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 728 bytes, 149 instrs, 12 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

void FUN_1403ece20(longlong param_1)

{
  char *pcVar1;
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
  pcVar1 = &DAT_1419c0288;
  if (DAT_1419c0280 != (char *)0x0) {
    pcVar1 = DAT_1419c0280;
  }
  if ((*pcVar1 == '\0') || (uVar5 = 0x80000000, DAT_141a06c08 == '\0')) {
    uVar5 = *(undefined4 *)(param_1 + 0xc818);
  }
  *(undefined4 *)(param_1 + 0xc81c) = uVar5;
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
  _DAT_140d806b0 = FUN_1403f49c0;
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
  return;
}



/* 1403ed100  FUN_1403ed100  size=159 */

/* [analysis] engine; 159 bytes, 43 instrs, 11 branches; callers: 0, callees: 2 */

void FUN_1403ed100(undefined8 param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined8 local_res8;
  
  local_res8 = param_1;
  lVar2 = DAT_1407e9960;
  if (DAT_1410423bc == -0x80000000) {
    for (; lVar2 != 0; lVar2 = *(longlong *)(lVar2 + 0x158)) {
      if ((*(int *)(lVar2 + 0xa4) == 0) || (*(int *)(lVar2 + 0xa4) == 1)) {
        FUN_140530810(lVar2);
      }
    }
    return;
  }
  local_res8 = CONCAT44((int)((ulonglong)param_1 >> 0x20),DAT_1410423bc);
  if (DAT_1407e99d8 == (longlong *)0x0) {
    return;
  }
  if (DAT_1410423bc < (int)DAT_1407e99d8[1]) {
    lVar2 = DAT_1407e99d8[3];
  }
  else {
    plVar1 = DAT_1407e99d8;
    if (DAT_1410423bc <= (int)DAT_1407e99d8[1]) goto LAB_1403ed18d;
    lVar2 = DAT_1407e99d8[4];
  }
  plVar1 = (longlong *)FUN_140030f80(DAT_1410423bc,lVar2,&local_res8);
  if (plVar1 == (longlong *)0x0) {
    return;
  }
LAB_1403ed18d:
  if (*plVar1 == 0) {
    return;
  }
  FUN_140530810();
  return;
}



/* 1403ed1b0  FUN_1403ed1b0  size=407 */

/* [analysis] engine; 407 bytes, 92 instrs, 17 branches; callers: 0, callees: 3 */

void FUN_1403ed1b0(longlong param_1)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  uint uVar4;
  longlong *plVar5;
  int iVar6;
  
  *(undefined4 *)(param_1 + 0xc820) = *(undefined4 *)(param_1 + 0xc818);
  uVar4 = *(uint *)(param_1 + 0xcafc);
  if ((*(byte *)(param_1 + 0xcaf0) & 4) == 0) {
    iVar6 = *(int *)(param_1 + 0xcac4);
    uVar4 = iVar6 * uVar4;
  }
  else {
    if (((int)uVar4 < 0) || (*(uint *)(param_1 + 0xcac0) < uVar4)) goto LAB_1403ed338;
    iVar6 = *(int *)(param_1 + 0xcac4);
    uVar4 = iVar6 * *(int *)(*(longlong *)(param_1 + 0xca88) + (longlong)(int)uVar4 * 4);
  }
  if (((int)uVar4 < 0) || ((uint)(iVar6 * *(int *)(param_1 + 0xcac0)) <= uVar4)) {
LAB_1403ed338:
    *(undefined8 *)(param_1 + 0x12780) = 0;
    return;
  }
  lVar3 = (longlong)(int)uVar4 * 0x5d8 + *(longlong *)(param_1 + 0xca80);
  *(longlong *)(param_1 + 0x12780) = lVar3;
  if (lVar3 == 0) {
    return;
  }
  *(byte *)(lVar3 + 0x248) = *(byte *)(lVar3 + 0x248) & 0xf7;
  (**(code **)(*(longlong *)(param_1 + 0x12458) + 0x80))
            (param_1 + 0x12458,
             *(float *)(*(longlong *)(param_1 + 0x12780) + 0x1b0) - *(float *)(param_1 + 0xcaf4),
             *(float *)(*(longlong *)(param_1 + 0x12780) + 0x1b4) - *(float *)(param_1 + 0xcaf8));
  if ((DAT_1407e99d8 != (undefined8 *)0x0) &&
     (((*(int *)(DAT_1407e99d8 + 1) <= *(int *)(param_1 + 0xc820) &&
       (puVar2 = DAT_1407e99d8, *(int *)(param_1 + 0xc820) <= *(int *)(DAT_1407e99d8 + 1))) ||
      (puVar2 = (undefined8 *)FUN_140030f80(), puVar2 != (undefined8 *)0x0)))) {
    plVar5 = (longlong *)*puVar2;
    if (plVar5 != (longlong *)0x0) {
      if ((longlong *)(param_1 + 0x12710) != plVar5) {
        plVar1 = plVar5 + 2;
        if (7 < (ulonglong)plVar5[3]) {
          plVar5 = (longlong *)*plVar5;
        }
        FUN_140018ff0((longlong *)(param_1 + 0x12710),plVar5,*plVar1);
      }
      goto LAB_1403ed311;
    }
  }
  puVar2 = (undefined8 *)(param_1 + 0x12710);
  *(undefined8 *)(param_1 + 0x12720) = 0;
  if (7 < *(ulonglong *)(param_1 + 0x12728)) {
    puVar2 = (undefined8 *)*puVar2;
  }
  *(undefined2 *)puVar2 = 0;
LAB_1403ed311:
  *(byte *)(param_1 + 0x126a0) = *(byte *)(param_1 + 0x126a0) | 8;
  FUN_140360e70(param_1 + 0x12458,1,1,0);
  return;
}



/* 1403ed350  FUN_1403ed350  size=340 */

/* [analysis] engine; 340 bytes, 73 instrs, 12 branches; callers: 0, callees: 6 */

void FUN_1403ed350(longlong param_1)

{
  byte *pbVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 uVar4;
  longlong *plVar5;
  longlong *local_res8;
  
  if ((*(longlong *)(param_1 + 0x12720) == 0) ||
     (((byte)*(undefined4 *)(param_1 + 0x12774) & 0x18) == 0x10)) goto LAB_1403ed45e;
  iVar2 = *(int *)(param_1 + 0xc820);
  local_res8 = (longlong *)CONCAT44(local_res8._4_4_,iVar2);
  if (DAT_1407e99d8 == (undefined8 *)0x0) goto LAB_1403ed45e;
  if (iVar2 < *(int *)(DAT_1407e99d8 + 1)) {
    uVar4 = DAT_1407e99d8[3];
LAB_1403ed3a2:
    puVar3 = (undefined8 *)FUN_140030f80(iVar2,uVar4,&local_res8);
    if (puVar3 == (undefined8 *)0x0) goto LAB_1403ed45e;
  }
  else {
    puVar3 = DAT_1407e99d8;
    if (*(int *)(DAT_1407e99d8 + 1) < iVar2) {
      uVar4 = DAT_1407e99d8[4];
      goto LAB_1403ed3a2;
    }
  }
  if ((longlong *)*puVar3 != (longlong *)0x0) {
    plVar5 = (longlong *)(param_1 + 0x12710);
    local_res8 = (longlong *)*puVar3;
    FUN_1400316f0(&DAT_1407e99f0,&DAT_1407e99f0);
    if (local_res8 != plVar5) {
      if (7 < *(ulonglong *)(param_1 + 0x12728)) {
        plVar5 = (longlong *)*plVar5;
      }
      FUN_140018ff0(local_res8,plVar5,*(undefined8 *)(param_1 + 0x12720));
    }
    FUN_140031470(&DAT_1407e99f0,&DAT_1407e99f0,DAT_1407e99f0,local_res8,&local_res8);
    if ((DAT_1407611d0 & 0x1a000) != 0x1a000) {
      FUN_1401f5510();
    }
    FUN_1403ed890(param_1,1);
  }
LAB_1403ed45e:
  *(byte *)(param_1 + 0x126a0) = *(byte *)(param_1 + 0x126a0) & 0xf7;
  pbVar1 = (byte *)(*(longlong *)(param_1 + 0x12780) + 0x248);
  *pbVar1 = *pbVar1 | 8;
  (**(code **)(*(longlong *)(param_1 + 0xcb10) + 0x98))(param_1 + 0xcb10);
                    /* WARNING: Could not recover jumptable at 0x0001403ed4a0. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)(param_1 + 0xcb10) + 0x78))(param_1 + 0xcb10,0,0);
  return;
}



/* 1403ed4b0  FUN_1403ed4b0  size=97 */

/* [analysis] engine; 97 bytes, 28 instrs, 6 branches; callers: 0, callees: 2 */

void FUN_1403ed4b0(longlong param_1)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int local_res8;
  undefined4 uStackX_c;
  
  local_res8 = *(int *)(param_1 + 0xc818);
  if (DAT_1407e99d8 == (undefined8 *)0x0) {
LAB_1403ed4f1:
    uVar3 = CONCAT44(uStackX_c,local_res8);
    bVar1 = false;
  }
  else {
    if (local_res8 < *(int *)(DAT_1407e99d8 + 1)) {
      uVar3 = DAT_1407e99d8[3];
LAB_1403ed4db:
      puVar2 = (undefined8 *)FUN_140030f80(param_1,uVar3,&local_res8);
      if (puVar2 == (undefined8 *)0x0) goto LAB_1403ed4f1;
    }
    else {
      puVar2 = DAT_1407e99d8;
      if (*(int *)(DAT_1407e99d8 + 1) < local_res8) {
        uVar3 = DAT_1407e99d8[4];
        goto LAB_1403ed4db;
      }
    }
    uVar3 = *puVar2;
    bVar1 = true;
  }
  uVar4 = 0;
  if (bVar1) {
    uVar4 = uVar3;
  }
  FUN_1401f22e0(uVar3,uVar4,&DAT_141a0c100);
  return;
}



/* 1403ed520  FUN_1403ed520  size=262 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 262 bytes, 54 instrs, 7 branches; callers: 0, callees: 4 */

void FUN_1403ed520(longlong param_1)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  
  uVar2 = FUN_140361b40(&DAT_140eae960,&DAT_1407eab10 + *(int *)(PTR_DAT_1407eab00 + 4));
  if ((*(int *)PTR_DAT_14075eba8 == 2) || (DAT_1419d5adc != 1)) {
    DAT_1407e9988 = 0;
    DAT_1407e9984 = 0xffffffff;
    if (DAT_1419d5adc != 1) {
      if ((DAT_1419d5adc == 2) || (DAT_1419d5adc == 3)) {
        DAT_1407611c0 = DAT_1407611c0 * 10.0;
      }
      uVar2 = 0x3ff0000000000000;
      _DAT_141a06d18 = 0x3ff0000000000000;
      DAT_1419d5adc = 1;
    }
    FUN_140433880(uVar2,DAT_1407f360c);
  }
  if ((*(int *)PTR_DAT_14075eba8 != 2) || (*(int *)(param_1 + 0xc828) != 0)) {
    DAT_1419d5b0c = 1;
    FUN_140598ac0(0,0,0);
    return;
  }
  puVar1 = &DAT_1419d4258;
  if (DAT_1419d4250 != (undefined8 *)0x0) {
    puVar1 = DAT_1419d4250;
  }
  FUN_1401f6aa0(&DAT_1407e9960,*(undefined4 *)(param_1 + 0xc818),*puVar1,0);
  return;
}



/* 1403ed630  FUN_1403ed630  size=200 */

/* [analysis] engine; 200 bytes, 44 instrs, 10 branches; callers: 2, callees: 3 */

void FUN_1403ed630(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  
  uVar1 = *(uint *)(param_1 + 0xcafc);
  if (uVar1 != 0xffffffff) {
    if ((*(byte *)(param_1 + 0xcaf0) & 4) == 0) {
      iVar5 = *(int *)(param_1 + 0xcac4);
      uVar3 = iVar5 * uVar1;
      lVar2 = param_1;
    }
    else {
      if ((int)uVar1 < 0) {
        return;
      }
      if (*(uint *)(param_1 + 0xcac0) < uVar1) {
        return;
      }
      iVar5 = *(int *)(param_1 + 0xcac4);
      uVar3 = iVar5 * *(int *)(*(longlong *)(param_1 + 0xca88) + (longlong)(int)uVar1 * 4);
      lVar2 = (longlong)(int)uVar1;
    }
    if (((-1 < (int)uVar3) && (uVar3 < (uint)(iVar5 * *(int *)(param_1 + 0xcac0)))) &&
       (lVar4 = (longlong)(int)uVar3 * 0x5d8 + *(longlong *)(param_1 + 0xca80), lVar4 != 0)) {
      *(undefined4 *)(param_1 + 0xc818) = *(undefined4 *)(lVar4 + 0x2d0);
      FUN_1401f2a70(lVar2,&DAT_1419f89f0);
      if (DAT_140807c39 != '\0') {
        FUN_14040a360();
      }
      if (DAT_140807c38 != '\0') {
        FUN_14040a480();
        return;
      }
    }
  }
  return;
}



/* 1403ed890  FUN_1403ed890  size=2095 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2095 bytes, 507 instrs, 71 branches; api: FUN_14014aa00; callers: 11, callees:
   11 */

void FUN_1403ed890(longlong param_1,char param_2)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  uint uVar8;
  undefined8 uVar9;
  ulonglong *puVar10;
  longlong *plVar11;
  uint uVar12;
  int iVar13;
  uint uVar14;
  longlong lVar15;
  longlong lVar16;
  int iVar17;
  int iVar18;
  longlong lVar19;
  float fVar20;
  undefined1 auStackY_e8 [32];
  ulonglong local_a8;
  ulonglong uStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  longlong local_88;
  longlong lStack_80;
  undefined4 local_78;
  undefined4 uStack_74;
  undefined4 uStack_70;
  undefined4 uStack_6c;
  longlong local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  uVar14 = 0;
  iVar13 = *(int *)(param_1 + 0xc828);
  if ((iVar13 == 0) && (*(int *)PTR_DAT_14075eba8 == 2)) {
    bVar3 = true;
    bVar6 = true;
  }
  else {
    bVar3 = false;
    bVar6 = false;
    if ((iVar13 == 1) && (bVar6 = false, *(int *)PTR_DAT_14075eba8 == 2)) {
      bVar5 = true;
      bVar4 = true;
      bVar6 = false;
      iVar18 = _DAT_1407e9978;
      goto LAB_1403ed92e;
    }
  }
  bVar5 = false;
  bVar4 = false;
  iVar18 = 0;
  if (bVar3) {
    iVar18 = DAT_1407e9974;
  }
LAB_1403ed92e:
  if (iVar13 == 1) {
    iVar18 = iVar18 + _DAT_1407e997c;
  }
  iVar1 = *(int *)(param_1 + 0xcac0);
  if (iVar1 != iVar18) {
    FUN_14034f3d0(param_1 + 0xc830,iVar18,3);
    *(float *)(param_1 + 0xc9ec) = (float)(iVar18 * *(int *)(param_1 + 0xc824));
  }
  iVar17 = 0;
  for (lVar16 = DAT_1407e9960; lVar16 != 0; lVar16 = *(longlong *)(lVar16 + 0x158)) {
    iVar2 = *(int *)(lVar16 + 0xa4);
    if (((iVar2 == 0) || (iVar2 == 1)) || (bVar3 = bVar5, iVar2 == 2)) {
      if (bVar3) goto LAB_1403ed9c9;
    }
    else if ((iVar2 == 3) && (iVar13 == 1)) {
LAB_1403ed9c9:
      uVar8 = *(int *)(param_1 + 0xcac4) * iVar17;
      if ((-1 < (int)uVar8) &&
         ((uVar8 <= (uint)(*(int *)(param_1 + 0xcac4) * *(int *)(param_1 + 0xcac0)) &&
          (lVar19 = (longlong)(int)uVar8 * 0x5d8 + *(longlong *)(param_1 + 0xca80), lVar19 != 0))))
      {
        uVar9 = FUN_140435430(&local_88,lVar16);
        FUN_140353650(lVar19,uVar9);
        if (7 < CONCAT44(uStack_6c,uStack_70)) {
          if ((0xfff < CONCAT44(uStack_6c,uStack_70) * 2 + 2) &&
             (0x1f < (local_88 - *(longlong *)(local_88 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        *(undefined4 *)(lVar19 + 0x2d0) = *(undefined4 *)(lVar16 + 0xa0);
        uVar8 = *(int *)(param_1 + 0xcac4) * iVar17 + 1;
        if (((-1 < (int)uVar8) &&
            (uVar12 = *(int *)(param_1 + 0xcac4) * *(int *)(param_1 + 0xcac0), uVar8 <= uVar12)) &&
           (lVar19 = (longlong)(int)uVar8 * 0x5d8 + *(longlong *)(param_1 + 0xca80), lVar19 != 0)) {
          uVar9 = FUN_1401f4ba0(uVar12,&local_88);
          FUN_140353650(lVar19,uVar9);
          if (7 < CONCAT44(uStack_6c,uStack_70)) {
            if ((0xfff < CONCAT44(uStack_6c,uStack_70) * 2 + 2) &&
               (0x1f < (local_88 - *(longlong *)(local_88 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          *(undefined4 *)(lVar19 + 0x2d0) = *(undefined4 *)(lVar16 + 0xa8);
          uVar8 = *(int *)(param_1 + 0xcac4) * iVar17 + 2;
          if (((-1 < (int)uVar8) &&
              (uVar8 <= (uint)(*(int *)(param_1 + 0xcac4) * *(int *)(param_1 + 0xcac0)))) &&
             (lVar19 = (longlong)(int)uVar8 * 0x5d8 + *(longlong *)(param_1 + 0xca80), lVar19 != 0))
          {
            cVar7 = FUN_140535ef0(lVar16);
            if (cVar7 == '\0') {
              if ((*(byte *)(lVar16 + 0xac) & 0x20) == 0) {
                FUN_140353650(lVar19,lVar16 + 0x168);
              }
              else {
                local_68 = 0;
                uStack_60 = 0;
                local_58 = 0;
                uStack_50 = 0;
                lVar15 = -1;
                do {
                  lVar15 = lVar15 + 1;
                } while (*(short *)(DAT_1407f3c94 + lVar15 * 2) != 0);
                FUN_14001f2d0(&local_68);
                puVar10 = (ulonglong *)FUN_1400225a0(&local_68,&DAT_140687e30,1);
                local_a8 = *puVar10;
                uStack_a0 = puVar10[1];
                local_98 = puVar10[2];
                uStack_90 = puVar10[3];
                puVar10[2] = 0;
                puVar10[3] = 7;
                *(undefined2 *)puVar10 = 0;
                plVar11 = (longlong *)(lVar16 + 0x168);
                if (7 < *(ulonglong *)(lVar16 + 0x180)) {
                  plVar11 = (longlong *)*plVar11;
                }
                plVar11 = (longlong *)FUN_1400225a0(&local_a8,plVar11);
                local_88 = *plVar11;
                lStack_80 = plVar11[1];
                local_78 = (undefined4)plVar11[2];
                uStack_74 = *(undefined4 *)((longlong)plVar11 + 0x14);
                uStack_70 = (undefined4)plVar11[3];
                uStack_6c = *(undefined4 *)((longlong)plVar11 + 0x1c);
                plVar11[2] = 0;
                plVar11[3] = 7;
                *(undefined2 *)plVar11 = 0;
                FUN_140353650(lVar19,&local_88);
                if (7 < CONCAT44(uStack_6c,uStack_70)) {
                  if ((0xfff < CONCAT44(uStack_6c,uStack_70) * 2 + 2) &&
                     (0x1f < (local_88 - *(longlong *)(local_88 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                  }
                  thunk_FUN_14014aa00();
                }
                if (7 < uStack_90) {
                  if ((0xfff < uStack_90 * 2 + 2) &&
                     (0x1f < (local_a8 - *(longlong *)(local_a8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                  }
                  thunk_FUN_14014aa00();
                }
                local_98 = 0;
                uStack_90 = 7;
                local_a8 = local_a8 & 0xffffffffffff0000;
                if (7 < uStack_50) {
                  if ((0xfff < uStack_50 * 2 + 2) &&
                     (0x1f < (local_68 - *(longlong *)(local_68 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                  }
                  thunk_FUN_14014aa00();
                }
              }
            }
            else {
              plVar11 = *(longlong **)(lVar16 + 0x1160);
              local_68 = 0;
              uStack_60 = 0;
              local_58 = 0;
              uStack_50 = 0;
              lVar15 = -1;
              do {
                lVar15 = lVar15 + 1;
              } while (*(short *)(DAT_1407f3c7c + lVar15 * 2) != 0);
              FUN_14001f2d0(&local_68);
              puVar10 = (ulonglong *)FUN_1400225a0(&local_68,&DAT_140687e30,1);
              local_a8 = *puVar10;
              uStack_a0 = puVar10[1];
              local_98 = puVar10[2];
              uStack_90 = puVar10[3];
              puVar10[2] = 0;
              puVar10[3] = 7;
              *(undefined2 *)puVar10 = 0;
              if (7 < (ulonglong)plVar11[3]) {
                plVar11 = (longlong *)*plVar11;
              }
              plVar11 = (longlong *)FUN_1400225a0(&local_a8,plVar11);
              local_88 = *plVar11;
              lStack_80 = plVar11[1];
              local_78 = (undefined4)plVar11[2];
              uStack_74 = *(undefined4 *)((longlong)plVar11 + 0x14);
              uStack_70 = (undefined4)plVar11[3];
              uStack_6c = *(undefined4 *)((longlong)plVar11 + 0x1c);
              plVar11[2] = 0;
              plVar11[3] = 7;
              *(undefined2 *)plVar11 = 0;
              FUN_140353650(lVar19,&local_88);
              if (7 < CONCAT44(uStack_6c,uStack_70)) {
                if ((0xfff < CONCAT44(uStack_6c,uStack_70) * 2 + 2) &&
                   (0x1f < (local_88 - *(longlong *)(local_88 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              if (7 < uStack_90) {
                if ((0xfff < uStack_90 * 2 + 2) &&
                   (0x1f < (local_a8 - *(longlong *)(local_a8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              local_98 = 0;
              uStack_90 = 7;
              local_a8 = local_a8 & 0xffffffffffff0000;
              if (7 < uStack_50) {
                if ((0xfff < uStack_50 * 2 + 2) &&
                   (0x1f < (local_68 - *(longlong *)(local_68 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
            iVar17 = iVar17 + 1;
          }
        }
      }
    }
    bVar3 = bVar6;
    bVar5 = bVar4;
  }
  if ((iVar1 != iVar18) || (param_2 != '\0')) {
    FUN_140340be0(param_1 + 0xc830);
    (**(code **)(*(longlong *)(param_1 + 0xc830) + 0x98))(param_1 + 0xc830);
    uVar8 = *(uint *)(param_1 + 0xcac0);
    if (uVar8 != 0) {
      lVar16 = 0;
      do {
        if ((*(byte *)(param_1 + 0xcaf0) & 4) == 0) {
          iVar13 = *(int *)(param_1 + 0xcac4);
          uVar12 = iVar13 * uVar14;
LAB_1403edf3f:
          if ((((-1 < (int)uVar12) && (uVar12 < iVar13 * uVar8)) &&
              (lVar19 = (longlong)(int)uVar12 * 0x5d8 + *(longlong *)(param_1 + 0xca80), lVar19 != 0
              )) && (*(int *)(lVar19 + 0x2d0) == *(int *)(param_1 + 0xc818))) goto LAB_1403edf7c;
        }
        else if ((-1 < (int)uVar14) && (uVar14 <= uVar8)) {
          iVar13 = *(int *)(param_1 + 0xcac4);
          uVar12 = iVar13 * *(int *)(lVar16 + *(longlong *)(param_1 + 0xca88));
          goto LAB_1403edf3f;
        }
        uVar14 = uVar14 + 1;
        lVar16 = lVar16 + 4;
      } while (uVar14 < uVar8);
    }
    uVar14 = 0xffffffff;
LAB_1403edf7c:
    *(uint *)(param_1 + 0xcafc) = uVar14;
  }
  plVar11 = (longlong *)(param_1 + 0xcb10);
  fVar20 = *(float *)(param_1 + 0xc9e8) + 1.0;
  if (fVar20 <= *(float *)(param_1 + 0xf59c)) {
    fVar20 = *(float *)(param_1 + 0xf59c);
  }
  *(float *)(param_1 + 0xf594) = fVar20;
  fVar20 = *(float *)(param_1 + 0xc9ec) + 1.0;
  if (fVar20 <= *(float *)(param_1 + 0xf5a0)) {
    fVar20 = *(float *)(param_1 + 0xf5a0);
  }
  *(float *)(param_1 + 0xf598) = fVar20;
  FUN_140355390(plVar11);
  (**(code **)(*plVar11 + 0x98))(plVar11);
  (**(code **)(*plVar11 + 0x78))(plVar11,0,0);
  return;
}



/* 1403ee0d0  seShipsManager::vfunction5  size=1185 */

/* [analysis] engine; 1185 bytes, 293 instrs, 41 branches; callers: 0, callees: 2 */

void __thiscall seShipsManager::vfunction5(seShipsManager *this)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  byte bVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  int iVar7;
  seShipsManager_vftable *psVar8;
  bool bVar9;
  bool bVar10;
  byte bVar11;
  longlong *plVar12;
  longlong lVar13;
  undefined *puVar14;
  undefined8 *puVar15;
  byte bVar16;
  char *pcVar17;
  undefined8 uVar18;
  byte bVar19;
  byte bVar20;
  byte bVar21;
  char *pcVar22;
  char cVar23;
  byte bVar24;
  int local_res10 [2];
  
  if (((this->seDialogWindow_data).offset_0x250 & 8) == 0) {
    return;
  }
  if (*(int *)PTR_DAT_14075eba8 != 2) {
    *(undefined4 *)&this[0x22].seDialogWindow_data.field_0x4a0 = 1;
  }
  if ((*(int *)&this[0x33].seDialogWindow_data.offset_0x244 == 2) &&
     (DAT_140855110 == (int)((ulonglong)DAT_140855110 / 0x28) * 0x28)) {
    uVar18 = CONCAT71((int7)((ulonglong)DAT_140855110 / 0x28 >> 8),1);
  }
  else {
    uVar18 = 0;
  }
  FUN_1403ed890(this,uVar18);
  if (*(int *)((longlong)&this[0x23].seDialogWindow_data.offset_0x1b0 + 4) == -1) {
    *(undefined4 *)&this[0x22].seDialogWindow_data.field_0x490 = 0xffffffff;
  }
  pcVar22 = &DAT_1419c0288;
  local_res10[0] = *(int *)&this[0x22].seDialogWindow_data.field_0x490;
  if (DAT_1407e99d8 == (longlong *)0x0) {
LAB_1403ee1b8:
    lVar13 = 0;
LAB_1403ee1bb:
    cVar23 = '\0';
    if (lVar13 != 0) goto LAB_1403ee1c3;
LAB_1403ee204:
    bVar10 = false;
  }
  else {
    if (local_res10[0] < (int)DAT_1407e99d8[1]) {
      lVar13 = DAT_1407e99d8[3];
LAB_1403ee18d:
      plVar12 = (longlong *)FUN_140030f80(local_res10[0],lVar13,local_res10);
      if (plVar12 == (longlong *)0x0) goto LAB_1403ee1b8;
    }
    else {
      plVar12 = DAT_1407e99d8;
      if ((int)DAT_1407e99d8[1] < local_res10[0]) {
        lVar13 = DAT_1407e99d8[4];
        goto LAB_1403ee18d;
      }
    }
    lVar13 = *plVar12;
    if ((lVar13 == 0) || ((*(int *)(lVar13 + 0xa4) != 0 && (*(int *)(lVar13 + 0xa4) != 1))))
    goto LAB_1403ee1bb;
    cVar23 = '\x01';
LAB_1403ee1c3:
    if ((*(uint *)(lVar13 + 0xac) & 0x80000) == 0) {
      pcVar17 = pcVar22;
      if (DAT_1419c0280 != (char *)0x0) {
        pcVar17 = DAT_1419c0280;
      }
      if (*pcVar17 == '\0') {
        pcVar17 = &DAT_1419c0688;
        if (DAT_1419c0680 != (char *)0x0) {
          pcVar17 = DAT_1419c0680;
        }
        if (*pcVar17 == '\0') goto LAB_1403ee204;
      }
    }
    bVar10 = true;
  }
  puVar14 = PTR_DAT_14075eba8;
  if ((cVar23 == '\0') ||
     (((*(int *)PTR_DAT_14075eba8 != 2 ||
       (*(int *)&this[0x22].seDialogWindow_data.field_0x490 != DAT_1407e9984)) &&
      ((DAT_1419f8f78 != '\0' ||
       ((DAT_1419f8d98 != 7 ||
        (*(int *)&this[0x22].seDialogWindow_data.field_0x490 != DAT_1419f8dd0)))))))) {
    bVar9 = false;
  }
  else {
    bVar9 = true;
  }
  puVar1 = &this[0x30].seDialogWindow_data.field_0x128;
  bVar11 = 0;
  if (*(int *)PTR_DAT_14075eba8 == 1) {
    bVar11 = 8;
  }
  bVar3 = this[0x2c].seDialogWindow_data.field_0xe8;
  this[0x2b].seDialogWindow_data.field_0xe8 =
       bVar11 | this[0x2b].seDialogWindow_data.field_0xe8 & 0xf7;
  bVar11 = 0;
  if (*(int *)puVar14 == 1) {
    bVar11 = 8;
  }
  puVar2 = &this[0x2c].seDialogWindow_data.field_0x408;
  *puVar2 = *puVar2 & 0xef;
  this[0x2c].seDialogWindow_data.field_0xe8 = bVar11 | bVar3 & 0xf7;
  iVar7 = *(int *)&this[0x22].seDialogWindow_data.field_0x4a0;
  bVar11 = 0;
  if (iVar7 == 0) {
    bVar11 = 0x10;
  }
  puVar2 = &this[0x2d].seDialogWindow_data.field_0x130;
  *puVar2 = *puVar2 & 0xef;
  puVar2 = &this[0x2c].seDialogWindow_data.field_0x408;
  *puVar2 = *puVar2 | bVar11;
  bVar11 = 0;
  if (iVar7 == 1) {
    bVar11 = 0x10;
  }
  puVar2 = &this[0x2d].seDialogWindow_data.field_0x130;
  *puVar2 = *puVar2 | bVar11;
  bVar11 = 0;
  if (*(int *)puVar14 == 2) {
    bVar11 = 8;
  }
  bVar3 = this[0x2d].seDialogWindow_data.field_0xf8;
  this[0x2c].seDialogWindow_data.field_0x3d0 =
       bVar11 | this[0x2c].seDialogWindow_data.field_0x3d0 & 0xf7;
  bVar11 = 0;
  if (*(int *)puVar14 == 2) {
    bVar11 = 8;
  }
  this[0x2d].seDialogWindow_data.field_0xf8 = bVar11 | bVar3 & 0xf7;
  pcVar17 = pcVar22;
  if (DAT_1419c0280 != (char *)0x0) {
    pcVar17 = DAT_1419c0280;
  }
  bVar11 = this[0x32].seDialogWindow_data.field_0x430;
  bVar3 = this[0x31].seDialogWindow_data.field_0x138;
  this[0x32].seDialogWindow_data.field_0x430 = (*pcVar17 << 3 ^ bVar11) & 8 ^ bVar11;
  bVar11 = 0;
  if (*(int *)puVar14 == 2) {
    bVar11 = 8;
  }
  bVar4 = this[0x32].seDialogWindow_data.field_0x148;
  this[0x31].seDialogWindow_data.field_0x138 = bVar11 | bVar3 & 0xf7;
  bVar24 = 0;
  if (*(int *)puVar14 == 2) {
    bVar24 = 8;
  }
  bVar5 = this[0x30].seDialogWindow_data.field_0x410;
  this[0x32].seDialogWindow_data.field_0x148 = bVar24 | bVar4 & 0xf7;
  bVar19 = 0;
  if (*(int *)puVar14 == 2) {
    bVar19 = 8;
  }
  bVar20 = bVar19 | bVar5 & 0xf7;
  bVar6 = *puVar1;
  this[0x30].seDialogWindow_data.field_0x410 = bVar20;
  bVar21 = 0;
  if (*(int *)puVar14 == 2) {
    bVar21 = 8;
  }
  *puVar1 = bVar21 | bVar6 & 0xf7;
  bVar16 = 0;
  if (*(int *)puVar14 == 2) {
    bVar16 = 8;
  }
  this[0x31].seDialogWindow_data.field_0x420 =
       bVar16 | this[0x31].seDialogWindow_data.field_0x420 & 0xf7;
  this[0x31].seDialogWindow_data.field_0x138 = bVar11 | bVar3 & 0xf3 | cVar23 << 2;
  this[0x32].seDialogWindow_data.field_0x148 = bVar24 | bVar4 & 0xf3 | cVar23 << 2;
  if (((cVar23 == '\0') || (bVar9)) || (!bVar10)) {
    this[0x30].seDialogWindow_data.field_0x410 = bVar19 | bVar5 & 0xf3;
    if ((cVar23 == '\0') || (bVar9)) {
      bVar11 = 0;
    }
    else {
      bVar11 = 4;
    }
  }
  else {
    this[0x30].seDialogWindow_data.field_0x410 = bVar20 | 4;
    bVar11 = 4;
  }
  this[0x30].seDialogWindow_data.field_0x128 = bVar21 | bVar6 & 0xf3 | bVar11;
  if (bVar24 == 0) goto LAB_1403ee493;
  if (*(int *)puVar14 == 2) {
    if (DAT_1419c0280 != (char *)0x0) {
      pcVar22 = DAT_1419c0280;
    }
    if ((*pcVar22 == '\0') || (puVar14 = &DAT_1407f372c, DAT_141a06c08 == '\0')) goto LAB_1403ee475;
  }
  else {
LAB_1403ee475:
    puVar14 = &DAT_1407f3724;
  }
  *(undefined **)&this[0x32].seDialogWindow_data.field_0xa8 = puVar14;
  (**(code **)(*(longlong *)&this[0x31].seDialogWindow_data.field_0x4c0 + 0x98))();
LAB_1403ee493:
  puVar1 = &this[0x2d].seDialogWindow_data.field_0x418;
  *puVar1 = *puVar1 & 0xef;
  iVar7 = *(int *)&this[0x33].seDialogWindow_data.offset_0x244;
  bVar11 = 0;
  if (iVar7 == 0) {
    bVar11 = 0x10;
  }
  puVar1 = &this[0x2e].seDialogWindow_data.field_0x140;
  *puVar1 = *puVar1 & 0xef;
  puVar1 = &this[0x2d].seDialogWindow_data.field_0x418;
  *puVar1 = *puVar1 | bVar11;
  bVar11 = 0;
  if (iVar7 == 1) {
    bVar11 = 0x10;
  }
  puVar1 = &this[0x2e].seDialogWindow_data.field_0x428;
  *puVar1 = *puVar1 & 0xef;
  puVar1 = &this[0x2e].seDialogWindow_data.field_0x140;
  *puVar1 = *puVar1 | bVar11;
  psVar8 = this[1].vftablePtr;
  bVar11 = 0;
  if (iVar7 == 2) {
    bVar11 = 0x10;
  }
  puVar1 = &this[0x2e].seDialogWindow_data.field_0x428;
  *puVar1 = *puVar1 | bVar11;
  cVar23 = (*psVar8->vfunction9)(this + 1);
  bVar11 = this[0x31].seDialogWindow_data.field_0x458;
  this[0x31].seDialogWindow_data.field_0x458 = (cVar23 << 4 ^ bVar11) & 0x10 ^ bVar11;
  cVar23 = (**(code **)(*(longlong *)&this[0x1d].seDialogWindow_data.field_0x2f0 + 0x40))();
  bVar11 = this[0x32].seDialogWindow_data.field_0x468;
  this[0x32].seDialogWindow_data.field_0x468 = (cVar23 << 4 ^ bVar11) & 0x10 ^ bVar11;
  if ((*(int *)PTR_DAT_14075eba8 != 2) ||
     (puVar15 = &DAT_1407f3584, *(int *)&this[0x22].seDialogWindow_data.field_0x4a0 != 0)) {
    puVar15 = (undefined8 *)&DAT_1407f21a4;
  }
  *(undefined8 **)&this[0x2f].seDialogWindow_data.field_0x360 = puVar15;
                    /* WARNING: Could not recover jumptable at 0x0001403ee564. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)&this[0x2f].seDialogWindow_data.field_0x1b8 + 0x98))();
  return;
}



/* 1403ee5a0  seShipsManager::vfunction7  size=94 */

/* [analysis] engine; 94 bytes, 21 instrs, 2 branches; callers: 0, callees: 0 */

void __thiscall seShipsManager::vfunction7(seShipsManager *this)

{
  undefined1 *puVar1;
  longlong lVar2;
  undefined1 *puVar3;
  
  puVar3 = &this[0x32].seDialogWindow_data.field_0x4d0;
  if (DAT_140eaf148 == puVar3) {
    puVar1 = &this[0x33].seDialogWindow_data.field_0x22c;
    *(uint *)puVar1 = *(uint *)puVar1 & 0xfffffff7;
    lVar2 = *(longlong *)puVar3;
    puVar3 = &this[0x33].seDialogWindow_data.field_0x22c;
    *(uint *)puVar3 = *(uint *)puVar3 | 0x10;
    (**(code **)(lVar2 + 0x158))();
  }
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8);
  (*(this[1].vftablePtr)->vfunction7)(this + 1);
                    /* WARNING: Could not recover jumptable at 0x0001403ee5fa. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)&this[0x1d].seDialogWindow_data.field_0x2f0 + 0x30))();
  return;
}



/* 1403ee610  FUN_1403ee610  size=342 */

/* [analysis] engine; 342 bytes, 75 instrs, 9 branches; callers: 0, callees: 10 */

void FUN_1403ee610(longlong param_1)

{
  ulonglong uVar1;
  undefined *puVar2;
  longlong lVar3;
  int iVar4;
  
  iVar4 = *(int *)PTR_DAT_14075eba8;
  if (*(int *)PTR_DAT_14075eba8 == 0) {
    iVar4 = DAT_14075ebb0;
  }
  if (iVar4 == 1) {
    FUN_140288f80(2);
    puVar2 = PTR_DAT_14075eba8;
    if (*(int *)PTR_DAT_14075eba8 != 2) {
      if (*(int *)PTR_DAT_14075eba8 != 0) {
        FUN_1405f3b80(PTR_DAT_14075eba8 + 0xe8,&DAT_1419d46d0);
        FUN_1401be6b0(puVar2);
        FUN_1405a43b0(*(undefined4 *)(puVar2 + 0xdc));
        FUN_14059f730(*(undefined4 *)(puVar2 + 0xdc));
        puVar2[0xd9] = 1;
      }
      iVar4 = 0;
      uVar1 = (DAT_140d93928 - DAT_140d93920) / 0x140;
      if (uVar1 != 0) {
        lVar3 = 0;
        do {
          if (*(int *)(lVar3 + 0x20 + DAT_140d93920) == 0x3d) {
            if ((longlong)iVar4 * 0x140 + DAT_140d93920 != 0) {
              FUN_140276120();
            }
            break;
          }
          iVar4 = iVar4 + 1;
          lVar3 = lVar3 + 0x140;
        } while ((ulonglong)(longlong)iVar4 < uVar1);
      }
      PTR_DAT_14075eba8 = (undefined *)&DAT_140851e40;
      if (DAT_140851e40 != 0) {
        FUN_1401be5d0();
      }
    }
    FUN_140279f00(4);
    FUN_1401beaa0(PTR_DAT_14075eba8);
    DAT_14075ebb0 = 2;
    DAT_140807c30 = 2;
    *(undefined4 *)(param_1 + 0xc828) = 0;
    FUN_1403ed890(param_1,1);
  }
  return;
}



/* 1403ee770  seShipsManager::vfunction6  size=45 */

/* [analysis] engine; 45 bytes, 12 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seShipsManager::vfunction6(seShipsManager *this)

{
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x15])(&(this->seDialogWindow_data).offset_0x8);
  DAT_140850628 = this;
  FUN_1403ed890(this,1);
  return;
}



/* 1403ee7b0  seShipsManager::vfunction3  size=326 */

/* [analysis] engine; 326 bytes, 65 instrs, 2 branches; callers: 0, callees: 2 */

void __thiscall seShipsManager::vfunction3(seShipsManager *this)

{
  seShipsManager_vftable *psVar1;
  code *pcVar2;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float extraout_XMM0_Da_01;
  float extraout_XMM0_Da_02;
  undefined4 uVar3;
  float fVar4;
  
  psVar1 = this->vftablePtr;
  (this->seDialogWindow_data).offset_0x280 = 0;
  (*psVar1->vfunction17)(this);
  (*(this[1].vftablePtr)->vfunction17)(this + 1);
  if ((float)DAT_140eac970 < extraout_XMM0_Da_00 + extraout_XMM0_Da + 100.0) {
    FUN_14035aeb0(&(this->seDialogWindow_data).offset_0x8);
  }
  else {
    pcVar2 = (code *)(this->seDialogWindow_data).offset_0x8[0x10];
    fVar4 = (float)DAT_140eac974;
    (*this->vftablePtr->vfunction18)(this);
    FUN_1405eb2b0((fVar4 - extraout_XMM0_Da_01) * 0.5);
    fVar4 = (float)DAT_140eac970;
    (*(this[1].vftablePtr)->vfunction17)(this + 1);
    uVar3 = FUN_1405eb2b0(extraout_XMM0_Da_02 +
                          (fVar4 - (extraout_XMM0_Da_00 + extraout_XMM0_Da)) * 0.5);
    (*pcVar2)(&(this->seDialogWindow_data).offset_0x8,uVar3);
    (this->seDialogWindow_data).offset_0x280 = &this[1].seDialogWindow_data.offset_0x8;
  }
  return;
}



/* 1403ee900  seShipsManager::scalar_deleting_destructor  size=2904 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2904 bytes, 537 instrs, 17 branches; api: FUN_14014aa00; text: "Ships form"
   "Ships table" "Name edit"; callers: 0, callees: 16 */

void __thiscall seShipsManager::scalar_deleting_destructor(seShipsManager *this)

{
  undefined1 *puVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined8 *puVar5;
  seShipsManager_vftable *psVar6;
  float fVar7;
  float fVar8;
  undefined1 auStackY_d8 [32];
  longlong local_80 [13];
  
  local_80[4] = DAT_140759980 ^ (ulonglong)auStackY_d8;
  *(undefined4 *)&this[0x22].seDialogWindow_data.field_0x49c = 0x19;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&(this->seDialogWindow_data).offset_0x8,0x140eae960,0,0,0x441b0000,
             0x44020000,(longlong *)&DAT_1407f1fcc,0);
  lVar4 = *(longlong *)&(this->seDialogWindow_data).field_0x3e0;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  puVar5 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>::~seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>
                        */
  *puVar5 = &seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>::vftable;
  puVar5[1] = this;
  puVar5[2] = &LAB_140032288;
  *(undefined8 **)&(this->seDialogWindow_data).field_0x3e0 = puVar5;
  FUN_140353040(&this[0x2c].seDialogWindow_data.offset_0x188,&(this->seDialogWindow_data).offset_0x8
                ,0,0);
  FUN_1400516f0(&this[0x2c].seDialogWindow_data.field_0x2d8,this);
  FUN_140353040(&this[0x2c].seDialogWindow_data.field_0x470,&(this->seDialogWindow_data).offset_0x8,
                0x43160000,0);
  FUN_1400516f0(&this[0x2d].seDialogWindow_data,this);
  puVar1 = &this[0x2a].seDialogWindow_data.field_0x458;
  *puVar1 = *puVar1 | 2;
  puVar1 = &this[0x23].seDialogWindow_data.field_0x1c8;
  local_80[0] = 0;
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0;
  FUN_14001f2d0(local_80,L"Ships form");
  FUN_14035b450(puVar1,&(this->seDialogWindow_data).offset_0x8,0x40a00000,0x42b40000);
  if (7 < (ulonglong)local_80[3]) {
    if (0xfff < local_80[3] * 2 + 2U) {
      if (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  uVar3 = *(undefined4 *)&this[0x22].seDialogWindow_data.field_0x49c;
  *(undefined4 *)&this[0x27].seDialogWindow_data.field_0x128 = uVar3;
  *(undefined4 *)&this[0x2a].seDialogWindow_data.field_0x3f0 = uVar3;
  puVar2 = &this[0x2a].seDialogWindow_data.field_0x458;
  *puVar2 = *puVar2 & 0xef;
  (this->seDialogWindow_data).offset_0x278 = puVar1;
  *(undefined4 *)&this[0x23].seDialogWindow_data.field_0x1c0 = 0xb;
  *(undefined4 *)&this[0x23].seDialogWindow_data.field_0x1bc = 0x14;
  (**(code **)(*(longlong *)puVar1 + 0x60))(puVar1);
  fVar8 = *(float *)&this[0x2a].seDialogWindow_data.field_0x408;
  FUN_140350890(&this[0x22].seDialogWindow_data.field_0x4a8,puVar1,
                fVar8 + *(float *)&this[0x23].seDialogWindow_data.field_0x378 + 1.0,
                fVar8 + *(float *)&this[0x23].seDialogWindow_data.field_0x37c + 1.0);
  puVar2 = &this[0x23].seDialogWindow_data.field_0x131;
  *puVar2 = *puVar2 | 0x40;
  puVar2 = &this[0x23].seDialogWindow_data.field_0x1a8;
  *puVar2 = *puVar2 | 0x28;
  lVar4 = *(longlong *)&this[0x23].seDialogWindow_data.field_0x40;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  puVar5 = operator_new(0x18);
  *puVar5 = &seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>::vftable;
  puVar5[1] = this;
  puVar5[2] = FUN_1403ed630;
  *(undefined8 **)&this[0x23].seDialogWindow_data.field_0x40 = puVar5;
  lVar4 = *(longlong *)&this[0x23].seDialogWindow_data.field_0x50;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  puVar5 = operator_new(0x18);
  *puVar5 = &seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>::vftable;
  puVar5[1] = this;
  puVar5[2] = FUN_1403ed630;
  *(undefined8 **)&this[0x23].seDialogWindow_data.field_0x50 = puVar5;
  *(code **)&this[0x23].seDialogWindow_data.field_0x158 = FUN_1403f3aa0;
  *(code **)&this[0x23].seDialogWindow_data.field_0x160 = FUN_1403f39b0;
  *(undefined4 *)&this[0x33].seDialogWindow_data.offset_0x244 = 1;
  *(undefined4 *)&this[0x33].seDialogWindow_data.field_0x240 = 0;
  fVar8 = *(float *)&this[0x23].seDialogWindow_data.field_0xa0 / 3.0;
  FUN_140351980(&this[0x2d].seDialogWindow_data.field_0x198,&(this->seDialogWindow_data).offset_0x8,
                *(undefined4 *)&this[0x23].seDialogWindow_data.field_0x98,
                *(float *)&this[0x23].seDialogWindow_data.field_0x9c -
                (float)*(int *)&this[0x22].seDialogWindow_data.field_0x49c);
  puVar2 = &this[0x2d].seDialogWindow_data.field_0x414;
  *(uint *)puVar2 = *(uint *)puVar2 & 0xffffffe1;
  puVar2 = &this[0x2d].seDialogWindow_data.field_0x414;
  *(uint *)puVar2 = *(uint *)puVar2 | 1;
  FUN_140051780(&this[0x2d].seDialogWindow_data.field_0x2f0,this);
  FUN_140351980(&this[0x2d].seDialogWindow_data.field_0x480,&(this->seDialogWindow_data).offset_0x8,
                fVar8 + *(float *)&this[0x23].seDialogWindow_data.field_0x98,
                *(float *)&this[0x23].seDialogWindow_data.field_0x9c -
                (float)*(int *)&this[0x22].seDialogWindow_data.field_0x49c);
  puVar2 = &this[0x2e].seDialogWindow_data.field_0x13c;
  *(uint *)puVar2 = *(uint *)puVar2 & 0xffffffa1;
  puVar2 = &this[0x2e].seDialogWindow_data.field_0x13c;
  *(uint *)puVar2 = *(uint *)puVar2 | 0x21;
  FUN_140051780(&this[0x2e].seDialogWindow_data.field_0x18,this);
  FUN_140351980(&this[0x2e].seDialogWindow_data.field_0x1a8,&(this->seDialogWindow_data).offset_0x8,
                fVar8 + fVar8 + *(float *)&this[0x23].seDialogWindow_data.field_0x98,
                *(float *)&this[0x23].seDialogWindow_data.field_0x9c -
                (float)*(int *)&this[0x22].seDialogWindow_data.field_0x49c);
  puVar2 = &this[0x2e].seDialogWindow_data.field_0x424;
  *(uint *)puVar2 = *(uint *)puVar2 & 0xffffffe1;
  puVar2 = &this[0x2e].seDialogWindow_data.field_0x424;
  *(uint *)puVar2 = *(uint *)puVar2 | 1;
  FUN_140051780(&this[0x2e].seDialogWindow_data.field_0x300,this);
  FUN_140350300(&this[0x2a].seDialogWindow_data.field_0x460,&(this->seDialogWindow_data).offset_0x8,
                0x41a00000,*(float *)&(this->seDialogWindow_data).field_0x1c4 - 80.0);
  FUN_140351980(&this[0x2b].seDialogWindow_data.field_0x460,&(this->seDialogWindow_data).offset_0x8,
                0x41a00000,*(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0);
  if (this[0x2c].vftablePtr != (seShipsManager_vftable *)0x0) {
    thunk_FUN_14014aa00(this[0x2c].vftablePtr,8);
  }
  psVar6 = operator_new(0x18);
  psVar6->deleting_destructor =
       (deleting_destructor *)
       &seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>::vftable;
  psVar6->vfunction4 = (vfunction4 *)this;
  psVar6->vfunction3 = FUN_1403ee610;
  this[0x2c].vftablePtr = psVar6;
  FUN_140351980(&this[0x31].seDialogWindow_data.field_0x1d8,&(this->seDialogWindow_data).offset_0x8,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 450.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 80.0);
  lVar4 = *(longlong *)&this[0x31].seDialogWindow_data.field_0x330;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  puVar5 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seShipsManagerBuildDialog,void_(__cdecl_seShipsManagerBuildDialog::*)(void)___ptr64>::~seContainer<seShipsManagerBuildDialog,void_(__cdecl_seShipsManagerBuildDialog::*)(void)___ptr64>
                        */
  *puVar5 = &seContainer<seShipsManagerBuildDialog,void_(__cdecl_seShipsManagerBuildDialog::*)(void)___ptr64>
             ::vftable;
  puVar5[1] = this + 1;
  puVar5[2] = &LAB_1400373dc;
  *(undefined8 **)&this[0x31].seDialogWindow_data.field_0x330 = puVar5;
  FUN_140351980(&this[0x30].seDialogWindow_data.field_0x4b0,&(this->seDialogWindow_data).offset_0x8,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 300.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 80.0);
  lVar4 = *(longlong *)&this[0x31].seDialogWindow_data.field_0x48;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  puVar5 = operator_new(0x18);
  *puVar5 = &seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>::vftable;
  puVar5[1] = this;
  puVar5[2] = FUN_1403ed1b0;
  *(undefined8 **)&this[0x31].seDialogWindow_data.field_0x48 = puVar5;
  FUN_140351980(&this[0x31].seDialogWindow_data.field_0x4c0,&(this->seDialogWindow_data).offset_0x8,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 150.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 80.0);
  lVar4 = *(longlong *)&this[0x32].seDialogWindow_data.field_0x58;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  puVar5 = operator_new(0x18);
  *puVar5 = &seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>::vftable;
  puVar5[1] = this;
  puVar5[2] = FUN_1403ece20;
  *(undefined8 **)&this[0x32].seDialogWindow_data.field_0x58 = puVar5;
  FUN_140351980(&this[0x32].seDialogWindow_data.field_0x1e8,&(this->seDialogWindow_data).offset_0x8,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 600.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0);
  lVar4 = *(longlong *)&this[0x32].seDialogWindow_data.field_0x340;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  puVar5 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seShipsManagerCheatsDialog,void_(__cdecl_seShipsManagerCheatsDialog::*)(void)___ptr64>::~seContainer<seShipsManagerCheatsDialog,void_(__cdecl_seShipsManagerCheatsDialog::*)(void)___ptr64>
                        */
  *puVar5 = &seContainer<seShipsManagerCheatsDialog,void_(__cdecl_seShipsManagerCheatsDialog::*)(void)___ptr64>
             ::vftable;
  puVar5[1] = &this[0x1d].seDialogWindow_data.field_0x2f0;
  puVar5[2] = &LAB_1400373dc;
  *(undefined8 **)&this[0x32].seDialogWindow_data.field_0x340 = puVar5;
  puVar2 = &this[0x32].seDialogWindow_data.field_0x430;
  *puVar2 = *puVar2 & 0xf7;
  FUN_140351980(&this[0x2f].seDialogWindow_data.field_0x4a0,&(this->seDialogWindow_data).offset_0x8,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 450.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0);
  lVar4 = *(longlong *)&this[0x30].seDialogWindow_data.field_0x38;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  puVar5 = operator_new(0x18);
  *puVar5 = &seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>::vftable;
  puVar5[1] = this;
  puVar5[2] = FUN_1403f4a60;
  *(undefined8 **)&this[0x30].seDialogWindow_data.field_0x38 = puVar5;
  FUN_140351980(&this[0x30].seDialogWindow_data.field_0x1c8,&(this->seDialogWindow_data).offset_0x8,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 300.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0);
  lVar4 = *(longlong *)&this[0x30].seDialogWindow_data.field_0x320;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  puVar5 = operator_new(0x18);
  *puVar5 = &seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>::vftable;
  puVar5[1] = this;
  puVar5[2] = FUN_1403f4c70;
  *(undefined8 **)&this[0x30].seDialogWindow_data.field_0x320 = puVar5;
  FUN_140351980(&this[0x2f].seDialogWindow_data.field_0x1b8,&(this->seDialogWindow_data).offset_0x8,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 150.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0);
  lVar4 = *(longlong *)&this[0x2f].seDialogWindow_data.field_0x310;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  puVar5 = operator_new(0x18);
  *puVar5 = &seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>::vftable;
  puVar5[1] = this;
  puVar5[2] = FUN_1403ed520;
  *(undefined8 **)&this[0x2f].seDialogWindow_data.field_0x310 = puVar5;
  puVar2 = &this[0x32].seDialogWindow_data.field_0x4d0;
  fVar7 = (float)*(int *)&this[0x22].seDialogWindow_data.field_0x49c;
  fVar8 = *(float *)&this[0x23].seDialogWindow_data.field_0xa0 / 3.0;
  if (this[0x33].vftablePtr == (seShipsManager_vftable *)0x0) {
    this[0x33].vftablePtr = (seShipsManager_vftable *)puVar1;
    fVar8 = (float)FUN_140362120(puVar2);
  }
  *(undefined8 *)&this[0x33].seDialogWindow_data.field_0xc0 = 0;
  *(float *)&this[0x33].seDialogWindow_data.field_0xc8 = fVar8;
  *(float *)&this[0x33].seDialogWindow_data.field_0xcc = fVar7;
  puVar1 = &this[0x33].seDialogWindow_data.field_0x22c;
  *(uint *)puVar1 = *(uint *)puVar1 & 0xfffffffc;
  puVar1 = &this[0x33].seDialogWindow_data.field_0x22c;
  *(uint *)puVar1 = *(uint *)puVar1 | 4;
  *(undefined8 *)&this[0x33].seDialogWindow_data.field_0x1b8 = 0;
  if (DAT_140eaf148 != puVar2) {
    FUN_140361440(puVar2);
  }
  FUN_1403629f0(puVar2,L"Name edit");
  puVar1 = &this[0x33].seDialogWindow_data.field_0x158;
  *puVar1 = *puVar1 & 0xf7;
  puVar1 = &this[0x33].seDialogWindow_data.field_0x230;
  *puVar1 = *puVar1 | 0x18;
  lVar4 = *(longlong *)&this[0x33].seDialogWindow_data.field_0x190;
  if (lVar4 != 0) {
    thunk_FUN_14014aa00(lVar4,8);
  }
  puVar5 = operator_new(0x18);
  *puVar5 = &seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>::vftable;
  puVar5[1] = this;
  puVar5[2] = FUN_1403ed350;
  *(undefined8 **)&this[0x33].seDialogWindow_data.field_0x190 = puVar5;
  FUN_1403ed890(this,0);
  return;
}



/* 1403ef460  seShipsManagerCheatsDialog::seShipsManagerCheatsDialog  size=790 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 790 bytes, 139 instrs, 0 branches; callers: 1, callees: 7 */

seShipsManagerCheatsDialog * __thiscall seShipsManagerCheatsDialog::seShipsManagerCheatsDialog(void)

{
                    /* inlined constructor: seShipsManager::seShipsManager
                       inlined constructor: seShipsManagerBuildDialog::seShipsManagerBuildDialog */
  seDialog::seDialog((seDialog *)&DAT_141035ba0);
  DAT_141035ba0 = &seShipsManager::vftable;
  seDialog::seDialog((seDialog *)&DAT_141036160);
  _DAT_141036160 = &seShipsManagerBuildDialog::vftable;
  DAT_141036728 = 0;
  _DAT_141036730 = 0;
  uRam0000000141036738 = 0;
  _DAT_141036740 = 0;
  uRam0000000141036748 = 0;
  _DAT_141036750 = 0;
  seTable::seTable((seTable *)&DAT_141036760);
  seTable::seTable((seTable *)&DAT_141036a40);
  seTable::seTable((seTable *)&DAT_141036d20);
  seForm::seForm((seForm *)&DAT_141037000);
  seForm::seForm((seForm *)&DAT_141039ad8);
  seForm::seForm((seForm *)&DAT_14103c5b0);
  seButton::seButton((seButton *)&DAT_14103f088);
  seButton::seButton((seButton *)&DAT_14103f370);
  seButton::seButton((seButton *)&DAT_14103f658);
  seButton::seButton((seButton *)&DAT_14103f940);
  seButton::seButton((seButton *)&DAT_14103fc28);
  seButton::seButton((seButton *)&DAT_14103ff10);
  seButton::seButton((seButton *)&DAT_1410401f8);
  uRam0000000141040500 = 0;
  _DAT_141040508 = 0;
  _DAT_141040510 = 7;
  _DAT_1410404f8 = 0;
  uRam0000000141040520 = 0;
  _DAT_141040528 = 0;
  _DAT_141040530 = 7;
  _DAT_141040518 = 0;
  _DAT_1410404ec = 0;
  _DAT_1410404e4 = 0;
  _DAT_1410404e0 = 0;
  _DAT_14104053c = 0xffffffffffffffff;
  _DAT_141040538 = 0xffffffff;
  _DAT_141036758 = 0;
  seDialog::seDialog((seDialog *)&DAT_141040558);
  _DAT_141040558 = &vftable;
  seCheckBox::seCheckBox((seCheckBox *)&DAT_141040b18);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_141040dc8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_141041078);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_141041328);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_1410415d8);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_141041888);
  seCheckBox::seCheckBox((seCheckBox *)&DAT_141041b38);
  seButton::seButton((seButton *)&DAT_141041de8);
  seButton::seButton((seButton *)&DAT_1410420d0);
  seTable::seTable((seTable *)&DAT_1410423d0);
  seForm::seForm((seForm *)&DAT_1410426b0);
  seLabel::seLabel((seLabel *)&DAT_141045188);
  seButton::seButton((seButton *)&DAT_141045748);
  seButton::seButton((seButton *)&DAT_141045a30);
  seButton::seButton((seButton *)&DAT_141045d18);
  seButton::seButton((seButton *)&DAT_141046000);
  seButton::seButton((seButton *)&DAT_1410462e8);
  seButton::seButton((seButton *)&DAT_1410465d0);
  seButton::seButton((seButton *)&DAT_1410468b8);
  seButton::seButton((seButton *)&DAT_141046ba0);
  seButton::seButton((seButton *)&DAT_141046e88);
  seButton::seButton((seButton *)&DAT_141047170);
  seButton::seButton((seButton *)&DAT_141047458);
  seButton::seButton((seButton *)&DAT_141047740);
  seButton::seButton((seButton *)&DAT_141047a28);
  seButton::seButton((seButton *)&DAT_141047d10);
  seInput::seInput((seInput *)&DAT_141047ff8);
  _DAT_1410423bc = 0xffffffffffffffff;
  DAT_1410423b8 = 0xffffffff;
  _DAT_1410423c8 = 0;
  return (seShipsManagerCheatsDialog *)&DAT_141035ba0;
}



/* 1403ef780  FUN_1403ef780  size=1429 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] scripting; 1429 bytes, 329 instrs, 42 branches; api: FUN_14014aa00; text: "%s F%03i"
   "seSpacecraft::ReadSchemeScript(): Can't load the scheme script of spac..."; callers: 0, callees:
   20 */

void FUN_1403ef780(longlong param_1)

{
  int iVar1;
  ulonglong uVar2;
  bool bVar3;
  char cVar4;
  uint uVar5;
  longlong *plVar6;
  undefined8 ****ppppuVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined8 uVar15;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  float fVar16;
  undefined1 auStackY_538 [32];
  int local_504;
  int local_4fc;
  longlong local_4f8;
  undefined8 ****local_4f0;
  undefined8 uStack_4e8;
  ulonglong local_4e0;
  ulonglong local_4d8;
  undefined8 ****local_4d0;
  double local_4c8;
  undefined8 local_4c0;
  ulonglong local_4b8;
  undefined8 local_4a8;
  undefined8 uStack_4a0;
  undefined8 local_498;
  undefined4 local_490;
  undefined8 local_460;
  undefined4 local_454;
  undefined4 local_354;
  undefined4 local_254;
  undefined1 local_154;
  undefined8 local_108;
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
  undefined8 local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_538;
  iVar1 = *(int *)(param_1 + 0xa3e0);
  if ((-1 < iVar1) && (iVar1 < *(int *)(param_1 + 0xa38c))) {
    puVar14 = (undefined8 *)((longlong)iVar1 * 0x88 + *(longlong *)(param_1 + 0x5f8));
    bVar3 = false;
    uStack_4e8 = 0;
    local_4e0 = 0;
    local_4d8 = 7;
    local_4f0 = (undefined8 ****)0x0;
    local_4a8 = 0;
    uStack_4a0 = 0;
    local_498 = 0;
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
    local_80 = 0;
    local_60 = 0;
    local_4f8 = 0;
    local_4fc = -2;
    do {
      local_504 = -2;
LAB_1403ef8d0:
      do {
        puVar13 = puVar14 + 0xc;
        if (7 < (ulonglong)puVar14[0xf]) {
          puVar13 = (undefined8 *)puVar14[0xc];
        }
        FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%s F%03i",puVar13);
        lVar10 = -1;
        do {
          lVar10 = lVar10 + 1;
        } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar10 * 2) != 0);
        uVar15 = FUN_140018ff0(&local_4f0);
        uVar2 = local_4e0;
        plVar6 = DAT_1407e99f0;
        if (DAT_1407e99f0 != (longlong *)0x0) {
          uVar12 = DAT_1407e99f0[3];
          plVar8 = DAT_1407e99f0 + 1;
          if (7 < (ulonglong)DAT_1407e99f0[4]) {
            plVar8 = (longlong *)*plVar8;
          }
          ppppuVar7 = &local_4f0;
          if (7 < local_4d8) {
            ppppuVar7 = local_4f0;
          }
          uVar11 = local_4e0;
          if (uVar12 < local_4e0) {
            uVar11 = uVar12;
          }
          uVar5 = FUN_14001eda0(ppppuVar7,plVar8,uVar11);
          uVar11 = local_4e0;
          if (uVar5 == 0) {
            if (uVar2 < uVar12) {
              uVar5 = 0xffffffff;
            }
            else {
              uVar5 = (uint)(uVar12 < uVar2);
            }
          }
          if ((int)uVar5 < 0) {
            lVar10 = plVar6[7];
            uVar15 = extraout_XMM0_Qa;
LAB_1403ef9fc:
            plVar6 = (longlong *)FUN_1400313f0(uVar15,lVar10,&local_4f0);
            uVar15 = extraout_XMM0_Qa_01;
            if (plVar6 == (longlong *)0x0) goto LAB_1403efa18;
          }
          else {
            plVar8 = plVar6 + 1;
            ppppuVar7 = &local_4f0;
            if (7 < local_4d8) {
              ppppuVar7 = local_4f0;
            }
            uVar2 = plVar6[3];
            if (7 < (ulonglong)plVar6[4]) {
              plVar8 = (longlong *)plVar6[1];
            }
            uVar12 = uVar2;
            if (local_4e0 < uVar2) {
              uVar12 = local_4e0;
            }
            uVar5 = FUN_14001eda0(plVar8,ppppuVar7,uVar12);
            if (uVar5 == 0) {
              if (uVar2 < uVar11) {
                uVar5 = 0xffffffff;
              }
              else {
                uVar5 = (uint)(uVar11 < uVar2);
              }
            }
            uVar15 = extraout_XMM0_Qa_00;
            if ((int)uVar5 < 0) {
              lVar10 = plVar6[8];
              goto LAB_1403ef9fc;
            }
          }
          if (*plVar6 != 0) goto LAB_1403ef8d0;
        }
LAB_1403efa18:
        FUN_1401f4110(uVar15,1);
        lVar10 = FUN_1401f3df0(&DAT_1407e9960);
        iVar1 = *(int *)(puVar14 + 0x10);
        DAT_1407e9970 = DAT_1407e9970 + 1;
        if ((iVar1 == 0) || (iVar1 == 1)) {
          DAT_1407e9974 = DAT_1407e9974 + 1;
        }
        else if (iVar1 == 2) {
          _DAT_1407e9978 = _DAT_1407e9978 + 1;
        }
        else if (iVar1 == 3) {
          _DAT_1407e997c = _DAT_1407e997c + 1;
        }
        else if (iVar1 == 4) {
          _DAT_1407e9980 = _DAT_1407e9980 + 1;
        }
        *(undefined4 *)(lVar10 + 0xa4) = *(undefined4 *)(puVar14 + 0x10);
        *(undefined4 *)(lVar10 + 0xa8) = *(undefined4 *)((longlong)puVar14 + 0x84);
        puVar13 = (undefined8 *)(lVar10 + 0x80);
        if (puVar13 != puVar14) {
          puVar9 = puVar14;
          if (0xf < (ulonglong)puVar14[3]) {
            puVar9 = (undefined8 *)*puVar14;
          }
          FUN_140019160(puVar13,puVar9);
        }
        if (!bVar3) {
          cVar4 = FUN_1402c7c70(&local_4a8,puVar13);
          if (cVar4 == '\0') {
            FUN_1402542a0(&local_4d0,lVar10);
            ppppuVar7 = &local_4d0;
            if (0xf < local_4b8) {
              ppppuVar7 = local_4d0;
            }
            FUN_14029dca0("seSpacecraft::ReadSchemeScript(): Can\'t load the scheme script of spacecraft \"%s\"\n"
                          ,ppppuVar7);
            if (0xf < local_4b8) {
              if ((0xfff < local_4b8 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_4d0 + (-8 - (longlong)local_4d0[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
          bVar3 = true;
        }
        local_460 = 0;
        local_454 = 0xffffffff;
        local_354 = 0;
        local_254 = local_490;
        local_154 = 1;
        FUN_1405308b0(lVar10,&local_4a8,&DAT_140d950e0);
        fVar16 = *(float *)(lVar10 + 200) * 6.4815585e-14;
        local_4d0 = (undefined8 ****)(double)((float)local_4fc * fVar16);
        local_4c8 = (double)((float)local_504 * fVar16);
        local_4c0 = 0;
        FUN_1401f22e0(local_4c8,lVar10);
        uVar15 = FUN_14052cc20(lVar10);
        if ((local_4fc == 0) && (local_504 == 0)) {
          local_504 = 1;
          local_4f8 = lVar10;
          goto LAB_1403ef8d0;
        }
        local_504 = local_504 + 1;
      } while (local_504 < 3);
      local_4fc = local_4fc + 1;
    } while (local_4fc < 3);
    uVar15 = FUN_1403ecdb0(uVar15,local_4f8);
    if ((DAT_1407611d0 & 0x1a000) != 0x1a000) {
      FUN_1401f5510(uVar15,&DAT_140d94fb8);
    }
    FUN_1402c7bb0(&local_4a8);
    FUN_14001b7b0(&local_80);
    FUN_14001b7b0(&local_a0);
    FUN_14001b7b0(&local_d0);
    FUN_14001b190(&local_4a8);
    if (7 < local_4d8) {
      if ((0xfff < local_4d8 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_4f0 + (-8 - (longlong)local_4f0[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1403efd30  FUN_1403efd30  size=1696 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] scripting; 1696 bytes, 390 instrs, 53 branches; api: FUN_14014aa00; text: "%s %02i"
   "seSpacecraft::ReadSchemeScript(): Can't load the scheme script of spac..."; callers: 1, callees:
   18 */

longlong FUN_1403efd30(longlong param_1)

{
  int iVar1;
  ulonglong uVar2;
  char cVar3;
  uint uVar4;
  longlong *plVar5;
  undefined8 ****ppppuVar6;
  longlong *plVar7;
  longlong *plVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong lVar12;
  undefined8 *puVar13;
  undefined8 *puVar14;
  undefined4 uVar15;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined1 auStackY_518 [32];
  undefined8 ****local_4e0 [2];
  ulonglong local_4d0;
  ulonglong local_4c8;
  undefined8 ****local_4c0 [3];
  ulonglong local_4a8;
  longlong local_498;
  longlong lStack_490;
  longlong local_488;
  undefined4 local_450;
  undefined4 local_444;
  undefined4 local_344;
  undefined4 local_244;
  undefined1 local_144;
  undefined4 local_100;
  longlong local_f8;
  byte local_f0;
  byte local_ef;
  undefined4 local_ec;
  undefined4 local_e8;
  undefined8 local_e0;
  undefined8 local_d0;
  undefined8 uStack_c8;
  ulonglong local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  ulonglong local_a8;
  ulonglong local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulonglong local_78;
  undefined8 ****local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong local_58;
  undefined8 local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_518;
  iVar1 = *(int *)(param_1 + 0xa3e0);
  if ((iVar1 < 0) || (*(int *)(param_1 + 0xa38c) <= iVar1)) {
    lVar11 = 0;
  }
  else {
    puVar14 = (undefined8 *)((longlong)iVar1 * 0x88 + *(longlong *)(param_1 + 0x5f8));
    uVar15 = FUN_14001a040(local_4e0,puVar14 + 0xc);
    while( true ) {
      uVar2 = local_4d0;
      plVar5 = DAT_1407e99f0;
      if (DAT_1407e99f0 == (longlong *)0x0) break;
      uVar10 = DAT_1407e99f0[3];
      plVar8 = DAT_1407e99f0 + 1;
      plVar7 = plVar8;
      if (7 < (ulonglong)DAT_1407e99f0[4]) {
        plVar7 = (longlong *)*plVar8;
      }
      ppppuVar6 = local_4e0;
      if (7 < local_4c8) {
        ppppuVar6 = local_4e0[0];
      }
      uVar9 = local_4d0;
      if (uVar10 < local_4d0) {
        uVar9 = uVar10;
      }
      uVar4 = FUN_14001eda0(ppppuVar6,plVar7,uVar9);
      uVar9 = local_4d0;
      if (uVar4 == 0) {
        if (uVar2 < uVar10) {
          uVar4 = 0xffffffff;
        }
        else {
          uVar4 = (uint)(uVar10 < uVar2);
        }
      }
      if ((int)uVar4 < 0) {
        lVar11 = plVar5[7];
        uVar15 = extraout_XMM0_Da;
LAB_1403efe78:
        plVar5 = (longlong *)FUN_1400313f0(uVar15,lVar11,local_4e0);
        uVar15 = extraout_XMM0_Da_01;
        if (plVar5 == (longlong *)0x0) break;
      }
      else {
        ppppuVar6 = local_4e0;
        if (7 < local_4c8) {
          ppppuVar6 = local_4e0[0];
        }
        uVar2 = plVar5[3];
        if (7 < (ulonglong)plVar5[4]) {
          plVar8 = (longlong *)*plVar8;
        }
        uVar10 = uVar2;
        if (local_4d0 < uVar2) {
          uVar10 = local_4d0;
        }
        uVar4 = FUN_14001eda0(plVar8,ppppuVar6,uVar10);
        if (uVar4 == 0) {
          if (uVar2 < uVar9) {
            uVar4 = 0xffffffff;
          }
          else {
            uVar4 = (uint)(uVar9 < uVar2);
          }
        }
        uVar15 = extraout_XMM0_Da_00;
        if ((int)uVar4 < 0) {
          lVar11 = plVar5[8];
          goto LAB_1403efe78;
        }
      }
      if (*plVar5 == 0) break;
      puVar13 = puVar14 + 0xc;
      if (7 < (ulonglong)puVar14[0xf]) {
        puVar13 = (undefined8 *)puVar14[0xc];
      }
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%s %02i",puVar13);
      lVar11 = -1;
      do {
        lVar11 = lVar11 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar11 * 2) != 0);
      uVar15 = FUN_140018ff0(local_4e0);
    }
    FUN_1401f4110(uVar15,1);
    lVar11 = FUN_1401f3df0(&DAT_1407e9960);
    iVar1 = *(int *)(puVar14 + 0x10);
    DAT_1407e9970 = DAT_1407e9970 + 1;
    if ((iVar1 == 0) || (iVar1 == 1)) {
      DAT_1407e9974 = DAT_1407e9974 + 1;
    }
    else if (iVar1 == 2) {
      _DAT_1407e9978 = _DAT_1407e9978 + 1;
    }
    else if (iVar1 == 3) {
      _DAT_1407e997c = _DAT_1407e997c + 1;
    }
    else if (iVar1 == 4) {
      _DAT_1407e9980 = _DAT_1407e9980 + 1;
    }
    *(undefined4 *)(lVar11 + 0xa4) = *(undefined4 *)(puVar14 + 0x10);
    *(undefined4 *)(lVar11 + 0xa8) = *(undefined4 *)((longlong)puVar14 + 0x84);
    puVar13 = (undefined8 *)(lVar11 + 0x80);
    if (puVar13 != puVar14) {
      if (0xf < (ulonglong)puVar14[3]) {
        puVar14 = (undefined8 *)*puVar14;
      }
      FUN_140019160(puVar13,puVar14);
    }
    local_498 = 0;
    lStack_490 = 0;
    local_488 = 0;
    local_f8 = 0;
    local_d0 = 0;
    uStack_c8 = 0;
    uStack_b8 = 0;
    local_b0 = 0;
    local_a8 = 0xf;
    local_c0 = 0;
    uStack_88 = 0;
    local_80 = 0;
    local_78 = 0xf;
    local_90 = 0;
    uStack_68 = 0;
    local_60 = 0;
    local_58 = 0xf;
    local_70 = (undefined8 ****)0x0;
    local_50 = 0;
    cVar3 = FUN_1402c7c70(&local_498,puVar13);
    if (cVar3 == '\0') {
      FUN_1402542a0(local_4c0,lVar11);
      ppppuVar6 = local_4c0;
      if (0xf < local_4a8) {
        ppppuVar6 = local_4c0[0];
      }
      uVar15 = FUN_14029dca0("seSpacecraft::ReadSchemeScript(): Can\'t load the scheme script of spacecraft \"%s\"\n"
                             ,ppppuVar6);
      if (0xf < local_4a8) {
        if ((0xfff < local_4a8 + 1) &&
           (0x1f < (ulonglong)((longlong)local_4c0[0] + (-8 - (longlong)local_4c0[0][-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        uVar15 = thunk_FUN_14014aa00();
      }
    }
    else {
      uVar15 = FUN_1405308b0(lVar11,&local_498,&DAT_140d950e0);
    }
    FUN_1401f22e0(uVar15,lVar11,&DAT_141a0c100);
    uVar15 = FUN_14052cc20(lVar11);
    uVar15 = FUN_1403ecdb0(uVar15,lVar11);
    if ((DAT_1407611d0 & 0x1a000) != 0x1a000) {
      FUN_1401f5510(uVar15,&DAT_140d94fb8);
    }
    local_60 = 0;
    ppppuVar6 = &local_70;
    if (0xf < local_58) {
      ppppuVar6 = local_70;
    }
    *(undefined1 *)ppppuVar6 = 0;
    local_50 = 0;
    local_450 = 0;
    local_444 = 0xffffffff;
    local_344 = 0;
    local_244 = 0;
    local_144 = 0;
    if (local_498 != lStack_490) {
      lStack_490 = local_498;
    }
    local_100 = 0;
    if (local_f8 != 0) {
      thunk_FUN_14014aa00();
    }
    local_f8 = 0;
    local_e0 = 0;
    local_f0 = local_f0 & 7;
    local_ef = local_ef & 0xe4 | 4;
    local_ec = 0;
    local_e8 = 0xffffffff;
    if (0xf < local_58) {
      if ((0xfff < local_58 + 1) &&
         ((undefined1 *)0x1f < (undefined1 *)((longlong)local_70 + (-8 - (longlong)local_70[-1]))))
      goto LAB_1403f03be;
      thunk_FUN_14014aa00();
    }
    local_60 = 0;
    local_58 = 0xf;
    local_70 = (undefined8 ****)((ulonglong)local_70 & 0xffffffffffffff00);
    if (0xf < local_78) {
      if ((0xfff < local_78 + 1) && (0x1f < (local_90 - *(longlong *)(local_90 - 8)) - 8))
      goto LAB_1403f03be;
      thunk_FUN_14014aa00();
    }
    local_80 = 0;
    local_78 = 0xf;
    local_90 = local_90 & 0xffffffffffffff00;
    if (0xf < local_a8) {
      if ((0xfff < local_a8 + 1) && (0x1f < (local_c0 - *(longlong *)(local_c0 - 8)) - 8))
      goto LAB_1403f03be;
      thunk_FUN_14014aa00();
    }
    local_b0 = 0;
    local_a8 = 0xf;
    local_c0 = local_c0 & 0xffffffffffffff00;
    if (local_498 != 0) {
      lVar12 = local_498;
      if ((0xfff < (ulonglong)(((local_488 - local_498) / 0x28) * 0x28)) &&
         (lVar12 = *(longlong *)(local_498 + -8), 0x1f < (local_498 - lVar12) - 8U)) {
LAB_1403f03be:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(lVar12);
      local_498 = 0;
      lStack_490 = 0;
      local_488 = 0;
    }
    if (7 < local_4c8) {
      if ((0xfff < local_4c8 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_4e0[0] + (-8 - (longlong)local_4e0[0][-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return lVar11;
}



