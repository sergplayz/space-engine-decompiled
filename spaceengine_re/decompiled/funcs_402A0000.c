/* SpaceEngine decompilation, addresses 0x1402a0000-0x1402affff */

/* 1402a01e0  FUN_1402a01e0  size=345 */

/* [analysis] engine; 345 bytes, 79 instrs, 12 branches; callers: 3, callees: 2 */

bool FUN_1402a01e0(longlong param_1,longlong param_2)

{
  longlong lVar1;
  ushort uVar2;
  uint uVar3;
  bool bVar4;
  
  *(undefined2 *)(param_1 + 0x274) = 0;
  lVar1 = FUN_1402e8cc0(param_1 + 0x48);
  if ((lVar1 != 0) &&
     (((*(char *)(lVar1 + 0x2c) == '\x02' || (*(char *)(lVar1 + 0x2c) == '\x04')) &&
      (((byte)*(undefined4 *)(param_1 + 0x40) & 7) == 4)))) {
    *(ushort *)(param_1 + 0x274) = *(ushort *)(param_1 + 0x274) | 1;
  }
  if ((((DAT_1419fbc28 & 1) != 0) || ((DAT_1419fbc28 & 2) != 0)) &&
     (lVar1 = FUN_1402e8cc0(param_1 + 0x80), lVar1 != 0)) {
    *(ushort *)(param_1 + 0x274) = *(ushort *)(param_1 + 0x274) | 8;
  }
  lVar1 = FUN_1402e8cc0(param_1 + 0x198);
  if (lVar1 != 0) {
    *(ushort *)(param_1 + 0x274) = *(ushort *)(param_1 + 0x274) | 2;
  }
  lVar1 = FUN_1402e8cc0(param_1 + 0x1d0);
  uVar2 = *(ushort *)(param_1 + 0x274);
  if (lVar1 != 0) {
    uVar2 = uVar2 | 4;
    *(ushort *)(param_1 + 0x274) = uVar2;
  }
  if ((*(byte *)(param_2 + 0xcb8) & 4) != 0) {
    uVar2 = uVar2 | 0x10;
    *(ushort *)(param_1 + 0x274) = uVar2;
  }
  if (*(int *)(param_2 + 0xc98) == 0) {
    uVar2 = uVar2 & 0xffef;
    *(ushort *)(param_1 + 0x274) = uVar2;
  }
  *(undefined8 *)(param_1 + 0x278) = 0;
  FUN_1402d2ed0(uVar2,param_1 + 0x278,uVar2,7);
  bVar4 = false;
  if (*(longlong *)(param_1 + 0x278) == 0) {
    *(undefined2 *)(param_1 + 0x274) = 0;
    uVar3 = (uint)(*(int *)(param_2 + 0xc98) != 0);
    *(uint *)(param_2 + 0xc98) = uVar3;
    FUN_1402d2ed0(uVar3,param_1 + 0x278,*(undefined2 *)(param_1 + 0x274),7);
    bVar4 = *(longlong *)(param_1 + 0x278) == 0;
  }
  return !bVar4;
}



/* 1402a0360  FUN_1402a0360  size=7224 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 7224 bytes, 1736 instrs, 138 branches; api: FUN_14014aa00; text: "MaterialPBR
   "" "Material "" "  DiffColorScale  " "  DiffColorConst  " "  EmisColor       " "%1.3g"; callers:
   1, callees: 20 */

undefined8 * FUN_1402a0360(undefined8 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined8 *****pppppuVar2;
  longlong *plVar3;
  ulonglong *puVar4;
  undefined8 *puVar5;
  char *pcVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  longlong lVar9;
  longlong lVar10;
  undefined1 auStackY_128 [32];
  undefined8 *****local_e8;
  ulonglong uStack_e0;
  ulonglong local_d8;
  ulonglong uStack_d0;
  undefined8 *****local_c8;
  longlong lStack_c0;
  longlong local_b8;
  ulonglong uStack_b0;
  longlong local_a8 [3];
  ulonglong local_90;
  longlong local_88 [10];
  
  local_88[4] = DAT_140759980 ^ (ulonglong)auStackY_128;
  local_88[1] = 0;
  local_88[2] = 0;
  local_88[3] = 0xf;
  local_88[0] = 0;
  if ((char)*(uint *)(param_1 + 8) < '\0') {
    puVar5 = &DAT_140d94c58;
    if (0xf < DAT_140d94c70) {
      puVar5 = DAT_140d94c58;
    }
    uVar8 = DAT_140d94c68;
LAB_1402a0418:
    FUN_140019160(local_88,puVar5,uVar8);
  }
  else {
    if ((*(uint *)(param_1 + 8) >> 8 & 1) == 0) {
      puVar5 = &DAT_140d94cf8;
      if (0xf < DAT_140d94d10) {
        puVar5 = DAT_140d94cf8;
      }
      uVar8 = DAT_140d94d08;
      goto LAB_1402a0418;
    }
    FUN_140018fa0(local_88,&DAT_140d94c38);
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  if ((*(byte *)(param_1 + 8) & 0x20) == 0) {
    uVar8 = 10;
    pcVar6 = "Material\t\"";
  }
  else {
    uVar8 = 0xd;
    pcVar6 = "MaterialPBR\t\"";
  }
  FUN_14001a5f0(param_2,pcVar6,uVar8);
  lVar10 = param_1[2];
  if (0x7fffffffffffffffU - lVar10 < 3) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar5 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar5 = (undefined8 *)*param_1;
  }
  local_e8 = (undefined8 *****)0x0;
  uStack_e0 = 0;
  uVar1 = lVar10 + 3;
  uVar7 = 0xf;
  pppppuVar2 = &local_e8;
  if (0xf < uVar1) {
    uVar7 = uVar1 | 0xf;
    if (uVar7 < 0x8000000000000000) {
      if (uVar7 < 0x16) {
        uVar7 = 0x16;
      }
    }
    else {
      uVar7 = 0x7fffffffffffffff;
    }
    pppppuVar2 = (undefined8 *****)FUN_14001ae20(uVar7 + 1);
    local_e8 = pppppuVar2;
  }
  local_d8 = uVar1;
  uStack_d0 = uVar7;
  FUN_1405f3b80(pppppuVar2,puVar5,lVar10);
  *(undefined2 *)((longlong)pppppuVar2 + lVar10) = 0xa22;
  *(undefined1 *)((longlong)pppppuVar2 + lVar10 + 2) = 0x7b;
  *(undefined1 *)((longlong)pppppuVar2 + uVar1) = 0;
  pppppuVar2 = &local_e8;
  if (0xf < uStack_d0) {
    pppppuVar2 = local_e8;
  }
  FUN_14001a5f0(param_2,pppppuVar2);
  if (0xf < uStack_d0) {
    if ((0xfff < uStack_d0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)local_e8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (((*(float *)(param_1 + 0x41) != (float)DAT_1407eca80) ||
      (*(float *)((longlong)param_1 + 0x20c) != DAT_1407eca80._4_4_)) ||
     (*(float *)(param_1 + 0x42) != DAT_1407eca88)) {
    uVar8 = FUN_1404327f0(&local_e8);
    plVar3 = (longlong *)FUN_140019750(uVar8,0,"\n\tDiffColorScale  ");
    local_c8 = (undefined8 *****)*plVar3;
    lStack_c0 = plVar3[1];
    local_b8 = plVar3[2];
    uStack_b0 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar2 = &local_c8;
    if (0xf < uStack_b0) {
      pppppuVar2 = local_c8;
    }
    FUN_14001a5f0(param_2,pppppuVar2);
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
  }
  if (((*(float *)((longlong)param_1 + 0x214) != (float)DAT_141a0c0a8) ||
      (*(float *)(param_1 + 0x43) != DAT_141a0c0a8._4_4_)) ||
     (*(float *)((longlong)param_1 + 0x21c) != DAT_141a0c0b0)) {
    uVar8 = FUN_1404327f0(&local_e8);
    plVar3 = (longlong *)FUN_140019750(uVar8,0,"\n\tDiffColorConst  ");
    local_c8 = (undefined8 *****)*plVar3;
    lStack_c0 = plVar3[1];
    local_b8 = plVar3[2];
    uStack_b0 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar2 = &local_c8;
    if (0xf < uStack_b0) {
      pppppuVar2 = local_c8;
    }
    FUN_14001a5f0(param_2,pppppuVar2);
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
  }
  lVar10 = -1;
  if (param_1[0x14] != 0) {
    uVar8 = FUN_1404327f0(&local_e8,param_1 + 0x44);
    plVar3 = (longlong *)FUN_140019750(uVar8,0,"\n\tEmisColor       ");
    local_c8 = (undefined8 *****)*plVar3;
    lStack_c0 = plVar3[1];
    local_b8 = plVar3[2];
    uStack_b0 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar2 = &local_c8;
    if (0xf < uStack_b0) {
      pppppuVar2 = local_c8;
    }
    FUN_14001a5f0(param_2,pppppuVar2);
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
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%1.3g",
                  (double)*(float *)((longlong)param_1 + 0x23c));
    local_e8 = (undefined8 *****)0x0;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    lVar9 = -1;
    do {
      lVar9 = lVar9 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar9) != '\0');
    FUN_14001ae90(&local_e8);
    plVar3 = (longlong *)FUN_140019750(&local_e8,0,"\n\tEmisBright       ");
    local_c8 = (undefined8 *****)*plVar3;
    lStack_c0 = plVar3[1];
    local_b8 = plVar3[2];
    uStack_b0 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar2 = &local_c8;
    if (0xf < uStack_b0) {
      pppppuVar2 = local_c8;
    }
    FUN_14001a5f0(param_2,pppppuVar2);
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
    if (*(float *)(param_1 + 0x48) != 1.0) {
      uVar8 = FUN_140436270(local_a8);
      plVar3 = (longlong *)FUN_140019750(uVar8,0,"\n\tEmisGamma        ");
      local_e8 = (undefined8 *****)*plVar3;
      uStack_e0 = plVar3[1];
      local_d8 = plVar3[2];
      uStack_d0 = plVar3[3];
      plVar3[2] = 0;
      plVar3[3] = 0xf;
      *(undefined1 *)plVar3 = 0;
      pppppuVar2 = &local_e8;
      if (0xf < uStack_d0) {
        pppppuVar2 = local_e8;
      }
      FUN_14001a5f0(param_2,pppppuVar2,local_d8);
      if (0xf < uStack_d0) {
        FUN_14001b750(&local_e8,local_e8);
      }
      FUN_14001b7b0(local_a8);
    }
  }
  if (param_1[0x1b] != 0) {
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%1.3g",
                  (double)*(float *)(param_1 + 0x4e));
    local_e8 = (undefined8 *****)0x0;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    lVar9 = -1;
    do {
      lVar9 = lVar9 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar9) != '\0');
    FUN_14001ae90(&local_e8);
    plVar3 = (longlong *)FUN_140019750(&local_e8,0,"\n\tTempMapMaxTemp   ");
    local_c8 = (undefined8 *****)*plVar3;
    lStack_c0 = plVar3[1];
    local_b8 = plVar3[2];
    uStack_b0 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar2 = &local_c8;
    if (0xf < uStack_b0) {
      pppppuVar2 = local_c8;
    }
    FUN_14001a5f0(param_2,pppppuVar2);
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
  }
  if ((*(byte *)(param_1 + 8) & 0x20) != 0) {
    if (*(float *)((longlong)param_1 + 0x24c) != 1.0) {
      uVar8 = FUN_140436270(local_a8);
      plVar3 = (longlong *)FUN_140019750(uVar8,0,"\n\tRoughnessScale  ");
      local_e8 = (undefined8 *****)*plVar3;
      uStack_e0 = plVar3[1];
      local_d8 = plVar3[2];
      uStack_d0 = plVar3[3];
      plVar3[2] = 0;
      plVar3[3] = 0xf;
      *(undefined1 *)plVar3 = 0;
      pppppuVar2 = &local_e8;
      if (0xf < uStack_d0) {
        pppppuVar2 = local_e8;
      }
      FUN_14001a5f0(param_2,pppppuVar2,local_d8);
      if (0xf < uStack_d0) {
        FUN_14001b750(&local_e8,local_e8);
      }
      FUN_14001b7b0(local_a8);
    }
    if (*(float *)(param_1 + 0x4a) != 1.0) {
      uVar8 = FUN_140436270(local_a8);
      plVar3 = (longlong *)FUN_140019750(uVar8,0,"\n\tMetallnessScale ");
      local_e8 = (undefined8 *****)*plVar3;
      uStack_e0 = plVar3[1];
      local_d8 = plVar3[2];
      uStack_d0 = plVar3[3];
      plVar3[2] = 0;
      plVar3[3] = 0xf;
      *(undefined1 *)plVar3 = 0;
      pppppuVar2 = &local_e8;
      if (0xf < uStack_d0) {
        pppppuVar2 = local_e8;
      }
      FUN_14001a5f0(param_2,pppppuVar2,local_d8);
      if (0xf < uStack_d0) {
        FUN_14001b750(&local_e8,local_e8);
      }
      FUN_14001b7b0(local_a8);
    }
    if (*(float *)((longlong)param_1 + 0x254) != 1.0) {
      uVar8 = FUN_140436270(local_a8);
      plVar3 = (longlong *)FUN_140019750(uVar8,0,"\n\tRoughnessBias   ");
      local_c8 = (undefined8 *****)*plVar3;
      lStack_c0 = plVar3[1];
      local_b8 = plVar3[2];
      uStack_b0 = plVar3[3];
      plVar3[2] = 0;
      plVar3[3] = 0xf;
      *(undefined1 *)plVar3 = 0;
      FUN_140018f80(param_2,&local_c8);
      FUN_14001b7b0(&local_c8);
      FUN_14001b7b0(local_a8);
    }
    if (*(float *)(param_1 + 0x4b) != 1.0) {
      uVar8 = FUN_140436270(&local_c8);
      uVar8 = FUN_140018c40(local_a8,"\n\tMetallnessBias  ",uVar8);
      FUN_140018f80(param_2,uVar8);
      FUN_14001b7b0(local_a8);
      FUN_14001b7b0(&local_c8);
    }
    if (*(float *)((longlong)param_1 + 0x25c) != 1.0) {
      uVar8 = FUN_140436270(&local_c8);
      uVar8 = FUN_140018c40(local_a8,"\n\tAmbOcclScale    ",uVar8);
      FUN_140018f80(param_2,uVar8);
      FUN_14001b7b0(local_a8);
      FUN_14001b7b0(&local_c8);
    }
  }
  if (((*(float *)((longlong)param_1 + 0x22c) != (float)DAT_1407eca80) ||
      (*(float *)(param_1 + 0x46) != DAT_1407eca80._4_4_)) ||
     (*(float *)((longlong)param_1 + 0x234) != DAT_1407eca88)) {
    uVar8 = FUN_1404327f0(local_a8);
    plVar3 = (longlong *)FUN_140019750(uVar8,0,"\n\tSpecColorScale  ");
    local_e8 = (undefined8 *****)*plVar3;
    uStack_e0 = plVar3[1];
    local_d8 = plVar3[2];
    uStack_d0 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar2 = &local_e8;
    if (0xf < uStack_d0) {
      pppppuVar2 = local_e8;
    }
    FUN_14001a5f0(param_2,pppppuVar2,local_d8);
    if (0xf < uStack_d0) {
      FUN_14001b750(&local_e8,local_e8);
    }
    FUN_14001b7b0(local_a8);
  }
  if (*(float *)((longlong)param_1 + 0x244) != 150.0) {
    uVar8 = FUN_140436270(local_a8);
    plVar3 = (longlong *)FUN_140019750(uVar8,0,"\n\tSpecPower        ");
    local_e8 = (undefined8 *****)*plVar3;
    uStack_e0 = plVar3[1];
    local_d8 = plVar3[2];
    uStack_d0 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar2 = &local_e8;
    if (0xf < uStack_d0) {
      pppppuVar2 = local_e8;
    }
    FUN_14001a5f0(param_2,pppppuVar2,local_d8);
    if (0xf < uStack_d0) {
      FUN_14001b750(&local_e8,local_e8);
    }
    FUN_14001b7b0(local_a8);
  }
  if (*(float *)(param_1 + 0x49) != 1.0) {
    uVar8 = FUN_140436270(local_a8);
    plVar3 = (longlong *)FUN_140019750(uVar8,0,"\n\tSpecGamma        ");
    local_e8 = (undefined8 *****)*plVar3;
    uStack_e0 = plVar3[1];
    local_d8 = plVar3[2];
    uStack_d0 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar2 = &local_e8;
    if (0xf < uStack_d0) {
      pppppuVar2 = local_e8;
    }
    FUN_14001a5f0(param_2,pppppuVar2,local_d8);
    if (0xf < uStack_d0) {
      FUN_14001b750(&local_e8,local_e8);
    }
    FUN_14001b7b0(local_a8);
  }
  if ((*(uint *)(param_1 + 8) & 7) == 1) {
    uVar8 = 0x18;
    pcVar6 = "\n\tDiffMapAlpha    \"None\"";
  }
  else {
    if ((*(uint *)(param_1 + 8) & 7) != 4) goto LAB_1402a1141;
    uVar8 = 0x1a;
    pcVar6 = "\n\tDiffMapAlpha    \"Transp\"";
  }
  FUN_14001a5f0(param_2,pcVar6,uVar8);
LAB_1402a1141:
  if ((*(byte *)(param_1 + 8) & 8) != 0) {
    FUN_14001a5f0(param_2,"\n\tTwoSided         true",0x17);
  }
  if (((byte)*(undefined4 *)(param_1 + 8) & 0x30) == 0x10) {
    FUN_140018f60(param_2,"\n\tReflections      true");
  }
  if (param_1[0xd] != 0) {
    uVar8 = FUN_140289df0(local_a8,param_1 + 0xb,local_88);
    puVar4 = (ulonglong *)FUN_140019750(uVar8,0,"\n\tDiffMap         \"");
    local_e8 = (undefined8 *****)*puVar4;
    uStack_e0 = puVar4[1];
    local_d8 = puVar4[2];
    uStack_d0 = puVar4[3];
    puVar4[2] = 0;
    puVar4[3] = 0xf;
    *(undefined1 *)puVar4 = 0;
    plVar3 = (longlong *)FUN_14001a5f0(&local_e8,&DAT_1406935b8,1);
    local_c8 = (undefined8 *****)*plVar3;
    lStack_c0 = plVar3[1];
    local_b8 = plVar3[2];
    uStack_b0 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar2 = &local_c8;
    if (0xf < uStack_b0) {
      pppppuVar2 = local_c8;
    }
    FUN_14001a5f0(param_2,pppppuVar2,local_b8);
    if (0xf < uStack_b0) {
      FUN_14001b750(&local_c8,local_c8);
    }
    if (0xf < uStack_d0) {
      FUN_14001b750(&local_e8,local_e8);
    }
    local_d8 = 0;
    uStack_d0 = 0xf;
    local_e8 = (undefined8 *****)((ulonglong)local_e8 & 0xffffffffffffff00);
    FUN_14001b7b0(local_a8);
  }
  if (param_1[0x14] != 0) {
    uVar8 = FUN_140289df0(local_a8,param_1 + 0x12,local_88);
    puVar4 = (ulonglong *)FUN_140019750(uVar8,0,"\n\tEmisMap         \"");
    local_e8 = (undefined8 *****)*puVar4;
    uStack_e0 = puVar4[1];
    local_d8 = puVar4[2];
    uStack_d0 = puVar4[3];
    puVar4[2] = 0;
    puVar4[3] = 0xf;
    *(undefined1 *)puVar4 = 0;
    plVar3 = (longlong *)FUN_14001a5f0(&local_e8,&DAT_1406935b8,1);
    local_c8 = (undefined8 *****)*plVar3;
    lStack_c0 = plVar3[1];
    local_b8 = plVar3[2];
    uStack_b0 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar2 = &local_c8;
    if (0xf < uStack_b0) {
      pppppuVar2 = local_c8;
    }
    FUN_14001a5f0(param_2,pppppuVar2,local_b8);
    if (0xf < uStack_b0) {
      FUN_14001b750(&local_c8,local_c8);
    }
    if (0xf < uStack_d0) {
      FUN_14001b750(&local_e8,local_e8);
    }
    local_d8 = 0;
    uStack_d0 = 0xf;
    local_e8 = (undefined8 *****)((ulonglong)local_e8 & 0xffffffffffffff00);
    FUN_14001b7b0(local_a8);
  }
  if (param_1[0x1b] != 0) {
    uVar8 = FUN_140289df0(local_a8,param_1 + 0x19,local_88);
    puVar4 = (ulonglong *)FUN_140019750(uVar8,0,"\n\tTempMap         \"");
    local_e8 = (undefined8 *****)*puVar4;
    uStack_e0 = puVar4[1];
    local_d8 = puVar4[2];
    uStack_d0 = puVar4[3];
    puVar4[2] = 0;
    puVar4[3] = 0xf;
    *(undefined1 *)puVar4 = 0;
    plVar3 = (longlong *)FUN_14001a5f0(&local_e8,&DAT_1406935b8,1);
    local_c8 = (undefined8 *****)*plVar3;
    lStack_c0 = plVar3[1];
    local_b8 = plVar3[2];
    uStack_b0 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar2 = &local_c8;
    if (0xf < uStack_b0) {
      pppppuVar2 = local_c8;
    }
    FUN_14001a5f0(param_2,pppppuVar2,local_b8);
    if (0xf < uStack_b0) {
      FUN_14001b750(&local_c8,local_c8);
    }
    if (0xf < uStack_d0) {
      FUN_14001b750(&local_e8,local_e8);
    }
    local_d8 = 0;
    uStack_d0 = 0xf;
    local_e8 = (undefined8 *****)((ulonglong)local_e8 & 0xffffffffffffff00);
    FUN_14001b7b0(local_a8);
  }
  if (param_1[0x22] != 0) {
    uVar8 = FUN_140289df0(local_a8,param_1 + 0x20,local_88);
    puVar4 = (ulonglong *)FUN_140019750(uVar8,0,"\n\tSpecMap         \"");
    local_e8 = (undefined8 *****)*puVar4;
    uStack_e0 = puVar4[1];
    local_d8 = puVar4[2];
    uStack_d0 = puVar4[3];
    puVar4[2] = 0;
    puVar4[3] = 0xf;
    *(undefined1 *)puVar4 = 0;
    plVar3 = (longlong *)FUN_14001a5f0(&local_e8,&DAT_1406935b8,1);
    local_c8 = (undefined8 *****)*plVar3;
    lStack_c0 = plVar3[1];
    local_b8 = plVar3[2];
    uStack_b0 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar2 = &local_c8;
    if (0xf < uStack_b0) {
      pppppuVar2 = local_c8;
    }
    FUN_14001a5f0(param_2,pppppuVar2,local_b8);
    if (0xf < uStack_b0) {
      FUN_14001b750(&local_c8,local_c8);
    }
    if (0xf < uStack_d0) {
      FUN_14001b750(&local_e8,local_e8);
    }
    local_d8 = 0;
    uStack_d0 = 0xf;
    local_e8 = (undefined8 *****)((ulonglong)local_e8 & 0xffffffffffffff00);
    FUN_14001b7b0(local_a8);
  }
  if (param_1[0x29] != 0) {
    uVar8 = FUN_140289df0(local_a8,param_1 + 0x27,local_88);
    puVar4 = (ulonglong *)FUN_140019750(uVar8,0,"\n\tPbrMap          \"");
    local_e8 = (undefined8 *****)*puVar4;
    uStack_e0 = puVar4[1];
    local_d8 = puVar4[2];
    uStack_d0 = puVar4[3];
    puVar4[2] = 0;
    puVar4[3] = 0xf;
    *(undefined1 *)puVar4 = 0;
    plVar3 = (longlong *)FUN_14001a5f0(&local_e8,&DAT_1406935b8,1);
    local_c8 = (undefined8 *****)*plVar3;
    lStack_c0 = plVar3[1];
    local_b8 = plVar3[2];
    uStack_b0 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar2 = &local_c8;
    if (0xf < uStack_b0) {
      pppppuVar2 = local_c8;
    }
    FUN_14001a5f0(param_2,pppppuVar2,local_b8);
    if (0xf < uStack_b0) {
      FUN_14001b750(&local_c8,local_c8);
    }
    if (0xf < uStack_d0) {
      FUN_14001b750(&local_e8,local_e8);
    }
    local_d8 = 0;
    uStack_d0 = 0xf;
    local_e8 = (undefined8 *****)((ulonglong)local_e8 & 0xffffffffffffff00);
    FUN_14001b7b0(local_a8);
  }
  if (param_1[0x30] != 0) {
    if ((*(byte *)(param_1 + 0x32) & 4) == 0) {
      uVar8 = FUN_140289df0(&local_e8,param_1 + 0x2e,local_88);
      uVar8 = FUN_140018c40(&local_c8,"\n\tNormMap         \"",uVar8);
      uVar8 = FUN_140018d20(local_a8,uVar8,&DAT_1406935b8);
      FUN_140018f80(param_2,uVar8);
      FUN_14001b7b0(local_a8);
      FUN_14001b7b0(&local_c8);
      pppppuVar2 = &local_e8;
    }
    else {
      uVar8 = FUN_140289df0(&local_e8,param_1 + 0x2e,local_88);
      uVar8 = FUN_140018c40(&local_c8,"\n\tBumpMap         \"",uVar8);
      uVar8 = FUN_140018d20(local_a8,uVar8,&DAT_1406935b8);
      FUN_140018f80(param_2,uVar8);
      FUN_14001b7b0(local_a8);
      FUN_14001b7b0(&local_c8);
      FUN_14001b7b0(&local_e8);
      uVar8 = FUN_140436270(&local_c8);
      uVar8 = FUN_140018c40(local_a8,"\n\tBumpHeight       ",uVar8);
      FUN_140018f80(param_2,uVar8);
      FUN_14001b7b0(local_a8);
      pppppuVar2 = &local_c8;
    }
    FUN_14001b7b0(pppppuVar2);
  }
  if ((*(uint *)(param_1 + 8) & 0x200) != 0) {
    FUN_14001a5f0(param_2,"\n\tDirectXNormMap   true",0x17);
  }
  if (param_1[0x37] != 0) {
    uVar8 = FUN_140289df0(local_a8,param_1 + 0x35,local_88);
    puVar4 = (ulonglong *)FUN_140019750(uVar8,0,"\n\tDetDiffMap      \"");
    local_e8 = (undefined8 *****)*puVar4;
    uStack_e0 = puVar4[1];
    local_d8 = puVar4[2];
    uStack_d0 = puVar4[3];
    puVar4[2] = 0;
    puVar4[3] = 0xf;
    *(undefined1 *)puVar4 = 0;
    plVar3 = (longlong *)FUN_14001a5f0(&local_e8,&DAT_1406935b8,1);
    local_c8 = (undefined8 *****)*plVar3;
    lStack_c0 = plVar3[1];
    local_b8 = plVar3[2];
    uStack_b0 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar2 = &local_c8;
    if (0xf < uStack_b0) {
      pppppuVar2 = local_c8;
    }
    FUN_14001a5f0(param_2,pppppuVar2);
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
    local_d8 = 0;
    uStack_d0 = 0xf;
    local_e8 = (undefined8 *****)((ulonglong)local_e8 & 0xffffffffffffff00);
    if (0xf < local_90) {
      if ((0xfff < local_90 + 1) && (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%1.3g",
                  (double)*(float *)(param_1 + 0x4c));
    local_e8 = (undefined8 *****)0x0;
    uStack_e0 = 0;
    local_d8 = 0;
    uStack_d0 = 0;
    do {
      lVar10 = lVar10 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar10) != '\0');
    FUN_14001ae90(&local_e8,*(longlong *)ThreadLocalStoragePointer + 0x200,lVar10);
    plVar3 = (longlong *)FUN_140019750(&local_e8,0,"\n\tDetDiffScale     ");
    local_c8 = (undefined8 *****)*plVar3;
    lStack_c0 = plVar3[1];
    local_b8 = plVar3[2];
    uStack_b0 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar2 = &local_c8;
    if (0xf < uStack_b0) {
      pppppuVar2 = local_c8;
    }
    FUN_14001a5f0(param_2,pppppuVar2);
    if (0xf < uStack_b0) {
      if ((0xfff < uStack_b0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_d0) {
      FUN_14001b750(&local_e8,local_e8);
    }
    uVar8 = FUN_140436270(local_a8,*(undefined4 *)(param_1 + 0x4d));
    plVar3 = (longlong *)FUN_140019750(uVar8,0,"\n\tDetDiffMag       ");
    local_c8 = (undefined8 *****)*plVar3;
    lStack_c0 = plVar3[1];
    local_b8 = plVar3[2];
    uStack_b0 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar2 = &local_c8;
    if (0xf < uStack_b0) {
      pppppuVar2 = local_c8;
    }
    FUN_14001a5f0(param_2,pppppuVar2,local_b8);
    if (0xf < uStack_b0) {
      FUN_14001b750(&local_c8,local_c8);
    }
    FUN_14001b7b0(local_a8);
  }
  if (param_1[0x3e] != 0) {
    if ((*(byte *)(param_1 + 0x40) & 4) == 0) {
      uVar8 = FUN_140289df0(&local_e8,param_1 + 0x3c,local_88);
      uVar8 = FUN_140018c40(&local_c8,"\n\tDetNormMap      \"",uVar8);
      uVar8 = FUN_140018d20(local_a8,uVar8,&DAT_1406935b8);
      FUN_140018f80(param_2,uVar8);
      FUN_14001b7b0(local_a8);
      FUN_14001b7b0(&local_c8);
    }
    else {
      uVar8 = FUN_140289df0(&local_e8,param_1 + 0x3c,local_88);
      uVar8 = FUN_140018c40(&local_c8,"\n\tDetBumpMap      \"",uVar8);
      uVar8 = FUN_140018d20(local_a8,uVar8,&DAT_1406935b8);
      FUN_140018f80(param_2,uVar8);
      FUN_14001b7b0(local_a8);
      FUN_14001b7b0(&local_c8);
    }
    FUN_14001b7b0(&local_e8);
    uVar8 = FUN_140436270(local_a8,*(undefined4 *)((longlong)param_1 + 0x264));
    plVar3 = (longlong *)FUN_140019750(uVar8,0,"\n\tDetBumpScale     ",0x13);
    local_c8 = (undefined8 *****)*plVar3;
    lStack_c0 = plVar3[1];
    local_b8 = plVar3[2];
    uStack_b0 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar2 = &local_c8;
    if (0xf < uStack_b0) {
      pppppuVar2 = local_c8;
    }
    FUN_14001a5f0(param_2,pppppuVar2,local_b8);
    if (0xf < uStack_b0) {
      FUN_14001b750(&local_c8,local_c8);
    }
    FUN_14001b7b0(local_a8);
    uVar8 = FUN_140436270(local_a8,*(undefined4 *)((longlong)param_1 + 0x26c));
    plVar3 = (longlong *)FUN_140019750(uVar8,0,"\n\tDetBumpMag       ");
    local_c8 = (undefined8 *****)*plVar3;
    lStack_c0 = plVar3[1];
    local_b8 = plVar3[2];
    uStack_b0 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 0xf;
    *(undefined1 *)plVar3 = 0;
    pppppuVar2 = &local_c8;
    if (0xf < uStack_b0) {
      pppppuVar2 = local_c8;
    }
    FUN_14001a5f0(param_2,pppppuVar2,local_b8);
    if (0xf < uStack_b0) {
      FUN_14001b750(&local_c8,local_c8);
    }
    FUN_14001b7b0(local_a8);
  }
  FUN_14001a5f0(param_2,&DAT_14069373c);
  if (0xf < (ulonglong)local_88[3]) {
    if ((0xfff < local_88[3] + 1U) && (0x1f < (local_88[0] - *(longlong *)(local_88[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 1402a1fb0  FUN_1402a1fb0  size=2784 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2784 bytes, 683 instrs, 111 branches; api: FUN_14014aa00; text: "DiffColor"
   "DiffColorScale" "DiffColorConst" "DiffGamma" "EmisColor" "EmisBright"; callers: 2, callees: 13
    */

undefined1 FUN_1402a1fb0(longlong param_1,longlong *param_2)

{
  char cVar1;
  ulonglong uVar2;
  char cVar3;
  longlong ******pppppplVar4;
  longlong ******pppppplVar5;
  longlong *plVar6;
  undefined4 uVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM0_Qa_04;
  undefined8 extraout_XMM0_Qa_05;
  undefined8 extraout_XMM0_Qa_06;
  undefined8 extraout_XMM0_Qa_07;
  undefined8 extraout_XMM0_Qa_08;
  undefined8 extraout_XMM0_Qa_09;
  undefined8 extraout_XMM0_Qa_10;
  undefined8 extraout_XMM0_Qa_11;
  undefined8 extraout_XMM0_Qa_12;
  undefined8 extraout_XMM0_Qa_13;
  undefined8 extraout_XMM0_Qa_14;
  undefined8 extraout_XMM0_Qa_15;
  undefined8 extraout_XMM0_Qa_16;
  undefined8 extraout_XMM0_Qa_17;
  undefined8 extraout_XMM0_Qa_18;
  undefined8 extraout_XMM0_Qa_19;
  undefined8 extraout_XMM0_Qa_20;
  undefined8 extraout_XMM0_Qa_21;
  undefined8 extraout_XMM0_Qa_22;
  undefined8 extraout_XMM0_Qa_23;
  undefined8 extraout_XMM0_Qa_24;
  undefined8 extraout_XMM0_Qa_25;
  undefined8 extraout_XMM0_Qa_26;
  undefined8 extraout_XMM0_Qa_27;
  undefined8 extraout_XMM0_Qa_28;
  undefined8 extraout_XMM0_Qa_29;
  undefined8 extraout_XMM0_Qa_30;
  undefined8 extraout_XMM0_Qa_31;
  undefined8 extraout_XMM0_Qa_32;
  undefined1 auStackY_c8 [32];
  char local_98 [8];
  longlong ******local_90;
  longlong *****ppppplStack_88;
  longlong ******local_80;
  longlong *****ppppplStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  longlong ******local_60;
  longlong *****ppppplStack_58;
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  cVar3 = FUN_1402c86e0(param_2,param_1,0);
  if (cVar3 == '\0') {
    return 0;
  }
  cVar3 = FUN_1402c53c0(param_2,"DiffColor");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa,"DiffColor");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa,param_1 + 0x208,3);
  }
  cVar3 = FUN_1402c53c0(param_2,"DiffColorScale");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_00,"DiffColorScale");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_00,param_1 + 0x208,3);
  }
  cVar3 = FUN_1402c53c0(param_2,"DiffColorConst");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_01,"DiffColorConst");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_01,param_1 + 0x214,3);
  }
  cVar3 = FUN_1402c53c0(param_2,"DiffGamma");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_02,"DiffGamma");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_02,param_1 + 0x238,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"EmisColor");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_03,"EmisColor");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_03,param_1 + 0x220,3);
  }
  cVar3 = FUN_1402c53c0(param_2,"EmisBright");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_04,"EmisBright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_04,param_1 + 0x23c,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"EmisGamma");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_05,"EmisGamma");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_05,param_1 + 0x240,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"SpecColor");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_06,"SpecColor");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_06,param_1 + 0x22c,3);
  }
  cVar3 = FUN_1402c53c0(param_2,"SpecColorScale");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_07,"SpecColorScale");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_07,param_1 + 0x22c,3);
  }
  cVar3 = FUN_1402c53c0(param_2,"SpecPower");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_08,"SpecPower");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_08,param_1 + 0x244,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"SpecGamma");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_09,"SpecGamma");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_09,param_1 + 0x248,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"RoughnessScale");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_10,"RoughnessScale");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_10,param_1 + 0x24c,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"RoughnessConst");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_11,"RoughnessConst");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_11,param_1 + 0x254,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"MetallnessScale");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_12,"MetallnessScale");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_12,param_1 + 0x250,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"MetallnessConst");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_13,"MetallnessConst");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_13,param_1 + 600,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"AmbOcclScale");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_14,"AmbOcclScale");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_14,param_1 + 0x25c,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"TempMapMaxTemp");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_15,"TempMapMaxTemp");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_15,param_1 + 0x270,1);
  }
  local_98[0] = '\0';
  FUN_1402c7a30(param_2,"TwoSided",local_98);
  if (local_98[0] != '\0') {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 8;
  }
  local_98[0] = '\0';
  FUN_1402c7a30(param_2,"Reflections",local_98);
  if (local_98[0] != '\0') {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x10;
  }
  cVar3 = FUN_1402c53c0(param_2,"DiffMap");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_16,"DiffMap");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_16,param_1 + 0x58,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"EmisMap");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_17,"EmisMap");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_17,param_1 + 0x90,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"SpecMap");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_18,"SpecMap");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_18,param_1 + 0x100,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"PbrMap");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_19,"PbrMap");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_19,param_1 + 0x138,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"TempMap");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_20,"TempMap");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_20,param_1 + 200,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"BumpMap");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_21,"BumpMap");
  }
  else {
    cVar3 = FUN_1402c8860(extraout_XMM0_Qa_21,param_1 + 0x170,1);
  }
  if (cVar3 != '\0') {
    *(uint *)(param_1 + 400) = *(uint *)(param_1 + 400) & 0xffbfffff;
    *(uint *)(param_1 + 400) = *(uint *)(param_1 + 400) | 4;
  }
  cVar3 = FUN_1402c53c0(param_2,"NormMap");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_22,"NormMap");
  }
  else {
    cVar3 = FUN_1402c8860(extraout_XMM0_Qa_22,param_1 + 0x170,1);
  }
  if (cVar3 != '\0') {
    *(uint *)(param_1 + 400) = *(uint *)(param_1 + 400) & 0xfffffffb | 0x400000;
  }
  cVar3 = FUN_1402c53c0(param_2,"DetDiffMap");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_23,"DetDiffMap");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_23,param_1 + 0x1a8,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"DetBumpMap");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_24,"DetBumpMap");
  }
  else {
    cVar3 = FUN_1402c8860(extraout_XMM0_Qa_24,param_1 + 0x1e0,1);
  }
  if (cVar3 != '\0') {
    *(uint *)(param_1 + 0x200) = *(uint *)(param_1 + 0x200) & 0xffbfffff;
    *(uint *)(param_1 + 0x200) = *(uint *)(param_1 + 0x200) | 4;
  }
  cVar3 = FUN_1402c53c0(param_2,"DetNormMap");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_25,"DetNormMap");
  }
  else {
    cVar3 = FUN_1402c8860(extraout_XMM0_Qa_25,param_1 + 0x1e0,1);
  }
  if (cVar3 != '\0') {
    *(uint *)(param_1 + 0x200) = *(uint *)(param_1 + 0x200) & 0xfffffffb | 0x400000;
  }
  local_98[0] = '\0';
  FUN_1402c7a30(param_2,"DirectXNormMap");
  if (local_98[0] != '\0') {
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) | 0x200;
  }
  cVar3 = FUN_1402c53c0(param_2,"BumpHeight");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_26,"BumpHeight");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_26,param_1 + 0x194);
  }
  cVar3 = FUN_1402c53c0(param_2,"DetDiffScale");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_27,"DetDiffScale");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_27,param_1 + 0x260);
  }
  cVar3 = FUN_1402c53c0(param_2,"DetDiffMag");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_28,"DetDiffMag");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_28,param_1 + 0x268);
  }
  cVar3 = FUN_1402c53c0(param_2,"DetBumpHeight");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_29,"DetBumpHeight");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_29,param_1 + 0x204);
  }
  cVar3 = FUN_1402c53c0(param_2,"DetBumpScale");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_30,"DetBumpScale");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_30,param_1 + 0x264);
  }
  cVar3 = FUN_1402c53c0(param_2,"DetBumpMag");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_31,"DetBumpMag");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_31,param_1 + 0x26c);
  }
  *(uint *)(param_1 + 0x40) =
       2 - ((*(uint *)(param_1 + 0x40) & 0x20) != 0) | *(uint *)(param_1 + 0x40) & 0xfffffff8;
  ppppplStack_78 = (longlong *****)0x0;
  local_70 = 0;
  uVar8 = 0xf;
  uStack_68 = 0xf;
  local_80 = (longlong ******)0x0;
  cVar3 = FUN_1402c53c0(param_2,"DiffMapAlpha");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_32,"DiffMapAlpha");
  }
  else {
    cVar3 = FUN_1402c8860(extraout_XMM0_Qa_32,&local_80);
  }
  uVar2 = local_70;
  if (cVar3 != '\0') {
    local_60 = (longlong ******)0x0;
    ppppplStack_58 = (longlong *****)0x0;
    local_50 = 0;
    pppppplVar5 = (longlong ******)&local_80;
    if (0xf < uStack_68) {
      pppppplVar5 = local_80;
    }
    if (0x7fffffffffffffff < local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (local_70 < 0x10) {
      uStack_48 = 0xf;
      pppppplVar4 = (longlong ******)*pppppplVar5;
      local_60 = pppppplVar4;
      ppppplStack_58 = pppppplVar5[1];
      local_50 = local_70;
    }
    else {
      uVar8 = local_70 | 0xf;
      if (uVar8 < 0x8000000000000000) {
        if (uVar8 < 0x16) {
          uVar8 = 0x16;
        }
      }
      else {
        uVar8 = 0x7fffffffffffffff;
      }
      pppppplVar4 = (longlong ******)FUN_14001ae20(uVar8 + 1);
      local_50 = uVar2;
      local_60 = pppppplVar4;
      uStack_48 = uVar8;
      FUN_1405f3b80(pppppplVar4,pppppplVar5);
    }
    iVar10 = 0;
    if (uVar2 != 0) {
      lVar9 = 0;
      while( true ) {
        pppppplVar5 = (longlong ******)&local_60;
        if (0xf < uVar8) {
          pppppplVar5 = pppppplVar4;
        }
        cVar3 = *(char *)((longlong)pppppplVar5 + lVar9);
        cVar1 = cVar3 + ' ';
        if (0x19 < (byte)(cVar3 + 0xbfU)) {
          cVar1 = cVar3;
        }
        pppppplVar5 = (longlong ******)&local_60;
        if (0xf < uVar8) {
          pppppplVar5 = pppppplVar4;
        }
        *(char *)((longlong)pppppplVar5 + lVar9) = cVar1;
        iVar10 = iVar10 + 1;
        lVar9 = lVar9 + 1;
        if (local_50 <= (ulonglong)(longlong)iVar10) break;
        uVar8 = uStack_48;
        pppppplVar4 = local_60;
      }
    }
    local_90 = local_60;
    ppppplStack_88 = ppppplStack_58;
    if (0xf < uStack_68) {
      if ((0xfff < uStack_68 + 1) &&
         (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_80 = local_90;
    ppppplStack_78 = ppppplStack_88;
    local_70 = local_50;
    uStack_68 = uStack_48;
    pppppplVar5 = (longlong ******)&local_80;
    if (0xf < uStack_48) {
      pppppplVar5 = local_90;
    }
    if ((local_50 == 4) && (*(int *)pppppplVar5 == 0x656e6f6e)) {
      *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfffffff9 | 1;
    }
    else {
      pppppplVar5 = (longlong ******)&local_80;
      if (0xf < uStack_48) {
        pppppplVar5 = local_90;
      }
      if ((local_50 == 4) && (*(int *)pppppplVar5 == 0x63657073)) {
        *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfffffffa | 2;
      }
      else {
        pppppplVar5 = (longlong ******)&local_80;
        if (0xf < uStack_48) {
          pppppplVar5 = local_90;
        }
        if (local_50 == 6) {
          iVar10 = *(int *)pppppplVar5 + -0x6e617274;
          if (iVar10 == 0) {
            iVar10 = *(ushort *)((longlong)pppppplVar5 + 4) - 0x7073;
          }
          if (iVar10 == 0) {
            *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfffffffc | 4;
            goto LAB_1402a29ad;
          }
        }
        iVar10 = (int)param_2[9] + -1;
        if ((iVar10 < 0) || ((int)param_2[3] <= iVar10)) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
        }
        plVar6 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar6 = (longlong *)*plVar6;
        }
        FUN_14029ddb0(plVar6,uVar7);
      }
    }
  }
LAB_1402a29ad:
  if (((*(uint *)(param_1 + 0x40) & 0x20) != 0) && (((byte)*(uint *)(param_1 + 0x40) & 7) == 2)) {
    iVar10 = (int)param_2[9] + -1;
    if ((iVar10 < 0) || ((int)param_2[3] <= iVar10)) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
    }
    plVar6 = param_2 + 0x85;
    if (0xf < (ulonglong)param_2[0x88]) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_14029ddb0(plVar6,uVar7);
    *(uint *)(param_1 + 0x40) = *(uint *)(param_1 + 0x40) & 0xfffffff9 | 1;
  }
  if (0xf < uStack_68) {
    if ((0xfff < uStack_68 + 1) &&
       (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return 1;
}



/* 1402a2aa0  FUN_1402a2aa0  size=2705 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2705 bytes, 659 instrs, 87 branches; api: FUN_14014aa00; callers: 3, callees:
   7 */

void FUN_1402a2aa0(longlong param_1)

{
  longlong *plVar1;
  ulonglong uVar2;
  longlong lVar3;
  undefined8 ****ppppuVar4;
  undefined8 ****ppppuVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  undefined8 uVar8;
  undefined1 auStackY_b8 [32];
  longlong local_88;
  ulonglong local_78;
  undefined8 ****local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong local_58;
  undefined8 ****local_50;
  undefined8 uStack_48;
  longlong local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0xf;
  local_50 = (undefined8 ****)0x0;
  if ((char)*(uint *)(param_1 + 0x40) < '\0') {
    puVar6 = &DAT_140d94c58;
    uVar8 = DAT_140d94c68;
    if (0xf < DAT_140d94c70) {
      puVar6 = DAT_140d94c58;
    }
  }
  else if ((*(uint *)(param_1 + 0x40) >> 8 & 1) == 0) {
    puVar6 = &DAT_140d94cf8;
    uVar8 = DAT_140d94d08;
    if (0xf < DAT_140d94d10) {
      puVar6 = DAT_140d94cf8;
    }
  }
  else {
    puVar6 = &DAT_140d94c38;
    uVar8 = DAT_140d94c48;
    if (0xf < DAT_140d94c50) {
      puVar6 = DAT_140d94c38;
    }
  }
  FUN_140019160(&local_50,puVar6,uVar8);
  lVar3 = local_40;
  plVar1 = (longlong *)(param_1 + 0x58);
  uVar2 = *(ulonglong *)(param_1 + 0x68);
  local_78 = 0xf;
  if (uVar2 == 0) {
    *(undefined4 *)(param_1 + 0x50) = 0xfffffffe;
  }
  else {
    if (0x7fffffffffffffffU - local_40 < uVar2) goto LAB_1402a3515;
    ppppuVar5 = &local_50;
    if (0xf < uStack_38) {
      ppppuVar5 = local_50;
    }
    local_88 = (longlong)plVar1;
    if (0xf < *(ulonglong *)(param_1 + 0x70)) {
      local_88 = *plVar1;
    }
    local_70 = (undefined8 ****)0x0;
    uStack_68 = 0;
    uVar2 = uVar2 + local_40;
    uVar7 = 0xf;
    ppppuVar4 = &local_70;
    if (0xf < uVar2) {
      uVar7 = uVar2 | 0xf;
      if (uVar7 < 0x8000000000000000) {
        if (uVar7 < 0x16) {
          uVar7 = 0x16;
        }
      }
      else {
        uVar7 = 0x7fffffffffffffff;
      }
      ppppuVar4 = (undefined8 ****)FUN_14001ae20(uVar7 + 1);
      local_70 = ppppuVar4;
    }
    local_60 = uVar2;
    local_58 = uVar7;
    FUN_1405f3b80(ppppuVar4,ppppuVar5,lVar3);
    FUN_1405f3b80((longlong)ppppuVar4 + lVar3,local_88);
    *(undefined1 *)((longlong)ppppuVar4 + uVar2) = 0;
    FUN_14001b050(plVar1,&local_70);
    if (0xf < local_58) {
      if ((0xfff < local_58 + 1) &&
         (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1]))))
      goto LAB_1402a351b;
      thunk_FUN_14014aa00();
    }
    *(uint *)(param_1 + 0x78) = *(uint *)(param_1 + 0x78) | 1;
  }
  plVar1 = (longlong *)(param_1 + 0x170);
  uVar2 = *(ulonglong *)(param_1 + 0x180);
  if (uVar2 == 0) {
    *(undefined4 *)(param_1 + 0x168) = 0xfffffffe;
  }
  else {
    if (0x7fffffffffffffffU - lVar3 < uVar2) goto LAB_1402a3515;
    ppppuVar5 = &local_50;
    if (0xf < uStack_38) {
      ppppuVar5 = local_50;
    }
    local_88 = (longlong)plVar1;
    if (0xf < *(ulonglong *)(param_1 + 0x188)) {
      local_88 = *plVar1;
    }
    local_70 = (undefined8 ****)0x0;
    uStack_68 = 0;
    uVar2 = uVar2 + lVar3;
    uVar7 = 0xf;
    ppppuVar4 = &local_70;
    if (0xf < uVar2) {
      uVar7 = uVar2 | 0xf;
      if (uVar7 < 0x8000000000000000) {
        if (uVar7 < 0x16) {
          uVar7 = 0x16;
        }
      }
      else {
        uVar7 = 0x7fffffffffffffff;
      }
      ppppuVar4 = (undefined8 ****)FUN_14001ae20(uVar7 + 1);
      local_70 = ppppuVar4;
    }
    local_60 = uVar2;
    local_58 = uVar7;
    FUN_1405f3b80(ppppuVar4,ppppuVar5,lVar3);
    FUN_1405f3b80((longlong)ppppuVar4 + lVar3,local_88);
    *(undefined1 *)((longlong)ppppuVar4 + uVar2) = 0;
    FUN_14001b050(plVar1,&local_70);
    if (0xf < local_58) {
      if ((0xfff < local_58 + 1) &&
         (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1]))))
      goto LAB_1402a351b;
      thunk_FUN_14014aa00();
    }
    *(uint *)(param_1 + 400) = *(uint *)(param_1 + 400) | 1;
  }
  plVar1 = (longlong *)(param_1 + 0x100);
  uVar2 = *(ulonglong *)(param_1 + 0x110);
  if (uVar2 == 0) {
    *(undefined4 *)(param_1 + 0xf8) = 0xfffffffe;
  }
  else {
    if (0x7fffffffffffffffU - lVar3 < uVar2) goto LAB_1402a3515;
    ppppuVar5 = &local_50;
    if (0xf < uStack_38) {
      ppppuVar5 = local_50;
    }
    local_88 = (longlong)plVar1;
    if (0xf < *(ulonglong *)(param_1 + 0x118)) {
      local_88 = *plVar1;
    }
    local_70 = (undefined8 ****)0x0;
    uStack_68 = 0;
    uVar2 = uVar2 + lVar3;
    uVar7 = 0xf;
    ppppuVar4 = &local_70;
    if (0xf < uVar2) {
      uVar7 = uVar2 | 0xf;
      if (uVar7 < 0x8000000000000000) {
        if (uVar7 < 0x16) {
          uVar7 = 0x16;
        }
      }
      else {
        uVar7 = 0x7fffffffffffffff;
      }
      ppppuVar4 = (undefined8 ****)FUN_14001ae20(uVar7 + 1);
      local_70 = ppppuVar4;
    }
    local_60 = uVar2;
    local_58 = uVar7;
    FUN_1405f3b80(ppppuVar4,ppppuVar5,lVar3);
    FUN_1405f3b80((longlong)ppppuVar4 + lVar3,local_88);
    *(undefined1 *)((longlong)ppppuVar4 + uVar2) = 0;
    FUN_14001b050(plVar1,&local_70);
    if (0xf < local_58) {
      if ((0xfff < local_58 + 1) &&
         (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1]))))
      goto LAB_1402a351b;
      thunk_FUN_14014aa00();
    }
    *(uint *)(param_1 + 0x120) = *(uint *)(param_1 + 0x120) | 1;
  }
  plVar1 = (longlong *)(param_1 + 0x138);
  uVar2 = *(ulonglong *)(param_1 + 0x148);
  if (uVar2 == 0) {
    *(undefined4 *)(param_1 + 0x130) = 0xfffffffe;
  }
  else {
    if (0x7fffffffffffffffU - lVar3 < uVar2) goto LAB_1402a3515;
    ppppuVar5 = &local_50;
    if (0xf < uStack_38) {
      ppppuVar5 = local_50;
    }
    local_88 = (longlong)plVar1;
    if (0xf < *(ulonglong *)(param_1 + 0x150)) {
      local_88 = *plVar1;
    }
    local_70 = (undefined8 ****)0x0;
    uStack_68 = 0;
    uVar2 = uVar2 + lVar3;
    uVar7 = 0xf;
    ppppuVar4 = &local_70;
    if (0xf < uVar2) {
      uVar7 = uVar2 | 0xf;
      if (uVar7 < 0x8000000000000000) {
        if (uVar7 < 0x16) {
          uVar7 = 0x16;
        }
      }
      else {
        uVar7 = 0x7fffffffffffffff;
      }
      ppppuVar4 = (undefined8 ****)FUN_14001ae20(uVar7 + 1);
      local_70 = ppppuVar4;
    }
    local_60 = uVar2;
    local_58 = uVar7;
    FUN_1405f3b80(ppppuVar4,ppppuVar5,lVar3);
    FUN_1405f3b80((longlong)ppppuVar4 + lVar3,local_88);
    *(undefined1 *)((longlong)ppppuVar4 + uVar2) = 0;
    FUN_14001b050(plVar1,&local_70);
    if (0xf < local_58) {
      if ((0xfff < local_58 + 1) &&
         (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1]))))
      goto LAB_1402a351b;
      thunk_FUN_14014aa00();
    }
    *(uint *)(param_1 + 0x158) = *(uint *)(param_1 + 0x158) | 1;
  }
  plVar1 = (longlong *)(param_1 + 0x90);
  uVar2 = *(ulonglong *)(param_1 + 0xa0);
  if (uVar2 == 0) {
    *(undefined4 *)(param_1 + 0x88) = 0xfffffffe;
  }
  else {
    if (0x7fffffffffffffffU - lVar3 < uVar2) goto LAB_1402a3515;
    ppppuVar5 = &local_50;
    if (0xf < uStack_38) {
      ppppuVar5 = local_50;
    }
    local_88 = (longlong)plVar1;
    if (0xf < *(ulonglong *)(param_1 + 0xa8)) {
      local_88 = *plVar1;
    }
    local_70 = (undefined8 ****)0x0;
    uStack_68 = 0;
    uVar2 = uVar2 + lVar3;
    uVar7 = 0xf;
    ppppuVar4 = &local_70;
    if (0xf < uVar2) {
      uVar7 = uVar2 | 0xf;
      if (uVar7 < 0x8000000000000000) {
        if (uVar7 < 0x16) {
          uVar7 = 0x16;
        }
      }
      else {
        uVar7 = 0x7fffffffffffffff;
      }
      ppppuVar4 = (undefined8 ****)FUN_14001ae20(uVar7 + 1);
      local_70 = ppppuVar4;
    }
    local_60 = uVar2;
    local_58 = uVar7;
    FUN_1405f3b80(ppppuVar4,ppppuVar5,lVar3);
    FUN_1405f3b80((longlong)ppppuVar4 + lVar3,local_88);
    *(undefined1 *)((longlong)ppppuVar4 + uVar2) = 0;
    FUN_14001b050(plVar1,&local_70);
    if (0xf < local_58) {
      if ((0xfff < local_58 + 1) &&
         (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1]))))
      goto LAB_1402a351b;
      thunk_FUN_14014aa00();
    }
    *(uint *)(param_1 + 0xb0) = *(uint *)(param_1 + 0xb0) | 1;
  }
  plVar1 = (longlong *)(param_1 + 200);
  uVar2 = *(ulonglong *)(param_1 + 0xd8);
  if (uVar2 == 0) {
    *(undefined4 *)(param_1 + 0xc0) = 0xfffffffe;
  }
  else {
    if (0x7fffffffffffffffU - lVar3 < uVar2) goto LAB_1402a3515;
    ppppuVar5 = &local_50;
    if (0xf < uStack_38) {
      ppppuVar5 = local_50;
    }
    local_88 = (longlong)plVar1;
    if (0xf < *(ulonglong *)(param_1 + 0xe0)) {
      local_88 = *plVar1;
    }
    local_70 = (undefined8 ****)0x0;
    uStack_68 = 0;
    uVar2 = uVar2 + lVar3;
    uVar7 = 0xf;
    ppppuVar4 = &local_70;
    if (0xf < uVar2) {
      uVar7 = uVar2 | 0xf;
      if (uVar7 < 0x8000000000000000) {
        if (uVar7 < 0x16) {
          uVar7 = 0x16;
        }
      }
      else {
        uVar7 = 0x7fffffffffffffff;
      }
      ppppuVar4 = (undefined8 ****)FUN_14001ae20(uVar7 + 1);
      local_70 = ppppuVar4;
    }
    local_60 = uVar2;
    local_58 = uVar7;
    FUN_1405f3b80(ppppuVar4,ppppuVar5,lVar3);
    FUN_1405f3b80((longlong)ppppuVar4 + lVar3,local_88);
    *(undefined1 *)((longlong)ppppuVar4 + uVar2) = 0;
    FUN_14001b050(plVar1,&local_70);
    if (0xf < local_58) {
      if ((0xfff < local_58 + 1) &&
         (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1]))))
      goto LAB_1402a351b;
      thunk_FUN_14014aa00();
    }
    *(uint *)(param_1 + 0xe8) = *(uint *)(param_1 + 0xe8) | 1;
  }
  plVar1 = (longlong *)(param_1 + 0x1a8);
  uVar2 = *(ulonglong *)(param_1 + 0x1b8);
  if (uVar2 == 0) {
    *(undefined4 *)(param_1 + 0x1a0) = 0xfffffffe;
  }
  else {
    if (0x7fffffffffffffffU - lVar3 < uVar2) goto LAB_1402a3515;
    ppppuVar5 = &local_50;
    if (0xf < uStack_38) {
      ppppuVar5 = local_50;
    }
    local_88 = (longlong)plVar1;
    if (0xf < *(ulonglong *)(param_1 + 0x1c0)) {
      local_88 = *plVar1;
    }
    local_70 = (undefined8 ****)0x0;
    uStack_68 = 0;
    uVar2 = uVar2 + lVar3;
    uVar7 = 0xf;
    ppppuVar4 = &local_70;
    if (0xf < uVar2) {
      uVar7 = uVar2 | 0xf;
      if (uVar7 < 0x8000000000000000) {
        if (uVar7 < 0x16) {
          uVar7 = 0x16;
        }
      }
      else {
        uVar7 = 0x7fffffffffffffff;
      }
      ppppuVar4 = (undefined8 ****)FUN_14001ae20(uVar7 + 1);
      local_70 = ppppuVar4;
    }
    local_60 = uVar2;
    local_58 = uVar7;
    FUN_1405f3b80(ppppuVar4,ppppuVar5,lVar3);
    FUN_1405f3b80(lVar3 + (longlong)ppppuVar4,local_88);
    *(undefined1 *)((longlong)ppppuVar4 + uVar2) = 0;
    FUN_14001b050(plVar1,&local_70);
    if (0xf < local_58) {
      if ((0xfff < local_58 + 1) &&
         (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1]))))
      goto LAB_1402a351b;
      thunk_FUN_14014aa00();
    }
    *(uint *)(param_1 + 0x1c8) = *(uint *)(param_1 + 0x1c8) | 1;
  }
  plVar1 = (longlong *)(param_1 + 0x1e0);
  uVar2 = *(ulonglong *)(param_1 + 0x1f0);
  if (uVar2 == 0) {
    *(undefined4 *)(param_1 + 0x1d8) = 0xfffffffe;
  }
  else {
    if (0x7fffffffffffffffU - lVar3 < uVar2) {
LAB_1402a3515:
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    ppppuVar5 = &local_50;
    if (0xf < uStack_38) {
      ppppuVar5 = local_50;
    }
    local_88 = (longlong)plVar1;
    if (0xf < *(ulonglong *)(param_1 + 0x1f8)) {
      local_88 = *plVar1;
    }
    local_70 = (undefined8 ****)0x0;
    uStack_68 = 0;
    uVar2 = uVar2 + lVar3;
    ppppuVar4 = &local_70;
    if (0xf < uVar2) {
      local_78 = uVar2 | 0xf;
      if (local_78 < 0x8000000000000000) {
        if (local_78 < 0x16) {
          local_78 = 0x16;
        }
      }
      else {
        local_78 = 0x7fffffffffffffff;
      }
      ppppuVar4 = (undefined8 ****)FUN_14001ae20(local_78 + 1);
      local_70 = ppppuVar4;
    }
    local_58 = local_78;
    local_60 = uVar2;
    FUN_1405f3b80(ppppuVar4,ppppuVar5,lVar3);
    FUN_1405f3b80(lVar3 + (longlong)ppppuVar4,local_88);
    *(undefined1 *)((longlong)ppppuVar4 + uVar2) = 0;
    FUN_14001b050(plVar1,&local_70);
    if (0xf < local_58) {
      if ((0xfff < local_58 + 1) &&
         (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
LAB_1402a351b:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    *(uint *)(param_1 + 0x200) = *(uint *)(param_1 + 0x200) | 1;
  }
  if (0xf < uStack_38) {
    if ((0xfff < uStack_38 + 1) &&
       (0x1f < (ulonglong)((longlong)local_50 + (-8 - (longlong)local_50[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1402a3560  FUN_1402a3560  size=774 */

/* [analysis] engine; 774 bytes, 129 instrs, 10 branches; callers: 3, callees: 0 */

void FUN_1402a3560(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  param_1[2] = 0;
  puVar1 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar1 = (undefined8 *)*param_1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 4;
  param_1[6] = 0;
  if (0xf < (ulonglong)param_1[7]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0xb;
  param_1[0xd] = 0;
  param_1[9] = 0;
  if (0xf < (ulonglong)param_1[0xe]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x12;
  param_1[10] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xf) = 0;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 0x40000000;
  param_1[0x14] = 0;
  param_1[0x10] = 0;
  if (0xf < (ulonglong)param_1[0x15]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x19;
  param_1[0x11] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x16) = 0;
  *(undefined4 *)((longlong)param_1 + 0xb4) = 0x40000000;
  param_1[0x1b] = 0;
  param_1[0x17] = 0;
  if (0xf < (ulonglong)param_1[0x1c]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x20;
  param_1[0x18] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x1d) = 0;
  *(undefined4 *)((longlong)param_1 + 0xec) = 0x40000000;
  param_1[0x22] = 0;
  param_1[0x1e] = 0;
  if (0xf < (ulonglong)param_1[0x23]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x27;
  param_1[0x1f] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)((longlong)param_1 + 0x124) = 0x40000000;
  param_1[0x29] = 0;
  param_1[0x25] = 0;
  if (0xf < (ulonglong)param_1[0x2a]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x2e;
  param_1[0x26] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x2b) = 0;
  *(undefined4 *)((longlong)param_1 + 0x15c) = 0x40000000;
  param_1[0x30] = 0;
  param_1[0x2c] = 0;
  if (0xf < (ulonglong)param_1[0x31]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x35;
  param_1[0x2d] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x32) = 0;
  *(undefined4 *)((longlong)param_1 + 0x194) = 0x40000000;
  param_1[0x37] = 0;
  param_1[0x33] = 0;
  if (0xf < (ulonglong)param_1[0x38]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x3c;
  param_1[0x34] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x39) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1cc) = 0x40000000;
  param_1[0x3e] = 0;
  param_1[0x3a] = 0;
  if (0xf < (ulonglong)param_1[0x3f]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  param_1[0x3b] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined4 *)((longlong)param_1 + 0x204) = 0x40000000;
  param_1[8] = 1;
  *(undefined8 *)((longlong)param_1 + 0x214) = DAT_141a0c0a8;
  *(undefined4 *)((longlong)param_1 + 0x21c) = DAT_141a0c0b0;
  param_1[0x41] = DAT_1407eca80;
  *(undefined4 *)(param_1 + 0x42) = DAT_1407eca88;
  param_1[0x44] = DAT_1407eca80;
  *(undefined4 *)(param_1 + 0x45) = DAT_1407eca88;
  *(undefined8 *)((longlong)param_1 + 0x22c) = DAT_1407eca80;
  *(undefined4 *)((longlong)param_1 + 0x234) = DAT_1407eca88;
  *(undefined4 *)(param_1 + 0x47) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x23c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x48) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4e) = 0x453b8000;
  *(undefined4 *)((longlong)param_1 + 0x244) = 0x43160000;
  *(undefined4 *)(param_1 + 0x49) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x24c) = 0x3f800000;
  param_1[0x4a] = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4b) = 0;
  *(undefined4 *)((longlong)param_1 + 0x25c) = 0x3f800000;
  *(undefined4 *)(param_1 + 0x4c) = 0x42000000;
  *(undefined4 *)((longlong)param_1 + 0x264) = 0x42000000;
  *(undefined4 *)(param_1 + 0x4d) = 0x3f000000;
  *(undefined4 *)((longlong)param_1 + 0x26c) = 0x3e800000;
  *(undefined4 *)((longlong)param_1 + 0x194) = 0x40000000;
  *(undefined4 *)((longlong)param_1 + 0x204) = 0x40000000;
  *(undefined2 *)((longlong)param_1 + 0x274) = 0;
  param_1[0x4f] = 0;
  return;
}



/* 1402a3870  FUN_1402a3870  size=892 */

/* [analysis] engine; 892 bytes, 154 instrs, 57 branches; callers: 0, callees: 1 */

undefined8 FUN_1402a3870(longlong param_1,longlong param_2)

{
  char cVar1;
  
  if (((((((((*(int *)(param_2 + 0x40) == *(int *)(param_1 + 0x40)) &&
            (*(float *)(param_2 + 0x23c) == *(float *)(param_1 + 0x23c))) &&
           (*(float *)(param_2 + 0x244) == *(float *)(param_1 + 0x244))) &&
          (((*(float *)(param_2 + 0x260) == *(float *)(param_1 + 0x260) &&
            (*(float *)(param_2 + 0x264) == *(float *)(param_1 + 0x264))) &&
           ((*(float *)(param_2 + 0x268) == *(float *)(param_1 + 0x268) &&
            ((*(float *)(param_2 + 0x26c) == *(float *)(param_1 + 0x26c) &&
             (*(float *)(param_2 + 0x208) == *(float *)(param_1 + 0x208))))))))) &&
         (*(float *)(param_2 + 0x20c) == *(float *)(param_1 + 0x20c))) &&
        (((((*(float *)(param_2 + 0x210) == *(float *)(param_1 + 0x210) &&
            (*(float *)(param_2 + 0x214) == *(float *)(param_1 + 0x214))) &&
           (*(float *)(param_2 + 0x218) == *(float *)(param_1 + 0x218))) &&
          ((*(float *)(param_2 + 0x21c) == *(float *)(param_1 + 0x21c) &&
           (*(float *)(param_2 + 0x220) == *(float *)(param_1 + 0x220))))) &&
         (*(float *)(param_2 + 0x224) == *(float *)(param_1 + 0x224))))) &&
       (((*(float *)(param_2 + 0x228) == *(float *)(param_1 + 0x228) &&
         (*(float *)(param_2 + 0x22c) == *(float *)(param_1 + 0x22c))) &&
        (((*(float *)(param_2 + 0x230) == *(float *)(param_1 + 0x230) &&
          (((*(float *)(param_2 + 0x234) == *(float *)(param_1 + 0x234) &&
            (*(float *)(param_2 + 0x24c) == *(float *)(param_1 + 0x24c))) &&
           (*(float *)(param_2 + 0x250) == *(float *)(param_1 + 0x250))))) &&
         (((*(float *)(param_2 + 0x254) == *(float *)(param_1 + 0x254) &&
           (*(float *)(param_2 + 600) == *(float *)(param_1 + 600))) &&
          (*(float *)(param_2 + 0x25c) == *(float *)(param_1 + 0x25c))))))))) &&
      (((*(float *)(param_2 + 0x270) == *(float *)(param_1 + 0x270) &&
        (cVar1 = FUN_1402e87e0(param_2 + 0x48,param_1 + 0x48), cVar1 != '\0')) &&
       ((cVar1 = FUN_1402e87e0(param_2 + 0x80,param_1 + 0x80), cVar1 != '\0' &&
        (((cVar1 = FUN_1402e87e0(param_2 + 0xb8,param_1 + 0xb8), cVar1 != '\0' &&
          (cVar1 = FUN_1402e87e0(param_2 + 0xf0,param_1 + 0xf0), cVar1 != '\0')) &&
         (cVar1 = FUN_1402e87e0(param_2 + 0x128,param_1 + 0x128), cVar1 != '\0')))))))) &&
     (((cVar1 = FUN_1402e87e0(param_2 + 0x160,param_1 + 0x160), cVar1 != '\0' &&
       (cVar1 = FUN_1402e87e0(param_2 + 0x198,param_1 + 0x198), cVar1 != '\0')) &&
      (cVar1 = FUN_1402e87e0(param_2 + 0x1d0,param_1 + 0x1d0), cVar1 != '\0')))) {
    return 1;
  }
  return 0;
}



/* 1402a3c00  FUN_1402a3c00  size=645 */

/* [analysis] engine; 645 bytes, 125 instrs, 8 branches; callers: 4, callees: 1 */

undefined8 * FUN_1402a3c00(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  puVar1 = param_1 + 0xb;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  param_1[3] = 0xf;
  *(undefined1 *)param_1 = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  param_1[6] = 0;
  param_1[7] = 0xf;
  *(undefined1 *)(param_1 + 4) = 0;
  *puVar1 = 0;
  param_1[0xc] = 0;
  param_1[0xe] = 0xf;
  *(undefined1 *)puVar1 = 0;
  param_1[9] = 0;
  param_1[0xd] = 0;
  if (0xf < (ulonglong)param_1[0xe]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x12;
  param_1[10] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0xf) = 0;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 0x40000000;
  *puVar1 = 0;
  param_1[0x13] = 0;
  param_1[0x15] = 0xf;
  *(undefined1 *)puVar1 = 0;
  param_1[0x10] = 0;
  param_1[0x14] = 0;
  if (0xf < (ulonglong)param_1[0x15]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x19;
  param_1[0x11] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x16) = 0;
  *(undefined4 *)((longlong)param_1 + 0xb4) = 0x40000000;
  *puVar1 = 0;
  param_1[0x1a] = 0;
  param_1[0x1c] = 0xf;
  *(undefined1 *)puVar1 = 0;
  param_1[0x17] = 0;
  param_1[0x1b] = 0;
  if (0xf < (ulonglong)param_1[0x1c]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x20;
  param_1[0x18] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x1d) = 0;
  *(undefined4 *)((longlong)param_1 + 0xec) = 0x40000000;
  *puVar1 = 0;
  param_1[0x21] = 0;
  param_1[0x23] = 0xf;
  *(undefined1 *)puVar1 = 0;
  param_1[0x1e] = 0;
  param_1[0x22] = 0;
  if (0xf < (ulonglong)param_1[0x23]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x27;
  param_1[0x1f] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x24) = 0;
  *(undefined4 *)((longlong)param_1 + 0x124) = 0x40000000;
  *puVar1 = 0;
  param_1[0x28] = 0;
  param_1[0x2a] = 0xf;
  *(undefined1 *)puVar1 = 0;
  param_1[0x25] = 0;
  param_1[0x29] = 0;
  if (0xf < (ulonglong)param_1[0x2a]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x2e;
  param_1[0x26] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x2b) = 0;
  *(undefined4 *)((longlong)param_1 + 0x15c) = 0x40000000;
  *puVar1 = 0;
  param_1[0x2f] = 0;
  param_1[0x31] = 0xf;
  *(undefined1 *)puVar1 = 0;
  param_1[0x2c] = 0;
  param_1[0x30] = 0;
  if (0xf < (ulonglong)param_1[0x31]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x35;
  param_1[0x2d] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x32) = 0;
  *(undefined4 *)((longlong)param_1 + 0x194) = 0x40000000;
  *puVar1 = 0;
  param_1[0x36] = 0;
  param_1[0x38] = 0xf;
  *(undefined1 *)puVar1 = 0;
  param_1[0x33] = 0;
  param_1[0x37] = 0;
  if (0xf < (ulonglong)param_1[0x38]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 0x3c;
  param_1[0x34] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x39) = 0;
  *(undefined4 *)((longlong)param_1 + 0x1cc) = 0x40000000;
  *puVar1 = 0;
  param_1[0x3d] = 0;
  param_1[0x3f] = 0xf;
  *(undefined1 *)puVar1 = 0;
  param_1[0x3a] = 0;
  param_1[0x3e] = 0;
  if (0xf < (ulonglong)param_1[0x3f]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  param_1[0x3b] = 0xffffffffffffffff;
  *(undefined4 *)(param_1 + 0x40) = 0;
  *(undefined8 *)((longlong)param_1 + 0x204) = 0x40000000;
  *(undefined8 *)((longlong)param_1 + 0x20c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x214) = 0;
  *(undefined8 *)((longlong)param_1 + 0x21c) = 0;
  *(undefined8 *)((longlong)param_1 + 0x224) = 0;
  *(undefined8 *)((longlong)param_1 + 0x22c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x234) = 0;
  FUN_1402a3560();
  return param_1;
}



/* 1402a3e90  FUN_1402a3e90  size=155 */

/* [analysis] engine; 155 bytes, 36 instrs, 3 branches; callers: 0, callees: 2 */

void FUN_1402a3e90(undefined8 param_1)

{
  uint uVar1;
  ulonglong uVar2;
  
  FUN_14029e110(param_1,&DAT_140d94cf8,0);
  FUN_14029e110();
  FUN_14029e110();
  uVar2 = 0;
  DAT_140d95450 = (uint)((DAT_140d95460 - DAT_140d95458) / 0x6c0);
  if (DAT_140d95450 != 0) {
    do {
      FUN_1402a2aa0(uVar2 * 0x6c0 + DAT_140d95458);
      uVar1 = (int)uVar2 + 1;
      uVar2 = (ulonglong)uVar1;
    } while (uVar1 < DAT_140d95450);
  }
  return;
}



/* 1402a3f30  FUN_1402a3f30  size=4997 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 4997 bytes, 1194 instrs, 162 branches; api: FUN_14014aa00, FUN_1400a3b40;
   text: "seMesh::Load(): Empty file name! " "spacecraft/" "seMesh::Load(): Model "%s" has unknown
   material "%s" " "seMesh::Load(): Material "%s" has a DiffMap texture with black color (..."
   "seMesh::Load(): Material "%s" has a EmisMap texture with black color (..." "seMesh::Load():
   Material "%s" has a EmisMap texture with black brightn..."; callers: 3, callees: 23 */

ulonglong FUN_1402a3f30(undefined8 *param_1)

{
  uint *puVar1;
  float fVar2;
  size_t sVar3;
  size_t _Size;
  uint uVar4;
  char cVar5;
  char cVar6;
  int iVar7;
  ulonglong uVar8;
  undefined8 *******pppppppuVar9;
  undefined8 *puVar10;
  undefined4 *puVar11;
  undefined8 *******pppppppuVar12;
  undefined8 uVar13;
  ulonglong *puVar14;
  undefined8 *_Buf1;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  undefined8 *puVar18;
  longlong *******ppppppplVar19;
  uint uVar20;
  longlong lVar21;
  int iVar22;
  ulonglong uVar23;
  undefined4 uVar24;
  float fVar25;
  float fVar26;
  undefined1 auStackY_248 [32];
  byte local_208;
  undefined8 *local_200;
  undefined8 *******local_1e8;
  ulonglong uStack_1e0;
  ulonglong local_1d8;
  ulonglong uStack_1d0;
  undefined8 *******local_1c8;
  longlong ******pppppplStack_1c0;
  ulonglong local_1b8;
  ulonglong local_1b0;
  undefined4 local_1a8;
  undefined4 uStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  ulonglong local_198;
  ulonglong uStack_190;
  undefined8 *******local_188;
  undefined8 uStack_180;
  ulonglong local_178;
  ulonglong uStack_170;
  longlong *******local_168 [2];
  ulonglong local_158;
  ulonglong local_150;
  undefined8 *******local_148;
  undefined8 uStack_140;
  ulonglong local_138;
  ulonglong local_130;
  undefined8 *******local_128;
  ulonglong uStack_120;
  ulonglong local_118;
  ulonglong uStack_110;
  undefined8 *******local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  ulonglong uStack_f0;
  undefined8 *******local_e8;
  undefined8 uStack_e0;
  ulonglong local_d8;
  ulonglong uStack_d0;
  ulonglong local_c8 [4];
  undefined8 *******local_a8;
  undefined8 uStack_a0;
  ulonglong local_98;
  ulonglong local_90;
  undefined8 *******local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStackY_248;
  if (param_1[2] == 0) {
    uVar8 = FUN_14029dca0("seMesh::Load(): Empty file name!\n");
    return uVar8 & 0xffffffffffffff00;
  }
  local_208 = '\x01';
  FUN_140297250(&local_1a8,param_1);
  lVar21 = DAT_140d94ae8;
  uVar8 = param_1[2];
  if (0x7fffffffffffffffU - DAT_140d94ae8 < uVar8) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar18 = &DAT_140d94ad8;
  if (0xf < DAT_140d94af0) {
    puVar18 = DAT_140d94ad8;
  }
  local_200 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    local_200 = (undefined8 *)*param_1;
  }
  local_e8 = (undefined8 *******)0x0;
  uStack_e0 = 0;
  local_d8 = 0;
  uStack_d0 = 0;
  uVar23 = DAT_140d94ae8 + uVar8;
  uVar15 = 0xf;
  pppppppuVar9 = &local_e8;
  if (0xf < uVar23) {
    uVar15 = uVar23 | 0xf;
    if (uVar15 < 0x8000000000000000) {
      if (uVar15 < 0x16) {
        uVar15 = 0x16;
      }
    }
    else {
      uVar15 = 0x7fffffffffffffff;
    }
    pppppppuVar9 = (undefined8 *******)FUN_14001ae20(uVar15 + 1);
    local_e8 = pppppppuVar9;
  }
  local_d8 = uVar23;
  uStack_d0 = uVar15;
  FUN_1405f3b80(pppppppuVar9,puVar18,lVar21);
  FUN_1405f3b80((longlong)pppppppuVar9 + lVar21,local_200,uVar8);
  *(undefined1 *)((longlong)pppppppuVar9 + uVar23) = 0;
  uStack_100 = 0;
  local_f8 = 0;
  uStack_f0 = 0xf;
  local_108 = (undefined8 *******)0x0;
  cVar5 = FUN_14028a6d0(0,&local_e8,&local_108);
  if (cVar5 != '\0') {
    local_208 = FUN_1402a8ed0(param_1,&local_e8,1);
  }
  uVar8 = local_198;
  puVar18 = param_1 + 4;
  if (param_1[6] == 0) {
    if (0x7fffffffffffffff - local_198 < 3) goto LAB_1402a51cf;
    puVar11 = &local_1a8;
    if (0xf < uStack_190) {
      puVar11 = (undefined4 *)CONCAT44(uStack_1a4,local_1a8);
    }
    local_188 = (undefined8 *******)0x0;
    uStack_180 = 0;
    uVar23 = local_198 + 3;
    uVar15 = 0xf;
    pppppppuVar9 = &local_188;
    if (0xf < uVar23) {
      uVar15 = uVar23 | 0xf;
      if (uVar15 < 0x8000000000000000) {
        if (uVar15 < 0x16) {
          uVar15 = 0x16;
        }
      }
      else {
        uVar15 = 0x7fffffffffffffff;
      }
      pppppppuVar9 = (undefined8 *******)FUN_14001ae20(uVar15 + 1);
      local_188 = pppppppuVar9;
    }
    local_178 = uVar23;
    uStack_170 = uVar15;
    FUN_1405f3b80(pppppppuVar9,puVar11);
    *(undefined2 *)((longlong)pppppppuVar9 + uVar8) = 0x732e;
    *(undefined1 *)((longlong)pppppppuVar9 + uVar8 + 2) = 0x6d;
    *(undefined1 *)((longlong)pppppppuVar9 + uVar23) = 0;
    FUN_14001b050(puVar18,&local_188);
    if (0xf < uStack_170) {
      if ((0xfff < uStack_170 + 1) &&
         (0x1f < (ulonglong)((longlong)local_188 + (-8 - (longlong)local_188[-1]))))
      goto LAB_1402a527c;
      thunk_FUN_14014aa00();
    }
  }
  lVar21 = DAT_140d94ae8;
  uVar8 = param_1[6];
  if (0x7fffffffffffffffU - DAT_140d94ae8 < uVar8) {
LAB_1402a51cf:
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar10 = &DAT_140d94ad8;
  if (0xf < DAT_140d94af0) {
    puVar10 = DAT_140d94ad8;
  }
  local_200 = puVar18;
  if (0xf < (ulonglong)param_1[7]) {
    local_200 = (undefined8 *)*puVar18;
  }
  local_88 = (undefined8 *******)0x0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  uVar23 = DAT_140d94ae8 + uVar8;
  uVar15 = 0xf;
  pppppppuVar9 = &local_88;
  if (0xf < uVar23) {
    uVar15 = uVar23 | 0xf;
    if (uVar15 < 0x8000000000000000) {
      if (uVar15 < 0x16) {
        uVar15 = 0x16;
      }
    }
    else {
      uVar15 = 0x7fffffffffffffff;
    }
    pppppppuVar9 = (undefined8 *******)FUN_14001ae20(uVar15 + 1);
    local_88 = pppppppuVar9;
  }
  local_78 = uVar23;
  uStack_70 = uVar15;
  FUN_1405f3b80(pppppppuVar9,puVar10,lVar21);
  FUN_1405f3b80((longlong)pppppppuVar9 + lVar21,local_200,uVar8);
  *(undefined1 *)((longlong)pppppppuVar9 + uVar23) = 0;
  uStack_120 = 0;
  local_118 = 0;
  uStack_110 = 0xf;
  local_128 = (undefined8 *******)0x0;
  cVar6 = FUN_14028a6d0(0,&local_88);
  if (cVar6 == '\0') {
    puVar11 = (undefined4 *)FUN_140297250(&local_1e8,puVar18);
    if (&local_1a8 != puVar11) {
      if (0xf < uStack_190) {
        if ((0xfff < uStack_190 + 1) &&
           (0x1f < (CONCAT44(uStack_1a4,local_1a8) -
                   *(longlong *)(CONCAT44(uStack_1a4,local_1a8) + -8)) - 8U)) goto LAB_1402a51d5;
        thunk_FUN_14014aa00();
      }
      local_1a8 = *puVar11;
      uStack_1a4 = puVar11[1];
      uStack_1a0 = puVar11[2];
      uStack_19c = puVar11[3];
      local_198 = *(ulonglong *)(puVar11 + 4);
      uStack_190 = *(ulonglong *)(puVar11 + 6);
      *(undefined8 *)(puVar11 + 4) = 0;
      *(undefined8 *)(puVar11 + 6) = 0xf;
      *(undefined1 *)puVar11 = 0;
    }
    if (0xf < uStack_1d0) {
      if ((0xfff < uStack_1d0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_1e8 + (-8 - (longlong)local_1e8[-1])))) {
LAB_1402a51d5:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    uVar8 = local_198;
    lVar21 = DAT_140d94ae8;
    if (0x7fffffffffffffffU - DAT_140d94ae8 < local_198) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    puVar18 = &DAT_140d94ad8;
    if (0xf < DAT_140d94af0) {
      puVar18 = DAT_140d94ad8;
    }
    puVar11 = &local_1a8;
    if (0xf < uStack_190) {
      puVar11 = (undefined4 *)CONCAT44(uStack_1a4,local_1a8);
    }
    local_148 = (undefined8 *******)0x0;
    uStack_140 = 0;
    uVar23 = local_198 + DAT_140d94ae8;
    uVar15 = 0xf;
    pppppppuVar9 = &local_148;
    if (0xf < uVar23) {
      uVar15 = uVar23 | 0xf;
      if (uVar15 < 0x8000000000000000) {
        if (uVar15 < 0x16) {
          uVar15 = 0x16;
        }
      }
      else {
        uVar15 = 0x7fffffffffffffff;
      }
      pppppppuVar9 = (undefined8 *******)FUN_14001ae20(uVar15 + 1);
      local_148 = pppppppuVar9;
    }
    local_138 = uVar23;
    local_130 = uVar15;
    FUN_1405f3b80(pppppppuVar9,puVar18,lVar21);
    FUN_1405f3b80(lVar21 + (longlong)pppppppuVar9,puVar11,uVar8);
    uVar8 = local_198;
    lVar21 = DAT_140d94b88;
    *(undefined1 *)((longlong)pppppppuVar9 + uVar23) = 0;
    if (0x7fffffffffffffffU - DAT_140d94b88 < local_198) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    puVar18 = &DAT_140d94b78;
    if (0xf < DAT_140d94b90) {
      puVar18 = DAT_140d94b78;
    }
    puVar11 = &local_1a8;
    if (0xf < uStack_190) {
      puVar11 = (undefined4 *)CONCAT44(uStack_1a4,local_1a8);
    }
    local_a8 = (undefined8 *******)0x0;
    uStack_a0 = 0;
    uVar23 = local_198 + DAT_140d94b88;
    uVar15 = 0xf;
    pppppppuVar9 = &local_a8;
    if (0xf < uVar23) {
      uVar15 = uVar23 | 0xf;
      if (uVar15 < 0x8000000000000000) {
        if (uVar15 < 0x16) {
          uVar15 = 0x16;
        }
      }
      else {
        uVar15 = 0x7fffffffffffffff;
      }
      pppppppuVar9 = (undefined8 *******)FUN_14001ae20(uVar15 + 1);
      local_a8 = pppppppuVar9;
    }
    local_98 = uVar23;
    local_90 = uVar15;
    FUN_1405f3b80(pppppppuVar9,puVar18,lVar21);
    FUN_1405f3b80(lVar21 + (longlong)pppppppuVar9,puVar11,uVar8);
    uVar15 = local_130;
    uVar8 = local_138;
    *(undefined1 *)((longlong)pppppppuVar9 + uVar23) = 0;
    uStack_180 = 0;
    local_178 = 0;
    uStack_170 = 0xf;
    local_188 = (undefined8 *******)0x0;
    local_c8[1] = 0;
    local_c8[2] = 0;
    local_c8[3] = 0xf;
    local_c8[0] = 0;
    if (0x7fffffffffffffff - local_138 < 4) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    pppppppuVar9 = &local_148;
    if (0xf < local_130) {
      pppppppuVar9 = local_148;
    }
    local_1e8 = (undefined8 *******)0x0;
    uStack_1e0 = 0;
    local_1d8 = 0;
    uStack_1d0 = 0;
    uVar23 = local_138 + 4;
    uVar16 = 0xf;
    pppppppuVar12 = &local_1e8;
    if (0xf < uVar23) {
      uVar16 = uVar23 | 0xf;
      if (uVar16 < 0x8000000000000000) {
        if (uVar16 < 0x16) {
          uVar16 = 0x16;
        }
      }
      else {
        uVar16 = 0x7fffffffffffffff;
      }
      pppppppuVar12 = (undefined8 *******)FUN_14001ae20(uVar16 + 1);
      local_1e8 = pppppppuVar12;
    }
    local_1d8 = uVar23;
    uStack_1d0 = uVar16;
    uVar24 = FUN_1405f3b80(pppppppuVar12,pppppppuVar9,uVar8);
    *(undefined4 *)(uVar8 + (longlong)pppppppuVar12) = 0x6a626f2e;
    *(undefined1 *)((longlong)pppppppuVar12 + uVar23) = 0;
    FUN_14028a6d0(uVar24,&local_1e8);
    if (0xf < uStack_1d0) {
      if ((0xfff < uStack_1d0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_1e8 + (-8 - (longlong)local_1e8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    pppppppuVar9 = &local_148;
    if (0xf < uVar15) {
      pppppppuVar9 = local_148;
    }
    local_1e8 = (undefined8 *******)0x0;
    uStack_1e0 = 0;
    local_1d8 = 0;
    uStack_1d0 = 0;
    uVar15 = 0xf;
    pppppppuVar12 = &local_1e8;
    if (0xf < uVar23) {
      uVar15 = uVar23 | 0xf;
      if (uVar15 < 0x8000000000000000) {
        if (uVar15 < 0x16) {
          uVar15 = 0x16;
        }
      }
      else {
        uVar15 = 0x7fffffffffffffff;
      }
      pppppppuVar12 = (undefined8 *******)FUN_14001ae20(uVar15 + 1);
      local_1e8 = pppppppuVar12;
    }
    local_1d8 = uVar23;
    uStack_1d0 = uVar15;
    uVar24 = FUN_1405f3b80(pppppppuVar12,pppppppuVar9,uVar8);
    *(undefined4 *)((longlong)pppppppuVar12 + uVar8) = 0x6c746d2e;
    *(undefined1 *)((longlong)pppppppuVar12 + uVar23) = 0;
    cVar6 = FUN_14028a6d0(uVar24,&local_1e8,local_c8);
    if (0xf < uStack_1d0) {
      FUN_14001b750(&local_1e8,local_1e8);
    }
    uVar23 = local_90;
    uVar8 = local_98;
    if (cVar6 == '\0') {
      if (0x7fffffffffffffff - local_98 < 4) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      pppppppuVar9 = &local_a8;
      if (0xf < local_90) {
        pppppppuVar9 = local_a8;
      }
      local_1e8 = (undefined8 *******)0x0;
      uStack_1e0 = 0;
      local_1d8 = 0;
      uStack_1d0 = 0;
      uVar15 = local_98 + 4;
      uVar16 = 0xf;
      pppppppuVar12 = &local_1e8;
      if (0xf < uVar15) {
        uVar16 = uVar15 | 0xf;
        if (uVar16 < 0x8000000000000000) {
          if (uVar16 < 0x16) {
            uVar16 = 0x16;
          }
        }
        else {
          uVar16 = 0x7fffffffffffffff;
        }
        pppppppuVar12 = (undefined8 *******)FUN_14001ae20(uVar16 + 1);
        local_1e8 = pppppppuVar12;
      }
      local_1d8 = uVar15;
      uStack_1d0 = uVar16;
      uVar24 = FUN_1405f3b80(pppppppuVar12,pppppppuVar9,uVar8);
      *(undefined4 *)(uVar8 + (longlong)pppppppuVar12) = 0x6c746d2e;
      *(undefined1 *)((longlong)pppppppuVar12 + uVar15) = 0;
      FUN_14028a6d0(uVar24,&local_1e8,local_c8);
      FUN_14001b7b0(&local_1e8);
    }
    FUN_140289eb0(local_168,&local_1a8);
    local_1d8 = 0xb;
    uStack_1d0 = 0xf;
    local_1e8 = (undefined8 *******)0x6172636563617073;
    uStack_1e0 = 0x2f7466;
    ppppppplVar19 = (longlong *******)local_168;
    if (0xf < local_150) {
      ppppppplVar19 = local_168[0];
    }
    if ((local_158 < 0xb) ||
       (lVar17 = local_158 + (longlong)ppppppplVar19,
       lVar21 = thunk_FUN_1400a3b40(ppppppplVar19,lVar17,&local_1e8), lVar21 == lVar17)) {
      iVar22 = -1;
      uVar8 = local_158;
    }
    else {
      iVar22 = (int)lVar21 - (int)ppppppplVar19;
      uVar8 = local_158;
    }
    local_1c8 = (undefined8 *******)0x0;
    pppppplStack_1c0 = (longlong ******)0x0;
    if (iVar22 == -1) {
      ppppppplVar19 = (longlong *******)local_168;
      if (0xf < local_150) {
        ppppppplVar19 = local_168[0];
      }
      if (0x7fffffffffffffff < uVar8) goto LAB_1402a5225;
      local_1b8 = uVar8;
      if (uVar8 < 0x10) {
        local_1b0 = 0xf;
        local_1c8 = (undefined8 *******)*ppppppplVar19;
        pppppplStack_1c0 = ppppppplVar19[1];
      }
      else {
        uVar8 = uVar8 | 0xf;
        if (uVar8 < 0x8000000000000000) {
          if (uVar8 < 0x16) {
            uVar8 = 0x16;
          }
        }
        else {
          uVar8 = 0x7fffffffffffffff;
        }
        local_1c8 = (undefined8 *******)FUN_14001ae20(uVar8 + 1);
        local_1b0 = uVar8;
        FUN_1405f3b80(local_1c8,ppppppplVar19);
      }
    }
    else {
      uVar15 = (longlong)iVar22 + local_1d8;
      if (uVar8 < uVar15) {
                    /* WARNING: Subroutine does not return */
        FUN_14001a020();
      }
      uVar16 = uVar8 - 1;
      if (uVar8 - uVar15 < uVar8 - 1) {
        uVar16 = uVar8 - uVar15;
      }
      ppppppplVar19 = (longlong *******)local_168;
      if (0xf < local_150) {
        ppppppplVar19 = local_168[0];
      }
      if (0x7fffffffffffffff < uVar16) {
LAB_1402a5225:
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      local_1b8 = uVar16;
      if (uVar16 < 0x10) {
        local_1b0 = 0xf;
        FUN_1405f3b80(&local_1c8,(longlong)ppppppplVar19 + uVar15);
        *(undefined1 *)((longlong)local_168 + (uVar16 - 0x60)) = 0;
      }
      else {
        uVar8 = uVar16 | 0xf;
        if (uVar8 < 0x8000000000000000) {
          if (uVar8 < 0x16) {
            uVar8 = 0x16;
          }
        }
        else {
          uVar8 = 0x7fffffffffffffff;
        }
        pppppppuVar9 = (undefined8 *******)FUN_14001ae20(uVar8 + 1);
        local_1c8 = pppppppuVar9;
        local_1b0 = uVar8;
        FUN_1405f3b80(pppppppuVar9,(longlong)ppppppplVar19 + uVar15);
        *(undefined1 *)((longlong)pppppppuVar9 + uVar16) = 0;
      }
    }
    FUN_14001b050(local_168,&local_1c8);
    if (0xf < local_1b0) {
      if ((0xfff < local_1b0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_1c8 + (-8 - (longlong)local_1c8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_1d0) {
      if ((0xfff < uStack_1d0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_1e8 + (-8 - (longlong)local_1e8[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    iVar22 = std::basic_istream<char,std::char_traits<char>_>::
             basic_istream<char,std::char_traits<char>_>_Constructor_or_Destructor
                       ((longlong)param_1,&local_188,local_c8,local_168);
    if (iVar22 != 1) {
      FUN_140297250(&local_1c8,&local_188);
      uVar8 = local_1b8;
      if (0x7fffffffffffffff - local_1b8 < 3) {
LAB_1402a525d:
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      pppppppuVar9 = &local_1c8;
      if (0xf < local_1b0) {
        pppppppuVar9 = local_1c8;
      }
      local_1e8 = (undefined8 *******)0x0;
      uStack_1e0 = 0;
      uVar23 = local_1b8 + 3;
      uVar15 = 0xf;
      pppppppuVar12 = &local_1e8;
      if (0xf < uVar23) {
        uVar15 = uVar23 | 0xf;
        if (uVar15 < 0x8000000000000000) {
          if (uVar15 < 0x16) {
            uVar15 = 0x16;
          }
        }
        else {
          uVar15 = 0x7fffffffffffffff;
        }
        pppppppuVar12 = (undefined8 *******)FUN_14001ae20(uVar15 + 1);
        local_1e8 = pppppppuVar12;
      }
      local_1d8 = uVar23;
      uStack_1d0 = uVar15;
      FUN_1405f3b80(pppppppuVar12,pppppppuVar9,uVar8);
      *(undefined2 *)(uVar8 + (longlong)pppppppuVar12) = 0x732e;
      *(undefined1 *)(uVar8 + 2 + (longlong)pppppppuVar12) = 0x6d;
      *(undefined1 *)((longlong)pppppppuVar12 + uVar23) = 0;
      if (0xf < uStack_110) {
        FUN_14001b750(&local_128,local_128);
      }
      local_128 = local_1e8;
      uStack_120 = uStack_1e0;
      local_118 = local_1d8;
      uStack_110 = uStack_1d0;
      local_1d8 = 0;
      uStack_1d0 = 0xf;
      local_1e8 = (undefined8 *******)((ulonglong)local_1e8 & 0xffffffffffffff00);
      FUN_14001b7b0(&local_1e8);
      if (cVar5 == '\0') {
        if (0x7fffffffffffffff - uVar8 < 4) goto LAB_1402a525d;
        FUN_140019400(&local_1e8);
        FUN_14001b050(&local_108,&local_1e8);
        FUN_14001b7b0(&local_1e8);
      }
      cVar5 = FUN_1402a5810(param_1,&local_128,0);
      if (cVar5 == '\0') {
LAB_1402a4bb3:
        local_208 = '\0';
      }
      else {
        cVar5 = FUN_1402a7480(param_1);
        local_208 = '\x01';
        if (cVar5 == '\0') goto LAB_1402a4bb3;
      }
      FUN_14001b7b0();
      uVar23 = local_90;
    }
    if (iVar22 != 2) {
      uVar13 = FUN_140297250(&local_1c8,local_c8);
      puVar14 = (ulonglong *)FUN_14001a5f0(uVar13,&DAT_14069468c,4);
      local_1e8 = (undefined8 *******)*puVar14;
      uStack_1e0 = puVar14[1];
      local_1d8 = puVar14[2];
      uStack_1d0 = puVar14[3];
      puVar14[2] = 0;
      puVar14[3] = 0xf;
      *(undefined1 *)puVar14 = 0;
      FUN_14001b7b0();
      if (local_208 == '\0') {
LAB_1402a4c58:
        local_208 = '\0';
      }
      else {
        cVar5 = FUN_1402a6e00();
        local_208 = '\x01';
        if (cVar5 == '\0') goto LAB_1402a4c58;
      }
      if (0xf < uStack_1d0) {
        FUN_14001b750();
      }
    }
    iVar7 = 0;
    if (0 < *(int *)(param_1 + 10)) {
      lVar21 = 0;
      do {
        puVar1 = (uint *)(lVar21 + 0x20 + param_1[0xb]);
        *puVar1 = *puVar1 & 0x7fffffff;
        iVar7 = iVar7 + 1;
        lVar21 = lVar21 + 0x28;
      } while (iVar7 < *(int *)(param_1 + 10));
    }
    if ((local_208 == '\0') || (iVar22 == 1)) {
      local_208 = 0;
    }
    else {
      local_208 = 1;
    }
    FUN_14001b7b0();
    if (0xf < local_c8[3]) {
      FUN_14001b750(local_c8,local_c8[0]);
    }
    local_c8[2] = 0;
    local_c8[3] = 0xf;
    local_c8[0] = local_c8[0] & 0xffffffffffffff00;
    if (0xf < uStack_170) {
      FUN_14001b750(&local_188,local_188);
    }
    local_178 = 0;
    uStack_170 = 0xf;
    local_188 = (undefined8 *******)((ulonglong)local_188 & 0xffffffffffffff00);
    if (0xf < uVar23) {
      FUN_14001b750(&local_a8,local_a8,uVar23);
    }
    if (0xf < local_130) {
      FUN_14001b750(&local_148,local_148);
    }
  }
  else {
    local_208 = FUN_1402a8ed0(param_1,&local_e8);
    if (local_208 != 0) {
      local_208 = FUN_1402a5c50(param_1,&local_88);
    }
  }
  fVar2 = *(float *)((longlong)param_1 + 0x9c);
  if (*(float *)(param_1 + 0x14) == 0.0) {
    fVar26 = *(float *)(param_1 + 0x13) + *(float *)(param_1 + 0x13);
    if (fVar2 == 0.0) {
      *(float *)((longlong)param_1 + 0x9c) = fVar26 * 0.001;
      *(undefined4 *)(param_1 + 0x14) = 0x3a83126f;
    }
    else {
      fVar25 = 1e-06;
      if (1e-06 <= fVar26) {
        fVar25 = fVar26;
      }
      *(float *)(param_1 + 0x14) = fVar2 / fVar25;
    }
LAB_1402a4dde:
    if (local_208 != 0) {
      cVar5 = FUN_1402a7480(param_1,&local_108);
      local_208 = 1;
      if (cVar5 != '\0') goto LAB_1402a4dfd;
    }
    local_208 = 0;
  }
  else if (fVar2 == 0.0) {
    *(float *)((longlong)param_1 + 0x9c) =
         (*(float *)(param_1 + 0x13) + *(float *)(param_1 + 0x13)) * *(float *)(param_1 + 0x14);
    goto LAB_1402a4dde;
  }
LAB_1402a4dfd:
  iVar22 = 0;
  if (0 < *(int *)(param_1 + 10)) {
    local_200 = (undefined8 *)0x0;
    do {
      lVar21 = DAT_140d95458;
      uVar4 = DAT_140d95450;
      puVar18 = (undefined8 *)(param_1[0xb] + (longlong)local_200);
      uVar8 = 0;
      if (DAT_140d95450 != 0) {
        uVar23 = puVar18[3];
        sVar3 = puVar18[2];
        do {
          uVar20 = (uint)uVar8;
          _Buf1 = (undefined8 *)(uVar8 * 0x6c0 + lVar21);
          puVar10 = puVar18;
          if (0xf < uVar23) {
            puVar10 = (undefined8 *)*puVar18;
          }
          _Size = _Buf1[2];
          if (0xf < (ulonglong)_Buf1[3]) {
            _Buf1 = (undefined8 *)*_Buf1;
          }
          if ((_Size == sVar3) &&
             ((_Size == 0 || (iVar7 = memcmp(_Buf1,puVar10,_Size), iVar7 == 0)))) {
            *(uint *)(puVar18 + 4) = uVar20;
            if (uVar20 == 0x7fffffff) goto LAB_1402a4e9e;
            if (uVar20 < 0x7fffffff) {
              lVar21 = uVar8 * 0x6c0 + DAT_140d95458;
            }
            else {
              lVar21 = 0;
            }
            if ((((*(longlong *)(lVar21 + 0x68) != 0) && (*(float *)(lVar21 + 0x208) == 0.0)) &&
                (*(float *)(lVar21 + 0x20c) == 0.0)) && (*(float *)(lVar21 + 0x210) == 0.0)) {
              puVar10 = puVar18;
              if (0xf < uVar23) {
                puVar10 = (undefined8 *)*puVar18;
              }
              FUN_14029dfe0("seMesh::Load(): Material \"%s\" has a DiffMap texture with black color (DiffColor = (0 0 0))\n"
                            ,puVar10);
            }
            if (*(longlong *)(lVar21 + 0xa0) != 0) {
              if (((*(float *)(lVar21 + 0x220) == 0.0) && (*(float *)(lVar21 + 0x224) == 0.0)) &&
                 (*(float *)(lVar21 + 0x228) == 0.0)) {
                puVar10 = puVar18;
                if (0xf < (ulonglong)puVar18[3]) {
                  puVar10 = (undefined8 *)*puVar18;
                }
                FUN_14029dfe0("seMesh::Load(): Material \"%s\" has a EmisMap texture with black color (EmisColor = (0 0 0))\n"
                              ,puVar10);
              }
              if ((*(longlong *)(lVar21 + 0xa0) != 0) && (*(float *)(lVar21 + 0x23c) == 0.0)) {
                puVar10 = puVar18;
                if (0xf < (ulonglong)puVar18[3]) {
                  puVar10 = (undefined8 *)*puVar18;
                }
                FUN_14029dfe0("seMesh::Load(): Material \"%s\" has a EmisMap texture with black brightness (EmisBright = 0)\n"
                              ,puVar10);
              }
            }
            if ((*(longlong *)(lVar21 + 0xd8) != 0) &&
               (*(float *)(lVar21 + 0x270) <= 256.0 && *(float *)(lVar21 + 0x270) != 256.0)) {
              if (0xf < (ulonglong)puVar18[3]) {
                puVar18 = (undefined8 *)*puVar18;
              }
              FUN_14029dfe0("seMesh::Load(): Material \"%s\" has a TempMap texture but too low temperature range (TempMapMaxTemp < 256)\n"
                            ,puVar18);
            }
            goto LAB_1402a4ec5;
          }
          uVar8 = (ulonglong)(uVar20 + 1);
        } while (uVar20 + 1 < uVar4);
      }
      *(undefined4 *)(puVar18 + 4) = 0x7fffffff;
LAB_1402a4e9e:
      pppppppuVar9 = &local_108;
      if (0xf < uStack_f0) {
        pppppppuVar9 = local_108;
      }
      FUN_14029dfe0("seMesh::Load(): Model \"%s\" has unknown material \"%s\"\n",pppppppuVar9);
LAB_1402a4ec5:
      iVar22 = iVar22 + 1;
      local_200 = (undefined8 *)((longlong)local_200 + 0x28);
    } while (iVar22 < *(int *)(param_1 + 10));
  }
  if (0xf < uStack_110) {
    if ((0xfff < uStack_110 + 1) &&
       (0x1f < (ulonglong)((longlong)local_128 + (-8 - (longlong)local_128[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_118 = 0;
  uStack_110 = 0xf;
  local_128 = (undefined8 *******)((ulonglong)local_128 & 0xffffffffffffff00);
  if (0xf < uStack_70) {
    if ((0xfff < uStack_70 + 1) &&
       (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
LAB_1402a527c:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_78 = 0;
  uStack_70 = 0xf;
  local_88 = (undefined8 *******)((ulonglong)local_88 & 0xffffffffffffff00);
  if (0xf < uStack_f0) {
    if ((0xfff < uStack_f0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_108 + (-8 - (longlong)local_108[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_f8 = 0;
  uStack_f0 = 0xf;
  local_108 = (undefined8 *******)((ulonglong)local_108 & 0xffffffffffffff00);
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
  local_e8 = (undefined8 *******)((ulonglong)local_e8 & 0xffffffffffffff00);
  if (0xf < uStack_190) {
    if ((0xfff < uStack_190 + 1) &&
       (0x1f < (CONCAT44(uStack_1a4,local_1a8) - *(longlong *)(CONCAT44(uStack_1a4,local_1a8) + -8))
               - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return (ulonglong)local_208;
}



/* 1402a52d0  FUN_1402a52d0  size=344 */

/* [analysis] engine; 344 bytes, 80 instrs, 4 branches; api: FUN_14014aa00; text:
   "seMeshVBO::CreateFromRAM"; callers: 2, callees: 2 */

undefined8 FUN_1402a52d0(longlong param_1)

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  
  iVar2 = 0;
  if (0 < *(int *)(param_1 + 0x44)) {
    lVar4 = 0;
    do {
      piVar3 = (int *)(*(longlong *)(param_1 + 0x48) + lVar4);
      (*DAT_140801218)(1,piVar3 + 1);
      (*DAT_1408011f8)(piVar3[1]);
      (*DAT_140802078)(1,piVar3 + 2);
      (*DAT_140801fe0)(0x8892,piVar3[2]);
      (*DAT_140802000)(0x8892,piVar3[6],*(undefined8 *)(piVar3 + 0x12),0x88e4);
      lVar1 = (longlong)*piVar3;
      FUN_14030be70((&PTR_DAT_140678468)[lVar1],*(undefined4 *)(&DAT_140678498 + lVar1 * 4),
                    *(undefined4 *)(&DAT_1406784b0 + lVar1 * 4));
      (*DAT_140802078)(1,piVar3 + 3);
      (*DAT_140801fe0)(0x8893,piVar3[3]);
      (*DAT_140802000)(0x8893,piVar3[7],*(undefined8 *)(piVar3 + 0x14),0x88e4);
      piVar3[8] = piVar3[7] + piVar3[6];
      FUN_14030fb00(L"seMeshVBO::CreateFromRAM");
      lVar1 = *(longlong *)(param_1 + 0x48);
      if (*(longlong *)(lVar4 + 0x48 + lVar1) != 0) {
        thunk_FUN_14014aa00();
      }
      if (*(longlong *)(lVar4 + 0x50 + lVar1) != 0) {
        thunk_FUN_14014aa00();
      }
      *(undefined8 *)(lVar4 + 0x48 + lVar1) = 0;
      iVar2 = iVar2 + 1;
      *(undefined8 *)(lVar4 + 0x50 + lVar1) = 0;
      lVar4 = lVar4 + 0x58;
    } while (iVar2 < *(int *)(param_1 + 0x44));
  }
  return 1;
}



/* 1402a5430  FUN_1402a5430  size=984 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 984 bytes, 245 instrs, 23 branches; api: FUN_14014aa00; text: "float_full"
   "float_no_uv" "half_full" "half_no_uv" "int_full" "int_no_uv"; callers: 1, callees: 11 */

undefined8
FUN_1402a5430(undefined8 param_1,undefined8 param_2,undefined8 param_3,int param_4,byte param_5)

{
  uint uVar1;
  undefined1 auVar2 [16];
  char cVar3;
  undefined8 uVar4;
  ulonglong uVar5;
  undefined8 *******pppppppuVar6;
  undefined8 *puVar7;
  ulonglong uVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  undefined1 auStackY_108 [32];
  char *local_d0 [4];
  char *local_b0;
  char *local_a8;
  undefined1 *local_a0;
  undefined8 *******local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong uStack_80;
  char *local_78 [3];
  ulonglong uStack_60;
  char *local_58;
  char *local_50;
  undefined1 *local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_108;
  iVar9 = 0;
  cVar3 = FUN_1402a5c50(&DAT_1419d27a0);
  if (cVar3 != '\0') {
    local_78[0] = "float_full";
    local_78[1] = "float_no_uv";
    local_78[2] = "half_full";
    uStack_60 = 0x14069fa70;
    local_58 = "int_full";
    local_50 = "int_no_uv";
    local_48 = &DAT_140685698;
    local_78[0] = (char *)0x0;
    local_78[1] = (char *)0x0;
    local_78[2] = (char *)0x0;
    uStack_60 = 0;
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while (local_78[param_4][lVar11] != '\0');
    FUN_14001ae90(local_78);
    local_d0[0] = "float_full";
    local_d0[1] = "float_no_uv";
    local_d0[2] = "half_full";
    local_d0[3] = "half_no_uv";
    local_b0 = "int_full";
    local_a8 = "int_no_uv";
    local_a0 = &DAT_140685698;
    local_98 = (undefined8 *******)0x0;
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0;
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while (local_d0[*DAT_1419d27e8][lVar11] != '\0');
    FUN_14001ae90(&local_98);
    pppppppuVar6 = &local_98;
    if (0xf < uStack_80) {
      pppppppuVar6 = local_98;
    }
    FUN_14029d890("Converting mesh from %s to %s format\n",pppppppuVar6);
    if (0xf < uStack_80) {
      if ((0xfff < uStack_80 + 1) &&
         (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_88 = 0;
    uStack_80 = 0xf;
    local_98 = (undefined8 *******)((ulonglong)local_98 & 0xffffffffffffff00);
    if (0xf < uStack_60) {
      if ((0xfff < uStack_60 + 1) &&
         ((char *)0x1f < local_78[0] + (-8 - *(longlong *)(local_78[0] + -8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    puVar7 = (undefined8 *)(&DAT_140eb32e0 + (ulonglong)param_5 * 0x20);
    if (7 < *(ulonglong *)(&DAT_140eb32f8 + (ulonglong)param_5 * 0x20)) {
      puVar7 = (undefined8 *)*puVar7;
    }
    FUN_14029d890("Re-centering: %s\n",puVar7);
    if (*DAT_1419d27e8 == param_4) {
      FUN_14029d890("Source and target formats match, skipping\n");
    }
    else {
      uVar10 = 0;
      if (0 < (int)DAT_1419d27e4) {
        lVar11 = 0;
        uVar8 = (ulonglong)DAT_1419d27e4;
        do {
          uVar1 = *(uint *)(lVar11 + 0x10 + (longlong)DAT_1419d27e8);
          if (uVar1 < uVar10) {
            uVar1 = uVar10;
          }
          uVar10 = uVar1;
          lVar11 = lVar11 + 0x58;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      uVar8 = CONCAT44(0,uVar10);
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar8;
      uVar4 = SUB168(ZEXT816(0x30) * auVar2,0);
      if (SUB168(ZEXT816(0x30) * auVar2,8) != 0) {
        uVar4 = 0xffffffffffffffff;
      }
      lVar11 = FUN_1400ca748(uVar4,&PTR_14062d8a0);
      if (lVar11 == 0) {
        lVar11 = 0;
      }
      else if (uVar10 != 0) {
        puVar7 = (undefined8 *)(lVar11 + 8);
        uVar5 = uVar8;
        do {
          puVar7[-1] = 0;
          *puVar7 = 0;
          puVar7[1] = 0;
          puVar7[2] = 0;
          puVar7[3] = 0;
          puVar7[4] = 0;
          puVar7 = puVar7 + 6;
          uVar5 = uVar5 - 1;
        } while (uVar5 != 0);
      }
      if (lVar11 == 0) {
        FUN_14029dca0("seMesh::ConvertBinary(): Can\'t allocate memory for %u vertices (%1.2f Mb)\n"
                      ,uVar10,(double)((float)uVar10 * 9.536743e-07 * 48.0));
      }
      else {
        FUN_1405f43a0(lVar11,0,uVar8 * 0x30);
        if (0 < (int)DAT_1419d27e4) {
          do {
            FUN_14032f190(DAT_1419d27e8 + (longlong)iVar9 * 0x16,lVar11,iVar9,param_4);
            iVar9 = iVar9 + 1;
          } while (iVar9 < (int)DAT_1419d27e4);
        }
        thunk_FUN_14014aa00(lVar11);
        cVar3 = FUN_1402a5810(&DAT_1419d27a0,param_3,param_4);
        if (cVar3 != '\0') {
          FUN_1402af240(&DAT_1419d27a0);
          return 1;
        }
      }
    }
  }
  FUN_1402af240(&DAT_1419d27a0);
  return 0;
}



/* 1402a5810  FUN_1402a5810  size=1077 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 1077 bytes, 272 instrs, 43 branches; api: FUN_14014aa00, Ordinal_72
   (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL); text: "Saving mesh" "seMesh::SaveBinary(): Error
   writing index data " "seMesh::SaveBinary(): Error writing vertex data " "seMesh::SaveBinary():
   Error writing object header " "seMesh::SaveBinary(): Error writing header "; callers: 2, callees:
   6 */

undefined8 FUN_1402a5810(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  undefined8 *puVar1;
  longlong lVar2;
  ulonglong uVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  char *pcVar7;
  undefined8 uVar8;
  int iVar9;
  undefined1 auStack_118 [32];
  undefined4 local_f8;
  undefined4 local_f4;
  undefined2 local_f0;
  undefined2 local_ee;
  undefined8 local_ec;
  undefined8 uStack_e4;
  undefined8 local_dc;
  undefined4 local_d4;
  undefined4 local_d0;
  undefined8 local_cc;
  undefined4 local_c4;
  undefined4 local_c0;
  undefined4 local_bc;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  ulonglong local_98;
  undefined8 local_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 local_70;
  longlong local_68;
  longlong local_60;
  ulonglong local_58;
  undefined4 local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_118;
  uStack_b0 = 0;
  local_a8 = 0;
  uStack_a0 = 0xf;
  local_b8 = 0;
  local_98 = 0;
  local_88 = 0;
  local_80 = DAT_140d946d8;
  local_78 = DAT_140d946d8;
  local_60 = 0;
  local_58 = 0x27ff;
  local_50 = 0xffffffff;
  local_70 = 0;
  local_68 = 0;
  cVar4 = FUN_1402974f0(&local_b8,0,&DAT_140680058,"Saving mesh");
  if (cVar4 == '\0') {
    iVar9 = (int)local_98;
  }
  else {
    if ((int)local_98 == 1) {
      lVar5 = FUN_140141128(&DAT_140694758,4,1,local_88);
      if (lVar5 == 1) {
        local_d0 = *(undefined4 *)(param_1 + 0x44);
        local_cc = *(undefined8 *)(param_1 + 0x80);
        local_c4 = *(undefined4 *)(param_1 + 0x88);
        local_c0 = *(undefined4 *)(param_1 + 0x98);
        local_bc = param_3;
        if ((int)local_98 == 1) {
          lVar5 = FUN_140141128(&local_d0,0x18,1,local_88);
          if (lVar5 == 1) {
            local_ec = 0;
            uStack_e4 = 0;
            local_dc = 0;
            local_d4 = 0;
            iVar9 = 0;
            if (0 < *(int *)(param_1 + 0x44)) {
              lVar5 = 0;
              do {
                lVar2 = *(longlong *)(param_1 + 0x48);
                local_f8 = *(undefined4 *)(lVar5 + 0x10 + lVar2);
                local_f4 = *(undefined4 *)(lVar5 + 0x14 + lVar2);
                local_f0 = *(undefined2 *)(lVar5 + 0x24 + lVar2);
                lVar6 = 0;
                do {
                  if (*(int *)(lVar5 + 0x28 + lVar2) == (&DAT_140677644)[lVar6 * 2]) {
                    local_ee = (undefined2)(&DAT_140677640)[lVar6 * 2];
                    goto LAB_1402a59a0;
                  }
                  lVar6 = lVar6 + 1;
                } while (lVar6 < 9);
                local_ee = 8;
LAB_1402a59a0:
                puVar1 = (undefined8 *)(lVar5 + 0x2c + lVar2);
                local_ec = *puVar1;
                uStack_e4 = puVar1[1];
                local_dc = *(undefined8 *)(lVar5 + 0x3c + lVar2);
                local_d4 = *(undefined4 *)(lVar5 + 0x44 + lVar2);
                if ((int)local_98 != 1) {
LAB_1402a5ae0:
                  pcVar7 = "seMesh::SaveBinary(): Error writing object header\n";
                  goto LAB_1402a5b13;
                }
                lVar6 = FUN_140141128(&local_f8,0x28,1,local_88);
                if (lVar6 != 1) goto LAB_1402a5ae0;
                if ((int)local_98 != 1) {
LAB_1402a5ac7:
                  (*DAT_140802180)(0x8892);
                  *(undefined8 *)(lVar5 + 0x48 + lVar2) = 0;
                  pcVar7 = "seMesh::SaveBinary(): Error writing vertex data\n";
                  goto LAB_1402a5b13;
                }
                lVar6 = FUN_140141128(*(undefined8 *)(lVar5 + 0x48 + lVar2),
                                      *(undefined4 *)(lVar5 + 0x18 + lVar2),1,local_88);
                if (lVar6 != 1) goto LAB_1402a5ac7;
                if ((int)local_98 != 1) {
LAB_1402a5aae:
                  (*DAT_140802180)(0x8893);
                  *(undefined8 *)(lVar5 + 0x50 + lVar2) = 0;
                  pcVar7 = "seMesh::SaveBinary(): Error writing index data\n";
                  goto LAB_1402a5b13;
                }
                lVar6 = FUN_140141128(*(undefined8 *)(lVar5 + 0x50 + lVar2),
                                      *(undefined4 *)(lVar5 + 0x1c + lVar2),1,local_88);
                if (lVar6 != 1) goto LAB_1402a5aae;
                iVar9 = iVar9 + 1;
                lVar5 = lVar5 + 0x58;
              } while (iVar9 < *(int *)(param_1 + 0x44));
            }
            if ((int)local_98 != 0) {
              if (local_60 != 0) {
                thunk_FUN_14014aa00();
              }
              local_60 = 0;
              local_58 = local_58 & 0xffffffff;
              uVar3 = local_70 >> 0x20;
              local_70 = local_70 & 0xffffffff00000000;
              if ((int)local_98 == 2) {
                if (local_68 != 0) {
                  iVar9 = Ordinal_72(*(undefined8 *)
                                      (*(longlong *)(local_68 + 0x38) + (longlong)(int)uVar3 * 8));
                  if (iVar9 == 0) {
                    Ordinal_62(*(undefined8 *)
                                (*(longlong *)(local_68 + 0x38) + (longlong)local_70._4_4_ * 8));
                  }
                }
              }
              else if ((int)local_98 == 1) {
                FUN_1401405fc(local_88);
              }
              local_68 = 0;
              local_98 = local_98 & 0xffffffff00000000;
              local_88 = 0;
            }
            iVar9 = 0;
            uVar8 = 1;
            goto LAB_1402a5b9b;
          }
        }
      }
    }
    pcVar7 = "seMesh::SaveBinary(): Error writing header\n";
LAB_1402a5b13:
    FUN_14029dca0(pcVar7);
    iVar9 = 0;
    if ((int)local_98 != 0) {
      if (local_60 != 0) {
        thunk_FUN_14014aa00();
      }
      local_60 = 0;
      local_58 = local_58 & 0xffffffff;
      uVar3 = local_70 >> 0x20;
      local_70 = local_70 & 0xffffffff00000000;
      if ((int)local_98 == 2) {
        if (local_68 != 0) {
          iVar9 = Ordinal_72(*(undefined8 *)
                              (*(longlong *)(local_68 + 0x38) + (longlong)(int)uVar3 * 8));
          if (iVar9 == 0) {
            Ordinal_62(*(undefined8 *)
                        (*(longlong *)(local_68 + 0x38) + (longlong)local_70._4_4_ * 8));
          }
        }
      }
      else if ((int)local_98 == 1) {
        FUN_1401405fc(local_88);
      }
      local_68 = 0;
      local_98 = local_98 & 0xffffffff00000000;
      local_88 = 0;
      iVar9 = 0;
    }
  }
  uVar8 = 0;
LAB_1402a5b9b:
  if ((iVar9 != 0) && (iVar9 != 0)) {
    if (local_60 != 0) {
      thunk_FUN_14014aa00();
      iVar9 = (int)local_98;
    }
    local_60 = 0;
    local_58 = local_58 & 0xffffffff;
    uVar3 = local_70 >> 0x20;
    local_70 = local_70 & 0xffffffff00000000;
    if (iVar9 == 2) {
      if (local_68 != 0) {
        iVar9 = Ordinal_72(*(undefined8 *)
                            (*(longlong *)(local_68 + 0x38) + (longlong)(int)uVar3 * 8));
        if (iVar9 == 0) {
          Ordinal_62(*(undefined8 *)(*(longlong *)(local_68 + 0x38) + (longlong)local_70._4_4_ * 8))
          ;
        }
      }
    }
    else if (iVar9 == 1) {
      FUN_1401405fc(local_88);
    }
    local_68 = 0;
    local_98 = local_98 & 0xffffffff00000000;
    local_88 = 0;
  }
  FUN_14001b7b0(&local_b8);
  return uVar8;
}



/* 1402a5c50  FUN_1402a5c50  size=4460 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001402a6b53) */
/* WARNING: Removing unreachable block (ram,0x0001402a6b57) */
/* WARNING: Removing unreachable block (ram,0x0001402a6b60) */
/* WARNING: Removing unreachable block (ram,0x0001402a6b6f) */
/* WARNING: Removing unreachable block (ram,0x0001402a6bb1) */
/* WARNING: Removing unreachable block (ram,0x0001402a6bb6) */
/* WARNING: Removing unreachable block (ram,0x0001402a6b7e) */
/* WARNING: Removing unreachable block (ram,0x0001402a6b83) */
/* WARNING: Removing unreachable block (ram,0x0001402a6b99) */
/* WARNING: Removing unreachable block (ram,0x0001402a6bbf) */
/* WARNING: Removing unreachable block (ram,0x0001402a64ad) */
/* WARNING: Removing unreachable block (ram,0x0001402a64b5) */
/* WARNING: Removing unreachable block (ram,0x0001402a64be) */
/* WARNING: Removing unreachable block (ram,0x0001402a64cd) */
/* WARNING: Removing unreachable block (ram,0x0001402a64e0) */
/* WARNING: Removing unreachable block (ram,0x0001402a5fb6) */
/* WARNING: Removing unreachable block (ram,0x0001402a6342) */
/* WARNING: Removing unreachable block (ram,0x0001402a6346) */
/* WARNING: Removing unreachable block (ram,0x0001402a634f) */
/* WARNING: Removing unreachable block (ram,0x0001402a635e) */
/* WARNING: Removing unreachable block (ram,0x0001402a63a0) */
/* WARNING: Removing unreachable block (ram,0x0001402a63a5) */
/* WARNING: Removing unreachable block (ram,0x0001402a636d) */
/* WARNING: Removing unreachable block (ram,0x0001402a6372) */
/* WARNING: Removing unreachable block (ram,0x0001402a6388) */
/* WARNING: Removing unreachable block (ram,0x0001402a63ae) */
/* WARNING: Removing unreachable block (ram,0x0001402a614c) */
/* WARNING: Removing unreachable block (ram,0x0001402a6155) */
/* WARNING: Removing unreachable block (ram,0x0001402a6164) */
/* WARNING: Removing unreachable block (ram,0x0001402a61a6) */
/* WARNING: Removing unreachable block (ram,0x0001402a61ab) */
/* WARNING: Removing unreachable block (ram,0x0001402a6173) */
/* WARNING: Removing unreachable block (ram,0x0001402a6178) */
/* WARNING: Removing unreachable block (ram,0x0001402a618e) */
/* WARNING: Removing unreachable block (ram,0x0001402a61b4) */
/* WARNING: Removing unreachable block (ram,0x0001402a6148) */
/* WARNING: Removing unreachable block (ram,0x0001402a6ca3) */
/* WARNING: Removing unreachable block (ram,0x0001402a6ca7) */
/* WARNING: Removing unreachable block (ram,0x0001402a6cb0) */
/* WARNING: Removing unreachable block (ram,0x0001402a6cbf) */
/* WARNING: Removing unreachable block (ram,0x0001402a6d01) */
/* WARNING: Removing unreachable block (ram,0x0001402a6d06) */
/* WARNING: Removing unreachable block (ram,0x0001402a6cce) */
/* WARNING: Removing unreachable block (ram,0x0001402a6cd3) */
/* WARNING: Removing unreachable block (ram,0x0001402a6ce9) */
/* WARNING: Removing unreachable block (ram,0x0001402a6d0f) */
/* WARNING: Removing unreachable block (ram,0x0001402a5fbe) */
/* WARNING: Removing unreachable block (ram,0x0001402a5fc7) */
/* WARNING: Removing unreachable block (ram,0x0001402a5fd6) */
/* WARNING: Removing unreachable block (ram,0x0001402a5fe9) */
/* [analysis] media-codec-image; 4460 bytes, 1201 instrs, 222 branches; api: FUN_14014aa00,
   Ordinal_72 (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL), Ordinal_68 (ZLIBWAPI.DLL); text: "Loading
   mesh" "seMesh::LoadBinary(): Invalid file format " "seMesh::LoadBinary(): Error reading the
   header " "seMesh::LoadBinary(): Error allocating memory for %d objects in the me..."
   "seMesh::LoadBinary(): Error reading object header " "seMesh::LoadBinary(): Error reading index
   data "; callers: 2, callees: 10 */

undefined8 FUN_1402a5c50(longlong param_1)

{
  undefined1 auVar1 [16];
  char cVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  ulonglong uVar6;
  ulonglong *puVar7;
  undefined4 uVar8;
  longlong lVar9;
  size_t sVar10;
  ulonglong uVar11;
  uint uVar12;
  undefined4 uVar13;
  int iVar14;
  undefined1 auStackY_138 [32];
  undefined4 local_108;
  undefined4 local_104;
  ushort local_100;
  ushort local_fe;
  undefined8 local_fc;
  undefined8 uStack_f4;
  undefined8 local_ec;
  undefined4 local_e4;
  longlong local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulonglong uStack_c0;
  ulonglong local_b8;
  FILE *local_a8;
  undefined8 local_a0;
  undefined8 local_98;
  undefined8 local_90;
  longlong local_88;
  longlong local_80;
  ulonglong local_78;
  undefined4 local_70;
  undefined4 local_68;
  undefined4 uStack_64;
  ushort uStack_60;
  ushort uStack_5e;
  undefined4 local_5c;
  undefined4 local_58;
  undefined4 local_54;
  byte local_50 [8];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_138;
  uStack_d0 = 0;
  local_c8 = 0;
  uStack_c0 = 0xf;
  local_d8 = 0;
  local_b8 = 0;
  local_a8 = (FILE *)0x0;
  local_a0 = DAT_140d946d8;
  local_98 = DAT_140d946d8;
  local_80 = 0;
  local_78 = 0x27ff;
  local_70 = 0xffffffff;
  local_90 = 0;
  local_88 = 0;
  cVar2 = FUN_1402974f0(&local_d8);
  if (cVar2 == '\0') {
    if (((int)local_b8 != 0) && ((int)local_b8 != 0)) {
      if (local_80 != 0) {
        thunk_FUN_14014aa00();
      }
      local_78 = local_78 & 0xffffffff;
      local_90 = local_90 & 0xffffffff00000000;
      if ((int)local_b8 == 2) {
        local_80 = 0;
        if (local_88 != 0) {
          iVar4 = Ordinal_72(*(undefined8 *)
                              (*(longlong *)(local_88 + 0x38) + (longlong)local_90._4_4_ * 8));
          if (iVar4 == 0) {
            Ordinal_62(*(undefined8 *)
                        (*(longlong *)(local_88 + 0x38) + (longlong)local_90._4_4_ * 8));
          }
        }
      }
      else {
        local_80 = 0;
        if ((int)local_b8 == 1) {
          FUN_1401405fc(local_a8);
        }
      }
      local_88 = 0;
      local_b8 = local_b8 & 0xffffffff00000000;
      local_a8 = (FILE *)0x0;
    }
LAB_1402a5d68:
    if (uStack_c0 < 0x10) {
      return 0;
    }
    if (uStack_c0 + 1 < 0x1000) goto LAB_1402a5d9e;
    lVar5 = local_d8 - *(longlong *)(local_d8 + -8);
  }
  else {
    if ((int)local_b8 != 0) {
      if ((int)local_b8 == 2) {
        iVar4 = Ordinal_68(*(undefined8 *)
                            (*(longlong *)(local_88 + 0x38) + (longlong)local_90._4_4_ * 8),local_50
                          );
        uVar6 = (ulonglong)(longlong)iVar4 >> 2;
      }
      else {
        if ((int)local_b8 != 1) goto LAB_1402a6c0c;
        uVar6 = fread(local_50,4,1,local_a8);
      }
      if (uVar6 == 1) {
        local_50[4] = 0;
        lVar5 = 0;
        do {
          lVar9 = lVar5 + 1;
          if (local_50[lVar5] != (&DAT_140694750)[lVar5]) {
            uVar12 = -(uint)(local_50[lVar5] < (byte)(&DAT_140694750)[lVar5]) | 1;
            goto LAB_1402a5e61;
          }
          lVar5 = lVar9;
        } while (lVar9 != 5);
        uVar12 = 0;
LAB_1402a5e61:
        cVar2 = uVar12 == 0;
        lVar5 = 0;
        do {
          lVar9 = lVar5;
          if (local_50[lVar9] != (&DAT_140694758)[lVar9]) goto LAB_1402a5f16;
          lVar5 = lVar9 + 1;
        } while (lVar9 + 1 != 5);
        if (local_50[lVar9] == (&DAT_140694758)[lVar9]) {
          cVar2 = '\x02';
        }
        else {
LAB_1402a5f16:
          if (uVar12 != 0) {
            FUN_14029dca0("seMesh::LoadBinary(): Invalid file format\n");
            if ((int)local_b8 != 0) {
              if (local_80 != 0) {
                thunk_FUN_14014aa00();
              }
              local_80 = 0;
              local_78 = local_78 & 0xffffffff;
              uVar6 = local_90 >> 0x20;
              local_90 = local_90 & 0xffffffff00000000;
              if ((int)local_b8 == 2) {
                if ((local_88 != 0) &&
                   (iVar4 = Ordinal_72(*(undefined8 *)
                                        (*(longlong *)(local_88 + 0x38) + (longlong)(int)uVar6 * 8))
                   , iVar4 == 0)) {
                  Ordinal_62(*(undefined8 *)
                              (*(longlong *)(local_88 + 0x38) + (longlong)local_90._4_4_ * 8));
                }
              }
              else if ((int)local_b8 == 1) {
                FUN_1401405fc(local_a8);
              }
              local_88 = 0;
              local_b8 = local_b8 & 0xffffffff00000000;
              local_a8 = (FILE *)0x0;
            }
            goto LAB_1402a5d68;
          }
        }
        if (cVar2 == '\x01') {
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5e = 0;
          local_5c = 0;
          if ((int)local_b8 != 0) {
            if ((int)local_b8 == 2) {
              iVar4 = Ordinal_68(*(undefined8 *)
                                  (*(longlong *)(local_88 + 0x38) + (longlong)local_90._4_4_ * 8),
                                 &local_68);
              uVar6 = (ulonglong)(longlong)iVar4 / 0x14;
            }
            else {
              if ((int)local_b8 != 1) goto LAB_1402a60b1;
              uVar6 = fread(&local_68,0x14,1,local_a8);
            }
            if (uVar6 == 1) {
              *(undefined4 *)(param_1 + 0x44) = local_68;
              *(ulonglong *)(param_1 + 0x80) = CONCAT26(uStack_5e,CONCAT24(uStack_60,uStack_64));
              *(undefined4 *)(param_1 + 0x88) = local_5c;
              *(undefined4 *)(param_1 + 0x98) = local_58;
              uVar13 = 0;
              goto LAB_1402a6045;
            }
          }
LAB_1402a60b1:
          FUN_14029dca0("seMesh::LoadBinary(): Error reading the header\n");
          if ((int)local_b8 != 0) {
            if (local_80 != 0) {
              thunk_FUN_14014aa00();
            }
            local_80 = 0;
            local_78 = local_78 & 0xffffffff;
            uVar6 = local_90 >> 0x20;
            local_90 = local_90 & 0xffffffff00000000;
            if ((int)local_b8 == 2) {
              if ((local_88 != 0) &&
                 (iVar4 = Ordinal_72(*(undefined8 *)
                                      (*(longlong *)(local_88 + 0x38) + (longlong)(int)uVar6 * 8)),
                 iVar4 == 0)) {
                Ordinal_62(*(undefined8 *)
                            (*(longlong *)(local_88 + 0x38) + (longlong)local_90._4_4_ * 8));
              }
            }
            else if ((int)local_b8 == 1) {
              FUN_1401405fc(local_a8);
            }
            local_88 = 0;
            local_b8 = local_b8 & 0xffffffff00000000;
            local_a8 = (FILE *)0x0;
          }
          if (uStack_c0 < 0x10) {
            return 0;
          }
          if ((0xfff < uStack_c0 + 1) && (0x1f < (local_d8 - *(longlong *)(local_d8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          goto LAB_1402a5d9e;
        }
        uVar13 = 0;
        if (cVar2 == '\x02') {
          uStack_64 = 0;
          uStack_60 = 0;
          uStack_5e = 0;
          local_5c = 0;
          if ((int)local_b8 != 0) {
            if ((int)local_b8 == 2) {
              iVar4 = Ordinal_68(*(undefined8 *)
                                  (*(longlong *)(local_88 + 0x38) + (longlong)local_90._4_4_ * 8),
                                 &local_68);
              uVar6 = (ulonglong)(longlong)iVar4 / 0x18;
            }
            else {
              if ((int)local_b8 != 1) goto LAB_1402a62ab;
              uVar6 = fread(&local_68,0x18,1,local_a8);
            }
            if (uVar6 == 1) {
              *(undefined4 *)(param_1 + 0x44) = local_68;
              *(ulonglong *)(param_1 + 0x80) = CONCAT26(uStack_5e,CONCAT24(uStack_60,uStack_64));
              *(undefined4 *)(param_1 + 0x88) = local_5c;
              *(undefined4 *)(param_1 + 0x98) = local_58;
              uVar13 = local_54;
              goto LAB_1402a6045;
            }
          }
LAB_1402a62ab:
          FUN_14029dca0("seMesh::LoadBinary(): Error reading the header\n");
          if ((int)local_b8 != 0) {
            if (local_80 != 0) {
              thunk_FUN_14014aa00();
            }
            local_80 = 0;
            local_78 = local_78 & 0xffffffff;
            uVar6 = local_90 >> 0x20;
            local_90 = local_90 & 0xffffffff00000000;
            if ((int)local_b8 == 2) {
              if ((local_88 != 0) &&
                 (iVar4 = Ordinal_72(*(undefined8 *)
                                      (*(longlong *)(local_88 + 0x38) + (longlong)(int)uVar6 * 8)),
                 iVar4 == 0)) {
                Ordinal_62(*(undefined8 *)
                            (*(longlong *)(local_88 + 0x38) + (longlong)local_90._4_4_ * 8));
              }
            }
            else if ((int)local_b8 == 1) {
              FUN_1401405fc(local_a8);
            }
            local_88 = 0;
            local_b8 = local_b8 & 0xffffffff00000000;
            local_a8 = (FILE *)0x0;
          }
          if (uStack_c0 < 0x10) {
            return 0;
          }
          if ((0xfff < uStack_c0 + 1) && (0x1f < (local_d8 - *(longlong *)(local_d8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          goto LAB_1402a5d9e;
        }
LAB_1402a6045:
        uVar11 = (ulonglong)*(int *)(param_1 + 0x44);
        auVar1._8_8_ = 0;
        auVar1._0_8_ = uVar11;
        uVar6 = SUB168(ZEXT816(0x58) * auVar1,0);
        if (SUB168(ZEXT816(0x58) * auVar1,8) != 0) {
          uVar6 = 0xffffffffffffffff;
        }
        lVar5 = uVar6 + 8;
        if (0xfffffffffffffff7 < uVar6) {
          lVar5 = -1;
        }
        puVar7 = (ulonglong *)FUN_1400ca748(lVar5,&PTR_14062d8a0);
        local_68 = SUB84(puVar7,0);
        uStack_64 = (undefined4)((ulonglong)puVar7 >> 0x20);
        if (puVar7 == (ulonglong *)0x0) {
          puVar7 = (ulonglong *)0x0;
        }
        else {
          *puVar7 = uVar11;
          puVar7 = puVar7 + 1;
          _eh_vector_constructor_iterator_
                    (puVar7,0x58,uVar11,(_func_void_void_ptr *)&LAB_140047960,FUN_1400479a0);
        }
        *(ulonglong **)(param_1 + 0x48) = puVar7;
        if (puVar7 != (ulonglong *)0x0) {
          iVar14 = 0;
          iVar4 = (int)local_b8;
          if (0 < *(int *)(param_1 + 0x44)) {
            lVar5 = 0;
            do {
              uVar6 = 0;
              lVar9 = *(longlong *)(param_1 + 0x48) + lVar5;
              if (cVar2 != '\x01') {
                local_fc = 0;
                uStack_f4 = 0;
                local_ec = 0;
                local_e4 = 0;
                if (iVar4 != 0) {
                  if (iVar4 == 2) {
                    iVar4 = Ordinal_68(*(undefined8 *)
                                        (*(longlong *)(local_88 + 0x38) +
                                        (longlong)local_90._4_4_ * 8),&local_108);
                    uVar11 = (ulonglong)(longlong)iVar4 / 0x28;
                  }
                  else {
                    if (iVar4 != 1) goto LAB_1402a69d5;
                    uVar11 = fread(&local_108,0x28,1,local_a8);
                  }
                  if (uVar11 == 1) {
                    *(undefined4 *)(lVar9 + 0x10) = local_108;
                    *(undefined4 *)(lVar9 + 0x14) = local_104;
                    *(uint *)(lVar9 + 0x24) = (uint)local_100;
                    uVar11 = uVar6;
                    do {
                      if ((uint)local_fe == (&DAT_140677640)[uVar11 * 2]) {
                        uVar6 = (ulonglong)(uint)(&DAT_140677644)[uVar11 * 2];
                        break;
                      }
                      uVar11 = uVar11 + 1;
                    } while ((longlong)uVar11 < 9);
                    uVar8 = (undefined4)uVar6;
                    *(undefined4 *)(lVar9 + 0x2c) = (undefined4)local_fc;
                    *(undefined4 *)(lVar9 + 0x30) = local_fc._4_4_;
                    *(undefined4 *)(lVar9 + 0x34) = (undefined4)uStack_f4;
                    *(undefined4 *)(lVar9 + 0x38) = uStack_f4._4_4_;
                    *(undefined8 *)(lVar9 + 0x3c) = local_ec;
                    *(undefined4 *)(lVar9 + 0x44) = local_e4;
                    goto LAB_1402a66c1;
                  }
                }
LAB_1402a69d5:
                FUN_14029dca0("seMesh::LoadBinary(): Error reading object header\n");
                uVar11 = local_b8 & 0xffffffff;
                if ((int)local_b8 != 0) {
                  if (local_80 != 0) {
                    thunk_FUN_14014aa00();
                  }
                  local_80 = 0;
                  local_78 = local_78 & 0xffffffff;
                  uVar11 = local_90 >> 0x20;
                  local_90 = local_90 & 0xffffffff00000000;
                  if ((int)local_b8 == 2) {
                    if ((local_88 != 0) &&
                       (iVar4 = Ordinal_72(*(undefined8 *)
                                            (*(longlong *)(local_88 + 0x38) +
                                            (longlong)(int)uVar11 * 8)), iVar4 == 0)) {
                      Ordinal_62(*(undefined8 *)
                                  (*(longlong *)(local_88 + 0x38) + (longlong)local_90._4_4_ * 8));
                    }
                  }
                  else if ((int)local_b8 == 1) {
                    FUN_1401405fc(local_a8);
                  }
                  local_88 = 0;
                  local_b8 = local_b8 & 0xffffffff00000000;
                  local_a8 = (FILE *)0x0;
                  uVar11 = uVar6;
                }
                iVar4 = (int)uVar11;
                if ((iVar4 != 0) && (iVar4 != 0)) {
                  if (local_80 != 0) {
                    thunk_FUN_14014aa00(local_80);
                    iVar4 = (int)local_b8;
                  }
                  local_80 = 0;
                  local_78 = local_78 & 0xffffffff;
                  uVar6 = local_90 >> 0x20;
                  local_90 = local_90 & 0xffffffff00000000;
                  if (iVar4 == 2) {
                    if ((local_88 != 0) &&
                       (iVar4 = Ordinal_72(*(undefined8 *)
                                            (*(longlong *)(local_88 + 0x38) +
                                            (longlong)(int)uVar6 * 8)), iVar4 == 0)) {
                      Ordinal_62(*(undefined8 *)
                                  (*(longlong *)(local_88 + 0x38) + (longlong)local_90._4_4_ * 8));
                    }
                  }
                  else if (iVar4 == 1) {
                    FUN_1401405fc(local_a8);
                  }
                  local_88 = 0;
                  local_b8 = local_b8 & 0xffffffff00000000;
                  local_a8 = (FILE *)0x0;
                }
                if (uStack_c0 < 0x10) {
                  return 0;
                }
                if ((0xfff < uStack_c0 + 1) &&
                   (0x1f < (local_d8 - *(longlong *)(local_d8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                goto LAB_1402a5d9e;
              }
              if (iVar4 == 0) {
LAB_1402a6831:
                FUN_14029dca0("seMesh::LoadBinary(): Error reading object header\n");
                uVar11 = local_b8 & 0xffffffff;
                if ((int)local_b8 != 0) {
                  if (local_80 != 0) {
                    thunk_FUN_14014aa00();
                  }
                  local_80 = 0;
                  local_78 = local_78 & 0xffffffff;
                  uVar11 = local_90 >> 0x20;
                  local_90 = local_90 & 0xffffffff00000000;
                  if ((int)local_b8 == 2) {
                    if ((local_88 != 0) &&
                       (iVar4 = Ordinal_72(*(undefined8 *)
                                            (*(longlong *)(local_88 + 0x38) +
                                            (longlong)(int)uVar11 * 8)), iVar4 == 0)) {
                      Ordinal_62(*(undefined8 *)
                                  (*(longlong *)(local_88 + 0x38) + (longlong)local_90._4_4_ * 8));
                    }
                  }
                  else if ((int)local_b8 == 1) {
                    FUN_1401405fc(local_a8);
                  }
                  local_88 = 0;
                  local_b8 = local_b8 & 0xffffffff00000000;
                  local_a8 = (FILE *)0x0;
                  uVar11 = uVar6;
                }
                iVar4 = (int)uVar11;
                if ((iVar4 != 0) && (iVar4 != 0)) {
                  if (local_80 != 0) {
                    thunk_FUN_14014aa00(local_80);
                    iVar4 = (int)local_b8;
                  }
                  local_80 = 0;
                  local_78 = local_78 & 0xffffffff;
                  uVar6 = local_90 >> 0x20;
                  local_90 = local_90 & 0xffffffff00000000;
                  if (iVar4 == 2) {
                    if ((local_88 != 0) &&
                       (iVar4 = Ordinal_72(*(undefined8 *)
                                            (*(longlong *)(local_88 + 0x38) +
                                            (longlong)(int)uVar6 * 8)), iVar4 == 0)) {
                      Ordinal_62(*(undefined8 *)
                                  (*(longlong *)(local_88 + 0x38) + (longlong)local_90._4_4_ * 8));
                    }
                  }
                  else if (iVar4 == 1) {
                    FUN_1401405fc(local_a8);
                  }
                  local_88 = 0;
                  local_b8 = local_b8 & 0xffffffff00000000;
                  local_a8 = (FILE *)0x0;
                }
                if (uStack_c0 < 0x10) {
                  return 0;
                }
                if ((0xfff < uStack_c0 + 1) &&
                   (0x1f < (local_d8 - *(longlong *)(local_d8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                goto LAB_1402a5d9e;
              }
              if (iVar4 == 2) {
                iVar4 = Ordinal_68(*(undefined8 *)
                                    (*(longlong *)(local_88 + 0x38) + (longlong)local_90._4_4_ * 8),
                                   &local_68);
                uVar11 = (ulonglong)(longlong)iVar4 / 0xc;
              }
              else {
                if (iVar4 != 1) goto LAB_1402a6831;
                uVar11 = fread(&local_68,0xc,1,local_a8);
              }
              if (uVar11 != 1) goto LAB_1402a6831;
              *(undefined4 *)(lVar9 + 0x10) = local_68;
              *(undefined4 *)(lVar9 + 0x14) = uStack_64;
              *(uint *)(lVar9 + 0x24) = (uint)uStack_60;
              uVar11 = uVar6;
              do {
                if ((uint)uStack_5e == (&DAT_140677640)[uVar11 * 2]) {
                  uVar6 = (ulonglong)(uint)(&DAT_140677644)[uVar11 * 2];
                  break;
                }
                uVar11 = uVar11 + 1;
              } while ((longlong)uVar11 < 9);
              uVar8 = (undefined4)uVar6;
              *(undefined8 *)(lVar9 + 0x2c) = 0;
              *(undefined4 *)(lVar9 + 0x34) = 0;
              *(undefined8 *)(lVar9 + 0x38) = 0x3f800000;
              *(undefined4 *)(lVar9 + 0x40) = 0;
              *(undefined4 *)(lVar9 + 0x44) = 0x3f800000;
LAB_1402a66c1:
              *(undefined4 *)(lVar9 + 0x28) = uVar8;
              cVar3 = FUN_14032ee20(lVar9,uVar13);
              if (cVar3 == '\0') goto LAB_1402a6421;
              uVar12 = *(uint *)(lVar9 + 0x18);
              if ((int)local_b8 == 0) {
LAB_1402a699b:
                FUN_14029dca0("seMesh::LoadBinary(): Error reading vertex data\n");
                FUN_14032f050(lVar9);
                if ((int)local_b8 == 0) goto LAB_1402a5d68;
                iVar4 = (int)local_b8;
                if (local_80 != 0) {
                  thunk_FUN_14014aa00();
                  iVar4 = (int)local_b8;
                }
                goto LAB_1402a6436;
              }
              if ((int)local_b8 == 2) {
                iVar4 = Ordinal_68(*(undefined8 *)
                                    (*(longlong *)(local_88 + 0x38) + (longlong)local_90._4_4_ * 8))
                ;
                uVar6 = (ulonglong)(longlong)iVar4 / (ulonglong)uVar12;
              }
              else {
                if ((int)local_b8 != 1) goto LAB_1402a699b;
                uVar6 = fread(*(void **)(lVar9 + 0x48),(ulonglong)uVar12,1,local_a8);
              }
              if (uVar6 != 1) goto LAB_1402a699b;
              if ((int)local_b8 == 0) {
LAB_1402a679f:
                sVar10 = 0;
                iVar4 = (int)local_b8;
              }
              else if ((int)local_b8 == 2) {
                iVar4 = Ordinal_68(*(undefined8 *)
                                    (*(longlong *)(local_88 + 0x38) + (longlong)local_90._4_4_ * 8),
                                   *(void **)(lVar9 + 0x50));
                sVar10 = (size_t)iVar4;
                iVar4 = (int)local_b8;
              }
              else {
                if ((int)local_b8 != 1) goto LAB_1402a679f;
                sVar10 = fread(*(void **)(lVar9 + 0x50),1,(ulonglong)*(uint *)(lVar9 + 0x1c),
                               local_a8);
                iVar4 = (int)local_b8;
              }
              if (sVar10 != *(uint *)(lVar9 + 0x1c)) {
                FUN_14029dca0("seMesh::LoadBinary(): Error reading index data\n");
                FUN_14032f050(lVar9);
                goto LAB_1402a641e;
              }
              iVar14 = iVar14 + 1;
              lVar5 = lVar5 + 0x58;
            } while (iVar14 < *(int *)(param_1 + 0x44));
          }
          if (iVar4 != 0) {
            if (local_80 != 0) {
              thunk_FUN_14014aa00(local_80);
              iVar4 = (int)local_b8;
            }
            local_80 = 0;
            local_78 = local_78 & 0xffffffff;
            uVar6 = local_90 >> 0x20;
            local_90 = local_90 & 0xffffffff00000000;
            if (iVar4 == 2) {
              if ((local_88 != 0) &&
                 (iVar4 = Ordinal_72(*(undefined8 *)
                                      (*(longlong *)(local_88 + 0x38) + (longlong)(int)uVar6 * 8)),
                 iVar4 == 0)) {
                Ordinal_62(*(undefined8 *)
                            (*(longlong *)(local_88 + 0x38) + (longlong)local_90._4_4_ * 8));
              }
            }
            else if (iVar4 == 1) {
              FUN_1401405fc(local_a8);
            }
            local_88 = 0;
            local_b8 = local_b8 & 0xffffffff00000000;
            local_a8 = (FILE *)0x0;
          }
          if (uStack_c0 < 0x10) {
            return 1;
          }
          if ((uStack_c0 + 1 < 0x1000) || ((local_d8 - *(longlong *)(local_d8 + -8)) - 8U < 0x20)) {
            thunk_FUN_14014aa00();
            return 1;
          }
          goto LAB_1402a6d58;
        }
        FUN_14029dca0("seMesh::LoadBinary(): Error allocating memory for %d objects in the mesh\n",
                      *(int *)(param_1 + 0x44));
LAB_1402a641e:
LAB_1402a6421:
        if ((int)local_b8 != 0) {
          iVar4 = (int)local_b8;
          if (local_80 != 0) {
            thunk_FUN_14014aa00();
            iVar4 = (int)local_b8;
          }
LAB_1402a6436:
          local_80 = 0;
          local_78 = local_78 & 0xffffffff;
          uVar6 = local_90 >> 0x20;
          local_90 = local_90 & 0xffffffff00000000;
          if (iVar4 == 2) {
            if ((local_88 != 0) &&
               (iVar4 = Ordinal_72(*(undefined8 *)
                                    (*(longlong *)(local_88 + 0x38) + (longlong)(int)uVar6 * 8)),
               iVar4 == 0)) {
              Ordinal_62(*(undefined8 *)
                          (*(longlong *)(local_88 + 0x38) + (longlong)local_90._4_4_ * 8));
            }
          }
          else if (iVar4 == 1) {
            FUN_1401405fc(local_a8);
          }
          local_88 = 0;
          local_b8 = local_b8 & 0xffffffff00000000;
          local_a8 = (FILE *)0x0;
        }
        goto LAB_1402a5d68;
      }
    }
LAB_1402a6c0c:
    FUN_14029dca0("seMesh::LoadBinary(): Error reading the header\n");
    if ((int)local_b8 != 0) {
      if (local_80 != 0) {
        thunk_FUN_14014aa00();
      }
      local_80 = 0;
      local_78 = local_78 & 0xffffffff;
      uVar6 = local_90 >> 0x20;
      local_90 = local_90 & 0xffffffff00000000;
      if ((int)local_b8 == 2) {
        if ((local_88 != 0) &&
           (iVar4 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_88 + 0x38) + (longlong)(int)uVar6 * 8)),
           iVar4 == 0)) {
          Ordinal_62(*(undefined8 *)(*(longlong *)(local_88 + 0x38) + (longlong)local_90._4_4_ * 8))
          ;
        }
      }
      else if ((int)local_b8 == 1) {
        FUN_1401405fc(local_a8);
      }
      local_88 = 0;
      local_b8 = local_b8 & 0xffffffff00000000;
      local_a8 = (FILE *)0x0;
    }
    if (uStack_c0 < 0x10) {
      return 0;
    }
    if (uStack_c0 + 1 < 0x1000) goto LAB_1402a5d9e;
    lVar5 = local_d8 - *(longlong *)(local_d8 + -8);
  }
  if (0x1f < lVar5 - 8U) {
LAB_1402a6d58:
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_1402a5d9e:
  thunk_FUN_14014aa00();
  return 0;
}



/* 1402a6e00  FUN_1402a6e00  size=1648 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] scripting; 1648 bytes, 418 instrs, 50 branches; api: EnterCriticalSection
   (KERNEL32.DLL), FUN_14014aa00; text: "No new materials, materials library has not been created "
   "%s%04i.sml" "File "%s" already exist " "Saving new materials into a file "%s" "
   "seMesh::SaveMaterailsScript"; callers: 1, callees: 14 */

undefined1 FUN_1402a6e00(longlong param_1,undefined8 param_2)

{
  ulonglong uVar1;
  char cVar2;
  undefined1 uVar3;
  int *piVar4;
  longlong *******ppppppplVar5;
  undefined8 *puVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 *******pppppppuVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined1 auStackY_118 [32];
  longlong *******local_e0;
  undefined8 uStack_d8;
  ulonglong local_d0;
  ulonglong uStack_c8;
  undefined8 *******local_c0;
  longlong ******pppppplStack_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  undefined8 *******local_a0 [2];
  longlong local_90;
  ulonglong local_88;
  ulonglong local_80 [4];
  longlong *******local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_118;
  if (0 < *(int *)(param_1 + 0x50)) {
    lVar8 = 0;
    piVar4 = (int *)(*(longlong *)(param_1 + 0x58) + 0x20);
    do {
      if (*piVar4 < 0) {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140d95470);
        FUN_140297250(local_a0,param_2);
        if (0x7fffffffffffffffU - local_90 < 4) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        pppppppuVar11 = local_a0;
        if (0xf < local_88) {
          pppppppuVar11 = local_a0[0];
        }
        local_e0 = (longlong *******)0x0;
        uStack_d8 = 0;
        local_d0 = 0;
        uStack_c8 = 0;
        uVar15 = local_90 + 4;
        uVar13 = 0xf;
        ppppppplVar5 = (longlong *******)&local_e0;
        if (0xf < uVar15) {
          uVar13 = uVar15 | 0xf;
          if (uVar13 < 0x8000000000000000) {
            if (uVar13 < 0x16) {
              uVar13 = 0x16;
            }
          }
          else {
            uVar13 = 0x7fffffffffffffff;
          }
          ppppppplVar5 = (longlong *******)FUN_14001ae20(uVar13 + 1);
          local_e0 = ppppppplVar5;
        }
        local_d0 = uVar15;
        uStack_c8 = uVar13;
        FUN_1405f3b80(ppppppplVar5,pppppppuVar11,local_90);
        *(undefined4 *)((longlong)ppppppplVar5 + local_90) = 0x6c6d732e;
        *(undefined1 *)((longlong)ppppppplVar5 + uVar15) = 0;
        uVar15 = local_d0;
        local_c0 = (undefined8 *******)0x0;
        pppppplStack_b8 = (longlong ******)0x0;
        local_b0 = 0;
        local_a8 = 0;
        ppppppplVar5 = (longlong *******)&local_e0;
        if (0xf < uStack_c8) {
          ppppppplVar5 = local_e0;
        }
        if (0x7fffffffffffffff < local_d0) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        if (local_d0 < 0x10) {
          local_b0 = local_d0;
          local_a8 = 0xf;
          local_c0 = (undefined8 *******)*ppppppplVar5;
          pppppplStack_b8 = ppppppplVar5[1];
        }
        else {
          uVar13 = local_d0 | 0xf;
          if (uVar13 < 0x8000000000000000) {
            if (uVar13 < 0x16) {
              uVar13 = 0x16;
            }
          }
          else {
            uVar13 = 0x7fffffffffffffff;
          }
          local_c0 = (undefined8 *******)FUN_14001ae20(uVar13 + 1);
          local_b0 = uVar15;
          local_a8 = uVar13;
          FUN_1405f3b80(local_c0,ppppppplVar5,uVar15 + 1);
        }
        iVar12 = 0;
        cVar2 = FUN_140297340();
        if (cVar2 != '\0') goto LAB_1402a6ff0;
        goto LAB_1402a70e7;
      }
      lVar8 = lVar8 + 1;
      piVar4 = piVar4 + 10;
    } while (lVar8 < *(int *)(param_1 + 0x50));
  }
  FUN_14029dec0("No new materials, materials library has not been created\n");
  return 1;
LAB_1402a6ff0:
  do {
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%s%04i.sml");
    local_60 = (longlong *******)0x0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    lVar8 = -1;
    do {
      lVar8 = lVar8 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar8) != '\0');
    FUN_14001ae90(&local_60);
    if (0xf < uStack_c8) {
      if ((0xfff < uStack_c8 + 1) &&
         (0x1f < (ulonglong)((longlong)local_e0 + (-8 - (longlong)local_e0[-1]))))
      goto LAB_1402a7424;
      thunk_FUN_14014aa00();
    }
    local_e0 = local_60;
    uStack_d8 = uStack_58;
    local_d0 = local_50;
    uStack_c8 = uStack_48;
    iVar12 = iVar12 + 1;
    cVar2 = FUN_140297340();
  } while (cVar2 != '\0');
  if (iVar12 == 0) {
LAB_1402a70e7:
    uVar13 = local_b0;
    uVar15 = uStack_c8;
    pppppppuVar11 = &local_c0;
    if (0xf < local_a8) {
      pppppppuVar11 = local_c0;
    }
    if (uStack_c8 < local_b0) {
      if (0x7fffffffffffffff < local_b0) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      uVar9 = local_b0 | 0xf;
      uVar14 = 0x7fffffffffffffff;
      if (((uVar9 < 0x8000000000000000) && (uStack_c8 <= 0x7fffffffffffffff - (uStack_c8 >> 1))) &&
         (uVar1 = uStack_c8 + (uStack_c8 >> 1), uVar14 = uVar9, uVar9 < uVar1)) {
        uVar14 = uVar1;
      }
      ppppppplVar5 = (longlong *******)FUN_14001ae20(uVar14 + 1);
      local_d0 = uVar13;
      uStack_c8 = uVar14;
      FUN_1405f3b80(ppppppplVar5,pppppppuVar11,uVar13);
      *(undefined1 *)((longlong)ppppppplVar5 + uVar13) = 0;
      if (0xf < uVar15) {
        if ((0xfff < uVar15 + 1) &&
           (0x1f < (ulonglong)((longlong)local_e0 + (-8 - (longlong)local_e0[-1]))))
        goto LAB_1402a7424;
        thunk_FUN_14014aa00();
      }
      local_e0 = ppppppplVar5;
    }
    else {
      ppppppplVar5 = (longlong *******)&local_e0;
      if (0xf < uStack_c8) {
        ppppppplVar5 = local_e0;
      }
      local_d0 = local_b0;
      FUN_1405f3b80(ppppppplVar5,pppppppuVar11,local_b0);
      *(undefined1 *)((longlong)ppppppplVar5 + uVar13) = 0;
    }
  }
  else {
    pppppppuVar11 = &local_c0;
    if (0xf < local_a8) {
      pppppppuVar11 = local_c0;
    }
    FUN_14029dfe0("File \"%s\" already exist\n",pppppppuVar11);
  }
  ppppppplVar5 = (longlong *******)&local_e0;
  if (0xf < uStack_c8) {
    ppppppplVar5 = local_e0;
  }
  FUN_14029dec0("Saving new materials into a file \"%s\"\n",ppppppplVar5);
  local_80[1] = 0;
  local_80[2] = 0;
  local_80[3] = 0xf;
  local_80[0] = 0;
  iVar12 = 0;
  if (0 < *(int *)(param_1 + 0x50)) {
    lVar8 = 0;
    do {
      uVar7 = *(uint *)(*(longlong *)(param_1 + 0x58) + 0x20 + lVar8);
      if ((int)uVar7 < 0) {
        uVar7 = uVar7 & 0x7fffffff;
        if (uVar7 < 0x7fffffff) {
          lVar10 = (ulonglong)uVar7 * 0x6c0 + DAT_140d95458;
        }
        else {
          lVar10 = 0;
        }
        puVar6 = (undefined8 *)FUN_1402a0360(lVar10,&local_60);
        if (0xf < (ulonglong)puVar6[3]) {
          puVar6 = (undefined8 *)*puVar6;
        }
        FUN_14001a5f0(local_80,puVar6);
        if (0xf < uStack_48) {
          if ((0xfff < uStack_48 + 1) &&
             (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
      iVar12 = iVar12 + 1;
      lVar8 = lVar8 + 0x28;
    } while (iVar12 < *(int *)(param_1 + 0x50));
  }
  uVar3 = FUN_140298870(&local_e0,local_80);
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140d95470);
  if (0xf < local_80[3]) {
    uVar15 = local_80[0];
    if ((0xfff < local_80[3] + 1) &&
       (uVar15 = *(ulonglong *)(local_80[0] - 8), 0x1f < (local_80[0] - uVar15) - 8)) {
LAB_1402a7424:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(uVar15);
  }
  local_80[2] = 0;
  local_80[3] = 0xf;
  local_80[0] = local_80[0] & 0xffffffffffffff00;
  if (0xf < local_a8) {
    if ((0xfff < local_a8 + 1) &&
       (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_b0 = 0;
  local_a8 = 0xf;
  local_c0 = (undefined8 *******)((ulonglong)local_c0 & 0xffffffffffffff00);
  if (0xf < uStack_c8) {
    if ((0xfff < uStack_c8 + 1) &&
       (0x1f < (ulonglong)((longlong)local_e0 + (-8 - (longlong)local_e0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_d0 = 0;
  uStack_c8 = 0xf;
  local_e0 = (longlong *******)((ulonglong)local_e0 & 0xffffffffffffff00);
  if (0xf < local_88) {
    if ((0xfff < local_88 + 1) &&
       (0x1f < (ulonglong)((longlong)local_a0[0] + (-8 - (longlong)local_a0[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar3;
}



/* 1402a7480  FUN_1402a7480  size=6695 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 6695 bytes, 1586 instrs, 122 branches; api: FUN_14014aa00; text: "Saving
   script "%s" " "Unit     " "Length   " "Mass     " "ThrustMain  " "ThrustRetro "; callers: 3,
   callees: 16 */

undefined1 FUN_1402a7480(longlong param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  undefined1 uVar2;
  undefined8 uVar3;
  ulonglong *puVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  undefined8 *****pppppuVar7;
  char *pcVar8;
  ulonglong uVar9;
  undefined8 *puVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  undefined1 auStackY_238 [32];
  int local_1a8;
  longlong local_1a0;
  undefined1 local_180 [12];
  undefined1 local_174 [12];
  undefined8 *****local_168;
  ulonglong uStack_160;
  ulonglong local_158;
  ulonglong uStack_150;
  undefined8 *****local_148;
  longlong lStack_140;
  longlong local_138;
  ulonglong uStack_130;
  longlong local_128 [4];
  undefined8 *****local_108;
  longlong lStack_100;
  longlong local_f8;
  ulonglong uStack_f0;
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStackY_238;
  lVar13 = 0;
  puVar6 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar6 = (undefined8 *)*param_2;
  }
  FUN_14029dec0("Saving  script \"%s\"\n",puVar6);
  local_128[1] = 0;
  local_128[2] = 0;
  local_128[3] = 0xf;
  local_128[0] = 0;
  uVar3 = FUN_140436270(&local_108);
  puVar4 = (ulonglong *)FUN_140019750(uVar3,0,"Unit     ",9);
  local_168 = (undefined8 *****)*puVar4;
  uStack_160 = puVar4[1];
  local_158 = puVar4[2];
  uStack_150 = puVar4[3];
  puVar4[2] = 0;
  puVar4[3] = 0xf;
  *(undefined1 *)puVar4 = 0;
  plVar5 = (longlong *)FUN_14001a5f0(&local_168,&DAT_140673548,1);
  local_148 = (undefined8 *****)*plVar5;
  lStack_140 = plVar5[1];
  local_138 = plVar5[2];
  uStack_130 = plVar5[3];
  plVar5[2] = 0;
  plVar5[3] = 0xf;
  *(undefined1 *)plVar5 = 0;
  pppppuVar7 = &local_148;
  if (0xf < uStack_130) {
    pppppuVar7 = local_148;
  }
  FUN_14001a5f0(local_128,pppppuVar7,local_138);
  if (0xf < uStack_130) {
    FUN_14001b750(&local_148,local_148);
  }
  if (0xf < uStack_150) {
    FUN_14001b750(&local_168,local_168);
  }
  local_158 = 0;
  uStack_150 = 0xf;
  local_168 = (undefined8 *****)((ulonglong)local_168 & 0xffffffffffffff00);
  FUN_14001b7b0(&local_108);
  uVar3 = FUN_140436270(&local_108);
  puVar4 = (ulonglong *)FUN_140019750(uVar3,0,"Length   ");
  local_168 = (undefined8 *****)*puVar4;
  uStack_160 = puVar4[1];
  local_158 = puVar4[2];
  uStack_150 = puVar4[3];
  puVar4[2] = 0;
  puVar4[3] = 0xf;
  *(undefined1 *)puVar4 = 0;
  plVar5 = (longlong *)FUN_14001a5f0(&local_168,&DAT_140673548,1);
  local_148 = (undefined8 *****)*plVar5;
  lStack_140 = plVar5[1];
  local_138 = plVar5[2];
  uStack_130 = plVar5[3];
  plVar5[2] = 0;
  plVar5[3] = 0xf;
  *(undefined1 *)plVar5 = 0;
  pppppuVar7 = &local_148;
  if (0xf < uStack_130) {
    pppppuVar7 = local_148;
  }
  FUN_14001a5f0(local_128,pppppuVar7,local_138);
  if (0xf < uStack_130) {
    FUN_14001b750(&local_148,local_148);
  }
  if (0xf < uStack_150) {
    if ((0xfff < uStack_150 + 1) &&
       (0x1f < (ulonglong)((longlong)local_168 + (-8 - (longlong)local_168[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_158 = 0;
  uStack_150 = 0xf;
  local_168 = (undefined8 *****)((ulonglong)local_168 & 0xffffffffffffff00);
  if (0xf < uStack_f0) {
    if ((0xfff < uStack_f0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_108 + (-8 - (longlong)local_108[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0.0 < *(float *)(param_1 + 0xa4)) {
    uVar3 = FUN_140436270(&local_108);
    plVar5 = (longlong *)FUN_140019750(uVar3,0,"Mass     ");
    local_148 = (undefined8 *****)*plVar5;
    lStack_140 = plVar5[1];
    local_138 = plVar5[2];
    uStack_130 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 0xf;
    *(undefined1 *)plVar5 = 0;
    puVar6 = (undefined8 *)FUN_14001a5f0(&local_148,&DAT_140673548,1);
    local_168 = (undefined8 *****)*puVar6;
    uStack_160 = puVar6[1];
    local_158 = puVar6[2];
    uStack_150 = puVar6[3];
    puVar6[2] = 0;
    puVar6[3] = 0xf;
    *(undefined1 *)puVar6 = 0;
    pppppuVar7 = &local_168;
    if (0xf < uStack_150) {
      pppppuVar7 = local_168;
    }
    FUN_14001a5f0(local_128,pppppuVar7,local_158);
    FUN_14001b7b0(&local_168);
    FUN_14001b7b0(&local_148);
    FUN_14001b7b0(&local_108);
  }
  if (0.0 < *(float *)(param_1 + 0xa8)) {
    uVar3 = FUN_140436270(&local_108);
    plVar5 = (longlong *)FUN_140019750(uVar3,0,"ThrustMain  ");
    local_148 = (undefined8 *****)*plVar5;
    lStack_140 = plVar5[1];
    local_138 = plVar5[2];
    uStack_130 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 0xf;
    *(undefined1 *)plVar5 = 0;
    puVar6 = (undefined8 *)FUN_14001a5f0(&local_148,&DAT_140673548,1);
    local_168 = (undefined8 *****)*puVar6;
    uStack_160 = puVar6[1];
    local_158 = puVar6[2];
    uStack_150 = puVar6[3];
    puVar6[2] = 0;
    puVar6[3] = 0xf;
    *(undefined1 *)puVar6 = 0;
    pppppuVar7 = &local_168;
    if (0xf < uStack_150) {
      pppppuVar7 = local_168;
    }
    FUN_14001a5f0(local_128,pppppuVar7,local_158);
    FUN_14001b7b0(&local_168);
    FUN_14001b7b0(&local_148);
    FUN_14001b7b0(&local_108);
  }
  if (0.0 < *(float *)(param_1 + 0xac)) {
    uVar3 = FUN_140436270(&local_108);
    plVar5 = (longlong *)FUN_140019750(uVar3,0,"ThrustRetro ");
    local_148 = (undefined8 *****)*plVar5;
    lStack_140 = plVar5[1];
    local_138 = plVar5[2];
    uStack_130 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 0xf;
    *(undefined1 *)plVar5 = 0;
    puVar6 = (undefined8 *)FUN_14001a5f0(&local_148,&DAT_140673548,1);
    local_168 = (undefined8 *****)*puVar6;
    uStack_160 = puVar6[1];
    local_158 = puVar6[2];
    uStack_150 = puVar6[3];
    puVar6[2] = 0;
    puVar6[3] = 0xf;
    *(undefined1 *)puVar6 = 0;
    pppppuVar7 = &local_168;
    if (0xf < uStack_150) {
      pppppuVar7 = local_168;
    }
    FUN_14001a5f0(local_128,pppppuVar7,local_158);
    FUN_14001b7b0(&local_168);
    FUN_14001b7b0(&local_148);
    FUN_14001b7b0(&local_108);
  }
  if (0.0 < *(float *)(param_1 + 0xb0)) {
    uVar3 = FUN_140436270(&local_108);
    plVar5 = (longlong *)FUN_140019750(uVar3,0,"ThrustHover ");
    local_148 = (undefined8 *****)*plVar5;
    lStack_140 = plVar5[1];
    local_138 = plVar5[2];
    uStack_130 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 0xf;
    *(undefined1 *)plVar5 = 0;
    puVar6 = (undefined8 *)FUN_14001a5f0(&local_148,&DAT_140673548,1);
    local_168 = (undefined8 *****)*puVar6;
    uStack_160 = puVar6[1];
    local_158 = puVar6[2];
    uStack_150 = puVar6[3];
    puVar6[2] = 0;
    puVar6[3] = 0xf;
    *(undefined1 *)puVar6 = 0;
    pppppuVar7 = &local_168;
    if (0xf < uStack_150) {
      pppppuVar7 = local_168;
    }
    FUN_14001a5f0(local_128,pppppuVar7,local_158);
    FUN_14001b7b0(&local_168);
    FUN_14001b7b0(&local_148);
    FUN_14001b7b0(&local_108);
  }
  if (0.0 < *(float *)(param_1 + 0xb4)) {
    uVar3 = FUN_140436270(&local_108);
    puVar4 = (ulonglong *)FUN_140019750(uVar3,0,"ThrustCorr  ");
    local_168 = (undefined8 *****)*puVar4;
    uStack_160 = puVar4[1];
    local_158 = puVar4[2];
    uStack_150 = puVar4[3];
    puVar4[2] = 0;
    puVar4[3] = 0xf;
    *(undefined1 *)puVar4 = 0;
    plVar5 = (longlong *)FUN_14001a5f0(&local_168,&DAT_140673548,1);
    local_148 = (undefined8 *****)*plVar5;
    lStack_140 = plVar5[1];
    local_138 = plVar5[2];
    uStack_130 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 0xf;
    *(undefined1 *)plVar5 = 0;
    pppppuVar7 = &local_148;
    if (0xf < uStack_130) {
      pppppuVar7 = local_148;
    }
    FUN_14001a5f0(local_128,pppppuVar7,local_138);
    if (0xf < uStack_130) {
      FUN_14001b750(&local_148,local_148);
    }
    if (0xf < uStack_150) {
      FUN_14001b750(&local_168,local_168);
    }
    local_158 = 0;
    uStack_150 = 0xf;
    local_168 = (undefined8 *****)((ulonglong)local_168 & 0xffffffffffffff00);
    FUN_14001b7b0(&local_108);
  }
  if ((char)*(uint *)(param_1 + 0xb8) != '\0') {
    local_168 = (undefined8 *****)0x0;
    uStack_160 = 0;
    local_158 = 0;
    uStack_150 = 0;
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while ((&PTR_DAT_140677690)[*(uint *)(param_1 + 0xb8) & 0xff][lVar11] != '\0');
    FUN_14001ae90(&local_168);
    plVar5 = (longlong *)FUN_140019750(&local_168,0,"Type     \"");
    local_148 = (undefined8 *****)*plVar5;
    lStack_140 = plVar5[1];
    local_138 = plVar5[2];
    uStack_130 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 0xf;
    *(undefined1 *)plVar5 = 0;
    plVar5 = (longlong *)FUN_14001a5f0(&local_148,&DAT_14067347c,2);
    local_108 = (undefined8 *****)*plVar5;
    lStack_100 = plVar5[1];
    local_f8 = plVar5[2];
    uStack_f0 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 0xf;
    *(undefined1 *)plVar5 = 0;
    pppppuVar7 = &local_108;
    if (0xf < uStack_f0) {
      pppppuVar7 = local_108;
    }
    FUN_14001a5f0(local_128,pppppuVar7,local_f8);
    FUN_14001b7b0(&local_108);
    FUN_14001b7b0(&local_148);
    FUN_14001b7b0(&local_168);
  }
  if (*(longlong *)(param_1 + 0x30) != 0) {
    if (0x7fffffffffffffffU - *(longlong *)(param_1 + 0x30) < 10) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140019400(&local_108);
    plVar5 = (longlong *)FUN_14001a5f0(&local_108,&DAT_14067347c,2);
    local_148 = (undefined8 *****)*plVar5;
    lStack_140 = plVar5[1];
    local_138 = plVar5[2];
    uStack_130 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 0xf;
    *(undefined1 *)plVar5 = 0;
    pppppuVar7 = &local_148;
    if (0xf < uStack_130) {
      pppppuVar7 = local_148;
    }
    FUN_14001a5f0(local_128,pppppuVar7,local_138);
    if (0xf < uStack_130) {
      FUN_14001b750(&local_148,local_148);
    }
    FUN_14001b7b0(&local_108);
  }
  iVar12 = 0;
  if (0 < *(int *)(param_1 + 0x50)) {
    do {
      puVar6 = (undefined8 *)(*(longlong *)(param_1 + 0x58) + lVar13);
      lVar11 = puVar6[2];
      if (0x7fffffffffffffffU - lVar11 < 10) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (0xf < (ulonglong)puVar6[3]) {
        puVar6 = (undefined8 *)*puVar6;
      }
      local_168 = (undefined8 *****)0x0;
      uStack_160 = 0;
      local_158 = 0;
      uStack_150 = 0;
      uVar1 = lVar11 + 10;
      uVar9 = 0xf;
      pppppuVar7 = &local_168;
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
        pppppuVar7 = (undefined8 *****)FUN_14001ae20(uVar9 + 1);
        local_168 = pppppuVar7;
      }
      local_158 = uVar1;
      uStack_150 = uVar9;
      *pppppuVar7 = (undefined8 ****)0x6c6169726574614d;
      *(undefined2 *)(pppppuVar7 + 1) = 0x2220;
      FUN_1405f3b80((longlong)pppppuVar7 + 10,puVar6,lVar11);
      *(undefined1 *)((longlong)pppppuVar7 + uVar1) = 0;
      plVar5 = (longlong *)FUN_14001a5f0(&local_168,&DAT_14067347c,2);
      local_148 = (undefined8 *****)*plVar5;
      lStack_140 = plVar5[1];
      local_138 = plVar5[2];
      uStack_130 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
      pppppuVar7 = &local_148;
      if (0xf < uStack_130) {
        pppppuVar7 = local_148;
      }
      FUN_14001a5f0(local_128,pppppuVar7);
      if (0xf < uStack_130) {
        if ((0xfff < uStack_130 + 1) &&
           (0x1f < (ulonglong)((longlong)local_148 + (-8 - (longlong)local_148[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (0xf < uStack_150) {
        if ((0xfff < uStack_150 + 1) &&
           (0x1f < (ulonglong)((longlong)local_168 + (-8 - (longlong)local_168[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      iVar12 = iVar12 + 1;
      lVar13 = lVar13 + 0x28;
    } while (iVar12 < *(int *)(param_1 + 0x50));
  }
  if (0 < *(int *)(param_1 + 0x60)) {
    FUN_14001a5f0(local_128,&DAT_1406943f4,2);
  }
  local_1a8 = 0;
  if (0 < *(int *)(param_1 + 0x60)) {
    local_1a0 = 0;
    do {
      puVar6 = (undefined8 *)(*(longlong *)(param_1 + 0x68) + local_1a0);
      lVar13 = puVar6[2];
      if (0x7fffffffffffffffU - lVar13 < 0xe) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      puVar10 = puVar6;
      if (0xf < (ulonglong)puVar6[3]) {
        puVar10 = (undefined8 *)*puVar6;
      }
      local_168 = (undefined8 *****)0x0;
      uStack_160 = 0;
      local_158 = 0;
      uStack_150 = 0;
      uVar1 = lVar13 + 0xe;
      uVar9 = 0xf;
      pppppuVar7 = &local_168;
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
        pppppuVar7 = (undefined8 *****)FUN_14001ae20(uVar9 + 1);
        local_168 = pppppuVar7;
      }
      local_158 = uVar1;
      uStack_150 = uVar9;
      *pppppuVar7 = (undefined8 ****)0x6645656e69676e45;
      *(undefined4 *)(pppppuVar7 + 1) = 0x74636566;
      *(undefined2 *)((longlong)pppppuVar7 + 0xc) = 0x2220;
      FUN_1405f3b80((longlong)pppppuVar7 + 0xe,puVar10,lVar13);
      *(undefined1 *)((longlong)pppppuVar7 + uVar1) = 0;
      plVar5 = (longlong *)FUN_14001a5f0(&local_168,&DAT_140673570,4);
      local_148 = (undefined8 *****)*plVar5;
      lStack_140 = plVar5[1];
      local_138 = plVar5[2];
      uStack_130 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
      pppppuVar7 = &local_148;
      if (0xf < uStack_130) {
        pppppuVar7 = local_148;
      }
      FUN_14001a5f0(local_128,pppppuVar7);
      if (0xf < uStack_130) {
        if ((0xfff < uStack_130 + 1) &&
           (0x1f < (ulonglong)((longlong)local_148 + (-8 - (longlong)local_148[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (0xf < uStack_150) {
        if ((0xfff < uStack_150 + 1) &&
           (0x1f < (ulonglong)((longlong)local_168 + (-8 - (longlong)local_168[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      iVar12 = *(int *)((longlong)puVar6 + 100);
      if (iVar12 == 1) {
        uVar3 = 0x11;
        pcVar8 = "\tGroup    \"Main\"\n";
LAB_1402a820d:
        FUN_14001a5f0(local_128,pcVar8,uVar3);
      }
      else {
        if (iVar12 == 2) {
          uVar3 = 0x12;
          pcVar8 = "\tGroup    \"Retro\"\n";
          goto LAB_1402a820d;
        }
        if (iVar12 == 3) {
          uVar3 = 0x12;
          pcVar8 = "\tGroup    \"Hover\"\n";
          goto LAB_1402a820d;
        }
        if (iVar12 == 4) {
          uVar3 = 0x15;
          pcVar8 = "\tGroup    \"Thruster\"\n";
          goto LAB_1402a820d;
        }
        if (iVar12 == 5) {
          uVar3 = 0x12;
          pcVar8 = "\tGroup    \"Hyper\"\n";
          goto LAB_1402a820d;
        }
      }
      puVar10 = (undefined8 *)(DAT_1407e9d68 + 0x20 + (longlong)*(int *)(puVar6 + 0xc) * 0x78);
      lVar13 = puVar10[2];
      if (0x7fffffffffffffffU - lVar13 < 0xb) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (0xf < (ulonglong)puVar10[3]) {
        puVar10 = (undefined8 *)*puVar10;
      }
      local_168 = (undefined8 *****)0x0;
      uStack_160 = 0;
      local_158 = 0;
      uStack_150 = 0;
      uVar1 = lVar13 + 0xb;
      uVar9 = 0xf;
      pppppuVar7 = &local_168;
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
        pppppuVar7 = (undefined8 *****)FUN_14001ae20(uVar9 + 1);
        local_168 = pppppuVar7;
      }
      local_158 = uVar1;
      uStack_150 = uVar9;
      *pppppuVar7 = (undefined8 ****)0x2020206570795409;
      *(undefined2 *)(pppppuVar7 + 1) = 0x2020;
      *(undefined1 *)((longlong)pppppuVar7 + 10) = 0x22;
      FUN_1405f3b80((longlong)pppppuVar7 + 0xb,puVar10,lVar13);
      *(undefined1 *)((longlong)pppppuVar7 + uVar1) = 0;
      plVar5 = (longlong *)FUN_14001a5f0(&local_168,&DAT_14067347c,2);
      local_148 = (undefined8 *****)*plVar5;
      lStack_140 = plVar5[1];
      local_138 = plVar5[2];
      uStack_130 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
      pppppuVar7 = &local_148;
      if (0xf < uStack_130) {
        pppppuVar7 = local_148;
      }
      FUN_14001a5f0(local_128,pppppuVar7);
      if (0xf < uStack_130) {
        if ((0xfff < uStack_130 + 1) &&
           (0x1f < (ulonglong)((longlong)local_148 + (-8 - (longlong)local_148[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (0xf < uStack_150) {
        if ((0xfff < uStack_150 + 1) &&
           (0x1f < (ulonglong)((longlong)local_168 + (-8 - (longlong)local_168[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      FUN_140043a90(local_180,puVar6 + 4);
      FUN_140042c20(*(longlong *)ThreadLocalStoragePointer + 0x200,
                    "\tPos     (%1.5g %1.5g %1.5g)\n\tRot     (%1.5g %1.5g %1.5g)\n\tSize    (%1.5g %1.5g %1.5g)\n\tColor   (%1.3g %1.3g %1.3g)\n\tBrightnessHDR  %1.3g\n\tBrightnessReal %1.3g\n\tSoundVolume    %1.3g\n"
                    ,(double)(*(float *)(puVar6 + 6) * 1000.0));
      local_168 = (undefined8 *****)0x0;
      uStack_160 = 0;
      local_158 = 0;
      uStack_150 = 0;
      lVar13 = -1;
      do {
        lVar13 = lVar13 + 1;
      } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar13) != '\0');
      FUN_14001ae90(&local_168);
      pppppuVar7 = &local_168;
      if (0xf < uStack_150) {
        pppppuVar7 = local_168;
      }
      FUN_14001a5f0(local_128,pppppuVar7);
      if (0xf < uStack_150) {
        if ((0xfff < uStack_150 + 1) &&
           (0x1f < (ulonglong)((longlong)local_168 + (-8 - (longlong)local_168[-1]))))
        goto LAB_1402a8ea0;
        thunk_FUN_14014aa00();
      }
      lVar13 = puVar6[0xf];
      if (lVar13 != 0) {
        puVar10 = puVar6 + 0xd;
        if (0x7fffffffffffffffU - lVar13 < 0xb) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        if (0xf < (ulonglong)puVar6[0x10]) {
          puVar10 = (undefined8 *)*puVar10;
        }
        local_168 = (undefined8 *****)0x0;
        uStack_160 = 0;
        local_158 = 0;
        uStack_150 = 0;
        uVar1 = lVar13 + 0xb;
        uVar9 = 0xf;
        pppppuVar7 = &local_168;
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
          pppppuVar7 = (undefined8 *****)FUN_14001ae20(uVar9 + 1);
          local_168 = pppppuVar7;
        }
        local_158 = uVar1;
        uStack_150 = uVar9;
        *pppppuVar7 = (undefined8 ****)0x2020646e756f5309;
        *(undefined2 *)(pppppuVar7 + 1) = 0x2020;
        *(undefined1 *)((longlong)pppppuVar7 + 10) = 0x22;
        FUN_1405f3b80((longlong)pppppuVar7 + 0xb,puVar10,lVar13);
        *(undefined1 *)((longlong)pppppuVar7 + uVar1) = 0;
        plVar5 = (longlong *)FUN_14001a5f0(&local_168,&DAT_14067347c,2);
        local_148 = (undefined8 *****)*plVar5;
        lStack_140 = plVar5[1];
        local_138 = plVar5[2];
        uStack_130 = plVar5[3];
        plVar5[2] = 0;
        plVar5[3] = 0xf;
        *(undefined1 *)plVar5 = 0;
        pppppuVar7 = &local_148;
        if (0xf < uStack_130) {
          pppppuVar7 = local_148;
        }
        FUN_14001a5f0(local_128,pppppuVar7);
        if (0xf < uStack_130) {
          if ((0xfff < uStack_130 + 1) &&
             (0x1f < (ulonglong)((longlong)local_148 + (-8 - (longlong)local_148[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (0xf < uStack_150) {
          if ((0xfff < uStack_150 + 1) &&
             (0x1f < (ulonglong)((longlong)local_168 + (-8 - (longlong)local_168[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
      FUN_14001a5f0(local_128,&DAT_140673588,3);
      local_1a8 = local_1a8 + 1;
      local_1a0 = local_1a0 + 0x90;
    } while (local_1a8 < *(int *)(param_1 + 0x60));
  }
  iVar12 = 0;
  if ((0 < *(int *)(param_1 + 0x70)) &&
     (FUN_14001a5f0(local_128,&DAT_1406943f4,2), 0 < *(int *)(param_1 + 0x70))) {
    local_1a0 = 0;
    do {
      puVar6 = (undefined8 *)(*(longlong *)(param_1 + 0x78) + local_1a0);
      lVar13 = puVar6[2];
      if (0x7fffffffffffffffU - lVar13 < 0xd) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      puVar10 = puVar6;
      if (0xf < (ulonglong)puVar6[3]) {
        puVar10 = (undefined8 *)*puVar6;
      }
      local_168 = (undefined8 *****)0x0;
      uStack_160 = 0;
      local_158 = 0;
      uStack_150 = 0;
      uVar1 = lVar13 + 0xd;
      uVar9 = 0xf;
      pppppuVar7 = &local_168;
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
        pppppuVar7 = (undefined8 *****)FUN_14001ae20(uVar9 + 1);
        local_168 = pppppuVar7;
      }
      local_158 = uVar1;
      uStack_150 = uVar9;
      *pppppuVar7 = (undefined8 ****)0x50676e696b636f44;
      *(undefined4 *)(pppppuVar7 + 1) = 0x2074726f;
      *(undefined1 *)((longlong)pppppuVar7 + 0xc) = 0x22;
      FUN_1405f3b80((longlong)pppppuVar7 + 0xd,puVar10,lVar13);
      *(undefined1 *)((longlong)pppppuVar7 + uVar1) = 0;
      plVar5 = (longlong *)FUN_14001a5f0(&local_168,&DAT_140673570,4);
      local_148 = (undefined8 *****)*plVar5;
      lStack_140 = plVar5[1];
      local_138 = plVar5[2];
      uStack_130 = plVar5[3];
      plVar5[2] = 0;
      plVar5[3] = 0xf;
      *(undefined1 *)plVar5 = 0;
      pppppuVar7 = &local_148;
      if (0xf < uStack_130) {
        pppppuVar7 = local_148;
      }
      FUN_14001a5f0(local_128,pppppuVar7);
      if (0xf < uStack_130) {
        if ((0xfff < uStack_130 + 1) &&
           (0x1f < (ulonglong)((longlong)local_148 + (-8 - (longlong)local_148[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (0xf < uStack_150) {
        if ((0xfff < uStack_150 + 1) &&
           (0x1f < (ulonglong)((longlong)local_168 + (-8 - (longlong)local_168[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (*(int *)(puVar6 + 4) == 0) {
        uVar3 = 0x16;
        pcVar8 = "\tType     \"Passenger\"\n";
LAB_1402a89cf:
        FUN_14001a5f0(local_128,pcVar8,uVar3);
      }
      else if (*(int *)(puVar6 + 4) == 1) {
        uVar3 = 0x12;
        pcVar8 = "\tType     \"Cargo\"\n";
        goto LAB_1402a89cf;
      }
      FUN_140043a90(local_180,puVar6 + 5);
      FUN_140043a90(local_174,(longlong)puVar6 + 0x5c);
      FUN_140042c20(*(longlong *)ThreadLocalStoragePointer + 0x200,
                    "\tCorrPos  (%1.5g %1.5g %1.5g)\n\tCorrRot  (%1.5g %1.5g %1.5g)\n\tCorrSize (%1.5g %1.5g %1.5g)\n\tShipPos  (%1.5g %1.5g %1.5g)\n\tShipRot  (%1.5g %1.5g %1.5g)\n"
                    ,(double)(*(float *)(puVar6 + 7) * 1000.0));
      local_168 = (undefined8 *****)0x0;
      uStack_160 = 0;
      local_158 = 0;
      uStack_150 = 0;
      lVar13 = -1;
      do {
        lVar13 = lVar13 + 1;
      } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar13) != '\0');
      FUN_14001ae90(&local_168);
      pppppuVar7 = &local_168;
      if (0xf < uStack_150) {
        pppppuVar7 = local_168;
      }
      FUN_14001a5f0(local_128,pppppuVar7);
      if (0xf < uStack_150) {
        if ((0xfff < uStack_150 + 1) &&
           (0x1f < (ulonglong)((longlong)local_168 + (-8 - (longlong)local_168[-1])))) {
LAB_1402a8ea0:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      FUN_14001a5f0(local_128,&DAT_140673588,3);
      iVar12 = iVar12 + 1;
      local_1a0 = local_1a0 + 0x70;
    } while (iVar12 < *(int *)(param_1 + 0x70));
  }
  *(uint *)(param_1 + 0xb8) = *(uint *)(param_1 + 0xb8) & 0xff7fffff;
  uVar2 = FUN_140298870(param_2,local_128,"seMesh::SaveScript");
  if (0xf < (ulonglong)local_128[3]) {
    lVar13 = local_128[0];
    if ((0xfff < local_128[3] + 1U) &&
       (lVar13 = *(longlong *)(local_128[0] + -8), 0x1f < (local_128[0] - lVar13) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar13);
  }
  return uVar2;
}



/* 1402a8ed0  FUN_1402a8ed0  size=7201 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 7201 bytes, 1637 instrs, 263 branches; api: FUN_14014aa00; text: "Missing
   parameter %s (in the tag %s on line %d) " "Missing parameter %s (in the global section) " "Syntax
   error '%s' " "Length" "ThrustMain" "ThrustRetro"; callers: 2, callees: 29 */

undefined8 FUN_1402a8ed0(longlong param_1,undefined8 param_2,char param_3)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined4 uVar4;
  undefined4 uVar5;
  char *****pppppcVar6;
  char cVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong *****ppppplVar12;
  undefined8 uVar13;
  undefined4 *puVar14;
  undefined8 *puVar15;
  undefined8 *****pppppuVar16;
  char *****_Buf2;
  ulonglong *puVar17;
  undefined **ppuVar18;
  ulonglong uVar19;
  longlong lVar20;
  bool bVar21;
  undefined4 uVar22;
  undefined1 auStackY_5f8 [32];
  undefined8 local_5c8;
  float local_5c0;
  undefined8 local_5b8;
  float local_5b0;
  float local_5a8;
  float local_5a4;
  float local_5a0;
  undefined1 local_598 [16];
  char *****local_588;
  undefined8 uStack_580;
  size_t local_578;
  ulonglong uStack_570;
  longlong *****local_568;
  undefined8 uStack_560;
  size_t local_558;
  ulonglong local_550;
  longlong *****local_548;
  undefined8 uStack_540;
  longlong local_538;
  ulonglong local_530;
  longlong local_528;
  longlong lStack_520;
  longlong local_518;
  int local_510;
  undefined8 local_4e0;
  int local_4d4 [64];
  undefined4 local_3d4;
  int local_2d4;
  char local_1d4 [68];
  undefined4 local_190;
  longlong local_188;
  byte local_180;
  byte local_17f;
  undefined4 local_17c;
  undefined4 local_178;
  undefined8 local_170;
  undefined8 local_160;
  undefined8 uStack_158;
  ulonglong local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  ulonglong local_138;
  ulonglong local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  ulonglong local_108;
  undefined8 *****local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  ulonglong local_e8;
  undefined8 local_e0;
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStackY_5f8;
  local_528 = 0;
  lStack_520 = 0;
  local_518 = 0;
  local_188 = 0;
  local_160 = 0;
  uStack_158 = 0;
  uStack_148 = 0;
  local_140 = 0;
  local_138 = 0xf;
  local_150 = 0;
  uStack_118 = 0;
  local_110 = 0;
  local_108 = 0xf;
  local_120 = 0;
  uStack_f8 = 0;
  local_f0 = 0;
  local_e8 = 0xf;
  local_100 = (undefined8 *****)0x0;
  local_e0 = 0;
  cVar7 = FUN_1402c7c70(&local_528,param_2,0);
  if (cVar7 == '\0') {
    uVar13 = 0;
  }
  else {
    local_4e0 = 0;
    local_4d4[0] = -1;
    local_3d4 = 0;
    local_2d4 = local_510;
    local_1d4[0] = '\x01';
    cVar7 = FUN_1402c53c0(&local_528,&DAT_140694144);
    if (cVar7 == '\0') {
      if ((local_17f & 1) != 0) {
        if (local_1d4[(int)local_4e0._4_4_] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n",&DAT_140694144);
        }
        else {
          uStack_580 = 0;
          local_578 = 0;
          uStack_570 = 0xf;
          local_588 = (char *****)0x0;
          iVar8 = local_4d4[(int)local_4e0._4_4_];
          if ((-1 < iVar8) && (iVar8 < local_510)) {
            if (1 < iVar8) {
              iVar8 = iVar8 + -1;
            }
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n",&DAT_140694144,
                          *(undefined8 *)(local_528 + (longlong)iVar8 * 0x28 + 8));
          }
        }
      }
    }
    else {
      lVar20 = (longlong)(int)local_4e0;
      if ((int)local_4e0 < local_510) {
        local_4e0 = CONCAT44(local_4e0._4_4_,(int)local_4e0 + 1);
        if (*(int *)(local_528 + lVar20 * 0x28) == 7) {
          iVar8 = FUN_14002aa90(*(undefined8 *)(local_528 + 8 + lVar20 * 0x28),&DAT_14069165c,
                                param_1 + 0xa0);
          if (iVar8 == 1) {
            *(float *)(param_1 + 0xa0) = *(float *)(param_1 + 0xa0) * 0.001;
          }
        }
        else if ((local_180 & 2) == 0) {
          pppppuVar16 = &local_100;
          if (0xf < local_e8) {
            pppppuVar16 = local_100;
          }
          FUN_14029ddb0(pppppuVar16,*(undefined4 *)(local_528 + 0x1c + lVar20 * 0x28),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_528 + 8 + lVar20 * 0x28));
        }
      }
    }
    cVar7 = FUN_1402c53c0(&local_528,"Length");
    if (cVar7 == '\0') {
      if ((local_17f & 1) != 0) {
        if (local_1d4[(int)local_4e0._4_4_] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","Length");
        }
        else {
          uStack_580 = 0;
          local_578 = 0;
          uStack_570 = 0xf;
          local_588 = (char *****)0x0;
          iVar8 = local_4d4[(int)local_4e0._4_4_];
          if ((-1 < iVar8) && (iVar8 < local_510)) {
            if (1 < iVar8) {
              iVar8 = iVar8 + -1;
            }
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","Length",
                          *(undefined8 *)(local_528 + (longlong)iVar8 * 0x28 + 8));
          }
        }
      }
    }
    else {
      lVar20 = (longlong)(int)local_4e0;
      if ((int)local_4e0 < local_510) {
        local_4e0 = CONCAT44(local_4e0._4_4_,(int)local_4e0 + 1);
        if (*(int *)(local_528 + lVar20 * 0x28) == 7) {
          iVar8 = FUN_14002aa90(*(undefined8 *)(local_528 + 8 + lVar20 * 0x28),&DAT_14069165c,
                                param_1 + 0x9c);
          if (iVar8 == 1) {
            *(float *)(param_1 + 0x9c) = *(float *)(param_1 + 0x9c) * 0.001;
          }
        }
        else if ((local_180 & 2) == 0) {
          pppppuVar16 = &local_100;
          if (0xf < local_e8) {
            pppppuVar16 = local_100;
          }
          FUN_14029ddb0(pppppuVar16,*(undefined4 *)(local_528 + 0x1c + lVar20 * 0x28),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_528 + 8 + lVar20 * 0x28));
        }
      }
    }
    cVar7 = FUN_1402c53c0(&local_528,&DAT_140694154);
    if (cVar7 == '\0') {
      if ((local_17f & 1) != 0) {
        if (local_1d4[(int)local_4e0._4_4_] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n",&DAT_140694154);
        }
        else {
          uStack_580 = 0;
          local_578 = 0;
          uStack_570 = 0xf;
          local_588 = (char *****)0x0;
          iVar8 = local_4d4[(int)local_4e0._4_4_];
          if ((-1 < iVar8) && (iVar8 < local_510)) {
            if (1 < iVar8) {
              iVar8 = iVar8 + -1;
            }
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n",&DAT_140694154,
                          *(undefined8 *)(local_528 + (longlong)iVar8 * 0x28 + 8));
          }
        }
      }
    }
    else {
      lVar20 = (longlong)(int)local_4e0;
      if ((int)local_4e0 < local_510) {
        local_4e0 = CONCAT44(local_4e0._4_4_,(int)local_4e0 + 1);
        if (*(int *)(local_528 + lVar20 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(local_528 + 8 + lVar20 * 0x28),&DAT_14069165c,param_1 + 0xa4
                       );
        }
        else if ((local_180 & 2) == 0) {
          pppppuVar16 = &local_100;
          if (0xf < local_e8) {
            pppppuVar16 = local_100;
          }
          FUN_14029ddb0(pppppuVar16,*(undefined4 *)(local_528 + 0x1c + lVar20 * 0x28),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_528 + 8 + lVar20 * 0x28));
        }
      }
    }
    cVar7 = FUN_1402c53c0(&local_528,"ThrustMain");
    if (cVar7 == '\0') {
      FUN_1402c4fd0(&local_528,"ThrustMain");
    }
    else {
      lVar20 = (longlong)(int)local_4e0;
      if ((int)local_4e0 < local_510) {
        local_4e0 = CONCAT44(local_4e0._4_4_,(int)local_4e0 + 1);
        if (*(int *)(local_528 + lVar20 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(local_528 + 8 + lVar20 * 0x28),&DAT_14069165c,param_1 + 0xa8
                       );
        }
        else if ((local_180 & 2) == 0) {
          pppppuVar16 = &local_100;
          if (0xf < local_e8) {
            pppppuVar16 = local_100;
          }
          FUN_14029ddb0(pppppuVar16,*(undefined4 *)(local_528 + 0x1c + lVar20 * 0x28),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_528 + 8 + lVar20 * 0x28));
        }
      }
    }
    cVar7 = FUN_1402c53c0(&local_528,"ThrustRetro");
    if (cVar7 == '\0') {
      FUN_1402c4fd0(&local_528,"ThrustRetro");
    }
    else {
      lVar20 = (longlong)(int)local_4e0;
      if ((int)local_4e0 < local_510) {
        local_4e0 = CONCAT44(local_4e0._4_4_,(int)local_4e0 + 1);
        if (*(int *)(local_528 + lVar20 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(local_528 + 8 + lVar20 * 0x28),&DAT_14069165c,param_1 + 0xac
                       );
        }
        else if ((local_180 & 2) == 0) {
          pppppuVar16 = &local_100;
          if (0xf < local_e8) {
            pppppuVar16 = local_100;
          }
          FUN_14029ddb0(pppppuVar16,*(undefined4 *)(local_528 + 0x1c + lVar20 * 0x28),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_528 + 8 + lVar20 * 0x28));
        }
      }
    }
    cVar7 = FUN_1402c53c0(&local_528,"ThrustHover");
    if (cVar7 == '\0') {
      FUN_1402c4fd0(&local_528,"ThrustHover");
    }
    else {
      lVar20 = (longlong)(int)local_4e0;
      if ((int)local_4e0 < local_510) {
        local_4e0 = CONCAT44(local_4e0._4_4_,(int)local_4e0 + 1);
        if (*(int *)(local_528 + lVar20 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(local_528 + 8 + lVar20 * 0x28),&DAT_14069165c,param_1 + 0xb0
                       );
        }
        else if ((local_180 & 2) == 0) {
          pppppuVar16 = &local_100;
          if (0xf < local_e8) {
            pppppuVar16 = local_100;
          }
          FUN_14029ddb0(pppppuVar16,*(undefined4 *)(local_528 + 0x1c + lVar20 * 0x28),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_528 + 8 + lVar20 * 0x28));
        }
      }
    }
    cVar7 = FUN_1402c53c0(&local_528,"ThrustCorr");
    if (cVar7 == '\0') {
      FUN_1402c4fd0(&local_528,"ThrustCorr");
    }
    else {
      lVar20 = (longlong)(int)local_4e0;
      if ((int)local_4e0 < local_510) {
        local_4e0 = CONCAT44(local_4e0._4_4_,(int)local_4e0 + 1);
        if (*(int *)(local_528 + lVar20 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(local_528 + 8 + lVar20 * 0x28),&DAT_14069165c,param_1 + 0xb4
                       );
        }
        else if ((local_180 & 2) == 0) {
          pppppuVar16 = &local_100;
          if (0xf < local_e8) {
            pppppuVar16 = local_100;
          }
          FUN_14029ddb0(pppppuVar16,*(undefined4 *)(local_528 + 0x1c + lVar20 * 0x28),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_528 + 8 + lVar20 * 0x28));
        }
      }
    }
    uStack_560 = 0;
    local_558 = 0;
    local_550 = 0xf;
    local_568 = (longlong *****)0x0;
    cVar7 = FUN_1402c53c0(&local_528,&DAT_14067e0d4);
    if (cVar7 == '\0') {
      cVar7 = FUN_1402c4fd0(&local_528,&DAT_14067e0d4);
    }
    else {
      cVar7 = FUN_1402c8860(&local_528,&local_568,1);
    }
    if (cVar7 != '\0') {
      iVar8 = 0;
      ppuVar18 = &PTR_DAT_140677690;
      do {
        local_588 = (char *****)0x0;
        uStack_580 = 0;
        local_578 = 0;
        uStack_570 = 0;
        lVar20 = -1;
        do {
          lVar20 = lVar20 + 1;
        } while ((*ppuVar18)[lVar20] != '\0');
        FUN_14001ae90(&local_588);
        uVar10 = uStack_570;
        pppppcVar6 = local_588;
        _Buf2 = (char *****)&local_588;
        if (0xf < uStack_570) {
          _Buf2 = local_588;
        }
        ppppplVar12 = (longlong *****)&local_568;
        if (0xf < local_550) {
          ppppplVar12 = local_568;
        }
        if (local_558 == local_578) {
          if (local_558 == 0) {
            bVar21 = true;
          }
          else {
            iVar9 = memcmp(ppppplVar12,_Buf2,local_558);
            bVar21 = iVar9 == 0;
          }
        }
        else {
          bVar21 = false;
        }
        if (0xf < uVar10) {
          FUN_14001b750(&local_588,pppppcVar6,uVar10);
        }
        if (bVar21) {
          *(char *)(param_1 + 0xb8) = (char)iVar8;
          if (iVar8 == 0) goto LAB_1402a97ac;
          goto LAB_1402a97fd;
        }
        iVar8 = iVar8 + 1;
        ppuVar18 = ppuVar18 + 1;
      } while ((longlong)ppuVar18 < 0x140677700);
      *(undefined1 *)(param_1 + 0xb8) = 0;
LAB_1402a97ac:
      iVar8 = (int)local_4e0 + -1;
      if ((iVar8 < 0) || (local_510 <= iVar8)) {
        uVar22 = 0;
      }
      else {
        uVar22 = *(undefined4 *)(local_528 + 0x1c + (longlong)iVar8 * 0x28);
      }
      pppppuVar16 = &local_100;
      if (0xf < local_e8) {
        pppppuVar16 = local_100;
      }
      FUN_14029ddb0(pppppuVar16,uVar22,"Invalid Type \"%s\"\n");
    }
LAB_1402a97fd:
    cVar7 = FUN_1402c53c0(&local_528,&DAT_1406941b4);
    if (cVar7 == '\0') {
      FUN_1402c4fd0(&local_528,&DAT_1406941b4);
    }
    else {
      FUN_1402c8860(&local_528,param_1 + 0x20,1);
    }
    if (param_3 == '\0') {
      *(undefined4 *)(param_1 + 0x50) = 0;
      local_4e0 = 0;
      local_4d4[0] = -1;
      local_3d4 = 0;
      local_2d4 = local_510;
      local_1d4[0] = '\x01';
      while( true ) {
        cVar7 = FUN_1402c52b0(&local_528,"Material");
        if (cVar7 == '\0') break;
        lVar20 = (longlong)(int)local_4e0;
        if ((int)local_4e0 < local_510) {
          local_4e0 = CONCAT44(local_4e0._4_4_,(int)local_4e0 + 1);
          if (*(int *)(local_528 + lVar20 * 0x28) == 9) {
            local_588 = (char *****)0x0;
            uStack_580 = 0;
            local_578 = 0;
            uStack_570 = 0;
            lVar11 = -1;
            do {
              lVar11 = lVar11 + 1;
            } while (*(char *)(*(longlong *)(local_528 + 8 + lVar20 * 0x28) + lVar11) != '\0');
            FUN_14001ae90(&local_588);
            FUN_14001b050(&local_568,&local_588);
            if (0xf < uStack_570) {
              if ((0xfff < uStack_570 + 1) &&
                 ((char *)0x1f < (char *)((longlong)local_588 + (-8 - (longlong)local_588[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            bVar21 = true;
          }
          else {
            bVar21 = false;
          }
        }
        else {
          bVar21 = false;
        }
        iVar8 = *(int *)(param_1 + 0x50);
        if (!bVar21) goto LAB_1402a99cd;
        *(int *)(param_1 + 0x50) = iVar8 + 1;
      }
      if ((local_17f & 1) != 0) {
        if (local_1d4[(int)local_4e0._4_4_] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","Material");
        }
        else {
          uStack_580 = 0;
          local_578 = 0;
          uStack_570 = 0xf;
          local_588 = (char *****)0x0;
          iVar8 = local_4d4[(int)local_4e0._4_4_];
          if ((-1 < iVar8) && (iVar8 < local_510)) {
            if (1 < iVar8) {
              iVar8 = iVar8 + -1;
            }
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","Material",
                          *(undefined8 *)(local_528 + (longlong)iVar8 * 0x28 + 8));
          }
        }
      }
      iVar8 = *(int *)(param_1 + 0x50);
LAB_1402a99cd:
      if (iVar8 < 1) {
LAB_1402a9b8e:
        iVar8 = FUN_1402c6e20(&local_528,"EngineEffect");
        *(int *)(param_1 + 0x60) = iVar8;
        if (0 < iVar8) {
          uVar19 = (ulonglong)iVar8;
          auVar2._8_8_ = 0;
          auVar2._0_8_ = uVar19;
          uVar10 = SUB168(ZEXT816(0x90) * auVar2,0);
          if (SUB168(ZEXT816(0x90) * auVar2,8) != 0) {
            uVar10 = 0xffffffffffffffff;
          }
          lVar20 = uVar10 + 8;
          if (0xfffffffffffffff7 < uVar10) {
            lVar20 = -1;
          }
          local_5b8 = (ulonglong *)FUN_1400ca748(lVar20,&PTR_14062d8a0);
          if (local_5b8 == (ulonglong *)0x0) {
            puVar17 = (ulonglong *)0x0;
          }
          else {
            *local_5b8 = uVar19;
            puVar17 = local_5b8 + 1;
            _eh_vector_constructor_iterator_
                      (puVar17,0x90,uVar19,(_func_void_void_ptr *)&LAB_14048dae0,FUN_14048dab0);
          }
          *(ulonglong **)(param_1 + 0x68) = puVar17;
          *(undefined4 *)(param_1 + 0x60) = 0;
          local_5c8 = 0;
          local_5c0 = 0.0;
          if (puVar17 == (ulonglong *)0x0) {
            iVar8 = (int)local_4e0 + -1;
            if ((iVar8 < 0) || (local_510 <= iVar8)) {
              uVar22 = 0;
            }
            else {
              uVar22 = *(undefined4 *)(local_528 + 0x1c + (longlong)iVar8 * 0x28);
            }
            pppppuVar16 = &local_100;
            if (0xf < local_e8) {
              pppppuVar16 = local_100;
            }
            FUN_14029ddb0(pppppuVar16,uVar22,"Can\'t allocate memory for %i EngineEffects\n");
          }
          else {
            local_4e0 = 0;
            local_4d4[0] = -1;
            local_3d4 = 0;
            local_2d4 = local_510;
            local_1d4[0] = '\x01';
            cVar7 = FUN_1402c82d0(&local_528,"EngineEffect",0);
            while (cVar7 != '\0') {
              lVar20 = (longlong)*(int *)(param_1 + 0x60) * 0x90 + *(longlong *)(param_1 + 0x68);
              *(int *)(param_1 + 0x60) = *(int *)(param_1 + 0x60) + 1;
              FUN_1402c86e0(&local_528,lVar20,0);
              cVar7 = FUN_1402c53c0(&local_528,"Group");
              if (cVar7 == '\0') {
                FUN_1402c4fd0(&local_528,"Group");
              }
              else {
                FUN_1402c8860(&local_528,&local_568,1);
              }
              ppppplVar12 = (longlong *****)&local_568;
              if (0xf < local_550) {
                ppppplVar12 = local_568;
              }
              if ((local_558 == 4) && (*(int *)ppppplVar12 == 0x6e69614d)) {
                *(undefined4 *)(lVar20 + 100) = 1;
              }
              else {
                ppppplVar12 = (longlong *****)&local_568;
                if (0xf < local_550) {
                  ppppplVar12 = local_568;
                }
                if (((local_558 == 5) && (*(int *)ppppplVar12 == 0x72746552)) &&
                   (*(char *)((longlong)ppppplVar12 + 4) == 'o')) {
                  *(undefined4 *)(lVar20 + 100) = 2;
                }
                else {
                  ppppplVar12 = (longlong *****)&local_568;
                  if (0xf < local_550) {
                    ppppplVar12 = local_568;
                  }
                  if (((local_558 == 5) && (*(int *)ppppplVar12 == 0x65766f48)) &&
                     (*(char *)((longlong)ppppplVar12 + 4) == 'r')) {
                    *(undefined4 *)(lVar20 + 100) = 3;
                  }
                  else {
                    ppppplVar12 = (longlong *****)&local_568;
                    if (0xf < local_550) {
                      ppppplVar12 = local_568;
                    }
                    if ((local_558 == 8) && (*ppppplVar12 == (longlong ****)0x7265747375726854)) {
                      *(undefined4 *)(lVar20 + 100) = 4;
                    }
                    else {
                      ppppplVar12 = (longlong *****)&local_568;
                      if (0xf < local_550) {
                        ppppplVar12 = local_568;
                      }
                      if (((local_558 == 5) && (*(int *)ppppplVar12 == 0x65707948)) &&
                         (*(char *)((longlong)ppppplVar12 + 4) == 'r')) {
                        *(undefined4 *)(lVar20 + 100) = 5;
                      }
                      else {
                        iVar8 = (int)local_4e0 + -1;
                        if ((iVar8 < 0) || (local_510 <= iVar8)) {
                          uVar22 = 0;
                        }
                        else {
                          uVar22 = *(undefined4 *)(local_528 + 0x1c + (longlong)iVar8 * 0x28);
                        }
                        pppppuVar16 = &local_100;
                        if (0xf < local_e8) {
                          pppppuVar16 = local_100;
                        }
                        FUN_14029ddb0(pppppuVar16,uVar22,"Invalid EngineEffect Group \"%s\"\n");
                      }
                    }
                  }
                }
              }
              cVar7 = FUN_1402c53c0(&local_528,&DAT_14067e0d4);
              if (cVar7 == '\0') {
                FUN_1402c4fd0(&local_528,&DAT_14067e0d4);
              }
              else {
                FUN_1402c8860(&local_528,&local_568,1);
              }
              iVar8 = FUN_14028f2d0(&DAT_1407e9d60,&local_568);
              *(int *)(lVar20 + 0x60) = iVar8;
              if (iVar8 == -1) {
                iVar8 = (int)local_4e0 + -1;
                if ((iVar8 < 0) || (local_510 <= iVar8)) {
                  uVar22 = 0;
                }
                else {
                  uVar22 = *(undefined4 *)(local_528 + 0x1c + (longlong)iVar8 * 0x28);
                }
                pppppuVar16 = &local_100;
                if (0xf < local_e8) {
                  pppppuVar16 = local_100;
                }
                FUN_14029ddb0(pppppuVar16,uVar22,"Invalid Type \"%s\"\n");
              }
              cVar7 = FUN_1402c53c0(&local_528,&DAT_140694254);
              if (cVar7 == '\0') {
                cVar7 = FUN_1402c4fd0(&local_528,&DAT_140694254);
              }
              else {
                cVar7 = FUN_1402c6f00(&local_528,&local_5c8,3);
              }
              if (cVar7 != '\0') {
                local_5b8 = (ulonglong *)
                            CONCAT44(local_5c8._4_4_ * 0.017453292,(float)local_5c8 * 0.017453292);
                local_5b0 = local_5c0 * 0.017453292;
                puVar14 = (undefined4 *)FUN_140043910(&local_5a8,&local_5b8);
                uVar22 = puVar14[1];
                uVar4 = puVar14[2];
                uVar5 = puVar14[3];
                *(undefined4 *)(lVar20 + 0x20) = *puVar14;
                *(undefined4 *)(lVar20 + 0x24) = uVar22;
                *(undefined4 *)(lVar20 + 0x28) = uVar4;
                *(undefined4 *)(lVar20 + 0x2c) = uVar5;
              }
              cVar7 = FUN_1402c53c0(&local_528,&DAT_140694258);
              if (cVar7 == '\0') {
                FUN_1402c4fd0(&local_528,&DAT_140694258);
              }
              else {
                FUN_1402c6f00(&local_528,lVar20 + 0x30,3);
              }
              cVar7 = FUN_1402c53c0(&local_528,&DAT_14067e140);
              if (cVar7 == '\0') {
                FUN_1402c4fd0(&local_528,&DAT_14067e140);
              }
              else {
                FUN_1402c4040(&local_528,lVar20 + 0x20);
              }
              cVar7 = FUN_1402c53c0(&local_528,&DAT_14069425c);
              if (cVar7 == '\0') {
                FUN_1402c4fd0(&local_528,&DAT_14069425c);
              }
              else {
                FUN_1402c6f00(&local_528,lVar20 + 0x3c,3);
              }
              cVar7 = FUN_1402c53c0(&local_528,"Color");
              if (cVar7 == '\0') {
                FUN_1402c4fd0(&local_528,"Color");
              }
              else {
                FUN_1402c6f00(&local_528,lVar20 + 0x48,3);
              }
              cVar7 = FUN_1402c53c0(&local_528,"BrightnessHDR");
              if (cVar7 == '\0') {
                FUN_1402c4fd0(&local_528,"BrightnessHDR");
              }
              else {
                FUN_1402c89e0(&local_528,lVar20 + 0x54,1);
              }
              cVar7 = FUN_1402c53c0(&local_528,"BrightnessReal");
              if (cVar7 == '\0') {
                FUN_1402c4fd0(&local_528,"BrightnessReal");
              }
              else {
                FUN_1402c89e0(&local_528,lVar20 + 0x58,1);
              }
              if (*(int *)(lVar20 + 100) == 4) {
                uVar22 = 0x3ca3d70a;
              }
              else {
                uVar22 = 0x3f800000;
              }
              *(undefined4 *)(lVar20 + 0x8c) = uVar22;
              cVar7 = FUN_1402c53c0(&local_528,"SoundVolume");
              if (cVar7 == '\0') {
                FUN_1402c4fd0(&local_528,"SoundVolume");
              }
              else {
                FUN_1402c89e0(&local_528,lVar20 + 0x8c,1);
              }
              cVar7 = FUN_1402c53c0(&local_528,"Volume");
              if (cVar7 == '\0') {
                FUN_1402c4fd0(&local_528,"Volume");
              }
              else {
                lVar11 = (longlong)(int)local_4e0;
                if ((int)local_4e0 < local_510) {
                  local_4e0 = CONCAT44(local_4e0._4_4_,(int)local_4e0 + 1);
                  if (*(int *)(local_528 + lVar11 * 0x28) == 7) {
                    FUN_14002aa90(*(undefined8 *)(local_528 + 8 + lVar11 * 0x28),&DAT_14069165c,
                                  lVar20 + 0x8c);
                  }
                  else if ((local_180 & 2) == 0) {
                    pppppuVar16 = &local_100;
                    if (0xf < local_e8) {
                      pppppuVar16 = local_100;
                    }
                    FUN_14029ddb0(pppppuVar16,*(undefined4 *)(local_528 + 0x1c + lVar11 * 0x28),
                                  "Syntax error \'%s\'\n");
                  }
                  else {
                    FUN_14029dca0("Syntax error \'%s\'\n",
                                  *(undefined8 *)(local_528 + 8 + lVar11 * 0x28));
                  }
                }
              }
              iVar8 = *(int *)(lVar20 + 100);
              if ((iVar8 == 1) || (iVar8 == 2)) {
                uStack_580 = 0;
                local_588 = (char *****)FUN_14001ae20(0x20);
                *(undefined4 *)local_588 = 0x74756853;
                builtin_strncpy((char *)((longlong)local_588 + 4),"tle_",4);
                *(undefined4 *)(local_588 + 1) = 0x69676e65;
                builtin_strncpy((char *)((longlong)local_588 + 0xc),"ne.o",4);
                *(undefined2 *)(local_588 + 2) = 0x6767;
                *(char *)((longlong)local_588 + 0x12) = '\0';
                local_578 = 0x12;
LAB_1402aa2a5:
                uStack_570 = 0x1f;
              }
              else {
                if (iVar8 == 3) {
                  uStack_580 = 0;
                  local_588 = (char *****)FUN_14001ae20(0x20);
                  local_578 = 0x11;
                  *(undefined4 *)local_588 = 0x74756853;
                  builtin_strncpy((char *)((longlong)local_588 + 4),"tle_",4);
                  *(undefined4 *)(local_588 + 1) = 0x65766f68;
                  builtin_strncpy((char *)((longlong)local_588 + 0xc),"r.og",4);
                  *(char *)(local_588 + 2) = 'g';
                  *(char *)((longlong)local_588 + 0x11) = '\0';
                  goto LAB_1402aa2a5;
                }
                if (iVar8 == 4) {
                  uStack_580 = 0;
                  local_588 = (char *****)FUN_14001ae20(0x20);
                  local_578 = 0x14;
                  *(undefined4 *)local_588 = 0x74756853;
                  builtin_strncpy((char *)((longlong)local_588 + 4),"tle_",4);
                  *(undefined4 *)(local_588 + 1) = 0x75726874;
                  builtin_strncpy((char *)((longlong)local_588 + 0xc),"ster",4);
                  *(undefined4 *)(local_588 + 2) = 0x67676f2e;
                  *(char *)((longlong)local_588 + 0x14) = '\0';
                  goto LAB_1402aa2a5;
                }
                if (iVar8 == 5) {
                  uStack_580 = 0;
                  local_588 = (char *****)FUN_14001ae20(0x20);
                  local_578 = 0x11;
                  *(undefined4 *)local_588 = 0x72617453;
                  builtin_strncpy((char *)((longlong)local_588 + 4),"ship",4);
                  *(undefined4 *)(local_588 + 1) = 0x7261775f;
                  builtin_strncpy((char *)((longlong)local_588 + 0xc),"p.og",4);
                  *(char *)(local_588 + 2) = 'g';
                  *(char *)((longlong)local_588 + 0x11) = '\0';
                  goto LAB_1402aa2a5;
                }
                uStack_580 = 0;
                local_578 = 0;
                uStack_570 = 0xf;
                local_588 = (char *****)0x0;
              }
              lVar11 = lVar20 + 0x68;
              FUN_14001b050(lVar11,&local_588);
              if (0xf < uStack_570) {
                FUN_14001b750(&local_588,local_588);
              }
              cVar7 = FUN_1402c53c0(&local_528,"Sound");
              if (cVar7 == '\0') {
                FUN_1402c4fd0(&local_528,"Sound");
              }
              else {
                FUN_1402c8860(&local_528,lVar11);
              }
              uVar13 = FUN_140295fe0(&local_588,lVar11);
              uVar22 = FUN_140298520(&DAT_1419d3728,uVar13);
              *(undefined4 *)(lVar20 + 0x88) = uVar22;
              FUN_14001b7b0(&local_588);
              if (*(int *)(lVar20 + 0x88) == -1) {
                iVar8 = (int)local_4e0 + -1;
                if ((iVar8 < 0) || (local_510 <= iVar8)) {
                  uVar22 = 0;
                }
                else {
                  uVar22 = *(undefined4 *)(local_528 + 0x1c + (longlong)iVar8 * 0x28);
                }
                pppppuVar16 = &local_100;
                if (0xf < local_e8) {
                  pppppuVar16 = local_100;
                }
                FUN_14029ddb0(pppppuVar16,uVar22);
              }
              *(int *)(lVar20 + 0x5c) =
                   *(int *)(param_1 + 0x44) * 0x7be0 + *(int *)(param_1 + 0x50) * -0x54d +
                   *(int *)(param_1 + 0x60) * 0x414a;
              *(float *)(lVar20 + 0x30) = *(float *)(lVar20 + 0x30) * 0.001;
              *(float *)(lVar20 + 0x34) = *(float *)(lVar20 + 0x34) * 0.001;
              *(float *)(lVar20 + 0x38) = *(float *)(lVar20 + 0x38) * 0.001;
              *(float *)(lVar20 + 0x3c) = *(float *)(lVar20 + 0x3c) * 0.001;
              *(float *)(lVar20 + 0x40) = *(float *)(lVar20 + 0x40) * 0.001;
              *(float *)(lVar20 + 0x44) = *(float *)(lVar20 + 0x44) * 0.001;
              cVar7 = FUN_1402c82d0(&local_528,"EngineEffect");
            }
          }
        }
        iVar8 = FUN_1402c6e20(&local_528,"DockingPort");
        *(int *)(param_1 + 0x70) = iVar8;
        if (0 < iVar8) {
          uVar19 = (ulonglong)iVar8;
          auVar3._8_8_ = 0;
          auVar3._0_8_ = uVar19;
          uVar10 = SUB168(ZEXT816(0x70) * auVar3,0);
          if (SUB168(ZEXT816(0x70) * auVar3,8) != 0) {
            uVar10 = 0xffffffffffffffff;
          }
          lVar20 = uVar10 + 8;
          if (0xfffffffffffffff7 < uVar10) {
            lVar20 = -1;
          }
          local_5b8 = (ulonglong *)FUN_1400ca748(lVar20,&PTR_14062d8a0);
          if (local_5b8 == (ulonglong *)0x0) {
            puVar17 = (ulonglong *)0x0;
          }
          else {
            *local_5b8 = uVar19;
            puVar17 = local_5b8 + 1;
            _eh_vector_constructor_iterator_
                      (puVar17,0x70,uVar19,(_func_void_void_ptr *)&LAB_14048d120,
                       (_func_void_void_ptr *)&LAB_14048d110);
          }
          *(ulonglong **)(param_1 + 0x78) = puVar17;
          *(undefined4 *)(param_1 + 0x70) = 0;
          uStack_540 = 0;
          local_538 = 0;
          local_530 = 0xf;
          local_548 = (longlong *****)0x0;
          local_5c8 = 0;
          local_5c0 = 0.0;
          if (puVar17 == (ulonglong *)0x0) {
            iVar8 = (int)local_4e0 + -1;
            if ((iVar8 < 0) || (local_510 <= iVar8)) {
              uVar22 = 0;
            }
            else {
              uVar22 = *(undefined4 *)(local_528 + 0x1c + (longlong)iVar8 * 0x28);
            }
            pppppuVar16 = &local_100;
            if (0xf < local_e8) {
              pppppuVar16 = local_100;
            }
            FUN_14029ddb0(pppppuVar16,uVar22,"Can\'t allocate memory for %i DockingPorts\n");
          }
          else {
            local_4e0 = 0;
            local_4d4[0] = -1;
            local_3d4 = 0;
            local_2d4 = local_510;
            local_1d4[0] = '\x01';
            cVar7 = FUN_1402c82d0(&local_528,"DockingPort",0);
            while (cVar7 != '\0') {
              lVar20 = (longlong)*(int *)(param_1 + 0x70) * 0x70 + *(longlong *)(param_1 + 0x78);
              *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
              FUN_1402c86e0(&local_528,lVar20,0);
              cVar7 = FUN_1402c53c0(&local_528,&DAT_14067e0d4);
              if (cVar7 == '\0') {
                FUN_1402c4fd0(&local_528,&DAT_14067e0d4);
              }
              else {
                FUN_1402c8860(&local_528,&local_548,1);
              }
              ppppplVar12 = (longlong *****)&local_548;
              if (0xf < local_530) {
                ppppplVar12 = local_548;
              }
              if (((local_538 == 9) && (*ppppplVar12 == (longlong ****)0x65676e6573736150)) &&
                 (*(char *)(ppppplVar12 + 1) == 'r')) {
                *(undefined4 *)(lVar20 + 0x20) = 0;
              }
              else {
                ppppplVar12 = (longlong *****)&local_548;
                if (0xf < local_530) {
                  ppppplVar12 = local_548;
                }
                if (((local_538 == 5) && (*(int *)ppppplVar12 == 0x67726143)) &&
                   (*(char *)((longlong)ppppplVar12 + 4) == 'o')) {
                  *(undefined4 *)(lVar20 + 0x20) = 1;
                }
                else {
                  iVar8 = (int)local_4e0 + -1;
                  if ((iVar8 < 0) || (local_510 <= iVar8)) {
                    uVar22 = 0;
                  }
                  else {
                    uVar22 = *(undefined4 *)(local_528 + 0x1c + (longlong)iVar8 * 0x28);
                  }
                  pppppuVar16 = &local_100;
                  if (0xf < local_e8) {
                    pppppuVar16 = local_100;
                  }
                  FUN_14029ddb0(pppppuVar16,uVar22);
                }
              }
              cVar7 = FUN_1402c53c0(&local_528,"CorrPos");
              if (cVar7 == '\0') {
                FUN_1402c4fd0(&local_528,"CorrPos");
              }
              else {
                FUN_1402c6f00(&local_528,lVar20 + 0x38);
              }
              cVar7 = FUN_1402c53c0(&local_528,"CorrSize");
              if (cVar7 == '\0') {
                FUN_1402c4fd0(&local_528,"CorrSize");
              }
              else {
                FUN_1402c6f00(&local_528,lVar20 + 0x44);
              }
              cVar7 = FUN_1402c53c0(&local_528,"CorrRot");
              if (cVar7 == '\0') {
                cVar7 = FUN_1402c4fd0(&local_528,"CorrRot");
              }
              else {
                cVar7 = FUN_1402c6f00(&local_528,&local_5c8);
              }
              if (cVar7 != '\0') {
                local_5b8 = (ulonglong *)
                            CONCAT44(local_5c8._4_4_ * 0.017453292,(float)local_5c8 * 0.017453292);
                local_5b0 = local_5c0 * 0.017453292;
                puVar14 = (undefined4 *)FUN_140043910(local_598,&local_5b8);
                uVar22 = puVar14[1];
                uVar4 = puVar14[2];
                uVar5 = puVar14[3];
                *(undefined4 *)(lVar20 + 0x28) = *puVar14;
                *(undefined4 *)(lVar20 + 0x2c) = uVar22;
                *(undefined4 *)(lVar20 + 0x30) = uVar4;
                *(undefined4 *)(lVar20 + 0x34) = uVar5;
              }
              cVar7 = FUN_1402c53c0(&local_528,"ShipPos");
              if (cVar7 == '\0') {
                FUN_1402c4fd0(&local_528,"ShipPos");
              }
              else {
                FUN_1402c6f00(&local_528,lVar20 + 0x50);
              }
              cVar7 = FUN_1402c53c0(&local_528,"ShipRot");
              if (cVar7 == '\0') {
                cVar7 = FUN_1402c4fd0(&local_528,"ShipRot");
              }
              else {
                cVar7 = FUN_1402c6f00(&local_528,&local_5c8);
              }
              if (cVar7 != '\0') {
                local_5a8 = (float)local_5c8 * 0.017453292;
                local_5a4 = local_5c8._4_4_ * 0.017453292;
                local_5a0 = local_5c0 * 0.017453292;
                puVar15 = (undefined8 *)FUN_140043910(&local_588,&local_5a8);
                uVar13 = puVar15[1];
                *(undefined8 *)(lVar20 + 0x5c) = *puVar15;
                *(undefined8 *)(lVar20 + 100) = uVar13;
              }
              *(float *)(lVar20 + 0x38) = *(float *)(lVar20 + 0x38) * 0.001;
              *(float *)(lVar20 + 0x3c) = *(float *)(lVar20 + 0x3c) * 0.001;
              *(float *)(lVar20 + 0x40) = *(float *)(lVar20 + 0x40) * 0.001;
              *(float *)(lVar20 + 0x44) = *(float *)(lVar20 + 0x44) * 0.001;
              *(float *)(lVar20 + 0x48) = *(float *)(lVar20 + 0x48) * 0.001;
              *(float *)(lVar20 + 0x4c) = *(float *)(lVar20 + 0x4c) * 0.001;
              *(float *)(lVar20 + 0x50) = *(float *)(lVar20 + 0x50) * 0.001;
              *(float *)(lVar20 + 0x54) = *(float *)(lVar20 + 0x54) * 0.001;
              *(float *)(lVar20 + 0x58) = *(float *)(lVar20 + 0x58) * 0.001;
              cVar7 = FUN_1402c82d0(&local_528,"DockingPort");
            }
          }
          if (0xf < local_530) {
            FUN_14001b750(&local_548,local_548);
          }
        }
        goto LAB_1402aa831;
      }
      uVar19 = (ulonglong)iVar8;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar19;
      uVar10 = SUB168(ZEXT816(0x28) * auVar1,0);
      if (SUB168(ZEXT816(0x28) * auVar1,8) != 0) {
        uVar10 = 0xffffffffffffffff;
      }
      lVar20 = uVar10 + 8;
      if (0xfffffffffffffff7 < uVar10) {
        lVar20 = -1;
      }
      local_5b8 = (ulonglong *)FUN_1400ca748(lVar20,&PTR_14062d8a0);
      if (local_5b8 == (ulonglong *)0x0) {
        puVar17 = (ulonglong *)0x0;
      }
      else {
        *local_5b8 = uVar19;
        puVar17 = local_5b8 + 1;
        _eh_vector_constructor_iterator_
                  (puVar17,0x28,uVar19,(_func_void_void_ptr *)&LAB_140047930,thunk_FUN_14001b7b0);
      }
      *(ulonglong **)(param_1 + 0x58) = puVar17;
      if (puVar17 != (ulonglong *)0x0) {
        iVar8 = 0;
        local_4e0 = 0;
        local_4d4[0] = -1;
        local_3d4 = 0;
        local_2d4 = local_510;
        local_1d4[0] = '\x01';
        do {
          lVar11 = (longlong)iVar8;
          lVar20 = *(longlong *)(param_1 + 0x58);
          iVar8 = iVar8 + 1;
          cVar7 = FUN_1402c52b0(&local_528,"Material");
          if (cVar7 == '\0') {
            if ((local_17f & 1) != 0) {
              if (local_1d4[(int)local_4e0._4_4_] == '\0') {
                FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","Material");
              }
              else {
                uStack_580 = 0;
                local_578 = 0;
                uStack_570 = 0xf;
                local_588 = (char *****)0x0;
                iVar8 = local_4d4[(int)local_4e0._4_4_];
                if ((-1 < iVar8) && (iVar8 < local_510)) {
                  if (1 < iVar8) {
                    iVar8 = iVar8 + -1;
                  }
                  FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","Material",
                                *(undefined8 *)(local_528 + (longlong)iVar8 * 0x28 + 8));
                }
              }
            }
            break;
          }
          cVar7 = FUN_1402c8860(&local_528,lVar20 + lVar11 * 0x28,0);
        } while (cVar7 != '\0');
        goto LAB_1402a9b8e;
      }
      iVar8 = (int)local_4e0 + -1;
      if ((iVar8 < 0) || (local_510 <= iVar8)) {
        uVar22 = 0;
      }
      else {
        uVar22 = *(undefined4 *)(local_528 + 0x1c + (longlong)iVar8 * 0x28);
      }
      pppppuVar16 = &local_100;
      if (0xf < local_e8) {
        pppppuVar16 = local_100;
      }
      FUN_14029ddb0(pppppuVar16,uVar22,"Can\'t allocate memory for %i Materials\n");
      *(undefined4 *)(param_1 + 0x50) = 0;
      uVar13 = 0;
    }
    else {
LAB_1402aa831:
      uVar13 = 1;
    }
    if (0xf < local_550) {
      FUN_14001b750(&local_568,local_568);
    }
    local_558 = 0;
    local_550 = 0xf;
    local_568 = (longlong *****)((ulonglong)local_568 & 0xffffffffffffff00);
  }
  local_f0 = 0;
  pppppuVar16 = &local_100;
  if (0xf < local_e8) {
    pppppuVar16 = local_100;
  }
  *(undefined1 *)pppppuVar16 = 0;
  local_e0 = 0;
  local_4e0 = (ulonglong)local_4e0._4_4_ << 0x20;
  local_4d4[0] = -1;
  local_3d4 = 0;
  local_2d4 = 0;
  local_1d4[0] = '\0';
  if (local_528 != lStack_520) {
    lStack_520 = local_528;
  }
  local_190 = 0;
  if (local_188 != 0) {
    thunk_FUN_14014aa00();
  }
  local_188 = 0;
  local_170 = 0;
  local_180 = local_180 & 7;
  local_17f = local_17f & 0xe4 | 4;
  local_17c = 0;
  local_178 = 0xffffffff;
  if (0xf < local_e8) {
    if ((0xfff < local_e8 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_100 + (-8 - (longlong)local_100[-1]))))
    goto LAB_1402aaac9;
    thunk_FUN_14014aa00();
  }
  local_f0 = 0;
  local_e8 = 0xf;
  local_100 = (undefined8 *****)((ulonglong)local_100 & 0xffffffffffffff00);
  if (0xf < local_108) {
    if ((0xfff < local_108 + 1) && (0x1f < (local_120 - *(longlong *)(local_120 - 8)) - 8))
    goto LAB_1402aaac9;
    thunk_FUN_14014aa00();
  }
  local_110 = 0;
  local_108 = 0xf;
  local_120 = local_120 & 0xffffffffffffff00;
  if (0xf < local_138) {
    if ((0xfff < local_138 + 1) && (0x1f < (local_150 - *(longlong *)(local_150 - 8)) - 8))
    goto LAB_1402aaac9;
    thunk_FUN_14014aa00();
  }
  local_140 = 0;
  local_138 = 0xf;
  local_150 = local_150 & 0xffffffffffffff00;
  if (local_528 != 0) {
    lVar20 = local_528;
    if ((0xfff < (ulonglong)(((local_518 - local_528) / 0x28) * 0x28)) &&
       (lVar20 = *(longlong *)(local_528 + -8), 0x1f < (local_528 - lVar20) - 8U)) {
LAB_1402aaac9:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar20);
  }
  return uVar13;
}



/* 1402aab00  FUN_1402aab00  size=3797 */

/* [analysis] engine; 3797 bytes, 816 instrs, 87 branches; callers: 2, callees: 1 */

void * FUN_1402aab00(undefined8 param_1,longlong param_2,uint param_3,longlong param_4,float param_5
                    )

{
  void *pvVar1;
  void *pvVar2;
  void *pvVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  uint *puVar7;
  float extraout_XMM0_Da;
  float extraout_XMM0_Da_00;
  float extraout_XMM0_Da_01;
  float extraout_XMM0_Da_02;
  float extraout_XMM0_Da_03;
  float extraout_XMM0_Da_04;
  undefined4 uVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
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
  float local_f8;
  float local_f4;
  float local_f0;
  float local_ec;
  float local_e8;
  float local_e4;
  float local_e0;
  
  pvVar3 = (void *)((ulonglong)(uint)param_5 * 0xaaaaaaab & 0xffffffff);
  if ((uint)param_5 / 3 != 0) {
    puVar7 = (uint *)(param_4 + 8);
    uVar6 = (ulonglong)((uint)param_5 / 3);
    do {
      pvVar3 = ThreadLocalStoragePointer;
      pvVar2 = (void *)(longlong)(int)puVar7[-2];
      lVar4 = (longlong)(int)puVar7[-1];
      lVar5 = (longlong)(int)*puVar7;
      if (((puVar7[-2] < param_3) && (puVar7[-1] < param_3)) && (*puVar7 < param_3)) {
        fVar11 = *(float *)(param_2 + 4 + lVar5 * 0x30) -
                 *(float *)(param_2 + 4 + (longlong)pvVar2 * 0x30);
        fVar13 = *(float *)(param_2 + 0x28 + lVar5 * 0x30) -
                 *(float *)(param_2 + 0x28 + (longlong)pvVar2 * 0x30);
        fVar16 = *(float *)(param_2 + 0x2c + lVar5 * 0x30) -
                 *(float *)(param_2 + 0x2c + (longlong)pvVar2 * 0x30);
        fVar10 = *(float *)(param_2 + 0x28 + lVar4 * 0x30) -
                 *(float *)(param_2 + 0x28 + (longlong)pvVar2 * 0x30);
        fVar14 = *(float *)(param_2 + lVar5 * 0x30) - *(float *)(param_2 + (longlong)pvVar2 * 0x30);
        fVar18 = *(float *)(param_2 + lVar4 * 0x30) - *(float *)(param_2 + (longlong)pvVar2 * 0x30);
        fVar20 = *(float *)(param_2 + 4 + lVar4 * 0x30) -
                 *(float *)(param_2 + 4 + (longlong)pvVar2 * 0x30);
        fVar22 = *(float *)(param_2 + 8 + lVar4 * 0x30) -
                 *(float *)(param_2 + 8 + (longlong)pvVar2 * 0x30);
        fVar23 = *(float *)(param_2 + 8 + lVar5 * 0x30) -
                 *(float *)(param_2 + 8 + (longlong)pvVar2 * 0x30);
        fVar12 = *(float *)(param_2 + 0x2c + lVar4 * 0x30) -
                 *(float *)(param_2 + 0x2c + (longlong)pvVar2 * 0x30);
        fVar9 = fVar16 * fVar10 - fVar13 * fVar12;
        if (fVar9 == 0.0) {
          fVar9 = 1.0;
          *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x30) =
               *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x30) + 1;
        }
        else {
          fVar9 = 1.0 / fVar9;
          pvVar3 = pvVar2;
        }
        pvVar1 = ThreadLocalStoragePointer;
        fVar15 = (fVar18 * fVar16 - fVar14 * fVar12) * fVar9;
        param_5 = (fVar14 * fVar10 - fVar18 * fVar13) * fVar9;
        local_f8 = (fVar23 * fVar10 - fVar22 * fVar13) * fVar9;
        local_res8 = (fVar11 * fVar10 - fVar20 * fVar13) * fVar9;
        fVar10 = (fVar20 * fVar16 - fVar11 * fVar12) * fVar9;
        fVar9 = (fVar22 * fVar16 - fVar23 * fVar12) * fVar9;
        if (((fVar15 == 0.0) && (fVar10 == 0.0)) && (fVar9 == 0.0)) {
          fVar15 = 0.99973875;
          fVar10 = 0.020444555;
          fVar9 = 0.010222278;
          *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x2c) =
               *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x2c) + 1;
          pvVar3 = pvVar1;
        }
        pvVar1 = ThreadLocalStoragePointer;
        if (((param_5 == 0.0) && (local_res8 == 0.0)) && (local_f8 == 0.0)) {
          param_5 = 0.020444555;
          local_res8 = 0.99973875;
          local_f8 = 0.010222278;
          *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x2c) =
               *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x2c) + 1;
          pvVar3 = pvVar1;
        }
        fVar11 = *(float *)(param_2 + 0x10 + (longlong)pvVar2 * 0x30);
        fVar12 = *(float *)(param_2 + 0x14 + (longlong)pvVar2 * 0x30);
        fVar13 = fVar10 * fVar11 + fVar15 * *(float *)(param_2 + 0xc + (longlong)pvVar2 * 0x30) +
                 fVar9 * fVar12;
        fVar18 = fVar15 - fVar13 * *(float *)(param_2 + 0xc + (longlong)pvVar2 * 0x30);
        fVar14 = fVar9 - fVar13 * fVar12;
        fVar16 = fVar10 - fVar13 * fVar11;
        fVar13 = fVar16 * fVar16 + fVar18 * fVar18 + fVar14 * fVar14;
        if (0.0 < fVar13) {
          if (fVar13 < 0.0) {
            pvVar3 = (void *)FUN_1405eeca0(fVar13);
            fVar13 = extraout_XMM0_Da;
          }
          else {
            fVar13 = SQRT(fVar13);
          }
          fVar13 = 1.0 / fVar13;
          fVar14 = fVar13 * fVar14;
          fVar16 = fVar13 * fVar16;
          fVar18 = fVar13 * fVar18;
        }
        fVar13 = *(float *)(param_2 + 0x14 + lVar4 * 0x30);
        fVar20 = *(float *)(param_2 + 0xc + lVar4 * 0x30);
        fVar22 = *(float *)(param_2 + 0x10 + lVar4 * 0x30);
        fVar23 = fVar10 * fVar22 + fVar15 * fVar20 + fVar9 * fVar13;
        fVar17 = fVar15 - fVar23 * fVar20;
        fVar21 = fVar9 - fVar23 * fVar13;
        fVar19 = fVar10 - fVar23 * fVar22;
        fVar23 = fVar19 * fVar19 + fVar17 * fVar17 + fVar21 * fVar21;
        if (0.0 < fVar23) {
          if (fVar23 < 0.0) {
            pvVar3 = (void *)FUN_1405eeca0(fVar23);
            fVar23 = extraout_XMM0_Da_00;
          }
          else {
            fVar23 = SQRT(fVar23);
          }
          fVar23 = 1.0 / fVar23;
          fVar21 = fVar21 * fVar23;
          fVar19 = fVar19 * fVar23;
          fVar17 = fVar17 * fVar23;
        }
        fVar23 = fVar10 * *(float *)(param_2 + 0x10 + lVar5 * 0x30) +
                 fVar15 * *(float *)(param_2 + 0xc + lVar5 * 0x30) +
                 fVar9 * *(float *)(param_2 + 0x14 + lVar5 * 0x30);
        fVar15 = fVar15 - fVar23 * *(float *)(param_2 + 0xc + lVar5 * 0x30);
        fVar9 = fVar9 - fVar23 * *(float *)(param_2 + 0x14 + lVar5 * 0x30);
        fVar10 = fVar10 - fVar23 * *(float *)(param_2 + 0x10 + lVar5 * 0x30);
        fVar23 = fVar10 * fVar10 + fVar15 * fVar15 + fVar9 * fVar9;
        if (0.0 < fVar23) {
          if (fVar23 < 0.0) {
            pvVar3 = (void *)FUN_1405eeca0(fVar23);
            fVar23 = extraout_XMM0_Da_01;
          }
          else {
            fVar23 = SQRT(fVar23);
          }
          fVar23 = 1.0 / fVar23;
          fVar9 = fVar9 * fVar23;
          fVar10 = fVar10 * fVar23;
          fVar15 = fVar15 * fVar23;
        }
        fVar23 = local_res8 * *(float *)(param_2 + 0x10 + (longlong)pvVar2 * 0x30) +
                 param_5 * *(float *)(param_2 + 0xc + (longlong)pvVar2 * 0x30) +
                 local_f8 * *(float *)(param_2 + 0x14 + (longlong)pvVar2 * 0x30);
        local_ec = param_5 - *(float *)(param_2 + 0xc + (longlong)pvVar2 * 0x30) * fVar23;
        local_e4 = local_res8 - *(float *)(param_2 + 0x10 + (longlong)pvVar2 * 0x30) * fVar23;
        local_e0 = local_f8 - *(float *)(param_2 + 0x14 + (longlong)pvVar2 * 0x30) * fVar23;
        fVar23 = local_e4 * local_e4 + local_ec * local_ec + local_e0 * local_e0;
        if (0.0 < fVar23) {
          if (fVar23 < 0.0) {
            pvVar3 = (void *)FUN_1405eeca0(fVar23);
            fVar23 = extraout_XMM0_Da_02;
          }
          else {
            fVar23 = SQRT(fVar23);
          }
          fVar23 = 1.0 / fVar23;
          local_e0 = local_e0 * fVar23;
          local_e4 = local_e4 * fVar23;
          local_ec = local_ec * fVar23;
        }
        fVar23 = local_res8 * fVar22 + param_5 * fVar20 + local_f8 * fVar13;
        local_e8 = param_5 - fVar20 * fVar23;
        local_f4 = local_res8 - fVar22 * fVar23;
        local_f0 = local_f8 - fVar13 * fVar23;
        fVar13 = local_f4 * local_f4 + local_e8 * local_e8 + local_f0 * local_f0;
        if (0.0 < fVar13) {
          if (fVar13 < 0.0) {
            pvVar3 = (void *)FUN_1405eeca0(fVar13);
            fVar13 = extraout_XMM0_Da_03;
          }
          else {
            fVar13 = SQRT(fVar13);
          }
          fVar13 = 1.0 / fVar13;
          local_f0 = local_f0 * fVar13;
          local_f4 = local_f4 * fVar13;
          local_e8 = local_e8 * fVar13;
        }
        fVar13 = local_res8 * *(float *)(param_2 + 0x10 + lVar5 * 0x30) +
                 param_5 * *(float *)(param_2 + 0xc + lVar5 * 0x30) +
                 local_f8 * *(float *)(param_2 + 0x14 + lVar5 * 0x30);
        param_5 = param_5 - fVar13 * *(float *)(param_2 + 0xc + lVar5 * 0x30);
        local_f8 = local_f8 - fVar13 * *(float *)(param_2 + 0x14 + lVar5 * 0x30);
        local_res8 = local_res8 - fVar13 * *(float *)(param_2 + 0x10 + lVar5 * 0x30);
        fVar13 = local_res8 * local_res8 + param_5 * param_5 + local_f8 * local_f8;
        if (0.0 < fVar13) {
          if (fVar13 < 0.0) {
            pvVar3 = (void *)FUN_1405eeca0(fVar13);
            fVar13 = extraout_XMM0_Da_04;
          }
          else {
            fVar13 = SQRT(fVar13);
          }
          fVar13 = 1.0 / fVar13;
          local_f8 = local_f8 * fVar13;
          local_res8 = local_res8 * fVar13;
          param_5 = param_5 * fVar13;
        }
        fVar13 = *(float *)(param_2 + 0x14 + (longlong)pvVar2 * 0x30);
        fVar20 = *(float *)(param_2 + 0xc + (longlong)pvVar2 * 0x30);
        fVar22 = fVar14 * *(float *)(param_2 + 0x10 + (longlong)pvVar2 * 0x30) - fVar13 * fVar16;
        fVar23 = fVar13 * fVar18 - fVar20 * fVar14;
        fVar20 = fVar20 * fVar16 - fVar18 * *(float *)(param_2 + 0x10 + (longlong)pvVar2 * 0x30);
        if (((fVar22 == 0.0) && (fVar23 == 0.0)) && (fVar20 == 0.0)) {
          fVar18 = *(float *)(param_2 + 0xc + (longlong)pvVar2 * 0x30) + 0.15;
          fVar14 = fVar13 + 0.84;
          fVar22 = *(float *)(param_2 + 0x10 + (longlong)pvVar2 * 0x30);
          fVar16 = fVar22 + 0.32;
          fVar20 = fVar16 * fVar16 + fVar18 * fVar18 + fVar14 * fVar14;
          if (0.0 < fVar20) {
            if (fVar20 < 0.0) {
              fVar20 = (float)FUN_1405eeca0(fVar20);
            }
            else {
              fVar20 = SQRT(fVar20);
              fVar11 = fVar22;
              fVar12 = fVar13;
            }
            fVar20 = 1.0 / fVar20;
            fVar16 = fVar20 * fVar16;
            fVar14 = fVar20 * fVar14;
            fVar18 = fVar20 * fVar18;
            fVar22 = fVar11;
            fVar13 = fVar12;
          }
          pvVar3 = ThreadLocalStoragePointer;
          fVar20 = fVar16 * *(float *)(param_2 + 0xc + (longlong)pvVar2 * 0x30) - fVar18 * fVar22;
          *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x28) =
               *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x28) + 1;
          fVar22 = fVar14 * fVar22 - fVar16 * fVar13;
          fVar23 = fVar18 * fVar13 - fVar14 * *(float *)(param_2 + 0xc + (longlong)pvVar2 * 0x30);
        }
        fVar11 = fVar22 * local_ec + fVar23 * local_e4 + fVar20 * local_e0;
        if (fVar11 <= 0.0) {
          if (0.0 <= fVar11) {
            uVar8 = 0;
          }
          else {
            uVar8 = 0xbf800000;
          }
        }
        else {
          uVar8 = 0x3f800000;
        }
        *(float *)(param_2 + 0x18 + (longlong)pvVar2 * 0x30) = fVar18;
        *(float *)(param_2 + 0x1c + (longlong)pvVar2 * 0x30) = fVar16;
        *(float *)(param_2 + 0x20 + (longlong)pvVar2 * 0x30) = fVar14;
        *(undefined4 *)(param_2 + 0x24 + (longlong)pvVar2 * 0x30) = uVar8;
        if (*(float *)(param_2 + 0x24 + (longlong)pvVar2 * 0x30) == 0.0) {
          *(undefined4 *)(param_2 + 0x24 + (longlong)pvVar2 * 0x30) = 0x3f800000;
        }
        fVar11 = *(float *)(param_2 + 0x14 + lVar4 * 0x30);
        fVar12 = *(float *)(param_2 + 0x10 + lVar4 * 0x30);
        fVar13 = *(float *)(param_2 + 0xc + lVar4 * 0x30);
        fVar14 = fVar21 * fVar12 - fVar19 * fVar11;
        fVar18 = fVar17 * fVar11 - fVar13 * fVar21;
        fVar16 = fVar13 * fVar19 - fVar17 * fVar12;
        if (((fVar14 == 0.0) && (fVar18 == 0.0)) && (fVar16 == 0.0)) {
          fVar17 = fVar13 + 0.15;
          fVar19 = fVar12 + 0.32;
          fVar21 = fVar11 + 0.84;
          fVar14 = fVar19 * fVar19 + fVar17 * fVar17 + fVar21 * fVar21;
          if (0.0 < fVar14) {
            if (fVar14 < 0.0) {
              fVar14 = (float)FUN_1405eeca0(fVar14);
            }
            else {
              fVar14 = SQRT(fVar14);
            }
            fVar14 = 1.0 / fVar14;
            fVar19 = fVar14 * fVar19;
            fVar21 = fVar14 * fVar21;
            fVar17 = fVar14 * fVar17;
          }
          pvVar3 = ThreadLocalStoragePointer;
          fVar16 = fVar19 * fVar13 - fVar17 * fVar12;
          *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x28) =
               *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x28) + 1;
          fVar14 = fVar21 * fVar12 - fVar19 * fVar11;
          fVar18 = fVar17 * fVar11 - fVar21 * fVar13;
        }
        fVar11 = fVar14 * local_e8 + fVar18 * local_f4 + fVar16 * local_f0;
        if (fVar11 <= 0.0) {
          if (0.0 <= fVar11) {
            uVar8 = 0;
          }
          else {
            uVar8 = 0xbf800000;
          }
        }
        else {
          uVar8 = 0x3f800000;
        }
        *(float *)(param_2 + 0x18 + lVar4 * 0x30) = fVar17;
        *(float *)(param_2 + 0x1c + lVar4 * 0x30) = fVar19;
        *(float *)(param_2 + 0x20 + lVar4 * 0x30) = fVar21;
        *(undefined4 *)(param_2 + 0x24 + lVar4 * 0x30) = uVar8;
        if (*(float *)(param_2 + 0x24 + lVar4 * 0x30) == 0.0) {
          *(undefined4 *)(param_2 + 0x24 + lVar4 * 0x30) = 0x3f800000;
        }
        fVar11 = *(float *)(param_2 + 0x14 + lVar5 * 0x30);
        fVar12 = *(float *)(param_2 + 0x10 + lVar5 * 0x30);
        fVar13 = *(float *)(param_2 + 0xc + lVar5 * 0x30);
        fVar14 = fVar12 * fVar9 - fVar11 * fVar10;
        fVar18 = fVar11 * fVar15 - fVar13 * fVar9;
        fVar16 = fVar13 * fVar10 - fVar12 * fVar15;
        if (((fVar14 == 0.0) && (fVar18 == 0.0)) && (fVar16 == 0.0)) {
          fVar15 = fVar13 + 0.15;
          fVar10 = fVar12 + 0.32;
          fVar9 = fVar11 + 0.84;
          fVar14 = fVar10 * fVar10 + fVar15 * fVar15 + fVar9 * fVar9;
          if (0.0 < fVar14) {
            if (fVar14 < 0.0) {
              fVar14 = (float)FUN_1405eeca0(fVar14);
            }
            else {
              fVar14 = SQRT(fVar14);
            }
            fVar14 = 1.0 / fVar14;
            fVar10 = fVar14 * fVar10;
            fVar9 = fVar14 * fVar9;
            fVar15 = fVar14 * fVar15;
          }
          pvVar3 = ThreadLocalStoragePointer;
          fVar16 = fVar10 * fVar13 - fVar15 * fVar12;
          *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x28) =
               *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x28) + 1;
          fVar14 = fVar9 * fVar12 - fVar10 * fVar11;
          fVar18 = fVar15 * fVar11 - fVar9 * fVar13;
        }
        fVar11 = fVar14 * param_5 + fVar18 * local_res8 + fVar16 * local_f8;
        if (fVar11 <= 0.0) {
          if (0.0 <= fVar11) {
            uVar8 = 0;
          }
          else {
            uVar8 = 0xbf800000;
          }
        }
        else {
          uVar8 = 0x3f800000;
        }
        *(float *)(param_2 + 0x18 + lVar5 * 0x30) = fVar15;
        *(float *)(param_2 + 0x1c + lVar5 * 0x30) = fVar10;
        *(float *)(param_2 + 0x20 + lVar5 * 0x30) = fVar9;
        *(undefined4 *)(param_2 + 0x24 + lVar5 * 0x30) = uVar8;
        if (*(float *)(param_2 + 0x24 + lVar5 * 0x30) == 0.0) {
          *(undefined4 *)(param_2 + 0x24 + lVar5 * 0x30) = 0x3f800000;
        }
      }
      else {
        *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x34) =
             *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x34) + 1;
      }
      puVar7 = puVar7 + 3;
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return pvVar3;
}



/* 1402ab9e0  std::basic_istream<char,std::char_traits<char>_>::basic_istream<char,std::char_traits<char>_>_Constructor_or_Destructor  size=9858 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 9858 bytes, 2122 instrs, 245 branches; api: FUN_14014aa00,
   EnterCriticalSection (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: "Loading mesh
   "%s" " "seMesh::LoadOBJ(): Error opening the file "%s" " "========= PARSING OBJ ========= " "vt
   %f %f" "vn %f %f %f" "v %f %f %f"; callers: 1, callees: 44 */

undefined4
std::basic_istream<char,std::char_traits<char>_>::
basic_istream<char,std::char_traits<char>_>_Constructor_or_Destructor
          (longlong param_1,undefined8 *param_2,ulonglong *param_3,undefined8 *param_4)

{
  size_t sVar1;
  bool bVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  uint uVar5;
  ulonglong *puVar6;
  bool bVar7;
  int *piVar8;
  char cVar9;
  int iVar10;
  int iVar11;
  longlong *plVar12;
  longlong lVar13;
  longlong lVar14;
  undefined8 uVar15;
  undefined4 *puVar16;
  int iVar17;
  int iVar18;
  char *pcVar19;
  undefined8 *puVar20;
  undefined8 *puVar21;
  longlong lVar22;
  ulonglong *puVar23;
  undefined8 ******ppppppuVar24;
  undefined4 uVar25;
  ulonglong uVar26;
  ulonglong uVar27;
  ulonglong *puVar28;
  undefined8 ******ppppppuVar29;
  int *piVar30;
  ulonglong uVar31;
  undefined8 *puVar32;
  longlong lVar33;
  int iVar34;
  int iVar35;
  uint uVar36;
  undefined4 extraout_XMM0_Da;
  float fVar37;
  float fVar38;
  float fVar39;
  float fVar40;
  float fVar41;
  float fVar42;
  undefined1 auStackY_1588 [32];
  char local_1558;
  undefined8 local_1550;
  float local_1548;
  uint local_1540;
  int local_153c;
  int local_1538;
  int local_1534;
  longlong local_1530;
  undefined8 *puStack_1528;
  undefined8 *local_1520;
  undefined8 local_1518;
  longlong local_1510;
  ulonglong *local_1508;
  int local_1500;
  int local_14fc;
  int local_14f8;
  int local_14f0;
  longlong local_14e8;
  int *local_14e0;
  int *piStack_14d8;
  int *local_14d0;
  char *local_14c8;
  longlong local_14c0;
  longlong lStack_14b8;
  longlong local_14b0;
  longlong local_14a8;
  ulonglong local_14a0;
  ulonglong *local_1498;
  longlong local_1490;
  undefined8 *puStack_1488;
  undefined8 *local_1480;
  longlong local_1478;
  undefined8 *puStack_1470;
  undefined8 *local_1468;
  longlong local_1460;
  undefined8 *puStack_1458;
  undefined8 *local_1450;
  longlong local_1448;
  longlong local_1440;
  longlong local_1438;
  undefined8 *local_1430;
  ulonglong local_1428;
  longlong local_1420;
  longlong lStack_1418;
  char *local_1410;
  ulonglong uStack_1408;
  ulonglong local_1400;
  ulonglong local_13f8;
  int iStack_13ec;
  longlong local_13e8 [2];
  basic_filebuf<char,std::char_traits<char>_> local_13d8 [20];
  ios_base_vftable *local_1338 [11];
  int iStack_12dc;
  longlong local_12d8 [2];
  basic_filebuf<char,std::char_traits<char>_> local_12c8 [20];
  ios_base_vftable *local_1228 [12];
  undefined8 local_11c8;
  longlong lStack_11c0;
  char *local_11b8;
  ulonglong uStack_11b0;
  undefined4 local_11a8;
  undefined4 uStack_11a4;
  undefined4 uStack_11a0;
  undefined4 uStack_119c;
  undefined8 local_1198;
  ulonglong uStack_1190;
  int local_1188;
  undefined4 uStack_1184;
  undefined8 uStack_1180;
  undefined8 local_1178;
  undefined8 uStack_1170;
  undefined8 local_1168;
  undefined1 local_1160 [32];
  int local_1140;
  undefined8 local_113c;
  undefined8 uStack_1134;
  undefined8 local_112c;
  undefined8 uStack_1124;
  int local_1118;
  undefined4 uStack_1114;
  undefined8 uStack_1110;
  undefined8 local_1108;
  undefined8 uStack_1100;
  undefined8 local_10f8;
  undefined8 local_10e8;
  undefined8 uStack_10e0;
  undefined8 local_10d8;
  undefined8 uStack_10d0;
  undefined8 local_10c8;
  undefined8 uStack_10c0;
  undefined8 local_10b8;
  undefined8 uStack_10b0;
  undefined8 local_10a8;
  undefined8 uStack_10a0;
  undefined8 local_1098;
  undefined8 uStack_1090;
  undefined8 local_1088;
  undefined8 uStack_1080;
  undefined8 local_1078;
  undefined8 uStack_1070;
  undefined8 local_1068;
  undefined8 uStack_1060;
  undefined8 local_1058;
  undefined8 uStack_1050;
  undefined8 local_1048;
  undefined8 uStack_1040;
  undefined8 local_1038;
  undefined8 uStack_1030;
  undefined4 local_1028;
  undefined8 local_1024;
  undefined8 local_101c;
  undefined4 local_1014;
  undefined8 local_1010;
  undefined8 local_1008;
  undefined8 uStack_1000;
  undefined8 local_ff8;
  undefined4 local_ff0;
  undefined8 local_fec;
  undefined4 local_fe4;
  undefined8 local_fe0;
  undefined4 local_fd8;
  undefined8 ******local_fc8 [2];
  size_t local_fb8;
  ulonglong local_fb0;
  undefined1 local_fa8 [56];
  undefined1 local_f70 [56];
  undefined1 local_f38 [56];
  undefined1 local_f00 [56];
  undefined1 local_ec8 [56];
  undefined1 local_e90 [56];
  undefined1 local_e58 [32];
  uint local_e38;
  undefined4 local_e34;
  undefined1 local_e20 [56];
  undefined1 local_de8 [40];
  undefined8 *****local_dc0;
  undefined4 local_db8;
  undefined8 *****local_da8;
  undefined4 local_da0;
  undefined8 local_d9c;
  undefined4 local_d94;
  undefined4 local_d84;
  char local_908 [16];
  undefined2 local_8f8;
  undefined1 local_8f6;
  char local_8f0 [16];
  undefined8 local_8e0;
  char local_8d8 [1024];
  char local_4d8 [1024];
  ulonglong local_d8;
  undefined8 local_48;
  
  local_48 = 0x1402ab9ff;
  local_d8 = DAT_140759980 ^ (ulonglong)auStackY_1588;
  puVar21 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar21 = (undefined8 *)*param_2;
  }
  local_14e8 = param_1;
  local_1498 = param_3;
  local_1430 = param_4;
  FUN_14029d890("Loading mesh \"%s\"\n",puVar21);
  puVar21 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar21 = (undefined8 *)*param_2;
  }
  FUN_140043e20(local_12d8,puVar21);
  if ((*(byte *)((longlong)&local_12c8[0].vftablePtr + (longlong)*(int *)(local_12d8[0] + 4)) & 6)
      != 0) {
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_14029dca0("seMesh::LoadOBJ(): Error opening the file \"%s\"\n",param_2);
    uVar25 = 1;
                    /* inlined constructor or destructor (approx location) for std::ios_base */
                    /* inlined constructor or destructor (approx location) for
                       std::basic_ifstream<char,std::char_traits<char>_> */
                    /* inlined constructor or destructor (approx location) for
                       std::basic_istream<char,std::char_traits<char>_> */
    goto LAB_1402aded4;
  }
  local_1538 = 0;
  iVar18 = 0;
  local_14f0 = 0;
  local_1500 = 0;
  local_14fc = 0;
  local_14f8 = 0;
  FUN_14029d890("========= PARSING OBJ =========\n");
  local_1460 = 0;
  puStack_1458 = (undefined8 *)0x0;
  local_1450 = (undefined8 *)0x0;
  local_1478 = 0;
  puStack_1470 = (undefined8 *)0x0;
  local_1468 = (undefined8 *)0x0;
  local_1490 = 0;
  puStack_1488 = (undefined8 *)0x0;
  local_1480 = (undefined8 *)0x0;
  local_14e0 = (int *)0x0;
  piStack_14d8 = (int *)0x0;
  local_14d0 = (int *)0x0;
  local_1530 = 0;
  puStack_1528 = (undefined8 *)0x0;
  local_1520 = (undefined8 *)0x0;
  lStack_1418 = 0;
  local_14c8 = (char *)0x0;
  local_1410 = (char *)0x0;
  uVar26 = 0xf;
  local_14a0 = 0xf;
  uStack_1408 = 0xf;
  local_1420 = 0;
  local_1550 = 0;
  local_1548 = 0.0;
  local_1518 = 0;
  fVar38 = -1e+38;
  fVar37 = -1e+38;
  fVar39 = -1e+38;
  fVar40 = 1e+38;
  fVar41 = 1e+38;
  fVar42 = 1e+38;
  iVar35 = 0;
  uStack_1134 = 0;
  local_112c = 0;
  uStack_1124 = 0xf;
  local_113c = 0;
  iVar17 = 0;
  local_153c = 0;
  FUN_140045df0(&local_14e0,0,&local_1140);
  piVar30 = local_14e0;
  *local_14e0 = 0;
  local_1188 = 0;
  local_1118 = 0;
  plVar12 = (longlong *)FUN_140044e10(local_12d8,local_8f0 + 0x18);
  if ((*(byte *)((longlong)*(int *)(*plVar12 + 4) + 0x10 + (longlong)plVar12) & 6) == 0) {
    do {
      pcVar19 = (char *)0xffffffffffffffff;
      iVar35 = iVar35 + 1;
      lVar22 = -1;
      do {
        lVar13 = lVar22 + 1;
        lVar14 = lVar22 + 0x19;
        lVar22 = lVar13;
      } while (local_8f0[lVar14] != '\0');
      iVar11 = iVar17;
      if (((int)lVar13 != 0) && (local_8d8[0] != '#')) {
        if (local_8d8[0] == 'f') {
          cVar9 = FUN_1402ae0c0(0,local_8f0 + 0x18,&local_1188);
          if (cVar9 == '\0') {
            iVar17 = iVar18 + 1;
            bVar2 = iVar18 < 0x32;
            iVar18 = iVar17;
            if (bVar2) {
              FUN_14029dca0("Invalid face format (line %d)\n",iVar35);
            }
          }
          else if (local_1558 == '\0') {
            if (puStack_1528 == local_1520) {
              FUN_14002f000(&local_1530,puStack_1528,&local_1188);
              *piVar30 = *piVar30 + 1;
            }
            else {
              *puStack_1528 = CONCAT44(uStack_1184,local_1188);
              puStack_1528[1] = uStack_1180;
              puStack_1528[2] = local_1178;
              puStack_1528[3] = uStack_1170;
              puStack_1528[4] = local_1168;
              puStack_1528 = puStack_1528 + 5;
              *piVar30 = *piVar30 + 1;
            }
          }
          else {
            if (puStack_1528 == local_1520) {
              FUN_14002f000(&local_1530,puStack_1528,&local_1188);
            }
            else {
              *puStack_1528 = CONCAT44(uStack_1184,local_1188);
              puStack_1528[1] = uStack_1180;
              puStack_1528[2] = local_1178;
              puStack_1528[3] = uStack_1170;
              puStack_1528[4] = local_1168;
              puStack_1528 = puStack_1528 + 5;
            }
            if (puStack_1528 == local_1520) {
              FUN_14002f000(&local_1530,puStack_1528,&local_1118);
              *piVar30 = *piVar30 + 2;
            }
            else {
              *puStack_1528 = CONCAT44(uStack_1114,local_1118);
              puStack_1528[1] = uStack_1110;
              puStack_1528[2] = local_1108;
              puStack_1528[3] = uStack_1100;
              puStack_1528[4] = local_10f8;
              puStack_1528 = puStack_1528 + 5;
              *piVar30 = *piVar30 + 2;
            }
          }
        }
        else if (local_8d8[0] == 'm') {
          iVar17 = FUN_14002aa90(local_8f0 + 0x18,"mtllib %s",local_4d8);
          if (iVar17 != 0) {
            local_11c8 = 0;
            lStack_11c0 = 0;
            do {
              pcVar19 = pcVar19 + 1;
            } while (local_4d8[(longlong)pcVar19] != '\0');
            if ((char *)0x7fffffffffffffff < pcVar19) {
LAB_1402adfcb:
              lStack_11c0 = 0;
              local_11c8 = 0;
                    /* WARNING: Subroutine does not return */
              FUN_14001ac60();
            }
            if (pcVar19 < (char *)0x10) {
              uStack_11b0 = 0xf;
              local_11b8 = pcVar19;
              FUN_1405f3b80(&local_11c8,local_4d8);
              *(char *)((longlong)&local_11c8 + (longlong)pcVar19) = '\0';
            }
            else {
              uVar26 = (ulonglong)pcVar19 | 0xf;
              if (uVar26 < 0x8000000000000000) {
                if (uVar26 < 0x16) {
                  uVar26 = 0x16;
                }
              }
              else {
                uVar26 = 0x7fffffffffffffff;
              }
              lVar22 = FUN_14001ae20(uVar26 + 1);
              local_11c8 = lVar22;
              local_11b8 = pcVar19;
              uStack_11b0 = uVar26;
              FUN_1405f3b80(lVar22,local_4d8);
              pcVar19[lVar22] = '\0';
              uVar26 = local_14a0;
            }
            if (0xf < uVar26) {
              if ((0xfff < uVar26 + 1) &&
                 (0x1f < (local_1420 - *(longlong *)(local_1420 + -8)) - 8U)) {
LAB_1402adfb2:
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_1420 = local_11c8;
            lStack_1418 = lStack_11c0;
            local_1410 = local_11b8;
            uStack_1408 = uStack_11b0;
            local_14a0 = uStack_11b0;
            uVar26 = uStack_11b0;
          }
        }
        else if (local_8d8[0] == 'u') {
          iVar10 = FUN_14002aa90(local_8f0 + 0x18,"usemtl %s",local_4d8);
          if (iVar10 != 0) {
            if (iVar17 != 0) {
              if (piStack_14d8 == local_14d0) {
                FUN_140045df0(&local_14e0,piStack_14d8,&local_1140);
              }
              else {
                *piStack_14d8 = local_1140;
                FUN_14001a730(piStack_14d8 + 1,&local_113c);
                piStack_14d8 = piStack_14d8 + 9;
              }
              piVar30 = local_14e0 + (longlong)iVar17 * 9;
            }
            local_11c8 = 0;
            lStack_11c0 = 0;
            do {
              pcVar19 = pcVar19 + 1;
            } while (local_4d8[(longlong)pcVar19] != '\0');
            if ((char *)0x7fffffffffffffff < pcVar19) goto LAB_1402adfcb;
            if (pcVar19 < (char *)0x10) {
              uStack_11b0 = 0xf;
              local_11b8 = pcVar19;
              FUN_1405f3b80(&local_11c8,local_4d8);
              *(char *)((longlong)&local_11c8 + (longlong)pcVar19) = '\0';
            }
            else {
              uVar26 = (ulonglong)pcVar19 | 0xf;
              if (uVar26 < 0x8000000000000000) {
                if (uVar26 < 0x16) {
                  uVar26 = 0x16;
                }
              }
              else {
                uVar26 = 0x7fffffffffffffff;
              }
              lVar22 = FUN_14001ae20(uVar26 + 1);
              local_11c8 = lVar22;
              local_11b8 = pcVar19;
              uStack_11b0 = uVar26;
              FUN_1405f3b80(lVar22,local_4d8);
              pcVar19[lVar22] = '\0';
              uVar26 = local_14a0;
            }
            FUN_14001b050(piVar30 + 1,&local_11c8);
            if (0xf < uStack_11b0) {
              if ((0xfff < uStack_11b0 + 1) &&
                 (0x1f < (local_11c8 - *(longlong *)(local_11c8 + -8)) - 8U)) goto LAB_1402adfb2;
              thunk_FUN_14014aa00();
            }
            *piVar30 = 0;
            local_153c = iVar17 + 1;
            iVar11 = local_153c;
            local_1188 = iVar17;
            local_1118 = iVar17;
          }
        }
        else if (local_8d8[0] == 'v') {
          if (local_8d8[1] == ' ') {
            FUN_14002aa90(local_8f0 + 0x18,"v %f %f %f",&local_1550);
            if (puStack_1458 == local_1450) {
              FUN_140046010(&local_1460,puStack_1458,&local_1550);
            }
            else {
              *puStack_1458 = local_1550;
              *(float *)(puStack_1458 + 1) = local_1548;
              puStack_1458 = (undefined8 *)((longlong)puStack_1458 + 0xc);
            }
            if (fVar38 <= (float)local_1550) {
              fVar38 = (float)local_1550;
            }
            if (fVar37 <= local_1550._4_4_) {
              fVar37 = local_1550._4_4_;
            }
            if (fVar39 <= local_1548) {
              fVar39 = local_1548;
            }
            if ((float)local_1550 <= fVar40) {
              fVar40 = (float)local_1550;
            }
            if (local_1550._4_4_ <= fVar41) {
              fVar41 = local_1550._4_4_;
            }
            if (local_1548 <= fVar42) {
              fVar42 = local_1548;
            }
          }
          else if (local_8d8[1] == 'n') {
            FUN_14002aa90(local_8f0 + 0x18,"vn %f %f %f",&local_1550);
            if (puStack_1488 == local_1480) {
              FUN_140046010(&local_1490,puStack_1488,&local_1550);
            }
            else {
              *puStack_1488 = local_1550;
              *(float *)(puStack_1488 + 1) = local_1548;
              puStack_1488 = (undefined8 *)((longlong)puStack_1488 + 0xc);
            }
          }
          else if (local_8d8[1] == 't') {
            FUN_14002aa90(local_8f0 + 0x18,"vt %f %f",&local_1518);
            local_1518 = CONCAT44(1.0 - local_1518._4_4_,(undefined4)local_1518);
            if (puStack_1470 == local_1468) {
              FUN_14002ff00(&local_1478,puStack_1470,&local_1518);
            }
            else {
              *puStack_1470 = local_1518;
              puStack_1470 = puStack_1470 + 1;
            }
          }
        }
      }
      iVar17 = iVar11;
      plVar12 = (longlong *)FUN_140044e10(local_12d8,local_8f0 + 0x18);
    } while ((*(byte *)((longlong)*(int *)(*plVar12 + 4) + 0x10 + (longlong)plVar12) & 6) == 0);
    local_14c8 = local_1410;
  }
  FUN_140043d80(local_12d8);
  FUN_14029d890("Mat groups: %d\n",iVar17);
  lVar22 = ((longlong)puStack_1458 - local_1460) / 6 + ((longlong)puStack_1458 - local_1460 >> 0x3f)
  ;
  local_13f8 = (lVar22 >> 1) - (lVar22 >> 0x3f);
  uVar31 = (longlong)puStack_1470 - local_1478 >> 3;
  lVar22 = ((longlong)puStack_1488 - local_1490) / 6 + ((longlong)puStack_1488 - local_1490 >> 0x3f)
  ;
  uVar27 = (lVar22 >> 1) - (lVar22 >> 0x3f);
  uVar26 = ((longlong)puStack_1528 - local_1530) / 0x28;
  iVar18 = (int)local_13f8;
  local_1428 = uVar31;
  local_1400 = uVar27;
  FUN_14029d890("Vertices  : %d\n",local_13f8 & 0xffffffff);
  FUN_14029d890("Tex coords: %d\n",uVar31 & 0xffffffff);
  FUN_14029d890("Normals   : %d\n",uVar27 & 0xffffffff);
  FUN_14029d890("Faces     : %d\n",uVar26 & 0xffffffff);
  uVar25 = 1;
  if (iVar18 == 0) {
    FUN_14029dca0("No vertices found in obj file\n");
    pcVar19 = "====== PARSING INCOMPLETE =====\n\n";
LAB_1402ac90c:
    FUN_14029d890(pcVar19);
  }
  else {
    if (iVar17 == 0) {
      FUN_14029dfe0("No material groups found in obj file\n");
      iVar17 = 1;
      local_153c = 1;
    }
    lVar22 = local_14e8;
    *(int *)(local_14e8 + 0x44) = iVar17;
    uVar31 = (ulonglong)iVar17;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar31;
    uVar27 = SUB168(ZEXT816(0x58) * auVar3,0);
    if (SUB168(ZEXT816(0x58) * auVar3,8) != 0) {
      uVar27 = 0xffffffffffffffff;
    }
    lVar14 = uVar27 + 8;
    if (0xfffffffffffffff7 < uVar27) {
      lVar14 = -1;
    }
    local_1508 = (ulonglong *)FUN_1400ca748(lVar14);
    if (local_1508 == (ulonglong *)0x0) {
      puVar28 = (ulonglong *)0x0;
    }
    else {
      *local_1508 = uVar31;
      puVar28 = local_1508 + 1;
      _eh_vector_constructor_iterator_
                (puVar28,0x58,uVar31,(_func_void_void_ptr *)&LAB_140047960,FUN_1400479a0);
    }
    *(ulonglong **)(lVar22 + 0x48) = puVar28;
    if (puVar28 == (ulonglong *)0x0) {
      FUN_14029dca0("Error allocating memory for %d objects in the mesh\n",
                    *(undefined4 *)(lVar22 + 0x44));
      pcVar19 = "====== PARSING INCOMPLETE =====\n\n";
      goto LAB_1402ac90c;
    }
    lVar14 = *(longlong *)ThreadLocalStoragePointer;
    *(undefined4 *)(lVar14 + 0x30) = 0;
    *(undefined4 *)(lVar14 + 0x34) = 0;
    *(undefined4 *)(lVar14 + 0x2c) = 0;
    *(undefined4 *)(lVar14 + 0x38) = 0;
    *(undefined4 *)(lVar14 + 0x28) = 0;
    local_1540 = 0;
    local_14a8 = (longlong)(int)uVar26;
    iVar18 = *(int *)(lVar22 + 0x44);
    if (0 < iVar18) {
      local_1508 = (ulonglong *)0x0;
      local_1438 = 0;
      do {
        lVar14 = local_1438;
        puVar28 = local_1508;
        uVar36 = local_1540;
        if (*(int *)((longlong)local_14e0 + local_1438) < 1) {
          iVar17 = local_1538 + 1;
          bVar2 = local_1538 < 0x32;
          local_1538 = iVar17;
          if (bVar2) {
            FUN_14029dfe0("Group %d has 0 faces\n");
          }
          uVar36 = uVar36 - 1;
          lVar14 = lVar14 + -0x24;
          local_1508 = puVar28 + -0xb;
        }
        else {
          uVar5 = *(int *)((longlong)local_14e0 + local_1438) * 3;
          *(undefined4 *)((longlong)local_1508 + *(longlong *)(lVar22 + 0x48) + 0x28) = 4;
          FUN_14032ee20((longlong)(int)local_1540 * 0x58 + *(longlong *)(lVar22 + 0x48),0,uVar5,
                        uVar5);
          lVar13 = *(longlong *)((longlong)puVar28 + *(longlong *)(lVar22 + 0x48) + 0x48);
          local_1440 = *(longlong *)((longlong)puVar28 + *(longlong *)(lVar22 + 0x48) + 0x50);
          uVar26 = 0;
          uVar25 = 0;
          uVar27 = 0;
          bVar2 = false;
          bVar7 = false;
          iVar17 = 0;
          local_1448 = 0;
          if (0 < local_14a8) {
            local_1510 = 0;
            lVar22 = local_14a8;
            do {
              if (bVar2) break;
              if (*(uint *)(local_1530 + local_1510) == uVar36) {
                lVar14 = 0;
                lVar22 = local_1510 + 0x10;
                do {
                  iVar18 = *(int *)(local_1530 + -0xc + lVar22);
                  local_1534 = iVar18 + -1;
                  if ((local_1534 < 0) || ((int)local_13f8 <= local_1534)) {
                    iVar18 = local_14f0 + 1;
                    bVar2 = local_14f0 < 0x32;
                    local_14f0 = iVar18;
                    if (bVar2) {
                      FUN_14029dca0("Face %i has invalid vertex index %i\n",iVar17);
                    }
                  }
                  else {
                    *(undefined8 *)(lVar13 + uVar26 * 0x30) =
                         *(undefined8 *)(local_1460 + -0xc + (longlong)iVar18 * 0xc);
                    *(undefined4 *)(lVar13 + 8 + uVar26 * 0x30) =
                         *(undefined4 *)(local_1460 + -4 + (longlong)iVar18 * 0xc);
                  }
                  if (0 < (int)local_1400) {
                    iVar18 = *(int *)(local_1530 + 0xc + lVar22);
                    local_1534 = iVar18 + -1;
                    if ((local_1534 < 0) || ((int)local_1400 <= local_1534)) {
                      iVar18 = local_1500 + 1;
                      bVar2 = local_1500 < 0x32;
                      local_1500 = iVar18;
                      if (bVar2) {
                        FUN_14029dca0("Face %i has invalid normal index %i\n",iVar17);
                      }
                    }
                    else {
                      *(undefined8 *)(lVar13 + 0xc + uVar26 * 0x30) =
                           *(undefined8 *)(local_1490 + -0xc + (longlong)iVar18 * 0xc);
                      *(undefined4 *)(lVar13 + 0x14 + uVar26 * 0x30) =
                           *(undefined4 *)(local_1490 + -4 + (longlong)iVar18 * 0xc);
                    }
                  }
                  if (0 < (int)local_1428) {
                    local_1534 = *(int *)(local_1530 + lVar22) + -1;
                    if ((local_1534 < 0) || ((int)local_1428 <= local_1534)) {
                      iVar18 = local_14fc + 1;
                      bVar2 = local_14fc < 0x32;
                      local_14fc = iVar18;
                      if (bVar2) {
                        FUN_14029dca0("Face %i has invalid texture coordinate index %i\n",iVar17);
                      }
                    }
                    else {
                      *(undefined8 *)(lVar13 + 0x28 + uVar26 * 0x30) =
                           *(undefined8 *)
                            (local_1478 + -8 + (longlong)*(int *)(local_1530 + lVar22) * 8);
                    }
                  }
                  uVar36 = (uint)uVar26;
                  if ((uVar5 <= uVar36) || (uVar5 <= (uint)uVar27)) {
                    iVar18 = local_14f8 + 1;
                    bVar2 = local_14f8 < 0x32;
                    local_14f8 = iVar18;
                    if (bVar2) {
                      FUN_14029dca0("Face %i vertex/index count is out of range: %u\n",iVar17,uVar26
                                   );
                    }
                    bVar2 = true;
                    break;
                  }
                  *(uint *)(local_1440 + uVar27 * 4) = uVar36;
                  uVar27 = (ulonglong)((uint)uVar27 + 1);
                  uVar26 = (ulonglong)(uVar36 + 1);
                  lVar14 = lVar14 + 1;
                  lVar22 = lVar22 + 4;
                  bVar2 = bVar7;
                } while (lVar14 < 3);
                lVar22 = local_14a8;
                uVar36 = local_1540;
                bVar7 = bVar2;
              }
              iVar17 = iVar17 + 1;
              local_1448 = local_1448 + 1;
              local_1510 = local_1510 + 0x28;
            } while (local_1448 < lVar22);
            uVar25 = (undefined4)uVar26;
            lVar14 = local_1438;
          }
          lVar22 = local_14e8;
          FUN_1402aab00(local_14e8,lVar13,uVar25);
        }
        local_1540 = uVar36 + 1;
        local_1438 = lVar14 + 0x24;
        local_1508 = local_1508 + 0xb;
        iVar18 = *(int *)(lVar22 + 0x44);
      } while ((int)local_1540 < iVar18);
      iVar17 = local_153c;
    }
    if (iVar18 != iVar17) {
      FUN_14029dfe0("%d of %d objects was skipped\n",iVar18 - iVar17);
    }
    *(int *)(lVar22 + 0x44) = iVar17;
    lVar14 = *(longlong *)ThreadLocalStoragePointer;
    if (((*(int *)(lVar14 + 0x30) != 0) || (*(int *)(lVar14 + 0x2c) != 0)) ||
       (*(int *)(lVar14 + 0x28) != 0)) {
      FUN_14029dfe0("Invalid vertices detected:\n");
      FUN_14029d890("Invalid indices    : %d\n",
                    *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x34));
      FUN_14029d890("Degenerate vertices: %d\n",
                    *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x30));
      FUN_14029d890("Zero tangents      : %d\n",
                    *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x2c));
      FUN_14029d890("Zero bitangents    : %d\n",
                    *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x38));
      FUN_14029d890("Tangent || normal  : %d\n",
                    *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x28));
    }
    *(float *)(lVar22 + 0x80) = (fVar38 + fVar40) * 0.5;
    *(float *)(lVar22 + 0x84) = (fVar37 + fVar41) * 0.5;
    *(float *)(lVar22 + 0x88) = (fVar39 + fVar42) * 0.5;
    *(float *)(lVar22 + 0x8c) = fVar38 - fVar40;
    *(float *)(lVar22 + 0x90) = fVar37 - fVar41;
    *(float *)(lVar22 + 0x94) = fVar39 - fVar42;
    fVar39 = fVar39 - *(float *)(lVar22 + 0x88);
    fVar38 = fVar38 - *(float *)(lVar22 + 0x80);
    fVar37 = fVar37 - *(float *)(lVar22 + 0x84);
    fVar37 = fVar37 * fVar37 + fVar38 * fVar38 + fVar39 * fVar39;
    if (fVar37 < 0.0) {
      fVar37 = (float)FUN_1405eeca0(fVar37);
    }
    else {
      fVar37 = SQRT(fVar37);
    }
    puVar28 = local_1498;
    *(float *)(lVar22 + 0x98) = fVar37 * 0.5 * 1.7320508;
    if (local_14c8 == (char *)0x0) {
      FUN_14029d890("Obj has no newmtl tag\n");
      uVar25 = 2;
      pcVar19 = "====== PARSING COMPLETE =======\n";
      goto LAB_1402ac90c;
    }
    puVar23 = local_1498;
    if (0xf < local_1498[3]) {
      puVar23 = (ulonglong *)*local_1498;
    }
    FUN_14029d890("Loading library \"%s\"\n",puVar23);
    puVar23 = puVar28;
    if (0xf < puVar28[3]) {
      puVar23 = (ulonglong *)*puVar28;
    }
    FUN_140043e20(local_13e8,puVar23);
    if ((*(byte *)((longlong)&local_13d8[0].vftablePtr + (longlong)*(int *)(local_13e8[0] + 4)) & 6)
        == 0) {
      local_14c0 = 0;
      lStack_14b8 = 0;
      iVar17 = 0;
      puVar28 = (ulonglong *)0x0;
      local_14b0 = 0;
      uStack_10e0 = 0;
      local_10d8 = 0;
      uStack_10d0 = 0xf;
      local_10e8 = 0;
      uStack_10c0 = 0;
      local_10b8 = 0;
      uStack_10b0 = 0xf;
      local_10c8 = 0;
      uStack_10a0 = 0;
      local_1098 = 0;
      uStack_1090 = 0xf;
      local_10a8 = 0;
      uStack_1080 = 0;
      local_1078 = 0;
      uStack_1070 = 0xf;
      local_1088 = 0;
      uStack_1060 = 0;
      local_1058 = 0;
      uStack_1050 = 0xf;
      local_1068 = 0;
      uStack_1040 = 0;
      local_1038 = 0;
      uStack_1030 = 0xf;
      local_1048 = 0;
      local_1010 = 0;
      local_1008 = 0;
      uStack_1000 = 0;
      local_101c = 0;
      local_1024 = 0;
      local_1028 = 0;
      local_1014 = 0;
      local_ff8 = 0x3f8000003f800000;
      local_ff0 = 0x3f800000;
      local_fec = 0x3f8000003f800000;
      local_fe4 = 0x3f800000;
      local_fe0 = 0x3f8000003f800000;
      local_fd8 = 0x3f800000;
      lVar14 = 0;
      plVar12 = (longlong *)FUN_140044e10(local_13e8,local_8f0 + 0x18);
      if ((*(byte *)((longlong)*(int *)(*plVar12 + 4) + 0x10 + (longlong)plVar12) & 6) == 0) {
        iVar18 = iVar17;
        iVar35 = iVar17;
        iVar11 = iVar17;
        do {
          iVar35 = iVar35 + 1;
          lVar22 = -1;
          do {
            lVar33 = lVar22 + 1;
            lVar13 = lVar22 + 0x19;
            lVar22 = lVar33;
          } while (local_8f0[lVar13] != '\0');
          iVar10 = (int)lVar33;
          if ((iVar10 != 0) && (local_8d8[0] != '#')) {
            puVar23 = puVar28;
            iVar34 = iVar17;
            if (0 < iVar10) {
              do {
                if (((local_8f0 + 0x18)[(longlong)puVar23] != ' ') &&
                   ((local_8f0 + 0x18)[(longlong)puVar23] != '\t')) break;
                iVar34 = iVar34 + 1;
                puVar23 = (ulonglong *)((longlong)puVar23 + 1);
              } while ((longlong)puVar23 < (longlong)iVar10);
              puVar6 = puVar23;
              if (iVar34 != 0) {
                for (; (longlong)puVar6 < (longlong)iVar10;
                    puVar6 = (ulonglong *)((longlong)puVar6 + 1)) {
                  (local_8f0 + 0x18 + (longlong)puVar6)[-(longlong)puVar23] =
                       (local_8f0 + 0x18)[(longlong)puVar6];
                }
                local_8f0[(longlong)(iVar10 - iVar34) + 0x18] = '\0';
              }
            }
            switch(local_8d8[0]) {
            case 'K':
              if (lVar14 == 0) {
LAB_1402acc7d:
                iVar10 = iVar11 + 1;
                bVar2 = iVar11 < 0x32;
                iVar11 = iVar10;
                if (bVar2) {
                  FUN_14029dca0("Line %i: newmtl missing\n",iVar35);
                }
              }
              else {
                iVar10 = FUN_14002aa90(local_8f0 + 0x18,"Ka %f %f %f");
                if (iVar10 == 0) {
                  iVar10 = FUN_14002aa90(local_8f0 + 0x18,"Kd %f %f %f");
                  if (iVar10 == 0) {
                    iVar10 = FUN_14002aa90(local_8f0 + 0x18,"Ks %f %f %f");
                    if (iVar10 == 0) {
                      iVar10 = FUN_14002aa90(local_8f0 + 0x18,"Ke %f %f %f");
                      if (iVar10 != 0) {
                        *(undefined8 *)(lVar14 + 0x108) = local_1550;
                        *(float *)(lVar14 + 0x110) = local_1548;
                      }
                    }
                    else {
                      *(undefined8 *)(lVar14 + 0xfc) = local_1550;
                      *(float *)(lVar14 + 0x104) = local_1548;
                    }
                  }
                  else {
                    *(undefined8 *)(lVar14 + 0xf0) = local_1550;
                    *(float *)(lVar14 + 0xf8) = local_1548;
                  }
                }
                else {
                  *(undefined8 *)(lVar14 + 0xe4) = local_1550;
                  *(float *)(lVar14 + 0xec) = local_1548;
                }
              }
              break;
            case 'N':
              if (lVar14 == 0) goto LAB_1402acc7d;
              iVar10 = FUN_14002aa90(local_8f0 + 0x18,"Ns %f");
              if (iVar10 == 0) {
                iVar10 = FUN_14002aa90(local_8f0 + 0x18,"Ni %f");
                if (iVar10 != 0) {
                  *(float *)(lVar14 + 0xc4) = (float)local_1550;
                }
              }
              else {
                *(float *)(lVar14 + 0xc0) = (float)local_1550;
              }
              break;
            case 'T':
              if (lVar14 == 0) goto LAB_1402acc7d;
              iVar10 = FUN_14002aa90(local_8f0 + 0x18,"Tf %f %f %f");
              if (iVar10 == 0) {
                iVar10 = FUN_14002aa90(local_8f0 + 0x18,"Tr %f");
                if (iVar10 != 0) {
                  *(float *)(lVar14 + 0xcc) = (float)local_1550;
                }
              }
              else {
                *(undefined8 *)(lVar14 + 0xd8) = local_1550;
                *(float *)(lVar14 + 0xe0) = local_1548;
              }
              break;
            case 'd':
              if (lVar14 == 0) goto LAB_1402acc7d;
              iVar10 = FUN_14002aa90(local_8f0 + 0x18,&DAT_140693e74);
              if (iVar10 != 0) {
                *(float *)(lVar14 + 200) = (float)local_1550;
              }
              break;
            case 'i':
              if (lVar14 == 0) goto LAB_1402acc7d;
              iVar10 = FUN_14002aa90(local_8f0 + 0x18,"illum %i");
              if (iVar10 != 0) {
                *(int *)(lVar14 + 0xd4) = local_1534;
              }
              break;
            case 'm':
              if (lVar14 == 0) goto LAB_1402acc7d;
              iVar10 = FUN_14002aa90(local_8f0 + 0x18,"map_Ka %s",local_4d8);
              if (iVar10 == 0) {
                iVar10 = FUN_14002aa90(local_8f0 + 0x18,"map_Kd %s",local_4d8);
                if (iVar10 == 0) {
                  iVar10 = FUN_14002aa90(local_8f0 + 0x18,"map_Ks %s",local_4d8);
                  if (iVar10 == 0) {
                    iVar10 = FUN_14002aa90(local_8f0 + 0x18,"map_Ke %s",local_4d8);
                    if (iVar10 != 0) {
                      local_11c8 = 0;
                      lStack_11c0 = 0;
                      local_11b8 = (char *)0x0;
                      uStack_11b0 = 0;
                      lVar22 = -1;
                      do {
                        lVar13 = lVar22 + 1;
                        lVar22 = lVar22 + 1;
                      } while (local_4d8[lVar13] != '\0');
                      FUN_14001ae90(&local_11c8,local_4d8);
                      lVar22 = lVar14 + 0x80;
                      goto LAB_1402ace34;
                    }
                    iVar10 = FUN_14002aa90(local_8f0 + 0x18,"map_bump -bm %f %s");
                    if (iVar10 == 0) break;
                    *(float *)(lVar14 + 0xd0) = (float)local_1550;
                    local_11c8 = 0;
                    lStack_11c0 = 0;
                    local_11b8 = (char *)0x0;
                    uStack_11b0 = 0;
                    lVar22 = -1;
                    do {
                      lVar13 = lVar22 + 1;
                      lVar22 = lVar22 + 1;
                    } while (local_4d8[lVar13] != '\0');
                    FUN_14001ae90(&local_11c8,local_4d8);
                    lVar22 = lVar14 + 0xa0;
                  }
                  else {
                    local_11c8 = 0;
                    lStack_11c0 = 0;
                    local_11b8 = (char *)0x0;
                    uStack_11b0 = 0;
                    lVar22 = -1;
                    do {
                      lVar13 = lVar22 + 1;
                      lVar22 = lVar22 + 1;
                    } while (local_4d8[lVar13] != '\0');
                    FUN_14001ae90(&local_11c8,local_4d8);
                    lVar22 = lVar14 + 0x60;
                  }
                }
                else {
                  local_11c8 = 0;
                  lStack_11c0 = 0;
                  local_11b8 = (char *)0x0;
                  uStack_11b0 = 0;
                  lVar22 = -1;
                  do {
                    lVar13 = lVar22 + 1;
                    lVar22 = lVar22 + 1;
                  } while (local_4d8[lVar13] != '\0');
                  FUN_14001ae90(&local_11c8,local_4d8);
                  lVar22 = lVar14 + 0x40;
                }
                FUN_14001b050(lVar22,&local_11c8);
                FUN_14001b7b0(&local_11c8);
              }
              else {
                local_11c8 = 0;
                lStack_11c0 = 0;
                local_11b8 = (char *)0x0;
                uStack_11b0 = 0;
                lVar22 = -1;
                do {
                  lVar13 = lVar22 + 1;
                  lVar22 = lVar22 + 1;
                } while (local_4d8[lVar13] != '\0');
                FUN_14001ae90(&local_11c8,local_4d8);
                lVar22 = lVar14 + 0x20;
LAB_1402ace34:
                FUN_14001b050(lVar22,&local_11c8);
                if (0xf < uStack_11b0) {
                  FUN_14001b750(&local_11c8,local_11c8);
                }
              }
              break;
            case 'n':
              iVar10 = FUN_14002aa90(local_8f0 + 0x18,"newmtl %s");
              if (iVar10 != 0) {
                if (lStack_14b8 == local_14b0) {
                  FUN_140045be0(&local_14c0,lStack_14b8,&local_10e8);
                }
                else {
                  FUN_1400464a0();
                  lStack_14b8 = lStack_14b8 + 0x118;
                }
                lVar14 = (longlong)iVar18 * 0x118 + local_14c0;
                iVar18 = iVar18 + 1;
                local_11c8 = 0;
                lStack_11c0 = 0;
                local_11b8 = (char *)0x0;
                uStack_11b0 = 0;
                lVar22 = -1;
                do {
                  lVar13 = lVar22 + 1;
                  lVar22 = lVar22 + 1;
                } while (local_4d8[lVar13] != '\0');
                FUN_14001ae90(&local_11c8,local_4d8);
                FUN_14001b050(lVar14,&local_11c8);
                if (0xf < uStack_11b0) {
                  FUN_14001b750(&local_11c8,local_11c8);
                }
              }
            }
          }
          plVar12 = (longlong *)FUN_140044e10(local_13e8,local_8f0 + 0x18);
        } while ((*(byte *)((longlong)*(int *)(*plVar12 + 4) + 0x10 + (longlong)plVar12) & 6) == 0);
        lVar22 = local_14e8;
      }
      FUN_140043d80(local_13e8);
      *(int *)(lVar22 + 0x50) = (int)((lStack_14b8 - local_14c0) / 0x118);
      FUN_14029d890("Materials: %d\n");
      uVar27 = (ulonglong)*(int *)(lVar22 + 0x50);
      auVar4._8_8_ = 0;
      auVar4._0_8_ = uVar27;
      uVar26 = SUB168(ZEXT816(0x28) * auVar4,0);
      if (SUB168(ZEXT816(0x28) * auVar4,8) != 0) {
        uVar26 = 0xffffffffffffffff;
      }
      lVar14 = uVar26 + 8;
      if (0xfffffffffffffff7 < uVar26) {
        lVar14 = -1;
      }
      local_1498 = (ulonglong *)FUN_1400ca748(lVar14,&PTR_14062d8a0);
      if (local_1498 == (ulonglong *)0x0) {
        puVar23 = puVar28;
      }
      else {
        *local_1498 = uVar27;
        puVar23 = local_1498 + 1;
        _eh_vector_constructor_iterator_
                  (puVar23,0x28,uVar27,(_func_void_void_ptr *)&LAB_140047930,thunk_FUN_14001b7b0);
      }
      *(ulonglong **)(lVar22 + 0x58) = puVar23;
      if (puVar23 == (ulonglong *)0x0) {
        FUN_14029dca0("Can\'t allocate memory for materials\n");
        FUN_14029d890("===== PARSING INCOMPLETE ======\n\n");
        uVar25 = 2;
      }
      else {
        local_153c = 0;
        local_1540 = 0;
        local_1538 = 0;
        pcVar19 = "Replacing of duplicate materials ENABLED\n";
        if (DAT_14075a68f == '\0') {
          pcVar19 = "Replacing of duplicate materials DISABLED\n";
        }
        FUN_14029d890(pcVar19);
        builtin_strncpy(local_8f0,"Using EXISTING m",0x10);
        local_8e0 = 0x6c616972657461;
        builtin_strncpy(local_908,"Using NEW materi",0x10);
        local_8f8 = 0x6c61;
        local_8f6 = 0;
        local_14c8 = local_8f0;
        if (DAT_14075a68f == '\0') {
          local_14c8 = local_908;
        }
        iVar18 = iVar17;
        if (0 < *(int *)(lVar22 + 0x50)) {
          local_1510 = 0;
          local_1508 = (ulonglong *)0x0;
          local_1498 = (ulonglong *)0x2;
          do {
            lVar22 = local_1510;
            puVar21 = (undefined8 *)0x0;
            ppppppuVar29 = (undefined8 ******)(local_14c0 + (longlong)local_1508);
            FUN_1402a3c00(local_fc8);
            if (local_fc8 != (undefined8 *******)ppppppuVar29) {
              ppppppuVar24 = ppppppuVar29;
              if ((undefined8 *****)0xf < ppppppuVar29[3]) {
                ppppppuVar24 = (undefined8 ******)*ppppppuVar29;
              }
              FUN_140019160(local_fc8,ppppppuVar24);
            }
            if (ppppppuVar29[10] == (undefined8 *****)0x0) {
              puVar20 = local_1430;
            }
            else {
              uVar15 = FUN_140297250(local_1160,ppppppuVar29 + 8);
              puVar20 = local_1430;
              uVar15 = FUN_140032220(&local_11a8,local_1430,uVar15);
              plVar12 = (longlong *)FUN_14001a5f0(uVar15,&DAT_140680448);
              local_11c8 = *plVar12;
              lStack_11c0 = plVar12[1];
              local_11b8 = (char *)plVar12[2];
              uStack_11b0 = plVar12[3];
              plVar12[2] = 0;
              plVar12[3] = 0xf;
              *(undefined1 *)plVar12 = 0;
              FUN_14001b050(local_f70,&local_11c8);
              FUN_14001b7b0(&local_11c8);
              FUN_14001b7b0(&local_11a8);
              FUN_14001b7b0(local_1160);
            }
            if (ppppppuVar29[0xe] != (undefined8 *****)0x0) {
              uVar15 = FUN_140297250(&local_11a8,ppppppuVar29 + 0xc);
              uVar15 = FUN_140032220(local_1160,puVar20,uVar15);
              plVar12 = (longlong *)FUN_14001a5f0(uVar15,&DAT_140680448);
              local_11c8 = *plVar12;
              lStack_11c0 = plVar12[1];
              local_11b8 = (char *)plVar12[2];
              uStack_11b0 = plVar12[3];
              plVar12[2] = 0;
              plVar12[3] = 0xf;
              *(undefined1 *)plVar12 = 0;
              FUN_14001b050(local_ec8,&local_11c8);
              FUN_14001b7b0(&local_11c8);
              FUN_14001b7b0(local_1160);
              if (0xf < uStack_1190) {
                if ((0xfff < uStack_1190 + 1) &&
                   (0x1f < (CONCAT44(uStack_11a4,local_11a8) -
                           *(longlong *)(CONCAT44(uStack_11a4,local_11a8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
            if (ppppppuVar29[0x12] != (undefined8 *****)0x0) {
              uVar15 = FUN_140297250(local_1160,ppppppuVar29 + 0x10);
              puVar32 = puVar20;
              if (0xf < (ulonglong)puVar20[3]) {
                puVar32 = (undefined8 *)*puVar20;
              }
              plVar12 = (longlong *)FUN_140019750(uVar15,0,puVar32);
              local_11c8 = *plVar12;
              lStack_11c0 = plVar12[1];
              local_11b8 = (char *)plVar12[2];
              uStack_11b0 = plVar12[3];
              plVar12[2] = 0;
              plVar12[3] = 0xf;
              *(undefined1 *)plVar12 = 0;
              puVar16 = (undefined4 *)FUN_14001a5f0(&local_11c8,&DAT_140680448);
              local_11a8 = *puVar16;
              uStack_11a4 = puVar16[1];
              uStack_11a0 = puVar16[2];
              uStack_119c = puVar16[3];
              local_1198 = *(undefined8 *)(puVar16 + 4);
              uStack_1190 = *(ulonglong *)(puVar16 + 6);
              *(undefined8 *)(puVar16 + 4) = 0;
              *(undefined8 *)(puVar16 + 6) = 0xf;
              *(undefined1 *)puVar16 = 0;
              FUN_14001b050(local_f38,&local_11a8);
              FUN_14001b7b0(&local_11a8);
              FUN_14001b7b0(&local_11c8);
              FUN_14001b7b0(local_1160);
            }
            if (ppppppuVar29[0x16] != (undefined8 *****)0x0) {
              uVar15 = FUN_140297250(local_1160,ppppppuVar29 + 0x14);
              if (0xf < (ulonglong)puVar20[3]) {
                puVar20 = (undefined8 *)*puVar20;
              }
              plVar12 = (longlong *)FUN_140019750(uVar15,0,puVar20);
              local_11c8 = *plVar12;
              lStack_11c0 = plVar12[1];
              local_11b8 = (char *)plVar12[2];
              uStack_11b0 = plVar12[3];
              plVar12[2] = 0;
              plVar12[3] = 0xf;
              *(undefined1 *)plVar12 = 0;
              puVar16 = (undefined4 *)FUN_14001a5f0(&local_11c8,&DAT_140680448);
              local_11a8 = *puVar16;
              uStack_11a4 = puVar16[1];
              uStack_11a0 = puVar16[2];
              uStack_119c = puVar16[3];
              local_1198 = *(undefined8 *)(puVar16 + 4);
              uStack_1190 = *(ulonglong *)(puVar16 + 6);
              *(undefined8 *)(puVar16 + 4) = 0;
              *(undefined8 *)(puVar16 + 6) = 0xf;
              *(undefined1 *)puVar16 = 0;
              FUN_14001b050(local_e58,&local_11a8);
              FUN_14001b7b0(&local_11a8);
              FUN_14001b7b0(&local_11c8);
              FUN_14001b7b0(local_1160);
              local_e34 = *(undefined4 *)(ppppppuVar29 + 0x1a);
              local_e38 = local_e38 | 4;
            }
            local_dc0 = ppppppuVar29[0x1e];
            local_db8 = *(undefined4 *)(ppppppuVar29 + 0x1f);
            local_da8 = ppppppuVar29[0x21];
            local_da0 = *(undefined4 *)(ppppppuVar29 + 0x22);
            local_d9c = *(undefined8 *)((longlong)ppppppuVar29 + 0xfc);
            local_d94 = *(undefined4 *)((longlong)ppppppuVar29 + 0x104);
            local_d84 = *(undefined4 *)(ppppppuVar29 + 0x18);
            FUN_1402a2aa0(local_fc8);
            EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140d95470);
            uVar36 = FUN_14029e890(extraout_XMM0_Da,local_fc8);
            uVar26 = local_fb0;
            ppppppuVar29 = local_fc8[0];
            iVar18 = (int)puVar28;
            if (uVar36 < 0x7fffffff) {
              puVar21 = (undefined8 *)((ulonglong)uVar36 * 0x6c0 + DAT_140d95458);
LAB_1402ad80e:
              if (DAT_14075a68f == '\0') goto LAB_1402ad771;
              bVar2 = false;
LAB_1402ad780:
              ppppppuVar24 = local_fc8;
              if (0xf < local_fb0) {
                ppppppuVar24 = local_fc8[0];
              }
              sVar1 = puVar21[2];
              puVar20 = puVar21;
              if (0xf < (ulonglong)puVar21[3]) {
                puVar20 = (undefined8 *)*puVar21;
              }
              if (((sVar1 == local_fb8) &&
                  ((sVar1 == 0 || (iVar17 = memcmp(puVar20,ppppppuVar24,sVar1), iVar17 == 0)))) ||
                 (puVar21[6] != 0)) {
                ppppppuVar24 = local_fc8;
                if (0xf < uVar26) {
                  ppppppuVar24 = ppppppuVar29;
                }
                FUN_14029d890("Material \"%s\" already exist in the library \"%s\" with a name \"%s\". %s.\n"
                              ,ppppppuVar24);
                local_1538 = local_1538 + 1;
              }
              else {
                ppppppuVar24 = local_fc8;
                if (0xf < uVar26) {
                  ppppppuVar24 = ppppppuVar29;
                }
                FUN_14029d890("Material \"%s\" already exist in this library with a name \"%s\". %s.\n"
                              ,ppppppuVar24);
                local_1540 = local_1540 + 1;
              }
              lVar14 = local_14e8;
              if (bVar2) {
                lVar22 = local_1510;
                iVar17 = local_153c;
                goto LAB_1402ad8bc;
              }
              puVar20 = (undefined8 *)(*(longlong *)(local_14e8 + 0x58) + (longlong)iVar18 * 0x28);
              if (puVar20 != puVar21) {
                if (0xf < (ulonglong)puVar21[3]) {
                  puVar21 = (undefined8 *)*puVar21;
                }
                FUN_140019160(puVar20,puVar21);
              }
              *(uint *)(local_1510 + 0x20 + *(longlong *)(lVar14 + 0x58)) = uVar36;
              lVar22 = local_1510;
            }
            else {
              if (uVar36 != 0x7fffffff) goto LAB_1402ad80e;
LAB_1402ad771:
              bVar2 = true;
              if (uVar36 != 0x7fffffff) goto LAB_1402ad780;
LAB_1402ad8bc:
              if (DAT_140d95450 + 1U < 0x7fffffff) {
                if (DAT_140d95460 == DAT_140d95468) {
                  FUN_140042cd0(&DAT_140d95458,DAT_140d95460);
                }
                else {
                  FUN_140043050(DAT_140d95460,local_fc8);
                  DAT_140d95460 = DAT_140d95460 + 0x6c0;
                }
                DAT_140d95450 = (int)((DAT_140d95460 - DAT_140d95458) / 0x6c0);
                uVar36 = DAT_140d95450 - 1;
              }
              else {
                uVar36 = 0x7fffffff;
              }
              lVar14 = local_14e8;
              ppppppuVar29 = (undefined8 ******)
                             (*(longlong *)(local_14e8 + 0x58) + (longlong)iVar18 * 0x28);
              if ((undefined8 *******)ppppppuVar29 != local_fc8) {
                ppppppuVar24 = local_fc8;
                if (0xf < local_fb0) {
                  ppppppuVar24 = local_fc8[0];
                }
                FUN_140019160(ppppppuVar29,ppppppuVar24);
              }
              *(uint *)(lVar22 + 0x20 + *(longlong *)(lVar14 + 0x58)) = uVar36 | 0x80000000;
              local_153c = iVar17 + 1;
            }
            iVar17 = local_153c;
            iVar35 = 0;
            if (0 < *(int *)(lVar14 + 0x44)) {
              lVar33 = 0;
              lVar13 = 0;
              do {
                puVar21 = (undefined8 *)((longlong)local_14e0 + lVar13 + 4);
                ppppppuVar29 = local_fc8;
                if (0xf < local_fb0) {
                  ppppppuVar29 = local_fc8[0];
                }
                sVar1 = *(size_t *)(lVar13 + 0x14 + (longlong)local_14e0);
                if (0xf < (ulonglong)puVar21[3]) {
                  puVar21 = (undefined8 *)*puVar21;
                }
                if ((sVar1 == local_fb8) &&
                   ((sVar1 == 0 || (iVar11 = memcmp(puVar21,ppppppuVar29,sVar1), iVar11 == 0)))) {
                  *(int *)(lVar33 + 0x24 + *(longlong *)(lVar14 + 0x48)) = iVar18;
                }
                iVar35 = iVar35 + 1;
                lVar13 = lVar13 + 0x24;
                lVar33 = lVar33 + 0x58;
              } while (iVar35 < *(int *)(lVar14 + 0x44));
            }
            FUN_14001b7b0(local_de8);
            FUN_14001b7b0(local_e20);
            FUN_14001b7b0(local_e58);
            FUN_14001b7b0(local_e90);
            FUN_14001b7b0(local_ec8);
            FUN_14001b7b0(local_f00);
            FUN_14001b7b0(local_f38);
            FUN_14001b7b0(local_f70);
            FUN_14001b7b0(local_fa8);
            FUN_14001b7b0(local_fc8);
            puVar28 = (ulonglong *)(ulonglong)(iVar18 + 1U);
            local_1508 = local_1508 + 0x23;
            local_1510 = lVar22 + 0x28;
          } while ((int)(iVar18 + 1U) < *(int *)(lVar14 + 0x50));
          puVar28 = (ulonglong *)(ulonglong)local_1540;
          iVar18 = local_1538;
        }
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140d95470);
        FUN_14029d890("New materials: %d\n",iVar17);
        FUN_14029d890("Duplicate materials: %d\n",puVar28);
        FUN_14029d890("Materials already in library: %d\n",iVar18);
        FUN_14029d890("====== PARSING COMPLETE =======\n");
        uVar25 = 0;
      }
      FUN_14001b7b0(&local_1048);
      FUN_14001b7b0(&local_1068);
      FUN_14001b7b0(&local_1088);
      FUN_14001b7b0(&local_10a8);
      FUN_14001b7b0(&local_10c8);
      FUN_14001b7b0(&local_10e8);
      if (local_14c0 != 0) {
        FUN_1400461f0(local_14c0,lStack_14b8);
        lVar22 = local_14c0;
        if ((0xfff < (ulonglong)(((local_14b0 - local_14c0) / 0x118) * 0x118)) &&
           (lVar22 = *(longlong *)(local_14c0 + -8), 0x1f < (local_14c0 - lVar22) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(lVar22);
        local_14c0 = 0;
        lStack_14b8 = 0;
        local_14b0 = 0;
      }
    }
    else {
      if (0xf < puVar28[3]) {
        puVar28 = (ulonglong *)*puVar28;
      }
      FUN_14029dca0("File not found \"%s\"\n",puVar28);
      FUN_14029d890("===== PARSING INCOMPLETE ======\n\n");
      uVar25 = 2;
    }
    *(basic_ifstream<char,std::char_traits<char>_>_vftable **)
     ((longlong)local_13e8 + (longlong)*(int *)(local_13e8[0] + 4)) =
         &basic_ifstream<char,std::char_traits<char>_>::vftable;
    *(int *)((longlong)local_13e8 + (longlong)*(int *)(local_13e8[0] + 4) + -4) =
         *(int *)(local_13e8[0] + 4) + -0xb0;
    basic_filebuf<char,std::char_traits<char>_>::~basic_filebuf<char,std::char_traits<char>_>
              (local_13d8);
    *(basic_istream<char,std::char_traits<char>_>_vftable **)
     ((longlong)local_13e8 + (longlong)*(int *)(local_13e8[0] + 4)) = &vftable;
    *(int *)((longlong)local_13e8 + (longlong)*(int *)(local_13e8[0] + 4) + -4) =
         *(int *)(local_13e8[0] + 4) + -0x18;
    local_1338[0] = &ios_base::vftable;
    ios_base::_Ios_base_dtor((ios_base *)local_1338);
  }
  FUN_14001b7b0(&local_113c);
  if (0xf < local_14a0) {
    if ((0xfff < local_14a0 + 1) && (0x1f < (local_1420 - *(longlong *)(local_1420 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (local_1530 != 0) {
    lVar22 = local_1530;
    if ((0xfff < (ulonglong)((((longlong)local_1520 - local_1530) / 0x28) * 0x28)) &&
       (lVar22 = *(longlong *)(local_1530 + -8), 0x1f < (local_1530 - lVar22) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar22);
    local_1530 = 0;
    puStack_1528 = (undefined8 *)0x0;
    local_1520 = (undefined8 *)0x0;
  }
  piVar8 = piStack_14d8;
  piVar30 = local_14e0;
  if (local_14e0 != (int *)0x0) {
    for (; piVar30 != piVar8; piVar30 = piVar30 + 9) {
      FUN_14001b7b0(piVar30 + 1);
    }
    piVar30 = local_14e0;
    if ((0xfff < (ulonglong)((((longlong)local_14d0 - (longlong)local_14e0) / 0x24) * 0x24)) &&
       (piVar30 = *(int **)(local_14e0 + -2),
       0x1f < (ulonglong)((longlong)local_14e0 + (-8 - (longlong)piVar30)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(piVar30);
    local_14e0 = (int *)0x0;
    piStack_14d8 = (int *)0x0;
    local_14d0 = (int *)0x0;
  }
  if (local_1490 != 0) {
    lVar22 = local_1490;
    if ((0xfff < (ulonglong)((((longlong)local_1480 - local_1490) / 0xc) * 0xc)) &&
       (lVar22 = *(longlong *)(local_1490 + -8), 0x1f < (local_1490 - lVar22) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar22);
    local_1490 = 0;
    puStack_1488 = (undefined8 *)0x0;
    local_1480 = (undefined8 *)0x0;
  }
  if (local_1478 != 0) {
    if ((0xfff < ((longlong)local_1468 - local_1478 & 0xfffffffffffffff8U)) &&
       (0x1f < (local_1478 - *(longlong *)(local_1478 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
    local_1478 = 0;
    puStack_1470 = (undefined8 *)0x0;
    local_1468 = (undefined8 *)0x0;
  }
  if (local_1460 != 0) {
    lVar22 = local_1460;
    if ((0xfff < (ulonglong)((((longlong)local_1450 - local_1460) / 0xc) * 0xc)) &&
       (lVar22 = *(longlong *)(local_1460 + -8), 0x1f < (local_1460 - lVar22) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar22);
    local_1460 = 0;
    puStack_1458 = (undefined8 *)0x0;
    local_1450 = (undefined8 *)0x0;
  }
LAB_1402aded4:
  *(basic_ifstream<char,std::char_traits<char>_>_vftable **)
   ((longlong)local_12d8 + (longlong)*(int *)(local_12d8[0] + 4)) =
       &basic_ifstream<char,std::char_traits<char>_>::vftable;
  *(int *)((longlong)local_12d8 + (longlong)*(int *)(local_12d8[0] + 4) + -4) =
       *(int *)(local_12d8[0] + 4) + -0xb0;
  basic_filebuf<char,std::char_traits<char>_>::~basic_filebuf<char,std::char_traits<char>_>
            (local_12c8);
  *(basic_istream<char,std::char_traits<char>_>_vftable **)
   ((longlong)local_12d8 + (longlong)*(int *)(local_12d8[0] + 4)) = &vftable;
  *(int *)((longlong)local_12d8 + (longlong)*(int *)(local_12d8[0] + 4) + -4) =
       *(int *)(local_12d8[0] + 4) + -0x18;
  local_1228[0] = &ios_base::vftable;
  ios_base::_Ios_base_dtor((ios_base *)local_1228);
  return uVar25;
}



/* 1402ae0c0  FUN_1402ae0c0  size=833 */

/* [analysis] engine; 833 bytes, 214 instrs, 13 branches; text: "f %d/%d/%d %d/%d/%d %d/%d/%d
   %d/%d/%d" "f %d//%d %d//%d %d//%d %d//%d" "f %d/%d %d/%d %d/%d %d/%d" "f %d/%d/%d %d/%d/%d
   %d/%d/%d" "f %d//%d %d//%d %d//%d" "f %d/%d %d/%d %d/%d"; callers: 1, callees: 1 */

undefined8
FUN_1402ae0c0(undefined8 param_1,undefined8 param_2,longlong param_3,longlong param_4,
             undefined1 *param_5)

{
  undefined4 *puVar1;
  undefined4 *puVar2;
  undefined4 *puVar3;
  undefined4 *puVar4;
  longlong lVar5;
  int iVar6;
  undefined4 *puVar7;
  longlong lVar8;
  undefined4 *puVar9;
  undefined4 *puVar10;
  undefined4 *puVar11;
  undefined4 *puVar12;
  undefined4 *puVar13;
  undefined4 *puVar14;
  undefined4 *puVar15;
  
  puVar1 = (undefined4 *)(param_3 + 0x10);
  *(undefined4 *)(param_3 + 8) = 0;
  puVar9 = (undefined4 *)(param_3 + 0x24);
  *(undefined4 *)(param_3 + 0x14) = 0;
  puVar2 = (undefined4 *)(param_3 + 0xc);
  *(undefined4 *)(param_3 + 0x20) = 0;
  puVar3 = (undefined4 *)(param_3 + 4);
  *puVar2 = 0;
  puVar10 = (undefined4 *)(param_3 + 0x18);
  *puVar3 = 0;
  puVar4 = (undefined4 *)(param_3 + 0x1c);
  *puVar10 = 0;
  *puVar1 = 0;
  lVar5 = param_3 + 8;
  *puVar9 = 0;
  *puVar4 = 0;
  puVar15 = (undefined4 *)(param_4 + 0x24);
  puVar14 = (undefined4 *)(param_4 + 0xc);
  *(undefined8 *)(param_4 + 4) = 0;
  puVar7 = (undefined4 *)(param_4 + 0x18);
  *puVar14 = 0;
  *puVar7 = 0;
  *(undefined8 *)(param_4 + 0x10) = 0;
  *puVar15 = 0;
  *(undefined8 *)(param_4 + 0x1c) = 0;
  puVar11 = puVar9;
  iVar6 = FUN_14002aa90(param_2,"f %d/%d/%d %d/%d/%d %d/%d/%d %d/%d/%d",puVar3,puVar1,puVar4,lVar5,
                        param_3 + 0x14,param_3 + 0x20,puVar2,puVar10,puVar9,puVar14,puVar7,puVar15);
  if (iVar6 == 0xc) {
    *(undefined4 *)(param_4 + 4) = *puVar3;
    *(undefined4 *)(param_4 + 0x1c) = *puVar4;
    *(undefined4 *)(param_4 + 0x10) = *puVar1;
    *(undefined4 *)(param_4 + 8) = *puVar2;
    *(undefined4 *)(param_4 + 0x20) = *puVar9;
    *(undefined4 *)(param_4 + 0x14) = *puVar10;
    *param_5 = 1;
  }
  else {
    iVar6 = FUN_14002aa90(param_2,"f %d//%d %d//%d %d//%d %d//%d",puVar3,puVar4,lVar5,param_3 + 0x20
                          ,puVar2,puVar9,param_4 + 0xc,param_4 + 0x24,puVar11,puVar14,puVar7,puVar15
                         );
    if (iVar6 == 8) {
      *(undefined4 *)(param_4 + 4) = *puVar3;
      *(undefined4 *)(param_4 + 0x1c) = *puVar4;
      *(undefined4 *)(param_4 + 8) = *puVar2;
      *(undefined4 *)(param_4 + 0x20) = *puVar9;
      *param_5 = 1;
    }
    else {
      iVar6 = FUN_14002aa90(param_2,"f %d/%d %d/%d %d/%d %d/%d",puVar3,puVar1,lVar5,param_3 + 0x14,
                            puVar2,puVar10,param_4 + 0xc,param_4 + 0x18,puVar11,puVar14,puVar7,
                            puVar15);
      if (iVar6 == 8) {
        *(undefined4 *)(param_4 + 4) = *puVar3;
        *(undefined4 *)(param_4 + 0x10) = *puVar1;
        *(undefined4 *)(param_4 + 8) = *puVar2;
        *(undefined4 *)(param_4 + 0x14) = *puVar10;
        *param_5 = 1;
      }
      else {
        puVar11 = puVar2;
        puVar12 = puVar10;
        puVar13 = puVar9;
        iVar6 = FUN_14002aa90(param_2,"f %d/%d/%d %d/%d/%d %d/%d/%d",puVar3,puVar1,puVar4,lVar5,
                              param_3 + 0x14,param_3 + 0x20,puVar2,puVar10,puVar9,puVar14,puVar7,
                              puVar15);
        if (((iVar6 != 9) &&
            (iVar6 = FUN_14002aa90(param_2,"f %d//%d %d//%d %d//%d",puVar3,puVar4,lVar5,
                                   param_3 + 0x20,puVar2,puVar9,puVar11,puVar12,puVar13,puVar14,
                                   puVar7,puVar15), iVar6 != 6)) &&
           (puVar9 = puVar2,
           iVar6 = FUN_14002aa90(param_2,"f %d/%d %d/%d %d/%d",puVar3,puVar1,lVar5,param_3 + 0x14,
                                 puVar2,puVar10,puVar11,puVar12,puVar13), iVar6 != 6)) {
          lVar8 = param_4 + 0xc;
          iVar6 = FUN_14002aa90(param_2,"f %d %d %d %d",puVar3,lVar5,puVar2,lVar8,puVar9,puVar10,
                                puVar11,puVar12,puVar13);
          if (iVar6 == 1) {
            *(undefined4 *)(param_4 + 4) = *puVar3;
            *(undefined4 *)(param_4 + 8) = *puVar2;
            *param_5 = 1;
            return 1;
          }
          iVar6 = FUN_14002aa90(param_2,"f %d %d %d",puVar3,lVar5,puVar2,lVar8,puVar9,puVar10,
                                puVar11,puVar12,puVar13);
          if (iVar6 != 3) {
            return 0;
          }
        }
        *param_5 = 0;
      }
    }
  }
  return 1;
}



/* 1402ae410  FUN_1402ae410  size=103 */

/* [analysis] engine; 103 bytes, 35 instrs, 7 branches; callers: 0, callees: 0 */

void FUN_1402ae410(undefined8 param_1,longlong param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = 0;
  if (0 < param_3) {
    lVar1 = 0;
    do {
      if ((*(char *)(param_2 + lVar1) != ' ') && (*(char *)(param_2 + lVar1) != '\t')) break;
      iVar2 = iVar2 + 1;
      lVar1 = lVar1 + 1;
    } while (lVar1 < param_3);
    if (iVar2 != 0) {
      for (lVar1 = (longlong)iVar2; lVar1 < param_3; lVar1 = lVar1 + 1) {
        *(undefined1 *)((param_2 - iVar2) + lVar1) = *(undefined1 *)(param_2 + lVar1);
      }
      *(undefined1 *)((param_3 - iVar2) + param_2) = 0;
    }
  }
  return;
}



/* 1402ae480  FUN_1402ae480  size=385 */

/* [analysis] engine; 385 bytes, 107 instrs, 15 branches; api: FUN_14014aa00; text:
   "seMesh::DeleteDockingPort(): Can't allocate memory "; callers: 2, callees: 6 */

undefined8 FUN_1402ae480(longlong param_1,uint param_2)

{
  __uint64 *p_Var1;
  void *pvVar2;
  undefined1 auVar3 [16];
  ulonglong uVar4;
  longlong lVar5;
  ulonglong *puVar6;
  ulonglong uVar7;
  int iVar8;
  ulonglong uVar9;
  
  uVar7 = (ulonglong)param_2;
  iVar8 = *(int *)(param_1 + 0x70);
  if (((iVar8 != 0) && (-1 < (int)param_2)) && ((int)param_2 < iVar8)) {
    if (iVar8 == 1) {
      *(undefined4 *)(param_1 + 0x70) = 0;
      if (*(longlong *)(param_1 + 0x78) != 0) {
        FUN_140043690();
      }
      *(undefined8 *)(param_1 + 0x78) = 0;
      return 1;
    }
    uVar9 = (longlong)iVar8 - 1;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar9;
    uVar4 = SUB168(ZEXT816(0x70) * auVar3,0);
    if (SUB168(ZEXT816(0x70) * auVar3,8) != 0) {
      uVar4 = 0xffffffffffffffff;
    }
    lVar5 = uVar4 + 8;
    if (0xfffffffffffffff7 < uVar4) {
      lVar5 = -1;
    }
    puVar6 = (ulonglong *)FUN_1400ca748(lVar5,&PTR_14062d8a0);
    lVar5 = 0;
    if (puVar6 == (ulonglong *)0x0) {
      puVar6 = (ulonglong *)0x0;
    }
    else {
      *puVar6 = uVar9;
      puVar6 = puVar6 + 1;
      _eh_vector_constructor_iterator_
                (puVar6,0x70,uVar9,(_func_void_void_ptr *)&LAB_14048d120,
                 (_func_void_void_ptr *)&LAB_14048d110);
    }
    if (puVar6 != (ulonglong *)0x0) {
      if (0 < (int)param_2) {
        uVar9 = uVar7;
        do {
          FUN_1400437a0(lVar5 + (longlong)puVar6,*(longlong *)(param_1 + 0x78) + lVar5);
          lVar5 = lVar5 + 0x70;
          uVar9 = uVar9 - 1;
        } while (uVar9 != 0);
      }
      iVar8 = param_2 + 1;
      if (iVar8 < *(int *)(param_1 + 0x70)) {
        do {
          FUN_1400437a0(puVar6 + (longlong)(int)uVar7 * 0xe,
                        (longlong)iVar8 * 0x70 + *(longlong *)(param_1 + 0x78));
          iVar8 = iVar8 + 1;
          uVar7 = (ulonglong)((int)uVar7 + 1);
        } while (iVar8 < *(int *)(param_1 + 0x70));
      }
      pvVar2 = *(void **)(param_1 + 0x78);
      if (pvVar2 != (void *)0x0) {
        p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
        _eh_vector_destructor_iterator_(pvVar2,0x70,*p_Var1,(_func_void_void_ptr *)&LAB_14048d110);
        thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x70 + 8);
      }
      *(ulonglong **)(param_1 + 0x78) = puVar6;
      *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + -1;
      return 1;
    }
    FUN_14029dca0("seMesh::DeleteDockingPort(): Can\'t allocate memory\n");
  }
  return 0;
}



/* 1402ae610  FUN_1402ae610  size=511 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 511 bytes, 140 instrs, 11 branches; api: FUN_14014aa00; text:
   "seMesh::AddDockingPort(): Can't allocate memory "; callers: 3, callees: 7 */

undefined8 FUN_1402ae610(longlong param_1,undefined8 param_2,ulonglong *param_3)

{
  __uint64 *p_Var1;
  void *pvVar2;
  undefined1 auVar3 [16];
  int iVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong *puVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  ulonglong *puVar10;
  ulonglong uVar11;
  undefined8 *puVar12;
  undefined4 *puVar13;
  int iVar14;
  
  uVar11 = (longlong)*(int *)(param_1 + 0x70) + 1;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar11;
  uVar5 = SUB168(ZEXT816(0x70) * auVar3,0);
  if (SUB168(ZEXT816(0x70) * auVar3,8) != 0) {
    uVar5 = 0xffffffffffffffff;
  }
  lVar6 = uVar5 + 8;
  if (0xfffffffffffffff7 < uVar5) {
    lVar6 = -1;
  }
  puVar7 = (ulonglong *)FUN_1400ca748(lVar6,&PTR_14062d8a0);
  if (puVar7 == (ulonglong *)0x0) {
    puVar7 = (ulonglong *)0x0;
  }
  else {
    *puVar7 = uVar11;
    puVar7 = puVar7 + 1;
    _eh_vector_constructor_iterator_
              (puVar7,0x70,uVar11,(_func_void_void_ptr *)&LAB_14048d120,
               (_func_void_void_ptr *)&LAB_14048d110);
  }
  if (puVar7 == (ulonglong *)0x0) {
    FUN_14029dca0("seMesh::AddDockingPort(): Can\'t allocate memory\n");
    FUN_14001b7b0(param_3);
    uVar8 = 0;
  }
  else {
    iVar14 = 0;
    iVar4 = *(int *)(param_1 + 0x70);
    if (0 < iVar4) {
      puVar13 = (undefined4 *)((longlong)puVar7 + 0x24);
      do {
        puVar12 = (undefined8 *)
                  (*(longlong *)(param_1 + 0x78) + (-0x24 - (longlong)puVar7) + (longlong)puVar13);
        if ((undefined8 *)(puVar13 + -9) != puVar12) {
          puVar9 = puVar12;
          if (0xf < (ulonglong)puVar12[3]) {
            puVar9 = (undefined8 *)*puVar12;
          }
          FUN_140019160(puVar13 + -9,puVar9,puVar12[2]);
        }
        puVar13[-1] = *(undefined4 *)(puVar12 + 4);
        *puVar13 = *(undefined4 *)((longlong)puVar12 + 0x24);
        uVar8 = puVar12[6];
        *(undefined8 *)(puVar13 + 1) = puVar12[5];
        *(undefined8 *)(puVar13 + 3) = uVar8;
        *(undefined8 *)(puVar13 + 5) = puVar12[7];
        puVar13[7] = *(undefined4 *)(puVar12 + 8);
        *(undefined8 *)(puVar13 + 8) = *(undefined8 *)((longlong)puVar12 + 0x44);
        puVar13[10] = *(undefined4 *)((longlong)puVar12 + 0x4c);
        *(undefined8 *)(puVar13 + 0xb) = puVar12[10];
        puVar13[0xd] = *(undefined4 *)(puVar12 + 0xb);
        uVar8 = *(undefined8 *)((longlong)puVar12 + 100);
        *(undefined8 *)(puVar13 + 0xe) = *(undefined8 *)((longlong)puVar12 + 0x5c);
        *(undefined8 *)(puVar13 + 0x10) = uVar8;
        iVar14 = iVar14 + 1;
        puVar13 = puVar13 + 0x1c;
        iVar4 = *(int *)(param_1 + 0x70);
      } while (iVar14 < iVar4);
    }
    *(undefined4 *)(puVar7 + (longlong)iVar4 * 0xe + 4) = 0;
    if (puVar7 + (longlong)*(int *)(param_1 + 0x70) * 0xe != param_3) {
      puVar10 = param_3;
      if (0xf < param_3[3]) {
        puVar10 = (ulonglong *)*param_3;
      }
      FUN_140019160(puVar7 + (longlong)*(int *)(param_1 + 0x70) * 0xe,puVar10,param_3[2]);
    }
    pvVar2 = *(void **)(param_1 + 0x78);
    if (pvVar2 != (void *)0x0) {
      p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
      _eh_vector_destructor_iterator_(pvVar2,0x70,*p_Var1,(_func_void_void_ptr *)&LAB_14048d110);
      thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x70 + 8);
    }
    *(ulonglong **)(param_1 + 0x78) = puVar7;
    *(int *)(param_1 + 0x70) = *(int *)(param_1 + 0x70) + 1;
    FUN_14001b7b0(param_3);
    uVar8 = 1;
  }
  return uVar8;
}



/* 1402ae820  FUN_1402ae820  size=487 */

/* [analysis] engine; 487 bytes, 135 instrs, 17 branches; api: FUN_14014aa00; text:
   "seMesh::AddEngine(): Can't allocate memory "; callers: 1, callees: 6 */

undefined8 FUN_1402ae820(longlong param_1,uint param_2)

{
  __uint64 *p_Var1;
  void *pvVar2;
  undefined1 auVar3 [16];
  ulonglong uVar4;
  longlong lVar5;
  ulonglong *puVar6;
  int iVar7;
  ulonglong uVar8;
  int iVar9;
  ulonglong uVar10;
  
  uVar10 = (ulonglong)param_2;
  iVar9 = *(int *)(param_1 + 0x60);
  if (((iVar9 != 0) && (-1 < (int)param_2)) && ((int)param_2 < iVar9)) {
    if (iVar9 == 1) {
      *(undefined4 *)(param_1 + 0x60) = 0;
      if (*(longlong *)(param_1 + 0x68) != 0) {
        FUN_140043650();
      }
      *(undefined8 *)(param_1 + 0x68) = 0;
      return 1;
    }
    uVar8 = (longlong)iVar9 - 1;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar8;
    uVar4 = SUB168(ZEXT816(0x90) * auVar3,0);
    if (SUB168(ZEXT816(0x90) * auVar3,8) != 0) {
      uVar4 = 0xffffffffffffffff;
    }
    lVar5 = uVar4 + 8;
    if (0xfffffffffffffff7 < uVar4) {
      lVar5 = -1;
    }
    puVar6 = (ulonglong *)FUN_1400ca748(lVar5,&PTR_14062d8a0);
    iVar9 = 0;
    if (puVar6 == (ulonglong *)0x0) {
      puVar6 = (ulonglong *)0x0;
    }
    else {
      *puVar6 = uVar8;
      puVar6 = puVar6 + 1;
      _eh_vector_constructor_iterator_
                (puVar6,0x90,uVar8,(_func_void_void_ptr *)&LAB_14048dae0,FUN_14048dab0);
    }
    if (puVar6 != (ulonglong *)0x0) {
      if (0 < (int)param_2) {
        lVar5 = 0;
        uVar8 = uVar10;
        do {
          FUN_1400436d0(lVar5 + (longlong)puVar6,*(longlong *)(param_1 + 0x68) + lVar5);
          lVar5 = lVar5 + 0x90;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      iVar7 = param_2 + 1;
      if (iVar7 < *(int *)(param_1 + 0x60)) {
        do {
          FUN_1400436d0(puVar6 + (longlong)(int)uVar10 * 0x12,
                        (longlong)iVar7 * 0x90 + *(longlong *)(param_1 + 0x68));
          iVar7 = iVar7 + 1;
          uVar10 = (ulonglong)((int)uVar10 + 1);
        } while (iVar7 < *(int *)(param_1 + 0x60));
      }
      pvVar2 = *(void **)(param_1 + 0x68);
      if (pvVar2 != (void *)0x0) {
        p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
        _eh_vector_destructor_iterator_(pvVar2,0x90,*p_Var1,FUN_14048dab0);
        thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x90 + 8);
      }
      *(ulonglong **)(param_1 + 0x68) = puVar6;
      iVar7 = *(int *)(param_1 + 0x60) + -1;
      *(int *)(param_1 + 0x60) = iVar7;
      if (0 < iVar7) {
        lVar5 = 0;
        do {
          *(int *)(lVar5 + 0x5c + *(longlong *)(param_1 + 0x68)) =
               *(int *)(param_1 + 0x44) * 0x7be0 + iVar7 * 0x414a +
               *(int *)(param_1 + 0x50) * -0x54d;
          iVar9 = iVar9 + 1;
          lVar5 = lVar5 + 0x90;
          iVar7 = *(int *)(param_1 + 0x60);
        } while (iVar9 < iVar7);
      }
      return 1;
    }
    FUN_14029dca0("seMesh::AddEngine(): Can\'t allocate memory\n");
  }
  return 0;
}



/* 1402aea10  FUN_1402aea10  size=868 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 868 bytes, 227 instrs, 18 branches; api: FUN_14014aa00; text:
   "seMesh::AddEngine(): Can't allocate memory "; callers: 2, callees: 11 */

undefined8 FUN_1402aea10(longlong param_1,undefined8 param_2,undefined8 param_3,ulonglong *param_4)

{
  __uint64 *p_Var1;
  void *pvVar2;
  undefined1 auVar3 [16];
  undefined4 uVar4;
  ulonglong uVar5;
  longlong lVar6;
  ulonglong *puVar7;
  undefined8 uVar8;
  int iVar9;
  ulonglong *puVar10;
  ulonglong *puVar11;
  ulonglong uVar12;
  ulonglong *puVar13;
  int iVar14;
  int iVar15;
  longlong local_68;
  ulonglong local_50;
  
  uVar12 = (longlong)*(int *)(param_1 + 0x60) + 1;
  auVar3._8_8_ = 0;
  auVar3._0_8_ = uVar12;
  uVar5 = SUB168(ZEXT816(0x90) * auVar3,0);
  if (SUB168(ZEXT816(0x90) * auVar3,8) != 0) {
    uVar5 = 0xffffffffffffffff;
  }
  lVar6 = uVar5 + 8;
  if (0xfffffffffffffff7 < uVar5) {
    lVar6 = -1;
  }
  puVar7 = (ulonglong *)FUN_1400ca748(lVar6,&PTR_14062d8a0);
  iVar14 = 0;
  if (puVar7 == (ulonglong *)0x0) {
    puVar7 = (ulonglong *)0x0;
  }
  else {
    *puVar7 = uVar12;
    puVar7 = puVar7 + 1;
    _eh_vector_constructor_iterator_
              (puVar7,0x90,uVar12,(_func_void_void_ptr *)&LAB_14048dae0,FUN_14048dab0);
  }
  if (puVar7 == (ulonglong *)0x0) {
    FUN_14029dca0("seMesh::AddEngine(): Can\'t allocate memory\n");
    FUN_14001b7b0(param_4);
    uVar8 = 0;
  }
  else {
    iVar15 = 0;
    iVar9 = *(int *)(param_1 + 0x60);
    if (0 < iVar9) {
      puVar11 = puVar7 + 6;
      do {
        puVar13 = (ulonglong *)
                  (*(longlong *)(param_1 + 0x68) + (-0x30 - (longlong)puVar7) + (longlong)puVar11);
        if (puVar11 + -6 != puVar13) {
          puVar10 = puVar13;
          if (0xf < puVar13[3]) {
            puVar10 = (ulonglong *)*puVar13;
          }
          FUN_140019160(puVar11 + -6,puVar10,puVar13[2]);
        }
        uVar5 = puVar13[5];
        puVar11[-2] = puVar13[4];
        puVar11[-1] = uVar5;
        *puVar11 = puVar13[6];
        *(int *)(puVar11 + 1) = (int)puVar13[7];
        *(undefined8 *)((longlong)puVar11 + 0xc) = *(undefined8 *)((longlong)puVar13 + 0x3c);
        *(undefined4 *)((longlong)puVar11 + 0x14) = *(undefined4 *)((longlong)puVar13 + 0x44);
        puVar11[3] = puVar13[9];
        *(int *)(puVar11 + 4) = (int)puVar13[10];
        *(undefined4 *)((longlong)puVar11 + 0x24) = *(undefined4 *)((longlong)puVar13 + 0x54);
        *(int *)(puVar11 + 5) = (int)puVar13[0xb];
        *(undefined4 *)((longlong)puVar11 + 0x2c) = *(undefined4 *)((longlong)puVar13 + 0x5c);
        *(int *)(puVar11 + 6) = (int)puVar13[0xc];
        *(undefined4 *)((longlong)puVar11 + 0x34) = *(undefined4 *)((longlong)puVar13 + 100);
        puVar10 = puVar13 + 0xd;
        if (puVar11 + 7 != puVar10) {
          if (0xf < puVar13[0x10]) {
            puVar10 = (ulonglong *)*puVar10;
          }
          FUN_140019160(puVar11 + 7,puVar10,puVar13[0xf]);
        }
        *(int *)(puVar11 + 0xb) = (int)puVar13[0x11];
        *(undefined4 *)((longlong)puVar11 + 0x5c) = *(undefined4 *)((longlong)puVar13 + 0x8c);
        iVar15 = iVar15 + 1;
        puVar11 = puVar11 + 0x12;
        iVar9 = *(int *)(param_1 + 0x60);
      } while (iVar15 < iVar9);
    }
    *(undefined4 *)((longlong)puVar7 + (longlong)iVar9 * 0x90 + 100) = 4;
    *(undefined4 *)(puVar7 + (longlong)*(int *)(param_1 + 0x60) * 0x12 + 0xc) = 0;
    if (puVar7 + (longlong)*(int *)(param_1 + 0x60) * 0x12 != param_4) {
      puVar11 = param_4;
      if (0xf < param_4[3]) {
        puVar11 = (ulonglong *)*param_4;
      }
      FUN_140019160(puVar7 + (longlong)*(int *)(param_1 + 0x60) * 0x12,puVar11,param_4[2]);
    }
    uVar8 = FUN_1405693a0();
    FUN_14001b050(puVar7 + (longlong)*(int *)(param_1 + 0x60) * 0x12 + 0xd,uVar8);
    if (0xf < local_50) {
      if ((0xfff < local_50 + 1) && (0x1f < (local_68 - *(longlong *)(local_68 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    iVar9 = *(int *)(param_1 + 0x60);
    uVar4 = FUN_140298520(&DAT_1419d3728,puVar7 + (longlong)iVar9 * 0x12 + 0xd);
    *(undefined4 *)(puVar7 + (longlong)iVar9 * 0x12 + 0x11) = uVar4;
    *(undefined4 *)((longlong)puVar7 + (longlong)*(int *)(param_1 + 0x60) * 0x90 + 0x8c) =
         0x3ca3d70a;
    pvVar2 = *(void **)(param_1 + 0x68);
    if (pvVar2 != (void *)0x0) {
      p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
      _eh_vector_destructor_iterator_(pvVar2,0x90,*p_Var1,FUN_14048dab0);
      thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x90 + 8);
    }
    *(ulonglong **)(param_1 + 0x68) = puVar7;
    iVar9 = *(int *)(param_1 + 0x60) + 1;
    *(int *)(param_1 + 0x60) = iVar9;
    if (0 < iVar9) {
      lVar6 = 0;
      do {
        *(int *)(lVar6 + 0x5c + *(longlong *)(param_1 + 0x68)) =
             *(int *)(param_1 + 0x44) * 0x7be0 + *(int *)(param_1 + 0x50) * -0x54d + iVar9 * 0x414a;
        iVar14 = iVar14 + 1;
        lVar6 = lVar6 + 0x90;
        iVar9 = *(int *)(param_1 + 0x60);
      } while (iVar14 < iVar9);
    }
    FUN_14001b7b0(param_4);
    uVar8 = 1;
  }
  return uVar8;
}



/* 1402aed80  FUN_1402aed80  size=364 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 364 bytes, 98 instrs, 12 branches; api: FUN_14014aa00; text: "Frame"; callers:
   0, callees: 4 */

bool FUN_1402aed80(longlong param_1,undefined8 *param_2)

{
  size_t _Size;
  undefined8 ****ppppuVar1;
  ulonglong uVar2;
  int iVar3;
  undefined8 *_Buf1;
  undefined8 ****ppppuVar4;
  undefined **ppuVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  bool bVar9;
  undefined1 auStackY_88 [32];
  undefined8 ****local_58;
  undefined8 uStack_50;
  size_t local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_88;
  iVar7 = 0;
  iVar8 = 0;
  ppuVar5 = &PTR_DAT_140677690;
  while( true ) {
    lVar6 = -1;
    local_58 = (undefined8 ****)0x0;
    uStack_50 = 0;
    local_48 = 0;
    uStack_40 = 0;
    do {
      lVar6 = lVar6 + 1;
    } while ((*ppuVar5)[lVar6] != '\0');
    FUN_14001ae90(&local_58);
    uVar2 = uStack_40;
    ppppuVar1 = local_58;
    _Size = param_2[2];
    ppppuVar4 = &local_58;
    if (0xf < uStack_40) {
      ppppuVar4 = local_58;
    }
    _Buf1 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      _Buf1 = (undefined8 *)*param_2;
    }
    if (_Size == local_48) {
      if (_Size == 0) {
        bVar9 = true;
      }
      else {
        iVar3 = memcmp(_Buf1,ppppuVar4,_Size);
        bVar9 = iVar3 == 0;
      }
    }
    else {
      bVar9 = false;
    }
    if (0xf < uVar2) {
      ppppuVar4 = ppppuVar1;
      if ((0xfff < uVar2 + 1) &&
         (ppppuVar4 = (undefined8 ****)ppppuVar1[-1],
         0x1f < (ulonglong)((longlong)ppppuVar1 + (-8 - (longlong)ppppuVar4)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(ppppuVar4);
    }
    if (bVar9) break;
    iVar8 = iVar8 + 1;
    ppuVar5 = ppuVar5 + 1;
    if (0x1406776ff < (longlong)ppuVar5) {
LAB_1402aee9c:
      *(char *)(param_1 + 0xb8) = (char)iVar7;
      return iVar7 != 0;
    }
  }
  iVar7 = iVar8;
  goto LAB_1402aee9c;
}



/* 1402aef00  FUN_1402aef00  size=78 */

/* [analysis] engine; 78 bytes, 21 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 * FUN_1402aef00(longlong param_1,undefined8 *param_2)

{
  undefined *puVar1;
  longlong lVar2;
  
  puVar1 = (&PTR_DAT_140677690)[*(byte *)(param_1 + 0xb8)];
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  lVar2 = -1;
  do {
    lVar2 = lVar2 + 1;
  } while (puVar1[lVar2] != '\0');
  FUN_14001ae90(param_2);
  return param_2;
}



/* 1402aef60  FUN_1402aef60  size=377 */

/* [analysis] engine; 377 bytes, 90 instrs, 8 branches; callers: 4, callees: 0 */

int FUN_1402aef60(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  
  uVar1 = *(uint *)(param_1 + 0x44);
  lVar7 = (longlong)(int)uVar1;
  iVar6 = 0;
  iVar10 = 0;
  iVar8 = 0;
  if ((0 < (int)uVar1) && (7 < uVar1)) {
    lVar9 = *(longlong *)(param_1 + 0x48);
    iVar14 = 0;
    iVar15 = 0;
    iVar16 = 0;
    iVar17 = 0;
    iVar10 = 0;
    iVar11 = 0;
    iVar12 = 0;
    iVar13 = 0;
    uVar4 = uVar1 & 0x80000007;
    if ((int)uVar4 < 0) {
      uVar4 = (uVar4 - 1 | 0xfffffff8) + 1;
    }
    lVar2 = 0;
    lVar5 = 0;
    do {
      iVar8 = iVar8 + 8;
      lVar2 = lVar2 + 8;
      iVar14 = iVar14 + *(int *)(lVar5 + 0x20 + lVar9);
      iVar15 = iVar15 + *(int *)(lVar5 + 0x78 + lVar9);
      iVar16 = iVar16 + *(int *)(lVar5 + 0xd0 + lVar9);
      iVar17 = iVar17 + *(int *)(lVar5 + 0x128 + lVar9);
      iVar10 = iVar10 + *(int *)(lVar5 + 0x180 + lVar9);
      iVar11 = iVar11 + *(int *)(lVar5 + 0x1d8 + lVar9);
      iVar12 = iVar12 + *(int *)(lVar5 + 0x230 + lVar9);
      iVar13 = iVar13 + *(int *)(lVar5 + 0x288 + lVar9);
      lVar5 = lVar5 + 0x2c0;
    } while (lVar2 < (int)(uVar1 - uVar4));
    iVar10 = iVar10 + iVar14 + iVar12 + iVar16 + iVar11 + iVar15 + iVar13 + iVar17;
  }
  lVar9 = (longlong)iVar8;
  iVar8 = 0;
  if (lVar7 <= lVar9) {
    return iVar10;
  }
  lVar5 = *(longlong *)(param_1 + 0x48);
  if (1 < lVar7 - lVar9) {
    lVar2 = lVar9 * 0x58;
    lVar3 = ((lVar7 - lVar9) - 2U >> 1) + 1;
    lVar9 = lVar9 + lVar3 * 2;
    do {
      iVar6 = iVar6 + *(int *)(lVar2 + 0x20 + lVar5);
      iVar8 = iVar8 + *(int *)(lVar2 + 0x78 + lVar5);
      lVar2 = lVar2 + 0xb0;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    if (lVar7 <= lVar9) goto LAB_1402af0b9;
  }
  iVar10 = iVar10 + *(int *)(lVar9 * 0x58 + 0x20 + lVar5);
LAB_1402af0b9:
  return iVar8 + iVar6 + iVar10;
}



/* 1402af160  FUN_1402af160  size=216 */

/* [analysis] engine; 216 bytes, 47 instrs, 3 branches; callers: 1, callees: 0 */

void FUN_1402af160(undefined8 *param_1)

{
  undefined8 *puVar1;
  
  param_1[2] = 0;
  puVar1 = param_1;
  if (0xf < (ulonglong)param_1[3]) {
    puVar1 = (undefined8 *)*param_1;
  }
  *(undefined1 *)puVar1 = 0;
  puVar1 = param_1 + 4;
  param_1[6] = 0;
  if (0xf < (ulonglong)param_1[7]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  *(undefined1 *)puVar1 = 0;
  param_1[8] = 0;
  param_1[0x13] = 0;
  *(undefined8 *)((longlong)param_1 + 0xa4) = 0;
  *(undefined8 *)((longlong)param_1 + 0xac) = 0;
  *(undefined8 *)((longlong)param_1 + 0xb4) = 0;
  *(undefined4 *)(param_1 + 10) = 0;
  *(undefined4 *)(param_1 + 0xc) = 0;
  *(undefined4 *)(param_1 + 0xe) = 0;
  param_1[9] = 0;
  param_1[0xb] = 0;
  param_1[0xd] = 0;
  param_1[0xf] = 0;
  *(undefined4 *)((longlong)param_1 + 0xbc) = 0;
  *(undefined4 *)(param_1 + 0x14) = 0;
  param_1[0x1b] = 0;
  param_1[0x1c] = 0;
  param_1[0x1d] = 0;
  param_1[0x1e] = 0;
  if (param_1[0x18] != 0) {
    (*DAT_140800db8)();
    param_1[0x18] = 0;
  }
  *(uint *)(param_1 + 0x19) = *(uint *)(param_1 + 0x19) & 0xc8000000;
  *(uint *)(param_1 + 0x19) = *(uint *)(param_1 + 0x19) | 0x8000000;
  *(byte *)((longlong)param_1 + 0xcc) = *(byte *)((longlong)param_1 + 0xcc) & 0xfe;
  return;
}



/* 1402af240  FUN_1402af240  size=245 */

/* [analysis] engine; 245 bytes, 64 instrs, 4 branches; api: FUN_14014aa00; callers: 14, callees: 2
    */

void FUN_1402af240(longlong param_1)

{
  __uint64 *p_Var1;
  void *pvVar2;
  
  pvVar2 = *(void **)(param_1 + 0x48);
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x58,*p_Var1,FUN_1400479a0);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x58 + 8);
  }
  pvVar2 = *(void **)(param_1 + 0x58);
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x28,*p_Var1,thunk_FUN_14001b7b0);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x28 + 8);
  }
  pvVar2 = *(void **)(param_1 + 0x68);
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x90,*p_Var1,FUN_14048dab0);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x90 + 8);
  }
  pvVar2 = *(void **)(param_1 + 0x78);
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x70,*p_Var1,(_func_void_void_ptr *)&LAB_14048d110);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x70 + 8);
  }
  FUN_1402af160(param_1);
  return;
}



/* 1402af340  FUN_1402af340  size=999 */

/* [analysis] engine; 999 bytes, 232 instrs, 16 branches; api: FUN_14014aa00; text:
   "seMesh::CreateFromBrush(): Error allocating memory for %d objects in t..." "seMeshVBO::Create"
   "seMeshVBO::CreateVAO" "seMesh::CreateFromBrush(): Error allocating memory for index data "
   "seMesh::CreateFromBrush(): Error allocating memory for vertex data "; callers: 1, callees: 6 */

undefined8 FUN_1402af340(longlong param_1,longlong param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  ulonglong uVar5;
  longlong lVar6;
  ulonglong *puVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 *puVar10;
  longlong lVar11;
  longlong lVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  undefined4 *puVar16;
  longlong lVar17;
  uint uVar18;
  int iVar19;
  code *in_stack_ffffffffffffffb8;
  undefined4 uVar20;
  
  *(undefined4 *)(param_1 + 0x44) = *(undefined4 *)(param_2 + 0x10);
  *(undefined8 *)(param_1 + 0x84) = 0;
  *(undefined4 *)(param_1 + 0x80) = 0;
  *(undefined4 *)(param_1 + 0x98) = *(undefined4 *)(param_2 + 0x34);
  uVar15 = (ulonglong)*(int *)(param_1 + 0x44);
  auVar4._8_8_ = 0;
  auVar4._0_8_ = uVar15;
  uVar5 = SUB168(ZEXT816(0x58) * auVar4,0);
  if (SUB168(ZEXT816(0x58) * auVar4,8) != 0) {
    uVar5 = 0xffffffffffffffff;
  }
  lVar6 = uVar5 + 8;
  if (0xfffffffffffffff7 < uVar5) {
    lVar6 = -1;
  }
  puVar7 = (ulonglong *)FUN_1400ca748(lVar6,&PTR_14062d8a0);
  if (puVar7 == (ulonglong *)0x0) {
    puVar7 = (ulonglong *)0x0;
  }
  else {
    *puVar7 = uVar15;
    puVar7 = puVar7 + 1;
    in_stack_ffffffffffffffb8 = FUN_1400479a0;
    _eh_vector_constructor_iterator_
              (puVar7,0x58,uVar15,(_func_void_void_ptr *)&LAB_140047960,FUN_1400479a0);
  }
  *(ulonglong **)(param_1 + 0x48) = puVar7;
  if (puVar7 == (ulonglong *)0x0) {
    FUN_14029dca0("seMesh::CreateFromBrush(): Error allocating memory for %d objects in the mesh\n",
                  *(int *)(param_1 + 0x44));
    uVar8 = 0;
  }
  else {
    iVar19 = 0;
    if (0 < *(int *)(param_1 + 0x44)) {
      lVar6 = 0;
      lVar14 = 0;
      do {
        uVar20 = (undefined4)((ulonglong)in_stack_ffffffffffffffb8 >> 0x20);
        lVar13 = *(longlong *)(param_2 + 0x18);
        lVar2 = *(longlong *)(param_1 + 0x48);
        uVar1 = *(uint *)(lVar13 + lVar14);
        *(uint *)(lVar2 + 0x10 + lVar6) = uVar1;
        *(undefined4 *)(lVar2 + 0x14 + lVar6) = *(undefined4 *)(lVar13 + lVar14);
        *(undefined4 *)(lVar2 + 0x24 + lVar6) = 0;
        *(undefined4 *)(lVar2 + 0x28 + lVar6) = 6;
        uVar5 = (ulonglong)uVar1;
        uVar8 = SUB168(ZEXT816(0x30) * ZEXT416(uVar1),0);
        if (SUB168(ZEXT816(0x30) * ZEXT416(uVar1),8) != 0) {
          uVar8 = 0xffffffffffffffff;
        }
        lVar9 = FUN_1400ca748(uVar8,&PTR_14062d8a0);
        if (lVar9 == 0) {
          lVar9 = 0;
        }
        else if (uVar5 != 0) {
          puVar10 = (undefined8 *)(lVar9 + 8);
          do {
            puVar10[-1] = 0;
            *puVar10 = 0;
            puVar10[1] = 0;
            puVar10[2] = 0;
            puVar10[3] = 0;
            puVar10[4] = 0;
            puVar10 = puVar10 + 6;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        if (lVar9 == 0) {
          FUN_14029dca0("seMesh::CreateFromBrush(): Error allocating memory for vertex data\n");
          return 0;
        }
        auVar4 = ZEXT816(4) * ZEXT416(*(uint *)(lVar2 + 0x14 + lVar6));
        uVar8 = auVar4._0_8_;
        if (auVar4._8_8_ != 0) {
          uVar8 = 0xffffffffffffffff;
        }
        lVar11 = FUN_1400ca748(uVar8,&PTR_14062d8a0);
        if (lVar11 == 0) {
          FUN_14029dca0("seMesh::CreateFromBrush(): Error allocating memory for index data\n");
          thunk_FUN_14014aa00(lVar9);
          return 0;
        }
        uVar18 = 0;
        uVar1 = 0;
        if (*(int *)(lVar2 + 0x10 + lVar6) != 0) {
          lVar17 = 0;
          puVar16 = (undefined4 *)(lVar9 + 0x28);
          do {
            lVar12 = (longlong)*(int *)(*(longlong *)(lVar13 + 8 + lVar14) + lVar17);
            lVar3 = *(longlong *)(param_2 + 8);
            *(undefined8 *)(puVar16 + -10) = *(undefined8 *)(lVar3 + lVar12 * 0xc);
            puVar16[-8] = *(undefined4 *)(lVar3 + 8 + lVar12 * 0xc);
            *(undefined8 *)(puVar16 + -7) = *(undefined8 *)(lVar13 + 0x10 + lVar14);
            puVar16[-5] = *(undefined4 *)(lVar13 + 0x18 + lVar14);
            *puVar16 = *(undefined4 *)(lVar17 + *(longlong *)(lVar13 + 0x20 + lVar14));
            puVar16[1] = *(undefined4 *)(lVar17 + *(longlong *)(lVar13 + 0x28 + lVar14));
            *(uint *)(lVar11 + lVar17) = uVar18;
            uVar18 = uVar18 + 1;
            puVar16 = puVar16 + 0xc;
            lVar17 = lVar17 + 4;
            uVar1 = *(uint *)(lVar2 + 0x10 + lVar6);
          } while (uVar18 < uVar1);
        }
        in_stack_ffffffffffffffb8 = (code *)CONCAT44(uVar20,*(undefined4 *)(lVar2 + 0x14 + lVar6));
        FUN_1402aab00(param_1,lVar9,uVar1,lVar11,in_stack_ffffffffffffffb8);
        *(undefined4 *)(lVar2 + lVar6) = 0;
        *(int *)(lVar2 + 0x18 + lVar6) = *(int *)(lVar2 + 0x10 + lVar6) * 0x30;
        *(int *)(lVar2 + 0x1c + lVar6) = *(int *)(lVar2 + 0x14 + lVar6) << 2;
        lVar13 = lVar2 + lVar6;
        (*DAT_140802078)(1,lVar13 + 8);
        (*DAT_140801fe0)(0x8892,*(undefined4 *)(lVar13 + 8));
        (*DAT_140802000)(0x8892,*(undefined4 *)(lVar2 + 0x18 + lVar6),lVar9,0x88e4);
        (*DAT_140802078)(1,lVar2 + lVar6 + 0xc);
        (*DAT_140801fe0)(0x8893,*(undefined4 *)(lVar2 + lVar6 + 0xc));
        (*DAT_140802000)(0x8893,*(undefined4 *)(lVar2 + 0x1c + lVar6),lVar11,0x88e4);
        *(int *)(lVar2 + 0x20 + lVar6) =
             *(int *)(lVar2 + 0x18 + lVar6) + *(int *)(lVar2 + 0x1c + lVar6);
        FUN_14030fb00(L"seMeshVBO::Create");
        (*DAT_140801218)(1,lVar2 + lVar6 + 4);
        (*DAT_1408011f8)(*(undefined4 *)(lVar2 + lVar6 + 4));
        (*DAT_140801fe0)(0x8892,*(undefined4 *)(lVar13 + 8));
        lVar13 = (longlong)*(int *)(lVar2 + lVar6);
        FUN_14030be70((&PTR_DAT_140678468)[lVar13],*(undefined4 *)(&DAT_140678498 + lVar13 * 4),
                      *(undefined4 *)(&DAT_1406784b0 + lVar13 * 4));
        FUN_14030fb00(L"seMeshVBO::CreateVAO");
        thunk_FUN_14014aa00(lVar9);
        thunk_FUN_14014aa00(lVar11);
        iVar19 = iVar19 + 1;
        lVar14 = lVar14 + 0x70;
        lVar6 = lVar6 + 0x58;
      } while (iVar19 < *(int *)(param_1 + 0x44));
    }
    uVar8 = 1;
  }
  return uVar8;
}



/* 1402af730  FUN_1402af730  size=235 */

/* [analysis] win32-platform; 235 bytes, 55 instrs, 5 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 3, callees: 4 */

ulonglong FUN_1402af730(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  uint uVar3;
  ulonglong uVar4;
  
  lVar1 = *(longlong *)(param_2 + 0x70);
  if ((*(byte *)(lVar1 + 200) & 4) == 0) {
    cVar2 = FUN_1402a52d0(lVar1);
    if (cVar2 != '\0') {
      uVar3 = FUN_1402aef60(lVar1);
      if (uVar3 != 0) {
        *param_1 = *param_1 + (ulonglong)uVar3;
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
        DAT_140e62fd8 = DAT_140e62fd8 + (ulonglong)uVar3;
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
      }
      uVar4 = (ulonglong)DAT_140855110;
      *(uint *)(lVar1 + 0xbc) = DAT_140855110;
      if (param_1[0xc] != lVar1) {
        FUN_1402afd50(param_1,lVar1);
        *(undefined8 *)(lVar1 + 0xe8) = 0;
        *(longlong *)(lVar1 + 0xf0) = param_1[0xc];
        uVar4 = param_1[0xc];
        if (uVar4 != 0) {
          *(longlong *)(uVar4 + 0xe8) = lVar1;
          param_1[0xc] = lVar1;
        }
      }
      *(uint *)(lVar1 + 200) = *(uint *)(lVar1 + 200) & 0xffffffe3;
      *(uint *)(lVar1 + 200) = *(uint *)(lVar1 + 200) | 2;
      *(byte *)(lVar1 + 0xcc) = *(byte *)(lVar1 + 0xcc) & 0xfe;
      return CONCAT71((int7)(uVar4 >> 8),1);
    }
  }
  uVar4 = FUN_1402afbe0(param_1,lVar1);
  return uVar4 & 0xffffffffffffff00;
}



/* 1402af830  FUN_1402af830  size=188 */

/* [analysis] engine; 188 bytes, 48 instrs, 5 branches; callers: 0, callees: 3 */

ulonglong FUN_1402af830(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  byte bVar2;
  ulonglong uVar3;
  
  lVar1 = *(longlong *)(param_2 + 0x70);
  uVar3 = FUN_1402a3f30(lVar1);
  if ((char)uVar3 == '\0') {
    *(uint *)(lVar1 + 200) = *(uint *)(lVar1 + 200) & 0xf8000004;
    *(uint *)(lVar1 + 200) = *(uint *)(lVar1 + 200) | 4;
    return uVar3;
  }
  if ((DAT_141a08730 == 2) && (DAT_141a07818 == '\0')) {
    bVar2 = FUN_1405d2a80(&DAT_141a07500,6,param_2);
  }
  else {
    bVar2 = FUN_1402af730(&DAT_1407eca90,param_2);
  }
  if (bVar2 == 0) {
    *(uint *)(lVar1 + 200) = *(uint *)(lVar1 + 200) & 0xf8000004 | 4;
    return 0;
  }
  *(byte *)(lVar1 + 0xcc) = *(byte *)(lVar1 + 0xcc) & 0xfe;
  *(uint *)(lVar1 + 200) = *(uint *)(lVar1 + 200) & 0xffffff63 | 1;
  return (ulonglong)bVar2;
}



/* 1402af900  FUN_1402af900  size=575 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 575 bytes, 126 instrs, 22 branches; text: "seMeshCache::CacheMesh(): Cache
   overflow "; callers: 1, callees: 11 */

undefined8 * FUN_1402af900(undefined8 param_1,undefined8 *param_2,undefined4 param_3)

{
  size_t _Size;
  char cVar1;
  int iVar2;
  undefined8 *puVar3;
  undefined8 *_Buf1;
  undefined8 *puVar4;
  undefined1 auStack_1b8 [32];
  undefined1 local_198 [112];
  undefined8 *local_128;
  undefined1 local_80 [32];
  undefined1 local_60 [32];
  undefined1 local_40 [40];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_1b8;
  for (puVar3 = DAT_1407ecae0; puVar3 != (undefined8 *)0x0; puVar3 = (undefined8 *)puVar3[0x1b]) {
    if ((*(uint *)(puVar3 + 0x19) & 0x7ffffff) != 0) {
      puVar4 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        puVar4 = (undefined8 *)*param_2;
      }
      _Size = puVar3[2];
      _Buf1 = puVar3;
      if (0xf < (ulonglong)puVar3[3]) {
        _Buf1 = (undefined8 *)*puVar3;
      }
      if ((_Size == param_2[2]) &&
         ((_Size == 0 || (iVar2 = memcmp(_Buf1,puVar4,_Size), iVar2 == 0)))) {
        *(int *)((longlong)puVar3 + 0xbc) = DAT_140855110;
        if (DAT_1407ecaf0 != puVar3) {
          FUN_1402afd50(&DAT_1407eca90,puVar3);
          puVar3[0x1d] = 0;
          puVar3[0x1e] = DAT_1407ecaf0;
          if (DAT_1407ecaf0 != (undefined8 *)0x0) {
            DAT_1407ecaf0[0x1d] = puVar3;
            DAT_1407ecaf0 = puVar3;
          }
        }
        return puVar3;
      }
    }
  }
  puVar3 = (undefined8 *)FUN_1402affb0();
  if (puVar3 == (undefined8 *)0x0) {
    if (((DAT_1407ecaf8 != 0) && ((*(byte *)(DAT_1407ecaf8 + 200) & 0x28) == 0)) &&
       (*(int *)(DAT_1407ecaf8 + 0xbc) != DAT_140855110)) {
      FUN_1402afbe0(&DAT_1407eca90);
      puVar3 = (undefined8 *)FUN_1402affb0();
      if (puVar3 != (undefined8 *)0x0) goto LAB_1402afa47;
    }
    FUN_14029dca0("seMeshCache::CacheMesh(): Cache overflow\n");
    puVar3 = (undefined8 *)0x0;
  }
  else {
LAB_1402afa47:
    *(uint *)(puVar3 + 0x19) = *(uint *)(puVar3 + 0x19) & 0xf8000008;
    *(uint *)(puVar3 + 0x19) = *(uint *)(puVar3 + 0x19) | 8;
    if (puVar3 != param_2) {
      puVar4 = param_2 + 2;
      if (0xf < (ulonglong)param_2[3]) {
        param_2 = (undefined8 *)*param_2;
      }
      FUN_140019160(puVar3,param_2,*puVar4);
    }
    *(undefined4 *)(puVar3 + 8) = param_3;
    FUN_1405d2920(local_198);
    local_128 = puVar3;
    cVar1 = FUN_1405d2a80(&DAT_141a07500,5,local_198);
    if (cVar1 == '\0') {
      if (puVar3[0x18] != 0) {
        (*DAT_140800db8)();
        puVar3[0x18] = 0;
      }
      *(uint *)(puVar3 + 0x19) = *(uint *)(puVar3 + 0x19) & 0xc8000000;
      *(uint *)(puVar3 + 0x19) = *(uint *)(puVar3 + 0x19) | 0x8000000;
      *(byte *)((longlong)puVar3 + 0xcc) = *(byte *)((longlong)puVar3 + 0xcc) & 0xfe;
      FUN_1402aff10(&DAT_1407eca90,puVar3);
      puVar3 = (undefined8 *)0x0;
    }
    FUN_14001b7b0(local_40);
    FUN_14001b7b0(local_60);
    FUN_14001b7b0(local_80);
  }
  return puVar3;
}



/* 1402afb50  FUN_1402afb50  size=133 */

/* [analysis] engine; 133 bytes, 39 instrs, 8 branches; callers: 0, callees: 1 */

undefined8 * FUN_1402afb50(undefined8 param_1,undefined8 *param_2)

{
  size_t _Size;
  undefined8 *puVar1;
  int iVar2;
  undefined8 *_Buf1;
  undefined8 *_Buf2;
  
  puVar1 = DAT_1407ecae0;
  do {
    if (puVar1 == (undefined8 *)0x0) {
      return (undefined8 *)0x0;
    }
    if ((*(uint *)(puVar1 + 0x19) & 0x7ffffff) != 0) {
      _Buf2 = param_2;
      if (0xf < (ulonglong)param_2[3]) {
        _Buf2 = (undefined8 *)*param_2;
      }
      _Size = puVar1[2];
      _Buf1 = puVar1;
      if (0xf < (ulonglong)puVar1[3]) {
        _Buf1 = (undefined8 *)*puVar1;
      }
      if ((_Size == param_2[2]) && ((_Size == 0 || (iVar2 = memcmp(_Buf1,_Buf2,_Size), iVar2 == 0)))
         ) {
        return puVar1;
      }
    }
    puVar1 = (undefined8 *)puVar1[0x1b];
  } while( true );
}



/* 1402afbe0  FUN_1402afbe0  size=202 */

/* [analysis] win32-platform; 202 bytes, 47 instrs, 4 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text: "MemoryManager::MinusMemory():  RAM
   underflow " "MemoryManager::MinusMemory(): VRAM underflow " "seMeshCache::DeleteMesh"; callers:
   5, callees: 5 */

undefined8 FUN_1402afbe0(longlong *param_1,longlong param_2)

{
  uint uVar1;
  
  if (param_2 == 0) {
    return 1;
  }
  *(uint *)(param_2 + 200) = *(uint *)(param_2 + 200) & 0xf8000010;
  *(uint *)(param_2 + 200) = *(uint *)(param_2 + 200) | 0x10;
  uVar1 = FUN_1402aef60(param_2);
  if (uVar1 != 0) {
    *param_1 = *param_1 - (ulonglong)uVar1;
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    DAT_140e62fd8 = DAT_140e62fd8 - (ulonglong)uVar1;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140e632e0);
    if (DAT_140e63028 < 1) {
      FUN_14029dca0("MemoryManager::MinusMemory():  RAM underflow\n");
    }
    if (DAT_140e62fd8 < 1) {
      FUN_14029dca0("MemoryManager::MinusMemory(): VRAM underflow\n");
    }
  }
  FUN_1402aff10(param_1,param_2);
  FUN_1402af240(param_2);
  FUN_14030fb00(L"seMeshCache::DeleteMesh");
  return 0;
}



/* 1402afcf0  FUN_1402afcf0  size=77 */

/* [analysis] engine; 77 bytes, 17 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_1402afcf0(longlong param_1,longlong param_2)

{
  *(undefined4 *)(param_2 + 0xbc) = DAT_140855110;
  if (*(longlong *)(param_1 + 0x60) != param_2) {
    FUN_1402afd50();
    *(undefined8 *)(param_2 + 0xe8) = 0;
    *(undefined8 *)(param_2 + 0xf0) = *(undefined8 *)(param_1 + 0x60);
    if (*(longlong *)(param_1 + 0x60) != 0) {
      *(longlong *)(*(longlong *)(param_1 + 0x60) + 0xe8) = param_2;
      *(longlong *)(param_1 + 0x60) = param_2;
    }
  }
  return;
}



/* 1402afd50  FUN_1402afd50  size=109 */

/* [analysis] engine; 109 bytes, 26 instrs, 3 branches; callers: 4, callees: 0 */

void FUN_1402afd50(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = *(longlong *)(param_2 + 0xf0);
  lVar2 = *(longlong *)(param_2 + 0xe8);
  if (lVar1 == 0) {
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x68) = 0;
      *(undefined8 *)(param_1 + 0x60) = 0;
      return;
    }
    *(undefined8 *)(lVar2 + 0xf0) = 0;
    *(undefined8 *)(param_1 + 0x68) = *(undefined8 *)(param_2 + 0xe8);
    return;
  }
  if (lVar2 == 0) {
    *(undefined8 *)(lVar1 + 0xe8) = 0;
    *(undefined8 *)(param_1 + 0x60) = *(undefined8 *)(param_2 + 0xf0);
    return;
  }
  *(longlong *)(lVar1 + 0xe8) = lVar2;
  *(undefined8 *)(*(longlong *)(param_2 + 0xe8) + 0xf0) = *(undefined8 *)(param_2 + 0xf0);
  return;
}



/* 1402aff10  FUN_1402aff10  size=143 */

/* [analysis] engine; 143 bytes, 33 instrs, 6 branches; callers: 2, callees: 1 */

void FUN_1402aff10(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  FUN_1402afd50();
  lVar1 = *(longlong *)(param_2 + 0xe0);
  lVar2 = *(longlong *)(param_2 + 0xd8);
  if (lVar1 == 0) {
    uVar3 = 0;
    if (lVar2 != 0) {
      *(undefined8 *)(lVar2 + 0xe0) = 0;
      *(undefined8 *)(param_1 + 0x50) = *(undefined8 *)(param_2 + 0xd8);
      goto LAB_1402aff87;
    }
    *(undefined8 *)(param_1 + 0x50) = 0;
  }
  else {
    if (lVar2 != 0) {
      *(longlong *)(lVar1 + 0xd8) = lVar2;
      *(undefined8 *)(*(longlong *)(param_2 + 0xd8) + 0xe0) = *(undefined8 *)(param_2 + 0xe0);
      goto LAB_1402aff87;
    }
    *(undefined8 *)(lVar1 + 0xd8) = 0;
    uVar3 = *(undefined8 *)(param_2 + 0xe0);
  }
  *(undefined8 *)(param_1 + 0x58) = uVar3;
LAB_1402aff87:
  *(undefined8 *)(param_2 + 0xd0) = *(undefined8 *)(param_1 + 0x48);
  *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + -1;
  *(longlong *)(param_1 + 0x48) = param_2;
  return;
}



/* 1402affb0  FUN_1402affb0  size=191 */

/* [analysis] engine; 191 bytes, 36 instrs, 4 branches; callers: 2, callees: 0 */

longlong FUN_1402affb0(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  bool bVar3;
  
  lVar2 = DAT_1407ecad8;
  if (DAT_1407ecad8 == 0) {
    return 0;
  }
  bVar3 = DAT_1407ecae8 == 0;
  puVar1 = (undefined8 *)(DAT_1407ecad8 + 0xd8);
  DAT_1407ecad8 = *(undefined8 *)(DAT_1407ecad8 + 0xd0);
  *puVar1 = 0;
  if (bVar3) {
    *(undefined8 *)(lVar2 + 0xe0) = 0;
    DAT_1407ecae0 = lVar2;
  }
  else {
    *(longlong *)(lVar2 + 0xe0) = DAT_1407ecae8;
    *(longlong *)(DAT_1407ecae8 + 0xd8) = lVar2;
  }
  bVar3 = DAT_1407ecaf0 == 0;
  DAT_1407ecae8 = lVar2;
  *(undefined8 *)(lVar2 + 0xe8) = 0;
  if (bVar3) {
    *(undefined8 *)(lVar2 + 0xf0) = 0;
    DAT_1407ecab4 = DAT_1407ecab4 + 1;
    DAT_1407ecaf8 = lVar2;
    DAT_1407ecaf0 = lVar2;
    return lVar2;
  }
  *(longlong *)(lVar2 + 0xf0) = DAT_1407ecaf0;
  *(longlong *)(DAT_1407ecaf0 + 0xe8) = lVar2;
  DAT_1407ecab4 = DAT_1407ecab4 + 1;
  DAT_1407ecaf0 = lVar2;
  return lVar2;
}



