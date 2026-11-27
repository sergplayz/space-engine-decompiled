/* SpaceEngine decompilation, addresses 0x1400d0000-0x1400dffff */

/* 1400d0290  FUN_1400d0290  size=151 */

/* [analysis] engine; 151 bytes, 46 instrs, 6 branches; callers: 2, callees: 1 */

undefined4 FUN_1400d0290(longlong param_1,longlong param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  
  if (param_1 == 0) {
    return 0x21;
  }
  if (param_2 != 0) {
    plVar3 = (longlong *)(param_1 + 0x18);
    plVar2 = plVar3 + *(uint *)(param_1 + 0x14);
    for (; plVar3 < plVar2; plVar3 = plVar3 + 1) {
      if (*plVar3 == param_2) {
        plVar2 = plVar2 + -1;
        *(uint *)(param_1 + 0x14) = *(uint *)(param_1 + 0x14) - 1;
        if (plVar3 < plVar2) {
          plVar4 = plVar3;
          for (lVar1 = ((ulonglong)((longlong)plVar2 + (-1 - (longlong)plVar3)) >> 3) + 1;
              plVar3 = plVar3 + 1, lVar1 != 0; lVar1 = lVar1 + -1) {
            *plVar4 = *plVar3;
            plVar4 = plVar4 + 1;
          }
        }
        *plVar2 = 0;
        FUN_1400cbe60(param_2);
        return 0;
      }
    }
  }
  return 0x22;
}



/* 1400d0330  FUN_1400d0330  size=590 */

/* [analysis] engine; 590 bytes, 164 instrs, 32 branches; callers: 1, callees: 3 */

int FUN_1400d0330(longlong param_1,longlong param_2,undefined4 param_3)

{
  uint uVar1;
  code *pcVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 local_res10 [2];
  undefined4 local_res20 [2];
  undefined1 local_38 [8];
  undefined8 local_30;
  
  lVar7 = *(longlong *)(param_2 + 8);
  iVar4 = 0;
  if (*(int *)(param_2 + 0x60) != 0x62697473) {
    if ((*(uint *)(*(longlong *)(param_2 + 0xf0) + 0x30) & 0x100000) != 0) {
      uVar1 = *(uint *)(param_2 + 0x18);
      local_30 = 0;
      if ((((lVar7 != 0) && (uVar1 < *(uint *)(lVar7 + 0x10))) && ((*(byte *)(lVar7 + 8) & 8) != 0))
         && ((pcVar2 = *(code **)(*(longlong *)(lVar7 + 0x2d0) + 0x108), pcVar2 != (code *)0x0 &&
             (cVar3 = (*pcVar2)(lVar7,uVar1,local_res20,local_res10,local_38), cVar3 != '\0')))) {
        iVar4 = FUN_1400ceb20(lVar7,0);
        if (iVar4 == 0) {
          lVar6 = *(longlong *)(lVar7 + 0x2d0);
          do {
            iVar4 = FUN_1400cdd80(lVar7,local_res20[0],
                                  *(uint *)(*(longlong *)(param_2 + 0xf0) + 0x30) & 0xffefffff | 4);
            if ((iVar4 != 0) ||
               (iVar4 = (**(code **)(lVar6 + 0x110))
                                  (lVar7,local_res10[0],param_2,*(undefined8 *)(lVar7 + 0x78)),
               iVar4 != 0)) goto LAB_1400d0484;
          } while ((uVar1 < *(uint *)(lVar7 + 0x10)) &&
                  ((((*(byte *)(lVar7 + 8) & 8) != 0 &&
                    (pcVar2 = *(code **)(*(longlong *)(lVar7 + 0x2d0) + 0x108),
                    pcVar2 != (code *)0x0)) &&
                   (cVar3 = (*pcVar2)(lVar7,uVar1,local_res20,local_res10,local_38), cVar3 != '\0'))
                  ));
          *(undefined4 *)(param_2 + 0x60) = 0x62697473;
LAB_1400d0484:
          FUN_1400cc600(*(undefined8 *)(lVar7 + 0x78));
          if (iVar4 == 0) {
            return 0;
          }
        }
        *(undefined4 *)(param_2 + 0x60) = 0x6f75746c;
      }
    }
    if (*(int *)(param_2 + 0x60) == 0x6f75746c) {
      lVar6 = *(longlong *)(param_1 + 0x118);
      lVar7 = *(longlong *)(param_1 + 0x128);
    }
    else {
      lVar6 = 0;
      lVar7 = 0;
      if (param_1 != 0) {
        for (lVar5 = *(longlong *)(param_1 + 0x118); lVar7 = 0, lVar5 != 0;
            lVar5 = *(longlong *)(lVar5 + 8)) {
          lVar7 = *(longlong *)(lVar5 + 0x10);
          if (*(int *)(lVar7 + 0x20) == *(int *)(param_2 + 0x60)) {
            lVar6 = lVar5;
            break;
          }
        }
      }
    }
    iVar4 = 7;
    while (((lVar7 != 0 &&
            (iVar4 = (**(code **)(lVar7 + 0x70))(lVar7,param_2,param_3,0), iVar4 != 0)) &&
           ((char)iVar4 == '\x13'))) {
      lVar7 = 0;
      if (param_1 != 0) {
        lVar5 = *(longlong *)(param_1 + 0x118);
        if (lVar6 != 0) {
          lVar5 = *(longlong *)(lVar6 + 8);
        }
        while ((lVar6 = 0, lVar7 = 0, lVar5 != 0 &&
               (lVar7 = *(longlong *)(lVar5 + 0x10), lVar6 = lVar5,
               *(int *)(lVar7 + 0x20) != *(int *)(param_2 + 0x60)))) {
          lVar5 = *(longlong *)(lVar5 + 8);
        }
      }
    }
  }
  return iVar4;
}



/* 1400d0580  FUN_1400d0580  size=616 */

/* [analysis] engine; 616 bytes, 193 instrs, 24 branches; callers: 5, callees: 3 */

void FUN_1400d0580(longlong param_1,int *param_2)

{
  undefined2 uVar1;
  uint uVar2;
  longlong lVar3;
  undefined4 uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  undefined4 uVar9;
  int iVar10;
  
  lVar3 = *(longlong *)(param_1 + 0x80);
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    *(undefined8 *)(lVar3 + 0x18) = 0;
    *(undefined8 *)(lVar3 + 0x20) = 0;
    *(undefined8 *)(lVar3 + 0x28) = 0;
    *(undefined4 *)(lVar3 + 0x30) = 0;
    *(undefined4 *)(lVar3 + 0x1c) = 0x10000;
    *(undefined4 *)(lVar3 + 0x20) = 0x10000;
    return;
  }
  iVar7 = *param_2;
  uVar5 = 0;
  iVar6 = 0;
  if (iVar7 == 0) {
    uVar5 = (uint)*(ushort *)(param_1 + 0x68);
LAB_1400d0632:
    uVar8 = uVar5;
LAB_1400d0635:
    uVar2 = param_2[1];
    iVar7 = (uVar5 ^ (int)uVar5 >> 0x1f) - ((int)uVar5 >> 0x1f);
    iVar10 = (uVar8 ^ (int)uVar8 >> 0x1f) - ((int)uVar8 >> 0x1f);
    if (param_2[3] == 0) {
      uVar5 = uVar2;
    }
    else {
      uVar5 = (int)(param_2[3] * uVar2 + 0x24) / 0x48;
    }
    iVar6 = param_2[2];
    if (param_2[4] != 0) {
      iVar6 = (param_2[4] * iVar6 + 0x24) / 0x48;
    }
    if (uVar2 == 0) {
      uVar4 = FUN_1400cc460(iVar6,iVar10);
      *(undefined4 *)(lVar3 + 0x20) = uVar4;
      *(undefined4 *)(lVar3 + 0x1c) = uVar4;
      uVar5 = FUN_1400ce830(iVar6,iVar7,iVar10);
      goto LAB_1400d070f;
    }
    uVar4 = FUN_1400cc460(uVar5,iVar7);
    *(undefined4 *)(lVar3 + 0x1c) = uVar4;
    if (param_2[2] == 0) {
      *(undefined4 *)(lVar3 + 0x20) = uVar4;
      iVar6 = FUN_1400ce830(uVar5,iVar10,iVar7);
      goto LAB_1400d070f;
    }
    iVar7 = FUN_1400cc460(iVar6);
    *(int *)(lVar3 + 0x20) = iVar7;
    if (*param_2 != 3) goto LAB_1400d070f;
    if (*(int *)(lVar3 + 0x1c) < iVar7) {
      *(int *)(lVar3 + 0x20) = *(int *)(lVar3 + 0x1c);
      goto LAB_1400d070f;
    }
  }
  else {
    if (iVar7 == 1) {
      uVar5 = (int)*(short *)(param_1 + 0x6a) - (int)*(short *)(param_1 + 0x6c);
      goto LAB_1400d0632;
    }
    if (iVar7 == 2) {
      uVar5 = *(int *)(param_1 + 0x60) - *(int *)(param_1 + 0x58);
      uVar8 = *(int *)(param_1 + 100) - *(int *)(param_1 + 0x5c);
      goto LAB_1400d0635;
    }
    if (iVar7 == 3) {
      uVar5 = (uint)*(short *)(param_1 + 0x70);
      uVar8 = (int)*(short *)(param_1 + 0x6a) - (int)*(short *)(param_1 + 0x6c);
      goto LAB_1400d0635;
    }
    uVar8 = 0;
    if (iVar7 != 4) goto LAB_1400d0635;
    iVar10 = param_2[1];
    *(int *)(lVar3 + 0x1c) = iVar10;
    iVar7 = param_2[2];
    *(int *)(lVar3 + 0x20) = iVar7;
    if (iVar10 != 0) {
      if (iVar7 == 0) {
        *(int *)(lVar3 + 0x20) = iVar10;
      }
      goto LAB_1400d070f;
    }
  }
  *(int *)(lVar3 + 0x1c) = iVar7;
LAB_1400d070f:
  uVar4 = *(undefined4 *)(lVar3 + 0x1c);
  if (*param_2 == 0) {
    uVar9 = *(undefined4 *)(lVar3 + 0x20);
  }
  else {
    uVar1 = *(undefined2 *)(param_1 + 0x68);
    uVar5 = FUN_1400cea40(uVar1,uVar4);
    uVar9 = *(undefined4 *)(lVar3 + 0x20);
    iVar6 = FUN_1400cea40(uVar1,uVar9);
  }
  *(short *)(lVar3 + 0x18) = (short)((int)(uVar5 + 0x20) >> 6);
  *(short *)(lVar3 + 0x1a) = (short)(iVar6 + 0x20 >> 6);
  iVar7 = FUN_1400cea40((int)*(short *)(param_1 + 0x6a),uVar9);
  *(uint *)(lVar3 + 0x24) = iVar7 + 0x3fU & 0xffffffc0;
  uVar5 = FUN_1400cea40((int)*(short *)(param_1 + 0x6c),uVar9);
  *(uint *)(lVar3 + 0x28) = uVar5 & 0xffffffc0;
  iVar7 = FUN_1400cea40((int)*(short *)(param_1 + 0x6e),uVar9);
  *(uint *)(lVar3 + 0x2c) = iVar7 + 0x20U & 0xffffffc0;
  iVar7 = FUN_1400cea40((int)*(short *)(param_1 + 0x70),uVar4);
  *(uint *)(lVar3 + 0x30) = iVar7 + 0x20U & 0xffffffc0;
  return;
}



/* 1400d07f0  FUN_1400d07f0  size=398 */

/* [analysis] engine; 398 bytes, 130 instrs, 22 branches; callers: 2, callees: 2 */

undefined8 FUN_1400d07f0(longlong param_1,int *param_2)

{
  int iVar1;
  int iVar2;
  code *pcVar3;
  undefined8 uVar4;
  int iVar5;
  int *piVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  uint uVar10;
  uint uVar11;
  
  iVar9 = 0;
  if (param_1 == 0) {
    return 0x23;
  }
  if ((((param_2 == (int *)0x0) || (param_2[1] < 0)) || (param_2[2] < 0)) || (4 < *param_2)) {
    return 6;
  }
  *(undefined4 *)(*(longlong *)(*(longlong *)(param_1 + 0x80) + 0x38) + 0x10) = 0;
  pcVar3 = *(code **)(*(longlong *)(*(longlong *)(param_1 + 0x90) + 0x18) + 0x98);
  if (pcVar3 != (code *)0x0) {
    uVar4 = (*pcVar3)(*(undefined8 *)(param_1 + 0x80));
    return uVar4;
  }
  if (((*(uint *)(param_1 + 8) & 1) != 0) || ((*(uint *)(param_1 + 8) & 2) == 0)) {
    FUN_1400d0580(param_1);
    return 0;
  }
  if (*param_2 != 0) {
    return 7;
  }
  iVar1 = param_2[1];
  if (param_2[3] == 0) {
    iVar5 = iVar1;
  }
  else {
    iVar5 = (param_2[3] * iVar1 + 0x24) / 0x48;
  }
  iVar2 = param_2[2];
  if (param_2[4] == 0) {
    iVar7 = iVar2;
  }
  else {
    iVar7 = (param_2[4] * iVar2 + 0x24) / 0x48;
  }
  if (iVar1 == 0) {
    if (iVar2 != 0) {
      iVar5 = iVar7;
    }
  }
  else if (iVar2 == 0) {
    iVar7 = iVar5;
  }
  uVar10 = iVar7 + 0x20U & 0xffffffc0;
  uVar11 = iVar5 + 0x20U & 0xffffffc0;
  if (((uVar11 != 0) && (uVar10 != 0)) && (0 < *(int *)(param_1 + 0x28))) {
    piVar6 = (int *)(*(longlong *)(param_1 + 0x30) + 8);
    lVar8 = 0;
    do {
      if ((uVar10 == (piVar6[1] + 0x20U & 0xffffffc0)) && (uVar11 == (*piVar6 + 0x20U & 0xffffffc0))
         ) {
        uVar4 = FUN_1400d0b10(param_1,iVar9);
        return uVar4;
      }
      iVar9 = iVar9 + 1;
      lVar8 = lVar8 + 1;
      piVar6 = piVar6 + 4;
    } while (lVar8 < *(int *)(param_1 + 0x28));
  }
  return 0x17;
}



/* 1400d0980  FUN_1400d0980  size=19 */

/* [analysis] engine; 19 bytes, 6 instrs, 0 branches; callers: 44, callees: 0 */

uint FUN_1400d0980(int param_1)

{
  return param_1 + (param_1 >> 0x1f) + 0x8000U & 0xffff0000;
}



/* 1400d09a0  FUN_1400d09a0  size=100 */

/* [analysis] engine; 100 bytes, 33 instrs, 8 branches; callers: 4, callees: 1 */

undefined4 FUN_1400d09a0(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong *plVar2;
  longlong *plVar3;
  longlong *plVar4;
  bool bVar5;
  
  if (param_1 == 0) {
    return 0x23;
  }
  if (param_2 == 0) {
    if (*(int *)(param_1 + 0x38) == 0) {
      return 6;
    }
  }
  else if (param_2 == 0x756e6963) {
    plVar2 = *(longlong **)(param_1 + 0x40);
    if ((plVar2 != (longlong *)0x0) &&
       (plVar3 = plVar2 + (longlong)*(int *)(param_1 + 0x38) + -1, plVar4 = plVar3, plVar2 <= plVar3
       )) {
      do {
        lVar1 = *plVar4;
        if (*(int *)(lVar1 + 8) == 0x756e6963) {
          if (*(short *)(lVar1 + 0xc) == 3) {
            bVar5 = *(short *)(lVar1 + 0xe) == 10;
          }
          else {
            if (*(short *)(lVar1 + 0xc) != 0) goto LAB_1400d2cc9;
            bVar5 = *(short *)(lVar1 + 0xe) == 4;
          }
          if (bVar5) goto LAB_1400d2cfb;
        }
LAB_1400d2cc9:
        plVar4 = plVar4 + -1;
      } while (plVar2 <= plVar4);
      for (; plVar2 <= plVar3; plVar3 = plVar3 + -1) {
        lVar1 = *plVar3;
        if (*(int *)(lVar1 + 8) == 0x756e6963) {
LAB_1400d2cfb:
          *(longlong *)(param_1 + 0x88) = lVar1;
          return 0;
        }
      }
    }
    return 0x26;
  }
  plVar2 = *(longlong **)(param_1 + 0x40);
  if (plVar2 == (longlong *)0x0) {
    return 0x26;
  }
  plVar3 = plVar2 + *(int *)(param_1 + 0x38);
  if (plVar3 <= plVar2) {
    return 6;
  }
  do {
    if (*(int *)(*plVar2 + 8) == param_2) {
      *(longlong *)(param_1 + 0x88) = *plVar2;
      return 0;
    }
    plVar2 = plVar2 + 1;
  } while (plVar2 < plVar3);
  return 6;
}



/* 1400d0a10  FUN_1400d0a10  size=251 */

/* [analysis] engine; 251 bytes, 71 instrs, 1 branches; callers: 10, callees: 2 */

void FUN_1400d0a10(longlong param_1,uint param_2)

{
  longlong lVar1;
  undefined4 uVar2;
  int iVar3;
  uint uVar4;
  short *psVar5;
  
  lVar1 = *(longlong *)(param_1 + 0x80);
  psVar5 = (short *)((ulonglong)param_2 * 0x10 + *(longlong *)(param_1 + 0x30));
  *(short *)(lVar1 + 0x18) = (short)(*(int *)(psVar5 + 4) + 0x20 >> 6);
  *(short *)(lVar1 + 0x1a) = (short)(*(int *)(psVar5 + 6) + 0x20 >> 6);
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    *(undefined4 *)(lVar1 + 0x1c) = 0x10000;
    *(undefined4 *)(lVar1 + 0x20) = 0x10000;
    *(undefined4 *)(lVar1 + 0x24) = *(undefined4 *)(psVar5 + 6);
    *(undefined4 *)(lVar1 + 0x28) = 0;
    *(int *)(lVar1 + 0x2c) = (int)*psVar5 << 6;
    *(undefined4 *)(lVar1 + 0x30) = *(undefined4 *)(psVar5 + 4);
    return;
  }
  uVar2 = FUN_1400cc460(*(undefined4 *)(psVar5 + 4),*(undefined2 *)(param_1 + 0x68));
  *(undefined4 *)(lVar1 + 0x1c) = uVar2;
  uVar2 = FUN_1400cc460(*(undefined4 *)(psVar5 + 6),*(undefined2 *)(param_1 + 0x68));
  *(undefined4 *)(lVar1 + 0x20) = uVar2;
  iVar3 = FUN_1400cea40((int)*(short *)(param_1 + 0x6a),uVar2);
  *(uint *)(lVar1 + 0x24) = iVar3 + 0x3fU & 0xffffffc0;
  uVar4 = FUN_1400cea40((int)*(short *)(param_1 + 0x6c),uVar2);
  *(uint *)(lVar1 + 0x28) = uVar4 & 0xffffffc0;
  iVar3 = FUN_1400cea40((int)*(short *)(param_1 + 0x6e),uVar2);
  *(uint *)(lVar1 + 0x2c) = iVar3 + 0x20U & 0xffffffc0;
  iVar3 = FUN_1400cea40((int)*(short *)(param_1 + 0x70),*(undefined4 *)(lVar1 + 0x1c));
  *(uint *)(lVar1 + 0x30) = iVar3 + 0x20U & 0xffffffc0;
  return;
}



/* 1400d0b10  FUN_1400d0b10  size=386 */

/* [analysis] engine; 386 bytes, 108 instrs, 6 branches; callers: 2, callees: 2 */

undefined8 FUN_1400d0b10(longlong param_1,uint param_2)

{
  longlong lVar1;
  code *pcVar2;
  undefined4 uVar3;
  int iVar4;
  uint uVar5;
  undefined8 uVar6;
  short *psVar7;
  
  if ((param_1 == 0) || ((*(byte *)(param_1 + 8) & 2) == 0)) {
    return 0x23;
  }
  if (((int)param_2 < 0) || (*(int *)(param_1 + 0x28) <= (int)param_2)) {
    return 6;
  }
  lVar1 = *(longlong *)(param_1 + 0x80);
  pcVar2 = *(code **)(*(longlong *)(*(longlong *)(param_1 + 0x90) + 0x18) + 0xa0);
  if (pcVar2 != (code *)0x0) {
    uVar6 = (*pcVar2)(lVar1);
    return uVar6;
  }
  psVar7 = (short *)((ulonglong)param_2 * 0x10 + *(longlong *)(param_1 + 0x30));
  *(short *)(lVar1 + 0x18) = (short)(*(int *)(psVar7 + 4) + 0x20 >> 6);
  *(short *)(lVar1 + 0x1a) = (short)(*(int *)(psVar7 + 6) + 0x20 >> 6);
  if ((*(byte *)(param_1 + 8) & 1) == 0) {
    *(undefined4 *)(lVar1 + 0x1c) = 0x10000;
    *(undefined4 *)(lVar1 + 0x20) = 0x10000;
    *(undefined4 *)(lVar1 + 0x24) = *(undefined4 *)(psVar7 + 6);
    *(undefined4 *)(lVar1 + 0x28) = 0;
    *(int *)(lVar1 + 0x2c) = (int)*psVar7 << 6;
    *(undefined4 *)(lVar1 + 0x30) = *(undefined4 *)(psVar7 + 4);
    return 0;
  }
  uVar3 = FUN_1400cc460(*(undefined4 *)(psVar7 + 4),*(undefined2 *)(param_1 + 0x68));
  *(undefined4 *)(lVar1 + 0x1c) = uVar3;
  uVar3 = FUN_1400cc460(*(undefined4 *)(psVar7 + 6),*(undefined2 *)(param_1 + 0x68));
  *(undefined4 *)(lVar1 + 0x20) = uVar3;
  iVar4 = FUN_1400cea40((int)*(short *)(param_1 + 0x6a),uVar3);
  *(uint *)(lVar1 + 0x24) = iVar4 + 0x3fU & 0xffffffc0;
  uVar5 = FUN_1400cea40((int)*(short *)(param_1 + 0x6c),uVar3);
  *(uint *)(lVar1 + 0x28) = uVar5 & 0xffffffc0;
  iVar4 = FUN_1400cea40((int)*(short *)(param_1 + 0x6e),uVar3);
  *(uint *)(lVar1 + 0x2c) = iVar4 + 0x20U & 0xffffffc0;
  iVar4 = FUN_1400cea40((int)*(short *)(param_1 + 0x70),*(undefined4 *)(lVar1 + 0x1c));
  *(uint *)(lVar1 + 0x30) = iVar4 + 0x20U & 0xffffffc0;
  return 0;
}



/* 1400d0ca0  FUN_1400d0ca0  size=160 */

/* [analysis] engine; 160 bytes, 49 instrs, 8 branches; callers: 6, callees: 1 */

undefined4 FUN_1400d0ca0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  
  if (param_1 == 0) {
    return 0x23;
  }
  plVar3 = *(longlong **)(param_1 + 0x40);
  if ((plVar3 == (longlong *)0x0) || (param_2 == 0)) {
    return 0x26;
  }
  plVar1 = plVar3 + *(int *)(param_1 + 0x38);
  while( true ) {
    if (plVar1 <= plVar3) {
      return 6;
    }
    if ((*plVar3 == param_2) && (iVar2 = FUN_1400cd030(param_2), iVar2 != 0xe)) break;
    plVar3 = plVar3 + 1;
  }
  *(longlong *)(param_1 + 0x88) = *plVar3;
  return 0;
}



/* 1400d0d40  FUN_1400d0d40  size=124 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 124 bytes, 34 instrs, 2 branches; callers: 1, callees: 2 */

void FUN_1400d0d40(undefined8 param_1,uint param_2,uint param_3)

{
  undefined1 auStack_48 [32];
  undefined4 local_28;
  int local_24;
  int local_20;
  undefined8 local_1c;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStack_48;
  if (param_2 == 0) {
    param_2 = param_3;
  }
  else if (param_3 == 0) {
    param_3 = param_2;
  }
  if (param_2 == 0) {
    param_2 = 1;
  }
  if (param_3 == 0) {
    param_3 = 1;
  }
  if (0xfffe < param_2) {
    param_2 = 0xffff;
  }
  if (0xfffe < param_3) {
    param_3 = 0xffff;
  }
  local_24 = param_2 << 6;
  local_20 = param_3 << 6;
  local_28 = 0;
  local_1c = 0;
  FUN_1400d07f0(param_1,&local_28);
  return;
}



/* 1400d0dc0  FUN_1400d0dc0  size=18 */

/* [analysis] engine; 18 bytes, 7 instrs, 3 branches; callers: 2, callees: 0 */

void FUN_1400d0dc0(longlong param_1)

{
  if ((param_1 == 0) || (*(code **)(param_1 + 0x28) == (code *)0x0)) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400d0dce. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x28))();
  return;
}



/* 1400d0de0  FUN_1400d0de0  size=278 */

/* [analysis] engine; 278 bytes, 95 instrs, 13 branches; callers: 49, callees: 0 */

int FUN_1400d0de0(longlong *param_1,uint param_2)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  longlong lVar4;
  int iVar5;
  ulonglong uVar6;
  
  uVar3 = *(uint *)(param_1 + 1);
  uVar6 = (ulonglong)param_2;
  if (param_1[4] != 0) {
    lVar2 = param_1[6];
    if (uVar3 < param_2) {
      iVar5 = 0x55;
    }
    else {
      iVar5 = 0;
      lVar4 = 0;
      if ((int)param_2 < 1) {
        iVar5 = 0;
        if ((int)param_2 < 0) {
          iVar5 = 6;
        }
      }
      else {
        lVar4 = (**(code **)(lVar2 + 8))(lVar2,uVar6);
        if (lVar4 == 0) {
          iVar5 = 0x40;
        }
      }
      *param_1 = lVar4;
      if (iVar5 == 0) {
        uVar3 = (*(code *)param_1[4])(param_1,*(undefined4 *)((longlong)param_1 + 0xc),lVar4,uVar6);
        lVar4 = *param_1;
        if (uVar3 < param_2) {
          if (lVar4 != 0) {
            (**(code **)(lVar2 + 0x10))(lVar2,lVar4);
          }
          *param_1 = 0;
          iVar5 = 0x55;
          lVar4 = 0;
        }
        *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + uVar3;
        param_1[8] = uVar6 + lVar4;
        param_1[7] = lVar4;
      }
    }
    return iVar5;
  }
  uVar1 = *(uint *)((longlong)param_1 + 0xc);
  if ((uVar1 < uVar3) && (param_2 <= uVar3 - uVar1)) {
    param_1[7] = (ulonglong)uVar1 + *param_1;
    param_1[8] = (ulonglong)uVar1 + *param_1 + uVar6;
    *(uint *)((longlong)param_1 + 0xc) = uVar1 + param_2;
    return 0;
  }
  return 0x55;
}



/* 1400d0f00  FUN_1400d0f00  size=69 */

/* [analysis] engine; 69 bytes, 24 instrs, 2 branches; callers: 51, callees: 0 */

void FUN_1400d0f00(longlong *param_1)

{
  if (param_1[4] == 0) {
    param_1[7] = 0;
    param_1[8] = 0;
    return;
  }
  if (*param_1 != 0) {
    (**(code **)(param_1[6] + 0x10))(param_1[6]);
  }
  *param_1 = 0;
  param_1[7] = 0;
  param_1[8] = 0;
  return;
}



/* 1400d0f50  FUN_1400d0f50  size=53 */

/* [analysis] engine; 53 bytes, 17 instrs, 1 branches; callers: 18, callees: 1 */

void FUN_1400d0f50(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  int iVar1;
  
  iVar1 = FUN_1400d0de0();
  if (iVar1 == 0) {
    *param_3 = *(undefined8 *)(param_1 + 0x38);
    *(undefined8 *)(param_1 + 0x38) = 0;
    *(undefined8 *)(param_1 + 0x40) = 0;
  }
  return;
}



/* 1400d0f90  FUN_1400d0f90  size=69 */

/* [analysis] engine; 69 bytes, 23 instrs, 3 branches; callers: 4, callees: 0 */

void FUN_1400d0f90(longlong param_1,int param_2)

{
  longlong lVar1;
  
  if (param_1 != 0) {
    lVar1 = *(longlong *)(param_1 + 0x30);
    if (*(code **)(param_1 + 0x28) != (code *)0x0) {
      (**(code **)(param_1 + 0x28))();
    }
    if (param_2 == 0) {
      (**(code **)(lVar1 + 0x10))(lVar1,param_1);
    }
  }
  return;
}



/* 1400d0fe0  FUN_1400d0fe0  size=27 */

/* [analysis] engine; 27 bytes, 10 instrs, 1 branches; callers: 8, callees: 0 */

ulonglong FUN_1400d0fe0(longlong param_1)

{
  byte bVar1;
  byte *pbVar2;
  
  pbVar2 = *(byte **)(param_1 + 0x38);
  if (pbVar2 < *(byte **)(param_1 + 0x40)) {
    bVar1 = *pbVar2;
    *(byte **)(param_1 + 0x38) = pbVar2 + 1;
    return (ulonglong)bVar1;
  }
  return (ulonglong)pbVar2 & 0xffffffffffffff00;
}



/* 1400d1000  FUN_1400d1000  size=65 */

/* [analysis] engine; 65 bytes, 20 instrs, 1 branches; callers: 22, callees: 0 */

undefined4 FUN_1400d1000(longlong param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 uVar3;
  undefined1 uVar4;
  undefined1 *puVar5;
  
  puVar5 = *(undefined1 **)(param_1 + 0x38);
  if (puVar5 + 3 < *(undefined1 **)(param_1 + 0x40)) {
    uVar1 = puVar5[1];
    uVar2 = *puVar5;
    uVar3 = puVar5[2];
    uVar4 = puVar5[3];
    *(undefined1 **)(param_1 + 0x38) = puVar5 + 4;
    return CONCAT31(CONCAT21(CONCAT11(uVar2,uVar1),uVar3),uVar4);
  }
  *(undefined1 **)(param_1 + 0x38) = puVar5;
  return 0;
}



/* 1400d1050  FUN_1400d1050  size=65 */

/* [analysis] engine; 65 bytes, 20 instrs, 1 branches; callers: 2, callees: 0 */

undefined4 FUN_1400d1050(longlong param_1)

{
  undefined4 *puVar1;
  undefined4 uVar2;
  
  puVar1 = *(undefined4 **)(param_1 + 0x38);
  if ((longlong)puVar1 + 3U < *(ulonglong *)(param_1 + 0x40)) {
    uVar2 = *puVar1;
    *(undefined4 **)(param_1 + 0x38) = puVar1 + 1;
    return uVar2;
  }
  *(undefined4 **)(param_1 + 0x38) = puVar1;
  return 0;
}



/* 1400d10a0  FUN_1400d10a0  size=49 */

/* [analysis] engine; 49 bytes, 15 instrs, 1 branches; callers: 42, callees: 0 */

undefined2 FUN_1400d10a0(longlong param_1)

{
  undefined1 uVar1;
  undefined1 uVar2;
  undefined1 *puVar3;
  
  puVar3 = *(undefined1 **)(param_1 + 0x38);
  if (puVar3 + 1 < *(undefined1 **)(param_1 + 0x40)) {
    uVar1 = *puVar3;
    uVar2 = puVar3[1];
    *(undefined1 **)(param_1 + 0x38) = puVar3 + 2;
    return CONCAT11(uVar1,uVar2);
  }
  *(undefined1 **)(param_1 + 0x38) = puVar3;
  return 0;
}



/* 1400d10e0  FUN_1400d10e0  size=50 */

/* [analysis] engine; 50 bytes, 15 instrs, 1 branches; callers: 7, callees: 0 */

undefined2 FUN_1400d10e0(longlong param_1)

{
  undefined2 *puVar1;
  undefined2 uVar2;
  
  puVar1 = *(undefined2 **)(param_1 + 0x38);
  if ((longlong)puVar1 + 1U < *(ulonglong *)(param_1 + 0x40)) {
    uVar2 = *puVar1;
    *(undefined2 **)(param_1 + 0x38) = puVar1 + 1;
    return uVar2;
  }
  *(undefined2 **)(param_1 + 0x38) = puVar1;
  return 0;
}



/* 1400d1120  FUN_1400d1120  size=303 */

/* [analysis] engine; 303 bytes, 101 instrs, 14 branches; callers: 3, callees: 1 */

int FUN_1400d1120(longlong *param_1,uint *param_2,undefined8 *param_3)

{
  uint uVar1;
  longlong lVar2;
  undefined8 *puVar3;
  int iVar4;
  
  *param_3 = 0;
  if (param_1 == (longlong *)0x0) {
    return 0x21;
  }
  if (param_2 == (uint *)0x0) {
    return 6;
  }
  iVar4 = 0;
  lVar2 = *param_1;
  puVar3 = (undefined8 *)(**(code **)(lVar2 + 8))(lVar2,0x48);
  if (puVar3 == (undefined8 *)0x0) {
    iVar4 = 0x40;
  }
  else {
    *puVar3 = 0;
    puVar3[1] = 0;
    puVar3[2] = 0;
    puVar3[3] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
    puVar3[6] = 0;
    puVar3[7] = 0;
    puVar3[8] = 0;
  }
  if (iVar4 != 0) {
    return iVar4;
  }
  puVar3[6] = lVar2;
  uVar1 = *param_2;
  iVar4 = 0;
  if ((uVar1 & 1) == 0) {
    if ((uVar1 & 4) != 0) {
      iVar4 = FUN_1401266f0(puVar3,*(undefined8 *)(param_2 + 6));
      puVar3[3] = *(undefined8 *)(param_2 + 6);
      goto LAB_1400d1211;
    }
    if (((uVar1 & 2) != 0) && (*(longlong *)(param_2 + 8) != 0)) {
      (**(code **)(lVar2 + 0x10))(lVar2,puVar3);
      puVar3 = *(undefined8 **)(param_2 + 8);
      goto LAB_1400d1211;
    }
    iVar4 = 6;
  }
  else {
    uVar1 = param_2[4];
    *puVar3 = *(undefined8 *)(param_2 + 2);
    *(uint *)(puVar3 + 1) = uVar1;
    *(undefined4 *)((longlong)puVar3 + 0xc) = 0;
    puVar3[7] = 0;
    puVar3[4] = 0;
    puVar3[5] = 0;
LAB_1400d1211:
    if (iVar4 == 0) {
      puVar3[6] = lVar2;
      goto LAB_1400d1231;
    }
  }
  if (puVar3 != (undefined8 *)0x0) {
    (**(code **)(lVar2 + 0x10))(lVar2,puVar3);
  }
  puVar3 = (undefined8 *)0x0;
LAB_1400d1231:
  *param_3 = puVar3;
  return iVar4;
}



/* 1400d1250  FUN_1400d1250  size=25 */

/* [analysis] engine; 25 bytes, 8 instrs, 0 branches; callers: 3, callees: 0 */

void FUN_1400d1250(undefined8 *param_1,undefined8 param_2,undefined4 param_3)

{
  *param_1 = param_2;
  *(undefined4 *)((longlong)param_1 + 0xc) = 0;
  param_1[7] = 0;
  param_1[4] = 0;
  param_1[5] = 0;
  *(undefined4 *)(param_1 + 1) = param_3;
  return;
}



/* 1400d1270  FUN_1400d1270  size=4 */

/* [analysis] engine; 4 bytes, 2 instrs, 0 branches; callers: 36, callees: 0 */

undefined4 FUN_1400d1270(longlong param_1)

{
  return *(undefined4 *)(param_1 + 0xc);
}



/* 1400d1280  FUN_1400d1280  size=127 */

/* [analysis] engine; 127 bytes, 42 instrs, 4 branches; callers: 22, callees: 1 */

byte FUN_1400d1280(longlong *param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  byte bVar2;
  uint uVar3;
  
  uVar1 = *(uint *)((longlong)param_1 + 0xc);
  if (uVar1 < *(uint *)(param_1 + 1)) {
    if ((code *)param_1[4] == (code *)0x0) {
      uVar3 = *(uint *)(param_1 + 1) - uVar1;
      if (param_3 < uVar3) {
        uVar3 = param_3;
      }
      FUN_1405f3b80(param_2,(ulonglong)uVar1 + *param_1,uVar3);
    }
    else {
      uVar3 = (*(code *)param_1[4])(param_1,(ulonglong)uVar1,param_2,param_3);
    }
    *(uint *)((longlong)param_1 + 0xc) = uVar3 + uVar1;
    bVar2 = -(uVar3 < param_3) & 0x55;
  }
  else {
    bVar2 = 0x55;
  }
  return bVar2;
}



/* 1400d1300  FUN_1400d1300  size=120 */

/* [analysis] engine; 120 bytes, 40 instrs, 4 branches; callers: 4, callees: 1 */

byte FUN_1400d1300(longlong *param_1,uint param_2,undefined8 param_3,uint param_4)

{
  byte bVar1;
  uint uVar2;
  
  if (param_2 < *(uint *)(param_1 + 1)) {
    if ((code *)param_1[4] == (code *)0x0) {
      uVar2 = *(uint *)(param_1 + 1) - param_2;
      if (param_4 < uVar2) {
        uVar2 = param_4;
      }
      FUN_1405f3b80(param_3,(ulonglong)param_2 + *param_1,uVar2);
    }
    else {
      uVar2 = (*(code *)param_1[4])(param_1,(ulonglong)param_2);
    }
    *(uint *)((longlong)param_1 + 0xc) = uVar2 + param_2;
    bVar1 = -(uVar2 < param_4) & 0x55;
  }
  else {
    bVar1 = 0x55;
  }
  return bVar1;
}



/* 1400d1380  FUN_1400d1380  size=130 */

/* [analysis] engine; 130 bytes, 40 instrs, 3 branches; callers: 18, callees: 0 */

ulonglong FUN_1400d1380(longlong *param_1,undefined4 *param_2)

{
  byte bVar1;
  uint uVar2;
  ulonglong uVar3;
  byte local_res8 [8];
  
  *param_2 = 0;
  uVar2 = *(uint *)((longlong)param_1 + 0xc);
  local_res8[0] = 0;
  if ((code *)param_1[4] == (code *)0x0) {
    uVar3 = 0;
    if (uVar2 < *(uint *)(param_1 + 1)) {
      bVar1 = *(byte *)((ulonglong)uVar2 + *param_1);
      *(uint *)((longlong)param_1 + 0xc) = uVar2 + 1;
      return (ulonglong)bVar1;
    }
  }
  else {
    uVar3 = (*(code *)param_1[4])(param_1,(ulonglong)uVar2,local_res8,1);
    if ((int)uVar3 == 1) {
      *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + 1;
      return (ulonglong)local_res8[0];
    }
  }
  *param_2 = 0x55;
  return uVar3 & 0xffffffffffffff00;
}



/* 1400d1410  FUN_1400d1410  size=584 */

/* [analysis] engine; 584 bytes, 172 instrs, 25 branches; callers: 42, callees: 2 */

int FUN_1400d1410(longlong *param_1,byte *param_2,longlong param_3)

{
  ushort uVar1;
  bool bVar2;
  byte bVar3;
  int iVar4;
  sbyte sVar5;
  uint uVar6;
  uint uVar7;
  uint *puVar8;
  uint *puVar9;
  ulonglong uVar10;
  
  bVar2 = false;
  if (param_2 == (byte *)0x0) {
    return 6;
  }
  if (param_1 == (longlong *)0x0) {
    return 0x28;
  }
  bVar3 = *param_2;
  puVar8 = (uint *)param_1[7];
  iVar4 = 0;
LAB_1400d1470:
  do {
    switch(bVar3) {
    case 4:
      iVar4 = FUN_1400d0de0(param_1,*(undefined2 *)(param_2 + 2));
      if (iVar4 != 0) goto LAB_1400d1603;
      bVar3 = param_2[4];
      param_2 = param_2 + 4;
      puVar8 = (uint *)param_1[7];
      bVar2 = true;
      goto LAB_1400d1470;
    default:
      param_1[7] = (longlong)puVar8;
LAB_1400d1603:
      if (bVar2) {
        if (param_1[4] != 0) {
          if (*param_1 != 0) {
            (**(code **)(param_1[6] + 0x10))(param_1[6]);
          }
          *param_1 = 0;
        }
        param_1[7] = 0;
        param_1[8] = 0;
      }
      return iVar4;
    case 8:
    case 9:
      uVar7 = (uint)(byte)*puVar8;
      sVar5 = 0x18;
      puVar8 = (uint *)((longlong)puVar8 + 1);
      break;
    case 0xc:
    case 0xd:
      uVar6 = (uint)(byte)*puVar8;
      puVar9 = (uint *)((longlong)puVar8 + 2);
      sVar5 = 0x10;
      uVar7 = (uint)*(byte *)((longlong)puVar8 + 1);
      goto LAB_1400d15a6;
    case 0xe:
    case 0xf:
      uVar6 = (uint)*(byte *)((longlong)puVar8 + 1);
      puVar9 = (uint *)((longlong)puVar8 + 2);
      sVar5 = 0x10;
      uVar7 = (uint)(byte)*puVar8;
      goto LAB_1400d15a6;
    case 0x10:
    case 0x11:
      uVar7 = CONCAT31(CONCAT21(CONCAT11((byte)*puVar8,*(byte *)((longlong)puVar8 + 1)),
                                *(byte *)((longlong)puVar8 + 2)),*(byte *)((longlong)puVar8 + 3));
      sVar5 = 0;
      puVar8 = puVar8 + 1;
      break;
    case 0x12:
    case 0x13:
      uVar7 = *puVar8;
      sVar5 = 0;
      puVar8 = puVar8 + 1;
      break;
    case 0x14:
    case 0x15:
      uVar1 = CONCAT11((byte)*puVar8,*(byte *)((longlong)puVar8 + 1));
      bVar3 = *(byte *)((longlong)puVar8 + 2);
      goto LAB_1400d15a1;
    case 0x16:
    case 0x17:
      uVar1 = *(ushort *)((longlong)puVar8 + 1);
      bVar3 = (byte)*puVar8;
LAB_1400d15a1:
      uVar6 = (uint)uVar1;
      uVar7 = (uint)bVar3;
      puVar9 = (uint *)((longlong)puVar8 + 3);
      sVar5 = 8;
LAB_1400d15a6:
      uVar7 = uVar6 << 8 | uVar7;
      puVar8 = puVar9;
      break;
    case 0x18:
    case 0x19:
      uVar10 = (ulonglong)param_2[1];
      if ((byte *)(uVar10 + (longlong)puVar8) <= (byte *)param_1[8]) goto code_r0x0001400d14cb;
      iVar4 = 0x55;
      goto LAB_1400d1603;
    }
    if ((*param_2 & 1) != 0) {
      uVar7 = (int)(uVar7 << sVar5) >> sVar5;
    }
    puVar9 = (uint *)((ulonglong)*(ushort *)(param_2 + 2) + param_3);
    if (param_2[1] == 1) {
      param_2 = param_2 + 4;
      *(char *)puVar9 = (char)uVar7;
      bVar3 = *param_2;
    }
    else if (param_2[1] == 2) {
      param_2 = param_2 + 4;
      *(short *)puVar9 = (short)uVar7;
      bVar3 = *param_2;
    }
    else {
      param_2 = param_2 + 4;
      *puVar9 = uVar7;
      bVar3 = *param_2;
    }
  } while( true );
code_r0x0001400d14cb:
  if (*param_2 == 0x18) {
    FUN_1405f3b80((ulonglong)*(ushort *)(param_2 + 2) + param_3,puVar8,uVar10);
  }
  bVar3 = param_2[4];
  puVar8 = (uint *)((longlong)puVar8 + uVar10);
  param_2 = param_2 + 4;
  goto LAB_1400d1470;
}



/* 1400d16b0  FUN_1400d16b0  size=159 */

/* [analysis] engine; 159 bytes, 49 instrs, 5 branches; callers: 26, callees: 0 */

undefined4 FUN_1400d16b0(longlong *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined1 local_res8 [8];
  
  uVar3 = 0;
  *param_2 = 0;
  uVar4 = *(uint *)((longlong)param_1 + 0xc);
  if (*(uint *)(param_1 + 1) <= uVar4 + 3) {
LAB_1400d173c:
    *param_2 = 0x55;
    return 0;
  }
  if ((code *)param_1[4] == (code *)0x0) {
    puVar2 = (undefined1 *)((ulonglong)uVar4 + *param_1);
    if (puVar2 == (undefined1 *)0x0) goto LAB_1400d1727;
  }
  else {
    iVar1 = (*(code *)param_1[4])(param_1,(ulonglong)uVar4,local_res8,4);
    if (iVar1 != 4) goto LAB_1400d173c;
    uVar4 = *(uint *)((longlong)param_1 + 0xc);
    puVar2 = local_res8;
  }
  uVar3 = CONCAT31(CONCAT21(CONCAT11(*puVar2,puVar2[1]),puVar2[2]),puVar2[3]);
LAB_1400d1727:
  *(uint *)((longlong)param_1 + 0xc) = uVar4 + 4;
  return uVar3;
}



/* 1400d1750  FUN_1400d1750  size=159 */

/* [analysis] engine; 159 bytes, 49 instrs, 5 branches; callers: 14, callees: 0 */

undefined4 FUN_1400d1750(longlong *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  uint uVar4;
  undefined4 local_res8 [2];
  
  uVar3 = 0;
  *param_2 = 0;
  uVar4 = *(uint *)((longlong)param_1 + 0xc);
  if (*(uint *)(param_1 + 1) <= uVar4 + 3) {
LAB_1400d17dc:
    *param_2 = 0x55;
    return 0;
  }
  if ((code *)param_1[4] == (code *)0x0) {
    puVar2 = (undefined4 *)((ulonglong)uVar4 + *param_1);
    if (puVar2 == (undefined4 *)0x0) goto LAB_1400d17c7;
  }
  else {
    iVar1 = (*(code *)param_1[4])(param_1,(ulonglong)uVar4,local_res8,4);
    if (iVar1 != 4) goto LAB_1400d17dc;
    uVar4 = *(uint *)((longlong)param_1 + 0xc);
    puVar2 = local_res8;
  }
  uVar3 = *puVar2;
LAB_1400d17c7:
  *(uint *)((longlong)param_1 + 0xc) = uVar4 + 4;
  return uVar3;
}



/* 1400d17f0  FUN_1400d17f0  size=141 */

/* [analysis] engine; 141 bytes, 45 instrs, 5 branches; callers: 1, callees: 0 */

uint FUN_1400d17f0(longlong *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  uint uVar4;
  undefined1 local_res8 [8];
  
  uVar4 = 0;
  *param_2 = 0;
  uVar3 = *(uint *)((longlong)param_1 + 0xc);
  if (*(uint *)(param_1 + 1) <= uVar3 + 2) {
LAB_1400d186a:
    *param_2 = 0x55;
    return 0;
  }
  if ((code *)param_1[4] == (code *)0x0) {
    puVar2 = (undefined1 *)((ulonglong)uVar3 + *param_1);
    if (puVar2 == (undefined1 *)0x0) goto LAB_1400d1856;
  }
  else {
    iVar1 = (*(code *)param_1[4])(param_1,(ulonglong)uVar3,local_res8,3);
    if (iVar1 != 3) goto LAB_1400d186a;
    uVar3 = *(uint *)((longlong)param_1 + 0xc);
    puVar2 = local_res8;
  }
  uVar4 = (uint)CONCAT21(CONCAT11(*puVar2,puVar2[1]),puVar2[2]);
LAB_1400d1856:
  *(uint *)((longlong)param_1 + 0xc) = uVar3 + 3;
  return uVar4;
}



/* 1400d1880  FUN_1400d1880  size=143 */

/* [analysis] engine; 143 bytes, 45 instrs, 5 branches; callers: 58, callees: 0 */

undefined2 FUN_1400d1880(longlong *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined1 *puVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined1 local_res8 [8];
  
  uVar4 = 0;
  *param_2 = 0;
  uVar3 = *(uint *)((longlong)param_1 + 0xc);
  if (*(uint *)(param_1 + 1) <= uVar3 + 1) {
LAB_1400d18f6:
    *param_2 = 0x55;
    return 0;
  }
  if ((code *)param_1[4] == (code *)0x0) {
    puVar2 = (undefined1 *)((ulonglong)uVar3 + *param_1);
    if (puVar2 == (undefined1 *)0x0) goto LAB_1400d18dd;
  }
  else {
    iVar1 = (*(code *)param_1[4])(param_1,(ulonglong)uVar3,local_res8,2);
    if (iVar1 != 2) goto LAB_1400d18f6;
    uVar3 = *(uint *)((longlong)param_1 + 0xc);
    puVar2 = local_res8;
  }
  uVar4 = CONCAT11(*puVar2,puVar2[1]);
LAB_1400d18dd:
  *(uint *)((longlong)param_1 + 0xc) = uVar3 + 2;
  return uVar4;
}



/* 1400d1910  FUN_1400d1910  size=143 */

/* [analysis] engine; 143 bytes, 45 instrs, 5 branches; callers: 2, callees: 0 */

undefined2 FUN_1400d1910(longlong *param_1,undefined4 *param_2)

{
  int iVar1;
  undefined2 *puVar2;
  uint uVar3;
  undefined2 uVar4;
  undefined2 local_res8 [4];
  
  uVar4 = 0;
  *param_2 = 0;
  uVar3 = *(uint *)((longlong)param_1 + 0xc);
  if (*(uint *)(param_1 + 1) <= uVar3 + 1) {
LAB_1400d1986:
    *param_2 = 0x55;
    return 0;
  }
  if ((code *)param_1[4] == (code *)0x0) {
    puVar2 = (undefined2 *)((ulonglong)uVar3 + *param_1);
    if (puVar2 == (undefined2 *)0x0) goto LAB_1400d196d;
  }
  else {
    iVar1 = (*(code *)param_1[4])(param_1,(ulonglong)uVar3,local_res8,2);
    if (iVar1 != 2) goto LAB_1400d1986;
    uVar3 = *(uint *)((longlong)param_1 + 0xc);
    puVar2 = local_res8;
  }
  uVar4 = *puVar2;
LAB_1400d196d:
  *(uint *)((longlong)param_1 + 0xc) = uVar3 + 2;
  return uVar4;
}



/* 1400d19a0  FUN_1400d19a0  size=65 */

/* [analysis] engine; 65 bytes, 21 instrs, 3 branches; callers: 31, callees: 0 */

void FUN_1400d19a0(longlong param_1,longlong *param_2)

{
  if ((param_1 == 0) || (*(longlong *)(param_1 + 0x20) == 0)) {
    *param_2 = 0;
    return;
  }
  if (*param_2 != 0) {
    (**(code **)(*(longlong *)(param_1 + 0x30) + 0x10))(*(longlong *)(param_1 + 0x30));
  }
  *param_2 = 0;
  return;
}



/* 1400d19f0  FUN_1400d19f0  size=73 */

/* [analysis] engine; 73 bytes, 26 instrs, 3 branches; callers: 109, callees: 0 */

undefined8 FUN_1400d19f0(longlong param_1,uint param_2)

{
  int iVar1;
  
  if (*(code **)(param_1 + 0x20) == (code *)0x0) {
    if (param_2 <= *(uint *)(param_1 + 8)) goto LAB_1400d1a29;
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x20))(param_1,param_2,0,0);
    if (iVar1 == 0) {
LAB_1400d1a29:
      *(uint *)(param_1 + 0xc) = param_2;
      return 0;
    }
  }
  return 0x55;
}



/* 1400d1a40  FUN_1400d1a40  size=117 */

/* [analysis] engine; 117 bytes, 40 instrs, 4 branches; callers: 28, callees: 0 */

undefined8 FUN_1400d1a40(longlong param_1,int param_2)

{
  int iVar1;
  uint uVar2;
  
  if (param_2 < 0) {
    return 0x55;
  }
  uVar2 = *(int *)(param_1 + 0xc) + param_2;
  if (*(code **)(param_1 + 0x20) == (code *)0x0) {
    if (uVar2 <= *(uint *)(param_1 + 8)) goto LAB_1400d1aa0;
  }
  else {
    iVar1 = (**(code **)(param_1 + 0x20))(param_1,uVar2,0,0);
    if (iVar1 == 0) {
LAB_1400d1aa0:
      *(uint *)(param_1 + 0xc) = uVar2;
      return 0;
    }
  }
  return 0x55;
}



/* 1400d1ac0  FUN_1400d1ac0  size=117 */

/* [analysis] engine; 117 bytes, 41 instrs, 2 branches; callers: 4, callees: 1 */

ulonglong FUN_1400d1ac0(longlong *param_1,undefined8 param_2,uint param_3)

{
  uint uVar1;
  ulonglong uVar2;
  uint uVar3;
  
  uVar1 = *(uint *)((longlong)param_1 + 0xc);
  if (*(uint *)(param_1 + 1) <= uVar1) {
    return 0;
  }
  if ((code *)param_1[4] != (code *)0x0) {
    uVar2 = (*(code *)param_1[4])(param_1,uVar1,param_2,param_3);
    *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + (int)uVar2;
    return uVar2;
  }
  uVar3 = *(uint *)(param_1 + 1) - uVar1;
  if (param_3 < uVar3) {
    uVar3 = param_3;
  }
  FUN_1405f3b80(param_2,(ulonglong)uVar1 + *param_1,uVar3);
  *(int *)((longlong)param_1 + 0xc) = *(int *)((longlong)param_1 + 0xc) + uVar3;
  return (ulonglong)uVar3;
}



/* 1400d1b40  FUN_1400d1b40  size=462 */

/* [analysis] engine; 462 bytes, 155 instrs, 14 branches; callers: 6, callees: 0 */

uint FUN_1400d1b40(uint *param_1)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  
  uVar9 = *param_1;
  uVar8 = param_1[1];
  uVar10 = uVar9;
  if ((int)uVar9 < 0) {
    uVar10 = -uVar9;
  }
  uVar7 = (int)uVar9 >> 0x1f & 0xfffffffe;
  uVar9 = uVar8;
  if ((int)uVar8 < 0) {
    uVar9 = -uVar8;
  }
  uVar8 = (int)uVar8 >> 0x1f & 0xfffffffe;
  if (uVar10 == 0) {
    if (uVar9 != 0) {
      param_1[1] = (uVar8 + 1) * 0x10000;
    }
    return uVar9;
  }
  if (uVar9 == 0) {
    if (uVar10 != 0) {
      *param_1 = (uVar7 + 1) * 0x10000;
    }
    return uVar10;
  }
  uVar5 = (uVar10 >> 1) + uVar9;
  if (uVar9 < uVar10) {
    uVar5 = (uVar9 >> 1) + uVar10;
  }
  iVar11 = 0x1f;
  if (uVar5 != 0) {
    for (; uVar5 >> iVar11 == 0; iVar11 = iVar11 + -1) {
    }
  }
  iVar11 = (0x1f - iVar11) + (-0xf - (uint)(0xaaaaaaaaU >> ((byte)(0x1f - iVar11) & 0x1f) <= uVar5))
  ;
  bVar3 = (byte)iVar11;
  if (iVar11 < 1) {
    bVar4 = -bVar3;
    uVar10 = uVar10 >> (bVar4 & 0x1f);
    uVar9 = uVar9 >> (bVar4 & 0x1f);
    uVar5 = uVar5 >> (bVar4 & 0x1f);
  }
  else {
    uVar10 = uVar10 << (bVar3 & 0x1f);
    uVar9 = uVar9 << (bVar3 & 0x1f);
    if (uVar9 < uVar10) {
      uVar5 = (uVar9 >> 1) + uVar10;
    }
    else {
      uVar5 = (uVar10 >> 1) + uVar9;
    }
  }
  iVar6 = 0x10000 - uVar5;
  do {
    uVar5 = ((int)(iVar6 * uVar10) >> 0x10) + uVar10;
    uVar12 = ((int)(iVar6 * uVar9) >> 0x10) + uVar9;
    iVar1 = uVar12 * uVar12 + uVar5 * uVar5;
    iVar1 = -((int)(iVar1 + (iVar1 >> 0x1f & 0x1ffU)) >> 9) * (iVar6 + 0x10000 >> 8);
    iVar1 = (int)(iVar1 + (iVar1 >> 0x1f & 0xffffU)) >> 0x10;
    iVar6 = iVar6 + iVar1;
  } while (0 < iVar1);
  uVar2 = uVar5;
  if ((int)uVar7 < -1) {
    uVar2 = -uVar5;
  }
  *param_1 = uVar2;
  uVar7 = uVar12;
  if ((int)uVar8 < -1) {
    uVar7 = -uVar12;
  }
  param_1[1] = uVar7;
  iVar6 = uVar5 * uVar10 + uVar12 * uVar9;
  iVar6 = ((int)((iVar6 >> 0x1f & 0xffffU) + iVar6) >> 0x10) + 0x10000;
  if (iVar11 < 1) {
    return iVar6 << (-bVar3 & 0x1f);
  }
  return (uint)(iVar6 + (1 << (bVar3 - 1 & 0x1f))) >> (bVar3 & 0x1f);
}



/* 1400d1d10  FUN_1400d1d10  size=121 */

/* [analysis] engine; 121 bytes, 35 instrs, 2 branches; callers: 4, callees: 1 */

void FUN_1400d1d10(int *param_1,undefined4 *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 != (int *)0x0) && (param_2 != (undefined4 *)0x0)) {
    iVar1 = FUN_1400cea40(*param_1,param_2[2]);
    iVar2 = FUN_1400cea40(param_1[1],param_2[3]);
    iVar3 = FUN_1400cea40(param_1[1],param_2[1]);
    iVar4 = FUN_1400cea40(*param_1,*param_2);
    param_1[1] = iVar1 + iVar2;
    *param_1 = iVar3 + iVar4;
  }
  return;
}



/* 1400d1d90  FUN_1400d1d90  size=153 */

/* [analysis] engine; 153 bytes, 43 instrs, 2 branches; callers: 1, callees: 1 */

void FUN_1400d1d90(int *param_1,undefined4 *param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  
  if ((param_1 != (int *)0x0) && (param_3 = param_3 << 0x10, param_2 != (undefined4 *)0x0)) {
    iVar1 = FUN_1400ce830(param_1[1],param_2[1],param_3);
    iVar2 = FUN_1400ce830(*param_1,*param_2,param_3);
    iVar3 = FUN_1400ce830(*param_1,param_2[2],param_3);
    iVar4 = FUN_1400ce830(param_1[1],param_2[3],param_3);
    *param_1 = iVar1 + iVar2;
    param_1[1] = iVar3 + iVar4;
  }
  return;
}



/* 1400d1e30  FUN_1400d1e30  size=440 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 440 bytes, 118 instrs, 19 branches; callers: 1, callees: 3 */

ulonglong FUN_1400d1e30(undefined8 param_1,longlong *param_2,undefined4 param_3,undefined8 param_4)

{
  int iVar1;
  uint uVar2;
  ulonglong uVar3;
  uint uVar4;
  undefined1 auStack_f8 [32];
  undefined8 local_d8;
  char local_c8;
  byte local_c7;
  char acStack_c6 [61];
  char local_89;
  char local_7e;
  char local_76;
  byte local_75;
  undefined1 local_74;
  undefined1 local_73;
  undefined1 local_72;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_f8;
  if (param_2 == (longlong *)0x0) {
    uVar3 = 0x55;
  }
  else {
    uVar4 = 0;
    if (((code *)param_2[4] == (code *)0x0) ||
       (iVar1 = (*(code *)param_2[4])(param_2,0,0,0), iVar1 == 0)) {
      *(undefined4 *)((longlong)param_2 + 0xc) = 0;
    }
    else {
      uVar4 = 0x55;
    }
    if (uVar4 == 0) {
      uVar4 = *(uint *)((longlong)param_2 + 0xc);
      if (uVar4 < *(uint *)(param_2 + 1)) {
        if ((code *)param_2[4] == (code *)0x0) {
          uVar2 = *(uint *)(param_2 + 1) - uVar4;
          if (0x80 < uVar2) {
            uVar2 = 0x80;
          }
          FUN_1405f3b80(&local_c8,(ulonglong)uVar4 + *param_2,uVar2);
        }
        else {
          uVar2 = (*(code *)param_2[4])(param_2,uVar4,&local_c8,0x80);
        }
        *(uint *)((longlong)param_2 + 0xc) = uVar2 + uVar4;
        uVar4 = -(uint)(uVar2 < 0x80) & 0x55;
        if (0x7f < uVar2) {
          if ((((local_c8 == '\0') && (local_7e == '\0')) && (local_76 == '\0')) &&
             ((((byte)(local_c7 - 1) < 0x21 && (local_89 == '\0')) &&
              ((acStack_c6[local_c7] == '\0' && (local_75 < 0x80)))))) {
            local_d8 = param_4;
            uVar3 = FUN_1400d1ff0(param_1,param_2,
                                  (CONCAT31(CONCAT21(CONCAT11(local_75,local_74),local_73),local_72)
                                   + 0x7fU & 0xffffff80) + 0x80,param_3);
            return uVar3;
          }
          return 2;
        }
      }
      else {
        uVar4 = 0x55;
      }
    }
    uVar3 = (ulonglong)uVar4;
  }
  return uVar3;
}



/* 1400d1ff0  FUN_1400d1ff0  size=385 */

/* [analysis] engine; 385 bytes, 98 instrs, 8 branches; callers: 3, callees: 4 */

ulonglong FUN_1400d1ff0(longlong *param_1,undefined8 param_2,undefined8 param_3,int param_4,
                       undefined8 *param_5)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  ulonglong uVar4;
  int local_res8 [2];
  undefined4 uVar5;
  undefined8 in_stack_ffffffffffffffb0;
  undefined4 local_38;
  undefined4 local_34;
  longlong local_30;
  
  lVar1 = *param_1;
  uVar5 = (undefined4)((ulonglong)&local_38 >> 0x20);
  uVar4 = FUN_1400cfe60();
  if ((int)uVar4 == 0) {
    uVar4 = CONCAT71((int7)((ulonglong)in_stack_ffffffffffffffb0 >> 8),1);
    iVar2 = FUN_1400cfa00(param_1,param_2,local_34,local_38,CONCAT44(uVar5,0x504f5354),uVar4,
                          &local_30,local_res8);
    if (iVar2 == 0) {
      uVar3 = FUN_1400d2180(param_1,param_2,local_30,local_res8[0],param_4,param_5);
      uVar4 = (ulonglong)uVar3;
      if (local_30 != 0) {
        (**(code **)(lVar1 + 0x10))(lVar1,local_30);
      }
      if (uVar3 == 0) {
        *(undefined4 *)*param_5 = 1;
      }
    }
    else {
      uVar3 = FUN_1400cfa00(param_1,param_2,local_34,local_38,0x73666e74,uVar4 & 0xffffffffffffff00,
                            &local_30,local_res8);
      uVar4 = (ulonglong)uVar3;
      if (uVar3 == 0) {
        uVar3 = FUN_1400d2690(param_1,param_2,local_30,local_res8[0],param_4 % local_res8[0],param_5
                             );
        uVar4 = (ulonglong)uVar3;
        if (local_30 != 0) {
          (**(code **)(lVar1 + 0x10))(lVar1,local_30);
        }
        if (uVar3 == 0) {
          *(int *)*param_5 = local_res8[0];
        }
      }
    }
  }
  return uVar4;
}



/* 1400d2180  FUN_1400d2180  size=1291 */

/* [analysis] engine; 1291 bytes, 344 instrs, 56 branches; text: "type1"; callers: 1, callees: 3 */

ulonglong FUN_1400d2180(longlong *param_1,longlong *param_2,longlong param_3,int param_4,int param_5
                       ,undefined8 param_6)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  undefined1 *puVar6;
  uint uVar8;
  uint uVar7;
  uint uVar9;
  longlong lVar10;
  ulonglong uVar11;
  uint uVar12;
  ulonglong uVar13;
  undefined4 *puVar14;
  uint uVar15;
  uint uVar16;
  uint local_68;
  uint local_60;
  undefined1 local_5c [4];
  int local_58;
  longlong local_50;
  longlong local_48;
  longlong local_40;
  
  local_40 = *param_1;
  local_58 = 0;
  if (param_5 != -1) {
    local_58 = param_5;
  }
  if (local_58 != 0) {
    return 1;
  }
  uVar15 = 0;
  local_48 = (longlong)param_4;
  local_60 = 0;
  if (0 < param_4) {
    lVar10 = 0;
    do {
      uVar12 = 0;
      uVar9 = *(uint *)(param_3 + lVar10 * 4);
      if ((code *)param_2[4] == (code *)0x0) {
        if (uVar9 <= *(uint *)(param_2 + 1)) goto LAB_1400d2243;
        uVar12 = 0x55;
      }
      else {
        iVar3 = (*(code *)param_2[4])(param_2,uVar9,0,0);
        if (iVar3 == 0) {
LAB_1400d2243:
          *(uint *)((longlong)param_2 + 0xc) = uVar9;
        }
        else {
          uVar12 = 0x55;
        }
      }
      if (uVar12 != 0) goto LAB_1400d265b;
      uVar9 = *(uint *)((longlong)param_2 + 0xc);
      uVar12 = 0;
      if (*(uint *)(param_2 + 1) <= uVar9 + 3) {
LAB_1400d2309:
        uVar12 = 0x55;
        goto LAB_1400d265b;
      }
      if ((code *)param_2[4] == (code *)0x0) {
        puVar14 = (undefined4 *)((ulonglong)uVar9 + *param_2);
        if (puVar14 != (undefined4 *)0x0) goto LAB_1400d2298;
      }
      else {
        iVar3 = (*(code *)param_2[4])(param_2,(ulonglong)uVar9,&param_5);
        if (iVar3 != 4) goto LAB_1400d2309;
        uVar9 = *(uint *)((longlong)param_2 + 0xc);
        puVar14 = &param_5;
LAB_1400d2298:
        uVar12 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)puVar14,
                                            *(undefined1 *)((longlong)puVar14 + 1)),
                                   *(undefined1 *)((longlong)puVar14 + 2)),
                          *(undefined1 *)((longlong)puVar14 + 3));
      }
      *(uint *)((longlong)param_2 + 0xc) = uVar9 + 4;
      if ((0xffffff < uVar12) || (0xffffff - uVar12 < uVar15 + 6)) {
        uVar12 = 9;
        goto LAB_1400d265b;
      }
      lVar10 = lVar10 + 1;
      uVar15 = uVar15 + 6 + uVar12;
      local_60 = uVar15;
    } while (lVar10 < param_4);
  }
  uVar15 = local_60 + 2;
  if (uVar15 < 6) {
    uVar12 = 10;
  }
  else {
    uVar12 = 0;
    puVar14 = (undefined4 *)0x0;
    uVar11 = 6;
    uVar9 = 6;
    if ((int)uVar15 < 1) {
      if ((int)uVar15 < 0) {
        uVar12 = 6;
      }
    }
    else {
      puVar14 = (undefined4 *)(**(code **)(local_40 + 8))(local_40);
      if (puVar14 == (undefined4 *)0x0) {
        uVar12 = 0x40;
      }
      else {
        FUN_1405f43a0(puVar14,0,(longlong)(int)uVar15);
      }
    }
    if (uVar12 == 0) {
      uVar13 = 2;
      *(undefined2 *)(puVar14 + 1) = 0;
      iVar3 = 0;
      uVar12 = 1;
      *puVar14 = 0x180;
      cVar2 = '\x01';
      local_68 = 2;
      if (0 < local_48) {
        local_50 = 0;
        do {
          uVar9 = (uint)uVar11;
          uVar8 = *(uint *)(param_3 + local_50 * 4);
          uVar13 = (ulonglong)uVar8;
          if ((code *)param_2[4] == (code *)0x0) {
            uVar7 = *(uint *)(param_2 + 1);
            if (uVar7 < uVar8) goto LAB_1400d264d;
          }
          else {
            iVar4 = (*(code *)param_2[4])(param_2,uVar13,0,0);
            if (iVar4 != 0) goto LAB_1400d264d;
            uVar7 = *(uint *)(param_2 + 1);
          }
          *(uint *)((longlong)param_2 + 0xc) = uVar8;
          uVar16 = 0;
          if (uVar7 <= uVar8 + 3) goto LAB_1400d264d;
          if ((code *)param_2[4] == (code *)0x0) {
            puVar6 = (undefined1 *)(uVar13 + *param_2);
            if (puVar6 != (undefined1 *)0x0) goto LAB_1400d2434;
          }
          else {
            iVar4 = (*(code *)param_2[4])(param_2,uVar13,local_5c);
            if (iVar4 != 4) goto LAB_1400d264d;
            uVar8 = *(uint *)((longlong)param_2 + 0xc);
            puVar6 = local_5c;
LAB_1400d2434:
            uVar16 = CONCAT31(CONCAT21(CONCAT11(*puVar6,puVar6[1]),puVar6[2]),puVar6[3]);
          }
          uVar7 = uVar8 + 4;
          *(uint *)((longlong)param_2 + 0xc) = uVar7;
          if ((0x7fffffff < uVar16) || (*(uint *)(param_2 + 1) <= uVar8 + 5)) goto LAB_1400d264d;
          if ((code *)param_2[4] == (code *)0x0) {
            cVar1 = '\0';
            pcVar5 = (char *)((ulonglong)uVar7 + *param_2);
            if (pcVar5 != (char *)0x0) goto LAB_1400d24b7;
          }
          else {
            iVar4 = (*(code *)param_2[4])(param_2,uVar7,&param_5);
            if (iVar4 != 2) goto LAB_1400d264d;
            uVar7 = *(uint *)((longlong)param_2 + 0xc);
            pcVar5 = (char *)&param_5;
LAB_1400d24b7:
            cVar1 = *pcVar5;
          }
          *(uint *)((longlong)param_2 + 0xc) = uVar7 + 2;
          if (cVar1 != '\0') {
            iVar4 = uVar16 - 2;
            if (uVar16 < 3) {
              iVar4 = 0;
            }
            if (cVar1 == cVar2) {
              iVar3 = iVar3 + iVar4;
              cVar1 = cVar2;
            }
            else {
              uVar13 = (ulonglong)local_68;
              if (uVar15 < local_68 + 3) goto LAB_1400d264d;
              *(char *)(uVar13 + (longlong)puVar14) = (char)iVar3;
              *(char *)((ulonglong)(local_68 + 1) + (longlong)puVar14) = (char)((uint)iVar3 >> 8);
              *(char *)((ulonglong)(local_68 + 2) + (longlong)puVar14) = (char)((uint)iVar3 >> 0x10)
              ;
              *(char *)((ulonglong)(local_68 + 3) + (longlong)puVar14) = (char)((uint)iVar3 >> 0x18)
              ;
              if (cVar1 == '\x05') goto LAB_1400d25cf;
              if (uVar15 < uVar9 + 6) goto LAB_1400d264d;
              *(undefined1 *)(uVar11 + (longlong)puVar14) = 0x80;
              *(char *)((ulonglong)(uVar9 + 1) + (longlong)puVar14) = cVar1;
              local_68 = uVar9 + 2;
              *(undefined1 *)((ulonglong)local_68 + (longlong)puVar14) = 0;
              *(undefined1 *)((ulonglong)(uVar9 + 3) + (longlong)puVar14) = 0;
              *(undefined1 *)((ulonglong)(uVar9 + 4) + (longlong)puVar14) = 0;
              *(undefined1 *)((ulonglong)(uVar9 + 5) + (longlong)puVar14) = 0;
              uVar11 = (ulonglong)(uVar9 + 6);
              iVar3 = iVar4;
            }
            if (((local_60 < (uint)uVar11) || (uVar9 = iVar4 + (uint)uVar11, local_60 < uVar9)) ||
               (iVar4 = FUN_1400d1280(param_2,uVar11 + (longlong)puVar14), iVar4 != 0))
            goto LAB_1400d264d;
            uVar11 = (ulonglong)uVar9;
            cVar2 = cVar1;
          }
          uVar9 = (uint)uVar11;
          local_50 = local_50 + 1;
        } while (local_50 < local_48);
        uVar13 = (ulonglong)local_68;
      }
LAB_1400d25cf:
      if (uVar9 + 2 <= uVar15) {
        iVar4 = (int)uVar13;
        *(undefined1 *)((ulonglong)uVar9 + (longlong)puVar14) = 0x80;
        *(undefined1 *)((ulonglong)(uVar9 + 1) + (longlong)puVar14) = 3;
        if (iVar4 + 3U <= uVar15) {
          *(char *)(uVar13 + (longlong)puVar14) = (char)iVar3;
          *(char *)((ulonglong)(iVar4 + 1) + (longlong)puVar14) = (char)((uint)iVar3 >> 8);
          *(char *)((ulonglong)(iVar4 + 2) + (longlong)puVar14) = (char)((uint)iVar3 >> 0x10);
          *(char *)((ulonglong)(iVar4 + 3U) + (longlong)puVar14) = (char)((uint)iVar3 >> 0x18);
          uVar11 = FUN_1400d5280(param_1,puVar14,uVar9 + 2,local_58,"type1",param_6);
          return uVar11;
        }
      }
LAB_1400d264d:
      (**(code **)(local_40 + 0x10))(local_40,puVar14);
    }
  }
LAB_1400d265b:
  return (ulonglong)uVar12;
}



/* 1400d2690  FUN_1400d2690  size=461 */

/* [analysis] engine; 461 bytes, 129 instrs, 20 branches; text: "truetype"; callers: 1, callees: 6
    */

int FUN_1400d2690(longlong *param_1,longlong param_2,longlong param_3,int param_4,uint param_5,
                 undefined8 param_6)

{
  uint uVar1;
  longlong lVar2;
  bool bVar3;
  undefined8 uVar4;
  int iVar5;
  uint uVar6;
  int iVar7;
  int *piVar8;
  char *pcVar9;
  uint uVar10;
  
  lVar2 = *param_1;
  uVar10 = ~param_5;
  if (-1 < (int)param_5) {
    uVar10 = param_5;
  }
  if ((int)uVar10 < param_4) {
    bVar3 = false;
    iVar7 = 0;
    uVar1 = *(uint *)(param_3 + (longlong)(int)uVar10 * 4);
    if (*(code **)(param_2 + 0x20) == (code *)0x0) {
      if (uVar1 <= *(uint *)(param_2 + 8)) goto LAB_1400d2705;
      iVar7 = 0x55;
    }
    else {
      iVar5 = (**(code **)(param_2 + 0x20))(param_2,uVar1,0,0);
      if (iVar5 == 0) {
LAB_1400d2705:
        *(uint *)(param_2 + 0xc) = uVar1;
      }
      else {
        iVar7 = 0x55;
      }
    }
    if (iVar7 != 0) goto LAB_1400d2846;
    param_5 = iVar7;
    uVar6 = FUN_1400d16b0(param_2,&param_5);
    uVar4 = param_6;
    iVar7 = param_5;
    if (param_5 != 0) goto LAB_1400d2846;
    if (0 < (int)uVar6) {
      if (0xffffff < uVar6) {
        return 9;
      }
      iVar5 = FUN_1400d50f0(param_1,param_2,uVar10,0,0,param_6);
      iVar7 = 0;
      if (iVar5 != 0) {
        param_5 = FUN_1400d19f0(param_2,uVar1 + 4);
        iVar7 = param_5;
        if (param_5 == 0) {
          piVar8 = (int *)FUN_1400d3b20(lVar2,uVar6,&param_5);
          iVar7 = param_5;
          if (param_5 == 0) {
            iVar7 = FUN_1400d1280(param_2,piVar8,uVar6);
            if (iVar7 == 0) {
              if ((4 < (int)uVar6) && (*piVar8 == 0x4f54544f)) {
                bVar3 = true;
              }
              pcVar9 = "truetype";
              if (bVar3) {
                pcVar9 = "cff";
              }
              iVar7 = FUN_1400d5280(param_1,piVar8,uVar6,0,pcVar9,uVar4);
            }
            else if (piVar8 != (int *)0x0) {
              (**(code **)(lVar2 + 0x10))(lVar2,piVar8);
              return iVar7;
            }
          }
        }
      }
      goto LAB_1400d2846;
    }
  }
  iVar7 = 1;
LAB_1400d2846:
  return iVar7;
}



/* 1400d2860  FUN_1400d2860  size=323 */

/* [analysis] engine; 323 bytes, 98 instrs, 11 branches; callers: 2, callees: 1 */

undefined8 FUN_1400d2860(longlong param_1,uint *param_2,uint param_3,ulonglong param_4)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  uint uVar11;
  
  if ((param_4 & 1) == 0) {
    lVar1 = *(longlong *)(param_1 + 0x80);
    if (lVar1 == 0) {
      return 0x24;
    }
    if ((param_4 & 0x10) == 0) {
      uVar11 = *(uint *)(lVar1 + 0x1c);
    }
    else {
      uVar11 = *(uint *)(lVar1 + 0x20);
    }
    if (param_3 != 0) {
      uVar6 = (ulonglong)param_3;
      uVar7 = (uVar11 ^ (int)uVar11 >> 0x1f) - ((int)uVar11 >> 0x1f);
      do {
        uVar4 = *param_2;
        uVar10 = uVar4;
        if ((int)uVar4 < 0) {
          uVar10 = -uVar4;
        }
        iVar2 = ((int)uVar4 >> 0x1f & 0xfffffffeU) + 1;
        iVar5 = -iVar2;
        if (-1 < (int)uVar11) {
          iVar5 = iVar2;
        }
        if (uVar7 + uVar10 < 0x1fb67) {
          uVar3 = uVar7 * uVar10 + 0x20 >> 6;
        }
        else {
          uVar4 = (uVar7 & 0xffff) * (uVar10 >> 0x10);
          uVar8 = (uVar7 >> 0x10) * (uVar10 & 0xffff) + uVar4;
          uVar9 = (uVar7 & 0xffff) * (uVar10 & 0xffff) + uVar8 * 0x10000;
          uVar3 = uVar9 + 0x20;
          iVar2 = (-(uint)(uVar8 < uVar4) & 0x10000) + (uVar7 >> 0x10) * (uVar10 >> 0x10) +
                  (uVar8 >> 0x10) + (uint)(uVar3 < uVar9) + (uint)(uVar9 < uVar8 * 0x10000);
          if (iVar2 == 0) {
            uVar3 = uVar3 >> 6;
          }
          else {
            uVar3 = FUN_1400d2f30(iVar2,uVar3,0x40);
          }
        }
        uVar4 = -uVar3;
        if (-1 < iVar5) {
          uVar4 = uVar3;
        }
        *param_2 = uVar4;
        param_2 = param_2 + 1;
        uVar6 = uVar6 - 1;
      } while (uVar6 != 0);
    }
  }
  return 0;
}



/* 1400d29b0  FUN_1400d29b0  size=186 */

/* [analysis] engine; 186 bytes, 53 instrs, 5 branches; callers: 2, callees: 0 */

void FUN_1400d29b0(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  int iVar3;
  longlong lVar4;
  
  if (param_1 != 0) {
    iVar3 = 0;
    if (0 < *(int *)(param_1 + 0x38)) {
      lVar4 = 0;
      do {
        plVar1 = *(longlong **)(lVar4 + *(longlong *)(param_1 + 0x40));
        lVar2 = *(longlong *)(*plVar1 + 0x98);
        if (*(code **)(plVar1[2] + 0x10) != (code *)0x0) {
          (**(code **)(plVar1[2] + 0x10))(plVar1);
        }
        (**(code **)(lVar2 + 0x10))(lVar2,plVar1);
        iVar3 = iVar3 + 1;
        *(undefined8 *)(lVar4 + *(longlong *)(param_1 + 0x40)) = 0;
        lVar4 = lVar4 + 8;
      } while (iVar3 < *(int *)(param_1 + 0x38));
    }
    if (*(longlong *)(param_1 + 0x40) != 0) {
      (**(code **)(param_2 + 0x10))(param_2);
    }
    *(undefined8 *)(param_1 + 0x40) = 0;
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  return;
}



/* 1400d2a70  FUN_1400d2a70  size=402 */

/* [analysis] engine; 402 bytes, 115 instrs, 17 branches; callers: 3, callees: 2 */

void FUN_1400d2a70(longlong param_1,longlong param_2,longlong param_3)

{
  longlong *plVar1;
  uint uVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  code *pcVar7;
  
  lVar3 = *(longlong *)(param_3 + 0x18);
  if (*(code **)(param_2 + 0xc0) != (code *)0x0) {
    (**(code **)(param_2 + 0xc0))(*(undefined8 *)(param_2 + 0xb8));
  }
  lVar4 = *(longlong *)(param_2 + 0x78);
  while (lVar4 != 0) {
    FUN_1400cc600(*(undefined8 *)(param_2 + 0x78));
    lVar4 = *(longlong *)(param_2 + 0x78);
  }
  plVar1 = (longlong *)(param_2 + 0xa8);
  if ((plVar1 != (longlong *)0x0) && (param_1 != 0)) {
    lVar4 = *plVar1;
    while (lVar4 != 0) {
      lVar5 = *(longlong *)(lVar4 + 0x10);
      lVar6 = *(longlong *)(lVar4 + 8);
      if (*(code **)(lVar5 + 0x10) != (code *)0x0) {
        (**(code **)(lVar5 + 0x10))(lVar5);
      }
      pcVar7 = *(code **)(*(longlong *)(param_3 + 0x18) + 0x60);
      if (pcVar7 != (code *)0x0) {
        (*pcVar7)(lVar5);
      }
      if (*(longlong *)(lVar5 + 0x38) != 0) {
        (**(code **)(param_1 + 0x10))(param_1);
      }
      *(undefined8 *)(lVar5 + 0x38) = 0;
      (**(code **)(param_1 + 0x10))(param_1,lVar5);
      (**(code **)(param_1 + 0x10))(param_1,lVar4);
      lVar4 = lVar6;
    }
    *plVar1 = 0;
    *(undefined8 *)(param_2 + 0xb0) = 0;
  }
  *(undefined8 *)(param_2 + 0x80) = 0;
  if (*(code **)(param_2 + 0x50) != (code *)0x0) {
    (**(code **)(param_2 + 0x50))(param_2);
  }
  FUN_1400d29b0(param_2,param_1);
  pcVar7 = *(code **)(lVar3 + 0x50);
  if (pcVar7 != (code *)0x0) {
    (*pcVar7)(param_2);
  }
  lVar3 = *(longlong *)(param_2 + 0xa0);
  uVar2 = *(uint *)(param_2 + 8);
  if (lVar3 != 0) {
    lVar4 = *(longlong *)(lVar3 + 0x30);
    if (*(code **)(lVar3 + 0x28) != (code *)0x0) {
      (**(code **)(lVar3 + 0x28))(lVar3);
    }
    if ((uVar2 >> 10 & 1) == 0) {
      (**(code **)(lVar4 + 0x10))(lVar4,lVar3);
    }
  }
  *(undefined8 *)(param_2 + 0xa0) = 0;
  if (*(longlong *)(param_2 + 0xd0) != 0) {
    (**(code **)(param_1 + 0x10))(param_1);
    *(undefined8 *)(param_2 + 0xd0) = 0;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400d2bff. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x10))(param_1,param_2);
  return;
}



/* 1400d2c10  FUN_1400d2c10  size=107 */

/* [analysis] engine; 107 bytes, 32 instrs, 4 branches; callers: 1, callees: 0 */

void FUN_1400d2c10(longlong param_1,longlong param_2,longlong param_3)

{
  code *pcVar1;
  
  if (*(code **)(param_2 + 0x10) != (code *)0x0) {
    (**(code **)(param_2 + 0x10))(param_2);
  }
  pcVar1 = *(code **)(*(longlong *)(param_3 + 0x18) + 0x60);
  if (pcVar1 != (code *)0x0) {
    (*pcVar1)(param_2);
  }
  if (*(longlong *)(param_2 + 0x38) != 0) {
    (**(code **)(param_1 + 0x10))(param_1);
  }
  *(undefined8 *)(param_2 + 0x38) = 0;
                    /* WARNING: Could not recover jumptable at 0x0001400d2c78. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x10))(param_1,param_2);
  return;
}



/* 1400d2c80  FUN_1400d2c80  size=133 */

/* [analysis] engine; 133 bytes, 40 instrs, 11 branches; callers: 1, callees: 0 */

undefined8 FUN_1400d2c80(longlong param_1)

{
  longlong *plVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong *plVar4;
  bool bVar5;
  
  plVar1 = *(longlong **)(param_1 + 0x40);
  if ((plVar1 != (longlong *)0x0) &&
     (plVar3 = plVar1 + (longlong)*(int *)(param_1 + 0x38) + -1, plVar4 = plVar3, plVar1 <= plVar3))
  {
    do {
      lVar2 = *plVar4;
      if (*(int *)(lVar2 + 8) == 0x756e6963) {
        if (*(short *)(lVar2 + 0xc) == 3) {
          bVar5 = *(short *)(lVar2 + 0xe) == 10;
        }
        else {
          if (*(short *)(lVar2 + 0xc) != 0) goto LAB_1400d2cc9;
          bVar5 = *(short *)(lVar2 + 0xe) == 4;
        }
        if (bVar5) goto LAB_1400d2cfb;
      }
LAB_1400d2cc9:
      plVar4 = plVar4 + -1;
    } while (plVar1 <= plVar4);
    for (; plVar1 <= plVar3; plVar3 = plVar3 + -1) {
      lVar2 = *plVar3;
      if (*(int *)(lVar2 + 8) == 0x756e6963) {
LAB_1400d2cfb:
        *(longlong *)(param_1 + 0x88) = lVar2;
        return 0;
      }
    }
  }
  return 0x26;
}



/* 1400d2d10  FUN_1400d2d10  size=61 */

/* [analysis] engine; 61 bytes, 18 instrs, 2 branches; callers: 1, callees: 0 */

void FUN_1400d2d10(longlong *param_1)

{
  longlong lVar1;
  
  lVar1 = *(longlong *)(*param_1 + 0x98);
  if (*(code **)(param_1[2] + 0x10) != (code *)0x0) {
    (**(code **)(param_1[2] + 0x10))();
  }
                    /* WARNING: Could not recover jumptable at 0x0001400d2d4a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(lVar1 + 0x10))(lVar1,param_1);
  return;
}



/* 1400d2d50  FUN_1400d2d50  size=188 */

/* [analysis] engine; 188 bytes, 70 instrs, 6 branches; callers: 2, callees: 0 */

bool FUN_1400d2d50(uint param_1,uint param_2,uint param_3,uint param_4)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  
  iVar2 = (param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f);
  iVar1 = (param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f);
  if (iVar1 < iVar2) {
    iVar2 = (iVar1 * 3 >> 3) + iVar2;
  }
  else {
    iVar2 = (iVar2 * 3 >> 3) + iVar1;
  }
  iVar4 = (param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f);
  iVar1 = (param_4 ^ (int)param_4 >> 0x1f) - ((int)param_4 >> 0x1f);
  if (iVar1 < iVar4) {
    iVar4 = (iVar1 * 3 >> 3) + iVar4;
  }
  else {
    iVar4 = (iVar4 * 3 >> 3) + iVar1;
  }
  uVar3 = (int)(param_1 + param_3) >> 0x1f;
  iVar5 = (param_1 + param_3 ^ uVar3) - uVar3;
  uVar3 = (int)(param_2 + param_4) >> 0x1f;
  iVar1 = (param_2 + param_4 ^ uVar3) - uVar3;
  if (iVar1 < iVar5) {
    iVar5 = (iVar1 * 3 >> 3) + iVar5;
  }
  else {
    iVar5 = (iVar5 * 3 >> 3) + iVar1;
  }
  return (iVar4 - iVar5) + iVar2 < iVar5 >> 4;
}



/* 1400d2e10  FUN_1400d2e10  size=287 */

/* [analysis] engine; 287 bytes, 102 instrs, 6 branches; callers: 2, callees: 0 */

int FUN_1400d2e10(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  
  if (((int)(((param_1 ^ (int)param_1 >> 0x1f) - ((int)param_1 >> 0x1f)) +
            ((param_4 ^ (int)param_4 >> 0x1f) - ((int)param_4 >> 0x1f))) < 0x20000) &&
     ((int)(((param_2 ^ (int)param_2 >> 0x1f) - ((int)param_2 >> 0x1f)) +
           ((param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f))) < 0x20000)) {
    if ((int)(param_2 * param_3) < (int)(param_1 * param_4)) {
      return 1;
    }
    return ((int)(param_2 * param_3) <= (int)(param_1 * param_4)) - 1;
  }
  uVar1 = (param_4 & 0xffff) * (param_1 >> 0x10);
  uVar2 = (param_4 >> 0x10) * (param_1 & 0xffff) + uVar1;
  uVar5 = (param_4 & 0xffff) * (param_1 & 0xffff) + uVar2 * 0x10000;
  uVar3 = (-(uint)(uVar2 < uVar1) & 0x10000) + (param_4 >> 0x10) * (param_1 >> 0x10) +
          (uVar2 >> 0x10) + (uint)(uVar5 < uVar2 * 0x10000);
  uVar1 = (param_3 & 0xffff) * (param_2 >> 0x10);
  uVar2 = (param_3 >> 0x10) * (param_2 & 0xffff) + uVar1;
  uVar4 = (param_3 & 0xffff) * (param_2 & 0xffff) + uVar2 * 0x10000;
  uVar1 = (-(uint)(uVar2 < uVar1) & 0x10000) + (param_3 >> 0x10) * (param_2 >> 0x10) +
          (uVar2 >> 0x10) + (uint)(uVar4 < uVar2 * 0x10000);
  if (uVar3 <= uVar1) {
    if (uVar3 < uVar1) {
      return -1;
    }
    if (uVar5 <= uVar4) {
      return -(uint)(uVar5 < uVar4);
    }
  }
  return 1;
}



/* 1400d2f30  FUN_1400d2f30  size=159 */

/* [analysis] engine; 159 bytes, 50 instrs, 2 branches; callers: 4, callees: 0 */

ulonglong FUN_1400d2f30(uint param_1,uint param_2,uint param_3)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  int iVar5;
  uint uVar6;
  ulonglong uVar7;
  
  if (param_3 <= param_1) {
    return 0x7fffffff;
  }
  iVar1 = 0x1f;
  if (param_1 != 0) {
    for (; param_1 >> iVar1 == 0; iVar1 = iVar1 + -1) {
    }
  }
  iVar5 = 0x20 - (0x1f - iVar1);
  bVar3 = (byte)(0x1f - iVar1);
  uVar6 = param_2 >> ((byte)iVar5 & 0x1f) | param_1 << (bVar3 & 0x1f);
  param_2 = param_2 << (bVar3 & 0x1f);
  uVar7 = (ulonglong)uVar6 / (ulonglong)param_3;
  uVar6 = uVar6 - (int)uVar7 * param_3;
  do {
    uVar2 = (int)uVar7 * 2;
    uVar4 = uVar6 * 2 | param_2 >> 0x1f;
    param_2 = param_2 * 2;
    uVar6 = uVar2 | 1;
    if (uVar4 < param_3) {
      uVar6 = uVar2;
    }
    uVar7 = (ulonglong)uVar6;
    uVar6 = uVar4 - param_3;
    if (uVar4 < param_3) {
      uVar6 = uVar4;
    }
    iVar5 = iVar5 + -1;
  } while (iVar5 != 0);
  return uVar7;
}



/* 1400d2fd0  FUN_1400d2fd0  size=186 */

/* [analysis] engine; 186 bytes, 55 instrs, 6 branches; callers: 4, callees: 1 */

undefined4 FUN_1400d2fd0(longlong param_1,int param_2)

{
  uint uVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x98);
  uVar1 = *(uint *)(*(longlong *)(param_1 + 0xf0) + 8);
  if ((uVar1 & 1) == 0) {
    *(uint *)(*(longlong *)(param_1 + 0xf0) + 8) = uVar1 | 1;
  }
  else {
    if (*(longlong *)(param_1 + 0x78) != 0) {
      (**(code **)(lVar2 + 0x10))(lVar2);
    }
    *(undefined8 *)(param_1 + 0x78) = 0;
  }
  if (param_2 < 1) {
    *(undefined8 *)(param_1 + 0x78) = 0;
    if (param_2 < 0) {
      return 6;
    }
  }
  else {
    lVar2 = (**(code **)(lVar2 + 8))(lVar2,param_2);
    if (lVar2 == 0) {
      *(undefined8 *)(param_1 + 0x78) = 0;
      return 0x40;
    }
    FUN_1405f43a0(lVar2,0,(longlong)param_2);
    *(longlong *)(param_1 + 0x78) = lVar2;
  }
  return 0;
}



/* 1400d3090  FUN_1400d3090  size=245 */

/* [analysis] engine; 245 bytes, 61 instrs, 9 branches; callers: 2, callees: 1 */

void FUN_1400d3090(longlong param_1)

{
  undefined8 *puVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  puVar1 = *(undefined8 **)(*(longlong *)(param_1 + 8) + 0x90);
  lVar2 = puVar1[2];
  if (*(code **)(puVar1[3] + 0x70) != (code *)0x0) {
    (**(code **)(puVar1[3] + 0x70))();
  }
  plVar5 = *(longlong **)(param_1 + 0xf0);
  if ((plVar5 == (longlong *)0x0) || ((*(byte *)(plVar5 + 1) & 1) == 0)) {
    *(undefined8 *)(param_1 + 0x78) = 0;
  }
  else {
    lVar3 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x98);
    if (*(longlong *)(param_1 + 0x78) != 0) {
      (**(code **)(lVar3 + 0x10))(lVar3,*(longlong *)(param_1 + 0x78));
      plVar5 = *(longlong **)(param_1 + 0xf0);
    }
    *(undefined8 *)(param_1 + 0x78) = 0;
    *(uint *)(plVar5 + 1) = *(uint *)(plVar5 + 1) & 0xfffffffe;
    plVar5 = *(longlong **)(param_1 + 0xf0);
  }
  if (plVar5 != (longlong *)0x0) {
    if ((*(uint *)*puVar1 & 0x200) == 0) {
      plVar4 = (longlong *)*plVar5;
      if (plVar4 != (longlong *)0x0) {
        lVar3 = *plVar4;
        FUN_1400cd9f0(plVar4);
        (**(code **)(lVar3 + 0x10))(lVar3,plVar4);
        plVar5 = *(longlong **)(param_1 + 0xf0);
      }
      *plVar5 = 0;
      plVar5 = *(longlong **)(param_1 + 0xf0);
    }
    if (plVar5 != (longlong *)0x0) {
      (**(code **)(lVar2 + 0x10))(lVar2);
    }
    *(undefined8 *)(param_1 + 0xf0) = 0;
  }
  return;
}



/* 1400d3190  FUN_1400d3190  size=93 */

/* [analysis] engine; 93 bytes, 25 instrs, 3 branches; callers: 1, callees: 0 */

void FUN_1400d3190(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0xf0);
  if ((lVar2 == 0) || ((*(byte *)(lVar2 + 8) & 1) == 0)) {
    *(undefined8 *)(param_1 + 0x78) = 0;
    return;
  }
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x98);
  if (*(longlong *)(param_1 + 0x78) != 0) {
    (**(code **)(lVar1 + 0x10))(lVar1);
    lVar2 = *(longlong *)(param_1 + 0xf0);
  }
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(uint *)(lVar2 + 8) = *(uint *)(lVar2 + 8) & 0xfffffffe;
  return;
}



/* 1400d31f0  FUN_1400d31f0  size=740 */

/* [analysis] engine; 740 bytes, 219 instrs, 29 branches; callers: 3, callees: 1 */

undefined8 FUN_1400d31f0(longlong param_1,int param_2,uint *param_3)

{
  uint *puVar1;
  uint uVar2;
  uint *puVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  char cVar9;
  int iVar10;
  uint uVar11;
  undefined8 uVar12;
  int iVar13;
  int iVar14;
  int iVar15;
  uint local_38;
  uint local_34;
  uint local_30;
  uint local_2c;
  
  uVar11 = 0;
  uVar6 = 0;
  if (*(int *)(param_1 + 0x60) != 0x6f75746c) {
    return 1;
  }
  if (param_3 != (uint *)0x0) {
    uVar11 = *param_3;
    uVar6 = param_3[1];
  }
  if (param_1 != -0x98) {
    if (*(short *)(param_1 + 0x9a) == 0) {
      local_34 = 0;
      local_30 = 0;
      local_2c = 0;
      local_38 = 0;
    }
    else {
      puVar3 = *(uint **)(param_1 + 0xa0);
      puVar1 = puVar3 + (longlong)*(short *)(param_1 + 0x9a) * 2;
      local_38 = *puVar3;
      local_30 = *puVar3;
      local_34 = puVar3[1];
      uVar2 = puVar3[1];
      while( true ) {
        local_2c = uVar2;
        puVar3 = puVar3 + 2;
        if (puVar1 <= puVar3) break;
        uVar7 = *puVar3;
        uVar4 = uVar7;
        if ((int)local_38 <= (int)uVar7) {
          uVar4 = local_38;
        }
        if ((int)uVar7 <= (int)local_30) {
          uVar7 = local_30;
        }
        uVar2 = puVar3[1];
        uVar5 = uVar2;
        if ((int)local_34 <= (int)uVar2) {
          uVar5 = local_34;
        }
        local_38 = uVar4;
        local_30 = uVar7;
        local_34 = uVar5;
        if ((int)uVar2 <= (int)local_2c) {
          uVar2 = local_2c;
        }
      }
    }
  }
  iVar15 = ((int)local_38 >> 6) + ((int)uVar11 >> 6);
  iVar13 = ((int)local_30 >> 6) + ((int)uVar11 >> 6);
  iVar8 = ((int)local_2c >> 6) + ((int)uVar6 >> 6);
  local_30 = (local_30 & 0x3f) + (uVar11 & 0x3f);
  iVar14 = ((int)local_34 >> 6) + ((int)uVar6 >> 6);
  local_38 = (local_38 & 0x3f) + (uVar11 & 0x3f);
  local_34 = (local_34 & 0x3f) + (uVar6 & 0x3f);
  local_2c = (local_2c & 0x3f) + (uVar6 & 0x3f);
  if (param_2 == 2) {
    cVar9 = '\x01';
    iVar15 = (local_38 + 0x1f >> 6) + iVar15;
    iVar13 = (local_30 + 0x20 >> 6) + iVar13;
    if (iVar15 == iVar13) {
      if ((local_38 + 0x1f & 0x3f) + (local_30 + 0x20 & 0x3f) < 0x3f) {
        iVar15 = iVar15 + -1;
      }
      else {
        iVar13 = iVar13 + 1;
      }
    }
    iVar14 = (local_34 + 0x1f >> 6) + iVar14;
    iVar8 = (local_2c + 0x20 >> 6) + iVar8;
    if (iVar14 == iVar8) {
      if ((local_2c - 0x20 & 0x3f) + (local_34 + 0x1f & 0x3f) < 0x3f) {
        iVar14 = iVar14 + -1;
      }
      else {
        iVar8 = iVar8 + 1;
      }
    }
    goto LAB_1400d341c;
  }
  if (param_2 == 3) {
    cVar9 = '\x05';
    uVar12 = 3;
LAB_1400d3368:
    FUN_1400d3760(&local_38,param_1,uVar12);
  }
  else {
    if (param_2 == 4) {
      cVar9 = '\x06';
      uVar12 = 4;
      goto LAB_1400d3368;
    }
    cVar9 = '\x02';
  }
  iVar13 = ((int)(local_30 + 0x3f) >> 6) + iVar13;
  iVar15 = ((int)local_38 >> 6) + iVar15;
  iVar14 = ((int)local_34 >> 6) + iVar14;
  iVar8 = ((int)(local_2c + 0x3f) >> 6) + iVar8;
LAB_1400d341c:
  uVar11 = iVar13 - iVar15;
  iVar10 = iVar8 - iVar14;
  if (cVar9 == '\x01') {
    uVar6 = (int)(uVar11 + 0xf) >> 3 & 0xfffffffe;
  }
  else if (cVar9 == '\x05') {
    uVar11 = uVar11 * 3;
    uVar6 = uVar11 + 3 & 0xfffffffc;
  }
  else {
    if (cVar9 == '\x06') {
      iVar10 = iVar10 * 3;
    }
    uVar6 = uVar11;
  }
  *(int *)(param_1 + 0x90) = iVar15;
  *(int *)(param_1 + 0x94) = iVar8;
  *(char *)(param_1 + 0x82) = cVar9;
  *(undefined2 *)(param_1 + 0x80) = 0x100;
  *(uint *)(param_1 + 0x6c) = uVar11;
  *(int *)(param_1 + 0x68) = iVar10;
  *(uint *)(param_1 + 0x70) = uVar6;
  if ((((iVar15 < -0x8000) || (0x7fff < iVar13)) || (iVar14 < -0x8000)) || (0x7fff < iVar8)) {
    return 1;
  }
  return 0;
}



/* 1400d34e0  FUN_1400d34e0  size=118 */

/* [analysis] engine; 118 bytes, 31 instrs, 3 branches; callers: 3, callees: 0 */

void FUN_1400d34e0(longlong param_1,undefined8 param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar2 = *(longlong *)(param_1 + 0xf0);
  if ((lVar2 == 0) || ((*(byte *)(lVar2 + 8) & 1) == 0)) {
    *(undefined8 *)(param_1 + 0x78) = 0;
    *(undefined8 *)(param_1 + 0x78) = param_2;
    return;
  }
  lVar1 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x98);
  if (*(longlong *)(param_1 + 0x78) != 0) {
    (**(code **)(lVar1 + 0x10))(lVar1);
    lVar2 = *(longlong *)(param_1 + 0xf0);
  }
  *(undefined8 *)(param_1 + 0x78) = 0;
  *(uint *)(lVar2 + 8) = *(uint *)(lVar2 + 8) & 0xfffffffe;
  *(undefined8 *)(param_1 + 0x78) = param_2;
  return;
}



/* 1400d3560  FUN_1400d3560  size=128 */

/* [analysis] engine; 128 bytes, 34 instrs, 1 branches; callers: 1, callees: 1 */

undefined4 FUN_1400d3560(undefined4 *param_1,longlong param_2)

{
  longlong lVar1;
  
  param_1[1] = 0xf1;
  *param_1 = 0x50;
  param_1[2] = 0;
  *(undefined1 **)(param_1 + 4) = &LAB_1400d4b60;
  *(undefined1 **)(param_1 + 6) = &LAB_1400d4b50;
  lVar1 = (**(code **)(param_2 + 8))(param_2,0x788);
  if (lVar1 == 0) {
    *(undefined8 *)(param_1 + 8) = 0;
    return 0x40;
  }
  FUN_1405f43a0(lVar1,0,0x788);
  *(longlong *)(param_1 + 8) = lVar1;
  return 0;
}



/* 1400d35e0  FUN_1400d35e0  size=22 */

/* [analysis] engine; 22 bytes, 5 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_1400d35e0(undefined4 param_1)

{
  undefined4 uStack_14;
  
  FUN_1400d49e0(CONCAT44(uStack_14,param_1));
  return;
}



/* 1400d3600  FUN_1400d3600  size=39 */

/* [analysis] engine; 39 bytes, 11 instrs, 0 branches; callers: 2, callees: 1 */

longlong FUN_1400d3600(undefined4 param_1)

{
  longlong *plVar1;
  longlong lVar2;
  undefined4 uStackX_1c;
  
  plVar1 = (longlong *)FUN_1400d4960(CONCAT44(uStackX_1c,param_1));
  lVar2 = *plVar1 + 8;
  if (*plVar1 == 0) {
    lVar2 = 0;
  }
  return lVar2;
}



/* 1400d3630  FUN_1400d3630  size=127 */

/* [analysis] engine; 127 bytes, 39 instrs, 5 branches; callers: 4, callees: 0 */

void FUN_1400d3630(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  ulonglong uVar2;
  
  if (param_1 != 0) {
    plVar1 = *(longlong **)(param_1 + 0x20);
    if (*(uint *)(param_1 + 4) != 0) {
      uVar2 = (ulonglong)*(uint *)(param_1 + 4);
      do {
        if (*plVar1 != 0) {
          (**(code **)(param_2 + 0x10))(param_2);
        }
        *plVar1 = 0;
        plVar1 = plVar1 + 1;
        uVar2 = uVar2 - 1;
      } while (uVar2 != 0);
      plVar1 = *(longlong **)(param_1 + 0x20);
    }
    if (plVar1 != (longlong *)0x0) {
      (**(code **)(param_2 + 0x10))(param_2,plVar1);
    }
    *(undefined8 *)(param_1 + 0x20) = 0;
  }
  return;
}



/* 1400d36b0  FUN_1400d36b0  size=128 */

/* [analysis] engine; 128 bytes, 34 instrs, 1 branches; callers: 2, callees: 1 */

undefined4 FUN_1400d36b0(undefined4 *param_1,longlong param_2)

{
  longlong lVar1;
  
  param_1[1] = 0xf1;
  *param_1 = 0x50;
  param_1[2] = 0;
  *(undefined1 **)(param_1 + 4) = &LAB_1400d4bc0;
  *(undefined1 **)(param_1 + 6) = &LAB_1400d4b90;
  lVar1 = (**(code **)(param_2 + 8))(param_2,0x788);
  if (lVar1 == 0) {
    *(undefined8 *)(param_1 + 8) = 0;
    return 0x40;
  }
  FUN_1405f43a0(lVar1,0,0x788);
  *(longlong *)(param_1 + 8) = lVar1;
  return 0;
}



/* 1400d3740  FUN_1400d3740  size=30 */

/* [analysis] engine; 30 bytes, 9 instrs, 0 branches; callers: 21, callees: 1 */

longlong FUN_1400d3740(void)

{
  longlong *plVar1;
  longlong lVar2;
  
  plVar1 = (longlong *)FUN_1400d4960();
  lVar2 = *plVar1 + 8;
  if (*plVar1 == 0) {
    lVar2 = 0;
  }
  return lVar2;
}



/* 1400d3760  FUN_1400d3760  size=228 */

/* [analysis] engine; 228 bytes, 65 instrs, 2 branches; callers: 1, callees: 0 */

void FUN_1400d3760(int *param_1,longlong *param_2,int param_3)

{
  longlong lVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  
  lVar1 = *param_2;
  piVar4 = (int *)(lVar1 + 0x158);
  if (param_3 == 3) {
    iVar3 = *piVar4;
    if (*piVar4 <= *(int *)(lVar1 + 0x160)) {
      iVar3 = *(int *)(lVar1 + 0x160);
    }
    iVar2 = *(int *)(lVar1 + 0x168);
    if (*(int *)(lVar1 + 0x168) < iVar3) {
      iVar2 = iVar3;
    }
    *param_1 = *param_1 - iVar2;
    iVar3 = *piVar4;
    if (*(int *)(lVar1 + 0x160) <= *piVar4) {
      iVar3 = *(int *)(lVar1 + 0x160);
    }
    iVar2 = *(int *)(lVar1 + 0x168);
    if (iVar3 < *(int *)(lVar1 + 0x168)) {
      iVar2 = iVar3;
    }
    param_1[2] = param_1[2] - iVar2;
    iVar3 = *(int *)(lVar1 + 0x15c);
    if (*(int *)(lVar1 + 0x15c) <= *(int *)(lVar1 + 0x164)) {
      iVar3 = *(int *)(lVar1 + 0x164);
    }
    iVar2 = *(int *)(lVar1 + 0x16c);
    if (*(int *)(lVar1 + 0x16c) < iVar3) {
      iVar2 = iVar3;
    }
    param_1[1] = param_1[1] - iVar2;
    iVar3 = *(int *)(lVar1 + 0x15c);
    if (*(int *)(lVar1 + 0x164) <= *(int *)(lVar1 + 0x15c)) {
      iVar3 = *(int *)(lVar1 + 0x164);
    }
    iVar2 = *(int *)(lVar1 + 0x16c);
    if (iVar3 < *(int *)(lVar1 + 0x16c)) {
      iVar2 = iVar3;
    }
    param_1[3] = param_1[3] - iVar2;
    return;
  }
  if (param_3 == 4) {
    iVar3 = *(int *)(lVar1 + 0x15c);
    if (*(int *)(lVar1 + 0x15c) <= *(int *)(lVar1 + 0x164)) {
      iVar3 = *(int *)(lVar1 + 0x164);
    }
    iVar2 = *(int *)(lVar1 + 0x16c);
    if (*(int *)(lVar1 + 0x16c) < iVar3) {
      iVar2 = iVar3;
    }
    *param_1 = *param_1 - iVar2;
    iVar3 = *(int *)(lVar1 + 0x15c);
    if (*(int *)(lVar1 + 0x164) <= *(int *)(lVar1 + 0x15c)) {
      iVar3 = *(int *)(lVar1 + 0x164);
    }
    iVar2 = *(int *)(lVar1 + 0x16c);
    if (iVar3 < *(int *)(lVar1 + 0x16c)) {
      iVar2 = iVar3;
    }
    param_1[2] = param_1[2] - iVar2;
    iVar3 = *piVar4;
    if (*(int *)(lVar1 + 0x160) <= *piVar4) {
      iVar3 = *(int *)(lVar1 + 0x160);
    }
    iVar2 = *(int *)(lVar1 + 0x168);
    if (iVar3 < *(int *)(lVar1 + 0x168)) {
      iVar2 = iVar3;
    }
    param_1[1] = param_1[1] + iVar2;
    iVar3 = *piVar4;
    if (*piVar4 <= *(int *)(lVar1 + 0x160)) {
      iVar3 = *(int *)(lVar1 + 0x160);
    }
    iVar2 = *(int *)(lVar1 + 0x168);
    if (*(int *)(lVar1 + 0x168) < iVar3) {
      iVar2 = iVar3;
    }
    param_1[3] = param_1[3] + iVar2;
  }
  return;
}



/* 1400d3850  FUN_1400d3850  size=714 */

/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 714 bytes, 210 instrs, 38 branches; callers: 1, callees: 1 */

int FUN_1400d3850(longlong *param_1,int param_2,int *param_3,int *param_4,undefined1 *param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  uint uVar5;
  uint uVar6;
  code *pcVar7;
  int local_res8 [2];
  uint local_res18;
  int local_res20;
  
  *param_3 = 0;
  iVar1 = 0;
  *param_4 = 0;
  *param_5 = 0;
  uVar6 = *(uint *)((longlong)param_1 + 0xc);
  if (*(uint *)(param_1 + 1) <= uVar6 + 3) {
    return 0x55;
  }
  if ((code *)param_1[4] == (code *)0x0) {
    piVar4 = (int *)((ulonglong)uVar6 + *param_1);
    if (piVar4 != (int *)0x0) goto LAB_1400d38ce;
  }
  else {
    iVar1 = (*(code *)param_1[4])(param_1,(ulonglong)uVar6,local_res8,4);
    if (iVar1 != 4) {
      return 0x55;
    }
    uVar6 = *(uint *)((longlong)param_1 + 0xc);
    piVar4 = local_res8;
LAB_1400d38ce:
    iVar1 = CONCAT31(CONCAT21(CONCAT11((char)*piVar4,*(undefined1 *)((longlong)piVar4 + 1)),
                              *(undefined1 *)((longlong)piVar4 + 2)),
                     *(undefined1 *)((longlong)piVar4 + 3));
  }
  uVar5 = uVar6 + 4;
  *(uint *)((longlong)param_1 + 0xc) = uVar5;
  if (iVar1 != 0x74797031) {
    return 2;
  }
  if (*(uint *)(param_1 + 1) <= uVar6 + 5) {
    return 0x55;
  }
  if ((code *)param_1[4] == (code *)0x0) {
    local_res18 = 0;
    piVar4 = (int *)((ulonglong)uVar5 + *param_1);
    pcVar7 = (code *)0x0;
    if (piVar4 != (int *)0x0) goto LAB_1400d395a;
  }
  else {
    iVar1 = (*(code *)param_1[4])(param_1,uVar5,local_res8,2);
    if (iVar1 != 2) {
      return 0x55;
    }
    uVar5 = *(uint *)((longlong)param_1 + 0xc);
    piVar4 = local_res8;
    pcVar7 = (code *)param_1[4];
LAB_1400d395a:
    local_res18 = (uint)CONCAT11((char)*piVar4,*(undefined1 *)((longlong)piVar4 + 1));
  }
  uVar6 = uVar5 + 8;
  iVar1 = 0;
  *(uint *)((longlong)param_1 + 0xc) = uVar5 + 2;
  if (pcVar7 == (code *)0x0) {
    if (*(uint *)(param_1 + 1) < uVar6) {
      iVar1 = 0x55;
      goto LAB_1400d39ac;
    }
  }
  else {
    iVar2 = (*pcVar7)(param_1,uVar6,0,0);
    if (iVar2 != 0) {
      iVar1 = 0x55;
      goto LAB_1400d39ac;
    }
  }
  *(uint *)((longlong)param_1 + 0xc) = uVar6;
LAB_1400d39ac:
  if (iVar1 == 0) {
    iVar1 = -1;
    *param_5 = 0;
    local_res20 = 0;
    local_res8[0] = 0;
    if (local_res18 != 0) {
      do {
        iVar2 = FUN_1400d16b0(param_1,local_res8);
        if (local_res8[0] != 0) {
          return local_res8[0];
        }
        uVar6 = *(int *)((longlong)param_1 + 0xc) + 4;
        if ((code *)param_1[4] == (code *)0x0) {
          if (uVar6 <= *(uint *)(param_1 + 1)) goto LAB_1400d3a30;
          local_res8[0] = 0x55;
        }
        else {
          iVar3 = (*(code *)param_1[4])(param_1,uVar6,0,0);
          if (iVar3 == 0) {
LAB_1400d3a30:
            *(uint *)((longlong)param_1 + 0xc) = uVar6;
            local_res8[0] = 0;
          }
          else {
            local_res8[0] = 0x55;
          }
        }
        if (local_res8[0] != 0) {
          return local_res8[0];
        }
        iVar3 = FUN_1400d16b0(param_1,local_res8);
        *param_3 = iVar3;
        if (local_res8[0] != 0) {
          return local_res8[0];
        }
        iVar3 = FUN_1400d16b0(param_1,local_res8);
        *param_4 = iVar3;
        if (local_res8[0] != 0) {
          return local_res8[0];
        }
        if (iVar2 == 0x43494420) {
          *param_3 = *param_3 + 0x16;
          *param_4 = *param_4 + -0x16;
          *param_5 = 1;
joined_r0x0001400d3a98:
          iVar1 = iVar1 + 1;
          if (param_2 < 0) {
            return 0;
          }
LAB_1400d3ae3:
          if (iVar1 == param_2) {
            return 0;
          }
        }
        else {
          if (iVar2 == 0x54595031) {
            *param_3 = *param_3 + 0x18;
            *param_4 = *param_4 + -0x18;
            *param_5 = 0;
            goto joined_r0x0001400d3a98;
          }
          if (-1 < param_2) goto LAB_1400d3ae3;
        }
        local_res20 = local_res20 + 1;
      } while (local_res20 < (int)local_res18);
    }
    iVar1 = 0x8e;
  }
  return iVar1;
}



/* 1400d3b20  FUN_1400d3b20  size=140 */

/* [analysis] engine; 140 bytes, 43 instrs, 3 branches; callers: 73, callees: 1 */

longlong FUN_1400d3b20(longlong param_1,int param_2,undefined4 *param_3)

{
  longlong lVar1;
  
  if (param_2 < 1) {
    if (param_2 < 0) {
      *param_3 = 6;
      return 0;
    }
    *param_3 = 0;
    return 0;
  }
  lVar1 = (**(code **)(param_1 + 8))(param_1,param_2);
  if (lVar1 == 0) {
    *param_3 = 0x40;
    return 0;
  }
  FUN_1405f43a0(lVar1,0,(longlong)param_2);
  *param_3 = 0;
  return lVar1;
}



/* 1400d3bb0  FUN_1400d3bb0  size=10 */

/* [analysis] engine; 10 bytes, 4 instrs, 2 branches; callers: 376, callees: 0 */

void FUN_1400d3bb0(longlong param_1,longlong param_2)

{
  if (param_2 == 0) {
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400d3bb5. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(param_1 + 0x10))();
  return;
}



/* 1400d3bc0  FUN_1400d3bc0  size=69 */

/* [analysis] engine; 69 bytes, 25 instrs, 2 branches; callers: 1, callees: 0 */

longlong FUN_1400d3bc0(longlong param_1,int param_2,undefined4 *param_3)

{
  longlong lVar1;
  undefined4 uVar2;
  
  if (param_2 < 1) {
    uVar2 = 0;
    if (param_2 < 0) {
      uVar2 = 6;
    }
    *param_3 = uVar2;
    return 0;
  }
  lVar1 = (**(code **)(param_1 + 8))();
  if (lVar1 == 0) {
    *param_3 = 0x40;
    return 0;
  }
  *param_3 = 0;
  return lVar1;
}



/* 1400d3c10  FUN_1400d3c10  size=171 */

/* [analysis] engine; 171 bytes, 58 instrs, 14 branches; callers: 1, callees: 0 */

longlong FUN_1400d3c10(longlong param_1,int param_2,int param_3,int param_4,longlong param_5,
                      undefined4 *param_6)

{
  longlong lVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (((param_3 < 0) || (param_4 < 0)) || (param_2 < 0)) {
    uVar2 = 6;
  }
  else {
    if ((param_4 == 0) || (param_2 == 0)) {
      if (param_5 != 0) {
        (**(code **)(param_1 + 0x10))();
      }
      lVar1 = 0;
      goto LAB_1400d3ca6;
    }
    if (param_4 <= (int)(0x7fffffff / (longlong)param_2)) {
      if (param_3 == 0) {
        lVar1 = (**(code **)(param_1 + 8))(param_1,param_2 * param_4);
        param_5 = lVar1;
        if (lVar1 != 0) goto LAB_1400d3ca6;
      }
      else {
        lVar1 = (**(code **)(param_1 + 0x18))(param_1,param_2 * param_3,param_2 * param_4,param_5);
        if (lVar1 != 0) goto LAB_1400d3ca6;
      }
      lVar1 = param_5;
      uVar2 = 0x40;
      goto LAB_1400d3ca6;
    }
    uVar2 = 10;
  }
  lVar1 = param_5;
LAB_1400d3ca6:
  *param_6 = uVar2;
  return lVar1;
}



/* 1400d3cc0  FUN_1400d3cc0  size=245 */

/* [analysis] engine; 245 bytes, 79 instrs, 16 branches; callers: 192, callees: 1 */

longlong FUN_1400d3cc0(longlong param_1,int param_2,int param_3,int param_4,longlong param_5,
                      undefined4 *param_6)

{
  longlong lVar1;
  undefined4 uVar2;
  
  uVar2 = 0;
  if (((param_3 < 0) || (param_4 < 0)) || (param_2 < 0)) {
    uVar2 = 6;
    goto LAB_1400d3d92;
  }
  if ((param_4 == 0) || (param_2 == 0)) {
    if (param_5 != 0) {
      (**(code **)(param_1 + 0x10))(param_1,param_5);
    }
    param_5 = 0;
    goto LAB_1400d3d92;
  }
  if ((int)(0x7fffffff / (longlong)param_2) < param_4) {
    uVar2 = 10;
    goto LAB_1400d3d92;
  }
  if (param_3 == 0) {
    lVar1 = (**(code **)(param_1 + 8))(param_1,param_2 * param_4);
    param_5 = lVar1;
    if (lVar1 != 0) goto LAB_1400d3d60;
  }
  else {
    lVar1 = (**(code **)(param_1 + 0x18))(param_1,param_2 * param_3,param_2 * param_4,param_5);
    if (lVar1 != 0) {
LAB_1400d3d60:
      param_5 = lVar1;
      if (param_3 < param_4) {
        FUN_1405f43a0(param_3 * param_2 + lVar1,0,(longlong)((param_4 - param_3) * param_2));
      }
      goto LAB_1400d3d92;
    }
  }
  uVar2 = 0x40;
LAB_1400d3d92:
  *param_6 = uVar2;
  return param_5;
}



/* 1400d3dc0  FUN_1400d3dc0  size=41 */

/* [analysis] engine; 41 bytes, 16 instrs, 3 branches; callers: 3, callees: 0 */

bool FUN_1400d3dc0(char *param_1,char *param_2,uint param_3)

{
  for (; (1 < param_3 && (*param_2 != '\0')); param_2 = param_2 + 1) {
    *param_1 = *param_2;
    param_1 = param_1 + 1;
    param_3 = param_3 - 1;
  }
  *param_1 = '\0';
  return *param_2 != '\0';
}



/* 1400d3df0  FUN_1400d3df0  size=153 */

/* [analysis] engine; 153 bytes, 49 instrs, 10 branches; callers: 14, callees: 1 */

longlong FUN_1400d3df0(longlong param_1,longlong param_2,undefined4 *param_3)

{
  int iVar1;
  longlong lVar2;
  undefined4 uVar3;
  
  uVar3 = 0;
  if (param_2 == 0) {
    iVar1 = 0;
  }
  else {
    lVar2 = -1;
    do {
      lVar2 = lVar2 + 1;
    } while (*(char *)(param_2 + lVar2) != '\0');
    iVar1 = (int)lVar2 + 1;
  }
  lVar2 = 0;
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      uVar3 = 6;
      goto LAB_1400d3e68;
    }
  }
  else {
    lVar2 = (**(code **)(param_1 + 8))(param_1,iVar1);
    if (lVar2 == 0) {
      uVar3 = 0x40;
      goto LAB_1400d3e68;
    }
  }
  if ((param_2 != 0) && (iVar1 != 0)) {
    FUN_1405f3b80(lVar2,param_2,iVar1);
  }
LAB_1400d3e68:
  *param_3 = uVar3;
  return lVar2;
}



/* 1400d3e90  FUN_1400d3e90  size=182 */

/* [analysis] engine; 182 bytes, 57 instrs, 9 branches; callers: 13, callees: 0 */

longlong FUN_1400d3e90(longlong *param_1,undefined8 param_2,char param_3)

{
  uint uVar1;
  longlong *plVar2;
  longlong lVar3;
  longlong lVar4;
  undefined8 *puVar5;
  
  lVar3 = 0;
  if (param_1 != (longlong *)0x0) {
    if (*(code **)(*param_1 + 0x30) != (code *)0x0) {
      lVar3 = (**(code **)(*param_1 + 0x30))();
    }
    if ((param_3 != '\0') && (lVar3 == 0)) {
      lVar3 = param_1[1];
      uVar1 = *(uint *)(lVar3 + 0x14);
      puVar5 = (undefined8 *)(lVar3 + 0x18);
      lVar4 = 0;
      while( true ) {
        if ((undefined8 *)(lVar3 + ((ulonglong)uVar1 + 3) * 8) <= puVar5) {
          return lVar4;
        }
        plVar2 = (longlong *)*puVar5;
        if (((plVar2 != param_1) && (*(code **)(*plVar2 + 0x30) != (code *)0x0)) &&
           (lVar4 = (**(code **)(*plVar2 + 0x30))(plVar2,param_2), lVar4 != 0)) break;
        puVar5 = puVar5 + 1;
      }
      return lVar4;
    }
  }
  return lVar3;
}



/* 1400d3f50  FUN_1400d3f50  size=1533 */

/* [analysis] engine; 1533 bytes, 435 instrs, 83 branches; text: "truetype"; callers: 3, callees: 14
    */

uint FUN_1400d3f50(longlong *param_1,uint *param_2,int param_3,longlong *param_4,char param_5)

{
  code *pcVar1;
  longlong lVar2;
  uint uVar3;
  uint uVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  short sVar9;
  undefined8 uVar10;
  int iVar11;
  longlong lVar12;
  longlong lVar13;
  int iVar14;
  int iVar15;
  longlong lVar16;
  char cVar17;
  longlong *plVar18;
  undefined8 in_stack_ffffffffffffff78;
  undefined4 uVar19;
  longlong local_68;
  undefined8 *local_60;
  longlong local_58;
  longlong local_50;
  longlong *local_48;
  
  uVar19 = (undefined4)((ulonglong)in_stack_ffffffffffffff78 >> 0x20);
  local_60 = (undefined8 *)0x0;
  lVar16 = 0;
  local_68 = 0;
  lVar13 = 0;
  local_58 = 0;
  if (((param_4 == (longlong *)0x0) && (-1 < param_3)) || (param_2 == (uint *)0x0)) {
    return 6;
  }
  if (((*param_2 & 2) == 0) || (*(longlong *)(param_2 + 8) == 0)) {
    cVar17 = '\0';
  }
  else {
    cVar17 = '\x01';
  }
  uVar3 = FUN_1400d1120(param_1,param_2,&local_68);
  lVar12 = local_68;
  if (uVar3 == 0) {
    lVar16 = *param_1;
    local_50 = lVar16;
    if (((*param_2 & 8) == 0) ||
       (puVar7 = *(undefined8 **)(param_2 + 10), puVar7 == (undefined8 *)0x0)) {
      plVar5 = param_1 + 3;
      uVar3 = 0xb;
      local_48 = plVar5 + *(uint *)((longlong)param_1 + 0x14);
      if (plVar5 < local_48) {
        do {
          puVar7 = (undefined8 *)*plVar5;
          if ((*(byte *)*puVar7 & 1) != 0) {
            uVar4 = 0;
            uVar10 = 0;
            if ((*param_2 & 0x10) != 0) {
              uVar4 = param_2[0xc];
              uVar10 = *(undefined8 *)(param_2 + 0xe);
            }
            local_60 = puVar7;
            uVar3 = FUN_1400d4ef0(puVar7,&local_68,cVar17,param_3,uVar4,uVar10,&local_58);
            lVar12 = local_68;
            if (uVar3 == 0) {
              lVar16 = local_50;
              goto LAB_1400d41bc;
            }
            if (((param_5 != '\0') &&
                (iVar15 = strcmp(*(char **)(*(longlong *)*plVar5 + 8),"truetype"), iVar15 == 0)) &&
               ((char)uVar3 == -0x72)) {
              uVar3 = FUN_1400d19f0(lVar12,0);
              if (uVar3 != 0) break;
              uVar3 = FUN_1400d50f0(param_1,lVar12,param_3,uVar4,uVar10,param_4);
              if (uVar3 == 0) {
                FUN_1400d0f90(lVar12,cVar17);
                return 0;
              }
            }
            if ((char)uVar3 != '\x02') break;
          }
          plVar5 = plVar5 + 1;
        } while (plVar5 < local_48);
        lVar13 = local_58;
        lVar16 = local_50;
      }
      goto LAB_1400d441e;
    }
    local_60 = puVar7;
    if ((*(byte *)*puVar7 & 1) == 0) {
      uVar3 = 0x20;
      FUN_1400d0f90(local_68,cVar17);
      goto LAB_1400d4516;
    }
    uVar3 = 0;
    uVar10 = 0;
    if ((*param_2 & 0x10) != 0) {
      uVar3 = param_2[0xc];
      uVar10 = *(undefined8 *)(param_2 + 0xe);
    }
    uVar3 = FUN_1400d4ef0(puVar7,&local_68,cVar17,param_3,CONCAT44(uVar19,uVar3),uVar10,&local_58);
    lVar13 = local_58;
    if (uVar3 != 0) {
      FUN_1400d0f90(local_68,cVar17);
      goto LAB_1400d4516;
    }
LAB_1400d41bc:
    uVar3 = 0;
    plVar5 = (longlong *)(**(code **)(lVar16 + 8))(lVar16,0x18);
    lVar13 = local_58;
    if (plVar5 == (longlong *)0x0) {
      uVar3 = 0x40;
    }
    else {
      *plVar5 = 0;
      plVar5[1] = 0;
      plVar5[2] = 0;
    }
    if (uVar3 != 0) goto LAB_1400d4243;
    plVar5[2] = local_58;
    lVar16 = *(longlong *)(local_58 + 0x90);
    if ((undefined8 *)(lVar16 + 0x20) != (undefined8 *)0x0) {
      lVar12 = *(longlong *)(lVar16 + 0x28);
      plVar5[1] = 0;
      *plVar5 = lVar12;
      if (lVar12 == 0) {
        *(undefined8 *)(lVar16 + 0x20) = plVar5;
      }
      else {
        *(longlong **)(lVar12 + 8) = plVar5;
      }
      *(longlong **)(lVar16 + 0x28) = plVar5;
    }
    if (param_3 < 0) {
LAB_1400d433a:
      uVar4 = *(uint *)(lVar13 + 8);
      if ((uVar4 & 1) != 0) {
        sVar9 = *(short *)(lVar13 + 0x6e);
        if (sVar9 < 0) {
          sVar9 = -sVar9;
          *(short *)(lVar13 + 0x6e) = sVar9;
        }
        if ((uVar4 & 0x20) == 0) {
          *(short *)(lVar13 + 0x72) = sVar9;
          uVar4 = *(uint *)(lVar13 + 8);
        }
      }
      if (((uVar4 & 2) != 0) && (iVar15 = 0, 0 < *(int *)(lVar13 + 0x28))) {
        lVar16 = 0;
        do {
          lVar12 = *(longlong *)(lVar13 + 0x30);
          sVar9 = *(short *)(lVar16 + lVar12);
          if (sVar9 < 0) {
            sVar9 = -sVar9;
            *(short *)(lVar16 + lVar12) = sVar9;
          }
          iVar11 = *(int *)(lVar16 + 8 + lVar12);
          if (iVar11 < 0) {
            iVar11 = -iVar11;
            *(int *)(lVar16 + 8 + lVar12) = iVar11;
          }
          iVar14 = *(int *)(lVar16 + 0xc + lVar12);
          if (iVar14 < 0) {
            iVar14 = -iVar14;
            *(int *)(lVar16 + 0xc + lVar12) = iVar14;
          }
          if (((sVar9 < 0) || (iVar11 < 0)) || (iVar14 < 0)) {
            *(undefined8 *)(lVar16 + lVar12) = 0;
            *(undefined8 *)(lVar16 + 8 + lVar12) = 0;
          }
          iVar15 = iVar15 + 1;
          lVar16 = lVar16 + 0x10;
        } while (iVar15 < *(int *)(lVar13 + 0x28));
      }
      puVar7 = *(undefined8 **)(lVar13 + 0xd0);
      *puVar7 = 0x10000;
      *(undefined4 *)(puVar7 + 1) = 0;
      *(undefined8 *)((longlong)puVar7 + 0xc) = 0x10000;
      *(undefined4 *)((longlong)puVar7 + 0x14) = 0;
      *(undefined4 *)(puVar7 + 0xc) = 1;
      *(undefined1 *)(puVar7 + 0xb) = 0xff;
      if (param_4 != (longlong *)0x0) {
        *param_4 = lVar13;
        return uVar3;
      }
LAB_1400d424c:
      FUN_1400cc510(lVar13);
      return uVar3;
    }
    uVar3 = FUN_1400ceb20(local_58,0);
    if (uVar3 == 0) {
      if (*(longlong *)(lVar13 + 0x90) == 0) {
        uVar3 = 0x22;
      }
      else {
        lVar16 = *(longlong *)(*(longlong *)(lVar13 + 0x90) + 0x18);
        plVar18 = (longlong *)0x0;
        lVar12 = *(longlong *)(lVar13 + 0x98);
        plVar6 = (longlong *)FUN_1400d3b20(lVar12,*(undefined4 *)(lVar16 + 0x3c),&local_68);
        uVar3 = (uint)local_68;
        if ((uint)local_68 == 0) {
          puVar7 = (undefined8 *)(**(code **)(lVar12 + 8))(lVar12,0x18);
          if (puVar7 == (undefined8 *)0x0) {
            uVar3 = 0x40;
          }
          else {
            *puVar7 = 0;
            puVar7[1] = 0;
            puVar7[2] = 0;
          }
          if (uVar3 != 0) {
LAB_1400d430d:
            if (puVar7 != (undefined8 *)0x0) {
              (**(code **)(lVar12 + 0x10))(lVar12,puVar7);
            }
            goto LAB_1400d431b;
          }
          *plVar6 = lVar13;
          puVar8 = (undefined8 *)(**(code **)(lVar12 + 8))(lVar12,0x28);
          if (puVar8 == (undefined8 *)0x0) {
            uVar3 = 0x40;
          }
          else {
            *puVar8 = 0;
            puVar8[1] = 0;
            puVar8[2] = 0;
            puVar8[3] = 0;
            puVar8[4] = 0;
          }
          if (uVar3 != 0) goto LAB_1400d430d;
          plVar6[7] = (longlong)puVar8;
          pcVar1 = *(code **)(lVar16 + 0x58);
          if (pcVar1 != (code *)0x0) {
            uVar3 = (*pcVar1)(plVar6);
          }
          if (uVar3 != 0) goto LAB_1400d430d;
          puVar7[2] = plVar6;
          FUN_1400cdbd0(lVar13 + 0xa8,puVar7);
          plVar18 = plVar6;
        }
        else {
LAB_1400d431b:
          if (plVar6 != (longlong *)0x0) {
            (**(code **)(lVar12 + 0x10))(lVar12,plVar6);
          }
        }
        if (uVar3 == 0) {
          *(longlong **)(lVar13 + 0x80) = plVar18;
          goto LAB_1400d433a;
        }
      }
    }
LAB_1400d4243:
    if (plVar5 != (longlong *)0x0) goto LAB_1400d424c;
    lVar16 = local_50;
  }
  else {
LAB_1400d441e:
    uVar4 = uVar3 & 0xff;
    if (((uVar4 == 0x51) || (uVar4 == 2)) || (uVar4 == 0x55)) {
      if (param_5 != '\0') {
        uVar3 = FUN_1400d1e30(param_1,lVar12,param_3,param_4);
        if ((char)uVar3 == '\x02') {
          uVar3 = FUN_1400d1ff0(param_1,lVar12,0,param_3,param_4);
        }
        if ((((uVar3 & 0xff) == 2) || ((uVar3 & 0xff) == 0x55)) && ((*param_2 & 4) != 0)) {
          uVar3 = FUN_1400d4bf0(param_1,lVar12,param_3,param_4,param_2);
        }
        if (uVar3 == 0) {
          if (lVar12 != 0) {
            lVar16 = *(longlong *)(lVar12 + 0x30);
            if (*(code **)(lVar12 + 0x28) != (code *)0x0) {
              (**(code **)(lVar12 + 0x28))(lVar12);
            }
            if (cVar17 == '\0') {
              (**(code **)(lVar16 + 0x10))(lVar16,lVar12);
            }
          }
          return 0;
        }
      }
      if ((char)uVar3 == '\x02') {
        uVar3 = 2;
      }
    }
    if (lVar12 != 0) {
      lVar2 = *(longlong *)(lVar12 + 0x30);
      if (*(code **)(lVar12 + 0x28) != (code *)0x0) {
        (**(code **)(lVar12 + 0x28))(lVar12);
      }
      if (cVar17 == '\0') {
        (**(code **)(lVar2 + 0x10))(lVar2,lVar12);
      }
    }
  }
  puVar7 = local_60;
LAB_1400d4516:
  if (lVar13 != 0) {
    FUN_1400d2a70(lVar16,lVar13,puVar7);
  }
  return uVar3;
}



/* 1400d4550  FUN_1400d4550  size=320 */

/* [analysis] engine; 320 bytes, 96 instrs, 18 branches; text: "properties"; callers: 1, callees: 0
    */

undefined8
FUN_1400d4550(longlong param_1,longlong param_2,longlong param_3,longlong param_4,char param_5)

{
  undefined8 *puVar1;
  char cVar2;
  char cVar3;
  code *pcVar4;
  char *pcVar5;
  longlong *plVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  longlong lVar9;
  
  if (param_1 == 0) {
    return 0x21;
  }
  if (((param_2 == 0) || (param_3 == 0)) || (param_4 == 0)) {
    return 6;
  }
  puVar8 = (undefined8 *)(param_1 + 0x18);
  puVar1 = puVar8 + *(uint *)(param_1 + 0x14);
  for (; puVar8 < puVar1; puVar8 = puVar8 + 1) {
    pcVar5 = *(char **)(*(longlong *)*puVar8 + 8);
    lVar9 = param_2 - (longlong)pcVar5;
    do {
      cVar2 = *pcVar5;
      cVar3 = pcVar5[lVar9];
      if (cVar2 != cVar3) break;
      pcVar5 = pcVar5 + 1;
    } while (cVar3 != '\0');
    if (cVar2 == cVar3) break;
  }
  if (puVar8 == puVar1) {
    return 0xb;
  }
  pcVar4 = *(code **)(*(longlong *)*puVar8 + 0x30);
  if ((pcVar4 != (code *)0x0) &&
     (plVar6 = (longlong *)(*pcVar4)((longlong *)*puVar8,"properties"), plVar6 != (longlong *)0x0))
  {
    if (param_5 == '\0') {
      lVar9 = plVar6[1];
    }
    else {
      lVar9 = *plVar6;
    }
    if (lVar9 != 0) {
      if (param_5 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001400d4667. Too many branches */
                    /* WARNING: Treating indirect jump as call */
        uVar7 = (*(code *)plVar6[1])(*puVar8,param_3,param_4);
        return uVar7;
      }
                    /* WARNING: Could not recover jumptable at 0x0001400d4655. Too many branches */
                    /* WARNING: Treating indirect jump as call */
      uVar7 = (*(code *)*plVar6)();
      return uVar7;
    }
  }
  return 7;
}



/* 1400d4690  FUN_1400d4690  size=24 */

/* [analysis] engine; 24 bytes, 6 instrs, 0 branches; callers: 1, callees: 1 */

void FUN_1400d4690(void)

{
  FUN_1400d4550();
  return;
}



/* 1400d46d0  FUN_1400d46d0  size=93 */

/* [analysis] engine; 93 bytes, 30 instrs, 7 branches; callers: 8, callees: 0 */

undefined8 FUN_1400d46d0(undefined8 *param_1,longlong param_2)

{
  undefined8 *puVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  longlong lVar5;
  
  if ((param_1 != (undefined8 *)0x0) && (param_2 != 0)) {
    pcVar4 = (char *)*param_1;
    while (pcVar4 != (char *)0x0) {
      lVar5 = param_2 - (longlong)pcVar4;
      do {
        cVar2 = *pcVar4;
        cVar3 = pcVar4[lVar5];
        if (cVar2 != cVar3) break;
        pcVar4 = pcVar4 + 1;
      } while (cVar3 != '\0');
      if (cVar2 == cVar3) {
        return param_1[1];
      }
      puVar1 = param_1 + 2;
      param_1 = param_1 + 2;
      pcVar4 = (char *)*puVar1;
    }
  }
  return 0;
}



/* 1400d4730  FUN_1400d4730  size=107 */

/* [analysis] engine; 107 bytes, 38 instrs, 4 branches; callers: 6, callees: 0 */

void FUN_1400d4730(longlong param_1,int param_2)

{
  int iVar1;
  int iVar2;
  
  iVar1 = *(int *)(param_1 + 0xc);
  iVar2 = *(int *)(param_1 + 4);
  if (iVar1 < 0) {
    if (iVar1 <= iVar2) {
      iVar1 = iVar2;
    }
    iVar2 = iVar1;
  }
  else if (0 < iVar1) {
    iVar2 = iVar2 - iVar1;
  }
  if (param_2 == 0) {
    param_2 = (iVar2 * 0xc) / 10;
  }
  *(int *)(param_1 + 0x1c) = param_2;
  *(int *)(param_1 + 0x14) = *(int *)(param_1 + 8) - *(int *)(param_1 + 0x10) / 2;
  *(int *)(param_1 + 0x18) = (param_2 - iVar2) / 2;
  return;
}



/* 1400d47a0  FUN_1400d47a0  size=120 */

/* [analysis] engine; 120 bytes, 33 instrs, 1 branches; callers: 1, callees: 0 */

int FUN_1400d47a0(uint param_1)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  
  uVar3 = (int)param_1 >> 0x1f;
  uVar1 = (param_1 ^ uVar3) - uVar3;
  uVar4 = uVar1 & 0xffff;
  uVar1 = uVar1 >> 0x10;
  uVar2 = uVar1 * 0x5b16;
  uVar5 = uVar4 * 0xdbd9 + uVar2;
  uVar4 = uVar4 * 0x5b16 + uVar5 * 0x10000;
  iVar6 = (-(uint)(uVar5 < uVar2) & 0x10000) + uVar1 * 0xdbd9 + (uVar5 >> 0x10) +
          (uint)(uVar4 < uVar5 * 0x10000) + (uint)(uVar4 + 0x40000000 < 0x40000000);
  if ((int)(uVar3 & 0xfffffffe) < -1) {
    iVar6 = -iVar6;
  }
  return iVar6;
}



/* 1400d4820  FUN_1400d4820  size=247 */

/* [analysis] engine; 247 bytes, 75 instrs, 10 branches; callers: 1, callees: 0 */

void FUN_1400d4820(int *param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  
  iVar7 = *param_1;
  iVar2 = param_1[1];
  iVar6 = -iVar7;
  if (iVar7 < iVar2) {
    if (iVar6 < iVar2) {
      iVar5 = 0x5a0000;
      iVar3 = iVar2;
      iVar2 = iVar6;
    }
    else {
      iVar5 = -0xb40000;
      if (0 < iVar2) {
        iVar5 = 0xb40000;
      }
      iVar3 = iVar6;
      iVar2 = -iVar2;
    }
  }
  else if (iVar2 < iVar6) {
    iVar5 = -0x5a0000;
    iVar3 = -iVar2;
    iVar2 = iVar7;
  }
  else {
    iVar5 = 0;
    iVar3 = iVar7;
  }
  iVar7 = 1;
  piVar4 = &DAT_140649870;
  iVar6 = 1;
  do {
    iVar1 = *piVar4;
    iVar8 = iVar7 + iVar2 >> ((byte)iVar6 & 0x1f);
    iVar9 = iVar7 + iVar3 >> ((byte)iVar6 & 0x1f);
    piVar4 = piVar4 + 1;
    if (iVar2 < 1) {
      iVar8 = -iVar8;
      iVar1 = -iVar1;
    }
    else {
      iVar9 = -iVar9;
    }
    iVar5 = iVar5 + iVar1;
    iVar3 = iVar3 + iVar8;
    iVar2 = iVar2 + iVar9;
    iVar7 = iVar7 * 2;
    iVar6 = iVar6 + 1;
  } while (iVar6 < 0x17);
  *param_1 = iVar3;
  if (iVar5 < 0) {
    param_1[1] = -(8U - iVar5 & 0xfffffff0);
    return;
  }
  param_1[1] = iVar5 + 8U & 0xfffffff0;
  return;
}



/* 1400d4920  FUN_1400d4920  size=20 */

/* [analysis] engine; 20 bytes, 4 instrs, 0 branches; callers: 62, callees: 1 */

void FUN_1400d4920(_JBTYPE *param_1,undefined4 param_2)

{
  *(undefined4 *)((longlong)param_1[0x11].Part + 4) = param_2;
                    /* WARNING: Subroutine does not return */
  longjmp(param_1,1);
}



/* 1400d4940  FUN_1400d4940  size=32 */

/* [analysis] engine; 32 bytes, 5 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_1400d4940(longlong param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  *(undefined8 *)(param_1 + 0x100) = param_2;
  *(undefined8 *)(param_1 + 0x108) = param_3;
  *(undefined4 *)(param_1 + 0x110) = param_4;
  *(undefined4 *)(param_1 + 0x114) = 0;
  return;
}



/* 1400d4960  FUN_1400d4960  size=113 */

/* [analysis] engine; 113 bytes, 35 instrs, 4 branches; callers: 4, callees: 0 */

longlong * FUN_1400d4960(undefined8 param_1,longlong param_2)

{
  longlong *plVar1;
  longlong lVar2;
  char cVar3;
  ulonglong uVar4;
  longlong *plVar5;
  undefined8 local_res8;
  
  plVar1 = *(longlong **)(param_2 + 0x20);
  local_res8 = param_1;
  uVar4 = (**(code **)(param_2 + 0x10))(&local_res8);
  uVar4 = (uVar4 & 0xffffffff) % (ulonglong)*(uint *)(param_2 + 4);
  lVar2 = plVar1[uVar4];
  plVar5 = plVar1 + uVar4;
  while ((lVar2 != 0 && (cVar3 = (**(code **)(param_2 + 0x18))(lVar2,&local_res8), cVar3 == '\0')))
  {
    plVar5 = plVar5 + -1;
    if (plVar5 < plVar1) {
      plVar5 = plVar1 + (*(int *)(param_2 + 4) - 1);
    }
    lVar2 = *plVar5;
  }
  return plVar5;
}



/* 1400d49e0  FUN_1400d49e0  size=362 */

/* [analysis] engine; 362 bytes, 120 instrs, 19 branches; callers: 1, callees: 2 */

int FUN_1400d49e0(undefined8 param_1,undefined8 param_2,uint *param_3,longlong param_4)

{
  uint uVar1;
  uint uVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  ulonglong uVar8;
  int iVar9;
  
  plVar3 = (longlong *)FUN_1400d4960(param_1,param_3);
  lVar5 = 0;
  if (*plVar3 != 0) {
    *(undefined8 *)(*plVar3 + 8) = param_2;
    return 0;
  }
  iVar9 = 0;
  puVar4 = (undefined8 *)(**(code **)(param_4 + 8))(param_4,0x10);
  if (puVar4 == (undefined8 *)0x0) {
    iVar9 = 0x40;
  }
  else {
    *puVar4 = 0;
    puVar4[1] = 0;
  }
  if (iVar9 == 0) {
    *plVar3 = (longlong)puVar4;
    *puVar4 = param_1;
    puVar4[1] = param_2;
    if (*param_3 <= param_3[2]) {
      uVar1 = param_3[1];
      uVar8 = (ulonglong)uVar1;
      plVar3 = *(longlong **)(param_3 + 8);
      iVar9 = 0;
      uVar2 = uVar1 * 2;
      param_3[1] = uVar2;
      *param_3 = uVar2 / 3;
      if ((int)uVar2 < 0) {
        iVar9 = 6;
      }
      else if (uVar2 != 0) {
        if ((int)uVar2 < 0x10000000) {
          lVar5 = (**(code **)(param_4 + 8))(param_4,uVar1 << 4);
          if (lVar5 == 0) {
            iVar9 = 0x40;
          }
          else if (0 < (int)uVar2) {
            FUN_1405f43a0(lVar5,0,(longlong)(int)(uVar1 << 4));
          }
        }
        else {
          iVar9 = 10;
        }
      }
      *(longlong *)(param_3 + 8) = lVar5;
      if (iVar9 != 0) {
        return iVar9;
      }
      if (uVar1 != 0) {
        plVar7 = plVar3;
        do {
          if ((undefined8 *)*plVar7 != (undefined8 *)0x0) {
            plVar6 = (longlong *)FUN_1400d4960(*(undefined8 *)*plVar7,param_3);
            *plVar6 = *plVar7;
          }
          plVar7 = plVar7 + 1;
          uVar8 = uVar8 - 1;
        } while (uVar8 != 0);
      }
      iVar9 = 0;
      if (plVar3 != (longlong *)0x0) {
        (**(code **)(param_4 + 0x10))(param_4,plVar3);
      }
    }
    param_3[2] = param_3[2] + 1;
  }
  return iVar9;
}



/* 1400d4bf0  FUN_1400d4bf0  size=705 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 705 bytes, 182 instrs, 20 branches; callers: 1, callees: 5 */

undefined4
FUN_1400d4bf0(longlong *param_1,longlong param_2,undefined4 param_3,undefined4 *param_4,
             longlong param_5)

{
  longlong lVar1;
  bool bVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  uint uVar7;
  undefined **ppuVar8;
  undefined4 uVar9;
  undefined4 *puVar10;
  int *piVar11;
  uint unaff_R12D;
  uint uVar12;
  longlong lVar13;
  undefined1 auStack_1b8 [32];
  undefined4 *local_198;
  int local_188;
  int *local_180;
  longlong *local_178;
  uint local_170;
  undefined4 local_16c;
  longlong local_168;
  longlong local_160;
  longlong local_158;
  undefined4 *local_150;
  longlong local_148;
  undefined4 local_138 [6];
  longlong local_120;
  int local_f8 [10];
  undefined4 local_d0 [10];
  longlong local_a8 [10];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStack_1b8;
  local_148 = *param_1;
  piVar11 = local_f8;
  ppuVar8 = &PTR_FUN_1406497e0;
  local_170 = unaff_R12D & 0xffffff00;
  local_188 = 2;
  local_160 = 9;
  plVar6 = local_a8;
  local_180 = (int *)0x9;
  puVar10 = local_d0;
  local_158 = param_5;
  local_168 = 0;
  local_178 = param_1;
  local_16c = param_3;
  local_150 = param_4;
  do {
    iVar3 = 0;
    *plVar6 = 0;
    if (param_2 != 0) {
      if ((*(code **)(param_2 + 0x20) == (code *)0x0) ||
         (iVar3 = (**(code **)(param_2 + 0x20))(param_2,0,0,0), iVar3 == 0)) {
        *(undefined4 *)(param_2 + 0xc) = 0;
        iVar3 = 0;
      }
      else {
        iVar3 = 0x55;
      }
    }
    *piVar11 = iVar3;
    if (iVar3 == 0) {
      local_198 = puVar10;
      iVar3 = (*(code *)*ppuVar8)(local_178);
      *piVar11 = iVar3;
    }
    puVar10 = puVar10 + 1;
    plVar6 = plVar6 + 1;
    ppuVar8 = ppuVar8 + 2;
    piVar11 = piVar11 + 1;
    local_180 = (int *)((longlong)local_180 + -1);
  } while (local_180 != (int *)0x0);
  plVar6 = local_a8;
  uVar7 = 0;
  local_180 = &DAT_1406497e8;
  lVar13 = 0;
  plVar5 = local_178;
  iVar3 = local_188;
  uVar12 = local_170;
  do {
    piVar11 = local_180;
    if (*local_180 - 3U < 2) {
      bVar2 = true;
      if ((char)uVar12 == '\0') goto LAB_1400d4d56;
    }
    else {
      bVar2 = false;
LAB_1400d4d56:
      if (*(int *)((longlong)local_f8 + lVar13) == 0) {
        local_120 = *plVar6;
        local_138[0] = 4;
        if (local_120 == 0) {
          local_120 = *(longlong *)(local_158 + 0x18);
        }
        iVar3 = FUN_1400d1120(plVar5,local_138,&local_168);
        lVar4 = local_168;
        if ((bVar2) && (uVar12 = uVar12 & 0xff, (char)iVar3 == 'Q')) {
          uVar12 = 1;
        }
        if (iVar3 == 0) {
          local_198 = local_150;
          iVar3 = FUN_1400d1ff0(local_178,local_168,*(undefined4 *)((longlong)local_d0 + lVar13),
                                local_16c);
          if (lVar4 != 0) {
            lVar1 = *(longlong *)(lVar4 + 0x30);
            if (*(code **)(lVar4 + 0x28) != (code *)0x0) {
              (**(code **)(lVar4 + 0x28))(lVar4);
            }
            (**(code **)(lVar1 + 0x10))(lVar1,lVar4);
            piVar11 = local_180;
          }
          if (iVar3 == 0) break;
          uVar12 = uVar12 & 0xff;
          plVar5 = local_178;
          if (bVar2) {
            uVar12 = 1;
          }
        }
      }
    }
    local_180 = piVar11 + 4;
    uVar7 = uVar7 + 1;
    plVar6 = plVar6 + 1;
    lVar13 = lVar13 + 4;
  } while (uVar7 < 9);
  lVar13 = local_148;
  plVar6 = local_a8;
  lVar4 = 9;
  local_188 = iVar3;
  do {
    if (*plVar6 != 0) {
      (**(code **)(lVar13 + 0x10))(lVar13);
      *plVar6 = 0;
      lVar4 = local_160;
    }
    plVar6 = plVar6 + 1;
    lVar4 = lVar4 + -1;
    local_160 = lVar4;
  } while (lVar4 != 0);
  uVar9 = 0;
  if (local_188 != 0) {
    uVar9 = 2;
  }
  return uVar9;
}



/* 1400d4ec0  FUN_1400d4ec0  size=45 */

/* [analysis] engine; 45 bytes, 16 instrs, 1 branches; callers: 0, callees: 0 */

void FUN_1400d4ec0(longlong *param_1)

{
  if (*param_1 != 0) {
    (**(code **)(param_1[6] + 0x10))(param_1[6]);
  }
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = 0;
  param_1[5] = 0;
  return;
}



/* 1400d4ef0  FUN_1400d4ef0  size=497 */

/* [analysis] engine; 497 bytes, 142 instrs, 23 branches; callers: 2, callees: 3 */

int FUN_1400d4ef0(longlong param_1,undefined8 *param_2,char param_3,undefined4 param_4,int param_5,
                 int *param_6,longlong *param_7)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int *piVar6;
  longlong lVar7;
  int iVar8;
  
  lVar5 = 0;
  lVar2 = *(longlong *)(param_1 + 0x10);
  iVar8 = 0;
  lVar4 = 0;
  lVar3 = *(longlong *)(param_1 + 0x18);
  iVar1 = *(int *)(lVar3 + 0x38);
  if (iVar1 < 1) {
    if (iVar1 < 0) {
      iVar8 = 6;
    }
  }
  else {
    lVar4 = (**(code **)(lVar2 + 8))(lVar2,iVar1);
    if (lVar4 == 0) {
      iVar8 = 0x40;
    }
    else {
      FUN_1405f43a0(lVar4,0,(longlong)iVar1);
    }
  }
  if (iVar8 == 0) {
    *(longlong *)(lVar4 + 0x90) = param_1;
    *(longlong *)(lVar4 + 0x98) = lVar2;
    *(undefined8 *)(lVar4 + 0xa0) = *param_2;
    if (param_3 != '\0') {
      *(uint *)(lVar4 + 8) = *(uint *)(lVar4 + 8) | 0x400;
    }
    iVar8 = 0;
    lVar5 = (**(code **)(lVar2 + 8))(lVar2);
    if (lVar5 == 0) {
      iVar8 = 0x40;
    }
    else {
      FUN_1405f43a0(lVar5,0,0x68);
    }
    if (iVar8 == 0) {
      *(longlong *)(lVar4 + 0xd0) = lVar5;
      *(undefined8 *)(lVar5 + 0x50) = 0;
      if (0 < param_5) {
        lVar7 = 0;
        piVar6 = param_6;
        do {
          if (*(longlong *)(*(longlong *)(lVar4 + 0xd0) + 0x50) != 0) break;
          if (*piVar6 == 0x696e6372) {
            *(undefined8 *)(*(longlong *)(lVar4 + 0xd0) + 0x50) = *(undefined8 *)(piVar6 + 2);
          }
          lVar7 = lVar7 + 1;
          piVar6 = piVar6 + 4;
        } while (lVar7 < param_5);
      }
      *(undefined4 *)(*(longlong *)(lVar4 + 0xd0) + 0x5c) = 0xffffffff;
      if (*(code **)(lVar3 + 0x48) != (code *)0x0) {
        iVar8 = (**(code **)(lVar3 + 0x48))(*param_2,lVar4,param_4,(longlong)param_5,param_6);
      }
      *param_2 = *(undefined8 *)(lVar4 + 0xa0);
      if ((iVar8 == 0) && ((iVar8 = FUN_1400d2c80(lVar4), iVar8 == 0 || ((char)iVar8 == '&')))) {
        *param_7 = lVar4;
        return 0;
      }
    }
  }
  FUN_1400d29b0(lVar4,lVar2);
  if (*(code **)(lVar3 + 0x50) != (code *)0x0) {
    (**(code **)(lVar3 + 0x50))(lVar4);
  }
  if (lVar5 != 0) {
    (**(code **)(lVar2 + 0x10))(lVar2,lVar5);
  }
  if (lVar4 != 0) {
    (**(code **)(lVar2 + 0x10))(lVar2,lVar4);
  }
  *param_7 = 0;
  return iVar8;
}



/* 1400d50f0  FUN_1400d50f0  size=391 */

/* [analysis] engine; 391 bytes, 113 instrs, 13 branches; text: "type1"; callers: 2, callees: 5 */

uint FUN_1400d50f0(longlong *param_1,longlong param_2,uint param_3,undefined4 param_4,
                  undefined8 param_5,undefined8 param_6)

{
  uint uVar1;
  longlong lVar2;
  uint uVar3;
  int iVar4;
  longlong lVar5;
  char *pcVar6;
  uint uVar7;
  uint local_res8 [2];
  uint local_res18 [2];
  undefined4 local_res20 [2];
  
  uVar1 = *(uint *)(param_2 + 0xc);
  uVar7 = param_3 & 0xffff;
  if ((int)param_3 < 1) {
    uVar7 = param_3;
  }
  lVar2 = *param_1;
  local_res20[0] = param_4;
  uVar3 = FUN_1400d3850(param_2,uVar7,local_res18,local_res8,local_res20);
  if (uVar3 == 0) {
    if ((*(uint *)(param_2 + 8) < local_res18[0]) ||
       (*(uint *)(param_2 + 8) - local_res18[0] < local_res8[0])) {
      uVar3 = 8;
    }
    else {
      local_res18[0] = FUN_1400d19f0(param_2,local_res18[0] + uVar1);
      uVar3 = local_res18[0];
      if (local_res18[0] == 0) {
        lVar5 = FUN_1400d3b20(lVar2,local_res8[0],local_res18);
        uVar3 = local_res18[0];
        if (local_res18[0] == 0) {
          uVar3 = FUN_1400d1280(param_2,lVar5,local_res8[0]);
          if (uVar3 == 0) {
            pcVar6 = "type1";
            if ((char)local_res20[0] != '\0') {
              pcVar6 = "cid";
            }
            uVar3 = 0;
            if ((int)uVar7 < 0) {
              uVar3 = uVar7;
            }
            uVar3 = FUN_1400d5280(param_1,lVar5,local_res8[0],uVar3,pcVar6,param_6);
          }
          else if (lVar5 != 0) {
            (**(code **)(lVar2 + 0x10))(lVar2,lVar5);
          }
        }
      }
    }
  }
  if ((char)uVar3 == '\x02') {
    if (*(code **)(param_2 + 0x20) == (code *)0x0) {
      if (*(uint *)(param_2 + 8) < uVar1) {
        return 0x55;
      }
    }
    else {
      iVar4 = (**(code **)(param_2 + 0x20))(param_2,uVar1,0,0);
      if (iVar4 != 0) {
        return 0x55;
      }
    }
    *(uint *)(param_2 + 0xc) = uVar1;
  }
  return uVar3;
}



/* 1400d5280  FUN_1400d5280  size=296 */

/* [analysis] engine; 296 bytes, 85 instrs, 11 branches; callers: 3, callees: 2 */

int FUN_1400d5280(longlong *param_1,longlong *param_2,undefined4 param_3,undefined4 param_4,
                 longlong param_5,longlong *param_6)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined4 local_58 [8];
  longlong *local_38;
  undefined8 local_30;
  
  lVar1 = *param_1;
  if (param_2 == (longlong *)0x0) {
    return 6;
  }
  iVar2 = 0;
  plVar3 = (longlong *)(**(code **)(lVar1 + 8))(lVar1,0x48);
  if (plVar3 == (longlong *)0x0) {
    iVar2 = 0x40;
    plVar3 = (longlong *)0x0;
  }
  else {
    plVar3[2] = 0;
    plVar3[3] = 0;
    plVar3[6] = 0;
    plVar3[8] = 0;
    *plVar3 = (longlong)param_2;
    *(undefined4 *)(plVar3 + 1) = param_3;
    *(undefined4 *)((longlong)plVar3 + 0xc) = 0;
    plVar3[7] = 0;
    plVar3[4] = 0;
    plVar3[5] = (longlong)FUN_1400d4ec0;
  }
  if (iVar2 == 0) {
    local_58[0] = 2;
    local_38 = plVar3;
    if (param_5 != 0) {
      local_58[0] = 10;
      local_30 = FUN_1400cd1c0(param_1);
    }
    iVar2 = FUN_1400d3f50(param_1,local_58,param_4,param_6,0);
    if (iVar2 == 0) {
      *(uint *)(*param_6 + 8) = *(uint *)(*param_6 + 8) & 0xfffffbff;
      return 0;
    }
    if (plVar3 == (longlong *)0x0) {
      return iVar2;
    }
    if ((code *)plVar3[5] != (code *)0x0) {
      (*(code *)plVar3[5])(plVar3);
    }
  }
  else {
    plVar3 = param_2;
  }
  (**(code **)(lVar1 + 0x10))(lVar1,plVar3);
  return iVar2;
}



/* 1400d53b0  FUN_1400d53b0  size=214 */

/* [analysis] engine; 214 bytes, 66 instrs, 3 branches; text: "darkening-parameters"
   "hinting-engine" "no-stem-darkening"; callers: 0, callees: 1 */

undefined8 FUN_1400d53b0(longlong param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = strcmp(param_2,"darkening-parameters");
  if (iVar1 == 0) {
    *param_3 = *(undefined4 *)(param_1 + 0x40);
    param_3[1] = *(undefined4 *)(param_1 + 0x44);
    param_3[2] = *(undefined4 *)(param_1 + 0x48);
    param_3[3] = *(undefined4 *)(param_1 + 0x4c);
    param_3[4] = *(undefined4 *)(param_1 + 0x50);
    param_3[5] = *(undefined4 *)(param_1 + 0x54);
    param_3[6] = *(undefined4 *)(param_1 + 0x58);
    param_3[7] = *(undefined4 *)(param_1 + 0x5c);
    return 0;
  }
  iVar1 = strcmp(param_2,"hinting-engine");
  if (iVar1 == 0) {
    *param_3 = *(undefined4 *)(param_1 + 0x38);
    return 0;
  }
  iVar1 = strcmp(param_2,"no-stem-darkening");
  if (iVar1 == 0) {
    *(undefined1 *)param_3 = *(undefined1 *)(param_1 + 0x3c);
    return 0;
  }
  return 0xc;
}



/* 1400d5490  FUN_1400d5490  size=664 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 664 bytes, 174 instrs, 39 branches; text: "darkening-parameters"
   "hinting-engine" "no-stem-darkening" "random-seed"; callers: 0, callees: 3 */

undefined8 FUN_1400d5490(longlong param_1,char *param_2,byte *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  undefined4 uVar8;
  int iVar9;
  longlong lVar10;
  longlong lVar11;
  undefined1 auStack_68 [32];
  byte *local_48;
  byte local_40 [28];
  undefined4 local_24;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStack_68;
  lVar10 = 0;
  iVar7 = strcmp(param_2,"darkening-parameters");
  if (iVar7 != 0) {
    iVar7 = strcmp(param_2,"hinting-engine");
    if (iVar7 == 0) {
      if (param_4 == '\0') {
        if (*(int *)param_3 == 1) {
          *(undefined4 *)(param_1 + 0x38) = 1;
          return 0;
        }
        return 7;
      }
      do {
        lVar11 = lVar10 + 1;
        if (param_3[lVar10] != (&DAT_14064a3e0)[lVar10]) {
          return 6;
        }
        lVar10 = lVar11;
      } while (lVar11 != 6);
      *(undefined4 *)(param_1 + 0x38) = 1;
    }
    else {
      iVar7 = strcmp(param_2,"no-stem-darkening");
      if (iVar7 == 0) {
        if (param_4 == '\0') {
          *(byte *)(param_1 + 0x3c) = *param_3;
          return 0;
        }
        iVar7 = FUN_14014a090(param_3,0,10);
        *(bool *)(param_1 + 0x3c) = iVar7 != 0;
        return 0;
      }
      iVar7 = strcmp(param_2,"random-seed");
      if (iVar7 == 0) {
        if (param_4 == '\0') {
          iVar7 = 0;
          if (-1 < *(int *)param_3) {
            iVar7 = *(int *)param_3;
          }
          *(int *)(param_1 + 0x60) = iVar7;
          return 0;
        }
        iVar9 = FUN_14014a090(param_3,0,10);
        iVar7 = 0;
        if (-1 < iVar9) {
          iVar7 = iVar9;
        }
        *(int *)(param_1 + 0x60) = iVar7;
        return 0;
      }
    }
    return 0xc;
  }
  if (param_4 != '\0') {
    do {
      uVar8 = FUN_14014a090(param_3,&local_48,10);
      *(undefined4 *)(local_40 + lVar10 * 4) = uVar8;
      if (*local_48 != 0x2c) {
        return 6;
      }
      if (param_3 == local_48) {
        return 6;
      }
      lVar10 = lVar10 + 1;
      param_3 = local_48 + 1;
    } while (lVar10 < 7);
    local_24 = FUN_14014a090(param_3,&local_48,10);
    if ((*local_48 & 0xdf) != 0) {
      return 6;
    }
    if (param_3 == local_48) {
      return 6;
    }
    param_3 = local_40;
  }
  iVar7 = *(int *)param_3;
  if (((((iVar7 < 0) || (iVar9 = *(int *)(param_3 + 8), iVar9 < 0)) ||
       (iVar1 = *(int *)(param_3 + 0x10), iVar1 < 0)) ||
      (((iVar2 = *(int *)(param_3 + 0x18), iVar2 < 0 || (iVar3 = *(int *)(param_3 + 4), iVar3 < 0))
       || ((iVar4 = *(int *)(param_3 + 0xc), iVar4 < 0 ||
           ((iVar5 = *(int *)(param_3 + 0x14), iVar5 < 0 ||
            (iVar6 = *(int *)(param_3 + 0x1c), iVar6 < 0)))))))) ||
     ((iVar9 < iVar7 ||
      (((((iVar1 < iVar9 || (iVar2 < iVar1)) || (500 < iVar3)) || ((500 < iVar4 || (500 < iVar5))))
       || (500 < iVar6)))))) {
    return 6;
  }
  *(int *)(param_1 + 0x48) = iVar9;
  *(int *)(param_1 + 0x40) = iVar7;
  *(int *)(param_1 + 0x44) = iVar3;
  *(int *)(param_1 + 0x4c) = iVar4;
  *(int *)(param_1 + 0x50) = iVar1;
  *(int *)(param_1 + 0x54) = iVar5;
  *(int *)(param_1 + 0x58) = iVar2;
  *(int *)(param_1 + 0x5c) = iVar6;
  return 0;
}



/* 1400d5730  FUN_1400d5730  size=455 */

/* [analysis] engine; 455 bytes, 145 instrs, 22 branches; callers: 3, callees: 3 */

ulonglong FUN_1400d5730(undefined8 param_1,longlong *param_2,ulonglong param_3,int param_4,
                       undefined4 *param_5)

{
  ushort uVar1;
  int iVar2;
  undefined4 uVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  uint uVar6;
  uint uVar7;
  int iVar8;
  undefined8 local_res8;
  ulonglong local_res18 [2];
  
  local_res8 = param_1;
  uVar6 = *(uint *)((longlong)param_2 + 0xc);
  iVar8 = 0;
  local_res18[0] = param_3 & 0xffffffff00000000;
  iVar2 = 0;
  if (*(uint *)(param_2 + 1) <= uVar6 + 3) {
    return 0x55;
  }
  if ((code *)param_2[4] == (code *)0x0) {
    puVar5 = (undefined8 *)((ulonglong)uVar6 + *param_2);
    if (puVar5 != (undefined8 *)0x0) goto LAB_1400d5796;
  }
  else {
    iVar2 = (*(code *)param_2[4])(param_2,(ulonglong)uVar6,&local_res8,4);
    if (iVar2 != 4) {
      return 0x55;
    }
    uVar6 = *(uint *)((longlong)param_2 + 0xc);
    puVar5 = &local_res8;
LAB_1400d5796:
    iVar2 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)puVar5,*(undefined1 *)((longlong)puVar5 + 1)),
                              *(undefined1 *)((longlong)puVar5 + 2)),
                     *(undefined1 *)((longlong)puVar5 + 3));
  }
  *(uint *)((longlong)param_2 + 0xc) = uVar6 + 4;
  if (iVar2 != param_4) {
    return 2;
  }
  FUN_1400d16b0(param_2,local_res18);
  if ((int)local_res18[0] != 0) {
    return local_res18[0] & 0xffffffff;
  }
  uVar7 = 0;
  uVar6 = *(int *)((longlong)param_2 + 0xc) + 0x10;
  if ((code *)param_2[4] == (code *)0x0) {
    if (*(uint *)(param_2 + 1) < uVar6) {
      uVar7 = 0x55;
      goto LAB_1400d5815;
    }
  }
  else {
    iVar2 = (*(code *)param_2[4])(param_2,uVar6,0,0);
    if (iVar2 != 0) {
      uVar7 = 0x55;
      goto LAB_1400d5815;
    }
  }
  *(uint *)((longlong)param_2 + 0xc) = uVar6;
LAB_1400d5815:
  local_res18[0] = CONCAT44(local_res18[0]._4_4_,uVar7);
  if (uVar7 == 0) {
    uVar1 = FUN_1400d1880(param_2,local_res18);
    uVar4 = local_res18[0] & 0xffffffff;
    if ((int)local_res18[0] == 0) {
      if ((uVar1 != 0) && (uVar1 != 0)) {
        do {
          iVar2 = FUN_1400d16b0(param_2,local_res18);
          if ((int)local_res18[0] != 0) {
            return local_res18[0] & 0xffffffff;
          }
          if (iVar2 == 2) {
            uVar3 = FUN_1400d16b0(param_2,local_res18);
            if ((int)local_res18[0] == 0) {
              FUN_1400d16b0(param_2,local_res18);
              if ((int)local_res18[0] == 0) {
                *param_5 = uVar3;
                return 0;
              }
            }
          }
          else {
            uVar4 = FUN_1400d1a40(param_2,8);
            local_res18[0] = CONCAT44(local_res18[0]._4_4_,(int)uVar4);
            if ((int)uVar4 != 0) {
              return uVar4;
            }
          }
          iVar8 = iVar8 + 1;
        } while (iVar8 < (int)(uint)uVar1);
      }
      return 2;
    }
  }
  else {
    uVar4 = (ulonglong)uVar7;
  }
  return uVar4;
}



/* 1400d5900  FUN_1400d5900  size=161 */

/* [analysis] engine; 161 bytes, 45 instrs, 4 branches; callers: 3, callees: 2 */

ulonglong FUN_1400d5900(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  ulonglong uVar2;
  uint uVar3;
  longlong local_res10;
  undefined4 local_48 [6];
  undefined8 local_30;
  
  local_48[0] = 4;
  local_30 = param_2;
  uVar2 = FUN_1400d1120(param_1,local_48,&local_res10);
  if ((int)uVar2 == 0) {
    if (local_res10 == 0) {
      uVar3 = 0x51;
    }
    else {
      uVar3 = FUN_1400d5730(param_1,local_res10,param_2,0x51607,param_3);
      lVar1 = *(longlong *)(local_res10 + 0x30);
      if (*(code **)(local_res10 + 0x28) != (code *)0x0) {
        (**(code **)(local_res10 + 0x28))(local_res10);
      }
      (**(code **)(lVar1 + 0x10))(lVar1,local_res10);
    }
    uVar2 = (ulonglong)uVar3;
  }
  return uVar2;
}



/* 1400d59b0  FUN_1400d59b0  size=264 */

/* [analysis] engine; 264 bytes, 80 instrs, 12 branches; callers: 5, callees: 3 */

char * FUN_1400d59b0(longlong param_1,char *param_2,longlong param_3)

{
  char *pcVar1;
  char cVar2;
  longlong lVar3;
  longlong lVar4;
  char *_Dest;
  char *pcVar5;
  int iVar6;
  longlong lVar7;
  
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
    lVar3 = -1;
  } while (param_2[lVar7] != '\0');
  do {
    lVar4 = lVar3;
    lVar3 = lVar4 + 1;
  } while (*(char *)(param_3 + 1 + lVar4) != '\0');
  _Dest = (char *)0x0;
  iVar6 = (int)lVar4 + 2 + (int)lVar7;
  if (iVar6 < 1) {
    if (iVar6 < 0) {
      return (char *)0x0;
    }
  }
  else {
    _Dest = (char *)(**(code **)(param_1 + 8))(param_1,iVar6);
    if (_Dest == (char *)0x0) {
      return (char *)0x0;
    }
    FUN_1405f43a0(_Dest,0,(longlong)iVar6);
  }
  lVar7 = FUN_14012b4b0(param_2);
  if (lVar7 == 0) {
    *_Dest = '\0';
  }
  else {
    strncpy(_Dest,param_2,(lVar7 - (longlong)param_2) + 1);
    _Dest[(lVar7 - (longlong)param_2) + 1] = '\0';
    param_2 = (char *)(lVar7 + 1);
  }
  pcVar5 = _Dest + -1;
  do {
    pcVar1 = pcVar5 + 1;
    pcVar5 = pcVar5 + 1;
  } while (*pcVar1 != '\0');
  lVar7 = 0;
  do {
    cVar2 = *(char *)(param_3 + lVar7);
    pcVar5[lVar7] = cVar2;
    lVar7 = lVar7 + 1;
  } while (cVar2 != '\0');
  pcVar5 = _Dest + -1;
  do {
    pcVar1 = pcVar5 + 1;
    pcVar5 = pcVar5 + 1;
  } while (*pcVar1 != '\0');
  lVar7 = 0;
  do {
    cVar2 = param_2[lVar7];
    pcVar5[lVar7] = cVar2;
    lVar7 = lVar7 + 1;
  } while (cVar2 != '\0');
  return _Dest;
}



/* 1400d5ac0  FUN_1400d5ac0  size=358 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 358 bytes, 93 instrs, 10 branches; callers: 0, callees: 7 */

undefined8 FUN_1400d5ac0(longlong param_1,longlong param_2)

{
  bool bVar1;
  int iVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined1 uVar7;
  undefined1 auStack_98 [32];
  int local_78;
  uint local_74;
  int local_70 [2];
  undefined8 local_68;
  char local_60 [24];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_98;
  uVar5 = *(undefined8 *)(param_2 + 0x88);
  *(uint *)(param_1 + 0x38) = (uint)*(ushort *)(param_2 + 0x68);
  uVar6 = 0;
  local_68 = uVar5;
  iVar3 = FUN_1400d09a0(param_2,0x756e6963);
  if (iVar3 == 0) {
    FUN_1400dc830(param_1,param_2);
    iVar3 = FUN_1400dbc70(param_1,param_2);
    if (iVar3 == 0) {
      iVar3 = 0;
      bVar1 = false;
      uVar7 = 1;
      builtin_strncpy(local_60 + 0x10,"8 9",4);
      pcVar4 = local_60;
      local_78 = 0;
      builtin_strncpy(local_60,"0 1 2 3 4 5 6 7 ",0x10);
      do {
        pcVar4 = (char *)FUN_1400dda40(pcVar4,param_1,local_70,&local_74);
        iVar2 = local_70[0];
        if ((local_74 < 2) &&
           (FUN_1400cce60(**(undefined8 **)(param_1 + 0x30),local_70[0],0x803,&local_78), iVar2 != 0
           )) {
          if (bVar1) {
            if (local_78 != iVar3) {
              uVar7 = 0;
              break;
            }
          }
          else {
            bVar1 = true;
            iVar3 = local_78;
          }
        }
      } while (*pcVar4 != '\0');
      *(undefined1 *)(param_1 + 0x28) = uVar7;
      uVar5 = local_68;
    }
    else {
      uVar6 = 0xffffffff;
    }
  }
  FUN_1400d0ca0(param_2,uVar5);
  return uVar6;
}



/* 1400d5c30  FUN_1400d5c30  size=70 */

/* [analysis] engine; 70 bytes, 20 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1400d5c30(longlong param_1,undefined8 *param_2)

{
  *(undefined4 *)(param_1 + 0x20) = *(undefined4 *)(param_2 + 3);
  *(undefined8 *)(param_1 + 8) = *param_2;
  *(undefined4 *)(param_1 + 0x24) = *(undefined4 *)((longlong)param_2 + 0x1c);
  FUN_1400dcc00(param_1,param_2,0);
  FUN_1400dcc00(param_1,param_2,1);
  return;
}



/* 1400d5c80  FUN_1400d5c80  size=114 */

/* [analysis] engine; 114 bytes, 32 instrs, 1 branches; callers: 0, callees: 5 */

undefined8 FUN_1400d5c80(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  int iVar2;
  
  uVar1 = *(undefined8 *)(param_2 + 0x88);
  *(uint *)(param_1 + 0x38) = (uint)*(ushort *)(param_2 + 0x68);
  iVar2 = FUN_1400d09a0(param_2,0x756e6963);
  if (iVar2 == 0) {
    FUN_1400d84e0(param_1,param_2);
    FUN_1400d8010(param_1,param_2);
    FUN_1400d7f20(param_1,param_2);
  }
  FUN_1400d0ca0(param_2,uVar1);
  return 0;
}



/* 1400d5d00  FUN_1400d5d00  size=66 */

/* [analysis] engine; 66 bytes, 18 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1400d5d00(longlong param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = *param_2;
  uVar2 = param_2[1];
  uVar3 = param_2[2];
  uVar4 = param_2[3];
  *(undefined4 *)(param_1 + 8) = uVar1;
  *(undefined4 *)(param_1 + 0xc) = uVar2;
  *(undefined4 *)(param_1 + 0x10) = uVar3;
  *(undefined4 *)(param_1 + 0x14) = uVar4;
  uVar2 = param_2[4];
  uVar3 = param_2[5];
  uVar4 = param_2[6];
  uVar5 = param_2[7];
  *(undefined4 *)(param_1 + 0x18) = uVar2;
  *(undefined4 *)(param_1 + 0x1c) = uVar3;
  *(undefined4 *)(param_1 + 0x20) = uVar4;
  *(undefined4 *)(param_1 + 0x24) = uVar5;
  FUN_1400d88b0(uVar1,uVar2,0);
  FUN_1400d88b0(param_1,param_2,1);
  return;
}



/* 1400d5e00  FUN_1400d5e00  size=756 */

/* [analysis] engine; 756 bytes, 202 instrs, 36 branches; callers: 1, callees: 8 */

ulonglong FUN_1400d5e00(undefined4 param_1,longlong param_2,longlong param_3,longlong param_4)

{
  int iVar1;
  int iVar2;
  ulonglong uVar3;
  bool bVar4;
  ulonglong uVar5;
  longlong lVar6;
  ushort *puVar7;
  ushort uVar8;
  uint uVar9;
  char *pcVar10;
  longlong lVar11;
  int iVar12;
  longlong lVar13;
  undefined4 *puVar14;
  ushort *puVar15;
  int *piVar16;
  undefined4 local_res8 [2];
  undefined4 local_res20 [2];
  undefined1 local_78 [64];
  
  local_res8[0] = param_1;
  uVar5 = FUN_1400d9480(param_2,param_3);
  if ((int)uVar5 == 0) {
    uVar9 = *(uint *)(param_2 + 0x1168);
    if ((uVar9 & 1) == 0) {
      uVar5 = FUN_1400d7b50(param_2,0);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      FUN_1400d75e0(param_2,param_4,0);
      uVar9 = *(uint *)(param_2 + 0x1168);
    }
    if ((uVar9 & 2) == 0) {
      uVar5 = FUN_1400d7b50(param_2,1);
      if ((int)uVar5 != 0) {
        return uVar5;
      }
      FUN_1400d75e0(param_2,param_4,1);
    }
    uVar5 = uVar5 & 0xffffffff;
    iVar12 = 0;
    lVar11 = 0;
    do {
      if (iVar12 == 0) {
        if ((*(uint *)(param_2 + 0x1168) & 1) == 0) {
          if ((*(int *)(param_4 + 0x20) != 0) || ((*(uint *)(param_2 + 0x1168) & 8) != 0))
          goto LAB_1400d5f36;
          FUN_1400ddf50(local_78,param_2,0,local_res20,local_res8);
          FUN_1400d9c60(param_2,0,local_res20[0],local_res8[0]);
        }
      }
      else if ((iVar12 == 1) && ((*(byte *)(param_2 + 0x1168) & 2) == 0)) {
LAB_1400d5f36:
        FUN_1400d7110(param_2,iVar12);
        uVar3 = *(ulonglong *)(lVar11 * 0x898 + 0x50 + param_2);
        lVar6 = (longlong)*(int *)(lVar11 * 0x898 + 0x48 + param_2);
        if (iVar12 == 0) {
          if ((*(byte *)(param_2 + 0x116c) & 1) == 0) goto LAB_1400d5f66;
LAB_1400d5fc3:
          bVar4 = true;
        }
        else {
          if ((iVar12 == 1) && ((*(byte *)(param_2 + 0x116c) & 2) != 0)) goto LAB_1400d5fc3;
LAB_1400d5f66:
          bVar4 = false;
        }
        if (uVar3 < uVar3 + lVar6 * 0x48) {
          piVar16 = (int *)(uVar3 + 8);
          lVar6 = (lVar6 * 0x48 - 1U) / 0x48 + 1;
          do {
            lVar13 = *(longlong *)(piVar16 + 0xc);
            if (bVar4) {
              do {
                puVar7 = *(ushort **)(lVar13 + 0x38);
                while( true ) {
                  if (lVar11 == 0) {
                    *(int *)(puVar7 + 8) = *piVar16;
                    uVar8 = 4;
                  }
                  else {
                    *(int *)(puVar7 + 10) = *piVar16;
                    uVar8 = 8;
                  }
                  *puVar7 = uVar8 | *puVar7;
                  if (puVar7 == *(ushort **)(lVar13 + 0x40)) break;
                  puVar7 = *(ushort **)(puVar7 + 0x10);
                }
                lVar13 = *(longlong *)(lVar13 + 0x18);
              } while (lVar13 != *(longlong *)(piVar16 + 0xc));
            }
            else {
              iVar1 = *piVar16;
              iVar2 = piVar16[-1];
              do {
                puVar7 = *(ushort **)(lVar13 + 0x38);
                while( true ) {
                  if (lVar11 == 0) {
                    *(int *)(puVar7 + 8) = *(int *)(puVar7 + 8) + (iVar1 - iVar2);
                    uVar8 = 4;
                  }
                  else {
                    *(int *)(puVar7 + 10) = *(int *)(puVar7 + 10) + (iVar1 - iVar2);
                    uVar8 = 8;
                  }
                  *puVar7 = *puVar7 | uVar8;
                  if (puVar7 == *(ushort **)(lVar13 + 0x40)) break;
                  puVar7 = *(ushort **)(puVar7 + 0x10);
                }
                lVar13 = *(longlong *)(lVar13 + 0x18);
              } while (lVar13 != *(longlong *)(piVar16 + 0xc));
            }
            piVar16 = piVar16 + 0x12;
            lVar6 = lVar6 + -1;
          } while (lVar6 != 0);
        }
        FUN_1400d8ed0(param_2,iVar12);
        FUN_1400d90d0(param_2,iVar12);
      }
      iVar12 = iVar12 + 1;
      lVar11 = lVar11 + 1;
    } while (iVar12 < 2);
    puVar7 = *(ushort **)(param_2 + 0x20);
    puVar14 = *(undefined4 **)(param_3 + 8);
    pcVar10 = *(char **)(param_3 + 0x10);
    puVar15 = puVar7 + (longlong)*(int *)(param_2 + 0x1c) * 0x18;
    for (; puVar7 < puVar15; puVar7 = puVar7 + 0x18) {
      *puVar14 = *(undefined4 *)(puVar7 + 8);
      puVar14[1] = *(undefined4 *)(puVar7 + 10);
      if ((*puVar7 & 1) == 0) {
        *pcVar10 = ((*puVar7 & 2) != 0) + '\x01';
      }
      else {
        *pcVar10 = '\0';
      }
      puVar14 = puVar14 + 2;
      pcVar10 = pcVar10 + 1;
    }
  }
  return uVar5;
}



/* 1400d6150  FUN_1400d6150  size=144 */

/* [analysis] engine; 144 bytes, 45 instrs, 5 branches; callers: 0, callees: 1 */

ulonglong FUN_1400d6150(undefined8 param_1,longlong param_2,longlong param_3)

{
  ulonglong uVar1;
  ushort *puVar2;
  char *pcVar3;
  undefined4 *puVar4;
  ushort *puVar5;
  
  uVar1 = FUN_1400d9480(param_2,param_3);
  if ((int)uVar1 == 0) {
    puVar2 = *(ushort **)(param_2 + 0x20);
    puVar4 = *(undefined4 **)(param_3 + 8);
    pcVar3 = *(char **)(param_3 + 0x10);
    puVar5 = puVar2 + (longlong)*(int *)(param_2 + 0x1c) * 0x18;
    if (puVar2 < puVar5) {
      do {
        *puVar4 = *(undefined4 *)(puVar2 + 8);
        puVar4[1] = *(undefined4 *)(puVar2 + 10);
        if ((*puVar2 & 1) == 0) {
          *pcVar3 = ((*puVar2 & 2) != 0) + '\x01';
        }
        else {
          *pcVar3 = '\0';
        }
        puVar2 = puVar2 + 0x18;
        puVar4 = puVar4 + 2;
        pcVar3 = pcVar3 + 1;
      } while (puVar2 < puVar5);
      uVar1 = uVar1 & 0xffffffff;
    }
  }
  return uVar1;
}



/* 1400d61e0  FUN_1400d61e0  size=116 */

/* [analysis] engine; 116 bytes, 31 instrs, 2 branches; callers: 0, callees: 4 */

undefined8 FUN_1400d61e0(longlong param_1,longlong param_2)

{
  undefined8 uVar1;
  int iVar2;
  
  uVar1 = *(undefined8 *)(param_2 + 0x88);
  *(uint *)(param_1 + 0x38) = (uint)*(ushort *)(param_2 + 0x68);
  iVar2 = FUN_1400d09a0(param_2,0x756e6963);
  if (iVar2 == 0) {
    FUN_1400d84e0(param_1,param_2);
    FUN_1400d7f20(param_1,param_2);
  }
  else {
    *(undefined8 *)(param_2 + 0x88) = 0;
  }
  FUN_1400d0ca0(param_2,uVar1);
  return 0;
}



/* 1400d6290  FUN_1400d6290  size=191 */

/* [analysis] engine; 191 bytes, 50 instrs, 4 branches; callers: 0, callees: 0 */

undefined8 FUN_1400d6290(longlong param_1,longlong param_2)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  lVar3 = *(longlong *)(param_2 + 8);
  *(longlong *)(param_1 + 0x1170) = param_2;
  uVar6 = *(uint *)(param_2 + 0x24);
  *(uint *)(param_1 + 0x1168) = uVar6;
  *(undefined4 *)(param_1 + 8) = *(undefined4 *)(param_2 + 0x3c);
  *(undefined4 *)(param_1 + 0xc) = *(undefined4 *)(param_2 + 0x40);
  *(undefined4 *)(param_1 + 0x10) = *(undefined4 *)(param_2 + 0x24d8);
  *(undefined4 *)(param_1 + 0x14) = *(undefined4 *)(param_2 + 0x24dc);
  iVar2 = *(int *)(param_2 + 0x20);
  uVar4 = (uint)(iVar2 - 2U < 2);
  if ((iVar2 - 2U & 0xfffffffd) == 0) {
    uVar4 = uVar4 | 2;
  }
  if ((iVar2 - 1U & 0xfffffffd) != 0) {
    uVar4 = uVar4 | 4;
  }
  uVar5 = uVar4 | 8;
  if (iVar2 != 2) {
    uVar5 = uVar4;
  }
  if (((iVar2 - 1U & 0xfffffffd) == 0) || ((*(byte *)(lVar3 + 0xc) & 1) != 0)) {
    uVar6 = uVar6 | 1;
  }
  cVar1 = *(char *)(*(longlong *)(*(longlong *)(param_2 + 0x30) + 0x2e0) + 0x20);
  *(uint *)(param_1 + 0x116c) = uVar5;
  uVar4 = uVar6 | 8;
  if (cVar1 != '\0') {
    uVar4 = uVar6;
  }
  *(uint *)(param_1 + 0x1168) = uVar4;
  return 0;
}



/* 1400d6350  FUN_1400d6350  size=741 */

/* [analysis] engine; 741 bytes, 203 instrs, 32 branches; callers: 0, callees: 10 */

ulonglong FUN_1400d6350(uint param_1,longlong param_2,longlong param_3,longlong param_4)

{
  undefined4 uVar1;
  longlong lVar2;
  byte bVar3;
  uint uVar4;
  ulonglong uVar5;
  ushort *puVar6;
  longlong lVar7;
  char *pcVar8;
  int iVar9;
  ulonglong uVar10;
  int *piVar11;
  undefined4 *puVar12;
  ushort *puVar13;
  undefined8 *puVar14;
  undefined4 local_68;
  undefined4 local_64;
  undefined1 local_60 [72];
  
  uVar5 = FUN_1400d9480(param_2,param_3);
  uVar10 = uVar5 & 0xffffffff;
  if ((int)uVar5 != 0) {
    return uVar5;
  }
  if ((*(byte *)(param_2 + 0x1168) & 1) == 0) {
    uVar1 = *(undefined4 *)(param_4 + 0x44);
    uVar4 = FUN_1400db100(param_2,0);
    if (uVar4 == 0) {
      FUN_1400dba80(param_2,uVar1,param_4 + 0x48,0);
      uVar4 = FUN_1400dacd0(param_2,0);
    }
    uVar10 = (ulonglong)uVar4;
    if (uVar4 != 0) {
      return uVar10;
    }
  }
  if ((*(byte *)(param_2 + 0x1168) & 2) == 0) {
    uVar1 = *(undefined4 *)(param_4 + 0x24e0);
    uVar4 = FUN_1400db100(param_2,1);
    if (uVar4 == 0) {
      FUN_1400dba80(param_2,uVar1,param_4 + 0x24e4,1);
      uVar4 = FUN_1400dacd0(param_2,1);
    }
    if (uVar4 != 0) {
      return (ulonglong)uVar4;
    }
    uVar10 = 0;
    if ((*(ushort *)(*(longlong *)(*(longlong *)(param_4 + 0x30) + 0x10) + (ulonglong)param_1 * 2) &
        0x4000) == 0) {
      FUN_1400dab10(param_2,param_4);
    }
  }
  piVar11 = (int *)(param_2 + 0x38);
  iVar9 = 0;
  do {
    if (iVar9 == 0) {
      if ((*(int *)(param_4 + 0x20) == 0) && ((*(byte *)(param_2 + 0x1168) & 8) == 0)) {
        FUN_1400ddf50(local_60,param_2,0,&local_64,&local_68);
        FUN_1400d9c60(param_2,0,local_64,local_68);
      }
      else {
        bVar3 = *(byte *)(param_2 + 0x1168) & 1;
joined_r0x0001400d64bc:
        if (bVar3 == 0) {
          FUN_1400da350(param_2,iVar9);
          uVar5 = *(ulonglong *)(piVar11 + 2);
          if (uVar5 < (longlong)*piVar11 * 0x48 + uVar5) {
            puVar14 = (undefined8 *)(uVar5 + 0x40);
            lVar7 = ((longlong)*piVar11 * 0x48 - 1U) / 0x48 + 1;
            if (iVar9 == 0) {
              do {
                lVar2 = puVar14[-6];
                if (lVar2 != 0) {
                  puVar6 = (ushort *)puVar14[-1];
                  puVar13 = (ushort *)*puVar14;
                  uVar1 = *(undefined4 *)(lVar2 + 8);
                  *puVar6 = *puVar6 | 4;
                  *(undefined4 *)(puVar6 + 8) = uVar1;
                  while (puVar6 != puVar13) {
                    puVar6 = *(ushort **)(puVar6 + 0x10);
                    *(undefined4 *)(puVar6 + 8) = *(undefined4 *)(lVar2 + 8);
                    *puVar6 = *puVar6 | 4;
                  }
                }
                puVar14 = puVar14 + 9;
                lVar7 = lVar7 + -1;
              } while (lVar7 != 0);
            }
            else {
              do {
                lVar2 = puVar14[-6];
                if (lVar2 != 0) {
                  puVar6 = (ushort *)puVar14[-1];
                  puVar13 = (ushort *)*puVar14;
                  uVar1 = *(undefined4 *)(lVar2 + 8);
                  *puVar6 = *puVar6 | 8;
                  *(undefined4 *)(puVar6 + 10) = uVar1;
                  while (puVar6 != puVar13) {
                    puVar6 = *(ushort **)(puVar6 + 0x10);
                    *(undefined4 *)(puVar6 + 10) = *(undefined4 *)(lVar2 + 8);
                    *puVar6 = *puVar6 | 8;
                  }
                }
                puVar14 = puVar14 + 9;
                lVar7 = lVar7 + -1;
              } while (lVar7 != 0);
            }
          }
          FUN_1400d8ed0(param_2,iVar9);
          FUN_1400d90d0(param_2,iVar9);
        }
      }
    }
    else if (iVar9 == 1) {
      bVar3 = *(byte *)(param_2 + 0x1168) & 2;
      goto joined_r0x0001400d64bc;
    }
    iVar9 = iVar9 + 1;
    piVar11 = piVar11 + 0x226;
    if (1 < iVar9) {
      puVar6 = *(ushort **)(param_2 + 0x20);
      puVar12 = *(undefined4 **)(param_3 + 8);
      pcVar8 = *(char **)(param_3 + 0x10);
      puVar13 = puVar6 + (longlong)*(int *)(param_2 + 0x1c) * 0x18;
      for (; puVar6 < puVar13; puVar6 = puVar6 + 0x18) {
        *puVar12 = *(undefined4 *)(puVar6 + 8);
        puVar12[1] = *(undefined4 *)(puVar6 + 10);
        if ((*puVar6 & 1) == 0) {
          *pcVar8 = ((*puVar6 & 2) != 0) + '\x01';
        }
        else {
          *pcVar8 = '\0';
        }
        puVar12 = puVar12 + 2;
        pcVar8 = pcVar8 + 1;
      }
      return uVar10;
    }
  } while( true );
}



/* 1400d6640  FUN_1400d6640  size=816 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 816 bytes, 230 instrs, 56 branches; text: "fallback-script"
   "default-script" "increase-x-height" "warping" "darkening-parameters" "no-stem-darkening";
   callers: 0, callees: 4 */

ulonglong FUN_1400d6640(longlong param_1,char *param_2,byte *param_3,char param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  undefined *puVar12;
  ulonglong uVar13;
  longlong lVar14;
  longlong lVar15;
  undefined1 auStack_68 [32];
  byte *local_48;
  byte local_40 [28];
  undefined4 local_24;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStack_68;
  iVar9 = strcmp(param_2,"fallback-script");
  if (iVar9 == 0) {
    if (param_4 == '\0') {
      puVar12 = &DAT_14064ca08;
      uVar13 = 0;
      do {
        if ((*(int *)(puVar12 + 8) == *(int *)param_3) && (*(int *)(puVar12 + 0x10) == 10)) {
          *(int *)(param_1 + 0x18) = (int)uVar13;
          break;
        }
        uVar13 = (ulonglong)((int)uVar13 + 1);
        puVar12 = (&PTR_DAT_14064d420)[uVar13];
      } while (puVar12 != (undefined *)0x0);
      if ((&PTR_DAT_14064d420)[uVar13] != (undefined *)0x0) {
        return 0;
      }
    }
  }
  else {
    iVar9 = strcmp(param_2,"default-script");
    if (iVar9 == 0) {
      if (param_4 == '\0') {
        *(undefined4 *)(param_1 + 0x1c) = *(undefined4 *)param_3;
        return 0;
      }
    }
    else {
      iVar9 = strcmp(param_2,"increase-x-height");
      if (iVar9 == 0) {
        if (param_4 == '\0') {
          lVar8 = *(longlong *)param_3;
          uVar10 = 0;
          if (lVar8 == 0) {
            return 0x23;
          }
          local_48 = *(byte **)(lVar8 + 0xb8);
          if ((local_48 == (byte *)0x0) &&
             (uVar10 = FUN_1400d8e10(lVar8,&local_48,param_1), uVar10 == 0)) {
            *(byte **)(lVar8 + 0xb8) = local_48;
            *(code **)(lVar8 + 0xc0) = FUN_1400d8d40;
          }
          if (uVar10 == 0) {
            *(undefined4 *)(local_48 + 0x18) = *(undefined4 *)(param_3 + 8);
          }
          return (ulonglong)uVar10;
        }
      }
      else {
        lVar15 = 0;
        lVar8 = 0;
        do {
          lVar14 = lVar8;
          if (param_2[lVar14] != "warping"[lVar14]) {
            iVar9 = strcmp(param_2,"darkening-parameters");
            if (iVar9 != 0) {
              iVar9 = strcmp(param_2,"no-stem-darkening");
              if (iVar9 != 0) {
                return 0xc;
              }
              if (param_4 == '\0') {
                *(byte *)(param_1 + 0x21) = *param_3;
                return 0;
              }
              iVar9 = FUN_14014a090(param_3,0,10);
              *(bool *)(param_1 + 0x21) = iVar9 != 0;
              return 0;
            }
            if (param_4 != '\0') {
              do {
                uVar11 = FUN_14014a090(param_3,&local_48,10);
                *(undefined4 *)(local_40 + lVar15 * 4) = uVar11;
                if (*local_48 != 0x2c) {
                  return 6;
                }
                if (param_3 == local_48) {
                  return 6;
                }
                lVar15 = lVar15 + 1;
                param_3 = local_48 + 1;
              } while (lVar15 < 7);
              local_24 = FUN_14014a090(param_3,&local_48,10);
              if ((*local_48 & 0xdf) != 0) {
                return 6;
              }
              if (param_3 == local_48) {
                return 6;
              }
              param_3 = local_40;
            }
            iVar9 = *(int *)param_3;
            if (iVar9 < 0) {
              return 6;
            }
            iVar1 = *(int *)(param_3 + 8);
            if (iVar1 < 0) {
              return 6;
            }
            iVar2 = *(int *)(param_3 + 0x10);
            if (iVar2 < 0) {
              return 6;
            }
            iVar3 = *(int *)(param_3 + 0x18);
            if (iVar3 < 0) {
              return 6;
            }
            iVar4 = *(int *)(param_3 + 4);
            if (iVar4 < 0) {
              return 6;
            }
            iVar5 = *(int *)(param_3 + 0xc);
            if (iVar5 < 0) {
              return 6;
            }
            iVar6 = *(int *)(param_3 + 0x14);
            if (iVar6 < 0) {
              return 6;
            }
            iVar7 = *(int *)(param_3 + 0x1c);
            if (iVar7 < 0) {
              return 6;
            }
            if (iVar1 < iVar9) {
              return 6;
            }
            if (iVar2 < iVar1) {
              return 6;
            }
            if (iVar3 < iVar2) {
              return 6;
            }
            if (500 < iVar4) {
              return 6;
            }
            if (500 < iVar5) {
              return 6;
            }
            if (500 < iVar6) {
              return 6;
            }
            if (iVar7 < 0x1f5) {
              *(int *)(param_1 + 0x2c) = iVar1;
              *(int *)(param_1 + 0x24) = iVar9;
              *(int *)(param_1 + 0x28) = iVar4;
              *(int *)(param_1 + 0x30) = iVar5;
              *(int *)(param_1 + 0x34) = iVar2;
              *(int *)(param_1 + 0x38) = iVar6;
              *(int *)(param_1 + 0x3c) = iVar3;
              *(int *)(param_1 + 0x40) = iVar7;
              return 0;
            }
            return 6;
          }
          lVar8 = lVar14 + 1;
        } while (lVar14 + 1 != 8);
        if (param_4 == '\0') {
          *(byte *)(param_1 + 0x20) = *param_3;
          return 0;
        }
        uVar13 = FUN_14014a090(param_3,0,(int)lVar14 + 3);
        if ((int)uVar13 == 0) {
          *(char *)(param_1 + 0x20) = (char)uVar13;
          return uVar13;
        }
        if ((int)uVar13 == 1) {
          *(char *)(param_1 + 0x20) = (char)uVar13;
          return 0;
        }
      }
    }
  }
  return 6;
}



/* 1400d6970  FUN_1400d6970  size=523 */

/* [analysis] opengl-renderer; 523 bytes, 148 instrs, 25 branches; resolves: glyph-to-script-map;
   text: "glyph-to-script-map" "fallback-script" "default-script" "increase-x-height" "warping"
   "darkening-parameters"; callers: 0, callees: 2 */

int FUN_1400d6970(longlong param_1,char *param_2,longlong *param_3)

{
  undefined1 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong local_res8;
  
  uVar2 = *(uint *)(param_1 + 0x18);
  uVar3 = *(undefined4 *)(param_1 + 0x1c);
  uVar1 = *(undefined1 *)(param_1 + 0x20);
  iVar4 = strcmp(param_2,"glyph-to-script-map");
  if (iVar4 == 0) {
    lVar6 = *param_3;
    iVar4 = 0;
    if (lVar6 == 0) {
      iVar4 = 0x23;
    }
    else {
      local_res8 = *(longlong *)(lVar6 + 0xb8);
      if ((local_res8 == 0) && (iVar4 = FUN_1400d8e10(lVar6,&local_res8,param_1), iVar4 == 0)) {
        *(longlong *)(lVar6 + 0xb8) = local_res8;
        *(code **)(lVar6 + 0xc0) = FUN_1400d8d40;
      }
      if (iVar4 == 0) {
        param_3[1] = *(longlong *)(local_res8 + 0x10);
      }
    }
  }
  else {
    iVar4 = strcmp(param_2,"fallback-script");
    if (iVar4 == 0) {
      iVar4 = 0;
      *(undefined4 *)param_3 = *(undefined4 *)((&PTR_DAT_14064d420)[uVar2] + 8);
    }
    else {
      iVar4 = strcmp(param_2,"default-script");
      if (iVar4 == 0) {
        *(undefined4 *)param_3 = uVar3;
        iVar4 = 0;
      }
      else {
        iVar5 = strcmp(param_2,"increase-x-height");
        lVar6 = 0;
        iVar4 = 0;
        if (iVar5 == 0) {
          lVar6 = *param_3;
          if (lVar6 == 0) {
            iVar4 = 0x23;
          }
          else {
            local_res8 = *(longlong *)(lVar6 + 0xb8);
            if ((local_res8 == 0) && (iVar4 = FUN_1400d8e10(lVar6,&local_res8,param_1), iVar4 == 0))
            {
              *(longlong *)(lVar6 + 0xb8) = local_res8;
              *(code **)(lVar6 + 0xc0) = FUN_1400d8d40;
            }
            if (iVar4 == 0) {
              *(undefined4 *)(param_3 + 1) = *(undefined4 *)(local_res8 + 0x18);
            }
          }
        }
        else {
          do {
            lVar7 = lVar6 + 1;
            if (param_2[lVar6] != "warping"[lVar6]) {
              iVar4 = strcmp(param_2,"darkening-parameters");
              if (iVar4 == 0) {
                *(undefined4 *)param_3 = *(undefined4 *)(param_1 + 0x24);
                *(undefined4 *)((longlong)param_3 + 4) = *(undefined4 *)(param_1 + 0x28);
                *(undefined4 *)(param_3 + 1) = *(undefined4 *)(param_1 + 0x2c);
                *(undefined4 *)((longlong)param_3 + 0xc) = *(undefined4 *)(param_1 + 0x30);
                *(undefined4 *)(param_3 + 2) = *(undefined4 *)(param_1 + 0x34);
                *(undefined4 *)((longlong)param_3 + 0x14) = *(undefined4 *)(param_1 + 0x38);
                *(undefined4 *)(param_3 + 3) = *(undefined4 *)(param_1 + 0x3c);
                *(undefined4 *)((longlong)param_3 + 0x1c) = *(undefined4 *)(param_1 + 0x40);
                return 0;
              }
              iVar4 = strcmp(param_2,"no-stem-darkening");
              if (iVar4 == 0) {
                *(undefined1 *)param_3 = *(undefined1 *)(param_1 + 0x21);
                return 0;
              }
              return 0xc;
            }
            lVar6 = lVar7;
          } while (lVar7 != 8);
          *(undefined1 *)param_3 = uVar1;
          iVar4 = 0;
        }
      }
    }
  }
  return iVar4;
}



/* 1400d6be0  FUN_1400d6be0  size=247 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 247 bytes, 57 instrs, 0 branches; callers: 0, callees: 5 */

undefined4
FUN_1400d6be0(longlong param_1,longlong param_2,undefined8 param_3,undefined4 param_4,
             undefined4 param_5)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined1 auStack_2468 [32];
  undefined4 local_2448;
  undefined8 local_2438;
  undefined8 uStack_2430;
  undefined8 *local_2428;
  undefined8 local_2420;
  undefined8 local_2418;
  undefined8 uStack_2410;
  undefined8 local_2408;
  undefined8 uStack_2400;
  undefined8 local_23f8;
  undefined8 uStack_23f0;
  undefined8 local_23e8;
  undefined1 local_23e0 [9144];
  ulonglong local_28;
  undefined8 local_20;
  
  local_20 = 0x1400d6bf8;
  local_28 = DAT_140759980 ^ (ulonglong)auStack_2468;
  uVar1 = **(undefined8 **)(param_1 + 8);
  FUN_1405f43a0(local_23e0,0,0x1178);
  local_2428 = &local_23e8;
  local_2448 = param_5;
  local_2438 = 0;
  uStack_2430 = 0;
  local_2420 = 0;
  local_2418 = 0;
  uStack_2410 = 0;
  local_2408 = 0;
  uStack_2400 = 0;
  local_23f8 = 0;
  uStack_23f0 = 0;
  local_23e8 = uVar1;
  uVar2 = FUN_1400dd390(&local_2438,param_1,*(undefined8 *)(param_2 + 8),param_4);
  local_2428 = (undefined8 *)0x0;
  local_2438 = 0;
  uStack_2430 = 0;
  FUN_1400d9390(&local_23e8);
  return uVar2;
}



/* 1400d6ce0  FUN_1400d6ce0  size=640 */

/* [analysis] engine; 640 bytes, 164 instrs, 22 branches; callers: 2, callees: 1 */

int FUN_1400d6ce0(longlong param_1,int param_2,int param_3,char param_4,undefined8 param_5,
                 ulonglong *param_6)

{
  int iVar1;
  short *psVar2;
  bool bVar3;
  short *psVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 *puVar8;
  short *psVar9;
  undefined8 *puVar10;
  undefined8 *puVar11;
  undefined8 uVar12;
  longlong lVar13;
  short *psVar14;
  undefined8 *puVar15;
  int iVar16;
  int iVar17;
  int local_res8 [2];
  
  iVar17 = *(int *)(param_1 + 0x10);
  local_res8[0] = 0;
  if (iVar17 < 0xc) {
    if (*(longlong *)(param_1 + 0x18) == 0) {
      *(undefined4 *)(param_1 + 0x14) = 0xc;
      *(longlong *)(param_1 + 0x18) = param_1 + 0x538;
    }
  }
  else {
    iVar1 = *(int *)(param_1 + 0x14);
    if (iVar1 <= iVar17) {
      if (0x1c71c70 < iVar1) {
        *param_6 = 0;
        return 0x40;
      }
      iVar16 = iVar1 + 4 + (iVar1 >> 2);
      if ((iVar16 < iVar1) || (0x1c71c71 < iVar16)) {
        iVar16 = 0x1c71c71;
      }
      if (*(undefined8 **)(param_1 + 0x18) == (undefined8 *)(param_1 + 0x538)) {
        puVar10 = (undefined8 *)FUN_1400d3cc0(param_5,0x48,0,iVar16,0,local_res8);
        *(undefined8 **)(param_1 + 0x18) = puVar10;
        if (local_res8[0] != 0) {
          *param_6 = 0;
          return local_res8[0];
        }
        lVar13 = 6;
        puVar8 = (undefined8 *)(param_1 + 0x538);
        do {
          puVar15 = puVar8;
          puVar11 = puVar10;
          uVar12 = puVar15[1];
          *puVar11 = *puVar15;
          puVar11[1] = uVar12;
          uVar12 = puVar15[3];
          puVar11[2] = puVar15[2];
          puVar11[3] = uVar12;
          uVar12 = puVar15[5];
          puVar11[4] = puVar15[4];
          puVar11[5] = uVar12;
          uVar12 = puVar15[7];
          puVar11[6] = puVar15[6];
          puVar11[7] = uVar12;
          uVar12 = puVar15[9];
          puVar11[8] = puVar15[8];
          puVar11[9] = uVar12;
          uVar12 = puVar15[0xb];
          puVar11[10] = puVar15[10];
          puVar11[0xb] = uVar12;
          uVar12 = puVar15[0xd];
          puVar11[0xc] = puVar15[0xc];
          puVar11[0xd] = uVar12;
          uVar12 = puVar15[0xf];
          puVar11[0xe] = puVar15[0xe];
          puVar11[0xf] = uVar12;
          lVar13 = lVar13 + -1;
          puVar10 = puVar11 + 0x10;
          puVar8 = puVar15 + 0x10;
        } while (lVar13 != 0);
        uVar12 = puVar15[0x11];
        puVar11[0x10] = puVar15[0x10];
        puVar11[0x11] = uVar12;
        uVar12 = puVar15[0x13];
        puVar11[0x12] = puVar15[0x12];
        puVar11[0x13] = uVar12;
        uVar12 = puVar15[0x15];
        puVar11[0x14] = puVar15[0x14];
        puVar11[0x15] = uVar12;
        uVar12 = puVar15[0x17];
        puVar11[0x16] = puVar15[0x16];
        puVar11[0x17] = uVar12;
        uVar12 = puVar15[0x19];
        puVar11[0x18] = puVar15[0x18];
        puVar11[0x19] = uVar12;
        uVar12 = puVar15[0x1b];
        puVar11[0x1a] = puVar15[0x1a];
        puVar11[0x1b] = uVar12;
        iVar17 = *(int *)(param_1 + 0x10);
        *(int *)(param_1 + 0x14) = iVar16;
      }
      else {
        uVar12 = FUN_1400d3cc0(param_5,0x48,iVar1,iVar16,*(undefined8 **)(param_1 + 0x18),local_res8
                              );
        *(undefined8 *)(param_1 + 0x18) = uVar12;
        if (local_res8[0] != 0) {
          *param_6 = 0;
          return local_res8[0];
        }
        iVar17 = *(int *)(param_1 + 0x10);
        *(int *)(param_1 + 0x14) = iVar16;
      }
    }
  }
  psVar2 = *(short **)(param_1 + 0x18);
  psVar14 = psVar2 + (longlong)iVar17 * 0x24;
  psVar4 = psVar14;
  if (psVar2 < psVar14) {
    do {
      psVar9 = psVar4 + -0x24;
      iVar17 = (int)*psVar9;
      if (param_4 == '\0') {
        bVar3 = iVar17 < param_2;
      }
      else {
        bVar3 = param_2 < iVar17;
      }
      if ((bVar3) || ((iVar17 == param_2 && (param_3 == *(int *)(param_1 + 0x20))))) break;
      uVar12 = *(undefined8 *)(psVar4 + -0x20);
      uVar5 = *(undefined8 *)(psVar4 + -0x1c);
      uVar6 = *(undefined8 *)(psVar4 + -0x18);
      *(undefined8 *)psVar14 = *(undefined8 *)psVar9;
      *(undefined8 *)(psVar14 + 4) = uVar12;
      uVar12 = *(undefined8 *)(psVar4 + -0x14);
      uVar7 = *(undefined8 *)(psVar4 + -0x10);
      *(undefined8 *)(psVar14 + 8) = uVar5;
      *(undefined8 *)(psVar14 + 0xc) = uVar6;
      uVar5 = *(undefined8 *)(psVar4 + -0xc);
      uVar6 = *(undefined8 *)(psVar4 + -8);
      *(undefined8 *)(psVar14 + 0x10) = uVar12;
      *(undefined8 *)(psVar14 + 0x14) = uVar7;
      uVar12 = *(undefined8 *)(psVar4 + -4);
      *(undefined8 *)(psVar14 + 0x18) = uVar5;
      *(undefined8 *)(psVar14 + 0x1c) = uVar6;
      *(undefined8 *)(psVar14 + 0x20) = uVar12;
      psVar14 = psVar14 + -0x24;
      psVar4 = psVar9;
    } while (psVar2 < psVar14);
  }
  *(int *)(param_1 + 0x10) = *(int *)(param_1 + 0x10) + 1;
  *param_6 = (ulonglong)psVar14;
  return local_res8[0];
}



/* 1400d6f60  FUN_1400d6f60  size=420 */

/* [analysis] engine; 420 bytes, 130 instrs, 31 branches; callers: 4, callees: 0 */

uint FUN_1400d6f60(longlong param_1,int param_2,uint param_3)

{
  uint uVar1;
  uint uVar2;
  int iVar3;
  ulonglong uVar4;
  uint uVar5;
  uint uVar6;
  longlong lVar7;
  uint *puVar8;
  int iVar9;
  
  uVar2 = *(uint *)(param_1 + 0x116c);
  lVar7 = (longlong)param_2 * 0x1cac + *(longlong *)(param_1 + 0x1170);
  if ((uVar2 & 4) == 0) {
    return param_3;
  }
  uVar5 = (param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f);
  if (param_2 == 1) {
    uVar6 = uVar2 & 2;
  }
  else {
    uVar6 = uVar2 & 1;
  }
  if (uVar6 == 0) {
    if (*(int *)(lVar7 + 0x44) != 0) {
      uVar2 = *(uint *)(lVar7 + 0x4c);
      iVar9 = uVar2 - uVar5;
      if (-1 < (int)(uVar5 - uVar2)) {
        iVar9 = uVar5 - uVar2;
      }
      if (iVar9 < 0x28) {
        uVar5 = uVar2;
        if ((int)uVar2 < 0x30) {
          uVar5 = 0x30;
        }
        goto LAB_1400d70ed;
      }
    }
    if ((int)uVar5 < 0x36) {
      uVar5 = (int)(0x36 - uVar5) / 2 + uVar5;
    }
    else if ((int)uVar5 < 0xc0) {
      uVar2 = uVar5 & 0xffffffc0;
      uVar5 = uVar5 & 0x3f;
      if (9 < uVar5) {
        if (uVar5 < 0x16) {
          uVar5 = uVar2 + 10;
          goto LAB_1400d70ed;
        }
        if ((0x29 < uVar5) && (uVar5 < 0x36)) {
          uVar5 = uVar2 + 0x36;
          goto LAB_1400d70ed;
        }
      }
      uVar5 = uVar2 + uVar5;
    }
    goto LAB_1400d70ed;
  }
  iVar9 = 0x62;
  uVar6 = uVar5;
  if (*(uint *)(lVar7 + 0x44) != 0) {
    puVar8 = (uint *)(lVar7 + 0x4c);
    uVar4 = (ulonglong)*(uint *)(lVar7 + 0x44);
    do {
      uVar1 = *puVar8;
      puVar8 = puVar8 + 3;
      iVar3 = uVar1 - uVar5;
      if (-1 < (int)(uVar5 - uVar1)) {
        iVar3 = uVar5 - uVar1;
      }
      if (iVar9 <= iVar3) {
        iVar3 = iVar9;
        uVar1 = uVar6;
      }
      uVar6 = uVar1;
      iVar9 = iVar3;
      uVar4 = uVar4 - 1;
    } while (uVar4 != 0);
  }
  uVar1 = uVar6 + 0x20 & 0xffffffc0;
  if ((int)uVar5 < (int)uVar6) {
    if ((int)(uVar1 - 0x30) < (int)uVar5) {
      uVar5 = uVar6;
    }
    uVar6 = uVar5;
  }
  else if ((int)(uVar1 + 0x30) <= (int)uVar5) {
    uVar6 = uVar5;
  }
  if (param_2 == 1) {
    if ((int)uVar6 < 0x40) {
LAB_1400d70c4:
      uVar5 = 0x40;
      goto LAB_1400d70ed;
    }
    uVar2 = uVar6 + 0x10;
  }
  else {
    if ((uVar2 & 8) == 0) {
      if ((int)uVar6 < 0x30) {
        uVar5 = (int)(uVar6 + 0x40) >> 1;
        goto LAB_1400d70ed;
      }
      uVar2 = uVar6 + 0x16;
      if ((int)uVar6 < 0x80) goto LAB_1400d70ea;
    }
    else if ((int)uVar6 < 0x40) goto LAB_1400d70c4;
    uVar2 = uVar6 + 0x20;
  }
LAB_1400d70ea:
  uVar5 = uVar2 & 0xffffffc0;
LAB_1400d70ed:
  uVar2 = -uVar5;
  if (-1 < (int)param_3) {
    uVar2 = uVar5;
  }
  return uVar2;
}



/* 1400d7110  FUN_1400d7110  size=1219 */

/* [analysis] engine; 1219 bytes, 327 instrs, 59 branches; callers: 1, callees: 3 */

int * FUN_1400d7110(longlong param_1,int param_2)

{
  int *piVar1;
  byte *pbVar2;
  byte bVar3;
  byte bVar4;
  short sVar5;
  int *piVar6;
  undefined1 auVar7 [16];
  bool bVar8;
  int iVar9;
  int iVar10;
  uint uVar11;
  longlong lVar12;
  int *piVar13;
  int *piVar14;
  longlong lVar15;
  longlong lVar16;
  int *piVar17;
  longlong lVar18;
  int iVar19;
  int *piVar20;
  int local_res20;
  undefined4 local_68;
  int local_64;
  
  piVar17 = (int *)0x0;
  local_68 = 0;
  local_64 = 0;
  local_res20 = 0;
  piVar6 = *(int **)((longlong)param_2 * 0x898 + 0x50 + param_1);
  lVar12 = (longlong)*(int *)((longlong)param_2 * 0x898 + 0x48 + param_1);
  lVar15 = lVar12 * 0x48;
  bVar8 = false;
  piVar1 = piVar6 + lVar12 * 0x12;
  piVar13 = piVar6;
  iVar19 = 0;
  if (piVar6 < piVar1) {
    do {
      if ((*(byte *)(piVar13 + 3) & 4) == 0) {
        lVar12 = *(longlong *)(piVar13 + 6);
        piVar20 = *(int **)(piVar13 + 8);
        if (lVar12 == 0) {
          if ((piVar20 == (int *)0x0) || (lVar12 = *(longlong *)(piVar20 + 6), lVar12 == 0))
          goto LAB_1400d721d;
          piVar14 = piVar20;
          piVar20 = piVar13;
        }
        else {
          piVar14 = piVar13;
        }
        if (piVar14 != (int *)0x0) {
          iVar19 = *(int *)(lVar12 + 8);
          bVar3 = *(byte *)(piVar14 + 3);
          piVar14[2] = iVar19;
          *(byte *)(piVar14 + 3) = bVar3 | 4;
          if ((piVar20 != (int *)0x0) && (*(longlong *)(piVar20 + 6) == 0)) {
            bVar4 = *(byte *)(piVar20 + 3);
            iVar9 = FUN_1400d6f60(param_1,param_2,piVar20[1] - piVar14[1],bVar3 | 4,bVar4);
            piVar20[2] = iVar9 + iVar19;
            *(byte *)(piVar20 + 3) = bVar4 | 4;
          }
          if (piVar17 == (int *)0x0) {
            piVar17 = piVar13;
          }
        }
      }
LAB_1400d721d:
      piVar13 = piVar13 + 0x12;
    } while (piVar13 < piVar1);
    piVar13 = piVar6 + 2;
    do {
      bVar3 = *(byte *)(piVar13 + 1);
      piVar20 = piVar17;
      if ((bVar3 & 4) == 0) {
        piVar14 = *(int **)(piVar13 + 6);
        if (piVar14 == (int *)0x0) {
          local_64 = local_64 + 1;
        }
        else if ((!bVar8) ||
                ((local_res20 + 0x40 <= *piVar13 && (local_res20 + 0x40 <= piVar14[2])))) {
          if (*(longlong *)(piVar14 + 6) == 0) {
            piVar20 = piVar13 + -2;
            if (piVar14 < piVar20) {
              local_res20 = FUN_1400d6f60(param_1,param_2,piVar13[-1] - piVar14[1],(char)piVar14[3],
                                          bVar3);
              local_res20 = local_res20 + piVar14[2];
              *(byte *)(piVar13 + 1) = bVar3 | 4;
              *piVar13 = local_res20;
              piVar20 = piVar17;
            }
            else {
              if ((param_2 == 1) || (piVar17 != (int *)0x0)) {
                FUN_1400d9d20(param_1,piVar20,piVar14,local_68,param_2);
              }
              else {
                local_68 = FUN_1400d9d20(param_1,piVar20,piVar14,0,0);
              }
              *(byte *)(piVar13 + 1) = *(byte *)(piVar13 + 1) | 4;
              local_res20 = piVar14[2];
              *(byte *)(piVar14 + 3) = *(byte *)(piVar14 + 3) | 4;
            }
            bVar8 = true;
          }
          else {
            iVar19 = FUN_1400d6f60(param_1,param_2,piVar13[-1] - piVar14[1],(char)piVar14[3],bVar3);
            *piVar13 = iVar19 + piVar14[2];
            *(byte *)(piVar13 + 1) = bVar3 | 4;
          }
        }
        else {
          local_64 = local_64 + 1;
        }
      }
      piVar14 = piVar13 + 0x10;
      piVar13 = piVar13 + 0x12;
      piVar17 = piVar20;
      iVar19 = local_64;
    } while (piVar14 < piVar1);
  }
  lVar12 = lVar15 / 0x48;
  piVar13 = (int *)-(lVar15 >> 0x3f);
  if (param_2 == 0) {
    if (lVar12 == 6) {
      lVar16 = 0x120;
      lVar18 = 0x90;
      piVar17 = piVar6;
    }
    else {
      if (lVar12 != 0xc) goto LAB_1400d74a7;
      lVar16 = 0x288;
      lVar18 = 0x168;
      piVar17 = piVar6 + 0x12;
    }
    iVar9 = *(int *)(lVar18 + 4 + (longlong)piVar6) * 2 - *(int *)(lVar16 + 4 + (longlong)piVar6);
    iVar10 = iVar9 - piVar17[1];
    iVar9 = piVar17[1] - iVar9;
    if (-1 < iVar10) {
      iVar9 = iVar10;
    }
    piVar13 = piVar17 + 0x12;
    if ((*(int **)(piVar17 + 8) == piVar13) &&
       (piVar13 = (int *)((longlong)piVar6 + lVar18 + 0x48),
       *(int **)(lVar18 + 0x20 + (longlong)piVar6) == piVar13)) {
      piVar20 = *(int **)(lVar16 + 0x20 + (longlong)piVar6);
      piVar13 = (int *)((longlong)piVar6 + lVar16 + 0x48);
      if ((piVar20 == piVar13) && (iVar9 < 8)) {
        iVar9 = *(int *)(lVar16 + 8 + (longlong)piVar6);
        iVar10 = piVar17[2] + *(int *)(lVar18 + 8 + (longlong)piVar6) * -2 + iVar9;
        *(int *)(lVar16 + 8 + (longlong)piVar6) = iVar9 - iVar10;
        if (piVar20 != (int *)0x0) {
          piVar20[2] = piVar20[2] - iVar10;
        }
        if (lVar12 == 0xc) {
          piVar6[0x92] = piVar6[0x92] - iVar10;
          piVar6[200] = piVar6[200] - iVar10;
        }
        pbVar2 = (byte *)(lVar16 + 0xc + (longlong)piVar6);
        *pbVar2 = *pbVar2 | 4;
        piVar13 = *(int **)(lVar16 + 0x20 + (longlong)piVar6);
        if (piVar13 != (int *)0x0) {
          *(byte *)(piVar13 + 3) = *(byte *)(piVar13 + 3) | 4;
        }
      }
    }
  }
LAB_1400d74a7:
  if (iVar19 != 0) {
    if (piVar6 < piVar1) {
      piVar17 = piVar6 + 1;
      auVar7._8_8_ = 0;
      auVar7._0_8_ = lVar15 - 1U;
      piVar13 = SUB168(ZEXT816(0xe38e38e38e38e38f) * auVar7,0);
      lVar15 = (lVar15 - 1U) / 0x48 + 1;
      do {
        if (((*(byte *)(piVar17 + 2) & 4) == 0) &&
           (lVar12 = *(longlong *)(piVar17 + 9), lVar12 != 0)) {
          uVar11 = (*(int *)(lVar12 + 8) - *(int *)(lVar12 + 4)) + *piVar17;
          piVar13 = (int *)(ulonglong)uVar11;
          piVar17[1] = uVar11;
          iVar19 = iVar19 + -1;
          *(byte *)(piVar17 + 2) = *(byte *)(piVar17 + 2) | 4;
        }
        piVar17 = piVar17 + 0x12;
        lVar15 = lVar15 + -1;
      } while (lVar15 != 0);
    }
    if ((iVar19 != 0) && (piVar6 < piVar1)) {
      piVar17 = piVar6 + -0x12;
      do {
        piVar13 = piVar17;
        if ((*(byte *)(piVar17 + 0x15) & 4) == 0) {
          for (; (piVar6 <= piVar13 && ((*(byte *)(piVar13 + 3) & 4) == 0));
              piVar13 = piVar13 + -0x12) {
          }
          for (piVar20 = piVar17 + 0x24; (piVar20 < piVar1 && ((*(byte *)(piVar20 + 3) & 4) == 0));
              piVar20 = piVar20 + 0x12) {
          }
          if (piVar13 < piVar6) {
            if (piVar20 < piVar1) {
              piVar17[0x14] = (piVar17[0x13] - piVar20[1]) + piVar20[2];
            }
          }
          else {
            if (piVar20 < piVar1) {
              sVar5 = (short)*piVar13;
              if ((short)*piVar20 != sVar5) {
                iVar19 = FUN_1400ce830((int)(short)piVar17[0x12] - (int)sVar5,
                                       piVar20[2] - piVar13[2],(int)(short)*piVar20 - (int)sVar5);
                goto LAB_1400d75b1;
              }
              iVar19 = piVar13[2];
            }
            else {
              iVar19 = piVar17[0x13] - piVar13[1];
LAB_1400d75b1:
              iVar19 = iVar19 + piVar13[2];
            }
            piVar17[0x14] = iVar19;
          }
        }
        piVar13 = piVar17 + 0x24;
        piVar17 = piVar17 + 0x12;
      } while (piVar13 < piVar1);
    }
  }
  return piVar13;
}



/* 1400d75e0  FUN_1400d75e0  size=395 */

/* [analysis] engine; 395 bytes, 109 instrs, 8 branches; callers: 2, callees: 1 */

void FUN_1400d75e0(longlong param_1,longlong param_2,int param_3)

{
  short *psVar1;
  undefined4 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  longlong lVar9;
  undefined4 *puVar10;
  short *psVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  int iVar15;
  
  param_1 = (longlong)param_3 * 0x898 + param_1;
  psVar11 = *(short **)(param_1 + 0x50);
  psVar1 = psVar11 + (longlong)*(int *)(param_1 + 0x48) * 0x24;
  puVar10 = (undefined4 *)(param_2 + 0x3c + (longlong)param_3 * 0x1cac);
  uVar2 = *puVar10;
  iVar3 = FUN_1400cea40(*(uint *)(param_2 + 0x38) / 0x28,uVar2);
  if (0x20 < iVar3) {
    iVar3 = 0x20;
  }
  for (; psVar11 < psVar1; psVar11 = psVar11 + 0x24) {
    lVar14 = 0;
    uVar8 = 0;
    iVar15 = iVar3;
    if (puVar10[0x36] != 0) {
      do {
        if (((puVar10[uVar8 * 7 + 0x3d] & 1) != 0) &&
           (((int)*(char *)((longlong)psVar11 + 0xd) == *(int *)(param_1 + 0x58)) !=
            (bool)((byte)((uint)puVar10[uVar8 * 7 + 0x3d] >> 1) & 1))) {
          iVar13 = (int)*psVar11;
          iVar4 = puVar10[uVar8 * 7 + 0x37];
          iVar12 = puVar10[uVar8 * 7 + 0x3a];
          iVar6 = iVar4 - iVar13;
          if (-1 < iVar13 - iVar4) {
            iVar6 = iVar13 - iVar4;
          }
          iVar5 = iVar12 - iVar13;
          if (-1 < iVar13 - iVar12) {
            iVar5 = iVar13 - iVar12;
          }
          lVar9 = 0xe8;
          if (iVar6 <= iVar5) {
            lVar9 = 0xdc;
            iVar12 = iVar4;
          }
          iVar4 = iVar12 - iVar13;
          if (-1 < iVar13 - iVar12) {
            iVar4 = iVar13 - iVar12;
          }
          iVar4 = FUN_1400cea40(iVar4,uVar2);
          if (iVar4 < iVar15) {
            lVar14 = (longlong)puVar10 + lVar9 + uVar8 * 0x1c;
            iVar15 = iVar4;
          }
        }
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
      } while (uVar7 < (uint)puVar10[0x36]);
      if (lVar14 != 0) {
        *(longlong *)(psVar11 + 0xc) = lVar14;
      }
    }
  }
  return;
}



/* 1400d7770  FUN_1400d7770  size=980 */

/* [analysis] engine; 980 bytes, 266 instrs, 40 branches; callers: 1, callees: 3 */

ulonglong FUN_1400d7770(undefined8 *param_1,int param_2)

{
  undefined1 *puVar1;
  short sVar2;
  short sVar3;
  undefined8 uVar4;
  bool bVar5;
  undefined1 uVar6;
  int iVar7;
  undefined4 uVar8;
  ulonglong uVar9;
  char cVar10;
  int iVar11;
  undefined1 *puVar12;
  int iVar13;
  longlong lVar14;
  short *psVar15;
  int *piVar16;
  longlong lVar17;
  short *psVar18;
  undefined1 *puVar19;
  int iVar20;
  undefined4 uVar21;
  int iVar22;
  ulonglong uVar23;
  byte *pbVar24;
  short *psVar25;
  short *local_58;
  short *local_50;
  
  uVar23 = 0;
  piVar16 = (int *)(param_1 + (longlong)param_2 * 0x113 + 7);
  uVar4 = *param_1;
  lVar14 = (longlong)param_2 * 0x1cac + param_1[0x22e];
  iVar22 = *piVar16;
  psVar18 = *(short **)(piVar16 + 2);
  piVar16[4] = 0;
  if (param_2 == 0) {
    uVar21 = *(undefined4 *)(param_1 + 1);
  }
  else {
    uVar21 = *(undefined4 *)(param_1 + 2);
  }
  local_50 = psVar18 + (longlong)iVar22 * 0x24;
  iVar7 = FUN_1400cea40(*(undefined4 *)(lVar14 + 0x108),uVar21);
  if (iVar7 < 0x11) {
    iVar7 = *(int *)(lVar14 + 0x108);
  }
  else {
    iVar7 = FUN_1400cc460(0x10,uVar21);
  }
  if (psVar18 < psVar18 + (longlong)iVar22 * 0x24) {
    psVar18 = psVar18 + 1;
    do {
      psVar25 = (short *)0x0;
      iVar22 = 0xffff;
      if (piVar16[4] < 1) {
LAB_1400d7913:
        uVar9 = FUN_1400d6ce0(piVar16,(int)*psVar18,(int)*(char *)((longlong)psVar18 + -1),0,uVar4,
                              &local_58);
        psVar25 = local_58;
        uVar23 = uVar9 & 0xffffffff;
        if ((int)uVar9 != 0) {
          return uVar9;
        }
        psVar15 = psVar18 + -1;
        local_58[0] = 0;
        local_58[1] = 0;
        local_58[2] = 0;
        local_58[3] = 0;
        local_58[4] = 0;
        local_58[5] = 0;
        local_58[6] = 0;
        local_58[7] = 0;
        local_58[8] = 0;
        local_58[9] = 0;
        local_58[10] = 0;
        local_58[0xb] = 0;
        local_58[0xc] = 0;
        local_58[0xd] = 0;
        local_58[0xe] = 0;
        local_58[0xf] = 0;
        local_58[0x10] = 0;
        local_58[0x11] = 0;
        local_58[0x12] = 0;
        local_58[0x13] = 0;
        local_58[0x14] = 0;
        local_58[0x15] = 0;
        local_58[0x16] = 0;
        local_58[0x17] = 0;
        local_58[0x18] = 0;
        local_58[0x19] = 0;
        local_58[0x1a] = 0;
        local_58[0x1b] = 0;
        *(short **)(local_58 + 0x1c) = psVar15;
        *(short **)(local_58 + 0x20) = psVar15;
        *(undefined1 *)((longlong)local_58 + 0xd) = *(undefined1 *)((longlong)psVar18 + -1);
        *local_58 = *psVar18;
        uVar8 = FUN_1400cea40((int)*psVar18,uVar21);
        *(undefined4 *)(psVar25 + 2) = uVar8;
        *(undefined4 *)(psVar25 + 4) = uVar8;
        *(short **)(psVar18 + 0xb) = psVar15;
      }
      else {
        cVar10 = *(char *)((longlong)psVar18 + -1);
        uVar23 = (ulonglong)(uint)piVar16[4];
        psVar15 = *(short **)(piVar16 + 6);
        do {
          if (*(char *)((longlong)psVar15 + 0xd) == cVar10) {
            iVar11 = (int)*psVar18 - (int)*psVar15;
            iVar20 = (int)*psVar15 - (int)*psVar18;
            if (-1 < iVar11) {
              iVar20 = iVar11;
            }
            if (iVar20 < iVar7) {
              if (iVar20 < iVar22) {
                if (*(longlong *)(psVar18 + 0xf) != 0) {
                  iVar11 = 0;
                  lVar14 = *(longlong *)(psVar15 + 0x1c);
                  do {
                    if (*(longlong *)(lVar14 + 0x20) != 0) {
                      sVar2 = *(short *)(*(longlong *)(lVar14 + 0x20) + 2);
                      sVar3 = *(short *)(*(longlong *)(psVar18 + 0xf) + 2);
                      iVar11 = (int)sVar3 - (int)sVar2;
                      if (sVar3 <= sVar2) {
                        iVar11 = (int)sVar2 - (int)sVar3;
                      }
                      if (iVar7 <= iVar11) goto LAB_1400d78c7;
                    }
                    lVar14 = *(longlong *)(lVar14 + 0x18);
                  } while (lVar14 != *(longlong *)(psVar15 + 0x1c));
                  if (iVar7 <= iVar11) goto LAB_1400d78c7;
                }
                psVar25 = psVar15;
                iVar22 = iVar20;
              }
            }
LAB_1400d78c7:
            cVar10 = *(char *)((longlong)psVar18 + -1);
          }
          psVar15 = psVar15 + 0x24;
          uVar23 = uVar23 - 1;
        } while (uVar23 != 0);
        if (psVar25 == (short *)0x0) goto LAB_1400d7913;
        *(undefined8 *)(psVar18 + 0xb) = *(undefined8 *)(psVar25 + 0x1c);
        *(short **)(*(longlong *)(psVar25 + 0x20) + 0x18) = psVar18 + -1;
        *(short **)(psVar25 + 0x20) = psVar18 + -1;
        uVar23 = 0;
      }
      psVar25 = psVar18 + 0x23;
      psVar18 = psVar18 + 0x24;
    } while (psVar25 < local_50);
  }
  puVar19 = *(undefined1 **)(piVar16 + 6);
  puVar1 = puVar19 + (longlong)piVar16[4] * 0x48;
  puVar12 = puVar19;
  if (puVar19 < puVar1) {
    do {
      lVar14 = *(longlong *)(puVar12 + 0x38);
      if (lVar14 != 0) {
        do {
          *(undefined1 **)(lVar14 + 0x10) = puVar12;
          lVar14 = *(longlong *)(lVar14 + 0x18);
        } while (lVar14 != *(longlong *)(puVar12 + 0x38));
      }
      puVar12 = puVar12 + 0x48;
    } while (puVar12 < puVar1);
    puVar19 = puVar19 + 0xc;
    do {
      pbVar24 = *(byte **)(puVar19 + 0x2c);
      iVar20 = 0;
      iVar7 = 0;
      iVar22 = 0;
      if (pbVar24 != (byte *)0x0) {
        do {
          if ((*pbVar24 & 1) == 0) {
            iVar22 = iVar22 + 1;
          }
          lVar14 = *(longlong *)(pbVar24 + 0x28);
          iVar7 = iVar20 + 1;
          if ((*pbVar24 & 1) == 0) {
            iVar7 = iVar20;
          }
          if ((lVar14 == 0) || (*(undefined1 **)(lVar14 + 0x10) == puVar19 + -0xc)) {
            bVar5 = false;
          }
          else {
            bVar5 = true;
          }
          if ((*(longlong *)(pbVar24 + 0x20) != 0) || (bVar5)) {
            psVar18 = *(short **)(puVar19 + 0x14);
            lVar17 = *(longlong *)(pbVar24 + 0x20);
            if (bVar5) {
              psVar18 = *(short **)(puVar19 + 0x1c);
              lVar17 = lVar14;
            }
            if (psVar18 == (short *)0x0) {
LAB_1400d7ab5:
              psVar18 = *(short **)(lVar17 + 0x10);
            }
            else {
              sVar2 = *(short *)(lVar17 + 2);
              sVar3 = *(short *)(pbVar24 + 2);
              iVar11 = (int)*(short *)(puVar19 + -0xc) - (int)*psVar18;
              iVar20 = (int)sVar3 - (int)sVar2;
              if (sVar3 <= sVar2) {
                iVar20 = (int)sVar2 - (int)sVar3;
              }
              iVar13 = (int)*psVar18 - (int)*(short *)(puVar19 + -0xc);
              if (-1 < iVar11) {
                iVar13 = iVar11;
              }
              if (iVar20 < iVar13) goto LAB_1400d7ab5;
            }
            if (bVar5) {
              *(short **)(puVar19 + 0x1c) = psVar18;
              *(byte *)(psVar18 + 6) = *(byte *)(psVar18 + 6) | 2;
            }
            else {
              *(short **)(puVar19 + 0x14) = psVar18;
            }
          }
          pbVar24 = *(byte **)(pbVar24 + 0x18);
          iVar20 = iVar7;
        } while (pbVar24 != *(byte **)(puVar19 + 0x2c));
      }
      *puVar19 = 0;
      if (0 < iVar7) {
        uVar6 = *puVar19;
        if (iVar22 <= iVar7) {
          uVar6 = 1;
        }
        *puVar19 = uVar6;
      }
      if ((*(longlong *)(puVar19 + 0x1c) != 0) && (*(longlong *)(puVar19 + 0x14) != 0)) {
        *(undefined8 *)(puVar19 + 0x1c) = 0;
      }
      puVar12 = puVar19 + 0x3c;
      puVar19 = puVar19 + 0x48;
    } while (puVar12 < puVar1);
    uVar23 = 0;
  }
  return uVar23;
}



/* 1400d7b50  FUN_1400d7b50  size=195 */

/* [analysis] engine; 195 bytes, 56 instrs, 8 branches; callers: 2, callees: 3 */

void FUN_1400d7b50(longlong param_1,int param_2)

{
  byte *pbVar1;
  ushort uVar2;
  ushort uVar3;
  int iVar4;
  ushort *puVar5;
  byte *pbVar6;
  
  pbVar6 = *(byte **)((longlong)param_2 * 0x898 + 0x40 + param_1);
  pbVar1 = pbVar6 + (longlong)*(int *)((longlong)param_2 * 0x898 + 0x38 + param_1) * 0x48;
  iVar4 = FUN_1400db100(param_1,param_2);
  if (iVar4 == 0) {
    for (; pbVar6 < pbVar1; pbVar6 = pbVar6 + 0x48) {
      puVar5 = *(ushort **)(pbVar6 + 0x38);
      uVar2 = *puVar5;
      *pbVar6 = *pbVar6 & 0xfe;
      if (puVar5 != *(ushort **)(pbVar6 + 0x40)) {
        do {
          uVar3 = uVar2 & 3;
          puVar5 = *(ushort **)(puVar5 + 0x10);
          uVar2 = *puVar5;
          if ((uVar3 == 0) && ((uVar2 & 3) == 0)) goto LAB_1400d7be1;
        } while (puVar5 != *(ushort **)(pbVar6 + 0x40));
        *pbVar6 = *pbVar6 | 1;
      }
LAB_1400d7be1:
    }
    FUN_1400d7c20(param_1,param_2);
    FUN_1400d7770(param_1,param_2);
  }
  return;
}



/* 1400d7c20  FUN_1400d7c20  size=753 */

/* [analysis] engine; 753 bytes, 203 instrs, 42 branches; callers: 1, callees: 1 */

void FUN_1400d7c20(longlong param_1,int param_2)

{
  longlong *plVar1;
  longlong *plVar2;
  int iVar3;
  undefined4 uVar4;
  longlong *plVar5;
  int iVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  longlong *plVar10;
  longlong *plVar11;
  longlong lVar12;
  longlong *plVar13;
  short *psVar14;
  longlong *plVar15;
  longlong lVar16;
  char *pcVar17;
  int iVar18;
  int iVar19;
  
  lVar16 = (longlong)param_2 * 0x898;
  lVar8 = (longlong)*(int *)(lVar16 + 0x38 + param_1);
  plVar11 = *(longlong **)(lVar16 + 0x40 + param_1);
  iVar3 = *(int *)(lVar16 + 0x58 + param_1);
  plVar2 = plVar11 + lVar8 * 9;
  iVar6 = *(int *)(*(longlong *)(param_1 + 0x1170) + 0x38) * 8;
  if (param_2 == 0) {
    uVar4 = *(undefined4 *)(param_1 + 8);
  }
  else {
    uVar4 = *(undefined4 *)(param_1 + 0x10);
  }
  iVar7 = FUN_1400cc460(0xc0,uVar4);
  if (plVar11 < plVar2) {
    pcVar17 = (char *)((longlong)plVar11 + 1);
    do {
      if (*pcVar17 == iVar3) {
        psVar14 = (short *)((longlong)plVar11 + 2);
        do {
          if (((psVar14 + -1 != (short *)(pcVar17 + -1)) &&
              ((int)*(char *)((longlong)psVar14 + -1) + (int)*pcVar17 == 0)) &&
             (iVar19 = (int)*psVar14 - (int)*(short *)(pcVar17 + 1), -1 < iVar19)) {
            iVar18 = (int)psVar14[3];
            if ((int)*(short *)(pcVar17 + 7) <= (int)psVar14[3]) {
              iVar18 = (int)*(short *)(pcVar17 + 7);
            }
            iVar9 = (int)psVar14[2];
            if ((int)psVar14[2] <= (int)*(short *)(pcVar17 + 5)) {
              iVar9 = (int)*(short *)(pcVar17 + 5);
            }
            iVar18 = iVar18 - iVar9;
            if ((int)((iVar6 >> 0x1f & 0x7ffU) + iVar6) >> 0xb <= iVar18) {
              iVar9 = iVar19 * 8;
              if ((iVar9 < *(int *)(pcVar17 + 0x2f) * 9) &&
                 ((iVar9 < *(int *)(pcVar17 + 0x2f) * 7 || (*(int *)(pcVar17 + 0x33) < iVar18)))) {
                *(int *)(pcVar17 + 0x2f) = iVar19;
                *(int *)(pcVar17 + 0x33) = iVar18;
                *(short **)(pcVar17 + 0x1f) = psVar14 + -1;
              }
              if ((iVar9 < *(int *)(psVar14 + 0x17) * 9) &&
                 ((iVar9 < *(int *)(psVar14 + 0x17) * 7 || (*(int *)(psVar14 + 0x19) < iVar18)))) {
                *(int *)(psVar14 + 0x17) = iVar19;
                *(int *)(psVar14 + 0x19) = iVar18;
                *(char **)(psVar14 + 0xf) = pcVar17 + -1;
              }
            }
          }
          plVar13 = (longlong *)(psVar14 + 0x23);
          psVar14 = psVar14 + 0x24;
        } while (plVar13 < plVar2);
      }
      plVar13 = (longlong *)(pcVar17 + 0x47);
      pcVar17 = pcVar17 + 0x48;
    } while (plVar13 < plVar2);
    plVar13 = plVar11 + 6;
    do {
      lVar16 = plVar13[-2];
      if ((((lVar16 != 0) && (plVar1 = plVar13 + -6, *(longlong **)(lVar16 + 0x20) == plVar1)) &&
          (*(short *)((longlong)plVar13 + -0x2e) < *(short *)(lVar16 + 2))) &&
         ((int)*plVar13 < iVar7)) {
        plVar15 = plVar11;
        do {
          if (((*(short *)((longlong)plVar15 + 2) <= *(short *)((longlong)plVar13 + -0x2e)) &&
              (plVar1 != plVar15)) &&
             ((plVar5 = (longlong *)plVar15[4], plVar5 != (longlong *)0x0 &&
              ((longlong *)plVar5[4] == plVar15)))) {
            if ((*(short *)(lVar16 + 2) <= *(short *)((longlong)plVar5 + 2)) &&
               ((*(short *)((longlong)plVar13 + -0x2e) != *(short *)((longlong)plVar15 + 2) ||
                (*(short *)(lVar16 + 2) != *(short *)((longlong)plVar5 + 2))))) {
              if (((int)*plVar13 < (int)plVar15[6]) && ((int)plVar15[6] < (int)*plVar13 * 4)) {
                if (*(int *)((longlong)plVar13 + 4) < *(int *)((longlong)plVar15 + 0x34) * 3) {
                  *(undefined8 *)(lVar16 + 0x20) = 0;
                  plVar13[-2] = 0;
                  break;
                }
                plVar10 = plVar11 + 4;
                lVar12 = (lVar8 * 0x48 - 1U) / 0x48 + 1;
                do {
                  if ((longlong *)*plVar10 == plVar15) {
                    plVar10[1] = lVar16;
LAB_1400d7e77:
                    *plVar10 = 0;
                  }
                  else if ((longlong *)*plVar10 == plVar5) {
                    plVar10[1] = (longlong)plVar1;
                    goto LAB_1400d7e77;
                  }
                  plVar10 = plVar10 + 9;
                  lVar12 = lVar12 + -1;
                } while (lVar12 != 0);
              }
            }
          }
          plVar15 = plVar15 + 9;
        } while (plVar15 < plVar2);
      }
      plVar1 = plVar13 + 3;
      plVar13 = plVar13 + 9;
    } while (plVar1 < plVar2);
    plVar11 = plVar11 + 4;
    do {
      lVar8 = *plVar11;
      if ((lVar8 != 0) && (*(longlong **)(lVar8 + 0x20) != plVar11 + -4)) {
        *plVar11 = 0;
        if ((*(int *)(lVar8 + 0x30) < iVar7) || ((int)plVar11[2] < *(int *)(lVar8 + 0x30) * 4)) {
          plVar11[1] = *(longlong *)(lVar8 + 0x20);
        }
      }
      plVar13 = plVar11 + 5;
      plVar11 = plVar11 + 9;
    } while (plVar13 < plVar2);
  }
  return;
}



/* 1400d7f20  FUN_1400d7f20  size=235 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001400d8005) */
/* [analysis] engine; 235 bytes, 63 instrs, 8 branches; callers: 2, callees: 3 */

void FUN_1400d7f20(longlong param_1)

{
  bool bVar1;
  int iVar2;
  char *pcVar3;
  int iVar4;
  undefined1 auStack_68 [32];
  int local_48;
  uint local_44;
  int local_40 [2];
  char local_38 [24];
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStack_68;
  pcVar3 = local_38;
  iVar4 = 0;
  builtin_strncpy(local_38 + 0x10,"8 9",4);
  bVar1 = false;
  local_48 = 0;
  builtin_strncpy(local_38,"0 1 2 3 4 5 6 7 ",0x10);
  do {
    pcVar3 = (char *)FUN_1400dda40(pcVar3,param_1,local_40,&local_44);
    iVar2 = local_40[0];
    if ((local_44 < 2) &&
       (FUN_1400cce60(**(undefined8 **)(param_1 + 0x30),local_40[0],0x803,&local_48), iVar2 != 0)) {
      if (bVar1) {
        if (local_48 != iVar4) {
          *(undefined1 *)(param_1 + 0x28) = 0;
          return;
        }
      }
      else {
        bVar1 = true;
        iVar4 = local_48;
      }
    }
  } while (*pcVar3 != '\0');
  *(undefined1 *)(param_1 + 0x28) = 1;
  return;
}



/* 1400d8010  FUN_1400d8010  size=1229 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1229 bytes, 312 instrs, 58 branches; callers: 1, callees: 3 */

void FUN_1400d8010(longlong *param_1,longlong param_2)

{
  char *pcVar1;
  char cVar2;
  short sVar3;
  bool bVar4;
  undefined4 uVar5;
  longlong lVar6;
  int iVar7;
  longlong lVar8;
  int iVar9;
  uint uVar10;
  char *pcVar11;
  longlong lVar12;
  longlong lVar13;
  uint uVar14;
  ulonglong uVar15;
  int *piVar16;
  int iVar17;
  ulonglong uVar18;
  ushort uVar19;
  uint uVar20;
  ulonglong uVar21;
  undefined1 auStack_268 [32];
  longlong *local_248;
  uint local_240;
  uint local_23c;
  undefined *local_238;
  uint local_230;
  int local_22c;
  longlong local_228;
  longlong local_220;
  short local_218;
  undefined2 uStack_216;
  undefined4 uStack_214;
  undefined4 uStack_210;
  undefined4 uStack_20c;
  undefined8 local_208;
  longlong lStack_200;
  int local_1e8 [52];
  int local_118 [52];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_268;
  local_238 = &DAT_14064b8b0 + (longlong)*(int *)(*param_1 + 0xc) * 8;
  iVar7 = *(int *)(&DAT_14064b8b0 + (longlong)*(int *)(*param_1 + 0xc) * 8);
  local_248 = param_1;
  local_228 = param_2;
joined_r0x0001400d8058:
  if (iVar7 == 0x1499) {
    return;
  }
  bVar4 = true;
  pcVar11 = &DAT_14064a410 + iVar7;
  local_220 = 0x3c;
  if ((local_238[4] & 2) == 0) {
    local_220 = 0x1ce8;
  }
  uVar18 = 0;
  local_220 = local_220 + (longlong)param_1;
  uVar15 = 0;
  local_23c = 0;
  do {
    local_240 = (uint)uVar18;
    uVar21 = uVar18;
    while( true ) {
      do {
        do {
          while( true ) {
            cVar2 = *pcVar11;
            if (cVar2 == '\0') {
              uVar14 = (uint)uVar15;
              uVar20 = (uint)uVar21;
              if ((uVar14 == 0) && (uVar20 == 0)) goto LAB_1400d8467;
              uVar18 = 1;
              if (uVar20 < 2) goto LAB_1400d834d;
              goto LAB_1400d8300;
            }
            while (cVar2 == ' ') {
              pcVar1 = pcVar11 + 1;
              pcVar11 = pcVar11 + 1;
              cVar2 = *pcVar1;
            }
            if (cVar2 != '|') break;
            bVar4 = false;
            pcVar11 = pcVar11 + 1;
          }
          pcVar11 = (char *)FUN_1400dda40(pcVar11,param_1,&local_22c,&local_230);
          param_1 = local_248;
        } while ((1 < local_230) || (local_22c == 0));
        iVar7 = FUN_1400cdd80(param_2);
        lVar13 = *(longlong *)(param_2 + 0x78);
        uVar5 = *(undefined4 *)(lVar13 + 0x98);
        uStack_214 = *(undefined4 *)(lVar13 + 0x9c);
        uStack_210 = *(undefined4 *)(lVar13 + 0xa0);
        uStack_20c = *(undefined4 *)(lVar13 + 0xa4);
        lVar6 = *(longlong *)(lVar13 + 0xa0);
        local_208 = *(undefined8 *)(lVar13 + 0xa8);
        lStack_200 = *(longlong *)(lVar13 + 0xb0);
        local_218 = (short)uVar5;
        uStack_216 = (undefined2)((uint)uVar5 >> 0x10);
        param_1 = local_248;
      } while ((iVar7 != 0) || ((short)((ulonglong)*(undefined8 *)(lVar13 + 0x98) >> 0x10) < 3));
      iVar7 = 0;
      iVar9 = 0;
      lVar13 = 0;
      iVar17 = -1;
      if (0 < (longlong)local_218) {
        do {
          sVar3 = *(short *)(lStack_200 + lVar13 * 2);
          lVar12 = (longlong)sVar3;
          if (iVar9 < sVar3) {
            lVar8 = (longlong)iVar9;
            uVar19 = *(ushort *)(local_238 + 4) & 1;
            if ((*(ushort *)(local_238 + 4) & 2) == 0) {
              if (uVar19 == 0) {
                if (lVar8 <= lVar12) {
                  piVar16 = (int *)(lVar6 + 4 + lVar8 * 8);
                  lVar12 = (lVar12 - lVar8) + 1;
                  do {
                    if ((iVar17 < 0) || (*piVar16 < iVar7)) {
                      iVar7 = *piVar16;
                      iVar17 = iVar9;
                    }
                    iVar9 = iVar9 + 1;
                    piVar16 = piVar16 + 2;
                    lVar12 = lVar12 + -1;
                  } while (lVar12 != 0);
                }
              }
              else if (lVar8 <= lVar12) {
                piVar16 = (int *)(lVar6 + 4 + lVar8 * 8);
                lVar12 = (lVar12 - lVar8) + 1;
                do {
                  if ((iVar17 < 0) || (iVar7 < *piVar16)) {
                    iVar7 = *piVar16;
                    iVar17 = iVar9;
                  }
                  iVar9 = iVar9 + 1;
                  piVar16 = piVar16 + 2;
                  lVar12 = lVar12 + -1;
                } while (lVar12 != 0);
              }
            }
            else if (uVar19 == 0) {
              for (; lVar8 <= lVar12; lVar8 = lVar8 + 1) {
                if ((iVar17 < 0) || (*(int *)(lVar6 + lVar8 * 8) < iVar7)) {
                  iVar7 = *(int *)(lVar6 + lVar8 * 8);
                  iVar17 = iVar9;
                }
                iVar9 = iVar9 + 1;
              }
            }
            else {
              for (; lVar8 <= lVar12; lVar8 = lVar8 + 1) {
                if ((iVar17 < 0) || (iVar7 < *(int *)(lVar6 + lVar8 * 8))) {
                  iVar7 = *(int *)(lVar6 + lVar8 * 8);
                  iVar17 = iVar9;
                }
                iVar9 = iVar9 + 1;
              }
            }
          }
          lVar13 = lVar13 + 1;
          iVar9 = sVar3 + 1;
        } while (lVar13 < local_218);
        uVar21 = (ulonglong)local_240;
        uVar15 = (ulonglong)local_23c;
      }
      param_2 = local_228;
      if (bVar4) break;
      local_23c = (int)uVar15 + 1;
      local_118[uVar15] = iVar7;
      uVar15 = (ulonglong)local_23c;
    }
    uVar18 = (ulonglong)((int)uVar21 + 1);
    local_1e8[uVar21] = iVar7;
  } while( true );
LAB_1400d8300:
  do {
    iVar7 = (int)uVar18;
    if (iVar7 != 0) {
      piVar16 = local_1e8 + uVar18;
      do {
        iVar9 = *piVar16;
        uVar10 = (int)uVar18 - 1;
        uVar18 = (ulonglong)uVar10;
        if (local_1e8[uVar18] <= iVar9) break;
        *piVar16 = local_1e8[uVar18];
        piVar16 = piVar16 + -1;
        local_1e8[uVar18] = iVar9;
      } while (uVar10 != 0);
    }
    uVar10 = iVar7 + 1;
    uVar18 = (ulonglong)uVar10;
  } while (uVar10 < uVar20);
LAB_1400d834d:
  uVar18 = 1;
  if (1 < uVar14) {
    do {
      iVar7 = (int)uVar18;
      if (iVar7 != 0) {
        piVar16 = local_118 + uVar18;
        do {
          iVar9 = *piVar16;
          uVar10 = (int)uVar18 - 1;
          uVar18 = (ulonglong)uVar10;
          if (local_118[uVar18] <= iVar9) break;
          *piVar16 = local_118[uVar18];
          piVar16 = piVar16 + -1;
          local_118[uVar18] = iVar9;
        } while (uVar10 != 0);
      }
      uVar10 = iVar7 + 1;
      uVar18 = (ulonglong)uVar10;
    } while (uVar10 < uVar14);
  }
  piVar16 = (int *)(local_220 + 0xdc + (ulonglong)*(uint *)(local_220 + 0xd8) * 0x1c);
  *(uint *)(local_220 + 0xd8) = *(uint *)(local_220 + 0xd8) + 1;
  if (uVar14 == 0) {
    iVar7 = local_1e8[uVar21 >> 1];
    piVar16[3] = iVar7;
    *piVar16 = iVar7;
  }
  else {
    iVar7 = local_118[uVar15 >> 1];
    if (uVar20 == 0) {
      piVar16[3] = iVar7;
      *piVar16 = iVar7;
    }
    else {
      *piVar16 = local_1e8[uVar21 >> 1];
      piVar16[3] = iVar7;
      iVar7 = *piVar16;
    }
  }
  iVar9 = piVar16[3];
  if ((iVar9 != iVar7) && ((ushort)(iVar9 < iVar7) != (*(ushort *)(local_238 + 4) & 1))) {
    iVar7 = (iVar7 + iVar9) / 2;
    piVar16[3] = iVar7;
    *piVar16 = iVar7;
  }
  piVar16[6] = 0;
  iVar7 = piVar16[6];
  if ((local_238[4] & 1) != 0) {
    iVar7 = 2;
  }
  piVar16[6] = iVar7;
  param_1 = local_248;
LAB_1400d8467:
  iVar7 = *(int *)(local_238 + 8);
  local_238 = local_238 + 8;
  goto joined_r0x0001400d8058;
}



/* 1400d84e0  FUN_1400d84e0  size=965 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 965 bytes, 235 instrs, 28 branches; callers: 2, callees: 10 */

undefined1 * FUN_1400d84e0(longlong *param_1,longlong param_2)

{
  ulonglong uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  ulonglong uVar6;
  undefined1 *puVar7;
  ulonglong uVar8;
  int iVar9;
  uint uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  longlong lVar13;
  int *piVar14;
  undefined1 auStack_5dc8 [32];
  uint local_5da8;
  int local_5da4 [3];
  longlong local_5d98;
  undefined1 local_5d90 [24];
  undefined1 *local_5d78;
  undefined8 local_5d70;
  undefined1 *local_5d68;
  int local_5d60 [2];
  undefined8 local_5d58 [549];
  undefined4 local_4c30;
  undefined8 *local_4c28;
  undefined1 local_4c18 [64];
  undefined1 local_4bd8 [4608];
  undefined8 local_39d8;
  longlong local_39d0;
  undefined8 local_39c8;
  undefined8 uStack_39c0;
  undefined8 local_39b8;
  undefined8 local_39b0;
  undefined8 local_39a8;
  undefined4 local_39a0;
  undefined1 local_399c [14692];
  ulonglong local_38;
  undefined8 uStack_30;
  
  uStack_30 = 0x1400d84f9;
  local_38 = DAT_140759980 ^ (ulonglong)auStack_5dc8;
  FUN_1405f43a0(local_5d90,0,0x1178);
  local_5d98 = *(longlong *)(param_2 + 0x98);
  *(undefined4 *)((longlong)param_1 + 0x44) = 0;
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x39e) = 0;
  pcVar5 = *(char **)((&PTR_DAT_14064ca20)[*(int *)(*param_1 + 8)] + 0x20);
  cVar2 = *pcVar5;
  if (cVar2 != '\0') {
    do {
      while (cVar2 == ' ') {
        pcVar5 = pcVar5 + 1;
        cVar2 = *pcVar5;
      }
      pcVar5 = (char *)FUN_1400dda40(pcVar5,param_1,local_5da4,&local_5da8);
      if ((local_5da8 < 2) && (iVar3 = local_5da4[0], local_5da4[0] != 0)) goto LAB_1400d85b0;
      cVar2 = *pcVar5;
    } while (cVar2 != '\0');
    if (iVar3 != 0) {
LAB_1400d85b0:
      iVar3 = FUN_1400cdd80(param_2,iVar3,1);
      if ((iVar3 == 0) && (lVar13 = *(longlong *)(param_2 + 0x78), 0 < *(short *)(lVar13 + 0x9a))) {
        local_39d8 = 0;
        local_39b0 = 0;
        local_39a8 = 0;
        FUN_1405f43a0(local_399c,0,0x395c);
        local_39a0 = (undefined4)param_1[7];
        local_4c28 = &local_39d8;
        local_39c8 = 0x1000000010000;
        uStack_39c0 = 0;
        local_39b8 = 0;
        local_4c30 = 0;
        local_39d0 = param_2;
        iVar3 = FUN_1400d9480(&local_5d98,lVar13 + 0x98);
        if (iVar3 == 0) {
          lVar13 = (longlong)param_1 + 0x3c;
          piVar14 = local_5d60;
          iVar3 = 0;
          do {
            uVar10 = 0;
            local_5da8 = 0;
            iVar4 = FUN_1400db100(&local_5d98,iVar3);
            if (iVar4 != 0) break;
            FUN_1400dba80(&local_5d98,0,0,iVar3);
            uVar6 = *(ulonglong *)(piVar14 + 2);
            uVar1 = uVar6 + (longlong)*piVar14 * 0x48;
            if (uVar6 < uVar1) {
              do {
                uVar8 = *(ulonglong *)(uVar6 + 0x20);
                if (((uVar8 != 0) && (*(ulonglong *)(uVar8 + 0x20) == uVar6)) && (uVar6 < uVar8)) {
                  iVar9 = (int)*(short *)(uVar6 + 2) - (int)*(short *)(uVar8 + 2);
                  iVar4 = (int)*(short *)(uVar8 + 2) - (int)*(short *)(uVar6 + 2);
                  if (-1 < iVar9) {
                    iVar4 = iVar9;
                  }
                  if (uVar10 < 0x10) {
                    uVar8 = (ulonglong)uVar10;
                    uVar10 = uVar10 + 1;
                    *(int *)(lVar13 + (uVar8 + 1) * 0xc) = iVar4;
                  }
                }
                uVar6 = uVar6 + 0x48;
              } while (uVar6 < uVar1);
              local_5da8 = uVar10;
            }
            FUN_1400ddb90(&local_5da8,lVar13 + 0xc);
            iVar3 = iVar3 + 1;
            *(uint *)(lVar13 + 8) = local_5da8;
            piVar14 = piVar14 + 0x226;
            lVar13 = lVar13 + 0x1cac;
          } while (iVar3 < 2);
        }
      }
    }
  }
  lVar13 = local_5d98;
  if (*(int *)((longlong)param_1 + 0x44) == 0) {
    iVar3 = (int)param_1[7] * 0x32;
    iVar3 = (int)((iVar3 >> 0x1f & 0x7ffU) + iVar3) >> 0xb;
  }
  else {
    iVar3 = (int)param_1[9];
  }
  *(int *)((longlong)param_1 + 0x10c) = iVar3;
  *(undefined1 *)(param_1 + 0x22) = 0;
  *(int *)(param_1 + 0x21) = iVar3 / 5;
  if ((int)param_1[0x39e] == 0) {
    iVar3 = (int)param_1[7] * 0x32;
    iVar3 = (int)((iVar3 >> 0x1f & 0x7ffU) + iVar3) >> 0xb;
  }
  else {
    iVar3 = *(int *)((longlong)param_1 + 0x1cf4);
  }
  puVar7 = (undefined1 *)((longlong)iVar3 * 0x66666667 & 0xffffffff);
  *(int *)((longlong)param_1 + 0x1db4) = iVar3 / 5;
  *(int *)(param_1 + 0x3b7) = iVar3;
  *(undefined1 *)((longlong)param_1 + 0x1dbc) = 0;
  if (local_5d98 != 0) {
    puVar11 = local_5d58;
    lVar12 = 2;
    do {
      *(undefined4 *)(puVar11 + -1) = 0;
      *(undefined4 *)((longlong)puVar11 + -4) = 0;
      if ((undefined8 *)*puVar11 != puVar11 + 4) {
        FUN_1400d3bb0(lVar13);
        *puVar11 = 0;
      }
      puVar11[1] = 0;
      if ((undefined8 *)puVar11[2] != puVar11 + 0xa6) {
        FUN_1400d3bb0(lVar13);
        puVar11[2] = 0;
      }
      puVar11 = puVar11 + 0x113;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    if (local_5d68 != local_4c18) {
      FUN_1400d3bb0(lVar13);
      local_5d68 = (undefined1 *)0x0;
    }
    puVar7 = local_4bd8;
    local_5d70 = 0;
    if (local_5d78 != puVar7) {
      puVar7 = (undefined1 *)FUN_1400d3bb0(lVar13);
    }
  }
  return puVar7;
}



/* 1400d88b0  FUN_1400d88b0  size=379 */

/* [analysis] engine; 379 bytes, 90 instrs, 9 branches; callers: 2, callees: 2 */

void FUN_1400d88b0(longlong param_1,longlong param_2,int param_3)

{
  uint *puVar1;
  int iVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  longlong lVar6;
  ulonglong uVar7;
  int iVar8;
  int iVar9;
  
  if (param_3 == 0) {
    iVar8 = *(int *)(param_2 + 8);
    iVar9 = *(int *)(param_2 + 0x10);
  }
  else {
    iVar8 = *(int *)(param_2 + 0xc);
    iVar9 = *(int *)(param_2 + 0x14);
  }
  param_1 = (longlong)param_3 * 0x1cac + param_1;
  if ((*(int *)(param_1 + 0x1ce0) != iVar8) || (*(int *)(param_1 + 0x1ce4) != iVar9)) {
    uVar7 = 0;
    *(int *)(param_1 + 0x1ce0) = iVar8;
    *(int *)(param_1 + 0x1ce4) = iVar9;
    *(int *)(param_1 + 0x3c) = iVar8;
    *(int *)(param_1 + 0x40) = iVar9;
    if (*(int *)(param_1 + 0x114) != 0) {
      do {
        lVar6 = uVar7 * 0x1c;
        iVar2 = FUN_1400cea40(*(undefined4 *)(lVar6 + 0x118 + param_1),iVar8);
        *(int *)(lVar6 + 0x11c + param_1) = iVar2 + iVar9;
        *(int *)(lVar6 + 0x120 + param_1) = iVar2 + iVar9;
        iVar2 = FUN_1400cea40(*(undefined4 *)(lVar6 + 0x124 + param_1),iVar8);
        puVar1 = (uint *)(lVar6 + 0x130 + param_1);
        *puVar1 = *puVar1 & 0xfffffffe;
        *(int *)(lVar6 + 0x128 + param_1) = iVar2 + iVar9;
        *(int *)(lVar6 + 300 + param_1) = iVar2 + iVar9;
        iVar2 = FUN_1400cea40(*(int *)(lVar6 + 0x118 + param_1) - *(int *)(lVar6 + 0x124 + param_1),
                              iVar8);
        if (iVar2 + 0x30U < 0x61) {
          uVar4 = *(int *)(lVar6 + 0x11c + param_1) + 0x20U & 0xffffffc0;
          *(uint *)(lVar6 + 0x120 + param_1) = uVar4;
          iVar3 = FUN_1400cc460(uVar4,iVar8);
          iVar3 = iVar3 - *(int *)(lVar6 + 0x124 + param_1);
          iVar2 = -iVar3;
          if (-1 < iVar3) {
            iVar2 = iVar3;
          }
          iVar2 = FUN_1400cea40(iVar2,iVar8);
          if (iVar2 < 0x20) {
            uVar4 = 0;
          }
          else {
            uVar4 = iVar2 + 0x20U & 0xffffffc0;
          }
          uVar5 = -uVar4;
          if (-1 < iVar3) {
            uVar5 = uVar4;
          }
          puVar1 = (uint *)(lVar6 + 0x130 + param_1);
          *puVar1 = *puVar1 | 1;
          *(uint *)(lVar6 + 300 + param_1) = *(int *)(lVar6 + 0x120 + param_1) - uVar5;
        }
        uVar4 = (int)uVar7 + 1;
        uVar7 = (ulonglong)uVar4;
      } while (uVar4 < *(uint *)(param_1 + 0x114));
    }
  }
  return;
}



/* 1400d8a30  FUN_1400d8a30  size=775 */

/* [analysis] engine; 775 bytes, 214 instrs, 36 branches; callers: 1, callees: 4 */

undefined8 FUN_1400d8a30(longlong *param_1)

{
  int *piVar1;
  longlong lVar2;
  undefined *puVar3;
  int iVar4;
  uint uVar5;
  ulonglong uVar6;
  undefined *puVar7;
  uint uVar8;
  undefined8 uVar9;
  int *piVar10;
  ushort uVar11;
  ushort *puVar12;
  uint local_res8 [2];
  uint local_res10 [2];
  undefined8 local_res18;
  
  lVar2 = *param_1;
  puVar12 = (ushort *)param_1[2];
  uVar8 = 0;
  uVar9 = *(undefined8 *)(lVar2 + 0x88);
  if ((int)param_1[1] != 0) {
    do {
      uVar6 = (ulonglong)uVar8;
      uVar8 = uVar8 + 1;
      puVar12[uVar6] = 0x3fff;
    } while (uVar8 < *(uint *)(param_1 + 1));
  }
  local_res18 = uVar9;
  iVar4 = FUN_1400d09a0(lVar2,0x756e6963);
  if (iVar4 == 0) {
    puVar7 = &DAT_14064ca08;
    uVar6 = 0;
    do {
      puVar3 = (&PTR_DAT_14064ca20)[*(int *)(puVar7 + 8)];
      piVar10 = *(int **)(puVar3 + 8);
      if ((piVar10 != (int *)0x0) && (*(int *)(puVar7 + 0x10) == 10)) {
        uVar11 = (ushort)uVar6;
        iVar4 = *piVar10;
        while (iVar4 != 0) {
          local_res8[0] = FUN_1400cd090(lVar2,iVar4);
          if (((local_res8[0] != 0) && (local_res8[0] < *(uint *)(param_1 + 1))) &&
             ((puVar12[local_res8[0]] & 0x3fff) == 0x3fff)) {
            puVar12[local_res8[0]] = uVar11;
          }
          for (uVar8 = FUN_1400cd270(lVar2,iVar4,local_res8);
              (local_res8[0] != 0 && (uVar8 <= (uint)piVar10[1]));
              uVar8 = FUN_1400cd270(lVar2,uVar8,local_res8)) {
            if ((local_res8[0] < *(uint *)(param_1 + 1)) &&
               ((puVar12[local_res8[0]] & 0x3fff) == 0x3fff)) {
              puVar12[local_res8[0]] = uVar11;
            }
          }
          piVar1 = piVar10 + 2;
          piVar10 = piVar10 + 2;
          iVar4 = *piVar1;
        }
        piVar10 = *(int **)(puVar3 + 0x10);
        iVar4 = *piVar10;
        while (iVar4 != 0) {
          local_res10[0] = FUN_1400cd090(lVar2,iVar4);
          if ((local_res10[0] != 0) && (local_res10[0] < *(uint *)(param_1 + 1))) {
            if ((puVar12[local_res10[0]] & 0x3fff) == uVar11) {
              puVar12[local_res10[0]] = puVar12[local_res10[0]] | 0x4000;
            }
          }
          for (uVar8 = FUN_1400cd270(lVar2,iVar4,local_res10);
              (local_res10[0] != 0 && (uVar8 <= (uint)piVar10[1]));
              uVar8 = FUN_1400cd270(lVar2,uVar8,local_res10)) {
            if (local_res10[0] < *(uint *)(param_1 + 1)) {
              if ((puVar12[local_res10[0]] & 0x3fff) == uVar11) {
                puVar12[local_res10[0]] = puVar12[local_res10[0]] | 0x4000;
              }
            }
          }
          piVar1 = piVar10 + 2;
          piVar10 = piVar10 + 2;
          iVar4 = *piVar1;
        }
      }
      uVar6 = (ulonglong)((int)uVar6 + 1);
      puVar7 = (&PTR_DAT_14064d420)[uVar6];
    } while (puVar7 != (undefined *)0x0);
    uVar6 = 0;
    do {
      uVar6 = (ulonglong)((int)uVar6 + 1);
    } while ((&PTR_DAT_14064d420)[uVar6] != (undefined *)0x0);
    uVar8 = 0x30;
    do {
      uVar5 = FUN_1400cd090(lVar2,uVar8);
      if ((uVar5 != 0) && (uVar5 < *(uint *)(param_1 + 1))) {
        puVar12[uVar5] = puVar12[uVar5] | 0x8000;
      }
      uVar8 = uVar8 + 1;
    } while (uVar8 < 0x3a);
    uVar9 = local_res18;
  }
  iVar4 = 0;
  if ((*(int *)(param_1[0x5c] + 0x18) != 0x3fff) && (0 < (int)param_1[1])) {
    do {
      if ((*puVar12 & 0x3fff) == 0x3fff) {
        uVar11 = *puVar12 & 0xc000;
        *puVar12 = uVar11;
        *puVar12 = *(ushort *)(param_1[0x5c] + 0x18) | uVar11;
      }
      iVar4 = iVar4 + 1;
      puVar12 = puVar12 + 1;
    } while (iVar4 < (int)param_1[1]);
  }
  FUN_1400d0ca0(lVar2,uVar9);
  return 0;
}



/* 1400d8d40  FUN_1400d8d40  size=193 */

/* [analysis] engine; 193 bytes, 49 instrs, 4 branches; callers: 1, callees: 1 */

void FUN_1400d8d40(longlong *param_1)

{
  undefined8 uVar1;
  longlong lVar2;
  longlong *plVar3;
  longlong lVar4;
  
  if (param_1 != (longlong *)0x0) {
    plVar3 = param_1 + 4;
    lVar4 = 0x55;
    uVar1 = *(undefined8 *)(*param_1 + 0x98);
    do {
      lVar2 = *plVar3;
      if (lVar2 != 0) {
        if (*(code **)((&PTR_DAT_14064c0d0)
                       [*(int *)(*(longlong *)
                                  (((longlong)&UNK_14064d400 - (longlong)param_1) + (longlong)plVar3
                                  ) + 4)] + 0x20) != (code *)0x0) {
          (**(code **)((&PTR_DAT_14064c0d0)
                       [*(int *)(*(longlong *)
                                  (((longlong)&UNK_14064d400 - (longlong)param_1) + (longlong)plVar3
                                  ) + 4)] + 0x20))(lVar2);
          lVar2 = *plVar3;
        }
        FUN_1400d3bb0(uVar1,lVar2);
        *plVar3 = 0;
      }
      plVar3 = plVar3 + 1;
      lVar4 = lVar4 + -1;
    } while (lVar4 != 0);
    FUN_1400d3bb0(uVar1,param_1);
  }
  return;
}



/* 1400d8e10  FUN_1400d8e10  size=187 */

/* [analysis] engine; 187 bytes, 47 instrs, 3 branches; callers: 4, callees: 3 */

int FUN_1400d8e10(longlong param_1,longlong *param_2,longlong param_3)

{
  longlong *plVar1;
  int local_res8 [2];
  
  plVar1 = (longlong *)
           FUN_1400d3b20(*(undefined8 *)(param_1 + 0x98),*(int *)(param_1 + 0x10) * 2 + 0x2e8,
                         local_res8);
  if (local_res8[0] == 0) {
    *plVar1 = param_1;
    *(undefined4 *)(plVar1 + 1) = *(undefined4 *)(param_1 + 0x10);
    plVar1[2] = (longlong)(plVar1 + 0x5d);
    plVar1[0x5c] = param_3;
    *(undefined2 *)(plVar1 + 0x59) = 0;
    *(undefined8 *)((longlong)plVar1 + 0x2d4) = 0;
    *(undefined8 *)((longlong)plVar1 + 0x2cc) = 0;
    *(undefined4 *)((longlong)plVar1 + 0x2dc) = 0;
    local_res8[0] = FUN_1400d8a30(plVar1);
    if (local_res8[0] != 0) {
      FUN_1400d8d40(plVar1);
      *param_2 = 0;
      return local_res8[0];
    }
    *(undefined4 *)(plVar1 + 3) = 0;
    local_res8[0] = 0;
  }
  *param_2 = (longlong)plVar1;
  return local_res8[0];
}



/* 1400d8ed0  FUN_1400d8ed0  size=503 */

/* [analysis] engine; 503 bytes, 145 instrs, 26 branches; callers: 2, callees: 2 */

void FUN_1400d8ed0(longlong param_1,int param_2)

{
  int *piVar1;
  short *psVar2;
  longlong lVar3;
  int iVar4;
  int *piVar5;
  short *psVar6;
  short sVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  short *psVar11;
  longlong lVar12;
  int iVar13;
  int *piVar14;
  ushort uVar15;
  
  iVar4 = *(int *)(param_1 + 0x1c);
  piVar5 = *(int **)(param_1 + 0x20);
  psVar6 = *(short **)((longlong)param_2 * 0x898 + 0x50 + param_1);
  lVar9 = (longlong)*(int *)((longlong)param_2 * 0x898 + 0x48 + param_1);
  lVar3 = lVar9 * 0x48;
  uVar15 = 4;
  if (param_2 != 0) {
    uVar15 = 8;
  }
  psVar2 = psVar6 + lVar9 * 0x24;
  if ((psVar6 < psVar2) && (piVar5 < piVar5 + (longlong)iVar4 * 0xc)) {
    piVar14 = piVar5 + 2;
    do {
      if (((uVar15 & *(ushort *)(piVar14 + -2)) == 0) && ((*(ushort *)(piVar14 + -2) & 0x10) == 0))
      {
        if (param_2 == 1) {
          iVar8 = *piVar14;
          sVar7 = *(short *)((longlong)piVar14 + 6);
        }
        else {
          iVar8 = piVar14[-1];
          sVar7 = (short)piVar14[1];
        }
        iVar13 = (int)sVar7;
        if (*psVar6 - iVar13 < 0) {
          if (iVar13 - psVar2[-0x24] < 0) {
            lVar9 = 0;
            lVar10 = lVar3 / 0x12 + (lVar3 >> 0x3f);
            lVar10 = (lVar10 >> 2) - (lVar10 >> 0x3f);
            if (lVar10 < 9) {
              if (0 < lVar10) {
                psVar11 = psVar6;
                do {
                  if (iVar13 <= *psVar11) break;
                  lVar9 = lVar9 + 1;
                  psVar11 = psVar11 + 0x24;
                } while (lVar9 < lVar10);
              }
              if (psVar6[lVar9 * 0x24] == iVar13) {
                iVar8 = *(int *)(psVar6 + lVar9 * 0x24 + 4);
                goto LAB_1400d9081;
              }
            }
            else if (0 < lVar10) {
              do {
                lVar12 = lVar10 + lVar9 >> 1;
                if (iVar13 < psVar6[lVar12 * 0x24]) {
                  lVar10 = lVar12;
                }
                else {
                  if (iVar13 <= psVar6[lVar12 * 0x24]) {
                    iVar8 = *(int *)(psVar6 + lVar12 * 0x24 + 4);
                    goto LAB_1400d9081;
                  }
                  lVar9 = lVar12 + 1;
                }
              } while (lVar9 < lVar10);
            }
            iVar8 = *(int *)(psVar6 + lVar9 * 0x24 + -0x1c);
            psVar11 = psVar6 + lVar9 * 0x24;
            if (iVar8 == 0) {
              iVar8 = FUN_1400cc460(*(int *)(psVar11 + 4) - *(int *)(psVar11 + -0x20),
                                    (int)*psVar11 - (int)psVar11[-0x24]);
              *(int *)(psVar11 + -0x1c) = iVar8;
            }
            iVar8 = FUN_1400cea40(iVar13 - psVar11[-0x24],iVar8);
            iVar8 = iVar8 + *(int *)(psVar11 + -0x20);
          }
          else {
            iVar8 = (*(int *)(psVar2 + -0x20) - *(int *)(psVar2 + -0x22)) + iVar8;
          }
        }
        else {
          iVar8 = (*(int *)(psVar6 + 4) - *(int *)(psVar6 + 2)) + iVar8;
        }
LAB_1400d9081:
        if (param_2 == 0) {
          piVar14[2] = iVar8;
        }
        else {
          piVar14[3] = iVar8;
        }
        *(ushort *)(piVar14 + -2) = *(ushort *)(piVar14 + -2) | uVar15;
      }
      piVar1 = piVar14 + 10;
      piVar14 = piVar14 + 0xc;
    } while (piVar1 < piVar5 + (longlong)iVar4 * 0xc);
  }
  return;
}



/* 1400d90d0  FUN_1400d90d0  size=697 */

/* [analysis] engine; 697 bytes, 193 instrs, 32 branches; callers: 2, callees: 1 */

void FUN_1400d90d0(longlong param_1,int param_2)

{
  undefined8 *puVar1;
  ushort *puVar2;
  ushort *puVar3;
  longlong lVar4;
  longlong lVar5;
  ushort *puVar6;
  ushort *puVar7;
  ushort *puVar8;
  ushort uVar9;
  ushort *puVar10;
  ushort *puVar11;
  int iVar12;
  longlong lVar13;
  undefined8 *puVar14;
  
  lVar4 = (longlong)*(int *)(param_1 + 0x1c);
  puVar11 = *(ushort **)(param_1 + 0x20);
  puVar14 = *(undefined8 **)(param_1 + 0x30);
  lVar13 = lVar4 * 0x30;
  puVar1 = puVar14 + *(int *)(param_1 + 0x2c);
  if (param_2 == 0) {
    uVar9 = 4;
    if (puVar11 < puVar11 + lVar4 * 0x18) {
      puVar10 = puVar11 + 0xc;
      lVar5 = (lVar13 - 1U) / 0x30 + 1;
      do {
        *(undefined4 *)puVar10 = *(undefined4 *)(puVar10 + -4);
        *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(puVar10 + -10);
        puVar10 = puVar10 + 0x18;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
  }
  else {
    uVar9 = 8;
    if (puVar11 < puVar11 + lVar4 * 0x18) {
      puVar10 = puVar11 + 0xc;
      lVar5 = (lVar13 - 1U) / 0x30 + 1;
      do {
        *(undefined4 *)puVar10 = *(undefined4 *)(puVar10 + -2);
        *(undefined4 *)(puVar10 + 2) = *(undefined4 *)(puVar10 + -8);
        puVar10 = puVar10 + 0x18;
        lVar5 = lVar5 + -1;
      } while (lVar5 != 0);
    }
  }
  do {
    if (puVar1 <= puVar14) {
      if (puVar11 < puVar11 + lVar4 * 0x18) {
        lVar4 = (lVar13 - 1U) / 0x30 + 1;
        if (param_2 == 0) {
          puVar11 = puVar11 + 8;
          do {
            *(undefined4 *)puVar11 = *(undefined4 *)(puVar11 + 4);
            puVar11 = puVar11 + 0x18;
            lVar4 = lVar4 + -1;
          } while (lVar4 != 0);
          return;
        }
        puVar11 = puVar11 + 10;
        do {
          *(undefined4 *)puVar11 = *(undefined4 *)(puVar11 + 2);
          puVar11 = puVar11 + 0x18;
          lVar4 = lVar4 + -1;
        } while (lVar4 != 0);
      }
      return;
    }
    puVar10 = (ushort *)*puVar14;
    puVar2 = *(ushort **)(puVar10 + 0x14);
    for (puVar6 = puVar10; puVar6 <= puVar2; puVar6 = puVar6 + 0x18) {
      puVar8 = puVar6;
      if ((uVar9 & *puVar6) != 0) goto joined_r0x0001400d91f3;
    }
LAB_1400d92e3:
    puVar14 = puVar14 + 1;
  } while( true );
joined_r0x0001400d91f3:
  puVar3 = puVar8;
  if (puVar3 < puVar2) goto LAB_1400d9200;
  goto LAB_1400d9214;
LAB_1400d9200:
  puVar8 = puVar3 + 0x18;
  if ((uVar9 & puVar3[0x18]) == 0) {
LAB_1400d9214:
    puVar7 = puVar3 + 0x18;
    puVar8 = puVar7;
    while( true ) {
      if (puVar2 < puVar8) {
        if (puVar3 == puVar6) {
          iVar12 = *(int *)(puVar6 + 0xc) - *(int *)(puVar6 + 0xe);
          if (iVar12 != 0) {
            if (puVar10 < puVar6) {
              lVar5 = (ulonglong)((longlong)puVar6 + (-1 - (longlong)puVar10)) / 0x30 + 1;
              puVar10 = puVar10 + 0xc;
              do {
                *(int *)puVar10 = *(int *)(puVar10 + 2) + iVar12;
                lVar5 = lVar5 + -1;
                puVar10 = puVar10 + 0x18;
              } while (lVar5 != 0);
            }
            while (puVar6 = puVar6 + 0x18, puVar6 <= puVar2) {
              *(int *)(puVar6 + 0xc) = *(int *)(puVar6 + 0xe) + iVar12;
            }
          }
        }
        else {
          if (puVar3 < puVar2) {
            FUN_1400d9ef0(puVar7,puVar2,puVar3,puVar6);
          }
          if (puVar11 < puVar6) {
            FUN_1400d9ef0(puVar10,puVar6 + -0x18,puVar3,puVar6);
          }
        }
        goto LAB_1400d92e3;
      }
      if ((uVar9 & *puVar8) != 0) break;
      puVar8 = puVar8 + 0x18;
    }
    FUN_1400d9ef0(puVar7,puVar8 + -0x18,puVar3,puVar8);
  }
  goto joined_r0x0001400d91f3;
}



/* 1400d9390  FUN_1400d9390  size=233 */

/* [analysis] engine; 233 bytes, 60 instrs, 7 branches; callers: 1, callees: 1 */

void FUN_1400d9390(longlong *param_1)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  
  if ((param_1 != (longlong *)0x0) && (lVar1 = *param_1, lVar1 != 0)) {
    plVar2 = param_1 + 8;
    lVar3 = 2;
    do {
      *(undefined4 *)(plVar2 + -1) = 0;
      *(undefined4 *)((longlong)plVar2 + -4) = 0;
      if ((longlong *)*plVar2 != plVar2 + 4) {
        FUN_1400d3bb0(lVar1);
        *plVar2 = 0;
      }
      plVar2[1] = 0;
      if ((longlong *)plVar2[2] != plVar2 + 0xa6) {
        FUN_1400d3bb0(lVar1);
        plVar2[2] = 0;
      }
      plVar2 = plVar2 + 0x113;
      lVar3 = lVar3 + -1;
    } while (lVar3 != 0);
    if ((longlong *)param_1[6] != param_1 + 0x230) {
      FUN_1400d3bb0(lVar1);
      param_1[6] = 0;
    }
    param_1[5] = 0;
    if ((longlong *)param_1[4] != param_1 + 0x238) {
      FUN_1400d3bb0(lVar1);
      param_1[4] = 0;
    }
    param_1[3] = 0;
    *param_1 = 0;
  }
  return;
}



/* 1400d9480  FUN_1400d9480  size=2002 */

/* [analysis] engine; 2002 bytes, 531 instrs, 55 branches; callers: 5, callees: 4 */

int FUN_1400d9480(undefined8 *param_1,short *param_2)

{
  char cVar1;
  undefined4 uVar2;
  ushort *puVar3;
  ushort uVar4;
  short sVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  int iVar12;
  ushort *puVar13;
  uint uVar14;
  undefined8 *puVar15;
  short *psVar16;
  uint uVar17;
  ushort *puVar18;
  ushort *puVar19;
  ushort *puVar20;
  uint uVar21;
  undefined1 uVar22;
  char *pcVar23;
  ushort *puVar24;
  longlong lVar25;
  ulonglong uVar26;
  ushort *puVar27;
  longlong lVar28;
  uint uVar29;
  undefined8 *local_res8;
  int local_res10 [2];
  uint local_res18;
  ulonglong local_res20;
  undefined4 *local_68;
  byte *local_58;
  
  uVar2 = *(undefined4 *)(param_1 + 2);
  iVar12 = *(int *)((longlong)param_1 + 0xc);
  iVar9 = *(int *)((longlong)param_1 + 0x14);
  uVar11 = *param_1;
  *(undefined4 *)((longlong)param_1 + 0x1c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x2c) = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)(param_1 + 0x11a) = 0;
  *(undefined4 *)(param_1 + 0x11c) = 0;
  uVar21 = (uint)*param_2;
  local_res10[0] = 0;
  local_res20 = CONCAT44(local_res20._4_4_,*(undefined4 *)(param_1 + 1));
  if (uVar21 < 9) {
    if (param_1[6] == 0) {
      *(undefined4 *)(param_1 + 5) = 8;
      param_1[6] = param_1 + 0x230;
    }
  }
  else if (*(uint *)(param_1 + 5) < uVar21) {
    puVar15 = (undefined8 *)param_1[6];
    if (puVar15 == param_1 + 0x230) {
      param_1[6] = 0;
      puVar15 = (undefined8 *)0x0;
    }
    uVar21 = uVar21 + 3 & 0xfffffffc;
    uVar10 = FUN_1400d3cc0(uVar11,8,*(uint *)(param_1 + 5),uVar21,puVar15,local_res10);
    param_1[6] = uVar10;
    if (local_res10[0] != 0) {
      return local_res10[0];
    }
    *(uint *)(param_1 + 5) = uVar21;
  }
  sVar5 = param_2[1];
  uVar21 = (int)sVar5 + 2;
  if (uVar21 < 0x61) {
    if (param_1[4] == 0) {
      *(undefined4 *)(param_1 + 3) = 0x60;
      param_1[4] = param_1 + 0x238;
    }
  }
  else if (*(uint *)(param_1 + 3) < uVar21) {
    puVar15 = (undefined8 *)param_1[4];
    if (puVar15 == param_1 + 0x238) {
      param_1[4] = 0;
      puVar15 = (undefined8 *)0x0;
    }
    uVar21 = (int)sVar5 + 0xbU & 0xfffffff8;
    uVar11 = FUN_1400d3cc0(uVar11,0x30,*(uint *)(param_1 + 3),uVar21,puVar15,local_res10);
    param_1[4] = uVar11;
    if (local_res10[0] != 0) {
      return local_res10[0];
    }
    *(uint *)(param_1 + 3) = uVar21;
  }
  *(int *)((longlong)param_1 + 0x1c) = (int)param_2[1];
  *(int *)((longlong)param_1 + 0x2c) = (int)*param_2;
  *(undefined4 *)(param_1 + 0xb) = 2;
  *(undefined4 *)(param_1 + 0x11e) = 0xffffffff;
  iVar6 = FUN_1400cf780(param_2);
  if (iVar6 == 1) {
    *(undefined4 *)(param_1 + 0xb) = 0xfffffffe;
    *(undefined4 *)(param_1 + 0x11e) = 1;
  }
  puVar20 = (ushort *)param_1[4];
  *(undefined4 *)(param_1 + 1) = (undefined4)local_res20;
  *(undefined4 *)(param_1 + 2) = uVar2;
  *(int *)((longlong)param_1 + 0xc) = iVar12;
  *(int *)((longlong)param_1 + 0x14) = iVar9;
  param_1[0x22f] = 0;
  if (*(int *)((longlong)param_1 + 0x1c) != 0) {
    psVar16 = *(short **)(param_2 + 0xc);
    puVar27 = puVar20 + (longlong)*(int *)((longlong)param_1 + 0x1c) * 0x18;
    lVar25 = (longlong)*psVar16;
    local_68 = *(undefined4 **)(param_2 + 4);
    puVar18 = puVar20 + lVar25 * 0x18;
    local_58 = *(byte **)(param_2 + 8);
    local_res18 = (uint)*(ushort *)(*(longlong *)(param_1[0x22e] + 8) + 0x68) * 0x14 >> 0xb;
    if (puVar20 < puVar27) {
      lVar28 = 0;
      iVar6 = 0;
      puVar19 = puVar18;
      pcVar23 = (char *)((longlong)puVar20 + 3);
      do {
        pcVar23[-1] = '\x04';
        pcVar23[0] = '\x04';
        *(undefined2 *)(pcVar23 + 9) = *(undefined2 *)local_68;
        *(undefined2 *)(pcVar23 + 0xb) = *(undefined2 *)(local_68 + 1);
        iVar7 = FUN_1400cea40(*local_68,(undefined4)local_res20);
        iVar7 = iVar12 + iVar7;
        *(int *)(pcVar23 + 0xd) = iVar7;
        *(int *)(pcVar23 + 1) = iVar7;
        iVar7 = FUN_1400cea40(local_68[1],uVar2);
        puVar13 = (ushort *)(pcVar23 + -3);
        iVar7 = iVar9 + iVar7;
        *(int *)(pcVar23 + 0x11) = iVar7;
        *(int *)(pcVar23 + 5) = iVar7;
        puVar18[6] = *(ushort *)(*(longlong *)(param_2 + 4) + lVar25 * 8);
        puVar18[7] = *(ushort *)(*(longlong *)(param_2 + 4) + 4 + lVar25 * 8);
        if ((*local_58 & 3) == 0) {
          uVar4 = 1;
        }
        else if ((*local_58 & 3) == 2) {
          uVar4 = 2;
        }
        else {
          uVar4 = 0;
        }
        *puVar13 = uVar4;
        uVar21 = (int)*(short *)(pcVar23 + 9) - (int)(short)puVar19[6] >> 0x1f;
        uVar14 = (int)*(short *)(pcVar23 + 0xb) - (int)(short)puVar19[7] >> 0x1f;
        if ((int)((((int)*(short *)(pcVar23 + 9) - (int)(short)puVar19[6] ^ uVar21) - uVar21) +
                 (((int)*(short *)(pcVar23 + 0xb) - (int)(short)puVar19[7] ^ uVar14) - uVar14)) <
            (int)local_res18) {
          *puVar19 = *puVar19 | 0x20;
        }
        *(ushort **)(pcVar23 + 0x25) = puVar19;
        *(ushort **)(puVar19 + 0x10) = puVar13;
        if (puVar13 == puVar18) {
          iVar6 = iVar6 + 1;
          lVar28 = lVar28 + 2;
          if (iVar6 < *param_2) {
            lVar25 = (longlong)*(short *)(*(longlong *)(param_2 + 0xc) + lVar28);
            puVar13 = puVar20 + lVar25 * 0x18;
            puVar18 = puVar13;
          }
        }
        local_68 = local_68 + 2;
        local_58 = local_58 + 1;
        puVar24 = (ushort *)(pcVar23 + 0x2d);
        puVar19 = puVar13;
        pcVar23 = pcVar23 + 0x30;
      } while (puVar24 < puVar27);
      psVar16 = *(short **)(param_2 + 0xc);
    }
    local_res8 = (undefined8 *)param_1[6];
    iVar12 = *(int *)((longlong)param_1 + 0x2c);
    sVar5 = 0;
    puVar15 = local_res8 + iVar12;
    if (local_res8 < puVar15) {
      do {
        *local_res8 = puVar20 + (longlong)sVar5 * 0x18;
        local_res8 = local_res8 + 1;
        sVar5 = *psVar16;
        psVar16 = psVar16 + 1;
        sVar5 = sVar5 + 1;
      } while (local_res8 < puVar15);
      local_res8 = (undefined8 *)param_1[6];
      iVar12 = *(int *)((longlong)param_1 + 0x2c);
    }
    local_res20 = 0;
    uVar26 = (longlong)iVar12 & 0x1fffffffffffffff;
    if (local_res8 + iVar12 < local_res8) {
      uVar26 = 0;
    }
    if (uVar26 != 0) {
      do {
        puVar18 = (ushort *)*local_res8;
        puVar19 = puVar18;
        puVar13 = *(ushort **)(puVar18 + 0x14);
        while ((puVar13 != puVar18 &&
               (uVar21 = (int)(short)puVar19[7] - (int)(short)puVar13[7] >> 0x1f,
               uVar14 = (int)(short)puVar19[6] - (int)(short)puVar13[6] >> 0x1f,
               (int)((((int)(short)puVar19[7] - (int)(short)puVar13[7] ^ uVar21) - uVar21) +
                    (((int)(short)puVar19[6] - (int)(short)puVar13[6] ^ uVar14) - uVar14)) <
               (int)(local_res18 * 2 + -1)))) {
          puVar19 = puVar13;
          puVar13 = *(ushort **)(puVar13 + 0x14);
        }
        uVar29 = 0;
        puVar18 = puVar19 + 0xc;
        puVar18[0] = 0;
        puVar18[1] = 0;
        puVar19[0xe] = 0;
        puVar19[0xf] = 0;
        puVar13 = puVar19;
        puVar24 = puVar19;
        uVar21 = uVar29;
        uVar14 = uVar29;
        do {
          puVar3 = *(ushort **)(puVar24 + 0x10);
          uVar21 = uVar21 + ((int)(short)puVar3[6] - (int)(short)puVar24[6]);
          uVar14 = uVar14 + ((int)(short)puVar3[7] - (int)(short)puVar24[7]);
          if ((int)(((uVar14 ^ (int)uVar14 >> 0x1f) - ((int)uVar14 >> 0x1f)) +
                   ((uVar21 ^ (int)uVar21 >> 0x1f) - ((int)uVar21 >> 0x1f))) < (int)local_res18) {
            *puVar3 = *puVar3 | 0x10;
          }
          else {
            iVar12 = (int)(((longlong)puVar3 - (longlong)puVar13) / 0x30);
            *(int *)puVar18 = iVar12;
            uVar8 = -uVar21;
            *(int *)(puVar3 + 0xe) = -iVar12;
            if ((int)uVar14 < (int)uVar21) {
              if ((int)uVar14 < (int)uVar8) {
                uVar22 = 0xfe;
                uVar17 = -uVar14;
                uVar14 = uVar21;
              }
              else {
                uVar17 = uVar21;
                uVar22 = 1;
              }
            }
            else {
              uVar17 = uVar14;
              uVar22 = 2;
              if ((int)uVar14 < (int)uVar8) {
                uVar21 = uVar14;
                uVar17 = uVar8;
                uVar22 = 0xff;
              }
              uVar14 = uVar21;
            }
            if ((int)uVar17 <= (int)(((uVar14 ^ (int)uVar14 >> 0x1f) - ((int)uVar14 >> 0x1f)) * 0xe)
               ) {
              uVar22 = 4;
            }
            *(undefined1 *)((longlong)puVar13 + 3) = uVar22;
            for (puVar13 = *(ushort **)(puVar13 + 0x10); puVar13 != puVar3;
                puVar13 = *(ushort **)(puVar13 + 0x10)) {
              *(undefined1 *)(puVar13 + 1) = uVar22;
              *(undefined1 *)((longlong)puVar13 + 3) = uVar22;
            }
            *(undefined1 *)(puVar3 + 1) = uVar22;
            puVar18 = puVar13 + 0xc;
            iVar12 = (int)(((longlong)puVar19 - (longlong)puVar13) / 0x30);
            *(int *)puVar18 = iVar12;
            *(int *)(puVar19 + 0xe) = -iVar12;
            uVar21 = uVar29;
            uVar14 = uVar29;
          }
          puVar24 = puVar3;
        } while (puVar3 != puVar19);
        local_res8 = local_res8 + 1;
        local_res20 = local_res20 + 1;
      } while (local_res20 < uVar26);
    }
    if (puVar20 < puVar27) {
      pcVar23 = (char *)((longlong)puVar20 + 3);
      do {
        puVar18 = (ushort *)(pcVar23 + -3);
        if ((((*(ushort *)(pcVar23 + -3) & 0x10) == 0) && (pcVar23[-1] == '\x04')) &&
           (*pcVar23 == '\x04')) {
          iVar12 = *(int *)(pcVar23 + 0x15);
          puVar19 = puVar18 + (longlong)*(int *)(pcVar23 + 0x19) * 0x18;
          if ((-1 < ((int)*(short *)(pcVar23 + 9) - (int)(short)puVar19[6] ^
                    (int)(short)puVar18[(longlong)iVar12 * 0x18 + 6] - (int)*(short *)(pcVar23 + 9))
              ) && (-1 < ((int)*(short *)(pcVar23 + 0xb) - (int)(short)puVar19[7] ^
                         (int)(short)puVar18[(longlong)iVar12 * 0x18 + 7] -
                         (int)*(short *)(pcVar23 + 0xb)))) {
            *puVar18 = *(ushort *)(pcVar23 + -3) | 0x10;
            iVar9 = (int)((longlong)
                          ((longlong)puVar18 + ((longlong)iVar12 * 0x30 - (longlong)puVar19)) / 0x30
                         );
            *(int *)(puVar19 + 0xc) = iVar9;
            *(int *)(puVar18 + (longlong)iVar12 * 0x18 + 0xe) = -iVar9;
          }
        }
        puVar18 = (ushort *)(pcVar23 + 0x2d);
        pcVar23 = pcVar23 + 0x30;
      } while (puVar18 < puVar27);
      for (; puVar20 < puVar27; puVar20 = puVar20 + 0x18) {
        uVar4 = *puVar20;
        if ((uVar4 & 0x10) == 0) {
          if ((uVar4 & 3) == 0) {
            cVar1 = *(char *)((longlong)puVar20 + 3);
            if (cVar1 == (char)puVar20[1]) {
              if (cVar1 == '\x04') {
                iVar12 = *(int *)(puVar20 + 0xc);
                puVar18 = puVar20 + (longlong)*(int *)(puVar20 + 0xe) * 0x18;
                iVar9 = FUN_1400d2d50((int)(short)puVar20[6] - (int)(short)puVar18[6],
                                      (int)(short)puVar20[7] - (int)(short)puVar18[7],
                                      (int)(short)puVar20[(longlong)iVar12 * 0x18 + 6] -
                                      (int)(short)puVar20[6],
                                      (int)(short)puVar20[(longlong)iVar12 * 0x18 + 7] -
                                      (int)(short)puVar20[7]);
                if (iVar9 == 0) goto LAB_1400d9c2d;
                iVar9 = (int)((longlong)
                              ((longlong)puVar20 + ((longlong)iVar12 * 0x30 - (longlong)puVar18)) /
                             0x30);
                *(int *)(puVar18 + 0xc) = iVar9;
                *(int *)(puVar20 + (longlong)iVar12 * 0x18 + 0xe) = -iVar9;
                uVar4 = *puVar20;
              }
            }
            else if ((int)(char)puVar20[1] != -(int)cVar1) goto LAB_1400d9c2d;
          }
          *puVar20 = uVar4 | 0x10;
        }
LAB_1400d9c2d:
      }
    }
  }
  return local_res10[0];
}



/* 1400d9c60  FUN_1400d9c60  size=178 */

/* [analysis] engine; 178 bytes, 52 instrs, 5 branches; callers: 2, callees: 1 */

void FUN_1400d9c60(longlong param_1,int param_2,undefined4 param_3,int param_4)

{
  ulonglong uVar1;
  int iVar2;
  longlong lVar3;
  int *piVar4;
  
  uVar1 = *(ulonglong *)(param_1 + 0x20);
  lVar3 = (longlong)*(int *)(param_1 + 0x1c) * 0x30;
  if (uVar1 < lVar3 + uVar1) {
    if (param_2 == 0) {
      piVar4 = (int *)(uVar1 + 0x10);
      lVar3 = (lVar3 - 1U) / 0x30 + 1;
      do {
        iVar2 = FUN_1400cea40((int)(short)piVar4[-1],param_3);
        *piVar4 = iVar2 + param_4;
        piVar4 = piVar4 + 0xc;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
    else {
      piVar4 = (int *)(uVar1 + 0x14);
      lVar3 = (lVar3 - 1U) / 0x30 + 1;
      do {
        iVar2 = FUN_1400cea40((int)*(short *)((longlong)piVar4 + -6),param_3);
        *piVar4 = iVar2 + param_4;
        piVar4 = piVar4 + 0xc;
        lVar3 = lVar3 + -1;
      } while (lVar3 != 0);
    }
  }
  return;
}



/* 1400d9d20  FUN_1400d9d20  size=452 */

/* [analysis] engine; 452 bytes, 146 instrs, 23 branches; callers: 2, callees: 1 */

uint FUN_1400d9d20(longlong param_1,longlong param_2,longlong param_3,int param_4,int param_5)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  uint uVar6;
  uint uVar7;
  uint uVar8;
  uint uVar9;
  uint uVar10;
  int iVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  
  uVar8 = 0x40;
  uVar9 = *(uint *)(param_1 + 0x116c) & 4;
  if (uVar9 == 0) {
    if (((*(byte *)(param_2 + 0xc) & 1) == 0) || ((*(byte *)(param_3 + 0xc) & 1) == 0)) {
      uVar8 = 0x3b;
      if (param_5 == 1) {
        uVar8 = 0x3d;
      }
    }
    else {
      uVar8 = 0x37;
      if (param_5 != 1) {
        uVar8 = 0x31;
      }
    }
  }
  iVar2 = *(int *)(param_3 + 4);
  iVar3 = *(int *)(param_2 + 4);
  uVar5 = FUN_1400d6f60(param_1,param_5,iVar2 - iVar3,*(undefined1 *)(param_2 + 0xc),
                        *(undefined1 *)(param_3 + 0xc));
  uVar12 = 0;
  uVar14 = param_4 + ((iVar3 + iVar2) / 2 - (int)uVar5 / 2);
  uVar6 = uVar14 & 0x3f;
  uVar13 = 0x40 - uVar6;
  uVar7 = uVar14 + uVar5 & 0x3f;
  if ((uVar6 != 0) && (uVar7 != 0)) {
    if ((int)uVar8 < (int)uVar5) {
      if ((0x3f < uVar8) ||
         ((((uVar6 < uVar8 && ((int)uVar13 < (int)uVar8)) && (uVar7 < uVar8)) &&
          ((int)(0x40 - uVar7) < (int)uVar8)))) {
        uVar6 = uVar5 & 0x3f;
        if (uVar6 < 0x20) {
          if (((int)uVar13 <= (int)uVar6) || (uVar7 <= uVar6)) goto LAB_1400d9e8a;
        }
        else {
          uVar6 = 0x40 - uVar8;
        }
        uVar10 = -(uVar8 - uVar13);
        if ((int)(uVar13 - uVar6) < (int)(uVar8 - uVar13)) {
          uVar10 = uVar13 - uVar6;
        }
        uVar12 = -(uVar7 - uVar6);
        if ((int)(uVar8 - uVar7) < (int)(uVar7 - uVar6)) {
          uVar12 = uVar8 - uVar7;
        }
        if ((int)((uVar10 ^ (int)uVar10 >> 0x1f) - ((int)uVar10 >> 0x1f)) <=
            (int)((uVar12 ^ (int)uVar12 >> 0x1f) - ((int)uVar12 >> 0x1f))) {
          uVar12 = uVar10;
        }
      }
    }
    else if ((int)uVar7 < (int)uVar5) {
      if ((int)uVar7 < (int)uVar13) {
        uVar12 = -uVar7;
      }
      else {
        uVar12 = uVar13;
      }
    }
  }
LAB_1400d9e8a:
  if (uVar9 == 0) {
    if ((int)uVar12 < 0xf) {
      if ((int)uVar12 < -0xe) {
        uVar12 = 0xfffffff2;
      }
    }
    else {
      uVar12 = 0xe;
    }
  }
  iVar1 = uVar12 + uVar14;
  iVar11 = iVar1;
  iVar4 = iVar1 + uVar5;
  if (iVar2 <= iVar3) {
    iVar11 = iVar1 + uVar5;
    iVar4 = iVar1;
  }
  *(int *)(param_2 + 8) = iVar11;
  *(int *)(param_3 + 8) = iVar4;
  return uVar12;
}



/* 1400d9ef0  FUN_1400d9ef0  size=314 */

/* [analysis] engine; 314 bytes, 94 instrs, 14 branches; callers: 3, callees: 2 */

void FUN_1400d9ef0(ulonglong param_1,ulonglong param_2,longlong param_3,longlong param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  int *piVar7;
  longlong lVar8;
  
  if (param_1 <= param_2) {
    lVar8 = param_4;
    if (*(int *)(param_3 + 0x1c) <= *(int *)(param_4 + 0x1c)) {
      lVar8 = param_3;
      param_3 = param_4;
    }
    iVar1 = *(int *)(param_3 + 0x18);
    iVar2 = *(int *)(lVar8 + 0x18);
    iVar3 = *(int *)(lVar8 + 0x1c);
    iVar4 = *(int *)(param_3 + 0x1c);
    if ((iVar2 == iVar1) || (iVar3 == iVar4)) {
      piVar7 = (int *)(param_1 + 0x18);
      lVar8 = (param_2 - param_1) / 0x30 + 1;
      do {
        iVar6 = piVar7[1];
        if (iVar3 < iVar6) {
          if (iVar6 < iVar4) {
            iVar6 = iVar2;
          }
          else {
            iVar6 = iVar6 + (iVar1 - iVar4);
          }
        }
        else {
          iVar6 = iVar6 + (iVar2 - iVar3);
        }
        *piVar7 = iVar6;
        piVar7 = piVar7 + 0xc;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
    else {
      uVar5 = FUN_1400cc460(iVar1 - iVar2,iVar4 - iVar3);
      piVar7 = (int *)(param_1 + 0x18);
      lVar8 = (param_2 - param_1) / 0x30 + 1;
      do {
        iVar6 = piVar7[1];
        if (iVar3 < iVar6) {
          if (iVar6 < iVar4) {
            iVar6 = FUN_1400cea40(iVar6 - iVar3,uVar5);
            iVar6 = iVar6 + iVar2;
          }
          else {
            iVar6 = iVar6 + (iVar1 - iVar4);
          }
        }
        else {
          iVar6 = iVar6 + (iVar2 - iVar3);
        }
        *piVar7 = iVar6;
        piVar7 = piVar7 + 0xc;
        lVar8 = lVar8 + -1;
      } while (lVar8 != 0);
    }
  }
  return;
}



/* 1400da030  FUN_1400da030  size=799 */

/* [analysis] engine; 799 bytes, 252 instrs, 37 branches; callers: 6, callees: 0 */

uint FUN_1400da030(longlong param_1,int param_2,uint param_3,int param_4,byte param_5,byte param_6)

{
  ushort uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  ulonglong uVar5;
  uint uVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  uint *puVar11;
  
  uVar3 = *(uint *)(param_1 + 0x116c);
  lVar10 = (longlong)param_2 * 0x249c + *(longlong *)(param_1 + 0x1170);
  if (((uVar3 & 4) == 0) || (*(char *)(lVar10 + 0x110) != '\0')) {
    return param_3;
  }
  uVar6 = (param_3 ^ (int)param_3 >> 0x1f) - ((int)param_3 >> 0x1f);
  if (param_2 == 1) {
    uVar8 = uVar3 & 2;
  }
  else {
    uVar8 = uVar3 & 1;
  }
  if (uVar8 == 0) {
    if ((((param_6 & 2) == 0) || (param_2 != 1)) || (uVar3 = uVar6, 0xbf < (int)uVar6)) {
      if ((param_5 & 1) == 0) {
        if ((int)uVar6 < 0x38) {
          uVar6 = 0x38;
        }
      }
      else if ((int)uVar6 < 0x50) {
        uVar6 = 0x40;
      }
      uVar3 = uVar6;
      if (*(int *)(lVar10 + 0x44) != 0) {
        uVar3 = *(uint *)(lVar10 + 0x4c);
        iVar7 = uVar3 - uVar6;
        if (-1 < (int)(uVar6 - uVar3)) {
          iVar7 = uVar6 - uVar3;
        }
        if (0x27 < iVar7) {
          if ((int)uVar6 < 0xc0) {
            uVar3 = uVar6 & 0x3f;
            if (9 < uVar3) {
              if (uVar3 < 0x20) {
                uVar6 = (uVar6 & 0xffffffc0) + 10;
                uVar3 = -uVar6;
                if (-1 < (int)param_3) {
                  uVar3 = uVar6;
                }
                return uVar3;
              }
              if (uVar3 < 0x36) {
                uVar3 = 0x36;
              }
            }
            uVar3 = (uVar6 & 0xffffffc0) + uVar3;
            uVar6 = -uVar3;
            if (-1 < (int)param_3) {
              uVar6 = uVar3;
            }
            return uVar6;
          }
          iVar7 = 0;
          if (((0 < (int)param_3) && (0 < param_4)) || (((int)param_3 < 0 && (param_4 < 0)))) {
            uVar1 = *(ushort *)
                     (*(longlong *)(*(longlong *)(*(longlong *)(param_1 + 0x1170) + 8) + 0x80) +
                     0x18);
            if (uVar1 < 10) {
              iVar7 = param_4;
            }
            else {
              if (0x1d < uVar1) goto LAB_1400da23f;
              iVar7 = (int)((0x1e - (uint)uVar1) * param_4) / 0x14;
            }
            if (iVar7 < 0) {
              iVar7 = -iVar7;
            }
          }
LAB_1400da23f:
          uVar6 = (uVar6 - iVar7) + 0x20 & 0xffffffc0;
          uVar3 = -uVar6;
          if (-1 < (int)param_3) {
            uVar3 = uVar6;
          }
          return uVar3;
        }
        if ((int)uVar3 < 0x30) {
          uVar3 = 0xffffffd0;
          if (-1 < (int)param_3) {
            uVar3 = 0x30;
          }
          return uVar3;
        }
      }
    }
  }
  else {
    iVar7 = 0x62;
    uVar8 = uVar6;
    if (*(uint *)(lVar10 + 0x44) != 0) {
      puVar11 = (uint *)(lVar10 + 0x4c);
      uVar5 = (ulonglong)*(uint *)(lVar10 + 0x44);
      do {
        uVar2 = *puVar11;
        puVar11 = puVar11 + 3;
        iVar4 = uVar2 - uVar6;
        if (-1 < (int)(uVar6 - uVar2)) {
          iVar4 = uVar6 - uVar2;
        }
        if (iVar7 <= iVar4) {
          iVar4 = iVar7;
          uVar2 = uVar8;
        }
        uVar8 = uVar2;
        iVar7 = iVar4;
        uVar5 = uVar5 - 1;
      } while (uVar5 != 0);
    }
    uVar2 = uVar8 + 0x20 & 0xffffffc0;
    if ((int)uVar6 < (int)uVar8) {
      uVar9 = uVar6;
      if ((int)(uVar2 - 0x30) < (int)uVar6) {
        uVar9 = uVar8;
      }
    }
    else {
      uVar9 = uVar8;
      if ((int)(uVar2 + 0x30) <= (int)uVar6) {
        uVar9 = uVar6;
      }
    }
    if (param_2 == 1) {
      if (0x3f < (int)uVar9) {
        uVar6 = uVar9 + 0x10 & 0xffffffc0;
        uVar3 = -uVar6;
        if (-1 < (int)param_3) {
          uVar3 = uVar6;
        }
        return uVar3;
      }
LAB_1400da2a4:
      uVar3 = 0xffffffc0;
      if (-1 < (int)param_3) {
        uVar3 = 0x40;
      }
      return uVar3;
    }
    if ((uVar3 & 8) == 0) {
      if ((int)uVar9 < 0x30) {
        uVar6 = (int)(uVar9 + 0x40) >> 1;
        uVar3 = -uVar6;
        if (-1 < (int)param_3) {
          uVar3 = uVar6;
        }
        return uVar3;
      }
      if ((int)uVar9 < 0x80) {
        uVar3 = uVar9 + 0x16 & 0xffffffc0;
        iVar7 = uVar6 - uVar3;
        if (-1 < (int)(uVar3 - uVar6)) {
          iVar7 = uVar3 - uVar6;
        }
        if ((0xf < iVar7) && (uVar3 = uVar6, (int)uVar6 < 0x30)) {
          uVar6 = (int)(uVar6 + 0x40) >> 1;
          uVar3 = -uVar6;
          if (-1 < (int)param_3) {
            uVar3 = uVar6;
          }
          return uVar3;
        }
        goto LAB_1400da32c;
      }
    }
    else if ((int)uVar9 < 0x40) goto LAB_1400da2a4;
    uVar3 = uVar9 + 0x20 & 0xffffffc0;
  }
LAB_1400da32c:
  uVar6 = -uVar3;
  if (-1 < (int)param_3) {
    uVar6 = uVar3;
  }
  return uVar6;
}



/* 1400da350  FUN_1400da350  size=1966 */

/* [analysis] engine; 1966 bytes, 569 instrs, 85 branches; callers: 1, callees: 2 */

void FUN_1400da350(longlong param_1,uint param_2)

{
  int *piVar1;
  byte *pbVar2;
  byte bVar3;
  byte *pbVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  byte *pbVar9;
  int iVar10;
  int iVar11;
  byte *pbVar12;
  uint uVar13;
  int iVar14;
  uint uVar15;
  uint uVar16;
  uint uVar17;
  int iVar18;
  longlong lVar19;
  longlong lVar20;
  longlong lVar21;
  byte *pbVar22;
  longlong lVar23;
  byte *pbVar24;
  uint uVar25;
  longlong lVar26;
  ulonglong uVar27;
  longlong lVar28;
  byte bVar29;
  byte *pbVar30;
  bool bVar31;
  char local_res18;
  int local_res20;
  
  uVar27 = (ulonglong)(int)param_2;
  local_res18 = '\0';
  pbVar4 = *(byte **)(uVar27 * 0x898 + 0x50 + param_1);
  lVar19 = (longlong)*(int *)(uVar27 * 0x898 + 0x48 + param_1) * 0x48;
  pbVar2 = pbVar4 + lVar19;
  pbVar30 = (byte *)0x0;
  local_res20 = 0;
  if (param_2 == 1) {
    local_res18 = (&PTR_DAT_14064ca20)[*(int *)(**(longlong **)(param_1 + 0x1170) + 8)][0x18];
    if (pbVar4 < pbVar2) {
      pbVar22 = pbVar4 + 0x18;
      do {
        bVar29 = pbVar22[-0xc];
        if ((bVar29 & 4) == 0) {
          lVar8 = *(longlong *)pbVar22;
          pbVar24 = *(byte **)(pbVar22 + 8);
          if (lVar8 == 0) {
LAB_1400da45c:
            if ((pbVar24 == (byte *)0x0) || (lVar8 = *(longlong *)(pbVar24 + 0x18), lVar8 == 0))
            goto LAB_1400da4db;
            pbVar9 = pbVar22 + -0x18;
            pbVar12 = pbVar24;
          }
          else {
            if ((pbVar24 != (byte *)0x0) && (*(longlong *)(pbVar24 + 0x18) != 0)) {
              if ((pbVar24[0xc] & 8) == 0) {
                if ((bVar29 & 8) != 0) {
                  pbVar22[0] = 0;
                  pbVar22[1] = 0;
                  pbVar22[2] = 0;
                  pbVar22[3] = 0;
                  pbVar22[4] = 0;
                  pbVar22[5] = 0;
                  pbVar22[6] = 0;
                  pbVar22[7] = 0;
                  pbVar22[-0xc] = bVar29 & 0xf7;
                  lVar8 = 0;
                }
              }
              else {
                pbVar24[0x18] = 0;
                pbVar24[0x19] = 0;
                pbVar24[0x1a] = 0;
                pbVar24[0x1b] = 0;
                pbVar24[0x1c] = 0;
                pbVar24[0x1d] = 0;
                pbVar24[0x1e] = 0;
                pbVar24[0x1f] = 0;
                pbVar24[0xc] = pbVar24[0xc] & 0xf7;
                lVar8 = *(longlong *)pbVar22;
              }
            }
            if (lVar8 == 0) goto LAB_1400da45c;
            pbVar12 = pbVar22 + -0x18;
            pbVar9 = pbVar24;
          }
          if (pbVar12 != (byte *)0x0) {
            iVar11 = *(int *)(lVar8 + 8);
            bVar29 = pbVar12[0xc];
            *(int *)(pbVar12 + 8) = iVar11;
            pbVar12[0xc] = bVar29 | 4;
            if ((pbVar9 != (byte *)0x0) && (*(longlong *)(pbVar9 + 0x18) == 0)) {
              bVar3 = pbVar9[0xc];
              iVar5 = FUN_1400da030(param_1,1,*(int *)(pbVar9 + 4) - *(int *)(pbVar12 + 4),
                                    iVar11 - *(int *)(pbVar12 + 4),bVar29 | 4,bVar3);
              *(int *)(pbVar9 + 8) = iVar5 + iVar11;
              pbVar9[0xc] = bVar3 | 4;
            }
            if (pbVar30 == (byte *)0x0) {
              pbVar30 = pbVar22 + -0x18;
            }
          }
        }
LAB_1400da4db:
        pbVar24 = pbVar22 + 0x30;
        pbVar22 = pbVar22 + 0x48;
      } while (pbVar24 < pbVar2);
      uVar27 = 1;
      goto LAB_1400da510;
    }
  }
  else {
LAB_1400da510:
    local_res20 = 0;
    if (pbVar4 < pbVar2) {
      pbVar22 = pbVar4 + 0xc;
      while( true ) {
        bVar29 = *pbVar22;
        if ((bVar29 & 4) == 0) {
          lVar8 = *(longlong *)(pbVar22 + 0x14);
          if (lVar8 == 0) {
            local_res20 = local_res20 + 1;
          }
          else {
            iVar11 = *(int *)(lVar8 + 4);
            if (*(longlong *)(lVar8 + 0x18) == 0) {
              iVar5 = *(int *)(pbVar22 + -8);
              iVar11 = iVar11 - iVar5;
              iVar18 = iVar11 >> 1;
              if (pbVar30 == (byte *)0x0) {
                iVar11 = FUN_1400da030(param_1,uVar27 & 0xffffffff,iVar11,0,bVar29,
                                       *(undefined1 *)(lVar8 + 0xc));
                iVar6 = 0x20;
                if (0x40 < iVar11) {
                  iVar6 = 0x1a;
                }
                iVar14 = 0x20;
                if (0x40 < iVar11) {
                  iVar14 = 0x26;
                }
                if (iVar11 < 0x60) {
                  uVar7 = iVar18 + iVar5 + 0x20U & 0xffffffc0;
                  iVar18 = (iVar18 + iVar5) - uVar7;
                  uVar13 = iVar18 + iVar14 >> 0x1f;
                  iVar5 = iVar18 - iVar6;
                  if (iVar5 < 0) {
                    iVar5 = iVar6 - iVar18;
                  }
                  iVar10 = -iVar14;
                  if (iVar5 <= (int)((iVar18 + iVar14 ^ uVar13) - uVar13)) {
                    iVar10 = iVar6;
                  }
                  iVar5 = (uVar7 + iVar10) - iVar11 / 2;
                  *(int *)(pbVar22 + -4) = iVar5;
                  *(int *)(lVar8 + 8) = iVar5 + iVar11;
                  bVar29 = *pbVar22;
                  uVar7 = *(uint *)(pbVar22 + -4);
                }
                else {
                  uVar7 = iVar5 + 0x20U & 0xffffffc0;
                  *(uint *)(pbVar22 + -4) = uVar7;
                }
                pbVar30 = pbVar22 + -0xc;
                *pbVar22 = bVar29 | 4;
                iVar11 = FUN_1400da030(param_1,param_2,*(int *)(lVar8 + 4) - *(int *)(pbVar22 + -8),
                                       uVar7 - *(int *)(pbVar22 + -8),bVar29 | 4,
                                       *(undefined1 *)(lVar8 + 0xc));
                *(uint *)(lVar8 + 8) = iVar11 + uVar7;
              }
              else {
                iVar5 = (*(int *)(pbVar30 + 8) - *(int *)(pbVar30 + 4)) + iVar5;
                iVar14 = iVar5 + iVar18;
                iVar6 = FUN_1400da030(param_1,uVar27 & 0xffffffff,iVar11,0,bVar29,
                                      *(undefined1 *)(lVar8 + 0xc));
                if ((*(byte *)(lVar8 + 0xc) & 4) == 0) {
                  if (iVar6 < 0x60) {
                    uVar7 = iVar14 + 0x20U & 0xffffffc0;
                    iVar11 = 0x20;
                    if (0x40 < iVar6) {
                      iVar11 = 0x1a;
                    }
                    iVar5 = 0x20;
                    if (0x40 < iVar6) {
                      iVar5 = 0x26;
                    }
                    uVar13 = (iVar5 - uVar7) + iVar14;
                    iVar10 = (iVar14 - iVar11) - uVar7;
                    uVar15 = (int)uVar13 >> 0x1f;
                    iVar18 = uVar7 - (iVar14 - iVar11);
                    if (-1 < iVar10) {
                      iVar18 = iVar10;
                    }
                    iVar5 = -iVar5;
                    if (iVar18 <= (int)((uVar13 ^ uVar15) - uVar15)) {
                      iVar5 = iVar11;
                    }
                    *(uint *)(pbVar22 + -4) = (uVar7 + iVar5) - iVar6 / 2;
                    iVar6 = iVar6 / 2 + uVar7 + iVar5;
                  }
                  else {
                    iVar6 = FUN_1400da030(param_1,param_2,iVar11,0,bVar29,*(byte *)(lVar8 + 0xc));
                    iVar18 = ((iVar6 >> 1) - iVar18) - iVar5;
                    uVar25 = iVar5 + 0x20U & 0xffffffc0;
                    uVar15 = (iVar5 + 0x20 + iVar11 & 0xffffffc0U) - iVar6;
                    uVar7 = iVar18 + uVar25;
                    uVar13 = iVar18 + uVar15;
                    uVar16 = (int)uVar13 >> 0x1f;
                    uVar17 = (int)uVar7 >> 0x1f;
                    if ((int)((uVar7 ^ uVar17) - uVar17) < (int)((uVar13 ^ uVar16) - uVar16)) {
                      uVar15 = uVar25;
                    }
                    *(uint *)(pbVar22 + -4) = uVar15;
                    iVar6 = uVar15 + iVar6;
                  }
                  *(int *)(lVar8 + 8) = iVar6;
                }
                else {
                  *(int *)(pbVar22 + -4) = *(int *)(lVar8 + 8) - iVar6;
                }
                *pbVar22 = *pbVar22 | 4;
                *(byte *)(lVar8 + 0xc) = *(byte *)(lVar8 + 0xc) | 4;
                if (pbVar4 < pbVar22 + -0xc) {
                  iVar11 = *(int *)(pbVar22 + -0x4c);
                  if (local_res18 == '\0') {
                    bVar31 = *(int *)(pbVar22 + -4) < iVar11;
                  }
                  else {
                    bVar31 = iVar11 < *(int *)(pbVar22 + -4);
                  }
                  if ((bVar31) && (*(longlong *)(pbVar22 + 0x14) != 0)) {
                    iVar5 = *(int *)(*(longlong *)(pbVar22 + 0x14) + 8);
                    iVar18 = iVar5 - iVar11;
                    iVar5 = iVar11 - iVar5;
                    if (-1 < iVar18) {
                      iVar5 = iVar18;
                    }
                    if (0x10 < iVar5) {
                      *(int *)(pbVar22 + -4) = iVar11;
                    }
                  }
                }
              }
            }
            else {
              iVar11 = FUN_1400da030(param_1,uVar27 & 0xffffffff,*(int *)(pbVar22 + -8) - iVar11,
                                     *(int *)(lVar8 + 8) - iVar11,*(undefined1 *)(lVar8 + 0xc),
                                     bVar29);
              *(int *)(pbVar22 + -4) = iVar11 + *(int *)(lVar8 + 8);
              *pbVar22 = bVar29 | 4;
            }
          }
        }
        if (pbVar2 <= pbVar22 + 0x3c) break;
        uVar27 = (ulonglong)param_2;
        pbVar22 = pbVar22 + 0x48;
      }
    }
  }
  lVar19 = lVar19 / 0x12 + (lVar19 >> 0x3f);
  lVar19 = (lVar19 >> 2) - (lVar19 >> 0x3f);
  if (param_2 == 0) {
    if (lVar19 == 6) {
      lVar8 = 0x94;
      lVar20 = 0x124;
      lVar26 = 0x98;
      pbVar22 = pbVar4;
    }
    else {
      if (lVar19 != 0xc) goto LAB_1400da955;
      lVar8 = 0x16c;
      lVar20 = 0x28c;
      lVar26 = 0x170;
      pbVar22 = pbVar4 + 0x48;
    }
    bVar31 = lVar19 != 6;
    lVar28 = 300;
    if (bVar31) {
      lVar28 = 0x294;
    }
    lVar21 = 0x128;
    if (bVar31) {
      lVar21 = 0x290;
    }
    lVar23 = 0x140;
    if (bVar31) {
      lVar23 = 0x2a8;
    }
    iVar11 = *(int *)(pbVar4 + lVar8) * 2 - *(int *)(pbVar4 + lVar20);
    iVar5 = iVar11 - *(int *)(pbVar22 + 4);
    iVar11 = *(int *)(pbVar22 + 4) - iVar11;
    if (-1 < iVar5) {
      iVar11 = iVar5;
    }
    if (iVar11 < 8) {
      lVar8 = *(longlong *)(pbVar4 + lVar23);
      iVar11 = *(int *)(pbVar22 + 8) + *(int *)(pbVar4 + lVar26) * -2 + *(int *)(pbVar4 + lVar21);
      *(int *)(pbVar4 + lVar21) = *(int *)(pbVar4 + lVar21) - iVar11;
      if (lVar8 != 0) {
        piVar1 = (int *)(lVar8 + 8);
        *piVar1 = *piVar1 - iVar11;
      }
      if (lVar19 == 0xc) {
        *(int *)(pbVar4 + 0x248) = *(int *)(pbVar4 + 0x248) - iVar11;
        *(int *)(pbVar4 + 800) = *(int *)(pbVar4 + 800) - iVar11;
      }
      pbVar4[lVar28] = pbVar4[lVar28] | 4;
      if (*(longlong *)(pbVar4 + lVar23) != 0) {
        pbVar22 = (byte *)(*(longlong *)(pbVar4 + lVar23) + 0xc);
        *pbVar22 = *pbVar22 | 4;
      }
    }
  }
LAB_1400da955:
  if (((local_res20 != 0) || (pbVar30 == (byte *)0x0)) && (pbVar4 < pbVar2)) {
    pbVar22 = pbVar4 + 4;
    do {
      if ((pbVar22[8] & 4) == 0) {
        lVar19 = *(longlong *)(pbVar22 + 0x24);
        pbVar24 = pbVar22 + -0x4c;
        if (lVar19 == 0) {
LAB_1400da9ad:
          if (pbVar30 == (byte *)0x0) {
            pbVar30 = pbVar22 + -4;
            uVar7 = *(int *)pbVar22 + 0x20U & 0xffffffc0;
          }
          else {
            for (; (pbVar4 <= pbVar24 && ((pbVar24[0xc] & 4) == 0)); pbVar24 = pbVar24 + -0x48) {
            }
            for (pbVar9 = pbVar22 + 0x44; (pbVar9 < pbVar2 && ((pbVar9[0xc] & 4) == 0));
                pbVar9 = pbVar9 + 0x48) {
            }
            if ((((pbVar24 < pbVar4) || (pbVar22 + -4 <= pbVar24)) || (pbVar2 <= pbVar9)) ||
               (pbVar9 <= pbVar22 + -4)) {
              uVar7 = ((*(int *)pbVar22 - *(int *)(pbVar30 + 4)) + 0x10U & 0xffffffe0) +
                      *(int *)(pbVar30 + 8);
            }
            else {
              iVar11 = *(int *)(pbVar24 + 4);
              if (*(int *)(pbVar9 + 4) == iVar11) {
                uVar7 = *(uint *)(pbVar24 + 8);
              }
              else {
                iVar11 = FUN_1400ce830(*(int *)pbVar22 - iVar11,
                                       *(int *)(pbVar9 + 8) - *(int *)(pbVar24 + 8),
                                       *(int *)(pbVar9 + 4) - iVar11);
                uVar7 = iVar11 + *(int *)(pbVar24 + 8);
              }
            }
          }
        }
        else {
          iVar11 = *(int *)(lVar19 + 4) - *(int *)pbVar22;
          if (iVar11 < 0) {
            iVar11 = -iVar11;
          }
          if (0x4f < iVar11) goto LAB_1400da9ad;
          uVar7 = (*(int *)(lVar19 + 8) - *(int *)(lVar19 + 4)) + *(int *)pbVar22;
        }
        *(uint *)(pbVar22 + 4) = uVar7;
        pbVar22[8] = pbVar22[8] | 4;
        if (pbVar4 < pbVar22 + -4) {
          iVar11 = *(int *)(pbVar22 + -0x44);
          if (local_res18 == '\0') {
            bVar31 = *(int *)(pbVar22 + 4) < iVar11;
          }
          else {
            bVar31 = iVar11 < *(int *)(pbVar22 + 4);
          }
          if ((bVar31) && (*(longlong *)(pbVar22 + 0x1c) != 0)) {
            iVar5 = *(int *)(*(longlong *)(pbVar22 + 0x1c) + 8);
            iVar18 = iVar5 - iVar11;
            iVar5 = iVar11 - iVar5;
            if (-1 < iVar18) {
              iVar5 = iVar18;
            }
            if (0x10 < iVar5) {
              *(int *)(pbVar22 + 4) = iVar11;
            }
          }
        }
        if ((pbVar22 + 0x44 < pbVar2) && ((pbVar22[0x50] & 4) != 0)) {
          iVar11 = *(int *)(pbVar22 + 0x4c);
          if (local_res18 == '\0') {
            bVar31 = iVar11 < *(int *)(pbVar22 + 4);
          }
          else {
            bVar31 = *(int *)(pbVar22 + 4) < iVar11;
          }
          if ((bVar31) && (*(longlong *)(pbVar22 + 0x1c) != 0)) {
            iVar5 = *(int *)(*(longlong *)(pbVar22 + 0x1c) + 8);
            iVar18 = iVar5 - *(int *)(pbVar22 + -0x44);
            iVar5 = *(int *)(pbVar22 + -0x44) - iVar5;
            if (-1 < iVar18) {
              iVar5 = iVar18;
            }
            if (0x10 < iVar5) {
              *(int *)(pbVar22 + 4) = iVar11;
            }
          }
        }
      }
      pbVar24 = pbVar22 + 0x44;
      pbVar22 = pbVar22 + 0x48;
    } while (pbVar24 < pbVar2);
  }
  return;
}



/* 1400dab10  FUN_1400dab10  size=448 */

/* [analysis] engine; 448 bytes, 120 instrs, 15 branches; callers: 1, callees: 1 */

void FUN_1400dab10(longlong param_1,longlong param_2)

{
  short *psVar1;
  int *piVar2;
  undefined4 uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  uint uVar7;
  ulonglong uVar8;
  short *psVar9;
  byte bVar10;
  int *piVar11;
  bool bVar12;
  
  psVar9 = *(short **)(param_1 + 0x8e8);
  psVar1 = psVar9 + (longlong)*(int *)(param_1 + 0x8e0) * 0x24;
  uVar3 = *(undefined4 *)(param_2 + 0x24d8);
  for (; psVar9 < psVar1; psVar9 = psVar9 + 0x24) {
    piVar11 = (int *)0x0;
    bVar10 = 0;
    iVar4 = FUN_1400cea40(*(uint *)(param_2 + 0x38) / 0x28,uVar3);
    if (0x20 < iVar4) {
      iVar4 = 0x20;
    }
    uVar8 = 0;
    if (*(int *)(param_2 + 0x25b0) != 0) {
      do {
        piVar2 = (int *)(param_2 + (uVar8 * 9 + 0x96d) * 4);
        uVar7 = piVar2[8];
        if ((uVar7 & 1) != 0) {
          bVar12 = (uVar7 & 6) != 0;
          uVar7 = uVar7 >> 3;
          if ((((int)*(char *)((longlong)psVar9 + 0xd) == *(int *)(param_1 + 0x8f0)) != bVar12) ||
             ((uVar7 & 1) != 0)) {
            iVar6 = (int)*psVar9 - *piVar2;
            iVar5 = *piVar2 - (int)*psVar9;
            if (-1 < iVar6) {
              iVar5 = iVar6;
            }
            iVar5 = FUN_1400cea40(iVar5,uVar3);
            if (iVar5 < iVar4) {
              piVar11 = piVar2;
              bVar10 = (byte)uVar7 & 1;
              iVar4 = iVar5;
            }
            if (((((*(byte *)(psVar9 + 6) & 1) != 0) && (iVar5 != 0)) && ((uVar7 & 1) == 0)) &&
               (iVar5 = (int)*psVar9, iVar5 < *piVar2 != bVar12)) {
              iVar6 = iVar5 - piVar2[3];
              iVar5 = piVar2[3] - iVar5;
              if (-1 < iVar6) {
                iVar5 = iVar6;
              }
              iVar5 = FUN_1400cea40(iVar5,uVar3);
              if (iVar5 < iVar4) {
                piVar11 = piVar2 + 3;
                bVar10 = 0;
                iVar4 = iVar5;
              }
            }
          }
        }
        uVar7 = (int)uVar8 + 1;
        uVar8 = (ulonglong)uVar7;
      } while (uVar7 < *(uint *)(param_2 + 0x25b0));
      if ((piVar11 != (int *)0x0) && (*(int **)(psVar9 + 0xc) = piVar11, bVar10 != 0)) {
        *(byte *)(psVar9 + 6) = *(byte *)(psVar9 + 6) | 8;
      }
    }
  }
  return;
}



/* 1400dacd0  FUN_1400dacd0  size=1066 */

/* [analysis] engine; 1066 bytes, 293 instrs, 45 branches; callers: 2, callees: 3 */

undefined8 FUN_1400dacd0(undefined8 *param_1,int param_2)

{
  short *psVar1;
  undefined1 *puVar2;
  char cVar3;
  undefined8 uVar4;
  longlong *plVar5;
  undefined *puVar6;
  bool bVar7;
  undefined1 uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  undefined4 uVar13;
  undefined8 uVar14;
  longlong lVar15;
  short *psVar16;
  undefined1 *puVar17;
  short *psVar18;
  short *psVar19;
  undefined1 *puVar20;
  int *piVar21;
  byte *pbVar22;
  longlong lVar23;
  int iVar24;
  int iVar25;
  short *psVar26;
  undefined1 local_res10;
  undefined4 local_res18;
  short *local_50 [2];
  
  piVar21 = (int *)(param_1 + (longlong)param_2 * 0x113 + 7);
  uVar4 = *param_1;
  plVar5 = (longlong *)param_1[0x22e];
  psVar26 = *(short **)(piVar21 + 2);
  local_res10 = 0;
  puVar6 = (&PTR_DAT_14064ca20)[*(int *)(*plVar5 + 8)];
  piVar21[4] = 0;
  psVar16 = psVar26 + (longlong)*piVar21 * 0x24;
  if (param_2 == 0) {
    local_res18 = *(undefined4 *)(param_1 + 1);
    iVar9 = FUN_1400cc460(0x40,*(undefined4 *)(param_1 + 2));
  }
  else {
    local_res18 = *(undefined4 *)(param_1 + 2);
    if (param_2 == 1) {
      local_res10 = puVar6[0x18];
    }
    iVar9 = 0;
  }
  iVar10 = FUN_1400cc460(0x20,local_res18);
  iVar11 = FUN_1400cea40(*(undefined4 *)((longlong)plVar5 + (longlong)param_2 * 0x249c + 0x108),
                         local_res18);
  if (0x10 < iVar11) {
    iVar11 = 0x10;
  }
  iVar11 = FUN_1400cc460(iVar11,local_res18);
  if (psVar26 < psVar16) {
    psVar19 = psVar26 + 2;
    do {
      if ((((iVar9 <= psVar19[3]) && (*psVar19 <= iVar10)) &&
          (cVar3 = *(char *)((longlong)psVar19 + -3), cVar3 != '\x04')) &&
         ((*(longlong *)(psVar19 + 0x12) == 0 || (iVar9 * 3 <= psVar19[3] * 2)))) {
        iVar24 = 0;
        if (0 < piVar21[4]) {
          psVar18 = *(short **)(piVar21 + 6);
          do {
            iVar12 = (int)psVar19[-1] - (int)*psVar18;
            iVar25 = (int)*psVar18 - (int)psVar19[-1];
            if (-1 < iVar12) {
              iVar25 = iVar12;
            }
            if ((iVar25 < iVar11) && (*(char *)((longlong)psVar18 + 0xd) == cVar3)) {
              *(undefined8 *)(psVar19 + 10) = *(undefined8 *)(psVar18 + 0x1c);
              *(short **)(*(longlong *)(psVar18 + 0x20) + 0x18) = psVar19 + -2;
              *(short **)(psVar18 + 0x20) = psVar19 + -2;
              goto LAB_1400daeed;
            }
            iVar24 = iVar24 + 1;
            psVar18 = psVar18 + 0x24;
          } while (iVar24 < piVar21[4]);
        }
        uVar14 = FUN_1400d6ce0(piVar21,(int)psVar19[-1],(int)cVar3,local_res10,uVar4,local_50);
        psVar18 = local_50[0];
        if ((int)uVar14 != 0) {
          return uVar14;
        }
        psVar1 = psVar19 + -2;
        local_50[0][0] = 0;
        local_50[0][1] = 0;
        local_50[0][2] = 0;
        local_50[0][3] = 0;
        local_50[0][4] = 0;
        local_50[0][5] = 0;
        local_50[0][6] = 0;
        local_50[0][7] = 0;
        local_50[0][8] = 0;
        local_50[0][9] = 0;
        local_50[0][10] = 0;
        local_50[0][0xb] = 0;
        local_50[0][0xc] = 0;
        local_50[0][0xd] = 0;
        local_50[0][0xe] = 0;
        local_50[0][0xf] = 0;
        local_50[0][0x10] = 0;
        local_50[0][0x11] = 0;
        local_50[0][0x12] = 0;
        local_50[0][0x13] = 0;
        local_50[0][0x14] = 0;
        local_50[0][0x15] = 0;
        local_50[0][0x16] = 0;
        local_50[0][0x17] = 0;
        local_50[0][0x18] = 0;
        local_50[0][0x19] = 0;
        local_50[0][0x1a] = 0;
        local_50[0][0x1b] = 0;
        *(short **)(local_50[0] + 0x1c) = psVar1;
        *(short **)(local_50[0] + 0x20) = psVar1;
        *(undefined1 *)((longlong)local_50[0] + 0xd) = *(undefined1 *)((longlong)psVar19 + -3);
        *local_50[0] = psVar19[-1];
        uVar13 = FUN_1400cea40((int)psVar19[-1],local_res18);
        *(undefined4 *)(psVar18 + 2) = uVar13;
        *(undefined4 *)(psVar18 + 4) = uVar13;
        *(short **)(psVar19 + 10) = psVar1;
      }
LAB_1400daeed:
      psVar18 = psVar19 + 0x22;
      psVar19 = psVar19 + 0x24;
    } while (psVar18 < psVar16);
    for (; psVar26 < psVar16; psVar26 = psVar26 + 0x24) {
      if (*(char *)((longlong)psVar26 + 1) == '\x04') {
        iVar9 = 0;
        if (0 < piVar21[4]) {
          psVar19 = *(short **)(piVar21 + 6);
          do {
            iVar24 = (int)psVar26[1] - (int)*psVar19;
            iVar10 = (int)*psVar19 - (int)psVar26[1];
            if (-1 < iVar24) {
              iVar10 = iVar24;
            }
            if (iVar10 < iVar11) {
              *(undefined8 *)(psVar26 + 0xc) = *(undefined8 *)(psVar19 + 0x1c);
              *(short **)(*(longlong *)(psVar19 + 0x20) + 0x18) = psVar26;
              *(short **)(psVar19 + 0x20) = psVar26;
              break;
            }
            iVar9 = iVar9 + 1;
            psVar19 = psVar19 + 0x24;
          } while (iVar9 < piVar21[4]);
        }
      }
    }
  }
  puVar20 = *(undefined1 **)(piVar21 + 6);
  puVar2 = puVar20 + (longlong)piVar21[4] * 0x48;
  puVar17 = puVar20;
  if (puVar20 < puVar2) {
    do {
      lVar15 = *(longlong *)(puVar17 + 0x38);
      if (lVar15 != 0) {
        do {
          *(undefined1 **)(lVar15 + 0x10) = puVar17;
          lVar15 = *(longlong *)(lVar15 + 0x18);
        } while (lVar15 != *(longlong *)(puVar17 + 0x38));
      }
      puVar17 = puVar17 + 0x48;
    } while (puVar17 < puVar2);
    puVar20 = puVar20 + 0xc;
    do {
      pbVar22 = *(byte **)(puVar20 + 0x2c);
      iVar9 = 0;
      iVar10 = 0;
      do {
        lVar15 = *(longlong *)(pbVar22 + 0x28);
        iVar11 = iVar10 + 1;
        if ((*pbVar22 & 1) == 0) {
          iVar11 = iVar10;
          iVar9 = iVar9 + 1;
        }
        if (((lVar15 == 0) || (*(undefined1 **)(lVar15 + 0x10) == (undefined1 *)0x0)) ||
           (*(undefined1 **)(lVar15 + 0x10) == puVar20 + -0xc)) {
          bVar7 = false;
        }
        else {
          bVar7 = true;
        }
        lVar23 = *(longlong *)(pbVar22 + 0x20);
        if (((lVar23 != 0) && (*(longlong *)(lVar23 + 0x10) != 0)) || (bVar7)) {
          psVar16 = *(short **)(puVar20 + 0x14);
          if (bVar7) {
            psVar16 = *(short **)(puVar20 + 0x1c);
            lVar23 = lVar15;
          }
          if (psVar16 == (short *)0x0) {
LAB_1400db07e:
            psVar16 = *(short **)(lVar23 + 0x10);
          }
          else {
            iVar24 = (int)*(short *)(pbVar22 + 2) - (int)*(short *)(lVar23 + 2);
            iVar25 = (int)*(short *)(puVar20 + -0xc) - (int)*psVar16;
            iVar10 = (int)*(short *)(lVar23 + 2) - (int)*(short *)(pbVar22 + 2);
            if (-1 < iVar24) {
              iVar10 = iVar24;
            }
            iVar24 = (int)*psVar16 - (int)*(short *)(puVar20 + -0xc);
            if (-1 < iVar25) {
              iVar24 = iVar25;
            }
            if (iVar10 < iVar24) goto LAB_1400db07e;
          }
          if (bVar7) {
            *(short **)(puVar20 + 0x1c) = psVar16;
            *(byte *)(psVar16 + 6) = *(byte *)(psVar16 + 6) | 2;
          }
          else {
            *(short **)(puVar20 + 0x14) = psVar16;
          }
        }
        pbVar22 = *(byte **)(pbVar22 + 0x18);
        iVar10 = iVar11;
      } while (pbVar22 != *(byte **)(puVar20 + 0x2c));
      *puVar20 = 0;
      if (0 < iVar11) {
        uVar8 = *puVar20;
        if (iVar9 <= iVar11) {
          uVar8 = 1;
        }
        *puVar20 = uVar8;
      }
      if ((*(longlong *)(puVar20 + 0x1c) != 0) && (*(longlong *)(puVar20 + 0x14) != 0)) {
        *(undefined8 *)(puVar20 + 0x1c) = 0;
      }
      puVar17 = puVar20 + 0x3c;
      puVar20 = puVar20 + 0x48;
    } while (puVar17 < puVar2);
  }
  return 0;
}



/* 1400db100  FUN_1400db100  size=2431 */

/* [analysis] engine; 2431 bytes, 601 instrs, 67 branches; callers: 5, callees: 2 */

int FUN_1400db100(undefined8 *param_1,int param_2)

{
  ulonglong uVar1;
  char cVar2;
  byte bVar3;
  ushort uVar4;
  ushort *puVar5;
  longlong lVar6;
  bool bVar7;
  ushort uVar8;
  int iVar9;
  int iVar10;
  undefined8 uVar11;
  byte *pbVar12;
  ushort uVar13;
  uint uVar14;
  uint uVar15;
  int iVar16;
  ulonglong uVar17;
  byte *pbVar18;
  byte *pbVar19;
  longlong lVar20;
  int iVar21;
  ushort *puVar22;
  short sVar23;
  int iVar24;
  short *psVar25;
  short sVar26;
  int iVar27;
  byte *pbVar28;
  int iVar29;
  int iVar30;
  ushort local_res18;
  ushort local_res20;
  ushort local_f8;
  int local_f4;
  int local_f0;
  int local_ec;
  int local_e8;
  int local_e4;
  int local_e0;
  int local_dc;
  int local_d8;
  uint local_d4;
  uint local_d0;
  int local_cc;
  int local_c8;
  int local_c4;
  int local_c0;
  ushort *local_b8;
  undefined8 local_b0;
  undefined8 *local_a8;
  undefined8 *local_a0;
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  
  local_b0 = *param_1;
  local_a8 = (undefined8 *)param_1[6];
  local_a0 = local_a8 + *(int *)((longlong)param_1 + 0x2c);
  local_e8 = 0;
  local_d0 = *(uint *)(param_1[0x22e] + 0x38);
  *(undefined4 *)(param_1 + (longlong)param_2 * 0x113 + 7) = 0;
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  uStack_60 = 0;
  local_98 = 0;
  local_d0 = local_d0 / 0xe;
  uVar14 = (int)*(uint *)(param_1 + (longlong)param_2 * 0x113 + 0xb) >> 0x1f;
  local_d8 = (*(uint *)(param_1 + (longlong)param_2 * 0x113 + 0xb) ^ uVar14) - uVar14;
  local_68 = 32000;
  uVar17 = param_1[4];
  uVar1 = uVar17 + (longlong)*(int *)((longlong)param_1 + 0x1c) * 0x30;
  if (param_2 == 0) {
    for (; uVar17 < uVar1; uVar17 = uVar17 + 0x30) {
      *(int *)(uVar17 + 0x18) = (int)*(short *)(uVar17 + 0xc);
      *(int *)(uVar17 + 0x1c) = (int)*(short *)(uVar17 + 0xe);
    }
  }
  else {
    for (; uVar17 < uVar1; uVar17 = uVar17 + 0x30) {
      *(int *)(uVar17 + 0x18) = (int)*(short *)(uVar17 + 0xe);
      *(int *)(uVar17 + 0x1c) = (int)*(short *)(uVar17 + 0xc);
    }
  }
  iVar30 = 0;
  if (local_a8 < local_a0) {
    pbVar19 = (byte *)0x0;
    local_c4 = local_d8;
LAB_1400db260:
    pbVar12 = (byte *)0x0;
    puVar5 = (ushort *)*local_a8;
    iVar30 = -32000;
    local_d4 = 0;
    uVar13 = 0;
    local_res18 = 0;
    local_res20 = 0;
    local_f8 = 0;
    local_c0 = 32000;
    local_f4 = 32000;
    iVar24 = -32000;
    iVar21 = 32000;
    local_f0 = 32000;
    cVar2 = *(char *)(*(longlong *)(puVar5 + 0x14) + 3);
    iVar29 = -32000;
    local_ec = -32000;
    local_e0 = 32000;
    local_dc = -32000;
    local_cc = 32000;
    iVar27 = -(int)cVar2;
    if (-1 < cVar2) {
      iVar27 = (int)cVar2;
    }
    local_c8 = -32000;
    puVar22 = puVar5;
    if (iVar27 == local_d8) {
      bVar3 = *(byte *)((longlong)puVar5 + 3);
      iVar27 = -(int)(char)bVar3;
      if (-1 < (char)bVar3) {
        iVar27 = (int)(char)bVar3;
      }
      if (iVar27 == local_d8) {
        do {
          puVar22 = *(ushort **)(puVar22 + 0x14);
          bVar3 = *(byte *)((longlong)puVar22 + 3);
          iVar27 = -(int)(char)bVar3;
          if (-1 < (char)bVar3) {
            iVar27 = (int)(char)bVar3;
          }
          if (iVar27 != local_d8) {
            puVar22 = *(ushort **)(puVar22 + 0x10);
            break;
          }
        } while (puVar22 != puVar5);
      }
    }
    bVar7 = false;
    pbVar28 = pbVar12;
    local_b8 = puVar22;
    do {
      if ((int)pbVar28 == 0) {
        pbVar18 = pbVar19;
        iVar27 = local_c0;
LAB_1400db6fc:
        pbVar19 = pbVar18;
        pbVar18 = pbVar12;
        if (puVar22 == local_b8) {
          if (bVar7) goto LAB_1400db960;
          bVar7 = true;
        }
      }
      else {
        iVar27 = *(int *)(puVar22 + 0xc);
        iVar10 = *(int *)(puVar22 + 0xe);
        iVar16 = iVar27;
        if (local_f4 <= iVar27) {
          iVar16 = local_f4;
        }
        if (iVar27 <= iVar30) {
          iVar27 = iVar30;
        }
        iVar30 = iVar27;
        uVar4 = *puVar22;
        uVar8 = uVar4;
        iVar27 = iVar10;
        if (local_c0 <= iVar10) {
          uVar8 = uVar13;
          iVar27 = local_c0;
        }
        uVar13 = uVar8;
        iVar9 = iVar10;
        uVar8 = uVar4;
        if (iVar10 <= iVar24) {
          iVar9 = iVar24;
          uVar8 = local_res18;
        }
        local_res18 = uVar8;
        iVar24 = iVar9;
        if ((uVar4 & 3) == 0) {
          iVar9 = iVar10;
          if (iVar21 <= iVar10) {
            iVar9 = iVar21;
          }
          iVar21 = iVar9;
          if (iVar29 < iVar10) {
            iVar29 = iVar10;
          }
        }
        local_f4 = iVar16;
        if (((char)*(byte *)((longlong)puVar22 + 3) != local_c4) || (puVar22 == local_b8)) {
          sVar23 = (short)iVar24;
          sVar26 = (short)iVar27;
          if ((pbVar12 == (byte *)0x0) ||
             (*(longlong *)(pbVar19 + 0x38) != *(longlong *)(pbVar12 + 0x40))) {
            *(short *)(pbVar19 + 2) = (short)(iVar30 + iVar16 >> 1);
            *(ushort **)(pbVar19 + 0x40) = puVar22;
            *(short *)(pbVar19 + 4) = (short)(iVar30 - iVar16 >> 1);
            if (((((byte)local_res18 | (byte)uVar13) & 3) != 0) && (iVar29 - iVar21 < (int)local_d0)
               ) {
              *pbVar19 = *pbVar19 | 1;
            }
            *(short *)(pbVar19 + 10) = sVar23 - sVar26;
            *(short *)(pbVar19 + 6) = sVar26;
            *(short *)(pbVar19 + 8) = sVar23;
            pbVar28 = (byte *)0x0;
            local_d4 = 0;
            pbVar18 = (byte *)0x0;
            pbVar12 = pbVar19;
            local_res20 = uVar13;
            local_f8 = local_res18;
            local_f0 = iVar16;
            local_ec = iVar30;
            local_e0 = iVar27;
            local_dc = iVar24;
            local_cc = iVar21;
            local_c8 = iVar29;
          }
          else if (*(byte *)(*(longlong *)(pbVar12 + 0x40) + 2) == (byte)puVar22[1]) {
            local_f4 = local_f0;
            if (iVar16 <= local_f0) {
              local_f4 = iVar16;
            }
            iVar10 = local_ec;
            if (local_ec <= iVar30) {
              iVar10 = iVar30;
            }
            iVar30 = iVar10;
            *(ushort **)(pbVar12 + 0x40) = puVar22;
            iVar10 = local_e0;
            uVar4 = local_res20;
            if (iVar27 <= local_e0) {
              iVar10 = iVar27;
              uVar4 = uVar13;
            }
            uVar13 = uVar4;
            iVar27 = local_dc;
            uVar4 = local_f8;
            if (local_dc <= iVar24) {
              iVar27 = iVar24;
              uVar4 = local_res18;
            }
            iVar24 = iVar27;
            iVar27 = local_cc;
            if (iVar21 <= local_cc) {
              iVar27 = iVar21;
            }
            iVar21 = iVar27;
            iVar27 = local_c8;
            if (local_c8 <= iVar29) {
              iVar27 = iVar29;
            }
            iVar29 = iVar27;
            *(short *)(pbVar12 + 2) = (short)(iVar30 + local_f4 >> 1);
            *(short *)(pbVar12 + 4) = (short)(iVar30 - local_f4 >> 1);
            if (((((byte)uVar4 | (byte)uVar13) & 3) == 0) || ((int)local_d0 <= iVar29 - iVar21)) {
              *pbVar12 = *pbVar12 & 0xfe;
            }
            else {
              *pbVar12 = *pbVar12 | 1;
            }
            *(short *)(pbVar12 + 6) = (short)iVar10;
            *(short *)(pbVar12 + 8) = (short)iVar24;
            *(short *)(pbVar12 + 10) = (short)iVar24 - (short)iVar10;
            *(int *)(param_1 + (longlong)param_2 * 0x113 + 7) =
                 *(int *)(param_1 + (longlong)param_2 * 0x113 + 7) + -1;
            pbVar28 = (byte *)0x0;
            local_d4 = 0;
            pbVar18 = (byte *)0x0;
            iVar27 = iVar10;
            local_res18 = uVar4;
          }
          else {
            uVar14 = local_dc - local_e0 >> 0x1f;
            uVar15 = iVar24 - iVar27 >> 0x1f;
            if ((int)((iVar24 - iVar27 ^ uVar15) - uVar15) <
                (int)((local_dc - local_e0 ^ uVar14) - uVar14)) {
              *(ushort **)(pbVar12 + 0x40) = puVar22;
              if (local_f0 <= iVar16) {
                iVar16 = local_f0;
              }
              iVar10 = iVar30;
              if (iVar30 <= local_ec) {
                iVar10 = local_ec;
              }
              *(short *)(pbVar12 + 2) = (short)(iVar10 + iVar16 >> 1);
              *(short *)(pbVar12 + 4) = (short)(iVar10 - iVar16 >> 1);
              *(int *)(param_1 + (longlong)param_2 * 0x113 + 7) =
                   *(int *)(param_1 + (longlong)param_2 * 0x113 + 7) + -1;
              pbVar28 = (byte *)0x0;
              local_d4 = 0;
              pbVar18 = (byte *)0x0;
              local_f0 = iVar16;
              local_ec = iVar10;
            }
            else {
              if (iVar16 <= local_f0) {
                local_f0 = iVar16;
              }
              *(ushort **)(pbVar19 + 0x40) = puVar22;
              if (local_ec <= iVar30) {
                local_ec = iVar30;
              }
              iVar30 = local_ec;
              *(short *)(pbVar19 + 2) = (short)(iVar30 + local_f0 >> 1);
              *(short *)(pbVar19 + 4) = (short)(iVar30 - local_f0 >> 1);
              if (((((byte)local_res18 | (byte)uVar13) & 3) != 0) &&
                 (iVar29 - iVar21 < (int)local_d0)) {
                *pbVar19 = *pbVar19 | 1;
              }
              *(short *)(pbVar19 + 6) = sVar26;
              *(short *)(pbVar19 + 8) = sVar23;
              *(short *)(pbVar19 + 10) = sVar23 - sVar26;
              uVar11 = *(undefined8 *)(pbVar19 + 8);
              *(undefined8 *)pbVar12 = *(undefined8 *)pbVar19;
              *(undefined8 *)(pbVar12 + 8) = uVar11;
              uVar11 = *(undefined8 *)(pbVar19 + 0x18);
              *(undefined8 *)(pbVar12 + 0x10) = *(undefined8 *)(pbVar19 + 0x10);
              *(undefined8 *)(pbVar12 + 0x18) = uVar11;
              uVar11 = *(undefined8 *)(pbVar19 + 0x28);
              *(undefined8 *)(pbVar12 + 0x20) = *(undefined8 *)(pbVar19 + 0x20);
              *(undefined8 *)(pbVar12 + 0x28) = uVar11;
              uVar11 = *(undefined8 *)(pbVar19 + 0x38);
              *(undefined8 *)(pbVar12 + 0x30) = *(undefined8 *)(pbVar19 + 0x30);
              *(undefined8 *)(pbVar12 + 0x38) = uVar11;
              *(undefined8 *)(pbVar12 + 0x40) = *(undefined8 *)(pbVar19 + 0x40);
              *(int *)(param_1 + (longlong)param_2 * 0x113 + 7) =
                   *(int *)(param_1 + (longlong)param_2 * 0x113 + 7) + -1;
              pbVar28 = (byte *)0x0;
              local_d4 = 0;
              pbVar18 = (byte *)0x0;
              local_res20 = uVar13;
              local_f8 = local_res18;
              local_f4 = local_f0;
              local_ec = iVar30;
              local_e0 = iVar27;
              local_dc = iVar24;
              local_cc = iVar21;
              local_c8 = iVar29;
            }
          }
          goto LAB_1400db6fc;
        }
        pbVar28 = (byte *)(ulonglong)local_d4;
        pbVar18 = pbVar12;
      }
      pbVar12 = pbVar18;
      if ((int)pbVar28 == 0) {
        bVar3 = *(byte *)((longlong)puVar22 + 3);
        iVar16 = (int)(char)bVar3;
        iVar10 = -iVar16;
        if (-1 < (char)bVar3) {
          iVar10 = iVar16;
        }
        if (iVar10 != local_d8) {
          if (puVar22 != *(ushort **)(puVar22 + 0x14)) goto LAB_1400db94a;
        }
        iVar30 = *(int *)(param_1 + (longlong)param_2 * 0x113 + 7);
        local_e8 = 0;
        local_e4 = 0;
        local_c4 = iVar16;
        if (iVar30 < 0x12) {
          if (param_1[(longlong)param_2 * 0x113 + 8] == 0) {
            *(undefined4 *)((longlong)param_1 + (longlong)param_2 * 0x898 + 0x3c) = 0x12;
            param_1[(longlong)param_2 * 0x113 + 8] = param_1 + (longlong)param_2 * 0x113 + 0xc;
          }
        }
        else {
          iVar24 = *(int *)((longlong)param_1 + (longlong)param_2 * 0x898 + 0x3c);
          if (iVar24 <= iVar30) {
            if (0x1c71c70 < iVar24) {
              return 0x40;
            }
            iVar21 = iVar24 + 4 + (iVar24 >> 2);
            if ((iVar21 < iVar24) || (0x1c71c71 < iVar21)) {
              iVar21 = 0x1c71c71;
            }
            if ((undefined8 *)param_1[(longlong)param_2 * 0x113 + 8] ==
                param_1 + (longlong)param_2 * 0x113 + 0xc) {
              uVar11 = FUN_1400d3cc0(local_b0,0x48,0,iVar21,0,&local_e4);
              param_1[(longlong)param_2 * 0x113 + 8] = uVar11;
              if (local_e4 != 0) {
                return local_e4;
              }
              FUN_1405f3b80(uVar11,param_1 + (longlong)param_2 * 0x113 + 0xc,0x510);
              iVar30 = *(int *)(param_1 + (longlong)param_2 * 0x113 + 7);
              local_e8 = local_e4;
              *(int *)((longlong)param_1 + (longlong)param_2 * 0x898 + 0x3c) = iVar21;
            }
            else {
              uVar11 = FUN_1400d3cc0(local_b0,0x48,iVar24,iVar21,
                                     (undefined8 *)param_1[(longlong)param_2 * 0x113 + 8],&local_e4)
              ;
              param_1[(longlong)param_2 * 0x113 + 8] = uVar11;
              local_e8 = local_e4;
              if (local_e4 != 0) {
                return local_e4;
              }
              iVar30 = *(int *)(param_1 + (longlong)param_2 * 0x113 + 7);
              *(int *)((longlong)param_1 + (longlong)param_2 * 0x898 + 0x3c) = iVar21;
            }
          }
        }
        pbVar19 = (byte *)(param_1[(longlong)param_2 * 0x113 + 8] + (longlong)iVar30 * 0x48);
        *(int *)(param_1 + (longlong)param_2 * 0x113 + 7) = iVar30 + 1;
        if (local_e8 != 0) {
          return local_e8;
        }
        *(undefined8 *)pbVar19 = local_98;
        *(undefined8 *)(pbVar19 + 8) = uStack_90;
        *(undefined8 *)(pbVar19 + 0x10) = local_88;
        *(undefined8 *)(pbVar19 + 0x18) = uStack_80;
        *(undefined8 *)(pbVar19 + 0x20) = local_78;
        *(undefined8 *)(pbVar19 + 0x28) = uStack_70;
        *(undefined4 *)(pbVar19 + 0x30) = (undefined4)local_68;
        *(undefined4 *)(pbVar19 + 0x34) = local_68._4_4_;
        *(undefined4 *)(pbVar19 + 0x38) = (undefined4)uStack_60;
        *(undefined4 *)(pbVar19 + 0x3c) = uStack_60._4_4_;
        pbVar19[1] = bVar3;
        *(ushort **)(pbVar19 + 0x38) = puVar22;
        pbVar12 = pbVar19 + -0x48;
        if (pbVar18 == (byte *)0x0) {
          pbVar12 = pbVar18;
        }
        *(ushort **)(pbVar19 + 0x40) = puVar22;
        uVar13 = *puVar22;
        iVar30 = *(int *)(puVar22 + 0xc);
        iVar24 = *(int *)(puVar22 + 0xe);
        if ((uVar13 & 3) == 0) {
          iVar21 = iVar24;
          iVar29 = iVar24;
        }
        else {
          iVar21 = 32000;
          iVar29 = -32000;
        }
        pbVar28 = (byte *)0x1;
        local_d4 = 1;
        iVar27 = iVar24;
        local_res18 = uVar13;
        local_f4 = iVar30;
        if (puVar22 == *(ushort **)(puVar22 + 0x14)) {
          *(short *)(pbVar19 + 2) = (short)iVar30;
          if ((*puVar22 & 3) != 0) {
            *pbVar19 = *pbVar19 | 1;
          }
          *(ushort *)(pbVar19 + 6) = puVar22[0xe];
          *(ushort *)(pbVar19 + 8) = puVar22[0xe];
          pbVar19[10] = 0;
          pbVar19[0xb] = 0;
          pbVar28 = (byte *)0x0;
          pbVar19 = (byte *)0x0;
          local_d4 = 0;
        }
      }
LAB_1400db94a:
      local_c0 = iVar27;
      puVar22 = *(ushort **)(puVar22 + 0x10);
    } while( true );
  }
LAB_1400db986:
  uVar1 = param_1[(longlong)param_2 * 0x113 + 8];
  if (uVar1 < uVar1 + (longlong)*(int *)(param_1 + (longlong)param_2 * 0x113 + 7) * 0x48) {
    psVar25 = (short *)(uVar1 + 10);
    lVar20 = ((longlong)*(int *)(param_1 + (longlong)param_2 * 0x113 + 7) * 0x48 - 1U) / 0x48 + 1;
    do {
      lVar6 = *(longlong *)(psVar25 + 0x1b);
      iVar24 = *(int *)(*(longlong *)(psVar25 + 0x17) + 0x1c);
      iVar21 = *(int *)(lVar6 + 0x1c);
      iVar29 = *(int *)(*(longlong *)(*(longlong *)(psVar25 + 0x17) + 0x28) + 0x1c);
      if (iVar24 < iVar21) {
        if (iVar29 < iVar24) {
          *psVar25 = *psVar25 + (short)(iVar24 - iVar29 >> 1);
        }
        iVar24 = *(int *)(*(longlong *)(lVar6 + 0x20) + 0x1c);
        if (iVar21 < iVar24) {
          *psVar25 = *psVar25 + (short)(iVar24 - iVar21 >> 1);
        }
      }
      else {
        if (iVar24 < iVar29) {
          *psVar25 = *psVar25 + (short)(iVar29 - iVar24 >> 1);
        }
        iVar24 = *(int *)(*(longlong *)(lVar6 + 0x20) + 0x1c);
        if (iVar24 < iVar21) {
          *psVar25 = *psVar25 + (short)(iVar21 - iVar24 >> 1);
        }
      }
      psVar25 = psVar25 + 0x24;
      lVar20 = lVar20 + -1;
    } while (lVar20 != 0);
  }
  return iVar30;
LAB_1400db960:
  local_a8 = local_a8 + 1;
  if (local_a0 <= local_a8) goto code_r0x0001400db982;
  goto LAB_1400db260;
code_r0x0001400db982:
  iVar30 = local_e8;
  goto LAB_1400db986;
}



/* 1400dba80  FUN_1400dba80  size=482 */

/* [analysis] engine; 482 bytes, 133 instrs, 19 branches; callers: 4, callees: 0 */

void FUN_1400dba80(longlong param_1,int param_2,longlong param_3,int param_4)

{
  longlong *plVar1;
  longlong *plVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  longlong *plVar6;
  int iVar7;
  short sVar8;
  short *psVar9;
  char *pcVar10;
  longlong lVar11;
  int iVar12;
  
  lVar11 = (longlong)param_4 * 0x898 + param_1;
  plVar6 = *(longlong **)(lVar11 + 0x40);
  plVar2 = plVar6 + (longlong)*(int *)(lVar11 + 0x38) * 9;
  if (param_2 == 0) {
    iVar7 = 0;
  }
  else {
    iVar7 = *(int *)(param_3 + (ulonglong)(param_2 - 1) * 0xc);
  }
  iVar4 = *(int *)(*(longlong *)(param_1 + 0x1170) + 0x38);
  iVar12 = iVar4 * 8;
  iVar12 = (int)((iVar12 >> 0x1f & 0x7ffU) + iVar12) >> 0xb;
  if (iVar12 == 0) {
    iVar12 = 1;
  }
  iVar4 = iVar4 * 6000;
  iVar4 = (iVar4 >> 0x1f & 0x7ffU) + iVar4;
  if (plVar6 < plVar2) {
    pcVar10 = (char *)((longlong)plVar6 + 1);
    do {
      if ((int)*pcVar10 == *(int *)(lVar11 + 0x58)) {
        psVar9 = (short *)((longlong)plVar6 + 2);
        do {
          if ((int)*(char *)((longlong)psVar9 + -1) + (int)*pcVar10 == 0) {
            if ((int)*(short *)(pcVar10 + 1) < (int)*psVar9) {
              sVar3 = psVar9[3];
              if (*(short *)(pcVar10 + 7) <= psVar9[3]) {
                sVar3 = *(short *)(pcVar10 + 7);
              }
              sVar8 = psVar9[2];
              if (psVar9[2] <= *(short *)(pcVar10 + 5)) {
                sVar8 = *(short *)(pcVar10 + 5);
              }
              if (iVar12 <= (int)sVar3 - (int)sVar8) {
                iVar5 = (int)*psVar9 - (int)*(short *)(pcVar10 + 1);
                if (iVar7 != 0) {
                  iVar5 = (iVar5 * 0x400) / iVar7 + -0x400;
                  if (iVar5 < 0x2711) {
                    if (iVar5 < 1) {
                      iVar5 = 0;
                    }
                    else {
                      iVar5 = (iVar5 * iVar5) / 3000;
                    }
                  }
                  else {
                    iVar5 = 32000;
                  }
                }
                iVar5 = (int)(CONCAT44(iVar4 >> 0x1f,iVar4 >> 0xb) /
                             (longlong)((int)sVar3 - (int)sVar8)) + iVar5;
                if (iVar5 < *(int *)(pcVar10 + 0x2f)) {
                  *(int *)(pcVar10 + 0x2f) = iVar5;
                  *(short **)(pcVar10 + 0x1f) = psVar9 + -1;
                }
                if (iVar5 < *(int *)(psVar9 + 0x17)) {
                  *(int *)(psVar9 + 0x17) = iVar5;
                  *(char **)(psVar9 + 0xf) = pcVar10 + -1;
                }
              }
            }
          }
          plVar1 = (longlong *)(psVar9 + 0x23);
          psVar9 = psVar9 + 0x24;
        } while (plVar1 < plVar2);
      }
      plVar1 = (longlong *)(pcVar10 + 0x47);
      pcVar10 = pcVar10 + 0x48;
    } while (plVar1 < plVar2);
    plVar6 = plVar6 + 4;
    do {
      lVar11 = *plVar6;
      if ((lVar11 != 0) && (*(longlong **)(lVar11 + 0x20) != plVar6 + -4)) {
        *plVar6 = 0;
        plVar6[1] = *(longlong *)(lVar11 + 0x20);
      }
      plVar1 = plVar6 + 5;
      plVar6 = plVar6 + 9;
    } while (plVar1 < plVar2);
  }
  return;
}



/* 1400dbc70  FUN_1400dbc70  size=3007 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3007 bytes, 833 instrs, 122 branches; callers: 1, callees: 3 */

undefined8 FUN_1400dbc70(undefined8 *param_1,longlong param_2)

{
  bool bVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  uint uVar7;
  longlong *plVar8;
  int *piVar9;
  undefined8 uVar10;
  ushort uVar11;
  char *pcVar12;
  int *piVar13;
  longlong lVar14;
  int iVar15;
  uint *puVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ushort *puVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  int *piVar22;
  uint uVar23;
  int iVar24;
  ulonglong uVar25;
  uint uVar26;
  uint uVar27;
  uint uVar28;
  int iVar29;
  ulonglong uVar30;
  char cVar31;
  ulonglong uVar32;
  undefined1 auStack_2f8 [32];
  char local_2d8;
  char local_2d7;
  ushort local_2d6;
  uint local_2d4;
  uint local_2d0;
  uint local_2cc;
  uint local_2c8;
  int local_2c4;
  int local_2c0;
  uint local_2bc;
  uint local_2b8;
  uint local_2b4;
  uint local_2b0;
  ulonglong local_2a8;
  uint local_2a0;
  uint local_29c;
  int *local_298;
  uint local_290;
  uint local_28c;
  uint local_288;
  longlong local_280;
  ulonglong local_278;
  undefined8 *local_270;
  uint local_268;
  uint local_264;
  uint local_260;
  ulonglong local_258;
  char *local_250;
  undefined8 *local_248;
  uint *local_240;
  longlong local_238 [10];
  int local_1e8 [52];
  int local_118 [52];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_2f8;
  local_240 = (uint *)*param_1;
  local_248 = param_1 + 0x49b;
  local_298 = (int *)(&DAT_14064b8b0 + (longlong)(int)local_240[3] * 8);
  iVar5 = *local_298;
  local_260 = *(uint *)(param_1 + 7) / 0xe;
  local_280 = param_2;
  local_270 = param_1;
  if (iVar5 != 0x1499) {
    do {
      uVar32 = 0;
      local_2b0 = 0;
      local_288 = 0;
      local_2a0 = 0;
      local_29c = 0;
      cVar3 = (&DAT_14064a410)[iVar5];
      pcVar12 = &DAT_14064a410 + iVar5;
      piVar22 = local_298;
      uVar21 = uVar32;
      uVar18 = uVar32;
      if (cVar3 != '\0') {
        do {
          cVar31 = '\0';
          local_2d8 = '\0';
          while (cVar3 == ' ') {
            pcVar12 = pcVar12 + 1;
            cVar3 = *pcVar12;
          }
          local_250 = (char *)FUN_1400dda40(pcVar12,param_1,&local_2c0,&local_28c);
          uVar17 = uVar18;
          if (local_28c == 0) {
LAB_1400dc4c2:
            uVar18 = uVar17;
          }
          else {
            local_2d4 = 0;
            iVar5 = -0x80000000;
            if ((*(byte *)(piVar22 + 1) & 1) == 0) {
              iVar5 = 0x7fffffff;
            }
            if (local_28c != 0) {
              iVar4 = local_2c0;
              local_2c4 = iVar5;
              do {
                uVar18 = 0;
                local_2d7 = '\0';
                if (iVar4 != 0) {
                  iVar5 = FUN_1400cdd80(param_2,iVar4,1);
                  lVar14 = *(longlong *)(param_2 + 0x78);
                  local_238[0] = *(longlong *)(lVar14 + 0x98);
                  local_238[1] = *(longlong *)(lVar14 + 0xa0);
                  local_238[2] = *(longlong *)(lVar14 + 0xa8);
                  lVar2 = local_238[0];
                  local_238[4] = *(undefined8 *)(lVar14 + 0xb8);
                  local_238[3] = *(longlong *)(lVar14 + 0xb0);
                  if ((iVar5 == 0) && (2 < (short)((ulonglong)local_238[0] >> 0x10))) {
                    local_2d0 = 0;
                    uVar7 = 0xffffffff;
                    local_2cc = 0;
                    uVar17 = uVar18;
                    uVar25 = uVar18;
                    cVar3 = '\0';
                    if (0 < (longlong)(short)local_238[0]) {
                      uVar20 = uVar18;
                      uVar30 = uVar18;
                      do {
                        uVar28 = (uint)*(short *)(*(longlong *)(lVar14 + 0xb0) + uVar30 * 2);
                        uVar27 = (uint)uVar20;
                        if ((int)uVar27 < (int)uVar28) {
                          uVar26 = uVar7;
                          if ((*(byte *)(local_298 + 1) & 3) == 0) {
                            if ((int)uVar27 <= (int)uVar28) {
                              puVar16 = (uint *)(local_238[1] + 4 + (longlong)(int)uVar27 * 8);
                              uVar17 = uVar32;
                              uVar25 = uVar20;
                              do {
                                uVar23 = (uint)uVar25;
                                uVar32 = uVar17;
                                if (((int)uVar26 < 0) ||
                                   (uVar6 = *puVar16, (int)uVar6 < (int)uVar18)) {
                                  uVar6 = *puVar16;
                                  uVar18 = (ulonglong)uVar6;
                                  uVar26 = uVar23;
                                  if ((int)uVar6 <= (int)uVar21) {
                                    uVar21 = (ulonglong)uVar6;
                                  }
                                }
                                else {
                                  uVar32 = (ulonglong)uVar6;
                                  if ((int)uVar6 < (int)uVar17) {
                                    uVar32 = uVar17;
                                  }
                                }
                                uVar25 = (ulonglong)(uVar23 + 1);
                                puVar16 = puVar16 + 2;
                                uVar17 = uVar32;
                              } while ((int)(uVar23 + 1) <= (int)uVar28);
                              goto LAB_1400dbee7;
                            }
                          }
                          else if ((int)uVar27 <= (int)uVar28) {
                            puVar16 = (uint *)(local_238[1] + 4 + (longlong)(int)uVar27 * 8);
                            uVar17 = uVar21;
                            uVar25 = uVar20;
                            do {
                              uVar23 = (uint)uVar25;
                              uVar21 = uVar17;
                              if (((int)uVar26 < 0) || (uVar6 = *puVar16, (int)uVar18 < (int)uVar6))
                              {
                                uVar6 = *puVar16;
                                uVar18 = (ulonglong)uVar6;
                                uVar26 = uVar23;
                                if ((int)uVar32 <= (int)uVar6) {
                                  uVar32 = (ulonglong)uVar6;
                                }
                              }
                              else {
                                uVar21 = (ulonglong)uVar6;
                                if ((int)uVar17 < (int)uVar6) {
                                  uVar21 = uVar17;
                                }
                              }
                              uVar25 = (ulonglong)(uVar23 + 1);
                              puVar16 = puVar16 + 2;
                              uVar17 = uVar21;
                            } while ((int)(uVar23 + 1) <= (int)uVar28);
LAB_1400dbee7:
                            local_2a0 = (uint)uVar32;
                            local_29c = (uint)uVar21;
                            if (uVar26 != uVar7) {
                              uVar25 = (ulonglong)uVar28;
                              uVar17 = uVar20;
                              uVar7 = uVar26;
                              local_2d0 = uVar27;
                              local_2cc = uVar28;
                              goto LAB_1400dbf11;
                            }
                            uVar17 = (ulonglong)local_2d0;
                            uVar7 = uVar26;
                          }
                          uVar25 = (ulonglong)local_2cc;
                        }
LAB_1400dbf11:
                        uVar30 = uVar30 + 1;
                        uVar20 = (ulonglong)(uVar28 + 1);
                      } while ((longlong)uVar30 < (longlong)(short)local_238[0]);
                      cVar3 = local_2d7;
                    }
                    iVar5 = (int)uVar18;
                    if ((int)uVar7 < 0) {
LAB_1400dc415:
                      if ((*(byte *)(local_298 + 1) & 1) == 0) {
                        if (iVar5 < local_2c4) {
                          local_2d8 = cVar3;
                          local_2c4 = iVar5;
                        }
                      }
                      else {
                        if (iVar5 <= local_2c4) {
                          cVar3 = local_2d8;
                          iVar5 = local_2c4;
                        }
                        local_2d8 = cVar3;
                        local_2c4 = iVar5;
                      }
                    }
                    else {
                      uVar32 = (ulonglong)(int)uVar7;
                      local_278 = (ulonglong)(int)uVar25;
                      iVar4 = *(int *)(local_238[1] + uVar32 * 8);
                      uVar27 = 0xffffffff;
                      if ((*(byte *)(uVar32 + local_238[2]) & 3) == 1) {
                        uVar27 = uVar7;
                      }
                      uVar21 = uVar32;
                      uVar28 = uVar27;
                      local_2c8 = uVar7;
                      local_2bc = uVar27;
                      do {
                        uVar26 = local_2c8 - 1;
                        uVar21 = uVar21 - 1;
                        if ((int)local_2c8 <= (int)uVar17) {
                          uVar26 = local_2cc;
                          uVar21 = local_278;
                        }
                        iVar29 = *(int *)(local_238[1] + 4 + uVar21 * 8);
                        iVar15 = iVar29 - iVar5;
                        iVar29 = iVar5 - iVar29;
                        if (-1 < iVar15) {
                          iVar29 = iVar15;
                        }
                        if (5 < iVar29) {
                          iVar15 = *(int *)(local_238[1] + uVar21 * 8);
                          iVar24 = iVar15 - iVar4;
                          iVar15 = iVar4 - iVar15;
                          if (-1 < iVar24) {
                            iVar15 = iVar24;
                          }
                          if (iVar15 <= iVar29 * 0x14) break;
                          uVar28 = local_2bc;
                        }
                        if ((*(byte *)(uVar21 + local_238[2]) & 3) == 1) {
                          if ((int)uVar28 < 0) {
                            uVar28 = uVar26;
                          }
                          uVar27 = uVar26;
                          local_2bc = uVar28;
                        }
                        uVar17 = (ulonglong)local_2d0;
                        local_2c8 = uVar26;
                      } while (uVar26 != uVar7);
                      local_258 = (ulonglong)(int)local_2d0;
                      uVar21 = uVar32;
                      uVar18 = local_258;
                      uVar28 = uVar7;
                      do {
                        bVar1 = (longlong)local_278 <= (longlong)uVar21;
                        local_290 = uVar28 + 1;
                        uVar21 = uVar21 + 1;
                        if (bVar1) {
                          local_290 = (uint)uVar18;
                          uVar21 = local_258;
                        }
                        iVar29 = *(int *)(local_238[1] + 4 + uVar21 * 8);
                        iVar15 = iVar29 - iVar5;
                        iVar29 = iVar5 - iVar29;
                        if (-1 < iVar15) {
                          iVar29 = iVar15;
                        }
                        if (5 < iVar29) {
                          iVar15 = *(int *)(local_238[1] + uVar21 * 8);
                          iVar24 = iVar15 - iVar4;
                          iVar15 = iVar4 - iVar15;
                          if (-1 < iVar24) {
                            iVar15 = iVar24;
                          }
                          if (iVar15 <= iVar29 * 0x14) break;
                        }
                        if ((*(byte *)(uVar21 + local_238[2]) & 3) == 1) {
                          local_2bc = local_290;
                          if ((int)uVar27 < 0) {
                            uVar27 = local_290;
                          }
                        }
                        uVar18 = (ulonglong)local_2d0;
                        uVar28 = local_290;
                      } while (local_290 != uVar7);
                      local_2d6 = *(ushort *)(local_298 + 1);
                      uVar26 = local_2c8;
                      local_2b4 = uVar27;
                      if ((local_2d6 & 0x10) == 0) {
                        uVar7 = local_2bc;
                        local_2a8 = uVar32;
LAB_1400dc3a9:
                        uVar21 = (ulonglong)local_29c;
                        uVar32 = (ulonglong)local_2a0;
                        if ((-1 < (int)uVar27) && (-1 < (int)uVar7)) {
                          iVar4 = *(int *)(local_238[1] + (longlong)(int)uVar7 * 8);
                          iVar29 = *(int *)(local_238[1] + (longlong)(int)uVar27 * 8);
                          iVar15 = iVar4 - iVar29;
                          iVar4 = iVar29 - iVar4;
                          if (-1 < iVar15) {
                            iVar4 = iVar15;
                          }
                          if ((int)local_260 < iVar4) {
                            cVar3 = '\0';
                            goto LAB_1400dc415;
                          }
                        }
                        if (((*(byte *)((int)uVar26 + local_238[2]) & 3) == 1) &&
                           ((*(byte *)((int)uVar28 + local_238[2]) & 3) == 1)) {
                          cVar3 = '\0';
                        }
                        else {
                          cVar3 = '\x01';
                          if ((local_2d6 & 4) != 0) goto LAB_1400dc469;
                        }
                        goto LAB_1400dc415;
                      }
                      uVar21 = (ulonglong)(int)uVar28;
                      iVar29 = *(int *)(local_238[1] + uVar21 * 8);
                      local_264 = *(uint *)(local_270 + 7) / 0x19;
                      iVar15 = *(int *)(local_238[1] + (longlong)(int)local_2c8 * 8);
                      iVar24 = iVar29 - iVar15;
                      iVar29 = iVar15 - iVar29;
                      if (-1 < iVar24) {
                        iVar29 = iVar24;
                      }
                      local_2a8 = uVar21;
                      if (((int)local_264 <= iVar29) ||
                         ((int)(local_2cc - local_2d0) < (int)((uVar28 - local_2c8) + 2))) {
LAB_1400dc39a:
                        uVar7 = local_2bc;
LAB_1400dc39e:
                        goto LAB_1400dc3a9;
                      }
                      local_268 = *(uint *)(local_270 + 7) >> 2;
                      uVar6 = 0;
                      local_2b8 = 0;
                      uVar18 = uVar32;
                      uVar23 = uVar7;
                      do {
                        bVar1 = (longlong)uVar18 <= (longlong)local_258;
                        uVar23 = uVar23 - 1;
                        uVar18 = uVar18 - 1;
                        if (bVar1) {
                          uVar23 = local_2cc;
                          uVar18 = local_278;
                        }
                        iVar29 = *(int *)(local_238[1] + uVar18 * 8);
                      } while ((iVar29 == iVar4) && (uVar18 != uVar32));
                      if (uVar23 != uVar7) {
                        local_2d7 = iVar29 < iVar4;
                        bVar1 = false;
                        uVar32 = uVar21;
                        local_2b4 = uVar28;
                        uVar7 = uVar28;
                        do {
                          if (!bVar1) {
                            bVar1 = true;
                            uVar6 = 0xffffffff;
                            if ((*(byte *)(uVar32 + local_238[2]) & 3) == 1) {
                              uVar6 = uVar7;
                            }
                            uVar21 = uVar32;
                            local_2b8 = uVar6;
                            local_2b4 = uVar7;
                            local_2a8 = uVar32;
                          }
                          uVar18 = uVar32 + 1;
                          if ((longlong)local_278 <= (longlong)uVar32) {
                            uVar18 = local_258;
                          }
                          iVar4 = *(int *)(local_238[1] + 4 + uVar21 * 8);
                          uVar7 = uVar7 + 1;
                          if ((longlong)local_278 <= (longlong)uVar32) {
                            uVar7 = local_2d0;
                          }
                          iVar29 = iVar4 - iVar5;
                          if (-1 < iVar5 - iVar4) {
                            iVar29 = iVar5 - iVar4;
                          }
                          if ((int)local_268 < iVar29) {
                            bVar1 = false;
                          }
                          else {
                            iVar29 = *(int *)(local_238[1] + 4 + uVar18 * 8);
                            iVar15 = iVar29 - iVar4;
                            iVar4 = iVar4 - iVar29;
                            if (-1 < iVar15) {
                              iVar4 = iVar15;
                            }
                            if (5 < iVar4) {
                              iVar29 = *(int *)(local_238[1] + uVar21 * 8);
                              iVar15 = *(int *)(local_238[1] + uVar18 * 8);
                              iVar24 = iVar15 - iVar29;
                              iVar29 = iVar29 - iVar15;
                              if (-1 < iVar24) {
                                iVar29 = iVar24;
                              }
                              uVar21 = local_2a8;
                              if (iVar29 <= iVar4 * 0x14) {
                                bVar1 = false;
                                goto LAB_1400dc2ad;
                              }
                            }
                            if ((*(byte *)(uVar18 + local_238[2]) & 3) == 1) {
                              local_2b8 = uVar7;
                              if ((int)uVar6 < 0) {
                                uVar6 = uVar7;
                              }
                            }
                            iVar29 = *(int *)(local_238[1] + uVar21 * 8);
                            iVar15 = *(int *)(local_238[1] + uVar18 * 8);
                            if (iVar29 < iVar15 == (bool)local_2d7) {
                              iVar24 = iVar29 - iVar15;
                              if (-1 < iVar15 - iVar29) {
                                iVar24 = iVar15 - iVar29;
                              }
                              if ((int)local_264 <= iVar24) {
                                iVar5 = *(int *)(local_238[1] + 4 + (longlong)(int)local_2b4 * 8);
                                piVar22 = (int *)(local_238[1] + (longlong)(int)local_290 * 8);
                                uVar27 = uVar6;
                                goto LAB_1400dc2e0;
                              }
                            }
                            uVar21 = local_2a8;
                          }
LAB_1400dc2ad:
                          if (uVar7 == local_2c8) goto LAB_1400dc39a;
                          uVar32 = uVar18;
                        } while( true );
                      }
LAB_1400dc469:
                      uVar21 = (ulonglong)local_29c;
                      uVar32 = (ulonglong)local_2a0;
                    }
                    piVar22 = local_298;
                    param_2 = local_280;
                    cVar31 = local_2d8;
                  }
                  iVar5 = local_2c4;
                  iVar4 = local_2c0;
                  local_238[0] = lVar2;
                }
                local_2d4 = local_2d4 + 1;
              } while (local_2d4 < local_28c);
              uVar18 = (ulonglong)local_288;
            }
            uVar17 = uVar18;
            if (0xfffffffd < iVar5 + 0x7fffffffU) goto LAB_1400dc4c2;
            if (cVar31 != '\0') {
              local_288 = (int)uVar18 + 1;
              uVar17 = (ulonglong)local_288;
              local_1e8[uVar18] = iVar5;
              goto LAB_1400dc4c2;
            }
            local_118[local_2b0] = iVar5;
            local_2b0 = local_2b0 + 1;
          }
          cVar3 = *local_250;
          pcVar12 = local_250;
          param_1 = local_270;
        } while (cVar3 != '\0');
        uVar7 = (uint)uVar18;
        if ((local_2b0 != 0) || (uVar7 != 0)) {
          uVar27 = 1;
          if (1 < uVar7) {
            do {
              uVar17 = (ulonglong)uVar27;
              if (uVar27 != 0) {
                piVar13 = local_1e8 + uVar27;
                do {
                  iVar5 = *piVar13;
                  uVar28 = (int)uVar17 - 1;
                  uVar17 = (ulonglong)uVar28;
                  if (local_1e8[uVar17] <= iVar5) break;
                  *piVar13 = local_1e8[uVar17];
                  piVar13 = piVar13 + -1;
                  local_1e8[uVar17] = iVar5;
                } while (uVar28 != 0);
              }
              uVar27 = uVar27 + 1;
            } while (uVar27 < uVar7);
          }
          uVar27 = 1;
          if (1 < local_2b0) {
            do {
              uVar17 = (ulonglong)uVar27;
              if (uVar27 != 0) {
                piVar13 = local_118 + uVar27;
                do {
                  iVar5 = *piVar13;
                  uVar28 = (int)uVar17 - 1;
                  uVar17 = (ulonglong)uVar28;
                  if (local_118[uVar17] <= iVar5) break;
                  *piVar13 = local_118[uVar17];
                  piVar13 = piVar13 + -1;
                  local_118[uVar17] = iVar5;
                } while (uVar28 != 0);
              }
              uVar27 = uVar27 + 1;
            } while (uVar27 < local_2b0);
          }
          uVar27 = *(uint *)(local_248 + 0x1b);
          *(uint *)(local_248 + 0x1b) = uVar27 + 1;
          piVar13 = (int *)((longlong)local_248 + ((ulonglong)uVar27 * 9 + 0x37) * 4);
          if (local_2b0 == 0) {
            iVar5 = local_1e8[uVar18 >> 1];
            piVar13[3] = iVar5;
            *piVar13 = iVar5;
          }
          else {
            iVar5 = local_118[local_2b0 >> 1];
            if (uVar7 == 0) {
              piVar13[3] = iVar5;
              *piVar13 = iVar5;
            }
            else {
              *piVar13 = iVar5;
              piVar13[3] = local_1e8[uVar18 >> 1];
              iVar5 = *piVar13;
            }
          }
          iVar4 = piVar13[3];
          if ((iVar4 != iVar5) && (iVar5 < iVar4 != ((*(byte *)(piVar22 + 1) & 3) != 0))) {
            iVar5 = (iVar5 + iVar4) / 2;
            piVar13[3] = iVar5;
            *piVar13 = iVar5;
          }
          piVar13[6] = (int)uVar32;
          uVar7 = 0;
          piVar13[7] = (int)uVar21;
          piVar13[8] = 0;
          uVar11 = *(ushort *)(piVar22 + 1);
          if ((uVar11 & 1) != 0) {
            piVar13[8] = 2;
            uVar7 = 2;
            uVar11 = *(ushort *)(piVar22 + 1);
          }
          if ((uVar11 & 2) != 0) {
            uVar7 = uVar7 | 4;
            piVar13[8] = uVar7;
            uVar11 = *(ushort *)(piVar22 + 1);
          }
          if ((uVar11 & 4) != 0) {
            uVar7 = uVar7 | 8;
            piVar13[8] = uVar7;
            uVar11 = *(ushort *)(piVar22 + 1);
          }
          if ((uVar11 & 8) != 0) {
            piVar13[8] = uVar7 | 0x10;
          }
        }
      }
      iVar5 = piVar22[2];
      local_298 = piVar22 + 2;
    } while (iVar5 != 0x1499);
    local_248 = param_1 + 0x49b;
  }
  uVar32 = 1;
  uVar21 = 0;
  uVar7 = *(uint *)(local_248 + 0x1b);
  if (uVar7 == 0) {
    lVar14 = param_1[6];
    puVar19 = *(ushort **)(lVar14 + 0x10);
    if (0 < *(int *)(lVar14 + 8)) {
      do {
        if ((*puVar19 & 0x3fff) == *local_240) {
          *puVar19 = 0x41;
        }
        uVar7 = (int)uVar21 + 1;
        uVar21 = (ulonglong)uVar7;
        puVar19 = puVar19 + 1;
      } while ((int)uVar7 < *(int *)(lVar14 + 8));
    }
    uVar10 = 1;
  }
  else {
    plVar8 = local_238;
    uVar18 = (ulonglong)uVar7;
    lVar14 = (longlong)local_248 + 0xdc;
    do {
      *plVar8 = lVar14;
      plVar8 = plVar8 + 1;
      lVar14 = lVar14 + 0x24;
      uVar18 = uVar18 - 1;
    } while (uVar18 != 0);
    if (1 < uVar7) {
      do {
        iVar5 = (int)uVar32;
        if (iVar5 != 0) {
          plVar8 = local_238 + uVar32;
          do {
            uVar27 = (int)uVar32 - 1;
            uVar32 = (ulonglong)uVar27;
            piVar22 = (int *)local_238[uVar32];
            if ((*(byte *)(piVar22 + 8) & 6) == 0) {
              iVar4 = piVar22[3];
            }
            else {
              iVar4 = *piVar22;
            }
            piVar13 = (int *)*plVar8;
            if ((*(byte *)(piVar13 + 8) & 6) == 0) {
              iVar29 = piVar13[3];
            }
            else {
              iVar29 = *piVar13;
            }
            if (iVar4 <= iVar29) break;
            *plVar8 = (longlong)piVar22;
            plVar8 = plVar8 + -1;
            local_238[uVar32] = (longlong)piVar13;
          } while (uVar27 != 0);
        }
        uVar27 = iVar5 + 1;
        uVar32 = (ulonglong)uVar27;
      } while (uVar27 < uVar7);
    }
    if (uVar7 != 1) {
      do {
        uVar7 = (int)uVar21 + 1;
        piVar22 = (int *)local_238[uVar21];
        piVar13 = piVar22 + 3;
        if ((*(byte *)(piVar22 + 8) & 6) == 0) {
          piVar13 = piVar22;
        }
        piVar22 = (int *)local_238[uVar7];
        piVar9 = piVar22 + 3;
        if ((*(byte *)(piVar22 + 8) & 6) == 0) {
          piVar9 = piVar22;
        }
        if (*piVar9 < *piVar13) {
          *piVar13 = *piVar9;
        }
        uVar21 = (ulonglong)uVar7;
      } while (uVar7 < *(int *)(local_248 + 0x1b) - 1U);
    }
    uVar10 = 0;
  }
  return uVar10;
LAB_1400dc2e0:
  bVar1 = (longlong)local_278 <= (longlong)uVar18;
  uVar7 = uVar7 + 1;
  uVar18 = uVar18 + 1;
  if (bVar1) {
    uVar7 = local_2d0;
    uVar18 = local_258;
  }
  iVar29 = *(int *)(local_238[1] + 4 + uVar18 * 8);
  iVar15 = iVar29 - iVar5;
  iVar29 = iVar5 - iVar29;
  if (-1 < iVar15) {
    iVar29 = iVar15;
  }
  uVar26 = local_2b4;
  if (5 < iVar29) {
    iVar29 = *(int *)(local_238[1] + (longlong)(int)local_2b4 * 8);
    iVar15 = *piVar22 - iVar29;
    iVar29 = iVar29 - *piVar22;
    if (-1 < iVar15) {
      iVar29 = iVar15;
    }
    if (iVar29 <= iVar4 * 0x14) {
      if ((int)local_2d0 < (int)uVar7) {
        uVar28 = uVar7 - 1;
        uVar7 = local_2b8;
      }
      else {
        uVar7 = local_2b8;
        uVar28 = local_2cc;
      }
      goto LAB_1400dc39e;
    }
  }
  if (((*(byte *)(uVar18 + local_238[2]) & 3) == 1) && ((int)uVar27 < 0)) {
    uVar27 = uVar7;
  }
  uVar28 = uVar7;
  if (uVar7 == local_2c8) goto LAB_1400dc39e;
  local_2b8 = uVar7;
  goto LAB_1400dc2e0;
}



/* 1400dc830  FUN_1400dc830  size=965 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 965 bytes, 235 instrs, 28 branches; callers: 1, callees: 10 */

undefined1 * FUN_1400dc830(longlong *param_1,longlong param_2)

{
  ulonglong uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  char *pcVar5;
  ulonglong uVar6;
  undefined1 *puVar7;
  ulonglong uVar8;
  int iVar9;
  uint uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  longlong lVar13;
  int *piVar14;
  undefined1 auStack_6da8 [32];
  uint local_6d88;
  int local_6d84 [3];
  longlong local_6d78;
  undefined1 local_6d70 [24];
  undefined1 *local_6d58;
  undefined8 local_6d50;
  undefined1 *local_6d48;
  int local_6d40 [2];
  undefined8 local_6d38 [549];
  undefined4 local_5c10;
  undefined8 *local_5c08;
  undefined1 local_5bf8 [64];
  undefined1 local_5bb8 [4608];
  undefined8 local_49b8;
  longlong local_49b0;
  undefined8 local_49a8;
  undefined8 uStack_49a0;
  undefined8 local_4998;
  undefined8 local_4990;
  undefined8 local_4988;
  undefined4 local_4980;
  undefined1 local_497c [18756];
  ulonglong local_38;
  undefined8 uStack_30;
  
  uStack_30 = 0x1400dc849;
  local_38 = DAT_140759980 ^ (ulonglong)auStack_6da8;
  FUN_1405f43a0(local_6d70,0,0x1178);
  local_6d78 = *(longlong *)(param_2 + 0x98);
  *(undefined4 *)((longlong)param_1 + 0x44) = 0;
  iVar3 = 0;
  *(undefined4 *)(param_1 + 0x49c) = 0;
  pcVar5 = *(char **)((&PTR_DAT_14064ca20)[*(int *)(*param_1 + 8)] + 0x20);
  cVar2 = *pcVar5;
  if (cVar2 != '\0') {
    do {
      while (cVar2 == ' ') {
        pcVar5 = pcVar5 + 1;
        cVar2 = *pcVar5;
      }
      pcVar5 = (char *)FUN_1400dda40(pcVar5,param_1,local_6d84,&local_6d88);
      if ((local_6d88 < 2) && (iVar3 = local_6d84[0], local_6d84[0] != 0)) goto LAB_1400dc900;
      cVar2 = *pcVar5;
    } while (cVar2 != '\0');
    if (iVar3 != 0) {
LAB_1400dc900:
      iVar3 = FUN_1400cdd80(param_2,iVar3,1);
      if ((iVar3 == 0) && (lVar13 = *(longlong *)(param_2 + 0x78), 0 < *(short *)(lVar13 + 0x9a))) {
        local_49b8 = 0;
        local_4990 = 0;
        local_4988 = 0;
        FUN_1405f43a0(local_497c,0,0x493c);
        local_4980 = (undefined4)param_1[7];
        local_5c08 = &local_49b8;
        local_49a8 = 0x1000000010000;
        uStack_49a0 = 0;
        local_4998 = 0;
        local_5c10 = 0;
        local_49b0 = param_2;
        iVar3 = FUN_1400d9480(&local_6d78,lVar13 + 0x98);
        if (iVar3 == 0) {
          lVar13 = (longlong)param_1 + 0x3c;
          piVar14 = local_6d40;
          iVar3 = 0;
          do {
            uVar10 = 0;
            local_6d88 = 0;
            iVar4 = FUN_1400db100(&local_6d78,iVar3);
            if (iVar4 != 0) break;
            FUN_1400dba80(&local_6d78,0,0,iVar3);
            uVar6 = *(ulonglong *)(piVar14 + 2);
            uVar1 = uVar6 + (longlong)*piVar14 * 0x48;
            if (uVar6 < uVar1) {
              do {
                uVar8 = *(ulonglong *)(uVar6 + 0x20);
                if (((uVar8 != 0) && (*(ulonglong *)(uVar8 + 0x20) == uVar6)) && (uVar6 < uVar8)) {
                  iVar9 = (int)*(short *)(uVar6 + 2) - (int)*(short *)(uVar8 + 2);
                  iVar4 = (int)*(short *)(uVar8 + 2) - (int)*(short *)(uVar6 + 2);
                  if (-1 < iVar9) {
                    iVar4 = iVar9;
                  }
                  if (uVar10 < 0x10) {
                    uVar8 = (ulonglong)uVar10;
                    uVar10 = uVar10 + 1;
                    *(int *)(lVar13 + (uVar8 + 1) * 0xc) = iVar4;
                  }
                }
                uVar6 = uVar6 + 0x48;
              } while (uVar6 < uVar1);
              local_6d88 = uVar10;
            }
            FUN_1400ddb90(&local_6d88,lVar13 + 0xc);
            iVar3 = iVar3 + 1;
            *(uint *)(lVar13 + 8) = local_6d88;
            piVar14 = piVar14 + 0x226;
            lVar13 = lVar13 + 0x249c;
          } while (iVar3 < 2);
        }
      }
    }
  }
  lVar13 = local_6d78;
  if (*(int *)((longlong)param_1 + 0x44) == 0) {
    iVar3 = (int)param_1[7] * 0x32;
    iVar3 = (int)((iVar3 >> 0x1f & 0x7ffU) + iVar3) >> 0xb;
  }
  else {
    iVar3 = (int)param_1[9];
  }
  *(int *)((longlong)param_1 + 0x10c) = iVar3;
  *(undefined1 *)(param_1 + 0x22) = 0;
  *(int *)(param_1 + 0x21) = iVar3 / 5;
  if ((int)param_1[0x49c] == 0) {
    iVar3 = (int)param_1[7] * 0x32;
    iVar3 = (int)((iVar3 >> 0x1f & 0x7ffU) + iVar3) >> 0xb;
  }
  else {
    iVar3 = *(int *)((longlong)param_1 + 0x24e4);
  }
  puVar7 = (undefined1 *)((longlong)iVar3 * 0x66666667 & 0xffffffff);
  *(int *)((longlong)param_1 + 0x25a4) = iVar3 / 5;
  *(int *)(param_1 + 0x4b5) = iVar3;
  *(undefined1 *)((longlong)param_1 + 0x25ac) = 0;
  if (local_6d78 != 0) {
    puVar11 = local_6d38;
    lVar12 = 2;
    do {
      *(undefined4 *)(puVar11 + -1) = 0;
      *(undefined4 *)((longlong)puVar11 + -4) = 0;
      if ((undefined8 *)*puVar11 != puVar11 + 4) {
        FUN_1400d3bb0(lVar13);
        *puVar11 = 0;
      }
      puVar11[1] = 0;
      if ((undefined8 *)puVar11[2] != puVar11 + 0xa6) {
        FUN_1400d3bb0(lVar13);
        puVar11[2] = 0;
      }
      puVar11 = puVar11 + 0x113;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    if (local_6d48 != local_5bf8) {
      FUN_1400d3bb0(lVar13);
      local_6d48 = (undefined1 *)0x0;
    }
    puVar7 = local_5bb8;
    local_6d50 = 0;
    if (local_6d58 != puVar7) {
      puVar7 = (undefined1 *)FUN_1400d3bb0(lVar13);
    }
  }
  return puVar7;
}



/* 1400dcc00  FUN_1400dcc00  size=847 */

/* [analysis] engine; 847 bytes, 239 instrs, 38 branches; callers: 2, callees: 2 */

void FUN_1400dcc00(longlong param_1,longlong param_2,int param_3)

{
  ushort uVar1;
  uint uVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  int iVar6;
  byte *pbVar7;
  int iVar8;
  int *piVar9;
  int *piVar10;
  uint uVar11;
  ulonglong uVar12;
  int iVar13;
  int iVar14;
  
  if (param_3 == 0) {
    iVar14 = *(int *)(param_2 + 8);
    iVar13 = *(int *)(param_2 + 0x10);
  }
  else {
    iVar14 = *(int *)(param_2 + 0xc);
    iVar13 = *(int *)(param_2 + 0x14);
  }
  piVar10 = (int *)(param_1 + 0x3c + (longlong)param_3 * 0x249c);
  if ((piVar10[0x925] != iVar14) || (piVar10[0x926] != iVar13)) {
    uVar12 = 0;
    piVar10[0x925] = iVar14;
    piVar10[0x926] = iVar13;
    if (*(uint *)(param_1 + 0x25b0) != 0) {
      pbVar7 = (byte *)(param_1 + 0x25d4);
      do {
        if ((*pbVar7 & 0x10) != 0) {
          lVar4 = param_1 + (uVar12 * 9 + 0x96d) * 4;
          if (lVar4 != 0) {
            uVar11 = FUN_1400cea40(*(undefined4 *)(lVar4 + 0xc),iVar14);
            uVar1 = *(ushort *)(*(longlong *)(*(longlong *)(param_1 + 8) + 0x80) + 0x18);
            uVar2 = *(uint *)(*(longlong *)(param_1 + 0x30) + 0x18);
            iVar3 = 0x28;
            if (((uVar2 != 0) && (uVar1 <= uVar2)) && (iVar3 = 0x28, 5 < uVar1)) {
              iVar3 = 0x34;
            }
            uVar2 = iVar3 + uVar11 & 0xffffffc0;
            if ((uVar11 != uVar2) && (param_3 == 1)) {
              iVar8 = FUN_1400ce830(iVar14,uVar2,uVar11);
              iVar3 = *(int *)(param_1 + 0x38);
              if (*(uint *)(param_1 + 0x25b0) != 0) {
                uVar12 = (ulonglong)*(uint *)(param_1 + 0x25b0);
                piVar9 = (int *)(param_1 + 0x25d0);
                do {
                  iVar6 = piVar9[-1];
                  if (piVar9[-1] < iVar3) {
                    iVar6 = iVar3;
                  }
                  iVar3 = -*piVar9;
                  if (-*piVar9 < iVar6) {
                    iVar3 = iVar6;
                  }
                  uVar12 = uVar12 - 1;
                  piVar9 = piVar9 + 9;
                } while (uVar12 != 0);
              }
              iVar6 = FUN_1400cea40(iVar3,iVar8 - iVar14);
              uVar2 = FUN_1400cea40(iVar3,iVar8 - iVar14);
              if (iVar6 < 0) {
                uVar2 = -uVar2;
              }
              if ((uVar2 & 0xffffff80) == 0) {
                iVar14 = iVar8;
              }
            }
          }
          break;
        }
        uVar2 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar2;
        pbVar7 = pbVar7 + 0x24;
      } while (uVar2 < *(uint *)(param_1 + 0x25b0));
    }
    *piVar10 = iVar14;
    piVar10[1] = iVar13;
    if (param_3 == 0) {
      *(int *)(param_1 + 0x10) = iVar14;
      *(int *)(param_1 + 0x18) = iVar13;
    }
    else {
      *(int *)(param_1 + 0x14) = iVar14;
      *(int *)(param_1 + 0x1c) = iVar13;
    }
    uVar12 = 0;
    if (piVar10[2] != 0) {
      do {
        lVar4 = uVar12 + 1;
        iVar3 = FUN_1400cea40(piVar10[lVar4 * 3],iVar14);
        uVar2 = (int)uVar12 + 1;
        uVar12 = (ulonglong)uVar2;
        piVar10[lVar4 * 3 + 1] = iVar3;
        piVar10[lVar4 * 3 + 2] = iVar3;
      } while (uVar2 < (uint)piVar10[2]);
    }
    iVar3 = FUN_1400cea40(piVar10[0x34],iVar14);
    *(bool *)(piVar10 + 0x35) = iVar3 < 0x28;
    if (param_3 == 1) {
      uVar12 = 0;
      uVar2 = 0;
      if (piVar10[0x36] != 0) {
        do {
          lVar4 = uVar12 * 9 + 0x37;
          piVar9 = piVar10 + lVar4;
          iVar3 = FUN_1400cea40(piVar10[lVar4],iVar14);
          piVar9[1] = iVar3 + iVar13;
          piVar9[2] = iVar3 + iVar13;
          iVar3 = FUN_1400cea40(piVar9[3],iVar14);
          piVar9[8] = piVar9[8] & 0xfffffffe;
          piVar9[4] = iVar3 + iVar13;
          piVar9[5] = iVar3 + iVar13;
          iVar3 = FUN_1400cea40(*piVar9 - piVar9[3],iVar14);
          if (iVar3 + 0x30U < 0x61) {
            iVar8 = iVar3;
            if (iVar3 < 0) {
              iVar8 = -iVar3;
            }
            if (iVar8 < 0x20) {
              iVar6 = 0;
            }
            else {
              iVar6 = 0x40;
              if (iVar8 < 0x30) {
                iVar6 = 0x20;
              }
            }
            if (iVar3 < 0) {
              iVar6 = -iVar6;
            }
            uVar2 = piVar9[1] + 0x20U & 0xffffffc0;
            piVar9[2] = uVar2;
            piVar9[8] = piVar9[8] | 1;
            piVar9[5] = uVar2 - iVar6;
          }
          uVar2 = piVar10[0x36];
          uVar11 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar11;
        } while (uVar11 < uVar2);
      }
      uVar12 = 0;
      if (uVar2 != 0) {
        do {
          if ((((byte)piVar10[uVar12 * 9 + 0x3f] & 5) == 5) && (uVar5 = 0, uVar2 != 0)) {
            do {
              if (((piVar10[uVar5 * 9 + 0x3f] & 4U) == 0) &&
                 ((((piVar10[uVar5 * 9 + 0x3f] & 1U) != 0 &&
                   (piVar10[uVar5 * 9 + 0x39] <= piVar10[uVar12 * 9 + 0x3c])) &&
                  (piVar10[uVar12 * 9 + 0x39] <= piVar10[uVar5 * 9 + 0x3c])))) {
                piVar10[uVar12 * 9 + 0x3f] = piVar10[uVar12 * 9 + 0x3f] & 0xfffffffe;
                uVar2 = piVar10[0x36];
                break;
              }
              uVar2 = piVar10[0x36];
              uVar11 = (int)uVar5 + 1;
              uVar5 = (ulonglong)uVar11;
            } while (uVar11 < uVar2);
          }
          uVar11 = (int)uVar12 + 1;
          uVar12 = (ulonglong)uVar11;
        } while (uVar11 < uVar2);
      }
    }
  }
  return;
}



/* 1400dcf50  FUN_1400dcf50  size=550 */

/* [analysis] engine; 550 bytes, 169 instrs, 17 branches; callers: 2, callees: 3 */

int FUN_1400dcf50(longlong param_1,longlong param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  int iVar7;
  uint uVar8;
  int iVar9;
  int iVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  uint uVar14;
  int iVar15;
  
  lVar6 = *(longlong *)(*(longlong *)(param_1 + 8) + 0x2e0);
  uVar14 = (uint)*(ushort *)(*(longlong *)(param_2 + 0x80) + 0x18) << 0x10;
  if ((int)uVar14 < 0x40000) {
    uVar14 = 0x40000;
  }
  iVar7 = FUN_1400cc460(0x3e80000,(ulonglong)*(ushort *)(param_2 + 0x68) << 0x10);
  if (iVar7 < 0x28f) {
    return 0;
  }
  iVar13 = *(int *)(lVar6 + 0x24);
  iVar10 = *(int *)(lVar6 + 0x28);
  iVar11 = *(int *)(lVar6 + 0x3c);
  iVar1 = *(int *)(lVar6 + 0x38);
  iVar2 = *(int *)(lVar6 + 0x2c);
  iVar3 = *(int *)(lVar6 + 0x40);
  iVar4 = *(int *)(lVar6 + 0x34);
  iVar5 = *(int *)(lVar6 + 0x30);
  if (param_3 < 1) {
    uVar8 = 0x4b0000;
  }
  else {
    uVar8 = FUN_1400cea40(param_3 << 0x10,iVar7);
  }
  iVar9 = 0x1f;
  if (uVar8 != 0) {
    for (; uVar8 >> iVar9 == 0; iVar9 = iVar9 + -1) {
    }
  }
  iVar12 = 0x1f;
  if (uVar14 != 0) {
    for (; uVar14 >> iVar12 == 0; iVar12 = iVar12 + -1) {
    }
  }
  iVar15 = iVar11 * 0x10000;
  if (iVar12 + iVar9 < 0x2e) {
    iVar9 = FUN_1400cea40(uVar8,uVar14);
  }
  else {
    iVar9 = iVar15;
  }
  iVar12 = iVar13 * 0x10000;
  if (iVar12 <= iVar9) {
    if (iVar9 < iVar2 * 0x10000) {
      iVar13 = iVar2 - iVar13;
      iVar9 = FUN_1400cc460(iVar12,uVar14);
      if (iVar13 != 0) {
        iVar11 = FUN_1400ce830(uVar8 - iVar9,iVar5 - iVar10,iVar13);
        iVar13 = FUN_1400cc460(iVar10 << 0x10,uVar14);
        iVar11 = iVar11 + iVar13;
        goto LAB_1400dd13e;
      }
      iVar13 = iVar4 << 0x10;
LAB_1400dd0b1:
      iVar10 = FUN_1400cc460(iVar2 * 0x10000,uVar14);
      if (iVar4 - iVar2 != 0) {
        iVar11 = FUN_1400ce830(uVar8 - iVar10,iVar1 - iVar5,iVar4 - iVar2);
        iVar13 = FUN_1400cc460(iVar5 << 0x10,uVar14);
        iVar11 = iVar11 + iVar13;
        goto LAB_1400dd13e;
      }
    }
    else {
      iVar13 = iVar4 * 0x10000;
      if (iVar9 < iVar13) goto LAB_1400dd0b1;
      iVar10 = iVar3;
      if (iVar15 <= iVar9) goto LAB_1400dd135;
    }
    iVar13 = FUN_1400cc460(iVar13,uVar14);
    iVar11 = iVar11 - iVar4;
    iVar10 = iVar3;
    if (iVar11 != 0) {
      iVar11 = FUN_1400ce830(uVar8 - iVar13,iVar3 - iVar1,iVar11);
      iVar13 = FUN_1400cc460(iVar1 << 0x10,uVar14);
      iVar11 = iVar11 + iVar13;
      goto LAB_1400dd13e;
    }
  }
LAB_1400dd135:
  iVar11 = FUN_1400cc460(iVar10 << 0x10,uVar14);
LAB_1400dd13e:
  iVar7 = FUN_1400cc460(iVar11,iVar7);
  return (int)(short)((uint)(iVar7 + 0x8000) >> 0x10);
}



/* 1400dd180  FUN_1400dd180  size=523 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 523 bytes, 133 instrs, 10 branches; callers: 1, callees: 6 */

undefined8 FUN_1400dd180(longlong param_1,longlong param_2,longlong *param_3)

{
  short sVar1;
  short sVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  int iVar7;
  undefined8 uVar8;
  int iVar9;
  undefined1 auStack_88 [32];
  int local_68;
  int local_64;
  undefined4 local_60;
  longlong local_58;
  undefined8 local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStack_88;
  local_58 = *(longlong *)(param_2 + 0x78);
  lVar3 = *(longlong *)(param_1 + 8);
  iVar9 = (uint)*(ushort *)(param_2 + 0x68) * 0x10000;
  lVar4 = *(longlong *)(*(longlong *)(param_2 + 0x80) + 0x38);
  local_68 = 0;
  local_64 = 0;
  sVar1 = *(short *)(lVar3 + 0x2c8);
  sVar2 = *(short *)(lVar4 + 0xc);
  local_60 = FUN_1400cc460(0x3e80000,iVar9);
  local_50 = 0x10000;
  uStack_48 = 0x1000000000000;
  if (*(short *)(param_2 + 0x68) == 0) {
    uVar8 = 0xb9;
  }
  else if (*(code **)((&PTR_DAT_14064c0d0)[*(int *)(*param_3 + 4)] + 0x28) == (code *)0x0) {
    uVar8 = 7;
  }
  else {
    (**(code **)((&PTR_DAT_14064c0d0)[*(int *)(*param_3 + 4)] + 0x28))(param_3,&local_64,&local_68);
    if ((sVar2 != sVar1) || ((0 < local_68 && (local_68 != *(int *)(lVar3 + 0x2cc))))) {
      iVar5 = FUN_1400dcf50(param_1,param_2);
      uVar6 = FUN_1400cea40(iVar5 << 0x10,*(undefined4 *)(lVar4 + 0x10));
      iVar5 = FUN_1400cc460(uVar6,local_60);
      *(int *)(lVar3 + 0x2cc) = local_68;
      *(undefined2 *)(lVar3 + 0x2c8) = *(undefined2 *)(lVar4 + 0xc);
      *(int *)(lVar3 + 0x2d4) = (int)(short)((uint)(iVar5 + 0x8000) >> 0x10);
    }
    if ((sVar2 != sVar1) || ((0 < local_64 && (local_64 != *(int *)(lVar3 + 0x2d0))))) {
      iVar5 = FUN_1400dcf50(param_1,param_2);
      uVar6 = FUN_1400cea40(iVar5 * 0x10000,*(undefined4 *)(lVar4 + 0x14));
      iVar7 = FUN_1400cc460(uVar6,local_60);
      *(int *)(lVar3 + 0x2d0) = local_64;
      *(undefined2 *)(lVar3 + 0x2c8) = *(undefined2 *)(lVar4 + 0xc);
      *(int *)(lVar3 + 0x2d8) = (int)(short)((uint)(iVar7 + 0x8000) >> 0x10);
      uVar6 = FUN_1400cc460(iVar9 + iVar5 * -0x10000 + -0x80000,iVar9);
      *(undefined4 *)(lVar3 + 0x2dc) = uVar6;
    }
    lVar4 = local_58;
    FUN_1400cf2a0(local_58 + 0x98,*(undefined4 *)(lVar3 + 0x2d4),*(undefined4 *)(lVar3 + 0x2d8));
    uStack_48 = CONCAT44(*(undefined4 *)(lVar3 + 0x2dc),(undefined4)uStack_48);
    FUN_1400cf910(lVar4 + 0x98,&local_50);
    uVar8 = 0;
  }
  return uVar8;
}



/* 1400dd390  FUN_1400dd390  size=1704 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1704 bytes, 442 instrs, 53 branches; callers: 1, callees: 12 */

ulonglong FUN_1400dd390(longlong *param_1,longlong param_2,longlong param_3,uint param_4,
                       uint param_5)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined *puVar6;
  undefined *puVar7;
  longlong lVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  int iVar11;
  undefined4 uVar12;
  longlong *plVar13;
  ulonglong uVar14;
  uint uVar15;
  int iVar16;
  int iVar17;
  uint uVar18;
  int iVar19;
  int iVar20;
  longlong lVar21;
  ulonglong uVar22;
  undefined1 auStack_c8 [32];
  undefined8 local_a8;
  uint local_a0;
  uint local_9c;
  undefined8 local_98;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined4 local_88;
  undefined4 uStack_84;
  uint uStack_80;
  undefined4 uStack_7c;
  longlong local_78;
  longlong local_70;
  undefined8 local_68;
  longlong local_60;
  longlong local_58;
  undefined8 local_50;
  uint uStack_48;
  uint uStack_44;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStack_c8;
  lVar3 = *(longlong *)(param_3 + 0x80);
  lVar4 = *(longlong *)(param_3 + 0x78);
  lVar21 = *(longlong *)(lVar3 + 0x38);
  local_50 = *(longlong **)(lVar4 + 0xf0);
  local_a8 = *local_50;
  local_78 = param_1[2];
  uStack_80 = (int)param_5 >> 0x10 & 0xf;
  if ((*(int *)(lVar21 + 0x10) == 0) || (*(uint *)(lVar21 + 8) != uStack_80)) {
    *(uint *)(lVar21 + 8) = uStack_80;
    uVar12 = *(undefined4 *)(lVar3 + 0x1c);
    uVar9 = *(undefined4 *)(lVar3 + 0x20);
    uVar10 = *(undefined4 *)(lVar3 + 0x24);
    *(undefined4 *)(lVar21 + 0xc) = *(undefined4 *)(lVar3 + 0x18);
    *(undefined4 *)(lVar21 + 0x10) = uVar12;
    *(undefined4 *)(lVar21 + 0x14) = uVar9;
    *(undefined4 *)(lVar21 + 0x18) = uVar10;
    *(undefined8 *)(lVar21 + 0x1c) = *(undefined8 *)(lVar3 + 0x28);
    *(undefined4 *)(lVar21 + 0x24) = *(undefined4 *)(lVar3 + 0x30);
  }
  uStack_90 = *(undefined4 *)(lVar21 + 0x10);
  local_88 = 0;
  uStack_8c = *(undefined4 *)(lVar21 + 0x14);
  uVar15 = 0;
  *param_1 = param_3;
  lVar3 = *(longlong *)(param_3 + 0xb8);
  uStack_84 = 0;
  uStack_7c = 0;
  param_1[1] = lVar3;
  local_9c = param_4;
  local_98 = param_3;
  local_60 = param_3;
  local_58 = param_2;
  if ((lVar3 == 0) && (uVar15 = FUN_1400d8e10(param_3,param_1 + 1,param_2), uVar15 == 0)) {
    *(longlong *)(param_3 + 0xb8) = param_1[1];
    *(code **)(param_3 + 0xc0) = FUN_1400d8d40;
  }
  if (uVar15 != 0) {
    return (ulonglong)uVar15;
  }
  plVar5 = (longlong *)param_1[1];
  local_a0 = 0;
  if (*(uint *)(plVar5 + 1) <= local_9c) {
    return 6;
  }
  local_70 = (ulonglong)local_9c * 2;
  uVar14 = (ulonglong)(*(ushort *)(local_70 + plVar5[2]) & 0x3fff);
  puVar6 = (&PTR_DAT_14064d420)[uVar14];
  puVar7 = (&PTR_DAT_14064c0d0)[*(int *)(puVar6 + 4)];
  plVar13 = (longlong *)plVar5[uVar14 + 4];
  while (plVar13 == (longlong *)0x0) {
    local_68 = *(undefined8 *)(*plVar5 + 0x98);
    plVar13 = (longlong *)FUN_1400d3b20(local_68,*(undefined4 *)(puVar7 + 8),&local_a0);
    if (local_a0 != 0) break;
    *plVar13 = (longlong)puVar6;
    plVar13[6] = (longlong)plVar5;
    if ((*(code **)(puVar7 + 0x10) == (code *)0x0) ||
       (local_a0 = (**(code **)(puVar7 + 0x10))(plVar13,*plVar5), local_a0 == 0)) {
      plVar5[uVar14 + 4] = (longlong)plVar13;
      break;
    }
    if (*(code **)(puVar7 + 0x20) != (code *)0x0) {
      (**(code **)(puVar7 + 0x20))(plVar13);
    }
    FUN_1400d3bb0(local_68,plVar13);
    plVar13 = (longlong *)0x0;
    if (local_a0 != 0xffffffff) break;
    uVar15 = *(ushort *)(local_70 + plVar5[2]) & 0x3fff;
    uVar14 = (ulonglong)uVar15;
    puVar6 = (&PTR_DAT_14064d420)[uVar15];
    puVar7 = (&PTR_DAT_14064c0d0)[*(int *)(puVar6 + 4)];
    plVar13 = (longlong *)plVar5[(ulonglong)uVar15 + 4];
  }
  if (local_a0 != 0) {
    return (ulonglong)local_a0;
  }
  puVar6 = (&PTR_DAT_14064c0d0)[*(int *)(*plVar13 + 4)];
  param_1[3] = (longlong)plVar13;
  if (*(code **)(puVar6 + 0x18) == (code *)0x0) {
    *(undefined4 *)(plVar13 + 1) = (undefined4)local_98;
    *(undefined4 *)((longlong)plVar13 + 0xc) = local_98._4_4_;
    *(undefined4 *)(plVar13 + 2) = uStack_90;
    *(undefined4 *)((longlong)plVar13 + 0x14) = uStack_8c;
    plVar13[3] = CONCAT44(uStack_84,local_88);
    plVar13[4] = CONCAT44(uStack_7c,uStack_80);
  }
  else {
    (**(code **)(puVar6 + 0x18))(plVar13,&local_98);
  }
  lVar3 = local_78;
  if ((*(code **)(puVar6 + 0x30) != (code *)0x0) &&
     (uVar14 = (**(code **)(puVar6 + 0x30))(local_78,plVar13), (int)uVar14 != 0)) {
    return uVar14;
  }
  lVar21 = local_60;
  uVar14 = FUN_1400cdd80(local_60,local_9c,param_5 & 0xfffffffb | 0x2801);
  uVar22 = uVar14 & 0xffffffff;
  if ((int)uVar14 != 0) {
    return uVar14;
  }
  if ((uStack_80 == 1) &&
     ((cVar1 = *(char *)(*(longlong *)(lVar21 + 0xd0) + 0x58), cVar1 == '\0' ||
      ((cVar1 < '\0' && (*(char *)(local_58 + 0x21) == (char)uVar22)))))) {
    FUN_1400dd180(param_1,lVar21,plVar13);
  }
  cVar1 = *(char *)((longlong)local_50 + 0xc);
  *(char *)(param_1 + 4) = cVar1;
  if (cVar1 != '\0') {
    uVar12 = *(undefined4 *)((longlong)local_50 + 0x14);
    plVar5 = (longlong *)local_50[2];
    uStack_48 = (uint)local_50[3];
    uStack_44 = *(int *)((longlong)local_50 + 0x1c);
    *(int *)((longlong)param_1 + 0x24) = (int)local_50[2];
    *(undefined4 *)(param_1 + 5) = uVar12;
    *(uint *)((longlong)param_1 + 0x2c) = uStack_48;
    *(uint *)(param_1 + 6) = uStack_44;
    *(longlong *)((longlong)param_1 + 0x34) = local_50[4];
    local_50 = plVar5;
    iVar11 = FUN_1400ce690(&local_50);
    if (iVar11 == 0) {
      FUN_1400d1d10((longlong)param_1 + 0x34,&local_50);
    }
  }
  if (*(int *)(lVar4 + 0x60) == 0x6f75746c) {
    if ((char)param_1[4] != '\0') {
      FUN_1400cf9c0(lVar4 + 0x98,*(undefined4 *)((longlong)param_1 + 0x34),(int)param_1[7]);
    }
    *(undefined4 *)((longlong)param_1 + 0x3c) = *(undefined4 *)(lVar3 + 0xc);
    *(undefined4 *)(param_1 + 8) = *(undefined4 *)(lVar3 + 0x14);
    iVar11 = FUN_1400cea40(*(undefined4 *)(lVar4 + 0x40),*(undefined4 *)(lVar3 + 8));
    lVar21 = local_a8;
    *(int *)((longlong)param_1 + 0x44) = iVar11 + *(int *)(lVar3 + 0xc);
    *(undefined4 *)(param_1 + 9) = *(undefined4 *)(lVar3 + 0x14);
    if (*(short *)(lVar4 + 0x9a) != 0) {
      if (*(code **)(puVar6 + 0x38) != (code *)0x0) {
        uVar14 = (**(code **)(puVar6 + 0x38))(local_9c,lVar3,local_a8 + 0x18,plVar13);
        uVar22 = uVar14 & 0xffffffff;
        if ((int)uVar14 != 0) {
          return uVar14;
        }
      }
      if (uStack_80 == 1) {
        iVar11 = *(int *)((longlong)param_1 + 0x3c);
        iVar2 = *(int *)((longlong)param_1 + 0x44);
        uVar15 = iVar11 + 0x20U & 0xffffffc0;
        *(uint *)((longlong)param_1 + 0x3c) = uVar15;
        *(uint *)((longlong)param_1 + 0x44) = iVar2 + 0x20U & 0xffffffc0;
        *(uint *)(lVar4 + 0xdc) = uVar15 - iVar11;
        *(int *)(lVar4 + 0xe0) = *(int *)((longlong)param_1 + 0x44) - iVar2;
      }
      else if ((*(int *)(lVar3 + 0x48) < 2) || ((*(byte *)(lVar3 + 0x1168) & 4) != 0)) {
        iVar11 = *(int *)((longlong)param_1 + 0x3c);
        iVar2 = *(int *)((longlong)param_1 + 0x44);
        uVar15 = iVar11 + 0x20 + *(int *)(lVar3 + 0x1178) & 0xffffffc0;
        *(uint *)((longlong)param_1 + 0x3c) = uVar15;
        *(uint *)((longlong)param_1 + 0x44) = iVar2 + 0x20 + *(int *)(lVar3 + 0x117c) & 0xffffffc0;
        *(uint *)(lVar4 + 0xdc) = uVar15 - iVar11;
        *(int *)(lVar4 + 0xe0) = *(int *)((longlong)param_1 + 0x44) - iVar2;
      }
      else {
        lVar8 = *(longlong *)(lVar3 + 0x50);
        lVar3 = lVar8 + (longlong)*(int *)(lVar3 + 0x48) * 0x48;
        iVar20 = *(int *)((longlong)param_1 + 0x44) - *(int *)(lVar3 + -0x44);
        iVar11 = *(int *)(lVar8 + 8);
        iVar2 = *(int *)(lVar8 + 4);
        iVar16 = iVar11 - iVar2;
        iVar17 = *(int *)(lVar3 + -0x40) + iVar20;
        iVar19 = iVar16 + -8;
        if (0x17 < iVar2) {
          iVar19 = iVar16;
        }
        iVar16 = iVar17 + 8;
        if (0x17 < iVar20) {
          iVar16 = iVar17;
        }
        uVar15 = iVar19 + 0x20U & 0xffffffc0;
        *(uint *)((longlong)param_1 + 0x3c) = uVar15;
        uVar18 = iVar16 + 0x20U & 0xffffffc0;
        *(uint *)((longlong)param_1 + 0x44) = uVar18;
        if ((iVar11 <= (int)uVar15) && (0 < iVar2)) {
          uVar15 = uVar15 - 0x40;
          *(uint *)((longlong)param_1 + 0x3c) = uVar15;
        }
        if (((int)uVar18 <= *(int *)(lVar3 + -0x40)) && (0 < iVar20)) {
          *(uint *)((longlong)param_1 + 0x44) = uVar18 + 0x40;
        }
        *(uint *)(lVar4 + 0xdc) = uVar15 - iVar19;
        *(int *)(lVar4 + 0xe0) = *(int *)((longlong)param_1 + 0x44) - iVar16;
      }
      goto LAB_1400dd6db;
    }
  }
  else {
    uVar22 = 7;
  }
  lVar21 = local_a8;
LAB_1400dd6db:
  local_a8._0_4_ = *(int *)(lVar4 + 0x44) - *(int *)(lVar4 + 0x38);
  local_a8._4_4_ = *(int *)(lVar4 + 0x48) - *(int *)(lVar4 + 0x3c);
  uVar12 = FUN_1400cea40((int)local_a8,(int)plVar13[2]);
  local_a8 = CONCAT44(local_a8._4_4_,uVar12);
  uVar12 = FUN_1400cea40(local_a8._4_4_,*(undefined4 *)((longlong)plVar13 + 0x14));
  lVar21 = lVar21 + 0x18;
  local_a8 = CONCAT44(uVar12,(int)local_a8);
  if ((char)param_1[4] != '\0') {
    FUN_1400cf910(lVar21,(longlong)param_1 + 0x24);
    FUN_1400d1d10(&local_a8,(longlong)param_1 + 0x24);
  }
  if (*(int *)((longlong)param_1 + 0x3c) != 0) {
    FUN_1400cf9c0(lVar21,-*(int *)((longlong)param_1 + 0x3c),0);
  }
  FUN_1400cf6d0(lVar21,&local_50);
  uStack_48 = uStack_48 + 0x3f & 0xffffffc0;
  uVar15 = (uint)local_50 & 0xffffffc0;
  *(uint *)(lVar4 + 0x38) = uVar15;
  *(uint *)(lVar4 + 0x30) = uStack_48 - uVar15;
  uStack_44 = uStack_44 + 0x3f & 0xffffffc0;
  *(uint *)(lVar4 + 0x3c) = uStack_44;
  *(uint *)(lVar4 + 0x44) = (int)local_a8 + uVar15 & 0xffffffc0;
  *(uint *)(lVar4 + 0x34) = uStack_44 - (local_50._4_4_ & 0xffffffc0);
  local_50 = (longlong *)((ulonglong)local_50 & 0xffffffc0ffffffc0);
  *(uint *)(lVar4 + 0x48) = local_a8._4_4_ + uStack_44 & 0xffffffc0;
  if ((uStack_80 == 1) ||
     (((*(byte *)(*(longlong *)(lVar4 + 8) + 8) & 4) == 0 &&
      (((*(uint *)(param_1[1] + 8) <= local_9c ||
        (-1 < *(short *)(local_70 + *(longlong *)(param_1[1] + 0x10)))) ||
       ((char)plVar13[5] == '\0')))))) {
    if (*(int *)(lVar4 + 0x40) != 0) {
      *(int *)(lVar4 + 0x40) =
           *(int *)((longlong)param_1 + 0x44) - *(int *)((longlong)param_1 + 0x3c);
    }
  }
  else {
    uVar12 = FUN_1400cea40(*(undefined4 *)(lVar4 + 0x40),(int)plVar13[2]);
    *(undefined4 *)(lVar4 + 0x40) = uVar12;
    *(undefined8 *)(lVar4 + 0xdc) = 0;
  }
  iVar11 = FUN_1400cea40(*(undefined4 *)(lVar4 + 0x4c),*(undefined4 *)((longlong)plVar13 + 0x14));
  *(undefined4 *)(lVar4 + 0x60) = 0x6f75746c;
  *(uint *)(lVar4 + 0x40) = *(int *)(lVar4 + 0x40) + 0x20U & 0xffffffc0;
  *(uint *)(lVar4 + 0x4c) = iVar11 + 0x20U & 0xffffffc0;
  return uVar22;
}



/* 1400dda40  FUN_1400dda40  size=325 */

/* [analysis] engine; 325 bytes, 98 instrs, 19 branches; callers: 6, callees: 1 */

byte * FUN_1400dda40(byte *param_1,longlong param_2,undefined4 *param_3,undefined4 *param_4)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined4 uVar6;
  int iVar7;
  uint uVar8;
  
  uVar6 = 0;
  uVar5 = 0;
  bVar2 = *param_1;
  while (bVar2 == 0x20) {
    pbVar1 = param_1 + 1;
    param_1 = param_1 + 1;
    bVar2 = *pbVar1;
  }
  uVar8 = (uint)bVar2;
  param_1 = param_1 + 1;
  if (0x7f < bVar2) {
    if (bVar2 < 0xe0) {
      uVar8 = 0x1f;
      iVar7 = 1;
    }
    else if (bVar2 < 0xf0) {
      uVar8 = 0xf;
      iVar7 = 2;
    }
    else {
      uVar8 = 7;
      iVar7 = 3;
    }
    uVar8 = bVar2 & uVar8;
    do {
      bVar2 = *param_1;
      param_1 = param_1 + 1;
      uVar8 = (int)(char)bVar2 & 0x3fU | uVar8 << 6;
      iVar7 = iVar7 + -1;
    } while (iVar7 != 0);
  }
  bVar2 = *param_1;
  if (bVar2 != 0x20) {
    do {
      if (bVar2 == 0) break;
      uVar5 = (uint)bVar2;
      param_1 = param_1 + 1;
      if (0x7f < uVar5) {
        if (uVar5 < 0xe0) {
          uVar3 = 0x1f;
          iVar7 = 1;
        }
        else if (uVar5 < 0xf0) {
          uVar3 = 0xf;
          iVar7 = 2;
        }
        else {
          uVar3 = 7;
          iVar7 = 3;
        }
        uVar5 = uVar5 & uVar3;
        do {
          bVar2 = *param_1;
          param_1 = param_1 + 1;
          uVar5 = (int)(char)bVar2 & 0x3fU | uVar5 << 6;
          iVar7 = iVar7 + -1;
        } while (iVar7 != 0);
      }
      bVar2 = *param_1;
    } while (bVar2 != 0x20);
    if (uVar5 != 0) {
      uVar4 = 0;
      goto LAB_1400ddb67;
    }
  }
  uVar6 = 1;
  uVar4 = FUN_1400cd090(**(undefined8 **)(param_2 + 0x30),uVar8);
LAB_1400ddb67:
  *param_3 = uVar4;
  *param_4 = uVar6;
  return param_1;
}



/* 1400ddb90  FUN_1400ddb90  size=953 */

/* [analysis] engine; 953 bytes, 257 instrs, 24 branches; callers: 2, callees: 0 */

void FUN_1400ddb90(uint *param_1,int *param_2,int param_3)

{
  int *piVar1;
  undefined8 uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  int *piVar10;
  ulonglong uVar11;
  uint uVar12;
  uint uVar13;
  uint uVar14;
  uint uVar15;
  uint uVar16;
  ulonglong uVar17;
  int iVar18;
  int iVar19;
  int iVar20;
  int iVar21;
  int iVar22;
  int iVar23;
  int iVar24;
  int iVar25;
  uint local_res20;
  int local_78;
  
  uVar14 = *param_1;
  if (uVar14 != 1) {
    uVar15 = 1;
    if (1 < uVar14) {
      do {
        uVar11 = (ulonglong)uVar15;
        if (uVar15 != 0) {
          piVar10 = param_2 + (ulonglong)uVar15 * 3;
          do {
            uVar14 = (int)uVar11 - 1;
            uVar11 = (ulonglong)uVar14;
            piVar1 = param_2 + uVar11 * 3;
            if (param_2[uVar11 * 3] <= *piVar10) break;
            uVar2 = *(undefined8 *)piVar10;
            iVar18 = piVar10[2];
            iVar20 = piVar1[1];
            iVar19 = piVar1[2];
            *piVar10 = *piVar1;
            piVar10[1] = iVar20;
            piVar10[2] = iVar19;
            piVar10 = piVar10 + -3;
            *(undefined8 *)piVar1 = uVar2;
            piVar1[2] = iVar18;
          } while (uVar14 != 0);
        }
        uVar14 = *param_1;
        uVar15 = uVar15 + 1;
      } while (uVar15 < uVar14);
    }
    iVar18 = *param_2;
    local_res20 = 0;
    uVar15 = 0;
    uVar16 = 1;
    if (1 < uVar14) {
      uVar12 = 2;
      local_78 = iVar18;
      do {
        iVar19 = 0;
        if ((param_3 < param_2[(ulonglong)uVar16 * 3] - iVar18) || (uVar16 == uVar14 - 1)) {
          if ((param_2[(ulonglong)uVar16 * 3] - iVar18 <= param_3) && (uVar16 == uVar14 - 1)) {
            uVar16 = uVar16 + 1;
            uVar12 = uVar12 + 1;
          }
          uVar14 = uVar15;
          if ((uVar15 < uVar16) && (7 < uVar16 - uVar15)) {
            uVar13 = uVar15 + 2;
            iVar18 = 0;
            iVar20 = 0;
            iVar22 = 0;
            iVar24 = 0;
            iVar19 = 0;
            iVar21 = 0;
            iVar23 = 0;
            iVar25 = 0;
            do {
              iVar3 = param_2[(ulonglong)uVar13 * 3];
              param_2[(ulonglong)uVar13 * 3] = 0;
              iVar4 = param_2[(ulonglong)(uVar13 + 1) * 3];
              param_2[(ulonglong)(uVar13 + 1) * 3] = 0;
              iVar5 = param_2[(ulonglong)(uVar13 - 1) * 3];
              uVar11 = (ulonglong)uVar14;
              uVar14 = uVar14 + 8;
              param_2[(ulonglong)(uVar13 - 1) * 3] = 0;
              iVar6 = param_2[uVar11 * 3];
              iVar7 = param_2[(ulonglong)(uVar13 + 5) * 3];
              param_2[uVar11 * 3] = 0;
              iVar8 = param_2[(ulonglong)(uVar13 + 4) * 3];
              param_2[(ulonglong)(uVar13 + 4) * 3] = 0;
              iVar18 = iVar6 + iVar18;
              iVar20 = iVar5 + iVar20;
              iVar22 = iVar3 + iVar22;
              iVar24 = iVar4 + iVar24;
              param_2[(ulonglong)(uVar13 + 5) * 3] = 0;
              iVar3 = param_2[(ulonglong)(uVar13 + 3) * 3];
              uVar9 = uVar13 + 2;
              param_2[(ulonglong)(uVar13 + 3) * 3] = 0;
              iVar4 = param_2[(ulonglong)uVar9 * 3];
              uVar13 = uVar13 + 8;
              param_2[(ulonglong)uVar9 * 3] = 0;
              iVar19 = iVar4 + iVar19;
              iVar21 = iVar3 + iVar21;
              iVar23 = iVar8 + iVar23;
              iVar25 = iVar7 + iVar25;
            } while (uVar14 < uVar16 - (uVar16 - uVar15 & 7));
            iVar19 = iVar19 + iVar18 + iVar23 + iVar22 + iVar21 + iVar20 + iVar25 + iVar24;
            uVar15 = local_res20;
          }
          iVar18 = 0;
          iVar20 = 0;
          if (uVar14 < uVar16) {
            if (1 < uVar16 - uVar14) {
              piVar10 = param_2 + (ulonglong)uVar14 * 3;
              uVar13 = ((uVar16 - uVar14) - 2 >> 1) + 1;
              uVar11 = (ulonglong)uVar13;
              uVar14 = uVar14 + uVar13 * 2;
              do {
                iVar18 = iVar18 + *piVar10;
                iVar20 = iVar20 + piVar10[3];
                *piVar10 = 0;
                piVar10[3] = 0;
                piVar10 = piVar10 + 6;
                uVar11 = uVar11 - 1;
              } while (uVar11 != 0);
            }
            if (uVar14 < uVar16) {
              uVar11 = (ulonglong)uVar14;
              iVar19 = iVar19 + param_2[uVar11 * 3];
              uVar14 = uVar14 + 1;
              param_2[uVar11 * 3] = 0;
            }
            iVar19 = iVar19 + iVar20 + iVar18;
          }
          param_2[(ulonglong)uVar15 * 3] = iVar19 / (int)uVar14;
          uVar14 = *param_1;
          if (uVar16 < uVar14 - 1) {
            local_78 = param_2[(ulonglong)uVar12 * 3];
            iVar18 = local_78;
            uVar15 = uVar12;
            local_res20 = uVar12;
          }
          else {
            iVar18 = local_78;
          }
        }
        uVar16 = uVar16 + 1;
        uVar12 = uVar12 + 1;
      } while (uVar16 < uVar14);
    }
    uVar11 = 1;
    uVar16 = 1;
    uVar15 = 1;
    if (1 < uVar14) {
      do {
        piVar10 = param_2 + (ulonglong)uVar15 * 3;
        uVar17 = uVar11;
        if (param_2[(ulonglong)uVar15 * 3] != 0) {
          iVar18 = piVar10[1];
          uVar17 = (ulonglong)((int)uVar11 + 1);
          param_2[uVar11 * 3] = *piVar10;
          (param_2 + uVar11 * 3)[1] = iVar18;
          param_2[uVar11 * 3 + 2] = piVar10[2];
        }
        uVar16 = (uint)uVar17;
        uVar15 = uVar15 + 1;
        uVar11 = uVar17;
      } while (uVar15 < *param_1);
    }
    *param_1 = uVar16;
  }
  return;
}



/* 1400ddf50  FUN_1400ddf50  size=826 */

/* [analysis] engine; 826 bytes, 245 instrs, 20 branches; callers: 2, callees: 3 */

void FUN_1400ddf50(uint *param_1,longlong param_2,int param_3,uint *param_4,uint *param_5)

{
  uint uVar1;
  undefined8 uVar2;
  int iVar3;
  uint uVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  uint uVar8;
  uint uVar9;
  short *psVar10;
  uint uVar11;
  longlong lVar12;
  uint uVar13;
  int iVar14;
  int iVar15;
  uint uVar16;
  uint uVar17;
  
  if (param_3 == 1) {
    uVar11 = *(uint *)(param_2 + 0x10);
    uVar9 = *(uint *)(param_2 + 0x14);
  }
  else {
    uVar11 = *(uint *)(param_2 + 8);
    uVar9 = *(uint *)(param_2 + 0xc);
  }
  param_1[0xb] = uVar11;
  param_1[0xc] = uVar9;
  param_1[0xd] = 0x80000000;
  param_1[0xe] = 0;
  uVar2 = *(undefined8 *)((longlong)param_3 * 0x898 + 0x40 + param_2);
  iVar6 = *(int *)((longlong)param_3 * 0x898 + 0x38 + param_2);
  lVar12 = *(longlong *)(param_2 + 0x20);
  iVar15 = *(int *)(param_2 + 0x1c);
  *param_4 = uVar11;
  *param_5 = uVar9;
  if ((0 < iVar6) && (iVar14 = (int)*(short *)(lVar12 + 0xc), 1 < (longlong)iVar15)) {
    psVar10 = (short *)(lVar12 + 0x3c);
    lVar12 = (longlong)iVar15 + -1;
    iVar15 = iVar14;
    do {
      iVar7 = (int)*psVar10;
      psVar10 = psVar10 + 0x18;
      iVar3 = iVar7;
      if (iVar15 <= iVar7) {
        iVar3 = iVar15;
      }
      iVar15 = iVar3;
      if (iVar7 <= iVar14) {
        iVar7 = iVar14;
      }
      iVar14 = iVar7;
      lVar12 = lVar12 + -1;
    } while (lVar12 != 0);
    if (iVar15 < iVar14) {
      iVar3 = FUN_1400cea40(iVar15,uVar11);
      *param_1 = iVar3 + uVar9;
      iVar3 = FUN_1400cea40(iVar14,uVar11);
      uVar1 = *param_1;
      uVar13 = uVar1 & 0xffffffe0;
      param_1[4] = uVar13;
      uVar9 = iVar3 + uVar9;
      param_1[1] = uVar9;
      param_1[2] = uVar1 & 0xffffffc0;
      uVar16 = uVar9 & 0xffffffe0;
      param_1[6] = uVar16;
      param_1[3] = uVar9 + 0x3f & 0xffffffc0;
      uVar4 = uVar13 + 0x20;
      param_1[5] = uVar4;
      param_1[7] = uVar16 + 0x20;
      if ((int)uVar9 < (int)uVar4) {
        param_1[5] = uVar9;
        uVar4 = uVar9;
      }
      uVar17 = uVar16;
      if ((int)uVar16 < (int)uVar1) {
        param_1[6] = uVar1;
        uVar17 = uVar1;
      }
      uVar8 = uVar9 - uVar1;
      param_1[8] = uVar8;
      if ((int)uVar8 < 0x41) {
        param_1[5] = uVar1;
        param_1[6] = uVar9;
        uVar17 = uVar9;
        uVar4 = uVar1;
      }
      uVar17 = uVar17 - uVar4;
      uVar13 = (uVar16 + 0x20) - uVar13;
      param_1[9] = uVar17;
      iVar3 = 0x10;
      param_1[10] = uVar13;
      if (((int)uVar8 < 0x81) && (iVar3 = 8, (int)uVar8 < 0x61)) {
        iVar3 = 4;
      }
      uVar9 = uVar8 - iVar3;
      if ((int)uVar17 < (int)uVar9) {
        param_1[9] = uVar9;
        uVar17 = uVar9;
      }
      uVar9 = uVar8 + iVar3;
      if ((int)uVar9 < (int)uVar13) {
        param_1[10] = uVar9;
        uVar13 = uVar9;
      }
      uVar9 = (int)(uVar8 * 3 + ((int)(uVar8 * 3) >> 0x1f & 3U)) >> 2;
      if ((int)uVar17 < (int)uVar9) {
        param_1[9] = uVar9;
        uVar17 = uVar9;
      }
      uVar9 = (int)(uVar8 * 5 + ((int)(uVar8 * 5) >> 0x1f & 3U)) >> 2;
      if ((int)uVar9 < (int)uVar13) {
        param_1[10] = uVar9;
        uVar13 = uVar9;
      }
      if ((int)uVar17 <= (int)uVar13) {
        do {
          uVar9 = param_1[8];
          uVar4 = *param_1;
          uVar1 = param_1[1];
          uVar16 = (uVar9 - uVar17) + uVar4;
          uVar13 = uVar1;
          if ((int)uVar17 < (int)uVar9) {
            uVar8 = param_1[5];
            if ((int)uVar8 < (int)uVar16) {
              uVar13 = uVar1 + (uVar8 - uVar16);
              uVar16 = uVar8;
            }
          }
          else {
            uVar8 = param_1[4];
            if ((int)uVar16 < (int)uVar8) {
              uVar13 = uVar1 + (uVar8 - uVar16);
              uVar16 = uVar8;
            }
          }
          iVar3 = uVar4 - uVar16;
          if ((int)uVar4 <= (int)uVar16) {
            iVar3 = uVar16 - uVar4;
          }
          iVar7 = (iVar3 - uVar1) + uVar13;
          if ((int)uVar13 < (int)uVar1) {
            iVar7 = (uVar1 - uVar13) + iVar3;
          }
          iVar3 = FUN_1400cc460(uVar17 - uVar9,iVar14 - iVar15);
          iVar5 = FUN_1400cea40(iVar15,uVar11 + iVar3);
          FUN_1400de290(param_1,uVar11 + iVar3,uVar16 - iVar5,uVar16,uVar13,iVar7 * 10,uVar2,iVar6);
          uVar17 = uVar17 + 1;
        } while ((int)uVar17 <= (int)param_1[10]);
      }
      uVar9 = param_1[0xb];
      uVar4 = param_1[0xc];
      iVar3 = uVar9 - uVar11;
      iVar6 = FUN_1400cea40(iVar15,iVar3);
      *(uint *)(param_2 + 0x1178) = iVar6 + uVar4;
      iVar6 = FUN_1400cea40(iVar14,iVar3);
      *(uint *)(param_2 + 0x117c) = iVar6 + uVar4;
      *param_4 = uVar9;
      *param_5 = uVar4;
    }
  }
  return;
}



/* 1400de290  FUN_1400de290  size=502 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 502 bytes, 138 instrs, 13 branches; callers: 1, callees: 2 */

void FUN_1400de290(longlong param_1,undefined4 param_2,int param_3,int param_4,int param_5,
                  int param_6,longlong param_7,int param_8)

{
  int *piVar1;
  short sVar2;
  short sVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int *piVar7;
  int iVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  uint uVar12;
  short *psVar13;
  longlong lVar14;
  undefined1 auStack_198 [32];
  int local_178;
  int local_174;
  int local_170;
  longlong local_168;
  int local_158 [68];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_198;
  lVar9 = 4;
  piVar7 = local_158;
  do {
    piVar7[0] = 0;
    piVar7[1] = 0;
    piVar7[2] = 0;
    piVar7[3] = 0;
    piVar7[4] = 0;
    piVar7[5] = 0;
    piVar1 = piVar7 + 0x10;
    piVar7[6] = 0;
    piVar7[7] = 0;
    piVar7[8] = 0;
    piVar7[9] = 0;
    piVar7[10] = 0;
    piVar7[0xb] = 0;
    piVar7[0xc] = 0;
    piVar7[0xd] = 0;
    piVar7[0xe] = 0;
    piVar7[0xf] = 0;
    lVar9 = lVar9 + -1;
    piVar7 = piVar1;
  } while (lVar9 != 0);
  iVar5 = *(int *)(param_1 + 8);
  iVar6 = *(int *)(param_1 + 0x14);
  local_170 = param_4 - iVar5;
  iVar8 = *(int *)(param_1 + 0x1c);
  param_5 = param_5 - param_4;
  iVar4 = *(int *)(param_1 + 0x18);
  *piVar1 = 0;
  local_174 = iVar4 - param_5;
  if (*(int *)(param_1 + 0x18) <= *(int *)(param_1 + 0x10) + param_5) {
    local_174 = *(int *)(param_1 + 0x10);
  }
  local_174 = local_174 - iVar5;
  iVar8 = iVar8 - param_5;
  if (iVar6 + param_5 <= *(int *)(param_1 + 0x1c)) {
    iVar8 = iVar6;
  }
  iVar8 = iVar8 - iVar5;
  if (((-1 < local_174) && (local_174 <= iVar8)) && (iVar8 < 0x41)) {
    lVar14 = (longlong)param_8;
    lVar9 = (longlong)iVar8;
    if (0 < lVar14) {
      lVar11 = (longlong)local_174;
      iVar5 = local_174 - local_170;
      psVar13 = (short *)(param_7 + 6);
      local_178 = iVar5;
      local_168 = param_1;
      do {
        sVar2 = psVar13[1];
        sVar3 = *psVar13;
        iVar6 = FUN_1400cea40((int)psVar13[-2],param_2);
        uVar12 = iVar5 + iVar6 + param_3;
        lVar10 = lVar11;
        if (lVar11 <= lVar9) {
          do {
            local_158[lVar10] =
                 local_158[lVar10] +
                 *(int *)(&DAT_14064e5d0 + (ulonglong)(uVar12 & 0x3f) * 4) *
                 ((int)sVar2 - (int)sVar3);
            lVar10 = lVar10 + 1;
            uVar12 = uVar12 + 1;
          } while (lVar10 <= lVar9);
          iVar5 = local_178;
        }
        psVar13 = psVar13 + 0x24;
        lVar14 = lVar14 + -1;
      } while (lVar14 != 0);
      param_1 = local_168;
    }
    lVar14 = (longlong)local_174;
    if (lVar14 <= lVar9) {
      iVar5 = *(int *)(param_1 + 0x34);
      iVar6 = (local_174 - local_170) + param_6;
      do {
        iVar8 = local_158[lVar14];
        if ((iVar5 < iVar8) || ((iVar8 == iVar5 && (iVar6 < *(int *)(param_1 + 0x38))))) {
          *(int *)(param_1 + 0x34) = iVar8;
          *(int *)(param_1 + 0x30) = (param_3 - param_6) + iVar6;
          *(int *)(param_1 + 0x38) = iVar6;
          *(undefined4 *)(param_1 + 0x2c) = param_2;
          iVar5 = iVar8;
        }
        iVar6 = iVar6 + 1;
        lVar14 = lVar14 + 1;
      } while (lVar14 <= lVar9);
    }
  }
  return;
}



/* 1400de490  FUN_1400de490  size=1615 */

/* [analysis] engine; 1615 bytes, 407 instrs, 68 branches; callers: 0, callees: 16 */

int FUN_1400de490(undefined8 param_1,longlong param_2,uint param_3,undefined4 param_4,
                 undefined8 param_5)

{
  int *piVar1;
  short sVar2;
  longlong lVar3;
  undefined4 *puVar4;
  char cVar5;
  short sVar6;
  int iVar7;
  longlong lVar8;
  longlong lVar9;
  undefined8 uVar10;
  short *psVar11;
  uint uVar12;
  short sVar13;
  undefined1 *puVar14;
  int *piVar15;
  ulonglong uVar16;
  uint uVar17;
  short sVar18;
  ulonglong uVar19;
  short sVar20;
  int local_res10 [2];
  uint local_38;
  uint local_34;
  longlong local_30;
  
  lVar8 = FUN_1400cd250(*(undefined8 *)(*(longlong *)(param_2 + 0x90) + 8),&DAT_14064f330);
  if (lVar8 == 0) {
    return 0xb;
  }
  iVar7 = FUN_1400d19f0(param_1,0);
  if (iVar7 != 0) {
    return iVar7;
  }
  iVar7 = (**(code **)(lVar8 + 8))(param_1,param_2,param_3,param_4,param_5);
  lVar3 = *(longlong *)(param_2 + 0xa0);
  if (iVar7 != 0) {
    return iVar7;
  }
  iVar7 = *(int *)(param_2 + 0xf0);
  if ((((iVar7 != 0x10000) && (iVar7 != 0x20000)) && (iVar7 != 0x74727565)) &&
     ((iVar7 != -0x5a949d9c && (iVar7 != -0x5a938c8c)))) {
    return 2;
  }
  *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x800;
  if ((int)param_3 < 0) {
    return 0;
  }
  iVar7 = (**(code **)(lVar8 + 0x10))(lVar3,param_2,param_3,param_4,param_5);
  if (iVar7 != 0) {
    return iVar7;
  }
  lVar8 = *(longlong *)(param_2 + 0x18);
  sVar13 = 0;
  if (lVar8 != 0) {
    iVar7 = 0;
    do {
      lVar9 = FUN_14012bc68(lVar8,&DAT_14064e980 + (longlong)iVar7 * 0x14);
      if (lVar9 != 0) goto LAB_1400de5cb;
      iVar7 = iVar7 + 1;
    } while (iVar7 < 0x1a);
  }
  cVar5 = FUN_1400ea600(param_2);
  if (cVar5 != '\0') {
LAB_1400de5cb:
    *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) | 0x2000;
  }
  local_30 = *(longlong *)(lVar3 + 0x30);
  local_res10[0] = (**(code **)(param_2 + 0x2a0))(param_2,0x68646d78,lVar3,&local_38);
  if ((local_res10[0] != 0) || (local_38 < 8)) goto LAB_1400de756;
  local_res10[0] = FUN_1400d0f50(lVar3,local_38,param_2 + 0x440);
  if (local_res10[0] == 0) {
    lVar8 = *(longlong *)(param_2 + 0x440);
    uVar19 = (ulonglong)local_38;
    uVar17 = (uint)CONCAT11(*(undefined1 *)(lVar8 + 2),*(undefined1 *)(lVar8 + 3));
    uVar12 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(lVar8 + 4),*(undefined1 *)(lVar8 + 5)),
                               *(undefined1 *)(lVar8 + 6)),*(undefined1 *)(lVar8 + 7));
    local_34 = (uint)CONCAT11(*(undefined1 *)(lVar8 + 6),*(undefined1 *)(lVar8 + 7));
    if (uVar12 < 0xffff0000) {
      local_34 = uVar12;
    }
    if ((uVar17 < 0x100) && ((uVar17 == 0 || (local_34 - 4 < 0xfffe)))) {
      uVar10 = FUN_1400d3cc0(local_30,1,0,uVar17,0,local_res10);
      *(undefined8 *)(param_2 + 0x458) = uVar10;
      if (local_res10[0] == 0) {
        uVar12 = 0;
        if (uVar17 != 0) {
          puVar14 = (undefined1 *)(lVar8 + 8);
          uVar16 = 0;
          do {
            uVar12 = (uint)uVar16;
            if ((undefined1 *)(uVar19 + lVar8) < puVar14 + local_34) break;
            uVar12 = uVar12 + 1;
            *(undefined1 *)(uVar16 + *(longlong *)(param_2 + 0x458)) = *puVar14;
            puVar14 = puVar14 + local_34;
            uVar16 = (ulonglong)uVar12;
          } while (uVar12 < uVar17);
        }
        *(uint *)(param_2 + 0x448) = local_38;
        *(uint *)(param_2 + 0x44c) = uVar12;
        *(uint *)(param_2 + 0x450) = local_34;
        goto LAB_1400de74a;
      }
    }
    else {
      local_res10[0] = 3;
    }
    FUN_1400d19a0(lVar3,param_2 + 0x440);
    *(undefined4 *)(param_2 + 0x448) = 0;
  }
LAB_1400de74a:
  if (local_res10[0] != 0) {
    return local_res10[0];
  }
LAB_1400de756:
  iVar7 = 0;
  if ((*(byte *)(param_2 + 8) & 1) != 0) {
    if (*(longlong *)(*(longlong *)(param_2 + 0xd0) + 0x50) == 0) {
      iVar7 = FUN_1400eab90(param_2,lVar3);
      if ((*(int *)(param_2 + 0x400) != 0) && ((char)iVar7 == -0x72)) {
        return iVar7;
      }
      if (iVar7 != 0) {
        return iVar7;
      }
    }
    iVar7 = FUN_1400eaa60(param_2,lVar3);
    if ((iVar7 != 0) && ((char)iVar7 != -0x72)) {
      return iVar7;
    }
    iVar7 = (**(code **)(param_2 + 0x2a0))(param_2,0x6670676d,lVar3,local_res10);
    if (iVar7 == 0) {
      *(int *)(param_2 + 0x3b0) = local_res10[0];
      iVar7 = FUN_1400d0f50(lVar3,local_res10[0],param_2 + 0x3b8);
      if ((iVar7 != 0) && ((char)iVar7 != -0x72)) {
        return iVar7;
      }
    }
    else {
      *(undefined8 *)(param_2 + 0x3b8) = 0;
      *(undefined4 *)(param_2 + 0x3b0) = 0;
    }
    iVar7 = (**(code **)(param_2 + 0x2a0))(param_2,0x70726570,lVar3,local_res10);
    if (iVar7 == 0) {
      *(int *)(param_2 + 0x3c0) = local_res10[0];
      iVar7 = FUN_1400d0f50(lVar3,local_res10[0],param_2 + 0x3c8);
      if ((iVar7 != 0) && ((char)iVar7 != -0x72)) {
        return iVar7;
      }
    }
    else {
      *(undefined8 *)(param_2 + 0x3c8) = 0;
      iVar7 = 0;
      *(undefined4 *)(param_2 + 0x3c0) = 0;
    }
    if ((((*(longlong *)(*(longlong *)(param_2 + 0xd0) + 0x50) == 0) &&
         (*(int *)(param_2 + 0x28) != 0)) && (*(longlong *)(param_2 + 0x438) != 0)) &&
       (cVar5 = FUN_1400ea420(param_2), cVar5 != '\0')) {
      *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xfffffffe;
    }
  }
  param_3 = param_3 >> 0x10;
  if (((*(uint *)(param_2 + 8) & 0x100) != 0) && (param_3 != 0)) {
    local_res10[0] = 6;
    if (((*(longlong *)(param_2 + 0x410) != 0) ||
        (local_res10[0] = FUN_1400df0e0(param_2,0), local_res10[0] == 0)) &&
       (param_3 <= *(ushort *)(param_2 + 0xe))) {
      uVar10 = *(undefined8 *)(param_2 + 0x98);
      puVar4 = *(undefined4 **)(*(longlong *)(param_2 + 0x410) + 0x18);
      lVar8 = (ulonglong)param_3 * 0x10 + *(longlong *)(puVar4 + 6);
      local_res10[0] =
           (**(code **)(*(longlong *)(param_2 + 0x2d0) + 0x120))
                     (param_2,*(undefined2 *)(lVar8 + -8),&local_30);
      if (local_res10[0] == 0) {
        FUN_1400d3bb0(uVar10,*(undefined8 *)(param_2 + 0x20));
        *(longlong *)(param_2 + 0x20) = local_30;
        local_res10[0] = FUN_1400deed0(param_2,*puVar4,*(undefined8 *)(lVar8 + -0x10));
        if (local_res10[0] == 0) {
          *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) & 0xffff;
          *(uint *)(param_2 + 4) = *(uint *)(param_2 + 4) | param_3 << 0x10;
          *(uint *)(param_2 + 8) = *(uint *)(param_2 + 8) & 0xffff7fff;
        }
        else if (local_res10[0] == -1) {
          local_res10[0] = 0;
        }
      }
    }
    if (local_res10[0] != 0) {
      return local_res10[0];
    }
    sVar18 = 0;
    sVar20 = 0;
    iVar7 = local_res10[0];
    if ((*(uint *)(param_2 + 0x418) & 0x100) != 0) {
      lVar8 = *(longlong *)(param_2 + 0x410);
      piVar15 = *(int **)(*(ushort **)(lVar8 + 0x60) + 0x14);
      piVar1 = piVar15 + (ulonglong)**(ushort **)(lVar8 + 0x60) * 3;
      local_30 = lVar8;
      if (piVar15 < piVar1) {
        do {
          psVar11 = (short *)FUN_1400e7ea0(param_2,*piVar15);
          sVar6 = FUN_1400e7d40(param_2,*(longlong *)(lVar8 + 0x60) + 8,(short)piVar15[1],
                                *(undefined2 *)((longlong)piVar15 + 6));
          if (psVar11 != (short *)0x0) {
            *psVar11 = (short)piVar15[2] + sVar6;
            iVar7 = *piVar15;
            if (iVar7 == 0x68617363) {
              sVar13 = sVar6;
            }
            else if (iVar7 == 0x68647363) {
              sVar18 = sVar6;
            }
            else if (iVar7 == 0x686c6770) {
              sVar20 = sVar6;
            }
          }
          piVar15 = piVar15 + 3;
        } while (piVar15 < piVar1);
      }
      iVar7 = local_res10[0];
      sVar6 = *(short *)(param_2 + 0x6a);
      sVar2 = *(short *)(param_2 + 0x6c);
      sVar13 = sVar6 + sVar13;
      *(short *)(param_2 + 0x6a) = sVar13;
      sVar18 = sVar2 + sVar18;
      *(short *)(param_2 + 0x6c) = sVar18;
      *(short *)(param_2 + 0x6e) =
           *(short *)(param_2 + 0x6e) + ((sVar13 - sVar18) - sVar6) + sVar2 + sVar20;
      *(short *)(param_2 + 0x74) = *(short *)(param_2 + 0x278) - *(short *)(param_2 + 0x27a) / 2;
      *(undefined2 *)(param_2 + 0x76) = *(undefined2 *)(param_2 + 0x27a);
      FUN_1400cdcb0(param_2 + 0xa8,FUN_1400ec6d0,0);
    }
  }
  *(code **)(param_2 + 0x2a8) = FUN_1400e2920;
  *(undefined1 **)(param_2 + 0x2b8) = &LAB_1400e39e0;
  *(code **)(param_2 + 0x2c0) = FUN_1400e3a80;
  *(code **)(param_2 + 0x2c8) = FUN_1400e2e20;
  *(undefined1 **)(param_2 + 0x2b0) = &LAB_1400e2a10;
  return iVar7;
}



/* 1400deae0  FUN_1400deae0  size=278 */

/* [analysis] engine; 278 bytes, 57 instrs, 3 branches; callers: 0, callees: 3 */

void FUN_1400deae0(longlong param_1)

{
  longlong lVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  
  if (param_1 != 0) {
    lVar1 = *(longlong *)(param_1 + 0x2d0);
    uVar2 = *(undefined8 *)(param_1 + 0x98);
    uVar3 = *(undefined8 *)(param_1 + 0xa0);
    if (*(code **)(param_1 + 0x3f0) != (code *)0x0) {
      (**(code **)(param_1 + 0x3f0))(*(undefined8 *)(param_1 + 1000));
    }
    if (lVar1 != 0) {
      (**(code **)(lVar1 + 0x18))(param_1);
    }
    FUN_1400d19a0(*(undefined8 *)(param_1 + 0xa0),param_1 + 0x438);
    lVar1 = *(longlong *)(param_1 + 0xa0);
    *(undefined4 *)(param_1 + 0x434) = 0;
    FUN_1400d3bb0(*(undefined8 *)(lVar1 + 0x30),*(undefined8 *)(param_1 + 0x458));
    *(undefined8 *)(param_1 + 0x458) = 0;
    FUN_1400d19a0(lVar1,param_1 + 0x440);
    FUN_1400d3bb0(uVar2,*(undefined8 *)(param_1 + 0x3d8));
    *(undefined8 *)(param_1 + 0x3d8) = 0;
    *(undefined4 *)(param_1 + 0x3d0) = 0;
    FUN_1400d19a0(uVar3,param_1 + 0x3b8);
    FUN_1400d19a0(uVar3,param_1 + 0x3c8);
    *(undefined4 *)(param_1 + 0x3b0) = 0;
    *(undefined4 *)(param_1 + 0x3c0) = 0;
    FUN_1400dfba0(param_1);
    *(undefined8 *)(param_1 + 0x410) = 0;
  }
  return;
}



/* 1400dec20  FUN_1400dec20  size=27 */

/* [analysis] engine; 27 bytes, 8 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1400dec20(longlong param_1)

{
  FUN_1400ebea0();
  *(undefined1 *)(param_1 + 0x88) = 0;
  return;
}



/* 1400dec60  FUN_1400dec60  size=332 */

/* [analysis] engine; 332 bytes, 91 instrs, 8 branches; callers: 1, callees: 0 */

uint FUN_1400dec60(longlong param_1,uint param_2,int *param_3)

{
  uint uVar1;
  uint uVar2;
  longlong lVar3;
  int iVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  uint uVar7;
  uint uVar8;
  
  uVar1 = *(uint *)(param_1 + 0x434);
  uVar8 = 0;
  uVar7 = 0;
  if (param_2 < uVar1) {
    lVar3 = *(longlong *)(param_1 + 0x438);
    if (*(short *)(param_1 + 0x132) == 0) {
      uVar8 = param_2 * 2;
      uVar5 = lVar3 + 4 + (ulonglong)uVar8;
      uVar8 = (uint)CONCAT11(*(undefined1 *)((ulonglong)uVar8 + lVar3),
                             *(undefined1 *)((ulonglong)uVar8 + 1 + lVar3));
      uVar7 = uVar8;
      if (uVar5 <= (ulonglong)(uVar1 * 2) + lVar3) {
        uVar7 = (uint)CONCAT11(*(undefined1 *)(uVar5 - 2),*(undefined1 *)(uVar5 - 1));
      }
      uVar8 = uVar8 * 2;
      uVar7 = uVar7 * 2;
    }
    else {
      uVar8 = param_2 * 4;
      uVar5 = (ulonglong)uVar8;
      uVar6 = lVar3 + 8 + uVar5;
      uVar8 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)((ulonglong)uVar8 + lVar3),
                                         *(undefined1 *)((ulonglong)uVar8 + 1 + lVar3)),
                                *(undefined1 *)(uVar5 + 2 + lVar3)),
                       *(undefined1 *)(uVar5 + 3 + lVar3));
      uVar7 = uVar8;
      if (uVar6 <= (ulonglong)(uVar1 * 4) + lVar3) {
        uVar7 = CONCAT31(CONCAT21(CONCAT11(*(undefined1 *)(uVar6 - 4),*(undefined1 *)(uVar6 - 3)),
                                  *(undefined1 *)(uVar6 - 2)),*(undefined1 *)(uVar6 - 1));
      }
    }
  }
  uVar2 = *(uint *)(param_1 + 0x400);
  if (uVar2 < uVar8) {
LAB_1400ded96:
    *param_3 = 0;
    return 0;
  }
  if (uVar2 < uVar7) {
    if (param_2 != uVar1 - 2) goto LAB_1400ded96;
    uVar7 = uVar2;
  }
  iVar4 = uVar7 - uVar8;
  if (uVar7 < uVar8) {
    iVar4 = uVar2 - uVar8;
  }
  *param_3 = iVar4;
  return uVar8;
}



/* 1400dedb0  FUN_1400dedb0  size=61 */

/* [analysis] engine; 61 bytes, 21 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 FUN_1400dedb0(longlong param_1,int param_2)

{
  undefined8 uVar1;
  uint uVar2;
  
  uVar1 = FUN_1400ebba0();
  if ((int)uVar1 == 0) {
    uVar2 = *(uint *)(param_1 + 8) | 0x8000;
    if (param_2 == 0) {
      uVar2 = *(uint *)(param_1 + 8) & 0xffff7fff;
    }
    uVar1 = 0;
    *(uint *)(param_1 + 8) = uVar2;
  }
  return uVar1;
}



/* 1400dedf0  FUN_1400dedf0  size=210 */

/* [analysis] engine; 210 bytes, 64 instrs, 10 branches; callers: 0, callees: 2 */

undefined8 FUN_1400dedf0(longlong param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  
  if (((*(longlong *)(param_1 + 0x410) != 0) || (uVar3 = FUN_1400df0e0(param_1,0), (int)uVar3 == 0))
     && ((puVar1 = *(uint **)(param_1 + 0x410), *(longlong *)(puVar1 + 2) != 0 ||
         (uVar3 = FUN_1400ebba0(param_1,0,0,1), (int)uVar3 == 0)))) {
    uVar2 = param_2;
    if (*puVar1 < param_2) {
      uVar2 = *puVar1;
    }
    uVar4 = (ulonglong)uVar2;
    uVar8 = 0;
    if (*(char *)(param_1 + 0x409) == '\0') {
      if (uVar2 != 0) {
        puVar7 = param_3;
        for (uVar6 = uVar4; uVar8 = uVar4, uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
      }
    }
    else if (uVar2 != 0) {
      lVar5 = 0;
      uVar6 = uVar4;
      do {
        *(undefined4 *)(lVar5 + (longlong)param_3) =
             *(undefined4 *)(lVar5 + *(longlong *)(puVar1 + 4));
        uVar6 = uVar6 - 1;
        lVar5 = lVar5 + 4;
        uVar8 = uVar4;
      } while (uVar6 != 0);
    }
    if ((uint)uVar8 < param_2) {
      puVar7 = param_3 + uVar8;
      for (uVar4 = (ulonglong)(param_2 - (uint)uVar8); uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}



/* 1400deed0  FUN_1400deed0  size=513 */

/* [analysis] engine; 513 bytes, 152 instrs, 23 branches; callers: 3, callees: 6 */

int FUN_1400deed0(longlong param_1,uint param_2,int *param_3)

{
  undefined8 uVar1;
  longlong lVar2;
  uint *puVar3;
  bool bVar4;
  undefined8 uVar5;
  int *piVar6;
  undefined8 uVar7;
  int *piVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  uint uVar11;
  uint uVar12;
  int local_res8 [2];
  
  uVar1 = *(undefined8 *)(param_1 + 0x98);
  uVar7 = 0;
  bVar4 = false;
  local_res8[0] = 0;
  if ((*(longlong *)(param_1 + 0x410) != 0) ||
     (local_res8[0] = FUN_1400df0e0(param_1,0), local_res8[0] == 0)) {
    lVar2 = *(longlong *)(param_1 + 0x410);
    puVar3 = *(uint **)(lVar2 + 0x18);
    uVar11 = *puVar3;
    if (uVar11 < param_2) {
      param_2 = uVar11;
    }
    uVar10 = (ulonglong)param_2;
    if (*(longlong *)(lVar2 + 8) == 0) {
      uVar5 = FUN_1400d3cc0(uVar1,4,0,uVar11,0,local_res8);
      *(undefined8 *)(lVar2 + 8) = uVar5;
      if (local_res8[0] != 0) goto LAB_1400df0a5;
    }
    piVar6 = *(int **)(lVar2 + 8);
    uVar11 = 0;
    if (param_2 != 0) {
      uVar9 = uVar10;
      do {
        if (*piVar6 != *param_3) {
          *piVar6 = *param_3;
          bVar4 = true;
        }
        param_3 = param_3 + 1;
        piVar6 = piVar6 + 1;
        uVar9 = uVar9 - 1;
        uVar11 = param_2;
      } while (uVar9 != 0);
    }
    uVar12 = *puVar3;
    if ((*(uint *)(param_1 + 4) & 0x7fff0000) == 0) {
      if (uVar11 < uVar12) {
        piVar8 = (int *)(uVar10 * 0x20 + *(longlong *)(puVar3 + 4) + 0xc);
        do {
          if (*piVar6 != *piVar8) {
            *piVar6 = *piVar8;
            bVar4 = true;
          }
          uVar12 = *puVar3;
          uVar11 = uVar11 + 1;
          piVar8 = piVar8 + 8;
          piVar6 = piVar6 + 1;
        } while (uVar11 < uVar12);
      }
    }
    else {
      piVar8 = (int *)(*(longlong *)
                        (*(longlong *)(puVar3 + 6) + -0x10 +
                        (ulonglong)(*(uint *)(param_1 + 4) >> 0x10) * 0x10) + uVar10 * 4);
      if (uVar11 < uVar12) {
        do {
          if (*piVar6 != *piVar8) {
            *piVar6 = *piVar8;
            bVar4 = true;
          }
          uVar12 = *puVar3;
          uVar11 = uVar11 + 1;
          piVar8 = piVar8 + 1;
          piVar6 = piVar6 + 1;
        } while (uVar11 < uVar12);
      }
    }
    if ((*(longlong *)(lVar2 + 0x10) != 0) && (!bVar4)) {
      return -1;
    }
    uVar7 = FUN_1400d3cc0(uVar1,4,0,uVar12,0,local_res8);
    if (local_res8[0] == 0) {
      if (*(char *)(*(longlong *)(param_1 + 0x410) + 0x30) == '\0') {
        FUN_1400e8210(param_1);
      }
      FUN_1400e9600(param_1,uVar10,*(undefined8 *)(lVar2 + 8),uVar7);
      local_res8[0] = FUN_1400ebba0(param_1,*puVar3,uVar7,0);
      if (local_res8[0] == 0) {
        if (param_2 == 0) {
          uVar11 = *(uint *)(param_1 + 8) & 0xffff7fff;
        }
        else {
          uVar11 = *(uint *)(param_1 + 8) | 0x8000;
        }
        *(uint *)(param_1 + 8) = uVar11;
      }
    }
  }
LAB_1400df0a5:
  FUN_1400d3bb0(uVar1,uVar7);
  return local_res8[0];
}



/* 1400df0e0  FUN_1400df0e0  size=1765 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1765 bytes, 459 instrs, 48 branches; text: "Weight" "Width" "OpticalSize"
   "Slant"; callers: 6, callees: 14 */

int FUN_1400df0e0(longlong param_1,longlong *param_2)

{
  undefined8 uVar1;
  char cVar2;
  ushort uVar3;
  int iVar4;
  undefined4 uVar5;
  uint *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined8 *puVar9;
  char *pcVar10;
  undefined4 *puVar11;
  longlong lVar12;
  undefined4 *puVar13;
  ulonglong uVar14;
  longlong *plVar15;
  uint uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  char *pcVar19;
  uint *puVar20;
  uint uVar21;
  undefined1 auStack_f8 [32];
  undefined8 local_d8;
  int *local_d0;
  int local_c8;
  byte local_c4;
  uint local_c0;
  uint local_bc;
  undefined1 local_b8 [8];
  undefined8 local_b0;
  ulonglong local_a8;
  int local_a0;
  uint *local_98;
  ulonglong local_90;
  longlong local_88;
  longlong local_80;
  ulonglong local_78;
  longlong *local_70;
  undefined1 local_68 [4];
  ushort local_64;
  ushort local_62;
  ushort local_5e;
  ushort local_5c;
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined2 local_48;
  ushort local_46;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStack_f8;
  local_b0 = *(undefined8 *)(param_1 + 0x98);
  uVar1 = *(undefined8 *)(param_1 + 0xa0);
  local_c8 = 0;
  puVar20 = *(uint **)(param_1 + 0x410);
  local_c0 = 0;
  local_c4 = 0;
  local_70 = param_2;
  if (puVar20 == (uint *)0x0) {
    local_c8 = (**(code **)(param_1 + 0x2a0))(param_1,0x67766172,uVar1,local_b8);
    if ((local_c8 != 0) &&
       (local_c8 = (**(code **)(param_1 + 0x2a0))(param_1,0x43464632,uVar1,local_b8), local_c8 != 0)
       ) {
      return local_c8;
    }
    local_c8 = (**(code **)(param_1 + 0x2a0))(param_1,0x66766172,uVar1,local_b8);
    if (local_c8 != 0) {
      return local_c8;
    }
    local_c0 = FUN_1400d1270(uVar1);
    local_c8 = FUN_1400d1410(uVar1,&DAT_14064ef78,local_68);
    if (local_c8 != 0) {
      return local_c8;
    }
    local_c4 = (uint)local_5c == (uint)local_62 * 4 + 6;
    puVar6 = (uint *)FUN_1400d3b20(local_b0,0x90,&local_c8);
    *(uint **)(param_1 + 0x410) = puVar6;
    if (local_c8 != 0) {
      return local_c8;
    }
    uVar21 = (uint)local_62;
    *puVar6 = (uint)local_62;
  }
  else {
    uVar21 = *puVar20;
  }
  uVar16 = (uint)*(ushort *)(param_1 + 0xe);
  local_80 = (ulonglong)uVar16 * 0x10;
  uVar14 = (ulonglong)uVar16;
  local_bc = (uint)*(ushort *)(param_1 + 0xe);
  local_a8 = (ulonglong)(local_bc * uVar21);
  uVar18 = (ulonglong)uVar21;
  local_88 = (ulonglong)uVar21 * 0x20;
  local_90 = uVar18 * 2 + 7 & 0xfffffffffffffff8;
  local_78 = local_a8 * 4 + 7 & 0xfffffffffffffff8;
  if (puVar20 != (uint *)0x0) goto LAB_1400df66d;
  *(ulonglong *)(*(longlong *)(param_1 + 0x410) + 0x20) =
       uVar21 * 5 + local_78 + local_80 + local_88 + local_90 + 0x20;
  local_98 = (uint *)FUN_1400d3b20(local_b0,*(undefined4 *)(*(longlong *)(param_1 + 0x410) + 0x20),
                                   &local_c8);
  if (local_c8 != 0) {
    return local_c8;
  }
  puVar20 = local_98 + 8;
  uVar17 = (ulonglong)uVar16;
  *(uint **)(*(longlong *)(param_1 + 0x410) + 0x18) = local_98;
  *local_98 = uVar21;
  *(ulonglong *)(local_98 + 4) = local_90 + (longlong)puVar20;
  local_98[1] = 0xffffffff;
  local_98[2] = uVar16;
  lVar7 = local_88 + local_90 + (longlong)puVar20;
  *(longlong *)(local_98 + 6) = lVar7;
  lVar12 = lVar7 + local_80;
  if (uVar16 != 0) {
    uVar17 = uVar18 * 4;
    lVar7 = 0;
    do {
      *(longlong *)(lVar7 + *(longlong *)(local_98 + 6)) = lVar12;
      lVar12 = lVar12 + uVar17;
      uVar14 = uVar14 - 1;
      lVar7 = lVar7 + 0x10;
    } while (uVar14 != 0);
    lVar7 = *(longlong *)(local_98 + 6);
  }
  lVar12 = local_78 + lVar7 + local_80;
  if (uVar21 != 0) {
    lVar7 = 0;
    do {
      *(longlong *)(lVar7 + *(longlong *)(local_98 + 4)) = lVar12;
      lVar12 = lVar12 + 5;
      uVar18 = uVar18 - 1;
      uVar17 = 0;
      lVar7 = lVar7 + 0x20;
    } while (uVar18 != 0);
  }
  iVar4 = FUN_1400d19f0(uVar1,local_64 + local_c0,uVar17);
  if (iVar4 != 0) {
    return iVar4;
  }
  uVar16 = 0;
  plVar15 = *(longlong **)(local_98 + 4);
  if (uVar21 != 0) {
    do {
      local_c8 = 0;
      iVar4 = FUN_1400d1410(uVar1,&DAT_14064f0b0,&local_58);
      if (iVar4 != 0) {
        return iVar4;
      }
      *(undefined4 *)(plVar15 + 1) = local_54;
      *(undefined4 *)((longlong)plVar15 + 0xc) = local_50;
      *(undefined4 *)(plVar15 + 2) = local_4c;
      *(uint *)(plVar15 + 3) = (uint)local_46;
      *(undefined4 *)((longlong)plVar15 + 0x14) = local_58;
      *(char *)*plVar15 = (char)((uint)local_58 >> 0x18);
      *(undefined1 *)(*plVar15 + 1) = *(undefined1 *)((longlong)plVar15 + 0x16);
      *(undefined1 *)(*plVar15 + 2) = *(undefined1 *)((longlong)plVar15 + 0x15);
      *(undefined1 *)(*plVar15 + 3) = *(undefined1 *)((longlong)plVar15 + 0x14);
      *(undefined1 *)(*plVar15 + 4) = 0;
      *(undefined2 *)puVar20 = local_48;
      iVar4 = *(int *)((longlong)plVar15 + 0xc);
      if ((iVar4 < (int)plVar15[1]) || ((int)plVar15[2] < iVar4)) {
        *(int *)(plVar15 + 1) = iVar4;
        *(int *)(plVar15 + 2) = iVar4;
      }
      plVar15 = plVar15 + 4;
      puVar20 = (uint *)((longlong)puVar20 + 2);
      uVar16 = uVar16 + 1;
    } while (uVar16 < uVar21);
  }
  local_c8 = 0;
  local_d0 = &local_c8;
  local_d8 = 0;
  uVar8 = FUN_1400d3cc0(local_b0,4,0,local_a8 & 0xffffffff);
  *(undefined8 *)(*(longlong *)(param_1 + 0x410) + 0x28) = uVar8;
  if (local_c8 != 0) {
    return local_c8;
  }
  uVar16 = (uint)local_5e;
  if ((local_5e != 0) && (*(char *)(*(longlong *)(param_1 + 0x410) + 0x30) == '\0')) {
    uVar5 = FUN_1400d1270(uVar1);
    FUN_1400e8210(param_1);
    iVar4 = FUN_1400d19f0(uVar1,uVar5);
    if (iVar4 != 0) {
      return iVar4;
    }
    uVar16 = (uint)local_5e;
    local_c8 = 0;
  }
  local_c0 = 0;
  local_a8 = *(ulonglong *)(*(longlong *)(param_1 + 0x410) + 0x28);
  puVar9 = *(undefined8 **)(local_98 + 6);
  if ((short)uVar16 != 0) {
    local_a0 = ((uint)local_c4 + uVar21 * 2 + 2) * 2;
    do {
      uVar14 = (ulonglong)uVar21;
      local_c8 = FUN_1400d0de0(uVar1,local_a0);
      if (local_c8 != 0) {
        return local_c8;
      }
      uVar3 = FUN_1400d10a0(uVar1);
      *(uint *)(puVar9 + 1) = (uint)uVar3;
      FUN_1400d10a0(uVar1);
      puVar13 = (undefined4 *)*puVar9;
      if (uVar21 != 0) {
        do {
          uVar5 = FUN_1400d1000(uVar1);
          *puVar13 = uVar5;
          puVar13 = puVar13 + 1;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
      if (local_c4 == 0) {
        uVar16 = 0xffff;
      }
      else {
        uVar3 = FUN_1400d10a0(uVar1);
        uVar16 = (uint)uVar3;
      }
      uVar14 = local_a8;
      *(uint *)((longlong)puVar9 + 0xc) = uVar16;
      FUN_1400e9600(param_1,uVar21,*puVar9,local_a8);
      local_a8 = uVar14 + (ulonglong)uVar21 * 4;
      FUN_1400d0f00(uVar1);
      puVar9 = puVar9 + 2;
      uVar16 = (uint)local_5e;
      local_c0 = local_c0 + 1;
    } while (local_c0 < local_5e);
  }
  puVar20 = local_98;
  uVar14 = (ulonglong)uVar21;
  if (local_bc != uVar16) {
    lVar12 = *(longlong *)(param_1 + 0x2d0);
    uVar5 = 0x11;
    cVar2 = (**(code **)(lVar12 + 0x128))(param_1,0x11,&local_c0,&local_bc);
    if (cVar2 == '\0') {
      cVar2 = (**(code **)(lVar12 + 0x128))(param_1,2,&local_c0,&local_bc);
      if (cVar2 == '\0') goto LAB_1400df662;
      uVar5 = 2;
    }
    cVar2 = (**(code **)(lVar12 + 0x128))(param_1,6,&local_c0,&local_bc);
    if (cVar2 != '\0') {
      puVar9 = (undefined8 *)((ulonglong)local_5e * 0x10 + *(longlong *)(puVar20 + 6));
      puVar13 = (undefined4 *)*puVar9;
      *(undefined4 *)(puVar9 + 1) = uVar5;
      *(undefined4 *)((longlong)puVar9 + 0xc) = 6;
      if (uVar21 != 0) {
        puVar11 = (undefined4 *)(*(longlong *)(puVar20 + 4) + 0xc);
        do {
          uVar5 = *puVar11;
          puVar11 = puVar11 + 8;
          *puVar13 = uVar5;
          puVar13 = puVar13 + 1;
          uVar14 = uVar14 - 1;
        } while (uVar14 != 0);
      }
    }
  }
LAB_1400df662:
  FUN_1400e8f70(param_1);
LAB_1400df66d:
  plVar15 = local_70;
  uVar14 = (ulonglong)uVar21;
  if ((local_70 != (longlong *)0x0) &&
     (lVar12 = FUN_1400d3b20(local_b0,*(undefined4 *)(*(longlong *)(param_1 + 0x410) + 0x20),
                             &local_c8), local_c8 == 0)) {
    FUN_1405f3b80(lVar12,*(undefined8 *)(*(longlong *)(param_1 + 0x410) + 0x18),
                  *(undefined8 *)(*(longlong *)(param_1 + 0x410) + 0x20));
    puVar9 = (undefined8 *)(local_90 + 0x20 + lVar12);
    local_88 = local_88 + (longlong)puVar9;
    *(undefined8 **)(lVar12 + 0x10) = puVar9;
    *(longlong *)(lVar12 + 0x18) = local_88;
    lVar7 = local_88 + local_80;
    if (*(int *)(lVar12 + 8) != 0) {
      uVar18 = 0;
      do {
        uVar16 = (int)uVar18 + 1;
        *(longlong *)(*(longlong *)(lVar12 + 0x18) + uVar18 * 0x10) = lVar7;
        lVar7 = lVar7 + uVar14 * 4;
        uVar18 = (ulonglong)uVar16;
      } while (uVar16 < *(uint *)(lVar12 + 8));
      puVar9 = *(undefined8 **)(lVar12 + 0x10);
      local_88 = *(longlong *)(lVar12 + 0x18);
    }
    pcVar19 = (char *)(local_78 + local_88 + local_80);
    if (uVar21 != 0) {
      do {
        iVar4 = *(int *)((longlong)puVar9 + 0x14);
        *puVar9 = pcVar19;
        if (iVar4 == 0x77676874) {
          *puVar9 = "Weight";
        }
        else if (iVar4 == 0x77647468) {
          *puVar9 = "Width";
        }
        else if (iVar4 == 0x6f70737a) {
          *puVar9 = "OpticalSize";
        }
        else {
          pcVar10 = "Slant";
          if (iVar4 != 0x736c6e74) {
            pcVar10 = pcVar19;
          }
          *puVar9 = pcVar10;
        }
        pcVar19 = pcVar19 + 5;
        puVar9 = puVar9 + 4;
        uVar14 = uVar14 - 1;
      } while (uVar14 != 0);
    }
    *plVar15 = lVar12;
  }
  return local_c8;
}



/* 1400df7d0  FUN_1400df7d0  size=210 */

/* [analysis] engine; 210 bytes, 64 instrs, 10 branches; callers: 0, callees: 2 */

undefined8 FUN_1400df7d0(longlong param_1,uint param_2,undefined4 *param_3)

{
  uint *puVar1;
  uint uVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined4 *puVar7;
  ulonglong uVar8;
  
  if (((*(longlong *)(param_1 + 0x410) != 0) || (uVar3 = FUN_1400df0e0(param_1,0), (int)uVar3 == 0))
     && ((puVar1 = *(uint **)(param_1 + 0x410), *(longlong *)(puVar1 + 2) != 0 ||
         (uVar3 = FUN_1400ebba0(param_1,0,0,1), (int)uVar3 == 0)))) {
    uVar2 = param_2;
    if (*puVar1 < param_2) {
      uVar2 = *puVar1;
    }
    uVar4 = (ulonglong)uVar2;
    uVar8 = 0;
    if (*(char *)(param_1 + 0x409) == '\0') {
      if (uVar2 != 0) {
        puVar7 = param_3;
        for (uVar6 = uVar4; uVar8 = uVar4, uVar6 != 0; uVar6 = uVar6 - 1) {
          *puVar7 = 0;
          puVar7 = puVar7 + 1;
        }
      }
    }
    else if (uVar2 != 0) {
      lVar5 = 0;
      uVar6 = uVar4;
      do {
        *(undefined4 *)(lVar5 + (longlong)param_3) =
             *(undefined4 *)(lVar5 + *(longlong *)(puVar1 + 2));
        uVar6 = uVar6 - 1;
        lVar5 = lVar5 + 4;
        uVar8 = uVar4;
      } while (uVar6 != 0);
    }
    if ((uint)uVar8 < param_2) {
      puVar7 = param_3 + uVar8;
      for (uVar4 = (ulonglong)(param_2 - (uint)uVar8); uVar4 != 0; uVar4 = uVar4 - 1) {
        *puVar7 = 0;
        puVar7 = puVar7 + 1;
      }
    }
    uVar3 = 0;
  }
  return uVar3;
}



/* 1400df8b0  FUN_1400df8b0  size=247 */

/* [analysis] engine; 247 bytes, 69 instrs, 8 branches; callers: 0, callees: 3 */

ulonglong FUN_1400df8b0(longlong param_1,uint param_2)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 local_res8;
  
  uVar4 = 6;
  if (*(longlong *)(param_1 + 0x410) == 0) {
    uVar3 = FUN_1400df0e0(param_1,0);
    uVar4 = uVar3 & 0xffffffff;
    if ((int)uVar3 != 0) {
      return uVar3;
    }
  }
  if (*(ushort *)(param_1 + 0xe) < param_2) {
    return uVar4;
  }
  if (param_2 == 0) {
    uVar4 = FUN_1400deed0(param_1,0,0);
  }
  else {
    uVar1 = *(undefined8 *)(param_1 + 0x98);
    puVar2 = *(undefined4 **)(*(longlong *)(param_1 + 0x410) + 0x18);
    lVar5 = (ulonglong)param_2 * 0x10 + *(longlong *)(puVar2 + 6);
    uVar4 = (**(code **)(*(longlong *)(param_1 + 0x2d0) + 0x120))
                      (param_1,*(undefined2 *)(lVar5 + -8),&local_res8);
    if ((int)uVar4 != 0) {
      return uVar4;
    }
    FUN_1400d3bb0(uVar1,*(undefined8 *)(param_1 + 0x20));
    *(undefined8 *)(param_1 + 0x20) = local_res8;
    uVar4 = FUN_1400deed0(param_1,*puVar2,*(undefined8 *)(lVar5 + -0x10));
    if ((int)uVar4 != 0) {
      if ((int)uVar4 == -1) {
        return 0;
      }
      return uVar4;
    }
  }
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) & 0xffff;
  *(uint *)(param_1 + 4) = *(uint *)(param_1 + 4) | param_2 << 0x10;
  *(uint *)(param_1 + 8) = *(uint *)(param_1 + 8) & 0xffff7fff;
  return uVar4;
}



/* 1400df9d0  FUN_1400df9d0  size=334 */

/* [analysis] engine; 334 bytes, 87 instrs, 8 branches; callers: 0, callees: 3 */

void FUN_1400df9d0(longlong param_1)

{
  int *piVar1;
  short sVar2;
  int iVar3;
  longlong lVar4;
  ushort *puVar5;
  short sVar6;
  short *psVar7;
  int *piVar8;
  short sVar9;
  short sVar10;
  short sVar11;
  
  sVar9 = 0;
  sVar11 = 0;
  sVar10 = 0;
  if ((*(uint *)(param_1 + 0x418) & 0x100) != 0) {
    lVar4 = *(longlong *)(param_1 + 0x410);
    puVar5 = *(ushort **)(lVar4 + 0x60);
    piVar8 = *(int **)(puVar5 + 0x14);
    piVar1 = piVar8 + (ulonglong)*puVar5 * 3;
    for (; piVar8 < piVar1; piVar8 = piVar8 + 3) {
      psVar7 = (short *)FUN_1400e7ea0(param_1,*piVar8);
      sVar6 = FUN_1400e7d40(param_1,*(longlong *)(lVar4 + 0x60) + 8,(short)piVar8[1],
                            *(undefined2 *)((longlong)piVar8 + 6));
      if (psVar7 != (short *)0x0) {
        *psVar7 = (short)piVar8[2] + sVar6;
        iVar3 = *piVar8;
        if (iVar3 == 0x68617363) {
          sVar9 = sVar6;
        }
        else if (iVar3 == 0x68647363) {
          sVar11 = sVar6;
        }
        else if (iVar3 == 0x686c6770) {
          sVar10 = sVar6;
        }
      }
    }
    sVar6 = *(short *)(param_1 + 0x6a);
    sVar2 = *(short *)(param_1 + 0x6c);
    sVar9 = sVar6 + sVar9;
    *(short *)(param_1 + 0x6a) = sVar9;
    sVar11 = sVar11 + sVar2;
    *(short *)(param_1 + 0x6c) = sVar11;
    *(short *)(param_1 + 0x6e) =
         *(short *)(param_1 + 0x6e) + ((sVar9 - sVar11) - sVar6) + sVar2 + sVar10;
    *(short *)(param_1 + 0x74) = *(short *)(param_1 + 0x278) - *(short *)(param_1 + 0x27a) / 2;
    *(undefined2 *)(param_1 + 0x76) = *(undefined2 *)(param_1 + 0x27a);
    FUN_1400cdcb0(param_1 + 0xa8,FUN_1400ec6d0,0);
  }
  return;
}



/* 1400dfba0  FUN_1400dfba0  size=492 */

/* [analysis] engine; 492 bytes, 128 instrs, 7 branches; callers: 1, callees: 2 */

void FUN_1400dfba0(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  
  lVar2 = *(longlong *)(param_1 + 0x410);
  uVar3 = *(undefined8 *)(param_1 + 0x98);
  if (lVar2 != 0) {
    uVar1 = **(uint **)(lVar2 + 0x18);
    uVar5 = (ulonglong)uVar1;
    FUN_1400d3bb0(uVar3,*(undefined8 *)(lVar2 + 8));
    *(undefined8 *)(lVar2 + 8) = 0;
    FUN_1400d3bb0(uVar3,*(undefined8 *)(lVar2 + 0x10));
    *(undefined8 *)(lVar2 + 0x10) = 0;
    FUN_1400d3bb0(uVar3,*(undefined8 *)(lVar2 + 0x28));
    *(undefined8 *)(lVar2 + 0x28) = 0;
    FUN_1400d3bb0(uVar3,*(undefined8 *)(lVar2 + 0x18));
    lVar4 = *(longlong *)(lVar2 + 0x38);
    *(undefined8 *)(lVar2 + 0x18) = 0;
    if (lVar4 != 0) {
      if (uVar1 != 0) {
        lVar4 = 0;
        do {
          FUN_1400d3bb0(uVar3,*(undefined8 *)(lVar4 + 8 + *(longlong *)(lVar2 + 0x38)));
          *(undefined8 *)(lVar4 + 8 + *(longlong *)(lVar2 + 0x38)) = 0;
          uVar5 = uVar5 - 1;
          lVar4 = lVar4 + 0x10;
        } while (uVar5 != 0);
        lVar4 = *(longlong *)(lVar2 + 0x38);
      }
      FUN_1400d3bb0(uVar3,lVar4);
      *(undefined8 *)(lVar2 + 0x38) = 0;
    }
    if (*(longlong *)(lVar2 + 0x48) != 0) {
      FUN_1400e7c30(param_1);
      FUN_1400d3bb0(uVar3,*(undefined8 *)(*(longlong *)(lVar2 + 0x48) + 0x30));
      *(undefined8 *)(*(longlong *)(lVar2 + 0x48) + 0x30) = 0;
      FUN_1400d3bb0(uVar3,*(undefined8 *)(*(longlong *)(lVar2 + 0x48) + 0x28));
      *(undefined8 *)(*(longlong *)(lVar2 + 0x48) + 0x28) = 0;
      FUN_1400d3bb0(uVar3,*(undefined8 *)(lVar2 + 0x48));
      *(undefined8 *)(lVar2 + 0x48) = 0;
    }
    if (*(longlong *)(lVar2 + 0x58) != 0) {
      FUN_1400e7c30(param_1);
      FUN_1400d3bb0(uVar3,*(undefined8 *)(*(longlong *)(lVar2 + 0x58) + 0x30));
      *(undefined8 *)(*(longlong *)(lVar2 + 0x58) + 0x30) = 0;
      FUN_1400d3bb0(uVar3,*(undefined8 *)(*(longlong *)(lVar2 + 0x58) + 0x28));
      *(undefined8 *)(*(longlong *)(lVar2 + 0x58) + 0x28) = 0;
      FUN_1400d3bb0(uVar3,*(undefined8 *)(lVar2 + 0x58));
      *(undefined8 *)(lVar2 + 0x58) = 0;
    }
    if (*(longlong *)(lVar2 + 0x60) != 0) {
      FUN_1400e7c30(param_1,*(longlong *)(lVar2 + 0x60) + 8);
      FUN_1400d3bb0(uVar3,*(undefined8 *)(*(longlong *)(lVar2 + 0x60) + 0x28));
      *(undefined8 *)(*(longlong *)(lVar2 + 0x60) + 0x28) = 0;
      FUN_1400d3bb0(uVar3,*(undefined8 *)(lVar2 + 0x60));
      *(undefined8 *)(lVar2 + 0x60) = 0;
    }
    FUN_1400d3bb0(uVar3,*(undefined8 *)(lVar2 + 0x70));
    *(undefined8 *)(lVar2 + 0x70) = 0;
    FUN_1400d3bb0(uVar3,*(undefined8 *)(lVar2 + 0x80));
    *(undefined8 *)(lVar2 + 0x80) = 0;
    FUN_1400d3bb0(uVar3,lVar2);
  }
  return;
}



/* 1400dfd90  FUN_1400dfd90  size=129 */

/* [analysis] engine; 129 bytes, 40 instrs, 7 branches; text: "interpreter-version"; callers: 0,
   callees: 2 */

undefined8 FUN_1400dfd90(longlong param_1,char *param_2,int *param_3,char param_4)

{
  int iVar1;
  undefined8 uVar2;
  
  iVar1 = strcmp(param_2,"interpreter-version");
  if (iVar1 == 0) {
    if (param_4 == '\0') {
      iVar1 = *param_3;
    }
    else {
      iVar1 = FUN_14014a090(param_3,0,10);
    }
    if ((iVar1 == 0x23) || (iVar1 == 0x28)) {
      *(int *)(param_1 + 0x78) = iVar1;
      uVar2 = 0;
    }
    else {
      uVar2 = 7;
    }
  }
  else {
    uVar2 = 0xc;
  }
  return uVar2;
}



/* 1400dfe20  FUN_1400dfe20  size=72 */

/* [analysis] engine; 72 bytes, 23 instrs, 1 branches; text: "interpreter-version"; callers: 0,
   callees: 1 */

undefined8 FUN_1400dfe20(longlong param_1,char *param_2,undefined4 *param_3)

{
  int iVar1;
  
  iVar1 = strcmp(param_2,"interpreter-version");
  if (iVar1 == 0) {
    *param_3 = *(undefined4 *)(param_1 + 0x78);
    return 0;
  }
  return 0xc;
}



/* 1400dfe70  FUN_1400dfe70  size=43 */

/* [analysis] engine; 43 bytes, 14 instrs, 1 branches; callers: 0, callees: 0 */

undefined8 FUN_1400dfe70(longlong param_1,undefined8 param_2,undefined8 param_3,undefined8 *param_4)

{
  longlong lVar1;
  undefined4 uVar2;
  
  lVar1 = *(longlong *)(param_1 + 0x2d0);
  *param_4 = 0;
  if (lVar1 != 0) {
    uVar2 = (**(code **)(lVar1 + 0xa8))();
    *(undefined4 *)param_4 = uVar2;
  }
  return 0;
}



/* 1400dfea0  FUN_1400dfea0  size=419 */

/* [analysis] engine; 419 bytes, 119 instrs, 17 branches; callers: 0, callees: 0 */

undefined8 FUN_1400dfea0(longlong param_1,int param_2,uint param_3,ulonglong param_4,uint *param_5)

{
  short sVar1;
  uint uVar2;
  short local_res8 [4];
  ushort local_res20 [4];
  
  uVar2 = *(uint *)(param_1 + 4) & 0x7fff0000;
  if ((param_4 & 0x10) == 0) {
    if (((uVar2 != 0) || ((*(uint *)(param_1 + 8) & 0x8000) != 0)) &&
       ((*(byte *)(param_1 + 0x418) & 2) == 0)) {
      return 7;
    }
    uVar2 = 0;
    if (param_3 != 0) {
      do {
        (**(code **)(*(longlong *)(param_1 + 0x2d0) + 0x118))
                  (param_1,0,uVar2 + param_2,local_res8,local_res20);
        uVar2 = uVar2 + 1;
        *param_5 = (uint)local_res20[0];
        param_5 = param_5 + 1;
      } while (uVar2 < param_3);
    }
  }
  else {
    if (((uVar2 != 0) || ((*(uint *)(param_1 + 8) & 0x8000) != 0)) &&
       ((*(byte *)(param_1 + 0x418) & 0x10) == 0)) {
      return 7;
    }
    uVar2 = 0;
    if (param_3 != 0) {
      do {
        if (*(char *)(param_1 + 400) == '\0') {
          if (*(short *)(param_1 + 0x208) == -1) {
            local_res8[0] = *(short *)(param_1 + 0x13c);
            sVar1 = *(short *)(param_1 + 0x13e);
            if ((int)local_res8[0] - (int)sVar1 < 0) {
              local_res20[0] = sVar1 - local_res8[0];
            }
            else {
              local_res20[0] = local_res8[0] - sVar1;
            }
          }
          else {
            local_res8[0] = *(short *)(param_1 + 0x24e);
            sVar1 = *(short *)(param_1 + 0x250);
            local_res20[0] = sVar1 - local_res8[0];
            if (-1 < (int)local_res8[0] - (int)sVar1) {
              local_res20[0] = local_res8[0] - sVar1;
            }
          }
        }
        else {
          (**(code **)(*(longlong *)(param_1 + 0x2d0) + 0x118))
                    (param_1,1,uVar2 + param_2,local_res8,local_res20);
        }
        uVar2 = uVar2 + 1;
        *param_5 = (uint)local_res20[0];
        param_5 = param_5 + 1;
      } while (uVar2 < param_3);
      return 0;
    }
  }
  return 0;
}



