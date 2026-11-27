/* SpaceEngine decompilation, addresses 0x140080000-0x14008ffff */

/* 140080260  FUN_140080260  size=782 */

/* [analysis] engine; 782 bytes, 237 instrs, 40 branches; callers: 41, callees: 0 */

void FUN_140080260(longlong *param_1,byte *param_2,uint param_3)

{
  int *piVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  char cVar6;
  int iVar7;
  uint uVar8;
  byte bVar9;
  int iVar10;
  
  lVar4 = param_1[0x44];
  bVar9 = *param_2;
  iVar3 = *(int *)(&DAT_14067d170 + (ulonglong)(bVar9 & 0x7f) * 4);
  iVar10 = iVar3 >> 0x10;
  iVar7 = *(int *)(lVar4 + 0x1c) - iVar10;
  *(int *)(lVar4 + 0x1c) = iVar7;
  if (param_3 == bVar9 >> 7) {
    if (0x7fff < iVar7) {
      return;
    }
    if (iVar7 < iVar10) {
      *(int *)(lVar4 + 0x18) = *(int *)(lVar4 + 0x18) + iVar7;
      *(int *)(lVar4 + 0x1c) = iVar10;
    }
    bVar9 = bVar9 & 0x80 ^ (byte)((uint)iVar3 >> 8);
  }
  else {
    if (iVar10 <= iVar7) {
      *(int *)(lVar4 + 0x18) = *(int *)(lVar4 + 0x18) + iVar7;
      *(int *)(lVar4 + 0x1c) = iVar10;
    }
    bVar9 = bVar9 & 0x80 ^ (byte)iVar3;
  }
  *param_2 = bVar9;
  do {
    *(int *)(lVar4 + 0x1c) = *(int *)(lVar4 + 0x1c) << 1;
    piVar1 = (int *)(lVar4 + 0x28);
    *piVar1 = *piVar1 + -1;
    iVar3 = *(int *)(lVar4 + 0x18) * 2;
    *(int *)(lVar4 + 0x18) = iVar3;
    if (*piVar1 == 0) {
      uVar8 = iVar3 >> 0x13;
      if ((int)uVar8 < 0x100) {
        if (uVar8 != 0xff) {
          if (*(int *)(lVar4 + 0x2c) == 0) {
            *(int *)(lVar4 + 0x24) = *(int *)(lVar4 + 0x24) + 1;
          }
          else if (-1 < *(int *)(lVar4 + 0x2c)) {
            iVar3 = *(int *)(lVar4 + 0x24);
            while (iVar3 != 0) {
              plVar5 = (longlong *)param_1[5];
              *(undefined1 *)*plVar5 = 0;
              *plVar5 = *plVar5 + 1;
              plVar2 = plVar5 + 1;
              *plVar2 = *plVar2 + -1;
              if ((*plVar2 == 0) && (cVar6 = (*(code *)plVar5[3])(param_1), cVar6 == '\0')) {
                *(undefined4 *)(*param_1 + 0x28) = 0x19;
                (**(code **)*param_1)(param_1);
              }
              piVar1 = (int *)(lVar4 + 0x24);
              *piVar1 = *piVar1 + -1;
              iVar3 = *piVar1;
            }
            plVar5 = (longlong *)param_1[5];
            *(undefined1 *)*plVar5 = *(undefined1 *)(lVar4 + 0x2c);
            *plVar5 = *plVar5 + 1;
            plVar2 = plVar5 + 1;
            *plVar2 = *plVar2 + -1;
            if ((*plVar2 == 0) && (cVar6 = (*(code *)plVar5[3])(param_1), cVar6 == '\0')) {
              *(undefined4 *)(*param_1 + 0x28) = 0x19;
              (**(code **)*param_1)(param_1);
            }
          }
          if (*(int *)(lVar4 + 0x20) != 0) {
            iVar3 = *(int *)(lVar4 + 0x24);
            while (iVar3 != 0) {
              plVar5 = (longlong *)param_1[5];
              *(undefined1 *)*plVar5 = 0;
              *plVar5 = *plVar5 + 1;
              plVar2 = plVar5 + 1;
              *plVar2 = *plVar2 + -1;
              if ((*plVar2 == 0) && (cVar6 = (*(code *)plVar5[3])(param_1), cVar6 == '\0')) {
                *(undefined4 *)(*param_1 + 0x28) = 0x19;
                (**(code **)*param_1)(param_1);
              }
              piVar1 = (int *)(lVar4 + 0x24);
              *piVar1 = *piVar1 + -1;
              iVar3 = *piVar1;
            }
            do {
              plVar5 = (longlong *)param_1[5];
              *(undefined1 *)*plVar5 = 0xff;
              *plVar5 = *plVar5 + 1;
              plVar2 = plVar5 + 1;
              *plVar2 = *plVar2 + -1;
              if ((*plVar2 == 0) && (cVar6 = (*(code *)plVar5[3])(param_1), cVar6 == '\0')) {
                *(undefined4 *)(*param_1 + 0x28) = 0x19;
                (**(code **)*param_1)(param_1);
              }
              plVar5 = (longlong *)param_1[5];
              *(undefined1 *)*plVar5 = 0;
              *plVar5 = *plVar5 + 1;
              plVar2 = plVar5 + 1;
              *plVar2 = *plVar2 + -1;
              if ((*plVar2 == 0) && (cVar6 = (*(code *)plVar5[3])(param_1), cVar6 == '\0')) {
                *(undefined4 *)(*param_1 + 0x28) = 0x19;
                (**(code **)*param_1)(param_1);
              }
              piVar1 = (int *)(lVar4 + 0x20);
              *piVar1 = *piVar1 + -1;
            } while (*piVar1 != 0);
          }
          goto LAB_140080542;
        }
        *(int *)(lVar4 + 0x20) = *(int *)(lVar4 + 0x20) + 1;
      }
      else {
        if (-1 < *(int *)(lVar4 + 0x2c)) {
          iVar3 = *(int *)(lVar4 + 0x24);
          while (iVar3 != 0) {
            plVar5 = (longlong *)param_1[5];
            *(undefined1 *)*plVar5 = 0;
            *plVar5 = *plVar5 + 1;
            plVar2 = plVar5 + 1;
            *plVar2 = *plVar2 + -1;
            if ((*plVar2 == 0) && (cVar6 = (*(code *)plVar5[3])(param_1), cVar6 == '\0')) {
              *(undefined4 *)(*param_1 + 0x28) = 0x19;
              (**(code **)*param_1)(param_1);
            }
            piVar1 = (int *)(lVar4 + 0x24);
            *piVar1 = *piVar1 + -1;
            iVar3 = *piVar1;
          }
          plVar5 = (longlong *)param_1[5];
          *(char *)*plVar5 = *(char *)(lVar4 + 0x2c) + '\x01';
          *plVar5 = *plVar5 + 1;
          plVar2 = plVar5 + 1;
          *plVar2 = *plVar2 + -1;
          if ((*plVar2 == 0) && (cVar6 = (*(code *)plVar5[3])(param_1), cVar6 == '\0')) {
            *(undefined4 *)(*param_1 + 0x28) = 0x19;
            (**(code **)*param_1)(param_1);
          }
          if (*(int *)(lVar4 + 0x2c) == 0xfe) {
            plVar5 = (longlong *)param_1[5];
            *(undefined1 *)*plVar5 = 0;
            *plVar5 = *plVar5 + 1;
            plVar2 = plVar5 + 1;
            *plVar2 = *plVar2 + -1;
            if ((*plVar2 == 0) && (cVar6 = (*(code *)plVar5[3])(param_1), cVar6 == '\0')) {
              *(undefined4 *)(*param_1 + 0x28) = 0x19;
              (**(code **)*param_1)(param_1);
            }
          }
        }
        *(int *)(lVar4 + 0x24) = *(int *)(lVar4 + 0x24) + *(int *)(lVar4 + 0x20);
        *(undefined4 *)(lVar4 + 0x20) = 0;
LAB_140080542:
        *(uint *)(lVar4 + 0x2c) = uVar8 & 0xff;
      }
      *(uint *)(lVar4 + 0x18) = *(uint *)(lVar4 + 0x18) & 0x7ffff;
      *(int *)(lVar4 + 0x28) = *(int *)(lVar4 + 0x28) + 8;
    }
    if (0x7fff < *(int *)(lVar4 + 0x1c)) {
      return;
    }
  } while( true );
}



/* 140080570  FUN_140080570  size=353 */

/* [analysis] engine; 353 bytes, 92 instrs, 9 branches; callers: 5, callees: 2 */

void FUN_140080570(longlong *param_1,char param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  undefined8 *puVar4;
  char cVar5;
  int iVar6;
  undefined4 *puVar7;
  longlong *plVar8;
  
  lVar1 = param_1[0x44];
  FUN_14007fef0();
  plVar2 = (longlong *)param_1[5];
  *(undefined1 *)*plVar2 = 0xff;
  *plVar2 = *plVar2 + 1;
  plVar8 = plVar2 + 1;
  *plVar8 = *plVar8 + -1;
  if ((*plVar8 == 0) && (cVar5 = (*(code *)plVar2[3])(param_1), cVar5 == '\0')) {
    *(undefined4 *)(*param_1 + 0x28) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  plVar2 = (longlong *)param_1[5];
  *(char *)*plVar2 = param_2 + -0x30;
  *plVar2 = *plVar2 + 1;
  plVar8 = plVar2 + 1;
  *plVar8 = *plVar8 + -1;
  if ((*plVar8 == 0) && (cVar5 = (*(code *)plVar2[3])(param_1), cVar5 == '\0')) {
    *(undefined4 *)(*param_1 + 0x28) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  iVar6 = 0;
  if (0 < *(int *)((longlong)param_1 + 0x164)) {
    puVar7 = (undefined4 *)(lVar1 + 0x40);
    plVar8 = param_1 + 0x2d;
    do {
      lVar3 = *plVar8;
      if ((*(int *)((longlong)param_1 + 0x1bc) == 0) && (*(int *)((longlong)param_1 + 0x1c4) == 0))
      {
        puVar4 = *(undefined8 **)(lVar1 + 0x58 + (longlong)*(int *)(lVar3 + 0x14) * 8);
        *puVar4 = 0;
        puVar4[1] = 0;
        puVar4[2] = 0;
        puVar4[3] = 0;
        puVar4[4] = 0;
        puVar4[5] = 0;
        puVar4[6] = 0;
        puVar4[7] = 0;
        puVar7[-4] = 0;
        *puVar7 = 0;
      }
      if ((int)param_1[0x38] != 0) {
        FUN_1405f43a0(*(undefined8 *)(lVar1 + 0xd8 + (longlong)*(int *)(lVar3 + 0x18) * 8),0,0x100);
      }
      iVar6 = iVar6 + 1;
      plVar8 = plVar8 + 1;
      puVar7 = puVar7 + 1;
    } while (iVar6 < *(int *)((longlong)param_1 + 0x164));
  }
  *(undefined4 *)(lVar1 + 0x18) = 0;
  *(undefined8 *)(lVar1 + 0x1c) = 0x10000;
  *(undefined4 *)(lVar1 + 0x24) = 0;
  *(undefined4 *)(lVar1 + 0x28) = 0xb;
  *(undefined4 *)(lVar1 + 0x2c) = 0xffffffff;
  return;
}



/* 1400806e0  FUN_1400806e0  size=565 */

/* [analysis] engine; 565 bytes, 148 instrs, 16 branches; callers: 0, callees: 2 */

undefined8 FUN_1400806e0(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  bool bVar3;
  uint uVar4;
  longlong lVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  undefined4 uVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  uint uVar13;
  int *local_res20;
  
  lVar2 = *(longlong *)(param_1 + 0x220);
  if (*(int *)(param_1 + 0x130) != 0) {
    iVar11 = *(int *)(lVar2 + 0x50);
    if (iVar11 == 0) {
      FUN_140080570(param_1,*(undefined4 *)(lVar2 + 0x54));
      iVar11 = *(int *)(param_1 + 0x130);
      *(uint *)(lVar2 + 0x54) = *(int *)(lVar2 + 0x54) + 1U & 7;
    }
    *(int *)(lVar2 + 0x50) = iVar11 + -1;
  }
  iVar11 = 0;
  if (0 < *(int *)(param_1 + 400)) {
    local_res20 = (int *)(param_1 + 0x194);
    do {
      lVar10 = (longlong)*local_res20;
      lVar1 = lVar2 + lVar10 * 4;
      iVar6 = (int)*(short *)*param_2 >> (*(byte *)(param_1 + 0x1c8) & 0x1f);
      lVar5 = (longlong)*(int *)(*(longlong *)(param_1 + 0x168 + lVar10 * 8) + 0x14);
      lVar8 = (longlong)*(int *)(lVar1 + 0x40) + *(longlong *)(lVar2 + 0x58 + lVar5 * 8);
      lVar10 = lVar2 + lVar10 * 4;
      iVar12 = iVar6 - *(int *)(lVar10 + 0x30);
      if (iVar12 == 0) {
        FUN_140080260(param_1,lVar8,0);
        *(undefined4 *)(lVar1 + 0x40) = 0;
      }
      else {
        *(int *)(lVar10 + 0x30) = iVar6;
        FUN_140080260(param_1,lVar8,1);
        bVar3 = iVar12 < 1;
        if (bVar3) {
          iVar12 = -iVar12;
          lVar10 = 3;
          uVar9 = 8;
        }
        else {
          lVar10 = 2;
          uVar9 = 4;
        }
        FUN_140080260(param_1,lVar8 + 1,bVar3);
        lVar10 = lVar10 + lVar8;
        *(undefined4 *)(lVar1 + 0x40) = uVar9;
        uVar7 = 0;
        uVar13 = iVar12 - 1;
        if (uVar13 != 0) {
          FUN_140080260(param_1,lVar10,1);
          uVar7 = 1;
          lVar10 = *(longlong *)(lVar2 + 0x58 + lVar5 * 8) + 0x14;
          uVar4 = uVar13;
          while (uVar4 = (int)uVar4 >> 1, uVar4 != 0) {
            FUN_140080260(param_1,lVar10,1);
            uVar7 = uVar7 * 2;
            lVar10 = lVar10 + 1;
          }
        }
        FUN_140080260(param_1,lVar10,0);
        if ((int)uVar7 < (1 << (*(byte *)(lVar5 + 0xe0 + param_1) & 0x1f)) >> 1) {
          *(undefined4 *)(lVar1 + 0x40) = 0;
        }
        else if ((1 << (*(byte *)(lVar5 + 0xf0 + param_1) & 0x1f)) >> 1 < (int)uVar7) {
          *(int *)(lVar1 + 0x40) = *(int *)(lVar1 + 0x40) + 8;
        }
        while (uVar7 = (int)uVar7 >> 1, uVar7 != 0) {
          FUN_140080260(param_1,lVar10 + 0xe,(uVar7 & uVar13) != 0);
        }
      }
      iVar11 = iVar11 + 1;
      local_res20 = local_res20 + 1;
      param_2 = param_2 + 1;
    } while (iVar11 < *(int *)(param_1 + 400));
  }
  return 1;
}



/* 140080920  FUN_140080920  size=735 */

/* [analysis] engine; 735 bytes, 181 instrs, 19 branches; callers: 0, callees: 2 */

undefined8 FUN_140080920(longlong param_1,longlong *param_2)

{
  longlong *plVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  uint uVar12;
  longlong lVar13;
  uint uVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  longlong lVar17;
  
  lVar3 = *(longlong *)(param_1 + 0x220);
  if (*(int *)(param_1 + 0x130) != 0) {
    iVar7 = *(int *)(lVar3 + 0x50);
    if (iVar7 == 0) {
      FUN_140080570(param_1,*(undefined4 *)(lVar3 + 0x54));
      iVar7 = *(int *)(param_1 + 0x130);
      *(uint *)(lVar3 + 0x54) = *(int *)(lVar3 + 0x54) + 1U & 7;
    }
    *(int *)(lVar3 + 0x50) = iVar7 + -1;
  }
  lVar4 = *param_2;
  uVar15 = (ulonglong)*(int *)(param_1 + 0x1c0);
  lVar5 = *(longlong *)(param_1 + 0x1d0);
  iVar7 = *(int *)(*(longlong *)(param_1 + 0x168) + 0x18);
  uVar16 = uVar15;
  do {
    uVar14 = (uint)uVar16;
    iVar8 = (int)*(short *)(lVar4 + (longlong)*(int *)(lVar5 + uVar15 * 4) * 2);
    if (iVar8 < 0) {
      iVar8 = -iVar8;
    }
    if (iVar8 >> ((byte)*(undefined4 *)(param_1 + 0x1c8) & 0x1f) != 0) break;
    uVar14 = uVar14 - 1;
    uVar16 = (ulonglong)uVar14;
    uVar15 = uVar15 - 1;
  } while (uVar15 != 0);
  iVar8 = *(int *)(param_1 + 0x1bc) + -1;
  lVar17 = (longlong)iVar8;
  if ((int)uVar14 <= lVar17) {
LAB_140080bb7:
    if (iVar8 < *(int *)(param_1 + 0x1c0)) {
      FUN_140080260(param_1,(longlong)(iVar8 * 3) +
                            *(longlong *)(lVar3 + 0xd8 + (longlong)iVar7 * 8),1);
    }
    return 1;
  }
  plVar1 = (longlong *)(lVar3 + 0xd8 + (longlong)iVar7 * 8);
LAB_140080a30:
  lVar13 = (longlong)(iVar8 * 3) + *plVar1;
  FUN_140080260(param_1,lVar13,0);
  do {
    lVar2 = lVar17 * 4;
    lVar17 = lVar17 + 1;
    iVar8 = iVar8 + 1;
    iVar9 = (int)*(short *)(lVar4 + (longlong)*(int *)(lVar5 + 4 + lVar2) * 2);
    bVar6 = (byte)*(undefined4 *)(param_1 + 0x1c8);
    if (iVar9 < 0) {
      iVar9 = -iVar9 >> (bVar6 & 0x1f);
      if (iVar9 != 0) {
        uVar11 = 1;
        goto LAB_140080a9d;
      }
    }
    else {
      iVar9 = iVar9 >> (bVar6 & 0x1f);
      if (iVar9 != 0) break;
    }
    FUN_140080260(param_1,lVar13 + 1,0);
    lVar13 = lVar13 + 3;
  } while( true );
  uVar11 = 0;
LAB_140080a9d:
  FUN_140080260(param_1,lVar13 + 1,1);
  FUN_140080260(param_1,lVar3 + 0x158,uVar11);
  lVar13 = lVar13 + 2;
  uVar12 = 0;
  uVar10 = iVar9 - 1;
  if (uVar10 != 0) {
    FUN_140080260(param_1,lVar13,1);
    uVar12 = 1;
    if ((int)uVar10 >> 1 != 0) {
      FUN_140080260(param_1,lVar13,1);
      uVar12 = 2;
      lVar13 = 0xd9;
      if (iVar8 <= (int)(uint)*(byte *)((longlong)iVar7 + 0x100 + param_1)) {
        lVar13 = 0xbd;
      }
      lVar13 = lVar13 + *plVar1;
      for (iVar9 = (int)uVar10 >> 2; iVar9 != 0; iVar9 = iVar9 >> 1) {
        FUN_140080260(param_1,lVar13,1);
        uVar12 = uVar12 * 2;
        lVar13 = lVar13 + 1;
      }
    }
  }
  FUN_140080260(param_1,lVar13,0);
  while (uVar12 = (int)uVar12 >> 1, uVar12 != 0) {
    FUN_140080260(param_1,lVar13 + 0xe,(uVar10 & uVar12) != 0);
  }
  if ((int)uVar14 <= lVar17) goto LAB_140080bb7;
  goto LAB_140080a30;
}



/* 140080c00  FUN_140080c00  size=185 */

/* [analysis] engine; 185 bytes, 49 instrs, 4 branches; callers: 0, callees: 2 */

undefined8 FUN_140080c00(longlong param_1,undefined8 *param_2)

{
  undefined2 uVar1;
  longlong lVar2;
  int iVar3;
  
  lVar2 = *(longlong *)(param_1 + 0x220);
  if (*(int *)(param_1 + 0x130) != 0) {
    iVar3 = *(int *)(lVar2 + 0x50);
    if (iVar3 == 0) {
      FUN_140080570(param_1,*(undefined4 *)(lVar2 + 0x54));
      iVar3 = *(int *)(param_1 + 0x130);
      *(uint *)(lVar2 + 0x54) = *(int *)(lVar2 + 0x54) + 1U & 7;
    }
    *(int *)(lVar2 + 0x50) = iVar3 + -1;
  }
  iVar3 = 0;
  if (0 < *(int *)(param_1 + 400)) {
    uVar1 = *(undefined2 *)(param_1 + 0x1c8);
    do {
      FUN_140080260(param_1,lVar2 + 0x158,(int)*(short *)*param_2 >> ((byte)uVar1 & 0x1f) & 1);
      iVar3 = iVar3 + 1;
      param_2 = param_2 + 1;
    } while (iVar3 < *(int *)(param_1 + 400));
  }
  return 1;
}



/* 140080cc0  FUN_140080cc0  size=586 */

/* [analysis] engine; 586 bytes, 154 instrs, 22 branches; callers: 0, callees: 2 */

undefined8 FUN_140080cc0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  byte bVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  uint uVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  
  lVar2 = *(longlong *)(param_1 + 0x220);
  if (*(int *)(param_1 + 0x130) != 0) {
    iVar6 = *(int *)(lVar2 + 0x50);
    if (iVar6 == 0) {
      FUN_140080570(param_1,*(undefined4 *)(lVar2 + 0x54));
      iVar6 = *(int *)(param_1 + 0x130);
      *(uint *)(lVar2 + 0x54) = *(int *)(lVar2 + 0x54) + 1U & 7;
    }
    *(int *)(lVar2 + 0x50) = iVar6 + -1;
  }
  uVar14 = (ulonglong)*(int *)(param_1 + 0x1c0);
  lVar3 = *(longlong *)(param_1 + 0x1d0);
  lVar4 = *param_2;
  iVar6 = *(int *)(*(longlong *)(param_1 + 0x168) + 0x18);
  uVar15 = uVar14;
  do {
    iVar7 = (int)*(short *)(lVar4 + (longlong)*(int *)(lVar3 + uVar14 * 4) * 2);
    if (iVar7 < 0) {
      iVar7 = -iVar7;
    }
    if (iVar7 >> ((byte)*(undefined4 *)(param_1 + 0x1c8) & 0x1f) != 0) break;
    uVar15 = (ulonglong)((int)uVar15 - 1);
    uVar14 = uVar14 - 1;
  } while (uVar14 != 0);
  uVar13 = (uint)uVar15;
  lVar11 = (longlong)(int)uVar13;
  if (0 < (int)uVar13) {
    lVar12 = lVar11;
    do {
      uVar13 = (uint)uVar15;
      iVar7 = (int)*(short *)(lVar4 + (longlong)*(int *)(lVar3 + lVar12 * 4) * 2);
      if (iVar7 < 0) {
        iVar7 = -iVar7;
      }
      if (iVar7 >> ((byte)*(undefined4 *)(param_1 + 0x1c4) & 0x1f) != 0) break;
      uVar13 = uVar13 - 1;
      uVar15 = (ulonglong)uVar13;
      lVar12 = lVar12 + -1;
    } while (0 < lVar12);
  }
  iVar7 = *(int *)(param_1 + 0x1bc) + -1;
  lVar12 = (longlong)iVar7;
  if (lVar11 <= lVar12) {
LAB_140080ec1:
    if (iVar7 < *(int *)(param_1 + 0x1c0)) {
      FUN_140080260(param_1,(longlong)(iVar7 * 3) +
                            *(longlong *)(lVar2 + 0xd8 + (longlong)iVar6 * 8),1);
    }
    return 1;
  }
LAB_140080de0:
  lVar8 = (longlong)(iVar7 * 3) + *(longlong *)(lVar2 + 0xd8 + (longlong)iVar6 * 8);
  if ((int)uVar13 <= lVar12) {
    FUN_140080260(param_1,lVar8,0);
  }
  do {
    lVar1 = lVar12 * 4;
    lVar12 = lVar12 + 1;
    iVar7 = iVar7 + 1;
    iVar9 = (int)*(short *)(lVar4 + (longlong)*(int *)(lVar3 + 4 + lVar1) * 2);
    bVar5 = (byte)*(undefined4 *)(param_1 + 0x1c8);
    if (iVar9 < 0) {
      uVar10 = -iVar9 >> (bVar5 & 0x1f);
      if (uVar10 != 0) {
        if ((uVar10 & 0xfffffffe) == 0) {
          FUN_140080260(param_1,lVar8 + 1,1);
          uVar10 = 1;
          goto LAB_140080e98;
        }
        lVar8 = lVar8 + 2;
        uVar10 = uVar10 & 1;
        goto LAB_140080e9f;
      }
    }
    else {
      uVar10 = iVar9 >> (bVar5 & 0x1f);
      if (uVar10 != 0) break;
    }
    FUN_140080260(param_1,lVar8 + 1,0);
    lVar8 = lVar8 + 3;
  } while( true );
  if ((uVar10 & 0xfffffffe) == 0) {
    FUN_140080260(param_1,lVar8 + 1,1);
    uVar10 = 0;
LAB_140080e98:
    lVar8 = lVar2 + 0x158;
  }
  else {
    lVar8 = lVar8 + 2;
    uVar10 = uVar10 & 1;
  }
LAB_140080e9f:
  FUN_140080260(param_1,lVar8,uVar10);
  if (lVar11 <= lVar12) goto LAB_140080ec1;
  goto LAB_140080de0;
}



/* 140080f10  FUN_140080f10  size=1165 */

/* [analysis] engine; 1165 bytes, 281 instrs, 30 branches; callers: 0, callees: 2 */

undefined8 FUN_140080f10(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  int *piVar2;
  short *psVar3;
  bool bVar4;
  longlong lVar5;
  uint uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined4 uVar10;
  int iVar11;
  longlong lVar12;
  int iVar14;
  uint uVar13;
  longlong lVar15;
  int iVar16;
  uint uVar17;
  longlong lVar18;
  int iVar19;
  int local_res8;
  undefined8 *local_res10;
  int *local_68;
  
  lVar1 = *(longlong *)(param_1 + 0x220);
  if (*(int *)(param_1 + 0x130) != 0) {
    iVar16 = *(int *)(lVar1 + 0x50);
    if (iVar16 == 0) {
      FUN_140080570(param_1,*(undefined4 *)(lVar1 + 0x54));
      iVar16 = *(int *)(param_1 + 0x130);
      *(uint *)(lVar1 + 0x54) = *(int *)(lVar1 + 0x54) + 1U & 7;
    }
    *(int *)(lVar1 + 0x50) = iVar16 + -1;
  }
  piVar2 = *(int **)(param_1 + 0x1d0);
  local_res8 = 0;
  local_68 = piVar2;
  if (0 < *(int *)(param_1 + 400)) {
    local_68 = (int *)(param_1 + 0x194);
    local_res10 = param_2;
    do {
      lVar5 = (longlong)*local_68;
      psVar3 = (short *)*local_res10;
      lVar12 = lVar1 + lVar5 * 4;
      lVar18 = lVar1 + lVar5 * 4;
      lVar5 = *(longlong *)(param_1 + 0x168 + lVar5 * 8);
      lVar15 = (longlong)*(int *)(lVar5 + 0x14);
      lVar9 = (longlong)*(int *)(lVar12 + 0x40) + *(longlong *)(lVar1 + 0x58 + lVar15 * 8);
      iVar16 = (int)*psVar3 - *(int *)(lVar18 + 0x30);
      if (iVar16 == 0) {
        FUN_140080260(param_1,lVar9,0);
        *(undefined4 *)(lVar12 + 0x40) = 0;
      }
      else {
        *(int *)(lVar18 + 0x30) = (int)*psVar3;
        FUN_140080260(param_1,lVar9,1);
        bVar4 = iVar16 < 1;
        if (bVar4) {
          iVar16 = -iVar16;
          lVar18 = 3;
          uVar10 = 8;
        }
        else {
          lVar18 = 2;
          uVar10 = 4;
        }
        FUN_140080260(param_1,lVar9 + 1,bVar4);
        lVar18 = lVar18 + lVar9;
        *(undefined4 *)(lVar12 + 0x40) = uVar10;
        uVar6 = 0;
        uVar17 = iVar16 - 1;
        if (uVar17 != 0) {
          FUN_140080260(param_1,lVar18,1);
          uVar6 = 1;
          lVar18 = *(longlong *)(lVar1 + 0x58 + lVar15 * 8) + 0x14;
          uVar13 = uVar17;
          while (uVar13 = (int)uVar13 >> 1, uVar13 != 0) {
            FUN_140080260(param_1,lVar18,1);
            uVar6 = uVar6 * 2;
            lVar18 = lVar18 + 1;
          }
        }
        FUN_140080260(param_1,lVar18,0);
        if ((int)uVar6 < (1 << (*(byte *)(lVar15 + 0xe0 + param_1) & 0x1f)) >> 1) {
          *(undefined4 *)(lVar12 + 0x40) = 0;
        }
        else if ((1 << (*(byte *)(lVar15 + 0xf0 + param_1) & 0x1f)) >> 1 < (int)uVar6) {
          *(int *)(lVar12 + 0x40) = *(int *)(lVar12 + 0x40) + 8;
        }
        while (uVar6 = (int)uVar6 >> 1, uVar6 != 0) {
          FUN_140080260(param_1,lVar18 + 0xe,(uVar17 & uVar6) != 0);
        }
      }
      uVar7 = (ulonglong)*(int *)(param_1 + 0x1d8);
      if (*(int *)(param_1 + 0x1d8) != 0) {
        iVar16 = *(int *)(lVar5 + 0x18);
        lVar12 = (longlong)iVar16;
        uVar8 = uVar7;
        do {
          uVar6 = (uint)uVar8;
          if (psVar3[piVar2[uVar7]] != 0) break;
          uVar6 = uVar6 - 1;
          uVar8 = (ulonglong)uVar6;
          uVar7 = uVar7 - 1;
        } while (uVar7 != 0);
        iVar19 = 0;
        lVar18 = 0;
        if (0 < (int)uVar6) {
          do {
            lVar5 = (longlong)(iVar19 * 3) + *(longlong *)(lVar1 + 0xd8 + lVar12 * 8);
            FUN_140080260(param_1,lVar5,0);
            lVar9 = lVar18 + 1;
            lVar18 = lVar18 + 1;
            iVar19 = iVar19 + 1;
            iVar11 = (int)psVar3[piVar2[lVar9]];
            if (iVar11 == 0) {
              lVar9 = lVar5 + 1;
              do {
                FUN_140080260(param_1,lVar9,0);
                lVar15 = lVar18 + 1;
                lVar18 = lVar18 + 1;
                lVar5 = lVar5 + 3;
                iVar19 = iVar19 + 1;
                lVar9 = lVar9 + 3;
                iVar11 = (int)psVar3[piVar2[lVar15]];
              } while (iVar11 == 0);
            }
            FUN_140080260(param_1,lVar5 + 1,1);
            FUN_140080260(param_1,lVar1 + 0x158,iVar11 < 1);
            lVar5 = lVar5 + 2;
            uVar17 = 0;
            iVar14 = -iVar11;
            if (-iVar11 < 0) {
              iVar14 = iVar11;
            }
            uVar13 = iVar14 - 1;
            if (uVar13 != 0) {
              FUN_140080260(param_1,lVar5,1);
              uVar17 = 1;
              if ((int)uVar13 >> 1 != 0) {
                FUN_140080260(param_1,lVar5,1);
                uVar17 = 2;
                lVar5 = 0xd9;
                if (iVar19 <= (int)(uint)*(byte *)(lVar12 + 0x100 + param_1)) {
                  lVar5 = 0xbd;
                }
                lVar5 = lVar5 + *(longlong *)(lVar1 + 0xd8 + lVar12 * 8);
                for (iVar11 = (int)uVar13 >> 2; iVar11 != 0; iVar11 = iVar11 >> 1) {
                  FUN_140080260(param_1,lVar5,1);
                  uVar17 = uVar17 * 2;
                  lVar5 = lVar5 + 1;
                }
              }
            }
            FUN_140080260(param_1,lVar5,0);
            while (uVar17 = (int)uVar17 >> 1, uVar17 != 0) {
              FUN_140080260(param_1,lVar5 + 0xe,(uVar13 & uVar17) != 0);
            }
          } while (lVar18 < (int)uVar6);
        }
        if (iVar19 < *(int *)(param_1 + 0x1d8)) {
          FUN_140080260(param_1,(longlong)(iVar19 * 3) +
                                *(longlong *)(lVar1 + 0xd8 + (longlong)iVar16 * 8),1);
        }
      }
      local_res8 = local_res8 + 1;
      local_68 = local_68 + 1;
      local_res10 = local_res10 + 1;
    } while (local_res8 < *(int *)(param_1 + 400));
  }
  return CONCAT71((int7)((ulonglong)local_68 >> 8),1);
}



/* 1400813a0  FUN_1400813a0  size=515 */

/* [analysis] engine; 515 bytes, 131 instrs, 16 branches; callers: 0, callees: 1 */

void FUN_1400813a0(longlong *param_1,char param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined4 *puVar8;
  int iVar9;
  
  lVar2 = param_1[0x44];
  if (param_2 != '\0') {
    *(undefined4 *)(*param_1 + 0x28) = 0x31;
    (**(code **)*param_1)();
  }
  if (*(char *)((longlong)param_1 + 0x14c) == '\0') {
    pcVar4 = FUN_140080f10;
  }
  else if (*(int *)((longlong)param_1 + 0x1c4) == 0) {
    pcVar4 = FUN_1400806e0;
    if (*(int *)((longlong)param_1 + 0x1bc) != 0) {
      pcVar4 = FUN_140080920;
    }
  }
  else {
    pcVar4 = FUN_140080cc0;
    if (*(int *)((longlong)param_1 + 0x1bc) == 0) {
      pcVar4 = FUN_140080c00;
    }
  }
  *(code **)(lVar2 + 8) = pcVar4;
  iVar9 = 0;
  if (0 < *(int *)((longlong)param_1 + 0x164)) {
    plVar7 = param_1 + 0x2d;
    puVar8 = (undefined4 *)(lVar2 + 0x40);
    do {
      lVar3 = *plVar7;
      if ((*(int *)((longlong)param_1 + 0x1bc) == 0) && (*(int *)((longlong)param_1 + 0x1c4) == 0))
      {
        iVar1 = *(int *)(lVar3 + 0x14);
        if ((iVar1 < 0) || (0xf < iVar1)) {
          *(undefined4 *)(*param_1 + 0x28) = 0x32;
          *(int *)(*param_1 + 0x2c) = iVar1;
          (**(code **)*param_1)(param_1);
        }
        puVar5 = *(undefined8 **)(lVar2 + 0x58 + (longlong)iVar1 * 8);
        if (puVar5 == (undefined8 *)0x0) {
          puVar5 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x40);
          *(undefined8 **)(lVar2 + (longlong)iVar1 * 8 + 0x58) = puVar5;
        }
        *puVar5 = 0;
        puVar5[1] = 0;
        puVar5[2] = 0;
        puVar5[3] = 0;
        puVar5[4] = 0;
        puVar5[5] = 0;
        puVar5[6] = 0;
        puVar5[7] = 0;
        puVar8[-4] = 0;
        *puVar8 = 0;
      }
      if ((int)param_1[0x38] != 0) {
        iVar1 = *(int *)(lVar3 + 0x18);
        if ((iVar1 < 0) || (0xf < iVar1)) {
          *(undefined4 *)(*param_1 + 0x28) = 0x32;
          *(int *)(*param_1 + 0x2c) = iVar1;
          (**(code **)*param_1)(param_1);
        }
        lVar3 = lVar2 + (longlong)iVar1 * 8;
        lVar6 = *(longlong *)(lVar3 + 0xd8);
        if (lVar6 == 0) {
          lVar6 = (**(code **)param_1[1])(param_1,1,0x100);
          *(longlong *)(lVar3 + 0xd8) = lVar6;
        }
        FUN_1405f43a0(lVar6,0,0x100);
      }
      iVar9 = iVar9 + 1;
      plVar7 = plVar7 + 1;
      puVar8 = puVar8 + 1;
    } while (iVar9 < *(int *)((longlong)param_1 + 0x164));
  }
  *(undefined4 *)(lVar2 + 0x18) = 0;
  *(undefined8 *)(lVar2 + 0x1c) = 0x10000;
  *(undefined4 *)(lVar2 + 0x24) = 0;
  *(undefined4 *)(lVar2 + 0x28) = 0xb;
  *(undefined4 *)(lVar2 + 0x2c) = 0xffffffff;
  *(int *)(lVar2 + 0x50) = (int)param_1[0x26];
  *(undefined4 *)(lVar2 + 0x54) = 0;
  return;
}



/* 1400815b0  FUN_1400815b0  size=76 */

/* [analysis] engine; 76 bytes, 23 instrs, 1 branches; callers: 0, callees: 0 */

void FUN_1400815b0(longlong *param_1,int param_2)

{
  longlong lVar1;
  
  lVar1 = param_1[0x3e];
  if (param_2 != 0) {
    *(undefined4 *)(*param_1 + 0x28) = 3;
    (**(code **)*param_1)();
  }
  *(undefined4 *)(lVar1 + 0x60) = *(undefined4 *)((longlong)param_1 + 0x34);
  *(undefined8 *)(lVar1 + 100) = 0;
  *(int *)(lVar1 + 0x6c) = *(int *)((longlong)param_1 + 0x154) * 2;
  return;
}



/* 140081600  FUN_140081600  size=668 */

/* [analysis] engine; 668 bytes, 171 instrs, 18 branches; callers: 0, callees: 1 */

void FUN_140081600(longlong param_1,longlong param_2,uint *param_3,uint param_4,longlong *param_5,
                  uint *param_6,uint param_7)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong lVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  undefined8 *puVar10;
  ulonglong uVar11;
  longlong *plVar12;
  int iVar13;
  int *piVar14;
  int local_res8;
  
  lVar2 = *(longlong *)(param_1 + 0x1f0);
  uVar6 = *param_3;
  if ((uVar6 < param_4) && (*param_6 < param_7)) {
    local_res8 = 0;
    do {
      plVar12 = (longlong *)(lVar2 + 0x10);
      iVar13 = 0;
      uVar4 = *(int *)(param_1 + 0x154) - *(int *)(lVar2 + 100);
      uVar9 = param_4 - uVar6;
      if (uVar4 < param_4 - uVar6) {
        uVar9 = uVar4;
      }
      (**(code **)(*(longlong *)(param_1 + 0x208) + 8))
                (param_1,param_2 + (ulonglong)uVar6 * 8,plVar12,*(int *)(lVar2 + 100),uVar9);
      *param_3 = *param_3 + uVar9;
      iVar7 = *(int *)(lVar2 + 100) + uVar9;
      piVar14 = (int *)(lVar2 + 0x60);
      *piVar14 = *piVar14 - uVar9;
      *(int *)(lVar2 + 100) = iVar7;
      if ((*piVar14 == 0) && (iVar5 = *(int *)(param_1 + 0x154), iVar7 < iVar5)) {
        if (0 < *(int *)(param_1 + 0x5c)) {
          do {
            lVar3 = *plVar12;
            if (iVar7 < iVar5) {
              uVar1 = *(undefined4 *)(param_1 + 0x30);
              uVar11 = (ulonglong)(uint)(iVar5 - iVar7);
              puVar10 = (undefined8 *)(lVar3 + (longlong)iVar7 * 8);
              do {
                FUN_1405f3b80(*puVar10,*(undefined8 *)(lVar3 + (longlong)iVar7 * 8 + -8),uVar1);
                puVar10 = puVar10 + 1;
                uVar11 = uVar11 - 1;
              } while (uVar11 != 0);
              iVar5 = *(int *)(param_1 + 0x154);
              iVar7 = *(int *)(lVar2 + 100);
            }
            iVar13 = iVar13 + 1;
            plVar12 = plVar12 + 1;
          } while (iVar13 < *(int *)(param_1 + 0x5c));
        }
        iVar7 = *(int *)(param_1 + 0x154);
        *(int *)(lVar2 + 100) = iVar7;
      }
      if (iVar7 == *(int *)(param_1 + 0x154)) {
        (**(code **)(*(longlong *)(param_1 + 0x210) + 8))(param_1,lVar2 + 0x10,0,param_5,*param_6);
        *(undefined4 *)(lVar2 + 100) = 0;
        *param_6 = *param_6 + 1;
      }
      if ((*(int *)(lVar2 + 0x60) == 0) && (uVar6 = *param_6, uVar6 < param_7)) {
        if (0 < *(int *)(param_1 + 0x5c)) {
          piVar14 = (int *)(*(longlong *)(param_1 + 0x68) + 0xc);
          do {
            lVar2 = *param_5;
            iVar5 = (piVar14[7] * *piVar14) / *(int *)(param_1 + 0x15c);
            iVar13 = piVar14[6];
            iVar7 = piVar14[4];
            iVar8 = iVar5 * uVar6;
            iVar5 = iVar5 * param_7;
            if (iVar8 < iVar5) {
              uVar11 = (ulonglong)(uint)(iVar5 - iVar8);
              puVar10 = (undefined8 *)(lVar2 + (longlong)iVar8 * 8);
              do {
                FUN_1405f3b80(*puVar10,*(undefined8 *)(lVar2 + (longlong)iVar8 * 8 + -8),
                              iVar13 * iVar7);
                puVar10 = puVar10 + 1;
                uVar11 = uVar11 - 1;
              } while (uVar11 != 0);
              uVar6 = *param_6;
            }
            local_res8 = local_res8 + 1;
            param_5 = param_5 + 1;
            piVar14 = piVar14 + 0x18;
          } while (local_res8 < *(int *)(param_1 + 0x5c));
        }
        *param_6 = param_7;
        return;
      }
      uVar6 = *param_3;
    } while ((uVar6 < param_4) && (*param_6 < param_7));
  }
  return;
}



/* 1400818a0  FUN_1400818a0  size=615 */

/* [analysis] engine; 615 bytes, 159 instrs, 18 branches; callers: 0, callees: 1 */

void FUN_1400818a0(longlong param_1,longlong param_2,uint *param_3,uint param_4,undefined8 param_5,
                  uint *param_6,uint param_7)

{
  uint uVar1;
  undefined4 uVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  undefined8 *puVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  int *piVar12;
  uint uVar13;
  longlong *plVar14;
  
  lVar3 = *(longlong *)(param_1 + 0x1f0);
  iVar5 = *(int *)(param_1 + 0x154) * 3;
  uVar1 = *param_6;
  do {
    if (param_7 <= uVar1) {
      return;
    }
    piVar12 = (int *)(lVar3 + 100);
    uVar1 = *param_3;
    if (uVar1 < param_4) {
      plVar14 = (longlong *)(lVar3 + 0x10);
      uVar6 = *(int *)(lVar3 + 0x6c) - *piVar12;
      uVar13 = param_4 - uVar1;
      if (uVar6 < param_4 - uVar1) {
        uVar13 = uVar6;
      }
      (**(code **)(*(longlong *)(param_1 + 0x208) + 8))
                (param_1,param_2 + (ulonglong)uVar1 * 8,plVar14,*piVar12,uVar13);
      if ((*(int *)(lVar3 + 0x60) == *(int *)(param_1 + 0x34)) &&
         (iVar9 = 0, 0 < *(int *)(param_1 + 0x5c))) {
        do {
          iVar10 = 1;
          if (0 < *(int *)(param_1 + 0x154)) {
            iVar7 = -1;
            do {
              FUN_1405f3b80(((undefined8 *)*plVar14)[iVar7],*(undefined8 *)*plVar14,
                            *(undefined4 *)(param_1 + 0x30));
              iVar10 = iVar10 + 1;
              iVar7 = iVar7 + -1;
            } while (iVar10 <= *(int *)(param_1 + 0x154));
          }
          iVar9 = iVar9 + 1;
          plVar14 = plVar14 + 1;
        } while (iVar9 < *(int *)(param_1 + 0x5c));
      }
      *param_3 = *param_3 + uVar13;
      iVar10 = *(int *)(lVar3 + 100) + uVar13;
      *(int *)(lVar3 + 0x60) = *(int *)(lVar3 + 0x60) - uVar13;
LAB_140081a64:
      *(int *)(lVar3 + 100) = iVar10;
    }
    else {
      if (*(int *)(lVar3 + 0x60) != 0) {
        return;
      }
      iVar9 = *(int *)(lVar3 + 0x6c);
      iVar10 = *piVar12;
      if (iVar10 < iVar9) {
        iVar7 = 0;
        if (0 < *(int *)(param_1 + 0x5c)) {
          plVar14 = (longlong *)(lVar3 + 0x10);
          do {
            lVar4 = *plVar14;
            if (iVar10 < iVar9) {
              uVar2 = *(undefined4 *)(param_1 + 0x30);
              uVar11 = (ulonglong)(uint)(iVar9 - iVar10);
              puVar8 = (undefined8 *)(lVar4 + (longlong)iVar10 * 8);
              do {
                FUN_1405f3b80(*puVar8,*(undefined8 *)(lVar4 + (longlong)iVar10 * 8 + -8),uVar2);
                puVar8 = puVar8 + 1;
                uVar11 = uVar11 - 1;
              } while (uVar11 != 0);
              iVar9 = *(int *)(lVar3 + 0x6c);
              iVar10 = *piVar12;
            }
            iVar7 = iVar7 + 1;
            plVar14 = plVar14 + 1;
          } while (iVar7 < *(int *)(param_1 + 0x5c));
        }
        iVar10 = *(int *)(lVar3 + 0x6c);
        goto LAB_140081a64;
      }
    }
    if (iVar10 == *(int *)(lVar3 + 0x6c)) {
      (**(code **)(*(longlong *)(param_1 + 0x210) + 8))
                (param_1,lVar3 + 0x10,*(undefined4 *)(lVar3 + 0x68),param_5,*param_6);
      *param_6 = *param_6 + 1;
      *(int *)(lVar3 + 0x68) = *(int *)(lVar3 + 0x68) + *(int *)(param_1 + 0x154);
      if (iVar5 <= *(int *)(lVar3 + 0x68)) {
        *(undefined4 *)(lVar3 + 0x68) = 0;
      }
      iVar9 = *(int *)(lVar3 + 100);
      if (iVar5 <= iVar9) {
        *(int *)(lVar3 + 100) = 0;
        iVar9 = 0;
      }
      *(int *)(lVar3 + 0x6c) = iVar9 + *(int *)(param_1 + 0x154);
    }
    uVar1 = *param_6;
  } while( true );
}



/* 140081b10  FUN_140081b10  size=349 */

/* [analysis] engine; 349 bytes, 100 instrs, 4 branches; callers: 1, callees: 1 */

void FUN_140081b10(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  longlong *plVar9;
  int *piVar10;
  
  iVar1 = *(int *)(param_1 + 0x154);
  lVar7 = (longlong)iVar1;
  lVar2 = *(longlong *)(param_1 + 0x1f0);
  lVar3 = (*(code *)**(undefined8 **)(param_1 + 8))
                    (param_1,1,(longlong)(iVar1 * *(int *)(param_1 + 0x5c) * 5) << 3);
  iVar8 = 0;
  if (0 < *(int *)(param_1 + 0x5c)) {
    piVar10 = (int *)(*(longlong *)(param_1 + 0x68) + 8);
    plVar9 = (longlong *)(lVar2 + 0x10);
    do {
      lVar4 = (**(code **)(*(longlong *)(param_1 + 8) + 0x10))
                        (param_1,1,
                         (longlong)
                         (piVar10[5] * *(int *)(param_1 + 0x150) * *(int *)(param_1 + 0x158)) /
                         (longlong)*piVar10 & 0xffffffff,iVar1 * 3);
      lVar2 = lVar3 + lVar7 * 8;
      FUN_1405f3b80(lVar2,lVar4,(longlong)(iVar1 * 3) << 3);
      if (0 < lVar7) {
        puVar5 = (undefined8 *)(lVar7 * 0x20 + lVar3);
        lVar6 = lVar7;
        do {
          puVar5[lVar7 * -4] = *(undefined8 *)(((lVar4 + lVar7 * -0x10) - lVar3) + (longlong)puVar5)
          ;
          *puVar5 = *(undefined8 *)(((lVar4 + lVar7 * -0x20) - lVar3) + (longlong)puVar5);
          puVar5 = puVar5 + 1;
          lVar6 = lVar6 + -1;
        } while (lVar6 != 0);
      }
      lVar3 = lVar3 + (longlong)(iVar1 * 5) * 8;
      iVar8 = iVar8 + 1;
      piVar10 = piVar10 + 0x18;
      *plVar9 = lVar2;
      plVar9 = plVar9 + 1;
    } while (iVar8 < *(int *)(param_1 + 0x5c));
  }
  return;
}



/* 140081c70  FUN_140081c70  size=118 */

/* [analysis] engine; 118 bytes, 33 instrs, 3 branches; callers: 6, callees: 1 */

void FUN_140081c70(longlong param_1,int param_2,uint param_3,int param_4)

{
  longlong lVar1;
  longlong lVar2;
  
  if ((0 < (int)(param_4 - param_3)) && (0 < param_2)) {
    lVar2 = 0;
    do {
      lVar1 = *(longlong *)(param_1 + lVar2 * 8) + (ulonglong)param_3;
      FUN_1405f43a0(lVar1,*(undefined1 *)(lVar1 + -1),param_4 - param_3);
      lVar2 = lVar2 + 1;
    } while (lVar2 < param_2);
  }
  return;
}



/* 140081cf0  FUN_140081cf0  size=161 */

/* [analysis] engine; 161 bytes, 49 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_140081cf0(longlong param_1,longlong param_2,ulonglong param_3,longlong *param_4,int param_5
                  )

{
  longlong lVar1;
  int iVar2;
  int *piVar3;
  longlong lVar4;
  
  iVar2 = 0;
  lVar1 = *(longlong *)(param_1 + 0x68);
  if (0 < *(int *)(param_1 + 0x5c)) {
    piVar3 = (int *)(*(longlong *)(param_1 + 0x210) + 0x68);
    lVar4 = *(longlong *)(param_1 + 0x210) - (longlong)param_4;
    param_2 = param_2 - (longlong)param_4;
    do {
      (**(code **)((longlong)param_4 + lVar4 + 0x18))
                (param_1,lVar1,
                 *(longlong *)((longlong)param_4 + param_2) + (param_3 & 0xffffffff) * 8,
                 *param_4 + (ulonglong)(uint)(param_5 * *piVar3) * 8);
      iVar2 = iVar2 + 1;
      piVar3 = piVar3 + 1;
      lVar1 = lVar1 + 0x60;
      param_4 = param_4 + 1;
    } while (iVar2 < *(int *)(param_1 + 0x5c));
  }
  return;
}



/* 140081da0  FUN_140081da0  size=599 */

/* [analysis] engine; 599 bytes, 156 instrs, 13 branches; callers: 0, callees: 1 */

void FUN_140081da0(longlong param_1,longlong param_2,longlong *param_3,undefined8 *param_4)

{
  byte bVar1;
  byte bVar2;
  undefined4 uVar3;
  unkuint10 Var4;
  undefined1 auVar5 [13];
  undefined1 auVar6 [11];
  undefined1 auVar7 [13];
  undefined1 auVar8 [11];
  undefined1 auVar9 [14];
  undefined1 auVar10 [14];
  uint6 uVar11;
  uint uVar12;
  byte *pbVar13;
  uint uVar14;
  int iVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  longlong *plVar19;
  int iVar20;
  longlong lVar21;
  ulonglong uVar22;
  int iVar23;
  int iVar24;
  ulonglong uVar25;
  ulonglong uVar26;
  uint uVar27;
  undefined1 *puVar28;
  ushort uVar37;
  undefined1 auVar31 [16];
  undefined1 auVar30 [16];
  undefined1 auVar29 [16];
  undefined1 auVar32 [16];
  undefined1 auVar35 [16];
  undefined1 auVar34 [16];
  undefined1 auVar33 [16];
  undefined1 auVar36 [16];
  int iVar38;
  int iVar39;
  int iVar40;
  int iVar41;
  int iVar42;
  int iVar43;
  int iVar44;
  int iVar45;
  longlong *local_res18;
  undefined8 *local_res20;
  int local_64;
  
  uVar27 = *(int *)(param_2 + 0x24) * *(int *)(param_2 + 0x1c);
  bVar1 = *(byte *)((longlong)*(int *)(param_2 + 4) + 0x90 + *(longlong *)(param_1 + 0x210));
  bVar2 = *(byte *)((longlong)*(int *)(param_2 + 4) + 0x9a + *(longlong *)(param_1 + 0x210));
  uVar12 = (uint)bVar2 * (uint)bVar1;
  FUN_140081c70(param_3,*(undefined4 *)(param_1 + 0x154),*(undefined4 *)(param_1 + 0x30),
                bVar1 * uVar27);
  uVar26 = (ulonglong)(uint)bVar2;
  local_64 = 0;
  if (0 < *(int *)(param_1 + 0x154)) {
    lVar21 = (ulonglong)bVar2 * 8;
    local_res18 = param_3;
    local_res20 = param_4;
    do {
      puVar28 = (undefined1 *)*local_res20;
      uVar17 = 0;
      if (uVar27 != 0) {
        uVar25 = (ulonglong)uVar27;
        do {
          iVar24 = 0;
          uVar16 = (uint)bVar1;
          if (uVar26 != 0) {
            iVar42 = 0;
            iVar43 = 0;
            iVar44 = 0;
            iVar45 = 0;
            iVar38 = 0;
            iVar39 = 0;
            iVar40 = 0;
            iVar41 = 0;
            uVar18 = uVar26;
            plVar19 = local_res18;
            do {
              iVar23 = 0;
              pbVar13 = (byte *)(*plVar19 + uVar17);
              uVar14 = (uint)bVar1;
              if ((uVar14 != 0) && (7 < uVar14)) {
                do {
                  uVar3 = *(undefined4 *)pbVar13;
                  Var4 = CONCAT91((unkuint9)0,(char)((uint)uVar3 >> 0x18));
                  auVar6[10] = 0;
                  auVar6._0_10_ = Var4;
                  auVar31[4] = (char)((uint)uVar3 >> 0x10);
                  auVar31._0_4_ = uVar3;
                  auVar31._5_11_ = auVar6 << 8;
                  auVar5[0xc] = 0;
                  auVar5._0_12_ = auVar31._4_12_;
                  auVar30._0_2_ = (ushort)uVar3;
                  auVar30[2] = (char)((uint)uVar3 >> 8);
                  auVar30._3_13_ = auVar5 << 8;
                  auVar29._2_14_ = auVar30._2_14_;
                  auVar29._0_2_ = auVar30._0_2_ & 0xff;
                  iVar23 = iVar23 + 8;
                  uVar37 = (ushort)Var4;
                  auVar9._10_2_ = 0;
                  auVar9._0_10_ = auVar29._0_10_;
                  auVar9._12_2_ = uVar37;
                  uVar11 = CONCAT42(auVar9._10_4_,auVar31._4_2_);
                  auVar32._0_4_ = auVar29._0_4_;
                  auVar32._4_2_ = auVar30._2_2_;
                  auVar32._6_10_ = (unkuint10)uVar11 << 0x10;
                  iVar42 = iVar42 + (auVar32._0_4_ & 0xffff);
                  iVar43 = iVar43 + auVar32._4_4_;
                  iVar44 = iVar44 + (int)uVar11;
                  iVar45 = iVar45 + (uint)uVar37;
                  uVar3 = *(undefined4 *)(pbVar13 + 4);
                  Var4 = CONCAT91((unkuint9)0,(char)((uint)uVar3 >> 0x18));
                  auVar8[10] = 0;
                  auVar8._0_10_ = Var4;
                  auVar35[4] = (char)((uint)uVar3 >> 0x10);
                  auVar35._0_4_ = uVar3;
                  auVar35._5_11_ = auVar8 << 8;
                  auVar7[0xc] = 0;
                  auVar7._0_12_ = auVar35._4_12_;
                  auVar34._0_2_ = (ushort)uVar3;
                  auVar34[2] = (char)((uint)uVar3 >> 8);
                  auVar34._3_13_ = auVar7 << 8;
                  auVar33._2_14_ = auVar34._2_14_;
                  auVar33._0_2_ = auVar34._0_2_ & 0xff;
                  pbVar13 = pbVar13 + 8;
                  uVar37 = (ushort)Var4;
                  auVar10._10_2_ = 0;
                  auVar10._0_10_ = auVar33._0_10_;
                  auVar10._12_2_ = uVar37;
                  uVar11 = CONCAT42(auVar10._10_4_,auVar35._4_2_);
                  auVar36._0_4_ = auVar33._0_4_;
                  auVar36._4_2_ = auVar34._2_2_;
                  auVar36._6_10_ = (unkuint10)uVar11 << 0x10;
                  iVar38 = iVar38 + (auVar36._0_4_ & 0xffff);
                  iVar39 = iVar39 + auVar36._4_4_;
                  iVar40 = iVar40 + (int)uVar11;
                  iVar41 = iVar41 + (uint)uVar37;
                } while (iVar23 < (int)(uVar14 & 0xfffffff8));
              }
              iVar15 = 0;
              iVar20 = 0;
              if (iVar23 < (int)uVar16) {
                if ((int)(uVar16 - iVar23) < 2) {
LAB_140081f2b:
                  iVar24 = iVar24 + (uint)*pbVar13;
                }
                else {
                  uVar14 = ((uVar16 - iVar23) - 2 >> 1) + 1;
                  uVar22 = (ulonglong)uVar14;
                  do {
                    iVar15 = iVar15 + (uint)*pbVar13;
                    iVar20 = iVar20 + (uint)pbVar13[1];
                    pbVar13 = pbVar13 + 2;
                    uVar22 = uVar22 - 1;
                  } while (uVar22 != 0);
                  if ((int)(iVar23 + uVar14 * 2) < (int)uVar16) goto LAB_140081f2b;
                }
                iVar24 = iVar24 + iVar20 + iVar15;
              }
              plVar19 = plVar19 + 1;
              uVar18 = uVar18 - 1;
            } while (uVar18 != 0);
            iVar24 = iVar24 + iVar38 + iVar42 + iVar40 + iVar44 + iVar39 + iVar43 + iVar41 + iVar45;
          }
          uVar17 = (ulonglong)((int)uVar17 + uVar16);
          *puVar28 = (char)((int)((uVar12 >> 1) + iVar24) / (int)uVar12);
          puVar28 = puVar28 + 1;
          uVar25 = uVar25 - 1;
        } while (uVar25 != 0);
        lVar21 = uVar26 * 8;
      }
      local_64 = local_64 + (uint)bVar2;
      local_res18 = (longlong *)((longlong)local_res18 + lVar21);
      local_res20 = local_res20 + 1;
    } while (local_64 < *(int *)(param_1 + 0x154));
  }
  return;
}



/* 140082000  FUN_140082000  size=147 */

/* [analysis] engine; 147 bytes, 41 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_140082000(longlong param_1,longlong param_2,longlong param_3,undefined8 *param_4)

{
  undefined8 *puVar1;
  undefined4 uVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  int iVar5;
  
  iVar5 = *(int *)(param_1 + 0x154);
  uVar2 = *(undefined4 *)(param_1 + 0x30);
  if (0 < iVar5) {
    puVar4 = param_4;
    do {
      puVar1 = (undefined8 *)((param_3 - (longlong)param_4) + (longlong)puVar4);
      uVar3 = *puVar4;
      puVar4 = puVar4 + 1;
      FUN_1405f3b80(uVar3,*puVar1,uVar2);
      iVar5 = iVar5 + -1;
    } while (0 < iVar5);
  }
  FUN_140081c70(param_4,*(undefined4 *)(param_1 + 0x154),*(undefined4 *)(param_1 + 0x30),
                *(int *)(param_2 + 0x24) * *(int *)(param_2 + 0x1c));
  return;
}



/* 1400820a0  FUN_1400820a0  size=170 */

/* [analysis] engine; 170 bytes, 47 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_1400820a0(longlong param_1,longlong param_2,undefined8 *param_3,longlong param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  uint uVar5;
  undefined1 *puVar6;
  uint uVar7;
  ulonglong uVar8;
  int iVar9;
  
  uVar5 = *(int *)(param_2 + 0x24) * *(int *)(param_2 + 0x1c);
  FUN_140081c70(param_3,*(undefined4 *)(param_1 + 0x154),*(undefined4 *)(param_1 + 0x30));
  iVar9 = 0;
  if (0 < *(int *)(param_1 + 0x154)) {
    param_4 = param_4 - (longlong)param_3;
    do {
      uVar7 = 0;
      pbVar3 = (byte *)*param_3;
      if (uVar5 != 0) {
        uVar8 = (ulonglong)uVar5;
        puVar6 = *(undefined1 **)((longlong)param_3 + param_4);
        do {
          pbVar1 = pbVar3 + 1;
          bVar2 = *pbVar3;
          pbVar3 = pbVar3 + 2;
          iVar4 = *pbVar1 + uVar7;
          uVar7 = uVar7 ^ 1;
          *puVar6 = (char)((int)((uint)bVar2 + iVar4) >> 1);
          uVar8 = uVar8 - 1;
          puVar6 = puVar6 + 1;
        } while (uVar8 != 0);
      }
      iVar9 = iVar9 + 1;
      param_3 = param_3 + 1;
    } while (iVar9 < *(int *)(param_1 + 0x154));
  }
  return;
}



/* 140082150  FUN_140082150  size=214 */

/* [analysis] engine; 214 bytes, 58 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_140082150(longlong param_1,longlong param_2,undefined8 *param_3,undefined8 *param_4)

{
  byte *pbVar1;
  byte bVar2;
  byte *pbVar3;
  int iVar4;
  int iVar5;
  ulonglong uVar6;
  byte *pbVar7;
  undefined1 *puVar8;
  uint uVar9;
  uint uVar10;
  
  uVar10 = *(int *)(param_2 + 0x24) * *(int *)(param_2 + 0x1c);
  FUN_140081c70(param_3,*(undefined4 *)(param_1 + 0x154),*(undefined4 *)(param_1 + 0x30),uVar10 * 2)
  ;
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 0x154)) {
    do {
      uVar9 = 1;
      pbVar7 = (byte *)*param_3;
      if (uVar10 != 0) {
        uVar6 = (ulonglong)uVar10;
        pbVar3 = (byte *)param_3[1];
        puVar8 = (undefined1 *)*param_4;
        do {
          pbVar1 = pbVar7 + 1;
          bVar2 = *pbVar7;
          pbVar7 = pbVar7 + 2;
          iVar4 = *pbVar3 + uVar9;
          uVar9 = uVar9 ^ 3;
          *puVar8 = (char)((int)((uint)bVar2 + iVar4 + (uint)pbVar3[1] + (uint)*pbVar1) >> 2);
          uVar6 = uVar6 - 1;
          pbVar3 = pbVar3 + 2;
          puVar8 = puVar8 + 1;
        } while (uVar6 != 0);
      }
      iVar5 = iVar5 + 2;
      param_3 = param_3 + 2;
      param_4 = param_4 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x154));
  }
  return;
}



/* 140082230  FUN_140082230  size=673 */

/* [analysis] engine; 673 bytes, 180 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_140082230(longlong param_1,longlong param_2,longlong param_3,longlong *param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte *pbVar3;
  byte *pbVar4;
  byte *pbVar5;
  byte *pbVar6;
  byte bVar7;
  byte bVar8;
  byte bVar9;
  byte *pbVar10;
  byte *pbVar11;
  byte *pbVar12;
  undefined1 *puVar13;
  byte *pbVar14;
  int iVar15;
  int iVar16;
  byte *pbVar17;
  int iVar18;
  undefined8 *puVar19;
  int iVar20;
  byte *pbVar21;
  byte *pbVar22;
  int local_res10;
  longlong *local_res20;
  
  iVar16 = *(int *)(param_2 + 0x24) * *(int *)(param_2 + 0x1c);
  FUN_140081c70((undefined8 *)(param_3 + -8),*(int *)(param_1 + 0x154) + 2,
                *(undefined4 *)(param_1 + 0x30),iVar16 * 2);
  local_res10 = 0;
  iVar20 = *(int *)(param_1 + 0x128) * 0x10;
  iVar15 = *(int *)(param_1 + 0x128) * -0x50 + 0x4000;
  if (0 < *(int *)(param_1 + 0x154)) {
    puVar19 = (undefined8 *)(param_3 + -8);
    local_res20 = param_4;
    do {
      pbVar10 = (byte *)puVar19[3];
      pbVar11 = (byte *)*puVar19;
      pbVar12 = (byte *)puVar19[2];
      pbVar21 = pbVar11 + 2;
      puVar13 = (undefined1 *)*local_res20;
      pbVar22 = pbVar12 + 2;
      pbVar14 = (byte *)puVar19[1];
      pbVar17 = pbVar14 + 2;
      *puVar13 = (char)(((uint)pbVar14[1] + (uint)*pbVar12 + (uint)pbVar12[1] + (uint)*pbVar14) *
                        iVar15 + 0x8000 +
                        ((uint)pbVar10[2] +
                        (uint)*pbVar21 + (uint)*pbVar10 * 3 +
                        (uint)*pbVar17 * 2 +
                        (uint)*pbVar22 * 2 + ((uint)pbVar10[1] + (uint)pbVar11[1]) * 2 +
                        (uint)*pbVar11 * 3 + (uint)*pbVar12 * 2 + (uint)*pbVar14 * 2) * iVar20 >>
                       0x10);
      pbVar10 = pbVar10 + 2;
      for (iVar18 = iVar16 + -2; puVar13 = puVar13 + 1, iVar18 != 0; iVar18 = iVar18 + -1) {
        pbVar11 = pbVar21 + 1;
        pbVar12 = pbVar22 + -1;
        pbVar14 = pbVar17 + -1;
        bVar7 = *pbVar21;
        pbVar1 = pbVar22 + 2;
        pbVar2 = pbVar17 + 2;
        pbVar3 = pbVar21 + -1;
        pbVar4 = pbVar22 + 1;
        pbVar5 = pbVar21 + 2;
        pbVar21 = pbVar21 + 2;
        pbVar6 = pbVar17 + 1;
        bVar8 = *pbVar22;
        pbVar22 = pbVar22 + 2;
        bVar9 = *pbVar17;
        pbVar17 = pbVar17 + 2;
        *puVar13 = (char)(((uint)bVar9 + (uint)*pbVar4 + (uint)*pbVar6 + (uint)bVar8) * iVar15 +
                          0x8000 + ((uint)pbVar10[-1] +
                                    ((uint)pbVar10[1] + (uint)*pbVar11 + (uint)*pbVar12 +
                                     (uint)*pbVar14 + (uint)*pbVar10 + (uint)bVar7 + (uint)*pbVar1 +
                                    (uint)*pbVar2) * 2 + (uint)*pbVar3 + (uint)pbVar10[2] +
                                   (uint)*pbVar5) * iVar20 >> 0x10);
        pbVar10 = pbVar10 + 2;
      }
      local_res20 = local_res20 + 1;
      *puVar13 = (char)(((uint)*pbVar22 + (uint)pbVar22[1] + (uint)*pbVar17 + (uint)pbVar17[1]) *
                        iVar15 + 0x8000 +
                        ((uint)pbVar21[-1] +
                        (uint)pbVar10[-1] + (uint)pbVar10[1] * 3 +
                        (uint)*pbVar21 * 2 +
                        (uint)*pbVar10 * 2 + ((uint)pbVar22[-1] + (uint)pbVar17[-1]) * 2 +
                        (uint)pbVar21[1] * 3 + (uint)pbVar22[1] * 2 + (uint)pbVar17[1] * 2) * iVar20
                       >> 0x10);
      local_res10 = local_res10 + 2;
      puVar19 = puVar19 + 2;
    } while (local_res10 < *(int *)(param_1 + 0x154));
  }
  return;
}



/* 1400824e0  FUN_1400824e0  size=401 */

/* [analysis] engine; 401 bytes, 117 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_1400824e0(longlong param_1,longlong param_2,undefined8 *param_3,longlong param_4)

{
  byte *pbVar1;
  byte *pbVar2;
  byte bVar3;
  undefined1 *puVar4;
  undefined8 *puVar5;
  byte *pbVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  
  iVar7 = *(int *)(param_2 + 0x24) * *(int *)(param_2 + 0x1c);
  FUN_140081c70(param_3 + -1,*(int *)(param_1 + 0x154) + 2,*(undefined4 *)(param_1 + 0x30),iVar7);
  iVar12 = 0;
  iVar13 = (0x80 - *(int *)(param_1 + 0x128)) * 0x200;
  iVar14 = *(int *)(param_1 + 0x128) * 0x40;
  if (0 < *(int *)(param_1 + 0x154)) {
    puVar5 = param_3;
    do {
      pbVar6 = (byte *)puVar5[1];
      pbVar1 = pbVar6 + 1;
      puVar4 = *(undefined1 **)((longlong)puVar5 + (param_4 - (longlong)param_3));
      pbVar2 = (byte *)puVar5[-1] + 1;
      bVar3 = *(byte *)*puVar5;
      iVar9 = (uint)*pbVar6 + (uint)*(byte *)puVar5[-1] + (uint)bVar3;
      pbVar6 = (byte *)*puVar5 + 1;
      iVar10 = (uint)*pbVar1 + (uint)*pbVar2 + (uint)*pbVar6;
      *puVar4 = (char)(((iVar9 * 2 - (uint)bVar3) + iVar10) * iVar14 + (uint)bVar3 * iVar13 + 0x8000
                      >> 0x10);
      for (iVar8 = iVar7 + -2; puVar4 = puVar4 + 1, iVar8 != 0; iVar8 = iVar8 + -1) {
        bVar3 = *pbVar6;
        pbVar2 = pbVar2 + 1;
        pbVar1 = pbVar1 + 1;
        pbVar6 = pbVar6 + 1;
        iVar11 = (uint)*pbVar1 + (uint)*pbVar2 + (uint)*pbVar6;
        *puVar4 = (char)(((iVar11 - (uint)bVar3) + iVar9 + iVar10) * iVar14 + 0x8000 +
                         (uint)bVar3 * iVar13 >> 0x10);
        iVar9 = iVar10;
        iVar10 = iVar11;
      }
      iVar12 = iVar12 + 1;
      *puVar4 = (char)(((iVar10 * 2 - (uint)*pbVar6) + iVar9) * iVar14 + 0x8000 +
                       (uint)*pbVar6 * iVar13 >> 0x10);
      puVar5 = puVar5 + 1;
    } while (iVar12 < *(int *)(param_1 + 0x154));
  }
  return;
}



/* 140082680  FUN_140082680  size=540 */

/* [analysis] engine; 540 bytes, 141 instrs, 20 branches; callers: 1, callees: 0 */

void FUN_140082680(longlong *param_1)

{
  int iVar1;
  int iVar2;
  bool bVar3;
  int iVar4;
  undefined8 *puVar5;
  int iVar6;
  undefined8 *puVar7;
  int iVar8;
  int *piVar9;
  undefined1 *puVar10;
  int *piVar11;
  
  bVar3 = true;
  puVar5 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0xa8);
  param_1[0x42] = (longlong)puVar5;
  *puVar5 = _guard_check_icall;
  puVar5[1] = FUN_140081cf0;
  *(undefined1 *)(puVar5 + 2) = 0;
  if (*(char *)((longlong)param_1 + 0x123) != '\0') {
    *(undefined4 *)(*param_1 + 0x28) = 0x1a;
    (**(code **)*param_1)(param_1);
  }
  iVar6 = 0;
  if (0 < *(int *)((longlong)param_1 + 0x5c)) {
    puVar7 = puVar5 + 3;
    piVar9 = (int *)(puVar5 + 0xd);
    puVar10 = (undefined1 *)((longlong)puVar5 + 0x9a);
    piVar11 = (int *)(param_1[0xd] + 8);
    do {
      iVar1 = *(int *)((longlong)param_1 + 0x154);
      iVar8 = (piVar11[7] * *piVar11) / (int)param_1[0x2b];
      iVar4 = (piVar11[8] * piVar11[1]) / *(int *)((longlong)param_1 + 0x15c);
      iVar2 = (int)param_1[0x2a];
      *piVar9 = iVar4;
      if ((iVar2 == iVar8) && (iVar1 == iVar4)) {
        if ((int)param_1[0x25] == 0) {
          *puVar7 = FUN_140082000;
        }
        else {
          *puVar7 = FUN_1400824e0;
          *(undefined1 *)(puVar5 + 2) = 1;
        }
      }
      else if (iVar2 == iVar8 * 2) {
        if (iVar1 == iVar4) {
          bVar3 = false;
          *puVar7 = FUN_1400820a0;
        }
        else {
          if (iVar1 != iVar4 * 2) goto LAB_1400827e5;
          if ((int)param_1[0x25] == 0) {
            *puVar7 = FUN_140082150;
          }
          else {
            *puVar7 = FUN_140082230;
            *(undefined1 *)(puVar5 + 2) = 1;
          }
        }
      }
      else {
LAB_1400827e5:
        if ((iVar2 % iVar8 == 0) && (iVar1 % iVar4 == 0)) {
          bVar3 = false;
          *puVar7 = FUN_140081da0;
          puVar10[-10] = (char)(iVar2 / iVar8);
          *puVar10 = (char)(iVar1 / iVar4);
        }
        else {
          *(undefined4 *)(*param_1 + 0x28) = 0x27;
          (**(code **)*param_1)(param_1);
        }
      }
      iVar6 = iVar6 + 1;
      piVar9 = piVar9 + 1;
      puVar7 = puVar7 + 1;
      puVar10 = puVar10 + 1;
      piVar11 = piVar11 + 0x18;
    } while (iVar6 < *(int *)((longlong)param_1 + 0x5c));
  }
  if (((int)param_1[0x25] != 0) && (!bVar3)) {
    *(undefined4 *)(*param_1 + 0x28) = 0x65;
    (**(code **)(*param_1 + 8))(param_1,0);
  }
  return;
}



/* 1400828f0  FUN_1400828f0  size=239 */

/* [analysis] engine; 239 bytes, 69 instrs, 8 branches; callers: 0, callees: 0 */

void FUN_1400828f0(longlong param_1,undefined8 param_2,int *param_3,undefined4 param_4)

{
  uint *puVar1;
  longlong lVar2;
  char cVar3;
  
  lVar2 = *(longlong *)(param_1 + 0x1e8);
  if (*(uint *)(lVar2 + 0x10) < *(uint *)(param_1 + 0x160)) {
    puVar1 = (uint *)(lVar2 + 0x14);
    do {
      if (*puVar1 < *(uint *)(param_1 + 0x15c)) {
        (**(code **)(*(longlong *)(param_1 + 0x1f0) + 8))
                  (param_1,param_2,param_3,param_4,lVar2 + 0x20,puVar1,*(uint *)(param_1 + 0x15c));
      }
      if (*puVar1 != *(uint *)(param_1 + 0x15c)) {
        return;
      }
      cVar3 = (**(code **)(*(longlong *)(param_1 + 0x1f8) + 8))(param_1,lVar2 + 0x20);
      if (cVar3 == '\0') {
        if (*(char *)(lVar2 + 0x18) == '\0') {
          *param_3 = *param_3 + -1;
          *(undefined1 *)(lVar2 + 0x18) = 1;
          return;
        }
        return;
      }
      if (*(char *)(lVar2 + 0x18) != '\0') {
        *param_3 = *param_3 + 1;
        *(undefined1 *)(lVar2 + 0x18) = 0;
      }
      *(int *)(lVar2 + 0x10) = *(int *)(lVar2 + 0x10) + 1;
      *puVar1 = 0;
    } while (*(uint *)(lVar2 + 0x10) < *(uint *)(param_1 + 0x160));
  }
  return;
}



/* 1400829e0  FUN_1400829e0  size=1060 */

/* [analysis] engine; 1060 bytes, 287 instrs, 36 branches; callers: 1, callees: 0 */

void FUN_1400829e0(longlong *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int *piVar5;
  
  if ((*(int *)((longlong)param_1 + 0x1cc) < 1) || (0x10 < *(int *)((longlong)param_1 + 0x1cc))) {
    *(undefined4 *)(*param_1 + 0x28) = 7;
    *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x1cc);
    *(undefined4 *)(*param_1 + 0x30) = *(undefined4 *)((longlong)param_1 + 0x1cc);
    (**(code **)*param_1)(param_1);
  }
  iVar2 = *(int *)((longlong)param_1 + 0x1cc);
  switch(iVar2) {
  case 2:
    param_1[0x3a] = (longlong)&DAT_14067cae0;
    iVar2 = iVar2 * iVar2 + -1;
    break;
  case 3:
    param_1[0x3a] = (longlong)&DAT_14067c750;
    iVar2 = iVar2 * iVar2 + -1;
    break;
  case 4:
    param_1[0x3a] = (longlong)&DAT_14067c620;
    iVar2 = iVar2 * iVar2 + -1;
    break;
  case 5:
    param_1[0x3a] = (longlong)&DAT_14067c6a0;
    iVar2 = iVar2 * iVar2 + -1;
    break;
  case 6:
    param_1[0x3a] = (longlong)&DAT_14067c7c0;
    iVar2 = iVar2 * iVar2 + -1;
    break;
  case 7:
    param_1[0x3a] = (longlong)&DAT_14067c9d0;
    iVar2 = iVar2 * iVar2 + -1;
    break;
  default:
    param_1[0x3a] = (longlong)&DAT_14067c890;
    if (iVar2 < 8) {
      iVar2 = iVar2 * iVar2 + -1;
    }
    else {
      iVar2 = 0x3f;
    }
  }
  *(int *)(param_1 + 0x3b) = iVar2;
  if (((*(int *)((longlong)param_1 + 0x54) == 0) || ((int)param_1[10] == 0)) ||
     (*(int *)((longlong)param_1 + 0x5c) < 1)) {
    *(undefined4 *)(*param_1 + 0x28) = 0x21;
    (**(code **)*param_1)(param_1);
  }
  if ((0xffdc < *(int *)((longlong)param_1 + 0x54)) || (0xffdc < (int)param_1[10])) {
    *(undefined4 *)(*param_1 + 0x28) = 0x2a;
    *(undefined4 *)(*param_1 + 0x2c) = 0xffdc;
    (**(code **)*param_1)(param_1);
  }
  if (((int)param_1[0xb] < 8) || (0xc < (int)param_1[0xb])) {
    *(undefined4 *)(*param_1 + 0x28) = 0x10;
    *(int *)(*param_1 + 0x2c) = (int)param_1[0xb];
    (**(code **)*param_1)(param_1);
  }
  if (10 < *(int *)((longlong)param_1 + 0x5c)) {
    *(undefined4 *)(*param_1 + 0x28) = 0x1b;
    *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x5c);
    *(undefined4 *)(*param_1 + 0x30) = 10;
    (**(code **)*param_1)(param_1);
  }
  iVar2 = *(int *)((longlong)param_1 + 0x5c);
  iVar3 = 0;
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x2a) = 1;
  *(undefined4 *)((longlong)param_1 + 0x154) = 1;
  if (0 < iVar2) {
    iVar1 = 1;
    piVar5 = (int *)(param_1[0xd] + 0xc);
    do {
      if (((3 < piVar5[-1] - 1U) || (*piVar5 < 1)) || (4 < *piVar5)) {
        *(undefined4 *)(*param_1 + 0x28) = 0x13;
        (**(code **)*param_1)(param_1);
        iVar1 = *(int *)((longlong)param_1 + 0x154);
      }
      iVar2 = (int)param_1[0x2a];
      if ((int)param_1[0x2a] <= piVar5[-1]) {
        iVar2 = piVar5[-1];
      }
      *(int *)(param_1 + 0x2a) = iVar2;
      if (iVar1 <= *piVar5) {
        iVar1 = *piVar5;
      }
      iVar4 = iVar4 + 1;
      *(int *)((longlong)param_1 + 0x154) = iVar1;
      piVar5 = piVar5 + 0x18;
      iVar2 = *(int *)((longlong)param_1 + 0x5c);
    } while (iVar4 < iVar2);
  }
  if (0 < iVar2) {
    piVar5 = (int *)(param_1[0xd] + 0x24);
    do {
      piVar5[-8] = iVar3;
      iVar4 = 1;
      iVar2 = (int)param_1[0x2b];
      iVar1 = 4;
      if (*(char *)((longlong)param_1 + 0x124) != '\0') {
        iVar1 = 8;
      }
      if (iVar2 <= iVar1) {
        do {
          if ((int)param_1[0x2a] % (piVar5[-7] * iVar4 * 2) != 0) break;
          iVar4 = iVar4 * 2;
        } while (iVar2 * iVar4 <= iVar1);
      }
      iVar1 = 1;
      *piVar5 = iVar2 * iVar4;
      iVar2 = *(int *)((longlong)param_1 + 0x15c);
      iVar4 = 4;
      if (*(char *)((longlong)param_1 + 0x124) != '\0') {
        iVar4 = 8;
      }
      if (iVar2 <= iVar4) {
        do {
          if (*(int *)((longlong)param_1 + 0x154) % (piVar5[-6] * iVar1 * 2) != 0) break;
          iVar1 = iVar1 * 2;
        } while (iVar2 * iVar1 <= iVar4);
      }
      iVar4 = *piVar5;
      iVar2 = iVar2 * iVar1;
      piVar5[1] = iVar2;
      iVar1 = iVar2 * 2;
      if (iVar1 < iVar4) {
        *piVar5 = iVar1;
        iVar4 = iVar1;
      }
      else {
        iVar1 = iVar4 * 2;
        if (iVar1 < iVar2) {
          piVar5[1] = iVar1;
          iVar2 = iVar1;
        }
      }
      iVar3 = iVar3 + 1;
      iVar1 = *(int *)((longlong)param_1 + 0x1cc) * (int)param_1[0x2a];
      piVar5[-2] = (piVar5[-7] * (int)param_1[10] + -1 + iVar1) / iVar1;
      iVar1 = *(int *)((longlong)param_1 + 0x1cc) * *(int *)((longlong)param_1 + 0x154);
      piVar5[-1] = (piVar5[-6] * *(int *)((longlong)param_1 + 0x54) + -1 + iVar1) / iVar1;
      iVar1 = *(int *)((longlong)param_1 + 0x1cc) * (int)param_1[0x2a];
      piVar5[2] = (iVar1 + -1 + piVar5[-7] * iVar4 * (int)param_1[10]) / iVar1;
      iVar4 = *(int *)((longlong)param_1 + 0x54);
      iVar1 = *(int *)((longlong)param_1 + 0x1cc) * *(int *)((longlong)param_1 + 0x154);
      *(undefined1 *)(piVar5 + 4) = 0;
      piVar5[3] = (iVar1 + -1 + piVar5[-6] * iVar4 * iVar2) / iVar1;
      piVar5 = piVar5 + 0x18;
    } while (iVar3 < *(int *)((longlong)param_1 + 0x5c));
  }
  iVar2 = *(int *)((longlong)param_1 + 0x1cc) * *(int *)((longlong)param_1 + 0x154);
  *(int *)(param_1 + 0x2c) = (*(int *)((longlong)param_1 + 0x54) + -1 + iVar2) / iVar2;
  return;
}



/* 140082e20  FUN_140082e20  size=1266 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1266 bytes, 343 instrs, 60 branches; callers: 1, callees: 3 */

void FUN_140082e20(longlong *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  char *pcVar7;
  longlong lVar8;
  longlong lVar9;
  int *piVar10;
  int *piVar11;
  longlong lVar12;
  int iVar13;
  bool bVar14;
  undefined1 auStack_a98 [32];
  uint local_a78;
  char *local_a70;
  int *local_a68;
  int *local_a60;
  longlong local_a58;
  int *local_a50;
  int local_a48 [640];
  char local_48 [16];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_a98;
  if ((int)param_1[0x22] < 1) {
    *(undefined4 *)(*param_1 + 0x28) = 0x14;
    *(undefined4 *)(*param_1 + 0x2c) = 0;
    (**(code **)*param_1)();
  }
  piVar11 = (int *)param_1[0x23];
  local_a68 = piVar11;
  if ((piVar11[5] == 0) && (piVar11[6] == 0x3f)) {
    iVar13 = *(int *)((longlong)param_1 + 0x5c);
    local_a60 = (int *)((longlong)param_1 + 0x5c);
    local_a70 = (char *)((longlong)param_1 + 0x14c);
    uVar5 = 0;
    *local_a70 = 0;
    if (0 < iVar13) {
      pcVar7 = local_48;
      do {
        if (9 < uVar5) {
                    /* WARNING: Subroutine does not return */
          FUN_1400ca998();
        }
        *pcVar7 = '\0';
        uVar5 = uVar5 + 1;
        pcVar7 = pcVar7 + 1;
      } while ((int)uVar5 < iVar13);
    }
  }
  else {
    local_a60 = (int *)((longlong)param_1 + 0x5c);
    local_a70 = (char *)((longlong)param_1 + 0x14c);
    *local_a70 = 1;
    if (0 < (int)*(uint *)((longlong)param_1 + 0x5c)) {
      FUN_1405f43a0(local_a48,0xffffffff,(ulonglong)*(uint *)((longlong)param_1 + 0x5c) << 8);
    }
  }
  local_a60 = (int *)((longlong)param_1 + 0x5c);
  local_a70 = (char *)((longlong)param_1 + 0x14c);
  iVar13 = 1;
  if (0 < (int)param_1[0x22]) {
    do {
      iVar1 = *piVar11;
      lVar12 = (longlong)iVar1;
      if ((iVar1 < 1) || (4 < iVar1)) {
        *(undefined4 *)(*param_1 + 0x28) = 0x1b;
        *(int *)(*param_1 + 0x2c) = iVar1;
        *(undefined4 *)(*param_1 + 0x30) = 4;
        (**(code **)*param_1)(param_1);
      }
      lVar9 = 0;
      if (0 < iVar1) {
        do {
          iVar2 = piVar11[lVar9 + 1];
          if ((iVar2 < 0) || (*(int *)((longlong)param_1 + 0x5c) <= iVar2)) {
            *(undefined4 *)(*param_1 + 0x28) = 0x14;
            *(int *)(*param_1 + 0x2c) = iVar13;
            (**(code **)*param_1)(param_1);
          }
          if ((lVar9 != 0) && (iVar2 <= piVar11[lVar9])) {
            *(undefined4 *)(*param_1 + 0x28) = 0x14;
            *(int *)(*param_1 + 0x2c) = iVar13;
            (**(code **)*param_1)(param_1);
          }
          lVar9 = lVar9 + 1;
        } while (lVar9 < lVar12);
      }
      local_a78 = piVar11[5];
      iVar2 = piVar11[6];
      lVar9 = (longlong)iVar2;
      iVar3 = piVar11[7];
      iVar4 = piVar11[8];
      if (*local_a70 == '\0') {
        if ((((local_a78 != 0) || (iVar2 != 0x3f)) || (iVar3 != 0)) || (iVar4 != 0)) {
          *(undefined4 *)(*param_1 + 0x28) = 0x12;
          *(int *)(*param_1 + 0x2c) = iVar13;
          (**(code **)*param_1)(param_1);
        }
        piVar10 = piVar11;
        if (0 < iVar1) {
          do {
            iVar1 = piVar10[1];
            if (local_48[iVar1] != '\0') {
              *(undefined4 *)(*param_1 + 0x28) = 0x14;
              *(int *)(*param_1 + 0x2c) = iVar13;
              (**(code **)*param_1)(param_1);
            }
            local_48[iVar1] = '\x01';
            lVar12 = lVar12 + -1;
            piVar10 = piVar10 + 1;
          } while (lVar12 != 0);
        }
      }
      else {
        if (((local_a78 < 0x40) && ((int)local_a78 <= iVar2)) && ((iVar2 < 0x40 && (-1 < iVar3)))) {
          iVar6 = 10;
          if (8 < (int)param_1[0xb]) {
            iVar6 = 0xd;
          }
          if (((iVar6 < iVar3) || (iVar4 < 0)) || (iVar6 < iVar4)) goto LAB_14008303e;
        }
        else {
LAB_14008303e:
          *(undefined4 *)(*param_1 + 0x28) = 0x12;
          *(int *)(*param_1 + 0x2c) = iVar13;
          (**(code **)*param_1)(param_1);
        }
        if (local_a78 == 0) {
          bVar14 = iVar2 == 0;
        }
        else {
          bVar14 = iVar1 == 1;
        }
        if (!bVar14) {
          *(undefined4 *)(*param_1 + 0x28) = 0x12;
          *(int *)(*param_1 + 0x2c) = iVar13;
          (**(code **)*param_1)(param_1);
        }
        if (0 < iVar1) {
          local_a50 = local_a68 + 1;
          lVar8 = (longlong)(int)local_a78;
          local_a58 = lVar8;
          do {
            piVar11 = local_a48 + (longlong)*local_a50 * 0x40;
            if ((local_a78 != 0) && (*piVar11 < 0)) {
              *(undefined4 *)(*param_1 + 0x28) = 0x12;
              *(int *)(*param_1 + 0x2c) = iVar13;
              (**(code **)*param_1)(param_1);
              lVar8 = local_a58;
            }
            if (lVar8 <= lVar9) {
              if (iVar3 == 0) {
                do {
                  if ((-1 < piVar11[lVar8]) && ((piVar11[lVar8] != 0 || (iVar4 != -1)))) {
                    *(undefined4 *)(*param_1 + 0x28) = 0x12;
                    *(int *)(*param_1 + 0x2c) = iVar13;
                    (**(code **)*param_1)(param_1);
                  }
                  piVar11[lVar8] = iVar4;
                  lVar8 = lVar8 + 1;
                } while (lVar8 <= lVar9);
              }
              else {
                do {
                  if (((piVar11[lVar8] < 0) || (iVar3 != piVar11[lVar8])) || (iVar4 != iVar3 + -1))
                  {
                    *(undefined4 *)(*param_1 + 0x28) = 0x12;
                    *(int *)(*param_1 + 0x2c) = iVar13;
                    (**(code **)*param_1)(param_1);
                  }
                  piVar11[lVar8] = iVar4;
                  lVar8 = lVar8 + 1;
                } while (lVar8 <= lVar9);
              }
              lVar8 = local_a58;
            }
            local_a50 = local_a50 + 1;
            lVar12 = lVar12 + -1;
          } while (lVar12 != 0);
        }
        piVar11 = local_a68;
      }
      piVar11 = piVar11 + 9;
      iVar13 = iVar13 + 1;
      local_a68 = piVar11;
    } while (iVar13 <= (int)param_1[0x22]);
  }
  piVar11 = local_a60;
  iVar13 = 0;
  if (*local_a70 == '\0') {
    if (0 < *local_a60) {
      pcVar7 = local_48;
      do {
        if (*pcVar7 == '\0') {
          *(undefined4 *)(*param_1 + 0x28) = 0x2e;
          (**(code **)*param_1)(param_1);
        }
        iVar13 = iVar13 + 1;
        pcVar7 = pcVar7 + 1;
      } while (iVar13 < *piVar11);
    }
  }
  else if (0 < *local_a60) {
    piVar10 = local_a48;
    do {
      if (*piVar10 < 0) {
        *(undefined4 *)(*param_1 + 0x28) = 0x2e;
        (**(code **)*param_1)(param_1);
      }
      iVar13 = iVar13 + 1;
      piVar10 = piVar10 + 0x40;
    } while (iVar13 < *piVar11);
  }
  return;
}



/* 140083320  FUN_140083320  size=313 */

/* [analysis] engine; 313 bytes, 80 instrs, 7 branches; callers: 3, callees: 0 */

void FUN_140083320(longlong *param_1)

{
  int *piVar1;
  longlong lVar2;
  longlong *plVar3;
  int *piVar4;
  int iVar5;
  
  if (param_1[0x23] == 0) {
    if (4 < *(int *)((longlong)param_1 + 0x5c)) {
      *(undefined4 *)(*param_1 + 0x28) = 0x1b;
      *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x5c);
      *(undefined4 *)(*param_1 + 0x30) = 4;
      (**(code **)*param_1)(param_1);
    }
    *(int *)((longlong)param_1 + 0x164) = *(int *)((longlong)param_1 + 0x5c);
    iVar5 = 0;
    if (0 < *(int *)((longlong)param_1 + 0x5c)) {
      plVar3 = param_1 + 0x2d;
      do {
        lVar2 = (longlong)iVar5;
        iVar5 = iVar5 + 1;
        *plVar3 = lVar2 * 0x60 + param_1[0xd];
        plVar3 = plVar3 + 1;
      } while (iVar5 < *(int *)((longlong)param_1 + 0x5c));
    }
  }
  else {
    iVar5 = 0;
    piVar1 = (int *)(param_1[0x23] + (longlong)*(int *)(param_1[0x3c] + 0x2c) * 0x24);
    *(int *)((longlong)param_1 + 0x164) = *piVar1;
    if (0 < *piVar1) {
      plVar3 = param_1 + 0x2d;
      piVar4 = piVar1;
      do {
        piVar4 = piVar4 + 1;
        iVar5 = iVar5 + 1;
        *plVar3 = (longlong)*piVar4 * 0x60 + param_1[0xd];
        plVar3 = plVar3 + 1;
      } while (iVar5 < *piVar1);
    }
    if (*(char *)((longlong)param_1 + 0x14c) != '\0') {
      *(int *)((longlong)param_1 + 0x1bc) = piVar1[5];
      *(int *)(param_1 + 0x38) = piVar1[6];
      *(int *)((longlong)param_1 + 0x1c4) = piVar1[7];
      *(int *)(param_1 + 0x39) = piVar1[8];
      return;
    }
  }
  *(undefined4 *)((longlong)param_1 + 0x1bc) = 0;
  *(undefined8 *)((longlong)param_1 + 0x1c4) = 0;
  *(int *)(param_1 + 0x38) =
       *(int *)((longlong)param_1 + 0x1cc) * *(int *)((longlong)param_1 + 0x1cc) + -1;
  return;
}



/* 140083460  FUN_140083460  size=514 */

/* [analysis] engine; 514 bytes, 126 instrs, 9 branches; callers: 3, callees: 0 */

ulonglong FUN_140083460(longlong *param_1)

{
  uint uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  longlong *plVar10;
  
  if (*(int *)((longlong)param_1 + 0x164) == 1) {
    lVar2 = param_1[0x2d];
    *(undefined4 *)(param_1 + 0x31) = *(undefined4 *)(lVar2 + 0x1c);
    *(undefined4 *)((longlong)param_1 + 0x18c) = *(undefined4 *)(lVar2 + 0x20);
    *(undefined4 *)(lVar2 + 0x44) = *(undefined4 *)(lVar2 + 0x24);
    uVar4 = (ulonglong)*(uint *)(lVar2 + 0x20) / (ulonglong)*(uint *)(lVar2 + 0xc);
    uVar6 = *(uint *)(lVar2 + 0x20) % *(uint *)(lVar2 + 0xc);
    *(undefined4 *)(lVar2 + 0x38) = 1;
    *(undefined4 *)(lVar2 + 0x3c) = 1;
    *(undefined4 *)(lVar2 + 0x40) = 1;
    if (uVar6 == 0) {
      uVar6 = *(uint *)(lVar2 + 0xc);
    }
    *(uint *)(lVar2 + 0x4c) = uVar6;
    *(undefined4 *)(lVar2 + 0x48) = 1;
    param_1[0x32] = 1;
  }
  else {
    if (3 < *(int *)((longlong)param_1 + 0x164) - 1U) {
      *(undefined4 *)(*param_1 + 0x28) = 0x1b;
      *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)((longlong)param_1 + 0x164);
      *(undefined4 *)(*param_1 + 0x30) = 4;
      (**(code **)*param_1)(param_1);
    }
    iVar8 = 0;
    iVar5 = *(int *)((longlong)param_1 + 0x1cc) * (int)param_1[0x2a];
    iVar9 = *(int *)((longlong)param_1 + 0x1cc) * *(int *)((longlong)param_1 + 0x154);
    *(undefined4 *)(param_1 + 0x32) = 0;
    *(int *)(param_1 + 0x31) = ((int)param_1[10] + -1 + iVar5) / iVar5;
    uVar3 = (longlong)(*(int *)((longlong)param_1 + 0x54) + -1 + iVar9) / (longlong)iVar9;
    uVar4 = uVar3 & 0xffffffff;
    *(int *)((longlong)param_1 + 0x18c) = (int)uVar3;
    if (0 < *(int *)((longlong)param_1 + 0x164)) {
      plVar10 = param_1 + 0x2d;
      do {
        lVar2 = *plVar10;
        uVar6 = *(uint *)(lVar2 + 8);
        uVar1 = *(uint *)(lVar2 + 0xc);
        iVar5 = uVar1 * uVar6;
        *(uint *)(lVar2 + 0x38) = uVar6;
        *(uint *)(lVar2 + 0x3c) = uVar1;
        *(uint *)(lVar2 + 0x44) = uVar6 * *(int *)(lVar2 + 0x24);
        uVar7 = *(uint *)(lVar2 + 0x1c) % uVar6;
        *(int *)(lVar2 + 0x40) = iVar5;
        if (uVar7 == 0) {
          uVar7 = uVar6;
        }
        *(uint *)(lVar2 + 0x48) = uVar7;
        uVar4 = (ulonglong)*(uint *)(lVar2 + 0x20) / (ulonglong)uVar1;
        uVar6 = *(uint *)(lVar2 + 0x20) % uVar1;
        if (uVar6 == 0) {
          uVar6 = uVar1;
        }
        *(uint *)(lVar2 + 0x4c) = uVar6;
        if (10 < (int)param_1[0x32] + iVar5) {
          *(undefined4 *)(*param_1 + 0x28) = 0xe;
          uVar4 = (**(code **)*param_1)(param_1);
        }
        for (; 0 < iVar5; iVar5 = iVar5 + -1) {
          uVar4 = (ulonglong)(int)param_1[0x32];
          *(int *)((longlong)param_1 + uVar4 * 4 + 0x194) = iVar8;
          *(int *)(param_1 + 0x32) = (int)param_1[0x32] + 1;
        }
        iVar8 = iVar8 + 1;
        plVar10 = plVar10 + 1;
      } while (iVar8 < *(int *)((longlong)param_1 + 0x164));
    }
  }
  if (0 < *(int *)((longlong)param_1 + 0x134)) {
    uVar6 = *(int *)((longlong)param_1 + 0x134) * (int)param_1[0x31];
    uVar4 = 0xffff;
    if ((int)uVar6 < 0xffff) {
      uVar4 = (ulonglong)uVar6;
    }
    *(int *)(param_1 + 0x26) = (int)uVar4;
  }
  return uVar4;
}



/* 140083670  FUN_140083670  size=495 */

/* [analysis] engine; 495 bytes, 130 instrs, 12 branches; callers: 0, callees: 2 */

void FUN_140083670(longlong *param_1)

{
  int iVar1;
  longlong lVar2;
  undefined8 uVar3;
  
  lVar2 = param_1[0x3c];
  iVar1 = *(int *)(lVar2 + 0x20);
  if (iVar1 == 0) {
    FUN_140083320(param_1);
    FUN_140083460(param_1);
    if ((char)param_1[0x24] == '\0') {
      (**(code **)param_1[0x41])(param_1);
      (**(code **)param_1[0x42])(param_1);
      (**(code **)param_1[0x3e])(param_1,0);
    }
    (**(code **)param_1[0x43])(param_1);
    (**(code **)param_1[0x44])(param_1,*(undefined1 *)((longlong)param_1 + 0x122));
    uVar3 = 0;
    if (1 < *(int *)(lVar2 + 0x28)) {
      uVar3 = 3;
    }
    (**(code **)param_1[0x3f])(param_1,uVar3);
    (**(code **)param_1[0x3d])(param_1,0);
    *(bool *)(lVar2 + 0x18) = *(char *)((longlong)param_1 + 0x122) == '\0';
  }
  else {
    if (iVar1 == 1) {
      FUN_140083320(param_1);
      FUN_140083460(param_1);
      if ((*(int *)((longlong)param_1 + 0x1bc) != 0) || (*(int *)((longlong)param_1 + 0x1c4) == 0))
      {
        (**(code **)param_1[0x44])(param_1,1);
        (**(code **)param_1[0x3f])(param_1,2);
        *(undefined1 *)(lVar2 + 0x18) = 0;
        goto LAB_14008382e;
      }
      *(int *)(lVar2 + 0x24) = *(int *)(lVar2 + 0x24) + 1;
      *(undefined4 *)(lVar2 + 0x20) = 2;
    }
    else if (iVar1 != 2) {
      *(undefined4 *)(*param_1 + 0x28) = 0x31;
      (**(code **)*param_1)(param_1);
      goto LAB_14008382e;
    }
    if (*(char *)((longlong)param_1 + 0x122) == '\0') {
      FUN_140083320(param_1);
      FUN_140083460(param_1);
    }
    (**(code **)param_1[0x44])(param_1,0);
    (**(code **)param_1[0x3f])(param_1,2);
    if (*(int *)(lVar2 + 0x2c) == 0) {
      (**(code **)(param_1[0x40] + 8))(param_1);
    }
    (**(code **)(param_1[0x40] + 0x10))(param_1);
    *(undefined1 *)(lVar2 + 0x18) = 0;
  }
LAB_14008382e:
  *(bool *)(lVar2 + 0x19) = *(int *)(lVar2 + 0x24) == *(int *)(lVar2 + 0x28) + -1;
  if (param_1[2] != 0) {
    *(int *)(param_1[2] + 0x10) = *(int *)(lVar2 + 0x24);
    *(undefined4 *)(param_1[2] + 0x14) = *(undefined4 *)(lVar2 + 0x28);
  }
  return;
}



/* 140083860  FUN_140083860  size=55 */

/* [analysis] engine; 55 bytes, 14 instrs, 1 branches; callers: 0, callees: 0 */

void FUN_140083860(longlong param_1)

{
  code *UNRECOVERED_JUMPTABLE;
  
  *(undefined1 *)(*(longlong *)(param_1 + 0x1e0) + 0x18) = 0;
  (**(code **)(*(longlong *)(param_1 + 0x200) + 8))();
  UNRECOVERED_JUMPTABLE = *(code **)(*(longlong *)(param_1 + 0x200) + 0x10);
                    /* WARNING: Could not recover jumptable at 0x000140083894. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*UNRECOVERED_JUMPTABLE)(param_1,UNRECOVERED_JUMPTABLE);
  return;
}



/* 1400838a0  FUN_1400838a0  size=133 */

/* [analysis] engine; 133 bytes, 39 instrs, 5 branches; callers: 0, callees: 0 */

void FUN_1400838a0(longlong param_1)

{
  int iVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0x1e0);
  (**(code **)(*(longlong *)(param_1 + 0x220) + 0x10))();
  iVar1 = *(int *)(lVar2 + 0x20);
  if (iVar1 == 0) {
    *(undefined4 *)(lVar2 + 0x20) = 2;
    if (*(char *)(param_1 + 0x122) != '\0') goto LAB_140083917;
  }
  else {
    if (iVar1 == 1) {
      *(int *)(lVar2 + 0x24) = *(int *)(lVar2 + 0x24) + 1;
      *(undefined4 *)(lVar2 + 0x20) = 2;
      return;
    }
    if (iVar1 != 2) goto LAB_140083917;
    if (*(char *)(param_1 + 0x122) != '\0') {
      *(int *)(lVar2 + 0x2c) = *(int *)(lVar2 + 0x2c) + 1;
      *(int *)(lVar2 + 0x24) = *(int *)(lVar2 + 0x24) + 1;
      *(undefined4 *)(lVar2 + 0x20) = 1;
      return;
    }
  }
  *(int *)(lVar2 + 0x2c) = *(int *)(lVar2 + 0x2c) + 1;
LAB_140083917:
  *(int *)(lVar2 + 0x24) = *(int *)(lVar2 + 0x24) + 1;
  return;
}



/* 140083930  FUN_140083930  size=394 */

/* [analysis] engine; 394 bytes, 97 instrs, 14 branches; callers: 1, callees: 2 */

void FUN_140083930(longlong param_1)

{
  int *piVar1;
  int iVar2;
  undefined8 uVar3;
  int iVar4;
  undefined8 *puVar5;
  int *piVar6;
  undefined8 *puVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  int iVar11;
  
  puVar5 = (undefined8 *)(*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x30);
  *(undefined8 **)(param_1 + 0x1e0) = puVar5;
  *puVar5 = FUN_140083670;
  puVar5[1] = FUN_140083860;
  puVar5[2] = FUN_1400838a0;
  *(undefined1 *)((longlong)puVar5 + 0x19) = 0;
  FUN_1400829e0(param_1);
  piVar1 = (int *)(param_1 + 0x110);
  if (*(longlong *)(param_1 + 0x118) == 0) {
    *(undefined1 *)(param_1 + 0x14c) = 0;
    *piVar1 = 1;
  }
  else {
    FUN_140082e20(param_1);
    if (*(int *)(param_1 + 0x1cc) < 8) {
      iVar4 = *piVar1;
      iVar8 = 0;
      puVar7 = *(undefined8 **)(param_1 + 0x118);
      iVar11 = 0;
      if (0 < iVar4) {
        lVar9 = 0;
        piVar6 = (int *)(puVar7 + 3);
        lVar10 = 0;
        do {
          if (lVar9 != lVar10) {
            uVar3 = puVar7[1];
            *(undefined8 *)(piVar6 + -6) = *puVar7;
            *(undefined8 *)(piVar6 + -4) = uVar3;
            uVar3 = puVar7[3];
            *(undefined8 *)(piVar6 + -2) = puVar7[2];
            *(undefined8 *)piVar6 = uVar3;
            piVar6[2] = *(int *)(puVar7 + 4);
            iVar4 = *piVar1;
          }
          iVar2 = *(int *)(param_1 + 0x1d8);
          if (piVar6[-1] <= iVar2) {
            if (iVar2 < *piVar6) {
              *piVar6 = iVar2;
              iVar4 = *piVar1;
            }
            iVar8 = iVar8 + 1;
            lVar10 = lVar10 + 1;
            piVar6 = piVar6 + 9;
          }
          iVar11 = iVar11 + 1;
          lVar9 = lVar9 + 1;
          puVar7 = (undefined8 *)((longlong)puVar7 + 0x24);
        } while (iVar11 < iVar4);
      }
      *(int *)(param_1 + 0x110) = iVar8;
    }
  }
  if (*(char *)(param_1 + 0x122) == '\0') {
    if ((*(char *)(param_1 + 0x121) == '\0') &&
       ((*(char *)(param_1 + 0x14c) != '\0' ||
        ((1 < *(int *)(param_1 + 0x1cc) && (*(int *)(param_1 + 0x1cc) < 8)))))) {
      *(undefined1 *)(param_1 + 0x122) = 1;
    }
  }
  else {
    *(undefined1 *)(param_1 + 0x121) = 0;
  }
  puVar5[4] = 0;
  *(undefined4 *)((longlong)puVar5 + 0x2c) = 0;
  iVar4 = *(int *)(param_1 + 0x110) * 2;
  if (*(char *)(param_1 + 0x122) == '\0') {
    iVar4 = *(int *)(param_1 + 0x110);
  }
  *(int *)(puVar5 + 5) = iVar4;
  return;
}



/* 140083ac0  FUN_140083ac0  size=243 */

/* [analysis] engine; 243 bytes, 69 instrs, 11 branches; callers: 0, callees: 0 */

void FUN_140083ac0(longlong *param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  lVar1 = param_1[0x3f];
  *(undefined4 *)(lVar1 + 0x10) = 0;
  lVar2 = param_1[0x3f];
  if (*(int *)((longlong)param_1 + 0x164) < 2) {
    if (*(uint *)(lVar2 + 0x10) < (int)param_1[0x2c] - 1U) {
      uVar3 = *(undefined4 *)(param_1[0x2d] + 0xc);
    }
    else {
      uVar3 = *(undefined4 *)(param_1[0x2d] + 0x4c);
    }
  }
  else {
    uVar3 = 1;
  }
  *(undefined4 *)(lVar2 + 0x1c) = uVar3;
  *(undefined8 *)(lVar2 + 0x14) = 0;
  if (param_2 == 0) {
    if (*(longlong *)(lVar1 + 0x70) != 0) {
      *(undefined4 *)(*param_1 + 0x28) = 3;
      (**(code **)*param_1)();
    }
    *(code **)(lVar1 + 8) = FUN_140083bc0;
    return;
  }
  if (param_2 == 2) {
    if (*(longlong *)(lVar1 + 0x70) == 0) {
      *(undefined4 *)(*param_1 + 0x28) = 3;
      (**(code **)*param_1)();
    }
    *(code **)(lVar1 + 8) = FUN_140084200;
    return;
  }
  if (param_2 != 3) {
    *(undefined4 *)(*param_1 + 0x28) = 3;
                    /* WARNING: Could not recover jumptable at 0x000140083b35. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (**(code **)*param_1)(param_1,*(code **)*param_1);
    return;
  }
  if (*(longlong *)(lVar1 + 0x70) == 0) {
    *(undefined4 *)(*param_1 + 0x28) = 3;
    (**(code **)*param_1)();
  }
  *(code **)(lVar1 + 8) = FUN_140083ee0;
  return;
}



/* 140083bc0  FUN_140083bc0  size=798 */

/* [analysis] engine; 798 bytes, 202 instrs, 22 branches; callers: 0, callees: 1 */

longlong FUN_140083bc0(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  code *pcVar7;
  undefined2 *puVar8;
  char cVar9;
  int iVar10;
  ulonglong uVar11;
  int iVar12;
  longlong lVar13;
  undefined8 *puVar14;
  uint uVar15;
  uint uVar16;
  longlong lVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int local_res18;
  int local_78;
  longlong *local_68;
  
  lVar5 = *(longlong *)(param_1 + 0x1f8);
  iVar2 = *(int *)(param_1 + 0x160);
  uVar15 = *(int *)(param_1 + 0x188) - 1;
  local_res18 = *(int *)(lVar5 + 0x18);
  if (local_res18 < *(int *)(lVar5 + 0x1c)) {
    do {
      for (uVar16 = *(uint *)(lVar5 + 0x14); uVar16 <= uVar15; uVar16 = uVar16 + 1) {
        iVar21 = 0;
        local_78 = 0;
        if (0 < *(int *)(param_1 + 0x164)) {
          local_68 = (longlong *)(param_1 + 0x168);
          lVar13 = 0x38;
          if (uVar15 <= uVar16) {
            lVar13 = 0x48;
          }
          do {
            lVar6 = *local_68;
            iVar20 = 0;
            iVar3 = *(int *)(lVar13 + lVar6);
            iVar4 = *(int *)(lVar6 + 0x44);
            iVar19 = local_res18 * *(int *)(lVar6 + 0x28);
            pcVar7 = *(code **)(*(longlong *)(param_1 + 0x218) + 8 +
                               (longlong)*(int *)(lVar6 + 4) * 8);
            if (0 < *(int *)(lVar6 + 0x3c)) {
              iVar10 = *(int *)(lVar6 + 0x38);
              do {
                lVar17 = (longlong)iVar21;
                if ((*(uint *)(lVar5 + 0x10) < iVar2 - 1U) ||
                   (iVar20 + local_res18 < *(int *)(lVar6 + 0x4c))) {
                  (*pcVar7)(param_1,lVar6,
                            *(undefined8 *)(param_2 + (longlong)*(int *)(lVar6 + 4) * 8),
                            *(undefined8 *)(lVar5 + 0x20 + lVar17 * 8),iVar19,uVar16 * iVar4,iVar3);
                  iVar10 = *(int *)(lVar6 + 0x38);
                  if (iVar3 < iVar10) {
                    FUN_1405f43a0(*(undefined8 *)(lVar5 + 0x20 + (longlong)(iVar21 + iVar3) * 8),0,
                                  (longlong)(iVar10 - iVar3) << 7);
                    iVar10 = *(int *)(lVar6 + 0x38);
                    if (iVar3 < iVar10) {
                      puVar14 = (undefined8 *)(lVar5 + 0x20 + (lVar17 + iVar3) * 8);
                      uVar11 = (longlong)iVar3;
                      do {
                        puVar1 = puVar14 + -1;
                        uVar18 = (int)uVar11 + 1;
                        uVar11 = (ulonglong)uVar18;
                        puVar8 = (undefined2 *)*puVar14;
                        puVar14 = puVar14 + 1;
                        *puVar8 = *(undefined2 *)*puVar1;
                        iVar10 = *(int *)(lVar6 + 0x38);
                      } while ((int)uVar18 < iVar10);
                    }
                  }
                }
                else {
                  puVar14 = (undefined8 *)(lVar5 + 0x20 + lVar17 * 8);
                  FUN_1405f43a0(*(undefined8 *)(lVar5 + 0x20 + lVar17 * 8),0,(longlong)iVar10 << 7);
                  iVar10 = *(int *)(lVar6 + 0x38);
                  iVar12 = 0;
                  if (0 < iVar10) {
                    do {
                      iVar12 = iVar12 + 1;
                      puVar8 = (undefined2 *)*puVar14;
                      puVar14 = puVar14 + 1;
                      *puVar8 = **(undefined2 **)(lVar5 + 0x18 + lVar17 * 8);
                      iVar10 = *(int *)(lVar6 + 0x38);
                    } while (iVar12 < iVar10);
                  }
                }
                iVar19 = iVar19 + *(int *)(lVar6 + 0x28);
                iVar21 = iVar21 + iVar10;
                iVar20 = iVar20 + 1;
              } while (iVar20 < *(int *)(lVar6 + 0x3c));
            }
            local_78 = local_78 + 1;
            local_68 = local_68 + 1;
          } while (local_78 < *(int *)(param_1 + 0x164));
        }
        cVar9 = (**(code **)(*(longlong *)(param_1 + 0x220) + 8))(param_1,lVar5 + 0x20);
        if (cVar9 == '\0') {
          *(int *)(lVar5 + 0x18) = local_res18;
          *(uint *)(lVar5 + 0x14) = uVar16;
          return (ulonglong)(uint3)((uint)local_res18 >> 8) << 8;
        }
      }
      local_res18 = local_res18 + 1;
      *(undefined4 *)(lVar5 + 0x14) = 0;
    } while (local_res18 < *(int *)(lVar5 + 0x1c));
  }
  *(int *)(lVar5 + 0x10) = *(int *)(lVar5 + 0x10) + 1;
  lVar5 = *(longlong *)(param_1 + 0x1f8);
  if (*(int *)(param_1 + 0x164) < 2) {
    if (*(uint *)(lVar5 + 0x10) < *(int *)(param_1 + 0x160) - 1U) {
      uVar11 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x168) + 0xc);
    }
    else {
      uVar11 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x168) + 0x4c);
    }
  }
  else {
    uVar11 = 1;
  }
  *(int *)(lVar5 + 0x1c) = (int)uVar11;
  *(undefined8 *)(lVar5 + 0x14) = 0;
  return CONCAT71((int7)(uVar11 >> 8),1);
}



/* 140083ee0  FUN_140083ee0  size=788 */

/* [analysis] engine; 788 bytes, 193 instrs, 17 branches; callers: 0, callees: 2 */

void FUN_140083ee0(longlong param_1,undefined8 *param_2)

{
  uint *puVar1;
  undefined2 uVar2;
  uint uVar3;
  uint uVar4;
  longlong lVar5;
  code *pcVar6;
  ulonglong uVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined2 *puVar10;
  longlong lVar11;
  uint uVar12;
  undefined2 *puVar13;
  longlong *plVar14;
  longlong lVar15;
  uint uVar16;
  int iVar17;
  ulonglong uVar18;
  uint uVar19;
  ulonglong uVar20;
  int local_res20;
  longlong local_70;
  undefined8 *local_68;
  
  local_70 = *(longlong *)(param_1 + 0x68);
  uVar16 = *(int *)(param_1 + 0x160) - 1;
  lVar5 = *(longlong *)(param_1 + 0x1f8);
  local_res20 = 0;
  if (0 < *(int *)(param_1 + 0x5c)) {
    puVar1 = (uint *)(lVar5 + 0x10);
    local_68 = param_2;
    do {
      plVar8 = (longlong *)
               (**(code **)(*(longlong *)(param_1 + 8) + 0x40))
                         (param_1,*(undefined8 *)
                                   ((lVar5 - (longlong)param_2) + 0x70 + (longlong)local_68),
                          *(int *)(local_70 + 0xc) * *puVar1,*(int *)(local_70 + 0xc),1);
      if (*puVar1 < uVar16) {
        uVar19 = *(uint *)(local_70 + 0xc);
      }
      else {
        uVar19 = *(uint *)(local_70 + 0x20) % *(uint *)(local_70 + 0xc);
        if (uVar19 == 0) {
          uVar19 = *(uint *)(local_70 + 0xc);
        }
      }
      uVar3 = *(uint *)(local_70 + 8);
      uVar4 = *(uint *)(local_70 + 0x1c);
      uVar12 = uVar4 % uVar3;
      if (0 < (int)uVar12) {
        uVar12 = uVar3 - uVar12;
      }
      iVar17 = 0;
      pcVar6 = *(code **)((*(longlong *)(param_1 + 0x218) - (longlong)param_2) + 8 +
                         (longlong)local_68);
      if (0 < (int)uVar19) {
        plVar14 = plVar8;
        do {
          lVar9 = *plVar14;
          (*pcVar6)(param_1,local_70,*local_68,lVar9,iVar17 * *(int *)(local_70 + 0x28),0,uVar4);
          if (0 < (int)uVar12) {
            puVar13 = (undefined2 *)(lVar9 + (ulonglong)uVar4 * 0x80);
            FUN_1405f43a0(puVar13,0,(longlong)(int)uVar12 << 7);
            uVar2 = puVar13[-0x40];
            if (0 < (int)uVar12) {
              lVar9 = (longlong)(int)uVar12;
              do {
                *puVar13 = uVar2;
                puVar13 = puVar13 + 0x40;
                lVar9 = lVar9 + -1;
              } while (lVar9 != 0);
            }
          }
          iVar17 = iVar17 + 1;
          plVar14 = plVar14 + 1;
        } while (iVar17 < (int)uVar19);
      }
      if (*puVar1 == uVar16) {
        lVar9 = (longlong)(int)uVar3;
        uVar20 = (ulonglong)(int)uVar19;
        uVar7 = (ulonglong)(uVar4 + uVar12) / (ulonglong)uVar3;
        if ((int)uVar19 < *(int *)(local_70 + 0xc)) {
          plVar8 = plVar8 + uVar20;
          do {
            puVar13 = (undefined2 *)*plVar8;
            lVar15 = plVar8[-1];
            FUN_1405f43a0(puVar13,0,(ulonglong)(uVar4 + uVar12) << 7);
            if ((int)uVar7 != 0) {
              lVar15 = lVar15 - (longlong)puVar13;
              uVar18 = uVar7;
              do {
                uVar2 = *(undefined2 *)(lVar9 * 0x80 + -0x80 + lVar15 + (longlong)puVar13);
                if (0 < (int)uVar3) {
                  puVar10 = puVar13;
                  lVar11 = lVar9;
                  do {
                    *puVar10 = uVar2;
                    puVar10 = puVar10 + 0x40;
                    lVar11 = lVar11 + -1;
                  } while (lVar11 != 0);
                }
                puVar13 = puVar13 + lVar9 * 0x40;
                uVar18 = uVar18 - 1;
              } while (uVar18 != 0);
            }
            uVar19 = (int)uVar20 + 1;
            uVar20 = (ulonglong)uVar19;
            plVar8 = plVar8 + 1;
          } while ((int)uVar19 < *(int *)(local_70 + 0xc));
        }
      }
      local_70 = local_70 + 0x60;
      local_res20 = local_res20 + 1;
      local_68 = local_68 + 1;
    } while (local_res20 < *(int *)(param_1 + 0x5c));
  }
  FUN_140084200(param_1,param_2);
  return;
}



/* 140084200  FUN_140084200  size=615 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 615 bytes, 149 instrs, 18 branches; callers: 1, callees: 1 */

longlong FUN_140084200(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  char cVar3;
  uint uVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  longlong *plVar11;
  int iVar12;
  int iVar13;
  longlong *plVar14;
  uint uVar15;
  undefined1 auStack_98 [32];
  undefined1 local_78;
  uint local_68;
  longlong local_60;
  longlong local_58 [4];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_98;
  lVar1 = *(longlong *)(param_1 + 0x1f8);
  iVar12 = 0;
  if (0 < *(int *)(param_1 + 0x164)) {
    plVar11 = local_58;
    do {
      lVar5 = *(longlong *)((longlong)plVar11 + (param_1 - (longlong)local_58) + 0x168);
      local_78 = 0;
      lVar5 = (**(code **)(*(longlong *)(param_1 + 8) + 0x40))
                        (param_1,*(undefined8 *)(lVar1 + 0x70 + (longlong)*(int *)(lVar5 + 4) * 8),
                         *(int *)(lVar5 + 0xc) * *(int *)(lVar1 + 0x10));
      iVar12 = iVar12 + 1;
      *plVar11 = lVar5;
      plVar11 = plVar11 + 1;
    } while (iVar12 < *(int *)(param_1 + 0x164));
  }
  local_68 = *(uint *)(lVar1 + 0x18);
  uVar9 = (ulonglong)(int)local_68;
  if ((int)local_68 < *(int *)(lVar1 + 0x1c)) {
    local_60 = uVar9 * 8;
    do {
      uVar15 = *(uint *)(lVar1 + 0x14);
      uVar4 = (uint)uVar9;
      if (uVar15 < *(uint *)(param_1 + 0x188)) {
        do {
          lVar5 = 0;
          iVar12 = 0;
          if (0 < *(int *)(param_1 + 0x164)) {
            plVar11 = local_58;
            do {
              lVar2 = *(longlong *)((longlong)plVar11 + (param_1 - (longlong)local_58) + 0x168);
              iVar10 = 0;
              iVar13 = *(int *)(lVar2 + 0x38);
              uVar4 = iVar13 * uVar15;
              if (0 < *(int *)(lVar2 + 0x3c)) {
                plVar14 = (longlong *)(*plVar11 + local_60);
                do {
                  iVar8 = 0;
                  lVar7 = *plVar14 + (ulonglong)uVar4 * 0x80;
                  if (0 < iVar13) {
                    plVar6 = (longlong *)(lVar1 + 0x20 + lVar5 * 8);
                    do {
                      *plVar6 = lVar7;
                      plVar6 = plVar6 + 1;
                      iVar13 = *(int *)(lVar2 + 0x38);
                      lVar7 = lVar7 + 0x80;
                      lVar5 = lVar5 + 1;
                      iVar8 = iVar8 + 1;
                    } while (iVar8 < iVar13);
                  }
                  iVar10 = iVar10 + 1;
                  plVar14 = plVar14 + 1;
                } while (iVar10 < *(int *)(lVar2 + 0x3c));
              }
              iVar12 = iVar12 + 1;
              plVar11 = plVar11 + 1;
            } while (iVar12 < *(int *)(param_1 + 0x164));
          }
          cVar3 = (**(code **)(*(longlong *)(param_1 + 0x220) + 8))(param_1);
          if (cVar3 == '\0') {
            *(uint *)(lVar1 + 0x18) = local_68;
            *(uint *)(lVar1 + 0x14) = uVar15;
            return (ulonglong)(uint3)(local_68 >> 8) << 8;
          }
          uVar15 = uVar15 + 1;
        } while (uVar15 < *(uint *)(param_1 + 0x188));
        uVar4 = local_68;
      }
      local_68 = uVar4 + 1;
      uVar9 = (ulonglong)local_68;
      *(undefined4 *)(lVar1 + 0x14) = 0;
      local_60 = local_60 + 8;
    } while ((int)local_68 < *(int *)(lVar1 + 0x1c));
  }
  *(int *)(lVar1 + 0x10) = *(int *)(lVar1 + 0x10) + 1;
  lVar1 = *(longlong *)(param_1 + 0x1f8);
  if (*(int *)(param_1 + 0x164) < 2) {
    if (*(uint *)(lVar1 + 0x10) < *(int *)(param_1 + 0x160) - 1U) {
      uVar9 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x168) + 0xc);
    }
    else {
      uVar9 = (ulonglong)*(uint *)(*(longlong *)(param_1 + 0x168) + 0x4c);
    }
  }
  else {
    uVar9 = 1;
  }
  *(int *)(lVar1 + 0x1c) = (int)uVar9;
  *(undefined8 *)(lVar1 + 0x14) = 0;
  return CONCAT71((int7)(uVar9 >> 8),1);
}



/* 140084470  FUN_140084470  size=579 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 579 bytes, 104 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_140084470(longlong param_1)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  longlong lVar9;
  int *piVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined1 auVar19 [16];
  undefined1 auVar20 [16];
  undefined1 auVar21 [16];
  
  lVar1 = *(longlong *)(param_1 + 0x208);
  lVar9 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,1,0x2000);
  *(longlong *)(lVar1 + 0x10) = lVar9;
  auVar8 = _DAT_1406d6dc0;
  auVar7 = _DAT_1406d6db0;
  auVar6 = _DAT_1406d6da0;
  auVar5 = _DAT_1406d6d90;
  auVar4 = _DAT_1406d66e0;
  auVar3 = _DAT_1406d66c0;
  auVar2 = _DAT_1406d66b0;
  iVar12 = 0;
  piVar10 = (int *)(lVar9 + 0x800);
  if (1 < DAT_1407599d0) {
    do {
      iVar11 = iVar12 + 4;
      auVar21._4_4_ = iVar12 + 1;
      auVar21._0_4_ = iVar12;
      auVar21._8_4_ = iVar12 + 2;
      auVar21._12_4_ = iVar12 + 3;
      auVar19 = pmulld(auVar21,auVar3);
      *(undefined1 (*) [16])(piVar10 + -0x200) = auVar19;
      auVar19 = pmulld(auVar21,auVar2);
      *piVar10 = auVar19._0_4_ + 0x8000;
      piVar10[1] = auVar19._4_4_ + 0x8000;
      piVar10[2] = auVar19._8_4_ + 0x8000;
      piVar10[3] = auVar19._12_4_ + 0x8000;
      auVar19 = pmulld(auVar21,auVar7);
      *(undefined1 (*) [16])(piVar10 + 0x100) = auVar19;
      auVar19 = pmulld(auVar21,auVar4);
      piVar10[0x300] = iVar12 * 0x8000 + 0x807fff;
      piVar10[0x301] = auVar21._4_4_ * 0x8000 + 0x807fff;
      piVar10[0x302] = auVar21._8_4_ * 0x8000 + 0x807fff;
      piVar10[0x303] = auVar21._12_4_ * 0x8000 + 0x807fff;
      *(undefined1 (*) [16])(piVar10 + -0x100) = auVar19;
      auVar19 = pmulld(auVar21,auVar5);
      auVar20 = pmulld(auVar21,auVar6);
      auVar21 = pmulld(auVar21,auVar8);
      *(undefined1 (*) [16])(piVar10 + 0x400) = auVar19;
      *(undefined1 (*) [16])(piVar10 + 0x200) = auVar20;
      *(undefined1 (*) [16])(piVar10 + 0x500) = auVar21;
      piVar10 = piVar10 + 4;
      iVar12 = iVar11;
    } while (iVar11 < 0x100);
    return;
  }
  iVar15 = 0;
  iVar14 = 0x807fff;
  iVar16 = 0;
  iVar17 = 0;
  iVar18 = 0;
  iVar13 = 0;
  iVar11 = 0x8000;
  do {
    piVar10[-0x200] = iVar13;
    iVar13 = iVar13 + 0x4c8b;
    piVar10[-0x100] = iVar18;
    iVar18 = iVar18 + 0x9646;
    *piVar10 = iVar11;
    iVar11 = iVar11 + 0x1d2f;
    piVar10[0x100] = iVar17;
    iVar17 = iVar17 + -0x2b32;
    piVar10[0x200] = iVar16;
    iVar16 = iVar16 + -0x54ce;
    piVar10[0x300] = iVar14;
    iVar14 = iVar14 + 0x8000;
    piVar10[0x400] = iVar15;
    iVar15 = iVar15 + -0x6b2f;
    piVar10[0x500] = iVar12;
    piVar10 = piVar10 + 1;
    iVar12 = iVar12 + -0x14d1;
  } while (iVar11 < 0x1d91d2);
  return;
}



/* 1400846c0  FUN_1400846c0  size=298 */

/* [analysis] engine; 298 bytes, 68 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_1400846c0(longlong param_1,longlong *param_2,longlong *param_3,uint param_4,int param_5)

{
  undefined1 *puVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined1 *puVar12;
  byte *pbVar13;
  
  uVar3 = *(uint *)(param_1 + 0x30);
  lVar4 = *(longlong *)(*(longlong *)(param_1 + 0x208) + 0x10);
  while (param_5 = param_5 + -1, -1 < param_5) {
    uVar9 = (ulonglong)param_4;
    lVar5 = *param_2;
    param_2 = param_2 + 1;
    param_4 = param_4 + 1;
    lVar2 = uVar9 * 8;
    lVar6 = *(longlong *)(lVar2 + *param_3);
    puVar7 = *(undefined1 **)(lVar2 + param_3[1]);
    lVar2 = *(longlong *)(lVar2 + param_3[2]);
    if (uVar3 != 0) {
      pbVar13 = (byte *)(lVar5 + 2);
      uVar9 = (ulonglong)uVar3;
      puVar12 = puVar7;
      do {
        uVar8 = (ulonglong)*pbVar13;
        puVar1 = puVar12 + 1;
        uVar10 = (ulonglong)pbVar13[-1];
        uVar11 = (ulonglong)pbVar13[-2];
        pbVar13 = pbVar13 + 3;
        puVar1[(lVar6 - (longlong)puVar7) + -1] =
             (char)((uint)(*(int *)(lVar4 + 0x800 + uVar8 * 4) +
                           *(int *)(lVar4 + 0x400 + uVar10 * 4) + *(int *)(lVar4 + uVar11 * 4)) >>
                   0x10);
        *puVar12 = (char)((uint)(*(int *)(lVar4 + 0x1400 + uVar8 * 4) +
                                 *(int *)(lVar4 + 0x1000 + uVar10 * 4) +
                                *(int *)(lVar4 + 0xc00 + uVar11 * 4)) >> 0x10);
        puVar1[(lVar2 - (longlong)puVar7) + -1] =
             (char)((uint)(*(int *)(lVar4 + 0x1c00 + uVar8 * 4) +
                           *(int *)(lVar4 + 0x1800 + uVar10 * 4) +
                          *(int *)(lVar4 + 0x1400 + uVar11 * 4)) >> 0x10);
        uVar9 = uVar9 - 1;
        puVar12 = puVar1;
      } while (uVar9 != 0);
    }
  }
  return;
}



/* 1400847f0  FUN_1400847f0  size=178 */

/* [analysis] engine; 178 bytes, 46 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_1400847f0(longlong param_1,longlong *param_2,longlong *param_3,uint param_4,int param_5)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  byte *pbVar4;
  undefined1 *puVar5;
  ulonglong uVar6;
  
  uVar1 = *(uint *)(param_1 + 0x30);
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 0x208) + 0x10);
  while (param_5 = param_5 + -1, -1 < param_5) {
    lVar3 = *param_2;
    param_2 = param_2 + 1;
    uVar6 = (ulonglong)param_4;
    param_4 = param_4 + 1;
    if (uVar1 != 0) {
      pbVar4 = (byte *)(lVar3 + 1);
      puVar5 = *(undefined1 **)(*param_3 + uVar6 * 8);
      uVar6 = (ulonglong)uVar1;
      do {
        *puVar5 = (char)((uint)(*(int *)(lVar2 + 0x800 + (ulonglong)pbVar4[1] * 4) +
                                *(int *)(lVar2 + (ulonglong)pbVar4[-1] * 4) +
                               *(int *)(lVar2 + 0x400 + (ulonglong)*pbVar4 * 4)) >> 0x10);
        uVar6 = uVar6 - 1;
        pbVar4 = pbVar4 + 3;
        puVar5 = puVar5 + 1;
      } while (uVar6 != 0);
    }
  }
  return;
}



/* 1400848b0  FUN_1400848b0  size=376 */

/* [analysis] engine; 376 bytes, 87 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_1400848b0(longlong param_1,longlong *param_2,longlong *param_3,uint param_4,int param_5)

{
  undefined1 *puVar1;
  byte *pbVar2;
  longlong lVar3;
  byte bVar4;
  byte bVar5;
  byte bVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined1 *puVar10;
  longlong lVar11;
  undefined1 *puVar12;
  longlong lVar13;
  byte *pbVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  
  uVar7 = *(uint *)(param_1 + 0x30);
  lVar8 = *(longlong *)(*(longlong *)(param_1 + 0x208) + 0x10);
  while (param_5 = param_5 + -1, -1 < param_5) {
    uVar17 = (ulonglong)param_4;
    lVar13 = *param_2;
    param_2 = param_2 + 1;
    param_4 = param_4 + 1;
    lVar3 = uVar17 * 8;
    lVar9 = *(longlong *)(lVar3 + param_3[1]);
    puVar10 = *(undefined1 **)(lVar3 + *param_3);
    lVar11 = *(longlong *)(lVar3 + param_3[2]);
    lVar3 = *(longlong *)(lVar3 + param_3[3]);
    if (uVar7 != 0) {
      pbVar14 = (byte *)(lVar13 + 2);
      uVar17 = (ulonglong)uVar7;
      puVar12 = puVar10;
      do {
        bVar4 = pbVar14[-2];
        puVar1 = puVar12 + 1;
        bVar5 = pbVar14[-1];
        bVar6 = *pbVar14;
        pbVar2 = pbVar14 + 1;
        pbVar14 = pbVar14 + 4;
        puVar1[(lVar3 - (longlong)puVar10) + -1] = *pbVar2;
        lVar16 = 0xff - (ulonglong)bVar6;
        lVar13 = 0xff - (ulonglong)bVar4;
        lVar15 = 0xff - (ulonglong)bVar5;
        *puVar12 = (char)((uint)(*(int *)(lVar8 + 0x800 + lVar16 * 4) +
                                 *(int *)(lVar8 + 0x400 + lVar15 * 4) + *(int *)(lVar8 + lVar13 * 4)
                                ) >> 0x10);
        puVar1[(lVar9 - (longlong)puVar10) + -1] =
             (char)((uint)(*(int *)(lVar8 + 0x1400 + lVar16 * 4) +
                           *(int *)(lVar8 + 0x1000 + lVar15 * 4) +
                          *(int *)(lVar8 + 0xc00 + lVar13 * 4)) >> 0x10);
        puVar1[(lVar11 - (longlong)puVar10) + -1] =
             (char)((uint)(*(int *)(lVar8 + (0x5ff - (ulonglong)bVar4) * 4) +
                           *(int *)(lVar8 + 0x1c00 + lVar16 * 4) +
                          *(int *)(lVar8 + 0x1800 + lVar15 * 4)) >> 0x10);
        uVar17 = uVar17 - 1;
        puVar12 = puVar1;
      } while (uVar17 != 0);
    }
  }
  return;
}



/* 140084a30  FUN_140084a30  size=195 */

/* [analysis] engine; 195 bytes, 54 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_140084a30(longlong param_1,longlong *param_2,longlong *param_3,uint param_4,int param_5)

{
  char *pcVar1;
  char *pcVar2;
  longlong lVar3;
  char cVar4;
  char cVar5;
  uint uVar6;
  longlong lVar7;
  longlong lVar8;
  longlong lVar9;
  char *pcVar10;
  char *pcVar11;
  char *pcVar12;
  ulonglong uVar13;
  
  uVar6 = *(uint *)(param_1 + 0x30);
  while (param_5 = param_5 + -1, -1 < param_5) {
    lVar7 = *param_2;
    param_2 = param_2 + 1;
    uVar13 = (ulonglong)param_4;
    param_4 = param_4 + 1;
    lVar3 = uVar13 * 8;
    lVar8 = *(longlong *)(lVar3 + param_3[2]);
    lVar9 = *(longlong *)(lVar3 + *param_3);
    pcVar10 = *(char **)(lVar3 + param_3[1]);
    if (uVar6 != 0) {
      pcVar12 = (char *)(lVar7 + 2);
      pcVar11 = pcVar10;
      uVar13 = (ulonglong)uVar6;
      do {
        cVar4 = pcVar12[-1];
        pcVar1 = pcVar11 + 1;
        pcVar2 = pcVar12 + -2;
        cVar5 = *pcVar12;
        pcVar12 = pcVar12 + 3;
        pcVar1[(lVar9 - (longlong)pcVar10) + -1] = (*pcVar2 - cVar4) + -0x80;
        *pcVar11 = cVar4;
        pcVar1[(lVar8 - (longlong)pcVar10) + -1] = (cVar5 - cVar4) + -0x80;
        uVar13 = uVar13 - 1;
        pcVar11 = pcVar1;
      } while (uVar13 != 0);
    }
  }
  return;
}



/* 140084b00  FUN_140084b00  size=126 */

/* [analysis] engine; 126 bytes, 34 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_140084b00(longlong param_1,undefined8 *param_2,longlong *param_3,uint param_4,int param_5)

{
  undefined1 uVar1;
  int iVar2;
  uint uVar3;
  undefined1 *puVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  
  iVar2 = *(int *)(param_1 + 0x38);
  uVar3 = *(uint *)(param_1 + 0x30);
  while (param_5 = param_5 + -1, -1 < param_5) {
    puVar6 = (undefined1 *)*param_2;
    param_2 = param_2 + 1;
    uVar5 = (ulonglong)param_4;
    param_4 = param_4 + 1;
    puVar4 = *(undefined1 **)(*param_3 + uVar5 * 8);
    if (uVar3 != 0) {
      uVar5 = (ulonglong)uVar3;
      do {
        uVar1 = *puVar6;
        puVar6 = puVar6 + iVar2;
        *puVar4 = uVar1;
        puVar4 = puVar4 + 1;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
  }
  return;
}



/* 140084b80  FUN_140084b80  size=179 */

/* [analysis] engine; 179 bytes, 49 instrs, 4 branches; callers: 0, callees: 0 */

void FUN_140084b80(longlong param_1,longlong *param_2,longlong *param_3,uint param_4,int param_5)

{
  longlong lVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  undefined1 *puVar6;
  undefined1 *puVar7;
  undefined1 *puVar8;
  ulonglong uVar9;
  
  uVar2 = *(uint *)(param_1 + 0x30);
  while (param_5 = param_5 + -1, -1 < param_5) {
    lVar3 = *param_2;
    param_2 = param_2 + 1;
    uVar9 = (ulonglong)param_4;
    param_4 = param_4 + 1;
    lVar1 = uVar9 * 8;
    lVar4 = *(longlong *)(lVar1 + param_3[2]);
    lVar5 = *(longlong *)(lVar1 + *param_3);
    puVar6 = *(undefined1 **)(lVar1 + param_3[1]);
    if (uVar2 != 0) {
      puVar7 = puVar6;
      puVar8 = (undefined1 *)(lVar3 + 2);
      uVar9 = (ulonglong)uVar2;
      do {
        puVar7[lVar5 - (longlong)puVar6] = puVar8[-2];
        *puVar7 = puVar8[-1];
        (puVar7 + 1)[(lVar4 - (longlong)puVar6) + -1] = *puVar8;
        uVar9 = uVar9 - 1;
        puVar7 = puVar7 + 1;
        puVar8 = puVar8 + 3;
      } while (uVar9 != 0);
    }
  }
  return;
}



/* 140084c40  FUN_140084c40  size=184 */

/* [analysis] engine; 184 bytes, 56 instrs, 6 branches; callers: 0, callees: 0 */

void FUN_140084c40(longlong param_1,longlong *param_2,longlong *param_3,uint param_4,int param_5)

{
  undefined1 uVar1;
  uint uVar2;
  uint uVar3;
  undefined1 *puVar4;
  undefined1 *puVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  longlong *plVar9;
  
  uVar2 = *(uint *)(param_1 + 0x5c);
  uVar3 = *(uint *)(param_1 + 0x30);
  while (param_5 = param_5 + -1, -1 < param_5) {
    if (0 < (int)uVar2) {
      lVar8 = 0;
      uVar6 = (ulonglong)uVar2;
      plVar9 = param_3;
      do {
        puVar5 = (undefined1 *)(*param_2 + lVar8);
        puVar4 = *(undefined1 **)((ulonglong)param_4 * 8 + *plVar9);
        if (uVar3 != 0) {
          uVar7 = (ulonglong)uVar3;
          do {
            uVar1 = *puVar5;
            puVar5 = puVar5 + (int)uVar2;
            *puVar4 = uVar1;
            puVar4 = puVar4 + 1;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        lVar8 = lVar8 + 1;
        plVar9 = plVar9 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    param_2 = param_2 + 1;
    param_4 = param_4 + 1;
  }
  return;
}



/* 140084d00  FUN_140084d00  size=744 */

/* [analysis] engine; 744 bytes, 203 instrs, 45 branches; callers: 1, callees: 0 */

void FUN_140084d00(longlong *param_1)

{
  int iVar1;
  undefined8 *puVar2;
  code *pcVar3;
  bool bVar4;
  
  puVar2 = (undefined8 *)(**(code **)param_1[1])(param_1,1,0x18);
  param_1[0x41] = (longlong)puVar2;
  *puVar2 = _guard_check_icall;
  switch(*(undefined4 *)((longlong)param_1 + 0x3c)) {
  case 1:
    if ((int)param_1[7] != 1) {
LAB_140084d8e:
      *(undefined4 *)(*param_1 + 0x28) = 10;
      (**(code **)*param_1)(param_1);
    }
    break;
  case 2:
  case 3:
  case 6:
  case 7:
    if ((int)param_1[7] != 3) goto LAB_140084d8e;
    break;
  case 4:
  case 5:
    if ((int)param_1[7] != 4) goto LAB_140084d8e;
    break;
  default:
    if ((int)param_1[7] < 1) goto LAB_140084d8e;
  }
  if (((*(int *)((longlong)param_1 + 0x144) != 0) && ((int)param_1[0xc] != 2)) &&
     ((int)param_1[0xc] != 6)) {
    *(undefined4 *)(*param_1 + 0x28) = 0x1c;
    (**(code **)*param_1)(param_1);
  }
  switch((int)param_1[0xc]) {
  case 1:
    if (*(int *)((longlong)param_1 + 0x5c) != 1) {
      *(undefined4 *)(*param_1 + 0x28) = 0xb;
      (**(code **)*param_1)(param_1);
    }
    iVar1 = *(int *)((longlong)param_1 + 0x3c);
    if (iVar1 != 1) {
      if (iVar1 == 2) {
        *puVar2 = FUN_140084470;
        pcVar3 = FUN_1400847f0;
        goto LAB_140084fcf;
      }
      if ((iVar1 != 3) && (iVar1 != 7)) goto LAB_140084f55;
    }
    pcVar3 = FUN_140084b00;
    goto LAB_140084fcf;
  case 2:
  case 6:
    if (*(int *)((longlong)param_1 + 0x5c) != 3) {
      *(undefined4 *)(*param_1 + 0x28) = 0xb;
      (**(code **)*param_1)(param_1);
    }
    if (*(int *)((longlong)param_1 + 0x3c) == (int)param_1[0xc]) {
      if (*(int *)((longlong)param_1 + 0x144) == 0) {
        pcVar3 = FUN_140084b80;
      }
      else {
        if (*(int *)((longlong)param_1 + 0x144) != 1) goto LAB_140084f55;
        pcVar3 = FUN_140084a30;
      }
      goto LAB_140084fcf;
    }
    goto LAB_140084f55;
  case 3:
    if (*(int *)((longlong)param_1 + 0x5c) != 3) {
      *(undefined4 *)(*param_1 + 0x28) = 0xb;
      (**(code **)*param_1)(param_1);
    }
    if (*(int *)((longlong)param_1 + 0x3c) == 2) {
LAB_140084f1e:
      *puVar2 = FUN_140084470;
      pcVar3 = FUN_1400846c0;
      goto LAB_140084fcf;
    }
    bVar4 = *(int *)((longlong)param_1 + 0x3c) == 3;
    break;
  case 4:
    if (*(int *)((longlong)param_1 + 0x5c) != 4) {
      *(undefined4 *)(*param_1 + 0x28) = 0xb;
      (**(code **)*param_1)(param_1);
    }
    bVar4 = *(int *)((longlong)param_1 + 0x3c) == 4;
    break;
  case 5:
    if (*(int *)((longlong)param_1 + 0x5c) != 4) {
      *(undefined4 *)(*param_1 + 0x28) = 0xb;
      (**(code **)*param_1)(param_1);
    }
    if (*(int *)((longlong)param_1 + 0x3c) == 4) {
      *puVar2 = FUN_140084470;
      pcVar3 = FUN_1400848b0;
      goto LAB_140084fcf;
    }
    bVar4 = *(int *)((longlong)param_1 + 0x3c) == 5;
    break;
  case 7:
    if (*(int *)((longlong)param_1 + 0x5c) != 3) {
      *(undefined4 *)(*param_1 + 0x28) = 0xb;
      (**(code **)*param_1)(param_1);
    }
    iVar1 = *(int *)((longlong)param_1 + 0x3c);
    if (iVar1 == 2) {
      *(undefined1 *)(param_1[0xd] + 0x94) = 1;
      *(undefined1 *)(param_1[0xd] + 0xf4) = 1;
      goto LAB_140084f1e;
    }
    if (iVar1 != 3) {
      bVar4 = iVar1 == 7;
      break;
    }
    *(undefined1 *)(param_1[0xd] + 0x94) = 1;
    *(undefined1 *)(param_1[0xd] + 0xf4) = 1;
    goto LAB_140084fc8;
  default:
    if (((int)param_1[0xc] != *(int *)((longlong)param_1 + 0x3c)) ||
       (*(int *)((longlong)param_1 + 0x5c) != (int)param_1[7])) {
      *(undefined4 *)(*param_1 + 0x28) = 0x1c;
      (**(code **)*param_1)(param_1);
    }
    goto LAB_140084fc8;
  }
  if (!bVar4) {
LAB_140084f55:
    *(undefined4 *)(*param_1 + 0x28) = 0x1c;
    (**(code **)*param_1)(param_1);
    return;
  }
LAB_140084fc8:
  pcVar3 = FUN_140084c40;
LAB_140084fcf:
  puVar2[1] = pcVar3;
  return;
}



/* 140085020  FUN_140085020  size=622 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 622 bytes, 171 instrs, 16 branches; callers: 2, callees: 3 */

void FUN_140085020(longlong *param_1,char param_2,uint param_3,longlong *param_4)

{
  byte *pbVar1;
  longlong lVar2;
  byte bVar3;
  longlong lVar4;
  longlong lVar5;
  uint uVar6;
  uint uVar7;
  longlong lVar8;
  ulonglong uVar9;
  int iVar10;
  uint uVar11;
  undefined1 auStack_5a8 [32];
  char local_588;
  longlong local_580;
  longlong local_578;
  int aiStack_568 [260];
  byte local_158 [272];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_5a8;
  local_588 = param_2;
  if (3 < param_3) {
    *(undefined4 *)(*param_1 + 0x28) = 0x34;
    *(uint *)(*param_1 + 0x2c) = param_3;
    (**(code **)*param_1)();
  }
  lVar4 = 0xa0;
  if (param_2 == '\0') {
    lVar4 = 0xc0;
  }
  lVar4 = *(longlong *)((longlong)param_1 + (longlong)(int)param_3 * 8 + lVar4);
  local_578 = lVar4;
  if (lVar4 == 0) {
    *(undefined4 *)(*param_1 + 0x28) = 0x34;
    *(uint *)(*param_1 + 0x2c) = param_3;
    (**(code **)*param_1)(param_1);
  }
  local_580 = *param_4;
  if (local_580 == 0) {
    local_580 = (**(code **)param_1[1])(param_1,1,0x500);
    *param_4 = local_580;
  }
  lVar5 = 0;
  uVar7 = 1;
  lVar8 = 1;
  iVar10 = 0;
  do {
    bVar3 = *(byte *)(lVar8 + lVar4);
    if (0x100 < (int)((uint)bVar3 + iVar10)) {
      *(undefined4 *)(*param_1 + 0x28) = 9;
      (**(code **)*param_1)(param_1);
    }
    if (bVar3 != 0) {
      FUN_1405f43a0(local_158 + lVar5,uVar7 & 0xff,(ulonglong)bVar3);
      iVar10 = iVar10 + (uint)bVar3;
      lVar5 = lVar5 + (ulonglong)bVar3;
    }
    lVar2 = local_580;
    uVar7 = uVar7 + 1;
    lVar8 = lVar8 + 1;
  } while ((int)uVar7 < 0x11);
  lVar4 = 0;
  uVar9 = (ulonglong)iVar10;
  if (0x100 < uVar9) {
                    /* WARNING: Subroutine does not return */
    FUN_1400ca998();
  }
  local_158[uVar9] = 0;
  iVar10 = 0;
  uVar7 = (uint)(char)local_158[0];
  if (local_158[0] != 0) {
    lVar5 = 0;
    uVar11 = 1 << (local_158[0] & 0x1f) | 1U >> 0x20 - (local_158[0] & 0x1f);
    uVar6 = uVar7;
    do {
      bVar3 = (byte)uVar7;
      while ((int)(char)bVar3 == uVar6) {
        bVar3 = local_158[lVar5 + 1];
        aiStack_568[lVar5] = iVar10;
        lVar5 = lVar5 + 1;
        iVar10 = iVar10 + 1;
      }
      if ((int)uVar11 <= iVar10) {
        *(undefined4 *)(*param_1 + 0x28) = 9;
        (**(code **)*param_1)(param_1);
      }
      uVar7 = (uint)local_158[lVar5];
      iVar10 = iVar10 * 2;
      uVar6 = uVar6 + 1;
      uVar11 = uVar11 << 1 | (uint)((int)uVar11 < 0);
    } while (local_158[lVar5] != 0);
  }
  FUN_1405f43a0(lVar2 + 0x400,0,0x100);
  lVar5 = local_578;
  uVar7 = 0xff;
  if (local_588 != '\0') {
    uVar7 = 0xf;
  }
  if (0 < (longlong)uVar9) {
    do {
      bVar3 = *(byte *)(lVar5 + 0x11 + lVar4);
      uVar6 = (uint)bVar3;
      if ((uVar7 <= uVar6 && bVar3 != uVar7) ||
         (*(char *)((ulonglong)bVar3 + 0x400 + lVar2) != '\0')) {
        *(undefined4 *)(*param_1 + 0x28) = 9;
        (**(code **)*param_1)(param_1);
      }
      *(int *)(lVar2 + (ulonglong)uVar6 * 4) = aiStack_568[lVar4];
      pbVar1 = local_158 + lVar4;
      lVar4 = lVar4 + 1;
      *(byte *)((ulonglong)uVar6 + 0x400 + lVar2) = *pbVar1;
    } while (lVar4 < (longlong)uVar9);
  }
  return;
}



/* 140085290  FUN_140085290  size=98 */

/* [analysis] engine; 98 bytes, 25 instrs, 1 branches; callers: 4, callees: 0 */

void FUN_140085290(longlong param_1)

{
  undefined8 *puVar1;
  char cVar2;
  
  puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 0xd0) + 0x28);
  cVar2 = (*(code *)puVar1[3])();
  if (cVar2 == '\0') {
    *(undefined4 *)(**(longlong **)(param_1 + 0xd0) + 0x28) = 0x19;
    (**(code **)**(undefined8 **)(param_1 + 0xd0))();
  }
  *(undefined8 *)(param_1 + 0xc0) = *puVar1;
  *(undefined8 *)(param_1 + 200) = puVar1[1];
  return;
}



/* 140085300  FUN_140085300  size=251 */

/* [analysis] engine; 251 bytes, 82 instrs, 9 branches; callers: 8, callees: 0 */

undefined8 FUN_140085300(longlong *param_1,uint param_2,int param_3)

{
  undefined8 *puVar1;
  longlong *plVar2;
  char cVar3;
  undefined1 *puVar4;
  int iVar5;
  uint uVar6;
  
  if (param_3 == 0) {
    *(undefined4 *)(*(longlong *)param_1[5] + 0x28) = 0x29;
    (*(code *)**(undefined8 **)param_1[5])();
  }
  iVar5 = *(int *)((longlong)param_1 + 0x14) + param_3;
  uVar6 = ((1 << ((byte)param_3 & 0x1f)) - 1U & param_2) << (0x18U - (char)iVar5 & 0x1f) |
          *(uint *)(param_1 + 2);
  do {
    if (iVar5 < 8) {
      *(uint *)(param_1 + 2) = uVar6;
      *(int *)((longlong)param_1 + 0x14) = iVar5;
      return 1;
    }
    *(char *)*param_1 = (char)(uVar6 >> 0x10);
    *param_1 = *param_1 + 1;
    plVar2 = param_1 + 1;
    *plVar2 = *plVar2 + -1;
    puVar4 = (undefined1 *)*param_1;
    if (*plVar2 == 0) {
      puVar1 = *(undefined8 **)(param_1[5] + 0x28);
      cVar3 = (*(code *)puVar1[3])();
      if (cVar3 == '\0') {
        return 0;
      }
      puVar4 = (undefined1 *)*puVar1;
      *param_1 = (longlong)puVar4;
      param_1[1] = puVar1[1];
    }
    if (((int)uVar6 >> 0x10 & 0xffU) == 0xff) {
      *puVar4 = 0;
      *param_1 = *param_1 + 1;
      plVar2 = param_1 + 1;
      *plVar2 = *plVar2 + -1;
      if (*plVar2 == 0) {
        plVar2 = *(longlong **)(param_1[5] + 0x28);
        cVar3 = (*(code *)plVar2[3])();
        if (cVar3 == '\0') {
          return 0;
        }
        *param_1 = *plVar2;
        param_1[1] = plVar2[1];
      }
    }
    uVar6 = uVar6 << 8;
    iVar5 = iVar5 + -8;
  } while( true );
}



/* 140085400  FUN_140085400  size=339 */

/* [analysis] engine; 339 bytes, 87 instrs, 8 branches; callers: 13, callees: 1 */

void FUN_140085400(longlong param_1,uint param_2,int param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined1 *puVar4;
  uint uVar5;
  ulonglong uVar6;
  uint uVar7;
  
  if (param_3 == 0) {
    *(undefined4 *)(**(longlong **)(param_1 + 0xd0) + 0x28) = 0x29;
    (**(code **)**(undefined8 **)(param_1 + 0xd0))();
  }
  if (*(char *)(param_1 + 0xb8) == '\0') {
    uVar7 = *(int *)(param_1 + 0x1c) + param_3;
    uVar5 = ((1 << ((byte)param_3 & 0x1f)) - 1U & param_2) << (0x18U - (char)uVar7 & 0x1f) |
            *(uint *)(param_1 + 0x18);
    if (7 < (int)uVar7) {
      uVar6 = (ulonglong)(uVar7 >> 3);
      uVar7 = uVar7 + (uVar7 >> 3) * -8;
      do {
        **(undefined1 **)(param_1 + 0xc0) = (char)(uVar5 >> 0x10);
        *(longlong *)(param_1 + 0xc0) = *(longlong *)(param_1 + 0xc0) + 1;
        plVar1 = (longlong *)(param_1 + 200);
        *plVar1 = *plVar1 + -1;
        puVar4 = *(undefined1 **)(param_1 + 0xc0);
        if (*plVar1 == 0) {
          puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 0xd0) + 0x28);
          cVar3 = (*(code *)puVar2[3])();
          if (cVar3 == '\0') {
            *(undefined4 *)(**(longlong **)(param_1 + 0xd0) + 0x28) = 0x19;
            (**(code **)**(undefined8 **)(param_1 + 0xd0))();
          }
          puVar4 = (undefined1 *)*puVar2;
          *(undefined1 **)(param_1 + 0xc0) = puVar4;
          *(undefined8 *)(param_1 + 200) = puVar2[1];
        }
        if (((int)uVar5 >> 0x10 & 0xffU) == 0xff) {
          *puVar4 = 0;
          *(longlong *)(param_1 + 0xc0) = *(longlong *)(param_1 + 0xc0) + 1;
          plVar1 = (longlong *)(param_1 + 200);
          *plVar1 = *plVar1 + -1;
          if (*plVar1 == 0) {
            FUN_140085290(param_1);
          }
        }
        uVar5 = uVar5 << 8;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
    *(uint *)(param_1 + 0x18) = uVar5;
    *(uint *)(param_1 + 0x1c) = uVar7;
  }
  return;
}



/* 140085560  FUN_140085560  size=364 */

/* [analysis] engine; 364 bytes, 87 instrs, 10 branches; callers: 3, callees: 1 */

void FUN_140085560(longlong param_1,char *param_2,int param_3)

{
  longlong *plVar1;
  undefined8 *puVar2;
  char cVar3;
  undefined1 *puVar4;
  ulonglong uVar5;
  uint uVar6;
  uint uVar7;
  
  if (*(char *)(param_1 + 0xb8) == '\0') {
    for (; param_3 != 0; param_3 = param_3 + -1) {
      if (*(char *)(param_1 + 0xb8) == '\0') {
        uVar7 = *(int *)(param_1 + 0x1c) + 1;
        uVar6 = ((int)*param_2 & 1U) << (0x18U - (char)uVar7 & 0x1f) | *(uint *)(param_1 + 0x18);
        if (7 < (int)uVar7) {
          uVar5 = (ulonglong)(uVar7 >> 3);
          uVar7 = uVar7 + (uVar7 >> 3) * -8;
          do {
            **(undefined1 **)(param_1 + 0xc0) = (char)(uVar6 >> 0x10);
            *(longlong *)(param_1 + 0xc0) = *(longlong *)(param_1 + 0xc0) + 1;
            plVar1 = (longlong *)(param_1 + 200);
            *plVar1 = *plVar1 + -1;
            puVar4 = *(undefined1 **)(param_1 + 0xc0);
            if (*plVar1 == 0) {
              puVar2 = *(undefined8 **)(*(longlong *)(param_1 + 0xd0) + 0x28);
              cVar3 = (*(code *)puVar2[3])();
              if (cVar3 == '\0') {
                *(undefined4 *)(**(longlong **)(param_1 + 0xd0) + 0x28) = 0x19;
                (**(code **)**(undefined8 **)(param_1 + 0xd0))();
              }
              puVar4 = (undefined1 *)*puVar2;
              *(undefined1 **)(param_1 + 0xc0) = puVar4;
              *(undefined8 *)(param_1 + 200) = puVar2[1];
            }
            if (((int)uVar6 >> 0x10 & 0xffU) == 0xff) {
              *puVar4 = 0;
              *(longlong *)(param_1 + 0xc0) = *(longlong *)(param_1 + 0xc0) + 1;
              plVar1 = (longlong *)(param_1 + 200);
              *plVar1 = *plVar1 + -1;
              if (*plVar1 == 0) {
                FUN_140085290(param_1);
              }
            }
            uVar6 = uVar6 << 8;
            uVar5 = uVar5 - 1;
          } while (uVar5 != 0);
        }
        *(uint *)(param_1 + 0x18) = uVar6;
        *(uint *)(param_1 + 0x1c) = uVar7;
      }
      param_2 = param_2 + 1;
    }
  }
  return;
}



/* 1400856d0  FUN_1400856d0  size=213 */

/* [analysis] engine; 213 bytes, 52 instrs, 7 branches; callers: 8, callees: 2 */

void FUN_1400856d0(longlong param_1)

{
  int *piVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  int iVar5;
  
  if (*(int *)(param_1 + 0xdc) != 0) {
    iVar5 = 0;
    iVar3 = *(int *)(param_1 + 0xdc) >> 1;
    if (iVar3 != 0) {
      do {
        iVar5 = iVar5 + 1;
        iVar3 = iVar3 >> 1;
      } while (iVar3 != 0);
      if (0xe < iVar5) {
        *(undefined4 *)(**(longlong **)(param_1 + 0xd0) + 0x28) = 0x29;
        (**(code **)**(undefined8 **)(param_1 + 0xd0))();
      }
    }
    lVar4 = (longlong)(iVar5 << 4);
    if (*(char *)(param_1 + 0xb8) == '\0') {
      lVar2 = *(longlong *)(param_1 + 0x58 + (longlong)*(int *)(param_1 + 0xd8) * 8);
      FUN_140085400(param_1,*(undefined4 *)(lVar2 + lVar4 * 4),(int)*(char *)(lVar2 + 0x400 + lVar4)
                   );
    }
    else {
      piVar1 = (int *)(*(longlong *)(param_1 + 0x98 + (longlong)*(int *)(param_1 + 0xd8) * 8) +
                      lVar4 * 4);
      *piVar1 = *piVar1 + 1;
    }
    if (iVar5 != 0) {
      FUN_140085400(param_1,*(undefined4 *)(param_1 + 0xdc),iVar5);
    }
    *(undefined4 *)(param_1 + 0xdc) = 0;
    FUN_140085560(param_1,*(undefined8 *)(param_1 + 0xe8),*(undefined4 *)(param_1 + 0xe0));
    *(undefined4 *)(param_1 + 0xe0) = 0;
  }
  return;
}



/* 1400857b0  FUN_1400857b0  size=238 */

/* [analysis] engine; 238 bytes, 56 instrs, 6 branches; callers: 4, callees: 3 */

void FUN_1400857b0(longlong param_1,char param_2)

{
  longlong *plVar1;
  undefined4 *puVar2;
  int iVar3;
  
  FUN_1400856d0();
  if (*(char *)(param_1 + 0xb8) == '\0') {
    FUN_140085400(param_1,0x7f,7);
    *(undefined8 *)(param_1 + 0x18) = 0;
    **(undefined1 **)(param_1 + 0xc0) = 0xff;
    *(longlong *)(param_1 + 0xc0) = *(longlong *)(param_1 + 0xc0) + 1;
    plVar1 = (longlong *)(param_1 + 200);
    *plVar1 = *plVar1 + -1;
    if (*plVar1 == 0) {
      FUN_140085290(param_1);
    }
    **(char **)(param_1 + 0xc0) = param_2 + -0x30;
    *(longlong *)(param_1 + 0xc0) = *(longlong *)(param_1 + 0xc0) + 1;
    plVar1 = (longlong *)(param_1 + 200);
    *plVar1 = *plVar1 + -1;
    if (*plVar1 == 0) {
      FUN_140085290(param_1);
    }
  }
  if (*(int *)(*(longlong *)(param_1 + 0xd0) + 0x1bc) == 0) {
    iVar3 = 0;
    if (0 < *(int *)(*(longlong *)(param_1 + 0xd0) + 0x164)) {
      puVar2 = (undefined4 *)(param_1 + 0x20);
      do {
        *puVar2 = 0;
        puVar2 = puVar2 + 1;
        iVar3 = iVar3 + 1;
      } while (iVar3 < *(int *)(*(longlong *)(param_1 + 0xd0) + 0x164));
      return;
    }
  }
  else {
    *(undefined8 *)(param_1 + 0xdc) = 0;
  }
  return;
}



/* 1400858a0  FUN_1400858a0  size=455 */

/* [analysis] engine; 455 bytes, 118 instrs, 12 branches; callers: 0, callees: 2 */

undefined8 FUN_1400858a0(longlong *param_1,undefined8 *param_2)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  int iVar6;
  ulonglong uVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  int *piVar11;
  int iVar12;
  
  lVar3 = param_1[0x44];
  *(undefined8 *)(lVar3 + 0xc0) = *(undefined8 *)param_1[5];
  *(undefined8 *)(lVar3 + 200) = *(undefined8 *)(param_1[5] + 8);
  if (((int)param_1[0x26] != 0) && (*(int *)(lVar3 + 0x30) == 0)) {
    FUN_1400857b0(lVar3,*(undefined4 *)(lVar3 + 0x34));
  }
  iVar12 = 0;
  if (0 < (int)param_1[0x32]) {
    piVar11 = (int *)((longlong)param_1 + 0x194);
    do {
      lVar9 = (longlong)*piVar11;
      iVar2 = *(int *)(param_1[lVar9 + 0x2d] + 0x14);
      iVar10 = (int)*(short *)*param_2 >> (*(byte *)(param_1 + 0x39) & 0x1f);
      iVar8 = *(int *)(lVar3 + 0x20 + lVar9 * 4);
      iVar6 = iVar10 - iVar8;
      *(int *)(lVar3 + 0x20 + lVar9 * 4) = iVar10;
      iVar5 = iVar6 + -1;
      if (-1 < iVar6) {
        iVar5 = iVar6;
      }
      iVar8 = iVar8 - iVar10;
      if (-1 < iVar6) {
        iVar8 = iVar6;
      }
      iVar6 = 0;
      lVar9 = 0;
      if (iVar8 != 0) {
        do {
          lVar9 = lVar9 + 1;
          iVar6 = iVar6 + 1;
          iVar8 = iVar8 >> 1;
        } while (iVar8 != 0);
        if (0xb < iVar6) {
          *(undefined4 *)(*param_1 + 0x28) = 6;
          (**(code **)*param_1)(param_1);
        }
      }
      if (*(char *)(lVar3 + 0xb8) == '\0') {
        lVar4 = *(longlong *)(lVar3 + 0x38 + (longlong)iVar2 * 8);
        FUN_140085400(lVar3,*(undefined4 *)(lVar4 + lVar9 * 4),(int)*(char *)(lVar4 + 0x400 + lVar9)
                     );
      }
      else {
        piVar1 = (int *)(*(longlong *)(lVar3 + 0x78 + (longlong)iVar2 * 8) + lVar9 * 4);
        *piVar1 = *piVar1 + 1;
      }
      if (iVar6 != 0) {
        FUN_140085400(lVar3,iVar5,iVar6);
      }
      iVar12 = iVar12 + 1;
      piVar11 = piVar11 + 1;
      param_2 = param_2 + 1;
    } while (iVar12 < (int)param_1[0x32]);
  }
  *(undefined8 *)param_1[5] = *(undefined8 *)(lVar3 + 0xc0);
  uVar7 = *(ulonglong *)(lVar3 + 200);
  *(ulonglong *)(param_1[5] + 8) = uVar7;
  lVar9 = param_1[0x26];
  if ((int)lVar9 != 0) {
    iVar12 = *(int *)(lVar3 + 0x30);
    if (*(int *)(lVar3 + 0x30) == 0) {
      *(uint *)(lVar3 + 0x34) = *(int *)(lVar3 + 0x34) + 1U & 7;
      iVar12 = (int)lVar9;
    }
    uVar7 = (ulonglong)(iVar12 - 1U);
    *(uint *)(lVar3 + 0x30) = iVar12 - 1U;
  }
  return CONCAT71((int7)(uVar7 >> 8),1);
}



/* 140085a70  FUN_140085a70  size=627 */

/* [analysis] engine; 627 bytes, 159 instrs, 24 branches; callers: 0, callees: 3 */

undefined8 FUN_140085a70(longlong *param_1,longlong *param_2)

{
  int *piVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  uint uVar8;
  longlong lVar9;
  int iVar10;
  ulonglong uVar11;
  int iVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  longlong lVar16;
  
  lVar2 = param_1[0x44];
  *(undefined8 *)(lVar2 + 0xc0) = *(undefined8 *)param_1[5];
  *(undefined8 *)(lVar2 + 200) = *(undefined8 *)(param_1[5] + 8);
  if (((int)param_1[0x26] != 0) && (*(int *)(lVar2 + 0x30) == 0)) {
    FUN_1400857b0(lVar2,*(undefined4 *)(lVar2 + 0x34));
  }
  lVar6 = param_1[0x38];
  iVar10 = 0;
  lVar16 = (longlong)*(int *)((longlong)param_1 + 0x1bc);
  lVar3 = param_1[0x3a];
  lVar4 = *param_2;
  lVar7 = param_1[0x39];
  if (lVar16 <= (int)lVar6) {
    do {
      iVar12 = (int)*(short *)(lVar4 + (longlong)*(int *)(lVar3 + lVar16 * 4) * 2);
      if (iVar12 == 0) {
        iVar10 = iVar10 + 1;
      }
      else {
        if (iVar12 < 0) {
          uVar13 = -iVar12 >> ((byte)lVar7 & 0x1f);
          uVar15 = ~uVar13;
        }
        else {
          uVar13 = iVar12 >> ((byte)lVar7 & 0x1f);
          uVar15 = uVar13;
        }
        if (uVar13 == 0) {
          iVar10 = iVar10 + 1;
        }
        else {
          if (*(int *)(lVar2 + 0xdc) != 0) {
            FUN_1400856d0(lVar2);
          }
          if (0xf < iVar10) {
            uVar8 = (iVar10 - 0x10U >> 4) + 1;
            uVar11 = (ulonglong)uVar8;
            iVar10 = iVar10 + uVar8 * -0x10;
            do {
              if (*(char *)(lVar2 + 0xb8) == '\0') {
                lVar9 = *(longlong *)(lVar2 + 0x58 + (longlong)*(int *)(lVar2 + 0xd8) * 8);
                FUN_140085400(lVar2,*(undefined4 *)(lVar9 + 0x3c0),(int)*(char *)(lVar9 + 0x4f0));
              }
              else {
                piVar1 = (int *)(*(longlong *)(lVar2 + 0x98 + (longlong)*(int *)(lVar2 + 0xd8) * 8)
                                + 0x3c0);
                *piVar1 = *piVar1 + 1;
              }
              uVar11 = uVar11 - 1;
            } while (uVar11 != 0);
          }
          iVar14 = (int)uVar13 >> 1;
          iVar12 = 1;
          if (iVar14 != 0) {
            do {
              iVar12 = iVar12 + 1;
              iVar14 = iVar14 >> 1;
            } while (iVar14 != 0);
            if (10 < iVar12) {
              *(undefined4 *)(*param_1 + 0x28) = 6;
              (**(code **)*param_1)(param_1);
            }
          }
          lVar9 = (longlong)(iVar10 * 0x10 + iVar12);
          if (*(char *)(lVar2 + 0xb8) == '\0') {
            lVar5 = *(longlong *)(lVar2 + 0x58 + (longlong)*(int *)(lVar2 + 0xd8) * 8);
            FUN_140085400(lVar2,*(undefined4 *)(lVar5 + lVar9 * 4),
                          (int)*(char *)(lVar5 + 0x400 + lVar9));
          }
          else {
            piVar1 = (int *)(*(longlong *)(lVar2 + 0x98 + (longlong)*(int *)(lVar2 + 0xd8) * 8) +
                            lVar9 * 4);
            *piVar1 = *piVar1 + 1;
          }
          FUN_140085400(lVar2,uVar15,iVar12);
          iVar10 = 0;
        }
      }
      lVar16 = lVar16 + 1;
    } while (lVar16 <= (int)lVar6);
    if ((0 < iVar10) &&
       (*(int *)(lVar2 + 0xdc) = *(int *)(lVar2 + 0xdc) + 1, *(int *)(lVar2 + 0xdc) == 0x7fff)) {
      FUN_1400856d0(lVar2);
    }
  }
  *(undefined8 *)param_1[5] = *(undefined8 *)(lVar2 + 0xc0);
  uVar11 = *(ulonglong *)(lVar2 + 200);
  *(ulonglong *)(param_1[5] + 8) = uVar11;
  lVar3 = param_1[0x26];
  if ((int)lVar3 != 0) {
    iVar10 = *(int *)(lVar2 + 0x30);
    if (*(int *)(lVar2 + 0x30) == 0) {
      *(uint *)(lVar2 + 0x34) = *(int *)(lVar2 + 0x34) + 1U & 7;
      iVar10 = (int)lVar3;
    }
    uVar11 = (ulonglong)(iVar10 - 1U);
    *(uint *)(lVar2 + 0x30) = iVar10 - 1U;
  }
  return CONCAT71((int7)(uVar11 >> 8),1);
}



/* 140085cf0  FUN_140085cf0  size=247 */

/* [analysis] engine; 247 bytes, 66 instrs, 6 branches; callers: 0, callees: 2 */

undefined8 FUN_140085cf0(longlong param_1,undefined8 *param_2)

{
  undefined2 uVar1;
  longlong lVar2;
  int iVar3;
  ulonglong uVar4;
  int iVar5;
  
  lVar2 = *(longlong *)(param_1 + 0x220);
  *(undefined8 *)(lVar2 + 0xc0) = **(undefined8 **)(param_1 + 0x28);
  *(undefined8 *)(lVar2 + 200) = *(undefined8 *)(*(longlong *)(param_1 + 0x28) + 8);
  if ((*(int *)(param_1 + 0x130) != 0) && (*(int *)(lVar2 + 0x30) == 0)) {
    FUN_1400857b0(lVar2,*(undefined4 *)(lVar2 + 0x34));
  }
  iVar5 = 0;
  if (0 < *(int *)(param_1 + 400)) {
    uVar1 = *(undefined2 *)(param_1 + 0x1c8);
    do {
      FUN_140085400(lVar2,(int)(*(short *)*param_2 >> ((byte)uVar1 & 0x1f)),1);
      iVar5 = iVar5 + 1;
      param_2 = param_2 + 1;
    } while (iVar5 < *(int *)(param_1 + 400));
  }
  **(undefined8 **)(param_1 + 0x28) = *(undefined8 *)(lVar2 + 0xc0);
  uVar4 = *(ulonglong *)(lVar2 + 200);
  *(ulonglong *)(*(longlong *)(param_1 + 0x28) + 8) = uVar4;
  iVar5 = *(int *)(param_1 + 0x130);
  if (iVar5 != 0) {
    iVar3 = *(int *)(lVar2 + 0x30);
    if (*(int *)(lVar2 + 0x30) == 0) {
      *(uint *)(lVar2 + 0x34) = *(int *)(lVar2 + 0x34) + 1U & 7;
      iVar3 = iVar5;
    }
    uVar4 = (ulonglong)(iVar3 - 1U);
    *(uint *)(lVar2 + 0x30) = iVar3 - 1U;
  }
  return CONCAT71((int7)(uVar4 >> 8),1);
}



/* 140085df0  FUN_140085df0  size=847 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 847 bytes, 201 instrs, 22 branches; callers: 0, callees: 5 */

undefined8 FUN_140085df0(longlong param_1,longlong *param_2)

{
  int *piVar1;
  short sVar2;
  undefined4 uVar3;
  longlong lVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  int *piVar13;
  longlong lVar14;
  undefined1 auStack_188 [32];
  longlong local_168;
  longlong local_160;
  longlong local_158;
  longlong local_150;
  longlong local_148;
  longlong local_140;
  int local_138 [64];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_188;
  lVar14 = *(longlong *)(param_1 + 0x220);
  *(undefined8 *)(lVar14 + 0xc0) = **(undefined8 **)(param_1 + 0x28);
  *(undefined8 *)(lVar14 + 200) = *(undefined8 *)(*(longlong *)(param_1 + 0x28) + 8);
  local_168 = lVar14;
  local_158 = param_1;
  if ((*(int *)(param_1 + 0x130) != 0) && (*(int *)(lVar14 + 0x30) == 0)) {
    FUN_1400857b0(lVar14,*(undefined4 *)(lVar14 + 0x34));
  }
  lVar4 = local_168;
  uVar11 = (ulonglong)*(int *)(param_1 + 0x1bc);
  local_140 = 0;
  local_150 = *param_2;
  lVar8 = (longlong)*(int *)(param_1 + 0x1c0);
  uVar3 = *(undefined4 *)(param_1 + 0x1c8);
  local_148 = *(longlong *)(param_1 + 0x1d0);
  uVar10 = uVar11;
  uVar12 = uVar11;
  if ((longlong)uVar11 <= lVar8) {
    do {
      sVar2 = *(short *)(local_150 + (longlong)*(int *)(local_148 + uVar10 * 4) * 2);
      iVar7 = -(int)sVar2;
      if (-1 < sVar2) {
        iVar7 = (int)sVar2;
      }
      iVar7 = iVar7 >> ((byte)uVar3 & 0x1f);
      local_138[uVar10] = iVar7;
      iVar5 = (int)uVar12;
      if (iVar7 != 1) {
        iVar5 = (int)local_140;
      }
      uVar10 = uVar10 + 1;
      local_140 = (longlong)iVar5;
      uVar12 = (ulonglong)((int)uVar12 + 1);
    } while ((longlong)uVar10 <= lVar8);
    piVar13 = (int *)(local_148 + uVar11 * 4);
    local_148 = (longlong)local_138 - local_148;
    iVar7 = 0;
    uVar10 = 0;
    lVar9 = 0;
    lVar14 = (ulonglong)*(uint *)(local_168 + 0xe0) + *(longlong *)(local_168 + 0xe8);
    local_160 = lVar8;
    do {
      iVar5 = *(int *)(local_148 + (longlong)piVar13);
      if (iVar5 == 0) {
        iVar7 = iVar7 + 1;
        lVar9 = lVar9 + 1;
      }
      else {
        if ((0xf < lVar9) && ((longlong)uVar11 <= local_140)) {
          do {
            FUN_1400856d0(lVar4);
            if (*(char *)(lVar4 + 0xb8) == '\0') {
              lVar8 = *(longlong *)(lVar4 + 0x58 + (longlong)*(int *)(lVar4 + 0xd8) * 8);
              FUN_140085400(lVar4,*(undefined4 *)(lVar8 + 0x3c0),(int)*(char *)(lVar8 + 0x4f0));
            }
            else {
              piVar1 = (int *)(*(longlong *)(lVar4 + 0x98 + (longlong)*(int *)(lVar4 + 0xd8) * 8) +
                              0x3c0);
              *piVar1 = *piVar1 + 1;
            }
            iVar7 = iVar7 + -0x10;
            lVar9 = lVar9 + -0x10;
            FUN_140085560(lVar4,lVar14,uVar10);
            lVar14 = *(longlong *)(lVar4 + 0xe8);
            uVar10 = 0;
          } while (0xf < lVar9);
        }
        if (iVar5 < 2) {
          FUN_1400856d0(lVar4);
          if (*(char *)(lVar4 + 0xb8) == '\0') {
            lVar8 = *(longlong *)(lVar4 + 0x58 + (longlong)*(int *)(lVar4 + 0xd8) * 8);
            FUN_140085400(lVar4,*(undefined4 *)(lVar8 + 4 + lVar9 * 0x40),
                          (int)*(char *)(lVar8 + 0x401 + lVar9 * 0x10));
          }
          else {
            piVar1 = (int *)(*(longlong *)(lVar4 + 0x98 + (longlong)*(int *)(lVar4 + 0xd8) * 8) + 4
                            + lVar9 * 0x40);
            *piVar1 = *piVar1 + 1;
          }
          FUN_140085400(lVar4,(ushort)~*(ushort *)(local_150 + (longlong)*piVar13 * 2) >> 0xf,1);
          FUN_140085560(lVar4,lVar14,uVar10);
          lVar14 = *(longlong *)(lVar4 + 0xe8);
          uVar10 = 0;
          iVar7 = 0;
          lVar9 = 0;
        }
        else {
          *(byte *)(uVar10 + lVar14) = (byte)iVar5 & 1;
          uVar10 = (ulonglong)((int)uVar10 + 1);
        }
        lVar8 = local_160;
      }
      uVar11 = uVar11 + 1;
      piVar13 = piVar13 + 1;
    } while ((longlong)uVar11 <= lVar8);
    if ((0 < iVar7) || ((int)uVar10 != 0)) {
      *(int *)(lVar4 + 0xdc) = *(int *)(lVar4 + 0xdc) + 1;
      uVar6 = *(int *)(lVar4 + 0xe0) + (int)uVar10;
      *(uint *)(lVar4 + 0xe0) = uVar6;
      if ((*(int *)(lVar4 + 0xdc) == 0x7fff) || (0x3a9 < uVar6)) {
        FUN_1400856d0(lVar4);
      }
    }
    lVar14 = lVar4;
    param_1 = local_158;
  }
  **(undefined8 **)(param_1 + 0x28) = *(undefined8 *)(lVar14 + 0xc0);
  uVar10 = *(ulonglong *)(lVar14 + 200);
  *(ulonglong *)(*(longlong *)(param_1 + 0x28) + 8) = uVar10;
  iVar7 = *(int *)(param_1 + 0x130);
  if (iVar7 != 0) {
    iVar5 = *(int *)(lVar14 + 0x30);
    if (*(int *)(lVar14 + 0x30) == 0) {
      *(uint *)(lVar14 + 0x34) = *(int *)(lVar14 + 0x34) + 1U & 7;
      iVar5 = iVar7;
    }
    uVar10 = (ulonglong)(iVar5 - 1U);
    *(uint *)(lVar14 + 0x30) = iVar5 - 1U;
  }
  return CONCAT71((int7)(uVar10 >> 8),1);
}



/* 140086140  FUN_140086140  size=496 */

/* [analysis] engine; 496 bytes, 145 instrs, 21 branches; callers: 1, callees: 1 */

bool FUN_140086140(longlong param_1,short *param_2,int param_3,longlong param_4,undefined4 *param_5)

{
  short sVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  char cVar5;
  bool bVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  
  plVar2 = *(longlong **)(param_1 + 0x28);
  iVar11 = *param_2 - param_3;
  lVar3 = plVar2[0x3a];
  lVar4 = plVar2[0x3b];
  iVar9 = iVar11 + -1;
  if (-1 < iVar11) {
    iVar9 = iVar11;
  }
  iVar12 = param_3 - *param_2;
  if (-1 < iVar11) {
    iVar12 = iVar11;
  }
  iVar11 = 0;
  if (iVar12 != 0) {
    do {
      iVar11 = iVar11 + 1;
      iVar12 = iVar12 >> 1;
    } while (iVar12 != 0);
    if (0xb < iVar11) {
      *(undefined4 *)(*plVar2 + 0x28) = 6;
      (**(code **)**(undefined8 **)(param_1 + 0x28))();
    }
  }
  cVar5 = FUN_140085300(param_1,*(undefined4 *)(param_4 + (longlong)iVar11 * 4),
                        (int)*(char *)((longlong)iVar11 + 0x400 + param_4));
  if ((cVar5 == '\0') ||
     ((iVar11 != 0 && (cVar5 = FUN_140085300(param_1,iVar9,iVar11), cVar5 == '\0')))) {
LAB_14008631a:
    bVar6 = false;
  }
  else {
    iVar9 = 0;
    if (0 < (int)lVar4) {
      lVar13 = 1;
      do {
        sVar1 = param_2[*(int *)(lVar3 + lVar13 * 4)];
        iVar11 = (int)sVar1;
        if (sVar1 == 0) {
          iVar9 = iVar9 + 1;
        }
        else {
          for (; 0xf < iVar9; iVar9 = iVar9 + -0x10) {
            cVar5 = FUN_140085300(param_1,param_5[0xf0],(int)*(char *)(param_5 + 0x13c));
            if (cVar5 == '\0') goto LAB_14008631a;
          }
          iVar10 = 1;
          iVar12 = iVar11 + -1;
          if (-1 < sVar1) {
            iVar12 = iVar11;
          }
          iVar7 = -iVar11;
          if (-1 < sVar1) {
            iVar7 = iVar11;
          }
          iVar7 = iVar7 >> 1;
          if (iVar7 != 0) {
            do {
              iVar10 = iVar10 + 1;
              iVar7 = iVar7 >> 1;
            } while (iVar7 != 0);
            if (10 < iVar10) {
              *(undefined4 *)(**(longlong **)(param_1 + 0x28) + 0x28) = 6;
              (**(code **)**(undefined8 **)(param_1 + 0x28))();
            }
          }
          lVar8 = (longlong)(iVar9 * 0x10 + iVar10);
          cVar5 = FUN_140085300(param_1,param_5[lVar8],
                                (int)*(char *)(lVar8 + 0x400 + (longlong)param_5));
          if ((cVar5 == '\0') || (cVar5 = FUN_140085300(param_1,iVar12,iVar10), cVar5 == '\0'))
          goto LAB_14008631a;
          iVar9 = 0;
        }
        lVar13 = lVar13 + 1;
      } while (lVar13 <= (int)lVar4);
      if (0 < iVar9) {
        cVar5 = FUN_140085300(param_1,*param_5,(int)*(char *)(param_5 + 0x100));
        return cVar5 != '\0';
      }
    }
    bVar6 = true;
  }
  return bVar6;
}



/* 140086330  FUN_140086330  size=571 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 571 bytes, 150 instrs, 15 branches; callers: 0, callees: 3 */

undefined8 FUN_140086330(longlong param_1,undefined8 *param_2)

{
  undefined4 uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  longlong lVar4;
  short *psVar5;
  char cVar6;
  char *pcVar7;
  int *piVar8;
  int iVar9;
  longlong lVar10;
  int iVar11;
  undefined1 auStack_98 [32];
  undefined8 local_78;
  char *local_68;
  longlong local_60;
  undefined8 local_58;
  int aiStack_50 [2];
  undefined8 local_48;
  longlong local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_98;
  iVar11 = 0;
  lVar2 = *(longlong *)(param_1 + 0x220);
  local_40 = param_1;
  local_68 = (char *)**(undefined8 **)(param_1 + 0x28);
  local_58 = *(undefined8 *)(lVar2 + 0x18);
  local_60 = (*(undefined8 **)(param_1 + 0x28))[1];
  aiStack_50[0] = *(int *)(lVar2 + 0x20);
  aiStack_50[1] = *(undefined4 *)(lVar2 + 0x24);
  local_48 = *(undefined8 *)(lVar2 + 0x28);
  if ((*(int *)(param_1 + 0x130) != 0) && (*(int *)(lVar2 + 0x30) == 0)) {
    uVar1 = *(undefined4 *)(lVar2 + 0x34);
    cVar6 = FUN_140085300(&local_68,0x7f,7);
    lVar4 = local_40;
    if (cVar6 == '\0') {
      return 0;
    }
    local_58 = 0;
    *local_68 = -1;
    pcVar7 = local_68 + 1;
    lVar10 = local_60 + -1;
    if (lVar10 == 0) {
      puVar3 = *(undefined8 **)(local_40 + 0x28);
      cVar6 = (*(code *)puVar3[3])(local_40);
      if (cVar6 == '\0') {
        return 0;
      }
      pcVar7 = (char *)*puVar3;
      lVar10 = puVar3[1];
    }
    local_68 = pcVar7 + 1;
    *pcVar7 = (char)uVar1 + -0x30;
    local_60 = lVar10 + -1;
    if (local_60 == 0) {
      puVar3 = *(undefined8 **)(lVar4 + 0x28);
      cVar6 = (*(code *)puVar3[3])(lVar4);
      if (cVar6 == '\0') {
        return 0;
      }
      local_68 = (char *)*puVar3;
      local_60 = puVar3[1];
    }
    iVar9 = 0;
    if (0 < *(int *)(lVar4 + 0x164)) {
      piVar8 = aiStack_50;
      do {
        *piVar8 = 0;
        piVar8 = piVar8 + 1;
        iVar9 = iVar9 + 1;
      } while (iVar9 < *(int *)(local_40 + 0x164));
    }
  }
  if (0 < *(int *)(param_1 + 400)) {
    piVar8 = (int *)(param_1 + 0x194);
    do {
      lVar10 = (longlong)*piVar8;
      lVar4 = *(longlong *)(param_1 + 0x168 + lVar10 * 8);
      local_78 = *(undefined8 *)(lVar2 + 0x58 + (longlong)*(int *)(lVar4 + 0x18) * 8);
      cVar6 = FUN_140086140(&local_68,*param_2,aiStack_50[lVar10],
                            *(undefined8 *)(lVar2 + 0x38 + (longlong)*(int *)(lVar4 + 0x14) * 8));
      if (cVar6 == '\0') {
        return 0;
      }
      psVar5 = (short *)*param_2;
      iVar11 = iVar11 + 1;
      piVar8 = piVar8 + 1;
      param_2 = param_2 + 1;
      aiStack_50[lVar10] = (int)*psVar5;
    } while (iVar11 < *(int *)(param_1 + 400));
  }
  **(undefined8 **)(param_1 + 0x28) = local_68;
  *(longlong *)(*(longlong *)(param_1 + 0x28) + 8) = local_60;
  *(undefined8 *)(lVar2 + 0x18) = local_58;
  *(ulonglong *)(lVar2 + 0x20) = CONCAT44(aiStack_50[1],aiStack_50[0]);
  *(undefined8 *)(lVar2 + 0x28) = local_48;
  iVar11 = *(int *)(param_1 + 0x130);
  if (iVar11 != 0) {
    iVar9 = *(int *)(lVar2 + 0x30);
    if (*(int *)(lVar2 + 0x30) == 0) {
      *(uint *)(lVar2 + 0x34) = *(int *)(lVar2 + 0x34) + 1U & 7;
      iVar9 = iVar11;
    }
    *(int *)(lVar2 + 0x30) = iVar9 + -1;
  }
  return 1;
}



/* 140086570  FUN_140086570  size=281 */

/* [analysis] engine; 281 bytes, 68 instrs, 3 branches; callers: 0, callees: 3 */

void FUN_140086570(longlong *param_1)

{
  longlong lVar1;
  char cVar2;
  undefined8 local_38;
  undefined8 local_30;
  undefined8 local_28;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined8 local_18;
  longlong *local_10;
  
  lVar1 = param_1[0x44];
  local_38 = *(undefined8 *)param_1[5];
  if (*(char *)((longlong)param_1 + 0x14c) != '\0') {
    *(undefined8 *)(lVar1 + 0xc0) = local_38;
    *(undefined8 *)(lVar1 + 200) = *(undefined8 *)(param_1[5] + 8);
    FUN_1400856d0(lVar1);
    FUN_140085400(lVar1,0x7f,7);
    *(undefined8 *)(lVar1 + 0x18) = 0;
    *(undefined8 *)param_1[5] = *(undefined8 *)(lVar1 + 0xc0);
    *(undefined8 *)(param_1[5] + 8) = *(undefined8 *)(lVar1 + 200);
    return;
  }
  local_28 = *(undefined8 *)(lVar1 + 0x18);
  uStack_20 = *(undefined4 *)(lVar1 + 0x20);
  uStack_1c = *(undefined4 *)(lVar1 + 0x24);
  local_30 = ((undefined8 *)param_1[5])[1];
  local_18 = *(undefined8 *)(lVar1 + 0x28);
  local_10 = param_1;
  cVar2 = FUN_140085300(&local_38,0x7f,7);
  if (cVar2 == '\0') {
    *(undefined4 *)(*param_1 + 0x28) = 0x19;
    (**(code **)*param_1)(param_1);
  }
  else {
    local_28 = 0;
  }
  *(undefined8 *)param_1[5] = local_38;
  *(undefined8 *)(param_1[5] + 8) = local_30;
  *(undefined8 *)(lVar1 + 0x18) = local_28;
  *(ulonglong *)(lVar1 + 0x20) = CONCAT44(uStack_1c,uStack_20);
  *(undefined8 *)(lVar1 + 0x28) = local_18;
  return;
}



/* 140086690  FUN_140086690  size=611 */

/* [analysis] engine; 611 bytes, 153 instrs, 18 branches; callers: 0, callees: 0 */

undefined8 FUN_140086690(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  int *piVar2;
  short sVar3;
  longlong lVar4;
  short *psVar5;
  int *piVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  undefined4 *puVar10;
  int iVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  int local_res8;
  undefined8 *local_res10;
  int *local_res18;
  
  lVar4 = param_1[0x44];
  if ((int)param_1[0x26] != 0) {
    iVar11 = *(int *)(lVar4 + 0x30);
    if (iVar11 == 0) {
      iVar11 = 0;
      if (0 < *(int *)((longlong)param_1 + 0x164)) {
        puVar10 = (undefined4 *)(lVar4 + 0x20);
        do {
          *puVar10 = 0;
          puVar10 = puVar10 + 1;
          iVar11 = iVar11 + 1;
        } while (iVar11 < *(int *)((longlong)param_1 + 0x164));
      }
      iVar11 = (int)param_1[0x26];
    }
    *(int *)(lVar4 + 0x30) = iVar11 + -1;
  }
  local_res8 = 0;
  if (0 < (int)param_1[0x32]) {
    local_res18 = (int *)((longlong)param_1 + 0x194);
    local_res10 = param_2;
    do {
      psVar5 = (short *)*local_res10;
      lVar8 = param_1[0x3b];
      piVar6 = *(int **)(lVar4 + 0x98 +
                        (longlong)*(int *)(param_1[(longlong)*local_res18 + 0x2d] + 0x18) * 8);
      lVar14 = *(longlong *)
                (lVar4 + 0x78 +
                (longlong)*(int *)(param_1[(longlong)*local_res18 + 0x2d] + 0x14) * 8);
      lVar7 = param_1[0x3a];
      lVar1 = (longlong)*local_res18 + 8;
      iVar11 = *(int *)(lVar4 + lVar1 * 4);
      iVar9 = (int)*psVar5;
      iVar12 = iVar9 - iVar11;
      iVar11 = iVar11 - iVar9;
      if (-1 < iVar12) {
        iVar11 = iVar12;
      }
      lVar13 = 0;
      if (iVar11 != 0) {
        do {
          lVar13 = lVar13 + 1;
          iVar11 = iVar11 >> 1;
        } while (iVar11 != 0);
        if (0xb < lVar13) {
          *(undefined4 *)(*param_1 + 0x28) = 6;
          (**(code **)*param_1)(param_1);
        }
      }
      piVar2 = (int *)(lVar14 + lVar13 * 4);
      *piVar2 = *piVar2 + 1;
      lVar14 = 1;
      iVar11 = 0;
      if (0 < (longlong)(int)lVar8) {
        do {
          sVar3 = psVar5[*(int *)(lVar7 + lVar14 * 4)];
          if (sVar3 == 0) {
            iVar11 = iVar11 + 1;
          }
          else {
            if (0xf < iVar11) {
              iVar9 = (iVar11 - 0x10U >> 4) + 1;
              iVar11 = iVar11 + iVar9 * -0x10;
              piVar6[0xf0] = piVar6[0xf0] + iVar9;
            }
            iVar12 = 1;
            iVar9 = -(int)sVar3;
            if (-1 < sVar3) {
              iVar9 = (int)sVar3;
            }
            iVar9 = iVar9 >> 1;
            if (iVar9 != 0) {
              do {
                iVar12 = iVar12 + 1;
                iVar9 = iVar9 >> 1;
              } while (iVar9 != 0);
              if (10 < iVar12) {
                *(undefined4 *)(*param_1 + 0x28) = 6;
                (**(code **)*param_1)(param_1);
              }
            }
            piVar6[iVar12 + iVar11 * 0x10] = piVar6[iVar12 + iVar11 * 0x10] + 1;
            iVar11 = 0;
          }
          lVar14 = lVar14 + 1;
        } while (lVar14 <= (int)lVar8);
        if (0 < iVar11) {
          *piVar6 = *piVar6 + 1;
        }
      }
      psVar5 = (short *)*local_res10;
      local_res8 = local_res8 + 1;
      local_res10 = local_res10 + 1;
      *(int *)(lVar4 + lVar1 * 4) = (int)*psVar5;
      local_res18 = local_res18 + 1;
    } while (local_res8 < (int)param_1[0x32]);
  }
  return 1;
}



/* 140086900  FUN_140086900  size=1364 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1364 bytes, 345 instrs, 55 branches; callers: 2, callees: 2 */

void FUN_140086900(longlong *param_1,undefined8 *param_2,longlong param_3)

{
  int *piVar1;
  char cVar2;
  int iVar3;
  int *piVar4;
  longlong lVar5;
  longlong lVar6;
  char *pcVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  undefined1 *puVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  undefined1 auStack_8b8 [48];
  int local_888 [260];
  int local_478 [258];
  char acStack_6e [6];
  undefined8 local_68;
  undefined8 uStack_60;
  char local_58 [24];
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStack_8b8;
  local_58[0x10] = 0;
  local_68 = 0;
  uStack_60 = 0;
  local_58[0] = '\0';
  local_58[1] = '\0';
  local_58[2] = '\0';
  local_58[3] = '\0';
  local_58[4] = '\0';
  local_58[5] = '\0';
  local_58[6] = '\0';
  local_58[7] = '\0';
  local_58[8] = '\0';
  local_58[9] = '\0';
  local_58[10] = '\0';
  local_58[0xb] = '\0';
  local_58[0xc] = '\0';
  local_58[0xd] = '\0';
  local_58[0xe] = '\0';
  local_58[0xf] = '\0';
  FUN_1405f43a0(local_888,0,0x404);
  lVar9 = 8;
  piVar4 = local_478;
  do {
    piVar4[0] = -1;
    piVar4[1] = -1;
    piVar4[2] = -1;
    piVar4[3] = -1;
    piVar4[4] = -1;
    piVar4[5] = -1;
    piVar4[6] = -1;
    piVar4[7] = -1;
    piVar4[8] = -1;
    piVar4[9] = -1;
    piVar4[10] = -1;
    piVar4[0xb] = -1;
    piVar4[0xc] = -1;
    piVar4[0xd] = -1;
    piVar4[0xe] = -1;
    piVar4[0xf] = -1;
    piVar4[0x10] = -1;
    piVar4[0x11] = -1;
    piVar4[0x12] = -1;
    piVar4[0x13] = -1;
    piVar4[0x14] = -1;
    piVar4[0x15] = -1;
    piVar4[0x16] = -1;
    piVar4[0x17] = -1;
    piVar4[0x18] = -1;
    piVar4[0x19] = -1;
    piVar4[0x1a] = -1;
    piVar4[0x1b] = -1;
    piVar1 = piVar4 + 0x20;
    piVar4[0x1c] = -1;
    piVar4[0x1d] = -1;
    piVar4[0x1e] = -1;
    piVar4[0x1f] = -1;
    lVar9 = lVar9 + -1;
    piVar4 = piVar1;
  } while (lVar9 != 0);
  iVar14 = 1;
  *piVar1 = -1;
  *(undefined4 *)(param_3 + 0x400) = 1;
  while( true ) {
    iVar13 = -1;
    lVar9 = -1;
    iVar12 = 1000000000;
    iVar8 = 0;
    lVar5 = 0;
    do {
      iVar10 = *(int *)(param_3 + lVar5 * 4);
      if ((iVar10 != 0) && (iVar10 <= iVar12)) {
        lVar9 = lVar5;
        iVar12 = iVar10;
        iVar13 = iVar8;
      }
      iVar8 = iVar8 + 1;
      lVar5 = lVar5 + 1;
    } while (iVar8 < 0x101);
    lVar5 = -1;
    iVar12 = 1000000000;
    iVar8 = -1;
    iVar10 = 0;
    lVar6 = 0;
    do {
      iVar3 = *(int *)(param_3 + lVar6 * 4);
      if (((iVar3 != 0) && (iVar3 <= iVar12)) && (lVar6 != lVar9)) {
        lVar5 = lVar6;
        iVar12 = iVar3;
        iVar8 = iVar10;
      }
      iVar10 = iVar10 + 1;
      lVar6 = lVar6 + 1;
    } while (iVar10 < 0x101);
    if (iVar8 < 0) break;
    piVar4 = (int *)(param_3 + lVar9 * 4);
    *piVar4 = *piVar4 + *(int *)(param_3 + lVar5 * 4);
    local_888[lVar9] = local_888[lVar9] + 1;
    *(undefined4 *)(param_3 + lVar5 * 4) = 0;
    if (-1 < local_478[lVar9]) {
      iVar12 = local_478[iVar13];
      do {
        iVar13 = iVar12;
        local_888[iVar13] = local_888[iVar13] + 1;
        iVar12 = local_478[iVar13];
      } while (-1 < local_478[iVar13]);
    }
    local_888[lVar5] = local_888[lVar5] + 1;
    local_478[iVar13] = iVar8;
    if (-1 < local_478[lVar5]) {
      iVar12 = local_478[iVar8];
      do {
        local_888[iVar12] = local_888[iVar12] + 1;
        iVar12 = local_478[iVar12];
      } while (-1 < iVar12);
    }
  }
  piVar4 = local_888;
  lVar9 = 0x101;
  do {
    iVar12 = *piVar4;
    if (iVar12 != 0) {
      if (0x20 < iVar12) {
        *(undefined4 *)(*param_1 + 0x28) = 0x28;
        (**(code **)*param_1)(param_1);
      }
      acStack_6e[(longlong)iVar12 + 6] = acStack_6e[(longlong)iVar12 + 6] + '\x01';
    }
    piVar4 = piVar4 + 1;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  iVar13 = 0x1d;
  pcVar7 = local_58 + 0xe;
  lVar9 = 2;
  iVar12 = 0x10;
  do {
    if (pcVar7[2] != '\0') {
      do {
        iVar8 = iVar13 + 1;
        cVar2 = acStack_6e[(longlong)iVar13 + 7];
        while (cVar2 == '\0') {
          iVar8 = iVar8 + -1;
          cVar2 = acStack_6e[(longlong)iVar8 + 6];
        }
        pcVar7[2] = pcVar7[2] + -2;
        pcVar7[1] = pcVar7[1] + '\x01';
        acStack_6e[(longlong)iVar8 + 7] = acStack_6e[(longlong)iVar8 + 7] + '\x02';
        acStack_6e[(longlong)iVar8 + 6] = acStack_6e[(longlong)iVar8 + 6] + -1;
      } while (pcVar7[2] != '\0');
    }
    if (pcVar7[1] != '\0') {
      do {
        cVar2 = acStack_6e[(longlong)iVar13 + 6];
        iVar8 = iVar13;
        while (cVar2 == '\0') {
          iVar8 = iVar8 + -1;
          cVar2 = acStack_6e[(longlong)iVar8 + 6];
        }
        pcVar7[1] = pcVar7[1] + -2;
        *pcVar7 = *pcVar7 + '\x01';
        acStack_6e[(longlong)iVar8 + 7] = acStack_6e[(longlong)iVar8 + 7] + '\x02';
        acStack_6e[(longlong)iVar8 + 6] = acStack_6e[(longlong)iVar8 + 6] + -1;
      } while (pcVar7[1] != '\0');
    }
    if (*pcVar7 != '\0') {
      do {
        iVar8 = iVar13 + -1;
        cVar2 = acStack_6e[(longlong)iVar13 + 5];
        while (cVar2 == '\0') {
          iVar8 = iVar8 + -1;
          cVar2 = acStack_6e[(longlong)iVar8 + 6];
        }
        *pcVar7 = *pcVar7 + -2;
        pcVar7[-1] = pcVar7[-1] + '\x01';
        acStack_6e[(longlong)iVar8 + 7] = acStack_6e[(longlong)iVar8 + 7] + '\x02';
        acStack_6e[(longlong)iVar8 + 6] = acStack_6e[(longlong)iVar8 + 6] + -1;
      } while (*pcVar7 != '\0');
    }
    if (pcVar7[-1] != '\0') {
      do {
        iVar8 = iVar13 + -2;
        cVar2 = acStack_6e[(longlong)iVar13 + 4];
        while (cVar2 == '\0') {
          iVar8 = iVar8 + -1;
          cVar2 = acStack_6e[(longlong)iVar8 + 6];
        }
        pcVar7[-1] = pcVar7[-1] + -2;
        pcVar7[-2] = pcVar7[-2] + '\x01';
        acStack_6e[(longlong)iVar8 + 7] = acStack_6e[(longlong)iVar8 + 7] + '\x02';
        acStack_6e[(longlong)iVar8 + 6] = acStack_6e[(longlong)iVar8 + 6] + -1;
      } while (pcVar7[-1] != '\0');
    }
    if (pcVar7[-2] != '\0') {
      do {
        iVar8 = iVar13 + -3;
        cVar2 = acStack_6e[(longlong)iVar13 + 3];
        while (cVar2 == '\0') {
          iVar8 = iVar8 + -1;
          cVar2 = acStack_6e[(longlong)iVar8 + 6];
        }
        pcVar7[-2] = pcVar7[-2] + -2;
        pcVar7[-3] = pcVar7[-3] + '\x01';
        acStack_6e[(longlong)iVar8 + 7] = acStack_6e[(longlong)iVar8 + 7] + '\x02';
        acStack_6e[(longlong)iVar8 + 6] = acStack_6e[(longlong)iVar8 + 6] + -1;
      } while (pcVar7[-2] != '\0');
    }
    if (pcVar7[-3] != '\0') {
      do {
        iVar8 = iVar13 + -4;
        cVar2 = acStack_6e[(longlong)iVar13 + 2];
        while (cVar2 == '\0') {
          iVar8 = iVar8 + -1;
          cVar2 = acStack_6e[(longlong)iVar8 + 6];
        }
        pcVar7[-3] = pcVar7[-3] + -2;
        pcVar7[-4] = pcVar7[-4] + '\x01';
        acStack_6e[(longlong)iVar8 + 7] = acStack_6e[(longlong)iVar8 + 7] + '\x02';
        acStack_6e[(longlong)iVar8 + 6] = acStack_6e[(longlong)iVar8 + 6] + -1;
      } while (pcVar7[-3] != '\0');
    }
    if (pcVar7[-4] != '\0') {
      do {
        iVar8 = iVar13 + -5;
        cVar2 = acStack_6e[(longlong)iVar13 + 1];
        while (cVar2 == '\0') {
          iVar8 = iVar8 + -1;
          cVar2 = acStack_6e[(longlong)iVar8 + 6];
        }
        pcVar7[-4] = pcVar7[-4] + -2;
        pcVar7[-5] = pcVar7[-5] + '\x01';
        acStack_6e[(longlong)iVar8 + 7] = acStack_6e[(longlong)iVar8 + 7] + '\x02';
        acStack_6e[(longlong)iVar8 + 6] = acStack_6e[(longlong)iVar8 + 6] + -1;
      } while (pcVar7[-4] != '\0');
    }
    if (pcVar7[-5] != '\0') {
      do {
        iVar8 = iVar13 + -6;
        cVar2 = acStack_6e[iVar13];
        while (cVar2 == '\0') {
          iVar8 = iVar8 + -1;
          cVar2 = acStack_6e[(longlong)iVar8 + 6];
        }
        pcVar7[-5] = pcVar7[-5] + -2;
        pcVar7[-6] = pcVar7[-6] + '\x01';
        acStack_6e[(longlong)iVar8 + 7] = acStack_6e[(longlong)iVar8 + 7] + '\x02';
        acStack_6e[(longlong)iVar8 + 6] = acStack_6e[(longlong)iVar8 + 6] + -1;
      } while (pcVar7[-5] != '\0');
    }
    iVar13 = iVar13 + -8;
    pcVar7 = pcVar7 + -8;
    lVar9 = lVar9 + -1;
  } while (lVar9 != 0);
  pcVar7 = local_58;
  cVar2 = local_58[0];
  while (cVar2 == '\0') {
    iVar12 = iVar12 + -1;
    pcVar7 = pcVar7 + -1;
    cVar2 = *pcVar7;
  }
  lVar9 = 0;
  acStack_6e[(longlong)iVar12 + 6] = acStack_6e[(longlong)iVar12 + 6] + -1;
  *param_2 = local_68;
  param_2[1] = uStack_60;
  *(char *)(param_2 + 2) = local_58[0];
  do {
    iVar12 = 0;
    puVar11 = (undefined1 *)((longlong)param_2 + lVar9 + 0x11);
    piVar4 = local_888;
    do {
      if (*piVar4 == iVar14) {
        lVar9 = lVar9 + 1;
        *puVar11 = (char)iVar12;
        puVar11 = puVar11 + 1;
      }
      iVar12 = iVar12 + 1;
      piVar4 = piVar4 + 1;
    } while (iVar12 < 0x100);
    iVar14 = iVar14 + 1;
  } while (iVar14 < 0x21);
  *(undefined1 *)((longlong)param_2 + 0x111) = 0;
  return;
}



/* 140086e60  FUN_140086e60  size=317 */

/* [analysis] engine; 317 bytes, 76 instrs, 10 branches; callers: 0, callees: 2 */

void FUN_140086e60(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  longlong *plVar6;
  char local_res8 [8];
  char local_res10 [8];
  
  lVar1 = *(longlong *)(param_1 + 0x220);
  if (*(char *)(param_1 + 0x14c) != '\0') {
    FUN_1400856d0(lVar1);
  }
  iVar5 = 0;
  local_res8[0] = '\0';
  local_res8[1] = '\0';
  local_res8[2] = '\0';
  local_res8[3] = '\0';
  local_res10[0] = '\0';
  local_res10[1] = '\0';
  local_res10[2] = '\0';
  local_res10[3] = '\0';
  if (0 < *(int *)(param_1 + 0x164)) {
    plVar6 = (longlong *)(param_1 + 0x168);
    do {
      lVar4 = *plVar6;
      if (((*(int *)(param_1 + 0x1bc) == 0) && (*(int *)(param_1 + 0x1c4) == 0)) &&
         (lVar3 = (longlong)*(int *)(lVar4 + 0x14), local_res8[lVar3] == '\0')) {
        lVar2 = *(longlong *)(param_1 + 0xa0 + lVar3 * 8);
        if (lVar2 == 0) {
          lVar2 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,0,0x112);
          *(undefined1 *)(lVar2 + 0x111) = 0;
          *(longlong *)(param_1 + 0xa0 + lVar3 * 8) = lVar2;
        }
        FUN_140086900(param_1,lVar2,*(undefined8 *)(lVar1 + 0x78 + lVar3 * 8));
        local_res8[lVar3] = '\x01';
      }
      if ((*(int *)(param_1 + 0x1c0) != 0) &&
         (lVar4 = (longlong)*(int *)(lVar4 + 0x18), local_res10[lVar4] == '\0')) {
        lVar3 = *(longlong *)(param_1 + 0xc0 + lVar4 * 8);
        if (lVar3 == 0) {
          lVar3 = (*(code *)**(undefined8 **)(param_1 + 8))(param_1,0,0x112);
          *(undefined1 *)(lVar3 + 0x111) = 0;
          *(longlong *)(param_1 + 0xc0 + lVar4 * 8) = lVar3;
        }
        FUN_140086900(param_1,lVar3,*(undefined8 *)(lVar1 + 0x98 + lVar4 * 8));
        local_res10[lVar4] = '\x01';
      }
      iVar5 = iVar5 + 1;
      plVar6 = plVar6 + 1;
    } while (iVar5 < *(int *)(param_1 + 0x164));
  }
  return;
}



/* 140086fa0  FUN_140086fa0  size=655 */

/* [analysis] engine; 655 bytes, 161 instrs, 20 branches; callers: 0, callees: 2 */

void FUN_140086fa0(longlong *param_1,char param_2)

{
  uint uVar1;
  longlong lVar2;
  longlong lVar3;
  code *pcVar4;
  undefined8 uVar5;
  longlong lVar6;
  longlong lVar7;
  int iVar8;
  undefined4 *puVar9;
  longlong *plVar10;
  
  lVar2 = param_1[0x44];
  pcVar4 = FUN_140086e60;
  if (param_2 == '\0') {
    pcVar4 = FUN_140086570;
  }
  *(code **)(lVar2 + 0x10) = pcVar4;
  if (*(char *)((longlong)param_1 + 0x14c) == '\0') {
    pcVar4 = FUN_140086330;
    if (param_2 != '\0') {
      pcVar4 = FUN_140086690;
    }
    *(code **)(lVar2 + 8) = pcVar4;
  }
  else {
    *(longlong **)(lVar2 + 0xd0) = param_1;
    *(char *)(lVar2 + 0xb8) = param_2;
    if (*(int *)((longlong)param_1 + 0x1c4) == 0) {
      pcVar4 = FUN_1400858a0;
      if (*(int *)((longlong)param_1 + 0x1bc) != 0) {
        pcVar4 = FUN_140085a70;
      }
      *(code **)(lVar2 + 8) = pcVar4;
    }
    else if (*(int *)((longlong)param_1 + 0x1bc) == 0) {
      *(code **)(lVar2 + 8) = FUN_140085cf0;
    }
    else {
      *(code **)(lVar2 + 8) = FUN_140085df0;
      if (*(longlong *)(lVar2 + 0xe8) == 0) {
        uVar5 = (**(code **)param_1[1])(param_1,1,1000);
        *(undefined8 *)(lVar2 + 0xe8) = uVar5;
      }
    }
    *(undefined4 *)(lVar2 + 0xd8) = *(undefined4 *)(param_1[0x2d] + 0x18);
    *(undefined8 *)(lVar2 + 0xdc) = 0;
  }
  iVar8 = 0;
  if (0 < *(int *)((longlong)param_1 + 0x164)) {
    puVar9 = (undefined4 *)(lVar2 + 0x20);
    plVar10 = param_1 + 0x2d;
    do {
      lVar3 = *plVar10;
      if ((*(int *)((longlong)param_1 + 0x1bc) == 0) && (*(int *)((longlong)param_1 + 0x1c4) == 0))
      {
        uVar1 = *(uint *)(lVar3 + 0x14);
        lVar7 = (longlong)(int)uVar1;
        if (param_2 == '\0') {
          FUN_140085020(param_1,1,uVar1,lVar2 + 0x38 + lVar7 * 8);
        }
        else {
          if (3 < uVar1) {
            *(undefined4 *)(*param_1 + 0x28) = 0x34;
            *(uint *)(*param_1 + 0x2c) = uVar1;
            (**(code **)*param_1)(param_1);
          }
          lVar6 = *(longlong *)(lVar2 + 0x78 + lVar7 * 8);
          if (lVar6 == 0) {
            lVar6 = (**(code **)param_1[1])(param_1,1,0x404);
            *(longlong *)(lVar2 + lVar7 * 8 + 0x78) = lVar6;
          }
          FUN_1405f43a0(lVar6,0,0x404);
        }
        *puVar9 = 0;
      }
      if ((int)param_1[0x38] != 0) {
        uVar1 = *(uint *)(lVar3 + 0x18);
        if (param_2 == '\0') {
          FUN_140085020(param_1,0,uVar1,lVar2 + 0x58 + (longlong)(int)uVar1 * 8);
        }
        else {
          if (3 < uVar1) {
            *(undefined4 *)(*param_1 + 0x28) = 0x34;
            *(uint *)(*param_1 + 0x2c) = uVar1;
            (**(code **)*param_1)(param_1);
          }
          lVar3 = lVar2 + (longlong)(int)uVar1 * 8;
          lVar7 = *(longlong *)(lVar3 + 0x98);
          if (lVar7 == 0) {
            lVar7 = (**(code **)param_1[1])(param_1,1,0x404);
            *(longlong *)(lVar3 + 0x98) = lVar7;
          }
          FUN_1405f43a0(lVar7,0,0x404);
        }
      }
      iVar8 = iVar8 + 1;
      plVar10 = plVar10 + 1;
      puVar9 = puVar9 + 1;
    } while (iVar8 < *(int *)((longlong)param_1 + 0x164));
  }
  *(undefined8 *)(lVar2 + 0x18) = 0;
  *(int *)(lVar2 + 0x30) = (int)param_1[0x26];
  *(undefined4 *)(lVar2 + 0x34) = 0;
  return;
}



/* 140087230  FUN_140087230  size=723 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 723 bytes, 252 instrs, 51 branches; callers: 0, callees: 1 */

void FUN_140087230(longlong param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5,
                  int param_6,uint param_7)

{
  code *pcVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short *psVar5;
  ulonglong uVar6;
  int *piVar7;
  longlong lVar8;
  longlong lVar9;
  undefined1 auStack_168 [32];
  int local_148 [64];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_168;
  pcVar1 = *(code **)(*(longlong *)(param_1 + 0x218) + 0x58 + (longlong)*(int *)(param_2 + 4) * 8);
  if (param_7 != 0) {
    psVar5 = (short *)(param_4 + 4);
    lVar9 = *(longlong *)(param_2 + 0x58) - (longlong)(local_148 + 1);
    uVar6 = (ulonglong)param_7;
    do {
      (*pcVar1)(local_148,param_3 + (ulonglong)param_5 * 8,param_6);
      piVar7 = local_148 + 1;
      lVar8 = 8;
      do {
        iVar3 = *(int *)(lVar9 + (longlong)piVar7);
        iVar4 = piVar7[-1];
        if (iVar4 < 0) {
          iVar4 = (iVar3 >> 1) - iVar4;
          if (iVar4 < iVar3) {
            sVar2 = 0;
          }
          else {
            sVar2 = -(short)(iVar4 / iVar3);
          }
        }
        else {
          iVar4 = iVar4 + (iVar3 >> 1);
          if (iVar4 < iVar3) {
            sVar2 = 0;
          }
          else {
            sVar2 = (short)(iVar4 / iVar3);
          }
        }
        psVar5[-2] = sVar2;
        iVar3 = *(int *)(lVar9 + 4 + (longlong)piVar7);
        iVar4 = *piVar7;
        if (iVar4 < 0) {
          iVar4 = (iVar3 >> 1) - iVar4;
          if (iVar4 < iVar3) {
            sVar2 = 0;
          }
          else {
            sVar2 = -(short)(iVar4 / iVar3);
          }
        }
        else {
          iVar4 = iVar4 + (iVar3 >> 1);
          if (iVar4 < iVar3) {
            sVar2 = 0;
          }
          else {
            sVar2 = (short)(iVar4 / iVar3);
          }
        }
        iVar3 = piVar7[1];
        psVar5[-1] = sVar2;
        iVar4 = *(int *)(lVar9 + 8 + (longlong)piVar7);
        if (iVar3 < 0) {
          iVar3 = (iVar4 >> 1) - iVar3;
          if (iVar3 < iVar4) {
            sVar2 = 0;
          }
          else {
            sVar2 = -(short)(iVar3 / iVar4);
          }
        }
        else {
          iVar3 = iVar3 + (iVar4 >> 1);
          if (iVar3 < iVar4) {
            sVar2 = 0;
          }
          else {
            sVar2 = (short)(iVar3 / iVar4);
          }
        }
        iVar3 = piVar7[2];
        *psVar5 = sVar2;
        iVar4 = *(int *)(lVar9 + 0xc + (longlong)piVar7);
        if (iVar3 < 0) {
          iVar3 = (iVar4 >> 1) - iVar3;
          if (iVar3 < iVar4) {
            sVar2 = 0;
          }
          else {
            sVar2 = -(short)(iVar3 / iVar4);
          }
        }
        else {
          iVar3 = iVar3 + (iVar4 >> 1);
          if (iVar3 < iVar4) {
            sVar2 = 0;
          }
          else {
            sVar2 = (short)(iVar3 / iVar4);
          }
        }
        iVar3 = piVar7[3];
        psVar5[1] = sVar2;
        iVar4 = *(int *)(lVar9 + 0x10 + (longlong)piVar7);
        if (iVar3 < 0) {
          iVar3 = (iVar4 >> 1) - iVar3;
          if (iVar3 < iVar4) {
            sVar2 = 0;
          }
          else {
            sVar2 = -(short)(iVar3 / iVar4);
          }
        }
        else {
          iVar3 = iVar3 + (iVar4 >> 1);
          if (iVar3 < iVar4) {
            sVar2 = 0;
          }
          else {
            sVar2 = (short)(iVar3 / iVar4);
          }
        }
        iVar3 = piVar7[4];
        psVar5[2] = sVar2;
        iVar4 = *(int *)(lVar9 + 0x14 + (longlong)piVar7);
        if (iVar3 < 0) {
          iVar3 = (iVar4 >> 1) - iVar3;
          if (iVar3 < iVar4) {
            sVar2 = 0;
          }
          else {
            sVar2 = -(short)(iVar3 / iVar4);
          }
        }
        else {
          iVar3 = iVar3 + (iVar4 >> 1);
          if (iVar3 < iVar4) {
            sVar2 = 0;
          }
          else {
            sVar2 = (short)(iVar3 / iVar4);
          }
        }
        iVar3 = piVar7[5];
        psVar5[3] = sVar2;
        iVar4 = *(int *)(lVar9 + 0x18 + (longlong)piVar7);
        if (iVar3 < 0) {
          iVar3 = (iVar4 >> 1) - iVar3;
          if (iVar3 < iVar4) {
            sVar2 = 0;
          }
          else {
            sVar2 = -(short)(iVar3 / iVar4);
          }
        }
        else {
          iVar3 = iVar3 + (iVar4 >> 1);
          if (iVar3 < iVar4) {
            sVar2 = 0;
          }
          else {
            sVar2 = (short)(iVar3 / iVar4);
          }
        }
        iVar3 = piVar7[6];
        psVar5[4] = sVar2;
        iVar4 = *(int *)(lVar9 + 0x1c + (longlong)piVar7);
        if (iVar3 < 0) {
          iVar3 = (iVar4 >> 1) - iVar3;
          if (iVar3 < iVar4) {
            sVar2 = 0;
          }
          else {
            sVar2 = -(short)(iVar3 / iVar4);
          }
        }
        else {
          iVar3 = iVar3 + (iVar4 >> 1);
          if (iVar3 < iVar4) {
            sVar2 = 0;
          }
          else {
            sVar2 = (short)(iVar3 / iVar4);
          }
        }
        psVar5[5] = sVar2;
        piVar7 = piVar7 + 8;
        psVar5 = psVar5 + 8;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
      param_6 = param_6 + *(int *)(param_2 + 0x24);
      uVar6 = uVar6 - 1;
    } while (uVar6 != 0);
  }
  return;
}



/* 140087510  FUN_140087510  size=760 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 760 bytes, 161 instrs, 9 branches; callers: 0, callees: 1 */

void FUN_140087510(longlong param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5,
                  int param_6,uint param_7)

{
  float *pfVar1;
  float *pfVar2;
  float *pfVar3;
  code *pcVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float *pfVar14;
  short *psVar15;
  undefined8 *puVar16;
  longlong lVar17;
  float *pfVar18;
  longlong lVar19;
  ulonglong uVar20;
  undefined1 auVar21 [16];
  undefined1 auVar22 [16];
  undefined1 auVar23 [16];
  undefined1 auVar24 [16];
  undefined1 auVar25 [16];
  undefined1 auVar26 [16];
  undefined1 in_XMM2 [16];
  undefined1 auVar27 [16];
  undefined1 auVar28 [16];
  float afStack_1b8 [71];
  float local_9c [5];
  ulonglong local_88;
  
  local_88 = DAT_140759980 ^ (ulonglong)afStack_1b8;
  pfVar3 = *(float **)(param_2 + 0x58);
  pcVar4 = *(code **)(*(longlong *)(param_1 + 0x218) + 0xa8 + (longlong)*(int *)(param_2 + 4) * 8);
  if (param_7 != 0) {
    lVar5 = -(longlong)pfVar3;
    lVar17 = (longlong)afStack_1b8 + lVar5 + 0x20;
    pfVar18 = (float *)(param_4 + 0x7e);
    uVar20 = (ulonglong)param_7;
    do {
      (*pcVar4)(afStack_1b8 + 8,param_3 + (ulonglong)param_5 * 8,param_6);
      if (((local_9c < (float *)((longlong)pfVar18 - 0x7eU)) || (pfVar18 < afStack_1b8 + 8)) &&
         ((pfVar3 + 0x3f < (float *)((longlong)pfVar18 - 0x7eU) || (pfVar18 < pfVar3)))) {
        lVar19 = 4;
        puVar16 = (undefined8 *)((longlong)pfVar18 + -0x6e);
        pfVar14 = pfVar3 + 8;
        do {
          pfVar2 = (float *)((longlong)afStack_1b8 + lVar5 + (longlong)pfVar14);
          auVar22._0_4_ = *pfVar2 * pfVar14[-8] + 16384.5;
          auVar22._4_4_ = pfVar2[1] * pfVar14[-7] + 16384.5;
          auVar22._8_4_ = pfVar2[2] * pfVar14[-6] + 16384.5;
          auVar22._12_4_ = pfVar2[3] * pfVar14[-5] + 16384.5;
          auVar23._0_4_ = (int)auVar22._0_4_;
          auVar23._4_4_ = (int)auVar22._4_4_;
          auVar23._8_4_ = (int)auVar22._8_4_;
          auVar23._12_4_ = (int)auVar22._12_4_;
          auVar23 = pshufhw(auVar22,auVar23,0xd8);
          auVar27 = pshuflw(in_XMM2,auVar23,0xd8);
          pfVar2 = (float *)((longlong)afStack_1b8 + -(longlong)pfVar3 + 0x10 + (longlong)pfVar14);
          fVar6 = *pfVar2;
          fVar7 = pfVar2[1];
          fVar8 = pfVar2[2];
          fVar9 = pfVar2[3];
          fVar10 = pfVar14[-4];
          fVar11 = pfVar14[-3];
          fVar12 = pfVar14[-2];
          fVar13 = pfVar14[-1];
          puVar16[-2] = CONCAT26(auVar27._10_2_ + -0x4000,
                                 CONCAT24(auVar27._8_2_ + -0x4000,
                                          CONCAT22(auVar27._2_2_ + -0x4000,auVar27._0_2_ + -0x4000))
                                );
          auVar24._0_4_ = fVar6 * fVar10 + 16384.5;
          auVar24._4_4_ = fVar7 * fVar11 + 16384.5;
          auVar24._8_4_ = fVar8 * fVar12 + 16384.5;
          auVar24._12_4_ = fVar9 * fVar13 + 16384.5;
          auVar28._0_4_ = (int)auVar24._0_4_;
          auVar28._4_4_ = (int)auVar24._4_4_;
          auVar28._8_4_ = (int)auVar24._8_4_;
          auVar28._12_4_ = (int)auVar24._12_4_;
          auVar23 = pshufhw(auVar24,auVar28,0xd8);
          auVar28 = pshuflw(auVar27,auVar23,0xd8);
          fVar6 = *pfVar14;
          fVar7 = pfVar14[1];
          fVar8 = pfVar14[2];
          fVar9 = pfVar14[3];
          pfVar2 = (float *)(lVar17 + (longlong)pfVar14);
          fVar10 = *pfVar2;
          fVar11 = pfVar2[1];
          fVar12 = pfVar2[2];
          fVar13 = pfVar2[3];
          puVar16[-1] = CONCAT26(auVar28._10_2_ + -0x4000,
                                 CONCAT24(auVar28._8_2_ + -0x4000,
                                          CONCAT22(auVar28._2_2_ + -0x4000,auVar28._0_2_ + -0x4000))
                                );
          auVar25._0_4_ = fVar6 * fVar10 + 16384.5;
          auVar25._4_4_ = fVar7 * fVar11 + 16384.5;
          auVar25._8_4_ = fVar8 * fVar12 + 16384.5;
          auVar25._12_4_ = fVar9 * fVar13 + 16384.5;
          auVar27._0_4_ = (int)auVar25._0_4_;
          auVar27._4_4_ = (int)auVar25._4_4_;
          auVar27._8_4_ = (int)auVar25._8_4_;
          auVar27._12_4_ = (int)auVar25._12_4_;
          auVar23 = pshufhw(auVar25,auVar27,0xd8);
          auVar28 = pshuflw(auVar28,auVar23,0xd8);
          fVar6 = pfVar14[4];
          fVar7 = pfVar14[5];
          fVar8 = pfVar14[6];
          fVar9 = pfVar14[7];
          pfVar2 = (float *)((longlong)afStack_1b8 + -(longlong)pfVar3 + 0x30 + (longlong)pfVar14);
          fVar10 = *pfVar2;
          fVar11 = pfVar2[1];
          fVar12 = pfVar2[2];
          fVar13 = pfVar2[3];
          pfVar14 = pfVar14 + 0x10;
          *puVar16 = CONCAT26(auVar28._10_2_ + -0x4000,
                              CONCAT24(auVar28._8_2_ + -0x4000,
                                       CONCAT22(auVar28._2_2_ + -0x4000,auVar28._0_2_ + -0x4000)));
          auVar26._0_4_ = fVar6 * fVar10 + 16384.5;
          auVar26._4_4_ = fVar7 * fVar11 + 16384.5;
          auVar26._8_4_ = fVar8 * fVar12 + 16384.5;
          auVar26._12_4_ = fVar9 * fVar13 + 16384.5;
          auVar21._0_4_ = (int)auVar26._0_4_;
          auVar21._4_4_ = (int)auVar26._4_4_;
          auVar21._8_4_ = (int)auVar26._8_4_;
          auVar21._12_4_ = (int)auVar26._12_4_;
          auVar23 = pshufhw(auVar26,auVar21,0xd8);
          in_XMM2 = pshuflw(auVar28,auVar23,0xd8);
          puVar16[1] = CONCAT26(in_XMM2._10_2_ + -0x4000,
                                CONCAT24(in_XMM2._8_2_ + -0x4000,
                                         CONCAT22(in_XMM2._2_2_ + -0x4000,in_XMM2._0_2_ + -0x4000)))
          ;
          puVar16 = puVar16 + 4;
          lVar19 = lVar19 + -1;
        } while (lVar19 != 0);
      }
      else {
        lVar19 = 0x10;
        psVar15 = (short *)((longlong)pfVar18 + -0x7a);
        pfVar14 = pfVar3 + 2;
        do {
          psVar15[-2] = (short)(int)(pfVar14[-2] *
                                     *(float *)((longlong)pfVar14 +
                                               (longlong)afStack_1b8 + lVar5 + 0x18) + 16384.5) +
                        -0x4000;
          psVar15[-1] = (short)(int)(pfVar14[-1] *
                                     *(float *)((longlong)pfVar14 +
                                               (longlong)afStack_1b8 + -(longlong)pfVar3 + 0x1c) +
                                    16384.5) + -0x4000;
          *psVar15 = (short)(int)(*pfVar14 * *(float *)((longlong)pfVar14 + lVar17) + 16384.5) +
                     -0x4000;
          pfVar2 = pfVar14 + 1;
          pfVar1 = (float *)((longlong)pfVar14 + (longlong)afStack_1b8 + -(longlong)pfVar3 + 0x24);
          pfVar14 = pfVar14 + 4;
          psVar15[1] = (short)(int)(*pfVar2 * *pfVar1 + 16384.5) + -0x4000;
          psVar15 = psVar15 + 4;
          lVar19 = lVar19 + -1;
        } while (lVar19 != 0);
      }
      param_6 = param_6 + *(int *)(param_2 + 0x24);
      pfVar18 = pfVar18 + 0x20;
      uVar20 = uVar20 - 1;
    } while (uVar20 != 0);
  }
  return;
}



/* 140087810  FUN_140087810  size=3032 */

/* [analysis] engine; 3032 bytes, 756 instrs, 106 branches; callers: 0, callees: 0 */

void FUN_140087810(longlong *param_1)

{
  ushort *puVar1;
  short *psVar2;
  double dVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  char cVar7;
  code *pcVar8;
  float *pfVar9;
  int iVar10;
  ushort *puVar11;
  int *piVar12;
  longlong lVar13;
  int iVar14;
  longlong lVar15;
  double *pdVar16;
  longlong lVar17;
  int iVar18;
  char *pcVar19;
  short *psVar20;
  double dVar21;
  longlong local_res10;
  
  lVar5 = param_1[0x43];
  iVar14 = 0;
  lVar13 = param_1[0xd];
  iVar18 = 0;
  if (0 < *(int *)((longlong)param_1 + 0x5c)) {
    pcVar19 = (char *)(lVar13 + 0x34);
    lVar15 = 0;
    local_res10 = 0xb;
    do {
      iVar10 = *(int *)(lVar13 + 0x24) * 0x100 + *(int *)(lVar13 + 0x28);
      if (iVar10 < 0x70f) {
        if (iVar10 == 0x70e) {
          pcVar8 = FUN_14009fd10;
LAB_140087c26:
          *(code **)(lVar5 + 0x58 + lVar15 * 8) = pcVar8;
        }
        else {
          if (0x404 < iVar10) {
            if (iVar10 < 0x604) {
              if (iVar10 == 0x603) {
                pcVar8 = FUN_14009ed30;
              }
              else if (iVar10 == 0x408) {
                pcVar8 = FUN_1400a0c70;
              }
              else if (iVar10 == 0x505) {
                pcVar8 = FUN_140097a00;
              }
              else {
                if (iVar10 != 0x50a) goto LAB_140087be0;
                pcVar8 = FUN_1400a0950;
              }
            }
            else if (iVar10 == 0x606) {
              pcVar8 = FUN_1400972a0;
            }
            else if (iVar10 == 0x60c) {
              pcVar8 = FUN_1400a0250;
            }
            else {
              if (iVar10 != 0x707) goto LAB_140087be0;
              pcVar8 = FUN_140096fa0;
            }
            goto LAB_140087c26;
          }
          if (iVar10 == 0x404) {
            pcVar8 = FUN_140098120;
            goto LAB_140087c26;
          }
          if (0x204 < iVar10) {
            if (iVar10 == 0x303) {
              pcVar8 = FUN_1400984c0;
            }
            else if (iVar10 == 0x306) {
              pcVar8 = FUN_1400a12d0;
            }
            else {
              if (iVar10 != 0x402) goto LAB_140087be0;
              pcVar8 = FUN_14009f1a0;
            }
            goto LAB_140087c26;
          }
          if (iVar10 == 0x204) {
            pcVar8 = FUN_1400a17b0;
            goto LAB_140087c26;
          }
          if (iVar10 == 0x101) {
            *(code **)(lVar5 + 0x58 + lVar15 * 8) = FUN_140098780;
          }
          else if (iVar10 == 0x102) {
            *(code **)(lVar5 + 0x58 + lVar15 * 8) = FUN_1400a1930;
          }
          else if (iVar10 == 0x201) {
            *(code **)(lVar5 + 0x58 + lVar15 * 8) = FUN_14009f340;
          }
          else {
            if (iVar10 != 0x202) goto LAB_140087be0;
            *(code **)(lVar5 + local_res10 * 8) = FUN_1400986f0;
          }
        }
        iVar14 = 0;
      }
      else {
        if (iVar10 < 0xc07) {
          if (iVar10 == 0xc06) {
            pcVar8 = FUN_14009da50;
          }
          else if (iVar10 < 0x90a) {
            if (iVar10 == 0x909) {
              pcVar8 = FUN_1400987d0;
            }
            else if (iVar10 == 0x804) {
              pcVar8 = FUN_14009e6e0;
            }
            else if (iVar10 == 0x808) {
              iVar10 = *(int *)((longlong)param_1 + 300);
              if (iVar10 != 0) {
                if (iVar10 == 1) {
                  iVar14 = 1;
                  *(code **)(lVar5 + 0x58 + lVar15 * 8) = FUN_1400a1990;
                }
                else if (iVar10 == 2) {
                  iVar14 = 2;
                  *(code **)(lVar5 + 0xa8 + lVar15 * 8) = FUN_1400a20f0;
                }
                else {
                  *(undefined4 *)(*param_1 + 0x28) = 0x31;
                  (**(code **)*param_1)(param_1);
                }
                goto LAB_140087c2d;
              }
              pcVar8 = FUN_140096a40;
            }
            else {
              if (iVar10 != 0x810) goto LAB_140087be0;
              pcVar8 = FUN_14009f3a0;
            }
          }
          else if (iVar10 == 0xa05) {
            pcVar8 = FUN_14009e200;
          }
          else if (iVar10 == 0xa0a) {
            pcVar8 = FUN_140098cd0;
          }
          else {
            if (iVar10 != 0xb0b) goto LAB_140087be0;
            pcVar8 = FUN_1400993c0;
          }
          goto LAB_140087c26;
        }
        if (iVar10 < 0xe0f) {
          if (iVar10 == 0xe0e) {
            pcVar8 = FUN_14009ae20;
          }
          else if (iVar10 == 0xc0c) {
            pcVar8 = FUN_140099c50;
          }
          else if (iVar10 == 0xd0d) {
            pcVar8 = FUN_14009a470;
          }
          else {
            if (iVar10 != 0xe07) goto LAB_140087be0;
            pcVar8 = FUN_14009d260;
          }
          goto LAB_140087c26;
        }
        if (iVar10 == 0xf0f) {
          pcVar8 = FUN_14009b780;
          goto LAB_140087c26;
        }
        if (iVar10 == 0x1008) {
          pcVar8 = FUN_14009cc40;
          goto LAB_140087c26;
        }
        if (iVar10 == 0x1010) {
          pcVar8 = FUN_14009c140;
          goto LAB_140087c26;
        }
LAB_140087be0:
        *(undefined4 *)(*param_1 + 0x28) = 7;
        *(undefined4 *)(*param_1 + 0x2c) = *(undefined4 *)(lVar13 + 0x24);
        *(undefined4 *)(*param_1 + 0x30) = *(undefined4 *)(lVar13 + 0x28);
        (**(code **)*param_1)(param_1);
      }
LAB_140087c2d:
      uVar4 = *(uint *)(lVar13 + 0x10);
      if ((3 < uVar4) || (param_1[(longlong)(int)uVar4 + 0xe] == 0)) {
        *(undefined4 *)(*param_1 + 0x28) = 0x36;
        *(uint *)(*param_1 + 0x2c) = uVar4;
        (**(code **)*param_1)(param_1);
      }
      lVar6 = param_1[(longlong)(int)uVar4 + 0xe];
      if (iVar14 == 0) {
        lVar17 = 4;
        piVar12 = (int *)(*(longlong *)(lVar13 + 0x58) + 8);
        puVar11 = (ushort *)(lVar6 + 4);
        do {
          piVar12[-2] = (uint)puVar11[-2] << (*(char *)(lVar13 + 0x34) != '\0') + 3;
          piVar12[-1] = (uint)puVar11[-1] << (*(char *)(lVar13 + 0x34) != '\0') + 3;
          *piVar12 = (uint)*puVar11 << (*(char *)(lVar13 + 0x34) != '\0') + 3;
          piVar12[1] = (uint)puVar11[1] << (*(char *)(lVar13 + 0x34) != '\0') + 3;
          piVar12[2] = (uint)puVar11[2] << (*(char *)(lVar13 + 0x34) != '\0') + 3;
          piVar12[3] = (uint)puVar11[3] << (*(char *)(lVar13 + 0x34) != '\0') + 3;
          piVar12[4] = (uint)puVar11[4] << (*(char *)(lVar13 + 0x34) != '\0') + 3;
          piVar12[5] = (uint)puVar11[5] << (*(char *)(lVar13 + 0x34) != '\0') + 3;
          piVar12[6] = (uint)puVar11[6] << (*(char *)(lVar13 + 0x34) != '\0') + 3;
          piVar12[7] = (uint)puVar11[7] << (*(char *)(lVar13 + 0x34) != '\0') + 3;
          piVar12[8] = (uint)puVar11[8] << (*(char *)(lVar13 + 0x34) != '\0') + 3;
          piVar12[9] = (uint)puVar11[9] << (*(char *)(lVar13 + 0x34) != '\0') + 3;
          piVar12[10] = (uint)puVar11[10] << (*(char *)(lVar13 + 0x34) != '\0') + 3;
          piVar12[0xb] = (uint)puVar11[0xb] << (*(char *)(lVar13 + 0x34) != '\0') + 3;
          piVar12[0xc] = (uint)puVar11[0xc] << (*(char *)(lVar13 + 0x34) != '\0') + 3;
          piVar12[0xd] = (uint)puVar11[0xd] << (*(char *)(lVar13 + 0x34) != '\0') + 3;
          lVar17 = lVar17 + -1;
          piVar12 = piVar12 + 0x10;
          puVar11 = puVar11 + 0x10;
        } while (lVar17 != 0);
LAB_140088330:
        pcVar8 = FUN_140087230;
LAB_140088337:
        *(code **)(lVar5 + 8 + lVar15 * 8) = pcVar8;
      }
      else {
        if (iVar14 == 1) {
          psVar20 = &DAT_14067d0f2;
          piVar12 = (int *)(*(longlong *)(lVar13 + 0x58) + 8);
          do {
            cVar7 = -(*(char *)(lVar13 + 0x34) != '\0');
            piVar12[-2] = (int)((1 << (cVar7 + 10U & 0x1f)) +
                               (int)psVar20[-1] *
                               (uint)*(ushort *)((longlong)psVar20 + lVar6 + -0x14067d0f2)) >>
                          (cVar7 + 0xbU & 0x1f);
            cVar7 = -(*(char *)(lVar13 + 0x34) != '\0');
            piVar12[-1] = (int)((1 << (cVar7 + 10U & 0x1f)) +
                               (uint)*(ushort *)((longlong)psVar20 + lVar6 + -0x14067d0f0) *
                               (int)*psVar20) >> (cVar7 + 0xbU & 0x1f);
            cVar7 = -(*(char *)(lVar13 + 0x34) != '\0');
            *piVar12 = (int)((int)psVar20[1] *
                             (uint)*(ushort *)((longlong)psVar20 + lVar6 + -0x14067d0ee) +
                            (1 << (cVar7 + 10U & 0x1f))) >> (cVar7 + 0xbU & 0x1f);
            cVar7 = -(*(char *)(lVar13 + 0x34) != '\0');
            piVar12[1] = (int)((int)psVar20[2] *
                               (uint)*(ushort *)((longlong)psVar20 + lVar6 + -0x14067d0ec) +
                              (1 << (cVar7 + 10U & 0x1f))) >> (cVar7 + 0xbU & 0x1f);
            cVar7 = -(*(char *)(lVar13 + 0x34) != '\0');
            piVar12[2] = (int)((int)psVar20[3] *
                               (uint)*(ushort *)((longlong)psVar20 + lVar6 + -0x14067d0ea) +
                              (1 << (cVar7 + 10U & 0x1f))) >> (cVar7 + 0xbU & 0x1f);
            cVar7 = -(*(char *)(lVar13 + 0x34) != '\0');
            piVar12[3] = (int)((int)psVar20[4] *
                               (uint)*(ushort *)((longlong)psVar20 + lVar6 + -0x14067d0e8) +
                              (1 << (cVar7 + 10U & 0x1f))) >> (cVar7 + 0xbU & 0x1f);
            cVar7 = -(*(char *)(lVar13 + 0x34) != '\0');
            piVar12[4] = (int)((int)psVar20[5] *
                               (uint)*(ushort *)((longlong)psVar20 + lVar6 + -0x14067d0e6) +
                              (1 << (cVar7 + 10U & 0x1f))) >> (cVar7 + 0xbU & 0x1f);
            cVar7 = -(*(char *)(lVar13 + 0x34) != '\0');
            piVar12[5] = (int)((int)psVar20[6] *
                               (uint)*(ushort *)((longlong)psVar20 + lVar6 + -0x14067d0e4) +
                              (1 << (cVar7 + 10U & 0x1f))) >> (cVar7 + 0xbU & 0x1f);
            cVar7 = -(*(char *)(lVar13 + 0x34) != '\0');
            piVar12[6] = (int)((int)psVar20[7] *
                               (uint)*(ushort *)((longlong)psVar20 + lVar6 + -0x14067d0e2) +
                              (1 << (cVar7 + 10U & 0x1f))) >> (cVar7 + 0xbU & 0x1f);
            cVar7 = -(*(char *)(lVar13 + 0x34) != '\0');
            piVar12[7] = (int)((int)psVar20[8] *
                               (uint)*(ushort *)((longlong)psVar20 + lVar6 + -0x14067d0e0) +
                              (1 << (cVar7 + 10U & 0x1f))) >> (cVar7 + 0xbU & 0x1f);
            cVar7 = -(*(char *)(lVar13 + 0x34) != '\0');
            piVar12[8] = (int)((int)psVar20[9] *
                               (uint)*(ushort *)((longlong)psVar20 + lVar6 + -0x14067d0de) +
                              (1 << (cVar7 + 10U & 0x1f))) >> (cVar7 + 0xbU & 0x1f);
            cVar7 = -(*(char *)(lVar13 + 0x34) != '\0');
            piVar12[9] = (int)((int)psVar20[10] *
                               (uint)*(ushort *)((longlong)psVar20 + lVar6 + -0x14067d0dc) +
                              (1 << (cVar7 + 10U & 0x1f))) >> (cVar7 + 0xbU & 0x1f);
            cVar7 = -(*(char *)(lVar13 + 0x34) != '\0');
            piVar12[10] = (int)((int)psVar20[0xb] *
                                (uint)*(ushort *)((longlong)psVar20 + lVar6 + -0x14067d0da) +
                               (1 << (cVar7 + 10U & 0x1f))) >> (cVar7 + 0xbU & 0x1f);
            cVar7 = -(*(char *)(lVar13 + 0x34) != '\0');
            piVar12[0xb] = (int)((int)psVar20[0xc] *
                                 (uint)*(ushort *)((longlong)psVar20 + lVar6 + -0x14067d0d8) +
                                (1 << (cVar7 + 10U & 0x1f))) >> (cVar7 + 0xbU & 0x1f);
            cVar7 = -(*(char *)(lVar13 + 0x34) != '\0');
            piVar12[0xc] = (int)((int)psVar20[0xd] *
                                 (uint)*(ushort *)((longlong)psVar20 + lVar6 + -0x14067d0d6) +
                                (1 << (cVar7 + 10U & 0x1f))) >> (cVar7 + 0xbU & 0x1f);
            psVar2 = psVar20 + 0xe;
            puVar11 = (ushort *)((longlong)psVar20 + lVar6 + -0x14067d0d4);
            cVar7 = -(*(char *)(lVar13 + 0x34) != '\0');
            psVar20 = psVar20 + 0x10;
            piVar12[0xd] = (int)((int)*psVar2 * (uint)*puVar11 + (1 << (cVar7 + 10U & 0x1f))) >>
                           (cVar7 + 0xbU & 0x1f);
            piVar12 = piVar12 + 0x10;
          } while ((longlong)psVar20 < 0x14067d172);
          goto LAB_140088330;
        }
        if (iVar14 == 2) {
          pdVar16 = (double *)&DAT_14067d0b0;
          pfVar9 = (float *)(*(longlong *)(lVar13 + 0x58) + 8);
          puVar11 = (ushort *)(lVar6 + 4);
          do {
            dVar3 = *pdVar16;
            if (*pcVar19 == '\0') {
              dVar21 = 8.0;
            }
            else {
              dVar21 = 16.0;
            }
            pfVar9[-2] = (float)(1.0 / ((double)puVar11[-2] * dVar3 * dVar21));
            if (*pcVar19 == '\0') {
              dVar21 = 8.0;
            }
            else {
              dVar21 = 16.0;
            }
            pfVar9[-1] = (float)(1.0 / ((double)puVar11[-1] * dVar3 * 1.387039845 * dVar21));
            if (*pcVar19 == '\0') {
              dVar21 = 8.0;
            }
            else {
              dVar21 = 16.0;
            }
            *pfVar9 = (float)(1.0 / ((double)*puVar11 * dVar3 * 1.306562965 * dVar21));
            if (*pcVar19 == '\0') {
              dVar21 = 8.0;
            }
            else {
              dVar21 = 16.0;
            }
            pfVar9[1] = (float)(1.0 / ((double)puVar11[1] * dVar3 * 1.175875602 * dVar21));
            if (*pcVar19 == '\0') {
              dVar21 = 8.0;
            }
            else {
              dVar21 = 16.0;
            }
            pfVar9[2] = (float)(1.0 / ((double)puVar11[2] * dVar3 * dVar21));
            if (*pcVar19 == '\0') {
              dVar21 = 8.0;
            }
            else {
              dVar21 = 16.0;
            }
            pfVar9[3] = (float)(1.0 / ((double)puVar11[3] * dVar3 * 0.785694958 * dVar21));
            if (*pcVar19 == '\0') {
              dVar21 = 8.0;
            }
            else {
              dVar21 = 16.0;
            }
            pfVar9[4] = (float)(1.0 / ((double)puVar11[4] * dVar3 * 0.5411961 * dVar21));
            if (*pcVar19 == '\0') {
              dVar21 = 8.0;
            }
            else {
              dVar21 = 16.0;
            }
            puVar1 = puVar11 + 5;
            pdVar16 = pdVar16 + 1;
            puVar11 = puVar11 + 8;
            pfVar9[5] = (float)(1.0 / ((double)*puVar1 * dVar3 * 0.275899379 * dVar21));
            pfVar9 = pfVar9 + 8;
          } while ((longlong)pdVar16 < 0x14067d0f0);
          pcVar8 = FUN_140087510;
          goto LAB_140088337;
        }
        *(undefined4 *)(*param_1 + 0x28) = 0x31;
        (**(code **)*param_1)(param_1);
      }
      iVar18 = iVar18 + 1;
      lVar15 = lVar15 + 1;
      lVar13 = lVar13 + 0x60;
      local_res10 = local_res10 + 1;
      pcVar19 = pcVar19 + 0x60;
    } while (iVar18 < *(int *)((longlong)param_1 + 0x5c));
  }
  return;
}



/* 1400883f0  FUN_1400883f0  size=2316 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2316 bytes, 528 instrs, 34 branches; callers: 0, callees: 1 */

void FUN_1400883f0(longlong param_1,longlong param_2,short *param_3,longlong param_4,uint param_5)

{
  longlong lVar1;
  uint uVar2;
  undefined1 uVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  int iVar8;
  int iVar9;
  uint *puVar10;
  uint uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  undefined1 *puVar19;
  longlong lVar20;
  int iVar21;
  undefined1 local_168 [8];
  longlong local_160;
  int *local_158;
  uint local_138 [8];
  uint local_118 [8];
  uint local_f8 [8];
  uint local_d8 [8];
  uint local_b8 [8];
  uint auStack_98 [8];
  uint local_78 [8];
  uint local_58 [8];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_168;
  lVar1 = *(longlong *)(param_1 + 0x198);
  puVar10 = local_138;
  local_158 = *(int **)(param_2 + 0x58);
  local_160 = 4;
  do {
    if ((((param_3[8] == 0) && (param_3[0x10] == 0)) && (param_3[0x18] == 0)) &&
       (((param_3[0x20] == 0 && (param_3[0x28] == 0)) &&
        ((param_3[0x30] == 0 && (param_3[0x38] == 0)))))) {
      uVar11 = (int)*param_3 * *local_158 * 4;
      *puVar10 = uVar11;
      puVar10[8] = uVar11;
      puVar10[0x30] = uVar11;
      puVar10[0x38] = uVar11;
      uVar2 = uVar11;
      uVar7 = uVar11;
      uVar4 = uVar11;
    }
    else {
      iVar16 = (int)param_3[0x38] * local_158[0x38];
      iVar9 = (int)param_3[0x28] * local_158[0x28];
      iVar17 = (int)param_3[0x18] * local_158[0x18];
      iVar21 = (int)*param_3 * *local_158 * 0x2000 + 0x400;
      iVar14 = iVar21 + (int)param_3[0x20] * local_158[0x20] * 0x2000;
      iVar21 = iVar21 + (int)param_3[0x20] * local_158[0x20] * -0x2000;
      iVar13 = ((int)param_3[0x30] * local_158[0x30] + (int)param_3[0x10] * local_158[0x10]) *
               0x1151;
      iVar5 = (int)param_3[0x10] * local_158[0x10] * 0x187e + iVar13;
      iVar13 = iVar13 + (int)param_3[0x30] * local_158[0x30] * -0x3b21;
      iVar15 = iVar5 + iVar14;
      iVar14 = iVar14 - iVar5;
      iVar5 = iVar13 + iVar21;
      iVar21 = iVar21 - iVar13;
      iVar6 = (int)param_3[8] * local_158[8];
      iVar12 = (iVar9 + iVar6 + iVar17 + iVar16) * 0x25a1;
      iVar18 = iVar12 + (iVar17 + iVar16) * -0x3ec5;
      iVar12 = iVar12 + (iVar9 + iVar6) * -0xc7c;
      iVar13 = (iVar16 + iVar6) * -0x1ccd;
      iVar8 = iVar6 * 0x300b + iVar13 + iVar12;
      iVar6 = (iVar17 + iVar9) * -0x5203;
      iVar13 = iVar16 * 0x98e + iVar13 + iVar18;
      iVar12 = iVar9 * 0x41b3 + iVar6 + iVar12;
      iVar18 = iVar6 + iVar17 * 0x6254 + iVar18;
      *puVar10 = iVar8 + iVar15 >> 0xb;
      uVar7 = iVar13 + iVar14 >> 0xb;
      puVar10[0x38] = iVar15 - iVar8 >> 0xb;
      puVar10[8] = iVar18 + iVar5 >> 0xb;
      uVar4 = iVar14 - iVar13 >> 0xb;
      puVar10[0x30] = iVar5 - iVar18 >> 0xb;
      uVar2 = iVar21 - iVar12 >> 0xb;
      uVar11 = iVar12 + iVar21 >> 0xb;
    }
    puVar10[0x10] = uVar11;
    puVar10[0x28] = uVar2;
    puVar10[0x18] = uVar7;
    puVar10[0x20] = uVar4;
    if (((param_3[9] == 0) && (param_3[0x11] == 0)) &&
       ((param_3[0x19] == 0 &&
        ((((param_3[0x21] == 0 && (param_3[0x29] == 0)) && (param_3[0x31] == 0)) &&
         (param_3[0x39] == 0)))))) {
      uVar11 = (int)param_3[1] * local_158[1] * 4;
      puVar10[1] = uVar11;
      puVar10[9] = uVar11;
      puVar10[0x11] = uVar11;
      puVar10[0x19] = uVar11;
      puVar10[0x21] = uVar11;
      puVar10[0x29] = uVar11;
      puVar10[0x31] = uVar11;
      puVar10[0x39] = uVar11;
    }
    else {
      iVar8 = (int)param_3[0x39] * local_158[0x39];
      iVar17 = (int)param_3[0x29] * local_158[0x29];
      iVar15 = (int)param_3[0x19] * local_158[0x19];
      iVar21 = (int)param_3[1] * local_158[1] * 0x2000 + 0x400;
      iVar14 = iVar21 + (int)param_3[0x21] * local_158[0x21] * 0x2000;
      iVar21 = iVar21 + (int)param_3[0x21] * local_158[0x21] * -0x2000;
      iVar13 = ((int)param_3[0x31] * local_158[0x31] + (int)param_3[0x11] * local_158[0x11]) *
               0x1151;
      iVar5 = (int)param_3[0x11] * local_158[0x11] * 0x187e + iVar13;
      iVar13 = iVar13 + (int)param_3[0x31] * local_158[0x31] * -0x3b21;
      iVar9 = iVar5 + iVar14;
      iVar14 = iVar14 - iVar5;
      iVar5 = iVar13 + iVar21;
      iVar21 = iVar21 - iVar13;
      iVar6 = (int)param_3[9] * local_158[9];
      iVar16 = (iVar6 + iVar17 + iVar15 + iVar8) * 0x25a1;
      iVar18 = iVar16 + (iVar15 + iVar8) * -0x3ec5;
      iVar16 = iVar16 + (iVar6 + iVar17) * -0xc7c;
      iVar13 = (iVar6 + iVar8) * -0x1ccd;
      iVar12 = iVar6 * 0x300b + iVar13 + iVar16;
      iVar6 = (iVar15 + iVar17) * -0x5203;
      iVar13 = iVar8 * 0x98e + iVar13 + iVar18;
      iVar16 = iVar17 * 0x41b3 + iVar6 + iVar16;
      iVar18 = iVar6 + iVar15 * 0x6254 + iVar18;
      puVar10[1] = iVar12 + iVar9 >> 0xb;
      puVar10[0x39] = iVar9 - iVar12 >> 0xb;
      puVar10[9] = iVar18 + iVar5 >> 0xb;
      puVar10[0x31] = iVar5 - iVar18 >> 0xb;
      puVar10[0x11] = iVar16 + iVar21 >> 0xb;
      puVar10[0x29] = iVar21 - iVar16 >> 0xb;
      puVar10[0x19] = iVar13 + iVar14 >> 0xb;
      puVar10[0x21] = iVar14 - iVar13 >> 0xb;
    }
    param_3 = param_3 + 2;
    local_158 = local_158 + 2;
    local_160 = local_160 + -1;
    puVar10 = puVar10 + 2;
  } while (local_160 != 0);
  puVar10 = local_138;
  lVar20 = 0;
  do {
    uVar11 = puVar10[1];
    puVar19 = (undefined1 *)(*(longlong *)(param_4 + lVar20 * 8) + (ulonglong)param_5);
    iVar14 = *puVar10 + 0x4010;
    if (((((uVar11 == 0) && (puVar10[2] == 0)) &&
         ((puVar10[3] == 0 && ((puVar10[4] == 0 && (puVar10[5] == 0)))))) && (puVar10[6] == 0)) &&
       (puVar10[7] == 0)) {
      uVar3 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)((ulonglong)*puVar10 - 0x3ff0) >> 5) & 0x3ff) - 0x180)
               + lVar1);
      *puVar19 = uVar3;
      puVar19[1] = uVar3;
      puVar19[2] = uVar3;
      puVar19[3] = uVar3;
      puVar19[5] = uVar3;
      puVar19[6] = uVar3;
      puVar19[7] = uVar3;
    }
    else {
      uVar2 = puVar10[5];
      uVar7 = puVar10[3];
      iVar17 = (puVar10[4] + iVar14) * 0x2000;
      iVar15 = (iVar14 - puVar10[4]) * 0x2000;
      iVar13 = (puVar10[6] + puVar10[2]) * 0x1151;
      iVar5 = puVar10[2] * 0x187e + iVar13;
      iVar13 = iVar13 + puVar10[6] * -0x3b21;
      iVar14 = iVar17 + iVar5;
      iVar17 = iVar17 - iVar5;
      iVar5 = iVar15 + iVar13;
      iVar15 = iVar15 - iVar13;
      uVar4 = puVar10[7];
      iVar9 = (uVar4 + uVar7 + uVar2 + uVar11) * 0x25a1;
      iVar18 = iVar9 + (uVar4 + uVar7) * -0x3ec5;
      iVar9 = iVar9 + (uVar2 + uVar11) * -0xc7c;
      iVar13 = (uVar4 + uVar11) * -0x1ccd;
      iVar8 = puVar10[1] * 0x300b + iVar9 + iVar13;
      iVar13 = uVar4 * 0x98e + iVar18 + iVar13;
      iVar6 = (uVar2 + uVar7) * -0x5203;
      iVar9 = uVar2 * 0x41b3 + iVar6 + iVar9;
      iVar18 = iVar6 + uVar7 * 0x6254 + iVar18;
      *puVar19 = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 + iVar14) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
      puVar19[7] = *(undefined1 *)
                    (((ulonglong)
                      ((uint)((longlong)(ulonglong)(uint)(iVar14 - iVar8) >> 0x12) & 0x3ff) - 0x180)
                    + lVar1);
      puVar19[1] = *(undefined1 *)
                    (((ulonglong)
                      ((uint)((longlong)(ulonglong)(uint)(iVar18 + iVar5) >> 0x12) & 0x3ff) - 0x180)
                    + lVar1);
      puVar19[6] = *(undefined1 *)
                    (((ulonglong)
                      ((uint)((longlong)(ulonglong)(uint)(iVar5 - iVar18) >> 0x12) & 0x3ff) - 0x180)
                    + lVar1);
      puVar19[2] = *(undefined1 *)
                    (((ulonglong)
                      ((uint)((longlong)(ulonglong)(uint)(iVar9 + iVar15) >> 0x12) & 0x3ff) - 0x180)
                    + lVar1);
      puVar19[5] = *(undefined1 *)
                    (((ulonglong)
                      ((uint)((longlong)(ulonglong)(uint)(iVar15 - iVar9) >> 0x12) & 0x3ff) - 0x180)
                    + lVar1);
      puVar19[3] = *(undefined1 *)
                    (((ulonglong)
                      ((uint)((longlong)(ulonglong)(uint)(iVar13 + iVar17) >> 0x12) & 0x3ff) - 0x180
                     ) + lVar1);
      uVar3 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar17 - iVar13) >> 0x12) & 0x3ff) -
                0x180) + lVar1);
    }
    puVar19[4] = uVar3;
    uVar11 = puVar10[9];
    puVar19 = (undefined1 *)((ulonglong)param_5 + *(longlong *)(param_4 + 8 + lVar20 * 8));
    iVar14 = puVar10[8] + 0x4010;
    if (((((uVar11 == 0) && (puVar10[10] == 0)) && (puVar10[0xb] == 0)) &&
        ((puVar10[0xc] == 0 && (puVar10[0xd] == 0)))) &&
       ((puVar10[0xe] == 0 && (puVar10[0xf] == 0)))) {
      uVar3 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)((ulonglong)puVar10[8] - 0x3ff0) >> 5) & 0x3ff) -
                0x180) + lVar1);
      *puVar19 = uVar3;
      puVar19[1] = uVar3;
      puVar19[2] = uVar3;
      puVar19[3] = uVar3;
      puVar19[4] = uVar3;
      puVar19[5] = uVar3;
      puVar19[6] = uVar3;
      puVar19[7] = uVar3;
    }
    else {
      uVar2 = puVar10[0xd];
      uVar7 = puVar10[0xb];
      iVar9 = (puVar10[0xc] + iVar14) * 0x2000;
      iVar17 = (iVar14 - puVar10[0xc]) * 0x2000;
      iVar13 = (puVar10[0xe] + puVar10[10]) * 0x1151;
      iVar5 = puVar10[10] * 0x187e + iVar13;
      iVar13 = iVar13 + puVar10[0xe] * -0x3b21;
      iVar14 = iVar5 + iVar9;
      iVar9 = iVar9 - iVar5;
      iVar5 = iVar13 + iVar17;
      iVar17 = iVar17 - iVar13;
      uVar4 = puVar10[0xf];
      iVar15 = (uVar2 + uVar11 + uVar4 + uVar7) * 0x25a1;
      iVar18 = iVar15 + (uVar4 + uVar7) * -0x3ec5;
      iVar15 = iVar15 + (uVar2 + uVar11) * -0xc7c;
      iVar13 = (uVar4 + uVar11) * -0x1ccd;
      iVar8 = puVar10[9] * 0x300b + iVar13 + iVar15;
      iVar6 = (uVar2 + uVar7) * -0x5203;
      iVar13 = uVar4 * 0x98e + iVar13 + iVar18;
      iVar15 = uVar2 * 0x41b3 + iVar6 + iVar15;
      iVar18 = iVar6 + uVar7 * 0x6254 + iVar18;
      *puVar19 = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 + iVar14) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
      puVar19[7] = *(undefined1 *)
                    (((ulonglong)
                      ((uint)((longlong)(ulonglong)(uint)(iVar14 - iVar8) >> 0x12) & 0x3ff) - 0x180)
                    + lVar1);
      puVar19[1] = *(undefined1 *)
                    (((ulonglong)
                      ((uint)((longlong)(ulonglong)(uint)(iVar18 + iVar5) >> 0x12) & 0x3ff) - 0x180)
                    + lVar1);
      puVar19[6] = *(undefined1 *)
                    (((ulonglong)
                      ((uint)((longlong)(ulonglong)(uint)(iVar5 - iVar18) >> 0x12) & 0x3ff) - 0x180)
                    + lVar1);
      puVar19[2] = *(undefined1 *)
                    (((ulonglong)
                      ((uint)((longlong)(ulonglong)(uint)(iVar15 + iVar17) >> 0x12) & 0x3ff) - 0x180
                     ) + lVar1);
      puVar19[5] = *(undefined1 *)
                    (((ulonglong)
                      ((uint)((longlong)(ulonglong)(uint)(iVar17 - iVar15) >> 0x12) & 0x3ff) - 0x180
                     ) + lVar1);
      puVar19[3] = *(undefined1 *)
                    (((ulonglong)
                      ((uint)((longlong)(ulonglong)(uint)(iVar13 + iVar9) >> 0x12) & 0x3ff) - 0x180)
                    + lVar1);
      puVar19[4] = *(undefined1 *)
                    (((ulonglong)
                      ((uint)((longlong)(ulonglong)(uint)(iVar9 - iVar13) >> 0x12) & 0x3ff) - 0x180)
                    + lVar1);
    }
    puVar10 = puVar10 + 0x10;
    lVar20 = lVar20 + 2;
  } while (lVar20 < 8);
  return;
}



/* 140088d00  FUN_140088d00  size=992 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 992 bytes, 231 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_140088d00(longlong param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5)

{
  longlong lVar1;
  int *piVar2;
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
  undefined1 *puVar16;
  int iVar17;
  undefined1 local_138 [8];
  int *local_130;
  int *local_128;
  short *local_120;
  int local_108 [4];
  int local_f8 [3];
  int local_ec [7];
  int local_d0 [7];
  int local_b4 [7];
  int local_98 [7];
  int local_7c [7];
  int local_60 [10];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_138;
  local_130 = *(int **)(param_2 + 0x58);
  local_120 = (short *)(param_3 + 0x40);
  lVar1 = *(longlong *)(param_1 + 0x198);
  piVar2 = local_ec;
  local_128 = (int *)0x7;
  do {
    iVar14 = (int)*local_120 * local_130[0x20];
    iVar12 = (int)local_120[0x10] * local_130[0x30];
    iVar4 = (int)local_120[-0x10] * local_130[0x10];
    iVar8 = (iVar14 - iVar12) * 0x1c37;
    iVar11 = (iVar4 - iVar14) * 0xa12;
    iVar15 = (int)local_120[-0x20] * *local_130 * 0x2000 + 0x400;
    iVar7 = (iVar12 + iVar4) * 0x28c6 + iVar15;
    iVar17 = iVar11 + iVar14 * -0x3aeb + iVar8 + iVar15;
    iVar8 = iVar7 + iVar12 * -0x27d + iVar8;
    iVar11 = iVar7 + iVar4 * -0x4f0f + iVar11;
    iVar9 = (int)local_120[-8] * local_130[0x18];
    iVar5 = (int)local_120[-0x18] * local_130[8];
    iVar13 = (int)local_120[8] * local_130[0x28];
    iVar7 = (iVar9 + iVar5) * 0x1def;
    iVar10 = (iVar13 + iVar9) * -0x2c1f;
    iVar3 = (iVar13 + iVar5) * 0x13a3;
    iVar6 = (iVar5 - iVar9) * 0x573 + iVar7 + iVar10;
    iVar7 = iVar3 + (iVar5 - iVar9) * -0x573 + iVar7;
    iVar10 = iVar3 + iVar13 * 0x3bde + iVar10;
    piVar2[-7] = iVar7 + iVar8 >> 0xb;
    *piVar2 = iVar6 + iVar17 >> 0xb;
    piVar2[7] = iVar10 + iVar11 >> 0xb;
    piVar2[0x23] = iVar8 - iVar7 >> 0xb;
    piVar2[0x1c] = iVar17 - iVar6 >> 0xb;
    piVar2[0x15] = iVar11 - iVar10 >> 0xb;
    local_120 = local_120 + 1;
    piVar2[0xe] = (iVar14 - (iVar12 + iVar4)) * 0x2d41 + iVar15 >> 0xb;
    piVar2 = piVar2 + 1;
    local_130 = local_130 + 1;
    local_128 = (int *)((longlong)local_128 + -1);
  } while (local_128 != (int *)0x0);
  local_128 = local_f8;
  local_130 = (int *)0x0;
  do {
    iVar3 = local_128[2];
    iVar10 = local_128[-2];
    iVar4 = *local_128;
    iVar17 = (local_128[-4] + 0x4010) * 0x2000;
    puVar16 = (undefined1 *)(*(longlong *)(param_4 + (longlong)local_130 * 8) + (ulonglong)param_5);
    iVar15 = (iVar4 - iVar3) * 0x1c37;
    iVar11 = (iVar10 - iVar4) * 0xa12;
    iVar7 = (iVar3 + iVar10) * 0x28c6 + iVar17;
    iVar14 = iVar17 + iVar4 * -0x3aeb + iVar11 + iVar15;
    iVar5 = local_128[1];
    iVar15 = iVar7 + iVar3 * -0x27d + iVar15;
    iVar8 = local_128[-3];
    iVar11 = iVar7 + iVar10 * -0x4f0f + iVar11;
    iVar6 = local_128[-1];
    iVar7 = (iVar6 + iVar8) * 0x1def;
    iVar12 = (iVar5 + iVar6) * -0x2c1f;
    iVar9 = (iVar5 + iVar8) * 0x13a3;
    iVar13 = (iVar8 - iVar6) * 0x573 + iVar7 + iVar12;
    iVar7 = iVar9 + (iVar8 - iVar6) * -0x573 + iVar7;
    iVar12 = iVar9 + iVar5 * 0x3bde + iVar12;
    *puVar16 = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar15) >> 0x12) & 0x3ff) -
                 0x180) + lVar1);
    puVar16[6] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar15 - iVar7) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
    puVar16[1] = *(undefined1 *)
                  (((ulonglong)
                    ((uint)((longlong)(ulonglong)(uint)(iVar13 + iVar14) >> 0x12) & 0x3ff) - 0x180)
                  + lVar1);
    puVar16[5] = *(undefined1 *)
                  (((ulonglong)
                    ((uint)((longlong)(ulonglong)(uint)(iVar14 - iVar13) >> 0x12) & 0x3ff) - 0x180)
                  + lVar1);
    puVar16[2] = *(undefined1 *)
                  (((ulonglong)
                    ((uint)((longlong)(ulonglong)(uint)(iVar12 + iVar11) >> 0x12) & 0x3ff) - 0x180)
                  + lVar1);
    local_128 = local_128 + 7;
    puVar16[4] = *(undefined1 *)
                  (((ulonglong)
                    ((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar12) >> 0x12) & 0x3ff) - 0x180)
                  + lVar1);
    puVar16[3] = *(undefined1 *)
                  (((ulonglong)
                    ((uint)((longlong)
                            (ulonglong)(uint)((iVar4 - (iVar3 + iVar10)) * 0x2d41 + iVar17) >> 0x12)
                    & 0x3ff) - 0x180) + lVar1);
    local_130 = (int *)((longlong)local_130 + 1);
  } while ((longlong)local_130 < 7);
  return;
}



/* 1400890e0  FUN_1400890e0  size=2155 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2155 bytes, 555 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1400890e0(longlong param_1,longlong param_2,longlong param_3,longlong *param_4,uint param_5
                  )

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  undefined1 *puVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  short *psVar16;
  longlong lVar17;
  int iVar18;
  ulonglong uVar19;
  int *piVar20;
  int local_c8;
  int local_c4;
  int local_c0;
  int local_bc;
  int local_b8;
  int local_b4;
  int local_b0;
  int local_ac;
  int local_a8;
  int local_a4;
  int local_a0;
  int local_9c;
  int local_98;
  int local_94;
  int local_90;
  int local_8c;
  int local_88;
  int local_84;
  int local_80;
  int local_7c;
  int local_78;
  int local_74;
  int local_70;
  int local_6c;
  int local_68;
  int local_64;
  int local_60;
  int local_5c;
  int local_58;
  int local_54;
  int local_50;
  int local_4c;
  int local_48;
  int local_44;
  int local_40;
  int local_3c;
  
  lVar17 = 2;
  lVar3 = *(longlong *)(param_1 + 0x198) + -0x180;
  piVar4 = &local_b0;
  psVar16 = (short *)(param_3 + 0x20);
  piVar20 = *(int **)(param_2 + 0x58);
  do {
    iVar6 = (int)psVar16[-8] * piVar20[8];
    iVar11 = (int)psVar16[0x18] * piVar20[0x28];
    iVar14 = (int)psVar16[8] * piVar20[0x18];
    iVar7 = (int)psVar16[-0x10] * *piVar20 * 0x2000 + 0x400;
    iVar18 = iVar7 + (int)psVar16[0x10] * piVar20[0x20] * 0x16a1;
    iVar8 = iVar7 + (int)psVar16[0x10] * piVar20[0x20] * -0x2d42 >> 0xb;
    iVar12 = (int)psVar16[0x19] * piVar20[0x29];
    iVar7 = (iVar6 - iVar11) - iVar14;
    iVar15 = (int)psVar16[9] * piVar20[0x19];
    iVar10 = iVar18 + (int)*psVar16 * piVar20[0x10] * 0x2731;
    iVar18 = iVar18 + (int)*psVar16 * piVar20[0x10] * -0x2731;
    iVar5 = (iVar11 + iVar6) * 0xbb6;
    iVar13 = (iVar14 + iVar6) * 0x2000 + iVar5;
    iVar5 = (iVar11 - iVar14) * 0x2000 + iVar5;
    iVar11 = (int)psVar16[-7] * piVar20[9];
    piVar4[-6] = iVar13 + iVar10 >> 0xb;
    *piVar4 = iVar7 * 4 + iVar8;
    piVar4[0x12] = iVar8 + iVar7 * -4;
    sVar1 = psVar16[-0xf];
    iVar6 = piVar20[1];
    piVar4[6] = iVar5 + iVar18 >> 0xb;
    sVar2 = psVar16[0x11];
    iVar7 = piVar20[0x21];
    iVar8 = sVar1 * iVar6 * 0x2000 + 0x400;
    piVar4[0xc] = iVar18 - iVar5 >> 0xb;
    sVar1 = psVar16[1];
    iVar6 = piVar20[0x11];
    piVar4[0x18] = iVar10 - iVar13 >> 0xb;
    iVar18 = sVar2 * iVar7 * 0x16a1 + iVar8;
    iVar7 = iVar8 + sVar2 * iVar7 * -0x2d42 >> 0xb;
    iVar8 = sVar1 * iVar6 * 0x2731 + iVar18;
    iVar18 = iVar18 + sVar1 * iVar6 * -0x2731;
    iVar5 = (iVar12 + iVar11) * 0xbb6;
    iVar6 = (iVar15 + iVar11) * 0x2000 + iVar5;
    iVar5 = (iVar12 - iVar15) * 0x2000 + iVar5;
    iVar10 = (int)psVar16[0x1a] * piVar20[0x2a];
    piVar4[-5] = iVar6 + iVar8 >> 0xb;
    iVar15 = (iVar11 - iVar12) - iVar15;
    iVar12 = (int)psVar16[10] * piVar20[0x1a];
    piVar4[0x19] = iVar8 - iVar6 >> 0xb;
    iVar11 = (int)psVar16[-6] * piVar20[10];
    piVar4[1] = iVar15 * 4 + iVar7;
    piVar4[7] = iVar5 + iVar18 >> 0xb;
    sVar1 = psVar16[0x12];
    iVar6 = piVar20[0x22];
    piVar4[0x13] = iVar7 + iVar15 * -4;
    sVar2 = psVar16[2];
    iVar7 = piVar20[0x12];
    iVar15 = (int)psVar16[-0xe] * piVar20[2] * 0x2000 + 0x400;
    piVar4[0xd] = iVar18 - iVar5 >> 0xb;
    iVar18 = sVar1 * iVar6 * 0x16a1 + iVar15;
    iVar15 = iVar15 + sVar1 * iVar6 * -0x2d42 >> 0xb;
    iVar5 = (iVar11 - iVar10) - iVar12;
    iVar8 = sVar2 * iVar7 * 0x2731 + iVar18;
    iVar18 = iVar18 + sVar2 * iVar7 * -0x2731;
    iVar6 = (iVar10 + iVar11) * 0xbb6;
    iVar7 = (iVar12 + iVar11) * 0x2000 + iVar6;
    iVar6 = (iVar10 - iVar12) * 0x2000 + iVar6;
    piVar4[-4] = iVar7 + iVar8 >> 0xb;
    piVar4[2] = iVar5 * 4 + iVar15;
    piVar4[0xe] = iVar18 - iVar6 >> 0xb;
    piVar4[0x1a] = iVar8 - iVar7 >> 0xb;
    piVar4[0x14] = iVar15 + iVar5 * -4;
    piVar4[8] = iVar6 + iVar18 >> 0xb;
    lVar17 = lVar17 + -1;
    piVar4 = piVar4 + 3;
    psVar16 = psVar16 + 3;
    piVar20 = piVar20 + 3;
  } while (lVar17 != 0);
  uVar19 = (ulonglong)param_5;
  iVar7 = (local_c8 + 0x4010) * 0x2000;
  puVar9 = (undefined1 *)(*param_4 + uVar19);
  iVar18 = local_b8 * 0x16a1 + iVar7;
  iVar7 = iVar7 + local_b8 * -0x2d42;
  iVar11 = local_c0 * 0x2731 + iVar18;
  iVar18 = iVar18 + local_c0 * -0x2731;
  iVar6 = (local_b4 + local_c4) * 0xbb6;
  iVar15 = (local_c4 - local_b4) - local_bc;
  iVar5 = (local_bc + local_c4) * 0x2000 + iVar6;
  iVar6 = iVar6 + (local_b4 - local_bc) * 0x2000;
  *puVar9 = *(undefined1 *)
             ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar5 + iVar11) >> 0x12) & 0x3ff) +
             lVar3);
  puVar9[5] = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar5) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9[1] = *(undefined1 *)
               ((ulonglong)
                ((uint)((longlong)(ulonglong)(uint)(iVar15 * 0x2000 + iVar7) >> 0x12) & 0x3ff) +
               lVar3);
  iVar5 = (local_b0 + 0x4010) * 0x2000;
  puVar9[4] = *(undefined1 *)
               ((ulonglong)
                ((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar15 * -0x2000) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9[2] = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar6 + iVar18) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9[3] = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 - iVar6) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9 = (undefined1 *)(param_4[1] + uVar19);
  iVar18 = local_a0 * 0x16a1 + iVar5;
  iVar5 = iVar5 + local_a0 * -0x2d42;
  iVar11 = local_a8 * 0x2731 + iVar18;
  iVar18 = iVar18 + local_a8 * -0x2731;
  iVar6 = (local_9c + local_ac) * 0xbb6;
  iVar7 = (local_a4 + local_ac) * 0x2000 + iVar6;
  iVar15 = (local_ac - local_9c) - local_a4;
  iVar6 = iVar6 + (local_9c - local_a4) * 0x2000;
  *puVar9 = *(undefined1 *)
             ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar11) >> 0x12) & 0x3ff) +
             lVar3);
  puVar9[5] = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar7) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9[1] = *(undefined1 *)
               ((ulonglong)
                ((uint)((longlong)(ulonglong)(uint)(iVar15 * 0x2000 + iVar5) >> 0x12) & 0x3ff) +
               lVar3);
  iVar7 = (local_98 + 0x4010) * 0x2000;
  puVar9[4] = *(undefined1 *)
               ((ulonglong)
                ((uint)((longlong)(ulonglong)(uint)(iVar5 + iVar15 * -0x2000) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9[2] = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar6 + iVar18) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9[3] = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 - iVar6) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9 = (undefined1 *)(param_4[2] + uVar19);
  iVar18 = local_88 * 0x16a1 + iVar7;
  iVar7 = iVar7 + local_88 * -0x2d42;
  iVar11 = local_90 * 0x2731 + iVar18;
  iVar18 = iVar18 + local_90 * -0x2731;
  iVar6 = (local_84 + local_94) * 0xbb6;
  iVar15 = (local_94 - local_84) - local_8c;
  iVar5 = (local_8c + local_94) * 0x2000 + iVar6;
  iVar6 = iVar6 + (local_84 - local_8c) * 0x2000;
  *puVar9 = *(undefined1 *)
             ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar5 + iVar11) >> 0x12) & 0x3ff) +
             lVar3);
  puVar9[5] = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar5) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9[1] = *(undefined1 *)
               ((ulonglong)
                ((uint)((longlong)(ulonglong)(uint)(iVar15 * 0x2000 + iVar7) >> 0x12) & 0x3ff) +
               lVar3);
  iVar5 = (local_80 + 0x4010) * 0x2000;
  puVar9[4] = *(undefined1 *)
               ((ulonglong)
                ((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar15 * -0x2000) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9[2] = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar6 + iVar18) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9[3] = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 - iVar6) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9 = (undefined1 *)(param_4[3] + uVar19);
  iVar18 = local_70 * 0x16a1 + iVar5;
  iVar5 = iVar5 + local_70 * -0x2d42;
  iVar11 = local_78 * 0x2731 + iVar18;
  iVar18 = iVar18 + local_78 * -0x2731;
  iVar6 = (local_6c + local_7c) * 0xbb6;
  iVar15 = (local_7c - local_6c) - local_74;
  iVar7 = (local_74 + local_7c) * 0x2000 + iVar6;
  iVar6 = iVar6 + (local_6c - local_74) * 0x2000;
  *puVar9 = *(undefined1 *)
             ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar11) >> 0x12) & 0x3ff) +
             lVar3);
  puVar9[5] = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar7) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9[1] = *(undefined1 *)
               ((ulonglong)
                ((uint)((longlong)(ulonglong)(uint)(iVar5 + iVar15 * 0x2000) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9[4] = *(undefined1 *)
               ((ulonglong)
                ((uint)((longlong)(ulonglong)(uint)(iVar5 + iVar15 * -0x2000) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9[2] = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 + iVar6) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9[3] = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 - iVar6) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9 = (undefined1 *)(param_4[4] + uVar19);
  iVar7 = (local_68 + 0x4010) * 0x2000;
  iVar18 = local_58 * 0x16a1 + iVar7;
  iVar7 = iVar7 + local_58 * -0x2d42;
  iVar11 = iVar18 + local_60 * 0x2731;
  iVar18 = iVar18 + local_60 * -0x2731;
  iVar6 = (local_54 + local_64) * 0xbb6;
  iVar15 = (local_64 - local_54) - local_5c;
  iVar5 = (local_5c + local_64) * 0x2000 + iVar6;
  iVar6 = iVar6 + (local_54 - local_5c) * 0x2000;
  *puVar9 = *(undefined1 *)
             ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 + iVar5) >> 0x12) & 0x3ff) +
             lVar3);
  puVar9[5] = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar5) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9[1] = *(undefined1 *)
               ((ulonglong)
                ((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar15 * 0x2000) >> 0x12) & 0x3ff) +
               lVar3);
  iVar5 = (local_50 + 0x4010) * 0x2000;
  puVar9[4] = *(undefined1 *)
               ((ulonglong)
                ((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar15 * -0x2000) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9[2] = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 + iVar6) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9[3] = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 - iVar6) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9 = (undefined1 *)(param_4[5] + uVar19);
  iVar18 = local_40 * 0x16a1 + iVar5;
  iVar5 = iVar5 + local_40 * -0x2d42;
  iVar11 = iVar18 + local_48 * 0x2731;
  iVar18 = iVar18 + local_48 * -0x2731;
  iVar6 = (local_3c + local_4c) * 0xbb6;
  iVar7 = (local_44 + local_4c) * 0x2000 + iVar6;
  iVar15 = (local_4c - local_3c) - local_44;
  iVar6 = iVar6 + (local_3c - local_44) * 0x2000;
  *puVar9 = *(undefined1 *)
             ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 + iVar7) >> 0x12) & 0x3ff) +
             lVar3);
  puVar9[5] = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar7) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9[1] = *(undefined1 *)
               ((ulonglong)
                ((uint)((longlong)(ulonglong)(uint)(iVar5 + iVar15 * 0x2000) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9[4] = *(undefined1 *)
               ((ulonglong)
                ((uint)((longlong)(ulonglong)(uint)(iVar5 + iVar15 * -0x2000) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9[2] = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 + iVar6) >> 0x12) & 0x3ff) +
               lVar3);
  puVar9[3] = *(undefined1 *)
               ((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 - iVar6) >> 0x12) & 0x3ff) +
               lVar3);
  return;
}



/* 140089950  FUN_140089950  size=2131 */

/* [analysis] engine; 2131 bytes, 479 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_140089950(longlong param_1,longlong param_2,short *param_3,longlong *param_4,uint param_5)

{
  int iVar1;
  int *piVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
  int iVar8;
  int iVar9;
  ulonglong uVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  int iVar28;
  int iVar29;
  int iVar30;
  int iVar31;
  int iVar32;
  int iVar33;
  int iVar34;
  int iVar35;
  
  piVar2 = *(int **)(param_2 + 0x58);
  lVar3 = *(longlong *)(param_1 + 0x198);
  iVar19 = (int)*param_3 * *piVar2 * 0x2000 + 0x400;
  iVar6 = (int)param_3[0x20] * piVar2[0x20] + (int)param_3[0x10] * piVar2[0x10];
  iVar11 = (int)param_3[0x10] * piVar2[0x10] - (int)param_3[0x20] * piVar2[0x20];
  iVar24 = iVar19 + iVar11 * 0xb50;
  iVar1 = iVar24 + iVar6 * 0x194c;
  iVar24 = iVar24 + iVar6 * -0x194c;
  iVar12 = ((int)param_3[0x18] * piVar2[0x18] + (int)param_3[8] * piVar2[8]) * 0x1a9a;
  iVar5 = (int)param_3[8] * piVar2[8] * 0x1071 + iVar12;
  iVar12 = iVar12 + (int)param_3[0x18] * piVar2[0x18] * -0x45a4;
  iVar6 = (int)param_3[0x21] * piVar2[0x21] + (int)param_3[0x11] * piVar2[0x11];
  iVar13 = (int)param_3[0x11] * piVar2[0x11] - (int)param_3[0x21] * piVar2[0x21];
  iVar20 = (int)param_3[1] * piVar2[1] * 0x2000 + 0x400;
  iVar25 = iVar20 + iVar13 * 0xb50;
  iVar18 = iVar25 + iVar6 * 0x194c;
  iVar25 = iVar25 + iVar6 * -0x194c;
  iVar14 = ((int)param_3[0x19] * piVar2[0x19] + (int)param_3[9] * piVar2[9]) * 0x1a9a;
  iVar6 = (int)param_3[9] * piVar2[9] * 0x1071 + iVar14;
  iVar14 = iVar14 + (int)param_3[0x19] * piVar2[0x19] * -0x45a4;
  iVar9 = iVar18 - iVar6 >> 0xb;
  iVar32 = iVar6 + iVar18 >> 0xb;
  iVar4 = iVar14 + iVar25 >> 0xb;
  iVar21 = iVar20 + iVar13 * -0x2d40 >> 0xb;
  iVar26 = iVar25 - iVar14 >> 0xb;
  iVar6 = (int)param_3[0x22] * piVar2[0x22] + (int)param_3[0x12] * piVar2[0x12];
  iVar13 = (int)param_3[0x12] * piVar2[0x12] - (int)param_3[0x22] * piVar2[0x22];
  iVar14 = (int)param_3[2] * piVar2[2] * 0x2000 + 0x400;
  iVar25 = iVar14 + iVar13 * 0xb50;
  iVar18 = iVar25 + iVar6 * 0x194c;
  iVar25 = iVar25 + iVar6 * -0x194c;
  iVar15 = ((int)param_3[0x1a] * piVar2[0x1a] + (int)param_3[10] * piVar2[10]) * 0x1a9a;
  iVar6 = (int)param_3[10] * piVar2[10] * 0x1071 + iVar15;
  iVar15 = iVar15 + (int)param_3[0x1a] * piVar2[0x1a] * -0x45a4;
  iVar14 = iVar14 + iVar13 * -0x2d40 >> 0xb;
  iVar27 = iVar25 - iVar15 >> 0xb;
  iVar20 = iVar18 - iVar6 >> 0xb;
  iVar22 = (int)param_3[3] * piVar2[3] * 0x2000 + 0x400;
  iVar8 = iVar6 + iVar18 >> 0xb;
  iVar31 = iVar15 + iVar25 >> 0xb;
  iVar6 = (int)param_3[0x23] * piVar2[0x23] + (int)param_3[0x13] * piVar2[0x13];
  iVar13 = (int)param_3[0x13] * piVar2[0x13] - (int)param_3[0x23] * piVar2[0x23];
  iVar25 = iVar22 + iVar13 * 0xb50;
  iVar18 = iVar25 + iVar6 * 0x194c;
  iVar25 = iVar25 + iVar6 * -0x194c;
  iVar16 = ((int)param_3[0x1b] * piVar2[0x1b] + (int)param_3[0xb] * piVar2[0xb]) * 0x1a9a;
  iVar6 = (int)param_3[0xb] * piVar2[0xb] * 0x1071 + iVar16;
  iVar16 = iVar16 + (int)param_3[0x1b] * piVar2[0x1b] * -0x45a4;
  iVar33 = iVar18 - iVar6 >> 0xb;
  iVar34 = iVar16 + iVar25 >> 0xb;
  iVar15 = iVar6 + iVar18 >> 0xb;
  iVar28 = iVar25 - iVar16 >> 0xb;
  iVar23 = iVar22 + iVar13 * -0x2d40 >> 0xb;
  iVar6 = (int)param_3[0x24] * piVar2[0x24] + (int)param_3[0x14] * piVar2[0x14];
  iVar35 = (int)param_3[4] * piVar2[4] * 0x2000 + 0x400;
  iVar22 = (int)param_3[0x14] * piVar2[0x14] - (int)param_3[0x24] * piVar2[0x24];
  iVar25 = iVar22 * 0xb50 + iVar35;
  iVar18 = iVar25 + iVar6 * 0x194c;
  iVar25 = iVar25 + iVar6 * -0x194c;
  iVar16 = ((int)param_3[0x1c] * piVar2[0x1c] + (int)param_3[0xc] * piVar2[0xc]) * 0x1a9a;
  iVar6 = (int)param_3[0xc] * piVar2[0xc] * 0x1071 + iVar16;
  iVar16 = iVar16 + (int)param_3[0x1c] * piVar2[0x1c] * -0x45a4;
  iVar13 = iVar18 - iVar6 >> 0xb;
  iVar18 = iVar6 + iVar18 >> 0xb;
  iVar29 = iVar25 - iVar16 >> 0xb;
  iVar16 = iVar16 + iVar25 >> 0xb;
  iVar6 = iVar18 + iVar8;
  puVar7 = (undefined1 *)(*param_4 + (ulonglong)param_5);
  iVar30 = ((iVar5 + iVar1 >> 0xb) + 0x4010) * 0x2000;
  iVar8 = iVar8 - iVar18;
  iVar17 = (iVar15 + iVar32) * 0x1a9a;
  iVar22 = iVar35 + iVar22 * -0x2d40 >> 0xb;
  iVar25 = iVar8 * 0xb50 + iVar30;
  iVar18 = iVar25 + iVar6 * 0x194c;
  iVar25 = iVar25 + iVar6 * -0x194c;
  iVar6 = iVar32 * 0x1071 + iVar17;
  iVar17 = iVar17 + iVar15 * -0x45a4;
  *puVar7 = *(undefined1 *)
             (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 + iVar6) >> 0x12) & 0x3ff) -
              0x180) + lVar3);
  puVar7[4] = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 - iVar6) >> 0x12) & 0x3ff) -
                0x180) + lVar3);
  puVar7[1] = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar25 + iVar17) >> 0x12) & 0x3ff) -
                0x180) + lVar3);
  iVar15 = ((iVar12 + iVar24 >> 0xb) + 0x4010) * 0x2000;
  puVar7[3] = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar25 - iVar17) >> 0x12) & 0x3ff) -
                0x180) + lVar3);
  puVar7[2] = *(undefined1 *)
               (((ulonglong)
                 ((uint)((longlong)(ulonglong)(uint)(iVar30 + iVar8 * -0x2d40) >> 0x12) & 0x3ff) -
                0x180) + lVar3);
  uVar10 = (ulonglong)param_5;
  iVar6 = iVar31 + iVar16;
  puVar7 = (undefined1 *)(param_4[1] + (ulonglong)param_5);
  iVar31 = iVar31 - iVar16;
  iVar25 = iVar31 * 0xb50 + iVar15;
  iVar18 = iVar25 + iVar6 * 0x194c;
  iVar25 = iVar25 + iVar6 * -0x194c;
  iVar8 = (iVar4 + iVar34) * 0x1a9a;
  iVar6 = iVar4 * 0x1071 + iVar8;
  iVar8 = iVar8 + iVar34 * -0x45a4;
  *puVar7 = *(undefined1 *)
             (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 + iVar6) >> 0x12) & 0x3ff) -
              0x180) + lVar3);
  iVar16 = ((iVar19 + iVar11 * -0x2d40 >> 0xb) + 0x4010) * 0x2000;
  puVar7[4] = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 - iVar6) >> 0x12) & 0x3ff) -
                0x180) + lVar3);
  puVar7[1] = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar25 + iVar8) >> 0x12) & 0x3ff) -
                0x180) + lVar3);
  puVar7[3] = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar25 - iVar8) >> 0x12) & 0x3ff) -
                0x180) + lVar3);
  puVar7[2] = *(undefined1 *)
               (((ulonglong)
                 ((uint)((longlong)(ulonglong)(uint)(iVar15 + iVar31 * -0x2d40) >> 0x12) & 0x3ff) -
                0x180) + lVar3);
  iVar6 = iVar14 + iVar22;
  iVar14 = iVar14 - iVar22;
  puVar7 = (undefined1 *)(param_4[2] + uVar10);
  iVar25 = iVar14 * 0xb50 + iVar16;
  iVar18 = iVar25 + iVar6 * 0x194c;
  iVar25 = iVar25 + iVar6 * -0x194c;
  iVar4 = (iVar23 + iVar21) * 0x1a9a;
  iVar6 = iVar21 * 0x1071 + iVar4;
  iVar4 = iVar4 + iVar23 * -0x45a4;
  *puVar7 = *(undefined1 *)
             (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 + iVar6) >> 0x12) & 0x3ff) -
              0x180) + lVar3);
  iVar8 = ((iVar24 - iVar12 >> 0xb) + 0x4010) * 0x2000;
  puVar7[4] = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 - iVar6) >> 0x12) & 0x3ff) -
                0x180) + lVar3);
  puVar7[1] = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar25 + iVar4) >> 0x12) & 0x3ff) -
                0x180) + lVar3);
  puVar7[3] = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar25 - iVar4) >> 0x12) & 0x3ff) -
                0x180) + lVar3);
  puVar7[2] = *(undefined1 *)
               (((ulonglong)
                 ((uint)((longlong)(ulonglong)(uint)(iVar16 + iVar14 * -0x2d40) >> 0x12) & 0x3ff) -
                0x180) + lVar3);
  iVar6 = iVar29 + iVar27;
  iVar27 = iVar27 - iVar29;
  puVar7 = (undefined1 *)(param_4[3] + uVar10);
  iVar24 = iVar27 * 0xb50 + iVar8;
  iVar25 = iVar24 + iVar6 * 0x194c;
  iVar24 = iVar24 + iVar6 * -0x194c;
  iVar18 = (iVar28 + iVar26) * 0x1a9a;
  iVar6 = iVar26 * 0x1071 + iVar18;
  iVar18 = iVar18 + iVar28 * -0x45a4;
  *puVar7 = *(undefined1 *)
             (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar25 + iVar6) >> 0x12) & 0x3ff) -
              0x180) + lVar3);
  puVar7[4] = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar25 - iVar6) >> 0x12) & 0x3ff) -
                0x180) + lVar3);
  puVar7[1] = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar24 + iVar18) >> 0x12) & 0x3ff) -
                0x180) + lVar3);
  puVar7[3] = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar24 - iVar18) >> 0x12) & 0x3ff) -
                0x180) + lVar3);
  puVar7[2] = *(undefined1 *)
               (((ulonglong)
                 ((uint)((longlong)(ulonglong)(uint)(iVar8 + iVar27 * -0x2d40) >> 0x12) & 0x3ff) -
                0x180) + lVar3);
  iVar6 = iVar13 + iVar20;
  iVar20 = iVar20 - iVar13;
  puVar7 = (undefined1 *)(param_4[4] + uVar10);
  iVar18 = ((iVar1 - iVar5 >> 0xb) + 0x4010) * 0x2000;
  iVar24 = iVar20 * 0xb50 + iVar18;
  iVar1 = iVar24 + iVar6 * 0x194c;
  iVar24 = iVar24 + iVar6 * -0x194c;
  iVar25 = (iVar33 + iVar9) * 0x1a9a;
  iVar6 = iVar9 * 0x1071 + iVar25;
  iVar25 = iVar25 + iVar33 * -0x45a4;
  *puVar7 = *(undefined1 *)
             (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar1 + iVar6) >> 0x12) & 0x3ff) -
              0x180) + lVar3);
  puVar7[4] = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar1 - iVar6) >> 0x12) & 0x3ff) -
                0x180) + lVar3);
  puVar7[1] = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar24 + iVar25) >> 0x12) & 0x3ff) -
                0x180) + lVar3);
  puVar7[3] = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar24 - iVar25) >> 0x12) & 0x3ff) -
                0x180) + lVar3);
  puVar7[2] = *(undefined1 *)
               (((ulonglong)
                 ((uint)((longlong)(ulonglong)(uint)(iVar18 + iVar20 * -0x2d40) >> 0x12) & 0x3ff) -
                0x180) + lVar3);
  return;
}



/* 14008a1b0  FUN_14008a1b0  size=1254 */

/* [analysis] engine; 1254 bytes, 284 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_14008a1b0(longlong param_1,longlong param_2,short *param_3,longlong *param_4,uint param_5)

{
  int *piVar1;
  longlong lVar2;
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
  int iVar19;
  int iVar20;
  undefined1 *puVar21;
  ulonglong uVar22;
  int iVar23;
  
  piVar1 = *(int **)(param_2 + 0x58);
  lVar2 = *(longlong *)(param_1 + 0x198);
  uVar22 = (ulonglong)param_5;
  iVar8 = ((int)param_3[0x10] * piVar1[0x10] + (int)*param_3 * *piVar1) * 4;
  iVar13 = ((int)*param_3 * *piVar1 - (int)param_3[0x10] * piVar1[0x10]) * 4;
  iVar14 = ((int)param_3[0x18] * piVar1[0x18] + (int)param_3[8] * piVar1[8]) * 0x1151 + 0x400;
  iVar3 = (int)param_3[8] * piVar1[8] * 0x187e + iVar14 >> 0xb;
  iVar15 = iVar14 + (int)param_3[0x18] * piVar1[0x18] * -0x3b21 >> 0xb;
  iVar9 = ((int)param_3[0x11] * piVar1[0x11] + (int)param_3[1] * piVar1[1]) * 4;
  iVar7 = ((int)param_3[1] * piVar1[1] - (int)param_3[0x11] * piVar1[0x11]) * 4;
  iVar14 = ((int)param_3[0x19] * piVar1[0x19] + (int)param_3[9] * piVar1[9]) * 0x1151 + 0x400;
  iVar4 = (int)param_3[9] * piVar1[9] * 0x187e + iVar14 >> 0xb;
  iVar16 = iVar14 + (int)param_3[0x19] * piVar1[0x19] * -0x3b21 >> 0xb;
  iVar14 = iVar4 + iVar9;
  iVar9 = iVar9 - iVar4;
  iVar23 = iVar16 + iVar7;
  iVar7 = iVar7 - iVar16;
  iVar10 = ((int)param_3[0x12] * piVar1[0x12] + (int)param_3[2] * piVar1[2]) * 4;
  iVar16 = ((int)param_3[2] * piVar1[2] - (int)param_3[0x12] * piVar1[0x12]) * 4;
  iVar17 = ((int)param_3[0x1a] * piVar1[0x1a] + (int)param_3[10] * piVar1[10]) * 0x1151 + 0x400;
  iVar5 = (int)param_3[10] * piVar1[10] * 0x187e + iVar17 >> 0xb;
  iVar4 = iVar5 + iVar10;
  iVar10 = iVar10 - iVar5;
  iVar19 = iVar3 + iVar8 + 0x4010;
  iVar5 = iVar17 + (int)param_3[0x1a] * piVar1[0x1a] * -0x3b21 >> 0xb;
  iVar11 = iVar5 + iVar16;
  iVar16 = iVar16 - iVar5;
  iVar17 = ((int)param_3[0x13] * piVar1[0x13] + (int)param_3[3] * piVar1[3]) * 4;
  iVar5 = ((int)param_3[3] * piVar1[3] - (int)param_3[0x13] * piVar1[0x13]) * 4;
  iVar6 = (iVar4 + iVar19) * 0x2000;
  iVar20 = (iVar19 - iVar4) * 0x2000;
  iVar4 = ((int)param_3[0x1b] * piVar1[0x1b] + (int)param_3[0xb] * piVar1[0xb]) * 0x1151 + 0x400;
  iVar18 = iVar4 + (int)param_3[0x1b] * piVar1[0x1b] * -0x3b21 >> 0xb;
  iVar19 = (int)param_3[0xb] * piVar1[0xb] * 0x187e + iVar4 >> 0xb;
  iVar12 = iVar18 + iVar5;
  iVar5 = iVar5 - iVar18;
  iVar4 = iVar19 + iVar17;
  iVar17 = iVar17 - iVar19;
  iVar19 = (iVar4 + iVar14) * 0x1151;
  puVar21 = (undefined1 *)(*param_4 + uVar22);
  iVar14 = iVar14 * 0x187e + iVar19;
  iVar19 = iVar19 + iVar4 * -0x3b21;
  *puVar21 = *(undefined1 *)
              (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar14 + iVar6) >> 0x12) & 0x3ff) -
               0x180) + lVar2);
  puVar21[3] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar6 - iVar14) >> 0x12) & 0x3ff) -
                 0x180) + lVar2);
  puVar21[1] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar19 + iVar20) >> 0x12) & 0x3ff)
                 - 0x180) + lVar2);
  iVar14 = iVar15 + iVar13 + 0x4010;
  puVar21[2] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar20 - iVar19) >> 0x12) & 0x3ff)
                 - 0x180) + lVar2);
  iVar4 = (iVar11 + iVar14) * 0x2000;
  puVar21 = (undefined1 *)(param_4[1] + uVar22);
  iVar6 = (iVar14 - iVar11) * 0x2000;
  iVar19 = (iVar23 + iVar12) * 0x1151;
  iVar14 = iVar23 * 0x187e + iVar19;
  iVar19 = iVar19 + iVar12 * -0x3b21;
  *puVar21 = *(undefined1 *)
              (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar14 + iVar4) >> 0x12) & 0x3ff) -
               0x180) + lVar2);
  puVar21[3] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar4 - iVar14) >> 0x12) & 0x3ff) -
                 0x180) + lVar2);
  puVar21[1] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar19 + iVar6) >> 0x12) & 0x3ff) -
                 0x180) + lVar2);
  iVar14 = (iVar13 - iVar15) + 0x4010;
  puVar21[2] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar6 - iVar19) >> 0x12) & 0x3ff) -
                 0x180) + lVar2);
  iVar13 = (iVar7 + iVar5) * 0x1151;
  puVar21 = (undefined1 *)(param_4[2] + uVar22);
  iVar19 = (iVar14 - iVar16) * 0x2000;
  iVar4 = (iVar14 + iVar16) * 0x2000;
  iVar14 = iVar7 * 0x187e + iVar13;
  iVar13 = iVar13 + iVar5 * -0x3b21;
  *puVar21 = *(undefined1 *)
              (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar14 + iVar4) >> 0x12) & 0x3ff) -
               0x180) + lVar2);
  puVar21[3] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar4 - iVar14) >> 0x12) & 0x3ff) -
                 0x180) + lVar2);
  puVar21[1] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar13 + iVar19) >> 0x12) & 0x3ff)
                 - 0x180) + lVar2);
  iVar14 = (iVar8 - iVar3) + 0x4010;
  puVar21[2] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar19 - iVar13) >> 0x12) & 0x3ff)
                 - 0x180) + lVar2);
  puVar21 = (undefined1 *)(param_4[3] + uVar22);
  iVar4 = (iVar10 + iVar14) * 0x2000;
  iVar13 = (iVar9 + iVar17) * 0x1151;
  iVar7 = (iVar14 - iVar10) * 0x2000;
  iVar14 = iVar9 * 0x187e + iVar13;
  iVar13 = iVar13 + iVar17 * -0x3b21;
  *puVar21 = *(undefined1 *)
              (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar14 + iVar4) >> 0x12) & 0x3ff) -
               0x180) + lVar2);
  puVar21[3] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar4 - iVar14) >> 0x12) & 0x3ff) -
                 0x180) + lVar2);
  puVar21[1] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar13 + iVar7) >> 0x12) & 0x3ff) -
                 0x180) + lVar2);
  puVar21[2] = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 - iVar13) >> 0x12) & 0x3ff) -
                 0x180) + lVar2);
  return;
}



/* 14008a6a0  FUN_14008a6a0  size=683 */

/* [analysis] engine; 683 bytes, 155 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_14008a6a0(longlong param_1,longlong param_2,short *param_3,longlong *param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  short sVar3;
  short sVar4;
  short sVar5;
  int iVar6;
  int *piVar7;
  longlong lVar8;
  longlong lVar9;
  int iVar10;
  ulonglong uVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  
  piVar7 = *(int **)(param_2 + 0x58);
  lVar8 = *(longlong *)(param_1 + 0x198);
  uVar11 = (ulonglong)param_5;
  sVar3 = param_3[0x10];
  iVar13 = piVar7[0x10];
  iVar20 = (int)*param_3 * *piVar7 * 0x2000 + 0x400;
  iVar18 = (int)param_3[1] * piVar7[1] * 0x2000 + 0x400;
  iVar12 = (int)param_3[2] * piVar7[2] * 0x2000 + 0x400;
  sVar4 = param_3[8];
  iVar15 = piVar7[8];
  iVar1 = sVar3 * iVar13 * 0x16a1 + iVar20;
  iVar14 = ((sVar4 * iVar15 * 0x2731 + iVar1 >> 0xb) + 0x4010) * 0x2000;
  iVar2 = (int)param_3[0x11] * piVar7[0x11] * 0x16a1 + iVar18;
  sVar5 = param_3[0x12];
  iVar6 = piVar7[0x12];
  iVar19 = iVar18 + (int)param_3[0x11] * piVar7[0x11] * -0x2d42 >> 0xb;
  iVar16 = (int)param_3[9] * piVar7[9] * 0x2731 + iVar2 >> 0xb;
  iVar17 = iVar2 + (int)param_3[9] * piVar7[9] * -0x2731 >> 0xb;
  iVar2 = sVar5 * iVar6 * 0x16a1 + iVar12;
  lVar9 = *param_4;
  iVar10 = iVar2 + (int)param_3[10] * piVar7[10] * -0x2731 >> 0xb;
  iVar18 = (int)param_3[10] * piVar7[10] * 0x2731 + iVar2 >> 0xb;
  iVar2 = iVar18 * 0x16a1 + iVar14;
  *(undefined1 *)(lVar9 + uVar11) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar16 * 0x2731 + iVar2) >> 0x12) & 0x3ff)
         - 0x180) + lVar8);
  *(undefined1 *)(lVar9 + 2 + uVar11) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar2 + iVar16 * -0x2731) >> 0x12) & 0x3ff)
         - 0x180) + lVar8);
  *(undefined1 *)(lVar9 + 1 + uVar11) =
       *(undefined1 *)
        (((ulonglong)
          ((uint)((longlong)(ulonglong)(uint)(iVar14 + iVar18 * -0x2d42) >> 0x12) & 0x3ff) - 0x180)
        + lVar8);
  iVar18 = ((iVar20 + sVar3 * iVar13 * -0x2d42 >> 0xb) + 0x4010) * 0x2000;
  lVar9 = param_4[1];
  iVar13 = iVar12 + sVar5 * iVar6 * -0x2d42 >> 0xb;
  iVar2 = iVar13 * 0x16a1 + iVar18;
  *(undefined1 *)(lVar9 + uVar11) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar19 * 0x2731 + iVar2) >> 0x12) & 0x3ff)
         - 0x180) + lVar8);
  iVar15 = ((iVar1 + sVar4 * iVar15 * -0x2731 >> 0xb) + 0x4010) * 0x2000;
  *(undefined1 *)(lVar9 + 2 + uVar11) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar2 + iVar19 * -0x2731) >> 0x12) & 0x3ff)
         - 0x180) + lVar8);
  *(undefined1 *)(lVar9 + 1 + uVar11) =
       *(undefined1 *)
        (((ulonglong)
          ((uint)((longlong)(ulonglong)(uint)(iVar18 + iVar13 * -0x2d42) >> 0x12) & 0x3ff) - 0x180)
        + lVar8);
  iVar1 = iVar10 * 0x16a1 + iVar15;
  lVar9 = param_4[2];
  *(undefined1 *)(lVar9 + uVar11) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar17 * 0x2731 + iVar1) >> 0x12) & 0x3ff)
         - 0x180) + lVar8);
  *(undefined1 *)(lVar9 + 2 + uVar11) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar1 + iVar17 * -0x2731) >> 0x12) & 0x3ff)
         - 0x180) + lVar8);
  *(undefined1 *)(lVar9 + 1 + uVar11) =
       *(undefined1 *)
        (((ulonglong)
          ((uint)((longlong)(ulonglong)(uint)(iVar15 + iVar10 * -0x2d42) >> 0x12) & 0x3ff) - 0x180)
        + lVar8);
  return;
}



/* 14008a950  FUN_14008a950  size=218 */

/* [analysis] engine; 218 bytes, 48 instrs, 0 branches; callers: 0, callees: 0 */

void FUN_14008a950(longlong param_1,longlong param_2,short *param_3,longlong *param_4,uint param_5)

{
  int iVar1;
  int iVar2;
  longlong lVar3;
  int *piVar4;
  longlong lVar5;
  int iVar6;
  ulonglong uVar7;
  int iVar8;
  
  lVar3 = *(longlong *)(param_1 + 0x198);
  piVar4 = *(int **)(param_2 + 0x58);
  lVar5 = *param_4;
  uVar7 = (ulonglong)param_5;
  iVar6 = (int)*param_3 * *piVar4 + 0x1004;
  iVar1 = iVar6 + (int)param_3[8] * piVar4[8];
  iVar6 = iVar6 - (int)param_3[8] * piVar4[8];
  iVar2 = (int)param_3[9] * piVar4[9] + (int)param_3[1] * piVar4[1];
  iVar8 = (int)param_3[1] * piVar4[1] - (int)param_3[9] * piVar4[9];
  *(undefined1 *)(lVar5 + uVar7) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar2 + iVar1) >> 3) & 0x3ff) - 0x180) +
        lVar3);
  *(undefined1 *)(lVar5 + 1 + uVar7) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar1 - iVar2) >> 3) & 0x3ff) - 0x180) +
        lVar3);
  lVar5 = param_4[1];
  *(undefined1 *)(lVar5 + uVar7) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 + iVar6) >> 3) & 0x3ff) - 0x180) +
        lVar3);
  *(undefined1 *)(lVar5 + 1 + uVar7) =
       *(undefined1 *)
        (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar6 - iVar8) >> 3) & 0x3ff) - 0x180) +
        lVar3);
  return;
}



/* 14008aa70  FUN_14008aa70  size=2362 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2362 bytes, 554 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_14008aa70(longlong param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5)

{
  short sVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  undefined1 *puVar6;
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
  int iVar19;
  int iVar20;
  longlong *local_188;
  int *local_180;
  longlong local_168;
  int local_158 [8];
  int local_138 [8];
  int local_118 [8];
  int local_f8 [8];
  int local_d8 [8];
  int local_b8 [8];
  int local_98 [8];
  int local_78 [8];
  int local_58 [8];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)&local_188;
  local_188 = (longlong *)(param_3 + 0x40);
  local_180 = (int *)(*(longlong *)(param_2 + 0x58) + 0x80);
  lVar2 = *(longlong *)(param_1 + 0x198);
  local_168 = 4;
  piVar3 = local_138;
  do {
    iVar4 = (int)(short)local_188[4] * local_180[0x10];
    iVar11 = (int)(short)local_188[-4] * local_180[-0x10];
    iVar13 = (int)(short)*local_188 * *local_180;
    iVar9 = (int)(short)local_188[-6] * local_180[-0x18];
    iVar10 = (int)(short)local_188[2] * local_180[8];
    iVar16 = (int)(short)local_188[-8] * local_180[-0x20] * 0x2000 + 0x400;
    iVar18 = iVar4 * 0x16a1 + iVar16;
    iVar16 = iVar16 + iVar4 * -0x2d42;
    iVar4 = iVar16 + (iVar11 - iVar13) * 0x16a1;
    iVar19 = iVar11 * 0x22ab + (iVar13 + iVar11) * -0x2a87 + iVar18;
    iVar8 = (iVar13 + iVar11) * 0x2a87 + iVar13 * -0x7dc + iVar18;
    iVar5 = (int)(short)local_188[-2] * local_180[-8];
    iVar7 = (int)(short)local_188[6] * local_180[0x18];
    iVar18 = iVar13 * 0x7dc + iVar11 * -0x22ab + iVar18;
    iVar15 = iVar5 * -0x2731;
    iVar14 = (iVar10 + iVar9) * 0x1d17;
    iVar12 = (iVar7 + iVar9) * 0xf7a;
    iVar9 = (iVar9 - iVar7) - iVar10;
    iVar17 = iVar12 + iVar5 * 0x2731 + iVar14;
    iVar5 = iVar14 + (iVar10 - iVar7) * -0x2c91 + iVar15;
    iVar15 = iVar12 + (iVar10 - iVar7) * 0x2c91 + iVar15;
    piVar3[-8] = iVar17 + iVar8 >> 0xb;
    piVar3[0x38] = iVar8 - iVar17 >> 0xb;
    *piVar3 = iVar9 * 0x2731 + iVar4 >> 0xb;
    piVar3[8] = iVar5 + iVar19 >> 0xb;
    piVar3[0x10] = iVar15 + iVar18 >> 0xb;
    piVar3[0x30] = iVar4 + iVar9 * -0x2731 >> 0xb;
    piVar3[0x28] = iVar19 - iVar5 >> 0xb;
    iVar5 = (int)*(short *)((longlong)local_188 + 0x22) * local_180[0x11];
    sVar1 = *(short *)((longlong)local_188 + -0x3e);
    iVar4 = local_180[-0x1f];
    iVar12 = (int)*(short *)((longlong)local_188 + -0x1e) * local_180[-0xf];
    iVar14 = (int)*(short *)((longlong)local_188 + 2) * local_180[1];
    iVar9 = (int)*(short *)((longlong)local_188 + -0x2e) * local_180[-0x17];
    iVar10 = (int)*(short *)((longlong)local_188 + 0x12) * local_180[9];
    piVar3[0x18] = iVar16 + (iVar11 - iVar13) * -0x2d42 >> 0xb;
    iVar16 = sVar1 * iVar4 * 0x2000 + 0x400;
    piVar3[0x20] = iVar18 - iVar15 >> 0xb;
    iVar18 = iVar5 * 0x16a1 + iVar16;
    iVar16 = iVar16 + iVar5 * -0x2d42;
    iVar4 = iVar16 + (iVar12 - iVar14) * 0x16a1;
    iVar8 = (iVar14 + iVar12) * 0x2a87 + iVar14 * -0x7dc + iVar18;
    iVar19 = iVar12 * 0x22ab + (iVar14 + iVar12) * -0x2a87 + iVar18;
    iVar5 = (int)*(short *)((longlong)local_188 + -0xe) * local_180[-7];
    iVar7 = (int)*(short *)((longlong)local_188 + 0x32) * local_180[0x19];
    iVar18 = iVar14 * 0x7dc + iVar12 * -0x22ab + iVar18;
    iVar15 = iVar5 * -0x2731;
    iVar13 = (iVar10 + iVar9) * 0x1d17;
    iVar11 = (iVar7 + iVar9) * 0xf7a;
    iVar9 = (iVar9 - iVar7) - iVar10;
    iVar17 = iVar11 + iVar5 * 0x2731 + iVar13;
    iVar5 = iVar13 + (iVar10 - iVar7) * -0x2c91 + iVar15;
    iVar15 = iVar11 + (iVar10 - iVar7) * 0x2c91 + iVar15;
    piVar3[-7] = iVar17 + iVar8 >> 0xb;
    piVar3[0x39] = iVar8 - iVar17 >> 0xb;
    piVar3[1] = iVar9 * 0x2731 + iVar4 >> 0xb;
    piVar3[0x31] = iVar4 + iVar9 * -0x2731 >> 0xb;
    local_188 = (longlong *)((longlong)local_188 + 4);
    local_180 = local_180 + 2;
    piVar3[9] = iVar5 + iVar19 >> 0xb;
    piVar3[0x11] = iVar15 + iVar18 >> 0xb;
    local_168 = local_168 + -1;
    piVar3[0x19] = iVar16 + (iVar12 - iVar14) * -0x2d42 >> 0xb;
    piVar3[0x29] = iVar19 - iVar5 >> 0xb;
    piVar3[0x21] = iVar18 - iVar15 >> 0xb;
    piVar3 = piVar3 + 2;
  } while (local_168 != 0);
  local_180 = local_158 + 4;
  local_188 = (longlong *)(param_4 + 0x10);
  local_168 = 3;
  do {
    puVar6 = (undefined1 *)((ulonglong)param_5 + local_188[-2]);
    iVar5 = *local_180;
    iVar7 = local_180[3];
    iVar8 = local_180[-2];
    iVar9 = local_180[-3];
    iVar10 = local_180[1];
    iVar16 = (local_180[-4] + 0x4010) * 0x2000;
    iVar18 = local_180[2] * 0x16a1 + iVar16;
    iVar16 = iVar16 + local_180[2] * -0x2d42;
    iVar4 = (iVar8 - iVar5) * 0x16a1 + iVar16;
    iVar12 = (iVar8 + iVar5) * 0x2a87 + iVar5 * -0x7dc + iVar18;
    iVar11 = (iVar10 + iVar9) * 0x1d17;
    iVar17 = iVar8 * 0x22ab + (iVar8 + iVar5) * -0x2a87 + iVar18;
    iVar18 = iVar5 * 0x7dc + iVar8 * -0x22ab + iVar18;
    iVar14 = local_180[-1] * -0x2731;
    iVar15 = (iVar9 - iVar7) - iVar10;
    iVar13 = (iVar7 + iVar9) * 0xf7a;
    iVar9 = iVar13 + local_180[-1] * 0x2731 + iVar11;
    iVar11 = iVar11 + iVar14 + (iVar10 - iVar7) * -0x2c91;
    iVar13 = iVar14 + (iVar10 - iVar7) * 0x2c91 + iVar13;
    *puVar6 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 + iVar12) >> 0x12) & 0x3ff) -
                0x180) + lVar2);
    puVar6[8] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar12 - iVar9) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar6[1] = *(undefined1 *)
                 (((ulonglong)
                   ((uint)((longlong)(ulonglong)(uint)(iVar15 * 0x2731 + iVar4) >> 0x12) & 0x3ff) -
                  0x180) + lVar2);
    puVar6[7] = *(undefined1 *)
                 (((ulonglong)
                   ((uint)((longlong)(ulonglong)(uint)(iVar4 + iVar15 * -0x2731) >> 0x12) & 0x3ff) -
                  0x180) + lVar2);
    puVar6[2] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 + iVar17) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    iVar7 = local_180[6];
    iVar9 = local_180[5];
    iVar10 = local_180[9];
    puVar6[6] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar17 - iVar11) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    iVar17 = (local_180[4] + 0x4010) * 0x2000;
    puVar6[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar13 + iVar18) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar6[5] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 - iVar13) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    iVar11 = local_180[0xb];
    puVar6[4] = *(undefined1 *)
                 (((ulonglong)
                   ((uint)((longlong)(ulonglong)(uint)(iVar16 + (iVar8 - iVar5) * -0x2d42) >> 0x12)
                   & 0x3ff) - 0x180) + lVar2);
    iVar5 = local_180[8];
    puVar6 = (undefined1 *)((ulonglong)param_5 + local_188[-1]);
    iVar18 = local_180[10] * 0x16a1 + iVar17;
    iVar17 = iVar17 + local_180[10] * -0x2d42;
    iVar4 = (iVar7 - iVar5) * 0x16a1 + iVar17;
    iVar13 = (iVar5 + iVar7) * 0x2a87 + iVar5 * -0x7dc + iVar18;
    iVar12 = (iVar10 + iVar9) * 0x1d17;
    iVar20 = iVar7 * 0x22ab + (iVar5 + iVar7) * -0x2a87 + iVar18;
    iVar18 = iVar5 * 0x7dc + iVar7 * -0x22ab + iVar18;
    iVar8 = local_180[7] * -0x2731;
    iVar14 = (iVar9 - iVar11) - iVar10;
    iVar16 = (iVar11 + iVar9) * 0xf7a;
    iVar15 = iVar16 + local_180[7] * 0x2731 + iVar12;
    iVar12 = iVar12 + iVar8 + (iVar10 - iVar11) * -0x2c91;
    iVar16 = iVar8 + (iVar10 - iVar11) * 0x2c91 + iVar16;
    *puVar6 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar15 + iVar13) >> 0x12) & 0x3ff) -
                0x180) + lVar2);
    iVar8 = local_180[0xd];
    iVar9 = local_180[0x11];
    puVar6[8] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar13 - iVar15) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar6[1] = *(undefined1 *)
                 (((ulonglong)
                   ((uint)((longlong)(ulonglong)(uint)(iVar14 * 0x2731 + iVar4) >> 0x12) & 0x3ff) -
                  0x180) + lVar2);
    iVar19 = (local_180[0xc] + 0x4010) * 0x2000;
    puVar6[7] = *(undefined1 *)
                 (((ulonglong)
                   ((uint)((longlong)(ulonglong)(uint)(iVar4 + iVar14 * -0x2731) >> 0x12) & 0x3ff) -
                  0x180) + lVar2);
    puVar6[2] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar12 + iVar20) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    iVar10 = local_180[0xe];
    puVar6[6] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar20 - iVar12) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar6[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar16 + iVar18) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar6[5] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 - iVar16) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    iVar11 = local_180[0x13];
    puVar6[4] = *(undefined1 *)
                 (((ulonglong)
                   ((uint)((longlong)(ulonglong)(uint)(iVar17 + (iVar7 - iVar5) * -0x2d42) >> 0x12)
                   & 0x3ff) - 0x180) + lVar2);
    iVar5 = local_180[0x10];
    puVar6 = (undefined1 *)((ulonglong)param_5 + *local_188);
    iVar18 = local_180[0x12] * 0x16a1 + iVar19;
    iVar19 = iVar19 + local_180[0x12] * -0x2d42;
    iVar4 = (iVar10 - iVar5) * 0x16a1 + iVar19;
    iVar12 = (iVar5 + iVar10) * 0x2a87 + iVar5 * -0x7dc + iVar18;
    iVar16 = iVar10 * 0x22ab + (iVar5 + iVar10) * -0x2a87 + iVar18;
    iVar18 = iVar5 * 0x7dc + iVar10 * -0x22ab + iVar18;
    iVar14 = local_180[0xf] * -0x2731;
    iVar7 = (iVar9 + iVar8) * 0x1d17;
    iVar13 = (iVar11 + iVar8) * 0xf7a;
    iVar15 = (iVar8 - iVar11) - iVar9;
    iVar8 = iVar13 + local_180[0xf] * 0x2731 + iVar7;
    iVar7 = iVar7 + iVar14 + (iVar9 - iVar11) * -0x2c91;
    iVar13 = iVar14 + (iVar9 - iVar11) * 0x2c91 + iVar13;
    *puVar6 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 + iVar12) >> 0x12) & 0x3ff) -
                0x180) + lVar2);
    local_180 = local_180 + 0x18;
    puVar6[8] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar12 - iVar8) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar6[1] = *(undefined1 *)
                 (((ulonglong)
                   ((uint)((longlong)(ulonglong)(uint)(iVar15 * 0x2731 + iVar4) >> 0x12) & 0x3ff) -
                  0x180) + lVar2);
    puVar6[7] = *(undefined1 *)
                 (((ulonglong)
                   ((uint)((longlong)(ulonglong)(uint)(iVar4 + iVar15 * -0x2731) >> 0x12) & 0x3ff) -
                  0x180) + lVar2);
    puVar6[2] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar16) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar6[6] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar16 - iVar7) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar6[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar13 + iVar18) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar6[5] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 - iVar13) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar6[4] = *(undefined1 *)
                 (((ulonglong)
                   ((uint)((longlong)(ulonglong)(uint)(iVar19 + (iVar10 - iVar5) * -0x2d42) >> 0x12)
                   & 0x3ff) - 0x180) + lVar2);
    local_188 = local_188 + 3;
    local_168 = local_168 + -1;
  } while (local_168 != 0);
  return;
}



/* 14008b3b0  FUN_14008b3b0  size=2146 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2146 bytes, 497 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_14008b3b0(longlong param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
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
  undefined1 local_1b8 [16];
  short *local_1a8;
  int *local_1a0;
  longlong local_198;
  int local_178 [8];
  int local_158 [8];
  int local_138 [8];
  int local_118 [8];
  int local_f8 [8];
  int local_d8 [8];
  int local_b8 [8];
  int local_98 [8];
  int local_78 [8];
  int local_58 [8];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_1b8;
  local_1a8 = (short *)(param_3 + 0x20);
  local_1a0 = (int *)(*(longlong *)(param_2 + 0x58) + 0x40);
  lVar1 = *(longlong *)(param_1 + 0x198);
  local_198 = 4;
  piVar2 = local_158;
  do {
    iVar3 = (int)local_1a8[0x10] * local_1a0[0x10];
    iVar7 = (int)local_1a8[-8] * local_1a0[-8];
    iVar9 = (int)local_1a8[-0x10] * local_1a0[-0x10] * 0x2000 + 0x400;
    iVar10 = iVar9 + iVar3 * -0xdfc;
    iVar11 = iVar9 + iVar3 * 0x249d;
    iVar13 = iVar3 * -0x2d42 + iVar9 >> 0xb;
    iVar9 = ((int)*local_1a8 * *local_1a0 + (int)local_1a8[0x20] * local_1a0[0x20]) * 0x1a9a;
    iVar3 = (int)*local_1a8 * *local_1a0 * 0x1071 + iVar9;
    iVar9 = iVar9 + (int)local_1a8[0x20] * local_1a0[0x20] * -0x45a4;
    iVar6 = (int)local_1a8[0x18] * local_1a0[0x18] * 0x2000;
    iVar16 = iVar3 + iVar11;
    iVar11 = iVar11 - iVar3;
    iVar3 = iVar9 + iVar10;
    iVar10 = iVar10 - iVar9;
    iVar9 = (int)local_1a8[0x28] * local_1a0[0x28] + (int)local_1a8[8] * local_1a0[8];
    iVar8 = (int)local_1a8[8] * local_1a0[8] - (int)local_1a8[0x28] * local_1a0[0x28];
    iVar4 = iVar6 + iVar8 * 0x9e3;
    iVar6 = iVar6 + iVar8 * -0x19e3;
    iVar14 = iVar7 * 0x714 + iVar9 * -0x1e6f + iVar4;
    iVar12 = iVar7 * 0x2cb3 + iVar4 + iVar9 * 0x1e6f;
    iVar4 = (iVar7 - iVar8) - (int)local_1a8[0x18] * local_1a0[0x18];
    iVar8 = (iVar7 * 0x2853 - iVar6) + iVar9 * -0x12cf;
    iVar6 = iVar7 * 0x148c + iVar9 * -0x12cf + iVar6;
    piVar2[-8] = iVar12 + iVar16 >> 0xb;
    *piVar2 = iVar8 + iVar3 >> 0xb;
    piVar2[0x38] = iVar3 - iVar8 >> 0xb;
    piVar2[0x40] = iVar16 - iVar12 >> 0xb;
    piVar2[8] = iVar4 * 4 + iVar13;
    piVar2[0x30] = iVar13 + iVar4 * -4;
    piVar2[0x10] = iVar6 + iVar10 >> 0xb;
    piVar2[0x28] = iVar10 - iVar6 >> 0xb;
    piVar2[0x18] = iVar14 + iVar11 >> 0xb;
    piVar2[0x20] = iVar11 - iVar14 >> 0xb;
    iVar3 = (int)local_1a8[0x11] * local_1a0[0x11];
    iVar8 = (int)local_1a8[-7] * local_1a0[-7];
    iVar9 = (int)local_1a8[-0xf] * local_1a0[-0xf] * 0x2000 + 0x400;
    iVar12 = iVar9 + iVar3 * -0xdfc;
    iVar11 = iVar9 + iVar3 * 0x249d;
    iVar14 = iVar3 * -0x2d42 + iVar9 >> 0xb;
    iVar9 = ((int)local_1a8[0x21] * local_1a0[0x21] + (int)local_1a8[1] * local_1a0[1]) * 0x1a9a;
    iVar3 = (int)local_1a8[1] * local_1a0[1] * 0x1071 + iVar9;
    iVar9 = iVar9 + (int)local_1a8[0x21] * local_1a0[0x21] * -0x45a4;
    iVar6 = (int)local_1a8[0x19] * local_1a0[0x19] * 0x2000;
    iVar16 = iVar3 + iVar11;
    iVar11 = iVar11 - iVar3;
    iVar3 = iVar9 + iVar12;
    iVar12 = iVar12 - iVar9;
    iVar9 = (int)local_1a8[0x29] * local_1a0[0x29] + (int)local_1a8[9] * local_1a0[9];
    iVar7 = (int)local_1a8[9] * local_1a0[9] - (int)local_1a8[0x29] * local_1a0[0x29];
    iVar4 = iVar6 + iVar7 * 0x9e3;
    iVar6 = iVar6 + iVar7 * -0x19e3;
    iVar13 = iVar8 * 0x2cb3 + iVar4 + iVar9 * 0x1e6f;
    iVar4 = iVar8 * 0x714 + iVar9 * -0x1e6f + iVar4;
    iVar7 = (iVar8 - iVar7) - (int)local_1a8[0x19] * local_1a0[0x19];
    iVar10 = (iVar8 * 0x2853 - iVar6) + iVar9 * -0x12cf;
    iVar6 = iVar8 * 0x148c + iVar9 * -0x12cf + iVar6;
    local_1a0 = local_1a0 + 2;
    piVar2[-7] = iVar13 + iVar16 >> 0xb;
    piVar2[1] = iVar10 + iVar3 >> 0xb;
    piVar2[9] = iVar7 * 4 + iVar14;
    piVar2[0x11] = iVar6 + iVar12 >> 0xb;
    piVar2[0x41] = iVar16 - iVar13 >> 0xb;
    piVar2[0x39] = iVar3 - iVar10 >> 0xb;
    local_1a8 = local_1a8 + 2;
    local_198 = local_198 + -1;
    piVar2[0x31] = iVar14 + iVar7 * -4;
    piVar2[0x29] = iVar12 - iVar6 >> 0xb;
    piVar2[0x19] = iVar4 + iVar11 >> 0xb;
    piVar2[0x21] = iVar11 - iVar4 >> 0xb;
    piVar2 = piVar2 + 2;
  } while (local_198 != 0);
  local_1a0 = local_178 + 2;
  local_1a8 = (short *)0x0;
  do {
    iVar7 = local_1a0[-1];
    iVar10 = (local_1a0[-2] + 0x4010) * 0x2000;
    iVar6 = local_1a0[3] * 0x2000;
    puVar5 = (undefined1 *)((ulonglong)param_5 + *(longlong *)(param_4 + (longlong)local_1a8 * 8));
    iVar16 = iVar10 + local_1a0[2] * -0xdfc;
    iVar11 = iVar10 + local_1a0[2] * 0x249d;
    iVar10 = local_1a0[2] * 0x1bf8 + local_1a0[2] * -0x493a + iVar10;
    iVar9 = (local_1a0[4] + *local_1a0) * 0x1a9a;
    iVar3 = *local_1a0 * 0x1071 + iVar9;
    iVar9 = iVar9 + local_1a0[4] * -0x45a4;
    iVar8 = iVar3 + iVar11;
    iVar11 = iVar11 - iVar3;
    iVar3 = iVar9 + iVar16;
    iVar16 = iVar16 - iVar9;
    iVar9 = local_1a0[5] + local_1a0[1];
    iVar12 = local_1a0[1] - local_1a0[5];
    iVar4 = iVar6 + iVar12 * 0x9e3;
    iVar15 = iVar7 * 0x714 + iVar9 * -0x1e6f + iVar4;
    iVar4 = iVar7 * 0x2cb3 + iVar4 + iVar9 * 0x1e6f;
    iVar6 = iVar6 + iVar12 * -0x19e3;
    iVar13 = (iVar7 - iVar12) * 0x2000 + local_1a0[3] * -0x2000;
    iVar12 = (iVar7 * 0x2853 - iVar6) + iVar9 * -0x12cf;
    iVar6 = iVar7 * 0x148c + iVar9 * -0x12cf + iVar6;
    *puVar5 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar4 + iVar8) >> 0x12) & 0x3ff) -
                0x180) + lVar1);
    puVar5[9] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 - iVar4) >> 0x12) & 0x3ff) -
                  0x180) + lVar1);
    puVar5[1] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar12 + iVar3) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[8] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar3 - iVar12) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[2] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar13 + iVar10) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    iVar3 = local_1a0[6];
    iVar8 = local_1a0[7];
    puVar5[7] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar10 - iVar13) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    iVar10 = local_1a0[0xb];
    iVar14 = (iVar3 + 0x4010) * 0x2000;
    iVar7 = iVar10 * 0x2000;
    puVar5[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar6 + iVar16) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    iVar9 = local_1a0[10];
    puVar5[6] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar16 - iVar6) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[4] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar15 + iVar11) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    iVar3 = iVar14 + iVar9 * 0x249d;
    iVar6 = local_1a0[9];
    puVar5[5] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar15) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5 = (undefined1 *)
             ((ulonglong)param_5 + *(longlong *)(param_4 + 8 + (longlong)local_1a8 * 8));
    iVar16 = iVar14 + local_1a0[10] * -0xdfc;
    iVar14 = local_1a0[10] * 0x1bf8 + iVar9 * -0x493a + iVar14;
    iVar9 = (local_1a0[0xc] + local_1a0[8]) * 0x1a9a;
    iVar11 = local_1a0[8] * 0x1071 + iVar9;
    iVar9 = iVar9 + local_1a0[0xc] * -0x45a4;
    iVar13 = iVar11 + iVar3;
    iVar3 = iVar3 - iVar11;
    iVar11 = iVar9 + iVar16;
    iVar16 = iVar16 - iVar9;
    iVar9 = local_1a0[0xd] + iVar6;
    iVar6 = iVar6 - local_1a0[0xd];
    iVar4 = iVar7 + iVar6 * 0x9e3;
    iVar12 = iVar8 * 0x2cb3 + iVar4 + iVar9 * 0x1e6f;
    iVar4 = iVar8 * 0x714 + iVar9 * -0x1e6f + iVar4;
    iVar7 = iVar7 + iVar6 * -0x19e3;
    iVar10 = (iVar8 - iVar6) * 0x2000 + iVar10 * -0x2000;
    iVar6 = (iVar8 * 0x2853 - iVar7) + iVar9 * -0x12cf;
    iVar7 = iVar8 * 0x148c + iVar9 * -0x12cf + iVar7;
    *puVar5 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar12 + iVar13) >> 0x12) & 0x3ff) -
                0x180) + lVar1);
    puVar5[9] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar13 - iVar12) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[1] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar6 + iVar11) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[8] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar6) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[2] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar10 + iVar14) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    local_1a0 = local_1a0 + 0x10;
    puVar5[7] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar14 - iVar10) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar16) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[6] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar16 - iVar7) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[4] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar4 + iVar3) >> 0x12) & 0x3ff) -
                  0x180) + lVar1);
    puVar5[5] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar3 - iVar4) >> 0x12) & 0x3ff) -
                  0x180) + lVar1);
    local_1a8 = (short *)((longlong)local_1a8 + 2);
  } while ((longlong)local_1a8 < 10);
  return;
}



/* 14008bc20  FUN_14008bc20  size=2078 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2078 bytes, 484 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_14008bc20(longlong param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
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
  int iVar19;
  int iVar20;
  int iVar21;
  undefined1 local_1d8 [24];
  int *local_1c0;
  short *local_1b8;
  int *local_1b0;
  int local_198 [8];
  int local_178 [8];
  int local_158 [8];
  int local_138 [8];
  int local_118 [8];
  int local_f8 [8];
  int local_d8 [8];
  int local_b8 [8];
  int local_98 [8];
  int local_78 [8];
  int local_58 [8];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_1d8;
  local_1b8 = (short *)(param_3 + 0x40);
  lVar1 = *(longlong *)(param_1 + 0x198);
  local_1c0 = local_178;
  piVar2 = (int *)(*(longlong *)(param_2 + 0x58) + 0x80);
  local_1b0 = (int *)0x4;
  do {
    iVar9 = (int)*local_1b8 * *piVar2;
    iVar6 = (int)local_1b8[0x10] * piVar2[0x10];
    iVar8 = (int)local_1b8[-0x10] * piVar2[-0x10];
    iVar17 = (int)local_1b8[-8] * piVar2[-8];
    iVar20 = (int)local_1b8[8] * piVar2[8];
    iVar11 = (iVar9 - iVar6) * 0x517e;
    iVar13 = (iVar9 - iVar8) * 0xdc9;
    iVar4 = (int)local_1b8[-0x20] * piVar2[-0x20] * 0x2000 + 0x400;
    iVar3 = (iVar6 + iVar8) - iVar9;
    iVar15 = iVar3 * 0x2b6c + iVar4;
    iVar7 = iVar6 * 0x43b5 + iVar15 + iVar11;
    iVar11 = iVar13 + iVar15 + iVar9 * -0x3a4c + iVar11;
    iVar12 = (int)local_1b8[-0x18] * piVar2[-0x18];
    iVar19 = (int)local_1b8[0x18] * piVar2[0x18];
    iVar13 = iVar15 + iVar8 * -0x306f + iVar13;
    iVar15 = iVar15 + (iVar6 + iVar8) * -0x24fb;
    iVar18 = iVar15 + iVar6 * -0x193d;
    iVar15 = iVar9 * 0x3e39 + iVar8 * -0x2c83 + iVar15;
    iVar16 = (iVar17 + iVar12) * 0x1c6a;
    iVar10 = (iVar19 + iVar20 + iVar17 + iVar12) * 0xcc0;
    iVar9 = (iVar20 + iVar12) * 0x1574;
    iVar14 = (iVar19 + iVar12) * 3000 + iVar10;
    iVar8 = iVar14 + iVar12 * -0x1d8a + iVar9 + iVar16;
    iVar12 = iVar10 + (iVar20 + iVar17) * -0x2537;
    iVar6 = (iVar19 + iVar17) * -0x398b;
    iVar9 = iVar12 + iVar20 * -0x2626 + iVar9;
    iVar16 = iVar17 * 0x4258 + iVar6 + iVar12 + iVar16;
    iVar14 = iVar19 * 0x4347 + iVar6 + iVar14;
    iVar12 = (int)local_1b8[1] * piVar2[1];
    iVar6 = (int)local_1b8[0x11] * piVar2[0x11];
    iVar10 = iVar17 * -0x2ef3 + iVar19 * -0x35ea + iVar10 + iVar20 * 0x200b;
    local_1c0[-8] = iVar8 + iVar7 >> 0xb;
    local_1c0[0x48] = iVar7 - iVar8 >> 0xb;
    *local_1c0 = iVar11 + iVar16 >> 0xb;
    local_1c0[0x40] = iVar11 - iVar16 >> 0xb;
    iVar8 = (int)local_1b8[-0xf] * piVar2[-0xf];
    local_1c0[8] = iVar9 + iVar18 >> 0xb;
    local_1c0[0x30] = iVar13 - iVar14 >> 0xb;
    local_1c0[0x10] = iVar13 + iVar14 >> 0xb;
    local_1c0[0x38] = iVar18 - iVar9 >> 0xb;
    local_1c0[0x18] = iVar15 + iVar10 >> 0xb;
    local_1c0[0x28] = iVar15 - iVar10 >> 0xb;
    iVar7 = (iVar12 - iVar6) * 0x517e;
    local_1c0[0x20] = iVar4 + iVar3 * -0x2d41 >> 0xb;
    iVar13 = (iVar12 - iVar8) * 0xdc9;
    iVar3 = (iVar6 + iVar8) - iVar12;
    iVar4 = (int)local_1b8[-0x1f] * piVar2[-0x1f] * 0x2000 + 0x400;
    iVar15 = iVar3 * 0x2b6c + iVar4;
    iVar11 = iVar13 + iVar15 + iVar12 * -0x3a4c + iVar7;
    iVar18 = (int)local_1b8[-7] * piVar2[-7];
    iVar21 = (int)local_1b8[9] * piVar2[9];
    iVar7 = iVar6 * 0x43b5 + iVar15 + iVar7;
    iVar16 = (int)local_1b8[-0x17] * piVar2[-0x17];
    iVar13 = iVar15 + iVar8 * -0x306f + iVar13;
    iVar20 = (int)local_1b8[0x19] * piVar2[0x19];
    iVar15 = iVar15 + (iVar6 + iVar8) * -0x24fb;
    iVar19 = iVar15 + iVar6 * -0x193d;
    iVar15 = iVar12 * 0x3e39 + iVar8 * -0x2c83 + iVar15;
    iVar14 = (iVar18 + iVar16) * 0x1c6a;
    iVar10 = (iVar20 + iVar21 + iVar18 + iVar16) * 0xcc0;
    iVar9 = (iVar21 + iVar16) * 0x1574;
    iVar17 = (iVar20 + iVar16) * 3000 + iVar10;
    iVar8 = iVar17 + iVar16 * -0x1d8a + iVar9 + iVar14;
    iVar12 = iVar10 + (iVar21 + iVar18) * -0x2537;
    iVar6 = (iVar20 + iVar18) * -0x398b;
    iVar9 = iVar12 + iVar21 * -0x2626 + iVar9;
    iVar14 = iVar18 * 0x4258 + iVar6 + iVar12 + iVar14;
    iVar17 = iVar20 * 0x4347 + iVar6 + iVar17;
    iVar6 = iVar18 * -0x2ef3 + iVar20 * -0x35ea + iVar10 + iVar21 * 0x200b;
    local_1c0[-7] = iVar8 + iVar7 >> 0xb;
    local_1c0[0x49] = iVar7 - iVar8 >> 0xb;
    local_1c0[1] = iVar11 + iVar14 >> 0xb;
    local_1c0[9] = iVar9 + iVar19 >> 0xb;
    local_1c0[0x41] = iVar11 - iVar14 >> 0xb;
    piVar2 = piVar2 + 2;
    local_1b8 = local_1b8 + 2;
    local_1c0[0x39] = iVar19 - iVar9 >> 0xb;
    local_1c0[0x31] = iVar13 - iVar17 >> 0xb;
    local_1c0[0x11] = iVar13 + iVar17 >> 0xb;
    local_1c0[0x29] = iVar15 - iVar6 >> 0xb;
    local_1c0[0x19] = iVar15 + iVar6 >> 0xb;
    local_1c0[0x21] = iVar4 + iVar3 * -0x2d41 >> 0xb;
    local_1c0 = local_1c0 + 2;
    local_1b0 = (int *)((longlong)local_1b0 + -1);
  } while (local_1b0 != (int *)0x0);
  local_1b0 = local_198 + 4;
  local_1c0 = (int *)0x0;
  do {
    iVar3 = *local_1b0;
    iVar11 = local_1b0[2];
    iVar4 = local_1b0[-2];
    iVar6 = local_1b0[-1];
    iVar8 = local_1b0[1];
    puVar5 = (undefined1 *)((ulonglong)param_5 + *(longlong *)(param_4 + (longlong)local_1c0 * 8));
    iVar17 = (iVar3 - iVar11) * 0x517e;
    iVar10 = (local_1b0[-4] + 0x4010) * 0x2000;
    iVar13 = (iVar3 - iVar4) * 0xdc9;
    iVar9 = (iVar11 + iVar4) - iVar3;
    iVar15 = iVar9 * 0x2b6c + iVar10;
    iVar20 = iVar15 + iVar3 * -0x3a4c + iVar13 + iVar17;
    iVar17 = iVar11 * 0x43b5 + iVar15 + iVar17;
    iVar7 = local_1b0[-3];
    iVar13 = iVar15 + iVar4 * -0x306f + iVar13;
    iVar15 = iVar15 + (iVar11 + iVar4) * -0x24fb;
    iVar12 = iVar15 + iVar11 * -0x193d;
    iVar11 = local_1b0[3];
    iVar15 = iVar3 * 0x3e39 + iVar4 * -0x2c83 + iVar15;
    iVar18 = (iVar6 + iVar7) * 0x1c6a;
    iVar14 = (iVar11 + iVar8 + iVar6 + iVar7) * 0xcc0;
    iVar16 = (iVar8 + iVar7) * 0x1574;
    iVar19 = (iVar11 + iVar7) * 3000 + iVar14;
    iVar4 = iVar19 + iVar7 * -0x1d8a + iVar16 + iVar18;
    iVar7 = iVar14 + (iVar8 + iVar6) * -0x2537;
    iVar16 = iVar7 + iVar8 * -0x2626 + iVar16;
    iVar3 = (iVar11 + iVar6) * -0x398b;
    iVar18 = iVar6 * 0x4258 + iVar3 + iVar7 + iVar18;
    iVar19 = iVar11 * 0x4347 + iVar3 + iVar19;
    iVar3 = iVar6 * -0x2ef3 + iVar11 * -0x35ea + iVar14 + iVar8 * 0x200b;
    *puVar5 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar17 + iVar4) >> 0x12) & 0x3ff) -
                0x180) + lVar1);
    puVar5[10] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar17 - iVar4) >> 0x12) & 0x3ff)
                   - 0x180) + lVar1);
    puVar5[1] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 + iVar20) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[9] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar20 - iVar18) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[2] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar12 + iVar16) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    local_1b0 = local_1b0 + 8;
    puVar5[8] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar12 - iVar16) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar13 + iVar19) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[7] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar13 - iVar19) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[4] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar15 + iVar3) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[6] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar15 - iVar3) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[5] = *(undefined1 *)
                 (((ulonglong)
                   ((uint)((longlong)(ulonglong)(uint)(iVar10 + iVar9 * -0x2d41) >> 0x12) & 0x3ff) -
                  0x180) + lVar1);
    local_1c0 = (int *)((longlong)local_1c0 + 1);
  } while ((longlong)local_1c0 < 0xb);
  return;
}



/* 14008c440  FUN_14008c440  size=2452 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2452 bytes, 575 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_14008c440(longlong param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5)

{
  short sVar1;
  int iVar2;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  undefined1 *puVar6;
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
  int iVar19;
  int iVar20;
  undefined1 local_1f8 [24];
  short *local_1e0;
  int *local_1d8;
  longlong local_1d0;
  int local_1b8 [8];
  int local_198 [8];
  int local_178 [8];
  int local_158 [8];
  int local_138 [8];
  int local_118 [8];
  int local_f8 [8];
  int local_d8 [8];
  int local_b8 [8];
  int local_98 [8];
  int local_78 [8];
  int local_58 [8];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_1f8;
  local_1e0 = (short *)(param_3 + 0x20);
  local_1d8 = (int *)(*(longlong *)(param_2 + 0x58) + 0x40);
  lVar3 = *(longlong *)(param_1 + 0x198);
  local_1d0 = 4;
  piVar4 = local_198;
  do {
    iVar11 = (int)*local_1e0 * *local_1d8;
    iVar9 = (int)local_1e0[-8] * local_1d8[-8];
    iVar18 = (int)local_1e0[0x18] * local_1d8[0x18];
    iVar16 = (int)local_1e0[8] * local_1d8[8];
    iVar8 = (int)local_1e0[-0x10] * local_1d8[-0x10] * 0x2000 + 0x400;
    iVar14 = iVar8 + (int)local_1e0[0x10] * local_1d8[0x10] * -0x2731;
    iVar10 = (int)local_1e0[0x10] * local_1d8[0x10] * 0x2731 + iVar8;
    iVar7 = (int)local_1e0[0x20] * local_1d8[0x20];
    iVar5 = iVar11 * 0x2000 + iVar7 * -0x2000;
    iVar2 = iVar5 + iVar8;
    iVar8 = iVar8 - iVar5;
    iVar5 = iVar7 * 0x2000 + iVar11 * 0x2bb6;
    iVar17 = iVar5 + iVar10;
    iVar10 = iVar10 - iVar5;
    iVar11 = iVar11 * 0xbb6 + iVar7 * -0x2000;
    iVar7 = (int)local_1e0[0x28] * local_1d8[0x28];
    iVar5 = iVar11 + iVar14;
    iVar14 = iVar14 - iVar11;
    iVar15 = (iVar7 + iVar18 + iVar9) * 0x1b8d;
    iVar13 = (iVar7 + iVar18) * -0x2175;
    iVar12 = (iVar18 + iVar9) * 0x85b + iVar15;
    iVar11 = iVar9 * 0x8f7 + iVar12 + iVar16 * 0x29cf;
    iVar19 = iVar13 + iVar18 * -0x2f50 + iVar12 + iVar16 * -0x1151;
    iVar13 = iVar13 + iVar7 * 0x32c6 + iVar16 * -0x29cf + iVar15;
    iVar12 = ((iVar16 - iVar18) + (iVar9 - iVar7)) * 0x1151;
    iVar15 = iVar9 * -0x15a4 + iVar7 * -0x3f74 + iVar15 + iVar16 * -0x1151;
    iVar7 = (iVar9 - iVar7) * 0x187e + iVar12;
    iVar12 = iVar12 + (iVar16 - iVar18) * -0x3b21;
    piVar4[0x50] = iVar17 - iVar11 >> 0xb;
    piVar4[-8] = iVar11 + iVar17 >> 0xb;
    *piVar4 = iVar7 + iVar2 >> 0xb;
    piVar4[0x48] = iVar2 - iVar7 >> 0xb;
    piVar4[0x40] = iVar5 - iVar19 >> 0xb;
    sVar1 = local_1e0[-0xf];
    iVar2 = local_1d8[-0xf];
    iVar11 = (int)local_1e0[-7] * local_1d8[-7];
    iVar18 = (int)local_1e0[0x19] * local_1d8[0x19];
    iVar16 = (int)local_1e0[9] * local_1d8[9];
    piVar4[8] = iVar19 + iVar5 >> 0xb;
    piVar4[0x38] = iVar14 - iVar13 >> 0xb;
    piVar4[0x10] = iVar13 + iVar14 >> 0xb;
    iVar9 = sVar1 * iVar2 * 0x2000 + 0x400;
    iVar13 = (int)local_1e0[1] * local_1d8[1];
    piVar4[0x30] = iVar8 - iVar12 >> 0xb;
    piVar4[0x18] = iVar12 + iVar8 >> 0xb;
    piVar4[0x20] = iVar15 + iVar10 >> 0xb;
    sVar1 = local_1e0[0x11];
    iVar2 = local_1d8[0x11];
    piVar4[0x28] = iVar10 - iVar15 >> 0xb;
    iVar14 = iVar9 + sVar1 * iVar2 * -0x2731;
    iVar10 = sVar1 * iVar2 * 0x2731 + iVar9;
    iVar7 = (int)local_1e0[0x21] * local_1d8[0x21];
    iVar5 = iVar13 * 0x2000 + iVar7 * -0x2000;
    iVar2 = iVar9 + iVar5;
    iVar9 = iVar9 - iVar5;
    iVar5 = iVar7 * 0x2000 + iVar13 * 0x2bb6;
    iVar17 = iVar5 + iVar10;
    iVar10 = iVar10 - iVar5;
    iVar8 = iVar13 * 0xbb6 + iVar7 * -0x2000;
    iVar7 = (int)local_1e0[0x29] * local_1d8[0x29];
    iVar5 = iVar8 + iVar14;
    iVar14 = iVar14 - iVar8;
    iVar15 = (iVar7 + iVar18 + iVar11) * 0x1b8d;
    iVar13 = (iVar7 + iVar18) * -0x2175;
    iVar12 = (iVar18 + iVar11) * 0x85b + iVar15;
    iVar8 = iVar11 * 0x8f7 + iVar12 + iVar16 * 0x29cf;
    iVar19 = iVar13 + iVar18 * -0x2f50 + iVar12 + iVar16 * -0x1151;
    iVar13 = iVar13 + iVar7 * 0x32c6 + iVar16 * -0x29cf + iVar15;
    iVar12 = ((iVar16 - iVar18) + (iVar11 - iVar7)) * 0x1151;
    iVar15 = iVar11 * -0x15a4 + iVar7 * -0x3f74 + iVar15 + iVar16 * -0x1151;
    iVar7 = (iVar11 - iVar7) * 0x187e + iVar12;
    iVar12 = iVar12 + (iVar16 - iVar18) * -0x3b21;
    piVar4[-7] = iVar8 + iVar17 >> 0xb;
    local_1d8 = local_1d8 + 2;
    piVar4[1] = iVar7 + iVar2 >> 0xb;
    piVar4[0x51] = iVar17 - iVar8 >> 0xb;
    piVar4[0x49] = iVar2 - iVar7 >> 0xb;
    local_1e0 = local_1e0 + 2;
    piVar4[0x41] = iVar5 - iVar19 >> 0xb;
    piVar4[9] = iVar19 + iVar5 >> 0xb;
    piVar4[0x39] = iVar14 - iVar13 >> 0xb;
    piVar4[0x11] = iVar13 + iVar14 >> 0xb;
    piVar4[0x31] = iVar9 - iVar12 >> 0xb;
    piVar4[0x19] = iVar12 + iVar9 >> 0xb;
    local_1d0 = local_1d0 + -1;
    piVar4[0x29] = iVar10 - iVar15 >> 0xb;
    piVar4[0x21] = iVar15 + iVar10 >> 0xb;
    piVar4 = piVar4 + 2;
  } while (local_1d0 != 0);
  local_1d8 = local_1b8 + 2;
  local_1e0 = (short *)0x0;
  do {
    iVar7 = local_1d8[-1];
    iVar8 = local_1d8[3];
    iVar9 = local_1d8[1];
    iVar17 = (local_1d8[-2] + 0x4010) * 0x2000;
    puVar6 = (undefined1 *)((ulonglong)param_5 + *(longlong *)(param_4 + (longlong)local_1e0 * 8));
    iVar11 = *local_1d8;
    iVar12 = local_1d8[4];
    iVar13 = local_1d8[5];
    iVar14 = iVar17 + local_1d8[2] * -0x2731;
    iVar10 = local_1d8[2] * 0x2731 + iVar17;
    iVar5 = iVar11 * 0x2000 + iVar12 * -0x2000;
    iVar2 = iVar17 + iVar5;
    iVar17 = iVar17 - iVar5;
    iVar5 = iVar12 * 0x2000 + iVar11 * 0x2bb6;
    iVar19 = iVar5 + iVar10;
    iVar11 = iVar11 * 0xbb6 + iVar12 * -0x2000;
    iVar10 = iVar10 - iVar5;
    iVar18 = (iVar13 + iVar8 + iVar7) * 0x1b8d;
    iVar5 = iVar11 + iVar14;
    iVar14 = iVar14 - iVar11;
    iVar15 = (iVar13 + iVar8) * -0x2175;
    iVar11 = (iVar8 + iVar7) * 0x85b + iVar18;
    iVar12 = iVar7 * 0x8f7 + iVar11 + iVar9 * 0x29cf;
    iVar11 = iVar11 + iVar15 + iVar8 * -0x2f50 + iVar9 * -0x1151;
    iVar15 = iVar15 + iVar13 * 0x32c6 + iVar9 * -0x29cf + iVar18;
    iVar16 = ((iVar9 - iVar8) + (iVar7 - iVar13)) * 0x1151;
    iVar18 = iVar18 + iVar13 * -0x3f74 + iVar7 * -0x15a4 + iVar9 * -0x1151;
    iVar7 = (iVar7 - iVar13) * 0x187e + iVar16;
    iVar16 = iVar16 + (iVar9 - iVar8) * -0x3b21;
    *puVar6 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar12 + iVar19) >> 0x12) & 0x3ff) -
                0x180) + lVar3);
    puVar6[0xb] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar19 - iVar12) >> 0x12) & 0x3ff) - 0x180)
                   + lVar3);
    puVar6[1] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar2) >> 0x12) & 0x3ff) -
                  0x180) + lVar3);
    puVar6[10] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar2 - iVar7) >> 0x12) & 0x3ff)
                   - 0x180) + lVar3);
    puVar6[2] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 + iVar5) >> 0x12) & 0x3ff)
                  - 0x180) + lVar3);
    puVar6[9] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar5 - iVar11) >> 0x12) & 0x3ff)
                  - 0x180) + lVar3);
    puVar6[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar15 + iVar14) >> 0x12) & 0x3ff)
                  - 0x180) + lVar3);
    puVar6[8] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar14 - iVar15) >> 0x12) & 0x3ff)
                  - 0x180) + lVar3);
    puVar6[4] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar16 + iVar17) >> 0x12) & 0x3ff)
                  - 0x180) + lVar3);
    puVar6[7] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar17 - iVar16) >> 0x12) & 0x3ff)
                  - 0x180) + lVar3);
    puVar6[5] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 + iVar10) >> 0x12) & 0x3ff)
                  - 0x180) + lVar3);
    puVar6[6] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar10 - iVar18) >> 0x12) & 0x3ff)
                  - 0x180) + lVar3);
    iVar7 = local_1d8[8];
    puVar6 = (undefined1 *)
             ((ulonglong)param_5 + *(longlong *)(param_4 + 8 + (longlong)local_1e0 * 8));
    iVar18 = (local_1d8[6] + 0x4010) * 0x2000;
    iVar8 = local_1d8[0xc];
    iVar16 = iVar18 + local_1d8[10] * -0x2731;
    iVar10 = local_1d8[10] * 0x2731 + iVar18;
    iVar5 = iVar7 * 0x2000 + iVar8 * -0x2000;
    iVar2 = iVar18 + iVar5;
    iVar18 = iVar18 - iVar5;
    iVar9 = local_1d8[7];
    iVar5 = iVar8 * 0x2000 + iVar7 * 0x2bb6;
    iVar11 = local_1d8[0xb];
    iVar20 = iVar5 + iVar10;
    iVar10 = iVar10 - iVar5;
    iVar12 = local_1d8[9];
    iVar13 = local_1d8[0xd];
    iVar7 = iVar7 * 0xbb6 + iVar8 * -0x2000;
    iVar19 = (iVar13 + iVar11 + iVar9) * 0x1b8d;
    iVar5 = iVar7 + iVar16;
    iVar16 = iVar16 - iVar7;
    iVar14 = (iVar13 + iVar11) * -0x2175;
    iVar7 = (iVar11 + iVar9) * 0x85b + iVar19;
    iVar15 = iVar9 * 0x8f7 + iVar7 + iVar12 * 0x29cf;
    iVar8 = iVar7 + iVar14 + iVar11 * -0x2f50 + iVar12 * -0x1151;
    iVar14 = iVar14 + iVar13 * 0x32c6 + iVar12 * -0x29cf + iVar19;
    iVar17 = ((iVar12 - iVar11) + (iVar9 - iVar13)) * 0x1151;
    iVar19 = iVar19 + iVar13 * -0x3f74 + iVar9 * -0x15a4 + iVar12 * -0x1151;
    iVar7 = (iVar9 - iVar13) * 0x187e + iVar17;
    iVar17 = iVar17 + (iVar12 - iVar11) * -0x3b21;
    *puVar6 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar15 + iVar20) >> 0x12) & 0x3ff) -
                0x180) + lVar3);
    puVar6[0xb] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar20 - iVar15) >> 0x12) & 0x3ff) - 0x180)
                   + lVar3);
    puVar6[1] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar2) >> 0x12) & 0x3ff) -
                  0x180) + lVar3);
    puVar6[10] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar2 - iVar7) >> 0x12) & 0x3ff)
                   - 0x180) + lVar3);
    puVar6[2] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 + iVar5) >> 0x12) & 0x3ff) -
                  0x180) + lVar3);
    puVar6[9] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar5 - iVar8) >> 0x12) & 0x3ff) -
                  0x180) + lVar3);
    puVar6[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar14 + iVar16) >> 0x12) & 0x3ff)
                  - 0x180) + lVar3);
    puVar6[8] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar16 - iVar14) >> 0x12) & 0x3ff)
                  - 0x180) + lVar3);
    puVar6[4] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar17 + iVar18) >> 0x12) & 0x3ff)
                  - 0x180) + lVar3);
    puVar6[7] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 - iVar17) >> 0x12) & 0x3ff)
                  - 0x180) + lVar3);
    puVar6[5] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar19 + iVar10) >> 0x12) & 0x3ff)
                  - 0x180) + lVar3);
    puVar6[6] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar10 - iVar19) >> 0x12) & 0x3ff)
                  - 0x180) + lVar3);
    local_1d8 = local_1d8 + 0x10;
    local_1e0 = (short *)((longlong)local_1e0 + 2);
  } while ((longlong)local_1e0 < 0xc);
  return;
}



/* 14008cde0  FUN_14008cde0  size=2438 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2438 bytes, 555 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_14008cde0(longlong param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined1 *puVar8;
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
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  undefined1 local_228 [40];
  int *local_200;
  short *local_1f8;
  int *local_1f0;
  int local_1d8 [8];
  int local_1b8 [8];
  int local_198 [8];
  int local_178 [8];
  int local_158 [8];
  int local_138 [8];
  int local_118 [8];
  int local_f8 [8];
  int local_d8 [8];
  int local_b8 [8];
  int local_98 [8];
  int local_78 [8];
  int local_58 [8];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_228;
  local_1f8 = (short *)(param_3 + 0x40);
  lVar3 = *(longlong *)(param_1 + 0x198);
  local_200 = local_1b8;
  piVar4 = (int *)(*(longlong *)(param_2 + 0x58) + 0x80);
  local_1f0 = (int *)0x4;
  do {
    iVar9 = (int)local_1f8[-0x10] * piVar4[-0x10];
    iVar11 = (int)local_1f8[-0x18] * piVar4[-0x18];
    iVar26 = (int)local_1f8[-8] * piVar4[-8];
    iVar23 = (int)local_1f8[0x18] * piVar4[0x18];
    iVar15 = (int)local_1f8[0x10] * piVar4[0x10] + (int)*local_1f8 * *piVar4;
    iVar24 = (int)local_1f8[8] * piVar4[8];
    iVar21 = (int)*local_1f8 * *piVar4 - (int)local_1f8[0x10] * piVar4[0x10];
    iVar12 = (int)local_1f8[-0x20] * piVar4[-0x20] * 0x2000;
    iVar5 = iVar21 * 0x319 + 0x400 + iVar12;
    iVar18 = iVar9 * 0x2bf1 + iVar5 + iVar15 * 0x24f9;
    iVar5 = iVar9 * 0x100c + iVar15 * -0x24f9 + iVar5;
    iVar6 = iVar21 * 0xf95 + 0x400 + iVar12;
    iVar19 = iVar9 * 0x21e0 + iVar15 * -0xa20 + iVar6;
    iVar6 = iVar6 + iVar9 * -0x2812 + iVar15 * 0xa20;
    iVar7 = iVar21 * 0x1dfe + (int)local_1f8[-0x20] * piVar4[-0x20] * -0x2000 + -0x400;
    iVar13 = (iVar9 * -0x574 - iVar7) + iVar15 * -0xdf2;
    iVar10 = (iVar23 + iVar11) * 0x1e02;
    iVar14 = (iVar26 + iVar11) * 0x2a50;
    iVar7 = (iVar15 * 0xdf2 + iVar9 * -0x19b5) - iVar7;
    iVar22 = (iVar24 + iVar11) * 0x253e;
    iVar16 = (iVar26 + iVar24) * -0xad5;
    iVar25 = iVar10 + iVar11 * -0x40a5 + iVar22 + iVar14;
    iVar20 = (iVar23 + iVar26) * -0x253e;
    iVar14 = iVar26 * 0x1acb + iVar20 + iVar16 + iVar14;
    iVar15 = (iVar23 + iVar24) * -0x1508;
    iVar17 = (iVar23 + iVar11) * 0xad5;
    iVar22 = iVar22 + iVar15 + iVar24 * -0x324f + iVar16;
    iVar10 = iVar10 + iVar23 * 0x4694 + iVar15 + iVar20;
    iVar15 = (iVar24 - iVar26) * 0x1e02;
    iVar16 = iVar11 * 0xa33 + iVar26 * -0xeea + iVar15 + iVar17;
    iVar17 = iVar15 + iVar24 * 0xc4e + iVar23 * -0x37c1 + iVar17;
    local_200[0x58] = iVar18 - iVar25 >> 0xb;
    local_200[-8] = iVar25 + iVar18 >> 0xb;
    local_200[0x50] = iVar19 - iVar14 >> 0xb;
    sVar1 = local_1f8[-0x1f];
    iVar11 = piVar4[-0x1f];
    *local_200 = iVar14 + iVar19 >> 0xb;
    local_200[0x48] = iVar5 - iVar22 >> 0xb;
    local_200[8] = iVar22 + iVar5 >> 0xb;
    sVar2 = local_1f8[-0xf];
    local_200[0x40] = iVar13 - iVar10 >> 0xb;
    local_200[0x10] = iVar13 + iVar10 >> 0xb;
    local_200[0x38] = iVar7 - iVar16 >> 0xb;
    local_200[0x18] = iVar16 + iVar7 >> 0xb;
    local_200[0x30] = iVar6 - iVar17 >> 0xb;
    local_200[0x20] = iVar17 + iVar6 >> 0xb;
    iVar13 = sVar1 * iVar11 * 0x2000;
    local_200[0x28] = iVar12 + 0x400 + (iVar21 - iVar9) * 0x2d41 >> 0xb;
    iVar7 = (int)sVar2 * piVar4[-0xf];
    iVar10 = (int)local_1f8[-0x17] * piVar4[-0x17];
    iVar25 = (int)local_1f8[-7] * piVar4[-7];
    iVar23 = (int)local_1f8[9] * piVar4[9];
    iVar22 = (int)local_1f8[0x19] * piVar4[0x19];
    iVar15 = (int)local_1f8[0x11] * piVar4[0x11] + (int)local_1f8[1] * piVar4[1];
    iVar20 = (int)local_1f8[1] * piVar4[1] - (int)local_1f8[0x11] * piVar4[0x11];
    iVar5 = iVar20 * 0x319 + 0x400 + iVar13;
    iVar16 = iVar7 * 0x2bf1 + iVar5 + iVar15 * 0x24f9;
    iVar5 = iVar7 * 0x100c + iVar15 * -0x24f9 + iVar5;
    iVar6 = iVar20 * 0xf95 + 0x400 + iVar13;
    iVar18 = iVar7 * 0x21e0 + iVar15 * -0xa20 + iVar6;
    iVar6 = iVar6 + iVar7 * -0x2812 + iVar15 * 0xa20;
    iVar11 = iVar20 * 0x1dfe + sVar1 * iVar11 * -0x2000 + -0x400;
    iVar12 = (iVar7 * -0x574 - iVar11) + iVar15 * -0xdf2;
    iVar9 = (iVar22 + iVar10) * 0x1e02;
    iVar14 = (iVar25 + iVar10) * 0x2a50;
    iVar11 = (iVar15 * 0xdf2 + iVar7 * -0x19b5) - iVar11;
    iVar21 = (iVar23 + iVar10) * 0x253e;
    iVar17 = (iVar25 + iVar23) * -0xad5;
    iVar24 = iVar9 + iVar10 * -0x40a5 + iVar21 + iVar14;
    iVar19 = (iVar22 + iVar25) * -0x253e;
    iVar14 = iVar25 * 0x1acb + iVar19 + iVar17 + iVar14;
    iVar15 = (iVar22 + iVar23) * -0x1508;
    iVar21 = iVar21 + iVar15 + iVar23 * -0x324f + iVar17;
    iVar17 = (iVar22 + iVar10) * 0xad5;
    piVar4 = piVar4 + 2;
    iVar9 = iVar9 + iVar22 * 0x4694 + iVar15 + iVar19;
    iVar15 = (iVar23 - iVar25) * 0x1e02;
    iVar10 = iVar10 * 0xa33 + iVar25 * -0xeea + iVar15 + iVar17;
    iVar17 = iVar15 + iVar23 * 0xc4e + iVar22 * -0x37c1 + iVar17;
    local_200[0x59] = iVar16 - iVar24 >> 0xb;
    local_200[-7] = iVar24 + iVar16 >> 0xb;
    local_1f8 = local_1f8 + 2;
    local_200[0x51] = iVar18 - iVar14 >> 0xb;
    local_200[1] = iVar14 + iVar18 >> 0xb;
    local_200[0x49] = iVar5 - iVar21 >> 0xb;
    local_200[9] = iVar21 + iVar5 >> 0xb;
    local_200[0x41] = iVar12 - iVar9 >> 0xb;
    local_200[0x11] = iVar12 + iVar9 >> 0xb;
    local_200[0x39] = iVar11 - iVar10 >> 0xb;
    local_200[0x19] = iVar10 + iVar11 >> 0xb;
    local_200[0x31] = iVar6 - iVar17 >> 0xb;
    local_200[0x21] = iVar17 + iVar6 >> 0xb;
    local_200[0x29] = iVar13 + 0x400 + (iVar20 - iVar7) * 0x2d41 >> 0xb;
    local_200 = local_200 + 2;
    local_1f0 = (int *)((longlong)local_1f0 + -1);
  } while (local_1f0 != (int *)0x0);
  local_1f0 = local_1d8 + 4;
  local_200 = (int *)0x0;
  do {
    iVar6 = local_1f0[-2];
    iVar11 = local_1f0[-1];
    iVar7 = local_1f0[1];
    iVar9 = local_1f0[-3];
    iVar10 = local_1f0[3];
    puVar8 = (undefined1 *)((ulonglong)param_5 + *(longlong *)(param_4 + (longlong)local_200 * 8));
    iVar16 = (local_1f0[-4] + 0x4010) * 0x2000;
    iVar15 = local_1f0[2] + *local_1f0;
    iVar22 = *local_1f0 - local_1f0[2];
    iVar12 = iVar22 * 0x319 + iVar16;
    iVar14 = iVar6 * 0x2bf1 + iVar12 + iVar15 * 0x24f9;
    iVar12 = iVar6 * 0x100c + iVar15 * -0x24f9 + iVar12;
    iVar5 = iVar22 * 0xf95 + iVar16;
    iVar13 = iVar6 * 0x21e0 + iVar15 * -0xa20 + iVar5;
    iVar5 = iVar5 + iVar6 * -0x2812 + iVar15 * 0xa20;
    iVar17 = iVar22 * 0x1dfe + (local_1f0[-4] + 0x4010) * -0x2000;
    iVar18 = (iVar10 + iVar9) * 0x1e02;
    iVar19 = (iVar6 * -0x574 - iVar17) + iVar15 * -0xdf2;
    iVar20 = (iVar11 + iVar9) * 0x2a50;
    iVar17 = (iVar15 * 0xdf2 + iVar6 * -0x19b5) - iVar17;
    iVar23 = (iVar7 + iVar9) * 0x253e;
    iVar6 = (iVar7 + iVar11) * -0xad5;
    iVar24 = iVar18 + iVar9 * -0x40a5 + iVar23 + iVar20;
    iVar21 = (iVar10 + iVar11) * -0x253e;
    iVar20 = iVar11 * 0x1acb + iVar21 + iVar6 + iVar20;
    iVar15 = (iVar10 + iVar7) * -0x1508;
    iVar23 = iVar23 + iVar15 + iVar7 * -0x324f + iVar6;
    iVar18 = iVar21 + iVar10 * 0x4694 + iVar15 + iVar18;
    iVar21 = (iVar10 + iVar9) * 0xad5;
    iVar6 = (iVar7 - iVar11) * 0x1e02;
    iVar15 = iVar9 * 0xa33 + iVar11 * -0xeea + iVar6 + iVar21;
    iVar21 = iVar6 + iVar7 * 0xc4e + iVar10 * -0x37c1 + iVar21;
    *puVar8 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar24 + iVar14) >> 0x12) & 0x3ff) -
                0x180) + lVar3);
    puVar8[0xc] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar14 - iVar24) >> 0x12) & 0x3ff) - 0x180)
                   + lVar3);
    puVar8[1] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar13 + iVar20) >> 0x12) & 0x3ff)
                  - 0x180) + lVar3);
    puVar8[0xb] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar13 - iVar20) >> 0x12) & 0x3ff) - 0x180)
                   + lVar3);
    puVar8[2] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar23 + iVar12) >> 0x12) & 0x3ff)
                  - 0x180) + lVar3);
    puVar8[10] = *(undefined1 *)
                  (((ulonglong)
                    ((uint)((longlong)(ulonglong)(uint)(iVar12 - iVar23) >> 0x12) & 0x3ff) - 0x180)
                  + lVar3);
    puVar8[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar19 + iVar18) >> 0x12) & 0x3ff)
                  - 0x180) + lVar3);
    puVar8[9] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar19 - iVar18) >> 0x12) & 0x3ff)
                  - 0x180) + lVar3);
    puVar8[4] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar15 + iVar17) >> 0x12) & 0x3ff)
                  - 0x180) + lVar3);
    puVar8[8] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar17 - iVar15) >> 0x12) & 0x3ff)
                  - 0x180) + lVar3);
    puVar8[5] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar21 + iVar5) >> 0x12) & 0x3ff)
                  - 0x180) + lVar3);
    puVar8[7] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar5 - iVar21) >> 0x12) & 0x3ff)
                  - 0x180) + lVar3);
    piVar4 = local_1f0 + -2;
    local_1f0 = local_1f0 + 8;
    puVar8[6] = *(undefined1 *)
                 (((ulonglong)
                   ((uint)((longlong)(ulonglong)(uint)((iVar22 - *piVar4) * 0x2d41 + iVar16) >> 0x12
                          ) & 0x3ff) - 0x180) + lVar3);
    local_200 = (int *)((longlong)local_200 + 1);
  } while ((longlong)local_200 < 0xd);
  return;
}



/* 14008d770  FUN_14008d770  size=3035 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3035 bytes, 718 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_14008d770(longlong param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5)

{
  short sVar1;
  longlong lVar2;
  int *piVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  undefined1 *puVar7;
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
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  undefined1 local_248 [40];
  short *local_220;
  int *local_218;
  longlong local_210;
  int local_1f8 [8];
  int local_1d8 [8];
  int local_1b8 [8];
  int local_198 [8];
  int local_178 [8];
  int local_158 [8];
  int local_138 [8];
  int local_118 [8];
  int local_f8 [8];
  int local_d8 [8];
  int local_b8 [8];
  int local_98 [8];
  int local_78 [8];
  int local_58 [8];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_248;
  local_220 = (short *)(param_3 + 0x20);
  local_218 = (int *)(*(longlong *)(param_2 + 0x58) + 0x40);
  lVar2 = *(longlong *)(param_1 + 0x198);
  local_210 = 4;
  piVar3 = local_1d8;
  do {
    iVar4 = (int)local_220[0x10] * local_218[0x10];
    iVar19 = (int)local_220[0x18] * local_218[0x18];
    iVar23 = (int)local_220[8] * local_218[8];
    iVar20 = (int)local_220[0x28] * local_218[0x28];
    iVar14 = (int)local_220[-0x10] * local_218[-0x10] * 0x2000 + 0x400;
    iVar17 = iVar14 + iVar4 * -0x1c37;
    iVar9 = iVar14 + iVar4 * 0xa12;
    iVar11 = iVar14 + iVar4 * 0x28c6;
    iVar13 = (int)*local_220 * *local_218;
    iVar8 = iVar4 * -0x2d42 + iVar14 >> 0xb;
    iVar4 = (int)local_220[0x20] * local_218[0x20];
    iVar15 = (iVar13 + iVar4) * 0x2362;
    iVar14 = iVar13 * 0x8bd + iVar15;
    iVar15 = iVar15 + iVar4 * -0x3704;
    iVar13 = iVar13 * 0x13a3 + iVar4 * -0x2c1f;
    iVar5 = iVar14 + iVar11;
    iVar11 = iVar11 - iVar14;
    iVar6 = iVar15 + iVar9;
    iVar9 = iVar9 - iVar15;
    iVar4 = iVar13 + iVar17;
    iVar16 = (int)local_220[-8] * local_218[-8];
    iVar17 = iVar17 - iVar13;
    iVar18 = (iVar19 + iVar16) * 0x2652;
    iVar14 = (iVar23 + iVar16) * 0x2ab7;
    iVar10 = (iVar19 + iVar16) * 0x1814;
    iVar12 = (iVar16 - iVar23) * 0xef2 + iVar20 * -0x2000;
    iVar22 = iVar18 + iVar16 * -0x2410 + iVar14 + iVar20 * 0x2000;
    iVar13 = iVar12 + iVar16 * -0x21f5 + iVar10;
    iVar15 = iVar20 * -0x2000 + (iVar19 + iVar23) * -0x511;
    iVar21 = (iVar20 - iVar19) + (iVar16 - iVar23);
    iVar14 = iVar14 + iVar23 * -0xd92 + iVar15;
    iVar15 = iVar18 + iVar19 * -0x4bf7 + iVar15;
    iVar16 = (iVar19 - iVar23) * 0x2cf8;
    iVar10 = iVar16 + iVar19 * -0x361a + iVar10 + iVar20 * 0x2000;
    iVar12 = iVar16 + iVar23 * 0x1599 + iVar12;
    piVar3[-8] = iVar22 + iVar5 >> 0xb;
    piVar3[0x60] = iVar5 - iVar22 >> 0xb;
    *piVar3 = iVar14 + iVar6 >> 0xb;
    piVar3[0x58] = iVar6 - iVar14 >> 0xb;
    piVar3[8] = iVar15 + iVar4 >> 0xb;
    piVar3[0x50] = iVar4 - iVar15 >> 0xb;
    sVar1 = local_220[-0xf];
    iVar4 = local_218[-0xf];
    piVar3[0x10] = iVar21 * 4 + iVar8;
    piVar3[0x48] = iVar8 + iVar21 * -4;
    iVar14 = sVar1 * iVar4 * 0x2000 + 0x400;
    piVar3[0x18] = iVar10 + iVar17 >> 0xb;
    piVar3[0x40] = iVar17 - iVar10 >> 0xb;
    piVar3[0x20] = iVar12 + iVar9 >> 0xb;
    piVar3[0x38] = iVar9 - iVar12 >> 0xb;
    piVar3[0x28] = iVar13 + iVar11 >> 0xb;
    iVar4 = (int)local_220[0x11] * local_218[0x11];
    piVar3[0x30] = iVar11 - iVar13 >> 0xb;
    iVar9 = iVar14 + iVar4 * 0x28c6;
    iVar11 = iVar14 + iVar4 * 0xa12;
    iVar19 = (int)local_220[0x19] * local_218[0x19];
    iVar18 = iVar14 + iVar4 * -0x1c37;
    iVar22 = (int)local_220[9] * local_218[9];
    iVar13 = (int)local_220[1] * local_218[1];
    iVar20 = (int)local_220[0x29] * local_218[0x29];
    iVar8 = iVar4 * -0x2d42 + iVar14 >> 0xb;
    iVar4 = (int)local_220[0x21] * local_218[0x21];
    iVar15 = (iVar4 + iVar13) * 0x2362;
    iVar14 = iVar13 * 0x8bd + iVar15;
    iVar15 = iVar15 + iVar4 * -0x3704;
    iVar13 = iVar13 * 0x13a3 + iVar4 * -0x2c1f;
    iVar5 = iVar14 + iVar9;
    iVar9 = iVar9 - iVar14;
    iVar6 = iVar15 + iVar11;
    iVar11 = iVar11 - iVar15;
    iVar4 = iVar13 + iVar18;
    iVar17 = (int)local_220[-7] * local_218[-7];
    iVar18 = iVar18 - iVar13;
    iVar16 = (iVar19 + iVar17) * 0x2652;
    iVar14 = (iVar22 + iVar17) * 0x2ab7;
    iVar10 = (iVar19 + iVar17) * 0x1814;
    iVar12 = (iVar17 - iVar22) * 0xef2 + iVar20 * -0x2000;
    iVar21 = iVar16 + iVar17 * -0x2410 + iVar14 + iVar20 * 0x2000;
    iVar13 = iVar12 + iVar17 * -0x21f5 + iVar10;
    iVar15 = iVar20 * -0x2000 + (iVar19 + iVar22) * -0x511;
    iVar14 = iVar14 + iVar22 * -0xd92 + iVar15;
    iVar15 = iVar16 + iVar19 * -0x4bf7 + iVar15;
    iVar16 = (iVar19 - iVar22) * 0x2cf8;
    iVar10 = iVar16 + iVar19 * -0x361a + iVar10 + iVar20 * 0x2000;
    iVar17 = (iVar20 - iVar19) + (iVar17 - iVar22);
    local_220 = local_220 + 2;
    local_218 = local_218 + 2;
    iVar12 = iVar16 + iVar22 * 0x1599 + iVar12;
    piVar3[-7] = iVar21 + iVar5 >> 0xb;
    piVar3[0x61] = iVar5 - iVar21 >> 0xb;
    piVar3[1] = iVar14 + iVar6 >> 0xb;
    piVar3[0x59] = iVar6 - iVar14 >> 0xb;
    piVar3[9] = iVar15 + iVar4 >> 0xb;
    piVar3[0x51] = iVar4 - iVar15 >> 0xb;
    piVar3[0x11] = iVar17 * 4 + iVar8;
    piVar3[0x49] = iVar8 + iVar17 * -4;
    piVar3[0x41] = iVar18 - iVar10 >> 0xb;
    piVar3[0x19] = iVar10 + iVar18 >> 0xb;
    piVar3[0x21] = iVar12 + iVar11 >> 0xb;
    piVar3[0x39] = iVar11 - iVar12 >> 0xb;
    local_210 = local_210 + -1;
    piVar3[0x31] = iVar9 - iVar13 >> 0xb;
    piVar3[0x29] = iVar13 + iVar9 >> 0xb;
    piVar3 = piVar3 + 2;
  } while (local_210 != 0);
  local_218 = local_1f8 + 2;
  local_220 = (short *)0x0;
  do {
    iVar6 = local_218[1];
    iVar8 = local_218[3];
    iVar5 = local_218[5];
    iVar4 = (local_218[-2] + 0x4010) * 0x2000;
    iVar17 = iVar5 * 0x2000;
    puVar7 = (undefined1 *)((ulonglong)param_5 + *(longlong *)(param_4 + (longlong)local_220 * 8));
    iVar13 = local_218[2];
    iVar9 = iVar13 * 0xa12 + iVar4;
    iVar19 = iVar4 + iVar13 * -0x1c37;
    iVar11 = iVar13 * 0x28c6 + iVar4;
    iVar14 = local_218[4];
    iVar4 = iVar13 * -0x2d42 + iVar4;
    iVar13 = *local_218;
    iVar12 = (iVar14 + iVar13) * 0x2362;
    iVar15 = iVar13 * 0x8bd + iVar12;
    iVar12 = iVar12 + iVar14 * -0x3704;
    iVar21 = iVar15 + iVar11;
    iVar11 = iVar11 - iVar15;
    iVar10 = local_218[-1];
    iVar22 = iVar12 + iVar9;
    iVar14 = iVar13 * 0x13a3 + iVar14 * -0x2c1f;
    iVar9 = iVar9 - iVar12;
    iVar13 = iVar14 + iVar19;
    iVar15 = (iVar8 + iVar10) * 0x2652;
    iVar19 = iVar19 - iVar14;
    iVar16 = (iVar8 + iVar10) * 0x1814;
    iVar18 = (iVar6 + iVar10) * 0x2ab7;
    iVar20 = (iVar10 - iVar6) * 0xef2 + iVar5 * -0x2000;
    iVar23 = iVar15 + iVar10 * -0x2410 + iVar18 + iVar17;
    iVar14 = iVar20 + iVar10 * -0x21f5 + iVar16;
    iVar5 = iVar5 * -0x2000 + (iVar8 + iVar6) * -0x511;
    iVar18 = iVar5 + iVar6 * -0xd92 + iVar18;
    iVar15 = iVar5 + iVar8 * -0x4bf7 + iVar15;
    iVar12 = (iVar8 - iVar6) * 0x2cf8;
    iVar5 = ((iVar10 - iVar6) - iVar8) * 0x2000 + iVar17;
    iVar17 = iVar12 + iVar8 * -0x361a + iVar16 + iVar17;
    iVar12 = iVar20 + iVar6 * 0x1599 + iVar12;
    *puVar7 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar23 + iVar21) >> 0x12) & 0x3ff) -
                0x180) + lVar2);
    puVar7[0xd] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar21 - iVar23) >> 0x12) & 0x3ff) - 0x180)
                   + lVar2);
    puVar7[1] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 + iVar22) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar7[0xc] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar22 - iVar18) >> 0x12) & 0x3ff) - 0x180)
                   + lVar2);
    puVar7[2] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar15 + iVar13) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar7[0xb] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar13 - iVar15) >> 0x12) & 0x3ff) - 0x180)
                   + lVar2);
    puVar7[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar5 + iVar4) >> 0x12) & 0x3ff) -
                  0x180) + lVar2);
    puVar7[10] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar4 - iVar5) >> 0x12) & 0x3ff)
                   - 0x180) + lVar2);
    puVar7[4] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar17 + iVar19) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar7[9] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar19 - iVar17) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar7[5] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar12 + iVar9) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar7[8] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 - iVar12) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    iVar6 = local_218[9];
    iVar8 = local_218[0xb];
    iVar4 = (local_218[6] + 0x4010) * 0x2000;
    puVar7[6] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar14 + iVar11) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar7[7] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar14) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar7 = (undefined1 *)
             ((ulonglong)param_5 + *(longlong *)(param_4 + 8 + (longlong)local_220 * 8));
    iVar13 = local_218[10];
    iVar17 = iVar4 + iVar13 * -0x1c37;
    iVar9 = iVar13 * 0xa12 + iVar4;
    iVar11 = iVar13 * 0x28c6 + iVar4;
    iVar14 = local_218[8];
    iVar4 = iVar13 * -0x2d42 + iVar4;
    iVar13 = local_218[0xc];
    iVar5 = (iVar13 + iVar14) * 0x2362;
    iVar15 = iVar14 * 0x8bd + iVar5;
    iVar5 = iVar5 + iVar13 * -0x3704;
    iVar20 = iVar15 + iVar11;
    iVar11 = iVar11 - iVar15;
    iVar15 = local_218[7];
    iVar21 = iVar5 + iVar9;
    iVar10 = local_218[0xd];
    iVar9 = iVar9 - iVar5;
    iVar14 = iVar14 * 0x13a3 + iVar13 * -0x2c1f;
    iVar18 = iVar10 * 0x2000;
    iVar12 = (iVar15 + iVar8) * 0x1814;
    iVar13 = iVar14 + iVar17;
    iVar17 = iVar17 - iVar14;
    iVar16 = (iVar6 + iVar15) * 0x2ab7;
    iVar5 = (iVar15 + iVar8) * 0x2652;
    iVar19 = (iVar15 - iVar6) * 0xef2 + iVar10 * -0x2000;
    iVar22 = iVar5 + iVar15 * -0x2410 + iVar16 + iVar18;
    iVar14 = iVar19 + iVar15 * -0x21f5 + iVar12;
    iVar10 = iVar10 * -0x2000 + (iVar6 + iVar8) * -0x511;
    iVar15 = ((iVar15 - iVar6) - iVar8) * 0x2000 + iVar18;
    iVar16 = iVar10 + iVar6 * -0xd92 + iVar16;
    iVar5 = iVar10 + iVar8 * -0x4bf7 + iVar5;
    iVar10 = (iVar8 - iVar6) * 0x2cf8;
    iVar18 = iVar10 + iVar8 * -0x361a + iVar12 + iVar18;
    iVar10 = iVar19 + iVar6 * 0x1599 + iVar10;
    *puVar7 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar22 + iVar20) >> 0x12) & 0x3ff) -
                0x180) + lVar2);
    puVar7[0xd] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar20 - iVar22) >> 0x12) & 0x3ff) - 0x180)
                   + lVar2);
    puVar7[1] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar16 + iVar21) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar7[0xc] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar21 - iVar16) >> 0x12) & 0x3ff) - 0x180)
                   + lVar2);
    puVar7[2] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar5 + iVar13) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar7[0xb] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar13 - iVar5) >> 0x12) & 0x3ff) - 0x180)
                   + lVar2);
    puVar7[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar15 + iVar4) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar7[10] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar4 - iVar15) >> 0x12) & 0x3ff)
                   - 0x180) + lVar2);
    local_218 = local_218 + 0x10;
    puVar7[4] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 + iVar17) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar7[9] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar17 - iVar18) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar7[5] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar10 + iVar9) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar7[8] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 - iVar10) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar7[6] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar14 + iVar11) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    puVar7[7] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar14) >> 0x12) & 0x3ff)
                  - 0x180) + lVar2);
    local_220 = (short *)((longlong)local_220 + 2);
  } while ((longlong)local_220 < 0xe);
  return;
}



/* 14008e350  FUN_14008e350  size=2352 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2352 bytes, 544 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_14008e350(longlong param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  undefined1 *puVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  int iVar16;
  int iVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  undefined1 local_268 [32];
  int *local_248;
  short *local_240;
  int *local_238;
  int local_218 [8];
  int local_1f8 [8];
  int local_1d8 [8];
  int local_1b8 [8];
  int local_198 [8];
  int local_178 [8];
  int local_158 [8];
  int local_138 [8];
  int local_118 [8];
  int local_f8 [8];
  int local_d8 [8];
  int local_b8 [8];
  int local_98 [8];
  int local_78 [8];
  int local_58 [8];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_268;
  local_240 = (short *)(param_3 + 0x40);
  lVar3 = *(longlong *)(param_1 + 0x198);
  local_248 = local_1f8;
  piVar4 = (int *)(*(longlong *)(param_2 + 0x58) + 0x80);
  local_238 = (int *)0x4;
  do {
    iVar5 = (int)local_240[0x10] * piVar4[0x10];
    iVar21 = (int)local_240[-0x10] * piVar4[-0x10];
    iVar17 = (int)local_240[-0x20] * piVar4[-0x20] * 0x2000 + 0x400;
    iVar11 = iVar21 - (int)*local_240 * *piVar4;
    iVar15 = iVar17 + iVar5 * -0xdfc;
    iVar8 = iVar21 + (int)*local_240 * *piVar4;
    iVar7 = iVar17 + iVar5 * 0x249d;
    iVar17 = iVar5 * -0x2d42 + iVar17;
    iVar22 = iVar11 * 0x176 + iVar8 * 0x2ace + iVar7;
    iVar6 = iVar11 * 0x176 + iVar21 * 0x2e13 + iVar8 * -0x2ace + iVar15;
    iVar18 = iVar7 + iVar11 * -0xcc7 + iVar8 * -0x1182;
    iVar5 = iVar8 * 0x1182 + iVar11 * -0xcc7 + iVar21 * -0x2e13 + iVar15;
    iVar7 = iVar11 * 0xb50 + iVar8 * -0x194c + iVar7;
    iVar15 = iVar11 * 0xb50 + iVar8 * 0x194c + iVar15;
    iVar16 = (int)local_240[0x18] * piVar4[0x18];
    iVar19 = (int)local_240[-8] * piVar4[-8];
    iVar14 = (int)local_240[-0x18] * piVar4[-0x18];
    iVar21 = (int)local_240[8] * piVar4[8];
    iVar13 = (iVar14 + (iVar19 - iVar16)) * 0x1a9a;
    iVar24 = iVar14 * 0x1071 + iVar13;
    iVar13 = iVar13 + (iVar19 - iVar16) * -0x45a4;
    iVar8 = (iVar14 - iVar16) * 0x2d02 + iVar21 * 0x2731;
    iVar20 = iVar16 * 0x4ea3 + iVar19 * 0x2b0a + iVar8;
    iVar8 = iVar8 + iVar14 * -0x2399 + iVar19 * -0x1a9a;
    iVar9 = (iVar16 + iVar14) * 0x1268;
    iVar12 = (iVar14 - iVar16) * 0x2731 + iVar21 * -0x2731;
    iVar14 = iVar14 * 0xf39 + iVar21 * -0x2731 + iVar9 + iVar19 * -0x1a9a;
    iVar9 = iVar9 + iVar21 * 0x2731 + iVar16 * -0x1bd1 + iVar19 * -0x2b0a;
    local_248[-8] = iVar20 + iVar22 >> 0xb;
    *local_248 = iVar24 + iVar15 >> 0xb;
    local_248[0x68] = iVar22 - iVar20 >> 0xb;
    iVar21 = iVar11 * 0x16a0 + iVar17;
    local_248[8] = iVar12 + iVar21 >> 0xb;
    local_248[0x58] = iVar21 - iVar12 >> 0xb;
    local_248[0x60] = iVar15 - iVar24 >> 0xb;
    local_248[0x10] = iVar14 + iVar6 >> 0xb;
    local_248[0x50] = iVar6 - iVar14 >> 0xb;
    sVar1 = local_240[1];
    iVar21 = piVar4[1];
    local_248[0x48] = iVar7 - iVar13 >> 0xb;
    local_248[0x18] = iVar7 + iVar13 >> 0xb;
    local_248[0x20] = iVar9 + iVar18 >> 0xb;
    local_248[0x40] = iVar18 - iVar9 >> 0xb;
    sVar2 = local_240[-0x1f];
    iVar7 = piVar4[-0x1f];
    local_248[0x28] = iVar8 + iVar5 >> 0xb;
    iVar6 = (int)local_240[0x11] * piVar4[0x11];
    local_248[0x30] = iVar17 + iVar11 * -0x2d40 >> 0xb;
    iVar9 = (int)local_240[-0xf] * piVar4[-0xf];
    iVar17 = sVar2 * iVar7 * 0x2000 + 0x400;
    local_248[0x38] = iVar5 - iVar8 >> 0xb;
    iVar8 = sVar1 * iVar21 + iVar9;
    iVar15 = iVar17 + iVar6 * -0xdfc;
    iVar11 = iVar9 - sVar1 * iVar21;
    iVar7 = iVar17 + iVar6 * 0x249d;
    iVar17 = iVar6 * -0x2d42 + iVar17;
    iVar22 = iVar11 * 0x176 + iVar8 * 0x2ace + iVar7;
    iVar6 = iVar11 * 0x176 + iVar9 * 0x2e13 + iVar8 * -0x2ace + iVar15;
    iVar18 = iVar7 + iVar11 * -0xcc7 + iVar8 * -0x1182;
    iVar5 = iVar8 * 0x1182 + iVar11 * -0xcc7 + iVar9 * -0x2e13 + iVar15;
    iVar7 = iVar11 * 0xb50 + iVar8 * -0x194c + iVar7;
    iVar15 = iVar11 * 0xb50 + iVar8 * 0x194c + iVar15;
    iVar16 = (int)local_240[0x19] * piVar4[0x19];
    iVar19 = (int)local_240[-7] * piVar4[-7];
    iVar14 = (int)local_240[-0x17] * piVar4[-0x17];
    iVar21 = (int)local_240[9] * piVar4[9];
    iVar13 = (iVar14 + (iVar19 - iVar16)) * 0x1a9a;
    iVar12 = (iVar14 - iVar16) * 0x2731 + iVar21 * -0x2731;
    iVar24 = iVar14 * 0x1071 + iVar13;
    iVar13 = iVar13 + (iVar19 - iVar16) * -0x45a4;
    iVar8 = (iVar14 - iVar16) * 0x2d02 + iVar21 * 0x2731;
    iVar20 = iVar16 * 0x4ea3 + iVar19 * 0x2b0a + iVar8;
    iVar8 = iVar8 + iVar14 * -0x2399 + iVar19 * -0x1a9a;
    iVar9 = (iVar16 + iVar14) * 0x1268;
    iVar14 = iVar14 * 0xf39 + iVar21 * -0x2731 + iVar9 + iVar19 * -0x1a9a;
    piVar4 = piVar4 + 2;
    iVar9 = iVar9 + iVar21 * 0x2731 + iVar16 * -0x1bd1 + iVar19 * -0x2b0a;
    local_248[-7] = iVar20 + iVar22 >> 0xb;
    local_248[1] = iVar24 + iVar15 >> 0xb;
    local_240 = local_240 + 2;
    local_248[0x69] = iVar22 - iVar20 >> 0xb;
    iVar21 = iVar11 * 0x16a0 + iVar17;
    local_248[9] = iVar12 + iVar21 >> 0xb;
    local_248[0x59] = iVar21 - iVar12 >> 0xb;
    local_248[0x61] = iVar15 - iVar24 >> 0xb;
    local_248[0x11] = iVar14 + iVar6 >> 0xb;
    local_248[0x51] = iVar6 - iVar14 >> 0xb;
    local_248[0x19] = iVar7 + iVar13 >> 0xb;
    local_248[0x49] = iVar7 - iVar13 >> 0xb;
    local_248[0x21] = iVar9 + iVar18 >> 0xb;
    local_248[0x41] = iVar18 - iVar9 >> 0xb;
    local_248[0x29] = iVar8 + iVar5 >> 0xb;
    local_248[0x31] = iVar17 + iVar11 * -0x2d40 >> 0xb;
    local_248[0x39] = iVar5 - iVar8 >> 0xb;
    local_248 = local_248 + 2;
    local_238 = (int *)((longlong)local_238 + -1);
  } while (local_238 != (int *)0x0);
  local_238 = local_218 + 4;
  local_248 = (int *)0x0;
  do {
    iVar5 = local_238[-2];
    iVar19 = (local_238[-4] + 0x4010) * 0x2000;
    puVar10 = (undefined1 *)((ulonglong)param_5 + *(longlong *)(param_4 + (longlong)local_248 * 8));
    iVar14 = iVar5 - *local_238;
    iVar8 = iVar5 + *local_238;
    iVar7 = iVar19 + local_238[2] * 0x249d;
    iVar15 = iVar19 + local_238[2] * -0xdfc;
    iVar19 = local_238[2] * 0x1bf8 + local_238[2] * -0x493a + iVar19;
    iVar17 = iVar5 * 0x2e13 + iVar8 * -0x2ace + iVar14 * 0x176 + iVar15;
    iVar25 = iVar14 * 0x176 + iVar8 * 0x2ace + iVar7;
    iVar16 = iVar7 + iVar14 * -0xcc7 + iVar8 * -0x1182;
    iVar6 = local_238[-3];
    iVar5 = iVar8 * 0x1182 + iVar14 * -0xcc7 + iVar5 * -0x2e13 + iVar15;
    iVar7 = iVar14 * 0xb50 + iVar8 * -0x194c + iVar7;
    iVar9 = local_238[1];
    iVar11 = local_238[-1];
    iVar21 = iVar14 * 0x16a0 + iVar19;
    iVar15 = iVar14 * 0xb50 + iVar8 * 0x194c + iVar15;
    iVar12 = local_238[3];
    iVar24 = (iVar6 + (iVar11 - iVar12)) * 0x1a9a;
    iVar23 = iVar6 * 0x1071 + iVar24;
    iVar24 = iVar24 + (iVar11 - iVar12) * -0x45a4;
    iVar8 = (iVar6 - iVar12) * 0x2d02 + iVar9 * 0x2731;
    iVar22 = iVar12 * 0x4ea3 + iVar11 * 0x2b0a + iVar8;
    iVar18 = (iVar6 - iVar12) * 0x2731 + iVar9 * -0x2731;
    iVar8 = iVar8 + iVar6 * -0x2399 + iVar11 * -0x1a9a;
    iVar13 = (iVar12 + iVar6) * 0x1268;
    iVar20 = iVar11 * -0x1a9a + iVar6 * 0xf39 + iVar9 * -0x2731 + iVar13;
    iVar6 = iVar13 + iVar9 * 0x2731 + iVar12 * -0x1bd1 + iVar11 * -0x2b0a;
    *puVar10 = *(undefined1 *)
                (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar22 + iVar25) >> 0x12) & 0x3ff)
                 - 0x180) + lVar3);
    puVar10[0xe] = *(undefined1 *)
                    (((ulonglong)
                      ((uint)((longlong)(ulonglong)(uint)(iVar25 - iVar22) >> 0x12) & 0x3ff) - 0x180
                     ) + lVar3);
    puVar10[1] = *(undefined1 *)
                  (((ulonglong)
                    ((uint)((longlong)(ulonglong)(uint)(iVar23 + iVar15) >> 0x12) & 0x3ff) - 0x180)
                  + lVar3);
    puVar10[0xd] = *(undefined1 *)
                    (((ulonglong)
                      ((uint)((longlong)(ulonglong)(uint)(iVar15 - iVar23) >> 0x12) & 0x3ff) - 0x180
                     ) + lVar3);
    puVar10[2] = *(undefined1 *)
                  (((ulonglong)
                    ((uint)((longlong)(ulonglong)(uint)(iVar18 + iVar21) >> 0x12) & 0x3ff) - 0x180)
                  + lVar3);
    puVar10[0xc] = *(undefined1 *)
                    (((ulonglong)
                      ((uint)((longlong)(ulonglong)(uint)(iVar21 - iVar18) >> 0x12) & 0x3ff) - 0x180
                     ) + lVar3);
    puVar10[3] = *(undefined1 *)
                  (((ulonglong)
                    ((uint)((longlong)(ulonglong)(uint)(iVar20 + iVar17) >> 0x12) & 0x3ff) - 0x180)
                  + lVar3);
    puVar10[0xb] = *(undefined1 *)
                    (((ulonglong)
                      ((uint)((longlong)(ulonglong)(uint)(iVar17 - iVar20) >> 0x12) & 0x3ff) - 0x180
                     ) + lVar3);
    puVar10[4] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar7 + iVar24) >> 0x12) & 0x3ff)
                   - 0x180) + lVar3);
    puVar10[10] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar7 - iVar24) >> 0x12) & 0x3ff) - 0x180)
                   + lVar3);
    puVar10[5] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar6 + iVar16) >> 0x12) & 0x3ff)
                   - 0x180) + lVar3);
    puVar10[9] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar16 - iVar6) >> 0x12) & 0x3ff)
                   - 0x180) + lVar3);
    local_238 = local_238 + 8;
    puVar10[6] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 + iVar5) >> 0x12) & 0x3ff)
                   - 0x180) + lVar3);
    puVar10[8] = *(undefined1 *)
                  (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar5 - iVar8) >> 0x12) & 0x3ff)
                   - 0x180) + lVar3);
    puVar10[7] = *(undefined1 *)
                  (((ulonglong)
                    ((uint)((longlong)(ulonglong)(uint)(iVar19 + iVar14 * -0x2d40) >> 0x12) & 0x3ff)
                   - 0x180) + lVar3);
    local_248 = (int *)((longlong)local_248 + 1);
  } while ((longlong)local_248 < 0xf);
  return;
}



/* 14008ec80  FUN_14008ec80  size=2874 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2874 bytes, 666 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_14008ec80(longlong param_1,longlong param_2,longlong param_3,longlong param_4,uint param_5)

{
  longlong lVar1;
  int *piVar2;
  int iVar3;
  int iVar4;
  undefined1 *puVar5;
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
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int iVar26;
  int iVar27;
  undefined1 local_2a8 [48];
  int *local_278;
  longlong local_270;
  longlong local_268;
  short *local_260;
  int *local_258;
  int local_238 [8];
  int local_218 [8];
  int local_1f8 [8];
  int local_1d8 [8];
  int local_1b8 [8];
  int local_198 [8];
  int local_178 [8];
  int local_158 [8];
  int local_138 [8];
  int local_118 [8];
  int local_f8 [8];
  int local_d8 [8];
  int local_b8 [8];
  int local_98 [8];
  int local_78 [8];
  int local_58 [8];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)local_2a8;
  local_260 = (short *)(param_3 + 0x20);
  local_258 = (int *)(*(longlong *)(param_2 + 0x58) + 0x40);
  lVar1 = *(longlong *)(param_1 + 0x198);
  local_268 = 8;
  piVar2 = local_218;
  do {
    iVar3 = (int)local_260[0x10] * local_258[0x10];
    iVar17 = (int)local_260[0x20] * local_258[0x20];
    iVar25 = (int)local_260[-0x10] * local_258[-0x10] * 0x2000 + 0x400;
    iVar11 = iVar25 + iVar3 * -0x29cf;
    iVar8 = iVar25 + iVar3 * 0x29cf;
    iVar10 = iVar25 + iVar3 * 0x1151;
    iVar25 = iVar25 + iVar3 * -0x1151;
    iVar12 = (int)*local_260 * *local_258;
    iVar6 = (iVar12 - iVar17) * 0x8d4;
    iVar20 = (iVar12 - iVar17) * 0x2c63;
    iVar14 = iVar12 * 0x1ccd + iVar6;
    iVar3 = iVar17 * 0x5203 + iVar20;
    iVar20 = iVar20 + iVar12 * -0x133e;
    iVar18 = (int)local_260[0x28] * local_258[0x28];
    iVar6 = iVar6 + iVar17 * -0x1050;
    iVar17 = iVar3 + iVar8;
    iVar8 = iVar8 - iVar3;
    iVar4 = iVar14 + iVar10;
    iVar10 = iVar10 - iVar14;
    iVar3 = iVar20 + iVar25;
    iVar15 = (int)local_260[-8] * local_258[-8];
    iVar25 = iVar25 - iVar20;
    iVar12 = iVar6 + iVar11;
    iVar11 = iVar11 - iVar6;
    iVar7 = (int)local_260[0x18] * local_258[0x18];
    iVar20 = (int)local_260[8] * local_258[8];
    iVar24 = (iVar7 + iVar15) * 0x1555;
    iVar9 = (iVar7 + iVar15) * 0x27e9;
    iVar21 = (iVar20 + iVar15) * 0x2b4e;
    iVar26 = (iVar18 + iVar15) * 0x22fc;
    iVar27 = (iVar15 - iVar18) * 0x1cb6;
    iVar14 = (iVar15 - iVar20) * 0xd23;
    iVar23 = iVar26 + iVar15 * -0x492a + iVar9 + iVar21;
    iVar6 = iVar14 + iVar15 * -0x3abe + iVar24 + iVar27;
    iVar16 = (iVar7 + iVar20) * 0x470;
    iVar19 = (iVar18 + iVar20) * -0x1555;
    iVar15 = (iVar7 - iVar20) * 0x2d09;
    iVar21 = iVar20 * 0x24d + iVar19 + iVar16 + iVar21;
    iVar22 = (iVar18 + iVar20) * -0x27e9;
    iVar14 = iVar20 * 0x3f1a + iVar22 + iVar15 + iVar14;
    iVar13 = (iVar18 + iVar7) * -0x2b4e;
    iVar9 = iVar16 + iVar13 + iVar7 * -0x2406 + iVar9;
    iVar20 = (iVar18 - iVar7) * 0xd23;
    iVar26 = iVar13 + iVar18 * 0x2218 + iVar19 + iVar26;
    iVar27 = iVar18 * 0x6485 + iVar20 + iVar22 + iVar27;
    iVar24 = iVar15 + iVar20 + iVar7 * -0x1886 + iVar24;
    piVar2[0x70] = iVar17 - iVar23 >> 0xb;
    piVar2[-8] = iVar23 + iVar17 >> 0xb;
    piVar2[0x68] = iVar4 - iVar21 >> 0xb;
    *piVar2 = iVar21 + iVar4 >> 0xb;
    piVar2[0x60] = iVar3 - iVar9 >> 0xb;
    piVar2[8] = iVar9 + iVar3 >> 0xb;
    piVar2[0x58] = iVar12 - iVar26 >> 0xb;
    piVar2[0x10] = iVar26 + iVar12 >> 0xb;
    piVar2[0x50] = iVar11 - iVar27 >> 0xb;
    piVar2[0x18] = iVar27 + iVar11 >> 0xb;
    piVar2[0x48] = iVar25 - iVar24 >> 0xb;
    piVar2[0x20] = iVar24 + iVar25 >> 0xb;
    local_260 = local_260 + 1;
    local_258 = local_258 + 1;
    piVar2[0x40] = iVar10 - iVar14 >> 0xb;
    piVar2[0x28] = iVar14 + iVar10 >> 0xb;
    local_268 = local_268 + -1;
    piVar2[0x38] = iVar8 - iVar6 >> 0xb;
    piVar2[0x30] = iVar6 + iVar8 >> 0xb;
    piVar2 = piVar2 + 1;
  } while (local_268 != 0);
  local_278 = local_238 + 2;
  local_270 = 0;
  do {
    iVar3 = local_278[4];
    iVar17 = local_278[5];
    iVar26 = (local_278[-2] + 0x4010) * 0x2000;
    puVar5 = (undefined1 *)((ulonglong)param_5 + *(longlong *)(param_4 + local_270 * 8));
    iVar11 = iVar26 + local_278[2] * -0x29cf;
    iVar8 = iVar26 + local_278[2] * 0x1151;
    iVar10 = iVar26 + local_278[2] * 0x29cf;
    iVar12 = *local_278;
    iVar26 = iVar26 + local_278[2] * -0x1151;
    iVar15 = (iVar12 - iVar3) * 0x8d4;
    iVar14 = (iVar12 - iVar3) * 0x2c63;
    iVar6 = iVar12 * 0x1ccd + iVar15;
    iVar4 = iVar3 * 0x5203 + iVar14;
    iVar14 = iVar14 + iVar12 * -0x133e;
    iVar15 = iVar15 + iVar3 * -0x1050;
    iVar20 = iVar4 + iVar10;
    iVar10 = iVar10 - iVar4;
    iVar4 = local_278[-1];
    iVar7 = iVar6 + iVar8;
    iVar8 = iVar8 - iVar6;
    iVar6 = local_278[3];
    iVar3 = iVar14 + iVar26;
    iVar26 = iVar26 - iVar14;
    iVar12 = iVar15 + iVar11;
    iVar14 = local_278[1];
    iVar11 = iVar11 - iVar15;
    iVar18 = (iVar6 + iVar4) * 0x1555;
    iVar24 = (iVar14 + iVar4) * 0x2b4e;
    iVar9 = (iVar4 + iVar17) * 0x22fc;
    iVar13 = (iVar6 + iVar4) * 0x27e9;
    iVar22 = (iVar4 - iVar17) * 0x1cb6;
    iVar16 = (iVar4 - iVar14) * 0xd23;
    iVar25 = iVar9 + iVar4 * -0x492a + iVar13 + iVar24;
    iVar15 = iVar18 + iVar16 + iVar4 * -0x3abe + iVar22;
    iVar19 = (iVar6 + iVar14) * 0x470;
    iVar27 = (iVar14 + iVar17) * -0x1555;
    iVar21 = (iVar6 - iVar14) * 0x2d09;
    iVar24 = iVar14 * 0x24d + iVar27 + iVar19 + iVar24;
    iVar23 = (iVar14 + iVar17) * -0x27e9;
    iVar16 = iVar14 * 0x3f1a + iVar23 + iVar21 + iVar16;
    iVar4 = local_278[3];
    iVar14 = (iVar4 + iVar17) * -0x2b4e;
    iVar13 = iVar19 + iVar14 + iVar4 * -0x2406 + iVar13;
    iVar6 = (iVar17 - iVar4) * 0xd23;
    iVar9 = iVar14 + iVar17 * 0x2218 + iVar27 + iVar9;
    iVar22 = iVar17 * 0x6485 + iVar6 + iVar23 + iVar22;
    iVar18 = iVar21 + iVar6 + iVar4 * -0x1886 + iVar18;
    *puVar5 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar25 + iVar20) >> 0x12) & 0x3ff) -
                0x180) + lVar1);
    puVar5[0xf] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar20 - iVar25) >> 0x12) & 0x3ff) - 0x180)
                   + lVar1);
    puVar5[1] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar24 + iVar7) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[0xe] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar7 - iVar24) >> 0x12) & 0x3ff) - 0x180)
                   + lVar1);
    puVar5[2] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar13 + iVar3) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[0xd] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar3 - iVar13) >> 0x12) & 0x3ff) - 0x180)
                   + lVar1);
    puVar5[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 + iVar12) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[0xc] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar12 - iVar9) >> 0x12) & 0x3ff) - 0x180)
                   + lVar1);
    iVar3 = local_278[0xc];
    puVar5[4] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar22 + iVar11) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[0xb] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar22) >> 0x12) & 0x3ff) - 0x180)
                   + lVar1);
    puVar5[5] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 + iVar26) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[10] = *(undefined1 *)
                  (((ulonglong)
                    ((uint)((longlong)(ulonglong)(uint)(iVar26 - iVar18) >> 0x12) & 0x3ff) - 0x180)
                  + lVar1);
    puVar5[6] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar16 + iVar8) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    iVar26 = (local_278[6] + 0x4010) * 0x2000;
    puVar5[9] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 - iVar16) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[7] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar15 + iVar10) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    iVar12 = local_278[10];
    puVar5[8] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar10 - iVar15) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    iVar8 = iVar26 + iVar12 * 0x1151;
    puVar5 = (undefined1 *)((ulonglong)param_5 + *(longlong *)(param_4 + 8 + local_270 * 8));
    iVar11 = iVar26 + local_278[10] * -0x29cf;
    iVar10 = iVar26 + local_278[10] * 0x29cf;
    iVar17 = local_278[8];
    iVar26 = iVar26 + iVar12 * -0x1151;
    iVar14 = (iVar17 - iVar3) * 0x2c63;
    iVar15 = (iVar17 - iVar3) * 0x8d4;
    iVar12 = iVar3 * 0x5203 + iVar14;
    iVar6 = iVar17 * 0x1ccd + iVar15;
    iVar14 = iVar14 + iVar17 * -0x133e;
    iVar15 = iVar15 + iVar3 * -0x1050;
    iVar20 = iVar12 + iVar10;
    iVar17 = local_278[0xd];
    iVar10 = iVar10 - iVar12;
    iVar4 = local_278[7];
    iVar7 = iVar6 + iVar8;
    iVar8 = iVar8 - iVar6;
    iVar6 = local_278[0xb];
    iVar3 = iVar14 + iVar26;
    iVar26 = iVar26 - iVar14;
    iVar12 = iVar15 + iVar11;
    iVar14 = local_278[9];
    iVar11 = iVar11 - iVar15;
    iVar18 = (iVar6 + iVar4) * 0x1555;
    iVar24 = (iVar14 + iVar4) * 0x2b4e;
    iVar9 = (iVar4 + iVar17) * 0x22fc;
    iVar22 = (iVar4 - iVar17) * 0x1cb6;
    iVar16 = (iVar4 - iVar14) * 0xd23;
    iVar13 = (iVar6 + iVar4) * 0x27e9;
    iVar25 = iVar9 + iVar4 * -0x492a + iVar13 + iVar24;
    iVar15 = iVar18 + iVar16 + iVar4 * -0x3abe + iVar22;
    iVar19 = (iVar6 + iVar14) * 0x470;
    iVar27 = (iVar14 + iVar17) * -0x1555;
    iVar21 = (iVar6 - iVar14) * 0x2d09;
    iVar24 = iVar14 * 0x24d + iVar27 + iVar19 + iVar24;
    iVar23 = (iVar14 + iVar17) * -0x27e9;
    iVar16 = iVar14 * 0x3f1a + iVar23 + iVar21 + iVar16;
    iVar4 = local_278[0xb];
    iVar14 = (iVar4 + iVar17) * -0x2b4e;
    iVar13 = iVar19 + iVar14 + iVar4 * -0x2406 + iVar13;
    iVar6 = (iVar17 - iVar4) * 0xd23;
    iVar9 = iVar14 + iVar17 * 0x2218 + iVar27 + iVar9;
    iVar22 = iVar17 * 0x6485 + iVar6 + iVar23 + iVar22;
    iVar18 = iVar21 + iVar6 + iVar4 * -0x1886 + iVar18;
    *puVar5 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar25 + iVar20) >> 0x12) & 0x3ff) -
                0x180) + lVar1);
    puVar5[0xf] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar20 - iVar25) >> 0x12) & 0x3ff) - 0x180)
                   + lVar1);
    puVar5[1] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar24 + iVar7) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[0xe] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar7 - iVar24) >> 0x12) & 0x3ff) - 0x180)
                   + lVar1);
    puVar5[2] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar13 + iVar3) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[0xd] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar3 - iVar13) >> 0x12) & 0x3ff) - 0x180)
                   + lVar1);
    puVar5[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 + iVar12) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[0xc] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar12 - iVar9) >> 0x12) & 0x3ff) - 0x180)
                   + lVar1);
    puVar5[4] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar22 + iVar11) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[0xb] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar22) >> 0x12) & 0x3ff) - 0x180)
                   + lVar1);
    puVar5[5] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar18 + iVar26) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[10] = *(undefined1 *)
                  (((ulonglong)
                    ((uint)((longlong)(ulonglong)(uint)(iVar26 - iVar18) >> 0x12) & 0x3ff) - 0x180)
                  + lVar1);
    puVar5[6] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar16 + iVar8) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    local_278 = local_278 + 0x10;
    puVar5[9] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar8 - iVar16) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[7] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar15 + iVar10) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar5[8] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar10 - iVar15) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    local_270 = local_270 + 2;
  } while (local_270 < 0x10);
  return;
}



/* 14008f7c0  FUN_14008f7c0  size=3065 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3065 bytes, 708 instrs, 18 branches; callers: 0, callees: 1 */

void FUN_14008f7c0(longlong param_1,longlong param_2,short *param_3,longlong param_4,uint param_5)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  undefined1 *puVar4;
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
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  int *piVar26;
  int iVar27;
  int *local_198;
  int *local_190;
  int local_138 [8];
  int local_118 [8];
  int aiStack_f8 [8];
  int local_d8 [8];
  int local_b8 [8];
  int aiStack_98 [8];
  int local_78 [8];
  int local_58 [8];
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)&local_198;
  piVar26 = local_138;
  lVar1 = *(longlong *)(param_1 + 0x198);
  local_190 = *(int **)(param_2 + 0x58);
  local_198 = (int *)0x4;
  do {
    if ((((param_3[8] == 0) && (param_3[0x10] == 0)) && (param_3[0x18] == 0)) &&
       (((param_3[0x20] == 0 && (param_3[0x28] == 0)) &&
        ((param_3[0x30] == 0 && (param_3[0x38] == 0)))))) {
      iVar11 = (int)*param_3 * *local_190 * 4;
      *piVar26 = iVar11;
      piVar26[8] = iVar11;
      piVar26[0x30] = iVar11;
      piVar26[0x38] = iVar11;
      iVar9 = iVar11;
      iVar16 = iVar11;
      iVar6 = iVar11;
    }
    else {
      iVar23 = (int)param_3[0x38] * local_190[0x38];
      iVar17 = (int)param_3[0x28] * local_190[0x28];
      iVar2 = (int)param_3[0x18] * local_190[0x18];
      iVar10 = (int)*param_3 * *local_190 * 0x2000 + 0x400;
      iVar11 = iVar10 + (int)param_3[0x20] * local_190[0x20] * 0x2000;
      iVar10 = iVar10 + (int)param_3[0x20] * local_190[0x20] * -0x2000;
      iVar16 = ((int)param_3[0x30] * local_190[0x30] + (int)param_3[0x10] * local_190[0x10]) *
               0x1151;
      iVar9 = (int)param_3[0x10] * local_190[0x10] * 0x187e + iVar16;
      iVar16 = iVar16 + (int)param_3[0x30] * local_190[0x30] * -0x3b21;
      iVar19 = iVar9 + iVar11;
      iVar11 = iVar11 - iVar9;
      iVar9 = iVar16 + iVar10;
      iVar10 = iVar10 - iVar16;
      iVar6 = (int)param_3[8] * local_190[8];
      iVar3 = (iVar17 + iVar6 + iVar2 + iVar23) * 0x25a1;
      iVar22 = iVar3 + (iVar2 + iVar23) * -0x3ec5;
      iVar3 = iVar3 + (iVar17 + iVar6) * -0xc7c;
      iVar16 = (iVar23 + iVar6) * -0x1ccd;
      iVar5 = iVar6 * 0x300b + iVar16 + iVar3;
      iVar6 = (iVar2 + iVar17) * -0x5203;
      iVar23 = iVar23 * 0x98e + iVar16 + iVar22;
      iVar3 = iVar17 * 0x41b3 + iVar6 + iVar3;
      iVar22 = iVar6 + iVar2 * 0x6254 + iVar22;
      *piVar26 = iVar5 + iVar19 >> 0xb;
      iVar16 = iVar23 + iVar11 >> 0xb;
      piVar26[0x38] = iVar19 - iVar5 >> 0xb;
      piVar26[8] = iVar22 + iVar9 >> 0xb;
      iVar6 = iVar11 - iVar23 >> 0xb;
      piVar26[0x30] = iVar9 - iVar22 >> 0xb;
      iVar9 = iVar10 - iVar3 >> 0xb;
      iVar11 = iVar3 + iVar10 >> 0xb;
    }
    piVar26[0x10] = iVar11;
    piVar26[0x28] = iVar9;
    piVar26[0x18] = iVar16;
    piVar26[0x20] = iVar6;
    if ((((param_3[9] == 0) && (param_3[0x11] == 0)) &&
        ((param_3[0x19] == 0 &&
         (((param_3[0x21] == 0 && (param_3[0x29] == 0)) && (param_3[0x31] == 0)))))) &&
       (param_3[0x39] == 0)) {
      iVar11 = (int)param_3[1] * local_190[1] * 4;
      piVar26[1] = iVar11;
      piVar26[9] = iVar11;
      piVar26[0x11] = iVar11;
      piVar26[0x19] = iVar11;
      piVar26[0x21] = iVar11;
      piVar26[0x29] = iVar11;
      piVar26[0x31] = iVar11;
      piVar26[0x39] = iVar11;
    }
    else {
      iVar5 = (int)param_3[0x39] * local_190[0x39];
      iVar2 = (int)param_3[0x29] * local_190[0x29];
      iVar19 = (int)param_3[0x19] * local_190[0x19];
      iVar10 = (int)param_3[1] * local_190[1] * 0x2000 + 0x400;
      iVar11 = iVar10 + (int)param_3[0x21] * local_190[0x21] * 0x2000;
      iVar10 = iVar10 + (int)param_3[0x21] * local_190[0x21] * -0x2000;
      iVar16 = ((int)param_3[0x31] * local_190[0x31] + (int)param_3[0x11] * local_190[0x11]) *
               0x1151;
      iVar9 = (int)param_3[0x11] * local_190[0x11] * 0x187e + iVar16;
      iVar16 = iVar16 + (int)param_3[0x31] * local_190[0x31] * -0x3b21;
      iVar17 = iVar9 + iVar11;
      iVar11 = iVar11 - iVar9;
      iVar9 = iVar16 + iVar10;
      iVar10 = iVar10 - iVar16;
      iVar6 = (int)param_3[9] * local_190[9];
      iVar23 = (iVar6 + iVar2 + iVar19 + iVar5) * 0x25a1;
      iVar22 = iVar23 + (iVar19 + iVar5) * -0x3ec5;
      iVar23 = iVar23 + (iVar6 + iVar2) * -0xc7c;
      iVar16 = (iVar6 + iVar5) * -0x1ccd;
      iVar3 = iVar6 * 0x300b + iVar16 + iVar23;
      iVar6 = (iVar19 + iVar2) * -0x5203;
      iVar16 = iVar5 * 0x98e + iVar16 + iVar22;
      iVar23 = iVar2 * 0x41b3 + iVar6 + iVar23;
      iVar22 = iVar6 + iVar19 * 0x6254 + iVar22;
      piVar26[1] = iVar3 + iVar17 >> 0xb;
      piVar26[0x39] = iVar17 - iVar3 >> 0xb;
      piVar26[9] = iVar22 + iVar9 >> 0xb;
      piVar26[0x31] = iVar9 - iVar22 >> 0xb;
      piVar26[0x11] = iVar23 + iVar10 >> 0xb;
      piVar26[0x29] = iVar10 - iVar23 >> 0xb;
      piVar26[0x19] = iVar16 + iVar11 >> 0xb;
      piVar26[0x21] = iVar11 - iVar16 >> 0xb;
    }
    param_3 = param_3 + 2;
    local_190 = local_190 + 2;
    local_198 = (int *)((longlong)local_198 + -1);
    piVar26 = piVar26 + 2;
  } while (local_198 != (int *)0x0);
  local_198 = local_138 + 2;
  local_190 = (int *)0x0;
  do {
    iVar16 = local_198[4];
    iVar22 = local_198[5];
    iVar13 = (local_198[-2] + 0x4010) * 0x2000;
    puVar4 = (undefined1 *)((ulonglong)param_5 + *(longlong *)(param_4 + (longlong)local_190 * 8));
    iVar7 = iVar13 + local_198[2] * -0x29cf;
    iVar11 = local_198[2] * 0x1151 + iVar13;
    iVar9 = local_198[2] * 0x29cf + iVar13;
    iVar6 = *local_198;
    iVar13 = iVar13 + local_198[2] * -0x1151;
    iVar23 = (iVar6 - iVar16) * 0x8d4;
    iVar19 = (iVar6 - iVar16) * 0x2c63;
    iVar17 = iVar6 * 0x1ccd + iVar23;
    iVar5 = iVar16 * 0x5203 + iVar19;
    iVar19 = iVar19 + iVar6 * -0x133e;
    iVar23 = iVar23 + iVar16 * -0x1050;
    iVar2 = iVar5 + iVar9;
    iVar9 = iVar9 - iVar5;
    iVar5 = local_198[-1];
    iVar3 = iVar17 + iVar11;
    iVar11 = iVar11 - iVar17;
    iVar17 = local_198[3];
    iVar16 = iVar19 + iVar13;
    iVar13 = iVar13 - iVar19;
    iVar6 = iVar23 + iVar7;
    iVar19 = local_198[1];
    iVar7 = iVar7 - iVar23;
    iVar14 = (iVar17 + iVar5) * 0x1555;
    iVar20 = (iVar19 + iVar5) * 0x2b4e;
    iVar10 = (iVar5 + iVar22) * 0x22fc;
    iVar12 = (iVar17 + iVar5) * 0x27e9;
    iVar27 = (iVar5 - iVar22) * 0x1cb6;
    iVar24 = (iVar5 - iVar19) * 0xd23;
    iVar25 = iVar10 + iVar5 * -0x492a + iVar12 + iVar20;
    iVar23 = iVar14 + iVar24 + iVar5 * -0x3abe + iVar27;
    iVar15 = (iVar17 + iVar19) * 0x470;
    iVar18 = (iVar19 + iVar22) * -0x1555;
    iVar8 = (iVar17 - iVar19) * 0x2d09;
    iVar20 = iVar19 * 0x24d + iVar18 + iVar15 + iVar20;
    iVar21 = (iVar19 + iVar22) * -0x27e9;
    iVar24 = iVar19 * 0x3f1a + iVar21 + iVar8 + iVar24;
    iVar5 = local_198[3];
    iVar19 = (iVar5 + iVar22) * -0x2b4e;
    iVar12 = iVar15 + iVar19 + iVar5 * -0x2406 + iVar12;
    iVar17 = (iVar22 - iVar5) * 0xd23;
    iVar10 = iVar19 + iVar22 * 0x2218 + iVar18 + iVar10;
    iVar27 = iVar22 * 0x6485 + iVar17 + iVar21 + iVar27;
    iVar14 = iVar8 + iVar17 + iVar5 * -0x1886 + iVar14;
    *puVar4 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar25 + iVar2) >> 0x12) & 0x3ff) -
                0x180) + lVar1);
    puVar4[0xf] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar2 - iVar25) >> 0x12) & 0x3ff) - 0x180)
                   + lVar1);
    puVar4[1] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar20 + iVar3) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar4[0xe] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar3 - iVar20) >> 0x12) & 0x3ff) - 0x180)
                   + lVar1);
    puVar4[2] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar12 + iVar16) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar4[0xd] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar16 - iVar12) >> 0x12) & 0x3ff) - 0x180)
                   + lVar1);
    puVar4[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar10 + iVar6) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar4[0xc] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar6 - iVar10) >> 0x12) & 0x3ff) - 0x180)
                   + lVar1);
    iVar16 = local_198[0xc];
    puVar4[4] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar27 + iVar7) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar4[0xb] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar7 - iVar27) >> 0x12) & 0x3ff) - 0x180)
                   + lVar1);
    puVar4[5] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar14 + iVar13) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar4[10] = *(undefined1 *)
                  (((ulonglong)
                    ((uint)((longlong)(ulonglong)(uint)(iVar13 - iVar14) >> 0x12) & 0x3ff) - 0x180)
                  + lVar1);
    puVar4[6] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar24 + iVar11) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    iVar13 = (local_198[6] + 0x4010) * 0x2000;
    puVar4[9] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar24) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar4[7] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar23 + iVar9) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    iVar6 = local_198[10];
    puVar4[8] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 - iVar23) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    iVar11 = iVar6 * 0x1151 + iVar13;
    puVar4 = (undefined1 *)
             ((ulonglong)param_5 + *(longlong *)(param_4 + 8 + (longlong)local_190 * 8));
    iVar7 = iVar13 + local_198[10] * -0x29cf;
    iVar9 = iVar13 + local_198[10] * 0x29cf;
    iVar22 = local_198[8];
    iVar13 = iVar13 + iVar6 * -0x1151;
    iVar19 = (iVar22 - iVar16) * 0x2c63;
    iVar23 = (iVar22 - iVar16) * 0x8d4;
    iVar6 = iVar16 * 0x5203 + iVar19;
    iVar17 = iVar22 * 0x1ccd + iVar23;
    iVar19 = iVar19 + iVar22 * -0x133e;
    iVar23 = iVar23 + iVar16 * -0x1050;
    iVar2 = iVar6 + iVar9;
    iVar22 = local_198[0xd];
    iVar9 = iVar9 - iVar6;
    iVar5 = local_198[7];
    iVar3 = iVar17 + iVar11;
    iVar11 = iVar11 - iVar17;
    iVar17 = local_198[0xb];
    iVar16 = iVar19 + iVar13;
    iVar13 = iVar13 - iVar19;
    iVar6 = iVar23 + iVar7;
    iVar19 = local_198[9];
    iVar7 = iVar7 - iVar23;
    iVar14 = (iVar17 + iVar5) * 0x1555;
    iVar20 = (iVar19 + iVar5) * 0x2b4e;
    iVar10 = (iVar5 + iVar22) * 0x22fc;
    iVar27 = (iVar5 - iVar22) * 0x1cb6;
    iVar24 = (iVar5 - iVar19) * 0xd23;
    iVar12 = (iVar17 + iVar5) * 0x27e9;
    iVar25 = iVar10 + iVar5 * -0x492a + iVar12 + iVar20;
    iVar23 = iVar14 + iVar24 + iVar5 * -0x3abe + iVar27;
    iVar15 = (iVar17 + iVar19) * 0x470;
    iVar18 = (iVar19 + iVar22) * -0x1555;
    iVar8 = (iVar17 - iVar19) * 0x2d09;
    iVar20 = iVar19 * 0x24d + iVar18 + iVar15 + iVar20;
    iVar21 = (iVar19 + iVar22) * -0x27e9;
    iVar24 = iVar19 * 0x3f1a + iVar21 + iVar8 + iVar24;
    iVar5 = local_198[0xb];
    iVar19 = (iVar5 + iVar22) * -0x2b4e;
    iVar12 = iVar15 + iVar19 + iVar5 * -0x2406 + iVar12;
    iVar17 = (iVar22 - iVar5) * 0xd23;
    iVar10 = iVar19 + iVar22 * 0x2218 + iVar18 + iVar10;
    iVar27 = iVar22 * 0x6485 + iVar17 + iVar21 + iVar27;
    iVar14 = iVar8 + iVar17 + iVar5 * -0x1886 + iVar14;
    *puVar4 = *(undefined1 *)
               (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar25 + iVar2) >> 0x12) & 0x3ff) -
                0x180) + lVar1);
    puVar4[0xf] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar2 - iVar25) >> 0x12) & 0x3ff) - 0x180)
                   + lVar1);
    puVar4[1] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar20 + iVar3) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar4[0xe] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar3 - iVar20) >> 0x12) & 0x3ff) - 0x180)
                   + lVar1);
    puVar4[2] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar12 + iVar16) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar4[0xd] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar16 - iVar12) >> 0x12) & 0x3ff) - 0x180)
                   + lVar1);
    puVar4[3] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar10 + iVar6) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar4[0xc] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar6 - iVar10) >> 0x12) & 0x3ff) - 0x180)
                   + lVar1);
    puVar4[4] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar27 + iVar7) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar4[0xb] = *(undefined1 *)
                   (((ulonglong)
                     ((uint)((longlong)(ulonglong)(uint)(iVar7 - iVar27) >> 0x12) & 0x3ff) - 0x180)
                   + lVar1);
    puVar4[5] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar14 + iVar13) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar4[10] = *(undefined1 *)
                  (((ulonglong)
                    ((uint)((longlong)(ulonglong)(uint)(iVar13 - iVar14) >> 0x12) & 0x3ff) - 0x180)
                  + lVar1);
    puVar4[6] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar24 + iVar11) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    local_198 = local_198 + 0x10;
    puVar4[9] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar11 - iVar24) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar4[7] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar23 + iVar9) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    puVar4[8] = *(undefined1 *)
                 (((ulonglong)((uint)((longlong)(ulonglong)(uint)(iVar9 - iVar23) >> 0x12) & 0x3ff)
                  - 0x180) + lVar1);
    local_190 = (int *)((longlong)local_190 + 2);
  } while ((longlong)local_190 < 8);
  return;
}



