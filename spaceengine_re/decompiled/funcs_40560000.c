/* SpaceEngine decompilation, addresses 0x140560000-0x14056ffff */

/* 140560bc0  FUN_140560bc0  size=771 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 771 bytes, 182 instrs, 30 branches; api: FUN_14014aa00; text: "Syntax error
   '%s' "; callers: 0, callees: 13 */

void FUN_140560bc0(void)

{
  longlong lVar1;
  longlong *plVar2;
  double dVar3;
  char cVar4;
  int iVar5;
  undefined8 ****ppppuVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar12;
  undefined1 auStackY_88 [32];
  double local_58;
  undefined8 ****local_50;
  undefined8 uStack_48;
  longlong local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_88;
  uStack_48 = 0;
  local_40 = 0;
  local_38 = 7;
  local_50 = (undefined8 ****)0x0;
  cVar4 = FUN_1402c7120(DAT_1419d2638,&local_50,0);
  if (cVar4 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
  }
  else {
    local_58 = 0.0;
    cVar4 = FUN_1402c72f0(DAT_1419d2638);
    plVar2 = DAT_1419d2638;
    if (cVar4 != '\0') {
      cVar4 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406864d4);
      if (cVar4 == '\0') {
        FUN_1402c4fd0(extraout_XMM0_Da,&DAT_1406864d4);
      }
      else {
        iVar5 = (int)plVar2[9];
        lVar7 = (longlong)iVar5;
        if (iVar5 < (int)plVar2[3]) {
          *(int *)(plVar2 + 9) = iVar5 + 1;
          lVar1 = *plVar2;
          if (*(int *)(lVar1 + lVar7 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar7 * 0x28),&DAT_1406800e0,&local_58);
          }
          else if ((*(byte *)(plVar2 + 0x75) & 2) == 0) {
            plVar8 = plVar2 + 0x85;
            if (0xf < (ulonglong)plVar2[0x88]) {
              plVar8 = (longlong *)*plVar8;
            }
            FUN_14029ddb0(plVar8,*(undefined4 *)(lVar1 + 0x1c + lVar7 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar7 * 0x28));
          }
        }
      }
      iVar5 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
      if ((iVar5 < 0x40) && (*(char *)((longlong)iVar5 + 0x354 + (longlong)DAT_1419d2638) != '\0'))
      {
        *(undefined4 *)(DAT_1419d2638 + 9) =
             *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar5 * 4 + 0x254);
      }
    }
    dVar3 = local_58;
    plVar2 = DAT_140798f78;
    uVar12 = SUB84(local_58,0);
    uVar10 = DAT_140798f90;
    for (uVar11 = DAT_140798f90; uVar11 != DAT_140798f98 + uVar10; uVar11 = uVar11 + 1) {
      if (plVar2 == (longlong *)0x0) {
        lVar7 = 0;
      }
      else {
        lVar7 = *plVar2;
      }
      lVar7 = *(longlong *)
               (*(longlong *)(lVar7 + 8) + (*(longlong *)(lVar7 + 0x10) - 1U & uVar11) * 8);
      puVar9 = (undefined8 *)(lVar7 + 0xa8);
      ppppuVar6 = &local_50;
      if (7 < local_38) {
        ppppuVar6 = local_50;
      }
      if (7 < *(ulonglong *)(lVar7 + 0xc0)) {
        puVar9 = (undefined8 *)*puVar9;
      }
      if (*(longlong *)(lVar7 + 0xb8) == local_40) {
        if ((*(longlong *)(lVar7 + 0xb8) == 0) ||
           (iVar5 = FUN_14001eda0(puVar9,ppppuVar6), iVar5 == 0)) {
          if (plVar2 == (longlong *)0x0) {
            lVar7 = 0;
          }
          else {
            lVar7 = *plVar2;
          }
          uVar11 = *(longlong *)(lVar7 + 0x10) - 1U & uVar11;
          lVar7 = *(longlong *)(*(longlong *)(lVar7 + 8) + uVar11 * 8);
          if (lVar7 != 0) {
            if (dVar3 <= 0.0) {
              uVar12 = (undefined4)*(undefined8 *)(lVar7 + 0x180);
            }
            FUN_140574f40(uVar11,lVar7,uVar12);
            DAT_1419d5b09 = 1;
            goto LAB_140560e45;
          }
          break;
        }
        uVar10 = DAT_140798f90;
      }
    }
    FUN_140566c70(&DAT_1419c1210,DAT_1407f2a44);
  }
LAB_140560e45:
  if (7 < local_38) {
    if ((0xfff < local_38 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_50 + (-8 - (longlong)local_50[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140560ef0  FUN_140560ef0  size=533 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 533 bytes, 120 instrs, 15 branches; api: FUN_14014aa00; callers: 0, callees: 7
    */

void FUN_140560ef0(void)

{
  longlong *plVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 ****ppppuVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  undefined8 ****ppppuVar10;
  undefined1 auStackY_a8 [32];
  undefined1 local_48 [24];
  undefined8 ****local_30;
  undefined8 uStack_28;
  longlong local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  uStack_28 = 0;
  local_20 = 0;
  local_18 = 7;
  local_30 = (undefined8 ****)0x0;
  cVar2 = FUN_1402c7120(DAT_1419d2638,&local_30,0);
  plVar1 = DAT_140798f78;
  if (cVar2 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
  }
  else {
    uVar7 = DAT_140798f90;
    uVar9 = local_18;
    ppppuVar10 = local_30;
    for (uVar8 = DAT_140798f90; uVar8 != DAT_140798f98 + uVar7; uVar8 = uVar8 + 1) {
      if (plVar1 == (longlong *)0x0) {
        lVar4 = 0;
      }
      else {
        lVar4 = *plVar1;
      }
      lVar4 = *(longlong *)
               (*(longlong *)(lVar4 + 8) + (*(longlong *)(lVar4 + 0x10) - 1U & uVar8) * 8);
      puVar6 = (undefined8 *)(lVar4 + 0xa8);
      ppppuVar5 = &local_30;
      if (7 < uVar9) {
        ppppuVar5 = ppppuVar10;
      }
      if (7 < *(ulonglong *)(lVar4 + 0xc0)) {
        puVar6 = (undefined8 *)*puVar6;
      }
      if (*(longlong *)(lVar4 + 0xb8) == local_20) {
        if ((*(longlong *)(lVar4 + 0xb8) == 0) ||
           (iVar3 = FUN_14001eda0(puVar6,ppppuVar5), iVar3 == 0)) {
          FUN_140066e20(&DAT_140798f78,local_48);
          goto LAB_14056108b;
        }
        uVar7 = DAT_140798f90;
        uVar9 = local_18;
        ppppuVar10 = local_30;
      }
    }
    FUN_140566c70(&DAT_1419c1210,DAT_1407f2a44);
  }
LAB_14056108b:
  if (7 < local_18) {
    if ((0xfff < local_18 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_30 + (-8 - (longlong)local_30[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140561110  FUN_140561110  size=140 */

/* [analysis] engine; 140 bytes, 31 instrs, 6 branches; callers: 0, callees: 3 */

void FUN_140561110(void)

{
  int iVar1;
  char cVar2;
  undefined8 *puVar3;
  
  cVar2 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar2 != '\0') {
    cVar2 = FUN_140066180();
    iVar1 = *(int *)(DAT_1419d2638 + 0x4c);
    if ((iVar1 < 0x40) && (*(char *)((longlong)iVar1 + 0x354 + DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 0x48) =
           *(undefined4 *)(DAT_1419d2638 + 0x254 + (longlong)iVar1 * 4);
    }
    if (cVar2 != '\0') {
      return;
    }
  }
  puVar3 = (undefined8 *)(DAT_1419d2638 + 0x408);
  if (0xf < *(ulonglong *)(DAT_1419d2638 + 0x420)) {
    puVar3 = (undefined8 *)*puVar3;
  }
  FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4,puVar3);
  return;
}



/* 1405611b0  FUN_1405611b0  size=160 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 160 bytes, 27 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_1405611b0(void)

{
  int iVar1;
  
  if (DAT_140e7e5b8 != '\0') {
    FUN_14035ebb0(&DAT_140e71f48);
    DAT_140e71ef4 = DAT_140e71ef4 + 1.0;
    if (DAT_140e71ef4 <= DAT_140e71efc) {
      DAT_140e71ef4 = DAT_140e71efc;
    }
    _DAT_140e71ef8 = DAT_140e7e260 + 1.0;
    if (DAT_140e7e260 + 1.0 <= DAT_140e71f00) {
      _DAT_140e71ef8 = DAT_140e71f00;
    }
    FUN_140355390(&DAT_140e6f470);
    iVar1 = (int)_DAT_140e71ef8 + _DAT_140e70ab8;
    _DAT_140e70ab8 = DAT_140e70ac0;
    if ((DAT_140e70ac0 <= iVar1) && (_DAT_140e70ab8 = iVar1, DAT_140e70ac8 < iVar1)) {
      _DAT_140e70ab8 = DAT_140e70ac8;
    }
  }
  return;
}



/* 140561280  FUN_140561280  size=526 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 526 bytes, 119 instrs, 15 branches; api: FUN_14014aa00; callers: 0, callees: 7
    */

void FUN_140561280(void)

{
  longlong *plVar1;
  longlong *plVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  undefined8 ****ppppuVar6;
  longlong *plVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  undefined8 ****ppppuVar11;
  undefined1 auStackY_a8 [32];
  undefined1 local_48 [24];
  undefined8 ****local_30;
  undefined8 uStack_28;
  longlong local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  uStack_28 = 0;
  local_20 = 0;
  local_18 = 7;
  local_30 = (undefined8 ****)0x0;
  cVar3 = FUN_1402c7120(DAT_1419d2638,&local_30,0);
  plVar2 = DAT_1407fb678;
  if (cVar3 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
  }
  else {
    uVar8 = DAT_1407fb690;
    uVar10 = local_18;
    ppppuVar11 = local_30;
    for (uVar9 = DAT_1407fb690; uVar9 != DAT_1407fb698 + uVar8; uVar9 = uVar9 + 1) {
      if (plVar2 == (longlong *)0x0) {
        lVar5 = 0;
      }
      else {
        lVar5 = *plVar2;
      }
      plVar7 = *(longlong **)
                (*(longlong *)(lVar5 + 8) + (*(longlong *)(lVar5 + 0x10) - 1U & uVar9) * 8);
      ppppuVar6 = &local_30;
      if (7 < uVar10) {
        ppppuVar6 = ppppuVar11;
      }
      plVar1 = plVar7 + 2;
      if (7 < (ulonglong)plVar7[3]) {
        plVar7 = (longlong *)*plVar7;
      }
      if (*plVar1 == local_20) {
        if ((*plVar1 == 0) || (iVar4 = FUN_14001eda0(plVar7,ppppuVar6), iVar4 == 0)) {
          FUN_140066c20(&DAT_1407fb678,local_48);
          goto LAB_140561414;
        }
        uVar8 = DAT_1407fb690;
        uVar10 = local_18;
        ppppuVar11 = local_30;
      }
    }
    FUN_140566c70(&DAT_1419c1210,DAT_1407f2a44);
  }
LAB_140561414:
  if (7 < local_18) {
    if ((0xfff < local_18 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_30 + (-8 - (longlong)local_30[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1405614a0  FUN_1405614a0  size=140 */

/* [analysis] engine; 140 bytes, 31 instrs, 6 branches; callers: 0, callees: 3 */

void FUN_1405614a0(void)

{
  int iVar1;
  char cVar2;
  undefined8 *puVar3;
  
  cVar2 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar2 != '\0') {
    cVar2 = FUN_140065f40();
    iVar1 = *(int *)(DAT_1419d2638 + 0x4c);
    if ((iVar1 < 0x40) && (*(char *)((longlong)iVar1 + 0x354 + DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 0x48) =
           *(undefined4 *)(DAT_1419d2638 + 0x254 + (longlong)iVar1 * 4);
    }
    if (cVar2 != '\0') {
      return;
    }
  }
  puVar3 = (undefined8 *)(DAT_1419d2638 + 0x408);
  if (0xf < *(ulonglong *)(DAT_1419d2638 + 0x420)) {
    puVar3 = (undefined8 *)*puVar3;
  }
  FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4,puVar3);
  return;
}



/* 1405615b0  FUN_1405615b0  size=153 */

/* [analysis] engine; 153 bytes, 35 instrs, 4 branches; callers: 0, callees: 2 */

void FUN_1405615b0(void)

{
  int iVar1;
  longlong *plVar2;
  float local_res8 [8];
  
  plVar2 = DAT_1419d2638;
  local_res8[0] = 2.0;
  iVar1 = (int)DAT_1419d2638[9];
  if (iVar1 < (int)DAT_1419d2638[3]) {
    *(int *)(DAT_1419d2638 + 9) = iVar1 + 1;
    if ((*(int *)(*plVar2 + (longlong)iVar1 * 0x28) == 7) &&
       (iVar1 = FUN_14002aa90(*(undefined8 *)(*plVar2 + 8 + (longlong)iVar1 * 0x28),&DAT_14069165c,
                              local_res8), iVar1 == 1)) {
      DAT_1419d2638[0x77] = (longlong)(double)local_res8[0];
      return;
    }
  }
  plVar2 = DAT_1419d2638 + 0x81;
  if (0xf < (ulonglong)DAT_1419d2638[0x84]) {
    plVar2 = (longlong *)*plVar2;
  }
  FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4,plVar2);
  return;
}



/* 140561650  FUN_140561650  size=703 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 703 bytes, 182 instrs, 21 branches; api: FUN_14014aa00; text: "current";
   callers: 0, callees: 10 */

void FUN_140561650(void)

{
  char cVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined *puVar5;
  char cVar6;
  undefined8 ****ppppuVar7;
  undefined8 ****ppppuVar8;
  undefined4 *puVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  int iVar13;
  longlong ****pppplVar14;
  bool bVar15;
  undefined1 auStackY_98 [32];
  undefined8 ****local_60;
  longlong ***ppplStack_58;
  ulonglong local_50;
  ulonglong local_48;
  longlong ****local_40;
  undefined8 uStack_38;
  ulonglong local_30;
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_98;
  uStack_38 = 0;
  local_30 = 0;
  uVar10 = 0xf;
  local_28 = 0xf;
  local_40 = (longlong ****)0x0;
  cVar6 = FUN_1402c49b0(DAT_1419d2638,&local_40);
  uVar11 = local_30;
  if (cVar6 != '\0') {
    local_60 = (undefined8 ****)0x0;
    ppplStack_58 = (longlong ***)0x0;
    local_50 = 0;
    pppplVar14 = (longlong ****)&local_40;
    if (0xf < local_28) {
      pppplVar14 = local_40;
    }
    if (0x7fffffffffffffff < local_30) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (local_30 < 0x10) {
      local_48 = 0xf;
      ppppuVar7 = (undefined8 ****)*pppplVar14;
      local_60 = ppppuVar7;
      ppplStack_58 = pppplVar14[1];
      local_50 = local_30;
    }
    else {
      uVar10 = local_30 | 0xf;
      if (uVar10 < 0x8000000000000000) {
        if (uVar10 < 0x16) {
          uVar10 = 0x16;
        }
      }
      else {
        uVar10 = 0x7fffffffffffffff;
      }
      ppppuVar7 = (undefined8 ****)FUN_14001ae20(uVar10 + 1);
      local_50 = uVar11;
      local_60 = ppppuVar7;
      local_48 = uVar10;
      FUN_1405f3b80(ppppuVar7,pppplVar14);
    }
    iVar13 = 0;
    if (uVar11 != 0) {
      lVar12 = 0;
      do {
        ppppuVar8 = &local_60;
        if (0xf < uVar10) {
          ppppuVar8 = ppppuVar7;
        }
        cVar6 = *(char *)(lVar12 + (longlong)ppppuVar8);
        cVar1 = cVar6 + ' ';
        if (0x19 < (byte)(cVar6 + 0xbfU)) {
          cVar1 = cVar6;
        }
        ppppuVar8 = &local_60;
        if (0xf < uVar10) {
          ppppuVar8 = ppppuVar7;
        }
        *(char *)((longlong)ppppuVar8 + lVar12) = cVar1;
        iVar13 = iVar13 + 1;
        lVar12 = lVar12 + 1;
        uVar10 = local_48;
        uVar11 = local_50;
        ppppuVar7 = local_60;
      } while ((ulonglong)(longlong)iVar13 < local_50);
    }
    ppppuVar8 = &local_60;
    if (0xf < uVar10) {
      ppppuVar8 = ppppuVar7;
    }
    if (uVar11 == 7) {
      iVar13 = memcmp(ppppuVar8,"current",7);
      bVar15 = iVar13 == 0;
    }
    else {
      bVar15 = false;
    }
    if (0xf < uVar10) {
      ppppuVar8 = ppppuVar7;
      if ((0xfff < uVar10 + 1) &&
         (ppppuVar8 = (undefined8 ****)ppppuVar7[-1],
         0x1f < (ulonglong)((longlong)ppppuVar7 + (-8 - (longlong)ppppuVar8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(ppppuVar8);
    }
    puVar5 = PTR_DAT_14075eba8;
    if (bVar15) {
      PTR_DAT_14075eba8[0x1801] = 1;
      goto LAB_140561882;
    }
    cVar6 = FUN_1401e34f0(PTR_DAT_14075eba8 + 0x1740,&local_40);
    if (cVar6 != '\0') {
      puVar9 = (undefined4 *)FUN_1401e3be0(puVar5 + 0x1740,&local_60);
      uVar2 = puVar9[1];
      uVar3 = puVar9[2];
      uVar4 = puVar9[3];
      *(undefined4 *)(puVar5 + 0x1750) = *puVar9;
      *(undefined4 *)(puVar5 + 0x1754) = uVar2;
      *(undefined4 *)(puVar5 + 0x1758) = uVar3;
      *(undefined4 *)(puVar5 + 0x175c) = uVar4;
      goto LAB_140561882;
    }
  }
  FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
LAB_140561882:
  if (0xf < local_28) {
    if ((0xfff < local_28 + 1) &&
       (0x1f < (ulonglong)((longlong)local_40 + (-8 - (longlong)local_40[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140561920  FUN_140561920  size=168 */

/* [analysis] engine; 168 bytes, 38 instrs, 5 branches; callers: 0, callees: 2 */

void FUN_140561920(void)

{
  int iVar1;
  longlong *plVar2;
  double dVar3;
  double local_res8 [4];
  
  plVar2 = DAT_1419d2638;
  iVar1 = (int)DAT_1419d2638[9];
  if (iVar1 < (int)DAT_1419d2638[3]) {
    *(int *)(DAT_1419d2638 + 9) = iVar1 + 1;
    if ((*(int *)(*plVar2 + (longlong)iVar1 * 0x28) == 7) &&
       (iVar1 = FUN_14002aa90(*(undefined8 *)(*plVar2 + 8 + (longlong)iVar1 * 0x28),&DAT_1406800e0,
                              local_res8), iVar1 == 1)) {
      dVar3 = *(double *)(PTR_DAT_14075eba8 + 0x1798);
      if ((*(double *)(PTR_DAT_14075eba8 + 0x1798) <= local_res8[0]) &&
         (dVar3 = *(double *)(PTR_DAT_14075eba8 + 0x1790),
         local_res8[0] <= *(double *)(PTR_DAT_14075eba8 + 0x1790))) {
        dVar3 = local_res8[0];
      }
      *(double *)(PTR_DAT_14075eba8 + 0x1780) = dVar3;
      return;
    }
  }
  plVar2 = DAT_1419d2638 + 0x81;
  if (0xf < (ulonglong)DAT_1419d2638[0x84]) {
    plVar2 = (longlong *)*plVar2;
  }
  FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4,plVar2);
  return;
}



/* 140561a40  FUN_140561a40  size=176 */

/* [analysis] engine; 176 bytes, 40 instrs, 6 branches; callers: 0, callees: 2 */

void FUN_140561a40(void)

{
  int iVar1;
  longlong *plVar2;
  double dVar3;
  float local_res8 [8];
  
  plVar2 = DAT_1419d2638;
  iVar1 = (int)DAT_1419d2638[9];
  if (iVar1 < (int)DAT_1419d2638[3]) {
    *(int *)(DAT_1419d2638 + 9) = iVar1 + 1;
    if ((*(int *)(*plVar2 + (longlong)iVar1 * 0x28) == 7) &&
       (iVar1 = FUN_14002aa90(*(undefined8 *)(*plVar2 + 8 + (longlong)iVar1 * 0x28),&DAT_14069165c,
                              local_res8), iVar1 == 1)) {
      if (DAT_1419d5adc == 1) {
        dVar3 = 1.0;
      }
      else {
        dVar3 = 0.1;
      }
      DAT_1407611c0 = (double)local_res8[0] * 3.240779289444365e-14 * dVar3;
      return;
    }
  }
  plVar2 = DAT_1419d2638 + 0x81;
  if (0xf < (ulonglong)DAT_1419d2638[0x84]) {
    plVar2 = (longlong *)*plVar2;
  }
  FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4,plVar2);
  return;
}



/* 140561b00  FUN_140561b00  size=168 */

/* [analysis] engine; 168 bytes, 39 instrs, 6 branches; callers: 0, callees: 2 */

void FUN_140561b00(void)

{
  int iVar1;
  longlong *plVar2;
  double dVar3;
  float local_res8 [8];
  
  plVar2 = DAT_1419d2638;
  iVar1 = (int)DAT_1419d2638[9];
  if (iVar1 < (int)DAT_1419d2638[3]) {
    *(int *)(DAT_1419d2638 + 9) = iVar1 + 1;
    if ((*(int *)(*plVar2 + (longlong)iVar1 * 0x28) == 7) &&
       (iVar1 = FUN_14002aa90(*(undefined8 *)(*plVar2 + 8 + (longlong)iVar1 * 0x28),&DAT_14069165c,
                              local_res8), iVar1 == 1)) {
      if (DAT_1419d5adc == 1) {
        dVar3 = 1.0;
      }
      else {
        dVar3 = 0.1;
      }
      DAT_1407611c0 = (double)local_res8[0] * dVar3;
      return;
    }
  }
  plVar2 = DAT_1419d2638 + 0x81;
  if (0xf < (ulonglong)DAT_1419d2638[0x84]) {
    plVar2 = (longlong *)*plVar2;
  }
  FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4,plVar2);
  return;
}



/* 140561bb0  FUN_140561bb0  size=138 */

/* [analysis] engine; 138 bytes, 35 instrs, 5 branches; callers: 0, callees: 3 */

void FUN_140561bb0(void)

{
  int iVar1;
  longlong *plVar2;
  int local_res8 [8];
  
  plVar2 = DAT_1419d2638;
  iVar1 = (int)DAT_1419d2638[9];
  if (iVar1 < (int)DAT_1419d2638[3]) {
    *(int *)(DAT_1419d2638 + 9) = iVar1 + 1;
    if (((*(int *)(*plVar2 + (longlong)iVar1 * 0x28) == 7) &&
        (iVar1 = FUN_14002aa90(*(undefined8 *)(*plVar2 + 8 + (longlong)iVar1 * 0x28),&DAT_140691644,
                               local_res8), iVar1 == 1)) && (local_res8[0] - 1U < 4)) {
      FUN_1405c4fb0();
      return;
    }
  }
  plVar2 = DAT_1419d2638 + 0x81;
  if (0xf < (ulonglong)DAT_1419d2638[0x84]) {
    plVar2 = (longlong *)*plVar2;
  }
  FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4,plVar2);
  return;
}



/* 140561c40  FUN_140561c40  size=708 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000140561ec5) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 708 bytes, 158 instrs, 25 branches; api: FUN_14014aa00; text: "linear"
   "FadeTime" "Syntax error '%s' " "Attempt to change read-only variable %s "; callers: 0, callees:
   14 */

void FUN_140561c40(void)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStackY_68 [32];
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  iVar4 = 0;
  cVar3 = FUN_1402c72f0(DAT_1419d2638);
  plVar7 = DAT_1419d2638;
  if (cVar3 != '\0') {
    local_30[1] = 0;
    local_30[2] = 6;
    local_30[3] = 0xf;
    local_30[0] = 0x7261656e696c;
    cVar3 = FUN_1402c53c0(DAT_1419d2638,"FadeTime");
    if (cVar3 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Da,"FadeTime");
    }
    else {
      iVar4 = (int)plVar7[9];
      lVar5 = (longlong)iVar4;
      if (iVar4 < (int)plVar7[3]) {
        *(int *)(plVar7 + 9) = iVar4 + 1;
        lVar2 = *plVar7;
        if (*(int *)(lVar2 + lVar5 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar5 * 0x28),&DAT_1406800e0);
        }
        else if ((*(byte *)(plVar7 + 0x75) & 2) == 0) {
          plVar6 = plVar7 + 0x85;
          if (0xf < (ulonglong)plVar7[0x88]) {
            plVar6 = (longlong *)*plVar6;
          }
          FUN_14029ddb0(plVar6,*(undefined4 *)(lVar2 + 0x1c + lVar5 * 0x28));
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar2 + 8 + lVar5 * 0x28));
        }
      }
    }
    cVar3 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406c8e7c);
    if (cVar3 == '\0') {
      cVar3 = FUN_1402c4fd0(extraout_XMM0_Da_00,&DAT_1406c8e7c);
    }
    else {
      cVar3 = FUN_1402c8860(extraout_XMM0_Da_00,local_30);
    }
    iVar4 = 0;
    if ((cVar3 != '\0') && (iVar4 = FUN_1405a3610(local_30), iVar4 == 6)) {
      FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
    }
    iVar1 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
    if ((iVar1 < 0x40) && (*(char *)((longlong)iVar1 + 0x354 + (longlong)DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 9) =
           *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar1 * 4 + 0x254);
    }
    if (0xf < (ulonglong)local_30[3]) {
      if ((0xfff < local_30[3] + 1U) &&
         (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  if ((DAT_1419d3da8 & 1) == 0) {
    if (DAT_1419d3cd0 == (undefined8 *)0x0) {
      uVar8 = (undefined4)DAT_1419d3cd8;
      uVar9 = (undefined4)((ulonglong)DAT_1419d3cd8 >> 0x20);
    }
    else {
      uVar8 = (undefined4)*DAT_1419d3cd0;
      uVar9 = (undefined4)((ulonglong)*DAT_1419d3cd0 >> 0x20);
    }
    _DAT_1419d3ce0 = CONCAT44(uVar9,uVar8);
    _DAT_1419d3ce8 = 0;
    _DAT_1419d3cf0 = 0x44fa0000;
    _DAT_1419d3cf4 = 0x44fa0000;
    _DAT_1419d3cf8 = iVar4;
  }
  else {
    lVar5 = FUN_1405e85cc(&DAT_1419d3ca0,0,&seTemplateVariable<double>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor);
    plVar7 = (longlong *)(lVar5 + 0x30);
    if (0xf < *(ulonglong *)(lVar5 + 0x48)) {
      plVar7 = (longlong *)*plVar7;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar7);
  }
  return;
}



/* 140561f10  FUN_140561f10  size=1154 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1154 bytes, 261 instrs, 39 branches; api: FUN_14014aa00; text: "linear"
   "AngularSpeed" "Syntax error '%s' " "FadeTime" "Attempt to change read-only variable %s ";
   callers: 0, callees: 16 */

void FUN_140561f10(void)

{
  int iVar1;
  longlong lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined1 auVar12 [16];
  undefined1 auStackY_c8 [32];
  double local_98;
  double dStack_90;
  double local_88;
  double local_80;
  undefined8 local_78;
  longlong local_70 [13];
  
  local_70[4] = DAT_140759980 ^ (ulonglong)auStackY_c8;
  local_98 = 0.0;
  dStack_90 = 1.0;
  local_88 = 0.0;
  local_78 = 0x4024000000000000;
  local_80 = 2.0;
  iVar8 = 0;
  cVar7 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar7 != '\0') {
    local_70[1] = 0;
    local_70[2] = 6;
    local_70[3] = 0xf;
    local_70[0] = 0x7261656e696c;
    cVar7 = FUN_1402c53c0(DAT_1419d2638,&DAT_14067e138);
    if (cVar7 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa,&DAT_14067e138);
    }
    else {
      FUN_1402c7670(extraout_XMM0_Qa,&local_98);
    }
    plVar10 = DAT_1419d2638;
    cVar7 = FUN_1402c53c0(DAT_1419d2638,"AngularSpeed");
    if (cVar7 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_00,"AngularSpeed");
    }
    else {
      iVar8 = (int)plVar10[9];
      lVar9 = (longlong)iVar8;
      if (iVar8 < (int)plVar10[3]) {
        *(int *)(plVar10 + 9) = iVar8 + 1;
        lVar2 = *plVar10;
        if (*(int *)(lVar2 + lVar9 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar9 * 0x28),&DAT_1406800e0);
        }
        else if ((*(byte *)(plVar10 + 0x75) & 2) == 0) {
          plVar11 = plVar10 + 0x85;
          if (0xf < (ulonglong)plVar10[0x88]) {
            plVar11 = (longlong *)*plVar11;
          }
          FUN_14029ddb0(plVar11,*(undefined4 *)(lVar2 + 0x1c + lVar9 * 0x28));
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar2 + 8 + lVar9 * 0x28));
        }
      }
    }
    plVar10 = DAT_1419d2638;
    cVar7 = FUN_1402c53c0(DAT_1419d2638,"FadeTime");
    if (cVar7 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_01,"FadeTime");
    }
    else {
      iVar8 = (int)plVar10[9];
      lVar9 = (longlong)iVar8;
      if (iVar8 < (int)plVar10[3]) {
        *(int *)(plVar10 + 9) = iVar8 + 1;
        lVar2 = *plVar10;
        if (*(int *)(lVar2 + lVar9 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar9 * 0x28),&DAT_1406800e0);
        }
        else if ((*(byte *)(plVar10 + 0x75) & 2) == 0) {
          plVar11 = plVar10 + 0x85;
          if (0xf < (ulonglong)plVar10[0x88]) {
            plVar11 = (longlong *)*plVar11;
          }
          FUN_14029ddb0(plVar11,*(undefined4 *)(lVar2 + 0x1c + lVar9 * 0x28));
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n");
        }
      }
    }
    cVar7 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406c8e7c);
    if (cVar7 == '\0') {
      cVar7 = FUN_1402c4fd0(extraout_XMM0_Qa_02,&DAT_1406c8e7c);
    }
    else {
      cVar7 = FUN_1402c8860(extraout_XMM0_Qa_02,local_70);
    }
    iVar8 = 0;
    if ((cVar7 != '\0') && (iVar8 = FUN_1405a3610(local_70), iVar8 == 6)) {
      FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
    }
    iVar1 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
    if ((iVar1 < 0x40) && (*(char *)((longlong)DAT_1419d2638 + (longlong)iVar1 + 0x354) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 9) =
           *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar1 * 4 + 0x254);
    }
    if (0xf < (ulonglong)local_70[3]) {
      if ((0xfff < local_70[3] + 1U) &&
         (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  dVar6 = dStack_90;
  dVar5 = local_98;
  dVar4 = local_80 * 1000.0;
  dVar3 = dStack_90 * dStack_90 + local_98 * local_98 + local_88 * local_88;
  if (0.0 < dVar3) {
    if (dVar3 < 0.0) {
      _DAT_1419d5980 = (double)FUN_14014eb10();
    }
    else {
      auVar12._8_8_ = 0;
      auVar12._0_8_ = dVar3;
      auVar12 = sqrtpd(ZEXT816(0),auVar12);
      _DAT_1419d5980 = auVar12._0_8_;
    }
    _DAT_1419d5980 = 1.0 / _DAT_1419d5980;
    _DAT_1419d5970 = _DAT_1419d5980 * dVar5;
    _DAT_1419d5978 = _DAT_1419d5980 * dVar6;
    _DAT_1419d5980 = _DAT_1419d5980 * local_88;
  }
  else {
    _DAT_1419d5980 = local_88;
    _DAT_1419d5978 = dStack_90;
    _DAT_1419d5970 = local_98;
  }
  if ((DAT_1419d3da8 & 1) == 0) {
    if (DAT_1419d3cd0 == (undefined8 *)0x0) {
      _DAT_1419d3ce0 = DAT_1419d3cd8;
    }
    else {
      _DAT_1419d3ce0 = *DAT_1419d3cd0;
    }
    _DAT_1419d3ce8 = local_78;
    _DAT_1419d3cf0 = (float)dVar4;
    _DAT_1419d3cf4 = _DAT_1419d3cf0;
    _DAT_1419d3cf8 = iVar8;
    if (_DAT_1419d3cf0 <= 0.0) {
      FUN_140066840(&DAT_1419d3ca0);
    }
  }
  else {
    lVar9 = FUN_1405e85cc(&DAT_1419d3ca0,0,&seTemplateVariable<double>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor);
    plVar10 = (longlong *)(lVar9 + 0x30);
    if (0xf < *(ulonglong *)(lVar9 + 0x48)) {
      plVar10 = (longlong *)*plVar10;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar10);
  }
  return;
}



/* 1405623a0  FUN_1405623a0  size=708 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000140562625) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 708 bytes, 158 instrs, 25 branches; api: FUN_14014aa00; text: "linear"
   "FadeTime" "Syntax error '%s' " "Attempt to change read-only variable %s "; callers: 0, callees:
   14 */

void FUN_1405623a0(void)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStackY_68 [32];
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  iVar4 = 0;
  cVar3 = FUN_1402c72f0(DAT_1419d2638);
  plVar7 = DAT_1419d2638;
  if (cVar3 != '\0') {
    local_30[1] = 0;
    local_30[2] = 6;
    local_30[3] = 0xf;
    local_30[0] = 0x7261656e696c;
    cVar3 = FUN_1402c53c0(DAT_1419d2638,"FadeTime");
    if (cVar3 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Da,"FadeTime");
    }
    else {
      iVar4 = (int)plVar7[9];
      lVar5 = (longlong)iVar4;
      if (iVar4 < (int)plVar7[3]) {
        *(int *)(plVar7 + 9) = iVar4 + 1;
        lVar2 = *plVar7;
        if (*(int *)(lVar2 + lVar5 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar5 * 0x28),&DAT_1406800e0);
        }
        else if ((*(byte *)(plVar7 + 0x75) & 2) == 0) {
          plVar6 = plVar7 + 0x85;
          if (0xf < (ulonglong)plVar7[0x88]) {
            plVar6 = (longlong *)*plVar6;
          }
          FUN_14029ddb0(plVar6,*(undefined4 *)(lVar2 + 0x1c + lVar5 * 0x28));
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar2 + 8 + lVar5 * 0x28));
        }
      }
    }
    cVar3 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406c8e7c);
    if (cVar3 == '\0') {
      cVar3 = FUN_1402c4fd0(extraout_XMM0_Da_00,&DAT_1406c8e7c);
    }
    else {
      cVar3 = FUN_1402c8860(extraout_XMM0_Da_00,local_30);
    }
    iVar4 = 0;
    if ((cVar3 != '\0') && (iVar4 = FUN_1405a3610(local_30), iVar4 == 6)) {
      FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
    }
    iVar1 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
    if ((iVar1 < 0x40) && (*(char *)((longlong)iVar1 + 0x354 + (longlong)DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 9) =
           *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar1 * 4 + 0x254);
    }
    if (0xf < (ulonglong)local_30[3]) {
      if ((0xfff < local_30[3] + 1U) &&
         (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  if ((DAT_1419d3c18 & 1) == 0) {
    if (DAT_1419d3b40 == (undefined8 *)0x0) {
      uVar8 = (undefined4)DAT_1419d3b48;
      uVar9 = (undefined4)((ulonglong)DAT_1419d3b48 >> 0x20);
    }
    else {
      uVar8 = (undefined4)*DAT_1419d3b40;
      uVar9 = (undefined4)((ulonglong)*DAT_1419d3b40 >> 0x20);
    }
    _DAT_1419d3b50 = CONCAT44(uVar9,uVar8);
    _DAT_1419d3b58 = 0;
    _DAT_1419d3b60 = 0x44fa0000;
    _DAT_1419d3b64 = 0x44fa0000;
    _DAT_1419d3b68 = iVar4;
  }
  else {
    lVar5 = FUN_1405e85cc(&DAT_1419d3b10,0,&seTemplateVariable<double>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor);
    plVar7 = (longlong *)(lVar5 + 0x30);
    if (0xf < *(ulonglong *)(lVar5 + 0x48)) {
      plVar7 = (longlong *)*plVar7;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar7);
  }
  return;
}



/* 140562670  FUN_140562670  size=1154 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1154 bytes, 261 instrs, 39 branches; api: FUN_14014aa00; text: "linear"
   "AngularSpeed" "Syntax error '%s' " "FadeTime" "Attempt to change read-only variable %s ";
   callers: 0, callees: 16 */

void FUN_140562670(void)

{
  int iVar1;
  longlong lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined1 auVar12 [16];
  undefined1 auStackY_c8 [32];
  double local_98;
  double dStack_90;
  double local_88;
  double local_80;
  undefined8 local_78;
  longlong local_70 [13];
  
  local_70[4] = DAT_140759980 ^ (ulonglong)auStackY_c8;
  local_98 = 0.0;
  dStack_90 = 1.0;
  local_88 = 0.0;
  local_78 = 0x4024000000000000;
  local_80 = 2.0;
  iVar8 = 0;
  cVar7 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar7 != '\0') {
    local_70[1] = 0;
    local_70[2] = 6;
    local_70[3] = 0xf;
    local_70[0] = 0x7261656e696c;
    cVar7 = FUN_1402c53c0(DAT_1419d2638,&DAT_14067e138);
    if (cVar7 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa,&DAT_14067e138);
    }
    else {
      FUN_1402c7670(extraout_XMM0_Qa,&local_98);
    }
    plVar10 = DAT_1419d2638;
    cVar7 = FUN_1402c53c0(DAT_1419d2638,"AngularSpeed");
    if (cVar7 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_00,"AngularSpeed");
    }
    else {
      iVar8 = (int)plVar10[9];
      lVar9 = (longlong)iVar8;
      if (iVar8 < (int)plVar10[3]) {
        *(int *)(plVar10 + 9) = iVar8 + 1;
        lVar2 = *plVar10;
        if (*(int *)(lVar2 + lVar9 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar9 * 0x28),&DAT_1406800e0);
        }
        else if ((*(byte *)(plVar10 + 0x75) & 2) == 0) {
          plVar11 = plVar10 + 0x85;
          if (0xf < (ulonglong)plVar10[0x88]) {
            plVar11 = (longlong *)*plVar11;
          }
          FUN_14029ddb0(plVar11,*(undefined4 *)(lVar2 + 0x1c + lVar9 * 0x28));
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar2 + 8 + lVar9 * 0x28));
        }
      }
    }
    plVar10 = DAT_1419d2638;
    cVar7 = FUN_1402c53c0(DAT_1419d2638,"FadeTime");
    if (cVar7 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_01,"FadeTime");
    }
    else {
      iVar8 = (int)plVar10[9];
      lVar9 = (longlong)iVar8;
      if (iVar8 < (int)plVar10[3]) {
        *(int *)(plVar10 + 9) = iVar8 + 1;
        lVar2 = *plVar10;
        if (*(int *)(lVar2 + lVar9 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar9 * 0x28),&DAT_1406800e0);
        }
        else if ((*(byte *)(plVar10 + 0x75) & 2) == 0) {
          plVar11 = plVar10 + 0x85;
          if (0xf < (ulonglong)plVar10[0x88]) {
            plVar11 = (longlong *)*plVar11;
          }
          FUN_14029ddb0(plVar11,*(undefined4 *)(lVar2 + 0x1c + lVar9 * 0x28));
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n");
        }
      }
    }
    cVar7 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406c8e7c);
    if (cVar7 == '\0') {
      cVar7 = FUN_1402c4fd0(extraout_XMM0_Qa_02,&DAT_1406c8e7c);
    }
    else {
      cVar7 = FUN_1402c8860(extraout_XMM0_Qa_02,local_70);
    }
    iVar8 = 0;
    if ((cVar7 != '\0') && (iVar8 = FUN_1405a3610(local_70), iVar8 == 6)) {
      FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
    }
    iVar1 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
    if ((iVar1 < 0x40) && (*(char *)((longlong)DAT_1419d2638 + (longlong)iVar1 + 0x354) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 9) =
           *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar1 * 4 + 0x254);
    }
    if (0xf < (ulonglong)local_70[3]) {
      if ((0xfff < local_70[3] + 1U) &&
         (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  dVar6 = dStack_90;
  dVar5 = local_98;
  dVar4 = local_80 * 1000.0;
  dVar3 = dStack_90 * dStack_90 + local_98 * local_98 + local_88 * local_88;
  if (0.0 < dVar3) {
    if (dVar3 < 0.0) {
      _DAT_1419d5968 = (double)FUN_14014eb10();
    }
    else {
      auVar12._8_8_ = 0;
      auVar12._0_8_ = dVar3;
      auVar12 = sqrtpd(ZEXT816(0),auVar12);
      _DAT_1419d5968 = auVar12._0_8_;
    }
    _DAT_1419d5968 = 1.0 / _DAT_1419d5968;
    _DAT_1419d5958 = _DAT_1419d5968 * dVar5;
    _DAT_1419d5960 = _DAT_1419d5968 * dVar6;
    _DAT_1419d5968 = _DAT_1419d5968 * local_88;
  }
  else {
    _DAT_1419d5968 = local_88;
    _DAT_1419d5960 = dStack_90;
    _DAT_1419d5958 = local_98;
  }
  if ((DAT_1419d3c18 & 1) == 0) {
    if (DAT_1419d3b40 == (undefined8 *)0x0) {
      _DAT_1419d3b50 = DAT_1419d3b48;
    }
    else {
      _DAT_1419d3b50 = *DAT_1419d3b40;
    }
    _DAT_1419d3b58 = local_78;
    _DAT_1419d3b60 = (float)dVar4;
    _DAT_1419d3b64 = _DAT_1419d3b60;
    _DAT_1419d3b68 = iVar8;
    if (_DAT_1419d3b60 <= 0.0) {
      FUN_140066840(&DAT_1419d3b10);
    }
  }
  else {
    lVar9 = FUN_1405e85cc(&DAT_1419d3b10,0,&seTemplateVariable<double>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor);
    plVar10 = (longlong *)(lVar9 + 0x30);
    if (0xf < *(ulonglong *)(lVar9 + 0x48)) {
      plVar10 = (longlong *)*plVar10;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar10);
  }
  return;
}



/* 140562b00  FUN_140562b00  size=708 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000140562d85) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 708 bytes, 158 instrs, 25 branches; api: FUN_14014aa00; text: "linear"
   "FadeTime" "Syntax error '%s' " "Attempt to change read-only variable %s "; callers: 0, callees:
   14 */

void FUN_140562b00(void)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined1 auStackY_68 [32];
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  iVar4 = 0;
  cVar3 = FUN_1402c72f0(DAT_1419d2638);
  plVar7 = DAT_1419d2638;
  if (cVar3 != '\0') {
    local_30[1] = 0;
    local_30[2] = 6;
    local_30[3] = 0xf;
    local_30[0] = 0x7261656e696c;
    cVar3 = FUN_1402c53c0(DAT_1419d2638,"FadeTime");
    if (cVar3 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Da,"FadeTime");
    }
    else {
      iVar4 = (int)plVar7[9];
      lVar5 = (longlong)iVar4;
      if (iVar4 < (int)plVar7[3]) {
        *(int *)(plVar7 + 9) = iVar4 + 1;
        lVar2 = *plVar7;
        if (*(int *)(lVar2 + lVar5 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar5 * 0x28),&DAT_1406800e0);
        }
        else if ((*(byte *)(plVar7 + 0x75) & 2) == 0) {
          plVar6 = plVar7 + 0x85;
          if (0xf < (ulonglong)plVar7[0x88]) {
            plVar6 = (longlong *)*plVar6;
          }
          FUN_14029ddb0(plVar6,*(undefined4 *)(lVar2 + 0x1c + lVar5 * 0x28));
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar2 + 8 + lVar5 * 0x28));
        }
      }
    }
    cVar3 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406c8e7c);
    if (cVar3 == '\0') {
      cVar3 = FUN_1402c4fd0(extraout_XMM0_Da_00,&DAT_1406c8e7c);
    }
    else {
      cVar3 = FUN_1402c8860(extraout_XMM0_Da_00,local_30);
    }
    iVar4 = 0;
    if ((cVar3 != '\0') && (iVar4 = FUN_1405a3610(local_30), iVar4 == 6)) {
      FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
    }
    iVar1 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
    if ((iVar1 < 0x40) && (*(char *)((longlong)iVar1 + 0x354 + (longlong)DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 9) =
           *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar1 * 4 + 0x254);
    }
    if (0xf < (ulonglong)local_30[3]) {
      if ((0xfff < local_30[3] + 1U) &&
         (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  if ((DAT_1419d3a88 & 1) == 0) {
    if (DAT_1419d39b0 == (undefined8 *)0x0) {
      uVar8 = (undefined4)DAT_1419d39b8;
      uVar9 = (undefined4)((ulonglong)DAT_1419d39b8 >> 0x20);
    }
    else {
      uVar8 = (undefined4)*DAT_1419d39b0;
      uVar9 = (undefined4)((ulonglong)*DAT_1419d39b0 >> 0x20);
    }
    _DAT_1419d39c0 = CONCAT44(uVar9,uVar8);
    _DAT_1419d39c8 = 0;
    _DAT_1419d39d0 = 0x44fa0000;
    _DAT_1419d39d4 = 0x44fa0000;
    _DAT_1419d39d8 = iVar4;
  }
  else {
    lVar5 = FUN_1405e85cc(&DAT_1419d3980,0,&seTemplateVariable<double>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor);
    plVar7 = (longlong *)(lVar5 + 0x30);
    if (0xf < *(ulonglong *)(lVar5 + 0x48)) {
      plVar7 = (longlong *)*plVar7;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar7);
  }
  return;
}



/* 140562dd0  FUN_140562dd0  size=1347 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1347 bytes, 309 instrs, 49 branches; api: FUN_14014aa00; text: "linear"
   "Speed" "Syntax error '%s' " "SpeedKm" "FadeTime" "Attempt to change read-only variable %s ";
   callers: 0, callees: 16 */

void FUN_140562dd0(void)

{
  int iVar1;
  longlong lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  longlong *plVar10;
  longlong *plVar11;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined1 auVar12 [16];
  undefined1 auStackY_c8 [32];
  undefined8 local_98;
  double local_90;
  double dStack_88;
  double local_80;
  double local_78;
  longlong local_70 [13];
  
  local_70[4] = DAT_140759980 ^ (ulonglong)auStackY_c8;
  local_90 = 0.0;
  dStack_88 = 0.0;
  local_80 = 1.0;
  local_98 = 0x4024000000000000;
  local_78 = 2.0;
  iVar8 = 0;
  cVar7 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar7 != '\0') {
    local_70[1] = 0;
    local_70[2] = 6;
    local_70[3] = 0xf;
    local_70[0] = 0x7261656e696c;
    cVar7 = FUN_1402c53c0(DAT_1419d2638,&DAT_14067e138);
    if (cVar7 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa,&DAT_14067e138);
    }
    else {
      FUN_1402c7670(extraout_XMM0_Qa,&local_90);
    }
    plVar10 = DAT_1419d2638;
    cVar7 = FUN_1402c53c0(DAT_1419d2638,"Speed");
    if (cVar7 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_00,"Speed");
    }
    else {
      iVar8 = (int)plVar10[9];
      lVar9 = (longlong)iVar8;
      if (iVar8 < (int)plVar10[3]) {
        *(int *)(plVar10 + 9) = iVar8 + 1;
        lVar2 = *plVar10;
        if (*(int *)(lVar2 + lVar9 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar9 * 0x28),&DAT_1406800e0);
        }
        else if ((*(byte *)(plVar10 + 0x75) & 2) == 0) {
          plVar11 = plVar10 + 0x85;
          if (0xf < (ulonglong)plVar10[0x88]) {
            plVar11 = (longlong *)*plVar11;
          }
          FUN_14029ddb0(plVar11,*(undefined4 *)(lVar2 + 0x1c + lVar9 * 0x28));
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar2 + 8 + lVar9 * 0x28));
        }
      }
    }
    plVar10 = DAT_1419d2638;
    cVar7 = FUN_1402c53c0(DAT_1419d2638,"SpeedKm");
    if (cVar7 == '\0') {
      cVar7 = FUN_1402c4fd0(extraout_XMM0_Qa_01,"SpeedKm");
    }
    else {
      iVar8 = (int)plVar10[9];
      lVar9 = (longlong)iVar8;
      if (iVar8 < (int)plVar10[3]) {
        *(int *)(plVar10 + 9) = iVar8 + 1;
        lVar2 = *plVar10;
        if (*(int *)(lVar2 + lVar9 * 0x28) == 7) {
          iVar8 = FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar9 * 0x28),&DAT_1406800e0);
          cVar7 = iVar8 == 1;
        }
        else if ((*(byte *)(plVar10 + 0x75) & 2) == 0) {
          plVar11 = plVar10 + 0x85;
          if (0xf < (ulonglong)plVar10[0x88]) {
            plVar11 = (longlong *)*plVar11;
          }
          FUN_14029ddb0(plVar11,*(undefined4 *)(lVar2 + 0x1c + lVar9 * 0x28));
          cVar7 = '\0';
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar2 + 8 + lVar9 * 0x28));
          cVar7 = '\0';
        }
      }
      else {
        cVar7 = '\0';
      }
    }
    if (cVar7 != '\0') {
      local_98 = 0x3d56ce11a75f0a86;
    }
    plVar10 = DAT_1419d2638;
    cVar7 = FUN_1402c53c0(DAT_1419d2638,"FadeTime");
    if (cVar7 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_02,"FadeTime");
    }
    else {
      iVar8 = (int)plVar10[9];
      lVar9 = (longlong)iVar8;
      if (iVar8 < (int)plVar10[3]) {
        *(int *)(plVar10 + 9) = iVar8 + 1;
        lVar2 = *plVar10;
        if (*(int *)(lVar2 + lVar9 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar9 * 0x28),&DAT_1406800e0);
        }
        else if ((*(byte *)(plVar10 + 0x75) & 2) == 0) {
          plVar11 = plVar10 + 0x85;
          if (0xf < (ulonglong)plVar10[0x88]) {
            plVar11 = (longlong *)*plVar11;
          }
          FUN_14029ddb0(plVar11,*(undefined4 *)(lVar2 + 0x1c + lVar9 * 0x28));
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n");
        }
      }
    }
    cVar7 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406c8e7c);
    if (cVar7 == '\0') {
      cVar7 = FUN_1402c4fd0(extraout_XMM0_Qa_03,&DAT_1406c8e7c);
    }
    else {
      cVar7 = FUN_1402c8860(extraout_XMM0_Qa_03,local_70);
    }
    iVar8 = 0;
    if ((cVar7 != '\0') && (iVar8 = FUN_1405a3610(local_70), iVar8 == 6)) {
      FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
    }
    iVar1 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
    if ((iVar1 < 0x40) && (*(char *)((longlong)iVar1 + 0x354 + (longlong)DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 9) =
           *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar1 * 4 + 0x254);
    }
    if (0xf < (ulonglong)local_70[3]) {
      if ((0xfff < local_70[3] + 1U) &&
         (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  dVar6 = dStack_88;
  dVar5 = local_90;
  dVar4 = local_78 * 1000.0;
  dVar3 = dStack_88 * dStack_88 + local_90 * local_90 + local_80 * local_80;
  if (0.0 < dVar3) {
    if (dVar3 < 0.0) {
      _DAT_1419d5850 = (double)FUN_14014eb10();
    }
    else {
      auVar12._8_8_ = 0;
      auVar12._0_8_ = dVar3;
      auVar12 = sqrtpd(ZEXT816(0),auVar12);
      _DAT_1419d5850 = auVar12._0_8_;
    }
    _DAT_1419d5850 = 1.0 / _DAT_1419d5850;
    _DAT_1419d5840 = _DAT_1419d5850 * dVar5;
    _DAT_1419d5848 = _DAT_1419d5850 * dVar6;
    _DAT_1419d5850 = _DAT_1419d5850 * local_80;
  }
  else {
    _DAT_1419d5850 = local_80;
    _DAT_1419d5848 = dStack_88;
    _DAT_1419d5840 = local_90;
  }
  if ((DAT_1419d3a88 & 1) == 0) {
    if (DAT_1419d39b0 == (undefined8 *)0x0) {
      _DAT_1419d39c0 = DAT_1419d39b8;
    }
    else {
      _DAT_1419d39c0 = *DAT_1419d39b0;
    }
    _DAT_1419d39c8 = local_98;
    _DAT_1419d39d0 = (float)dVar4;
    _DAT_1419d39d4 = _DAT_1419d39d0;
    _DAT_1419d39d8 = iVar8;
    if (_DAT_1419d39d0 <= 0.0) {
      FUN_140066840(&DAT_1419d3980);
    }
  }
  else {
    lVar9 = FUN_1405e85cc(&DAT_1419d3980,0,&seTemplateVariable<double>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor);
    plVar10 = (longlong *)(lVar9 + 0x30);
    if (0xf < *(ulonglong *)(lVar9 + 0x48)) {
      plVar10 = (longlong *)*plVar10;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar10);
  }
  return;
}



/* 140563320  FUN_140563320  size=1006 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1006 bytes, 229 instrs, 42 branches; text: "Syntax error '%s' " "Vertical"
   "Horizontal"; callers: 0, callees: 8 */

void FUN_140563320(void)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  double dVar7;
  float local_res8 [2];
  float local_res10 [2];
  
  local_res8[0] = (float)DAT_1419d5a30;
  local_res10[0] = (float)DAT_141a06d08;
  cVar2 = FUN_1402c72f0(DAT_1419d2638);
  plVar5 = DAT_1419d2638;
  if (cVar2 == '\0') {
    iVar3 = (int)DAT_1419d2638[9];
    if (iVar3 < (int)DAT_1419d2638[3]) {
      *(int *)(DAT_1419d2638 + 9) = iVar3 + 1;
      if ((*(int *)(*plVar5 + (longlong)iVar3 * 0x28) == 7) &&
         (iVar3 = FUN_14002aa90(*(undefined8 *)(*plVar5 + 8 + (longlong)iVar3 * 0x28),&DAT_14069165c
                                ,local_res8), iVar3 == 1)) goto LAB_140563652;
    }
    plVar5 = DAT_1419d2638 + 0x81;
    if (0xf < (ulonglong)DAT_1419d2638[0x84]) {
      plVar5 = (longlong *)*plVar5;
    }
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4,plVar5);
    return;
  }
  if (*(char *)((longlong)*(int *)((longlong)DAT_1419d2638 + 0x4c) + 0x354 + (longlong)DAT_1419d2638
               ) != '\0') {
    iVar3 = *(int *)((longlong)DAT_1419d2638 +
                    (longlong)*(int *)((longlong)DAT_1419d2638 + 0x4c) * 4 + 0x54);
    if ((-1 < iVar3) && (iVar3 < (int)DAT_1419d2638[3])) {
      lVar4 = DAT_1419d2638[9];
      *(int *)(DAT_1419d2638 + 9) = iVar3 + 1;
      if (*(int *)(*plVar5 + (longlong)iVar3 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(*plVar5 + 8 + (longlong)iVar3 * 0x28),&DAT_14069165c,
                      local_res8);
      }
      *(int *)(plVar5 + 9) = (int)lVar4;
    }
  }
  plVar5 = DAT_1419d2638;
  cVar2 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406864d4);
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa,&DAT_1406864d4);
  }
  else {
    iVar3 = (int)plVar5[9];
    lVar4 = (longlong)iVar3;
    if (iVar3 < (int)plVar5[3]) {
      *(int *)(plVar5 + 9) = iVar3 + 1;
      lVar1 = *plVar5;
      if (*(int *)(lVar1 + lVar4 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar4 * 0x28),&DAT_14069165c,local_res10);
      }
      else if ((*(byte *)(plVar5 + 0x75) & 2) == 0) {
        plVar6 = plVar5 + 0x85;
        if (0xf < (ulonglong)plVar5[0x88]) {
          plVar6 = (longlong *)*plVar6;
        }
        FUN_14029ddb0(plVar6,*(undefined4 *)(lVar1 + 0x1c + lVar4 * 0x28),"Syntax error \'%s\'\n");
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar4 * 0x28));
      }
    }
  }
  plVar5 = DAT_1419d2638;
  cVar2 = FUN_1402c53c0(DAT_1419d2638,"Vertical");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_00,"Vertical");
  }
  else {
    iVar3 = (int)plVar5[9];
    lVar4 = (longlong)iVar3;
    if (iVar3 < (int)plVar5[3]) {
      *(int *)(plVar5 + 9) = iVar3 + 1;
      lVar1 = *plVar5;
      if (*(int *)(lVar1 + lVar4 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar4 * 0x28),&DAT_14069165c,local_res8);
      }
      else if ((*(byte *)(plVar5 + 0x75) & 2) == 0) {
        plVar6 = plVar5 + 0x85;
        if (0xf < (ulonglong)plVar5[0x88]) {
          plVar6 = (longlong *)*plVar6;
        }
        FUN_14029ddb0(plVar6,*(undefined4 *)(lVar1 + 0x1c + lVar4 * 0x28),"Syntax error \'%s\'\n");
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar4 * 0x28));
      }
    }
  }
  plVar5 = DAT_1419d2638;
  cVar2 = FUN_1402c53c0(DAT_1419d2638,"Horizontal");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_01,"Horizontal");
  }
  else {
    iVar3 = (int)plVar5[9];
    lVar4 = (longlong)iVar3;
    if (iVar3 < (int)plVar5[3]) {
      *(int *)(plVar5 + 9) = iVar3 + 1;
      lVar1 = *plVar5;
      if (*(int *)(lVar1 + lVar4 * 0x28) == 7) {
        iVar3 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar4 * 0x28),&DAT_14069165c,local_res8);
        cVar2 = iVar3 == 1;
      }
      else if ((*(byte *)(plVar5 + 0x75) & 2) == 0) {
        plVar6 = plVar5 + 0x85;
        if (0xf < (ulonglong)plVar5[0x88]) {
          plVar6 = (longlong *)*plVar6;
        }
        FUN_14029ddb0(plVar6,*(undefined4 *)(lVar1 + 0x1c + lVar4 * 0x28),"Syntax error \'%s\'\n",
                      *(undefined8 *)(lVar1 + 8 + lVar4 * 0x28));
        cVar2 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n");
        cVar2 = '\0';
      }
    }
    else {
      cVar2 = '\0';
    }
  }
  if (cVar2 != '\0') {
    local_res8[0] =
         local_res8[0] * (*(float *)(DAT_14080b510 + 0x3578) / *(float *)(DAT_14080b510 + 0x357c));
  }
  iVar3 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
  if ((iVar3 < 0x40) && (*(char *)((longlong)iVar3 + 0x354 + (longlong)DAT_1419d2638) != '\0')) {
    *(undefined4 *)(DAT_1419d2638 + 9) =
         *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar3 * 4 + 0x254);
  }
LAB_140563652:
  dVar7 = (double)local_res8[0];
  if (DAT_1419d5b08 == '\0') {
    _DAT_1419d5b38 = DAT_1419d5a10;
    _DAT_1419d5b40 = DAT_1419d5a38;
    if ((DAT_1419d5a38 <= dVar7) && (_DAT_1419d5b40 = DAT_1419d5a40, dVar7 <= DAT_1419d5a40)) {
      _DAT_1419d5b40 = dVar7;
    }
    if (DAT_1419d5a10 != _DAT_1419d5b40) {
      _DAT_1419d5b48 = 0;
      DAT_1419d5b08 = '\x01';
      _DAT_1419d5b50 = (double)local_res10[0];
      FUN_140275d60(0,0x10,&DAT_1419d5b40);
    }
  }
  DAT_1419d5b09 = 1;
  return;
}



/* 140563720  FUN_140563720  size=363 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 363 bytes, 79 instrs, 8 branches; api: FUN_14014aa00; callers: 0, callees: 9
    */

void FUN_140563720(void)

{
  char cVar1;
  undefined1 auStackY_1b8 [32];
  longlong local_188 [4];
  undefined1 local_168 [8];
  undefined1 local_160 [120];
  undefined1 local_e8 [32];
  undefined1 local_c8 [144];
  undefined1 local_38 [32];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_1b8;
  local_188[1] = 0;
  local_188[2] = 0;
  local_188[3] = 0xf;
  local_188[0] = 0;
  cVar1 = FUN_1402c8860(DAT_1419d2638,local_188);
  if (cVar1 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
  }
  else {
    FUN_1403d6b80(local_168);
    cVar1 = FUN_1403d4080(local_168,local_188);
    if ((cVar1 == '\0') || (cVar1 = FUN_1403d2560(local_168,1), cVar1 == '\0')) {
      FUN_140566c70(&DAT_1419c1210,DAT_1407f2a54);
    }
    FUN_14001b890(local_38);
    FUN_14001b890(local_c8);
    FUN_14001b890(local_e8);
    FUN_14001b890(local_160);
  }
  if (0xf < (ulonglong)local_188[3]) {
    if ((0xfff < local_188[3] + 1U) &&
       (0x1f < (local_188[0] - *(longlong *)(local_188[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1405638a0  FUN_1405638a0  size=651 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 651 bytes, 152 instrs, 22 branches; api: FUN_14014aa00; callers: 0, callees:
   11 */

void FUN_1405638a0(void)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  ulonglong uVar4;
  longlong *plVar5;
  undefined8 ****ppppuVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 ****ppppuVar9;
  undefined1 auStackY_1b8 [32];
  undefined8 ****local_188;
  undefined8 uStack_180;
  longlong local_178;
  ulonglong local_170;
  undefined1 local_168 [8];
  undefined1 local_160 [120];
  undefined1 local_e8 [32];
  undefined1 local_c8 [144];
  undefined1 local_38 [32];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_1b8;
  uStack_180 = 0;
  local_178 = 0;
  local_170 = 7;
  local_188 = (undefined8 ****)0x0;
  cVar2 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c7120(DAT_1419d2638,&local_188,0);
    if (cVar2 == '\0') {
      FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
    }
    else {
      plVar8 = &DAT_140ec9550;
      uVar4 = local_170;
      ppppuVar9 = local_188;
      do {
        lVar7 = plVar8[-1];
        if (lVar7 != *plVar8) {
          do {
            ppppuVar6 = &local_188;
            if (7 < uVar4) {
              ppppuVar6 = ppppuVar9;
            }
            plVar5 = (longlong *)(lVar7 + 8);
            if (7 < *(ulonglong *)(lVar7 + 0x20)) {
              plVar5 = (longlong *)*plVar5;
            }
            if (*(longlong *)(lVar7 + 0x18) == local_178) {
              if ((*(longlong *)(lVar7 + 0x18) == 0) ||
                 (iVar3 = FUN_14001eda0(plVar5,ppppuVar6), iVar3 == 0)) {
                FUN_1403d2560(lVar7,1);
                goto LAB_140563aad;
              }
              uVar4 = local_170;
              ppppuVar9 = local_188;
            }
            lVar7 = lVar7 + 0x150;
          } while (lVar7 != *plVar8);
        }
        plVar8 = plVar8 + 3;
      } while ((longlong)plVar8 < 0x140ec9569);
      FUN_140566c70(&DAT_1419c1210,DAT_1407f2a54);
    }
  }
  else {
    FUN_1403d6b80(local_168);
    cVar2 = FUN_1403d5bb0(local_168);
    if ((cVar2 == '\0') || (cVar2 = FUN_1403d2560(local_168), cVar2 == '\0')) {
      bVar1 = false;
    }
    else {
      bVar1 = true;
    }
    iVar3 = *(int *)(DAT_1419d2638 + 0x4c);
    if ((iVar3 < 0x40) && (*(char *)((longlong)iVar3 + 0x354 + DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 0x48) =
           *(undefined4 *)(DAT_1419d2638 + 0x254 + (longlong)iVar3 * 4);
    }
    if (!bVar1) {
      FUN_140566c70(&DAT_1419c1210,DAT_1407f2a54);
    }
    FUN_14001b890(local_38);
    FUN_14001b890(local_c8);
    FUN_14001b890(local_e8);
    FUN_14001b890(local_160);
  }
LAB_140563aad:
  if (7 < local_170) {
    if ((0xfff < local_170 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_188 + (-8 - (longlong)local_188[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140563b40  FUN_140563b40  size=411 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 411 bytes, 84 instrs, 13 branches; text: "Syntax error '%s' "; callers: 0,
   callees: 7 */

void FUN_140563b40(void)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined4 extraout_XMM0_Da;
  undefined8 local_res8 [4];
  
  if (DAT_1419f8bd8 != '\0') {
    plVar6 = DAT_1419d2638 + 0x81;
    if (0xf < (ulonglong)DAT_1419d2638[0x84]) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_140566e50(&DAT_1419c1210,DAT_1407f2a4c,plVar6);
    return;
  }
  local_res8[0] = 0x4000000000000000;
  cVar3 = FUN_1402c72f0(DAT_1419d2638);
  plVar6 = DAT_1419d2638;
  if (cVar3 != '\0') {
    cVar3 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406864d4);
    if (cVar3 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Da,&DAT_1406864d4);
    }
    else {
      iVar1 = (int)plVar6[9];
      lVar4 = (longlong)iVar1;
      if (iVar1 < (int)plVar6[3]) {
        *(int *)(plVar6 + 9) = iVar1 + 1;
        lVar2 = *plVar6;
        if (*(int *)(lVar2 + lVar4 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar4 * 0x28),&DAT_1406800e0,local_res8);
        }
        else if ((*(byte *)(plVar6 + 0x75) & 2) == 0) {
          plVar5 = plVar6 + 0x85;
          if (0xf < (ulonglong)plVar6[0x88]) {
            plVar5 = (longlong *)*plVar5;
          }
          FUN_14029ddb0(plVar5,*(undefined4 *)(lVar2 + 0x1c + lVar4 * 0x28),"Syntax error \'%s\'\n")
          ;
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar2 + 8 + lVar4 * 0x28));
        }
      }
    }
    iVar1 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
    if ((iVar1 < 0x40) && (*(char *)((longlong)iVar1 + 0x354 + (longlong)DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 9) =
           *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar1 * 4 + 0x254);
    }
  }
  _DAT_1419d5ba0 = 4;
  DAT_1419d5b05 = 1;
  DAT_1419d5c18 = 0;
  _DAT_1419d5bf8 = DAT_1419d4748;
  uRam00000001419d5c00 = DAT_1419d4750;
  DAT_1419d5b09 = 1;
  _DAT_1419d5bb0 = local_res8[0];
  _DAT_1419d58f8 = 0;
  _DAT_1419d5bb8 = 0;
  _DAT_1419d5ba8 = 0;
  _DAT_1419d5900 = 0;
  DAT_1419d5908 = 0;
  _DAT_1419d5c08 = _DAT_1419d4758;
  uRam00000001419d5c10 = DAT_1419d4760;
  return;
}



/* 140563cf0  FUN_140563cf0  size=562 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 562 bytes, 118 instrs, 21 branches; text: "%s, line %i: Camera rotation is
   limited, ignoring Center command " "Syntax error '%s' "; callers: 0, callees: 8 */

void FUN_140563cf0(void)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  longlong *plVar6;
  undefined4 uVar7;
  undefined4 extraout_XMM0_Da;
  undefined8 local_res8 [4];
  
  if (DAT_1419f8bd8 != '\0') {
    plVar6 = DAT_1419d2638 + 0x81;
    if (0xf < (ulonglong)DAT_1419d2638[0x84]) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_140566e50(&DAT_1419c1210,DAT_1407f2a4c,plVar6);
    return;
  }
  if (DAT_1419d5ae5 == '\0') {
    local_res8[0] = 0x4000000000000000;
    cVar2 = FUN_1402c72f0(DAT_1419d2638);
    plVar6 = DAT_1419d2638;
    if (cVar2 != '\0') {
      cVar2 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406864d4);
      if (cVar2 == '\0') {
        FUN_1402c4fd0(extraout_XMM0_Da,&DAT_1406864d4);
      }
      else {
        iVar3 = (int)plVar6[9];
        lVar4 = (longlong)iVar3;
        if (iVar3 < (int)plVar6[3]) {
          *(int *)(plVar6 + 9) = iVar3 + 1;
          lVar1 = *plVar6;
          if (*(int *)(lVar1 + lVar4 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar4 * 0x28),&DAT_1406800e0,local_res8);
          }
          else if ((*(byte *)(plVar6 + 0x75) & 2) == 0) {
            plVar5 = plVar6 + 0x85;
            if (0xf < (ulonglong)plVar6[0x88]) {
              plVar5 = (longlong *)*plVar5;
            }
            FUN_14029ddb0(plVar5,*(undefined4 *)(lVar1 + 0x1c + lVar4 * 0x28),
                          "Syntax error \'%s\'\n");
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar4 * 0x28));
          }
        }
      }
      iVar3 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
      if ((iVar3 < 0x40) && (*(char *)((longlong)iVar3 + 0x354 + (longlong)DAT_1419d2638) != '\0'))
      {
        *(undefined4 *)(DAT_1419d2638 + 9) =
             *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar3 * 4 + 0x254);
      }
    }
    _DAT_1419d5ba0 = 1;
    DAT_1419d5b05 = 1;
    DAT_1419d5c18 = 0;
    _DAT_1419d5bf8 = DAT_1419d4748;
    uRam00000001419d5c00 = DAT_1419d4750;
    DAT_1419d5b09 = 1;
    _DAT_1419d5bb0 = local_res8[0];
    _DAT_1419d58f8 = 0;
    _DAT_1419d5bb8 = 0;
    _DAT_1419d5ba8 = 0;
    _DAT_1419d5900 = 0;
    DAT_1419d5908 = 0;
    _DAT_1419d5c08 = _DAT_1419d4758;
    uRam00000001419d5c10 = DAT_1419d4760;
  }
  else {
    iVar3 = (int)DAT_1419d2638[9] + -1;
    if ((iVar3 < 0) || ((int)DAT_1419d2638[3] <= iVar3)) {
      uVar7 = 0;
    }
    else {
      uVar7 = *(undefined4 *)(*DAT_1419d2638 + -0xc + (longlong)(int)DAT_1419d2638[9] * 0x28);
    }
    plVar6 = DAT_1419d2638 + 0x85;
    if (0xf < (ulonglong)DAT_1419d2638[0x88]) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_14029dfe0("%s, line %i: Camera rotation is limited, ignoring Center command\n",plVar6,uVar7)
    ;
    cVar2 = FUN_1402c72f0(DAT_1419d2638);
    if (cVar2 != '\0') {
      iVar3 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
      if ((iVar3 < 0x40) && (*(char *)((longlong)iVar3 + 0x354 + (longlong)DAT_1419d2638) != '\0'))
      {
        *(undefined4 *)(DAT_1419d2638 + 9) =
             *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar3 * 4 + 0x254);
        return;
      }
    }
  }
  return;
}



/* 140563f30  FUN_140563f30  size=4489 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 4489 bytes, 976 instrs, 168 branches; text: "%s, line %i: Camera movement is
   limited, ignoring Goto command " "Syntax error '%s' " "AccelTime" "DriftTime" "DecelTime"
   "AccelPower"; callers: 0, callees: 23 */

void FUN_140563f30(void)

{
  longlong lVar1;
  double dVar2;
  double dVar3;
  bool bVar4;
  char cVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  longlong lVar10;
  undefined4 *puVar11;
  undefined8 uVar12;
  int *piVar13;
  longlong *plVar14;
  longlong *plVar15;
  undefined4 uVar16;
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
  double dVar17;
  double dVar18;
  char local_res8 [8];
  double local_res10;
  double local_res18;
  double local_res20;
  undefined4 local_1b8 [2];
  undefined4 local_1b0;
  float local_1ac;
  float local_1a8;
  float local_1a4;
  undefined4 local_1a0;
  undefined4 local_19c;
  double local_198;
  double dStack_190;
  double local_188;
  double local_180;
  double dStack_178;
  double local_170;
  double local_168;
  double local_160;
  double local_158;
  undefined8 local_150;
  undefined8 uStack_148;
  undefined8 local_140;
  double local_138;
  double local_130;
  double local_128;
  double local_120;
  undefined1 local_118 [232];
  
  if (DAT_1419f8bd8 != '\0') {
    plVar14 = DAT_1419d2638 + 0x81;
    if (0xf < (ulonglong)DAT_1419d2638[0x84]) {
      plVar14 = (longlong *)*plVar14;
    }
    FUN_140566e50(&DAT_1419c1210,DAT_1407f2a4c,plVar14);
    cVar5 = FUN_1402c72f0(DAT_1419d2638);
    if (cVar5 == '\0') {
      return;
    }
    lVar10 = (longlong)*(int *)((longlong)DAT_1419d2638 + 0x4c);
    if (0x3f < *(int *)((longlong)DAT_1419d2638 + 0x4c)) {
      return;
    }
    cVar5 = *(char *)(lVar10 + 0x354 + (longlong)DAT_1419d2638);
LAB_140563fa5:
    if (cVar5 == '\0') {
      return;
    }
    *(undefined4 *)(DAT_1419d2638 + 9) =
         *(undefined4 *)((longlong)DAT_1419d2638 + lVar10 * 4 + 0x254);
    return;
  }
  if (DAT_1419d5ae6 != '\0') {
    iVar9 = (int)DAT_1419d2638[9] + -1;
    if ((iVar9 < 0) || ((int)DAT_1419d2638[3] <= iVar9)) {
      uVar16 = 0;
    }
    else {
      uVar16 = *(undefined4 *)(*DAT_1419d2638 + -0xc + (longlong)(int)DAT_1419d2638[9] * 0x28);
    }
    plVar14 = DAT_1419d2638 + 0x85;
    if (0xf < (ulonglong)DAT_1419d2638[0x88]) {
      plVar14 = (longlong *)*plVar14;
    }
    FUN_14029dfe0("%s, line %i: Camera movement is limited, ignoring Goto command\n",plVar14,uVar16)
    ;
    cVar5 = FUN_1402c72f0(DAT_1419d2638);
    if (cVar5 == '\0') {
      return;
    }
    lVar10 = (longlong)*(int *)((longlong)DAT_1419d2638 + 0x4c);
    if (0x3f < *(int *)((longlong)DAT_1419d2638 + 0x4c)) {
      return;
    }
    cVar5 = *(char *)((longlong)DAT_1419d2638 + lVar10 + 0x354);
    goto LAB_140563fa5;
  }
  piVar13 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar13 = DAT_140e64010;
  }
  local_res18 = 2.0;
  local_1ac = 1.0;
  local_1b8[0] = 0;
  local_1a8 = 0.0;
  local_1b0 = 0;
  puVar11 = DAT_1419d3fe0;
  if (*piVar13 == 1) {
    puVar11 = DAT_1419d4110;
  }
  if ((puVar11 == (undefined4 *)0x0) && (puVar11 = &DAT_1419d3fe8, *piVar13 == 1)) {
    puVar11 = &DAT_1419d4118;
  }
  cVar5 = '\0';
  local_res10 = DAT_1419f8c98 / 3.240779289444365e-14;
  cVar7 = '\0';
  cVar8 = '\0';
  local_1a0 = *puVar11;
  local_res8[0] = '\x01';
  local_168 = 0.0;
  local_160 = 0.0;
  local_180 = 0.0;
  dStack_178 = 0.0;
  local_res20 = (DAT_1419f8c98 - (double)DAT_1419f8b88) / 3.240779289444365e-14;
  local_158 = 0.0;
  local_170 = 0.0;
  local_188 = 0.0;
  local_140 = 0;
  local_198 = 0.0;
  dStack_190 = 0.0;
  local_150 = 0;
  uStack_148 = 0x3ff0000000000000;
  local_1a4 = local_1ac;
  local_19c = local_1a0;
  cVar6 = FUN_1402c72f0(DAT_1419d2638);
  plVar14 = DAT_1419d2638;
  if (cVar6 != '\0') {
    cVar5 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406864d4);
    if (cVar5 == '\0') {
      cVar5 = FUN_1402c4fd0(extraout_XMM0_Qa,&DAT_1406864d4);
    }
    else {
      iVar9 = (int)plVar14[9];
      lVar10 = (longlong)iVar9;
      if (iVar9 < (int)plVar14[3]) {
        *(int *)(plVar14 + 9) = iVar9 + 1;
        lVar1 = *plVar14;
        if (*(int *)(lVar1 + lVar10 * 0x28) == 7) {
          iVar9 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28),&DAT_1406800e0,
                                &local_res18);
          cVar5 = iVar9 == 1;
        }
        else if ((*(byte *)(plVar14 + 0x75) & 2) == 0) {
          plVar15 = plVar14 + 0x85;
          if (0xf < (ulonglong)plVar14[0x88]) {
            plVar15 = (longlong *)*plVar15;
          }
          FUN_14029ddb0(plVar15,*(undefined4 *)(lVar1 + 0x1c + lVar10 * 0x28),
                        "Syntax error \'%s\'\n");
          cVar5 = '\0';
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28));
          cVar5 = '\0';
        }
      }
      else {
        cVar5 = '\0';
      }
    }
    if (cVar5 != '\0') {
      FUN_140571db0(local_1b8,(float)local_res18);
    }
    plVar14 = DAT_1419d2638;
    cVar5 = FUN_1402c53c0(DAT_1419d2638,"AccelTime");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_00,"AccelTime");
    }
    else {
      iVar9 = (int)plVar14[9];
      lVar10 = (longlong)iVar9;
      if (iVar9 < (int)plVar14[3]) {
        *(int *)(plVar14 + 9) = iVar9 + 1;
        lVar1 = *plVar14;
        if (*(int *)(lVar1 + lVar10 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28),&DAT_14069165c,&local_1ac);
        }
        else if ((*(byte *)(plVar14 + 0x75) & 2) == 0) {
          plVar15 = plVar14 + 0x85;
          if (0xf < (ulonglong)plVar14[0x88]) {
            plVar15 = (longlong *)*plVar15;
          }
          FUN_14029ddb0(plVar15,*(undefined4 *)(lVar1 + 0x1c + lVar10 * 0x28),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28));
        }
      }
    }
    plVar14 = DAT_1419d2638;
    cVar5 = FUN_1402c53c0(DAT_1419d2638,"DriftTime");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_01,"DriftTime");
    }
    else {
      iVar9 = (int)plVar14[9];
      lVar10 = (longlong)iVar9;
      if (iVar9 < (int)plVar14[3]) {
        *(int *)(plVar14 + 9) = iVar9 + 1;
        lVar1 = *plVar14;
        if (*(int *)(lVar1 + lVar10 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28),&DAT_14069165c,&local_1a8);
        }
        else if ((*(byte *)(plVar14 + 0x75) & 2) == 0) {
          plVar15 = plVar14 + 0x85;
          if (0xf < (ulonglong)plVar14[0x88]) {
            plVar15 = (longlong *)*plVar15;
          }
          FUN_14029ddb0(plVar15,*(undefined4 *)(lVar1 + 0x1c + lVar10 * 0x28),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28));
        }
      }
    }
    plVar14 = DAT_1419d2638;
    cVar5 = FUN_1402c53c0(DAT_1419d2638,"DecelTime");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_02,"DecelTime");
    }
    else {
      iVar9 = (int)plVar14[9];
      lVar10 = (longlong)iVar9;
      if (iVar9 < (int)plVar14[3]) {
        *(int *)(plVar14 + 9) = iVar9 + 1;
        lVar1 = *plVar14;
        if (*(int *)(lVar1 + lVar10 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28),&DAT_14069165c,&local_1a4);
        }
        else if ((*(byte *)(plVar14 + 0x75) & 2) == 0) {
          plVar15 = plVar14 + 0x85;
          if (0xf < (ulonglong)plVar14[0x88]) {
            plVar15 = (longlong *)*plVar15;
          }
          FUN_14029ddb0(plVar15,*(undefined4 *)(lVar1 + 0x1c + lVar10 * 0x28),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28));
        }
      }
    }
    plVar14 = DAT_1419d2638;
    cVar5 = FUN_1402c53c0(DAT_1419d2638,"AccelPower");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_03,"AccelPower");
    }
    else {
      iVar9 = (int)plVar14[9];
      lVar10 = (longlong)iVar9;
      if (iVar9 < (int)plVar14[3]) {
        *(int *)(plVar14 + 9) = iVar9 + 1;
        lVar1 = *plVar14;
        if (*(int *)(lVar1 + lVar10 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28),&DAT_14069165c,&local_1a0);
        }
        else if ((*(byte *)(plVar14 + 0x75) & 2) == 0) {
          plVar15 = plVar14 + 0x85;
          if (0xf < (ulonglong)plVar14[0x88]) {
            plVar15 = (longlong *)*plVar15;
          }
          FUN_14029ddb0(plVar15,*(undefined4 *)(lVar1 + 0x1c + lVar10 * 0x28),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28));
        }
      }
    }
    plVar14 = DAT_1419d2638;
    cVar5 = FUN_1402c53c0(DAT_1419d2638,"DecelPower");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_04,"DecelPower");
    }
    else {
      iVar9 = (int)plVar14[9];
      lVar10 = (longlong)iVar9;
      if (iVar9 < (int)plVar14[3]) {
        *(int *)(plVar14 + 9) = iVar9 + 1;
        lVar1 = *plVar14;
        if (*(int *)(lVar1 + lVar10 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28),&DAT_14069165c,&local_19c);
        }
        else if ((*(byte *)(plVar14 + 0x75) & 2) == 0) {
          plVar15 = plVar14 + 0x85;
          if (0xf < (ulonglong)plVar14[0x88]) {
            plVar15 = (longlong *)*plVar15;
          }
          FUN_14029ddb0(plVar15,*(undefined4 *)(lVar1 + 0x1c + lVar10 * 0x28),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28));
        }
      }
    }
    plVar14 = DAT_1419d2638;
    cVar5 = FUN_1402c53c0(DAT_1419d2638,"DistKm");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_05,"DistKm");
    }
    else {
      iVar9 = (int)plVar14[9];
      lVar10 = (longlong)iVar9;
      if (iVar9 < (int)plVar14[3]) {
        *(int *)(plVar14 + 9) = iVar9 + 1;
        lVar1 = *plVar14;
        if (*(int *)(lVar1 + lVar10 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28),&DAT_1406800e0,&local_res10);
        }
        else if ((*(byte *)(plVar14 + 0x75) & 2) == 0) {
          plVar15 = plVar14 + 0x85;
          if (0xf < (ulonglong)plVar14[0x88]) {
            plVar15 = (longlong *)*plVar15;
          }
          FUN_14029ddb0(plVar15,*(undefined4 *)(lVar1 + 0x1c + lVar10 * 0x28),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28));
        }
      }
    }
    plVar14 = DAT_1419d2638;
    cVar5 = FUN_1402c53c0(DAT_1419d2638,&DAT_14067e084);
    if (cVar5 == '\0') {
      cVar5 = FUN_1402c4fd0(extraout_XMM0_Qa_06,&DAT_14067e084);
    }
    else {
      iVar9 = (int)plVar14[9];
      lVar10 = (longlong)iVar9;
      if (iVar9 < (int)plVar14[3]) {
        *(int *)(plVar14 + 9) = iVar9 + 1;
        lVar1 = *plVar14;
        if (*(int *)(lVar1 + lVar10 * 0x28) == 7) {
          iVar9 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28),&DAT_1406800e0,
                                &local_res10);
          cVar5 = iVar9 == 1;
        }
        else if ((*(byte *)(plVar14 + 0x75) & 2) == 0) {
          plVar15 = plVar14 + 0x85;
          if (0xf < (ulonglong)plVar14[0x88]) {
            plVar15 = (longlong *)*plVar15;
          }
          FUN_14029ddb0(plVar15,*(undefined4 *)(lVar1 + 0x1c + lVar10 * 0x28),
                        "Syntax error \'%s\'\n");
          cVar5 = '\0';
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28));
          cVar5 = '\0';
        }
      }
      else {
        cVar5 = '\0';
      }
    }
    plVar14 = DAT_1419d2638;
    if (cVar5 != '\0') {
      local_res10 = local_res10 / 3.240779289444365e-14;
    }
    cVar5 = FUN_1402c53c0(DAT_1419d2638,"DistRad");
    if (cVar5 == '\0') {
      cVar5 = FUN_1402c4fd0(extraout_XMM0_Qa_07,"DistRad");
    }
    else {
      iVar9 = (int)plVar14[9];
      lVar10 = (longlong)iVar9;
      if (iVar9 < (int)plVar14[3]) {
        *(int *)(plVar14 + 9) = iVar9 + 1;
        lVar1 = *plVar14;
        if (*(int *)(lVar1 + lVar10 * 0x28) == 7) {
          iVar9 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28),&DAT_1406800e0,
                                &local_res10);
          cVar5 = iVar9 == 1;
        }
        else if ((*(byte *)(plVar14 + 0x75) & 2) == 0) {
          plVar15 = plVar14 + 0x85;
          if (0xf < (ulonglong)plVar14[0x88]) {
            plVar15 = (longlong *)*plVar15;
          }
          FUN_14029ddb0(plVar15,*(undefined4 *)(lVar1 + 0x1c + lVar10 * 0x28),
                        "Syntax error \'%s\'\n");
          cVar5 = '\0';
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28));
          cVar5 = '\0';
        }
      }
      else {
        cVar5 = '\0';
      }
    }
    plVar14 = DAT_1419d2638;
    if (cVar5 != '\0') {
      local_res10 = local_res10 * ((double)DAT_1419f8b88 / 3.240779289444365e-14);
    }
    cVar5 = FUN_1402c53c0(DAT_1419d2638,"HeightKm");
    if (cVar5 == '\0') {
      cVar5 = FUN_1402c4fd0(extraout_XMM0_Qa_08,"HeightKm");
    }
    else {
      iVar9 = (int)plVar14[9];
      lVar10 = (longlong)iVar9;
      if (iVar9 < (int)plVar14[3]) {
        *(int *)(plVar14 + 9) = iVar9 + 1;
        lVar1 = *plVar14;
        if (*(int *)(lVar1 + lVar10 * 0x28) == 7) {
          iVar9 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28),&DAT_1406800e0,
                                &local_res20);
          cVar5 = iVar9 == 1;
        }
        else if ((*(byte *)(plVar14 + 0x75) & 2) == 0) {
          plVar15 = plVar14 + 0x85;
          if (0xf < (ulonglong)plVar14[0x88]) {
            plVar15 = (longlong *)*plVar15;
          }
          FUN_14029ddb0(plVar15,*(undefined4 *)(lVar1 + 0x1c + lVar10 * 0x28),
                        "Syntax error \'%s\'\n");
          cVar5 = '\0';
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28));
          cVar5 = '\0';
        }
      }
      else {
        cVar5 = '\0';
      }
    }
    if (cVar5 != '\0') {
      local_res10 = (double)DAT_1419f8b88 / 3.240779289444365e-14 + local_res20;
    }
    cVar5 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406c8d7c);
    if (cVar5 == '\0') {
      cVar5 = FUN_1402c4fd0(extraout_XMM0_Qa_09,&DAT_1406c8d7c);
    }
    else {
      cVar5 = FUN_1402c7670(extraout_XMM0_Qa_09,&local_198,3);
    }
    cVar6 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406c8d80);
    if (cVar6 == '\0') {
      cVar6 = FUN_1402c4fd0(extraout_XMM0_Qa_10,&DAT_1406c8d80);
    }
    else {
      cVar6 = FUN_1402c7670(extraout_XMM0_Qa_10,&local_180,3);
    }
    if (cVar6 != '\0') {
      cVar5 = '\x01';
    }
    cVar6 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406c8d84);
    if (cVar6 == '\0') {
      cVar7 = FUN_1402c4fd0(extraout_XMM0_Qa_11,&DAT_1406c8d84);
    }
    else {
      cVar7 = FUN_1402c7670(extraout_XMM0_Qa_11,&local_150,3);
    }
    plVar14 = DAT_1419d2638;
    cVar6 = FUN_1402c53c0(DAT_1419d2638,&DAT_14067e124);
    if (cVar6 == '\0') {
      cVar8 = FUN_1402c4fd0(extraout_XMM0_Qa_12,&DAT_14067e124);
    }
    else {
      iVar9 = (int)plVar14[9];
      lVar10 = (longlong)iVar9;
      if (iVar9 < (int)plVar14[3]) {
        *(int *)(plVar14 + 9) = iVar9 + 1;
        lVar1 = *plVar14;
        if (*(int *)(lVar1 + lVar10 * 0x28) == 7) {
          iVar9 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28),&DAT_1406800e0,&local_168
                               );
          cVar8 = iVar9 == 1;
        }
        else if ((*(byte *)(plVar14 + 0x75) & 2) == 0) {
          plVar15 = plVar14 + 0x85;
          if (0xf < (ulonglong)plVar14[0x88]) {
            plVar15 = (longlong *)*plVar15;
          }
          FUN_14029ddb0(plVar15,*(undefined4 *)(lVar1 + 0x1c + lVar10 * 0x28),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28));
        }
      }
    }
    plVar14 = DAT_1419d2638;
    cVar6 = FUN_1402c53c0(DAT_1419d2638,"Pitch");
    if (cVar6 == '\0') {
      cVar6 = FUN_1402c4fd0(extraout_XMM0_Qa_13,"Pitch");
    }
    else {
      iVar9 = (int)plVar14[9];
      lVar10 = (longlong)iVar9;
      if (iVar9 < (int)plVar14[3]) {
        *(int *)(plVar14 + 9) = iVar9 + 1;
        lVar1 = *plVar14;
        if (*(int *)(lVar1 + lVar10 * 0x28) == 7) {
          iVar9 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28),&DAT_1406800e0,&local_160
                               );
          cVar6 = iVar9 == 1;
        }
        else if ((*(byte *)(plVar14 + 0x75) & 2) == 0) {
          plVar15 = plVar14 + 0x85;
          if (0xf < (ulonglong)plVar14[0x88]) {
            plVar15 = (longlong *)*plVar15;
          }
          FUN_14029ddb0(plVar15,*(undefined4 *)(lVar1 + 0x1c + lVar10 * 0x28),
                        "Syntax error \'%s\'\n");
          cVar6 = '\0';
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28));
          cVar6 = '\0';
        }
      }
      else {
        cVar6 = '\0';
      }
    }
    if (cVar6 != '\0') {
      cVar8 = '\x01';
    }
    plVar14 = DAT_1419d2638;
    cVar6 = FUN_1402c53c0(DAT_1419d2638,&DAT_14067e130);
    if (cVar6 == '\0') {
      cVar6 = FUN_1402c4fd0(extraout_XMM0_Qa_14,&DAT_14067e130);
    }
    else {
      iVar9 = (int)plVar14[9];
      lVar10 = (longlong)iVar9;
      if (iVar9 < (int)plVar14[3]) {
        *(int *)(plVar14 + 9) = iVar9 + 1;
        lVar1 = *plVar14;
        if (*(int *)(lVar1 + lVar10 * 0x28) == 7) {
          iVar9 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28),&DAT_1406800e0,&local_158
                               );
          cVar6 = iVar9 == 1;
        }
        else if ((*(byte *)(plVar14 + 0x75) & 2) == 0) {
          plVar15 = plVar14 + 0x85;
          if (0xf < (ulonglong)plVar14[0x88]) {
            plVar15 = (longlong *)*plVar15;
          }
          FUN_14029ddb0(plVar15,*(undefined4 *)(lVar1 + 0x1c + lVar10 * 0x28),
                        "Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar10 * 0x28));
          cVar6 = '\0';
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n");
          cVar6 = '\0';
        }
      }
      else {
        cVar6 = '\0';
      }
    }
    if (cVar6 != '\0') {
      cVar8 = '\x01';
    }
    FUN_1402c7a30(DAT_1419d2638,"Center",local_res8);
    iVar9 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
    if ((iVar9 < 0x40) && (*(char *)((longlong)iVar9 + 0x354 + (longlong)DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 9) =
           *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar9 * 4 + 0x254);
    }
  }
  seSelection::vfunction1((seSelection *)&DAT_1419f89f0,'\0');
  FUN_14002a210(&DAT_1419f8d90,&DAT_1419f89f0);
  if ((DAT_1419f89f8 == 8) && (DAT_1419f8a34 == 3)) {
    bVar4 = true;
  }
  else {
    bVar4 = false;
  }
  if ((cVar5 == '\0') || (DAT_1419f89f8 < 4)) {
    FUN_14057a230(&DAT_1419d46d0);
    if (cVar5 == '\0') {
      FUN_14056fea0(&DAT_1419d46d0,SUB84(local_res10 * 3.240779289444365e-14,0),local_1b8);
      goto LAB_140564d65;
    }
  }
  else {
    FUN_14057a4a0(&DAT_1419d46d0);
  }
  dVar17 = (double)DAT_1419f8b88;
  dVar3 = local_res10 * 3.240779289444365e-14;
  iVar9 = FUN_140143000(local_198);
  if (iVar9 == 0) {
    dVar18 = (dStack_190 / 60.0 + local_198 + local_188 / 3600.0) * 0.017453292519943295;
  }
  else {
    dVar18 = ((dStack_190 / 60.0 - local_198) + local_188 / 3600.0) * -0.017453292519943295;
  }
  iVar9 = FUN_140143000(local_180);
  if (iVar9 == 0) {
    dVar2 = (dStack_178 / 60.0 + local_180 + local_170 / 3600.0) * 0.017453292519943295;
  }
  else {
    dVar2 = ((dStack_178 / 60.0 - local_180) + local_170 / 3600.0) * -0.017453292519943295;
  }
  FUN_14056fac0(&DAT_1419d46d0,SUB84(dVar2 * 57.29577951308232,0),dVar18 * 57.29577951308232,
                dVar3 - dVar17,local_1b8);
LAB_140564d65:
  dVar3 = (double)(local_1ac + local_1a8 + local_1a4);
  if (local_res8[0] == '\0') {
    DAT_1419d5b09 = 1;
    return;
  }
  local_res18 = dVar3;
  if (DAT_1419d5ae5 != '\0') {
    iVar9 = (int)DAT_1419d2638[9] + -1;
    if ((iVar9 < 0) || ((int)DAT_1419d2638[3] <= iVar9)) {
      uVar16 = 0;
    }
    else {
      uVar16 = *(undefined4 *)(*DAT_1419d2638 + -0xc + (longlong)(int)DAT_1419d2638[9] * 0x28);
    }
    plVar14 = DAT_1419d2638 + 0x85;
    if (0xf < (ulonglong)DAT_1419d2638[0x88]) {
      plVar14 = (longlong *)*plVar14;
    }
    FUN_14029dfe0("%s, line %i: Camera rotation is limited, ignoring Center option in Goto command\n"
                  ,plVar14,uVar16);
    DAT_1419d5b09 = 1;
    return;
  }
  if (bVar4) {
    FUN_140571f80(&DAT_1419d46d0,&DAT_1419f8a90,0,dVar3);
    DAT_1419d5b09 = 1;
    return;
  }
  if (cVar7 == '\0') {
    if (cVar8 != '\0') {
      if ((((DAT_1419d4a44 == 0) && (DAT_1419d4a4c == 0)) && (DAT_1419d4a54 == 0)) &&
         (((DAT_1419d4a5c == 0 && (DAT_1419d4a64 == 0)) && (DAT_1419d4a6c == 0)))) {
        DAT_1419d5b09 = 1;
        return;
      }
      _DAT_1419d58f8 = 0;
      _DAT_1419d5ba0 = 5;
      DAT_1419d5b05 = 1;
      DAT_1419d5c18 = 0;
      _DAT_1419d5900 = 0;
      DAT_1419d5908 = 0;
      uVar12 = FUN_1400300b0(local_118,SUB84(local_168 * 0.017453292519943295 - 3.141592653589793,0)
                             ,local_160 * 0.017453292519943295,
                             local_158 * 0.017453292519943295 + 1.5707963267948966);
      FUN_140052380(&local_138,uVar12);
      dVar17 = (double)FUN_1405ea080(0x3fe921fb54442d18);
      dVar18 = (double)FUN_1405ed8d0(0x3fe921fb54442d18);
      DAT_1419d5b09 = 1;
      _DAT_1419d5ba8 = 0;
      _DAT_1419d5bb0 = dVar3;
      _DAT_1419d5bb8 = 0;
      _DAT_1419d5bd8 =
           ((local_138 * dVar17 - local_130 * 0.0) - local_128 * 0.0) - local_120 * dVar18;
      _DAT_1419d5be0 = (local_130 * dVar17 + local_138 * 0.0 + local_120 * 0.0) - local_128 * dVar18
      ;
      _DAT_1419d5be8 = (local_128 * dVar17 + local_138 * 0.0 + local_130 * dVar18) - local_120 * 0.0
      ;
      _DAT_1419d5bf0 = (local_138 * dVar18 + local_120 * dVar17 + local_128 * 0.0) - local_130 * 0.0
      ;
      _DAT_1419d5bf8 = DAT_1419d4748;
      uRam00000001419d5c00 = DAT_1419d4750;
      _DAT_1419d5c08 = _DAT_1419d4758;
      uRam00000001419d5c10 = DAT_1419d4760;
      return;
    }
    _DAT_1419d5ba0 = 1;
  }
  else {
    _DAT_1419d5ba0 = 2;
    _DAT_1419d5bc0 = local_150;
    uRam00000001419d5bc8 = uStack_148;
    _DAT_1419d5bd0 = local_140;
  }
  _DAT_1419d58f8 = 0;
  _DAT_1419d5900 = 0;
  DAT_1419d5908 = 0;
  DAT_1419d5b05 = 1;
  DAT_1419d5b09 = 1;
  _DAT_1419d5ba8 = 0;
  _DAT_1419d5bb0 = dVar3;
  _DAT_1419d5bb8 = 0;
  _DAT_1419d5bf8 = DAT_1419d4748;
  uRam00000001419d5c00 = DAT_1419d4750;
  _DAT_1419d5c08 = _DAT_1419d4758;
  uRam00000001419d5c10 = DAT_1419d4760;
  DAT_1419d5c18 = 0;
  return;
}



/* 1405650c0  FUN_1405650c0  size=28 */

/* [analysis] engine; 28 bytes, 6 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405650c0(void)

{
  FUN_14059cf10(&DAT_1419f89f0);
  DAT_1419f8d20 = 0;
  return;
}



/* 1405650f0  FUN_1405650f0  size=281 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 281 bytes, 66 instrs, 7 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

void FUN_1405650f0(void)

{
  char cVar1;
  undefined1 auStackY_68 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 7;
  local_38[0] = 0;
  cVar1 = FUN_1402c4820(DAT_1419d2638,local_38,1);
  if (cVar1 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
  }
  else {
    cVar1 = FUN_14059cfa0(&DAT_1419f89f0,local_38);
    if (cVar1 == '\0') {
      FUN_140566c70(&DAT_1419c1210,DAT_1407f2a44);
    }
  }
  if (7 < (ulonglong)local_38[3]) {
    if ((0xfff < local_38[3] * 2 + 2U) &&
       (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140565210  FUN_140565210  size=758 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 758 bytes, 167 instrs, 21 branches; api: FUN_14014aa00; text: "Format";
   callers: 0, callees: 12 */

void FUN_140565210(void)

{
  int iVar1;
  char cVar2;
  char *pcVar3;
  undefined8 ****ppppuVar4;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  float fVar5;
  undefined1 auStackY_88 [32];
  undefined8 ****local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  ulonglong local_38;
  undefined8 ****local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_88;
  cVar2 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar2 == '\0') {
    fVar5 = (float)FUN_1402b48f0(&DAT_140d96220,0);
    goto LAB_1405654b7;
  }
  local_50 = (undefined8 ****)0x0;
  uStack_48 = 0;
  local_40 = 0;
  local_38 = 0;
  FUN_14001f2d0(&local_50,&DAT_1406c8cc0,3);
  FUN_14001a040(local_30,&DAT_140da24d0);
  FUN_1402c7a30(DAT_1419d2638,&DAT_14069e234);
  cVar2 = FUN_1402c53c0(DAT_1419d2638,&DAT_14067e2e4);
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da,&DAT_14067e2e4);
  }
  else {
    FUN_1402c7120(extraout_XMM0_Da,&local_50);
  }
  cVar2 = FUN_1402c53c0(DAT_1419d2638,"Format");
  if (cVar2 == '\0') {
    fVar5 = (float)FUN_1402c4fd0(extraout_XMM0_Da_00,"Format");
  }
  else {
    fVar5 = (float)FUN_1402c7120(extraout_XMM0_Da_00,local_30);
  }
  if (DAT_140da2571 == '\0') {
    DAT_140da2478 = 2;
    DAT_140da2570 = 1;
    ppppuVar4 = &local_50;
    if (7 < local_38) {
      ppppuVar4 = local_50;
    }
    FUN_140018ff0(&DAT_140da2490,ppppuVar4,local_40);
    ppppuVar4 = local_30;
    if (7 < local_18) {
      ppppuVar4 = local_30[0];
    }
    FUN_140018ff0(&DAT_140da24b0,ppppuVar4);
    if (DAT_140da2590 == (char *)0x0) {
      cVar2 = DAT_140da2598;
    }
    else {
      cVar2 = *DAT_140da2590;
    }
    if ((cVar2 == '\0') || (DAT_1419ef520 == 0)) {
LAB_1405653a6:
      DAT_140e65ae2 = 0;
    }
    else {
      pcVar3 = *(char **)(DAT_1419ef520 + 0x10);
      if (pcVar3 == (char *)0x0) {
        pcVar3 = (char *)(DAT_1419ef520 + 0x18);
      }
      DAT_140e65ae2 = 1;
      if (*pcVar3 == '\0') goto LAB_1405653a6;
    }
    DAT_140da2470 = DAT_140e65ad8;
    DAT_140e65ad8 = 0;
    fVar5 = (float)(((DAT_1408550c0 - (double)DAT_1407f404c) - (double)DAT_1407f401c) - 1.0);
    DAT_1407f4060 = 0;
    _DAT_1407f4018 = fVar5;
  }
  iVar1 = *(int *)(DAT_1419d2638 + 0x4c);
  if ((iVar1 < 0x40) && (*(char *)((longlong)iVar1 + 0x354 + DAT_1419d2638) != '\0')) {
    *(undefined4 *)(DAT_1419d2638 + 0x48) =
         *(undefined4 *)(DAT_1419d2638 + 0x254 + (longlong)iVar1 * 4);
  }
  if (7 < local_18) {
    if (0xfff < local_18 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_30[0] + (-8 - (longlong)local_30[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    fVar5 = (float)thunk_FUN_14014aa00();
  }
  if (7 < local_38) {
    if (0xfff < local_38 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_50 + (-8 - (longlong)local_50[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    fVar5 = (float)thunk_FUN_14014aa00();
  }
LAB_1405654b7:
  FUN_140277a00(fVar5,0x40,DAT_1419c1210);
  return;
}



/* 140565510  FUN_140565510  size=847 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 847 bytes, 173 instrs, 17 branches; api: FUN_14014aa00; callers: 0, callees: 8
    */

void FUN_140565510(void)

{
  int iVar1;
  undefined8 ****ppppuVar2;
  longlong lVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined4 uVar6;
  undefined1 auStackY_88 [32];
  double local_58;
  undefined8 ****local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  ulonglong local_38;
  undefined8 ****local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  plVar5 = DAT_1419d2638;
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_88;
  iVar1 = (int)DAT_1419d2638[9];
  if (iVar1 < (int)DAT_1419d2638[3]) {
    *(int *)(DAT_1419d2638 + 9) = iVar1 + 1;
    if ((*(int *)(*plVar5 + (longlong)iVar1 * 0x28) == 7) &&
       (iVar1 = FUN_14002aa90(*(undefined8 *)(*plVar5 + 8 + (longlong)iVar1 * 0x28),&DAT_1406800e0,
                              &local_58), iVar1 == 1)) {
      if (local_58 == (double)DAT_140d944a8) {
        return;
      }
      *(byte *)(DAT_1419d2638 + 0x75) = *(byte *)(DAT_1419d2638 + 0x75) | 0x10;
      local_30 = (undefined8 ****)0x0;
      uStack_28 = 0;
      local_20 = 0;
      local_18 = 0;
      lVar3 = -1;
      lVar4 = -1;
      do {
        lVar4 = lVar4 + 1;
      } while (*(short *)(DAT_1407f2b5c + lVar4 * 2) != 0);
      FUN_14001f2d0(&local_30);
      local_50 = (undefined8 ****)0x0;
      uStack_48 = 0;
      local_40 = 0;
      local_38 = 0;
      do {
        lVar3 = lVar3 + 1;
      } while (*(short *)(DAT_1407f2acc + lVar3 * 2) != 0);
      uVar6 = FUN_14001f2d0(&local_50,DAT_1407f2acc,lVar3);
      _DAT_140d80288 = 0;
      _DAT_140d80570 = &DAT_1407f27cc;
      DAT_140d80328 = DAT_140d80328 & 0xf7;
      DAT_140d80610 = DAT_140d80610 | 8;
      FUN_14024ba70(uVar6,0,0);
      ppppuVar2 = &local_30;
      if (7 < local_18) {
        ppppuVar2 = local_30;
      }
      FUN_140018ff0(&DAT_140d7f7c0,ppppuVar2,local_20);
      (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
      ppppuVar2 = &local_50;
      if (7 < local_38) {
        ppppuVar2 = local_50;
      }
      FUN_140018ff0(&DAT_140d7fd90,ppppuVar2);
      _DAT_140d7fd08 = 0x49742400;
      uVar6 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
      FUN_14024ba70(uVar6,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
      (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
      if ((DAT_140d80328 & 8) != 0) {
        (**(code **)(DAT_140d800e0 + 0x98))(&DAT_140d800e0);
      }
      if ((DAT_140d80610 & 8) != 0) {
        (**(code **)(DAT_140d803c8 + 0x98))(&DAT_140d803c8);
      }
      _DAT_140d806b0 = 0;
      DAT_140d806b8 = &LAB_140565870;
      FUN_14035aeb0(&DAT_140d7f570);
      (**(code **)(DAT_140d7f570 + 0xa8))(&DAT_140d7f570);
      DAT_140850628 = &DAT_140d7f560;
      if (7 < local_38) {
        if ((0xfff < local_38 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_50 + (-8 - (longlong)local_50[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (local_18 < 8) {
        return;
      }
      if ((0xfff < local_18 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_30 + (-8 - (longlong)local_30[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
      return;
    }
  }
  plVar5 = DAT_1419d2638 + 0x81;
  if (0xf < (ulonglong)DAT_1419d2638[0x84]) {
    plVar5 = (longlong *)*plVar5;
  }
  FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4,plVar5);
  return;
}



/* 1405658a0  FUN_1405658a0  size=303 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 303 bytes, 68 instrs, 8 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void FUN_1405658a0(void)

{
  char cVar1;
  undefined1 auStackY_68 [32];
  longlong local_38 [7];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0xf;
  local_38[0] = 0;
  cVar1 = FUN_1402c49b0(DAT_1419d2638,local_38);
  if (cVar1 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
  }
  else {
    cVar1 = FUN_140565b00(&DAT_1419c1210,local_38);
    if (cVar1 != '\0') {
      if (DAT_140eaf148 == &DAT_140e7e270) {
        DAT_140e7e58c = DAT_140e7e58c & 0xfffffff7 | 0x10;
        (**(code **)(DAT_140e7e270 + 0x158))();
      }
      (**(code **)(DAT_140e6eec0 + 0xb0))(&DAT_140e6eec0);
    }
  }
  if (0xf < (ulonglong)local_38[3]) {
    if ((0xfff < local_38[3] + 1U) && (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1405659e0  FUN_1405659e0  size=280 */

/* [analysis] engine; 280 bytes, 51 instrs, 3 branches; callers: 0, callees: 2 */

void FUN_1405659e0(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 *puVar4;
  
  lVar2 = (longlong)DAT_1419c1210;
  if (0x3e < DAT_1419c1210) {
    puVar4 = (undefined8 *)(DAT_1419d2638 + 0x408);
    if (0xf < *(ulonglong *)(DAT_1419d2638 + 0x420)) {
      puVar4 = (undefined8 *)*puVar4;
    }
    FUN_140566e50(&DAT_1419c1210,DAT_1407f271c,puVar4);
    return;
  }
  lVar3 = lVar2 * 0x450 + 0x1419c1668;
  cVar1 = FUN_1402c59d0(lVar3,param_2,6);
  if (cVar1 != '\0') {
    DAT_1419c1210 = DAT_1419c1210 + 1;
    DAT_1419d2638 = lVar3;
    (&DAT_1419c1a10)[lVar2 * 0x450] = (&DAT_1419c1a10)[lVar2 * 0x450] | 2;
    *(byte *)(DAT_1419d2638 + 0x3a8) = *(byte *)(DAT_1419d2638 + 0x3a8) & 0x7f;
    *(byte *)(DAT_1419d2638 + 0x3a8) = *(byte *)(DAT_1419d2638 + 0x3a8) & 0xf7;
    *(byte *)(DAT_1419d2638 + 0x3a8) = *(byte *)(DAT_1419d2638 + 0x3a8) & 0xef;
    *(byte *)(DAT_1419d2638 + 0x3a8) = *(byte *)(DAT_1419d2638 + 0x3a8) & 0xdf;
    *(byte *)(DAT_1419d2638 + 0x3a8) = *(byte *)(DAT_1419d2638 + 0x3a8) & 0xbf;
    *(undefined8 *)(DAT_1419d2638 + 0x3b8) = 0;
    DAT_1419d2690 = 0;
    DAT_1419d26a4 = DAT_1419d26a4 & 0xfd | 1;
    puVar4 = &DAT_1419d2680;
    if (7 < DAT_1419d2698) {
      puVar4 = DAT_1419d2680;
    }
    *(undefined2 *)puVar4 = 0;
  }
  return;
}



/* 140565b00  FUN_140565b00  size=2591 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 2591 bytes, 640 instrs, 89 branches; api: FUN_14014aa00, Ordinal_72
   (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL), Ordinal_68 (ZLIBWAPI.DLL); text: "Loading script"
   "seScript::Load(): Can't allocate memory (%f bytes) to read the script ..."
   "LogMissingParameters" "seScript::Load(): Error reading the script "%s" "; callers: 3, callees:
   20 */

ulonglong FUN_140565b00(int *param_1,longlong *param_2)

{
  char cVar1;
  int iVar2;
  ulonglong uVar3;
  longlong lVar4;
  undefined8 *******pppppppuVar5;
  undefined8 *******pppppppuVar6;
  void *_DstBuf;
  undefined8 uVar7;
  ulonglong uVar8;
  int iVar9;
  undefined8 *puVar10;
  int *piVar11;
  longlong *plVar12;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar13;
  undefined1 auStackY_138 [32];
  undefined8 *******local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  ulonglong local_e0;
  ulonglong local_d8;
  FILE *local_c8;
  longlong local_c0;
  longlong local_b8;
  undefined8 local_b0;
  longlong local_a8;
  longlong local_a0;
  ulonglong local_98;
  undefined4 local_90;
  undefined8 *******local_88;
  longlong lStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  undefined8 *******local_68;
  longlong lStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_138;
  if (0x3e < *param_1) {
    puVar10 = (undefined8 *)(*(longlong *)(param_1 + 0x450a) + 0x408);
    if (0xf < *(ulonglong *)(*(longlong *)(param_1 + 0x450a) + 0x420)) {
      puVar10 = (undefined8 *)*puVar10;
    }
    uVar3 = FUN_140566e50(param_1,DAT_1407f271c,puVar10);
    return uVar3 & 0xffffffffffffff00;
  }
  local_88 = (undefined8 *******)0x0;
  lStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  uVar3 = param_2[2];
  plVar12 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    plVar12 = (longlong *)*param_2;
  }
  if (0x7fffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (uVar3 < 0x10) {
    uStack_70 = 0xf;
    local_88 = (undefined8 *******)*plVar12;
    lStack_80 = plVar12[1];
    local_78 = uVar3;
  }
  else {
    uVar8 = uVar3 | 0xf;
    if (uVar8 < 0x8000000000000000) {
      if (uVar8 < 0x16) {
        uVar8 = 0x16;
      }
    }
    else {
      uVar8 = 0x7fffffffffffffff;
    }
    local_88 = (undefined8 *******)FUN_14001ae20(uVar8 + 1);
    local_78 = uVar3;
    uStack_70 = uVar8;
    FUN_1405f3b80(local_88,plVar12);
  }
  lVar4 = FUN_140297ed0(&local_68,param_2);
  lVar4 = *(longlong *)(lVar4 + 0x10);
  uVar13 = extraout_XMM0_Da;
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) &&
       (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    uVar13 = thunk_FUN_14014aa00();
  }
  if (lVar4 == 0) {
    uVar13 = FUN_14001a5f0(&local_88,&DAT_1406c9508,3);
  }
  cVar1 = FUN_140297340(uVar13,&local_88);
  lVar4 = DAT_140d94b28;
  if (cVar1 == '\0') {
    if (0x7fffffffffffffffU - DAT_140d94b28 < local_78) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    puVar10 = &DAT_140d94b18;
    if (0xf < DAT_140d94b30) {
      puVar10 = DAT_140d94b18;
    }
    pppppppuVar5 = &local_88;
    if (0xf < uStack_70) {
      pppppppuVar5 = local_88;
    }
    local_68 = (undefined8 *******)0x0;
    lStack_60 = 0;
    uVar3 = DAT_140d94b28 + local_78;
    uVar8 = 0xf;
    pppppppuVar6 = &local_68;
    if (0xf < uVar3) {
      uVar8 = uVar3 | 0xf;
      if (uVar8 < 0x8000000000000000) {
        if (uVar8 < 0x16) {
          uVar8 = 0x16;
        }
      }
      else {
        uVar8 = 0x7fffffffffffffff;
      }
      pppppppuVar6 = (undefined8 *******)FUN_14001ae20(uVar8 + 1);
      local_68 = pppppppuVar6;
    }
    local_58 = uVar3;
    uStack_50 = uVar8;
    FUN_1405f3b80(pppppppuVar6,puVar10,lVar4);
    FUN_1405f3b80((longlong)pppppppuVar6 + lVar4,pppppppuVar5);
    *(undefined1 *)((longlong)pppppppuVar6 + uVar3) = 0;
    if (0xf < uStack_70) {
      if ((0xfff < uStack_70 + 1) &&
         (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_88 = local_68;
    lStack_80 = lStack_60;
    local_78 = local_58;
    uStack_70 = uStack_50;
    cVar1 = FUN_140297340(local_68._0_4_,&local_88);
    if (cVar1 != '\0') goto LAB_140565d93;
    uVar7 = DAT_1407f1fac;
  }
  else {
LAB_140565d93:
    plVar12 = (longlong *)(param_1 + (longlong)*param_1 * 0x114 + 0x116);
    FUN_1402c7bb0(plVar12);
    if (local_78 != 0) {
      uStack_f0 = 0;
      local_e8 = 0;
      local_e0 = 0xf;
      local_f8 = (undefined8 *******)0x0;
      local_d8 = 0;
      local_c8 = (FILE *)0x0;
      local_c0 = DAT_140d946d8;
      local_b8 = DAT_140d946d8;
      local_a0 = 0;
      local_98 = 0x27ff;
      local_90 = 0xffffffff;
      local_b0 = 0;
      local_a8 = 0;
      cVar1 = FUN_1402974f0(&local_f8,&local_88);
      if (cVar1 == '\0') {
LAB_140565e7e:
        if (((int)local_d8 != 0) && ((int)local_d8 != 0)) {
          if (local_a0 != 0) {
            thunk_FUN_14014aa00();
          }
          local_a0 = 0;
          local_98 = local_98 & 0xffffffff;
          uVar3 = local_b0 >> 0x20;
          local_b0 = local_b0 & 0xffffffff00000000;
          if ((int)local_d8 == 2) {
            if ((local_a8 != 0) &&
               (iVar2 = Ordinal_72(*(undefined8 *)
                                    (*(longlong *)(local_a8 + 0x38) + (longlong)(int)uVar3 * 8)),
               iVar2 == 0)) {
              Ordinal_62(*(undefined8 *)
                          (*(longlong *)(local_a8 + 0x38) + (longlong)local_b0._4_4_ * 8));
            }
          }
          else if ((int)local_d8 == 1) {
            FUN_1401405fc(local_c8);
          }
          local_a8 = 0;
          local_c8 = (FILE *)0x0;
          local_d8 = local_d8 & 0xffffffff00000000;
        }
        if (local_e0 < 0x10) goto LAB_140565f3e;
        if (0xfff < local_e0 + 1) {
          uVar3 = (longlong)local_f8 + (-8 - (longlong)local_f8[-1]);
joined_r0x000140565f33:
          if (0x1f < uVar3) {
LAB_1405664d6:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
      }
      else {
        if ((undefined8 ********)(plVar12 + 0x85) != &local_f8) {
          pppppppuVar5 = &local_f8;
          if (0xf < local_e0) {
            pppppppuVar5 = local_f8;
          }
          FUN_140019160(plVar12 + 0x85,pppppppuVar5);
        }
        plVar12[0x89] = local_c0;
        iVar2 = FUN_140296dc0(&local_f8);
        *(int *)(plVar12 + 0x73) = iVar2;
        if (iVar2 < 1) goto LAB_140565e7e;
        iVar2 = (iVar2 * 3) / 2;
        *(int *)((longlong)plVar12 + 0x394) = iVar2;
        _DstBuf = (void *)FUN_1400ca748((longlong)iVar2,&PTR_14062d8a0);
        plVar12[0x74] = (longlong)_DstBuf;
        if (_DstBuf == (void *)0x0) {
          FUN_14029dca0("seScript::Load(): Can\'t allocate memory (%f bytes) to read the script \"%s\"\n"
                        ,*(int *)((longlong)plVar12 + 0x394));
          goto LAB_140565e7e;
        }
        lVar4 = plVar12[0x73];
        if ((int)local_d8 != 0) {
          if ((int)local_d8 == 2) {
            iVar2 = Ordinal_68(*(undefined8 *)
                                (*(longlong *)(local_a8 + 0x38) + (longlong)local_b0._4_4_ * 8));
            uVar3 = (ulonglong)(longlong)iVar2 / (ulonglong)(longlong)(int)lVar4;
          }
          else {
            if ((int)local_d8 != 1) goto LAB_14056635d;
            uVar3 = fread(_DstBuf,(longlong)(int)lVar4,1,local_c8);
          }
          if (uVar3 == 1) {
            if ((int)local_d8 != 0) {
              if (local_a0 != 0) {
                thunk_FUN_14014aa00();
              }
              local_a0 = 0;
              local_98 = local_98 & 0xffffffff;
              uVar3 = local_b0 >> 0x20;
              local_b0 = local_b0 & 0xffffffff00000000;
              if ((int)local_d8 == 2) {
                if ((local_a8 != 0) &&
                   (iVar2 = Ordinal_72(*(undefined8 *)
                                        (*(longlong *)(local_a8 + 0x38) + (longlong)(int)uVar3 * 8))
                   , iVar2 == 0)) {
                  Ordinal_62(*(undefined8 *)
                              (*(longlong *)(local_a8 + 0x38) + (longlong)local_b0._4_4_ * 8));
                }
              }
              else if ((int)local_d8 == 1) {
                FUN_1401405fc(local_c8);
              }
              local_a8 = 0;
              local_d8 = local_d8 & 0xffffffff00000000;
              local_c8 = (FILE *)0x0;
            }
            *(undefined1 *)((longlong)(int)plVar12[0x73] + plVar12[0x74]) = 0;
            *(int *)((longlong)plVar12 + 0x3c) = 1;
            *(byte *)(plVar12 + 0x75) = *(byte *)(plVar12 + 0x75) & 0xf8;
            FUN_1402c5b80(plVar12,plVar12[0x74]);
            iVar2 = (int)((plVar12[1] - *plVar12) / 0x28);
            *(int *)(plVar12 + 3) = iVar2;
            iVar9 = 0;
            if (0 < iVar2) {
              do {
                FUN_1402c6370(plVar12,*plVar12 + (longlong)iVar9 * 0x28);
                iVar9 = iVar9 + 1;
                iVar2 = (int)plVar12[3];
              } while (iVar9 < iVar2);
            }
            plVar12[9] = 0;
            *(int *)((longlong)plVar12 + 0x54) = -1;
            *(int *)((longlong)plVar12 + 0x154) = 0;
            *(int *)((longlong)plVar12 + 0x254) = iVar2;
            *(undefined1 *)((longlong)plVar12 + 0x354) = 1;
            FUN_1402c7a30(plVar12,"LogMissingParameters");
            *(byte *)((longlong)plVar12 + 0x3a9) = *(byte *)((longlong)plVar12 + 0x3a9) & 0xfe;
            *(undefined1 *)((longlong)plVar12 + 0x3a9) = *(undefined1 *)((longlong)plVar12 + 0x3a9);
            plVar12[9] = 0;
            *(int *)((longlong)plVar12 + 0x54) = -1;
            *(int *)((longlong)plVar12 + 0x154) = 0;
            *(int *)((longlong)plVar12 + 0x254) = (int)plVar12[3];
            *(undefined1 *)((longlong)plVar12 + 0x354) = 1;
            if (((int)local_d8 != 0) && ((int)local_d8 != 0)) {
              if (local_a0 != 0) {
                thunk_FUN_14014aa00();
              }
              local_a0 = 0;
              local_98 = local_98 & 0xffffffff;
              uVar3 = local_b0 >> 0x20;
              local_b0 = local_b0 & 0xffffffff00000000;
              if ((int)local_d8 == 2) {
                if ((local_a8 != 0) &&
                   (iVar2 = Ordinal_72(*(undefined8 *)
                                        (*(longlong *)(local_a8 + 0x38) + (longlong)(int)uVar3 * 8))
                   , iVar2 == 0)) {
                  Ordinal_62(*(undefined8 *)
                              (*(longlong *)(local_a8 + 0x38) + (longlong)local_b0._4_4_ * 8));
                }
              }
              else if ((int)local_d8 == 1) {
                FUN_1401405fc(local_c8);
              }
              local_a8 = 0;
              local_d8 = local_d8 & 0xffffffff00000000;
              local_c8 = (FILE *)0x0;
            }
            if (0xf < local_e0) {
              if ((0xfff < local_e0 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1]))))
              goto LAB_1405664d6;
              thunk_FUN_14014aa00();
            }
            *param_1 = *param_1 + 1;
            *(longlong **)(param_1 + 0x450a) = plVar12;
            *(byte *)(plVar12 + 0x75) = *(byte *)(plVar12 + 0x75) & 0xfd;
            *(byte *)(*(longlong *)(param_1 + 0x450a) + 0x3a8) =
                 *(byte *)(*(longlong *)(param_1 + 0x450a) + 0x3a8) & 0x7f;
            *(byte *)(*(longlong *)(param_1 + 0x450a) + 0x3a8) =
                 *(byte *)(*(longlong *)(param_1 + 0x450a) + 0x3a8) & 0xf7;
            *(byte *)(*(longlong *)(param_1 + 0x450a) + 0x3a8) =
                 *(byte *)(*(longlong *)(param_1 + 0x450a) + 0x3a8) & 0xef;
            *(byte *)(*(longlong *)(param_1 + 0x450a) + 0x3a8) =
                 *(byte *)(*(longlong *)(param_1 + 0x450a) + 0x3a8) & 0xdf;
            *(byte *)(*(longlong *)(param_1 + 0x450a) + 0x3a8) =
                 *(byte *)(*(longlong *)(param_1 + 0x450a) + 0x3a8) & 0xbf;
            *(undefined4 *)(*(longlong *)(param_1 + 0x450a) + 0x3ac) = 0;
            *(undefined8 *)(*(longlong *)(param_1 + 0x450a) + 0x3b8) = 0;
            *(byte *)(param_1 + 0x4525) = *(byte *)(param_1 + 0x4525) & 0xfd | 1;
            piVar11 = param_1 + 0x451c;
            param_1[0x4520] = 0;
            param_1[0x4521] = 0;
            if (7 < *(ulonglong *)(param_1 + 0x4522)) {
              piVar11 = *(int **)piVar11;
            }
            *(undefined2 *)piVar11 = 0;
            uVar3 = 1;
            goto LAB_140565f64;
          }
        }
LAB_14056635d:
        pppppppuVar5 = &local_f8;
        if (0xf < local_e0) {
          pppppppuVar5 = local_f8;
        }
        FUN_14029dca0("seScript::Load(): Error reading the script \"%s\"\n",pppppppuVar5);
        if ((int)local_d8 != 0) {
          if (local_a0 != 0) {
            thunk_FUN_14014aa00();
          }
          local_a0 = 0;
          local_98 = local_98 & 0xffffffff;
          uVar3 = local_b0 >> 0x20;
          local_b0 = local_b0 & 0xffffffff00000000;
          if ((int)local_d8 == 2) {
            if ((local_a8 != 0) &&
               (iVar2 = Ordinal_72(*(undefined8 *)
                                    (*(longlong *)(local_a8 + 0x38) + (longlong)(int)uVar3 * 8)),
               iVar2 == 0)) {
              Ordinal_62(*(undefined8 *)
                          (*(longlong *)(local_a8 + 0x38) + (longlong)local_b0._4_4_ * 8));
            }
          }
          else if ((int)local_d8 == 1) {
            FUN_1401405fc(local_c8);
          }
          local_a8 = 0;
          local_d8 = local_d8 & 0xffffffff00000000;
          local_c8 = (FILE *)0x0;
        }
        FUN_1402c7bb0(plVar12);
        if (((int)local_d8 != 0) && ((int)local_d8 != 0)) {
          if (local_a0 != 0) {
            thunk_FUN_14014aa00();
          }
          local_a0 = 0;
          local_98 = local_98 & 0xffffffff;
          uVar3 = local_b0 >> 0x20;
          local_b0 = local_b0 & 0xffffffff00000000;
          if ((int)local_d8 == 2) {
            if ((local_a8 != 0) &&
               (iVar2 = Ordinal_72(*(undefined8 *)
                                    (*(longlong *)(local_a8 + 0x38) + (longlong)(int)uVar3 * 8)),
               iVar2 == 0)) {
              Ordinal_62(*(undefined8 *)
                          (*(longlong *)(local_a8 + 0x38) + (longlong)local_b0._4_4_ * 8));
            }
          }
          else if ((int)local_d8 == 1) {
            FUN_1401405fc(local_c8);
          }
          local_a8 = 0;
          local_d8 = local_d8 & 0xffffffff00000000;
          local_c8 = (FILE *)0x0;
        }
        if (local_e0 < 0x10) goto LAB_140565f3e;
        if (0xfff < local_e0 + 1) {
          uVar3 = (longlong)local_f8 + (-8 - (longlong)local_f8[-1]);
          goto joined_r0x000140565f33;
        }
      }
      thunk_FUN_14014aa00();
    }
LAB_140565f3e:
    uVar7 = DAT_1407f1fa4;
  }
  FUN_140566e50(&DAT_1419c1210,uVar7);
  uVar3 = 0;
LAB_140565f64:
  if (0xf < uStack_70) {
    if ((0xfff < uStack_70 + 1) &&
       (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar3;
}



/* 140566560  FUN_140566560  size=36 */

/* [analysis] engine; 36 bytes, 7 instrs, 1 branches; callers: 1, callees: 1 */

void FUN_140566560(longlong param_1)

{
  undefined8 *puVar1;
  
  puVar1 = (undefined8 *)(*(longlong *)(param_1 + 0x11428) + 0x408);
  if (0xf < *(ulonglong *)(*(longlong *)(param_1 + 0x11428) + 0x420)) {
    puVar1 = (undefined8 *)*puVar1;
  }
  FUN_140566e50(param_1,DAT_1407f26d4,puVar1);
  return;
}



/* 1405665b0  FUN_1405665b0  size=110 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 110 bytes, 18 instrs, 2 branches; callers: 2, callees: 0 */

void FUN_1405665b0(undefined8 param_1,int param_2)

{
  if ((param_2 <= DAT_1419c1210) &&
     ((&DAT_1419c15c0)[(longlong)param_2 * 0x450] =
           (&DAT_1419c15c0)[(longlong)param_2 * 0x450] & 0xdf, _DAT_140eaf100 <= 0.0)) {
    DAT_140eaf138 = 0xffffffff;
    _DAT_140eaf128 = _DAT_140eaf118;
    _DAT_140eaf130 = _DAT_140eaf120;
    DAT_140eaf1c0 = 0;
    _DAT_140eaf110 = DAT_140eaf108;
    _DAT_140eaf100 = DAT_140eaf0f8;
  }
  return;
}



/* 140566630  FUN_140566630  size=468 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 468 bytes, 133 instrs, 21 branches; api: FUN_14014aa00; callers: 1, callees: 4
    */

void FUN_140566630(undefined8 param_1,undefined8 param_2,longlong *param_3,undefined4 *param_4)

{
  char cVar1;
  size_t sVar2;
  longlong lVar3;
  char cVar4;
  undefined8 *******pppppppuVar5;
  undefined8 *puVar6;
  int iVar7;
  size_t sVar8;
  longlong lVar9;
  undefined1 auStackY_98 [32];
  undefined8 *******local_60 [2];
  size_t local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_98;
  *param_3 = 0;
  *param_4 = 0;
  FUN_14001a730();
  iVar7 = 0;
  lVar3 = DAT_14080b688;
  sVar8 = local_50;
  if (local_50 != 0) {
    lVar9 = 0;
    do {
      pppppppuVar5 = local_60;
      if (0xf < local_48) {
        pppppppuVar5 = local_60[0];
      }
      cVar1 = *(char *)(lVar9 + (longlong)pppppppuVar5);
      cVar4 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar4 = cVar1;
      }
      pppppppuVar5 = local_60;
      if (0xf < local_48) {
        pppppppuVar5 = local_60[0];
      }
      iVar7 = iVar7 + 1;
      *(char *)(lVar9 + (longlong)pppppppuVar5) = cVar4;
      lVar9 = lVar9 + 1;
      sVar8 = local_50;
    } while ((ulonglong)(longlong)iVar7 < local_50);
  }
  for (; lVar3 != 0; lVar3 = *(longlong *)(lVar3 + 0x78)) {
    if ((*(byte *)(lVar3 + 8) & 0xf) == 1) {
      sVar2 = *(size_t *)(lVar3 + 0x20);
      puVar6 = (undefined8 *)(lVar3 + 0x10);
      pppppppuVar5 = local_60;
      if (0xf < local_48) {
        pppppppuVar5 = local_60[0];
      }
      if (0xf < *(ulonglong *)(lVar3 + 0x28)) {
        puVar6 = (undefined8 *)*puVar6;
      }
      if ((sVar2 == sVar8) &&
         ((sVar2 == 0 || (iVar7 = memcmp(puVar6,pppppppuVar5,sVar2), iVar7 == 0)))) {
        *param_3 = lVar3 + -0x78;
        *param_4 = 1;
        goto LAB_1405667a1;
      }
    }
  }
  lVar3 = DAT_14080b678;
  do {
    if (lVar3 == 0) {
LAB_1405667a1:
      if (0xf < local_48) {
        pppppppuVar5 = local_60[0];
        if ((0xfff < local_48 + 1) &&
           (pppppppuVar5 = (undefined8 *******)local_60[0][-1],
           0x1f < (ulonglong)((longlong)local_60[0] + (-8 - (longlong)pppppppuVar5)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(pppppppuVar5);
      }
      return;
    }
    if (*(char *)(lVar3 + 0x90) == '\x01') {
      sVar2 = *(size_t *)(lVar3 + 0x78);
      puVar6 = (undefined8 *)(lVar3 + 0x68);
      pppppppuVar5 = local_60;
      if (0xf < local_48) {
        pppppppuVar5 = local_60[0];
      }
      if (0xf < *(ulonglong *)(lVar3 + 0x80)) {
        puVar6 = (undefined8 *)*puVar6;
      }
      if ((sVar2 == sVar8) &&
         ((sVar2 == 0 || (iVar7 = memcmp(puVar6,pppppppuVar5,sVar2), iVar7 == 0)))) {
        *param_3 = lVar3;
        *param_4 = 2;
        goto LAB_1405667a1;
      }
    }
    lVar3 = *(longlong *)(lVar3 + 0x20);
  } while( true );
}



/* 140566860  FUN_140566860  size=551 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 551 bytes, 126 instrs, 18 branches; api: FUN_14014aa00; text: "-----> %s, line
   %i "; callers: 11, callees: 7 */

void FUN_140566860(void)

{
  int iVar1;
  longlong *plVar2;
  undefined1 *puVar3;
  undefined4 uVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined1 auStackY_88 [32];
  undefined1 local_50;
  undefined7 uStack_4f;
  undefined8 local_40;
  ulonglong uStack_38;
  longlong local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_88;
  if (DAT_1419d2638 != (longlong *)0x0) {
    if ((*(byte *)(DAT_1419d2638 + 0x75) & 2) != 0) {
      local_30 = 0;
      uStack_28 = 0;
      local_20 = 0;
      uStack_18 = 0;
      lVar5 = -1;
      do {
        lVar5 = lVar5 + 1;
      } while (*(short *)(DAT_1407f274c + lVar5 * 2) != 0);
      FUN_14001f2d0(&local_30);
      FUN_1402542a0(&local_50,&local_30);
      puVar3 = &local_50;
      if (0xf < uStack_38) {
        puVar3 = (undefined1 *)CONCAT71(uStack_4f,local_50);
      }
      FUN_14029d890(&DAT_1406965c4,puVar3);
      if (0xf < uStack_38) {
        if ((0xfff < uStack_38 + 1) &&
           (0x1f < (CONCAT71(uStack_4f,local_50) - *(longlong *)(CONCAT71(uStack_4f,local_50) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_40 = 0;
      uStack_38 = 0xf;
      local_50 = 0;
      if (7 < uStack_18) {
        if ((0xfff < uStack_18 * 2 + 2) && (0x1f < (local_30 - *(longlong *)(local_30 + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    _DAT_140d806b0 = 0;
    DAT_140d806b8 = (code *)0x0;
    uVar6 = (**(code **)(DAT_140d7f570 + 0xb0))(&DAT_140d7f570);
    if (DAT_140d806b8 != (code *)0x0) {
      uVar6 = (*DAT_140d806b8)();
    }
    while (-1 < DAT_1419c1210) {
      if ((*(byte *)(DAT_1419d2638 + 0x75) & 2) == 0) {
        iVar1 = (int)DAT_1419d2638[9] + -1;
        if ((iVar1 < 0) || ((int)DAT_1419d2638[3] <= iVar1)) {
          uVar4 = 0;
        }
        else {
          uVar4 = *(undefined4 *)(*DAT_1419d2638 + -0xc + (longlong)(int)DAT_1419d2638[9] * 0x28);
        }
        plVar2 = DAT_1419d2638 + 0x85;
        if (0xf < (ulonglong)DAT_1419d2638[0x88]) {
          plVar2 = (longlong *)*plVar2;
        }
        FUN_14029d890("-----> %s, line %i\n",plVar2,uVar4);
      }
      uVar6 = FUN_14054d830(&DAT_1419c1210);
    }
    if ((DAT_1419d26a4 & 1) == 0) {
      FUN_14054d240(uVar6,1);
    }
  }
  return;
}



/* 140566a90  FUN_140566a90  size=299 */

/* [analysis] scripting; 299 bytes, 59 instrs, 3 branches; text: "seScriptMachine::RunScript():
   Can't copy subscript "; callers: 7, callees: 3 */

ulonglong FUN_140566a90(void)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  
  lVar2 = (longlong)DAT_1419c1210;
  if (0x3e < DAT_1419c1210) {
    puVar4 = (undefined8 *)(DAT_1419d2638 + 0x408);
    if (0xf < *(ulonglong *)(DAT_1419d2638 + 0x420)) {
      puVar4 = (undefined8 *)*puVar4;
    }
    uVar3 = FUN_140566e50(&DAT_1419c1210,DAT_1407f271c,puVar4);
    return uVar3 & 0xffffffffffffff00;
  }
  cVar1 = FUN_1402c57a0();
  if (cVar1 == '\0') {
    uVar3 = FUN_14029dca0("seScriptMachine::RunScript(): Can\'t copy subscript\n");
    return uVar3 & 0xffffffffffffff00;
  }
  DAT_1419c1210 = DAT_1419c1210 + 1;
  DAT_1419d2638 = lVar2 * 0x450 + 0x1419c1668;
  (&DAT_1419c1a10)[lVar2 * 0x450] = (&DAT_1419c1a10)[lVar2 * 0x450] & 0xfd;
  *(byte *)(DAT_1419d2638 + 0x3a8) = *(byte *)(DAT_1419d2638 + 0x3a8) & 0x7f;
  *(byte *)(DAT_1419d2638 + 0x3a8) = *(byte *)(DAT_1419d2638 + 0x3a8) & 0xf7;
  *(byte *)(DAT_1419d2638 + 0x3a8) = *(byte *)(DAT_1419d2638 + 0x3a8) & 0xef;
  *(byte *)(DAT_1419d2638 + 0x3a8) = *(byte *)(DAT_1419d2638 + 0x3a8) & 0xdf;
  *(byte *)(DAT_1419d2638 + 0x3a8) = *(byte *)(DAT_1419d2638 + 0x3a8) & 0xbf;
  *(undefined8 *)(DAT_1419d2638 + 0x3b8) = 0;
  DAT_1419d2690 = 0;
  DAT_1419d26a4 = DAT_1419d26a4 & 0xfd | 1;
  puVar4 = &DAT_1419d2680;
  if (7 < DAT_1419d2698) {
    puVar4 = DAT_1419d2680;
  }
  *(undefined2 *)puVar4 = 0;
  return CONCAT71((int7)((ulonglong)puVar4 >> 8),1);
}



/* 140566bd0  FUN_140566bd0  size=149 */

/* [analysis] engine; 149 bytes, 37 instrs, 5 branches; callers: 5, callees: 2 */

void FUN_140566bd0(undefined8 param_1,longlong *param_2,int param_3)

{
  undefined1 uVar1;
  byte bVar2;
  longlong *plVar3;
  
  if (param_3 == 1) {
    if ((*(byte *)(param_2 + 0xe) & 1) == 0) {
      FUN_140038a30(param_2);
      return;
    }
    plVar3 = param_2 + 0x15;
    if (0xf < (ulonglong)param_2[0x18]) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_140566e50(&DAT_1419c1210,DAT_1407f2694,plVar3);
    return;
  }
  if (param_3 != 2) {
    return;
  }
  bVar2 = *(byte *)(param_2 + 0x13);
  bVar2 = (bVar2 >> 1 ^ bVar2) & 1 ^ bVar2 ^ 2;
  *(byte *)(param_2 + 0x13) = bVar2;
  uVar1 = 0xff;
  if ((bVar2 & 2) != 0) {
    uVar1 = 1;
  }
  *(undefined1 *)(param_2 + 3) = uVar1;
  param_2[1] = DAT_1408550c0;
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)((longlong)param_2 + 0x14);
                    /* WARNING: Could not recover jumptable at 0x000140566c2e. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_2 + 0x10))(param_2);
  return;
}



/* 140566c70  FUN_140566c70  size=474 */

/* [analysis] engine; 474 bytes, 114 instrs, 19 branches; text: "%s: "%s""; callers: 25, callees: 4
    */

void FUN_140566c70(longlong param_1,undefined8 param_2,longlong param_3)

{
  char *pcVar1;
  char cVar2;
  int iVar3;
  longlong *plVar4;
  int iVar5;
  undefined4 uVar6;
  char *pcVar7;
  longlong lVar8;
  longlong *plVar9;
  
  plVar4 = *(longlong **)(param_1 + 0x11428);
  if ((plVar4 == (longlong *)0x0) || ((*(byte *)(plVar4 + 0x75) & 2) != 0)) {
    if (param_3 == 0) {
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,&DAT_1406a4c28,param_2);
    }
    else {
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%s: \"%s\"",param_2,
                    param_3);
    }
  }
  else {
    iVar3 = (int)plVar4[9];
    iVar5 = iVar3 + -1;
    if (param_3 == 0) {
      if ((iVar5 < 0) || ((int)plVar4[3] <= iVar5)) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)(*plVar4 + -0xc + (longlong)iVar3 * 0x28);
      }
      plVar9 = plVar4 + 0x85;
      if (0xf < (ulonglong)plVar4[0x88]) {
        plVar9 = (longlong *)*plVar9;
      }
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,L"%S, line %i:\n%s",
                    plVar9,uVar6,param_2);
    }
    else {
      if ((iVar5 < 0) || ((int)plVar4[3] <= iVar5)) {
        uVar6 = 0;
      }
      else {
        uVar6 = *(undefined4 *)(*plVar4 + -0xc + (longlong)iVar3 * 0x28);
      }
      plVar9 = plVar4 + 0x85;
      if (0xf < (ulonglong)plVar4[0x88]) {
        plVar9 = (longlong *)*plVar9;
      }
      FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,
                    L"%S, line %i:\n%s: \"%s\"",plVar9,uVar6,param_2,param_3);
    }
  }
  lVar8 = -1;
  do {
    lVar8 = lVar8 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar8 * 2) != 0);
  FUN_140018ff0(param_1 + 0x11470);
  FUN_1402552d0(*(longlong *)ThreadLocalStoragePointer + 0x2a00,
                *(longlong *)ThreadLocalStoragePointer + 0x200,0x2800);
  pcVar7 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
  cVar2 = *pcVar7;
  while (cVar2 != '\0') {
    if (cVar2 == '\n') {
      *pcVar7 = ' ';
    }
    pcVar1 = pcVar7 + 1;
    pcVar7 = pcVar7 + 1;
    cVar2 = *pcVar1;
  }
  FUN_14029dca0(&DAT_1406965c4);
  *(byte *)(param_1 + 0x11494) = *(byte *)(param_1 + 0x11494) | 2;
  return;
}



/* 140566e50  FUN_140566e50  size=803 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 803 bytes, 190 instrs, 26 branches; api: FUN_14014aa00; text: "%s: "%s"";
   callers: 138, callees: 8 */

void FUN_140566e50(longlong param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auStackY_a8 [32];
  longlong local_60 [3];
  ulonglong local_48;
  longlong local_40 [5];
  
  local_40[4] = DAT_140759980 ^ (ulonglong)auStackY_a8;
  local_40[0] = 0;
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0;
  lVar3 = -1;
  lVar4 = -1;
  do {
    lVar4 = lVar4 + 1;
  } while (*(short *)(param_2 + lVar4 * 2) != 0);
  FUN_14001f2d0(local_40);
  FUN_1402542a0(local_60,local_40);
  if (7 < (ulonglong)local_40[3]) {
    if ((0xfff < local_40[3] * 2 + 2U) &&
       (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if ((*(longlong *)(param_1 + 0x11428) == 0) ||
     ((*(byte *)(*(longlong *)(param_1 + 0x11428) + 0x3a8) & 2) != 0)) {
    if (param_3 == 0) {
      FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_14069309c);
    }
    else {
      FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%s: \"%s\"");
    }
  }
  else if (param_3 == 0) {
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%s, line %i:\n%s");
  }
  else {
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%s, line %i:\n%s: \"%s\"");
  }
  FUN_140254140(*(longlong *)ThreadLocalStoragePointer + 0x200,
                *(longlong *)ThreadLocalStoragePointer + 0x2a00);
  do {
    lVar3 = lVar3 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar3 * 2) != 0);
  FUN_140018ff0(param_1 + 0x11470);
  pcVar2 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
  cVar1 = *pcVar2;
  while (cVar1 != '\0') {
    if (cVar1 == '\n') {
      *pcVar2 = ' ';
    }
    pcVar2 = pcVar2 + 1;
    cVar1 = *pcVar2;
  }
  FUN_14029dca0(&DAT_1406965c4);
  *(byte *)(param_1 + 0x11494) = *(byte *)(param_1 + 0x11494) | 2;
  if (0xf < local_48) {
    if ((0xfff < local_48 + 1) && (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140567180  FUN_140567180  size=51 */

/* [analysis] sdl-window-input; 51 bytes, 10 instrs, 0 branches; api: Mix_CloseAudio
   (SDL2_MIXER_EXT.DLL); callers: 0, callees: 2 */

void FUN_140567180(void)

{
  FUN_140569030();
  FUN_1405683d0(&DAT_140ebf910);
  FUN_1405683d0(&DAT_140ebf988);
  Mix_CloseAudio();
  DAT_1407fb6a0 = 0;
  return;
}



/* 1405671c0  FUN_1405671c0  size=779 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] sdl-window-input; 779 bytes, 160 instrs, 9 branches; api: Mix_OpenAudioDevice
   (SDL2_MIXER_EXT.DLL), SDL_GetError (SDL2.DLL), Mix_OpenAudio (SDL2_MIXER_EXT.DLL),
   Mix_AllocateChannels (SDL2_MIXER_EXT.DLL), Mix_ReserveChannels (SDL2_MIXER_EXT.DLL); text:
   "Opening  audio device: %hs " "seSoundRenderer::CreateContext(): Error opening sound device %hs:
   %s " "Opening  audio device: (default) " "seSoundRenderer::CreateContext(): Error opening default
   sound device: ..."; callers: 3, callees: 6 */

undefined8 FUN_1405671c0(undefined8 param_1,int param_2)

{
  undefined4 uVar1;
  int iVar2;
  undefined8 uVar3;
  undefined8 *puVar4;
  longlong *plVar5;
  longlong lVar6;
  longlong lVar7;
  undefined4 uVar8;
  
  if ((param_2 < 0) ||
     ((ulonglong)(DAT_1407fb6b0 - DAT_1407fb6a8 >> 5) <= (ulonglong)(longlong)param_2)) {
    FUN_14029dec0("Opening  audio device: (default)\n");
    iVar2 = Mix_OpenAudio(0xac44,0x8010,2,0x1000);
    if (iVar2 < 0) {
      uVar3 = SDL_GetError();
      FUN_14029dca0("seSoundRenderer::CreateContext(): Error opening default sound device: %s\n",
                    uVar3);
      return 0;
    }
  }
  else {
    lVar6 = (longlong)param_2 * 0x20;
    plVar5 = (longlong *)(lVar6 + DAT_1407fb6a8);
    if (0xf < *(ulonglong *)(lVar6 + 0x18 + DAT_1407fb6a8)) {
      plVar5 = (longlong *)*plVar5;
    }
    FUN_14029dec0("Opening  audio device: %hs\n",plVar5);
    puVar4 = (undefined8 *)(DAT_1407fb6a8 + lVar6);
    if (0xf < (ulonglong)puVar4[3]) {
      puVar4 = (undefined8 *)*puVar4;
    }
    iVar2 = Mix_OpenAudioDevice(0xac44,0x8010,2,0x1000,puVar4,0xf);
    if (iVar2 < 0) {
      uVar3 = SDL_GetError();
      puVar4 = (undefined8 *)(DAT_1407fb6a8 + lVar6);
      if (0xf < (ulonglong)puVar4[3]) {
        puVar4 = (undefined8 *)*puVar4;
      }
      FUN_14029dca0("seSoundRenderer::CreateContext(): Error opening sound device %hs: %s\n",puVar4,
                    uVar3);
      return 0;
    }
  }
  Mix_AllocateChannels(0x20);
  Mix_ReserveChannels(1);
  uVar1 = DAT_1419d38b8;
  uVar8 = (undefined4)DAT_1419d38b0;
  FUN_140568200(&DAT_1419d3880,&DAT_1419d38c0,DAT_1419d38a0);
  FUN_1405685b0(&DAT_1419d3880);
  FUN_140567eb0(&DAT_1419d3880,uVar1);
  FUN_140568140(&DAT_1419d3880,uVar8);
  uVar1 = DAT_1419d3930;
  uVar8 = (undefined4)DAT_1419d3928;
  FUN_140568200(&DAT_1419d38f8,&DAT_1419d3938,DAT_1419d3918);
  FUN_1405685b0(&DAT_1419d38f8);
  FUN_140567eb0(&DAT_1419d38f8,uVar1);
  FUN_140568140(&DAT_1419d38f8,uVar8);
  iVar2 = 0;
  if (0 < DAT_1419d3970) {
    lVar6 = 0;
    do {
      lVar7 = DAT_1419d3978 + lVar6;
      uVar1 = *(undefined4 *)(lVar7 + 0x38);
      uVar3 = *(undefined8 *)(lVar7 + 0x30);
      FUN_140568200(lVar7,lVar7 + 0x40,*(undefined4 *)(lVar7 + 0x20));
      FUN_1405685b0(lVar7);
      FUN_140567eb0(lVar7,uVar1);
      FUN_140568140(lVar7,(int)uVar3);
      iVar2 = iVar2 + 1;
      lVar6 = lVar6 + 0x78;
    } while (iVar2 < DAT_1419d3970);
  }
  uVar1 = DAT_140ebf948;
  uVar8 = (undefined4)DAT_140ebf940;
  FUN_140568200(&DAT_140ebf910,&DAT_140ebf950,_DAT_140ebf930);
  FUN_1405685b0(&DAT_140ebf910);
  FUN_140567eb0(&DAT_140ebf910,uVar1);
  FUN_140568140(&DAT_140ebf910,uVar8);
  uVar1 = DAT_140ebf9c0;
  uVar8 = (undefined4)DAT_140ebf9b8;
  FUN_140568200(&DAT_140ebf988,&DAT_140ebf9c8,_DAT_140ebf9a8);
  FUN_1405685b0(&DAT_140ebf988);
  FUN_140567eb0(&DAT_140ebf988,uVar1);
  FUN_140568140(&DAT_140ebf988,uVar8);
  DAT_1407fb6a0 = 1;
  return 1;
}



/* 1405674e0  FUN_1405674e0  size=51 */

/* [analysis] sdl-window-input; 51 bytes, 10 instrs, 0 branches; api: Mix_CloseAudio
   (SDL2_MIXER_EXT.DLL); callers: 0, callees: 2 */

void FUN_1405674e0(void)

{
  FUN_140569030();
  FUN_1405683d0(&DAT_140ebf910);
  FUN_1405683d0(&DAT_140ebf988);
  Mix_CloseAudio();
  DAT_1407fb6a0 = 0;
  return;
}



/* 140567520  FUN_140567520  size=324 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] sdl-window-input; 324 bytes, 80 instrs, 8 branches; api: SDL_GetNumAudioDevices
   (SDL2.DLL), SDL_GetAudioDeviceName (SDL2.DLL), FUN_14014aa00; text: " INITIALIZING SDL MIXER "
   "Detected audio device: %hs " "DONE "; callers: 0, callees: 8 */

undefined8 FUN_140567520(void)

{
  int iVar1;
  undefined8 uVar2;
  longlong lVar3;
  int iVar4;
  longlong lVar5;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar6;
  undefined1 auStackY_68 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_14029dac0("\nINITIALIZING SDL MIXER\n");
    iVar1 = SDL_GetNumAudioDevices(0);
    iVar4 = 0;
    uVar6 = extraout_XMM0_Da;
    if (0 < iVar1) {
      do {
        lVar3 = SDL_GetAudioDeviceName(iVar4,0);
        local_38[0] = 0;
        local_38[1] = 0;
        local_38[2] = 0;
        local_38[3] = 0;
        lVar5 = -1;
        do {
          lVar5 = lVar5 + 1;
        } while (*(char *)(lVar3 + lVar5) != '\0');
        FUN_14001ae90(local_38,lVar3);
        FUN_140067b10(&DAT_1407fb6a8,local_38);
        if (0xf < (ulonglong)local_38[3]) {
          if (0xfff < local_38[3] + 1U) {
            if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
          thunk_FUN_14014aa00();
        }
        uVar6 = FUN_14029dec0("Detected audio device: %hs\n");
        iVar4 = iVar4 + 1;
      } while (iVar4 < iVar1);
    }
    FUN_1405671c0(uVar6,0xffffffff);
    FUN_140568ab0();
    FUN_14029dac0("DONE\n");
    uVar2 = 1;
  }
  else {
    uVar2 = 0;
  }
  return uVar2;
}



/* 1405676f0  FUN_1405676f0  size=72 */

/* [analysis] sdl-window-input; 72 bytes, 21 instrs, 2 branches; api: Mix_HaltMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_HaltChannel (SDL2_MIXER_EXT.DLL); callers: 0, callees: 0 */

void FUN_1405676f0(longlong param_1)

{
  if ((*(byte *)(param_1 + 0x20) & 2) != 0) {
    Mix_HaltMusicStream(*(undefined8 *)(param_1 + 0x60));
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xffffffef;
    *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
    return;
  }
  if (-1 < *(int *)(param_1 + 0x70)) {
    Mix_HaltChannel();
  }
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xffffffef;
  *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  return;
}



/* 140567740  FUN_140567740  size=144 */

/* [analysis] sdl-window-input; 144 bytes, 42 instrs, 8 branches; api: Mix_HaltMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_HaltChannel (SDL2_MIXER_EXT.DLL), Mix_FreeMusic (SDL2_MIXER_EXT.DLL),
   Mix_FreeChunk (SDL2_MIXER_EXT.DLL); callers: 4, callees: 0 */

void FUN_140567740(longlong param_1)

{
  longlong lVar1;
  uint uVar2;
  
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xffffffef;
  if ((*(byte *)(param_1 + 0x20) & 2) == 0) {
    if (-1 < *(int *)(param_1 + 0x70)) {
      Mix_HaltChannel();
    }
  }
  else {
    Mix_HaltMusicStream(*(undefined8 *)(param_1 + 0x60));
  }
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xffffffef;
  *(undefined4 *)(param_1 + 0x70) = 0xffffffff;
  uVar2 = *(uint *)(param_1 + 0x20) & 2;
  if (uVar2 == 0) {
    lVar1 = *(longlong *)(param_1 + 0x68);
  }
  else {
    lVar1 = *(longlong *)(param_1 + 0x60);
  }
  if (lVar1 != 0) {
    if (uVar2 == 0) {
      Mix_FreeChunk(*(undefined8 *)(param_1 + 0x68));
    }
    else {
      Mix_FreeMusic(*(undefined8 *)(param_1 + 0x60));
    }
  }
  *(undefined8 *)(param_1 + 0x60) = 0;
  *(undefined8 *)(param_1 + 0x68) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  return;
}



/* 1405677e0  FUN_1405677e0  size=1501 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] sdl-window-input; 1501 bytes, 388 instrs, 50 branches; api: FUN_14014aa00,
   FUN_1400a3850, FUN_1400a3b40, Mix_CloseAudio (SDL2_MIXER_EXT.DLL); callers: 3, callees: 10 */

ulonglong FUN_1405677e0(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  undefined1 *puVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  undefined8 *******pppppppuVar6;
  undefined1 *puVar7;
  int *******pppppppiVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  int iVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  bool bVar15;
  undefined4 uVar16;
  undefined1 auStackY_c8 [32];
  int local_98;
  int *******local_90 [2];
  ulonglong local_80;
  ulonglong local_78;
  undefined8 *******local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong local_58;
  undefined8 *******local_50 [2];
  ulonglong local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  if ((DAT_1407fb6a0 == '\0') || (*(longlong *)(param_2 + 0x10) == 0)) {
    return local_30 & 0xffffffffffffff00;
  }
  FUN_14001a730(local_90);
  iVar12 = 0;
  if (local_80 != 0) {
    lVar9 = 0;
    do {
      pppppppiVar8 = (int *******)local_90;
      if (0xf < local_78) {
        pppppppiVar8 = local_90[0];
      }
      cVar3 = *(char *)((longlong)pppppppiVar8 + lVar9);
      cVar4 = cVar3 + ' ';
      if (0x19 < (byte)(cVar3 + 0xbfU)) {
        cVar4 = cVar3;
      }
      pppppppiVar8 = (int *******)local_90;
      if (0xf < local_78) {
        pppppppiVar8 = local_90[0];
      }
      *(char *)((longlong)pppppppiVar8 + lVar9) = cVar4;
      iVar12 = iVar12 + 1;
      lVar9 = lVar9 + 1;
    } while ((ulonglong)(longlong)iVar12 < local_80);
  }
  uStack_68 = 0;
  local_60 = 0;
  local_58 = 0xf;
  local_70 = (undefined8 *******)0x0;
  pppppppiVar8 = (int *******)local_90;
  if (0xf < local_78) {
    pppppppiVar8 = local_90[0];
  }
  if (local_80 == 7) {
    iVar12 = *(int *)pppppppiVar8 + -0x61666564;
    if ((iVar12 == 0) && (iVar12 = *(ushort *)((longlong)pppppppiVar8 + 4) - 0x6c75, iVar12 == 0)) {
      iVar12 = *(byte *)((longlong)pppppppiVar8 + 6) - 0x74;
    }
    if (iVar12 != 0) goto LAB_1405678f2;
    local_98 = -1;
LAB_140567c5f:
    if (DAT_1407fb6c0 != local_98) {
      DAT_1407fb6c0 = local_98;
      FUN_140569030();
      FUN_1405683d0(&DAT_140ebf910);
      FUN_1405683d0(&DAT_140ebf988);
      uVar16 = Mix_CloseAudio();
      DAT_1407fb6a0 = '\0';
      bVar5 = FUN_1405671c0(uVar16,DAT_1407fb6c0);
      goto LAB_140567ca9;
    }
  }
  else {
LAB_1405678f2:
    while( true ) {
      uVar14 = local_58;
      uVar11 = local_80;
      pppppppiVar8 = (int *******)local_90;
      if (0xf < local_78) {
        pppppppiVar8 = local_90[0];
      }
      if (local_58 < local_80) {
        if (0x7fffffffffffffff < local_80) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ac60();
        }
        uVar13 = local_80 | 0xf;
        if (uVar13 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (local_58 >> 1) < local_58) {
            uVar13 = 0x7fffffffffffffff;
          }
          else {
            uVar1 = local_58 + (local_58 >> 1);
            if (uVar13 < uVar1) {
              uVar13 = uVar1;
            }
          }
        }
        else {
          uVar13 = 0x7fffffffffffffff;
        }
        pppppppuVar6 = (undefined8 *******)FUN_14001ae20(uVar13 + 1);
        local_60 = uVar11;
        local_58 = uVar13;
        FUN_1405f3b80(pppppppuVar6,pppppppiVar8);
        *(undefined1 *)(uVar11 + (longlong)pppppppuVar6) = 0;
        if (0xf < uVar14) {
          if ((0xfff < uVar14 + 1) &&
             (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_70 = pppppppuVar6;
      }
      else {
        pppppppuVar6 = &local_70;
        if (0xf < local_58) {
          pppppppuVar6 = local_70;
        }
        local_60 = uVar11;
        FUN_1405f3b80(pppppppuVar6,pppppppiVar8);
        *(undefined1 *)(uVar11 + (longlong)pppppppuVar6) = 0;
      }
      if (local_80 == 0) break;
      pppppppiVar8 = (int *******)local_90;
      if (0xf < local_78) {
        pppppppiVar8 = local_90[0];
      }
      if (local_80 == 0) {
        iVar12 = -1;
      }
      else {
        puVar2 = (undefined1 *)(local_80 + (longlong)pppppppiVar8);
        puVar7 = (undefined1 *)thunk_FUN_1400a3850(pppppppiVar8,puVar2);
        iVar12 = -1;
        if (puVar7 != puVar2) {
          iVar12 = (int)puVar7 - (int)pppppppiVar8;
        }
      }
      if (iVar12 == -1) {
        local_80 = 0;
        pppppppiVar8 = (int *******)local_90;
        if (0xf < local_78) {
          pppppppiVar8 = local_90[0];
        }
        *(undefined1 *)pppppppiVar8 = 0;
      }
      else {
        uVar11 = (ulonglong)iVar12;
        if (local_60 < uVar11) {
                    /* WARNING: Subroutine does not return */
          FUN_14001a020();
        }
        uVar14 = local_60 - 1;
        if (local_60 - uVar11 < local_60 - 1) {
          uVar14 = local_60 - uVar11;
        }
        pppppppuVar6 = &local_70;
        if (0xf < local_58) {
          pppppppuVar6 = local_70;
        }
        uVar13 = local_60 - uVar14;
        FUN_1405f3b80((longlong)pppppppuVar6 + uVar11,(longlong)pppppppuVar6 + uVar11 + uVar14,
                      (uVar13 - uVar11) + 1);
        uVar11 = (longlong)(iVar12 + 1);
        if (local_80 < (ulonglong)(longlong)(iVar12 + 1)) {
          uVar11 = local_80;
        }
        pppppppiVar8 = (int *******)local_90;
        if (0xf < local_78) {
          pppppppiVar8 = local_90[0];
        }
        uVar14 = local_80 - uVar11;
        local_60 = uVar13;
        FUN_1405f3b80(pppppppiVar8,(undefined1 *)(uVar11 + (longlong)pppppppiVar8));
        local_80 = uVar14;
      }
      local_98 = 0;
      if (DAT_1407fb6b0 - DAT_1407fb6a8 >> 5 != 0) {
        uVar11 = 0;
        do {
          FUN_14001a730(local_50,DAT_1407fb6a8 + uVar11 * 0x20);
          iVar12 = 0;
          lVar9 = 0;
          if (local_40 == 0) {
LAB_140567bd8:
            bVar15 = false;
          }
          else {
            do {
              pppppppuVar6 = local_50;
              if (0xf < local_38) {
                pppppppuVar6 = local_50[0];
              }
              cVar3 = *(char *)(lVar9 + (longlong)pppppppuVar6);
              cVar4 = cVar3 + ' ';
              if (0x19 < (byte)(cVar3 + 0xbfU)) {
                cVar4 = cVar3;
              }
              pppppppuVar6 = local_50;
              if (0xf < local_38) {
                pppppppuVar6 = local_50[0];
              }
              *(char *)(lVar9 + (longlong)pppppppuVar6) = cVar4;
              iVar12 = iVar12 + 1;
              lVar9 = lVar9 + 1;
            } while ((ulonglong)(longlong)iVar12 < local_40);
            if ((local_40 == 0) || (local_60 == 0)) goto LAB_140567bd8;
            pppppppuVar6 = local_50;
            if (0xf < local_38) {
              pppppppuVar6 = local_50[0];
            }
            if ((local_40 < local_60) ||
               (lVar9 = local_40 + (longlong)pppppppuVar6,
               lVar10 = thunk_FUN_1400a3b40(pppppppuVar6,lVar9), lVar10 == lVar9)) {
              bVar15 = false;
            }
            else {
              bVar15 = lVar10 - (longlong)pppppppuVar6 != -1;
            }
          }
          if (0xf < local_38) {
            if ((0xfff < local_38 + 1) &&
               (0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)local_50[0][-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (bVar15) goto LAB_140567c45;
          local_98 = local_98 + 1;
          uVar11 = (ulonglong)local_98;
        } while (uVar11 < (ulonglong)(DAT_1407fb6b0 - DAT_1407fb6a8 >> 5));
      }
    }
LAB_140567c45:
    if ((longlong)local_98 != DAT_1407fb6b0 - DAT_1407fb6a8 >> 5) goto LAB_140567c5f;
  }
  bVar5 = 0;
LAB_140567ca9:
  if (0xf < local_58) {
    if ((0xfff < local_58 + 1) &&
       (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_60 = 0;
  local_58 = 0xf;
  local_70 = (undefined8 *******)((ulonglong)local_70 & 0xffffffffffffff00);
  if (0xf < local_78) {
    if ((0xfff < local_78 + 1) &&
       ((undefined1 *)0x1f <
        (undefined1 *)((longlong)local_90[0] + (-8 - (longlong)local_90[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return (ulonglong)bVar5;
}



/* 140567dd0  seSound::~seSound  size=19 */

/* [analysis] engine; 19 bytes, 4 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seSound::~seSound(seSound *this)

{
  this->vftablePtr = &vftable;
  FUN_14001b7b0(&(this->seSound_data).offset_0x38);
  return;
}



/* 140567df0  seSound::seSound  size=86 */

/* [analysis] engine; 86 bytes, 21 instrs, 0 branches; callers: 0, callees: 0 */

seSound * __thiscall seSound::seSound(seSound *this)

{
  this->vftablePtr = &vftable;
  (this->seSound_data).offset_0x0 = 0;
  (this->seSound_data).offset_0x8 = 0;
  (this->seSound_data).offset_0x10 = 0;
  *(undefined8 *)&(this->seSound_data).offset_0x38 = 0;
  (this->seSound_data).offset_0x40 = 0;
  (this->seSound_data).offset_0x48 = 0;
  (this->seSound_data).offset_0x50 = 0xf;
  (this->seSound_data).offset_0x38 = 0;
  (this->seSound_data).offset_0x18 = 0;
  (this->seSound_data).offset_0x58 = 0;
  (this->seSound_data).offset_0x60 = 0;
  (this->seSound_data).offset_0x20 = 0;
  (this->seSound_data).offset_0x28 = 0;
  (this->seSound_data).offset_0x30 = 0;
  (this->seSound_data).offset_0x68 = 0xffffffff;
  (this->seSound_data).offset_0x6c = 100;
  return this;
}



/* 140567e70  FUN_140567e70  size=55 */

/* [analysis] sdl-window-input; 55 bytes, 18 instrs, 2 branches; api: Mix_PlayingMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_Playing (SDL2_MIXER_EXT.DLL); callers: 3, callees: 0 */

bool FUN_140567e70(longlong param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((*(byte *)(param_1 + 0x20) & 2) != 0) {
    iVar1 = Mix_PlayingMusicStream(*(undefined8 *)(param_1 + 0x60));
    return iVar1 != 0;
  }
  if (-1 < *(int *)(param_1 + 0x70)) {
    iVar1 = Mix_Playing();
  }
  return iVar1 != 0;
}



/* 140567eb0  FUN_140567eb0  size=116 */

/* [analysis] sdl-window-input; 116 bytes, 39 instrs, 4 branches; api: Mix_VolumeMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_Volume (SDL2_MIXER_EXT.DLL); callers: 18, callees: 0 */

void FUN_140567eb0(longlong param_1,float param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = (int)(param_2 * 128.0);
  if (iVar1 < 0) {
    iVar1 = 0;
  }
  else if (0x80 < iVar1) {
    iVar1 = 0x80;
  }
  if ((*(uint *)(param_1 + 0x20) & 2) != 0) {
    uVar2 = Mix_VolumeMusicStream(*(undefined8 *)(param_1 + 0x60),iVar1);
    *(undefined4 *)(param_1 + 0x74) = uVar2;
    return;
  }
  if (*(int *)(param_1 + 0x70) < 0) {
    *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) & 0xffffffdf;
    *(int *)(param_1 + 0x74) = iVar1;
    return;
  }
  uVar2 = Mix_Volume(*(int *)(param_1 + 0x70),iVar1);
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x20;
  *(undefined4 *)(param_1 + 0x74) = uVar2;
  return;
}



/* 140567f30  FUN_140567f30  size=225 */

/* [analysis] sdl-window-input; 225 bytes, 59 instrs, 9 branches; api: Mix_FadingMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_FadingChannel (SDL2_MIXER_EXT.DLL), Mix_FadeInMusicStreamPos
   (SDL2_MIXER_EXT.DLL), Mix_FadeInChannelTimed (SDL2_MIXER_EXT.DLL), SDL_GetError (SDL2.DLL); text:
   "seSound::FadeIn(): %s (file "%s") "; callers: 3, callees: 1 */

void FUN_140567f30(longlong param_1,double param_2)

{
  uint uVar1;
  int iVar2;
  undefined8 uVar3;
  longlong *plVar4;
  
  if ((*(byte *)(param_1 + 0x20) & 2) == 0) {
    if (*(int *)(param_1 + 0x70) < 0) goto LAB_140567f72;
    iVar2 = Mix_FadingChannel();
  }
  else {
    iVar2 = Mix_FadingMusicStream(*(undefined8 *)(param_1 + 0x60));
  }
  if (iVar2 == 2) {
    return;
  }
LAB_140567f72:
  uVar1 = *(uint *)(param_1 + 0x20);
  if ((uVar1 & 2) == 0) {
    if (*(int *)(param_1 + 0x70) < 0) {
      return;
    }
    iVar2 = Mix_FadeInChannelTimed
                      (*(int *)(param_1 + 0x70),*(undefined8 *)(param_1 + 0x68),(~uVar1 & 1) - 1,
                       (int)(param_2 * 1000.0),0xffffffff);
  }
  else {
    iVar2 = Mix_FadeInMusicStreamPos
                      (*(undefined8 *)(param_1 + 0x60),(~uVar1 & 1) - 1,(int)(param_2 * 1000.0),
                       param_2 + *(double *)(param_1 + 0x30));
  }
  if (iVar2 == -1) {
    plVar4 = (longlong *)(param_1 + 0x40);
    if (0xf < *(ulonglong *)(param_1 + 0x58)) {
      plVar4 = (longlong *)*plVar4;
    }
    uVar3 = SDL_GetError();
    FUN_14029dca0("seSound::FadeIn(): %s (file \"%s\")\n",uVar3,plVar4);
  }
  return;
}



/* 140568020  FUN_140568020  size=57 */

/* [analysis] sdl-window-input; 57 bytes, 18 instrs, 2 branches; api: Mix_FadingMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_FadingChannel (SDL2_MIXER_EXT.DLL); callers: 0, callees: 0 */

bool FUN_140568020(longlong param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((*(byte *)(param_1 + 0x20) & 2) != 0) {
    iVar1 = Mix_FadingMusicStream(*(undefined8 *)(param_1 + 0x60));
    return iVar1 == 2;
  }
  if (-1 < *(int *)(param_1 + 0x70)) {
    iVar1 = Mix_FadingChannel();
  }
  return iVar1 == 2;
}



/* 140568060  FUN_140568060  size=214 */

/* [analysis] sdl-window-input; 214 bytes, 58 instrs, 12 branches; api: Mix_FadingMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_FadingChannel (SDL2_MIXER_EXT.DLL), Mix_GetMusicPosition
   (SDL2_MIXER_EXT.DLL), Mix_FadeOutMusicStream (SDL2_MIXER_EXT.DLL), SDL_GetError (SDL2.DLL),
   Mix_FadeOutChannel (SDL2_MIXER_EXT.DLL); text: "seSound::FadeOut(): %s (file "%s") "; callers: 0,
   callees: 1 */

void FUN_140568060(longlong param_1,double param_2)

{
  int iVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  
  if ((*(byte *)(param_1 + 0x20) & 2) == 0) {
    if (*(int *)(param_1 + 0x70) < 0) goto LAB_1405680ad;
    iVar1 = Mix_FadingChannel();
  }
  else {
    iVar1 = Mix_FadingMusicStream(*(undefined8 *)(param_1 + 0x60));
  }
  if (iVar1 == 1) {
    return;
  }
LAB_1405680ad:
  if ((*(byte *)(param_1 + 0x20) & 2) == 0) {
    uVar3 = 0;
  }
  else {
    uVar3 = Mix_GetMusicPosition(*(undefined8 *)(param_1 + 0x60));
  }
  *(undefined8 *)(param_1 + 0x30) = uVar3;
  if ((*(byte *)(param_1 + 0x20) & 2) == 0) {
    if (-1 < *(int *)(param_1 + 0x70)) {
      Mix_FadeOutChannel(*(int *)(param_1 + 0x70),(int)(param_2 * 1000.0));
    }
  }
  else {
    iVar1 = Mix_FadeOutMusicStream(*(undefined8 *)(param_1 + 0x60));
    if (iVar1 == 0) {
      puVar2 = (undefined8 *)(param_1 + 0x40);
      if (0xf < *(ulonglong *)(param_1 + 0x58)) {
        puVar2 = (undefined8 *)*puVar2;
      }
      uVar3 = SDL_GetError();
      FUN_14029dca0("seSound::FadeOut(): %s (file \"%s\")\n",uVar3,puVar2);
    }
  }
  return;
}



/* 140568140  FUN_140568140  size=107 */

/* [analysis] sdl-window-input; 107 bytes, 31 instrs, 3 branches; api: Mix_SetMusicStreamPosition
   (SDL2_MIXER_EXT.DLL), SDL_GetError (SDL2.DLL); text: "seSound::SetTimePos(): %s (file "%s") ";
   callers: 13, callees: 1 */

undefined4 FUN_140568140(longlong param_1,undefined8 param_2)

{
  undefined8 uVar1;
  int iVar2;
  undefined8 *puVar3;
  
  if ((*(byte *)(param_1 + 0x20) & 2) != 0) {
    iVar2 = Mix_SetMusicStreamPosition(*(undefined8 *)(param_1 + 0x60));
    if (iVar2 != -1) {
      *(undefined8 *)(param_1 + 0x30) = param_2;
      return 1;
    }
    puVar3 = (undefined8 *)(param_1 + 0x40);
    if (0xf < *(ulonglong *)(param_1 + 0x58)) {
      puVar3 = (undefined8 *)*puVar3;
    }
    uVar1 = SDL_GetError();
    FUN_14029dca0("seSound::SetTimePos(): %s (file \"%s\")\n",uVar1,puVar3);
  }
  return 0;
}



/* 140568200  FUN_140568200  size=244 */

/* [analysis] sdl-window-input; 244 bytes, 65 instrs, 8 branches; api: Mix_LoadMUS
   (SDL2_MIXER_EXT.DLL), SDL_RWFromFile (SDL2.DLL), Mix_LoadWAV_RW (SDL2_MIXER_EXT.DLL),
   SDL_GetError (SDL2.DLL); text: "Loading  sound "%s" " "seSound::Load(): %s (file "%s") ";
   callers: 19, callees: 4 */

ulonglong FUN_140568200(longlong param_1,undefined8 param_2,undefined4 param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 uVar3;
  longlong *plVar4;
  longlong *plVar5;
  
  plVar5 = (longlong *)(param_1 + 0x40);
  uVar1 = FUN_14028a6d0(param_1,param_2,plVar5);
  if ((char)uVar1 == '\0') {
    return uVar1;
  }
  *(undefined4 *)(param_1 + 0x20) = param_3;
  *(undefined8 *)(param_1 + 0x30) = 0;
  plVar4 = plVar5;
  if (0xf < *(ulonglong *)(param_1 + 0x58)) {
    plVar4 = (longlong *)*plVar5;
  }
  FUN_14029dec0("Loading  sound \"%s\"\n",plVar4);
  FUN_140567740(param_1);
  if ((*(byte *)(param_1 + 0x20) & 2) == 0) {
    if (0xf < *(ulonglong *)(param_1 + 0x58)) {
      plVar5 = (longlong *)*plVar5;
    }
    uVar3 = SDL_RWFromFile(plVar5,&DAT_14067ff88);
    lVar2 = Mix_LoadWAV_RW(uVar3,1);
    *(longlong *)(param_1 + 0x68) = lVar2;
  }
  else {
    if (0xf < *(ulonglong *)(param_1 + 0x58)) {
      plVar5 = (longlong *)*plVar5;
    }
    lVar2 = Mix_LoadMUS(plVar5);
    *(longlong *)(param_1 + 0x60) = lVar2;
  }
  if (lVar2 == 0) {
    plVar5 = (longlong *)(param_1 + 0x40);
    if (0xf < *(ulonglong *)(param_1 + 0x58)) {
      plVar5 = (longlong *)*plVar5;
    }
    uVar3 = SDL_GetError();
    FUN_14029dca0("seSound::Load(): %s (file \"%s\")\n",uVar3,plVar5);
  }
  return (ulonglong)(lVar2 != 0);
}



/* 140568320  FUN_140568320  size=160 */

/* [analysis] sdl-window-input; 160 bytes, 41 instrs, 4 branches; api: Mix_MusicDuration
   (SDL2_MIXER_EXT.DLL), Mix_GetMusicPosition (SDL2_MIXER_EXT.DLL); callers: 2, callees: 0 */

bool FUN_140568320(longlong param_1)

{
  double dVar1;
  uint uVar2;
  double extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined4 uVar3;
  undefined4 uVar4;
  float fVar5;
  
  uVar2 = *(uint *)(param_1 + 0x20);
  uVar3 = 0;
  uVar4 = 0;
  if ((uVar2 & 2) == 0) {
    dVar1 = 0.0;
    if (*(longlong *)(param_1 + 0x68) != 0) {
      dVar1 = (double)*(uint *)(*(longlong *)(param_1 + 0x68) + 0x10) / 176400000.0;
    }
  }
  else {
    Mix_MusicDuration(*(undefined8 *)(param_1 + 0x60));
    uVar2 = *(uint *)(param_1 + 0x20);
    dVar1 = extraout_XMM0_Qa;
  }
  fVar5 = 0.2;
  if (0.2 <= (float)*(double *)(param_1 + 0x28)) {
    fVar5 = (float)*(double *)(param_1 + 0x28);
  }
  if ((uVar2 & 2) != 0) {
    Mix_GetMusicPosition(*(undefined8 *)(param_1 + 0x60));
    uVar3 = (undefined4)extraout_XMM0_Qa_00;
    uVar4 = (undefined4)((ulonglong)extraout_XMM0_Qa_00 >> 0x20);
  }
  return dVar1 - (double)fVar5 <= (double)CONCAT44(uVar4,uVar3);
}



/* 1405683d0  FUN_1405683d0  size=212 */

/* [analysis] sdl-window-input; 212 bytes, 60 instrs, 8 branches; api: Mix_PlayingMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_Playing (SDL2_MIXER_EXT.DLL), Mix_GetVolumeMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_Volume (SDL2_MIXER_EXT.DLL), Mix_GetMusicPosition (SDL2_MIXER_EXT.DLL);
   callers: 11, callees: 1 */

void FUN_1405683d0(longlong param_1)

{
  int iVar1;
  int iVar2;
  uint uVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  
  iVar2 = 0;
  iVar1 = 0;
  if ((*(byte *)(param_1 + 0x20) & 2) == 0) {
    if (-1 < *(int *)(param_1 + 0x70)) {
      iVar1 = Mix_Playing();
    }
  }
  else {
    iVar1 = Mix_PlayingMusicStream(*(undefined8 *)(param_1 + 0x60));
  }
  if ((*(byte *)(param_1 + 0x20) & 2) == 0) {
    if (-1 < *(int *)(param_1 + 0x70)) {
      iVar2 = Mix_Volume(*(int *)(param_1 + 0x70),0xffffffff);
    }
  }
  else {
    iVar2 = Mix_GetVolumeMusicStream(*(undefined8 *)(param_1 + 0x60));
  }
  if ((*(byte *)(param_1 + 0x20) & 2) == 0) {
    uVar5 = 0;
    uVar6 = 0;
  }
  else {
    uVar4 = Mix_GetMusicPosition(*(undefined8 *)(param_1 + 0x60));
    uVar5 = (undefined4)uVar4;
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
  }
  FUN_140567740(param_1);
  *(ulonglong *)(param_1 + 0x30) = CONCAT44(uVar6,uVar5);
  uVar3 = *(uint *)(param_1 + 0x20) | 0x10;
  if (iVar1 == 0) {
    uVar3 = *(uint *)(param_1 + 0x20) & 0xffffffef;
  }
  *(float *)(param_1 + 0x38) = (float)iVar2 * 0.0078125;
  *(uint *)(param_1 + 0x20) = uVar3;
  return;
}



/* 1405684b0  FUN_1405684b0  size=87 */

/* [analysis] engine; 87 bytes, 22 instrs, 0 branches; callers: 0, callees: 4 */

void FUN_1405684b0(longlong param_1)

{
  undefined4 uVar1;
  undefined8 uVar2;
  
  uVar1 = *(undefined4 *)(param_1 + 0x38);
  uVar2 = *(undefined8 *)(param_1 + 0x30);
  FUN_140568200(param_1,param_1 + 0x40,*(undefined4 *)(param_1 + 0x20));
  FUN_1405685b0(param_1);
  FUN_140567eb0(param_1,uVar1);
  FUN_140568140(param_1,(int)uVar2);
  return;
}



/* 140568510  FUN_140568510  size=57 */

/* [analysis] sdl-window-input; 57 bytes, 18 instrs, 2 branches; api: Mix_FadingMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_FadingChannel (SDL2_MIXER_EXT.DLL); callers: 0, callees: 0 */

bool FUN_140568510(longlong param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((*(byte *)(param_1 + 0x20) & 2) != 0) {
    iVar1 = Mix_FadingMusicStream(*(undefined8 *)(param_1 + 0x60));
    return iVar1 == 1;
  }
  if (-1 < *(int *)(param_1 + 0x70)) {
    iVar1 = Mix_FadingChannel();
  }
  return iVar1 == 1;
}



/* 140568550  FUN_140568550  size=80 */

/* [analysis] sdl-window-input; 80 bytes, 21 instrs, 2 branches; api: Mix_GetVolumeMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_Volume (SDL2_MIXER_EXT.DLL); callers: 0, callees: 0 */

float FUN_140568550(longlong param_1)

{
  int iVar1;
  
  iVar1 = 0;
  if ((*(byte *)(param_1 + 0x20) & 2) != 0) {
    iVar1 = Mix_GetVolumeMusicStream(*(undefined8 *)(param_1 + 0x60));
    return (float)iVar1 * 0.0078125;
  }
  if (-1 < *(int *)(param_1 + 0x70)) {
    iVar1 = Mix_Volume(*(int *)(param_1 + 0x70),0xffffffff);
  }
  return (float)iVar1 * 0.0078125;
}



/* 1405685b0  FUN_1405685b0  size=118 */

/* [analysis] sdl-window-input; 118 bytes, 38 instrs, 3 branches; api: Mix_PlayMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_PlayChannelTimed (SDL2_MIXER_EXT.DLL), Mix_Volume (SDL2_MIXER_EXT.DLL);
   callers: 13, callees: 0 */

void FUN_1405685b0(longlong param_1)

{
  uint uVar1;
  undefined4 uVar2;
  int iVar3;
  
  uVar1 = *(uint *)(param_1 + 0x20);
  iVar3 = (~uVar1 & 1) - 1;
  if ((uVar1 & 2) == 0) {
    iVar3 = Mix_PlayChannelTimed
                      (((uVar1 & 4) != 0) - 1,*(undefined8 *)(param_1 + 0x68),iVar3,0xffffffff);
    *(int *)(param_1 + 0x70) = iVar3;
    if ((iVar3 != -1) && ((*(byte *)(param_1 + 0x20) & 0x20) == 0)) {
      Mix_Volume(iVar3,*(undefined4 *)(param_1 + 0x74));
      *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x30;
      return;
    }
  }
  else {
    uVar2 = Mix_PlayMusicStream(*(undefined8 *)(param_1 + 0x60),iVar3);
    *(undefined4 *)(param_1 + 0x70) = uVar2;
  }
  *(uint *)(param_1 + 0x20) = *(uint *)(param_1 + 0x20) | 0x10;
  return;
}



/* 140568630  FUN_140568630  size=580 */

/* [analysis] sdl-window-input; 580 bytes, 125 instrs, 24 branches; api: Mix_PlayingMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_Playing (SDL2_MIXER_EXT.DLL), Mix_HaltMusicStream (SDL2_MIXER_EXT.DLL),
   Mix_HaltChannel (SDL2_MIXER_EXT.DLL); callers: 2, callees: 4 */

void FUN_140568630(void)

{
  uint *puVar1;
  int iVar2;
  longlong lVar3;
  int iVar4;
  int *piVar5;
  longlong lVar6;
  float fVar7;
  
  if (DAT_1407fb6a0 != '\0') {
    FUN_140568920();
    iVar4 = 0;
    if (0 < DAT_1419d3970) {
      lVar6 = 0;
      do {
        if ((((*(int *)PTR_DAT_14075eba8 == 0) || (*(int *)PTR_DAT_14075eba8 != 2)) ||
            (DAT_140807edb != '\0')) ||
           ((*(double *)(PTR_DAT_14075eba8 + 0x1780) == 0.0 ||
            (*(float *)(lVar6 + 0x38 + DAT_1419d3978) == 0.0)))) {
          if ((*(byte *)(lVar6 + 0x20 + DAT_1419d3978) & 2) == 0) {
            if (-1 < *(int *)(lVar6 + 0x70 + DAT_1419d3978)) {
              iVar2 = Mix_Playing();
              goto LAB_1405687ac;
            }
          }
          else {
            iVar2 = Mix_PlayingMusicStream(*(undefined8 *)(lVar6 + 0x60 + DAT_1419d3978));
LAB_1405687ac:
            lVar3 = DAT_1419d3978;
            if (iVar2 != 0) {
              if ((*(byte *)(lVar6 + 0x20 + DAT_1419d3978) & 2) == 0) {
                piVar5 = (int *)(DAT_1419d3978 + 0x70 + lVar6);
                if (-1 < *piVar5) {
                  Mix_HaltChannel();
                }
              }
              else {
                Mix_HaltMusicStream(*(undefined8 *)(lVar6 + 0x60 + DAT_1419d3978));
                piVar5 = (int *)(lVar3 + 0x70 + lVar6);
              }
              puVar1 = (uint *)(lVar6 + 0x20 + lVar3);
              *puVar1 = *puVar1 & 0xffffffef;
              *piVar5 = -1;
            }
          }
        }
        else {
          if ((*(byte *)(lVar6 + 0x20 + DAT_1419d3978) & 2) == 0) {
            if (-1 < *(int *)(lVar6 + 0x70 + DAT_1419d3978)) {
              iVar2 = Mix_Playing();
              goto LAB_140568731;
            }
LAB_140568735:
            FUN_1405685b0(DAT_1419d3978 + lVar6);
          }
          else {
            iVar2 = Mix_PlayingMusicStream(*(undefined8 *)(lVar6 + 0x60 + DAT_1419d3978));
LAB_140568731:
            if (iVar2 == 0) goto LAB_140568735;
          }
          lVar3 = DAT_1419d3978 + lVar6;
          fVar7 = (float)FUN_140154280(*(float *)(lVar3 + 0x38) * -2.0);
          FUN_140567eb0(lVar3,(1.0 - fVar7) * 0.01 * (float)DAT_1419d3720);
        }
        iVar4 = iVar4 + 1;
        lVar6 = lVar6 + 0x78;
      } while (iVar4 < DAT_1419d3970);
    }
    iVar4 = 0;
    if (0 < DAT_1419d3970) {
      lVar6 = 0;
      do {
        iVar4 = iVar4 + 1;
        *(undefined4 *)(lVar6 + 0x38 + DAT_1419d3978) = 0;
        lVar6 = lVar6 + 0x78;
      } while (iVar4 < DAT_1419d3970);
    }
  }
  return;
}



/* 140568890  FUN_140568890  size=132 */

/* [analysis] sdl-window-input; 132 bytes, 35 instrs, 5 branches; api: Mix_HaltMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_HaltChannel (SDL2_MIXER_EXT.DLL); callers: 0, callees: 0 */

void FUN_140568890(void)

{
  uint *puVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int *piVar5;
  
  iVar4 = 0;
  if (0 < DAT_1419d3970) {
    lVar3 = 0;
    do {
      lVar2 = DAT_1419d3978;
      if ((*(byte *)(DAT_1419d3978 + 0x20 + lVar3) & 2) == 0) {
        piVar5 = (int *)(DAT_1419d3978 + 0x70 + lVar3);
        if (-1 < *piVar5) {
          Mix_HaltChannel();
        }
      }
      else {
        Mix_HaltMusicStream(*(undefined8 *)(DAT_1419d3978 + 0x60 + lVar3));
        piVar5 = (int *)(lVar2 + 0x70 + lVar3);
      }
      puVar1 = (uint *)(lVar2 + 0x20 + lVar3);
      *puVar1 = *puVar1 & 0xffffffef;
      iVar4 = iVar4 + 1;
      lVar3 = lVar3 + 0x78;
      *piVar5 = -1;
    } while (iVar4 < DAT_1419d3970);
  }
  return;
}



/* 140568920  FUN_140568920  size=126 */

/* [analysis] engine; 126 bytes, 29 instrs, 3 branches; callers: 2, callees: 1 */

void FUN_140568920(void)

{
  int *piVar1;
  int *piVar2;
  
  if (DAT_1419d3770 == (int *)0x0) {
    piVar1 = &DAT_1419d3778;
    piVar2 = (int *)0x0;
  }
  else {
    piVar1 = DAT_1419d3770;
    piVar2 = DAT_1419d3770;
  }
  if (*piVar1 == DAT_1419d3720) {
    return;
  }
  piVar1 = &DAT_1419d3778;
  if (piVar2 != (int *)0x0) {
    piVar1 = piVar2;
  }
  DAT_1419d3720 = *piVar1;
  FUN_140567eb0(&DAT_1419d3880,(float)DAT_1419d3720 * 0.01);
  FUN_140567eb0(&DAT_1419d38f8,(float)DAT_1419d3720 * 0.01);
  return;
}



/* 1405689f0  FUN_1405689f0  size=180 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 180 bytes, 37 instrs, 0 branches; text: "SoundVolume"; callers: 0, callees: 2
    */

undefined4 * FUN_1405689f0(void)

{
  DAT_1419d3730 = 0;
  uRam00000001419d3738 = 0;
  _DAT_1419d3740 = 0;
  DAT_1419d3728 = 0;
  FUN_1405a53b0(&DAT_1419d3750,"SoundVolume",0x14,0,100,1,0,4,0);
  _eh_vector_constructor_iterator_(&DAT_1419d3880,0x78,2,seSound::seSound,seSound::~seSound);
  DAT_1419d3970 = 0;
  DAT_1419d3978 = 0;
  return &DAT_1419d3720;
}



/* 140568ab0  FUN_140568ab0  size=1063 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1063 bytes, 253 instrs, 23 branches; api: FUN_14014aa00; text: "button.ogg";
   callers: 2, callees: 13 */

void FUN_140568ab0(void)

{
  undefined1 auVar1 [16];
  undefined8 *****pppppuVar2;
  ulonglong uVar3;
  longlong lVar4;
  ulonglong *puVar5;
  int iVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  undefined1 auStackY_88 [32];
  undefined8 *****local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  lVar4 = DAT_140d94e88;
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_88;
  iVar6 = 0;
  if (0x7fffffffffffffffU - DAT_140d94e88 < 10) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar9 = &DAT_140d94e78;
  if (0xf < DAT_140d94e90) {
    puVar9 = DAT_140d94e78;
  }
  local_50 = (undefined8 *****)0x0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  uVar3 = DAT_140d94e88 + 10;
  uVar8 = 0xf;
  uVar7 = 0xf;
  pppppuVar2 = &local_50;
  if (0xf < uVar3) {
    uVar7 = uVar3 | 0xf;
    if (uVar7 < 0x8000000000000000) {
      if (uVar7 < 0x16) {
        uVar7 = 0x16;
      }
    }
    else {
      uVar7 = 0x7fffffffffffffff;
    }
    pppppuVar2 = (undefined8 *****)FUN_14001ae20(uVar7 + 1);
    local_50 = pppppuVar2;
  }
  local_40 = uVar3;
  uStack_38 = uVar7;
  FUN_1405f3b80(pppppuVar2,puVar9,lVar4);
  *(undefined8 *)(lVar4 + (longlong)pppppuVar2) = 0x6f2e6e6f74747562;
  *(undefined2 *)(lVar4 + 8 + (longlong)pppppuVar2) = 0x6767;
  *(undefined1 *)((longlong)pppppuVar2 + uVar3) = 0;
  FUN_140568200(&DAT_1419d3880,&local_50);
  if (0xf < uStack_38) {
    if ((0xfff < uStack_38 + 1) &&
       (0x1f < (ulonglong)((longlong)local_50 + (-8 - (longlong)local_50[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  lVar4 = DAT_140d94e88;
  if (0x7fffffffffffffffU - DAT_140d94e88 < 8) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar9 = &DAT_140d94e78;
  if (0xf < DAT_140d94e90) {
    puVar9 = DAT_140d94e78;
  }
  local_50 = (undefined8 *****)0x0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 0;
  uVar3 = DAT_140d94e88 + 8;
  pppppuVar2 = &local_50;
  if (0xf < uVar3) {
    uVar8 = uVar3 | 0xf;
    if (uVar8 < 0x8000000000000000) {
      if (uVar8 < 0x16) {
        uVar8 = 0x16;
      }
    }
    else {
      uVar8 = 0x7fffffffffffffff;
    }
    pppppuVar2 = (undefined8 *****)FUN_14001ae20(uVar8 + 1);
    local_50 = pppppuVar2;
  }
  local_40 = uVar3;
  uStack_38 = uVar8;
  FUN_1405f3b80(pppppuVar2,puVar9,lVar4);
  *(undefined8 *)(lVar4 + (longlong)pppppuVar2) = 0x67676f2e756e656d;
  *(undefined1 *)((longlong)pppppuVar2 + uVar3) = 0;
  FUN_140568200(&DAT_1419d38f8,&local_50);
  if (0xf < uStack_38) {
    if ((0xfff < uStack_38 + 1) &&
       (0x1f < (ulonglong)((longlong)local_50 + (-8 - (longlong)local_50[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uStack_48 = 0;
  local_40 = 5;
  uStack_38 = 0xf;
  local_50 = (undefined8 *****)0x67676f2e2a;
  _DAT_1419d3748 = 1;
  FUN_140041ee0(&DAT_1419d3730);
  FUN_14028f8e0(&DAT_1419d3728,&DAT_140d94e58);
  FUN_14028f490(&DAT_1419d3728);
  if (0xf < uStack_38) {
    if ((0xfff < uStack_38 + 1) &&
       (0x1f < (ulonglong)((longlong)local_50 + (-8 - (longlong)local_50[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar3 = (ulonglong)DAT_1419d3728;
  DAT_1419d3970 = DAT_1419d3728;
  if (0 < DAT_1419d3728) {
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar3;
    uVar7 = SUB168(ZEXT816(0x78) * auVar1,0);
    if (SUB168(ZEXT816(0x78) * auVar1,8) != 0) {
      uVar7 = 0xffffffffffffffff;
    }
    lVar4 = uVar7 + 8;
    if (0xfffffffffffffff7 < uVar7) {
      lVar4 = -1;
    }
    puVar5 = (ulonglong *)FUN_1400ca748(lVar4,&PTR_14062d8a0);
    if (puVar5 == (ulonglong *)0x0) {
      puVar5 = (ulonglong *)0x0;
    }
    else {
      *puVar5 = uVar3;
      puVar5 = puVar5 + 1;
      _eh_vector_constructor_iterator_(puVar5,0x78,uVar3,seSound::seSound,seSound::~seSound);
    }
    DAT_1419d3978 = puVar5;
    if (0 < DAT_1419d3970) {
      do {
        FUN_140568200(DAT_1419d3978 + (longlong)iVar6 * 0xf,
                      DAT_1419d3730 + 0x40 + (longlong)iVar6 * 0x78,1);
        iVar6 = iVar6 + 1;
      } while (iVar6 < DAT_1419d3970);
    }
  }
  DAT_1419d3720 = 0xffffffff;
  FUN_140568920();
  FUN_140568630();
  return;
}



/* 140568ef0  FUN_140568ef0  size=314 */

/* [analysis] engine; 314 bytes, 66 instrs, 2 branches; callers: 0, callees: 4 */

void FUN_140568ef0(void)

{
  undefined4 uVar1;
  undefined8 uVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  undefined4 uVar6;
  
  uVar1 = DAT_1419d38b8;
  uVar6 = (undefined4)DAT_1419d38b0;
  FUN_140568200(&DAT_1419d3880,&DAT_1419d38c0,DAT_1419d38a0);
  FUN_1405685b0(&DAT_1419d3880);
  FUN_140567eb0(&DAT_1419d3880,uVar1);
  FUN_140568140(&DAT_1419d3880,uVar6);
  uVar1 = DAT_1419d3930;
  uVar6 = (undefined4)DAT_1419d3928;
  FUN_140568200(&DAT_1419d38f8,&DAT_1419d3938,DAT_1419d3918);
  FUN_1405685b0(&DAT_1419d38f8);
  FUN_140567eb0(&DAT_1419d38f8,uVar1);
  FUN_140568140(&DAT_1419d38f8,uVar6);
  iVar5 = 0;
  if (0 < DAT_1419d3970) {
    lVar4 = 0;
    do {
      lVar3 = DAT_1419d3978 + lVar4;
      uVar1 = *(undefined4 *)(lVar3 + 0x38);
      uVar2 = *(undefined8 *)(lVar3 + 0x30);
      FUN_140568200(lVar3,lVar3 + 0x40,*(undefined4 *)(lVar3 + 0x20));
      FUN_1405685b0(lVar3);
      FUN_140567eb0(lVar3,uVar1);
      FUN_140568140(lVar3,(int)uVar2);
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 0x78;
    } while (iVar5 < DAT_1419d3970);
  }
  return;
}



/* 140569030  FUN_140569030  size=471 */

/* [analysis] sdl-window-input; 471 bytes, 107 instrs, 21 branches; api: Mix_PlayingMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_Playing (SDL2_MIXER_EXT.DLL), Mix_GetVolumeMusicStream
   (SDL2_MIXER_EXT.DLL), Mix_Volume (SDL2_MIXER_EXT.DLL), Mix_GetMusicPosition (SDL2_MIXER_EXT.DLL);
   callers: 4, callees: 2 */

void FUN_140569030(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined8 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  
  iVar3 = 0;
  iVar1 = 0;
  if ((DAT_1419d38a0 & 2) == 0) {
    if (-1 < DAT_1419d38f0) {
      iVar1 = Mix_Playing();
    }
  }
  else {
    iVar1 = Mix_PlayingMusicStream(DAT_1419d38e0);
  }
  iVar2 = 0;
  if ((DAT_1419d38a0 & 2) == 0) {
    if (-1 < DAT_1419d38f0) {
      iVar2 = Mix_Volume(DAT_1419d38f0,0xffffffff);
    }
  }
  else {
    iVar2 = Mix_GetVolumeMusicStream(DAT_1419d38e0);
  }
  uVar7 = 0;
  uVar8 = 0;
  if ((DAT_1419d38a0 & 2) == 0) {
    uVar5 = 0;
    uVar6 = 0;
  }
  else {
    uVar4 = Mix_GetMusicPosition(DAT_1419d38e0);
    uVar5 = (undefined4)uVar4;
    uVar6 = (undefined4)((ulonglong)uVar4 >> 0x20);
  }
  FUN_140567740(&DAT_1419d3880);
  DAT_1419d38b0 = CONCAT44(uVar6,uVar5);
  DAT_1419d38b8 = (float)iVar2 * 0.0078125;
  if (iVar1 == 0) {
    DAT_1419d38a0 = DAT_1419d38a0 & 0xffffffef;
  }
  else {
    DAT_1419d38a0 = DAT_1419d38a0 | 0x10;
  }
  iVar1 = 0;
  if ((DAT_1419d3918 & 2) == 0) {
    if (-1 < DAT_1419d3968) {
      iVar1 = Mix_Playing();
    }
  }
  else {
    iVar1 = Mix_PlayingMusicStream(DAT_1419d3958);
  }
  iVar2 = 0;
  if ((DAT_1419d3918 & 2) == 0) {
    if (-1 < DAT_1419d3968) {
      iVar2 = Mix_Volume(DAT_1419d3968,0xffffffff);
    }
  }
  else {
    iVar2 = Mix_GetVolumeMusicStream(DAT_1419d3958);
  }
  if ((DAT_1419d3918 & 2) != 0) {
    uVar4 = Mix_GetMusicPosition(DAT_1419d3958);
    uVar7 = (undefined4)uVar4;
    uVar8 = (undefined4)((ulonglong)uVar4 >> 0x20);
  }
  FUN_140567740(&DAT_1419d38f8);
  DAT_1419d3928 = CONCAT44(uVar8,uVar7);
  DAT_1419d3930 = (float)iVar2 * 0.0078125;
  if (iVar1 == 0) {
    DAT_1419d3918 = DAT_1419d3918 & 0xffffffef;
  }
  else {
    DAT_1419d3918 = DAT_1419d3918 | 0x10;
  }
  if (0 < DAT_1419d3970) {
    do {
      FUN_1405683d0((longlong)iVar3 * 0x78 + DAT_1419d3978);
      iVar3 = iVar3 + 1;
    } while (iVar3 < DAT_1419d3970);
  }
  return;
}



/* 140569250  FUN_140569250  size=321 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 321 bytes, 80 instrs, 8 branches; api: FUN_14014aa00; text: "Spacecraft/";
   callers: 2, callees: 4 */

undefined8 * FUN_140569250(longlong param_1,undefined8 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined4 *puVar5;
  undefined1 auStackY_78 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_78;
  if ((param_3 < 0) || (*(int *)(param_1 + 0x250) <= param_3)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0xf;
    *(undefined1 *)param_2 = 0;
  }
  else {
    if (param_3 < *(int *)(param_1 + 8)) {
      FUN_14001a730(local_38,*(longlong *)(param_1 + 0x10) + (longlong)param_3 * 0x78 + 0x20);
    }
    else {
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0xf;
      local_38[0] = 0;
    }
    puVar5 = (undefined4 *)FUN_140019750(local_38,0);
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    uVar1 = puVar5[1];
    uVar2 = puVar5[2];
    uVar3 = puVar5[3];
    *(undefined4 *)param_2 = *puVar5;
    *(undefined4 *)((longlong)param_2 + 4) = uVar1;
    *(undefined4 *)(param_2 + 1) = uVar2;
    *(undefined4 *)((longlong)param_2 + 0xc) = uVar3;
    uVar4 = *(undefined8 *)(puVar5 + 6);
    param_2[2] = *(undefined8 *)(puVar5 + 4);
    param_2[3] = uVar4;
    *(undefined8 *)(puVar5 + 4) = 0;
    *(undefined8 *)(puVar5 + 6) = 0xf;
    *(undefined1 *)puVar5 = 0;
    if (0xf < (ulonglong)local_38[3]) {
      if (0xfff < local_38[3] + 1U) {
        if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_2;
}



/* 1405693a0  FUN_1405693a0  size=356 */

/* [analysis] engine; 356 bytes, 86 instrs, 5 branches; text: "Starship_warp.ogg"
   "Shuttle_thruster.ogg" "Shuttle_hover.ogg" "Shuttle_engine.ogg"; callers: 1, callees: 1 */

undefined8 * FUN_1405693a0(undefined8 param_1,undefined8 *param_2,int param_3)

{
  char *pcVar1;
  
  if ((param_3 == 1) || (param_3 == 2)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    pcVar1 = (char *)FUN_14001ae20(0x20);
    *param_2 = pcVar1;
    param_2[2] = 0x12;
    param_2[3] = 0x1f;
    builtin_strncpy(pcVar1,"Shuttle_engine.ogg",0x13);
    return param_2;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  if (param_3 == 3) {
    param_2[3] = 0;
    pcVar1 = (char *)FUN_14001ae20(0x20);
    *param_2 = pcVar1;
    param_2[2] = 0x11;
    param_2[3] = 0x1f;
    builtin_strncpy(pcVar1,"Shuttle_hover.ogg",0x12);
    return param_2;
  }
  if (param_3 == 4) {
    param_2[3] = 0;
    pcVar1 = (char *)FUN_14001ae20(0x20);
    *param_2 = pcVar1;
    param_2[2] = 0x14;
    param_2[3] = 0x1f;
    builtin_strncpy(pcVar1,"Shuttle_thruster.ogg",0x15);
    return param_2;
  }
  if (param_3 == 5) {
    param_2[3] = 0;
    pcVar1 = (char *)FUN_14001ae20(0x20);
    *param_2 = pcVar1;
    param_2[2] = 0x11;
    param_2[3] = 0x1f;
    builtin_strncpy(pcVar1,"Starship_warp.ogg",0x12);
    return param_2;
  }
  param_2[3] = 0xf;
  *(undefined1 *)param_2 = 0;
  return param_2;
}



/* 140569550  FUN_140569550  size=3891 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3891 bytes, 788 instrs, 105 branches; callers: 1, callees: 18 */

void FUN_140569550(longlong *param_1)

{
  undefined1 auVar1 [16];
  int iVar2;
  int iVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  undefined1 auVar7 [12];
  undefined1 auVar8 [12];
  undefined1 auVar9 [12];
  bool bVar10;
  bool bVar11;
  undefined *puVar12;
  char cVar13;
  longlong *plVar14;
  undefined8 *puVar15;
  undefined1 (*pauVar16) [16];
  double *pdVar17;
  byte bVar18;
  int *piVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  double *pdVar22;
  float *pfVar23;
  byte *pbVar24;
  ulonglong uVar25;
  bool bVar26;
  ulonglong uVar27;
  ulonglong uVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  longlong lVar31;
  longlong lVar32;
  bool bVar33;
  double dVar34;
  double dVar35;
  double dVar36;
  double dVar37;
  undefined8 extraout_XMM0_Qb;
  undefined8 extraout_XMM0_Qb_00;
  undefined8 uVar43;
  undefined1 auVar38 [16];
  undefined1 auVar39 [16];
  undefined1 auVar40 [16];
  undefined1 auVar41 [16];
  undefined1 auVar42 [16];
  float fVar44;
  undefined4 uVar45;
  undefined4 uVar46;
  uint uVar47;
  float fVar48;
  undefined4 uVar49;
  uint uVar50;
  float fVar51;
  uint uVar52;
  undefined4 uVar53;
  longlong local_res18;
  double local_188;
  double dStack_180;
  double local_178;
  double local_168;
  double dStack_160;
  double local_158;
  double dStack_150;
  double local_148;
  undefined8 uStack_140;
  float local_138;
  float fStack_134;
  float fStack_130;
  undefined4 uStack_12c;
  undefined8 local_128;
  undefined8 uStack_120;
  double local_118;
  double dStack_110;
  double local_108;
  double local_100;
  undefined8 uStack_f8;
  double local_f0;
  undefined8 uStack_e8;
  
  if ((char)param_1[0x298] != '\0') {
    return;
  }
  if ((DAT_1419df47f != '\0') && (DAT_1419dd9e8 != -3)) {
    return;
  }
  if ((DAT_1419f1ec8 != '\0') && (DAT_1419f1eb4 != -3)) {
    return;
  }
  if ((DAT_140855110 < *(uint *)((longlong)param_1 + 0x14c4)) &&
     (DAT_1408550c0 < (double)param_1[0x299])) {
    return;
  }
  if (DAT_1407611d4 != 7) {
    return;
  }
  if ((*(char *)((longlong)param_1 + 0x1434) != '\0') && ((int)param_1[0x286] == 8)) {
    return;
  }
  if (DAT_14080b608 != 0) {
    if (DAT_14075c95c == '\0') {
      return;
    }
    if (DAT_1407f5a68 == 0) {
      fVar44 = DAT_141a0c148;
      fVar48 = DAT_141a0c14c;
      fVar51 = DAT_141a0c150;
    }
    else {
      dVar34 = (double)FUN_140440790(&DAT_1419d4700);
      local_128 = (double)CONCAT44(local_128._4_4_,(float)dVar34);
      dVar34 = (double)FUN_140440790(&DAT_1419d4710);
      local_128 = (double)CONCAT44((float)dVar34,(undefined4)local_128);
      dVar34 = (double)FUN_140440790(&DAT_1419d4720);
      uStack_120 = CONCAT44(uStack_120._4_4_,(float)dVar34);
      dVar34 = (double)FUN_140440790(&DAT_1419d46d0);
      dVar35 = (double)FUN_140440790(&DAT_1419d46e0);
      dVar36 = (double)FUN_140440790(&DAT_1419d46f0);
      local_138 = (float)dVar34;
      fStack_134 = (float)dVar35;
      fStack_130 = (float)dVar36;
      FUN_1404451b0(&DAT_1407f5b08,&local_128,&local_138,0x41a00000);
      fVar44 = (float)dVar34 - local_138;
      fVar48 = (float)dVar35 - fStack_134;
      fVar51 = (float)dVar36 - fStack_130;
    }
    plVar14 = (longlong *)FUN_140440660(&local_188,SUB84((double)fVar44,0));
    lVar32 = plVar14[1];
    param_1[0xa6] = *plVar14;
    param_1[0xa7] = lVar32;
    plVar14 = (longlong *)FUN_140440660(&local_188,SUB84((double)fVar48,0));
    lVar32 = plVar14[1];
    param_1[0xa8] = *plVar14;
    param_1[0xa9] = lVar32;
    plVar14 = (longlong *)FUN_140440660(&local_188,SUB84((double)fVar51,0));
    lVar32 = plVar14[1];
    param_1[0xaa] = *plVar14;
    param_1[0xab] = lVar32;
    local_168 = (double)param_1[0xa6];
    dStack_160 = (double)param_1[0xa7];
    local_158 = (double)param_1[0xa8];
    dStack_150 = (double)param_1[0xa9];
    local_148 = (double)param_1[0xaa];
    uStack_140 = (double)param_1[0xab];
    FUN_140068490((longlong)param_1 + 0x374,&local_168);
    local_168 = (double)param_1[0xa6];
    dStack_160 = (double)param_1[0xa7];
    local_158 = (double)param_1[0xa8];
    dStack_150 = (double)param_1[0xa9];
    local_148 = (double)param_1[0xaa];
    uStack_140 = (double)param_1[0xab];
    FUN_140068490(param_1,&local_168);
    return;
  }
  if (DAT_1419f1ec8 != '\0') {
    if (DAT_1419f1eb4 == 2) {
      return;
    }
    if (DAT_1419f1eb4 == -1) {
      return;
    }
  }
  piVar19 = *(int **)(DAT_14080b510 + 0x280);
  if (piVar19 == (int *)0x0) {
    piVar19 = (int *)(DAT_14080b510 + 0x288);
  }
  if (*piVar19 != 0) {
    pfVar23 = *(float **)(DAT_14080b510 + 0x22d8);
    if (pfVar23 == (float *)0x0) {
      pfVar23 = (float *)(DAT_14080b510 + 0x22e0);
    }
    if (10000.0 <= *pfVar23) {
      return;
    }
  }
  bVar10 = false;
  param_1[0x292] = 0;
  param_1[0x291] = 0;
  puVar15 = (undefined8 *)FUN_14031f8e0();
  if (puVar15 == (undefined8 *)0x0) {
    return;
  }
  param_1[0x291] = (longlong)puVar15;
  uVar27 = param_1[5] - puVar15[0x10];
  uVar21 = (param_1[4] - puVar15[0xf]) - 1;
  if (uVar27 <= (ulonglong)param_1[5]) {
    uVar21 = param_1[4] - puVar15[0xf];
  }
  uVar25 = param_1[3] - puVar15[0xe];
  uVar29 = (param_1[2] - puVar15[0xd]) - 1;
  if (uVar25 <= (ulonglong)param_1[3]) {
    uVar29 = param_1[2] - puVar15[0xd];
  }
  uVar28 = param_1[1] - puVar15[0xc];
  uVar30 = (*param_1 - puVar15[0xb]) - 1;
  if (uVar28 <= (ulonglong)param_1[1]) {
    uVar30 = *param_1 - puVar15[0xb];
  }
  uVar20 = uVar21;
  if (0x7fffffffffffffff < uVar21) {
    uVar27 = -uVar27;
    uVar20 = ~uVar21;
    if (uVar27 == 0) {
      uVar20 = uVar20 + 1;
    }
  }
  dVar34 = (double)(uVar27 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar27 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar20 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar20 >> 0x20) * 65536.0;
  uVar46 = SUB84(dVar34,0);
  uVar52 = (uint)((ulonglong)dVar34 >> 0x20);
  if (0x7fffffffffffffff < uVar21) {
    uVar52 = uVar52 ^ 0x80000000;
  }
  uVar21 = uVar29;
  if (0x7fffffffffffffff < uVar29) {
    uVar25 = -uVar25;
    uVar21 = ~uVar29;
    if (uVar25 == 0) {
      uVar21 = uVar21 + 1;
    }
  }
  dVar34 = (double)(uVar25 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar25 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar21 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar21 >> 0x20) * 65536.0;
  uVar49 = SUB84(dVar34,0);
  uVar50 = (uint)((ulonglong)dVar34 >> 0x20);
  if (0x7fffffffffffffff < uVar29) {
    uVar50 = uVar50 ^ 0x80000000;
  }
  uVar21 = uVar30;
  if (0x7fffffffffffffff < uVar30) {
    uVar28 = -uVar28;
    uVar21 = ~uVar30;
    if (uVar28 == 0) {
      uVar21 = uVar21 + 1;
    }
  }
  dVar34 = (double)(uVar28 >> 0x20) * 3.552713678800501e-15 +
           (double)(uVar28 & 0xffffffff) * 8.271806125530277e-25 +
           (double)(uVar21 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar21 >> 0x20) * 65536.0;
  uVar45 = SUB84(dVar34,0);
  uVar47 = (uint)((ulonglong)dVar34 >> 0x20);
  if (0x7fffffffffffffff < uVar30) {
    uVar47 = uVar47 ^ 0x80000000;
  }
  local_168 = (double)CONCAT44(uVar47,uVar45);
  puVar15[0x576] = 0x47d2ced32a16a1b1;
  dStack_160 = (double)CONCAT44(uVar50,uVar49);
  local_158 = (double)CONCAT44(uVar52,uVar46);
  *(undefined4 *)(puVar15 + 0x575) = 0xffffffff;
  FUN_1404e9410(puVar15,&local_168,0,10);
  puVar12 = PTR_DAT_14075eba8;
  iVar2 = *(int *)(puVar15 + 0x575);
  if (iVar2 < 0) {
    return;
  }
  if (*(int *)(puVar15 + 0x15) <= iVar2) {
    return;
  }
  lVar32 = (longlong)iVar2 * 0x37a0 + puVar15[0x1c];
  param_1[0x292] = lVar32;
  if ((*(int *)puVar12 == 2) && (DAT_1407e9988 != 0)) {
    return;
  }
  if (((*(uint *)(lVar32 + 0x1620) & 0x7800) == 0x5800) &&
     ((*(uint *)(lVar32 + 0x1620) & 0x780) == 0x680)) {
    return;
  }
  local_118 = 0.0;
  dStack_110 = 0.0;
  local_108 = 0.0;
  if ((double)param_1[0x237] == 0.0) {
    param_1[0x297] = 0;
  }
  pdVar17 = DAT_1419ffc90;
  if ((((DAT_1419fb5e8 & 1) == 0) && ((DAT_1419fb5e8 & 2) == 0)) ||
     (((double)param_1[0x237] <= 3.240779289444365e-14 && ((double)param_1[0x297] == 0.0)))) {
    bVar11 = false;
  }
  else {
    bVar11 = true;
  }
  bVar26 = false;
  bVar33 = DAT_1419ffc90 != (double *)0x0;
  param_1[0x293] = 0;
  pdVar22 = (double *)&DAT_1419ffc98;
  if (bVar33) {
    pdVar22 = pdVar17;
  }
  dVar34 = *pdVar22;
  if ((iVar2 < *(int *)(puVar15 + 0x15)) &&
     (lVar31 = (longlong)iVar2 * 0x37a0 + puVar15[0x1c], *(int *)(lVar31 + 0x44) == -1)) {
    if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
      pauVar16 = (undefined1 (*) [16])(lVar31 + 0x12d8);
    }
    else {
      pauVar16 = (undefined1 (*) [16])(lVar31 + 0x13d8);
    }
    local_128 = *(double *)pauVar16[1];
    uStack_120 = *(undefined8 *)(pauVar16[1] + 8);
    auVar42 = pauVar16[7];
    auVar1 = *pauVar16;
    dVar37 = auVar42._0_8_ - (double)CONCAT44(uVar52,uVar46);
    local_138 = (float)*(undefined8 *)pauVar16[2];
    fStack_134 = (float)((ulonglong)*(undefined8 *)pauVar16[2] >> 0x20);
    fStack_130 = (float)*(undefined8 *)(pauVar16[2] + 8);
    uStack_12c = (undefined4)((ulonglong)*(undefined8 *)(pauVar16[2] + 8) >> 0x20);
    local_100 = *(double *)pauVar16[3];
    uStack_f8 = *(undefined8 *)(pauVar16[3] + 8);
    dVar6 = *(double *)pauVar16[6] - (double)CONCAT44(uVar47,uVar45);
    local_f0 = *(double *)pauVar16[4];
    uStack_e8 = *(undefined8 *)(pauVar16[4] + 8);
    dVar36 = *(double *)(pauVar16[6] + 8) - (double)CONCAT44(uVar50,uVar49);
    local_188 = *(double *)pauVar16[5];
    dStack_180 = *(double *)(pauVar16[5] + 8);
    uVar43 = 0;
    dVar35 = dVar36 * dVar36 + dVar6 * dVar6 + dVar37 * dVar37;
    local_168 = dVar6;
    dStack_160 = dVar36;
    local_158 = dVar37;
    if (dVar35 < 0.0) {
      dVar35 = (double)FUN_14014eb10();
      uVar43 = extraout_XMM0_Qb;
    }
    else {
      dVar35 = SQRT(dVar35);
    }
    dVar35 = dVar35 / 3.240779289444365e-14;
    if (((double)*(float *)(lVar31 + 0x1d64) + (double)*(float *)(lVar31 + 0x1d64) < dVar35) ||
       (dVar35 == 0.0)) {
      param_1[0x296] =
           (longlong)((dVar35 - (double)*(float *)(lVar31 + 0x1110)) * 3.240779289444365e-14);
      goto LAB_14056a270;
    }
    if (((*(uint *)(lVar31 + 0x1620) & 0x7800) == 0x5800) &&
       ((*(uint *)(lVar31 + 0x1620) & 0x780) == 0x700)) {
      bVar10 = true;
    }
    if ((*(uint *)(puVar15 + 0x33) & 0x200) == 0) {
      FUN_140513d20(puVar15);
      uVar43 = extraout_XMM0_Qb_00;
    }
    auVar7._4_8_ = uVar43;
    auVar7._0_4_ = auVar1._4_4_;
    auVar38._0_8_ = auVar7._0_8_ << 0x20;
    auVar38._8_4_ = auVar1._8_4_;
    auVar38._12_4_ = auVar1._12_4_;
    auVar39._8_4_ = auVar42._8_4_;
    auVar39._0_8_ = dVar37;
    auVar39._12_4_ = auVar42._12_4_;
    auVar8._4_8_ = auVar39._8_8_;
    auVar8._0_4_ = fStack_134;
    auVar40._0_8_ = auVar8._0_8_ << 0x20;
    auVar40._8_4_ = fStack_130;
    auVar40._12_4_ = uStack_12c;
    auVar41._8_4_ = auVar42._8_4_;
    auVar41._0_8_ = dVar37;
    auVar41._12_4_ = auVar42._12_4_;
    dVar4 = (dVar36 * auVar38._8_8_ + dVar6 * auVar1._0_8_ + dVar37 * local_128) /
            3.240779289444365e-14;
    auVar9._4_8_ = auVar41._8_8_;
    auVar9._0_4_ = (int)((ulonglong)local_f0 >> 0x20);
    auVar42._0_8_ = auVar9._0_8_ << 0x20;
    auVar42._8_4_ = (int)uStack_e8;
    auVar42._12_4_ = (int)((ulonglong)uStack_e8 >> 0x20);
    dVar5 = (dVar36 * auVar40._8_8_ + dVar6 * (double)CONCAT44(fStack_134,local_138) +
            dVar37 * local_100) / 3.240779289444365e-14;
    dVar36 = (dVar36 * auVar42._8_8_ + dVar6 * local_f0 + dVar37 * local_188) /
             3.240779289444365e-14;
    if (bVar10) {
      bVar18 = DAT_140d8e548 & 0xf;
      if (bVar18 == 1) {
        pbVar24 = &DAT_140d8e4e0;
        if (DAT_140d8e4d8 != (byte *)0x0) {
          pbVar24 = DAT_140d8e4d8;
        }
        fVar44 = (float)(uint)*pbVar24;
LAB_140569e44:
        dVar34 = (double)(int)fVar44;
      }
      else {
        if (bVar18 == 2) {
          pfVar23 = (float *)&DAT_140d8e4b8;
          if (DAT_140d8e4b0 != (float *)0x0) {
            pfVar23 = DAT_140d8e4b0;
          }
          fVar44 = *pfVar23;
          goto LAB_140569e44;
        }
        if (bVar18 == 3) {
          pfVar23 = (float *)&DAT_140d8e4b8;
          if (DAT_140d8e4b0 != (float *)0x0) {
            pfVar23 = DAT_140d8e4b0;
          }
          dVar34 = (double)*pfVar23;
        }
        else if (bVar18 == 4) {
          pdVar17 = (double *)&DAT_140d8e468;
          if (DAT_140d8e460 != (double *)0x0) {
            pdVar17 = DAT_140d8e460;
          }
          dVar34 = *pdVar17;
        }
        else {
          dVar34 = 0.0;
        }
      }
      dVar34 = (dVar35 - (double)*(float *)(lVar31 + 0x1110) * (1.0 - dVar34)) *
               3.240779289444365e-14;
      param_1[0x296] = (longlong)dVar34;
      if (0.0 <= dVar34) goto LAB_14056a270;
      pdVar17 = (double *)FUN_14003bdc0(&local_188,&local_168);
      local_118 = -*pdVar17;
      dStack_110 = -pdVar17[1];
      local_108 = -pdVar17[2];
    }
    else {
      local_188 = dVar4;
      dStack_180 = dVar5;
      local_178 = dVar36;
      dVar37 = (double)FUN_1404d5fc0(lVar31,&local_188);
      if (((*(byte *)(lVar31 + 0x119c) & 4) == 0) ||
         (dVar4 * dVar4 + dVar5 * dVar5 + dVar36 * dVar36 == 0.0)) {
        param_1[0x293] = 0;
        dVar36 = (double)(*(float *)(lVar31 + 0x1114) - *(float *)(lVar31 + 0x1118));
      }
      else {
        local_188 = dVar4 / (1.0 - (double)*(float *)(lVar31 + 0x1200));
        dStack_180 = dVar5 / (1.0 - (double)*(float *)(lVar31 + 0x1204));
        local_178 = dVar36 / (1.0 - (double)*(float *)(lVar31 + 0x1208));
        FUN_1404ae180(lVar31 + 0x290,&local_188,&local_res18,param_1 + 0x294);
        param_1[0x293] = local_res18;
        dVar36 = (double)FUN_1404ae0d0(lVar31 + 0x290,&local_res18,param_1 + 0x294);
      }
      dVar36 = (double)*(float *)(lVar31 + 0x1110) + dVar36;
      if (bVar11) {
        fVar44 = (float)FUN_1404d5f40(lVar31);
        bVar26 = dVar36 < (double)fVar44;
        if (bVar26) {
          dVar36 = (double)fVar44;
        }
      }
      dVar35 = dVar35 - dVar36 * dVar37;
      param_1[0x296] = (longlong)dVar35;
      fVar44 = *(float *)(lVar31 + 0x10f8) * 0.1;
      if (fVar44 <= (float)dVar34) {
        fVar44 = (float)dVar34;
      }
      dVar34 = (dVar35 - (double)fVar44) * 3.240779289444365e-14;
      param_1[0x296] = (longlong)dVar34;
      if (0.0 <= dVar34) goto LAB_14056a270;
      pdVar17 = (double *)FUN_14003bdc0(&local_188,&local_168);
      local_118 = dVar34 * *pdVar17;
      dStack_110 = dVar34 * pdVar17[1];
      local_108 = dVar34 * pdVar17[2];
    }
    uVar49 = SUB84(local_108,0);
    uVar46 = SUB84(dStack_110,0);
    uVar53 = 0x3ff00000;
    uVar45 = 0;
    if (((*(uint *)(lVar32 + 0x1620) & 0x7800) == 0x5800) &&
       ((*(uint *)(lVar32 + 0x1620) & 0x780) == 0x700)) {
      cVar13 = FUN_14056a490(param_1,puVar15,lVar32,&local_118);
      goto LAB_14056a295;
    }
    FUN_140440660(&local_188,SUB84(local_118,0));
    dVar36 = dStack_180;
    dVar34 = local_188;
    FUN_140440660(&local_188,uVar46);
    dVar37 = dStack_180;
    dVar35 = local_188;
    FUN_140440660(&local_188,uVar49);
    param_1[0xa6] = (longlong)dVar34;
    param_1[0xa7] = (longlong)dVar36;
    param_1[0xa8] = (longlong)dVar35;
    param_1[0xa9] = (longlong)dVar37;
    param_1[0xaa] = (longlong)local_188;
    param_1[0xab] = (longlong)dStack_180;
    local_148 = local_188;
    uStack_140 = dStack_180;
    local_168 = dVar34;
    dStack_160 = dVar36;
    local_158 = dVar35;
    dStack_150 = dVar37;
    FUN_140068490((longlong)param_1 + 0x374,&local_168);
    local_168 = (double)param_1[0xa6];
    dStack_160 = (double)param_1[0xa7];
    local_158 = (double)param_1[0xa8];
    dStack_150 = (double)param_1[0xa9];
    local_148 = (double)param_1[0xaa];
    uStack_140 = (double)param_1[0xab];
    FUN_140068490(param_1,&local_168);
    if (*(char *)((longlong)param_1 + 0x1434) == '\0') {
      if (DAT_1419d5adc != 1) {
        uVar45 = 0x9999999a;
        uVar53 = 0x3fb99999;
      }
      if (3.240779289444365e-15 <= DAT_1407611c0 / (double)CONCAT44(uVar53,uVar45)) {
        param_1[0x22d] = 0;
        param_1[0x22c] = 0;
        param_1[0x22b] = 0;
        param_1[0x23d] = 0;
        param_1[0x23c] = 0;
        param_1[0x23b] = 0;
        param_1[0x23a] = 0;
        param_1[0x239] = 0;
        param_1[0x238] = 0;
        *(undefined1 *)(param_1 + 0x25b) = 1;
        *(int *)(param_1 + 600) = (int)param_1[0x245];
        *(undefined4 *)((longlong)param_1 + 0x12c4) = *(undefined4 *)((longlong)param_1 + 0x122c);
        *(int *)(param_1 + 0x259) = (int)param_1[0x246];
        *(undefined4 *)((longlong)param_1 + 0x12cc) = *(undefined4 *)((longlong)param_1 + 0x1234);
        param_1[0x25a] = param_1[0x247];
        FUN_1405c9c80();
      }
    }
    *(undefined4 *)(param_1 + 0x285) = 1;
    param_1[0x297] = (longlong)(double)bVar26;
  }
  else {
LAB_14056a270:
    param_1[0xaa] = 0;
    param_1[0xab] = 0;
    param_1[0xa8] = param_1[0xaa];
    param_1[0xa9] = param_1[0xab];
    param_1[0xa6] = param_1[0xaa];
    param_1[0xa7] = param_1[0xab];
  }
  cVar13 = '\0';
LAB_14056a295:
  if (((*(char *)((longlong)param_1 + 0x1434) == '\0') && (cVar13 == '\0')) && (DAT_1419f8d98 != 7))
  {
    iVar3 = (int)param_1[0x282];
    fVar44 = *(float *)(lVar32 + 0x1110) * 0.005;
    if (fVar44 <= *(float *)(lVar32 + 0x1810)) {
      fVar44 = *(float *)(lVar32 + 0x1810);
    }
    dVar34 = (double)fVar44 * 3.240779289444365e-14;
    if ((iVar3 == 0) || (iVar3 == 1)) {
      if (((int)param_1[0x285] != 3) &&
         ((double)param_1[0x296] <= dVar34 && dVar34 != (double)param_1[0x296])) {
        *(undefined4 *)(param_1 + 0x285) = 1;
      }
    }
    else if (((iVar3 == 2) && (*(int *)((longlong)param_1 + 0x142c) != 3)) &&
            (dVar34 + dVar34 < (double)param_1[0x296])) {
      *(undefined4 *)((longlong)param_1 + 0x142c) = 1;
    }
    if ((*(int *)((longlong)param_1 + 0x142c) == 1) || ((int)param_1[0x285] == 1)) {
      DAT_1419f8dc0 = puVar15[4];
      _DAT_1419f8da0 = *puVar15;
      DAT_1419f8da8 = puVar15[1];
      _DAT_1419f8db0 = puVar15[2];
      _DAT_1419f8db8 = puVar15[3];
      DAT_1419f8d98 = 6;
      uStack_140 = (double)CONCAT44(iVar2,(int)puVar15[5]);
      _DAT_1419f8dc8 = uStack_140;
      local_148 = (double)DAT_1419f8dc0;
      seSelection::vfunction1((seSelection *)&DAT_1419f8d90,'\0');
      if ((*(int *)((longlong)param_1 + 0x142c) == 1) && ((int)param_1[0x282] != 1)) {
        FUN_14057a230(param_1);
      }
      else if (((int)param_1[0x285] == 1) && ((int)param_1[0x282] != 2)) {
        FUN_14057a4a0(param_1);
      }
      *(undefined4 *)((longlong)param_1 + 0x142c) = 0;
      *(undefined4 *)(param_1 + 0x285) = 0;
    }
  }
  return;
}



/* 14056a490  FUN_14056a490  size=1918 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1918 bytes, 411 instrs, 28 branches; callers: 1, callees: 7 */

undefined8 FUN_14056a490(longlong *param_1,longlong param_2,longlong param_3,double *param_4)

{
  longlong *plVar1;
  double dVar2;
  double dVar3;
  int iVar4;
  double dVar5;
  longlong lVar6;
  float fVar7;
  longlong lVar8;
  double *pdVar9;
  float *pfVar10;
  byte *pbVar11;
  byte bVar12;
  longlong lVar13;
  longlong lVar14;
  ulonglong uVar15;
  ulonglong uVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  undefined4 uVar20;
  double dVar21;
  double dVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  double dVar25;
  longlong local_res18;
  double *local_res20;
  ulonglong local_148;
  longlong local_140;
  longlong local_138;
  longlong local_130;
  longlong lStack_128;
  longlong local_120;
  ulonglong uStack_118;
  longlong local_110;
  ulonglong uStack_108;
  longlong local_100;
  undefined8 uStack_f8;
  longlong local_f0;
  longlong local_e8;
  longlong local_e0;
  longlong local_d8;
  ulonglong local_d0;
  ulonglong local_c8;
  
  local_res18 = 0;
  local_res20 = param_4;
  lVar8 = FUN_1401bfbd0(param_3 + 0x1d94,&local_148);
  if (lVar8 == 0) {
    return 0;
  }
  local_120 = *(longlong *)(param_3 + 0x1d94);
  uStack_118 = *(undefined8 *)(param_3 + 0x1d9c);
  local_110 = *(undefined8 *)(param_3 + 0x1da4);
  uStack_108 = *(undefined8 *)(param_3 + 0x1dac);
  local_100 = *(undefined8 *)(param_3 + 0x1db4);
  uStack_f8 = CONCAT44(0xffffffff,(int)*(undefined8 *)(param_3 + 0x1dbc));
  FUN_14045a7a0(DAT_14080b510 + 0x9670,lVar8,local_148,&local_120,(longlong *)(param_3 + 0x1dc4),
                param_2,param_2 + 0x58,&local_res18);
  if (local_res18 == 0) {
    return 0;
  }
  iVar4 = *(int *)(param_3 + 0x1dc0);
  if (iVar4 < 0) {
    return 0;
  }
  if (*(int *)(local_res18 + 0xa8) <= iVar4) {
    return 0;
  }
  lVar8 = *(longlong *)(local_res18 + 0xe0);
  lVar14 = (longlong)iVar4 * 0x37a0;
  if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
    uVar23 = (undefined4)*(undefined8 *)(lVar14 + 0x12c8 + lVar8);
    uVar24 = (undefined4)*(undefined8 *)(lVar14 + 0x12c0 + lVar8);
    uVar20 = (undefined4)*(undefined8 *)(lVar14 + 0x12b8 + lVar8);
  }
  else {
    uVar23 = (undefined4)*(undefined8 *)(lVar14 + 0x13c8 + lVar8);
    uVar24 = (undefined4)*(undefined8 *)(lVar14 + 0x13c0 + lVar8);
    uVar20 = (undefined4)*(undefined8 *)(lVar14 + 0x13b8 + lVar8);
  }
  FUN_140440660(&local_140,uVar20);
  FUN_140440660(&local_f0,uVar24);
  FUN_140440660(&local_e0,uVar23);
  lVar13 = local_e0 + *(longlong *)(param_3 + 0x1de4);
  local_c8 = local_d8 + *(longlong *)(param_3 + 0x1dec);
  local_e0 = lVar13 + 1;
  if (*(ulonglong *)(param_3 + 0x1dec) <= local_c8) {
    local_e0 = lVar13;
  }
  lVar13 = local_f0 + *(longlong *)(param_3 + 0x1dd4);
  local_148 = local_e8 + *(longlong *)(param_3 + 0x1ddc);
  local_f0 = lVar13 + 1;
  if (*(ulonglong *)(param_3 + 0x1ddc) <= local_148) {
    local_f0 = lVar13;
  }
  local_d0 = local_138 + *(longlong *)(param_3 + 0x1dcc);
  local_140 = local_140 + *(longlong *)(param_3 + 0x1dc4);
  if (local_d0 < *(ulonglong *)(param_3 + 0x1dcc)) {
    local_140 = local_140 + 1;
  }
  bVar12 = DAT_140d8e548 & 0xf;
  dVar21 = 1.0;
  dVar5 = (double)*(float *)(lVar14 + 0x1110 + lVar8);
  if (bVar12 == 1) {
    pbVar11 = &DAT_140d8e4e0;
    if (DAT_140d8e4d8 != (byte *)0x0) {
      pbVar11 = DAT_140d8e4d8;
    }
    dVar21 = 1.0 - (double)*pbVar11;
LAB_14056a7c5:
    pbVar11 = &DAT_140d8e4e0;
    if (DAT_140d8e4d8 != (byte *)0x0) {
      pbVar11 = DAT_140d8e4d8;
    }
    fVar7 = (float)(uint)*pbVar11;
  }
  else {
    if (bVar12 != 2) {
      if (bVar12 == 3) {
        pfVar10 = (float *)&DAT_140d8e4b8;
        if (DAT_140d8e4b0 != (float *)0x0) {
          pfVar10 = DAT_140d8e4b0;
        }
        dVar21 = 1.0 - (double)*pfVar10;
LAB_14056a776:
        pfVar10 = (float *)&DAT_140d8e4b8;
        if (DAT_140d8e4b0 != (float *)0x0) {
          pfVar10 = DAT_140d8e4b0;
        }
        dVar25 = (double)*pfVar10;
        goto LAB_14056a7d9;
      }
      if (bVar12 == 4) {
        pdVar9 = (double *)&DAT_140d8e468;
        if (DAT_140d8e460 != (double *)0x0) {
          pdVar9 = DAT_140d8e460;
        }
        dVar21 = 1.0 - *pdVar9;
      }
      else {
        if (bVar12 == 1) goto LAB_14056a7c5;
        if (bVar12 == 2) goto LAB_14056a79e;
        if (bVar12 == 3) goto LAB_14056a776;
        if (bVar12 != 4) {
          dVar25 = 0.0;
          goto LAB_14056a7d9;
        }
      }
      pdVar9 = (double *)&DAT_140d8e468;
      if (DAT_140d8e460 != (double *)0x0) {
        pdVar9 = DAT_140d8e460;
      }
      dVar25 = *pdVar9;
      goto LAB_14056a7d9;
    }
    pfVar10 = (float *)&DAT_140d8e4b8;
    if (DAT_140d8e4b0 != (float *)0x0) {
      pfVar10 = DAT_140d8e4b0;
    }
    dVar21 = 1.0 - (double)(int)*pfVar10;
LAB_14056a79e:
    pfVar10 = (float *)&DAT_140d8e4b8;
    if (DAT_140d8e4b0 != (float *)0x0) {
      pfVar10 = DAT_140d8e4b0;
    }
    fVar7 = *pfVar10;
  }
  dVar25 = (double)(int)fVar7;
LAB_14056a7d9:
  plVar1 = param_1 + 0xa6;
  dVar22 = dVar21 * dVar5 * 3.240779289444365e-14;
  dVar17 = (double)FUN_140440790(plVar1);
  dVar17 = dVar17 / dVar22;
  dVar18 = (double)FUN_140440790(param_1 + 0xa8);
  dVar18 = dVar18 / dVar22;
  dVar19 = (double)FUN_140440790(param_1 + 0xaa);
  dVar21 = *local_res20;
  dVar2 = local_res20[1];
  dVar3 = local_res20[2];
  dVar25 = (dVar25 + 1.0) * dVar5 * 3.240779289444365e-14;
  dVar5 = dVar2 * dVar18 + dVar21 * dVar17 + dVar3 * (dVar19 / dVar22);
  dVar5 = dVar5 + dVar5;
  FUN_140440660(&local_130,SUB84(((dVar17 - dVar21 * dVar5) - dVar21) * dVar25,0));
  lVar13 = lStack_128;
  lVar8 = local_130;
  FUN_140440660(&local_130,SUB84(((dVar18 - dVar2 * dVar5) - dVar2) * dVar25,0));
  lVar6 = lStack_128;
  lVar14 = local_130;
  FUN_140440660(&local_130,SUB84(((dVar19 / dVar22 - dVar3 * dVar5) - dVar3) * dVar25,0));
  local_120 = local_140 + lVar8;
  uStack_118 = lVar13 + local_d0;
  if (uStack_118 < local_d0) {
    local_120 = local_120 + 1;
  }
  local_res18 = lVar6;
  uStack_108 = lVar6 + local_148;
  local_110 = local_f0 + lVar14;
  if (uStack_108 < local_148) {
    local_110 = local_110 + 1;
  }
  local_100 = local_e0 + local_130;
  uStack_f8 = lStack_128 + local_c8;
  if (uStack_f8 < local_c8) {
    local_100 = local_100 + 1;
  }
  uVar15 = (param_1[5] - lStack_128) - local_c8;
  uVar16 = (param_1[3] - lVar6) - local_148;
  lVar8 = (*param_1 - local_120) + -1;
  if (param_1[1] - uStack_118 <= (ulonglong)param_1[1]) {
    lVar8 = *param_1 - local_120;
  }
  *plVar1 = lVar8;
  param_1[0xa7] = param_1[1] - uStack_118;
  lVar8 = (param_1[2] - local_110) + -1;
  if (uVar16 <= (ulonglong)param_1[3]) {
    lVar8 = param_1[2] - local_110;
  }
  param_1[0xa8] = lVar8;
  param_1[0xa9] = uVar16;
  lVar8 = (param_1[4] - local_100) + -1;
  if (uVar15 <= (ulonglong)param_1[5]) {
    lVar8 = param_1[4] - local_100;
  }
  param_1[0xaa] = lVar8;
  param_1[0xab] = uVar15;
  uVar15 = *(ulonglong *)((longlong)param_1 + 0x37c);
  uVar16 = uVar15 - param_1[0xa7];
  lVar8 = *(longlong *)((longlong)param_1 + 0x374) - *plVar1;
  *(ulonglong *)((longlong)param_1 + 0x37c) = uVar16;
  *(longlong *)((longlong)param_1 + 0x374) = lVar8;
  if (uVar15 < uVar16) {
    *(longlong *)((longlong)param_1 + 0x374) = lVar8 + -1;
  }
  uVar15 = *(ulonglong *)((longlong)param_1 + 0x38c);
  uVar16 = uVar15 - param_1[0xa9];
  lVar8 = *(longlong *)((longlong)param_1 + 900) - param_1[0xa8];
  *(ulonglong *)((longlong)param_1 + 0x38c) = uVar16;
  *(longlong *)((longlong)param_1 + 900) = lVar8;
  if (uVar15 < uVar16) {
    *(longlong *)((longlong)param_1 + 900) = lVar8 + -1;
  }
  uVar15 = *(ulonglong *)((longlong)param_1 + 0x39c);
  uVar16 = uVar15 - param_1[0xab];
  lVar8 = *(longlong *)((longlong)param_1 + 0x394) - param_1[0xaa];
  *(ulonglong *)((longlong)param_1 + 0x39c) = uVar16;
  *(longlong *)((longlong)param_1 + 0x394) = lVar8;
  if (uVar15 < uVar16) {
    *(longlong *)((longlong)param_1 + 0x394) = lVar8 + -1;
  }
  *param_1 = local_120;
  param_1[1] = uStack_118;
  param_1[2] = local_110;
  param_1[3] = uStack_108;
  param_1[4] = local_100;
  param_1[5] = uStack_f8;
  if (DAT_1419f8a80 == param_3) {
    DAT_1419f89f8 = 6;
    _DAT_1419f8a00 = *(undefined8 *)(param_3 + 0x1d94);
    DAT_1419f8a08 = *(undefined8 *)(param_3 + 0x1d9c);
    _DAT_1419f8a10 = *(undefined8 *)(param_3 + 0x1da4);
    _DAT_1419f8a18 = *(undefined8 *)(param_3 + 0x1dac);
    DAT_1419f8a20 = *(undefined8 *)(param_3 + 0x1db4);
    _DAT_1419f8a28 = *(undefined8 *)(param_3 + 0x1dbc);
    seSelection::vfunction1((seSelection *)&DAT_1419f89f0,'\0');
    FUN_14002a210(&DAT_1419f8d90,&DAT_1419f89f0);
    FUN_14057a230(&DAT_1419d46d0);
    _DAT_1419d5afc = 3;
    _DAT_1419d5af8 = 3;
    DAT_140807c3c = 1;
  }
  return 1;
}



/* 14056ad80  FUN_14056ad80  size=219 */

/* [analysis] engine; 219 bytes, 46 instrs, 6 branches; callers: 0, callees: 3 */

void FUN_14056ad80(longlong param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  
  dVar1 = *(double *)(param_1 + 0x1470);
  dVar2 = *(double *)(param_1 + 0x1468);
  dVar4 = DAT_1408550f0 + *(double *)(param_1 + 0x1478);
  dVar3 = *(double *)(param_1 + 0x1480);
  *(double *)(param_1 + 0x1478) = dVar4;
  dVar5 = (double)FUN_1405ec200(dVar4 / dVar3);
  if (dVar3 <= dVar4) {
    *(undefined1 *)(param_1 + 0x1438) = 0;
    dVar3 = dVar1;
  }
  else {
    dVar3 = dVar2;
    if ((0.0 <= dVar5) && (dVar3 = dVar1, dVar5 <= 1.0)) {
      dVar3 = dVar2 + (dVar1 - dVar2) * dVar5;
    }
  }
  FUN_140570b00(param_1,dVar3);
  FUN_140572300(param_1,1);
  return;
}



/* 14056ae70  FUN_14056ae70  size=205 */

/* [analysis] engine; 205 bytes, 47 instrs, 7 branches; callers: 0, callees: 2 */

void FUN_14056ae70(undefined8 param_1,undefined4 param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  
  if (DAT_1419d5b08 == '\0') {
    if (DAT_1419d5a10 == DAT_1419d5a30) {
      FUN_140574c70(&DAT_1419d46d0,DAT_1419d5a28,param_2);
      return;
    }
    DAT_1419d5a28 = DAT_1419d5a10;
    FUN_140574c70(&DAT_1419d46d0,DAT_1419d5a30,param_2);
    iVar4 = 0;
    lVar1 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar1;
    if (lVar3 != lVar1) {
      lVar2 = 0;
      while (*(int *)(lVar2 + 0x20 + DAT_140d93920) != 0x11) {
        iVar4 = iVar4 + 1;
        lVar2 = lVar2 + 0x140;
        if ((ulonglong)(lVar3 - lVar1) <= (ulonglong)(longlong)iVar4) {
          return;
        }
      }
      if ((longlong)iVar4 * 0x140 + DAT_140d93920 != 0) {
        FUN_140276120();
        return;
      }
    }
  }
  return;
}



/* 14056af50  FUN_14056af50  size=361 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 361 bytes, 85 instrs, 15 branches; callers: 2, callees: 2 */

void FUN_14056af50(undefined8 param_1,double param_2,undefined8 param_3)

{
  double dVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  byte bVar6;
  
  if ((DAT_1419d5b08 == '\0') && (0.0 < param_2)) {
    param_2 = DAT_1419d5a10 * param_2;
    dVar1 = DAT_1419d5a38;
    if ((DAT_1419d5a38 <= param_2) && (dVar1 = DAT_1419d5a40, param_2 <= DAT_1419d5a40)) {
      dVar1 = param_2;
    }
    _DAT_1419d5b38 = DAT_1419d5a10;
    _DAT_1419d5b40 = DAT_1419d5a38;
    if ((DAT_1419d5a38 <= dVar1) && (_DAT_1419d5b40 = DAT_1419d5a40, dVar1 <= DAT_1419d5a40)) {
      _DAT_1419d5b40 = dVar1;
    }
    if (DAT_1419d5a10 != _DAT_1419d5b40) {
      _DAT_1419d5b48 = 0;
      DAT_1419d5b08 = '\x01';
      _DAT_1419d5b50 = param_3;
      FUN_140275d60(_DAT_1419d5b40,0x10,&DAT_1419d5b40);
    }
    bVar6 = 0;
    iVar5 = 0;
    lVar4 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar4;
    if (lVar3 != lVar4) {
      lVar2 = 0;
      while (*(int *)(lVar2 + 0x20 + DAT_140d93920) != 0x10) {
        iVar5 = iVar5 + 1;
        lVar2 = lVar2 + 0x140;
        if ((ulonglong)(lVar3 - lVar4) <= (ulonglong)(longlong)iVar5) {
          return;
        }
      }
      lVar4 = (longlong)iVar5 * 0x140 + DAT_140d93920;
      if ((lVar4 != 0) && ((*(byte *)(lVar4 + 0x130) & 1) != 0)) {
        if ((*(float *)(lVar4 + 0x98) <= (float)dVar1) && ((float)dVar1 < *(float *)(lVar4 + 0x9c)))
        {
          bVar6 = 1;
        }
        if (bVar6 != (*(byte *)(lVar4 + 0x130) >> 2 & 1)) {
          FUN_140276120();
        }
      }
    }
  }
  return;
}



/* 14056b0c0  FUN_14056b0c0  size=273 */

/* [analysis] engine; 273 bytes, 69 instrs, 11 branches; callers: 3, callees: 3 */

void FUN_14056b0c0(longlong param_1,double param_2)

{
  double dVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  int iVar5;
  byte bVar6;
  
  if ((*(char *)(param_1 + 0x1438) == '\0') && (0.0 < param_2)) {
    param_2 = param_2 * *(double *)(param_1 + 0x1340);
    dVar1 = *(double *)(param_1 + 0x1368);
    if ((*(double *)(param_1 + 0x1368) <= param_2) &&
       (dVar1 = *(double *)(param_1 + 0x1370), param_2 <= *(double *)(param_1 + 0x1370))) {
      dVar1 = param_2;
    }
    FUN_140570b00(0,dVar1);
    FUN_140572300(param_1,1);
    bVar6 = 0;
    iVar5 = 0;
    lVar4 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
    lVar3 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar4;
    if (lVar3 != lVar4) {
      lVar2 = 0;
      while (*(int *)(lVar2 + 0x20 + DAT_140d93920) != 0x10) {
        iVar5 = iVar5 + 1;
        lVar2 = lVar2 + 0x140;
        if ((ulonglong)(lVar3 - lVar4) <= (ulonglong)(longlong)iVar5) {
          return;
        }
      }
      lVar4 = (longlong)iVar5 * 0x140 + DAT_140d93920;
      if ((lVar4 != 0) && ((*(byte *)(lVar4 + 0x130) & 1) != 0)) {
        if ((*(float *)(lVar4 + 0x98) <= (float)dVar1) && ((float)dVar1 < *(float *)(lVar4 + 0x9c)))
        {
          bVar6 = 1;
        }
        if (bVar6 != (*(byte *)(lVar4 + 0x130) >> 2 & 1)) {
          FUN_140276120();
        }
      }
    }
  }
  return;
}



/* 14056b1e0  FUN_14056b1e0  size=3623 */

/* [analysis] engine; 3623 bytes, 769 instrs, 54 branches; callers: 1, callees: 15 */

void FUN_14056b1e0(longlong param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined1 auVar5 [16];
  undefined1 auVar6 [16];
  undefined1 auVar7 [16];
  undefined1 auVar8 [16];
  undefined1 auVar9 [16];
  double dVar10;
  undefined1 auVar11 [16];
  undefined1 auVar12 [16];
  double dVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  undefined8 uVar16;
  undefined8 uVar17;
  undefined8 uVar18;
  int iVar19;
  double *pdVar20;
  undefined4 *puVar21;
  undefined8 *puVar22;
  longlong *plVar23;
  int iVar24;
  longlong lVar25;
  ulonglong uVar26;
  longlong lVar27;
  longlong lVar28;
  ulonglong uVar29;
  ulonglong uVar30;
  ulonglong uVar31;
  longlong *plVar32;
  ulonglong uVar33;
  ulonglong uVar34;
  ulonglong uVar35;
  longlong lVar36;
  undefined4 uVar37;
  double dVar38;
  double dVar39;
  double dVar40;
  double dVar41;
  undefined8 uVar42;
  undefined4 uVar44;
  double dVar43;
  undefined4 uVar45;
  undefined4 uVar46;
  undefined4 uVar47;
  uint uVar48;
  undefined4 uVar49;
  undefined4 uVar50;
  undefined4 uVar51;
  uint uVar52;
  float fVar53;
  undefined4 uVar54;
  undefined4 uVar55;
  undefined4 uVar56;
  undefined4 uVar57;
  ulonglong local_res8;
  undefined8 local_178;
  undefined8 uStack_170;
  undefined8 local_168;
  ulonglong uStack_160;
  undefined8 uStack_158;
  ulonglong uStack_150;
  undefined8 uStack_148;
  ulonglong local_140;
  undefined8 local_138;
  undefined8 uStack_130;
  double local_128;
  undefined4 uStack_120;
  undefined4 uStack_11c;
  longlong local_118;
  ulonglong local_110;
  longlong local_108;
  ulonglong local_100;
  longlong local_f8;
  ulonglong local_f0;
  undefined1 local_c8 [16];
  undefined1 local_b8 [16];
  undefined1 local_a8 [128];
  
  iVar19 = *(int *)(param_1 + 0x1430);
  local_168 = 0;
  local_140 = 0;
  uStack_160 = 0;
  uStack_158 = 0;
  uStack_150 = 0;
  uStack_148 = 0;
  if (iVar19 == 7) {
    uVar45 = *(undefined4 *)(param_1 + 0x1580);
    uVar46 = *(undefined4 *)(param_1 + 0x1584);
    uVar37 = *(undefined4 *)(param_1 + 0x1588);
    uVar44 = *(undefined4 *)(param_1 + 0x158c);
    uVar34 = *(ulonglong *)(param_1 + 0x15a8);
    uVar47 = *(undefined4 *)(param_1 + 0x1590);
    uVar49 = *(undefined4 *)(param_1 + 0x1594);
    uVar50 = *(undefined4 *)(param_1 + 0x1598);
    uVar51 = *(undefined4 *)(param_1 + 0x159c);
    uVar35 = *(ulonglong *)(param_1 + 0x1598);
    uVar54 = *(undefined4 *)(param_1 + 0x15a0);
    uVar55 = *(undefined4 *)(param_1 + 0x15a4);
    uVar56 = *(undefined4 *)(param_1 + 0x15a8);
    uVar57 = *(undefined4 *)(param_1 + 0x15ac);
    uVar31 = *(ulonglong *)(param_1 + 0x1588);
    *(undefined1 *)(param_1 + 0x1434) = 0;
LAB_14056bec9:
    uVar29 = CONCAT44(uVar49,uVar47);
    uVar30 = CONCAT44(uVar55,uVar54);
    uVar26 = CONCAT44(uVar46,uVar45);
    uVar33 = CONCAT44(uVar44,uVar37);
    uVar14 = CONCAT44(uVar51,uVar50);
    uVar15 = CONCAT44(uVar57,uVar56);
  }
  else {
    dVar41 = 0.0;
    if (iVar19 == 8) {
      lVar25 = *(longlong *)(param_1 + 0x1600);
      if (lVar25 == 0) {
        *(undefined1 *)(param_1 + 0x1434) = 0;
        return;
      }
      if ((*(char *)(param_1 + 0x143a) == '\0') && (*(int *)(lVar25 + 0xa0) != DAT_140855110)) {
        dVar43 = DAT_1408550f0 + *(double *)(lVar25 + 0x98);
        *(int *)(lVar25 + 0xa0) = DAT_140855110;
        *(double *)(lVar25 + 0x98) = dVar43;
        iVar19 = *(int *)(param_1 + 0x1430);
      }
      if (iVar19 != 8) goto LAB_14056b371;
      dVar43 = *(double *)(*(longlong *)(param_1 + 0x1600) + 0x98);
      dVar38 = *(double *)(param_1 + 0x14e0);
      if (*(char *)(param_1 + 0x143a) != '\0') {
        dVar38 = *(double *)(param_1 + 0x14e0) + 1000.0;
      }
    }
    else {
      fVar53 = (float)((double)*(float *)(param_1 + 0x154c) + DAT_1408550f0);
      *(float *)(param_1 + 0x154c) = fVar53;
      if (fVar53 < *(float *)(param_1 + 0x1554)) {
        return;
      }
LAB_14056b371:
      dVar43 = (double)(*(float *)(param_1 + 0x155c) + *(float *)(param_1 + 0x1558) +
                       *(float *)(param_1 + 0x1560));
      if (0.0 < dVar43) {
        dVar43 = (double)(*(float *)(param_1 + 0x154c) - *(float *)(param_1 + 0x1554)) / dVar43;
      }
      else {
        dVar43 = 1.0;
      }
      dVar38 = 1.0;
      if ((iVar19 == 6) && (dVar38 = 1.0, DAT_1407e9988 != 0)) {
        local_138 = *(undefined8 *)(DAT_1407e9988 + 0xa4c);
        uStack_130 = *(undefined8 *)(DAT_1407e9988 + 0xa54);
        local_128 = *(double *)(DAT_1407e9988 + 0xa5c);
        uStack_120 = *(undefined4 *)(DAT_1407e9988 + 0xa64);
        uStack_11c = *(undefined4 *)(DAT_1407e9988 + 0xa68);
        pdVar20 = (double *)FUN_14002da70(&local_138,&local_118);
        dVar38 = *(double *)(param_1 + 0x15e8);
        dVar39 = *(double *)(param_1 + 0x15e0);
        dVar13 = *(double *)(param_1 + 0x15f0);
        dVar10 = pdVar20[1];
        dVar1 = pdVar20[7];
        dVar40 = pdVar20[4];
        dVar2 = pdVar20[5];
        dVar3 = pdVar20[2];
        dVar4 = pdVar20[8];
        FUN_140440660(&local_178,
                      SUB84(dVar38 * pdVar20[3] + dVar39 * *pdVar20 + dVar13 * pdVar20[6],0));
        uVar17 = uStack_170;
        uVar42 = local_178;
        FUN_140440660(&local_178,SUB84(dVar38 * dVar40 + dVar39 * dVar10 + dVar13 * dVar1,0));
        uVar18 = uStack_170;
        uVar16 = local_178;
        FUN_140440660(&local_178,SUB84(dVar38 * dVar2 + dVar39 * dVar3 + dVar13 * dVar4,0));
        *(undefined8 *)(param_1 + 0x1580) = uVar42;
        *(undefined8 *)(param_1 + 0x1588) = uVar17;
        *(undefined8 *)(param_1 + 0x1590) = uVar16;
        *(undefined8 *)(param_1 + 0x1598) = uVar18;
        *(undefined8 *)(param_1 + 0x15a0) = local_178;
        *(undefined8 *)(param_1 + 0x15a8) = uStack_170;
        dVar38 = 1.0;
      }
    }
    dVar39 = 1.0;
    if ((dVar38 <= dVar43) || (*(char *)(param_1 + 0x15f8) != '\0')) {
      if ((*(int *)(param_1 + 0x1430) == 8) && (*(char *)(param_1 + 0x15f8) == '\0')) {
        lVar25 = *(longlong *)(param_1 + 0x1600);
        lVar27 = *(longlong *)(lVar25 + 0x50);
        iVar24 = (int)((*(longlong *)(lVar25 + 0x58) - lVar27) / 0x48) + -1;
        iVar19 = 0;
        if (-1 < iVar24) {
          iVar19 = iVar24;
        }
        pdVar20 = (double *)(lVar27 + 8 + (longlong)iVar19 * 0x48);
        dVar10 = *pdVar20;
        dVar1 = pdVar20[1];
        local_128 = *(double *)(lVar27 + 0x18 + (longlong)iVar19 * 0x48);
        dVar41 = *(double *)(lVar25 + 0x260);
        dVar13 = local_128 * *(double *)(lVar25 + 0x298);
        dVar43 = *(double *)(lVar25 + 0x278);
        dVar38 = *(double *)(lVar25 + 0x280);
        dVar40 = local_128 * *(double *)(lVar25 + 0x290);
        dVar39 = *(double *)(lVar25 + 0x268);
        puVar22 = (undefined8 *)
                  FUN_140440660(&local_138,
                                SUB84(dVar1 * *(double *)(lVar25 + 0x270) +
                                      dVar10 * *(double *)(lVar25 + 600) +
                                      local_128 * *(double *)(lVar25 + 0x288),0));
        uVar42 = puVar22[1];
        *(undefined8 *)(param_1 + 0x1580) = *puVar22;
        *(undefined8 *)(param_1 + 0x1588) = uVar42;
        puVar22 = (undefined8 *)
                  FUN_140440660(&local_138,SUB84(dVar1 * dVar43 + dVar10 * dVar41 + dVar40,0));
        uVar42 = puVar22[1];
        *(undefined8 *)(param_1 + 0x1590) = *puVar22;
        *(undefined8 *)(param_1 + 0x1598) = uVar42;
        puVar22 = (undefined8 *)
                  FUN_140440660(&local_138,SUB84(dVar1 * dVar38 + dVar10 * dVar39 + dVar13,0));
        uVar42 = puVar22[1];
        *(undefined8 *)(param_1 + 0x15a0) = *puVar22;
        *(undefined8 *)(param_1 + 0x15a8) = uVar42;
        lVar25 = *(longlong *)(*(longlong *)(param_1 + 0x1600) + 0x50);
        iVar24 = (int)((*(longlong *)(*(longlong *)(param_1 + 0x1600) + 0x58) - lVar25) / 0x48) + -1
        ;
        iVar19 = 0;
        if (-1 < iVar24) {
          iVar19 = iVar24;
        }
        FUN_14003a6b0(&DAT_140e66048,*(undefined4 *)(lVar25 + 0x40 + (longlong)iVar19 * 0x48));
        if (((DAT_140c9f278 & 8) != 0) && (DAT_140da2571 != '\0')) {
          FUN_1402bbe80(&DAT_140d96220,1,0);
        }
      }
      lVar25 = 0x374;
      if (*(char *)(param_1 + 0x15f8) == '\0') {
        lVar25 = 0x1580;
      }
      iVar19 = *(int *)(param_1 + 0x15fc);
      puVar21 = (undefined4 *)(lVar25 + param_1);
      uVar45 = *puVar21;
      uVar46 = puVar21[1];
      uVar37 = puVar21[2];
      uVar44 = puVar21[3];
      puVar21 = (undefined4 *)(lVar25 + 0x10 + param_1);
      uVar47 = *puVar21;
      uVar49 = puVar21[1];
      uVar50 = puVar21[2];
      uVar51 = puVar21[3];
      puVar21 = (undefined4 *)(lVar25 + 0x20 + param_1);
      uVar54 = *puVar21;
      uVar55 = puVar21[1];
      uVar56 = puVar21[2];
      uVar57 = puVar21[3];
      *(undefined8 *)(param_1 + 0x1448) = 0;
      *(undefined8 *)(param_1 + 0x1440) = 0x3ff0000000000000;
      *(undefined1 *)(param_1 + 0x1434) = 0;
      *(undefined4 *)(param_1 + 0x143c) = 0;
      if (iVar19 != 4) {
        if (iVar19 == 0) {
          FUN_140575f90(param_1);
        }
        else if (iVar19 == 1) {
          FUN_14057a230(param_1);
        }
        else if (iVar19 == 2) {
          FUN_14057a4a0(param_1);
        }
        *(undefined4 *)(param_1 + 0x142c) = 3;
        *(undefined4 *)(param_1 + 0x1428) = 3;
      }
LAB_14056be9e:
      auVar12._4_4_ = uVar55;
      auVar12._0_4_ = uVar54;
      auVar12._8_4_ = uVar56;
      auVar12._12_4_ = uVar57;
      uVar34 = auVar12._8_8_;
      auVar11._4_4_ = uVar49;
      auVar11._0_4_ = uVar47;
      auVar11._8_4_ = uVar50;
      auVar11._12_4_ = uVar51;
      uVar35 = auVar11._8_8_;
      auVar9._4_4_ = uVar46;
      auVar9._0_4_ = uVar45;
      auVar9._8_4_ = uVar37;
      auVar9._12_4_ = uVar44;
      uVar31 = auVar9._8_8_;
      goto LAB_14056bec9;
    }
    iVar19 = *(int *)(param_1 + 0x1430);
    if (iVar19 == 8) {
      uVar42 = *(undefined8 *)(param_1 + 0x1600);
      dVar38 = (double)FUN_1401d36e0(uVar42);
      dVar38 = dVar38 * (dVar43 / *(double *)(param_1 + 0x14e0));
      *(double *)(param_1 + 0x1440) = dVar38;
      dVar43 = (double)FUN_1401d36e0(uVar42);
      *(double *)(param_1 + 0x1448) = dVar43 - dVar38;
      local_128 = 0.0;
      local_138 = 0;
      uStack_130 = 0;
      FUN_1401d3d60(uVar42);
      puVar21 = (undefined4 *)FUN_140440660(&local_178,(int)local_138);
      uVar45 = *puVar21;
      uVar46 = puVar21[1];
      uVar37 = (undefined4)*(ulonglong *)(puVar21 + 2);
      uVar44 = puVar21[3];
      uVar33 = *(ulonglong *)(puVar21 + 2);
      puVar21 = (undefined4 *)FUN_140440660(&local_178,(int)uStack_130);
      uVar47 = *puVar21;
      uVar49 = puVar21[1];
      uVar50 = (undefined4)*(ulonglong *)(puVar21 + 2);
      uVar51 = puVar21[3];
      uVar14 = *(ulonglong *)(puVar21 + 2);
      puVar21 = (undefined4 *)FUN_140440660(&local_178,SUB84(local_128,0));
      uVar54 = *puVar21;
      uVar55 = puVar21[1];
      uVar56 = (undefined4)*(ulonglong *)(puVar21 + 2);
      uVar57 = puVar21[3];
      uVar15 = *(ulonglong *)(puVar21 + 2);
      FUN_1401d3780(*(undefined8 *)(param_1 + 0x1600),(int)*(undefined8 *)(param_1 + 0x1440),
                    &local_res8);
      FUN_14003a6b0(&DAT_140e66048,(undefined4)local_res8);
      if (dVar38 == 0.0) {
        *(undefined8 *)(param_1 + 0x11a8) = 0;
        *(undefined8 *)(param_1 + 0x11b0) = 0;
        *(undefined8 *)(param_1 + 0x1198) = *(undefined8 *)(param_1 + 0x11a8);
        *(undefined8 *)(param_1 + 0x11a0) = *(undefined8 *)(param_1 + 0x11b0);
        *(undefined8 *)(param_1 + 0x1188) = *(undefined8 *)(param_1 + 0x11a8);
        *(undefined8 *)(param_1 + 0x1190) = *(undefined8 *)(param_1 + 0x11b0);
        goto LAB_14056bfa2;
      }
      goto LAB_14056be9e;
    }
    fVar53 = *(float *)(param_1 + 0x155c) + *(float *)(param_1 + 0x1558);
    dVar41 = (double)(fVar53 + *(float *)(param_1 + 0x1560));
    if (0.0 < dVar41) {
      dVar38 = (double)*(float *)(param_1 + 0x1558);
      dVar43 = (double)(*(float *)(param_1 + 0x154c) - *(float *)(param_1 + 0x1554));
      dVar13 = dVar38 / dVar41;
      if (dVar38 <= dVar43) {
        dVar39 = (double)*(float *)(param_1 + 0x155c);
        if ((double)fVar53 <= dVar43) {
          dVar10 = (double)*(float *)(param_1 + 0x1560);
          dVar43 = (double)FUN_1405ec200(1.0 - ((dVar43 - dVar38) - dVar39) / dVar10,
                                         SUB84((double)*(float *)(param_1 + 0x1568),0));
          dVar39 = ((1.0 - dVar43) * dVar10) / dVar41 + dVar39 / dVar41 + dVar13;
        }
        else {
          dVar39 = (((dVar43 - dVar38) / dVar39) * dVar39) / dVar41 + dVar13;
        }
      }
      else {
        dVar39 = (double)FUN_1405ec200();
        dVar39 = dVar39 * dVar13;
      }
    }
    *(double *)(param_1 + 0x1440) = dVar39;
    *(double *)(param_1 + 0x1448) =
         (double)(*(float *)(param_1 + 0x155c) + *(float *)(param_1 + 0x1558) +
                 *(float *)(param_1 + 0x1560)) - (double)*(float *)(param_1 + 0x154c);
    if (iVar19 == 5) {
      puVar22 = (undefined8 *)FUN_140440660(local_c8,SUB84(dVar39,0));
      local_110 = *(ulonglong *)(param_1 + 0x1588) - *(longlong *)(param_1 + 0x15b8);
      local_100 = *(ulonglong *)(param_1 + 0x1598) - *(longlong *)(param_1 + 0x15c8);
      lVar25 = *(longlong *)(param_1 + 0x1580) - *(longlong *)(param_1 + 0x15b0);
      local_f0 = *(ulonglong *)(param_1 + 0x15a8) - *(longlong *)(param_1 + 0x15d8);
      lVar27 = *(longlong *)(param_1 + 0x15a0) - *(longlong *)(param_1 + 0x15d0);
      lVar28 = *(longlong *)(param_1 + 0x1590) - *(longlong *)(param_1 + 0x15c0);
      local_178 = *puVar22;
      uStack_170 = puVar22[1];
      local_118 = lVar25 + -1;
      if (local_110 <= *(ulonglong *)(param_1 + 0x1588)) {
        local_118 = lVar25;
      }
      local_108 = lVar28 + -1;
      if (local_100 <= *(ulonglong *)(param_1 + 0x1598)) {
        local_108 = lVar28;
      }
      local_f8 = lVar27 + -1;
      if (local_f0 <= *(ulonglong *)(param_1 + 0x15a8)) {
        local_f8 = lVar27;
      }
      puVar21 = (undefined4 *)FUN_14043fb80(local_b8,&local_f8,&local_178);
      uVar45 = *puVar21;
      uVar46 = puVar21[1];
      uVar37 = puVar21[2];
      uVar44 = puVar21[3];
      puVar21 = (undefined4 *)FUN_14043fb80(local_a8,&local_108,&local_178);
      uVar47 = *puVar21;
      uVar49 = puVar21[1];
      uVar50 = puVar21[2];
      uVar51 = puVar21[3];
      plVar23 = (longlong *)FUN_14043fb80(&local_138,&local_118,&local_178);
      auVar5._4_4_ = uVar46;
      auVar5._0_4_ = uVar45;
      auVar5._8_4_ = uVar37;
      auVar5._12_4_ = uVar44;
      uVar34 = CONCAT44(uVar46,uVar45) + *(longlong *)(param_1 + 0x15d0);
      local_140 = auVar5._8_8_ + *(ulonglong *)(param_1 + 0x15d8);
      auVar7._4_4_ = uVar49;
      auVar7._0_4_ = uVar47;
      auVar7._8_4_ = uVar50;
      auVar7._12_4_ = uVar51;
      uStack_148 = uVar34 + 1;
      if (*(ulonglong *)(param_1 + 0x15d8) <= local_140) {
        uStack_148 = uVar34;
      }
      uVar34 = CONCAT44(uVar49,uVar47) + *(longlong *)(param_1 + 0x15c0);
      uStack_150 = auVar7._8_8_ + *(ulonglong *)(param_1 + 0x15c8);
      uStack_158 = uVar34 + 1;
      if (*(ulonglong *)(param_1 + 0x15c8) <= uStack_150) {
        uStack_158 = uVar34;
      }
      uVar34 = *plVar23 + *(longlong *)(param_1 + 0x15b0);
      uStack_160 = plVar23[1] + *(ulonglong *)(param_1 + 0x15b8);
      local_168 = uVar34 + 1;
      if (*(ulonglong *)(param_1 + 0x15b8) <= uStack_160) {
        local_168 = uVar34;
      }
      uVar34 = uStack_148;
      uVar35 = local_140;
      if (0x7fffffffffffffff < uStack_148) {
        uVar35 = -local_140;
        uVar34 = ~uStack_148;
        if (uVar35 == 0) {
          uVar34 = uVar34 + 1;
        }
      }
      dVar41 = (double)(uVar35 >> 0x20) * 3.552713678800501e-15 +
               (double)(uVar35 & 0xffffffff) * 8.271806125530277e-25 +
               (double)(uVar34 & 0xffffffff) * 1.52587890625e-05 +
               (double)(uVar34 >> 0x20) * 65536.0;
      if (0x7fffffffffffffff < uStack_148) {
        dVar41 = -dVar41;
      }
      uVar34 = uStack_158;
      uVar35 = uStack_150;
      if (0x7fffffffffffffff < uStack_158) {
        uVar35 = -uStack_150;
        uVar34 = ~uStack_158;
        if (uVar35 == 0) {
          uVar34 = uVar34 + 1;
        }
      }
      dVar43 = (double)(uVar35 >> 0x20) * 3.552713678800501e-15 +
               (double)(uVar35 & 0xffffffff) * 8.271806125530277e-25 +
               (double)(uVar34 & 0xffffffff) * 1.52587890625e-05 +
               (double)(uVar34 >> 0x20) * 65536.0;
      uVar45 = SUB84(dVar43,0);
      uVar52 = (uint)((ulonglong)dVar43 >> 0x20);
      if (0x7fffffffffffffff < uStack_158) {
        uVar52 = uVar52 ^ 0x80000000;
      }
      uVar34 = local_168;
      uVar35 = uStack_160;
      if (0x7fffffffffffffff < local_168) {
        uVar35 = -uStack_160;
        uVar34 = ~local_168;
        if (uVar35 == 0) {
          uVar34 = uVar34 + 1;
        }
      }
      dVar43 = (double)(uVar35 >> 0x20) * 3.552713678800501e-15 +
               (double)(uVar35 & 0xffffffff) * 8.271806125530277e-25 +
               (double)(uVar34 & 0xffffffff) * 1.52587890625e-05 +
               (double)(uVar34 >> 0x20) * 65536.0;
      uVar46 = SUB84(dVar43,0);
      uVar48 = (uint)((ulonglong)dVar43 >> 0x20);
      if (0x7fffffffffffffff < local_168) {
        uVar48 = uVar48 ^ 0x80000000;
      }
      dVar43 = *(double *)(param_1 + 0x1570);
      dVar38 = *(double *)(param_1 + 0x1578);
      dVar39 = *(double *)(param_1 + 0x1440);
      dVar41 = (double)CONCAT44(uVar48,uVar46) * (double)CONCAT44(uVar48,uVar46) +
               (double)CONCAT44(uVar52,uVar45) * (double)CONCAT44(uVar52,uVar45) + dVar41 * dVar41;
      if (dVar41 < 0.0) {
        dVar41 = (double)FUN_14014eb10();
      }
      else {
        dVar41 = SQRT(dVar41);
      }
      FUN_140068510(&local_168,SUB84(((dVar38 - dVar43) * dVar39 + dVar43) / dVar41,0));
      uVar29 = uStack_158;
      uVar30 = uStack_148;
      uVar31 = uStack_160;
      uVar34 = local_140;
      uVar35 = uStack_150;
      uVar26 = local_168;
      uVar45 = (undefined4)local_168;
      uVar46 = local_168._4_4_;
      uVar47 = (undefined4)uStack_158;
      uVar49 = uStack_158._4_4_;
      uVar54 = (undefined4)uStack_148;
      uVar55 = uStack_148._4_4_;
      uVar33 = uStack_160;
      uVar14 = uStack_150;
      uVar15 = local_140;
    }
    else {
      puVar22 = (undefined8 *)FUN_140440660(&local_138,SUB84(dVar39,0));
      local_110 = *(ulonglong *)(param_1 + 0x1588) - *(longlong *)(param_1 + 0x15b8);
      local_100 = *(ulonglong *)(param_1 + 0x1598) - *(longlong *)(param_1 + 0x15c8);
      lVar25 = *(longlong *)(param_1 + 0x1580) - *(longlong *)(param_1 + 0x15b0);
      local_f0 = *(ulonglong *)(param_1 + 0x15a8) - *(longlong *)(param_1 + 0x15d8);
      lVar27 = *(longlong *)(param_1 + 0x15a0) - *(longlong *)(param_1 + 0x15d0);
      lVar28 = *(longlong *)(param_1 + 0x1590) - *(longlong *)(param_1 + 0x15c0);
      local_178 = *puVar22;
      uStack_170 = puVar22[1];
      local_118 = lVar25 + -1;
      if (local_110 <= *(ulonglong *)(param_1 + 0x1588)) {
        local_118 = lVar25;
      }
      local_108 = lVar28 + -1;
      if (local_100 <= *(ulonglong *)(param_1 + 0x1598)) {
        local_108 = lVar28;
      }
      local_f8 = lVar27 + -1;
      if (local_f0 <= *(ulonglong *)(param_1 + 0x15a8)) {
        local_f8 = lVar27;
      }
      puVar21 = (undefined4 *)FUN_14043fb80(local_a8,&local_f8,&local_178);
      uVar45 = *puVar21;
      uVar46 = puVar21[1];
      uVar37 = puVar21[2];
      uVar44 = puVar21[3];
      puVar21 = (undefined4 *)FUN_14043fb80(local_b8,&local_108,&local_178);
      uVar47 = *puVar21;
      uVar49 = puVar21[1];
      uVar50 = puVar21[2];
      uVar51 = puVar21[3];
      plVar23 = (longlong *)FUN_14043fb80(local_c8,&local_118,&local_178);
      auVar6._4_4_ = uVar46;
      auVar6._0_4_ = uVar45;
      auVar6._8_4_ = uVar37;
      auVar6._12_4_ = uVar44;
      uVar33 = CONCAT44(uVar46,uVar45) + *(longlong *)(param_1 + 0x15d0);
      uVar30 = CONCAT44(uVar49,uVar47) + *(longlong *)(param_1 + 0x15c0);
      uVar34 = auVar6._8_8_ + *(ulonglong *)(param_1 + 0x15d8);
      auVar8._4_4_ = uVar49;
      auVar8._0_4_ = uVar47;
      auVar8._8_4_ = uVar50;
      auVar8._12_4_ = uVar51;
      uVar29 = *plVar23 + *(longlong *)(param_1 + 0x15b0);
      uVar35 = auVar8._8_8_ + *(ulonglong *)(param_1 + 0x15c8);
      uVar31 = plVar23[1] + *(ulonglong *)(param_1 + 0x15b8);
      uVar26 = uVar29 + 1;
      if (*(ulonglong *)(param_1 + 0x15b8) <= uVar31) {
        uVar26 = uVar29;
      }
      uVar29 = uVar30 + 1;
      if (*(ulonglong *)(param_1 + 0x15c8) <= uVar35) {
        uVar29 = uVar30;
      }
      local_168._0_4_ = (undefined4)uVar26;
      local_168._4_4_ = (undefined4)(uVar26 >> 0x20);
      uStack_158._0_4_ = (undefined4)uVar29;
      uStack_158._4_4_ = (undefined4)(uVar29 >> 0x20);
      uVar30 = uVar33 + 1;
      if (*(ulonglong *)(param_1 + 0x15d8) <= uVar34) {
        uVar30 = uVar33;
      }
      uStack_148._0_4_ = (undefined4)uVar30;
      uStack_148._4_4_ = (undefined4)(uVar30 >> 0x20);
      uVar45 = (undefined4)local_168;
      uVar46 = local_168._4_4_;
      uVar47 = (undefined4)uStack_158;
      uVar49 = uStack_158._4_4_;
      uVar54 = (undefined4)uStack_148;
      uVar55 = uStack_148._4_4_;
      local_res8 = uVar31;
      local_168 = uVar26;
      uStack_160 = uVar31;
      uStack_158 = uVar29;
      uStack_150 = uVar35;
      uStack_148 = uVar30;
      local_140 = uVar34;
      uVar33 = uVar31;
      uVar14 = uVar35;
      uVar15 = uVar34;
    }
  }
  lVar36 = uVar26 - *(longlong *)(param_1 + 0x374);
  lVar28 = uVar30 - *(longlong *)(param_1 + 0x394);
  plVar23 = (longlong *)(param_1 + 0x1198);
  lVar27 = uVar29 - *(longlong *)(param_1 + 900);
  uVar26 = uVar31 - *(longlong *)(param_1 + 0x37c);
  uVar30 = uVar34 - *(longlong *)(param_1 + 0x39c);
  uVar29 = uVar35 - *(longlong *)(param_1 + 0x38c);
  plVar32 = (longlong *)(param_1 + 0x11a8);
  lVar25 = lVar36 + -1;
  if (uVar26 <= uVar31) {
    lVar25 = lVar36;
  }
  *(longlong *)(param_1 + 0x1188) = lVar25;
  *(ulonglong *)(param_1 + 0x1190) = uVar26;
  lVar25 = lVar27 + -1;
  if (uVar29 <= uVar35) {
    lVar25 = lVar27;
  }
  *plVar23 = lVar25;
  *(ulonglong *)(param_1 + 0x11a0) = uVar29;
  lVar25 = lVar28 + -1;
  if (uVar30 <= uVar34) {
    lVar25 = lVar28;
  }
  *plVar32 = lVar25;
  *(ulonglong *)(param_1 + 0x11b0) = uVar30;
  dVar41 = (double)FUN_140440790((longlong *)(param_1 + 0x1188));
  uVar42 = FUN_140440790(plVar23);
  uVar37 = (undefined4)uVar42;
  uVar44 = (undefined4)((ulonglong)uVar42 >> 0x20);
  dVar43 = (double)FUN_140440790(plVar32);
  dVar41 = dVar41 * dVar41 + (double)CONCAT44(uVar44,uVar37) * (double)CONCAT44(uVar44,uVar37) +
           dVar43 * dVar43;
  if (dVar41 < 0.0) {
    dVar41 = (double)FUN_14014eb10();
  }
  else {
    dVar41 = SQRT(dVar41);
  }
LAB_14056bfa2:
  *(double *)(param_1 + 0x11b8) = dVar41;
  *(undefined4 *)(param_1 + 0x374) = uVar45;
  *(undefined4 *)(param_1 + 0x378) = uVar46;
  *(ulonglong *)(param_1 + 0x37c) = uVar33;
  *(undefined4 *)(param_1 + 900) = uVar47;
  *(undefined4 *)(param_1 + 0x388) = uVar49;
  *(ulonglong *)(param_1 + 0x38c) = uVar14;
  *(undefined4 *)(param_1 + 0x394) = uVar54;
  *(undefined4 *)(param_1 + 0x398) = uVar55;
  *(ulonglong *)(param_1 + 0x39c) = uVar15;
  return;
}



/* 14056c010  FUN_14056c010  size=321 */

/* [analysis] engine; 321 bytes, 64 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_14056c010(longlong param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  double dVar9;
  undefined8 uVar10;
  undefined8 uVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  double *pdVar14;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined1 local_88 [128];
  
  if ((*(int *)(param_1 + 0x1430) == 6) && (DAT_1407e9988 != 0)) {
    local_a8 = *(undefined4 *)(DAT_1407e9988 + 0xa4c);
    uStack_a4 = *(undefined4 *)(DAT_1407e9988 + 0xa50);
    uStack_a0 = *(undefined4 *)(DAT_1407e9988 + 0xa54);
    uStack_9c = *(undefined4 *)(DAT_1407e9988 + 0xa58);
    local_98 = *(undefined4 *)(DAT_1407e9988 + 0xa5c);
    uStack_94 = *(undefined4 *)(DAT_1407e9988 + 0xa60);
    uStack_90 = *(undefined4 *)(DAT_1407e9988 + 0xa64);
    uStack_8c = *(undefined4 *)(DAT_1407e9988 + 0xa68);
    pdVar14 = (double *)FUN_14002da70(&local_a8,local_88);
    dVar1 = *(double *)(param_1 + 0x15e8);
    dVar2 = *(double *)(param_1 + 0x15e0);
    dVar3 = *(double *)(param_1 + 0x15f0);
    dVar4 = pdVar14[1];
    dVar5 = pdVar14[7];
    dVar6 = pdVar14[4];
    dVar7 = pdVar14[5];
    dVar8 = pdVar14[2];
    dVar9 = pdVar14[8];
    FUN_140440660(&local_a8,SUB84(dVar1 * pdVar14[3] + dVar2 * *pdVar14 + dVar3 * pdVar14[6],0));
    uVar10 = CONCAT44(uStack_a4,local_a8);
    uVar12 = CONCAT44(uStack_9c,uStack_a0);
    FUN_140440660(&local_a8,SUB84(dVar1 * dVar6 + dVar2 * dVar4 + dVar3 * dVar5,0));
    uVar11 = CONCAT44(uStack_a4,local_a8);
    uVar13 = CONCAT44(uStack_9c,uStack_a0);
    FUN_140440660(&local_a8,SUB84(dVar1 * dVar7 + dVar2 * dVar8 + dVar3 * dVar9,0));
    *(undefined8 *)(param_1 + 0x1580) = uVar10;
    *(undefined8 *)(param_1 + 0x1588) = uVar12;
    *(undefined8 *)(param_1 + 0x1590) = uVar11;
    *(undefined8 *)(param_1 + 0x1598) = uVar13;
    *(ulonglong *)(param_1 + 0x15a0) = CONCAT44(uStack_a4,local_a8);
    *(ulonglong *)(param_1 + 0x15a8) = CONCAT44(uStack_9c,uStack_a0);
  }
  return;
}



/* 14056c160  FUN_14056c160  size=601 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 601 bytes, 120 instrs, 9 branches; callers: 0, callees: 4 */

void FUN_14056c160(undefined8 param_1,double param_2,double param_3,double param_4)

{
  undefined8 *puVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qb;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined1 local_a8 [16];
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [32];
  undefined8 local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  
  dVar2 = (double)FUN_140440790(&DAT_1419d4a44);
  dVar3 = (double)FUN_140440790(&DAT_1419d4a54);
  dVar4 = (double)FUN_140440790(&DAT_1419d4a64);
  dVar2 = dVar3 * dVar3 + dVar2 * dVar2 + dVar4 * dVar4;
  if (dVar2 < 0.0) {
    dVar2 = (double)FUN_14014eb10();
  }
  else {
    dVar2 = SQRT(dVar2);
  }
  if (((DAT_1419d5ae0 != 0) && (DAT_1419d5b04 == '\0')) && (DAT_1419f8f78 == '\0')) {
    param_2 = (dVar2 - (double)DAT_1419f8f28) * param_2;
    if ((param_3 <= param_2) && (param_3 = param_4, param_2 <= param_4)) {
      param_3 = param_2;
    }
    param_3 = (double)DAT_1419f8f28 + param_3;
    _DAT_1419d5c80 = DAT_1419d4a44;
    uRam00000001419d5c88 = DAT_1419d4a4c;
    _DAT_1419d5c90 = DAT_1419d4a54;
    uRam00000001419d5c98 = DAT_1419d4a5c;
    _DAT_1419d5ca0 = DAT_1419d4a64;
    uRam00000001419d5ca8 = DAT_1419d4a6c;
    if (1000000000.0 <= param_3) {
      param_3 = 1000000000.0;
    }
    puVar1 = (undefined8 *)FUN_140440660(local_a8,SUB84(param_3 / dVar2,0));
    local_b8 = *puVar1;
    uStack_b0 = puVar1[1];
    puVar1 = (undefined8 *)FUN_14043fb80(local_98,&DAT_1419d4a64,&local_b8);
    uVar5 = *puVar1;
    uVar6 = puVar1[1];
    FUN_14043fb80(local_88,&DAT_1419d4a54,&local_b8);
    puVar1 = (undefined8 *)FUN_14043fb80(local_78,&DAT_1419d4a44,&local_b8);
    _DAT_1419d5c50 = *puVar1;
    _DAT_1419d5c58 = puVar1[1];
    DAT_1419d5b00 = 7;
    DAT_1419d5b04 = '\x01';
    local_48._0_4_ = (undefined4)uVar5;
    local_48._4_4_ = (undefined4)((ulonglong)uVar5 >> 0x20);
    uStack_40._0_4_ = (undefined4)uVar6;
    uStack_40._4_4_ = (undefined4)((ulonglong)uVar6 >> 0x20);
    DAT_1419d5cc8 = 0;
    _DAT_1419d5c70 = (undefined4)local_48;
    uRam00000001419d5c74 = local_48._4_4_;
    _DAT_1419d5c78 = (undefined4)uStack_40;
    uRam00000001419d5c7c = uStack_40._4_4_;
    DAT_1419d5b10 = 0;
    _DAT_1419d5ccc = 4;
    _DAT_1419d5c60 = extraout_XMM0_Qa;
    _DAT_1419d5c68 = extraout_XMM0_Qb;
    local_58 = extraout_XMM0_Qa;
    local_48 = uVar5;
    uStack_40 = uVar6;
    dVar2 = (double)FUN_140440790(&DAT_1419d5c50);
    dVar3 = (double)FUN_140440790(&DAT_1419d5c60);
    dVar4 = (double)FUN_140440790(&DAT_1419d5c70);
    if (dVar3 * dVar3 + dVar2 * dVar2 + dVar4 * dVar4 < 0.0) {
      FUN_14014eb10();
    }
  }
  return;
}



/* 14056c3c0  FUN_14056c3c0  size=749 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 749 bytes, 156 instrs, 14 branches; callers: 1, callees: 5 */

void FUN_14056c3c0(longlong param_1,double param_2)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  double *pdVar4;
  undefined8 *puVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qb;
  undefined8 uVar9;
  undefined8 uVar10;
  double local_res8;
  undefined8 local_a8;
  undefined8 uStack_a0;
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  undefined1 local_78 [16];
  undefined1 local_68 [16];
  double local_58;
  undefined8 local_48;
  undefined8 uStack_40;
  
  puVar5 = (undefined8 *)(param_1 + 0x374);
  dVar6 = (double)FUN_140440790(puVar5);
  dVar7 = (double)FUN_140440790(param_1 + 900);
  dVar8 = (double)FUN_140440790(param_1 + 0x394);
  dVar6 = dVar6 * dVar6 + dVar7 * dVar7 + dVar8 * dVar8;
  if (dVar6 < 0.0) {
    dVar6 = (double)FUN_14014eb10();
  }
  else {
    dVar6 = SQRT(dVar6);
  }
  if ((((*(int *)(param_1 + 0x1410) != 0) && (*(char *)(param_1 + 0x1434) == '\0')) &&
      (DAT_1419f8f78 == '\0')) &&
     ((*(char *)(param_1 + 0x1416) == '\0' || (0.0 < *(double *)(param_1 + 0x1418))))) {
    if (DAT_1419f8d98 == 6) {
      local_68 = divpd(_DAT_1419f8ee0,_DAT_1406d6750);
      dVar7 = (double)DAT_1406d6750;
      local_58 = DAT_1419f8ef0 / dVar7;
      FUN_1404cc310(DAT_1419f8e20,local_68,&local_res8);
      pdVar4 = (double *)&DAT_1419ffc98;
      if (DAT_1419ffc90 != (double *)0x0) {
        pdVar4 = DAT_1419ffc90;
      }
      dVar7 = (local_res8 + *pdVar4) * dVar7;
      if (dVar6 < dVar7) {
        dVar7 = dVar6 - 3.240779289444365e-16;
      }
    }
    else {
      dVar7 = (double)DAT_1419f8f28;
      if (dVar6 < dVar7) {
        dVar7 = 3.240779289444365e-17;
      }
    }
    *(undefined8 *)(param_1 + 0x15b0) = *puVar5;
    *(undefined8 *)(param_1 + 0x15b8) = *(undefined8 *)(param_1 + 0x37c);
    *(undefined8 *)(param_1 + 0x15c0) = *(undefined8 *)(param_1 + 900);
    *(undefined8 *)(param_1 + 0x15c8) = *(undefined8 *)(param_1 + 0x38c);
    *(undefined8 *)(param_1 + 0x15d0) = *(undefined8 *)(param_1 + 0x394);
    *(undefined8 *)(param_1 + 0x15d8) = *(undefined8 *)(param_1 + 0x39c);
    dVar7 = (dVar6 - dVar7) * param_2 + dVar7;
    if (1000000000.0 <= dVar7) {
      dVar7 = 1000000000.0;
    }
    puVar3 = (undefined8 *)FUN_140440660(local_98,SUB84(dVar7 / dVar6,0));
    local_a8 = *puVar3;
    uStack_a0 = puVar3[1];
    puVar3 = (undefined8 *)FUN_14043fb80(local_88,param_1 + 0x394,&local_a8);
    uVar9 = *puVar3;
    uVar10 = puVar3[1];
    FUN_14043fb80(local_78,param_1 + 900,&local_a8);
    puVar3 = (undefined8 *)FUN_14043fb80(local_68,puVar5,&local_a8);
    puVar5 = (undefined8 *)(param_1 + 0x1580);
    uVar1 = *puVar3;
    uVar2 = puVar3[1];
    *(undefined4 *)(param_1 + 0x1430) = 7;
    *puVar5 = uVar1;
    *(undefined8 *)(param_1 + 0x1588) = uVar2;
    *(undefined1 *)(param_1 + 0x1434) = 1;
    *(undefined1 *)(param_1 + 0x15f8) = 0;
    local_48._0_4_ = (undefined4)uVar9;
    local_48._4_4_ = (undefined4)((ulonglong)uVar9 >> 0x20);
    uStack_40._0_4_ = (undefined4)uVar10;
    uStack_40._4_4_ = (undefined4)((ulonglong)uVar10 >> 0x20);
    *(undefined8 *)(param_1 + 0x1440) = 0;
    *(undefined8 *)(param_1 + 0x1590) = extraout_XMM0_Qa;
    *(undefined8 *)(param_1 + 0x1598) = extraout_XMM0_Qb;
    *(undefined4 *)(param_1 + 0x15fc) = 4;
    *(undefined4 *)(param_1 + 0x15a0) = (undefined4)local_48;
    *(undefined4 *)(param_1 + 0x15a4) = local_48._4_4_;
    *(undefined4 *)(param_1 + 0x15a8) = (undefined4)uStack_40;
    *(undefined4 *)(param_1 + 0x15ac) = uStack_40._4_4_;
    local_58 = (double)extraout_XMM0_Qa;
    local_48 = uVar9;
    uStack_40 = uVar10;
    dVar6 = (double)FUN_140440790(puVar5);
    dVar7 = (double)FUN_140440790(puVar5 + 2);
    dVar8 = (double)FUN_140440790(puVar5 + 4);
    if (dVar6 * dVar6 + dVar7 * dVar7 + dVar8 * dVar8 < 0.0) {
      FUN_14014eb10();
    }
  }
  return;
}



/* 14056c6c0  FUN_14056c6c0  size=699 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 699 bytes, 145 instrs, 6 branches; callers: 0, callees: 5 */

void FUN_14056c6c0(longlong param_1,double param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double local_res8;
  undefined1 local_98 [16];
  undefined1 local_88 [16];
  double local_78;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  undefined8 uStack_48;
  
  local_70 = *(undefined8 *)(param_1 + 0x374);
  uStack_68 = *(undefined8 *)(param_1 + 0x37c);
  local_60 = *(undefined8 *)(param_1 + 900);
  uStack_58 = *(undefined8 *)(param_1 + 0x38c);
  local_50 = *(undefined8 *)(param_1 + 0x394);
  uStack_48 = *(undefined8 *)(param_1 + 0x39c);
  dVar4 = (double)FUN_140440790(&local_70);
  dVar5 = (double)FUN_140440790(&local_60);
  dVar6 = (double)FUN_140440790(&local_50);
  dVar4 = dVar5 * dVar5 + dVar4 * dVar4 + dVar6 * dVar6;
  if (dVar4 < 0.0) {
    dVar4 = (double)FUN_14014eb10();
  }
  else {
    dVar4 = SQRT(dVar4);
  }
  if (dVar4 != 0.0) {
    if (DAT_1419f89f8 == 6) {
      local_88 = divpd(_DAT_1419f8b40,_DAT_1406d6750);
      dVar5 = (double)DAT_1406d6750;
      local_78 = DAT_1419f8b50 / dVar5;
      FUN_1404cc310(DAT_1419f8a80,local_88,&local_res8);
      FUN_140440660(local_98,SUB84((local_res8 * dVar5 + param_2) / dVar4,0));
      puVar3 = (undefined8 *)FUN_14043fb80(local_88,&local_70,local_98);
      local_70 = *puVar3;
      uStack_68 = puVar3[1];
      puVar3 = (undefined8 *)FUN_14043fb80(local_88,&local_60,local_98);
      local_60 = *puVar3;
      uStack_58 = puVar3[1];
      puVar3 = (undefined8 *)FUN_14043fb80(local_88,&local_50,local_98);
    }
    else {
      dVar5 = DAT_1407611c8 * 3.240779289444365e-14;
      if (DAT_1407611c8 * 3.240779289444365e-14 <= (double)DAT_1419f8ca0 + param_2) {
        dVar5 = (double)DAT_1419f8ca0 + param_2;
      }
      FUN_140440660(local_98,SUB84(dVar5 / dVar4,0));
      puVar3 = (undefined8 *)FUN_14043fb80(local_88,&local_70,local_98);
      local_70 = *puVar3;
      uStack_68 = puVar3[1];
      puVar3 = (undefined8 *)FUN_14043fb80(local_88,&local_60,local_98);
      local_60 = *puVar3;
      uStack_58 = puVar3[1];
      puVar3 = (undefined8 *)FUN_14043fb80(local_88,&local_50,local_98);
    }
    uVar1 = *puVar3;
    uVar2 = puVar3[1];
    *(undefined8 *)(param_1 + 0x1168) = 0;
    *(undefined8 *)(param_1 + 0x1160) = 0;
    *(undefined8 *)(param_1 + 0x1158) = 0;
    *(undefined8 *)(param_1 + 0x11e8) = 0;
    *(undefined8 *)(param_1 + 0x11e0) = 0;
    *(undefined8 *)(param_1 + 0x11d8) = 0;
    *(undefined8 *)(param_1 + 0x11d0) = 0;
    *(undefined8 *)(param_1 + 0x11c8) = 0;
    *(undefined8 *)(param_1 + 0x11c0) = 0;
    *(undefined8 *)(param_1 + 0x15b0) = *(undefined8 *)(param_1 + 0x374);
    *(undefined8 *)(param_1 + 0x15b8) = *(undefined8 *)(param_1 + 0x37c);
    *(undefined8 *)(param_1 + 0x15c0) = *(undefined8 *)(param_1 + 900);
    *(undefined8 *)(param_1 + 0x15c8) = *(undefined8 *)(param_1 + 0x38c);
    *(undefined8 *)(param_1 + 0x15d0) = *(undefined8 *)(param_1 + 0x394);
    *(undefined8 *)(param_1 + 0x15d8) = *(undefined8 *)(param_1 + 0x39c);
    *(undefined8 *)(param_1 + 0x1580) = local_70;
    *(undefined8 *)(param_1 + 0x1588) = uStack_68;
    *(undefined8 *)(param_1 + 0x1590) = local_60;
    *(undefined8 *)(param_1 + 0x1598) = uStack_58;
    *(undefined8 *)(param_1 + 0x15a0) = uVar1;
    *(undefined8 *)(param_1 + 0x15a8) = uVar2;
    uVar1 = param_3[1];
    *(undefined8 *)(param_1 + 0x154c) = *param_3;
    *(undefined8 *)(param_1 + 0x1554) = uVar1;
    uVar1 = param_3[2];
    uVar2 = param_3[3];
    *(undefined4 *)(param_1 + 0x1430) = 4;
    *(undefined1 *)(param_1 + 0x1434) = 1;
    *(undefined8 *)(param_1 + 0x155c) = uVar1;
    *(undefined8 *)(param_1 + 0x1564) = uVar2;
    *(undefined1 *)(param_1 + 0x15f8) = 0;
    *(undefined8 *)(param_1 + 0x1440) = 0;
    *(undefined4 *)(param_1 + 0x15fc) = 4;
  }
  return;
}



/* 14056ca50  FUN_14056ca50  size=199 */

/* [analysis] engine; 199 bytes, 39 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_14056ca50(longlong param_1)

{
  double dVar1;
  undefined8 uVar2;
  undefined8 *puVar3;
  undefined1 local_28 [32];
  
  dVar1 = DAT_1408550f0 + *(double *)(param_1 + 0x1648);
  *(double *)(param_1 + 0x1648) = dVar1;
  if (dVar1 < *(double *)(param_1 + 0x1650)) {
    dVar1 = (double)FUN_1405ea080(SUB84((dVar1 * 3.141592653589793) / *(double *)(param_1 + 0x1650),
                                        0));
    puVar3 = (undefined8 *)
             FUN_14002b200(local_28,param_1 + 0x1608,param_1 + 0x1628,(1.0 - dVar1) * 0.5);
    uVar2 = puVar3[1];
    *(undefined8 *)(param_1 + 0x98) = *puVar3;
    *(undefined8 *)(param_1 + 0xa0) = uVar2;
    uVar2 = puVar3[3];
    *(undefined8 *)(param_1 + 0xa8) = puVar3[2];
    *(undefined8 *)(param_1 + 0xb0) = uVar2;
    return;
  }
  *(undefined8 *)(param_1 + 0x98) = *(undefined8 *)(param_1 + 0x1628);
  *(undefined8 *)(param_1 + 0xa0) = *(undefined8 *)(param_1 + 0x1630);
  *(undefined8 *)(param_1 + 0xa8) = *(undefined8 *)(param_1 + 0x1638);
  *(undefined8 *)(param_1 + 0xb0) = *(undefined8 *)(param_1 + 0x1640);
  if (*(char *)(param_1 + 0x1437) == '\0') {
    *(undefined1 *)(param_1 + 0x1436) = 0;
  }
  return;
}



/* 14056cbe0  FUN_14056cbe0  size=2435 */

/* [analysis] engine; 2435 bytes, 467 instrs, 19 branches; callers: 1, callees: 9 */

void FUN_14056cbe0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined8 uVar9;
  undefined4 uVar10;
  int iVar11;
  double *pdVar12;
  undefined8 *puVar13;
  int iVar14;
  int *piVar15;
  double dVar16;
  double dVar17;
  double local_res8;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 local_140;
  undefined8 local_138;
  undefined8 local_130;
  undefined8 local_128;
  undefined8 local_120;
  undefined8 local_118;
  undefined8 local_110;
  undefined8 local_108;
  undefined1 local_f8 [32];
  undefined1 local_d8 [208];
  
  if (*(int *)(param_1 + 0x14d0) == 8) {
    lVar1 = *(longlong *)(param_1 + 0x1600);
    if (lVar1 == 0) {
      *(undefined1 *)(param_1 + 0x1435) = 0;
      return;
    }
    if ((*(char *)(param_1 + 0x143a) == '\0') && (*(int *)(lVar1 + 0xa0) != DAT_140855110)) {
      dVar16 = DAT_1408550f0 + *(double *)(lVar1 + 0x98);
      *(int *)(lVar1 + 0xa0) = DAT_140855110;
      *(double *)(lVar1 + 0x98) = dVar16;
    }
  }
  else {
    dVar16 = DAT_1408550f0 + *(double *)(param_1 + 0x14e8);
    *(double *)(param_1 + 0x14e8) = dVar16;
    if (dVar16 < *(double *)(param_1 + 0x14d8)) {
      return;
    }
  }
  FUN_14056d570(param_1,&local_168);
  piVar15 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar15 = DAT_140e64010;
  }
  if (*piVar15 == 1) {
    dVar6 = DAT_141a0ad48 * local_168;
    dVar17 = DAT_141a0ad50 * local_168;
    dVar16 = DAT_141a0ad50 * uStack_150;
    dVar4 = DAT_141a0ad48 * uStack_150;
    dVar3 = DAT_141a0ad58 * uStack_160;
    dVar5 = DAT_141a0ad58 * uStack_150;
    uStack_150 = (DAT_141a0ad58 * local_168 + -DAT_141a0ad40 * uStack_150 +
                 DAT_141a0ad50 * uStack_160) - DAT_141a0ad48 * local_158;
    local_168 = ((-DAT_141a0ad40 * local_168 - DAT_141a0ad48 * uStack_160) -
                DAT_141a0ad50 * local_158) - dVar5;
    uStack_160 = (dVar6 + -DAT_141a0ad40 * uStack_160 + DAT_141a0ad58 * local_158) - dVar16;
    local_158 = (dVar17 + -DAT_141a0ad40 * local_158 + dVar4) - dVar3;
  }
  dVar16 = 1.0;
  dVar3 = 1.0;
  if (*(char *)(param_1 + 0x1548) == '\0') {
    if (*(int *)(param_1 + 0x14d0) == 8) {
      dVar16 = *(double *)(*(longlong *)(param_1 + 0x1600) + 0x98);
      dVar3 = *(double *)(param_1 + 0x14e0);
      if (*(char *)(param_1 + 0x143a) != '\0') {
        dVar3 = *(double *)(param_1 + 0x14e0) + 1000.0;
      }
    }
    else {
      dVar16 = (*(double *)(param_1 + 0x14e8) - *(double *)(param_1 + 0x14d8)) /
               *(double *)(param_1 + 0x14e0);
      dVar3 = 1.0;
    }
  }
  if (dVar3 <= dVar16) {
    if (*(int *)(param_1 + 0x14d0) == 8) {
      lVar1 = *(longlong *)(param_1 + 0x1600);
      dVar16 = *(double *)(lVar1 + 0x108);
      dVar3 = *(double *)(lVar1 + 0x110);
      lVar2 = *(longlong *)(lVar1 + 0x50);
      dVar4 = *(double *)(lVar1 + 0x118);
      dVar5 = *(double *)(lVar1 + 0x120);
      iVar14 = (int)((*(longlong *)(lVar1 + 0x58) - lVar2) / 0x48) + -1;
      iVar11 = 0;
      if (-1 < iVar14) {
        iVar11 = iVar14;
      }
      pdVar12 = (double *)(lVar2 + 0x20 + (longlong)iVar11 * 0x48);
      dVar6 = *pdVar12;
      dVar17 = pdVar12[1];
      pdVar12 = (double *)(lVar2 + 0x30 + (longlong)iVar11 * 0x48);
      dVar7 = *pdVar12;
      dVar8 = pdVar12[1];
      local_168 = ((dVar16 * dVar6 - dVar3 * dVar17) - dVar7 * dVar4) - dVar8 * dVar5;
      uStack_160 = (dVar6 * dVar3 + dVar16 * dVar17 + dVar8 * dVar4) - dVar5 * dVar7;
      local_158 = (dVar16 * dVar7 + dVar6 * dVar4 + dVar5 * dVar17) - dVar8 * dVar3;
      uStack_150 = (dVar16 * dVar8 + dVar5 * dVar6 + dVar3 * dVar7) - dVar4 * dVar17;
    }
    if (*(char *)(param_1 + 0x1548) == '\0') {
      *(undefined4 *)(param_1 + 0x78) = (undefined4)local_168;
      *(undefined4 *)(param_1 + 0x7c) = local_168._4_4_;
      *(undefined4 *)(param_1 + 0x80) = (undefined4)uStack_160;
      *(undefined4 *)(param_1 + 0x84) = uStack_160._4_4_;
      *(undefined4 *)(param_1 + 0x88) = (undefined4)local_158;
      *(undefined4 *)(param_1 + 0x8c) = local_158._4_4_;
      *(undefined4 *)(param_1 + 0x90) = (undefined4)uStack_150;
      *(undefined4 *)(param_1 + 0x94) = uStack_150._4_4_;
    }
    *(undefined1 *)(param_1 + 0x1435) = 0;
    if (*(int *)(param_1 + 0x1410) == 2) {
      puVar13 = (undefined8 *)FUN_140022320(local_d8,param_1 + 0x458,&DAT_1419f8e50);
      local_148 = *puVar13;
      local_140 = puVar13[3];
      local_138 = puVar13[6];
      local_128 = puVar13[4];
      local_130 = puVar13[1];
      local_118 = puVar13[2];
      local_120 = puVar13[7];
      local_108 = puVar13[8];
      local_110 = puVar13[5];
      pdVar12 = (double *)FUN_140052380(local_f8,&local_148);
      dVar16 = *(double *)(param_1 + 0x78);
      dVar3 = *(double *)(param_1 + 0x80);
      dVar4 = *(double *)(param_1 + 0x88);
      dVar5 = *(double *)(param_1 + 0x90);
      dVar6 = pdVar12[1];
      *(double *)(param_1 + 0x3a8) = *pdVar12;
      *(double *)(param_1 + 0x3b0) = dVar6;
      dVar6 = pdVar12[3];
      *(double *)(param_1 + 0x3b8) = pdVar12[2];
      *(double *)(param_1 + 0x3c0) = dVar6;
      dVar6 = pdVar12[2];
      dVar17 = pdVar12[3];
      dVar7 = *pdVar12;
      dVar8 = pdVar12[1];
      *(double *)(param_1 + 0x3a8) =
           ((dVar16 * -dVar7 - dVar3 * dVar8) - dVar4 * dVar6) - dVar5 * dVar17;
      *(double *)(param_1 + 0x3b0) =
           (dVar3 * -dVar7 + dVar16 * dVar8 + dVar5 * dVar6) - dVar4 * dVar17;
      *(double *)(param_1 + 0x3b8) =
           (dVar4 * -dVar7 + dVar16 * dVar6 + dVar3 * dVar17) - dVar5 * dVar8;
      *(double *)(param_1 + 0x3c0) =
           (dVar5 * -dVar7 + dVar16 * dVar17 + dVar4 * dVar8) - dVar3 * dVar6;
      uStack_160 = *(double *)(param_1 + 0x3b0);
      local_158 = *(double *)(param_1 + 0x3b8);
      uStack_150 = *(double *)(param_1 + 0x3c0);
      local_168 = (double)(*(ulonglong *)(param_1 + 0x3a8) ^ 0x8000000000000000);
      puVar13 = (undefined8 *)FUN_14002da70(&local_168,local_d8);
      uVar9 = puVar13[1];
      *(undefined8 *)(param_1 + 0x3c8) = *puVar13;
      *(undefined8 *)(param_1 + 0x3d0) = uVar9;
      uVar9 = puVar13[3];
      *(undefined8 *)(param_1 + 0x3d8) = puVar13[2];
      *(undefined8 *)(param_1 + 0x3e0) = uVar9;
      uVar9 = puVar13[5];
      *(undefined8 *)(param_1 + 1000) = puVar13[4];
      *(undefined8 *)(param_1 + 0x3f0) = uVar9;
      uVar9 = puVar13[7];
      *(undefined8 *)(param_1 + 0x3f8) = puVar13[6];
      *(undefined8 *)(param_1 + 0x400) = uVar9;
      *(undefined8 *)(param_1 + 0x408) = puVar13[8];
      *(undefined8 *)(param_1 + 0x5a8) = *(undefined8 *)(param_1 + 0x3c8);
      *(undefined8 *)(param_1 + 0x5b0) = *(undefined8 *)(param_1 + 0x3d0);
      *(undefined8 *)(param_1 + 0x5b8) = *(undefined8 *)(param_1 + 0x3d8);
      *(undefined8 *)(param_1 + 0x5c0) = *(undefined8 *)(param_1 + 0x3e0);
      *(undefined8 *)(param_1 + 0x5c8) = *(undefined8 *)(param_1 + 1000);
      *(undefined8 *)(param_1 + 0x5d0) = *(undefined8 *)(param_1 + 0x3f0);
      *(undefined8 *)(param_1 + 0x5d8) = *(undefined8 *)(param_1 + 0x3f8);
      *(undefined8 *)(param_1 + 0x5e0) = *(undefined8 *)(param_1 + 0x400);
      *(undefined8 *)(param_1 + 0x5e8) = *(undefined8 *)(param_1 + 0x408);
    }
    else {
      *(undefined8 *)(param_1 + 0x3a8) = *(undefined8 *)(param_1 + 0x78);
      *(undefined8 *)(param_1 + 0x3b0) = *(undefined8 *)(param_1 + 0x80);
      *(undefined8 *)(param_1 + 0x3b8) = *(undefined8 *)(param_1 + 0x88);
      *(undefined8 *)(param_1 + 0x3c0) = *(undefined8 *)(param_1 + 0x90);
      *(undefined8 *)(param_1 + 0x3c8) = *(undefined8 *)(param_1 + 0x208);
      *(undefined8 *)(param_1 + 0x3d0) = *(undefined8 *)(param_1 + 0x210);
      *(undefined8 *)(param_1 + 0x3d8) = *(undefined8 *)(param_1 + 0x218);
      *(undefined8 *)(param_1 + 0x3e0) = *(undefined8 *)(param_1 + 0x220);
      *(undefined8 *)(param_1 + 1000) = *(undefined8 *)(param_1 + 0x228);
      *(undefined8 *)(param_1 + 0x3f0) = *(undefined8 *)(param_1 + 0x230);
      *(undefined8 *)(param_1 + 0x3f8) = *(undefined8 *)(param_1 + 0x238);
      *(undefined8 *)(param_1 + 0x400) = *(undefined8 *)(param_1 + 0x240);
      *(undefined8 *)(param_1 + 0x408) = *(undefined8 *)(param_1 + 0x248);
      *(undefined8 *)(param_1 + 0x5a8) = *(undefined8 *)(param_1 + 0x560);
      *(undefined8 *)(param_1 + 0x5b0) = *(undefined8 *)(param_1 + 0x568);
      *(undefined8 *)(param_1 + 0x5b8) = *(undefined8 *)(param_1 + 0x570);
      *(undefined8 *)(param_1 + 0x5c0) = *(undefined8 *)(param_1 + 0x578);
      *(undefined8 *)(param_1 + 0x5c8) = *(undefined8 *)(param_1 + 0x580);
      *(undefined8 *)(param_1 + 0x5d0) = *(undefined8 *)(param_1 + 0x588);
      *(undefined8 *)(param_1 + 0x5d8) = *(undefined8 *)(param_1 + 0x590);
      *(undefined8 *)(param_1 + 0x5e0) = *(undefined8 *)(param_1 + 0x598);
      *(undefined8 *)(param_1 + 0x5e8) = *(undefined8 *)(param_1 + 0x5a0);
    }
  }
  else if (*(int *)(param_1 + 0x14d0) == 8) {
    lVar1 = *(longlong *)(param_1 + 0x1600);
    local_res8 = (double)FUN_1401d36e0(lVar1);
    local_res8 = local_res8 * (dVar16 / *(double *)(param_1 + 0x14e0));
    uVar10 = FUN_14002cde0(lVar1,SUB84(local_res8,0));
    pdVar12 = (double *)FUN_1401d4700(lVar1,&local_168,&local_res8,uVar10);
    dVar16 = pdVar12[1];
    *(double *)(param_1 + 0x78) = *pdVar12;
    *(double *)(param_1 + 0x80) = dVar16;
    dVar16 = pdVar12[3];
    *(double *)(param_1 + 0x88) = pdVar12[2];
    *(double *)(param_1 + 0x90) = dVar16;
    dVar16 = *(double *)(lVar1 + 0x108);
    dVar3 = *(double *)(lVar1 + 0x110);
    dVar4 = *(double *)(lVar1 + 0x118);
    dVar5 = *(double *)(lVar1 + 0x120);
    dVar6 = *pdVar12;
    dVar17 = pdVar12[1];
    dVar7 = pdVar12[2];
    dVar8 = pdVar12[3];
    *(double *)(param_1 + 0x78) =
         ((dVar16 * dVar6 - dVar3 * dVar17) - dVar7 * dVar4) - dVar8 * dVar5;
    *(double *)(param_1 + 0x80) = (dVar6 * dVar3 + dVar16 * dVar17 + dVar8 * dVar4) - dVar5 * dVar7;
    *(double *)(param_1 + 0x88) = (dVar16 * dVar7 + dVar6 * dVar4 + dVar5 * dVar17) - dVar8 * dVar3;
    *(double *)(param_1 + 0x90) = (dVar16 * dVar8 + dVar5 * dVar6 + dVar3 * dVar7) - dVar4 * dVar17;
  }
  else {
    dVar16 = (double)FUN_1405ea080(SUB84(dVar16 * 3.141592653589793,0));
    puVar13 = (undefined8 *)FUN_14002b200(local_f8,param_1 + 0x1528,&local_168,(1.0 - dVar16) * 0.5)
    ;
    uVar9 = puVar13[1];
    *(undefined8 *)(param_1 + 0x78) = *puVar13;
    *(undefined8 *)(param_1 + 0x80) = uVar9;
    uVar9 = puVar13[3];
    *(undefined8 *)(param_1 + 0x88) = puVar13[2];
    *(undefined8 *)(param_1 + 0x90) = uVar9;
  }
  return;
}



/* 14056d570  FUN_14056d570  size=2525 */

/* [analysis] engine; 2525 bytes, 529 instrs, 27 branches; callers: 1, callees: 6 */

double * FUN_14056d570(longlong *param_1,double *param_2)

{
  int iVar1;
  double dVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  double dVar9;
  undefined8 uVar10;
  double *pdVar11;
  double *pdVar12;
  undefined4 *puVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  double dVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  double local_178;
  double local_170;
  double local_168;
  double local_158;
  double local_150;
  double local_148;
  double local_140;
  longlong local_138;
  ulonglong local_130;
  undefined4 local_108;
  undefined4 uStack_104;
  double local_100;
  double local_f8;
  undefined4 local_f0;
  undefined4 uStack_ec;
  double local_e8;
  double local_e0;
  double local_d8;
  double local_d0;
  double local_c8;
  longlong local_b8;
  longlong lStack_b0;
  undefined4 local_a8;
  undefined4 uStack_a4;
  undefined4 uStack_a0;
  undefined4 uStack_9c;
  
  iVar1 = (int)param_1[0x29a];
  if (iVar1 == 8) {
    *param_2 = 1.0;
    param_2[1] = 0.0;
    param_2[2] = 0.0;
    param_2[3] = 0.0;
    return param_2;
  }
  uVar18 = 0;
  uVar19 = 0;
  uVar22 = 0;
  uVar23 = 0;
  uVar24 = 0;
  uVar25 = 0;
  uVar20 = 0;
  uVar21 = 0x3ff00000;
  dVar14 = 0.0;
  dVar16 = 0.0;
  dVar15 = 0.0;
  if (iVar1 != 6) {
    lVar3 = DAT_1419f8af8;
    lVar4 = DAT_1419f8b18;
    lVar5 = DAT_1419f8b20;
    lVar6 = DAT_1419f8b00;
    lVar7 = DAT_1419f8b08;
    lVar8 = DAT_1419f8b10;
    if (*(char *)((longlong)param_1 + 0x1434) != '\0') {
      lVar3 = DAT_1419f8e98;
      lVar4 = DAT_1419f8eb8;
      lVar5 = DAT_1419f8ec0;
      lVar6 = DAT_1419f8ea0;
      lVar7 = DAT_1419f8ea8;
      lVar8 = DAT_1419f8eb0;
    }
    local_140 = (double)(param_1[3] - lVar8);
    local_150 = (double)(param_1[1] - lVar6);
    local_130 = param_1[5] - lVar5;
    local_158 = (double)((*param_1 - lVar3) - 1);
    if ((ulonglong)local_150 <= (ulonglong)param_1[1]) {
      local_158 = (double)(*param_1 - lVar3);
    }
    local_148 = (double)((param_1[2] - lVar7) + -1);
    if ((ulonglong)local_140 <= (ulonglong)param_1[3]) {
      local_148 = (double)(param_1[2] - lVar7);
    }
    local_138 = (param_1[4] - lVar4) + -1;
    if (local_130 <= (ulonglong)param_1[5]) {
      local_138 = param_1[4] - lVar4;
    }
    dVar14 = (double)FUN_140440790(&local_148);
    dVar15 = (double)FUN_140440790(&local_138);
    dVar16 = (double)FUN_140440790(&local_158);
    if (((dVar16 == 0.0) && (dVar14 == 0.0)) && (dVar15 == 0.0)) goto LAB_14056de8f;
    dVar17 = dVar14 * dVar14 + dVar16 * dVar16 + dVar15 * dVar15;
    if (0.0 < dVar17) {
      if (dVar17 < 0.0) {
        dVar17 = (double)FUN_14014eb10(SUB84(dVar17,0));
      }
      else {
        dVar17 = SQRT(dVar17);
      }
      dVar17 = 1.0 / dVar17;
      dVar14 = dVar14 * dVar17;
      dVar15 = dVar15 * dVar17;
      dVar16 = dVar16 * dVar17;
    }
  }
  dVar9 = DAT_1419f90b8;
  dVar2 = DAT_1419f90b0;
  dVar17 = DAT_1419f90a8;
  switch(iVar1) {
  case 1:
    local_178 = (double)param_1[0xb0] * dVar15 - (double)param_1[0xb1] * dVar14;
    local_170 = (double)param_1[0xb1] * dVar16 - (double)param_1[0xaf] * dVar15;
    local_168 = (double)param_1[0xaf] * dVar14 - (double)param_1[0xb0] * dVar16;
    pdVar11 = (double *)FUN_14003bdc0(&local_b8,&local_178);
    local_178 = pdVar11[2] * dVar14 - pdVar11[1] * dVar15;
    local_170 = *pdVar11 * dVar15 - pdVar11[2] * dVar16;
    local_168 = pdVar11[1] * dVar16 - *pdVar11 * dVar14;
    pdVar12 = (double *)FUN_14003bdc0(&local_158,&local_178);
    local_108 = *(undefined4 *)pdVar11;
    uStack_104 = *(undefined4 *)((longlong)pdVar11 + 4);
    local_f0 = *(undefined4 *)(pdVar11 + 1);
    uStack_ec = *(undefined4 *)((longlong)pdVar11 + 0xc);
    local_d8 = pdVar11[2];
    local_100 = *pdVar12;
    local_e8 = pdVar12[1];
    local_d0 = pdVar12[2];
    local_f8 = dVar16;
    local_e0 = dVar14;
    local_c8 = dVar15;
    puVar13 = (undefined4 *)FUN_140052380(&local_b8,&local_108);
    uVar20 = *puVar13;
    uVar21 = puVar13[1];
    uVar24 = puVar13[2];
    uVar25 = puVar13[3];
    uVar22 = puVar13[4];
    uVar23 = puVar13[5];
    uVar18 = puVar13[6];
    uVar19 = puVar13[7];
    goto switchD_14056d7cc_default;
  case 2:
    local_178 = (double)param_1[0x29f] * dVar15 - (double)param_1[0x2a0] * dVar14;
    local_170 = (double)param_1[0x2a0] * dVar16 - (double)param_1[0x29e] * dVar15;
    local_168 = (double)param_1[0x29e] * dVar14 - (double)param_1[0x29f] * dVar16;
    pdVar11 = (double *)FUN_14003bdc0(&local_158,&local_178);
    local_178 = pdVar11[2] * dVar14 - pdVar11[1] * dVar15;
    local_170 = *pdVar11 * dVar15 - pdVar11[2] * dVar16;
    local_168 = pdVar11[1] * dVar16 - *pdVar11 * dVar14;
    pdVar12 = (double *)FUN_14003bdc0(&local_b8,&local_178);
    local_108 = *(undefined4 *)pdVar11;
    uStack_104 = *(undefined4 *)((longlong)pdVar11 + 4);
    local_f0 = *(undefined4 *)(pdVar11 + 1);
    uStack_ec = *(undefined4 *)((longlong)pdVar11 + 0xc);
    local_d8 = pdVar11[2];
    local_100 = *pdVar12;
    local_e8 = pdVar12[1];
    local_148 = pdVar12[2];
    local_f8 = dVar16;
    local_e0 = dVar14;
    local_d0 = local_148;
    local_c8 = dVar15;
    uVar10 = FUN_140022320(&local_158,&DAT_1419f8ab0,&local_108);
    puVar13 = (undefined4 *)FUN_140052380(&local_b8,uVar10);
    break;
  case 3:
    uVar20 = (undefined4)param_1[0x2a1];
    uVar21 = *(undefined4 *)((longlong)param_1 + 0x150c);
    uVar24 = (undefined4)param_1[0x2a2];
    uVar25 = *(undefined4 *)((longlong)param_1 + 0x1514);
    uVar22 = (undefined4)param_1[0x2a3];
    uVar23 = *(undefined4 *)((longlong)param_1 + 0x151c);
    uVar18 = (undefined4)param_1[0x2a4];
    uVar19 = *(undefined4 *)((longlong)param_1 + 0x1524);
    goto switchD_14056d7cc_default;
  case 4:
    local_148 = DAT_1419d4c70;
    local_178 = DAT_1419f90b0 * DAT_1419d4c70 - DAT_1419f90b8 * DAT_1419d4c68;
    local_170 = DAT_1419f90b8 * DAT_1419d4c60 - DAT_1419f90a8 * DAT_1419d4c70;
    local_168 = DAT_1419f90a8 * DAT_1419d4c68 - DAT_1419f90b0 * DAT_1419d4c60;
    pdVar11 = (double *)FUN_14003bdc0(&local_158,&local_178);
    local_178 = pdVar11[1] * dVar9 - pdVar11[2] * dVar2;
    local_170 = pdVar11[2] * dVar17 - *pdVar11 * dVar9;
    local_168 = *pdVar11 * dVar2 - pdVar11[1] * dVar17;
    pdVar12 = (double *)FUN_14003bdc0(&local_b8,&local_178);
    local_108 = *(undefined4 *)pdVar11;
    uStack_104 = *(undefined4 *)((longlong)pdVar11 + 4);
    local_f0 = *(undefined4 *)(pdVar11 + 1);
    uStack_ec = *(undefined4 *)((longlong)pdVar11 + 0xc);
    local_d8 = pdVar11[2];
    local_f8 = *pdVar12;
    local_e0 = pdVar12[1];
    local_c8 = pdVar12[2];
    local_100 = dVar17;
    local_e8 = dVar2;
    local_d0 = dVar9;
    puVar13 = (undefined4 *)FUN_140052380(&local_b8,&local_108);
    break;
  case 5:
    local_178 = DAT_1419f8e78 * DAT_1419f90b0 - DAT_1419f8e70 * DAT_1419f90b8;
    local_170 = DAT_1419f8e68 * DAT_1419f90b8 - DAT_1419f8e78 * DAT_1419f90a8;
    local_168 = DAT_1419f8e70 * DAT_1419f90a8 - DAT_1419f8e68 * DAT_1419f90b0;
    pdVar11 = (double *)FUN_14003bdc0(&local_158,&local_178);
    local_178 = pdVar11[1] * dVar9 - pdVar11[2] * dVar2;
    local_170 = pdVar11[2] * dVar17 - *pdVar11 * dVar9;
    local_168 = *pdVar11 * dVar2 - pdVar11[1] * dVar17;
    pdVar12 = (double *)FUN_14003bdc0(&local_b8,&local_178);
    local_108 = *(undefined4 *)pdVar11;
    uStack_104 = *(undefined4 *)((longlong)pdVar11 + 4);
    local_f0 = *(undefined4 *)(pdVar11 + 1);
    uStack_ec = *(undefined4 *)((longlong)pdVar11 + 0xc);
    local_d8 = pdVar11[2];
    local_f8 = *pdVar12;
    local_e0 = pdVar12[1];
    local_148 = pdVar12[2];
    local_100 = dVar17;
    local_e8 = dVar2;
    local_d0 = dVar9;
    local_c8 = local_148;
    pdVar11 = (double *)FUN_140052380(&local_b8,&local_108);
    dVar15 = *pdVar11;
    dVar16 = pdVar11[1];
    dVar17 = pdVar11[2];
    dVar2 = pdVar11[3];
    dVar14 = dVar16 * dVar16 + dVar15 * dVar15 + dVar17 * dVar17 + dVar2 * dVar2;
    if (dVar14 < 0.0) {
      dVar14 = (double)FUN_14014eb10(SUB84(dVar14,0));
    }
    else {
      dVar14 = SQRT(dVar14);
    }
    dVar14 = 1.0 / dVar14;
    local_b8 = param_1[0x2a1];
    lStack_b0 = param_1[0x2a2];
    local_158 = dVar15 * dVar14;
    local_150 = dVar16 * dVar14;
    local_148 = dVar17 * dVar14;
    local_140 = dVar2 * dVar14;
    goto LAB_14056de4e;
  case 6:
    if (DAT_1407e9988 == 0) {
LAB_14056de8f:
      *(undefined1 *)((longlong)param_1 + 0x1435) = 0;
      *param_2 = 1.0;
      param_2[1] = 0.0;
      param_2[2] = 0.0;
      param_2[3] = 0.0;
      return param_2;
    }
    local_b8 = param_1[0x2a1];
    lStack_b0 = param_1[0x2a2];
    local_150 = SUB168(*(undefined1 (*) [16])(DAT_1407e9988 + 0xa4c),8);
    local_148 = *(double *)(DAT_1407e9988 + 0xa5c);
    local_140 = *(double *)(DAT_1407e9988 + 0xa64);
    local_158 = -SUB168(*(undefined1 (*) [16])(DAT_1407e9988 + 0xa4c),0);
LAB_14056de4e:
    local_a8 = (undefined4)param_1[0x2a3];
    uStack_a4 = *(undefined4 *)((longlong)param_1 + 0x151c);
    uStack_a0 = (undefined4)param_1[0x2a4];
    uStack_9c = *(undefined4 *)((longlong)param_1 + 0x1524);
    puVar13 = (undefined4 *)FUN_14002b0c0(&local_178,&local_158,&local_b8);
    break;
  default:
    goto switchD_14056d7cc_default;
  }
  uVar20 = *puVar13;
  uVar21 = puVar13[1];
  uVar24 = puVar13[2];
  uVar25 = puVar13[3];
  uVar22 = puVar13[4];
  uVar23 = puVar13[5];
  uVar18 = puVar13[6];
  uVar19 = puVar13[7];
switchD_14056d7cc_default:
  dVar14 = (double)CONCAT44(uVar25,uVar24) * (double)CONCAT44(uVar25,uVar24) +
           (double)CONCAT44(uVar21,uVar20) * (double)CONCAT44(uVar21,uVar20) +
           (double)CONCAT44(uVar23,uVar22) * (double)CONCAT44(uVar23,uVar22) +
           (double)CONCAT44(uVar19,uVar18) * (double)CONCAT44(uVar19,uVar18);
  if (dVar14 < 0.0) {
    dVar14 = (double)FUN_14014eb10(SUB84(dVar14,0));
  }
  else {
    dVar14 = SQRT(dVar14);
  }
  dVar14 = 1.0 / dVar14;
  *param_2 = (double)CONCAT44(uVar21,uVar20) * dVar14;
  param_2[1] = (double)CONCAT44(uVar25,uVar24) * dVar14;
  param_2[2] = (double)CONCAT44(uVar23,uVar22) * dVar14;
  param_2[3] = (double)CONCAT44(uVar19,uVar18) * dVar14;
  return param_2;
}



/* 14056e120  FUN_14056e120  size=195 */

/* [analysis] engine; 195 bytes, 28 instrs, 0 branches; callers: 9, callees: 0 */

void FUN_14056e120(longlong param_1)

{
  *(undefined1 *)(param_1 + 0x1414) = 0;
  *(undefined8 *)(param_1 + 0x3a8) = *(undefined8 *)(param_1 + 0x78);
  *(undefined8 *)(param_1 + 0x3b0) = *(undefined8 *)(param_1 + 0x80);
  *(undefined8 *)(param_1 + 0x3b8) = *(undefined8 *)(param_1 + 0x88);
  *(undefined8 *)(param_1 + 0x3c0) = *(undefined8 *)(param_1 + 0x90);
  *(undefined8 *)(param_1 + 0x3c8) = *(undefined8 *)(param_1 + 0x208);
  *(undefined8 *)(param_1 + 0x3d0) = *(undefined8 *)(param_1 + 0x210);
  *(undefined8 *)(param_1 + 0x3d8) = *(undefined8 *)(param_1 + 0x218);
  *(undefined8 *)(param_1 + 0x3e0) = *(undefined8 *)(param_1 + 0x220);
  *(undefined8 *)(param_1 + 1000) = *(undefined8 *)(param_1 + 0x228);
  *(undefined8 *)(param_1 + 0x3f0) = *(undefined8 *)(param_1 + 0x230);
  *(undefined8 *)(param_1 + 0x3f8) = *(undefined8 *)(param_1 + 0x238);
  *(undefined8 *)(param_1 + 0x400) = *(undefined8 *)(param_1 + 0x240);
  *(undefined8 *)(param_1 + 0x408) = *(undefined8 *)(param_1 + 0x248);
  *(undefined8 *)(param_1 + 0x5a8) = *(undefined8 *)(param_1 + 0x560);
  *(undefined8 *)(param_1 + 0x5b0) = *(undefined8 *)(param_1 + 0x568);
  *(undefined8 *)(param_1 + 0x5b8) = *(undefined8 *)(param_1 + 0x570);
  *(undefined8 *)(param_1 + 0x5c0) = *(undefined8 *)(param_1 + 0x578);
  *(undefined8 *)(param_1 + 0x5c8) = *(undefined8 *)(param_1 + 0x580);
  *(undefined8 *)(param_1 + 0x5d0) = *(undefined8 *)(param_1 + 0x588);
  *(undefined8 *)(param_1 + 0x5d8) = *(undefined8 *)(param_1 + 0x590);
  *(undefined8 *)(param_1 + 0x5e0) = *(undefined8 *)(param_1 + 0x598);
  *(undefined8 *)(param_1 + 0x5e8) = *(undefined8 *)(param_1 + 0x5a0);
  return;
}



/* 14056e200  FUN_14056e200  size=3431 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3431 bytes, 701 instrs, 25 branches; callers: 19, callees: 7 */

void FUN_14056e200(longlong *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  float *pfVar6;
  undefined8 uVar7;
  longlong *plVar8;
  ulonglong uVar9;
  float *pfVar10;
  longlong *plVar11;
  longlong *plVar12;
  ulonglong uVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  bool bVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  uint uVar29;
  uint uVar30;
  uint uVar31;
  undefined1 auStack_3a8 [32];
  longlong local_388;
  ulonglong local_380;
  longlong local_378;
  ulonglong local_370;
  longlong local_368;
  ulonglong local_360;
  longlong local_358;
  longlong lStack_350;
  longlong local_348;
  undefined8 uStack_340;
  longlong local_338;
  longlong lStack_330;
  longlong local_328;
  undefined8 uStack_320;
  longlong local_318;
  longlong lStack_310;
  longlong local_308;
  undefined8 uStack_300;
  longlong local_2f8;
  longlong lStack_2f0;
  longlong local_2e8;
  undefined8 uStack_2e0;
  longlong local_2d8;
  longlong lStack_2d0;
  longlong local_2c8;
  undefined8 local_2c0;
  longlong local_2b8;
  longlong lStack_2b0;
  longlong local_2a8;
  undefined8 local_2a0;
  longlong local_298;
  longlong lStack_290;
  longlong local_288;
  undefined8 local_280;
  undefined8 local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  undefined8 uStack_260;
  undefined8 local_258;
  undefined8 uStack_250;
  undefined8 local_248;
  undefined8 uStack_240;
  undefined8 local_238;
  undefined8 uStack_230;
  undefined8 local_228;
  undefined8 uStack_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 uStack_200;
  double local_1f8;
  double local_1f0;
  double local_1e8;
  undefined8 local_1e0;
  undefined1 local_1d8 [128];
  undefined1 local_158 [128];
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_3a8;
  uStack_2e0 = 0x3ff0000000000000;
  local_348 = 0;
  uStack_340 = 0;
  local_328 = 0;
  uStack_320 = 0;
  local_2f8 = param_1[0x9a];
  lStack_2f0 = param_1[0x9b];
  local_318 = 0;
  lStack_310 = 0;
  local_2e8 = param_1[0x9c];
  local_2d8 = param_1[0x9d];
  lStack_2d0 = param_1[0x9e];
  local_2c0 = 0;
  local_2c8 = param_1[0x9f];
  local_2b8 = param_1[0xa0];
  lStack_2b0 = param_1[0xa1];
  local_2a0 = 0;
  local_2a8 = param_1[0xa2];
  local_298 = param_1[0xa3];
  lStack_290 = param_1[0xa4];
  local_280 = 0;
  local_288 = param_1[0xa5];
  local_358 = 0x3ff0000000000000;
  lStack_350 = 0;
  local_338 = 0;
  lStack_330 = 0x3ff0000000000000;
  local_308 = 0x3ff0000000000000;
  uStack_300 = 0;
  local_278 = 0;
  uStack_270 = 0;
  local_268 = 0;
  uStack_260 = 0x3ff0000000000000;
  uVar7 = FUN_140023920(&local_258,&local_2d8,&local_358);
  plVar8 = (longlong *)FUN_140023920(local_1d8,uVar7,param_1 + 0x28);
  lVar16 = plVar8[1];
  param_1[0xbe] = *plVar8;
  param_1[0xbf] = lVar16;
  lVar16 = plVar8[3];
  param_1[0xc0] = plVar8[2];
  param_1[0xc1] = lVar16;
  lVar16 = plVar8[5];
  param_1[0xc2] = plVar8[4];
  param_1[0xc3] = lVar16;
  lVar16 = plVar8[7];
  param_1[0xc4] = plVar8[6];
  param_1[0xc5] = lVar16;
  lVar16 = plVar8[9];
  param_1[0xc6] = plVar8[8];
  param_1[199] = lVar16;
  lVar16 = plVar8[0xb];
  param_1[200] = plVar8[10];
  param_1[0xc9] = lVar16;
  uVar21 = *(undefined4 *)((longlong)plVar8 + 100);
  lVar16 = plVar8[0xd];
  uVar22 = *(undefined4 *)((longlong)plVar8 + 0x6c);
  *(int *)(param_1 + 0xca) = (int)plVar8[0xc];
  *(undefined4 *)((longlong)param_1 + 0x654) = uVar21;
  *(int *)(param_1 + 0xcb) = (int)lVar16;
  *(undefined4 *)((longlong)param_1 + 0x65c) = uVar22;
  uVar21 = *(undefined4 *)((longlong)plVar8 + 0x74);
  lVar16 = plVar8[0xf];
  uVar22 = *(undefined4 *)((longlong)plVar8 + 0x7c);
  *(int *)(param_1 + 0xcc) = (int)plVar8[0xe];
  *(undefined4 *)((longlong)param_1 + 0x664) = uVar21;
  *(int *)(param_1 + 0xcd) = (int)lVar16;
  *(undefined4 *)((longlong)param_1 + 0x66c) = uVar22;
  plVar8 = (longlong *)FUN_140023920(local_1d8,param_1 + 0xbe,param_1 + 0x136);
  lVar16 = plVar8[1];
  param_1[0x166] = *plVar8;
  param_1[0x167] = lVar16;
  lVar16 = plVar8[3];
  param_1[0x168] = plVar8[2];
  param_1[0x169] = lVar16;
  lVar16 = plVar8[5];
  param_1[0x16a] = plVar8[4];
  param_1[0x16b] = lVar16;
  lVar16 = plVar8[7];
  param_1[0x16c] = plVar8[6];
  param_1[0x16d] = lVar16;
  lVar16 = plVar8[9];
  param_1[0x16e] = plVar8[8];
  param_1[0x16f] = lVar16;
  lVar16 = plVar8[0xb];
  param_1[0x170] = plVar8[10];
  param_1[0x171] = lVar16;
  lVar16 = plVar8[0xd];
  param_1[0x172] = plVar8[0xc];
  param_1[0x173] = lVar16;
  lVar16 = plVar8[0xf];
  param_1[0x174] = plVar8[0xe];
  param_1[0x175] = lVar16;
  pfVar6 = DAT_1419f9b20;
  lVar16 = DAT_1419f8e20;
  uVar9 = param_1[4] - param_1[10];
  uVar15 = param_1[5] - param_1[0xb];
  uVar14 = uVar9 - 1;
  if (uVar15 <= (ulonglong)param_1[5]) {
    uVar14 = uVar9;
  }
  uVar17 = param_1[3] - param_1[9];
  uVar9 = (param_1[2] - param_1[8]) - 1;
  if (uVar17 <= (ulonglong)param_1[3]) {
    uVar9 = param_1[2] - param_1[8];
  }
  uVar18 = param_1[1] - param_1[7];
  uVar19 = (*param_1 - param_1[6]) - 1;
  if (uVar18 <= (ulonglong)param_1[1]) {
    uVar19 = *param_1 - param_1[6];
  }
  uVar13 = uVar14;
  if (0x7fffffffffffffff < uVar14) {
    uVar15 = -uVar15;
    uVar13 = ~uVar14;
    if (uVar15 == 0) {
      uVar13 = uVar13 + 1;
    }
  }
  dVar3 = (double)(uVar15 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar15 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar13 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar13 >> 0x20) * 65536.0;
  uVar21 = SUB84(dVar3,0);
  uVar31 = (uint)((ulonglong)dVar3 >> 0x20);
  if (0x7fffffffffffffff < uVar14) {
    uVar31 = uVar31 ^ 0x80000000;
  }
  dVar27 = (double)CONCAT44(uVar31,uVar21);
  dVar3 = (double)CONCAT44(uVar31,uVar21);
  uVar14 = uVar9;
  if (0x7fffffffffffffff < uVar9) {
    uVar17 = -uVar17;
    uVar14 = ~uVar9;
    if (uVar17 == 0) {
      uVar14 = uVar14 + 1;
    }
  }
  dVar2 = (double)(uVar17 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar17 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar14 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar14 >> 0x20) * 65536.0;
  uVar22 = SUB84(dVar2,0);
  uVar30 = (uint)((ulonglong)dVar2 >> 0x20);
  if (0x7fffffffffffffff < uVar9) {
    uVar30 = uVar30 ^ 0x80000000;
  }
  dVar25 = (double)CONCAT44(uVar30,uVar22);
  dVar2 = (double)CONCAT44(uVar30,uVar22);
  uVar14 = uVar19;
  if (0x7fffffffffffffff < uVar19) {
    uVar18 = -uVar18;
    uVar14 = ~uVar19;
    if (uVar18 == 0) {
      uVar14 = uVar14 + 1;
    }
  }
  dVar1 = (double)(uVar18 >> 0x20) * 3.552713678800501e-15 +
          (double)(uVar18 & 0xffffffff) * 8.271806125530277e-25 +
          (double)(uVar14 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar14 >> 0x20) * 65536.0;
  uVar23 = SUB84(dVar1,0);
  uVar29 = (uint)((ulonglong)dVar1 >> 0x20);
  if (0x7fffffffffffffff < uVar19) {
    uVar29 = uVar29 ^ 0x80000000;
  }
  dVar4 = (double)CONCAT44(uVar29,uVar23);
  dVar1 = (double)CONCAT44(uVar29,uVar23);
  if (DAT_140807d3d == '\0') {
    pfVar10 = (float *)&DAT_1419f9b28;
    if (DAT_1419f9b20 != (float *)0x0) {
      pfVar10 = DAT_1419f9b20;
    }
    if (*pfVar10 != 0.0) {
      if ((DAT_1419f8d98 == 7) && (DAT_1419f8e20 != 0)) {
        dVar27 = (double)FUN_140530720(DAT_1419f8e20);
        dVar25 = (double)FUN_1405ec200(0,SUB84((double)*(float *)(lVar16 + 0xdf4) * dVar27,0));
        dVar25 = dVar25 * *(double *)(PTR_DAT_14075eba8 + 0x1780);
        dVar26 = DAT_140855138;
        dVar27 = (double)FUN_140440790(param_1 + 0x231);
        dVar28 = dVar27 * dVar26 + dVar25 * *(double *)(lVar16 + 0xd94);
        dVar27 = (double)FUN_140440790(param_1 + 0x233);
        dVar4 = dVar27 * dVar26 + dVar25 * *(double *)(lVar16 + 0xd9c);
        dVar27 = (double)FUN_140440790(param_1 + 0x235);
        dVar27 = dVar27 * dVar26 + dVar25 * *(double *)(lVar16 + 0xda4);
        dVar27 = dVar4 * dVar4 + dVar28 * dVar28 + dVar27 * dVar27;
        if (dVar27 < 0.0) {
          dVar27 = (double)FUN_14014eb10(SUB84(dVar27,0));
        }
        else {
          dVar27 = SQRT(dVar27);
        }
      }
      else {
        dVar27 = (double)param_1[0x237];
      }
      dVar25 = (double)CONCAT44(uVar29,uVar23) * (double)CONCAT44(uVar29,uVar23) +
               (double)CONCAT44(uVar30,uVar22) * (double)CONCAT44(uVar30,uVar22) +
               (double)CONCAT44(uVar31,uVar21) * (double)CONCAT44(uVar31,uVar21);
      if (dVar25 < 0.0) {
        dVar25 = (double)FUN_14014eb10(SUB84(dVar25,0));
      }
      else {
        dVar25 = SQRT(dVar25);
      }
      if (dVar25 != 0.0) {
        pfVar10 = (float *)&DAT_1419f9b28;
        if (pfVar6 != (float *)0x0) {
          pfVar10 = pfVar6;
        }
        dVar27 = ((double)*pfVar10 / dVar25) * dVar27;
        dVar1 = (double)CONCAT44(uVar29,uVar23) * dVar27;
        dVar2 = (double)CONCAT44(uVar30,uVar22) * dVar27;
        dVar3 = (double)CONCAT44(uVar31,uVar21) * dVar27;
      }
      dVar26 = dVar1 + (double)param_1[0x9a];
      dVar28 = dVar2 + (double)param_1[0x9b];
      dVar5 = dVar3 + (double)param_1[0x9c];
      dVar4 = dVar1;
      dVar25 = dVar2;
      dVar27 = dVar3;
      goto LAB_14056e851;
    }
  }
  local_380 = param_1[0x95] - param_1[7];
  local_360 = param_1[0x99] - param_1[0xb];
  local_370 = param_1[0x97] - param_1[9];
  lVar16 = param_1[0x98] - param_1[10];
  local_388 = (param_1[0x94] - param_1[6]) + -1;
  if (local_380 <= (ulonglong)param_1[0x95]) {
    local_388 = param_1[0x94] - param_1[6];
  }
  local_378 = (param_1[0x96] - param_1[8]) + -1;
  if (local_370 <= (ulonglong)param_1[0x97]) {
    local_378 = param_1[0x96] - param_1[8];
  }
  local_368 = lVar16 + -1;
  if (local_360 <= (ulonglong)param_1[0x99]) {
    local_368 = lVar16;
  }
  dVar26 = (double)FUN_140440790(&local_388);
  dVar28 = (double)FUN_140440790(&local_378);
  dVar5 = (double)FUN_140440790(&local_368);
LAB_14056e851:
  local_348 = param_1[0x3a];
  local_358 = param_1[0x38];
  lStack_350 = param_1[0x39];
  local_338 = param_1[0x3b];
  lStack_330 = param_1[0x3c];
  local_328 = param_1[0x3d];
  local_318 = param_1[0x3e];
  lStack_310 = param_1[0x3f];
  local_2f8 = 0;
  lStack_2f0 = 0;
  local_308 = param_1[0x40];
  local_248 = 0;
  uStack_240 = 0;
  local_228 = 0;
  uStack_220 = 0;
  local_2d8 = param_1[0x9d];
  lStack_2d0 = param_1[0x9e];
  local_218 = 0;
  uStack_210 = 0;
  local_2b8 = param_1[0xa0];
  lStack_2b0 = param_1[0xa1];
  local_2c8 = param_1[0x9f];
  local_298 = param_1[0xa3];
  lStack_290 = param_1[0xa4];
  local_2a8 = param_1[0xa2];
  local_288 = param_1[0xa5];
  uStack_340 = 0;
  uStack_320 = 0;
  uStack_300 = 0;
  local_1e0 = 0x3ff0000000000000;
  local_2c0 = 0;
  local_2a0 = 0;
  local_280 = 0;
  local_2e8 = 0;
  uStack_2e0 = 0x3ff0000000000000;
  local_258 = 0x3ff0000000000000;
  uStack_250 = 0;
  local_238 = 0;
  uStack_230 = 0x3ff0000000000000;
  local_208 = 0x3ff0000000000000;
  uStack_200 = 0;
  local_278 = 0;
  uStack_270 = 0;
  local_268 = 0;
  uStack_260 = 0x3ff0000000000000;
  local_1f8 = dVar26;
  local_1f0 = dVar28;
  local_1e8 = dVar5;
  uVar7 = FUN_140023920(local_1d8,&local_2d8,&local_258);
  plVar8 = param_1 + 0xce;
  plVar11 = (longlong *)FUN_140023920(local_158,uVar7,&local_358);
  lVar16 = plVar11[1];
  *plVar8 = *plVar11;
  param_1[0xcf] = lVar16;
  lVar16 = plVar11[3];
  param_1[0xd0] = plVar11[2];
  param_1[0xd1] = lVar16;
  lVar16 = plVar11[5];
  param_1[0xd2] = plVar11[4];
  param_1[0xd3] = lVar16;
  lVar16 = plVar11[7];
  param_1[0xd4] = plVar11[6];
  param_1[0xd5] = lVar16;
  lVar16 = plVar11[9];
  param_1[0xd6] = plVar11[8];
  param_1[0xd7] = lVar16;
  lVar16 = plVar11[0xb];
  param_1[0xd8] = plVar11[10];
  param_1[0xd9] = lVar16;
  lVar16 = plVar11[0xd];
  param_1[0xda] = plVar11[0xc];
  param_1[0xdb] = lVar16;
  lVar16 = plVar11[0xf];
  local_2c0 = 0;
  param_1[0xdc] = plVar11[0xe];
  param_1[0xdd] = lVar16;
  local_2d8 = param_1[0x38];
  lStack_2d0 = param_1[0x39];
  local_2b8 = param_1[0x3b];
  lStack_2b0 = param_1[0x3c];
  local_2c8 = param_1[0x3a];
  local_2a8 = param_1[0x3d];
  local_298 = param_1[0x3e];
  lStack_290 = param_1[0x3f];
  local_2a0 = 0;
  local_288 = param_1[0x40];
  local_278 = 0;
  uStack_270 = 0;
  local_248 = 0;
  uStack_240 = 0;
  local_228 = 0;
  uStack_220 = 0;
  local_358 = param_1[0x9d];
  lStack_350 = param_1[0x9e];
  local_218 = 0;
  uStack_210 = 0;
  local_338 = param_1[0xa0];
  lStack_330 = param_1[0xa1];
  local_348 = param_1[0x9f];
  local_318 = param_1[0xa3];
  lStack_310 = param_1[0xa4];
  local_328 = param_1[0xa2];
  local_308 = param_1[0xa5];
  local_280 = 0;
  local_1e0 = 0x3ff0000000000000;
  uStack_340 = 0;
  uStack_320 = 0;
  uStack_300 = 0;
  local_268 = 0;
  uStack_260 = 0x3ff0000000000000;
  local_258 = 0x3ff0000000000000;
  uStack_250 = 0;
  local_238 = 0;
  uStack_230 = 0x3ff0000000000000;
  local_208 = 0x3ff0000000000000;
  uStack_200 = 0;
  local_2f8 = 0;
  lStack_2f0 = 0;
  local_2e8 = 0;
  uStack_2e0 = 0x3ff0000000000000;
  local_1f8 = dVar4 / 3.240779289444365e-14;
  local_1f0 = dVar25 / 3.240779289444365e-14;
  local_1e8 = dVar27 / 3.240779289444365e-14;
  uVar7 = FUN_140023920(local_158,&local_358,&local_258);
  plVar11 = param_1 + 0xee;
  plVar12 = (longlong *)FUN_140023920(local_1d8,uVar7,&local_2d8);
  bVar20 = DAT_140807d3d == '\0';
  lVar16 = plVar12[1];
  *plVar11 = *plVar12;
  param_1[0xef] = lVar16;
  lVar16 = plVar12[3];
  param_1[0xf0] = plVar12[2];
  param_1[0xf1] = lVar16;
  lVar16 = plVar12[5];
  param_1[0xf2] = plVar12[4];
  param_1[0xf3] = lVar16;
  lVar16 = plVar12[7];
  param_1[0xf4] = plVar12[6];
  param_1[0xf5] = lVar16;
  lVar16 = plVar12[9];
  param_1[0xf6] = plVar12[8];
  param_1[0xf7] = lVar16;
  lVar16 = plVar12[0xb];
  param_1[0xf8] = plVar12[10];
  param_1[0xf9] = lVar16;
  lVar16 = plVar12[0xd];
  param_1[0xfa] = plVar12[0xc];
  param_1[0xfb] = lVar16;
  lVar16 = plVar12[0xf];
  param_1[0xfc] = plVar12[0xe];
  param_1[0xfd] = lVar16;
  if ((bVar20) && (*(char *)((longlong)param_1 + 0x12b9) == '\0')) {
    local_248 = 0;
    uStack_240 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_358 = param_1[0x9d];
    lStack_350 = param_1[0x9e];
    local_348 = param_1[0x9f];
    local_218 = 0;
    uStack_210 = 0;
    local_338 = param_1[0xa0];
    lStack_330 = param_1[0xa1];
    local_318 = param_1[0xa3];
    lStack_310 = param_1[0xa4];
    local_328 = param_1[0xa2];
    local_308 = param_1[0xa5];
    local_1e0 = 0x3ff0000000000000;
    uStack_340 = 0;
    uStack_320 = 0;
    uStack_300 = 0;
    local_258 = 0x3ff0000000000000;
    uStack_250 = 0;
    local_238 = 0;
    uStack_230 = 0x3ff0000000000000;
    local_208 = 0x3ff0000000000000;
    uStack_200 = 0;
    local_2f8 = 0;
    lStack_2f0 = 0;
    local_2e8 = 0;
    uStack_2e0 = 0x3ff0000000000000;
    local_1f8 = dVar26;
    local_1f0 = dVar28;
    local_1e8 = dVar5;
    uVar7 = FUN_140023920(local_158,&local_358,&local_258);
    plVar12 = (longlong *)FUN_140023920(local_1d8,uVar7,param_1 + 0x28);
    lVar16 = plVar12[1];
    param_1[0xde] = *plVar12;
    param_1[0xdf] = lVar16;
    lVar16 = plVar12[3];
    param_1[0xe0] = plVar12[2];
    param_1[0xe1] = lVar16;
    lVar16 = plVar12[5];
    param_1[0xe2] = plVar12[4];
    param_1[0xe3] = lVar16;
    lVar16 = plVar12[7];
    param_1[0xe4] = plVar12[6];
    param_1[0xe5] = lVar16;
    lVar16 = plVar12[9];
    param_1[0xe6] = plVar12[8];
    param_1[0xe7] = lVar16;
    lVar16 = plVar12[0xb];
    param_1[0xe8] = plVar12[10];
    param_1[0xe9] = lVar16;
    lVar16 = plVar12[0xd];
    param_1[0xea] = plVar12[0xc];
    param_1[0xeb] = lVar16;
    lVar16 = plVar12[0xf];
    param_1[0xec] = plVar12[0xe];
    param_1[0xed] = lVar16;
    local_248 = 0;
    uStack_240 = 0;
    local_228 = 0;
    uStack_220 = 0;
    local_358 = param_1[0x9d];
    lStack_350 = param_1[0x9e];
    local_218 = 0;
    uStack_210 = 0;
    local_338 = param_1[0xa0];
    lStack_330 = param_1[0xa1];
    local_348 = param_1[0x9f];
    local_318 = param_1[0xa3];
    lStack_310 = param_1[0xa4];
    local_328 = param_1[0xa2];
    local_308 = param_1[0xa5];
    local_1e0 = 0x3ff0000000000000;
    uStack_340 = 0;
    uStack_320 = 0;
    local_258 = 0x3ff0000000000000;
    uStack_250 = 0;
    local_238 = 0;
    uStack_230 = 0x3ff0000000000000;
    local_208 = 0x3ff0000000000000;
    uStack_200 = 0;
    uStack_300 = 0;
    local_2f8 = 0;
    lStack_2f0 = 0;
    local_2e8 = 0;
    uStack_2e0 = 0x3ff0000000000000;
    local_1f8 = dVar4 / 3.240779289444365e-14;
    local_1f0 = dVar25 / 3.240779289444365e-14;
    local_1e8 = dVar27 / 3.240779289444365e-14;
    uVar7 = FUN_140023920(local_158,&local_358,&local_258);
    plVar12 = (longlong *)FUN_140023920(local_1d8,uVar7,param_1 + 0x28);
    lVar16 = plVar12[1];
    param_1[0xfe] = *plVar12;
    param_1[0xff] = lVar16;
    lVar16 = plVar12[3];
    param_1[0x100] = plVar12[2];
    param_1[0x101] = lVar16;
    lVar16 = plVar12[5];
    param_1[0x102] = plVar12[4];
    param_1[0x103] = lVar16;
    lVar16 = plVar12[7];
    param_1[0x104] = plVar12[6];
    param_1[0x105] = lVar16;
    lVar16 = plVar12[9];
    param_1[0x106] = plVar12[8];
    param_1[0x107] = lVar16;
    lVar16 = plVar12[0xb];
    param_1[0x108] = plVar12[10];
    param_1[0x109] = lVar16;
    uVar21 = *(undefined4 *)((longlong)plVar12 + 100);
    lVar16 = plVar12[0xd];
    uVar22 = *(undefined4 *)((longlong)plVar12 + 0x6c);
    *(int *)(param_1 + 0x10a) = (int)plVar12[0xc];
    *(undefined4 *)((longlong)param_1 + 0x854) = uVar21;
    *(int *)(param_1 + 0x10b) = (int)lVar16;
    *(undefined4 *)((longlong)param_1 + 0x85c) = uVar22;
    uVar21 = (undefined4)plVar12[0xe];
    uVar22 = *(undefined4 *)((longlong)plVar12 + 0x74);
    uVar23 = (undefined4)plVar12[0xf];
    uVar24 = *(undefined4 *)((longlong)plVar12 + 0x7c);
  }
  else {
    param_1[0xde] = *plVar8;
    param_1[0xdf] = param_1[0xcf];
    param_1[0xe0] = param_1[0xd0];
    param_1[0xe1] = param_1[0xd1];
    param_1[0xe2] = param_1[0xd2];
    param_1[0xe3] = param_1[0xd3];
    param_1[0xe4] = param_1[0xd4];
    param_1[0xe5] = param_1[0xd5];
    param_1[0xe6] = param_1[0xd6];
    param_1[0xe7] = param_1[0xd7];
    param_1[0xe8] = param_1[0xd8];
    param_1[0xe9] = param_1[0xd9];
    param_1[0xea] = param_1[0xda];
    param_1[0xeb] = param_1[0xdb];
    param_1[0xec] = param_1[0xdc];
    param_1[0xed] = param_1[0xdd];
    param_1[0xfe] = *plVar11;
    param_1[0xff] = param_1[0xef];
    param_1[0x100] = param_1[0xf0];
    param_1[0x101] = param_1[0xf1];
    param_1[0x102] = param_1[0xf2];
    param_1[0x103] = param_1[0xf3];
    param_1[0x104] = param_1[0xf4];
    param_1[0x105] = param_1[0xf5];
    param_1[0x106] = param_1[0xf6];
    param_1[0x107] = param_1[0xf7];
    param_1[0x108] = param_1[0xf8];
    param_1[0x109] = param_1[0xf9];
    uVar21 = (undefined4)param_1[0xfc];
    uVar22 = *(undefined4 *)((longlong)param_1 + 0x7e4);
    uVar23 = (undefined4)param_1[0xfd];
    uVar24 = *(undefined4 *)((longlong)param_1 + 0x7ec);
    *(int *)(param_1 + 0x10a) = (int)param_1[0xfa];
    *(undefined4 *)((longlong)param_1 + 0x854) = *(undefined4 *)((longlong)param_1 + 0x7d4);
    *(int *)(param_1 + 0x10b) = (int)param_1[0xfb];
    *(undefined4 *)((longlong)param_1 + 0x85c) = *(undefined4 *)((longlong)param_1 + 0x7dc);
  }
  *(undefined4 *)(param_1 + 0x10c) = uVar21;
  *(undefined4 *)((longlong)param_1 + 0x864) = uVar22;
  *(undefined4 *)(param_1 + 0x10d) = uVar23;
  *(undefined4 *)((longlong)param_1 + 0x86c) = uVar24;
  FUN_140443c30(param_1 + 0xbe,param_1 + 0x10e);
  FUN_140443c30(param_1 + 0x166,param_1 + 0x18e);
  FUN_140443c30(plVar8,param_1 + 0x116);
  FUN_140443c30(param_1 + 0xde,param_1 + 0x11e);
  FUN_140443c30(plVar11,param_1 + 0x126);
  FUN_140443c30(param_1 + 0xfe,param_1 + 0x12e);
  return;
}



/* 14056ef70  FUN_14056ef70  size=1008 */

/* [analysis] engine; 1008 bytes, 205 instrs, 6 branches; callers: 1, callees: 1 */

void FUN_14056ef70(longlong *param_1)

{
  ulonglong uVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  ulonglong uVar5;
  double dVar6;
  double dVar7;
  longlong lVar8;
  longlong lVar9;
  longlong lVar10;
  longlong lVar11;
  longlong lVar12;
  double dVar13;
  longlong local_78;
  longlong lStack_70;
  
  lVar12 = (longlong)*(int *)(DAT_14080b510 + 0x1d44);
  dVar2 = *(double *)(&DAT_141a0ac98 + lVar12 * 0x48);
  dVar3 = *(double *)(&DAT_141a0aca0 + lVar12 * 0x48);
  dVar4 = *(double *)(&DAT_141a0aca8 + lVar12 * 0x48);
  dVar7 = dVar3 * (double)param_1[0x23] + dVar2 * (double)param_1[0x22] +
          dVar4 * (double)param_1[0x24];
  dVar6 = dVar3 * (double)param_1[0x26] + dVar2 * (double)param_1[0x25] +
          dVar4 * (double)param_1[0x27];
  param_1[0x277] =
       (longlong)
       (dVar2 * (double)param_1[0x1f] + dVar3 * (double)param_1[0x20] +
       dVar4 * (double)param_1[0x21]);
  param_1[0x278] = (longlong)dVar7;
  param_1[0x279] = (longlong)dVar6;
  dVar2 = DAT_141a0ad60 * DAT_141a0ad10 + DAT_141a0ad78 * DAT_141a0ad18 +
          DAT_141a0ad90 * DAT_141a0ad20;
  dVar4 = DAT_141a0ad68 * DAT_141a0ad10 + DAT_141a0ad80 * DAT_141a0ad18 +
          DAT_141a0ad98 * DAT_141a0ad20;
  dVar13 = DAT_141a0ad70 * DAT_141a0ad10 + DAT_141a0ad88 * DAT_141a0ad18 +
           DAT_141a0ada0 * DAT_141a0ad20;
  dVar3 = dVar2 * (double)param_1[0x1f] + dVar4 * (double)param_1[0x20] +
          dVar13 * (double)param_1[0x21] + (double)param_1[0x277];
  dVar7 = dVar4 * (double)param_1[0x23] + dVar2 * (double)param_1[0x22] +
          dVar13 * (double)param_1[0x24] + dVar7;
  dVar6 = dVar4 * (double)param_1[0x26] + dVar2 * (double)param_1[0x25] +
          dVar13 * (double)param_1[0x27] + dVar6;
  FUN_140440660(&local_78,dVar3);
  lVar8 = lStack_70;
  lVar12 = local_78;
  FUN_140440660(&local_78,dVar7);
  lVar9 = lStack_70;
  lVar11 = local_78;
  FUN_140440660(&local_78,dVar6);
  param_1[0x9a] = (longlong)(dVar3 + (double)param_1[0x9a]);
  param_1[0x9b] = (longlong)(dVar7 + (double)param_1[0x9b]);
  param_1[0x9c] = (longlong)(dVar6 + (double)param_1[0x9c]);
  param_1[0xc] = (longlong)(dVar3 + (double)param_1[0xc]);
  param_1[0xd] = (longlong)(dVar7 + (double)param_1[0xd]);
  param_1[0xe] = (longlong)(dVar6 + (double)param_1[0xe]);
  uVar5 = param_1[1];
  lVar10 = *param_1 + lVar12;
  *param_1 = lVar10;
  uVar1 = lVar8 + uVar5;
  param_1[1] = uVar1;
  if (uVar1 < uVar5) {
    *param_1 = lVar10 + 1;
  }
  uVar5 = param_1[3];
  lVar10 = param_1[2] + lVar11;
  param_1[2] = lVar10;
  uVar1 = lVar9 + uVar5;
  param_1[3] = uVar1;
  if (uVar1 < uVar5) {
    param_1[2] = lVar10 + 1;
  }
  uVar5 = param_1[5];
  lVar10 = param_1[4];
  param_1[4] = lVar10 + local_78;
  uVar1 = lStack_70 + uVar5;
  param_1[5] = uVar1;
  if (uVar1 < uVar5) {
    param_1[4] = lVar10 + local_78 + 1;
  }
  uVar5 = param_1[7];
  lVar12 = param_1[6] + lVar12;
  param_1[6] = lVar12;
  uVar1 = lVar8 + uVar5;
  param_1[7] = uVar1;
  if (uVar1 < uVar5) {
    param_1[6] = lVar12 + 1;
  }
  uVar5 = param_1[9];
  lVar11 = param_1[8] + lVar11;
  param_1[8] = lVar11;
  uVar1 = lVar9 + uVar5;
  param_1[9] = uVar1;
  if (uVar1 < uVar5) {
    param_1[8] = lVar11 + 1;
  }
  uVar5 = param_1[0xb];
  lVar12 = param_1[10];
  param_1[10] = lVar12 + local_78;
  uVar1 = lStack_70 + uVar5;
  param_1[0xb] = uVar1;
  if (uVar1 < uVar5) {
    param_1[10] = lVar12 + local_78 + 1;
  }
  return;
}



/* 14056f370  FUN_14056f370  size=313 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 313 bytes, 69 instrs, 0 branches; callers: 26, callees: 4 */

void FUN_14056f370(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  undefined8 *puVar5;
  undefined1 auStack_b8 [32];
  undefined1 local_98 [128];
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_b8;
  puVar5 = (undefined8 *)FUN_14003ea10(local_98,param_1 + 0x9b0);
  uVar4 = puVar5[1];
  *(undefined8 *)(param_1 + 0xa30) = *puVar5;
  *(undefined8 *)(param_1 + 0xa38) = uVar4;
  uVar4 = puVar5[3];
  *(undefined8 *)(param_1 + 0xa40) = puVar5[2];
  *(undefined8 *)(param_1 + 0xa48) = uVar4;
  uVar4 = puVar5[5];
  *(undefined8 *)(param_1 + 0xa50) = puVar5[4];
  *(undefined8 *)(param_1 + 0xa58) = uVar4;
  uVar4 = puVar5[7];
  *(undefined8 *)(param_1 + 0xa60) = puVar5[6];
  *(undefined8 *)(param_1 + 0xa68) = uVar4;
  uVar4 = puVar5[9];
  *(undefined8 *)(param_1 + 0xa70) = puVar5[8];
  *(undefined8 *)(param_1 + 0xa78) = uVar4;
  uVar4 = puVar5[0xb];
  *(undefined8 *)(param_1 + 0xa80) = puVar5[10];
  *(undefined8 *)(param_1 + 0xa88) = uVar4;
  uVar1 = *(undefined4 *)((longlong)puVar5 + 100);
  uVar2 = *(undefined4 *)(puVar5 + 0xd);
  uVar3 = *(undefined4 *)((longlong)puVar5 + 0x6c);
  *(undefined4 *)(param_1 + 0xa90) = *(undefined4 *)(puVar5 + 0xc);
  *(undefined4 *)(param_1 + 0xa94) = uVar1;
  *(undefined4 *)(param_1 + 0xa98) = uVar2;
  *(undefined4 *)(param_1 + 0xa9c) = uVar3;
  uVar1 = *(undefined4 *)((longlong)puVar5 + 0x74);
  uVar2 = *(undefined4 *)(puVar5 + 0xf);
  uVar3 = *(undefined4 *)((longlong)puVar5 + 0x7c);
  *(undefined4 *)(param_1 + 0xaa0) = *(undefined4 *)(puVar5 + 0xe);
  *(undefined4 *)(param_1 + 0xaa4) = uVar1;
  *(undefined4 *)(param_1 + 0xaa8) = uVar2;
  *(undefined4 *)(param_1 + 0xaac) = uVar3;
  puVar5 = (undefined8 *)FUN_140023920(local_98,param_1 + 0x140,param_1 + 0x9b0);
  uVar4 = puVar5[1];
  *(undefined8 *)(param_1 + 0xab0) = *puVar5;
  *(undefined8 *)(param_1 + 0xab8) = uVar4;
  uVar4 = puVar5[3];
  *(undefined8 *)(param_1 + 0xac0) = puVar5[2];
  *(undefined8 *)(param_1 + 0xac8) = uVar4;
  uVar4 = puVar5[5];
  *(undefined8 *)(param_1 + 0xad0) = puVar5[4];
  *(undefined8 *)(param_1 + 0xad8) = uVar4;
  uVar4 = puVar5[7];
  *(undefined8 *)(param_1 + 0xae0) = puVar5[6];
  *(undefined8 *)(param_1 + 0xae8) = uVar4;
  uVar4 = puVar5[9];
  *(undefined8 *)(param_1 + 0xaf0) = puVar5[8];
  *(undefined8 *)(param_1 + 0xaf8) = uVar4;
  uVar4 = puVar5[0xb];
  *(undefined8 *)(param_1 + 0xb00) = puVar5[10];
  *(undefined8 *)(param_1 + 0xb08) = uVar4;
  uVar1 = *(undefined4 *)((longlong)puVar5 + 100);
  uVar2 = *(undefined4 *)(puVar5 + 0xd);
  uVar3 = *(undefined4 *)((longlong)puVar5 + 0x6c);
  *(undefined4 *)(param_1 + 0xb10) = *(undefined4 *)(puVar5 + 0xc);
  *(undefined4 *)(param_1 + 0xb14) = uVar1;
  *(undefined4 *)(param_1 + 0xb18) = uVar2;
  *(undefined4 *)(param_1 + 0xb1c) = uVar3;
  uVar1 = *(undefined4 *)((longlong)puVar5 + 0x74);
  uVar2 = *(undefined4 *)(puVar5 + 0xf);
  uVar3 = *(undefined4 *)((longlong)puVar5 + 0x7c);
  *(undefined4 *)(param_1 + 0xb20) = *(undefined4 *)(puVar5 + 0xe);
  *(undefined4 *)(param_1 + 0xb24) = uVar1;
  *(undefined4 *)(param_1 + 0xb28) = uVar2;
  *(undefined4 *)(param_1 + 0xb2c) = uVar3;
  FUN_140443c30(param_1 + 0x9b0,param_1 + 0xbb0);
  FUN_140443c30((undefined8 *)(param_1 + 0xa30),param_1 + 0xbf0);
  FUN_140443c30((undefined8 *)(param_1 + 0xab0),param_1 + 0xc30);
  return;
}



/* 14056f4b0  FUN_14056f4b0  size=209 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 209 bytes, 38 instrs, 2 branches; callers: 19, callees: 3 */

void FUN_14056f4b0(longlong param_1)

{
  undefined1 auStack_b8 [32];
  undefined8 local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined8 local_28;
  undefined8 uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_b8;
  if (*(char *)(param_1 + 0xcb0) == '\0') {
    local_98 = *(undefined8 *)(param_1 + 0xb30);
    uStack_90 = *(undefined8 *)(param_1 + 0xb38);
    local_88 = *(undefined8 *)(param_1 + 0xb40);
    uStack_80 = *(undefined8 *)(param_1 + 0xb48);
    local_78 = *(undefined8 *)(param_1 + 0xb50);
    uStack_70 = *(undefined8 *)(param_1 + 0xb58);
    local_68 = *(undefined8 *)(param_1 + 0xb60);
    uStack_60 = *(undefined8 *)(param_1 + 0xb68);
    local_58 = *(undefined8 *)(param_1 + 0xb70);
    uStack_50 = *(undefined8 *)(param_1 + 0xb78);
    local_48 = *(undefined8 *)(param_1 + 0xb80);
    uStack_40 = *(undefined8 *)(param_1 + 0xb88);
    local_38 = *(undefined4 *)(param_1 + 0xb90);
    uStack_34 = *(undefined4 *)(param_1 + 0xb94);
    uStack_30 = *(undefined4 *)(param_1 + 0xb98);
    uStack_2c = *(undefined4 *)(param_1 + 0xb9c);
    local_28 = *(undefined8 *)(param_1 + 0xba0);
    uStack_20 = *(undefined8 *)(param_1 + 0xba8);
  }
  else {
    FUN_140023920(&local_98,param_1 + 0xd80,param_1 + 0x9b0);
  }
  FUN_1405711e0(param_1 + 0xe80,&local_98);
  return;
}



/* 14056f590  FUN_14056f590  size=145 */

/* [analysis] engine; 145 bytes, 33 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 * FUN_14056f590(longlong param_1,undefined8 *param_2)

{
  undefined8 uVar1;
  
  if (*(char *)(param_1 + 0xcb0) == '\0') {
    uVar1 = *(undefined8 *)(param_1 + 0xb38);
    *param_2 = *(undefined8 *)(param_1 + 0xb30);
    param_2[1] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0xb48);
    param_2[2] = *(undefined8 *)(param_1 + 0xb40);
    param_2[3] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0xb58);
    param_2[4] = *(undefined8 *)(param_1 + 0xb50);
    param_2[5] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0xb68);
    param_2[6] = *(undefined8 *)(param_1 + 0xb60);
    param_2[7] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0xb78);
    param_2[8] = *(undefined8 *)(param_1 + 0xb70);
    param_2[9] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0xb88);
    param_2[10] = *(undefined8 *)(param_1 + 0xb80);
    param_2[0xb] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0xb98);
    param_2[0xc] = *(undefined8 *)(param_1 + 0xb90);
    param_2[0xd] = uVar1;
    uVar1 = *(undefined8 *)(param_1 + 0xba8);
    param_2[0xe] = *(undefined8 *)(param_1 + 0xba0);
    param_2[0xf] = uVar1;
    return param_2;
  }
  FUN_140023920(param_2,param_1 + 0xd80,param_1 + 0x9b0);
  return param_2;
}



/* 14056f630  FUN_14056f630  size=308 */

/* [analysis] engine; 308 bytes, 73 instrs, 5 branches; callers: 0, callees: 1 */

double FUN_14056f630(float *param_1)

{
  double dVar1;
  double dVar2;
  double dVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  float fVar7;
  
  fVar7 = param_1[4] + param_1[3];
  dVar4 = (double)(fVar7 + param_1[5]);
  if (0.0 < dVar4) {
    dVar5 = (double)param_1[3];
    dVar6 = (double)(*param_1 - param_1[2]);
    dVar2 = dVar5 / dVar4;
    if (dVar5 <= dVar6) {
      dVar3 = (double)param_1[4];
      if ((double)fVar7 <= dVar6) {
        dVar1 = (double)param_1[5];
        dVar5 = (double)FUN_1405ec200(1.0 - ((dVar6 - dVar5) - dVar3) / dVar1,(double)param_1[7]);
        dVar4 = ((1.0 - dVar5) * dVar1) / dVar4 + dVar3 / dVar4 + dVar2;
      }
      else {
        dVar4 = (((dVar6 - dVar5) / dVar3) * dVar3) / dVar4 + dVar2;
      }
    }
    else {
      dVar4 = (double)FUN_1405ec200(dVar6 / dVar5,(double)param_1[6]);
      dVar4 = dVar4 * dVar2;
    }
    return dVar4;
  }
  return 1.0;
}



/* 14056f850  FUN_14056f850  size=396 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 396 bytes, 75 instrs, 12 branches; callers: 0, callees: 1 */

void FUN_14056f850(void)

{
  undefined1 auVar1 [16];
  double dVar2;
  float fVar3;
  int *piVar4;
  undefined1 auVar5 [16];
  
  if ((((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) &&
      ((DAT_1419f1ec8 == '\0' || ((DAT_1419f1eb4 != 2 && (DAT_1419f1eb4 != -1)))))) &&
     (DAT_140807cbf = 1, DAT_140807cbd == '\0')) {
    piVar4 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar4 = DAT_140e64010;
    }
    if (*piVar4 == 1) {
      _DAT_141a0b978 = (DAT_141a0b0d8 + DAT_141a0af08) * 0.5;
      auVar5._0_8_ = (DAT_141a0b0e8 + DAT_141a0af18) * 0.5;
      auVar5._8_8_ = 0;
      _DAT_141a0b980 = (DAT_141a0b0e0 + DAT_141a0af10) * 0.5;
      dVar2 = (DAT_141a0af10 - DAT_141a0b0e0) * (DAT_141a0af10 - DAT_141a0b0e0) +
              (DAT_141a0af08 - DAT_141a0b0d8) * (DAT_141a0af08 - DAT_141a0b0d8) +
              (DAT_141a0af18 - DAT_141a0b0e8) * (DAT_141a0af18 - DAT_141a0b0e8);
      _DAT_141a0b988 = auVar5._0_8_;
      if (dVar2 < 0.0) {
        _DAT_141a0b990 = (double)FUN_14014eb10(dVar2);
      }
      else {
        auVar1._8_8_ = 0;
        auVar1._0_8_ = dVar2;
        auVar5 = sqrtpd(auVar5,auVar1);
        _DAT_141a0b990 = auVar5._0_8_;
      }
      if (DAT_140e66068 == (float *)0x0) {
        fVar3 = DAT_140e66070;
      }
      else {
        fVar3 = *DAT_140e66068;
      }
      DAT_140807cbd = '\x01';
      _DAT_141a0b990 = (double)fVar3 * _DAT_141a0b990;
    }
  }
  return;
}



/* 14056fac0  FUN_14056fac0  size=981 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 981 bytes, 188 instrs, 7 branches; callers: 1, callees: 6 */

void FUN_14056fac0(longlong param_1,undefined8 param_2,undefined8 param_3,double param_4,
                  undefined8 *param_5)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  double dVar6;
  double dVar7;
  double dVar8;
  undefined8 uVar9;
  undefined1 auVar10 [16];
  double dVar11;
  undefined8 local_88;
  undefined8 uStack_80;
  undefined8 local_78;
  
  dVar4 = (double)FUN_140440790((undefined8 *)(param_1 + 0x374));
  dVar5 = (double)FUN_140440790(param_1 + 900);
  dVar6 = (double)FUN_140440790(param_1 + 0x394);
  dVar4 = dVar4 * dVar4 + dVar5 * dVar5 + dVar6 * dVar6;
  if (dVar4 < 0.0) {
    dVar4 = (double)FUN_14014eb10();
  }
  else {
    dVar4 = SQRT(dVar4);
  }
  dVar5 = (double)FUN_1405ea080();
  dVar6 = (double)FUN_1405ed8d0();
  dVar6 = dVar6 * dVar5;
  *(double *)(param_1 + 0x1450) = dVar6;
  dVar7 = (double)FUN_1405ed8d0();
  *(double *)(param_1 + 0x1458) = dVar7;
  dVar8 = (double)FUN_1405ea080();
  dVar8 = dVar8 * dVar5;
  *(double *)(param_1 + 0x1460) = dVar8;
  dVar5 = dVar7 * _DAT_1419f8ac8 + dVar6 * _DAT_1419f8ab0 + dVar8 * _DAT_1419f8ae0;
  dVar11 = dVar7 * _DAT_1419f8ad0 + dVar6 * _DAT_1419f8ab8 + dVar8 * _DAT_1419f8ae8;
  dVar6 = dVar7 * _DAT_1419f8ad8 + dVar6 * _DAT_1419f8ac0 + dVar8 * _DAT_1419f8af0;
  *(double *)(param_1 + 0x1450) = dVar5;
  *(double *)(param_1 + 0x1458) = dVar11;
  *(double *)(param_1 + 0x1460) = dVar6;
  if (param_4 < 0.0) {
    *(double *)(param_1 + 0x1450) = dVar4 * dVar5;
    *(double *)(param_1 + 0x1458) = dVar4 * dVar11;
    *(double *)(param_1 + 0x1460) = dVar4 * dVar6;
  }
  else {
    dVar5 = (double)DAT_1419f8b88;
    if (DAT_1419f89f8 == 6) {
      local_88 = _DAT_1419f8b40;
      uStack_80 = uRam00000001419f8b48;
      local_78 = DAT_1419f8b50;
      dVar6 = (double)FUN_1404d5fc0(DAT_1419f8a80,&local_88);
      dVar5 = dVar5 * dVar6;
    }
    param_4 = (double)DAT_1419f8ca0 + dVar5 + param_4;
    *(double *)(param_1 + 0x1450) = *(double *)(param_1 + 0x1450) * param_4;
    *(double *)(param_1 + 0x1458) = *(double *)(param_1 + 0x1458) * param_4;
    *(double *)(param_1 + 0x1460) = param_4 * *(double *)(param_1 + 0x1460);
  }
  *(undefined8 *)(param_1 + 0x1168) = 0;
  *(undefined8 *)(param_1 + 0x1160) = 0;
  *(undefined8 *)(param_1 + 0x1158) = 0;
  *(undefined8 *)(param_1 + 0x11e8) = 0;
  *(undefined8 *)(param_1 + 0x11e0) = 0;
  *(undefined8 *)(param_1 + 0x11d8) = 0;
  *(undefined8 *)(param_1 + 0x11d0) = 0;
  *(undefined8 *)(param_1 + 0x11c8) = 0;
  *(undefined8 *)(param_1 + 0x11c0) = 0;
  *(undefined8 *)(param_1 + 0x15b0) = *(undefined8 *)(param_1 + 0x374);
  *(undefined8 *)(param_1 + 0x15b8) = *(undefined8 *)(param_1 + 0x37c);
  *(undefined8 *)(param_1 + 0x15c0) = *(undefined8 *)(param_1 + 900);
  *(undefined8 *)(param_1 + 0x15c8) = *(undefined8 *)(param_1 + 0x38c);
  *(undefined8 *)(param_1 + 0x15d0) = *(undefined8 *)(param_1 + 0x394);
  *(undefined8 *)(param_1 + 0x15d8) = *(undefined8 *)(param_1 + 0x39c);
  FUN_140440660(&local_88,(int)*(undefined8 *)(param_1 + 0x1450));
  uVar2 = uStack_80;
  uVar9 = local_88;
  FUN_140440660(&local_88,(int)*(undefined8 *)(param_1 + 0x1458));
  uVar3 = uStack_80;
  uVar1 = local_88;
  FUN_140440660(&local_88,(int)*(undefined8 *)(param_1 + 0x1460));
  *(undefined8 *)(param_1 + 0x1580) = uVar9;
  *(undefined8 *)(param_1 + 0x1588) = uVar2;
  *(undefined8 *)(param_1 + 0x1590) = uVar1;
  *(undefined8 *)(param_1 + 0x1598) = uVar3;
  *(undefined8 *)(param_1 + 0x15a0) = local_88;
  *(undefined8 *)(param_1 + 0x15a8) = uStack_80;
  *(double *)(param_1 + 0x1570) = dVar4;
  dVar4 = *(double *)(param_1 + 0x1458) * *(double *)(param_1 + 0x1458) +
          *(double *)(param_1 + 0x1450) * *(double *)(param_1 + 0x1450) +
          *(double *)(param_1 + 0x1460) * *(double *)(param_1 + 0x1460);
  if (dVar4 < 0.0) {
    uVar9 = FUN_14014eb10();
  }
  else {
    auVar10._8_8_ = 0;
    auVar10._0_8_ = dVar4;
    auVar10 = sqrtpd(ZEXT816(0),auVar10);
    uVar9 = auVar10._0_8_;
  }
  *(undefined8 *)(param_1 + 0x1578) = uVar9;
  uVar9 = param_5[1];
  *(undefined8 *)(param_1 + 0x154c) = *param_5;
  *(undefined8 *)(param_1 + 0x1554) = uVar9;
  uVar9 = param_5[2];
  uVar1 = param_5[3];
  *(undefined1 *)(param_1 + 0x15f8) = 0;
  *(undefined8 *)(param_1 + 0x1440) = 0;
  *(undefined8 *)(param_1 + 0x155c) = uVar9;
  *(undefined8 *)(param_1 + 0x1564) = uVar1;
  *(undefined4 *)(param_1 + 0x1430) = 5;
  *(undefined1 *)(param_1 + 0x1434) = 1;
  *(undefined4 *)(param_1 + 0x15fc) = 4;
  return;
}



/* 14056fea0  FUN_14056fea0  size=532 */

/* [analysis] engine; 532 bytes, 110 instrs, 4 branches; callers: 8, callees: 4 */

void FUN_14056fea0(longlong param_1,double param_2,undefined8 *param_3)

{
  undefined8 uVar1;
  undefined4 *puVar2;
  undefined8 uVar3;
  double dVar4;
  double dVar5;
  undefined8 uVar6;
  double dVar7;
  undefined8 uVar8;
  undefined1 local_68 [16];
  undefined1 local_58 [16];
  undefined8 local_48;
  undefined8 uStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  undefined4 local_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  undefined4 uStack_1c;
  
  local_48 = *(undefined8 *)(param_1 + 0x374);
  uStack_40 = *(undefined8 *)(param_1 + 0x37c);
  local_38 = *(undefined4 *)(param_1 + 900);
  uStack_34 = *(undefined4 *)(param_1 + 0x388);
  uStack_30 = *(undefined4 *)(param_1 + 0x38c);
  uStack_2c = *(undefined4 *)(param_1 + 0x390);
  local_28 = *(undefined4 *)(param_1 + 0x394);
  uStack_24 = *(undefined4 *)(param_1 + 0x398);
  uStack_20 = *(undefined4 *)(param_1 + 0x39c);
  uStack_1c = *(undefined4 *)(param_1 + 0x3a0);
  dVar5 = (double)FUN_140440790(&local_48);
  dVar7 = (double)FUN_140440790(&local_38);
  dVar4 = (double)FUN_140440790(&local_28);
  dVar4 = dVar7 * dVar7 + dVar5 * dVar5 + dVar4 * dVar4;
  if (dVar4 < 0.0) {
    dVar4 = (double)FUN_14014eb10(SUB84(dVar4,0));
  }
  else {
    dVar4 = SQRT(dVar4);
  }
  if (dVar4 != 0.0) {
    FUN_140440660(local_68,SUB84(param_2 / dVar4,0));
    puVar2 = (undefined4 *)FUN_14043fb80(local_58,&local_48,local_68);
    local_48._0_4_ = *puVar2;
    local_48._4_4_ = puVar2[1];
    uStack_40._0_4_ = puVar2[2];
    uStack_40._4_4_ = puVar2[3];
    puVar2 = (undefined4 *)FUN_14043fb80(local_58,&local_38,local_68);
    local_38 = *puVar2;
    uStack_34 = puVar2[1];
    uStack_30 = puVar2[2];
    uStack_2c = puVar2[3];
    puVar2 = (undefined4 *)FUN_14043fb80(local_58,&local_28,local_68);
    uVar3 = 0;
    local_28 = *puVar2;
    uStack_24 = puVar2[1];
    uStack_20 = puVar2[2];
    uStack_1c = puVar2[3];
    *(undefined8 *)(param_1 + 0x1168) = 0;
    *(undefined8 *)(param_1 + 0x1160) = 0;
    *(undefined8 *)(param_1 + 0x1158) = 0;
    *(undefined8 *)(param_1 + 0x11e8) = 0;
    *(undefined8 *)(param_1 + 0x11e0) = 0;
    *(undefined8 *)(param_1 + 0x11d8) = 0;
    *(undefined8 *)(param_1 + 0x11d0) = 0;
    *(undefined8 *)(param_1 + 0x11c8) = 0;
    *(undefined8 *)(param_1 + 0x11c0) = 0;
    *(undefined8 *)(param_1 + 0x15b0) = *(undefined8 *)(param_1 + 0x374);
    *(undefined8 *)(param_1 + 0x15b8) = *(undefined8 *)(param_1 + 0x37c);
    *(undefined8 *)(param_1 + 0x15c0) = *(undefined8 *)(param_1 + 900);
    *(undefined8 *)(param_1 + 0x15c8) = *(undefined8 *)(param_1 + 0x38c);
    *(undefined8 *)(param_1 + 0x15d0) = *(undefined8 *)(param_1 + 0x394);
    *(undefined8 *)(param_1 + 0x15d8) = *(undefined8 *)(param_1 + 0x39c);
    *(undefined4 *)(param_1 + 0x1580) = (undefined4)local_48;
    *(undefined4 *)(param_1 + 0x1584) = local_48._4_4_;
    *(undefined4 *)(param_1 + 0x1588) = (undefined4)uStack_40;
    *(undefined4 *)(param_1 + 0x158c) = uStack_40._4_4_;
    *(undefined4 *)(param_1 + 0x1590) = local_38;
    *(undefined4 *)(param_1 + 0x1594) = uStack_34;
    *(undefined4 *)(param_1 + 0x1598) = uStack_30;
    *(undefined4 *)(param_1 + 0x159c) = uStack_2c;
    *(undefined4 *)(param_1 + 0x15a0) = local_28;
    *(undefined4 *)(param_1 + 0x15a4) = uStack_24;
    *(undefined4 *)(param_1 + 0x15a8) = uStack_20;
    *(undefined4 *)(param_1 + 0x15ac) = uStack_1c;
    uVar8 = FUN_140440790(&local_38);
    uVar6 = FUN_140440790(&local_28);
    uVar1 = FUN_140440790(&local_48);
    *(undefined8 *)(param_1 + 0x1450) = uVar1;
    *(undefined8 *)(param_1 + 0x1458) = uVar8;
    *(undefined8 *)(param_1 + 0x1460) = uVar6;
    uVar1 = param_3[1];
    *(undefined8 *)(param_1 + 0x154c) = *param_3;
    *(undefined8 *)(param_1 + 0x1554) = uVar1;
    uVar1 = param_3[2];
    uVar6 = param_3[3];
    *(undefined4 *)(param_1 + 0x1430) = 1;
    *(undefined1 *)(param_1 + 0x1434) = 1;
    *(undefined8 *)(param_1 + 0x155c) = uVar1;
    *(undefined8 *)(param_1 + 0x1564) = uVar6;
    *(char *)(param_1 + 0x15f8) = (char)uVar3;
    *(undefined8 *)(param_1 + 0x1440) = uVar3;
    *(undefined4 *)(param_1 + 0x15fc) = 4;
  }
  return;
}



