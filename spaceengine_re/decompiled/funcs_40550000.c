/* SpaceEngine decompilation, addresses 0x140550000-0x14055ffff */

/* 140550a50  FUN_140550a50  size=417 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 417 bytes, 102 instrs, 14 branches; api: FUN_14014aa00; callers: 1, callees: 6
    */

void FUN_140550a50(longlong param_1,longlong param_2)

{
  longlong *plVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 ****ppppuVar4;
  longlong lVar5;
  undefined4 uVar6;
  undefined1 auStackY_88 [32];
  undefined8 ****local_50 [3];
  ulonglong local_38;
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  lVar5 = -1;
  do {
    lVar5 = lVar5 + 1;
  } while (*(short *)(param_2 + lVar5 * 2) != 0);
  FUN_14001f2d0(local_30);
  FUN_1402542a0(local_50,local_30);
  if (7 < (ulonglong)local_30[3]) {
    if ((0xfff < local_30[3] * 2 + 2U) &&
       (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  plVar1 = *(longlong **)(param_1 + 0x11428);
  if ((plVar1 == (longlong *)0x0) || ((*(byte *)(plVar1 + 0x75) & 2) != 0)) {
    ppppuVar4 = local_50;
    if (0xf < local_38) {
      ppppuVar4 = local_50[0];
    }
    FUN_14029dec0(&DAT_1406965c4,ppppuVar4);
  }
  else {
    iVar2 = (int)plVar1[9] + -1;
    if ((iVar2 < 0) || ((int)plVar1[3] <= iVar2)) {
      uVar6 = 0;
    }
    else {
      uVar6 = *(undefined4 *)(*plVar1 + -0xc + (longlong)(int)plVar1[9] * 0x28);
    }
    plVar3 = plVar1 + 0x85;
    if (0xf < (ulonglong)plVar1[0x88]) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_14029dbb0(plVar3,uVar6);
  }
  if (0xf < local_38) {
    if ((0xfff < local_38 + 1) &&
       (0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)local_50[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140550c50  FUN_140550c50  size=483 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 483 bytes, 121 instrs, 18 branches; text: "break"; callers: 1, callees: 0 */

void FUN_140550c50(void)

{
  char *pcVar1;
  char cVar2;
  undefined **ppuVar3;
  char cVar4;
  undefined **ppuVar5;
  int iVar6;
  longlong lVar7;
  char *pcVar8;
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    pcVar8 = &DAT_14075f964;
    _DAT_1419d2630 = 0;
    lVar7 = 0x82;
    DAT_1419d26a0 = 0x82;
    do {
      iVar6 = 0;
      cVar2 = *pcVar8;
      pcVar1 = pcVar8;
      while (cVar2 != '\0') {
        pcVar1 = pcVar1 + 1;
        cVar4 = cVar2 + ' ';
        if (0x19 < (byte)(cVar2 + 0xbfU)) {
          cVar4 = cVar2;
        }
        iVar6 = iVar6 * 0x83 + (int)cVar4;
        cVar2 = *pcVar1;
      }
      *(int *)(pcVar8 + -4) = iVar6;
      pcVar8 = pcVar8 + 0x30;
      lVar7 = lVar7 + -1;
    } while (lVar7 != 0);
    ppuVar3 = &PTR_FUN_14075f988;
    ppuVar5 = &PTR_FUN_14075f988;
    _DAT_1419d2618 = 0;
    do {
      if (*ppuVar5 == &LAB_140551070) goto LAB_140550d11;
      _DAT_1419d2618 = _DAT_1419d2618 + 1;
      ppuVar5 = ppuVar5 + 6;
    } while (_DAT_1419d2618 < 0x82);
    _DAT_1419d2618 = -1;
LAB_140550d11:
    _DAT_1419d261c = 0;
    ppuVar5 = &PTR_FUN_14075f988;
    do {
      if (*ppuVar5 == &LAB_140551000) goto LAB_140550d3a;
      _DAT_1419d261c = _DAT_1419d261c + 1;
      ppuVar5 = ppuVar5 + 6;
    } while (_DAT_1419d261c < 0x82);
    _DAT_1419d261c = -1;
LAB_140550d3a:
    _DAT_1419d2620 = 0;
    ppuVar5 = &PTR_FUN_14075f988;
    do {
      if (*ppuVar5 == &LAB_140550fb0) goto LAB_140550d66;
      _DAT_1419d2620 = _DAT_1419d2620 + 1;
      ppuVar5 = ppuVar5 + 6;
    } while (_DAT_1419d2620 < 0x82);
    _DAT_1419d2620 = -1;
LAB_140550d66:
    _DAT_1419d2624 = 0;
    ppuVar5 = &PTR_FUN_14075f988;
    do {
      if (*ppuVar5 == &LAB_140550f70) goto LAB_140550d96;
      _DAT_1419d2624 = _DAT_1419d2624 + 1;
      ppuVar5 = ppuVar5 + 6;
    } while (_DAT_1419d2624 < 0x82);
    _DAT_1419d2624 = -1;
LAB_140550d96:
    _DAT_1419d2628 = 0;
    ppuVar5 = &PTR_FUN_14075f988;
    do {
      if (*ppuVar5 == &LAB_140561590) goto LAB_140550dc6;
      _DAT_1419d2628 = _DAT_1419d2628 + 1;
      ppuVar5 = ppuVar5 + 6;
    } while (_DAT_1419d2628 < 0x82);
    _DAT_1419d2628 = -1;
LAB_140550dc6:
    _DAT_1419d262c = 0;
    ppuVar5 = &PTR_FUN_14075f988;
    do {
      if (*ppuVar5 == &LAB_140561570) goto LAB_140550df6;
      _DAT_1419d262c = _DAT_1419d262c + 1;
      ppuVar5 = ppuVar5 + 6;
    } while (_DAT_1419d262c < 0x82);
    _DAT_1419d262c = -1;
LAB_140550df6:
    while (*ppuVar3 != &LAB_140561540) {
      _DAT_1419d2630 = _DAT_1419d2630 + 1;
      ppuVar3 = ppuVar3 + 6;
      if (0x81 < _DAT_1419d2630) {
        _DAT_1419d2630 = 0xffffffff;
        return;
      }
    }
  }
  return;
}



/* 140550e40  FUN_140550e40  size=193 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 193 bytes, 32 instrs, 0 branches; callers: 0, callees: 1 */

undefined4 * FUN_140550e40(void)

{
  _eh_vector_constructor_iterator_(&DAT_1419c1218,0x450,0x40,FUN_14001b220,FUN_14001b0f0);
  DAT_1419d2658 = 0xf;
  DAT_1419d26a4 = DAT_1419d26a4 & 0xfc;
  uRam00000001419d2648 = 0;
  DAT_1419d2640 = 0;
  uRam00000001419d2668 = 0;
  _DAT_1419d2660 = 0;
  uRam00000001419d2688 = 0;
  DAT_1419d2680 = 0;
  DAT_1419d2650 = 0;
  _DAT_1419d2670 = 0;
  _DAT_1419d2678 = 0xf;
  DAT_1419d2690 = 0;
  DAT_1419d2698 = 7;
  DAT_1419d26a5 = 0;
  DAT_1419c1210 = 0xffffffff;
  DAT_1419d2638 = 0;
  return &DAT_1419c1210;
}



/* 1405510b0  FUN_1405510b0  size=1016 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1016 bytes, 246 instrs, 55 branches; api: FUN_14014aa00; text: "Syntax error
   '%s' "; callers: 2, callees: 10 */

void FUN_1405510b0(void)

{
  int *piVar1;
  longlong lVar2;
  byte *pbVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  longlong *plVar7;
  uint uVar8;
  undefined8 uVar9;
  longlong *plVar10;
  undefined1 auStackY_68 [32];
  undefined8 local_38;
  longlong local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  cVar4 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar4 == '\0') {
    plVar10 = DAT_1419d2638 + 0x81;
    if (0xf < (ulonglong)DAT_1419d2638[0x84]) {
      plVar10 = (longlong *)*plVar10;
    }
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4,plVar10);
    return;
  }
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0xf;
  local_30 = 0;
  local_38 = 0xc7d2ced320000000;
  cVar4 = FUN_1402c49b0(DAT_1419d2638,&local_30,1);
  plVar10 = DAT_1419d2638;
  if (cVar4 == '\0') {
    uVar9 = DAT_1407f26cc;
LAB_1405513e4:
    FUN_140566e50(&DAT_1419c1210,uVar9);
    lVar6 = (longlong)*(int *)((longlong)DAT_1419d2638 + 0x4c);
    if (*(int *)((longlong)DAT_1419d2638 + 0x4c) < 0x40) {
      cVar4 = *(char *)(lVar6 + 0x354 + (longlong)DAT_1419d2638);
LAB_140551408:
      if (cVar4 != '\0') {
        *(undefined4 *)(DAT_1419d2638 + 9) =
             *(undefined4 *)((longlong)DAT_1419d2638 + lVar6 * 4 + 0x254);
      }
    }
LAB_140551414:
    if (uStack_18 < 0x10) {
      return;
    }
    if (uStack_18 + 1 < 0x1000) goto LAB_140551320;
    lVar6 = local_30 - *(longlong *)(local_30 + -8);
  }
  else {
    iVar5 = (int)DAT_1419d2638[9];
    lVar6 = (longlong)iVar5;
    if ((int)DAT_1419d2638[3] <= iVar5) {
LAB_1405513c5:
      uVar9 = DAT_1407f268c;
      goto LAB_1405513e4;
    }
    *(int *)(DAT_1419d2638 + 9) = iVar5 + 1;
    plVar7 = DAT_1419d2638;
    lVar2 = *plVar10;
    if (*(int *)(lVar2 + lVar6 * 0x28) != 6) {
      if ((*(byte *)(plVar10 + 0x75) & 2) == 0) {
        plVar7 = plVar10 + 0x85;
        if (0xf < (ulonglong)plVar10[0x88]) {
          plVar7 = (longlong *)*plVar7;
        }
        FUN_14029ddb0(plVar7,*(undefined4 *)(lVar2 + 0x1c + lVar6 * 0x28),"Syntax error \'%s\'\n");
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar2 + 8 + lVar6 * 0x28));
      }
      goto LAB_1405513c5;
    }
    pbVar3 = *(byte **)(lVar2 + 8 + lVar6 * 0x28);
    if (((*pbVar3 == 0x3d) && (pbVar3[1] == 0x3d)) && (pbVar3[2] == 0)) {
      cVar4 = '\0';
    }
    else if (((*pbVar3 == 0x21) && (pbVar3[1] == 0x3d)) && (pbVar3[2] == 0)) {
      cVar4 = '\x01';
    }
    else if ((*pbVar3 == 0x3c) && (pbVar3[1] == 0)) {
      cVar4 = '\x02';
    }
    else if (*pbVar3 == 0x3e) {
      if ((pbVar3[1] == 0x3d) && (pbVar3[2] == 0)) {
        cVar4 = '\x03';
      }
      else {
        if ((*pbVar3 != 0x3e) || (pbVar3[1] != 0)) goto LAB_1405511df;
        cVar4 = '\x04';
      }
    }
    else {
LAB_1405511df:
      uVar8 = *pbVar3 - 0x3c;
      if ((uVar8 == 0) && (uVar8 = pbVar3[1] - 0x3d, uVar8 == 0)) {
        uVar8 = (uint)pbVar3[2];
      }
      cVar4 = (uVar8 != 0) + '\x05';
    }
    if (cVar4 == '\x06') goto LAB_1405513c5;
    iVar5 = (int)DAT_1419d2638[9];
    if ((int)DAT_1419d2638[3] <= iVar5) {
LAB_140551335:
      FUN_140566e50(&DAT_1419c1210,DAT_1407f268c);
      lVar6 = (longlong)*(int *)((longlong)DAT_1419d2638 + 0x4c);
      if (*(int *)((longlong)DAT_1419d2638 + 0x4c) < 0x40) {
        cVar4 = *(char *)((longlong)DAT_1419d2638 + lVar6 + 0x354);
        goto LAB_140551408;
      }
      goto LAB_140551414;
    }
    *(int *)(DAT_1419d2638 + 9) = iVar5 + 1;
    piVar1 = (int *)(*plVar7 + (longlong)iVar5 * 0x28);
    if (*piVar1 != 8) {
      if (*piVar1 == 7) {
        iVar5 = FUN_14002aa90(*(undefined8 *)(piVar1 + 2),&DAT_1406800e0,&local_38);
        if (iVar5 == 1) goto LAB_140551291;
      }
      else {
        FUN_1402c4f80(plVar7,piVar1);
      }
      goto LAB_140551335;
    }
    if ((**(char **)(piVar1 + 2) == 't') || (**(char **)(piVar1 + 2) == 'T')) {
      local_38 = 0x3ff0000000000000;
    }
    else {
      local_38 = 0;
    }
LAB_140551291:
    cVar4 = FUN_14054e790(&DAT_1419c1210,&local_30);
    *(uint *)((longlong)DAT_1419d2638 + 0x3ac) = (cVar4 != '\0') + 1;
    iVar5 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
    if ((iVar5 < 0x40) && (*(char *)((longlong)DAT_1419d2638 + (longlong)iVar5 + 0x354) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 9) =
           *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar5 * 4 + 0x254);
    }
    if (uStack_18 < 0x10) {
      return;
    }
    if (uStack_18 + 1 < 0x1000) goto LAB_140551320;
    lVar6 = local_30 - *(longlong *)(local_30 + -8);
  }
  if (0x1f < lVar6 - 8U) {
                    /* WARNING: Subroutine does not return */
    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
  }
LAB_140551320:
  thunk_FUN_14014aa00();
  return;
}



/* 1405514b0  FUN_1405514b0  size=1812 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 1812 bytes, 446 instrs, 74 branches; api: FUN_14014aa00; text: "controller"
   "button"; callers: 0, callees: 13 */

void FUN_1405514b0(void)

{
  short sVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  short *******pppppppsVar5;
  longlong lVar6;
  undefined8 *puVar7;
  uint uVar8;
  int iVar9;
  ulonglong uVar10;
  longlong lVar11;
  undefined1 *puVar12;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 uVar13;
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
  undefined1 auStackY_c8 [32];
  undefined1 local_98;
  undefined1 local_97 [7];
  ulonglong local_90;
  undefined8 uStack_88;
  longlong local_80;
  ulonglong local_78;
  short *******local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  cVar3 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar3 == '\0') {
    puVar7 = (undefined8 *)(DAT_1419d2638 + 0x408);
    if (0xf < *(ulonglong *)(DAT_1419d2638 + 0x420)) {
      puVar7 = (undefined8 *)*puVar7;
    }
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4,puVar7);
    return;
  }
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 7;
  local_70 = (short *******)0x0;
  uStack_48 = 0;
  local_40 = 0;
  uStack_38 = 7;
  local_50 = 0;
  uStack_88 = 0;
  local_80 = 0;
  local_78 = 7;
  local_90 = 0;
  FUN_1402c7850(DAT_1419d2638,&local_70);
  cVar3 = FUN_1402c53c0(DAT_1419d2638,"controller");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa,"controller");
    uVar13 = extraout_XMM0_Qa_00;
  }
  else {
    cVar3 = FUN_1402c7120(extraout_XMM0_Qa,&local_50);
    uVar13 = extraout_XMM0_Qa_01;
  }
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406c9364);
    if (cVar3 == '\0') {
      cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_08,&DAT_1406c9364);
      uVar13 = extraout_XMM0_Qa_09;
    }
    else {
      cVar3 = FUN_1402c7120(extraout_XMM0_Qa_08,&local_90);
      uVar13 = extraout_XMM0_Qa_10;
    }
    if (cVar3 != '\0') {
      local_98 = 0;
      local_97[0] = 0;
      if ((local_80 == 0) || (cVar3 = FUN_1405b52c0(uVar13,&local_90,&local_98), cVar3 != '\0')) {
        iVar4 = 1;
        uVar10 = 0;
        do {
          pppppppsVar5 = (short *******)&local_70;
          if (7 < uStack_58) {
            pppppppsVar5 = local_70;
          }
          lVar11 = uVar10 * 0x78;
          lVar6 = lVar11 - (longlong)pppppppsVar5;
          do {
            sVar1 = *(short *)pppppppsVar5;
            sVar2 = *(short *)((longlong)pppppppsVar5 + (longlong)&DAT_141a0438a + lVar6);
            if (sVar1 != sVar2) break;
            pppppppsVar5 = (short *******)((longlong)pppppppsVar5 + 2);
          } while (sVar2 != 0);
          if (sVar1 == sVar2) {
            (&DAT_141a04360)[lVar11] = local_98;
            (&DAT_141a04362)[lVar11] = local_97[0];
            if (((&DAT_141a04388)[lVar11] & 1) == 0) {
              (&DAT_141a04388)[lVar11] = (&DAT_141a04388)[lVar11] | 1;
            }
            goto LAB_14055183d;
          }
          uVar8 = (int)uVar10 + 1;
          uVar10 = (ulonglong)uVar8;
        } while ((int)uVar8 < 0x3e);
        iVar9 = 0;
        if (0 < DAT_141a06a20) {
LAB_1405517b0:
          pppppppsVar5 = (short *******)&local_70;
          if (7 < uStack_58) {
            pppppppsVar5 = local_70;
          }
          puVar12 = (undefined1 *)((longlong)iVar9 * 0x78 + DAT_141a06a28);
          lVar6 = 0x2a - (longlong)pppppppsVar5;
          do {
            sVar1 = *(short *)pppppppsVar5;
            sVar2 = *(short *)((longlong)pppppppsVar5 + (longlong)(puVar12 + lVar6));
            if (sVar1 != sVar2) break;
            pppppppsVar5 = (short *******)((longlong)pppppppsVar5 + 2);
          } while (sVar2 != 0);
          if (sVar1 != sVar2) goto code_r0x0001405517e8;
          *puVar12 = local_98;
          puVar12[2] = local_97[0];
          if ((puVar12[0x28] & 1) == 0) {
            puVar12[0x28] = puVar12[0x28] | 1;
          }
LAB_14055183d:
          iVar4 = 0;
        }
LAB_140551840:
        if ((iVar4 != 1) && (iVar4 != 2)) goto LAB_140551880;
      }
      FUN_140566c70(&DAT_1419c1210,DAT_1407f2a44);
    }
LAB_140551880:
    cVar3 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406c936c);
    if (cVar3 == '\0') {
      cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_11,&DAT_1406c936c);
      uVar13 = extraout_XMM0_Qa_12;
    }
    else {
      cVar3 = FUN_1402c7120(extraout_XMM0_Qa_11,&local_90);
      uVar13 = extraout_XMM0_Qa_13;
    }
    if (cVar3 == '\0') goto LAB_140551a24;
    local_97[0] = 0;
    local_98 = 0;
    if ((local_80 == 0) || (cVar3 = FUN_1405b52c0(uVar13,&local_90,local_97), cVar3 != '\0')) {
      iVar4 = 1;
      uVar10 = 0;
      do {
        pppppppsVar5 = (short *******)&local_70;
        if (7 < uStack_58) {
          pppppppsVar5 = local_70;
        }
        lVar11 = uVar10 * 0x78;
        lVar6 = lVar11 - (longlong)pppppppsVar5;
        do {
          sVar1 = *(short *)pppppppsVar5;
          sVar2 = *(short *)((longlong)pppppppsVar5 + (longlong)&DAT_141a0438a + lVar6);
          if (sVar1 != sVar2) break;
          pppppppsVar5 = (short *******)((longlong)pppppppsVar5 + 2);
        } while (sVar2 != 0);
        if (sVar1 == sVar2) {
          (&DAT_141a04361)[lVar11] = local_97[0];
          (&DAT_141a04363)[lVar11] = local_98;
          if (((&DAT_141a04388)[lVar11] & 2) == 0) {
            (&DAT_141a04388)[lVar11] = (&DAT_141a04388)[lVar11] | 2;
          }
          goto LAB_1405519e2;
        }
        uVar8 = (int)uVar10 + 1;
        uVar10 = (ulonglong)uVar8;
      } while ((int)uVar8 < 0x3e);
      iVar9 = 0;
      if (0 < DAT_141a06a20) {
LAB_140551961:
        pppppppsVar5 = (short *******)&local_70;
        if (7 < uStack_58) {
          pppppppsVar5 = local_70;
        }
        lVar11 = (longlong)iVar9 * 0x78 + DAT_141a06a28;
        lVar6 = (lVar11 + 0x2a) - (longlong)pppppppsVar5;
        do {
          sVar1 = *(short *)pppppppsVar5;
          sVar2 = *(short *)((longlong)pppppppsVar5 + lVar6);
          if (sVar1 != sVar2) break;
          pppppppsVar5 = (short *******)((longlong)pppppppsVar5 + 2);
        } while (sVar2 != 0);
        if (sVar1 != sVar2) goto code_r0x000140551998;
        *(undefined1 *)(lVar11 + 1) = local_97[0];
        *(undefined1 *)(lVar11 + 3) = local_98;
        if ((*(byte *)(lVar11 + 0x28) & 2) == 0) {
          *(byte *)(lVar11 + 0x28) = *(byte *)(lVar11 + 0x28) | 2;
        }
LAB_1405519e2:
        iVar4 = 0;
      }
      goto joined_r0x0001405519ec;
    }
  }
  else {
    iVar4 = FUN_1405c4650(uVar13,&local_50);
    if (iVar4 == -2) {
      FUN_140566c70(&DAT_1419c1210,DAT_1407f2a44);
      iVar4 = *(int *)(DAT_1419d2638 + 0x4c);
      if ((iVar4 < 0x40) && (*(char *)((longlong)iVar4 + 0x354 + DAT_1419d2638) != '\0')) {
        *(undefined4 *)(DAT_1419d2638 + 0x48) =
             *(undefined4 *)(DAT_1419d2638 + 0x254 + (longlong)iVar4 * 4);
      }
    }
    cVar3 = FUN_1402c53c0(DAT_1419d2638,"button");
    if (cVar3 == '\0') {
      cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_02,"button");
      uVar13 = extraout_XMM0_Qa_03;
    }
    else {
      cVar3 = FUN_1402c7120(extraout_XMM0_Qa_02,&local_90);
      uVar13 = extraout_XMM0_Qa_04;
    }
    if ((cVar3 != '\0') && ((iVar4 = FUN_1405c4890(uVar13,&local_70), iVar4 == 1 || (iVar4 == 2))))
    {
      FUN_140566c70(&DAT_1419c1210,DAT_1407f2a44);
    }
    cVar3 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406c935c);
    if (cVar3 == '\0') {
      cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_05,&DAT_1406c935c);
      uVar13 = extraout_XMM0_Qa_06;
    }
    else {
      cVar3 = FUN_1402c7120(extraout_XMM0_Qa_05,&local_90);
      uVar13 = extraout_XMM0_Qa_07;
    }
    if (cVar3 == '\0') goto LAB_140551a24;
    iVar4 = FUN_1405c4b30(uVar13,&local_70);
joined_r0x0001405519ec:
    if ((iVar4 != 1) && (iVar4 != 2)) goto LAB_140551a24;
  }
  FUN_140566c70(&DAT_1419c1210,DAT_1407f2a44);
LAB_140551a24:
  iVar4 = *(int *)(DAT_1419d2638 + 0x4c);
  if ((iVar4 < 0x40) && (*(char *)((longlong)iVar4 + 0x354 + DAT_1419d2638) != '\0')) {
    *(undefined4 *)(DAT_1419d2638 + 0x48) =
         *(undefined4 *)(DAT_1419d2638 + 0x254 + (longlong)iVar4 * 4);
  }
  DAT_140caa3f9 = 0;
  if (7 < local_78) {
    if ((0xfff < local_78 * 2 + 2) && (0x1f < (local_90 - *(longlong *)(local_90 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_80 = 0;
  local_78 = 7;
  local_90 = local_90 & 0xffffffffffff0000;
  if (7 < uStack_38) {
    if ((0xfff < uStack_38 * 2 + 2) && (0x1f < (local_50 - *(longlong *)(local_50 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_40 = 0;
  uStack_38 = 7;
  local_50 = local_50 & 0xffffffffffff0000;
  if (7 < uStack_58) {
    if ((0xfff < uStack_58 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
code_r0x0001405517e8:
  iVar9 = iVar9 + 1;
  if (DAT_141a06a20 <= iVar9) goto LAB_140551840;
  goto LAB_1405517b0;
code_r0x000140551998:
  iVar9 = iVar9 + 1;
  if (DAT_141a06a20 <= iVar9) goto joined_r0x0001405519ec;
  goto LAB_140551961;
}



/* 140551c40  FUN_140551c40  size=18 */

/* [analysis] engine; 18 bytes, 4 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_140551c40(void)

{
  FUN_1402616f0();
  FUN_140261780();
  return;
}



/* 140551c60  FUN_140551c60  size=637 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 637 bytes, 162 instrs, 23 branches; api: FUN_14014aa00; text: "Platform";
   callers: 0, callees: 9 */

void FUN_140551c60(void)

{
  size_t sVar1;
  undefined8 ****ppppuVar2;
  undefined8 *puVar3;
  undefined8 ****ppppuVar4;
  undefined8 ****ppppuVar5;
  char cVar6;
  int iVar7;
  undefined8 *_Buf1;
  undefined8 *puVar8;
  undefined8 ****_Buf2;
  undefined8 ****ppppuVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  size_t sVar12;
  size_t sVar13;
  ulonglong uVar14;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_78;
  undefined8 uStack_70;
  size_t local_68;
  ulonglong local_60;
  undefined8 ****local_58;
  undefined8 uStack_50;
  size_t local_48;
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  cVar6 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar6 == '\0') {
    puVar11 = (undefined8 *)(DAT_1419d2638 + 0x408);
    if (0xf < *(ulonglong *)(DAT_1419d2638 + 0x420)) {
      puVar11 = (undefined8 *)*puVar11;
    }
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4,puVar11);
  }
  else {
    uStack_70 = 0;
    local_68 = 0;
    local_60 = 0xf;
    local_78 = (undefined8 ****)0x0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 0xf;
    local_58 = (undefined8 ****)0x0;
    cVar6 = FUN_1402c53c0(DAT_1419d2638,"Platform");
    if (cVar6 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Da,"Platform");
      uVar10 = 0xf;
      sVar13 = 0;
    }
    else {
      FUN_1402c8860(extraout_XMM0_Da,&local_78);
      uVar10 = local_60;
      sVar13 = local_68;
    }
    cVar6 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406c9340);
    if (cVar6 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Da_00,&DAT_1406c9340);
      puVar11 = DAT_1419ef500;
      puVar8 = DAT_1419ef508;
      ppppuVar9 = local_78;
      ppppuVar2 = local_58;
      uVar14 = 0xf;
      sVar12 = 0;
    }
    else {
      FUN_1402c8860(extraout_XMM0_Da_00,&local_58);
      puVar11 = DAT_1419ef500;
      puVar8 = DAT_1419ef508;
      ppppuVar9 = local_78;
      ppppuVar2 = local_58;
      uVar14 = local_40;
      sVar12 = local_48;
    }
    for (; ppppuVar5 = local_58, ppppuVar4 = local_78, puVar3 = DAT_1419ef508, local_58 = ppppuVar2,
        puVar11 != DAT_1419ef508; puVar11 = puVar11 + 0xd) {
      _Buf2 = &local_78;
      if (0xf < uVar10) {
        _Buf2 = local_78;
      }
      sVar1 = puVar11[2];
      _Buf1 = puVar11;
      if (0xf < (ulonglong)puVar11[3]) {
        _Buf1 = (undefined8 *)*puVar11;
      }
      DAT_1419ef508 = puVar8;
      local_78 = ppppuVar9;
      if ((sVar1 == sVar13) && ((sVar1 == 0 || (iVar7 = memcmp(_Buf1,_Buf2,sVar1), iVar7 == 0)))) {
        ppppuVar9 = &local_58;
        if (0xf < uVar14) {
          ppppuVar9 = ppppuVar5;
        }
        sVar1 = puVar11[6];
        puVar8 = puVar11 + 4;
        if (0xf < (ulonglong)puVar11[7]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        if ((sVar1 == sVar12) &&
           ((sVar1 == 0 || (iVar7 = memcmp(puVar8,ppppuVar9,sVar1), iVar7 == 0))))
        goto LAB_140551dde;
      }
      puVar8 = DAT_1419ef508;
      ppppuVar9 = local_78;
      ppppuVar2 = local_58;
      local_58 = ppppuVar5;
      local_78 = ppppuVar4;
      DAT_1419ef508 = puVar3;
    }
    DAT_1419ef508 = puVar8;
    local_78 = ppppuVar9;
LAB_140551dde:
    FUN_1405a18a0();
    if (0xf < uVar14) {
      if ((0xfff < uVar14 + 1) &&
         (0x1f < (ulonglong)((longlong)ppppuVar5 + (-8 - (longlong)ppppuVar5[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uVar10) {
      ppppuVar9 = ppppuVar4;
      if ((0xfff < uVar10 + 1) &&
         (ppppuVar9 = (undefined8 ****)ppppuVar4[-1],
         0x1f < (ulonglong)((longlong)ppppuVar4 + (-8 - (longlong)ppppuVar9)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(ppppuVar9);
    }
  }
  return;
}



/* 140551ef0  FUN_140551ef0  size=1078 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1078 bytes, 271 instrs, 40 branches; api: FUN_14014aa00; text: "Range"
   "disabled" "limited"; callers: 0, callees: 13 */

void FUN_140551ef0(void)

{
  float fVar1;
  char cVar2;
  ulonglong uVar3;
  char cVar4;
  uint uVar5;
  undefined1 *puVar6;
  longlong lVar7;
  undefined1 (*pauVar8) [16];
  ulonglong uVar9;
  undefined1 (*pauVar10) [16];
  undefined1 *puVar11;
  ulonglong uVar12;
  longlong lVar13;
  int iVar14;
  undefined8 extraout_XMM0_Qa;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined1 auStackY_b8 [32];
  float local_88;
  float local_84;
  undefined8 local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  undefined1 local_60 [16];
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  uStack_78 = 0;
  local_70 = 0;
  uVar9 = 0xf;
  uStack_68 = 0xf;
  local_80 = (undefined1 (*) [16])0x0;
  cVar4 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar4 == '\0') {
    FUN_1402c8860(DAT_1419d2638,&local_80);
  }
  else {
    FUN_1402c86e0();
    cVar4 = FUN_1402c53c0(DAT_1419d2638,"Range");
    if (cVar4 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa,"Range");
    }
    else {
      FUN_1402c6f00(extraout_XMM0_Qa,&local_88);
    }
    iVar14 = *(int *)(DAT_1419d2638 + 0x4c);
    if ((iVar14 < 0x40) && (*(char *)((longlong)iVar14 + 0x354 + DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 0x48) =
           *(undefined4 *)(DAT_1419d2638 + 0x254 + (longlong)iVar14 * 4);
    }
  }
  uVar3 = uStack_68;
  uVar12 = local_70;
  pauVar10 = local_80;
  if (local_70 == 0) {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
    pauVar10 = local_80;
    uVar12 = uStack_68;
  }
  else {
    local_60 = ZEXT816(0);
    pauVar8 = (undefined1 (*) [16])&local_80;
    if (0xf < uStack_68) {
      pauVar8 = local_80;
    }
    if (0x7fffffffffffffff < local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (local_70 < 0x10) {
      local_50 = local_70;
      uStack_48 = 0xf;
      local_60 = *pauVar8;
      puVar11 = local_60._0_8_;
      uVar15 = local_60._0_4_;
      uVar16 = local_60._4_4_;
      uVar17 = local_60._8_4_;
      uVar18 = local_60._12_4_;
    }
    else {
      uVar9 = local_70 | 0xf;
      if (uVar9 < 0x8000000000000000) {
        if (uVar9 < 0x16) {
          uVar9 = 0x16;
        }
      }
      else {
        uVar9 = 0x7fffffffffffffff;
      }
      puVar11 = (undefined1 *)FUN_14001ae20(uVar9 + 1);
      local_60._0_8_ = puVar11;
      local_50 = uVar12;
      uStack_48 = uVar9;
      FUN_1405f3b80(puVar11,pauVar8);
      uVar15 = local_60._0_4_;
      uVar16 = local_60._4_4_;
      uVar17 = local_60._8_4_;
      uVar18 = local_60._12_4_;
    }
    iVar14 = 0;
    if (uVar12 != 0) {
      lVar13 = 0;
      while( true ) {
        puVar6 = local_60;
        if (0xf < uVar9) {
          puVar6 = puVar11;
        }
        cVar4 = puVar6[lVar13];
        cVar2 = cVar4 + ' ';
        if (0x19 < (byte)(cVar4 + 0xbfU)) {
          cVar2 = cVar4;
        }
        puVar6 = local_60;
        if (0xf < uVar9) {
          puVar6 = puVar11;
        }
        puVar6[lVar13] = cVar2;
        iVar14 = iVar14 + 1;
        lVar13 = lVar13 + 1;
        if (local_50 <= (ulonglong)(longlong)iVar14) break;
        uVar9 = uStack_48;
        puVar11 = (undefined1 *)local_60._0_8_;
      }
      uVar15 = local_60._0_4_;
      uVar16 = local_60._4_4_;
      uVar17 = local_60._8_4_;
      uVar18 = local_60._12_4_;
    }
    if (0xf < uVar3) {
      pauVar8 = pauVar10;
      if ((0xfff < uVar3 + 1) &&
         (pauVar8 = *(undefined1 (**) [16])(pauVar10[-1] + 8),
         0x1f < (ulonglong)((longlong)pauVar10 + (-8 - (longlong)pauVar8)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(pauVar8);
    }
    uVar12 = uStack_48;
    uVar9 = local_50;
    local_80 = (undefined1 (*) [16])CONCAT44(uVar16,uVar15);
    uStack_78._4_4_ = uVar18;
    uStack_78._0_4_ = uVar17;
    local_70 = local_50;
    uStack_68 = uStack_48;
    pauVar10 = (undefined1 (*) [16])CONCAT44(uVar16,uVar15);
    pauVar8 = (undefined1 (*) [16])&local_80;
    if (0xf < uStack_48) {
      pauVar8 = pauVar10;
    }
    if ((local_50 == 8) && (iVar14 = memcmp(pauVar8,"disabled",8), iVar14 == 0)) {
      DAT_140e65adb = 0;
    }
    else {
      pauVar8 = (undefined1 (*) [16])&local_80;
      if (0xf < uVar12) {
        pauVar8 = pauVar10;
      }
      if (uVar9 == 4) {
        lVar13 = 0;
        do {
          lVar7 = lVar13 + 1;
          if ((*pauVar8)[lVar13] != (&DAT_1406c931c)[lVar13]) {
            uVar5 = -(uint)((byte)(*pauVar8)[lVar13] < (byte)(&DAT_1406c931c)[lVar13]) | 1;
            goto LAB_1405521be;
          }
          lVar13 = lVar7;
        } while (lVar7 != 4);
        uVar5 = 0;
LAB_1405521be:
        if (uVar5 == 0) {
          DAT_140e65adb = 1;
          _DAT_140e66050 = 1.0;
          DAT_140e66054 = 1e+25;
          goto LAB_140552294;
        }
      }
      pauVar8 = (undefined1 (*) [16])&local_80;
      if (0xf < uVar12) {
        pauVar8 = pauVar10;
      }
      if ((uVar9 == 7) && (iVar14 = memcmp(pauVar8,"limited",7), iVar14 == 0)) {
        DAT_140e65adb = 1;
        _DAT_140e66050 = local_88;
        DAT_140e66054 = local_84;
        if (DAT_140e66068 == (float *)0x0) {
          if ((local_88 <= DAT_140e66070) && (local_88 = local_84, DAT_140e66070 <= local_84)) {
            local_88 = DAT_140e66070;
          }
          DAT_140e66070 = local_88;
        }
        else {
          fVar1 = *DAT_140e66068;
          if ((local_88 <= fVar1) && (local_88 = local_84, fVar1 <= local_84)) {
            local_88 = fVar1;
          }
          *DAT_140e66068 = local_88;
        }
      }
      else {
        FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
      }
    }
  }
LAB_140552294:
  if (0xf < uVar12) {
    pauVar8 = pauVar10;
    if ((0xfff < uVar12 + 1) &&
       (pauVar8 = *(undefined1 (**) [16])(pauVar10[-1] + 8),
       0x1f < (ulonglong)((longlong)pauVar10 + (-8 - (longlong)pauVar8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pauVar8);
  }
  return;
}



/* 140552330  FUN_140552330  size=1475 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1475 bytes, 349 instrs, 44 branches; api: FUN_14014aa00; text: "TimeRange"
   "TimeRateRange" "disabled" "limited"; callers: 0, callees: 18 */

void FUN_140552330(void)

{
  double dVar1;
  char cVar2;
  bool bVar3;
  undefined *puVar4;
  ulonglong uVar5;
  char cVar6;
  char cVar7;
  uint uVar8;
  undefined8 *puVar9;
  undefined1 *puVar10;
  longlong lVar11;
  longlong lVar12;
  undefined1 (*pauVar13) [16];
  ulonglong uVar14;
  undefined1 (*pauVar15) [16];
  undefined1 *puVar16;
  ulonglong uVar17;
  undefined8 ****ppppuVar18;
  int iVar19;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined1 auStackY_148 [32];
  undefined4 local_110;
  undefined4 local_10c;
  undefined8 local_108;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  double local_d8;
  double local_d0;
  undefined1 local_c8 [16];
  ulonglong local_b8;
  ulonglong uStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  undefined8 ****local_88 [3];
  ulonglong local_70;
  undefined8 ****local_68 [3];
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_148;
  uStack_a0 = 0;
  local_98 = 0;
  uVar14 = 0xf;
  uStack_90 = 0xf;
  local_a8 = (undefined1 (*) [16])0x0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  bVar3 = false;
  cVar7 = '\0';
  cVar6 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar6 == '\0') {
    FUN_1402c8860(DAT_1419d2638,&local_a8);
  }
  else {
    FUN_1402c86e0(DAT_1419d2638,&local_a8,0);
    local_110 = 2000;
    local_10c = 0xc0101;
    local_108 = 0;
    _eh_vector_constructor_iterator_(local_88,0x20,2,FUN_14001b4b0,thunk_FUN_14001b7b0);
    cVar6 = FUN_1402c53c0(DAT_1419d2638,"TimeRange");
    if (cVar6 == '\0') {
      cVar6 = FUN_1402c4fd0(extraout_XMM0_Qa,"TimeRange");
    }
    else {
      cVar6 = FUN_1402c4290(extraout_XMM0_Qa,local_88);
    }
    if (cVar6 != '\0') {
      cVar6 = FUN_1401e34f0(&local_110,local_88,1);
      if (cVar6 == '\0') {
        ppppuVar18 = local_88;
        if (0xf < local_70) {
          ppppuVar18 = local_88[0];
        }
        FUN_140566e50(&DAT_1419c1210,DAT_1407f26e4,ppppuVar18);
      }
      puVar9 = (undefined8 *)FUN_1401e3be0(&local_110,local_c8);
      local_f8 = *puVar9;
      uStack_f0 = puVar9[1];
      cVar6 = FUN_1401e34f0(&local_110,local_68,1);
      if (cVar6 == '\0') {
        ppppuVar18 = local_68;
        if (0xf < local_50) {
          ppppuVar18 = local_68[0];
        }
        FUN_140566e50(&DAT_1419c1210,DAT_1407f26e4,ppppuVar18);
      }
      puVar9 = (undefined8 *)FUN_1401e3be0(&local_110,local_c8);
      local_e8 = *puVar9;
      uStack_e0 = puVar9[1];
      bVar3 = true;
    }
    cVar6 = FUN_1402c53c0(DAT_1419d2638,"TimeRateRange");
    if (cVar6 == '\0') {
      cVar7 = FUN_1402c4fd0(extraout_XMM0_Qa_00,"TimeRateRange");
    }
    else {
      cVar7 = FUN_1402c7670(extraout_XMM0_Qa_00,&local_d8,2);
    }
    iVar19 = *(int *)(DAT_1419d2638 + 0x4c);
    if ((iVar19 < 0x40) && (*(char *)((longlong)iVar19 + 0x354 + DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 0x48) =
           *(undefined4 *)(DAT_1419d2638 + 0x254 + (longlong)iVar19 * 4);
    }
    _eh_vector_destructor_iterator_(local_88,0x20,2,thunk_FUN_14001b7b0);
  }
  uVar5 = uStack_90;
  uVar17 = local_98;
  pauVar15 = local_a8;
  if (local_98 == 0) {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
    pauVar15 = local_a8;
    uVar17 = uStack_90;
  }
  else {
    local_c8 = ZEXT816(0);
    pauVar13 = (undefined1 (*) [16])&local_a8;
    if (0xf < uStack_90) {
      pauVar13 = local_a8;
    }
    if (0x7fffffffffffffff < local_98) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (local_98 < 0x10) {
      local_b8 = local_98;
      uStack_b0 = 0xf;
      local_c8 = *pauVar13;
      puVar16 = local_c8._0_8_;
      uVar20 = local_c8._0_4_;
      uVar21 = local_c8._4_4_;
      uVar22 = local_c8._8_4_;
      uVar23 = local_c8._12_4_;
    }
    else {
      uVar14 = local_98 | 0xf;
      if (uVar14 < 0x8000000000000000) {
        if (uVar14 < 0x16) {
          uVar14 = 0x16;
        }
      }
      else {
        uVar14 = 0x7fffffffffffffff;
      }
      puVar16 = (undefined1 *)FUN_14001ae20(uVar14 + 1);
      local_c8._0_8_ = puVar16;
      local_b8 = uVar17;
      uStack_b0 = uVar14;
      FUN_1405f3b80(puVar16,pauVar13);
      uVar20 = local_c8._0_4_;
      uVar21 = local_c8._4_4_;
      uVar22 = local_c8._8_4_;
      uVar23 = local_c8._12_4_;
    }
    iVar19 = 0;
    if (uVar17 != 0) {
      lVar11 = 0;
      while( true ) {
        puVar10 = local_c8;
        if (0xf < uVar14) {
          puVar10 = puVar16;
        }
        cVar6 = puVar10[lVar11];
        cVar2 = cVar6 + ' ';
        if (0x19 < (byte)(cVar6 + 0xbfU)) {
          cVar2 = cVar6;
        }
        puVar10 = local_c8;
        if (0xf < uVar14) {
          puVar10 = puVar16;
        }
        puVar10[lVar11] = cVar2;
        iVar19 = iVar19 + 1;
        lVar11 = lVar11 + 1;
        if (local_b8 <= (ulonglong)(longlong)iVar19) break;
        uVar14 = uStack_b0;
        puVar16 = (undefined1 *)local_c8._0_8_;
      }
      uVar20 = local_c8._0_4_;
      uVar21 = local_c8._4_4_;
      uVar22 = local_c8._8_4_;
      uVar23 = local_c8._12_4_;
    }
    if (0xf < uVar5) {
      pauVar13 = pauVar15;
      if ((0xfff < uVar5 + 1) &&
         (pauVar13 = *(undefined1 (**) [16])(pauVar15[-1] + 8),
         0x1f < (ulonglong)((longlong)pauVar15 + (-8 - (longlong)pauVar13)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(pauVar13);
    }
    uVar17 = uStack_b0;
    uVar14 = local_b8;
    local_a8 = (undefined1 (*) [16])CONCAT44(uVar21,uVar20);
    uStack_a0._4_4_ = uVar23;
    uStack_a0._0_4_ = uVar22;
    local_98 = local_b8;
    uStack_90 = uStack_b0;
    pauVar15 = (undefined1 (*) [16])CONCAT44(uVar21,uVar20);
    pauVar13 = (undefined1 (*) [16])&local_a8;
    if (0xf < uStack_b0) {
      pauVar13 = pauVar15;
    }
    if ((local_b8 == 8) && (iVar19 = memcmp(pauVar13,"disabled",8), iVar19 == 0)) {
      PTR_DAT_14075eba8[0x17bc] = 0;
    }
    else {
      puVar4 = PTR_DAT_14075eba8;
      pauVar13 = (undefined1 (*) [16])&local_a8;
      if (0xf < uVar17) {
        pauVar13 = pauVar15;
      }
      if (uVar14 == 4) {
        lVar11 = 0;
        do {
          lVar12 = lVar11 + 1;
          if ((*pauVar13)[lVar11] != (&DAT_1406c931c)[lVar11]) {
            uVar8 = -(uint)((byte)(*pauVar13)[lVar11] < (byte)(&DAT_1406c931c)[lVar11]) | 1;
            goto LAB_14055275e;
          }
          lVar11 = lVar12;
        } while (lVar12 != 4);
        uVar8 = 0;
LAB_14055275e:
        if (uVar8 == 0) {
          PTR_DAT_14075eba8[0x17bc] = 1;
          *(undefined8 *)(puVar4 + 0x1760) = *(undefined8 *)(puVar4 + 0x17bd);
          *(undefined8 *)(puVar4 + 0x1768) = *(undefined8 *)(puVar4 + 0x17c5);
          *(undefined8 *)(puVar4 + 6000) = *(undefined8 *)(puVar4 + 0x17cd);
          *(undefined8 *)(puVar4 + 0x1778) = *(undefined8 *)(puVar4 + 0x17d5);
          *(undefined8 *)(puVar4 + 0x1790) = *(undefined8 *)(puVar4 + 0x17e0);
          *(undefined8 *)(puVar4 + 0x1798) = *(undefined8 *)(puVar4 + 0x17e8);
          goto LAB_140552861;
        }
      }
      pauVar13 = (undefined1 (*) [16])&local_a8;
      if (0xf < uVar17) {
        pauVar13 = pauVar15;
      }
      if ((uVar14 == 7) &&
         (iVar19 = memcmp(pauVar13,"limited",7), puVar4 = PTR_DAT_14075eba8, iVar19 == 0)) {
        PTR_DAT_14075eba8[0x17bc] = 1;
        if (bVar3) {
          *(undefined8 *)(puVar4 + 0x1760) = local_f8;
          *(undefined8 *)(puVar4 + 0x1768) = uStack_f0;
          *(undefined8 *)(puVar4 + 6000) = local_e8;
          *(undefined8 *)(puVar4 + 0x1778) = uStack_e0;
        }
        if (cVar7 != '\0') {
          *(double *)(puVar4 + 0x1798) = local_d8;
          *(double *)(puVar4 + 0x1790) = local_d0;
          dVar1 = *(double *)(puVar4 + 0x1780);
          if ((local_d8 <= dVar1) && (local_d8 = local_d0, dVar1 <= local_d0)) {
            local_d8 = dVar1;
          }
          *(double *)(puVar4 + 0x1780) = local_d8;
        }
      }
      else {
        FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
      }
    }
  }
LAB_140552861:
  if (0xf < uVar17) {
    pauVar13 = pauVar15;
    if ((0xfff < uVar17 + 1) &&
       (pauVar13 = *(undefined1 (**) [16])(pauVar15[-1] + 8),
       0x1f < (ulonglong)((longlong)pauVar15 + (-8 - (longlong)pauVar13)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pauVar13);
  }
  return;
}



/* 140552900  FUN_140552900  size=803 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 803 bytes, 211 instrs, 27 branches; api: FUN_14014aa00; text: "disabled";
   callers: 0, callees: 8 */

void FUN_140552900(void)

{
  char cVar1;
  char cVar2;
  undefined8 ***pppuVar3;
  ulonglong uVar4;
  uint uVar5;
  undefined8 ****ppppuVar6;
  undefined8 ****ppppuVar7;
  undefined8 ****ppppuVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  int iVar13;
  undefined1 auStackY_b8 [32];
  undefined8 ****local_70;
  undefined8 ***pppuStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  undefined8 ****local_50;
  undefined8 ***pppuStack_48;
  ulonglong local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  pppuStack_48 = (undefined8 ***)0x0;
  local_40 = 0;
  uVar10 = 0xf;
  uStack_38 = 0xf;
  local_50 = (undefined8 ****)0x0;
  FUN_1402c8860(DAT_1419d2638,&local_50);
  uVar11 = uStack_38;
  uVar4 = local_40;
  ppppuVar8 = local_50;
  if (local_40 == 0) {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
    ppppuVar7 = local_50;
    uVar11 = uStack_38;
  }
  else {
    local_70 = (undefined8 ****)0x0;
    pppuStack_68 = (undefined8 ***)0x0;
    ppppuVar7 = &local_50;
    if (0xf < uStack_38) {
      ppppuVar7 = local_50;
    }
    if (0x7fffffffffffffff < local_40) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (local_40 < 0x10) {
      local_60 = local_40;
      uStack_58 = 0xf;
      ppppuVar6 = (undefined8 ****)*ppppuVar7;
      local_70 = ppppuVar6;
      pppuStack_68 = ppppuVar7[1];
    }
    else {
      uVar10 = local_40 | 0xf;
      if (uVar10 < 0x8000000000000000) {
        if (uVar10 < 0x16) {
          uVar10 = 0x16;
        }
      }
      else {
        uVar10 = 0x7fffffffffffffff;
      }
      ppppuVar6 = (undefined8 ****)FUN_14001ae20(uVar10 + 1);
      local_60 = uVar4;
      local_70 = ppppuVar6;
      uStack_58 = uVar10;
      FUN_1405f3b80(ppppuVar6,ppppuVar7);
    }
    iVar13 = 0;
    if (uVar4 != 0) {
      lVar12 = 0;
      while( true ) {
        ppppuVar7 = &local_70;
        if (0xf < uVar10) {
          ppppuVar7 = ppppuVar6;
        }
        cVar1 = *(char *)(lVar12 + (longlong)ppppuVar7);
        cVar2 = cVar1 + ' ';
        if (0x19 < (byte)(cVar1 + 0xbfU)) {
          cVar2 = cVar1;
        }
        ppppuVar7 = &local_70;
        if (0xf < uVar10) {
          ppppuVar7 = ppppuVar6;
        }
        *(char *)(lVar12 + (longlong)ppppuVar7) = cVar2;
        iVar13 = iVar13 + 1;
        lVar12 = lVar12 + 1;
        if (local_60 <= (ulonglong)(longlong)iVar13) break;
        uVar10 = uStack_58;
        ppppuVar6 = local_70;
      }
    }
    pppuVar3 = pppuStack_68;
    ppppuVar7 = local_70;
    if (0xf < uVar11) {
      ppppuVar6 = ppppuVar8;
      if ((0xfff < uVar11 + 1) &&
         (ppppuVar6 = (undefined8 ****)ppppuVar8[-1],
         0x1f < (ulonglong)((longlong)ppppuVar8 + (-8 - (longlong)ppppuVar6)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(ppppuVar6);
    }
    uVar11 = uStack_58;
    uVar4 = local_60;
    local_50 = ppppuVar7;
    pppuStack_48 = pppuVar3;
    local_40 = local_60;
    uStack_38 = uStack_58;
    ppppuVar8 = &local_50;
    if (0xf < uStack_58) {
      ppppuVar8 = ppppuVar7;
    }
    if ((local_60 == 8) && (iVar13 = memcmp(ppppuVar8,"disabled",8), iVar13 == 0)) {
      DAT_1419d5ae5 = 1;
    }
    else {
      ppppuVar8 = &local_50;
      if (0xf < uVar11) {
        ppppuVar8 = ppppuVar7;
      }
      if (uVar4 == 4) {
        lVar12 = 0;
        do {
          lVar9 = lVar12 + 1;
          if (*(byte *)((longlong)ppppuVar8 + lVar12) != (&DAT_1406c931c)[lVar12]) {
            uVar5 = -(uint)(*(byte *)((longlong)ppppuVar8 + lVar12) < (byte)(&DAT_1406c931c)[lVar12]
                           ) | 1;
            goto LAB_140552b5e;
          }
          lVar12 = lVar9;
        } while (lVar9 != 4);
        uVar5 = 0;
LAB_140552b5e:
        if (uVar5 == 0) {
          DAT_1419d5ae5 = 0;
          goto LAB_140552b96;
        }
      }
      FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
    }
  }
LAB_140552b96:
  if (0xf < uVar11) {
    ppppuVar8 = ppppuVar7;
    if ((0xfff < uVar11 + 1) &&
       (ppppuVar8 = (undefined8 ****)ppppuVar7[-1],
       0x1f < (ulonglong)((longlong)ppppuVar7 + (-8 - (longlong)ppppuVar8)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(ppppuVar8);
  }
  return;
}



/* 140552c30  FUN_140552c30  size=2407 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2407 bytes, 582 instrs, 96 branches; api: FUN_14014aa00; text: "Center"
   "Syntax error '%s' " "DistLy" "DistKm" "DistRad" "Speed"; callers: 0, callees: 21 */

void FUN_140552c30(void)

{
  char cVar1;
  ulonglong uVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 *puVar7;
  longlong *plVar8;
  longlong *plVar9;
  longlong lVar10;
  undefined1 (*pauVar11) [16];
  ulonglong uVar12;
  undefined1 (*pauVar13) [16];
  undefined1 *puVar14;
  ulonglong uVar15;
  int iVar16;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM0_Qa_04;
  undefined8 extraout_XMM0_Qa_05;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined1 auStackY_498 [32];
  double local_468;
  undefined8 local_458;
  undefined8 uStack_450;
  ulonglong local_448;
  ulonglong uStack_440;
  undefined1 local_438 [16];
  ulonglong local_428;
  ulonglong uStack_420;
  longlong local_418 [4];
  undefined1 local_3f8 [928];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_498;
  local_418[1] = 0;
  local_418[2] = 0;
  local_418[3] = 7;
  local_418[0] = 0;
  uStack_450 = 0;
  local_448 = 0;
  uVar12 = 0xf;
  uStack_440 = 0xf;
  local_458 = (undefined1 (*) [16])0x0;
  cVar4 = '\0';
  cVar3 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar3 == '\0') {
    FUN_1402c8860(DAT_1419d2638,&local_458);
  }
  else {
    FUN_1402c86e0();
    cVar3 = FUN_1402c53c0(DAT_1419d2638,"Center");
    if (cVar3 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa,"Center");
    }
    else {
      FUN_1402c7120(extraout_XMM0_Qa,local_418);
    }
    plVar8 = DAT_1419d2638;
    cVar3 = FUN_1402c53c0(DAT_1419d2638,&DAT_14067e084);
    if (cVar3 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_00,&DAT_14067e084);
    }
    else {
      iVar16 = (int)plVar8[9];
      lVar6 = (longlong)iVar16;
      if (iVar16 < (int)plVar8[3]) {
        *(int *)(plVar8 + 9) = iVar16 + 1;
        lVar10 = *plVar8;
        if (*(int *)(lVar10 + lVar6 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar10 + 8 + lVar6 * 0x28),&DAT_1406800e0);
        }
        else if ((*(byte *)(plVar8 + 0x75) & 2) == 0) {
          plVar9 = plVar8 + 0x85;
          if (0xf < (ulonglong)plVar8[0x88]) {
            plVar9 = (longlong *)*plVar9;
          }
          FUN_14029ddb0(plVar9,*(undefined4 *)(lVar10 + 0x1c + lVar6 * 0x28));
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar10 + 8 + lVar6 * 0x28));
        }
      }
    }
    plVar8 = DAT_1419d2638;
    cVar3 = FUN_1402c53c0(DAT_1419d2638,"DistLy");
    if (cVar3 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_01,"DistLy");
    }
    else {
      iVar16 = (int)plVar8[9];
      lVar6 = (longlong)iVar16;
      if (iVar16 < (int)plVar8[3]) {
        *(int *)(plVar8 + 9) = iVar16 + 1;
        lVar10 = *plVar8;
        if (*(int *)(lVar10 + lVar6 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar10 + 8 + lVar6 * 0x28),&DAT_1406800e0);
        }
        else if ((*(byte *)(plVar8 + 0x75) & 2) == 0) {
          plVar9 = plVar8 + 0x85;
          if (0xf < (ulonglong)plVar8[0x88]) {
            plVar9 = (longlong *)*plVar9;
          }
          FUN_14029ddb0(plVar9,*(undefined4 *)(lVar10 + 0x1c + lVar6 * 0x28));
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar10 + 8 + lVar6 * 0x28));
        }
      }
    }
    plVar8 = DAT_1419d2638;
    cVar3 = FUN_1402c53c0(DAT_1419d2638,"DistKm");
    if (cVar3 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_02,"DistKm");
    }
    else {
      iVar16 = (int)plVar8[9];
      lVar6 = (longlong)iVar16;
      if (iVar16 < (int)plVar8[3]) {
        *(int *)(plVar8 + 9) = iVar16 + 1;
        lVar10 = *plVar8;
        if (*(int *)(lVar10 + lVar6 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar10 + 8 + lVar6 * 0x28),&DAT_1406800e0);
        }
        else if ((*(byte *)(plVar8 + 0x75) & 2) == 0) {
          plVar9 = plVar8 + 0x85;
          if (0xf < (ulonglong)plVar8[0x88]) {
            plVar9 = (longlong *)*plVar9;
          }
          FUN_14029ddb0(plVar9,*(undefined4 *)(lVar10 + 0x1c + lVar6 * 0x28));
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar10 + 8 + lVar6 * 0x28));
        }
      }
    }
    plVar8 = DAT_1419d2638;
    cVar3 = FUN_1402c53c0(DAT_1419d2638,"DistRad");
    if (cVar3 == '\0') {
      cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_03,"DistRad");
    }
    else {
      iVar16 = (int)plVar8[9];
      lVar6 = (longlong)iVar16;
      if (iVar16 < (int)plVar8[3]) {
        *(int *)(plVar8 + 9) = iVar16 + 1;
        lVar10 = *plVar8;
        if (*(int *)(lVar10 + lVar6 * 0x28) == 7) {
          iVar16 = FUN_14002aa90(*(undefined8 *)(lVar10 + 8 + lVar6 * 0x28),&DAT_1406800e0);
          cVar4 = iVar16 == 1;
        }
        else if ((*(byte *)(plVar8 + 0x75) & 2) == 0) {
          plVar9 = plVar8 + 0x85;
          if (0xf < (ulonglong)plVar8[0x88]) {
            plVar9 = (longlong *)*plVar9;
          }
          FUN_14029ddb0(plVar9,*(undefined4 *)(lVar10 + 0x1c + lVar6 * 0x28));
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar10 + 8 + lVar6 * 0x28));
        }
      }
    }
    plVar8 = DAT_1419d2638;
    cVar3 = FUN_1402c53c0(DAT_1419d2638,"Speed");
    if (cVar3 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_04,"Speed");
    }
    else {
      iVar16 = (int)plVar8[9];
      lVar6 = (longlong)iVar16;
      if (iVar16 < (int)plVar8[3]) {
        *(int *)(plVar8 + 9) = iVar16 + 1;
        lVar10 = *plVar8;
        if (*(int *)(lVar10 + lVar6 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar10 + 8 + lVar6 * 0x28),&DAT_1406800e0);
        }
        else if ((*(byte *)(plVar8 + 0x75) & 2) == 0) {
          plVar9 = plVar8 + 0x85;
          if (0xf < (ulonglong)plVar8[0x88]) {
            plVar9 = (longlong *)*plVar9;
          }
          FUN_14029ddb0(plVar9,*(undefined4 *)(lVar10 + 0x1c + lVar6 * 0x28));
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar10 + 8 + lVar6 * 0x28));
        }
      }
    }
    plVar8 = DAT_1419d2638;
    cVar3 = FUN_1402c53c0(DAT_1419d2638,"SpeedKm");
    if (cVar3 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_05,"SpeedKm");
    }
    else {
      iVar16 = (int)plVar8[9];
      lVar6 = (longlong)iVar16;
      if (iVar16 < (int)plVar8[3]) {
        *(int *)(plVar8 + 9) = iVar16 + 1;
        lVar10 = *plVar8;
        if (*(int *)(lVar10 + lVar6 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar10 + 8 + lVar6 * 0x28),&DAT_1406800e0);
        }
        else if ((*(byte *)(plVar8 + 0x75) & 2) == 0) {
          plVar9 = plVar8 + 0x85;
          if (0xf < (ulonglong)plVar8[0x88]) {
            plVar9 = (longlong *)*plVar9;
          }
          FUN_14029ddb0(plVar9,*(undefined4 *)(lVar10 + 0x1c + lVar6 * 0x28));
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n");
        }
      }
    }
    iVar16 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
    if ((iVar16 < 0x40) && (*(char *)((longlong)iVar16 + 0x354 + (longlong)DAT_1419d2638) != '\0'))
    {
      *(undefined4 *)(DAT_1419d2638 + 9) =
           *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar16 * 4 + 0x254);
    }
  }
  uVar2 = uStack_440;
  uVar15 = local_448;
  pauVar13 = local_458;
  local_468 = 0.0;
  if (local_448 == 0) {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
    pauVar13 = local_458;
    uVar15 = uStack_440;
  }
  else {
    local_438 = ZEXT816(0);
    pauVar11 = (undefined1 (*) [16])&local_458;
    if (0xf < uStack_440) {
      pauVar11 = local_458;
    }
    if (0x7fffffffffffffff < local_448) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (local_448 < 0x10) {
      local_428 = local_448;
      uStack_420 = 0xf;
      local_438 = *pauVar11;
      puVar14 = local_438._0_8_;
      uVar17 = local_438._0_4_;
      uVar18 = local_438._4_4_;
      uVar19 = local_438._8_4_;
      uVar20 = local_438._12_4_;
    }
    else {
      uVar12 = local_448 | 0xf;
      if (uVar12 < 0x8000000000000000) {
        if (uVar12 < 0x16) {
          uVar12 = 0x16;
        }
      }
      else {
        uVar12 = 0x7fffffffffffffff;
      }
      puVar14 = (undefined1 *)FUN_14001ae20(uVar12 + 1);
      local_438._0_8_ = puVar14;
      local_428 = uVar15;
      uStack_420 = uVar12;
      FUN_1405f3b80(puVar14,pauVar11);
      uVar17 = local_438._0_4_;
      uVar18 = local_438._4_4_;
      uVar19 = local_438._8_4_;
      uVar20 = local_438._12_4_;
    }
    iVar16 = 0;
    if (uVar15 != 0) {
      lVar6 = 0;
      while( true ) {
        puVar7 = local_438;
        if (0xf < uVar12) {
          puVar7 = puVar14;
        }
        cVar3 = puVar7[lVar6];
        cVar1 = cVar3 + ' ';
        if (0x19 < (byte)(cVar3 + 0xbfU)) {
          cVar1 = cVar3;
        }
        puVar7 = local_438;
        if (0xf < uVar12) {
          puVar7 = puVar14;
        }
        puVar7[lVar6] = cVar1;
        iVar16 = iVar16 + 1;
        lVar6 = lVar6 + 1;
        if (local_428 <= (ulonglong)(longlong)iVar16) break;
        uVar12 = uStack_420;
        puVar14 = (undefined1 *)local_438._0_8_;
      }
      uVar17 = local_438._0_4_;
      uVar18 = local_438._4_4_;
      uVar19 = local_438._8_4_;
      uVar20 = local_438._12_4_;
    }
    if (0xf < uVar2) {
      pauVar11 = pauVar13;
      if ((0xfff < uVar2 + 1) &&
         (pauVar11 = *(undefined1 (**) [16])(pauVar13[-1] + 8),
         0x1f < (ulonglong)((longlong)pauVar13 + (-8 - (longlong)pauVar11)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(pauVar11);
    }
    uVar15 = uStack_420;
    uVar12 = local_428;
    local_458 = (undefined1 (*) [16])CONCAT44(uVar18,uVar17);
    uStack_450._4_4_ = uVar20;
    uStack_450._0_4_ = uVar19;
    local_448 = local_428;
    uStack_440 = uStack_420;
    pauVar13 = (undefined1 (*) [16])CONCAT44(uVar18,uVar17);
    pauVar11 = (undefined1 (*) [16])&local_458;
    if (0xf < uStack_420) {
      pauVar11 = pauVar13;
    }
    if ((local_428 == 8) && (iVar16 = memcmp(pauVar11,"disabled",8), iVar16 == 0)) {
      DAT_1419d5ae6 = 1;
      _DAT_1419d5ae8 = 0.0;
      _DAT_1419d5af0 = 0;
    }
    else {
      pauVar11 = (undefined1 (*) [16])&local_458;
      if (0xf < uVar15) {
        pauVar11 = pauVar13;
      }
      if (uVar12 == 4) {
        lVar6 = 0;
        do {
          lVar10 = lVar6 + 1;
          if ((*pauVar11)[lVar6] != (&DAT_1406c931c)[lVar6]) {
            uVar5 = -(uint)((byte)(*pauVar11)[lVar6] < (byte)(&DAT_1406c931c)[lVar6]) | 1;
            goto LAB_14055339e;
          }
          lVar6 = lVar10;
        } while (lVar10 != 4);
        uVar5 = 0;
LAB_14055339e:
        if (uVar5 == 0) {
          DAT_1419d5ae6 = 0;
          goto LAB_1405534a8;
        }
      }
      pauVar11 = (undefined1 (*) [16])&local_458;
      if (0xf < uVar15) {
        pauVar11 = pauVar13;
      }
      if ((uVar12 == 7) && (iVar16 = memcmp(pauVar11,"limited",7), iVar16 == 0)) {
        seSelection::seSelection((seSelection *)local_3f8);
        cVar3 = FUN_14059cfa0(local_3f8,local_418);
        if (cVar3 == '\0') {
          FUN_140566c70(&DAT_1419c1210,DAT_1407f2a44);
        }
        else {
          if (cVar4 != '\0') {
            local_468 = (double)(float)local_3f8._408_4_ * 0.0;
          }
          FUN_14002a210(&DAT_1419f8d90,local_3f8);
          DAT_1419d5ae6 = 1;
          _DAT_1419d5ae8 = local_468;
          _DAT_1419d5af0 = 0;
        }
        seSelectionBasic::seSelectionBasic((seSelectionBasic *)local_3f8);
      }
      else {
        FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
      }
    }
  }
LAB_1405534a8:
  if (0xf < uVar15) {
    pauVar11 = pauVar13;
    if ((0xfff < uVar15 + 1) &&
       (pauVar11 = *(undefined1 (**) [16])(pauVar13[-1] + 8),
       0x1f < (ulonglong)((longlong)pauVar13 + (-8 - (longlong)pauVar11)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pauVar11);
  }
  if (7 < (ulonglong)local_418[3]) {
    if ((0xfff < local_418[3] * 2 + 2U) &&
       (0x1f < (local_418[0] - *(longlong *)(local_418[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1405535b0  FUN_1405535b0  size=372 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 372 bytes, 88 instrs, 7 branches; api: FUN_14014aa00; text:
   "action_manifest.json"; callers: 0, callees: 6 */

void FUN_1405535b0(void)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 ****ppppuVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined1 auStackY_68 [32];
  undefined8 ****local_30;
  undefined8 uStack_28;
  ulonglong local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  lVar2 = DAT_140d94988;
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  if (0x7fffffffffffffffU - DAT_140d94988 < 0x14) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar5 = &DAT_140d94978;
  if (0xf < DAT_140d94990) {
    puVar5 = DAT_140d94978;
  }
  local_30 = (undefined8 ****)0x0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  uVar1 = DAT_140d94988 + 0x14;
  uVar4 = 0xf;
  ppppuVar3 = &local_30;
  if (0xf < uVar1) {
    uVar4 = uVar1 | 0xf;
    if (uVar4 < 0x8000000000000000) {
      if (uVar4 < 0x16) {
        uVar4 = 0x16;
      }
    }
    else {
      uVar4 = 0x7fffffffffffffff;
    }
    ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar4 + 1);
    local_30 = ppppuVar3;
  }
  local_20 = uVar1;
  uStack_18 = uVar4;
  FUN_1405f3b80(ppppuVar3,puVar5);
  builtin_strncpy((char *)(lVar2 + (longlong)ppppuVar3),"action_manifest.",0x10);
  *(undefined4 *)(lVar2 + 0x10 + (longlong)ppppuVar3) = 0x6e6f736a;
  *(undefined1 *)((longlong)ppppuVar3 + uVar1) = 0;
  FUN_1405c3080(&DAT_141a031f0,&local_30);
  if (0xf < uStack_18) {
    if (0xfff < uStack_18 + 1) {
      if (0x1f < (ulonglong)((longlong)local_30 + (-8 - (longlong)local_30[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140553730  FUN_140553730  size=104 */

/* [analysis] engine; 104 bytes, 24 instrs, 3 branches; text: "NewOnly"; callers: 0, callees: 3 */

void FUN_140553730(void)

{
  int iVar1;
  char cVar2;
  undefined1 local_res8 [32];
  
  cVar2 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar2 == '\0') {
    FUN_140385070();
    return;
  }
  FUN_1402c7a30(DAT_1419d2638,"NewOnly",local_res8);
  FUN_140385070();
  iVar1 = *(int *)(DAT_1419d2638 + 0x4c);
  if ((iVar1 < 0x40) && (*(char *)((longlong)iVar1 + 0x354 + DAT_1419d2638) != '\0')) {
    *(undefined4 *)(DAT_1419d2638 + 0x48) =
         *(undefined4 *)(DAT_1419d2638 + 0x254 + (longlong)iVar1 * 4);
    return;
  }
  return;
}



/* 1405537b0  FUN_1405537b0  size=651 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 651 bytes, 170 instrs, 17 branches; api: FUN_14014aa00; text: "Localization
   not found: "%s" "; callers: 0, callees: 10 */

void FUN_1405537b0(void)

{
  char cVar1;
  ulonglong uVar2;
  longlong ****pppplVar3;
  ulonglong uVar4;
  char cVar5;
  ulonglong uVar6;
  undefined8 ****ppppuVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  longlong ****pppplVar11;
  undefined4 uVar12;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_70;
  longlong ***ppplStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  longlong ****local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  uStack_48 = 0;
  local_40 = 0;
  local_38 = 0xf;
  local_50 = (longlong ****)0x0;
  cVar5 = FUN_1402c49b0(DAT_1419d2638,&local_50);
  uVar4 = local_38;
  uVar2 = local_40;
  pppplVar3 = local_50;
  if (cVar5 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
  }
  else {
    local_70 = (undefined8 ****)0x0;
    ppplStack_68 = (longlong ***)0x0;
    local_60 = 0;
    uStack_58 = 0;
    pppplVar11 = (longlong ****)&local_50;
    if (0xf < local_38) {
      pppplVar11 = local_50;
    }
    if (0x7fffffffffffffff < local_40) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (local_40 < 0x10) {
      local_60 = local_40;
      uStack_58 = 0xf;
      uVar12 = *(undefined4 *)pppplVar11;
      local_70 = (undefined8 ****)*pppplVar11;
      ppplStack_68 = pppplVar11[1];
    }
    else {
      uVar6 = local_40 | 0xf;
      uVar8 = 0x7fffffffffffffff;
      if ((uVar6 < 0x8000000000000000) && (uVar8 = uVar6, uVar6 < 0x16)) {
        uVar8 = 0x16;
      }
      local_70 = (undefined8 ****)FUN_14001ae20(uVar8 + 1);
      local_60 = uVar2;
      uStack_58 = uVar8;
      uVar12 = FUN_1405f3b80(local_70,pppplVar11);
    }
    iVar10 = 0;
    if (local_60 != 0) {
      lVar9 = 0;
      do {
        ppppuVar7 = &local_70;
        if (0xf < uStack_58) {
          ppppuVar7 = local_70;
        }
        cVar5 = *(char *)(lVar9 + (longlong)ppppuVar7);
        cVar1 = cVar5 + ' ';
        if (0x19 < (byte)(cVar5 + 0xbfU)) {
          cVar1 = cVar5;
        }
        ppppuVar7 = &local_70;
        if (0xf < uStack_58) {
          ppppuVar7 = local_70;
        }
        *(char *)((longlong)ppppuVar7 + lVar9) = cVar1;
        iVar10 = iVar10 + 1;
        lVar9 = lVar9 + 1;
      } while ((ulonglong)(longlong)iVar10 < local_60);
    }
    uVar2 = uStack_58;
    iVar10 = FUN_140395730(uVar12,&local_70);
    if (iVar10 == -1) {
      ppppuVar7 = &local_70;
      if (0xf < uVar2) {
        ppppuVar7 = local_70;
      }
      FUN_14029dca0("Localization not found: \"%s\"\n",ppppuVar7);
    }
    else {
      FUN_140381690();
    }
    if (0xf < uStack_58) {
      if ((0xfff < uStack_58 + 1) &&
         (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    _DAT_140cb2334 = DAT_1407efed4;
  }
  if (0xf < uVar4) {
    pppplVar11 = pppplVar3;
    if ((0xfff < uVar4 + 1) &&
       (pppplVar11 = (longlong ****)pppplVar3[-1],
       0x1f < (ulonglong)((longlong)pppplVar3 + (-8 - (longlong)pppplVar11)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pppplVar11);
  }
  return;
}



/* 140553a50  FUN_140553a50  size=3188 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3188 bytes, 736 instrs, 140 branches; api: FUN_14014aa00; text: "normal"
   "cubemap" "fisheye" "cylinder" "Failed to set up VR mode: HMD is not detected " "crosseye";
   callers: 0, callees: 28 */

void FUN_140553a50(void)

{
  undefined1 auVar1 [16];
  char cVar2;
  ulonglong uVar3;
  char cVar4;
  int iVar5;
  uint uVar6;
  undefined1 *puVar7;
  int *piVar8;
  undefined1 (*pauVar9) [16];
  longlong lVar10;
  undefined8 uVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined1 *puVar14;
  undefined1 (*pauVar15) [16];
  int *piVar16;
  longlong lVar17;
  int *piVar18;
  int iVar19;
  bool bVar20;
  float fVar21;
  undefined1 auVar22 [16];
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  undefined4 uVar26;
  undefined1 auStackY_b8 [32];
  undefined8 local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  undefined1 local_60 [16];
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  uStack_78 = 0;
  local_70 = 0;
  uVar12 = 0xf;
  uStack_68 = 0xf;
  local_80 = (undefined1 (*) [16])0x0;
  cVar4 = FUN_1402c49b0(DAT_1419d2638,&local_80);
  uVar3 = uStack_68;
  uVar13 = local_70;
  pauVar15 = local_80;
  if (cVar4 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
    uVar13 = uStack_68;
    pauVar15 = local_80;
    goto LAB_140554632;
  }
  local_60 = ZEXT816(0);
  pauVar9 = (undefined1 (*) [16])&local_80;
  if (0xf < uStack_68) {
    pauVar9 = local_80;
  }
  if (0x7fffffffffffffff < local_70) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (local_70 < 0x10) {
    local_50 = local_70;
    uStack_48 = 0xf;
    local_60 = *pauVar9;
    puVar14 = local_60._0_8_;
    uVar23 = local_60._0_4_;
    uVar24 = local_60._4_4_;
    uVar25 = local_60._8_4_;
    uVar26 = local_60._12_4_;
  }
  else {
    uVar12 = local_70 | 0xf;
    if (uVar12 < 0x8000000000000000) {
      if (uVar12 < 0x16) {
        uVar12 = 0x16;
      }
    }
    else {
      uVar12 = 0x7fffffffffffffff;
    }
    puVar14 = (undefined1 *)FUN_14001ae20(uVar12 + 1);
    local_60._0_8_ = puVar14;
    local_50 = uVar13;
    uStack_48 = uVar12;
    FUN_1405f3b80(puVar14,pauVar9);
    uVar23 = local_60._0_4_;
    uVar24 = local_60._4_4_;
    uVar25 = local_60._8_4_;
    uVar26 = local_60._12_4_;
  }
  iVar19 = 0;
  if (uVar13 != 0) {
    lVar17 = 0;
    while( true ) {
      puVar7 = local_60;
      if (0xf < uVar12) {
        puVar7 = puVar14;
      }
      cVar4 = puVar7[lVar17];
      cVar2 = cVar4 + ' ';
      if (0x19 < (byte)(cVar4 + 0xbfU)) {
        cVar2 = cVar4;
      }
      puVar7 = local_60;
      if (0xf < uVar12) {
        puVar7 = puVar14;
      }
      puVar7[lVar17] = cVar2;
      iVar19 = iVar19 + 1;
      lVar17 = lVar17 + 1;
      if (local_50 <= (ulonglong)(longlong)iVar19) break;
      uVar12 = uStack_48;
      puVar14 = (undefined1 *)local_60._0_8_;
    }
    uVar23 = local_60._0_4_;
    uVar24 = local_60._4_4_;
    uVar25 = local_60._8_4_;
    uVar26 = local_60._12_4_;
  }
  if (0xf < uVar3) {
    pauVar9 = pauVar15;
    if ((0xfff < uVar3 + 1) &&
       (pauVar9 = *(undefined1 (**) [16])(pauVar15[-1] + 8),
       0x1f < (ulonglong)((longlong)pauVar15 + (-8 - (longlong)pauVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pauVar9);
  }
  uVar13 = uStack_48;
  uVar3 = local_50;
  local_80 = (undefined1 (*) [16])CONCAT44(uVar24,uVar23);
  uStack_78._4_4_ = uVar26;
  uStack_78._0_4_ = uVar25;
  local_70 = local_50;
  uStack_68 = uStack_48;
  pauVar15 = (undefined1 (*) [16])CONCAT44(uVar24,uVar23);
  pauVar9 = (undefined1 (*) [16])&local_80;
  if (0xf < uStack_48) {
    pauVar9 = pauVar15;
  }
  if (local_50 == 6) {
    lVar17 = 0;
    do {
      lVar10 = lVar17 + 1;
      if ((*pauVar9)[lVar17] != "normal"[lVar17]) {
        uVar6 = -(uint)((byte)(*pauVar9)[lVar17] < (byte)"normal"[lVar17]) | 1;
        goto LAB_140553c4e;
      }
      lVar17 = lVar10;
    } while (lVar10 != 6);
    uVar6 = 0;
LAB_140553c4e:
    if (uVar6 != 0) goto LAB_140553df6;
    piVar8 = &DAT_140e63ee8;
    if (DAT_140e63ee0 != (int *)0x0) {
      piVar8 = DAT_140e63ee0;
    }
    if (*piVar8 != 0) {
      FUN_14032ab30(&DAT_140e63d90,0);
    }
    if (DAT_140e64010 == (int *)0x0) {
      piVar8 = &DAT_140e64018;
      piVar18 = (int *)0x0;
    }
    else {
      piVar8 = DAT_140e64010;
      piVar18 = DAT_140e64010;
    }
    if (*piVar8 == 0) goto LAB_1405545f1;
    if (DAT_140e64270 == (int *)0x0) {
      piVar8 = &DAT_140e64278;
      piVar16 = (int *)0x0;
    }
    else {
      piVar8 = DAT_140e64270;
      piVar16 = DAT_140e64270;
    }
    if (*piVar8 != 0) {
      if (piVar16 == (int *)0x0) {
        iVar19 = DAT_140e64278;
      }
      else {
        iVar19 = *piVar16;
      }
      if (DAT_140e64010 == (int *)0x0) {
        iVar5 = DAT_140e64018;
      }
      else {
        iVar5 = *DAT_140e64010;
      }
      if (iVar19 == iVar5) goto LAB_1405545f1;
    }
    piVar8 = &DAT_140e64018;
    if (piVar18 != (int *)0x0) {
      piVar8 = piVar18;
    }
    if (*piVar8 == 0) goto LAB_1405545f1;
    if (DAT_140eaf57c != '\0') {
      FUN_1402531e0(0);
    }
    FUN_14004a210(&DAT_140e63ff0,0);
    _DAT_140e65ad8 = 0x100;
    DAT_140e65ad0 = 1;
    if (DAT_140e67700 != '\0') {
      FUN_140300910(&DAT_140e676d0);
    }
    if (DAT_140e679c0 != '\0') {
      FUN_140300910(&DAT_140e67990);
    }
    if (DAT_140e65add != '\0') {
      FUN_140300ee0(&DAT_140e6cf38);
      DAT_140e65add = '\0';
    }
    FUN_140322de0();
  }
  else {
LAB_140553df6:
    pauVar9 = (undefined1 (*) [16])&local_80;
    if (0xf < uStack_48) {
      pauVar9 = pauVar15;
    }
    if ((local_50 == 7) && (iVar19 = memcmp(pauVar9,"cubemap",7), iVar19 == 0)) {
      FUN_14032ab30(&DAT_140e63d90,1);
      FUN_140242c30();
      goto LAB_140554632;
    }
    pauVar9 = (undefined1 (*) [16])&local_80;
    if (0xf < uVar13) {
      pauVar9 = pauVar15;
    }
    if ((uVar3 == 7) && (iVar19 = memcmp(pauVar9,"fisheye",7), iVar19 == 0)) {
      FUN_14032ab30(&DAT_140e63d90,2);
      FUN_140242c30();
      goto LAB_140554632;
    }
    pauVar9 = (undefined1 (*) [16])&local_80;
    if (0xf < uVar13) {
      pauVar9 = pauVar15;
    }
    if ((uVar3 == 8) && (iVar19 = memcmp(pauVar9,"cylinder",8), iVar19 == 0)) {
      FUN_14032ab30(&DAT_140e63d90,3);
      FUN_140242c30();
      goto LAB_140554632;
    }
    pauVar9 = (undefined1 (*) [16])&local_80;
    if (0xf < uVar13) {
      pauVar9 = pauVar15;
    }
    if (uVar3 != 2) {
LAB_1405540ad:
      pauVar9 = (undefined1 (*) [16])&local_80;
      if (0xf < uVar13) {
        pauVar9 = pauVar15;
      }
      if ((uVar3 == 8) && (iVar19 = memcmp(pauVar9,"crosseye",8), iVar19 == 0)) {
        if (DAT_140e64270 == (int *)0x0) {
          piVar8 = &DAT_140e64278;
          piVar18 = (int *)0x0;
        }
        else {
          piVar8 = DAT_140e64270;
          piVar18 = DAT_140e64270;
        }
        if (*piVar8 != 0) {
          if (piVar18 == (int *)0x0) {
            iVar19 = DAT_140e64278;
          }
          else {
            iVar19 = *piVar18;
          }
          if (DAT_140e64010 == (int *)0x0) {
            iVar5 = DAT_140e64018;
          }
          else {
            iVar5 = *DAT_140e64010;
          }
          if (iVar19 == iVar5) goto LAB_1405545f1;
        }
        piVar8 = &DAT_140e64018;
        if (DAT_140e64010 != (int *)0x0) {
          piVar8 = DAT_140e64010;
        }
        if (*piVar8 != 2) {
          FUN_140032530(&DAT_140e64120,2);
          FUN_140032670(&DAT_140e64120);
          if (DAT_140eaf57c != '\0') {
            FUN_1402531e0(0);
          }
          piVar8 = &DAT_140e63ee8;
          if (DAT_140e63ee0 != (int *)0x0) {
            piVar8 = DAT_140e63ee0;
          }
          if (*piVar8 != 0) {
            FUN_14032ab30(&DAT_140e63d90,0);
          }
          uVar11 = 2;
LAB_14055419e:
          FUN_14004a210(&DAT_140e63ff0,uVar11);
          DAT_140e65ad0 = 2;
          _DAT_140e65ad8 = 0x101;
          if (DAT_140e67440 != '\0') {
            FUN_140300910(&DAT_140e67410);
          }
          if (DAT_140e65add != '\0') {
            FUN_140300ee0(&DAT_140e6cf38);
            DAT_140e65add = '\0';
          }
          DAT_1419d5a10 = DAT_1419d5a30;
          DAT_1419d5a48 = DAT_1419d5a30 / DAT_1419d5a30;
          goto LAB_14055403e;
        }
      }
      else {
        pauVar9 = (undefined1 (*) [16])&local_80;
        if (0xf < uVar13) {
          pauVar9 = pauVar15;
        }
        if ((uVar3 == 7) && (iVar19 = memcmp(pauVar9,"verpair",7), iVar19 == 0)) {
          if (DAT_140e64270 == (int *)0x0) {
            piVar8 = &DAT_140e64278;
            piVar18 = (int *)0x0;
          }
          else {
            piVar8 = DAT_140e64270;
            piVar18 = DAT_140e64270;
          }
          if (*piVar8 != 0) {
            if (piVar18 == (int *)0x0) {
              iVar19 = DAT_140e64278;
            }
            else {
              iVar19 = *piVar18;
            }
            if (DAT_140e64010 == (int *)0x0) {
              iVar5 = DAT_140e64018;
            }
            else {
              iVar5 = *DAT_140e64010;
            }
            if (iVar19 == iVar5) goto LAB_1405545f1;
          }
          piVar8 = &DAT_140e64018;
          if (DAT_140e64010 != (int *)0x0) {
            piVar8 = DAT_140e64010;
          }
          if (*piVar8 != 3) {
            FUN_140032530(&DAT_140e64120,3);
            FUN_140032670(&DAT_140e64120);
            if (DAT_140eaf57c != '\0') {
              FUN_1402531e0(0);
            }
            piVar8 = &DAT_140e63ee8;
            if (DAT_140e63ee0 != (int *)0x0) {
              piVar8 = DAT_140e63ee0;
            }
            if (*piVar8 != 0) {
              FUN_14032ab30(&DAT_140e63d90,0);
            }
            uVar11 = 3;
            goto LAB_14055419e;
          }
        }
        else {
          pauVar9 = (undefined1 (*) [16])&local_80;
          if (0xf < uVar13) {
            pauVar9 = pauVar15;
          }
          if ((uVar3 == 7) && (iVar19 = memcmp(pauVar9,"horpair",7), iVar19 == 0)) {
            if (DAT_140e64270 == (int *)0x0) {
              piVar8 = &DAT_140e64278;
              piVar18 = (int *)0x0;
            }
            else {
              piVar8 = DAT_140e64270;
              piVar18 = DAT_140e64270;
            }
            if (*piVar8 != 0) {
              if (piVar18 == (int *)0x0) {
                iVar19 = DAT_140e64278;
              }
              else {
                iVar19 = *piVar18;
              }
              if (DAT_140e64010 == (int *)0x0) {
                iVar5 = DAT_140e64018;
              }
              else {
                iVar5 = *DAT_140e64010;
              }
              if (iVar19 == iVar5) goto LAB_1405545f1;
            }
            piVar8 = &DAT_140e64018;
            if (DAT_140e64010 != (int *)0x0) {
              piVar8 = DAT_140e64010;
            }
            if (*piVar8 != 4) {
              FUN_140032530(&DAT_140e64120,4);
              FUN_140032670(&DAT_140e64120);
              if (DAT_140eaf57c != '\0') {
                FUN_1402531e0(0);
              }
              piVar8 = &DAT_140e63ee8;
              if (DAT_140e63ee0 != (int *)0x0) {
                piVar8 = DAT_140e63ee0;
              }
              if (*piVar8 != 0) {
                FUN_14032ab30(&DAT_140e63d90,0);
              }
              uVar11 = 4;
              goto LAB_14055419e;
            }
          }
          else {
            pauVar9 = (undefined1 (*) [16])&local_80;
            if (0xf < uVar13) {
              pauVar9 = pauVar15;
            }
            if ((uVar3 == 8) && (iVar19 = memcmp(pauVar9,"anaglyph",8), iVar19 == 0)) {
              if (DAT_140e64270 == (int *)0x0) {
                piVar8 = &DAT_140e64278;
                piVar18 = (int *)0x0;
              }
              else {
                piVar8 = DAT_140e64270;
                piVar18 = DAT_140e64270;
              }
              if (*piVar8 != 0) {
                if (piVar18 == (int *)0x0) {
                  iVar19 = DAT_140e64278;
                }
                else {
                  iVar19 = *piVar18;
                }
                if (DAT_140e64010 == (int *)0x0) {
                  iVar5 = DAT_140e64018;
                }
                else {
                  iVar5 = *DAT_140e64010;
                }
                if (iVar19 == iVar5) goto LAB_1405545f1;
              }
              piVar8 = &DAT_140e64018;
              if (DAT_140e64010 != (int *)0x0) {
                piVar8 = DAT_140e64010;
              }
              if (*piVar8 != 6) {
                FUN_140032530(&DAT_140e64120,6);
                FUN_140032670(&DAT_140e64120);
                if (DAT_140eaf57c != '\0') {
                  FUN_1402531e0(0);
                }
                piVar8 = &DAT_140e63ee8;
                if (DAT_140e63ee0 != (int *)0x0) {
                  piVar8 = DAT_140e63ee0;
                }
                if (*piVar8 != 0) {
                  FUN_14032ab30(&DAT_140e63d90,0);
                }
                FUN_14004a210(&DAT_140e63ff0,6);
                _DAT_140e65ad8 = 0x100;
                DAT_140e65ad0 = 2;
                if (DAT_140e67440 != '\0') {
                  FUN_140300910(&DAT_140e67410);
                }
                if (DAT_140e65add != '\0') {
                  FUN_140300ee0(&DAT_140e6cf38);
                  DAT_140e65add = '\0';
                }
                DAT_1419d5a10 = DAT_1419d5a30;
                FUN_140572300(&DAT_1419d46d0,0);
                goto LAB_140553d80;
              }
            }
            else {
              pauVar9 = (undefined1 (*) [16])&local_80;
              if (0xf < uVar13) {
                pauVar9 = pauVar15;
              }
              if ((uVar3 == 7) && (iVar19 = memcmp(pauVar9,"shutter",7), iVar19 == 0)) {
                FUN_14032a790(&DAT_140e63d90,5);
                FUN_140242c30();
                goto LAB_140554632;
              }
              FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
            }
          }
        }
      }
LAB_1405545f1:
      FUN_140242c30();
      goto LAB_140554632;
    }
    bVar20 = (byte)(*pauVar9)[0] < 0x76;
    if (((*pauVar9)[0] == 0x76) && (bVar20 = (byte)(*pauVar9)[1] < 0x72, (*pauVar9)[1] == 0x72)) {
      uVar6 = 0;
    }
    else {
      uVar6 = -(uint)bVar20 | 1;
    }
    if (uVar6 != 0) goto LAB_1405540ad;
    if (DAT_140e64270 == (int *)0x0) {
      piVar8 = &DAT_140e64278;
      piVar18 = (int *)0x0;
    }
    else {
      piVar8 = DAT_140e64270;
      piVar18 = DAT_140e64270;
    }
    if (*piVar8 != 0) {
      if (piVar18 == (int *)0x0) {
        iVar19 = DAT_140e64278;
      }
      else {
        iVar19 = *piVar18;
      }
      if (DAT_140e64010 == (int *)0x0) {
        iVar5 = DAT_140e64018;
      }
      else {
        iVar5 = *DAT_140e64010;
      }
      if (iVar19 == iVar5) goto LAB_1405545f1;
    }
    piVar8 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar8 = DAT_140e64010;
    }
    if (*piVar8 == 1) goto LAB_1405545f1;
    if (DAT_141a0b8d0 == '\0') {
      FUN_14029dca0("Failed to set up VR mode: HMD is not detected\n");
      FUN_140242c30();
      goto LAB_140554632;
    }
    FUN_140032530(&DAT_140e64120,1);
    FUN_140032670(&DAT_140e64120);
    if (DAT_140eaf57c != '\0') {
      FUN_1402536d0();
    }
    piVar8 = &DAT_140e63ee8;
    if (DAT_140e63ee0 != (int *)0x0) {
      piVar8 = DAT_140e63ee0;
    }
    if (*piVar8 != 0) {
      FUN_14032ab30(&DAT_140e63d90,0);
    }
    FUN_14004a210(&DAT_140e63ff0,1);
    _DAT_140e65ad8 = 0x101;
    DAT_140e65ad0 = 2;
    if (DAT_140e67440 != '\0') {
      FUN_140300910(&DAT_140e67410);
    }
    FUN_1403230d0(&DAT_140e63d90);
    DAT_1419d5a10 = DAT_141a0b920;
    DAT_1419d5a48 = DAT_141a0b920 / DAT_1419d5a30;
LAB_14055403e:
    auVar22._0_8_ = DAT_1419d5a48 * DAT_1419d5a48;
    auVar22._8_8_ = 0;
    _DAT_1419d5a50 = auVar22._0_8_;
    if (DAT_1419d5a48 < 0.0) {
      _DAT_1419d5a58 = FUN_14014eb10();
    }
    else {
      auVar1._8_8_ = 0;
      auVar1._0_8_ = DAT_1419d5a48;
      auVar22 = sqrtpd(auVar22,auVar1);
      _DAT_1419d5a58 = auVar22._0_8_;
    }
    fVar21 = (float)FUN_1405ef800(DAT_1419d5abc * 3.0);
    DAT_1419d5a68 = (1.0 / (double)fVar21) * (1.0 / (double)fVar21);
  }
LAB_140553d80:
  piVar8 = &DAT_140e63ee8;
  if (DAT_140e63ee0 != (int *)0x0) {
    piVar8 = DAT_140e63ee0;
  }
  iVar19 = *piVar8;
  if (((iVar19 == 1) || (iVar19 == 2)) || (iVar19 == 3)) {
    _DAT_140e672d4 = DAT_140e672d0;
    _DAT_140e672dc = DAT_140e672d8;
  }
  cVar4 = FUN_140328cb0(&DAT_140e63d90,0);
  if (cVar4 == '\0') {
    FUN_14029dca0("Failed to set up stereoscopic mode\n");
    FUN_14032a790(&DAT_140e63d90,0);
    FUN_140242c30();
  }
  else {
    FUN_140372940(&DAT_140eac970,1);
    FUN_14018ddc0();
    FUN_140193c30();
    FUN_140242c30();
  }
LAB_140554632:
  if (0xf < uVar13) {
    pauVar9 = pauVar15;
    if ((0xfff < uVar13 + 1) &&
       (pauVar9 = *(undefined1 (**) [16])(pauVar15[-1] + 8),
       0x1f < (ulonglong)((longlong)pauVar15 + (-8 - (longlong)pauVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pauVar9);
  }
  return;
}



/* 1405546d0  FUN_1405546d0  size=469 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 469 bytes, 95 instrs, 11 branches; text: "SearchRadius" "Syntax error '%s' "
   "MatchOnly" "overlayfadeout"; callers: 0, callees: 11 */

void FUN_1405546d0(void)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  float fVar4;
  char cVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 extraout_XMM0_Qa;
  byte local_res8 [8];
  float local_res10 [6];
  
  local_res10[0] = 10.0;
  local_res8[0] = 1;
  cVar5 = FUN_1402c72f0(DAT_1419d2638);
  plVar3 = DAT_1419d2638;
  if (cVar5 != '\0') {
    cVar5 = FUN_1402c53c0(DAT_1419d2638,"SearchRadius");
    if (cVar5 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa,"SearchRadius");
    }
    else {
      iVar1 = (int)plVar3[9];
      lVar6 = (longlong)iVar1;
      if (iVar1 < (int)plVar3[3]) {
        *(int *)(plVar3 + 9) = iVar1 + 1;
        lVar2 = *plVar3;
        if (*(int *)(lVar2 + lVar6 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar6 * 0x28),&DAT_14069165c,local_res10);
        }
        else if ((*(byte *)(plVar3 + 0x75) & 2) == 0) {
          plVar7 = plVar3 + 0x85;
          if (0xf < (ulonglong)plVar3[0x88]) {
            plVar7 = (longlong *)*plVar7;
          }
          FUN_14029ddb0(plVar7,*(undefined4 *)(lVar2 + 0x1c + lVar6 * 0x28),"Syntax error \'%s\'\n")
          ;
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar2 + 8 + lVar6 * 0x28));
        }
      }
    }
    FUN_1402c7a30(DAT_1419d2638,"MatchOnly",local_res8);
    iVar1 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
    if ((iVar1 < 0x40) && (*(char *)((longlong)iVar1 + 0x354 + (longlong)DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 9) =
           *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar1 * 4 + 0x254);
    }
  }
  fVar4 = local_res10[0];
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
  _DAT_141071320 = (double)fVar4;
  DAT_141076ff0 = (local_res8[0] & 1) << 2 | DAT_141076ff0 & 0xfb;
  FUN_1404153e0(&DAT_141070d60);
  return;
}



/* 1405548b0  FUN_1405548b0  size=69 */

/* [analysis] win32-platform; 69 bytes, 12 instrs, 1 branches; api: ShellExecuteW (SHELL32.DLL),
   ShowWindow (USER32.DLL); text: "https://spaceengine.org/manual/space-flight-school/" "open";
   callers: 0, callees: 0 */

void FUN_1405548b0(void)

{
  ShellExecuteW((HWND)0x0,L"open",L"https://spaceengine.org/manual/space-flight-school/",
                (LPCWSTR)0x0,(LPCWSTR)0x0,5);
                    /* WARNING: Could not recover jumptable at 0x0001405548ee. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  ShowWindow(DAT_1407fb9d0,6);
  return;
}



/* 140554900  FUN_140554900  size=577 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 577 bytes, 133 instrs, 20 branches; text: "ShowLoadingScreen" "AutoFadeIn"
   "FadeInTime" "Syntax error '%s' " "Entering planetarium "; callers: 0, callees: 12 */

void FUN_140554900(void)

{
  int iVar1;
  longlong lVar2;
  bool bVar3;
  longlong *plVar4;
  undefined4 uVar5;
  char cVar6;
  char cVar7;
  longlong lVar8;
  longlong *plVar9;
  undefined8 uVar10;
  undefined1 uVar11;
  char local_res8 [8];
  undefined1 local_res10 [8];
  undefined4 local_res18 [2];
  
  local_res8[0] = '\x01';
  local_res10[0] = 1;
  local_res18[0] = 0xbf800000;
  cVar6 = FUN_1402c72f0(DAT_1419d2638);
  uVar11 = 1;
  cVar7 = '\x01';
  if (cVar6 != '\0') {
    FUN_1402c7a30(DAT_1419d2638,"ShowLoadingScreen",local_res8);
    FUN_1402c7a30(DAT_1419d2638,"AutoFadeIn",local_res10);
    plVar4 = DAT_1419d2638;
    cVar7 = FUN_1402c53c0(DAT_1419d2638,"FadeInTime");
    if (cVar7 == '\0') {
      FUN_1402c4fd0();
    }
    else {
      iVar1 = (int)plVar4[9];
      lVar8 = (longlong)iVar1;
      if (iVar1 < (int)plVar4[3]) {
        *(int *)(plVar4 + 9) = iVar1 + 1;
        lVar2 = *plVar4;
        if (*(int *)(lVar2 + lVar8 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar8 * 0x28),&DAT_14069165c,local_res18);
        }
        else if ((*(byte *)(plVar4 + 0x75) & 2) == 0) {
          plVar9 = plVar4 + 0x85;
          if (0xf < (ulonglong)plVar4[0x88]) {
            plVar9 = (longlong *)*plVar9;
          }
          FUN_14029ddb0(plVar9,*(undefined4 *)(lVar2 + 0x1c + lVar8 * 0x28),"Syntax error \'%s\'\n")
          ;
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar2 + 8 + lVar8 * 0x28));
        }
      }
    }
    iVar1 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
    if ((iVar1 < 0x40) && (*(char *)((longlong)iVar1 + 0x354 + (longlong)DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 9) =
           *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar1 * 4 + 0x254);
    }
    uVar11 = local_res10[0];
    cVar7 = local_res8[0];
  }
  FUN_140277a00();
  uVar5 = local_res18[0];
  if (DAT_14075ebb0 == 1) {
    FUN_140361b40(&DAT_140eae960,&DAT_1407eab10 + *(int *)(PTR_DAT_1407eab00 + 4));
    _DAT_1407eb938 = uVar5;
    DAT_140807c30 = 1;
    if (((&DAT_1407eb0ec)[*(int *)(PTR_DAT_1407eab00 + 4)] == '\0') || (DAT_140850708 == '\0')) {
      bVar3 = true;
    }
    else {
      bVar3 = false;
    }
    DAT_1407eb936 = uVar11;
    if ((cVar7 != '\0') || (bVar3)) {
      FUN_14029dec0("Entering planetarium\n");
      DAT_14075ebb0 = 1;
      uVar10 = 5;
      if (bVar3) {
        uVar10 = 0;
      }
      FUN_14020ef70(&PTR_DAT_1407eab00,uVar10,0);
    }
    else {
      (**(code **)(*(longlong *)
                    ((longlong)&PTR_DAT_1407eab00 + (longlong)*(int *)(PTR_DAT_1407eab00 + 4)) +
                  0x30))();
    }
  }
  else if (DAT_14075ebb0 == 2) {
    seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>::
    seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>_Constructor_or_Destructor
              ((longlong *)&PTR_DAT_1407eab00,cVar7,uVar11,local_res18[0]);
  }
  return;
}



/* 140554b50  FUN_140554b50  size=345 */

/* [analysis] engine; 345 bytes, 74 instrs, 11 branches; text: "ShowLoadingScreen" "AutoFadeIn"
   "FadeInTime" "Syntax error '%s' "; callers: 0, callees: 9 */

void FUN_140554b50(void)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  char cVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined1 local_res8 [8];
  char local_res10 [8];
  undefined4 local_res18 [4];
  
  local_res10[0] = '\x01';
  local_res8[0] = 1;
  local_res18[0] = 0xbf800000;
  cVar4 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar4 != '\0') {
    FUN_1402c7a30(DAT_1419d2638,"ShowLoadingScreen",local_res10);
    FUN_1402c7a30(DAT_1419d2638,"AutoFadeIn",local_res8);
    plVar3 = DAT_1419d2638;
    cVar4 = FUN_1402c53c0(DAT_1419d2638,"FadeInTime");
    if (cVar4 == '\0') {
      FUN_1402c4fd0();
    }
    else {
      iVar1 = (int)plVar3[9];
      lVar5 = (longlong)iVar1;
      if (iVar1 < (int)plVar3[3]) {
        *(int *)(plVar3 + 9) = iVar1 + 1;
        lVar2 = *plVar3;
        if (*(int *)(lVar2 + lVar5 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar5 * 0x28),&DAT_14069165c,local_res18);
        }
        else if ((*(byte *)(plVar3 + 0x75) & 2) == 0) {
          plVar6 = plVar3 + 0x85;
          if (0xf < (ulonglong)plVar3[0x88]) {
            plVar6 = (longlong *)*plVar6;
          }
          FUN_14029ddb0(plVar6,*(undefined4 *)(lVar2 + 0x1c + lVar5 * 0x28),"Syntax error \'%s\'\n")
          ;
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar2 + 8 + lVar5 * 0x28));
        }
      }
    }
    iVar1 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
    if ((iVar1 < 0x40) && (*(char *)((longlong)iVar1 + 0x354 + (longlong)DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 9) =
           *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar1 * 4 + 0x254);
    }
  }
  FUN_140277a00();
  seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>::
  seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&PTR_DAT_1407eab00,local_res10[0],local_res8[0],local_res18[0]);
  return;
}



/* 140554cb0  FUN_140554cb0  size=514 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 514 bytes, 115 instrs, 16 branches; text: "ShowLoadingScreen" "AutoFadeIn"
   "FadeInTime" "Syntax error '%s' " "Entering planetarium "; callers: 0, callees: 11 */

void FUN_140554cb0(void)

{
  int iVar1;
  longlong lVar2;
  bool bVar3;
  longlong *plVar4;
  undefined4 uVar5;
  char cVar6;
  longlong lVar7;
  longlong *plVar8;
  undefined8 uVar9;
  undefined1 local_res8 [8];
  char local_res10 [8];
  undefined4 local_res18 [2];
  
  local_res10[0] = '\x01';
  local_res8[0] = 1;
  local_res18[0] = 0xbf800000;
  cVar6 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar6 != '\0') {
    FUN_1402c7a30(DAT_1419d2638,"ShowLoadingScreen",local_res10);
    FUN_1402c7a30(DAT_1419d2638,"AutoFadeIn",local_res8);
    plVar4 = DAT_1419d2638;
    cVar6 = FUN_1402c53c0(DAT_1419d2638,"FadeInTime");
    if (cVar6 == '\0') {
      FUN_1402c4fd0();
    }
    else {
      iVar1 = (int)plVar4[9];
      lVar7 = (longlong)iVar1;
      if (iVar1 < (int)plVar4[3]) {
        *(int *)(plVar4 + 9) = iVar1 + 1;
        lVar2 = *plVar4;
        if (*(int *)(lVar2 + lVar7 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar7 * 0x28),&DAT_14069165c,local_res18);
        }
        else if ((*(byte *)(plVar4 + 0x75) & 2) == 0) {
          plVar8 = plVar4 + 0x85;
          if (0xf < (ulonglong)plVar4[0x88]) {
            plVar8 = (longlong *)*plVar8;
          }
          FUN_14029ddb0(plVar8,*(undefined4 *)(lVar2 + 0x1c + lVar7 * 0x28),"Syntax error \'%s\'\n")
          ;
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar2 + 8 + lVar7 * 0x28));
        }
      }
    }
    iVar1 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
    if ((iVar1 < 0x40) && (*(char *)((longlong)iVar1 + 0x354 + (longlong)DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 9) =
           *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar1 * 4 + 0x254);
    }
  }
  FUN_140277a00();
  uVar5 = local_res18[0];
  FUN_140361b40(&DAT_140eae960,&DAT_1407eab10 + *(int *)(PTR_DAT_1407eab00 + 4));
  DAT_1407eb936 = local_res8[0];
  _DAT_1407eb938 = uVar5;
  DAT_140807c30 = 1;
  if (((&DAT_1407eb0ec)[*(int *)(PTR_DAT_1407eab00 + 4)] == '\0') || (DAT_140850708 == '\0')) {
    bVar3 = true;
  }
  else {
    bVar3 = false;
  }
  if ((local_res10[0] == '\0') && (!bVar3)) {
    (**(code **)(*(longlong *)
                  ((longlong)&PTR_DAT_1407eab00 + (longlong)*(int *)(PTR_DAT_1407eab00 + 4)) + 0x30)
    )();
    return;
  }
  FUN_14029dec0("Entering planetarium\n");
  DAT_14075ebb0 = 1;
  uVar9 = 5;
  if (bVar3) {
    uVar9 = 0;
  }
  FUN_14020ef70(&PTR_DAT_1407eab00,uVar9,0);
  return;
}



/* 140554ec0  FUN_140554ec0  size=188 */

/* [analysis] engine; 188 bytes, 43 instrs, 5 branches; text: "ShowLoadingScreen" "AutoFadeIn"
   "FadeInTime"; callers: 0, callees: 5 */

void FUN_140554ec0(undefined8 param_1,undefined8 param_2)

{
  int iVar1;
  char cVar2;
  
  cVar2 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar2 != '\0') {
    FUN_1402c7a30(DAT_1419d2638,"ShowLoadingScreen",param_1);
    FUN_1402c7a30(DAT_1419d2638,"AutoFadeIn",param_2);
    cVar2 = FUN_1402c53c0(DAT_1419d2638,"FadeInTime");
    if (cVar2 == '\0') {
      FUN_1402c4fd0();
    }
    else {
      FUN_1402c89e0();
    }
    iVar1 = *(int *)(DAT_1419d2638 + 0x4c);
    if ((iVar1 < 0x40) && (*(char *)((longlong)iVar1 + 0x354 + DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 0x48) =
           *(undefined4 *)(DAT_1419d2638 + 0x254 + (longlong)iVar1 * 4);
    }
  }
  return;
}



/* 140554f90  FUN_140554f90  size=1350 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1350 bytes, 330 instrs, 50 branches; api: FUN_14014aa00; text: "Syntax error
   '%s' " "DefTime" "overlayfadein" "overlayfadeout" "guifadein" "guifadeout"; callers: 0, callees:
   14 */

void FUN_140554f90(void)

{
  float fVar1;
  longlong lVar2;
  char cVar3;
  longlong *plVar4;
  char cVar5;
  undefined1 *puVar6;
  float *pfVar7;
  longlong *plVar8;
  float *pfVar9;
  undefined1 (*pauVar10) [16];
  ulonglong uVar11;
  undefined1 (*pauVar12) [16];
  undefined1 *puVar13;
  ulonglong uVar14;
  longlong lVar15;
  int iVar16;
  ulonglong uVar17;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined1 auStackY_b8 [32];
  undefined8 local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  undefined1 local_60 [16];
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  fVar1 = 0.25;
  uStack_78 = 0;
  local_70 = 0;
  uVar11 = 0xf;
  uVar14 = 0xf;
  uStack_68 = 0xf;
  local_80 = (undefined1 (*) [16])0x0;
  cVar5 = FUN_1402c72f0(DAT_1419d2638);
  plVar4 = DAT_1419d2638;
  if (cVar5 == '\0') {
    pauVar12 = local_80;
    goto LAB_1405553e0;
  }
  cVar5 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406864d4);
  if (cVar5 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa,&DAT_1406864d4);
  }
  else {
    iVar16 = (int)plVar4[9];
    lVar15 = (longlong)iVar16;
    if (iVar16 < (int)plVar4[3]) {
      *(int *)(plVar4 + 9) = iVar16 + 1;
      lVar2 = *plVar4;
      if (*(int *)(lVar2 + lVar15 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar15 * 0x28),&DAT_1406800e0);
      }
      else if ((*(byte *)(plVar4 + 0x75) & 2) == 0) {
        plVar8 = plVar4 + 0x85;
        if (0xf < (ulonglong)plVar4[0x88]) {
          plVar8 = (longlong *)*plVar8;
        }
        FUN_14029ddb0(plVar8,*(undefined4 *)(lVar2 + 0x1c + lVar15 * 0x28));
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar2 + 8 + lVar15 * 0x28));
      }
    }
  }
  cVar5 = FUN_1402c53c0(DAT_1419d2638,"DefTime");
  if (cVar5 == '\0') {
    cVar5 = FUN_1402c4fd0(extraout_XMM0_Qa_00,"DefTime");
    uVar17 = 0;
  }
  else {
    cVar5 = FUN_1402c8860(extraout_XMM0_Qa_00,&local_80);
    uVar14 = uStack_68;
    uVar17 = local_70;
  }
  pauVar12 = local_80;
  if (cVar5 == '\0') {
  }
  else {
    local_60 = ZEXT816(0);
    pauVar10 = (undefined1 (*) [16])&local_80;
    if (0xf < uVar14) {
      pauVar10 = local_80;
    }
    if (0x7fffffffffffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (uVar17 < 0x10) {
      local_50 = uVar17;
      uStack_48 = 0xf;
      local_60 = *pauVar10;
      puVar13 = local_60._0_8_;
      uVar18 = local_60._0_4_;
      uVar19 = local_60._4_4_;
      uVar20 = local_60._8_4_;
      uVar21 = local_60._12_4_;
    }
    else {
      uVar11 = uVar17 | 0xf;
      if (uVar11 < 0x8000000000000000) {
        if (uVar11 < 0x16) {
          uVar11 = 0x16;
        }
      }
      else {
        uVar11 = 0x7fffffffffffffff;
      }
      puVar13 = (undefined1 *)FUN_14001ae20(uVar11 + 1);
      local_60._0_8_ = puVar13;
      local_50 = uVar17;
      uStack_48 = uVar11;
      FUN_1405f3b80(puVar13,pauVar10);
      uVar18 = local_60._0_4_;
      uVar19 = local_60._4_4_;
      uVar20 = local_60._8_4_;
      uVar21 = local_60._12_4_;
    }
    iVar16 = 0;
    if (uVar17 != 0) {
      lVar15 = 0;
      while( true ) {
        puVar6 = local_60;
        if (0xf < uVar11) {
          puVar6 = puVar13;
        }
        cVar5 = puVar6[lVar15];
        cVar3 = cVar5 + ' ';
        if (0x19 < (byte)(cVar5 + 0xbfU)) {
          cVar3 = cVar5;
        }
        puVar6 = local_60;
        if (0xf < uVar11) {
          puVar6 = puVar13;
        }
        puVar6[lVar15] = cVar3;
        iVar16 = iVar16 + 1;
        lVar15 = lVar15 + 1;
        if (local_50 <= (ulonglong)(longlong)iVar16) break;
        uVar11 = uStack_48;
        puVar13 = (undefined1 *)local_60._0_8_;
      }
      uVar18 = local_60._0_4_;
      uVar19 = local_60._4_4_;
      uVar20 = local_60._8_4_;
      uVar21 = local_60._12_4_;
    }
    if (0xf < uVar14) {
      pauVar10 = pauVar12;
      if ((0xfff < uVar14 + 1) &&
         (pauVar10 = *(undefined1 (**) [16])(pauVar12[-1] + 8),
         0x1f < (ulonglong)((longlong)pauVar12 + (-8 - (longlong)pauVar10)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(pauVar10);
    }
    uVar14 = uStack_48;
    uVar11 = local_50;
    local_80 = (undefined1 (*) [16])CONCAT44(uVar19,uVar18);
    uStack_78._4_4_ = uVar21;
    uStack_78._0_4_ = uVar20;
    local_70 = local_50;
    uStack_68 = uStack_48;
    pauVar12 = (undefined1 (*) [16])CONCAT44(uVar19,uVar18);
    pauVar10 = (undefined1 (*) [16])&local_80;
    if (0xf < uStack_48) {
      pauVar10 = pauVar12;
    }
    if ((local_50 == 0xd) && (iVar16 = memcmp(pauVar10,"overlayfadein",0xd), iVar16 == 0)) {
      pfVar9 = (float *)&DAT_140eaf5d0;
      pfVar7 = DAT_140eaf5c8;
    }
    else {
      pauVar10 = (undefined1 (*) [16])&local_80;
      if (0xf < uVar14) {
        pauVar10 = pauVar12;
      }
      if ((uVar11 == 0xe) && (iVar16 = memcmp(pauVar10,"overlayfadeout",0xe), iVar16 == 0)) {
        pfVar9 = (float *)&DAT_140eaf700;
        pfVar7 = DAT_140eaf6f8;
      }
      else {
        pauVar10 = (undefined1 (*) [16])&local_80;
        if (0xf < uVar14) {
          pauVar10 = pauVar12;
        }
        if ((uVar11 == 9) && (iVar16 = memcmp(pauVar10,"guifadein",9), iVar16 == 0)) {
          pfVar9 = (float *)&DAT_140eaf830;
          pfVar7 = DAT_140eaf828;
        }
        else {
          pauVar10 = (undefined1 (*) [16])&local_80;
          if (0xf < uVar14) {
            pauVar10 = pauVar12;
          }
          if ((uVar11 == 10) && (iVar16 = memcmp(pauVar10,"guifadeout",10), iVar16 == 0)) {
            pfVar9 = (float *)&DAT_140eaf960;
            pfVar7 = DAT_140eaf958;
          }
          else {
            pauVar10 = (undefined1 (*) [16])&local_80;
            if (0xf < uVar14) {
              pauVar10 = pauVar12;
            }
            if ((uVar11 == 10) && (iVar16 = memcmp(pauVar10,"guislidein",10), iVar16 == 0)) {
              pfVar9 = (float *)&DAT_140eafa90;
              pfVar7 = DAT_140eafa88;
            }
            else {
              pauVar10 = (undefined1 (*) [16])&local_80;
              if (0xf < uVar14) {
                pauVar10 = pauVar12;
              }
              if ((uVar11 != 0xb) || (iVar16 = memcmp(pauVar10,"guislideout",0xb), iVar16 != 0)) {
                FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
                goto LAB_1405553b6;
              }
              pfVar9 = (float *)&DAT_140eafbc0;
              pfVar7 = DAT_140eafbb8;
            }
          }
        }
      }
    }
    if (pfVar7 != (float *)0x0) {
      pfVar9 = pfVar7;
    }
    fVar1 = *pfVar9;
  }
LAB_1405553b6:
  iVar16 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
  if ((iVar16 < 0x40) && (*(char *)((longlong)iVar16 + 0x354 + (longlong)DAT_1419d2638) != '\0')) {
    *(undefined4 *)(DAT_1419d2638 + 9) =
         *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar16 * 4 + 0x254);
  }
LAB_1405553e0:
  _DAT_140e6dbe0 = DAT_1408550c0;
  _DAT_140e6dbe8 = DAT_140e6dbf4;
  _DAT_140e6dbf0 = 0;
  _DAT_140e6dbec = 1.0 / fVar1;
  if (DAT_140e6dbf8 != 0) {
    thunk_FUN_14014aa00(DAT_140e6dbf8,8);
  }
  DAT_140e6dbf8 = 0;
  if (0xf < uVar14) {
    pauVar10 = pauVar12;
    if ((0xfff < uVar14 + 1) &&
       (pauVar10 = *(undefined1 (**) [16])(pauVar12[-1] + 8),
       0x1f < (ulonglong)((longlong)pauVar12 + (-8 - (longlong)pauVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pauVar10);
  }
  return;
}



/* 1405554e0  FUN_1405554e0  size=1443 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1443 bytes, 348 instrs, 52 branches; api: FUN_14014aa00; text: "Syntax error
   '%s' " "Color" "DefTime" "overlayfadein" "overlayfadeout" "guifadein"; callers: 0, callees: 15 */

void FUN_1405554e0(void)

{
  float fVar1;
  longlong lVar2;
  char cVar3;
  longlong *plVar4;
  char cVar5;
  undefined1 *puVar6;
  float *pfVar7;
  longlong *plVar8;
  float *pfVar9;
  undefined1 (*pauVar10) [16];
  ulonglong uVar11;
  undefined1 (*pauVar12) [16];
  undefined1 *puVar13;
  ulonglong uVar14;
  longlong lVar15;
  int iVar16;
  ulonglong uVar17;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined1 auStackY_c8 [32];
  undefined8 local_90;
  undefined4 local_88;
  undefined8 local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  undefined1 local_60 [16];
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  fVar1 = 0.25;
  local_90 = 0;
  local_88 = 0;
  uStack_78 = 0;
  local_70 = 0;
  uVar11 = 0xf;
  uVar14 = 0xf;
  uStack_68 = 0xf;
  local_80 = (undefined1 (*) [16])0x0;
  cVar5 = FUN_1402c72f0(DAT_1419d2638);
  plVar4 = DAT_1419d2638;
  if (cVar5 == '\0') {
    pauVar12 = local_80;
    goto LAB_140555970;
  }
  cVar5 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406864d4);
  if (cVar5 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa,&DAT_1406864d4);
  }
  else {
    iVar16 = (int)plVar4[9];
    lVar15 = (longlong)iVar16;
    if (iVar16 < (int)plVar4[3]) {
      *(int *)(plVar4 + 9) = iVar16 + 1;
      lVar2 = *plVar4;
      if (*(int *)(lVar2 + lVar15 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar15 * 0x28),&DAT_1406800e0);
      }
      else if ((*(byte *)(plVar4 + 0x75) & 2) == 0) {
        plVar8 = plVar4 + 0x85;
        if (0xf < (ulonglong)plVar4[0x88]) {
          plVar8 = (longlong *)*plVar8;
        }
        FUN_14029ddb0(plVar8,*(undefined4 *)(lVar2 + 0x1c + lVar15 * 0x28));
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar2 + 8 + lVar15 * 0x28));
      }
    }
  }
  cVar5 = FUN_1402c53c0(DAT_1419d2638,"Color");
  if (cVar5 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_00,"Color");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_00,&local_90);
  }
  cVar5 = FUN_1402c53c0(DAT_1419d2638,"DefTime");
  if (cVar5 == '\0') {
    cVar5 = FUN_1402c4fd0(extraout_XMM0_Qa_01,"DefTime");
    uVar17 = 0;
  }
  else {
    cVar5 = FUN_1402c8860(extraout_XMM0_Qa_01,&local_80);
    uVar14 = uStack_68;
    uVar17 = local_70;
  }
  pauVar12 = local_80;
  if (cVar5 == '\0') {
  }
  else {
    local_60 = ZEXT816(0);
    pauVar10 = (undefined1 (*) [16])&local_80;
    if (0xf < uVar14) {
      pauVar10 = local_80;
    }
    if (0x7fffffffffffffff < uVar17) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (uVar17 < 0x10) {
      local_50 = uVar17;
      uStack_48 = 0xf;
      local_60 = *pauVar10;
      puVar13 = local_60._0_8_;
      uVar18 = local_60._0_4_;
      uVar19 = local_60._4_4_;
      uVar20 = local_60._8_4_;
      uVar21 = local_60._12_4_;
    }
    else {
      uVar11 = uVar17 | 0xf;
      if (uVar11 < 0x8000000000000000) {
        if (uVar11 < 0x16) {
          uVar11 = 0x16;
        }
      }
      else {
        uVar11 = 0x7fffffffffffffff;
      }
      puVar13 = (undefined1 *)FUN_14001ae20(uVar11 + 1);
      local_60._0_8_ = puVar13;
      local_50 = uVar17;
      uStack_48 = uVar11;
      FUN_1405f3b80(puVar13,pauVar10);
      uVar18 = local_60._0_4_;
      uVar19 = local_60._4_4_;
      uVar20 = local_60._8_4_;
      uVar21 = local_60._12_4_;
    }
    iVar16 = 0;
    if (uVar17 != 0) {
      lVar15 = 0;
      while( true ) {
        puVar6 = local_60;
        if (0xf < uVar11) {
          puVar6 = puVar13;
        }
        cVar5 = puVar6[lVar15];
        cVar3 = cVar5 + ' ';
        if (0x19 < (byte)(cVar5 + 0xbfU)) {
          cVar3 = cVar5;
        }
        puVar6 = local_60;
        if (0xf < uVar11) {
          puVar6 = puVar13;
        }
        puVar6[lVar15] = cVar3;
        iVar16 = iVar16 + 1;
        lVar15 = lVar15 + 1;
        if (local_50 <= (ulonglong)(longlong)iVar16) break;
        uVar11 = uStack_48;
        puVar13 = (undefined1 *)local_60._0_8_;
      }
      uVar18 = local_60._0_4_;
      uVar19 = local_60._4_4_;
      uVar20 = local_60._8_4_;
      uVar21 = local_60._12_4_;
    }
    if (0xf < uVar14) {
      pauVar10 = pauVar12;
      if ((0xfff < uVar14 + 1) &&
         (pauVar10 = *(undefined1 (**) [16])(pauVar12[-1] + 8),
         0x1f < (ulonglong)((longlong)pauVar12 + (-8 - (longlong)pauVar10)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(pauVar10);
    }
    uVar14 = uStack_48;
    uVar11 = local_50;
    local_80 = (undefined1 (*) [16])CONCAT44(uVar19,uVar18);
    uStack_78._4_4_ = uVar21;
    uStack_78._0_4_ = uVar20;
    local_70 = local_50;
    uStack_68 = uStack_48;
    pauVar12 = (undefined1 (*) [16])CONCAT44(uVar19,uVar18);
    pauVar10 = (undefined1 (*) [16])&local_80;
    if (0xf < uStack_48) {
      pauVar10 = pauVar12;
    }
    if ((local_50 == 0xd) && (iVar16 = memcmp(pauVar10,"overlayfadein",0xd), iVar16 == 0)) {
      pfVar9 = (float *)&DAT_140eaf5d0;
      pfVar7 = DAT_140eaf5c8;
    }
    else {
      pauVar10 = (undefined1 (*) [16])&local_80;
      if (0xf < uVar14) {
        pauVar10 = pauVar12;
      }
      if ((uVar11 == 0xe) && (iVar16 = memcmp(pauVar10,"overlayfadeout",0xe), iVar16 == 0)) {
        pfVar9 = (float *)&DAT_140eaf700;
        pfVar7 = DAT_140eaf6f8;
      }
      else {
        pauVar10 = (undefined1 (*) [16])&local_80;
        if (0xf < uVar14) {
          pauVar10 = pauVar12;
        }
        if ((uVar11 == 9) && (iVar16 = memcmp(pauVar10,"guifadein",9), iVar16 == 0)) {
          pfVar9 = (float *)&DAT_140eaf830;
          pfVar7 = DAT_140eaf828;
        }
        else {
          pauVar10 = (undefined1 (*) [16])&local_80;
          if (0xf < uVar14) {
            pauVar10 = pauVar12;
          }
          if ((uVar11 == 10) && (iVar16 = memcmp(pauVar10,"guifadeout",10), iVar16 == 0)) {
            pfVar9 = (float *)&DAT_140eaf960;
            pfVar7 = DAT_140eaf958;
          }
          else {
            pauVar10 = (undefined1 (*) [16])&local_80;
            if (0xf < uVar14) {
              pauVar10 = pauVar12;
            }
            if ((uVar11 == 10) && (iVar16 = memcmp(pauVar10,"guislidein",10), iVar16 == 0)) {
              pfVar9 = (float *)&DAT_140eafa90;
              pfVar7 = DAT_140eafa88;
            }
            else {
              pauVar10 = (undefined1 (*) [16])&local_80;
              if (0xf < uVar14) {
                pauVar10 = pauVar12;
              }
              if ((uVar11 != 0xb) || (iVar16 = memcmp(pauVar10,"guislideout",0xb), iVar16 != 0)) {
                FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
                goto LAB_140555946;
              }
              pfVar9 = (float *)&DAT_140eafbc0;
              pfVar7 = DAT_140eafbb8;
            }
          }
        }
      }
    }
    if (pfVar7 != (float *)0x0) {
      pfVar9 = pfVar7;
    }
    fVar1 = *pfVar9;
  }
LAB_140555946:
  iVar16 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
  if ((iVar16 < 0x40) && (*(char *)((longlong)iVar16 + 0x354 + (longlong)DAT_1419d2638) != '\0')) {
    *(undefined4 *)(DAT_1419d2638 + 9) =
         *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar16 * 4 + 0x254);
  }
LAB_140555970:
  _DAT_140e6de80 = local_90;
  _DAT_140e6de88 = local_88;
  _DAT_140e6dbe0 = DAT_1408550c0;
  _DAT_140e6dbe8 = DAT_140e6dbf4;
  _DAT_140e6dbf0 = 0;
  _DAT_140e6dbec = 1.0 / -fVar1;
  if (DAT_140e6dbf8 != 0) {
    thunk_FUN_14014aa00(DAT_140e6dbf8,8);
  }
  DAT_140e6dbf8 = 0;
  if (0xf < uVar14) {
    pauVar10 = pauVar12;
    if ((0xfff < uVar14 + 1) &&
       (pauVar10 = *(undefined1 (**) [16])(pauVar12[-1] + 8),
       0x1f < (ulonglong)((longlong)pauVar12 + (-8 - (longlong)pauVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pauVar10);
  }
  return;
}



/* 140555a90  FUN_140555a90  size=225 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 225 bytes, 53 instrs, 6 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void FUN_140555a90(void)

{
  char cVar1;
  undefined4 extraout_XMM0_Da;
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
    FUN_1405677e0(extraout_XMM0_Da,local_38);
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



/* 140555b80  FUN_140555b80  size=1344 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1344 bytes, 341 instrs, 54 branches; api: FUN_14014aa00; text: "locname"
   "parname" "parlocname"; callers: 0, callees: 13 */

void FUN_140555b80(void)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  undefined1 *puVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 (*pauVar7) [16];
  ulonglong uVar8;
  undefined1 (*pauVar9) [16];
  ulonglong uVar10;
  undefined1 *puVar11;
  undefined8 *puVar12;
  int iVar13;
  ulonglong uVar14;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined4 uVar15;
  undefined4 uVar16;
  undefined4 uVar17;
  undefined4 uVar18;
  undefined1 auStackY_d8 [32];
  undefined8 local_a0;
  undefined8 uStack_98;
  ulonglong local_90;
  ulonglong uStack_88;
  undefined1 local_80 [16];
  ulonglong local_70;
  ulonglong uStack_68;
  longlong local_60 [7];
  
  local_60[4] = DAT_140759980 ^ (ulonglong)auStackY_d8;
  cVar2 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar2 == '\0') {
    puVar12 = (undefined8 *)(DAT_1419d2638 + 0x408);
    if (0xf < *(ulonglong *)(DAT_1419d2638 + 0x420)) {
      puVar12 = (undefined8 *)*puVar12;
    }
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4,puVar12);
    return;
  }
  uStack_98 = 0;
  local_90 = 0;
  uVar8 = 0xf;
  uStack_88 = 0xf;
  local_a0 = (undefined1 (*) [16])0x0;
  local_60[1] = 0;
  local_60[2] = 0;
  local_60[3] = 0xf;
  local_60[0] = 0;
  cVar2 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406c91ac);
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa,&DAT_1406c91ac);
  }
  else {
    cVar2 = FUN_1402c8860(extraout_XMM0_Qa,local_60);
  }
  if (cVar2 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26cc);
  }
  cVar2 = FUN_1402c53c0(DAT_1419d2638,&DAT_14068f534);
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_00,&DAT_14068f534);
    uVar10 = 0;
    uVar14 = 0xf;
  }
  else {
    cVar2 = FUN_1402c8860(extraout_XMM0_Qa_00,&local_a0);
    uVar10 = local_90;
    uVar14 = uStack_88;
  }
  pauVar9 = local_a0;
  if (cVar2 == '\0') {
  }
  else {
    local_80 = ZEXT816(0);
    pauVar7 = (undefined1 (*) [16])&local_a0;
    if (0xf < uVar14) {
      pauVar7 = local_a0;
    }
    if (0x7fffffffffffffff < uVar10) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (uVar10 < 0x10) {
      local_70 = uVar10;
      uStack_68 = 0xf;
      local_80 = *pauVar7;
      puVar11 = local_80._0_8_;
      uVar15 = local_80._0_4_;
      uVar16 = local_80._4_4_;
      uVar17 = local_80._8_4_;
      uVar18 = local_80._12_4_;
    }
    else {
      uVar8 = uVar10 | 0xf;
      if (uVar8 < 0x8000000000000000) {
        if (uVar8 < 0x16) {
          uVar8 = 0x16;
        }
      }
      else {
        uVar8 = 0x7fffffffffffffff;
      }
      puVar11 = (undefined1 *)FUN_14001ae20(uVar8 + 1);
      local_80._0_8_ = puVar11;
      local_70 = uVar10;
      uStack_68 = uVar8;
      FUN_1405f3b80(puVar11,pauVar7);
      uVar15 = local_80._0_4_;
      uVar16 = local_80._4_4_;
      uVar17 = local_80._8_4_;
      uVar18 = local_80._12_4_;
    }
    iVar13 = 0;
    if (uVar10 != 0) {
      lVar6 = 0;
      while( true ) {
        puVar4 = local_80;
        if (0xf < uVar8) {
          puVar4 = puVar11;
        }
        cVar2 = puVar4[lVar6];
        cVar1 = cVar2 + ' ';
        if (0x19 < (byte)(cVar2 + 0xbfU)) {
          cVar1 = cVar2;
        }
        puVar4 = local_80;
        if (0xf < uVar8) {
          puVar4 = puVar11;
        }
        puVar4[lVar6] = cVar1;
        iVar13 = iVar13 + 1;
        lVar6 = lVar6 + 1;
        if (local_70 <= (ulonglong)(longlong)iVar13) break;
        uVar8 = uStack_68;
        puVar11 = (undefined1 *)local_80._0_8_;
      }
      uVar15 = local_80._0_4_;
      uVar16 = local_80._4_4_;
      uVar17 = local_80._8_4_;
      uVar18 = local_80._12_4_;
    }
    if (0xf < uVar14) {
      pauVar7 = pauVar9;
      if ((0xfff < uVar14 + 1) &&
         (pauVar7 = *(undefined1 (**) [16])(pauVar9[-1] + 8),
         0x1f < (ulonglong)((longlong)pauVar9 + (-8 - (longlong)pauVar7)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(pauVar7);
    }
    uVar14 = uStack_68;
    uVar8 = local_70;
    local_a0 = (undefined1 (*) [16])CONCAT44(uVar16,uVar15);
    uStack_98._4_4_ = uVar18;
    uStack_98._0_4_ = uVar17;
    local_90 = local_70;
    uStack_88 = uStack_68;
    pauVar9 = (undefined1 (*) [16])CONCAT44(uVar16,uVar15);
    pauVar7 = (undefined1 (*) [16])&local_a0;
    if (0xf < uStack_68) {
      pauVar7 = pauVar9;
    }
    if (local_70 == 4) {
      lVar6 = 0;
      do {
        lVar5 = lVar6 + 1;
        if ((*pauVar7)[lVar6] != (&DAT_140685698)[lVar6]) {
          uVar3 = -(uint)((byte)(*pauVar7)[lVar6] < (byte)(&DAT_140685698)[lVar6]) | 1;
          goto LAB_140555e2e;
        }
        lVar6 = lVar5;
      } while (lVar5 != 4);
      uVar3 = 0;
LAB_140555e2e:
      if (uVar3 == 0) goto LAB_140555f3a;
    }
    pauVar7 = (undefined1 (*) [16])&local_a0;
    if (0xf < uStack_68) {
      pauVar7 = pauVar9;
    }
    if (local_70 == 4) {
      lVar6 = 0;
      do {
        lVar5 = lVar6 + 1;
        if ((*pauVar7)[lVar6] != (&DAT_1406c91b4)[lVar6]) {
          uVar3 = -(uint)((byte)(*pauVar7)[lVar6] < (byte)(&DAT_1406c91b4)[lVar6]) | 1;
          goto LAB_140555e70;
        }
        lVar6 = lVar5;
      } while (lVar5 != 4);
      uVar3 = 0;
LAB_140555e70:
      if (uVar3 == 0) goto LAB_140555f3a;
    }
    pauVar7 = (undefined1 (*) [16])&local_a0;
    if (0xf < uStack_68) {
      pauVar7 = pauVar9;
    }
    if ((local_70 != 7) || (iVar13 = memcmp(pauVar7,"locname",7), iVar13 != 0)) {
      pauVar7 = (undefined1 (*) [16])&local_a0;
      if (0xf < uVar14) {
        pauVar7 = pauVar9;
      }
      if ((uVar8 != 7) || (iVar13 = memcmp(pauVar7,"parname",7), iVar13 != 0)) {
        pauVar7 = (undefined1 (*) [16])&local_a0;
        if (0xf < uVar14) {
          pauVar7 = pauVar9;
        }
        if ((uVar8 != 10) || (iVar13 = memcmp(pauVar7,"parlocname",10), iVar13 != 0)) {
          puVar12 = (undefined8 *)(DAT_1419d2638 + 0x408);
          if (0xf < *(ulonglong *)(DAT_1419d2638 + 0x420)) {
            puVar12 = (undefined8 *)*puVar12;
          }
          FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4,puVar12);
        }
      }
    }
  }
LAB_140555f3a:
  iVar13 = FUN_140298520(&DAT_140798eb0,local_60);
  if (iVar13 == -1) {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f1fac);
  }
  else {
    FUN_1401b8620(&DAT_140798e20,iVar13);
  }
  iVar13 = *(int *)(DAT_1419d2638 + 0x4c);
  if ((iVar13 < 0x40) && (*(char *)((longlong)iVar13 + 0x354 + DAT_1419d2638) != '\0')) {
    *(undefined4 *)(DAT_1419d2638 + 0x48) =
         *(undefined4 *)(DAT_1419d2638 + 0x254 + (longlong)iVar13 * 4);
  }
  if (0xf < (ulonglong)local_60[3]) {
    if ((0xfff < local_60[3] + 1U) && (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uVar14) {
    pauVar7 = pauVar9;
    if ((0xfff < uVar14 + 1) &&
       (pauVar7 = *(undefined1 (**) [16])(pauVar9[-1] + 8),
       0x1f < (ulonglong)((longlong)pauVar9 + (-8 - (longlong)pauVar7)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pauVar7);
  }
  return;
}



/* 1405560d0  FUN_1405560d0  size=4008 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 4008 bytes, 917 instrs, 126 branches; api: FUN_14014aa00,
   Ordinal_72 (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL), Ordinal_68 (ZLIBWAPI.DLL); text: "Loading
   script" "seScript::Load(): Can't allocate memory (%f bytes) to read the script ..."
   "LogMissingParameters" "Missing parameter %s (in the tag %s on line %d) " "Missing parameter %s
   (in the global section) " "Syntax error '%s' "; callers: 0, callees: 33 */

void FUN_1405560d0(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  ulonglong uVar4;
  longlong lVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined8 ****ppppuVar8;
  int iVar9;
  undefined **ppuVar10;
  undefined8 ****ppppuVar11;
  int iVar12;
  undefined4 uVar13;
  undefined **ppuVar14;
  int iVar15;
  int iVar16;
  bool bVar17;
  undefined1 auStackY_638 [32];
  undefined8 ****local_5e8;
  undefined8 uStack_5e0;
  undefined8 local_5d8;
  ulonglong local_5d0;
  ulonglong local_5c8;
  FILE *local_5b8;
  undefined8 local_5b0;
  undefined8 local_5a8;
  undefined8 local_5a0;
  longlong local_598;
  longlong local_590;
  ulonglong local_588;
  undefined4 local_580;
  undefined8 ****local_578;
  undefined8 uStack_570;
  longlong local_568;
  ulonglong local_560;
  longlong local_558;
  undefined8 uStack_550;
  undefined8 local_548;
  ulonglong uStack_540;
  undefined8 ****local_538;
  undefined8 uStack_530;
  longlong local_528;
  ulonglong local_520;
  undefined8 ****local_518;
  undefined8 uStack_510;
  longlong local_508;
  ulonglong local_500;
  undefined8 ****local_4f8;
  longlong lStack_4f0;
  longlong local_4e8;
  ulonglong uStack_4e0;
  undefined8 local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  undefined8 uStack_4c0;
  undefined8 ****local_4b8 [3];
  ulonglong local_4a0;
  longlong local_498;
  longlong lStack_490;
  longlong local_488;
  int local_480;
  undefined4 local_45c;
  undefined8 local_450;
  int local_444 [64];
  undefined4 local_344;
  int local_244;
  char local_144 [64];
  int local_104;
  int local_100;
  void *local_f8;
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
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_638;
  uStack_510 = 0;
  local_508 = 0;
  local_500 = 0xf;
  local_518 = (undefined8 ****)0x0;
  cVar2 = FUN_1402c8860(DAT_1419d2638,&local_518,0);
  if (cVar2 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26cc);
    goto LAB_140556e45;
  }
  local_498 = 0;
  lStack_490 = 0;
  local_488 = 0;
  local_f8 = (void *)0x0;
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
  FUN_1402c7bb0(&local_498);
  if (local_508 != 0) {
    uStack_5e0 = 0;
    local_5d8 = 0;
    local_5d0 = 0xf;
    local_5e8 = (undefined8 ****)0x0;
    local_5c8 = 0;
    local_5b8 = (FILE *)0x0;
    local_5b0 = DAT_140d946d8;
    local_5a8 = DAT_140d946d8;
    local_590 = 0;
    local_588 = 0x27ff;
    local_580 = 0xffffffff;
    local_5a0 = 0;
    local_598 = 0;
    cVar2 = FUN_1402974f0(&local_5e8,&local_518);
    if (cVar2 == '\0') {
LAB_1405562ca:
      if (((int)local_5c8 != 0) && ((int)local_5c8 != 0)) {
        if (local_590 != 0) {
          thunk_FUN_14014aa00();
        }
        local_590 = 0;
        local_588 = local_588 & 0xffffffff;
        uVar4 = local_5a0 >> 0x20;
        local_5a0 = local_5a0 & 0xffffffff00000000;
        if ((int)local_5c8 == 2) {
          if ((local_598 != 0) &&
             (iVar3 = Ordinal_72(*(undefined8 *)
                                  (*(longlong *)(local_598 + 0x38) + (longlong)(int)uVar4 * 8)),
             iVar3 == 0)) {
            Ordinal_62(*(undefined8 *)
                        (*(longlong *)(local_598 + 0x38) + (longlong)local_5a0._4_4_ * 8));
          }
        }
        else if ((int)local_5c8 == 1) {
          FUN_1401405fc(local_5b8);
        }
        local_598 = 0;
        local_5b8 = (FILE *)0x0;
        local_5c8 = local_5c8 & 0xffffffff00000000;
      }
      if (local_5d0 < 0x10) goto LAB_14055638d;
      if (0xfff < local_5d0 + 1) {
        uVar4 = (longlong)local_5e8 + (-8 - (longlong)local_5e8[-1]);
joined_r0x000140556382:
        if (0x1f < uVar4) {
LAB_140557038:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
    }
    else {
      ppppuVar8 = &local_5e8;
      if (0xf < local_5d0) {
        ppppuVar8 = local_5e8;
      }
      FUN_140019160(&local_70,ppppuVar8);
      local_50 = local_5b0;
      local_100 = FUN_140296dc0(&local_5e8);
      if (local_100 < 1) goto LAB_1405562ca;
      local_104 = (local_100 * 3) / 2;
      local_f8 = (void *)FUN_1400ca748((longlong)local_104,&PTR_14062d8a0);
      if (local_f8 == (void *)0x0) {
        FUN_14029dca0("seScript::Load(): Can\'t allocate memory (%f bytes) to read the script \"%s\"\n"
                      ,local_104);
        goto LAB_1405562ca;
      }
      uVar4 = (ulonglong)local_100;
      if ((int)local_5c8 != 0) {
        if ((int)local_5c8 == 2) {
          iVar3 = Ordinal_68(*(undefined8 *)
                              (*(longlong *)(local_598 + 0x38) + (longlong)local_5a0._4_4_ * 8));
          uVar4 = (ulonglong)(longlong)iVar3 / uVar4;
        }
        else {
          if ((int)local_5c8 != 1) goto LAB_140556eb5;
          uVar4 = fread(local_f8,uVar4,1,local_5b8);
        }
        if (uVar4 == 1) {
          if ((int)local_5c8 != 0) {
            if (local_590 != 0) {
              thunk_FUN_14014aa00();
            }
            local_590 = 0;
            local_588 = local_588 & 0xffffffff;
            uVar4 = local_5a0 >> 0x20;
            local_5a0 = local_5a0 & 0xffffffff00000000;
            if ((int)local_5c8 == 2) {
              if ((local_598 != 0) &&
                 (iVar3 = Ordinal_72(*(undefined8 *)
                                      (*(longlong *)(local_598 + 0x38) + (longlong)(int)uVar4 * 8)),
                 iVar3 == 0)) {
                Ordinal_62(*(undefined8 *)
                            (*(longlong *)(local_598 + 0x38) + (longlong)local_5a0._4_4_ * 8));
              }
            }
            else if ((int)local_5c8 == 1) {
              FUN_1401405fc(local_5b8);
            }
            local_598 = 0;
            local_5c8 = local_5c8 & 0xffffffff00000000;
            local_5b8 = (FILE *)0x0;
          }
          *(undefined1 *)((longlong)local_100 + (longlong)local_f8) = 0;
          local_45c = 1;
          local_f0 = local_f0 & 0xf8;
          FUN_1402c5b80(&local_498,local_f8);
          local_480 = (int)((lStack_490 - local_498) / 0x28);
          iVar3 = 0;
          if (0 < local_480) {
            do {
              FUN_1402c6370(&local_498,local_498 + (longlong)iVar3 * 0x28);
              iVar3 = iVar3 + 1;
            } while (iVar3 < local_480);
          }
          local_450 = 0;
          local_444[0] = -1;
          local_344 = 0;
          local_144[0] = '\x01';
          bVar17 = false;
          local_244 = local_480;
          cVar2 = FUN_1402c53c0(&local_498,"LogMissingParameters");
          if (cVar2 == '\0') {
            if ((local_ef & 1) != 0) {
              if (local_144[(int)local_450._4_4_] == '\0') {
                FUN_14029dfe0("Missing parameter %s\t(in the global section)\n",
                              "LogMissingParameters");
              }
              else {
                uStack_550 = 0;
                local_548 = 0;
                uStack_540 = 0xf;
                local_558 = 0;
                if ((-1 < local_444[(int)local_450._4_4_]) &&
                   (local_444[(int)local_450._4_4_] < local_480)) {
                  FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n",
                                "LogMissingParameters");
                }
              }
            }
          }
          else {
            lVar5 = (longlong)(int)local_450;
            if ((int)local_450 < local_480) {
              local_450 = CONCAT44(local_450._4_4_,(int)local_450 + 1);
              iVar3 = *(int *)(local_498 + lVar5 * 0x28);
              if (iVar3 == 8) {
                cVar2 = **(char **)(local_498 + 8 + lVar5 * 0x28);
                if ((cVar2 == 't') || (cVar2 == 'T')) {
                  bVar17 = true;
                }
              }
              else if (iVar3 == 7) {
                bVar17 = **(char **)(local_498 + 8 + lVar5 * 0x28) != '0';
              }
              else if ((local_f0 & 2) == 0) {
                ppppuVar8 = &local_70;
                if (0xf < local_58) {
                  ppppuVar8 = local_70;
                }
                FUN_14029ddb0(ppppuVar8,*(undefined4 *)(local_498 + 0x1c + lVar5 * 0x28));
              }
              else {
                FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_498 + 8 + lVar5 * 0x28))
                ;
              }
            }
          }
          local_ef = local_ef & 0xfe | bVar17;
          local_450 = 0;
          local_444[0] = -1;
          local_344 = 0;
          local_244 = local_480;
          local_144[0] = '\x01';
          if (((int)local_5c8 != 0) && ((int)local_5c8 != 0)) {
            if (local_590 != 0) {
              thunk_FUN_14014aa00();
            }
            local_590 = 0;
            local_588 = local_588 & 0xffffffff;
            uVar4 = local_5a0 >> 0x20;
            local_5a0 = local_5a0 & 0xffffffff00000000;
            if ((int)local_5c8 == 2) {
              if ((local_598 != 0) &&
                 (iVar3 = Ordinal_72(*(undefined8 *)
                                      (*(longlong *)(local_598 + 0x38) + (longlong)(int)uVar4 * 8)),
                 iVar3 == 0)) {
                Ordinal_62(*(undefined8 *)
                            (*(longlong *)(local_598 + 0x38) + (longlong)local_5a0._4_4_ * 8));
              }
            }
            else if ((int)local_5c8 == 1) {
              FUN_1401405fc(local_5b8);
            }
            local_598 = 0;
            local_5c8 = local_5c8 & 0xffffffff00000000;
            local_5b8 = (FILE *)0x0;
          }
          if (local_5d0 < 0x10) {
LAB_140556817:
            iVar3 = 0;
            ppuVar10 = &PTR_FUN_14075f988;
            if (0 < DAT_1419d26a0) {
              ppuVar14 = &PTR_FUN_14075f988;
              do {
                if ((code *)*ppuVar14 == FUN_14055f030) goto LAB_14055684c;
                iVar3 = iVar3 + 1;
                ppuVar14 = ppuVar14 + 6;
              } while (iVar3 < DAT_1419d26a0);
            }
            iVar3 = -1;
LAB_14055684c:
            iVar12 = 0;
            if (0 < DAT_1419d26a0) {
              do {
                if ((code *)*ppuVar10 == FUN_14055ec50) goto LAB_140556875;
                iVar12 = iVar12 + 1;
                ppuVar10 = ppuVar10 + 6;
              } while (iVar12 < DAT_1419d26a0);
            }
            iVar12 = -1;
LAB_140556875:
            if (iVar3 < 0) {
              iVar3 = 0;
            }
            else {
              iVar3 = (&DAT_14075f960)[(longlong)iVar3 * 0xc];
            }
            if (iVar12 < 0) {
              iVar12 = 0;
            }
            else {
              iVar12 = (&DAT_14075f960)[(longlong)iVar12 * 0xc];
            }
            ppppuVar8 = &local_518;
            if (0xf < local_500) {
              ppppuVar8 = local_518;
            }
            FUN_14029d890(&DAT_1406965c4,ppppuVar8);
            FUN_14029dac0("-----------------------------------------\n");
            uStack_570 = 0;
            local_568 = 0;
            local_560 = 7;
            local_578 = (undefined8 ****)0x0;
            uStack_530 = 0;
            local_528 = 0;
            local_520 = 7;
            local_538 = (undefined8 ****)0x0;
            uStack_4d0 = 0;
            local_4c8 = 0;
            uStack_4c0 = 7;
            local_4d8 = 0;
            iVar15 = 0;
            iVar16 = 0;
            do {
              iVar9 = (int)local_450;
              do {
                if (local_480 <= iVar9) {
                  FUN_14029dac0("-----------------------------------------\n");
                  FUN_14029d890("Total: %d\n",iVar15);
                  FUN_14029d890("Translated: %d\n",iVar16);
                  FUN_14029d890("Non-translated: %d\n",iVar15 - iVar16);
                  FUN_140337a70(&DAT_140e6eeb0,&local_4d8);
                  FUN_14001b890(&local_4d8);
                  if (7 < local_520) {
                    FUN_14001b830(&local_538,local_538);
                  }
                  if (7 < local_560) {
                    FUN_14001b830(&local_578,local_578);
                  }
                  goto LAB_140556c6b;
                }
                lVar5 = (longlong)iVar9;
                iVar9 = iVar9 + 1;
                local_450 = CONCAT44(local_450._4_4_,iVar9);
              } while ((*(int *)(local_498 + lVar5 * 0x28) != 1) ||
                      ((iVar1 = *(int *)(local_498 + 0x18 + lVar5 * 0x28), iVar1 != iVar3 &&
                       (iVar1 != iVar12))));
              cVar2 = FUN_1402c7120(&local_498,&local_578,0);
              if (cVar2 == '\0') {
                iVar9 = (int)local_450 + -1;
                if ((iVar9 < 0) || (local_480 <= iVar9)) {
                  uVar13 = 0;
                }
                else {
                  uVar13 = *(undefined4 *)(local_498 + 0x1c + (longlong)iVar9 * 0x28);
                }
                ppppuVar8 = &local_70;
                if (0xf < local_58) {
                  ppppuVar8 = local_70;
                }
                FUN_14029ddb0(ppppuVar8,uVar13);
              }
              else {
                uVar6 = FUN_1403958c0(&DAT_1407efea0,&local_558);
                FUN_14001cba0(&local_538,uVar6);
                if (7 < uStack_540) {
                  if ((0xfff < uStack_540 * 2 + 2) &&
                     (0x1f < (local_558 - *(longlong *)(local_558 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                    _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                  }
                  thunk_FUN_14014aa00();
                }
                ppppuVar8 = &local_578;
                if (7 < local_560) {
                  ppppuVar8 = local_578;
                }
                ppppuVar11 = &local_538;
                if (7 < local_520) {
                  ppppuVar11 = local_538;
                }
                if ((local_528 == local_568) &&
                   ((local_528 == 0 || (iVar9 = FUN_14001eda0(ppppuVar11,ppppuVar8), iVar9 == 0))))
                {
                  FUN_1402542a0(local_4b8,&local_578);
                  ppppuVar8 = local_4b8;
                  if (0xf < local_4a0) {
                    ppppuVar8 = local_4b8[0];
                  }
                  FUN_14029dac0("\"%s\"\t\"NO TRANSLATION\"\n",ppppuVar8);
                  FUN_14001b7b0(local_4b8);
                  if (local_568 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
                    FUN_14001ac60();
                  }
                  FUN_140025080(&local_558);
                  plVar7 = (longlong *)FUN_1400225a0(&local_558,&DAT_1406b7458,2);
                  local_4f8 = (undefined8 ****)*plVar7;
                  lStack_4f0 = plVar7[1];
                  local_4e8 = plVar7[2];
                  uStack_4e0 = plVar7[3];
                  plVar7[2] = 0;
                  plVar7[3] = 7;
                  *(undefined2 *)plVar7 = 0;
                  ppppuVar8 = &local_4f8;
                  if (7 < uStack_4e0) {
                    ppppuVar8 = local_4f8;
                  }
                  FUN_1400225a0(&local_4d8,ppppuVar8,local_4e8);
                  if (7 < uStack_4e0) {
                    FUN_14001b830(&local_4f8,local_4f8);
                  }
                  FUN_14001b890(&local_558);
                  iVar15 = iVar15 + 1;
                }
                else {
                  FUN_1402542a0(&local_558,&local_538);
                  FUN_1402542a0(&local_4f8,&local_578);
                  ppppuVar8 = &local_4f8;
                  if (0xf < uStack_4e0) {
                    ppppuVar8 = local_4f8;
                  }
                  FUN_14029dac0("\"%s\"\t\"%s\"\n",ppppuVar8);
                  FUN_14001b7b0(&local_4f8);
                  FUN_14001b7b0(&local_558);
                  iVar16 = iVar16 + 1;
                  iVar15 = iVar15 + 1;
                }
              }
            } while( true );
          }
          if ((local_5d0 + 1 < 0x1000) ||
             ((ulonglong)((longlong)local_5e8 + (-8 - (longlong)local_5e8[-1])) < 0x20)) {
            thunk_FUN_14014aa00();
            goto LAB_140556817;
          }
          goto LAB_140557038;
        }
      }
LAB_140556eb5:
      ppppuVar8 = &local_5e8;
      if (0xf < local_5d0) {
        ppppuVar8 = local_5e8;
      }
      FUN_14029dca0("seScript::Load(): Error reading the script \"%s\"\n",ppppuVar8);
      if ((int)local_5c8 != 0) {
        if (local_590 != 0) {
          thunk_FUN_14014aa00();
        }
        local_590 = 0;
        local_588 = local_588 & 0xffffffff;
        uVar4 = local_5a0 >> 0x20;
        local_5a0 = local_5a0 & 0xffffffff00000000;
        if ((int)local_5c8 == 2) {
          if ((local_598 != 0) &&
             (iVar3 = Ordinal_72(*(undefined8 *)
                                  (*(longlong *)(local_598 + 0x38) + (longlong)(int)uVar4 * 8)),
             iVar3 == 0)) {
            Ordinal_62(*(undefined8 *)
                        (*(longlong *)(local_598 + 0x38) + (longlong)local_5a0._4_4_ * 8));
          }
        }
        else if ((int)local_5c8 == 1) {
          FUN_1401405fc(local_5b8);
        }
        local_598 = 0;
        local_5c8 = local_5c8 & 0xffffffff00000000;
        local_5b8 = (FILE *)0x0;
      }
      FUN_1402c7bb0(&local_498);
      if (((int)local_5c8 != 0) && ((int)local_5c8 != 0)) {
        if (local_590 != 0) {
          thunk_FUN_14014aa00();
        }
        local_590 = 0;
        local_588 = local_588 & 0xffffffff;
        uVar4 = local_5a0 >> 0x20;
        local_5a0 = local_5a0 & 0xffffffff00000000;
        if ((int)local_5c8 == 2) {
          if ((local_598 != 0) &&
             (iVar3 = Ordinal_72(*(undefined8 *)
                                  (*(longlong *)(local_598 + 0x38) + (longlong)(int)uVar4 * 8)),
             iVar3 == 0)) {
            Ordinal_62(*(undefined8 *)
                        (*(longlong *)(local_598 + 0x38) + (longlong)local_5a0._4_4_ * 8));
          }
        }
        else if ((int)local_5c8 == 1) {
          FUN_1401405fc(local_5b8);
        }
        local_598 = 0;
        local_5c8 = local_5c8 & 0xffffffff00000000;
        local_5b8 = (FILE *)0x0;
      }
      if (local_5d0 < 0x10) goto LAB_14055638d;
      if (0xfff < local_5d0 + 1) {
        uVar4 = (longlong)local_5e8 + (-8 - (longlong)local_5e8[-1]);
        goto joined_r0x000140556382;
      }
    }
    thunk_FUN_14014aa00();
  }
LAB_14055638d:
  FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
LAB_140556c6b:
  local_60 = 0;
  ppppuVar8 = &local_70;
  if (0xf < local_58) {
    ppppuVar8 = local_70;
  }
  *(undefined1 *)ppppuVar8 = 0;
  local_50 = 0;
  local_450 = (ulonglong)local_450._4_4_ << 0x20;
  local_444[0] = -1;
  local_344 = 0;
  local_244 = 0;
  local_144[0] = '\0';
  if (local_498 != lStack_490) {
    lStack_490 = local_498;
  }
  local_100 = 0;
  if (local_f8 != (void *)0x0) {
    thunk_FUN_14014aa00();
  }
  local_f8 = (void *)0x0;
  local_e0 = 0;
  local_f0 = local_f0 & 7;
  local_ef = local_ef & 0xe4 | 4;
  local_ec = 0;
  local_e8 = 0xffffffff;
  if (0xf < local_58) {
    if ((0xfff < local_58 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_60 = 0;
  local_58 = 0xf;
  local_70 = (undefined8 ****)((ulonglong)local_70 & 0xffffffffffffff00);
  if (0xf < local_78) {
    FUN_14001b750(&local_90,local_90);
  }
  local_80 = 0;
  local_78 = 0xf;
  local_90 = local_90 & 0xffffffffffffff00;
  if (0xf < local_a8) {
    FUN_14001b750(&local_c0,local_c0);
  }
  local_b0 = 0;
  local_a8 = 0xf;
  local_c0 = local_c0 & 0xffffffffffffff00;
  if (local_498 != 0) {
    FUN_14001b130(local_488 - local_498,local_498);
    local_498 = 0;
    lStack_490 = 0;
    local_488 = 0;
  }
LAB_140556e45:
  if (0xf < local_500) {
    if ((0xfff < local_500 + 1) &&
       (0x1f < (ulonglong)((longlong)local_518 + (-8 - (longlong)local_518[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140557090  FUN_140557090  size=383 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 383 bytes, 89 instrs, 7 branches; api: FUN_14014aa00; text: "Unique glyphs in
   texture: %i "; callers: 0, callees: 7 */

void FUN_140557090(void)

{
  ulonglong uVar1;
  longlong lVar2;
  undefined8 ****ppppuVar3;
  ulonglong uVar4;
  undefined8 *puVar5;
  undefined1 auStackY_68 [32];
  undefined8 ****local_30;
  undefined8 uStack_28;
  ulonglong local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  lVar2 = DAT_140d94988;
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  if (0x7fffffffffffffffU - DAT_140d94988 < 8) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar5 = &DAT_140d94978;
  if (0xf < DAT_140d94990) {
    puVar5 = DAT_140d94978;
  }
  local_30 = (undefined8 ****)0x0;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0;
  uVar1 = DAT_140d94988 + 8;
  uVar4 = 0xf;
  ppppuVar3 = &local_30;
  if (0xf < uVar1) {
    uVar4 = uVar1 | 0xf;
    if (uVar4 < 0x8000000000000000) {
      if (uVar4 < 0x16) {
        uVar4 = 0x16;
      }
    }
    else {
      uVar4 = 0x7fffffffffffffff;
    }
    ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar4 + 1);
    local_30 = ppppuVar3;
  }
  local_20 = uVar1;
  uStack_18 = uVar4;
  FUN_1405f3b80(ppppuVar3,puVar5);
  *(undefined8 *)(lVar2 + (longlong)ppppuVar3) = 0x676e702e746e6f66;
  *(undefined1 *)((longlong)ppppuVar3 + uVar1) = 0;
  FUN_14029d890("Unique glyphs in texture: %i\n",DAT_140c7a37c);
  FUN_1402e5010(&DAT_14087a188,&local_30);
  if (0xf < uStack_18) {
    if (0xfff < uStack_18 + 1) {
      if (0x1f < (ulonglong)((longlong)local_30 + (-8 - (longlong)local_30[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140557220  FUN_140557220  size=1595 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x0001405575ff) */
/* WARNING: Removing unreachable block (ram,0x00014055762c) */
/* WARNING: Removing unreachable block (ram,0x000140557646) */
/* WARNING: Removing unreachable block (ram,0x000140557665) */
/* WARNING: Removing unreachable block (ram,0x000140557685) */
/* WARNING: Removing unreachable block (ram,0x00014055768c) */
/* WARNING: Removing unreachable block (ram,0x000140557690) */
/* WARNING: Removing unreachable block (ram,0x000140557676) */
/* WARNING: Removing unreachable block (ram,0x000140557656) */
/* WARNING: Removing unreachable block (ram,0x0001405576a7) */
/* WARNING: Removing unreachable block (ram,0x0001405576ed) */
/* WARNING: Removing unreachable block (ram,0x0001405576c9) */
/* WARNING: Removing unreachable block (ram,0x0001405576fd) */
/* WARNING: Removing unreachable block (ram,0x00014055760c) */
/* WARNING: Removing unreachable block (ram,0x00014055761c) */
/* WARNING: Removing unreachable block (ram,0x000140557620) */
/* WARNING: Removing unreachable block (ram,0x0001405572e1) */
/* WARNING: Removing unreachable block (ram,0x0001405572f6) */
/* WARNING: Removing unreachable block (ram,0x0001405572f9) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1595 bytes, 390 instrs, 51 branches; api: FUN_14014aa00; callers: 0, callees:
   12 */

void FUN_140557220(void)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong *plVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined8 ****ppppuVar6;
  undefined8 ****ppppuVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  short sVar10;
  int iVar11;
  undefined1 auStackY_98 [32];
  int local_60;
  undefined8 ****local_58;
  undefined8 uStack_50;
  ulonglong local_48;
  ulonglong local_40;
  ulonglong local_38;
  
  plVar3 = DAT_1419d2638;
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_98;
  iVar11 = (int)DAT_1419d2638[9];
  if (iVar11 < (int)DAT_1419d2638[3]) {
    *(int *)(DAT_1419d2638 + 9) = iVar11 + 1;
    if (*(int *)(*plVar3 + (longlong)iVar11 * 0x28) == 7) {
      FUN_14002aa90(*(undefined8 *)(*plVar3 + 8 + (longlong)iVar11 * 0x28),&DAT_140691644);
    }
  }
  plVar3 = DAT_1419d2638;
  iVar11 = (int)DAT_1419d2638[9];
  if (iVar11 < (int)DAT_1419d2638[3]) {
    *(int *)(DAT_1419d2638 + 9) = iVar11 + 1;
    if (*(int *)(*plVar3 + (longlong)iVar11 * 0x28) == 7) {
      FUN_14002aa90(*(undefined8 *)(*plVar3 + 8 + (longlong)iVar11 * 0x28),&DAT_140691644);
    }
  }
  uStack_50 = 0;
  local_48 = 0;
  local_40 = 7;
  local_58 = (undefined8 ****)0x0;
  ppppuVar6 = (undefined8 ****)FUN_14001ae20(0x210,0);
  local_40 = 0x107;
  *(undefined2 *)ppppuVar6 = local_58._0_2_;
  local_48 = 0;
  local_60 = 0;
  local_58 = ppppuVar6;
  do {
    uVar5 = local_40;
    uVar4 = local_48;
    if (local_48 < local_40) {
      ppppuVar6 = &local_58;
      if (7 < local_40) {
        ppppuVar6 = local_58;
      }
      lVar2 = local_48 * 2;
      local_48 = local_48 + 1;
      *(undefined2 *)((longlong)ppppuVar6 + lVar2) = 4;
      *(undefined2 *)((longlong)ppppuVar6 + uVar4 * 2 + 2) = 0;
    }
    else {
      if (local_48 == 0x7ffffffffffffffe) {
LAB_140557858:
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      uVar1 = local_48 + 1;
      uVar9 = uVar1 | 7;
      if (uVar9 < 0x7fffffffffffffff) {
        if (0x7ffffffffffffffe - (local_40 >> 1) < local_40) {
          uVar9 = 0x7ffffffffffffffe;
          uVar8 = 0x7fffffffffffffff;
        }
        else {
          uVar8 = local_40 + (local_40 >> 1);
          if (uVar9 < uVar8) {
            uVar9 = uVar8;
          }
          uVar8 = uVar9 + 1;
          if (0x7fffffffffffffff < uVar8) {
LAB_140557852:
                    /* WARNING: Subroutine does not return */
            FUN_14001ae00();
          }
        }
      }
      else {
        uVar9 = 0x7ffffffffffffffe;
        uVar8 = 0x7fffffffffffffff;
      }
      ppppuVar7 = (undefined8 ****)FUN_14001ae20(uVar8 * 2);
      ppppuVar6 = local_58;
      lVar2 = uVar4 * 2;
      local_48 = uVar1;
      local_40 = uVar9;
      if (uVar5 < 8) {
        FUN_1405f3b80(ppppuVar7,&local_58,lVar2);
        *(undefined2 *)(lVar2 + (longlong)ppppuVar7) = 4;
        *(undefined2 *)(lVar2 + 2 + (longlong)ppppuVar7) = 0;
      }
      else {
        FUN_1405f3b80(ppppuVar7,local_58,lVar2);
        *(undefined2 *)(lVar2 + (longlong)ppppuVar7) = 4;
        *(undefined2 *)(lVar2 + 2 + (longlong)ppppuVar7) = 0;
        FUN_14001b830(&local_58,ppppuVar6,uVar5);
      }
      local_58 = ppppuVar7;
    }
    iVar11 = 0;
    do {
      uVar5 = local_40;
      uVar4 = local_48;
      sVar10 = (short)local_60 * 0x10 + (short)iVar11 + 0x10;
      if (sVar10 == 0) break;
      if (sVar10 == 10) {
        sVar10 = 0x20;
      }
      if (local_48 < local_40) {
        ppppuVar6 = &local_58;
        if (7 < local_40) {
          ppppuVar6 = local_58;
        }
        lVar2 = local_48 * 2;
        local_48 = local_48 + 1;
        *(short *)((longlong)ppppuVar6 + lVar2) = sVar10;
        *(undefined2 *)((longlong)ppppuVar6 + uVar4 * 2 + 2) = 0;
      }
      else {
        if (local_48 == 0x7ffffffffffffffe) goto LAB_140557858;
        uVar1 = local_48 + 1;
        uVar9 = uVar1 | 7;
        if (uVar9 < 0x7fffffffffffffff) {
          if (0x7ffffffffffffffe - (local_40 >> 1) < local_40) {
            uVar9 = 0x7ffffffffffffffe;
            uVar8 = 0x7fffffffffffffff;
          }
          else {
            uVar8 = (local_40 >> 1) + local_40;
            if (uVar9 < uVar8) {
              uVar9 = uVar8;
            }
            uVar8 = uVar9 + 1;
            if (0x7fffffffffffffff < uVar8) goto LAB_140557852;
          }
        }
        else {
          uVar9 = 0x7ffffffffffffffe;
          uVar8 = 0x7fffffffffffffff;
        }
        ppppuVar7 = (undefined8 ****)FUN_14001ae20(uVar8 * 2);
        ppppuVar6 = local_58;
        lVar2 = uVar4 * 2;
        local_48 = uVar1;
        local_40 = uVar9;
        if (uVar5 < 8) {
          FUN_1405f3b80(ppppuVar7,&local_58,lVar2);
          *(short *)(lVar2 + (longlong)ppppuVar7) = sVar10;
          *(undefined2 *)(lVar2 + 2 + (longlong)ppppuVar7) = 0;
        }
        else {
          FUN_1405f3b80(ppppuVar7,local_58,lVar2);
          *(short *)(lVar2 + (longlong)ppppuVar7) = sVar10;
          *(undefined2 *)(lVar2 + 2 + (longlong)ppppuVar7) = 0;
          FUN_14001b830(&local_58,ppppuVar6,uVar5);
        }
        local_58 = ppppuVar7;
      }
      iVar11 = iVar11 + 1;
    } while (iVar11 < 0x10);
    FUN_1400225a0(&local_58,&DAT_1406c90ec);
    local_60 = local_60 + 1;
    if (0xf < local_60) {
      if (DAT_140e7e5b8 != '\0') {
        FUN_14035e0e0(&DAT_140e71f48,&local_58);
        DAT_140e71ef4 = DAT_140e71ef4 + 1.0;
        if (DAT_140e71ef4 <= DAT_140e71efc) {
          DAT_140e71ef4 = DAT_140e71efc;
        }
        _DAT_140e71ef8 = (float)DAT_140e7e228 * DAT_140e7e260 + 1.0;
        if (_DAT_140e71ef8 <= DAT_140e71f00) {
          _DAT_140e71ef8 = DAT_140e71f00;
        }
        FUN_140355390(&DAT_140e6f470);
        iVar11 = (int)_DAT_140e71ef8 + _DAT_140e70ab8;
        _DAT_140e70ab8 = DAT_140e70ac0;
        if ((DAT_140e70ac0 <= iVar11) && (_DAT_140e70ab8 = iVar11, DAT_140e70ac8 < iVar11)) {
          _DAT_140e70ab8 = DAT_140e70ac8;
        }
      }
      if (7 < local_40) {
        if ((0xfff < local_40 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      return;
    }
  } while( true );
}



/* 140557950  FUN_140557950  size=474 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 474 bytes, 109 instrs, 9 branches; api: FUN_14014aa00; text:
   "==================================== " "Max    textures: %d " "Cached textures: %d " "Used VRAM:
   %f Mb " "Used  RAM: %f Mb " "NONE   "; callers: 0, callees: 5 */

void FUN_140557950(void)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined1 auStackY_88 [32];
  longlong local_48 [3];
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_88;
  FUN_14029d890("====================================\n");
  FUN_14029d890("Max    textures: %d\n",DAT_1407ecb40);
  FUN_14029d890("Cached textures: %d\n",DAT_1407ecb44);
  FUN_14029d890("Used VRAM: %f Mb\n",(double)((float)DAT_1407ecb20 * 9.536743e-07));
  FUN_14029d890("Used  RAM: %f Mb\n",(double)((float)DAT_1407ecb28 * 9.536743e-07));
  lVar1 = DAT_1407ecb60;
  do {
    if (lVar1 == 0) {
      FUN_14029d890("====================================\n");
      return;
    }
    FUN_1402e5640(lVar1);
    puVar2 = (undefined8 *)FUN_1405d2190(lVar1 + 0x30,local_48);
    if (0xf < (ulonglong)puVar2[3]) {
      puVar2 = (undefined8 *)*puVar2;
    }
    FUN_14029d890("%s\t%s\t%d x %d\t%f Mb\t\"%s\"\n",puVar2);
    if (0xf < local_30) {
      if ((0xfff < local_30 + 1) && (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    lVar1 = *(longlong *)(lVar1 + 0x68);
  } while( true );
}



/* 140557b40  FUN_140557b40  size=2115 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2115 bytes, 525 instrs, 96 branches; api: FUN_14014aa00; text: "int32" "float"
   "double" "Attachment" " with attachment" "List of all variables%s: "; callers: 0, callees: 12 */

void FUN_140557b40(void)

{
  char cVar1;
  char cVar2;
  uint uVar3;
  undefined8 *****pppppuVar4;
  undefined8 *****pppppuVar5;
  byte bVar6;
  longlong lVar7;
  longlong lVar8;
  char *pcVar9;
  undefined8 *****pppppuVar10;
  longlong *plVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  undefined8 *puVar14;
  int iVar15;
  byte bVar16;
  byte bVar17;
  ulonglong uVar18;
  undefined8 *****pppppuVar19;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStackY_c8 [32];
  byte local_98;
  char local_97;
  undefined8 *****local_90 [2];
  ulonglong local_80;
  ulonglong uStack_78;
  undefined8 *****local_70;
  undefined8 ****ppppuStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  bVar16 = 0;
  local_98 = 0;
  local_97 = '\0';
  cVar1 = FUN_1402c72f0(DAT_1419d2638);
  cVar2 = '\0';
  bVar17 = 0;
  if (cVar1 == '\0') goto LAB_140557f4d;
  ppppuStack_68 = (undefined8 ****)0x0;
  local_60 = 0;
  uVar12 = 0xf;
  uStack_58 = 0xf;
  local_70 = (undefined8 *****)0x0;
  cVar2 = FUN_1402c53c0(DAT_1419d2638,&DAT_14067e0d4);
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa,&DAT_14067e0d4);
    uVar13 = 0;
    uVar18 = 0xf;
  }
  else {
    cVar2 = FUN_1402c8860(extraout_XMM0_Qa,&local_70);
    uVar13 = local_60;
    uVar18 = uStack_58;
  }
  pppppuVar10 = local_70;
  if (cVar2 == '\0') {
    pppppuVar5 = local_70;
  }
  else {
    local_90[0] = (undefined8 *****)0x0;
    local_90[1] = (undefined8 *****)0x0;
    pppppuVar5 = &local_70;
    if (0xf < uVar18) {
      pppppuVar5 = local_70;
    }
    if (0x7fffffffffffffff < uVar13) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (uVar13 < 0x10) {
      local_80 = uVar13;
      uStack_78 = 0xf;
      pppppuVar4 = (undefined8 *****)*pppppuVar5;
      local_90[0] = pppppuVar4;
      local_90[1] = (undefined8 *****)pppppuVar5[1];
    }
    else {
      uVar12 = uVar13 | 0xf;
      if (uVar12 < 0x8000000000000000) {
        if (uVar12 < 0x16) {
          uVar12 = 0x16;
        }
      }
      else {
        uVar12 = 0x7fffffffffffffff;
      }
      pppppuVar4 = (undefined8 *****)FUN_14001ae20(uVar12 + 1);
      local_90[0] = pppppuVar4;
      local_80 = uVar13;
      uStack_78 = uVar12;
      FUN_1405f3b80(pppppuVar4,pppppuVar5);
    }
    iVar15 = 0;
    if (uVar13 != 0) {
      lVar8 = 0;
      while( true ) {
        pppppuVar5 = local_90;
        if (0xf < uVar12) {
          pppppuVar5 = pppppuVar4;
        }
        cVar2 = *(char *)((longlong)pppppuVar5 + lVar8);
        cVar1 = cVar2 + ' ';
        if (0x19 < (byte)(cVar2 + 0xbfU)) {
          cVar1 = cVar2;
        }
        pppppuVar5 = local_90;
        if (0xf < uVar12) {
          pppppuVar5 = pppppuVar4;
        }
        *(char *)((longlong)pppppuVar5 + lVar8) = cVar1;
        iVar15 = iVar15 + 1;
        lVar8 = lVar8 + 1;
        if (local_80 <= (ulonglong)(longlong)iVar15) break;
        uVar12 = uStack_78;
        pppppuVar4 = local_90[0];
      }
    }
    pppppuVar4 = local_90[1];
    pppppuVar5 = local_90[0];
    if (0xf < uVar18) {
      pppppuVar19 = pppppuVar10;
      if ((0xfff < uVar18 + 1) &&
         (pppppuVar19 = (undefined8 *****)pppppuVar10[-1],
         0x1f < (ulonglong)((longlong)pppppuVar10 + (-8 - (longlong)pppppuVar19)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(pppppuVar19);
    }
    uVar18 = uStack_78;
    local_70 = pppppuVar5;
    ppppuStack_68 = pppppuVar4;
    local_60 = local_80;
    uStack_58 = uStack_78;
    pppppuVar10 = &local_70;
    if (0xf < uStack_78) {
      pppppuVar10 = pppppuVar5;
    }
    if (local_80 == 4) {
      lVar8 = 0;
      do {
        lVar7 = lVar8 + 1;
        if (*(byte *)((longlong)pppppuVar10 + lVar8) != (&DAT_1406963bc)[lVar8]) {
          uVar3 = -(uint)(*(byte *)((longlong)pppppuVar10 + lVar8) < (byte)(&DAT_1406963bc)[lVar8])
                  | 1;
          goto LAB_140557d8e;
        }
        lVar8 = lVar7;
      } while (lVar7 != 4);
      uVar3 = 0;
LAB_140557d8e:
      if (uVar3 == 0) {
        bVar16 = 1;
        goto LAB_140557ebb;
      }
    }
    pppppuVar10 = &local_70;
    if (0xf < uStack_78) {
      pppppuVar10 = pppppuVar5;
    }
    if (local_80 == 5) {
      lVar8 = 0;
      do {
        lVar7 = lVar8 + 1;
        if (*(byte *)((longlong)pppppuVar10 + lVar8) != "int32"[lVar8]) {
          uVar3 = -(uint)(*(byte *)((longlong)pppppuVar10 + lVar8) < (byte)"int32"[lVar8]) | 1;
          goto LAB_140557dde;
        }
        lVar8 = lVar7;
      } while (lVar7 != 5);
      uVar3 = 0;
LAB_140557dde:
      if (uVar3 == 0) {
        bVar16 = 2;
        goto LAB_140557ebb;
      }
    }
    pppppuVar10 = &local_70;
    if (0xf < uStack_78) {
      pppppuVar10 = pppppuVar5;
    }
    if (local_80 == 5) {
      lVar8 = 0;
      do {
        lVar7 = lVar8 + 1;
        if (*(byte *)((longlong)pppppuVar10 + lVar8) != "float"[lVar8]) {
          uVar3 = -(uint)(*(byte *)((longlong)pppppuVar10 + lVar8) < (byte)"float"[lVar8]) | 1;
          goto LAB_140557e2e;
        }
        lVar8 = lVar7;
      } while (lVar7 != 5);
      uVar3 = 0;
LAB_140557e2e:
      if (uVar3 == 0) {
        bVar16 = 3;
        goto LAB_140557ebb;
      }
    }
    pppppuVar10 = &local_70;
    if (0xf < uStack_78) {
      pppppuVar10 = pppppuVar5;
    }
    if (local_80 == 6) {
      lVar8 = 0;
      do {
        lVar7 = lVar8 + 1;
        if (*(byte *)((longlong)pppppuVar10 + lVar8) != "double"[lVar8]) {
          uVar3 = -(uint)(*(byte *)((longlong)pppppuVar10 + lVar8) < (byte)"double"[lVar8]) | 1;
          goto LAB_140557e7e;
        }
        lVar8 = lVar7;
      } while (lVar7 != 6);
      uVar3 = 0;
LAB_140557e7e:
      if (uVar3 == 0) {
        bVar16 = 4;
        goto LAB_140557ebb;
      }
    }
    puVar14 = (undefined8 *)(DAT_1419d2638 + 0x408);
    if (0xf < *(ulonglong *)(DAT_1419d2638 + 0x420)) {
      puVar14 = (undefined8 *)*puVar14;
    }
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4,puVar14);
  }
LAB_140557ebb:
  FUN_1402c7a30(DAT_1419d2638,"Attachment",&local_98);
  FUN_1402c7a30(DAT_1419d2638,&DAT_1406c90e4);
  iVar15 = *(int *)(DAT_1419d2638 + 0x4c);
  if ((iVar15 < 0x40) && (*(char *)((longlong)iVar15 + 0x354 + DAT_1419d2638) != '\0')) {
    *(undefined4 *)(DAT_1419d2638 + 0x48) =
         *(undefined4 *)(DAT_1419d2638 + 0x254 + (longlong)iVar15 * 4);
  }
  if (0xf < uVar18) {
    pppppuVar10 = pppppuVar5;
    if ((0xfff < uVar18 + 1) &&
       (pppppuVar10 = (undefined8 *****)pppppuVar5[-1],
       0x1f < (ulonglong)((longlong)pppppuVar5 + (-8 - (longlong)pppppuVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pppppuVar10);
  }
  cVar2 = local_97;
  bVar17 = local_98;
LAB_140557f4d:
  local_90[0] = (undefined8 *****)&DAT_140673b78;
  local_90[1] = (undefined8 *****)0x1406cb0c0;
  if (bVar16 == 1) {
    pcVar9 = "List of BOOL variables%s:\n";
  }
  else if (bVar16 == 2) {
    pcVar9 = "List of INT variables%s:\n";
  }
  else if (bVar16 == 3) {
    pcVar9 = "List of FLOAT variables%s:\n";
  }
  else if (bVar16 == 4) {
    pcVar9 = "List of DOUBLE variables%s:\n";
  }
  else {
    pcVar9 = "List of all variables%s:\n";
  }
  FUN_14029dac0(pcVar9,local_90[bVar17]);
  if (cVar2 != '\0') {
    FUN_14029dac0("Output as a html table code\n");
  }
  FUN_14029dac0("-----------------------------\n");
  if (cVar2 != '\0') {
    FUN_14029dac0("<table class=\"tab2\"><tbody>\n");
    FUN_14029dac0(
                 "<tr><th style=\"width:32%%;\">Name</th><th style=\"width:20%%;\">Type</th><th style=\"width:16%%;\">Default</th><th style=\"width:16%%;\">Min</th><th style=\"width:16%%;\">Max</th></tr>\n"
                 );
  }
  iVar15 = 0;
  lVar8 = DAT_14080b688;
  do {
    if (lVar8 == 0) {
      if (cVar2 != '\0') {
        FUN_14029dac0("</tbody></table>\n");
      }
      FUN_14029dac0("-----------------------------\n");
      FUN_14029dac0("Variables count: %d\n",iVar15);
      return;
    }
    if (bVar17 == 0) {
LAB_140558053:
      if ((bVar16 == 0) || ((*(byte *)(lVar8 + 8) & 0xf) == bVar16)) {
        if (cVar2 == '\0') {
          plVar11 = (longlong *)(lVar8 + 0x30);
          if (0xf < *(ulonglong *)(lVar8 + 0x48)) {
            plVar11 = (longlong *)*plVar11;
          }
          FUN_14029dac0(&DAT_1406965c4,plVar11);
        }
        else if ((*(byte *)(lVar8 + 8) & 0xf) == 1) {
          local_90[1] = (undefined8 *****)0x0;
          if ((*(byte *)(lVar8 + -8) & 2) == 0) {
            if (*(char *)(lVar8 + -0x6e) == '\0') {
              local_80 = 5;
              local_90[0] = (undefined8 *****)0x65736c6166;
            }
            else {
              local_80 = 4;
              local_90[0] = (undefined8 *****)0x65757274;
            }
            uStack_78 = 0xf;
            plVar11 = (longlong *)(lVar8 + 0x30);
            if (0xf < *(ulonglong *)(lVar8 + 0x48)) {
              plVar11 = (longlong *)*plVar11;
            }
            FUN_14029dac0("<tr><td><span class=\"se_script\">%s</span></td><td>boolean</td><td>%s</td><td></td><td></td></tr>\n"
                          ,plVar11);
            if (0xf < uStack_78) {
              if ((0xfff < uStack_78 + 1) &&
                 ((undefined1 *)0x1f <
                  (undefined1 *)((longlong)local_90[0] + (-8 - (longlong)local_90[0][-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
          else {
            if (*(char *)(lVar8 + -0x6e) == '\0') {
              local_80 = 5;
              local_90[0] = (undefined8 *****)0x65736c6166;
            }
            else {
              local_80 = 4;
              local_90[0] = (undefined8 *****)0x65757274;
            }
            uStack_78 = 0xf;
            plVar11 = (longlong *)(lVar8 + 0x30);
            if (0xf < *(ulonglong *)(lVar8 + 0x48)) {
              plVar11 = (longlong *)*plVar11;
            }
            FUN_14029dac0("<tr><td><span class=\"se_script\">%s</span></td><td>boolean</td><td>%s</td><td colspan=\"2\"><span class=\"se_warn\">cheat code</span></td></tr>\n"
                          ,plVar11);
            if (0xf < uStack_78) {
              if ((0xfff < uStack_78 + 1) &&
                 ((undefined1 *)0x1f <
                  (undefined1 *)((longlong)local_90[0] + (-8 - (longlong)local_90[0][-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
        }
        else {
          bVar6 = *(byte *)(lVar8 + 8) & 0xf;
          if (bVar6 == 2) {
            plVar11 = (longlong *)(lVar8 + 0x30);
            if (0xf < *(ulonglong *)(lVar8 + 0x48)) {
              plVar11 = (longlong *)*plVar11;
            }
            FUN_14029dac0("<tr><td><span class=\"se_script\">%s</span></td><td>integer</td><td>%i</td><td>%i</td><td>%i</td></tr>\n"
                          ,plVar11,*(undefined4 *)(lVar8 + -0xa0));
          }
          else if (bVar6 == 3) {
            plVar11 = (longlong *)(lVar8 + 0x30);
            if (0xf < *(ulonglong *)(lVar8 + 0x48)) {
              plVar11 = (longlong *)*plVar11;
            }
            FUN_14029dac0("<tr><td><span class=\"se_script\">%s</span></td><td>float</td><td>%g</td><td>%g</td><td>%g</td></tr>\n"
                          ,plVar11,(double)*(float *)(lVar8 + -0xa0));
          }
          else if (bVar6 == 4) {
            plVar11 = (longlong *)(lVar8 + 0x30);
            if (0xf < *(ulonglong *)(lVar8 + 0x48)) {
              plVar11 = (longlong *)*plVar11;
            }
            FUN_14029dac0("<tr><td><span class=\"se_script\">%s</span></td><td>double</td><td>%g</td><td>%g</td><td>%g</td></tr>\n"
                          ,plVar11,*(undefined8 *)(lVar8 + -0xf8));
          }
        }
        iVar15 = iVar15 + 1;
      }
    }
    else {
      bVar6 = *(byte *)(lVar8 + 8) & 0xf;
      if (bVar6 == 1) {
        lVar7 = *(longlong *)(lVar8 + -0x68);
LAB_14055804a:
        if (lVar7 != 0) goto LAB_140558053;
      }
      else {
        if ((bVar6 == 2) || (bVar6 == 3)) {
          lVar7 = *(longlong *)(lVar8 + -0x90);
          goto LAB_14055804a;
        }
        if (bVar6 == 4) {
          lVar7 = *(longlong *)(lVar8 + -0xe0);
          goto LAB_14055804a;
        }
      }
    }
    lVar8 = *(longlong *)(lVar8 + 0x78);
  } while( true );
}



/* 140558390  FUN_140558390  size=832 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 832 bytes, 187 instrs, 26 branches; api: FUN_14014aa00; text: "Opacity"
   "Syntax error '%s' " "Visible"; callers: 0, callees: 15 */

void FUN_140558390(void)

{
  longlong lVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 ****ppppuVar8;
  size_t sVar9;
  ulonglong uVar10;
  longlong *plVar11;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined1 auStackY_68 [32];
  undefined4 local_34;
  undefined8 ****local_30;
  undefined8 uStack_28;
  size_t local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  cVar2 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar2 == '\0') {
    plVar11 = DAT_1419d2638 + 0x81;
    if (0xf < (ulonglong)DAT_1419d2638[0x84]) {
      plVar11 = (longlong *)*plVar11;
    }
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4,plVar11);
  }
  else {
    uStack_28 = 0;
    local_20 = 0;
    local_18 = 0xf;
    local_30 = (undefined8 ****)0x0;
    local_34 = 0x3f000000;
    cVar2 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406c2bac);
    if (cVar2 == '\0') {
      cVar2 = FUN_1402c4fd0(extraout_XMM0_Da,&DAT_1406c2bac);
      sVar9 = 0;
      uVar10 = 0xf;
    }
    else {
      cVar2 = FUN_1402c8860(extraout_XMM0_Da,&local_30,1);
      sVar9 = local_20;
      uVar10 = local_18;
    }
    if (cVar2 != '\0') {
      ppppuVar8 = &local_30;
      if (0xf < uVar10) {
        ppppuVar8 = local_30;
      }
      puVar5 = &DAT_140e6dc48;
      if (0xf < DAT_140e6dc60) {
        puVar5 = DAT_140e6dc48;
      }
      if ((DAT_140e6dc58 != sVar9) ||
         ((DAT_140e6dc58 != 0 && (iVar4 = memcmp(puVar5,ppppuVar8,DAT_140e6dc58), iVar4 != 0)))) {
        DAT_140e6dc58 = 0;
        puVar5 = &DAT_140e6dc48;
        if (0xf < DAT_140e6dc60) {
          puVar5 = DAT_140e6dc48;
        }
        *(undefined1 *)puVar5 = 0;
        _DAT_140e6dc68 = 0;
      }
      ppppuVar8 = &local_30;
      if (0xf < uVar10) {
        ppppuVar8 = local_30;
      }
      FUN_140019160(&DAT_140e6dc48,ppppuVar8,sVar9);
      FUN_1402e8cc0(&DAT_140e6dc38);
      uVar10 = local_18;
    }
    plVar11 = DAT_1419d2638;
    cVar2 = FUN_1402c53c0(DAT_1419d2638,"Opacity");
    if (cVar2 == '\0') {
      cVar2 = FUN_1402c4fd0(extraout_XMM0_Da_00,"Opacity");
    }
    else {
      iVar4 = (int)plVar11[9];
      lVar6 = (longlong)iVar4;
      if (iVar4 < (int)plVar11[3]) {
        *(int *)(plVar11 + 9) = iVar4 + 1;
        lVar1 = *plVar11;
        if (*(int *)(lVar1 + lVar6 * 0x28) == 7) {
          iVar4 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar6 * 0x28),&DAT_14069165c,&local_34);
          cVar2 = iVar4 == 1;
        }
        else if ((*(byte *)(plVar11 + 0x75) & 2) == 0) {
          plVar7 = plVar11 + 0x85;
          if (0xf < (ulonglong)plVar11[0x88]) {
            plVar7 = (longlong *)*plVar7;
          }
          FUN_14029ddb0(plVar7,*(undefined4 *)(lVar1 + 0x1c + lVar6 * 0x28),"Syntax error \'%s\'\n")
          ;
          cVar2 = '\0';
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar6 * 0x28));
          cVar2 = '\0';
        }
      }
      else {
        cVar2 = '\0';
      }
    }
    if (cVar2 != '\0') {
      FUN_140038280(&DAT_140e6dc70,local_34);
    }
    cVar2 = FUN_1402c7a30(DAT_1419d2638,"Visible");
    if (cVar2 != '\0') {
      bVar3 = DAT_140e6de38 >> 1 & 1;
      if (bVar3 != 1) {
        DAT_140e6de38 = DAT_140e6de38 & 0xfc | 2 | bVar3;
        DAT_140e6ddb8 = 1;
        _DAT_140e6dda8 = DAT_1408550c0;
        _DAT_140e6ddb0 = DAT_140e6ddb4;
      }
      (**(code **)(DAT_140e6dda0 + 0x10))(&DAT_140e6dda0);
    }
    iVar4 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
    if ((iVar4 < 0x40) && (*(char *)((longlong)iVar4 + 0x354 + (longlong)DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 9) =
           *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar4 * 4 + 0x254);
    }
    if (0xf < uVar10) {
      if ((0xfff < uVar10 + 1) &&
         (0x1f < (ulonglong)((longlong)local_30 + (-8 - (longlong)local_30[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1405586e0  FUN_1405586e0  size=1295 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1295 bytes, 312 instrs, 34 branches; api: FUN_14014aa00; text: "Format"
   "Recenter"; callers: 0, callees: 17 */

void FUN_1405586e0(void)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined8 *puVar5;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined1 auStackY_148 [32];
  undefined1 local_118 [8];
  longlong local_110 [8];
  undefined1 local_d0;
  undefined7 uStack_cf;
  undefined8 local_c0;
  ulonglong uStack_b8;
  longlong local_b0 [3];
  ulonglong local_98;
  longlong local_90;
  longlong lStack_88;
  longlong local_80;
  ulonglong uStack_78;
  longlong local_70;
  longlong lStack_68;
  longlong local_60;
  ulonglong uStack_58;
  undefined1 local_50;
  undefined7 uStack_4f;
  undefined8 local_40;
  ulonglong uStack_38;
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_148;
  cVar1 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar1 == '\0') {
    puVar5 = (undefined8 *)(DAT_1419d2638 + 0x408);
    if (0xf < *(ulonglong *)(DAT_1419d2638 + 0x420)) {
      puVar5 = (undefined8 *)*puVar5;
    }
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4,puVar5);
  }
  else {
    local_110[5] = 0;
    local_110[6] = 0;
    local_110[7] = 0xf;
    local_110[4] = 0;
    local_110[2] = 8;
    local_110[3] = 0xf;
    local_110[0] = 0x6c6c75665f746e69;
    local_110[1] = 0;
    local_118[0] = 1;
    FUN_1402c86e0(DAT_1419d2638,local_110 + 4,0);
    cVar1 = FUN_1402c53c0(DAT_1419d2638,"Format");
    if (cVar1 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa,"Format");
    }
    else {
      FUN_1402c8860(extraout_XMM0_Qa,local_110,1);
    }
    FUN_1402c7a30(DAT_1419d2638,"Recenter",local_118);
    iVar2 = FUN_14032ea90(local_110);
    if (iVar2 == 6) {
      FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
    }
    else {
      FUN_140298630(extraout_XMM0_Qa_00,local_b0,local_110 + 4);
      FUN_14032f0f0(local_30,iVar2);
      uVar3 = FUN_140297250(&local_50,local_b0);
      plVar4 = (longlong *)FUN_14001a5f0(uVar3,&DAT_14069671c,1);
      local_70 = *plVar4;
      lStack_68 = plVar4[1];
      local_60 = plVar4[2];
      uStack_58 = plVar4[3];
      plVar4[2] = 0;
      plVar4[3] = 0xf;
      *(undefined1 *)plVar4 = 0;
      FUN_140019250(&local_d0);
      plVar4 = (longlong *)FUN_14001a5f0(&local_d0,&DAT_140694a44);
      local_90 = *plVar4;
      lStack_88 = plVar4[1];
      local_80 = plVar4[2];
      uStack_78 = plVar4[3];
      plVar4[2] = 0;
      plVar4[3] = 0xf;
      *(undefined1 *)plVar4 = 0;
      FUN_14001b050(local_b0,&local_90);
      if (0xf < uStack_78) {
        if ((0xfff < uStack_78 + 1) && (0x1f < (local_90 - *(longlong *)(local_90 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (0xf < uStack_b8) {
        if ((0xfff < uStack_b8 + 1) &&
           (0x1f < (CONCAT71(uStack_cf,local_d0) - *(longlong *)(CONCAT71(uStack_cf,local_d0) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_c0 = 0;
      uStack_b8 = 0xf;
      local_d0 = 0;
      if (0xf < uStack_58) {
        if ((0xfff < uStack_58 + 1) && (0x1f < (local_70 - *(longlong *)(local_70 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (0xf < uStack_38) {
        if ((0xfff < uStack_38 + 1) &&
           (0x1f < (CONCAT71(uStack_4f,local_50) - *(longlong *)(CONCAT71(uStack_4f,local_50) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      uVar3 = 0;
      local_40 = 0;
      uStack_38 = 0xf;
      local_50 = 0;
      if (0xf < local_18) {
        if ((0xfff < local_18 + 1) && (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        uVar3 = thunk_FUN_14014aa00();
      }
      FUN_1402a5430(uVar3,local_110 + 4);
      if (0xf < local_98) {
        if ((0xfff < local_98 + 1) && (0x1f < (local_b0[0] - *(longlong *)(local_b0[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    iVar2 = *(int *)(DAT_1419d2638 + 0x4c);
    if ((iVar2 < 0x40) && (*(char *)((longlong)iVar2 + 0x354 + DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 0x48) =
           *(undefined4 *)(DAT_1419d2638 + 0x254 + (longlong)iVar2 * 4);
    }
    if (0xf < (ulonglong)local_110[3]) {
      if ((0xfff < local_110[3] + 1U) &&
         (0x1f < (local_110[0] - *(longlong *)(local_110[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < (ulonglong)local_110[7]) {
      if ((0xfff < local_110[7] + 1U) &&
         (0x1f < (local_110[4] - *(longlong *)(local_110[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 140558c00  FUN_140558c00  size=375 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000140558c99) */
/* WARNING: Removing unreachable block (ram,0x000140558cad) */
/* WARNING: Removing unreachable block (ram,0x000140558d60) */
/* WARNING: Removing unreachable block (ram,0x000140558cc6) */
/* [analysis] engine; 375 bytes, 85 instrs, 9 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void FUN_140558c00(void)

{
  char cVar1;
  undefined1 auStackY_88 [32];
  longlong local_38 [7];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0xf;
  local_38[0] = 0;
  cVar1 = FUN_1402c8860(DAT_1419d2638,local_38,1);
  if (cVar1 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
  }
  else {
    FUN_140185120(0,local_38);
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



/* 140558d80  FUN_140558d80  size=375 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000140558e19) */
/* WARNING: Removing unreachable block (ram,0x000140558e2d) */
/* WARNING: Removing unreachable block (ram,0x000140558ee0) */
/* WARNING: Removing unreachable block (ram,0x000140558e46) */
/* [analysis] engine; 375 bytes, 85 instrs, 9 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void FUN_140558d80(void)

{
  char cVar1;
  undefined1 auStackY_88 [32];
  longlong local_38 [7];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0xf;
  local_38[0] = 0;
  cVar1 = FUN_1402c8860(DAT_1419d2638,local_38,1);
  if (cVar1 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
  }
  else {
    FUN_140185120(0,local_38);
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



/* 140558f00  FUN_140558f00  size=375 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000140558f99) */
/* WARNING: Removing unreachable block (ram,0x000140558fad) */
/* WARNING: Removing unreachable block (ram,0x000140559060) */
/* WARNING: Removing unreachable block (ram,0x000140558fc6) */
/* [analysis] engine; 375 bytes, 85 instrs, 9 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void FUN_140558f00(void)

{
  char cVar1;
  undefined1 auStackY_88 [32];
  longlong local_38 [7];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0xf;
  local_38[0] = 0;
  cVar1 = FUN_1402c8860(DAT_1419d2638,local_38,1);
  if (cVar1 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
  }
  else {
    FUN_140185120(0,local_38);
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



/* 140559080  FUN_140559080  size=375 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000140559119) */
/* WARNING: Removing unreachable block (ram,0x00014055912d) */
/* WARNING: Removing unreachable block (ram,0x0001405591e0) */
/* WARNING: Removing unreachable block (ram,0x000140559146) */
/* [analysis] engine; 375 bytes, 85 instrs, 9 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void FUN_140559080(void)

{
  char cVar1;
  undefined1 auStackY_88 [32];
  longlong local_38 [7];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0xf;
  local_38[0] = 0;
  cVar1 = FUN_1402c8860(DAT_1419d2638,local_38,1);
  if (cVar1 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
  }
  else {
    FUN_140185120(0,local_38);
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



/* 140559200  FUN_140559200  size=375 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000140559299) */
/* WARNING: Removing unreachable block (ram,0x0001405592ad) */
/* WARNING: Removing unreachable block (ram,0x000140559360) */
/* WARNING: Removing unreachable block (ram,0x0001405592c6) */
/* [analysis] engine; 375 bytes, 85 instrs, 9 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void FUN_140559200(void)

{
  char cVar1;
  undefined1 auStackY_88 [32];
  longlong local_38 [7];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0xf;
  local_38[0] = 0;
  cVar1 = FUN_1402c8860(DAT_1419d2638,local_38,1);
  if (cVar1 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
  }
  else {
    FUN_140185120(0,local_38);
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



/* 140559380  FUN_140559380  size=879 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 879 bytes, 223 instrs, 28 branches; api: FUN_14014aa00; text: "shaders"
   "nebulae"; callers: 0, callees: 12 */

void FUN_140559380(void)

{
  char cVar1;
  undefined8 ***pppuVar2;
  ulonglong uVar3;
  char cVar4;
  undefined8 ****ppppuVar5;
  undefined8 ****ppppuVar6;
  undefined8 ****ppppuVar7;
  uint uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  int iVar12;
  undefined8 uVar13;
  undefined1 auStackY_b8 [32];
  undefined8 ****local_70;
  undefined8 ***pppuStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  undefined8 ****local_50;
  undefined8 ***pppuStack_48;
  ulonglong local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  pppuStack_48 = (undefined8 ***)0x0;
  local_40 = 0;
  uVar9 = 0xf;
  uStack_38 = 0xf;
  local_50 = (undefined8 ****)0x0;
  cVar4 = FUN_1402c49b0(DAT_1419d2638,&local_50);
  uVar3 = uStack_38;
  uVar10 = local_40;
  ppppuVar7 = local_50;
  if (cVar4 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
    uVar10 = uStack_38;
    ppppuVar6 = local_50;
  }
  else {
    local_70 = (undefined8 ****)0x0;
    pppuStack_68 = (undefined8 ***)0x0;
    ppppuVar6 = &local_50;
    if (0xf < uStack_38) {
      ppppuVar6 = local_50;
    }
    if (0x7fffffffffffffff < local_40) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (local_40 < 0x10) {
      local_60 = local_40;
      uStack_58 = 0xf;
      ppppuVar5 = (undefined8 ****)*ppppuVar6;
      local_70 = ppppuVar5;
      pppuStack_68 = ppppuVar6[1];
    }
    else {
      uVar9 = local_40 | 0xf;
      if (uVar9 < 0x8000000000000000) {
        if (uVar9 < 0x16) {
          uVar9 = 0x16;
        }
      }
      else {
        uVar9 = 0x7fffffffffffffff;
      }
      ppppuVar5 = (undefined8 ****)FUN_14001ae20(uVar9 + 1);
      local_60 = uVar10;
      local_70 = ppppuVar5;
      uStack_58 = uVar9;
      FUN_1405f3b80(ppppuVar5,ppppuVar6);
    }
    iVar12 = 0;
    if (uVar10 != 0) {
      lVar11 = 0;
      while( true ) {
        ppppuVar6 = &local_70;
        if (0xf < uVar9) {
          ppppuVar6 = ppppuVar5;
        }
        cVar4 = *(char *)(lVar11 + (longlong)ppppuVar6);
        cVar1 = cVar4 + ' ';
        if (0x19 < (byte)(cVar4 + 0xbfU)) {
          cVar1 = cVar4;
        }
        ppppuVar6 = &local_70;
        if (0xf < uVar9) {
          ppppuVar6 = ppppuVar5;
        }
        *(char *)(lVar11 + (longlong)ppppuVar6) = cVar1;
        iVar12 = iVar12 + 1;
        lVar11 = lVar11 + 1;
        if (local_60 <= (ulonglong)(longlong)iVar12) break;
        uVar9 = uStack_58;
        ppppuVar5 = local_70;
      }
    }
    pppuVar2 = pppuStack_68;
    ppppuVar6 = local_70;
    if (0xf < uVar3) {
      ppppuVar5 = ppppuVar7;
      if ((0xfff < uVar3 + 1) &&
         (ppppuVar5 = (undefined8 ****)ppppuVar7[-1],
         0x1f < (ulonglong)((longlong)ppppuVar7 + (-8 - (longlong)ppppuVar5)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(ppppuVar5);
    }
    uVar10 = uStack_58;
    uVar3 = local_60;
    local_40 = local_60;
    uStack_38 = uStack_58;
    ppppuVar7 = &local_50;
    if (0xf < uStack_58) {
      ppppuVar7 = ppppuVar6;
    }
    local_50 = ppppuVar6;
    pppuStack_48 = pppuVar2;
    if ((local_60 == 7) && (iVar12 = memcmp(ppppuVar7,"shaders",7), iVar12 == 0)) {
      FUN_140067a70();
    }
    else {
      ppppuVar7 = &local_50;
      if (0xf < uVar10) {
        ppppuVar7 = ppppuVar6;
      }
      if ((uVar3 == 7) && (iVar12 = memcmp(ppppuVar7,"nebulae",7), iVar12 == 0)) {
        uVar8 = 0;
        if (DAT_140d8dc90 != 0) {
          do {
            FUN_14026f0f0();
            uVar8 = uVar8 + 1;
          } while (uVar8 < DAT_140d8dc90);
        }
        uVar13 = FUN_140295ae0();
        uVar8 = 0;
        if (DAT_140d8dc90 != 0) {
          do {
            uVar13 = FUN_14026dfc0(uVar13,(longlong)(int)uVar8 * 0x7e78 + DAT_140d8dca0);
            uVar8 = uVar8 + 1;
          } while (uVar8 < DAT_140d8dc90);
        }
      }
      else {
        FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
      }
    }
  }
  if (0xf < uVar10) {
    ppppuVar7 = ppppuVar6;
    if ((0xfff < uVar10 + 1) &&
       (ppppuVar7 = (undefined8 ****)ppppuVar6[-1],
       0x1f < (ulonglong)((longlong)ppppuVar6 + (-8 - (longlong)ppppuVar7)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(ppppuVar7);
  }
  return;
}



/* 140559700  FUN_140559700  size=575 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 575 bytes, 136 instrs, 14 branches; api: FUN_14014aa00; callers: 0, callees: 9
    */

void FUN_140559700(void)

{
  ulonglong uVar1;
  undefined8 ****ppppuVar2;
  longlong lVar3;
  ulonglong uVar4;
  char cVar5;
  byte bVar6;
  undefined8 ****ppppuVar7;
  ulonglong uVar8;
  undefined8 ****ppppuVar9;
  undefined1 auStackY_98 [32];
  undefined8 ****local_60;
  undefined8 uStack_58;
  longlong local_50;
  ulonglong uStack_48;
  undefined8 ****local_40;
  undefined8 uStack_38;
  ulonglong local_30;
  ulonglong local_28;
  ulonglong local_20;
  
  local_20 = DAT_140759980 ^ (ulonglong)auStackY_98;
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0xf;
  local_60 = (undefined8 ****)0x0;
  cVar5 = FUN_1402c49b0(DAT_1419d2638,&local_60,1);
  uVar4 = uStack_48;
  ppppuVar2 = local_60;
  if (cVar5 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
  }
  else {
    if (DAT_1407f5a84 != '\0') {
      FUN_140462000(&DAT_1407f5a50);
    }
    lVar3 = local_50;
    if (0x7fffffffffffffffU - local_50 < 4) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    ppppuVar9 = &local_60;
    if (0xf < uVar4) {
      ppppuVar9 = ppppuVar2;
    }
    local_40 = (undefined8 ****)0x0;
    uStack_38 = 0;
    uVar1 = local_50 + 4;
    uVar8 = 0xf;
    ppppuVar7 = &local_40;
    if (0xf < uVar1) {
      uVar8 = uVar1 | 0xf;
      if (uVar8 < 0x8000000000000000) {
        if (uVar8 < 0x16) {
          uVar8 = 0x16;
        }
      }
      else {
        uVar8 = 0x7fffffffffffffff;
      }
      ppppuVar7 = (undefined8 ****)FUN_14001ae20(uVar8 + 1);
      local_40 = ppppuVar7;
    }
    local_30 = uVar1;
    local_28 = uVar8;
    FUN_1405f3b80(ppppuVar7,ppppuVar9);
    *(undefined4 *)(lVar3 + (longlong)ppppuVar7) = 0x70616d2e;
    *(undefined1 *)((longlong)ppppuVar7 + uVar1) = 0;
    bVar6 = FUN_1404610f0(&DAT_1407f5a50,&local_40);
    if (0xf < local_28) {
      if ((0xfff < local_28 + 1) &&
         (0x1f < (ulonglong)((longlong)local_40 + (-8 - (longlong)local_40[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    DAT_14080b608 = (uint)bVar6;
  }
  if (0xf < uVar4) {
    ppppuVar9 = ppppuVar2;
    if ((0xfff < uVar4 + 1) &&
       (ppppuVar9 = (undefined8 ****)ppppuVar2[-1],
       0x1f < (ulonglong)((longlong)ppppuVar2 + (-8 - (longlong)ppppuVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(ppppuVar9);
  }
  return;
}



/* 140559950  FUN_140559950  size=872 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 872 bytes, 229 instrs, 33 branches; api: FUN_14014aa00; text: "universe"
   "space"; callers: 0, callees: 8 */

void FUN_140559950(void)

{
  byte bVar1;
  byte bVar2;
  ulonglong uVar3;
  byte ***pppbVar4;
  char cVar5;
  uint uVar6;
  byte ****ppppbVar7;
  byte ****ppppbVar8;
  byte ****ppppbVar9;
  longlong lVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  longlong lVar13;
  int iVar14;
  bool bVar15;
  undefined1 auStackY_b8 [32];
  byte ****local_70;
  byte ***pppbStack_68;
  ulonglong local_60;
  ulonglong uStack_58;
  byte ****local_50;
  byte ***pppbStack_48;
  ulonglong local_40;
  ulonglong uStack_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  pppbStack_68 = (byte ***)0x0;
  local_60 = 0;
  uVar11 = 0xf;
  uStack_58 = 0xf;
  local_70 = (byte ****)0x0;
  cVar5 = FUN_1402c49b0(DAT_1419d2638,&local_70);
  uVar3 = uStack_58;
  uVar12 = local_60;
  ppppbVar9 = local_70;
  if (cVar5 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
    ppppbVar8 = local_70;
    uVar12 = uStack_58;
    goto LAB_140559c2b;
  }
  local_50 = (byte ****)0x0;
  pppbStack_48 = (byte ***)0x0;
  ppppbVar8 = (byte ****)&local_70;
  if (0xf < uStack_58) {
    ppppbVar8 = local_70;
  }
  if (0x7fffffffffffffff < local_60) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (local_60 < 0x10) {
    local_40 = local_60;
    uStack_38 = 0xf;
    ppppbVar7 = (byte ****)*ppppbVar8;
    local_50 = ppppbVar7;
    pppbStack_48 = ppppbVar8[1];
  }
  else {
    uVar11 = local_60 | 0xf;
    if (uVar11 < 0x8000000000000000) {
      if (uVar11 < 0x16) {
        uVar11 = 0x16;
      }
    }
    else {
      uVar11 = 0x7fffffffffffffff;
    }
    ppppbVar7 = (byte ****)FUN_14001ae20(uVar11 + 1);
    local_40 = uVar12;
    local_50 = ppppbVar7;
    uStack_38 = uVar11;
    FUN_1405f3b80(ppppbVar7,ppppbVar8);
  }
  iVar14 = 0;
  if (uVar12 != 0) {
    lVar13 = 0;
    while( true ) {
      ppppbVar8 = (byte ****)&local_50;
      if (0xf < uVar11) {
        ppppbVar8 = ppppbVar7;
      }
      bVar1 = *(byte *)((longlong)ppppbVar8 + lVar13);
      bVar2 = bVar1 + 0x20;
      if (0x19 < (byte)(bVar1 + 0xbf)) {
        bVar2 = bVar1;
      }
      ppppbVar8 = (byte ****)&local_50;
      if (0xf < uVar11) {
        ppppbVar8 = ppppbVar7;
      }
      *(byte *)((longlong)ppppbVar8 + lVar13) = bVar2;
      iVar14 = iVar14 + 1;
      lVar13 = lVar13 + 1;
      if (local_40 <= (ulonglong)(longlong)iVar14) break;
      uVar11 = uStack_38;
      ppppbVar7 = local_50;
    }
  }
  pppbVar4 = pppbStack_48;
  ppppbVar8 = local_50;
  if (0xf < uVar3) {
    ppppbVar7 = ppppbVar9;
    if ((0xfff < uVar3 + 1) &&
       (ppppbVar7 = (byte ****)ppppbVar9[-1],
       (byte *)0x1f < (byte *)((longlong)ppppbVar9 + (-8 - (longlong)ppppbVar7)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(ppppbVar7);
  }
  uVar12 = uStack_38;
  uVar3 = local_40;
  local_70 = ppppbVar8;
  pppbStack_68 = pppbVar4;
  local_60 = local_40;
  uStack_58 = uStack_38;
  ppppbVar9 = (byte ****)&local_70;
  if (0xf < uStack_38) {
    ppppbVar9 = ppppbVar8;
  }
  if ((local_40 == 8) && (iVar14 = memcmp(ppppbVar9,"universe",8), iVar14 == 0)) {
LAB_140559b82:
    DAT_14080b608 = 0;
  }
  else {
    ppppbVar9 = (byte ****)&local_70;
    if (0xf < uVar12) {
      ppppbVar9 = ppppbVar8;
    }
    if (uVar3 == 5) {
      lVar13 = 0;
      do {
        lVar10 = lVar13 + 1;
        if (*(byte *)((longlong)ppppbVar9 + lVar13) != "space"[lVar13]) {
          uVar6 = -(uint)(*(byte *)((longlong)ppppbVar9 + lVar13) < (byte)"space"[lVar13]) | 1;
          goto LAB_140559b7e;
        }
        lVar13 = lVar10;
      } while (lVar10 != 5);
      uVar6 = 0;
LAB_140559b7e:
      if (uVar6 == 0) goto LAB_140559b82;
    }
    ppppbVar9 = (byte ****)&local_70;
    if (0xf < uVar12) {
      ppppbVar9 = ppppbVar8;
    }
    if (uVar3 == 3) {
      bVar15 = *(byte *)ppppbVar9 < 0x6d;
      if (((*(byte *)ppppbVar9 == 0x6d) &&
          (bVar15 = *(byte *)((longlong)ppppbVar9 + 1) < 0x61,
          *(byte *)((longlong)ppppbVar9 + 1) == 0x61)) &&
         (bVar15 = *(byte *)((longlong)ppppbVar9 + 2) < 0x70,
         *(byte *)((longlong)ppppbVar9 + 2) == 0x70)) {
        uVar6 = 0;
      }
      else {
        uVar6 = -(uint)bVar15 | 1;
      }
      if (uVar6 == 0) {
        DAT_14080b608 = 1;
        goto LAB_140559c2b;
      }
    }
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
  }
LAB_140559c2b:
  if (0xf < uVar12) {
    ppppbVar9 = ppppbVar8;
    if ((0xfff < uVar12 + 1) &&
       (ppppbVar9 = (byte ****)ppppbVar8[-1],
       (byte *)0x1f < (byte *)((longlong)ppppbVar8 + (-8 - (longlong)ppppbVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(ppppbVar9);
  }
  return;
}



/* 140559cd0  FUN_140559cd0  size=367 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000140559d65) */
/* WARNING: Removing unreachable block (ram,0x000140559d80) */
/* WARNING: Removing unreachable block (ram,0x000140559d71) */
/* WARNING: Removing unreachable block (ram,0x000140559d82) */
/* WARNING: Removing unreachable block (ram,0x000140559d86) */
/* [analysis] engine; 367 bytes, 84 instrs, 12 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

void FUN_140559cd0(void)

{
  int iVar1;
  undefined8 ****ppppuVar2;
  undefined1 auStackY_68 [32];
  undefined8 ****local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  uStack_28 = 0;
  local_20 = 0;
  uStack_18 = 0xf;
  local_30 = (undefined8 ****)0x0;
  FUN_1402c8860(DAT_1419d2638,&local_30,0);
  ppppuVar2 = &local_30;
  if (0xf < uStack_18) {
    ppppuVar2 = local_30;
  }
  FUN_140022220(ppppuVar2,&DAT_140686d0c);
  if ((DAT_141a0ac78 != (longlong *)0x0) &&
     (iVar1 = (**(code **)(*DAT_141a0ac78 + 0xb8))(), iVar1 != 0)) {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f2a44);
    iVar1 = *(int *)(DAT_1419d2638 + 0x4c);
    if ((iVar1 < 0x40) && (*(char *)((longlong)iVar1 + 0x354 + DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 0x48) =
           *(undefined4 *)(DAT_1419d2638 + 0x254 + (longlong)iVar1 * 4);
    }
  }
  if (0xf < uStack_18) {
    if ((0xfff < uStack_18 + 1) &&
       (0x1f < (ulonglong)((longlong)local_30 + (-8 - (longlong)local_30[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 140559e50  FUN_140559e50  size=1674 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x000140559f47) */
/* WARNING: Removing unreachable block (ram,0x000140559f63) */
/* WARNING: Removing unreachable block (ram,0x000140559f53) */
/* WARNING: Removing unreachable block (ram,0x000140559f66) */
/* WARNING: Removing unreachable block (ram,0x000140559f6e) */
/* WARNING: Removing unreachable block (ram,0x000140559fb1) */
/* WARNING: Removing unreachable block (ram,0x000140559fa3) */
/* WARNING: Removing unreachable block (ram,0x000140559fc5) */
/* WARNING: Removing unreachable block (ram,0x00014055a2b8) */
/* WARNING: Removing unreachable block (ram,0x000140559fd4) */
/* WARNING: Removing unreachable block (ram,0x000140559fe7) */
/* WARNING: Removing unreachable block (ram,0x000140559feb) */
/* WARNING: Removing unreachable block (ram,0x00014055a4ae) */
/* WARNING: Removing unreachable block (ram,0x000140559ffe) */
/* WARNING: Removing unreachable block (ram,0x00014055a01c) */
/* WARNING: Removing unreachable block (ram,0x00014055a02d) */
/* WARNING: Removing unreachable block (ram,0x00014055a035) */
/* WARNING: Removing unreachable block (ram,0x00014055a028) */
/* WARNING: Removing unreachable block (ram,0x00014055a039) */
/* WARNING: Removing unreachable block (ram,0x00014055a004) */
/* WARNING: Removing unreachable block (ram,0x00014055a064) */
/* WARNING: Removing unreachable block (ram,0x00014055a06c) */
/* WARNING: Removing unreachable block (ram,0x00014055a070) */
/* WARNING: Removing unreachable block (ram,0x00014055a078) */
/* WARNING: Removing unreachable block (ram,0x00014055a07c) */
/* WARNING: Removing unreachable block (ram,0x00014055a08e) */
/* WARNING: Removing unreachable block (ram,0x00014055a092) */
/* WARNING: Removing unreachable block (ram,0x00014055a09a) */
/* WARNING: Removing unreachable block (ram,0x00014055a09e) */
/* WARNING: Removing unreachable block (ram,0x00014055a0bc) */
/* WARNING: Removing unreachable block (ram,0x00014055a0b2) */
/* WARNING: Removing unreachable block (ram,0x00014055a0c0) */
/* WARNING: Removing unreachable block (ram,0x00014055a0c6) */
/* WARNING: Removing unreachable block (ram,0x00014055a0d6) */
/* WARNING: Removing unreachable block (ram,0x00014055a4b4) */
/* WARNING: Removing unreachable block (ram,0x00014055a0ef) */
/* WARNING: Removing unreachable block (ram,0x00014055a0f7) */
/* WARNING: Removing unreachable block (ram,0x00014055a11e) */
/* WARNING: Removing unreachable block (ram,0x00014055a122) */
/* WARNING: Removing unreachable block (ram,0x00014055a12d) */
/* WARNING: Removing unreachable block (ram,0x00014055a132) */
/* WARNING: Removing unreachable block (ram,0x00014055a13d) */
/* WARNING: Removing unreachable block (ram,0x00014055a138) */
/* WARNING: Removing unreachable block (ram,0x00014055a142) */
/* WARNING: Removing unreachable block (ram,0x00014055a146) */
/* WARNING: Removing unreachable block (ram,0x00014055a157) */
/* WARNING: Removing unreachable block (ram,0x00014055a15b) */
/* WARNING: Removing unreachable block (ram,0x00014055a169) */
/* WARNING: Removing unreachable block (ram,0x00014055a16d) */
/* WARNING: Removing unreachable block (ram,0x00014055a189) */
/* WARNING: Removing unreachable block (ram,0x00014055a191) */
/* WARNING: Removing unreachable block (ram,0x00014055a195) */
/* WARNING: Removing unreachable block (ram,0x00014055a19b) */
/* WARNING: Removing unreachable block (ram,0x00014055a1a0) */
/* WARNING: Removing unreachable block (ram,0x00014055a1a6) */
/* WARNING: Removing unreachable block (ram,0x00014055a1b1) */
/* WARNING: Removing unreachable block (ram,0x00014055a1ac) */
/* WARNING: Removing unreachable block (ram,0x00014055a1b6) */
/* WARNING: Removing unreachable block (ram,0x00014055a1ba) */
/* WARNING: Removing unreachable block (ram,0x00014055a1cb) */
/* WARNING: Removing unreachable block (ram,0x00014055a1cf) */
/* WARNING: Removing unreachable block (ram,0x00014055a1db) */
/* WARNING: Removing unreachable block (ram,0x00014055a1df) */
/* WARNING: Removing unreachable block (ram,0x00014055a1fc) */
/* WARNING: Removing unreachable block (ram,0x00014055a204) */
/* WARNING: Removing unreachable block (ram,0x00014055a208) */
/* WARNING: Removing unreachable block (ram,0x00014055a20e) */
/* WARNING: Removing unreachable block (ram,0x00014055a220) */
/* WARNING: Removing unreachable block (ram,0x00014055a239) */
/* WARNING: Removing unreachable block (ram,0x00014055a22e) */
/* WARNING: Removing unreachable block (ram,0x00014055a234) */
/* WARNING: Removing unreachable block (ram,0x00014055a23e) */
/* WARNING: Removing unreachable block (ram,0x00014055a242) */
/* WARNING: Removing unreachable block (ram,0x00014055a253) */
/* WARNING: Removing unreachable block (ram,0x00014055a257) */
/* WARNING: Removing unreachable block (ram,0x00014055a263) */
/* WARNING: Removing unreachable block (ram,0x00014055a267) */
/* WARNING: Removing unreachable block (ram,0x00014055a284) */
/* WARNING: Removing unreachable block (ram,0x00014055a299) */
/* WARNING: Removing unreachable block (ram,0x00014055a29c) */
/* WARNING: Removing unreachable block (ram,0x00014055a2bc) */
/* WARNING: Removing unreachable block (ram,0x00014055a2ec) */
/* WARNING: Removing unreachable block (ram,0x00014055a2de) */
/* WARNING: Removing unreachable block (ram,0x00014055a2fb) */
/* WARNING: Removing unreachable block (ram,0x00014055a2ff) */
/* WARNING: Removing unreachable block (ram,0x00014055a316) */
/* WARNING: Removing unreachable block (ram,0x00014055a346) */
/* WARNING: Removing unreachable block (ram,0x00014055a338) */
/* WARNING: Removing unreachable block (ram,0x00014055a355) */
/* WARNING: Removing unreachable block (ram,0x00014055a359) */
/* WARNING: Removing unreachable block (ram,0x00014055a370) */
/* WARNING: Removing unreachable block (ram,0x00014055a380) */
/* WARNING: Removing unreachable block (ram,0x00014055a38a) */
/* WARNING: Removing unreachable block (ram,0x00014055a394) */
/* WARNING: Removing unreachable block (ram,0x00014055a39e) */
/* WARNING: Removing unreachable block (ram,0x00014055a3ae) */
/* WARNING: Removing unreachable block (ram,0x00014055a4c9) */
/* WARNING: Removing unreachable block (ram,0x00014055a3c7) */
/* [analysis] engine; 1674 bytes, 410 instrs, 63 branches; api: FUN_14014aa00; text: "Color"
   "RayColor"; callers: 0, callees: 13 */

void FUN_140559e50(void)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *******pppppppuVar4;
  undefined8 *puVar5;
  undefined1 auStackY_e8 [32];
  undefined8 *******local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  cVar1 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar1 == '\0') {
    puVar5 = (undefined8 *)(DAT_1419d2638 + 0x408);
    if (0xf < *(ulonglong *)(DAT_1419d2638 + 0x420)) {
      puVar5 = (undefined8 *)*puVar5;
    }
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4,puVar5);
    return;
  }
  uStack_58 = 0;
  local_50 = 0;
  uStack_48 = 0xf;
  local_60 = (undefined8 *******)0x0;
  FUN_1402c86e0(DAT_1419d2638,&local_60,0);
  pppppppuVar4 = &local_60;
  if (0xf < uStack_48) {
    pppppppuVar4 = local_60;
  }
  FUN_140022220(pppppppuVar4,&DAT_140686d0c);
  if ((DAT_141a0ac78 == (longlong *)0x0) ||
     (iVar2 = (**(code **)(*DAT_141a0ac78 + 0xb8))(), iVar2 == 0)) {
    lVar3 = (longlong)*(int *)(DAT_1419d2638 + 0x4c);
    if (0x3f < *(int *)(DAT_1419d2638 + 0x4c)) goto LAB_14055a430;
    cVar1 = *(char *)(lVar3 + 0x354 + DAT_1419d2638);
  }
  else {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f2a44);
    lVar3 = (longlong)*(int *)(DAT_1419d2638 + 0x4c);
    if (0x3f < *(int *)(DAT_1419d2638 + 0x4c)) goto LAB_14055a430;
    cVar1 = *(char *)(DAT_1419d2638 + 0x354 + lVar3);
  }
  if (cVar1 != '\0') {
    *(undefined4 *)(DAT_1419d2638 + 0x48) = *(undefined4 *)(DAT_1419d2638 + 0x254 + lVar3 * 4);
  }
LAB_14055a430:
  if (0xf < uStack_48) {
    if ((0xfff < uStack_48 + 1) &&
       (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14055a4f0  FUN_14055a4f0  size=50 */

/* [analysis] engine; 50 bytes, 11 instrs, 0 branches; callers: 0, callees: 3 */

void FUN_14055a4f0(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_14075eba8;
  FUN_1405a47d0(*(undefined4 *)(PTR_DAT_14075eba8 + 0xe0));
  FUN_14059f7b0(*(undefined4 *)(puVar1 + 0xe0));
  FUN_1402531e0(1);
  return;
}



/* 14055a530  FUN_14055a530  size=118 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 118 bytes, 24 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_14055a530(void)

{
  undefined *puVar1;
  
  puVar1 = PTR_DAT_14075eba8;
  FUN_1405a43b0(*(undefined4 *)(PTR_DAT_14075eba8 + 0xe0));
  FUN_14059f730(*(undefined4 *)(puVar1 + 0xe0));
  _DAT_140d70d74 = DAT_140d70d64 & 3;
  _DAT_140d6dc04 = DAT_140d6dbf4 & 3;
  _DAT_140d74a84 = DAT_140d74a74 & 3;
  _DAT_140d79624 = DAT_140d79614 & 3;
  *(byte *)(DAT_1419d2638 + 0x3a8) = *(byte *)(DAT_1419d2638 + 0x3a8) | 0x80;
  return;
}



/* 14055a5b0  FUN_14055a5b0  size=232 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 232 bytes, 54 instrs, 6 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void FUN_14055a5b0(void)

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
    FUN_14054e1f0(&DAT_1419c1210,local_38);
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



/* 14055a6a0  FUN_14055a6a0  size=232 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 232 bytes, 54 instrs, 6 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void FUN_14055a6a0(void)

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
    FUN_14054efd0(&DAT_1419c1210,local_38);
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



/* 14055a790  FUN_14055a790  size=303 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 303 bytes, 70 instrs, 10 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void FUN_14055a790(void)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStackY_68 [32];
  longlong local_38 [7];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0xf;
  local_38[0] = 0;
  cVar1 = FUN_1402c49b0(DAT_1419d2638,local_38,1);
  if ((cVar1 == '\0') || (iVar2 = FUN_14054f320(&DAT_1419c1210,local_38), iVar2 == 1)) {
    uVar3 = DAT_1407f26d4;
  }
  else if (iVar2 == 2) {
    uVar3 = DAT_1407f2684;
  }
  else {
    if (iVar2 != 3) goto LAB_14055a85c;
    uVar3 = DAT_1407f2694;
  }
  FUN_140566e50(&DAT_1419c1210,uVar3);
LAB_14055a85c:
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



/* 14055a8d0  FUN_14055a8d0  size=303 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 303 bytes, 70 instrs, 10 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void FUN_14055a8d0(void)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStackY_68 [32];
  longlong local_38 [7];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0xf;
  local_38[0] = 0;
  cVar1 = FUN_1402c49b0(DAT_1419d2638,local_38,1);
  if ((cVar1 == '\0') || (iVar2 = FUN_14054f320(&DAT_1419c1210,local_38), iVar2 == 1)) {
    uVar3 = DAT_1407f26d4;
  }
  else if (iVar2 == 2) {
    uVar3 = DAT_1407f2684;
  }
  else {
    if (iVar2 != 3) goto LAB_14055a99c;
    uVar3 = DAT_1407f2694;
  }
  FUN_140566e50(&DAT_1419c1210,uVar3);
LAB_14055a99c:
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



/* 14055aa10  FUN_14055aa10  size=303 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 303 bytes, 70 instrs, 10 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void FUN_14055aa10(void)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStackY_68 [32];
  longlong local_38 [7];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0xf;
  local_38[0] = 0;
  cVar1 = FUN_1402c49b0(DAT_1419d2638,local_38,1);
  if ((cVar1 == '\0') || (iVar2 = FUN_14054f320(&DAT_1419c1210,local_38), iVar2 == 1)) {
    uVar3 = DAT_1407f26d4;
  }
  else if (iVar2 == 2) {
    uVar3 = DAT_1407f2684;
  }
  else {
    if (iVar2 != 3) goto LAB_14055aadc;
    uVar3 = DAT_1407f2694;
  }
  FUN_140566e50(&DAT_1419c1210,uVar3);
LAB_14055aadc:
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



/* 14055ab50  FUN_14055ab50  size=303 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 303 bytes, 70 instrs, 10 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void FUN_14055ab50(void)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStackY_68 [32];
  longlong local_38 [7];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0xf;
  local_38[0] = 0;
  cVar1 = FUN_1402c49b0(DAT_1419d2638,local_38,1);
  if ((cVar1 == '\0') || (iVar2 = FUN_14054f320(&DAT_1419c1210,local_38), iVar2 == 1)) {
    uVar3 = DAT_1407f26d4;
  }
  else if (iVar2 == 2) {
    uVar3 = DAT_1407f2684;
  }
  else {
    if (iVar2 != 3) goto LAB_14055ac1c;
    uVar3 = DAT_1407f2694;
  }
  FUN_140566e50(&DAT_1419c1210,uVar3);
LAB_14055ac1c:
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



/* 14055ac90  FUN_14055ac90  size=300 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 300 bytes, 70 instrs, 10 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void FUN_14055ac90(void)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  undefined1 auStackY_68 [32];
  longlong local_38 [7];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0xf;
  local_38[0] = 0;
  cVar1 = FUN_1402c49b0(DAT_1419d2638,local_38);
  if ((cVar1 == '\0') || (iVar2 = FUN_14054f320(&DAT_1419c1210,local_38), iVar2 == 1)) {
    uVar3 = DAT_1407f26d4;
  }
  else if (iVar2 == 2) {
    uVar3 = DAT_1407f2684;
  }
  else {
    if (iVar2 != 3) goto LAB_14055ad59;
    uVar3 = DAT_1407f2694;
  }
  FUN_140566e50(&DAT_1419c1210,uVar3);
LAB_14055ad59:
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



/* 14055add0  FUN_14055add0  size=4587 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 4587 bytes, 1060 instrs, 163 branches; api: FUN_14014aa00; text: "planets"
   "stars" "clusters" "nebulae" "galaxies" "ships"; callers: 0, callees: 11 */

void FUN_14055add0(void)

{
  ulonglong uVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  uint uVar5;
  undefined1 *puVar6;
  byte bVar7;
  longlong lVar8;
  char *pcVar9;
  undefined1 (*pauVar10) [16];
  ulonglong uVar11;
  undefined1 (*pauVar12) [16];
  undefined1 *puVar13;
  longlong lVar14;
  int iVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined1 auStackY_b8 [32];
  undefined8 local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  undefined1 local_60 [16];
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  uStack_78 = 0;
  local_70 = 0;
  uVar11 = 0xf;
  uStack_68 = 0xf;
  local_80 = (undefined1 (*) [16])0x0;
  cVar2 = FUN_1402c49b0(DAT_1419d2638,&local_80);
  uVar1 = uStack_68;
  uVar16 = local_70;
  pauVar12 = local_80;
  if (cVar2 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
    pauVar12 = local_80;
    uVar16 = uStack_68;
    goto LAB_14055bf29;
  }
  local_60 = ZEXT816(0);
  pauVar10 = (undefined1 (*) [16])&local_80;
  if (0xf < uStack_68) {
    pauVar10 = local_80;
  }
  if (0x7fffffffffffffff < local_70) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (local_70 < 0x10) {
    local_50 = local_70;
    uStack_48 = 0xf;
    local_60 = *pauVar10;
    puVar13 = local_60._0_8_;
    uVar18 = local_60._0_4_;
    uVar19 = local_60._4_4_;
    uVar20 = local_60._8_4_;
    uVar21 = local_60._12_4_;
  }
  else {
    uVar11 = local_70 | 0xf;
    if (uVar11 < 0x8000000000000000) {
      if (uVar11 < 0x16) {
        uVar11 = 0x16;
      }
    }
    else {
      uVar11 = 0x7fffffffffffffff;
    }
    puVar13 = (undefined1 *)FUN_14001ae20(uVar11 + 1);
    local_60._0_8_ = puVar13;
    local_50 = uVar16;
    uStack_48 = uVar11;
    FUN_1405f3b80(puVar13,pauVar10);
    uVar18 = local_60._0_4_;
    uVar19 = local_60._4_4_;
    uVar20 = local_60._8_4_;
    uVar21 = local_60._12_4_;
  }
  iVar15 = 0;
  if (uVar16 != 0) {
    lVar14 = 0;
    while( true ) {
      puVar6 = local_60;
      if (0xf < uVar11) {
        puVar6 = puVar13;
      }
      cVar2 = puVar6[lVar14];
      cVar3 = cVar2 + ' ';
      if (0x19 < (byte)(cVar2 + 0xbfU)) {
        cVar3 = cVar2;
      }
      puVar6 = local_60;
      if (0xf < uVar11) {
        puVar6 = puVar13;
      }
      puVar6[lVar14] = cVar3;
      iVar15 = iVar15 + 1;
      lVar14 = lVar14 + 1;
      if (local_50 <= (ulonglong)(longlong)iVar15) break;
      uVar11 = uStack_48;
      puVar13 = (undefined1 *)local_60._0_8_;
    }
    uVar18 = local_60._0_4_;
    uVar19 = local_60._4_4_;
    uVar20 = local_60._8_4_;
    uVar21 = local_60._12_4_;
  }
  if (0xf < uVar1) {
    pauVar10 = pauVar12;
    if ((0xfff < uVar1 + 1) &&
       (pauVar10 = *(undefined1 (**) [16])(pauVar12[-1] + 8),
       0x1f < (ulonglong)((longlong)pauVar12 + (-8 - (longlong)pauVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pauVar10);
  }
  uVar16 = uStack_48;
  uVar1 = local_50;
  local_80 = (undefined1 (*) [16])CONCAT44(uVar19,uVar18);
  uStack_78._4_4_ = uVar21;
  uStack_78._0_4_ = uVar20;
  local_70 = local_50;
  uStack_68 = uStack_48;
  pauVar12 = (undefined1 (*) [16])CONCAT44(uVar19,uVar18);
  pauVar10 = (undefined1 (*) [16])&local_80;
  if (0xf < uStack_48) {
    pauVar10 = pauVar12;
  }
  if ((local_50 == 7) && (iVar15 = memcmp(pauVar10,"planets",7), iVar15 == 0)) {
    cVar2 = FUN_14001f1c0(&DAT_1419fb350);
    cVar3 = FUN_14001f1c0(&DAT_1419fb250);
    cVar4 = FUN_14001f1c0(&DAT_1419fb150);
    cVar4 = cVar4 + (cVar2 * '\x02' + cVar3) * '\x02';
    if (cVar4 != '\0') {
      DAT_140d53428 = cVar4;
    }
    FUN_14001f080(&DAT_1419fb150,0);
    FUN_14001f080(&DAT_1419fb250,0);
    uVar17 = FUN_14001f080(&DAT_1419fb350,0);
    FUN_140433880(uVar17,DAT_1407f3154);
    goto LAB_14055bf29;
  }
  pauVar10 = (undefined1 (*) [16])&local_80;
  if (0xf < uVar16) {
    pauVar10 = pauVar12;
  }
  if (uVar1 == 5) {
    lVar14 = 0;
    do {
      lVar8 = lVar14 + 1;
      if ((*pauVar10)[lVar14] != "stars"[lVar14]) {
        uVar5 = -(uint)((byte)(*pauVar10)[lVar14] < (byte)"stars"[lVar14]) | 1;
        goto LAB_14055b07f;
      }
      lVar14 = lVar8;
    } while (lVar8 != 5);
    uVar5 = 0;
LAB_14055b07f:
    if (uVar5 == 0) {
      cVar2 = FUN_14001f1c0(&DAT_1419fb050);
      cVar3 = FUN_14001f1c0(&DAT_1419faf50);
      cVar3 = cVar3 + cVar2 * '\x02';
      if (cVar3 != '\0') {
        DAT_140d53429 = cVar3;
      }
      FUN_14001f080(&DAT_1419faf50,0);
      uVar17 = FUN_14001f080(&DAT_1419fb050,0);
      FUN_140433880(uVar17,DAT_1407f319c);
      goto LAB_14055bf29;
    }
  }
  pauVar10 = (undefined1 (*) [16])&local_80;
  if (0xf < uVar16) {
    pauVar10 = pauVar12;
  }
  if ((uVar1 == 8) && (iVar15 = memcmp(pauVar10,"clusters",8), iVar15 == 0)) {
    cVar2 = FUN_14001f1c0(&DAT_1419fac50);
    cVar3 = FUN_14001f1c0(&DAT_1419fab50);
    cVar3 = cVar3 + cVar2 * '\x02';
    if (cVar3 != '\0') {
      DAT_140d5342a = cVar3;
    }
    FUN_14001f080(&DAT_1419fab50,0);
    uVar17 = FUN_14001f080(&DAT_1419fac50,0);
    FUN_140433880(uVar17,DAT_1407f31c4);
    goto LAB_14055bf29;
  }
  pauVar10 = (undefined1 (*) [16])&local_80;
  if (0xf < uVar16) {
    pauVar10 = pauVar12;
  }
  if ((uVar1 == 7) && (iVar15 = memcmp(pauVar10,"nebulae",7), iVar15 == 0)) {
    cVar2 = FUN_14001f1c0(&DAT_1419fae50);
    cVar3 = FUN_14001f1c0(&DAT_1419fad50);
    cVar3 = cVar3 + cVar2 * '\x02';
    if (cVar3 != '\0') {
      DAT_140d5342b = cVar3;
    }
    FUN_14001f080(&DAT_1419fad50,0);
    uVar17 = FUN_14001f080(&DAT_1419fae50,0);
    FUN_140433880(uVar17,DAT_1407f31ec);
    goto LAB_14055bf29;
  }
  pauVar10 = (undefined1 (*) [16])&local_80;
  if (0xf < uVar16) {
    pauVar10 = pauVar12;
  }
  if ((uVar1 == 8) && (iVar15 = memcmp(pauVar10,"galaxies",8), iVar15 == 0)) {
    cVar2 = FUN_14001f1c0(&DAT_1419faa50);
    cVar3 = FUN_14001f1c0(&DAT_1419fa950);
    cVar3 = cVar3 + cVar2 * '\x02';
    if (cVar3 != '\0') {
      DAT_140d5342c = cVar3;
    }
    FUN_14001f080(&DAT_1419fa950,0);
    uVar17 = FUN_14001f080(&DAT_1419faa50,0);
    FUN_140433880(uVar17,DAT_1407f3214);
    goto LAB_14055bf29;
  }
  pauVar10 = (undefined1 (*) [16])&local_80;
  if (0xf < uVar16) {
    pauVar10 = pauVar12;
  }
  if (uVar1 == 5) {
    lVar14 = 0;
    do {
      lVar8 = lVar14 + 1;
      if ((*pauVar10)[lVar14] != "ships"[lVar14]) {
        uVar5 = -(uint)((byte)(*pauVar10)[lVar14] < (byte)"ships"[lVar14]) | 1;
        goto LAB_14055b2a0;
      }
      lVar14 = lVar8;
    } while (lVar8 != 5);
    uVar5 = 0;
LAB_14055b2a0:
    if (uVar5 == 0) {
      FUN_14001f080(&DAT_1419fb450,0);
      pcVar9 = &DAT_1419fb468;
      if (DAT_1419fb460 != (char *)0x0) {
        pcVar9 = DAT_1419fb460;
      }
      if (*pcVar9 == '\0') {
        FUN_140433880(pcVar9,DAT_1407f3144);
      }
      else {
        FUN_140433880(pcVar9,DAT_1407f314c);
      }
      goto LAB_14055bf29;
    }
  }
  pauVar10 = (undefined1 (*) [16])&local_80;
  if (0xf < uVar16) {
    pauVar10 = pauVar12;
  }
  if (uVar1 == 4) {
    lVar14 = 0;
    do {
      lVar8 = lVar14 + 1;
      if ((*pauVar10)[lVar14] != (&DAT_1406c8f70)[lVar14]) {
        uVar5 = -(uint)((byte)(*pauVar10)[lVar14] < (byte)(&DAT_1406c8f70)[lVar14]) | 1;
        goto LAB_14055b32e;
      }
      lVar14 = lVar8;
    } while (lVar8 != 4);
    uVar5 = 0;
LAB_14055b32e:
    if (uVar5 != 0) goto LAB_14055b332;
  }
  else {
LAB_14055b332:
    pauVar10 = (undefined1 (*) [16])&local_80;
    if (0xf < uVar16) {
      pauVar10 = pauVar12;
    }
    if ((uVar1 != 0xb) || (iVar15 = memcmp(pauVar10,"atmospheres",0xb), iVar15 != 0)) {
      pauVar10 = (undefined1 (*) [16])&local_80;
      if (0xf < uVar16) {
        pauVar10 = pauVar12;
      }
      if (uVar1 == 6) {
        lVar14 = 0;
        do {
          lVar8 = lVar14 + 1;
          if ((*pauVar10)[lVar14] != (&DAT_1406c8f84)[lVar14]) {
            uVar5 = -(uint)((byte)(*pauVar10)[lVar14] < (byte)(&DAT_1406c8f84)[lVar14]) | 1;
            goto LAB_14055b3ee;
          }
          lVar14 = lVar8;
        } while (lVar8 != 6);
        uVar5 = 0;
LAB_14055b3ee:
        if (uVar5 == 0) {
          bVar7 = DAT_1419fb688 >> 1 & 1;
          if (bVar7 != 0) {
            DAT_1419fb688 = DAT_1419fb688 & 0xfc | bVar7;
            DAT_1419fb608 = 0xff;
            _DAT_1419fb5f8 = DAT_1408550c0;
            _DAT_1419fb600 = DAT_1419fb604;
          }
          (**(code **)(DAT_1419fb5f0 + 0x10))();
          goto LAB_14055bf29;
        }
      }
      pauVar10 = (undefined1 (*) [16])&local_80;
      if (0xf < uVar16) {
        pauVar10 = pauVar12;
      }
      if (uVar1 == 5) {
        lVar14 = 0;
        do {
          lVar8 = lVar14 + 1;
          if ((*pauVar10)[lVar14] != "water"[lVar14]) {
            uVar5 = -(uint)((byte)(*pauVar10)[lVar14] < (byte)"water"[lVar14]) | 1;
            goto LAB_14055b48e;
          }
          lVar14 = lVar8;
        } while (lVar8 != 5);
        uVar5 = 0;
LAB_14055b48e:
        if (uVar5 == 0) {
          bVar7 = DAT_1419fb5e8 >> 1 & 1;
          if (bVar7 != 0) {
            DAT_1419fb5e8 = DAT_1419fb5e8 & 0xfc | bVar7;
            DAT_1419fb568 = 0xff;
            _DAT_1419fb558 = DAT_1408550c0;
            _DAT_1419fb560 = DAT_1419fb564;
          }
          (**(code **)(DAT_1419fb550 + 0x10))();
          goto LAB_14055bf29;
        }
      }
      pauVar10 = (undefined1 (*) [16])&local_80;
      if (0xf < uVar16) {
        pauVar10 = pauVar12;
      }
      if (uVar1 == 6) {
        lVar14 = 0;
        do {
          lVar8 = lVar14 + 1;
          if ((*pauVar10)[lVar14] != "aurora"[lVar14]) {
            uVar5 = -(uint)((byte)(*pauVar10)[lVar14] < (byte)"aurora"[lVar14]) | 1;
            goto LAB_14055b52e;
          }
          lVar14 = lVar8;
        } while (lVar8 != 6);
        uVar5 = 0;
LAB_14055b52e:
        if (uVar5 == 0) {
          bVar7 = DAT_1419fb7c8 >> 1 & 1;
          if (bVar7 != 0) {
            DAT_1419fb7c8 = DAT_1419fb7c8 & 0xfc | bVar7;
            DAT_1419fb748 = 0xff;
            _DAT_1419fb738 = DAT_1408550c0;
            _DAT_1419fb740 = DAT_1419fb744;
          }
          (**(code **)(DAT_1419fb730 + 0x10))();
          goto LAB_14055bf29;
        }
      }
      pauVar10 = (undefined1 (*) [16])&local_80;
      if (0xf < uVar16) {
        pauVar10 = pauVar12;
      }
      if ((uVar1 == 10) && (iVar15 = memcmp(pauVar10,"comettails",10), iVar15 == 0)) {
        bVar7 = DAT_1419fb868 >> 1 & 1;
        if (bVar7 != 0) {
          DAT_1419fb868 = DAT_1419fb868 & 0xfc | bVar7;
          DAT_1419fb7e8 = 0xff;
          _DAT_1419fb7d8 = DAT_1408550c0;
          _DAT_1419fb7e0 = DAT_1419fb7e4;
        }
        (**(code **)(DAT_1419fb7d0 + 0x10))();
      }
      else {
        pauVar10 = (undefined1 (*) [16])&local_80;
        if (0xf < uVar16) {
          pauVar10 = pauVar12;
        }
        if ((uVar1 == 0xe) && (iVar15 = memcmp(pauVar10,"accretiondisks",0xe), iVar15 == 0)) {
          bVar7 = DAT_1419fb908 >> 1 & 1;
          if (bVar7 != 0) {
            DAT_1419fb908 = DAT_1419fb908 & 0xfc | bVar7;
            DAT_1419fb888 = 0xff;
            _DAT_1419fb878 = DAT_1408550c0;
            _DAT_1419fb880 = DAT_1419fb884;
          }
          (**(code **)(DAT_1419fb870 + 0x10))();
        }
        else {
          pauVar10 = (undefined1 (*) [16])&local_80;
          if (0xf < uVar16) {
            pauVar10 = pauVar12;
          }
          if (uVar1 == 4) {
            lVar14 = 0;
            do {
              lVar8 = lVar14 + 1;
              if ((*pauVar10)[lVar14] != (&DAT_1406c8fc0)[lVar14]) {
                uVar5 = -(uint)((byte)(*pauVar10)[lVar14] < (byte)(&DAT_1406c8fc0)[lVar14]) | 1;
                goto LAB_14055b6ce;
              }
              lVar14 = lVar8;
            } while (lVar8 != 4);
            uVar5 = 0;
LAB_14055b6ce:
            if (uVar5 == 0) {
              bVar7 = DAT_1419fb9a8 >> 1 & 1;
              if (bVar7 != 0) {
                DAT_1419fb9a8 = DAT_1419fb9a8 & 0xfc | bVar7;
                DAT_1419fb928 = 0xff;
                _DAT_1419fb918 = DAT_1408550c0;
                _DAT_1419fb920 = DAT_1419fb924;
              }
              (**(code **)(DAT_1419fb910 + 0x10))();
              goto LAB_14055bf29;
            }
          }
          pauVar10 = (undefined1 (*) [16])&local_80;
          if (0xf < uVar16) {
            pauVar10 = pauVar12;
          }
          if (uVar1 == 6) {
            lVar14 = 0;
            do {
              lVar8 = lVar14 + 1;
              if ((*pauVar10)[lVar14] != "orbits"[lVar14]) {
                uVar5 = -(uint)((byte)(*pauVar10)[lVar14] < (byte)"orbits"[lVar14]) | 1;
                goto LAB_14055b76e;
              }
              lVar14 = lVar8;
            } while (lVar8 != 6);
            uVar5 = 0;
LAB_14055b76e:
            if (uVar5 == 0) {
              bVar7 = DAT_1419fc908 >> 1 & 1;
              if (bVar7 != 0) {
                DAT_1419fc908 = DAT_1419fc908 & 0xfc | bVar7;
                DAT_1419fc888 = 0xff;
                _DAT_1419fc878 = DAT_1408550c0;
                _DAT_1419fc880 = DAT_1419fc884;
              }
              (**(code **)(DAT_1419fc870 + 0x10))();
              goto LAB_14055bf29;
            }
          }
          pauVar10 = (undefined1 (*) [16])&local_80;
          if (0xf < uVar16) {
            pauVar10 = pauVar12;
          }
          if ((uVar1 == 10) && (iVar15 = memcmp(pauVar10,"orbitmarks",10), iVar15 == 0)) {
            if (DAT_1419fce40 != 0) {
              DAT_1419fce40 = 0;
              _DAT_1419fcda8 = DAT_1408550c0;
              _DAT_1419fcdb0 = DAT_1419fcdb4;
              DAT_1419fcdb8 = 0xff;
            }
            (**(code **)(DAT_1419fcda0 + 0x10))();
          }
          else {
            pauVar10 = (undefined1 (*) [16])&local_80;
            if (0xf < uVar16) {
              pauVar10 = pauVar12;
            }
            if ((uVar1 == 0xb) && (iVar15 = memcmp(pauVar10,"eclipsemask",0xb), iVar15 == 0)) {
              bVar7 = DAT_1419fc868 >> 1 & 1;
              if (bVar7 != 0) {
                DAT_1419fc868 = DAT_1419fc868 & 0xfc | bVar7;
                DAT_1419fc7e8 = 0xff;
                _DAT_1419fc7d8 = DAT_1408550c0;
                _DAT_1419fc7e0 = DAT_1419fc7e4;
              }
              (**(code **)(DAT_1419fc7d0 + 0x10))();
            }
            else {
              pauVar10 = (undefined1 (*) [16])&local_80;
              if (0xf < uVar16) {
                pauVar10 = pauVar12;
              }
              if ((uVar1 == 7) && (iVar15 = memcmp(pauVar10,"vectors",7), iVar15 == 0)) {
                bVar7 = DAT_1419fc408 >> 1 & 1;
                if (bVar7 != 0) {
                  DAT_1419fc408 = DAT_1419fc408 & 0xfc | bVar7;
                  DAT_1419fc388 = 0xff;
                  _DAT_1419fc378 = DAT_1408550c0;
                  _DAT_1419fc380 = DAT_1419fc384;
                }
                (**(code **)(DAT_1419fc370 + 0x10))();
              }
              else {
                pauVar10 = (undefined1 (*) [16])&local_80;
                if (0xf < uVar16) {
                  pauVar10 = pauVar12;
                }
                if ((uVar1 == 10) && (iVar15 = memcmp(pauVar10,"selpointer",10), iVar15 == 0)) {
                  bVar7 = DAT_1419fc728 >> 1 & 1;
                  if (bVar7 != 0) {
                    DAT_1419fc728 = DAT_1419fc728 & 0xfc | bVar7;
                    DAT_1419fc6a8 = 0xff;
                    _DAT_1419fc698 = DAT_1408550c0;
                    _DAT_1419fc6a0 = DAT_1419fc6a4;
                  }
                  (**(code **)(DAT_1419fc690 + 0x10))();
                }
                else {
                  pauVar10 = (undefined1 (*) [16])&local_80;
                  if (0xf < uVar16) {
                    pauVar10 = pauVar12;
                  }
                  if ((uVar1 == 9) && (iVar15 = memcmp(pauVar10,"velvector",9), iVar15 == 0)) {
                    bVar7 = DAT_1419fc7c8 >> 1 & 1;
                    if (bVar7 != 0) {
                      DAT_1419fc7c8 = DAT_1419fc7c8 & 0xfc | bVar7;
                      DAT_1419fc748 = 0xff;
                      _DAT_1419fc738 = DAT_1408550c0;
                      _DAT_1419fc740 = DAT_1419fc744;
                    }
                    (**(code **)(DAT_1419fc730 + 0x10))();
                  }
                  else {
                    pauVar10 = (undefined1 (*) [16])&local_80;
                    if (0xf < uVar16) {
                      pauVar10 = pauVar12;
                    }
                    if (uVar1 == 5) {
                      lVar14 = 0;
                      do {
                        lVar8 = lVar14 + 1;
                        if ((*pauVar10)[lVar14] != "grids"[lVar14]) {
                          uVar5 = -(uint)((byte)(*pauVar10)[lVar14] < (byte)"grids"[lVar14]) | 1;
                          goto LAB_14055ba6e;
                        }
                        lVar14 = lVar8;
                      } while (lVar8 != 5);
                      uVar5 = 0;
LAB_14055ba6e:
                      if (uVar5 == 0) {
                        bVar7 = DAT_1419fc0e8 >> 1 & 1;
                        if (bVar7 != 0) {
                          DAT_1419fc0e8 = DAT_1419fc0e8 & 0xfc | bVar7;
                          DAT_1419fc068 = 0xff;
                          _DAT_1419fc058 = DAT_1408550c0;
                          _DAT_1419fc060 = DAT_1419fc064;
                        }
                        (**(code **)(DAT_1419fc050 + 0x10))();
                        goto LAB_14055bf29;
                      }
                    }
                    pauVar10 = (undefined1 (*) [16])&local_80;
                    if (0xf < uVar16) {
                      pauVar10 = pauVar12;
                    }
                    if ((uVar1 == 0xe) &&
                       (iVar15 = memcmp(pauVar10,"constellations",0xe), iVar15 == 0)) {
                      bVar7 = DAT_1419fca48 >> 1 & 1;
                      if (bVar7 != 0) {
                        DAT_1419fca48 = DAT_1419fca48 & 0xfc | bVar7;
                        DAT_1419fc9c8 = 0xff;
                        _DAT_1419fc9b8 = DAT_1408550c0;
                        _DAT_1419fc9c0 = DAT_1419fc9c4;
                      }
                      (**(code **)(DAT_1419fc9b0 + 0x10))();
                    }
                    else {
                      pauVar10 = (undefined1 (*) [16])&local_80;
                      if (0xf < uVar16) {
                        pauVar10 = pauVar12;
                      }
                      if (uVar1 == 6) {
                        lVar14 = 0;
                        do {
                          lVar8 = lVar14 + 1;
                          if ((*pauVar10)[lVar14] != "labels"[lVar14]) {
                            uVar5 = -(uint)((byte)(*pauVar10)[lVar14] < (byte)"labels"[lVar14]) | 1;
                            goto LAB_14055bb8e;
                          }
                          lVar14 = lVar8;
                        } while (lVar8 != 6);
                        uVar5 = 0;
LAB_14055bb8e:
                        if (uVar5 == 0) {
                          if (DAT_1419fcd70 != 0) {
                            DAT_1419fcd70 = 0;
                            _DAT_1419fccd8 = DAT_1408550c0;
                            _DAT_1419fcce0 = DAT_1419fcce4;
                            DAT_1419fcce8 = 0xff;
                          }
                          (**(code **)(DAT_1419fccd0 + 0x10))();
                          goto LAB_14055bf29;
                        }
                      }
                      pauVar10 = (undefined1 (*) [16])&local_80;
                      if (0xf < uVar16) {
                        pauVar10 = pauVar12;
                      }
                      if ((uVar1 == 7) && (iVar15 = memcmp(pauVar10,"markers",7), iVar15 == 0)) {
                        bVar7 = DAT_1419fc9a8 >> 1 & 1;
                        if (bVar7 != 0) {
                          DAT_1419fc9a8 = DAT_1419fc9a8 & 0xfc | bVar7;
                          DAT_1419fc928 = 0xff;
                          _DAT_1419fc918 = DAT_1408550c0;
                          _DAT_1419fc920 = DAT_1419fc924;
                        }
                        (**(code **)(DAT_1419fc910 + 0x10))();
                      }
                      else {
                        pauVar10 = (undefined1 (*) [16])&local_80;
                        if (0xf < uVar16) {
                          pauVar10 = pauVar12;
                        }
                        if ((uVar1 == 0xb) &&
                           (iVar15 = memcmp(pauVar10,"nightlights",0xb), iVar15 == 0)) {
                          bVar7 = DAT_1419fbc28 >> 1 & 1;
                          if (bVar7 != 0) {
                            DAT_1419fbc28 = DAT_1419fbc28 & 0xfc | bVar7;
                            DAT_1419fbba8 = 0xff;
                            _DAT_1419fbb98 = DAT_1408550c0;
                            _DAT_1419fbba0 = DAT_1419fbba4;
                          }
                          (**(code **)(DAT_1419fbb90 + 0x10))();
                        }
                        else {
                          pauVar10 = (undefined1 (*) [16])&local_80;
                          if (0xf < uVar16) {
                            pauVar10 = pauVar12;
                          }
                          if ((uVar1 == 8) && (iVar15 = memcmp(pauVar10,"eclipses",8), iVar15 == 0))
                          {
                            bVar7 = DAT_1419fbb88 >> 1 & 1;
                            if (bVar7 != 0) {
                              DAT_1419fbb88 = DAT_1419fbb88 & 0xfc | bVar7;
                              DAT_1419fbb08 = 0xff;
                              _DAT_1419fbaf8 = DAT_1408550c0;
                              _DAT_1419fbb00 = DAT_1419fbb04;
                            }
                            (**(code **)(DAT_1419fbaf0 + 0x10))();
                          }
                          else {
                            pauVar10 = (undefined1 (*) [16])&local_80;
                            if (0xf < uVar16) {
                              pauVar10 = pauVar12;
                            }
                            if ((uVar1 == 0xb) &&
                               (iVar15 = memcmp(pauVar10,"planetshine",0xb), iVar15 == 0)) {
                              bVar7 = DAT_1419fbae8 >> 1 & 1;
                              if (bVar7 != 0) {
                                DAT_1419fbae8 = DAT_1419fbae8 & 0xfc | bVar7;
                                DAT_1419fba68 = 0xff;
                                _DAT_1419fba58 = DAT_1408550c0;
                                _DAT_1419fba60 = DAT_1419fba64;
                              }
                              (**(code **)(DAT_1419fba50 + 0x10))();
                            }
                            else {
                              pauVar10 = (undefined1 (*) [16])&local_80;
                              if (0xf < uVar16) {
                                pauVar10 = pauVar12;
                              }
                              if ((uVar1 == 10) &&
                                 (iVar15 = memcmp(pauVar10,"lensflares",10), iVar15 == 0)) {
                                bVar7 = DAT_1419fbcc8 >> 1 & 1;
                                if (bVar7 != 0) {
                                  DAT_1419fbcc8 = DAT_1419fbcc8 & 0xfc | bVar7;
                                  DAT_1419fbc48 = 0xff;
                                  _DAT_1419fbc38 = DAT_1408550c0;
                                  _DAT_1419fbc40 = DAT_1419fbc44;
                                }
                                (**(code **)(DAT_1419fbc30 + 0x10))();
                              }
                              else {
                                pauVar10 = (undefined1 (*) [16])&local_80;
                                if (0xf < uVar16) {
                                  pauVar10 = pauVar12;
                                }
                                if ((uVar1 == 0xc) &&
                                   (iVar15 = memcmp(pauVar10,"pseudoflares",0xc), iVar15 == 0)) {
                                  bVar7 = DAT_1419fbe08 >> 1 & 1;
                                  if (bVar7 != 0) {
                                    DAT_1419fbe08 = DAT_1419fbe08 & 0xfc | bVar7;
                                    DAT_1419fbd88 = 0xff;
                                    _DAT_1419fbd78 = DAT_1408550c0;
                                    _DAT_1419fbd80 = DAT_1419fbd84;
                                  }
                                  (**(code **)(DAT_1419fbd70 + 0x10))();
                                }
                                else {
                                  FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_14055bf29;
    }
  }
  bVar7 = DAT_1419fb728 >> 1 & 1;
  if (bVar7 != 0) {
    DAT_1419fb728 = DAT_1419fb728 & 0xfc | bVar7;
    DAT_1419fb6a8 = 0xff;
    _DAT_1419fb698 = DAT_1408550c0;
    _DAT_1419fb6a0 = DAT_1419fb6a4;
  }
  (**(code **)(DAT_1419fb690 + 0x10))();
LAB_14055bf29:
  if (0xf < uVar16) {
    pauVar10 = pauVar12;
    if ((0xfff < uVar16 + 1) &&
       (pauVar10 = *(undefined1 (**) [16])(pauVar12[-1] + 8),
       0x1f < (ulonglong)((longlong)pauVar12 + (-8 - (longlong)pauVar10)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pauVar10);
  }
  return;
}



/* 14055bfd0  FUN_14055bfd0  size=4872 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 4872 bytes, 1134 instrs, 168 branches; api: FUN_14014aa00; text: "planets"
   "stars" "clusters" "nebulae" "galaxies" "ships"; callers: 0, callees: 11 */

void FUN_14055bfd0(void)

{
  ulonglong uVar1;
  char cVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  undefined1 *puVar6;
  longlong lVar7;
  char *pcVar8;
  undefined1 (*pauVar9) [16];
  uint uVar10;
  ulonglong uVar11;
  undefined1 (*pauVar12) [16];
  undefined1 *puVar13;
  longlong lVar14;
  int iVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined1 auStackY_b8 [32];
  undefined8 local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  undefined1 local_60 [16];
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  uStack_78 = 0;
  local_70 = 0;
  uVar11 = 0xf;
  uStack_68 = 0xf;
  local_80 = (undefined1 (*) [16])0x0;
  cVar2 = FUN_1402c49b0(DAT_1419d2638,&local_80);
  uVar1 = uStack_68;
  uVar16 = local_70;
  pauVar12 = local_80;
  if (cVar2 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
    pauVar12 = local_80;
    uVar16 = uStack_68;
    goto LAB_14055d246;
  }
  local_60 = ZEXT816(0);
  pauVar9 = (undefined1 (*) [16])&local_80;
  if (0xf < uStack_68) {
    pauVar9 = local_80;
  }
  if (0x7fffffffffffffff < local_70) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (local_70 < 0x10) {
    local_50 = local_70;
    uStack_48 = 0xf;
    local_60 = *pauVar9;
    puVar13 = local_60._0_8_;
    uVar18 = local_60._0_4_;
    uVar19 = local_60._4_4_;
    uVar20 = local_60._8_4_;
    uVar21 = local_60._12_4_;
  }
  else {
    uVar11 = local_70 | 0xf;
    if (uVar11 < 0x8000000000000000) {
      if (uVar11 < 0x16) {
        uVar11 = 0x16;
      }
    }
    else {
      uVar11 = 0x7fffffffffffffff;
    }
    puVar13 = (undefined1 *)FUN_14001ae20(uVar11 + 1);
    local_60._0_8_ = puVar13;
    local_50 = uVar16;
    uStack_48 = uVar11;
    FUN_1405f3b80(puVar13,pauVar9);
    uVar18 = local_60._0_4_;
    uVar19 = local_60._4_4_;
    uVar20 = local_60._8_4_;
    uVar21 = local_60._12_4_;
  }
  iVar15 = 0;
  if (uVar16 != 0) {
    lVar14 = 0;
    while( true ) {
      puVar6 = local_60;
      if (0xf < uVar11) {
        puVar6 = puVar13;
      }
      cVar2 = puVar6[lVar14];
      cVar3 = cVar2 + ' ';
      if (0x19 < (byte)(cVar2 + 0xbfU)) {
        cVar3 = cVar2;
      }
      puVar6 = local_60;
      if (0xf < uVar11) {
        puVar6 = puVar13;
      }
      puVar6[lVar14] = cVar3;
      iVar15 = iVar15 + 1;
      lVar14 = lVar14 + 1;
      if (local_50 <= (ulonglong)(longlong)iVar15) break;
      uVar11 = uStack_48;
      puVar13 = (undefined1 *)local_60._0_8_;
    }
    uVar18 = local_60._0_4_;
    uVar19 = local_60._4_4_;
    uVar20 = local_60._8_4_;
    uVar21 = local_60._12_4_;
  }
  if (0xf < uVar1) {
    pauVar9 = pauVar12;
    if ((0xfff < uVar1 + 1) &&
       (pauVar9 = *(undefined1 (**) [16])(pauVar12[-1] + 8),
       0x1f < (ulonglong)((longlong)pauVar12 + (-8 - (longlong)pauVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pauVar9);
  }
  uVar16 = uStack_48;
  uVar1 = local_50;
  local_80 = (undefined1 (*) [16])CONCAT44(uVar19,uVar18);
  uStack_78._4_4_ = uVar21;
  uStack_78._0_4_ = uVar20;
  local_70 = local_50;
  uStack_68 = uStack_48;
  pauVar12 = (undefined1 (*) [16])CONCAT44(uVar19,uVar18);
  pauVar9 = (undefined1 (*) [16])&local_80;
  if (0xf < uStack_48) {
    pauVar9 = pauVar12;
  }
  if ((local_50 == 7) && (iVar15 = memcmp(pauVar9,"planets",7), iVar15 == 0)) {
    cVar2 = FUN_14001f1c0(&DAT_1419fb350);
    cVar3 = FUN_14001f1c0(&DAT_1419fb250);
    cVar4 = FUN_14001f1c0(&DAT_1419fb150);
    bVar5 = cVar4 + (cVar2 * '\x02' + cVar3) * '\x02';
    if (bVar5 == 0) {
      bVar5 = DAT_140d53428;
    }
    uVar10 = (uint)(char)bVar5;
    FUN_14001f080(&DAT_1419fb150,bVar5 & 1);
    FUN_14001f080(&DAT_1419fb250,CONCAT31((uint3)(uVar10 >> 9),(char)(uVar10 >> 1)) & 0xffffff01);
    uVar17 = FUN_14001f080(&DAT_1419fb350,(byte)(uVar10 >> 2) & 1);
    if (bVar5 == 0) {
      FUN_140433880(uVar17,DAT_1407f3154);
    }
    else {
      FUN_140433880(uVar17,DAT_1407f315c);
    }
    goto LAB_14055d246;
  }
  pauVar9 = (undefined1 (*) [16])&local_80;
  if (0xf < uVar16) {
    pauVar9 = pauVar12;
  }
  if (uVar1 == 5) {
    lVar14 = 0;
    do {
      lVar7 = lVar14 + 1;
      if ((*pauVar9)[lVar14] != "stars"[lVar14]) {
        uVar10 = -(uint)((byte)(*pauVar9)[lVar14] < (byte)"stars"[lVar14]) | 1;
        goto LAB_14055c29e;
      }
      lVar14 = lVar7;
    } while (lVar7 != 5);
    uVar10 = 0;
LAB_14055c29e:
    if (uVar10 == 0) {
      cVar2 = FUN_14001f1c0(&DAT_1419fb050);
      cVar3 = FUN_14001f1c0(&DAT_1419faf50);
      bVar5 = cVar3 + cVar2 * '\x02';
      if (bVar5 == 0) {
        bVar5 = DAT_140d53429;
      }
      FUN_14001f080(&DAT_1419faf50,bVar5 & 1);
      uVar17 = FUN_14001f080(&DAT_1419fb050,
                             CONCAT31((uint3)((uint)(int)(char)bVar5 >> 9),
                                      (char)((uint)(int)(char)bVar5 >> 1)) & 0xffffff01);
      if (bVar5 == 0) {
        FUN_140433880(uVar17,DAT_1407f319c);
      }
      else {
        FUN_140433880(uVar17,DAT_1407f31a4);
      }
      goto LAB_14055d246;
    }
  }
  pauVar9 = (undefined1 (*) [16])&local_80;
  if (0xf < uVar16) {
    pauVar9 = pauVar12;
  }
  if ((uVar1 == 8) && (iVar15 = memcmp(pauVar9,"clusters",8), iVar15 == 0)) {
    cVar2 = FUN_14001f1c0(&DAT_1419fac50);
    cVar3 = FUN_14001f1c0(&DAT_1419fab50);
    bVar5 = cVar3 + cVar2 * '\x02';
    if (bVar5 == 0) {
      bVar5 = DAT_140d5342a;
    }
    FUN_14001f080(&DAT_1419fab50,bVar5 & 1);
    uVar17 = FUN_14001f080(&DAT_1419fac50,
                           CONCAT31((uint3)((uint)(int)(char)bVar5 >> 9),
                                    (char)((uint)(int)(char)bVar5 >> 1)) & 0xffffff01);
    if (bVar5 == 0) {
      FUN_140433880(uVar17,DAT_1407f31c4);
    }
    else {
      FUN_140433880(uVar17,DAT_1407f31cc);
    }
    goto LAB_14055d246;
  }
  pauVar9 = (undefined1 (*) [16])&local_80;
  if (0xf < uVar16) {
    pauVar9 = pauVar12;
  }
  if ((uVar1 == 7) && (iVar15 = memcmp(pauVar9,"nebulae",7), iVar15 == 0)) {
    cVar2 = FUN_14001f1c0(&DAT_1419fae50);
    cVar3 = FUN_14001f1c0(&DAT_1419fad50);
    bVar5 = cVar3 + cVar2 * '\x02';
    if (bVar5 == 0) {
      bVar5 = DAT_140d5342b;
    }
    FUN_14001f080(&DAT_1419fad50,bVar5 & 1);
    uVar17 = FUN_14001f080(&DAT_1419fae50,
                           CONCAT31((uint3)((uint)(int)(char)bVar5 >> 9),
                                    (char)((uint)(int)(char)bVar5 >> 1)) & 0xffffff01);
    if (bVar5 == 0) {
      FUN_140433880(uVar17,DAT_1407f31ec);
    }
    else {
      FUN_140433880(uVar17,DAT_1407f31f4);
    }
    goto LAB_14055d246;
  }
  pauVar9 = (undefined1 (*) [16])&local_80;
  if (0xf < uVar16) {
    pauVar9 = pauVar12;
  }
  if ((uVar1 == 8) && (iVar15 = memcmp(pauVar9,"galaxies",8), iVar15 == 0)) {
    cVar2 = FUN_14001f1c0(&DAT_1419faa50);
    cVar3 = FUN_14001f1c0(&DAT_1419fa950);
    bVar5 = cVar3 + cVar2 * '\x02';
    if (bVar5 == 0) {
      bVar5 = DAT_140d5342c;
    }
    FUN_14001f080(&DAT_1419fa950,bVar5 & 1);
    uVar17 = FUN_14001f080(&DAT_1419faa50,
                           CONCAT31((uint3)((uint)(int)(char)bVar5 >> 9),
                                    (char)((uint)(int)(char)bVar5 >> 1)) & 0xffffff01);
    if (bVar5 == 0) {
      FUN_140433880(uVar17,DAT_1407f3214);
    }
    else {
      FUN_140433880(uVar17,DAT_1407f321c);
    }
    goto LAB_14055d246;
  }
  pauVar9 = (undefined1 (*) [16])&local_80;
  if (0xf < uVar16) {
    pauVar9 = pauVar12;
  }
  if (uVar1 == 5) {
    lVar14 = 0;
    do {
      lVar7 = lVar14 + 1;
      if ((*pauVar9)[lVar14] != "ships"[lVar14]) {
        uVar10 = -(uint)((byte)(*pauVar9)[lVar14] < (byte)"ships"[lVar14]) | 1;
        goto LAB_14055c53e;
      }
      lVar14 = lVar7;
    } while (lVar7 != 5);
    uVar10 = 0;
LAB_14055c53e:
    if (uVar10 == 0) {
      FUN_14001f080(&DAT_1419fb450,CONCAT71((int7)((ulonglong)pauVar9 >> 8),1));
      pcVar8 = &DAT_1419fb468;
      if (DAT_1419fb460 != (char *)0x0) {
        pcVar8 = DAT_1419fb460;
      }
      if (*pcVar8 == '\0') {
        FUN_140433880(pcVar8,DAT_1407f3144);
      }
      else {
        FUN_140433880(pcVar8,DAT_1407f314c);
      }
      goto LAB_14055d246;
    }
  }
  pauVar9 = (undefined1 (*) [16])&local_80;
  if (0xf < uVar16) {
    pauVar9 = pauVar12;
  }
  if (uVar1 == 4) {
    lVar14 = 0;
    do {
      lVar7 = lVar14 + 1;
      if ((*pauVar9)[lVar14] != (&DAT_1406c8f70)[lVar14]) {
        uVar10 = -(uint)((byte)(*pauVar9)[lVar14] < (byte)(&DAT_1406c8f70)[lVar14]) | 1;
        goto LAB_14055c5ce;
      }
      lVar14 = lVar7;
    } while (lVar7 != 4);
    uVar10 = 0;
LAB_14055c5ce:
    if (uVar10 != 0) goto LAB_14055c5d2;
  }
  else {
LAB_14055c5d2:
    pauVar9 = (undefined1 (*) [16])&local_80;
    if (0xf < uVar16) {
      pauVar9 = pauVar12;
    }
    if ((uVar1 != 0xb) || (iVar15 = memcmp(pauVar9,"atmospheres",0xb), iVar15 != 0)) {
      pauVar9 = (undefined1 (*) [16])&local_80;
      if (0xf < uVar16) {
        pauVar9 = pauVar12;
      }
      if (uVar1 == 6) {
        lVar14 = 0;
        do {
          lVar7 = lVar14 + 1;
          if ((*pauVar9)[lVar14] != (&DAT_1406c8f84)[lVar14]) {
            uVar10 = -(uint)((byte)(*pauVar9)[lVar14] < (byte)(&DAT_1406c8f84)[lVar14]) | 1;
            goto LAB_14055c69e;
          }
          lVar14 = lVar7;
        } while (lVar7 != 6);
        uVar10 = 0;
LAB_14055c69e:
        if (uVar10 == 0) {
          if ((DAT_1419fb688 & 2) == 0) {
            DAT_1419fb688 = (DAT_1419fb688 & 2 | 4) >> 1 | DAT_1419fb688 & 0xfe;
            DAT_1419fb608 = 1;
            _DAT_1419fb5f8 = DAT_1408550c0;
            _DAT_1419fb600 = DAT_1419fb604;
          }
          (**(code **)(DAT_1419fb5f0 + 0x10))();
          goto LAB_14055d246;
        }
      }
      pauVar9 = (undefined1 (*) [16])&local_80;
      if (0xf < uVar16) {
        pauVar9 = pauVar12;
      }
      if (uVar1 == 5) {
        lVar14 = 0;
        do {
          lVar7 = lVar14 + 1;
          if ((*pauVar9)[lVar14] != "water"[lVar14]) {
            uVar10 = -(uint)((byte)(*pauVar9)[lVar14] < (byte)"water"[lVar14]) | 1;
            goto LAB_14055c73e;
          }
          lVar14 = lVar7;
        } while (lVar7 != 5);
        uVar10 = 0;
LAB_14055c73e:
        if (uVar10 == 0) {
          if ((DAT_1419fb5e8 & 2) == 0) {
            DAT_1419fb5e8 = (DAT_1419fb5e8 & 2 | 4) >> 1 | DAT_1419fb5e8 & 0xfe;
            DAT_1419fb568 = 1;
            _DAT_1419fb558 = DAT_1408550c0;
            _DAT_1419fb560 = DAT_1419fb564;
          }
          (**(code **)(DAT_1419fb550 + 0x10))();
          goto LAB_14055d246;
        }
      }
      pauVar9 = (undefined1 (*) [16])&local_80;
      if (0xf < uVar16) {
        pauVar9 = pauVar12;
      }
      if (uVar1 == 6) {
        lVar14 = 0;
        do {
          lVar7 = lVar14 + 1;
          if ((*pauVar9)[lVar14] != "aurora"[lVar14]) {
            uVar10 = -(uint)((byte)(*pauVar9)[lVar14] < (byte)"aurora"[lVar14]) | 1;
            goto LAB_14055c7de;
          }
          lVar14 = lVar7;
        } while (lVar7 != 6);
        uVar10 = 0;
LAB_14055c7de:
        if (uVar10 == 0) {
          if ((DAT_1419fb7c8 & 2) == 0) {
            DAT_1419fb7c8 = (DAT_1419fb7c8 & 2 | 4) >> 1 | DAT_1419fb7c8 & 0xfe;
            DAT_1419fb748 = 1;
            _DAT_1419fb738 = DAT_1408550c0;
            _DAT_1419fb740 = DAT_1419fb744;
          }
          (**(code **)(DAT_1419fb730 + 0x10))();
          goto LAB_14055d246;
        }
      }
      pauVar9 = (undefined1 (*) [16])&local_80;
      if (0xf < uVar16) {
        pauVar9 = pauVar12;
      }
      if ((uVar1 == 10) && (iVar15 = memcmp(pauVar9,"comettails",10), iVar15 == 0)) {
        if ((DAT_1419fb868 & 2) == 0) {
          DAT_1419fb868 = (DAT_1419fb868 & 2 | 4) >> 1 | DAT_1419fb868 & 0xfe;
          DAT_1419fb7e8 = 1;
          _DAT_1419fb7d8 = DAT_1408550c0;
          _DAT_1419fb7e0 = DAT_1419fb7e4;
        }
        (**(code **)(DAT_1419fb7d0 + 0x10))();
      }
      else {
        pauVar9 = (undefined1 (*) [16])&local_80;
        if (0xf < uVar16) {
          pauVar9 = pauVar12;
        }
        if ((uVar1 == 0xe) && (iVar15 = memcmp(pauVar9,"accretiondisks",0xe), iVar15 == 0)) {
          if ((DAT_1419fb908 & 2) == 0) {
            DAT_1419fb908 = (DAT_1419fb908 & 2 | 4) >> 1 | DAT_1419fb908 & 0xfe;
            DAT_1419fb888 = 1;
            _DAT_1419fb878 = DAT_1408550c0;
            _DAT_1419fb880 = DAT_1419fb884;
          }
          (**(code **)(DAT_1419fb870 + 0x10))();
        }
        else {
          pauVar9 = (undefined1 (*) [16])&local_80;
          if (0xf < uVar16) {
            pauVar9 = pauVar12;
          }
          if (uVar1 == 4) {
            lVar14 = 0;
            do {
              lVar7 = lVar14 + 1;
              if ((*pauVar9)[lVar14] != (&DAT_1406c8fc0)[lVar14]) {
                uVar10 = -(uint)((byte)(*pauVar9)[lVar14] < (byte)(&DAT_1406c8fc0)[lVar14]) | 1;
                goto LAB_14055c98e;
              }
              lVar14 = lVar7;
            } while (lVar7 != 4);
            uVar10 = 0;
LAB_14055c98e:
            if (uVar10 == 0) {
              if ((DAT_1419fb9a8 & 2) == 0) {
                DAT_1419fb9a8 = (DAT_1419fb9a8 & 2 | 4) >> 1 | DAT_1419fb9a8 & 0xfe;
                DAT_1419fb928 = 1;
                _DAT_1419fb918 = DAT_1408550c0;
                _DAT_1419fb920 = DAT_1419fb924;
              }
              (**(code **)(DAT_1419fb910 + 0x10))();
              goto LAB_14055d246;
            }
          }
          pauVar9 = (undefined1 (*) [16])&local_80;
          if (0xf < uVar16) {
            pauVar9 = pauVar12;
          }
          if (uVar1 == 6) {
            lVar14 = 0;
            do {
              lVar7 = lVar14 + 1;
              if ((*pauVar9)[lVar14] != "orbits"[lVar14]) {
                uVar10 = -(uint)((byte)(*pauVar9)[lVar14] < (byte)"orbits"[lVar14]) | 1;
                goto LAB_14055ca2e;
              }
              lVar14 = lVar7;
            } while (lVar7 != 6);
            uVar10 = 0;
LAB_14055ca2e:
            if (uVar10 == 0) {
              if ((DAT_1419fc908 & 2) == 0) {
                DAT_1419fc908 = (DAT_1419fc908 & 2 | 4) >> 1 | DAT_1419fc908 & 0xfe;
                DAT_1419fc888 = 1;
                _DAT_1419fc878 = DAT_1408550c0;
                _DAT_1419fc880 = DAT_1419fc884;
              }
              (**(code **)(DAT_1419fc870 + 0x10))();
              goto LAB_14055d246;
            }
          }
          pauVar9 = (undefined1 (*) [16])&local_80;
          if (0xf < uVar16) {
            pauVar9 = pauVar12;
          }
          if ((uVar1 == 10) && (iVar15 = memcmp(pauVar9,"orbitmarks",10), iVar15 == 0)) {
            if (DAT_1419fce40 != 1) {
              _DAT_1419fce3c = 1;
              DAT_1419fce40 = 1;
              _DAT_1419fcda8 = DAT_1408550c0;
              _DAT_1419fcdb0 = DAT_1419fcdb4;
              DAT_1419fcdb8 = 1;
            }
            (**(code **)(DAT_1419fcda0 + 0x10))();
          }
          else {
            pauVar9 = (undefined1 (*) [16])&local_80;
            if (0xf < uVar16) {
              pauVar9 = pauVar12;
            }
            if ((uVar1 == 0xb) && (iVar15 = memcmp(pauVar9,"eclipsemask",0xb), iVar15 == 0)) {
              if ((DAT_1419fc868 & 2) == 0) {
                DAT_1419fc868 = (DAT_1419fc868 & 2 | 4) >> 1 | DAT_1419fc868 & 0xfe;
                DAT_1419fc7e8 = 1;
                _DAT_1419fc7d8 = DAT_1408550c0;
                _DAT_1419fc7e0 = DAT_1419fc7e4;
              }
              (**(code **)(DAT_1419fc7d0 + 0x10))();
            }
            else {
              pauVar9 = (undefined1 (*) [16])&local_80;
              if (0xf < uVar16) {
                pauVar9 = pauVar12;
              }
              if ((uVar1 == 7) && (iVar15 = memcmp(pauVar9,"vectors",7), iVar15 == 0)) {
                if ((DAT_1419fc408 & 2) == 0) {
                  DAT_1419fc408 = (DAT_1419fc408 & 2 | 4) >> 1 | DAT_1419fc408 & 0xfe;
                  DAT_1419fc388 = 1;
                  _DAT_1419fc378 = DAT_1408550c0;
                  _DAT_1419fc380 = DAT_1419fc384;
                }
                (**(code **)(DAT_1419fc370 + 0x10))();
              }
              else {
                pauVar9 = (undefined1 (*) [16])&local_80;
                if (0xf < uVar16) {
                  pauVar9 = pauVar12;
                }
                if ((uVar1 == 10) && (iVar15 = memcmp(pauVar9,"selpointer",10), iVar15 == 0)) {
                  if ((DAT_1419fc728 & 2) == 0) {
                    DAT_1419fc728 = (DAT_1419fc728 & 2 | 4) >> 1 | DAT_1419fc728 & 0xfe;
                    DAT_1419fc6a8 = 1;
                    _DAT_1419fc698 = DAT_1408550c0;
                    _DAT_1419fc6a0 = DAT_1419fc6a4;
                  }
                  (**(code **)(DAT_1419fc690 + 0x10))();
                }
                else {
                  pauVar9 = (undefined1 (*) [16])&local_80;
                  if (0xf < uVar16) {
                    pauVar9 = pauVar12;
                  }
                  if ((uVar1 == 9) && (iVar15 = memcmp(pauVar9,"velvector",9), iVar15 == 0)) {
                    if ((DAT_1419fc7c8 & 2) == 0) {
                      DAT_1419fc7c8 = (DAT_1419fc7c8 & 2 | 4) >> 1 | DAT_1419fc7c8 & 0xfe;
                      DAT_1419fc748 = 1;
                      _DAT_1419fc738 = DAT_1408550c0;
                      _DAT_1419fc740 = DAT_1419fc744;
                    }
                    (**(code **)(DAT_1419fc730 + 0x10))();
                  }
                  else {
                    pauVar9 = (undefined1 (*) [16])&local_80;
                    if (0xf < uVar16) {
                      pauVar9 = pauVar12;
                    }
                    if (uVar1 == 5) {
                      lVar14 = 0;
                      do {
                        lVar7 = lVar14 + 1;
                        if ((*pauVar9)[lVar14] != "grids"[lVar14]) {
                          uVar10 = -(uint)((byte)(*pauVar9)[lVar14] < (byte)"grids"[lVar14]) | 1;
                          goto LAB_14055cd5e;
                        }
                        lVar14 = lVar7;
                      } while (lVar7 != 5);
                      uVar10 = 0;
LAB_14055cd5e:
                      if (uVar10 == 0) {
                        if ((DAT_1419fc0e8 & 2) == 0) {
                          DAT_1419fc0e8 = (DAT_1419fc0e8 & 2 | 4) >> 1 | DAT_1419fc0e8 & 0xfe;
                          DAT_1419fc068 = 1;
                          _DAT_1419fc058 = DAT_1408550c0;
                          _DAT_1419fc060 = DAT_1419fc064;
                        }
                        (**(code **)(DAT_1419fc050 + 0x10))();
                        goto LAB_14055d246;
                      }
                    }
                    pauVar9 = (undefined1 (*) [16])&local_80;
                    if (0xf < uVar16) {
                      pauVar9 = pauVar12;
                    }
                    if ((uVar1 == 0xe) &&
                       (iVar15 = memcmp(pauVar9,"constellations",0xe), iVar15 == 0)) {
                      if ((DAT_1419fca48 & 2) == 0) {
                        DAT_1419fca48 = (DAT_1419fca48 & 2 | 4) >> 1 | DAT_1419fca48 & 0xfe;
                        DAT_1419fc9c8 = 1;
                        _DAT_1419fc9b8 = DAT_1408550c0;
                        _DAT_1419fc9c0 = DAT_1419fc9c4;
                      }
                      (**(code **)(DAT_1419fc9b0 + 0x10))();
                    }
                    else {
                      pauVar9 = (undefined1 (*) [16])&local_80;
                      if (0xf < uVar16) {
                        pauVar9 = pauVar12;
                      }
                      if (uVar1 == 6) {
                        lVar14 = 0;
                        do {
                          lVar7 = lVar14 + 1;
                          if ((*pauVar9)[lVar14] != "labels"[lVar14]) {
                            uVar10 = -(uint)((byte)(*pauVar9)[lVar14] < (byte)"labels"[lVar14]) | 1;
                            goto LAB_14055ce7f;
                          }
                          lVar14 = lVar7;
                        } while (lVar7 != 6);
                        uVar10 = 0;
LAB_14055ce7f:
                        if (uVar10 == 0) {
                          if (DAT_1419fcd70 != 1) {
                            DAT_1419fcd6c = 1;
                            DAT_1419fcd70 = 1;
                            _DAT_1419fccd8 = DAT_1408550c0;
                            _DAT_1419fcce0 = DAT_1419fcce4;
                            DAT_1419fcce8 = 1;
                          }
                          (**(code **)(DAT_1419fccd0 + 0x10))();
                          goto LAB_14055d246;
                        }
                      }
                      pauVar9 = (undefined1 (*) [16])&local_80;
                      if (0xf < uVar16) {
                        pauVar9 = pauVar12;
                      }
                      if ((uVar1 == 7) && (iVar15 = memcmp(pauVar9,"markers",7), iVar15 == 0)) {
                        if ((DAT_1419fc9a8 & 2) == 0) {
                          DAT_1419fc9a8 = (DAT_1419fc9a8 & 2 | 4) >> 1 | DAT_1419fc9a8 & 0xfe;
                          DAT_1419fc928 = 1;
                          _DAT_1419fc918 = DAT_1408550c0;
                          _DAT_1419fc920 = DAT_1419fc924;
                        }
                        (**(code **)(DAT_1419fc910 + 0x10))();
                      }
                      else {
                        pauVar9 = (undefined1 (*) [16])&local_80;
                        if (0xf < uVar16) {
                          pauVar9 = pauVar12;
                        }
                        if ((uVar1 == 0xb) &&
                           (iVar15 = memcmp(pauVar9,"nightlights",0xb), iVar15 == 0)) {
                          if ((DAT_1419fbc28 & 2) == 0) {
                            DAT_1419fbc28 = (DAT_1419fbc28 & 2 | 4) >> 1 | DAT_1419fbc28 & 0xfe;
                            DAT_1419fbba8 = 1;
                            _DAT_1419fbb98 = DAT_1408550c0;
                            _DAT_1419fbba0 = DAT_1419fbba4;
                          }
                          (**(code **)(DAT_1419fbb90 + 0x10))();
                        }
                        else {
                          pauVar9 = (undefined1 (*) [16])&local_80;
                          if (0xf < uVar16) {
                            pauVar9 = pauVar12;
                          }
                          if ((uVar1 == 8) && (iVar15 = memcmp(pauVar9,"eclipses",8), iVar15 == 0))
                          {
                            if ((DAT_1419fbb88 & 2) == 0) {
                              DAT_1419fbb88 = (DAT_1419fbb88 & 2 | 4) >> 1 | DAT_1419fbb88 & 0xfe;
                              DAT_1419fbb08 = 1;
                              _DAT_1419fbaf8 = DAT_1408550c0;
                              _DAT_1419fbb00 = DAT_1419fbb04;
                            }
                            (**(code **)(DAT_1419fbaf0 + 0x10))();
                          }
                          else {
                            pauVar9 = (undefined1 (*) [16])&local_80;
                            if (0xf < uVar16) {
                              pauVar9 = pauVar12;
                            }
                            if ((uVar1 == 0xb) &&
                               (iVar15 = memcmp(pauVar9,"planetshine",0xb), iVar15 == 0)) {
                              if ((DAT_1419fbae8 & 2) == 0) {
                                DAT_1419fbae8 = (DAT_1419fbae8 & 2 | 4) >> 1 | DAT_1419fbae8 & 0xfe;
                                DAT_1419fba68 = 1;
                                _DAT_1419fba58 = DAT_1408550c0;
                                _DAT_1419fba60 = DAT_1419fba64;
                              }
                              (**(code **)(DAT_1419fba50 + 0x10))();
                            }
                            else {
                              pauVar9 = (undefined1 (*) [16])&local_80;
                              if (0xf < uVar16) {
                                pauVar9 = pauVar12;
                              }
                              if ((uVar1 == 10) &&
                                 (iVar15 = memcmp(pauVar9,"lensflares",10), iVar15 == 0)) {
                                if ((DAT_1419fbcc8 & 2) == 0) {
                                  DAT_1419fbcc8 =
                                       (DAT_1419fbcc8 & 2 | 4) >> 1 | DAT_1419fbcc8 & 0xfe;
                                  DAT_1419fbc48 = 1;
                                  _DAT_1419fbc38 = DAT_1408550c0;
                                  _DAT_1419fbc40 = DAT_1419fbc44;
                                }
                                (**(code **)(DAT_1419fbc30 + 0x10))();
                              }
                              else {
                                pauVar9 = (undefined1 (*) [16])&local_80;
                                if (0xf < uVar16) {
                                  pauVar9 = pauVar12;
                                }
                                if ((uVar1 == 0xc) &&
                                   (iVar15 = memcmp(pauVar9,"pseudoflares",0xc), iVar15 == 0)) {
                                  if ((DAT_1419fbe08 & 2) == 0) {
                                    DAT_1419fbe08 =
                                         (DAT_1419fbe08 & 2 | 4) >> 1 | DAT_1419fbe08 & 0xfe;
                                    DAT_1419fbd88 = 1;
                                    _DAT_1419fbd78 = DAT_1408550c0;
                                    _DAT_1419fbd80 = DAT_1419fbd84;
                                  }
                                  (**(code **)(DAT_1419fbd70 + 0x10))();
                                }
                                else {
                                  FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
                                }
                              }
                            }
                          }
                        }
                      }
                    }
                  }
                }
              }
            }
          }
        }
      }
      goto LAB_14055d246;
    }
  }
  if ((DAT_1419fb728 & 2) == 0) {
    DAT_1419fb728 = (DAT_1419fb728 & 2 | 4) >> 1 | DAT_1419fb728 & 0xfe;
    DAT_1419fb6a8 = 1;
    _DAT_1419fb698 = DAT_1408550c0;
    _DAT_1419fb6a0 = DAT_1419fb6a4;
  }
  (**(code **)(DAT_1419fb690 + 0x10))();
LAB_14055d246:
  if (0xf < uVar16) {
    pauVar9 = pauVar12;
    if ((0xfff < uVar16 + 1) &&
       (pauVar9 = *(undefined1 (**) [16])(pauVar12[-1] + 8),
       0x1f < (ulonglong)((longlong)pauVar12 + (-8 - (longlong)pauVar9)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pauVar9);
  }
  return;
}



/* 14055d310  FUN_14055d310  size=713 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 713 bytes, 158 instrs, 21 branches; api: FUN_14014aa00; text: "Syntax error
   '%s' "; callers: 0, callees: 17 */

void FUN_14055d310(char param_1)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  char cVar4;
  longlong lVar5;
  longlong *plVar6;
  undefined4 extraout_XMM0_Da;
  uint uVar7;
  undefined1 auStackY_418 [32];
  uint local_3e8 [2];
  longlong local_3e0 [5];
  seSelection local_3b8;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_418;
  local_3e0[1] = 0;
  local_3e0[2] = 0;
  local_3e0[3] = 7;
  local_3e0[0] = 0;
  local_3e8[0] = 0x3f000000;
  cVar4 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar4 == '\0') {
    FUN_1402c4820(DAT_1419d2638,local_3e0,1);
  }
  else {
    FUN_1402c7850(DAT_1419d2638,local_3e0,0);
    plVar3 = DAT_1419d2638;
    cVar4 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406864d4);
    if (cVar4 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Da,&DAT_1406864d4);
    }
    else {
      iVar1 = (int)plVar3[9];
      lVar5 = (longlong)iVar1;
      if (iVar1 < (int)plVar3[3]) {
        *(int *)(plVar3 + 9) = iVar1 + 1;
        lVar2 = *plVar3;
        if (*(int *)(lVar2 + lVar5 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar5 * 0x28),&DAT_14069165c,local_3e8);
        }
        else if ((*(byte *)(plVar3 + 0x75) & 2) == 0) {
          plVar6 = plVar3 + 0x85;
          if (0xf < (ulonglong)plVar3[0x88]) {
            plVar6 = (longlong *)*plVar6;
          }
          FUN_14029ddb0(plVar6,*(undefined4 *)(lVar2 + 0x1c + lVar5 * 0x28),"Syntax error \'%s\'\n")
          ;
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar2 + 8 + lVar5 * 0x28));
        }
      }
    }
    iVar1 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
    if ((iVar1 < 0x40) && (*(char *)((longlong)iVar1 + 0x354 + (longlong)DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 9) =
           *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar1 * 4 + 0x254);
    }
  }
  if (local_3e0[2] == 0) {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
  }
  else {
    seSelection::seSelection(&local_3b8);
    cVar4 = FUN_14059cfa0(&local_3b8,local_3e0);
    if (cVar4 == '\0') {
      FUN_140566c70(&DAT_1419c1210,DAT_1407f2a44);
    }
    else {
      uVar7 = local_3e8[0];
      if (param_1 == '\0') {
        uVar7 = local_3e8[0] ^ 0x80000000;
      }
      FUN_1405975e0(&local_3b8,uVar7);
    }
                    /* inlined constructor: seSelection::seSelection */
    local_3b8.vftablePtr = &seSelection::vftable;
    FUN_14001b890(&local_3b8.seSelection_data.offset_0x78);
    FUN_14001b890(&local_3b8.seSelection_data.offset_0x58);
    FUN_14001b890(&local_3b8.seSelection_data.offset_0x38);
    FUN_14001b890(&local_3b8.seSelection_data.offset_0x18);
    FUN_14001b890(&local_3b8.seSelectionBasic_data.field_0x1f8);
                    /* inlined constructor: seSelectionBasic::seSelectionBasic */
    local_3b8.vftablePtr = (seSelection_vftable *)&seSelectionBasic::vftable;
    FUN_14001b7b0(&local_3b8.seSelectionBasic_data.offset_0x60);
    FUN_14001b890(&local_3b8.seSelectionBasic_data.offset_0x40);
  }
  if (7 < (ulonglong)local_3e0[3]) {
    if ((0xfff < local_3e0[3] * 2 + 2U) &&
       (0x1f < (local_3e0[0] - *(longlong *)(local_3e0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14055d5e0  FUN_14055d5e0  size=596 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 596 bytes, 147 instrs, 18 branches; api: FUN_14014aa00; callers: 0, callees: 7
    */

void FUN_14055d5e0(void)

{
  char cVar1;
  int iVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined1 auStackY_88 [32];
  longlong local_58 [7];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_88;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 7;
  local_58[0] = 0;
  cVar1 = FUN_1402c4820(DAT_1419d2638,local_58);
  if (cVar1 == '\0') {
    if (*(int *)PTR_DAT_14075eba8 == 0) {
      seContainer<seMainMenu,void_(__cdecl_seMainMenu::*)(void)___ptr64>::
      seContainer<seMainMenu,void_(__cdecl_seMainMenu::*)(void)___ptr64>_Constructor_or_Destructor
                (0x1407eb970);
    }
  }
  else {
    plVar4 = (longlong *)((longlong)&PTR_DAT_1407eab00 + (longlong)*(int *)(PTR_DAT_1407eab00 + 4));
    uVar3 = FUN_140255050(local_58 + 4,local_58);
    iVar2 = FUN_140210aa0(plVar4,uVar3);
    if (iVar2 != -1) {
      (**(code **)(*plVar4 + 0x30))(plVar4);
    }
    if (7 < local_20) {
      if ((0xfff < local_20 * 2 + 2) &&
         (0x1f < (local_58[4] - *(longlong *)(local_58[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (iVar2 == -1) {
      plVar4 = (longlong *)
               ((longlong)&PTR_DAT_1407e9d90 + (longlong)*(int *)(PTR_DAT_1407e9d90 + 4));
      uVar3 = FUN_140255050(local_58 + 4,local_58);
      iVar2 = FUN_140210aa0(plVar4,uVar3);
      if (iVar2 != -1) {
        (**(code **)(*plVar4 + 0x30))(plVar4);
      }
      if (7 < local_20) {
        if ((0xfff < local_20 * 2 + 2) &&
           (0x1f < (local_58[4] - *(longlong *)(local_58[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (iVar2 == -1) {
        FUN_140566c70(&DAT_1419c1210,DAT_1407f2a64);
      }
    }
  }
  if (7 < (ulonglong)local_58[3]) {
    if ((0xfff < local_58[3] * 2 + 2U) &&
       (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14055d840  FUN_14055d840  size=644 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 644 bytes, 153 instrs, 18 branches; api: FUN_14014aa00; callers: 0, callees: 8
    */

void FUN_14055d840(void)

{
  int iVar1;
  bool bVar2;
  char cVar3;
  int iVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong lVar7;
  undefined1 auStackY_88 [32];
  longlong local_58 [7];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_88;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 7;
  local_58[0] = 0;
  cVar3 = FUN_1402c4820(DAT_1419d2638,local_58);
  if (cVar3 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
  }
  else {
    iVar1 = *(int *)(PTR_DAT_1407eab00 + 4);
    plVar6 = (longlong *)((longlong)&PTR_DAT_1407eab00 + (longlong)iVar1);
    uVar5 = FUN_140255050(local_58 + 4,local_58);
    iVar4 = FUN_140210aa0(plVar6,uVar5);
    if (iVar4 == -1) {
      bVar2 = false;
    }
    else {
      if (*(longlong *)
           ((longlong)iVar4 * 0x2e00 + 0x40 + *(longlong *)((longlong)iVar1 + 0x1407eb3a0)) == 0) {
        (**(code **)(*plVar6 + 0x98))(plVar6);
      }
      else {
        (**(code **)(*plVar6 + 0xa0))(plVar6,iVar4);
      }
      bVar2 = true;
    }
    if (7 < local_20) {
      if ((0xfff < local_20 * 2 + 2) &&
         (0x1f < (local_58[4] - *(longlong *)(local_58[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (!bVar2) {
      iVar1 = *(int *)(PTR_DAT_1407e9d90 + 4);
      FUN_140255050(local_58 + 4,local_58);
      uVar5 = seProgrammableMenu::vfunction22
                        ((seProgrammableMenu *)((longlong)&PTR_DAT_1407e9d90 + (longlong)iVar1));
      if (7 < local_20) {
        lVar7 = local_58[4];
        if ((0xfff < local_20 * 2 + 2) &&
           (lVar7 = *(longlong *)(local_58[4] + -8), 0x1f < (local_58[4] - lVar7) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(lVar7);
      }
      if ((char)uVar5 == '\0') {
        FUN_140566c70(&DAT_1419c1210,DAT_1407f2a64);
      }
    }
  }
  if (7 < (ulonglong)local_58[3]) {
    if ((0xfff < local_58[3] * 2 + 2U) &&
       (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14055dad0  FUN_14055dad0  size=289 */

/* [analysis] engine; 289 bytes, 66 instrs, 11 branches; text: "CrossfadeDuration" "Syntax error
   '%s' "; callers: 0, callees: 7 */

void FUN_14055dad0(void)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  char cVar4;
  longlong lVar5;
  float *pfVar6;
  longlong *plVar7;
  undefined8 extraout_XMM0_Qa;
  double local_res8 [4];
  
  pfVar6 = (float *)&DAT_140eb8558;
  if (DAT_140eb8550 != (float *)0x0) {
    pfVar6 = DAT_140eb8550;
  }
  local_res8[0] = (double)*pfVar6;
  cVar4 = FUN_1402c72f0(DAT_1419d2638);
  plVar3 = DAT_1419d2638;
  if (cVar4 != '\0') {
    cVar4 = FUN_1402c53c0(DAT_1419d2638,"CrossfadeDuration");
    if (cVar4 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa,"CrossfadeDuration");
    }
    else {
      iVar1 = (int)plVar3[9];
      lVar5 = (longlong)iVar1;
      if (iVar1 < (int)plVar3[3]) {
        *(int *)(plVar3 + 9) = iVar1 + 1;
        lVar2 = *plVar3;
        if (*(int *)(lVar2 + lVar5 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar5 * 0x28),&DAT_1406800e0,local_res8);
        }
        else if ((*(byte *)(plVar3 + 0x75) & 2) == 0) {
          plVar7 = plVar3 + 0x85;
          if (0xf < (ulonglong)plVar3[0x88]) {
            plVar7 = (longlong *)*plVar7;
          }
          FUN_14029ddb0(plVar7,*(undefined4 *)(lVar2 + 0x1c + lVar5 * 0x28),"Syntax error \'%s\'\n")
          ;
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar2 + 8 + lVar5 * 0x28));
        }
      }
    }
    iVar1 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
    if ((iVar1 < 0x40) && (*(char *)((longlong)iVar1 + 0x354 + (longlong)DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 9) =
           *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar1 * 4 + 0x254);
    }
  }
  FUN_140399270(&DAT_140eb7850,(float)local_res8[0]);
  return;
}



/* 14055dc00  FUN_14055dc00  size=289 */

/* [analysis] engine; 289 bytes, 66 instrs, 11 branches; text: "CrossfadeDuration" "Syntax error
   '%s' "; callers: 0, callees: 7 */

void FUN_14055dc00(void)

{
  int iVar1;
  longlong lVar2;
  longlong *plVar3;
  char cVar4;
  longlong lVar5;
  float *pfVar6;
  longlong *plVar7;
  undefined8 extraout_XMM0_Qa;
  double local_res8 [4];
  
  pfVar6 = (float *)&DAT_140eb8558;
  if (DAT_140eb8550 != (float *)0x0) {
    pfVar6 = DAT_140eb8550;
  }
  local_res8[0] = (double)*pfVar6;
  cVar4 = FUN_1402c72f0(DAT_1419d2638);
  plVar3 = DAT_1419d2638;
  if (cVar4 != '\0') {
    cVar4 = FUN_1402c53c0(DAT_1419d2638,"CrossfadeDuration");
    if (cVar4 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa,"CrossfadeDuration");
    }
    else {
      iVar1 = (int)plVar3[9];
      lVar5 = (longlong)iVar1;
      if (iVar1 < (int)plVar3[3]) {
        *(int *)(plVar3 + 9) = iVar1 + 1;
        lVar2 = *plVar3;
        if (*(int *)(lVar2 + lVar5 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar5 * 0x28),&DAT_1406800e0,local_res8);
        }
        else if ((*(byte *)(plVar3 + 0x75) & 2) == 0) {
          plVar7 = plVar3 + 0x85;
          if (0xf < (ulonglong)plVar3[0x88]) {
            plVar7 = (longlong *)*plVar7;
          }
          FUN_14029ddb0(plVar7,*(undefined4 *)(lVar2 + 0x1c + lVar5 * 0x28),"Syntax error \'%s\'\n")
          ;
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar2 + 8 + lVar5 * 0x28));
        }
      }
    }
    iVar1 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
    if ((iVar1 < 0x40) && (*(char *)((longlong)iVar1 + 0x354 + (longlong)DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 9) =
           *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar1 * 4 + 0x254);
    }
  }
  FUN_140399340(&DAT_140eb7850,(float)local_res8[0]);
  return;
}



/* 14055dd30  FUN_14055dd30  size=579 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 579 bytes, 134 instrs, 21 branches; api: FUN_14014aa00; text:
   "CrossfadeDuration" "Syntax error '%s' "; callers: 0, callees: 14 */

void FUN_14055dd30(void)

{
  undefined4 uVar1;
  longlong lVar2;
  longlong *plVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  undefined4 *puVar7;
  longlong *plVar8;
  undefined4 extraout_XMM0_Da;
  undefined1 auStackY_68 [32];
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 7;
  local_30[0] = 0;
  puVar7 = &DAT_140eb8558;
  if (DAT_140eb8550 != (undefined4 *)0x0) {
    puVar7 = DAT_140eb8550;
  }
  uVar1 = *puVar7;
  cVar4 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c7120(DAT_1419d2638,local_30);
    if (cVar4 == '\0') {
      FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
      goto LAB_14055df09;
    }
  }
  else {
    FUN_1402c7850();
    plVar3 = DAT_1419d2638;
    cVar4 = FUN_1402c53c0(DAT_1419d2638,"CrossfadeDuration");
    if (cVar4 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Da,"CrossfadeDuration");
    }
    else {
      iVar5 = (int)plVar3[9];
      lVar6 = (longlong)iVar5;
      if (iVar5 < (int)plVar3[3]) {
        *(int *)(plVar3 + 9) = iVar5 + 1;
        lVar2 = *plVar3;
        if (*(int *)(lVar2 + lVar6 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar6 * 0x28),&DAT_1406800e0);
        }
        else if ((*(byte *)(plVar3 + 0x75) & 2) == 0) {
          plVar8 = plVar3 + 0x85;
          if (0xf < (ulonglong)plVar3[0x88]) {
            plVar8 = (longlong *)*plVar8;
          }
          FUN_14029ddb0(plVar8,*(undefined4 *)(lVar2 + 0x1c + lVar6 * 0x28));
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar2 + 8 + lVar6 * 0x28));
        }
      }
    }
    iVar5 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
    if ((iVar5 < 0x40) && (*(char *)((longlong)iVar5 + 0x354 + (longlong)DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 9) =
           *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar5 * 4 + 0x254);
    }
  }
  iVar5 = FUN_140399520(&DAT_140eb7850,local_30,uVar1);
  if (iVar5 == 1) {
    FUN_140566c70(&DAT_1419c1210,DAT_1407f1fac);
  }
  else if (iVar5 == 3) {
    FUN_140550a50(&DAT_1419c1210,DAT_1407f3804);
  }
LAB_14055df09:
  if (7 < (ulonglong)local_30[3]) {
    if ((0xfff < local_30[3] * 2 + 2U) &&
       (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14055df80  FUN_14055df80  size=2050 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2050 bytes, 457 instrs, 75 branches; api: FUN_14014aa00; text: "Object"
   "Syntax error '%s' " "Color"; callers: 0, callees: 16 */

void FUN_14055df80(void)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  undefined8 *puVar5;
  longlong *plVar6;
  longlong *plVar7;
  undefined8 ******ppppppuVar8;
  uint uVar9;
  ulonglong *puVar10;
  longlong lVar11;
  undefined8 *puVar12;
  undefined4 uVar13;
  bool bVar14;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 uVar15;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM0_Qa_04;
  undefined1 auStackY_c8 [32];
  undefined8 ******local_90;
  undefined8 uStack_88;
  ulonglong local_80;
  ulonglong local_78;
  ulonglong local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong uStack_58;
  undefined8 ******local_50 [2];
  longlong local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  uStack_88 = 0;
  local_80 = 0;
  local_78 = 7;
  local_90 = (undefined8 ******)0x0;
  uStack_68 = 0;
  local_60 = 0;
  uStack_58 = 7;
  local_70 = 0;
  cVar2 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c7120(DAT_1419d2638,&local_90);
    if (cVar2 == '\0') {
      FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
    }
    else {
      uVar13 = 0xffffffff;
      if (local_80 == 0) {
        DAT_140eaf138 = 0xffffffff;
        DAT_140eaf1c0 = (undefined8 *)0x0;
        _DAT_140eaf128 = _DAT_140eaf118;
        _DAT_140eaf130 = _DAT_140eaf120;
        _DAT_140eaf100 = DAT_140eaf0f8;
        _DAT_140eaf110 = DAT_140eaf108;
      }
      else {
        puVar12 = &DAT_140eaeae8;
        if (7 < DAT_140eaeb00) {
          puVar12 = DAT_140eaeae8;
        }
        ppppppuVar8 = &local_90;
        if (7 < local_78) {
          ppppppuVar8 = local_90;
        }
        lVar11 = DAT_140eaea60;
        if (local_80 == DAT_140eaeaf8) {
          iVar3 = FUN_14001eda0(ppppppuVar8,puVar12);
          lVar11 = DAT_140eaea60;
          if (iVar3 == 0) {
            puVar12 = &DAT_140eae960;
LAB_14055e611:
            _DAT_140eaf128 = _DAT_140eaf118;
            _DAT_140eaf130 = _DAT_140eaf120;
            _DAT_140eaf100 = DAT_140eaf0f8;
            _DAT_140eaf110 = DAT_140eaf108;
            _DAT_140eaf0e8 = DAT_1408550c0;
            DAT_140eaf138 = uVar13;
            DAT_140eaf1c0 = puVar12;
            goto LAB_14055e68b;
          }
        }
        for (; lVar11 != 0; lVar11 = *(longlong *)(lVar11 + 0xf0)) {
          puVar12 = (undefined8 *)FUN_140361aa0(lVar11,&local_90);
          if (puVar12 != (undefined8 *)0x0) goto LAB_14055e611;
        }
        puVar12 = (undefined8 *)0x0;
        iVar3 = 0;
        puVar10 = &DAT_140eb2d90;
        do {
          puVar5 = &DAT_140eb2d78 + (longlong)iVar3 * 5;
          if (7 < *puVar10) {
            puVar5 = (undefined8 *)puVar10[-3];
          }
          ppppppuVar8 = &local_90;
          if (7 < local_78) {
            ppppppuVar8 = local_90;
          }
          if ((local_80 == puVar10[-1]) &&
             ((local_80 == 0 || (iVar4 = FUN_14001eda0(ppppppuVar8,puVar5), iVar4 == 0)))) {
            uVar13 = (&DAT_140eb2d70)[(longlong)iVar3 * 10];
            goto LAB_14055e611;
          }
          iVar3 = iVar3 + 1;
          puVar10 = puVar10 + 5;
        } while (iVar3 < 0xb);
        FUN_140566c70(&DAT_1419c1210,DAT_1407f2a64);
      }
    }
    goto LAB_14055e68b;
  }
  FUN_1402c7850();
  if (local_80 == 0) {
    DAT_140eaf138 = 0xffffffff;
    DAT_140eaf1c0 = (undefined8 *)0x0;
    _DAT_140eaf128 = _DAT_140eaf118;
    _DAT_140eaf130 = _DAT_140eaf120;
    _DAT_140eaf100 = DAT_140eaf0f8;
    _DAT_140eaf110 = DAT_140eaf108;
  }
  else {
    uVar13 = 0xffffffff;
    puVar12 = &DAT_140eaeae8;
    if (7 < DAT_140eaeb00) {
      puVar12 = DAT_140eaeae8;
    }
    ppppppuVar8 = &local_90;
    if (7 < local_78) {
      ppppppuVar8 = local_90;
    }
    lVar11 = DAT_140eaea60;
    if (local_80 == DAT_140eaeaf8) {
      iVar3 = FUN_14001eda0(ppppppuVar8,puVar12);
      lVar11 = DAT_140eaea60;
      if (iVar3 != 0) goto joined_r0x00014055e0ae;
      puVar12 = &DAT_140eae960;
LAB_14055e199:
      bVar14 = true;
      if (*(int *)(puVar12 + 0x30) != 0x10) {
LAB_14055e2d5:
        plVar6 = DAT_1419d2638;
        DAT_140eaf138 = 0xffffffff;
        DAT_140eaf1c0 = (undefined8 *)0x0;
        _DAT_140eaf128 = _DAT_140eaf118;
        _DAT_140eaf130 = _DAT_140eaf120;
        _DAT_140eaf100 = DAT_140eaf0f8;
        _DAT_140eaf110 = DAT_140eaf108;
        cVar2 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406864d4);
        if (cVar2 == '\0') {
          FUN_1402c4fd0(extraout_XMM0_Qa_02,&DAT_1406864d4);
        }
        else {
          iVar3 = (int)plVar6[9];
          lVar11 = (longlong)iVar3;
          if (iVar3 < (int)plVar6[3]) {
            *(int *)(plVar6 + 9) = iVar3 + 1;
            lVar1 = *plVar6;
            if (*(int *)(lVar1 + lVar11 * 0x28) == 7) {
              FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar11 * 0x28),&DAT_1406800e0);
            }
            else if ((*(byte *)(plVar6 + 0x75) & 2) == 0) {
              plVar7 = plVar6 + 0x85;
              if (0xf < (ulonglong)plVar6[0x88]) {
                plVar7 = (longlong *)*plVar7;
              }
              FUN_14029ddb0(plVar7,*(undefined4 *)(lVar1 + 0x1c + lVar11 * 0x28));
            }
            else {
              FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar11 * 0x28));
            }
          }
        }
        plVar6 = DAT_1419d2638;
        cVar2 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406c8f3c);
        if (cVar2 == '\0') {
          FUN_1402c4fd0(extraout_XMM0_Qa_03,&DAT_1406c8f3c);
        }
        else {
          iVar3 = (int)plVar6[9];
          lVar11 = (longlong)iVar3;
          if (iVar3 < (int)plVar6[3]) {
            *(int *)(plVar6 + 9) = iVar3 + 1;
            lVar1 = *plVar6;
            if (*(int *)(lVar1 + lVar11 * 0x28) == 7) {
              FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar11 * 0x28),&DAT_1406800e0);
            }
            else if ((*(byte *)(plVar6 + 0x75) & 2) == 0) {
              plVar7 = plVar6 + 0x85;
              if (0xf < (ulonglong)plVar6[0x88]) {
                plVar7 = (longlong *)*plVar7;
              }
              FUN_14029ddb0(plVar7,*(undefined4 *)(lVar1 + 0x1c + lVar11 * 0x28));
            }
            else {
              FUN_14029dca0("Syntax error \'%s\'\n");
            }
          }
        }
        cVar2 = FUN_1402c53c0(DAT_1419d2638,"Color");
        if (cVar2 == '\0') {
          FUN_1402c4fd0(extraout_XMM0_Qa_04,"Color");
        }
        else {
          FUN_1402c6f00(extraout_XMM0_Qa_04,&DAT_140eaf128);
        }
        _DAT_140eaf0e8 = DAT_1408550c0;
        DAT_140eaf138 = uVar13;
        DAT_140eaf1c0 = puVar12;
        goto LAB_14055e161;
      }
      cVar2 = FUN_1402c53c0(DAT_1419d2638,"Object");
      if (cVar2 == '\0') {
        cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa,"Object");
        uVar15 = extraout_XMM0_Qa_00;
      }
      else {
        cVar2 = FUN_1402c7120(extraout_XMM0_Qa,&local_70);
        uVar15 = extraout_XMM0_Qa_01;
      }
      if (cVar2 != '\0') {
        FUN_140196000(uVar15,local_50);
        uVar9 = 0;
        if (*(int *)((longlong)puVar12 + 0x29c) != 0) {
          lVar11 = 0;
          do {
            puVar5 = (undefined8 *)(puVar12[0x4a] + 0x270 + lVar11);
            ppppppuVar8 = local_50;
            if (7 < local_38) {
              ppppppuVar8 = local_50[0];
            }
            plVar6 = puVar5 + 2;
            if (7 < (ulonglong)puVar5[3]) {
              puVar5 = (undefined8 *)*puVar5;
            }
            if ((*plVar6 == local_40) &&
               ((*plVar6 == 0 || (iVar3 = FUN_14001eda0(puVar5,ppppppuVar8), iVar3 == 0)))) {
              puVar12 = (undefined8 *)((longlong)(int)uVar9 * 0x5d8 + puVar12[0x4a]);
              goto LAB_14055e265;
            }
            uVar9 = uVar9 + 1;
            lVar11 = lVar11 + 0x5d8;
          } while (uVar9 < *(uint *)((longlong)puVar12 + 0x29c));
        }
        puVar12 = (undefined8 *)0x0;
LAB_14055e265:
        if (7 < local_38) {
          if ((0xfff < local_38 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)local_50[0][-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        bVar14 = puVar12 != (undefined8 *)0x0;
      }
      if (bVar14) goto LAB_14055e2d5;
    }
    else {
joined_r0x00014055e0ae:
      for (; lVar11 != 0; lVar11 = *(longlong *)(lVar11 + 0xf0)) {
        puVar12 = (undefined8 *)FUN_140361aa0(lVar11,&local_90);
        if (puVar12 != (undefined8 *)0x0) goto LAB_14055e199;
      }
      puVar12 = (undefined8 *)0x0;
      iVar3 = 0;
      puVar10 = &DAT_140eb2d90;
      do {
        puVar5 = &DAT_140eb2d78 + (longlong)iVar3 * 5;
        if (7 < *puVar10) {
          puVar5 = (undefined8 *)puVar10[-3];
        }
        ppppppuVar8 = &local_90;
        if (7 < local_78) {
          ppppppuVar8 = local_90;
        }
        if ((local_80 == puVar10[-1]) &&
           ((local_80 == 0 || (iVar4 = FUN_14001eda0(ppppppuVar8,puVar5), iVar4 == 0)))) {
          uVar13 = (&DAT_140eb2d70)[(longlong)iVar3 * 10];
          goto LAB_14055e199;
        }
        iVar3 = iVar3 + 1;
        puVar10 = puVar10 + 5;
      } while (iVar3 < 0xb);
    }
    FUN_140566c70(&DAT_1419c1210,DAT_1407f2a64);
  }
LAB_14055e161:
  iVar3 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
  if (iVar3 < 0x40) {
    if (*(char *)((longlong)iVar3 + 0x354 + (longlong)DAT_1419d2638) != '\0') {
      *(undefined4 *)(DAT_1419d2638 + 9) =
           *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar3 * 4 + 0x254);
    }
  }
LAB_14055e68b:
  if (7 < uStack_58) {
    if ((0xfff < uStack_58 * 2 + 2) && (0x1f < (local_70 - *(longlong *)(local_70 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_60 = 0;
  uStack_58 = 7;
  local_70 = local_70 & 0xffffffffffff0000;
  if (7 < local_78) {
    if ((0xfff < local_78 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14055e790  FUN_14055e790  size=1121 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1121 bytes, 247 instrs, 36 branches; api: FUN_14014aa00; text: "PosPix"
   "WinColor" "TextColor" "Visible" "Highlighted" "Active"; callers: 0, callees: 12 */

void FUN_14055e790(void)

{
  longlong lVar1;
  char cVar2;
  byte bVar3;
  int iVar4;
  int iVar5;
  undefined8 ******ppppppuVar6;
  longlong *plVar7;
  ulonglong *puVar8;
  undefined8 *puVar9;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined1 auStackY_78 [32];
  byte local_48 [8];
  undefined8 local_40;
  undefined8 ******local_38;
  undefined8 uStack_30;
  ulonglong local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_78;
  cVar2 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar2 == '\0') {
    puVar9 = (undefined8 *)(DAT_1419d2638 + 0x408);
    if (0xf < *(ulonglong *)(DAT_1419d2638 + 0x420)) {
      puVar9 = (undefined8 *)*puVar9;
    }
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4,puVar9);
  }
  else {
    uStack_30 = 0;
    local_28 = 0;
    local_20 = 7;
    local_38 = (undefined8 ******)0x0;
    FUN_1402c7850(DAT_1419d2638,&local_38,0);
    puVar9 = &DAT_140eaeae8;
    if (7 < DAT_140eaeb00) {
      puVar9 = DAT_140eaeae8;
    }
    ppppppuVar6 = &local_38;
    if (7 < local_20) {
      ppppppuVar6 = local_38;
    }
    lVar1 = DAT_140eaea60;
    if ((local_28 == DAT_140eaeaf8) &&
       ((local_28 == 0 ||
        (iVar4 = FUN_14001eda0(ppppppuVar6,puVar9), lVar1 = DAT_140eaea60, iVar4 == 0)))) {
      plVar7 = &DAT_140eae960;
LAB_14055e843:
      if (plVar7 != (longlong *)0x0) {
        if (plVar7[0x1d] != 0) {
          local_40 = 0;
          cVar2 = FUN_1402c53c0(DAT_1419d2638,&DAT_140694258);
          if (cVar2 == '\0') {
            cVar2 = FUN_1402c4fd0(extraout_XMM0_Da,&DAT_140694258);
          }
          else {
            cVar2 = FUN_1402c6f00(extraout_XMM0_Da,&local_40,2);
          }
          if (cVar2 != '\0') {
            lVar1 = plVar7[0x1d];
            (**(code **)(*plVar7 + 0x80))
                      (plVar7,(float)local_40 * *(float *)(lVar1 + 0x1b8) +
                              *(float *)(lVar1 + 0x1b0),
                       local_40._4_4_ * *(float *)(lVar1 + 0x1bc) + *(float *)(lVar1 + 0x1b4));
          }
          cVar2 = FUN_1402c53c0(DAT_1419d2638,"PosPix");
          if (cVar2 == '\0') {
            cVar2 = FUN_1402c4fd0(extraout_XMM0_Da_00,"PosPix");
          }
          else {
            cVar2 = FUN_1402c6f00(extraout_XMM0_Da_00,&local_40,2);
          }
          if (cVar2 != '\0') {
            (**(code **)(*plVar7 + 0x80))
                      (plVar7,(float)local_40 + *(float *)(plVar7[0x1d] + 0x1b0),
                       local_40._4_4_ + *(float *)(plVar7[0x1d] + 0x1b4));
          }
        }
        cVar2 = FUN_1402c53c0(DAT_1419d2638,"WinColor");
        if (cVar2 == '\0') {
          FUN_1402c4fd0(extraout_XMM0_Da_01,"WinColor");
        }
        else {
          FUN_1402c6f00(extraout_XMM0_Da_01,plVar7 + 1,4);
        }
        cVar2 = FUN_1402c53c0(DAT_1419d2638,"TextColor");
        if (cVar2 == '\0') {
          FUN_1402c4fd0(extraout_XMM0_Da_02,"TextColor");
        }
        else {
          FUN_1402c6f00(extraout_XMM0_Da_02,plVar7 + 9,4);
        }
        cVar2 = FUN_1402c7a30(DAT_1419d2638,"Visible",local_48);
        if (cVar2 != '\0') {
          *(byte *)(plVar7 + 0x49) = *(byte *)(plVar7 + 0x49) & 0xf7;
          *(byte *)(plVar7 + 0x49) = *(byte *)(plVar7 + 0x49) | (local_48[0] & 1) << 3;
        }
        cVar2 = FUN_1402c7a30(DAT_1419d2638,"Highlighted",local_48);
        if (cVar2 != '\0') {
          *(byte *)((longlong)plVar7 + 0x249) = *(byte *)((longlong)plVar7 + 0x249) & 0xfe;
          *(byte *)((longlong)plVar7 + 0x249) =
               *(byte *)((longlong)plVar7 + 0x249) | local_48[0] & 1;
        }
        cVar2 = FUN_1402c7a30(DAT_1419d2638,"Active",local_48);
        if (cVar2 != '\0') {
          *(byte *)((longlong)plVar7 + 0x249) = *(byte *)((longlong)plVar7 + 0x249) & 0xf7;
          *(byte *)((longlong)plVar7 + 0x249) =
               *(byte *)((longlong)plVar7 + 0x249) | (local_48[0] & 1) << 3;
        }
        cVar2 = FUN_1402c7a30(DAT_1419d2638,"Disabled");
        if (cVar2 != '\0') {
          *(byte *)(plVar7 + 0x49) = *(byte *)(plVar7 + 0x49) & 0xfb;
          bVar3 = 0;
          if (local_48[0] == 0) {
            bVar3 = 4;
          }
          *(byte *)(plVar7 + 0x49) = *(byte *)(plVar7 + 0x49) | bVar3;
        }
      }
    }
    else {
      for (; lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0xf0)) {
        plVar7 = (longlong *)FUN_140361aa0(lVar1,&local_38);
        if (plVar7 != (longlong *)0x0) goto LAB_14055e843;
      }
      iVar4 = 0;
      puVar8 = &DAT_140eb2d90;
      do {
        puVar9 = &DAT_140eb2d78 + (longlong)iVar4 * 5;
        if (7 < *puVar8) {
          puVar9 = (undefined8 *)puVar8[-3];
        }
        ppppppuVar6 = &local_38;
        if (7 < local_20) {
          ppppppuVar6 = local_38;
        }
        if ((local_28 == puVar8[-1]) &&
           ((local_28 == 0 || (iVar5 = FUN_14001eda0(ppppppuVar6,puVar9), iVar5 == 0))))
        goto LAB_14055e938;
        iVar4 = iVar4 + 1;
        puVar8 = puVar8 + 5;
      } while (iVar4 < 0xb);
      FUN_140566c70(&DAT_1419c1210,DAT_1407f2a64);
    }
LAB_14055e938:
    iVar4 = *(int *)(DAT_1419d2638 + 0x4c);
    if ((iVar4 < 0x40) && (*(char *)((longlong)iVar4 + 0x354 + DAT_1419d2638) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 0x48) =
           *(undefined4 *)(DAT_1419d2638 + 0x254 + (longlong)iVar4 * 4);
    }
    if (7 < local_20) {
      if ((0xfff < local_20 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_38 + (-8 - (longlong)local_38[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 14055ec00  FUN_14055ec00  size=73 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 73 bytes, 15 instrs, 1 branches; callers: 0, callees: 0 */

void FUN_14055ec00(void)

{
  _DAT_140d806b0 = 0;
  DAT_140d806b8 = (code *)0x0;
  (**(code **)(DAT_140d7f570 + 0xb0))(&DAT_140d7f570);
  if (DAT_140d806b8 != (code *)0x0) {
    (*DAT_140d806b8)();
  }
  *(byte *)(DAT_1419d2638 + 0x3a8) = *(byte *)(DAT_1419d2638 + 0x3a8) & 0xef;
  return;
}



/* 14055ec50  FUN_14055ec50  size=970 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 970 bytes, 206 instrs, 17 branches; api: FUN_14014aa00; callers: 0, callees:
   10 */

void FUN_14055ec50(void)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 ****ppppuVar3;
  undefined2 *puVar4;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStackY_c8 [32];
  undefined8 ****local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulonglong local_78;
  undefined2 local_70;
  undefined6 uStack_6e;
  undefined8 local_60;
  ulonglong uStack_58;
  longlong local_50 [4];
  undefined2 local_30;
  undefined6 uStack_2e;
  undefined8 local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  cVar1 = FUN_1402c7120(DAT_1419d2638,local_50,0);
  if (cVar1 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
  }
  else {
    local_90 = (undefined8 ****)0x0;
    uStack_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_14001f2d0(&local_90,&DAT_140682e1c,0);
    uVar2 = FUN_1403958c0(&DAT_1407efea0,&local_30,local_50);
    uVar2 = FUN_140196000(extraout_XMM0_Qa,&local_70,uVar2);
    _DAT_140d80288 = &DAT_1407f27ec;
    _DAT_140d80570 = 0;
    DAT_140d80328 = DAT_140d80328 | 8;
    DAT_140d80610 = DAT_140d80610 & 0xf7;
    FUN_14024ba70(uVar2,1,0);
    ppppuVar3 = &local_90;
    if (7 < local_78) {
      ppppuVar3 = local_90;
    }
    FUN_140018ff0(&DAT_140d7f7c0,ppppuVar3,local_80);
    (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
    puVar4 = &local_70;
    if (7 < uStack_58) {
      puVar4 = (undefined2 *)CONCAT62(uStack_6e,local_70);
    }
    FUN_140018ff0(&DAT_140d7fd90,puVar4);
    _DAT_140d7fd08 = 0x49742400;
    uVar2 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    FUN_14024ba70(uVar2,1,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
    (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    if ((DAT_140d80328 & 8) != 0) {
      (**(code **)(DAT_140d800e0 + 0x98))(&DAT_140d800e0);
    }
    if ((DAT_140d80610 & 8) != 0) {
      (**(code **)(DAT_140d803c8 + 0x98))(&DAT_140d803c8);
    }
    _DAT_140d806b0 = &LAB_140565880;
    DAT_140d806b8 = &LAB_140565870;
    FUN_14035aeb0(&DAT_140d7f570);
    (**(code **)(DAT_140d7f570 + 0xa8))(&DAT_140d7f570);
    DAT_140850628 = &DAT_140d7f560;
    if (7 < uStack_58) {
      if ((0xfff < uStack_58 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_6e,local_70) - *(longlong *)(CONCAT62(uStack_6e,local_70) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_60 = 0;
    uStack_58 = 7;
    local_70 = 0;
    if (7 < uStack_18) {
      if ((0xfff < uStack_18 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_2e,local_30) - *(longlong *)(CONCAT62(uStack_2e,local_30) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_20 = 0;
    uStack_18 = 7;
    local_30 = 0;
    if (7 < local_78) {
      if ((0xfff < local_78 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    *(byte *)(DAT_1419d2638 + 0x3a8) = *(byte *)(DAT_1419d2638 + 0x3a8) | 0x10;
  }
  if (7 < (ulonglong)local_50[3]) {
    if ((0xfff < local_50[3] * 2 + 2U) &&
       (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14055f030  FUN_14055f030  size=942 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 942 bytes, 202 instrs, 17 branches; api: FUN_14014aa00; callers: 0, callees:
   10 */

void FUN_14055f030(void)

{
  char cVar1;
  undefined8 uVar2;
  undefined8 ****ppppuVar3;
  undefined2 *puVar4;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStackY_c8 [32];
  undefined8 ****local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulonglong local_78;
  undefined2 local_70;
  undefined6 uStack_6e;
  undefined8 local_60;
  ulonglong uStack_58;
  longlong local_50 [4];
  undefined2 local_30;
  undefined6 uStack_2e;
  undefined8 local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 7;
  local_50[0] = 0;
  cVar1 = FUN_1402c7120(DAT_1419d2638,local_50,0);
  if (cVar1 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
  }
  else {
    local_90 = (undefined8 ****)0x0;
    uStack_88 = 0;
    local_80 = 0;
    local_78 = 0;
    FUN_14001f2d0(&local_90,&DAT_140682e1c,0);
    uVar2 = FUN_1403958c0(&DAT_1407efea0,&local_30,local_50);
    uVar2 = FUN_140196000(extraout_XMM0_Qa,&local_70,uVar2);
    _DAT_140d80288 = 0;
    _DAT_140d80570 = 0;
    DAT_140d80328 = DAT_140d80328 & 0xf7;
    DAT_140d80610 = DAT_140d80610 & 0xf7;
    FUN_14024ba70(uVar2,1,0);
    ppppuVar3 = &local_90;
    if (7 < local_78) {
      ppppuVar3 = local_90;
    }
    FUN_140018ff0(&DAT_140d7f7c0,ppppuVar3,local_80);
    (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
    puVar4 = &local_70;
    if (7 < uStack_58) {
      puVar4 = (undefined2 *)CONCAT62(uStack_6e,local_70);
    }
    FUN_140018ff0(&DAT_140d7fd90,puVar4);
    _DAT_140d7fd08 = 0x49742400;
    uVar2 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    FUN_14024ba70(uVar2,1,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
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
    if (7 < uStack_58) {
      if ((0xfff < uStack_58 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_6e,local_70) - *(longlong *)(CONCAT62(uStack_6e,local_70) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_60 = 0;
    uStack_58 = 7;
    local_70 = 0;
    if (7 < uStack_18) {
      if ((0xfff < uStack_18 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_2e,local_30) - *(longlong *)(CONCAT62(uStack_2e,local_30) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_20 = 0;
    uStack_18 = 7;
    local_30 = 0;
    if (7 < local_78) {
      if ((0xfff < local_78 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  if (7 < (ulonglong)local_50[3]) {
    if ((0xfff < local_50[3] * 2 + 2U) &&
       (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14055f3f0  FUN_14055f3f0  size=644 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 644 bytes, 147 instrs, 26 branches; api: FUN_14014aa00; callers: 0, callees: 8
    */

void FUN_14055f3f0(void)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  longlong *plVar5;
  undefined8 ****ppppuVar6;
  undefined8 *puVar7;
  longlong *plVar8;
  undefined1 auStackY_68 [32];
  undefined8 ****local_38;
  undefined8 uStack_30;
  longlong local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  uStack_30 = 0;
  local_28 = 0;
  local_20 = 7;
  local_38 = (undefined8 ****)0x0;
  cVar2 = FUN_1402c7120(DAT_1419d2638,&local_38,0);
  plVar8 = DAT_140808430;
  if (cVar2 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
    goto LAB_14055f605;
  }
  for (; plVar8 != (longlong *)0x0; plVar8 = (longlong *)plVar8[1]) {
    plVar5 = plVar8 + 0x33;
    ppppuVar6 = &local_38;
    if (7 < local_20) {
      ppppuVar6 = local_38;
    }
    if (7 < (ulonglong)plVar8[0x36]) {
      plVar5 = (longlong *)*plVar5;
    }
    if ((plVar8[0x35] == local_28) &&
       ((plVar8[0x35] == 0 || (iVar3 = FUN_14001eda0(plVar5,ppppuVar6), iVar3 == 0)))) {
      (**(code **)(*plVar8 + 0x30))(plVar8);
      goto LAB_14055f605;
    }
  }
  puVar7 = &DAT_140eaeae8;
  if (7 < DAT_140eaeb00) {
    puVar7 = DAT_140eaeae8;
  }
  ppppuVar6 = &local_38;
  if (7 < local_20) {
    ppppuVar6 = local_38;
  }
  lVar1 = DAT_140eaea60;
  if ((local_28 == DAT_140eaeaf8) &&
     ((local_28 == 0 || (iVar3 = FUN_14001eda0(ppppuVar6,puVar7), lVar1 = DAT_140eaea60, iVar3 == 0)
      ))) {
    plVar8 = &DAT_140eae960;
LAB_14055f4f5:
    if ((int)plVar8[0x30] == 2) {
      if ((*(byte *)(plVar8 + 0xb5) & 8) != 0) {
        uVar4 = *(uint *)((longlong)plVar8 + 0x5a4) & 0xfffffffc;
        if ((*(byte *)(plVar8 + 0xb5) & 1) != 0) {
          uVar4 = *(uint *)((longlong)plVar8 + 0x5a4) & 0xfffffffd | 1;
        }
        *(uint *)((longlong)plVar8 + 0x5a4) = uVar4;
        FUN_14035a9f0(plVar8);
        uVar4 = *(uint *)((longlong)plVar8 + 0x5a4) & 3;
        if ((uVar4 == 0) || (uVar4 == 1)) {
          (**(code **)(*plVar8 + 0xa8))(plVar8);
          goto LAB_14055f605;
        }
        if (uVar4 != 2) goto LAB_14055f605;
      }
      (**(code **)(*plVar8 + 0xb0))(plVar8);
      goto LAB_14055f605;
    }
  }
  else {
    for (; lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0xf0)) {
      plVar8 = (longlong *)FUN_140361aa0(lVar1,&local_38);
      if (plVar8 != (longlong *)0x0) goto LAB_14055f4f5;
    }
  }
  FUN_140566c70(&DAT_1419c1210,DAT_1407f2a64);
LAB_14055f605:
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



/* 14055f680  FUN_14055f680  size=1046 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1046 bytes, 247 instrs, 43 branches; api: FUN_14014aa00; callers: 0, callees:
   11 */

void FUN_14055f680(void)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  longlong *plVar5;
  undefined8 ******ppppppuVar6;
  undefined8 *puVar7;
  undefined8 uVar8;
  longlong *plVar9;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined1 auStackY_a8 [32];
  undefined8 ******local_78;
  undefined8 uStack_70;
  longlong local_68;
  ulonglong local_60;
  ulonglong local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong uStack_40;
  ulonglong local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  uStack_70 = 0;
  local_68 = 0;
  local_60 = 7;
  local_78 = (undefined8 ******)0x0;
  uStack_30 = 0;
  local_28 = 0;
  uStack_20 = 7;
  local_38 = 0;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 7;
  local_58 = 0;
  cVar2 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar2 == '\0') {
    FUN_1402c7120(DAT_1419d2638,&local_78,0);
    plVar9 = DAT_140808430;
  }
  else {
    FUN_1402c7850();
    cVar2 = FUN_1402c53c0(DAT_1419d2638,&DAT_14068f534);
    if (cVar2 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa,&DAT_14068f534);
    }
    else {
      FUN_1402c7120(extraout_XMM0_Qa,&local_38,1);
    }
    cVar2 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406c8ee8);
    if (cVar2 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_00,&DAT_1406c8ee8);
    }
    else {
      FUN_1402c7120(extraout_XMM0_Qa_00,&local_58,1);
    }
    iVar3 = *(int *)(DAT_1419d2638 + 0x4c);
    plVar9 = DAT_140808430;
    if ((iVar3 < 0x40) && (*(char *)(DAT_1419d2638 + 0x354 + (longlong)iVar3) != '\0')) {
      *(undefined4 *)(DAT_1419d2638 + 0x48) =
           *(undefined4 *)(DAT_1419d2638 + 0x254 + (longlong)iVar3 * 4);
      plVar9 = DAT_140808430;
    }
  }
  for (; plVar9 != (longlong *)0x0; plVar9 = (longlong *)plVar9[1]) {
    plVar5 = plVar9 + 0x33;
    ppppppuVar6 = &local_78;
    if (7 < local_60) {
      ppppppuVar6 = local_78;
    }
    if (7 < (ulonglong)plVar9[0x36]) {
      plVar5 = (longlong *)*plVar5;
    }
    if ((plVar9[0x35] == local_68) &&
       ((plVar9[0x35] == 0 || (iVar3 = FUN_14001eda0(plVar5,ppppppuVar6), iVar3 == 0)))) {
      (**(code **)(*plVar9 + 0x28))(plVar9);
      cVar2 = (**(code **)(*plVar9 + 0x60))(plVar9,&local_38);
      if ((cVar2 == '\0') ||
         (cVar2 = (**(code **)(*plVar9 + 0x68))(plVar9,&local_58), cVar2 == '\0'))
      goto LAB_14055f91c;
      goto LAB_14055f957;
    }
  }
  puVar7 = &DAT_140eaeae8;
  if (7 < DAT_140eaeb00) {
    puVar7 = DAT_140eaeae8;
  }
  ppppppuVar6 = &local_78;
  if (7 < local_60) {
    ppppppuVar6 = local_78;
  }
  lVar1 = DAT_140eaea60;
  if ((local_68 == DAT_140eaeaf8) &&
     ((local_68 == 0 ||
      (iVar3 = FUN_14001eda0(ppppppuVar6,puVar7), lVar1 = DAT_140eaea60, iVar3 == 0)))) {
    plVar9 = &DAT_140eae960;
LAB_14055f84a:
    if ((int)plVar9[0x30] != 2) goto LAB_14055f908;
    if ((*(byte *)(plVar9 + 0xb5) & 8) == 0) {
LAB_14055f928:
      (**(code **)(*plVar9 + 0xa8))(plVar9);
LAB_14055f931:
      iVar3 = 0;
    }
    else {
      *(uint *)((longlong)plVar9 + 0x5a4) = *(uint *)((longlong)plVar9 + 0x5a4) & 0xfffffffe;
      *(uint *)((longlong)plVar9 + 0x5a4) = *(uint *)((longlong)plVar9 + 0x5a4) | 2;
      FUN_14035a9f0(plVar9);
      uVar4 = *(uint *)((longlong)plVar9 + 0x5a4) & 3;
      if ((uVar4 == 0) || (uVar4 == 1)) goto LAB_14055f928;
      if (uVar4 != 2) goto LAB_14055f931;
      (**(code **)(*plVar9 + 0xb0))(plVar9);
      iVar3 = 0;
    }
  }
  else {
    for (; lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0xf0)) {
      plVar9 = (longlong *)FUN_140361aa0(lVar1,&local_78);
      if (plVar9 != (longlong *)0x0) goto LAB_14055f84a;
    }
LAB_14055f908:
    iVar3 = 1;
  }
  if (iVar3 == 1) {
    uVar8 = DAT_1407f2a64;
  }
  else {
    if ((iVar3 != 2) && (iVar3 != 3)) goto LAB_14055f957;
LAB_14055f91c:
    uVar8 = DAT_1407f26d4;
  }
  FUN_140566c70(&DAT_1419c1210,uVar8);
LAB_14055f957:
  if (7 < uStack_40) {
    if ((0xfff < uStack_40 * 2 + 2) && (0x1f < (local_58 - *(longlong *)(local_58 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_48 = 0;
  uStack_40 = 7;
  local_58 = local_58 & 0xffffffffffff0000;
  if (7 < uStack_20) {
    if ((0xfff < uStack_20 * 2 + 2) && (0x1f < (local_38 - *(longlong *)(local_38 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_28 = 0;
  uStack_20 = 7;
  local_38 = local_38 & 0xffffffffffff0000;
  if (7 < local_60) {
    if ((0xfff < local_60 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 14055faa0  FUN_14055faa0  size=301 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 301 bytes, 72 instrs, 10 branches; api: FUN_14014aa00; text: "LOG: %s, line
   %i: %s "; callers: 0, callees: 5 */

void FUN_14055faa0(void)

{
  char cVar1;
  undefined8 *puVar2;
  undefined1 auStackY_68 [32];
  longlong local_38 [7];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  local_38[1] = 0;
  local_38[2] = 0;
  local_38[3] = 0xf;
  local_38[0] = 0;
  cVar1 = FUN_1402c8860(DAT_1419d2638,local_38);
  if (cVar1 == '\0') {
    FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
  }
  else {
    puVar2 = (undefined8 *)(DAT_1419d2638 + 0x428);
    if (0xf < *(ulonglong *)(DAT_1419d2638 + 0x440)) {
      puVar2 = (undefined8 *)*puVar2;
    }
    FUN_14029dec0("LOG: %s, line %i: %s\n",puVar2);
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



/* 14055fc30  FUN_14055fc30  size=3956 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 3956 bytes, 955 instrs, 140 branches; api: FUN_14014aa00; resolves: AlignX,
   AlignY; text: "Syntax error '%s' " "AlignX" "AlignY" "Color" "center" "right"; callers: 0,
   callees: 21 */

void FUN_14055fc30(void)

{
  undefined8 *puVar1;
  byte *pbVar2;
  char cVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  char cVar6;
  uint uVar7;
  undefined1 *puVar8;
  byte *pbVar9;
  undefined8 uVar10;
  longlong *plVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong *plVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined8 *puVar17;
  byte bVar18;
  uint uVar19;
  ulonglong uVar20;
  ulonglong uVar21;
  undefined1 *puVar22;
  undefined1 (*pauVar23) [16];
  undefined1 (*pauVar24) [16];
  longlong lVar25;
  int iVar26;
  byte bVar27;
  undefined8 unaff_R15;
  undefined1 (*pauVar28) [16];
  bool bVar29;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM0_Qa_04;
  undefined8 extraout_XMM0_Qa_05;
  undefined8 extraout_XMM0_Qa_06;
  undefined4 uVar30;
  undefined4 uVar31;
  undefined4 uVar32;
  undefined4 uVar33;
  undefined1 auStackY_148 [32];
  float local_118;
  uint local_114;
  uint local_110;
  float local_10c;
  ulonglong local_108;
  ulonglong local_100;
  undefined1 (*local_f8) [16];
  undefined1 local_f0 [16];
  ulonglong local_e0;
  ulonglong uStack_d8;
  undefined1 (*local_d0) [16];
  longlong lStack_c8;
  ulonglong local_c0;
  ulonglong uStack_b8;
  undefined8 local_b0;
  undefined8 uStack_a8;
  ulonglong local_a0;
  ulonglong uStack_98;
  undefined8 local_90;
  undefined8 uStack_88;
  ulonglong local_80;
  ulonglong uStack_78;
  longlong local_70 [3];
  ulonglong local_58;
  ulonglong local_50;
  
  local_50 = DAT_140759980 ^ (ulonglong)auStackY_148;
  lStack_c8 = 0;
  local_c0 = 0;
  uStack_b8 = 7;
  local_d0 = (undefined1 (*) [16])0x0;
  uVar20 = CONCAT71((int7)((ulonglong)unaff_R15 >> 8),2);
  local_114 = (uint)uVar20;
  local_110 = CONCAT31(local_110._1_3_,0x40);
  _DAT_1407f3ff0 = _DAT_1407fb840;
  uRam00000001407f3ff8 = _DAT_1407fb848;
  DAT_1407f4002 = 0;
  DAT_1407f3fec = 0x40a00000;
  cVar6 = FUN_1402c72f0(DAT_1419d2638);
  if (cVar6 == '\0') {
    cVar6 = FUN_1402c7120(DAT_1419d2638,&local_d0,0);
    if (cVar6 == '\0') {
      FUN_140566e50(&DAT_1419c1210,DAT_1407f26d4);
      pauVar24 = local_d0;
      uVar20 = uStack_b8;
    }
    else {
      uVar10 = FUN_1403958c0(&DAT_1407efea0,local_70,&local_d0);
      local_118 = 0.0;
      FUN_140196000(extraout_XMM0_Qa_06,local_f0,uVar10,&local_118);
      plVar11 = (longlong *)FUN_140023f10(local_f0,0);
      pauVar24 = (undefined1 (*) [16])*plVar11;
      lVar25 = plVar11[1];
      uVar21 = plVar11[2];
      uVar20 = plVar11[3];
      plVar11[2] = 0;
      plVar11[3] = 7;
      *(undefined2 *)plVar11 = 0;
      if (7 < uStack_b8) {
        if ((0xfff < uStack_b8 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_d0 + (-8 - *(longlong *)(local_d0[-1] + 8))))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_d0 = pauVar24;
      lStack_c8 = lVar25;
      local_c0 = uVar21;
      uStack_b8 = uVar20;
      if (7 < uStack_d8) {
        if ((0xfff < uStack_d8 * 2 + 2) &&
           (0x1f < (local_f0._0_8_ - *(longlong *)(local_f0._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_e0 = 0;
      uStack_d8 = 7;
      auVar5._14_2_ = 0;
      auVar5._0_14_ = local_f0._2_14_;
      local_f0 = auVar5 << 0x10;
      if (7 < local_58) {
        if ((0xfff < local_58 * 2 + 2) &&
           (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      DAT_1407f4002 = 0x42;
      local_f0 = ZEXT816(0);
      local_e0 = 0;
      uStack_d8 = 0;
      pauVar23 = (undefined1 (*) [16])&local_d0;
      if (7 < uVar20) {
        pauVar23 = pauVar24;
      }
      if (0x7ffffffffffffffe < uVar21) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (uVar21 < 8) {
        local_e0 = uVar21;
        uStack_d8 = 7;
        local_f0 = *pauVar23;
      }
      else {
        uVar13 = uVar21 | 7;
        if (uVar13 < 0x7fffffffffffffff) {
          if (uVar13 < 10) {
            uVar13 = 10;
          }
          uVar12 = uVar13 + 1;
          if (0x7fffffffffffffff < uVar12) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ae00();
          }
        }
        else {
          uVar12 = 0x7fffffffffffffff;
          uVar13 = 0x7ffffffffffffffe;
        }
        uVar10 = FUN_14001ae20(uVar12 * 2);
        local_f0._0_8_ = uVar10;
        local_e0 = uVar21;
        uStack_d8 = uVar13;
        FUN_1405f3b80(uVar10,pauVar23);
      }
      FUN_1404351e0(&DAT_1407f3fb0,local_f0);
    }
    goto LAB_14056079c;
  }
  local_10c = -1e+38;
  local_118 = -1e+38;
  uStack_a8 = 0;
  local_a0 = 0;
  uVar21 = 0xf;
  local_100 = 0xf;
  uStack_98 = 0xf;
  local_b0 = (undefined1 (*) [16])0x0;
  uStack_88 = 0;
  local_80 = 0;
  local_108 = 0xf;
  uStack_78 = 0xf;
  local_90 = (undefined1 (*) [16])0x0;
  FUN_1402c7850(DAT_1419d2638,&local_d0);
  plVar11 = DAT_1419d2638;
  cVar6 = FUN_1402c53c0(DAT_1419d2638,&DAT_1406864d4);
  if (cVar6 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa,&DAT_1406864d4);
  }
  else {
    iVar26 = (int)plVar11[9];
    lVar25 = (longlong)iVar26;
    if (iVar26 < (int)plVar11[3]) {
      *(int *)(plVar11 + 9) = iVar26 + 1;
      lVar15 = *plVar11;
      if (*(int *)(lVar15 + lVar25 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar15 + 8 + lVar25 * 0x28),&DAT_14069165c);
      }
      else if ((*(byte *)(plVar11 + 0x75) & 2) == 0) {
        plVar14 = plVar11 + 0x85;
        if (0xf < (ulonglong)plVar11[0x88]) {
          plVar14 = (longlong *)*plVar14;
        }
        FUN_14029ddb0(plVar14,*(undefined4 *)(lVar15 + 0x1c + lVar25 * 0x28));
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n");
      }
    }
  }
  plVar11 = DAT_1419d2638;
  cVar6 = FUN_1402c53c0(DAT_1419d2638,&DAT_14068ade8);
  if (cVar6 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_00,&DAT_14068ade8);
  }
  else {
    iVar26 = (int)plVar11[9];
    lVar25 = (longlong)iVar26;
    if (iVar26 < (int)plVar11[3]) {
      *(int *)(plVar11 + 9) = iVar26 + 1;
      lVar15 = *plVar11;
      if (*(int *)(lVar15 + lVar25 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar15 + 8 + lVar25 * 0x28),&DAT_14069165c);
      }
      else if ((*(byte *)(plVar11 + 0x75) & 2) == 0) {
        plVar14 = plVar11 + 0x85;
        if (0xf < (ulonglong)plVar11[0x88]) {
          plVar14 = (longlong *)*plVar14;
        }
        FUN_14029ddb0(plVar14,*(undefined4 *)(lVar15 + 0x1c + lVar25 * 0x28));
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n");
      }
    }
  }
  plVar11 = DAT_1419d2638;
  cVar6 = FUN_1402c53c0(DAT_1419d2638,&DAT_14068adf0);
  if (cVar6 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_01,&DAT_14068adf0);
  }
  else {
    iVar26 = (int)plVar11[9];
    lVar25 = (longlong)iVar26;
    if (iVar26 < (int)plVar11[3]) {
      *(int *)(plVar11 + 9) = iVar26 + 1;
      lVar15 = *plVar11;
      if (*(int *)(lVar15 + lVar25 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar15 + 8 + lVar25 * 0x28),&DAT_14069165c);
      }
      else if ((*(byte *)(plVar11 + 0x75) & 2) == 0) {
        plVar14 = plVar11 + 0x85;
        if (0xf < (ulonglong)plVar11[0x88]) {
          plVar14 = (longlong *)*plVar14;
        }
        FUN_14029ddb0(plVar14,*(undefined4 *)(lVar15 + 0x1c + lVar25 * 0x28));
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n");
      }
    }
  }
  cVar6 = FUN_1402c53c0(DAT_1419d2638,"AlignX");
  if (cVar6 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_02,"AlignX");
    uVar13 = 0xf;
    uVar12 = 0;
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_02,&local_b0);
    local_100 = uStack_98;
    uVar13 = uStack_98;
    uVar12 = local_a0;
  }
  cVar6 = FUN_1402c53c0(DAT_1419d2638,"AlignY");
  if (cVar6 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_03,"AlignY");
    uVar16 = 0;
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_03,&local_90);
    local_108 = uStack_78;
    uVar16 = local_80;
  }
  cVar6 = FUN_1402c53c0(DAT_1419d2638,"Color");
  if (cVar6 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_04,"Color");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_04,&DAT_1407f3ff0);
  }
  pauVar24 = local_b0;
  if (uVar12 != 0) {
    local_f0 = ZEXT816(0);
    pauVar23 = (undefined1 (*) [16])&local_b0;
    if (0xf < uVar13) {
      pauVar23 = local_b0;
    }
    if (0x7fffffffffffffff < uVar12) goto LAB_140560ad2;
    if (uVar12 < 0x10) {
      local_e0 = uVar12;
      uVar20 = 0xf;
      uStack_d8 = 0xf;
      local_f0 = *pauVar23;
      puVar22 = local_f0._0_8_;
      uVar30 = local_f0._0_4_;
      uVar31 = local_f0._4_4_;
      uVar32 = local_f0._8_4_;
      uVar33 = local_f0._12_4_;
    }
    else {
      uVar20 = uVar12 | 0xf;
      if (uVar20 < 0x8000000000000000) {
        if (uVar20 < 0x16) {
          uVar20 = 0x16;
        }
      }
      else {
        uVar20 = 0x7fffffffffffffff;
      }
      puVar22 = (undefined1 *)FUN_14001ae20(uVar20 + 1);
      local_f0._0_8_ = puVar22;
      local_e0 = uVar12;
      uStack_d8 = uVar20;
      FUN_1405f3b80(puVar22,pauVar23);
      uVar30 = local_f0._0_4_;
      uVar31 = local_f0._4_4_;
      uVar32 = local_f0._8_4_;
      uVar33 = local_f0._12_4_;
    }
    lVar25 = 0;
    iVar26 = 0;
    if (uVar12 != 0) {
      while( true ) {
        puVar8 = local_f0;
        if (0xf < uVar20) {
          puVar8 = puVar22;
        }
        cVar6 = puVar8[lVar25];
        cVar3 = cVar6 + ' ';
        if (0x19 < (byte)(cVar6 + 0xbfU)) {
          cVar3 = cVar6;
        }
        puVar8 = local_f0;
        if (0xf < uVar20) {
          puVar8 = puVar22;
        }
        puVar8[lVar25] = cVar3;
        iVar26 = iVar26 + 1;
        lVar25 = lVar25 + 1;
        if (local_e0 <= (ulonglong)(longlong)iVar26) break;
        uVar20 = uStack_d8;
        puVar22 = (undefined1 *)local_f0._0_8_;
      }
      uVar30 = local_f0._0_4_;
      uVar31 = local_f0._4_4_;
      uVar32 = local_f0._8_4_;
      uVar33 = local_f0._12_4_;
    }
    if (0xf < local_100) {
      if ((0xfff < local_100 + 1) &&
         (0x1f < (ulonglong)((longlong)pauVar24 + (-8 - *(longlong *)(pauVar24[-1] + 8)))))
      goto LAB_140560adb;
      thunk_FUN_14014aa00();
    }
    local_b0 = (undefined1 (*) [16])CONCAT44(uVar31,uVar30);
    uStack_a8._4_4_ = uVar33;
    uStack_a8._0_4_ = uVar32;
    local_a0 = local_e0;
    uStack_98 = uStack_d8;
    puVar1 = (undefined8 *)CONCAT44(uVar31,uVar30);
    local_100 = uStack_d8;
    puVar17 = &local_b0;
    if (0xf < uStack_d8) {
      puVar17 = puVar1;
    }
    if (local_e0 == 4) {
      lVar25 = 0;
      do {
        lVar15 = lVar25 + 1;
        if (*(byte *)((longlong)puVar17 + lVar25) != (&DAT_1406c8eb0)[lVar25]) {
          uVar19 = -(uint)(*(byte *)((longlong)puVar17 + lVar25) < (byte)(&DAT_1406c8eb0)[lVar25]) |
                   1;
          goto LAB_14056017d;
        }
        lVar25 = lVar15;
      } while (lVar15 != 4);
      uVar19 = 0;
LAB_14056017d:
      if (uVar19 == 0) {
        uVar20 = 1;
        goto LAB_14056025d;
      }
    }
    puVar17 = &local_b0;
    if (0xf < uStack_d8) {
      puVar17 = puVar1;
    }
    if (local_e0 == 6) {
      lVar25 = 0;
      do {
        lVar15 = lVar25 + 1;
        if (*(byte *)((longlong)puVar17 + lVar25) != "center"[lVar25]) {
          uVar19 = -(uint)(*(byte *)((longlong)puVar17 + lVar25) < (byte)"center"[lVar25]) | 1;
          goto LAB_1405601ce;
        }
        lVar25 = lVar15;
      } while (lVar15 != 6);
      uVar19 = 0;
LAB_1405601ce:
      if (uVar19 == 0) {
        uVar20 = 2;
        goto LAB_14056025d;
      }
    }
    puVar17 = &local_b0;
    if (0xf < uStack_d8) {
      puVar17 = puVar1;
    }
    if (local_e0 == 5) {
      lVar25 = 0;
      do {
        lVar15 = lVar25 + 1;
        if (*(byte *)((longlong)puVar17 + lVar25) != "right"[lVar25]) {
          uVar20 = (ulonglong)(local_114 & 0xff);
          if ((-(uint)(*(byte *)((longlong)puVar17 + lVar25) < (byte)"right"[lVar25]) | 1) == 0) {
            uVar20 = 4;
          }
          goto LAB_14056025d;
        }
        lVar25 = lVar15;
      } while (lVar15 != 5);
      uVar20 = 4;
    }
    else {
      uVar20 = (ulonglong)local_114;
    }
  }
LAB_14056025d:
  pauVar24 = local_90;
  bVar27 = (byte)uVar20;
  local_f8 = local_b0;
  if (uVar16 == 0) {
    uVar21 = local_108;
LAB_14056049e:
    uVar19 = local_110;
  }
  else {
    local_f0 = ZEXT816(0);
    pauVar23 = (undefined1 (*) [16])&local_90;
    if (0xf < local_108) {
      pauVar23 = local_90;
    }
    if (0x7fffffffffffffff < uVar16) {
LAB_140560ad2:
      local_f0 = ZEXT816(0);
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (uVar16 < 0x10) {
      local_e0 = uVar16;
      uStack_d8 = 0xf;
      local_f0 = *pauVar23;
      puVar22 = local_f0._0_8_;
      uVar30 = local_f0._0_4_;
      uVar31 = local_f0._4_4_;
      uVar32 = local_f0._8_4_;
      uVar33 = local_f0._12_4_;
    }
    else {
      uVar21 = uVar16 | 0xf;
      if (uVar21 < 0x8000000000000000) {
        if (uVar21 < 0x16) {
          uVar21 = 0x16;
        }
      }
      else {
        uVar21 = 0x7fffffffffffffff;
      }
      puVar22 = (undefined1 *)FUN_14001ae20(uVar21 + 1);
      local_f0._0_8_ = puVar22;
      local_e0 = uVar16;
      uStack_d8 = uVar21;
      FUN_1405f3b80(puVar22,pauVar23);
      uVar30 = local_f0._0_4_;
      uVar31 = local_f0._4_4_;
      uVar32 = local_f0._8_4_;
      uVar33 = local_f0._12_4_;
    }
    iVar26 = 0;
    if (uVar16 != 0) {
      lVar25 = 0;
      while( true ) {
        puVar8 = local_f0;
        if (0xf < uVar21) {
          puVar8 = puVar22;
        }
        cVar6 = puVar8[lVar25];
        cVar3 = cVar6 + ' ';
        if (0x19 < (byte)(cVar6 + 0xbfU)) {
          cVar3 = cVar6;
        }
        puVar8 = local_f0;
        if (0xf < uVar21) {
          puVar8 = puVar22;
        }
        puVar8[lVar25] = cVar3;
        iVar26 = iVar26 + 1;
        lVar25 = lVar25 + 1;
        if (local_e0 <= (ulonglong)(longlong)iVar26) break;
        puVar22 = (undefined1 *)local_f0._0_8_;
        uVar21 = uStack_d8;
      }
      uVar30 = local_f0._0_4_;
      uVar31 = local_f0._4_4_;
      uVar32 = local_f0._8_4_;
      uVar33 = local_f0._12_4_;
    }
    if (0xf < local_108) {
      pauVar23 = pauVar24;
      if ((0xfff < local_108 + 1) &&
         (pauVar23 = *(undefined1 (**) [16])(pauVar24[-1] + 8),
         0x1f < (ulonglong)((longlong)pauVar24 + (-8 - (longlong)pauVar23)))) {
LAB_140560adb:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(pauVar23);
    }
    local_90 = (undefined1 (*) [16])CONCAT44(uVar31,uVar30);
    uStack_88._4_4_ = uVar33;
    uStack_88._0_4_ = uVar32;
    local_80 = local_e0;
    uStack_78 = uStack_d8;
    pbVar2 = (byte *)CONCAT44(uVar31,uVar30);
    pbVar9 = (byte *)&local_90;
    if (0xf < uStack_d8) {
      pbVar9 = pbVar2;
    }
    uVar21 = uStack_d8;
    if (local_e0 == 3) {
      bVar29 = *pbVar9 < 0x74;
      if (((*pbVar9 == 0x74) && (bVar29 = pbVar9[1] < 0x6f, pbVar9[1] == 0x6f)) &&
         (bVar29 = pbVar9[2] < 0x70, pbVar9[2] == 0x70)) {
        uVar19 = 0;
      }
      else {
        uVar19 = -(uint)bVar29 | 1;
      }
      if (uVar19 != 0) goto LAB_1405603f6;
      uVar19 = 0x10;
    }
    else {
LAB_1405603f6:
      pbVar9 = (byte *)&local_90;
      if (0xf < uStack_d8) {
        pbVar9 = pbVar2;
      }
      if (local_e0 == 6) {
        lVar25 = 0;
        do {
          lVar15 = lVar25 + 1;
          if (pbVar9[lVar25] != "center"[lVar25]) {
            uVar19 = -(uint)(pbVar9[lVar25] < (byte)"center"[lVar25]) | 1;
            goto LAB_140560430;
          }
          lVar25 = lVar15;
        } while (lVar15 != 6);
        uVar19 = 0;
LAB_140560430:
        if (uVar19 == 0) {
          uVar19 = 0x20;
          goto LAB_1405604a2;
        }
      }
      pbVar9 = (byte *)&local_90;
      if (0xf < uStack_d8) {
        pbVar9 = pbVar2;
      }
      if (local_e0 != 4) goto LAB_14056049e;
      lVar25 = 0;
      do {
        lVar15 = lVar25 + 1;
        if (pbVar9[lVar25] != (&DAT_1406c8ec8)[lVar25]) {
          uVar7 = -(uint)(pbVar9[lVar25] < (byte)(&DAT_1406c8ec8)[lVar25]) | 1;
          goto LAB_140560482;
        }
        lVar25 = lVar15;
      } while (lVar15 != 4);
      uVar7 = 0;
LAB_140560482:
      uVar19 = local_110 & 0xff;
      if (uVar7 == 0) {
        uVar19 = 0x40;
      }
    }
  }
LAB_1405604a2:
  pauVar23 = local_90;
  bVar18 = (byte)uVar19;
  if (local_10c != -1e+38) {
    _DAT_1407f3fe0 = (float)DAT_1407fba58 * local_10c;
    bVar27 = bVar27 | 8;
  }
  if (local_118 != -1e+38) {
    _DAT_1407f3fe4 = (float)DAT_1407fba5c * local_118;
    bVar18 = bVar18 | 0x80;
  }
  uVar10 = FUN_1403958c0(&DAT_1407efea0,local_70,&local_d0);
  local_114 = 0;
  FUN_140196000(extraout_XMM0_Qa_05,local_f0,uVar10,&local_114);
  plVar11 = (longlong *)FUN_140023f10(local_f0,0);
  pauVar24 = (undefined1 (*) [16])*plVar11;
  lVar25 = plVar11[1];
  uVar13 = plVar11[2];
  uVar20 = plVar11[3];
  plVar11[2] = 0;
  plVar11[3] = 7;
  *(undefined2 *)plVar11 = 0;
  if (7 < uStack_b8) {
    if ((0xfff < uStack_b8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_d0 + (-8 - *(longlong *)(local_d0[-1] + 8))))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_d0 = pauVar24;
  lStack_c8 = lVar25;
  local_c0 = uVar13;
  uStack_b8 = uVar20;
  if (7 < uStack_d8) {
    if ((0xfff < uStack_d8 * 2 + 2) &&
       (0x1f < (local_f0._0_8_ - *(longlong *)(local_f0._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_e0 = 0;
  uStack_d8 = 7;
  auVar4._14_2_ = 0;
  auVar4._0_14_ = local_f0._2_14_;
  local_f0 = auVar4 << 0x10;
  if (7 < local_58) {
    if ((0xfff < local_58 * 2 + 2) && (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  DAT_1407f4002 = bVar18 | bVar27;
  local_f0 = ZEXT816(0);
  local_e0 = 0;
  uStack_d8 = 0;
  pauVar28 = (undefined1 (*) [16])&local_d0;
  if (7 < uVar20) {
    pauVar28 = pauVar24;
  }
  if (0x7ffffffffffffffe < uVar13) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (uVar13 < 8) {
    local_e0 = uVar13;
    uStack_d8 = 7;
    local_f0 = *pauVar28;
  }
  else {
    uVar12 = uVar13 | 7;
    if (uVar12 < 0x7fffffffffffffff) {
      if (uVar12 < 10) {
        uVar12 = 10;
      }
      uVar16 = uVar12 + 1;
      if (0x7fffffffffffffff < uVar16) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar16 = 0x7fffffffffffffff;
      uVar12 = 0x7ffffffffffffffe;
    }
    uVar10 = FUN_14001ae20(uVar16 * 2);
    local_f0._0_8_ = uVar10;
    local_e0 = uVar13;
    uStack_d8 = uVar12;
    FUN_1405f3b80(uVar10,pauVar28);
  }
  FUN_1404351e0(&DAT_1407f3fb0,local_f0);
  iVar26 = *(int *)((longlong)DAT_1419d2638 + 0x4c);
  if ((iVar26 < 0x40) && (*(char *)((longlong)iVar26 + 0x354 + (longlong)DAT_1419d2638) != '\0')) {
    *(undefined4 *)(DAT_1419d2638 + 9) =
         *(undefined4 *)((longlong)DAT_1419d2638 + (longlong)iVar26 * 4 + 0x254);
  }
  if (0xf < uVar21) {
    if ((0xfff < uVar21 + 1) &&
       (0x1f < (ulonglong)((longlong)pauVar23 + (-8 - *(longlong *)(pauVar23[-1] + 8))))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < local_100) {
    if ((0xfff < local_100 + 1) &&
       (0x1f < (ulonglong)((longlong)local_f8 + (-8 - *(longlong *)(local_f8[-1] + 8))))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
LAB_14056079c:
  if (7 < uVar20) {
    pauVar23 = pauVar24;
    if ((0xfff < uVar20 * 2 + 2) &&
       (pauVar23 = *(undefined1 (**) [16])(pauVar24[-1] + 8),
       0x1f < (ulonglong)((longlong)pauVar24 + (-8 - (longlong)pauVar23)))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(pauVar23);
  }
  return;
}



