/* SpaceEngine decompilation, addresses 0x1403b0000-0x1403bffff */

/* 1403b1320  FUN_1403b1320  size=6543 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 6543 bytes, 1495 instrs, 217 branches; api: FUN_14014aa00; text: "[Fe/H] = "
   "C/O = " "%8.6f %s" "%4.2f %s"; callers: 1, callees: 30 */

void FUN_1403b1320(longlong param_1,double param_2,longlong *param_3)

{
  float fVar1;
  float fVar2;
  float *pfVar3;
  bool bVar4;
  bool bVar5;
  double dVar6;
  bool bVar7;
  char cVar8;
  undefined8 *puVar9;
  undefined8 uVar10;
  uint uVar11;
  int iVar12;
  char *pcVar13;
  uint uVar14;
  undefined8 *******pppppppuVar15;
  undefined8 *******pppppppuVar16;
  longlong *plVar17;
  longlong lVar18;
  longlong lVar19;
  undefined4 *puVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined1 auStackY_2e8 [32];
  uint local_2b8;
  undefined4 uStack_2b4;
  double local_2a8 [2];
  undefined1 local_298 [32];
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  ulonglong uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  ulonglong uStack_240;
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
  undefined8 *******local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  ulonglong local_e0;
  undefined8 *******local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  ulonglong local_c0;
  undefined8 *******local_b8;
  undefined8 uStack_b0;
  undefined8 local_a8;
  ulonglong local_a0;
  undefined8 *******local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong local_80;
  ulonglong local_78 [8];
  
  local_78[4] = DAT_140759980 ^ (ulonglong)auStackY_2e8;
  local_2b8 = 0;
  local_2a8[0] = param_2;
  FUN_14034f3d0(param_3,0xf,3);
  *(float *)((longlong)param_3 + 0x1bc) =
       (float)*(uint *)(param_3 + 0x52) * *(float *)(param_1 + 0x24);
  local_1d8 = (undefined8 *******)0x0;
  uStack_1d0 = 0;
  local_1c8 = 0;
  local_1c0 = 0;
  lVar18 = -1;
  do {
    lVar18 = lVar18 + 1;
  } while (*(short *)(DAT_1407f086c + lVar18 * 2) != 0);
  FUN_14001f2d0(&local_1d8);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar11 = 0;
LAB_1403b13fa:
    if ((uVar11 < (uint)(*(int *)((longlong)param_3 + 0x294) * (int)param_3[0x52])) &&
       (plVar17 = (longlong *)((ulonglong)uVar11 * 0x5d8 + param_3[0x4a]),
       plVar17 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar17 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_1d8) {
        pppppppuVar15 = &local_1d8;
        if (7 < local_1c0) {
          pppppppuVar15 = local_1d8;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15);
      }
      if ((undefined8 *******)(plVar17 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar17[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar17 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar17 + 0x98))(plVar17);
    }
  }
  else {
    uVar11 = *(int *)param_3[0x4b] * *(int *)((longlong)param_3 + 0x294);
    if (-1 < (int)uVar11) goto LAB_1403b13fa;
  }
  if (7 < local_1c0) {
    if ((0xfff < local_1c0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1d8 + (-8 - (longlong)local_1d8[-1]))))
    goto LAB_1403b2c9b;
    thunk_FUN_14014aa00();
  }
  local_1b8 = (undefined8 *******)0x0;
  uStack_1b0 = 0;
  local_1a8 = 0;
  local_1a0 = 0;
  lVar18 = -1;
  do {
    lVar18 = lVar18 + 1;
  } while (*(short *)(DAT_1407f145c + lVar18 * 2) != 0);
  FUN_14001f2d0(&local_1b8);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar11 = *(uint *)((longlong)param_3 + 0x294);
    uVar14 = uVar11;
LAB_1403b151b:
    if (((-1 < (int)uVar14) && (uVar14 < uVar11 * (int)param_3[0x52])) &&
       (plVar17 = (longlong *)((longlong)(int)uVar14 * 0x5d8 + param_3[0x4a]),
       plVar17 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar17 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_1b8) {
        pppppppuVar15 = &local_1b8;
        if (7 < local_1a0) {
          pppppppuVar15 = local_1b8;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15);
      }
      if ((undefined8 *******)(plVar17 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar17[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar17 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar17 + 0x98))(plVar17);
    }
  }
  else if ((int)param_3[0x52] != 0) {
    uVar11 = *(uint *)((longlong)param_3 + 0x294);
    uVar14 = uVar11 * *(int *)(param_3[0x4b] + 4);
    goto LAB_1403b151b;
  }
  if (7 < local_1a0) {
    if ((0xfff < local_1a0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1b8 + (-8 - (longlong)local_1b8[-1]))))
    goto LAB_1403b2c9b;
    thunk_FUN_14014aa00();
  }
  local_198 = (undefined8 *******)0x0;
  uStack_190 = 0;
  local_188 = 0;
  local_180 = 0;
  lVar18 = -1;
  do {
    lVar18 = lVar18 + 1;
  } while (*(short *)(DAT_1407f0864 + lVar18 * 2) != 0);
  FUN_14001f2d0(&local_198);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * 2;
LAB_1403b163c:
    if (((-1 < (int)uVar11) && (uVar11 < (uint)(iVar12 * (int)param_3[0x52]))) &&
       (plVar17 = (longlong *)((longlong)(int)uVar11 * 0x5d8 + param_3[0x4a]),
       plVar17 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar17 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_198) {
        pppppppuVar15 = &local_198;
        if (7 < local_180) {
          pppppppuVar15 = local_198;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15);
      }
      if ((undefined8 *******)(plVar17 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar17[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar17 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar17 + 0x98))(plVar17);
    }
  }
  else if (1 < *(uint *)(param_3 + 0x52)) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * *(int *)(param_3[0x4b] + 8);
    goto LAB_1403b163c;
  }
  if (7 < local_180) {
    if ((0xfff < local_180 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_198 + (-8 - (longlong)local_198[-1]))))
    goto LAB_1403b2c9b;
    thunk_FUN_14014aa00();
  }
  local_178 = (undefined8 *******)0x0;
  uStack_170 = 0;
  local_168 = 0;
  local_160 = 0;
  lVar18 = -1;
  do {
    lVar18 = lVar18 + 1;
  } while (*(short *)(DAT_1407f08b4 + lVar18 * 2) != 0);
  FUN_14001f2d0(&local_178);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * 3;
LAB_1403b1769:
    if (((-1 < (int)uVar11) && (uVar11 < (uint)(iVar12 * (int)param_3[0x52]))) &&
       (plVar17 = (longlong *)((longlong)(int)uVar11 * 0x5d8 + param_3[0x4a]),
       plVar17 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar17 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_178) {
        pppppppuVar15 = &local_178;
        if (7 < local_160) {
          pppppppuVar15 = local_178;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15);
      }
      if ((undefined8 *******)(plVar17 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar17[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar17 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar17 + 0x98))(plVar17);
    }
  }
  else if (2 < *(uint *)(param_3 + 0x52)) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * *(int *)(param_3[0x4b] + 0xc);
    goto LAB_1403b1769;
  }
  if (7 < local_160) {
    if ((0xfff < local_160 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_178 + (-8 - (longlong)local_178[-1]))))
    goto LAB_1403b2c9b;
    thunk_FUN_14014aa00();
  }
  local_158 = (undefined8 *******)0x0;
  uStack_150 = 0;
  local_148 = 0;
  local_140 = 0;
  lVar18 = -1;
  do {
    lVar18 = lVar18 + 1;
  } while (*(short *)(DAT_1407f06ec + lVar18 * 2) != 0);
  FUN_14001f2d0(&local_158);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * 4;
LAB_1403b18a3:
    if (((-1 < (int)uVar11) && (uVar11 < (uint)(iVar12 * (int)param_3[0x52]))) &&
       (plVar17 = (longlong *)((longlong)(int)uVar11 * 0x5d8 + param_3[0x4a]),
       plVar17 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar17 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_158) {
        pppppppuVar15 = &local_158;
        if (7 < local_140) {
          pppppppuVar15 = local_158;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15);
      }
      if ((undefined8 *******)(plVar17 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar17[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar17 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar17 + 0x98))(plVar17);
    }
  }
  else if (3 < *(uint *)(param_3 + 0x52)) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * *(int *)(param_3[0x4b] + 0x10);
    goto LAB_1403b18a3;
  }
  if (7 < local_140) {
    if ((0xfff < local_140 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_158 + (-8 - (longlong)local_158[-1]))))
    goto LAB_1403b2c9b;
    thunk_FUN_14014aa00();
  }
  local_138 = (undefined8 *******)0x0;
  uStack_130 = 0;
  local_128 = 0;
  local_120 = 0;
  lVar18 = -1;
  do {
    lVar18 = lVar18 + 1;
  } while (*(short *)(DAT_1407f073c + lVar18 * 2) != 0);
  FUN_14001f2d0(&local_138);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * 5;
LAB_1403b19ed:
    if (((-1 < (int)uVar11) && (uVar11 < (uint)(iVar12 * (int)param_3[0x52]))) &&
       (plVar17 = (longlong *)((longlong)(int)uVar11 * 0x5d8 + param_3[0x4a]),
       plVar17 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar17 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_138) {
        pppppppuVar15 = &local_138;
        if (7 < local_120) {
          pppppppuVar15 = local_138;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15);
      }
      if ((undefined8 *******)(plVar17 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar17[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar17 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar17 + 0x98))(plVar17);
    }
  }
  else if (4 < *(uint *)(param_3 + 0x52)) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * *(int *)(param_3[0x4b] + 0x14);
    goto LAB_1403b19ed;
  }
  if (7 < local_120) {
    if ((0xfff < local_120 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_138 + (-8 - (longlong)local_138[-1]))))
    goto LAB_1403b2c9b;
    thunk_FUN_14014aa00();
  }
  local_118 = (undefined8 *******)0x0;
  uStack_110 = 0;
  local_108 = 0;
  local_100 = 0;
  lVar18 = -1;
  do {
    lVar18 = lVar18 + 1;
  } while (*(short *)(DAT_1407f071c + lVar18 * 2) != 0);
  FUN_14001f2d0(&local_118);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * 6;
LAB_1403b1b3e:
    if (((-1 < (int)uVar11) && (uVar11 < (uint)(iVar12 * (int)param_3[0x52]))) &&
       (plVar17 = (longlong *)((longlong)(int)uVar11 * 0x5d8 + param_3[0x4a]),
       plVar17 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar17 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_118) {
        pppppppuVar15 = &local_118;
        if (7 < local_100) {
          pppppppuVar15 = local_118;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15);
      }
      if ((undefined8 *******)(plVar17 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar17[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar17 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar17 + 0x98))(plVar17);
    }
  }
  else if (5 < *(uint *)(param_3 + 0x52)) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * *(int *)(param_3[0x4b] + 0x18);
    goto LAB_1403b1b3e;
  }
  if (7 < local_100) {
    if ((0xfff < local_100 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_118 + (-8 - (longlong)local_118[-1]))))
    goto LAB_1403b2c9b;
    thunk_FUN_14014aa00();
  }
  pcVar13 = &DAT_140ec08a8;
  if (DAT_140ec08a0 != (char *)0x0) {
    pcVar13 = DAT_140ec08a0;
  }
  lVar18 = DAT_1407f0784;
  if (*pcVar13 != '\0') {
    lVar18 = DAT_1407f0764;
  }
  local_f8 = (undefined8 *******)0x0;
  uStack_f0 = 0;
  local_e8 = 0;
  local_e0 = 0;
  lVar19 = -1;
  do {
    lVar19 = lVar19 + 1;
  } while (*(short *)(lVar18 + lVar19 * 2) != 0);
  FUN_14001f2d0(&local_f8);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * 7;
LAB_1403b1cac:
    if (((-1 < (int)uVar11) && (uVar11 < (uint)(iVar12 * (int)param_3[0x52]))) &&
       (plVar17 = (longlong *)((longlong)(int)uVar11 * 0x5d8 + param_3[0x4a]),
       plVar17 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar17 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_f8) {
        pppppppuVar15 = &local_f8;
        if (7 < local_e0) {
          pppppppuVar15 = local_f8;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15);
      }
      if ((undefined8 *******)(plVar17 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar17[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar17 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar17 + 0x98))(plVar17);
    }
  }
  else if (6 < *(uint *)(param_3 + 0x52)) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * *(int *)(param_3[0x4b] + 0x1c);
    goto LAB_1403b1cac;
  }
  if (7 < local_e0) {
    if ((0xfff < local_e0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) goto LAB_1403b2c9b;
    thunk_FUN_14014aa00();
  }
  local_d8 = (undefined8 *******)0x0;
  uStack_d0 = 0;
  local_c8 = 0;
  local_c0 = 0;
  lVar18 = -1;
  do {
    lVar18 = lVar18 + 1;
  } while (*(short *)(DAT_1407f07d4 + lVar18 * 2) != 0);
  FUN_14001f2d0(&local_d8);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * 8;
LAB_1403b1e00:
    if (((-1 < (int)uVar11) && (uVar11 < (uint)(iVar12 * (int)param_3[0x52]))) &&
       (plVar17 = (longlong *)((longlong)(int)uVar11 * 0x5d8 + param_3[0x4a]),
       plVar17 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar17 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_d8) {
        pppppppuVar15 = &local_d8;
        if (7 < local_c0) {
          pppppppuVar15 = local_d8;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15);
      }
      if ((undefined8 *******)(plVar17 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar17[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar17 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar17 + 0x98))(plVar17);
    }
  }
  else if (7 < *(uint *)(param_3 + 0x52)) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * *(int *)(param_3[0x4b] + 0x20);
    goto LAB_1403b1e00;
  }
  if (7 < local_c0) {
    if ((0xfff < local_c0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_d8 + (-8 - (longlong)local_d8[-1])))) goto LAB_1403b2c9b;
    thunk_FUN_14014aa00();
  }
  local_b8 = (undefined8 *******)0x0;
  uStack_b0 = 0;
  local_a8 = 0;
  local_a0 = 0;
  lVar18 = -1;
  do {
    lVar18 = lVar18 + 1;
  } while (*(short *)(DAT_1407f07dc + lVar18 * 2) != 0);
  FUN_14001f2d0(&local_b8);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * 9;
LAB_1403b1f4c:
    if (((-1 < (int)uVar11) && (uVar11 < (uint)(iVar12 * (int)param_3[0x52]))) &&
       (plVar17 = (longlong *)((longlong)(int)uVar11 * 0x5d8 + param_3[0x4a]),
       plVar17 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar17 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_b8) {
        pppppppuVar15 = &local_b8;
        if (7 < local_a0) {
          pppppppuVar15 = local_b8;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15);
      }
      if ((undefined8 *******)(plVar17 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar17[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar17 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar17 + 0x98))(plVar17);
    }
  }
  else if (8 < *(uint *)(param_3 + 0x52)) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * *(int *)(param_3[0x4b] + 0x24);
    goto LAB_1403b1f4c;
  }
  if (7 < local_a0) {
    if ((0xfff < local_a0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))) goto LAB_1403b2c9b;
    thunk_FUN_14014aa00();
  }
  local_98 = (undefined8 *******)0x0;
  uStack_90 = 0;
  local_88 = 0;
  local_80 = 0;
  lVar18 = -1;
  do {
    lVar18 = lVar18 + 1;
  } while (*(short *)(DAT_1407f07f4 + lVar18 * 2) != 0);
  FUN_14001f2d0(&local_98);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * 10;
LAB_1403b209e:
    if (((-1 < (int)uVar11) && (uVar11 < (uint)(iVar12 * (int)param_3[0x52]))) &&
       (plVar17 = (longlong *)((longlong)(int)uVar11 * 0x5d8 + param_3[0x4a]),
       plVar17 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar17 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_98) {
        pppppppuVar15 = &local_98;
        if (7 < local_80) {
          pppppppuVar15 = local_98;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15);
      }
      if ((undefined8 *******)(plVar17 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar17[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar17 + 0x4a,pppppppuVar16);
      }
      (**(code **)(*plVar17 + 0x98))(plVar17);
    }
  }
  else if (9 < *(uint *)(param_3 + 0x52)) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * *(int *)(param_3[0x4b] + 0x28);
    goto LAB_1403b209e;
  }
  if (7 < local_80) {
    if ((0xfff < local_80 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
LAB_1403b2c9b:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_238 = (undefined8 *******)0x0;
  uStack_230 = 0;
  local_228 = 0;
  local_220 = 0;
  lVar18 = -1;
  do {
    lVar18 = lVar18 + 1;
  } while (*(short *)(DAT_1407f080c + lVar18 * 2) != 0);
  FUN_14001f2d0(&local_238);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * 0xb;
LAB_1403b21d9:
    if (((-1 < (int)uVar11) && (uVar11 < (uint)(iVar12 * (int)param_3[0x52]))) &&
       (plVar17 = (longlong *)((longlong)(int)uVar11 * 0x5d8 + param_3[0x4a]),
       plVar17 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar17 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_238) {
        pppppppuVar15 = &local_238;
        if (7 < local_220) {
          pppppppuVar15 = local_238;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15,local_228);
      }
      if ((undefined8 *******)(plVar17 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar17[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar17 + 0x4a,pppppppuVar16,plVar17[0x50]);
      }
      (**(code **)(*plVar17 + 0x98))(plVar17);
    }
  }
  else if (10 < *(uint *)(param_3 + 0x52)) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * *(int *)(param_3[0x4b] + 0x2c);
    goto LAB_1403b21d9;
  }
  if (7 < local_220) {
    FUN_14001b830(&local_238,local_238);
  }
  local_218 = (undefined8 *******)0x0;
  uStack_210 = 0;
  local_208 = 0;
  local_200 = 0;
  lVar18 = -1;
  do {
    lVar18 = lVar18 + 1;
  } while (*(short *)(DAT_1407f088c + lVar18 * 2) != 0);
  FUN_14001f2d0(&local_218);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * 0xc;
LAB_1403b22dc:
    if (((-1 < (int)uVar11) && (uVar11 < (uint)(iVar12 * (int)param_3[0x52]))) &&
       (plVar17 = (longlong *)((longlong)(int)uVar11 * 0x5d8 + param_3[0x4a]),
       plVar17 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar17 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_218) {
        pppppppuVar15 = &local_218;
        if (7 < local_200) {
          pppppppuVar15 = local_218;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15,local_208);
      }
      if ((undefined8 *******)(plVar17 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar17[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar17 + 0x4a,pppppppuVar16,plVar17[0x50]);
      }
      (**(code **)(*plVar17 + 0x98))(plVar17);
    }
  }
  else if (0xb < *(uint *)(param_3 + 0x52)) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * *(int *)(param_3[0x4b] + 0x30);
    goto LAB_1403b22dc;
  }
  if (7 < local_200) {
    FUN_14001b830(&local_218,local_218);
  }
  local_1f8 = (undefined8 *******)0x0;
  uStack_1f0 = 0;
  local_1e8 = 0;
  local_1e0 = 0;
  lVar18 = -1;
  do {
    lVar18 = lVar18 + 1;
  } while (*(short *)(DAT_1407f2164 + lVar18 * 2) != 0);
  FUN_14001f2d0(&local_1f8);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * 0xd;
LAB_1403b23d9:
    if (((-1 < (int)uVar11) && (uVar11 < (uint)(iVar12 * (int)param_3[0x52]))) &&
       (plVar17 = (longlong *)((longlong)(int)uVar11 * 0x5d8 + param_3[0x4a]),
       plVar17 != (longlong *)0x0)) {
      pppppppuVar16 = (undefined8 *******)(plVar17 + 0x4e);
      if ((undefined8 ********)pppppppuVar16 != &local_1f8) {
        pppppppuVar15 = &local_1f8;
        if (7 < local_1e0) {
          pppppppuVar15 = local_1f8;
        }
        FUN_140018ff0(pppppppuVar16,pppppppuVar15,local_1e8);
      }
      if ((undefined8 *******)(plVar17 + 0x4a) != pppppppuVar16) {
        if (7 < (ulonglong)plVar17[0x51]) {
          pppppppuVar16 = (undefined8 *******)*pppppppuVar16;
        }
        FUN_140018ff0(plVar17 + 0x4a,pppppppuVar16,plVar17[0x50]);
      }
      (**(code **)(*plVar17 + 0x98))(plVar17);
    }
  }
  else if (0xc < *(uint *)(param_3 + 0x52)) {
    iVar12 = *(int *)((longlong)param_3 + 0x294);
    uVar11 = iVar12 * *(int *)(param_3[0x4b] + 0x34);
    goto LAB_1403b23d9;
  }
  if (7 < local_1e0) {
    FUN_14001b830(&local_1f8,local_1f8);
  }
  local_278 = 0;
  uStack_270 = 0;
  local_268 = 0;
  uStack_260 = 0;
  lVar18 = -1;
  do {
    lVar18 = lVar18 + 1;
  } while (*(short *)(DAT_1407f1134 + lVar18 * 2) != 0);
  FUN_14001f2d0(&local_278);
  local_78[0] = 0;
  local_78[1] = 0;
  local_78[2] = 0;
  local_78[3] = 0;
  lVar18 = -1;
  do {
    lVar18 = lVar18 + 1;
  } while (*(short *)(DAT_1407f05f4 + lVar18 * 2) != 0);
  FUN_14001f2d0(local_78);
  puVar9 = (undefined8 *)FUN_1400225a0(local_78,&DAT_140687e30,1);
  local_258 = *puVar9;
  uStack_250 = puVar9[1];
  uVar21 = *(undefined4 *)(puVar9 + 2);
  local_248 = puVar9[2];
  uStack_240 = puVar9[3];
  puVar9[2] = 0;
  puVar9[3] = 7;
  *(undefined2 *)puVar9 = 0;
  FUN_140023d30(local_298,uVar21,&local_258,&local_278);
  local_2b8 = 0x30;
  FUN_14034fd20(param_3,0,0xe,local_298);
  FUN_14001b890(local_298);
  if (7 < uStack_240) {
    FUN_14001b830(&local_258,local_258);
  }
  if (7 < local_78[3]) {
    FUN_14001b830(local_78,local_78[0]);
  }
  local_78[2] = 0;
  local_78[3] = 7;
  local_78[0] = local_78[0] & 0xffffffffffff0000;
  if (7 < uStack_260) {
    FUN_14001b830(&local_278,local_278);
  }
  pfVar3 = *(float **)((longlong)param_2 + 0x90);
  lVar18 = *(longlong *)((longlong)param_2 + 0x98);
  fVar1 = pfVar3[3];
  fVar2 = pfVar3[9];
  uVar14 = (uint)fVar2 & 0x7800;
  uVar11 = (uint)fVar2 >> 7;
  if ((uVar14 == 0x5800) && (((byte)uVar11 & 0xf) == 0xe)) {
    bVar5 = true;
LAB_1403b2614:
    bVar4 = false;
    bVar7 = false;
    if ((uVar14 == 0x5800) && ((uVar11 & 0xf) == 0xc)) {
      bVar7 = true;
      goto LAB_1403b2641;
    }
  }
  else {
    bVar5 = false;
    if ((uVar14 != 0x5800) || ((uVar11 & 0xf) != 0xd)) goto LAB_1403b2614;
    bVar7 = true;
  }
  bVar4 = bVar7;
  bVar7 = false;
LAB_1403b2641:
  uVar10 = FUN_1401db610(pfVar3,local_298);
  FUN_14034fd20(param_3,1,0,uVar10);
  FUN_14001b890(local_298);
  if (lVar18 != 0) {
    uVar10 = FUN_140513a50(lVar18,local_298);
    FUN_14034fd20(param_3,1,1,uVar10);
    FUN_14001b890(local_298);
  }
  if (!bVar4) {
    if (!bVar7) {
      uVar10 = FUN_1401dc7c0(pfVar3,local_298,0);
      FUN_14034fd20(param_3,1,2,uVar10);
      FUN_14001b890(local_298);
    }
    if ((!bVar5) && (((uint)fVar2 & 0x7800) != 0x6000)) {
      if (pfVar3[5] == -1e+38) {
        local_278 = 0;
        uStack_270 = 0;
        local_268 = 0;
        uStack_260 = 0;
        lVar19 = -1;
        do {
          lVar19 = lVar19 + 1;
        } while (*(short *)(DAT_1407f13f4 + lVar19 * 2) != 0);
        FUN_14001f2d0(&local_278);
        puVar9 = &local_278;
        uVar11 = 0x31;
      }
      else {
        puVar9 = (undefined8 *)FUN_140433390(&local_258);
        uVar11 = 0x32;
      }
      local_2b8 = uVar11;
      uVar10 = FUN_1400238b0(local_298,L"[Fe/H] = ",puVar9);
      FUN_14034fd20(param_3,1,3,uVar10);
      FUN_14001b890(local_298);
      if ((uVar11 & 2) != 0) {
        uVar11 = uVar11 & 0xfffffffd;
        local_2b8 = uVar11;
        FUN_14001b890(&local_258);
      }
      if (((uVar11 & 1) != 0) && (uVar11 = uVar11 & 0xfffffffe, local_2b8 = uVar11, 7 < uStack_260))
      {
        FUN_14001b830(&local_278,local_278);
      }
      if (pfVar3[6] == -1e+38) {
        local_258 = 0;
        uStack_250 = 0;
        local_248 = 0;
        uStack_240 = 0;
        lVar19 = -1;
        do {
          lVar19 = lVar19 + 1;
        } while (*(short *)(DAT_1407f13f4 + lVar19 * 2) != 0);
        FUN_14001f2d0(&local_258);
        puVar9 = &local_258;
        uVar11 = uVar11 | 4;
      }
      else {
        puVar9 = (undefined8 *)FUN_140433390(&local_278);
        uVar11 = uVar11 | 8;
      }
      local_2b8 = uVar11;
      uVar10 = FUN_1400238b0(local_298,L"C/O = ",puVar9);
      FUN_14034fd20(param_3,2,3,uVar10);
      FUN_14001b890(local_298);
      if ((uVar11 & 8) != 0) {
        uVar11 = uVar11 & 0xfffffff7;
        FUN_14001b890(&local_278);
      }
      if ((uVar11 & 4) != 0) {
        FUN_14001b890(&local_258);
      }
    }
  }
  dVar6 = local_2a8[0];
  uVar10 = FUN_14042c150(local_298,L"%8.6f %s",L"%8.6f %s",L"%8.6f %s");
  FUN_14034fd20(param_3,1,4,uVar10);
  FUN_14001b890(local_298);
  if (*(double *)((longlong)dVar6 + 0x2a0) != 0.0) {
    uVar21 = FUN_140440790((longlong)dVar6 + 0x188);
    uVar22 = FUN_140440790((longlong)dVar6 + 0x178);
    uVar10 = FUN_140440790((longlong)dVar6 + 0x168);
    FUN_140444b20(uVar10,uVar22,uVar21,local_2a8);
    FUN_1403413d0(param_3,1,5,local_2a8[0] * 3.819718634205488);
    FUN_1403415b0(param_3,2,5,(double)CONCAT44(uStack_2b4,local_2b8) * 57.29577951308232);
  }
  if ((((DAT_1419f8f78 == '\0') && (DAT_1419f8d98 == 6)) &&
      (cVar8 = FUN_1401c2f00((longlong)dVar6 + 0x10,&DAT_1419f8da0), cVar8 != '\0')) &&
     (DAT_1419f9030 < (double)DAT_1419f8f28 + (double)DAT_1419f8f28)) {
    FUN_140597d10(&DAT_1419f8d90,(longlong)dVar6 + 0x108,local_2a8,&local_2b8);
    FUN_1403415b0(param_3,1,6,local_2a8[0]);
    FUN_1403415b0(param_3,2,6,CONCAT44(uStack_2b4,local_2b8));
  }
  if (pfVar3[0xb] < 0.0) {
    FUN_1405eeca0();
  }
  FUN_14042c150(local_298,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  FUN_14034fd20(param_3,1,7,local_298);
  FUN_14001b890(local_298);
  if ((double)(fVar1 * 695700.0) * 3.240779289444365e-14 < *(double *)((longlong)dVar6 + 0x2a0)) {
    uVar21 = FUN_1401d8270((double)*pfVar3);
    uVar10 = FUN_140429e40(local_298,uVar21);
    FUN_14034fd20(param_3,1,8,uVar10);
    FUN_14001b890(local_298);
  }
  uVar21 = FUN_1401df540();
  uVar10 = FUN_1404336d0(local_298,uVar21);
  FUN_14034fd20(param_3,1,9,uVar10);
  FUN_14001b890(local_298);
  uVar10 = FUN_14042e350(local_298,*pfVar3);
  FUN_14034fd20(param_3,1,10,uVar10);
  FUN_14001b890(local_298);
  uVar10 = FUN_14042e350(local_298,pfVar3[1]);
  FUN_14034fd20(param_3,1,0xb,uVar10);
  FUN_14001b890(local_298);
  puVar20 = &DAT_140ec0658;
  if (DAT_140ec0650 != (undefined4 *)0x0) {
    puVar20 = DAT_140ec0650;
  }
  uVar10 = FUN_14042a2f0(local_298,pfVar3[4],*puVar20);
  FUN_14034fd20(param_3,1,0xc,uVar10);
  FUN_14001b890(local_298);
  if (lVar18 != 0) {
    uVar10 = FUN_140435310(local_298,*(undefined4 *)(lVar18 + 0xb4));
    FUN_14034fd20(param_3,1,0xd,uVar10);
    FUN_14001b890(local_298);
    if (0 < *(int *)(lVar18 + 0xa8)) {
      uVar10 = FUN_140435310(local_298,*(undefined4 *)(*(longlong *)(lVar18 + 0xe0) + 0x1d38));
      FUN_14034fd20(param_3,1,0xe,uVar10);
      FUN_14001b890(local_298);
    }
  }
  *(undefined8 *)((longlong)param_3 + 0x2cc) = 0xffffffffffffffff;
  (**(code **)(*param_3 + 0x98))(param_3);
  return;
}



/* 1403b2cc0  FUN_1403b2cc0  size=4571 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 4571 bytes, 1071 instrs, 176 branches; api: FUN_14014aa00; text: "%8.6f %s"
   "%4.2f %s" "%1.5g"; callers: 1, callees: 23 */

void FUN_1403b2cc0(longlong param_1,longlong param_2,longlong *param_3)

{
  double dVar1;
  char cVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  undefined8 *******pppppppuVar8;
  undefined8 *******pppppppuVar9;
  longlong *plVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  undefined4 uVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 auStackY_1c8 [32];
  double local_198;
  double local_190 [2];
  longlong local_180 [4];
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
  undefined8 *******local_100;
  undefined8 uStack_f8;
  undefined8 local_f0;
  ulonglong local_e8;
  undefined8 *******local_e0;
  undefined8 uStack_d8;
  undefined8 local_d0;
  ulonglong local_c8;
  undefined8 *******local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  ulonglong local_a8;
  undefined8 *******local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulonglong local_88;
  undefined8 *******local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulonglong local_68;
  undefined8 *******local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_1c8;
  FUN_14034f3d0(param_3,9,3);
  *(float *)((longlong)param_3 + 0x1bc) =
       (float)*(uint *)(param_3 + 0x52) * *(float *)(param_1 + 0x24);
  local_160 = (undefined8 *******)0x0;
  uStack_158 = 0;
  local_150 = 0;
  local_148 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(DAT_1407f06dc + lVar12 * 2) != 0);
  FUN_14001f2d0(&local_160);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar4 = 0;
LAB_1403b2d8b:
    if ((uVar4 < (uint)(*(int *)((longlong)param_3 + 0x294) * (int)param_3[0x52])) &&
       (plVar10 = (longlong *)((ulonglong)uVar4 * 0x5d8 + param_3[0x4a]), plVar10 != (longlong *)0x0
       )) {
      pppppppuVar9 = (undefined8 *******)(plVar10 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_160) {
        pppppppuVar8 = &local_160;
        if (7 < local_148) {
          pppppppuVar8 = local_160;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar10 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar10[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar10 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else {
    uVar4 = *(int *)param_3[0x4b] * *(int *)((longlong)param_3 + 0x294);
    if (-1 < (int)uVar4) goto LAB_1403b2d8b;
  }
  if (7 < local_148) {
    if ((0xfff < local_148 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_160 + (-8 - (longlong)local_160[-1]))))
    goto LAB_1403b3e4b;
    thunk_FUN_14014aa00();
  }
  local_140 = (undefined8 *******)0x0;
  uStack_138 = 0;
  local_130 = 0;
  local_128 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(DAT_1407f06ec + lVar12 * 2) != 0);
  FUN_14001f2d0(&local_140);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar4 = *(uint *)((longlong)param_3 + 0x294);
    uVar5 = uVar4;
LAB_1403b2eb8:
    if (((-1 < (int)uVar5) && (uVar5 < uVar4 * (int)param_3[0x52])) &&
       (plVar10 = (longlong *)((longlong)(int)uVar5 * 0x5d8 + param_3[0x4a]),
       plVar10 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar10 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_140) {
        pppppppuVar8 = &local_140;
        if (7 < local_128) {
          pppppppuVar8 = local_140;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar10 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar10[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar10 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else if ((int)param_3[0x52] != 0) {
    uVar4 = *(uint *)((longlong)param_3 + 0x294);
    uVar5 = uVar4 * *(int *)(param_3[0x4b] + 4);
    goto LAB_1403b2eb8;
  }
  if (7 < local_128) {
    if ((0xfff < local_128 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_140 + (-8 - (longlong)local_140[-1]))))
    goto LAB_1403b3e4b;
    thunk_FUN_14014aa00();
  }
  local_120 = (undefined8 *******)0x0;
  uStack_118 = 0;
  local_110 = 0;
  local_108 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(DAT_1407f073c + lVar12 * 2) != 0);
  FUN_14001f2d0(&local_120);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * 2;
LAB_1403b2fd9:
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar7 * (int)param_3[0x52]))) &&
       (plVar10 = (longlong *)((longlong)(int)uVar4 * 0x5d8 + param_3[0x4a]),
       plVar10 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar10 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_120) {
        pppppppuVar8 = &local_120;
        if (7 < local_108) {
          pppppppuVar8 = local_120;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar10 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar10[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar10 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else if (1 < *(uint *)(param_3 + 0x52)) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * *(int *)(param_3[0x4b] + 8);
    goto LAB_1403b2fd9;
  }
  if (7 < local_108) {
    if ((0xfff < local_108 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_120 + (-8 - (longlong)local_120[-1]))))
    goto LAB_1403b3e4b;
    thunk_FUN_14014aa00();
  }
  local_100 = (undefined8 *******)0x0;
  uStack_f8 = 0;
  local_f0 = 0;
  local_e8 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(DAT_1407f071c + lVar12 * 2) != 0);
  FUN_14001f2d0(&local_100);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * 3;
LAB_1403b30fa:
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar7 * (int)param_3[0x52]))) &&
       (plVar10 = (longlong *)((longlong)(int)uVar4 * 0x5d8 + param_3[0x4a]),
       plVar10 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar10 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_100) {
        pppppppuVar8 = &local_100;
        if (7 < local_e8) {
          pppppppuVar8 = local_100;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar10 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar10[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar10 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else if (2 < *(uint *)(param_3 + 0x52)) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * *(int *)(param_3[0x4b] + 0xc);
    goto LAB_1403b30fa;
  }
  if (7 < local_e8) {
    if ((0xfff < local_e8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_100 + (-8 - (longlong)local_100[-1]))))
    goto LAB_1403b3e4b;
    thunk_FUN_14014aa00();
  }
  pcVar6 = &DAT_140ec08a8;
  if (DAT_140ec08a0 != (char *)0x0) {
    pcVar6 = DAT_140ec08a0;
  }
  lVar12 = DAT_1407f0784;
  if (*pcVar6 != '\0') {
    lVar12 = DAT_1407f0764;
  }
  local_e0 = (undefined8 *******)0x0;
  uStack_d8 = 0;
  local_d0 = 0;
  local_c8 = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(lVar12 + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_e0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * 4;
LAB_1403b3242:
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar7 * (int)param_3[0x52]))) &&
       (plVar10 = (longlong *)((longlong)(int)uVar4 * 0x5d8 + param_3[0x4a]),
       plVar10 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar10 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_e0) {
        pppppppuVar8 = &local_e0;
        if (7 < local_c8) {
          pppppppuVar8 = local_e0;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar10 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar10[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar10 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else if (3 < *(uint *)(param_3 + 0x52)) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * *(int *)(param_3[0x4b] + 0x10);
    goto LAB_1403b3242;
  }
  if (7 < local_c8) {
    if ((0xfff < local_c8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_e0 + (-8 - (longlong)local_e0[-1])))) goto LAB_1403b3e4b;
    thunk_FUN_14014aa00();
  }
  local_c0 = (undefined8 *******)0x0;
  uStack_b8 = 0;
  local_b0 = 0;
  local_a8 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(DAT_1407f083c + lVar12 * 2) != 0);
  FUN_14001f2d0(&local_c0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * 5;
LAB_1403b3369:
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar7 * (int)param_3[0x52]))) &&
       (plVar10 = (longlong *)((longlong)(int)uVar4 * 0x5d8 + param_3[0x4a]),
       plVar10 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar10 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_c0) {
        pppppppuVar8 = &local_c0;
        if (7 < local_a8) {
          pppppppuVar8 = local_c0;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar10 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar10[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar10 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else if (4 < *(uint *)(param_3 + 0x52)) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * *(int *)(param_3[0x4b] + 0x14);
    goto LAB_1403b3369;
  }
  if (7 < local_a8) {
    if ((0xfff < local_a8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_c0 + (-8 - (longlong)local_c0[-1])))) goto LAB_1403b3e4b;
    thunk_FUN_14014aa00();
  }
  local_a0 = (undefined8 *******)0x0;
  uStack_98 = 0;
  local_90 = 0;
  local_88 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(DAT_1407f07d4 + lVar12 * 2) != 0);
  FUN_14001f2d0(&local_a0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * 6;
LAB_1403b348c:
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar7 * (int)param_3[0x52]))) &&
       (plVar10 = (longlong *)((longlong)(int)uVar4 * 0x5d8 + param_3[0x4a]),
       plVar10 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar10 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_a0) {
        pppppppuVar8 = &local_a0;
        if (7 < local_88) {
          pppppppuVar8 = local_a0;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar10 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar10[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar10 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else if (5 < *(uint *)(param_3 + 0x52)) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * *(int *)(param_3[0x4b] + 0x18);
    goto LAB_1403b348c;
  }
  if (7 < local_88) {
    if ((0xfff < local_88 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1])))) goto LAB_1403b3e4b;
    thunk_FUN_14014aa00();
  }
  local_80 = (undefined8 *******)0x0;
  uStack_78 = 0;
  local_70 = 0;
  local_68 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(DAT_1407f07dc + lVar12 * 2) != 0);
  FUN_14001f2d0(&local_80);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * 7;
