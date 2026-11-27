/* SpaceEngine decompilation, addresses 0x1403a0000-0x1403affff */

/* 1403a0f40  FUN_1403a0f40  size=4041 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 4041 bytes, 951 instrs, 146 branches; api: FUN_14014aa00; text: "%4.2f %s"
   "%*.*lg" "%1.5g"; callers: 1, callees: 15 */

void FUN_1403a0f40(longlong param_1,longlong param_2,longlong *param_3)

{
  double dVar1;
  undefined8 uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  undefined8 ****ppppuVar7;
  undefined8 ****ppppuVar8;
  longlong *plVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  double dVar13;
  double dVar14;
  undefined1 auStackY_1e8 [32];
  longlong local_1b0 [5];
  longlong lStack_188;
  undefined4 local_180;
  undefined4 uStack_17c;
  undefined4 uStack_178;
  undefined4 uStack_174;
  undefined8 ****local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  ulonglong local_158;
  undefined8 ****local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  ulonglong local_138;
  undefined8 ****local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  ulonglong local_118;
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
  undefined2 local_b0;
  undefined6 uStack_ae;
  undefined8 local_a0;
  ulonglong uStack_98;
  undefined2 local_90;
  undefined6 uStack_8e;
  undefined8 local_80;
  ulonglong uStack_78;
  longlong local_70;
  longlong lStack_68;
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStackY_1e8;
  FUN_14034f3d0(param_3,6,3);
  *(float *)((longlong)param_3 + 0x1bc) =
       (float)*(uint *)(param_3 + 0x52) * *(float *)(param_1 + 0x24);
  local_170 = (undefined8 ****)0x0;
  uStack_168 = 0;
  local_160 = 0;
  local_158 = 0;
  lVar11 = -1;
  do {
    lVar11 = lVar11 + 1;
  } while (*(short *)(DAT_1407f086c + lVar11 * 2) != 0);
  FUN_14001f2d0(&local_170);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar3 = 0;
LAB_1403a100b:
    if ((uVar3 < (uint)(*(int *)((longlong)param_3 + 0x294) * (int)param_3[0x52])) &&
       (plVar9 = (longlong *)((ulonglong)uVar3 * 0x5d8 + param_3[0x4a]), plVar9 != (longlong *)0x0))
    {
      ppppuVar8 = (undefined8 ****)(plVar9 + 0x4e);
      if ((undefined8 *****)ppppuVar8 != &local_170) {
        ppppuVar7 = &local_170;
        if (7 < local_158) {
          ppppuVar7 = local_170;
        }
        FUN_140018ff0(ppppuVar8,ppppuVar7);
      }
      if ((undefined8 ****)(plVar9 + 0x4a) != ppppuVar8) {
        if (7 < (ulonglong)plVar9[0x51]) {
          ppppuVar8 = (undefined8 ****)*ppppuVar8;
        }
        FUN_140018ff0(plVar9 + 0x4a,ppppuVar8);
      }
      (**(code **)(*plVar9 + 0x98))(plVar9);
    }
  }
  else {
    uVar3 = *(int *)param_3[0x4b] * *(int *)((longlong)param_3 + 0x294);
    if (-1 < (int)uVar3) goto LAB_1403a100b;
  }
  if (7 < local_158) {
    if ((0xfff < local_158 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_170 + (-8 - (longlong)local_170[-1]))))
    goto LAB_1403a1e69;
    thunk_FUN_14014aa00();
  }
  local_150 = (undefined8 ****)0x0;
  uStack_148 = 0;
  local_140 = 0;
  local_138 = 0;
  lVar11 = -1;
  do {
    lVar11 = lVar11 + 1;
  } while (*(short *)(DAT_1407f07a4 + lVar11 * 2) != 0);
  FUN_14001f2d0(&local_150);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar3 = *(uint *)((longlong)param_3 + 0x294);
    uVar4 = uVar3;
LAB_1403a1138:
    if (((-1 < (int)uVar4) && (uVar4 < uVar3 * (int)param_3[0x52])) &&
       (plVar9 = (longlong *)((longlong)(int)uVar4 * 0x5d8 + param_3[0x4a]),
       plVar9 != (longlong *)0x0)) {
      ppppuVar8 = (undefined8 ****)(plVar9 + 0x4e);
      if ((undefined8 *****)ppppuVar8 != &local_150) {
        ppppuVar7 = &local_150;
        if (7 < local_138) {
          ppppuVar7 = local_150;
        }
        FUN_140018ff0(ppppuVar8,ppppuVar7);
      }
      if ((undefined8 ****)(plVar9 + 0x4a) != ppppuVar8) {
        if (7 < (ulonglong)plVar9[0x51]) {
          ppppuVar8 = (undefined8 ****)*ppppuVar8;
        }
        FUN_140018ff0(plVar9 + 0x4a,ppppuVar8);
      }
      (**(code **)(*plVar9 + 0x98))(plVar9);
    }
  }
  else if ((int)param_3[0x52] != 0) {
    uVar3 = *(uint *)((longlong)param_3 + 0x294);
    uVar4 = uVar3 * *(int *)(param_3[0x4b] + 4);
    goto LAB_1403a1138;
  }
  if (7 < local_138) {
    if ((0xfff < local_138 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1]))))
    goto LAB_1403a1e69;
    thunk_FUN_14014aa00();
  }
  local_130 = (undefined8 ****)0x0;
  uStack_128 = 0;
  local_120 = 0;
  local_118 = 0;
  lVar11 = -1;
  do {
    lVar11 = lVar11 + 1;
  } while (*(short *)(DAT_1407f07ac + lVar11 * 2) != 0);
  FUN_14001f2d0(&local_130);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar3 = iVar6 * 2;
LAB_1403a1259:
    if (((-1 < (int)uVar3) && (uVar3 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar9 = (longlong *)((longlong)(int)uVar3 * 0x5d8 + param_3[0x4a]),
       plVar9 != (longlong *)0x0)) {
      ppppuVar8 = (undefined8 ****)(plVar9 + 0x4e);
      if ((undefined8 *****)ppppuVar8 != &local_130) {
        ppppuVar7 = &local_130;
        if (7 < local_118) {
          ppppuVar7 = local_130;
        }
        FUN_140018ff0(ppppuVar8,ppppuVar7);
      }
      if ((undefined8 ****)(plVar9 + 0x4a) != ppppuVar8) {
        if (7 < (ulonglong)plVar9[0x51]) {
          ppppuVar8 = (undefined8 ****)*ppppuVar8;
        }
        FUN_140018ff0(plVar9 + 0x4a,ppppuVar8);
      }
      (**(code **)(*plVar9 + 0x98))(plVar9);
    }
  }
  else if (1 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar3 = iVar6 * *(int *)(param_3[0x4b] + 8);
    goto LAB_1403a1259;
  }
  if (7 < local_118) {
    if ((0xfff < local_118 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1]))))
    goto LAB_1403a1e69;
    thunk_FUN_14014aa00();
  }
  local_110 = (undefined8 ****)0x0;
  uStack_108 = 0;
  local_100 = 0;
  local_f8 = 0;
  lVar11 = -1;
  do {
    lVar11 = lVar11 + 1;
  } while (*(short *)(DAT_1407f3abc + lVar11 * 2) != 0);
  FUN_14001f2d0(&local_110);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar3 = iVar6 * 3;
LAB_1403a137a:
    if (((-1 < (int)uVar3) && (uVar3 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar9 = (longlong *)((longlong)(int)uVar3 * 0x5d8 + param_3[0x4a]),
       plVar9 != (longlong *)0x0)) {
      ppppuVar8 = (undefined8 ****)(plVar9 + 0x4e);
      if ((undefined8 *****)ppppuVar8 != &local_110) {
        ppppuVar7 = &local_110;
        if (7 < local_f8) {
          ppppuVar7 = local_110;
        }
        FUN_140018ff0(ppppuVar8,ppppuVar7);
      }
      if ((undefined8 ****)(plVar9 + 0x4a) != ppppuVar8) {
        if (7 < (ulonglong)plVar9[0x51]) {
          ppppuVar8 = (undefined8 ****)*ppppuVar8;
        }
        FUN_140018ff0(plVar9 + 0x4a,ppppuVar8);
      }
      (**(code **)(*plVar9 + 0x98))(plVar9);
    }
  }
  else if (2 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar3 = iVar6 * *(int *)(param_3[0x4b] + 0xc);
    goto LAB_1403a137a;
  }
  if (7 < local_f8) {
    if ((0xfff < local_f8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1]))))
    goto LAB_1403a1e69;
    thunk_FUN_14014aa00();
  }
  local_f0 = (undefined8 ****)0x0;
  uStack_e8 = 0;
  local_e0 = 0;
  local_d8 = 0;
  lVar11 = -1;
  do {
    lVar11 = lVar11 + 1;
  } while (*(short *)(DAT_1407f3a6c + lVar11 * 2) != 0);
  FUN_14001f2d0(&local_f0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar3 = iVar6 * 4;
LAB_1403a149f:
    if (((-1 < (int)uVar3) && (uVar3 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar9 = (longlong *)((longlong)(int)uVar3 * 0x5d8 + param_3[0x4a]),
       plVar9 != (longlong *)0x0)) {
      ppppuVar8 = (undefined8 ****)(plVar9 + 0x4e);
      if ((undefined8 *****)ppppuVar8 != &local_f0) {
        ppppuVar7 = &local_f0;
        if (7 < local_d8) {
          ppppuVar7 = local_f0;
        }
        FUN_140018ff0(ppppuVar8,ppppuVar7);
      }
      if ((undefined8 ****)(plVar9 + 0x4a) != ppppuVar8) {
        if (7 < (ulonglong)plVar9[0x51]) {
          ppppuVar8 = (undefined8 ****)*ppppuVar8;
        }
        FUN_140018ff0(plVar9 + 0x4a,ppppuVar8);
      }
      (**(code **)(*plVar9 + 0x98))(plVar9);
    }
  }
  else if (3 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar3 = iVar6 * *(int *)(param_3[0x4b] + 0x10);
    goto LAB_1403a149f;
  }
  if (7 < local_d8) {
    if ((0xfff < local_d8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1])))) goto LAB_1403a1e69;
    thunk_FUN_14014aa00();
  }
  local_d0 = (undefined8 ****)0x0;
  uStack_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  lVar11 = -1;
  do {
    lVar11 = lVar11 + 1;
  } while (*(short *)(DAT_1407f3c3c + lVar11 * 2) != 0);
  FUN_14001f2d0(&local_d0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar3 = iVar6 * 5;
LAB_1403a15c9:
    if (((-1 < (int)uVar3) && (uVar3 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar9 = (longlong *)((longlong)(int)uVar3 * 0x5d8 + param_3[0x4a]),
       plVar9 != (longlong *)0x0)) {
      ppppuVar8 = (undefined8 ****)(plVar9 + 0x4e);
      if ((undefined8 *****)ppppuVar8 != &local_d0) {
        ppppuVar7 = &local_d0;
        if (7 < local_b8) {
          ppppuVar7 = local_d0;
        }
        FUN_140018ff0(ppppuVar8,ppppuVar7);
      }
      if ((undefined8 ****)(plVar9 + 0x4a) != ppppuVar8) {
        if (7 < (ulonglong)plVar9[0x51]) {
          ppppuVar8 = (undefined8 ****)*ppppuVar8;
        }
        FUN_140018ff0(plVar9 + 0x4a,ppppuVar8);
      }
      (**(code **)(*plVar9 + 0x98))(plVar9);
    }
  }
  else if (4 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar3 = iVar6 * *(int *)(param_3[0x4b] + 0x14);
    goto LAB_1403a15c9;
  }
  if (7 < local_b8) {
    if ((0xfff < local_b8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) goto LAB_1403a1e69;
    thunk_FUN_14014aa00();
  }
  lVar11 = *(longlong *)(param_2 + 0x90);
  dVar13 = (double)*(float *)(lVar11 + 0xb5c);
  dVar1 = (double)*(float *)(lVar11 + 0xb60);
  if ((double)*(float *)(lVar11 + 0xb60) <= dVar13) {
    dVar1 = dVar13;
  }
  dVar14 = (double)*(float *)(lVar11 + 0xb64);
  if ((double)*(float *)(lVar11 + 0xb64) <= dVar1) {
    dVar14 = dVar1;
  }
  dVar1 = (double)*(float *)(lVar11 + 0xb68);
  if ((double)*(float *)(lVar11 + 0xb68) <= dVar14) {
    dVar1 = dVar14;
  }
  uVar2 = FUN_1401f4ba0(dVar13,local_1b0 + 4,*(undefined4 *)(lVar11 + 0xa8));
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar3 = 1;
LAB_1403a170f:
    if (((uVar3 < (uint)(*(int *)((longlong)param_3 + 0x294) * (int)param_3[0x52])) &&
        (uVar3 != 0xffffffff)) && (lVar5 = (longlong)(int)uVar3 * 0x5d8 + param_3[0x4a], lVar5 != 0)
       ) {
      FUN_140353650(lVar5,uVar2);
    }
  }
  else {
    uVar3 = *(int *)param_3[0x4b] * *(int *)((longlong)param_3 + 0x294) + 1;
    if (-1 < (int)uVar3) goto LAB_1403a170f;
  }
  if (7 < CONCAT44(uStack_174,uStack_178)) {
    if ((0xfff < CONCAT44(uStack_174,uStack_178) * 2 + 2) &&
       (0x1f < (local_1b0[4] - *(longlong *)(local_1b0[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_14042c150(local_1b0 + 4,L"%4.2f %s");
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    iVar10 = iVar6;
LAB_1403a17d8:
    uVar3 = iVar10 + 1;
    if (((-1 < (int)uVar3) && (uVar3 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (lVar5 = (longlong)(int)uVar3 * 0x5d8 + param_3[0x4a], lVar5 != 0)) {
      FUN_140353650(lVar5,local_1b0 + 4);
    }
  }
  else if ((int)param_3[0x52] != 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    iVar10 = iVar6 * *(int *)(param_3[0x4b] + 4);
    goto LAB_1403a17d8;
  }
  if (7 < CONCAT44(uStack_174,uStack_178)) {
    if ((0xfff < CONCAT44(uStack_174,uStack_178) * 2 + 2) &&
       (0x1f < (local_1b0[4] - *(longlong *)(local_1b0[4] + -8)) - 8U)) goto LAB_1403a1e69;
    thunk_FUN_14014aa00();
  }
  uVar2 = FUN_14042a920(local_1b0 + 4);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    iVar10 = iVar6 * 2;
LAB_1403a1890:
    uVar3 = iVar10 + 1;
    if (((-1 < (int)uVar3) && (uVar3 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (lVar5 = (longlong)(int)uVar3 * 0x5d8 + param_3[0x4a], lVar5 != 0)) {
      FUN_140353650(lVar5,uVar2);
    }
  }
  else if (1 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    iVar10 = iVar6 * *(int *)(param_3[0x4b] + 8);
    goto LAB_1403a1890;
  }
  if (7 < CONCAT44(uStack_174,uStack_178)) {
    if ((0xfff < CONCAT44(uStack_174,uStack_178) * 2 + 2) &&
       (0x1f < (local_1b0[4] - *(longlong *)(local_1b0[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*lg",1,3);
  lVar5 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
  FUN_140428580(lVar5);
  local_1b0[0] = 0;
  local_1b0[1] = 0;
  local_1b0[2] = 0;
  local_1b0[3] = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(lVar5 + lVar12 * 2) != 0);
  FUN_14001f2d0(local_1b0,lVar5);
  FUN_140432ce0(&local_90,L"%4.2f %s",dVar1);
  plVar9 = (longlong *)FUN_1400225a0(&local_90,&DAT_14068d19c,2);
  local_1b0[4] = *plVar9;
  lStack_188 = plVar9[1];
  local_180 = (undefined4)plVar9[2];
  uStack_17c = *(undefined4 *)((longlong)plVar9 + 0x14);
  uStack_178 = (undefined4)plVar9[3];
  uStack_174 = *(undefined4 *)((longlong)plVar9 + 0x1c);
  plVar9[2] = 0;
  plVar9[3] = 7;
  *(undefined2 *)plVar9 = 0;
  FUN_140023d30(&local_b0,local_180,local_1b0 + 4);
  plVar9 = (longlong *)FUN_1400225a0(&local_b0,&DAT_1406b88b8);
  local_70 = *plVar9;
  lStack_68 = plVar9[1];
  local_60 = (undefined4)plVar9[2];
  uStack_5c = *(undefined4 *)((longlong)plVar9 + 0x14);
  uStack_58 = (undefined4)plVar9[3];
  uStack_54 = *(undefined4 *)((longlong)plVar9 + 0x1c);
  plVar9[2] = 0;
  plVar9[3] = 7;
  *(undefined2 *)plVar9 = 0;
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    iVar10 = iVar6 * 3;
LAB_1403a1a50:
    uVar3 = iVar10 + 1;
    if (((-1 < (int)uVar3) && (uVar3 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (lVar5 = (longlong)(int)uVar3 * 0x5d8 + param_3[0x4a], lVar5 != 0)) {
      FUN_140353650(lVar5,&local_70);
    }
  }
  else if (2 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    iVar10 = iVar6 * *(int *)(param_3[0x4b] + 0xc);
    goto LAB_1403a1a50;
  }
  if (7 < CONCAT44(uStack_54,uStack_58)) {
    if ((0xfff < CONCAT44(uStack_54,uStack_58) * 2 + 2) &&
       (0x1f < (local_70 - *(longlong *)(local_70 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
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
  if (7 < CONCAT44(uStack_174,uStack_178)) {
    if ((0xfff < CONCAT44(uStack_174,uStack_178) * 2 + 2) &&
       (0x1f < (local_1b0[4] - *(longlong *)(local_1b0[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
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
  if (7 < (ulonglong)local_1b0[3]) {
    if ((0xfff < local_1b0[3] * 2 + 2U) &&
       (0x1f < (local_1b0[0] - *(longlong *)(local_1b0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar2 = FUN_1405ec200(0x4024000000000000);
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",uVar2);
  lVar5 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
  FUN_140428580(lVar5);
  local_1b0[0] = 0;
  local_1b0[1] = 0;
  local_1b0[2] = 0;
  local_1b0[3] = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(lVar5 + lVar12 * 2) != 0);
  FUN_14001f2d0(local_1b0,lVar5);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar10 = *(int *)((longlong)param_3 + 0x294);
    iVar6 = iVar10 * 4;
LAB_1403a1cad:
    uVar3 = iVar6 + 1;
    if (((-1 < (int)uVar3) && (uVar3 < (uint)(iVar10 * (int)param_3[0x52]))) &&
       (lVar5 = (longlong)(int)uVar3 * 0x5d8 + param_3[0x4a], lVar5 != 0)) {
      FUN_140353650(lVar5,local_1b0);
    }
  }
  else if (3 < *(uint *)(param_3 + 0x52)) {
    iVar10 = *(int *)((longlong)param_3 + 0x294);
    iVar6 = iVar10 * *(int *)(param_3[0x4b] + 0x10);
    goto LAB_1403a1cad;
  }
  if (7 < (ulonglong)local_1b0[3]) {
    if ((0xfff < local_1b0[3] * 2 + 2U) &&
       (0x1f < (local_1b0[0] - *(longlong *)(local_1b0[0] + -8)) - 8U)) goto LAB_1403a1e69;
    thunk_FUN_14014aa00();
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,
                *(undefined1 *)(lVar11 + 0x116a));
  local_1b0[0] = 0;
  local_1b0[1] = 0;
  local_1b0[2] = 0;
  local_1b0[3] = 0;
  lVar11 = -1;
  do {
    lVar11 = lVar11 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar11 * 2) != 0);
  FUN_14001f2d0(local_1b0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    iVar10 = iVar6 * 5;
LAB_1403a1db6:
    uVar3 = iVar10 + 1;
    if (((-1 < (int)uVar3) && (uVar3 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (lVar11 = (longlong)(int)uVar3 * 0x5d8 + param_3[0x4a], lVar11 != 0)) {
      FUN_140353650(lVar11,local_1b0);
    }
  }
  else if (4 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    iVar10 = iVar6 * *(int *)(param_3[0x4b] + 0x14);
    goto LAB_1403a1db6;
  }
  if (7 < (ulonglong)local_1b0[3]) {
    if ((0xfff < local_1b0[3] * 2 + 2U) &&
       (0x1f < (local_1b0[0] - *(longlong *)(local_1b0[0] + -8)) - 8U)) {
LAB_1403a1e69:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)((longlong)param_3 + 0x2cc) = 0xffffffffffffffff;
  (**(code **)(*param_3 + 0x98))(param_3);
  return;
}



/* 1403a1f20  FUN_1403a1f20  size=11631 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001403a4978) */
/* [analysis] engine; 11631 bytes, 2682 instrs, 349 branches; api: FUN_14014aa00; text: "NONE"
   "%4.2f %s" "Cam: " "Surf: " "Zero: "; callers: 1, callees: 30 */

void FUN_1403a1f20(longlong param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  bool bVar6;
  char cVar7;
  int iVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  undefined8 *puVar11;
  uint uVar12;
  uint uVar13;
  char *pcVar14;
  undefined8 *******pppppppuVar15;
  undefined8 *******pppppppuVar16;
  uint uVar17;
  undefined4 *puVar18;
  longlong *plVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  float fVar23;
  undefined8 uVar24;
  double dVar25;
  undefined1 auStackY_508 [32];
  undefined1 local_4b8 [52];
  undefined4 local_484;
  undefined4 local_480;
  undefined4 local_47c;
  float local_470;
  float local_464;
  float local_460;
  float local_45c;
  float local_458;
  undefined8 local_448 [4];
  undefined8 local_428;
  undefined8 uStack_420;
  undefined8 local_418;
  ulonglong uStack_410;
  undefined1 local_408 [32];
  undefined8 *******local_3e8;
  undefined8 uStack_3e0;
  undefined8 local_3d8;
  ulonglong local_3d0;
  undefined8 *******local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  ulonglong local_3b0;
  undefined8 *******local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  ulonglong local_390;
  undefined8 *******local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  ulonglong local_370;
  undefined8 *******local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  ulonglong local_350;
  undefined8 *******local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  ulonglong local_330;
  undefined8 *******local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  ulonglong local_310;
  undefined8 *******local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  ulonglong local_2f0;
  undefined8 *******local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  ulonglong local_2d0;
  undefined8 *******local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  ulonglong local_2b0;
  undefined8 *******local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  ulonglong local_290;
  undefined8 *******local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  ulonglong local_270;
  undefined1 local_268 [32];
  undefined8 *******local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  ulonglong local_230;
  undefined8 *******local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  ulonglong local_210;
  undefined8 *******local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  ulonglong local_1f0;
  undefined8 *******local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  ulonglong local_1d0;
  undefined8 *******local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  ulonglong local_1b0;
  undefined8 *******local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  ulonglong local_190;
  undefined8 *******local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  ulonglong local_170;
  undefined8 *******local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  ulonglong local_150;
  undefined8 *******local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  ulonglong local_130;
  undefined8 *******local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  ulonglong local_110;
  undefined8 *******local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  ulonglong local_f0;
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  ulonglong local_88;
  
  local_88 = DAT_140759980 ^ (ulonglong)auStackY_508;
  uVar17 = 0;
  lVar1 = *(longlong *)(param_2 + 0x90);
  lVar21 = *(longlong *)(param_2 + 0x98);
  if (*(int *)(lVar1 + 0x20) < 4) {
    FUN_14034f3d0(param_3,0,0);
    *(undefined4 *)((longlong)param_3 + 0x1bc) = 0;
    *(undefined8 *)((longlong)param_3 + 0x2cc) = 0xffffffffffffffff;
    return;
  }
  FUN_14034f3d0(param_3,0x11,4);
  *(float *)((longlong)param_3 + 0x1bc) =
       (float)*(uint *)(param_3 + 0x52) * *(float *)(param_1 + 0x24);
  lVar22 = -1;
  *(undefined8 *)((longlong)param_3 + 0x2cc) = 0xffffffffffffffff;
  local_228 = (undefined8 *******)0x0;
  uStack_220 = 0;
  local_218 = 0;
  local_210 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f08bc + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_228);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar12 = 0;
LAB_1403a205e:
    if ((uVar12 < (uint)(*(int *)((longlong)param_3 + 0x294) * (int)param_3[0x52])) &&
       (plVar19 = (longlong *)((ulonglong)uVar12 * 0x5d8 + param_3[0x4a]),
       plVar19 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar19 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_228) {
        pppppppuVar15 = &local_228;
        if (7 < local_210) {
          pppppppuVar15 = local_228;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15);
      }
      if ((undefined8 *******)(plVar19 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar19[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar19 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar19 + 0x98))(plVar19);
    }
  }
  else {
    uVar12 = *(int *)param_3[0x4b] * *(int *)((longlong)param_3 + 0x294);
    if (-1 < (int)uVar12) goto LAB_1403a205e;
  }
  if (7 < local_210) {
    if ((0xfff < local_210 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_228 + (-8 - (longlong)local_228[-1]))))
    goto LAB_1403a4c7b;
    thunk_FUN_14014aa00();
  }
  local_208 = (undefined8 *******)0x0;
  uStack_200 = 0;
  local_1f8 = 0;
  local_1f0 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f088c + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_208);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar12 = *(uint *)((longlong)param_3 + 0x294);
    uVar13 = uVar12;
LAB_1403a21a3:
    if (((-1 < (int)uVar13) && (uVar13 < uVar12 * (int)param_3[0x52])) &&
       (plVar19 = (longlong *)((longlong)(int)uVar13 * 0x5d8 + param_3[0x4a]),
       plVar19 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar19 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_208) {
        pppppppuVar15 = &local_208;
        if (7 < local_1f0) {
          pppppppuVar15 = local_208;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15);
      }
      if ((undefined8 *******)(plVar19 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar19[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar19 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar19 + 0x98))(plVar19);
    }
  }
  else if ((int)param_3[0x52] != 0) {
    uVar12 = *(uint *)((longlong)param_3 + 0x294);
    uVar13 = uVar12 * *(int *)(param_3[0x4b] + 4);
    goto LAB_1403a21a3;
  }
  if (7 < local_1f0) {
    if ((0xfff < local_1f0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_208 + (-8 - (longlong)local_208[-1]))))
    goto LAB_1403a4c7b;
    thunk_FUN_14014aa00();
  }
  local_1e8 = (undefined8 *******)0x0;
  uStack_1e0 = 0;
  local_1d8 = 0;
  local_1d0 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f0894 + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_1e8);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar8 * 2;
LAB_1403a22f0:
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar8 * (int)param_3[0x52]))) &&
       (plVar19 = (longlong *)((longlong)(int)uVar12 * 0x5d8 + param_3[0x4a]),
       plVar19 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar19 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_1e8) {
        pppppppuVar15 = &local_1e8;
        if (7 < local_1d0) {
          pppppppuVar15 = local_1e8;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15);
      }
      if ((undefined8 *******)(plVar19 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar19[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar19 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar19 + 0x98))(plVar19);
    }
  }
  else if (1 < *(uint *)(param_3 + 0x52)) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar8 * *(int *)(param_3[0x4b] + 8);
    goto LAB_1403a22f0;
  }
  if (7 < local_1d0) {
    if ((0xfff < local_1d0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1e8 + (-8 - (longlong)local_1e8[-1]))))
    goto LAB_1403a4c7b;
    thunk_FUN_14014aa00();
  }
  local_1c8 = (undefined8 *******)0x0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  local_1b0 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f0984 + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_1c8);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar8 * 3;
LAB_1403a2440:
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar8 * (int)param_3[0x52]))) &&
       (plVar19 = (longlong *)((longlong)(int)uVar12 * 0x5d8 + param_3[0x4a]),
       plVar19 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar19 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_1c8) {
        pppppppuVar15 = &local_1c8;
        if (7 < local_1b0) {
          pppppppuVar15 = local_1c8;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15);
      }
      if ((undefined8 *******)(plVar19 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar19[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar19 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar19 + 0x98))(plVar19);
    }
  }
  else if (2 < *(uint *)(param_3 + 0x52)) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar8 * *(int *)(param_3[0x4b] + 0xc);
    goto LAB_1403a2440;
  }
  if (7 < local_1b0) {
    if ((0xfff < local_1b0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1c8 + (-8 - (longlong)local_1c8[-1]))))
    goto LAB_1403a4c7b;
    thunk_FUN_14014aa00();
  }
  local_1a8 = (undefined8 *******)0x0;
  uStack_1a0 = 0;
  local_198 = 0;
  local_190 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f0a64 + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_1a8);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar8 * 4;
LAB_1403a2594:
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar8 * (int)param_3[0x52]))) &&
       (plVar19 = (longlong *)((longlong)(int)uVar12 * 0x5d8 + param_3[0x4a]),
       plVar19 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar19 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_1a8) {
        pppppppuVar15 = &local_1a8;
        if (7 < local_190) {
          pppppppuVar15 = local_1a8;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15);
      }
      if ((undefined8 *******)(plVar19 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar19[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar19 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar19 + 0x98))(plVar19);
    }
  }
  else if (3 < *(uint *)(param_3 + 0x52)) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar8 * *(int *)(param_3[0x4b] + 0x10);
    goto LAB_1403a2594;
  }
  if (7 < local_190) {
    if ((0xfff < local_190 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1]))))
    goto LAB_1403a4c7b;
    thunk_FUN_14014aa00();
  }
  local_188 = (undefined8 *******)0x0;
  uStack_180 = 0;
  local_178 = 0;
  local_170 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f1234 + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_188);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar8 * 5;
LAB_1403a26e0:
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar8 * (int)param_3[0x52]))) &&
       (plVar19 = (longlong *)((longlong)(int)uVar12 * 0x5d8 + param_3[0x4a]),
       plVar19 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar19 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_188) {
        pppppppuVar15 = &local_188;
        if (7 < local_170) {
          pppppppuVar15 = local_188;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15);
      }
      if ((undefined8 *******)(plVar19 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar19[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar19 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar19 + 0x98))(plVar19);
    }
  }
  else if (4 < *(uint *)(param_3 + 0x52)) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar8 * *(int *)(param_3[0x4b] + 0x14);
    goto LAB_1403a26e0;
  }
  if (7 < local_170) {
    if ((0xfff < local_170 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_188 + (-8 - (longlong)local_188[-1]))))
    goto LAB_1403a4c7b;
    thunk_FUN_14014aa00();
  }
  local_168 = (undefined8 *******)0x0;
  uStack_160 = 0;
  local_158 = 0;
  local_150 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f123c + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_168);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar8 * 6;
LAB_1403a2832:
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar8 * (int)param_3[0x52]))) &&
       (plVar19 = (longlong *)((longlong)(int)uVar12 * 0x5d8 + param_3[0x4a]),
       plVar19 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar19 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_168) {
        pppppppuVar15 = &local_168;
        if (7 < local_150) {
          pppppppuVar15 = local_168;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15);
      }
      if ((undefined8 *******)(plVar19 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar19[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar19 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar19 + 0x98))(plVar19);
    }
  }
  else if (5 < *(uint *)(param_3 + 0x52)) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar8 * *(int *)(param_3[0x4b] + 0x18);
    goto LAB_1403a2832;
  }
  if (7 < local_150) {
    if ((0xfff < local_150 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_168 + (-8 - (longlong)local_168[-1]))))
    goto LAB_1403a4c7b;
    thunk_FUN_14014aa00();
  }
  local_148 = (undefined8 *******)0x0;
  uStack_140 = 0;
  local_138 = 0;
  local_130 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f1244 + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_148);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar8 * 7;
LAB_1403a2980:
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar8 * (int)param_3[0x52]))) &&
       (plVar19 = (longlong *)((longlong)(int)uVar12 * 0x5d8 + param_3[0x4a]),
       plVar19 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar19 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_148) {
        pppppppuVar15 = &local_148;
        if (7 < local_130) {
          pppppppuVar15 = local_148;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15);
      }
      if ((undefined8 *******)(plVar19 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar19[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar19 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar19 + 0x98))(plVar19);
    }
  }
  else if (6 < *(uint *)(param_3 + 0x52)) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar8 * *(int *)(param_3[0x4b] + 0x1c);
    goto LAB_1403a2980;
  }
  if (7 < local_130) {
    if ((0xfff < local_130 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_148 + (-8 - (longlong)local_148[-1]))))
    goto LAB_1403a4c7b;
    thunk_FUN_14014aa00();
  }
  local_128 = (undefined8 *******)0x0;
  uStack_120 = 0;
  local_118 = 0;
  local_110 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f11e4 + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_128);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar8 * 9;
LAB_1403a2ad0:
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar8 * (int)param_3[0x52]))) &&
       (plVar19 = (longlong *)((longlong)(int)uVar12 * 0x5d8 + param_3[0x4a]),
       plVar19 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar19 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_128) {
        pppppppuVar15 = &local_128;
        if (7 < local_110) {
          pppppppuVar15 = local_128;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15);
      }
      if ((undefined8 *******)(plVar19 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar19[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar19 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar19 + 0x98))(plVar19);
    }
  }
  else if (8 < *(uint *)(param_3 + 0x52)) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar8 * *(int *)(param_3[0x4b] + 0x24);
    goto LAB_1403a2ad0;
  }
  if (7 < local_110) {
    if ((0xfff < local_110 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_128 + (-8 - (longlong)local_128[-1]))))
    goto LAB_1403a4c7b;
    thunk_FUN_14014aa00();
  }
  local_108 = (undefined8 *******)0x0;
  uStack_100 = 0;
  local_f8 = 0;
  local_f0 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f091c + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_108);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar8 * 10;
LAB_1403a2c22:
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar8 * (int)param_3[0x52]))) &&
       (plVar19 = (longlong *)((longlong)(int)uVar12 * 0x5d8 + param_3[0x4a]),
       plVar19 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar19 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_108) {
        pppppppuVar15 = &local_108;
        if (7 < local_f0) {
          pppppppuVar15 = local_108;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15);
      }
      if ((undefined8 *******)(plVar19 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar19[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar19 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar19 + 0x98))(plVar19);
    }
  }
  else if (9 < *(uint *)(param_3 + 0x52)) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar8 * *(int *)(param_3[0x4b] + 0x28);
    goto LAB_1403a2c22;
  }
  if (7 < local_f0) {
    if ((0xfff < local_f0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_108 + (-8 - (longlong)local_108[-1])))) {
LAB_1403a4c7b:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_3e8 = (undefined8 *******)0x0;
  uStack_3e0 = 0;
  local_3d8 = 0;
  local_3d0 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f092c + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_3e8);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar8 * 0xb;
LAB_1403a2d5e:
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar8 * (int)param_3[0x52]))) &&
       (plVar19 = (longlong *)((longlong)(int)uVar12 * 0x5d8 + param_3[0x4a]),
       plVar19 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar19 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_3e8) {
        pppppppuVar15 = &local_3e8;
        if (7 < local_3d0) {
          pppppppuVar15 = local_3e8;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15,local_3d8);
      }
      if ((undefined8 *******)(plVar19 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar19[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar19 + 0x4a,pppppppuVar16,plVar19[0x50]);
      }
      (**(code **)(*plVar19 + 0x98))(plVar19);
    }
  }
  else if (10 < *(uint *)(param_3 + 0x52)) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar8 * *(int *)(param_3[0x4b] + 0x2c);
    goto LAB_1403a2d5e;
  }
  if (7 < local_3d0) {
    FUN_14001b830(&local_3e8,local_3e8);
  }
  local_3c8 = (undefined8 *******)0x0;
  uStack_3c0 = 0;
  local_3b8 = 0;
  local_3b0 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f3a3c + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_3c8);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar8 * 0xc;
LAB_1403a2e60:
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar8 * (int)param_3[0x52]))) &&
       (plVar19 = (longlong *)((longlong)(int)uVar12 * 0x5d8 + param_3[0x4a]),
       plVar19 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar19 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_3c8) {
        pppppppuVar15 = &local_3c8;
        if (7 < local_3b0) {
          pppppppuVar15 = local_3c8;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15,local_3b8);
      }
      if ((undefined8 *******)(plVar19 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar19[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar19 + 0x4a,pppppppuVar16,plVar19[0x50]);
      }
      (**(code **)(*plVar19 + 0x98))(plVar19);
    }
  }
  else if (0xb < *(uint *)(param_3 + 0x52)) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar8 * *(int *)(param_3[0x4b] + 0x30);
    goto LAB_1403a2e60;
  }
  if (7 < local_3b0) {
    FUN_14001b830(&local_3c8,local_3c8);
  }
  local_3a8 = (undefined8 *******)0x0;
  uStack_3a0 = 0;
  local_398 = 0;
  local_390 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f087c + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_3a8);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar8 * 0xd;
LAB_1403a2f5d:
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar8 * (int)param_3[0x52]))) &&
       (plVar19 = (longlong *)((longlong)(int)uVar12 * 0x5d8 + param_3[0x4a]),
       plVar19 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar19 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_3a8) {
        pppppppuVar15 = &local_3a8;
        if (7 < local_390) {
          pppppppuVar15 = local_3a8;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15,local_398);
      }
      if ((undefined8 *******)(plVar19 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar19[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar19 + 0x4a,pppppppuVar16,plVar19[0x50]);
      }
      (**(code **)(*plVar19 + 0x98))(plVar19);
    }
  }
  else if (0xc < *(uint *)(param_3 + 0x52)) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar8 * *(int *)(param_3[0x4b] + 0x34);
    goto LAB_1403a2f5d;
  }
  if (7 < local_390) {
    FUN_14001b830(&local_3a8,local_3a8);
  }
  local_388 = (undefined8 *******)0x0;
  uStack_380 = 0;
  local_378 = 0;
  local_370 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f11ec + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_388);
  iVar8 = FUN_140353890(param_3,0,0xf);
  if ((iVar8 != -1) &&
     (plVar19 = (longlong *)((longlong)iVar8 * 0x5d8 + param_3[0x4a]), plVar19 != (longlong *)0x0))
  {
    pppppppuVar16 = (undefined8 *******)(plVar19 + 0x4e);
    if ((undefined8 ********)pppppppuVar16 != &local_388) {
      pppppppuVar15 = &local_388;
      if (7 < local_370) {
        pppppppuVar15 = local_388;
      }
      FUN_140018ff0(pppppppuVar16,pppppppuVar15,local_378);
    }
    if ((undefined8 *******)(plVar19 + 0x4a) != pppppppuVar16) {
      if (7 < (ulonglong)plVar19[0x51]) {
        pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
      }
      FUN_140018ff0(plVar19 + 0x4a,pppppppuVar16,plVar19[0x50]);
    }
    (**(code **)(*plVar19 + 0x98))(plVar19);
  }
  if (7 < local_370) {
    FUN_14001b830(&local_388,local_388);
  }
  local_368 = (undefined8 *******)0x0;
  uStack_360 = 0;
  local_358 = 0;
  local_350 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f1224 + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_368);
  iVar8 = FUN_140353890(param_3,0,0x10);
  if ((iVar8 != -1) &&
     (plVar19 = (longlong *)((longlong)iVar8 * 0x5d8 + param_3[0x4a]), plVar19 != (longlong *)0x0))
  {
    pppppppuVar16 = (undefined8 *******)(plVar19 + 0x4e);
    if ((undefined8 ********)pppppppuVar16 != &local_368) {
      pppppppuVar15 = &local_368;
      if (7 < local_350) {
        pppppppuVar15 = local_368;
      }
      FUN_140018ff0(pppppppuVar16,pppppppuVar15,local_358);
    }
    if ((undefined8 *******)(plVar19 + 0x4a) != pppppppuVar16) {
      if (7 < (ulonglong)plVar19[0x51]) {
        pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
      }
      FUN_140018ff0(plVar19 + 0x4a,pppppppuVar16,plVar19[0x50]);
    }
    (**(code **)(*plVar19 + 0x98))(plVar19);
  }
  if (7 < local_350) {
    FUN_14001b830(&local_368,local_368);
  }
  if ((lVar21 != 0) && ((*(uint *)(lVar21 + 0x198) & 0x200) == 0)) {
    FUN_140513d20(lVar21);
  }
  FUN_1405981f0(param_2);
  FUN_14004fa80(local_4b8,param_2 + 0x2d0);
  lVar20 = lVar1 + 0x184c;
  if (*(longlong *)(lVar1 + 0x1894) != 0) {
    uVar24 = FUN_14025a220(lVar20,local_4b8,lVar21);
    FUN_140259df0(lVar20,local_4b8,2,uVar24);
    FUN_140259df0(lVar20,local_4b8,1,uVar24);
    FUN_140259df0(lVar20,local_4b8,0,uVar24);
  }
  fVar23 = (float)FUN_140514120(lVar21,lVar1,PTR_DAT_14075eba8 + 0x1750);
  uVar24 = FUN_14042e350(local_448);
  FUN_14034fd20(param_3,1,0,uVar24);
  FUN_14001b890(local_448);
  if ((fVar23 <= 0.5) && (0.0 < fVar23)) {
    uVar24 = FUN_14042e350(&local_428);
    uVar24 = FUN_1400238b0(local_448,&DAT_1406b8bd8,uVar24);
    FUN_14034fd20(param_3,2,0,uVar24);
    FUN_14001b890(local_448);
    FUN_14001b890(&local_428);
  }
  if (DAT_140807ed4 != '\0') {
    iVar8 = *(int *)(lVar1 + 0x1858);
    if (iVar8 == -1) {
      local_428 = 0;
      uStack_420 = 0;
      local_418 = 0;
      uStack_410 = 0;
      FUN_14001f2d0(&local_428,L"NONE",4);
      puVar11 = &local_428;
      uVar17 = 1;
    }
    else {
      if ((iVar8 < 0) ||
         ((ulonglong)((DAT_140d8acb8 - DAT_140d8acb0) / 0x88) <= (ulonglong)(longlong)iVar8)) {
        lVar20 = 0;
      }
      else {
        lVar20 = (longlong)iVar8 * 0x88 + DAT_140d8acb0;
      }
      FUN_1402549e0(local_448,lVar20);
      puVar11 = local_448;
      uVar17 = 2;
    }
    FUN_14034fd20(param_3,3,0,puVar11);
    if ((uVar17 & 2) != 0) {
      uVar17 = uVar17 & 0xfffffffd;
      FUN_14001b890(local_448);
    }
    if (((uVar17 & 1) != 0) && (uVar17 = uVar17 & 0xfffffffe, 7 < uStack_410)) {
      FUN_14001b830(&local_428,local_428);
    }
  }
  puVar18 = &DAT_140ec0528;
  if (DAT_140ec0520 != (undefined4 *)0x0) {
    puVar18 = DAT_140ec0520;
  }
  uVar24 = FUN_14042a2f0(local_448,*(undefined4 *)(lVar1 + 0x124c),*puVar18);
  FUN_14034fd20(param_3,1,1,uVar24);
  FUN_14001b890(local_448);
  puVar18 = &DAT_140ec0528;
  if (DAT_140ec0520 != (undefined4 *)0x0) {
    puVar18 = DAT_140ec0520;
  }
  uVar24 = FUN_14042a2f0(local_448,*(undefined4 *)(lVar1 + 0x188c),*puVar18);
  FUN_14034fd20(param_3,1,2,uVar24);
  FUN_14001b890(local_448);
  puVar18 = &DAT_140ec0528;
  if (DAT_140ec0520 != (undefined4 *)0x0) {
    puVar18 = DAT_140ec0520;
  }
  uVar24 = FUN_14042cc90(local_448,*(undefined4 *)(lVar1 + 0x183c),*puVar18);
  FUN_14034fd20(param_3,1,3,uVar24);
  FUN_14001b890(local_448);
  dVar25 = (double)FUN_140515cf0(lVar21,lVar1);
  if (dVar25 == 9.999999680285692e+37) {
    local_348 = (undefined8 *******)0x0;
    uStack_340 = 0;
    local_338 = 0;
    local_330 = 0;
    lVar21 = -1;
    do {
      lVar21 = lVar21 + 1;
    } while ((&DAT_140679330)[lVar21] != 0);
    FUN_14001f2d0(&local_348,&DAT_140679330);
    iVar8 = FUN_140353890(param_3,1,4);
    if ((iVar8 != -1) &&
       (plVar19 = (longlong *)((longlong)iVar8 * 0x5d8 + param_3[0x4a]), plVar19 != (longlong *)0x0)
       ) {
      pppppppuVar16 = (undefined8 *******)(plVar19 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_348) {
        pppppppuVar15 = &local_348;
        if (7 < local_330) {
          pppppppuVar15 = local_348;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15,local_338);
      }
      if ((undefined8 *******)(plVar19 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar19[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar19 + 0x4a,pppppppuVar16,plVar19[0x50]);
      }
      (**(code **)(*plVar19 + 0x98))(plVar19);
    }
    if (7 < local_330) {
      FUN_14001b830(&local_348,local_348);
    }
    local_328 = (undefined8 *******)0x0;
    uStack_320 = 0;
    local_318 = 0;
    local_310 = 0;
    lVar21 = -1;
    do {
      lVar21 = lVar21 + 1;
    } while ((&DAT_140679330)[lVar21] != 0);
    FUN_14001f2d0(&local_328,&DAT_140679330);
    iVar8 = FUN_140353890(param_3,1,5);
    if ((iVar8 != -1) &&
       (plVar19 = (longlong *)((longlong)iVar8 * 0x5d8 + param_3[0x4a]), plVar19 != (longlong *)0x0)
       ) {
      pppppppuVar16 = (undefined8 *******)(plVar19 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_328) {
        pppppppuVar15 = &local_328;
        if (7 < local_310) {
          pppppppuVar15 = local_328;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15,local_318);
      }
      if ((undefined8 *******)(plVar19 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar19[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar19 + 0x4a,pppppppuVar16,plVar19[0x50]);
      }
      (**(code **)(*plVar19 + 0x98))(plVar19);
    }
    if (7 < local_310) {
      FUN_14001b830(&local_328,local_328);
    }
    local_308 = (undefined8 *******)0x0;
    uStack_300 = 0;
    local_2f8 = 0;
    local_2f0 = 0;
    lVar21 = -1;
    do {
      lVar21 = lVar21 + 1;
    } while ((&DAT_140679330)[lVar21] != 0);
    FUN_14001f2d0(&local_308,&DAT_140679330);
    iVar8 = FUN_140353890(param_3,2,5);
    if ((iVar8 != -1) &&
       (plVar19 = (longlong *)((longlong)iVar8 * 0x5d8 + param_3[0x4a]), plVar19 != (longlong *)0x0)
       ) {
      pppppppuVar16 = (undefined8 *******)(plVar19 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_308) {
        pppppppuVar15 = &local_308;
        if (7 < local_2f0) {
          pppppppuVar15 = local_308;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15,local_2f8);
      }
      if ((undefined8 *******)(plVar19 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar19[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar19 + 0x4a,pppppppuVar16,plVar19[0x50]);
      }
      (**(code **)(*plVar19 + 0x98))(plVar19);
    }
    if (7 < local_2f0) {
      FUN_14001b830(&local_308,local_308);
    }
    local_2e8 = (undefined8 *******)0x0;
    uStack_2e0 = 0;
    local_2d8 = 0;
    local_2d0 = 0;
    lVar21 = -1;
    do {
      lVar21 = lVar21 + 1;
    } while ((&DAT_140679330)[lVar21] != 0);
    FUN_14001f2d0(&local_2e8,&DAT_140679330);
    iVar8 = FUN_140353890(param_3,1,6);
    if ((iVar8 != -1) &&
       (plVar19 = (longlong *)((longlong)iVar8 * 0x5d8 + param_3[0x4a]), plVar19 != (longlong *)0x0)
       ) {
      pppppppuVar16 = (undefined8 *******)(plVar19 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_2e8) {
        pppppppuVar15 = &local_2e8;
        if (7 < local_2d0) {
          pppppppuVar15 = local_2e8;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15,local_2d8);
      }
      if ((undefined8 *******)(plVar19 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar19[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar19 + 0x4a,pppppppuVar16,plVar19[0x50]);
      }
      (**(code **)(*plVar19 + 0x98))(plVar19);
    }
    if (7 < local_2d0) {
      FUN_14001b830(&local_2e8,local_2e8);
    }
  }
  else if (dVar25 != -9.999999680285692e+37) {
    FUN_1403411f0(param_3,1,4,dVar25);
    if ((2.0 <= dVar25) && (dVar25 < 30.0)) {
      FUN_1403413d0(param_3,2,4,dVar25 * 24.0);
    }
    FUN_1403411f0(param_3,1,5,ABS((double)*(float *)(lVar1 + 0x1870) * dVar25));
    FUN_1403411f0(param_3,2,5,ABS((double)*(float *)(lVar1 + 0x1874) * dVar25));
    uVar24 = FUN_14042e350(&local_428);
    uVar24 = FUN_140025010(local_448,uVar24,&DAT_1406b8be0);
    FUN_14034fd20(param_3,1,6,uVar24);
    FUN_14001b890(local_448);
    FUN_14001b890(&local_428);
  }
  FUN_1404329f0(local_448,L"%4.2f %s",
                (double)*(float *)(lVar1 + 0x184c) * 0.001 * 3.240779289444365e-14);
  FUN_14034fd20(param_3,1,7,local_448);
  fVar23 = (float)FUN_14001b890(local_448);
  if ((*(int *)(lVar1 + 0x3c) == 0) || (fVar23 = *(float *)(lVar1 + 0x1828), fVar23 <= 0.0)) {
    bVar6 = false;
    if (*(int *)(lVar1 + 0x3c) != 0) goto LAB_1403a3a87;
LAB_1403a3aac:
    bVar5 = false;
  }
  else {
    bVar6 = true;
LAB_1403a3a87:
    cVar7 = FUN_1403c9160(fVar23,param_2);
    if (cVar7 == '\0') goto LAB_1403a3aac;
    bVar5 = true;
    if (0.0 < *(float *)(lVar1 + 0x1828)) {
      bVar3 = true;
      goto LAB_1403a3ab6;
    }
  }
  bVar3 = false;
LAB_1403a3ab6:
  if ((((*(float *)(lVar1 + 0x1828) <= 0.0) ||
       ((double)*(float *)(lVar1 + 0x1818) < *(double *)(param_2 + 0x300) ||
        (double)*(float *)(lVar1 + 0x1818) == *(double *)(param_2 + 0x300))) || (local_470 <= 0.0))
     || (local_464 <= 0.0)) {
    bVar2 = false;
  }
  else {
    bVar2 = true;
  }
  pcVar14 = &DAT_140ec09a8;
  if (DAT_140ec09a0 != (char *)0x0) {
    pcVar14 = DAT_140ec09a0;
  }
  if (*pcVar14 == '\0') {
    if ((!bVar2) || (*(double *)(param_2 + 0x300) < 0.0)) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
  }
  if (DAT_140807ed4 == '\0') {
    local_2c8 = (undefined8 *******)0x0;
    uStack_2c0 = 0;
    local_2b8 = 0;
    local_2b0 = 0;
    lVar21 = -1;
    do {
      lVar21 = lVar21 + 1;
    } while (*(short *)(DAT_1407f11f4 + lVar21 * 2) != 0);
    FUN_14001f2d0(&local_2c8);
    iVar8 = FUN_140353890(param_3,1,9);
    if ((iVar8 != -1) &&
       (plVar19 = (longlong *)((longlong)iVar8 * 0x5d8 + param_3[0x4a]), plVar19 != (longlong *)0x0)
       ) {
      pppppppuVar16 = (undefined8 *******)(plVar19 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_2c8) {
        pppppppuVar15 = &local_2c8;
        if (7 < local_2b0) {
          pppppppuVar15 = local_2c8;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15,local_2b8);
      }
      if ((undefined8 *******)(plVar19 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar19[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar19 + 0x4a,pppppppuVar16,plVar19[0x50]);
      }
      (**(code **)(*plVar19 + 0x98))(plVar19);
    }
    if (7 < local_2b0) {
      FUN_14001b830(&local_2c8,local_2c8);
    }
    local_2a8 = (undefined8 *******)0x0;
    uStack_2a0 = 0;
    local_298 = 0;
    local_290 = 0;
    lVar21 = -1;
    do {
      lVar21 = lVar21 + 1;
    } while (*(short *)(DAT_1407f11fc + lVar21 * 2) != 0);
    FUN_14001f2d0(&local_2a8);
    iVar8 = FUN_140353890(param_3,2,9);
    if ((iVar8 != -1) &&
       (plVar19 = (longlong *)((longlong)iVar8 * 0x5d8 + param_3[0x4a]), plVar19 != (longlong *)0x0)
       ) {
      pppppppuVar16 = (undefined8 *******)(plVar19 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_2a8) {
        pppppppuVar15 = &local_2a8;
        if (7 < local_290) {
          pppppppuVar15 = local_2a8;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15,local_298);
      }
      if ((undefined8 *******)(plVar19 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar19[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar19 + 0x4a,pppppppuVar16,plVar19[0x50]);
      }
      (**(code **)(*plVar19 + 0x98))(plVar19);
    }
    if (7 < local_290) {
      FUN_14001b830(&local_2a8,local_2a8);
    }
    local_288 = (undefined8 *******)0x0;
    uStack_280 = 0;
    local_278 = 0;
    local_270 = 0;
    lVar21 = -1;
    do {
      lVar21 = lVar21 + 1;
    } while (*(short *)(DAT_1407f1204 + lVar21 * 2) != 0);
    FUN_14001f2d0(&local_288);
    iVar8 = FUN_140353890(param_3,3,9);
    if ((iVar8 != -1) &&
       (plVar19 = (longlong *)((longlong)iVar8 * 0x5d8 + param_3[0x4a]), plVar19 != (longlong *)0x0)
       ) {
      pppppppuVar16 = (undefined8 *******)(plVar19 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_288) {
        pppppppuVar15 = &local_288;
        if (7 < local_270) {
          pppppppuVar15 = local_288;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15,local_278);
      }
      if ((undefined8 *******)(plVar19 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar19[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar19 + 0x4a,pppppppuVar16,plVar19[0x50]);
      }
      (**(code **)(*plVar19 + 0x98))(plVar19);
    }
    if (7 < local_270) {
      FUN_14001b830(&local_288,local_288);
    }
  }
  else {
    FUN_14042c150(local_448,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    uVar24 = FUN_1400238b0(&local_428,L"Cam: ",local_448);
    FUN_14034fd20(param_3,1,9,uVar24);
    FUN_14001b890(&local_428);
    FUN_14001b890(local_448);
    FUN_14042c150(local_448,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    uVar24 = FUN_1400238b0(&local_428,L"Surf: ",local_448);
    FUN_14034fd20(param_3,2,9,uVar24);
    FUN_14001b890(&local_428);
    FUN_14001b890(local_448);
    FUN_14042c150(local_448,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    uVar24 = FUN_1400238b0(&local_428,L"Zero: ",local_448);
    FUN_14034fd20(param_3,3,9,uVar24);
    FUN_14001b890(&local_428);
    FUN_14001b890(local_448);
  }
  if (bVar2) {
    FUN_140426f80(local_448);
    puVar11 = local_448;
    uVar17 = uVar17 | 4;
  }
  else {
    puVar11 = (undefined8 *)FUN_14001a040(&local_428,&DAT_140ec0aa8);
    uVar17 = uVar17 | 8;
  }
  FUN_14034fd20(param_3,1,10,puVar11);
  if ((uVar17 & 8) != 0) {
    uVar17 = uVar17 & 0xfffffff7;
    FUN_14001b890(&local_428);
  }
  if ((uVar17 & 4) != 0) {
    uVar17 = uVar17 & 0xfffffffb;
    FUN_14001b890(local_448);
  }
  if (bVar3) {
    FUN_140426f80(local_448);
    puVar11 = local_448;
    uVar17 = uVar17 | 0x10;
  }
  else {
    puVar11 = (undefined8 *)FUN_14001a040(&local_428,&DAT_140ec0aa8);
    uVar17 = uVar17 | 0x20;
  }
  FUN_14034fd20(param_3,2,10,puVar11);
  if ((uVar17 & 0x20) != 0) {
    uVar17 = uVar17 & 0xffffffdf;
    FUN_14001b890(&local_428);
  }
  if ((uVar17 & 0x10) != 0) {
    uVar17 = uVar17 & 0xffffffef;
    FUN_14001b890(local_448);
  }
  if (bVar6) {
    FUN_140426f80(local_448);
    puVar11 = local_448;
    uVar17 = uVar17 | 0x40;
  }
  else {
    puVar11 = (undefined8 *)FUN_14001a040(&local_428,&DAT_140ec0aa8);
    uVar17 = uVar17 | 0x80;
  }
  FUN_14034fd20(param_3,3,10,puVar11);
  if ((char)uVar17 < '\0') {
    uVar17 = uVar17 & 0xffffff7f;
    FUN_14001b890(&local_428);
  }
  if ((uVar17 & 0x40) != 0) {
    uVar17 = uVar17 & 0xffffffbf;
    FUN_14001b890(local_448);
  }
  uVar10 = DAT_1407f1c44;
  uVar24 = DAT_1407f1a74;
  if (bVar2) {
    uVar9 = FUN_14042e350(local_408);
    uVar9 = FUN_140025010(local_268,uVar9,&DAT_140687e30);
    uVar10 = FUN_140025010(local_a8,uVar9,uVar10);
    uVar10 = FUN_140025010(local_c8,uVar10,&DAT_140685b6c);
    uVar24 = FUN_140025010(local_e8,uVar10,uVar24);
    uVar24 = FUN_140025010(&local_428,uVar24,&DAT_1406b8bd0);
    uVar17 = uVar17 | 0x3f00;
  }
  else {
    uVar24 = FUN_14001a040(local_448,&DAT_140ec0aa8);
    uVar17 = uVar17 | 0x4000;
  }
  FUN_14034fd20(param_3,1,0xb,uVar24);
  if (uVar17 >> 0xe != 0) {
    uVar17 = uVar17 & 0xffffbfff;
    FUN_14001b890(local_448);
  }
  if ((uVar17 >> 0xd & 1) != 0) {
    uVar17 = uVar17 & 0xffffdfff;
    FUN_14001b890(&local_428);
  }
  if ((uVar17 >> 0xc & 1) != 0) {
    uVar17 = uVar17 & 0xffffefff;
    FUN_14001b890(local_e8);
  }
  if ((uVar17 >> 0xb & 1) != 0) {
    uVar17 = uVar17 & 0xfffff7ff;
    FUN_14001b890(local_c8);
  }
  if ((uVar17 >> 10 & 1) != 0) {
    uVar17 = uVar17 & 0xfffffbff;
    FUN_14001b890(local_a8);
  }
  if ((uVar17 >> 9 & 1) != 0) {
    uVar17 = uVar17 & 0xfffffdff;
    FUN_14001b890(local_268);
  }
  if ((uVar17 >> 8 & 1) != 0) {
    uVar17 = uVar17 & 0xfffffeff;
    FUN_14001b890(local_408);
  }
  uVar10 = DAT_1407f1c44;
  uVar24 = DAT_1407f1a74;
  if (bVar3) {
    uVar9 = FUN_14042e350(&local_428);
    uVar9 = FUN_140025010(local_448,uVar9,&DAT_140687e30);
    uVar10 = FUN_140025010(local_e8,uVar9,uVar10);
    uVar10 = FUN_140025010(local_c8,uVar10,&DAT_140685b6c);
    uVar24 = FUN_140025010(local_a8,uVar10,uVar24);
    uVar24 = FUN_140025010(local_268,uVar24,&DAT_1406b8bd0);
    uVar17 = uVar17 | 0x1f8000;
  }
  else {
    uVar24 = FUN_14001a040(local_408,&DAT_140ec0aa8);
    uVar17 = uVar17 | 0x200000;
  }
  FUN_14034fd20(param_3,2,0xb,uVar24);
  if (uVar17 >> 0x15 != 0) {
    uVar17 = uVar17 & 0xffdfffff;
    FUN_14001b890(local_408);
  }
  if ((uVar17 >> 0x14 & 1) != 0) {
    uVar17 = uVar17 & 0xffefffff;
    FUN_14001b890(local_268);
  }
  if ((uVar17 >> 0x13 & 1) != 0) {
    uVar17 = uVar17 & 0xfff7ffff;
    FUN_14001b890(local_a8);
  }
  if ((uVar17 >> 0x12 & 1) != 0) {
    uVar17 = uVar17 & 0xfffbffff;
    FUN_14001b890(local_c8);
  }
  if ((uVar17 >> 0x11 & 1) != 0) {
    uVar17 = uVar17 & 0xfffdffff;
    FUN_14001b890(local_e8);
  }
  if ((uVar17 >> 0x10 & 1) != 0) {
    uVar17 = uVar17 & 0xfffeffff;
    FUN_14001b890(local_448);
  }
  if ((uVar17 >> 0xf & 1) != 0) {
    uVar17 = uVar17 & 0xffff7fff;
    FUN_14001b890(&local_428);
  }
  uVar10 = DAT_1407f1c44;
  uVar24 = DAT_1407f1a74;
  if (bVar6) {
    uVar9 = FUN_14042e350(&local_428);
    uVar9 = FUN_140025010(local_448,uVar9,&DAT_140687e30);
    uVar10 = FUN_140025010(local_e8,uVar9,uVar10);
    uVar10 = FUN_140025010(local_c8,uVar10,&DAT_140685b6c);
    uVar24 = FUN_140025010(local_a8,uVar10,uVar24);
    uVar24 = FUN_140025010(local_268,uVar24,&DAT_1406b8bd0);
    uVar17 = uVar17 | 0xfc00000;
  }
  else {
    uVar24 = FUN_14001a040(local_408,&DAT_140ec0aa8);
    uVar17 = uVar17 | 0x10000000;
  }
  FUN_14034fd20(param_3,3,0xb,uVar24);
  if (uVar17 >> 0x1c != 0) {
    uVar17 = uVar17 & 0xefffffff;
    FUN_14001b890(local_408);
  }
  if ((uVar17 >> 0x1b & 1) != 0) {
    uVar17 = uVar17 & 0xf7ffffff;
    FUN_14001b890(local_268);
  }
  if ((uVar17 >> 0x1a & 1) != 0) {
    uVar17 = uVar17 & 0xfbffffff;
    FUN_14001b890(local_a8);
  }
  if ((uVar17 >> 0x19 & 1) != 0) {
    uVar17 = uVar17 & 0xfdffffff;
    FUN_14001b890(local_c8);
  }
  if ((uVar17 >> 0x18 & 1) != 0) {
    uVar17 = uVar17 & 0xfeffffff;
    FUN_14001b890(local_e8);
  }
  if ((uVar17 >> 0x17 & 1) != 0) {
    uVar17 = uVar17 & 0xff7fffff;
    FUN_14001b890(local_448);
  }
  if ((uVar17 >> 0x16 & 1) != 0) {
    uVar17 = uVar17 & 0xffbfffff;
    FUN_14001b890(&local_428);
  }
  if ((bVar2) && (local_458 != -1e+38)) {
    FUN_1404329f0(local_448,L"%4.2f %s",(double)local_458 * 0.001 * 3.240779289444365e-14);
    puVar11 = local_448;
    uVar17 = uVar17 | 0x20000000;
  }
  else {
    puVar11 = (undefined8 *)FUN_14001a040(local_408,&DAT_140ec0aa8);
    uVar17 = uVar17 | 0x40000000;
  }
  FUN_14034fd20(param_3,1,0xc,puVar11);
  if (uVar17 >> 0x1e != 0) {
    uVar17 = uVar17 & 0xbfffffff;
    FUN_14001b890(local_408);
  }
  if ((uVar17 >> 0x1d & 1) != 0) {
    uVar17 = uVar17 & 0xdfffffff;
    FUN_14001b890(local_448);
  }
  if ((bVar3) && (local_45c != -1e+38)) {
    FUN_1404329f0(local_448,L"%4.2f %s",(double)local_45c * 0.001 * 3.240779289444365e-14);
    bVar3 = false;
    puVar11 = local_448;
    uVar17 = uVar17 | 0x80000000;
  }
  else {
    puVar11 = (undefined8 *)FUN_14001a040(local_408,&DAT_140ec0aa8);
    bVar3 = true;
  }
  FUN_14034fd20(param_3,2,0xc,puVar11);
  if (bVar3) {
    FUN_14001b890(local_408);
  }
  if ((int)uVar17 < 0) {
    FUN_14001b890(local_448);
  }
  if ((bVar6) && (local_460 != -1e+38)) {
    FUN_1404329f0(local_448,L"%4.2f %s",(double)local_460 * 0.001 * 3.240779289444365e-14);
    puVar11 = local_448;
    bVar4 = true;
    bVar3 = false;
  }
  else {
    puVar11 = (undefined8 *)FUN_14001a040(local_408,&DAT_140ec0aa8);
    bVar4 = false;
    bVar3 = true;
  }
  FUN_14034fd20(param_3,3,0xc,puVar11);
  if (bVar3) {
    FUN_14001b890(local_408);
  }
  if (bVar4) {
    FUN_14001b890(local_448);
  }
  if (bVar2) {
    puVar18 = &DAT_140ec0528;
    if (DAT_140ec0520 != (undefined4 *)0x0) {
      puVar18 = DAT_140ec0520;
    }
    uVar24 = FUN_14042a2f0(local_268,local_47c,*puVar18);
    bVar2 = true;
    bVar3 = false;
  }
  else {
    uVar24 = FUN_14001a040(local_408,&DAT_140ec0aa8);
    bVar2 = false;
    bVar3 = true;
  }
  FUN_14034fd20(param_3,1,0xd,uVar24);
  if (bVar3) {
    FUN_14001b890(local_408);
  }
  if (bVar2) {
    FUN_14001b890(local_268);
  }
  if (bVar5) {
    puVar18 = &DAT_140ec0528;
    if (DAT_140ec0520 != (undefined4 *)0x0) {
      puVar18 = DAT_140ec0520;
    }
    uVar24 = FUN_14042a2f0(local_268,local_480,*puVar18);
    bVar3 = true;
    bVar5 = false;
  }
  else {
    uVar24 = FUN_14001a040(local_408,&DAT_140ec0aa8);
    bVar3 = false;
    bVar5 = true;
  }
  FUN_14034fd20(param_3,2,0xd,uVar24);
  if (bVar5) {
    FUN_14001b890(local_408);
  }
  if (bVar3) {
    FUN_14001b890(local_268);
  }
  if (bVar6) {
    puVar18 = &DAT_140ec0528;
    if (DAT_140ec0520 != (undefined4 *)0x0) {
      puVar18 = DAT_140ec0520;
    }
    uVar24 = FUN_14042a2f0(local_268,local_484,*puVar18);
    bVar6 = false;
  }
  else {
    uVar24 = FUN_14001a040(local_408,&DAT_140ec0aa8);
    bVar6 = true;
  }
  FUN_14034fd20(param_3,3,0xd,uVar24);
  if (bVar6) {
    FUN_14001b890(local_408);
  }
  local_428 = 0;
  uStack_420 = 0;
  local_418 = 0;
  uStack_410 = 0;
  lVar21 = -1;
  do {
    lVar21 = lVar21 + 1;
  } while (*(short *)(DAT_1407f120c + lVar21 * 2) != 0);
  FUN_14001f2d0(&local_428);
  iVar8 = FUN_140353890(param_3,1,0xf);
  if ((iVar8 != -1) && (lVar21 = (longlong)iVar8 * 0x5d8 + param_3[0x4a], lVar21 != 0)) {
    FUN_140353650(lVar21,&local_428);
  }
  FUN_14001b890(&local_428);
  local_428 = 0;
  uStack_420 = 0;
  local_418 = 0;
  uStack_410 = 0;
  lVar21 = -1;
  do {
    lVar21 = lVar21 + 1;
  } while (*(short *)(DAT_1407f1214 + lVar21 * 2) != 0);
  FUN_14001f2d0(&local_428);
  iVar8 = FUN_140353890(param_3,2,0xf);
  if ((iVar8 != -1) && (lVar21 = (longlong)iVar8 * 0x5d8 + param_3[0x4a], lVar21 != 0)) {
    FUN_140353650(lVar21,&local_428);
  }
  if (7 < uStack_410) {
    FUN_14001b830(&local_428,local_428);
  }
  local_248 = (undefined8 *******)0x0;
  uStack_240 = 0;
  local_238 = 0;
  local_230 = 0;
  do {
    lVar22 = lVar22 + 1;
  } while (*(short *)(DAT_1407f121c + lVar22 * 2) != 0);
  FUN_14001f2d0(&local_248,DAT_1407f121c,lVar22);
  iVar8 = FUN_140353890(param_3,3,0xf);
  if ((iVar8 != -1) &&
     (plVar19 = (longlong *)((longlong)iVar8 * 0x5d8 + param_3[0x4a]), plVar19 != (longlong *)0x0))
  {
    pppppppuVar16 = (undefined8 *******)(plVar19 + 0x4e);
    if ((undefined8 ********)pppppppuVar16 != &local_248) {
      pppppppuVar15 = &local_248;
      if (7 < local_230) {
        pppppppuVar15 = local_248;
      }
      FUN_140018ff0(pppppppuVar16,pppppppuVar15,local_238);
    }
    if ((undefined8 *******)(plVar19 + 0x4a) != pppppppuVar16) {
      if (7 < (ulonglong)plVar19[0x51]) {
        pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
      }
      FUN_140018ff0(plVar19 + 0x4a,pppppppuVar16,plVar19[0x50]);
    }
    (**(code **)(*plVar19 + 0x98))(plVar19);
  }
  if (7 < local_230) {
    FUN_14001b830(&local_248,local_248);
  }
  puVar18 = &DAT_140ec0528;
  if (DAT_140ec0520 != (undefined4 *)0x0) {
    puVar18 = DAT_140ec0520;
  }
  uVar24 = FUN_14042a2f0(local_408,*(undefined4 *)(lVar1 + 0x1888),*puVar18);
  FUN_14034fd20(param_3,1,0x10,uVar24);
  FUN_14001b890(local_408);
  puVar18 = &DAT_140ec0528;
  if (DAT_140ec0520 != (undefined4 *)0x0) {
    puVar18 = DAT_140ec0520;
  }
  uVar24 = FUN_14042a2f0(local_408,*(undefined4 *)(lVar1 + 0x188c),*puVar18);
  FUN_14034fd20(param_3,2,0x10,uVar24);
  FUN_14001b890(local_408);
  puVar18 = &DAT_140ec0528;
  if (DAT_140ec0520 != (undefined4 *)0x0) {
    puVar18 = DAT_140ec0520;
  }
  uVar24 = FUN_14042a2f0(local_408,*(undefined4 *)(lVar1 + 0x1890),*puVar18);
  FUN_14034fd20(param_3,3,0x10,uVar24);
  FUN_14001b890(local_408);
  (**(code **)(*param_3 + 0x98))(param_3);
  return;
}



/* 1403a4ca0  FUN_1403a4ca0  size=5503 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 5503 bytes, 1262 instrs, 183 branches; api: FUN_14014aa00; text: "%4.2f %s";
   callers: 1, callees: 23 */

void FUN_1403a4ca0(longlong param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  int iVar2;
  undefined8 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined2 *puVar10;
  undefined8 *******pppppppuVar11;
  undefined8 *******pppppppuVar12;
  longlong *plVar13;
  longlong lVar14;
  longlong lVar15;
  undefined4 uVar16;
  float fVar17;
  float fVar18;
  undefined1 auStackY_2b8 [32];
  longlong local_280;
  longlong lStack_278;
  longlong local_270;
  ulonglong uStack_268;
  longlong local_260 [3];
  ulonglong local_248;
  longlong local_240 [3];
  ulonglong local_228;
  undefined8 *******local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  ulonglong local_208;
  undefined8 *******local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  ulonglong local_1e8;
  undefined8 *******local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  ulonglong local_1c8;
  undefined8 *******local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  ulonglong local_1a8;
  undefined8 *******local_1a0;
  undefined8 uStack_198;
  undefined8 local_190;
  ulonglong local_188;
  undefined8 *******local_180;
  undefined8 uStack_178;
  undefined8 local_170;
  ulonglong local_168;
  undefined8 *******local_160;
  undefined8 uStack_158;
  undefined8 local_150;
  ulonglong local_148;
  undefined8 *******local_140;
  undefined8 uStack_138;
  undefined8 local_130;
  ulonglong local_128;
  undefined8 *******local_120;
  undefined8 uStack_118;
  undefined8 local_110;
  ulonglong local_108;
  undefined2 local_100;
  undefined2 uStack_fe;
  undefined4 uStack_fc;
  undefined4 uStack_f8;
  undefined4 uStack_f4;
  undefined8 local_f0;
  ulonglong uStack_e8;
  ulonglong local_e0;
  
  local_e0 = DAT_140759980 ^ (ulonglong)auStackY_2b8;
  lVar1 = *(longlong *)(param_2 + 0x90);
  if ((*(int *)(lVar1 + 0x20) < 4) || (*(int *)(lVar1 + 0x20) == 9)) {
    FUN_14034f3d0(param_3,0,0);
    *(undefined4 *)((longlong)param_3 + 0x1bc) = 0;
    *(undefined8 *)((longlong)param_3 + 0x2cc) = 0xffffffffffffffff;
    return;
  }
  iVar2 = FUN_1401ad3e0(lVar1 + 0x1480,1);
  iVar8 = 7;
  if (iVar2 != 0) {
    iVar8 = iVar2 + 9;
  }
  FUN_14034f3d0(param_3,iVar8,3);
  *(float *)((longlong)param_3 + 0x1bc) =
       (float)*(uint *)(param_3 + 0x52) * *(float *)(param_1 + 0x24);
  *(undefined8 *)((longlong)param_3 + 0x2cc) = 0xffffffffffffffff;
  local_200 = (undefined8 *******)0x0;
  uStack_1f8 = 0;
  local_1f0 = 0;
  local_1e8 = 0;
  lVar14 = -1;
  do {
    lVar14 = lVar14 + 1;
  } while (*(short *)(DAT_1407f0994 + lVar14 * 2) != 0);
  FUN_14001f2d0(&local_200);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar5 = 0;
LAB_1403a4de9:
    if ((uVar5 < (uint)((int)param_3[0x52] * *(int *)((longlong)param_3 + 0x294))) &&
       (plVar13 = (longlong *)((ulonglong)uVar5 * 0x5d8 + param_3[0x4a]), plVar13 != (longlong *)0x0
       )) {
      pppppppuVar12 = (undefined8 *******)(plVar13 + 0x4e);
      if ((undefined8 ********)pppppppuVar12 != &local_200) {
        pppppppuVar11 = &local_200;
        if (7 < local_1e8) {
          pppppppuVar11 = local_200;
        }
        FUN_140018ff0(pppppppuVar12,pppppppuVar11);
      }
      if ((undefined8 *******)(plVar13 + 0x4a) != pppppppuVar12) {
        if (7 < (ulonglong)plVar13[0x51]) {
          pppppppuVar12 = (undefined8 *******)*pppppppuVar12;
        }
        FUN_140018ff0(plVar13 + 0x4a,pppppppuVar12);
      }
      (**(code **)(*plVar13 + 0x98))(plVar13);
    }
  }
  else {
    uVar5 = *(int *)param_3[0x4b] * *(int *)((longlong)param_3 + 0x294);
    if (-1 < (int)uVar5) goto LAB_1403a4de9;
  }
  if (7 < local_1e8) {
    if ((0xfff < local_1e8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_200 + (-8 - (longlong)local_200[-1]))))
    goto LAB_1403a61a2;
    thunk_FUN_14014aa00();
  }
  local_1e0 = (undefined8 *******)0x0;
  uStack_1d8 = 0;
  local_1d0 = 0;
  local_1c8 = 0;
  lVar14 = -1;
  do {
    lVar14 = lVar14 + 1;
  } while (*(short *)(DAT_1407f096c + lVar14 * 2) != 0);
  FUN_14001f2d0(&local_1e0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar5 = *(uint *)((longlong)param_3 + 0x294);
    uVar6 = uVar5;
LAB_1403a4f0b:
    if (((-1 < (int)uVar6) && (uVar6 < uVar5 * (int)param_3[0x52])) &&
       (plVar13 = (longlong *)((longlong)(int)uVar6 * 0x5d8 + param_3[0x4a]),
       plVar13 != (longlong *)0x0)) {
      pppppppuVar12 = (undefined8 *******)(plVar13 + 0x4e);
      if ((undefined8 ********)pppppppuVar12 != &local_1e0) {
        pppppppuVar11 = &local_1e0;
        if (7 < local_1c8) {
          pppppppuVar11 = local_1e0;
        }
        FUN_140018ff0(pppppppuVar12,pppppppuVar11);
      }
      if ((undefined8 *******)(plVar13 + 0x4a) != pppppppuVar12) {
        if (7 < (ulonglong)plVar13[0x51]) {
          pppppppuVar12 = (undefined8 *******)*pppppppuVar12;
        }
        FUN_140018ff0(plVar13 + 0x4a,pppppppuVar12);
      }
      (**(code **)(*plVar13 + 0x98))(plVar13);
    }
  }
  else if ((int)param_3[0x52] != 0) {
    uVar5 = *(uint *)((longlong)param_3 + 0x294);
    uVar6 = uVar5 * *(int *)(param_3[0x4b] + 4);
    goto LAB_1403a4f0b;
  }
  if (7 < local_1c8) {
    if ((0xfff < local_1c8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1e0 + (-8 - (longlong)local_1e0[-1]))))
    goto LAB_1403a61a2;
    thunk_FUN_14014aa00();
  }
  local_1c0 = (undefined8 *******)0x0;
  uStack_1b8 = 0;
  local_1b0 = 0;
  local_1a8 = 0;
  lVar14 = -1;
  do {
    lVar14 = lVar14 + 1;
  } while (*(short *)(DAT_1407f07cc + lVar14 * 2) != 0);
  FUN_14001f2d0(&local_1c0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar5 = iVar8 * 2;
LAB_1403a502d:
    if (((-1 < (int)uVar5) && (uVar5 < (uint)(iVar8 * (int)param_3[0x52]))) &&
       (plVar13 = (longlong *)((longlong)(int)uVar5 * 0x5d8 + param_3[0x4a]),
       plVar13 != (longlong *)0x0)) {
      pppppppuVar12 = (undefined8 *******)(plVar13 + 0x4e);
      if ((undefined8 ********)pppppppuVar12 != &local_1c0) {
        pppppppuVar11 = &local_1c0;
        if (7 < local_1a8) {
          pppppppuVar11 = local_1c0;
        }
        FUN_140018ff0(pppppppuVar12,pppppppuVar11);
      }
      if ((undefined8 *******)(plVar13 + 0x4a) != pppppppuVar12) {
        if (7 < (ulonglong)plVar13[0x51]) {
          pppppppuVar12 = (undefined8 *******)*pppppppuVar12;
        }
        FUN_140018ff0(plVar13 + 0x4a,pppppppuVar12);
      }
      (**(code **)(*plVar13 + 0x98))(plVar13);
    }
  }
  else if (1 < *(uint *)(param_3 + 0x52)) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar5 = iVar8 * *(int *)(param_3[0x4b] + 8);
    goto LAB_1403a502d;
  }
  if (7 < local_1a8) {
    if ((0xfff < local_1a8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1c0 + (-8 - (longlong)local_1c0[-1]))))
    goto LAB_1403a61a2;
    thunk_FUN_14014aa00();
  }
  local_1a0 = (undefined8 *******)0x0;
  uStack_198 = 0;
  local_190 = 0;
  local_188 = 0;
  lVar14 = -1;
  do {
    lVar14 = lVar14 + 1;
  } while (*(short *)(DAT_1407f087c + lVar14 * 2) != 0);
  FUN_14001f2d0(&local_1a0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar5 = iVar8 * 3;
LAB_1403a5159:
    if (((-1 < (int)uVar5) && (uVar5 < (uint)(iVar8 * (int)param_3[0x52]))) &&
       (plVar13 = (longlong *)((longlong)(int)uVar5 * 0x5d8 + param_3[0x4a]),
       plVar13 != (longlong *)0x0)) {
      pppppppuVar12 = (undefined8 *******)(plVar13 + 0x4e);
      if ((undefined8 ********)pppppppuVar12 != &local_1a0) {
        pppppppuVar11 = &local_1a0;
        if (7 < local_188) {
          pppppppuVar11 = local_1a0;
        }
        FUN_140018ff0(pppppppuVar12,pppppppuVar11);
      }
      if ((undefined8 *******)(plVar13 + 0x4a) != pppppppuVar12) {
        if (7 < (ulonglong)plVar13[0x51]) {
          pppppppuVar12 = (undefined8 *******)*pppppppuVar12;
        }
        FUN_140018ff0(plVar13 + 0x4a,pppppppuVar12);
      }
      (**(code **)(*plVar13 + 0x98))(plVar13);
    }
  }
  else if (2 < *(uint *)(param_3 + 0x52)) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar5 = iVar8 * *(int *)(param_3[0x4b] + 0xc);
    goto LAB_1403a5159;
  }
  if (7 < local_188) {
    if ((0xfff < local_188 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1a0 + (-8 - (longlong)local_1a0[-1]))))
    goto LAB_1403a61a2;
    thunk_FUN_14014aa00();
  }
  local_180 = (undefined8 *******)0x0;
  uStack_178 = 0;
  local_170 = 0;
  local_168 = 0;
  lVar14 = -1;
  do {
    lVar14 = lVar14 + 1;
  } while (*(short *)(DAT_1407f094c + lVar14 * 2) != 0);
  FUN_14001f2d0(&local_180);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar5 = iVar8 * 4;
LAB_1403a528d:
    if (((-1 < (int)uVar5) && (uVar5 < (uint)(iVar8 * (int)param_3[0x52]))) &&
       (plVar13 = (longlong *)((longlong)(int)uVar5 * 0x5d8 + param_3[0x4a]),
       plVar13 != (longlong *)0x0)) {
      pppppppuVar12 = (undefined8 *******)(plVar13 + 0x4e);
      if ((undefined8 ********)pppppppuVar12 != &local_180) {
        pppppppuVar11 = &local_180;
        if (7 < local_168) {
          pppppppuVar11 = local_180;
        }
        FUN_140018ff0(pppppppuVar12,pppppppuVar11);
      }
      if ((undefined8 *******)(plVar13 + 0x4a) != pppppppuVar12) {
        if (7 < (ulonglong)plVar13[0x51]) {
          pppppppuVar12 = (undefined8 *******)*pppppppuVar12;
        }
        FUN_140018ff0(plVar13 + 0x4a,pppppppuVar12);
      }
      (**(code **)(*plVar13 + 0x98))(plVar13);
    }
  }
  else if (3 < *(uint *)(param_3 + 0x52)) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar5 = iVar8 * *(int *)(param_3[0x4b] + 0x10);
    goto LAB_1403a528d;
  }
  if (7 < local_168) {
    if ((0xfff < local_168 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_180 + (-8 - (longlong)local_180[-1]))))
    goto LAB_1403a61a2;
    thunk_FUN_14014aa00();
  }
  local_160 = (undefined8 *******)0x0;
  uStack_158 = 0;
  local_150 = 0;
  local_148 = 0;
  lVar14 = -1;
  do {
    lVar14 = lVar14 + 1;
  } while (*(short *)(DAT_1407f099c + lVar14 * 2) != 0);
  FUN_14001f2d0(&local_160);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar5 = iVar8 * 5;
LAB_1403a53b9:
    if (((-1 < (int)uVar5) && (uVar5 < (uint)(iVar8 * (int)param_3[0x52]))) &&
       (plVar13 = (longlong *)((longlong)(int)uVar5 * 0x5d8 + param_3[0x4a]),
       plVar13 != (longlong *)0x0)) {
      pppppppuVar12 = (undefined8 *******)(plVar13 + 0x4e);
      if ((undefined8 ********)pppppppuVar12 != &local_160) {
        pppppppuVar11 = &local_160;
        if (7 < local_148) {
          pppppppuVar11 = local_160;
        }
        FUN_140018ff0(pppppppuVar12,pppppppuVar11);
      }
      if ((undefined8 *******)(plVar13 + 0x4a) != pppppppuVar12) {
        if (7 < (ulonglong)plVar13[0x51]) {
          pppppppuVar12 = (undefined8 *******)*pppppppuVar12;
        }
        FUN_140018ff0(plVar13 + 0x4a,pppppppuVar12);
      }
      (**(code **)(*plVar13 + 0x98))(plVar13);
    }
  }
  else if (4 < *(uint *)(param_3 + 0x52)) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar5 = iVar8 * *(int *)(param_3[0x4b] + 0x14);
    goto LAB_1403a53b9;
  }
  if (7 < local_148) {
    if ((0xfff < local_148 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_160 + (-8 - (longlong)local_160[-1]))))
    goto LAB_1403a61a2;
    thunk_FUN_14014aa00();
  }
  local_140 = (undefined8 *******)0x0;
  uStack_138 = 0;
  local_130 = 0;
  local_128 = 0;
  lVar14 = -1;
  do {
    lVar14 = lVar14 + 1;
  } while (*(short *)(DAT_1407f09a4 + lVar14 * 2) != 0);
  FUN_14001f2d0(&local_140);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar5 = iVar8 * 6;
LAB_1403a54eb:
    if (((-1 < (int)uVar5) && (uVar5 < (uint)(iVar8 * (int)param_3[0x52]))) &&
       (plVar13 = (longlong *)((longlong)(int)uVar5 * 0x5d8 + param_3[0x4a]),
       plVar13 != (longlong *)0x0)) {
      pppppppuVar12 = (undefined8 *******)(plVar13 + 0x4e);
      if ((undefined8 ********)pppppppuVar12 != &local_140) {
        pppppppuVar11 = &local_140;
        if (7 < local_128) {
          pppppppuVar11 = local_140;
        }
        FUN_140018ff0(pppppppuVar12,pppppppuVar11);
      }
      if ((undefined8 *******)(plVar13 + 0x4a) != pppppppuVar12) {
        if (7 < (ulonglong)plVar13[0x51]) {
          pppppppuVar12 = (undefined8 *******)*pppppppuVar12;
        }
        FUN_140018ff0(plVar13 + 0x4a,pppppppuVar12);
      }
      (**(code **)(*plVar13 + 0x98))(plVar13);
    }
  }
  else if (5 < *(uint *)(param_3 + 0x52)) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    uVar5 = iVar8 * *(int *)(param_3[0x4b] + 0x18);
    goto LAB_1403a54eb;
  }
  if (7 < local_128) {
    if ((0xfff < local_128 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_140 + (-8 - (longlong)local_140[-1])))) {
LAB_1403a61a2:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(lVar1 + 0x11a8) == 0) goto LAB_1403a55bb;
  FUN_14042c150(local_260,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  FUN_14034fd20(param_3,1,0,local_260);
  FUN_14001b890(local_260);
  uVar16 = FUN_1401ad4b0(lVar1 + 0x1480,1);
  uVar3 = FUN_140435270(local_240,uVar16,5,3);
  FUN_14034fd20(param_3,1,1,uVar3);
  FUN_14001b890(local_240);
  uVar3 = FUN_14042b060(local_240,*(undefined4 *)(lVar1 + 0x15e0));
  FUN_14034fd20(param_3,1,2,uVar3);
  FUN_14001b890(local_240);
  puVar4 = &DAT_140ec0528;
  if (DAT_140ec0520 != (undefined4 *)0x0) {
    puVar4 = DAT_140ec0520;
  }
  uVar3 = FUN_14042a2f0(local_240,*(undefined4 *)(lVar1 + 0x1834),*puVar4);
  FUN_14034fd20(param_3,1,3,uVar3);
  FUN_14001b890(local_240);
  FUN_140426f80(local_260,SUB84((double)*(float *)(lVar1 + 0x1830),0));
  FUN_14034fd20(param_3,1,4,local_260);
  FUN_14001b890(local_260);
  FUN_1404d7840(lVar1);
  FUN_140426f80(local_260);
  FUN_14034fd20(param_3,1,5,local_260);
  FUN_14001b890(local_260);
  puVar10 = &DAT_140807c20;
  uVar5 = *(uint *)(lVar1 + 0x15f8);
  if ((uVar5 & 0x10) == 0) {
    if ((uVar5 & 0x20) == 0) {
      if ((uVar5 & 0x40) == 0) {
        if ((uVar5 & 0x80) != 0) {
          puVar10 = DAT_1407f0a0c;
        }
      }
      else {
        puVar10 = DAT_1407f0a04;
      }
    }
    else {
      puVar10 = DAT_1407f09fc;
    }
  }
  else {
    puVar10 = DAT_1407f09f4;
  }
  local_220 = (undefined8 *******)0x0;
  uStack_218 = 0;
  local_210 = 0;
  local_208 = 0;
  lVar14 = -1;
  do {
    lVar14 = lVar14 + 1;
  } while (puVar10[lVar14] != 0);
  FUN_14001f2d0(&local_220);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    iVar9 = iVar8 * 6;
LAB_1403a586b:
    if (((-1 < (int)(iVar9 + 1U)) && (iVar9 + 1U < (uint)(iVar8 * (int)param_3[0x52]))) &&
       (plVar13 = (longlong *)(((longlong)iVar9 + 1) * 0x5d8 + param_3[0x4a]),
       plVar13 != (longlong *)0x0)) {
      pppppppuVar12 = (undefined8 *******)(plVar13 + 0x4e);
      if ((undefined8 ********)pppppppuVar12 != &local_220) {
        pppppppuVar11 = &local_220;
        if (7 < local_208) {
          pppppppuVar11 = local_220;
        }
        FUN_140018ff0(pppppppuVar12,pppppppuVar11,local_210);
      }
      if ((undefined8 *******)(plVar13 + 0x4a) != pppppppuVar12) {
        if (7 < (ulonglong)plVar13[0x51]) {
          pppppppuVar12 = (undefined8 *******)*pppppppuVar12;
        }
        FUN_140018ff0(plVar13 + 0x4a,pppppppuVar12,plVar13[0x50]);
      }
      (**(code **)(*plVar13 + 0x98))(plVar13);
    }
  }
  else if (5 < *(uint *)(param_3 + 0x52)) {
    iVar8 = *(int *)((longlong)param_3 + 0x294);
    iVar9 = iVar8 * *(int *)(param_3[0x4b] + 0x18);
    goto LAB_1403a586b;
  }
  if (7 < local_208) {
    FUN_14001b830(&local_220,local_220);
  }
  if (iVar2 == 0) goto LAB_1403a55bb;
  FUN_1401acef0(lVar1 + 0x1480,1);
  local_280 = 0;
  lStack_278 = 0;
  local_270 = 0;
  uStack_268 = 0;
  lVar14 = -1;
  do {
    lVar14 = lVar14 + 1;
  } while (*(short *)(DAT_1407f09c4 + lVar14 * 2) != 0);
  FUN_14001f2d0(&local_280);
  FUN_140025010(local_240,&local_280,&DAT_1406b8ba8);
  FUN_14034fd20(param_3,0,8);
  FUN_14001b890(local_240);
  if (7 < uStack_268) {
    FUN_14001b830(&local_280,local_280);
  }
  local_280 = 0;
  lStack_278 = 0;
  local_270 = 0;
  uStack_268 = 0;
  lVar14 = -1;
  do {
    lVar14 = lVar14 + 1;
  } while (*(short *)(DAT_1407f09ac + lVar14 * 2) != 0);
  FUN_14001f2d0(&local_280);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar9 = *(int *)((longlong)param_3 + 0x294);
    iVar8 = iVar9 * 8;
LAB_1403a5a0f:
    uVar5 = iVar8 + 2;
    if (((-1 < (int)uVar5) && (uVar5 < (uint)(iVar9 * (int)param_3[0x52]))) &&
       (lVar14 = (longlong)(int)uVar5 * 0x5d8 + param_3[0x4a], lVar14 != 0)) {
      FUN_140353650(lVar14,&local_280);
    }
  }
  else if (7 < *(uint *)(param_3 + 0x52)) {
    iVar9 = *(int *)((longlong)param_3 + 0x294);
    iVar8 = iVar9 * *(int *)(param_3[0x4b] + 0x20);
    goto LAB_1403a5a0f;
  }
  if (7 < uStack_268) {
    FUN_14001b830(&local_280,local_280);
  }
  iVar8 = 0;
  if (0 < iVar2) {
    lVar14 = 0;
    do {
      uVar5 = iVar8 + 9;
      local_120 = (undefined8 *******)0x0;
      uStack_118 = 0;
      local_110 = 0;
      local_108 = 0;
      lVar15 = -1;
      do {
        lVar15 = lVar15 + 1;
      } while ((&DAT_140674e3a)[(longlong)(int)(&DAT_140807bb0)[lVar14] * 0x34 + lVar15] != 0);
      FUN_14001f2d0(&local_120);
      if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
        iVar9 = *(int *)((longlong)param_3 + 0x294);
        uVar6 = iVar9 * uVar5;
LAB_1403a5b47:
        if (((-1 < (int)uVar6) && (uVar6 < (uint)(iVar9 * (int)param_3[0x52]))) &&
           (plVar13 = (longlong *)((longlong)(int)uVar6 * 0x5d8 + param_3[0x4a]),
           plVar13 != (longlong *)0x0)) {
          pppppppuVar12 = (undefined8 *******)(plVar13 + 0x4e);
          if ((undefined8 ********)pppppppuVar12 != &local_120) {
            pppppppuVar11 = &local_120;
            if (7 < local_108) {
              pppppppuVar11 = local_120;
            }
            FUN_140018ff0(pppppppuVar12,pppppppuVar11);
          }
          if ((undefined8 *******)(plVar13 + 0x4a) != pppppppuVar12) {
            if (7 < (ulonglong)plVar13[0x51]) {
              pppppppuVar12 = (undefined8 *******)*pppppppuVar12;
            }
            FUN_140018ff0(plVar13 + 0x4a,pppppppuVar12);
          }
          (**(code **)(*plVar13 + 0x98))(plVar13);
        }
      }
      else if ((-1 < (int)uVar5) && (uVar5 <= *(uint *)(param_3 + 0x52))) {
        iVar9 = *(int *)((longlong)param_3 + 0x294);
        uVar6 = iVar9 * *(int *)(param_3[0x4b] + 0x24 + lVar14 * 4);
        goto LAB_1403a5b47;
      }
      if (7 < local_108) {
        if ((0xfff < local_108 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_120 + (-8 - (longlong)local_120[-1]))))
        goto LAB_1403a61a2;
        thunk_FUN_14014aa00();
      }
      fVar17 = *(float *)(lVar1 + 0x14f0 + (longlong)(int)(&DAT_140807bb0)[lVar14] * 4) * 100.0;
      if (*(float *)(lVar1 + 0x15d4) != 0.0) {
        fVar17 = fVar17 / *(float *)(lVar1 + 0x15d4);
      }
      if (fVar17 < 0.1) {
        uVar3 = FUN_14042ee20(local_260,fVar17 * 10000.0,0);
        plVar13 = (longlong *)FUN_1400225a0(uVar3,L" ppm");
        local_280 = *plVar13;
        lStack_278 = plVar13[1];
        local_270 = plVar13[2];
        uStack_268 = plVar13[3];
        plVar13[2] = 0;
        plVar13[3] = 7;
        *(undefined2 *)plVar13 = 0;
        if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
          iVar9 = *(int *)((longlong)param_3 + 0x294);
          iVar7 = iVar9 * uVar5;
LAB_1403a5dbc:
          uVar6 = iVar7 + 1;
          if (((-1 < (int)uVar6) && (uVar6 < (uint)(iVar9 * (int)param_3[0x52]))) &&
             (lVar15 = (longlong)(int)uVar6 * 0x5d8 + param_3[0x4a], lVar15 != 0)) {
            FUN_140353650(lVar15,&local_280);
          }
        }
        else if ((-1 < (int)uVar5) && (uVar5 <= *(uint *)(param_3 + 0x52))) {
          iVar9 = *(int *)((longlong)param_3 + 0x294);
          iVar7 = iVar9 * *(int *)(param_3[0x4b] + 0x24 + lVar14 * 4);
          goto LAB_1403a5dbc;
        }
        if (7 < uStack_268) {
          if ((0xfff < uStack_268 * 2 + 2) &&
             (0x1f < (local_280 - *(longlong *)(local_280 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < local_248) {
          if ((0xfff < local_248 * 2 + 2) &&
             (0x1f < (local_260[0] - *(longlong *)(local_260[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
      else {
        uVar3 = FUN_14042ee20(local_240,fVar17,0);
        puVar4 = (undefined4 *)FUN_1400225a0(uVar3,&DAT_1406b8bac,1);
        uStack_fc = puVar4[1];
        uStack_f8 = puVar4[2];
        uStack_f4 = puVar4[3];
        local_100 = (undefined2)*puVar4;
        uStack_fe = (undefined2)((uint)*puVar4 >> 0x10);
        local_f0 = *(undefined8 *)(puVar4 + 4);
        uStack_e8 = *(ulonglong *)(puVar4 + 6);
        *(undefined8 *)(puVar4 + 4) = 0;
        *(undefined8 *)(puVar4 + 6) = 7;
        *(undefined2 *)puVar4 = 0;
        if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
          iVar9 = *(int *)((longlong)param_3 + 0x294);
          iVar7 = iVar9 * uVar5;
LAB_1403a5ced:
          uVar6 = iVar7 + 1;
          if (((-1 < (int)uVar6) && (uVar6 < (uint)(iVar9 * (int)param_3[0x52]))) &&
             (lVar15 = (longlong)(int)uVar6 * 0x5d8 + param_3[0x4a], lVar15 != 0)) {
            FUN_140353650(lVar15,&local_100);
          }
        }
        else if ((-1 < (int)uVar5) && (uVar5 <= *(uint *)(param_3 + 0x52))) {
          iVar9 = *(int *)((longlong)param_3 + 0x294);
          iVar7 = iVar9 * *(int *)(param_3[0x4b] + 0x24 + lVar14 * 4);
          goto LAB_1403a5ced;
        }
        FUN_14001b890(&local_100);
        FUN_14001b890(local_240);
      }
      lVar15 = (longlong)(int)(&DAT_140807bb0)[lVar14];
      uVar16 = (&DAT_140674e50)[lVar15 * 0x1a];
      fVar17 = (float)(&DAT_140674e60)[lVar15 * 0x1a];
      fVar18 = (float)FUN_1405ec030(*(float *)(lVar1 + 0x1830) + 0.001);
      fVar17 = 1.0 / (1.0 / fVar17 -
                     fVar18 * (8.31447 / (float)(&DAT_140674e64)[lVar15 * 0x1a]) * 0.001);
      if ((float)(&DAT_140674e58)[lVar15 * 0x1a] <= fVar17) {
        fVar17 = (float)(&DAT_140674e58)[lVar15 * 0x1a];
      }
      puVar4 = &DAT_140ec0528;
      if (DAT_140ec0520 != (undefined4 *)0x0) {
        puVar4 = DAT_140ec0520;
      }
      FUN_14042a2f0(local_240,fVar17,*puVar4);
      puVar4 = &DAT_140ec0528;
      if (DAT_140ec0520 != (undefined4 *)0x0) {
        puVar4 = DAT_140ec0520;
      }
      uVar3 = FUN_14042a2f0(&local_100,uVar16,*puVar4);
      plVar13 = (longlong *)FUN_1400225a0(uVar3,&DAT_1406b8088,3);
      local_280 = *plVar13;
      lStack_278 = plVar13[1];
      local_270 = plVar13[2];
      uStack_268 = plVar13[3];
      plVar13[2] = 0;
      plVar13[3] = 7;
      *(undefined2 *)plVar13 = 0;
      FUN_140023d30(local_260);
      if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
        iVar9 = *(int *)((longlong)param_3 + 0x294);
        iVar7 = iVar9 * uVar5;
LAB_1403a5fac:
        uVar5 = iVar7 + 2;
        if (((-1 < (int)uVar5) && (uVar5 < (uint)(iVar9 * (int)param_3[0x52]))) &&
           (lVar15 = (longlong)(int)uVar5 * 0x5d8 + param_3[0x4a], lVar15 != 0)) {
          FUN_140353650(lVar15,local_260);
        }
      }
      else if ((-1 < (int)uVar5) && (uVar5 <= *(uint *)(param_3 + 0x52))) {
        iVar9 = *(int *)((longlong)param_3 + 0x294);
        iVar7 = iVar9 * *(int *)(param_3[0x4b] + 0x24 + lVar14 * 4);
        goto LAB_1403a5fac;
      }
      if (7 < local_248) {
        if ((0xfff < local_248 * 2 + 2) &&
           (0x1f < (local_260[0] - *(longlong *)(local_260[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_268) {
        if ((0xfff < uStack_268 * 2 + 2) &&
           (0x1f < (local_280 - *(longlong *)(local_280 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_e8) {
        lVar15 = CONCAT44(uStack_fc,CONCAT22(uStack_fe,local_100));
        if ((0xfff < uStack_e8 * 2 + 2) && (0x1f < (lVar15 - *(longlong *)(lVar15 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_f0 = 0;
      uStack_e8 = 7;
      local_100 = 0;
      if (7 < local_228) {
        if ((0xfff < local_228 * 2 + 2) &&
           (0x1f < (local_240[0] - *(longlong *)(local_240[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      iVar8 = iVar8 + 1;
      lVar14 = lVar14 + 1;
    } while (lVar14 < iVar2);
  }
LAB_1403a55bb:
  (**(code **)(*param_3 + 0x98))(param_3);
  return;
}



/* 1403a6230  FUN_1403a6230  size=8468 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001403a77a6) */
/* [analysis] engine; 8468 bytes, 1920 instrs, 251 branches; api: FUN_14014aa00; text: "%4.2f %s";
   callers: 1, callees: 29 */

void FUN_1403a6230(longlong param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  int iVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  char *pcVar12;
  undefined8 *******pppppppuVar13;
  undefined4 *puVar14;
  undefined8 *******pppppppuVar15;
  longlong *plVar16;
  longlong lVar17;
  longlong lVar18;
  longlong lVar19;
  undefined4 uVar20;
  float fVar21;
  undefined1 auStackY_408 [32];
  longlong local_3c0;
  longlong lStack_3b8;
  longlong local_3b0;
  ulonglong uStack_3a8;
  undefined1 local_3a0 [32];
  undefined1 local_380 [32];
  undefined8 *******local_360;
  undefined8 uStack_358;
  undefined8 local_350;
  ulonglong local_348;
  undefined8 *******local_340;
  undefined8 uStack_338;
  undefined8 local_330;
  ulonglong local_328;
  undefined8 *******local_320;
  undefined8 uStack_318;
  undefined8 local_310;
  ulonglong local_308;
  undefined8 *******local_300;
  undefined8 uStack_2f8;
  undefined8 local_2f0;
  ulonglong local_2e8;
  undefined8 *******local_2e0;
  undefined8 uStack_2d8;
  undefined8 local_2d0;
  ulonglong local_2c8;
  undefined8 *******local_2c0;
  undefined8 uStack_2b8;
  undefined8 local_2b0;
  ulonglong local_2a8;
  undefined8 *******local_2a0;
  undefined8 uStack_298;
  undefined8 local_290;
  ulonglong local_288;
  undefined8 *******local_280;
  undefined8 uStack_278;
  undefined8 local_270;
  ulonglong local_268;
  undefined8 *******local_260;
  undefined8 uStack_258;
  undefined8 local_250;
  ulonglong local_248;
  undefined8 *******local_240;
  undefined8 uStack_238;
  undefined8 local_230;
  ulonglong local_228;
  undefined8 *******local_220;
  undefined8 uStack_218;
  undefined8 local_210;
  ulonglong local_208;
  undefined8 *******local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  ulonglong local_1e8;
  undefined8 *******local_1e0;
  undefined8 uStack_1d8;
  undefined8 local_1d0;
  ulonglong local_1c8;
  undefined8 *******local_1c0;
  undefined8 uStack_1b8;
  undefined8 local_1b0;
  ulonglong local_1a8;
  undefined1 local_1a0 [40];
  undefined1 local_178 [52];
  undefined4 local_144;
  undefined4 local_13c;
  float local_138;
  float local_130;
  undefined4 local_12c;
  float local_124;
  float local_120;
  float local_118;
  undefined1 local_108 [32];
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  ulonglong local_a8;
  
  local_a8 = DAT_140759980 ^ (ulonglong)auStackY_408;
  lVar1 = *(longlong *)(param_2 + 0x90);
  if ((*(int *)(lVar1 + 0x20) < 4) || (*(int *)(lVar1 + 0x20) == 9)) {
    FUN_14034f3d0(param_3,0,0);
    *(undefined4 *)((longlong)param_3 + 0x1bc) = 0;
    *(undefined8 *)((longlong)param_3 + 0x2cc) = 0xffffffffffffffff;
    return;
  }
  if (*(float *)(lVar1 + 0x1828) == 0.0) {
    iVar5 = 0;
    iVar6 = 0xc;
  }
  else {
    iVar5 = FUN_1401ad3e0(lVar1 + 0x1480,0);
    if (iVar5 == 0) {
      iVar6 = 0xc;
    }
    else {
      iVar6 = iVar5 + 0xe;
    }
  }
  FUN_14034f3d0(param_3,iVar6,3);
  *(float *)((longlong)param_3 + 0x1bc) =
       (float)*(uint *)(param_3 + 0x52) * *(float *)(param_1 + 0x24);
  *(undefined8 *)((longlong)param_3 + 0x2cc) = 0xffffffffffffffff;
  local_360 = (undefined8 *******)0x0;
  uStack_358 = 0;
  local_350 = 0;
  local_348 = 0;
  lVar17 = -1;
  do {
    lVar17 = lVar17 + 1;
  } while (*(short *)(DAT_1407f06fc + lVar17 * 2) != 0);
  FUN_14001f2d0(&local_360);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar9 = 0;
LAB_1403a6389:
    if ((uVar9 < (uint)(*(int *)((longlong)param_3 + 0x294) * (int)param_3[0x52])) &&
       (plVar16 = (longlong *)((ulonglong)uVar9 * 0x5d8 + param_3[0x4a]), plVar16 != (longlong *)0x0
       )) {
      pppppppuVar15 = (undefined8 *******)(plVar16 + 0x4e);
      if ((undefined8 ********)pppppppuVar15 != &local_360) {
        pppppppuVar13 = &local_360;
        if (7 < local_348) {
          pppppppuVar13 = local_360;
        }
        FUN_140018ff0(pppppppuVar15,pppppppuVar13,local_350);
      }
      if ((undefined8 *******)(plVar16 + 0x4a) != pppppppuVar15) {
        if (7 < (ulonglong)plVar16[0x51]) {
          pppppppuVar15 = (undefined8 *******)*pppppppuVar15;
        }
        FUN_140018ff0(plVar16 + 0x4a,pppppppuVar15,plVar16[0x50]);
      }
      (**(code **)(*plVar16 + 0x98))(plVar16);
    }
  }
  else {
    uVar9 = *(int *)param_3[0x4b] * *(int *)((longlong)param_3 + 0x294);
    if (-1 < (int)uVar9) goto LAB_1403a6389;
  }
  if (7 < local_348) {
    FUN_14001b830(&local_360,local_360);
  }
  local_340 = (undefined8 *******)0x0;
  uStack_338 = 0;
  local_330 = 0;
  local_328 = 0;
  lVar17 = -1;
  do {
    lVar17 = lVar17 + 1;
  } while (*(short *)(DAT_1407f0964 + lVar17 * 2) != 0);
  FUN_14001f2d0(&local_340);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar9 = *(uint *)((longlong)param_3 + 0x294);
    uVar10 = uVar9;
LAB_1403a6488:
    if (((-1 < (int)uVar10) && (uVar10 < uVar9 * (int)param_3[0x52])) &&
       (plVar16 = (longlong *)((longlong)(int)uVar10 * 0x5d8 + param_3[0x4a]),
       plVar16 != (longlong *)0x0)) {
      pppppppuVar15 = (undefined8 *******)(plVar16 + 0x4e);
      if ((undefined8 ********)pppppppuVar15 != &local_340) {
        pppppppuVar13 = &local_340;
        if (7 < local_328) {
          pppppppuVar13 = local_340;
        }
        FUN_140018ff0(pppppppuVar15,pppppppuVar13,local_330);
      }
      if ((undefined8 *******)(plVar16 + 0x4a) != pppppppuVar15) {
        if (7 < (ulonglong)plVar16[0x51]) {
          pppppppuVar15 = (undefined8 *******)*pppppppuVar15;
        }
        FUN_140018ff0(plVar16 + 0x4a,pppppppuVar15,plVar16[0x50]);
      }
      (**(code **)(*plVar16 + 0x98))(plVar16);
    }
  }
  else if ((int)param_3[0x52] != 0) {
    uVar9 = *(uint *)((longlong)param_3 + 0x294);
    uVar10 = uVar9 * *(int *)(param_3[0x4b] + 4);
    goto LAB_1403a6488;
  }
  if (7 < local_328) {
    FUN_14001b830(&local_340,local_340);
  }
  local_300 = (undefined8 *******)0x0;
  uStack_2f8 = 0;
  local_2f0 = 0;
  local_2e8 = 0;
  lVar17 = -1;
  do {
    lVar17 = lVar17 + 1;
  } while (*(short *)(DAT_1407f095c + lVar17 * 2) != 0);
  FUN_14001f2d0(&local_300);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * 2;
LAB_1403a6589:
    if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar16 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
       plVar16 != (longlong *)0x0)) {
      pppppppuVar15 = (undefined8 *******)(plVar16 + 0x4e);
      if ((undefined8 ********)pppppppuVar15 != &local_300) {
        pppppppuVar13 = &local_300;
        if (7 < local_2e8) {
          pppppppuVar13 = local_300;
        }
        FUN_140018ff0(pppppppuVar15,pppppppuVar13);
      }
      if ((undefined8 *******)(plVar16 + 0x4a) != pppppppuVar15) {
        if (7 < (ulonglong)plVar16[0x51]) {
          pppppppuVar15 = (undefined8 *******)*pppppppuVar15;
        }
        FUN_140018ff0(plVar16 + 0x4a,pppppppuVar15);
      }
      (**(code **)(*plVar16 + 0x98))(plVar16);
    }
  }
  else if (1 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * *(int *)(param_3[0x4b] + 8);
    goto LAB_1403a6589;
  }
  if (7 < local_2e8) {
    if ((0xfff < local_2e8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_300 + (-8 - (longlong)local_300[-1]))))
    goto LAB_1403a8331;
    thunk_FUN_14014aa00();
  }
  local_2e0 = (undefined8 *******)0x0;
  uStack_2d8 = 0;
  local_2d0 = 0;
  local_2c8 = 0;
  lVar17 = -1;
  do {
    lVar17 = lVar17 + 1;
  } while (*(short *)(DAT_1407f091c + lVar17 * 2) != 0);
  FUN_14001f2d0(&local_2e0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * 3;
LAB_1403a66ab:
    if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar16 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
       plVar16 != (longlong *)0x0)) {
      pppppppuVar15 = (undefined8 *******)(plVar16 + 0x4e);
      if ((undefined8 ********)pppppppuVar15 != &local_2e0) {
        pppppppuVar13 = &local_2e0;
        if (7 < local_2c8) {
          pppppppuVar13 = local_2e0;
        }
        FUN_140018ff0(pppppppuVar15,pppppppuVar13);
      }
      if ((undefined8 *******)(plVar16 + 0x4a) != pppppppuVar15) {
        if (7 < (ulonglong)plVar16[0x51]) {
          pppppppuVar15 = (undefined8 *******)*pppppppuVar15;
        }
        FUN_140018ff0(plVar16 + 0x4a,pppppppuVar15);
      }
      (**(code **)(*plVar16 + 0x98))(plVar16);
    }
  }
  else if (2 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * *(int *)(param_3[0x4b] + 0xc);
    goto LAB_1403a66ab;
  }
  if (7 < local_2c8) {
    if ((0xfff < local_2c8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_2e0 + (-8 - (longlong)local_2e0[-1]))))
    goto LAB_1403a8331;
    thunk_FUN_14014aa00();
  }
  local_2c0 = (undefined8 *******)0x0;
  uStack_2b8 = 0;
  local_2b0 = 0;
  local_2a8 = 0;
  lVar17 = -1;
  do {
    lVar17 = lVar17 + 1;
  } while (*(short *)(DAT_1407f092c + lVar17 * 2) != 0);
  FUN_14001f2d0(&local_2c0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * 4;
LAB_1403a67d1:
    if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar16 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
       plVar16 != (longlong *)0x0)) {
      pppppppuVar15 = (undefined8 *******)(plVar16 + 0x4e);
      if ((undefined8 ********)pppppppuVar15 != &local_2c0) {
        pppppppuVar13 = &local_2c0;
        if (7 < local_2a8) {
          pppppppuVar13 = local_2c0;
        }
        FUN_140018ff0(pppppppuVar15,pppppppuVar13);
      }
      if ((undefined8 *******)(plVar16 + 0x4a) != pppppppuVar15) {
        if (7 < (ulonglong)plVar16[0x51]) {
          pppppppuVar15 = (undefined8 *******)*pppppppuVar15;
        }
        FUN_140018ff0(plVar16 + 0x4a,pppppppuVar15);
      }
      (**(code **)(*plVar16 + 0x98))(plVar16);
    }
  }
  else if (3 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * *(int *)(param_3[0x4b] + 0x10);
    goto LAB_1403a67d1;
  }
  if (7 < local_2a8) {
    if ((0xfff < local_2a8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_2c0 + (-8 - (longlong)local_2c0[-1]))))
    goto LAB_1403a8331;
    thunk_FUN_14014aa00();
  }
  local_2a0 = (undefined8 *******)0x0;
  uStack_298 = 0;
  local_290 = 0;
  local_288 = 0;
  lVar17 = -1;
  do {
    lVar17 = lVar17 + 1;
  } while (*(short *)(DAT_1407f0934 + lVar17 * 2) != 0);
  FUN_14001f2d0(&local_2a0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * 5;
LAB_1403a68f9:
    if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar16 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
       plVar16 != (longlong *)0x0)) {
      pppppppuVar15 = (undefined8 *******)(plVar16 + 0x4e);
      if ((undefined8 ********)pppppppuVar15 != &local_2a0) {
        pppppppuVar13 = &local_2a0;
        if (7 < local_288) {
          pppppppuVar13 = local_2a0;
        }
        FUN_140018ff0(pppppppuVar15,pppppppuVar13);
      }
      if ((undefined8 *******)(plVar16 + 0x4a) != pppppppuVar15) {
        if (7 < (ulonglong)plVar16[0x51]) {
          pppppppuVar15 = (undefined8 *******)*pppppppuVar15;
        }
        FUN_140018ff0(plVar16 + 0x4a,pppppppuVar15);
      }
      (**(code **)(*plVar16 + 0x98))(plVar16);
    }
  }
  else if (4 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * *(int *)(param_3[0x4b] + 0x14);
    goto LAB_1403a68f9;
  }
  if (7 < local_288) {
    if ((0xfff < local_288 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_2a0 + (-8 - (longlong)local_2a0[-1]))))
    goto LAB_1403a8331;
    thunk_FUN_14014aa00();
  }
  local_280 = (undefined8 *******)0x0;
  uStack_278 = 0;
  local_270 = 0;
  local_268 = 0;
  lVar17 = -1;
  do {
    lVar17 = lVar17 + 1;
  } while (*(short *)(DAT_1407f3a3c + lVar17 * 2) != 0);
  FUN_14001f2d0(&local_280);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * 6;
LAB_1403a6a2f:
    if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar16 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
       plVar16 != (longlong *)0x0)) {
      pppppppuVar15 = (undefined8 *******)(plVar16 + 0x4e);
      if ((undefined8 ********)pppppppuVar15 != &local_280) {
        pppppppuVar13 = &local_280;
        if (7 < local_268) {
          pppppppuVar13 = local_280;
        }
        FUN_140018ff0(pppppppuVar15,pppppppuVar13);
      }
      if ((undefined8 *******)(plVar16 + 0x4a) != pppppppuVar15) {
        if (7 < (ulonglong)plVar16[0x51]) {
          pppppppuVar15 = (undefined8 *******)*pppppppuVar15;
        }
        FUN_140018ff0(plVar16 + 0x4a,pppppppuVar15);
      }
      (**(code **)(*plVar16 + 0x98))(plVar16);
    }
  }
  else if (5 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * *(int *)(param_3[0x4b] + 0x18);
    goto LAB_1403a6a2f;
  }
  if (7 < local_268) {
    if ((0xfff < local_268 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_280 + (-8 - (longlong)local_280[-1]))))
    goto LAB_1403a8331;
    thunk_FUN_14014aa00();
  }
  local_260 = (undefined8 *******)0x0;
  uStack_258 = 0;
  local_250 = 0;
  local_248 = 0;
  lVar17 = -1;
  do {
    lVar17 = lVar17 + 1;
  } while (*(short *)(DAT_1407f0944 + lVar17 * 2) != 0);
  FUN_14001f2d0(&local_260);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * 7;
LAB_1403a6b7c:
    if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar16 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
       plVar16 != (longlong *)0x0)) {
      pppppppuVar15 = (undefined8 *******)(plVar16 + 0x4e);
      if ((undefined8 ********)pppppppuVar15 != &local_260) {
        pppppppuVar13 = &local_260;
        if (7 < local_248) {
          pppppppuVar13 = local_260;
        }
        FUN_140018ff0(pppppppuVar15,pppppppuVar13);
      }
      if ((undefined8 *******)(plVar16 + 0x4a) != pppppppuVar15) {
        if (7 < (ulonglong)plVar16[0x51]) {
          pppppppuVar15 = (undefined8 *******)*pppppppuVar15;
        }
        FUN_140018ff0(plVar16 + 0x4a,pppppppuVar15);
      }
      (**(code **)(*plVar16 + 0x98))(plVar16);
    }
  }
  else if (6 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * *(int *)(param_3[0x4b] + 0x1c);
    goto LAB_1403a6b7c;
  }
  if (7 < local_248) {
    if ((0xfff < local_248 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_260 + (-8 - (longlong)local_260[-1]))))
    goto LAB_1403a8331;
    thunk_FUN_14014aa00();
  }
  local_240 = (undefined8 *******)0x0;
  uStack_238 = 0;
  local_230 = 0;
  local_228 = 0;
  lVar17 = -1;
  do {
    lVar17 = lVar17 + 1;
  } while (*(short *)(DAT_1407f0984 + lVar17 * 2) != 0);
  FUN_14001f2d0(&local_240);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * 8;
LAB_1403a6cd0:
    if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar16 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
       plVar16 != (longlong *)0x0)) {
      pppppppuVar15 = (undefined8 *******)(plVar16 + 0x4e);
      if ((undefined8 ********)pppppppuVar15 != &local_240) {
        pppppppuVar13 = &local_240;
        if (7 < local_228) {
          pppppppuVar13 = local_240;
        }
        FUN_140018ff0(pppppppuVar15,pppppppuVar13);
      }
      if ((undefined8 *******)(plVar16 + 0x4a) != pppppppuVar15) {
        if (7 < (ulonglong)plVar16[0x51]) {
          pppppppuVar15 = (undefined8 *******)*pppppppuVar15;
        }
        FUN_140018ff0(plVar16 + 0x4a,pppppppuVar15);
      }
      (**(code **)(*plVar16 + 0x98))(plVar16);
    }
  }
  else if (7 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * *(int *)(param_3[0x4b] + 0x20);
    goto LAB_1403a6cd0;
  }
  if (7 < local_228) {
    if ((0xfff < local_228 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_240 + (-8 - (longlong)local_240[-1]))))
    goto LAB_1403a8331;
    thunk_FUN_14014aa00();
  }
  local_220 = (undefined8 *******)0x0;
  uStack_218 = 0;
  local_210 = 0;
  local_208 = 0;
  lVar17 = -1;
  do {
    lVar17 = lVar17 + 1;
  } while (*(short *)(DAT_1407f096c + lVar17 * 2) != 0);
  FUN_14001f2d0(&local_220);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * 9;
LAB_1403a6e1c:
    if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar16 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
       plVar16 != (longlong *)0x0)) {
      pppppppuVar15 = (undefined8 *******)(plVar16 + 0x4e);
      if ((undefined8 ********)pppppppuVar15 != &local_220) {
        pppppppuVar13 = &local_220;
        if (7 < local_208) {
          pppppppuVar13 = local_220;
        }
        FUN_140018ff0(pppppppuVar15,pppppppuVar13);
      }
      if ((undefined8 *******)(plVar16 + 0x4a) != pppppppuVar15) {
        if (7 < (ulonglong)plVar16[0x51]) {
          pppppppuVar15 = (undefined8 *******)*pppppppuVar15;
        }
        FUN_140018ff0(plVar16 + 0x4a,pppppppuVar15);
      }
      (**(code **)(*plVar16 + 0x98))(plVar16);
    }
  }
  else if (8 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * *(int *)(param_3[0x4b] + 0x24);
    goto LAB_1403a6e1c;
  }
  if (7 < local_208) {
    if ((0xfff < local_208 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_220 + (-8 - (longlong)local_220[-1]))))
    goto LAB_1403a8331;
    thunk_FUN_14014aa00();
  }
  local_200 = (undefined8 *******)0x0;
  uStack_1f8 = 0;
  local_1f0 = 0;
  local_1e8 = 0;
  lVar17 = -1;
  do {
    lVar17 = lVar17 + 1;
  } while (*(short *)(DAT_1407f0974 + lVar17 * 2) != 0);
  FUN_14001f2d0(&local_200);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * 10;
LAB_1403a6f6e:
    if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar16 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
       plVar16 != (longlong *)0x0)) {
      pppppppuVar15 = (undefined8 *******)(plVar16 + 0x4e);
      if ((undefined8 ********)pppppppuVar15 != &local_200) {
        pppppppuVar13 = &local_200;
        if (7 < local_1e8) {
          pppppppuVar13 = local_200;
        }
        FUN_140018ff0(pppppppuVar15,pppppppuVar13);
      }
      if ((undefined8 *******)(plVar16 + 0x4a) != pppppppuVar15) {
        if (7 < (ulonglong)plVar16[0x51]) {
          pppppppuVar15 = (undefined8 *******)*pppppppuVar15;
        }
        FUN_140018ff0(plVar16 + 0x4a,pppppppuVar15);
      }
      (**(code **)(*plVar16 + 0x98))(plVar16);
    }
  }
  else if (9 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * *(int *)(param_3[0x4b] + 0x28);
    goto LAB_1403a6f6e;
  }
  if (7 < local_1e8) {
    if ((0xfff < local_1e8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_200 + (-8 - (longlong)local_200[-1])))) {
LAB_1403a8331:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_320 = (undefined8 *******)0x0;
  uStack_318 = 0;
  local_310 = 0;
  local_308 = 0;
  lVar17 = -1;
  do {
    lVar17 = lVar17 + 1;
  } while (*(short *)(DAT_1407f07ac + lVar17 * 2) != 0);
  FUN_14001f2d0(&local_320);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * 0xb;
  }
  else {
    if (*(uint *)(param_3 + 0x52) < 0xb) goto LAB_1403a7124;
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * *(int *)(param_3[0x4b] + 0x2c);
  }
  if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar6 * (int)param_3[0x52]))) &&
     (plVar16 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
     plVar16 != (longlong *)0x0)) {
    pppppppuVar15 = (undefined8 *******)(plVar16 + 0x4e);
    if ((undefined8 ********)pppppppuVar15 != &local_320) {
      pppppppuVar13 = &local_320;
      if (7 < local_308) {
        pppppppuVar13 = local_320;
      }
      FUN_140018ff0(pppppppuVar15,pppppppuVar13,local_310);
    }
    if ((undefined8 *******)(plVar16 + 0x4a) != pppppppuVar15) {
      if (7 < (ulonglong)plVar16[0x51]) {
        pppppppuVar15 = (undefined8 *******)*pppppppuVar15;
      }
      FUN_140018ff0(plVar16 + 0x4a,pppppppuVar15,plVar16[0x50]);
    }
    (**(code **)(*plVar16 + 0x98))(plVar16);
  }
LAB_1403a7124:
  if (7 < local_308) {
    FUN_14001b830(&local_320,local_320);
  }
  if (*(float *)(lVar1 + 0x1828) != 0.0) {
    lVar17 = *(longlong *)(param_2 + 0x98);
    if ((lVar17 != 0) && ((*(uint *)(lVar17 + 0x198) & 0x200) == 0)) {
      FUN_140513d20(lVar17);
    }
    FUN_1405981f0(param_2);
    FUN_14004fa80(local_178,param_2 + 0x2d0);
    if (*(longlong *)(lVar1 + 0x1894) != 0) {
      uVar20 = FUN_14025a220(lVar1 + 0x184c,local_178,lVar17);
      FUN_140259df0(lVar1 + 0x184c,local_178,2,uVar20);
      FUN_140259df0(lVar1 + 0x184c,local_178,1,uVar20);
      FUN_140259df0(lVar1 + 0x184c,local_178,0,uVar20);
    }
    FUN_14042c150(&local_3c0,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    FUN_14034fd20(param_3,1,0,&local_3c0);
    FUN_14001b890(&local_3c0);
    FUN_14042c150(&local_3c0,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    FUN_14034fd20(param_3,2,0,&local_3c0);
    FUN_14001b890(&local_3c0);
    bVar2 = *(float *)(lVar1 + 0x181c) <= 0.0;
    if (bVar2) {
      plVar16 = (longlong *)FUN_14001a040(local_380,&DAT_140ec0aa8);
    }
    else {
      FUN_14042c150(&local_3c0,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
      plVar16 = &local_3c0;
    }
    FUN_14034fd20(param_3,1,1,plVar16);
    if (bVar2) {
      FUN_14001b890(local_380);
    }
    else {
      FUN_14001b890(&local_3c0);
    }
    FUN_14042c150(&local_3c0,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    FUN_14034fd20(param_3,1,2,&local_3c0);
    FUN_14001b890(&local_3c0);
    if (((*(float *)(lVar1 + 0x1828) <= 0.0) ||
        ((double)*(float *)(lVar1 + 0x1818) < *(double *)(param_2 + 0x300) ||
         (double)*(float *)(lVar1 + 0x1818) == *(double *)(param_2 + 0x300))) ||
       ((local_130 <= 0.0 || (local_124 <= 0.0)))) {
      bVar2 = false;
    }
    else {
      bVar2 = true;
    }
    pcVar12 = &DAT_140ec09a8;
    if (DAT_140ec09a0 != (char *)0x0) {
      pcVar12 = DAT_140ec09a0;
    }
    if (*pcVar12 == '\0') {
      if ((!bVar2) || (*(double *)(param_2 + 0x300) < 0.0)) {
        bVar2 = false;
      }
      else {
        bVar2 = true;
      }
    }
    FUN_140426f80(&local_3c0,SUB84((double)local_138,0));
    FUN_14034fd20(param_3,1,3,&local_3c0);
    FUN_14001b890(&local_3c0);
    if (!bVar2) {
      plVar16 = (longlong *)FUN_14001a040(local_380,&DAT_140ec0aa8);
    }
    else {
      FUN_140426f80(&local_3c0,SUB84((double)local_130,0));
      plVar16 = &local_3c0;
    }
    FUN_14034fd20(param_3,2,3,plVar16);
    if (!bVar2) {
      FUN_14001b890(local_380);
    }
    else {
      FUN_14001b890(&local_3c0);
    }
    lVar17 = DAT_1407f1c44;
    uVar8 = DAT_1407f1a74;
    uVar7 = FUN_14042e350(local_1a0,local_12c);
    uVar7 = FUN_140025010(local_c8,uVar7,&DAT_140687e30);
    uVar7 = FUN_140025010(local_e8,uVar7,lVar17);
    uVar7 = FUN_140025010(local_108,uVar7,&DAT_140685b6c);
    uVar8 = FUN_140025010(&local_3c0,uVar7,uVar8);
    uVar8 = FUN_140025010(local_380,uVar8,&DAT_1406b8bd0);
    FUN_14034fd20(param_3,1,4,uVar8);
    FUN_14001b890(local_380);
    FUN_14001b890(&local_3c0);
    FUN_14001b890(local_108);
    FUN_14001b890(local_e8);
    FUN_14001b890(local_c8);
    FUN_14001b890(local_1a0);
    lVar17 = DAT_1407f1c44;
    uVar8 = DAT_1407f1a74;
    if (!bVar2) {
      uVar8 = FUN_14001a040(local_1a0,&DAT_140ec0aa8);
    }
    else {
      uVar7 = FUN_14042e350(local_3a0,local_124);
      uVar7 = FUN_140025010(&local_3c0,uVar7,&DAT_140687e30);
      uVar7 = FUN_140025010(local_380,uVar7,lVar17);
      uVar7 = FUN_140025010(local_108,uVar7,&DAT_140685b6c);
      uVar8 = FUN_140025010(local_e8,uVar7,uVar8);
      uVar8 = FUN_140025010(local_c8,uVar8,&DAT_1406b8bd0);
    }
    FUN_14034fd20(param_3,2,4,uVar8);
    if (!bVar2) {
      FUN_14001b890(local_1a0);
    }
    else {
      FUN_14001b890(local_c8);
      FUN_14001b890(local_e8);
      FUN_14001b890(local_380);
      FUN_14001b890(&local_3c0);
      FUN_14001b890(local_3a0);
    }
    puVar14 = &DAT_140ec0528;
    if (DAT_140ec0520 != (undefined4 *)0x0) {
      puVar14 = DAT_140ec0520;
    }
    uVar8 = FUN_14042a2f0(local_3a0,local_144,*puVar14);
    FUN_14034fd20(param_3,1,5,uVar8);
    FUN_14001b890(local_3a0);
    if (bVar2) {
      puVar14 = &DAT_140ec0528;
      if (DAT_140ec0520 != (undefined4 *)0x0) {
        puVar14 = DAT_140ec0520;
      }
      uVar8 = FUN_14042a2f0(local_1a0,local_13c,*puVar14);
      bVar4 = true;
      bVar3 = false;
    }
    else {
      uVar8 = FUN_14001a040(local_3a0,&DAT_140ec0aa8);
      bVar4 = false;
      bVar3 = true;
    }
    FUN_14034fd20(param_3,2,5,uVar8);
    if (bVar3) {
      FUN_14001b890(local_3a0);
    }
    if (bVar4) {
      FUN_14001b890(local_1a0);
    }
    if (local_120 != -1e+38) {
      FUN_1404329f0(&local_3c0,L"%4.2f %s",(double)local_120 * 0.001 * 3.240779289444365e-14);
      plVar16 = &local_3c0;
    }
    else {
      plVar16 = (longlong *)FUN_14001a040(local_3a0,&DAT_140ec0aa8);
    }
    FUN_14034fd20(param_3,1,6,plVar16);
    if (local_120 != -1e+38) {
      FUN_14001b890(&local_3c0);
    }
    else {
      FUN_14001b890(local_3a0);
    }
    if ((!bVar2) || (local_118 == -1e+38)) {
      plVar16 = (longlong *)FUN_14001a040(local_3a0,&DAT_140ec0aa8);
      bVar3 = false;
      bVar2 = true;
    }
    else {
      FUN_1404329f0(&local_3c0,L"%4.2f %s",(double)local_118 * 0.001 * 3.240779289444365e-14);
      plVar16 = &local_3c0;
      bVar3 = true;
      bVar2 = false;
    }
    FUN_14034fd20(param_3,2,6,plVar16);
    if (bVar2) {
      FUN_14001b890(local_3a0);
    }
    if (bVar3) {
      FUN_14001b890(&local_3c0);
    }
    puVar14 = &DAT_140ec0528;
    if (DAT_140ec0520 != (undefined4 *)0x0) {
      puVar14 = DAT_140ec0520;
    }
    uVar8 = FUN_14042a2f0(local_3a0,*(undefined4 *)(lVar1 + 0x1838),*puVar14);
    FUN_14034fd20(param_3,1,7,uVar8);
    FUN_14001b890(local_3a0);
    puVar14 = &DAT_140ec0528;
    if (DAT_140ec0520 != (undefined4 *)0x0) {
      puVar14 = DAT_140ec0520;
    }
    uVar8 = FUN_14042cc90(local_3a0,*(undefined4 *)(lVar1 + 0x183c),*puVar14);
    FUN_14034fd20(param_3,1,8,uVar8);
    FUN_14001b890(local_3a0);
    uVar8 = FUN_140435270(local_3a0,*(undefined4 *)(lVar1 + 0x1840),5,3);
    FUN_14034fd20(param_3,1,9,uVar8);
    FUN_14001b890(local_3a0);
    uVar8 = FUN_14042e350(local_3a0);
    FUN_14034fd20(param_3,1,10,uVar8);
    FUN_14001b890(local_3a0);
    local_3c0 = 0;
    lStack_3b8 = 0;
    local_3b0 = 0;
    uStack_3a8 = 0;
    lVar17 = -1;
    do {
      lVar17 = lVar17 + 1;
    } while (*(short *)(DAT_1407f1c44 + lVar17 * 2) != 0);
    FUN_14001f2d0(&local_3c0);
    uVar8 = FUN_14042e350(local_1a0);
    FUN_140025010(local_3a0,uVar8,&DAT_140687e30);
    FUN_140023d30(local_380);
    FUN_14034fd20(param_3,1,0xb,local_380);
    FUN_14001b890(local_380);
    FUN_14001b890(local_3a0);
    FUN_14001b890(local_1a0);
    if (7 < uStack_3a8) {
      FUN_14001b830(&local_3c0,local_3c0);
    }
    local_3c0 = 0;
    lStack_3b8 = 0;
    local_3b0 = 0;
    uStack_3a8 = 0;
    lVar17 = -1;
    do {
      lVar17 = lVar17 + 1;
    } while (*(short *)(DAT_1407f1cec + lVar17 * 2) != 0);
    FUN_14001f2d0(&local_3c0);
    uVar8 = FUN_14042e350(local_1a0);
    FUN_140025010(local_3a0,uVar8,&DAT_140687e30);
    FUN_140023d30(local_380);
    FUN_14034fd20(param_3,2,0xb,local_380);
    FUN_14001b890(local_380);
    FUN_14001b890(local_3a0);
    FUN_14001b890(local_1a0);
    if (7 < uStack_3a8) {
      FUN_14001b830(&local_3c0,local_3c0);
    }
    if (iVar5 != 0) {
      FUN_1401acef0(lVar1 + 0x1480,0);
      local_3c0 = 0;
      lStack_3b8 = 0;
      local_3b0 = 0;
      uStack_3a8 = 0;
      lVar17 = -1;
      do {
        lVar17 = lVar17 + 1;
      } while (*(short *)(DAT_1407f09c4 + lVar17 * 2) != 0);
      FUN_14001f2d0(&local_3c0);
      uVar8 = FUN_140025010(local_3a0,&local_3c0,&DAT_1406b8ba8);
      FUN_14034fd20(param_3,0,0xd,uVar8);
      FUN_14001b890(local_3a0);
      if (7 < uStack_3a8) {
        FUN_14001b830(&local_3c0,local_3c0);
      }
      if ((*(uint *)(lVar1 + 0x11c0) >> 0x18 & 1) != 0) {
        local_1c0 = (undefined8 *******)0x0;
        uStack_1b8 = 0;
        local_1b0 = 0;
        local_1a8 = 0;
        FUN_14001f2d0(&local_1c0,&DAT_1406a3f30,1);
        iVar6 = FUN_140353890(param_3,1,0xd);
        if ((iVar6 != -1) &&
           (plVar16 = (longlong *)((longlong)iVar6 * 0x5d8 + param_3[0x4a]),
           plVar16 != (longlong *)0x0)) {
          pppppppuVar15 = (undefined8 *******)(plVar16 + 0x4e);
          if ((undefined8 ********)pppppppuVar15 != &local_1c0) {
            pppppppuVar13 = &local_1c0;
            if (7 < local_1a8) {
              pppppppuVar13 = local_1c0;
            }
            FUN_140018ff0(pppppppuVar15,pppppppuVar13,local_1b0);
          }
          if ((undefined8 *******)(plVar16 + 0x4a) != pppppppuVar15) {
            if (7 < (ulonglong)plVar16[0x51]) {
              pppppppuVar15 = (undefined8 *******)*pppppppuVar15;
            }
            FUN_140018ff0(plVar16 + 0x4a,pppppppuVar15,plVar16[0x50]);
          }
          (**(code **)(*plVar16 + 0x98))(plVar16);
        }
        FUN_14001b890(&local_1c0);
      }
      FUN_140426f80(local_380,SUB84((double)*(float *)(lVar1 + 0x1830),0));
      FUN_14034fd20(param_3,2);
      FUN_14001b890(local_380);
      if (0 < iVar5) {
        lVar19 = 0;
        uVar9 = 0xe;
        lVar17 = 0x38;
        do {
          local_1e0 = (undefined8 *******)0x0;
          uStack_1d8 = 0;
          local_1d0 = 0;
          local_1c8 = 0;
          lVar18 = -1;
          do {
            lVar18 = lVar18 + 1;
          } while ((&DAT_140674e3a)
                   [(longlong)*(int *)((longlong)&DAT_140807b78 + lVar17) * 0x34 + lVar18] != 0);
          FUN_14001f2d0(&local_1e0);
          if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
            iVar6 = *(int *)((longlong)param_3 + 0x294);
            uVar10 = uVar9 * iVar6;
LAB_1403a7fa9:
            if (((-1 < (int)uVar10) && (uVar10 < (uint)(iVar6 * (int)param_3[0x52]))) &&
               (plVar16 = (longlong *)((longlong)(int)uVar10 * 0x5d8 + param_3[0x4a]),
               plVar16 != (longlong *)0x0)) {
              pppppppuVar15 = (undefined8 *******)(plVar16 + 0x4e);
              if ((undefined8 ********)pppppppuVar15 != &local_1e0) {
                pppppppuVar13 = &local_1e0;
                if (7 < local_1c8) {
                  pppppppuVar13 = local_1e0;
                }
                FUN_140018ff0(pppppppuVar15,pppppppuVar13);
              }
              if ((undefined8 *******)(plVar16 + 0x4a) != pppppppuVar15) {
                if (7 < (ulonglong)plVar16[0x51]) {
                  pppppppuVar15 = (undefined8 *******)*pppppppuVar15;
                }
                FUN_140018ff0(plVar16 + 0x4a,pppppppuVar15);
              }
              (**(code **)(*plVar16 + 0x98))(plVar16);
            }
          }
          else if ((-1 < (int)uVar9) && (uVar9 <= *(uint *)(param_3 + 0x52))) {
            iVar6 = *(int *)((longlong)param_3 + 0x294);
            uVar10 = iVar6 * *(int *)(param_3[0x4b] + lVar17);
            goto LAB_1403a7fa9;
          }
          if (7 < local_1c8) {
            if ((0xfff < local_1c8 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_1e0 + (-8 - (longlong)local_1e0[-1]))))
            goto LAB_1403a831a;
            thunk_FUN_14014aa00();
          }
          fVar21 = *(float *)(lVar1 + 0x1480 +
                             (longlong)*(int *)((longlong)&DAT_140807b78 + lVar17) * 4) * 100.0;
          if (*(float *)(lVar1 + 0x15d0) != 0.0) {
            fVar21 = fVar21 / *(float *)(lVar1 + 0x15d0);
          }
          if (fVar21 < 0.1) {
            uVar8 = FUN_14042ee20(local_3a0,fVar21 * 10000.0,0,3);
            plVar16 = (longlong *)FUN_1400225a0(uVar8,L" ppm",4);
            local_3c0 = *plVar16;
            lStack_3b8 = plVar16[1];
            local_3b0 = plVar16[2];
            uStack_3a8 = plVar16[3];
            plVar16[2] = 0;
            plVar16[3] = 7;
            *(undefined2 *)plVar16 = 0;
            FUN_14034fd20(param_3,1,uVar9);
            if (7 < uStack_3a8) {
              FUN_14001b830(&local_3c0,local_3c0);
            }
          }
          else {
            uVar8 = FUN_14042ee20(local_3a0,fVar21,0,3);
            plVar16 = (longlong *)FUN_1400225a0(uVar8,&DAT_1406b8bac,1);
            local_3c0 = *plVar16;
            lStack_3b8 = plVar16[1];
            local_3b0 = plVar16[2];
            uStack_3a8 = plVar16[3];
            plVar16[2] = 0;
            plVar16[3] = 7;
            *(undefined2 *)plVar16 = 0;
            FUN_14034fd20(param_3,1,uVar9);
            if (7 < uStack_3a8) {
              FUN_14001b830(&local_3c0,local_3c0);
            }
          }
          FUN_14001b890(local_3a0);
          FUN_140426f80(&local_3c0,SUB84((double)(fVar21 * 0.01 * *(float *)(lVar1 + 0x1830)),0));
          if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
            iVar6 = *(int *)((longlong)param_3 + 0x294);
            iVar11 = uVar9 * iVar6;
LAB_1403a8224:
            uVar10 = iVar11 + 2;
            if (((-1 < (int)uVar10) && (uVar10 < (uint)(iVar6 * (int)param_3[0x52]))) &&
               (lVar18 = (longlong)(int)uVar10 * 0x5d8 + param_3[0x4a], lVar18 != 0)) {
              FUN_140353650(lVar18,&local_3c0);
            }
          }
          else if ((-1 < (int)uVar9) && (uVar9 <= *(uint *)(param_3 + 0x52))) {
            iVar6 = *(int *)((longlong)param_3 + 0x294);
            iVar11 = iVar6 * *(int *)(param_3[0x4b] + lVar17);
            goto LAB_1403a8224;
          }
          if (7 < uStack_3a8) {
            if ((0xfff < uStack_3a8 * 2 + 2) &&
               (0x1f < (local_3c0 - *(longlong *)(local_3c0 + -8)) - 8U)) {
LAB_1403a831a:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          uVar9 = uVar9 + 1;
          lVar19 = lVar19 + 1;
          lVar17 = lVar17 + 4;
        } while (lVar19 < iVar5);
      }
    }
  }
  (**(code **)(*param_3 + 0x98))(param_3);
  return;
}



/* 1403a8350  FUN_1403a8350  size=10513 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 10513 bytes, 2409 instrs, 343 branches; api: FUN_14014aa00; text: "%6.4f %s"
   "%1.5g" "%*.*lf" "%4.2f %s" "%1.0f %s"; callers: 1, callees: 37 */

void FUN_1403a8350(longlong param_1,longlong param_2,longlong *param_3)

{
  double dVar1;
  undefined1 auVar2 [16];
  int iVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 *puVar6;
  double *pdVar7;
  ulonglong *puVar8;
  longlong lVar9;
  undefined8 *******pppppppuVar10;
  longlong lVar11;
  uint uVar12;
  int iVar13;
  longlong *******ppppppplVar14;
  undefined8 *******pppppppuVar15;
  longlong *******ppppppplVar16;
  ulonglong *puVar17;
  longlong *plVar18;
  longlong lVar19;
  ulonglong uVar20;
  longlong lVar21;
  longlong lVar22;
  longlong *plVar23;
  int iVar24;
  float fVar25;
  undefined4 uVar26;
  double dVar27;
  undefined8 extraout_XMM0_Qb;
  undefined1 unaff_XMM6 [16];
  undefined1 auVar28 [16];
  double dVar29;
  undefined1 auVar30 [16];
  undefined1 auVar31 [16];
  undefined1 auStackY_488 [32];
  ulonglong local_448;
  ulonglong uStack_440;
  ulonglong local_438;
  ulonglong uStack_430;
  undefined8 ******local_428 [3];
  ulonglong local_410;
  ulonglong local_408 [8];
  undefined8 *******local_3c8;
  longlong lStack_3c0;
  longlong local_3b8;
  ulonglong uStack_3b0;
  undefined8 *******local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  ulonglong local_390;
  longlong *******local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  ulonglong local_370;
  undefined8 *******local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  ulonglong local_350;
  undefined8 *******local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  ulonglong local_330;
  undefined8 *******local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  ulonglong local_310;
  undefined8 *******local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  ulonglong local_2f0;
  undefined8 *******local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  ulonglong local_2d0;
  undefined8 *******local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  ulonglong local_2b0;
  undefined8 *******local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  ulonglong local_290;
  undefined8 *******local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  ulonglong local_270;
  undefined8 *******local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  ulonglong local_250;
  undefined8 *******local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  ulonglong local_230;
  undefined8 *******local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  ulonglong local_210;
  undefined8 *******local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  ulonglong local_1f0;
  undefined8 *******local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  ulonglong local_1d0;
  undefined8 *******local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  ulonglong local_1b0;
  undefined8 *******local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  ulonglong local_190;
  undefined8 *******local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  ulonglong local_170;
  undefined8 *******local_168 [3];
  ulonglong local_150;
  longlong local_148 [3];
  ulonglong local_130;
  undefined1 local_128 [32];
  undefined1 local_108 [32];
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  ulonglong local_a8;
  
  local_a8 = DAT_140759980 ^ (ulonglong)auStackY_488;
  lVar11 = *(longlong *)(param_2 + 0x90);
  if ((*(byte *)(lVar11 + 0x1728) & 0xf) == 0) {
    FUN_14034f3d0(param_3,0,0);
    *(undefined4 *)((longlong)param_3 + 0x1bc) = 0;
    *(undefined8 *)((longlong)param_3 + 0x2cc) = 0xffffffffffffffff;
    return;
  }
  FUN_14034f3d0(param_3,0x12,3);
  *(float *)((longlong)param_3 + 0x1bc) =
       (float)*(uint *)(param_3 + 0x52) * *(float *)(param_1 + 0x24);
  local_3a8 = (undefined8 *******)0x0;
  uStack_3a0 = 0;
  local_398 = 0;
  local_390 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(DAT_1407f214c + lVar19 * 2) != 0);
  FUN_14001f2d0(&local_3a8);
  iVar3 = FUN_140353890(param_3,0,0);
  plVar18 = param_3 + 0x4a;
  if ((iVar3 != -1) &&
     (plVar23 = (longlong *)((longlong)iVar3 * 0x5d8 + *plVar18), plVar23 != (longlong *)0x0)) {
    pppppppuVar10 = (undefined8 *******)(plVar23 + 0x4e);
    if ((undefined8 ********)pppppppuVar10 != &local_3a8) {
      pppppppuVar15 = &local_3a8;
      if (7 < local_390) {
        pppppppuVar15 = local_3a8;
      }
      FUN_140018ff0(pppppppuVar10,pppppppuVar15,local_398);
    }
    if ((undefined8 *******)(plVar23 + 0x4a) != pppppppuVar10) {
      if (7 < (ulonglong)plVar23[0x51]) {
        pppppppuVar10 = (undefined8 *******)*pppppppuVar10;
      }
      FUN_140018ff0(plVar23 + 0x4a,pppppppuVar10,plVar23[0x50]);
    }
    (**(code **)(*plVar23 + 0x98))(plVar23);
  }
  if (7 < local_390) {
    FUN_14001b830(&local_3a8,local_3a8);
  }
  local_388 = (longlong *******)0x0;
  uStack_380 = 0;
  local_378 = 0;
  local_370 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(DAT_1407f06dc + lVar19 * 2) != 0);
  FUN_14001f2d0(&local_388);
  iVar24 = 1;
  iVar3 = FUN_140353890(param_3,0,1);
  if ((iVar3 != -1) &&
     (plVar23 = (longlong *)((longlong)iVar3 * 0x5d8 + *plVar18), plVar23 != (longlong *)0x0)) {
    ppppppplVar16 = (longlong *******)(plVar23 + 0x4e);
    if ((longlong ********)ppppppplVar16 != &local_388) {
      ppppppplVar14 = (longlong *******)&local_388;
      if (7 < local_370) {
        ppppppplVar14 = local_388;
      }
      FUN_140018ff0(ppppppplVar16,ppppppplVar14,local_378);
    }
    if ((longlong *******)(plVar23 + 0x4a) != ppppppplVar16) {
      if (7 < (ulonglong)plVar23[0x51]) {
        ppppppplVar16 = (longlong *******)*ppppppplVar16;
      }
      FUN_140018ff0(plVar23 + 0x4a,ppppppplVar16,plVar23[0x50]);
    }
    (**(code **)(*plVar23 + 0x98))(plVar23);
  }
  if (7 < local_370) {
    FUN_14001b830(&local_388,local_388);
  }
  local_368 = (undefined8 *******)0x0;
  uStack_360 = 0;
  local_358 = 0;
  local_350 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(DAT_1407f0aac + lVar19 * 2) != 0);
  FUN_14001f2d0(&local_368);
  iVar3 = FUN_140353890(param_3,0,3);
  if ((iVar3 != -1) &&
     (plVar23 = (longlong *)((longlong)iVar3 * 0x5d8 + *plVar18), plVar23 != (longlong *)0x0)) {
    pppppppuVar10 = (undefined8 *******)(plVar23 + 0x4e);
    if ((undefined8 ********)pppppppuVar10 != &local_368) {
      pppppppuVar15 = &local_368;
      if (7 < local_350) {
        pppppppuVar15 = local_368;
      }
      FUN_140018ff0(pppppppuVar10,pppppppuVar15,local_358);
    }
    if ((undefined8 *******)(plVar23 + 0x4a) != pppppppuVar10) {
      if (7 < (ulonglong)plVar23[0x51]) {
        pppppppuVar10 = (undefined8 *******)*pppppppuVar10;
      }
      FUN_140018ff0(plVar23 + 0x4a,pppppppuVar10,plVar23[0x50]);
    }
    (**(code **)(*plVar23 + 0x98))(plVar23);
  }
  if (7 < local_350) {
    FUN_14001b830(&local_368,local_368);
  }
  local_348 = (undefined8 *******)0x0;
  uStack_340 = 0;
  local_338 = 0;
  local_330 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(DAT_1407f0aa4 + lVar19 * 2) != 0);
  FUN_14001f2d0(&local_348);
  iVar3 = FUN_140353890(param_3,0,2);
  if ((iVar3 != -1) &&
     (plVar23 = (longlong *)((longlong)iVar3 * 0x5d8 + *plVar18), plVar23 != (longlong *)0x0)) {
    pppppppuVar10 = (undefined8 *******)(plVar23 + 0x4e);
    if ((undefined8 ********)pppppppuVar10 != &local_348) {
      pppppppuVar15 = &local_348;
      if (7 < local_330) {
        pppppppuVar15 = local_348;
      }
      FUN_140018ff0(pppppppuVar10,pppppppuVar15,local_338);
    }
    if ((undefined8 *******)(plVar23 + 0x4a) != pppppppuVar10) {
      if (7 < (ulonglong)plVar23[0x51]) {
        pppppppuVar10 = (undefined8 *******)*pppppppuVar10;
      }
      FUN_140018ff0(plVar23 + 0x4a,pppppppuVar10,plVar23[0x50]);
    }
    (**(code **)(*plVar23 + 0x98))(plVar23);
  }
  if (7 < local_330) {
    FUN_14001b830(&local_348,local_348);
  }
  local_328 = (undefined8 *******)0x0;
  uStack_320 = 0;
  local_318 = 0;
  local_310 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(DAT_1407f0ab4 + lVar19 * 2) != 0);
  FUN_14001f2d0(&local_328);
  iVar3 = FUN_140353890(param_3,0,4);
  if ((iVar3 != -1) &&
     (plVar23 = (longlong *)((longlong)iVar3 * 0x5d8 + *plVar18), plVar23 != (longlong *)0x0)) {
    pppppppuVar10 = (undefined8 *******)(plVar23 + 0x4e);
    if ((undefined8 ********)pppppppuVar10 != &local_328) {
      pppppppuVar15 = &local_328;
      if (7 < local_310) {
        pppppppuVar15 = local_328;
      }
      FUN_140018ff0(pppppppuVar10,pppppppuVar15,local_318);
    }
    if ((undefined8 *******)(plVar23 + 0x4a) != pppppppuVar10) {
      if (7 < (ulonglong)plVar23[0x51]) {
        pppppppuVar10 = (undefined8 *******)*pppppppuVar10;
      }
      FUN_140018ff0(plVar23 + 0x4a,pppppppuVar10,plVar23[0x50]);
    }
    (**(code **)(*plVar23 + 0x98))(plVar23);
  }
  if (7 < local_310) {
    FUN_14001b830(&local_328,local_328);
  }
  local_408[4] = 0;
  local_408[5] = 0;
  local_408[6] = 0;
  local_408[7] = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(DAT_1407f0ad4 + lVar19 * 2) != 0);
  FUN_14001f2d0(local_408 + 4);
  local_448 = 0;
  uStack_440 = 0;
  local_438 = 0;
  uStack_430 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(DAT_1407f0acc + lVar19 * 2) != 0);
  FUN_14001f2d0(&local_448);
  FUN_140025010(local_148,&local_448,&DAT_140685b6c);
  FUN_140023d30(local_428);
  FUN_14034fd20(param_3,0,5);
  FUN_14001b890(local_428);
  FUN_14001b890(local_148);
  if (7 < uStack_430) {
    FUN_14001b830(&local_448,local_448);
  }
  local_438 = 0;
  uStack_430 = 7;
  local_448 = local_448 & 0xffffffffffff0000;
  if (7 < local_408[7]) {
    FUN_14001b830(local_408 + 4,local_408[4]);
  }
  local_308 = (undefined8 *******)0x0;
  uStack_300 = 0;
  local_2f8 = 0;
  local_2f0 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(DAT_1407f0adc + lVar19 * 2) != 0);
  FUN_14001f2d0(&local_308);
  iVar3 = FUN_140353890(param_3,0,6);
  if ((iVar3 != -1) &&
     (plVar23 = (longlong *)((longlong)iVar3 * 0x5d8 + *plVar18), plVar23 != (longlong *)0x0)) {
    pppppppuVar10 = (undefined8 *******)(plVar23 + 0x4e);
    if ((undefined8 ********)pppppppuVar10 != &local_308) {
      pppppppuVar15 = &local_308;
      if (7 < local_2f0) {
        pppppppuVar15 = local_308;
      }
      FUN_140018ff0(pppppppuVar10,pppppppuVar15,local_2f8);
    }
    if ((undefined8 *******)(plVar23 + 0x4a) != pppppppuVar10) {
      if (7 < (ulonglong)plVar23[0x51]) {
        pppppppuVar10 = (undefined8 *******)*pppppppuVar10;
      }
      FUN_140018ff0(plVar23 + 0x4a,pppppppuVar10,plVar23[0x50]);
    }
    (**(code **)(*plVar23 + 0x98))(plVar23);
  }
  if (7 < local_2f0) {
    FUN_14001b830(&local_308,local_308);
  }
  local_2e8 = (undefined8 *******)0x0;
  uStack_2e0 = 0;
  local_2d8 = 0;
  local_2d0 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(DAT_1407f0ae4 + lVar19 * 2) != 0);
  FUN_14001f2d0(&local_2e8);
  uVar20 = 7;
  iVar3 = FUN_140353890(param_3,0);
  if ((iVar3 != -1) &&
     (plVar23 = (longlong *)((longlong)iVar3 * 0x5d8 + *plVar18), plVar23 != (longlong *)0x0)) {
    pppppppuVar10 = (undefined8 *******)(plVar23 + 0x4e);
    if ((undefined8 ********)pppppppuVar10 != &local_2e8) {
      pppppppuVar15 = &local_2e8;
      if (uVar20 < local_2d0) {
        pppppppuVar15 = local_2e8;
      }
      FUN_140018ff0(pppppppuVar10,pppppppuVar15,local_2d8);
    }
    if ((undefined8 *******)(plVar23 + 0x4a) != pppppppuVar10) {
      if (7 < (ulonglong)plVar23[0x51]) {
        pppppppuVar10 = (undefined8 *******)*pppppppuVar10;
      }
      FUN_140018ff0(plVar23 + 0x4a,pppppppuVar10,plVar23[0x50]);
    }
    (**(code **)(*plVar23 + 0x98))(plVar23);
  }
  if (7 < local_2d0) {
    FUN_14001b830(&local_2e8,local_2e8);
  }
  local_188 = (undefined8 *******)0x0;
  uStack_180 = 0;
  local_178 = 0;
  local_170 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(DAT_1407f0aec + lVar19 * 2) != 0);
  FUN_14001f2d0(&local_188);
  iVar3 = FUN_140353890(param_3,0);
  if ((iVar3 != -1) &&
     (plVar23 = (longlong *)((longlong)iVar3 * 0x5d8 + *plVar18), plVar23 != (longlong *)0x0)) {
    pppppppuVar10 = (undefined8 *******)(plVar23 + 0x4e);
    if ((undefined8 ********)pppppppuVar10 != &local_188) {
      pppppppuVar15 = &local_188;
      if (7 < local_170) {
        pppppppuVar15 = local_188;
      }
      FUN_140018ff0(pppppppuVar10,pppppppuVar15);
    }
    if ((undefined8 *******)(plVar23 + 0x4a) != pppppppuVar10) {
      if (7 < (ulonglong)plVar23[0x51]) {
        pppppppuVar10 = (undefined8 *******)*pppppppuVar10;
      }
      FUN_140018ff0(plVar23 + 0x4a,pppppppuVar10);
    }
    (**(code **)(*plVar23 + 0x98))(plVar23);
  }
  if (7 < local_170) {
    if ((0xfff < local_170 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_188 + (-8 - (longlong)local_188[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_2c8 = (undefined8 *******)0x0;
  uStack_2c0 = 0;
  local_2b8 = 0;
  local_2b0 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(DAT_1407f0af4 + lVar19 * 2) != 0);
  FUN_14001f2d0(&local_2c8);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar3 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar3 * 9;
LAB_1403a8c7c:
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar3 * (int)param_3[0x52]))) &&
       (plVar18 = (longlong *)(*plVar18 + (longlong)(int)uVar12 * 0x5d8), plVar18 != (longlong *)0x0
       )) {
      pppppppuVar10 = (undefined8 *******)(plVar18 + 0x4e);
      if ((undefined8 ********)pppppppuVar10 != &local_2c8) {
        pppppppuVar15 = &local_2c8;
        if (7 < local_2b0) {
          pppppppuVar15 = local_2c8;
        }
        FUN_140018ff0(pppppppuVar10,pppppppuVar15,local_2b8);
      }
      if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar10) {
        if (7 < (ulonglong)plVar18[0x51]) {
          pppppppuVar10 = (undefined8 *******)*pppppppuVar10;
        }
        FUN_140018ff0(plVar18 + 0x4a,pppppppuVar10,plVar18[0x50]);
      }
      (**(code **)(*plVar18 + 0x98))(plVar18);
    }
  }
  else if (8 < *(uint *)(param_3 + 0x52)) {
    iVar3 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar3 * *(int *)(param_3[0x4b] + 0x24);
    goto LAB_1403a8c7c;
  }
  if (7 < local_2b0) {
    FUN_14001b830(&local_2c8,local_2c8);
  }
  local_2a8 = (undefined8 *******)0x0;
  uStack_2a0 = 0;
  local_298 = 0;
  local_290 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(DAT_1407f0afc + lVar19 * 2) != 0);
  FUN_14001f2d0(&local_2a8);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar3 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar3 * 10;
LAB_1403a8d9e:
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar3 * (int)param_3[0x52]))) &&
       (plVar18 = (longlong *)((longlong)(int)uVar12 * 0x5d8 + param_3[0x4a]),
       plVar18 != (longlong *)0x0)) {
      pppppppuVar10 = (undefined8 *******)(plVar18 + 0x4e);
      if ((undefined8 ********)pppppppuVar10 != &local_2a8) {
        pppppppuVar15 = &local_2a8;
        if (7 < local_290) {
          pppppppuVar15 = local_2a8;
        }
        FUN_140018ff0(pppppppuVar10,pppppppuVar15,local_298);
      }
      if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar10) {
        if (7 < (ulonglong)plVar18[0x51]) {
          pppppppuVar10 = (undefined8 *******)*pppppppuVar10;
        }
        FUN_140018ff0(plVar18 + 0x4a,pppppppuVar10,plVar18[0x50]);
      }
      (**(code **)(*plVar18 + 0x98))(plVar18);
    }
  }
  else if (9 < *(uint *)(param_3 + 0x52)) {
    iVar3 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar3 * *(int *)(param_3[0x4b] + 0x28);
    goto LAB_1403a8d9e;
  }
  if (7 < local_290) {
    FUN_14001b830(&local_2a8,local_2a8);
  }
  local_288 = (undefined8 *******)0x0;
  uStack_280 = 0;
  local_278 = 0;
  local_270 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(DAT_1407f0b04 + lVar19 * 2) != 0);
  FUN_14001f2d0(&local_288);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar3 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar3 * 0xb;
LAB_1403a8ebe:
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar3 * (int)param_3[0x52]))) &&
       (plVar18 = (longlong *)((longlong)(int)uVar12 * 0x5d8 + param_3[0x4a]),
       plVar18 != (longlong *)0x0)) {
      pppppppuVar10 = (undefined8 *******)(plVar18 + 0x4e);
      if ((undefined8 ********)pppppppuVar10 != &local_288) {
        pppppppuVar15 = &local_288;
        if (7 < local_270) {
          pppppppuVar15 = local_288;
        }
        FUN_140018ff0(pppppppuVar10,pppppppuVar15,local_278);
      }
      if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar10) {
        if (7 < (ulonglong)plVar18[0x51]) {
          pppppppuVar10 = (undefined8 *******)*pppppppuVar10;
        }
        FUN_140018ff0(plVar18 + 0x4a,pppppppuVar10,plVar18[0x50]);
      }
      (**(code **)(*plVar18 + 0x98))(plVar18);
    }
  }
  else if (10 < *(uint *)(param_3 + 0x52)) {
    iVar3 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar3 * *(int *)(param_3[0x4b] + 0x2c);
    goto LAB_1403a8ebe;
  }
  if (7 < local_270) {
    FUN_14001b830(&local_288,local_288);
  }
  local_268 = (undefined8 *******)0x0;
  uStack_260 = 0;
  local_258 = 0;
  local_250 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(DAT_1407f0b0c + lVar19 * 2) != 0);
  FUN_14001f2d0(&local_268);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar3 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar3 * 0xc;
LAB_1403a8fef:
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar3 * (int)param_3[0x52]))) &&
       (plVar18 = (longlong *)((longlong)(int)uVar12 * 0x5d8 + param_3[0x4a]),
       plVar18 != (longlong *)0x0)) {
      pppppppuVar10 = (undefined8 *******)(plVar18 + 0x4e);
      if ((undefined8 ********)pppppppuVar10 != &local_268) {
        pppppppuVar15 = &local_268;
        if (7 < local_250) {
          pppppppuVar15 = local_268;
        }
        FUN_140018ff0(pppppppuVar10,pppppppuVar15,local_258);
      }
      if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar10) {
        if (7 < (ulonglong)plVar18[0x51]) {
          pppppppuVar10 = (undefined8 *******)*pppppppuVar10;
        }
        FUN_140018ff0(plVar18 + 0x4a,pppppppuVar10,plVar18[0x50]);
      }
      (**(code **)(*plVar18 + 0x98))(plVar18);
    }
  }
  else if (0xb < *(uint *)(param_3 + 0x52)) {
    iVar3 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar3 * *(int *)(param_3[0x4b] + 0x30);
    goto LAB_1403a8fef;
  }
  if (7 < local_250) {
    FUN_14001b830(&local_268,local_268);
  }
  local_248 = (undefined8 *******)0x0;
  uStack_240 = 0;
  local_238 = 0;
  local_230 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(DAT_1407f0b44 + lVar19 * 2) != 0);
  FUN_14001f2d0(&local_248);
  iVar3 = FUN_140353890(param_3,0,0xd);
  if ((iVar3 != -1) &&
     (plVar18 = (longlong *)((longlong)iVar3 * 0x5d8 + param_3[0x4a]), plVar18 != (longlong *)0x0))
  {
    pppppppuVar10 = (undefined8 *******)(plVar18 + 0x4e);
    if ((undefined8 ********)pppppppuVar10 != &local_248) {
      pppppppuVar15 = &local_248;
      if (7 < local_230) {
        pppppppuVar15 = local_248;
      }
      FUN_140018ff0(pppppppuVar10,pppppppuVar15,local_238);
    }
    if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar10) {
      if (7 < (ulonglong)plVar18[0x51]) {
        pppppppuVar10 = (undefined8 *******)*pppppppuVar10;
      }
      FUN_140018ff0(plVar18 + 0x4a,pppppppuVar10,plVar18[0x50]);
    }
    (**(code **)(*plVar18 + 0x98))(plVar18);
  }
  if (7 < local_230) {
    FUN_14001b830(&local_248,local_248);
  }
  local_228 = (undefined8 *******)0x0;
  uStack_220 = 0;
  local_218 = 0;
  local_210 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(DAT_1407f0b34 + lVar19 * 2) != 0);
  FUN_14001f2d0(&local_228);
  iVar3 = FUN_140353890(param_3,0,0xe);
  if ((iVar3 != -1) &&
     (plVar18 = (longlong *)((longlong)iVar3 * 0x5d8 + param_3[0x4a]), plVar18 != (longlong *)0x0))
  {
    pppppppuVar10 = (undefined8 *******)(plVar18 + 0x4e);
    if ((undefined8 ********)pppppppuVar10 != &local_228) {
      pppppppuVar15 = &local_228;
      if (7 < local_210) {
        pppppppuVar15 = local_228;
      }
      FUN_140018ff0(pppppppuVar10,pppppppuVar15,local_218);
    }
    if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar10) {
      if (7 < (ulonglong)plVar18[0x51]) {
        pppppppuVar10 = (undefined8 *******)*pppppppuVar10;
      }
      FUN_140018ff0(plVar18 + 0x4a,pppppppuVar10,plVar18[0x50]);
    }
    (**(code **)(*plVar18 + 0x98))(plVar18);
  }
  if (7 < local_210) {
    FUN_14001b830(&local_228,local_228);
  }
  local_208 = (undefined8 *******)0x0;
  uStack_200 = 0;
  local_1f8 = 0;
  local_1f0 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(DAT_1407f0b24 + lVar19 * 2) != 0);
  FUN_14001f2d0(&local_208);
  iVar3 = FUN_140353890(param_3,0,0xf);
  if ((iVar3 != -1) &&
     (plVar18 = (longlong *)((longlong)iVar3 * 0x5d8 + param_3[0x4a]), plVar18 != (longlong *)0x0))
  {
    pppppppuVar10 = (undefined8 *******)(plVar18 + 0x4e);
    if ((undefined8 ********)pppppppuVar10 != &local_208) {
      pppppppuVar15 = &local_208;
      if (7 < local_1f0) {
        pppppppuVar15 = local_208;
      }
      FUN_140018ff0(pppppppuVar10,pppppppuVar15,local_1f8);
    }
    if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar10) {
      if (7 < (ulonglong)plVar18[0x51]) {
        pppppppuVar10 = (undefined8 *******)*pppppppuVar10;
      }
      FUN_140018ff0(plVar18 + 0x4a,pppppppuVar10,plVar18[0x50]);
    }
    (**(code **)(*plVar18 + 0x98))(plVar18);
  }
  if (7 < local_1f0) {
    FUN_14001b830(&local_208,local_208);
  }
  local_1e8 = (undefined8 *******)0x0;
  uStack_1e0 = 0;
  local_1d8 = 0;
  local_1d0 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(DAT_1407f0b2c + lVar19 * 2) != 0);
  FUN_14001f2d0(&local_1e8);
  iVar3 = FUN_140353890(param_3,0,0x10);
  if ((iVar3 != -1) &&
     (plVar18 = (longlong *)((longlong)iVar3 * 0x5d8 + param_3[0x4a]), plVar18 != (longlong *)0x0))
  {
    pppppppuVar10 = (undefined8 *******)(plVar18 + 0x4e);
    if ((undefined8 ********)pppppppuVar10 != &local_1e8) {
      pppppppuVar15 = &local_1e8;
      if (7 < local_1d0) {
        pppppppuVar15 = local_1e8;
      }
      FUN_140018ff0(pppppppuVar10,pppppppuVar15,local_1d8);
    }
    if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar10) {
      if (7 < (ulonglong)plVar18[0x51]) {
        pppppppuVar10 = (undefined8 *******)*pppppppuVar10;
      }
      FUN_140018ff0(plVar18 + 0x4a,pppppppuVar10,plVar18[0x50]);
    }
    (**(code **)(*plVar18 + 0x98))(plVar18);
  }
  if (7 < local_1d0) {
    FUN_14001b830(&local_1e8,local_1e8);
  }
  local_1c8 = (undefined8 *******)0x0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  local_1b0 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(DAT_1407f0b4c + lVar19 * 2) != 0);
  FUN_14001f2d0(&local_1c8);
  iVar3 = FUN_140353890(param_3,0,0x11);
  if ((iVar3 != -1) &&
     (plVar18 = (longlong *)((longlong)iVar3 * 0x5d8 + param_3[0x4a]), plVar18 != (longlong *)0x0))
  {
    pppppppuVar10 = (undefined8 *******)(plVar18 + 0x4e);
    if ((undefined8 ********)pppppppuVar10 != &local_1c8) {
      pppppppuVar15 = &local_1c8;
      if (7 < local_1b0) {
        pppppppuVar15 = local_1c8;
      }
      FUN_140018ff0(pppppppuVar10,pppppppuVar15,local_1b8);
    }
    if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar10) {
      if (7 < (ulonglong)plVar18[0x51]) {
        pppppppuVar10 = (undefined8 *******)*pppppppuVar10;
      }
      FUN_140018ff0(plVar18 + 0x4a,pppppppuVar10,plVar18[0x50]);
    }
    (**(code **)(*plVar18 + 0x98))(plVar18);
  }
  if (7 < local_1b0) {
    FUN_14001b830(&local_1c8,local_1c8);
  }
  lVar19 = *(longlong *)(param_2 + 0x98);
  if ((lVar19 != 0) && ((*(uint *)(lVar19 + 0x198) & 0x200) == 0)) {
    FUN_140513d20(lVar19);
  }
  auVar30 = ZEXT816(0);
  if ((*(byte *)(lVar11 + 0x1728) & 0xf) == 0) {
    local_408[0] = 0;
    local_408[1] = 0;
    local_408[2] = 0;
    local_408[3] = 0;
    lVar21 = -1;
    do {
      lVar21 = lVar21 + 1;
    } while (*(short *)(DAT_1407f0a74 + lVar21 * 2) != 0);
    FUN_14001f2d0(local_408);
    iVar3 = FUN_140353890(param_3,1,1);
    if ((iVar3 != -1) && (lVar21 = (longlong)iVar3 * 0x5d8 + param_3[0x4a], lVar21 != 0)) {
      FUN_140353650(lVar21,local_408);
    }
    FUN_14001b890(local_408);
  }
  else {
    dVar29 = *(double *)(lVar11 + 0x16e8);
    if (dVar29 == 0.0) {
      local_408[0] = 0;
      local_408[1] = 0;
      local_408[2] = 0;
      local_408[3] = 0;
      lVar21 = -1;
      do {
        lVar21 = lVar21 + 1;
      } while (*(short *)(DAT_1407f0a7c + lVar21 * 2) != 0);
      FUN_14001f2d0(local_408);
      FUN_14034fd20(param_3,1,1,local_408);
      FUN_14001b890(local_408);
    }
    else if (1.0 <= dVar29) {
      if (dVar29 == 1.0) {
        local_408[0] = 0;
        local_408[1] = 0;
        local_408[2] = 0;
        local_408[3] = 0;
        lVar21 = -1;
        do {
          lVar21 = lVar21 + 1;
        } while (*(short *)(DAT_1407f0a8c + lVar21 * 2) != 0);
        FUN_14001f2d0(local_408);
        FUN_14034fd20(param_3,1,1,local_408);
        FUN_14001b890(local_408);
      }
      else {
        local_448 = 0;
        uStack_440 = 0;
        local_438 = 0;
        uStack_430 = 0;
        lVar21 = -1;
        do {
          lVar21 = lVar21 + 1;
        } while (*(short *)(DAT_1407f0a94 + lVar21 * 2) != 0);
        FUN_14001f2d0(&local_448);
        FUN_14034fd20(param_3,1,1,&local_448);
        if (7 < uStack_430) {
          FUN_14001b830(&local_448,local_448);
        }
      }
    }
    else {
      FUN_14001f3c0(local_428,DAT_1407f0a84);
      FUN_14034fd20(param_3,1,1,local_428);
      FUN_14001b890(local_428);
    }
  }
  if (*(int *)(lVar11 + 0x1d08) == -1) {
    if (lVar19 == 0) goto LAB_1403a97d6;
LAB_1403a984d:
    if ((*(byte *)(lVar11 + 0x1728) & 0xf) != 0) {
      lVar21 = lVar11;
      goto LAB_1403a985d;
    }
  }
  else {
    if (lVar19 != 0) {
      uVar4 = FUN_1405142f0(lVar19,local_108,*(int *)(lVar11 + 0x1d08),1);
      uVar4 = FUN_140433f20(local_128,uVar4);
      FUN_14034fd20(param_3,1,0,uVar4);
      FUN_14001b890(local_128);
      FUN_14001b890(local_108);
      goto LAB_1403a984d;
    }
LAB_1403a97d6:
    if (((*(int *)(lVar11 + 0x1d08) == -1) || (*(int *)(lVar11 + 0x20) == 3)) ||
       (lVar21 = (longlong)*(int *)(lVar11 + 0x1d08) * 0x37a0 + _DAT_000000e0,
       2 < *(int *)(lVar21 + 0x20))) goto LAB_1403a984d;
    lVar22 = 0;
    fVar25 = 0.0;
    iVar3 = *(int *)(lVar21 + 0x1d20);
    while (iVar3 != -1) {
      lVar5 = (longlong)iVar3 * 0x37a0 + _DAT_000000e0;
      if (fVar25 < *(float *)(lVar5 + 0x11f8)) {
        lVar22 = lVar5;
        fVar25 = *(float *)(lVar5 + 0x11f8);
      }
      iVar3 = *(int *)(lVar5 + 0x1d1c);
    }
    if ((lVar22 != *(longlong *)(param_2 + 0x90)) || ((*(byte *)(lVar21 + 0x1728) & 0xf) == 0))
    goto LAB_1403a984d;
LAB_1403a985d:
    lVar22 = lVar21 + 0x16c8;
    if (lVar22 != 0) {
      local_408[4] = 0xc0101000007d0;
      local_408[5] = 0;
      lVar5 = *(longlong *)(lVar21 + 0x1778);
      if (lVar5 != 0) {
        FUN_1402549e0(local_148,lVar5 + 0x360);
        FUN_14034fd20(param_3,2,1,local_148);
        FUN_14001b890(local_148);
        puVar17 = &DAT_140855490;
        if (**(longlong **)(lVar21 + 0x1778) == 0) {
          puVar8 = &DAT_140855490;
        }
        else {
          puVar8 = (ulonglong *)(**(longlong **)(lVar21 + 0x1778) + 8);
        }
        local_448 = *puVar8;
        uStack_440 = puVar8[1];
        if ((local_448 != DAT_140855490) || (uStack_440 != DAT_140855498)) {
          FUN_1401e1440(local_408 + 4,&local_448);
          uVar4 = FUN_1401e0790(local_408 + 4,local_e8);
          FUN_14034fd20(param_3,1,0x11,uVar4);
          FUN_14001b890(local_e8);
        }
        if (**(longlong **)(lVar21 + 0x1778) != 0) {
          puVar17 = (ulonglong *)(**(longlong **)(lVar21 + 0x1778) + 0x18);
        }
        local_448 = *puVar17;
        uStack_440 = puVar17[1];
        if ((local_448 != DAT_140855490) || (uStack_440 != DAT_140855498)) {
          FUN_1401e1440(local_408 + 4,&local_448);
          uVar4 = FUN_1401e0790(local_408 + 4,local_c8);
          FUN_14034fd20(param_3,2,0x11,uVar4);
          FUN_14001b890(local_c8);
        }
      }
      do {
        lVar9 = *(longlong *)(lVar21 + 0x1778);
        if (lVar9 != 0) {
          if (iVar24 == 1) {
            FUN_1401ec2a0(lVar9,lVar22);
          }
          else {
            FUN_1401ebc90(lVar9,PTR_DAT_14075eba8 + 0x1750);
          }
        }
        FUN_1401e1440(local_408 + 4,lVar22);
        uVar4 = FUN_1401e08a0(local_408 + 4,local_428);
        if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
          iVar3 = *(int *)((longlong)param_3 + 0x294);
          iVar13 = iVar3 * 3;
LAB_1403a9a79:
          uVar12 = iVar13 + iVar24;
          if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar3 * (int)param_3[0x52]))) &&
             (lVar9 = (longlong)(int)uVar12 * 0x5d8 + param_3[0x4a], lVar9 != 0)) {
            FUN_140353650(lVar9,uVar4);
          }
        }
        else if (2 < *(uint *)(param_3 + 0x52)) {
          iVar3 = *(int *)((longlong)param_3 + 0x294);
          iVar13 = iVar3 * *(int *)(param_3[0x4b] + 0xc);
          goto LAB_1403a9a79;
        }
        if (7 < local_410) {
          if ((0xfff < local_410 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_428[0] + (-8 - (longlong)local_428[0][-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (1.0 <= *(double *)(lVar21 + 0x16e8)) {
          lVar9 = -1;
          do {
            lVar9 = lVar9 + 1;
          } while ((&DAT_140679330)[lVar9] != 0);
          if (*(double *)(lVar21 + 0x16e8) == 1.0) {
            local_1a8 = (undefined8 *******)0x0;
            uStack_1a0 = 0;
            local_198 = 0;
            local_190 = 0;
            FUN_14001f2d0(&local_1a8,&DAT_140679330);
            iVar3 = FUN_140353890(param_3,iVar24,2);
            if ((iVar3 != -1) &&
               (plVar18 = (longlong *)((longlong)iVar3 * 0x5d8 + param_3[0x4a]),
               plVar18 != (longlong *)0x0)) {
              pppppppuVar10 = (undefined8 *******)(plVar18 + 0x4e);
              if ((undefined8 ********)pppppppuVar10 != &local_1a8) {
                pppppppuVar15 = &local_1a8;
                if (7 < local_190) {
                  pppppppuVar15 = local_1a8;
                }
                FUN_140018ff0(pppppppuVar10,pppppppuVar15,local_198);
              }
              if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar10) {
                if (7 < (ulonglong)plVar18[0x51]) {
                  pppppppuVar10 = (undefined8 *******)*pppppppuVar10;
                }
                FUN_140018ff0(plVar18 + 0x4a,pppppppuVar10,plVar18[0x50]);
              }
              (**(code **)(*plVar18 + 0x98))(plVar18);
            }
            if (7 < local_190) {
              FUN_14001b830(&local_1a8,local_1a8);
            }
            local_3c8 = (undefined8 *******)0x0;
            lStack_3c0 = 0;
            local_3b8 = 0;
            uStack_3b0 = 0;
            lVar9 = -1;
            do {
              lVar9 = lVar9 + 1;
            } while (*(short *)(DAT_1407f0b3c + lVar9 * 2) != 0);
            FUN_14001f2d0(&local_3c8);
            iVar3 = FUN_140353890(param_3,iVar24,4);
            if ((iVar3 != -1) && (lVar9 = (longlong)iVar3 * 0x5d8 + param_3[0x4a], lVar9 != 0)) {
              FUN_140353650(lVar9,&local_3c8);
            }
            pppppppuVar10 = &local_3c8;
          }
          else {
            local_448 = 0;
            uStack_440 = 0;
            local_438 = 0;
            uStack_430 = 0;
            FUN_14001f2d0(&local_448,&DAT_140679330);
            iVar3 = FUN_140353890(param_3,iVar24,2);
            if ((iVar3 != -1) && (lVar9 = (longlong)iVar3 * 0x5d8 + param_3[0x4a], lVar9 != 0)) {
              FUN_140353650(lVar9,&local_448);
            }
            if (7 < uStack_430) {
              FUN_14001b830(&local_448,local_448);
            }
            FUN_14042c150(local_428,L"%6.4f %s",L"%6.4f %s",L"%6.4f %s");
            iVar3 = FUN_140353890(param_3,iVar24,4);
            if ((iVar3 != -1) && (lVar9 = (longlong)iVar3 * 0x5d8 + param_3[0x4a], lVar9 != 0)) {
              FUN_140353650(lVar9,local_428);
            }
            pppppppuVar10 = local_428;
          }
          FUN_14001b890(pppppppuVar10);
        }
        else {
          FUN_14042c150(local_168,L"%6.4f %s",L"%6.4f %s");
          if ((*(int *)(lVar11 + 0x20) == 5) || (*(int *)(lVar11 + 0x20) == 7)) {
            uVar4 = FUN_140515ad0(lVar19,lVar11);
            dVar29 = *(double *)(lVar21 + 0x16e0);
            fVar25 = (float)FUN_1404d7840(uVar4);
            unaff_XMM6._0_8_ = (dVar29 / 3.240779289444365e-14) / (double)fVar25;
            unaff_XMM6._8_8_ = 0;
            FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",
                          (double)(float)unaff_XMM6._0_8_);
            local_408[0] = 0;
            local_408[1] = 0;
            local_408[2] = 0;
            local_408[3] = 0;
            lVar9 = -1;
            do {
              lVar9 = lVar9 + 1;
            } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar9 * 2) != 0);
            FUN_14001f2d0(local_408);
            puVar17 = (ulonglong *)FUN_140023f10(local_408,0,&DAT_14068d19c);
            local_448 = *puVar17;
            uStack_440 = puVar17[1];
            local_438 = puVar17[2];
            uStack_430 = puVar17[3];
            puVar17[2] = 0;
            puVar17[3] = 7;
            *(undefined2 *)puVar17 = 0;
            plVar18 = (longlong *)FUN_1400225a0(&local_448,L" Rp)",4);
            local_3c8 = (undefined8 *******)*plVar18;
            lStack_3c0 = plVar18[1];
            local_3b8 = plVar18[2];
            uStack_3b0 = plVar18[3];
            plVar18[2] = 0;
            plVar18[3] = 7;
            *(undefined2 *)plVar18 = 0;
            pppppppuVar10 = &local_3c8;
            if (7 < uStack_3b0) {
              pppppppuVar10 = local_3c8;
            }
            FUN_1400225a0(local_168,pppppppuVar10);
            if (7 < uStack_3b0) {
              if ((0xfff < uStack_3b0 * 2 + 2) &&
                 (0x1f < (ulonglong)((longlong)local_3c8 + (-8 - (longlong)local_3c8[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            if (7 < uStack_430) {
              if ((0xfff < uStack_430 * 2 + 2) &&
                 (0x1f < (local_448 - *(longlong *)(local_448 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_438 = 0;
            uStack_430 = 7;
            local_448 = local_448 & 0xffffffffffff0000;
            if (7 < local_408[3]) {
              if ((0xfff < local_408[3] * 2 + 2) &&
                 (0x1f < (local_408[0] - *(longlong *)(local_408[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
          FUN_1403411f0(param_3,iVar24,2,*(undefined8 *)(lVar21 + 0x16d8));
          if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
            iVar13 = *(int *)((longlong)param_3 + 0x294);
            iVar3 = iVar13 * 4;
LAB_1403a9d97:
            uVar12 = iVar3 + iVar24;
            if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar13 * (int)param_3[0x52]))) &&
               (plVar18 = (longlong *)((longlong)(int)uVar12 * 0x5d8 + param_3[0x4a]),
               plVar18 != (longlong *)0x0)) {
              pppppppuVar10 = (undefined8 *******)(plVar18 + 0x4e);
              if ((undefined8 ********)pppppppuVar10 != local_168) {
                pppppppuVar15 = local_168;
                if (7 < local_150) {
                  pppppppuVar15 = local_168[0];
                }
                FUN_140018ff0(pppppppuVar10,pppppppuVar15);
              }
              if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar10) {
                if (7 < (ulonglong)plVar18[0x51]) {
                  pppppppuVar10 = (undefined8 *******)*pppppppuVar10;
                }
                FUN_140018ff0(plVar18 + 0x4a,pppppppuVar10);
              }
              (**(code **)(*plVar18 + 0x98))(plVar18);
            }
          }
          else if (3 < *(uint *)(param_3 + 0x52)) {
            iVar13 = *(int *)((longlong)param_3 + 0x294);
            iVar3 = iVar13 * *(int *)(param_3[0x4b] + 0x10);
            goto LAB_1403a9d97;
          }
          if (7 < local_150) {
            if ((0xfff < local_150 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_168[0] + (-8 - (longlong)local_168[0][-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        FUN_1401cd990(lVar22);
        FUN_14042c150(local_428,L"%6.4f %s",L"%6.4f %s",L"%6.4f %s");
        FUN_1401cda00(lVar22);
        FUN_14042c150(local_408,L"%6.4f %s",L"%6.4f %s",L"%6.4f %s");
        puVar6 = (undefined8 *)FUN_1400225a0(local_408,&DAT_1406b8088,3);
        local_3c8 = (undefined8 *******)*puVar6;
        lStack_3c0 = puVar6[1];
        local_3b8 = puVar6[2];
        uStack_3b0 = puVar6[3];
        puVar6[2] = 0;
        puVar6[3] = 7;
        *(undefined2 *)puVar6 = 0;
        FUN_140023d30(&local_448);
        if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
          iVar3 = *(int *)((longlong)param_3 + 0x294);
          iVar13 = iVar3 * 5;
LAB_1403aa1af:
          uVar12 = iVar13 + iVar24;
          if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar3 * (int)param_3[0x52]))) &&
             (lVar9 = (longlong)(int)uVar12 * 0x5d8 + param_3[0x4a], lVar9 != 0)) {
            FUN_140353650(lVar9,&local_448);
          }
        }
        else if (4 < *(uint *)(param_3 + 0x52)) {
          iVar3 = *(int *)((longlong)param_3 + 0x294);
          iVar13 = iVar3 * *(int *)(param_3[0x4b] + 0x14);
          goto LAB_1403aa1af;
        }
        if (7 < uStack_430) {
          if ((0xfff < uStack_430 * 2 + 2) &&
             (0x1f < (local_448 - *(longlong *)(local_448 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < uStack_3b0) {
          if ((0xfff < uStack_3b0 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_3c8 + (-8 - (longlong)local_3c8[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < local_408[3]) {
          if ((0xfff < local_408[3] * 2 + 2) &&
             (0x1f < (local_408[0] - *(longlong *)(local_408[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_408[2] = 0;
        local_408[3] = 7;
        local_408[0] = local_408[0] & 0xffffffffffff0000;
        if (7 < local_410) {
          if ((0xfff < local_410 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_428[0] + (-8 - (longlong)local_428[0][-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*lf",5);
        local_408[0] = 0;
        local_408[1] = 0;
        local_408[2] = 0;
        local_408[3] = 0;
        lVar9 = -1;
        do {
          lVar9 = lVar9 + 1;
        } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar9 * 2) != 0);
        FUN_14001f2d0(local_408);
        if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
          iVar13 = *(int *)((longlong)param_3 + 0x294);
          iVar3 = iVar13 * 6;
LAB_1403aa39c:
          uVar12 = iVar3 + iVar24;
          if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar13 * (int)param_3[0x52]))) &&
             (lVar9 = (longlong)(int)uVar12 * 0x5d8 + param_3[0x4a], lVar9 != 0)) {
            FUN_140353650(lVar9,local_408);
          }
        }
        else if (5 < *(uint *)(param_3 + 0x52)) {
          iVar13 = *(int *)((longlong)param_3 + 0x294);
          iVar3 = iVar13 * *(int *)(param_3[0x4b] + 0x18);
          goto LAB_1403aa39c;
        }
        if (7 < local_408[3]) {
          if ((0xfff < local_408[3] * 2 + 2) &&
             (0x1f < (local_408[0] - *(longlong *)(local_408[0] - 8)) - 8)) goto LAB_1403aab71;
          thunk_FUN_14014aa00();
        }
        FUN_1403415b0(param_3,iVar24,7,*(double *)(lVar21 + 0x16f0) * 57.29577951308232);
        FUN_1403415b0(param_3,iVar24,8,*(double *)(lVar21 + 0x16f8) * 57.29577951308232);
        FUN_1403415b0(param_3,iVar24,9,*(double *)(lVar21 + 0x1700) * 57.29577951308232);
        FUN_1403415b0(param_3,iVar24,10,*(double *)(lVar21 + 0x1708) * 57.29577951308232);
        FUN_1403415b0(param_3,iVar24,0xb,
                      (*(double *)(lVar21 + 0x1700) + *(double *)(lVar21 + 0x16f8)) *
                      57.29577951308232);
        FUN_1403415b0(param_3,iVar24,0xc,
                      (*(double *)(lVar21 + 0x1708) + *(double *)(lVar21 + 0x1700) +
                      *(double *)(lVar21 + 0x16f8)) * 57.29577951308232);
        iVar24 = iVar24 + 1;
      } while (iVar24 <= (int)((lVar5 != 0) + 1));
      if (1 < ((byte)*(undefined4 *)(lVar21 + 0x1728) & 0xf)) {
        lVar5 = *(longlong *)(lVar21 + 0x1778);
        if (lVar5 == 0) {
          if ((*(double *)(lVar21 + 0x16e8) < 1.0) &&
             (dVar29 = *(double *)(lVar21 + 0x16e0) / 3.240779289444365e-14, dVar29 != 0.0)) {
            dVar1 = 6.283185307179586 / (*(double *)(lVar21 + 0x16d8) * 86400.0);
            dVar29 = (dVar29 * dVar29 * dVar29 * dVar1 * dVar1) / dVar29;
            if (dVar29 < 0.0) {
LAB_1403aa5ea:
              uVar4 = FUN_14014eb10();
              auVar31._8_4_ = (int)extraout_XMM0_Qb;
              auVar31._0_8_ = (double)uVar4;
              auVar31._12_4_ = (int)((ulonglong)extraout_XMM0_Qb >> 0x20);
            }
            else {
              auVar28._8_8_ = 0;
              auVar28._0_8_ = dVar29;
              auVar31 = sqrtpd(auVar30,auVar28);
            }
LAB_1403aa5f2:
            auVar30._8_8_ = auVar31._8_8_;
            auVar30._0_8_ = auVar31._0_8_ * 3.240779289444365e-14;
          }
        }
        else if ((*(char *)(lVar5 + 0x330) != '\0') && (*(double *)(lVar5 + 0x238) < 1.0)) {
          dVar29 = *(double *)(lVar5 + 0x230) / 3.240779289444365e-14;
          if (dVar29 != 0.0) {
            if ((*(double *)(lVar5 + 0x238) < 1.0) && (0.0 < *(double *)(lVar5 + 0x228))) {
              dVar27 = 6.283185307179586 / (*(double *)(lVar5 + 0x228) * 86400.0);
              dVar1 = *(double *)(lVar5 + 0x230) / 3.240779289444365e-14;
              auVar30._0_8_ = dVar1 * dVar1 * dVar1 * dVar27 * dVar27;
              auVar30._8_8_ = 0;
            }
            auVar31._8_8_ = auVar30._8_8_;
            dVar29 = auVar30._0_8_ / dVar29;
            if (dVar29 < 0.0) goto LAB_1403aa5ea;
            auVar31._0_8_ = SQRT(dVar29);
            goto LAB_1403aa5f2;
          }
        }
      }
      pdVar7 = (double *)FUN_1401ceab0(lVar22,&local_448);
      dVar29 = pdVar7[1] * pdVar7[1] + *pdVar7 * *pdVar7 + pdVar7[2] * pdVar7[2];
      if (dVar29 < 0.0) {
        uVar26 = FUN_14014eb10();
      }
      else {
        auVar2._8_8_ = 0;
        auVar2._0_8_ = dVar29;
        auVar28 = sqrtpd(unaff_XMM6,auVar2);
        uVar26 = auVar28._0_4_;
      }
      FUN_1404329f0(local_428,L"%4.2f %s",auVar30._0_4_);
      if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
        iVar3 = *(int *)((longlong)param_3 + 0x294);
        iVar24 = iVar3 * 0xd;
LAB_1403aa693:
        uVar12 = iVar24 + 1;
        if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar3 * (int)param_3[0x52]))) &&
           (lVar21 = (longlong)(int)uVar12 * 0x5d8 + param_3[0x4a], lVar21 != 0)) {
          FUN_140353650(lVar21,local_428);
        }
      }
      else if (0xc < *(uint *)(param_3 + 0x52)) {
        iVar3 = *(int *)((longlong)param_3 + 0x294);
        iVar24 = iVar3 * *(int *)(param_3[0x4b] + 0x34);
        goto LAB_1403aa693;
      }
      if (7 < local_410) {
        if ((0xfff < local_410 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_428[0] + (-8 - (longlong)local_428[0][-1]))))
        goto LAB_1403aab71;
        thunk_FUN_14014aa00();
      }
      FUN_1404329f0(local_428,L"%4.2f %s",uVar26);
      if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
        iVar3 = *(int *)((longlong)param_3 + 0x294);
        iVar24 = iVar3 * 0xd;
LAB_1403aa748:
        uVar12 = iVar24 + 2;
        if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar3 * (int)param_3[0x52]))) &&
           (lVar21 = (longlong)(int)uVar12 * 0x5d8 + param_3[0x4a], lVar21 != 0)) {
          FUN_140353650(lVar21,local_428);
        }
      }
      else if (0xc < *(uint *)(param_3 + 0x52)) {
        iVar3 = *(int *)((longlong)param_3 + 0x294);
        iVar24 = iVar3 * *(int *)(param_3[0x4b] + 0x34);
        goto LAB_1403aa748;
      }
      if (7 < local_410) {
        if ((0xfff < local_410 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_428[0] + (-8 - (longlong)local_428[0][-1]))))
        goto LAB_1403aab71;
        thunk_FUN_14014aa00();
      }
    }
  }
  uVar4 = FUN_140514760(lVar19,local_148);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar3 = *(int *)((longlong)param_3 + 0x294);
    iVar24 = iVar3 * 0xe;
LAB_1403aa80a:
    uVar12 = iVar24 + 1;
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar3 * (int)param_3[0x52]))) &&
       (lVar19 = (longlong)(int)uVar12 * 0x5d8 + param_3[0x4a], lVar19 != 0)) {
      FUN_140353650(lVar19,uVar4);
    }
  }
  else if (0xd < *(uint *)(param_3 + 0x52)) {
    iVar3 = *(int *)((longlong)param_3 + 0x294);
    iVar24 = iVar3 * *(int *)(param_3[0x4b] + 0x38);
    goto LAB_1403aa80a;
  }
  if (7 < local_130) {
    if ((0xfff < local_130 * 2 + 2) &&
       (0x1f < (local_148[0] - *(longlong *)(local_148[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_14042c150(local_428,L"%1.0f %s");
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar3 = *(int *)((longlong)param_3 + 0x294);
    iVar24 = iVar3 * 0xf;
LAB_1403aa8df:
    uVar12 = iVar24 + 1;
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar3 * (int)param_3[0x52]))) &&
       (lVar19 = (longlong)(int)uVar12 * 0x5d8 + param_3[0x4a], lVar19 != 0)) {
      FUN_140353650(lVar19,local_428);
    }
  }
  else if (0xe < *(uint *)(param_3 + 0x52)) {
    iVar3 = *(int *)((longlong)param_3 + 0x294);
    iVar24 = iVar3 * *(int *)(param_3[0x4b] + 0x3c);
    goto LAB_1403aa8df;
  }
  if (7 < local_410) {
    if ((0xfff < local_410 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_428[0] + (-8 - (longlong)local_428[0][-1]))))
    goto LAB_1403aab71;
    thunk_FUN_14014aa00();
  }
  FUN_14042c150(local_428,L"%1.0f %s");
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar3 = *(int *)((longlong)param_3 + 0x294);
    iVar24 = iVar3 * 0xf;
LAB_1403aa9b0:
    uVar12 = iVar24 + 2;
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar3 * (int)param_3[0x52]))) &&
       (lVar19 = (longlong)(int)uVar12 * 0x5d8 + param_3[0x4a], lVar19 != 0)) {
      FUN_140353650(lVar19,local_428);
    }
  }
  else if (0xe < *(uint *)(param_3 + 0x52)) {
    iVar3 = *(int *)((longlong)param_3 + 0x294);
    iVar24 = iVar3 * *(int *)(param_3[0x4b] + 0x3c);
    goto LAB_1403aa9b0;
  }
  if (7 < local_410) {
    if ((0xfff < local_410 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_428[0] + (-8 - (longlong)local_428[0][-1]))))
    goto LAB_1403aab71;
    thunk_FUN_14014aa00();
  }
  FUN_1405eca10(*(float *)(lVar11 + 0x11f8) / 0.0123,0x3eaaaaab);
  FUN_14042c150(local_428,L"%1.0f %s");
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar3 = *(int *)((longlong)param_3 + 0x294);
    iVar24 = iVar3 << 4;
LAB_1403aaaa6:
    uVar12 = iVar24 + 1;
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar3 * (int)param_3[0x52]))) &&
       (lVar11 = (longlong)(int)uVar12 * 0x5d8 + param_3[0x4a], lVar11 != 0)) {
      FUN_140353650(lVar11,local_428);
    }
  }
  else if (0xf < *(uint *)(param_3 + 0x52)) {
    iVar3 = *(int *)((longlong)param_3 + 0x294);
    iVar24 = iVar3 * *(int *)(param_3[0x4b] + 0x40);
    goto LAB_1403aaaa6;
  }
  if (7 < local_410) {
    if ((0xfff < local_410 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_428[0] + (-8 - (longlong)local_428[0][-1])))) {
LAB_1403aab71:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)((longlong)param_3 + 0x2cc) = 0xffffffffffffffff;
  (**(code **)(*param_3 + 0x98))(param_3);
  return;
}



/* 1403aac80  FUN_1403aac80  size=13805 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 13805 bytes, 3136 instrs, 335 branches; api: FUN_14014aa00; text: "%4.2f %s"
   "%*.*g"; callers: 1, callees: 48 */

void FUN_1403aac80(longlong param_1,longlong param_2,longlong *param_3)

{
  longlong lVar1;
  bool bVar2;
  bool bVar3;
  int iVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined4 *puVar8;
  uint uVar9;
  int iVar10;
  char *pcVar11;
  uint uVar12;
  int iVar13;
  undefined8 *******pppppppuVar14;
  undefined8 *puVar15;
  undefined8 *******pppppppuVar16;
  longlong *plVar17;
  longlong *plVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  float fVar22;
  float fVar23;
  undefined4 uVar24;
  float fVar25;
  double dVar26;
  double dVar27;
  float fVar28;
  undefined1 auStackY_4c8 [32];
  longlong local_488 [4];
  undefined8 local_468;
  undefined4 uStack_460;
  undefined4 uStack_45c;
  undefined4 local_458;
  undefined4 uStack_454;
  undefined4 uStack_450;
  undefined4 uStack_44c;
  undefined1 local_448 [32];
  undefined1 local_428 [48];
  longlong local_3f8 [4];
  undefined1 local_3d8 [32];
  undefined8 *******local_3b8;
  undefined8 uStack_3b0;
  undefined8 local_3a8;
  ulonglong local_3a0;
  undefined8 *******local_398;
  undefined8 uStack_390;
  undefined8 local_388;
  ulonglong local_380;
  undefined8 *******local_378;
  undefined8 uStack_370;
  undefined8 local_368;
  ulonglong local_360;
  undefined8 *******local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  ulonglong local_340;
  undefined8 *******local_338;
  undefined8 uStack_330;
  undefined8 local_328;
  ulonglong local_320;
  undefined8 *******local_318;
  undefined8 uStack_310;
  undefined8 local_308;
  ulonglong local_300;
  undefined8 *******local_2f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  ulonglong local_2e0;
  undefined8 *******local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  ulonglong local_2c0;
  undefined8 *******local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  ulonglong local_2a0;
  undefined8 *******local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  ulonglong local_280;
  undefined8 *******local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  ulonglong local_260;
  undefined8 *******local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  ulonglong local_240;
  undefined8 *******local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  ulonglong local_220;
  undefined8 *******local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  ulonglong local_200;
  undefined8 *******local_1f8;
  undefined8 uStack_1f0;
  undefined8 local_1e8;
  ulonglong local_1e0;
  undefined8 *******local_1d8;
  undefined8 uStack_1d0;
  undefined8 local_1c8;
  ulonglong local_1c0;
  undefined8 *******local_1b8;
  undefined8 uStack_1b0;
  undefined8 local_1a8;
  ulonglong local_1a0;
  undefined8 *******local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  ulonglong local_180;
  undefined8 *******local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  ulonglong local_160;
  undefined8 *******local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  ulonglong local_140;
  undefined8 *******local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  ulonglong local_120;
  undefined8 *******local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  ulonglong local_100;
  undefined1 local_f8 [32];
  undefined1 local_d8 [32];
  ulonglong local_b8;
  
  local_b8 = DAT_140759980 ^ (ulonglong)auStackY_4c8;
  lVar1 = *(longlong *)(param_2 + 0x90);
  if (*(int *)(lVar1 + 0x20) < 3) {
    FUN_14034f3d0(param_3,0,0);
    *(undefined4 *)((longlong)param_3 + 0x1bc) = 0;
    *(undefined8 *)((longlong)param_3 + 0x2cc) = 0xffffffffffffffff;
    return;
  }
  if (*(int *)(lVar1 + 0x20) == 3) {
    if (((*(uint *)(lVar1 + 0x1620) & 0x7800) == 0x5800) &&
       ((*(uint *)(lVar1 + 0x1620) & 0x780) == 0x680)) {
      bVar3 = true;
      goto LAB_1403aad77;
    }
    bVar2 = false;
    bVar3 = false;
    if (((*(uint *)(lVar1 + 0x1620) & 0x7800) != 0x5800) ||
       ((*(uint *)(lVar1 + 0x1620) & 0x780) != 0x600)) goto LAB_1403aad77;
    bVar3 = true;
  }
  else {
    bVar3 = false;
LAB_1403aad77:
    bVar2 = bVar3;
    bVar3 = false;
  }
  FUN_14034f3d0(param_3,0x1b,3);
  *(float *)((longlong)param_3 + 0x1bc) =
       (float)*(uint *)(param_3 + 0x52) * *(float *)(param_1 + 0x24);
  pcVar11 = &DAT_140ec08a8;
  if (DAT_140ec08a0 != (char *)0x0) {
    pcVar11 = DAT_140ec08a0;
  }
  lVar20 = DAT_1407f0794;
  if (*pcVar11 != '\0') {
    lVar20 = DAT_1407f0774;
  }
  local_398 = (undefined8 *******)0x0;
  uStack_390 = 0;
  local_388 = 0;
  local_380 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(lVar20 + lVar19 * 2) != 0);
  FUN_14001f2d0(&local_398);
  iVar4 = FUN_140353890(param_3,0,0);
  if ((iVar4 != -1) &&
     (plVar18 = (longlong *)((longlong)iVar4 * 0x5d8 + param_3[0x4a]), plVar18 != (longlong *)0x0))
  {
    pppppppuVar16 = (undefined8 *******)(plVar18 + 0x4e);
    if ((undefined8 ********)pppppppuVar16 != &local_398) {
      pppppppuVar14 = &local_398;
      if (7 < local_380) {
        pppppppuVar14 = local_398;
      }
      FUN_140018ff0(pppppppuVar16,pppppppuVar14,local_388);
    }
    if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar16) {
      if (7 < (ulonglong)plVar18[0x51]) {
        pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
      }
      FUN_140018ff0(plVar18 + 0x4a,pppppppuVar16,plVar18[0x50]);
    }
    (**(code **)(*plVar18 + 0x98))(plVar18);
  }
  if (7 < local_380) {
    FUN_14001b830(&local_398,local_398);
  }
  pcVar11 = &DAT_140ec08a8;
  if (DAT_140ec08a0 != (char *)0x0) {
    pcVar11 = DAT_140ec08a0;
  }
  lVar20 = DAT_1407f078c;
  if (*pcVar11 != '\0') {
    lVar20 = DAT_1407f076c;
  }
  local_118 = (undefined8 *******)0x0;
  uStack_110 = 0;
  local_108 = 0;
  local_100 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(lVar20 + lVar19 * 2) != 0);
  FUN_14001f2d0(&local_118);
  iVar4 = FUN_140353890(param_3,0,1);
  if ((iVar4 != -1) &&
     (plVar18 = (longlong *)((longlong)iVar4 * 0x5d8 + param_3[0x4a]), plVar18 != (longlong *)0x0))
  {
    pppppppuVar16 = (undefined8 *******)(plVar18 + 0x4e);
    if ((undefined8 ********)pppppppuVar16 != &local_118) {
      pppppppuVar14 = &local_118;
      if (7 < local_100) {
        pppppppuVar14 = local_118;
      }
      FUN_140018ff0(pppppppuVar16,pppppppuVar14,local_108);
    }
    if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar16) {
      if (7 < (ulonglong)plVar18[0x51]) {
        pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
      }
      FUN_140018ff0(plVar18 + 0x4a,pppppppuVar16,plVar18[0x50]);
    }
    (**(code **)(*plVar18 + 0x98))(plVar18);
  }
  FUN_14001b890(&local_118);
  pcVar11 = &DAT_140ec08a8;
  if (DAT_140ec08a0 != (char *)0x0) {
    pcVar11 = DAT_140ec08a0;
  }
  lVar20 = DAT_1407f079c;
  if (*pcVar11 != '\0') {
    lVar20 = DAT_1407f077c;
  }
  local_378 = (undefined8 *******)0x0;
  uStack_370 = 0;
  local_368 = 0;
  local_360 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(lVar20 + lVar19 * 2) != 0);
  FUN_14001f2d0(&local_378);
  iVar4 = FUN_140353890(param_3,0,2);
  if ((iVar4 != -1) &&
     (plVar18 = (longlong *)((longlong)iVar4 * 0x5d8 + param_3[0x4a]), plVar18 != (longlong *)0x0))
  {
    pppppppuVar16 = (undefined8 *******)(plVar18 + 0x4e);
    if ((undefined8 ********)pppppppuVar16 != &local_378) {
      pppppppuVar14 = &local_378;
      if (7 < local_360) {
        pppppppuVar14 = local_378;
      }
      FUN_140018ff0(pppppppuVar16,pppppppuVar14,local_368);
    }
    if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar16) {
      if (7 < (ulonglong)plVar18[0x51]) {
        pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
      }
      FUN_140018ff0(plVar18 + 0x4a,pppppppuVar16,plVar18[0x50]);
    }
    (**(code **)(*plVar18 + 0x98))(plVar18);
  }
  if (7 < local_360) {
    FUN_14001b830(&local_378,local_378);
  }
  local_358 = (undefined8 *******)0x0;
  uStack_350 = 0;
  local_348 = 0;
  local_340 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f0a44 + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_358);
  iVar4 = FUN_140353890(param_3,0,3);
  if ((iVar4 != -1) &&
     (plVar18 = (longlong *)((longlong)iVar4 * 0x5d8 + param_3[0x4a]), plVar18 != (longlong *)0x0))
  {
    pppppppuVar16 = (undefined8 *******)(plVar18 + 0x4e);
    if ((undefined8 ********)pppppppuVar16 != &local_358) {
      pppppppuVar14 = &local_358;
      if (7 < local_340) {
        pppppppuVar14 = local_358;
      }
      FUN_140018ff0(pppppppuVar16,pppppppuVar14,local_348);
    }
    if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar16) {
      if (7 < (ulonglong)plVar18[0x51]) {
        pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
      }
      FUN_140018ff0(plVar18 + 0x4a,pppppppuVar16,plVar18[0x50]);
    }
    (**(code **)(*plVar18 + 0x98))(plVar18);
  }
  if (7 < local_340) {
    FUN_14001b830(&local_358,local_358);
  }
  local_1b8 = (undefined8 *******)0x0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  local_1a0 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f07ac + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_1b8);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar4 * 4;
LAB_1403ab1d4:
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar18 = (longlong *)((longlong)(int)uVar12 * 0x5d8 + param_3[0x4a]),
       plVar18 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar18 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_1b8) {
        pppppppuVar14 = &local_1b8;
        if (7 < local_1a0) {
          pppppppuVar14 = local_1b8;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar14);
      }
      if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar18[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar18 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar18 + 0x98))(plVar18);
    }
  }
  else if (3 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar4 * *(int *)(param_3[0x4b] + 0x10);
    goto LAB_1403ab1d4;
  }
  if (7 < local_1a0) {
    if ((0xfff < local_1a0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1b8 + (-8 - (longlong)local_1b8[-1]))))
    goto LAB_1403ae1f7;
    thunk_FUN_14014aa00();
  }
  local_198 = (undefined8 *******)0x0;
  uStack_190 = 0;
  local_188 = 0;
  local_180 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f07cc + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_198);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar4 * 5;
LAB_1403ab320:
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar18 = (longlong *)((longlong)(int)uVar12 * 0x5d8 + param_3[0x4a]),
       plVar18 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar18 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_198) {
        pppppppuVar14 = &local_198;
        if (7 < local_180) {
          pppppppuVar14 = local_198;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar14);
      }
      if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar18[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar18 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar18 + 0x98))(plVar18);
    }
  }
  else if (4 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar4 * *(int *)(param_3[0x4b] + 0x14);
    goto LAB_1403ab320;
  }
  if (7 < local_180) {
    if ((0xfff < local_180 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_198 + (-8 - (longlong)local_198[-1]))))
    goto LAB_1403ae1f7;
    thunk_FUN_14014aa00();
  }
  local_178 = (undefined8 *******)0x0;
  uStack_170 = 0;
  local_168 = 0;
  local_160 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f08bc + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_178);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar4 * 6;
LAB_1403ab472:
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar18 = (longlong *)((longlong)(int)uVar12 * 0x5d8 + param_3[0x4a]),
       plVar18 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar18 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_178) {
        pppppppuVar14 = &local_178;
        if (7 < local_160) {
          pppppppuVar14 = local_178;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar14);
      }
      if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar18[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar18 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar18 + 0x98))(plVar18);
    }
  }
  else if (5 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar4 * *(int *)(param_3[0x4b] + 0x18);
    goto LAB_1403ab472;
  }
  if (7 < local_160) {
    if ((0xfff < local_160 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_178 + (-8 - (longlong)local_178[-1]))))
    goto LAB_1403ae1f7;
    thunk_FUN_14014aa00();
  }
  local_158 = (undefined8 *******)0x0;
  uStack_150 = 0;
  local_148 = 0;
  local_140 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f088c + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_158);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar4 * 7;
LAB_1403ab5c0:
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar18 = (longlong *)((longlong)(int)uVar12 * 0x5d8 + param_3[0x4a]),
       plVar18 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar18 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_158) {
        pppppppuVar14 = &local_158;
        if (7 < local_140) {
          pppppppuVar14 = local_158;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar14);
      }
      if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar18[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar18 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar18 + 0x98))(plVar18);
    }
  }
  else if (6 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar4 * *(int *)(param_3[0x4b] + 0x1c);
    goto LAB_1403ab5c0;
  }
  if (7 < local_140) {
    if ((0xfff < local_140 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_158 + (-8 - (longlong)local_158[-1])))) {
LAB_1403ae1f7:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_338 = (undefined8 *******)0x0;
  uStack_330 = 0;
  local_328 = 0;
  local_320 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f0874 + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_338);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar4 * 8;
LAB_1403ab714:
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar18 = (longlong *)((longlong)(int)uVar12 * 0x5d8 + param_3[0x4a]),
       plVar18 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar18 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_338) {
        pppppppuVar14 = &local_338;
        if (7 < local_320) {
          pppppppuVar14 = local_338;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar14,local_328);
      }
      if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar18[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar18 + 0x4a,pppppppuVar16,plVar18[0x50]);
      }
      (**(code **)(*plVar18 + 0x98))(plVar18);
    }
  }
  else if (7 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar4 * *(int *)(param_3[0x4b] + 0x20);
    goto LAB_1403ab714;
  }
  if (7 < local_320) {
    FUN_14001b830(&local_338,local_338);
  }
  local_318 = (undefined8 *******)0x0;
  uStack_310 = 0;
  local_308 = 0;
  local_300 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f08cc + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_318);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar4 * 9;
LAB_1403ab840:
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar18 = (longlong *)((longlong)(int)uVar12 * 0x5d8 + param_3[0x4a]),
       plVar18 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar18 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_318) {
        pppppppuVar14 = &local_318;
        if (7 < local_300) {
          pppppppuVar14 = local_318;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar14,local_308);
      }
      if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar18[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar18 + 0x4a,pppppppuVar16,plVar18[0x50]);
      }
      (**(code **)(*plVar18 + 0x98))(plVar18);
    }
  }
  else if (8 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar4 * *(int *)(param_3[0x4b] + 0x24);
    goto LAB_1403ab840;
  }
  if (7 < local_300) {
    FUN_14001b830(&local_318,local_318);
  }
  lVar20 = DAT_1407f0a5c;
  if (bVar2) {
    lVar20 = DAT_1407f07c4;
  }
  local_2f8 = (undefined8 *******)0x0;
  uStack_2f0 = 0;
  local_2e8 = 0;
  local_2e0 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(lVar20 + lVar19 * 2) != 0);
  FUN_14001f2d0(&local_2f8);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar4 * 10;
LAB_1403ab973:
    if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar4 * (int)param_3[0x52]))) &&
       (plVar18 = (longlong *)((longlong)(int)uVar12 * 0x5d8 + param_3[0x4a]),
       plVar18 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar18 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_2f8) {
        pppppppuVar14 = &local_2f8;
        if (7 < local_2e0) {
          pppppppuVar14 = local_2f8;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar14,local_2e8);
      }
      if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar18[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar18 + 0x4a,pppppppuVar16,plVar18[0x50]);
      }
      (**(code **)(*plVar18 + 0x98))(plVar18);
    }
  }
  else if (9 < *(uint *)(param_3 + 0x52)) {
    iVar4 = *(int *)((longlong)param_3 + 0x294);
    uVar12 = iVar4 * *(int *)(param_3[0x4b] + 0x28);
    goto LAB_1403ab973;
  }
  if (7 < local_2e0) {
    FUN_14001b830(&local_2f8,local_2f8);
  }
  local_2d8 = (undefined8 *******)0x0;
  uStack_2d0 = 0;
  local_2c8 = 0;
  local_2c0 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f0a64 + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_2d8);
  iVar4 = FUN_140353890(param_3,0,0xb);
  if ((iVar4 != -1) &&
     (plVar18 = (longlong *)((longlong)iVar4 * 0x5d8 + param_3[0x4a]), plVar18 != (longlong *)0x0))
  {
    pppppppuVar16 = (undefined8 *******)(plVar18 + 0x4e);
    if ((undefined8 ********)pppppppuVar16 != &local_2d8) {
      pppppppuVar14 = &local_2d8;
      if (7 < local_2c0) {
        pppppppuVar14 = local_2d8;
      }
      FUN_140018ff0(pppppppuVar16,pppppppuVar14,local_2c8);
    }
    if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar16) {
      if (7 < (ulonglong)plVar18[0x51]) {
        pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
      }
      FUN_140018ff0(plVar18 + 0x4a,pppppppuVar16,plVar18[0x50]);
    }
    (**(code **)(*plVar18 + 0x98))(plVar18);
  }
  if (7 < local_2c0) {
    FUN_14001b830(&local_2d8,local_2d8);
  }
  local_2b8 = (undefined8 *******)0x0;
  uStack_2b0 = 0;
  local_2a8 = 0;
  local_2a0 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f0a54 + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_2b8);
  iVar4 = FUN_140353890(param_3,0,0xc);
  if ((iVar4 != -1) &&
     (plVar18 = (longlong *)((longlong)iVar4 * 0x5d8 + param_3[0x4a]), plVar18 != (longlong *)0x0))
  {
    pppppppuVar16 = (undefined8 *******)(plVar18 + 0x4e);
    if ((undefined8 ********)pppppppuVar16 != &local_2b8) {
      pppppppuVar14 = &local_2b8;
      if (7 < local_2a0) {
        pppppppuVar14 = local_2b8;
      }
      FUN_140018ff0(pppppppuVar16,pppppppuVar14,local_2a8);
    }
    if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar16) {
      if (7 < (ulonglong)plVar18[0x51]) {
        pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
      }
      FUN_140018ff0(plVar18 + 0x4a,pppppppuVar16,plVar18[0x50]);
    }
    (**(code **)(*plVar18 + 0x98))(plVar18);
  }
  if (7 < local_2a0) {
    FUN_14001b830(&local_2b8,local_2b8);
  }
  local_298 = (undefined8 *******)0x0;
  uStack_290 = 0;
  local_288 = 0;
  local_280 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f08e4 + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_298);
  iVar4 = FUN_140353890(param_3,0,0xd);
  if ((iVar4 != -1) &&
     (plVar18 = (longlong *)((longlong)iVar4 * 0x5d8 + param_3[0x4a]), plVar18 != (longlong *)0x0))
  {
    pppppppuVar16 = (undefined8 *******)(plVar18 + 0x4e);
    if ((undefined8 ********)pppppppuVar16 != &local_298) {
      pppppppuVar14 = &local_298;
      if (7 < local_280) {
        pppppppuVar14 = local_298;
      }
      FUN_140018ff0(pppppppuVar16,pppppppuVar14,local_288);
    }
    if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar16) {
      if (7 < (ulonglong)plVar18[0x51]) {
        pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
      }
      FUN_140018ff0(plVar18 + 0x4a,pppppppuVar16,plVar18[0x50]);
    }
    (**(code **)(*plVar18 + 0x98))(plVar18);
  }
  if (7 < local_280) {
    FUN_14001b830(&local_298,local_298);
  }
  local_1f8 = (undefined8 *******)0x0;
  uStack_1f0 = 0;
  local_1e8 = 0;
  local_1e0 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f08dc + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_1f8);
  iVar4 = FUN_140353890(param_3,0,0xe);
  if ((iVar4 != -1) &&
     (plVar18 = (longlong *)((longlong)iVar4 * 0x5d8 + param_3[0x4a]), plVar18 != (longlong *)0x0))
  {
    pppppppuVar16 = (undefined8 *******)(plVar18 + 0x4e);
    if ((undefined8 ********)pppppppuVar16 != &local_1f8) {
      pppppppuVar14 = &local_1f8;
      if (7 < local_1e0) {
        pppppppuVar14 = local_1f8;
      }
      FUN_140018ff0(pppppppuVar16,pppppppuVar14,local_1e8);
    }
    if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar16) {
      if (7 < (ulonglong)plVar18[0x51]) {
        pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
      }
      FUN_140018ff0(plVar18 + 0x4a,pppppppuVar16,plVar18[0x50]);
    }
    (**(code **)(*plVar18 + 0x98))(plVar18);
  }
  if (7 < local_1e0) {
    FUN_14001b830(&local_1f8,local_1f8);
  }
  local_218 = (undefined8 *******)0x0;
  uStack_210 = 0;
  local_208 = 0;
  local_200 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f08ec + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_218);
  iVar4 = FUN_140353890(param_3,0,0xf);
  if ((iVar4 != -1) &&
     (plVar18 = (longlong *)((longlong)iVar4 * 0x5d8 + param_3[0x4a]), plVar18 != (longlong *)0x0))
  {
    pppppppuVar16 = (undefined8 *******)(plVar18 + 0x4e);
    if ((undefined8 ********)pppppppuVar16 != &local_218) {
      pppppppuVar14 = &local_218;
      if (7 < local_200) {
        pppppppuVar14 = local_218;
      }
      FUN_140018ff0(pppppppuVar16,pppppppuVar14,local_208);
    }
    if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar16) {
      if (7 < (ulonglong)plVar18[0x51]) {
        pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
      }
      FUN_140018ff0(plVar18 + 0x4a,pppppppuVar16,plVar18[0x50]);
    }
    (**(code **)(*plVar18 + 0x98))(plVar18);
  }
  if (7 < local_200) {
    FUN_14001b830(&local_218,local_218);
  }
  local_238 = (undefined8 *******)0x0;
  uStack_230 = 0;
  local_228 = 0;
  local_220 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f3914 + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_238);
  iVar4 = FUN_140353890(param_3,0,0x10);
  if ((iVar4 != -1) &&
     (plVar18 = (longlong *)((longlong)iVar4 * 0x5d8 + param_3[0x4a]), plVar18 != (longlong *)0x0))
  {
    pppppppuVar16 = (undefined8 *******)(plVar18 + 0x4e);
    if ((undefined8 ********)pppppppuVar16 != &local_238) {
      pppppppuVar14 = &local_238;
      if (7 < local_220) {
        pppppppuVar14 = local_238;
      }
      FUN_140018ff0(pppppppuVar16,pppppppuVar14,local_228);
    }
    if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar16) {
      if (7 < (ulonglong)plVar18[0x51]) {
        pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
      }
      FUN_140018ff0(plVar18 + 0x4a,pppppppuVar16,plVar18[0x50]);
    }
    (**(code **)(*plVar18 + 0x98))(plVar18);
  }
  if (7 < local_220) {
    FUN_14001b830(&local_238,local_238);
  }
  local_1d8 = (undefined8 *******)0x0;
  uStack_1d0 = 0;
  local_1c8 = 0;
  local_1c0 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f085c + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_1d8);
  iVar4 = FUN_140353890(param_3,0,0x11);
  if ((iVar4 != -1) &&
     (plVar18 = (longlong *)((longlong)iVar4 * 0x5d8 + param_3[0x4a]), plVar18 != (longlong *)0x0))
  {
    pppppppuVar16 = (undefined8 *******)(plVar18 + 0x4e);
    if ((undefined8 ********)pppppppuVar16 != &local_1d8) {
      pppppppuVar14 = &local_1d8;
      if (7 < local_1c0) {
        pppppppuVar14 = local_1d8;
      }
      FUN_140018ff0(pppppppuVar16,pppppppuVar14,local_1c8);
    }
    if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar16) {
      if (7 < (ulonglong)plVar18[0x51]) {
        pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
      }
      FUN_140018ff0(plVar18 + 0x4a,pppppppuVar16,plVar18[0x50]);
    }
    (**(code **)(*plVar18 + 0x98))(plVar18);
  }
  if (7 < local_1c0) {
    FUN_14001b830(&local_1d8,local_1d8);
  }
  local_278 = (undefined8 *******)0x0;
  uStack_270 = 0;
  local_268 = 0;
  local_260 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f08ac + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_278);
  iVar4 = FUN_140353890(param_3,0,0x12);
  if ((iVar4 != -1) &&
     (plVar18 = (longlong *)((longlong)iVar4 * 0x5d8 + param_3[0x4a]), plVar18 != (longlong *)0x0))
  {
    pppppppuVar16 = (undefined8 *******)(plVar18 + 0x4e);
    if ((undefined8 ********)pppppppuVar16 != &local_278) {
      pppppppuVar14 = &local_278;
      if (7 < local_260) {
        pppppppuVar14 = local_278;
      }
      FUN_140018ff0(pppppppuVar16,pppppppuVar14,local_268);
    }
    if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar16) {
      if (7 < (ulonglong)plVar18[0x51]) {
        pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
      }
      FUN_140018ff0(plVar18 + 0x4a,pppppppuVar16,plVar18[0x50]);
    }
    (**(code **)(*plVar18 + 0x98))(plVar18);
  }
  if (7 < local_260) {
    FUN_14001b830(&local_278,local_278);
  }
  lVar20 = *(longlong *)(param_2 + 0x98);
  fVar25 = *(float *)(lVar1 + 0x1d70);
  fVar22 = (float)FUN_1404dc6d0(lVar1);
  fVar23 = (float)FUN_1404d7840();
  uStack_3b0 = 0;
  local_3a8 = 0;
  local_3a0 = 7;
  local_3b8 = (undefined8 *******)0x0;
  if ((lVar20 != 0) && ((*(uint *)(lVar20 + 0x198) & 0x200) == 0)) {
    FUN_140513d20(lVar20);
  }
  if (*(int *)(lVar1 + 0x20) < 3) {
    uVar5 = FUN_14042a920();
    FUN_14034fd20(param_3,1,4,uVar5);
    plVar18 = &local_468;
  }
  else if (*(int *)(lVar1 + 0x20) == 3) {
    FUN_14042c150(&local_468,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    FUN_14034fd20(param_3,1,0,&local_468);
    FUN_14001b890(&local_468);
    FUN_14042c150(&local_468,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    FUN_14034fd20(param_3,1,1,&local_468);
    FUN_14001b890(&local_468);
    FUN_14042c150(&local_468,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    FUN_14034fd20(param_3,1,2,&local_468);
    FUN_14001b890(&local_468);
    pcVar11 = &DAT_140ec08a8;
    if (DAT_140ec08a0 != (char *)0x0) {
      pcVar11 = DAT_140ec08a0;
    }
    lVar19 = 0x280;
    if (*pcVar11 != '\0') {
      lVar19 = 600;
    }
    uVar5 = FUN_14042e350(local_488,fVar25 / 695700.0);
    uVar5 = FUN_140025010(&local_468,uVar5,&DAT_1406791a0 + lVar19);
    FUN_14034fd20(param_3,2,0,uVar5);
    FUN_14001b890(&local_468);
    FUN_14001b890(local_488);
    pcVar11 = &DAT_140ec08a8;
    if (DAT_140ec08a0 != (char *)0x0) {
      pcVar11 = DAT_140ec08a0;
    }
    lVar19 = 0x280;
    if (*pcVar11 != '\0') {
      lVar19 = 600;
    }
    uVar5 = FUN_14042e350(local_488,fVar23 / 695700.0);
    uVar5 = FUN_140025010(&local_468,uVar5,&DAT_1406791a0 + lVar19);
    FUN_14034fd20(param_3,2,1,uVar5);
    FUN_14001b890(&local_468);
    FUN_14001b890(local_488);
    pcVar11 = &DAT_140ec08a8;
    if (DAT_140ec08a0 != (char *)0x0) {
      pcVar11 = DAT_140ec08a0;
    }
    lVar19 = 0x280;
    if (*pcVar11 != '\0') {
      lVar19 = 600;
    }
    uVar5 = FUN_14042e350(local_488,fVar22 / 695700.0);
    uVar5 = FUN_140025010(&local_468,uVar5,&DAT_1406791a0 + lVar19);
    FUN_14034fd20(param_3,2,2,uVar5);
    FUN_14001b890(&local_468);
    FUN_14001b890(local_488);
    uVar5 = FUN_14042a920(&local_468,*(undefined4 *)(lVar1 + 0x11f8));
    FUN_14034fd20(param_3,1,4,uVar5);
    FUN_14001b890(&local_468);
    uVar24 = FUN_1404dc730(lVar1);
    uVar5 = FUN_14042b060(&local_468,uVar24);
    FUN_14034fd20(param_3,1,5,uVar5);
    FUN_14001b890(&local_468);
    uVar5 = FUN_140433390(local_488);
    FUN_14034fd20(param_3,1,3,uVar5);
    plVar18 = local_488;
  }
  else {
    FUN_14042c150(&local_468,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    FUN_14034fd20(param_3,1,0,&local_468);
    FUN_14001b890(&local_468);
    FUN_14042c150(&local_468,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    FUN_14034fd20(param_3,1,1,&local_468);
    FUN_14001b890(&local_468);
    FUN_14042c150(&local_468,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    FUN_14034fd20(param_3,1,2,&local_468);
    FUN_14001b890(&local_468);
    pcVar11 = &DAT_140ec08a8;
    if (DAT_140ec08a0 != (char *)0x0) {
      pcVar11 = DAT_140ec08a0;
    }
    lVar19 = 0x28a;
    if (*pcVar11 != '\0') {
      lVar19 = 0x262;
    }
    uVar5 = FUN_14042e350(local_488,fVar25 / 6371.0);
    uVar5 = FUN_140025010(&local_468,uVar5,&DAT_1406791a0 + lVar19);
    FUN_14034fd20(param_3,2,0,uVar5);
    FUN_14001b890(&local_468);
    FUN_14001b890(local_488);
    pcVar11 = &DAT_140ec08a8;
    if (DAT_140ec08a0 != (char *)0x0) {
      pcVar11 = DAT_140ec08a0;
    }
    lVar19 = 0x28a;
    if (*pcVar11 != '\0') {
      lVar19 = 0x262;
    }
    uVar5 = FUN_14042e350(local_488,fVar23 / 6371.0);
    uVar5 = FUN_140025010(&local_468,uVar5,&DAT_1406791a0 + lVar19);
    FUN_14034fd20(param_3,2,1,uVar5);
    FUN_14001b890(&local_468);
    FUN_14001b890(local_488);
    pcVar11 = &DAT_140ec08a8;
    if (DAT_140ec08a0 != (char *)0x0) {
      pcVar11 = DAT_140ec08a0;
    }
    lVar19 = 0x28a;
    if (*pcVar11 != '\0') {
      lVar19 = 0x262;
    }
    uVar5 = FUN_14042e350(local_488);
    uVar5 = FUN_140025010(&local_468,uVar5,&DAT_1406791a0 + lVar19);
    FUN_14034fd20(param_3,2,2,uVar5);
    FUN_14001b890(&local_468);
    FUN_14001b890(local_488);
    local_488[0] = 0;
    local_488[1] = 0;
    local_488[2] = 0;
    local_488[3] = 0;
    lVar19 = -1;
    do {
      lVar19 = lVar19 + 1;
    } while (*(short *)(DAT_1407f1c44 + lVar19 * 2) != 0);
    FUN_14001f2d0(local_488);
    uVar5 = FUN_14042e350(local_3f8,*(float *)(lVar1 + 0x11f8) * 5.972365e+24);
    FUN_140025010(local_d8,uVar5,&DAT_140687e30);
    FUN_140023d30(&local_468);
    FUN_14034fd20(param_3,1,4,&local_468);
    FUN_14001b890(&local_468);
    FUN_14001b890(local_d8);
    FUN_14001b890(local_3f8);
    if (7 < (ulonglong)local_488[3]) {
      FUN_14001b830(local_488,local_488[0]);
    }
    uVar5 = FUN_14042a920(local_3f8,*(undefined4 *)(lVar1 + 0x11f8));
    FUN_14034fd20(param_3,2,4,uVar5);
    FUN_14001b890(local_3f8);
    uVar24 = FUN_1404dc730(lVar1);
    uVar5 = FUN_14042b060(local_3f8,uVar24);
    FUN_14034fd20(param_3,1,5,uVar5);
    FUN_14001b890(local_3f8);
    uVar5 = FUN_140433390(local_3f8);
    FUN_14034fd20(param_3,1,3,uVar5);
    plVar18 = local_3f8;
  }
  FUN_14001b890(plVar18);
  if (*(int *)(lVar1 + 0x20) == 3) {
    if (*(float *)(lVar1 + 0x15fc) <= 0.0) {
      if (!bVar2) goto LAB_1403aced0;
    }
    else if (!bVar2) {
      if (*(longlong *)(param_2 + 0x98) != 0) {
        FUN_140440340(local_428,&DAT_1419d46d0,*(longlong *)(param_2 + 0x98) + 0x58);
      }
      puVar8 = &DAT_140ec0658;
      if (DAT_140ec0650 != (undefined4 *)0x0) {
        puVar8 = DAT_140ec0650;
      }
      uVar5 = FUN_14042a2f0(local_3f8,*(undefined4 *)(lVar1 + 0x1248),*puVar8);
      FUN_14034fd20(param_3,1,7,uVar5);
      plVar18 = local_3f8;
      goto LAB_1403acecb;
    }
    puVar8 = &DAT_140ec0658;
    if (DAT_140ec0650 != (undefined4 *)0x0) {
      puVar8 = DAT_140ec0650;
    }
    uVar5 = FUN_14042c660(local_3f8,
                          SUB84(1.2269853e+23 /
                                ((double)*(float *)(lVar1 + 0x11f8) * 5.972365131085893e+24),0),
                          *puVar8);
    FUN_14034fd20(param_3,1,7,uVar5);
    plVar18 = local_3f8;
LAB_1403acecb:
    FUN_14001b890(plVar18);
  }
  else if (3 < *(int *)(lVar1 + 0x20)) {
    fVar25 = (float)FUN_140514120(lVar20,lVar1,PTR_DAT_14075eba8 + 0x1750);
    if ((0.5 < fVar25) || (fVar25 <= 0.0)) {
      uVar5 = FUN_14042e350(local_448,fVar25);
      FUN_14034fd20(param_3,1,6,uVar5);
    }
    else {
      FUN_14042e350(local_448,1.0 / fVar25);
      uVar5 = FUN_14042e350(local_488,fVar25);
      FUN_140025010(local_d8,uVar5,L" (1/");
      FUN_140023d30(&local_468);
      uVar5 = FUN_140025010(local_3f8,&local_468,&DAT_14068d198);
      FUN_14034fd20(param_3,1,6,uVar5);
      FUN_14001b890(local_3f8);
      FUN_14001b890(&local_468);
      FUN_14001b890(local_d8);
      FUN_14001b890(local_488);
    }
    FUN_14001b890(local_448);
    puVar8 = &DAT_140ec0528;
    if (DAT_140ec0520 != (undefined4 *)0x0) {
      puVar8 = DAT_140ec0520;
    }
    uVar5 = FUN_14042a2f0(local_448,*(undefined4 *)(lVar1 + 0x124c),*puVar8);
    FUN_14034fd20(param_3,1,7,uVar5);
    FUN_14001b890(local_448);
    uVar24 = FUN_1404da280(lVar1);
    uVar5 = FUN_140435270(local_448,uVar24,4,3);
    FUN_14034fd20(param_3,1,8,uVar5);
    FUN_14001b890(local_448);
    uVar5 = FUN_140433390(local_448,*(undefined4 *)(lVar1 + 0x11d0));
    FUN_14034fd20(param_3,1,9,uVar5);
    FUN_14001b890(local_448);
    uVar5 = FUN_140433390(local_448,*(undefined4 *)(lVar1 + 0x11d4));
    FUN_14034fd20(param_3,2,9,uVar5);
    FUN_14001b890(local_448);
    fVar25 = (float)FUN_1405eca10(*(float *)(lVar1 + 0x1218) /
                                  (*(float *)(lVar1 + 0x11f8) * 5e-12 * 5.972365e+24),0x3e800000);
    FUN_14042e350(local_428,*(undefined4 *)(lVar1 + 0x121c));
    uVar5 = DAT_1407f1c54;
    uVar7 = FUN_14042e350(local_3d8,*(undefined4 *)(lVar1 + 0x1218));
    uVar7 = FUN_140025010(local_f8,uVar7,&DAT_140687e30);
    uVar5 = FUN_140025010(local_488,uVar7,uVar5);
    FUN_140025010(local_d8,uVar5,&DAT_1406b8088);
    FUN_140023d30(&local_468);
    uVar5 = FUN_140025010(local_3f8,&local_468,&DAT_1406b8b84);
    uVar5 = FUN_140025010(local_448,uVar5,&DAT_1406792cc);
    FUN_14034fd20(param_3,1,0x12,uVar5);
    FUN_14001b890(local_448);
    FUN_14001b890(local_3f8);
    FUN_14001b890(&local_468);
    FUN_14001b890(local_d8);
    FUN_14001b890(local_488);
    FUN_14001b890(local_f8);
    FUN_14001b890(local_3d8);
    FUN_14001b890(local_428);
    puVar8 = &DAT_140ec0528;
    if (DAT_140ec0520 != (undefined4 *)0x0) {
      puVar8 = DAT_140ec0520;
    }
    FUN_14042cc90(local_488,fVar25 * 32.0,*puVar8);
    uVar7 = DAT_1407f1c54;
    uVar5 = DAT_1407f1a74;
    uVar6 = FUN_14042e350(local_d8);
    uVar6 = FUN_140025010(local_3f8,uVar6,&DAT_140687e30);
    uVar7 = FUN_140025010(local_448,uVar6,uVar7);
    uVar7 = FUN_140025010(local_f8,uVar7,&DAT_140685b6c);
    uVar5 = FUN_140025010(local_3d8,uVar7,uVar5);
    FUN_140025010(local_428,uVar5,&DAT_1406b8b90);
    FUN_140023d30(&local_468);
    FUN_14034fd20(param_3,2,0x12,&local_468);
    FUN_14001b890(&local_468);
    FUN_14001b890(local_428);
    FUN_14001b890(local_3d8);
    FUN_14001b890(local_f8);
    FUN_14001b890(local_448);
    FUN_14001b890(local_3f8);
    FUN_14001b890(local_d8);
    plVar18 = local_488;
    goto LAB_1403acecb;
  }
LAB_1403aced0:
  if (2 < *(int *)(lVar1 + 0x20)) {
    if (bVar2) {
      uVar5 = FUN_140433390(local_428);
      FUN_14034fd20(param_3,1,10,uVar5);
    }
    else {
      uVar24 = FUN_1404db0b0(lVar1 + 0x1624);
      FUN_1403411f0(param_3,1,10,uVar24);
      uVar5 = FUN_1404dc800(lVar1,local_428);
      FUN_14034fd20(param_3,2,10,uVar5);
    }
    FUN_14001b890(local_428);
    dVar26 = (double)FUN_140515cf0(lVar20,lVar1);
    if (dVar26 == 9.999999680285692e+37) {
      local_488[0] = 0;
      local_488[1] = 0;
      local_488[2] = 0;
      local_488[3] = 0;
      lVar19 = -1;
      do {
        lVar19 = lVar19 + 1;
      } while ((&DAT_140679330)[lVar19] != 0);
      FUN_14001f2d0(local_488,&DAT_140679330);
      FUN_14034fd20(param_3,1,0xb,local_488);
      if (7 < (ulonglong)local_488[3]) {
        FUN_14001b830(local_488,local_488[0]);
      }
    }
    else if (((dVar26 != -9.999999680285692e+37) &&
             (FUN_1403411f0(param_3,1,0xb,SUB84(dVar26,0)), 2.0 <= dVar26)) && (dVar26 < 30.0)) {
      FUN_1403413d0(param_3,2,0xb,SUB84(dVar26 * 24.0,0));
    }
    dVar26 = (double)FUN_140513ff0(lVar20,lVar1,PTR_DAT_14075eba8 + 0x1750);
    if (ABS(dVar26) <= 1e-05 && ABS(dVar26) != 1e-05) {
      dVar26 = 0.0;
    }
    FUN_1403415b0(param_3,1,0xc,SUB84(dVar26 * 57.29577951308232,0));
    dVar27 = (double)FUN_140515e50(lVar20,lVar1,PTR_DAT_14075eba8 + 0x1750);
    dVar26 = 0.0;
    if (1e-05 < ABS(dVar27) || ABS(dVar27) == 1e-05) {
      dVar26 = dVar27;
    }
    FUN_1403415b0(param_3,2,0xc,SUB84(dVar26 * 57.29577951308232,0));
  }
  if (*(int *)(lVar1 + 0x20) < 3) {
LAB_1403ad17e:
    if ((!bVar2) && (!bVar3)) goto LAB_1403ad1e2;
  }
  else {
    if ((lVar20 != 0) && (*(float *)(lVar1 + 0x1618) != -1e+38)) {
      uVar5 = FUN_14042a1f0(local_428);
      FUN_14034fd20(param_3,1,0x11,uVar5);
      FUN_14001b890(local_428);
    }
    if (*(int *)(lVar1 + 0x20) == 3) {
      if ((!bVar2) && (!bVar3)) {
        FUN_1401dd7e0(lVar1 + 0x15fc);
        uVar5 = FUN_14042a1f0(local_428);
        FUN_14001cba0(&local_3b8,uVar5);
        FUN_14001b890(local_428);
        goto LAB_1403ad1e2;
      }
    }
    else if (*(int *)(lVar1 + 0x20) < 4) goto LAB_1403ad17e;
  }
  local_488[0] = 0;
  local_488[1] = 0;
  local_488[2] = 0;
  local_488[3] = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while ((&DAT_140679330)[lVar20] != 0);
  FUN_14001f2d0(local_488,&DAT_140679330);
  FUN_14001cba0(&local_3b8,local_488);
  if (7 < (ulonglong)local_488[3]) {
    FUN_14001b830(local_488,local_488[0]);
  }
LAB_1403ad1e2:
  iVar4 = FUN_140353890(param_3,2,0x11);
  if ((iVar4 != -1) &&
     (plVar18 = (longlong *)((longlong)iVar4 * 0x5d8 + param_3[0x4a]), plVar18 != (longlong *)0x0))
  {
    pppppppuVar16 = (undefined8 *******)(plVar18 + 0x4e);
    if ((undefined8 ********)pppppppuVar16 != &local_3b8) {
      pppppppuVar14 = &local_3b8;
      if (7 < local_3a0) {
        pppppppuVar14 = local_3b8;
      }
      FUN_140018ff0(pppppppuVar16,pppppppuVar14,local_3a8);
    }
    if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar16) {
      if (7 < (ulonglong)plVar18[0x51]) {
        pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
      }
      FUN_140018ff0(plVar18 + 0x4a,pppppppuVar16,plVar18[0x50]);
    }
    (**(code **)(*plVar18 + 0x98))(plVar18);
  }
  if (bVar2) {
    local_258 = (undefined8 *******)0x0;
    uStack_250 = 0;
    local_248 = 0;
    local_240 = 0;
    lVar20 = -1;
    do {
      lVar20 = lVar20 + 1;
    } while ((&DAT_140679330)[lVar20] != 0);
    FUN_14001f2d0(&local_258,&DAT_140679330);
    iVar4 = FUN_140353890(param_3,1,0xd);
    if ((iVar4 != -1) &&
       (plVar18 = (longlong *)((longlong)iVar4 * 0x5d8 + param_3[0x4a]), plVar18 != (longlong *)0x0)
       ) {
      pppppppuVar16 = (undefined8 *******)(plVar18 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_258) {
        pppppppuVar14 = &local_258;
        if (7 < local_240) {
          pppppppuVar14 = local_258;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar14,local_248);
      }
      if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar18[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar18 + 0x4a,pppppppuVar16,plVar18[0x50]);
      }
      (**(code **)(*plVar18 + 0x98))(plVar18);
    }
    if (7 < local_240) {
      FUN_14001b830(&local_258,local_258);
    }
    local_488[0] = 0;
    local_488[1] = 0;
    local_488[2] = 0;
    local_488[3] = 0;
    lVar20 = -1;
    do {
      lVar20 = lVar20 + 1;
    } while ((&DAT_140679330)[lVar20] != 0);
    FUN_14001f2d0(local_488,&DAT_140679330);
    iVar4 = FUN_140353890(param_3,1,0xe);
    if ((iVar4 != -1) && (lVar20 = (longlong)iVar4 * 0x5d8 + param_3[0x4a], lVar20 != 0)) {
      FUN_140353650(lVar20,local_488);
    }
    if (7 < (ulonglong)local_488[3]) {
      FUN_14001b830(local_488,local_488[0]);
    }
    local_488[0] = 0;
    local_488[1] = 0;
    local_488[2] = 0;
    local_488[3] = 0;
    lVar20 = -1;
    do {
      lVar20 = lVar20 + 1;
    } while ((&DAT_140679330)[lVar20] != 0);
    FUN_14001f2d0(local_488,&DAT_140679330);
    iVar4 = FUN_140353890(param_3,1,0xf);
    if ((iVar4 != -1) && (lVar20 = (longlong)iVar4 * 0x5d8 + param_3[0x4a], lVar20 != 0)) {
      FUN_140353650(lVar20,local_488);
    }
    if (7 < (ulonglong)local_488[3]) {
      FUN_14001b830(local_488,local_488[0]);
    }
    FUN_1404329f0(&local_468,L"%4.2f %s",0x3e44dd35a228d30e);
    FUN_14034fd20(param_3,2,0x10,&local_468);
    FUN_14001b890(&local_468);
  }
  else if (2 < *(int *)(lVar1 + 0x20)) {
    fVar25 = (float)FUN_1404dc6d0(lVar1);
    fVar23 = *(float *)(lVar1 + 0x11f8) / ((fVar25 / 6371.0) * (fVar25 / 6371.0));
    fVar22 = (float)FUN_1404dcbf0();
    uVar5 = DAT_1407f1b54;
    fVar25 = *(float *)(lVar1 + 0x1d70);
    if (fVar25 == -1e+38) {
      fVar25 = *(float *)(lVar1 + 0x1110);
    }
    fVar28 = (float)(6.283185307179586 / (*(double *)(lVar1 + 0x164c) * 86400.0));
    fVar25 = *(float *)(lVar1 + 0x11f8) / ((fVar25 / 6378.14) * (fVar25 / 6378.14)) -
             (fVar28 * fVar28 * fVar25 * 1000.0) / 9.80665;
    uVar7 = FUN_14042e350(local_448,fVar25 * 9.80665);
    uVar7 = FUN_140025010(local_f8,uVar7,&DAT_140687e30);
    uVar5 = FUN_140025010(local_3d8,uVar7,uVar5);
    uVar5 = FUN_140025010(local_428,uVar5,&DAT_1406b8ba0);
    FUN_14034fd20(param_3,1,0xd,uVar5);
    FUN_14001b890(local_428);
    FUN_14001b890(local_3d8);
    FUN_14001b890(local_f8);
    FUN_14001b890(local_448);
    uVar5 = DAT_1407f1b54;
    uVar7 = FUN_14042e350(local_448,fVar22 * 9.80665);
    uVar7 = FUN_140025010(local_f8,uVar7,&DAT_140687e30);
    uVar5 = FUN_140025010(local_3d8,uVar7,uVar5);
    uVar5 = FUN_140025010(local_428,uVar5,&DAT_1406b8ba0);
    FUN_14034fd20(param_3,1,0xe,uVar5);
    FUN_14001b890(local_428);
    FUN_14001b890(local_3d8);
    FUN_14001b890(local_f8);
    FUN_14001b890(local_448);
    uVar5 = DAT_1407f1b54;
    uVar7 = FUN_14042e350(local_448,fVar23 * 9.80665);
    uVar7 = FUN_140025010(local_f8,uVar7,&DAT_140687e30);
    uVar5 = FUN_140025010(local_3d8,uVar7,uVar5);
    uVar5 = FUN_140025010(local_428,uVar5,&DAT_1406b8ba0);
    FUN_14034fd20(param_3,1,0xf,uVar5);
    FUN_14001b890(local_428);
    FUN_14001b890(local_3d8);
    FUN_14001b890(local_f8);
    FUN_14001b890(local_448);
    uVar5 = FUN_14042e350(local_3d8,fVar25);
    uVar5 = FUN_140025010(local_428,uVar5,&DAT_1406b86e4);
    FUN_14034fd20(param_3,2,0xd,uVar5);
    FUN_14001b890(local_428);
    FUN_14001b890(local_3d8);
    uVar5 = FUN_14042e350(local_3d8,fVar22);
    uVar5 = FUN_140025010(local_428,uVar5,&DAT_1406b86e4);
    FUN_14034fd20(param_3,2,0xe,uVar5);
    FUN_14001b890(local_428);
    FUN_14001b890(local_3d8);
    uVar5 = FUN_14042e350(local_3d8,fVar23);
    uVar5 = FUN_140025010(local_428,uVar5,&DAT_1406b86e4);
    FUN_14034fd20(param_3,2,0xf,uVar5);
    FUN_14001b890(local_428);
    FUN_14001b890(local_3d8);
    fVar25 = *(float *)(lVar1 + 0x1d70);
    fVar22 = (float)FUN_1404df860(lVar1);
    fVar25 = fVar22 * fVar25 * 1000.0;
    if (fVar25 < 0.0) {
      fVar25 = (float)FUN_1405eeca0(fVar25);
    }
    else {
      fVar25 = SQRT(fVar25);
    }
    FUN_1404329f0(&local_468,L"%4.2f %s",(double)(fVar25 * 0.001) * 3.240779289444365e-14);
    FUN_14034fd20(param_3,1,0x10,&local_468);
    FUN_14001b890(&local_468);
    fVar25 = (float)FUN_1404dce20(lVar1);
    FUN_1404329f0(&local_468,L"%4.2f %s",(double)fVar25 * 3.240779289444365e-14);
    FUN_14034fd20(param_3,2,0x10,&local_468);
    FUN_14001b890(&local_468);
  }
  local_488[0] = 0;
  local_488[1] = 0;
  local_488[2] = 0;
  local_488[3] = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f09ec + lVar20 * 2) != 0);
  FUN_14001f2d0(local_488);
  uVar5 = FUN_140025010(local_428,local_488,&DAT_1406b8ba8);
  FUN_14034fd20(param_3,0,0x14,uVar5);
  FUN_14001b890(local_428);
  FUN_14001b890(local_488);
  FUN_14042a920(local_428,*(undefined4 *)(lVar1 + 0x11f8));
  FUN_14034fd20(param_3,2,0x14);
  FUN_14001b890(local_428);
  iVar4 = 0;
  lVar20 = 0;
  do {
    uVar12 = iVar4 + 0x15;
    if (iVar4 < 0) {
      iVar13 = 0;
    }
    else {
      iVar13 = iVar4;
      if (5 < iVar4) {
        iVar13 = 5;
      }
    }
    local_138 = (undefined8 *******)0x0;
    uStack_130 = 0;
    local_128 = 0;
    local_120 = 0;
    lVar19 = -1;
    do {
      lVar19 = lVar19 + 1;
    } while (*(short *)(*(longlong *)(&DAT_1407f0a14 + (longlong)iVar13 * 8) + lVar19 * 2) != 0);
    FUN_14001f2d0(&local_138);
    if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
      iVar13 = *(int *)((longlong)param_3 + 0x294);
      uVar9 = iVar13 * uVar12;
LAB_1403ada5a:
      if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar13 * (int)param_3[0x52]))) &&
         (plVar18 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
         plVar18 != (longlong *)0x0)) {
        pppppppuVar16 = (undefined8 *******)(plVar18 + 0x4e);
        if ((undefined8 ********)pppppppuVar16 != &local_138) {
          pppppppuVar14 = &local_138;
          if (7 < local_120) {
            pppppppuVar14 = local_138;
          }
          FUN_140018ff0(pppppppuVar16,pppppppuVar14);
        }
        if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar16) {
          if (7 < (ulonglong)plVar18[0x51]) {
            pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
          }
          FUN_140018ff0(plVar18 + 0x4a,pppppppuVar16);
        }
        (**(code **)(*plVar18 + 0x98))(plVar18);
      }
    }
    else if ((-1 < (int)uVar12) && (uVar12 <= *(uint *)(param_3 + 0x52))) {
      iVar13 = *(int *)((longlong)param_3 + 0x294);
      uVar9 = iVar13 * *(int *)(param_3[0x4b] + 0x54 + lVar20 * 4);
      goto LAB_1403ada5a;
    }
    if (7 < local_120) {
      if ((0xfff < local_120 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    fVar25 = *(float *)(lVar1 + 0x1468 + lVar20 * 4);
    if (fVar25 == 0.0) {
      if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
        iVar13 = *(int *)((longlong)param_3 + 0x294);
        iVar10 = iVar13 * uVar12;
LAB_1403adb9d:
        if (((-1 < (int)(iVar10 + 1U)) && (iVar10 + 1U < (uint)(iVar13 * (int)param_3[0x52]))) &&
           (plVar18 = (longlong *)(((longlong)iVar10 + 1) * 0x5d8 + param_3[0x4a]),
           plVar18 != (longlong *)0x0)) {
          plVar17 = plVar18 + 0x4e;
          if ((undefined8 **)plVar17 != &DAT_140ec0aa8) {
            puVar15 = &DAT_140ec0aa8;
            if (7 < DAT_140ec0ac0) {
              puVar15 = DAT_140ec0aa8;
            }
            FUN_140018ff0(plVar17,puVar15);
          }
          if (plVar18 + 0x4a != plVar17) {
            if (7 < (ulonglong)plVar18[0x51]) {
              plVar17 = (longlong *)*plVar17;
            }
            FUN_140018ff0(plVar18 + 0x4a,plVar17);
          }
          (**(code **)(*plVar18 + 0x98))(plVar18);
        }
      }
      else if ((-1 < (int)uVar12) && (uVar12 <= *(uint *)(param_3 + 0x52))) {
        iVar13 = *(int *)((longlong)param_3 + 0x294);
        iVar10 = iVar13 * *(int *)(param_3[0x4b] + 0x54 + lVar20 * 4);
        goto LAB_1403adb9d;
      }
      if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
        iVar13 = *(int *)((longlong)param_3 + 0x294);
        iVar10 = iVar13 * uVar12;
      }
      else {
        if (((int)uVar12 < 0) || (*(uint *)(param_3 + 0x52) < uVar12)) goto LAB_1403add11;
        iVar13 = *(int *)((longlong)param_3 + 0x294);
        iVar10 = iVar13 * *(int *)(param_3[0x4b] + 0x54 + lVar20 * 4);
      }
      if (((-1 < (int)(iVar10 + 2U)) && (iVar10 + 2U < (uint)(iVar13 * (int)param_3[0x52]))) &&
         (plVar18 = (longlong *)(((longlong)iVar10 + 2) * 0x5d8 + param_3[0x4a]),
         plVar18 != (longlong *)0x0)) {
        plVar17 = plVar18 + 0x4e;
        if ((undefined8 **)plVar17 != &DAT_140ec0aa8) {
          puVar15 = &DAT_140ec0aa8;
          if (7 < DAT_140ec0ac0) {
            puVar15 = DAT_140ec0aa8;
          }
          FUN_140018ff0(plVar17,puVar15);
        }
        if (plVar18 + 0x4a != plVar17) {
          if (7 < (ulonglong)plVar18[0x51]) {
            plVar17 = (longlong *)*plVar17;
          }
          FUN_140018ff0(plVar18 + 0x4a,plVar17);
        }
        (**(code **)(*plVar18 + 0x98))(plVar18);
      }
    }
    else {
      if (fVar25 * 100.0 < 0.1) {
        FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*g",0);
        lVar19 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
        FUN_140428580(lVar19);
        local_488[0] = 0;
        local_488[1] = 0;
        local_488[2] = 0;
        local_488[3] = 0;
        lVar21 = -1;
        do {
          lVar21 = lVar21 + 1;
        } while (*(short *)(lVar19 + lVar21 * 2) != 0);
        FUN_14001f2d0(local_488,lVar19);
        puVar8 = (undefined4 *)FUN_1400225a0(local_488,L" ppm");
        local_468._0_4_ = *puVar8;
        local_468._4_4_ = puVar8[1];
        uStack_460 = puVar8[2];
        uStack_45c = puVar8[3];
        local_458 = puVar8[4];
        uStack_454 = puVar8[5];
        uStack_450 = puVar8[6];
        uStack_44c = puVar8[7];
        *(undefined8 *)(puVar8 + 4) = 0;
        *(undefined8 *)(puVar8 + 6) = 7;
        *(undefined2 *)puVar8 = 0;
        if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
          iVar13 = *(int *)((longlong)param_3 + 0x294);
          iVar10 = iVar13 * uVar12;
LAB_1403ae04b:
          uVar9 = iVar10 + 1;
          if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar13 * (int)param_3[0x52]))) &&
             (lVar19 = (longlong)(int)uVar9 * 0x5d8 + param_3[0x4a], lVar19 != 0)) {
            FUN_140353650(lVar19,&local_468);
          }
        }
        else if ((-1 < (int)uVar12) && (uVar12 <= *(uint *)(param_3 + 0x52))) {
          iVar13 = *(int *)((longlong)param_3 + 0x294);
          iVar10 = iVar13 * *(int *)(param_3[0x4b] + 0x54 + lVar20 * 4);
          goto LAB_1403ae04b;
        }
        if (7 < CONCAT44(uStack_44c,uStack_450)) {
          if ((0xfff < CONCAT44(uStack_44c,uStack_450) * 2 + 2) &&
             (0x1f < (CONCAT44(local_468._4_4_,(undefined4)local_468) -
                     *(longlong *)(CONCAT44(local_468._4_4_,(undefined4)local_468) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < (ulonglong)local_488[3]) {
          if ((0xfff < local_488[3] * 2 + 2U) &&
             (0x1f < (local_488[0] - *(longlong *)(local_488[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          goto LAB_1403ae0fa;
        }
      }
      else {
        FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%*.*g",0);
        lVar19 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
        FUN_140428580(lVar19);
        local_488[0] = 0;
        local_488[1] = 0;
        local_488[2] = 0;
        local_488[3] = 0;
        lVar21 = -1;
        do {
          lVar21 = lVar21 + 1;
        } while (*(short *)(lVar19 + lVar21 * 2) != 0);
        FUN_14001f2d0(local_488,lVar19);
        puVar8 = (undefined4 *)FUN_1400225a0(local_488,&DAT_1406b8bac);
        local_468._0_4_ = *puVar8;
        local_468._4_4_ = puVar8[1];
        uStack_460 = puVar8[2];
        uStack_45c = puVar8[3];
        local_458 = puVar8[4];
        uStack_454 = puVar8[5];
        uStack_450 = puVar8[6];
        uStack_44c = puVar8[7];
        *(undefined8 *)(puVar8 + 4) = 0;
        *(undefined8 *)(puVar8 + 6) = 7;
        *(undefined2 *)puVar8 = 0;
        if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
          iVar13 = *(int *)((longlong)param_3 + 0x294);
          iVar10 = iVar13 * uVar12;
LAB_1403adebb:
          uVar9 = iVar10 + 1;
          if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar13 * (int)param_3[0x52]))) &&
             (lVar19 = (longlong)(int)uVar9 * 0x5d8 + param_3[0x4a], lVar19 != 0)) {
            FUN_140353650(lVar19,&local_468);
          }
        }
        else if ((-1 < (int)uVar12) && (uVar12 <= *(uint *)(param_3 + 0x52))) {
          iVar13 = *(int *)((longlong)param_3 + 0x294);
          iVar10 = iVar13 * *(int *)(param_3[0x4b] + 0x54 + lVar20 * 4);
          goto LAB_1403adebb;
        }
        if (7 < CONCAT44(uStack_44c,uStack_450)) {
          if ((0xfff < CONCAT44(uStack_44c,uStack_450) * 2 + 2) &&
             (0x1f < (CONCAT44(local_468._4_4_,(undefined4)local_468) -
                     *(longlong *)(CONCAT44(local_468._4_4_,(undefined4)local_468) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < (ulonglong)local_488[3]) {
          if ((0xfff < local_488[3] * 2 + 2U) &&
             (0x1f < (local_488[0] - *(longlong *)(local_488[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
LAB_1403ae0fa:
          thunk_FUN_14014aa00();
        }
      }
      uVar5 = FUN_14042a920(&local_468,
                            *(float *)(lVar1 + 0x1468 + lVar20 * 4) * *(float *)(lVar1 + 0x11f8));
      if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
        iVar13 = *(int *)((longlong)param_3 + 0x294);
        iVar10 = iVar13 * uVar12;
LAB_1403ae159:
        uVar12 = iVar10 + 2;
        if (((-1 < (int)uVar12) && (uVar12 < (uint)(iVar13 * (int)param_3[0x52]))) &&
           (lVar19 = (longlong)(int)uVar12 * 0x5d8 + param_3[0x4a], lVar19 != 0)) {
          FUN_140353650(lVar19,uVar5);
        }
      }
      else if ((-1 < (int)uVar12) && (uVar12 <= *(uint *)(param_3 + 0x52))) {
        iVar13 = *(int *)((longlong)param_3 + 0x294);
        iVar10 = iVar13 * *(int *)(param_3[0x4b] + 0x54 + lVar20 * 4);
        goto LAB_1403ae159;
      }
      if (7 < CONCAT44(uStack_44c,uStack_450)) {
        if ((0xfff < CONCAT44(uStack_44c,uStack_450) * 2 + 2) &&
           (0x1f < (CONCAT44(local_468._4_4_,(undefined4)local_468) -
                   *(longlong *)(CONCAT44(local_468._4_4_,(undefined4)local_468) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
LAB_1403add11:
    iVar4 = iVar4 + 1;
    lVar20 = lVar20 + 1;
    if (5 < iVar4) {
      *(undefined8 *)((longlong)param_3 + 0x2cc) = 0xffffffffffffffff;
      (**(code **)(*param_3 + 0x98))(param_3);
      if (7 < local_3a0) {
        if ((0xfff < local_3a0 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_3b8 + (-8 - (longlong)local_3b8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      return;
    }
  } while( true );
}



/* 1403ae280  FUN_1403ae280  size=12435 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001403b0bdf) */
/* [analysis] engine; 12435 bytes, 2760 instrs, 350 branches; api: FUN_14014aa00; text: "[Fe/H] = "
   "C/O = " "%4.2f %s"; callers: 1, callees: 52 */

void FUN_1403ae280(longlong param_1,longlong param_2,longlong *param_3)

{
  int iVar1;
  double dVar2;
  double dVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  int iVar7;
  undefined8 uVar8;
  longlong lVar9;
  undefined8 uVar10;
  ulonglong *puVar11;
  undefined8 *puVar12;
  uint uVar13;
  uint uVar14;
  longlong ****pppplVar15;
  undefined8 ****ppppuVar16;
  undefined4 *puVar17;
  longlong ****pppplVar18;
  undefined8 ****ppppuVar19;
  longlong lVar20;
  longlong lVar21;
  longlong lVar22;
  longlong *plVar23;
  bool bVar24;
  bool bVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  float fVar29;
  float fVar30;
  float fVar31;
  ulonglong uVar32;
  ulonglong uVar33;
  undefined1 auStackY_4e8 [32];
  double local_498;
  double local_490;
  longlong local_488;
  undefined8 local_478;
  undefined8 uStack_470;
  longlong local_468;
  ulonglong uStack_460;
  undefined8 local_458 [6];
  ulonglong local_428;
  ulonglong uStack_420;
  ulonglong local_418;
  undefined8 uStack_410;
  undefined8 ****local_408;
  undefined8 uStack_400;
  undefined8 local_3f8;
  ulonglong local_3f0;
  longlong ****local_3e8;
  undefined8 uStack_3e0;
  undefined8 local_3d8;
  ulonglong local_3d0;
  undefined8 ****local_3c8;
  undefined8 uStack_3c0;
  undefined8 local_3b8;
  ulonglong local_3b0;
  undefined8 ****local_3a8;
  undefined8 uStack_3a0;
  undefined8 local_398;
  ulonglong local_390;
  undefined8 ****local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  ulonglong local_370;
  undefined8 ****local_368;
  undefined8 uStack_360;
  undefined8 local_358;
  ulonglong local_350;
  undefined8 ****local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  ulonglong local_330;
  undefined8 ****local_328;
  undefined8 uStack_320;
  undefined8 local_318;
  ulonglong local_310;
  undefined8 ****local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  ulonglong local_2f0;
  undefined8 ****local_2e8;
  undefined8 uStack_2e0;
  undefined8 local_2d8;
  ulonglong local_2d0;
  undefined8 ****local_2c8;
  undefined8 uStack_2c0;
  undefined8 local_2b8;
  ulonglong local_2b0;
  undefined8 ****local_2a8;
  undefined8 uStack_2a0;
  undefined8 local_298;
  ulonglong local_290;
  undefined8 ****local_288;
  undefined8 uStack_280;
  undefined8 local_278;
  ulonglong local_270;
  undefined8 ****local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  ulonglong local_250;
  undefined8 ****local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  ulonglong local_230;
  undefined8 ****local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  ulonglong local_210;
  undefined8 ****local_208;
  undefined8 uStack_200;
  undefined8 local_1f8;
  ulonglong local_1f0;
  undefined8 ****local_1e8;
  undefined8 uStack_1e0;
  undefined8 local_1d8;
  ulonglong local_1d0;
  undefined8 ****local_1c8;
  undefined8 uStack_1c0;
  undefined8 local_1b8;
  ulonglong local_1b0;
  undefined8 ****local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  ulonglong local_190;
  undefined8 ****local_188;
  undefined8 uStack_180;
  undefined8 local_178;
  ulonglong local_170;
  undefined8 ****local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  ulonglong local_150;
  undefined8 ****local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  ulonglong local_130;
  undefined1 local_128 [112];
  ulonglong local_b8;
  
  local_b8 = DAT_140759980 ^ (ulonglong)auStackY_4e8;
  FUN_14034f3d0(param_3,0x15,3);
  *(float *)((longlong)param_3 + 0x1bc) =
       (float)*(uint *)(param_3 + 0x52) * *(float *)(param_1 + 0x24);
  local_168 = (undefined8 ****)0x0;
  uStack_160 = 0;
  local_158 = 0;
  local_150 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f06dc + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_168);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar13 = 0;
LAB_1403ae382:
    if ((uVar13 < (uint)(*(int *)((longlong)param_3 + 0x294) * (int)param_3[0x52])) &&
       (plVar23 = (longlong *)((ulonglong)uVar13 * 0x5d8 + param_3[0x4a]),
       plVar23 != (longlong *)0x0)) {
      ppppuVar19 = (undefined8 ****)(plVar23 + 0x4e);
      if ((undefined8 *****)ppppuVar19 != &local_168) {
        ppppuVar16 = &local_168;
        if (7 < local_150) {
          ppppuVar16 = local_168;
        }
        FUN_140018ff0(ppppuVar19,ppppuVar16);
      }
      if ((undefined8 ****)(plVar23 + 0x4a) != ppppuVar19) {
        if (7 < (ulonglong)plVar23[0x51]) {
          ppppuVar19 = (undefined8 ****)*ppppuVar19;
        }
        FUN_140018ff0(plVar23 + 0x4a,ppppuVar19);
      }
      (**(code **)(*plVar23 + 0x98))(plVar23);
    }
  }
  else {
    uVar13 = *(int *)param_3[0x4b] * *(int *)((longlong)param_3 + 0x294);
    if (-1 < (int)uVar13) goto LAB_1403ae382;
  }
  if (7 < local_150) {
    if ((0xfff < local_150 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_168 + (-8 - (longlong)local_168[-1]))))
    goto LAB_1403b12ff;
    thunk_FUN_14014aa00();
  }
  local_288 = (undefined8 ****)0x0;
  uStack_280 = 0;
  local_278 = 0;
  local_270 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f086c + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_288);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar13 = *(uint *)((longlong)param_3 + 0x294);
    uVar14 = uVar13;
LAB_1403ae4cb:
    if (((-1 < (int)uVar14) && (uVar14 < uVar13 * (int)param_3[0x52])) &&
       (plVar23 = (longlong *)((longlong)(int)uVar14 * 0x5d8 + param_3[0x4a]),
       plVar23 != (longlong *)0x0)) {
      ppppuVar19 = (undefined8 ****)(plVar23 + 0x4e);
      if ((undefined8 *****)ppppuVar19 != &local_288) {
        ppppuVar16 = &local_288;
        if (7 < local_270) {
          ppppuVar16 = local_288;
        }
        FUN_140018ff0(ppppuVar19,ppppuVar16);
      }
      if ((undefined8 ****)(plVar23 + 0x4a) != ppppuVar19) {
        if (7 < (ulonglong)plVar23[0x51]) {
          ppppuVar19 = (undefined8 ****)*ppppuVar19;
        }
        FUN_140018ff0(plVar23 + 0x4a,ppppuVar19);
      }
      (**(code **)(*plVar23 + 0x98))(plVar23);
    }
  }
  else if ((int)param_3[0x52] != 0) {
    uVar13 = *(uint *)((longlong)param_3 + 0x294);
    uVar14 = uVar13 * *(int *)(param_3[0x4b] + 4);
    goto LAB_1403ae4cb;
  }
  if (7 < local_270) {
    if ((0xfff < local_270 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_288 + (-8 - (longlong)local_288[-1]))))
    goto LAB_1403b12ff;
    thunk_FUN_14014aa00();
  }
  local_268 = (undefined8 ****)0x0;
  uStack_260 = 0;
  local_258 = 0;
  local_250 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f0864 + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_268);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar13 = iVar6 * 2;
LAB_1403ae61c:
    if (((-1 < (int)uVar13) && (uVar13 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar23 = (longlong *)((longlong)(int)uVar13 * 0x5d8 + param_3[0x4a]),
       plVar23 != (longlong *)0x0)) {
      ppppuVar19 = (undefined8 ****)(plVar23 + 0x4e);
      if ((undefined8 *****)ppppuVar19 != &local_268) {
        ppppuVar16 = &local_268;
        if (7 < local_250) {
          ppppuVar16 = local_268;
        }
        FUN_140018ff0(ppppuVar19,ppppuVar16);
      }
      if ((undefined8 ****)(plVar23 + 0x4a) != ppppuVar19) {
        if (7 < (ulonglong)plVar23[0x51]) {
          ppppuVar19 = (undefined8 ****)*ppppuVar19;
        }
        FUN_140018ff0(plVar23 + 0x4a,ppppuVar19);
      }
      (**(code **)(*plVar23 + 0x98))(plVar23);
    }
  }
  else if (1 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar13 = iVar6 * *(int *)(param_3[0x4b] + 8);
    goto LAB_1403ae61c;
  }
  if (7 < local_250) {
    if ((0xfff < local_250 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_268 + (-8 - (longlong)local_268[-1]))))
    goto LAB_1403b12ff;
    thunk_FUN_14014aa00();
  }
  local_248 = (undefined8 ****)0x0;
  uStack_240 = 0;
  local_238 = 0;
  local_230 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f08b4 + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_248);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar13 = iVar6 * 3;
LAB_1403ae76c:
    if (((-1 < (int)uVar13) && (uVar13 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar23 = (longlong *)((longlong)(int)uVar13 * 0x5d8 + param_3[0x4a]),
       plVar23 != (longlong *)0x0)) {
      ppppuVar19 = (undefined8 ****)(plVar23 + 0x4e);
      if ((undefined8 *****)ppppuVar19 != &local_248) {
        ppppuVar16 = &local_248;
        if (7 < local_230) {
          ppppuVar16 = local_248;
        }
        FUN_140018ff0(ppppuVar19,ppppuVar16);
      }
      if ((undefined8 ****)(plVar23 + 0x4a) != ppppuVar19) {
        if (7 < (ulonglong)plVar23[0x51]) {
          ppppuVar19 = (undefined8 ****)*ppppuVar19;
        }
        FUN_140018ff0(plVar23 + 0x4a,ppppuVar19);
      }
      (**(code **)(*plVar23 + 0x98))(plVar23);
    }
  }
  else if (2 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar13 = iVar6 * *(int *)(param_3[0x4b] + 0xc);
    goto LAB_1403ae76c;
  }
  if (7 < local_230) {
    if ((0xfff < local_230 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_248 + (-8 - (longlong)local_248[-1]))))
    goto LAB_1403b12ff;
    thunk_FUN_14014aa00();
  }
  local_228 = (undefined8 ****)0x0;
  uStack_220 = 0;
  local_218 = 0;
  local_210 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f06f4 + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_228);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar13 = iVar6 * 4;
LAB_1403ae8c0:
    if (((-1 < (int)uVar13) && (uVar13 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar23 = (longlong *)((longlong)(int)uVar13 * 0x5d8 + param_3[0x4a]),
       plVar23 != (longlong *)0x0)) {
      ppppuVar19 = (undefined8 ****)(plVar23 + 0x4e);
      if ((undefined8 *****)ppppuVar19 != &local_228) {
        ppppuVar16 = &local_228;
        if (7 < local_210) {
          ppppuVar16 = local_228;
        }
        FUN_140018ff0(ppppuVar19,ppppuVar16);
      }
      if ((undefined8 ****)(plVar23 + 0x4a) != ppppuVar19) {
        if (7 < (ulonglong)plVar23[0x51]) {
          ppppuVar19 = (undefined8 ****)*ppppuVar19;
        }
        FUN_140018ff0(plVar23 + 0x4a,ppppuVar19);
      }
      (**(code **)(*plVar23 + 0x98))(plVar23);
    }
  }
  else if (3 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar13 = iVar6 * *(int *)(param_3[0x4b] + 0x10);
    goto LAB_1403ae8c0;
  }
  if (7 < local_210) {
    if ((0xfff < local_210 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_228 + (-8 - (longlong)local_228[-1]))))
    goto LAB_1403b12ff;
    thunk_FUN_14014aa00();
  }
  local_208 = (undefined8 ****)0x0;
  uStack_200 = 0;
  local_1f8 = 0;
  local_1f0 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f0704 + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_208);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar13 = iVar6 * 5;
LAB_1403aea0c:
    if (((-1 < (int)uVar13) && (uVar13 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar23 = (longlong *)((longlong)(int)uVar13 * 0x5d8 + param_3[0x4a]),
       plVar23 != (longlong *)0x0)) {
      ppppuVar19 = (undefined8 ****)(plVar23 + 0x4e);
      if ((undefined8 *****)ppppuVar19 != &local_208) {
        ppppuVar16 = &local_208;
        if (7 < local_1f0) {
          ppppuVar16 = local_208;
        }
        FUN_140018ff0(ppppuVar19,ppppuVar16);
      }
      if ((undefined8 ****)(plVar23 + 0x4a) != ppppuVar19) {
        if (7 < (ulonglong)plVar23[0x51]) {
          ppppuVar19 = (undefined8 ****)*ppppuVar19;
        }
        FUN_140018ff0(plVar23 + 0x4a,ppppuVar19);
      }
      (**(code **)(*plVar23 + 0x98))(plVar23);
    }
  }
  else if (4 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar13 = iVar6 * *(int *)(param_3[0x4b] + 0x14);
    goto LAB_1403aea0c;
  }
  if (7 < local_1f0) {
    if ((0xfff < local_1f0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_208 + (-8 - (longlong)local_208[-1]))))
    goto LAB_1403b12ff;
    thunk_FUN_14014aa00();
  }
  local_1e8 = (undefined8 ****)0x0;
  uStack_1e0 = 0;
  local_1d8 = 0;
  local_1d0 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f070c + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_1e8);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar13 = iVar6 * 6;
LAB_1403aeb5e:
    if (((-1 < (int)uVar13) && (uVar13 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar23 = (longlong *)((longlong)(int)uVar13 * 0x5d8 + param_3[0x4a]),
       plVar23 != (longlong *)0x0)) {
      ppppuVar19 = (undefined8 ****)(plVar23 + 0x4e);
      if ((undefined8 *****)ppppuVar19 != &local_1e8) {
        ppppuVar16 = &local_1e8;
        if (7 < local_1d0) {
          ppppuVar16 = local_1e8;
        }
        FUN_140018ff0(ppppuVar19,ppppuVar16);
      }
      if ((undefined8 ****)(plVar23 + 0x4a) != ppppuVar19) {
        if (7 < (ulonglong)plVar23[0x51]) {
          ppppuVar19 = (undefined8 ****)*ppppuVar19;
        }
        FUN_140018ff0(plVar23 + 0x4a,ppppuVar19);
      }
      (**(code **)(*plVar23 + 0x98))(plVar23);
    }
  }
  else if (5 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar13 = iVar6 * *(int *)(param_3[0x4b] + 0x18);
    goto LAB_1403aeb5e;
  }
  if (7 < local_1d0) {
    if ((0xfff < local_1d0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1e8 + (-8 - (longlong)local_1e8[-1]))))
    goto LAB_1403b12ff;
    thunk_FUN_14014aa00();
  }
  local_1c8 = (undefined8 ****)0x0;
  uStack_1c0 = 0;
  local_1b8 = 0;
  local_1b0 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f0724 + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_1c8);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar13 = iVar6 * 7;
LAB_1403aecac:
    if (((-1 < (int)uVar13) && (uVar13 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar23 = (longlong *)((longlong)(int)uVar13 * 0x5d8 + param_3[0x4a]),
       plVar23 != (longlong *)0x0)) {
      ppppuVar19 = (undefined8 ****)(plVar23 + 0x4e);
      if ((undefined8 *****)ppppuVar19 != &local_1c8) {
        ppppuVar16 = &local_1c8;
        if (7 < local_1b0) {
          ppppuVar16 = local_1c8;
        }
        FUN_140018ff0(ppppuVar19,ppppuVar16);
      }
      if ((undefined8 ****)(plVar23 + 0x4a) != ppppuVar19) {
        if (7 < (ulonglong)plVar23[0x51]) {
          ppppuVar19 = (undefined8 ****)*ppppuVar19;
        }
        FUN_140018ff0(plVar23 + 0x4a,ppppuVar19);
      }
      (**(code **)(*plVar23 + 0x98))(plVar23);
    }
  }
  else if (6 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar13 = iVar6 * *(int *)(param_3[0x4b] + 0x1c);
    goto LAB_1403aecac;
  }
  if (7 < local_1b0) {
    if ((0xfff < local_1b0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1c8 + (-8 - (longlong)local_1c8[-1]))))
    goto LAB_1403b12ff;
    thunk_FUN_14014aa00();
  }
  local_1a8 = (undefined8 ****)0x0;
  uStack_1a0 = 0;
  local_198 = 0;
  local_190 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f073c + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_1a8);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar13 = iVar6 * 8;
LAB_1403aee00:
    if (((-1 < (int)uVar13) && (uVar13 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar23 = (longlong *)((longlong)(int)uVar13 * 0x5d8 + param_3[0x4a]),
       plVar23 != (longlong *)0x0)) {
      ppppuVar19 = (undefined8 ****)(plVar23 + 0x4e);
      if ((undefined8 *****)ppppuVar19 != &local_1a8) {
        ppppuVar16 = &local_1a8;
        if (7 < local_190) {
          ppppuVar16 = local_1a8;
        }
        FUN_140018ff0(ppppuVar19,ppppuVar16);
      }
      if ((undefined8 ****)(plVar23 + 0x4a) != ppppuVar19) {
        if (7 < (ulonglong)plVar23[0x51]) {
          ppppuVar19 = (undefined8 ****)*ppppuVar19;
        }
        FUN_140018ff0(plVar23 + 0x4a,ppppuVar19);
      }
      (**(code **)(*plVar23 + 0x98))(plVar23);
    }
  }
  else if (7 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar13 = iVar6 * *(int *)(param_3[0x4b] + 0x20);
    goto LAB_1403aee00;
  }
  if (7 < local_190) {
    if ((0xfff < local_190 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1a8 + (-8 - (longlong)local_1a8[-1]))))
    goto LAB_1403b12ff;
    thunk_FUN_14014aa00();
  }
  local_188 = (undefined8 ****)0x0;
  uStack_180 = 0;
  local_178 = 0;
  local_170 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f071c + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_188);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar13 = iVar6 * 9;
LAB_1403aef4c:
    if (((-1 < (int)uVar13) && (uVar13 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar23 = (longlong *)((longlong)(int)uVar13 * 0x5d8 + param_3[0x4a]),
       plVar23 != (longlong *)0x0)) {
      ppppuVar19 = (undefined8 ****)(plVar23 + 0x4e);
      if ((undefined8 *****)ppppuVar19 != &local_188) {
        ppppuVar16 = &local_188;
        if (7 < local_170) {
          ppppuVar16 = local_188;
        }
        FUN_140018ff0(ppppuVar19,ppppuVar16);
      }
      if ((undefined8 ****)(plVar23 + 0x4a) != ppppuVar19) {
        if (7 < (ulonglong)plVar23[0x51]) {
          ppppuVar19 = (undefined8 ****)*ppppuVar19;
        }
        FUN_140018ff0(plVar23 + 0x4a,ppppuVar19);
      }
      (**(code **)(*plVar23 + 0x98))(plVar23);
    }
  }
  else if (8 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar13 = iVar6 * *(int *)(param_3[0x4b] + 0x24);
    goto LAB_1403aef4c;
  }
  if (7 < local_170) {
    if ((0xfff < local_170 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_188 + (-8 - (longlong)local_188[-1])))) {
LAB_1403b12ff:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_2a8 = (undefined8 ****)0x0;
  uStack_2a0 = 0;
  local_298 = 0;
  local_290 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f07d4 + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_2a8);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar13 = iVar6 * 10;
LAB_1403af09e:
    if (((-1 < (int)uVar13) && (uVar13 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar23 = (longlong *)((longlong)(int)uVar13 * 0x5d8 + param_3[0x4a]),
       plVar23 != (longlong *)0x0)) {
      ppppuVar19 = (undefined8 ****)(plVar23 + 0x4e);
      if ((undefined8 *****)ppppuVar19 != &local_2a8) {
        ppppuVar16 = &local_2a8;
        if (7 < local_290) {
          ppppuVar16 = local_2a8;
        }
        FUN_140018ff0(ppppuVar19,ppppuVar16,local_298);
      }
      if ((undefined8 ****)(plVar23 + 0x4a) != ppppuVar19) {
        if (7 < (ulonglong)plVar23[0x51]) {
          ppppuVar19 = (undefined8 ****)*ppppuVar19;
        }
        FUN_140018ff0(plVar23 + 0x4a,ppppuVar19,plVar23[0x50]);
      }
      (**(code **)(*plVar23 + 0x98))(plVar23);
    }
  }
  else if (9 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar13 = iVar6 * *(int *)(param_3[0x4b] + 0x28);
    goto LAB_1403af09e;
  }
  if (7 < local_290) {
    FUN_14001b830(&local_2a8,local_2a8);
  }
  local_408 = (undefined8 ****)0x0;
  uStack_400 = 0;
  local_3f8 = 0;
  local_3f0 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f07dc + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_408);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar13 = iVar6 * 0xb;
LAB_1403af1b9:
    if (((-1 < (int)uVar13) && (uVar13 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar23 = (longlong *)((longlong)(int)uVar13 * 0x5d8 + param_3[0x4a]),
       plVar23 != (longlong *)0x0)) {
      ppppuVar19 = (undefined8 ****)(plVar23 + 0x4e);
      if ((undefined8 *****)ppppuVar19 != &local_408) {
        ppppuVar16 = &local_408;
        if (7 < local_3f0) {
          ppppuVar16 = local_408;
        }
        FUN_140018ff0(ppppuVar19,ppppuVar16,local_3f8);
      }
      if ((undefined8 ****)(plVar23 + 0x4a) != ppppuVar19) {
        if (7 < (ulonglong)plVar23[0x51]) {
          ppppuVar19 = (undefined8 ****)*ppppuVar19;
        }
        FUN_140018ff0(plVar23 + 0x4a,ppppuVar19,plVar23[0x50]);
      }
      (**(code **)(*plVar23 + 0x98))(plVar23);
    }
  }
  else if (10 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar13 = iVar6 * *(int *)(param_3[0x4b] + 0x2c);
    goto LAB_1403af1b9;
  }
  if (7 < local_3f0) {
    FUN_14001b830(&local_408,local_408);
  }
  local_3e8 = (longlong ****)0x0;
  uStack_3e0 = 0;
  local_3d8 = 0;
  local_3d0 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f0814 + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_3e8);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar13 = iVar6 * 0xc;
LAB_1403af2bc:
    if (((-1 < (int)uVar13) && (uVar13 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar23 = (longlong *)((longlong)(int)uVar13 * 0x5d8 + param_3[0x4a]),
       plVar23 != (longlong *)0x0)) {
      pppplVar18 = (longlong ****)(plVar23 + 0x4e);
      if ((longlong *****)pppplVar18 != &local_3e8) {
        pppplVar15 = (longlong ****)&local_3e8;
        if (7 < local_3d0) {
          pppplVar15 = local_3e8;
        }
        FUN_140018ff0(pppplVar18,pppplVar15,local_3d8);
      }
      if ((longlong ****)(plVar23 + 0x4a) != pppplVar18) {
        if (7 < (ulonglong)plVar23[0x51]) {
          pppplVar18 = (longlong ****)*pppplVar18;
        }
        FUN_140018ff0(plVar23 + 0x4a,pppplVar18,plVar23[0x50]);
      }
      (**(code **)(*plVar23 + 0x98))(plVar23);
    }
  }
  else if (0xb < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar13 = iVar6 * *(int *)(param_3[0x4b] + 0x30);
    goto LAB_1403af2bc;
  }
  if (7 < local_3d0) {
    FUN_14001b830(&local_3e8,local_3e8);
  }
  local_3c8 = (undefined8 ****)0x0;
  uStack_3c0 = 0;
  local_3b8 = 0;
  local_3b0 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f088c + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_3c8);
  iVar6 = FUN_140353890(param_3,0,0xd);
  if ((iVar6 != -1) &&
     (plVar23 = (longlong *)((longlong)iVar6 * 0x5d8 + param_3[0x4a]), plVar23 != (longlong *)0x0))
  {
    ppppuVar19 = (undefined8 ****)(plVar23 + 0x4e);
    if ((undefined8 *****)ppppuVar19 != &local_3c8) {
      ppppuVar16 = &local_3c8;
      if (7 < local_3b0) {
        ppppuVar16 = local_3c8;
      }
      FUN_140018ff0(ppppuVar19,ppppuVar16,local_3b8);
    }
    if ((undefined8 ****)(plVar23 + 0x4a) != ppppuVar19) {
      if (7 < (ulonglong)plVar23[0x51]) {
        ppppuVar19 = (undefined8 ****)*ppppuVar19;
      }
      FUN_140018ff0(plVar23 + 0x4a,ppppuVar19,plVar23[0x50]);
    }
    (**(code **)(*plVar23 + 0x98))(plVar23);
  }
  if (7 < local_3b0) {
    FUN_14001b830(&local_3c8,local_3c8);
  }
  local_3a8 = (undefined8 ****)0x0;
  uStack_3a0 = 0;
  local_398 = 0;
  local_390 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f0844 + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_3a8);
  iVar6 = FUN_140353890(param_3,0,0xe);
  if ((iVar6 != -1) &&
     (plVar23 = (longlong *)((longlong)iVar6 * 0x5d8 + param_3[0x4a]), plVar23 != (longlong *)0x0))
  {
    ppppuVar19 = (undefined8 ****)(plVar23 + 0x4e);
    if ((undefined8 *****)ppppuVar19 != &local_3a8) {
      ppppuVar16 = &local_3a8;
      if (7 < local_390) {
        ppppuVar16 = local_3a8;
      }
      FUN_140018ff0(ppppuVar19,ppppuVar16,local_398);
    }
    if ((undefined8 ****)(plVar23 + 0x4a) != ppppuVar19) {
      if (7 < (ulonglong)plVar23[0x51]) {
        ppppuVar19 = (undefined8 ****)*ppppuVar19;
      }
      FUN_140018ff0(plVar23 + 0x4a,ppppuVar19,plVar23[0x50]);
    }
    (**(code **)(*plVar23 + 0x98))(plVar23);
  }
  if (7 < local_390) {
    FUN_14001b830(&local_3a8,local_3a8);
  }
  local_388 = (undefined8 ****)0x0;
  uStack_380 = 0;
  local_378 = 0;
  local_370 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f083c + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_388);
  iVar6 = FUN_140353890(param_3,0,0xf);
  if ((iVar6 != -1) &&
     (plVar23 = (longlong *)((longlong)iVar6 * 0x5d8 + param_3[0x4a]), plVar23 != (longlong *)0x0))
  {
    ppppuVar19 = (undefined8 ****)(plVar23 + 0x4e);
    if ((undefined8 *****)ppppuVar19 != &local_388) {
      ppppuVar16 = &local_388;
      if (7 < local_370) {
        ppppuVar16 = local_388;
      }
      FUN_140018ff0(ppppuVar19,ppppuVar16,local_378);
    }
    if ((undefined8 ****)(plVar23 + 0x4a) != ppppuVar19) {
      if (7 < (ulonglong)plVar23[0x51]) {
        ppppuVar19 = (undefined8 ****)*ppppuVar19;
      }
      FUN_140018ff0(plVar23 + 0x4a,ppppuVar19,plVar23[0x50]);
    }
    (**(code **)(*plVar23 + 0x98))(plVar23);
  }
  if (7 < local_370) {
    FUN_14001b830(&local_388,local_388);
  }
  local_368 = (undefined8 ****)0x0;
  uStack_360 = 0;
  local_358 = 0;
  local_350 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f216c + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_368);
  iVar6 = FUN_140353890(param_3,0,0x10);
  if ((iVar6 != -1) &&
     (plVar23 = (longlong *)((longlong)iVar6 * 0x5d8 + param_3[0x4a]), plVar23 != (longlong *)0x0))
  {
    ppppuVar19 = (undefined8 ****)(plVar23 + 0x4e);
    if ((undefined8 *****)ppppuVar19 != &local_368) {
      ppppuVar16 = &local_368;
      if (7 < local_350) {
        ppppuVar16 = local_368;
      }
      FUN_140018ff0(ppppuVar19,ppppuVar16,local_358);
    }
    if ((undefined8 ****)(plVar23 + 0x4a) != ppppuVar19) {
      if (7 < (ulonglong)plVar23[0x51]) {
        ppppuVar19 = (undefined8 ****)*ppppuVar19;
      }
      FUN_140018ff0(plVar23 + 0x4a,ppppuVar19,plVar23[0x50]);
    }
    (**(code **)(*plVar23 + 0x98))(plVar23);
  }
  if (7 < local_350) {
    FUN_14001b830(&local_368,local_368);
  }
  local_348 = (undefined8 ****)0x0;
  uStack_340 = 0;
  local_338 = 0;
  local_330 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f07bc + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_348);
  iVar6 = FUN_140353890(param_3,0,0x11);
  if ((iVar6 != -1) &&
     (plVar23 = (longlong *)((longlong)iVar6 * 0x5d8 + param_3[0x4a]), plVar23 != (longlong *)0x0))
  {
    ppppuVar19 = (undefined8 ****)(plVar23 + 0x4e);
    if ((undefined8 *****)ppppuVar19 != &local_348) {
      ppppuVar16 = &local_348;
      if (7 < local_330) {
        ppppuVar16 = local_348;
      }
      FUN_140018ff0(ppppuVar19,ppppuVar16,local_338);
    }
    if ((undefined8 ****)(plVar23 + 0x4a) != ppppuVar19) {
      if (7 < (ulonglong)plVar23[0x51]) {
        ppppuVar19 = (undefined8 ****)*ppppuVar19;
      }
      FUN_140018ff0(plVar23 + 0x4a,ppppuVar19,plVar23[0x50]);
    }
    (**(code **)(*plVar23 + 0x98))(plVar23);
  }
  if (7 < local_330) {
    FUN_14001b830(&local_348,local_348);
  }
  local_328 = (undefined8 ****)0x0;
  uStack_320 = 0;
  local_318 = 0;
  local_310 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f1114 + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_328);
  iVar6 = FUN_140353890(param_3,0,0x12);
  if ((iVar6 != -1) &&
     (plVar23 = (longlong *)((longlong)iVar6 * 0x5d8 + param_3[0x4a]), plVar23 != (longlong *)0x0))
  {
    ppppuVar19 = (undefined8 ****)(plVar23 + 0x4e);
    if ((undefined8 *****)ppppuVar19 != &local_328) {
      ppppuVar16 = &local_328;
      if (7 < local_310) {
        ppppuVar16 = local_328;
      }
      FUN_140018ff0(ppppuVar19,ppppuVar16,local_318);
    }
    if ((undefined8 ****)(plVar23 + 0x4a) != ppppuVar19) {
      if (7 < (ulonglong)plVar23[0x51]) {
        ppppuVar19 = (undefined8 ****)*ppppuVar19;
      }
      FUN_140018ff0(plVar23 + 0x4a,ppppuVar19,plVar23[0x50]);
    }
    (**(code **)(*plVar23 + 0x98))(plVar23);
  }
  if (7 < local_310) {
    FUN_14001b830(&local_328,local_328);
  }
  local_308 = (undefined8 ****)0x0;
  uStack_300 = 0;
  local_2f8 = 0;
  local_2f0 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f111c + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_308);
  iVar6 = FUN_140353890(param_3,0,0x13);
  if ((iVar6 != -1) &&
     (plVar23 = (longlong *)((longlong)iVar6 * 0x5d8 + param_3[0x4a]), plVar23 != (longlong *)0x0))
  {
    ppppuVar19 = (undefined8 ****)(plVar23 + 0x4e);
    if ((undefined8 *****)ppppuVar19 != &local_308) {
      ppppuVar16 = &local_308;
      if (7 < local_2f0) {
        ppppuVar16 = local_308;
      }
      FUN_140018ff0(ppppuVar19,ppppuVar16,local_2f8);
    }
    if ((undefined8 ****)(plVar23 + 0x4a) != ppppuVar19) {
      if (7 < (ulonglong)plVar23[0x51]) {
        ppppuVar19 = (undefined8 ****)*ppppuVar19;
      }
      FUN_140018ff0(plVar23 + 0x4a,ppppuVar19,plVar23[0x50]);
    }
    (**(code **)(*plVar23 + 0x98))(plVar23);
  }
  if (7 < local_2f0) {
    FUN_14001b830(&local_308,local_308);
  }
  local_2e8 = (undefined8 ****)0x0;
  uStack_2e0 = 0;
  local_2d8 = 0;
  local_2d0 = 0;
  lVar20 = -1;
  do {
    lVar20 = lVar20 + 1;
  } while (*(short *)(DAT_1407f1124 + lVar20 * 2) != 0);
  FUN_14001f2d0(&local_2e8);
  iVar6 = FUN_140353890(param_3,0,0x14);
  if ((iVar6 != -1) &&
     (plVar23 = (longlong *)((longlong)iVar6 * 0x5d8 + param_3[0x4a]), plVar23 != (longlong *)0x0))
  {
    ppppuVar19 = (undefined8 ****)(plVar23 + 0x4e);
    if ((undefined8 *****)ppppuVar19 != &local_2e8) {
      ppppuVar16 = &local_2e8;
      if (7 < local_2d0) {
        ppppuVar16 = local_2e8;
      }
      FUN_140018ff0(ppppuVar19,ppppuVar16,local_2d8);
    }
    if ((undefined8 ****)(plVar23 + 0x4a) != ppppuVar19) {
      if (7 < (ulonglong)plVar23[0x51]) {
        ppppuVar19 = (undefined8 ****)*ppppuVar19;
      }
      FUN_140018ff0(plVar23 + 0x4a,ppppuVar19,plVar23[0x50]);
    }
    (**(code **)(*plVar23 + 0x98))(plVar23);
  }
  if (7 < local_2d0) {
    FUN_14001b830(&local_2e8,local_2e8);
  }
  lVar20 = *(longlong *)(param_2 + 0x90);
  lVar22 = *(longlong *)(param_2 + 0x98);
  dVar3 = (double)*(float *)(lVar20 + 0x1d70) * 3.240779289444365e-14;
  fVar31 = *(float *)(lVar20 + 0x1118);
  fVar30 = *(float *)(lVar20 + 0x1204);
  if (*(float *)(lVar20 + 0x1204) <= *(float *)(lVar20 + 0x1200)) {
    fVar30 = *(float *)(lVar20 + 0x1200);
  }
  fVar29 = *(float *)(lVar20 + 0x1208);
  if (*(float *)(lVar20 + 0x1208) <= fVar30) {
    fVar29 = fVar30;
  }
  fVar30 = *(float *)(lVar20 + 0x1110);
  if (*(int *)(lVar20 + 0x20) == 3) {
    if (((*(uint *)(lVar20 + 0x1620) & 0x7800) == 0x5800) &&
       ((*(uint *)(lVar20 + 0x1620) & 0x780) == 0x700)) {
      bVar24 = true;
      goto LAB_1403afcd2;
    }
    bVar24 = false;
    if (((*(uint *)(lVar20 + 0x1620) & 0x7800) != 0x5800) ||
       ((*(uint *)(lVar20 + 0x1620) & 0x780) != 0x680)) goto LAB_1403afcd2;
    bVar4 = true;
LAB_1403afb54:
    bVar25 = false;
  }
  else {
    bVar24 = false;
LAB_1403afcd2:
    bVar4 = false;
    if ((*(int *)(lVar20 + 0x20) != 3) || ((*(uint *)(lVar20 + 0x1620) & 0x7800) != 0x6000))
    goto LAB_1403afb54;
    bVar25 = true;
  }
  local_488 = lVar22;
  if ((lVar22 != 0) && ((*(uint *)(lVar22 + 0x198) & 0x200) == 0)) {
    FUN_140513d20(lVar22);
  }
  FUN_1405981f0(param_2);
  FUN_14004fa80(local_128,param_2 + 0x2d0);
  uVar8 = FUN_1404d7910(lVar20,&local_478);
  FUN_14034fd20(param_3,1,0,uVar8);
  FUN_14001b890(&local_478);
  if (*(int *)(lVar20 + 0x20) < 3) {
    local_2c8 = (undefined8 ****)0x0;
    uStack_2c0 = 0;
    local_2b8 = 0;
    local_2b0 = 0;
    lVar21 = -1;
    do {
      lVar21 = lVar21 + 1;
    } while (*(short *)(DAT_1407f04bc + lVar21 * 2) != 0);
    FUN_14001f2d0(&local_2c8);
    iVar6 = FUN_140353890(param_3,1,1);
    if ((iVar6 != -1) &&
       (plVar23 = (longlong *)((longlong)iVar6 * 0x5d8 + param_3[0x4a]), plVar23 != (longlong *)0x0)
       ) {
      ppppuVar19 = (undefined8 ****)(plVar23 + 0x4e);
      if ((undefined8 *****)ppppuVar19 != &local_2c8) {
        ppppuVar16 = &local_2c8;
        if (7 < local_2b0) {
          ppppuVar16 = local_2c8;
        }
        FUN_140018ff0(ppppuVar19,ppppuVar16,local_2b8);
      }
      if ((undefined8 ****)(plVar23 + 0x4a) != ppppuVar19) {
        if (7 < (ulonglong)plVar23[0x51]) {
          ppppuVar19 = (undefined8 ****)*ppppuVar19;
        }
        FUN_140018ff0(plVar23 + 0x4a,ppppuVar19,plVar23[0x50]);
      }
      (**(code **)(*plVar23 + 0x98))(plVar23);
    }
    if (7 < local_2b0) {
      FUN_14001b830(&local_2c8,local_2c8);
    }
  }
  else if (*(int *)(lVar20 + 0x20) == 3) {
    uVar8 = FUN_1401db610(lVar20 + 0x15fc,&local_478);
    FUN_14034fd20(param_3,1,1,uVar8);
    FUN_14001b890(&local_478);
    uVar8 = FUN_1401dc7c0(lVar20 + 0x15fc,&local_478,0);
    FUN_14034fd20(param_3,1,2,uVar8);
    FUN_14001b890(&local_478);
    if (((!bVar4) && (!bVar24)) && (!bVar25)) {
      if (*(float *)(lVar20 + 0x1610) == -1e+38) {
        local_478 = 0;
        uStack_470 = 0;
        local_468 = 0;
        uStack_460 = 0;
        lVar21 = -1;
        do {
          lVar21 = lVar21 + 1;
        } while (*(short *)(DAT_1407f13f4 + lVar21 * 2) != 0);
        FUN_14001f2d0(&local_478);
        puVar12 = &local_478;
        bVar25 = false;
        bVar24 = true;
      }
      else {
        puVar12 = (undefined8 *)FUN_140433390(local_458);
        bVar25 = true;
        bVar24 = false;
      }
      uVar8 = FUN_1400238b0(&local_428,L"[Fe/H] = ",puVar12);
      FUN_14034fd20(param_3,1,3,uVar8);
      FUN_14001b890(&local_428);
      if (bVar25) {
        FUN_14001b890(local_458);
      }
      if ((bVar24) && (7 < uStack_460)) {
        FUN_14001b830(&local_478,local_478);
      }
      if (*(float *)(lVar20 + 0x1614) == -1e+38) {
        local_478 = 0;
        uStack_470 = 0;
        local_468 = 0;
        uStack_460 = 0;
        lVar21 = -1;
        do {
          lVar21 = lVar21 + 1;
        } while (*(short *)(DAT_1407f13f4 + lVar21 * 2) != 0);
        FUN_14001f2d0(&local_478);
        puVar12 = &local_478;
        bVar25 = true;
        bVar24 = false;
      }
      else {
        puVar12 = (undefined8 *)FUN_140433390(&local_428);
        bVar25 = false;
        bVar24 = true;
      }
      uVar8 = FUN_1400238b0(local_458,L"C/O = ",puVar12);
      FUN_14034fd20(param_3,2,3,uVar8);
      FUN_14001b890(local_458);
      if (bVar24) {
        FUN_14001b890(&local_428);
      }
      if (bVar25) {
        puVar12 = &local_478;
        goto LAB_1403b0021;
      }
    }
  }
  else {
    if (*(longlong *)(lVar20 + 0x1894) != 0) {
      uVar8 = FUN_14025a220(lVar20 + 0x184c,local_128,lVar22);
      FUN_140259df0(lVar20 + 0x184c,local_128,2,uVar8);
      FUN_140259df0(lVar20 + 0x184c,local_128,1,uVar8);
      FUN_140259df0(lVar20 + 0x184c,local_128,0,uVar8);
    }
    uVar8 = FUN_1404d7c40(lVar20,local_458,*(undefined4 *)(lVar20 + 0x1860),0);
    FUN_14034fd20(param_3,1,1,uVar8);
    FUN_14001b890(local_458);
    if (*(int *)(lVar20 + 0x24) != 0x15) {
      uVar8 = FUN_1404d8560(lVar20,local_458);
      FUN_14034fd20(param_3,1,1,uVar8);
      puVar12 = local_458;
LAB_1403b0021:
      FUN_14001b890(puVar12);
    }
  }
  if (*(int *)(lVar20 + 0x20) < 3) {
    FUN_14042c150(&local_478,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    FUN_14034fd20(param_3,1,4,&local_478);
    FUN_14001b890(&local_478);
  }
  else {
    FUN_14042c150(&local_478,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    FUN_14034fd20(param_3,1,4,&local_478);
    FUN_14001b890(&local_478);
    if (*(double *)(param_2 + 0x2e0) != -9.999999680285692e+37) {
      FUN_14042c150(&local_478,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
      FUN_14034fd20(param_3,1,5,&local_478);
      FUN_14001b890(&local_478);
    }
    if (*(double *)(param_2 + 0x2e0) != -9.999999680285692e+37) {
      FUN_14042c150(&local_478,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
      FUN_14034fd20(param_3,1,6,&local_478);
      FUN_14001b890(&local_478);
    }
    FUN_1403415b0(param_3,1,7,*(double *)(param_2 + 0x308) * 57.29577951308232);
    FUN_1403415b0(param_3,2,7,*(double *)(param_2 + 0x310) * 57.29577951308232);
  }
  if (*(double *)(param_2 + 0x2a0) != 0.0) {
    uVar26 = FUN_140440790(param_2 + 0x188);
    uVar27 = FUN_140440790(param_2 + 0x178);
    uVar28 = FUN_140440790(param_2 + 0x168);
    FUN_140444b20(uVar28,uVar27,uVar26,&local_498);
    FUN_1403413d0(param_3,1,8,local_498 * 3.819718634205488);
    FUN_1403415b0(param_3,2,8,local_490 * 57.29577951308232);
  }
  if ((((DAT_1419f8f78 == '\0') && (DAT_1419f8d98 == 6)) &&
      (cVar5 = FUN_1401c2f00(param_2 + 0x10,&DAT_1419f8da0), cVar5 != '\0')) &&
     (DAT_1419f9030 < (double)DAT_1419f8f28 + (double)DAT_1419f8f28)) {
    FUN_140597d10(&DAT_1419f8d90,param_2 + 0x108,&local_490,&local_498);
    FUN_1403415b0(param_3,1,9,local_490);
    FUN_1403415b0(param_3,2,9,local_498);
  }
  uStack_460 = uStack_460 & 0xffffffff00000000;
  local_468 = 0;
  uStack_470 = 0;
  local_478 = 0;
  lVar21 = FUN_1404df460(lVar20);
  if (lVar22 == 0) {
    uVar32 = DAT_1419d4bb0 ^ 0x8000000000000000;
    uVar33 = DAT_1419d4ba8 ^ 0x8000000000000000;
    local_428 = DAT_1419d4ba0 ^ 0x8000000000000000;
  }
  else {
    lVar9 = FUN_140440340(local_458,&DAT_1419d46d0,lVar22 + 0x58);
    uVar32 = FUN_140440790(lVar9 + 0x20);
    uVar33 = FUN_140440790(lVar9 + 0x10);
    local_428 = FUN_140440790(lVar9);
  }
  iVar6 = *(int *)(lVar20 + 0x20);
  uStack_420 = uVar33;
  local_418 = uVar32;
  if (iVar6 == 0) {
    if (dVar3 < *(double *)(param_2 + 0x2a0)) {
      uVar26 = FUN_1401d8270(SUB84((double)*(float *)(lVar20 + 0x15fc),0));
      uVar8 = FUN_140429e40(local_458,uVar26);
      FUN_14034fd20(param_3,1,10,uVar8);
      FUN_14001b890(local_458);
    }
    uVar26 = FUN_1401df540(*(undefined4 *)(lVar20 + 0x15fc));
    uVar8 = FUN_1404336d0(local_458,uVar26);
    FUN_14034fd20(param_3,1,0xb,uVar8);
    FUN_14001b890(local_458);
    uVar8 = FUN_14042e350(local_458,*(undefined4 *)(lVar20 + 0x15fc));
    FUN_14034fd20(param_3,1,0xc,uVar8);
    FUN_14001b890(local_458);
    uVar8 = FUN_14042e350(local_458,*(undefined4 *)(lVar20 + 0x1600));
    FUN_14034fd20(param_3,2,0xc,uVar8);
LAB_1403b0e53:
    FUN_14001b890(local_458);
  }
  else if (iVar6 == 3) {
    if (*(float *)(lVar20 + 0x15fc) <= 0.0) {
      if (!bVar4) goto LAB_1403b0988;
LAB_1403b06fe:
      if (*(int *)(lVar20 + 0x18a4) == 2) {
        if (dVar3 < *(double *)(param_2 + 0x2a0)) {
          uVar26 = FUN_1401d8270(SUB84((double)*(float *)(lVar20 + 0x1b40),0));
          uVar8 = FUN_140429e40(local_458,uVar26);
          FUN_14034fd20(param_3,1,10,uVar8);
          FUN_14001b890(local_458);
        }
        uVar26 = FUN_1401df540(*(undefined4 *)(lVar20 + 0x1b40));
        uVar8 = FUN_1404336d0(local_458,uVar26);
        FUN_14034fd20(param_3,1,0xb,uVar8);
        FUN_14001b890(local_458);
        uVar8 = FUN_14042e350(local_458,*(undefined4 *)(lVar20 + 0x1b40));
        FUN_14034fd20(param_3,1,0xc,uVar8);
        FUN_14001b890(local_458);
        uVar8 = FUN_14042e350(local_458,*(undefined4 *)(lVar20 + 0x1b44));
        FUN_14034fd20(param_3,2,0xc,uVar8);
        FUN_14001b890(local_458);
        puVar17 = &DAT_140ec0658;
        if (DAT_140ec0650 != (undefined4 *)0x0) {
          puVar17 = DAT_140ec0650;
        }
        uVar8 = FUN_14042a2f0(local_458,*(undefined4 *)(lVar20 + 0x1b48),*puVar17);
        FUN_14034fd20(param_3,1,0xd,uVar8);
      }
      else {
        dVar2 = (double)*(float *)(lVar20 + 0x11f8) * 5.972365131085893e+24;
        local_478 = 0;
        uStack_470 = 0;
        local_468 = 0;
        uStack_460 = 0;
        lVar21 = -1;
        do {
          lVar21 = lVar21 + 1;
        } while (*(short *)(DAT_1407f081c + lVar21 * 2) != 0);
        FUN_14001f2d0(&local_478);
        FUN_14034fd20(param_3,0,0xc,&local_478);
        if (7 < uStack_460) {
          FUN_14001b830(&local_478,local_478);
        }
        uVar8 = DAT_1407f1c54;
        uVar10 = FUN_1404335e0(&local_428,SUB84(3.5621128277e+32 / (dVar2 * dVar2),0));
        uVar10 = FUN_140025010(&local_478,uVar10,&DAT_140687e30);
        uVar8 = FUN_140025010(local_458,uVar10,uVar8);
        FUN_14034fd20(param_3,1,0xc,uVar8);
        FUN_14001b890(local_458);
        FUN_14001b890(&local_478);
        FUN_14001b890(&local_428);
        puVar17 = &DAT_140ec0658;
        if (DAT_140ec0650 != (undefined4 *)0x0) {
          puVar17 = DAT_140ec0650;
        }
        uVar8 = FUN_14042c660(local_458,SUB84(1.2269853e+23 / dVar2,0),*puVar17);
        FUN_14034fd20(param_3,1,0xd,uVar8);
      }
      puVar12 = local_458;
LAB_1403b0983:
      FUN_14001b890(puVar12);
    }
    else {
      if (bVar4) goto LAB_1403b06fe;
      fVar31 = 0.0;
      uVar26 = 0;
      if (*(int *)(lVar22 + 0x2b98) != 0) {
        FUN_1404da600(lVar20,lVar21 + 8,*(undefined4 *)(lVar21 + 0xc98),param_2 + 0x138);
        fVar31 = (float)local_468;
        uVar26 = (undefined4)uStack_460;
      }
      if (dVar3 < *(double *)(param_2 + 0x2a0)) {
        uVar27 = FUN_1401d8270(SUB84((double)fVar31,0));
        uVar8 = FUN_140429e40(local_458,uVar27);
        FUN_14034fd20(param_3,1,10,uVar8);
        FUN_14001b890(local_458);
      }
      uVar27 = FUN_1401df540(fVar31);
      uVar8 = FUN_1404336d0(local_458,uVar27);
      FUN_14034fd20(param_3,1,0xb,uVar8);
      FUN_14001b890(local_458);
      uVar8 = FUN_14042e350(local_458,fVar31);
      FUN_14034fd20(param_3,1,0xc,uVar8);
      FUN_14001b890(local_458);
      uVar8 = FUN_14042e350(local_458,*(undefined4 *)(lVar20 + 0x1600));
      FUN_14034fd20(param_3,2,0xc,uVar8);
      FUN_14001b890(local_458);
      puVar17 = &DAT_140ec0658;
      if (DAT_140ec0650 != (undefined4 *)0x0) {
        puVar17 = DAT_140ec0650;
      }
      uVar8 = FUN_14042a2f0(local_458,*(undefined4 *)(lVar20 + 0x160c),*puVar17);
      FUN_14034fd20(param_3,1,0xd,uVar8);
      FUN_14001b890(local_458);
      if ((*(uint *)(lVar20 + 0x1620) & 0x7800) != 0x5800) {
        bVar24 = *(int *)(lVar22 + 0x2b98) == 0;
        if (bVar24) {
          uVar8 = FUN_140435270(local_458,0x3f800000,5,3);
        }
        else {
          uVar8 = FUN_140435270(&local_478,uVar26,5,3);
        }
        FUN_14034fd20(param_3,1,0xe,uVar8);
        if (bVar24) {
          FUN_14001b890(local_458);
          goto LAB_1403b0988;
        }
        puVar12 = &local_478;
        goto LAB_1403b0983;
      }
    }
LAB_1403b0988:
    if (*(int *)(lVar20 + 0x18a4) == 2) {
      local_148 = (undefined8 ****)0x0;
      uStack_140 = 0;
      local_138 = 0;
      local_130 = 0;
      lVar21 = -1;
      do {
        lVar21 = lVar21 + 1;
      } while (*(short *)(DAT_1407f09cc + lVar21 * 2) != 0);
      FUN_14001f2d0(&local_148);
      iVar6 = FUN_140353890(param_3,0,0xe);
      if ((iVar6 != -1) &&
         (plVar23 = (longlong *)((longlong)iVar6 * 0x5d8 + param_3[0x4a]),
         plVar23 != (longlong *)0x0)) {
        ppppuVar19 = (undefined8 ****)(plVar23 + 0x4e);
        if ((undefined8 *****)ppppuVar19 != &local_148) {
          ppppuVar16 = &local_148;
          if (7 < local_130) {
            ppppuVar16 = local_148;
          }
          FUN_140018ff0(ppppuVar19,ppppuVar16,local_138);
        }
        if ((undefined8 ****)(plVar23 + 0x4a) != ppppuVar19) {
          if (7 < (ulonglong)plVar23[0x51]) {
            ppppuVar19 = (undefined8 ****)*ppppuVar19;
          }
          FUN_140018ff0(plVar23 + 0x4a,ppppuVar19,plVar23[0x50]);
        }
        (**(code **)(*plVar23 + 0x98))(plVar23);
      }
      FUN_14001b890(&local_148);
      uVar8 = FUN_14042ade0(local_458,*(undefined4 *)(lVar20 + 0x1b4c),1);
      FUN_14034fd20(param_3,1,0xe,uVar8);
      FUN_14001b890(local_458);
      uVar8 = FUN_14042ade0(local_458,*(undefined4 *)(lVar20 + 0x1b4c),0);
      FUN_14034fd20(param_3,2,0xe,uVar8);
      goto LAB_1403b0e53;
    }
  }
  else if (3 < iVar6) {
    if (*(int *)(lVar22 + 0x2b98) != 0) {
      FUN_1404da600(lVar20,lVar21 + 8,*(undefined4 *)(lVar21 + 0xc98),param_2 + 0x138);
      if ((*(double *)(param_2 + 0x2a0) <= 0.009499999787658453) &&
         ((double)((1.0 - fVar29) * fVar30 - (fVar31 + fVar31)) * 3.240779289444365e-14 * 0.95 <
          *(double *)(param_2 + 0x2a0))) {
        fVar31 = uStack_470._4_4_;
        if (uStack_470._4_4_ <= 0.0) {
          local_428 = 0;
          uStack_420 = 0;
          local_418 = 0;
          uStack_410 = 0;
          lVar9 = -1;
          do {
            lVar9 = lVar9 + 1;
          } while ((&DAT_140679330)[lVar9] != 0);
          FUN_14001f2d0(&local_428,&DAT_140679330);
          puVar11 = &local_428;
          bVar24 = false;
        }
        else {
          uVar26 = FUN_1401d8270(SUB84((double)uStack_470._4_4_,0));
          puVar11 = (ulonglong *)FUN_140429e40(local_458,uVar26);
          bVar24 = true;
        }
        FUN_14034fd20(param_3,1,10,puVar11);
        if (bVar24) {
          FUN_14001b890(local_458);
        }
        if (fVar31 <= 0.0) {
          uVar8 = FUN_140435270(local_458,0x3f800000,5,3);
        }
        else {
          uVar8 = FUN_140435270(&local_478,(undefined4)uStack_460,5,3);
        }
        FUN_14034fd20(param_3,1,0xe,uVar8);
        if (fVar31 <= 0.0) {
          FUN_14001b890(local_458);
        }
        else {
          FUN_14001b890(&local_478);
        }
      }
      fVar31 = *(float *)(lVar21 + 0x50);
      if (fVar31 == 0.0) {
LAB_1403b0d0b:
        local_478 = 0;
        uStack_470 = 0;
        local_468 = 0;
        uStack_460 = 0;
        lVar21 = -1;
        do {
          lVar21 = lVar21 + 1;
        } while ((&DAT_140679330)[lVar21] != 0);
        FUN_14001f2d0(&local_478,&DAT_140679330);
        puVar12 = &local_478;
        bVar25 = false;
        bVar24 = true;
      }
      else {
        fVar30 = *(float *)(lVar20 + 0x11c8);
        bVar24 = NAN(fVar30);
        if (!bVar24) {
          bVar25 = false;
          if (fVar30 == -1e+38) {
            fVar29 = (float)FUN_1404d7840(lVar20);
            fVar30 = (float)FUN_1401d8300(fVar31);
            fVar31 = (float)FUN_1405eb800((fVar29 / 1.4959787e+08) * *(float *)(lVar20 + 0x11d4) *
                                          (fVar29 / 1.4959787e+08));
            fVar30 = fVar30 - fVar31 * 2.5;
            bVar24 = NAN(fVar30);
            bVar25 = fVar30 == -1e+38;
          }
          if ((!bVar24) && (bVar25)) goto LAB_1403b0d0b;
        }
        puVar12 = (undefined8 *)FUN_1404336d0(local_458,fVar30);
        bVar25 = true;
        bVar24 = false;
      }
      FUN_14034fd20(param_3,1,0xb,puVar12);
      if (bVar24) {
        FUN_14001b890(&local_478);
      }
      if (bVar25) {
        FUN_14001b890(local_458);
      }
    }
    if (800.0 < *(float *)(lVar20 + 0x1248)) {
      uVar8 = FUN_14042e350(local_458,*(undefined4 *)(lVar20 + 0x15fc));
      FUN_14034fd20(param_3,1,0xc,uVar8);
      FUN_14001b890(local_458);
      uVar8 = FUN_14042e350(local_458,*(undefined4 *)(lVar20 + 0x1600));
      FUN_14034fd20(param_3,2,0xc,uVar8);
      FUN_14001b890(local_458);
    }
    puVar17 = &DAT_140ec0528;
    if (DAT_140ec0520 != (undefined4 *)0x0) {
      puVar17 = DAT_140ec0520;
    }
    uVar8 = FUN_14042a2f0(local_458,*(undefined4 *)(lVar20 + 0x124c),*puVar17);
    FUN_14034fd20(param_3,1,0xd,uVar8);
    goto LAB_1403b0e53;
  }
  if (((2 < *(int *)(lVar20 + 0x20)) && (!bVar4)) && (dVar3 < *(double *)(param_2 + 0x2a0))) {
    dVar3 = (double)FUN_1405e8c40(SUB84(dVar3 / *(double *)(param_2 + 0x2a0),0));
    FUN_1403415b0(param_3,1,0xf,dVar3 * 114.59155902616465);
  }
  iVar6 = *(int *)(lVar20 + 0x20);
  if (iVar6 == 3) {
    uVar8 = FUN_140435310(local_458,*(undefined4 *)(lVar20 + 0x1d34));
    FUN_14034fd20(param_3,1,0x10,uVar8);
    FUN_14001b890(local_458);
    uVar8 = FUN_14042a920(local_458,*(undefined4 *)(lVar20 + 0x1d60));
    FUN_14034fd20(param_3,1,0x11,uVar8);
    FUN_14001b890(local_458);
    uVar8 = FUN_14042e350(local_458,*(float *)(lVar20 + 0x1d60) / *(float *)(lVar20 + 0x11f8));
    FUN_14034fd20(param_3,2,0x11,uVar8);
  }
  else {
    if ((*(int *)(lVar20 + 0x1d08) != -1) &&
       (lVar22 = *(longlong *)(lVar22 + 0xe0),
       *(int *)((longlong)*(int *)(lVar20 + 0x1d08) * 0x37a0 + 0x20 + lVar22) < 3)) {
      iVar1 = *(int *)(param_2 + 0x3c);
      iVar7 = FUN_1405140a0(local_488,iVar1);
      if (((iVar7 != -1) &&
          ((lVar22 = (longlong)iVar7 * 0x37a0 + lVar22, lVar22 != 0 &&
           (*(int *)(lVar22 + 0x1d10) == iVar1)))) && (0 < *(int *)(lVar22 + 0x1d34) + -1)) {
        uVar8 = FUN_140435310(local_458);
        FUN_14034fd20(param_3,1,0x10,uVar8);
        FUN_14001b890(local_458);
        uVar8 = FUN_14042a920(local_458,*(float *)(lVar22 + 0x1d60) - *(float *)(lVar20 + 0x11f8));
        FUN_14034fd20(param_3,1,0x11,uVar8);
        FUN_14001b890(local_458);
        uVar8 = FUN_14042e350(local_458,
                              (*(float *)(lVar22 + 0x1d60) - *(float *)(lVar20 + 0x11f8)) /
                              *(float *)(lVar20 + 0x11f8));
        FUN_14034fd20(param_3,2,0x11,uVar8);
        goto LAB_1403b1112;
      }
    }
    puVar17 = (undefined4 *)(lVar20 + 0x1d2c);
    if (2 < iVar6) {
      puVar17 = (undefined4 *)(lVar20 + 0x1d34);
    }
    uVar8 = FUN_140435310(local_458,*puVar17);
    FUN_14034fd20(param_3,1,0x10,uVar8);
    FUN_14001b890(local_458);
    uVar8 = FUN_14042a920(local_458,*(undefined4 *)(lVar20 + 0x1d60));
    FUN_14034fd20(param_3,1,0x11,uVar8);
    FUN_14001b890(local_458);
    uVar8 = FUN_14042e350(local_458,*(float *)(lVar20 + 0x1d60) / *(float *)(lVar20 + 0x11f8));
    FUN_14034fd20(param_3,2,0x11,uVar8);
  }
LAB_1403b1112:
  FUN_14001b890(local_458);
  if (3 < *(int *)(lVar20 + 0x20)) {
    uVar8 = FUN_1404db440(lVar20,local_458);
    FUN_14034fd20(param_3,1,0x12,uVar8);
    FUN_14001b890(local_458);
    uVar8 = FUN_1404dbe30(lVar20,local_458);
    FUN_14034fd20(param_3,1,0x13,uVar8);
    FUN_14001b890(local_458);
    uStack_470 = 0;
    local_468 = 0;
    uStack_460 = 7;
    local_478 = 0;
    if ((*(ushort *)(lVar20 + 0x11be) & 0x3f) != 0) {
      lVar22 = -1;
      if ((*(ushort *)(lVar20 + 0x11be) >> 0xe & 1) == 0) {
        do {
          lVar22 = lVar22 + 1;
        } while (*(short *)(DAT_1407f11dc + lVar22 * 2) != 0);
      }
      else {
        do {
          lVar22 = lVar22 + 1;
        } while (*(short *)(DAT_1407f11d4 + lVar22 * 2) != 0);
      }
      FUN_1400225a0(&local_478);
    }
    if ((*(ushort *)(lVar20 + 0x11be) & 0x3f00) != 0) {
      if (local_468 != 0) {
        FUN_1400225a0(&local_478,&DAT_1406b8088,3);
      }
      lVar22 = -1;
      if (*(short *)(lVar20 + 0x11be) < 0) {
        do {
          lVar22 = lVar22 + 1;
        } while (*(short *)(DAT_1407f11d4 + lVar22 * 2) != 0);
      }
      else {
        do {
          lVar22 = lVar22 + 1;
        } while (*(short *)(DAT_1407f11dc + lVar22 * 2) != 0);
      }
      FUN_1400225a0(&local_478);
    }
    FUN_14034fd20(param_3,1,0x14,&local_478);
    if (7 < uStack_460) {
      FUN_14001b830(&local_478,local_478);
    }
  }
  *(undefined8 *)((longlong)param_3 + 0x2cc) = 0xffffffffffffffff;
  (**(code **)(*param_3 + 0x98))(param_3);
  return;
}



