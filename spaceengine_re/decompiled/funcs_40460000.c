/* SpaceEngine decompilation, addresses 0x140460000-0x14046ffff */

/* 1404610f0  FUN_1404610f0  size=1942 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1942 bytes, 473 instrs, 78 branches; api: FUN_14014aa00, operator_new; text:
   "Loading map "%s" " "entity" "seBuilding::Load(): No entities found " "seBuilding::Load(): Error
   creating Entity[] array " "seBuilding::Load(): Can't find "entity %i" tag "
   "info_player_deathmatch"; callers: 1, callees: 15 */

undefined8 FUN_1404610f0(int *param_1,undefined8 *param_2)

{
  int *piVar1;
  undefined1 auVar2 [16];
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  char cVar5;
  undefined8 ****ppppuVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  longlong lVar9;
  ulonglong *puVar10;
  longlong *plVar11;
  longlong *plVar12;
  __uint64 _Var13;
  void *pvVar14;
  undefined8 uVar15;
  int iVar16;
  longlong lVar17;
  undefined8 *puVar18;
  ulonglong uVar19;
  undefined4 *puVar20;
  int iVar21;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStackY_dd8 [32];
  undefined8 ****local_d98;
  undefined8 uStack_d90;
  ulonglong local_d88;
  ulonglong local_d80;
  undefined4 local_d78;
  undefined4 local_d74;
  undefined4 local_974;
  undefined4 local_574;
  undefined1 local_174;
  undefined4 local_74;
  undefined8 local_6c;
  longlong local_60;
  undefined8 local_58;
  ulonglong local_48;
  
  lVar9 = DAT_140d94da8;
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_dd8;
  uVar7 = param_2[2];
  if (0x7fffffffffffffffU - DAT_140d94da8 < uVar7) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar18 = &DAT_140d94d98;
  if (0xf < DAT_140d94db0) {
    puVar18 = DAT_140d94d98;
  }
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  local_d98 = (undefined8 ****)0x0;
  uStack_d90 = 0;
  local_d88 = 0;
  local_d80 = 0;
  uVar8 = DAT_140d94da8 + uVar7;
  uVar19 = 0xf;
  ppppuVar6 = &local_d98;
  if (0xf < uVar8) {
    uVar19 = uVar8 | 0xf;
    if (uVar19 < 0x8000000000000000) {
      if (uVar19 < 0x16) {
        uVar19 = 0x16;
      }
    }
    else {
      uVar19 = 0x7fffffffffffffff;
    }
    ppppuVar6 = (undefined8 ****)FUN_14001ae20(uVar19 + 1);
    local_d98 = ppppuVar6;
  }
  local_d88 = uVar8;
  local_d80 = uVar19;
  FUN_1405f3b80(ppppuVar6,puVar18,lVar9);
  FUN_1405f3b80((longlong)ppppuVar6 + lVar9,param_2,uVar7);
  *(undefined1 *)((longlong)ppppuVar6 + uVar8) = 0;
  ppppuVar6 = &local_d98;
  if (0xf < local_d80) {
    ppppuVar6 = local_d98;
  }
  FUN_14029dec0("Loading map \"%s\"\n",ppppuVar6);
  local_d78 = 0;
  local_d74 = 0xffffffff;
  local_974 = 0;
  local_574 = 0;
  local_174 = 0;
  local_6c = 0;
  local_60 = 0;
  local_58 = 0;
  cVar5 = FUN_1402c0830(&local_d78,&local_d98);
  if (cVar5 != '\0') {
    *param_1 = 0;
    local_74 = 0;
    local_d78 = 0;
    local_d74 = 0xffffffff;
    local_974 = 0;
    local_574 = local_6c._4_4_;
    local_174 = 1;
    cVar5 = FUN_1402c14c0(&local_d78,"entity");
    while (cVar5 != '\0') {
      *param_1 = *param_1 + 1;
      cVar5 = FUN_1402c14c0(&local_d78,"entity");
    }
    uVar7 = (ulonglong)*param_1;
    if (*param_1 == 0) {
      FUN_14029dca0("seBuilding::Load(): No entities found\n");
    }
    else {
      auVar2._8_8_ = 0;
      auVar2._0_8_ = uVar7;
      uVar8 = SUB168(ZEXT816(0x50) * auVar2,0);
      if (SUB168(ZEXT816(0x50) * auVar2,8) != 0) {
        uVar8 = 0xffffffffffffffff;
      }
      lVar9 = uVar8 + 8;
      if (0xfffffffffffffff7 < uVar8) {
        lVar9 = -1;
      }
      puVar10 = (ulonglong *)FUN_1400ca748(lVar9,&PTR_14062d8a0);
      if (puVar10 == (ulonglong *)0x0) {
        puVar10 = (ulonglong *)0x0;
      }
      else {
        *puVar10 = uVar7;
        puVar10 = puVar10 + 1;
        _eh_vector_constructor_iterator_
                  (puVar10,0x50,uVar7,(_func_void_void_ptr *)&LAB_1401a89a0,FUN_1401a8940);
      }
      *(ulonglong **)(param_1 + 2) = puVar10;
      if (puVar10 != (ulonglong *)0x0) {
        param_1[4] = -1;
        param_1[6] = 0;
        param_1[7] = 0;
        local_74 = 0;
        local_d78 = 0;
        local_d74 = 0xffffffff;
        local_974 = 0;
        local_574 = local_6c._4_4_;
        local_174 = 1;
        iVar21 = 0;
        if (0 < *param_1) {
          lVar9 = 0;
          do {
            puVar20 = (undefined4 *)(*(longlong *)(param_1 + 2) + lVar9);
            plVar12 = (longlong *)(puVar20 + 2);
            cVar5 = FUN_1402c14c0(&local_d78,"entity",0);
            if (cVar5 == '\0') {
              *(undefined8 *)(puVar20 + 6) = 1;
              plVar11 = plVar12;
              if (0xf < *(ulonglong *)(puVar20 + 8)) {
                plVar11 = (longlong *)*plVar12;
              }
              *(undefined2 *)plVar11 = 9;
              FUN_14029dca0("seBuilding::Load(): Can\'t find \"entity %i\" tag\n",iVar21);
            }
            else {
              FUN_140461890(extraout_XMM0_Qa,&local_d78,puVar20);
            }
            plVar11 = plVar12;
            if (0xf < *(ulonglong *)(puVar20 + 8)) {
              plVar11 = (longlong *)*plVar12;
            }
            if (*(longlong *)(puVar20 + 6) == 10) {
              lVar17 = *plVar11 + -0x617073646c726f77;
              if (lVar17 == 0) {
                lVar17 = (ulonglong)*(ushort *)(plVar11 + 1) - 0x6e77;
              }
              if (lVar17 != 0) goto LAB_1404614ea;
              param_1[4] = iVar21;
              *(longlong *)(param_1 + 6) = (longlong)iVar21 * 0x50 + *(longlong *)(param_1 + 2);
              *puVar20 = 0;
            }
            else {
LAB_1404614ea:
              if (0xf < *(ulonglong *)(puVar20 + 8)) {
                plVar12 = (longlong *)*plVar12;
              }
              if (*(longlong *)(puVar20 + 6) == 5) {
                iVar16 = (int)*plVar12 + -0x6867696c;
                if (iVar16 == 0) {
                  iVar16 = *(byte *)((longlong)plVar12 + 4) - 0x74;
                }
                if (iVar16 == 0) {
                  *puVar20 = 1;
                  goto LAB_14046172e;
                }
              }
              plVar12 = (longlong *)(puVar20 + 2);
              if (0xf < *(ulonglong *)(puVar20 + 8)) {
                plVar12 = (longlong *)*plVar12;
              }
              if (*(longlong *)(puVar20 + 6) == 0x11) {
                lVar17 = *plVar12 + -0x616c705f6f666e69;
                if ((lVar17 == 0) && (lVar17 = plVar12[1] + -0x726174735f726579, lVar17 == 0)) {
                  lVar17 = (ulonglong)*(byte *)(plVar12 + 2) - 0x74;
                }
                if (lVar17 == 0) {
                  *puVar20 = 2;
                  goto LAB_14046172e;
                }
              }
              puVar18 = (undefined8 *)(puVar20 + 2);
              if (0xf < *(ulonglong *)(puVar20 + 8)) {
                puVar18 = (undefined8 *)*puVar18;
              }
              if ((*(longlong *)(puVar20 + 6) == 0x16) &&
                 (iVar16 = memcmp(puVar18,"info_player_deathmatch",0x16), iVar16 == 0)) {
                *puVar20 = 3;
              }
              else {
                plVar12 = (longlong *)(puVar20 + 2);
                if (0xf < *(ulonglong *)(puVar20 + 8)) {
                  plVar12 = (longlong *)*plVar12;
                }
                if (*(longlong *)(puVar20 + 6) == 0x18) {
                  lVar17 = *plVar12 + -0x616c705f6f666e69;
                  if ((lVar17 == 0) && (lVar17 = plVar12[1] + -0x65746e695f726579, lVar17 == 0)) {
                    lVar17 = plVar12[2] + -0x6e6f697373696d72;
                  }
                  if (lVar17 == 0) {
                    *puVar20 = 4;
                    goto LAB_14046172e;
                  }
                }
                plVar12 = (longlong *)(puVar20 + 2);
                if (0xf < *(ulonglong *)(puVar20 + 8)) {
                  plVar12 = (longlong *)*plVar12;
                }
                if (*(longlong *)(puVar20 + 6) == 0x11) {
                  lVar17 = *plVar12 + -0x6165685f6d657469;
                  if ((lVar17 == 0) && (lVar17 = plVar12[1] + -0x6c616d735f68746c, lVar17 == 0)) {
                    lVar17 = (ulonglong)*(byte *)(plVar12 + 2) - 0x6c;
                  }
                  if (lVar17 == 0) {
                    *puVar20 = 5;
                    goto LAB_14046172e;
                  }
                }
                plVar12 = (longlong *)(puVar20 + 2);
                if (0xf < *(ulonglong *)(puVar20 + 8)) {
                  plVar12 = (longlong *)*plVar12;
                }
                if (*(longlong *)(puVar20 + 6) == 0xb) {
                  lVar17 = *plVar12 + -0x6165685f6d657469;
                  if ((lVar17 == 0) &&
                     (lVar17 = (ulonglong)*(ushort *)(plVar12 + 1) - 0x746c, lVar17 == 0)) {
                    lVar17 = (ulonglong)*(byte *)((longlong)plVar12 + 10) - 0x68;
                  }
                  if (lVar17 == 0) {
                    *puVar20 = 6;
                    goto LAB_14046172e;
                  }
                }
                plVar12 = (longlong *)(puVar20 + 2);
                if (0xf < *(ulonglong *)(puVar20 + 8)) {
                  plVar12 = (longlong *)*plVar12;
                }
                if (*(longlong *)(puVar20 + 6) == 0x11) {
                  lVar17 = *plVar12 + -0x6165685f6d657469;
                  if ((lVar17 == 0) && (lVar17 = plVar12[1] + -0x6772616c5f68746c, lVar17 == 0)) {
                    lVar17 = (ulonglong)*(byte *)(plVar12 + 2) - 0x65;
                  }
                  if (lVar17 == 0) {
                    *puVar20 = 7;
                    goto LAB_14046172e;
                  }
                }
                plVar12 = (longlong *)(puVar20 + 2);
                if (0xf < *(ulonglong *)(puVar20 + 8)) {
                  plVar12 = (longlong *)*plVar12;
                }
                if (*(longlong *)(puVar20 + 6) == 0x10) {
                  lVar17 = *plVar12 + -0x6165685f6d657469;
                  if (lVar17 == 0) {
                    lVar17 = plVar12[1] + -0x6167656d5f68746c;
                  }
                  if (lVar17 == 0) {
                    *puVar20 = 8;
                    goto LAB_14046172e;
                  }
                }
                *puVar20 = 9;
              }
            }
LAB_14046172e:
            iVar21 = iVar21 + 1;
            lVar9 = lVar9 + 0x50;
          } while (iVar21 < *param_1);
        }
        FUN_14045f6c0(param_1);
        piVar1 = param_1 + 0x14;
        FUN_1401a79e0(piVar1,*(undefined8 *)(param_1 + 6));
        if ((piVar1 != (int *)0x0) && (*(longlong *)(param_1 + 6) != 0)) {
          *(int **)(param_1 + 0x32) = piVar1;
          *(longlong *)(param_1 + 0x34) = *(longlong *)(param_1 + 6);
          auVar3._8_8_ = 0;
          auVar3._0_8_ = (longlong)param_1[0x22];
          _Var13 = SUB168(ZEXT816(8) * auVar3,0);
          if (SUB168(ZEXT816(8) * auVar3,8) != 0) {
            _Var13 = 0xffffffffffffffff;
          }
          pvVar14 = operator_new(_Var13);
          *(void **)(param_1 + 0x2e) = pvVar14;
        }
        uVar7 = (ulonglong)param_1[0x56];
        auVar4._8_8_ = 0;
        auVar4._0_8_ = uVar7;
        uVar15 = SUB168(ZEXT816(0x58) * auVar4,0);
        if (SUB168(ZEXT816(0x58) * auVar4,8) != 0) {
          uVar15 = 0xffffffffffffffff;
        }
        lVar9 = FUN_1400ca748(uVar15,&PTR_14062d8a0);
        if (lVar9 == 0) {
          lVar9 = 0;
        }
        else if (uVar7 != 0) {
          lVar17 = lVar9 + 0x14;
          do {
            *(undefined8 *)(lVar17 + -0x14) = 0;
            *(undefined8 *)(lVar17 + -0xc) = 0;
            *(undefined8 *)(lVar17 + -4) = 0;
            *(undefined8 *)(lVar17 + 4) = 0;
            *(undefined4 *)(lVar17 + 0xc) = 0;
            *(undefined8 *)(lVar17 + 0x10) = 0x3f8000003f800000;
            *(undefined8 *)(lVar17 + 0x18) = 0x3f8000003f800000;
            *(undefined4 *)(lVar17 + 0x20) = 0x3f800000;
            *(undefined4 *)(lVar17 + 0x24) = 0x3f800000;
            *(undefined4 *)(lVar17 + 0x28) = 0x3f800000;
            *(undefined4 *)(lVar17 + 0x2c) = 0x3f800000;
            *(undefined4 *)(lVar17 + 0x34) = 0x3a83126f;
            *(undefined4 *)(lVar17 + 0x30) = 0x3f733333;
            *(undefined4 *)(lVar17 + 0x38) = 0x3f5db22d;
            *(undefined4 *)(lVar17 + 0x3c) = 0xa0202;
            *(undefined2 *)(lVar17 + 0x40) = 0;
            lVar17 = lVar17 + 0x58;
            uVar7 = uVar7 - 1;
          } while (uVar7 != 0);
        }
        *(longlong *)(param_1 + 0x58) = lVar9;
        *(int **)(param_1 + 0x5e) = param_1 + 0x2e;
        _DAT_141a02f9c = param_1[0x1e];
        *(undefined1 *)(param_1 + 0xd) = 1;
        uVar15 = 1;
        goto LAB_1404612e3;
      }
      FUN_14029dca0("seBuilding::Load(): Error creating Entity[] array\n");
      *param_1 = 0;
    }
  }
  uVar15 = 0;
LAB_1404612e3:
  if (local_60 != 0) {
    thunk_FUN_14014aa00();
  }
  if (0xf < local_d80) {
    if ((0xfff < local_d80 + 1) &&
       (0x1f < (ulonglong)((longlong)local_d98 + (-8 - (longlong)local_d98[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar15;
}



/* 140461890  FUN_140461890  size=884 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 884 bytes, 216 instrs, 24 branches; api: FUN_14014aa00; text: "classname"
   "origin" "angle" "light" "brush" "seBuilding::ReadEntity(): Error creating ent->Brush[] array ";
   callers: 1, callees: 14 */

ulonglong FUN_140461890(undefined8 param_1,int *param_2,undefined4 *param_3)

{
  int iVar1;
  undefined1 auVar2 [16];
  char cVar3;
  uint uVar4;
  undefined8 uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  longlong lVar8;
  ulonglong *puVar9;
  int iVar10;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStackY_88 [32];
  longlong local_50 [3];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_88;
  if ((*(char *)((longlong)param_2[0x341] + 0xc04 + (longlong)param_2) != '\0') &&
     (-1 < param_2[(longlong)param_2[0x341] + 1])) {
    iVar10 = *param_2;
    *param_2 = param_2[(longlong)param_2[0x341] + 1];
    FUN_1402bf150(param_2,param_3 + 1);
    *param_2 = iVar10;
  }
  iVar10 = 0;
  param_3[0x10] = 0;
  *(undefined8 *)(param_3 + 0xb) = 0;
  param_3[10] = 0;
  *(undefined8 *)(param_3 + 0xd) = 0;
  *param_3 = 9;
  if (*(char *)((longlong)param_2[0x341] + 0xc04 + (longlong)param_2) != '\0') {
    *param_2 = param_2[(longlong)param_2[0x341] + 0x101];
    cVar3 = FUN_1402bf6b0(param_2,"classname");
    if (cVar3 != '\0') {
      FUN_1402bddf0(param_2,param_3 + 2);
    }
  }
  if (*(char *)((longlong)param_2[0x341] + 0xc04 + (longlong)param_2) != '\0') {
    *param_2 = param_2[(longlong)param_2[0x341] + 0x101];
    cVar3 = FUN_1402bf6b0(param_2,"origin");
    if (cVar3 != '\0') {
      FUN_1402bdd40(param_2,param_3 + 10);
    }
  }
  if (*(char *)((longlong)param_2[0x341] + 0xc04 + (longlong)param_2) != '\0') {
    *param_2 = param_2[(longlong)param_2[0x341] + 0x101];
    cVar3 = FUN_1402bf6b0(param_2,"angle");
    if (cVar3 != '\0') {
      FUN_1402bf040(param_2,param_3 + 0xd);
    }
  }
  if (*(char *)((longlong)param_2[0x341] + 0xc04 + (longlong)param_2) != '\0') {
    *param_2 = param_2[(longlong)param_2[0x341] + 0x101];
    cVar3 = FUN_1402bf6b0(param_2,"light");
    if (cVar3 != '\0') {
      FUN_1402bf040(param_2,param_3 + 0xe);
    }
  }
  param_3[0xd] = (float)param_3[0xd] * 0.017453292;
  uVar5 = FUN_1404266f0(local_50,param_3 + 2);
  FUN_14001b050(param_3 + 2,uVar5);
  if (0xf < local_38) {
    if ((0xfff < local_38 + 1) && (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar1 = param_2[(longlong)param_2[0x341] + 0x101];
  param_2[0x341] = param_2[0x341] + 1;
  *param_2 = iVar1;
  cVar3 = FUN_1402c14c0(param_2,"brush",0);
  while (cVar3 != '\0') {
    param_3[0x10] = param_3[0x10] + 1;
    cVar3 = FUN_1402c14c0(param_2,"brush",0);
  }
  iVar1 = param_2[0x341];
  param_2[0x341] = iVar1 + -1;
  *param_2 = param_2[(longlong)iVar1 + 0x100];
  uVar6 = (ulonglong)(int)param_3[0x10];
  if (param_3[0x10] != 0) {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar6;
    uVar7 = SUB168(ZEXT816(0x138) * auVar2,0);
    if (SUB168(ZEXT816(0x138) * auVar2,8) != 0) {
      uVar7 = 0xffffffffffffffff;
    }
    lVar8 = uVar7 + 8;
    if (0xfffffffffffffff7 < uVar7) {
      lVar8 = -1;
    }
    puVar9 = (ulonglong *)FUN_1400ca748(lVar8,&PTR_14062d8a0);
    if (puVar9 == (ulonglong *)0x0) {
      puVar9 = (ulonglong *)0x0;
    }
    else {
      *puVar9 = uVar6;
      puVar9 = puVar9 + 1;
      _eh_vector_constructor_iterator_(puVar9,0x138,uVar6,FUN_1401a8de0,FUN_1401a8d20);
    }
    *(ulonglong **)(param_3 + 0x12) = puVar9;
    if (puVar9 == (ulonglong *)0x0) {
      uVar6 = FUN_14029dca0("seBuilding::ReadEntity(): Error creating ent->Brush[] array\n");
      param_3[0x10] = 0;
      return uVar6 & 0xffffffffffffff00;
    }
    iVar1 = param_2[(longlong)param_2[0x341] + 0x101];
    param_2[0x341] = param_2[0x341] + 1;
    *param_2 = iVar1;
    if (0 < (int)param_3[0x10]) {
      do {
        cVar3 = FUN_1402c14c0(param_2,"brush",0);
        if (cVar3 == '\0') {
          FUN_14029dca0("seBuilding::ReadEntity(): Can\'t find \"brush %i\" tag\n",iVar10);
        }
        else {
          FUN_140461c10(extraout_XMM0_Qa,param_2);
        }
        iVar10 = iVar10 + 1;
      } while (iVar10 < (int)param_3[0x10]);
    }
    iVar10 = param_2[0x341];
    uVar4 = iVar10 - 1;
    uVar6 = (ulonglong)uVar4;
    param_2[0x341] = uVar4;
    *param_2 = param_2[(longlong)iVar10 + 0x100];
  }
  return CONCAT71((int7)(uVar6 >> 8),1);
}



/* 140461c10  FUN_140461c10  size=495 */

/* [analysis] engine; 495 bytes, 139 instrs, 23 branches; text: "seBuilding::ReadBrush(): Error
   creating brush->Face array "; callers: 1, callees: 5 */

undefined8 FUN_140461c10(undefined8 param_1,int *param_2,longlong param_3)

{
  char cVar1;
  int iVar2;
  undefined1 auVar3 [16];
  ulonglong uVar4;
  ulonglong *puVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  longlong lVar9;
  int iVar10;
  ulonglong uVar11;
  
  if ((*(char *)((longlong)param_2[0x341] + 0xc04 + (longlong)param_2) != '\0') &&
     (-1 < param_2[(longlong)param_2[0x341] + 1])) {
    iVar8 = *param_2;
    *param_2 = param_2[(longlong)param_2[0x341] + 1];
    FUN_1402bf150(param_2,param_3);
    *param_2 = iVar8;
  }
  lVar9 = (longlong)param_2[0x341];
  iVar8 = 0;
  if ((*(char *)(lVar9 + 0xc04 + (longlong)param_2) != '\0') &&
     (iVar6 = param_2[lVar9 + 0x101], -1 < iVar6)) {
    iVar2 = *param_2;
    iVar10 = 0;
    *param_2 = iVar6;
    iVar7 = param_2[lVar9 + 0x201];
    if (iVar6 < iVar7) {
      do {
        if ((*(char *)((longlong)iVar6 + *(longlong *)(param_2 + 0x346)) != '\n') &&
           (*(char *)((longlong)iVar6 + *(longlong *)(param_2 + 0x346)) != '\r')) break;
        iVar6 = iVar6 + 1;
        *param_2 = iVar6;
        iVar7 = param_2[lVar9 + 0x201];
      } while (iVar6 < iVar7);
      if (iVar6 < iVar7) {
        do {
          cVar1 = *(char *)((longlong)iVar6 + *(longlong *)(param_2 + 0x346));
          if (((cVar1 == '\n') || (cVar1 == '\r')) && (iVar10 = iVar10 + 1, iVar6 < iVar7)) {
            do {
              cVar1 = *(char *)((longlong)iVar6 + *(longlong *)(param_2 + 0x346));
              if ((cVar1 != '\n') && (cVar1 != '\r')) break;
              iVar6 = iVar6 + 1;
              *param_2 = iVar6;
            } while (iVar6 < param_2[lVar9 + 0x201]);
          }
          iVar6 = iVar6 + 1;
          *param_2 = iVar6;
          iVar7 = param_2[lVar9 + 0x201];
        } while (iVar6 < iVar7);
      }
    }
    *param_2 = iVar2;
    *(int *)(param_3 + 0x10) = iVar10;
    if (iVar10 < 1) {
      return 0;
    }
    uVar11 = (ulonglong)iVar10;
    auVar3._8_8_ = 0;
    auVar3._0_8_ = uVar11;
    uVar4 = SUB168(ZEXT816(0x78) * auVar3,0);
    if (SUB168(ZEXT816(0x78) * auVar3,8) != 0) {
      uVar4 = 0xffffffffffffffff;
    }
    lVar9 = uVar4 + 8;
    if (0xfffffffffffffff7 < uVar4) {
      lVar9 = -1;
    }
    puVar5 = (ulonglong *)FUN_1400ca748(lVar9,&PTR_14062d8a0);
    if (puVar5 == (ulonglong *)0x0) {
      puVar5 = (ulonglong *)0x0;
    }
    else {
      *puVar5 = uVar11;
      puVar5 = puVar5 + 1;
      _eh_vector_constructor_iterator_
                (puVar5,0x78,uVar11,(_func_void_void_ptr *)&LAB_1401a93b0,
                 (_func_void_void_ptr *)&LAB_140028e20);
    }
    *(ulonglong **)(param_3 + 0x20) = puVar5;
    if (puVar5 != (ulonglong *)0x0) {
      if (0 < *(int *)(param_3 + 0x10)) {
        do {
          FUN_140461e10();
          iVar8 = iVar8 + 1;
        } while (iVar8 < *(int *)(param_3 + 0x10));
      }
      return 1;
    }
    FUN_14029dca0("seBuilding::ReadBrush(): Error creating brush->Face array\n");
  }
  *(undefined4 *)(param_3 + 0x10) = 0;
  return 0;
}



/* 140461e10  FUN_140461e10  size=480 */

/* [analysis] engine; 480 bytes, 125 instrs, 13 branches; callers: 1, callees: 4 */

undefined8 FUN_140461e10(undefined8 param_1,undefined8 param_2,float *param_3)

{
  char cVar1;
  undefined8 uVar2;
  float fVar3;
  float fVar4;
  
  cVar1 = FUN_1402bdd40(param_2,param_3);
  if (cVar1 != '\0') {
    cVar1 = FUN_1402bdd40(param_2,param_3 + 3);
    if (cVar1 != '\0') {
      cVar1 = FUN_1402bdd40(param_2,param_3 + 6);
      if (cVar1 != '\0') {
        cVar1 = FUN_1402bddf0(param_2,param_3 + 0xe);
        if (cVar1 != '\0') {
          cVar1 = FUN_1402bf040(param_2,param_3 + 0x16);
          if (cVar1 != '\0') {
            cVar1 = FUN_1402bf040(param_2,param_3 + 0x17);
            if (cVar1 != '\0') {
              cVar1 = FUN_1402bf040(param_2,param_3 + 0x18);
              if (cVar1 != '\0') {
                cVar1 = FUN_1402bf040(param_2,param_3 + 0x19);
                if (cVar1 != '\0') {
                  cVar1 = FUN_1402bf040(param_2,param_3 + 0x1a);
                  if (cVar1 != '\0') {
                    cVar1 = FUN_1402bf040(param_2,param_3 + 0x1b);
                    if (cVar1 != '\0') {
                      cVar1 = FUN_1402bf040(param_2,param_3 + 0x1c);
                      if (cVar1 != '\0') {
                        cVar1 = FUN_1402bf040(param_2,param_3 + 0x1d);
                        if (cVar1 != '\0') {
                          uVar2 = 1;
                          goto LAB_140461f1f;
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
  uVar2 = 0;
LAB_140461f1f:
  fVar3 = param_3[6] - param_3[3];
  fVar4 = *param_3 - param_3[3];
  param_3[9] = (param_3[8] - param_3[5]) * (param_3[1] - param_3[4]) -
               (param_3[7] - param_3[4]) * (param_3[2] - param_3[5]);
  param_3[10] = fVar3 * (param_3[2] - param_3[5]) - (param_3[8] - param_3[5]) * fVar4;
  param_3[0xb] = (param_3[7] - param_3[4]) * fVar4 - fVar3 * (param_3[1] - param_3[4]);
  FUN_140042ba0(param_3 + 9);
  param_3[0xc] = param_3[1] * param_3[10] + param_3[9] * *param_3 + param_3[0xb] * param_3[2];
  return uVar2;
}



/* 140462000  FUN_140462000  size=210 */

/* [analysis] engine; 210 bytes, 49 instrs, 3 branches; api: FUN_14014aa00; callers: 3, callees: 2
    */

void FUN_140462000(undefined4 *param_1)

{
  __uint64 *p_Var1;
  void *pvVar2;
  
  FUN_1401a81c0(param_1 + 0x14);
  if (*(longlong *)(param_1 + 0x2e) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 0x2e) = 0;
  param_1[0x30] = 0;
  *(undefined8 *)(param_1 + 0x32) = 0;
  *(undefined8 *)(param_1 + 0x34) = 0;
  if (*(longlong *)(param_1 + 0x58) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 0x58) = 0;
  param_1[0x57] = 0;
  param_1[0x60] = 0;
  *(undefined8 *)(param_1 + 0x5e) = 0;
  pvVar2 = *(void **)(param_1 + 2);
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x50,*p_Var1,FUN_1401a8940);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x50 + 8);
  }
  *(undefined8 *)(param_1 + 2) = 0;
  *(undefined8 *)(param_1 + 6) = 0;
  *param_1 = 0;
  param_1[4] = 0xffffffff;
  *(undefined1 *)(param_1 + 0xd) = 0;
  return;
}



/* 1404620e0  FUN_1404620e0  size=126 */

/* [analysis] engine; 126 bytes, 27 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

void FUN_1404620e0(longlong param_1)

{
  FUN_140462000();
  if (*(longlong *)(param_1 + 0x160) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 0x160) = 0;
  *(undefined4 *)(param_1 + 0x15c) = 0;
  *(undefined4 *)(param_1 + 0x180) = 0;
  *(undefined8 *)(param_1 + 0x178) = 0;
  if (*(longlong *)(param_1 + 0xb8) != 0) {
    thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 0xb8) = 0;
  *(undefined4 *)(param_1 + 0xc0) = 0;
  *(undefined8 *)(param_1 + 200) = 0;
  *(undefined8 *)(param_1 + 0xd0) = 0;
  FUN_1401a81c0(param_1 + 0x50);
  return;
}



/* 1404622b0  FUN_1404622b0  size=3480 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 3480 bytes, 648 instrs, 63 branches; api: glEnable (OPENGL32.DLL),
   glDepthMask (OPENGL32.DLL), glDisable (OPENGL32.DLL), glPolygonMode (OPENGL32.DLL), glBlendFunc
   (OPENGL32.DLL); text: "seShader::Unbind" "seFBO::Unbind"; callers: 1, callees: 29 */

void FUN_1404622b0(void)

{
  longlong lVar1;
  char cVar2;
  byte bVar3;
  undefined8 *puVar4;
  float *pfVar5;
  longlong lVar6;
  float *pfVar7;
  int *piVar8;
  char *pcVar9;
  longlong lVar10;
  int iVar11;
  int iVar12;
  int iVar13;
  double extraout_XMM0_Qa;
  double extraout_XMM0_Qa_00;
  float fVar14;
  double dVar15;
  undefined4 uVar16;
  undefined1 auStack_f18 [32];
  undefined1 *local_ef8;
  undefined4 local_ef0;
  undefined *local_ee8;
  undefined4 local_ee0;
  undefined4 local_ed8;
  undefined8 local_ec8;
  undefined8 local_ec0;
  double local_eb8;
  undefined8 local_ea8;
  undefined8 uStack_ea0;
  undefined8 local_e98;
  undefined8 uStack_e90;
  undefined8 local_e88;
  undefined8 uStack_e80;
  undefined8 local_e78;
  undefined8 uStack_e70;
  undefined8 local_e68;
  undefined8 local_e28;
  undefined8 uStack_e20;
  undefined8 local_e18;
  undefined8 uStack_e10;
  undefined8 local_e08;
  undefined8 uStack_e00;
  undefined8 local_df8;
  undefined8 uStack_df0;
  undefined8 local_de8;
  undefined8 uStack_de0;
  undefined8 local_dd8;
  undefined8 uStack_dd0;
  double local_dc8;
  double dStack_dc0;
  double local_db8;
  undefined8 local_db0;
  undefined1 local_da8 [128];
  undefined1 local_d28 [8];
  undefined1 local_d20 [24];
  undefined8 local_d08;
  undefined8 uStack_d00;
  undefined8 local_cf8;
  float local_cf0;
  float local_cec;
  float local_ce8;
  undefined4 local_90;
  longlong local_80;
  byte local_70;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStack_f18;
  if (DAT_1407f5a68 == 0) {
    return;
  }
  FUN_140057b50(local_d28);
  local_90 = 1;
  local_70 = local_70 & 0xfb;
  local_d08 = 0x411e66a000000000;
  uStack_d00 = 0x4128ff6c00000000;
  local_cf8 = 0x4121706e00000000;
  local_cf0 = 5.0;
  local_cec = 5.0;
  local_ce8 = 5.0;
  FUN_1400241f0(&DAT_1419bc340);
  FUN_140024340(&DAT_1419bc340);
  DAT_1419d5aa8 = 0x3ff0000000000000;
  DAT_1419d5ab0 = 0x41cdcd6500000000;
  puVar4 = (undefined8 *)FUN_140574720(&DAT_1419d46d0,&local_ea8);
  DAT_1419d5080 = *puVar4;
  DAT_1419d5088 = puVar4[1];
  DAT_1419d5090 = puVar4[2];
  DAT_1419d5098 = puVar4[3];
  DAT_1419d50a0 = puVar4[4];
  DAT_1419d50a8 = puVar4[5];
  DAT_1419d50b0 = puVar4[6];
  DAT_1419d50b8 = puVar4[7];
  DAT_1419d50c0 = puVar4[8];
  DAT_1419d50c8 = puVar4[9];
  DAT_1419d50d0 = puVar4[10];
  DAT_1419d50d8 = puVar4[0xb];
  DAT_1419d50e0 = puVar4[0xc];
  DAT_1419d50e8 = puVar4[0xd];
  DAT_1419d50f0 = puVar4[0xe];
  DAT_1419d50f8 = puVar4[0xf];
  FUN_14056f370(&DAT_1419d46d0);
  FUN_14056f4b0(&DAT_1419d46d0);
  FUN_14057bd40(&DAT_1419d46d0,&DAT_1419b2a20,&DAT_1407f5a00);
  piVar8 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar11 = *piVar8;
  if (iVar11 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
    }
  }
  else if (((iVar11 == 1) || (iVar11 == 2)) || (iVar11 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  glEnable(0xb44);
  glEnable(0xb71);
  glDepthMask(1);
  glDisable(0xbe2);
  _DAT_1407f5a70 = 0;
  _DAT_1407f5a78 = 0;
  iVar11 = 0;
  DAT_1407f5a80 = 0;
  DAT_1407f59e4 = 0;
  DAT_1407f59f4 = 0;
  local_e28 = 0x3ff0000000000000;
  uStack_e20 = 0;
  local_e18 = 0;
  uStack_e10 = 0;
  local_e08 = 0;
  uStack_e00 = 0x3ff0000000000000;
  local_df8 = 0;
  uStack_df0 = 0;
  local_de8 = 0;
  uStack_de0 = 0;
  local_dd8 = 0x3ff0000000000000;
  uStack_dd0 = 0;
  local_dc8 = DAT_1419d4ba0;
  dStack_dc0 = DAT_1419d4ba8;
  local_db8 = DAT_1419d4bb0;
  local_db0 = 0x3ff0000000000000;
  local_ea8 = 0x3ff0000000000000;
  uStack_ea0 = 0;
  local_e98 = 0;
  uStack_e90 = 0;
  local_e88 = 0x3ff0000000000000;
  uStack_e80 = 0;
  local_e78 = 0;
  uStack_e70 = 0;
  local_e68 = 0x3ff0000000000000;
  FUN_140023920(local_da8,&local_e28,&DAT_1419d5180);
  local_ec8 = -dStack_dc0 * 0.0 + -local_dc8 + -local_db8 * 0.0;
  dVar15 = -local_dc8 * 0.0;
  local_ec0 = -dStack_dc0 + dVar15 + -local_db8 * 0.0;
  local_eb8 = dVar15 + -dStack_dc0 * 0.0 + -local_db8;
  dVar15 = local_ec8;
  if (*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x10) < DAT_141a0ca80) {
    dVar15 = (double)FUN_1400ca814(&DAT_141a0ca80);
    if (DAT_141a0ca80 == -1) {
      _DAT_141a0ca90 = 0;
      uRam0000000141a0ca98 = 0x3f80000000000000;
      dVar15 = (double)_Init_thread_footer(&DAT_141a0ca80);
    }
  }
  uVar16 = 0;
  if (*(int *)(*(longlong *)ThreadLocalStoragePointer + 0x10) < DAT_141a0caa0) {
    dVar15 = (double)FUN_1400ca814(&DAT_141a0caa0);
    if (DAT_141a0caa0 == -1) {
      _DAT_141a0caa8 = 0;
      DAT_141a0cab0 = 0x3f800000;
      dVar15 = (double)_Init_thread_footer(&DAT_141a0caa0);
    }
  }
  if (DAT_1407f5a85 != '\0') {
    cVar2 = FUN_1405d2f90(&DAT_1407ee6c0);
    if (cVar2 == '\0') {
      DAT_1407f5a85 = '\0';
      dVar15 = extraout_XMM0_Qa;
    }
    else {
      dVar15 = (double)(*DAT_1408026a0)(DAT_1407ee680);
    }
  }
  if (DAT_1407f5a8c == '\0') {
    iVar13 = 0;
    if (0 < *(int *)(DAT_1407f5a68 + 0x40)) {
      lVar10 = 0;
      lVar6 = DAT_1407f5a68;
      iVar12 = DAT_1407f59f4;
      do {
        lVar1 = *(longlong *)(lVar6 + 0x48);
        pfVar7 = (float *)&DAT_1419d57d8;
        pfVar5 = (float *)&DAT_1419d5790;
        do {
          fVar14 = *(float *)(lVar1 + 0x28 + lVar10) * *pfVar5;
          dVar15 = (double)(ulonglong)(uint)fVar14;
          if (*(float *)(lVar1 + 0x2c + lVar10) * pfVar5[1] + fVar14 +
              *(float *)(lVar1 + 0x30 + lVar10) * pfVar5[2] + *pfVar7 <=
              -*(float *)(lVar1 + 0x34 + lVar10)) goto LAB_1404627f0;
          pfVar5 = pfVar5 + 3;
          pfVar7 = pfVar7 + 1;
        } while ((longlong)pfVar5 < 0x1419d57d8);
        if (iVar12 < DAT_1407f59f0) {
          *(int *)(DAT_1407f59f8 + (longlong)iVar12 * 4) = iVar13;
          iVar12 = DAT_1407f59f4 + 1;
          lVar6 = DAT_1407f5a68;
          DAT_1407f59f4 = iVar12;
        }
        DAT_1407f5a70 = DAT_1407f5a70 + 1;
        DAT_1407f5a74 = DAT_1407f5a74 + *(int *)(lVar1 + 0x10 + lVar10);
        DAT_1407f5a78 = DAT_1407f5a78 + *(int *)(lVar1 + 4 + lVar10);
LAB_1404627f0:
        iVar13 = iVar13 + 1;
        lVar10 = lVar10 + 0x138;
      } while (iVar13 < *(int *)(lVar6 + 0x40));
    }
  }
  else {
    _DAT_141a02d3c = *(int *)(DAT_1407f5a68 + 0x40) + -1;
    if (DAT_141a02d50 == (undefined4 *)0x0) {
      _DAT_1407f5a90 = DAT_141a02d58;
    }
    else {
      _DAT_1407f5a90 = *DAT_141a02d50;
    }
    if (DAT_1407f59f4 < DAT_1407f59f0) {
      *(undefined4 *)(DAT_1407f59f8 + (longlong)DAT_1407f59f4 * 4) = _DAT_1407f5a90;
      DAT_1407f59f4 = DAT_1407f59f4 + 1;
    }
  }
  if (DAT_1407f5a85 != '\0') {
    if ((DAT_1407ee690 & 4) != 0) {
      DAT_1407ee690 = DAT_1407ee690 & 0xfffffffb;
    }
    dVar15 = (double)FUN_14030fb00(L"seShader::Unbind");
    if ((DAT_1407ee690 & 0x10) != 0) {
      lVar6 = FUN_1402d2860(&DAT_1407ee680);
      dVar15 = extraout_XMM0_Qa_00;
      if (lVar6 != DAT_1407ee6b8) {
        DAT_1407ee6b8 = lVar6;
        FUN_1402cc690(&DAT_1407ee680);
        DAT_1407ee6c8 = DAT_1407ee6c8 & 0xf8000008 | 8;
        dVar15 = (double)FUN_1402cd450(&DAT_1407ee680);
      }
      DAT_1407ee690 = DAT_1407ee690 & 0xffffffef;
    }
  }
  if (DAT_1407f5a87 != '\0') {
    _DAT_140d95dd4 = 1;
    bVar3 = local_70 >> 2 & 1;
    if (bVar3 != 0) {
      _DAT_140d95dd4 = 0x41;
    }
    DAT_140d95dd8 = (undefined4 *)0x0;
    FUN_1402d2ed0(dVar15,&DAT_140d95dd8,bVar3 * '@' + '\x01',6);
    dVar15 = local_ec0;
    if (DAT_140d95dd8 != (undefined4 *)0x0) {
      (*DAT_1408026a0)(*DAT_140d95dd8);
      pcVar9 = &DAT_1419f9a18;
      if (DAT_1419f9a10 != (char *)0x0) {
        pcVar9 = DAT_1419f9a10;
      }
      dVar15 = local_ec0;
      if (*pcVar9 != '\0') {
        glDisable(0xb44);
        dVar15 = local_ec0;
      }
      local_ec0._4_4_ = (undefined4)((ulonglong)dVar15 >> 0x20);
      if (DAT_140d95dd8 != (undefined4 *)0x0) {
        _DAT_140d95de0 = _DAT_141a0ca90;
        uRam0000000140d95de8 = uRam0000000141a0ca98;
        _DAT_140d95df0 = DAT_141a0caa8;
        _DAT_140d95df4 = DAT_141a0caac;
        _DAT_140d95df8 = DAT_141a0cab0;
        _DAT_140d95dfc = local_ec0._4_4_;
      }
    }
    local_ed8 = 0;
    local_ee0 = 0x3f800000;
    local_ee8 = (undefined *)CONCAT44(local_ee8._4_4_,*(undefined4 *)(DAT_14080b510 + 0x3608));
    local_ef0 = 0x3f800000;
    local_ef8 = local_da8;
    local_ec0 = dVar15;
    FUN_14029f670(&DAT_140d95b60,local_d28,&local_ec8,&local_ea8);
    if (DAT_140d95dd8 != (undefined4 *)0x0) {
      _DAT_140d96160 = DAT_140d95ba4;
      _DAT_140d96164 = CONCAT44((undefined4)local_ec0,local_ec8._4_4_);
      _DAT_140d9616c = local_ec0._4_4_;
      fVar14 = local_cf0 * 0.299 + local_cec * 0.587 + local_ce8 * 0.114;
      _DAT_140d96170 = 1.0;
      if (1.0 <= fVar14) {
        _DAT_140d96170 = fVar14;
      }
      _DAT_140d96170 = _DAT_140d96170 * *(float *)(DAT_14080b510 + 0x35e4);
      _DAT_140d96174 = DAT_1419fbb04 * DAT_1419fbb04;
      _DAT_140d96178 = DAT_140d95dbc;
      _DAT_140d9617c = 0;
      _DAT_140d96180 = DAT_141a0c0c0;
      _DAT_140d96184 = DAT_141a0c0c4;
      _DAT_140d96188 = DAT_141a0c0c8;
      _DAT_140d9618c = DAT_141a0c0cc;
      _DAT_140d961a0 = DAT_140d95d68;
      _DAT_140d961a4 = DAT_140d95d6c;
      _DAT_140d961a8 = DAT_140d95d70;
      _DAT_140d961ac = local_ec0._4_4_;
      _DAT_140d961b0 = DAT_140d95d74;
      _DAT_140d961b4 = DAT_140d95d78;
      _DAT_140d961b8 = DAT_140d95d7c;
      _DAT_140d961bc = local_ec0._4_4_;
      if (((DAT_1419fbc28 & 1) == 0) && ((DAT_1419fbc28 & 2) == 0)) {
        _DAT_140d961c0 = DAT_141a0c0c0;
        _DAT_140d961c4 = DAT_141a0c0c4;
        _DAT_140d961c8 = DAT_141a0c0c8;
        _DAT_140d961cc = DAT_141a0c0cc;
      }
      else {
        _DAT_140d961c8 = DAT_140d95d9c * DAT_14075f7d4;
        piVar8 = &DAT_140e63db8;
        if (DAT_140e63db0 != (int *)0x0) {
          piVar8 = DAT_140e63db0;
        }
        if (*piVar8 != 0) {
          _DAT_140d961c8 =
               _DAT_140d961c8 *
               (*(float *)(DAT_14080b510 + 0x3634) / *(float *)(DAT_14080b510 + 0x3608));
        }
        _DAT_140d961c0 = _DAT_140d961c8 * _DAT_140d95d80;
        _DAT_140d961c4 = _DAT_140d961c8 * _DAT_140d95d84;
        _DAT_140d961c8 = _DAT_140d961c8 * _DAT_140d95d88;
        _DAT_140d961cc = 0;
      }
      _DAT_140d961d0 = _DAT_140d95dac;
      uRam0000000140d961d8 = uRam0000000140d95db4;
      _DAT_140d961e0 = 0x4110000044000000;
      uRam0000000140d961e8 = 0x3f800000;
      _DAT_140d961f0 = DAT_140d95d8c;
      _DAT_140d961f4 = DAT_140d95d90;
      _DAT_140d961f8 = DAT_140d95d94;
      _DAT_140d961fc = DAT_140d95da4;
      if (((_DAT_140d95dd4 & 4) != 0) || ((_DAT_140d95dd4 & 8) != 0)) {
        _DAT_140d96200 = DAT_140d95dc0;
        _DAT_140d96204 = DAT_140d95dc8;
        _DAT_140d96208 = DAT_140d95dc4;
        _DAT_140d9620c = DAT_140d95dcc;
      }
      if ((_DAT_140d95ba0 & 0x200) != 0) {
        uVar16 = 0x3f800000;
      }
      _DAT_140d96210 = DAT_140d95d98;
      _DAT_140d96214 = DAT_140d95da8;
      _DAT_140d96218 = DAT_140d95da0;
      _DAT_140d9621c = uVar16;
    }
    FUN_14029ed30(&DAT_140d95b60);
    FUN_14045ec70();
    if (DAT_140d95dd8 != (undefined4 *)0x0) {
      FUN_1402d3300();
      if ((_DAT_140d95ba0 & 8) == 0) {
        pcVar9 = &DAT_1419f9a18;
        if (DAT_1419f9a10 != (char *)0x0) {
          pcVar9 = DAT_1419f9a10;
        }
        if (*pcVar9 != '\0') goto LAB_140462d07;
      }
      glEnable(0xb44);
    }
  }
LAB_140462d07:
  if (DAT_1407f5a89 != '\0') {
    FUN_14029f090();
    if (DAT_140d95718 != 0) {
      _DAT_140d95720 = _DAT_141a0ca90;
      uRam0000000140d95728 = uRam0000000141a0ca98;
      _DAT_140d95730 = DAT_141a0caa8;
      _DAT_140d95734 = DAT_141a0caac;
      _DAT_140d95738 = DAT_141a0cab0;
      _DAT_140d9573c = local_ec0._4_4_;
    }
    local_ee8 = &DAT_1407fb800;
    local_ef0 = *(undefined4 *)(DAT_14080b510 + 0x3608);
    local_ef8 = (undefined1 *)CONCAT44(local_ef8._4_4_,0x3f800000);
    FUN_14029edd0();
    FUN_14029ed30(&DAT_140d954a0);
    FUN_14045ec70();
    glDisable(0x8037);
    pcVar9 = &DAT_1419f9918;
    if (DAT_1419f9910 != (char *)0x0) {
      pcVar9 = DAT_1419f9910;
    }
    if (*pcVar9 == '\0') {
      glPolygonMode(0x408,0x1b02);
    }
    pcVar9 = &DAT_1419f9a18;
    if (DAT_1419f9a10 != (char *)0x0) {
      pcVar9 = DAT_1419f9a10;
    }
    if (*pcVar9 != '\0') {
      glEnable(0xb44);
    }
    if (DAT_140d95718 != 0) {
      FUN_1402d3300();
    }
  }
  if ((DAT_1407f5a8b != '\0') && (0 < DAT_1407f59e4)) {
    lVar6 = 0;
    do {
      FUN_1401a8280((longlong)*(int *)(DAT_1407f59e8 + lVar6) * 0x50 + _DAT_1407f5a58);
      iVar11 = iVar11 + 1;
      lVar6 = lVar6 + 4;
    } while (iVar11 < DAT_1407f59e4);
  }
  glDisable(0xb44);
  glEnable(0xbe2);
  glDepthMask(0);
  glBlendFunc(0x302,0x303);
  FUN_1404474e0(&DAT_1407f5ba8);
  piVar8 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar8 == (int *)0x0) {
    piVar8 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar11 = *piVar8;
  if (iVar11 == 0) {
    lVar6 = *(longlong *)(DAT_14080b510 + 0x7b40);
  }
  else {
    if (((iVar11 != 1) && (iVar11 != 2)) && (iVar11 != 3)) goto LAB_140462ee8;
    lVar6 = *(longlong *)(DAT_14080b510 + 0x7b48);
  }
  if (lVar6 != 0) {
    FUN_14030fb00(L"seFBO::Unbind");
  }
LAB_140462ee8:
  if (DAT_1419d5380 != '\0') {
    local_ef8 = (undefined1 *)CONCAT71(local_ef8._1_7_,1);
    FUN_140572c60(&DAT_1419d5550,&DAT_1419d46d0);
  }
  glDisable(0xb71);
  FUN_1400241f0(&DAT_1419bc340);
  FUN_140024340(&DAT_1419bc340);
  DAT_1419d5aa8 = 0x3f847ae140000000;
  DAT_1419d5ab0 = 0x4202a05f20000000;
  puVar4 = (undefined8 *)FUN_140574720(&DAT_1419d46d0,&local_ea8);
  DAT_1419d5080 = *puVar4;
  DAT_1419d5088 = puVar4[1];
  DAT_1419d5090 = puVar4[2];
  DAT_1419d5098 = puVar4[3];
  DAT_1419d50a0 = puVar4[4];
  DAT_1419d50a8 = puVar4[5];
  DAT_1419d50b0 = puVar4[6];
  DAT_1419d50b8 = puVar4[7];
  DAT_1419d50c0 = puVar4[8];
  DAT_1419d50c8 = puVar4[9];
  DAT_1419d50d0 = puVar4[10];
  DAT_1419d50d8 = puVar4[0xb];
  DAT_1419d50e0 = puVar4[0xc];
  DAT_1419d50e8 = puVar4[0xd];
  DAT_1419d50f0 = puVar4[0xe];
  DAT_1419d50f8 = puVar4[0xf];
  FUN_14056f370(&DAT_1419d46d0);
  if (local_80 != 0) {
    (*DAT_140800db8)();
  }
  _eh_vector_destructor_iterator_(local_d20,0x278,5,seCatObject<seGalaxy>::vfunction4);
  return;
}



/* 140463050  FUN_140463050  size=197 */

/* [analysis] engine; 197 bytes, 48 instrs, 5 branches; callers: 0, callees: 5 */

void FUN_140463050(undefined8 param_1,longlong param_2,longlong param_3)

{
  char cVar1;
  longlong lVar2;
  ulonglong uVar3;
  
  if (*(char *)(param_3 + 0x14a) == '\0') {
    lVar2 = FUN_1404aa020(&DAT_1407fae20,param_1,param_2,1);
  }
  else {
    lVar2 = FUN_1404aa290();
  }
  if ((lVar2 == 0) || (cVar1 = FUN_1405d2f90(lVar2 + 0x80), cVar1 == '\0')) {
    *(undefined1 *)(param_3 + 0x148) = 1;
    return;
  }
  uVar3 = (ulonglong)*(uint *)(lVar2 + 0x9c);
  *(longlong *)(lVar2 + 0x1a8) = param_2;
  *(undefined8 *)(lVar2 + 0x120) = 0;
  *(undefined4 *)(lVar2 + 0x10c) = 0xffffffff;
  cVar1 = FUN_1404a1710(lVar2,uVar3,param_2 + 0xe0,param_3 + 0x140);
  if (cVar1 == '\0') {
    return;
  }
  FUN_1404973e0(lVar2,uVar3 & 0xffffffff,param_3);
  return;
}



/* 140463120  FUN_140463120  size=2846 */

/* [analysis] engine; 2846 bytes, 628 instrs, 52 branches; callers: 1, callees: 10 */

void FUN_140463120(longlong param_1)

{
  undefined1 (*pauVar1) [16];
  undefined1 auVar2 [16];
  longlong lVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  ulonglong uVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  double dVar17;
  double dVar18;
  double dVar19;
  double dVar20;
  undefined4 uVar21;
  float fVar22;
  undefined4 uVar23;
  float fVar24;
  float fVar25;
  float fVar26;
  uint uVar27;
  undefined4 uVar28;
  float fVar29;
  uint uVar30;
  float fVar31;
  uint uVar32;
  float fVar33;
  float fVar34;
  float fVar35;
  float fVar36;
  float fVar37;
  float fVar38;
  float fVar39;
  float local_e8;
  double local_d0;
  double local_c8;
  double local_c0;
  
  if (DAT_141a06c09 == '\0') {
    if (DAT_141a06c0a == '\0') {
      fVar31 = 0.0;
      local_e8 = 0.0;
      if (DAT_141a06c08 == '\0') {
        fVar36 = 5.0;
        if (DAT_141a06b29 != '\0') {
          fVar31 = 5.0;
          local_e8 = 5.0;
        }
        uVar21 = 0;
        uVar23 = 0x40140000;
      }
      else {
        fVar36 = 0.1;
        if (DAT_141a06b29 != '\0') {
          fVar31 = 0.1;
          local_e8 = 0.1;
        }
        uVar21 = 0x9999999a;
        uVar23 = 0x3fb99999;
      }
      if (DAT_141a06b2a != '\0') {
        local_e8 = (float)((double)fVar31 - (double)CONCAT44(uVar23,uVar21));
      }
      fVar31 = 0.0;
      if (DAT_141a06b2e != '\0') {
        fVar31 = fVar36;
      }
      if (DAT_141a06b30 != '\0') {
        fVar31 = (float)((double)fVar31 - (double)CONCAT44(uVar23,uVar21));
      }
      fVar35 = 0.0;
      if (DAT_141a06b2f != '\0') {
        fVar35 = fVar36;
      }
      if (DAT_141a06b2d != '\0') {
        fVar35 = (float)((double)fVar35 - (double)CONCAT44(uVar23,uVar21));
      }
      fVar33 = 0.0;
      if (DAT_141a06bc4 != '\0') {
        fVar33 = fVar36;
      }
      if (DAT_141a06bc6 != '\0') {
        fVar33 = (float)((double)fVar33 - (double)CONCAT44(uVar23,uVar21));
      }
      pauVar1 = (undefined1 (*) [16])(param_1 + 0x30);
      lVar3 = FUN_140057bf0(pauVar1,&local_d0);
      fVar36 = fVar35 * 0.017453292 * 0.5;
      fVar11 = (float)FUN_1405ee1b0(fVar36);
      fVar12 = (float)FUN_1405ea8a0(fVar36);
      fVar13 = (float)DAT_1419d4c48 * fVar11;
      fVar36 = fVar31 * 0.017453292 * 0.5;
      fVar14 = (float)DAT_1419d4c50 * fVar11;
      fVar11 = (float)DAT_1419d4c58 * fVar11;
      fVar31 = (float)FUN_1405ee1b0(fVar36);
      fVar36 = (float)FUN_1405ea8a0(fVar36);
      fVar35 = (float)DAT_1419d4c30 * fVar31;
      fVar34 = fVar33 * 0.017453292 * 0.5;
      fVar39 = (float)DAT_1419d4c38 * fVar31;
      fVar31 = (float)DAT_1419d4c40 * fVar31;
      fVar33 = (float)FUN_1405ee1b0(fVar34);
      fVar34 = (float)FUN_1405ea8a0(fVar34);
      fVar38 = (float)DAT_1419d4c60 * fVar33;
      fVar37 = (float)DAT_1419d4c68 * fVar33;
      fVar33 = (float)DAT_1419d4c70 * fVar33;
      fVar15 = (float)FUN_1405ee1b0();
      fVar16 = (float)FUN_1405ea8a0(local_e8 * 0.017453292 * 0.5);
      fVar22 = fVar15 * *(float *)(lVar3 + 8);
      fVar24 = fVar15 * *(float *)(lVar3 + 0x14);
      fVar15 = fVar15 * *(float *)(lVar3 + 0x20);
      fVar29 = ((fVar16 * fVar34 - fVar22 * fVar38) - fVar24 * fVar37) - fVar15 * fVar33;
      fVar26 = (fVar16 * fVar38 + fVar22 * fVar34 + fVar24 * fVar33) - fVar15 * fVar37;
      fVar25 = (fVar16 * fVar37 + fVar24 * fVar34 + fVar15 * fVar38) - fVar22 * fVar33;
      fVar33 = (fVar16 * fVar33 + fVar15 * fVar34 + fVar22 * fVar37) - fVar24 * fVar38;
      fVar37 = ((fVar36 * fVar29 - fVar26 * fVar35) - fVar25 * fVar39) - fVar33 * fVar31;
      fVar15 = (fVar29 * fVar35 + fVar36 * fVar26 + fVar25 * fVar31) - fVar33 * fVar39;
      fVar34 = (fVar29 * fVar39 + fVar36 * fVar25 + fVar33 * fVar35) - fVar26 * fVar31;
      fVar16 = (fVar29 * fVar31 + fVar36 * fVar33 + fVar26 * fVar39) - fVar25 * fVar35;
      fVar25 = ((fVar12 * fVar37 - fVar15 * fVar13) - fVar34 * fVar14) - fVar16 * fVar11;
      fVar24 = (fVar37 * fVar13 + fVar12 * fVar15 + fVar34 * fVar11) - fVar16 * fVar14;
      fVar31 = *(float *)*pauVar1;
      fVar36 = *(float *)(param_1 + 0x34);
      fVar35 = *(float *)(param_1 + 0x38);
      fVar33 = *(float *)(param_1 + 0x3c);
      fVar22 = (fVar37 * fVar14 + fVar12 * fVar34 + fVar16 * fVar13) - fVar15 * fVar11;
      fVar11 = (fVar37 * fVar11 + fVar12 * fVar16 + fVar15 * fVar14) - fVar34 * fVar13;
      fVar14 = (fVar24 * fVar31 + fVar25 * fVar36 + fVar11 * fVar35) - fVar22 * fVar33;
      fVar13 = (fVar22 * fVar31 + fVar25 * fVar35 + fVar24 * fVar33) - fVar11 * fVar36;
      fVar12 = (fVar11 * fVar31 + fVar25 * fVar33 + fVar22 * fVar36) - fVar24 * fVar35;
      *(float *)*pauVar1 = ((fVar25 * fVar31 - fVar24 * fVar36) - fVar22 * fVar35) - fVar11 * fVar33
      ;
      *(float *)(param_1 + 0x34) = fVar14;
      *(float *)(param_1 + 0x38) = fVar13;
      *(float *)(param_1 + 0x3c) = fVar12;
      fVar31 = *(float *)*pauVar1 * *(float *)*pauVar1 + fVar14 * fVar14 + fVar13 * fVar13 +
               fVar12 * fVar12;
      if (fVar31 < 0.0) {
        fVar31 = (float)FUN_1405eeca0(fVar31);
      }
      else {
        fVar31 = SQRT(fVar31);
      }
      fVar31 = 1.0 / fVar31;
      auVar2 = *pauVar1;
      *(float *)*pauVar1 = fVar31 * auVar2._0_4_;
      *(float *)(param_1 + 0x34) = fVar31 * auVar2._4_4_;
      *(float *)(param_1 + 0x38) = fVar31 * auVar2._8_4_;
      *(float *)(param_1 + 0x3c) = fVar31 * auVar2._12_4_;
    }
  }
  else if (DAT_141a06c0a == '\0') {
    uVar7 = DAT_1419f8b20 - DAT_1419d46f8;
    uVar5 = (DAT_1419f8b18 - DAT_1419d46f0) - 1;
    if (uVar7 <= DAT_1419f8b20) {
      uVar5 = DAT_1419f8b18 - DAT_1419d46f0;
    }
    uVar6 = DAT_1419f8b10 - DAT_1419d46e8;
    uVar9 = (DAT_1419f8b08 - DAT_1419d46e0) - 1;
    if (uVar6 <= DAT_1419f8b10) {
      uVar9 = DAT_1419f8b08 - DAT_1419d46e0;
    }
    uVar8 = DAT_1419f8b00 - DAT_1419d46d8;
    uVar10 = (DAT_1419f8af8 - DAT_1419d46d0) - 1;
    if (uVar8 <= DAT_1419f8b00) {
      uVar10 = DAT_1419f8af8 - DAT_1419d46d0;
    }
    uVar4 = uVar5;
    if (0x7fffffffffffffff < uVar5) {
      uVar7 = -uVar7;
      uVar4 = ~uVar5;
      if (uVar7 == 0) {
        uVar4 = uVar4 + 1;
      }
    }
    dVar19 = (double)(uVar7 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar7 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar4 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar4 >> 0x20) * 65536.0;
    uVar21 = SUB84(dVar19,0);
    uVar32 = (uint)((ulonglong)dVar19 >> 0x20);
    if (0x7fffffffffffffff < uVar5) {
      uVar32 = uVar32 ^ 0x80000000;
    }
    uVar5 = uVar9;
    if (0x7fffffffffffffff < uVar9) {
      uVar6 = -uVar6;
      uVar5 = ~uVar9;
      if (uVar6 == 0) {
        uVar5 = uVar5 + 1;
      }
    }
    dVar19 = (double)(uVar6 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar6 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar5 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar5 >> 0x20) * 65536.0;
    uVar23 = SUB84(dVar19,0);
    uVar27 = (uint)((ulonglong)dVar19 >> 0x20);
    if (0x7fffffffffffffff < uVar9) {
      uVar27 = uVar27 ^ 0x80000000;
    }
    uVar5 = uVar10;
    if (0x7fffffffffffffff < uVar10) {
      uVar8 = -uVar8;
      uVar5 = ~uVar10;
      if (uVar8 == 0) {
        uVar5 = uVar5 + 1;
      }
    }
    dVar19 = (double)(uVar8 >> 0x20) * 3.552713678800501e-15 +
             (double)(uVar8 & 0xffffffff) * 8.271806125530277e-25 +
             (double)(uVar5 & 0xffffffff) * 1.52587890625e-05 + (double)(uVar5 >> 0x20) * 65536.0;
    uVar28 = SUB84(dVar19,0);
    uVar30 = (uint)((ulonglong)dVar19 >> 0x20);
    if (0x7fffffffffffffff < uVar10) {
      uVar30 = uVar30 ^ 0x80000000;
    }
    local_d0 = (double)CONCAT44(uVar30,uVar28);
    local_c8 = (double)CONCAT44(uVar27,uVar23);
    local_c0 = (double)CONCAT44(uVar32,uVar21);
    dVar19 = (double)CONCAT44(uVar30,uVar28) * (double)CONCAT44(uVar30,uVar28) +
             (double)CONCAT44(uVar27,uVar23) * (double)CONCAT44(uVar27,uVar23) +
             (double)CONCAT44(uVar32,uVar21) * (double)CONCAT44(uVar32,uVar21);
    if (dVar19 < 0.0) {
      dVar19 = (double)FUN_14014eb10(dVar19);
    }
    else {
      dVar19 = SQRT(dVar19);
    }
    if (dVar19 != 0.0) {
      dVar17 = (double)FUN_1405e8c40((double)CONCAT44(uVar27,uVar23) / dVar19);
      dVar18 = (double)FUN_1405e9340(CONCAT44(uVar30,uVar28),CONCAT44(uVar32,uVar21));
      if (6.283185307179586 <= dVar18) {
        dVar18 = dVar18 + -6.283185307179586;
      }
      if (dVar18 < 0.0) {
        dVar18 = dVar18 + 6.283185307179586;
      }
      if (DAT_141a06c08 == '\0') {
        if (DAT_141a06b2f != '\0') {
          dVar18 = dVar18 + 0.002908882086657216;
        }
        if (DAT_141a06b2d != '\0') {
          dVar18 = dVar18 + -0.002908882086657216;
        }
        if (DAT_141a06b2e != '\0') {
          dVar17 = dVar17 + 0.002908882086657216;
        }
        if (DAT_141a06b30 != '\0') {
          dVar17 = dVar17 + -0.002908882086657216;
        }
        dVar20 = 1.1;
      }
      else {
        if (DAT_141a06b2f != '\0') {
          dVar18 = dVar18 + 4.84813681109536e-05;
        }
        if (DAT_141a06b2d != '\0') {
          dVar18 = dVar18 + -4.84813681109536e-05;
        }
        if (DAT_141a06b2e != '\0') {
          dVar17 = dVar17 + 4.84813681109536e-05;
        }
        if (DAT_141a06b30 != '\0') {
          dVar17 = dVar17 + -4.84813681109536e-05;
        }
        dVar20 = 1.001;
      }
      if (DAT_141a06bc4 != '\0') {
        dVar19 = dVar19 * dVar20;
      }
      uVar21 = SUB84(dVar19,0);
      if (DAT_141a06bc6 != '\0') {
        uVar21 = SUB84(dVar19 / dVar20,0);
      }
      FUN_140444890(dVar18,dVar17,uVar21,&local_d0);
      dVar19 = (double)FUN_140440790(&DAT_1419d46e0);
      dVar19 = dVar19 + local_c8;
      dVar17 = (double)FUN_140440790(&DAT_1419d46f0);
      dVar17 = dVar17 + local_c0;
      dVar18 = (double)FUN_140440790(&DAT_1419d46d0);
      *(float *)(param_1 + 0x28) = (float)dVar19;
      *(float *)(param_1 + 0x24) = (float)(dVar18 + local_d0);
      *(float *)(param_1 + 0x2c) = (float)dVar17;
    }
  }
  else {
    if (DAT_141a06b2f != '\0') {
      *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) * 1.01;
    }
    if (DAT_141a06b2d != '\0') {
      *(float *)(param_1 + 0x40) = *(float *)(param_1 + 0x40) / 1.01;
    }
    if (DAT_141a06b2e != '\0') {
      *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) * 1.01;
    }
    if (DAT_141a06b30 != '\0') {
      *(float *)(param_1 + 0x44) = *(float *)(param_1 + 0x44) / 1.01;
    }
    if (DAT_141a06bc4 != '\0') {
      *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) * 1.01;
    }
    if (DAT_141a06bc6 != '\0') {
      *(float *)(param_1 + 0x48) = *(float *)(param_1 + 0x48) / 1.01;
    }
  }
  FUN_14018e260();
  return;
}



/* 140463c50  FUN_140463c50  size=92 */

/* [analysis] engine; 92 bytes, 28 instrs, 2 branches; callers: 1, callees: 2 */

undefined8 * FUN_140463c50(longlong *param_1,undefined8 *param_2,int *param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  if (*param_3 != -1) {
    FUN_1401c0520(param_3);
    return param_2;
  }
  lVar1 = *param_1;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  lVar2 = -1;
  param_2[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(lVar1 + lVar2 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 140463cc0  FUN_140463cc0  size=226 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 226 bytes, 57 instrs, 6 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

undefined8 FUN_140463cc0(longlong *param_1,undefined8 param_2,int *param_3)

{
  longlong lVar1;
  undefined1 auStackY_78 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_78;
  if (*param_3 == -1) {
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    lVar1 = -1;
    do {
      lVar1 = lVar1 + 1;
    } while (*(short *)(*param_1 + lVar1 * 2) != 0);
    FUN_14001f2d0(local_38);
    FUN_140435430(param_2,local_38);
    if (7 < (ulonglong)local_38[3]) {
      if (0xfff < local_38[3] * 2 + 2U) {
        if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  else {
    FUN_1401c0520(param_3);
  }
  return param_2;
}



/* 140463db0  FUN_140463db0  size=111 */

/* [analysis] engine; 111 bytes, 29 instrs, 2 branches; text: "ERROR"; callers: 0, callees: 1 */

undefined8 * FUN_140463db0(longlong param_1,undefined8 *param_2)

{
  short sVar1;
  
  sVar1 = *(short *)(param_1 + 0x68);
  if ((sVar1 < 0) || (DAT_140d8cd00 < sVar1)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 5;
    param_2[3] = 0xf;
    *(undefined4 *)param_2 = 0x4f525245;
    *(undefined1 *)((longlong)param_2 + 4) = 0x52;
    *(undefined1 *)((longlong)param_2 + 5) = 0;
    return param_2;
  }
  FUN_14001a730(param_2,(longlong)sVar1 * 0x7fb8 + DAT_140d8cd18);
  return param_2;
}



/* 140463e80  FUN_140463e80  size=21 */

/* [analysis] engine; 21 bytes, 6 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_140463e80(longlong param_1,undefined8 param_2)

{
  FUN_140057bf0(param_1 + 0x30);
  return param_2;
}



/* 140463ea0  FUN_140463ea0  size=401 */

/* [analysis] engine; 401 bytes, 109 instrs, 11 branches; callers: 1, callees: 1 */

undefined8 * FUN_140463ea0(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  byte bVar5;
  longlong lVar6;
  longlong lVar7;
  
  lVar4 = DAT_1407f142c;
  lVar3 = DAT_1407f1424;
  lVar2 = DAT_1407f141c;
  lVar1 = DAT_1407f1414;
  lVar7 = DAT_1407f140c;
  lVar6 = DAT_1407f13f4;
  bVar5 = (byte)*(undefined2 *)(param_1 + 8);
  if (bVar5 - 1 < 8) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(lVar7 + lVar6 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  if (bVar5 == 9) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(lVar1 + lVar6 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  if (bVar5 - 10 < 3) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(lVar2 + lVar6 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  if (bVar5 - 0xd < 3) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(lVar3 + lVar6 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  if (bVar5 == 0x10) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(lVar4 + lVar6 * 2) != 0);
    FUN_14001f2d0(param_2);
    return param_2;
  }
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (*(short *)(lVar6 + lVar7 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 140464040  FUN_140464040  size=21 */

/* [analysis] engine; 21 bytes, 6 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_140464040(longlong param_1,undefined8 param_2)

{
  FUN_1400477f0(param_1 + 0x30);
  return param_2;
}



/* 140464060  FUN_140464060  size=166 */

/* [analysis] engine; 166 bytes, 44 instrs, 5 branches; callers: 0, callees: 5 */

void FUN_140464060(longlong param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  char cVar2;
  longlong lVar3;
  
  if (((*(short *)(param_1 + 0x6a) != -1) &&
      (lVar3 = FUN_1404aa020(&DAT_1407fae20,param_1,param_2,1), lVar3 != 0)) &&
     (cVar2 = FUN_1405d2f90(lVar3 + 0x80), cVar2 != '\0')) {
    *(undefined8 *)(lVar3 + 0x1a8) = param_2;
    uVar1 = *(undefined4 *)(lVar3 + 0x9c);
    *(undefined4 *)(lVar3 + 0x10c) = 0xffffffff;
    *(undefined8 *)(lVar3 + 0x120) = 0;
    cVar2 = FUN_1404a1400(lVar3,uVar1);
    if ((cVar2 != '\0') && (cVar2 = FUN_1404a0fe0(lVar3,uVar1), cVar2 != '\0')) {
      FUN_140497780(lVar3,uVar1,param_3);
    }
  }
  return;
}



/* 140464110  FUN_140464110  size=255 */

/* [analysis] engine; 255 bytes, 62 instrs, 7 branches; callers: 2, callees: 6 */

void FUN_140464110(longlong param_1,longlong param_2,undefined4 param_3)

{
  short sVar1;
  char cVar2;
  longlong lVar3;
  
  FUN_140444430(param_1 + 0x90);
  if (0.0 < *(float *)(param_1 + 0xa4)) {
    sVar1 = *(short *)(param_1 + 0x68);
    if (0x3fff < sVar1) {
      FUN_14048adc0(0x4000,param_2,(int)sVar1,param_3);
      return;
    }
    if (sVar1 != -1) {
      if (sVar1 < 0) {
        if (sVar1 == -2) {
          FUN_14029ce50(param_2,param_3);
        }
      }
      else {
        lVar3 = (longlong)sVar1 * 0x7fb8 + DAT_140d8cd18;
        *(undefined4 *)(lVar3 + 0x7f68) = DAT_140855110;
        if ((*(uint *)(lVar3 + 0x7f78) & 0x7ffffff) == 0) {
          FUN_140264290(&DAT_140d8cd00,*(undefined8 *)(param_2 + 0x68),param_2);
        }
        cVar2 = FUN_1405d2f90(lVar3 + 0x7f70);
        if (cVar2 != '\0') {
          FUN_14029bdf0(lVar3,param_2,param_3);
          return;
        }
      }
    }
  }
  return;
}



/* 140464220  FUN_140464220  size=671 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 671 bytes, 135 instrs, 7 branches; callers: 1, callees: 16 */

void FUN_140464220(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  longlong lVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStack_328 [32];
  undefined8 local_308;
  longlong local_2f8;
  undefined1 local_2f0;
  undefined1 local_2e8 [128];
  undefined1 local_268 [128];
  undefined1 local_1e8 [120];
  undefined1 local_170 [328];
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_328;
  lVar3 = FUN_1404aa020(&DAT_1407fae20,param_1,param_2,1);
  if (lVar3 != 0) {
    cVar1 = FUN_1405d2f90(lVar3 + 0x80);
    if (cVar1 != '\0') {
      iVar7 = 0;
      *(undefined4 *)(DAT_14080b510 + 0x9664) = 0;
      FUN_1404a5ab0(lVar3,param_2);
      FUN_14004a020(local_268);
      FUN_1401e3df0(&PTR_s_PassNebulaeModelsTime_140799a20);
      FUN_1401e3df0(&PTR_s_RenderNebulaeModelsTime_140799600);
      lVar6 = DAT_14080b510;
      lVar5 = DAT_14080b510 + 0x9610;
      local_2f0 = 0;
      local_2f8 = lVar5;
      iVar2 = FUN_1400a2d40(lVar5);
      if (iVar2 != 0) {
                    /* WARNING: Subroutine does not return */
        FUN_1400a2c94(5);
      }
      if (*(int *)(lVar6 + 0x965c) == 0x7fffffff) {
        *(undefined4 *)(lVar6 + 0x965c) = 0x7ffffffe;
                    /* WARNING: Subroutine does not return */
        FUN_1400a2c94(6);
      }
      local_2f0 = 1;
      if (*(int *)(lVar6 + 0x9664) != 0) {
        FUN_1402db070(lVar5,0,*(int *)(lVar6 + 0x9664) + -1);
      }
      FUN_1400a2d48(lVar5);
      if (0 < *(int *)(DAT_14080b510 + 0x9664)) {
        lVar6 = 0;
        do {
          lVar5 = (ulonglong)*(uint *)(*(longlong *)(DAT_14080b510 + 0x9668) + 0x14 + lVar6) * 0x70
                  + *(longlong *)(lVar3 + 0x68);
          local_308 = param_2;
          FUN_1404a78c0(local_268,(longlong)iVar7 * 0x60 + *(longlong *)(DAT_14080b510 + 0x9668),
                        lVar5,&DAT_1419d46d0);
          FUN_14057bd40(&DAT_1419d46d0,local_1e8,local_170);
          FUN_1404c6f70(lVar5,local_268,0);
          iVar7 = iVar7 + 1;
          lVar6 = lVar6 + 0x60;
        } while (iVar7 < *(int *)(DAT_14080b510 + 0x9664));
        FUN_14057bd40(&DAT_1419d46d0,&DAT_1419b2d88,&DAT_1407f5f10);
        DAT_1419d5aa8 = 0x3f847ae140000000;
        DAT_1419d5ab0 = 0x4202a05f20000000;
        puVar4 = (undefined8 *)FUN_140574720(&DAT_1419d46d0,local_2e8);
        DAT_1419d5080 = *puVar4;
        DAT_1419d5088 = puVar4[1];
        DAT_1419d5090 = puVar4[2];
        DAT_1419d5098 = puVar4[3];
        DAT_1419d50a0 = puVar4[4];
        DAT_1419d50a8 = puVar4[5];
        DAT_1419d50b0 = puVar4[6];
        DAT_1419d50b8 = puVar4[7];
        DAT_1419d50c0 = puVar4[8];
        DAT_1419d50c8 = puVar4[9];
        DAT_1419d50d0 = puVar4[10];
        DAT_1419d50d8 = puVar4[0xb];
        DAT_1419d50e0._0_4_ = *(undefined4 *)(puVar4 + 0xc);
        DAT_1419d50e0._4_4_ = *(undefined4 *)((longlong)puVar4 + 100);
        DAT_1419d50e8._0_4_ = *(undefined4 *)(puVar4 + 0xd);
        DAT_1419d50e8._4_4_ = *(undefined4 *)((longlong)puVar4 + 0x6c);
        DAT_1419d50f0._0_4_ = *(undefined4 *)(puVar4 + 0xe);
        DAT_1419d50f0._4_4_ = *(undefined4 *)((longlong)puVar4 + 0x74);
        DAT_1419d50f8._0_4_ = *(undefined4 *)(puVar4 + 0xf);
        DAT_1419d50f8._4_4_ = *(undefined4 *)((longlong)puVar4 + 0x7c);
        FUN_14056f370(&DAT_1419d46d0);
      }
      FUN_1401e3e70(&PTR_s_RenderNebulaeModelsTime_140799600);
      FUN_1401e3e70(&PTR_s_PassNebulaeModelsTime_140799a20);
    }
  }
  return;
}



/* 1404644d0  FUN_1404644d0  size=263 */

/* [analysis] engine; 263 bytes, 68 instrs, 8 branches; callers: 0, callees: 2 */

void FUN_1404644d0(undefined8 *param_1,undefined8 param_2,double *param_3,undefined1 *param_4,
                  undefined1 *param_5)

{
  double dVar1;
  double dVar2;
  undefined1 uVar3;
  char cVar4;
  char *pcVar5;
  double dVar6;
  double dVar7;
  
  dVar1 = *param_3;
  dVar6 = (double)FUN_1405e90f0((double)*(float *)((longlong)param_1 + 0x4c) / dVar1);
  dVar2 = DAT_14075eb90;
  dVar7 = (double)DAT_1419d5ab8;
  pcVar5 = DAT_1419fa960;
  if ((undefined2 *)*param_1 == &DAT_140807c20) {
    pcVar5 = DAT_1419faa60;
  }
  if (pcVar5 == (char *)0x0) {
    cVar4 = DAT_1419fa968;
    if ((undefined2 *)*param_1 == &DAT_140807c20) {
      cVar4 = DAT_1419faa68;
    }
  }
  else {
    cVar4 = *pcVar5;
  }
  if (((cVar4 == '\0') || (dVar6 * dVar7 <= (double)DAT_14075eb98)) ||
     ((double)(DAT_14080b5a0 * *(float *)((longlong)param_1 + 0x1c)) <=
      (double)DAT_14075f7f4 * dVar1 * dVar1)) {
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  *param_4 = uVar3;
  if (dVar2 < dVar6 * dVar7) {
    cVar4 = FUN_140465150(param_1,(float)dVar1);
    if (cVar4 != '\0') {
      *param_5 = 1;
      return;
    }
  }
  *param_5 = 0;
  return;
}



/* 1404645e0  FUN_1404645e0  size=629 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 629 bytes, 157 instrs, 15 branches; api: FUN_14014aa00; text: "RG
   %i-%i-%I64d-%i"; callers: 11, callees: 7 */

undefined8 * FUN_1404645e0(longlong *param_1,undefined8 *param_2,int *param_3)

{
  short ****ppppsVar1;
  ulonglong uVar2;
  short sVar3;
  longlong lVar4;
  short ****ppppsVar5;
  longlong lVar6;
  int iVar7;
  undefined1 auStackY_c8 [32];
  short ****local_78;
  undefined8 uStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  longlong local_58 [6];
  
  local_58[4] = DAT_140759980 ^ (ulonglong)auStackY_c8;
  if (*param_3 == -1) {
    local_78 = (short ****)0x0;
    uStack_70 = 0;
    local_68 = 0;
    uStack_60 = 0;
    lVar4 = -1;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(*param_1 + lVar6 * 2) != 0);
    FUN_14001f2d0(&local_78);
    uVar2 = uStack_60;
    ppppsVar1 = local_78;
    ppppsVar5 = (short ****)&local_78;
    if (7 < uStack_60) {
      ppppsVar5 = local_78;
    }
    iVar7 = 0;
    sVar3 = *(short *)ppppsVar5;
    if (sVar3 != 0) {
      lVar6 = 0;
      do {
        if (sVar3 == 0x2f) break;
        *(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar6) = sVar3;
        ppppsVar5 = (short ****)((longlong)ppppsVar5 + 2);
        iVar7 = iVar7 + 1;
        lVar6 = lVar6 + 2;
        sVar3 = *(short *)ppppsVar5;
      } while (sVar3 != 0);
    }
    if (0x4fff < (ulonglong)((longlong)iVar7 * 2)) {
                    /* WARNING: Subroutine does not return */
      FUN_1400ca998();
    }
    lVar6 = *(longlong *)ThreadLocalStoragePointer;
    *(undefined2 *)(lVar6 + 0x2a00 + (longlong)iVar7 * 2) = 0;
    local_58[0] = 0;
    local_58[1] = 0;
    local_58[2] = 0;
    local_58[3] = 0;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(lVar6 + 0x2a00 + lVar4 * 2) != 0);
    FUN_14001f2d0(local_58);
    FUN_1402542a0(param_2,local_58);
    if (7 < (ulonglong)local_58[3]) {
      if (0xfff < local_58[3] * 2 + 2U) {
        if (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uVar2) {
      ppppsVar5 = ppppsVar1;
      if (0xfff < uVar2 * 2 + 2) {
        ppppsVar5 = (short ****)ppppsVar1[-1];
        if (0x1f < (ulonglong)((longlong)ppppsVar1 + (-8 - (longlong)ppppsVar5))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00(ppppsVar5);
    }
  }
  else {
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"RG %i-%i-%I64d-%i");
    lVar4 = *(longlong *)ThreadLocalStoragePointer;
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(char *)(lVar4 + 0x200 + lVar6) != '\0');
    FUN_14001ae90(param_2,lVar4 + 0x200,lVar6);
  }
  return param_2;
}



/* 1404648b0  FUN_1404648b0  size=546 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 546 bytes, 124 instrs, 10 branches; callers: 2, callees: 3 */

void FUN_1404648b0(longlong param_1)

{
  float fVar1;
  short sVar2;
  longlong lVar3;
  byte bVar4;
  uint uVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  int iVar9;
  float fVar10;
  double dVar11;
  float fVar12;
  
  uVar7 = 0;
  *(undefined4 *)(param_1 + 0x60) = 0;
  FUN_1404415a0(param_1 + 0x30);
  if ((1e+12 < *(float *)(param_1 + 0x1c)) &&
     (uVar5 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f,
     *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar5,
     (float)uVar5 * 2.3283064e-10 < 0.05)) {
    *(ushort *)(param_1 + 8) = *(ushort *)(param_1 + 8) | 0x800;
  }
  fVar10 = (float)FUN_140464db0(param_1);
  if (50000.0 <= fVar10) {
    fVar10 = 50000.0;
  }
  iVar9 = DAT_140762728 + -1;
  *(float *)(param_1 + 0x20) = fVar10;
  dVar11 = (double)FUN_1405eba00(4000.0 / (double)fVar10);
  iVar6 = (int)dVar11;
  if (iVar6 < 0) {
    iVar6 = 0;
  }
  else if (iVar9 < iVar6) {
    iVar6 = iVar9;
  }
  *(short *)(param_1 + 10) = (short)iVar6;
  lVar3 = DAT_140d8cda0;
  bVar4 = (byte)*(undefined2 *)(param_1 + 8);
  if (bVar4 < 9) {
    fVar10 = fVar10 * _DAT_14075f714;
    *(float *)(param_1 + 0x4c) = fVar10;
    fVar12 = (1.0 - (float)(int)(bVar4 - 1) / 10.0) * fVar10;
    *(float *)(param_1 + 0x40) = fVar12;
    *(float *)(param_1 + 0x44) = fVar10;
    *(float *)(param_1 + 0x48) = fVar12;
    *(undefined2 *)(param_1 + 0x68) = 0xfffe;
    *(float *)(param_1 + 0x6c) = fVar10;
    *(float *)(param_1 + 0x70) = fVar10;
  }
  else {
    uVar5 = *(uint *)(DAT_140d8cda0 + (longlong)(int)(DAT_140d8cd98 * 0x11 + (uint)bVar4) * 4);
    if (uVar5 != 0) {
      uVar7 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar7;
      uVar7 = uVar7 % uVar5;
    }
    sVar2 = *(short *)(lVar3 + (longlong)(int)(uVar7 * 0x11 + (uint)bVar4) * 4);
    *(short *)(param_1 + 0x68) = sVar2;
    lVar3 = DAT_140d8cd18;
    if ((sVar2 < 0) || (DAT_140d8cd00 <= sVar2)) {
      *(float *)(param_1 + 0x40) = fVar10;
      *(float *)(param_1 + 0x44) = fVar10;
      *(float *)(param_1 + 0x48) = fVar10;
      fVar12 = fVar10;
    }
    else {
      lVar8 = (longlong)sVar2 * 0x7fb8;
      fVar12 = *(float *)(lVar8 + 0x60 + DAT_140d8cd18);
      fVar1 = *(float *)(lVar8 + 0x5c + DAT_140d8cd18);
      *(float *)(param_1 + 0x40) = fVar10 * *(float *)(lVar8 + 0x58 + DAT_140d8cd18);
      *(float *)(param_1 + 0x44) = fVar10 * fVar1;
      *(float *)(param_1 + 0x48) = fVar10 * fVar12;
      fVar10 = *(float *)(param_1 + 0x20);
      fVar12 = fVar10 * *(float *)(lVar8 + 200 + lVar3);
    }
    *(float *)(param_1 + 0x4c) = fVar12;
    *(float *)(param_1 + 0x6c) = fVar10;
    *(float *)(param_1 + 0x70) = fVar10;
  }
  return;
}



/* 140464ae0  FUN_140464ae0  size=203 */

/* [analysis] engine; 203 bytes, 65 instrs, 5 branches; callers: 4, callees: 0 */

void FUN_140464ae0(longlong param_1,char *param_2)

{
  byte bVar1;
  
  bVar1 = (byte)*(undefined2 *)(param_1 + 8);
  if (bVar1 - 1 < 8) {
    param_2[2] = -0x38;
    *param_2 = -1;
    param_2[1] = -0x10;
    param_2[3] = '\0';
    return;
  }
  param_2[2] = -1;
  if (bVar1 == 9) {
    *param_2 = -0x38;
    param_2[1] = -1;
    param_2[3] = '\0';
    return;
  }
  if (bVar1 - 10 < 3) {
    *param_2 = bVar1 * -5 + -6;
    param_2[1] = ('\x02' - bVar1) * '\x02';
    param_2[3] = '\0';
    return;
  }
  if (bVar1 - 0xd < 3) {
    *param_2 = bVar1 * -5 + '\x1d';
    param_2[1] = ('\x05' - bVar1) * '\x02';
    param_2[3] = '\0';
    return;
  }
  if (bVar1 == 0x10) {
    *param_2 = -0x38;
    param_2[1] = -0x10;
    param_2[3] = '\0';
    return;
  }
  *param_2 = -1;
  param_2[1] = -1;
  param_2[3] = '\0';
  return;
}



/* 140464bc0  FUN_140464bc0  size=380 */

/* [analysis] engine; 380 bytes, 90 instrs, 11 branches; callers: 2, callees: 3 */

void FUN_140464bc0(undefined8 *param_1,undefined8 param_2,double *param_3,undefined1 *param_4,
                  undefined1 *param_5)

{
  double dVar1;
  double dVar2;
  double dVar3;
  char cVar4;
  undefined1 uVar5;
  char *pcVar6;
  double dVar7;
  double dVar8;
  
  dVar1 = *param_3;
  dVar2 = (double)*(float *)((longlong)param_1 + 0x4c);
  dVar7 = (double)FUN_1405e90f0(dVar2 / dVar1);
  dVar8 = (double)DAT_1419d5ab8;
  pcVar6 = DAT_1419fa960;
  if ((undefined2 *)*param_1 == &DAT_140807c20) {
    pcVar6 = DAT_1419faa60;
  }
  if (pcVar6 == (char *)0x0) {
    cVar4 = DAT_1419fa968;
    if ((undefined2 *)*param_1 == &DAT_140807c20) {
      cVar4 = DAT_1419faa68;
    }
  }
  else {
    cVar4 = *pcVar6;
  }
  if ((((cVar4 == '\0') || (dVar7 * dVar8 <= (double)DAT_14075eb98)) ||
      ((double)(DAT_14080b5a0 * *(float *)((longlong)param_1 + 0x1c)) <=
       (double)DAT_14075f7f4 * dVar1 * dVar1)) ||
     (cVar4 = FUN_140571a00(&DAT_1419d5550,param_2,dVar2 * 10.0), cVar4 == '\0')) {
    uVar5 = 0;
  }
  else {
    uVar5 = 1;
  }
  dVar3 = DAT_14075eb90;
  *param_4 = uVar5;
  if (((dVar3 < dVar7 * dVar8) && (cVar4 = FUN_140465150(param_1,(float)dVar1), cVar4 != '\0')) &&
     (cVar4 = FUN_140571a00(&DAT_1419d5550,param_2,dVar2 * 10.0), cVar4 != '\0')) {
    *param_5 = 1;
    return;
  }
  *param_5 = 0;
  return;
}



/* 140464db0  FUN_140464db0  size=212 */

/* [analysis] engine; 212 bytes, 51 instrs, 9 branches; callers: 3, callees: 1 */

ulonglong FUN_140464db0(longlong param_1)

{
  byte bVar1;
  uint uVar2;
  ulonglong uVar3;
  float fVar4;
  
  fVar4 = *(float *)(param_1 + 0x1c);
  if (fVar4 <= 0.0) {
    return 0;
  }
  if ((*(ushort *)(param_1 + 8) >> 0xb & 1) != 0) {
    fVar4 = fVar4 * 0.001;
  }
  bVar1 = (byte)*(ushort *)(param_1 + 8);
  if (bVar1 - 1 < 8) {
    fVar4 = fVar4 / ((float)(int)(9 - (uint)bVar1) * 0.3 * 100.0);
  }
  else if (bVar1 - 9 < 7) {
    fVar4 = fVar4 / 30.0;
  }
  else if (bVar1 == 0x10) {
    uVar2 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
    *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar2;
    fVar4 = fVar4 / ((float)uVar2 * 5.0 * 2.3283064e-10 * 300.0);
  }
  else {
    fVar4 = fVar4 / 1000.0;
  }
  if (0.0 <= fVar4) {
    return (ulonglong)(uint)SQRT(fVar4);
  }
  uVar3 = FUN_1405eeca0();
  return uVar3;
}



/* 140464f50  FUN_140464f50  size=147 */

/* [analysis] engine; 147 bytes, 26 instrs, 0 branches; callers: 1, callees: 0 */

void FUN_140464f50(undefined8 *param_1)

{
  *(undefined4 *)((longlong)param_1 + 0x4c) = 0xfe967699;
  *(undefined4 *)(param_1 + 1) = 0;
  *param_1 = &DAT_140807c20;
  *(undefined8 *)((longlong)param_1 + 0x14) = 0;
  *(undefined4 *)(param_1 + 4) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x1c) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x24) = 0xfe967699;
  *(undefined4 *)(param_1 + 6) = 0xfe967699;
  *(undefined4 *)(param_1 + 8) = 0xfe967699;
  *(undefined8 *)((longlong)param_1 + 0x5c) = 0;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0xfe967699;
  *(undefined4 *)(param_1 + 0xb) = 0;
  *(undefined8 *)((longlong)param_1 + 100) = 0xffffffffffffffff;
  *(undefined2 *)((longlong)param_1 + 0xc) = 0xffff;
  *(undefined4 *)(param_1 + 2) = 0xffffffff;
  *(undefined4 *)(param_1 + 10) = 0x3f800000;
  *(undefined4 *)((longlong)param_1 + 0x74) = 0x3f800000;
  *(undefined4 *)(param_1 + 0xf) = 0xfe967699;
  *(undefined4 *)((longlong)param_1 + 0x7c) = 0xfe967699;
  param_1[0x10] = 0;
  *(undefined4 *)(param_1 + 0x11) = 0;
  *(undefined8 *)((longlong)param_1 + 0x6c) = 0;
  return;
}



/* 140464ff0  FUN_140464ff0  size=346 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 346 bytes, 82 instrs, 6 branches; callers: 0, callees: 1 */

void FUN_140464ff0(longlong param_1)

{
  float fVar1;
  short sVar2;
  int iVar3;
  uint uVar4;
  longlong lVar5;
  longlong lVar6;
  int iVar7;
  int iVar8;
  double dVar9;
  float fVar10;
  float fVar11;
  
  iVar7 = DAT_140762728 + -1;
  fVar11 = *(float *)(param_1 + 0x20);
  *(undefined4 *)(param_1 + 0x60) = 0;
  dVar9 = (double)FUN_1405eba00(4000.0 / (double)fVar11);
  iVar3 = (int)dVar9;
  iVar8 = 0;
  if ((-1 < iVar3) && (iVar8 = iVar3, iVar7 < iVar3)) {
    iVar8 = iVar7;
  }
  *(short *)(param_1 + 10) = (short)iVar8;
  lVar6 = DAT_140d8cd18;
  uVar4 = (uint)(byte)*(undefined2 *)(param_1 + 8);
  if (uVar4 < 9) {
    fVar11 = fVar11 * _DAT_14075f714;
    lVar6 = 0x6c;
    *(float *)(param_1 + 0x4c) = fVar11;
    fVar10 = (1.0 - (float)(int)(uVar4 - 1) / 10.0) * fVar11;
    *(float *)(param_1 + 0x40) = fVar10;
    *(float *)(param_1 + 0x44) = fVar11;
    *(float *)(param_1 + 0x48) = fVar10;
    *(undefined2 *)(param_1 + 0x68) = 0xfffe;
    lVar5 = param_1;
  }
  else {
    sVar2 = *(short *)(param_1 + 0x68);
    if ((sVar2 < 0) || (DAT_140d8cd00 <= sVar2)) {
      *(float *)(param_1 + 0x40) = fVar11;
      *(float *)(param_1 + 0x44) = fVar11;
      *(float *)(param_1 + 0x48) = fVar11;
      fVar10 = fVar11;
    }
    else {
      lVar5 = (longlong)sVar2 * 0x7fb8;
      fVar10 = *(float *)(lVar5 + 0x5c + DAT_140d8cd18);
      fVar1 = *(float *)(lVar5 + 0x60 + DAT_140d8cd18);
      *(float *)(param_1 + 0x40) = fVar11 * *(float *)(lVar5 + 0x58 + DAT_140d8cd18);
      *(float *)(param_1 + 0x44) = fVar11 * fVar10;
      *(float *)(param_1 + 0x48) = fVar11 * fVar1;
      fVar10 = fVar11 * *(float *)(lVar5 + 200 + lVar6);
    }
    *(float *)(param_1 + 0x4c) = fVar10;
    lVar6 = param_1;
    lVar5 = 0x6c;
  }
  *(float *)(param_1 + 0x70) = fVar11;
  *(float *)(lVar6 + lVar5) = fVar11;
  fVar11 = *(float *)(param_1 + 0x4c);
  if (*(float *)(param_1 + 0x4c) <= *(float *)(param_1 + 0x70)) {
    fVar11 = *(float *)(param_1 + 0x70);
  }
  *(float *)(param_1 + 0x70) = fVar11;
  return;
}



/* 140465150  FUN_140465150  size=285 */

/* [analysis] engine; 285 bytes, 64 instrs, 9 branches; callers: 6, callees: 0 */

bool FUN_140465150(longlong param_1,float param_2)

{
  char *pcVar1;
  
  param_2 = param_2 - *(float *)(param_1 + 0x20);
  if (param_2 <= 0.0) {
    return true;
  }
  param_2 = param_2 * param_2;
  pcVar1 = &DAT_1419fb268;
  if (DAT_1419fb260 != (char *)0x0) {
    pcVar1 = DAT_1419fb260;
  }
  if (*pcVar1 == '\0') {
    pcVar1 = &DAT_1419fb068;
    if (DAT_1419fb060 != (char *)0x0) {
      pcVar1 = DAT_1419fb060;
    }
    if (*pcVar1 != '\0') goto LAB_14046519c;
  }
  else {
LAB_14046519c:
    if (param_2 * DAT_14075f808 < DAT_14075ebb4 * DAT_14080b57c) {
      return true;
    }
  }
  pcVar1 = &DAT_1419fab68;
  if (DAT_1419fab60 != (char *)0x0) {
    pcVar1 = DAT_1419fab60;
  }
  if (*pcVar1 == '\0') {
    pcVar1 = &DAT_1419fac68;
    if (DAT_1419fac60 != (char *)0x0) {
      pcVar1 = DAT_1419fac60;
    }
    if (*pcVar1 == '\0') goto LAB_140465214;
  }
  if (param_2 * DAT_14075f804 < DAT_14075f74c * DAT_14080b5b0) {
    return true;
  }
LAB_140465214:
  pcVar1 = &DAT_1419fad68;
  if (DAT_1419fad60 != (char *)0x0) {
    pcVar1 = DAT_1419fad60;
  }
  if (*pcVar1 == '\0') {
    pcVar1 = &DAT_1419fae68;
    if (DAT_1419fae60 != (char *)0x0) {
      pcVar1 = DAT_1419fae60;
    }
    if (*pcVar1 == '\0') {
      return false;
    }
  }
  return param_2 * DAT_14075f800 < DAT_14075a640 * DAT_14080b5a8;
}



/* 140465270  FUN_140465270  size=111 */

/* [analysis] engine; 111 bytes, 28 instrs, 3 branches; api: FUN_14014aa00; text: "Destroying
   planets "; callers: 0, callees: 2 */

void FUN_140465270(void)

{
  __uint64 *p_Var1;
  
  if (DAT_1407fa463 != '\0') {
    FUN_14029dec0("Destroying planets\n");
    if (DAT_1407fa4a8 != (void *)0x0) {
      p_Var1 = (__uint64 *)((longlong)DAT_1407fa4a8 + -0x10);
      _eh_vector_destructor_iterator_(DAT_1407fa4a8,0x3810,*p_Var1,FUN_140057d30);
      thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x3810 + 0x10);
    }
    if (DAT_1407fa498 != 0) {
      thunk_FUN_14014aa00();
      return;
    }
  }
  return;
}



/* 1404652f0  FUN_1404652f0  size=4637 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 4637 bytes, 966 instrs, 118 branches; api: FUN_14014aa00; text: " INITIALIZING
   PLANETS " "Initializing planets hierarchy " "INITIALIZING PLANETS:  Building hierarchy"
   "Initializing catalog stars parameters " "Star "%s" computing luminosity %g based on AppMagn %g
   and system's Dis..." "Star "%s" computing luminosity %g based on Class "%S" "; callers: 1,
   callees: 34 */

void FUN_1404652f0(void)

{
  ulonglong uVar1;
  __uint64 *p_Var2;
  float fVar3;
  float fVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  char *pcVar7;
  char cVar8;
  undefined8 *****pppppuVar9;
  undefined4 *puVar10;
  undefined8 uVar11;
  undefined8 **ppuVar12;
  int iVar13;
  int iVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong *plVar17;
  char *pcVar18;
  ulonglong uVar19;
  undefined8 *puVar20;
  longlong lVar21;
  undefined8 *puVar22;
  int iVar23;
  undefined4 uVar24;
  float fVar25;
  undefined1 auStackY_548 [32];
  longlong local_508;
  seSelectionBasic local_4f8;
  undefined8 uStack_2f0;
  undefined8 local_2e8;
  ulonglong uStack_2e0;
  ulonglong local_2d8;
  undefined8 uStack_2d0;
  undefined8 local_2c8;
  ulonglong uStack_2c0;
  ulonglong local_2b8;
  undefined8 uStack_2b0;
  undefined8 local_2a8;
  ulonglong uStack_2a0;
  ulonglong local_298;
  undefined8 uStack_290;
  undefined8 local_288;
  ulonglong uStack_280;
  ulonglong local_278;
  undefined8 uStack_270;
  undefined8 local_268;
  ulonglong uStack_260;
  undefined8 local_228;
  undefined8 local_220;
  undefined8 local_218;
  undefined8 uStack_210;
  undefined8 local_208;
  undefined8 local_200;
  undefined8 uStack_1f8;
  undefined8 local_1f0;
  undefined8 uStack_1e8;
  undefined8 local_1e0;
  undefined8 local_1d8;
  undefined8 uStack_1d0;
  undefined1 local_1c8;
  undefined8 local_1c0;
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
  undefined8 local_168;
  undefined8 *****local_158;
  undefined8 uStack_150;
  ulonglong local_148;
  ulonglong uStack_140;
  char local_138;
  undefined7 uStack_137;
  undefined8 local_128;
  ulonglong uStack_120;
  longlong local_118 [3];
  ulonglong local_100;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStackY_548;
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    if (DAT_1407fa4a0 == 0) {
      FUN_14001f080(&DAT_1419fb150,0);
      FUN_14001f1c0(&DAT_1419fb150);
    }
    else {
      FUN_14029dac0("\nINITIALIZING PLANETS\n");
      FUN_14029dec0("Initializing planets hierarchy\n");
      FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING PLANETS:  Building hierarchy");
      FUN_1401b5970();
      FUN_1404670e0();
      FUN_14029dec0("Initializing catalog stars parameters\n");
      iVar23 = 0;
      if (0 < DAT_1407fa4a0) {
        local_508 = 0;
        do {
          puVar20 = (undefined8 *)(local_508 * 0x3810 + DAT_1407fa4a8);
          FUN_1402542a0(local_118,(longlong)iVar23 * 0x3810 + DAT_1407fa4a8);
          lVar16 = puVar20[2];
          if (lVar16 == 0x7ffffffffffffffe) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60();
          }
          puVar22 = puVar20;
          if (7 < (ulonglong)puVar20[3]) {
            puVar22 = (undefined8 *)*puVar20;
          }
          local_158 = (undefined8 *****)0x0;
          uStack_150 = 0;
          local_148 = 0;
          uStack_140 = 0;
          uVar1 = lVar16 + 1;
          uVar19 = 7;
          pppppuVar9 = &local_158;
          if (7 < uVar1) {
            uVar19 = uVar1 | 7;
            if (uVar19 < 0x7fffffffffffffff) {
              if (uVar19 < 10) {
                uVar19 = 10;
              }
              uVar15 = uVar19 + 1;
              if (0x7fffffffffffffff < uVar15) {
                    /* WARNING: Subroutine does not return */
                FUN_14001ae00();
              }
            }
            else {
              uVar19 = 0x7ffffffffffffffe;
              uVar15 = 0x7fffffffffffffff;
            }
            pppppuVar9 = (undefined8 *****)FUN_14001ae20(uVar15 * 2);
            local_158 = pppppuVar9;
          }
          local_148 = uVar1;
          uStack_140 = uVar19;
          FUN_1405f3b80(pppppuVar9,puVar22,lVar16 * 2);
          *(undefined2 *)((longlong)pppppuVar9 + lVar16 * 2) = 0x7c;
          *(undefined2 *)((longlong)pppppuVar9 + uVar1 * 2) = 0;
          plVar17 = puVar20 + 0x6f7;
          if (7 < (ulonglong)puVar20[0x6fa]) {
            plVar17 = (longlong *)*plVar17;
          }
          puVar10 = (undefined4 *)FUN_1400225a0(&local_158,plVar17,puVar20[0x6f9]);
          local_f8 = *puVar10;
          uStack_f4 = puVar10[1];
          uStack_f0 = puVar10[2];
          uStack_ec = puVar10[3];
          local_e8 = puVar10[4];
          uStack_e4 = puVar10[5];
          uStack_e0 = puVar10[6];
          uStack_dc = puVar10[7];
          *(undefined8 *)(puVar10 + 4) = 0;
          *(undefined8 *)(puVar10 + 6) = 7;
          *(undefined2 *)puVar10 = 0;
          FUN_1402542a0(&local_138,&local_f8);
          pcVar7 = (char *)CONCAT71(uStack_137,local_138);
          pcVar18 = &local_138;
          if (0xf < uStack_120) {
            pcVar18 = pcVar7;
          }
          iVar13 = 0;
          cVar8 = *pcVar18;
          while (cVar8 != '\0') {
            iVar13 = iVar13 * 0x83 + (int)cVar8;
            pcVar18 = pcVar18 + 1;
            cVar8 = *pcVar18;
          }
          *(int *)((longlong)puVar20 + 0x4c) = iVar13;
          *(int *)(puVar20 + 9) = iVar13;
          if (0xf < uStack_120) {
            pcVar18 = pcVar7;
            if ((0xfff < uStack_120 + 1) &&
               (pcVar18 = *(char **)(pcVar7 + -8), (char *)0x1f < pcVar7 + (-8 - (longlong)pcVar18))
               ) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00(pcVar18);
          }
          local_128 = 0;
          uStack_120 = 0xf;
          local_138 = '\0';
          if (7 < CONCAT44(uStack_dc,uStack_e0)) {
            if ((0xfff < CONCAT44(uStack_dc,uStack_e0) * 2 + 2) &&
               (0x1f < (CONCAT44(uStack_f4,local_f8) -
                       *(longlong *)(CONCAT44(uStack_f4,local_f8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (7 < uStack_140) {
            if ((0xfff < uStack_140 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_158 + (-8 - (longlong)local_158[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          *(int *)(puVar20 + 9) = *(int *)(puVar20 + 9) * 0x14ab8d + 0x47f7e9f;
          *(int *)((longlong)puVar20 + 0x4c) =
               *(int *)((longlong)puVar20 + 0x4c) * 0x56a18d + 0x44796b;
          lVar16 = DAT_1407fa430;
          if (*(int *)(puVar20 + 4) == 3) {
            lVar21 = (longlong)*(int *)((longlong)puVar20 + 0x1d44) * 0x38d0;
            plVar17 = (longlong *)
                      (DAT_1407fa448 +
                      (ulonglong)*(ushort *)(lVar21 + 0x3822 + DAT_1407fa430) * 0x28);
            if (0xf < (ulonglong)plVar17[3]) {
              plVar17 = (longlong *)*plVar17;
            }
            uVar5 = *(undefined4 *)(lVar21 + 0x3830 + DAT_1407fa430);
            *(undefined4 *)((longlong)puVar20 + 0x1d44) = 0;
            if (DAT_140807ba0 == 0) {
LAB_14046577a:
              DAT_1407fa460 = false;
            }
            else if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
              iVar13 = *(int *)(DAT_1407fa448 + 0x20 +
                               (ulonglong)*(ushort *)(lVar21 + 0x3822 + lVar16) * 0x28);
              if (DAT_140807ba0 < iVar13) {
                iVar13 = DAT_140807ba0;
              }
              DAT_1407fa460 = 1 < iVar13;
            }
            else {
              if ((DAT_140807ba0 == 3) || (DAT_140807ba0 != 4)) goto LAB_14046577a;
              DAT_1407fa460 = true;
            }
            if (DAT_140807ba0 == 0) {
LAB_1404657c1:
              DAT_1407fa461 = false;
            }
            else if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
              iVar13 = *(int *)(DAT_1407fa448 + 0x20 +
                               (ulonglong)*(ushort *)(lVar21 + 0x3822 + lVar16) * 0x28);
              if (DAT_140807ba0 < iVar13) {
                iVar13 = DAT_140807ba0;
              }
              DAT_1407fa461 = 0 < iVar13;
            }
            else {
              if ((DAT_140807ba0 != 3) && (DAT_140807ba0 != 4)) goto LAB_1404657c1;
              DAT_1407fa461 = true;
            }
            uVar1 = puVar20[0x238];
            if (((uVar1 & 1) != 0) && (*(int *)(puVar20 + 0x6ff) != -1)) {
              lVar16 = (longlong)*(int *)(puVar20 + 0x6ff) * 0x5a;
              uVar24 = *(undefined4 *)((longlong)puVar20 + 0x15fc);
              fVar25 = *(float *)(lVar16 + 0x38 + DAT_1419b2f78);
              fVar3 = *(float *)(lVar16 + 0x30 + DAT_1419b2f78);
              fVar4 = *(float *)(lVar16 + 0x34 + DAT_1419b2f78);
              fVar25 = fVar4 * fVar4 + fVar3 * fVar3 + fVar25 * fVar25;
              if (fVar25 < 0.0) {
                FUN_1405eeca0(fVar25);
              }
              uVar24 = FUN_1401df4c0(uVar24);
              *(undefined4 *)((longlong)puVar20 + 0x15fc) = uVar24;
              puVar20[0x238] = uVar1 & 0xfffffffffffffffe;
              if (DAT_1407fa460 != '\0') {
                FUN_14029dbb0(plVar17,uVar5);
              }
            }
            if (*(int *)(puVar20 + 4) != 0) {
              uVar11 = FUN_1401dc7c0((longlong)puVar20 + 0x15fc,&local_f8,0);
              FUN_1402542a0(&local_158,uVar11);
              FUN_1401d8470((longlong)puVar20 + 0x15fc,plVar17);
              if (0xf < uStack_140) {
                if ((0xfff < uStack_140 + 1) &&
                   (0x1f < (ulonglong)((longlong)local_158 + (-8 - (longlong)local_158[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              local_148 = 0;
              uStack_140 = 0xf;
              local_158 = (undefined8 *****)((ulonglong)local_158 & 0xffffffffffffff00);
              if (7 < CONCAT44(uStack_dc,uStack_e0)) {
                if ((0xfff < CONCAT44(uStack_dc,uStack_e0) * 2 + 2) &&
                   (0x1f < (CONCAT44(uStack_f4,local_f8) -
                           *(longlong *)(CONCAT44(uStack_f4,local_f8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              if (*(int *)(puVar20 + 4) != 0) {
                if ((*(uint *)(puVar20 + 0x2c4) & 0x7fff) == 0x7fff) {
                  FUN_1401d9790((longlong)puVar20 + 0x15fc,plVar17);
                }
                if (((*(int *)(puVar20 + 4) != 0) &&
                    ((*(uint *)(puVar20 + 0x2c4) & 0x7fff) != 0x7fff)) &&
                   (uVar1 = puVar20[0x238], (uVar1 & 1) != 0)) {
                  fVar25 = (float)FUN_1401d9e00((longlong)puVar20 + 0x15fc);
                  if (fVar25 == -1e+38) {
                    uVar24 = 0;
                  }
                  else {
                    uVar24 = FUN_1405eca10(0x41200000);
                  }
                  *(undefined4 *)((longlong)puVar20 + 0x15fc) = uVar24;
                  puVar20[0x238] = uVar1 & 0xfffffffffffffffe;
                  if (DAT_1407fa460 != '\0') {
                    FUN_1401dc7c0((longlong)puVar20 + 0x15fc,&local_f8,0);
                    FUN_14029dbb0(plVar17,uVar5);
                    if (7 < CONCAT44(uStack_dc,uStack_e0)) {
                      if ((0xfff < CONCAT44(uStack_dc,uStack_e0) * 2 + 2) &&
                         (0x1f < (CONCAT44(uStack_f4,local_f8) -
                                 *(longlong *)(CONCAT44(uStack_f4,local_f8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                      }
                      thunk_FUN_14014aa00();
                    }
                  }
                }
              }
            }
            FUN_1401de170((longlong)puVar20 + 0x15fc);
            if (*(float *)(puVar20 + 0x249) == 0.0) {
              *(undefined4 *)(puVar20 + 0x249) = *(undefined4 *)((longlong)puVar20 + 0x160c);
            }
            if (*(float *)(puVar20 + 0x222) == -1e+38) {
              *(float *)(puVar20 + 0x222) = *(float *)(puVar20 + 0x2c1) * 695700.0;
            }
            if (*(float *)(puVar20 + 0x23f) == -1e+38) {
              *(float *)(puVar20 + 0x23f) = *(float *)((longlong)puVar20 + 0x1604) / 3.0034894e-06;
            }
            FUN_1404d6970(puVar20);
          }
          if (0xf < local_100) {
            if ((0xfff < local_100 + 1) &&
               (0x1f < (local_118[0] - *(longlong *)(local_118[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          iVar23 = iVar23 + 1;
          local_508 = local_508 + 1;
        } while (iVar23 < DAT_1407fa4a0);
      }
      FUN_14029dec0("Initializing wormholes\n");
      iVar13 = 0;
      iVar23 = 0;
      if (0 < DAT_1407fa4a0) {
        lVar16 = 0;
                    /* inlined constructor: seSelection::seSelection */
        iVar14 = DAT_1407fa4a0;
        do {
          lVar21 = DAT_1407fa4a8 + lVar16;
          if (*(longlong *)(lVar21 + 0x37e8) != 0) {
            seSelectionBasic::seSelectionBasic(&local_4f8);
            local_4f8.vftablePtr = (seSelectionBasic_vftable *)&seSelection::vftable;
            uStack_2f0 = 0;
            local_2e8 = 0;
            uStack_2e0 = 7;
            local_4f8.seSelectionBasic_data._504_8_ = 0;
            uStack_2d0 = 0;
            local_2c8 = 0;
            uStack_2c0 = 7;
            local_2d8 = 0;
            uStack_2b0 = 0;
            local_2a8 = 0;
            uStack_2a0 = 7;
            local_2b8 = 0;
            uStack_290 = 0;
            local_288 = 0;
            uStack_280 = 7;
            local_298 = 0;
            uStack_270 = 0;
            local_268 = 0;
            uStack_260 = 7;
            local_278 = 0;
            local_228 = 0x3ff0000000000000;
            local_218 = 0xc7d2ced320000000;
            uStack_210 = 0xc7d2ced320000000;
            local_200 = 0;
            uStack_1f8 = 0;
            local_208 = 0;
            local_1f0 = 0;
            uStack_1e8 = 0;
            local_220 = 0;
            local_1e0 = 0;
            local_1d8 = 0;
            uStack_1d0 = 0;
            local_1c0 = 0;
            local_1b8 = 0;
            uStack_1b0 = 0;
            local_1a8 = 0;
            uStack_1a0 = 0;
            local_198 = 0;
            uStack_190 = 0;
            local_188 = 0;
            uStack_180 = 0;
            local_178 = 0;
            uStack_170 = 0;
            local_168 = 0;
            local_4f8.seSelectionBasic_data.offset_0x0 = 9;
            local_4f8.seSelectionBasic_data.offset_0x3c = 0;
            local_4f8.seSelectionBasic_data.offset_0x8 = 0xffffffffffffffff;
            local_4f8.seSelectionBasic_data.offset_0x10 = 0xffffffffffffffff;
            local_4f8.seSelectionBasic_data.offset_0x18 = 0xffffffffffffffff;
            local_4f8.seSelectionBasic_data.offset_0x20 = 0xffffffffffffffff;
            local_4f8.seSelectionBasic_data.offset_0x28 = 0xffffffffffffffff;
            local_4f8.seSelectionBasic_data.offset_0x30 = 0xffffffffffffffff;
            local_4f8.seSelectionBasic_data.offset_0x38 = 0xffffffff;
            local_4f8.seSelectionBasic_data.offset_0x70 = 0;
            ppuVar12 = &local_4f8.seSelectionBasic_data.offset_0x60;
            if (0xf < local_4f8.seSelectionBasic_data.offset_0x78) {
              ppuVar12 = (undefined8 **)local_4f8.seSelectionBasic_data.offset_0x60;
            }
            *(undefined1 *)ppuVar12 = 0;
            local_4f8.seSelectionBasic_data.offset_0x80 = 0xffffffff;
            local_4f8.seSelectionBasic_data.offset_0x1e0 = 1;
            local_4f8.seSelectionBasic_data.offset_0x1e1 = 0;
            local_4f8.seSelectionBasic_data.offset_0x1e2 = 0;
            local_4f8.seSelectionBasic_data.offset_0x1e8 = 0;
            local_4f8.seSelectionBasic_data.offset_0x1f0 = 0;
            local_1c8 = 0;
            cVar8 = FUN_140598ff0(&local_4f8,lVar21 + 0x37d8);
            if (cVar8 == '\0') {
              FUN_1402542a0(&local_138,lVar21 + 0x37d8);
              FUN_1402542a0(&local_158,lVar21);
              pppppuVar9 = &local_158;
              if (0xf < uStack_140) {
                pppppuVar9 = local_158;
              }
              FUN_14029dca0("Wormhole \"%s\" has unknown ConnectTo object \"%s\"\n",pppppuVar9);
              if (0xf < uStack_140) {
                if ((0xfff < uStack_140 + 1) &&
                   (0x1f < (ulonglong)((longlong)local_158 + (-8 - (longlong)local_158[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              local_148 = 0;
              uStack_140 = 0xf;
              local_158 = (undefined8 *****)((ulonglong)local_158 & 0xffffffffffffff00);
              if (0xf < uStack_120) {
                if ((0xfff < uStack_120 + 1) &&
                   (0x1f < (CONCAT71(uStack_137,local_138) -
                           *(longlong *)(CONCAT71(uStack_137,local_138) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
LAB_140466094:
                uStack_140 = 0xf;
                local_148 = 0;
                thunk_FUN_14014aa00();
              }
            }
            else if ((((local_4f8.seSelectionBasic_data.offset_0x90 == 0) ||
                      (local_4f8.seSelectionBasic_data.offset_0x88 == 0)) ||
                     (local_4f8.seSelectionBasic_data.offset_0x0 != 6)) ||
                    (((*(uint *)(local_4f8.seSelectionBasic_data.offset_0x88 + 0x1620) & 0x7800) !=
                      0x5800 ||
                     ((*(uint *)(local_4f8.seSelectionBasic_data.offset_0x88 + 0x1620) & 0x780) !=
                      0x700)))) {
              FUN_1402542a0(&local_138,lVar21 + 0x37d8);
              FUN_1402542a0(&local_158,lVar21);
              pppppuVar9 = &local_158;
              if (0xf < uStack_140) {
                pppppuVar9 = local_158;
              }
              FUN_14029dca0("Wormhole \"%s\" must be connected to another wormhole (object \"%s\" is not a wormhole)\n"
                            ,pppppuVar9);
              if (0xf < uStack_140) {
                if ((0xfff < uStack_140 + 1) &&
                   (0x1f < (ulonglong)((longlong)local_158 + (-8 - (longlong)local_158[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              local_148 = 0;
              uStack_140 = 0xf;
              local_158 = (undefined8 *****)((ulonglong)local_158 & 0xffffffffffffff00);
              if (0xf < uStack_120) {
                if ((0xfff < uStack_120 + 1) &&
                   (0x1f < (CONCAT71(uStack_137,local_138) -
                           *(longlong *)(CONCAT71(uStack_137,local_138) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                goto LAB_140466094;
              }
            }
            else {
              *(undefined8 *)(lVar21 + 0x1d94) = local_4f8.seSelectionBasic_data.offset_0x8;
              *(undefined8 *)(lVar21 + 0x1d9c) = local_4f8.seSelectionBasic_data.offset_0x10;
              *(undefined8 *)(lVar21 + 0x1da4) = local_4f8.seSelectionBasic_data.offset_0x18;
              *(undefined8 *)(lVar21 + 0x1dac) = local_4f8.seSelectionBasic_data.offset_0x20;
              *(undefined8 *)(lVar21 + 0x1db4) = local_4f8.seSelectionBasic_data.offset_0x28;
              *(undefined8 *)(lVar21 + 0x1dbc) = local_4f8.seSelectionBasic_data.offset_0x30;
              uVar11 = *(undefined8 *)(local_4f8.seSelectionBasic_data.offset_0x90 + 0x60);
              *(undefined8 *)(lVar21 + 0x1dc4) =
                   *(undefined8 *)(local_4f8.seSelectionBasic_data.offset_0x90 + 0x58);
              *(undefined8 *)(lVar21 + 0x1dcc) = uVar11;
              uVar5 = *(undefined4 *)(local_4f8.seSelectionBasic_data.offset_0x90 + 0x6c);
              uVar24 = *(undefined4 *)(local_4f8.seSelectionBasic_data.offset_0x90 + 0x70);
              uVar6 = *(undefined4 *)(local_4f8.seSelectionBasic_data.offset_0x90 + 0x74);
              *(undefined4 *)(lVar21 + 0x1dd4) =
                   *(undefined4 *)(local_4f8.seSelectionBasic_data.offset_0x90 + 0x68);
              *(undefined4 *)(lVar21 + 0x1dd8) = uVar5;
              *(undefined4 *)(lVar21 + 0x1ddc) = uVar24;
              *(undefined4 *)(lVar21 + 0x1de0) = uVar6;
              uVar5 = *(undefined4 *)(local_4f8.seSelectionBasic_data.offset_0x90 + 0x7c);
              uVar24 = *(undefined4 *)(local_4f8.seSelectionBasic_data.offset_0x90 + 0x80);
              uVar6 = *(undefined4 *)(local_4f8.seSelectionBasic_data.offset_0x90 + 0x84);
              *(undefined4 *)(lVar21 + 0x1de4) =
                   *(undefined4 *)(local_4f8.seSelectionBasic_data.offset_0x90 + 0x78);
              *(undefined4 *)(lVar21 + 0x1de8) = uVar5;
              *(undefined4 *)(lVar21 + 0x1dec) = uVar24;
              *(undefined4 *)(lVar21 + 0x1df0) = uVar6;
              iVar13 = iVar13 + 1;
            }
            local_4f8.vftablePtr = (seSelectionBasic_vftable *)&seSelection::vftable;
            if (7 < uStack_260) {
              if ((0xfff < uStack_260 * 2 + 2) &&
                 (0x1f < (local_278 - *(longlong *)(local_278 - 8)) - 8)) goto LAB_14046643d;
              thunk_FUN_14014aa00();
            }
            local_268 = 0;
            uStack_260 = 7;
            local_278 = local_278 & 0xffffffffffff0000;
            if (7 < uStack_280) {
              if ((0xfff < uStack_280 * 2 + 2) &&
                 (0x1f < (local_298 - *(longlong *)(local_298 - 8)) - 8)) goto LAB_14046643d;
              thunk_FUN_14014aa00();
            }
            local_288 = 0;
            uStack_280 = 7;
            local_298 = local_298 & 0xffffffffffff0000;
            if (7 < uStack_2a0) {
              if ((0xfff < uStack_2a0 * 2 + 2) &&
                 (0x1f < (local_2b8 - *(longlong *)(local_2b8 - 8)) - 8)) goto LAB_14046643d;
              thunk_FUN_14014aa00();
            }
            local_2a8 = 0;
            uStack_2a0 = 7;
            local_2b8 = local_2b8 & 0xffffffffffff0000;
            if (7 < uStack_2c0) {
              if ((0xfff < uStack_2c0 * 2 + 2) &&
                 (0x1f < (local_2d8 - *(longlong *)(local_2d8 - 8)) - 8)) goto LAB_14046643d;
              thunk_FUN_14014aa00();
            }
            local_2c8 = 0;
            uStack_2c0 = 7;
            local_2d8 = local_2d8 & 0xffffffffffff0000;
            if (7 < uStack_2e0) {
              if ((0xfff < uStack_2e0 * 2 + 2) &&
                 (0x1f < (local_4f8.seSelectionBasic_data._504_8_ -
                         *(longlong *)(local_4f8.seSelectionBasic_data._504_8_ - 8)) - 8U)) {
LAB_14046643d:
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_2e8 = 0;
            uStack_2e0 = 7;
            local_4f8.seSelectionBasic_data._504_8_ =
                 local_4f8.seSelectionBasic_data._504_8_ & 0xffffffffffff0000;
                    /* inlined constructor: seSelectionBasic::seSelectionBasic */
            local_4f8.vftablePtr = &seSelectionBasic::vftable;
            FUN_14001b7b0(&local_4f8.seSelectionBasic_data.offset_0x60);
            FUN_14001b890(&local_4f8.seSelectionBasic_data.offset_0x40);
            iVar14 = DAT_1407fa4a0;
          }
          iVar23 = iVar23 + 1;
          lVar16 = lVar16 + 0x3810;
        } while (iVar23 < iVar14);
      }
      FUN_14029dec0("Wormholes found: %i\n",iVar13);
      FUN_14029dec0("Initializing static ships\n");
      iVar13 = 0;
      iVar23 = DAT_1407fa4a0;
      if (0 < DAT_1407fa4a0) {
        lVar16 = 0;
        iVar23 = DAT_1407fa4a0;
        do {
          if (*(longlong *)(DAT_1407fa4a8 + lVar16 + 0x37a8) != 0) {
            FUN_1401f5c80();
            iVar23 = DAT_1407fa4a0;
          }
          iVar13 = iVar13 + 1;
          lVar16 = lVar16 + 0x3810;
        } while (iVar13 < iVar23);
      }
      DAT_1407f6b40 = iVar23;
      if (DAT_1407fa488 != (void *)0x0) {
        p_Var2 = (__uint64 *)((longlong)DAT_1407fa488 + -8);
        _eh_vector_destructor_iterator_(DAT_1407fa488,0x28,*p_Var2,FUN_1401a9b60);
        thunk_FUN_14014aa00(p_Var2,*p_Var2 * 0x28 + 8);
      }
      if (DAT_1407fa490 != (void *)0x0) {
        p_Var2 = (__uint64 *)((longlong)DAT_1407fa490 + -8);
        _eh_vector_destructor_iterator_(DAT_1407fa490,0x28,*p_Var2,FUN_1401a9ba0);
        thunk_FUN_14014aa00(p_Var2,*p_Var2 * 0x28 + 8);
      }
      lVar16 = DAT_1407fa438;
      _DAT_1407fa478 = 0;
      lVar21 = DAT_1407fa430;
      if (DAT_1407fa430 != DAT_1407fa438) {
        do {
          FUN_1400585d0(lVar21);
          lVar21 = lVar21 + 0x38d0;
        } while (lVar21 != lVar16);
        DAT_1407fa438 = DAT_1407fa430;
      }
      FUN_140510480();
      FUN_14029dac0("DONE\n");
    }
  }
  return;
}



/* 140466530  FUN_140466530  size=2982 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2982 bytes, 660 instrs, 51 branches; api: FUN_14014aa00; text: " LOADING
   PLANETS " "LOADING PLANETS:  Loading shaders" "CoronaPlanetProcUniforms" "corona_plane_proc.glsl"
   "CoronaPlanetTexUniforms" "corona_plane_tex.glsl"; callers: 1, callees: 19 */

void FUN_140466530(void)

{
  undefined1 auVar1 [16];
  undefined1 auVar2 [16];
  uint uVar3;
  void *pvVar4;
  undefined8 uVar5;
  uint uVar6;
  int *piVar7;
  short *psVar8;
  short sVar9;
  int iVar10;
  longlong lVar11;
  longlong lVar12;
  uint uVar13;
  longlong lVar14;
  seCatObject<seCatSpaceBody> *psVar15;
  seCatObject<seCatSpaceBody> *this;
  seCatObject<seCatSpaceBody>_vftable *psVar16;
  undefined8 *puVar17;
  byte *pbVar18;
  ulonglong uVar19;
  short *psVar20;
  int iVar21;
  seCatObject<seCatSpaceBody>_vftable *local_b8;
  seCatObject<seCatSpaceBody> *psStack_b0;
  undefined8 local_a8;
  undefined8 uStack_a0;
  seCatObject<seCatSpaceBody> *local_98;
  seCatObject<seCatSpaceBody> *psStack_90;
  undefined8 *local_88;
  undefined4 uStack_80;
  undefined4 uStack_7c;
  undefined1 local_78 [16];
  undefined8 local_68;
  undefined8 uStack_60;
  seCatObject<seCatSpaceBody> local_58;
  ulonglong uStack_40;
  
  if ((DAT_1407611d0 & 0x1a000) == 0) {
    FUN_14029dac0("\nLOADING PLANETS\n");
    FUN_1405e36a0(&DAT_141a088b0,L"LOADING PLANETS:  Loading shaders");
    local_b8 = (seCatObject<seCatSpaceBody>_vftable *)0x1406c1240;
    psStack_b0 = (seCatObject<seCatSpaceBody> *)0x1406c1260;
    local_a8 = 0;
    uStack_a0 = CONCAT44(uStack_60._4_4_,0x80);
    local_58.vftablePtr = (seCatObject<seCatSpaceBody>_vftable *)0x0;
    local_58.seCatObject<seCatSpaceBody>_data._0_8_ = 0;
    local_58.vftablePtr = (seCatObject<seCatSpaceBody>_vftable *)FUN_14001ae20(0x20);
    local_58.seCatObject<seCatSpaceBody>_data._8_8_ = 0x16;
    uStack_40 = 0x1f;
    (local_58.vftablePtr)->vfunction1 = (vfunction1 *)0x705f616e6f726f63;
    (local_58.vftablePtr)->vfunction2 = (vfunction2 *)0x6f72705f656e616c;
    *(undefined4 *)&(local_58.vftablePtr)->vfunction3 = 0x6c672e63;
    *(undefined2 *)((longlong)&(local_58.vftablePtr)->vfunction3 + 4) = 0x6c73;
    *(undefined1 *)((longlong)&(local_58.vftablePtr)->vfunction3 + 6) = 0;
    local_78._0_8_ = local_b8;
    local_78._8_8_ = psStack_b0;
    local_68 = local_a8;
    uStack_60 = uStack_a0;
    local_98 = (seCatObject<seCatSpaceBody> *)local_78;
    psStack_90 = &local_58;
    FUN_1402ccf50(&DAT_1407fb450,&local_58,&local_98,&DAT_140673b78,0);
    if (0xf < uStack_40) {
      if ((0xfff < uStack_40 + 1) &&
         (0x1f < (ulonglong)
                 ((longlong)local_58.vftablePtr +
                 (-8 - (longlong)local_58.vftablePtr[-1].vfunction4)))) goto LAB_1404670c2;
      thunk_FUN_14014aa00();
    }
    local_b8 = (seCatObject<seCatSpaceBody>_vftable *)0x1406c1168;
    psStack_b0 = (seCatObject<seCatSpaceBody> *)0x1406c1180;
    local_a8 = 0;
    uStack_a0 = CONCAT44(uStack_60._4_4_,0x60);
    local_58.vftablePtr = (seCatObject<seCatSpaceBody>_vftable *)0x0;
    local_58.seCatObject<seCatSpaceBody>_data._0_8_ = 0;
    local_58.vftablePtr = (seCatObject<seCatSpaceBody>_vftable *)FUN_14001ae20(0x20);
    local_58.seCatObject<seCatSpaceBody>_data._8_8_ = 0x15;
    uStack_40 = 0x1f;
    (local_58.vftablePtr)->vfunction1 = (vfunction1 *)0x705f616e6f726f63;
    (local_58.vftablePtr)->vfunction2 = (vfunction2 *)0x7865745f656e616c;
    *(undefined4 *)&(local_58.vftablePtr)->vfunction3 = 0x736c672e;
    *(undefined1 *)((longlong)&(local_58.vftablePtr)->vfunction3 + 4) = 0x6c;
    *(undefined1 *)((longlong)&(local_58.vftablePtr)->vfunction3 + 5) = 0;
    local_78._0_8_ = local_b8;
    local_78._8_8_ = psStack_b0;
    local_68 = local_a8;
    uStack_60 = uStack_a0;
    local_98 = (seCatObject<seCatSpaceBody> *)local_78;
    psStack_90 = &local_58;
    FUN_1402ccf50(&DAT_1407fb560,&local_58,&local_98,"Tex1,Tex2",0);
    if (0xf < uStack_40) {
      if ((0xfff < uStack_40 + 1) &&
         (0x1f < (ulonglong)
                 ((longlong)local_58.vftablePtr +
                 (-8 - (longlong)local_58.vftablePtr[-1].vfunction4)))) goto LAB_1404670c2;
      thunk_FUN_14014aa00();
    }
    local_88 = (undefined8 *)0x0;
    uStack_80 = 0xf0;
    uStack_7c = uStack_60._4_4_;
    local_a8 = 0xf;
    uStack_a0 = 0xf;
    local_b8 = (seCatObject<seCatSpaceBody>_vftable *)0x61745f74656d6f63;
    psStack_b0 = (seCatObject<seCatSpaceBody> *)0x6c736c672e6c69;
    local_78._0_8_ = "CometTailUniforms";
    local_78._8_8_ =
         "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform CometTailUniforms {\n    mat4x4 ProjectionMatrix; mat4x4 ModelViewMatrix; vec4 ScaleTime; vec3 GasColor; vec3 DustColor; vec3 CometVel; vec3 EyePos; vec4 SunPos; vec4 SunCol;\n};\n"
    ;
    uStack_60 = CONCAT44(uStack_60._4_4_,0xf0);
    local_68 = 0;
    local_98 = (seCatObject<seCatSpaceBody> *)local_78;
    psStack_90 = &local_58;
    FUN_1402ccf50(&DAT_1407faf30,&local_b8,&local_98,"SpriteTex",0);
    if (0xf < uStack_a0) {
      if ((0xfff < uStack_a0 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_b8 + (-8 - (longlong)local_b8[-1].vfunction4))))
      goto LAB_1404670c2;
      thunk_FUN_14014aa00();
    }
    local_b8 = (seCatObject<seCatSpaceBody>_vftable *)0x1406c0ef0;
    psStack_b0 = (seCatObject<seCatSpaceBody> *)0x1406c0f10;
    local_a8 = 0;
    uStack_a0 = CONCAT44(uStack_60._4_4_,0xf0);
    local_58.vftablePtr = (seCatObject<seCatSpaceBody>_vftable *)0x0;
    local_58.seCatObject<seCatSpaceBody>_data._0_8_ = 0;
    local_58.vftablePtr = (seCatObject<seCatSpaceBody>_vftable *)FUN_14001ae20(0x20);
    local_58.seCatObject<seCatSpaceBody>_data._8_8_ = 0x12;
    uStack_40 = 0x1f;
    (local_58.vftablePtr)->vfunction1 = (vfunction1 *)0x6f69746572636361;
    (local_58.vftablePtr)->vfunction2 = (vfunction2 *)0x6c672e74656a5f6e;
    *(undefined2 *)&(local_58.vftablePtr)->vfunction3 = 0x6c73;
    *(undefined1 *)((longlong)&(local_58.vftablePtr)->vfunction3 + 2) = 0;
    local_78._0_8_ = local_b8;
    local_78._8_8_ = psStack_b0;
    local_68 = local_a8;
    uStack_60 = uStack_a0;
    local_98 = (seCatObject<seCatSpaceBody> *)local_78;
    psStack_90 = &local_58;
    FUN_1402ccf50(&DAT_1407fb040,&local_58,&local_98,"SpriteTex",0);
    if (0xf < uStack_40) {
      if ((0xfff < uStack_40 + 1) &&
         (0x1f < (ulonglong)
                 ((longlong)local_58.vftablePtr +
                 (-8 - (longlong)local_58.vftablePtr[-1].vfunction4)))) goto LAB_1404670c2;
      thunk_FUN_14014aa00();
    }
    local_88 = (undefined8 *)0x0;
    uStack_80 = 0xd0;
    uStack_7c = uStack_60._4_4_;
    local_a8 = 0xb;
    uStack_a0 = 0xf;
    local_b8 = (seCatObject<seCatSpaceBody>_vftable *)0x672e61726f727561;
    psStack_b0 = (seCatObject<seCatSpaceBody> *)0x6c736c;
    local_78._0_8_ = "AuroraUniforms";
    local_78._8_8_ =
         "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform AuroraUniforms {\n    mat4x4 ProjectionMatrix; mat4x4 ModelViewMatrix; vec4 ScaleTime; vec4 TopColor; vec4 BottomColor; vec3 EyePos; vec4 SunVecClip;\n};\n"
    ;
    uStack_60 = CONCAT44(uStack_60._4_4_,0xd0);
    local_68 = 0;
    local_98 = (seCatObject<seCatSpaceBody> *)local_78;
    psStack_90 = &local_58;
    FUN_1402ccf50(&DAT_1407fb150,&local_b8,&local_98,"NoiseTex","TEX_NOISE");
    if (0xf < uStack_a0) {
      if ((0xfff < uStack_a0 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_b8 + (-8 - (longlong)local_b8[-1].vfunction4))))
      goto LAB_1404670c2;
      thunk_FUN_14014aa00();
    }
    local_88 = (undefined8 *)0x0;
    uStack_80 = 0xd0;
    uStack_7c = uStack_60._4_4_;
    local_a8 = 0xb;
    uStack_a0 = 0xf;
    local_b8 = (seCatObject<seCatSpaceBody>_vftable *)0x672e61726f727561;
    psStack_b0 = (seCatObject<seCatSpaceBody> *)0x6c736c;
    local_78._0_8_ = "AuroraUniforms";
    local_78._8_8_ =
         "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform AuroraUniforms {\n    mat4x4 ProjectionMatrix; mat4x4 ModelViewMatrix; vec4 ScaleTime; vec4 TopColor; vec4 BottomColor; vec3 EyePos; vec4 SunVecClip;\n};\n"
    ;
    uStack_60 = CONCAT44(uStack_60._4_4_,0xd0);
    local_68 = 0;
    local_98 = (seCatObject<seCatSpaceBody> *)local_78;
    psStack_90 = &local_58;
    FUN_1402ccf50(&DAT_1407fb260,&local_b8,&local_98,"NoiseTex","DETAIL");
    if (0xf < uStack_a0) {
      if ((0xfff < uStack_a0 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_b8 + (-8 - (longlong)local_b8[-1].vfunction4))))
      goto LAB_1404670c2;
      thunk_FUN_14014aa00();
    }
    DAT_14075c95d = 0;
    _DAT_1407f6b48 = 0;
    DAT_1407f6b44 = 0;
    _DAT_1407f6b50 = 0;
    _DAT_1407fa478 = 1;
    _DAT_1407fa460 = 0;
    DAT_1407fa468 = &DAT_1406c09bc;
    DAT_1407fa470 = "bodies";
    DAT_1407fa462 = 1;
    lVar11 = SUB168(SEXT816(-0x6fce6ef6249c95d3) * SEXT816(DAT_1407fa440 - DAT_1407fa430),8) +
             (DAT_1407fa440 - DAT_1407fa430);
    if ((ulonglong)((lVar11 >> 0xd) - (lVar11 >> 0x3f)) < 0x400) {
      lVar11 = (DAT_1407fa438 - DAT_1407fa430) +
               SUB168(SEXT816(-0x6fce6ef6249c95d3) * SEXT816(DAT_1407fa438 - DAT_1407fa430),8);
      pvVar4 = operator_new(0xe34027);
      if (pvVar4 == (void *)0x0) {
LAB_1404670c2:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      psVar15 = (seCatObject<seCatSpaceBody> *)((longlong)pvVar4 + 0x27U & 0xffffffffffffffe0);
      *(void **)&psVar15[-1].seCatObject<seCatSpaceBody>_data.field_0x8 = pvVar4;
      lVar12 = DAT_1407fa438;
      local_b8 = (seCatObject<seCatSpaceBody>_vftable *)&DAT_1407fa430;
      local_a8 = 0x400;
      local_88 = &DAT_1407fa430;
      this = psVar15;
      psStack_b0 = psVar15;
      local_98 = psVar15;
      for (lVar14 = DAT_1407fa430; psStack_90 = this, lVar14 != lVar12; lVar14 = lVar14 + 0x38d0) {
        seCatObject<seCatSpaceBody>::seCatObject<seCatSpaceBody>(this,lVar14);
        this = this + 0x25e;
      }
      FUN_140059d50(&DAT_1407fa430,psVar15,(lVar11 >> 0xd) - (lVar11 >> 0x3f),0x400);
    }
    (**(code **)(PTR_vftable_1407f6b30 + 0x20))(&PTR_vftable_1407f6b30);
    if ((int)DAT_1407fa4a0 < 1) {
      FUN_14029dfe0("sePlanetCatalog::Load(): Planets catalog is empty\nDONE\n");
      DAT_1407fa4a0 = 0;
      FUN_14001f080(&DAT_1419fb150,0);
      FUN_14001f1c0(&DAT_1419fb150);
    }
    else {
      FUN_1405e36a0(&DAT_141a088b0,L"LOADING PLANETS:  Merging duplicates");
      FUN_14029dec0("Merging duplicate planets\n");
      FUN_140057d70();
      iVar10 = 0;
      DAT_1407fa480 = 0;
      lVar11 = SUB168(SEXT816(-0x6fce6ef6249c95d3) * SEXT816(DAT_1407fa438 - DAT_1407fa430),8) +
               (DAT_1407fa438 - DAT_1407fa430);
      lVar11 = (lVar11 >> 0xd) - (lVar11 >> 0x3f);
      if (lVar11 != 0) {
        piVar7 = (int *)(DAT_1407fa430 + 0x3850);
        do {
          if (((*(byte *)(piVar7 + -0xc) & 3) == 0) && (1 < *piVar7 + 1)) {
            DAT_1407fa480 = iVar10 + *piVar7 + 1;
            iVar10 = DAT_1407fa480;
          }
          piVar7 = piVar7 + 0xe34;
          lVar11 = lVar11 + -1;
        } while (lVar11 != 0);
      }
      if (iVar10 != 0) {
        auVar1._8_8_ = 0;
        auVar1._0_8_ = (longlong)iVar10;
        uVar5 = SUB168(ZEXT816(2) * auVar1,0);
        if (SUB168(ZEXT816(2) * auVar1,8) != 0) {
          uVar5 = 0xffffffffffffffff;
        }
        lVar11 = FUN_1400ca748(uVar5,&PTR_14062d8a0);
        uVar19 = 0;
        lVar14 = SUB168(SEXT816(-0x6fce6ef6249c95d3) * SEXT816(DAT_1407fa438 - DAT_1407fa430),8) +
                 (DAT_1407fa438 - DAT_1407fa430);
        DAT_1407fa498 = lVar11;
        if (lVar14 >> 0xd != lVar14 >> 0x3f) {
          lVar14 = 0;
          do {
            *(undefined2 **)(lVar14 + 0x3838 + DAT_1407fa430) = &DAT_140807c20;
            lVar12 = lVar14 + DAT_1407fa430;
            if (((*(byte *)(lVar12 + 0x3820) & 3) == 0) &&
               (iVar10 = *(int *)(lVar12 + 0x3850) + 1, 1 < iVar10)) {
              *(longlong *)(lVar12 + 0x3838) = lVar11;
              puVar17 = (undefined8 *)(DAT_1407fa430 + 0x3840 + lVar14);
              if (7 < *(ulonglong *)(DAT_1407fa430 + 0x3858 + lVar14)) {
                puVar17 = (undefined8 *)*puVar17;
              }
              FUN_1401359b0(lVar11,(longlong)iVar10,puVar17);
              lVar11 = lVar11 + (longlong)iVar10 * 2;
            }
            uVar19 = uVar19 + 1;
            lVar14 = lVar14 + 0x38d0;
            lVar12 = SUB168(SEXT816(-0x6fce6ef6249c95d3) * SEXT816(DAT_1407fa438 - DAT_1407fa430),8)
                     + (DAT_1407fa438 - DAT_1407fa430);
          } while (uVar19 < (ulonglong)((lVar12 >> 0xd) - (lVar12 >> 0x3f)));
        }
      }
      uVar13 = 0;
      if (0 < (int)DAT_1407fa4a0) {
        pbVar18 = (byte *)(DAT_1407fa430 + 0x3820);
        uVar19 = (ulonglong)DAT_1407fa4a0;
        do {
          uVar6 = uVar13 + 1;
          if ((*pbVar18 & 3) != 0) {
            uVar6 = uVar13;
          }
          uVar13 = uVar6;
          pbVar18 = pbVar18 + 0x38d0;
          uVar19 = uVar19 - 1;
        } while (uVar19 != 0);
      }
      psVar16 = (seCatObject<seCatSpaceBody>_vftable *)(longlong)(int)uVar13;
      auVar2._8_8_ = 0;
      auVar2._0_8_ = psVar16;
      uVar19 = SUB168(ZEXT816(0x3810) * auVar2,0);
      if (SUB168(ZEXT816(0x3810) * auVar2,8) != 0) {
        uVar19 = 0xffffffffffffffff;
      }
      lVar11 = uVar19 + 0x10;
      if (0xffffffffffffffef < uVar19) {
        lVar11 = -1;
      }
      local_98 = (seCatObject<seCatSpaceBody> *)FUN_1400ca748(lVar11,&PTR_14062d8a0);
      if (local_98 == (seCatObject<seCatSpaceBody> *)0x0) {
        psVar20 = (short *)0x0;
      }
      else {
        local_98->vftablePtr = psVar16;
        psVar20 = (short *)&(local_98->seCatObject<seCatSpaceBody>_data).field_0x8;
        _eh_vector_constructor_iterator_
                  (psVar20,0x3810,(__uint64)psVar16,FUN_14005b820,FUN_140057d30);
      }
      DAT_1407fa4a8 = psVar20;
      if (psVar20 == (short *)0x0) {
        FUN_14029dca0("sePlanetCatalog::Load(): Can\'t allocate memory for Planet[] array\n");
        lVar11 = DAT_1407fa438;
        lVar14 = DAT_1407fa430;
        if (DAT_1407fa430 != DAT_1407fa438) {
          do {
            FUN_1400585d0(lVar14);
            lVar14 = lVar14 + 0x38d0;
          } while (lVar14 != lVar11);
          DAT_1407fa438 = DAT_1407fa430;
        }
        DAT_1407fa4a0 = 0;
        FUN_14001f080(&DAT_1419fb150,0);
        FUN_14001f1c0(&DAT_1419fb150);
      }
      else {
        iVar21 = 0;
        iVar10 = 0;
        if (0 < (int)DAT_1407fa4a0) {
          lVar14 = 0;
          lVar11 = 0;
          uVar6 = DAT_1407fa4a0;
          do {
            if ((*(byte *)(DAT_1407fa430 + lVar11 + 0x3820) & 3) == 0) {
              (**(code **)PTR_vftable_1407f6b30)
                        (&PTR_vftable_1407f6b30,psVar20 + (longlong)iVar21 * 0x1c08);
              *(int *)(lVar14 + 0x1d44 + (longlong)DAT_1407fa4a8) = iVar10;
              iVar21 = iVar21 + 1;
              lVar14 = lVar14 + 0x3810;
              psVar20 = DAT_1407fa4a8;
              uVar6 = DAT_1407fa4a0;
            }
            iVar10 = iVar10 + 1;
            lVar11 = lVar11 + 0x38d0;
          } while (iVar10 < (int)uVar6);
        }
        FUN_14029dec0("sc  cat planets: %d\n",_DAT_1407f6b50 & 0xffffffff);
        FUN_14029dec0("sc  del planets: %d\n",DAT_1407f6b54);
        FUN_14029dec0("Merged  planets: %d\n",DAT_1407f6b44);
        FUN_14029dec0("Deleted planets: %d\n",_DAT_1407f6b48 & 0xffffffff);
        FUN_14029dec0("Failed  planets: %d\n",DAT_1407f6b4c);
        FUN_14029dec0("Final   planets: %d\n",uVar13);
        iVar10 = 0;
        DAT_140798e98 = 0;
        if (0 < (int)uVar13) {
          uVar19 = (ulonglong)uVar13;
          psVar20 = DAT_1407fa4a8;
          do {
            psVar8 = psVar20;
            if (7 < *(ulonglong *)(psVar20 + 0xc)) {
              psVar8 = *(short **)psVar20;
            }
            sVar9 = *psVar8;
            uVar6 = (uint)(sVar9 != 0);
            if (sVar9 != 0) {
              uVar6 = (uint)(sVar9 != 0);
              do {
                uVar3 = uVar6 + 1;
                if (sVar9 != 0x2f) {
                  uVar3 = uVar6;
                }
                uVar6 = uVar3;
                psVar8 = psVar8 + 1;
                sVar9 = *psVar8;
              } while (sVar9 != 0);
            }
            iVar10 = iVar10 + uVar6;
            psVar20 = psVar20 + 0x1c08;
            uVar19 = uVar19 - 1;
            DAT_140798e98 = iVar10;
          } while (uVar19 != 0);
        }
        DAT_14075c95d = 1;
        DAT_1407fa463 = 1;
        DAT_1407fa4a0 = uVar13;
      }
      FUN_14029dac0("DONE\n");
    }
  }
  return;
}



/* 1404670e0  FUN_1404670e0  size=1916 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1916 bytes, 440 instrs, 73 branches; api: FUN_14014aa00; text: "Body "%s" has
   unknown parent "%s" " "Non-existing object" "Body "%s" has invalid parent object type: %S "%s" ";
   callers: 1, callees: 9 */

void FUN_1404670e0(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  undefined4 uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  int iVar7;
  longlong lVar8;
  ulonglong uVar9;
  longlong lVar10;
  ulonglong uVar11;
  longlong lVar12;
  int iVar13;
  longlong lVar14;
  undefined1 auStackY_118 [32];
  int local_e8 [2];
  undefined1 local_e0;
  undefined7 uStack_df;
  undefined8 local_d0;
  ulonglong uStack_c8;
  undefined1 local_c0;
  undefined7 uStack_bf;
  undefined8 local_b0;
  ulonglong uStack_a8;
  longlong local_a0 [3];
  ulonglong local_88;
  longlong local_80 [3];
  ulonglong local_68;
  longlong local_60 [3];
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_118;
  iVar13 = 0;
  if (0 < DAT_1407fa4a0) {
    lVar14 = 0;
    do {
      lVar8 = DAT_1407fa4a8 + lVar14;
      uVar5 = FUN_140435430(local_60,lVar8 + 0x37b8,0x2f);
      iVar2 = FUN_1401b49e0(&DAT_140798e20,uVar5);
      if (7 < local_48) {
        uVar9 = local_48 * 2 + 2;
        lVar10 = local_60[0];
        if (0xfff < uVar9) {
          uVar9 = local_48 * 2 + 0x29;
          lVar10 = *(longlong *)(local_60[0] + -8);
          if (0x1f < (local_60[0] - lVar10) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00(lVar10,uVar9);
      }
      *(int *)(lVar8 + 0x3804) = iVar2;
      if (iVar2 == -1) {
        if (*(int *)(lVar8 + 0x37f8) == -1) {
          if (DAT_140807ba0 != 0) {
            if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
              iVar2 = *(int *)(DAT_1407fa448 + 0x20 + (ulonglong)*(ushort *)(lVar8 + 0x3800) * 0x28)
              ;
              if (DAT_140807ba0 < iVar2) {
                iVar2 = DAT_140807ba0;
              }
              if (0 < iVar2) goto LAB_140467223;
            }
            else if ((DAT_140807ba0 == 3) || (DAT_140807ba0 == 4)) {
LAB_140467223:
              FUN_1402542a0(local_a0,lVar8 + 0x37b8);
              FUN_1402542a0(&local_e0,lVar8);
              plVar6 = (longlong *)
                       (DAT_1407fa448 +
                       (ulonglong)*(ushort *)(lVar14 + 0x3800 + DAT_1407fa4a8) * 0x28);
              if (0xf < (ulonglong)plVar6[3]) {
                plVar6 = (longlong *)*plVar6;
              }
              FUN_14029ddb0(plVar6,*(undefined4 *)(lVar14 + 0x37fc + DAT_1407fa4a8));
              if (0xf < uStack_c8) {
                if ((0xfff < uStack_c8 + 1) &&
                   (0x1f < (CONCAT71(uStack_df,local_e0) -
                           *(longlong *)(CONCAT71(uStack_df,local_e0) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              local_d0 = 0;
              uStack_c8 = 0xf;
              local_e0 = 0;
              if (0xf < local_88) {
                if ((0xfff < local_88 + 1) &&
                   (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
          }
        }
        else {
LAB_140467619:
          lVar10 = (longlong)*(int *)(lVar8 + 0x37f8) * 0x5a + DAT_1419b2f78;
          if (*(int *)(lVar10 + 0x48) == -1) {
            *(int *)(lVar10 + 0x48) = iVar13;
          }
          else {
            iVar2 = *(int *)(lVar10 + 0x48);
            iVar7 = -1;
            do {
              iVar3 = iVar2;
              if (*(int *)(&DAT_14067a748 + (longlong)*(int *)(lVar8 + 0x20) * 4) <
                  *(int *)(&DAT_14067a748 +
                          (longlong)*(int *)((longlong)iVar3 * 0x3810 + 0x20 + DAT_1407fa4a8) * 4))
              {
                if (iVar7 == -1) {
                  *(int *)(lVar10 + 0x48) = iVar13;
                }
                else {
                  *(int *)((longlong)iVar7 * 0x3810 + 0x1d1c + DAT_1407fa4a8) = iVar13;
                }
                *(int *)(lVar8 + 0x1d1c) = iVar3;
                goto LAB_1404676ca;
              }
              iVar2 = *(int *)((longlong)iVar3 * 0x3810 + 0x1d1c + DAT_1407fa4a8);
              iVar7 = iVar3;
            } while (iVar2 != -1);
            if (iVar3 == -1) {
              iVar3 = *(int *)(lVar10 + 0x48);
            }
            *(int *)((longlong)iVar3 * 0x3810 + 0x1d1c + DAT_1407fa4a8) = iVar13;
          }
LAB_1404676ca:
          *(int *)(lVar10 + 0x44) = *(int *)(lVar10 + 0x44) + 1;
        }
      }
      else {
        lVar10 = (longlong)iVar2 * 0x4c;
        if (*(int *)(lVar10 + 0x40 + DAT_140798e24) == 6) {
          iVar2 = *(int *)(lVar10 + 0x44 + DAT_140798e24);
          *(int *)(lVar8 + 0x1d08) = iVar2;
          lVar10 = (longlong)iVar2 * 0x3810 + DAT_1407fa4a8;
          iVar2 = *(int *)(lVar10 + 0x1d20);
          uVar9 = (ulonglong)iVar2;
          if (iVar2 == -1) {
            *(int *)(lVar10 + 0x1d20) = iVar13;
            *(int *)(lVar10 + 0x1d2c) = *(int *)(lVar10 + 0x1d2c) + 1;
          }
          else {
            uVar11 = 0xffffffff;
            lVar12 = uVar9 * 0x3810 + DAT_1407fa4a8;
            if (*(int *)(lVar12 + 0x1d1c) != -1) {
              iVar7 = *(int *)(lVar12 + 0x1d1c);
              do {
                iVar2 = iVar7;
                if (*(int *)(&DAT_14067a748 + (longlong)*(int *)(lVar8 + 0x20) * 4) <
                    *(int *)(&DAT_14067a748 + (longlong)*(int *)(lVar12 + 0x20) * 4)) {
                  if ((int)uVar11 == -1) {
                    *(int *)(lVar10 + 0x1d20) = iVar13;
                    *(int *)(lVar8 + 0x1d1c) = (int)uVar9;
                    *(int *)(lVar10 + 0x1d2c) = *(int *)(lVar10 + 0x1d2c) + 1;
                  }
                  else {
                    *(int *)((longlong)(int)uVar11 * 0x3810 + 0x1d1c + DAT_1407fa4a8) = iVar13;
                    *(int *)(lVar8 + 0x1d1c) = (int)uVar9;
                    *(int *)(lVar10 + 0x1d2c) = *(int *)(lVar10 + 0x1d2c) + 1;
                  }
                  goto LAB_1404676ce;
                }
                uVar11 = uVar9 & 0xffffffff;
                uVar9 = (ulonglong)iVar2;
                lVar12 = uVar9 * 0x3810 + DAT_1407fa4a8;
                iVar7 = *(int *)(lVar12 + 0x1d1c);
              } while (*(int *)(lVar12 + 0x1d1c) != -1);
            }
            *(int *)((longlong)iVar2 * 0x3810 + 0x1d1c + DAT_1407fa4a8) = iVar13;
            *(int *)(lVar10 + 0x1d2c) = *(int *)(lVar10 + 0x1d2c) + 1;
          }
        }
        else {
          if ((*(int *)((longlong)iVar2 * 0x4c + 0x40 + DAT_140798e24) == 5) ||
             (*(int *)(lVar8 + 0x37f8) != -1)) goto LAB_140467619;
          if (DAT_140807ba0 != 0) {
            if ((DAT_140807ba0 == 1) || (DAT_140807ba0 == 2)) {
              iVar2 = *(int *)(DAT_1407fa448 + 0x20 + (ulonglong)*(ushort *)(lVar8 + 0x3800) * 0x28)
              ;
              if (DAT_140807ba0 < iVar2) {
                iVar2 = DAT_140807ba0;
              }
              if (0 < iVar2) goto LAB_1404674a9;
            }
            else if ((DAT_140807ba0 == 3) || (DAT_140807ba0 == 4)) {
LAB_1404674a9:
              FUN_1402542a0(local_80,lVar8 + 0x37b8);
              iVar2 = *(int *)(lVar8 + 0x3804);
              if ((-1 < iVar2) && (iVar2 < DAT_140798e20)) {
                iVar7 = *(int *)((longlong)iVar2 * 0x4c + 0x40 + DAT_140798e24);
                if (iVar7 == 6) {
                  FUN_1401c22d0(6,*(undefined4 *)
                                   ((longlong)
                                    *(int *)((longlong)iVar2 * 0x4c + 0x44 + DAT_140798e24) * 0x3810
                                    + 0x20 + DAT_1407fa4a8));
                }
                else {
                  FUN_1401c22d0(iVar7,0xe);
                }
              }
              FUN_1402542a0(&local_c0,lVar8);
              plVar6 = (longlong *)
                       (DAT_1407fa448 +
                       (ulonglong)*(ushort *)(lVar14 + 0x3800 + DAT_1407fa4a8) * 0x28);
              if (0xf < (ulonglong)plVar6[3]) {
                plVar6 = (longlong *)*plVar6;
              }
              FUN_14029ddb0(plVar6,*(undefined4 *)(lVar14 + 0x37fc + DAT_1407fa4a8));
              if (0xf < uStack_a8) {
                if ((0xfff < uStack_a8 + 1) &&
                   (0x1f < (CONCAT71(uStack_bf,local_c0) -
                           *(longlong *)(CONCAT71(uStack_bf,local_c0) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              local_b0 = 0;
              uStack_a8 = 0xf;
              local_c0 = 0;
              if (0xf < local_68) {
                if ((0xfff < local_68 + 1) &&
                   (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
          }
        }
      }
LAB_1404676ce:
      iVar13 = iVar13 + 1;
      lVar14 = lVar14 + 0x3810;
    } while (iVar13 < DAT_1407fa4a0);
  }
  iVar13 = 0;
  if (0 < DAT_1407fa4a0) {
    lVar8 = 0;
    lVar14 = DAT_1407fa4a8;
    iVar2 = DAT_1407fa4a0;
    do {
      lVar10 = lVar14 + lVar8;
      if (*(int *)(lVar10 + 0x20) < 3) {
        iVar7 = 0;
        local_e8[0] = 0;
        iVar2 = *(int *)(lVar10 + 0x1d10);
        if (iVar2 == -1) {
          iVar3 = *(int *)(lVar10 + 0x1d20);
          while (iVar3 != -1) {
            lVar12 = (longlong)iVar3 * 0x3810;
            iVar1 = *(int *)(lVar12 + 0x20 + lVar14);
            if (iVar1 < 3) {
              if (iVar13 == iVar3) {
                iVar2 = -1;
                break;
              }
              iVar3 = FUN_140467920((longlong)iVar1,iVar3,local_e8);
              lVar14 = DAT_1407fa4a8;
LAB_140467775:
              iVar7 = local_e8[0];
              iVar2 = iVar3;
            }
            else if (iVar7 < *(int *)(&DAT_14067a6d0 + (longlong)iVar1 * 4)) {
              local_e8[0] = *(int *)(&DAT_14067a6d0 + (longlong)iVar1 * 4);
              goto LAB_140467775;
            }
            iVar3 = *(int *)(lVar12 + 0x1d1c + lVar14);
          }
        }
        *(int *)(lVar10 + 0x1d10) = iVar2;
        uVar4 = FUN_140467870();
        *(undefined4 *)(lVar10 + 0x20) = uVar4;
        *(undefined4 *)(lVar10 + 0x1d10) = 0xffffffff;
        lVar14 = DAT_1407fa4a8;
        iVar2 = DAT_1407fa4a0;
      }
      iVar13 = iVar13 + 1;
      lVar8 = lVar8 + 0x3810;
    } while (iVar13 < iVar2);
  }
  return;
}



/* 140467870  FUN_140467870  size=124 */

/* [analysis] engine; 124 bytes, 34 instrs, 5 branches; callers: 1, callees: 0 */

uint FUN_140467870(undefined8 param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  
  lVar2 = (longlong)param_2 * 0x3810 + DAT_1407fa4a8;
  iVar1 = *(int *)(lVar2 + 0x20);
  while ((iVar1 < 3 && (*(int *)(lVar2 + 0x1d10) != -1))) {
    lVar3 = (longlong)*(int *)(lVar2 + 0x1d10) * 0x3810 + DAT_1407fa4a8;
    iVar1 = *(int *)(lVar3 + 0x20);
    switch(iVar1) {
    case 0:
    case 1:
    case 2:
      lVar2 = lVar3;
      break;
    case 3:
      return 0;
    default:
      return (uint)((*(uint *)(lVar2 + 0x1620) & 0x7800) != 0x6000);
    case 8:
    case 9:
      return 2;
    }
  }
  return *(uint *)(lVar2 + 0x20);
}



/* 140467920  FUN_140467920  size=187 */

/* [analysis] engine; 187 bytes, 48 instrs, 8 branches; callers: 2, callees: 0 */

int FUN_140467920(undefined8 param_1,int param_2,int *param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  longlong lVar4;
  
  iVar3 = *(int *)((longlong)param_2 * 0x3810 + 0x1d10 + DAT_1407fa4a8);
  if (iVar3 == -1) {
    lVar4 = DAT_1407fa4a8;
    for (iVar1 = *(int *)((longlong)param_2 * 0x3810 + 0x1d20 + DAT_1407fa4a8); iVar1 != -1;
        iVar1 = *(int *)((longlong)iVar1 * 0x3810 + 0x1d1c + lVar4)) {
      iVar2 = *(int *)((longlong)iVar1 * 0x3810 + 0x20 + lVar4);
      if (iVar2 < 3) {
        if (param_2 == iVar1) {
          return -1;
        }
        iVar3 = FUN_140467920(&PTR_vftable_1407f6b30,iVar1,param_3);
LAB_1404679a5:
        lVar4 = DAT_1407fa4a8;
      }
      else if (*param_3 < *(int *)(&DAT_14067a6d0 + (longlong)iVar2 * 4)) {
        *param_3 = *(int *)(&DAT_14067a6d0 + (longlong)iVar2 * 4);
        iVar3 = iVar1;
        goto LAB_1404679a5;
      }
    }
  }
  return iVar3;
}



/* 140467a10  sePlanetCatalog::vfunction5  size=592 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 592 bytes, 141 instrs, 11 branches; api: FUN_14014aa00; text: "Loading planets
   catalogs " "LOADING PLANETS:  "%S""; callers: 0, callees: 8 */

void __thiscall sePlanetCatalog::vfunction5(sePlanetCatalog *this)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined1 auStackY_88 [32];
  int local_58 [2];
  longlong local_50;
  longlong lStack_48;
  longlong local_40;
  undefined4 local_38;
  longlong local_30;
  undefined8 uStack_28;
  undefined8 local_20;
  ulonglong uStack_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_88;
  FUN_14029dec0("Loading planets catalogs\n");
  *(undefined4 *)&(this->seCatalog<seCatSpaceBody>_data).field_0x18 = 0;
  *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = 0xeed919;
  local_50 = 0;
  lStack_48 = 0;
  local_40 = 0;
  local_58[0] = 0;
  uStack_28 = 0;
  local_20 = 4;
  uStack_18 = 0xf;
  local_30 = 0x63732e2a;
  local_38 = 0;
  FUN_14028f8e0(local_58,&DAT_140d94c18);
  FUN_14028f490(local_58);
  if (0xf < uStack_18) {
    if ((0xfff < uStack_18 + 1) && (0x1f < (local_30 - *(longlong *)(local_30 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  iVar3 = 0;
  if (0 < local_58[0]) {
    lVar2 = 0;
    do {
      FUN_1405e36a0(&DAT_141a088b0,L"LOADING PLANETS:  \"%S\"");
      FUN_140467c70(this,local_50 + 0x40 + lVar2);
      iVar3 = iVar3 + 1;
      lVar2 = lVar2 + 0x78;
    } while (iVar3 < local_58[0]);
  }
  lVar1 = lStack_48;
  lVar2 = *(longlong *)&this[0x104].seCatalog<seCatSpaceBody>_data.field_0x20 -
          *(longlong *)&this[0x104].seCatalog<seCatSpaceBody>_data.field_0x18;
  lVar2 = SUB168(SEXT816(-0x6fce6ef6249c95d3) * SEXT816(lVar2),8) + lVar2;
  *(int *)&this[0x106].seCatalog<seCatSpaceBody>_data.field_0x18 =
       (int)(lVar2 >> 0xd) - (int)(lVar2 >> 0x3f);
  lVar2 = local_50;
  if (local_50 != 0) {
    for (; lVar2 != lVar1; lVar2 = lVar2 + 0x78) {
      FUN_14001b7b0(lVar2 + 0x40);
      FUN_14001b7b0(lVar2 + 0x20);
      FUN_14001b7b0(lVar2);
    }
    lVar1 = SUB168(SEXT816(-0x7777777777777777) * SEXT816(local_40 - local_50),8) +
            (local_40 - local_50);
    lVar2 = local_50;
    if ((0xfff < (ulonglong)(((lVar1 >> 6) - (lVar1 >> 0x3f)) * 0x78)) &&
       (lVar2 = *(longlong *)(local_50 + -8), 0x1f < (local_50 - lVar2) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar2);
  }
  return;
}



/* 140467c70  FUN_140467c70  size=1446 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1446 bytes, 313 instrs, 36 branches; api: FUN_14014aa00; text: "LogLevel"
   "Missing parameter %s (in the tag %s on line %d) " "Missing parameter %s (in the global section)
   " "Syntax error '%s' " "Barycenter" "Remove"; callers: 1, callees: 20 */

void FUN_140467c70(longlong param_1,undefined8 param_2)

{
  int iVar1;
  seCatObject<seCatSpaceBody> *psVar2;
  undefined2 uVar3;
  char cVar4;
  int iVar5;
  undefined8 ****ppppuVar6;
  undefined4 uVar7;
  longlong *plVar8;
  int iVar9;
  longlong lVar10;
  uint *puVar11;
  undefined1 auStackY_4f8 [32];
  undefined4 local_4c8 [2];
  undefined8 ****local_4c0;
  undefined8 uStack_4b8;
  undefined8 local_4b0;
  ulonglong uStack_4a8;
  longlong local_498;
  undefined8 uStack_490;
  undefined8 local_488;
  int local_480;
  undefined8 local_450;
  int local_444 [64];
  undefined4 local_344;
  int local_244;
  char local_144 [76];
  undefined8 local_f8;
  byte local_f0;
  byte local_ef;
  undefined8 local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  undefined8 uStack_b8;
  undefined8 local_b0;
  undefined8 local_a8;
  undefined8 local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  undefined8 local_78;
  undefined8 ****local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong local_58;
  undefined8 local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_4f8;
  local_498 = 0;
  uStack_490 = 0;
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
  cVar4 = FUN_1402c7c70(&local_498,param_2,0);
  if (cVar4 != '\0') {
    iVar9 = 2;
    local_4c8[0] = 2;
    cVar4 = FUN_1402c53c0(&local_498,"LogLevel");
    if (cVar4 == '\0') {
      if ((local_ef & 1) != 0) {
        if (local_144[local_450._4_4_] == '\0') {
          FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","LogLevel");
        }
        else {
          uStack_4b8 = 0;
          local_4b0 = 0;
          uStack_4a8 = 0xf;
          local_4c0 = (undefined8 ****)0x0;
          iVar5 = local_444[local_450._4_4_];
          if ((-1 < iVar5) && (iVar5 < local_480)) {
            if (1 < iVar5) {
              iVar5 = iVar5 + -1;
            }
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","LogLevel",
                          *(undefined8 *)(local_498 + (longlong)iVar5 * 0x28 + 8));
          }
        }
      }
    }
    else {
      lVar10 = (longlong)(int)local_450;
      if ((int)local_450 < local_480) {
        local_450 = CONCAT44(local_450._4_4_,(int)local_450 + 1);
        if (*(int *)(local_498 + lVar10 * 0x28) == 7) {
          FUN_14002aa90(*(undefined8 *)(local_498 + 8 + lVar10 * 0x28),&DAT_140691644,local_4c8);
        }
        else if ((local_f0 & 2) == 0) {
          ppppuVar6 = &local_70;
          if (0xf < local_58) {
            ppppuVar6 = local_70;
          }
          FUN_14029ddb0(ppppuVar6,*(undefined4 *)(local_498 + 0x1c + lVar10 * 0x28),
                        "Syntax error \'%s\'\n");
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_498 + 8 + lVar10 * 0x28));
        }
      }
    }
    uVar3 = (undefined2)((*(longlong *)(param_1 + 0x3920) - *(longlong *)(param_1 + 0x3918)) / 0x28)
    ;
    *(undefined2 *)(param_1 + 0x3854) = uVar3;
    *(undefined2 *)(param_1 + 0x3852) = uVar3;
    FUN_140058250(param_1,&local_70,local_4c8[0]);
    *(undefined4 *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = 0x90ac69;
    puVar11 = &DAT_14067a718;
    do {
      iVar5 = iVar9;
      if (iVar9 == 2) {
        iVar5 = 0;
      }
      local_450 = 0;
      local_444[0] = -1;
      local_344 = 0;
      local_244 = local_480;
      local_144[0] = '\x01';
      local_4c0 = (undefined8 ****)0x0;
      uStack_4b8 = 0;
      local_4b0 = 0;
      uStack_4a8 = 0;
      lVar10 = -1;
      do {
        lVar10 = lVar10 + 1;
      } while ((&PTR_s_Barycenter_140687370)[iVar5][lVar10] != '\0');
      FUN_14001ae90(&local_4c0);
      while( true ) {
        ppppuVar6 = &local_4c0;
        if (0xf < uStack_4a8) {
          ppppuVar6 = local_4c0;
        }
        cVar4 = FUN_1402c82d0(&local_498,ppppuVar6);
        if (cVar4 == '\0') break;
        plVar8 = (longlong *)(param_1 + 0x40);
        FUN_140471bd0(plVar8);
        *(int *)(param_1 + 0x60) = iVar5;
        *(uint *)(param_1 + 0x1768) =
             (*(uint *)(param_1 + 0x1768) ^ *puVar11) & 0xf ^ *(uint *)(param_1 + 0x1768);
        *(undefined8 *)(param_1 + 0x3858) = local_50;
        iVar1 = local_444[local_450._4_4_];
        if ((iVar1 < 0) || (local_480 <= iVar1)) {
          uVar7 = 0;
        }
        else {
          uVar7 = *(undefined4 *)(local_498 + 0x1c + (longlong)iVar1 * 0x28);
        }
        *(undefined4 *)(param_1 + 0x3864) = uVar7;
        *(undefined4 *)(param_1 + 0x3860) = uVar7;
        *(undefined2 *)(param_1 + 0x3850) = 0;
        FUN_140468860(plVar8,&local_498,*(undefined1 *)(param_1 + 0x3931));
        if ((longlong *)(param_1 + 0x3870) != plVar8) {
          if (7 < *(ulonglong *)(param_1 + 0x58)) {
            plVar8 = (longlong *)*plVar8;
          }
          FUN_140018ff0((longlong *)(param_1 + 0x3870),plVar8,*(undefined8 *)(param_1 + 0x50));
        }
        plVar8 = (longlong *)(param_1 + 0x37f8);
        if ((longlong *)(param_1 + 0x38b0) != plVar8) {
          if (7 < *(ulonglong *)(param_1 + 0x3810)) {
            plVar8 = (longlong *)*plVar8;
          }
          FUN_140018ff0((longlong *)(param_1 + 0x38b0),plVar8,*(undefined8 *)(param_1 + 0x3808));
        }
        psVar2 = *(seCatObject<seCatSpaceBody> **)(param_1 + 0x3908);
        if (psVar2 == *(seCatObject<seCatSpaceBody> **)(param_1 + 0x3910)) {
          FUN_140059960(param_1 + 0x3900,psVar2);
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        }
        else {
          seCatObject<seCatSpaceBody>::seCatObject<seCatSpaceBody>(psVar2,param_1 + 0x30);
          *(longlong *)(param_1 + 0x3908) = *(longlong *)(param_1 + 0x3908) + 0x38d0;
          *(int *)(param_1 + 0x20) = *(int *)(param_1 + 0x20) + 1;
        }
      }
      if (0xf < uStack_4a8) {
        if ((0xfff < uStack_4a8 + 1) &&
           (0x1f < (ulonglong)((longlong)local_4c0 + (-8 - (longlong)local_4c0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      iVar9 = iVar9 + 1;
      puVar11 = puVar11 + 1;
    } while (iVar9 < 0xe);
    local_450 = 0;
    local_444[0] = -1;
    local_344 = 0;
    local_244 = local_480;
    local_144[0] = '\x01';
    cVar4 = FUN_1402c82d0(&local_498,"Remove",0);
    while (cVar4 != '\0') {
      FUN_140471bd0(param_1 + 0x40);
      cVar4 = FUN_140468220(param_1,&local_498);
      if (cVar4 != '\0') {
        psVar2 = *(seCatObject<seCatSpaceBody> **)(param_1 + 0x3908);
        if (psVar2 == *(seCatObject<seCatSpaceBody> **)(param_1 + 0x3910)) {
          FUN_140059960(param_1 + 0x3900,psVar2);
        }
        else {
          seCatObject<seCatSpaceBody>::seCatObject<seCatSpaceBody>(psVar2,param_1 + 0x30);
          *(longlong *)(param_1 + 0x3908) = *(longlong *)(param_1 + 0x3908) + 0x38d0;
        }
        *(int *)(param_1 + 0x24) = *(int *)(param_1 + 0x24) + 1;
      }
      cVar4 = FUN_1402c82d0(&local_498,"Remove",0);
    }
  }
  FUN_1402c7bb0(&local_498);
  FUN_14001b7b0(&local_70);
  FUN_14001b7b0(&local_90);
  FUN_14001b7b0(&local_c0);
  FUN_14001b190(&local_498);
  return;
}



/* 140468220  FUN_140468220  size=439 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 439 bytes, 113 instrs, 18 branches; api: FUN_14014aa00; text: "ParentBody"
   ""ParentBody" is missing or empty in the tag Remove "%s" "; callers: 1, callees: 8 */

undefined8 FUN_140468220(longlong param_1,longlong *param_2)

{
  int iVar1;
  char cVar2;
  undefined8 uVar3;
  longlong *plVar4;
  undefined4 uVar5;
  undefined1 auStackY_68 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  *(longlong *)(param_1 + 0x3858) = param_2[0x89];
  iVar1 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54);
  if ((iVar1 < 0) || ((int)param_2[3] <= iVar1)) {
    uVar5 = 0;
  }
  else {
    uVar5 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar1 * 0x28);
  }
  *(undefined4 *)(param_1 + 0x3864) = uVar5;
  *(undefined4 *)(param_1 + 0x3860) = uVar5;
  *(undefined2 *)(param_1 + 0x3850) = 1;
  plVar4 = (longlong *)(param_1 + 0x40);
  FUN_1402c7850(param_2,plVar4,0);
  if ((longlong *)(param_1 + 0x3870) != plVar4) {
    if (7 < *(ulonglong *)(param_1 + 0x58)) {
      plVar4 = (longlong *)*plVar4;
    }
    FUN_140018ff0((longlong *)(param_1 + 0x3870),plVar4,*(undefined8 *)(param_1 + 0x50));
  }
  cVar2 = FUN_1402c53c0(param_2,"ParentBody");
  if (cVar2 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c7120();
  }
  if (*(longlong *)(param_1 + 0x3808) == 0) {
    if (*(char *)(param_1 + 0x3931) != '\0') {
      (*(code *)**(undefined8 **)(param_1 + 0x30))((undefined8 *)(param_1 + 0x30),local_38);
      iVar1 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54);
      if ((iVar1 < 0) || ((int)param_2[3] <= iVar1)) {
        uVar5 = 0;
      }
      else {
        uVar5 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar1 * 0x28);
      }
      plVar4 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar4 = (longlong *)*plVar4;
      }
      FUN_14029ddb0(plVar4,uVar5);
      if (0xf < local_20) {
        if ((0xfff < local_20 + 1) && (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    uVar3 = 0;
  }
  else {
    uVar3 = 1;
  }
  return uVar3;
}



/* 1404683e0  FUN_1404683e0  size=215 */

/* [analysis] engine; 215 bytes, 52 instrs, 7 branches; callers: 0, callees: 2 */

undefined1 FUN_1404683e0(longlong param_1,longlong *param_2)

{
  int iVar1;
  undefined1 uVar2;
  longlong *plVar3;
  undefined4 uVar4;
  
  *(longlong *)(param_1 + 0x3858) = param_2[0x89];
  iVar1 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54);
  if ((iVar1 < 0) || ((int)param_2[3] <= iVar1)) {
    uVar4 = 0;
  }
  else {
    uVar4 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar1 * 0x28);
  }
  *(undefined4 *)(param_1 + 0x3864) = uVar4;
  plVar3 = (longlong *)(param_1 + 0x40);
  *(undefined4 *)(param_1 + 0x3860) = uVar4;
  *(undefined2 *)(param_1 + 0x3850) = 0;
  uVar2 = FUN_140468860(plVar3,param_2,*(undefined1 *)(param_1 + 0x3931),
                        *(undefined1 *)(param_1 + 0x3930));
  if ((longlong *)(param_1 + 0x3870) != plVar3) {
    if (7 < *(ulonglong *)(param_1 + 0x58)) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_140018ff0((longlong *)(param_1 + 0x3870),plVar3,*(undefined8 *)(param_1 + 0x50));
  }
  plVar3 = (longlong *)(param_1 + 0x37f8);
  if ((longlong *)(param_1 + 0x38b0) != plVar3) {
    if (7 < *(ulonglong *)(param_1 + 0x3810)) {
      plVar3 = (longlong *)*plVar3;
    }
    FUN_140018ff0((longlong *)(param_1 + 0x38b0),plVar3,*(undefined8 *)(param_1 + 0x3808));
  }
  return uVar2;
}



/* 1404684c0  sePlanetCatalog::vfunction4  size=76 */

/* [analysis] engine; 76 bytes, 16 instrs, 1 branches; callers: 0, callees: 1 */

void __thiscall sePlanetCatalog::vfunction4(sePlanetCatalog *this,int param_1)

{
  longlong lVar1;
  
  lVar1 = (longlong)param_1 * 0x38d0 +
          *(longlong *)&this[0x104].seCatalog<seCatSpaceBody>_data.field_0x18;
  if (*(longlong *)(lVar1 + 0x3850) != 0) {
    FUN_1401a9d80(*(undefined8 *)&this[0x106].seCatalog<seCatSpaceBody>_data,lVar1 + 0x3840,param_1,
                  *(undefined8 *)(lVar1 + 0x3828),*(undefined4 *)(lVar1 + 0x3830));
  }
  return;
}



/* 140468520  sePlanetCatalog::vfunction9  size=43 */

/* [analysis] engine; 43 bytes, 8 instrs, 0 branches; callers: 0, callees: 0 */

sePlanetCatalog_vftable __thiscall sePlanetCatalog::vfunction9(sePlanetCatalog *this,int param_2)

{
  return (sePlanetCatalog_vftable)
         (undefined1  [80])
         *(unkfloat1 *)
          ((longlong)&(this[0x105].vftablePtr)->vfunction5 +
          (ulonglong)
          *(ushort *)
           ((longlong)param_2 * 0x3810 + 0x3800 +
           *(longlong *)&this[0x106].seCatalog<seCatSpaceBody>_data.field_0x20) * 0x28 + 4);
}



/* 140468560  sePlanetCatalog::vfunction3  size=88 */

/* [analysis] engine; 88 bytes, 27 instrs, 4 branches; callers: 0, callees: 1 */

bool __thiscall sePlanetCatalog::vfunction3(sePlanetCatalog *this,longlong param_1,longlong param_2)

{
  int iVar1;
  longlong *plVar2;
  longlong *plVar3;
  
  plVar2 = (longlong *)(param_2 + 0x37c8);
  plVar3 = (longlong *)(param_1 + 0x37c8);
  if (7 < *(ulonglong *)(param_2 + 0x37e0)) {
    plVar2 = (longlong *)*plVar2;
  }
  if (7 < *(ulonglong *)(param_1 + 0x37e0)) {
    plVar3 = (longlong *)*plVar3;
  }
  if (*(longlong *)(param_1 + 0x37d8) != *(longlong *)(param_2 + 0x37d8)) {
    return false;
  }
  if (*(longlong *)(param_1 + 0x37d8) == 0) {
    return true;
  }
  iVar1 = FUN_14001eda0(plVar3,plVar2);
  return iVar1 == 0;
}



/* 1404685c0  sePlanetCatalog::vfunction2  size=90 */

/* [analysis] engine; 90 bytes, 24 instrs, 3 branches; callers: 0, callees: 2 */

undefined1 __thiscall
sePlanetCatalog::vfunction2(sePlanetCatalog *this,longlong param_1,longlong param_2)

{
  longlong *plVar1;
  
  if (*(longlong *)(param_2 + 0x37b8) != 0) {
    plVar1 = (longlong *)(param_2 + 0x37a8);
    if ((longlong *)(param_1 + 0x37a8) != plVar1) {
      if (0xf < *(ulonglong *)(param_2 + 0x37c0)) {
        plVar1 = (longlong *)*plVar1;
      }
      FUN_140019160((longlong *)(param_1 + 0x37a8),plVar1,*(undefined8 *)(param_2 + 0x37b8));
    }
  }
  FUN_1404d08a0(param_1 + 0x10,param_2 + 0x10);
  return 1;
}



/* 140468620  sePlanetCatalog::vfunction1  size=198 */

/* [analysis] engine; 198 bytes, 47 instrs, 6 branches; callers: 0, callees: 4 */

void __thiscall sePlanetCatalog::vfunction1(sePlanetCatalog *this,longlong param_1,longlong param_2)

{
  longlong *plVar1;
  
  FUN_1400637e0(param_1,param_2 + 0x10);
  FUN_1404cfcf0(param_2 + 0x10);
  plVar1 = (longlong *)(param_2 + 0x37a8);
  if ((longlong *)(param_1 + 0x3798) != plVar1) {
    if (0xf < *(ulonglong *)(param_2 + 0x37c0)) {
      plVar1 = (longlong *)*plVar1;
    }
    FUN_140019160((longlong *)(param_1 + 0x3798),plVar1,*(undefined8 *)(param_2 + 0x37b8));
  }
  plVar1 = (longlong *)(param_2 + 0x37c8);
  if ((longlong *)(param_1 + 0x37b8) != plVar1) {
    if (7 < *(ulonglong *)(param_2 + 0x37e0)) {
      plVar1 = (longlong *)*plVar1;
    }
    FUN_140018ff0((longlong *)(param_1 + 0x37b8),plVar1,*(undefined8 *)(param_2 + 0x37d8));
  }
  plVar1 = (longlong *)(param_2 + 0x37e8);
  if ((longlong *)(param_1 + 0x37d8) != plVar1) {
    if (7 < *(ulonglong *)(param_2 + 0x3800)) {
      plVar1 = (longlong *)*plVar1;
    }
    FUN_140018ff0((longlong *)(param_1 + 0x37d8),plVar1,*(undefined8 *)(param_2 + 0x37f8));
  }
  *(undefined2 *)(param_1 + 0x3800) = *(undefined2 *)(param_2 + 0x3824);
  *(undefined4 *)(param_1 + 0x37fc) = *(undefined4 *)(param_2 + 0x3834);
  return;
}



/* 1404686f0  seCatalog<seCatSpaceBody>::~seCatalog<seCatSpaceBody>  size=57 */

/* [analysis] engine; 57 bytes, 13 instrs, 0 branches; callers: 0, callees: 3 */

void __thiscall
seCatalog<seCatSpaceBody>::~seCatalog<seCatSpaceBody>(seCatalog<seCatSpaceBody> *this)

{
  this->vftablePtr = &vftable;
  FUN_14001ce40(this + 0x105);
  FUN_140058640(&this[0x104].seCatalog<seCatSpaceBody>_data.field_0x18);
  FUN_1400585d0(&(this->seCatalog<seCatSpaceBody>_data).field_0x28);
  return;
}



/* 140468730  FUN_140468730  size=290 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 290 bytes, 45 instrs, 0 branches; callers: 0, callees: 1 */

undefined ** FUN_140468730(void)

{
                    /* inlined constructor or destructor (approx location) for
                       seCatalog<seCatSpaceBody> */
  PTR_vftable_1407f6b30 = (undefined *)&seCatalog<seCatSpaceBody>::vftable;
                    /* inlined constructor or destructor (approx location) for
                       seCatObject<seCatSpaceBody> */
  PTR_vftable_1407f6b60 = (undefined *)&seCatObject<seCatSpaceBody>::vftable;
  FUN_14005b820(&DAT_1407f6b70);
  _DAT_1407fa3b8 = 7;
  _DAT_1407fa3b0 = 0;
  _DAT_1407fa3d0 = 0;
                    /* inlined constructor or destructor (approx location) for sePlanetCatalog */
  _DAT_1407fa3d8 = 0xf;
  uRam00000001407fa3a8 = 0;
  _DAT_1407fa3a0 = 0;
  uRam00000001407fa3c8 = 0;
  _DAT_1407fa3c0 = 0;
  uRam00000001407fa3e8 = 0;
  _DAT_1407fa3e0 = 0;
  uRam00000001407fa408 = 0;
  _DAT_1407fa400 = 0;
  _DAT_1407fa3f0 = 0;
  _DAT_1407fa3f8 = 7;
  _DAT_1407fa410 = 0;
  _DAT_1407fa418 = 0xf;
  DAT_1407fa430 = 0;
  DAT_1407fa438 = 0;
  DAT_1407fa440 = 0;
  DAT_1407fa448 = 0;
  _DAT_1407fa450 = 0;
  uRam00000001407fa458 = 0;
  _DAT_1407fa462 = 1;
  _DAT_1407fa478 = 0;
  DAT_1407fa480 = 0;
  DAT_1407fa488 = 0;
  DAT_1407fa490 = 0;
  PTR_vftable_1407f6b30 = (undefined *)&sePlanetCatalog::vftable;
  DAT_1407fa4a0 = 0;
  DAT_1407fa4a8 = 0;
  DAT_1407fa498 = 0;
  return &PTR_vftable_1407f6b30;
}



/* 140468860  FUN_140468860  size=10909 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 10909 bytes, 2494 instrs, 433 branches; resolves: Albedo, AlbedoBond,
   AlbedoGeom; text: "ParentBody" "ConnectTo" "Hidden" "Visible" "DiscMethod" "Body "%s" invalid
   DiscMethod "%s" "; callers: 2, callees: 54 */

undefined8 FUN_140468860(longlong param_1,longlong *param_2,char param_3,char param_4)

{
  double dVar1;
  bool bVar2;
  char cVar3;
  char cVar4;
  byte bVar5;
  char cVar6;
  char cVar7;
  char cVar8;
  int iVar9;
  uint uVar10;
  undefined4 uVar11;
  longlong ****pppplVar12;
  undefined8 *puVar13;
  longlong lVar14;
  longlong *plVar15;
  float *pfVar16;
  undefined8 ****ppppuVar17;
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
  longlong ****extraout_XMM0_Qa_28;
  undefined8 extraout_XMM0_Qa_29;
  undefined8 extraout_XMM0_Qa_30;
  longlong ****extraout_XMM0_Qa_31;
  longlong ****extraout_XMM0_Qa_32;
  undefined8 extraout_XMM0_Qa_33;
  undefined8 extraout_XMM0_Qa_34;
  undefined8 uVar18;
  undefined8 extraout_XMM0_Qa_35;
  undefined8 extraout_XMM0_Qa_36;
  undefined8 extraout_XMM0_Qa_37;
  undefined8 extraout_XMM0_Qa_38;
  undefined8 extraout_XMM0_Qa_39;
  undefined8 extraout_XMM0_Qa_40;
  undefined8 extraout_XMM0_Qa_41;
  undefined8 extraout_XMM0_Qa_42;
  undefined8 extraout_XMM0_Qa_43;
  undefined8 extraout_XMM0_Qa_44;
  undefined8 extraout_XMM0_Qa_45;
  undefined8 extraout_XMM0_Qa_46;
  undefined8 extraout_XMM0_Qa_47;
  undefined8 extraout_XMM0_Qa_48;
  undefined8 extraout_XMM0_Qa_49;
  undefined8 extraout_XMM0_Qa_50;
  undefined8 extraout_XMM0_Qa_51;
  undefined8 extraout_XMM0_Qa_52;
  undefined8 extraout_XMM0_Qa_53;
  undefined8 extraout_XMM0_Qa_54;
  undefined8 extraout_XMM0_Qa_55;
  undefined8 extraout_XMM0_Qa_56;
  undefined8 extraout_XMM0_Qa_57;
  undefined8 extraout_XMM0_Qa_58;
  undefined8 extraout_XMM0_Qa_59;
  undefined8 extraout_XMM0_Qa_60;
  undefined8 extraout_XMM0_Qa_61;
  undefined8 extraout_XMM0_Qa_62;
  undefined8 extraout_XMM0_Qa_63;
  undefined8 extraout_XMM0_Qa_64;
  undefined8 extraout_XMM0_Qa_65;
  undefined8 extraout_XMM0_Qa_66;
  undefined8 extraout_XMM0_Qa_67;
  undefined8 extraout_XMM0_Qa_68;
  undefined8 extraout_XMM0_Qa_69;
  undefined8 extraout_XMM0_Qa_70;
  undefined8 extraout_XMM0_Qa_71;
  undefined8 extraout_XMM0_Qa_72;
  double dVar19;
  double dVar20;
  undefined8 extraout_XMM0_Qa_73;
  undefined8 extraout_XMM0_Qa_74;
  undefined8 uVar21;
  float fVar22;
  float fVar23;
  float fVar24;
  undefined1 auStack_1a8 [32];
  longlong ****local_188;
  undefined8 *local_180;
  char local_178;
  char local_177;
  char local_176;
  char local_175;
  char local_174;
  char local_173;
  char local_172;
  char local_171;
  char local_170;
  char local_16f [3];
  float local_16c;
  double local_168;
  double dStack_160;
  double local_158;
  undefined8 local_150;
  float local_148;
  double local_140 [2];
  undefined8 local_130;
  double local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  longlong ****local_110;
  undefined8 uStack_108;
  longlong local_100;
  ulonglong local_f8;
  undefined8 ****local_f0 [3];
  ulonglong local_d8;
  double local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulonglong local_b0;
  
  local_b0 = DAT_140759980 ^ (ulonglong)auStack_1a8;
  local_176 = '\0';
  bVar5 = 1;
  uStack_108 = 0;
  local_100 = 0;
  local_f8 = 0xf;
  local_110 = (longlong ****)0x0;
  local_178 = param_3;
  FUN_1402c7850(param_2,param_1,0);
  FUN_1402542a0(local_f0,param_1);
  cVar3 = FUN_1402c53c0(param_2,"ParentBody");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa,"ParentBody");
  }
  else {
    FUN_1402c7120(extraout_XMM0_Qa,param_1 + 0x37b8,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"ConnectTo");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_00,"ConnectTo");
  }
  else {
    FUN_1402c7120(extraout_XMM0_Qa_00,param_1 + 0x37d8,1);
  }
  cVar3 = FUN_1402c7a30(param_2,"Hidden",&local_176);
  if ((cVar3 != '\0') && (local_176 != '\0')) {
    *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x80000000;
  }
  cVar3 = FUN_1402c7a30(param_2,"Visible",&local_176);
  if ((cVar3 != '\0') && (local_176 == '\0')) {
    *(undefined4 *)(param_1 + 0x1d88) = 0;
    *(undefined4 *)(param_1 + 0x1d80) = 0;
  }
  cVar3 = FUN_1402c53c0(param_2,"DiscMethod");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_01,"DiscMethod");
  }
  else {
    cVar3 = FUN_1402c8860(extraout_XMM0_Qa_01,&local_110,1);
  }
  if (cVar3 != '\0') {
    pppplVar12 = (longlong ****)&local_110;
    if (0xf < local_f8) {
      pppplVar12 = local_110;
    }
    if (((local_100 == 6) && (*(int *)pppplVar12 == 0x56646152)) &&
       (*(short *)((longlong)pppplVar12 + 4) == 0x6c65)) {
      *(undefined1 *)(param_1 + 0x11bb) = 1;
    }
    else {
      pppplVar12 = (longlong ****)&local_110;
      if (0xf < local_f8) {
        pppplVar12 = local_110;
      }
      if (((local_100 == 7) && (*(int *)pppplVar12 == 0x6e617254)) &&
         ((*(short *)((longlong)pppplVar12 + 4) == 0x6973 &&
          (*(char *)((longlong)pppplVar12 + 6) == 't')))) {
        *(undefined1 *)(param_1 + 0x11bb) = 2;
      }
      else {
        pppplVar12 = (longlong ****)&local_110;
        if (0xf < local_f8) {
          pppplVar12 = local_110;
        }
        if (((local_100 == 10) && (*pppplVar12 == (longlong ***)0x74656d6f72747341)) &&
           (*(short *)(pppplVar12 + 1) == 0x7972)) {
          *(undefined1 *)(param_1 + 0x11bb) = 3;
        }
        else {
          pppplVar12 = (longlong ****)&local_110;
          if (0xf < local_f8) {
            pppplVar12 = local_110;
          }
          if (((local_100 == 9) && (*pppplVar12 == (longlong ***)0x6e654c6f7263694d)) &&
             (*(char *)(pppplVar12 + 1) == 's')) {
            *(undefined1 *)(param_1 + 0x11bb) = 4;
          }
          else {
            pppplVar12 = (longlong ****)&local_110;
            if (0xf < local_f8) {
              pppplVar12 = local_110;
            }
            if (((local_100 == 7) && (*(int *)pppplVar12 == 0x67616d49)) &&
               ((*(short *)((longlong)pppplVar12 + 4) == 0x6e69 &&
                (*(char *)((longlong)pppplVar12 + 6) == 'g')))) {
              *(undefined1 *)(param_1 + 0x11bb) = 5;
            }
            else {
              pppplVar12 = (longlong ****)&local_110;
              if (0xf < local_f8) {
                pppplVar12 = local_110;
              }
              if (((local_100 == 3) && (*(short *)pppplVar12 == 0x5454)) &&
                 (*(char *)((longlong)pppplVar12 + 2) == 'V')) {
                *(undefined1 *)(param_1 + 0x11bb) = 6;
              }
              else {
                pppplVar12 = (longlong ****)&local_110;
                if (0xf < local_f8) {
                  pppplVar12 = local_110;
                }
                if (((local_100 == 3) && (*(short *)pppplVar12 == 0x4454)) &&
                   (*(char *)((longlong)pppplVar12 + 2) == 'V')) {
                  *(undefined1 *)(param_1 + 0x11bb) = 7;
                }
                else {
                  pppplVar12 = (longlong ****)&local_110;
                  if (0xf < local_f8) {
                    pppplVar12 = local_110;
                  }
                  if (((local_100 == 10) && (*pppplVar12 == (longlong ***)0x67694c746962724f)) &&
                     (*(short *)(pppplVar12 + 1) == 0x7468)) {
                    *(undefined1 *)(param_1 + 0x11bb) = 8;
                  }
                  else {
                    pppplVar12 = (longlong ****)&local_110;
                    if (0xf < local_f8) {
                      pppplVar12 = local_110;
                    }
                    if (((local_100 == 3) && (*(short *)pppplVar12 == 0x5445)) &&
                       (*(char *)((longlong)pppplVar12 + 2) == 'V')) {
                      *(undefined1 *)(param_1 + 0x11bb) = 9;
                    }
                    else {
                      pppplVar12 = (longlong ****)&local_110;
                      if (0xf < local_f8) {
                        pppplVar12 = local_110;
                      }
                      if ((local_100 == 8) && (*pppplVar12 == (longlong ***)0x656c626169726156)) {
                        *(undefined1 *)(param_1 + 0x11bb) = 10;
                      }
                      else {
                        pppplVar12 = (longlong ****)&local_110;
                        if (0xf < local_f8) {
                          pppplVar12 = local_110;
                        }
                        if (((local_100 == 6) && (*(int *)pppplVar12 == 0x736c7550)) &&
                           (*(short *)((longlong)pppplVar12 + 4) == 0x7261)) {
                          *(undefined1 *)(param_1 + 0x11bb) = 0xb;
                        }
                        else {
                          pppplVar12 = (longlong ****)&local_110;
                          if (0xf < local_f8) {
                            pppplVar12 = local_110;
                          }
                          if (((local_100 == 0xb) &&
                              (*pppplVar12 == (longlong ***)0x656d6972616c6f50)) &&
                             ((*(short *)(pppplVar12 + 1) == 0x7274 &&
                              (*(char *)((longlong)pppplVar12 + 10) == 'y')))) {
                            *(undefined1 *)(param_1 + 0x11bb) = 0xc;
                          }
                          else {
                            pppplVar12 = (longlong ****)&local_110;
                            if (0xf < local_f8) {
                              pppplVar12 = local_110;
                            }
                            if (((local_100 == 10) &&
                                (*pppplVar12 == (longlong ***)0x6d4561726f727541)) &&
                               (*(short *)(pppplVar12 + 1) == 0x7369)) {
                              *(undefined1 *)(param_1 + 0x11bb) = 0xd;
                            }
                            else {
                              pppplVar12 = (longlong ****)&local_110;
                              if (0xf < local_f8) {
                                pppplVar12 = local_110;
                              }
                              if ((local_100 == 8) &&
                                 (*pppplVar12 == (longlong ***)0x7265667265746e49)) {
                                *(undefined1 *)(param_1 + 0x11bb) = 0xe;
                              }
                              else {
                                if (param_3 != '\0') {
                                  local_188 = (longlong ****)&local_110;
                                  if (0xf < local_f8) {
                                    local_188 = local_110;
                                  }
                                  ppppuVar17 = local_f0;
                                  if (0xf < local_d8) {
                                    ppppuVar17 = local_f0[0];
                                  }
                                  iVar9 = (int)param_2[9] + -1;
                                  if ((iVar9 < 0) || ((int)param_2[3] <= iVar9)) {
                                    uVar11 = 0;
                                  }
                                  else {
                                    uVar11 = *(undefined4 *)
                                              (*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
                                  }
                                  plVar15 = param_2 + 0x85;
                                  if (0xf < (ulonglong)param_2[0x88]) {
                                    plVar15 = (longlong *)*plVar15;
                                  }
                                  FUN_14029ddb0(plVar15,uVar11,
                                                "Body \"%s\"\tinvalid DiscMethod \"%s\"\n",
                                                ppppuVar17);
                                }
                                *(undefined1 *)(param_1 + 0x11bb) = 0xff;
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
  }
  cVar3 = FUN_1402c53c0(param_2,"DiscDate");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_02,"DiscDate");
  }
  else {
    cVar3 = FUN_1402c8860(extraout_XMM0_Qa_02,&local_110,1);
  }
  if (cVar3 != '\0') {
    pppplVar12 = (longlong ****)&local_110;
    if (0xf < local_f8) {
      pppplVar12 = local_110;
    }
    FUN_140022220(pppplVar12,&DAT_1406c01bc,param_1 + 0x11bc);
  }
  cVar3 = FUN_1402c53c0(param_2,"RadSol");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_03,"RadSol");
  }
  else {
    cVar3 = FUN_1402c89e0(extraout_XMM0_Qa_03,param_1 + 0x1110,1);
  }
  pfVar16 = (float *)(param_1 + 0x1110);
  if (cVar3 != '\0') {
    *pfVar16 = *pfVar16 * 695700.0;
  }
  cVar3 = FUN_1402c53c0(param_2,"RadiusSol");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_04,"RadiusSol");
  }
  else {
    cVar3 = FUN_1402c89e0(extraout_XMM0_Qa_04,pfVar16,1);
  }
  if (cVar3 != '\0') {
    *pfVar16 = *pfVar16 * 695700.0;
  }
  cVar3 = FUN_1402c53c0(param_2,"RadEarth");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_05,"RadEarth");
  }
  else {
    cVar3 = FUN_1402c89e0(extraout_XMM0_Qa_05,param_1 + 0x1110,1);
  }
  if (cVar3 != '\0') {
    *(float *)(param_1 + 0x1110) = *(float *)(param_1 + 0x1110) * 6371.0;
  }
  cVar3 = FUN_1402c53c0(param_2,"RadiusEarth");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_06,"RadiusEarth");
  }
  else {
    cVar3 = FUN_1402c89e0(extraout_XMM0_Qa_06,param_1 + 0x1110,1);
  }
  if (cVar3 != '\0') {
    *(float *)(param_1 + 0x1110) = *(float *)(param_1 + 0x1110) * 6371.0;
  }
  cVar3 = FUN_1402c53c0(param_2,"MassSol");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_07,"MassSol");
  }
  else {
    cVar3 = FUN_1402c89e0(extraout_XMM0_Qa_07,param_1 + 0x11f8,1);
  }
  if (cVar3 != '\0') {
    *(float *)(param_1 + 0x11f8) = *(float *)(param_1 + 0x11f8) / 3.0034894e-06;
  }
  cVar3 = FUN_1402c53c0(param_2,&DAT_1406c0200);
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_08,&DAT_1406c0200);
  }
  else {
    cVar3 = FUN_1402c89e0(extraout_XMM0_Qa_08,param_1 + 0x11f8,1);
  }
  if (cVar3 != '\0') {
    *(float *)(param_1 + 0x11f8) = *(float *)(param_1 + 0x11f8) * 317.8284;
  }
  cVar3 = FUN_1402c53c0(param_2,"MassKg");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_09,"MassKg");
  }
  else {
    cVar3 = FUN_1402c89e0(extraout_XMM0_Qa_09,param_1 + 0x11f8,1);
  }
  if (cVar3 != '\0') {
    *(float *)(param_1 + 0x11f8) = *(float *)(param_1 + 0x11f8) / 5.972365e+24;
  }
  cVar3 = FUN_1402c53c0(param_2,&DAT_140694154);
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_10,&DAT_140694154);
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_10,param_1 + 0x11f8,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"Msini");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_11,"Msini");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_11,param_1 + 0x11fc,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"Radius");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_12,"Radius");
  }
  else {
    cVar3 = FUN_1402c89e0(extraout_XMM0_Qa_12,param_1 + 0x1110,1);
  }
  if (cVar3 != '\0') {
    *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x200000000;
  }
  cVar3 = FUN_1402c53c0(param_2,"RadiusInfo");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_13,"RadiusInfo");
  }
  else {
    cVar3 = FUN_1402c89e0(extraout_XMM0_Qa_13,param_1 + 0x1d70,1);
  }
  if (cVar3 != '\0') {
    *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x200000000;
  }
  fVar22 = *(float *)(param_1 + 0x1110);
  if (*(float *)(param_1 + 0x1d70) == -1e+38) {
    if (fVar22 != -1e+38) {
      *(float *)(param_1 + 0x1d70) = fVar22;
    }
  }
  else if (fVar22 == -1e+38) {
    *(float *)(param_1 + 0x1110) = *(float *)(param_1 + 0x1d70);
  }
  *(undefined4 *)(param_1 + 0x160c) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x1610) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x1614) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x15fc) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x1600) = 0xfe967699;
  cVar3 = FUN_1402c53c0(param_2,&DAT_1406c0224);
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_14,&DAT_1406c0224);
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_14,param_1 + 0x1610,1);
  }
  cVar3 = FUN_1402c53c0(param_2,&DAT_1406c0228);
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_15,&DAT_1406c0228);
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_15,param_1 + 0x1614,1);
  }
  cVar3 = FUN_1402c53c0(param_2,&DAT_1406c0230);
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_16,&DAT_1406c0230);
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_16,param_1 + 0x160c,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"Temperature");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_17,"Temperature");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_17,param_1 + 0x160c,1);
  }
  if (*(float *)(param_1 + 0x160c) != -1e+38) {
    *(float *)(param_1 + 0x1248) = *(float *)(param_1 + 0x160c);
  }
  if ((*(int *)(param_1 + 0x20) == 3) || (*(int *)(param_1 + 0x20) == 0)) {
    if (*(float *)(param_1 + 0x1110) == -1e+38) {
      fVar22 = -1e+38;
    }
    else {
      fVar22 = *(float *)(param_1 + 0x1110) / 695700.0;
    }
    *(float *)(param_1 + 0x1608) = fVar22;
    if (*(float *)(param_1 + 0x11f8) == -1e+38) {
      fVar22 = -1e+38;
    }
    else {
      fVar22 = *(float *)(param_1 + 0x11f8) * 3.0034894e-06;
    }
    *(float *)(param_1 + 0x1604) = fVar22;
    *(uint *)(param_1 + 0x1620) = *(uint *)(param_1 + 0x1620) | 0x7fff;
    local_16c = -1e+38;
    cVar3 = FUN_1402c53c0(param_2,"LumBol");
    if (cVar3 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_21,"LumBol");
    }
    else {
      FUN_1402c89e0(extraout_XMM0_Qa_21,param_1 + 0x1600,1);
    }
    cVar3 = FUN_1402c53c0(param_2,"Bolometric");
    if (cVar3 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_22,"Bolometric");
    }
    else {
      FUN_1402c89e0(extraout_XMM0_Qa_22,param_1 + 0x1600,1);
    }
    cVar3 = FUN_1402c53c0(param_2,&DAT_14067e0c0);
    if (cVar3 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_23,&DAT_14067e0c0);
    }
    else {
      FUN_1402c89e0(extraout_XMM0_Qa_23,param_1 + 0x15fc,1);
    }
    cVar3 = FUN_1402c53c0(param_2,"Luminosity");
    if (cVar3 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_24,"Luminosity");
    }
    else {
      FUN_1402c89e0(extraout_XMM0_Qa_24,param_1 + 0x15fc,1);
    }
    cVar3 = FUN_1402c53c0(param_2,"AbsMagn");
    if (cVar3 == '\0') {
      cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_25,"AbsMagn");
    }
    else {
      cVar3 = FUN_1402c89e0(extraout_XMM0_Qa_25,param_1 + 0x15fc,1);
    }
    if (cVar3 != '\0') {
      uVar11 = FUN_1401df480();
      *(undefined4 *)(param_1 + 0x15fc) = uVar11;
    }
    cVar3 = FUN_1402c53c0(param_2,&DAT_14067e0b8);
    if (cVar3 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_26,&DAT_14067e0b8);
    }
    else {
      FUN_1402c89e0(extraout_XMM0_Qa_26,&local_16c,1);
    }
    local_100 = 0;
    pppplVar12 = (longlong ****)&local_110;
    if (0xf < local_f8) {
      pppplVar12 = local_110;
    }
    *(undefined1 *)pppplVar12 = 0;
    cVar3 = FUN_1402c53c0(param_2,"Class");
    if (cVar3 == '\0') {
      cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_27,"Class");
    }
    else {
      cVar3 = FUN_1402c8860(extraout_XMM0_Qa_27,&local_110,1);
    }
    if (cVar3 == '\0') {
LAB_140469604:
      cVar3 = local_178;
      iVar9 = 0;
      if (*(int *)(param_1 + 0x20) != 0) {
        if ((local_100 != 0) && (local_178 != '\0')) {
          pppplVar12 = (longlong ****)&local_110;
          if (0xf < local_f8) {
            pppplVar12 = local_110;
          }
          uVar11 = FUN_1402c89b0(param_2);
          plVar15 = param_2 + 0x85;
          if (0xf < (ulonglong)param_2[0x88]) {
            plVar15 = (longlong *)*plVar15;
          }
          local_188 = pppplVar12;
          FUN_14029ddb0(plVar15,uVar11,"Star \"%s\"\tinvalid Class \"%s\"\n");
        }
        ppppuVar17 = local_f0;
        if (0xf < local_d8) {
          ppppuVar17 = local_f0[0];
        }
        iVar9 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54
                        );
        if ((iVar9 < 0) || ((int)param_2[3] <= iVar9)) {
          uVar11 = 0;
        }
        else {
          uVar11 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar9 * 0x28);
        }
        plVar15 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar15 = (longlong *)*plVar15;
        }
        local_188 = (longlong ****)CONCAT71(local_188._1_7_,param_4);
        bVar5 = FUN_1401d9250(param_1 + 0x15fc,plVar15,uVar11,ppppuVar17);
        bVar5 = bVar5 ^ 1;
        iVar9 = *(int *)(param_1 + 0x20);
      }
      if (bVar5 == 0) goto LAB_1404696d0;
    }
    else {
      bVar5 = FUN_1401da560(param_1 + 0x15fc,&local_110);
      bVar5 = bVar5 ^ 1;
      if (bVar5 != 0) goto LAB_140469604;
      iVar9 = *(int *)(param_1 + 0x20);
      cVar3 = local_178;
LAB_1404696d0:
      if (((iVar9 != 0) && (*(float *)(param_1 + 0x15fc) == -1e+38)) && (local_16c == -1e+38)) {
        uVar11 = FUN_1401d9db0(param_1 + 0x15fc);
        *(undefined4 *)(param_1 + 0x15fc) = uVar11;
        if (param_4 != '\0') {
          local_180 = (undefined8 *)FUN_1401dc7c0(param_1 + 0x15fc,&local_d0,0);
          if (7 < (ulonglong)local_180[3]) {
            local_180 = (undefined8 *)*local_180;
          }
          uVar11 = FUN_1402c89b0((double)*(float *)(param_1 + 0x15fc));
          plVar15 = param_2 + 0x85;
          if (0xf < (ulonglong)param_2[0x88]) {
            plVar15 = (longlong *)*plVar15;
          }
          local_188 = extraout_XMM0_Qa_28;
          FUN_14029dbb0(plVar15,uVar11,
                        "Star \"%s\"\tcomputing luminosity %g based on Class \"%S\"\n");
          FUN_14001b890(&local_d0);
        }
      }
    }
    if (*(int *)(param_1 + 0x20) != 0) {
      local_188 = (longlong ****)&local_110;
      if (0xf < local_f8) {
        local_188 = local_110;
      }
      ppppuVar17 = local_f0;
      if (0xf < local_d8) {
        ppppuVar17 = local_f0[0];
      }
      iVar9 = *(int *)((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x54);
      if ((iVar9 < 0) || ((int)param_2[3] <= iVar9)) {
        uVar11 = 0;
      }
      else {
        uVar11 = *(undefined4 *)(*param_2 + 0x1c + (longlong)iVar9 * 0x28);
      }
      plVar15 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar15 = (longlong *)*plVar15;
      }
      local_180 = (undefined8 *)CONCAT71(local_180._1_7_,param_4);
      FUN_1401d8470(param_1 + 0x15fc,plVar15,uVar11,ppppuVar17);
    }
    if ((*(float *)(param_1 + 0x15fc) == -1e+38) && (local_16c != -1e+38)) {
      *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 1;
      *(float *)(param_1 + 0x15fc) = local_16c;
    }
    if (*(longlong *)(param_1 + 0x37c8) != 0) goto LAB_140469a8b;
    local_d0 = -9.999999680285692e+37;
    uStack_c8 = 0;
    local_c0 = 0;
    local_128 = -9.999999680285692e+37;
    uStack_120 = 0;
    local_118 = 0;
    cVar3 = FUN_1402c53c0(param_2,&DAT_14067e00c);
    if (cVar3 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_29,&DAT_14067e00c);
    }
    else {
      FUN_1402c7670(extraout_XMM0_Qa_29,&local_d0,3);
    }
    cVar3 = FUN_1402c53c0(param_2,&DAT_14067e010);
    if (cVar3 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_30,&DAT_14067e010);
    }
    else {
      FUN_1402c7670(extraout_XMM0_Qa_30,&local_128,3);
    }
    if (local_d0 == -9.999999680285692e+37) {
      uVar10 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar10;
      local_d0 = (double)uVar10 * 24.0 * 2.3283064365386963e-10;
      if (local_178 != '\0') {
        uVar11 = FUN_1402c89b0(param_2);
        plVar15 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar15 = (longlong *)*plVar15;
        }
        local_188 = extraout_XMM0_Qa_31;
        FUN_14029ddb0(plVar15,uVar11,"Star \"%s\"\tno RA  value, random value %g assigned\n");
      }
    }
    if (local_128 == -9.999999680285692e+37) {
      uVar10 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
      *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar10;
      local_128 = (double)uVar10 * 180.0 * 2.3283064365386963e-10 - 90.0;
      if (local_178 != '\0') {
        uVar11 = FUN_1402c89b0(param_2);
        plVar15 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar15 = (longlong *)*plVar15;
        }
        local_188 = extraout_XMM0_Qa_32;
        FUN_14029ddb0(plVar15,uVar11,"Star \"%s\"\tno Dec value, random value %g assigned\n");
      }
    }
    local_140[0] = -9.999999680285692e+37;
    cVar3 = FUN_1402c53c0(param_2,&DAT_14067e084);
    if (cVar3 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_33,&DAT_14067e084);
    }
    else {
      FUN_1402c7580(extraout_XMM0_Qa_33,local_140,1);
    }
    cVar3 = FUN_1402c53c0(param_2,"DistLy");
    if (cVar3 == '\0') {
      cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_34,"DistLy");
    }
    else {
      cVar3 = FUN_1402c7580(extraout_XMM0_Qa_34,local_140,1);
    }
    uVar11 = SUB84(local_140[0],0);
    if (cVar3 != '\0') {
      local_140[0] = local_140[0] * 0.3066011287849475;
      uVar11 = SUB84(local_140[0],0);
    }
    uVar21 = FUN_140444930(&local_128);
    uVar18 = FUN_1404449a0(&local_d0);
    FUN_140444890(uVar18,uVar21,uVar11,param_1 + 0x12b8);
  }
  else {
    cVar3 = FUN_1402c53c0(param_2,"Class");
    if (cVar3 == '\0') {
      cVar3 = FUN_1402c4fd0(extraout_XMM0_Qa_18,"Class");
    }
    else {
      cVar3 = FUN_1402c8860(extraout_XMM0_Qa_18,&local_110,1);
    }
    if (cVar3 == '\0') {
      cVar3 = local_178;
    }
    else {
      iVar9 = FUN_1401c2fa0(&local_110);
      cVar3 = local_178;
      *(int *)(param_1 + 0x3c) = iVar9;
      if (iVar9 == 10) {
        if (local_178 != '\0') {
          local_188 = (longlong ****)&local_110;
          if (0xf < local_f8) {
            local_188 = local_110;
          }
          ppppuVar17 = local_f0;
          if (0xf < local_d8) {
            ppppuVar17 = local_f0[0];
          }
          iVar9 = (int)param_2[9] + -1;
          if ((iVar9 < 0) || ((int)param_2[3] <= iVar9)) {
            uVar11 = 0;
          }
          else {
            uVar11 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
          }
          plVar15 = param_2 + 0x85;
          if (0xf < (ulonglong)param_2[0x88]) {
            plVar15 = (longlong *)*plVar15;
          }
          FUN_14029ddb0(plVar15,uVar11,"Body \"%s\" has invalid Class \"%s\"\n",ppppuVar17);
        }
      }
      else {
        *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x20000000;
      }
    }
    if (*(int *)(param_1 + 0x20) == 10) {
      cVar4 = FUN_1402c53c0(param_2,&DAT_14067e0d4);
      if (cVar4 == '\0') {
        cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_19,&DAT_14067e0d4);
      }
      else {
        cVar4 = FUN_1402c8860(extraout_XMM0_Qa_19,&local_110,1);
      }
      if (cVar4 != '\0') {
        iVar9 = FUN_1401c1cf0(&local_110);
        *(int *)(param_1 + 0x20) = iVar9;
        if ((iVar9 == 0xe) && (cVar3 != '\0')) {
          local_188 = (longlong ****)&local_110;
          if (0xf < local_f8) {
            local_188 = local_110;
          }
          ppppuVar17 = local_f0;
          if (0xf < local_d8) {
            ppppuVar17 = local_f0[0];
          }
          iVar9 = (int)param_2[9] + -1;
          if ((iVar9 < 0) || ((int)param_2[3] <= iVar9)) {
            uVar11 = 0;
          }
          else {
            uVar11 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
          }
          plVar15 = param_2 + 0x85;
          if (0xf < (ulonglong)param_2[0x88]) {
            plVar15 = (longlong *)*plVar15;
          }
          FUN_14029ddb0(plVar15,uVar11,"Object \"%s\" has invalid Type \"%s\"\n",ppppuVar17);
        }
      }
    }
    cVar4 = FUN_1402c53c0(param_2,"AsterType");
    if (cVar4 == '\0') {
      cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_20,"AsterType");
    }
    else {
      cVar4 = FUN_1402c8860(extraout_XMM0_Qa_20,&local_110,1);
    }
    if (cVar4 != '\0') {
      iVar9 = FUN_1401c14b0(&local_110);
      *(int *)(param_1 + 0x24) = iVar9;
      if ((iVar9 == 0x15) && (cVar3 != '\0')) {
        local_188 = (longlong ****)&local_110;
        if (0xf < local_f8) {
          local_188 = local_110;
        }
        ppppuVar17 = local_f0;
        if (0xf < local_d8) {
          ppppuVar17 = local_f0[0];
        }
        iVar9 = (int)param_2[9] + -1;
        if ((iVar9 < 0) || ((int)param_2[3] <= iVar9)) {
          uVar11 = 0;
        }
        else {
          uVar11 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
        }
        plVar15 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar15 = (longlong *)*plVar15;
        }
        FUN_14029ddb0(plVar15,uVar11,"Body \"%s\" has invalid AsterType \"%s\"\n",ppppuVar17);
      }
    }
  }
  cVar3 = local_178;
LAB_140469a8b:
  cVar4 = FUN_1402c53c0(param_2,"Model");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_35,"Model");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_35,param_1 + 0x3798,1);
  }
  cVar4 = FUN_1402c53c0(param_2,&DAT_1406c0398);
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_36,&DAT_1406c0398);
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_36,param_1 + 0x1618,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"InertiaMoment");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_37,"InertiaMoment");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_37,param_1 + 0x1210,1);
  }
  *(byte *)((longlong)param_2 + 0x3a9) = *(byte *)((longlong)param_2 + 0x3a9) & 0xfb;
  pfVar16 = (float *)(param_1 + 0x1200);
  *pfVar16 = -1e+38;
  *(undefined4 *)(param_1 + 0x1204) = 0xfe967699;
  *(undefined4 *)(param_1 + 0x1208) = 0xfe967699;
  cVar4 = FUN_1402c53c0(param_2,"Oblateness");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_38,"Oblateness");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_38,pfVar16,3);
  }
  fVar22 = *pfVar16;
  if (((fVar22 != -1e+38) && (*(float *)(param_1 + 0x1204) == -1e+38)) &&
     (*(float *)(param_1 + 0x1208) == -1e+38)) {
    *pfVar16 = 0.0;
    *(float *)(param_1 + 0x1204) = fVar22;
    *(undefined4 *)(param_1 + 0x1208) = 0;
  }
  *(byte *)((longlong)param_2 + 0x3a9) = *(byte *)((longlong)param_2 + 0x3a9) | 4;
  cVar4 = FUN_1402c53c0(param_2,"OblatenessInfo");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_39,"OblatenessInfo");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_39,param_1 + 0x120c,1);
  }
  local_150 = 0;
  local_148 = 0.0;
  cVar4 = FUN_1402c53c0(param_2,"Dimensions");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_40,"Dimensions");
  }
  else {
    cVar4 = FUN_1402c6f00(extraout_XMM0_Qa_40,&local_150,3);
  }
  if (cVar4 != '\0') {
    fVar22 = local_150._4_4_;
    if (local_150._4_4_ <= (float)local_150) {
      fVar22 = (float)local_150;
    }
    fVar24 = local_148;
    if (local_148 <= fVar22) {
      fVar24 = fVar22;
    }
    fVar23 = DAT_1407f6b1c - local_150._4_4_ / fVar24;
    fVar22 = DAT_1407f6b20 - local_148 / fVar24;
    *(float *)(param_1 + 0x1200) = DAT_1407f6b18 - (float)local_150 / fVar24;
    *(float *)(param_1 + 0x1204) = fVar23;
    *(float *)(param_1 + 0x1208) = fVar22;
    *(float *)(param_1 + 0x1110) = fVar24 * 0.5;
    *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x200000000;
  }
  cVar4 = FUN_1402c53c0(param_2,"DimensionsSol");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_41,"DimensionsSol");
  }
  else {
    cVar4 = FUN_1402c6f00(extraout_XMM0_Qa_41,&local_150,3);
  }
  if (cVar4 != '\0') {
    fVar22 = local_150._4_4_;
    if (local_150._4_4_ <= (float)local_150) {
      fVar22 = (float)local_150;
    }
    fVar24 = local_148;
    if (local_148 <= fVar22) {
      fVar24 = fVar22;
    }
    fVar23 = DAT_1407f6b1c - local_150._4_4_ / fVar24;
    fVar22 = DAT_1407f6b20 - local_148 / fVar24;
    *(float *)(param_1 + 0x1200) = DAT_1407f6b18 - (float)local_150 / fVar24;
    *(float *)(param_1 + 0x1204) = fVar23;
    *(float *)(param_1 + 0x1208) = fVar22;
    *(float *)(param_1 + 0x1110) = fVar24 * 0.5 * 695700.0;
    *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x200000000;
  }
  fVar22 = *(float *)(param_1 + 0x1204);
  if (*(float *)(param_1 + 0x120c) == -1e+38) {
    if (fVar22 != -1e+38) {
      *(float *)(param_1 + 0x120c) = fVar22;
    }
  }
  else if (fVar22 == -1e+38) {
    *(float *)(param_1 + 0x1204) = *(float *)(param_1 + 0x120c);
  }
  cVar4 = FUN_1402c53c0(param_2,"RotationEpoch");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_42,"RotationEpoch");
  }
  else {
    cVar4 = FUN_1402c7580(extraout_XMM0_Qa_42,&local_130,1);
  }
  if (cVar4 != '\0') {
    puVar13 = (undefined8 *)FUN_140440660(local_140,local_130);
    uVar21 = puVar13[1];
    *(undefined8 *)(param_1 + 0x1624) = *puVar13;
    *(undefined8 *)(param_1 + 0x162c) = uVar21;
  }
  cVar4 = FUN_1402c53c0(param_2,"RotationPeriod");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_43,"RotationPeriod");
  }
  else {
    FUN_1402c7580(extraout_XMM0_Qa_43,param_1 + 0x164c,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"RotationOffset");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_44,"RotationOffset");
  }
  else {
    FUN_1402c7580(extraout_XMM0_Qa_44,param_1 + 0x1644,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"Obliquity");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_45,"Obliquity");
  }
  else {
    FUN_1402c7580(extraout_XMM0_Qa_45,param_1 + 0x1634,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"EquatorAscNode");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_46,"EquatorAscNode");
  }
  else {
    FUN_1402c7580(extraout_XMM0_Qa_46,param_1 + 0x163c,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"EqAscendNode");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_47,"EqAscendNode");
  }
  else {
    FUN_1402c7580(extraout_XMM0_Qa_47,param_1 + 0x163c,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"Precession");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_48,"Precession");
  }
  else {
    FUN_1402c7580(extraout_XMM0_Qa_48,param_1 + 0x1654,1);
  }
  if (*(double *)(param_1 + 0x164c) != -9.999999680285692e+37) {
    *(double *)(param_1 + 0x164c) = *(double *)(param_1 + 0x164c) / 24.0;
  }
  local_177 = '\0';
  FUN_1402c7a30(param_2,"TidalLocked",&local_177);
  if (local_177 != '\0') {
    *(uint *)(param_1 + 0x165c) = *(uint *)(param_1 + 0x165c) | 1;
  }
  cVar4 = FUN_1402c53c0(param_2,"EndogenousHeating");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_49,"EndogenousHeating");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_49,param_1 + 0x1220,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"ThermalLuminosity");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_50,"ThermalLuminosity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_50,param_1 + 0x1224,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"ThermalLuminosityBol");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_51,"ThermalLuminosityBol");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_51,param_1 + 0x1228,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"KerrSpin");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_52,"KerrSpin");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_52,param_1 + 0x122c,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"KerrCharge");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_53,"KerrCharge");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_53,param_1 + 0x1230,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"TunnelLength");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_54,"TunnelLength");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_54,param_1 + 0x1238,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"LensingWidth");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_55,"LensingWidth");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_55,param_1 + 0x1234,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"DistortionRadiusKm");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_56,"DistortionRadiusKm");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_56,param_1 + 0x1d4c,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"DistortionRadiusAU");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_57,"DistortionRadiusAU");
  }
  else {
    cVar4 = FUN_1402c89e0(extraout_XMM0_Qa_57,param_1 + 0x1d4c,1);
  }
  if (cVar4 != '\0') {
    *(float *)(param_1 + 0x1d4c) = *(float *)(param_1 + 0x1d4c) * 1.4959787e+08;
  }
  if (3 < *(int *)(param_1 + 0x20)) {
    cVar4 = FUN_1402c53c0(param_2,"AbsMagn");
    if (cVar4 == '\0') {
      FUN_1402c4fd0(extraout_XMM0_Qa_58,"AbsMagn");
    }
    else {
      FUN_1402c89e0(extraout_XMM0_Qa_58,param_1 + 0x11c8,1);
    }
  }
  cVar4 = FUN_1402c53c0(param_2,"SlopeParam");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_59,"SlopeParam");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_59,param_1 + 0x11cc,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"Albedo");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_60,"Albedo");
  }
  else {
    cVar4 = FUN_1402c89e0(extraout_XMM0_Qa_60,param_1 + 0x11d0,1);
  }
  if (cVar4 != '\0') {
    *(undefined4 *)(param_1 + 0x11d4) = *(undefined4 *)(param_1 + 0x11d0);
  }
  cVar4 = FUN_1402c53c0(param_2,"AlbedoBond");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_61,"AlbedoBond");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_61,param_1 + 0x11d0,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"AlbedoGeom");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_62,"AlbedoGeom");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_62,param_1 + 0x11d4,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"Brightness");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_63,"Brightness");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_63,param_1 + 0x11d8,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"BrightnessReal");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_64,"BrightnessReal");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_64,param_1 + 0x11dc,1);
  }
  cVar4 = FUN_1402c53c0(param_2,"Color");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_65,"Color");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_65,param_1 + 0x11e0,3);
  }
  fVar22 = *(float *)(param_1 + 0x11d0);
  if ((fVar22 == -1e+38) && (fVar24 = *(float *)(param_1 + 0x11d4), fVar24 != -1e+38)) {
    *(float *)(param_1 + 0x11d0) = fVar24;
    fVar22 = fVar24;
  }
  if ((*(float *)(param_1 + 0x11d4) == -1e+38) && (fVar22 != -1e+38)) {
    *(float *)(param_1 + 0x11d4) = fVar22;
  }
  local_177 = '\0';
  FUN_1402c7a30(param_2,"NoLighting",&local_177);
  if (local_177 != '\0') {
    *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x20000;
  }
  local_176 = '\0';
  FUN_1402c7a30(param_2,"NoClouds",&local_176);
  cVar4 = local_176;
  if (local_176 != '\0') {
    *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 8;
  }
  local_177 = '\0';
  FUN_1402c7a30(param_2,"NoOcean",&local_177);
  cVar8 = local_177;
  if (local_177 != '\0') {
    *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x10;
  }
  local_177 = '\0';
  FUN_1402c7a30(param_2,"NoLava",&local_177);
  cVar7 = local_177;
  if (local_177 != '\0') {
    *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x8000;
  }
  local_175 = '\0';
  FUN_1402c7a30(param_2,"NoAtmo",&local_175);
  FUN_1402c7a30(param_2,"NoAtmosphere",&local_175);
  if (local_175 != '\0') {
    *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x20;
  }
  local_177 = '\0';
  FUN_1402c7a30(param_2,"NoClimate",&local_177);
  if (local_177 != '\0') {
    *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x4000000000;
  }
  local_174 = '\0';
  FUN_1402c7a30(param_2,"NoAurora",&local_174);
  if (local_174 != '\0') {
    *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x100;
  }
  local_173 = '\0';
  FUN_1402c7a30(param_2,"NoRings",&local_173);
  if (local_173 != '\0') {
    *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x40;
  }
  local_172 = '\0';
  FUN_1402c7a30(param_2,"NoAccretionDisk",&local_172);
  if (local_172 != '\0') {
    *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x10000;
  }
  local_171 = '\0';
  FUN_1402c7a30(param_2,"NoCometTail",&local_171);
  if (local_171 != '\0') {
    *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x80;
  }
  local_170 = '\0';
  if ((*(int *)(param_1 + 0x20) == 3) &&
     (FUN_1402c7a30(param_2,"NoCorona",&local_170), local_170 != '\0')) {
    *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x4000;
  }
  local_16f[0] = '\0';
  FUN_1402c7a30(param_2,"NoLife",local_16f);
  if (local_16f[0] != '\0') {
    *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) & 0xffffffffbfffffff | 4;
  }
  if (2 < *(int *)(param_1 + 0x20)) {
    uVar11 = *(undefined4 *)
              ((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x154);
    *(int *)((longlong)param_2 + 0x4c) = *(int *)((longlong)param_2 + 0x4c) + 1;
    *(undefined4 *)(param_2 + 9) = uVar11;
    cVar6 = FUN_1402c82d0(param_2,"Interior",0);
    if (cVar6 != '\0') {
      FUN_140471950(param_1,param_2);
    }
    iVar9 = *(int *)((longlong)param_2 + 0x4c);
    *(int *)((longlong)param_2 + 0x4c) = iVar9 + -1;
    *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar9 * 4 + 0x150);
    uVar11 = *(undefined4 *)((longlong)param_2 + (longlong)iVar9 * 4 + 0x150);
    *(int *)((longlong)param_2 + 0x4c) = iVar9;
    *(undefined4 *)(param_2 + 9) = uVar11;
    cVar6 = FUN_1402c82d0(param_2,"Surface",0);
    if (cVar6 != '\0') {
      FUN_14046f840(param_1,param_2,cVar3);
    }
    iVar9 = *(int *)((longlong)param_2 + 0x4c);
    *(int *)((longlong)param_2 + 0x4c) = iVar9 + -1;
    *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar9 * 4 + 0x150);
  }
  if (cVar7 == '\0') {
    plVar15 = *(longlong **)(param_1 + 0x11b0);
    uVar11 = *(undefined4 *)
              ((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x154);
    *(int *)((longlong)param_2 + 0x4c) = *(int *)((longlong)param_2 + 0x4c) + 1;
    *(undefined4 *)(param_2 + 9) = uVar11;
    cVar7 = FUN_1402c82d0(param_2,&DAT_14067de04,0);
    cVar3 = local_178;
    if (cVar7 != '\0') {
      do {
        local_140[0] = (double)FUN_140058450();
        if (local_140[0] == 0.0) {
          lVar14 = 0;
        }
        else {
          lVar14 = FUN_1404d0530(local_140[0]);
        }
        if (*(char *)(param_1 + 0x11ba) == '\0') {
          *(longlong *)(param_1 + 0x11b0) = lVar14;
        }
        FUN_14046eab0(param_1,param_2,lVar14,cVar3);
        *(char *)(param_1 + 0x11ba) = *(char *)(param_1 + 0x11ba) + '\x01';
        if (plVar15 != (longlong *)0x0) {
          *plVar15 = lVar14;
        }
        cVar4 = FUN_1402c82d0(param_2,&DAT_14067de04,0);
        plVar15 = (longlong *)lVar14;
      } while (cVar4 != '\0');
      cVar4 = local_176;
    }
    iVar9 = *(int *)((longlong)param_2 + 0x4c);
    *(int *)((longlong)param_2 + 0x4c) = iVar9 + -1;
    *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar9 * 4 + 0x150);
  }
  if (cVar8 == '\0') {
    plVar15 = (longlong *)0x0;
    uVar11 = *(undefined4 *)
              ((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x154);
    *(int *)((longlong)param_2 + 0x4c) = *(int *)((longlong)param_2 + 0x4c) + 1;
    *(undefined4 *)(param_2 + 9) = uVar11;
    cVar8 = FUN_1402c82d0(param_2,"Ocean",0);
    cVar3 = local_178;
    if (cVar8 != '\0') {
      do {
        local_140[0] = (double)FUN_140058450();
        if (local_140[0] == 0.0) {
          lVar14 = 0;
        }
        else {
          lVar14 = FUN_1404d0530(local_140[0]);
        }
        if (*(char *)(param_1 + 0x11b9) == '\0') {
          *(longlong *)(param_1 + 0x11a8) = lVar14;
        }
        FUN_14046eab0(param_1,param_2,lVar14,cVar3);
        *(char *)(param_1 + 0x11b9) = *(char *)(param_1 + 0x11b9) + '\x01';
        if (plVar15 != (longlong *)0x0) {
          *plVar15 = lVar14;
        }
        cVar4 = FUN_1402c82d0(param_2,"Ocean",0);
        plVar15 = (longlong *)lVar14;
      } while (cVar4 != '\0');
      cVar4 = local_176;
    }
    iVar9 = *(int *)((longlong)param_2 + 0x4c);
    *(int *)((longlong)param_2 + 0x4c) = iVar9 + -1;
    *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar9 * 4 + 0x150);
  }
  if (cVar4 == '\0') {
    uVar11 = *(undefined4 *)
              ((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x154);
    *(int *)((longlong)param_2 + 0x4c) = *(int *)((longlong)param_2 + 0x4c) + 1;
    *(undefined4 *)(param_2 + 9) = uVar11;
    cVar3 = FUN_1402c82d0(param_2,"Clouds",0);
    plVar15 = (longlong *)0;
    while (cVar3 != '\0') {
      local_140[0] = (double)FUN_140058450();
      if (local_140[0] == 0.0) {
        lVar14 = 0;
      }
      else {
        lVar14 = FUN_1404d0530(local_140[0]);
      }
      if (*(char *)(param_1 + 0x11b8) == '\0') {
        *(longlong *)(param_1 + 0x11a0) = lVar14;
      }
      FUN_14046dde0(param_1,param_2,lVar14,local_178);
      *(char *)(param_1 + 0x11b8) = *(char *)(param_1 + 0x11b8) + '\x01';
      if (plVar15 != (longlong *)0x0) {
        *plVar15 = lVar14;
      }
      cVar3 = FUN_1402c82d0(param_2,"Clouds",0);
      plVar15 = (longlong *)lVar14;
    }
    iVar9 = *(int *)((longlong)param_2 + 0x4c);
    *(int *)((longlong)param_2 + 0x4c) = iVar9 + -1;
    *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar9 * 4 + 0x150);
  }
  if (local_175 == '\0') {
    uVar11 = *(undefined4 *)
              ((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x154);
    *(int *)((longlong)param_2 + 0x4c) = *(int *)((longlong)param_2 + 0x4c) + 1;
    *(undefined4 *)(param_2 + 9) = uVar11;
    cVar3 = FUN_1402c82d0(param_2,"Atmosphere",0);
    while (cVar3 != '\0') {
      FUN_14046da30(param_1,param_2);
      cVar3 = FUN_1402c82d0(param_2,"Atmosphere",0);
    }
    iVar9 = *(int *)((longlong)param_2 + 0x4c);
    *(int *)((longlong)param_2 + 0x4c) = iVar9 + -1;
    *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar9 * 4 + 0x150);
  }
  cVar3 = local_178;
  if ((*(char *)(param_1 + 0x11b9) != '\0') && (local_178 != '\0')) {
    if ((*(uint *)(param_1 + 0x11c0) & 0x600000) == 0x400000) {
      uVar11 = FUN_1402c89b0(param_2);
      plVar15 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar15 = (longlong *)*plVar15;
      }
      FUN_14029ddb0(plVar15,uVar11,
                    "Body \"%s\" has ocean composition, but no atmosphere composition. You must specify both or neither.\n"
                   );
    }
    if ((*(uint *)(param_1 + 0x11c0) & 0x600000) == 0x200000) {
      uVar11 = FUN_1402c89b0(param_2);
      plVar15 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar15 = (longlong *)*plVar15;
      }
      FUN_14029ddb0(plVar15,uVar11,
                    "Body \"%s\" has atmosphere composition, but no ocean composition. You must specify both or neither.\n"
                   );
    }
  }
  if (local_174 == '\0') {
    uVar11 = *(undefined4 *)
              ((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x154);
    *(int *)((longlong)param_2 + 0x4c) = *(int *)((longlong)param_2 + 0x4c) + 1;
    *(undefined4 *)(param_2 + 9) = uVar11;
    cVar4 = FUN_1402c82d0(param_2,"Aurora",0);
    while (cVar4 != '\0') {
      FUN_14046d620(param_1,param_2);
      cVar4 = FUN_1402c82d0(param_2,"Aurora",0);
    }
    iVar9 = *(int *)((longlong)param_2 + 0x4c);
    *(int *)((longlong)param_2 + 0x4c) = iVar9 + -1;
    *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar9 * 4 + 0x150);
  }
  if (local_173 == '\0') {
    uVar11 = *(undefined4 *)
              ((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x154);
    *(int *)((longlong)param_2 + 0x4c) = *(int *)((longlong)param_2 + 0x4c) + 1;
    *(undefined4 *)(param_2 + 9) = uVar11;
    cVar4 = FUN_1402c82d0(param_2,"Rings",0);
    while (cVar4 != '\0') {
      FUN_14046cef0(param_1,param_2);
      cVar4 = FUN_1402c82d0(param_2,"Rings",0);
    }
    iVar9 = *(int *)((longlong)param_2 + 0x4c);
    *(int *)((longlong)param_2 + 0x4c) = iVar9 + -1;
    *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar9 * 4 + 0x150);
  }
  if ((*(int *)(param_1 + 0x20) == 3) && (local_172 == '\0')) {
    uVar11 = *(undefined4 *)
              ((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x154);
    *(int *)((longlong)param_2 + 0x4c) = *(int *)((longlong)param_2 + 0x4c) + 1;
    *(undefined4 *)(param_2 + 9) = uVar11;
    cVar4 = FUN_1402c82d0(param_2,"AccretionDisk",0);
    while (cVar4 != '\0') {
      FUN_14046c410(param_1,param_2);
      cVar4 = FUN_1402c82d0(param_2,"AccretionDisk",0);
    }
    iVar9 = *(int *)((longlong)param_2 + 0x4c);
    *(int *)((longlong)param_2 + 0x4c) = iVar9 + -1;
    *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar9 * 4 + 0x150);
  }
  if (local_171 == '\0') {
    uVar11 = *(undefined4 *)
              ((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x154);
    *(int *)((longlong)param_2 + 0x4c) = *(int *)((longlong)param_2 + 0x4c) + 1;
    *(undefined4 *)(param_2 + 9) = uVar11;
    cVar4 = FUN_1402c82d0(param_2,"CometTail",0);
    while (cVar4 != '\0') {
      FUN_14046c0f0(param_1,param_2);
      cVar4 = FUN_1402c82d0(param_2,"CometTail",0);
    }
    iVar9 = *(int *)((longlong)param_2 + 0x4c);
    *(int *)((longlong)param_2 + 0x4c) = iVar9 + -1;
    *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar9 * 4 + 0x150);
  }
  if ((*(int *)(param_1 + 0x20) == 3) && (local_170 == '\0')) {
    uVar11 = *(undefined4 *)
              ((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x154);
    *(int *)((longlong)param_2 + 0x4c) = *(int *)((longlong)param_2 + 0x4c) + 1;
    *(undefined4 *)(param_2 + 9) = uVar11;
    cVar4 = FUN_1402c82d0(param_2,"Corona",0);
    while (cVar4 != '\0') {
      cVar4 = FUN_1402c53c0(param_2,"Period");
      if (cVar4 == '\0') {
        FUN_1402c4fd0(extraout_XMM0_Qa_66,"Period");
      }
      else {
        FUN_1402c89e0(extraout_XMM0_Qa_66,param_1 + 0x1cdc,1);
      }
      cVar4 = FUN_1402c53c0(param_2,"Radius");
      if (cVar4 == '\0') {
        FUN_1402c4fd0(extraout_XMM0_Qa_67,"Radius");
      }
      else {
        FUN_1402c89e0(extraout_XMM0_Qa_67,param_1 + 0x1ce0,1);
      }
      cVar4 = FUN_1402c53c0(param_2,"Brightness");
      if (cVar4 == '\0') {
        FUN_1402c4fd0(extraout_XMM0_Qa_68,"Brightness");
      }
      else {
        FUN_1402c89e0(extraout_XMM0_Qa_68,param_1 + 0x1ce4,1);
      }
      cVar4 = FUN_1402c53c0(param_2,"RayDensity");
      if (cVar4 == '\0') {
        FUN_1402c4fd0(extraout_XMM0_Qa_69,"RayDensity");
      }
      else {
        FUN_1402c89e0(extraout_XMM0_Qa_69,param_1 + 0x1ce8,1);
      }
      cVar4 = FUN_1402c53c0(param_2,"RayCurv");
      if (cVar4 == '\0') {
        FUN_1402c4fd0(extraout_XMM0_Qa_70,"RayCurv");
      }
      else {
        FUN_1402c89e0(extraout_XMM0_Qa_70,param_1 + 0x1cec,1);
      }
      if (*(float *)(param_1 + 0x1cdc) != -1e+38) {
        *(float *)(param_1 + 0x1cdc) = *(float *)(param_1 + 0x1cdc) * 365.2422;
      }
      cVar4 = FUN_1402c82d0(param_2,"Corona",0);
    }
    iVar9 = *(int *)((longlong)param_2 + 0x4c);
    *(int *)((longlong)param_2 + 0x4c) = iVar9 + -1;
    *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar9 * 4 + 0x150);
  }
  if (local_16f[0] == '\0') {
    uVar11 = *(undefined4 *)
              ((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x154);
    *(int *)((longlong)param_2 + 0x4c) = *(int *)((longlong)param_2 + 0x4c) + 1;
    *(undefined4 *)(param_2 + 9) = uVar11;
    cVar4 = FUN_1402c82d0(param_2,&DAT_1406c070c,0);
    while (cVar4 != '\0') {
      FUN_14046b5b0(param_1,param_2,cVar3);
      cVar4 = FUN_1402c82d0(param_2,&DAT_1406c070c,0);
    }
    iVar9 = *(int *)((longlong)param_2 + 0x4c);
    *(int *)((longlong)param_2 + 0x4c) = iVar9 + -1;
    *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar9 * 4 + 0x150);
  }
  if (local_177 == '\0') {
    uVar11 = *(undefined4 *)
              ((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x154);
    *(int *)((longlong)param_2 + 0x4c) = *(int *)((longlong)param_2 + 0x4c) + 1;
    *(undefined4 *)(param_2 + 9) = uVar11;
    cVar4 = FUN_1402c82d0(param_2,"Climate",0);
    while (cVar4 != '\0') {
      FUN_14046b310(param_1,param_2,cVar3);
      cVar4 = FUN_1402c82d0(param_2,"Climate",0);
    }
    iVar9 = *(int *)((longlong)param_2 + 0x4c);
    *(int *)((longlong)param_2 + 0x4c) = iVar9 + -1;
    *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar9 * 4 + 0x150);
  }
  bVar2 = false;
  uVar11 = *(undefined4 *)
            ((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x154);
  *(int *)((longlong)param_2 + 0x4c) = *(int *)((longlong)param_2 + 0x4c) + 1;
  *(undefined4 *)(param_2 + 9) = uVar11;
  cVar4 = FUN_1402c82d0(param_2,"Orbit",0);
  if (cVar4 != '\0') {
    bVar2 = true;
    do {
      FUN_1401cc2e0(param_1 + 0x16c8,param_2,cVar3,local_f0);
      cVar4 = FUN_1402c82d0(param_2,"Orbit",0);
    } while (cVar4 != '\0');
  }
  iVar9 = *(int *)((longlong)param_2 + 0x4c);
  *(int *)((longlong)param_2 + 0x4c) = iVar9 + -1;
  *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar9 * 4 + 0x150);
  uVar11 = *(undefined4 *)((longlong)param_2 + (longlong)iVar9 * 4 + 0x150);
  *(int *)((longlong)param_2 + 0x4c) = iVar9;
  *(undefined4 *)(param_2 + 9) = uVar11;
  cVar4 = FUN_1402c82d0(param_2,"BinaryOrbit",0);
  if (cVar4 != '\0') {
    bVar2 = true;
    do {
      FUN_1401cc2e0(param_1 + 0x16c8,param_2,cVar3,local_f0);
      *(uint *)(param_1 + 0x1728) = *(uint *)(param_1 + 0x1728) | 0x10000;
      cVar4 = FUN_1402c82d0(param_2,"BinaryOrbit",0);
    } while (cVar4 != '\0');
  }
  iVar9 = *(int *)((longlong)param_2 + 0x4c);
  *(int *)((longlong)param_2 + 0x4c) = iVar9 + -1;
  *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar9 * 4 + 0x150);
  if (!bVar2) {
    *(uint *)(param_1 + 0x1728) = *(uint *)(param_1 + 0x1728) & 0xfffffff0;
  }
  local_168 = 0.0;
  dStack_160 = 0.0;
  local_158 = 0.0;
  cVar4 = FUN_1402c53c0(param_2,"StaticPosXYZ");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_71,"StaticPosXYZ");
  }
  else {
    cVar4 = FUN_1402c7670(extraout_XMM0_Qa_71,&local_168,3);
  }
  if (cVar4 != '\0') {
    *(uint *)(param_1 + 0x1728) = *(uint *)(param_1 + 0x1728) & 0xfffffff0;
    *(double *)(param_1 + 0x16d8) = local_168 * 3.240779289444365e-14;
    *(double *)(param_1 + 0x16e0) = dStack_160 * 3.240779289444365e-14;
    *(double *)(param_1 + 0x16e8) = local_158 * 3.240779289444365e-14;
  }
  cVar4 = FUN_1402c53c0(param_2,"StaticPosPolar");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_72,"StaticPosPolar");
  }
  else {
    cVar4 = FUN_1402c7670(extraout_XMM0_Qa_72,&local_168,3);
  }
  if (cVar4 != '\0') {
    local_168 = local_168 * 0.017453292519943295;
    dStack_160 = dStack_160 * 0.017453292519943295;
    dVar1 = local_158 * 3.240779289444365e-14;
    *(uint *)(param_1 + 0x1728) = *(uint *)(param_1 + 0x1728) & 0xfffffff0;
    local_158 = dVar1;
    dVar19 = (double)FUN_1405ea080();
    dVar20 = (double)FUN_1405ed8d0();
    *(double *)(param_1 + 0x16d8) = dVar20 * dVar1 * dVar19;
    dVar20 = (double)FUN_1405ed8d0();
    *(double *)(param_1 + 0x16e0) = dVar20 * dVar1;
    dVar20 = (double)FUN_1405ea080();
    *(double *)(param_1 + 0x16e8) = dVar20 * dVar1 * dVar19;
  }
  cVar4 = FUN_1402c53c0(param_2,"FixedPosXYZ");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_73,"FixedPosXYZ");
  }
  else {
    cVar4 = FUN_1402c7670(extraout_XMM0_Qa_73,&local_168,3);
  }
  if (cVar4 != '\0') {
    *(uint *)(param_1 + 0x1728) = *(uint *)(param_1 + 0x1728) & 0xfffffff1;
    *(uint *)(param_1 + 0x1728) = *(uint *)(param_1 + 0x1728) | 1;
    *(double *)(param_1 + 0x16d8) = local_168 * 3.240779289444365e-14;
    *(double *)(param_1 + 0x16e0) = dStack_160 * 3.240779289444365e-14;
    *(double *)(param_1 + 0x16e8) = local_158 * 3.240779289444365e-14;
  }
  cVar4 = FUN_1402c53c0(param_2,"FixedPosPolar");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_74,"FixedPosPolar");
  }
  else {
    cVar4 = FUN_1402c7670(extraout_XMM0_Qa_74,&local_168,3);
  }
  if (cVar4 != '\0') {
    local_168 = local_168 * 0.017453292519943295;
    dStack_160 = dStack_160 * 0.017453292519943295;
    dVar1 = local_158 * 3.240779289444365e-14;
    *(uint *)(param_1 + 0x1728) = *(uint *)(param_1 + 0x1728) & 0xfffffff1;
    *(uint *)(param_1 + 0x1728) = *(uint *)(param_1 + 0x1728) | 1;
    local_158 = dVar1;
    dVar19 = (double)FUN_1405ea080();
    dVar20 = (double)FUN_1405ed8d0();
    *(double *)(param_1 + 0x16d8) = dVar20 * dVar1 * dVar19;
    dVar20 = (double)FUN_1405ed8d0();
    *(double *)(param_1 + 0x16e0) = dVar20 * dVar1;
    dVar20 = (double)FUN_1405ea080();
    *(double *)(param_1 + 0x16e8) = dVar20 * dVar1 * dVar19;
  }
  uVar11 = *(undefined4 *)
            ((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x154);
  *(int *)((longlong)param_2 + 0x4c) = *(int *)((longlong)param_2 + 0x4c) + 1;
  *(undefined4 *)(param_2 + 9) = uVar11;
  cVar4 = FUN_1402c82d0(param_2,"RotationModel",0);
  while (cVar4 != '\0') {
    FUN_1402c86e0(param_2,&local_110,0);
    plVar15 = (longlong *)
              FUN_1401ec7b0(&DAT_140861d50,&local_110,param_1,*(undefined8 *)(param_1 + 0x1778));
    *(longlong **)(param_1 + 0x16c0) = plVar15;
    if (plVar15 == (longlong *)0x0) {
      if (cVar3 != '\0') {
        local_188 = (longlong ****)&local_110;
        if (0xf < local_f8) {
          local_188 = local_110;
        }
        ppppuVar17 = local_f0;
        if (0xf < local_d8) {
          ppppuVar17 = local_f0[0];
        }
        iVar9 = (int)param_2[9] + -1;
        if ((iVar9 < 0) || ((int)param_2[3] <= iVar9)) {
          uVar11 = 0;
        }
        else {
          uVar11 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
        }
        plVar15 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar15 = (longlong *)*plVar15;
        }
        FUN_14029ddb0(plVar15,uVar11,"Object \"%s\" has invalid AnalyticRotation \"%s\"\n",
                      ppppuVar17);
      }
    }
    else {
      plVar15 = (longlong *)*plVar15;
      if (plVar15 != (longlong *)0x0) {
        (**(code **)(*plVar15 + 0x38))(plVar15,param_2);
      }
      FUN_1401ed370(*(undefined8 *)(param_1 + 0x16c0));
      if (*(longlong *)(param_1 + 0x16c0) != 0) {
        uVar21 = FUN_1401ecf70(*(longlong *)(param_1 + 0x16c0),&DAT_140855480);
        *(undefined8 *)(param_1 + 0x164c) = uVar21;
      }
      if (((*(char *)(*(longlong *)(param_1 + 0x16c0) + 0x128) != '\0') && (DAT_140861e90 != '\0'))
         && ((*(int *)(param_1 + 0x20) == 5 || (*(int *)(param_1 + 0x20) == 7)))) {
        *(undefined8 *)(param_1 + 0x16c0) = 0;
        *(uint *)(param_1 + 0x165c) = *(uint *)(param_1 + 0x165c) | 1;
      }
    }
    cVar4 = FUN_1402c82d0(param_2,"RotationModel");
  }
  iVar9 = *(int *)((longlong)param_2 + 0x4c);
  *(int *)((longlong)param_2 + 0x4c) = iVar9 + -1;
  *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar9 * 4 + 0x150);
  FUN_140444220(param_1 + 0x11e0);
  if (*(int *)(param_1 + 0x20) == 0) {
    *(undefined4 *)(param_1 + 0x1110) = 0x3f800000;
  }
  FUN_14001b7b0(local_f0);
  if (0xf < local_f8) {
    FUN_14001b750(&local_110,local_110);
  }
  return 1;
}



/* 14046b310  FUN_14046b310  size=655 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 655 bytes, 159 instrs, 25 branches; api: FUN_14014aa00; resolves:
   GlobalWindSpeed; text: "GlobalWindSpeed" "MaxSurfaceTemp" "MinSurfaceTemp" "Body "%s"
   MaxSurfaceTemp is lower than MinSurfaceTemp in the Climate t..." "AtmoProfile"; callers: 1,
   callees: 9 */

undefined8 FUN_14046b310(longlong param_1,longlong *param_2,char param_3)

{
  char cVar1;
  int iVar2;
  undefined4 uVar3;
  longlong *plVar4;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined1 auStackY_78 [32];
  longlong local_40 [5];
  
  local_40[4] = DAT_140759980 ^ (ulonglong)auStackY_78;
  cVar1 = FUN_1402c53c0(param_2,"GlobalWindSpeed");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da,"GlobalWindSpeed");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da,param_1 + 0x184c);
  }
  cVar1 = FUN_1402c53c0(param_2,"MaxSurfaceTemp");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_00,"MaxSurfaceTemp");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_00,param_1 + 0x1850);
  }
  cVar1 = FUN_1402c53c0(param_2,"MinSurfaceTemp");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_01,"MinSurfaceTemp");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_01,param_1 + 0x1854);
  }
  if (((*(float *)(param_1 + 0x1854) != -1e+38) && (*(float *)(param_1 + 0x1850) != -1e+38)) &&
     (*(float *)(param_1 + 0x1850) < *(float *)(param_1 + 0x1854))) {
    if (param_3 != '\0') {
      FUN_1402542a0(local_40,param_1);
      iVar2 = (int)param_2[9] + -1;
      if ((iVar2 < 0) || ((int)param_2[3] <= iVar2)) {
        uVar3 = 0;
      }
      else {
        uVar3 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
      }
      plVar4 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar4 = (longlong *)*plVar4;
      }
      FUN_14029ddb0(plVar4,uVar3);
      if (0xf < (ulonglong)local_40[3]) {
        if ((0xfff < local_40[3] + 1U) &&
           (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    uVar3 = *(undefined4 *)(param_1 + 0x1850);
    *(undefined4 *)(param_1 + 0x1850) = *(undefined4 *)(param_1 + 0x1854);
    *(undefined4 *)(param_1 + 0x1854) = uVar3;
  }
  local_40[1] = 0;
  local_40[2] = 0;
  local_40[3] = 0xf;
  local_40[0] = 0;
  cVar1 = FUN_1402c53c0(param_2,"AtmoProfile");
  if (cVar1 == '\0') {
    cVar1 = FUN_1402c4fd0(extraout_XMM0_Da_02,"AtmoProfile");
    uVar3 = extraout_XMM0_Da_03;
  }
  else {
    cVar1 = FUN_1402c8860(extraout_XMM0_Da_02,local_40);
    uVar3 = extraout_XMM0_Da_04;
  }
  if (cVar1 != '\0') {
    uVar3 = FUN_1402565d0(uVar3,local_40);
    *(undefined4 *)(param_1 + 0x1858) = uVar3;
  }
  if (0xf < (ulonglong)local_40[3]) {
    if ((0xfff < local_40[3] + 1U) && (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return 1;
}



/* 14046b5b0  FUN_14046b5b0  size=2562 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2562 bytes, 653 instrs, 106 branches; api: FUN_14014aa00, FUN_1400a3850; text:
   "Class" "Biome" "Panspermia" "Body "%s" has invalid Life Class "%s" " "Body "%s" has invalid Life
   Type "%s" " "Body "%s" has invalid Life Biome "%s" "; callers: 1, callees: 11 */

undefined1 FUN_14046b5b0(longlong param_1,longlong *param_2,char param_3)

{
  undefined1 *puVar1;
  bool bVar2;
  bool bVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  ushort uVar7;
  int *****pppppiVar8;
  undefined1 *puVar9;
  undefined8 *****pppppuVar10;
  longlong *****ppppplVar11;
  int iVar12;
  int iVar13;
  longlong lVar14;
  longlong *plVar15;
  undefined4 uVar16;
  ulonglong uVar17;
  ulonglong uVar18;
  ulonglong uVar19;
  int iVar20;
  undefined1 uVar21;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined1 auStackY_118 [32];
  undefined1 local_e8;
  char local_e6 [6];
  undefined8 *****local_e0;
  undefined8 uStack_d8;
  ulonglong local_d0;
  ulonglong local_c8;
  longlong *****local_c0;
  undefined8 uStack_b8;
  ulonglong local_b0;
  ulonglong local_a8;
  longlong local_a0 [3];
  ulonglong local_88;
  longlong *****local_80;
  undefined8 uStack_78;
  longlong local_70;
  ulonglong local_68;
  int *****local_60;
  undefined8 uStack_58;
  longlong local_50;
  ulonglong local_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_118;
  bVar5 = false;
  bVar4 = false;
  bVar3 = false;
  bVar2 = false;
  local_e6[0] = '\0';
  uVar21 = 0;
  local_e8 = 0;
  uStack_58 = 0;
  local_50 = 0;
  local_48 = 0xf;
  local_60 = (int *****)0x0;
  uStack_78 = 0;
  local_70 = 0;
  local_68 = 0xf;
  local_80 = (longlong *****)0x0;
  uStack_d8 = 0;
  local_d0 = 0;
  local_c8 = 0xf;
  local_e0 = (undefined8 *****)0x0;
  cVar6 = FUN_1402c53c0(param_2,"Class");
  if (cVar6 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da,"Class");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Da,&local_60,1);
  }
  cVar6 = FUN_1402c53c0(param_2,&DAT_14067e0d4);
  if (cVar6 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_00,&DAT_14067e0d4);
  }
  else {
    FUN_1402c8860(extraout_XMM0_Da_00,&local_80,1);
  }
  cVar6 = FUN_1402c53c0(param_2,"Biome");
  if (cVar6 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_01,"Biome");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Da_01,&local_e0,1);
  }
  FUN_1402c7a30(param_2,"Panspermia",local_e6);
  iVar20 = 0;
  pppppiVar8 = (int *****)&local_60;
  if (0xf < local_48) {
    pppppiVar8 = local_60;
  }
  if (local_50 == 7) {
    iVar12 = *(int *)pppppiVar8 + -0x6167724f;
    if ((iVar12 == 0) && (iVar12 = *(ushort *)((longlong)pppppiVar8 + 4) - 0x696e, iVar12 == 0)) {
      iVar12 = *(byte *)((longlong)pppppiVar8 + 6) - 99;
    }
    if (iVar12 != 0) goto LAB_14046b728;
    iVar20 = 1;
  }
  else {
LAB_14046b728:
    pppppiVar8 = (int *****)&local_60;
    if (0xf < local_48) {
      pppppiVar8 = local_60;
    }
    if (local_50 == 6) {
      iVar12 = *(int *)pppppiVar8 + -0x746f7845;
      if (iVar12 == 0) {
        iVar12 = *(ushort *)((longlong)pppppiVar8 + 4) - 0x6369;
      }
      if (iVar12 == 0) {
        iVar20 = 2;
        goto LAB_14046b814;
      }
    }
    uVar21 = 1;
    local_e8 = 1;
    if (param_3 != '\0') {
      FUN_1402542a0(local_a0,param_1);
      iVar12 = (int)param_2[9] + -1;
      if ((iVar12 < 0) || ((int)param_2[3] <= iVar12)) {
        uVar16 = 0;
      }
      else {
        uVar16 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
      }
      plVar15 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar15 = (longlong *)*plVar15;
      }
      FUN_14029ddb0(plVar15,uVar16);
      if (0xf < local_88) {
        if ((0xfff < local_88 + 1) && (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
LAB_14046b814:
  iVar12 = 0;
  ppppplVar11 = (longlong *****)&local_80;
  if (0xf < local_68) {
    ppppplVar11 = local_80;
  }
  if (local_70 == 0xb) {
    lVar14 = (longlong)*ppppplVar11 + -0x756c6c6563696e55;
    if ((lVar14 == 0) && (lVar14 = (ulonglong)*(ushort *)(ppppplVar11 + 1) - 0x616c, lVar14 == 0)) {
      lVar14 = (ulonglong)*(byte *)((longlong)ppppplVar11 + 10) - 0x72;
    }
    if (lVar14 != 0) goto LAB_14046b8f5;
    iVar13 = 1;
  }
  else {
LAB_14046b8f5:
    ppppplVar11 = (longlong *****)&local_80;
    if (0xf < local_68) {
      ppppplVar11 = local_80;
    }
    if (local_70 == 0xd) {
      lVar14 = (longlong)*ppppplVar11 + -0x6c656369746c754d;
      if ((lVar14 == 0) &&
         (lVar14 = (ulonglong)*(uint *)(ppppplVar11 + 1) - 0x616c756c, lVar14 == 0)) {
        lVar14 = (ulonglong)*(byte *)((longlong)ppppplVar11 + 0xc) - 0x72;
      }
      if (lVar14 == 0) {
        iVar13 = 2;
        goto LAB_14046b87c;
      }
    }
    uVar21 = 1;
    local_e8 = 1;
    iVar13 = 0;
    if (param_3 != '\0') {
      FUN_1402542a0(local_a0,param_1);
      iVar13 = (int)param_2[9] + -1;
      if ((iVar13 < 0) || ((int)param_2[3] <= iVar13)) {
        uVar16 = 0;
      }
      else {
        uVar16 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
      }
      plVar15 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar15 = (longlong *)*plVar15;
      }
      FUN_14029ddb0(plVar15,uVar16);
      if (0xf < local_88) {
        if ((0xfff < local_88 + 1) && (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      goto LAB_14046b881;
    }
  }
LAB_14046b87c:
  iVar12 = iVar13;
LAB_14046b881:
  uStack_b8 = 0;
  local_b0 = 0;
  local_a8 = 0xf;
  local_c0 = (longlong *****)0x0;
LAB_14046b8a0:
  do {
    pppppuVar10 = &local_e0;
    if (0xf < local_c8) {
      pppppuVar10 = local_e0;
    }
    FUN_140019160(&local_c0,pppppuVar10);
    if (local_d0 == 0) {
      if (iVar20 == 1) {
        if (iVar12 == 1) {
          *(ushort *)(param_1 + 0x11be) = *(ushort *)(param_1 + 0x11be) | 1;
        }
        else if (iVar12 == 2) {
          *(ushort *)(param_1 + 0x11be) = *(ushort *)(param_1 + 0x11be) | 2;
        }
        if (bVar2) {
          *(ushort *)(param_1 + 0x11be) = *(ushort *)(param_1 + 0x11be) | 4;
        }
        if (bVar3) {
          *(ushort *)(param_1 + 0x11be) = *(ushort *)(param_1 + 0x11be) | 8;
        }
        if (bVar4) {
          *(ushort *)(param_1 + 0x11be) = *(ushort *)(param_1 + 0x11be) | 0x10;
        }
        if (bVar5) {
          *(ushort *)(param_1 + 0x11be) = *(ushort *)(param_1 + 0x11be) | 0x20;
        }
        if (local_e6[0] != '\0') goto LAB_14046bdd3;
        uVar7 = 0x4000;
      }
      else {
        if (iVar20 != 2) goto LAB_14046bdd3;
        if (iVar12 == 1) {
          uVar7 = 0x100;
LAB_14046bd12:
          *(ushort *)(param_1 + 0x11be) = *(ushort *)(param_1 + 0x11be) | uVar7;
        }
        else if (iVar12 == 2) {
          uVar7 = 0x200;
          goto LAB_14046bd12;
        }
        if (bVar2) {
          *(ushort *)(param_1 + 0x11be) = *(ushort *)(param_1 + 0x11be) | 0x400;
        }
        if (bVar3) {
          *(ushort *)(param_1 + 0x11be) = *(ushort *)(param_1 + 0x11be) | 0x800;
        }
        if (bVar4) {
          *(ushort *)(param_1 + 0x11be) = *(ushort *)(param_1 + 0x11be) | 0x1000;
        }
        if (bVar5) {
          *(ushort *)(param_1 + 0x11be) = *(ushort *)(param_1 + 0x11be) | 0x2000;
        }
        if (local_e6[0] != '\0') goto LAB_14046bdd3;
        uVar7 = 0x8000;
      }
      *(ushort *)(param_1 + 0x11be) = *(ushort *)(param_1 + 0x11be) | uVar7;
LAB_14046bdd3:
      *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x40000000;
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
      local_c0 = (longlong *****)((ulonglong)local_c0 & 0xffffffffffffff00);
      if (0xf < local_c8) {
        if ((0xfff < local_c8 + 1) &&
           ((undefined1 *)0x1f < (undefined1 *)((longlong)local_e0 + (-8 - (longlong)local_e0[-1])))
           ) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_d0 = 0;
      local_c8 = 0xf;
      local_e0 = (undefined8 *****)((ulonglong)local_e0 & 0xffffffffffffff00);
      if (0xf < local_68) {
        if ((0xfff < local_68 + 1) &&
           (0x1f < (ulonglong)((longlong)local_80 + (-8 - (longlong)local_80[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_70 = 0;
      local_68 = 0xf;
      local_80 = (longlong *****)((ulonglong)local_80 & 0xffffffffffffff00);
      if (0xf < local_48) {
        if ((0xfff < local_48 + 1) &&
           (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      return uVar21;
    }
    pppppuVar10 = &local_e0;
    if (0xf < local_c8) {
      pppppuVar10 = local_e0;
    }
    if (local_d0 == 0) {
      iVar13 = -1;
    }
    else {
      puVar1 = (undefined1 *)((longlong)pppppuVar10 + local_d0);
      puVar9 = (undefined1 *)thunk_FUN_1400a3850(pppppuVar10,puVar1,0x2f);
      iVar13 = -1;
      if (puVar9 != puVar1) {
        iVar13 = (int)puVar9 - (int)pppppuVar10;
      }
    }
    if (iVar13 == -1) {
      local_d0 = 0;
      pppppuVar10 = &local_e0;
      if (0xf < local_c8) {
        pppppuVar10 = local_e0;
      }
      *(undefined1 *)pppppuVar10 = 0;
    }
    else {
      uVar17 = (ulonglong)iVar13;
      if (local_b0 < uVar17) {
                    /* WARNING: Subroutine does not return */
        FUN_14001a020();
      }
      uVar19 = local_b0 - 1;
      if (local_b0 - uVar17 < local_b0 - 1) {
        uVar19 = local_b0 - uVar17;
      }
      ppppplVar11 = (longlong *****)&local_c0;
      if (0xf < local_a8) {
        ppppplVar11 = local_c0;
      }
      uVar18 = local_b0 - uVar19;
      FUN_1405f3b80((longlong)ppppplVar11 + uVar17,(longlong)ppppplVar11 + uVar17 + uVar19,
                    (uVar18 - uVar17) + 1);
      uVar17 = (longlong)(iVar13 + 1);
      if (local_d0 < (ulonglong)(longlong)(iVar13 + 1)) {
        uVar17 = local_d0;
      }
      pppppuVar10 = &local_e0;
      if (0xf < local_c8) {
        pppppuVar10 = local_e0;
      }
      uVar19 = local_d0 - uVar17;
      local_b0 = uVar18;
      FUN_1405f3b80(pppppuVar10,(undefined1 *)(uVar17 + (longlong)pppppuVar10),uVar19 + 1);
      local_d0 = uVar19;
    }
    ppppplVar11 = (longlong *****)&local_c0;
    if (0xf < local_a8) {
      ppppplVar11 = local_c0;
    }
    uVar21 = local_e8;
    if (local_b0 != 10) {
LAB_14046bb29:
      ppppplVar11 = (longlong *****)&local_c0;
      if (0xf < local_a8) {
        ppppplVar11 = local_c0;
      }
      if (local_b0 == 6) {
        iVar13 = *(int *)ppppplVar11 + -0x6972614d;
        if (iVar13 == 0) {
          iVar13 = *(ushort *)((longlong)ppppplVar11 + 4) - 0x656e;
        }
        if (iVar13 == 0) {
          bVar3 = true;
          goto LAB_14046b8a0;
        }
      }
      ppppplVar11 = (longlong *****)&local_c0;
      if (0xf < local_a8) {
        ppppplVar11 = local_c0;
      }
      if (local_b0 == 0xb) {
        lVar14 = (longlong)*ppppplVar11 + -0x7274736572726554;
        if ((lVar14 == 0) &&
           (lVar14 = (ulonglong)*(ushort *)(ppppplVar11 + 1) - 0x6169, lVar14 == 0)) {
          lVar14 = (ulonglong)*(byte *)((longlong)ppppplVar11 + 10) - 0x6c;
        }
        if (lVar14 == 0) {
          bVar4 = true;
          goto LAB_14046b8a0;
        }
      }
      ppppplVar11 = (longlong *****)&local_c0;
      if (0xf < local_a8) {
        ppppplVar11 = local_c0;
      }
      if ((local_b0 == 8) && (*ppppplVar11 == (longlong ****)0x73726574616f6c46)) {
LAB_14046bc0f:
        bVar5 = true;
      }
      else {
        ppppplVar11 = (longlong *****)&local_c0;
        if (0xf < local_a8) {
          ppppplVar11 = local_c0;
        }
        if (local_b0 == 6) {
          iVar13 = *(int *)ppppplVar11 + -0x69726541;
          if (iVar13 == 0) {
            iVar13 = *(ushort *)((longlong)ppppplVar11 + 4) - 0x6c61;
          }
          if (iVar13 == 0) goto LAB_14046bc0f;
        }
        uVar21 = 1;
        local_e8 = 1;
        if (param_3 != '\0') {
          FUN_1402542a0(local_a0,param_1);
          iVar13 = (int)param_2[9] + -1;
          if ((iVar13 < 0) || ((int)param_2[3] <= iVar13)) {
            uVar16 = 0;
          }
          else {
            uVar16 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
          }
          plVar15 = param_2 + 0x85;
          if (0xf < (ulonglong)param_2[0x88]) {
            plVar15 = (longlong *)*plVar15;
          }
          FUN_14029ddb0(plVar15,uVar16);
          if (0xf < local_88) {
            if ((0xfff < local_88 + 1) &&
               (0x1f < (local_a0[0] - *(longlong *)(local_a0[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
      }
      goto LAB_14046b8a0;
    }
    lVar14 = (longlong)*ppppplVar11 + -0x6963616c67627553;
    if (lVar14 == 0) {
      lVar14 = (ulonglong)*(ushort *)(ppppplVar11 + 1) - 0x6c61;
    }
    if (lVar14 != 0) goto LAB_14046bb29;
    bVar2 = true;
  } while( true );
}



/* 14046bfc0  FUN_14046bfc0  size=291 */

/* [analysis] engine; 291 bytes, 73 instrs, 12 branches; text: "Period" "Radius" "Brightness"
   "RayDensity" "RayCurv"; callers: 0, callees: 3 */

undefined1 FUN_14046bfc0(longlong param_1,undefined8 param_2)

{
  float *pfVar1;
  char cVar2;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  
  pfVar1 = (float *)(param_1 + 0x1cdc);
  cVar2 = FUN_1402c53c0(param_2,"Period");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa,"Period");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa,pfVar1,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"Radius");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_00,"Radius");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_00,param_1 + 0x1ce0,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"Brightness");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_01,"Brightness");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_01,param_1 + 0x1ce4,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"RayDensity");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_02,"RayDensity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_02,param_1 + 0x1ce8,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"RayCurv");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_03,"RayCurv");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_03,param_1 + 0x1cec,1);
  }
  if (*pfVar1 != -1e+38) {
    *pfVar1 = *pfVar1 * 365.2422;
  }
  return 1;
}



/* 14046c0f0  FUN_14046c0f0  size=791 */

/* [analysis] engine; 791 bytes, 184 instrs, 32 branches; text: "MaxLength" "GasToDust" "Particles"
   "Syntax error '%s' " "Bright" "GasBright"; callers: 1, callees: 7 */

undefined8 FUN_14046c0f0(longlong param_1,longlong *param_2)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  longlong *plVar5;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  undefined8 extraout_XMM0_Qa_02;
  undefined8 extraout_XMM0_Qa_03;
  undefined8 extraout_XMM0_Qa_04;
  undefined8 extraout_XMM0_Qa_05;
  undefined8 extraout_XMM0_Qa_06;
  undefined4 local_res8 [2];
  undefined4 local_res18 [2];
  
  *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x200;
  local_res18[0] = 0;
  local_res8[0] = 0xfe967699;
  cVar2 = FUN_1402c53c0(param_2,"MaxLength");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa,"MaxLength");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa,param_1 + 0x1b9c,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"GasToDust");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_00,"GasToDust");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_00,param_1 + 0x1ba8,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"Particles");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_01,"Particles");
  }
  else {
    iVar3 = (int)param_2[9];
    lVar4 = (longlong)iVar3;
    if (iVar3 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar3 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar4 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar4 * 0x28),&DAT_140691644,local_res18);
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar5 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar5 = (longlong *)*plVar5;
        }
        FUN_14029ddb0(plVar5,*(undefined4 *)(lVar1 + 0x1c + lVar4 * 0x28),"Syntax error \'%s\'\n");
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar4 * 0x28));
      }
    }
  }
  cVar2 = FUN_1402c53c0(param_2,"Bright");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_02,"Bright");
  }
  else {
    iVar3 = (int)param_2[9];
    lVar4 = (longlong)iVar3;
    if (iVar3 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar3 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar4 * 0x28) == 7) {
        iVar3 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar4 * 0x28),&DAT_14069165c,local_res8);
        cVar2 = iVar3 == 1;
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar5 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar5 = (longlong *)*plVar5;
        }
        FUN_14029ddb0(plVar5,*(undefined4 *)(lVar1 + 0x1c + lVar4 * 0x28),"Syntax error \'%s\'\n");
        cVar2 = '\0';
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar4 * 0x28));
        cVar2 = '\0';
      }
    }
    else {
      cVar2 = '\0';
    }
  }
  if (cVar2 != '\0') {
    *(undefined4 *)(param_1 + 0x1bb0) = local_res8[0];
    *(undefined4 *)(param_1 + 0x1bac) = local_res8[0];
  }
  cVar2 = FUN_1402c53c0(param_2,"GasBright");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_03,"GasBright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_03,param_1 + 0x1bac,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"DustBright");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_04,"DustBright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_04,param_1 + 0x1bb0,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"GasColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_05,"GasColor");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_05,param_1 + 0x1bb4,3);
  }
  cVar2 = FUN_1402c53c0(param_2,"DustColor");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_06,"DustColor");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_06,param_1 + 0x1bc0,3);
  }
  *(undefined4 *)(param_1 + 0x1bec) = local_res18[0];
  if (*(float *)(param_1 + 0x1b9c) != -1e+38) {
    *(float *)(param_1 + 0x1b9c) = *(float *)(param_1 + 0x1b9c) * 1.4959787e+08;
  }
  return CONCAT71((uint7)(uint3)((uint)local_res18[0] >> 8),1);
}



/* 14046c410  FUN_14046c410  size=2776 */

/* [analysis] engine; 2776 bytes, 648 instrs, 109 branches; text: "InnerRadiusKm" "OuterRadiusKm"
   "RadiusKm" "InnerThicknessKm" "OuterThicknessKm" "ThicknessKm"; callers: 1, callees: 3 */

undefined8 FUN_14046c410(longlong param_1,undefined8 param_2)

{
  float fVar1;
  char cVar2;
  float *pfVar3;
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
  undefined8 extraout_XMM0_Qa_33;
  undefined8 extraout_XMM0_Qa_34;
  undefined8 extraout_XMM0_Qa_35;
  undefined8 extraout_XMM0_Qa_36;
  undefined8 extraout_XMM0_Qa_37;
  undefined8 extraout_XMM0_Qa_38;
  undefined8 extraout_XMM0_Qa_39;
  undefined8 extraout_XMM0_Qa_40;
  undefined8 extraout_XMM0_Qa_41;
  undefined8 extraout_XMM0_Qa_42;
  undefined8 extraout_XMM0_Qa_43;
  undefined8 extraout_XMM0_Qa_44;
  undefined8 extraout_XMM0_Qa_45;
  undefined8 extraout_XMM0_Qa_46;
  undefined8 extraout_XMM0_Qa_47;
  
  *(undefined4 *)(param_1 + 0x18a4) = 2;
  cVar2 = FUN_1402c53c0(param_2,"InnerRadiusKm");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa,"InnerRadiusKm");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa,param_1 + 0x1af0,1);
  }
  pfVar3 = (float *)(param_1 + 0x1af4);
  cVar2 = FUN_1402c53c0(param_2,"OuterRadiusKm");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_00,"OuterRadiusKm");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_00,pfVar3,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"RadiusKm");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_01,"RadiusKm");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_01,pfVar3,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"InnerThicknessKm");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_02,"InnerThicknessKm");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_02,param_1 + 0x1b0c,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"OuterThicknessKm");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_03,"OuterThicknessKm");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_03,param_1 + 0x1b10,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"ThicknessKm");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_04,"ThicknessKm");
  }
  else {
    cVar2 = FUN_1402c89e0(extraout_XMM0_Qa_04,param_1 + 0x1b0c,1);
  }
  if (cVar2 != '\0') {
    *(undefined4 *)(param_1 + 0x1b10) = *(undefined4 *)(param_1 + 0x1b0c);
  }
  cVar2 = FUN_1402c53c0(param_2,"ThicknessPow");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_05,"ThicknessPow");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_05,param_1 + 0x1b14,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"JetLengthKm");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_06,"JetLengthKm");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_06,param_1 + 0x1b54,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"JetStartRadiusKm");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_07,"JetStartRadiusKm");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_07,param_1 + 7000,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"JetEndRadiusKm");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_08,"JetEndRadiusKm");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_08,param_1 + 0x1b5c,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"InnerRadius");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_09,"InnerRadius");
  }
  else {
    cVar2 = FUN_1402c89e0(extraout_XMM0_Qa_09,param_1 + 0x1af0,1);
  }
  if (cVar2 != '\0') {
    *(float *)(param_1 + 0x1af0) = *(float *)(param_1 + 0x1af0) * 1.4959787e+08;
  }
  cVar2 = FUN_1402c53c0(param_2,"OuterRadius");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_10,"OuterRadius");
  }
  else {
    cVar2 = FUN_1402c89e0(extraout_XMM0_Qa_10,pfVar3,1);
  }
  if (cVar2 != '\0') {
    *pfVar3 = *pfVar3 * 1.4959787e+08;
  }
  cVar2 = FUN_1402c53c0(param_2,"Radius");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_11,"Radius");
  }
  else {
    cVar2 = FUN_1402c89e0(extraout_XMM0_Qa_11,pfVar3,1);
  }
  if (cVar2 != '\0') {
    *(float *)(param_1 + 0x1af4) = *pfVar3 * 1.4959787e+08;
  }
  cVar2 = FUN_1402c53c0(param_2,"InnerThickness");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_12,"InnerThickness");
  }
  else {
    cVar2 = FUN_1402c89e0(extraout_XMM0_Qa_12,param_1 + 0x1b0c,1);
  }
  if (cVar2 != '\0') {
    *(float *)(param_1 + 0x1b0c) = *(float *)(param_1 + 0x1b0c) * 1.4959787e+08;
  }
  cVar2 = FUN_1402c53c0(param_2,"OuterThickness");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_13,"OuterThickness");
  }
  else {
    cVar2 = FUN_1402c89e0(extraout_XMM0_Qa_13,param_1 + 0x1b10,1);
  }
  pfVar3 = (float *)(param_1 + 0x1b10);
  if (cVar2 != '\0') {
    *pfVar3 = *pfVar3 * 1.4959787e+08;
  }
  cVar2 = FUN_1402c53c0(param_2,"Thickness");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_14,"Thickness");
  }
  else {
    cVar2 = FUN_1402c89e0(extraout_XMM0_Qa_14,param_1 + 0x1b0c,1);
  }
  if (cVar2 != '\0') {
    fVar1 = *(float *)(param_1 + 0x1b0c) * 1.4959787e+08;
    *(float *)(param_1 + 0x1b0c) = fVar1;
    *pfVar3 = fVar1;
  }
  cVar2 = FUN_1402c53c0(param_2,"JetLength");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_15,"JetLength");
  }
  else {
    cVar2 = FUN_1402c89e0(extraout_XMM0_Qa_15,param_1 + 0x1b54,1);
  }
  if (cVar2 != '\0') {
    *(float *)(param_1 + 0x1b54) = *(float *)(param_1 + 0x1b54) * 1.4959787e+08;
  }
  cVar2 = FUN_1402c53c0(param_2,"JetStartRadius");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_16,"JetStartRadius");
  }
  else {
    cVar2 = FUN_1402c89e0(extraout_XMM0_Qa_16,param_1 + 7000,1);
  }
  if (cVar2 != '\0') {
    *(float *)(param_1 + 7000) = *(float *)(param_1 + 7000) * 1.4959787e+08;
  }
  cVar2 = FUN_1402c53c0(param_2,"JetEndRadius");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_17,"JetEndRadius");
  }
  else {
    cVar2 = FUN_1402c89e0(extraout_XMM0_Qa_17,param_1 + 0x1b5c,1);
  }
  if (cVar2 != '\0') {
    *(float *)(param_1 + 0x1b5c) = *(float *)(param_1 + 0x1b5c) * 1.4959787e+08;
  }
  cVar2 = FUN_1402c53c0(param_2,"AccretionRate");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_18,"AccretionRate");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_18,param_1 + 0x1b4c,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"AccretionRateKgPerSec");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_19,"AccretionRateKgPerSec");
  }
  else {
    cVar2 = FUN_1402c89e0(extraout_XMM0_Qa_19,param_1 + 0x1b4c,1);
  }
  if (cVar2 != '\0') {
    *(float *)(param_1 + 0x1b4c) = *(float *)(param_1 + 0x1b4c) * 1.5869952e-23;
  }
  cVar2 = FUN_1402c53c0(param_2,"Temperature");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_20,"Temperature");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_20,param_1 + 0x1b48,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"Density");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_21,"Density");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_21,param_1 + 0x1af8,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"Luminosity");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_22,"Luminosity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_22,param_1 + 0x1b40,1);
  }
  cVar2 = FUN_1402c53c0(param_2,&DAT_14067e0c0);
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_23,&DAT_14067e0c0);
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_23,param_1 + 0x1b40,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"LuminosityBol");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_24,"LuminosityBol");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_24,param_1 + 0x1b44,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"LumBol");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_25,"LumBol");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_25,param_1 + 0x1b44,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"DiskOuterSpin");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_26,"DiskOuterSpin");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_26,param_1 + 0x1b3c,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"DetailScaleR");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_27,"DetailScaleR");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_27,param_1 + 0x1b18,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"DetailScaleV");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_28,"DetailScaleV");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_28,param_1 + 0x1b1c,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"OctaveDistortionX");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_29,"OctaveDistortionX");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_29,param_1 + 0x1b24,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"OctaveDistortionY");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_30,"OctaveDistortionY");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_30,param_1 + 0x1b28,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"OctaveDistortionZ");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_31,"OctaveDistortionZ");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_31,param_1 + 0x1b2c,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"OctaveScale");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_32,"OctaveScale");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_32,param_1 + 0x1b30,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"DiskNoiseContrast");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_33,"DiskNoiseContrast");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_33,param_1 + 0x1b34,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"DiskTempContrast");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_34,"DiskTempContrast");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_34,param_1 + 0x1b38,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"TwistMagn");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_35,"TwistMagn");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_35,param_1 + 0x1b20,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"Exposure");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_36,"Exposure");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_36,param_1 + 0x1b00,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"Brightness");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_37,"Brightness");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_37,param_1 + 0x1b00,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"JetVelocity");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_38,"JetVelocity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_38,param_1 + 0x1b50,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"JetStartTemp");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_39,"JetStartTemp");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_39,param_1 + 0x1b60,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"JetEndTemp");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_40,"JetEndTemp");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_40,param_1 + 0x1b64,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"JetDistortion");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_41,"JetDistortion");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_41,param_1 + 0x1b6c,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"JetThickness");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_42,"JetThickness");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_42,param_1 + 0x1b68,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"JetDensity");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_43,"JetDensity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_43,param_1 + 0x1b70,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"JetBrightness");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_44,"JetBrightness");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_44,param_1 + 0x1b74,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"LightingBright");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_45,"LightingBright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_45,param_1 + 0x1b78,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"ShadowContrast");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_46,"ShadowContrast");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_46,param_1 + 0x1b7c,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"ShadowLength");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_47,"ShadowLength");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_47,param_1 + 0x1b80,1);
  }
  return 1;
}



/* 14046cef0  FUN_14046cef0  size=1827 */

/* [analysis] engine; 1827 bytes, 415 instrs, 74 branches; text: "Texture" "InnerRadius"
   "OuterRadius" "EdgeRadius" "MeanRadius" "ChartRadius"; callers: 1, callees: 5 */

undefined1 FUN_14046cef0(longlong param_1,undefined8 param_2)

{
  char cVar1;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined4 extraout_XMM0_Da_05;
  undefined4 extraout_XMM0_Da_06;
  undefined4 extraout_XMM0_Da_07;
  undefined4 extraout_XMM0_Da_08;
  undefined4 extraout_XMM0_Da_09;
  undefined4 extraout_XMM0_Da_10;
  undefined4 extraout_XMM0_Da_11;
  undefined4 extraout_XMM0_Da_12;
  undefined4 extraout_XMM0_Da_13;
  undefined4 extraout_XMM0_Da_14;
  undefined4 extraout_XMM0_Da_15;
  undefined4 extraout_XMM0_Da_16;
  undefined4 extraout_XMM0_Da_17;
  undefined4 extraout_XMM0_Da_18;
  undefined4 extraout_XMM0_Da_19;
  undefined4 extraout_XMM0_Da_20;
  undefined4 extraout_XMM0_Da_21;
  undefined4 extraout_XMM0_Da_22;
  undefined4 extraout_XMM0_Da_23;
  undefined4 extraout_XMM0_Da_24;
  undefined4 extraout_XMM0_Da_25;
  undefined4 extraout_XMM0_Da_26;
  undefined4 extraout_XMM0_Da_27;
  undefined4 extraout_XMM0_Da_28;
  undefined4 extraout_XMM0_Da_29;
  undefined4 extraout_XMM0_Da_30;
  undefined4 extraout_XMM0_Da_31;
  undefined4 extraout_XMM0_Da_32;
  undefined4 extraout_XMM0_Da_33;
  undefined4 extraout_XMM0_Da_34;
  
  *(undefined4 *)(param_1 + 0x18a4) = 1;
  cVar1 = FUN_1402c53c0(param_2,"Texture");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da,"Texture");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Da,param_1 + 0x18a8,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"InnerRadius");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_00,"InnerRadius");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_00,param_1 + 0x1af0,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"OuterRadius");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_01,"OuterRadius");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_01,param_1 + 0x1af4,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"EdgeRadius");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_02,"EdgeRadius");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_02,param_1 + 0x1b04,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"MeanRadius");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_03,"MeanRadius");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_03,param_1 + 0x1b08,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"ChartRadius");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_04,"ChartRadius");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_04,param_1 + 0x1b0c,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"Thickness");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_05,"Thickness");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_05,param_1 + 0x1b10,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"RocksMaxSize");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_06,"RocksMaxSize");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_06,param_1 + 0x1b38,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"RocksSpacing");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_07,"RocksSpacing");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_07,param_1 + 0x1b3c,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"VolumDrawDist");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_08,"VolumDrawDist");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_08,param_1 + 0x1b40,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"RotationPeriod");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_09,"RotationPeriod");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_09,param_1 + 0x1b14,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"RotationOffset");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_10,"RotationOffset");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_10,param_1 + 0x1b18,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"Exposure");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_11,"Exposure");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_11,param_1 + 0x1b00,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"Brightness");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_12,"Brightness");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_12,param_1 + 0x1b00,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"FrontBright");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_13,"FrontBright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_13,param_1 + 0x1b1c,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"BackBright");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_14,"BackBright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_14,param_1 + 0x1b20,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"Density");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_15,"Density");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_15,param_1 + 0x1af8,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"Opacity");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_16,"Opacity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_16,param_1 + 0x1afc,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"Shadow");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_17,"Shadow");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_17,param_1 + 7000,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"PlanetShadow");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_18,"PlanetShadow");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_18,param_1 + 7000,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"SelfShadow");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_19,"SelfShadow");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_19,param_1 + 0x1b5c,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"frequency");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_20,"frequency");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_20,param_1 + 0x1b44,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"densityScale");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_21,"densityScale");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_21,param_1 + 0x1b48,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"densityOffset");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_22,"densityOffset");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_22,param_1 + 0x1b4c,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"densityPower");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_23,"densityPower");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_23,param_1 + 0x1b50,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"colorContrast");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_24,"colorContrast");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_24,param_1 + 0x1b54,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"Hapke");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_25,"Hapke");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_25,param_1 + 0x1b24,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"SpotBright");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_26,"SpotBright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_26,param_1 + 0x1b28,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"SpotWidth");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_27,"SpotWidth");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_27,param_1 + 0x1b2c,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"SpotBrightCB");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_28,"SpotBrightCB");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_28,param_1 + 0x1b30,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"SpotWidthCB");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_29,"SpotWidthCB");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_29,param_1 + 0x1b34,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"FrontColor");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_30,"FrontColor");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Da_30,param_1 + 0x1ac0,3);
  }
  cVar1 = FUN_1402c53c0(param_2,"BackColor");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_31,"BackColor");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Da_31,param_1 + 0x1acc,3);
  }
  cVar1 = FUN_1402c53c0(param_2,"BackThickColor");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_32,"BackThickColor");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Da_32,param_1 + 0x1acc,3);
  }
  cVar1 = FUN_1402c53c0(param_2,"BackIceColor");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_33,"BackIceColor");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Da_33,param_1 + 0x1ad8,3);
  }
  cVar1 = FUN_1402c53c0(param_2,"BackDustColor");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_34,"BackDustColor");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Da_34,param_1 + 0x1ae4,3);
  }
  if (*(float *)(param_1 + 0x1b14) != -1e+38) {
    *(float *)(param_1 + 0x1b14) = *(float *)(param_1 + 0x1b14) / 24.0;
  }
  return 1;
}



/* 14046d620  FUN_14046d620  size=1021 */

/* [analysis] engine; 1021 bytes, 249 instrs, 41 branches; text: "Height" "NorthLat" "NorthLon"
   "NorthRadius" "NorthWidth" "NorthRings"; callers: 1, callees: 5 */

undefined1 FUN_14046d620(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  
  cVar1 = FUN_1402c53c0(param_2,"Height");
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c89e0();
  }
  cVar1 = FUN_1402c53c0(param_2,"NorthLat");
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c89e0();
  }
  cVar1 = FUN_1402c53c0(param_2,"NorthLon");
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c89e0();
  }
  cVar1 = FUN_1402c53c0(param_2,"NorthRadius");
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c89e0();
  }
  cVar1 = FUN_1402c53c0(param_2,"NorthWidth");
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c89e0();
  }
  cVar1 = FUN_1402c53c0(param_2,"NorthRings");
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c8a80();
  }
  cVar1 = FUN_1402c53c0(param_2,"NorthBright");
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c89e0();
  }
  cVar1 = FUN_1402c53c0(param_2,"NorthFlashFreq");
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c89e0();
  }
  cVar1 = FUN_1402c53c0(param_2,"NorthMoveSpeed");
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c89e0();
  }
  cVar1 = FUN_1402c53c0(param_2,"NorthParticles");
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c8a80();
  }
  cVar1 = FUN_1402c53c0(param_2,"SouthLat");
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c89e0();
  }
  cVar1 = FUN_1402c53c0(param_2,"SouthLon");
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c89e0();
  }
  cVar1 = FUN_1402c53c0(param_2,"SouthRadius");
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c89e0();
  }
  cVar1 = FUN_1402c53c0(param_2,"SouthWidth");
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c89e0();
  }
  cVar1 = FUN_1402c53c0(param_2,"SouthRings");
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c8a80();
  }
  cVar1 = FUN_1402c53c0(param_2,"SouthBright");
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c89e0();
  }
  cVar1 = FUN_1402c53c0(param_2,"SouthFlashFreq");
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c89e0();
  }
  cVar1 = FUN_1402c53c0(param_2,"SouthMoveSpeed");
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c89e0();
  }
  cVar1 = FUN_1402c53c0(param_2,"SouthParticles");
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c8a80();
  }
  cVar1 = FUN_1402c53c0(param_2,"TopColor");
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
  }
  else {
    FUN_1402c6f00();
  }
  cVar1 = FUN_1402c53c0(param_2,"BottomColor");
  if (cVar1 == '\0') {
    FUN_1402c4fd0();
    return 1;
  }
  FUN_1402c6f00();
  return 1;
}



/* 14046da30  FUN_14046da30  size=937 */

/* [analysis] engine; 937 bytes, 215 instrs, 34 branches; text: "Model" "Height" "Pressure"
   "ZeroLevelPressure" "Density" "MolarMass"; callers: 1, callees: 5 */

undefined8 FUN_14046da30(longlong param_1,longlong param_2)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined *puVar4;
  float *pfVar5;
  longlong lVar6;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined4 extraout_XMM0_Da_05;
  undefined4 extraout_XMM0_Da_06;
  undefined4 extraout_XMM0_Da_07;
  undefined4 extraout_XMM0_Da_08;
  undefined4 extraout_XMM0_Da_09;
  undefined4 extraout_XMM0_Da_10;
  undefined4 extraout_XMM0_Da_11;
  undefined4 extraout_XMM0_Da_12;
  
  cVar2 = FUN_1402c53c0(param_2,"Model");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da,"Model");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Da,param_1 + 0x17d0,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"Height");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Da_00,"Height");
  }
  else {
    cVar2 = FUN_1402c89e0(extraout_XMM0_Da_00,param_1 + 0x1810,1);
  }
  if (cVar2 != '\0') {
    *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x800000000;
  }
  cVar2 = FUN_1402c53c0(param_2,"Pressure");
  if (cVar2 == '\0') {
    cVar2 = FUN_1402c4fd0(extraout_XMM0_Da_01,"Pressure");
  }
  else {
    cVar2 = FUN_1402c89e0(extraout_XMM0_Da_01,param_1 + 0x1828,1);
  }
  if (cVar2 != '\0') {
    *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x400000000;
  }
  cVar2 = FUN_1402c53c0(param_2,"ZeroLevelPressure");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_02,"ZeroLevelPressure");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_02,param_1 + 0x182c,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"Density");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_03,"Density");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_03,param_1 + 0x1824,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"MolarMass");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_04,"MolarMass");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_04,param_1 + 0x1840,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"Adiabat");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_05,"Adiabat");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_05,param_1 + 0x1844,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"Greenhouse");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_06,"Greenhouse");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_06,param_1 + 0x183c,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"Bright");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_07,"Bright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_07,param_1 + 0x17f8,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"Opacity");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_08,"Opacity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_08,param_1 + 0x17fc,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"SkyLight");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_09,"SkyLight");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_09,param_1 + 0x1800,1);
  }
  cVar2 = FUN_1402c53c0(param_2,&DAT_1406bfa14);
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_10,&DAT_1406bfa14);
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_10,param_1 + 0x1804,1);
  }
  cVar2 = FUN_1402c53c0(param_2,"Saturation");
  if (cVar2 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_11,"Saturation");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_11,param_1 + 0x1808,1);
  }
  *(undefined4 *)(param_2 + 0x48) =
       *(undefined4 *)(param_2 + 0x154 + (longlong)*(int *)(param_2 + 0x4c) * 4);
  *(int *)(param_2 + 0x4c) = *(int *)(param_2 + 0x4c) + 1;
  cVar2 = FUN_1402c82d0(param_2,"Composition",0);
  if (cVar2 != '\0') {
    pfVar5 = (float *)(param_1 + 0x1480);
    puVar4 = &DAT_140674e30;
    lVar6 = 0x1c;
    do {
      cVar2 = FUN_1402c53c0(param_2,puVar4);
      if (cVar2 == '\0') {
        cVar2 = FUN_1402c4fd0(extraout_XMM0_Da_12,puVar4);
      }
      else {
        cVar2 = FUN_1402c89e0(extraout_XMM0_Da_12,pfVar5,1);
      }
      if (cVar2 != '\0') {
        *pfVar5 = *pfVar5 * 0.01;
        *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x200000;
      }
      pfVar5 = pfVar5 + 1;
      puVar4 = puVar4 + 0x68;
      lVar6 = lVar6 + -1;
    } while (lVar6 != 0);
    if ((*(uint *)(param_1 + 0x11c0) >> 0x15 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x15d0) = 0x3f800000;
    }
  }
  iVar1 = *(int *)(param_2 + 0x4c);
  iVar3 = iVar1 + -1;
  *(int *)(param_2 + 0x4c) = iVar3;
  *(undefined4 *)(param_2 + 0x48) = *(undefined4 *)(param_2 + 0x150 + (longlong)iVar1 * 4);
  return CONCAT71((uint7)(uint3)((uint)iVar3 >> 8),1);
}



/* 14046dde0  FUN_14046dde0  size=3263 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 3263 bytes, 801 instrs, 148 branches; api: FUN_14014aa00; resolves:
   GlowMode, GlowMap, GlowColor, GlowBright; text: "DiffMapAlpha" "Body "%s" has invalid
   Clouds.DiffMapAlpha value: "%s" " "GlowMode" "Body "%s" has invalid Clouds.GlowMode value: "%s" "
   "DiffMap" "SpecMap"; callers: 1, callees: 12 */

undefined8 FUN_14046dde0(longlong param_1,longlong *param_2,longlong param_3,char param_4)

{
  char cVar1;
  ushort *****pppppuVar2;
  longlong lVar3;
  longlong *plVar4;
  int iVar5;
  longlong *plVar6;
  ushort ****ppppuVar7;
  undefined4 uVar8;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined4 extraout_XMM0_Da_05;
  undefined4 extraout_XMM0_Da_06;
  undefined4 extraout_XMM0_Da_07;
  undefined4 extraout_XMM0_Da_08;
  undefined4 extraout_XMM0_Da_09;
  undefined4 extraout_XMM0_Da_10;
  undefined4 extraout_XMM0_Da_11;
  undefined4 extraout_XMM0_Da_12;
  undefined4 extraout_XMM0_Da_13;
  undefined4 extraout_XMM0_Da_14;
  undefined4 extraout_XMM0_Da_15;
  undefined4 extraout_XMM0_Da_16;
  undefined4 extraout_XMM0_Da_17;
  undefined4 extraout_XMM0_Da_18;
  undefined4 extraout_XMM0_Da_19;
  undefined4 extraout_XMM0_Da_20;
  undefined4 extraout_XMM0_Da_21;
  undefined4 extraout_XMM0_Da_22;
  undefined4 extraout_XMM0_Da_23;
  undefined4 extraout_XMM0_Da_24;
  undefined4 extraout_XMM0_Da_25;
  undefined4 extraout_XMM0_Da_26;
  undefined4 extraout_XMM0_Da_27;
  undefined4 extraout_XMM0_Da_28;
  undefined4 extraout_XMM0_Da_29;
  undefined4 extraout_XMM0_Da_30;
  undefined4 extraout_XMM0_Da_31;
  undefined4 extraout_XMM0_Da_32;
  undefined4 extraout_XMM0_Da_33;
  undefined4 extraout_XMM0_Da_34;
  undefined4 extraout_XMM0_Da_35;
  undefined4 extraout_XMM0_Da_36;
  undefined4 extraout_XMM0_Da_37;
  undefined1 auStackY_d8 [32];
  char local_a8 [8];
  undefined4 local_a0;
  undefined4 uStack_9c;
  undefined4 uStack_98;
  undefined4 uStack_94;
  ushort *****local_88;
  undefined8 uStack_80;
  undefined1 *local_78;
  ulonglong local_70;
  longlong local_68 [3];
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  *(undefined4 *)(param_3 + 8) = 4;
  uStack_80 = 0;
  local_78 = (undefined1 *)0x0;
  local_70 = 0xf;
  local_88 = (ushort *****)0x0;
  cVar1 = FUN_1402c53c0(param_2,"DiffMapAlpha");
  if (cVar1 == '\0') {
    cVar1 = FUN_1402c4fd0(extraout_XMM0_Da,"DiffMapAlpha");
  }
  else {
    cVar1 = FUN_1402c8860(extraout_XMM0_Da,&local_88,1);
  }
  if (cVar1 != '\0') {
    pppppuVar2 = (ushort *****)&local_88;
    if (0xf < local_70) {
      pppppuVar2 = local_88;
    }
    if ((local_78 == (undefined1 *)0x4) && (*(int *)pppppuVar2 == 0x656e6f4e)) {
      *(undefined4 *)(param_3 + 8) = 1;
    }
    else {
      pppppuVar2 = (ushort *****)&local_88;
      if (0xf < local_70) {
        pppppuVar2 = local_88;
      }
      if (local_78 == (undefined1 *)0x5) {
        iVar5 = *(int *)pppppuVar2 + -0x65746157;
        if (iVar5 == 0) {
          iVar5 = *(byte *)((longlong)pppppuVar2 + 4) - 0x72;
        }
        if (iVar5 == 0) {
          *(undefined4 *)(param_3 + 8) = 3;
          goto LAB_14046dfe8;
        }
      }
      pppppuVar2 = (ushort *****)&local_88;
      if (0xf < local_70) {
        pppppuVar2 = local_88;
      }
      if (local_78 == (undefined1 *)0x3) {
        iVar5 = *(ushort *)pppppuVar2 - 0x6349;
        if (iVar5 == 0) {
          iVar5 = *(byte *)((longlong)pppppuVar2 + 2) - 0x65;
        }
        if (iVar5 == 0) {
          *(undefined4 *)(param_3 + 8) = 2;
          goto LAB_14046dfe8;
        }
      }
      pppppuVar2 = (ushort *****)&local_88;
      if (0xf < local_70) {
        pppppuVar2 = local_88;
      }
      if (local_78 == (undefined1 *)0x6) {
        iVar5 = *(int *)pppppuVar2 + -0x6e617254;
        if (iVar5 == 0) {
          iVar5 = *(ushort *)((longlong)pppppuVar2 + 4) - 0x7073;
        }
        if (iVar5 == 0) {
          *(undefined4 *)(param_3 + 8) = 4;
          goto LAB_14046dfe8;
        }
      }
      if (param_4 != '\0') {
        FUN_1402542a0(local_68,param_1);
        iVar5 = (int)param_2[9] + -1;
        if ((iVar5 < 0) || ((int)param_2[3] <= iVar5)) {
          uVar8 = 0;
        }
        else {
          uVar8 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
        }
        plVar6 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar6 = (longlong *)*plVar6;
        }
        FUN_14029ddb0(plVar6,uVar8);
        if (0xf < local_50) {
          if ((0xfff < local_50 + 1) &&
             (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
    }
  }
LAB_14046dfe8:
  cVar1 = FUN_1402c53c0(param_2,"GlowMode");
  if (cVar1 == '\0') {
    cVar1 = FUN_1402c4fd0(extraout_XMM0_Da_00,"GlowMode");
  }
  else {
    cVar1 = FUN_1402c8860(extraout_XMM0_Da_00,&local_88,1);
  }
  if (cVar1 != '\0') {
    pppppuVar2 = (ushort *****)&local_88;
    if (0xf < local_70) {
      pppppuVar2 = local_88;
    }
    if (local_78 == &DAT_00000009) {
      ppppuVar7 = *pppppuVar2 + -0xdccadcc2dae4caa;
      if (ppppuVar7 == (ushort ****)0x0) {
        ppppuVar7 = (ushort ****)((ulonglong)*(byte *)(pppppuVar2 + 1) - 0x74);
      }
      if (ppppuVar7 == (ushort ****)0x0) {
        *(undefined4 *)(param_3 + 0xc) = 0;
        goto LAB_14046e14d;
      }
    }
    pppppuVar2 = (ushort *****)&local_88;
    if (0xf < local_70) {
      pppppuVar2 = local_88;
    }
    if (local_78 == (undefined1 *)0x5) {
      iVar5 = *(int *)pppppuVar2 + -0x6867694e;
      if (iVar5 == 0) {
        iVar5 = *(byte *)((longlong)pppppuVar2 + 4) - 0x74;
      }
      if (iVar5 == 0) {
        *(undefined4 *)(param_3 + 0xc) = 1;
        goto LAB_14046e14d;
      }
    }
    if (param_4 != '\0') {
      FUN_1402542a0(local_68,param_1);
      iVar5 = (int)param_2[9] + -1;
      if ((iVar5 < 0) || ((int)param_2[3] <= iVar5)) {
        uVar8 = 0;
      }
      else {
        uVar8 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
      }
      plVar6 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar6 = (longlong *)*plVar6;
      }
      FUN_14029ddb0(plVar6,uVar8);
      if (0xf < local_50) {
        if ((0xfff < local_50 + 1) && (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
LAB_14046e14d:
  cVar1 = FUN_1402c53c0(param_2,"DiffMap");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_01,"DiffMap");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Da_01,param_3 + 0x10,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"SpecMap");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_02,"SpecMap");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Da_02,param_3 + 0x30,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"BumpMap");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_03,"BumpMap");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Da_03,param_3 + 0x50,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"GlowMap");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_04,"GlowMap");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Da_04,param_3 + 0x70,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"TempMap");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_05,"TempMap");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Da_05,param_3 + 0x90,1);
  }
  plVar6 = (longlong *)(param_3 + 0x10);
  lVar3 = *(longlong *)(param_3 + 0x20);
  if (lVar3 == 0) {
LAB_14046e26d:
    plVar6 = (longlong *)(param_3 + 0x30);
    lVar3 = *(longlong *)(param_3 + 0x40);
    if (lVar3 != 0) {
      plVar4 = plVar6;
      if (0xf < *(ulonglong *)(param_3 + 0x48)) {
        plVar4 = (longlong *)*plVar6;
      }
      if (((lVar3 != 4) || (*(int *)plVar4 != 0x454e4f4e)) &&
         (lVar3 = FUN_140022e20(plVar6,CONCAT71((int7)((ulonglong)lVar3 >> 8),0x2e),0), lVar3 == -1)
         ) goto LAB_14046e329;
    }
    plVar6 = (longlong *)(param_3 + 0x50);
    lVar3 = *(longlong *)(param_3 + 0x60);
    if (lVar3 != 0) {
      plVar4 = plVar6;
      if (0xf < *(ulonglong *)(param_3 + 0x68)) {
        plVar4 = (longlong *)*plVar6;
      }
      if (((lVar3 != 4) || (*(int *)plVar4 != 0x454e4f4e)) &&
         (lVar3 = FUN_140022e20(plVar6,CONCAT71((int7)((ulonglong)lVar3 >> 8),0x2e),0), lVar3 == -1)
         ) goto LAB_14046e329;
    }
    plVar6 = (longlong *)(param_3 + 0x70);
    lVar3 = *(longlong *)(param_3 + 0x80);
    if (lVar3 != 0) {
      plVar4 = plVar6;
      if (0xf < *(ulonglong *)(param_3 + 0x88)) {
        plVar4 = (longlong *)*plVar6;
      }
      if (((lVar3 != 4) || (*(int *)plVar4 != 0x454e4f4e)) &&
         (lVar3 = FUN_140022e20(plVar6,CONCAT71((int7)((ulonglong)lVar3 >> 8),0x2e),0), lVar3 == -1)
         ) goto LAB_14046e329;
    }
    cVar1 = FUN_14028a0f0(param_3 + 0x90);
    if (cVar1 == '\0') goto LAB_14046e330;
  }
  else {
    plVar4 = plVar6;
    if (0xf < *(ulonglong *)(param_3 + 0x28)) {
      plVar4 = (longlong *)*plVar6;
    }
    if (((lVar3 == 4) && (*(int *)plVar4 == 0x454e4f4e)) ||
       (lVar3 = FUN_140022e20(plVar6,CONCAT71((int7)((ulonglong)lVar3 >> 8),0x2e),0), lVar3 != -1))
    goto LAB_14046e26d;
  }
LAB_14046e329:
  *(byte *)(param_3 + 0xfbc) = *(byte *)(param_3 + 0xfbc) | 4;
LAB_14046e330:
  cVar1 = FUN_1402c53c0(param_2,"BumpHeight");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_06,"BumpHeight");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_06,param_3 + 0xf34,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"BumpOffset");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_07,"BumpOffset");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_07,param_3 + 0xf38,1);
  }
  local_a0 = 0x3f800000;
  uStack_9c = 0x3f800000;
  uStack_98 = 0x3f800000;
  uStack_94 = 0x3f800000;
  *(byte *)((longlong)param_2 + 0x3a9) = *(byte *)((longlong)param_2 + 0x3a9) & 0xfb | 2;
  cVar1 = FUN_1402c53c0(param_2,"ModulateColor");
  if (cVar1 == '\0') {
    cVar1 = FUN_1402c4fd0(extraout_XMM0_Da_08,"ModulateColor");
  }
  else {
    cVar1 = FUN_1402c6f00(extraout_XMM0_Da_08,&local_a0,4);
  }
  if (cVar1 != '\0') {
    *(undefined4 *)(param_3 + 0xf48) = local_a0;
    *(undefined4 *)(param_3 + 0xf4c) = uStack_9c;
    *(undefined4 *)(param_3 + 0xf50) = uStack_98;
    *(undefined4 *)(param_3 + 0xf60) = uStack_94;
  }
  *(byte *)((longlong)param_2 + 0x3a9) = *(byte *)((longlong)param_2 + 0x3a9) & 0xfd | 4;
  cVar1 = FUN_1402c53c0(param_2,"GlowColor");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_09,"GlowColor");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Da_09,param_3 + 0xf54,3);
  }
  cVar1 = FUN_1402c53c0(param_2,"Gamma");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_10,"Gamma");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_10,param_3 + 0xf44,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"Opacity");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_11,"Opacity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_11,param_3 + 0xf60,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"ModulateBright");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_12,"ModulateBright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_12,param_3 + 0xf64,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"GlowBright");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_13,"GlowBright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_13,param_3 + 0xf68,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"TempMapMaxTemp");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_14,"TempMapMaxTemp");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_14,param_3 + 0xf6c,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"Lommel");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_15,"Lommel");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_15,param_3 + 0xf8c,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"Hapke");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_16,"Hapke");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_16,param_3 + 0xf8c,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"SpotBright");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_17,"SpotBright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_17,param_3 + 0xf90,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"SpotWidth");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_18,"SpotWidth");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_18,param_3 + 0xf94,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"SpotBrightCB");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_19,"SpotBrightCB");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_19,param_3 + 0xf98,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"SpotWidthCB");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_20,"SpotWidthCB");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_20,param_3 + 0xf9c,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"SubsurfScatBright");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_21,"SubsurfScatBright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_21,param_3 + 4000,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"SubsurfScatPower");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_22,"SubsurfScatPower");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_22,param_3 + 0xfa4,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"DayAmbient");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_23,"DayAmbient");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_23,param_3 + 0xfa8,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"RingsWinter");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_24,"RingsWinter");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_24,param_3 + 0xfac,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"Height");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_25,"Height");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_25,param_3 + 0xf30,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"Velocity");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_26,"Velocity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_26,param_3 + 0xf3c,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"RotationOffset");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_27,"RotationOffset");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_27,param_3 + 0xf40,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"Coverage");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_28,"Coverage");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_28,param_1 + 400,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"mainFreq");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_29,"mainFreq");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_29,param_1 + 0x188,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"mainOctaves");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_30,"mainOctaves");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_30,param_1 + 0x18c,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"stripeZones");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_31,"stripeZones");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_31,param_1 + 0x17c,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"stripeFluct");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_32,"stripeFluct");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_32,param_1 + 0x180,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"stripeTwist");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_33,"stripeTwist");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_33,param_1 + 0x184,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"cycloneMagn");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_34,"cycloneMagn");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_34,param_1 + 0x194,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"cycloneFreq");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_35,"cycloneFreq");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_35,param_1 + 0x198,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"cycloneDensity");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_36,"cycloneDensity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_36,param_1 + 0x19c,1);
  }
  cVar1 = FUN_1402c53c0(param_2,"cycloneOctaves");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_37,"cycloneOctaves");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_37,param_1 + 0x1a0,1);
  }
  local_a8[0] = '\0';
  FUN_1402c7a30(param_2,"TidalLocked",local_a8);
  if (local_a8[0] != '\0') {
    *(uint *)(param_1 + 0x165c) = *(uint *)(param_1 + 0x165c) | 4;
  }
  local_a8[0] = '\0';
  FUN_1402c7a30(param_2,"FlipMap");
  if (local_a8[0] != '\0') {
    *(uint *)(param_1 + 0x165c) = *(uint *)(param_1 + 0x165c) | 0x10;
  }
  if (*(float *)(param_3 + 0xf40) != -1e+38) {
    *(float *)(param_3 + 0xf40) = *(float *)(param_3 + 0xf40) * 0.017453292;
  }
  if (0xf < local_70) {
    if ((0xfff < local_70 + 1) &&
       (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return 1;
}



/* 14046eab0  FUN_14046eab0  size=3447 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 3447 bytes, 861 instrs, 150 branches; api: FUN_14014aa00; resolves:
   GlowMode, GlowMap, GlowColor, GlowBright; text: "GlowMode" "Body "%s" has invalid Ocean.GlowMode
   value: "%s" " "DiffMap" "SpecMap" "BumpMap" "GlowMap"; callers: 2, callees: 15 */

undefined8 FUN_14046eab0(longlong param_1,longlong *param_2,longlong param_3,char param_4)

{
  int *piVar1;
  char cVar2;
  ulonglong uVar3;
  char cVar4;
  int iVar5;
  undefined1 (*pauVar6) [16];
  longlong *plVar7;
  undefined1 *puVar8;
  int *piVar9;
  longlong lVar10;
  longlong *plVar11;
  undefined *puVar12;
  undefined1 *puVar13;
  float *pfVar14;
  ulonglong uVar15;
  longlong lVar16;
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
  undefined4 uVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined1 auStackY_e8 [32];
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined1 local_a0 [16];
  ulonglong local_90;
  ulonglong uStack_88;
  undefined8 local_80;
  undefined8 uStack_78;
  ulonglong local_70;
  ulonglong uStack_68;
  ulonglong local_60;
  
  local_60 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  *(undefined4 *)(param_3 + 8) = 4;
  uStack_78 = 0;
  local_70 = 0;
  uVar15 = 0xf;
  uStack_68 = 0xf;
  local_80 = (undefined1 (*) [16])0x0;
  cVar4 = FUN_1402c53c0(param_2,"GlowMode");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa,"GlowMode");
  }
  else {
    cVar4 = FUN_1402c8860(extraout_XMM0_Qa,&local_80);
  }
  if (cVar4 != '\0') {
    pauVar6 = (undefined1 (*) [16])&local_80;
    if (0xf < uStack_68) {
      pauVar6 = local_80;
    }
    if (local_70 == 9) {
      lVar10 = *(longlong *)*pauVar6 + -0x6e656e616d726550;
      if (lVar10 == 0) {
        lVar10 = (ulonglong)(byte)(*pauVar6)[8] - 0x74;
      }
      if (lVar10 == 0) {
        *(undefined4 *)(param_3 + 0xc) = 0;
        goto LAB_14046ec79;
      }
    }
    pauVar6 = (undefined1 (*) [16])&local_80;
    if (0xf < uStack_68) {
      pauVar6 = local_80;
    }
    if (local_70 == 5) {
      iVar5 = *(int *)*pauVar6 + -0x6867694e;
      if (iVar5 == 0) {
        iVar5 = (byte)(*pauVar6)[4] - 0x74;
      }
      if (iVar5 == 0) {
        *(undefined4 *)(param_3 + 0xc) = 1;
        goto LAB_14046ec79;
      }
    }
    if (param_4 != '\0') {
      FUN_1402542a0(local_a0,param_1);
      iVar5 = (int)param_2[9] + -1;
      if ((iVar5 < 0) || ((int)param_2[3] <= iVar5)) {
        uVar17 = 0;
      }
      else {
        uVar17 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
      }
      plVar11 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar11 = (longlong *)*plVar11;
      }
      FUN_14029ddb0(plVar11,uVar17);
      if (0xf < uStack_88) {
        if ((0xfff < uStack_88 + 1) &&
           (0x1f < (local_a0._0_8_ - *(longlong *)(local_a0._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
LAB_14046ec79:
  cVar4 = FUN_1402c53c0(param_2,"DiffMap");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_00,"DiffMap");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_00,param_3 + 0x10);
  }
  cVar4 = FUN_1402c53c0(param_2,"SpecMap");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_01,"SpecMap");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_01,param_3 + 0x30);
  }
  cVar4 = FUN_1402c53c0(param_2,"BumpMap");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_02,"BumpMap");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_02,param_3 + 0x50);
  }
  cVar4 = FUN_1402c53c0(param_2,"GlowMap");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_03,"GlowMap");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_03,param_3 + 0x70);
  }
  cVar4 = FUN_1402c53c0(param_2,"TempMap");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_04,"TempMap");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Qa_04,param_3 + 0x90);
  }
  plVar11 = (longlong *)(param_3 + 0x10);
  lVar10 = *(longlong *)(param_3 + 0x20);
  if (lVar10 == 0) {
LAB_14046ed99:
    plVar11 = (longlong *)(param_3 + 0x30);
    lVar10 = *(longlong *)(param_3 + 0x40);
    if (lVar10 != 0) {
      plVar7 = plVar11;
      if (0xf < *(ulonglong *)(param_3 + 0x48)) {
        plVar7 = (longlong *)*plVar11;
      }
      if (((lVar10 != 4) || (*(int *)plVar7 != 0x454e4f4e)) &&
         (lVar10 = FUN_140022e20(plVar11,CONCAT71((int7)((ulonglong)lVar10 >> 8),0x2e)),
         lVar10 == -1)) goto LAB_14046ee55;
    }
    plVar11 = (longlong *)(param_3 + 0x50);
    lVar10 = *(longlong *)(param_3 + 0x60);
    if (lVar10 != 0) {
      plVar7 = plVar11;
      if (0xf < *(ulonglong *)(param_3 + 0x68)) {
        plVar7 = (longlong *)*plVar11;
      }
      if (((lVar10 != 4) || (*(int *)plVar7 != 0x454e4f4e)) &&
         (lVar10 = FUN_140022e20(plVar11,CONCAT71((int7)((ulonglong)lVar10 >> 8),0x2e)),
         lVar10 == -1)) goto LAB_14046ee55;
    }
    plVar11 = (longlong *)(param_3 + 0x70);
    lVar10 = *(longlong *)(param_3 + 0x80);
    if (lVar10 != 0) {
      plVar7 = plVar11;
      if (0xf < *(ulonglong *)(param_3 + 0x88)) {
        plVar7 = (longlong *)*plVar11;
      }
      if (((lVar10 != 4) || (*(int *)plVar7 != 0x454e4f4e)) &&
         (lVar10 = FUN_140022e20(plVar11,CONCAT71((int7)((ulonglong)lVar10 >> 8),0x2e)),
         lVar10 == -1)) goto LAB_14046ee55;
    }
    cVar4 = FUN_14028a0f0(param_3 + 0x90);
    if (cVar4 != '\0') goto LAB_14046ee55;
  }
  else {
    plVar7 = plVar11;
    if (0xf < *(ulonglong *)(param_3 + 0x28)) {
      plVar7 = (longlong *)*plVar11;
    }
    if (((lVar10 == 4) && (*(int *)plVar7 == 0x454e4f4e)) ||
       (lVar10 = FUN_140022e20(plVar11,CONCAT71((int7)((ulonglong)lVar10 >> 8),0x2e)), lVar10 != -1)
       ) goto LAB_14046ed99;
LAB_14046ee55:
    *(byte *)(param_3 + 0xfbc) = *(byte *)(param_3 + 0xfbc) | 4;
  }
  cVar4 = FUN_1402c53c0(param_2,"BumpHeight");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_05,"BumpHeight");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_05,param_3 + 0xf34);
  }
  cVar4 = FUN_1402c53c0(param_2,"BumpOffset");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_06,"BumpOffset");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_06,param_3 + 0xf38);
  }
  cVar4 = FUN_1402c53c0(param_2,"Height");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_07,"Height");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_07,param_3 + 0xf30);
  }
  cVar4 = FUN_1402c53c0(param_2,"Depth");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_08,"Depth");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_08,param_3 + 0xf30);
  }
  if (((*(float *)(param_3 + 0xf30) != -1e+38) && (*(float *)(param_1 + 0x1118) != -1e+38)) &&
     ((*(float *)(param_3 + 0xf30) != *(float *)(param_1 + 0x1118) && (param_4 != '\0')))) {
    FUN_1402542a0(local_a0,param_1);
    iVar5 = (int)param_2[9] + -1;
    if ((iVar5 < 0) || ((int)param_2[3] <= iVar5)) {
      uVar17 = 0;
    }
    else {
      uVar17 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
    }
    plVar11 = param_2 + 0x85;
    if (0xf < (ulonglong)param_2[0x88]) {
      plVar11 = (longlong *)*plVar11;
    }
    FUN_14029ddb0(plVar11,uVar17);
    if (0xf < uStack_88) {
      if ((0xfff < uStack_88 + 1) &&
         (0x1f < (local_a0._0_8_ - *(longlong *)(local_a0._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  local_b8 = 0x3f8000003f800000;
  uStack_b0 = 0x3f8000003f800000;
  *(byte *)((longlong)param_2 + 0x3a9) = *(byte *)((longlong)param_2 + 0x3a9) & 0xfb | 2;
  cVar4 = FUN_1402c53c0(param_2,"ModulateColor");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_09,"ModulateColor");
  }
  else {
    cVar4 = FUN_1402c6f00(extraout_XMM0_Qa_09,&local_b8);
  }
  if (cVar4 != '\0') {
    *(undefined4 *)(param_3 + 0xf48) = (undefined4)local_b8;
    *(undefined4 *)(param_3 + 0xf4c) = local_b8._4_4_;
    *(undefined4 *)(param_3 + 0xf50) = (undefined4)uStack_b0;
    *(undefined4 *)(param_3 + 0xf60) = uStack_b0._4_4_;
  }
  *(byte *)((longlong)param_2 + 0x3a9) = *(byte *)((longlong)param_2 + 0x3a9) & 0xfd | 4;
  cVar4 = FUN_1402c53c0(param_2,"GlowColor");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_10,"GlowColor");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Qa_10,param_3 + 0xf54);
  }
  cVar4 = FUN_1402c53c0(param_2,"Gamma");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_11,"Gamma");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_11,param_3 + 0xf44);
  }
  cVar4 = FUN_1402c53c0(param_2,"Opacity");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_12,"Opacity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_12,param_3 + 0xf60);
  }
  cVar4 = FUN_1402c53c0(param_2,"ModulateBright");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_13,"ModulateBright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_13,param_3 + 0xf64);
  }
  cVar4 = FUN_1402c53c0(param_2,"GlowBright");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_14,"GlowBright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_14,param_3 + 0xf68);
  }
  cVar4 = FUN_1402c53c0(param_2,"TempMapMaxTemp");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_15,"TempMapMaxTemp");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_15,param_3 + 0xf6c);
  }
  cVar4 = FUN_1402c53c0(param_2,"Lommel");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_16,"Lommel");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_16,param_3 + 0xf8c);
  }
  cVar4 = FUN_1402c53c0(param_2,"Hapke");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_17,"Hapke");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_17,param_3 + 0xf8c);
  }
  cVar4 = FUN_1402c53c0(param_2,"SpotBright");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_18,"SpotBright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_18,param_3 + 0xf90);
  }
  cVar4 = FUN_1402c53c0(param_2,"SpotWidth");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_19,"SpotWidth");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_19,param_3 + 0xf94);
  }
  cVar4 = FUN_1402c53c0(param_2,"SpotBrightCB");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_20,"SpotBrightCB");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_20,param_3 + 0xf98);
  }
  cVar4 = FUN_1402c53c0(param_2,"SpotWidthCB");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_21,"SpotWidthCB");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_21,param_3 + 0xf9c);
  }
  cVar4 = FUN_1402c53c0(param_2,"SubsurfScatBright");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_22,"SubsurfScatBright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_22,param_3 + 4000);
  }
  cVar4 = FUN_1402c53c0(param_2,"SubsurfScatPower");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_23,"SubsurfScatPower");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_23,param_3 + 0xfa4);
  }
  cVar4 = FUN_1402c53c0(param_2,"DayAmbient");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_24,"DayAmbient");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_24,param_3 + 0xfa8);
  }
  cVar4 = FUN_1402c53c0(param_2,"Density");
  if (cVar4 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Qa_25,"Density");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Qa_25,param_1 + 0x15e0);
  }
  cVar4 = FUN_1402c53c0(param_2,"BottomCompositon");
  if (cVar4 == '\0') {
    cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_26,"BottomCompositon");
  }
  else {
    cVar4 = FUN_1402c8860(extraout_XMM0_Qa_26,&local_80);
  }
  uVar3 = local_70;
  if (cVar4 != '\0') {
    local_a0 = ZEXT816(0);
    local_90 = 0;
    pauVar6 = (undefined1 (*) [16])&local_80;
    if (0xf < uStack_68) {
      pauVar6 = local_80;
    }
    if (0x7fffffffffffffff < local_70) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (local_70 < 0x10) {
      uStack_88 = 0xf;
      local_a0 = *pauVar6;
      local_90 = local_70;
      puVar13 = local_a0._0_8_;
      uVar17 = local_a0._0_4_;
      uVar18 = local_a0._4_4_;
      uVar19 = local_a0._8_4_;
      uVar20 = local_a0._12_4_;
    }
    else {
      uVar15 = local_70 | 0xf;
      if (uVar15 < 0x8000000000000000) {
        if (uVar15 < 0x16) {
          uVar15 = 0x16;
        }
      }
      else {
        uVar15 = 0x7fffffffffffffff;
      }
      puVar13 = (undefined1 *)FUN_14001ae20(uVar15 + 1);
      local_a0._0_8_ = puVar13;
      local_90 = uVar3;
      uStack_88 = uVar15;
      FUN_1405f3b80(puVar13,pauVar6);
      uVar17 = local_a0._0_4_;
      uVar18 = local_a0._4_4_;
      uVar19 = local_a0._8_4_;
      uVar20 = local_a0._12_4_;
    }
    iVar5 = 0;
    if (uVar3 != 0) {
      lVar10 = 0;
      while( true ) {
        puVar8 = local_a0;
        if (0xf < uVar15) {
          puVar8 = puVar13;
        }
        cVar4 = puVar8[lVar10];
        cVar2 = cVar4 + ' ';
        if (0x19 < (byte)(cVar4 + 0xbfU)) {
          cVar2 = cVar4;
        }
        puVar8 = local_a0;
        if (0xf < uVar15) {
          puVar8 = puVar13;
        }
        puVar8[lVar10] = cVar2;
        iVar5 = iVar5 + 1;
        lVar10 = lVar10 + 1;
        if (local_90 <= (ulonglong)(longlong)iVar5) break;
        puVar13 = (undefined1 *)local_a0._0_8_;
        uVar15 = uStack_88;
      }
      uVar17 = local_a0._0_4_;
      uVar18 = local_a0._4_4_;
      uVar19 = local_a0._8_4_;
      uVar20 = local_a0._12_4_;
    }
    if (0xf < uStack_68) {
      if ((0xfff < uStack_68 + 1) &&
         (0x1f < (ulonglong)((longlong)local_80 + (-8 - *(longlong *)(local_80[-1] + 8))))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_80 = (undefined1 (*) [16])CONCAT44(uVar18,uVar17);
    uStack_78._4_4_ = uVar20;
    uStack_78._0_4_ = uVar19;
    local_70 = local_90;
    uStack_68 = uStack_88;
    piVar1 = (int *)CONCAT44(uVar18,uVar17);
    piVar9 = (int *)&local_80;
    if (0xf < uStack_88) {
      piVar9 = piVar1;
    }
    if (local_90 == 5) {
      iVar5 = *piVar9 + -0x6b636f72;
      if (iVar5 == 0) {
        iVar5 = *(byte *)(piVar9 + 1) - 0x73;
      }
      if (iVar5 == 0) {
        *(uint *)(param_1 + 0x15f8) = *(uint *)(param_1 + 0x15f8) | 0x18;
        goto LAB_14046f681;
      }
    }
    piVar9 = (int *)&local_80;
    if (0xf < uStack_88) {
      piVar9 = piVar1;
    }
    if (local_90 == 5) {
      iVar5 = *piVar9 + -0x76656369;
      if (iVar5 == 0) {
        iVar5 = *(byte *)(piVar9 + 1) - 0x69;
      }
      if (iVar5 == 0) {
        *(uint *)(param_1 + 0x15f8) = *(uint *)(param_1 + 0x15f8) | 0x48;
        goto LAB_14046f681;
      }
    }
    piVar9 = (int *)&local_80;
    if (0xf < uStack_88) {
      piVar9 = piVar1;
    }
    if (local_90 == 6) {
      iVar5 = *piVar9 + -0x76656369;
      if (iVar5 == 0) {
        iVar5 = *(ushort *)(piVar9 + 1) - 0x6969;
      }
      if (iVar5 == 0) {
        *(uint *)(param_1 + 0x15f8) = *(uint *)(param_1 + 0x15f8) | 0x88;
        goto LAB_14046f681;
      }
    }
    if (param_4 != '\0') {
      FUN_1402542a0(local_a0,param_1);
      iVar5 = (int)param_2[9] + -1;
      if ((iVar5 < 0) || ((int)param_2[3] <= iVar5)) {
        uVar17 = 0;
      }
      else {
        uVar17 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
      }
      plVar11 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar11 = (longlong *)*plVar11;
      }
      FUN_14029ddb0(plVar11,uVar17);
      if (0xf < uStack_88) {
        if ((0xfff < uStack_88 + 1) &&
           (0x1f < (local_a0._0_8_ - *(longlong *)(local_a0._0_8_ + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
LAB_14046f681:
  uVar17 = *(undefined4 *)
            ((longlong)param_2 + (longlong)*(int *)((longlong)param_2 + 0x4c) * 4 + 0x154);
  *(int *)((longlong)param_2 + 0x4c) = *(int *)((longlong)param_2 + 0x4c) + 1;
  *(undefined4 *)(param_2 + 9) = uVar17;
  cVar4 = FUN_1402c82d0(param_2,"Composition");
  if (cVar4 != '\0') {
    pfVar14 = (float *)(param_1 + 0x14f0);
    lVar10 = 0x14f0;
    puVar12 = &DAT_140674e30;
    lVar16 = 0x1c;
    do {
      cVar4 = FUN_1402c53c0(param_2,puVar12);
      if (cVar4 == '\0') {
        cVar4 = FUN_1402c4fd0(extraout_XMM0_Qa_27,puVar12);
      }
      else {
        cVar4 = FUN_1402c89e0(extraout_XMM0_Qa_27,lVar10 + param_1);
      }
      if (cVar4 != '\0') {
        *pfVar14 = *pfVar14 * 0.01;
        *(ulonglong *)(param_1 + 0x11c0) = *(ulonglong *)(param_1 + 0x11c0) | 0x400000;
      }
      lVar10 = lVar10 + 4;
      puVar12 = puVar12 + 0x68;
      pfVar14 = pfVar14 + 1;
      lVar16 = lVar16 + -1;
    } while (lVar16 != 0);
    if ((*(uint *)(param_1 + 0x11c0) >> 0x16 & 1) != 0) {
      *(undefined4 *)(param_1 + 0x15d4) = 0x3f800000;
    }
  }
  iVar5 = *(int *)((longlong)param_2 + 0x4c);
  *(int *)((longlong)param_2 + 0x4c) = iVar5 + -1;
  *(undefined4 *)(param_2 + 9) = *(undefined4 *)((longlong)param_2 + (longlong)iVar5 * 4 + 0x150);
  if (0xf < uStack_68) {
    if ((0xfff < uStack_68 + 1) &&
       (0x1f < (ulonglong)((longlong)local_80 + (-8 - *(longlong *)(local_80[-1] + 8))))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return 1;
}



/* 14046f840  FUN_14046f840  size=8443 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Removing unreachable block (ram,0x00014047038d) */
/* WARNING: Removing unreachable block (ram,0x0001404703b3) */
/* WARNING: Removing unreachable block (ram,0x000140470347) */
/* WARNING: Removing unreachable block (ram,0x000140470370) */
/* WARNING: Removing unreachable block (ram,0x00014046fdfe) */
/* WARNING: Removing unreachable block (ram,0x000140470367) */
/* WARNING: Removing unreachable block (ram,0x000140470378) */
/* WARNING: Removing unreachable block (ram,0x0001404703aa) */
/* WARNING: Removing unreachable block (ram,0x0001404703bb) */
/* [analysis] opengl-renderer; 8443 bytes, 2005 instrs, 374 branches; api: FUN_14014aa00; resolves:
   GlowMode, GlowMap, GlowColor, GlowBright; text: "DiffMapAlpha" "Body "%s" has invalid
   Surface.DiffMapAlpha value: "%s" " "GlowMode" "Body "%s" has invalid Surface.GlowMode value: "%s"
   " "DiffMap" "SpecMap"; callers: 1, callees: 17 */

undefined8 FUN_14046f840(undefined8 *param_1,longlong *param_2,char param_3)

{
  longlong lVar1;
  size_t _Size;
  size_t sVar2;
  char cVar3;
  int iVar4;
  longlong ******pppppplVar5;
  longlong lVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  longlong *plVar9;
  undefined4 uVar10;
  undefined8 *puVar11;
  int iVar12;
  longlong lVar13;
  longlong lVar14;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined4 extraout_XMM0_Da_04;
  undefined4 extraout_XMM0_Da_05;
  undefined4 extraout_XMM0_Da_06;
  undefined4 extraout_XMM0_Da_07;
  undefined4 extraout_XMM0_Da_08;
  undefined4 extraout_XMM0_Da_09;
  undefined4 extraout_XMM0_Da_10;
  undefined4 extraout_XMM0_Da_11;
  undefined4 extraout_XMM0_Da_12;
  undefined4 extraout_XMM0_Da_13;
  undefined4 extraout_XMM0_Da_14;
  undefined4 extraout_XMM0_Da_15;
  undefined4 extraout_XMM0_Da_16;
  undefined4 extraout_XMM0_Da_17;
  undefined4 extraout_XMM0_Da_18;
  undefined4 extraout_XMM0_Da_19;
  undefined4 extraout_XMM0_Da_20;
  undefined4 extraout_XMM0_Da_21;
  undefined4 extraout_XMM0_Da_22;
  undefined4 extraout_XMM0_Da_23;
  undefined4 extraout_XMM0_Da_24;
  undefined4 extraout_XMM0_Da_25;
  undefined4 extraout_XMM0_Da_26;
  undefined4 extraout_XMM0_Da_27;
  undefined4 extraout_XMM0_Da_28;
  undefined4 extraout_XMM0_Da_29;
  undefined4 extraout_XMM0_Da_30;
  undefined4 extraout_XMM0_Da_31;
  undefined4 extraout_XMM0_Da_32;
  undefined4 extraout_XMM0_Da_33;
  undefined4 extraout_XMM0_Da_34;
  undefined4 extraout_XMM0_Da_35;
  undefined4 extraout_XMM0_Da_36;
  undefined4 extraout_XMM0_Da_37;
  undefined4 extraout_XMM0_Da_38;
  undefined4 extraout_XMM0_Da_39;
  undefined4 extraout_XMM0_Da_40;
  undefined4 extraout_XMM0_Da_41;
  undefined4 extraout_XMM0_Da_42;
  undefined4 extraout_XMM0_Da_43;
  undefined4 extraout_XMM0_Da_44;
  undefined4 extraout_XMM0_Da_45;
  undefined4 extraout_XMM0_Da_46;
  undefined4 extraout_XMM0_Da_47;
  undefined4 extraout_XMM0_Da_48;
  undefined4 extraout_XMM0_Da_49;
  undefined4 extraout_XMM0_Da_50;
  undefined4 extraout_XMM0_Da_51;
  undefined4 extraout_XMM0_Da_52;
  undefined4 extraout_XMM0_Da_53;
  undefined4 extraout_XMM0_Da_54;
  undefined4 extraout_XMM0_Da_55;
  undefined4 extraout_XMM0_Da_56;
  undefined4 extraout_XMM0_Da_57;
  undefined4 extraout_XMM0_Da_58;
  undefined4 extraout_XMM0_Da_59;
  undefined4 extraout_XMM0_Da_60;
  undefined4 extraout_XMM0_Da_61;
  undefined4 extraout_XMM0_Da_62;
  undefined4 extraout_XMM0_Da_63;
  undefined4 extraout_XMM0_Da_64;
  undefined4 extraout_XMM0_Da_65;
  undefined4 extraout_XMM0_Da_66;
  undefined4 extraout_XMM0_Da_67;
  undefined4 extraout_XMM0_Da_68;
  undefined4 extraout_XMM0_Da_69;
  undefined4 extraout_XMM0_Da_70;
  undefined4 extraout_XMM0_Da_71;
  undefined4 extraout_XMM0_Da_72;
  undefined4 extraout_XMM0_Da_73;
  undefined4 extraout_XMM0_Da_74;
  undefined4 extraout_XMM0_Da_75;
  undefined4 extraout_XMM0_Da_76;
  undefined4 extraout_XMM0_Da_77;
  undefined4 extraout_XMM0_Da_78;
  undefined4 extraout_XMM0_Da_79;
  undefined4 extraout_XMM0_Da_80;
  undefined4 extraout_XMM0_Da_81;
  undefined4 extraout_XMM0_Da_82;
  undefined4 extraout_XMM0_Da_83;
  undefined4 extraout_XMM0_Da_84;
  undefined4 extraout_XMM0_Da_85;
  undefined4 extraout_XMM0_Da_86;
  undefined4 extraout_XMM0_Da_87;
  undefined4 extraout_XMM0_Da_88;
  undefined4 extraout_XMM0_Da_89;
  undefined4 extraout_XMM0_Da_90;
  undefined4 extraout_XMM0_Da_91;
  undefined4 extraout_XMM0_Da_92;
  undefined4 extraout_XMM0_Da_93;
  undefined4 extraout_XMM0_Da_94;
  undefined4 extraout_XMM0_Da_95;
  undefined4 extraout_XMM0_Da_96;
  undefined4 extraout_XMM0_Da_97;
  undefined4 extraout_XMM0_Da_98;
  undefined4 extraout_XMM0_Da_99;
  undefined4 extraout_XMM0_Da_x00100;
  undefined4 extraout_XMM0_Da_x00101;
  undefined4 extraout_XMM0_Da_x00102;
  undefined4 extraout_XMM0_Da_x00103;
  undefined4 extraout_XMM0_Da_x00104;
  undefined4 extraout_XMM0_Da_x00105;
  undefined4 extraout_XMM0_Da_x00106;
  undefined4 extraout_XMM0_Da_x00107;
  undefined4 extraout_XMM0_Da_x00108;
  undefined4 extraout_XMM0_Da_x00109;
  undefined4 extraout_XMM0_Da_x00110;
  undefined4 extraout_XMM0_Da_x00111;
  undefined4 extraout_XMM0_Da_x00112;
  undefined4 extraout_XMM0_Da_x00113;
  undefined4 extraout_XMM0_Da_x00114;
  undefined4 extraout_XMM0_Da_x00115;
  undefined4 extraout_XMM0_Da_x00116;
  undefined4 extraout_XMM0_Da_x00117;
  undefined4 extraout_XMM0_Da_x00118;
  undefined4 extraout_XMM0_Da_x00119;
  undefined4 extraout_XMM0_Da_x00120;
  undefined4 extraout_XMM0_Da_x00121;
  undefined4 extraout_XMM0_Da_x00122;
  undefined4 extraout_XMM0_Da_x00123;
  undefined4 extraout_XMM0_Da_x00124;
  undefined4 extraout_XMM0_Da_x00125;
  undefined1 auStackY_f8 [32];
  undefined4 local_b8;
  undefined4 uStack_b4;
  undefined4 uStack_b0;
  undefined4 uStack_ac;
  longlong ******local_a0;
  undefined8 uStack_98;
  size_t local_90;
  ulonglong local_88;
  longlong local_80 [3];
  ulonglong local_68;
  ulonglong local_60;
  
  local_60 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  lVar13 = 0;
  uStack_98 = 0;
  local_90 = 0;
  local_88 = 0xf;
  local_a0 = (longlong ******)0x0;
  cVar3 = FUN_1402c53c0(param_2,"DiffMapAlpha");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Da,"DiffMapAlpha");
  }
  else {
    cVar3 = FUN_1402c8860(extraout_XMM0_Da,&local_a0,1);
  }
  if (cVar3 != '\0') {
    pppppplVar5 = (longlong ******)&local_a0;
    if (0xf < local_88) {
      pppppplVar5 = local_a0;
    }
    if ((local_90 == 4) && (*(int *)pppppplVar5 == 0x656e6f4e)) {
      *(undefined4 *)(param_1 + 0x3d) = 1;
    }
    else {
      pppppplVar5 = (longlong ******)&local_a0;
      if (0xf < local_88) {
        pppppplVar5 = local_a0;
      }
      if (((local_90 == 5) && (*(int *)pppppplVar5 == 0x65746157)) &&
         (*(char *)((longlong)pppppplVar5 + 4) == 'r')) {
        *(undefined4 *)(param_1 + 0x3d) = 3;
      }
      else {
        pppppplVar5 = (longlong ******)&local_a0;
        if (0xf < local_88) {
          pppppplVar5 = local_a0;
        }
        if (((local_90 == 3) && (*(short *)pppppplVar5 == 0x6349)) &&
           (*(char *)((longlong)pppppplVar5 + 2) == 'e')) {
          *(undefined4 *)(param_1 + 0x3d) = 2;
        }
        else {
          pppppplVar5 = (longlong ******)&local_a0;
          if (0xf < local_88) {
            pppppplVar5 = local_a0;
          }
          if (((local_90 == 6) && (*(int *)pppppplVar5 == 0x6e617254)) &&
             (*(short *)((longlong)pppppplVar5 + 4) == 0x7073)) {
            *(undefined4 *)(param_1 + 0x3d) = 4;
          }
          else if (param_3 != '\0') {
            FUN_1402542a0(local_80,param_1);
            iVar12 = (int)param_2[9] + -1;
            if ((iVar12 < 0) || ((int)param_2[3] <= iVar12)) {
              uVar10 = 0;
            }
            else {
              uVar10 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
            }
            plVar9 = param_2 + 0x85;
            if (0xf < (ulonglong)param_2[0x88]) {
              plVar9 = (longlong *)*plVar9;
            }
            FUN_14029ddb0(plVar9,uVar10);
            if (0xf < local_68) {
              if ((0xfff < local_68 + 1) &&
                 (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
        }
      }
    }
  }
  cVar3 = FUN_1402c53c0(param_2,"GlowMode");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Da_00,"GlowMode");
  }
  else {
    cVar3 = FUN_1402c8860(extraout_XMM0_Da_00,&local_a0,1);
  }
  if (cVar3 != '\0') {
    pppppplVar5 = (longlong ******)&local_a0;
    if (0xf < local_88) {
      pppppplVar5 = local_a0;
    }
    if (((local_90 == 9) && (*pppppplVar5 == (longlong *****)0x6e656e616d726550)) &&
       (*(char *)(pppppplVar5 + 1) == 't')) {
      *(undefined4 *)((longlong)param_1 + 0x1ec) = 0;
    }
    else {
      pppppplVar5 = (longlong ******)&local_a0;
      if (0xf < local_88) {
        pppppplVar5 = local_a0;
      }
      if (((local_90 == 5) && (*(int *)pppppplVar5 == 0x6867694e)) &&
         (*(char *)((longlong)pppppplVar5 + 4) == 't')) {
        *(undefined4 *)((longlong)param_1 + 0x1ec) = 1;
      }
      else if (param_3 != '\0') {
        FUN_1402542a0(local_80,param_1);
        iVar12 = (int)param_2[9] + -1;
        if ((iVar12 < 0) || ((int)param_2[3] <= iVar12)) {
          uVar10 = 0;
        }
        else {
          uVar10 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
        }
        plVar9 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar9 = (longlong *)*plVar9;
        }
        FUN_14029ddb0(plVar9,uVar10);
        if (0xf < local_68) {
          if ((0xfff < local_68 + 1) &&
             (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
    }
  }
  cVar3 = FUN_1402c53c0(param_2,"DiffMap");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_01,"DiffMap");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Da_01,param_1 + 0x3e,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"SpecMap");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_02,"SpecMap");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Da_02,param_1 + 0x42,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"BumpMap");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_03,"BumpMap");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Da_03,param_1 + 0x46,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"GlowMap");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_04,"GlowMap");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Da_04,param_1 + 0x4a,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"TempMap");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_05,"TempMap");
  }
  else {
    FUN_1402c8860(extraout_XMM0_Da_05,param_1 + 0x4e,1);
  }
  plVar9 = param_1 + 0x3e;
  lVar6 = param_1[0x40];
  if (lVar6 == 0) {
LAB_14046fcc9:
    plVar9 = param_1 + 0x42;
    lVar6 = param_1[0x44];
    if (lVar6 != 0) {
      plVar7 = plVar9;
      if (0xf < (ulonglong)param_1[0x45]) {
        plVar7 = (longlong *)*plVar9;
      }
      if (((lVar6 != 4) || (*(int *)plVar7 != 0x454e4f4e)) &&
         (lVar6 = FUN_140022e20(plVar9,CONCAT71((int7)((ulonglong)lVar6 >> 8),0x2e),0), lVar6 == -1)
         ) goto LAB_14046fd5f;
    }
    plVar9 = param_1 + 0x46;
    lVar6 = param_1[0x48];
    if (lVar6 != 0) {
      plVar7 = plVar9;
      if (0xf < (ulonglong)param_1[0x49]) {
        plVar7 = (longlong *)*plVar9;
      }
      if (((lVar6 != 4) || (*(int *)plVar7 != 0x454e4f4e)) &&
         (lVar6 = FUN_140022e20(plVar9,CONCAT71((int7)((ulonglong)lVar6 >> 8),0x2e),0), lVar6 == -1)
         ) goto LAB_14046fd5f;
    }
    cVar3 = FUN_14028a0f0(param_1 + 0x4a);
    if ((cVar3 == '\0') && (cVar3 = FUN_14028a0f0(param_1 + 0x4e), cVar3 == '\0'))
    goto LAB_14046fd66;
  }
  else {
    plVar7 = plVar9;
    if (0xf < (ulonglong)param_1[0x41]) {
      plVar7 = (longlong *)*plVar9;
    }
    if (((lVar6 == 4) && (*(int *)plVar7 == 0x454e4f4e)) ||
       (lVar6 = FUN_140022e20(plVar9,CONCAT71((int7)((ulonglong)lVar6 >> 8),0x2e),0), lVar6 != -1))
    goto LAB_14046fcc9;
  }
LAB_14046fd5f:
  *(byte *)((longlong)param_1 + 0x119c) = *(byte *)((longlong)param_1 + 0x119c) | 4;
LAB_14046fd66:
  if ((param_1[0x40] != 0) && (param_1[0x48] == 0)) {
    *(undefined8 *)((longlong)param_1 + 0x1114) = 0;
  }
  cVar3 = FUN_1402c53c0(param_2,"BumpHeight");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_06,"BumpHeight");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_06,(longlong)param_1 + 0x1114,1);
  }
  cVar3 = FUN_1402c53c0(param_2,"BumpOffset");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_07,"BumpOffset");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_07,param_1 + 0x223,1);
  }
  FUN_1402c7a30(param_2,"FlipMap");
  local_b8 = 0x3f800000;
  uStack_b4 = 0x3f800000;
  uStack_b0 = 0x3f800000;
  uStack_ac = 0x3f800000;
  *(byte *)((longlong)param_2 + 0x3a9) = *(byte *)((longlong)param_2 + 0x3a9) & 0xfb | 2;
  cVar3 = FUN_1402c53c0(param_2,"ModulateColor");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Da_08,"ModulateColor");
  }
  else {
    cVar3 = FUN_1402c6f00(extraout_XMM0_Da_08,&local_b8);
  }
  if (cVar3 != '\0') {
    *(undefined4 *)(param_1 + 0x225) = local_b8;
    *(undefined4 *)((longlong)param_1 + 0x112c) = uStack_b4;
    *(undefined4 *)(param_1 + 0x226) = uStack_b0;
    *(undefined4 *)(param_1 + 0x228) = uStack_ac;
  }
  *(byte *)((longlong)param_2 + 0x3a9) = *(byte *)((longlong)param_2 + 0x3a9) & 0xfd | 4;
  cVar3 = FUN_1402c53c0(param_2,"GlowColor");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_09,"GlowColor");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Da_09,(longlong)param_1 + 0x1134);
  }
  cVar3 = FUN_1402c53c0(param_2,"Gamma");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_10,"Gamma");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_10,(longlong)param_1 + 0x1124);
  }
  cVar3 = FUN_1402c53c0(param_2,"ModulateBright");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_11,"ModulateBright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_11,(longlong)param_1 + 0x1144);
  }
  cVar3 = FUN_1402c53c0(param_2,"Opacity");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_12,"Opacity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_12,param_1 + 0x228);
  }
  cVar3 = FUN_1402c53c0(param_2,"GlowBright");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_13,"GlowBright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_13,param_1 + 0x229);
  }
  cVar3 = FUN_1402c53c0(param_2,"TempMapMaxTemp");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_14,"TempMapMaxTemp");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_14,(longlong)param_1 + 0x114c);
  }
  cVar3 = FUN_1402c53c0(param_2,"SpecularBright");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Da_15,"SpecularBright");
  }
  else {
    cVar3 = FUN_1402c89e0(extraout_XMM0_Da_15,param_1 + 0x22a);
  }
  if (cVar3 != '\0') {
    *(undefined4 *)((longlong)param_1 + 0x1154) = *(undefined4 *)(param_1 + 0x22a);
  }
  cVar3 = FUN_1402c53c0(param_2,"SpecBrightWater");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_16,"SpecBrightWater");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_16,param_1 + 0x22a);
  }
  cVar3 = FUN_1402c53c0(param_2,"SpecBrightIce");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_17,"SpecBrightIce");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_17,(longlong)param_1 + 0x1154);
  }
  cVar3 = FUN_1402c53c0(param_2,"SpecularScale");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_18,"SpecularScale");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_18,param_1 + 0x22c);
  }
  cVar3 = FUN_1402c53c0(param_2,"SpecularPower");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_19,"SpecularPower");
  }
  else {
    iVar12 = (int)param_2[9];
    lVar6 = (longlong)iVar12;
    if (iVar12 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar12 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar6 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar6 * 0x28),&DAT_14069165c);
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar9 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar9 = (longlong *)*plVar9;
        }
        FUN_14029ddb0(plVar9,*(undefined4 *)(lVar1 + 0x1c + lVar6 * 0x28));
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar6 * 0x28));
      }
    }
  }
  cVar3 = FUN_1402c53c0(param_2,"SpecPower");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_20,"SpecPower");
  }
  else {
    iVar12 = (int)param_2[9];
    lVar6 = (longlong)iVar12;
    if (iVar12 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar12 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar6 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar6 * 0x28),&DAT_14069165c);
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar9 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar9 = (longlong *)*plVar9;
        }
        FUN_14029ddb0(plVar9,*(undefined4 *)(lVar1 + 0x1c + lVar6 * 0x28));
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar6 * 0x28));
      }
    }
  }
  cVar3 = FUN_1402c53c0(param_2,"SpecPowerWater");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_21,"SpecPowerWater");
  }
  else {
    iVar12 = (int)param_2[9];
    lVar6 = (longlong)iVar12;
    if (iVar12 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar12 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar6 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar6 * 0x28),&DAT_14069165c);
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar9 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar9 = (longlong *)*plVar9;
        }
        FUN_14029ddb0(plVar9,*(undefined4 *)(lVar1 + 0x1c + lVar6 * 0x28));
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar6 * 0x28));
      }
    }
  }
  cVar3 = FUN_1402c53c0(param_2,"SpecPowerIce");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_22,"SpecPowerIce");
  }
  else {
    iVar12 = (int)param_2[9];
    lVar6 = (longlong)iVar12;
    if (iVar12 < (int)param_2[3]) {
      *(int *)(param_2 + 9) = iVar12 + 1;
      lVar1 = *param_2;
      if (*(int *)(lVar1 + lVar6 * 0x28) == 7) {
        FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar6 * 0x28),&DAT_14069165c);
      }
      else if ((*(byte *)(param_2 + 0x75) & 2) == 0) {
        plVar9 = param_2 + 0x85;
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar9 = (longlong *)*plVar9;
        }
        FUN_14029ddb0(plVar9,*(undefined4 *)(lVar1 + 0x1c + lVar6 * 0x28));
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar6 * 0x28));
      }
    }
  }
  cVar3 = FUN_1402c53c0(param_2,"RoughnessWater");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_23,"RoughnessWater");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_23,param_1 + 0x22b);
  }
  cVar3 = FUN_1402c53c0(param_2,"RoughnessIce");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_24,"RoughnessIce");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_24,(longlong)param_1 + 0x115c);
  }
  cVar3 = FUN_1402c53c0(param_2,"RoughnessBias");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_25,"RoughnessBias");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_25,(longlong)param_1 + 0x1164);
  }
  cVar3 = FUN_1402c53c0(param_2,"RoughnessScale");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_26,"RoughnessScale");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_26,param_1 + 0x22d);
  }
  cVar3 = FUN_1402c53c0(param_2,"Lommel");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_27,"Lommel");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_27,(longlong)param_1 + 0x116c);
  }
  cVar3 = FUN_1402c53c0(param_2,"Hapke");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_28,"Hapke");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_28,(longlong)param_1 + 0x116c);
  }
  cVar3 = FUN_1402c53c0(param_2,"SpotBright");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_29,"SpotBright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_29,param_1 + 0x22e);
  }
  cVar3 = FUN_1402c53c0(param_2,"SpotWidth");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_30,"SpotWidth");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_30,(longlong)param_1 + 0x1174);
  }
  cVar3 = FUN_1402c53c0(param_2,"SpotBrightCB");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_31,"SpotBrightCB");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_31,param_1 + 0x22f);
  }
  cVar3 = FUN_1402c53c0(param_2,"SpotWidthCB");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_32,"SpotWidthCB");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_32,(longlong)param_1 + 0x117c);
  }
  cVar3 = FUN_1402c53c0(param_2,"SubsurfScatBright");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_33,"SubsurfScatBright");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_33,param_1 + 0x230);
  }
  cVar3 = FUN_1402c53c0(param_2,"SubsurfScatPower");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_34,"SubsurfScatPower");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_34,(longlong)param_1 + 0x1184);
  }
  cVar3 = FUN_1402c53c0(param_2,"DayAmbient");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_35,"DayAmbient");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_35,param_1 + 0x231);
  }
  cVar3 = FUN_1402c53c0(param_2,"RingsWinter");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_36,"RingsWinter");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_36,(longlong)param_1 + 0x118c);
  }
  cVar3 = FUN_1402c53c0(param_2,"Exposure");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_37,"Exposure");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_37,param_1 + 0x23b);
  }
  cVar3 = FUN_1402c53c0(param_2,"Style");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_38,"Style");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_38,param_1 + 0x37);
  }
  cVar3 = FUN_1402c53c0(param_2,"SurfStyle");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_39,"SurfStyle");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_39,param_1 + 0x37);
  }
  cVar3 = FUN_1402c53c0(param_2,"Randomize");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_40,"Randomize");
  }
  else {
    FUN_1402c6f00(extraout_XMM0_Da_40,param_1 + 10);
  }
  cVar3 = FUN_1402c53c0(param_2,"Preset");
  if (cVar3 == '\0') {
    cVar3 = FUN_1402c4fd0(extraout_XMM0_Da_41,"Preset");
  }
  else {
    cVar3 = FUN_1402c8860(extraout_XMM0_Da_41,&local_a0);
  }
  sVar2 = local_90;
  lVar6 = DAT_14080b7d8;
  if (cVar3 != '\0') {
    iVar12 = 0;
    lVar1 = (DAT_14080b7e0 - DAT_14080b7d8) +
            SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816(DAT_14080b7e0 - DAT_14080b7d8),8);
    lVar14 = lVar1 >> 0xc;
    lVar1 = lVar1 >> 0x3f;
    if (lVar14 != lVar1) {
      do {
        puVar8 = (undefined8 *)(lVar6 + 0x20 + lVar13);
        pppppplVar5 = (longlong ******)&local_a0;
        if (0xf < local_88) {
          pppppplVar5 = local_a0;
        }
        _Size = *(size_t *)(lVar13 + 0x30 + lVar6);
        if (0xf < (ulonglong)puVar8[3]) {
          puVar8 = (undefined8 *)*puVar8;
        }
        if ((_Size == sVar2) &&
           ((_Size == 0 || (iVar4 = memcmp(puVar8,pppppplVar5,_Size), iVar4 == 0)))) {
          *(int *)(param_1 + 0x3a) = iVar12;
          puVar8 = (undefined8 *)((longlong)iVar12 * 0x1d18 + DAT_14080b7d8 + 0x68);
          if (puVar8 != param_1) {
            puVar11 = param_1;
            if (7 < (ulonglong)param_1[3]) {
              puVar11 = (undefined8 *)*param_1;
            }
            FUN_140018ff0(puVar8,puVar11);
          }
          goto LAB_1404708d7;
        }
        iVar12 = iVar12 + 1;
        lVar13 = lVar13 + 0x1d18;
      } while ((ulonglong)(longlong)iVar12 < (ulonglong)(lVar14 - lVar1));
    }
    if (param_3 != '\0') {
      FUN_1402542a0(local_80,param_1);
      iVar12 = (int)param_2[9] + -1;
      if ((iVar12 < 0) || ((int)param_2[3] <= iVar12)) {
        uVar10 = 0;
      }
      else {
        uVar10 = *(undefined4 *)(*param_2 + -0xc + (longlong)(int)param_2[9] * 0x28);
      }
      plVar9 = param_2 + 0x85;
      if (0xf < (ulonglong)param_2[0x88]) {
        plVar9 = (longlong *)*plVar9;
      }
      FUN_14029ddb0(plVar9,uVar10);
      if (0xf < local_68) {
        if ((0xfff < local_68 + 1) && (0x1f < (local_80[0] - *(longlong *)(local_80[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
LAB_1404708d7:
  cVar3 = FUN_1402c53c0(param_2,"colorDistMagn");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_42,"colorDistMagn");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_42,param_1 + 0xe);
  }
  cVar3 = FUN_1402c53c0(param_2,"colorDistFreq");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_43,"colorDistFreq");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_43,(longlong)param_1 + 0x74);
  }
  cVar3 = FUN_1402c53c0(param_2,"detailScale");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_44,"detailScale");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_44,(longlong)param_1 + 0x1b4);
  }
  cVar3 = FUN_1402c53c0(param_2,"drivenDarkening");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_45,"drivenDarkening");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_45,param_1 + 0xf);
  }
  cVar3 = FUN_1402c53c0(param_2,"seaLevel");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_46,"seaLevel");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_46,param_1 + 0xd);
  }
  cVar3 = FUN_1402c53c0(param_2,"snowLevel");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_47,"snowLevel");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_47,(longlong)param_1 + 0x6c);
  }
  cVar3 = FUN_1402c53c0(param_2,"tropicLatitude");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_48,"tropicLatitude");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_48,(longlong)param_1 + 0x8c);
  }
  cVar3 = FUN_1402c53c0(param_2,"icecapLatitude");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_49,"icecapLatitude");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_49,(longlong)param_1 + 0xb4);
  }
  cVar3 = FUN_1402c53c0(param_2,"icecapHeight");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_50,"icecapHeight");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_50,param_1 + 0x17);
  }
  cVar3 = FUN_1402c53c0(param_2,"climatePole");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_51,"climatePole");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_51,(longlong)param_1 + 0x7c);
  }
  cVar3 = FUN_1402c53c0(param_2,"climateTropic");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_52,"climateTropic");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_52,param_1 + 0x10);
  }
  cVar3 = FUN_1402c53c0(param_2,"climateEquator");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_53,"climateEquator");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_53,(longlong)param_1 + 0x84);
  }
  cVar3 = FUN_1402c53c0(param_2,"heightTempGrad");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_54,"heightTempGrad");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_54,param_1 + 0x16);
  }
  cVar3 = FUN_1402c53c0(param_2,"tropicWidth");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_55,"tropicWidth");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_55,param_1 + 0x11);
  }
  cVar3 = FUN_1402c53c0(param_2,"climateSteppeMin");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_56,"climateSteppeMin");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_56,param_1 + 0x12);
  }
  cVar3 = FUN_1402c53c0(param_2,"climateSteppeMax");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_57,"climateSteppeMax");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_57,(longlong)param_1 + 0x94);
  }
  cVar3 = FUN_1402c53c0(param_2,"climateForestMin");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_58,"climateForestMin");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_58,param_1 + 0x14);
  }
  cVar3 = FUN_1402c53c0(param_2,"climateForestMax");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_59,"climateForestMax");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_59,(longlong)param_1 + 0xa4);
  }
  cVar3 = FUN_1402c53c0(param_2,"climateGrassMin");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_60,"climateGrassMin");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_60,param_1 + 0x13);
  }
  cVar3 = FUN_1402c53c0(param_2,"climateGrassMax");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_61,"climateGrassMax");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_61,(longlong)param_1 + 0x9c);
  }
  cVar3 = FUN_1402c53c0(param_2,"humidity");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_62,"humidity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_62,param_1 + 0x15);
  }
  cVar3 = FUN_1402c53c0(param_2,"beachWidth");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_63,"beachWidth");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_63,(longlong)param_1 + 0xac);
  }
  cVar3 = FUN_1402c53c0(param_2,"mainFreq");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_64,"mainFreq");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_64,(longlong)param_1 + 0x5c);
  }
  cVar3 = FUN_1402c53c0(param_2,"venusMagn");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_65,"venusMagn");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_65,param_1 + 0xc);
  }
  cVar3 = FUN_1402c53c0(param_2,"venusFreq");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_66,"venusFreq");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_66,(longlong)param_1 + 100);
  }
  cVar3 = FUN_1402c53c0(param_2,"mareFreq");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_67,"mareFreq");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_67,(longlong)param_1 + 0xc4);
  }
  cVar3 = FUN_1402c53c0(param_2,"mareDensity");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_68,"mareDensity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_68,param_1 + 0x19);
  }
  cVar3 = FUN_1402c53c0(param_2,"terraceProb");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_69,"terraceProb");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_69,(longlong)param_1 + 0xbc);
  }
  cVar3 = FUN_1402c53c0(param_2,"erosion");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_70,"erosion");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_70,param_1 + 0x18);
  }
  cVar3 = FUN_1402c53c0(param_2,"montesMagn");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_71,"montesMagn");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_71,(longlong)param_1 + 0xcc);
  }
  cVar3 = FUN_1402c53c0(param_2,"montesFreq");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_72,"montesFreq");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_72,param_1 + 0x1a);
  }
  cVar3 = FUN_1402c53c0(param_2,"montesFraction");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_73,"montesFraction");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_73,(longlong)param_1 + 0xd4);
  }
  cVar3 = FUN_1402c53c0(param_2,"montesSpiky");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_74,"montesSpiky");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_74,param_1 + 0x1b);
  }
  cVar3 = FUN_1402c53c0(param_2,"dunesMagn");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_75,"dunesMagn");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_75,(longlong)param_1 + 0xdc);
  }
  cVar3 = FUN_1402c53c0(param_2,"dunesFreq");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_76,"dunesFreq");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_76,param_1 + 0x1c);
  }
  cVar3 = FUN_1402c53c0(param_2,"dunesFraction");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_77,"dunesFraction");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_77,(longlong)param_1 + 0xe4);
  }
  cVar3 = FUN_1402c53c0(param_2,"hillsMagn");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_78,"hillsMagn");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_78,param_1 + 0x1d);
  }
  cVar3 = FUN_1402c53c0(param_2,"hillsFreq");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_79,"hillsFreq");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_79,(longlong)param_1 + 0xec);
  }
  cVar3 = FUN_1402c53c0(param_2,"hillsFraction");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_80,"hillsFraction");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_80,param_1 + 0x1e);
  }
  cVar3 = FUN_1402c53c0(param_2,"hills2Fraction");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_81,"hills2Fraction");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_81,(longlong)param_1 + 0xf4);
  }
  cVar3 = FUN_1402c53c0(param_2,"canyonsMagn");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_82,"canyonsMagn");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_82,param_1 + 0x24);
  }
  cVar3 = FUN_1402c53c0(param_2,"canyonsFreq");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_83,"canyonsFreq");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_83,(longlong)param_1 + 0x124);
  }
  cVar3 = FUN_1402c53c0(param_2,"canyonsFraction");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_84,"canyonsFraction");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_84,param_1 + 0x25);
  }
  cVar3 = FUN_1402c53c0(param_2,"canyonFraction");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_85,"canyonFraction");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_85,param_1 + 0x25);
  }
  cVar3 = FUN_1402c53c0(param_2,"riversMagn");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_86,"riversMagn");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_86,param_1 + 0x1f);
  }
  cVar3 = FUN_1402c53c0(param_2,"riversFreq");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_87,"riversFreq");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_87,(longlong)param_1 + 0xfc);
  }
  cVar3 = FUN_1402c53c0(param_2,"riversSin");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_88,"riversSin");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_88,param_1 + 0x20);
  }
  cVar3 = FUN_1402c53c0(param_2,"riftsMagn");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_89,"riftsMagn");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_89,(longlong)param_1 + 0x104);
  }
  cVar3 = FUN_1402c53c0(param_2,"riftsFreq");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_90,"riftsFreq");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_90,param_1 + 0x21);
  }
  cVar3 = FUN_1402c53c0(param_2,"riftsSin");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_91,"riftsSin");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_91,(longlong)param_1 + 0x10c);
  }
  cVar3 = FUN_1402c53c0(param_2,"eqridgeMagn");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_92,"eqridgeMagn");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_92,param_1 + 0x22);
  }
  cVar3 = FUN_1402c53c0(param_2,"eqridgeWidth");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_93,"eqridgeWidth");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_93,(longlong)param_1 + 0x114);
  }
  cVar3 = FUN_1402c53c0(param_2,"eqridgeModMagn");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_94,"eqridgeModMagn");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_94,param_1 + 0x23);
  }
  cVar3 = FUN_1402c53c0(param_2,"eqridgeModFreq");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_95,"eqridgeModFreq");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_95,(longlong)param_1 + 0x11c);
  }
  cVar3 = FUN_1402c53c0(param_2,"cracksMagn");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_96,"cracksMagn");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_96,(longlong)param_1 + 300);
  }
  cVar3 = FUN_1402c53c0(param_2,"cracksFreq");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_97,"cracksFreq");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_97,param_1 + 0x26);
  }
  cVar3 = FUN_1402c53c0(param_2,"cracksOctaves");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_98,"cracksOctaves");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_98,(longlong)param_1 + 0x134);
  }
  cVar3 = FUN_1402c53c0(param_2,"craterMagn");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_99,"craterMagn");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_99,param_1 + 0x27);
  }
  cVar3 = FUN_1402c53c0(param_2,"craterFreq");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00100,"craterFreq");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00100,(longlong)param_1 + 0x13c);
  }
  cVar3 = FUN_1402c53c0(param_2,"craterDensity");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00101,"craterDensity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00101,param_1 + 0x28);
  }
  cVar3 = FUN_1402c53c0(param_2,"craterOctaves");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00102,"craterOctaves");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00102,(longlong)param_1 + 0x144);
  }
  cVar3 = FUN_1402c53c0(param_2,"craterRayedFactor");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00103,"craterRayedFactor");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00103,param_1 + 0x29);
  }
  cVar3 = FUN_1402c53c0(param_2,"volcanoMagn");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00104,"volcanoMagn");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00104,(longlong)param_1 + 0x14c);
  }
  cVar3 = FUN_1402c53c0(param_2,"volcanoFreq");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00105,"volcanoFreq");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00105,param_1 + 0x2a);
  }
  cVar3 = FUN_1402c53c0(param_2,"volcanoDensity");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00106,"volcanoDensity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00106,(longlong)param_1 + 0x154);
  }
  cVar3 = FUN_1402c53c0(param_2,"volcanoOctaves");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00107,"volcanoOctaves");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00107,param_1 + 0x2b);
  }
  cVar3 = FUN_1402c53c0(param_2,"volcanoActivity");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00108,"volcanoActivity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00108,(longlong)param_1 + 0x15c);
  }
  cVar3 = FUN_1402c53c0(param_2,"volcanoFlows");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00109,"volcanoFlows");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00109,param_1 + 0x2c);
  }
  cVar3 = FUN_1402c53c0(param_2,"volcanoRadius");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00110,"volcanoRadius");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00110,(longlong)param_1 + 0x164);
  }
  cVar3 = FUN_1402c53c0(param_2,"volcanoTemp");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00111,"volcanoTemp");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00111,param_1 + 0x2d);
  }
  cVar3 = FUN_1402c53c0(param_2,"lavaCoverTidal");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00112,"lavaCoverTidal");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00112,param_1 + 0x2e);
  }
  cVar3 = FUN_1402c53c0(param_2,"lavaCoverSun");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00113,"lavaCoverSun");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00113,(longlong)param_1 + 0x174);
  }
  cVar3 = FUN_1402c53c0(param_2,"lavaCoverYoung");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00114,"lavaCoverYoung");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00114,param_1 + 0x2f);
  }
  cVar3 = FUN_1402c53c0(param_2,"stripeZones");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00115,"stripeZones");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00115,(longlong)param_1 + 0x17c);
  }
  cVar3 = FUN_1402c53c0(param_2,"stripeFluct");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00116,"stripeFluct");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00116,param_1 + 0x30);
  }
  cVar3 = FUN_1402c53c0(param_2,"stripeTwist");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00117,"stripeTwist");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00117,(longlong)param_1 + 0x184);
  }
  cVar3 = FUN_1402c53c0(param_2,"cycloneMagn");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00118,"cycloneMagn");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00118,(longlong)param_1 + 0x194);
  }
  cVar3 = FUN_1402c53c0(param_2,"cycloneFreq");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00119,"cycloneFreq");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00119,param_1 + 0x33);
  }
  cVar3 = FUN_1402c53c0(param_2,"cycloneDensity");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00120,"cycloneDensity");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00120,(longlong)param_1 + 0x19c);
  }
  cVar3 = FUN_1402c53c0(param_2,"cycloneOctaves");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00121,"cycloneOctaves");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00121,param_1 + 0x34);
  }
  cVar3 = FUN_1402c53c0(param_2,"cycloneMagn2");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00122,"cycloneMagn2");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00122,(longlong)param_1 + 0x1a4);
  }
  cVar3 = FUN_1402c53c0(param_2,"cycloneFreq2");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00123,"cycloneFreq2");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00123,param_1 + 0x35);
  }
  cVar3 = FUN_1402c53c0(param_2,"cycloneLatitude2");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00124,"cycloneLatitude2");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00124,(longlong)param_1 + 0x1ac);
  }
  cVar3 = FUN_1402c53c0(param_2,"cycloneOctaves2");
  if (cVar3 == '\0') {
    FUN_1402c4fd0(extraout_XMM0_Da_x00125,"cycloneOctaves2");
  }
  else {
    FUN_1402c89e0(extraout_XMM0_Da_x00125,param_1 + 0x36);
  }
  if (0xf < local_88) {
    if ((0xfff < local_88 + 1) &&
       (0x1f < (ulonglong)((longlong)local_a0 + (-8 - (longlong)local_a0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return 1;
}