LAB_1403b35ad:
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar7 * (int)param_3[0x52]))) &&
       (plVar10 = (longlong *)((longlong)(int)uVar4 * 0x5d8 + param_3[0x4a]),
       plVar10 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar10 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_80) {
        pppppppuVar8 = &local_80;
        if (7 < local_68) {
          pppppppuVar8 = local_80;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar10 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar10[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar10 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else if (6 < *(uint *)(param_3 + 0x52)) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * *(int *)(param_3[0x4b] + 0x1c);
    goto LAB_1403b35ad;
  }
  if (7 < local_68) {
    if ((0xfff < local_68 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) goto LAB_1403b3e4b;
    thunk_FUN_14014aa00();
  }
  local_60 = (undefined8 *******)0x0;
  uStack_58 = 0;
  local_50 = 0;
  local_48 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(DAT_1407f07f4 + lVar12 * 2) != 0);
  FUN_14001f2d0(&local_60);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * 8;
LAB_1403b36dd:
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar7 * (int)param_3[0x52]))) &&
       (plVar10 = (longlong *)((longlong)(int)uVar4 * 0x5d8 + param_3[0x4a]),
       plVar10 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar10 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_60) {
        pppppppuVar8 = &local_60;
        if (7 < local_48) {
          pppppppuVar8 = local_60;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar10 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar10[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar10 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else if (7 < *(uint *)(param_3 + 0x52)) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * *(int *)(param_3[0x4b] + 0x20);
    goto LAB_1403b36dd;
  }
  if (7 < local_48) {
    if ((0xfff < local_48 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) goto LAB_1403b3e4b;
    thunk_FUN_14014aa00();
  }
  lVar12 = *(longlong *)(param_2 + 0x90);
  uVar3 = FUN_14004fc20(lVar12,local_180);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar4 = 1;
LAB_1403b37da:
    if (((uVar4 < (uint)(*(int *)((longlong)param_3 + 0x294) * (int)param_3[0x52])) &&
        (uVar4 != 0xffffffff)) &&
       (lVar13 = (longlong)(int)uVar4 * 0x5d8 + param_3[0x4a], lVar13 != 0)) {
      FUN_140353650(lVar13,uVar3);
    }
  }
  else {
    uVar4 = *(int *)param_3[0x4b] * *(int *)((longlong)param_3 + 0x294) + 1;
    if (-1 < (int)uVar4) goto LAB_1403b37da;
  }
  if (7 < (ulonglong)local_180[3]) {
    if ((0xfff < local_180[3] * 2 + 2U) &&
       (0x1f < (local_180[0] - *(longlong *)(local_180[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar3 = FUN_14042c150(local_180,L"%8.6f %s",L"%8.6f %s",L"%8.6f %s");
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    iVar11 = iVar7;
LAB_1403b38b1:
    uVar4 = iVar11 + 1;
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar7 * (int)param_3[0x52]))) &&
       (lVar13 = (longlong)(int)uVar4 * 0x5d8 + param_3[0x4a], lVar13 != 0)) {
      FUN_140353650(lVar13,uVar3);
    }
  }
  else if ((int)param_3[0x52] != 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    iVar11 = iVar7 * *(int *)(param_3[0x4b] + 4);
    goto LAB_1403b38b1;
  }
  if (7 < (ulonglong)local_180[3]) {
    if ((0xfff < local_180[3] * 2 + 2U) &&
       (0x1f < (local_180[0] - *(longlong *)(local_180[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_14042c150(local_180,L"%4.2f %s");
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar11 = *(int *)((longlong)param_3 + 0x294);
    iVar7 = iVar11 * 4;
LAB_1403b39a1:
    uVar4 = iVar7 + 1;
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar11 * (int)param_3[0x52]))) &&
       (lVar13 = (longlong)(int)uVar4 * 0x5d8 + param_3[0x4a], lVar13 != 0)) {
      FUN_140353650(lVar13,local_180);
    }
  }
  else if (3 < *(uint *)(param_3 + 0x52)) {
    iVar11 = *(int *)((longlong)param_3 + 0x294);
    iVar7 = iVar11 * *(int *)(param_3[0x4b] + 0x10);
    goto LAB_1403b39a1;
  }
  if (7 < (ulonglong)local_180[3]) {
    if ((0xfff < local_180[3] * 2 + 2U) &&
       (0x1f < (local_180[0] - *(longlong *)(local_180[0] + -8)) - 8U)) goto LAB_1403b3e4b;
    thunk_FUN_14014aa00();
  }
  if ((double)*(float *)(lVar12 + 0x34) < *(double *)(param_2 + 0x2a0)) {
    dVar1 = (double)FUN_1405e8c40(SUB84((double)*(float *)(lVar12 + 0x34) /
                                        *(double *)(param_2 + 0x2a0),0));
    if (2.777777777777778e-06 <= dVar1 * 114.59155902616465) {
      FUN_1403415b0(param_3,1,5,dVar1 * 114.59155902616465);
    }
  }
  dVar1 = *(double *)(param_2 + 0x2a0);
  if ((double)*(float *)(lVar12 + 0x34) < dVar1) {
    if (0.0 < dVar1) {
      dVar1 = (double)FUN_14015e060(SUB84(dVar1,0));
      uVar14 = SUB84(4.83 - dVar1 / 0.4,0);
    }
    else {
      uVar14 = 0x2a16a1b1;
    }
    uVar3 = FUN_140429e40(local_180,uVar14);
    FUN_14034fd20(param_3,1,6,uVar3);
    FUN_14001b890(local_180);
  }
  if (0.0 < *(float *)(lVar12 + 0x30)) {
    FUN_1405eb800(*(float *)(lVar12 + 0x30));
  }
  uVar3 = FUN_1404336d0(local_180);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    iVar11 = iVar7 * 7;
LAB_1403b3b3e:
    uVar4 = iVar11 + 1;
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar7 * (int)param_3[0x52]))) &&
       (lVar13 = (longlong)(int)uVar4 * 0x5d8 + param_3[0x4a], lVar13 != 0)) {
      FUN_140353650(lVar13,uVar3);
    }
  }
  else if (6 < *(uint *)(param_3 + 0x52)) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    iVar11 = iVar7 * *(int *)(param_3[0x4b] + 0x1c);
    goto LAB_1403b3b3e;
  }
  if (7 < (ulonglong)local_180[3]) {
    if ((0xfff < local_180[3] * 2 + 2U) &&
       (0x1f < (local_180[0] - *(longlong *)(local_180[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",
                (double)*(float *)(lVar12 + 0x30));
  lVar12 = *(longlong *)ThreadLocalStoragePointer + 0x2a00;
  FUN_140428580(lVar12);
  local_180[0] = 0;
  local_180[1] = 0;
  local_180[2] = 0;
  local_180[3] = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(lVar12 + lVar13 * 2) != 0);
  FUN_14001f2d0(local_180,lVar12);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar11 = *(int *)((longlong)param_3 + 0x294);
    iVar7 = iVar11 * 8;
LAB_1403b3c5d:
    uVar4 = iVar7 + 1;
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar11 * (int)param_3[0x52]))) &&
       (lVar12 = (longlong)(int)uVar4 * 0x5d8 + param_3[0x4a], lVar12 != 0)) {
      FUN_140353650(lVar12,local_180);
    }
  }
  else if (7 < *(uint *)(param_3 + 0x52)) {
    iVar11 = *(int *)((longlong)param_3 + 0x294);
    iVar7 = iVar11 * *(int *)(param_3[0x4b] + 0x20);
    goto LAB_1403b3c5d;
  }
  if (7 < (ulonglong)local_180[3]) {
    if ((0xfff < local_180[3] * 2 + 2U) &&
       (0x1f < (local_180[0] - *(longlong *)(local_180[0] + -8)) - 8U)) {
LAB_1403b3e4b:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (*(double *)(param_2 + 0x2a0) != 0.0) {
    uVar14 = FUN_140440790(param_2 + 0x168);
    uVar15 = FUN_140440790(param_2 + 0x178);
    uVar16 = FUN_140440790(param_2 + 0x188);
    FUN_140444b20(uVar14,uVar15,uVar16,&local_198);
    FUN_1403413d0(param_3,1,2,local_198 * 3.819718634205488);
    FUN_1403415b0(param_3,2,2,local_190[0] * 57.29577951308232);
  }
  if (((DAT_1419f8f78 == '\0') && (DAT_1419f8d98 == 6)) &&
     ((cVar2 = FUN_1401c2f00(param_2 + 0x10,&DAT_1419f8da0), cVar2 != '\0' &&
      (DAT_1419f9030 < (double)DAT_1419f8f28 + (double)DAT_1419f8f28)))) {
    FUN_140597d10(&DAT_1419f8d90,param_2 + 0x108,local_190,&local_198);
    FUN_1403415b0(param_3,1,3,local_190[0]);
    FUN_1403415b0(param_3,2,3,local_198);
  }
  *(undefined8 *)((longlong)param_3 + 0x2cc) = 0xffffffffffffffff;
  (**(code **)(*param_3 + 0x98))(param_3);
  return;
}



/* 1403b3eb0  FUN_1403b3eb0  size=5474 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 5474 bytes, 1260 instrs, 213 branches; api: FUN_14014aa00; text: "%8.6f %s"
   "%4.2f %s"; callers: 1, callees: 25 */

void FUN_1403b3eb0(longlong param_1,longlong param_2,longlong *param_3)

{
  double dVar1;
  char cVar2;
  undefined8 uVar3;
  uint uVar4;
  uint uVar5;
  char *pcVar6;
  int iVar7;
  undefined8 *******pppppppuVar8;
  undefined8 *******pppppppuVar9;
  longlong *plVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  float fVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined1 auStackY_218 [32];
  double local_1e8;
  double local_1e0 [2];
  longlong local_1d0 [3];
  ulonglong local_1b8;
  undefined8 *******local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  ulonglong local_198;
  undefined8 *******local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  ulonglong local_178;
  undefined8 *******local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  ulonglong local_158;
  undefined8 *******local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  ulonglong local_138;
  undefined8 *******local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  ulonglong local_118;
  undefined8 *******local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  ulonglong local_f8;
  undefined8 *******local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulonglong local_d8;
  undefined8 *******local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulonglong local_b8;
  undefined8 *******local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulonglong local_98;
  undefined8 *******local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulonglong local_78;
  undefined8 *******local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong local_58;
  undefined8 *******local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_218;
  FUN_14034f3d0(param_3,0xb,3);
  *(float *)((longlong)param_3 + 0x1bc) =
       (float)*(uint *)(param_3 + 0x52) * *(float *)(param_1 + 0x24);
  local_190 = (undefined8 *******)0x0;
  uStack_188 = 0;
  local_180 = 0;
  local_178 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(DAT_1407f06dc + lVar12 * 2) != 0);
  FUN_14001f2d0(&local_190);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar4 = 0;
LAB_1403b3f7a:
    if ((uVar4 < (uint)((int)param_3[0x52] * *(int *)((longlong)param_3 + 0x294))) &&
       (plVar10 = (longlong *)((ulonglong)uVar4 * 0x5d8 + param_3[0x4a]), plVar10 != (longlong *)0x0
       )) {
      pppppppuVar9 = (undefined8 *******)(plVar10 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_190) {
        pppppppuVar8 = &local_190;
        if (7 < local_178) {
          pppppppuVar8 = local_190;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar10 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar10[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar10 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else {
    uVar4 = *(int *)param_3[0x4b] * *(int *)((longlong)param_3 + 0x294);
    if (-1 < (int)uVar4) goto LAB_1403b3f7a;
  }
  if (7 < local_178) {
    if ((0xfff < local_178 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_190 + (-8 - (longlong)local_190[-1]))))
    goto LAB_1403b53eb;
    thunk_FUN_14014aa00();
  }
  local_170 = (undefined8 *******)0x0;
  uStack_168 = 0;
  local_160 = 0;
  local_158 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(DAT_1407f06ec + lVar12 * 2) != 0);
  FUN_14001f2d0(&local_170);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar4 = *(uint *)((longlong)param_3 + 0x294);
    uVar5 = uVar4;
LAB_1403b409b:
    if (((-1 < (int)uVar5) && (uVar5 < uVar4 * (int)param_3[0x52])) &&
       (plVar10 = (longlong *)((longlong)(int)uVar5 * 0x5d8 + param_3[0x4a]),
       plVar10 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar10 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_170) {
        pppppppuVar8 = &local_170;
        if (7 < local_158) {
          pppppppuVar8 = local_170;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar10 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar10[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar10 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else if ((int)param_3[0x52] != 0) {
    uVar4 = *(uint *)((longlong)param_3 + 0x294);
    uVar5 = uVar4 * *(int *)(param_3[0x4b] + 4);
    goto LAB_1403b409b;
  }
  if (7 < local_158) {
    if ((0xfff < local_158 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_170 + (-8 - (longlong)local_170[-1]))))
    goto LAB_1403b53eb;
    thunk_FUN_14014aa00();
  }
  local_150 = (undefined8 *******)0x0;
  uStack_148 = 0;
  local_140 = 0;
  local_138 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(DAT_1407f073c + lVar12 * 2) != 0);
  FUN_14001f2d0(&local_150);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * 2;
LAB_1403b41bc:
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar7 * (int)param_3[0x52]))) &&
       (plVar10 = (longlong *)((longlong)(int)uVar4 * 0x5d8 + param_3[0x4a]),
       plVar10 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar10 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_150) {
        pppppppuVar8 = &local_150;
        if (7 < local_138) {
          pppppppuVar8 = local_150;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar10 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar10[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar10 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else if (1 < *(uint *)(param_3 + 0x52)) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * *(int *)(param_3[0x4b] + 8);
    goto LAB_1403b41bc;
  }
  if (7 < local_138) {
    if ((0xfff < local_138 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1]))))
    goto LAB_1403b53eb;
    thunk_FUN_14014aa00();
  }
  local_130 = (undefined8 *******)0x0;
  uStack_128 = 0;
  local_120 = 0;
  local_118 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(DAT_1407f071c + lVar12 * 2) != 0);
  FUN_14001f2d0(&local_130);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * 3;
LAB_1403b42e9:
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar7 * (int)param_3[0x52]))) &&
       (plVar10 = (longlong *)((longlong)(int)uVar4 * 0x5d8 + param_3[0x4a]),
       plVar10 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar10 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_130) {
        pppppppuVar8 = &local_130;
        if (7 < local_118) {
          pppppppuVar8 = local_130;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar10 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar10[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar10 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else if (2 < *(uint *)(param_3 + 0x52)) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * *(int *)(param_3[0x4b] + 0xc);
    goto LAB_1403b42e9;
  }
  if (7 < local_118) {
    if ((0xfff < local_118 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1]))))
    goto LAB_1403b53eb;
    thunk_FUN_14014aa00();
  }
  pcVar6 = &DAT_140ec08a8;
  if (DAT_140ec08a0 != (char *)0x0) {
    pcVar6 = DAT_140ec08a0;
  }
  lVar12 = DAT_1407f0784;
  if (*pcVar6 != '\0') {
    lVar12 = DAT_1407f0764;
  }
  local_110 = (undefined8 *******)0x0;
  uStack_108 = 0;
  local_100 = 0;
  local_f8 = 0;
  lVar13 = -1;
  do {
    lVar13 = lVar13 + 1;
  } while (*(short *)(lVar12 + lVar13 * 2) != 0);
  FUN_14001f2d0(&local_110);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * 4;
LAB_1403b4431:
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar7 * (int)param_3[0x52]))) &&
       (plVar10 = (longlong *)((longlong)(int)uVar4 * 0x5d8 + param_3[0x4a]),
       plVar10 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar10 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_110) {
        pppppppuVar8 = &local_110;
        if (7 < local_f8) {
          pppppppuVar8 = local_110;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar10 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar10[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar10 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else if (3 < *(uint *)(param_3 + 0x52)) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * *(int *)(param_3[0x4b] + 0x10);
    goto LAB_1403b4431;
  }
  if (7 < local_f8) {
    if ((0xfff < local_f8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1]))))
    goto LAB_1403b53eb;
    thunk_FUN_14014aa00();
  }
  local_f0 = (undefined8 *******)0x0;
  uStack_e8 = 0;
  local_e0 = 0;
  local_d8 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(DAT_1407f083c + lVar12 * 2) != 0);
  FUN_14001f2d0(&local_f0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * 5;
LAB_1403b4559:
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar7 * (int)param_3[0x52]))) &&
       (plVar10 = (longlong *)((longlong)(int)uVar4 * 0x5d8 + param_3[0x4a]),
       plVar10 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar10 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_f0) {
        pppppppuVar8 = &local_f0;
        if (7 < local_d8) {
          pppppppuVar8 = local_f0;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar10 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar10[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar10 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else if (4 < *(uint *)(param_3 + 0x52)) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * *(int *)(param_3[0x4b] + 0x14);
    goto LAB_1403b4559;
  }
  if (7 < local_d8) {
    if ((0xfff < local_d8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1])))) goto LAB_1403b53eb;
    thunk_FUN_14014aa00();
  }
  local_d0 = (undefined8 *******)0x0;
  uStack_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(DAT_1407f07d4 + lVar12 * 2) != 0);
  FUN_14001f2d0(&local_d0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * 6;
LAB_1403b467c:
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar7 * (int)param_3[0x52]))) &&
       (plVar10 = (longlong *)((longlong)(int)uVar4 * 0x5d8 + param_3[0x4a]),
       plVar10 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar10 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_d0) {
        pppppppuVar8 = &local_d0;
        if (7 < local_b8) {
          pppppppuVar8 = local_d0;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar10 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar10[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar10 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else if (5 < *(uint *)(param_3 + 0x52)) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * *(int *)(param_3[0x4b] + 0x18);
    goto LAB_1403b467c;
  }
  if (7 < local_b8) {
    if ((0xfff < local_b8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) goto LAB_1403b53eb;
    thunk_FUN_14014aa00();
  }
  local_b0 = (undefined8 *******)0x0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(DAT_1407f07dc + lVar12 * 2) != 0);
  FUN_14001f2d0(&local_b0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * 7;
LAB_1403b47a9:
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar7 * (int)param_3[0x52]))) &&
       (plVar10 = (longlong *)((longlong)(int)uVar4 * 0x5d8 + param_3[0x4a]),
       plVar10 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar10 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_b0) {
        pppppppuVar8 = &local_b0;
        if (7 < local_98) {
          pppppppuVar8 = local_b0;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar10 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar10[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar10 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else if (6 < *(uint *)(param_3 + 0x52)) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * *(int *)(param_3[0x4b] + 0x1c);
    goto LAB_1403b47a9;
  }
  if (7 < local_98) {
    if ((0xfff < local_98 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) goto LAB_1403b53eb;
    thunk_FUN_14014aa00();
  }
  local_90 = (undefined8 *******)0x0;
  uStack_88 = 0;
  local_80 = 0;
  local_78 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(DAT_1407f07f4 + lVar12 * 2) != 0);
  FUN_14001f2d0(&local_90);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * 8;
LAB_1403b48e0:
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar7 * (int)param_3[0x52]))) &&
       (plVar10 = (longlong *)((longlong)(int)uVar4 * 0x5d8 + param_3[0x4a]),
       plVar10 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar10 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_90) {
        pppppppuVar8 = &local_90;
        if (7 < local_78) {
          pppppppuVar8 = local_90;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar10 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar10[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar10 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else if (7 < *(uint *)(param_3 + 0x52)) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * *(int *)(param_3[0x4b] + 0x20);
    goto LAB_1403b48e0;
  }
  if (7 < local_78) {
    if ((0xfff < local_78 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) goto LAB_1403b53eb;
    thunk_FUN_14014aa00();
  }
  local_70 = (undefined8 *******)0x0;
  uStack_68 = 0;
  local_60 = 0;
  local_58 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(DAT_1407f084c + lVar12 * 2) != 0);
  FUN_14001f2d0(&local_70);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * 9;
LAB_1403b4a2c:
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar7 * (int)param_3[0x52]))) &&
       (plVar10 = (longlong *)((longlong)(int)uVar4 * 0x5d8 + param_3[0x4a]),
       plVar10 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar10 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_70) {
        pppppppuVar8 = &local_70;
        if (7 < local_58) {
          pppppppuVar8 = local_70;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar10 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar10[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar10 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else if (8 < *(uint *)(param_3 + 0x52)) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * *(int *)(param_3[0x4b] + 0x24);
    goto LAB_1403b4a2c;
  }
  if (7 < local_58) {
    if ((0xfff < local_58 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) goto LAB_1403b53eb;
    thunk_FUN_14014aa00();
  }
  local_50 = (undefined8 *******)0x0;
  uStack_48 = 0;
  local_40 = 0;
  local_38 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(DAT_1407f2174 + lVar12 * 2) != 0);
  FUN_14001f2d0(&local_50);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * 10;
LAB_1403b4b7e:
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar7 * (int)param_3[0x52]))) &&
       (plVar10 = (longlong *)((longlong)(int)uVar4 * 0x5d8 + param_3[0x4a]),
       plVar10 != (longlong *)0x0)) {
      pppppppuVar9 = (undefined8 *******)(plVar10 + 0x4e);
      if ((undefined8 ********)pppppppuVar9 != &local_50) {
        pppppppuVar8 = &local_50;
        if (7 < local_38) {
          pppppppuVar8 = local_50;
        }
        FUN_140018ff0(pppppppuVar9,pppppppuVar8);
      }
      if ((undefined8 *******)(plVar10 + 0x4a) != pppppppuVar9) {
        if (7 < (ulonglong)plVar10[0x51]) {
          pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
        }
        FUN_140018ff0(plVar10 + 0x4a,pppppppuVar9);
      }
      (**(code **)(*plVar10 + 0x98))(plVar10);
    }
  }
  else if (9 < *(uint *)(param_3 + 0x52)) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    uVar4 = iVar7 * *(int *)(param_3[0x4b] + 0x28);
    goto LAB_1403b4b7e;
  }
  if (7 < local_38) {
    if ((0xfff < local_38 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_50 + (-8 - (longlong)local_50[-1])))) {
LAB_1403b53eb:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  lVar12 = *(longlong *)(param_2 + 0x90);
  uVar3 = FUN_14004fd30(lVar12,local_1d0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar4 = 1;
LAB_1403b4c8e:
    if (((uVar4 < (uint)(*(int *)((longlong)param_3 + 0x294) * (int)param_3[0x52])) &&
        (uVar4 != 0xffffffff)) &&
       (lVar13 = (longlong)(int)uVar4 * 0x5d8 + param_3[0x4a], lVar13 != 0)) {
      FUN_140353650(lVar13,uVar3);
    }
  }
  else {
    uVar4 = *(int *)param_3[0x4b] * *(int *)((longlong)param_3 + 0x294) + 1;
    if (-1 < (int)uVar4) goto LAB_1403b4c8e;
  }
  if (7 < local_1b8) {
    if ((0xfff < local_1b8 * 2 + 2) &&
       (0x1f < (local_1d0[0] - *(longlong *)(local_1d0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar3 = FUN_14042c150(local_1d0,L"%8.6f %s",L"%8.6f %s",L"%8.6f %s");
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    iVar11 = iVar7;
LAB_1403b4d65:
    uVar4 = iVar11 + 1;
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar7 * (int)param_3[0x52]))) &&
       (lVar13 = (longlong)(int)uVar4 * 0x5d8 + param_3[0x4a], lVar13 != 0)) {
      FUN_140353650(lVar13,uVar3);
    }
  }
  else if ((int)param_3[0x52] != 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    iVar11 = iVar7 * *(int *)(param_3[0x4b] + 4);
    goto LAB_1403b4d65;
  }
  if (7 < local_1b8) {
    if ((0xfff < local_1b8 * 2 + 2) &&
       (0x1f < (local_1d0[0] - *(longlong *)(local_1d0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_14042c150(local_1d0,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar11 = *(int *)((longlong)param_3 + 0x294);
    iVar7 = iVar11 * 4;
LAB_1403b4e55:
    uVar4 = iVar7 + 1;
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar11 * (int)param_3[0x52]))) &&
       (lVar13 = (longlong)(int)uVar4 * 0x5d8 + param_3[0x4a], lVar13 != 0)) {
      FUN_140353650(lVar13,local_1d0);
    }
  }
  else if (3 < *(uint *)(param_3 + 0x52)) {
    iVar11 = *(int *)((longlong)param_3 + 0x294);
    iVar7 = iVar11 * *(int *)(param_3[0x4b] + 0x10);
    goto LAB_1403b4e55;
  }
  FUN_14001b890(local_1d0);
  if ((double)*(float *)(lVar12 + 0x28) < *(double *)(param_2 + 0x2a0)) {
    dVar1 = (double)FUN_1405e8c40(SUB84((double)*(float *)(lVar12 + 0x28) /
                                        *(double *)(param_2 + 0x2a0),0));
    if (2.777777777777778e-06 <= dVar1 * 114.59155902616465) {
      FUN_1403415b0(param_3,1,5,dVar1 * 114.59155902616465);
    }
  }
  if ((double)*(float *)(lVar12 + 0x28) < *(double *)(param_2 + 0x2a0)) {
    uVar3 = FUN_1401d8270(SUB84((double)*(float *)(lVar12 + 0x24),0));
    uVar3 = FUN_140429e40(local_1d0,uVar3);
    FUN_14034fd20(param_3,1,6,uVar3);
    FUN_14001b890(local_1d0);
  }
  if (0.0 < *(float *)(lVar12 + 0x24)) {
    fVar14 = (float)FUN_1405eb800(*(float *)(lVar12 + 0x24));
    fVar14 = 4.83 - fVar14 / 0.4;
  }
  else {
    fVar14 = 1e+38;
  }
  uVar3 = FUN_1404336d0(local_1d0,fVar14);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    iVar11 = iVar7 * 7;
LAB_1403b4f9b:
    uVar4 = iVar11 + 1;
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar7 * (int)param_3[0x52]))) &&
       (lVar13 = (longlong)(int)uVar4 * 0x5d8 + param_3[0x4a], lVar13 != 0)) {
      FUN_140353650(lVar13,uVar3);
    }
  }
  else if (6 < *(uint *)(param_3 + 0x52)) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    iVar11 = iVar7 * *(int *)(param_3[0x4b] + 0x1c);
    goto LAB_1403b4f9b;
  }
  FUN_14001b890(local_1d0);
  uVar3 = FUN_14042e350(local_1d0,*(undefined4 *)(lVar12 + 0x24));
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar11 = *(int *)((longlong)param_3 + 0x294);
    iVar7 = iVar11 * 8;
LAB_1403b501c:
    uVar4 = iVar7 + 1;
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar11 * (int)param_3[0x52]))) &&
       (lVar13 = (longlong)(int)uVar4 * 0x5d8 + param_3[0x4a], lVar13 != 0)) {
      FUN_140353650(lVar13,uVar3);
    }
  }
  else if (7 < *(uint *)(param_3 + 0x52)) {
    iVar11 = *(int *)((longlong)param_3 + 0x294);
    iVar7 = iVar11 * *(int *)(param_3[0x4b] + 0x20);
    goto LAB_1403b501c;
  }
  FUN_14001b890(local_1d0);
  if (*(double *)(param_2 + 0x2a0) != 0.0) {
    uVar15 = FUN_140440790(param_2 + 0x188);
    uVar3 = FUN_140440790(param_2 + 0x178);
    uVar16 = FUN_140440790(param_2 + 0x168);
    FUN_140444b20(uVar16,uVar3,uVar15,&local_1e8);
    FUN_1403413d0(param_3,1,2,local_1e8 * 3.819718634205488);
    FUN_1403415b0(param_3,2,2,local_1e0[0] * 57.29577951308232);
  }
  if ((((DAT_1419f8f78 == '\0') && (DAT_1419f8d98 == 6)) &&
      (cVar2 = FUN_1401c2f00(param_2 + 0x10,&DAT_1419f8da0), cVar2 != '\0')) &&
     (DAT_1419f9030 < (double)DAT_1419f8f28 + (double)DAT_1419f8f28)) {
    FUN_140597d10(&DAT_1419f8d90,param_2 + 0x108,local_1e0,&local_1e8);
    FUN_1403415b0(param_3,1,3,local_1e0[0]);
    FUN_1403415b0(param_3,2,3,local_1e8);
  }
  uVar3 = FUN_14042a1f0(local_1d0,*(undefined4 *)(lVar12 + 0x3c));
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    iVar11 = iVar7 * 9;
LAB_1403b51d0:
    uVar4 = iVar11 + 1;
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar7 * (int)param_3[0x52]))) &&
       (lVar13 = (longlong)(int)uVar4 * 0x5d8 + param_3[0x4a], lVar13 != 0)) {
      FUN_140353650(lVar13,uVar3);
    }
  }
  else if (8 < *(uint *)(param_3 + 0x52)) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    iVar11 = iVar7 * *(int *)(param_3[0x4b] + 0x24);
    goto LAB_1403b51d0;
  }
  FUN_14001b890(local_1d0);
  uVar3 = FUN_140435310(local_1d0,*(undefined4 *)(lVar12 + 0x48));
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    iVar11 = iVar7 * 10;
LAB_1403b524e:
    uVar4 = iVar11 + 1;
    if (((-1 < (int)uVar4) && (uVar4 < (uint)(iVar7 * (int)param_3[0x52]))) &&
       (lVar12 = (longlong)(int)uVar4 * 0x5d8 + param_3[0x4a], lVar12 != 0)) {
      FUN_140353650(lVar12,uVar3);
    }
  }
  else if (9 < *(uint *)(param_3 + 0x52)) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    iVar11 = iVar7 * *(int *)(param_3[0x4b] + 0x28);
    goto LAB_1403b524e;
  }
  FUN_14001b890(local_1d0);
  local_1b0 = (undefined8 *******)0x0;
  uStack_1a8 = 0;
  local_1a0 = 0;
  local_198 = 0;
  lVar12 = -1;
  do {
    lVar12 = lVar12 + 1;
  } while (*(short *)(DAT_1407f218c + lVar12 * 2) != 0);
  FUN_14001f2d0(&local_1b0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    iVar11 = iVar7 * 10;
  }
  else {
    if (*(uint *)(param_3 + 0x52) < 10) goto LAB_1403b537b;
    iVar7 = *(int *)((longlong)param_3 + 0x294);
    iVar11 = iVar7 * *(int *)(param_3[0x4b] + 0x28);
  }
  if (((-1 < (int)(iVar11 + 2U)) && (iVar11 + 2U < (uint)(iVar7 * (int)param_3[0x52]))) &&
     (plVar10 = (longlong *)(((longlong)iVar11 + 2) * 0x5d8 + param_3[0x4a]),
     plVar10 != (longlong *)0x0)) {
    pppppppuVar9 = (undefined8 *******)(plVar10 + 0x4e);
    if ((undefined8 ********)pppppppuVar9 != &local_1b0) {
      pppppppuVar8 = &local_1b0;
      if (7 < local_198) {
        pppppppuVar8 = local_1b0;
      }
      FUN_140018ff0(pppppppuVar9,pppppppuVar8,local_1a0);
    }
    if ((undefined8 *******)(plVar10 + 0x4a) != pppppppuVar9) {
      if (7 < (ulonglong)plVar10[0x51]) {
        pppppppuVar9 = (undefined8 *******)*pppppppuVar9;
      }
      FUN_140018ff0(plVar10 + 0x4a,pppppppuVar9,plVar10[0x50]);
    }
    (**(code **)(*plVar10 + 0x98))(plVar10);
  }
LAB_1403b537b:
  if (7 < local_198) {
    FUN_14001b830(&local_1b0,local_1b0);
  }
  *(undefined8 *)((longlong)param_3 + 0x2cc) = 0xffffffffffffffff;
  (**(code **)(*param_3 + 0x98))(param_3);
  return;
}



/* 1403b5420  FUN_1403b5420  size=7100 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 7100 bytes, 1586 instrs, 225 branches; api: FUN_14014aa00; text: "%8.6f %s"
   "%4.2f %s" "%i (%i/%i)" "%i (%i/%i/%i)"; callers: 1, callees: 27 */

void FUN_1403b5420(longlong param_1,longlong param_2,longlong *param_3)

{
  double dVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  char cVar5;
  int iVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  uint uVar9;
  uint uVar10;
  char *pcVar11;
  undefined8 *******pppppppuVar12;
  undefined8 *******pppppppuVar13;
  longlong *plVar14;
  longlong lVar15;
  longlong lVar16;
  longlong lVar17;
  longlong *plVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  float fVar27;
  undefined1 auStackY_378 [32];
  double local_328;
  double local_320 [2];
  undefined8 local_310;
  undefined8 uStack_308;
  undefined8 local_300;
  ulonglong uStack_2f8;
  undefined8 *******local_2f0;
  undefined8 uStack_2e8;
  undefined8 local_2e0;
  ulonglong local_2d8;
  undefined8 *******local_2d0;
  undefined8 uStack_2c8;
  undefined8 local_2c0;
  ulonglong local_2b8;
  undefined8 *******local_2b0;
  undefined8 uStack_2a8;
  undefined8 local_2a0;
  ulonglong local_298;
  undefined8 *******local_290;
  undefined8 uStack_288;
  undefined8 local_280;
  ulonglong local_278;
  undefined8 *******local_270;
  undefined8 uStack_268;
  undefined8 local_260;
  ulonglong local_258;
  undefined8 *******local_250;
  undefined8 uStack_248;
  undefined8 local_240;
  ulonglong local_238;
  undefined8 *******local_230;
  undefined8 uStack_228;
  undefined8 local_220;
  ulonglong local_218;
  undefined8 *******local_210;
  undefined8 uStack_208;
  undefined8 local_200;
  ulonglong local_1f8;
  undefined8 *******local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  ulonglong local_1d8;
  undefined8 *******local_1d0;
  undefined8 uStack_1c8;
  undefined8 local_1c0;
  ulonglong local_1b8;
  undefined8 *******local_1b0;
  undefined8 uStack_1a8;
  undefined8 local_1a0;
  ulonglong local_198;
  undefined8 *******local_190;
  undefined8 uStack_188;
  undefined8 local_180;
  ulonglong local_178;
  undefined8 *******local_170;
  undefined8 uStack_168;
  undefined8 local_160;
  ulonglong local_158;
  undefined8 *******local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  ulonglong local_138;
  undefined8 *******local_130;
  undefined8 uStack_128;
  undefined8 local_120;
  ulonglong local_118;
  undefined8 *******local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  ulonglong local_f8;
  undefined8 *******local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulonglong local_d8;
  undefined8 *******local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulonglong local_b8;
  undefined1 local_b0 [32];
  ulonglong local_90;
  
  local_90 = DAT_140759980 ^ (ulonglong)auStackY_378;
  FUN_14034f3d0(param_3,0xd,3);
  *(float *)((longlong)param_3 + 0x1bc) =
       (float)*(uint *)(param_3 + 0x52) * *(float *)(param_1 + 0x24);
  local_210 = (undefined8 *******)0x0;
  uStack_208 = 0;
  local_200 = 0;
  local_1f8 = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(short *)(DAT_1407f06dc + lVar15 * 2) != 0);
  FUN_14001f2d0(&local_210);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar9 = 0;
LAB_1403b54ff:
    if ((uVar9 < (uint)((int)param_3[0x52] * *(int *)((longlong)param_3 + 0x294))) &&
       (plVar14 = (longlong *)((ulonglong)uVar9 * 0x5d8 + param_3[0x4a]), plVar14 != (longlong *)0x0
       )) {
      pppppppuVar13 = (undefined8 *******)(plVar14 + 0x4e);
      if ((undefined8 ********)pppppppuVar13 != &local_210) {
        pppppppuVar12 = &local_210;
        if (7 < local_1f8) {
          pppppppuVar12 = local_210;
        }
        FUN_140018ff0(pppppppuVar13,pppppppuVar12);
      }
      if ((undefined8 *******)(plVar14 + 0x4a) != pppppppuVar13) {
        if (7 < (ulonglong)plVar14[0x51]) {
          pppppppuVar13 = (undefined8 *******)*pppppppuVar13;
        }
        FUN_140018ff0(plVar14 + 0x4a,pppppppuVar13);
      }
      (**(code **)(*plVar14 + 0x98))(plVar14);
    }
  }
  else {
    uVar9 = *(int *)param_3[0x4b] * *(int *)((longlong)param_3 + 0x294);
    if (-1 < (int)uVar9) goto LAB_1403b54ff;
  }
  if (7 < local_1f8) {
    if ((0xfff < local_1f8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_210 + (-8 - (longlong)local_210[-1]))))
    goto LAB_1403b6fc8;
    thunk_FUN_14014aa00();
  }
  local_1f0 = (undefined8 *******)0x0;
  uStack_1e8 = 0;
  local_1e0 = 0;
  local_1d8 = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(short *)(DAT_1407f086c + lVar15 * 2) != 0);
  FUN_14001f2d0(&local_1f0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar9 = *(uint *)((longlong)param_3 + 0x294);
    uVar10 = uVar9;
LAB_1403b563b:
    if (((-1 < (int)uVar10) && (uVar10 < uVar9 * (int)param_3[0x52])) &&
       (plVar14 = (longlong *)((longlong)(int)uVar10 * 0x5d8 + param_3[0x4a]),
       plVar14 != (longlong *)0x0)) {
      pppppppuVar13 = (undefined8 *******)(plVar14 + 0x4e);
      if ((undefined8 ********)pppppppuVar13 != &local_1f0) {
        pppppppuVar12 = &local_1f0;
        if (7 < local_1d8) {
          pppppppuVar12 = local_1f0;
        }
        FUN_140018ff0(pppppppuVar13,pppppppuVar12);
      }
      if ((undefined8 *******)(plVar14 + 0x4a) != pppppppuVar13) {
        if (7 < (ulonglong)plVar14[0x51]) {
          pppppppuVar13 = (undefined8 *******)*pppppppuVar13;
        }
        FUN_140018ff0(plVar14 + 0x4a,pppppppuVar13);
      }
      (**(code **)(*plVar14 + 0x98))(plVar14);
    }
  }
  else if ((int)param_3[0x52] != 0) {
    uVar9 = *(uint *)((longlong)param_3 + 0x294);
    uVar10 = uVar9 * *(int *)(param_3[0x4b] + 4);
    goto LAB_1403b563b;
  }
  if (7 < local_1d8) {
    if ((0xfff < local_1d8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1f0 + (-8 - (longlong)local_1f0[-1]))))
    goto LAB_1403b6fc8;
    thunk_FUN_14014aa00();
  }
  local_1d0 = (undefined8 *******)0x0;
  uStack_1c8 = 0;
  local_1c0 = 0;
  local_1b8 = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(short *)(DAT_1407f06ec + lVar15 * 2) != 0);
  FUN_14001f2d0(&local_1d0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * 2;
LAB_1403b5781:
    if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar14 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
       plVar14 != (longlong *)0x0)) {
      pppppppuVar13 = (undefined8 *******)(plVar14 + 0x4e);
      if ((undefined8 ********)pppppppuVar13 != &local_1d0) {
        pppppppuVar12 = &local_1d0;
        if (7 < local_1b8) {
          pppppppuVar12 = local_1d0;
        }
        FUN_140018ff0(pppppppuVar13,pppppppuVar12);
      }
      if ((undefined8 *******)(plVar14 + 0x4a) != pppppppuVar13) {
        if (7 < (ulonglong)plVar14[0x51]) {
          pppppppuVar13 = (undefined8 *******)*pppppppuVar13;
        }
        FUN_140018ff0(plVar14 + 0x4a,pppppppuVar13);
      }
      (**(code **)(*plVar14 + 0x98))(plVar14);
    }
  }
  else if (1 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * *(int *)(param_3[0x4b] + 8);
    goto LAB_1403b5781;
  }
  if (7 < local_1b8) {
    if ((0xfff < local_1b8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1d0 + (-8 - (longlong)local_1d0[-1]))))
    goto LAB_1403b6fc8;
    thunk_FUN_14014aa00();
  }
  local_1b0 = (undefined8 *******)0x0;
  uStack_1a8 = 0;
  local_1a0 = 0;
  local_198 = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(short *)(DAT_1407f073c + lVar15 * 2) != 0);
  FUN_14001f2d0(&local_1b0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * 3;
LAB_1403b58cc:
    if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar14 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
       plVar14 != (longlong *)0x0)) {
      pppppppuVar13 = (undefined8 *******)(plVar14 + 0x4e);
      if ((undefined8 ********)pppppppuVar13 != &local_1b0) {
        pppppppuVar12 = &local_1b0;
        if (7 < local_198) {
          pppppppuVar12 = local_1b0;
        }
        FUN_140018ff0(pppppppuVar13,pppppppuVar12);
      }
      if ((undefined8 *******)(plVar14 + 0x4a) != pppppppuVar13) {
        if (7 < (ulonglong)plVar14[0x51]) {
          pppppppuVar13 = (undefined8 *******)*pppppppuVar13;
        }
        FUN_140018ff0(plVar14 + 0x4a,pppppppuVar13);
      }
      (**(code **)(*plVar14 + 0x98))(plVar14);
    }
  }
  else if (2 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * *(int *)(param_3[0x4b] + 0xc);
    goto LAB_1403b58cc;
  }
  if (7 < local_198) {
    if ((0xfff < local_198 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_1b0 + (-8 - (longlong)local_1b0[-1]))))
    goto LAB_1403b6fc8;
    thunk_FUN_14014aa00();
  }
  local_190 = (undefined8 *******)0x0;
  uStack_188 = 0;
  local_180 = 0;
  local_178 = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(short *)(DAT_1407f071c + lVar15 * 2) != 0);
  FUN_14001f2d0(&local_190);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * 4;
LAB_1403b5a20:
    if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar14 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
       plVar14 != (longlong *)0x0)) {
      pppppppuVar13 = (undefined8 *******)(plVar14 + 0x4e);
      if ((undefined8 ********)pppppppuVar13 != &local_190) {
        pppppppuVar12 = &local_190;
        if (7 < local_178) {
          pppppppuVar12 = local_190;
        }
        FUN_140018ff0(pppppppuVar13,pppppppuVar12);
      }
      if ((undefined8 *******)(plVar14 + 0x4a) != pppppppuVar13) {
        if (7 < (ulonglong)plVar14[0x51]) {
          pppppppuVar13 = (undefined8 *******)*pppppppuVar13;
        }
        FUN_140018ff0(plVar14 + 0x4a,pppppppuVar13);
      }
      (**(code **)(*plVar14 + 0x98))(plVar14);
    }
  }
  else if (3 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * *(int *)(param_3[0x4b] + 0x10);
    goto LAB_1403b5a20;
  }
  if (7 < local_178) {
    if ((0xfff < local_178 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_190 + (-8 - (longlong)local_190[-1]))))
    goto LAB_1403b6fc8;
    thunk_FUN_14014aa00();
  }
  pcVar11 = &DAT_140ec08a8;
  if (DAT_140ec08a0 != (char *)0x0) {
    pcVar11 = DAT_140ec08a0;
  }
  lVar15 = DAT_1407f0784;
  if (*pcVar11 != '\0') {
    lVar15 = DAT_1407f0764;
  }
  local_170 = (undefined8 *******)0x0;
  uStack_168 = 0;
  local_160 = 0;
  local_158 = 0;
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while (*(short *)(lVar15 + lVar16 * 2) != 0);
  FUN_14001f2d0(&local_170);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * 5;
LAB_1403b5b8c:
    if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar14 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
       plVar14 != (longlong *)0x0)) {
      pppppppuVar13 = (undefined8 *******)(plVar14 + 0x4e);
      if ((undefined8 ********)pppppppuVar13 != &local_170) {
        pppppppuVar12 = &local_170;
        if (7 < local_158) {
          pppppppuVar12 = local_170;
        }
        FUN_140018ff0(pppppppuVar13,pppppppuVar12);
      }
      if ((undefined8 *******)(plVar14 + 0x4a) != pppppppuVar13) {
        if (7 < (ulonglong)plVar14[0x51]) {
          pppppppuVar13 = (undefined8 *******)*pppppppuVar13;
        }
        FUN_140018ff0(plVar14 + 0x4a,pppppppuVar13);
      }
      (**(code **)(*plVar14 + 0x98))(plVar14);
    }
  }
  else if (4 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * *(int *)(param_3[0x4b] + 0x14);
    goto LAB_1403b5b8c;
  }
  if (7 < local_158) {
    if ((0xfff < local_158 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_170 + (-8 - (longlong)local_170[-1]))))
    goto LAB_1403b6fc8;
    thunk_FUN_14014aa00();
  }
  local_150 = (undefined8 *******)0x0;
  uStack_148 = 0;
  local_140 = 0;
  local_138 = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(short *)(DAT_1407f083c + lVar15 * 2) != 0);
  FUN_14001f2d0(&local_150);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * 6;
LAB_1403b5cde:
    if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar14 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
       plVar14 != (longlong *)0x0)) {
      pppppppuVar13 = (undefined8 *******)(plVar14 + 0x4e);
      if ((undefined8 ********)pppppppuVar13 != &local_150) {
        pppppppuVar12 = &local_150;
        if (7 < local_138) {
          pppppppuVar12 = local_150;
        }
        FUN_140018ff0(pppppppuVar13,pppppppuVar12);
      }
      if ((undefined8 *******)(plVar14 + 0x4a) != pppppppuVar13) {
        if (7 < (ulonglong)plVar14[0x51]) {
          pppppppuVar13 = (undefined8 *******)*pppppppuVar13;
        }
        FUN_140018ff0(plVar14 + 0x4a,pppppppuVar13);
      }
      (**(code **)(*plVar14 + 0x98))(plVar14);
    }
  }
  else if (5 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * *(int *)(param_3[0x4b] + 0x18);
    goto LAB_1403b5cde;
  }
  if (7 < local_138) {
    if ((0xfff < local_138 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_150 + (-8 - (longlong)local_150[-1]))))
    goto LAB_1403b6fc8;
    thunk_FUN_14014aa00();
  }
  local_130 = (undefined8 *******)0x0;
  uStack_128 = 0;
  local_120 = 0;
  local_118 = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(short *)(DAT_1407f07d4 + lVar15 * 2) != 0);
  FUN_14001f2d0(&local_130);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * 7;
LAB_1403b5e2c:
    if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar14 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
       plVar14 != (longlong *)0x0)) {
      pppppppuVar13 = (undefined8 *******)(plVar14 + 0x4e);
      if ((undefined8 ********)pppppppuVar13 != &local_130) {
        pppppppuVar12 = &local_130;
        if (7 < local_118) {
          pppppppuVar12 = local_130;
        }
        FUN_140018ff0(pppppppuVar13,pppppppuVar12);
      }
      if ((undefined8 *******)(plVar14 + 0x4a) != pppppppuVar13) {
        if (7 < (ulonglong)plVar14[0x51]) {
          pppppppuVar13 = (undefined8 *******)*pppppppuVar13;
        }
        FUN_140018ff0(plVar14 + 0x4a,pppppppuVar13);
      }
      (**(code **)(*plVar14 + 0x98))(plVar14);
    }
  }
  else if (6 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * *(int *)(param_3[0x4b] + 0x1c);
    goto LAB_1403b5e2c;
  }
  if (7 < local_118) {
    if ((0xfff < local_118 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1]))))
    goto LAB_1403b6fc8;
    thunk_FUN_14014aa00();
  }
  local_110 = (undefined8 *******)0x0;
  uStack_108 = 0;
  local_100 = 0;
  local_f8 = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(short *)(DAT_1407f07dc + lVar15 * 2) != 0);
  FUN_14001f2d0(&local_110);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * 8;
LAB_1403b5f80:
    if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar14 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
       plVar14 != (longlong *)0x0)) {
      pppppppuVar13 = (undefined8 *******)(plVar14 + 0x4e);
      if ((undefined8 ********)pppppppuVar13 != &local_110) {
        pppppppuVar12 = &local_110;
        if (7 < local_f8) {
          pppppppuVar12 = local_110;
        }
        FUN_140018ff0(pppppppuVar13,pppppppuVar12);
      }
      if ((undefined8 *******)(plVar14 + 0x4a) != pppppppuVar13) {
        if (7 < (ulonglong)plVar14[0x51]) {
          pppppppuVar13 = (undefined8 *******)*pppppppuVar13;
        }
        FUN_140018ff0(plVar14 + 0x4a,pppppppuVar13);
      }
      (**(code **)(*plVar14 + 0x98))(plVar14);
    }
  }
  else if (7 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * *(int *)(param_3[0x4b] + 0x20);
    goto LAB_1403b5f80;
  }
  if (7 < local_f8) {
    if ((0xfff < local_f8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1]))))
    goto LAB_1403b6fc8;
    thunk_FUN_14014aa00();
  }
  local_f0 = (undefined8 *******)0x0;
  uStack_e8 = 0;
  local_e0 = 0;
  local_d8 = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(short *)(DAT_1407f07f4 + lVar15 * 2) != 0);
  FUN_14001f2d0(&local_f0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * 9;
LAB_1403b60cc:
    if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar14 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
       plVar14 != (longlong *)0x0)) {
      pppppppuVar13 = (undefined8 *******)(plVar14 + 0x4e);
      if ((undefined8 ********)pppppppuVar13 != &local_f0) {
        pppppppuVar12 = &local_f0;
        if (7 < local_d8) {
          pppppppuVar12 = local_f0;
        }
        FUN_140018ff0(pppppppuVar13,pppppppuVar12);
      }
      if ((undefined8 *******)(plVar14 + 0x4a) != pppppppuVar13) {
        if (7 < (ulonglong)plVar14[0x51]) {
          pppppppuVar13 = (undefined8 *******)*pppppppuVar13;
        }
        FUN_140018ff0(plVar14 + 0x4a,pppppppuVar13);
      }
      (**(code **)(*plVar14 + 0x98))(plVar14);
    }
  }
  else if (8 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * *(int *)(param_3[0x4b] + 0x24);
    goto LAB_1403b60cc;
  }
  if (7 < local_d8) {
    if ((0xfff < local_d8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1])))) goto LAB_1403b6fc8;
    thunk_FUN_14014aa00();
  }
  local_d0 = (undefined8 *******)0x0;
  uStack_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(short *)(DAT_1407f2174 + lVar15 * 2) != 0);
  FUN_14001f2d0(&local_d0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * 10;
LAB_1403b621e:
    if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar14 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
       plVar14 != (longlong *)0x0)) {
      pppppppuVar13 = (undefined8 *******)(plVar14 + 0x4e);
      if ((undefined8 ********)pppppppuVar13 != &local_d0) {
        pppppppuVar12 = &local_d0;
        if (7 < local_b8) {
          pppppppuVar12 = local_d0;
        }
        FUN_140018ff0(pppppppuVar13,pppppppuVar12);
      }
      if ((undefined8 *******)(plVar14 + 0x4a) != pppppppuVar13) {
        if (7 < (ulonglong)plVar14[0x51]) {
          pppppppuVar13 = (undefined8 *******)*pppppppuVar13;
        }
        FUN_140018ff0(plVar14 + 0x4a,pppppppuVar13);
      }
      (**(code **)(*plVar14 + 0x98))(plVar14);
    }
  }
  else if (9 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * *(int *)(param_3[0x4b] + 0x28);
    goto LAB_1403b621e;
  }
  if (7 < local_b8) {
    if ((0xfff < local_b8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) {
LAB_1403b6fc8:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_2f0 = (undefined8 *******)0x0;
  uStack_2e8 = 0;
  local_2e0 = 0;
  local_2d8 = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(short *)(DAT_1407f217c + lVar15 * 2) != 0);
  FUN_14001f2d0(&local_2f0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * 0xb;
LAB_1403b6359:
    if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar14 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
       plVar14 != (longlong *)0x0)) {
      pppppppuVar13 = (undefined8 *******)(plVar14 + 0x4e);
      if ((undefined8 ********)pppppppuVar13 != &local_2f0) {
        pppppppuVar12 = &local_2f0;
        if (7 < local_2d8) {
          pppppppuVar12 = local_2f0;
        }
        FUN_140018ff0(pppppppuVar13,pppppppuVar12,local_2e0);
      }
      if ((undefined8 *******)(plVar14 + 0x4a) != pppppppuVar13) {
        if (7 < (ulonglong)plVar14[0x51]) {
          pppppppuVar13 = (undefined8 *******)*pppppppuVar13;
        }
        FUN_140018ff0(plVar14 + 0x4a,pppppppuVar13,plVar14[0x50]);
      }
      (**(code **)(*plVar14 + 0x98))(plVar14);
    }
  }
  else if (10 < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * *(int *)(param_3[0x4b] + 0x2c);
    goto LAB_1403b6359;
  }
  if (7 < local_2d8) {
    FUN_14001b830(&local_2f0,local_2f0);
  }
  local_2d0 = (undefined8 *******)0x0;
  uStack_2c8 = 0;
  local_2c0 = 0;
  local_2b8 = 0;
  lVar15 = -1;
  do {
    lVar15 = lVar15 + 1;
  } while (*(short *)(DAT_1407f2184 + lVar15 * 2) != 0);
  FUN_14001f2d0(&local_2d0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * 0xc;
LAB_1403b645c:
    if (((-1 < (int)uVar9) && (uVar9 < (uint)(iVar6 * (int)param_3[0x52]))) &&
       (plVar14 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
       plVar14 != (longlong *)0x0)) {
      pppppppuVar13 = (undefined8 *******)(plVar14 + 0x4e);
      if ((undefined8 ********)pppppppuVar13 != &local_2d0) {
        pppppppuVar12 = &local_2d0;
        if (7 < local_2b8) {
          pppppppuVar12 = local_2d0;
        }
        FUN_140018ff0(pppppppuVar13,pppppppuVar12,local_2c0);
      }
      if ((undefined8 *******)(plVar14 + 0x4a) != pppppppuVar13) {
        if (7 < (ulonglong)plVar14[0x51]) {
          pppppppuVar13 = (undefined8 *******)*pppppppuVar13;
        }
        FUN_140018ff0(plVar14 + 0x4a,pppppppuVar13,plVar14[0x50]);
      }
      (**(code **)(*plVar14 + 0x98))(plVar14);
    }
  }
  else if (0xb < *(uint *)(param_3 + 0x52)) {
    iVar6 = *(int *)((longlong)param_3 + 0x294);
    uVar9 = iVar6 * *(int *)(param_3[0x4b] + 0x30);
    goto LAB_1403b645c;
  }
  if (7 < local_2b8) {
    FUN_14001b830(&local_2d0,local_2d0);
  }
  lVar15 = *(longlong *)(param_2 + 0x90);
  lVar16 = DAT_1407f0464;
  if ((*(ushort *)(lVar15 + 8) & 0x800) != 0) {
    lVar16 = DAT_1407f046c;
  }
  local_2b0 = (undefined8 *******)0x0;
  uStack_2a8 = 0;
  local_2a0 = 0;
  local_298 = 0;
  lVar17 = -1;
  do {
    lVar17 = lVar17 + 1;
  } while (*(short *)(lVar16 + lVar17 * 2) != 0);
  FUN_14001f2d0(&local_2b0);
  if ((*(byte *)(param_3 + 0x58) & 4) == 0) {
    uVar9 = 1;
  }
  else {
    uVar9 = *(int *)param_3[0x4b] * *(int *)((longlong)param_3 + 0x294) + 1;
    if ((int)uVar9 < 0) goto LAB_1403b65e4;
  }
  if (((uVar9 < (uint)(*(int *)((longlong)param_3 + 0x294) * (int)param_3[0x52])) &&
      (uVar9 != 0xffffffff)) &&
     (plVar14 = (longlong *)((longlong)(int)uVar9 * 0x5d8 + param_3[0x4a]),
     plVar14 != (longlong *)0x0)) {
    pppppppuVar13 = (undefined8 *******)(plVar14 + 0x4e);
    if ((undefined8 ********)pppppppuVar13 != &local_2b0) {
      pppppppuVar12 = &local_2b0;
      if (7 < local_298) {
        pppppppuVar12 = local_2b0;
      }
      FUN_140018ff0(pppppppuVar13,pppppppuVar12,local_2a0);
    }
    if ((undefined8 *******)(plVar14 + 0x4a) != pppppppuVar13) {
      if (7 < (ulonglong)plVar14[0x51]) {
        pppppppuVar13 = (undefined8 *******)*pppppppuVar13;
      }
      FUN_140018ff0(plVar14 + 0x4a,pppppppuVar13,plVar14[0x50]);
    }
    (**(code **)(*plVar14 + 0x98))(plVar14);
  }
LAB_1403b65e4:
  if (7 < local_298) {
    FUN_14001b830(&local_2b0,local_2b0);
  }
  local_310 = 0;
  uStack_308 = 0;
  local_300 = 0;
  uStack_2f8 = 0;
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while (*(short *)((&PTR_u_NONE_140686320)[(byte)*(undefined2 *)(lVar15 + 8)] + lVar16 * 2) != 0)
  ;
  FUN_14001f2d0(&local_310);
  FUN_14034fd20(param_3,1,1,&local_310);
  if (7 < uStack_2f8) {
    FUN_14001b830(&local_310,local_310);
  }
  uVar7 = FUN_14042c150(&local_310,L"%8.6f %s",L"%8.6f %s",L"%8.6f %s");
  FUN_14034fd20(param_3,1,2,uVar7);
  FUN_14001b890(&local_310);
  FUN_14042c150(&local_310,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  FUN_14034fd20(param_3,1,5,&local_310);
  FUN_14001b890(&local_310);
  if ((double)*(float *)(lVar15 + 0x20) < *(double *)(param_2 + 0x2a0)) {
    dVar1 = (double)FUN_1405e8c40(SUB84((double)*(float *)(lVar15 + 0x20) /
                                        *(double *)(param_2 + 0x2a0),0));
    if (2.777777777777778e-06 <= dVar1 * 114.59155902616465) {
      FUN_1403415b0(param_3,1,6,dVar1 * 114.59155902616465);
    }
  }
  if ((double)*(float *)(lVar15 + 0x20) < *(double *)(param_2 + 0x2a0)) {
    uVar19 = FUN_1401d8270(SUB84((double)*(float *)(lVar15 + 0x1c),0));
    uVar7 = FUN_140429e40(&local_310,uVar19);
    FUN_14034fd20(param_3,1,7,uVar7);
    FUN_14001b890(&local_310);
  }
  uVar19 = FUN_1401df540(*(undefined4 *)(lVar15 + 0x1c));
  uVar7 = FUN_1404336d0(&local_310,uVar19);
  FUN_14034fd20(param_3,1,8,uVar7);
  FUN_14001b890(&local_310);
  uVar7 = FUN_14042e350(&local_310,*(undefined4 *)(lVar15 + 0x1c));
  FUN_14034fd20(param_3,1,9,uVar7);
  FUN_14001b890(&local_310);
  if (*(double *)(param_2 + 0x2a0) != 0.0) {
    uVar19 = FUN_140440790(param_2 + 0x188);
    uVar20 = FUN_140440790(param_2 + 0x178);
    uVar21 = FUN_140440790(param_2 + 0x168);
    FUN_140444b20(uVar21,uVar20,uVar19,&local_328);
    FUN_1403413d0(param_3,1,3,local_328 * 3.819718634205488);
    FUN_1403415b0(param_3,2,3,local_320[0] * 57.29577951308232);
  }
  if ((((DAT_1419f8f78 == '\0') && (DAT_1419f8d98 == 6)) &&
      (cVar5 = FUN_1401c2f00(param_2 + 0x10,&DAT_1419f8da0), cVar5 != '\0')) &&
     (DAT_1419f9030 < (double)DAT_1419f8f28 + (double)DAT_1419f8f28)) {
    FUN_140597d10(&DAT_1419f8d90,param_2 + 0x108,local_320,&local_328);
    FUN_1403415b0(param_3,1,4,local_320[0]);
    FUN_1403415b0(param_3,2,4,local_328);
  }
  plVar14 = (longlong *)FUN_1404aa020(&DAT_1407fae20,lVar15,param_2 + 0x10,1);
  if (plVar14 != (longlong *)0x0) {
    uVar9 = (byte)*(ushort *)(*plVar14 + 8) - 9;
    if (uVar9 < 7) {
      bVar4 = true;
      bVar3 = true;
      bVar2 = true;
    }
    else {
      bVar4 = false;
      bVar3 = false;
      if (uVar9 < 8) {
        bVar2 = true;
      }
      else {
        bVar2 = false;
      }
    }
    fVar22 = 0.0;
    fVar27 = 0.0;
    fVar24 = 0.0;
    fVar26 = 0.0;
    fVar25 = 0.0;
    if (bVar2) {
      fVar27 = 1.0;
    }
    if (bVar3) {
      fVar24 = 0.25;
    }
    if (bVar4) {
      fVar26 = 1.0;
    }
    if ((*(ushort *)(*plVar14 + 8) & 0xef) != 0) {
      fVar25 = 0.1;
    }
    fVar23 = fVar24 + fVar27 + fVar26 + fVar25;
    if (fVar23 != 0.0) {
      lVar16 = *plVar14;
      dVar1 = (double)FUN_1405ec200(0,SUB84((double)(int)(9 - (uint)*(ushort *)(lVar16 + 10)),0));
      fVar22 = ((float)((1.0 - dVar1) / -7.0) *
               (fVar24 * 0.018107181 + fVar27 * 0.018107181 + fVar26 * 0.0004079549 +
               fVar25 * 0.04884522) * ((*(float *)(lVar16 + 0x50) * 16384.0) / fVar23) *
               (float)*(int *)((longlong)plVar14 + 0x11c)) / 40.0;
    }
    uVar7 = FUN_14042c4c0(local_b0,fVar22);
    puVar8 = (undefined8 *)FUN_140023f10(uVar7,0,&DAT_1406b8ac4,1);
    local_310 = *puVar8;
    uStack_308 = puVar8[1];
    local_300 = puVar8[2];
    uStack_2f8 = puVar8[3];
    puVar8[2] = 0;
    puVar8[3] = 7;
    *(undefined2 *)puVar8 = 0;
    FUN_14034fd20(param_3,1,10,&local_310);
    if (7 < uStack_2f8) {
      FUN_14001b830(&local_310,local_310);
    }
    FUN_14001b890(local_b0);
    if (*(short *)(lVar15 + 0x6a) != -1) {
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%i (%i/%i)",
                    (int)plVar14[7]);
      local_290 = (undefined8 *******)0x0;
      uStack_288 = 0;
      local_280 = 0;
      local_278 = 0;
      lVar15 = -1;
      do {
        lVar15 = lVar15 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar15 * 2) != 0);
      FUN_14001f2d0(&local_290);
      iVar6 = FUN_140353890(param_3,1,0xb);
      if ((iVar6 != -1) &&
         (plVar18 = (longlong *)((longlong)iVar6 * 0x5d8 + param_3[0x4a]),
         plVar18 != (longlong *)0x0)) {
        pppppppuVar13 = (undefined8 *******)(plVar18 + 0x4e);
        if ((undefined8 ********)pppppppuVar13 != &local_290) {
          pppppppuVar12 = &local_290;
          if (7 < local_278) {
            pppppppuVar12 = local_290;
          }
          FUN_140018ff0(pppppppuVar13,pppppppuVar12,local_280);
        }
        if ((undefined8 *******)(plVar18 + 0x4a) != pppppppuVar13) {
          if (7 < (ulonglong)plVar18[0x51]) {
            pppppppuVar13 = (undefined8 *******)*pppppppuVar13;
          }
          FUN_140018ff0(plVar18 + 0x4a,pppppppuVar13,plVar18[0x50]);
        }
        (**(code **)(*plVar18 + 0x98))(plVar18);
      }
      if (7 < local_278) {
        FUN_14001b830(&local_290,local_290);
      }
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%s: %i\n%s: %i",
                    DAT_1407f1434);
      local_270 = (undefined8 *******)0x0;
      uStack_268 = 0;
      local_260 = 0;
      local_258 = 0;
      lVar15 = -1;
      do {
        lVar15 = lVar15 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar15 * 2) != 0);
      FUN_14001f2d0(&local_270);
      iVar6 = FUN_140353890(param_3,1,0xb);
      if (((iVar6 != -1) && (lVar15 = (longlong)iVar6 * 0x5d8 + param_3[0x4a], lVar15 != 0)) &&
         (pppppppuVar13 = (undefined8 *******)(lVar15 + 0x250),
         (undefined8 ********)pppppppuVar13 != &local_270)) {
        pppppppuVar12 = &local_270;
        if (7 < local_258) {
          pppppppuVar12 = local_270;
        }
        FUN_140018ff0(pppppppuVar13,pppppppuVar12,local_260);
      }
      if (7 < local_258) {
        FUN_14001b830(&local_270,local_270);
      }
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%i (%i/%i/%i)",
                    *(undefined4 *)((longlong)plVar14 + 0x44));
      local_250 = (undefined8 *******)0x0;
      uStack_248 = 0;
      local_240 = 0;
      local_238 = 0;
      lVar15 = -1;
      do {
        lVar15 = lVar15 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar15 * 2) != 0);
      FUN_14001f2d0(&local_250);
      iVar6 = FUN_140353890(param_3,1,0xc);
      if ((iVar6 != -1) &&
         (plVar14 = (longlong *)((longlong)iVar6 * 0x5d8 + param_3[0x4a]),
         plVar14 != (longlong *)0x0)) {
        pppppppuVar13 = (undefined8 *******)(plVar14 + 0x4e);
        if ((undefined8 ********)pppppppuVar13 != &local_250) {
          pppppppuVar12 = &local_250;
          if (7 < local_238) {
            pppppppuVar12 = local_250;
          }
          FUN_140018ff0(pppppppuVar13,pppppppuVar12,local_240);
        }
        if ((undefined8 *******)(plVar14 + 0x4a) != pppppppuVar13) {
          if (7 < (ulonglong)plVar14[0x51]) {
            pppppppuVar13 = (undefined8 *******)*pppppppuVar13;
          }
          FUN_140018ff0(plVar14 + 0x4a,pppppppuVar13,plVar14[0x50]);
        }
        (**(code **)(*plVar14 + 0x98))(plVar14);
      }
      if (7 < local_238) {
        FUN_14001b830(&local_250,local_250);
      }
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%s: %i\n%s: %i\n%s: %i"
                    ,DAT_1407f1444);
      local_230 = (undefined8 *******)0x0;
      uStack_228 = 0;
      local_220 = 0;
      local_218 = 0;
      lVar15 = -1;
      do {
        lVar15 = lVar15 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar15 * 2) != 0);
      FUN_14001f2d0(&local_230);
      iVar6 = FUN_140353890(param_3,1,0xc);
      if (((iVar6 != -1) && (lVar15 = (longlong)iVar6 * 0x5d8 + param_3[0x4a], lVar15 != 0)) &&
         (pppppppuVar13 = (undefined8 *******)(lVar15 + 0x250),
         (undefined8 ********)pppppppuVar13 != &local_230)) {
        pppppppuVar12 = &local_230;
        if (7 < local_218) {
          pppppppuVar12 = local_230;
        }
        FUN_140018ff0(pppppppuVar13,pppppppuVar12,local_220);
      }
      if (7 < local_218) {
        FUN_14001b830(&local_230,local_230);
      }
    }
  }
  *(undefined8 *)((longlong)param_3 + 0x2cc) = 0xffffffffffffffff;
  (**(code **)(*param_3 + 0x98))(param_3);
  return;
}



/* 1403b6ff0  FUN_1403b6ff0  size=10317 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 10317 bytes, 2408 instrs, 177 branches; api: FUN_14014aa00; text: "  (ShipID "
   "%4.2f %s" "%s%s%5.3f   nLights: %d" "%s%s%5.3f" "Force Orbital mode" "Force Simulation mode";
   callers: 2, callees: 55 */

void FUN_1403b6ff0(longlong param_1,longlong param_2)

{
  double dVar1;
  double dVar2;
  double dVar3;
  uint uVar4;
  longlong lVar5;
  char cVar6;
  int iVar7;
  undefined8 uVar8;
  longlong *plVar9;
  double *pdVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined4 *puVar13;
  wchar_t *pwVar14;
  undefined8 *puVar15;
  longlong lVar16;
  longlong lVar17;
  undefined8 ****ppppuVar18;
  int iVar19;
  longlong lVar20;
  undefined4 uVar21;
  float fVar22;
  double dVar23;
  undefined1 unaff_XMM10 [16];
  undefined1 auVar24 [16];
  undefined1 auStackY_208 [32];
  undefined4 local_1c8 [2];
  undefined1 local_1c0 [8];
  undefined2 local_1b8;
  undefined2 uStack_1b6;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  float fStack_1ac;
  undefined4 uStack_1a8;
  float fStack_1a4;
  undefined4 uStack_1a0;
  undefined4 uStack_19c;
  longlong local_198;
  longlong lStack_190;
  longlong local_188;
  ulonglong uStack_180;
  double local_178 [3];
  ulonglong local_160;
  double local_158;
  double dStack_150;
  double local_148;
  double dStack_140;
  double local_138 [4];
  double local_118;
  double dStack_110;
  double local_108;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined1 local_f8 [48];
  undefined8 ****local_c8;
  undefined8 uStack_c0;
  longlong local_b8;
  ulonglong uStack_b0;
  double local_a8 [4];
  ulonglong local_88;
  
  local_88 = DAT_140759980 ^ (ulonglong)auStackY_208;
  lVar5 = *(longlong *)(param_2 + 0x90);
  dVar23 = *(double *)(param_2 + 0x158) * *(double *)(param_2 + 0x158) +
           *(double *)(param_2 + 0x150) * *(double *)(param_2 + 0x150) +
           *(double *)(param_2 + 0x160) * *(double *)(param_2 + 0x160);
  if (dVar23 < 0.0) {
    dVar23 = (double)FUN_14014eb10(SUB84(dVar23,0));
  }
  else {
    auVar24._8_8_ = 0;
    auVar24._0_8_ = dVar23;
    auVar24 = sqrtpd(unaff_XMM10,auVar24);
    dVar23 = auVar24._0_8_;
  }
  uStack_c0 = 0;
  local_b8 = 0;
  uStack_b0 = 7;
  local_c8 = (undefined8 ****)0x0;
  lVar20 = -1;
  if ((((*(int *)(lVar5 + 0xa4) == 0) || (*(int *)(lVar5 + 0xa4) == 1)) ||
      (cVar6 = FUN_1405387e0(lVar5), cVar6 == '\0')) || (*(longlong *)(lVar5 + 0x148) == 0)) {
    lVar16 = -1;
    do {
      lVar16 = lVar16 + 1;
    } while (*(short *)(DAT_1407f04f4 + lVar16 * 2) != 0);
    FUN_140018ff0(&local_c8);
  }
  else {
    uVar8 = FUN_1404d7910(*(longlong *)(lVar5 + 0x148),local_178);
    FUN_14001cba0(&local_c8,uVar8);
    FUN_14001b890(local_178);
  }
  if (*(int *)(param_1 + 0x28) == 1) {
    uVar8 = FUN_140435430(local_138,param_2 + 0x220,0x2f);
    FUN_140433f20(local_178,uVar8);
    if (0x7ffffffffffffffeU - local_b8 < DAT_140eb3350) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    ppppuVar18 = &local_c8;
    if (7 < uStack_b0) {
      ppppuVar18 = local_c8;
    }
    FUN_140025080(&local_1b8,DAT_140eb3350,local_b8,ppppuVar18);
    FUN_140023d30(&local_198);
    FUN_1403c93e0(param_1,&local_198);
    FUN_14001b890(&local_198);
    FUN_14001b890(&local_1b8);
    FUN_14001b890(local_178);
    pdVar10 = local_138;
  }
  else if (*(int *)(param_1 + 0x28) == 3) {
    FUN_140435310(&local_158,*(undefined4 *)(param_2 + 0x40));
    if (0x7ffffffffffffffeU - local_b8 < DAT_140eb3350) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    ppppuVar18 = &local_c8;
    if (7 < uStack_b0) {
      ppppuVar18 = local_c8;
    }
    FUN_140025080(&local_1b8,DAT_140eb3350,local_b8,ppppuVar18);
    uVar8 = FUN_140028b40(local_a8,&local_1b8,param_2 + 0x220);
    FUN_140025010(local_138,uVar8,L"  (ShipID ");
    FUN_140023d30(&local_198);
    uVar8 = FUN_140025010(local_178,&local_198,&DAT_14068d198);
    FUN_1403c93e0(param_1,uVar8);
    FUN_14001b890(local_178);
    FUN_14001b890(&local_198);
    FUN_14001b890(local_138);
    FUN_14001b890(local_a8);
    FUN_14001b890(&local_1b8);
    pdVar10 = &local_158;
  }
  else {
    FUN_140429c20(local_178,param_2 + 0x220);
    if (0x7ffffffffffffffeU - local_b8 < DAT_140eb3350) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    ppppuVar18 = &local_c8;
    if (7 < uStack_b0) {
      ppppuVar18 = local_c8;
    }
    FUN_140025080(&local_1b8,DAT_140eb3350,local_b8,ppppuVar18);
    FUN_140023d30(&local_198);
    FUN_1403c93e0(param_1,&local_198);
    FUN_14001b890(&local_198);
    FUN_14001b890(&local_1b8);
    pdVar10 = local_178;
  }
  uVar21 = FUN_14001b890(pdVar10);
  FUN_1401f4ba0(uVar21,&local_118,*(undefined4 *)(lVar5 + 0xa8));
  local_1b8 = 0;
  uStack_1b6 = 0;
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  fStack_1ac = 0.0;
  uStack_1a8 = 0;
  fStack_1a4 = 0.0;
  uStack_1a0 = 0;
  uStack_19c = 0;
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while (*(short *)(DAT_1407f086c + lVar16 * 2) != 0);
  FUN_14001f2d0(&local_1b8);
  puVar15 = &DAT_140ec0a88;
  if (7 < DAT_140ec0aa0) {
    puVar15 = DAT_140ec0a88;
  }
  plVar9 = (longlong *)FUN_1400225a0(&local_1b8,puVar15,DAT_140ec0a98);
  local_198 = *plVar9;
  lStack_190 = plVar9[1];
  local_188 = plVar9[2];
  uStack_180 = plVar9[3];
  plVar9[2] = 0;
  plVar9[3] = 7;
  *(undefined2 *)plVar9 = 0;
  FUN_140023d30(&local_158);
  FUN_1403c93e0(param_1,&local_158);
  if (7 < (ulonglong)dStack_140) {
    if ((0xfff < (longlong)dStack_140 * 2 + 2U) &&
       (0x1f < ((longlong)local_158 - *(longlong *)((longlong)local_158 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_180) {
    if ((0xfff < uStack_180 * 2 + 2) && (0x1f < (local_198 - *(longlong *)(local_198 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < CONCAT44(uStack_19c,uStack_1a0)) {
    lVar16 = CONCAT44(uStack_1b4,CONCAT22(uStack_1b6,local_1b8));
    if ((0xfff < CONCAT44(uStack_19c,uStack_1a0) * 2 + 2) &&
       (0x1f < (lVar16 - *(longlong *)(lVar16 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uStack_1a8 = 0;
  fStack_1a4 = 0.0;
  uStack_1a0 = 7;
  uStack_19c = 0;
  local_1b8 = 0;
  if (7 < CONCAT44(uStack_fc,uStack_100)) {
    if ((0xfff < CONCAT44(uStack_fc,uStack_100) * 2 + 2) &&
       (0x1f < ((longlong)local_118 - *(longlong *)((longlong)local_118 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (*(int *)(param_1 + 0x28) != 1) {
    FUN_14042c150(&local_118,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
    local_1b8 = 0;
    uStack_1b6 = 0;
    uStack_1b4 = 0;
    uStack_1b0 = 0;
    fStack_1ac = 0.0;
    uStack_1a8 = 0;
    fStack_1a4 = 0.0;
    uStack_1a0 = 0;
    uStack_19c = 0;
    lVar16 = -1;
    do {
      lVar16 = lVar16 + 1;
    } while (*(short *)(DAT_1407f06ec + lVar16 * 2) != 0);
    FUN_14001f2d0(&local_1b8);
    puVar15 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar15 = DAT_140ec0a88;
    }
    pdVar10 = (double *)FUN_1400225a0(&local_1b8,puVar15,DAT_140ec0a98);
    local_158 = *pdVar10;
    dStack_150 = pdVar10[1];
    uVar21 = *(undefined4 *)(pdVar10 + 2);
    local_148 = pdVar10[2];
    dStack_140 = pdVar10[3];
    pdVar10[2] = 0.0;
    pdVar10[3] = 3.45845952088873e-323;
    *(undefined2 *)pdVar10 = 0;
    FUN_140023d30(&local_198,uVar21,&local_158,&local_118);
    FUN_1403c93e0(param_1,&local_198);
    FUN_14001b890(&local_198);
    if (7 < (ulonglong)dStack_140) {
      FUN_14001b830(&local_158,local_158);
    }
    if (7 < CONCAT44(uStack_19c,uStack_1a0)) {
      FUN_14001b830(&local_1b8,CONCAT44(uStack_1b4,CONCAT22(uStack_1b6,local_1b8)));
    }
    uStack_1a8 = 0;
    fStack_1a4 = 0.0;
    uStack_1a0 = 7;
    uStack_19c = 0;
    local_1b8 = 0;
    FUN_14001b890(&local_118);
  }
  FUN_14042c150(&local_118,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
  local_1b8 = 0;
  uStack_1b6 = 0;
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  fStack_1ac = 0.0;
  uStack_1a8 = 0;
  fStack_1a4 = 0.0;
  uStack_1a0 = 0;
  uStack_19c = 0;
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while (*(short *)(DAT_1407f07a4 + lVar16 * 2) != 0);
  FUN_14001f2d0(&local_1b8);
  puVar15 = &DAT_140ec0a88;
  if (7 < DAT_140ec0aa0) {
    puVar15 = DAT_140ec0a88;
  }
  pdVar10 = (double *)FUN_1400225a0(&local_1b8,puVar15,DAT_140ec0a98);
  local_158 = *pdVar10;
  dStack_150 = pdVar10[1];
  uVar21 = *(undefined4 *)(pdVar10 + 2);
  local_148 = pdVar10[2];
  dStack_140 = pdVar10[3];
  pdVar10[2] = 0.0;
  pdVar10[3] = 3.45845952088873e-323;
  *(undefined2 *)pdVar10 = 0;
  FUN_140023d30(&local_198,uVar21,&local_158,&local_118);
  FUN_1403c93e0(param_1,&local_198);
  FUN_14001b890(&local_198);
  if (7 < (ulonglong)dStack_140) {
    FUN_14001b830(&local_158,local_158);
  }
  if (7 < CONCAT44(uStack_19c,uStack_1a0)) {
    FUN_14001b830(&local_1b8,CONCAT44(uStack_1b4,CONCAT22(uStack_1b6,local_1b8)));
  }
  uStack_1a8 = 0;
  fStack_1a4 = 0.0;
  uStack_1a0 = 7;
  uStack_19c = 0;
  local_1b8 = 0;
  FUN_14001b890(&local_118);
  uVar8 = FUN_14042a920(local_178);
  local_1b8 = 0;
  uStack_1b6 = 0;
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  fStack_1ac = 0.0;
  uStack_1a8 = 0;
  fStack_1a4 = 0.0;
  uStack_1a0 = 0;
  uStack_19c = 0;
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while (*(short *)(DAT_1407f07ac + lVar16 * 2) != 0);
  FUN_14001f2d0(&local_1b8);
  puVar15 = &DAT_140ec0a88;
  if (7 < DAT_140ec0aa0) {
    puVar15 = DAT_140ec0a88;
  }
  pdVar10 = (double *)FUN_1400225a0(&local_1b8,puVar15,DAT_140ec0a98);
  local_158 = *pdVar10;
  dStack_150 = pdVar10[1];
  uVar21 = *(undefined4 *)(pdVar10 + 2);
  local_148 = pdVar10[2];
  dStack_140 = pdVar10[3];
  pdVar10[2] = 0.0;
  pdVar10[3] = 3.45845952088873e-323;
  *(undefined2 *)pdVar10 = 0;
  FUN_140023d30(&local_198,uVar21,&local_158,uVar8);
  FUN_1403c93e0(param_1,&local_198);
  FUN_14001b890(&local_198);
  if (7 < (ulonglong)dStack_140) {
    FUN_14001b830(&local_158,local_158);
  }
  if (7 < CONCAT44(uStack_19c,uStack_1a0)) {
    FUN_14001b830(&local_1b8,CONCAT44(uStack_1b4,CONCAT22(uStack_1b6,local_1b8)));
  }
  uStack_1a8 = 0;
  fStack_1a4 = 0.0;
  uStack_1a0 = 7;
  uStack_19c = 0;
  local_1b8 = 0;
  FUN_14001b890(local_178);
  dVar1 = (double)*(float *)(lVar5 + 0xb60);
  if ((double)*(float *)(lVar5 + 0xb60) <= (double)*(float *)(lVar5 + 0xb5c)) {
    dVar1 = (double)*(float *)(lVar5 + 0xb5c);
  }
  dVar2 = (double)*(float *)(lVar5 + 0xb64);
  if ((double)*(float *)(lVar5 + 0xb64) <= dVar1) {
    dVar2 = dVar1;
  }
  dVar1 = (double)*(float *)(lVar5 + 0xb68);
  if ((double)*(float *)(lVar5 + 0xb68) <= dVar2) {
    dVar1 = dVar2;
  }
  uVar8 = FUN_14042ed80(local_f8,SUB84(dVar1 / 3.1792044829449215e-16,0),SUB84(dVar2,0),3);
  FUN_140432ce0(local_178,L"%4.2f %s",SUB84(dVar1,0));
  local_1b8 = 0;
  uStack_1b6 = 0;
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  fStack_1ac = 0.0;
  uStack_1a8 = 0;
  fStack_1a4 = 0.0;
  uStack_1a0 = 0;
  uStack_19c = 0;
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while (*(short *)(DAT_1407f3abc + lVar16 * 2) != 0);
  FUN_14001f2d0(&local_1b8);
  puVar15 = &DAT_140ec0a88;
  if (7 < DAT_140ec0aa0) {
    puVar15 = DAT_140ec0a88;
  }
  plVar9 = (longlong *)FUN_1400225a0(&local_1b8,puVar15,DAT_140ec0a98);
  local_198 = *plVar9;
  lStack_190 = plVar9[1];
  lVar16 = plVar9[2];
  local_188 = plVar9[2];
  uStack_180 = plVar9[3];
  plVar9[2] = 0;
  plVar9[3] = 7;
  *(undefined2 *)plVar9 = 0;
  FUN_140023d30(local_138,(int)lVar16,&local_198,local_178);
  pdVar10 = (double *)FUN_1400225a0(local_138,&DAT_14068d19c,2);
  local_118 = *pdVar10;
  dStack_110 = pdVar10[1];
  uVar21 = *(undefined4 *)(pdVar10 + 2);
  local_108 = pdVar10[2];
  uStack_100 = *(undefined4 *)(pdVar10 + 3);
  uStack_fc = *(undefined4 *)((longlong)pdVar10 + 0x1c);
  pdVar10[2] = 0.0;
  pdVar10[3] = 3.45845952088873e-323;
  *(undefined2 *)pdVar10 = 0;
  FUN_140023d30(local_a8,uVar21,&local_118,uVar8);
  pdVar10 = (double *)FUN_1400225a0(local_a8,&DAT_1406b88b8,3);
  local_158 = *pdVar10;
  dStack_150 = pdVar10[1];
  local_148 = pdVar10[2];
  dStack_140 = pdVar10[3];
  pdVar10[2] = 0.0;
  pdVar10[3] = 3.45845952088873e-323;
  *(undefined2 *)pdVar10 = 0;
  FUN_1403c93e0(param_1,&local_158);
  if (7 < (ulonglong)dStack_140) {
    FUN_14001b830(&local_158,local_158);
  }
  FUN_14001b890(local_a8);
  if (7 < CONCAT44(uStack_fc,uStack_100)) {
    FUN_14001b830(&local_118,local_118);
  }
  FUN_14001b890(local_138);
  if (7 < uStack_180) {
    FUN_14001b830(&local_198,local_198);
  }
  if (7 < CONCAT44(uStack_19c,uStack_1a0)) {
    FUN_14001b830(&local_1b8,CONCAT44(uStack_1b4,CONCAT22(uStack_1b6,local_1b8)));
  }
  uStack_1a8 = 0;
  fStack_1a4 = 0.0;
  uStack_1a0 = 7;
  uStack_19c = 0;
  local_1b8 = 0;
  FUN_14001b890(local_178);
  FUN_14001b890(local_f8);
  cVar6 = FUN_14004fa30(lVar5);
  if (cVar6 != '\0') {
    FUN_1405ec200(0,SUB84((double)*(float *)(lVar5 + 0xdf8),0));
    uVar8 = FUN_1404335e0(local_f8);
    local_1b8 = 0;
    uStack_1b6 = 0;
    uStack_1b4 = 0;
    uStack_1b0 = 0;
    fStack_1ac = 0.0;
    uStack_1a8 = 0;
    fStack_1a4 = 0.0;
    uStack_1a0 = 0;
    uStack_19c = 0;
    lVar16 = -1;
    do {
      lVar16 = lVar16 + 1;
    } while (*(short *)(DAT_1407f3a6c + lVar16 * 2) != 0);
    FUN_14001f2d0(&local_1b8);
    puVar15 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar15 = DAT_140ec0a88;
    }
    plVar9 = (longlong *)FUN_1400225a0(&local_1b8,puVar15,DAT_140ec0a98);
    local_198 = *plVar9;
    lStack_190 = plVar9[1];
    lVar16 = plVar9[2];
    local_188 = plVar9[2];
    uStack_180 = plVar9[3];
    plVar9[2] = 0;
    plVar9[3] = 7;
    *(undefined2 *)plVar9 = 0;
    FUN_140023d30(local_178,(int)lVar16,&local_198,uVar8);
    FUN_1403c93e0(param_1,local_178);
    FUN_14001b890(local_178);
    if (7 < uStack_180) {
      FUN_14001b830(&local_198,local_198);
    }
    if (7 < CONCAT44(uStack_19c,uStack_1a0)) {
      FUN_14001b830(&local_1b8,CONCAT44(uStack_1b4,CONCAT22(uStack_1b6,local_1b8)));
    }
    uStack_1a8 = 0;
    fStack_1a4 = 0.0;
    uStack_1a0 = 7;
    uStack_19c = 0;
    local_1b8 = 0;
    FUN_14001b890(local_f8);
  }
  uVar8 = FUN_14052d9c0(lVar5,local_f8);
  local_1b8 = 0;
  uStack_1b6 = 0;
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  fStack_1ac = 0.0;
  uStack_1a8 = 0;
  fStack_1a4 = 0.0;
  uStack_1a0 = 0;
  uStack_19c = 0;
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while (*(short *)(DAT_1407f38d4 + lVar16 * 2) != 0);
  FUN_14001f2d0(&local_1b8);
  puVar15 = &DAT_140ec0a88;
  if (7 < DAT_140ec0aa0) {
    puVar15 = DAT_140ec0a88;
  }
  plVar9 = (longlong *)FUN_1400225a0(&local_1b8,puVar15,DAT_140ec0a98);
  local_198 = *plVar9;
  lStack_190 = plVar9[1];
  lVar16 = plVar9[2];
  local_188 = plVar9[2];
  uStack_180 = plVar9[3];
  plVar9[2] = 0;
  plVar9[3] = 7;
  *(undefined2 *)plVar9 = 0;
  FUN_140023d30(local_178,(int)lVar16,&local_198,uVar8);
  FUN_1403c93e0(param_1,local_178);
  FUN_14001b890(local_178);
  if (7 < uStack_180) {
    FUN_14001b830(&local_198,local_198);
  }
  if (7 < CONCAT44(uStack_19c,uStack_1a0)) {
    FUN_14001b830(&local_1b8,CONCAT44(uStack_1b4,CONCAT22(uStack_1b6,local_1b8)));
  }
  uStack_1a8 = 0;
  fStack_1a4 = 0.0;
  uStack_1a0 = 7;
  uStack_19c = 0;
  local_1b8 = 0;
  FUN_14001b890(local_f8);
  FUN_14052df00(lVar5,local_178);
  local_1b8 = 0;
  uStack_1b6 = 0;
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  fStack_1ac = 0.0;
  uStack_1a8 = 0;
  fStack_1a4 = 0.0;
  uStack_1a0 = 0;
  uStack_19c = 0;
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while (*(short *)(DAT_1407f38dc + lVar16 * 2) != 0);
  FUN_14001f2d0(&local_1b8);
  puVar15 = &DAT_140ec0a88;
  if (7 < DAT_140ec0aa0) {
    puVar15 = DAT_140ec0a88;
  }
  plVar9 = (longlong *)FUN_1400225a0(&local_1b8,puVar15,DAT_140ec0a98);
  local_198 = *plVar9;
  lStack_190 = plVar9[1];
  local_188 = plVar9[2];
  uStack_180 = plVar9[3];
  plVar9[2] = 0;
  plVar9[3] = 7;
  *(undefined2 *)plVar9 = 0;
  FUN_140023d30(&local_158);
  FUN_1403c93e0(param_1,&local_158);
  if (7 < (ulonglong)dStack_140) {
    if ((0xfff < (longlong)dStack_140 * 2 + 2U) &&
       (0x1f < ((longlong)local_158 - *(longlong *)((longlong)local_158 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_180) {
    if ((0xfff < uStack_180 * 2 + 2) && (0x1f < (local_198 - *(longlong *)(local_198 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < CONCAT44(uStack_19c,uStack_1a0)) {
    lVar16 = CONCAT44(uStack_1b4,CONCAT22(uStack_1b6,local_1b8));
    if ((0xfff < CONCAT44(uStack_19c,uStack_1a0) * 2 + 2) &&
       (0x1f < (lVar16 - *(longlong *)(lVar16 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uStack_1a8 = 0;
  fStack_1a4 = 0.0;
  uStack_1a0 = 7;
  uStack_19c = 0;
  local_1b8 = 0;
  if (7 < local_160) {
    if ((0xfff < local_160 * 2 + 2) &&
       (0x1f < ((longlong)local_178[0] - *(longlong *)((longlong)local_178[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if ((((*(int *)(param_1 + 0x28) != 1) &&
       ((DAT_1419f1ec8 == '\0' || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))))) &&
      ((DAT_1419df47f == '\0' || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))))) &&
     ((DAT_1419f8f78 == '\0' &&
      (((DAT_1419f8d98 == 6 && (cVar6 = FUN_1401c2f00(param_2 + 0x10,&DAT_1419f8da0), cVar6 != '\0')
        ) && (DAT_1419f9030 < (double)DAT_1419f8f28 + (double)DAT_1419f8f28)))))) {
    FUN_140597d10(&DAT_1419f8d90,param_2 + 0x108,local_1c0,local_1c8);
    uVar8 = FUN_140433420(&local_158,local_1c8[0]);
    uVar11 = FUN_140433420(&local_1b8);
    uVar12 = FUN_14001f3c0(&local_198,DAT_1407f071c);
    uVar12 = FUN_140028b40(local_a8,uVar12,&DAT_140ec0a88);
    uVar11 = FUN_140023890(local_138,uVar12,uVar11);
    uVar11 = FUN_140025010(local_178,uVar11,&DAT_1406b8088);
    uVar8 = FUN_140023890(local_f8,uVar11,uVar8);
    FUN_1403c93e0(param_1,uVar8);
    FUN_14001b890(local_f8);
    FUN_14001b890(local_178);
    FUN_14001b890(local_138);
    FUN_14001b890(local_a8);
    FUN_14001b890(&local_198);
    FUN_14001b890(&local_1b8);
    FUN_14001b890(&local_158);
  }
  fVar22 = 0.0;
  if (((*(int *)(param_1 + 0x28) != 1) && (cVar6 = FUN_1405387e0(lVar5), cVar6 != '\0')) &&
     (*(int *)(*(longlong *)(lVar5 + 0x140) + 0x2b98) != 0)) {
    fStack_1a4 = 0.0;
    uStack_1a0 = 0;
    fStack_1ac = 0.0;
    uStack_1a8 = 0;
    uStack_1b4 = 0;
    uStack_1b0 = 0;
    local_1b8 = 0;
    uStack_1b6 = 0;
    lVar16 = FUN_14052e190(lVar5);
    if (*(longlong *)(lVar5 + 0x140) == 0) {
      local_118 = -(double)CONCAT44(DAT_1419d4ba0._4_4_,(undefined4)DAT_1419d4ba0);
      dStack_110 = -(double)CONCAT44(DAT_1419d4ba8._4_4_,(undefined4)DAT_1419d4ba8);
      local_108 = -DAT_1419d4bb0;
      pdVar10 = &local_118;
    }
    else {
      uVar8 = FUN_140440340(local_f8,&DAT_1419d46d0,*(longlong *)(lVar5 + 0x140) + 0x58);
      pdVar10 = (double *)FUN_1404402f0(uVar8,&local_118);
    }
    local_158 = *pdVar10;
    dStack_150 = pdVar10[1];
    local_148 = pdVar10[2];
    FUN_14052e260(lVar5,lVar16 + 8,*(undefined4 *)(lVar16 + 0xc98),&local_158);
    fVar22 = fStack_1a4;
    if ((dVar23 <= 0.009499999787658453) &&
       ((double)(*(float *)(lVar5 + 200) * 0.5) * 3.240779289444365e-14 < dVar23)) {
      if (fStack_1ac <= 0.0) {
        uVar8 = FUN_14001f3c0(local_138,DAT_1407f07d4);
        uVar8 = FUN_140028b40(local_178,uVar8,&DAT_140ec0a88);
        uVar8 = FUN_140025010(local_f8,uVar8,&DAT_140679330);
        FUN_1403c93e0(param_1,uVar8);
        FUN_14001b890(local_f8);
        FUN_14001b890(local_178);
        pdVar10 = local_138;
      }
      else {
        FUN_1401d8270(SUB84((double)fStack_1ac,0),SUB84(dVar23,0));
        uVar8 = FUN_140429e40(local_a8);
        uVar11 = FUN_14001f3c0(local_138,DAT_1407f07d4);
        uVar11 = FUN_140028b40(local_178,uVar11,&DAT_140ec0a88);
        uVar8 = FUN_140023890(local_f8,uVar11,uVar8);
        FUN_1403c93e0(param_1,uVar8);
        FUN_14001b890(local_f8);
        FUN_14001b890(local_178);
        FUN_14001b890(local_138);
        pdVar10 = local_a8;
      }
      FUN_14001b890(pdVar10);
      uVar8 = FUN_14001a7f0(&DAT_140ec0a88);
      if (*(int *)(param_1 + 0x28) == 3) {
        FUN_1403c91c0(param_1,L"%s%s%5.3f   nLights: %d",DAT_1407f0844,uVar8);
      }
      else {
        FUN_1403c91c0(param_1,L"%s%s%5.3f",DAT_1407f0844,uVar8);
      }
    }
  }
  if (((((*(byte *)(lVar5 + 0xac) & 2) == 0) || ((*(uint *)(lVar5 + 0xb8) >> 0x1b & 1) != 0)) ||
      (0.0 < *(float *)(lVar5 + 0xdf4))) ||
     ((cVar6 = FUN_1405387e0(lVar5), cVar6 == '\0' ||
      (cVar6 = FUN_140530500(lVar5 + 0x168), cVar6 == '\0')))) {
    uVar8 = FUN_14042b480(&local_118,lVar5 + 0xd94);
    local_198 = 0;
    lStack_190 = 0;
    local_188 = 0;
    uStack_180 = 0;
    lVar16 = -1;
    do {
      lVar16 = lVar16 + 1;
    } while (*(short *)(DAT_1407f3934 + lVar16 * 2) != 0);
    FUN_14001f2d0(&local_198);
    puVar15 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar15 = DAT_140ec0a88;
    }
    puVar13 = (undefined4 *)FUN_1400225a0(&local_198,puVar15,DAT_140ec0a98);
    uStack_1b4 = puVar13[1];
    uStack_1b0 = puVar13[2];
    fStack_1ac = (float)puVar13[3];
    local_1b8 = (undefined2)*puVar13;
    uStack_1b6 = (undefined2)((uint)*puVar13 >> 0x10);
    uStack_1a8 = puVar13[4];
    fStack_1a4 = (float)puVar13[5];
    uStack_1a0 = puVar13[6];
    uStack_19c = puVar13[7];
    *(undefined8 *)(puVar13 + 4) = 0;
    *(undefined8 *)(puVar13 + 6) = 7;
    *(undefined2 *)puVar13 = 0;
    FUN_140023d30(local_178,uStack_1a8,&local_1b8,uVar8);
    FUN_1403c93e0(param_1,local_178);
    FUN_14001b890(local_178);
    FUN_14001b890(&local_1b8);
    FUN_14001b890(&local_198);
    pdVar10 = &local_118;
  }
  else {
    uVar8 = FUN_14001f3c0(local_138,DAT_1407f3884);
    uVar8 = FUN_140028b40(local_178,uVar8,&DAT_140ec0a88);
    uVar8 = FUN_140028b40(local_f8,uVar8,lVar5 + 0x168);
    FUN_1403c93e0(param_1,uVar8);
    FUN_14001b890(local_f8);
    FUN_14001b890(local_178);
    FUN_14001b890(local_138);
    FUN_14042b480(local_a8,lVar5 + 0x3a8);
    uVar8 = FUN_14001f3c0(local_138,DAT_1407f391c);
    FUN_140028b40(local_f8,uVar8,&DAT_140ec0a88);
    FUN_140023d30(local_178);
    FUN_1403c93e0(param_1,local_178);
    FUN_14001b890(local_178);
    FUN_14001b890(local_f8);
    FUN_14001b890(local_138);
    FUN_14001b890(local_a8);
    FUN_14042b480(local_138,lVar5 + 0xd94);
    local_1b8 = 0;
    uStack_1b6 = 0;
    uStack_1b4 = 0;
    uStack_1b0 = 0;
    fStack_1ac = 0.0;
    uStack_1a8 = 0;
    fStack_1a4 = 0.0;
    uStack_1a0 = 0;
    uStack_19c = 0;
    lVar16 = -1;
    do {
      lVar16 = lVar16 + 1;
    } while (*(short *)(DAT_1407f3934 + lVar16 * 2) != 0);
    FUN_14001f2d0(&local_1b8);
    FUN_140028b40(local_f8,&local_1b8,&DAT_140ec0a88);
    FUN_140023d30(local_178);
    FUN_1403c93e0(param_1,local_178);
    FUN_14001b890(local_178);
    FUN_14001b890(local_f8);
    if (7 < CONCAT44(uStack_19c,uStack_1a0)) {
      FUN_14001b830(&local_1b8,CONCAT44(uStack_1b4,CONCAT22(uStack_1b6,local_1b8)));
    }
    uStack_1a8 = 0;
    fStack_1a4 = 0.0;
    uStack_1a0 = 7;
    uStack_19c = 0;
    local_1b8 = 0;
    FUN_14001b890(local_138);
    FUN_14042b480(local_138,lVar5 + 0x3c0);
    local_1b8 = 0;
    uStack_1b6 = 0;
    uStack_1b4 = 0;
    uStack_1b0 = 0;
    fStack_1ac = 0.0;
    uStack_1a8 = 0;
    fStack_1a4 = 0.0;
    uStack_1a0 = 0;
    uStack_19c = 0;
    lVar16 = -1;
    do {
      lVar16 = lVar16 + 1;
    } while (*(short *)(DAT_1407f3924 + lVar16 * 2) != 0);
    FUN_14001f2d0(&local_1b8);
    FUN_140028b40(local_f8,&local_1b8,&DAT_140ec0a88);
    FUN_140023d30(local_178);
    FUN_1403c93e0(param_1,local_178);
    FUN_14001b890(local_178);
    FUN_14001b890(local_f8);
    if (7 < CONCAT44(uStack_19c,uStack_1a0)) {
      FUN_14001b830(&local_1b8,CONCAT44(uStack_1b4,CONCAT22(uStack_1b6,local_1b8)));
    }
    uStack_1a8 = 0;
    fStack_1a4 = 0.0;
    uStack_1a0 = 7;
    uStack_19c = 0;
    local_1b8 = 0;
    FUN_14001b890(local_138);
    uVar8 = FUN_14042b480(local_a8,lVar5 + 0xdac);
    uVar11 = FUN_14001f3c0(local_138,DAT_1407f3a94);
    uVar11 = FUN_140028b40(local_178,uVar11,&DAT_140ec0a88);
    uVar8 = FUN_140023890(local_f8,uVar11,uVar8);
    FUN_1403c93e0(param_1,uVar8);
    FUN_14001b890(local_f8);
    FUN_14001b890(local_178);
    FUN_14001b890(local_138);
    FUN_14001b890(local_a8);
    uVar8 = FUN_14002ad10(&local_158,lVar5 + 0xa04,lVar5 + 0x3d8);
    uVar8 = FUN_14042b480(local_a8,uVar8);
    uVar11 = FUN_14001f3c0(local_138,DAT_1407f3a9c);
    uVar11 = FUN_140028b40(local_178,uVar11,&DAT_140ec0a88);
    uVar8 = FUN_140023890(local_f8,uVar11,uVar8);
    FUN_1403c93e0(param_1,uVar8);
    FUN_14001b890(local_f8);
    FUN_14001b890(local_178);
    FUN_14001b890(local_138);
    pdVar10 = local_a8;
  }
  lVar16 = 0;
  FUN_14001b890(pdVar10);
  FUN_14052e780(lVar5,PTR_DAT_14075eba8 + 0x1750);
  FUN_14042ba90(local_178,lVar5 + 0xd64);
  local_1b8 = 0;
  uStack_1b6 = 0;
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  fStack_1ac = 0.0;
  uStack_1a8 = 0;
  fStack_1a4 = 0.0;
  uStack_1a0 = 0;
  uStack_19c = 0;
  lVar17 = -1;
  do {
    lVar17 = lVar17 + 1;
  } while (*(short *)(DAT_1407f3aa4 + lVar17 * 2) != 0);
  FUN_14001f2d0(&local_1b8);
  puVar15 = &DAT_140ec0a88;
  if (7 < DAT_140ec0aa0) {
    puVar15 = DAT_140ec0a88;
  }
  plVar9 = (longlong *)FUN_1400225a0(&local_1b8,puVar15,DAT_140ec0a98);
  local_198 = *plVar9;
  lStack_190 = plVar9[1];
  local_188 = plVar9[2];
  uStack_180 = plVar9[3];
  plVar9[2] = 0;
  plVar9[3] = 7;
  *(undefined2 *)plVar9 = 0;
  FUN_140023d30(&local_158);
  FUN_1403c93e0(param_1,&local_158);
  if (7 < (ulonglong)dStack_140) {
    if ((0xfff < (longlong)dStack_140 * 2 + 2U) &&
       (0x1f < ((longlong)local_158 - *(longlong *)((longlong)local_158 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_180) {
    if ((0xfff < uStack_180 * 2 + 2) && (0x1f < (local_198 - *(longlong *)(local_198 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < CONCAT44(uStack_19c,uStack_1a0)) {
    lVar17 = CONCAT44(uStack_1b4,CONCAT22(uStack_1b6,local_1b8));
    if ((0xfff < CONCAT44(uStack_19c,uStack_1a0) * 2 + 2) &&
       (0x1f < (lVar17 - *(longlong *)(lVar17 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uStack_1a8 = 0;
  fStack_1a4 = 0.0;
  uStack_1a0 = 7;
  uStack_19c = 0;
  local_1b8 = 0;
  if (7 < local_160) {
    if ((0xfff < local_160 * 2 + 2) &&
       (0x1f < ((longlong)local_178[0] - *(longlong *)((longlong)local_178[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_14042ba90(local_178,lVar5 + 0xd7c);
  local_1b8 = 0;
  uStack_1b6 = 0;
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  fStack_1ac = 0.0;
  uStack_1a8 = 0;
  fStack_1a4 = 0.0;
  uStack_1a0 = 0;
  uStack_19c = 0;
  lVar17 = -1;
  do {
    lVar17 = lVar17 + 1;
  } while (*(short *)(DAT_1407f3aac + lVar17 * 2) != 0);
  FUN_14001f2d0(&local_1b8);
  puVar15 = &DAT_140ec0a88;
  if (7 < DAT_140ec0aa0) {
    puVar15 = DAT_140ec0a88;
  }
  plVar9 = (longlong *)FUN_1400225a0(&local_1b8,puVar15,DAT_140ec0a98);
  local_198 = *plVar9;
  lStack_190 = plVar9[1];
  local_188 = plVar9[2];
  uStack_180 = plVar9[3];
  plVar9[2] = 0;
  plVar9[3] = 7;
  *(undefined2 *)plVar9 = 0;
  FUN_140023d30(&local_158);
  FUN_1403c93e0(param_1,&local_158);
  if (7 < (ulonglong)dStack_140) {
    if ((0xfff < (longlong)dStack_140 * 2 + 2U) &&
       (0x1f < ((longlong)local_158 - *(longlong *)((longlong)local_158 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_180) {
    if ((0xfff < uStack_180 * 2 + 2) && (0x1f < (local_198 - *(longlong *)(local_198 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < CONCAT44(uStack_19c,uStack_1a0)) {
    lVar17 = CONCAT44(uStack_1b4,CONCAT22(uStack_1b6,local_1b8));
    if ((0xfff < CONCAT44(uStack_19c,uStack_1a0) * 2 + 2) &&
       (0x1f < (lVar17 - *(longlong *)(lVar17 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uStack_1a8 = 0;
  fStack_1a4 = 0.0;
  uStack_1a0 = 7;
  uStack_19c = 0;
  local_1b8 = 0;
  if (7 < local_160) {
    if ((0xfff < local_160 * 2 + 2) &&
       (0x1f < ((longlong)local_178[0] - *(longlong *)((longlong)local_178[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_14042ba90(local_f8,lVar5 + 0xcd4);
  local_1b8 = 0;
  uStack_1b6 = 0;
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  fStack_1ac = 0.0;
  uStack_1a8 = 0;
  fStack_1a4 = 0.0;
  uStack_1a0 = 0;
  uStack_19c = 0;
  lVar17 = -1;
  do {
    lVar17 = lVar17 + 1;
  } while (*(short *)(DAT_1407f3ab4 + lVar17 * 2) != 0);
  FUN_14001f2d0(&local_1b8);
  puVar15 = &DAT_140ec0a88;
  if (7 < DAT_140ec0aa0) {
    puVar15 = DAT_140ec0a88;
  }
  plVar9 = (longlong *)FUN_1400225a0(&local_1b8,puVar15,DAT_140ec0a98);
  local_198 = *plVar9;
  lStack_190 = plVar9[1];
  local_188 = plVar9[2];
  uStack_180 = plVar9[3];
  plVar9[2] = 0;
  plVar9[3] = 7;
  *(undefined2 *)plVar9 = 0;
  FUN_140023d30(&local_158);
  FUN_1403c93e0(param_1,&local_158);
  if (7 < (ulonglong)dStack_140) {
    if ((0xfff < (longlong)dStack_140 * 2 + 2U) &&
       (0x1f < ((longlong)local_158 - *(longlong *)((longlong)local_158 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_180) {
    if ((0xfff < uStack_180 * 2 + 2) && (0x1f < (local_198 - *(longlong *)(local_198 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < CONCAT44(uStack_19c,uStack_1a0)) {
    lVar17 = CONCAT44(uStack_1b4,CONCAT22(uStack_1b6,local_1b8));
    if ((0xfff < CONCAT44(uStack_19c,uStack_1a0) * 2 + 2) &&
       (0x1f < (lVar17 - *(longlong *)(lVar17 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uStack_1a8 = 0;
  fStack_1a4 = 0.0;
  uStack_1a0 = 7;
  uStack_19c = 0;
  local_1b8 = 0;
  FUN_14001b890(local_f8);
  dVar1 = *(double *)(lVar5 + 0xd44);
  dVar2 = *(double *)(lVar5 + 0xd34);
  dVar3 = *(double *)(lVar5 + 0xd3c);
  local_118 = dVar3 * *(double *)(lVar5 + 0xa0c) + dVar2 * *(double *)(lVar5 + 0xa04) +
              dVar1 * *(double *)(lVar5 + 0xa14);
  dStack_110 = dVar3 * *(double *)(lVar5 + 0xa24) + dVar2 * *(double *)(lVar5 + 0xa1c) +
               dVar1 * *(double *)(lVar5 + 0xa2c);
  local_108 = dVar3 * *(double *)(lVar5 + 0xa3c) + dVar2 * *(double *)(lVar5 + 0xa34) +
              dVar1 * *(double *)(lVar5 + 0xa44);
  FUN_14042ba90(local_f8,&local_118);
  local_1b8 = 0;
  uStack_1b6 = 0;
  uStack_1b4 = 0;
  uStack_1b0 = 0;
  fStack_1ac = 0.0;
  uStack_1a8 = 0;
  fStack_1a4 = 0.0;
  uStack_1a0 = 0;
  uStack_19c = 0;
  lVar17 = -1;
  do {
    lVar17 = lVar17 + 1;
  } while (*(short *)(DAT_1407f3ac4 + lVar17 * 2) != 0);
  FUN_14001f2d0(&local_1b8);
  puVar15 = &DAT_140ec0a88;
  if (7 < DAT_140ec0aa0) {
    puVar15 = DAT_140ec0a88;
  }
  plVar9 = (longlong *)FUN_1400225a0(&local_1b8,puVar15,DAT_140ec0a98);
  local_198 = *plVar9;
  lStack_190 = plVar9[1];
  lVar17 = plVar9[2];
  local_188 = plVar9[2];
  uStack_180 = plVar9[3];
  plVar9[2] = 0;
  plVar9[3] = 7;
  *(undefined2 *)plVar9 = 0;
  FUN_140023d30(local_178,(int)lVar17,&local_198);
  FUN_1403c93e0(param_1,local_178);
  FUN_14001b890(local_178);
  if (7 < uStack_180) {
    FUN_14001b830(&local_198,local_198);
  }
  if (7 < CONCAT44(uStack_19c,uStack_1a0)) {
    FUN_14001b830(&local_1b8,CONCAT44(uStack_1b4,CONCAT22(uStack_1b6,local_1b8)));
  }
  uStack_1a8 = 0;
  fStack_1a4 = 0.0;
  uStack_1a0 = 7;
  uStack_19c = 0;
  local_1b8 = 0;
  FUN_14001b890(local_f8);
  if (DAT_140807ed4 != '\0') {
    uVar8 = FUN_14042c0a0(local_138,lVar5 + 0xa6c);
    local_198 = 0;
    lStack_190 = 0;
    local_188 = 0;
    uStack_180 = 0;
    lVar17 = -1;
    do {
      lVar17 = lVar17 + 1;
    } while (*(short *)(DAT_1407f3adc + lVar17 * 2) != 0);
    FUN_14001f2d0(&local_198);
    puVar15 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar15 = DAT_140ec0a88;
    }
    pdVar10 = (double *)FUN_1400225a0(&local_198,puVar15,DAT_140ec0a98);
    local_158 = *pdVar10;
    dStack_150 = pdVar10[1];
    uVar21 = *(undefined4 *)(pdVar10 + 2);
    local_148 = pdVar10[2];
    dStack_140 = pdVar10[3];
    pdVar10[2] = 0.0;
    pdVar10[3] = 3.45845952088873e-323;
    *(undefined2 *)pdVar10 = 0;
    FUN_140023d30(local_178,uVar21,&local_158,uVar8);
    FUN_1403c93e0(param_1,local_178);
    FUN_14001b890(local_178);
    FUN_14001b890(&local_158);
    FUN_14001b890(&local_198);
    FUN_14001b890(local_138);
    local_118 = *(double *)(lVar5 + 0xa84) + *(double *)(lVar5 + 0xd04);
    dStack_110 = *(double *)(lVar5 + 0xa8c) + *(double *)(lVar5 + 0xd0c);
    local_108 = *(double *)(lVar5 + 0xa94) + *(double *)(lVar5 + 0xd14);
    FUN_14042c0a0(local_138,&local_118);
    local_158 = 0.0;
    dStack_150 = 0.0;
    local_148 = 0.0;
    dStack_140 = 0.0;
    do {
      lVar20 = lVar20 + 1;
    } while (*(short *)(DAT_1407f3ae4 + lVar20 * 2) != 0);
    FUN_14001f2d0(&local_158,DAT_1407f3ae4,lVar20);
    puVar15 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar15 = DAT_140ec0a88;
    }
    plVar9 = (longlong *)FUN_1400225a0(&local_158,puVar15,DAT_140ec0a98);
    local_198 = *plVar9;
    lStack_190 = plVar9[1];
    lVar20 = plVar9[2];
    local_188 = plVar9[2];
    uStack_180 = plVar9[3];
    plVar9[2] = 0;
    plVar9[3] = 7;
    *(undefined2 *)plVar9 = 0;
    FUN_140023d30(local_178,(int)lVar20,&local_198);
    FUN_1403c93e0(param_1,local_178);
    FUN_14001b890(local_178);
    FUN_14001b890(&local_198);
    if (7 < (ulonglong)dStack_140) {
      FUN_14001b830(&local_158,local_158);
    }
    local_148 = 0.0;
    dStack_140 = 3.45845952088873e-323;
    local_158 = (double)((ulonglong)local_158 & 0xffffffffffff0000);
    FUN_14001b890(local_138);
  }
  if (*(int *)(param_1 + 0x28) != 3) goto LAB_1403b949e;
  iVar7 = *(int *)(lVar5 + 0xb4);
  if (iVar7 == 0) {
    pwVar14 = L"Auto Orbital mode";
    if ((*(uint *)(lVar5 + 0xac) & 0x800) == 0) {
      pwVar14 = L"Auto Simulation mode";
    }
LAB_1403b9052:
    FUN_1403c9250(param_1,pwVar14);
  }
  else {
    if (iVar7 == 1) {
      pwVar14 = L"Force Simulation mode";
      goto LAB_1403b9052;
    }
    if (iVar7 == 2) {
      pwVar14 = L"Force Orbital mode";
      goto LAB_1403b9052;
    }
  }
  puVar15 = &DAT_140ec0a88;
  if (7 < DAT_140ec0aa0) {
    puVar15 = DAT_140ec0a88;
  }
  FUN_1403c91c0(param_1,L"Iterations%s%i (%6.4f sec)\t%s",puVar15,
                *(undefined4 *)(PTR_DAT_14075eba8 + 0x17a0));
  if (dVar23 == 0.0) {
    if (0x7ffffffffffffffeU - DAT_140ec0a98 < 5) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140025080(local_178);
    uVar8 = FUN_140025010(local_f8,local_178,&DAT_140679330);
    FUN_1403c93e0(param_1,uVar8);
    FUN_14001b890(local_f8);
    FUN_14001b890(local_178);
  }
  else {
    puVar15 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar15 = DAT_140ec0a88;
    }
    FUN_1403c91c0(param_1,L"M    %s%1.7g",puVar15,(double)fVar22);
  }
  if (*(longlong *)(param_2 + 0x1f0) == 0) {
    local_198 = 0;
    lStack_190 = 0;
    local_188 = 0;
    uStack_180 = 0;
    FUN_14001f2d0(&local_198,L"ERROR",5);
  }
  else {
    FUN_1402d2550(*(longlong *)(param_2 + 0x1f0),&local_198);
  }
  if (0x7ffffffffffffffeU - DAT_140ec0a98 < 0x12) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140025080(local_138);
  FUN_140023d30(local_178);
  FUN_1403c93e0(param_1,local_178);
  FUN_14001b890(local_178);
  FUN_14001b890(local_138);
  FUN_14001b890(&local_198);
  if (*(longlong *)(param_2 + 0x1f8) == 0) {
    local_198 = 0;
    lStack_190 = 0;
    local_188 = 0;
    uStack_180 = 0;
    FUN_14001f2d0(&local_198,L"ERROR",5);
  }
  else {
    FUN_1402d2550(*(longlong *)(param_2 + 0x1f8),&local_198);
  }
  if (0x7ffffffffffffffeU - DAT_140ec0a98 < 0x12) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  FUN_140025080(local_138);
  FUN_140023d30(local_178);
  FUN_1403c93e0(param_1,local_178);
  FUN_14001b890(local_178);
  FUN_14001b890(local_138);
  FUN_14001b890(&local_198);
  if ((*(uint *)(lVar5 + 0xac) & 0x100) == 0) {
    FUN_1403c9250(param_1,L"Use Set ShipDrawMode 1 to see the list of shaders");
  }
  else {
    iVar7 = (int)*(short *)(lVar5 + 0xf5c);
    if (3 < iVar7) {
      iVar7 = 4;
    }
    iVar19 = 0;
    if (0 < iVar7) {
      do {
        uVar4 = *(uint *)(*(longlong *)(lVar5 + 0xf60) + lVar16 * 4);
        if (((uVar4 < 0x7fffffff) &&
            (lVar20 = (ulonglong)uVar4 * 0x6c0 + DAT_140d95458, lVar20 != 0)) &&
           (lVar20 = *(longlong *)(lVar20 + 0x278), lVar20 != 0)) {
          FUN_1402d2550(lVar20,&local_1b8);
          uVar8 = FUN_140435310(local_a8,iVar19);
          uVar8 = FUN_1400238b0(local_138,L"Mat[",uVar8);
          uVar8 = FUN_140025010(local_f8,uVar8,L"].shader");
          puVar15 = &DAT_140ec0a88;
          if (7 < DAT_140ec0aa0) {
            puVar15 = DAT_140ec0a88;
          }
          plVar9 = (longlong *)FUN_1400225a0(uVar8,puVar15,DAT_140ec0a98);
          local_198 = *plVar9;
          lStack_190 = plVar9[1];
          lVar20 = plVar9[2];
          local_188 = plVar9[2];
          uStack_180 = plVar9[3];
          plVar9[2] = 0;
          plVar9[3] = 7;
          *(undefined2 *)plVar9 = 0;
          FUN_140023d30(local_178,(int)lVar20,&local_198);
          FUN_1403c93e0(param_1,local_178);
          FUN_14001b890(local_178);
          if (7 < uStack_180) {
            FUN_14001b830(&local_198,local_198);
          }
          FUN_14001b890(local_f8);
          FUN_14001b890(local_138);
          FUN_14001b890(local_a8);
          FUN_14001b890(&local_1b8);
        }
        iVar19 = iVar19 + 1;
        lVar16 = lVar16 + 1;
      } while (lVar16 < iVar7);
    }
  }
LAB_1403b949e:
  if (*(longlong *)(lVar5 + 0xb8) != 0) {
    uVar8 = FUN_14052e890(lVar5,local_178);
    puVar13 = (undefined4 *)FUN_140023f10(uVar8,0,&DAT_140682938);
    uStack_1b4 = puVar13[1];
    uStack_1b0 = puVar13[2];
    fStack_1ac = (float)puVar13[3];
    local_1b8 = (undefined2)*puVar13;
    uStack_1b6 = (undefined2)((uint)*puVar13 >> 0x10);
    uStack_1a8 = puVar13[4];
    fStack_1a4 = (float)puVar13[5];
    uStack_1a0 = puVar13[6];
    uStack_19c = puVar13[7];
    *(undefined8 *)(puVar13 + 4) = 0;
    *(undefined8 *)(puVar13 + 6) = 7;
    *(undefined2 *)puVar13 = 0;
    plVar9 = (longlong *)FUN_1400225a0(&local_1b8,&DAT_140682938,1);
    local_198 = *plVar9;
    lStack_190 = plVar9[1];
    local_188 = plVar9[2];
    uStack_180 = plVar9[3];
    plVar9[2] = 0;
    plVar9[3] = 7;
    *(undefined2 *)plVar9 = 0;
    FUN_1403c93e0(param_1,&local_198);
    if (7 < uStack_180) {
      FUN_14001b830(&local_198,local_198);
    }
    if (7 < CONCAT44(uStack_19c,uStack_1a0)) {
      lVar5 = CONCAT44(uStack_1b4,CONCAT22(uStack_1b6,local_1b8));
      if ((0xfff < CONCAT44(uStack_19c,uStack_1a0) * 2 + 2) &&
         (0x1f < (lVar5 - *(longlong *)(lVar5 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    uStack_1a8 = 0;
    fStack_1a4 = 0.0;
    uStack_1a0 = 7;
    uStack_19c = 0;
    local_1b8 = 0;
    if (7 < local_160) {
      if ((0xfff < local_160 * 2 + 2) &&
         (0x1f < ((longlong)local_178[0] - *(longlong *)((longlong)local_178[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  if (7 < uStack_b0) {
    if ((0xfff < uStack_b0 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_c8 + (-8 - (longlong)local_c8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1403b9860  FUN_1403b9860  size=27807 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 27807 bytes, 5959 instrs, 357 branches; api: FUN_14014aa00; text: "  (ID = "
   ", DebugNum = " "%4.2f %s" "Catalog file%s"%S", line %i" "Catalog file%s[PROCEDURAL]"
   "%s/%s%s%d/%d"; callers: 2, callees: 93 */

void FUN_1403b9860(longlong param_1,longlong param_2)

{
  double *pdVar1;
  longlong lVar2;
  double dVar3;
  double dVar4;
  bool bVar5;
  bool bVar6;
  bool bVar7;
  bool bVar8;
  bool bVar9;
  ulonglong uVar10;
  char cVar11;
  int iVar12;
  undefined8 uVar13;
  ulonglong *puVar14;
  undefined8 *puVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 *puVar18;
  char *pcVar19;
  undefined8 uVar20;
  undefined8 uVar21;
  longlong lVar22;
  longlong lVar23;
  undefined4 *puVar24;
  undefined1 *puVar25;
  wchar_t *pwVar26;
  uint uVar27;
  int iVar28;
  longlong lVar29;
  longlong lVar30;
  longlong lVar31;
  longlong *plVar32;
  longlong lVar33;
  float fVar34;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar35;
  float fVar36;
  float fVar37;
  double dVar38;
  float fVar39;
  float fVar40;
  undefined1 auStackY_3d58 [32];
  char local_3d17;
  undefined8 local_3d08;
  longlong local_3d00;
  longlong local_3cf8;
  undefined8 local_3ce8;
  undefined8 uStack_3ce0;
  undefined8 local_3cd8;
  undefined4 local_3cc8;
  undefined8 local_3cc4;
  undefined8 local_3cbc;
  undefined8 local_3cb4;
  undefined1 local_3ca8 [48];
  longlong local_3c78 [5];
  ulonglong uStack_3c50;
  ulonglong local_3c48;
  ulonglong uStack_3c40;
  ulonglong local_3c38;
  ulonglong uStack_3c30;
  ulonglong local_3c28;
  ulonglong uStack_3c20;
  ulonglong local_3c18;
  ulonglong uStack_3c10;
  ulonglong local_3c08;
  ulonglong uStack_3c00;
  ulonglong local_3bf8;
  ulonglong uStack_3bf0;
  ulonglong local_3be8;
  ulonglong uStack_3be0;
  ulonglong local_3bd8 [17];
  ulonglong uStack_3b50;
  ulonglong local_3b48;
  ulonglong uStack_3b40;
  ulonglong local_3b38 [88];
  undefined2 local_3878;
  undefined6 uStack_3876;
  undefined8 local_3868;
  ulonglong uStack_3860;
  undefined8 local_3858;
  undefined8 uStack_3850;
  undefined8 local_3848;
  undefined8 uStack_3840;
  undefined1 local_3838 [32];
  undefined8 local_3818;
  undefined8 uStack_3810;
  undefined8 local_3808;
  undefined8 uStack_3800;
  undefined8 local_37f8;
  undefined8 uStack_37f0;
  undefined8 local_37e8;
  undefined8 uStack_37e0;
  undefined2 local_37d8;
  undefined6 uStack_37d6;
  undefined8 local_37c8;
  ulonglong uStack_37c0;
  undefined2 local_37b8;
  undefined6 uStack_37b6;
  undefined8 local_37a8;
  ulonglong uStack_37a0;
  undefined2 local_3798;
  undefined6 uStack_3796;
  undefined8 local_3788;
  ulonglong uStack_3780;
  undefined8 local_3778;
  undefined8 uStack_3770;
  undefined8 local_3768;
  undefined8 uStack_3760;
  undefined8 local_3758;
  undefined8 uStack_3750;
  undefined8 local_3748;
  undefined8 uStack_3740;
  undefined8 local_3738;
  undefined8 uStack_3730;
  undefined8 local_3728;
  undefined8 uStack_3720;
  undefined8 local_3718;
  undefined8 uStack_3710;
  undefined8 local_3708;
  undefined8 uStack_3700;
  undefined8 local_36f8;
  undefined8 uStack_36f0;
  undefined8 local_36e8;
  undefined8 uStack_36e0;
  undefined8 local_36d8;
  undefined8 uStack_36d0;
  undefined8 local_36c8;
  undefined8 uStack_36c0;
  undefined8 local_36b8;
  undefined8 uStack_36b0;
  undefined8 local_36a8;
  undefined8 uStack_36a0;
  undefined8 local_3698;
  undefined8 uStack_3690;
  undefined8 local_3688;
  undefined8 uStack_3680;
  undefined2 local_3678;
  undefined6 uStack_3676;
  undefined8 local_3668;
  ulonglong uStack_3660;
  undefined8 local_3658;
  undefined8 uStack_3650;
  undefined8 local_3648;
  undefined8 uStack_3640;
  undefined8 local_3638;
  undefined8 uStack_3630;
  undefined8 local_3628;
  undefined8 uStack_3620;
  undefined8 local_3618;
  undefined8 uStack_3610;
  undefined8 local_3608;
  undefined8 uStack_3600;
  undefined8 local_35f8;
  undefined8 uStack_35f0;
  undefined8 local_35e8;
  undefined8 uStack_35e0;
  undefined8 local_35d8;
  undefined8 uStack_35d0;
  undefined8 local_35c8;
  undefined8 uStack_35c0;
  undefined8 local_35b8;
  undefined8 uStack_35b0;
  undefined8 local_35a8;
  undefined8 uStack_35a0;
  undefined8 local_3598;
  undefined8 uStack_3590;
  undefined8 local_3588;
  undefined8 uStack_3580;
  undefined8 local_3578;
  undefined8 uStack_3570;
  undefined8 local_3568;
  undefined8 uStack_3560;
  undefined1 local_3558 [16];
  undefined8 local_3548;
  undefined1 local_3538 [32];
  undefined1 local_3518 [32];
  undefined1 local_34f8 [32];
  undefined1 local_34d8 [32];
  undefined1 local_34b8 [32];
  undefined1 local_3498 [32];
  undefined1 local_3478 [32];
  undefined1 local_3458 [32];
  undefined1 local_3438 [32];
  undefined1 local_3418 [32];
  undefined1 local_33f8 [32];
  undefined1 local_33d8 [32];
  undefined1 local_33b8 [32];
  undefined1 local_3398 [32];
  undefined1 local_3378 [32];
  undefined1 local_3358 [32];
  undefined1 local_3338 [32];
  undefined1 local_3318 [32];
  undefined1 local_32f8 [32];
  undefined1 local_32d8 [32];
  undefined1 local_32b8 [32];
  undefined1 local_3298 [32];
  undefined1 local_3278 [32];
  undefined1 local_3258 [32];
  undefined1 local_3238 [32];
  undefined1 local_3218 [32];
  undefined1 local_31f8 [32];
  undefined1 local_31d8 [32];
  undefined1 local_31b8 [32];
  undefined1 local_3198 [32];
  undefined1 local_3178 [32];
  undefined1 local_3158 [32];
  undefined1 local_3138 [32];
  undefined1 local_3118 [32];
  undefined1 local_30f8 [32];
  undefined1 local_30d8 [32];
  undefined1 local_30b8 [32];
  undefined1 local_3098 [32];
  undefined1 local_3078 [32];
  undefined1 local_3058 [32];
  undefined1 local_3038 [32];
  undefined1 local_3018 [32];
  undefined1 local_2ff8 [32];
  undefined1 local_2fd8 [32];
  undefined1 local_2fb8 [32];
  undefined1 local_2f98 [32];
  undefined1 local_2f78 [32];
  undefined1 local_2f58 [32];
  undefined1 local_2f38 [32];
  undefined1 local_2f18 [32];
  undefined1 local_2ef8 [32];
  undefined1 local_2ed8 [32];
  undefined1 local_2eb8 [32];
  undefined1 local_2e98 [32];
  undefined1 local_2e78 [32];
  undefined1 local_2e58 [32];
  undefined1 local_2e38 [32];
  undefined1 local_2e18 [32];
  undefined1 local_2df8 [32];
  undefined1 local_2dd8 [32];
  undefined1 local_2db8 [32];
  undefined1 local_2d98 [32];
  undefined1 local_2d78 [32];
  undefined1 local_2d58 [32];
  undefined1 local_2d38 [32];
  undefined1 local_2d18 [32];
  undefined1 local_2cf8 [32];
  undefined1 local_2cd8 [32];
  undefined1 local_2cb8 [32];
  undefined1 local_2c98 [32];
  undefined1 local_2c78 [32];
  undefined1 local_2c58 [32];
  undefined1 local_2c38 [32];
  undefined1 local_2c18 [32];
  undefined1 local_2bf8 [32];
  undefined1 local_2bd8 [32];
  undefined1 local_2bb8 [32];
  undefined1 local_2b98 [32];
  undefined1 local_2b78 [32];
  undefined1 local_2b58 [32];
  undefined1 local_2b38 [32];
  undefined1 local_2b18 [32];
  undefined1 local_2af8 [32];
  undefined1 local_2ad8 [32];
  undefined1 local_2ab8 [32];
  undefined1 local_2a98 [32];
  undefined1 local_2a78 [32];
  undefined1 local_2a58 [32];
  undefined1 local_2a38 [32];
  undefined1 local_2a18 [32];
  undefined1 local_29f8 [32];
  undefined1 local_29d8 [32];
  undefined1 local_29b8 [32];
  undefined1 local_2998 [32];
  undefined1 local_2978 [32];
  undefined1 local_2958 [32];
  undefined1 local_2938 [32];
  undefined1 local_2918 [32];
  undefined1 local_28f8 [32];
  undefined1 local_28d8 [32];
  undefined1 local_28b8 [32];
  undefined1 local_2898 [32];
  undefined1 local_2878 [32];
  undefined1 local_2858 [32];
  undefined1 local_2838 [32];
  undefined1 local_2818 [32];
  undefined1 local_27f8 [32];
  undefined1 local_27d8 [32];
  undefined1 local_27b8 [32];
  undefined1 local_2798 [32];
  undefined1 local_2778 [32];
  undefined1 local_2758 [32];
  undefined1 local_2738 [32];
  undefined1 local_2718 [32];
  undefined1 local_26f8 [32];
  undefined1 local_26d8 [32];
  undefined1 local_26b8 [32];
  undefined1 local_2698 [32];
  undefined1 local_2678 [32];
  undefined8 local_2658 [4];
  undefined1 local_2638 [32];
  undefined1 local_2618 [32];
  undefined1 local_25f8 [32];
  undefined1 local_25d8 [32];
  undefined1 local_25b8 [32];
  undefined1 local_2598 [32];
  undefined1 local_2578 [32];
  undefined1 local_2558 [32];
  undefined1 local_2538 [32];
  undefined1 local_2518 [32];
  undefined1 local_24f8 [32];
  undefined1 local_24d8 [32];
  undefined1 local_24b8 [32];
  undefined1 local_2498 [32];
  undefined1 local_2478 [32];
  undefined1 local_2458 [32];
  undefined1 local_2438 [32];
  undefined1 local_2418 [32];
  undefined1 local_23f8 [32];
  undefined1 local_23d8 [32];
  undefined1 local_23b8 [32];
  undefined1 local_2398 [32];
  undefined1 local_2378 [32];
  undefined1 local_2358 [32];
  undefined1 local_2338 [32];
  undefined1 local_2318 [32];
  undefined1 local_22f8 [32];
  undefined1 local_22d8 [32];
  undefined1 local_22b8 [32];
  undefined1 local_2298 [32];
  undefined1 local_2278 [32];
  undefined1 local_2258 [32];
  undefined1 local_2238 [32];
  undefined1 local_2218 [32];
  undefined1 local_21f8 [32];
  undefined1 local_21d8 [32];
  undefined1 local_21b8 [32];
  undefined1 local_2198 [32];
  undefined1 local_2178 [32];
  undefined1 local_2158 [32];
  undefined1 local_2138 [32];
  undefined1 local_2118 [32];
  undefined1 local_20f8 [32];
  undefined1 local_20d8 [32];
  undefined1 local_20b8 [32];
  undefined1 local_2098 [32];
  undefined1 local_2078 [32];
  undefined1 local_2058 [32];
  undefined1 local_2038 [32];
  undefined1 local_2018 [32];
  undefined1 local_1ff8 [32];
  undefined1 local_1fd8 [32];
  undefined1 local_1fb8 [32];
  undefined1 local_1f98 [32];
  undefined1 local_1f78 [32];
  undefined1 local_1f58 [32];
  undefined1 local_1f38 [32];
  undefined1 local_1f18 [32];
  undefined1 local_1ef8 [32];
  undefined1 local_1ed8 [32];
  undefined1 local_1eb8 [32];
  undefined1 local_1e98 [32];
  undefined1 local_1e78 [32];
  undefined1 local_1e58 [32];
  undefined1 local_1e38 [32];
  undefined1 local_1e18 [32];
  undefined1 local_1df8 [32];
  undefined1 local_1dd8 [32];
  undefined1 local_1db8 [32];
  undefined1 local_1d98 [32];
  undefined1 local_1d78 [32];
  undefined1 local_1d58 [32];
  undefined1 local_1d38 [32];
  undefined1 local_1d18 [32];
  undefined1 local_1cf8 [32];
  undefined1 local_1cd8 [32];
  undefined1 local_1cb8 [32];
  undefined1 local_1c98 [32];
  undefined1 local_1c78 [32];
  undefined1 local_1c58 [32];
  undefined1 local_1c38 [32];
  undefined1 local_1c18 [32];
  undefined1 local_1bf8 [32];
  undefined1 local_1bd8 [32];
  undefined1 local_1bb8 [32];
  undefined1 local_1b98 [32];
  undefined1 local_1b78 [32];
  undefined1 local_1b58 [32];
  undefined1 local_1b38 [32];
  undefined1 local_1b18 [32];
  undefined1 local_1af8 [32];
  undefined1 local_1ad8 [32];
  undefined1 local_1ab8 [32];
  undefined1 local_1a98 [32];
  undefined1 local_1a78 [32];
  undefined1 local_1a58 [32];
  undefined1 local_1a38 [32];
  undefined1 local_1a18 [32];
  undefined1 local_19f8 [32];
  undefined1 local_19d8 [32];
  undefined1 local_19b8 [32];
  undefined1 local_1998 [32];
  undefined1 local_1978 [32];
  undefined1 local_1958 [32];
  undefined1 local_1938 [32];
  undefined1 local_1918 [32];
  undefined1 local_18f8 [32];
  undefined1 local_18d8 [32];
  undefined1 local_18b8 [32];
  undefined1 local_1898 [32];
  undefined1 local_1878 [32];
  undefined1 local_1858 [32];
  undefined1 local_1838 [32];
  undefined1 local_1818 [32];
  undefined1 local_17f8 [32];
  undefined1 local_17d8 [32];
  undefined1 local_17b8 [32];
  undefined1 local_1798 [32];
  undefined1 local_1778 [32];
  undefined1 local_1758 [32];
  undefined1 local_1738 [32];
  undefined1 local_1718 [32];
  undefined1 local_16f8 [32];
  undefined1 local_16d8 [32];
  undefined1 local_16b8 [32];
  undefined1 local_1698 [32];
  undefined1 local_1678 [32];
  undefined1 local_1658 [32];
  undefined1 local_1638 [32];
  undefined1 local_1618 [32];
  undefined1 local_15f8 [32];
  undefined1 local_15d8 [32];
  undefined1 local_15b8 [32];
  undefined1 local_1598 [32];
  undefined1 local_1578 [32];
  undefined1 local_1558 [32];
  undefined1 local_1538 [32];
  undefined1 local_1518 [32];
  undefined1 local_14f8 [32];
  undefined1 local_14d8 [32];
  undefined1 local_14b8 [32];
  undefined1 local_1498 [32];
  undefined1 local_1478 [32];
  undefined1 local_1458 [32];
  undefined1 local_1438 [32];
  undefined1 local_1418 [32];
  undefined1 local_13f8 [32];
  undefined1 local_13d8 [32];
  undefined1 local_13b8 [32];
  undefined1 local_1398 [32];
  undefined1 local_1378 [32];
  undefined1 local_1358 [32];
  undefined1 local_1338 [32];
  undefined1 local_1318 [32];
  undefined1 local_12f8 [32];
  undefined1 local_12d8 [32];
  undefined1 local_12b8 [32];
  undefined8 local_1298 [4];
  undefined1 local_1278 [32];
  undefined1 local_1258 [32];
  undefined8 local_1238 [4];
  undefined1 local_1218 [32];
  undefined1 local_11f8 [32];
  undefined1 local_11d8 [32];
  undefined1 local_11b8 [32];
  undefined1 local_1198 [32];
  undefined1 local_1178 [32];
  undefined1 local_1158 [32];
  undefined8 local_1138 [4];
  undefined1 local_1118 [32];
  undefined1 local_10f8 [32];
  undefined8 local_10d8 [4];
  undefined1 local_10b8 [32];
  undefined1 local_1098 [32];
  undefined1 local_1078 [32];
  undefined1 local_1058 [32];
  undefined8 local_1038 [4];
  undefined1 local_1018 [32];
  undefined1 local_ff8 [32];
  undefined1 local_fd8 [32];
  undefined1 local_fb8 [32];
  undefined1 local_f98 [32];
  undefined1 local_f78 [32];
  undefined1 local_f58 [32];
  undefined1 local_f38 [32];
  undefined1 local_f18 [32];
  undefined1 local_ef8 [32];
  undefined1 local_ed8 [32];
  undefined1 local_eb8 [32];
  undefined1 local_e98 [32];
  undefined1 local_e78 [32];
  undefined1 local_e58 [32];
  undefined1 local_e38 [32];
  undefined1 local_e18 [32];
  undefined1 local_df8 [32];
  undefined1 local_dd8 [32];
  undefined1 local_db8 [32];
  undefined1 local_d98 [32];
  undefined1 local_d78 [32];
  undefined1 local_d58 [32];
  undefined1 local_d38 [32];
  undefined1 local_d18 [32];
  undefined1 local_cf8 [32];
  undefined1 local_cd8 [32];
  undefined1 local_cb8 [32];
  undefined1 local_c98 [32];
  undefined1 local_c78 [32];
  undefined1 local_c58 [32];
  undefined1 local_c38 [32];
  undefined1 local_c18 [32];
  undefined1 local_bf8 [32];
  undefined1 local_bd8 [32];
  undefined1 local_bb8 [32];
  undefined1 local_b98 [32];
  undefined1 local_b78 [32];
  undefined1 local_b58 [32];
  undefined1 local_b38 [32];
  undefined1 local_b18 [32];
  undefined1 local_af8 [32];
  undefined1 local_ad8 [32];
  undefined1 local_ab8 [32];
  undefined1 local_a98 [32];
  undefined1 local_a78 [32];
  undefined1 local_a58 [32];
  undefined1 local_a38 [32];
  undefined1 local_a18 [32];
  undefined1 local_9f8 [32];
  undefined1 local_9d8 [32];
  undefined1 local_9b8 [32];
  undefined1 local_998 [32];
  undefined1 local_978 [32];
  undefined1 local_958 [32];
  undefined1 local_938 [32];
  undefined1 local_918 [32];
  undefined1 local_8f8 [32];
  undefined1 local_8d8 [32];
  undefined1 local_8b8 [32];
  undefined1 local_898 [32];
  undefined1 local_878 [32];
  undefined1 local_858 [32];
  undefined1 local_838 [32];
  undefined1 local_818 [32];
  undefined1 local_7f8 [32];
  undefined1 local_7d8 [32];
  undefined1 local_7b8 [32];
  undefined1 local_798 [32];
  undefined1 local_778 [32];
  undefined1 local_758 [32];
  undefined1 local_738 [32];
  undefined1 local_718 [32];
  undefined1 local_6f8 [32];
  undefined1 local_6d8 [32];
  undefined1 local_6b8 [32];
  undefined1 local_698 [32];
  undefined1 local_678 [32];
  undefined1 local_658 [32];
  undefined1 local_638 [32];
  undefined1 local_618 [32];
  undefined1 local_5f8 [32];
  undefined1 local_5d8 [32];
  undefined1 local_5b8 [32];
  undefined1 local_598 [32];
  undefined1 local_578 [32];
  undefined1 local_558 [32];
  undefined1 local_538 [32];
  undefined1 local_518 [32];
  undefined1 local_4f8 [32];
  undefined1 local_4d8 [32];
  undefined1 local_4b8 [32];
  undefined1 local_498 [32];
  undefined1 local_478 [32];
  undefined1 local_458 [32];
  undefined1 local_438 [32];
  undefined1 local_418 [32];
  undefined1 local_3f8 [32];
  undefined1 local_3d8 [32];
  undefined1 local_3b8 [32];
  undefined1 local_398 [32];
  undefined1 local_378 [32];
  undefined1 local_358 [32];
  undefined1 local_338 [32];
  undefined1 local_318 [32];
  undefined1 local_2f8 [32];
  undefined1 local_2d8 [32];
  undefined1 local_2b8 [32];
  undefined1 local_298 [32];
  undefined1 local_278 [32];
  undefined1 local_258 [32];
  undefined1 local_238 [32];
  undefined1 local_218 [32];
  undefined1 local_1f8 [32];
  undefined1 local_1d8 [32];
  undefined1 local_1b8 [32];
  undefined1 local_198 [32];
  undefined1 local_178 [32];
  undefined1 local_158 [56];
  undefined4 local_120;
  undefined4 local_11c;
  float local_110;
  float local_104;
  ulonglong local_e8;
  
  local_e8 = DAT_140759980 ^ (ulonglong)auStackY_3d58;
  if (*(int *)(param_2 + 0x3c) < 0) {
    return;
  }
  lVar30 = *(longlong *)(param_2 + 0x98);
  if (lVar30 == 0) {
    return;
  }
  if (*(int *)(lVar30 + 0xa8) <= *(int *)(param_2 + 0x3c)) {
    return;
  }
  lVar2 = *(longlong *)(param_2 + 0x90);
  if (lVar2 == 0) {
    return;
  }
  local_3d00 = param_2;
  local_3cf8 = lVar30;
  if ((*(uint *)(lVar30 + 0x198) & 0x200) == 0) {
    FUN_140513d20(lVar30);
  }
  fVar34 = (float)FUN_1404d7840(lVar2);
  dVar3 = (double)fVar34 * 3.240779289444365e-14;
  fVar39 = *(float *)(lVar2 + 0x1118);
  fVar40 = *(float *)(lVar2 + 0x1204);
  if (*(float *)(lVar2 + 0x1204) <= *(float *)(lVar2 + 0x1200)) {
    fVar40 = *(float *)(lVar2 + 0x1200);
  }
  fVar36 = *(float *)(lVar2 + 0x1208);
  if (*(float *)(lVar2 + 0x1208) <= fVar40) {
    fVar36 = fVar40;
  }
  fVar40 = *(float *)(lVar2 + 0x1110);
  dVar4 = *(double *)(param_2 + 0x2a0) / 3.240779289444365e-14;
  local_3c78[1] = 0;
  local_3c78[2] = 0;
  local_3c78[3] = 7;
  local_3c78[0] = 0;
  if (*(int *)(lVar2 + 0x20) == 3) {
    if ((*(uint *)(lVar2 + 0x1620) & 0x7800) == 0x5800) {
      bVar7 = true;
      if ((*(uint *)(lVar2 + 0x1620) & 0x780) == 0x700) {
        bVar8 = true;
        bVar7 = true;
        goto LAB_1403b9a6b;
      }
    }
    else {
      bVar7 = false;
    }
    bVar8 = false;
    if (((*(uint *)(lVar2 + 0x1620) & 0x7800) != 0x5800) ||
       ((*(uint *)(lVar2 + 0x1620) & 0x780) != 0x680)) goto LAB_1403b9a6b;
    local_3d17 = '\x01';
    uVar27 = *(uint *)(lVar2 + 0x1620);
LAB_1403b9a8c:
    if ((uVar27 & 0x780) == 0x600) {
      bVar6 = true;
      goto LAB_1403b9adf;
    }
LAB_1403b9aa1:
    bVar6 = false;
    if (((*(uint *)(lVar2 + 0x1620) & 0x7800) != 0x3800) ||
       (bVar6 = false, (*(uint *)(lVar2 + 0x1620) & 0x780) < 0x380)) goto LAB_1403b9adf;
    bVar5 = true;
    bVar6 = false;
  }
  else {
    bVar7 = false;
    bVar8 = false;
LAB_1403b9a6b:
    local_3d17 = '\0';
    if (*(int *)(lVar2 + 0x20) == 3) {
      uVar27 = *(uint *)(lVar2 + 0x1620);
      if ((uVar27 & 0x7800) == 0x5800) goto LAB_1403b9a8c;
      goto LAB_1403b9aa1;
    }
    bVar6 = false;
LAB_1403b9adf:
    bVar5 = false;
  }
  iVar28 = *(int *)(param_1 + 0x28);
  if ((iVar28 == 1) || (iVar28 == 2)) {
    uVar13 = FUN_140435430(&local_3798,param_2 + 0x220,0x2f);
    FUN_140433f20(&local_37b8,uVar13);
    uVar13 = FUN_1404d7910(lVar2,&local_37d8);
    puVar15 = &DAT_140eb3340;
    if (7 < DAT_140eb3358) {
      puVar15 = DAT_140eb3340;
    }
    puVar14 = (ulonglong *)FUN_1400225a0(uVar13,puVar15,DAT_140eb3350);
    local_3bd8[0x10] = *puVar14;
    uStack_3b50 = puVar14[1];
    local_3b48 = puVar14[2];
    uStack_3b40 = puVar14[3];
    puVar14[2] = 0;
    puVar14[3] = 7;
    *(undefined2 *)puVar14 = 0;
    FUN_140023d30(&local_3878);
    local_3d08 = CONCAT44(local_3d08._4_4_,0xc0);
    FUN_1403c93e0(param_1,&local_3878);
    if (7 < uStack_3860) {
      if ((0xfff < uStack_3860 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_3876,local_3878) -
                 *(longlong *)(CONCAT62(uStack_3876,local_3878) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_3868 = 0;
    uStack_3860 = 7;
    local_3878 = 0;
    if (7 < uStack_3b40) {
      if ((0xfff < uStack_3b40 * 2 + 2) &&
         (0x1f < (local_3bd8[0x10] - *(longlong *)(local_3bd8[0x10] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_3b48 = 0;
    uStack_3b40 = 7;
    local_3bd8[0x10] = local_3bd8[0x10] & 0xffffffffffff0000;
    if (7 < uStack_37c0) {
      if ((0xfff < uStack_37c0 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_37d6,local_37d8) -
                 *(longlong *)(CONCAT62(uStack_37d6,local_37d8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_37c8 = 0;
    uStack_37c0 = 7;
    local_37d8 = 0;
    if (7 < uStack_37a0) {
      if ((0xfff < uStack_37a0 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_37b6,local_37b8) -
                 *(longlong *)(CONCAT62(uStack_37b6,local_37b8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_37a8 = 0;
    uStack_37a0 = 7;
    local_37b8 = 0;
    if (7 < uStack_3780) {
      if ((0xfff < uStack_3780 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_3796,local_3798) -
                 *(longlong *)(CONCAT62(uStack_3796,local_3798) + -8)) - 8U)) goto LAB_1403c04ce;
      thunk_FUN_14014aa00();
    }
    local_3788 = 0;
    uStack_3780 = 7;
    local_3798 = 0;
  }
  else if (iVar28 == 3) {
    FUN_140435310(local_2878,*(undefined4 *)(lVar2 + 0x1d44));
    param_2 = local_3d00;
    FUN_1401c06a0(local_3d00 + 0x10,local_2898);
    uVar13 = FUN_1404d7910(lVar2,local_28b8);
    uVar13 = FUN_140028b40(local_28d8,uVar13,&DAT_140eb3340);
    uVar13 = FUN_140028b40(local_28f8,uVar13,param_2 + 0x220);
    FUN_140025010(local_2918,uVar13,L"  (ID = ");
    FUN_140023d30(local_34f8);
    FUN_140025010(local_2938,local_34f8,L", DebugNum = ");
    FUN_140023d30(local_3518);
    local_3d08 = CONCAT44(local_3d08._4_4_,0x300000);
    uVar13 = FUN_140025010(local_2958,local_3518,&DAT_14068d198);
    FUN_1403c93e0(param_1,uVar13);
    FUN_14001b890(local_2958);
    FUN_14001b890(local_3518);
    FUN_14001b890(local_2938);
    FUN_14001b890(local_34f8);
    FUN_14001b890(local_2918);
    FUN_14001b890(local_28f8);
    FUN_14001b890(local_28d8);
    FUN_14001b890(local_28b8);
    FUN_14001b890(local_2898);
    FUN_14001b890(local_2878);
  }
  else {
    FUN_140429c20(local_2978,param_2 + 0x220);
    uVar13 = FUN_1404d7910(lVar2,local_2998);
    FUN_140028b40(local_178,uVar13,&DAT_140eb3340);
    FUN_140023d30(local_2eb8);
    local_3d08 = CONCAT44(local_3d08._4_4_,0x400000);
    FUN_1403c93e0(param_1,local_2eb8);
    FUN_14001b890(local_2eb8);
    FUN_14001b890(local_178);
    FUN_14001b890(local_2998);
    FUN_14001b890(local_2978);
  }
  lVar33 = -1;
  if (*(int *)(lVar2 + 0x20) < 3) {
    if (*(int *)(param_1 + 0x28) != 1) {
      FUN_14042c150(local_34b8,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
      local_3b38[0] = 0;
      local_3b38[1] = 0;
      local_3b38[2] = 0;
      local_3b38[3] = 0;
      lVar29 = -1;
      do {
        lVar29 = lVar29 + 1;
      } while (*(short *)(DAT_1407f06ec + lVar29 * 2) != 0);
      FUN_14001f2d0(local_3b38);
      puVar15 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar15 = DAT_140ec0a88;
      }
      puVar14 = (ulonglong *)FUN_1400225a0(local_3b38,puVar15,DAT_140ec0a98);
      local_3c78[4] = *puVar14;
      uStack_3c50 = puVar14[1];
      uVar10 = puVar14[2];
      local_3c48 = puVar14[2];
      uStack_3c40 = puVar14[3];
      puVar14[2] = 0;
      puVar14[3] = 7;
      *(undefined2 *)puVar14 = 0;
      FUN_140023d30(local_34d8,(int)uVar10,local_3c78 + 4,local_34b8);
      FUN_1403c93e0(param_1,local_34d8);
      FUN_14001b890(local_34d8);
      if (7 < uStack_3c40) {
        FUN_14001b830(local_3c78 + 4,local_3c78[4]);
      }
      local_3c48 = 0;
      uStack_3c40 = 7;
      local_3c78[4] = local_3c78[4] & 0xffffffffffff0000;
      if (7 < local_3b38[3]) {
        FUN_14001b830(local_3b38,local_3b38[0]);
      }
      local_3b38[2] = 0;
      local_3b38[3] = 7;
      local_3b38[0] = local_3b38[0] & 0xffffffffffff0000;
      FUN_14001b890(local_34b8);
    }
    FUN_14042a920(&local_3678);
    local_3b38[0x54] = 0;
    local_3b38[0x55] = 0;
    local_3b38[0x56] = 0;
    local_3b38[0x57] = 0;
    lVar29 = -1;
    do {
      lVar29 = lVar29 + 1;
    } while (*(short *)(DAT_1407f07b4 + lVar29 * 2) != 0);
    FUN_14001f2d0(local_3b38 + 0x54);
    puVar15 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar15 = DAT_140ec0a88;
    }
    puVar15 = (undefined8 *)FUN_1400225a0(local_3b38 + 0x54,puVar15,DAT_140ec0a98);
    local_3858 = *puVar15;
    uStack_3850 = puVar15[1];
    local_3848 = puVar15[2];
    uStack_3840 = puVar15[3];
    puVar15[2] = 0;
    puVar15[3] = 7;
    *(undefined2 *)puVar15 = 0;
    FUN_140023d30(local_3498);
    FUN_1403c93e0(param_1,local_3498);
    FUN_14001b890(local_3498);
    FUN_14001b890(&local_3858);
    if (7 < local_3b38[0x57]) {
      if ((0xfff < local_3b38[0x57] * 2 + 2) &&
         (0x1f < (local_3b38[0x54] - *(longlong *)(local_3b38[0x54] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_3b38[0x56] = 0;
    local_3b38[0x57] = 7;
    local_3b38[0x54] = local_3b38[0x54] & 0xffffffffffff0000;
    if (7 < uStack_3660) {
      if ((0xfff < uStack_3660 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_3676,local_3678) -
                 *(longlong *)(CONCAT62(uStack_3676,local_3678) + -8)) - 8U)) {
LAB_1403c04ce:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_3668 = 0;
    uStack_3660 = 7;
    local_3678 = 0;
    if (*(int *)(lVar2 + 0x20) == 0) {
      if ((*(int *)(param_1 + 0x28) != 1) && (dVar3 < *(double *)(param_2 + 0x2a0))) {
        FUN_1401d8270(SUB84((double)*(float *)(lVar2 + 0x15fc),0));
        FUN_140429e40(local_2838);
        local_3b38[4] = 0;
        local_3b38[5] = 0;
        local_3b38[6] = 0;
        local_3b38[7] = 0;
        lVar29 = -1;
        do {
          lVar29 = lVar29 + 1;
        } while (*(short *)(DAT_1407f07e4 + lVar29 * 2) != 0);
        FUN_14001f2d0(local_3b38 + 4);
        FUN_140028b40(local_2858,local_3b38 + 4,&DAT_140ec0a88);
        FUN_140023d30(local_3478);
        FUN_1403c93e0(param_1,local_3478);
        FUN_14001b890(local_3478);
        FUN_14001b890(local_2858);
        if (7 < local_3b38[7]) {
          FUN_14001b830(local_3b38 + 4,local_3b38[4]);
        }
        local_3b38[6] = 0;
        local_3b38[7] = 7;
        local_3b38[4] = local_3b38[4] & 0xffffffffffff0000;
        FUN_14001b890(local_2838);
      }
      FUN_1401df540(*(undefined4 *)(lVar2 + 0x15fc));
      uVar13 = FUN_1404336d0(local_2818);
      local_3b38[8] = 0;
      local_3b38[9] = 0;
      local_3b38[10] = 0;
      local_3b38[0xb] = 0;
      lVar29 = -1;
      do {
        lVar29 = lVar29 + 1;
      } while (*(short *)(DAT_1407f07ec + lVar29 * 2) != 0);
      FUN_14001f2d0(local_3b38 + 8);
      puVar15 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar15 = DAT_140ec0a88;
      }
      puVar14 = (ulonglong *)FUN_1400225a0(local_3b38 + 8,puVar15,DAT_140ec0a98);
      local_3c38 = *puVar14;
      uStack_3c30 = puVar14[1];
      uVar10 = puVar14[2];
      local_3c28 = puVar14[2];
      uStack_3c20 = puVar14[3];
      puVar14[2] = 0;
      puVar14[3] = 7;
      *(undefined2 *)puVar14 = 0;
      FUN_140023d30(local_3458,(int)uVar10,&local_3c38,uVar13);
      FUN_1403c93e0(param_1,local_3458);
      FUN_14001b890(local_3458);
      if (7 < uStack_3c20) {
        FUN_14001b830(&local_3c38,local_3c38);
      }
      local_3c28 = 0;
      uStack_3c20 = 7;
      local_3c38 = local_3c38 & 0xffffffffffff0000;
      if (7 < local_3b38[0xb]) {
        FUN_14001b830(local_3b38 + 8,local_3b38[8]);
      }
      local_3b38[10] = 0;
      local_3b38[0xb] = 7;
      local_3b38[8] = local_3b38[8] & 0xffffffffffff0000;
      FUN_14001b890(local_2818);
      FUN_14042e350(local_27d8);
      local_3b38[0xc] = 0;
      local_3b38[0xd] = 0;
      local_3b38[0xe] = 0;
      local_3b38[0xf] = 0;
      lVar29 = -1;
      do {
        lVar29 = lVar29 + 1;
      } while (*(short *)(DAT_1407f07fc + lVar29 * 2) != 0);
      FUN_14001f2d0(local_3b38 + 0xc);
      FUN_140028b40(local_27f8,local_3b38 + 0xc,&DAT_140ec0a88);
      FUN_140023d30(local_3438);
      FUN_1403c93e0(param_1,local_3438);
      FUN_14001b890(local_3438);
      FUN_14001b890(local_27f8);
      if (7 < local_3b38[0xf]) {
        FUN_14001b830(local_3b38 + 0xc,local_3b38[0xc]);
      }
      local_3b38[0xe] = 0;
      local_3b38[0xf] = 7;
      local_3b38[0xc] = local_3b38[0xc] & 0xffffffffffff0000;
      FUN_14001b890(local_27d8);
    }
    if ((((*(int *)(param_1 + 0x28) != 1) &&
         ((DAT_1419f1ec8 == '\0' || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))))) &&
        ((DAT_1419df47f == '\0' || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))))) &&
       ((DAT_1419f8f78 == '\0' &&
        (((DAT_1419f8d98 == 6 &&
          (cVar11 = FUN_1401c2f00(param_2 + 0x10,&DAT_1419f8da0), cVar11 != '\0')) &&
         (DAT_1419f9030 < (double)DAT_1419f8f28 + (double)DAT_1419f8f28)))))) {
      FUN_140597d10(&DAT_1419f8d90,param_2 + 0x108,&local_3d08);
      uVar13 = FUN_140433420(local_26f8,(int)local_3cf8);
      uVar16 = FUN_140433420(local_2718);
      uVar17 = FUN_14001f3c0(local_2738,DAT_1407f071c);
      uVar17 = FUN_140028b40(local_2758,uVar17,&DAT_140ec0a88);
      uVar16 = FUN_140023890(local_2778,uVar17,uVar16);
      uVar16 = FUN_140025010(local_2798,uVar16,&DAT_1406b8088);
      uVar13 = FUN_140023890(local_27b8,uVar16,uVar13);
      FUN_1403c93e0(param_1,uVar13);
      FUN_14001b890(local_27b8);
      FUN_14001b890(local_2798);
      FUN_14001b890(local_2778);
      FUN_14001b890(local_2758);
      FUN_14001b890(local_2738);
      FUN_14001b890(local_2718);
      FUN_14001b890(local_26f8);
    }
    if ((*(byte *)(lVar2 + 0x1728) & 0xf) != 0) {
      if (1.0 < *(double *)(lVar2 + 0x16e8) || *(double *)(lVar2 + 0x16e8) == 1.0) {
        local_3778 = 0;
        uStack_3770 = 0;
        local_3768 = 0;
        uStack_3760 = 0;
        lVar29 = -1;
        do {
          lVar29 = lVar29 + 1;
        } while (*(short *)(DAT_1407f0a9c + lVar29 * 2) != 0);
        FUN_14001f2d0(&local_3778);
        uVar13 = FUN_140028b40(local_2618,&local_3778,&DAT_140ec0a88);
        uVar13 = FUN_140025010(local_2638,uVar13,&DAT_140679330);
        FUN_1403c93e0(param_1,uVar13);
        FUN_14001b890(local_2638);
        FUN_14001b890(local_2618);
        puVar15 = &local_3778;
      }
      else {
        FUN_1401cd8b0(lVar2 + 0x16c8);
        FUN_14042c150(local_33f8,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
        uVar13 = FUN_14001f3c0(local_26b8,DAT_1407f0ab4);
        FUN_140028b40(local_26d8,uVar13,&DAT_140ec0a88);
        FUN_140023d30(local_3418);
        FUN_1403c93e0(param_1,local_3418);
        FUN_14001b890(local_3418);
        FUN_14001b890(local_26d8);
        FUN_14001b890(local_26b8);
        FUN_14001b890(local_33f8);
        FUN_1401cd8f0(lVar2 + 0x16c8);
        FUN_14042eff0(local_2658);
        uVar13 = FUN_14001f3c0(local_2678,DAT_1407f0a9c);
        FUN_140028b40(local_2698,uVar13,&DAT_140ec0a88);
        FUN_140023d30(local_33d8);
        FUN_1403c93e0(param_1,local_33d8);
        FUN_14001b890(local_33d8);
        FUN_14001b890(local_2698);
        FUN_14001b890(local_2678);
        puVar15 = local_2658;
      }
      FUN_14001b890(puVar15);
    }
    if (*(int *)(lVar2 + 0x1d10) != -1) {
      uVar13 = FUN_140516d90(lVar30,local_25b8,*(int *)(lVar2 + 0x1d10),1);
      FUN_140433f20(local_25d8,uVar13);
      local_3758 = 0;
      uStack_3750 = 0;
      local_3748 = 0;
      uStack_3740 = 0;
      lVar30 = -1;
      do {
        lVar30 = lVar30 + 1;
      } while (*(short *)(DAT_1407f0a6c + lVar30 * 2) != 0);
      FUN_14001f2d0(&local_3758);
      FUN_140028b40(local_25f8,&local_3758,&DAT_140ec0a88);
      FUN_140023d30(local_33b8);
      FUN_1403c93e0(param_1,local_33b8);
      FUN_14001b890(local_33b8);
      FUN_14001b890(local_25f8);
      FUN_14001b890(&local_3758);
      FUN_14001b890(local_25d8);
      FUN_14001b890(local_25b8);
    }
    lVar30 = DAT_1407f216c;
    if (*(int *)(lVar2 + 0x1d34) == 0) {
      if (*(int *)(lVar2 + 0x1d38) != 0) {
        if (*(int *)(lVar2 + 0x20) == 0) {
          lVar30 = DAT_1407f2164;
        }
        goto LAB_1403baaf1;
      }
    }
    else {
      if (*(int *)(lVar2 + 0x20) == 0) {
        lVar30 = DAT_1407f2164;
      }
      if (*(int *)(lVar2 + 0x1d38) == 0) {
        FUN_140435310(local_24b8);
        local_3b38[0x18] = 0;
        local_3b38[0x19] = 0;
        local_3b38[0x1a] = 0;
        local_3b38[0x1b] = 0;
        do {
          lVar33 = lVar33 + 1;
        } while (*(short *)(lVar30 + lVar33 * 2) != 0);
        FUN_14001f2d0(local_3b38 + 0x18,lVar30,lVar33);
        FUN_140028b40(local_24d8,local_3b38 + 0x18,&DAT_140ec0a88);
        FUN_140023d30(local_3338);
        FUN_1403c93e0(param_1,local_3338);
        FUN_14001b890(local_3338);
        FUN_14001b890(local_24d8);
        if (7 < local_3b38[0x1b]) {
          FUN_14001b830(local_3b38 + 0x18,local_3b38[0x18]);
        }
        local_3b38[0x1a] = 0;
        local_3b38[0x1b] = 7;
        local_3b38[0x18] = local_3b38[0x18] & 0xffffffffffff0000;
        FUN_14001b890(local_24b8);
      }
      else {
LAB_1403baaf1:
        local_3b38[0x14] = 0;
        local_3b38[0x15] = 0;
        local_3b38[0x16] = 0;
        local_3b38[0x17] = 0;
        lVar29 = -1;
        do {
          lVar29 = lVar29 + 1;
        } while (*(short *)(DAT_1407f1134 + lVar29 * 2) != 0);
        FUN_14001f2d0(local_3b38 + 0x14);
        FUN_140435310(local_24f8,*(undefined4 *)(lVar2 + 0x1d38));
        FUN_140435310(local_2518,*(undefined4 *)(lVar2 + 0x1d34));
        local_3b38[0x10] = 0;
        local_3b38[0x11] = 0;
        local_3b38[0x12] = 0;
        local_3b38[0x13] = 0;
        do {
          lVar33 = lVar33 + 1;
        } while (*(short *)(lVar30 + lVar33 * 2) != 0);
        FUN_14001f2d0(local_3b38 + 0x10,lVar30,lVar33);
        FUN_140028b40(local_2538,local_3b38 + 0x10,&DAT_140ec0a88);
        FUN_140023d30(local_3358);
        FUN_140025010(local_2558,local_3358,&DAT_14068d19c);
        FUN_140023d30(local_3378);
        FUN_140025010(local_2578,local_3378,&DAT_140687e30);
        FUN_140023d30(local_3398);
        uVar13 = FUN_140025010(local_2598,local_3398,&DAT_14068d198);
        FUN_1403c93e0(param_1,uVar13);
        FUN_14001b890(local_2598);
        FUN_14001b890(local_3398);
        FUN_14001b890(local_2578);
        FUN_14001b890(local_3378);
        FUN_14001b890(local_2558);
        FUN_14001b890(local_3358);
        FUN_14001b890(local_2538);
        if (7 < local_3b38[0x13]) {
          FUN_14001b830(local_3b38 + 0x10,local_3b38[0x10]);
        }
        local_3b38[0x12] = 0;
        local_3b38[0x13] = 7;
        local_3b38[0x10] = local_3b38[0x10] & 0xffffffffffff0000;
        FUN_14001b890(local_2518);
        FUN_14001b890(local_24f8);
        if (7 < local_3b38[0x17]) {
          FUN_14001b830(local_3b38 + 0x14,local_3b38[0x14]);
        }
        local_3b38[0x16] = 0;
        local_3b38[0x17] = 7;
        local_3b38[0x14] = local_3b38[0x14] & 0xffffffffffff0000;
      }
    }
    if (*(int *)(param_1 + 0x28) == 3) {
      if (*(longlong *)(local_3d00 + 0x78) == 0) {
        puVar15 = &DAT_140ec0a88;
        if (7 < DAT_140ec0aa0) {
          puVar15 = DAT_140ec0a88;
        }
        FUN_1403c91c0(param_1,L"Catalog file%s[PROCEDURAL]",puVar15);
      }
      else {
        plVar32 = (longlong *)(local_3d00 + 0x68);
        if (0xf < *(ulonglong *)(local_3d00 + 0x80)) {
          plVar32 = (longlong *)*plVar32;
        }
        puVar15 = &DAT_140ec0a88;
        if (7 < DAT_140ec0aa0) {
          puVar15 = DAT_140ec0a88;
        }
        FUN_1403c91c0(param_1,L"Catalog file%s\"%S\", line %i",puVar15,plVar32);
      }
      FUN_1403c91c0(param_1,L"%s/%s%s%d/%d");
    }
    goto LAB_1403c03ac;
  }
  if ((*(int *)(lVar2 + 0x20) == 3) && (!bVar8)) {
    FUN_1401db610(lVar2 + 0x15fc,local_2478);
    local_3738 = 0;
    uStack_3730 = 0;
    local_3728 = 0;
    uStack_3720 = 0;
    lVar30 = -1;
    do {
      lVar30 = lVar30 + 1;
    } while (*(short *)(DAT_1407f06dc + lVar30 * 2) != 0);
    FUN_14001f2d0(&local_3738);
    FUN_140028b40(local_2498,&local_3738,&DAT_140ec0a88);
    FUN_140023d30(local_3318);
    FUN_1403c93e0(param_1,local_3318);
    FUN_14001b890(local_3318);
    FUN_14001b890(local_2498);
    FUN_14001b890(&local_3738);
    FUN_14001b890(local_2478);
    FUN_1401dc7c0(lVar2 + 0x15fc,local_2438,0);
    local_3b38[0x1c] = 0;
    local_3b38[0x1d] = 0;
    local_3b38[0x1e] = 0;
    local_3b38[0x1f] = 0;
    lVar30 = -1;
    do {
      lVar30 = lVar30 + 1;
    } while (*(short *)(DAT_1407f0864 + lVar30 * 2) != 0);
    FUN_14001f2d0(local_3b38 + 0x1c);
    FUN_140028b40(local_2458,local_3b38 + 0x1c,&DAT_140ec0a88);
    FUN_140023d30(local_32f8);
    FUN_1403c93e0(param_1,local_32f8);
    FUN_14001b890(local_32f8);
    FUN_14001b890(local_2458);
    if (7 < local_3b38[0x1f]) {
      FUN_14001b830(local_3b38 + 0x1c,local_3b38[0x1c]);
    }
    local_3b38[0x1e] = 0;
    local_3b38[0x1f] = 7;
    local_3b38[0x1c] = local_3b38[0x1c] & 0xffffffffffff0000;
    FUN_14001b890(local_2438);
  }
  FUN_14004fa80(local_158,param_2 + 0x2d0);
  if (3 < *(int *)(lVar2 + 0x20)) {
    if (*(int *)(lVar2 + 0x20) < 10) {
      FUN_140259d20(lVar2 + 0x184c,local_158,local_3cf8,3);
      FUN_1404d7c40(lVar2,local_23d8,*(undefined4 *)(lVar2 + 0x1860),*(undefined2 *)(lVar2 + 0x11be)
                   );
      uVar13 = FUN_14001f3c0(local_23f8,DAT_1407f086c);
      FUN_140028b40(local_2418,uVar13,&DAT_140ec0a88);
      FUN_140023d30(local_3538);
      FUN_14001b890(local_2418);
      FUN_14001b890(local_23f8);
      FUN_14001b890(local_23d8);
      if (*(int *)(lVar2 + 0x24) != 0x15) {
        uVar13 = FUN_1404d8560(lVar2,local_2378);
        uVar13 = FUN_1400238b0(local_2398,&DAT_14068d19c,uVar13);
        puVar18 = (undefined8 *)FUN_140025010(local_23b8,uVar13,&DAT_14068d198);
        puVar15 = puVar18 + 2;
        if (7 < (ulonglong)puVar18[3]) {
          puVar18 = (undefined8 *)*puVar18;
        }
        FUN_1400225a0(local_3538,puVar18,*puVar15);
        FUN_14001b890(local_23b8);
        FUN_14001b890(local_2398);
        FUN_14001b890(local_2378);
      }
      FUN_1403c93e0(param_1,local_3538);
      if (((*(short *)(lVar2 + 0x11be) != 0) && (*(int *)(param_1 + 0x28) != 1)) &&
         (*(int *)(param_1 + 0x28) != 2)) {
        uVar13 = FUN_1404d8b50(lVar2,local_22f8);
        uVar16 = FUN_14001f3c0(local_2318,DAT_1407f110c);
        uVar16 = FUN_140028b40(local_2338,uVar16,&DAT_140ec0a88);
        uVar13 = FUN_140023890(local_2358,uVar16,uVar13);
        FUN_1403c93e0(param_1,uVar13);
        FUN_14001b890(local_2358);
        FUN_14001b890(local_2338);
        FUN_14001b890(local_2318);
        FUN_14001b890(local_22f8);
      }
      puVar25 = local_3538;
    }
    else {
      if (*(int *)(lVar2 + 0x44) == -1) goto LAB_1403bb33e;
      lVar30 = FUN_1401f6a50(&DAT_1407e9960);
      FUN_1401f4ba0(extraout_XMM0_Da,local_2298,*(undefined4 *)(lVar30 + 0xa8));
      uVar13 = FUN_14001f3c0(local_22b8,DAT_1407f086c);
      FUN_140028b40(local_22d8,uVar13,&DAT_140ec0a88);
      FUN_140023d30(local_32d8);
      FUN_1403c93e0(param_1,local_32d8);
      FUN_14001b890(local_32d8);
      FUN_14001b890(local_22d8);
      FUN_14001b890(local_22b8);
      puVar25 = local_2298;
    }
    FUN_14001b890(puVar25);
  }
LAB_1403bb33e:
  if (1 < *(int *)(param_1 + 0x28) - 1U) {
    if (*(char *)(lVar2 + 0x11bb) != '\0') {
      FUN_1404d9e50(lVar2,local_2238);
      uVar13 = FUN_14001f3c0(local_2258,DAT_1407f3474);
      FUN_140028b40(local_2278,uVar13,&DAT_140ec0a88);
      FUN_140023d30(local_32b8);
      FUN_1403c93e0(param_1,local_32b8);
      FUN_14001b890(local_32b8);
      FUN_14001b890(local_2278);
      FUN_14001b890(local_2258);
      FUN_14001b890(local_2238);
    }
    if (*(short *)(lVar2 + 0x11bc) != 0) {
      FUN_140435310(local_21f8,*(short *)(lVar2 + 0x11bc));
      local_3b38[0x20] = 0;
      local_3b38[0x21] = 0;
      local_3b38[0x22] = 0;
      local_3b38[0x23] = 0;
      lVar30 = -1;
      do {
        lVar30 = lVar30 + 1;
      } while (*(short *)(DAT_1407f346c + lVar30 * 2) != 0);
      FUN_14001f2d0(local_3b38 + 0x20);
      FUN_140028b40(local_2218,local_3b38 + 0x20,&DAT_140ec0a88);
      FUN_140023d30(local_3298);
      FUN_1403c93e0(param_1,local_3298);
      FUN_14001b890(local_3298);
      FUN_14001b890(local_2218);
      if (7 < local_3b38[0x23]) {
        FUN_14001b830(local_3b38 + 0x20,local_3b38[0x20]);
      }
      local_3b38[0x22] = 0;
      local_3b38[0x23] = 7;
      local_3b38[0x20] = local_3b38[0x20] & 0xffffffffffff0000;
      FUN_14001b890(local_21f8);
    }
  }
  uVar35 = FUN_1405981f0(param_2);
  bVar9 = false;
  if (*(int *)(param_1 + 0x28) != 1) {
    if ((bVar8) ||
       (((DAT_1419f1ec8 != '\0' && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))) ||
        (cVar11 = FUN_1403c9160(uVar35,param_2), cVar11 == '\0')))) {
      bVar9 = false;
      FUN_14042c150(local_3198,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
      local_3b38[0x24] = 0;
      local_3b38[0x25] = 0;
      local_3b38[0x26] = 0;
      local_3b38[0x27] = 0;
      lVar30 = -1;
      do {
        lVar30 = lVar30 + 1;
      } while (*(short *)(DAT_1407f06ec + lVar30 * 2) != 0);
      FUN_14001f2d0(local_3b38 + 0x24);
      FUN_140028b40(local_20b8,local_3b38 + 0x24,&DAT_140ec0a88);
      FUN_140023d30(local_31b8);
      FUN_1403c93e0(param_1,local_31b8);
      FUN_14001b890(local_31b8);
      FUN_14001b890(local_20b8);
      if (7 < local_3b38[0x27]) {
        FUN_14001b830(local_3b38 + 0x24,local_3b38[0x24]);
      }
      local_3b38[0x26] = 0;
      local_3b38[0x27] = 7;
      local_3b38[0x24] = local_3b38[0x24] & 0xffffffffffff0000;
      puVar25 = local_3198;
LAB_1403bb8d7:
      FUN_14001b890(puVar25);
    }
    else {
      bVar9 = true;
      if (4 < *(int *)(lVar2 + 0x3c)) {
        FUN_14042c150(local_31d8,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
        uVar13 = FUN_14001f3c0(local_20d8,DAT_1407f06fc);
        FUN_140028b40(local_20f8,uVar13,&DAT_140ec0a88);
        FUN_140023d30(local_31f8);
        FUN_1403c93e0(param_1,local_31f8);
        FUN_14001b890(local_31f8);
        FUN_14001b890(local_20f8);
        FUN_14001b890(local_20d8);
        puVar25 = local_31d8;
        goto LAB_1403bb8d7;
      }
      FUN_14042c150(local_3218,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
      FUN_14042c150(local_3238,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
      uVar13 = FUN_14001f3c0(local_2198,DAT_1407f0714);
      FUN_140028b40(local_21b8,uVar13,&DAT_140ec0a88);
      FUN_140023d30(local_3258);
      FUN_140025010(local_21d8,local_3258,&DAT_1406b8088);
      FUN_140023d30(local_3278);
      FUN_1403c93e0(param_1,local_3278);
      FUN_14001b890(local_3278);
      FUN_14001b890(local_21d8);
      FUN_14001b890(local_3258);
      FUN_14001b890(local_21b8);
      FUN_14001b890(local_2198);
      FUN_14001b890(local_3238);
      FUN_14001b890(local_3218);
      if (*(int *)(param_1 + 0x28) != 2) {
        uVar13 = FUN_140433540(local_2118);
        uVar16 = FUN_14001f3c0(local_2138,DAT_1407f070c);
        uVar16 = FUN_140028b40(local_2158,uVar16,&DAT_140ec0a88);
        uVar13 = FUN_140023890(local_2178,uVar16,uVar13);
        FUN_1403c93e0(param_1,uVar13);
        FUN_14001b890(local_2178);
        FUN_14001b890(local_2158);
        FUN_14001b890(local_2138);
        puVar25 = local_2118;
        goto LAB_1403bb8d7;
      }
    }
    if (((*(int *)(param_1 + 0x28) != 2) &&
        (*(double *)(param_2 + 0x2a0) < *(double *)(param_2 + 0x2d0) * 10.0 * dVar3)) &&
       (0.0 < *(double *)(param_2 + 0x2a0))) {
      if (*(int *)(param_1 + 0x28) == 3) {
        uVar13 = FUN_14001a7f0(&DAT_140ec0a88);
        FUN_1403c91c0(param_1,L"Lon Lat Dist%s(%1.6f, %1.6f, %1.6f)",uVar13,
                      *(double *)(param_2 + 0x310) * 57.29577951308232);
      }
      else {
        uVar13 = FUN_140433420(local_1fd8,SUB84(*(double *)(param_2 + 0x310) * 57.29577951308232,0))
        ;
        uVar16 = FUN_140433420(local_1ff8);
        uVar17 = FUN_14001f3c0(local_2018,DAT_1407f0724);
        uVar17 = FUN_140028b40(local_2038,uVar17,&DAT_140ec0a88);
        uVar16 = FUN_140023890(local_2058,uVar17,uVar16);
        uVar16 = FUN_140025010(local_2078,uVar16,&DAT_1406b8088);
        uVar13 = FUN_140023890(local_2098,uVar16,uVar13);
        FUN_1403c93e0(param_1,uVar13);
        FUN_14001b890(local_2098);
        FUN_14001b890(local_2078);
        FUN_14001b890(local_2058);
        FUN_14001b890(local_2038);
        FUN_14001b890(local_2018);
        FUN_14001b890(local_1ff8);
        FUN_14001b890(local_1fd8);
      }
    }
  }
  if ((*(int *)(lVar2 + 0x20) != 3) || (bVar5)) {
    if ((*(int *)(param_1 + 0x28) == 1) || (*(int *)(param_1 + 0x28) == 2)) {
      pcVar19 = &DAT_140ec08a8;
      if (DAT_140ec08a0 != (char *)0x0) {
        pcVar19 = DAT_140ec08a0;
      }
      if (*pcVar19 == '\0') {
        FUN_14042c150(local_3038,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
        local_3b38[0x30] = 0;
        local_3b38[0x31] = 0;
        local_3b38[0x32] = 0;
        local_3b38[0x33] = 0;
        lVar30 = -1;
        do {
          lVar30 = lVar30 + 1;
        } while (*(short *)(DAT_1407f0784 + lVar30 * 2) != 0);
        FUN_14001f2d0(local_3b38 + 0x30);
        FUN_140028b40(local_18b8,local_3b38 + 0x30,&DAT_140ec0a88);
        FUN_140023d30(local_3058);
        FUN_1403c93e0(param_1,local_3058);
        FUN_14001b890(local_3058);
        FUN_14001b890(local_18b8);
        if (7 < local_3b38[0x33]) {
          FUN_14001b830(local_3b38 + 0x30,local_3b38[0x30]);
        }
        local_3b38[0x32] = 0;
        local_3b38[0x33] = 7;
        local_3b38[0x30] = local_3b38[0x30] & 0xffffffffffff0000;
        puVar25 = local_3038;
      }
      else {
        FUN_14042c150(local_3078,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
        local_3b38[0x2c] = 0;
        local_3b38[0x2d] = 0;
        local_3b38[0x2e] = 0;
        local_3b38[0x2f] = 0;
        lVar30 = -1;
        do {
          lVar30 = lVar30 + 1;
        } while (*(short *)(DAT_1407f0764 + lVar30 * 2) != 0);
        FUN_14001f2d0(local_3b38 + 0x2c);
        FUN_140028b40(local_18d8,local_3b38 + 0x2c,&DAT_140ec0a88);
        FUN_140023d30(local_3098);
        FUN_1403c93e0(param_1,local_3098);
        FUN_14001b890(local_3098);
        FUN_14001b890(local_18d8);
        if (7 < local_3b38[0x2f]) {
          FUN_14001b830(local_3b38 + 0x2c,local_3b38[0x2c]);
        }
        local_3b38[0x2e] = 0;
        local_3b38[0x2f] = 7;
        local_3b38[0x2c] = local_3b38[0x2c] & 0xffffffffffff0000;
        puVar25 = local_3078;
      }
      FUN_14001b890(puVar25);
    }
    else {
      pcVar19 = &DAT_140ec08a8;
      if (DAT_140ec08a0 != (char *)0x0) {
        pcVar19 = DAT_140ec08a0;
      }
      fVar34 = (float)((double)fVar34 / 6371.0);
      if (*pcVar19 == '\0') {
        uVar13 = FUN_14001f3c0(local_18f8,&DAT_14067942a);
        uVar16 = FUN_14042e350(local_1918,fVar34);
        uVar17 = FUN_140433540(local_1938,SUB84(dVar3 + dVar3,0));
        uVar20 = FUN_14001f3c0(local_1958,DAT_1407f0784);
        uVar20 = FUN_140028b40(local_1978,uVar20,&DAT_140ec0a88);
        uVar17 = FUN_140023890(local_1998,uVar20,uVar17);
        uVar17 = FUN_140025010(local_19b8,uVar17,&DAT_14068d19c);
        uVar16 = FUN_140023890(local_19d8,uVar17,uVar16);
        uVar13 = FUN_140023890(local_19f8,uVar16,uVar13);
        uVar13 = FUN_140025010(local_1a18,uVar13,&DAT_14068d198);
        FUN_1403c93e0(param_1,uVar13);
        FUN_14001b890(local_1a18);
        FUN_14001b890(local_19f8);
        FUN_14001b890(local_19d8);
        FUN_14001b890(local_19b8);
        FUN_14001b890(local_1998);
        FUN_14001b890(local_1978);
        FUN_14001b890(local_1958);
        FUN_14001b890(local_1938);
        FUN_14001b890(local_1918);
        FUN_14001b890(local_18f8);
      }
      else {
        uVar13 = FUN_14001f3c0(local_1a38,&DAT_140679402);
        uVar16 = FUN_14042e350(local_1a58,fVar34);
        uVar17 = FUN_140433540(local_1a78,SUB84(dVar3,0));
        uVar20 = FUN_14001f3c0(local_1a98,DAT_1407f0764);
        uVar20 = FUN_140028b40(local_1ab8,uVar20,&DAT_140ec0a88);
        uVar17 = FUN_140023890(local_1ad8,uVar20,uVar17);
        uVar17 = FUN_140025010(local_1af8,uVar17,&DAT_14068d19c);
        uVar16 = FUN_140023890(local_1b18,uVar17,uVar16);
        uVar13 = FUN_140023890(local_1b38,uVar16,uVar13);
        uVar13 = FUN_140025010(local_1b58,uVar13,&DAT_14068d198);
        FUN_1403c93e0(param_1,uVar13);
        FUN_14001b890(local_1b58);
        FUN_14001b890(local_1b38);
        FUN_14001b890(local_1b18);
        FUN_14001b890(local_1af8);
        FUN_14001b890(local_1ad8);
        FUN_14001b890(local_1ab8);
        FUN_14001b890(local_1a98);
        FUN_14001b890(local_1a78);
        FUN_14001b890(local_1a58);
        FUN_14001b890(local_1a38);
      }
    }
    uVar13 = FUN_14042a920(local_1898);
    local_3b38[0x34] = 0;
    local_3b38[0x35] = 0;
    local_3b38[0x36] = 0;
    local_3b38[0x37] = 0;
    lVar30 = -1;
    do {
      lVar30 = lVar30 + 1;
    } while (*(short *)(DAT_1407f07ac + lVar30 * 2) != 0);
    FUN_14001f2d0(local_3b38 + 0x34);
    puVar15 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar15 = DAT_140ec0a88;
    }
    puVar14 = (ulonglong *)FUN_1400225a0(local_3b38 + 0x34,puVar15,DAT_140ec0a98);
    local_3c18 = *puVar14;
    uStack_3c10 = puVar14[1];
    uVar10 = puVar14[2];
    local_3c08 = puVar14[2];
    uStack_3c00 = puVar14[3];
    puVar14[2] = 0;
    puVar14[3] = 7;
    *(undefined2 *)puVar14 = 0;
    uVar27 = (uint)local_3d08;
    FUN_140023d30(local_3018,(int)uVar10,&local_3c18,uVar13);
    FUN_1403c93e0(param_1,local_3018);
    FUN_14001b890(local_3018);
    if (7 < uStack_3c00) {
      FUN_14001b830(&local_3c18,local_3c18);
    }
    local_3c08 = 0;
    uStack_3c00 = 7;
    local_3c18 = local_3c18 & 0xffffffffffff0000;
    if (7 < local_3b38[0x37]) {
      FUN_14001b830(local_3b38 + 0x34,local_3b38[0x34]);
    }
    local_3b38[0x36] = 0;
    local_3b38[0x37] = 7;
    local_3b38[0x34] = local_3b38[0x34] & 0xffffffffffff0000;
    FUN_14001b890(local_1898);
    if ((*(int *)(param_1 + 0x28) == 0) && (!bVar5)) {
      if (*(float *)(lVar2 + 0x11fc) != -1e+38) {
        uVar13 = FUN_14042a920(local_1838);
        uVar16 = FUN_140024e20(local_1858,L"M sin i",&DAT_140ec0a88);
        uVar13 = FUN_140023890(local_1878,uVar16,uVar13);
        FUN_1403c93e0(param_1,uVar13);
        FUN_14001b890(local_1878);
        FUN_14001b890(local_1858);
        FUN_14001b890(local_1838);
      }
      uVar35 = FUN_1404da280(lVar2);
      FUN_140435270(local_17d8,uVar35,4,3);
      uVar13 = FUN_14001f3c0(local_17f8,DAT_1407f0874);
      FUN_140028b40(local_1818,uVar13,&DAT_140ec0a88);
      FUN_140023d30(local_2ff8);
      FUN_1403c93e0(param_1,local_2ff8);
      FUN_14001b890(local_2ff8);
      FUN_14001b890(local_1818);
      FUN_14001b890(local_17f8);
      FUN_14001b890(local_17d8);
    }
  }
  else {
    if (local_3d17 == '\0') {
      pwVar26 = L"";
    }
    else {
      pcVar19 = &DAT_140ec08a8;
      if (DAT_140ec08a0 != (char *)0x0) {
        pcVar19 = DAT_140ec08a0;
      }
      pwVar26 = L" (2 Rg)";
      if (*pcVar19 != '\0') {
        pwVar26 = L" (Rg)";
      }
    }
    if ((((*(int *)(param_1 + 0x28) == 1) || (*(int *)(param_1 + 0x28) == 2)) ||
        (local_3d17 != '\0')) || (bVar6)) {
      pcVar19 = &DAT_140ec08a8;
      if (DAT_140ec08a0 != (char *)0x0) {
        pcVar19 = DAT_140ec08a0;
      }
      if (*pcVar19 == '\0') {
        FUN_14042c150(local_30f8,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
        uVar13 = FUN_14001f3c0(local_1c18,pwVar26);
        uVar16 = FUN_14001f3c0(local_1c38,DAT_1407f0784);
        uVar13 = FUN_140023890(local_1c58,uVar16,uVar13);
        FUN_140028b40(local_1c78,uVar13,&DAT_140ec0a88);
        FUN_140023d30(local_3118);
        FUN_1403c93e0(param_1,local_3118);
        FUN_14001b890(local_3118);
        FUN_14001b890(local_1c78);
        FUN_14001b890(local_1c58);
        FUN_14001b890(local_1c38);
        FUN_14001b890(local_1c18);
        puVar25 = local_30f8;
      }
      else {
        FUN_14042c150(local_3138,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
        FUN_14001f3c0(local_1c98,pwVar26);
        local_3718 = 0;
        uStack_3710 = 0;
        local_3708 = 0;
        uStack_3700 = 0;
        lVar30 = -1;
        do {
          lVar30 = lVar30 + 1;
        } while (*(short *)(DAT_1407f0764 + lVar30 * 2) != 0);
        FUN_14001f2d0(&local_3718);
        FUN_140023d30(local_3158);
        FUN_140028b40(local_1cb8,local_3158,&DAT_140ec0a88);
        FUN_140023d30(local_3178);
        FUN_1403c93e0(param_1,local_3178);
        FUN_14001b890(local_3178);
        FUN_14001b890(local_1cb8);
        FUN_14001b890(local_3158);
        FUN_14001b890(&local_3718);
        FUN_14001b890(local_1c98);
        puVar25 = local_3138;
      }
      FUN_14001b890(puVar25);
    }
    else {
      fVar34 = (float)((dVar3 / 3.240779289444365e-14) / 695700.0);
      cVar11 = local_3d17;
      pcVar19 = (char *)FUN_14001f590(&DAT_140ec0890);
      if (*pcVar19 == cVar11) {
        uVar13 = FUN_14001f3c0(local_1cd8,&DAT_140679420);
        uVar16 = FUN_14042e350(local_1cf8,fVar34);
        uVar17 = FUN_140433540(local_1d18,SUB84(dVar3 + dVar3,0));
        uVar20 = FUN_14001f3c0(local_1d38,pwVar26);
        uVar21 = FUN_14001f3c0(local_1d58,DAT_1407f0784);
        uVar20 = FUN_140023890(local_1d78,uVar21,uVar20);
        uVar20 = FUN_140028b40(local_1d98,uVar20,&DAT_140ec0a88);
        uVar17 = FUN_140023890(local_1db8,uVar20,uVar17);
        uVar17 = FUN_140025010(local_1dd8,uVar17,&DAT_14068d19c);
        uVar16 = FUN_140023890(local_1df8,uVar17,uVar16);
        uVar13 = FUN_140023890(local_1e18,uVar16,uVar13);
        uVar13 = FUN_140025010(local_1e38,uVar13,&DAT_14068d198);
        FUN_1403c93e0(param_1,uVar13);
        FUN_14001b890(local_1e38);
        FUN_14001b890(local_1e18);
        FUN_14001b890(local_1df8);
        FUN_14001b890(local_1dd8);
        FUN_14001b890(local_1db8);
        FUN_14001b890(local_1d98);
        FUN_14001b890(local_1d78);
        FUN_14001b890(local_1d58);
        FUN_14001b890(local_1d38);
        FUN_14001b890(local_1d18);
        FUN_14001b890(local_1cf8);
        FUN_14001b890(local_1cd8);
      }
      else {
        uVar13 = FUN_14001f3c0(local_1e58,&DAT_1406793f8);
        uVar16 = FUN_14042e350(local_1e78,fVar34);
        uVar17 = FUN_140433540(local_1e98,SUB84(dVar3,0));
        uVar20 = FUN_14001f3c0(local_1eb8,pwVar26);
        uVar21 = FUN_14001f3c0(local_1ed8,DAT_1407f0764);
        uVar20 = FUN_140023890(local_1ef8,uVar21,uVar20);
        uVar20 = FUN_140028b40(local_1f18,uVar20,&DAT_140ec0a88);
        uVar17 = FUN_140023890(local_1f38,uVar20,uVar17);
        uVar17 = FUN_140025010(local_1f58,uVar17,&DAT_14068d19c);
        uVar16 = FUN_140023890(local_1f78,uVar17,uVar16);
        uVar13 = FUN_140023890(local_1f98,uVar16,uVar13);
        uVar13 = FUN_140025010(local_1fb8,uVar13,&DAT_14068d198);
        FUN_1403c93e0(param_1,uVar13);
        FUN_14001b890(local_1fb8);
        FUN_14001b890(local_1f98);
        FUN_14001b890(local_1f78);
        FUN_14001b890(local_1f58);
        FUN_14001b890(local_1f38);
        FUN_14001b890(local_1f18);
        FUN_14001b890(local_1ef8);
        FUN_14001b890(local_1ed8);
        FUN_14001b890(local_1eb8);
        FUN_14001b890(local_1e98);
        FUN_14001b890(local_1e78);
        FUN_14001b890(local_1e58);
      }
    }
    FUN_14042a920(local_1bb8);
    uVar13 = FUN_14001f3c0(local_1bd8,DAT_1407f07ac);
    FUN_140028b40(local_1bf8,uVar13,&DAT_140ec0a88);
    FUN_140023d30(local_30d8);
    FUN_1403c93e0(param_1,local_30d8);
    FUN_14001b890(local_30d8);
    FUN_14001b890(local_1bf8);
    FUN_14001b890(local_1bd8);
    FUN_14001b890(local_1bb8);
    if (local_3d17 != '\0') {
      FUN_140433390(local_1b78);
      local_3b38[0x28] = 0;
      local_3b38[0x29] = 0;
      local_3b38[0x2a] = 0;
      local_3b38[0x2b] = 0;
      lVar30 = -1;
      do {
        lVar30 = lVar30 + 1;
      } while (*(short *)(DAT_1407f07c4 + lVar30 * 2) != 0);
      FUN_14001f2d0(local_3b38 + 0x28);
      FUN_140028b40(local_1b98,local_3b38 + 0x28,&DAT_140ec0a88);
      FUN_140023d30(local_30b8);
      FUN_1403c93e0(param_1,local_30b8);
      FUN_14001b890(local_30b8);
      FUN_14001b890(local_1b98);
      if (7 < local_3b38[0x2b]) {
        FUN_14001b830(local_3b38 + 0x28,local_3b38[0x28]);
      }
      local_3b38[0x2a] = 0;
      local_3b38[0x2b] = 7;
      local_3b38[0x28] = local_3b38[0x28] & 0xffffffffffff0000;
      FUN_14001b890(local_1b78);
    }
    uVar27 = (uint)local_3d08;
  }
  lVar30 = local_3d00;
  if (((*(int *)(param_1 + 0x28) == 1) ||
      ((DAT_1419f1ec8 != '\0' && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))))) ||
     ((DAT_1419df47f != '\0' && ((DAT_1419dd9e8 == 2 || (DAT_1419dd9e8 == -1)))))) {
LAB_1403bc3b2:
    lVar30 = local_3d00;
  }
  else if ((DAT_1419f8f78 == '\0') && (DAT_1419f8d98 == 6)) {
    cVar11 = FUN_1401c2f00(local_3d00 + 0x10,&DAT_1419f8da0);
    if ((cVar11 != '\0') && (DAT_1419f9030 < (double)DAT_1419f8f28 + (double)DAT_1419f8f28)) {
      FUN_140597d10(&DAT_1419f8d90,lVar30 + 0x108,&local_3ce8,&local_3d08);
      uVar13 = FUN_140433420(local_16f8,(int)local_3d08);
      uVar16 = FUN_140433420(local_1718);
      uVar17 = FUN_14001f3c0(local_1738,DAT_1407f071c);
      uVar17 = FUN_140028b40(local_1758,uVar17,&DAT_140ec0a88);
      uVar16 = FUN_140023890(local_1778,uVar17,uVar16);
      uVar16 = FUN_140025010(local_1798,uVar16,&DAT_1406b8088);
      uVar13 = FUN_140023890(local_17b8,uVar16,uVar13);
      FUN_1403c93e0(param_1,uVar13);
      FUN_14001b890(local_17b8);
      FUN_14001b890(local_1798);
      FUN_14001b890(local_1778);
      FUN_14001b890(local_1758);
      FUN_14001b890(local_1738);
      FUN_14001b890(local_1718);
      FUN_14001b890(local_16f8);
      goto LAB_1403bc3b2;
    }
  }
  local_3cb4 = 0;
  local_3cbc = 0;
  local_3cc4 = 0;
  local_3cc8 = 0;
  lVar29 = FUN_1404df460(lVar2);
  lVar22 = FUN_140440340(local_3ca8,&DAT_1419d46d0,local_3cf8 + 0x58);
  uVar16 = FUN_140440790(lVar22 + 0x20);
  uVar13 = FUN_140440790(lVar22 + 0x10);
  local_3cd8 = uVar16;
  local_3ce8 = FUN_140440790(lVar22);
  local_3548 = local_3cd8;
  uStack_3ce0 = uVar13;
  if (*(int *)(lVar2 + 0x20) == 3) {
    if ((local_3d17 == '\0') && (!bVar8)) {
      if (*(int *)(local_3cf8 + 0x2b98) == 0) {
        fVar39 = *(float *)(lVar2 + 0x15fc);
        local_3cbc = CONCAT44(local_3cbc._4_4_,fVar39);
        local_3cb4 = CONCAT44(local_3cb4._4_4_,
                              (float)((double)fVar39 /
                                     (*(double *)(lVar30 + 0x2a0) * *(double *)(lVar30 + 0x2a0))));
      }
      else {
        FUN_1404da600(lVar2,lVar29 + 8,*(undefined4 *)(lVar29 + 0xc98),lVar30 + 0x138);
        fVar39 = (float)local_3cbc;
        uVar13 = uStack_3ce0;
      }
      uStack_3ce0 = uVar13;
      if ((*(int *)(param_1 + 0x28) != 1) && (dVar3 < *(double *)(lVar30 + 0x2a0))) {
        uVar35 = FUN_1401d8270(SUB84((double)fVar39,0));
        uVar13 = FUN_140429e40(local_1678,uVar35);
        uVar16 = FUN_14001f3c0(local_1698,DAT_1407f07d4);
        uVar16 = FUN_140028b40(local_16b8,uVar16,&DAT_140ec0a88);
        uVar13 = FUN_140023890(local_16d8,uVar16,uVar13);
        FUN_1403c93e0(param_1,uVar13);
        FUN_14001b890(local_16d8);
        FUN_14001b890(local_16b8);
        FUN_14001b890(local_1698);
        FUN_14001b890(local_1678);
        fVar39 = (float)local_3cbc;
      }
      uVar35 = FUN_1401df540(fVar39);
      FUN_1404336d0(local_1618,uVar35);
      uVar13 = FUN_14001f3c0(local_1638,DAT_1407f07dc);
      FUN_140028b40(local_1658,uVar13,&DAT_140ec0a88);
      FUN_140023d30(local_2fd8);
      FUN_1403c93e0(param_1,local_2fd8);
      FUN_14001b890(local_2fd8);
      FUN_14001b890(local_1658);
      FUN_14001b890(local_1638);
      FUN_14001b890(local_1618);
      FUN_14042e350(local_15d8);
      local_36f8 = 0;
      uStack_36f0 = 0;
      local_36e8 = 0;
      uStack_36e0 = 0;
      lVar29 = -1;
      do {
        lVar29 = lVar29 + 1;
      } while (*(short *)(DAT_1407f07f4 + lVar29 * 2) != 0);
      FUN_14001f2d0(&local_36f8);
      FUN_140028b40(local_15f8,&local_36f8,&DAT_140ec0a88);
      FUN_140023d30(local_2fb8);
      FUN_1403c93e0(param_1,local_2fb8);
      FUN_14001b890(local_2fb8);
      FUN_14001b890(local_15f8);
      FUN_14001b890(&local_36f8);
      FUN_14001b890(local_15d8);
      puVar24 = &DAT_140ec0658;
      if (DAT_140ec0650 != (undefined4 *)0x0) {
        puVar24 = DAT_140ec0650;
      }
      FUN_14042a2f0(local_1578,*(undefined4 *)(lVar2 + 0x1248),*puVar24);
      uVar13 = FUN_14001f3c0(local_1598,DAT_1407f087c);
      FUN_140028b40(local_15b8,uVar13,&DAT_140ec0a88);
      FUN_140023d30(local_2f98);
      FUN_1403c93e0(param_1,local_2f98);
      FUN_14001b890(local_2f98);
      FUN_14001b890(local_15b8);
      FUN_14001b890(local_1598);
      FUN_14001b890(local_1578);
      if (*(float *)(lVar2 + 0x1610) == -1e+38) {
        FUN_14001f3c0(local_1518,DAT_1407f13f4);
        uVar27 = uVar27 | 1;
      }
      else {
        FUN_140435270(local_1538,*(float *)(lVar2 + 0x1610),4,2);
        uVar27 = uVar27 | 2;
      }
      local_3b38[0x38] = 0;
      local_3b38[0x39] = 0;
      local_3b38[0x3a] = 0;
      local_3b38[0x3b] = 0;
      lVar29 = -1;
      do {
        lVar29 = lVar29 + 1;
      } while (*(short *)(DAT_1407f08b4 + lVar29 * 2) != 0);
      FUN_14001f2d0(local_3b38 + 0x38);
      FUN_140028b40(local_1558,local_3b38 + 0x38,&DAT_140ec0a88);
      FUN_140023d30(local_2f78);
      FUN_1403c93e0(param_1,local_2f78);
      FUN_14001b890(local_2f78);
      FUN_14001b890(local_1558);
      if (7 < local_3b38[0x3b]) {
        FUN_14001b830(local_3b38 + 0x38,local_3b38[0x38]);
      }
      local_3b38[0x3a] = 0;
      local_3b38[0x3b] = 7;
      local_3b38[0x38] = local_3b38[0x38] & 0xffffffffffff0000;
      if ((uVar27 & 2) != 0) {
        uVar27 = uVar27 & 0xfffffffd;
        FUN_14001b890(local_1538);
      }
      if ((uVar27 & 1) != 0) {
        uVar27 = uVar27 & 0xfffffffe;
        puVar25 = local_1518;
        goto LAB_1403bd2b5;
      }
    }
  }
  else if ((*(int *)(param_1 + 0x28) != 1) && (*(int *)(local_3cf8 + 0x2b98) != 0)) {
    FUN_1404da600(lVar2,lVar29 + 8,*(undefined4 *)(lVar29 + 0xc98),lVar30 + 0x138);
    if ((*(double *)(lVar30 + 0x2a0) <= 0.009499999787658453) &&
       ((double)((1.0 - fVar36) * fVar40 - (fVar39 + fVar39)) * 3.240779289444365e-14 * 0.95 <
        *(double *)(lVar30 + 0x2a0))) {
      if ((float)local_3cbc <= 0.0) {
        local_3d08 = FUN_14001f3c0(local_14b8,&DAT_140679330);
        uVar27 = uVar27 | 8;
      }
      else {
        FUN_1401d8270(SUB84((double)(float)local_3cbc,0));
        local_3d08 = FUN_140429e40(local_1498);
        uVar27 = uVar27 | 4;
      }
      uVar13 = FUN_14001f3c0(local_14d8,DAT_1407f07d4);
      uVar13 = FUN_140028b40(local_14f8,uVar13,&DAT_140ec0a88);
      FUN_140023890(local_3838,uVar13,local_3d08);
      FUN_14001b890(local_14f8);
      FUN_14001b890(local_14d8);
      if ((uVar27 & 8) != 0) {
        uVar27 = uVar27 & 0xfffffff7;
        FUN_14001b890(local_14b8);
      }
      if ((uVar27 & 4) != 0) {
        uVar27 = uVar27 & 0xfffffffb;
        FUN_14001b890(local_1498);
      }
      if (*(int *)(param_1 + 0x28) == 3) {
        uVar13 = FUN_140435310(local_1458,*(undefined4 *)(lVar29 + 0xc98));
        uVar13 = FUN_1400238b0(local_1478,L"   nLights: ",uVar13);
        FUN_140024e90(local_3838,uVar13);
        FUN_14001b890(local_1478);
        FUN_14001b890(local_1458);
        uVar13 = FUN_140435310(local_1418,*(undefined4 *)(lVar29 + 0xc9c));
        uVar13 = FUN_1400238b0(local_1438,L"   nLightsRings: ",uVar13);
        FUN_140024e90(local_3838,uVar13);
        FUN_14001b890(local_1438);
        FUN_14001b890(local_1418);
        if (*(char *)(lVar2 + 0x3790) == '\0') {
          FUN_140022580(local_3838,L" [NOT READY]");
        }
      }
      FUN_1403c93e0(param_1,local_3838);
      if ((*(int *)(param_1 + 0x28) != 3) && (*(int *)(param_1 + 0x28) != 1)) {
        uVar13 = FUN_14001a7f0(&DAT_140ec0a88);
        FUN_1403c91c0(param_1,L"%s%s%5.3f",DAT_1407f0844,uVar13);
      }
      puVar25 = local_3838;
LAB_1403bd2b5:
      FUN_14001b890(puVar25);
    }
  }
  if (*(int *)(param_1 + 0x28) != 3) {
    if ((((local_3d17 == '\0') && (!bVar8)) && (*(int *)(param_1 + 0x28) != 1)) &&
       (dVar3 < *(double *)(lVar30 + 0x2a0))) {
      dVar38 = (double)FUN_1405e8c40(SUB84(dVar3 / *(double *)(lVar30 + 0x2a0),0));
      if (2.777777777777778e-06 <= dVar38 * 114.59155902616465) {
        uVar13 = FUN_140433420(local_1398);
        uVar16 = FUN_14001f3c0(local_13b8,DAT_1407f083c);
        uVar16 = FUN_140028b40(local_13d8,uVar16,&DAT_140ec0a88);
        uVar13 = FUN_140023890(local_13f8,uVar16,uVar13);
        FUN_1403c93e0(param_1,uVar13);
        FUN_14001b890(local_13f8);
        FUN_14001b890(local_13d8);
        FUN_14001b890(local_13b8);
        FUN_14001b890(local_1398);
      }
    }
    if ((*(int *)(lVar2 + 0x1d08) == -1) || (*(int *)(lVar2 + 0x20) == 3)) {
LAB_1403bd7b5:
      if ((*(byte *)(lVar2 + 0x1728) & 0xf) != 0) {
        if (1.0 < *(double *)(lVar2 + 0x16e8) || *(double *)(lVar2 + 0x16e8) == 1.0) {
          local_36d8 = 0;
          uStack_36d0 = 0;
          local_36c8 = 0;
          uStack_36c0 = 0;
          lVar29 = -1;
          do {
            lVar29 = lVar29 + 1;
          } while (*(short *)(DAT_1407f0a9c + lVar29 * 2) != 0);
          FUN_14001f2d0(&local_36d8);
          uVar13 = FUN_140028b40(local_ff8,&local_36d8,&DAT_140ec0a88);
          uVar13 = FUN_140025010(local_1018,uVar13,&DAT_140679330);
          FUN_1403c93e0(param_1,uVar13);
          FUN_14001b890(local_1018);
          FUN_14001b890(local_ff8);
          puVar15 = &local_36d8;
        }
        else {
          FUN_1401cd8b0(lVar2 + 0x16c8);
          FUN_14042c150(local_2f38,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
          uVar13 = FUN_14001f3c0(local_1098,DAT_1407f0ab4);
          FUN_140028b40(local_10b8,uVar13,&DAT_140ec0a88);
          FUN_140023d30(local_2f58);
          FUN_1403c93e0(param_1,local_2f58);
          FUN_14001b890(local_2f58);
          FUN_14001b890(local_10b8);
          FUN_14001b890(local_1098);
          FUN_14001b890(local_2f38);
          FUN_1401cd8f0(lVar2 + 0x16c8);
          FUN_14042eff0(local_1038);
          uVar13 = FUN_14001f3c0(local_1058,DAT_1407f0a9c);
          FUN_140028b40(local_1078,uVar13,&DAT_140ec0a88);
          FUN_140023d30(local_2f18);
          FUN_1403c93e0(param_1,local_2f18);
          FUN_14001b890(local_2f18);
          FUN_14001b890(local_1078);
          FUN_14001b890(local_1058);
          puVar15 = local_1038;
        }
LAB_1403bd9b4:
        FUN_14001b890(puVar15);
      }
    }
    else {
      lVar29 = *(longlong *)(local_3cf8 + 0xe0);
      lVar22 = (longlong)*(int *)(lVar2 + 0x1d08) * 0x37a0;
      if (2 < *(int *)(lVar22 + 0x20 + lVar29)) goto LAB_1403bd7b5;
      lVar31 = 0;
      fVar39 = 0.0;
      iVar28 = *(int *)(lVar22 + 0x1d20 + lVar29);
      while (iVar28 != -1) {
        lVar23 = (longlong)iVar28 * 0x37a0 + lVar29;
        if (fVar39 < *(float *)(lVar23 + 0x11f8)) {
          lVar31 = lVar23;
          fVar39 = *(float *)(lVar23 + 0x11f8);
        }
        iVar28 = *(int *)(lVar23 + 0x1d1c);
      }
      if ((lVar31 == *(longlong *)(lVar30 + 0x90)) &&
         (local_3ce8 = lVar29 + 0x16c8 + lVar22, (*(byte *)(local_3ce8 + 0x60) & 0xf) != 0)) {
        pdVar1 = (double *)(lVar22 + 0x16e8 + lVar29);
        if (1.0 < *pdVar1 || *pdVar1 == 1.0) {
          uVar13 = FUN_14001f3c0(local_1238,DAT_1407f0a9c);
          uVar13 = FUN_140028b40(local_1258,uVar13,&DAT_140ec0a88);
          uVar13 = FUN_140025010(local_1278,uVar13,&DAT_140679330);
          FUN_1403c93e0(param_1,uVar13);
          FUN_14001b890(local_1278);
          FUN_14001b890(local_1258);
          puVar15 = local_1238;
        }
        else {
          uVar35 = FUN_1401cd8b0(local_3ce8);
          uVar13 = FUN_140433540(local_1318,uVar35);
          uVar16 = FUN_14001f3c0(local_1338,DAT_1407f0ab4);
          uVar16 = FUN_140028b40(local_1358,uVar16,&DAT_140ec0a88);
          uVar13 = FUN_140023890(local_1378,uVar16,uVar13);
          FUN_1403c93e0(param_1,uVar13);
          FUN_14001b890(local_1378);
          FUN_14001b890(local_1358);
          FUN_14001b890(local_1338);
          FUN_14001b890(local_1318);
          FUN_1401cd8f0(local_3ce8);
          uVar13 = FUN_14042eff0(local_1298);
          uVar16 = FUN_14001f3c0(local_12b8,DAT_1407f0a9c);
          uVar16 = FUN_140028b40(local_12d8,uVar16,&DAT_140ec0a88);
          uVar13 = FUN_140023890(local_12f8,uVar16,uVar13);
          FUN_1403c93e0(param_1,uVar13);
          FUN_14001b890(local_12f8);
          FUN_14001b890(local_12d8);
          FUN_14001b890(local_12b8);
          puVar15 = local_1298;
        }
        goto LAB_1403bd9b4;
      }
      if ((*(byte *)(lVar2 + 0x1728) & 0xf) != 0) {
        if (1.0 < *(double *)(lVar2 + 0x16e8) || *(double *)(lVar2 + 0x16e8) == 1.0) {
          uVar13 = FUN_14001f3c0(local_10d8,DAT_1407f0a9c);
          uVar13 = FUN_140028b40(local_10f8,uVar13,&DAT_140ec0a88);
          uVar13 = FUN_140025010(local_1118,uVar13,&DAT_140679330);
          FUN_1403c93e0(param_1,uVar13);
          FUN_14001b890(local_1118);
          FUN_14001b890(local_10f8);
          puVar15 = local_10d8;
        }
        else {
          uVar35 = FUN_1401cd8b0(lVar2 + 0x16c8);
          uVar13 = FUN_140433540(local_11b8,uVar35);
          uVar16 = FUN_14001f3c0(local_11d8,DAT_1407f0ab4);
          uVar16 = FUN_140028b40(local_11f8,uVar16,&DAT_140ec0a88);
          uVar13 = FUN_140023890(local_1218,uVar16,uVar13);
          FUN_1403c93e0(param_1,uVar13);
          FUN_14001b890(local_1218);
          FUN_14001b890(local_11f8);
          FUN_14001b890(local_11d8);
          FUN_14001b890(local_11b8);
          FUN_1401cd8f0(lVar2 + 0x16c8);
          uVar13 = FUN_14042eff0(local_1138);
          uVar16 = FUN_14001f3c0(local_1158,DAT_1407f0a9c);
          uVar16 = FUN_140028b40(local_1178,uVar16,&DAT_140ec0a88);
          uVar13 = FUN_140023890(local_1198,uVar16,uVar13);
          FUN_1403c93e0(param_1,uVar13);
          FUN_14001b890(local_1198);
          FUN_14001b890(local_1178);
          FUN_14001b890(local_1158);
          puVar15 = local_1138;
        }
        goto LAB_1403bd9b4;
      }
    }
    if ((local_3d17 == '\0') && (!bVar8)) {
      if (*(int *)(param_1 + 0x28) != 3) {
        FUN_1404daf40(lVar2,local_3558);
        FUN_1404db0b0(lVar2 + 0x1624);
        uVar13 = FUN_14042eff0(local_f58);
        uVar16 = FUN_14001f3c0(local_f78,DAT_1407f0a5c);
        uVar16 = FUN_140028b40(local_f98,uVar16,&DAT_140ec0a88);
        uVar13 = FUN_140023890(local_fb8,uVar16,uVar13);
        uVar13 = FUN_140028b40(local_fd8,uVar13,local_3558);
        FUN_1403c93e0(param_1,uVar13);
        FUN_14001b890(local_fd8);
        FUN_14001b890(local_fb8);
        FUN_14001b890(local_f98);
        FUN_14001b890(local_f78);
        FUN_14001b890(local_f58);
        dVar38 = (double)FUN_140515cf0(local_3cf8,lVar2);
        if (dVar38 != -9.999999680285692e+37) {
          if (dVar38 == 9.999999680285692e+37) {
            uVar13 = FUN_14001f3c0(local_eb8,&DAT_140679330);
            uVar27 = uVar27 | 0x10;
          }
          else {
            uVar13 = FUN_14042eff0(local_ed8);
            uVar27 = uVar27 | 0x20;
          }
          uVar16 = FUN_14001f3c0(local_ef8,DAT_1407f0a64);
          uVar16 = FUN_140028b40(local_f18,uVar16,&DAT_140ec0a88);
          uVar13 = FUN_140023890(local_f38,uVar16,uVar13);
          FUN_1403c93e0(param_1,uVar13);
          FUN_14001b890(local_f38);
          FUN_14001b890(local_f18);
          FUN_14001b890(local_ef8);
          if ((uVar27 & 0x20) != 0) {
            uVar27 = uVar27 & 0xffffffdf;
            FUN_14001b890(local_ed8);
          }
          if ((uVar27 & 0x10) != 0) {
            FUN_14001b890(local_eb8);
          }
        }
        FUN_14001b890(local_3558);
      }
      if ((*(int *)(param_1 + 0x28) != 3) && (*(int *)(param_1 + 0x28) != 2)) {
        FUN_140513ff0(local_3cf8,lVar2,PTR_DAT_14075eba8 + 0x1750);
        uVar13 = FUN_140433420(local_e38);
        uVar16 = FUN_14001f3c0(local_e58,DAT_1407f0a4c);
        uVar16 = FUN_140028b40(local_e78,uVar16,&DAT_140ec0a88);
        uVar13 = FUN_140023890(local_e98,uVar16,uVar13);
        FUN_1403c93e0(param_1,uVar13);
        FUN_14001b890(local_e98);
        FUN_14001b890(local_e78);
        FUN_14001b890(local_e58);
        FUN_14001b890(local_e38);
      }
    }
    if ((*(int *)(param_1 + 0x28) != 1) && (*(float *)(lVar2 + 0x1618) != -1e+38)) {
      uVar13 = FUN_14042a1f0(local_db8);
      uVar16 = FUN_14001f3c0(local_dd8,DAT_1407f084c);
      uVar16 = FUN_140028b40(local_df8,uVar16,&DAT_140ec0a88);
      uVar13 = FUN_140023890(local_e18,uVar16,uVar13);
      FUN_1403c93e0(param_1,uVar13);
      FUN_14001b890(local_e18);
      FUN_14001b890(local_df8);
      FUN_14001b890(local_dd8);
      FUN_14001b890(local_db8);
    }
  }
  if (*(int *)(lVar2 + 0x20) == 3) {
    if (local_3d17 == '\0') {
      FUN_1404dcbf0(lVar2);
      FUN_14042e350(local_c18);
      local_3b38[0x40] = 0;
      local_3b38[0x41] = 0;
      local_3b38[0x42] = 0;
      local_3b38[0x43] = 0;
      lVar29 = -1;
      do {
        lVar29 = lVar29 + 1;
      } while (*(short *)(DAT_1407f08d4 + lVar29 * 2) != 0);
      FUN_14001f2d0(local_3b38 + 0x40);
      FUN_140028b40(local_c38,local_3b38 + 0x40,&DAT_140ec0a88);
      FUN_140023d30(local_2e58);
      uVar13 = FUN_140025010(local_c58,local_2e58,&DAT_1406b86e4);
      FUN_1403c93e0(param_1,uVar13);
      FUN_14001b890(local_c58);
      FUN_14001b890(local_2e58);
      FUN_14001b890(local_c38);
      if (7 < local_3b38[0x43]) {
        FUN_14001b830(local_3b38 + 0x40,local_3b38[0x40]);
      }
      local_3b38[0x42] = 0;
      local_3b38[0x43] = 7;
      local_3b38[0x40] = local_3b38[0x40] & 0xffffffffffff0000;
      FUN_14001b890(local_c18);
    }
    else {
      local_3b38[0x3c] = 0;
      local_3b38[0x3d] = 0;
      local_3b38[0x3e] = 0;
      local_3b38[0x3f] = 0;
      lVar29 = -1;
      do {
        lVar29 = lVar29 + 1;
      } while (*(short *)(DAT_1407f08d4 + lVar29 * 2) != 0);
      FUN_14001f2d0(local_3b38 + 0x3c);
      uVar13 = FUN_140028b40(local_d78,local_3b38 + 0x3c,&DAT_140ec0a88);
      uVar13 = FUN_140025010(local_d98,uVar13,&DAT_140679330);
      FUN_1403c93e0(param_1,uVar13);
      FUN_14001b890(local_d98);
      FUN_14001b890(local_d78);
      if (7 < local_3b38[0x3f]) {
        FUN_14001b830(local_3b38 + 0x3c,local_3b38[0x3c]);
      }
      local_3b38[0x3e] = 0;
      local_3b38[0x3f] = 7;
      local_3b38[0x3c] = local_3b38[0x3c] & 0xffffffffffff0000;
      local_3698 = 0;
      uStack_3690 = 0;
      local_3688 = 0;
      uStack_3680 = 0;
      lVar29 = -1;
      do {
        lVar29 = lVar29 + 1;
      } while (*(short *)(DAT_1407f1a74 + lVar29 * 2) != 0);
      FUN_14001f2d0(&local_3698);
      FUN_1404335e0(local_d18);
      local_36b8 = 0;
      uStack_36b0 = 0;
      local_36a8 = 0;
      uStack_36a0 = 0;
      lVar29 = -1;
      do {
        lVar29 = lVar29 + 1;
      } while (*(short *)(DAT_1407f3ad4 + lVar29 * 2) != 0);
      FUN_14001f2d0(&local_36b8);
      FUN_140028b40(local_d38,&local_36b8,&DAT_140ec0a88);
      FUN_140023d30(local_2ed8);
      FUN_140025010(local_d58,local_2ed8,&DAT_1406b86c8);
      FUN_140023d30(local_2ef8);
      FUN_1403c93e0(param_1,local_2ef8);
      FUN_14001b890(local_2ef8);
      FUN_14001b890(local_d58);
      FUN_14001b890(local_2ed8);
      FUN_14001b890(local_d38);
      FUN_14001b890(&local_36b8);
      FUN_14001b890(local_d18);
      FUN_14001b890(&local_3698);
      FUN_1404335e0(local_cf8,SUB84(*(double *)(lVar30 + 0x2a0) / dVar3,0));
      if (0x7ffffffffffffffeU - DAT_140ec0a98 < 6) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      FUN_140025080(local_2e98);
      FUN_140023d30(local_2c38);
      FUN_1403c93e0(param_1,local_2c38);
      FUN_14001b890(local_2c38);
      FUN_14001b890(local_2e98);
      FUN_14001b890(local_cf8);
      dVar3 = 1.0 - dVar3 / *(double *)(lVar30 + 0x2a0);
      if (dVar3 < 0.0) {
        dVar3 = (double)FUN_14014eb10(SUB84(dVar3,0));
      }
      else {
        dVar3 = SQRT(dVar3);
      }
      cVar11 = FUN_140030080(SUB84(1.0 / dVar3 - 1.0,0));
      if (cVar11 == '\0') {
        uVar13 = FUN_140024e20(local_c78,&DAT_1406b86e0,&DAT_140ec0a88);
        uVar13 = FUN_140025010(local_c98,uVar13);
        FUN_1403c93e0(param_1,uVar13);
        FUN_14001b890(local_c98);
        FUN_14001b890(local_c78);
      }
      else {
        FUN_1404335e0(local_cb8);
        FUN_140024e20(local_cd8,&DAT_1406b86e0,&DAT_140ec0a88);
        FUN_140023d30(local_2e78);
        FUN_1403c93e0(param_1,local_2e78);
        FUN_14001b890(local_2e78);
        FUN_14001b890(local_cd8);
        FUN_14001b890(local_cb8);
      }
    }
    if (*(int *)(lVar2 + 0x18a4) == 2) {
      FUN_1403c9250(param_1,DAT_1407f09d4);
      if ((*(int *)(param_1 + 0x28) != 1) &&
         ((double)*(float *)(lVar2 + 0x1af4) * 3.240779289444365e-14 < *(double *)(lVar30 + 0x2a0)))
      {
        uVar35 = FUN_1401d8270(SUB84((double)*(float *)(lVar2 + 0x1b40),0));
        uVar13 = FUN_140429e40(local_b98,uVar35);
        uVar16 = FUN_14001f3c0(local_bb8,DAT_1407f07d4);
        uVar16 = FUN_140028b40(local_bd8,uVar16,&DAT_140ec0a88);
        uVar13 = FUN_140023890(local_bf8,uVar16,uVar13);
        FUN_1403c93e0(param_1,uVar13);
        FUN_14001b890(local_bf8);
        FUN_14001b890(local_bd8);
        FUN_14001b890(local_bb8);
        FUN_14001b890(local_b98);
      }
      FUN_1401df540(*(undefined4 *)(lVar2 + 0x1b40));
      FUN_1404336d0(local_b58);
      local_3578 = 0;
      uStack_3570 = 0;
      local_3568 = 0;
      uStack_3560 = 0;
      lVar30 = -1;
      do {
        lVar30 = lVar30 + 1;
      } while (*(short *)(DAT_1407f07dc + lVar30 * 2) != 0);
      FUN_14001f2d0(&local_3578);
      FUN_140028b40(local_b78,&local_3578,&DAT_140ec0a88);
      FUN_140023d30(local_2e38);
      FUN_1403c93e0(param_1,local_2e38);
      FUN_14001b890(local_2e38);
      FUN_14001b890(local_b78);
      FUN_14001b890(&local_3578);
      FUN_14001b890(local_b58);
      FUN_14042e350(local_b18);
      local_3658 = 0;
      uStack_3650 = 0;
      local_3648 = 0;
      uStack_3640 = 0;
      lVar30 = -1;
      do {
        lVar30 = lVar30 + 1;
      } while (*(short *)(DAT_1407f07f4 + lVar30 * 2) != 0);
      FUN_14001f2d0(&local_3658);
      FUN_140028b40(local_b38,&local_3658,&DAT_140ec0a88);
      FUN_140023d30(local_2e18);
      FUN_1403c93e0(param_1,local_2e18);
      FUN_14001b890(local_2e18);
      FUN_14001b890(local_b38);
      FUN_14001b890(&local_3658);
      FUN_14001b890(local_b18);
      FUN_14042ade0(local_ad8,*(undefined4 *)(lVar2 + 0x1b4c),1);
      local_3638 = 0;
      uStack_3630 = 0;
      local_3628 = 0;
      uStack_3620 = 0;
      lVar30 = -1;
      do {
        lVar30 = lVar30 + 1;
      } while (*(short *)(DAT_1407f09cc + lVar30 * 2) != 0);
      FUN_14001f2d0(&local_3638);
      FUN_140028b40(local_af8,&local_3638,&DAT_140ec0a88);
      FUN_140023d30(local_2df8);
      FUN_1403c93e0(param_1,local_2df8);
      FUN_14001b890(local_2df8);
      FUN_14001b890(local_af8);
      FUN_14001b890(&local_3638);
      FUN_14001b890(local_ad8);
      pcVar19 = &DAT_140ec08a8;
      if (DAT_140ec08a0 != (char *)0x0) {
        pcVar19 = DAT_140ec08a0;
      }
      if (*pcVar19 == '\0') {
        FUN_14042c150(local_2d78,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
        uVar13 = FUN_14001f3c0(local_a58,DAT_1407f0784);
        FUN_140028b40(local_a78,uVar13,&DAT_140ec0a88);
        FUN_140023d30(local_2d98);
        FUN_1403c93e0(param_1,local_2d98);
        FUN_14001b890(local_2d98);
        FUN_14001b890(local_a78);
        FUN_14001b890(local_a58);
        puVar25 = local_2d78;
      }
      else {
        FUN_14042c150(local_2db8,L"%4.2f %s",L"%4.2f %s",L"%4.2f %s");
        uVar13 = FUN_14001f3c0(local_a98,DAT_1407f0764);
        FUN_140028b40(local_ab8,uVar13,&DAT_140ec0a88);
        FUN_140023d30(local_2dd8);
        FUN_1403c93e0(param_1,local_2dd8);
        FUN_14001b890(local_2dd8);
        FUN_14001b890(local_ab8);
        FUN_14001b890(local_a98);
        puVar25 = local_2db8;
      }
      FUN_14001b890(puVar25);
      fVar39 = (float)FUN_1404dcd30(lVar2);
      if (*(int *)(param_1 + 0x28) == 3) {
        fVar40 = (float)(dVar4 / (double)fVar39);
        fVar39 = 3.0 / fVar40;
        if (fVar39 < 0.0) {
          fVar39 = (float)FUN_1405eeca0(fVar39);
        }
        else {
          fVar39 = SQRT(fVar39);
        }
        fVar34 = (float)FUN_1405eca10(1.0 - fVar39,0x3e99999a);
        fVar36 = (float)FUN_1405eca10(fVar40,0xbf400000);
        fVar36 = fVar34 * 5.1293 * fVar36;
        if (fVar40 < 4.32) {
          fVar36 = (float)FUN_140029820(0x3f800000,0x408a3d71,fVar40);
        }
        fVar34 = *(float *)(lVar2 + 0x1b48);
        fVar39 = (float)FUN_1405eca10(1.0 - fVar39,0x3f0ccccd);
        fVar37 = (float)FUN_1405eca10(fVar40,0xbff00000);
        fVar37 = fVar39 * 40.6163 * fVar37;
        if (fVar40 < 3.94453) {
          fVar37 = (float)FUN_140029820(0x3f800000,0x407c732e,fVar40);
        }
        fVar39 = *(float *)(lVar2 + 0x1af8);
        puVar24 = &DAT_140ec0658;
        if (DAT_140ec0650 != (undefined4 *)0x0) {
          puVar24 = DAT_140ec0650;
        }
        FUN_14042a2f0(local_918,fVar36 * fVar34,*puVar24);
        puVar24 = &DAT_140ec0658;
        if (DAT_140ec0650 != (undefined4 *)0x0) {
          puVar24 = DAT_140ec0650;
        }
        FUN_14042a2f0(local_938,*(undefined4 *)(lVar2 + 0x1b48),*puVar24);
        uVar13 = FUN_14001f3c0(local_958,DAT_1407f087c);
        FUN_140028b40(local_978,uVar13,&DAT_140ec0a88);
        FUN_140023d30(local_2cf8);
        FUN_140025010(local_998,local_2cf8,&DAT_1406b8088);
        FUN_140023d30(local_2d18);
        FUN_1403c93e0(param_1,local_2d18);
        FUN_14001b890(local_2d18);
        FUN_14001b890(local_998);
        FUN_14001b890(local_2cf8);
        FUN_14001b890(local_978);
        FUN_14001b890(local_958);
        FUN_14001b890(local_938);
        FUN_14001b890(local_918);
        FUN_14042b060(local_898,fVar37 * fVar39);
        FUN_14042b060(local_8b8);
        local_3b38[0x48] = 0;
        local_3b38[0x49] = 0;
        local_3b38[0x4a] = 0;
        local_3b38[0x4b] = 0;
        lVar30 = -1;
        do {
          lVar30 = lVar30 + 1;
        } while (*(short *)(DAT_1407f07cc + lVar30 * 2) != 0);
        FUN_14001f2d0(local_3b38 + 0x48);
        FUN_140028b40(local_8d8,local_3b38 + 0x48,&DAT_140ec0a88);
        FUN_140023d30(local_2cb8);
        FUN_140025010(local_8f8,local_2cb8,&DAT_1406b8088);
        FUN_140023d30(local_2cd8);
        FUN_1403c93e0(param_1,local_2cd8);
        FUN_14001b890(local_2cd8);
        FUN_14001b890(local_8f8);
        FUN_14001b890(local_2cb8);
        FUN_14001b890(local_8d8);
        if (7 < local_3b38[0x4b]) {
          FUN_14001b830(local_3b38 + 0x48,local_3b38[0x48]);
        }
        local_3b38[0x4a] = 0;
        local_3b38[0x4b] = 7;
        local_3b38[0x48] = local_3b38[0x48] & 0xffffffffffff0000;
        FUN_14001b890(local_8b8);
        puVar25 = local_898;
      }
      else {
        puVar24 = &DAT_140ec0658;
        if (DAT_140ec0650 != (undefined4 *)0x0) {
          puVar24 = DAT_140ec0650;
        }
        FUN_14042a2f0(local_9f8,*(undefined4 *)(lVar2 + 0x1b48),*puVar24);
        uVar13 = FUN_14001f3c0(local_a18,DAT_1407f087c);
        FUN_140028b40(local_a38,uVar13,&DAT_140ec0a88);
        FUN_140023d30(local_2d58);
        FUN_1403c93e0(param_1,local_2d58);
        FUN_14001b890(local_2d58);
        FUN_14001b890(local_a38);
        FUN_14001b890(local_a18);
        FUN_14001b890(local_9f8);
        FUN_14042b060(local_9b8);
        local_3b38[0x44] = 0;
        local_3b38[0x45] = 0;
        local_3b38[0x46] = 0;
        local_3b38[0x47] = 0;
        lVar30 = -1;
        do {
          lVar30 = lVar30 + 1;
        } while (*(short *)(DAT_1407f07cc + lVar30 * 2) != 0);
        FUN_14001f2d0(local_3b38 + 0x44);
        FUN_140028b40(local_9d8,local_3b38 + 0x44,&DAT_140ec0a88);
        FUN_140023d30(local_2d38);
        FUN_1403c93e0(param_1,local_2d38);
        FUN_14001b890(local_2d38);
        FUN_14001b890(local_9d8);
        if (7 < local_3b38[0x47]) {
          FUN_14001b830(local_3b38 + 0x44,local_3b38[0x44]);
        }
        local_3b38[0x46] = 0;
        local_3b38[0x47] = 7;
        local_3b38[0x44] = local_3b38[0x44] & 0xffffffffffff0000;
        puVar25 = local_9b8;
      }
      FUN_14001b890(puVar25);
      FUN_1404e5340(lVar2 + 0x18a4);
      FUN_14042b2b0(local_838);
      local_3618 = 0;
      uStack_3610 = 0;
      local_3608 = 0;
      uStack_3600 = 0;
      lVar30 = -1;
      do {
        lVar30 = lVar30 + 1;
      } while (*(short *)(DAT_1407f0aa4 + lVar30 * 2) != 0);
      FUN_14001f2d0(&local_3618);
      uVar13 = FUN_140025010(local_858,&local_3618,L" (3 Rg)");
      FUN_140028b40(local_878,uVar13,&DAT_140ec0a88);
      FUN_140023d30(local_2c98);
      FUN_1403c93e0(param_1,local_2c98);
      FUN_14001b890(local_2c98);
      FUN_14001b890(local_878);
      FUN_14001b890(local_858);
      FUN_14001b890(&local_3618);
      FUN_14001b890(local_838);
    }
    if (*(int *)(lVar2 + 0x1d34) != 0) {
      FUN_140435310(local_7f8);
      local_35f8 = 0;
      uStack_35f0 = 0;
      local_35e8 = 0;
      uStack_35e0 = 0;
      lVar30 = -1;
      do {
        lVar30 = lVar30 + 1;
      } while (*(short *)(DAT_1407f2164 + lVar30 * 2) != 0);
      FUN_14001f2d0(&local_35f8);
      FUN_140028b40(local_818,&local_35f8,&DAT_140ec0a88);
      FUN_140023d30(local_2c78);
      FUN_14001cba0(local_3c78,local_2c78);
      FUN_14001b890(local_2c78);
      FUN_14001b890(local_818);
      FUN_14001b890(&local_35f8);
      FUN_14001b890(local_7f8);
      if (*(int *)(lVar2 + 0x1d38) != 0) {
        local_3b38[0x4c] = 0;
        local_3b38[0x4d] = 0;
        local_3b38[0x4e] = 0;
        local_3b38[0x4f] = 0;
        do {
          lVar33 = lVar33 + 1;
        } while (*(short *)(DAT_1407f1134 + lVar33 * 2) != 0);
        FUN_14001f2d0(local_3b38 + 0x4c,DAT_1407f1134,lVar33);
        uVar13 = FUN_140435310(local_778,*(undefined4 *)(lVar2 + 0x1d38));
        uVar13 = FUN_1400238b0(local_798,&DAT_14068d19c,uVar13);
        FUN_140025010(local_7b8,uVar13,&DAT_140687e30);
        FUN_140023d30(local_2c58);
        puVar18 = (undefined8 *)FUN_140025010(local_7d8,local_2c58,&DAT_14068d198);
        puVar15 = puVar18 + 2;
        if (7 < (ulonglong)puVar18[3]) {
          puVar18 = (undefined8 *)*puVar18;
        }
        FUN_1400225a0(local_3c78,puVar18,*puVar15);
        FUN_14001b890(local_7d8);
        FUN_14001b890(local_2c58);
        FUN_14001b890(local_7b8);
        FUN_14001b890(local_798);
        FUN_14001b890(local_778);
        if (7 < local_3b38[0x4f]) {
          FUN_14001b830(local_3b38 + 0x4c,local_3b38[0x4c]);
        }
        local_3b38[0x4e] = 0;
        local_3b38[0x4f] = 7;
        local_3b38[0x4c] = local_3b38[0x4c] & 0xffffffffffff0000;
      }
      goto LAB_1403bfa28;
    }
  }
  else {
    FUN_1404dcbf0(lVar2);
    uVar13 = FUN_14042e350(local_738);
    local_35d8 = 0;
    uStack_35d0 = 0;
    local_35c8 = 0;
    uStack_35c0 = 0;
    lVar29 = -1;
    do {
      lVar29 = lVar29 + 1;
    } while (*(short *)(DAT_1407f08d4 + lVar29 * 2) != 0);
    FUN_14001f2d0(&local_35d8);
    puVar15 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar15 = DAT_140ec0a88;
    }
    puVar15 = (undefined8 *)FUN_1400225a0(&local_35d8,puVar15,DAT_140ec0a98);
    local_3818 = *puVar15;
    uStack_3810 = puVar15[1];
    uVar35 = *(undefined4 *)(puVar15 + 2);
    local_3808 = puVar15[2];
    uStack_3800 = puVar15[3];
    puVar15[2] = 0;
    puVar15[3] = 7;
    *(undefined2 *)puVar15 = 0;
    FUN_140023d30(local_29b8,uVar35,&local_3818,uVar13);
    uVar13 = FUN_140025010(local_758,local_29b8,&DAT_1406b86e4);
    FUN_1403c93e0(param_1,uVar13);
    FUN_14001b890(local_758);
    FUN_14001b890(local_29b8);
    FUN_14001b890(&local_3818);
    FUN_14001b890(&local_35d8);
    FUN_14001b890(local_738);
    if (((*(int *)(param_1 + 0x28) != 1) && (*(int *)(param_1 + 0x28) != 3)) &&
       (*(char *)(lVar2 + 0x11b9) != '\0')) {
      uVar13 = FUN_1401accf0(lVar2 + 0x1480,local_6b8,1);
      uVar16 = FUN_14001f3c0(local_6d8,DAT_1407f09b4);
      uVar16 = FUN_140028b40(local_6f8,uVar16,&DAT_140ec0a88);
      uVar13 = FUN_140023890(local_718,uVar16,uVar13);
      FUN_1403c93e0(param_1,uVar13);
      FUN_14001b890(local_718);
      FUN_14001b890(local_6f8);
      FUN_14001b890(local_6d8);
      FUN_14001b890(local_6b8);
    }
    if (((*(float *)(lVar2 + 0x1828) <= 0.0) ||
        ((double)*(float *)(lVar2 + 0x1818) < *(double *)(lVar30 + 0x300) ||
         (double)*(float *)(lVar2 + 0x1818) == *(double *)(lVar30 + 0x300))) ||
       ((local_110 <= 0.0 || (local_104 <= 0.0)))) {
      bVar8 = false;
    }
    else {
      bVar8 = true;
    }
    pcVar19 = &DAT_140ec09a8;
    if (DAT_140ec09a0 != (char *)0x0) {
      pcVar19 = DAT_140ec09a0;
    }
    if (*pcVar19 == '\0') {
      if ((!bVar8) || (*(double *)(lVar30 + 0x300) < 0.0)) {
        bVar8 = false;
      }
      else {
        bVar8 = true;
      }
    }
    if (0.0 < *(float *)(lVar2 + 0x1828)) {
      if ((*(int *)(param_1 + 0x28) != 1) && (*(int *)(param_1 + 0x28) != 3)) {
        uVar13 = FUN_1401accf0(lVar2 + 0x1480,local_638,0);
        uVar16 = FUN_14001f3c0(local_658,DAT_1407f09bc);
        uVar16 = FUN_140028b40(local_678,uVar16,&DAT_140ec0a88);
        uVar13 = FUN_140023890(local_698,uVar16,uVar13);
        FUN_1403c93e0(param_1,uVar13);
        FUN_14001b890(local_698);
        FUN_14001b890(local_678);
        FUN_14001b890(local_658);
        FUN_14001b890(local_638);
      }
      FUN_140426f80(local_2bf8);
      local_35b8 = 0;
      uStack_35b0 = 0;
      local_35a8 = 0;
      uStack_35a0 = 0;
      lVar29 = -1;
      do {
        lVar29 = lVar29 + 1;
      } while (*(short *)(DAT_1407f0914 + lVar29 * 2) != 0);
      FUN_14001f2d0(&local_35b8);
      FUN_140028b40(local_618,&local_35b8,&DAT_140ec0a88);
      FUN_140023d30(local_2c18);
      FUN_14001cba0(local_3c78,local_2c18);
      FUN_14001b890(local_2c18);
      FUN_14001b890(local_618);
      FUN_14001b890(&local_35b8);
      FUN_14001b890(local_2bf8);
      if ((*(int *)(param_1 + 0x28) == 0) && (bVar8)) {
        uVar13 = FUN_14042b450(local_5b8,local_110);
        uVar13 = FUN_1400238b0(local_5d8,&DAT_14068d19c,uVar13);
        uVar13 = FUN_140025010(local_5f8,uVar13,&DAT_14068d198);
        FUN_140024e90(local_3c78,uVar13);
        FUN_14001b890(local_5f8);
        FUN_14001b890(local_5d8);
        FUN_14001b890(local_5b8);
      }
      FUN_1403c93e0(param_1,local_3c78);
    }
    if ((bVar9) && (*(int *)(lVar2 + 0x3c) != 0)) {
      puVar24 = &DAT_140ec0528;
      if (DAT_140ec0520 != (undefined4 *)0x0) {
        puVar24 = DAT_140ec0520;
      }
      FUN_14042a2f0(local_558,local_120,*puVar24);
      uVar13 = FUN_14001f3c0(local_578,DAT_1407f089c);
      FUN_140028b40(local_598,uVar13,&DAT_140ec0a88);
      FUN_140023d30(local_2bd8);
      FUN_14001cba0(local_3c78,local_2bd8);
      FUN_14001b890(local_2bd8);
      FUN_14001b890(local_598);
      FUN_14001b890(local_578);
      FUN_14001b890(local_558);
      if (((*(int *)(param_1 + 0x28) != 1) && (*(int *)(param_1 + 0x28) != 2)) && (bVar8)) {
        puVar24 = (undefined4 *)FUN_14001efb0(&DAT_140ec0500);
        uVar13 = FUN_14042a2f0(local_518,local_11c,*puVar24);
        uVar13 = FUN_1400238b0(local_538,&DAT_14068d19c,uVar13);
        FUN_140024e90(local_3c78,uVar13);
        FUN_14001b890(local_538);
        FUN_14001b890(local_518);
        if (DAT_140807ed4 != '\0') {
          uVar13 = FUN_140433540(local_4d8,
                                 SUB84(*(double *)(lVar30 + 0x300) * 3.240779289444365e-14,0));
          uVar13 = FUN_1400238b0(local_4f8,&DAT_1406956d8,uVar13);
          FUN_140024e90(local_3c78,uVar13);
          FUN_14001b890(local_4f8);
          FUN_14001b890(local_4d8);
        }
        FUN_140022580(local_3c78,&DAT_14068d198);
      }
      FUN_1403c93e0(param_1,local_3c78);
    }
    puVar24 = &DAT_140ec0528;
    if (DAT_140ec0520 != (undefined4 *)0x0) {
      puVar24 = DAT_140ec0520;
    }
    FUN_14042a2f0(local_4b8,*(undefined4 *)(lVar2 + 0x188c),*puVar24);
    local_3598 = 0;
    uStack_3590 = 0;
    local_3588 = 0;
    uStack_3580 = 0;
    lVar29 = -1;
    do {
      lVar29 = lVar29 + 1;
    } while (*(short *)(DAT_1407f0894 + lVar29 * 2) != 0);
    FUN_14001f2d0(&local_3598);
    puVar15 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar15 = DAT_140ec0a88;
    }
    puVar14 = (ulonglong *)FUN_1400225a0(&local_3598,puVar15,DAT_140ec0a98);
    local_3bf8 = *puVar14;
    uStack_3bf0 = puVar14[1];
    uVar10 = puVar14[2];
    local_3be8 = puVar14[2];
    uStack_3be0 = puVar14[3];
    puVar14[2] = 0;
    puVar14[3] = 7;
    *(undefined2 *)puVar14 = 0;
    FUN_140023d30(local_2bb8,(int)uVar10,&local_3bf8);
    FUN_1403c93e0(param_1,local_2bb8);
    FUN_14001b890(local_2bb8);
    if (7 < uStack_3be0) {
      FUN_14001b830(&local_3bf8,local_3bf8);
    }
    local_3be8 = 0;
    uStack_3be0 = 7;
    local_3bf8 = local_3bf8 & 0xffffffffffff0000;
    FUN_14001b890(&local_3598);
    FUN_14001b890(local_4b8);
    if ((*(int *)(lVar2 + 0x1d08) == -1) ||
       (lVar29 = *(longlong *)(local_3cf8 + 0xe0),
       2 < *(int *)((longlong)*(int *)(lVar2 + 0x1d08) * 0x37a0 + 0x20 + lVar29))) {
LAB_1403bf85a:
      if (*(int *)(lVar2 + 0x1d34) == 0) goto LAB_1403bfa34;
      FUN_140435310(local_338);
      local_3b38[0x50] = 0;
      local_3b38[0x51] = 0;
      local_3b38[0x52] = 0;
      local_3b38[0x53] = 0;
      do {
        lVar33 = lVar33 + 1;
      } while (*(short *)(DAT_1407f215c + lVar33 * 2) != 0);
      FUN_14001f2d0(local_3b38 + 0x50,DAT_1407f215c,lVar33);
      FUN_140028b40(local_358,local_3b38 + 0x50,&DAT_140ec0a88);
      FUN_140023d30(local_2b98);
      FUN_14001cba0(local_3c78,local_2b98);
      FUN_14001b890(local_2b98);
      FUN_14001b890(local_358);
      if (7 < local_3b38[0x53]) {
        FUN_14001b830(local_3b38 + 0x50,local_3b38[0x50]);
      }
      local_3b38[0x52] = 0;
      local_3b38[0x53] = 7;
      local_3b38[0x50] = local_3b38[0x50] & 0xffffffffffff0000;
      FUN_14001b890(local_338);
      if (*(int *)(lVar2 + 0x1d38) < 1) goto LAB_1403bfa28;
      uVar13 = FUN_14001f3c0(local_278,DAT_1407f1134);
      uVar16 = FUN_140435310(local_298,*(undefined4 *)(lVar2 + 0x1d38));
      uVar16 = FUN_1400238b0(local_2b8,&DAT_14068d19c,uVar16);
      uVar16 = FUN_140025010(local_2d8,uVar16,&DAT_140687e30);
      uVar13 = FUN_140023890(local_2f8,uVar16,uVar13);
      uVar13 = FUN_140025010(local_318,uVar13);
      FUN_140024e90(local_3c78,uVar13);
      FUN_14001b890(local_318);
      FUN_14001b890(local_2f8);
      FUN_14001b890(local_2d8);
      FUN_14001b890(local_2b8);
      FUN_14001b890(local_298);
      puVar25 = local_278;
    }
    else {
      iVar28 = *(int *)(lVar30 + 0x3c);
      iVar12 = FUN_1405140a0(local_3cf8,iVar28);
      if (((iVar12 == -1) ||
          ((lVar29 = (longlong)iVar12 * 0x37a0 + lVar29, lVar29 == 0 ||
           (*(int *)(lVar29 + 0x1d10) != iVar28)))) || (*(int *)(lVar29 + 0x1d34) < 1))
      goto LAB_1403bf85a;
      iVar28 = *(int *)(lVar29 + 0x1d38) + -1;
      if (*(short *)(lVar2 + 0x11be) == 0) {
        iVar28 = *(int *)(lVar29 + 0x1d38);
      }
      FUN_140435310(local_438,*(int *)(lVar29 + 0x1d34) + -1);
      uVar13 = FUN_14001f3c0(local_458,DAT_1407f215c);
      uVar13 = FUN_140028b40(local_478,uVar13,&DAT_140ec0a88);
      uVar13 = FUN_140023890(local_498,uVar13);
      FUN_14001cba0(local_3c78,uVar13);
      FUN_14001b890(local_498);
      FUN_14001b890(local_478);
      FUN_14001b890(local_458);
      FUN_14001b890(local_438);
      if (iVar28 < 1) goto LAB_1403bfa28;
      uVar13 = FUN_14001f3c0(local_378,DAT_1407f1134);
      uVar16 = FUN_140435310(local_398,iVar28);
      uVar16 = FUN_1400238b0(local_3b8,&DAT_14068d19c,uVar16);
      uVar16 = FUN_140025010(local_3d8,uVar16,&DAT_140687e30);
      uVar13 = FUN_140023890(local_3f8,uVar16,uVar13);
      uVar13 = FUN_140025010(local_418,uVar13);
      FUN_140024e90(local_3c78,uVar13);
      FUN_14001b890(local_418);
      FUN_14001b890(local_3f8);
      FUN_14001b890(local_3d8);
      FUN_14001b890(local_3b8);
      FUN_14001b890(local_398);
      puVar25 = local_378;
    }
    FUN_14001b890(puVar25);
LAB_1403bfa28:
    FUN_1403c93e0(param_1,local_3c78);
  }
LAB_1403bfa34:
  if (*(int *)(param_1 + 0x28) == 3) {
    fVar39 = (float)FUN_1405e9de0(*(float *)(lVar2 + 0x1110) / (float)dVar4);
    puVar15 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar15 = DAT_140ec0a88;
    }
    FUN_1403c91c0(param_1,L"RadiusPix%s%g",puVar15,(double)(fVar39 * DAT_1419d5ab8));
    local_3ce8 = CONCAT44(DAT_1419d4a64._4_4_,(undefined4)DAT_1419d4a64);
    uStack_3ce0._0_4_ = (undefined4)DAT_1419d4a6c;
    uStack_3ce0._4_4_ = DAT_1419d4a6c._4_4_;
    FUN_14042d940(local_198,&local_3ce8);
    local_3ce8 = CONCAT44(DAT_1419d4a54._4_4_,(undefined4)DAT_1419d4a54);
    uStack_3ce0._0_4_ = (undefined4)DAT_1419d4a5c;
    uStack_3ce0._4_4_ = DAT_1419d4a5c._4_4_;
    FUN_14042d940(local_1b8,&local_3ce8);
    local_3ce8 = CONCAT44(DAT_1419d4a44._4_4_,(undefined4)DAT_1419d4a44);
    uStack_3ce0._0_4_ = (undefined4)DAT_1419d4a4c;
    uStack_3ce0._4_4_ = DAT_1419d4a4c._4_4_;
    FUN_14042d940(local_1d8,&local_3ce8);
    if (0x7ffffffffffffffeU - DAT_140ec0a98 < 6) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    FUN_140025080(local_2b18);
    FUN_140025010(local_1f8,local_2b18,&DAT_1406b8700);
    FUN_140023d30(local_2b38);
    FUN_140025010(local_218,local_2b38,&DAT_140685a60);
    FUN_140023d30(local_2b58);
    FUN_140025010(local_238,local_2b58,&DAT_140685a60);
    FUN_140023d30(local_2b78);
    uVar13 = FUN_140025010(local_258,local_2b78,&DAT_14068d198);
    FUN_1403c93e0(param_1,uVar13);
    FUN_14001b890(local_258);
    FUN_14001b890(local_2b78);
    FUN_14001b890(local_238);
    FUN_14001b890(local_2b58);
    FUN_14001b890(local_218);
    FUN_14001b890(local_2b38);
    FUN_14001b890(local_1f8);
    FUN_14001b890(local_2b18);
    FUN_14001b890(local_1d8);
    FUN_14001b890(local_1b8);
    FUN_14001b890(local_198);
    lVar30 = local_3d00;
    if (*(longlong *)(local_3d00 + 0x78) == 0) {
      puVar15 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar15 = DAT_140ec0a88;
      }
      FUN_1403c91c0(param_1,L"Catalog file%s[PROCEDURAL]",puVar15);
    }
    else {
      plVar32 = (longlong *)(local_3d00 + 0x68);
      if (0xf < *(ulonglong *)(local_3d00 + 0x80)) {
        plVar32 = (longlong *)*plVar32;
      }
      puVar15 = &DAT_140ec0a88;
      if (7 < DAT_140ec0aa0) {
        puVar15 = DAT_140ec0a88;
      }
      FUN_1403c91c0(param_1,L"Catalog file%s\"%S\", line %i",puVar15,plVar32);
    }
    FUN_1403c91c0(param_1,L"%s/%s%s%d/%d",DAT_1407f0614,DAT_1407f061c);
    puVar15 = &DAT_140ec0a88;
    if (7 < DAT_140ec0aa0) {
      puVar15 = DAT_140ec0a88;
    }
    FUN_1403c91c0(param_1,L"MaxLevel%s%d   Layers: %d/%d/%d",puVar15,*(undefined1 *)(lVar2 + 0x119d)
                 );
    if (bVar7) {
      lVar33 = *(longlong *)(lVar30 + 0x1f0);
      if (lVar33 == 0) {
        local_3bd8[0] = 0;
        local_3bd8[1] = 0;
        local_3bd8[2] = 0;
        local_3bd8[3] = 0;
        FUN_14001f2d0(local_3bd8,L"ERROR",5);
      }
      else {
        FUN_1402d2550(lVar33,local_3bd8);
      }
      if (0x7ffffffffffffffeU - DAT_140ec0a98 < 0x12) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      FUN_140025080(local_2ad8);
      FUN_140023d30(local_2af8);
      FUN_1403c93e0(param_1,local_2af8);
      FUN_14001b890(local_2af8);
      FUN_14001b890(local_2ad8);
      if (7 < local_3bd8[3]) {
        FUN_14001b830(local_3bd8,local_3bd8[0]);
      }
      local_3bd8[2] = 0;
      local_3bd8[3] = 7;
      local_3bd8[0] = local_3bd8[0] & 0xffffffffffff0000;
      lVar30 = *(longlong *)(lVar30 + 0x1f8);
      if (lVar30 == 0) {
        local_37f8 = 0;
        uStack_37f0 = 0;
        local_37e8 = 0;
        uStack_37e0 = 0;
        FUN_14001f2d0(&local_37f8,L"ERROR",5);
      }
      else {
        FUN_1402d2550(lVar30,&local_37f8);
      }
      if (0x7ffffffffffffffeU - DAT_140ec0a98 < 0x12) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      FUN_140025080(local_2a98);
      FUN_140023d30(local_2ab8);
      FUN_1403c93e0(param_1,local_2ab8);
      FUN_14001b890(local_2ab8);
      FUN_14001b890(local_2a98);
      FUN_14001b890(&local_37f8);
    }
    else {
      if (*(longlong *)(lVar2 + 0x330) == 0) {
        local_3bd8[4] = 0;
        local_3bd8[5] = 0;
        local_3bd8[6] = 0;
        local_3bd8[7] = 0;
        FUN_14001f2d0(local_3bd8 + 4,L"ERROR",5);
      }
      else {
        FUN_1402d2550(*(longlong *)(lVar2 + 0x330),local_3bd8 + 4);
      }
      if (0x7ffffffffffffffeU - DAT_140ec0a98 < 0xe) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      FUN_140025080(local_2a58);
      FUN_140023d30(local_2a78);
      FUN_1403c93e0(param_1,local_2a78);
      FUN_14001b890(local_2a78);
      FUN_14001b890(local_2a58);
      if (7 < local_3bd8[7]) {
        FUN_14001b830(local_3bd8 + 4,local_3bd8[4]);
      }
      local_3bd8[6] = 0;
      local_3bd8[7] = 7;
      local_3bd8[4] = local_3bd8[4] & 0xffffffffffff0000;
      if (*(longlong *)(lVar2 + 0x11a0) != 0) {
        lVar30 = *(longlong *)(*(longlong *)(lVar2 + 0x11a0) + 0x150);
        if (lVar30 == 0) {
          local_3bd8[8] = 0;
          local_3bd8[9] = 0;
          local_3bd8[10] = 0;
          local_3bd8[0xb] = 0;
          FUN_14001f2d0(local_3bd8 + 8,L"ERROR",5);
        }
        else {
          FUN_1402d2550(lVar30,local_3bd8 + 8);
        }
        if (0x7ffffffffffffffeU - DAT_140ec0a98 < 0xd) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        FUN_140025080(local_2a18);
        FUN_140023d30(local_2a38);
        FUN_1403c93e0(param_1,local_2a38);
        FUN_14001b890(local_2a38);
        FUN_14001b890(local_2a18);
        if (7 < local_3bd8[0xb]) {
          FUN_14001b830(local_3bd8 + 8,local_3bd8[8]);
        }
        local_3bd8[10] = 0;
        local_3bd8[0xb] = 7;
        local_3bd8[8] = local_3bd8[8] & 0xffffffffffff0000;
      }
      if (*(longlong *)(lVar2 + 0x11a8) != 0) {
        lVar30 = *(longlong *)(*(longlong *)(lVar2 + 0x11a8) + 0x150);
        if (lVar30 == 0) {
          local_3bd8[0xc] = 0;
          local_3bd8[0xd] = 0;
          local_3bd8[0xe] = 0;
          local_3bd8[0xf] = 0;
          FUN_14001f2d0(local_3bd8 + 0xc,L"ERROR",5);
        }
        else {
          FUN_1402d2550(lVar30,local_3bd8 + 0xc);
        }
        if (0x7ffffffffffffffeU - DAT_140ec0a98 < 0xc) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        FUN_140025080(local_29d8);
        FUN_140023d30(local_29f8);
        FUN_1403c93e0(param_1,local_29f8);
        FUN_14001b890(local_29f8);
        FUN_14001b890(local_29d8);
        if (7 < local_3bd8[0xf]) {
          FUN_14001b830(local_3bd8 + 0xc,local_3bd8[0xc]);
        }
        local_3bd8[0xe] = 0;
        local_3bd8[0xf] = 7;
        local_3bd8[0xc] = local_3bd8[0xc] & 0xffffffffffff0000;
      }
    }
  }
  if (*(int *)(param_1 + 0x28) == 4) {
    pwVar26 = L"default";
    if ((*(uint *)(lVar2 + 0x11c0) >> 10 & 1) != 0) {
      pwVar26 = L"computed";
    }
    FUN_1403c91c0(param_1,L"Color [%s]\t(%f, %f, %f)",pwVar26,(double)*(float *)(lVar2 + 0x11e0));
    FUN_1403c91c0(param_1,L"AlbedoGeom/Bright\t%f / %f");
  }
LAB_1403c03ac:
  if (7 < (ulonglong)local_3c78[3]) {
    if ((0xfff < local_3c78[3] * 2 + 2U) &&
       (0x1f < (local_3c78[0] - *(longlong *)(local_3c78[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



