/* SpaceEngine decompilation, addresses 0x1402c0000-0x1402cffff */

/* 1402c0000  FUN_1402c0000  size=43 */

/* [analysis] engine; 43 bytes, 11 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1402c0000(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xd18) != 0) {
    thunk_FUN_14014aa00();
    *(undefined8 *)(param_1 + 0xd18) = 0;
  }
  return;
}



/* 1402c0040  FUN_1402c0040  size=1465 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 1465 bytes, 394 instrs, 56 branches; api: FUN_14014aa00, Ordinal_72
   (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL), Ordinal_68 (ZLIBWAPI.DLL); text: "Script::Load():
   Can't open the file "%s" " "Loading script "%s" "; callers: 1, callees: 12 */

ulonglong FUN_1402c0040(undefined4 *param_1,undefined8 *param_2,uint param_3)

{
  undefined1 auVar1 [16];
  char cVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  ulonglong *puVar5;
  undefined1 *_DstBuf;
  longlong lVar6;
  int iVar7;
  undefined8 ***pppuVar8;
  ulonglong *puVar9;
  int iVar10;
  ulonglong uVar11;
  longlong lVar12;
  int iVar13;
  undefined1 auStackY_f8 [32];
  ulonglong *local_c8;
  undefined8 ***local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulonglong uStack_90;
  int local_88;
  undefined4 local_84;
  FILE *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  longlong local_58;
  longlong local_50;
  ulonglong local_48;
  undefined4 local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  uVar3 = param_2[2];
  if (uVar3 == 0) {
    uVar3 = local_38 & 0xffffffffffffff00;
  }
  else {
    iVar13 = 0;
    iVar7 = 0;
    if (uVar3 != 0) {
      lVar6 = 0;
      do {
        puVar4 = param_2;
        if (0xf < (ulonglong)param_2[3]) {
          puVar4 = (undefined8 *)*param_2;
        }
        if (*(char *)(lVar6 + (longlong)puVar4) == ':') {
          iVar13 = iVar13 + 1;
        }
        iVar7 = iVar7 + 1;
        lVar6 = lVar6 + 1;
      } while ((ulonglong)(longlong)iVar7 < uVar3);
    }
    uVar11 = (longlong)iVar13 + 1;
    auVar1._8_8_ = 0;
    auVar1._0_8_ = uVar11;
    uVar3 = SUB168(ZEXT816(0x20) * auVar1,0);
    if (SUB168(ZEXT816(0x20) * auVar1,8) != 0) {
      uVar3 = 0xffffffffffffffff;
    }
    lVar6 = uVar3 + 8;
    if (0xfffffffffffffff7 < uVar3) {
      lVar6 = -1;
    }
    local_c8 = (ulonglong *)FUN_1400ca748(lVar6,&PTR_14062d8a0);
    if (local_c8 == (ulonglong *)0x0) {
      local_c8 = (ulonglong *)0x0;
    }
    else {
      *local_c8 = uVar11;
      local_c8 = local_c8 + 1;
      _eh_vector_constructor_iterator_(local_c8,0x20,uVar11,FUN_14001b4b0,thunk_FUN_14001b7b0);
    }
    iVar7 = 0;
    iVar13 = 0;
    if (param_2[2] != 0) {
      lVar6 = 0;
      do {
        puVar4 = param_2;
        if (0xf < (ulonglong)param_2[3]) {
          puVar4 = (undefined8 *)*param_2;
        }
        if (*(char *)(lVar6 + (longlong)puVar4) == ':') {
          iVar7 = iVar7 + 1;
        }
        else {
          puVar4 = param_2;
          if (0xf < (ulonglong)param_2[3]) {
            puVar4 = (undefined8 *)*param_2;
          }
          FUN_140030720(local_c8 + (longlong)iVar7 * 4,*(undefined1 *)(lVar6 + (longlong)puVar4));
        }
        iVar13 = iVar13 + 1;
        lVar6 = lVar6 + 1;
      } while ((ulonglong)(longlong)iVar13 < (ulonglong)param_2[2]);
    }
    iVar10 = 0;
    param_1[0x344] = 0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0xf;
    local_a8 = (undefined8 ***)0x0;
    iVar13 = 0;
    local_88 = 0;
    local_78 = (FILE *)0x0;
    local_70 = DAT_140d946d8;
    local_68 = DAT_140d946d8;
    local_50 = 0;
    local_48 = 0x27ff;
    local_40 = 0xffffffff;
    local_60 = 0;
    local_84 = 0;
    local_58 = 0;
    lVar6 = (longlong)(iVar7 + 1);
    if (0 < iVar7 + 1) {
      puVar9 = local_c8;
      lVar12 = lVar6;
      do {
        if (puVar9[2] != 0) {
          cVar2 = FUN_1402974f0(&local_a8,puVar9,&DAT_14067ff88,0);
          if (cVar2 == '\0') {
            pppuVar8 = &local_a8;
            if (0xf < uStack_90) {
              pppuVar8 = local_a8;
            }
            FUN_14029dca0("Script::Load(): Can\'t open the file \"%s\"\n",pppuVar8);
            puVar9[2] = 0;
            puVar5 = puVar9;
            if (0xf < puVar9[3]) {
              puVar5 = (ulonglong *)*puVar9;
            }
            *(undefined1 *)puVar5 = 0;
            iVar13 = local_88;
          }
          else {
            iVar7 = FUN_140296dc0(&local_a8);
            param_1[0x344] = param_1[0x344] + iVar7 + 1;
            iVar13 = local_88;
            if (local_88 != 0) {
              if (local_50 != 0) {
                thunk_FUN_14014aa00();
              }
              local_50 = 0;
              local_48 = local_48 & 0xffffffff;
              uVar3 = local_60 >> 0x20;
              local_60 = local_60 & 0xffffffff00000000;
              if (local_88 == 2) {
                if ((local_58 != 0) &&
                   (iVar7 = Ordinal_72(*(undefined8 *)
                                        (*(longlong *)(local_58 + 0x38) + (longlong)(int)uVar3 * 8))
                   , iVar7 == 0)) {
                  Ordinal_62(*(undefined8 *)
                              (*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8));
                }
              }
              else if (local_88 == 1) {
                FUN_1401405fc(local_78);
              }
              local_58 = 0;
              iVar13 = 0;
              local_88 = 0;
              local_78 = (FILE *)0x0;
            }
          }
        }
        puVar9 = puVar9 + 4;
        lVar12 = lVar12 + -1;
      } while (lVar12 != 0);
    }
    if ((int)param_1[0x344] < 1) {
      if (local_c8 != (ulonglong *)0x0) {
        _eh_vector_destructor_iterator_(local_c8,0x20,local_c8[-1],thunk_FUN_14001b7b0);
        thunk_FUN_14014aa00(local_c8 + -1,local_c8[-1] * 0x20 + 8);
        iVar13 = local_88;
      }
      uVar3 = 0;
    }
    else {
      param_1[0x343] = param_1[0x344] * 2;
      if (*(longlong *)(param_1 + 0x346) != 0) {
        thunk_FUN_14014aa00();
        *(undefined8 *)(param_1 + 0x346) = 0;
      }
      _DstBuf = (undefined1 *)FUN_1400ca748((longlong)(int)param_1[0x343],&PTR_14062d8a0);
      *(undefined1 **)(param_1 + 0x346) = _DstBuf;
      if (0 < lVar6) {
        puVar9 = local_c8 + 2;
        do {
          if (*puVar9 != 0) {
            FUN_1402974f0(&local_a8,local_c8 + (longlong)iVar10 * 4,&DAT_14067ff88,0);
            if ((param_3 & 1) == 0) {
              pppuVar8 = &local_a8;
              if (0xf < uStack_90) {
                pppuVar8 = local_a8;
              }
              FUN_14029dec0("Loading script \"%s\"\n",pppuVar8);
            }
            iVar7 = FUN_140296dc0(&local_a8);
            uVar3 = (ulonglong)iVar7;
            if (local_88 != 0) {
              if (local_88 == 2) {
                iVar7 = Ordinal_68(*(undefined8 *)
                                    (*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8),
                                   _DstBuf,iVar7);
                uVar11 = (ulonglong)(longlong)iVar7 / uVar3;
              }
              else {
                if (local_88 != 1) goto LAB_1402c0442;
                uVar11 = fread(_DstBuf,uVar3,1,local_78);
              }
              if (uVar11 == 1) {
                _DstBuf[uVar3] = 10;
                _DstBuf = _DstBuf + uVar3 + 1;
              }
            }
LAB_1402c0442:
            *(undefined8 *)(param_1 + 0x348) = local_70;
            if (local_88 != 0) {
              if (local_50 != 0) {
                thunk_FUN_14014aa00(local_50);
              }
              local_50 = 0;
              local_48 = local_48 & 0xffffffff;
              uVar3 = local_60 >> 0x20;
              local_60 = local_60 & 0xffffffff00000000;
              if (local_88 == 2) {
                if ((local_58 != 0) &&
                   (iVar7 = Ordinal_72(*(undefined8 *)
                                        (*(longlong *)(local_58 + 0x38) + (longlong)(int)uVar3 * 8))
                   , iVar7 == 0)) {
                  Ordinal_62(*(undefined8 *)
                              (*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8));
                }
              }
              else if (local_88 == 1) {
                FUN_1401405fc(local_78);
              }
              local_58 = 0;
              local_88 = 0;
              local_78 = (FILE *)0x0;
            }
          }
          iVar10 = iVar10 + 1;
          puVar9 = puVar9 + 4;
          lVar6 = lVar6 + -1;
        } while (lVar6 != 0);
      }
      *_DstBuf = 0;
      if (local_c8 != (ulonglong *)0x0) {
        _eh_vector_destructor_iterator_(local_c8,0x20,local_c8[-1],thunk_FUN_14001b7b0);
        thunk_FUN_14014aa00(local_c8 + -1,local_c8[-1] * 0x20 + 8);
      }
      param_1[0x341] = 0;
      *param_1 = 0;
      param_1[1] = 0xffffffff;
      param_1[0x101] = 0;
      param_1[0x201] = param_1[0x344];
      *(undefined1 *)(param_1 + 0x301) = 1;
      uVar3 = 1;
      iVar13 = local_88;
    }
    if ((iVar13 != 0) && (iVar13 != 0)) {
      if (local_50 != 0) {
        thunk_FUN_14014aa00();
        iVar13 = local_88;
      }
      local_50 = 0;
      local_48 = local_48 & 0xffffffff;
      uVar11 = local_60 >> 0x20;
      local_60 = local_60 & 0xffffffff00000000;
      if (iVar13 == 2) {
        if ((local_58 != 0) &&
           (iVar7 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_58 + 0x38) + (longlong)(int)uVar11 * 8)),
           iVar7 == 0)) {
          Ordinal_62(*(undefined8 *)(*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8))
          ;
        }
      }
      else if (iVar13 == 1) {
        FUN_1401405fc(local_78);
      }
      local_58 = 0;
      local_88 = 0;
      local_78 = (FILE *)0x0;
    }
    FUN_14001b7b0(&local_a8);
  }
  return uVar3;
}



/* 1402c0600  FUN_1402c0600  size=416 */

/* [analysis] engine; 416 bytes, 108 instrs, 20 branches; api: FUN_14014aa00; callers: 30, callees:
   4 */

void FUN_1402c0600(longlong param_1,int param_2,int param_3)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  undefined4 *puVar4;
  longlong lVar5;
  longlong lVar6;
  uint uVar7;
  uint uVar8;
  
  uVar8 = *(int *)(param_1 + 0xd10) + param_3;
  uVar7 = 0;
  if (-1 < (int)uVar8) {
    uVar7 = uVar8;
  }
  if (*(int *)(param_1 + 0xd0c) < (int)uVar7) {
    uVar7 = uVar7 * 2 - *(int *)(param_1 + 0xd0c);
    lVar3 = FUN_1400ca748((longlong)(int)uVar7,&PTR_14062d8a0);
    if ((longlong)*(int *)(param_1 + 0xd0c) != 0) {
      if ((lVar3 == 0) || (*(longlong *)(param_1 + 0xd18) == 0)) {
        puVar4 = (undefined4 *)FUN_140140488();
        *puVar4 = 0x16;
        FUN_14012fb04();
      }
      else if ((ulonglong)(longlong)(int)uVar7 < (ulonglong)(longlong)*(int *)(param_1 + 0xd0c)) {
        puVar4 = (undefined4 *)FUN_140140488();
        *puVar4 = 0x22;
        FUN_14012fb04();
      }
      else {
        FUN_1405f3b80(lVar3);
      }
    }
    thunk_FUN_14014aa00(*(undefined8 *)(param_1 + 0xd18));
    *(longlong *)(param_1 + 0xd18) = lVar3;
    *(uint *)(param_1 + 0xd0c) = uVar7;
  }
  iVar2 = *(int *)(param_1 + 0xd10);
  lVar3 = *(longlong *)(param_1 + 0xd18) + (longlong)param_2;
  if (param_3 < 1) {
    uVar8 = (iVar2 - param_2) + param_3;
    lVar6 = (*(longlong *)(param_1 + 0xd18) - (longlong)param_3) + (longlong)param_2;
    if (uVar8 == 0) goto LAB_1402c0728;
    if ((lVar3 == 0) || (lVar6 == 0)) goto LAB_1402c076f;
    lVar5 = lVar3;
    if (uVar7 < uVar8) {
      puVar4 = (undefined4 *)FUN_140140488();
      *puVar4 = 0x22;
      FUN_14012fb04();
      goto LAB_1402c0728;
    }
  }
  else {
    lVar5 = lVar3 + param_3;
    if (iVar2 == param_2) goto LAB_1402c0728;
    if ((lVar5 == 0) || (lVar3 == 0)) {
LAB_1402c076f:
      puVar4 = (undefined4 *)FUN_140140488();
      *puVar4 = 0x16;
      FUN_14012fb04();
      goto LAB_1402c0728;
    }
    if (uVar7 < (uint)(iVar2 - param_2)) {
      puVar4 = (undefined4 *)FUN_140140488();
      *puVar4 = 0x22;
      FUN_14012fb04();
      goto LAB_1402c0728;
    }
    lVar6 = lVar3;
  }
  FUN_1405f3b80(lVar5,lVar6);
LAB_1402c0728:
  *(int *)(param_1 + 0xd10) = *(int *)(param_1 + 0xd10) + param_3;
  if (*(uint *)(param_1 + 0xd04) < 0x100) {
    piVar1 = (int *)(param_1 + 0x804 + (longlong)(int)*(uint *)(param_1 + 0xd04) * 4);
    *piVar1 = *piVar1 + param_3;
  }
  return;
}



/* 1402c07f0  FUN_1402c07f0  size=43 */

/* [analysis] engine; 43 bytes, 11 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1402c07f0(longlong param_1)

{
  if (*(longlong *)(param_1 + 0xd18) != 0) {
    thunk_FUN_14014aa00();
    *(undefined8 *)(param_1 + 0xd18) = 0;
  }
  return;
}



/* 1402c0830  FUN_1402c0830  size=802 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 802 bytes, 206 instrs, 28 branches; api: FUN_14014aa00, Ordinal_68
   (ZLIBWAPI.DLL), Ordinal_72 (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL); text: "Loading script "%s"
   "; callers: 11, callees: 9 */

undefined8 FUN_1402c0830(undefined4 *param_1,undefined8 param_2,ulonglong param_3)

{
  ulonglong uVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  void *_DstBuf;
  undefined8 ****ppppuVar5;
  undefined1 auStackY_c8 [32];
  undefined8 ****local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong uStack_80;
  ulonglong local_78;
  FILE *local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  longlong local_48;
  longlong local_40;
  ulonglong local_38;
  undefined4 local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  if ((param_3 & 0x20) == 0) {
    if (*(longlong *)(param_1 + 0x346) != 0) {
      thunk_FUN_14014aa00();
      *(undefined8 *)(param_1 + 0x346) = 0;
    }
    uStack_90 = 0;
    local_88 = 0;
    uStack_80 = 0xf;
    local_98 = (undefined8 ****)0x0;
    local_78 = 0;
    local_68 = (FILE *)0x0;
    local_60 = DAT_140d946d8;
    local_58 = DAT_140d946d8;
    local_40 = 0;
    local_38 = 0x27ff;
    local_30 = 0xffffffff;
    local_50 = 0;
    local_48 = 0;
    cVar2 = FUN_1402974f0(&local_98,param_2);
    if (cVar2 == '\0') {
      uVar4 = 0;
      iVar3 = (int)local_78;
    }
    else {
      if ((param_3 & 1) == 0) {
        ppppuVar5 = &local_98;
        if (0xf < uStack_80) {
          ppppuVar5 = local_98;
        }
        FUN_14029dec0("Loading script \"%s\"\n",ppppuVar5);
      }
      iVar3 = FUN_140296dc0(&local_98);
      param_1[0x344] = iVar3;
      iVar3 = iVar3 * 2 + 0x400;
      param_1[0x343] = iVar3;
      _DstBuf = (void *)FUN_1400ca748((longlong)iVar3,&PTR_14062d8a0);
      *(void **)(param_1 + 0x346) = _DstBuf;
      if ((int)local_78 != 0) {
        if ((int)local_78 == 2) {
          Ordinal_68(*(undefined8 *)(*(longlong *)(local_48 + 0x38) + (longlong)local_50._4_4_ * 8),
                     _DstBuf);
        }
        else if ((int)local_78 == 1) {
          fread(_DstBuf,(longlong)(int)param_1[0x344],1,local_68);
        }
      }
      *(undefined1 *)((longlong)(int)param_1[0x344] + *(longlong *)(param_1 + 0x346)) = 0;
      *(undefined8 *)(param_1 + 0x348) = local_60;
      if ((int)local_78 != 0) {
        if (local_40 != 0) {
          thunk_FUN_14014aa00(local_40);
        }
        local_40 = 0;
        local_38 = local_38 & 0xffffffff;
        uVar1 = local_50 >> 0x20;
        local_50 = local_50 & 0xffffffff00000000;
        if ((int)local_78 == 2) {
          if ((local_48 != 0) &&
             (iVar3 = Ordinal_72(*(undefined8 *)
                                  (*(longlong *)(local_48 + 0x38) + (longlong)(int)uVar1 * 8)),
             iVar3 == 0)) {
            Ordinal_62(*(undefined8 *)
                        (*(longlong *)(local_48 + 0x38) + (longlong)local_50._4_4_ * 8));
          }
        }
        else if ((int)local_78 == 1) {
          FUN_1401405fc(local_68);
        }
        local_48 = 0;
        local_78 = local_78 & 0xffffffff00000000;
        local_68 = (FILE *)0x0;
      }
      iVar3 = 0;
      param_1[0x341] = 0;
      *param_1 = 0;
      param_1[1] = 0xffffffff;
      param_1[0x101] = 0;
      param_1[0x201] = param_1[0x344];
      *(undefined1 *)(param_1 + 0x301) = 1;
      uVar4 = 1;
    }
    if ((iVar3 != 0) && (iVar3 != 0)) {
      if (local_40 != 0) {
        thunk_FUN_14014aa00(local_40);
        iVar3 = (int)local_78;
      }
      local_40 = 0;
      local_38 = local_38 & 0xffffffff;
      uVar1 = local_50 >> 0x20;
      local_50 = local_50 & 0xffffffff00000000;
      if (iVar3 == 2) {
        if ((local_48 != 0) &&
           (iVar3 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_48 + 0x38) + (longlong)(int)uVar1 * 8)),
           iVar3 == 0)) {
          Ordinal_62(*(undefined8 *)(*(longlong *)(local_48 + 0x38) + (longlong)local_50._4_4_ * 8))
          ;
        }
      }
      else if (iVar3 == 1) {
        FUN_1401405fc(local_68);
      }
      local_48 = 0;
      local_78 = local_78 & 0xffffffff00000000;
      local_68 = (FILE *)0x0;
    }
    if (0xf < uStack_80) {
      if ((0xfff < uStack_80 + 1) &&
         (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  else {
    uVar4 = FUN_1402c0040();
  }
  return uVar4;
}



/* 1402c0ba0  FUN_1402c0ba0  size=925 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 925 bytes, 229 instrs, 28 branches; api: FUN_14014aa00; callers: 38, callees:
   9 */

undefined1 FUN_1402c0ba0(int *param_1,undefined8 param_2)

{
  ulonglong uVar1;
  undefined2 *puVar2;
  ulonglong uVar3;
  int iVar4;
  ulonglong uVar5;
  char cVar6;
  undefined1 uVar7;
  longlong lVar8;
  undefined8 ****ppppuVar9;
  undefined8 ****ppppuVar10;
  ulonglong uVar11;
  undefined8 ****ppppuVar12;
  ulonglong uVar13;
  int iVar14;
  undefined1 auStackY_b8 [32];
  undefined8 ****local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  cVar6 = FUN_1402c14c0(param_1,param_2,0);
  if (cVar6 == '\0') {
    if (*(char *)((longlong)param_1[0x341] + 0xc04 + (longlong)param_1) != '\0') {
      *param_1 = param_1[(longlong)param_1[0x341] + 0x101];
      cVar6 = FUN_1402bf410(param_1,*(longlong *)ThreadLocalStoragePointer + 0x200);
      while (cVar6 != '\0') {
        if ((*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200) == '}') &&
           (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x201) == '\0')) {
          lVar8 = (longlong)param_1[0x341] * 4 + 0x804;
          goto LAB_1402c0c53;
        }
        cVar6 = FUN_1402bf410(param_1);
      }
    }
    lVar8 = 0xd10;
LAB_1402c0c53:
    iVar4 = *(int *)((longlong)param_1 + lVar8);
    uStack_60 = 0;
    local_58 = 0;
    local_50 = 0xf;
    local_68 = (undefined8 ****)0x0;
    iVar14 = 0;
    if (0 < param_1[0x341]) {
      do {
        uVar5 = local_50;
        uVar13 = local_58;
        if (local_58 < local_50) {
          ppppuVar9 = &local_68;
          if (0xf < local_50) {
            ppppuVar9 = local_68;
          }
          puVar2 = (undefined2 *)((longlong)ppppuVar9 + local_58);
          local_58 = local_58 + 1;
          *puVar2 = 9;
        }
        else {
          if (local_58 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60();
          }
          uVar1 = local_58 + 1;
          uVar11 = uVar1 | 0xf;
          if (uVar11 < 0x8000000000000000) {
            if (0x7fffffffffffffff - (local_50 >> 1) < local_50) {
              uVar11 = 0x7fffffffffffffff;
            }
            else {
              uVar3 = (local_50 >> 1) + local_50;
              if (uVar11 < uVar3) {
                uVar11 = uVar3;
              }
            }
          }
          else {
            uVar11 = 0x7fffffffffffffff;
          }
          ppppuVar10 = (undefined8 ****)FUN_14001ae20(uVar11 + 1);
          ppppuVar9 = local_68;
          local_58 = uVar1;
          local_50 = uVar11;
          if (uVar5 < 0x10) {
            FUN_1405f3b80(ppppuVar10,&local_68);
            *(undefined2 *)(uVar13 + (longlong)ppppuVar10) = 9;
          }
          else {
            FUN_1405f3b80(ppppuVar10,local_68);
            *(undefined2 *)(uVar13 + (longlong)ppppuVar10) = 9;
            ppppuVar12 = ppppuVar9;
            if ((0xfff < uVar5 + 1) &&
               (ppppuVar12 = (undefined8 ****)ppppuVar9[-1],
               0x1f < (ulonglong)((longlong)ppppuVar9 + (-8 - (longlong)ppppuVar12)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00(ppppuVar12);
          }
          local_68 = ppppuVar10;
        }
        iVar14 = iVar14 + 1;
      } while (iVar14 < param_1[0x341]);
    }
    FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,"%s%s\n%s{\n%s}\n\n");
    uVar13 = 0xffffffffffffffff;
    do {
      uVar13 = uVar13 + 1;
    } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + uVar13) != '\0');
    iVar14 = (int)uVar13;
    FUN_1402c0600(param_1,iVar4,uVar13 & 0xffffffff);
    if (0 < iVar14) {
      lVar8 = 0;
      do {
        *(undefined1 *)(*(longlong *)(param_1 + 0x346) + (longlong)iVar4 + lVar8) =
             *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar8);
        lVar8 = lVar8 + 1;
      } while (lVar8 < iVar14);
    }
    *param_1 = iVar4 - iVar14;
    uVar7 = FUN_1402c14c0(param_1,param_2,0);
    if (0xf < local_50) {
      ppppuVar9 = local_68;
      if ((0xfff < local_50 + 1) &&
         (ppppuVar9 = (undefined8 ****)local_68[-1],
         0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)ppppuVar9)))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00(ppppuVar9);
    }
  }
  else {
    uVar7 = 1;
  }
  return uVar7;
}



/* 1402c0f50  FUN_1402c0f50  size=402 */

/* [analysis] engine; 402 bytes, 99 instrs, 13 branches; text: " %s %u "; callers: 4, callees: 4 */

undefined8 FUN_1402c0f50(undefined4 *param_1,longlong param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  char *pcVar11;
  
  if (*(char *)((longlong)(int)param_1[0x341] + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[(longlong)(int)param_1[0x341] + 0x101];
    cVar3 = FUN_1402bf410(param_1,*(longlong *)ThreadLocalStoragePointer + 0x200);
    while (cVar3 != '\0') {
      pcVar11 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
      if ((*pcVar11 == '}') && (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x201) == '\0'))
      {
        FUN_14001afa0(pcVar11,0x2800,"\t%s\t%u\n",param_2,*param_3);
        uVar8 = 0xffffffffffffffff;
        do {
          uVar8 = uVar8 + 1;
        } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + uVar8) != '\0');
        iVar7 = (int)uVar8;
        FUN_1402c0600(param_1,param_1[(longlong)(int)param_1[0x341] + 0x201],uVar8 & 0xffffffff);
        iVar10 = 0;
        if (0 < iVar7) {
          lVar9 = 0;
          do {
            puVar1 = (undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar9);
            iVar6 = (param_1[(longlong)(int)param_1[0x341] + 0x201] - iVar7) + iVar10;
            lVar9 = lVar9 + 1;
            iVar10 = iVar10 + 1;
            *(undefined1 *)((longlong)iVar6 + *(longlong *)(param_1 + 0x346)) = *puVar1;
          } while (lVar9 < iVar7);
        }
        return 1;
      }
      pcVar4 = pcVar11;
      do {
        cVar3 = *pcVar4;
        cVar2 = pcVar4[param_2 - (longlong)pcVar11];
        if (cVar3 != cVar2) break;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      if (cVar3 == cVar2) {
        uVar5 = FUN_1402bd800(param_1,*param_3);
        return uVar5;
      }
      cVar3 = FUN_1402bf410(param_1,pcVar11);
    }
  }
  return 0;
}



/* 1402c10f0  FUN_1402c10f0  size=422 */

/* [analysis] engine; 422 bytes, 109 instrs, 12 branches; callers: 399, callees: 3 */

ulonglong FUN_1402c10f0(undefined8 param_1,longlong param_2,undefined1 param_3)

{
  ulonglong in_RAX;
  undefined8 *puVar1;
  ulonglong uVar2;
  longlong *plVar3;
  double *pdVar4;
  byte bVar5;
  longlong lVar6;
  float local_res18 [4];
  
  local_res18[0] = (float)CONCAT31(local_res18[0]._1_3_,param_3);
  bVar5 = *(byte *)(param_2 + 8) & 0xf;
  if (bVar5 == 1) {
    plVar3 = (longlong *)(param_2 + -0x68);
    if (param_2 == 0) {
      plVar3 = (longlong *)&DAT_00000010;
    }
    lVar6 = *plVar3;
    if ((lVar6 == 0) && (lVar6 = param_2 + -0x60, param_2 == 0)) {
      lVar6 = 0x18;
    }
    puVar1 = (undefined8 *)(param_2 + 0x30);
    if (param_2 == 0) {
      puVar1 = (undefined8 *)&DAT_000000a8;
    }
    if (0xf < (ulonglong)puVar1[3]) {
      puVar1 = (undefined8 *)*puVar1;
    }
    uVar2 = FUN_1402c12a0(param_1,puVar1,lVar6);
    return uVar2;
  }
  if (bVar5 == 2) {
    plVar3 = (longlong *)(param_2 + -0x90);
    if (param_2 == 0) {
      plVar3 = (longlong *)&DAT_00000020;
    }
    lVar6 = *plVar3;
    if ((lVar6 == 0) && (lVar6 = param_2 + -0x88, param_2 == 0)) {
      lVar6 = 0x28;
    }
    puVar1 = (undefined8 *)(param_2 + 0x30);
    if (param_2 == 0) {
      puVar1 = (undefined8 *)&DAT_000000e0;
    }
    if (0xf < (ulonglong)puVar1[3]) {
      puVar1 = (undefined8 *)*puVar1;
    }
    uVar2 = FUN_1402c24f0(param_1,puVar1,lVar6);
    return uVar2;
  }
  if (bVar5 == 3) {
    plVar3 = (longlong *)(param_2 + -0x90);
    if (param_2 == 0) {
      plVar3 = (longlong *)&DAT_00000020;
    }
    lVar6 = *plVar3;
    if ((lVar6 == 0) && (lVar6 = param_2 + -0x88, param_2 == 0)) {
      lVar6 = 0x28;
    }
    puVar1 = (undefined8 *)(param_2 + 0x30);
    if (param_2 == 0) {
      puVar1 = (undefined8 *)&DAT_000000e0;
    }
    if (0xf < (ulonglong)puVar1[3]) {
      puVar1 = (undefined8 *)*puVar1;
    }
    uVar2 = FUN_1402c3250(param_1,puVar1,lVar6);
    return uVar2;
  }
  if (bVar5 != 4) {
    return in_RAX & 0xffffffffffffff00;
  }
  puVar1 = (undefined8 *)(param_2 + -0xe0);
  if (param_2 == 0) {
    puVar1 = (undefined8 *)&DAT_00000030;
  }
  pdVar4 = (double *)*puVar1;
  if ((pdVar4 == (double *)0x0) && (pdVar4 = (double *)(param_2 + -0xd8), param_2 == 0)) {
    pdVar4 = (double *)&DAT_00000038;
  }
  puVar1 = (undefined8 *)(param_2 + 0x30);
  local_res18[0] = (float)*pdVar4;
  if (param_2 == 0) {
    puVar1 = (undefined8 *)&DAT_00000140;
  }
  if (0xf < (ulonglong)puVar1[3]) {
    puVar1 = (undefined8 *)*puVar1;
  }
  uVar2 = FUN_1402c3250(param_1,puVar1,local_res18);
  return uVar2;
}



/* 1402c12a0  FUN_1402c12a0  size=403 */

/* [analysis] engine; 403 bytes, 99 instrs, 13 branches; text: " %s %d "; callers: 74, callees: 4 */

undefined8 FUN_1402c12a0(undefined4 *param_1,longlong param_2,undefined1 *param_3)

{
  undefined1 *puVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  char *pcVar11;
  
  if (*(char *)((longlong)(int)param_1[0x341] + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[(longlong)(int)param_1[0x341] + 0x101];
    cVar3 = FUN_1402bf410(param_1,*(longlong *)ThreadLocalStoragePointer + 0x200);
    while (cVar3 != '\0') {
      pcVar11 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
      if ((*pcVar11 == '}') && (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x201) == '\0'))
      {
        FUN_14001afa0(pcVar11,0x2800,"\t%s\t%d\n",param_2,*param_3);
        uVar8 = 0xffffffffffffffff;
        do {
          uVar8 = uVar8 + 1;
        } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + uVar8) != '\0');
        iVar7 = (int)uVar8;
        FUN_1402c0600(param_1,param_1[(longlong)(int)param_1[0x341] + 0x201],uVar8 & 0xffffffff);
        iVar10 = 0;
        if (0 < iVar7) {
          lVar9 = 0;
          do {
            puVar1 = (undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar9);
            iVar6 = (param_1[(longlong)(int)param_1[0x341] + 0x201] - iVar7) + iVar10;
            lVar9 = lVar9 + 1;
            iVar10 = iVar10 + 1;
            *(undefined1 *)((longlong)iVar6 + *(longlong *)(param_1 + 0x346)) = *puVar1;
          } while (lVar9 < iVar7);
        }
        return 1;
      }
      pcVar4 = pcVar11;
      do {
        cVar3 = *pcVar4;
        cVar2 = pcVar4[param_2 - (longlong)pcVar11];
        if (cVar3 != cVar2) break;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      if (cVar3 == cVar2) {
        uVar5 = FUN_1402bdae0(param_1,*param_3);
        return uVar5;
      }
      cVar3 = FUN_1402bf410(param_1,pcVar11);
    }
  }
  return 0;
}



/* 1402c1440  FUN_1402c1440  size=111 */

/* [analysis] engine; 111 bytes, 29 instrs, 4 branches; callers: 35, callees: 2 */

ulonglong FUN_1402c1440(undefined8 param_1,longlong param_2)

{
  ulonglong in_RAX;
  ulonglong uVar1;
  undefined8 *puVar2;
  undefined4 local_res10 [6];
  
  if (*(char *)(param_2 + 0x90) == '\x01') {
    local_res10[0] = CONCAT31(local_res10[0]._1_3_,(*(byte *)(param_2 + 0x98) & 3) != 0);
    puVar2 = (undefined8 *)(param_2 + 0x28);
    if (0xf < *(ulonglong *)(param_2 + 0x40)) {
      puVar2 = (undefined8 *)*puVar2;
    }
    uVar1 = FUN_1402c12a0(param_1,puVar2,local_res10);
    return uVar1;
  }
  if (*(char *)(param_2 + 0x90) != '\x02') {
    return in_RAX & 0xffffffffffffff00;
  }
  local_res10[0] = *(undefined4 *)(param_2 + 0x9c);
  puVar2 = (undefined8 *)(param_2 + 0x28);
  if (0xf < *(ulonglong *)(param_2 + 0x40)) {
    puVar2 = (undefined8 *)*puVar2;
  }
  uVar1 = FUN_1402c24f0(param_1,puVar2,local_res10);
  return uVar1;
}



/* 1402c14c0  FUN_1402c14c0  size=527 */

/* [analysis] engine; 527 bytes, 127 instrs, 22 branches; callers: 40, callees: 3 */

ulonglong FUN_1402c14c0(uint *param_1,undefined8 param_2,longlong param_3)

{
  char cVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  char cVar5;
  ulonglong uVar6;
  char *pcVar7;
  longlong lVar8;
  
  uVar6 = (ulonglong)(int)param_1[0x341];
  if (param_1[0x341] != 0xff) {
    *(undefined1 *)(uVar6 + 0xc04 + (longlong)param_1) = 0;
    param_1[(longlong)(int)param_1[0x341] + 1] = 0xffffffff;
    uVar2 = *param_1;
    param_1[0x342] = param_1[0x341];
    do {
      uVar6 = FUN_1402bf8d0(param_1,param_2);
      if ((char)uVar6 == '\0') goto LAB_1402c16ab;
      uVar3 = param_1[0x341];
      if (0 < (int)uVar3) {
        uVar4 = *param_1;
        uVar6 = (ulonglong)uVar4;
        if (((int)uVar4 < (int)param_1[(longlong)(int)uVar3 + 0x100]) ||
           ((int)param_1[(longlong)(int)uVar3 + 0x200] < (int)uVar4)) goto LAB_1402c16ab;
      }
      param_1[(longlong)(int)uVar3 + 1] = *param_1;
      if (param_3 == 0) break;
      uVar6 = FUN_1402be7b0(param_1,*(longlong *)ThreadLocalStoragePointer + 0x200);
      if ((char)uVar6 == '\0') goto LAB_1402c16ab;
      pcVar7 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
      lVar8 = param_3 - (longlong)pcVar7;
      do {
        cVar5 = *pcVar7;
        cVar1 = pcVar7[lVar8];
        if (cVar5 != cVar1) break;
        pcVar7 = pcVar7 + 1;
      } while (cVar1 != '\0');
    } while (cVar5 != cVar1);
    uVar6 = FUN_1402bf8d0(param_1,&DAT_140695d74);
    if ((char)uVar6 == '\0') {
LAB_1402c16ab:
      *param_1 = uVar2;
    }
    else {
      param_1[(longlong)(int)param_1[0x341] + 0x101] = *param_1;
      param_1[0x342] = param_1[0x341] + 1;
      uVar6 = FUN_1402bfae0(param_1,*(longlong *)ThreadLocalStoragePointer + 0x200);
      cVar5 = (char)uVar6;
      while (cVar5 != '\0') {
        lVar8 = *(longlong *)ThreadLocalStoragePointer;
        if ((*(char *)(lVar8 + 0x200) == '{') && (*(char *)(lVar8 + 0x201) == '\0')) {
          param_1[0x342] = param_1[0x342] + 1;
        }
        else if ((*(char *)(lVar8 + 0x200) == '}') && (*(char *)(lVar8 + 0x201) == '\0')) {
          param_1[0x342] = param_1[0x342] - 1;
        }
        if (param_1[0x342] == param_1[0x341]) {
          param_1[(longlong)(int)param_1[0x341] + 0x201] = *param_1 - 1;
          uVar2 = param_1[(longlong)(int)param_1[0x341] + 0x101];
          *param_1 = uVar2;
          *(undefined1 *)((longlong)(int)param_1[0x341] + 0xc04 + (longlong)param_1) = 1;
          return CONCAT71((uint7)(uint3)(uVar2 >> 8),1);
        }
        uVar6 = FUN_1402bfae0(param_1,*(longlong *)ThreadLocalStoragePointer + 0x200);
        cVar5 = (char)uVar6;
      }
    }
  }
  return uVar6 & 0xffffffffffffff00;
}



/* 1402c16e0  FUN_1402c16e0  size=396 */

/* [analysis] engine; 396 bytes, 94 instrs, 11 branches; text: "FisheyeOffset" " %s (%1.9g, %1.9g)
   "; callers: 0, callees: 5 */

undefined8 FUN_1402c16e0(undefined4 *param_1,undefined8 param_2,float *param_3)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  char *_Str1;
  ulonglong uVar6;
  longlong lVar7;
  int iVar8;
  
  if (*(char *)((longlong)(int)param_1[0x341] + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[(longlong)(int)param_1[0x341] + 0x101];
    cVar2 = FUN_1402bf410(param_1,*(longlong *)ThreadLocalStoragePointer + 0x200);
    while (cVar2 != '\0') {
      _Str1 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
      if ((*_Str1 == '}') && (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x201) == '\0')) {
        FUN_14001afa0(_Str1,0x2800,"\t%s\t(%1.9g, %1.9g)\n","FisheyeOffset",(double)*param_3,
                      (double)param_3[1]);
        uVar6 = 0xffffffffffffffff;
        do {
          uVar6 = uVar6 + 1;
        } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + uVar6) != '\0');
        iVar3 = (int)uVar6;
        FUN_1402c0600(param_1,param_1[(longlong)(int)param_1[0x341] + 0x201],uVar6 & 0xffffffff);
        iVar8 = 0;
        if (0 < iVar3) {
          lVar7 = 0;
          do {
            puVar1 = (undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar7);
            iVar5 = (param_1[(longlong)(int)param_1[0x341] + 0x201] - iVar3) + iVar8;
            lVar7 = lVar7 + 1;
            iVar8 = iVar8 + 1;
            *(undefined1 *)((longlong)iVar5 + *(longlong *)(param_1 + 0x346)) = *puVar1;
          } while (lVar7 < iVar3);
        }
        return 1;
      }
      iVar3 = strcmp(_Str1,"FisheyeOffset");
      if (iVar3 == 0) {
        uVar4 = FUN_1402bc820(param_1,param_3,2);
        return uVar4;
      }
      cVar2 = FUN_1402bf410(param_1,_Str1);
    }
  }
  return 0;
}



/* 1402c1880  FUN_1402c1880  size=441 */

/* [analysis] engine; 441 bytes, 107 instrs, 13 branches; text: " %s (%1.9g, %1.9g, %1.9g) ";
   callers: 5, callees: 4 */

undefined8 FUN_1402c1880(undefined4 *param_1,longlong param_2,float *param_3)

{
  undefined1 *puVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  char *pcVar11;
  
  if (*(char *)((longlong)(int)param_1[0x341] + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[(longlong)(int)param_1[0x341] + 0x101];
    cVar3 = FUN_1402bf410(param_1,*(longlong *)ThreadLocalStoragePointer + 0x200);
    while (cVar3 != '\0') {
      pcVar11 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
      if ((*pcVar11 == '}') && (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x201) == '\0'))
      {
        FUN_14001afa0(pcVar11,0x2800,"\t%s\t(%1.9g, %1.9g, %1.9g)\n",param_2,(double)*param_3,
                      (double)param_3[1],(double)param_3[2]);
        uVar8 = 0xffffffffffffffff;
        do {
          uVar8 = uVar8 + 1;
        } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + uVar8) != '\0');
        iVar7 = (int)uVar8;
        FUN_1402c0600(param_1,param_1[(longlong)(int)param_1[0x341] + 0x201],uVar8 & 0xffffffff);
        iVar10 = 0;
        if (0 < iVar7) {
          lVar9 = 0;
          do {
            puVar1 = (undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar9);
            iVar6 = (param_1[(longlong)(int)param_1[0x341] + 0x201] - iVar7) + iVar10;
            lVar9 = lVar9 + 1;
            iVar10 = iVar10 + 1;
            *(undefined1 *)((longlong)iVar6 + *(longlong *)(param_1 + 0x346)) = *puVar1;
          } while (lVar9 < iVar7);
        }
        return 1;
      }
      pcVar4 = pcVar11;
      do {
        cVar3 = *pcVar4;
        cVar2 = pcVar4[param_2 - (longlong)pcVar11];
        if (cVar3 != cVar2) break;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      if (cVar3 == cVar2) {
        uVar5 = FUN_1402bc820(param_1,param_3,3);
        return uVar5;
      }
      cVar3 = FUN_1402bf410(param_1,pcVar11);
    }
  }
  return 0;
}



/* 1402c1a40  FUN_1402c1a40  size=457 */

/* [analysis] engine; 457 bytes, 110 instrs, 13 branches; text: " %s (%1.9g, %1.9g, %1.9g, %1.9g) ";
   callers: 5, callees: 4 */

undefined8 FUN_1402c1a40(undefined4 *param_1,longlong param_2,float *param_3)

{
  undefined1 *puVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  char *pcVar11;
  
  if (*(char *)((longlong)(int)param_1[0x341] + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[(longlong)(int)param_1[0x341] + 0x101];
    cVar3 = FUN_1402bf410(param_1,*(longlong *)ThreadLocalStoragePointer + 0x200);
    while (cVar3 != '\0') {
      pcVar11 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
      if ((*pcVar11 == '}') && (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x201) == '\0'))
      {
        FUN_14001afa0(pcVar11,0x2800,"\t%s\t(%1.9g, %1.9g, %1.9g, %1.9g)\n",param_2,(double)*param_3
                      ,(double)param_3[1],(double)param_3[2],(double)param_3[3]);
        uVar8 = 0xffffffffffffffff;
        do {
          uVar8 = uVar8 + 1;
        } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + uVar8) != '\0');
        iVar7 = (int)uVar8;
        FUN_1402c0600(param_1,param_1[(longlong)(int)param_1[0x341] + 0x201],uVar8 & 0xffffffff);
        iVar10 = 0;
        if (0 < iVar7) {
          lVar9 = 0;
          do {
            puVar1 = (undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar9);
            iVar6 = (param_1[(longlong)(int)param_1[0x341] + 0x201] - iVar7) + iVar10;
            lVar9 = lVar9 + 1;
            iVar10 = iVar10 + 1;
            *(undefined1 *)((longlong)iVar6 + *(longlong *)(param_1 + 0x346)) = *puVar1;
          } while (lVar9 < iVar7);
        }
        return 1;
      }
      pcVar4 = pcVar11;
      do {
        cVar3 = *pcVar4;
        cVar2 = pcVar4[param_2 - (longlong)pcVar11];
        if (cVar3 != cVar2) break;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      if (cVar3 == cVar2) {
        uVar5 = FUN_1402bc820(param_1,param_3,4);
        return uVar5;
      }
      cVar3 = FUN_1402bf410(param_1,pcVar11);
    }
  }
  return 0;
}



/* 1402c1c10  FUN_1402c1c10  size=808 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 808 bytes, 215 instrs, 34 branches; api: FUN_14014aa00, Ordinal_72
   (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL); text: "Saving  script "%s" " "Script::Load(): Can't
   create the file "%s" " "Script::Load(): Can't write the file "%s" "; callers: 4, callees: 7 */

ulonglong FUN_1402c1c10(longlong param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  undefined8 *puVar5;
  undefined8 ****ppppuVar6;
  ulonglong uVar7;
  undefined1 auStackY_c8 [32];
  undefined8 ****local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong uStack_80;
  ulonglong local_78;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  longlong local_48;
  longlong local_40;
  ulonglong local_38;
  undefined4 local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  if ((*(int *)(param_1 + 0xd10) < 1) || (param_2[2] == 0)) {
    return local_28 & 0xffffffffffffff00;
  }
  puVar5 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar5 = (undefined8 *)*param_2;
  }
  FUN_14029dec0("Saving  script \"%s\"\n",puVar5);
  uStack_90 = 0;
  local_88 = 0;
  uStack_80 = 0xf;
  local_98 = (undefined8 ****)0x0;
  local_78 = 0;
  local_68 = 0;
  local_60 = DAT_140d946d8;
  local_58 = DAT_140d946d8;
  local_40 = 0;
  local_38 = 0x27ff;
  local_30 = 0xffffffff;
  local_50 = 0;
  local_48 = 0;
  cVar2 = FUN_1402974f0(&local_98,param_2);
  if (cVar2 == '\0') {
    ppppuVar6 = &local_98;
    if (0xf < uStack_80) {
      ppppuVar6 = local_98;
    }
    FUN_14029dca0("Script::Load(): Can\'t create the file \"%s\"\n",ppppuVar6);
    iVar3 = (int)local_78;
  }
  else {
    if (((int)local_78 == 1) &&
       (lVar4 = FUN_140141128(*(undefined8 *)(param_1 + 0xd18),(longlong)*(int *)(param_1 + 0xd10)),
       lVar4 == 1)) {
      if ((int)local_78 != 0) {
        if (local_40 != 0) {
          thunk_FUN_14014aa00();
        }
        local_40 = 0;
        local_38 = local_38 & 0xffffffff;
        uVar7 = local_50 >> 0x20;
        local_50 = local_50 & 0xffffffff00000000;
        if ((int)local_78 == 2) {
          if ((local_48 != 0) &&
             (iVar3 = Ordinal_72(*(undefined8 *)
                                  (*(longlong *)(local_48 + 0x38) + (longlong)(int)uVar7 * 8)),
             iVar3 == 0)) {
            Ordinal_62(*(undefined8 *)
                        (*(longlong *)(local_48 + 0x38) + (longlong)local_50._4_4_ * 8));
            local_48 = 0;
            iVar3 = 0;
            local_78 = local_78 & 0xffffffff00000000;
            local_68 = 0;
            uVar7 = 1;
            goto LAB_1402c1e4a;
          }
        }
        else if ((int)local_78 == 1) {
          FUN_1401405fc(local_68);
        }
        local_48 = 0;
        local_78 = local_78 & 0xffffffff00000000;
        local_68 = 0;
      }
      iVar3 = 0;
      uVar7 = 1;
      goto LAB_1402c1e4a;
    }
    ppppuVar6 = &local_98;
    if (0xf < uStack_80) {
      ppppuVar6 = local_98;
    }
    FUN_14029dca0("Script::Load(): Can\'t write the file \"%s\"\n",ppppuVar6);
    iVar3 = 0;
    if ((int)local_78 != 0) {
      if (local_40 != 0) {
        thunk_FUN_14014aa00();
      }
      local_40 = 0;
      local_38 = local_38 & 0xffffffff;
      uVar7 = local_50 >> 0x20;
      local_50 = local_50 & 0xffffffff00000000;
      if ((int)local_78 == 2) {
        if ((local_48 != 0) &&
           (iVar3 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_48 + 0x38) + (longlong)(int)uVar7 * 8)),
           iVar3 == 0)) {
          Ordinal_62(*(undefined8 *)(*(longlong *)(local_48 + 0x38) + (longlong)local_50._4_4_ * 8))
          ;
        }
      }
      else if ((int)local_78 == 1) {
        FUN_1401405fc(local_68);
      }
      local_48 = 0;
      iVar3 = 0;
      local_78 = local_78 & 0xffffffff00000000;
      local_68 = 0;
    }
  }
  uVar7 = 0;
LAB_1402c1e4a:
  if ((iVar3 != 0) && (iVar3 != 0)) {
    if (local_40 != 0) {
      thunk_FUN_14014aa00();
      iVar3 = (int)local_78;
    }
    local_40 = 0;
    local_38 = local_38 & 0xffffffff;
    uVar1 = local_50 >> 0x20;
    local_50 = local_50 & 0xffffffff00000000;
    if (iVar3 == 2) {
      if ((local_48 != 0) &&
         (iVar3 = Ordinal_72(*(undefined8 *)
                              (*(longlong *)(local_48 + 0x38) + (longlong)(int)uVar1 * 8)),
         iVar3 == 0)) {
        Ordinal_62(*(undefined8 *)(*(longlong *)(local_48 + 0x38) + (longlong)local_50._4_4_ * 8));
      }
    }
    else if (iVar3 == 1) {
      FUN_1401405fc(local_68);
    }
    local_48 = 0;
    local_78 = local_78 & 0xffffffff00000000;
    local_68 = 0;
  }
  if (0xf < uStack_80) {
    if ((0xfff < uStack_80 + 1) &&
       (0x1f < (ulonglong)((longlong)local_98 + (-8 - (longlong)local_98[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar7;
}



/* 1402c1f40  FUN_1402c1f40  size=85 */

/* [analysis] engine; 85 bytes, 24 instrs, 2 branches; callers: 0, callees: 2 */

ulonglong FUN_1402c1f40(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)(int)param_1[0x341];
  if (*(char *)(uVar1 + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[uVar1 + 0x101];
    uVar1 = FUN_1402bf6b0();
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_1402bf150(param_1,param_3);
      return uVar1;
    }
  }
  return uVar1 & 0xffffffffffffff00;
}



/* 1402c1fa0  FUN_1402c1fa0  size=85 */

/* [analysis] engine; 85 bytes, 24 instrs, 2 branches; callers: 0, callees: 2 */

ulonglong FUN_1402c1fa0(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)(int)param_1[0x341];
  if (*(char *)(uVar1 + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[uVar1 + 0x101];
    uVar1 = FUN_1402bf6b0();
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_1402be3b0(param_1,param_3);
      return uVar1;
    }
  }
  return uVar1 & 0xffffffffffffff00;
}



/* 1402c2000  FUN_1402c2000  size=225 */

/* [analysis] engine; 225 bytes, 62 instrs, 7 branches; callers: 2, callees: 4 */

undefined8 FUN_1402c2000(undefined4 *param_1,undefined8 param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  undefined4 local_18;
  undefined4 uStack_14;
  undefined4 uStack_10;
  undefined4 uStack_c;
  
  if (*(char *)((longlong)(int)param_1[0x341] + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[(longlong)(int)param_1[0x341] + 0x101];
    cVar1 = FUN_1402bf6b0();
    if (cVar1 != '\0') {
      FUN_140440660(&local_18,0);
      param_3[8] = local_18;
      param_3[9] = uStack_14;
      param_3[10] = uStack_10;
      param_3[0xb] = uStack_c;
      param_3[4] = local_18;
      param_3[5] = uStack_14;
      param_3[6] = uStack_10;
      param_3[7] = uStack_c;
      *param_3 = local_18;
      param_3[1] = uStack_14;
      param_3[2] = uStack_10;
      param_3[3] = uStack_c;
      iVar2 = FUN_1402be980(param_1,param_3);
      if (iVar2 == 2) {
        return 0;
      }
      if (iVar2 != 1) {
        iVar2 = FUN_1402be980(param_1,param_3 + 4);
        if (iVar2 == 2) {
          return 0;
        }
        if (iVar2 != 1) {
          iVar2 = FUN_1402be980(param_1,param_3 + 8);
          if (iVar2 == 2) {
            return 0;
          }
          FUN_1402bfee0(param_1);
        }
      }
      return 1;
    }
  }
  return 0;
}



/* 1402c20f0  FUN_1402c20f0  size=272 */

/* [analysis] engine; 272 bytes, 74 instrs, 10 branches; text: "Orientation"; callers: 0, callees: 3
    */

undefined8 FUN_1402c20f0(undefined4 *param_1,undefined8 param_2,undefined8 *param_3)

{
  char cVar1;
  int iVar2;
  
  if (*(char *)((longlong)(int)param_1[0x341] + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[(longlong)(int)param_1[0x341] + 0x101];
    cVar1 = FUN_1402bf6b0(param_1,"Orientation");
    if (cVar1 != '\0') {
      *param_3 = 0x3ff0000000000000;
      param_3[1] = 0;
      param_3[2] = 0;
      param_3[3] = 0;
      iVar2 = FUN_1402beb00(param_1,param_3);
      if (iVar2 == 2) {
        return 0;
      }
      if (iVar2 != 1) {
        iVar2 = FUN_1402beb00(param_1,param_3 + 1);
        if (iVar2 == 2) {
          return 0;
        }
        if (iVar2 != 1) {
          iVar2 = FUN_1402beb00(param_1,param_3 + 2);
          if (iVar2 == 2) {
            return 0;
          }
          if (iVar2 != 1) {
            iVar2 = FUN_1402beb00(param_1,param_3 + 3);
            if (iVar2 == 2) {
              return 0;
            }
            if (iVar2 != 1) {
              FUN_1402bfee0(param_1);
            }
          }
        }
      }
      return 1;
    }
  }
  return 0;
}



/* 1402c2210  FUN_1402c2210  size=313 */

/* [analysis] engine; 313 bytes, 82 instrs, 12 branches; callers: 2, callees: 3 */

bool FUN_1402c2210(int *param_1,undefined8 param_2,undefined8 param_3)

{
  byte bVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  longlong lVar5;
  int iVar6;
  
  if (*(char *)((longlong)param_1[0x341] + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[(longlong)param_1[0x341] + 0x101];
    cVar2 = FUN_1402bf6b0();
    if (cVar2 != '\0') {
      iVar4 = *param_1;
      iVar6 = 0;
      *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
      *param_1 = iVar4;
      if (iVar4 < param_1[0x344]) {
        do {
          bVar1 = *(byte *)((longlong)iVar4 + *(longlong *)(param_1 + 0x346));
          if ((bVar1 != 0x20) && (((bVar1 - 9 & 0xfa) != 0 || (bVar1 == 0xe)))) {
            lVar5 = 0;
            goto LAB_1402c22c0;
          }
          iVar4 = iVar4 + 1;
          *param_1 = iVar4;
        } while (iVar4 < param_1[0x344]);
      }
    }
  }
  return false;
LAB_1402c22c0:
  if ((bVar1 < 0x30) && ((0x800000002600U >> ((ulonglong)bVar1 & 0x3f) & 1) != 0)) {
LAB_1402c2305:
    if (0x27ff < (ulonglong)(longlong)iVar6) {
                    /* WARNING: Subroutine does not return */
      FUN_1400ca998();
    }
    lVar5 = *(longlong *)ThreadLocalStoragePointer;
    *(undefined1 *)(lVar5 + 0x200 + (longlong)iVar6) = 0;
    iVar4 = FUN_14002aa90(lVar5 + 0x200,&DAT_1406800e0,param_3);
    return iVar4 == 1;
  }
  iVar6 = iVar6 + 1;
  *(byte *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar5) = bVar1;
  lVar5 = lVar5 + 1;
  iVar4 = *param_1;
  iVar3 = iVar4 + 1;
  *param_1 = iVar3;
  if ((iVar3 == param_1[0x344]) ||
     (bVar1 = *(byte *)((longlong)iVar4 + 1 + *(longlong *)(param_1 + 0x346)), bVar1 == 0x20))
  goto LAB_1402c2305;
  goto LAB_1402c22c0;
}



/* 1402c2350  FUN_1402c2350  size=85 */

/* [analysis] engine; 85 bytes, 24 instrs, 2 branches; callers: 0, callees: 2 */

ulonglong FUN_1402c2350(undefined4 *param_1,undefined8 param_2,undefined8 param_3)

{
  ulonglong uVar1;
  
  uVar1 = (ulonglong)(int)param_1[0x341];
  if (*(char *)(uVar1 + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[uVar1 + 0x101];
    uVar1 = FUN_1402bf6b0();
    if ((char)uVar1 != '\0') {
      uVar1 = FUN_1402be6e0(param_1,param_3);
      return uVar1;
    }
  }
  return uVar1 & 0xffffffffffffff00;
}



/* 1402c23b0  FUN_1402c23b0  size=299 */

/* [analysis] engine; 299 bytes, 79 instrs, 12 branches; callers: 0, callees: 3 */

ulonglong FUN_1402c23b0(int *param_1,undefined8 param_2,undefined8 param_3)

{
  byte bVar1;
  void *pvVar2;
  int iVar3;
  void *pvVar4;
  ulonglong uVar5;
  int iVar6;
  longlong lVar7;
  int iVar8;
  
  pvVar4 = (void *)(longlong)param_1[0x341];
  if (*(char *)((longlong)pvVar4 + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[(longlong)pvVar4 + 0x101];
    pvVar4 = (void *)FUN_1402bf6b0(param_1,&DAT_1406864d4);
    pvVar2 = ThreadLocalStoragePointer;
    if ((char)pvVar4 != '\0') {
      iVar6 = *param_1;
      iVar8 = 0;
      *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200) = 0;
      *param_1 = iVar6;
      pvVar4 = pvVar2;
      if (iVar6 < param_1[0x344]) {
        do {
          pvVar4 = (void *)(longlong)iVar6;
          bVar1 = *(byte *)((longlong)pvVar4 + *(longlong *)(param_1 + 0x346));
          if ((bVar1 != 0x20) &&
             ((pvVar4 = (void *)(ulonglong)(bVar1 - 9), (bVar1 - 9 & 0xfa) != 0 || (bVar1 == 0xe))))
          {
            lVar7 = 0;
            goto LAB_1402c2460;
          }
          iVar6 = iVar6 + 1;
          *param_1 = iVar6;
        } while (iVar6 < param_1[0x344]);
      }
    }
  }
  return (ulonglong)pvVar4 & 0xffffffffffffff00;
LAB_1402c2460:
  if ((bVar1 < 0x30) && ((0x800000002600U >> ((ulonglong)bVar1 & 0x3f) & 1) != 0)) {
LAB_1402c24a5:
    if (0x27ff < (ulonglong)(longlong)iVar8) {
                    /* WARNING: Subroutine does not return */
      FUN_1400ca998();
    }
    lVar7 = *(longlong *)ThreadLocalStoragePointer;
    *(undefined1 *)(lVar7 + 0x200 + (longlong)iVar8) = 0;
    uVar5 = FUN_1404316e0(lVar7 + 0x200,param_3);
    return uVar5;
  }
  iVar8 = iVar8 + 1;
  *(byte *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar7) = bVar1;
  lVar7 = lVar7 + 1;
  iVar6 = *param_1;
  iVar3 = iVar6 + 1;
  *param_1 = iVar3;
  if ((iVar3 == param_1[0x344]) ||
     (bVar1 = *(byte *)((longlong)iVar6 + 1 + *(longlong *)(param_1 + 0x346)), bVar1 == 0x20))
  goto LAB_1402c24a5;
  goto LAB_1402c2460;
}



/* 1402c24f0  FUN_1402c24f0  size=402 */

/* [analysis] engine; 402 bytes, 99 instrs, 13 branches; text: " %s %d "; callers: 90, callees: 4 */

undefined8 FUN_1402c24f0(undefined4 *param_1,longlong param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  char *pcVar11;
  
  if (*(char *)((longlong)(int)param_1[0x341] + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[(longlong)(int)param_1[0x341] + 0x101];
    cVar3 = FUN_1402bf410(param_1,*(longlong *)ThreadLocalStoragePointer + 0x200);
    while (cVar3 != '\0') {
      pcVar11 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
      if ((*pcVar11 == '}') && (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x201) == '\0'))
      {
        FUN_14001afa0(pcVar11,0x2800,"\t%s\t%d\n",param_2,*param_3);
        uVar8 = 0xffffffffffffffff;
        do {
          uVar8 = uVar8 + 1;
        } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + uVar8) != '\0');
        iVar7 = (int)uVar8;
        FUN_1402c0600(param_1,param_1[(longlong)(int)param_1[0x341] + 0x201],uVar8 & 0xffffffff);
        iVar10 = 0;
        if (0 < iVar7) {
          lVar9 = 0;
          do {
            puVar1 = (undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar9);
            iVar6 = (param_1[(longlong)(int)param_1[0x341] + 0x201] - iVar7) + iVar10;
            lVar9 = lVar9 + 1;
            iVar10 = iVar10 + 1;
            *(undefined1 *)((longlong)iVar6 + *(longlong *)(param_1 + 0x346)) = *puVar1;
          } while (lVar9 < iVar7);
        }
        return 1;
      }
      pcVar4 = pcVar11;
      do {
        cVar3 = *pcVar4;
        cVar2 = pcVar4[param_2 - (longlong)pcVar11];
        if (cVar3 != cVar2) break;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      if (cVar3 == cVar2) {
        uVar5 = FUN_1402bd970(param_1,*param_3);
        return uVar5;
      }
      cVar3 = FUN_1402bf410(param_1,pcVar11);
    }
  }
  return 0;
}



/* 1402c2690  FUN_1402c2690  size=178 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 178 bytes, 47 instrs, 3 branches; api: FUN_14014aa00; callers: 12, callees: 4
    */

undefined1 FUN_1402c2690(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined1 uVar1;
  longlong lVar2;
  undefined1 auStackY_68 [32];
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_1402542a0(local_30,param_3);
  uVar1 = FUN_1402c3890(param_1,param_2,local_30);
  if (0xf < local_18) {
    lVar2 = local_30[0];
    if (0xfff < local_18 + 1) {
      lVar2 = *(longlong *)(local_30[0] + -8);
      if (0x1f < (local_30[0] - lVar2) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(lVar2);
  }
  return uVar1;
}



/* 1402c2750  FUN_1402c2750  size=1973 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1973 bytes, 498 instrs, 52 branches; api: FUN_14014aa00; callers: 2, callees:
   10 */

undefined8 FUN_1402c2750(undefined4 *param_1,longlong param_2,undefined4 *param_3)

{
  char cVar1;
  int iVar2;
  ulonglong uVar3;
  char cVar4;
  char *pcVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  ulonglong *puVar8;
  undefined4 *puVar9;
  longlong lVar10;
  undefined4 *puVar11;
  char *pcVar12;
  int iVar13;
  undefined1 auStackY_228 [32];
  undefined4 local_1f0;
  undefined4 uStack_1ec;
  undefined4 uStack_1e8;
  undefined4 uStack_1e4;
  undefined8 local_1e0;
  ulonglong uStack_1d8;
  undefined4 local_1c8;
  undefined4 uStack_1c4;
  undefined4 uStack_1c0;
  undefined4 uStack_1bc;
  undefined4 local_1b8;
  undefined4 uStack_1b4;
  undefined4 uStack_1b0;
  undefined4 uStack_1ac;
  ulonglong local_1a8;
  ulonglong uStack_1a0;
  ulonglong local_198;
  ulonglong uStack_190;
  ulonglong local_188 [4];
  undefined1 local_168;
  undefined7 uStack_167;
  undefined8 local_158;
  ulonglong uStack_150;
  undefined1 local_148;
  undefined7 uStack_147;
  undefined8 local_138;
  ulonglong uStack_130;
  undefined1 local_128;
  undefined7 uStack_127;
  undefined8 local_118;
  ulonglong uStack_110;
  undefined4 local_108;
  undefined4 uStack_104;
  undefined4 uStack_100;
  undefined4 uStack_fc;
  undefined4 local_f8;
  undefined4 uStack_f4;
  undefined4 uStack_f0;
  undefined4 uStack_ec;
  undefined4 local_e8;
  undefined4 uStack_e4;
  undefined4 uStack_e0;
  undefined4 uStack_dc;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  undefined1 local_c8;
  undefined7 uStack_c7;
  undefined8 local_b8;
  ulonglong uStack_b0;
  undefined1 local_a8;
  undefined7 uStack_a7;
  undefined8 local_98;
  ulonglong uStack_90;
  longlong local_88 [3];
  ulonglong local_70;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStackY_228;
  if (*(char *)((longlong)(int)param_1[0x341] + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[(longlong)(int)param_1[0x341] + 0x101];
    cVar4 = FUN_1402bf410(param_1,*(longlong *)ThreadLocalStoragePointer + 0x200);
    while (cVar4 != '\0') {
      pcVar12 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
      if ((*pcVar12 == '}') && (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x201) == '\0'))
      {
        local_1c8 = param_3[8];
        uStack_1c4 = param_3[9];
        uStack_1c0 = param_3[10];
        uStack_1bc = param_3[0xb];
        FUN_140431f00(local_88,&local_1c8);
        local_1c8 = param_3[4];
        uStack_1c4 = param_3[5];
        uStack_1c0 = param_3[6];
        uStack_1bc = param_3[7];
        uVar6 = FUN_140431f00(&local_a8,&local_1c8);
        local_1c8 = *param_3;
        uStack_1c4 = param_3[1];
        uStack_1c0 = param_3[2];
        uStack_1bc = param_3[3];
        uVar7 = FUN_140431f00(&local_c8,&local_1c8);
        local_188[0] = 0;
        local_188[1] = 0;
        local_188[2] = 0;
        local_188[3] = 0;
        lVar10 = -1;
        do {
          lVar10 = lVar10 + 1;
        } while (*(char *)(param_2 + lVar10) != '\0');
        FUN_14001ae90(local_188,param_2);
        puVar8 = (ulonglong *)FUN_140019750(local_188,0,&DAT_140695e70,2);
        local_1a8 = *puVar8;
        uStack_1a0 = puVar8[1];
        local_198 = puVar8[2];
        uStack_190 = puVar8[3];
        puVar8[2] = 0;
        puVar8[3] = 0xf;
        *(undefined1 *)puVar8 = 0;
        puVar9 = (undefined4 *)FUN_14001a5f0(&local_1a8,&DAT_140695e70,2);
        local_e8 = *puVar9;
        uStack_e4 = puVar9[1];
        uStack_e0 = puVar9[2];
        uStack_dc = puVar9[3];
        local_d8 = puVar9[4];
        uStack_d4 = puVar9[5];
        uStack_d0 = puVar9[6];
        uStack_cc = puVar9[7];
        *(undefined8 *)(puVar9 + 4) = 0;
        *(undefined8 *)(puVar9 + 6) = 0xf;
        *(undefined1 *)puVar9 = 0;
        FUN_140019250(&local_128,local_d8,&local_e8,uVar7);
        puVar9 = (undefined4 *)FUN_14001a5f0(&local_128,&DAT_140695e6c,2);
        local_108 = *puVar9;
        uStack_104 = puVar9[1];
        uStack_100 = puVar9[2];
        uStack_fc = puVar9[3];
        local_f8 = puVar9[4];
        uStack_f4 = puVar9[5];
        uStack_f0 = puVar9[6];
        uStack_ec = puVar9[7];
        *(undefined8 *)(puVar9 + 4) = 0;
        *(undefined8 *)(puVar9 + 6) = 0xf;
        *(undefined1 *)puVar9 = 0;
        FUN_140019250(&local_148,local_f8,&local_108,uVar6);
        puVar9 = (undefined4 *)FUN_14001a5f0(&local_148,&DAT_140695e6c,2);
        local_1c8 = *puVar9;
        uStack_1c4 = puVar9[1];
        uStack_1c0 = puVar9[2];
        uStack_1bc = puVar9[3];
        local_1b8 = puVar9[4];
        uStack_1b4 = puVar9[5];
        uStack_1b0 = puVar9[6];
        uStack_1ac = puVar9[7];
        *(undefined8 *)(puVar9 + 4) = 0;
        *(undefined8 *)(puVar9 + 6) = 0xf;
        *(undefined1 *)puVar9 = 0;
        FUN_140019250(&local_168,local_1b8,&local_1c8);
        puVar9 = (undefined4 *)FUN_14001a5f0(&local_168,&DAT_1406898e4);
        local_1f0 = *puVar9;
        uStack_1ec = puVar9[1];
        uStack_1e8 = puVar9[2];
        uStack_1e4 = puVar9[3];
        local_1e0 = *(undefined8 *)(puVar9 + 4);
        uVar3 = *(ulonglong *)(puVar9 + 6);
        iVar2 = (int)local_1e0;
        *(undefined8 *)(puVar9 + 4) = 0;
        *(undefined8 *)(puVar9 + 6) = 0xf;
        *(undefined1 *)puVar9 = 0;
        uStack_1d8 = uVar3;
        if (0xf < uStack_150) {
          if ((0xfff < uStack_150 + 1) &&
             (0x1f < (CONCAT71(uStack_167,local_168) -
                     *(longlong *)(CONCAT71(uStack_167,local_168) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_158 = 0;
        uStack_150 = 0xf;
        local_168 = 0;
        if (0xf < CONCAT44(uStack_1ac,uStack_1b0)) {
          if ((0xfff < CONCAT44(uStack_1ac,uStack_1b0) + 1) &&
             (0x1f < (CONCAT44(uStack_1c4,local_1c8) -
                     *(longlong *)(CONCAT44(uStack_1c4,local_1c8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (0xf < uStack_130) {
          if ((0xfff < uStack_130 + 1) &&
             (0x1f < (CONCAT71(uStack_147,local_148) -
                     *(longlong *)(CONCAT71(uStack_147,local_148) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_138 = 0;
        uStack_130 = 0xf;
        local_148 = 0;
        if (0xf < CONCAT44(uStack_ec,uStack_f0)) {
          if ((0xfff < CONCAT44(uStack_ec,uStack_f0) + 1) &&
             (0x1f < (CONCAT44(uStack_104,local_108) -
                     *(longlong *)(CONCAT44(uStack_104,local_108) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (0xf < uStack_110) {
          if ((0xfff < uStack_110 + 1) &&
             (0x1f < (CONCAT71(uStack_127,local_128) -
                     *(longlong *)(CONCAT71(uStack_127,local_128) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_118 = 0;
        uStack_110 = 0xf;
        local_128 = 0;
        if (0xf < CONCAT44(uStack_cc,uStack_d0)) {
          if ((0xfff < CONCAT44(uStack_cc,uStack_d0) + 1) &&
             (0x1f < (CONCAT44(uStack_e4,local_e8) -
                     *(longlong *)(CONCAT44(uStack_e4,local_e8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (0xf < uStack_190) {
          if ((0xfff < uStack_190 + 1) && (0x1f < (local_1a8 - *(longlong *)(local_1a8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_198 = 0;
        uStack_190 = 0xf;
        local_1a8 = local_1a8 & 0xffffffffffffff00;
        if (0xf < local_188[3]) {
          if ((0xfff < local_188[3] + 1) &&
             (0x1f < (local_188[0] - *(longlong *)(local_188[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_188[2] = 0;
        local_188[3] = 0xf;
        local_188[0] = local_188[0] & 0xffffffffffffff00;
        if (0xf < uStack_b0) {
          if ((0xfff < uStack_b0 + 1) &&
             (0x1f < (CONCAT71(uStack_c7,local_c8) -
                     *(longlong *)(CONCAT71(uStack_c7,local_c8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_b8 = 0;
        uStack_b0 = 0xf;
        local_c8 = 0;
        if (0xf < uStack_90) {
          if ((0xfff < uStack_90 + 1) &&
             (0x1f < (CONCAT71(uStack_a7,local_a8) -
                     *(longlong *)(CONCAT71(uStack_a7,local_a8) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_98 = 0;
        uStack_90 = 0xf;
        local_a8 = 0;
        if (0xf < local_70) {
          if ((0xfff < local_70 + 1) &&
             (0x1f < (local_88[0] - *(longlong *)(local_88[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        FUN_1402c0600(param_1,param_1[(longlong)(int)param_1[0x341] + 0x201]);
        iVar13 = 0;
        puVar9 = (undefined4 *)CONCAT44(uStack_1ec,local_1f0);
        if (0 < iVar2) {
          lVar10 = 0;
          do {
            puVar11 = &local_1f0;
            if (0xf < uVar3) {
              puVar11 = puVar9;
            }
            *(undefined1 *)
             ((longlong)((param_1[(longlong)(int)param_1[0x341] + 0x201] - iVar2) + iVar13) +
             *(longlong *)(param_1 + 0x346)) = *(undefined1 *)(lVar10 + (longlong)puVar11);
            iVar13 = iVar13 + 1;
            lVar10 = lVar10 + 1;
          } while (lVar10 < iVar2);
        }
        if (0xf < uVar3) {
          puVar11 = puVar9;
          if ((0xfff < uVar3 + 1) &&
             (puVar11 = *(undefined4 **)(puVar9 + -2),
             0x1f < (ulonglong)((longlong)puVar9 + (-8 - (longlong)puVar11)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00(puVar11);
        }
        return 1;
      }
      pcVar5 = pcVar12;
      do {
        cVar4 = *pcVar5;
        cVar1 = pcVar5[param_2 - (longlong)pcVar12];
        if (cVar4 != cVar1) break;
        pcVar5 = pcVar5 + 1;
      } while (cVar1 != '\0');
      if (cVar4 == cVar1) {
        local_1c8 = *param_3;
        uStack_1c4 = param_3[1];
        uStack_1c0 = param_3[2];
        uStack_1bc = param_3[3];
        cVar4 = FUN_1402bcd40(param_1,&local_1c8);
        if (cVar4 == '\0') {
          return 0;
        }
        local_1c8 = param_3[4];
        uStack_1c4 = param_3[5];
        uStack_1c0 = param_3[6];
        uStack_1bc = param_3[7];
        cVar4 = FUN_1402bcd40(param_1,&local_1c8);
        if (cVar4 == '\0') {
          return 0;
        }
        local_1c8 = param_3[8];
        uStack_1c4 = param_3[9];
        uStack_1c0 = param_3[10];
        uStack_1bc = param_3[0xb];
        cVar4 = FUN_1402bcd40(param_1,&local_1c8);
        if (cVar4 == '\0') {
          return 0;
        }
        return 1;
      }
      cVar4 = FUN_1402bf410(param_1,pcVar12);
    }
  }
  return 0;
}



/* 1402c2f20  FUN_1402c2f20  size=387 */

/* [analysis] engine; 387 bytes, 93 instrs, 11 branches; text: "Orientation" " %s (%17.15e, %17.15e,
   %17.15e, %17.15e) "; callers: 0, callees: 5 */

undefined8 FUN_1402c2f20(undefined4 *param_1,undefined8 param_2,undefined4 *param_3)

{
  undefined1 *puVar1;
  char cVar2;
  int iVar3;
  undefined8 uVar4;
  int iVar5;
  char *_Str1;
  ulonglong uVar6;
  longlong lVar7;
  int iVar8;
  
  if (*(char *)((longlong)(int)param_1[0x341] + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[(longlong)(int)param_1[0x341] + 0x101];
    cVar2 = FUN_1402bf410(param_1,*(longlong *)ThreadLocalStoragePointer + 0x200);
    while (cVar2 != '\0') {
      _Str1 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
      if ((*_Str1 == '}') && (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x201) == '\0')) {
        FUN_14001afa0(_Str1,0x2800,"\t%s\t(%17.15e, %17.15e, %17.15e, %17.15e)\n","Orientation",
                      *param_3,param_3[2],*(undefined8 *)(param_3 + 4),*(undefined8 *)(param_3 + 6))
        ;
        uVar6 = 0xffffffffffffffff;
        do {
          uVar6 = uVar6 + 1;
        } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + uVar6) != '\0');
        iVar3 = (int)uVar6;
        FUN_1402c0600(param_1,param_1[(longlong)(int)param_1[0x341] + 0x201],uVar6 & 0xffffffff);
        iVar8 = 0;
        if (0 < iVar3) {
          lVar7 = 0;
          do {
            puVar1 = (undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar7);
            iVar5 = (param_1[(longlong)(int)param_1[0x341] + 0x201] - iVar3) + iVar8;
            lVar7 = lVar7 + 1;
            iVar8 = iVar8 + 1;
            *(undefined1 *)((longlong)iVar5 + *(longlong *)(param_1 + 0x346)) = *puVar1;
          } while (lVar7 < iVar3);
        }
        return 1;
      }
      iVar3 = strcmp(_Str1,"Orientation");
      if (iVar3 == 0) {
        uVar4 = FUN_1402bc660(param_1,param_3);
        return uVar4;
      }
      cVar2 = FUN_1402bf410(param_1,_Str1);
    }
  }
  return 0;
}



/* 1402c30b0  FUN_1402c30b0  size=404 */

/* [analysis] engine; 404 bytes, 99 instrs, 13 branches; text: " %s %17.15e "; callers: 29, callees:
   4 */

undefined8 FUN_1402c30b0(undefined4 *param_1,longlong param_2,undefined8 *param_3)

{
  undefined1 *puVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  char *pcVar11;
  
  if (*(char *)((longlong)(int)param_1[0x341] + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[(longlong)(int)param_1[0x341] + 0x101];
    cVar3 = FUN_1402bf410(param_1,*(longlong *)ThreadLocalStoragePointer + 0x200);
    while (cVar3 != '\0') {
      pcVar11 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
      if ((*pcVar11 == '}') && (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x201) == '\0'))
      {
        FUN_14001afa0(pcVar11,0x2800,"\t%s\t%17.15e\n",param_2,*param_3);
        uVar8 = 0xffffffffffffffff;
        do {
          uVar8 = uVar8 + 1;
        } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + uVar8) != '\0');
        iVar7 = (int)uVar8;
        FUN_1402c0600(param_1,param_1[(longlong)(int)param_1[0x341] + 0x201],uVar8 & 0xffffffff);
        iVar10 = 0;
        if (0 < iVar7) {
          lVar9 = 0;
          do {
            puVar1 = (undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar9);
            iVar6 = (param_1[(longlong)(int)param_1[0x341] + 0x201] - iVar7) + iVar10;
            lVar9 = lVar9 + 1;
            iVar10 = iVar10 + 1;
            *(undefined1 *)((longlong)iVar6 + *(longlong *)(param_1 + 0x346)) = *puVar1;
          } while (lVar9 < iVar7);
        }
        return 1;
      }
      pcVar4 = pcVar11;
      do {
        cVar3 = *pcVar4;
        cVar2 = pcVar4[param_2 - (longlong)pcVar11];
        if (cVar3 != cVar2) break;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      if (cVar3 == cVar2) {
        uVar5 = FUN_1402bd520(param_1,*param_3);
        return uVar5;
      }
      cVar3 = FUN_1402bf410(param_1,pcVar11);
    }
  }
  return 0;
}



/* 1402c3250  FUN_1402c3250  size=404 */

/* [analysis] engine; 404 bytes, 100 instrs, 13 branches; text: " %s %g "; callers: 232, callees: 4
    */

undefined8 FUN_1402c3250(undefined4 *param_1,longlong param_2,float *param_3)

{
  undefined1 *puVar1;
  char cVar2;
  char cVar3;
  char *pcVar4;
  undefined8 uVar5;
  int iVar6;
  int iVar7;
  ulonglong uVar8;
  longlong lVar9;
  int iVar10;
  char *pcVar11;
  
  if (*(char *)((longlong)(int)param_1[0x341] + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[(longlong)(int)param_1[0x341] + 0x101];
    cVar3 = FUN_1402bf410(param_1,*(longlong *)ThreadLocalStoragePointer + 0x200);
    while (cVar3 != '\0') {
      pcVar11 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
      if ((*pcVar11 == '}') && (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x201) == '\0'))
      {
        FUN_14001afa0(pcVar11,0x2800,"\t%s\t%g\n",param_2,(double)*param_3);
        uVar8 = 0xffffffffffffffff;
        do {
          uVar8 = uVar8 + 1;
        } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + uVar8) != '\0');
        iVar7 = (int)uVar8;
        FUN_1402c0600(param_1,param_1[(longlong)(int)param_1[0x341] + 0x201],uVar8 & 0xffffffff);
        iVar10 = 0;
        if (0 < iVar7) {
          lVar9 = 0;
          do {
            puVar1 = (undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar9);
            iVar6 = (param_1[(longlong)(int)param_1[0x341] + 0x201] - iVar7) + iVar10;
            lVar9 = lVar9 + 1;
            iVar10 = iVar10 + 1;
            *(undefined1 *)((longlong)iVar6 + *(longlong *)(param_1 + 0x346)) = *puVar1;
          } while (lVar9 < iVar7);
        }
        return 1;
      }
      pcVar4 = pcVar11;
      do {
        cVar3 = *pcVar4;
        cVar2 = pcVar4[param_2 - (longlong)pcVar11];
        if (cVar3 != cVar2) break;
        pcVar4 = pcVar4 + 1;
      } while (cVar2 != '\0');
      if (cVar3 == cVar2) {
        uVar5 = FUN_1402bd690(param_1,*param_3);
        return uVar5;
      }
      cVar3 = FUN_1402bf410(param_1,pcVar11);
    }
  }
  return 0;
}



/* 1402c33f0  FUN_1402c33f0  size=1168 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1168 bytes, 291 instrs, 29 branches; api: FUN_14014aa00; callers: 1, callees:
   10 */

undefined8 FUN_1402c33f0(undefined4 *param_1,undefined8 param_2,longlong *param_3)

{
  int iVar1;
  ulonglong uVar2;
  char cVar3;
  longlong lVar4;
  undefined8 uVar5;
  ulonglong *puVar6;
  longlong *plVar7;
  undefined8 *puVar8;
  char *pcVar9;
  undefined8 ******ppppppuVar10;
  longlong lVar11;
  int iVar12;
  undefined1 auStackY_148 [32];
  undefined8 ******local_110;
  undefined8 uStack_108;
  undefined8 local_100;
  ulonglong uStack_f8;
  longlong local_e8;
  longlong lStack_e0;
  undefined4 local_d8;
  undefined4 uStack_d4;
  undefined4 uStack_d0;
  undefined4 uStack_cc;
  ulonglong local_c8;
  ulonglong uStack_c0;
  ulonglong local_b8;
  ulonglong uStack_b0;
  ulonglong local_a8 [4];
  undefined1 local_88;
  undefined7 uStack_87;
  undefined8 local_78;
  ulonglong uStack_70;
  longlong local_68 [3];
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_148;
  if (*(char *)((longlong)(int)param_1[0x341] + 0xc04 + (longlong)param_1) != '\0') {
    *param_1 = param_1[(longlong)(int)param_1[0x341] + 0x101];
    cVar3 = FUN_1402bf410(param_1,*(longlong *)ThreadLocalStoragePointer + 0x200);
    while (cVar3 != '\0') {
      pcVar9 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
      if ((*pcVar9 == '}') && (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x201) == '\0')) {
        local_e8 = *param_3;
        lStack_e0 = param_3[1];
        FUN_140431f00(local_68,&local_e8);
        local_a8[0] = 0;
        local_a8[1] = 0;
        local_a8[2] = 0;
        local_a8[3] = 0;
        FUN_14001ae90(local_a8,&DAT_1406864d4,4);
        puVar6 = (ulonglong *)FUN_140019750(local_a8,0,&DAT_140687778,1);
        local_c8 = *puVar6;
        uStack_c0 = puVar6[1];
        local_b8 = puVar6[2];
        uStack_b0 = puVar6[3];
        puVar6[2] = 0;
        puVar6[3] = 0xf;
        *(undefined1 *)puVar6 = 0;
        plVar7 = (longlong *)FUN_14001a5f0(&local_c8,&DAT_140687778,1);
        local_e8 = *plVar7;
        lStack_e0 = plVar7[1];
        local_d8 = (undefined4)plVar7[2];
        uStack_d4 = *(undefined4 *)((longlong)plVar7 + 0x14);
        uStack_d0 = (undefined4)plVar7[3];
        uStack_cc = *(undefined4 *)((longlong)plVar7 + 0x1c);
        plVar7[2] = 0;
        plVar7[3] = 0xf;
        *(undefined1 *)plVar7 = 0;
        FUN_140019250(&local_88,local_d8,&local_e8);
        puVar8 = (undefined8 *)FUN_14001a5f0(&local_88,&DAT_140673548);
        local_110 = (undefined8 ******)*puVar8;
        uStack_108 = puVar8[1];
        local_100 = puVar8[2];
        uVar2 = puVar8[3];
        iVar1 = (int)local_100;
        puVar8[2] = 0;
        puVar8[3] = 0xf;
        *(undefined1 *)puVar8 = 0;
        uStack_f8 = uVar2;
        if (0xf < uStack_70) {
          if ((0xfff < uStack_70 + 1) &&
             (0x1f < (CONCAT71(uStack_87,local_88) -
                     *(longlong *)(CONCAT71(uStack_87,local_88) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_78 = 0;
        uStack_70 = 0xf;
        local_88 = 0;
        if (0xf < CONCAT44(uStack_cc,uStack_d0)) {
          if ((0xfff < CONCAT44(uStack_cc,uStack_d0) + 1) &&
             (0x1f < (local_e8 - *(longlong *)(local_e8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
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
        if (0xf < local_a8[3]) {
          if ((0xfff < local_a8[3] + 1) &&
             (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_a8[2] = 0;
        local_a8[3] = 0xf;
        local_a8[0] = local_a8[0] & 0xffffffffffffff00;
        if (0xf < local_50) {
          if ((0xfff < local_50 + 1) &&
             (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        FUN_1402c0600(param_1,param_1[(longlong)(int)param_1[0x341] + 0x201]);
        iVar12 = 0;
        if (0 < iVar1) {
          lVar11 = 0;
          do {
            ppppppuVar10 = &local_110;
            if (0xf < uVar2) {
              ppppppuVar10 = local_110;
            }
            *(undefined1 *)
             ((longlong)((param_1[(longlong)(int)param_1[0x341] + 0x201] - iVar1) + iVar12) +
             *(longlong *)(param_1 + 0x346)) = *(undefined1 *)(lVar11 + (longlong)ppppppuVar10);
            iVar12 = iVar12 + 1;
            lVar11 = lVar11 + 1;
          } while (lVar11 < iVar1);
        }
        if (0xf < uVar2) {
          ppppppuVar10 = local_110;
          if ((0xfff < uVar2 + 1) &&
             (ppppppuVar10 = (undefined8 ******)local_110[-1],
             0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)ppppppuVar10)))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00(ppppppuVar10);
        }
        return 1;
      }
      lVar11 = 0;
      while (lVar4 = lVar11 + 1, pcVar9[lVar11] == (&DAT_1406864d4)[lVar11]) {
        lVar11 = lVar4;
        if (lVar4 == 5) {
          local_e8 = *param_3;
          lStack_e0 = param_3[1];
          uVar5 = FUN_1402bd3b0(param_1,&local_e8);
          return uVar5;
        }
      }
      cVar3 = FUN_1402bf410(param_1);
    }
  }
  return 0;
}



/* 1402c3890  FUN_1402c3890  size=607 */

/* [analysis] engine; 607 bytes, 163 instrs, 28 branches; text: " %s "%s" "; callers: 31, callees: 3
    */

undefined8 FUN_1402c3890(int *param_1,longlong param_2,undefined8 *param_3)

{
  undefined1 *puVar1;
  longlong lVar2;
  char cVar3;
  char cVar4;
  char *pcVar5;
  undefined8 *puVar6;
  int iVar7;
  int iVar8;
  ulonglong uVar9;
  int iVar10;
  longlong lVar11;
  char *pcVar12;
  
  if (*(char *)((longlong)param_1[0x341] + 0xc04 + (longlong)param_1) == '\0') {
    return 0;
  }
  *param_1 = param_1[(longlong)param_1[0x341] + 0x101];
  cVar4 = FUN_1402bf410(param_1,*(longlong *)ThreadLocalStoragePointer + 0x200);
  do {
    if (cVar4 == '\0') {
      return 0;
    }
    pcVar12 = (char *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
    if ((*pcVar12 == '}') && (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x201) == '\0')) {
      if (0xf < (ulonglong)param_3[3]) {
        param_3 = (undefined8 *)*param_3;
      }
      FUN_14001afa0(pcVar12,0x2800,"\t%s\t\"%s\"\n",param_2,param_3);
      uVar9 = 0xffffffffffffffff;
      do {
        uVar9 = uVar9 + 1;
      } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + uVar9) != '\0');
      iVar7 = (int)uVar9;
      FUN_1402c0600(param_1,param_1[(longlong)param_1[0x341] + 0x201],uVar9 & 0xffffffff);
      iVar10 = 0;
      if (iVar7 < 1) {
        return 1;
      }
      lVar11 = 0;
      do {
        puVar1 = (undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar11);
        iVar8 = (param_1[(longlong)param_1[0x341] + 0x201] - iVar7) + iVar10;
        lVar11 = lVar11 + 1;
        iVar10 = iVar10 + 1;
        *(undefined1 *)((longlong)iVar8 + *(longlong *)(param_1 + 0x346)) = *puVar1;
      } while (lVar11 < iVar7);
      return 1;
    }
    pcVar5 = pcVar12;
    do {
      cVar4 = *pcVar5;
      cVar3 = pcVar5[param_2 - (longlong)pcVar12];
      if (cVar4 != cVar3) break;
      pcVar5 = pcVar5 + 1;
    } while (cVar3 != '\0');
    if (cVar4 == cVar3) {
      iVar7 = *param_1;
      iVar10 = param_1[0x344];
      if (iVar10 <= iVar7) {
        return 0;
      }
      while ((cVar4 = *(char *)((longlong)iVar7 + *(longlong *)(param_1 + 0x346)), cVar4 == ' ' ||
             (((cVar4 - 9U & 0xfa) == 0 && (cVar4 != '\x0e'))))) {
        iVar7 = iVar7 + 1;
        *param_1 = iVar7;
        if (iVar10 <= iVar7) {
          return 0;
        }
      }
      if (cVar4 != '\"') {
        return 0;
      }
      iVar7 = iVar7 + 1;
      *param_1 = iVar7;
      iVar8 = iVar7;
      while ((iVar8 != iVar10 &&
             (*(char *)((longlong)iVar8 + *(longlong *)(param_1 + 0x346)) != '\"'))) {
        iVar8 = iVar8 + 1;
        *param_1 = iVar8;
      }
      iVar10 = *(int *)(param_3 + 2);
      if (iVar8 - iVar7 != iVar10) {
        FUN_1402c0600(param_1,iVar7,iVar10 - (iVar8 - iVar7));
      }
      if ((longlong)iVar10 < 1) {
        return 1;
      }
      lVar11 = 0;
      do {
        puVar6 = param_3;
        if (0xf < (ulonglong)param_3[3]) {
          puVar6 = (undefined8 *)*param_3;
        }
        puVar1 = (undefined1 *)(lVar11 + (longlong)puVar6);
        lVar2 = iVar7 + lVar11;
        lVar11 = lVar11 + 1;
        *(undefined1 *)(lVar2 + *(longlong *)(param_1 + 0x346)) = *puVar1;
      } while (lVar11 < iVar10);
      return 1;
    }
    cVar4 = FUN_1402bf410(param_1,pcVar12);
  } while( true );
}



/* 1402c3af0  FUN_1402c3af0  size=61 */

/* [analysis] engine; 61 bytes, 18 instrs, 1 branches; callers: 0, callees: 3 */

void FUN_1402c3af0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  
  cVar1 = FUN_1402c53c0();
  if (cVar1 == '\0') {
    FUN_1402c4fd0(param_1,param_2);
    return;
  }
  FUN_1402c4460(param_1,param_3);
  return;
}



/* 1402c3b40  FUN_1402c3b40  size=82 */

/* [analysis] engine; 82 bytes, 23 instrs, 1 branches; callers: 0, callees: 3 */

void FUN_1402c3b40(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = FUN_1402c53c0();
  if (cVar1 == '\0') {
    FUN_1402c4fd0(param_1,param_2);
    return;
  }
  FUN_1402c4640(param_1,param_3,param_4);
  return;
}



/* 1402c3ba0  FUN_1402c3ba0  size=123 */

/* [analysis] engine; 123 bytes, 36 instrs, 3 branches; callers: 0, callees: 3 */

ulonglong FUN_1402c3ba0(ulonglong *param_1,undefined8 param_2,undefined8 param_3)

{
  int iVar1;
  char cVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  ulonglong *puVar5;
  
  puVar5 = param_1;
  cVar2 = FUN_1402c53c0(param_1,&DAT_1406864d4);
  if (cVar2 == '\0') {
    uVar3 = FUN_1402c4fd0();
    return uVar3;
  }
  iVar1 = (int)puVar5[9];
  uVar4 = (ulonglong)iVar1;
  uVar3 = uVar4;
  if (iVar1 < (int)puVar5[3]) {
    *(int *)(param_1 + 9) = iVar1 + 1;
    uVar3 = *param_1;
    if (*(int *)(uVar3 + uVar4 * 0x28) == 7) {
      uVar3 = FUN_1404316e0(*(undefined8 *)(uVar3 + uVar4 * 0x28 + 8),param_3);
      return uVar3;
    }
  }
  return uVar3 & 0xffffffffffffff00;
}



/* 1402c3c30  FUN_1402c3c30  size=210 */

/* [analysis] engine; 210 bytes, 58 instrs, 5 branches; text: "Autopilot" "Syntax error '%s' ";
   callers: 0, callees: 5 */

undefined1 FUN_1402c3c30(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  longlong *plVar5;
  
  plVar5 = param_1;
  cVar2 = FUN_1402c53c0(param_1,"Autopilot");
  if (cVar2 == '\0') {
    uVar3 = FUN_1402c4fd0();
    return uVar3;
  }
  iVar4 = (int)plVar5[9];
  if (iVar4 < (int)plVar5[3]) {
    *(int *)(param_1 + 9) = iVar4 + 1;
    lVar1 = *param_1 + (longlong)iVar4 * 0x28;
    if (*(int *)(*param_1 + (longlong)iVar4 * 0x28) == 7) {
      iVar4 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8),&DAT_1406961e4,param_3);
      return iVar4 == 1;
    }
    if ((*(byte *)(param_1 + 0x75) & 2) != 0) {
      FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8));
      return false;
    }
    plVar5 = param_1 + 0x85;
    if (0xf < (ulonglong)param_1[0x88]) {
      plVar5 = (longlong *)*plVar5;
    }
    FUN_14029ddb0(plVar5,*(undefined4 *)(lVar1 + 0x1c),"Syntax error \'%s\'\n");
  }
  return false;
}



/* 1402c3d10  FUN_1402c3d10  size=210 */

/* [analysis] engine; 210 bytes, 58 instrs, 5 branches; text: "Syntax error '%s' "; callers: 0,
   callees: 5 */

undefined1 FUN_1402c3d10(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  longlong *plVar5;
  
  plVar5 = param_1;
  cVar2 = FUN_1402c53c0(param_1,&DAT_1406caf58);
  if (cVar2 == '\0') {
    uVar3 = FUN_1402c4fd0();
    return uVar3;
  }
  iVar4 = (int)plVar5[9];
  if (iVar4 < (int)plVar5[3]) {
    *(int *)(param_1 + 9) = iVar4 + 1;
    lVar1 = *param_1 + (longlong)iVar4 * 0x28;
    if (*(int *)(*param_1 + (longlong)iVar4 * 0x28) == 7) {
      iVar4 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8),&DAT_140695db0,param_3);
      return iVar4 == 1;
    }
    if ((*(byte *)(param_1 + 0x75) & 2) != 0) {
      FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8));
      return false;
    }
    plVar5 = param_1 + 0x85;
    if (0xf < (ulonglong)param_1[0x88]) {
      plVar5 = (longlong *)*plVar5;
    }
    FUN_14029ddb0(plVar5,*(undefined4 *)(lVar1 + 0x1c),"Syntax error \'%s\'\n");
  }
  return false;
}



/* 1402c3df0  FUN_1402c3df0  size=581 */

/* [analysis] engine; 581 bytes, 145 instrs, 27 branches; text: "Unexpected end of line in
   %i-component vector expected " "Unexpected end of file in %i-component vector " "Closing bracket
   ')' expected in %i-component vector "; callers: 5, callees: 3 */

undefined8 FUN_1402c3df0(longlong *param_1,undefined8 *param_2)

{
  int iVar1;
  longlong lVar2;
  bool bVar3;
  char *pcVar4;
  longlong *plVar5;
  int iVar6;
  longlong lVar7;
  
  *param_2 = 0x3ff0000000000000;
  param_2[1] = 0;
  param_2[2] = 0;
  bVar3 = false;
  param_2[3] = 0;
  iVar6 = (int)param_1[9];
  lVar7 = (longlong)iVar6;
  iVar1 = (int)param_1[3];
  if (iVar6 == iVar1) {
    return 0;
  }
  lVar2 = *param_1;
  if (*(int *)(lVar2 + lVar7 * 0x28) == 4) {
    iVar6 = iVar6 + 1;
    *(int *)(param_1 + 9) = iVar6;
    if (iVar6 == iVar1) {
      if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
        plVar5 = param_1 + 0x85;
        if (0xf < (ulonglong)param_1[0x88]) {
          plVar5 = (longlong *)*plVar5;
        }
        FUN_14029ddb0(plVar5,*(undefined4 *)(lVar2 + 0x44 + lVar7 * 0x28),
                      "Unexpected end of file in %i-component vector\n",4);
        return 0;
      }
      pcVar4 = "Unexpected end of line in %i-component vector expected\n";
      goto LAB_1402c3e71;
    }
    bVar3 = true;
  }
  if (iVar1 <= iVar6) {
    return 0;
  }
  *(int *)(param_1 + 9) = iVar6 + 1;
  if (*(int *)(lVar2 + (longlong)iVar6 * 0x28) != 7) {
    return 0;
  }
  iVar6 = FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + (longlong)iVar6 * 0x28),&DAT_1406800e0,param_2);
  if (iVar6 != 1) {
    return 0;
  }
  iVar6 = (int)param_1[9];
  if ((int)param_1[3] <= iVar6) {
    return 0;
  }
  *(int *)(param_1 + 9) = iVar6 + 1;
  if (*(int *)(*param_1 + (longlong)iVar6 * 0x28) != 7) {
    return 0;
  }
  iVar6 = FUN_14002aa90(*(undefined8 *)(*param_1 + 8 + (longlong)iVar6 * 0x28),&DAT_1406800e0,
                        param_2 + 1);
  if (iVar6 != 1) {
    return 0;
  }
  iVar6 = (int)param_1[9];
  if ((int)param_1[3] <= iVar6) {
    return 0;
  }
  *(int *)(param_1 + 9) = iVar6 + 1;
  if (*(int *)(*param_1 + (longlong)iVar6 * 0x28) != 7) {
    return 0;
  }
  iVar6 = FUN_14002aa90(*(undefined8 *)(*param_1 + 8 + (longlong)iVar6 * 0x28),&DAT_1406800e0,
                        param_2 + 2);
  if (iVar6 != 1) {
    return 0;
  }
  iVar6 = (int)param_1[9];
  if ((int)param_1[3] <= iVar6) {
    return 0;
  }
  *(int *)(param_1 + 9) = iVar6 + 1;
  if (*(int *)(*param_1 + (longlong)iVar6 * 0x28) != 7) {
    return 0;
  }
  iVar6 = FUN_14002aa90(*(undefined8 *)(*param_1 + 8 + (longlong)iVar6 * 0x28),&DAT_1406800e0,
                        param_2 + 3);
  if (iVar6 != 1) {
    return 0;
  }
  if (!bVar3) {
    return 1;
  }
  iVar6 = (int)param_1[9];
  if ((iVar6 < (int)param_1[3]) && (*(int *)(*param_1 + (longlong)iVar6 * 0x28) == 5)) {
    *(int *)(param_1 + 9) = iVar6 + 1;
    return 1;
  }
  if ((*(byte *)((longlong)param_1 + 0x3a9) & 2) != 0) {
    return 1;
  }
  if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
    plVar5 = param_1 + 0x85;
    if (0xf < (ulonglong)param_1[0x88]) {
      plVar5 = (longlong *)*plVar5;
    }
    FUN_14029ddb0(plVar5,*(undefined4 *)(*param_1 + 0x1c + (longlong)iVar6 * 0x28),
                  "Closing bracket \')\' expected in %i-component vector\n",4);
    return 0;
  }
  pcVar4 = "Closing bracket \')\' expected in %i-component vector\n";
LAB_1402c3e71:
  FUN_14029dca0(pcVar4,4);
  return 0;
}



/* 1402c4040  FUN_1402c4040  size=573 */

/* [analysis] engine; 573 bytes, 144 instrs, 27 branches; text: "Unexpected end of line in
   %i-component vector expected " "Unexpected end of file in %i-component vector " "Closing bracket
   ')' expected in %i-component vector "; callers: 2, callees: 3 */

undefined8 FUN_1402c4040(longlong *param_1,undefined4 *param_2)

{
  int iVar1;
  longlong lVar2;
  bool bVar3;
  char *pcVar4;
  longlong *plVar5;
  int iVar6;
  longlong lVar7;
  
  *param_2 = 0x3f800000;
  param_2[2] = 0;
  param_2[1] = 0;
  param_2[3] = 0;
  bVar3 = false;
  iVar6 = (int)param_1[9];
  lVar7 = (longlong)iVar6;
  iVar1 = (int)param_1[3];
  if (iVar6 == iVar1) {
    return 0;
  }
  lVar2 = *param_1;
  if (*(int *)(lVar2 + lVar7 * 0x28) == 4) {
    iVar6 = iVar6 + 1;
    *(int *)(param_1 + 9) = iVar6;
    if (iVar6 == iVar1) {
      if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
        plVar5 = param_1 + 0x85;
        if (0xf < (ulonglong)param_1[0x88]) {
          plVar5 = (longlong *)*plVar5;
        }
        FUN_14029ddb0(plVar5,*(undefined4 *)(lVar2 + 0x44 + lVar7 * 0x28),
                      "Unexpected end of file in %i-component vector\n",4);
        return 0;
      }
      pcVar4 = "Unexpected end of line in %i-component vector expected\n";
      goto LAB_1402c40b9;
    }
    bVar3 = true;
  }
  if (iVar1 <= iVar6) {
    return 0;
  }
  *(int *)(param_1 + 9) = iVar6 + 1;
  if (*(int *)(lVar2 + (longlong)iVar6 * 0x28) != 7) {
    return 0;
  }
  iVar6 = FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + (longlong)iVar6 * 0x28),&DAT_14069165c,param_2);
  if (iVar6 != 1) {
    return 0;
  }
  iVar6 = (int)param_1[9];
  if ((int)param_1[3] <= iVar6) {
    return 0;
  }
  *(int *)(param_1 + 9) = iVar6 + 1;
  if (*(int *)(*param_1 + (longlong)iVar6 * 0x28) != 7) {
    return 0;
  }
  iVar6 = FUN_14002aa90(*(undefined8 *)(*param_1 + 8 + (longlong)iVar6 * 0x28),&DAT_14069165c,
                        param_2 + 1);
  if (iVar6 != 1) {
    return 0;
  }
  iVar6 = (int)param_1[9];
  if ((int)param_1[3] <= iVar6) {
    return 0;
  }
  *(int *)(param_1 + 9) = iVar6 + 1;
  if (*(int *)(*param_1 + (longlong)iVar6 * 0x28) != 7) {
    return 0;
  }
  iVar6 = FUN_14002aa90(*(undefined8 *)(*param_1 + 8 + (longlong)iVar6 * 0x28),&DAT_14069165c,
                        param_2 + 2);
  if (iVar6 != 1) {
    return 0;
  }
  iVar6 = (int)param_1[9];
  if ((int)param_1[3] <= iVar6) {
    return 0;
  }
  *(int *)(param_1 + 9) = iVar6 + 1;
  if (*(int *)(*param_1 + (longlong)iVar6 * 0x28) != 7) {
    return 0;
  }
  iVar6 = FUN_14002aa90(*(undefined8 *)(*param_1 + 8 + (longlong)iVar6 * 0x28),&DAT_14069165c,
                        param_2 + 3);
  if (iVar6 != 1) {
    return 0;
  }
  if (!bVar3) {
    return 1;
  }
  iVar6 = (int)param_1[9];
  if ((iVar6 < (int)param_1[3]) && (*(int *)(*param_1 + (longlong)iVar6 * 0x28) == 5)) {
    *(int *)(param_1 + 9) = iVar6 + 1;
    return 1;
  }
  if ((*(byte *)((longlong)param_1 + 0x3a9) & 2) != 0) {
    return 1;
  }
  if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
    plVar5 = param_1 + 0x85;
    if (0xf < (ulonglong)param_1[0x88]) {
      plVar5 = (longlong *)*plVar5;
    }
    FUN_14029ddb0(plVar5,*(undefined4 *)(*param_1 + 0x1c + (longlong)iVar6 * 0x28),
                  "Closing bracket \')\' expected in %i-component vector\n",4);
    return 0;
  }
  pcVar4 = "Closing bracket \')\' expected in %i-component vector\n";
LAB_1402c40b9:
  FUN_14029dca0(pcVar4,4);
  return 0;
}



/* 1402c4290  FUN_1402c4290  size=444 */

/* [analysis] engine; 444 bytes, 116 instrs, 27 branches; text: "Unexpected end of line in
   %i-component vector expected " "Unexpected end of file in %i-component vector " "Closing bracket
   ')' expected in %i-component vector "; callers: 3, callees: 3 */

undefined8 FUN_1402c4290(longlong *param_1,undefined8 *param_2)

{
  byte bVar1;
  bool bVar2;
  char cVar3;
  undefined8 *puVar4;
  char *pcVar5;
  longlong *plVar6;
  int iVar7;
  longlong lVar8;
  uint uVar9;
  ulonglong uVar10;
  
  uVar10 = 0;
  if ((*(byte *)((longlong)param_1 + 0x3a9) & 4) != 0) {
    param_2[2] = 0;
    puVar4 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar4 = (undefined8 *)*param_2;
    }
    *(undefined1 *)puVar4 = 0;
    puVar4 = param_2 + 4;
    param_2[6] = 0;
    if (0xf < (ulonglong)param_2[7]) {
      puVar4 = (undefined8 *)*puVar4;
    }
    *(undefined1 *)puVar4 = 0;
  }
  iVar7 = (int)param_1[9];
  bVar2 = false;
  if (iVar7 == (int)param_1[3]) {
    return 0;
  }
  if (*(int *)(*param_1 + (longlong)iVar7 * 0x28) == 4) {
    *(int *)(param_1 + 9) = iVar7 + 1;
    if (iVar7 + 1 == (int)param_1[3]) {
      if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
        plVar6 = param_1 + 0x85;
        if (0xf < (ulonglong)param_1[0x88]) {
          plVar6 = (longlong *)*plVar6;
        }
        FUN_14029ddb0(plVar6,*(undefined4 *)(*param_1 + (longlong)iVar7 * 0x28 + 0x44),
                      "Unexpected end of file in %i-component vector\n",2);
        return 0;
      }
      pcVar5 = "Unexpected end of line in %i-component vector expected\n";
      goto LAB_1402c431f;
    }
    bVar2 = true;
  }
  do {
    cVar3 = FUN_1402c8860(param_1,param_2 + uVar10 * 4,0);
    if (cVar3 == '\0') {
      if ((int)uVar10 == 0) {
        return 0;
      }
      if (!bVar2) {
        return 1;
      }
      iVar7 = (int)param_1[9];
      lVar8 = (longlong)iVar7;
      if ((iVar7 < (int)param_1[3]) && (*(int *)(*param_1 + lVar8 * 0x28) == 5)) goto LAB_1402c43ae;
      if ((*(byte *)((longlong)param_1 + 0x3a9) & 2) != 0) {
        return 1;
      }
      bVar1 = *(byte *)(param_1 + 0x75);
      goto joined_r0x0001402c4448;
    }
    uVar9 = (int)uVar10 + 1;
    uVar10 = (ulonglong)uVar9;
  } while ((int)uVar9 < 2);
  if (!bVar2) {
    return 1;
  }
  iVar7 = (int)param_1[9];
  lVar8 = (longlong)iVar7;
  if ((iVar7 < (int)param_1[3]) && (*(int *)(*param_1 + lVar8 * 0x28) == 5)) {
LAB_1402c43ae:
    *(int *)(param_1 + 9) = iVar7 + 1;
    return 1;
  }
  if ((*(byte *)((longlong)param_1 + 0x3a9) & 2) != 0) {
    return 1;
  }
  bVar1 = *(byte *)(param_1 + 0x75);
joined_r0x0001402c4448:
  if ((bVar1 & 2) == 0) {
    plVar6 = param_1 + 0x85;
    if (0xf < (ulonglong)param_1[0x88]) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_14029ddb0(plVar6,*(undefined4 *)(*param_1 + 0x1c + lVar8 * 0x28),
                  "Closing bracket \')\' expected in %i-component vector\n",2);
    return 0;
  }
  pcVar5 = "Closing bracket \')\' expected in %i-component vector\n";
LAB_1402c431f:
  FUN_14029dca0(pcVar5,2);
  return 0;
}



/* 1402c4460  FUN_1402c4460  size=466 */

/* [analysis] engine; 466 bytes, 119 instrs, 27 branches; text: "Unexpected end of line in
   %i-component vector expected " "Unexpected end of file in %i-component vector " "Closing bracket
   ')' expected in %i-component vector "; callers: 3, callees: 3 */

undefined8 FUN_1402c4460(longlong *param_1,undefined8 *param_2)

{
  byte bVar1;
  int iVar2;
  bool bVar3;
  char cVar4;
  char *pcVar5;
  longlong *plVar6;
  longlong lVar7;
  int iVar8;
  
  iVar8 = 0;
  if ((*(byte *)((longlong)param_1 + 0x3a9) & 4) != 0) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    param_2[4] = 0;
    param_2[5] = 0;
  }
  iVar2 = (int)param_1[9];
  bVar3 = false;
  if (iVar2 == (int)param_1[3]) {
    return 0;
  }
  if (*(int *)(*param_1 + (longlong)iVar2 * 0x28) == 4) {
    *(int *)(param_1 + 9) = iVar2 + 1;
    if (iVar2 + 1 == (int)param_1[3]) {
      if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
        plVar6 = param_1 + 0x85;
        if (0xf < (ulonglong)param_1[0x88]) {
          plVar6 = (longlong *)*plVar6;
        }
        FUN_14029ddb0(plVar6,*(undefined4 *)(*param_1 + (longlong)iVar2 * 0x28 + 0x44),
                      "Unexpected end of file in %i-component vector\n",3);
        return 0;
      }
      pcVar5 = "Unexpected end of line in %i-component vector expected\n";
      goto LAB_1402c44dd;
    }
    bVar3 = true;
  }
  do {
    iVar2 = (int)param_1[9];
    if ((int)param_1[3] <= iVar2) {
LAB_1402c45f3:
      if (iVar8 == 0) {
        return 0;
      }
      if (!bVar3) {
        return 1;
      }
      iVar8 = (int)param_1[9];
      lVar7 = (longlong)iVar8;
      if ((iVar8 < (int)param_1[3]) && (*(int *)(*param_1 + lVar7 * 0x28) == 5)) goto LAB_1402c4594;
      if ((*(byte *)((longlong)param_1 + 0x3a9) & 2) != 0) {
        return 1;
      }
      bVar1 = *(byte *)(param_1 + 0x75);
      goto joined_r0x0001402c462e;
    }
    *(int *)(param_1 + 9) = iVar2 + 1;
    if ((*(int *)(*param_1 + (longlong)iVar2 * 0x28) != 7) ||
       (cVar4 = FUN_1404316e0(*(undefined8 *)(*param_1 + 8 + (longlong)iVar2 * 0x28),
                              param_2 + (longlong)iVar8 * 2), cVar4 == '\0')) goto LAB_1402c45f3;
    iVar8 = iVar8 + 1;
  } while (iVar8 < 3);
  if (!bVar3) {
    return 1;
  }
  iVar8 = (int)param_1[9];
  lVar7 = (longlong)iVar8;
  if ((iVar8 < (int)param_1[3]) && (*(int *)(*param_1 + lVar7 * 0x28) == 5)) {
LAB_1402c4594:
    *(int *)(param_1 + 9) = iVar8 + 1;
    return 1;
  }
  if ((*(byte *)((longlong)param_1 + 0x3a9) & 2) != 0) {
    return 1;
  }
  bVar1 = *(byte *)(param_1 + 0x75);
joined_r0x0001402c462e:
  if ((bVar1 & 2) == 0) {
    plVar6 = param_1 + 0x85;
    if (0xf < (ulonglong)param_1[0x88]) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_14029ddb0(plVar6,*(undefined4 *)(*param_1 + 0x1c + lVar7 * 0x28),
                  "Closing bracket \')\' expected in %i-component vector\n",3);
    return 0;
  }
  pcVar5 = "Closing bracket \')\' expected in %i-component vector\n";
LAB_1402c44dd:
  FUN_14029dca0(pcVar5,3);
  return 0;
}



/* 1402c4640  FUN_1402c4640  size=469 */

/* [analysis] engine; 469 bytes, 130 instrs, 29 branches; text: "Unexpected end of line in
   %i-component vector expected " "Unexpected end of file in %i-component vector " "Closing bracket
   ')' expected in %i-component vector "; callers: 4, callees: 4 */

undefined8 FUN_1402c4640(longlong *param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  int iVar6;
  
  if (((*(byte *)((longlong)param_1 + 0x3a9) & 4) != 0) && (0 < param_3)) {
    FUN_1405f43a0(param_2,0,(longlong)param_3 << 2);
  }
  iVar6 = (int)param_1[9];
  bVar2 = false;
  if (iVar6 == (int)param_1[3]) {
LAB_1402c46c0:
    uVar4 = 0;
  }
  else {
    if (*(int *)(*param_1 + (longlong)iVar6 * 0x28) == 4) {
      *(int *)(param_1 + 9) = iVar6 + 1;
      if (iVar6 + 1 == (int)param_1[3]) {
        if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
          plVar5 = param_1 + 0x85;
          if (0xf < (ulonglong)param_1[0x88]) {
            plVar5 = (longlong *)*plVar5;
          }
          FUN_14029ddb0(plVar5,*(undefined4 *)(*param_1 + (longlong)iVar6 * 0x28 + 0x44),
                        "Unexpected end of file in %i-component vector\n",param_3);
          return 0;
        }
        FUN_14029dca0("Unexpected end of line in %i-component vector expected\n",param_3);
        goto LAB_1402c46c0;
      }
      bVar2 = true;
    }
    iVar6 = 0;
    if (0 < param_3) {
      do {
        iVar3 = (int)param_1[9];
        if ((int)param_1[3] <= iVar3) {
LAB_1402c4771:
          if (iVar6 == 0) {
            return 0;
          }
          if (!bVar2) goto LAB_1402c476d;
          iVar6 = (int)param_1[9];
          if ((iVar6 < (int)param_1[3]) && (*(int *)(*param_1 + (longlong)iVar6 * 0x28) == 5))
          goto LAB_1402c4767;
          if ((*(byte *)((longlong)param_1 + 0x3a9) & 2) != 0) goto LAB_1402c476d;
          if ((*(byte *)(param_1 + 0x75) & 2) != 0) goto LAB_1402c47a2;
          uVar1 = *(undefined4 *)(*param_1 + 0x1c + (longlong)iVar6 * 0x28);
          goto LAB_1402c47b9;
        }
        *(int *)(param_1 + 9) = iVar3 + 1;
        if ((*(int *)(*param_1 + (longlong)iVar3 * 0x28) != 7) ||
           (iVar3 = FUN_14002aa90(*(undefined8 *)(*param_1 + (longlong)iVar3 * 0x28 + 8),
                                  &DAT_140691644,param_2 + (longlong)iVar6 * 4), iVar3 != 1))
        goto LAB_1402c4771;
        iVar6 = iVar6 + 1;
      } while (iVar6 < param_3);
    }
    if (bVar2) {
      iVar6 = (int)param_1[9];
      if ((iVar6 < (int)param_1[3]) && (*(int *)(*param_1 + (longlong)iVar6 * 0x28) == 5)) {
LAB_1402c4767:
        *(int *)(param_1 + 9) = iVar6 + 1;
      }
      else if ((*(byte *)((longlong)param_1 + 0x3a9) & 2) == 0) {
        if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
          uVar1 = *(undefined4 *)(*param_1 + 0x1c + (longlong)iVar6 * 0x28);
LAB_1402c47b9:
          plVar5 = param_1 + 0x85;
          if (0xf < (ulonglong)param_1[0x88]) {
            plVar5 = (longlong *)*plVar5;
          }
          FUN_14029ddb0(plVar5,uVar1,"Closing bracket \')\' expected in %i-component vector\n",
                        param_3);
        }
        else {
LAB_1402c47a2:
          FUN_14029dca0("Closing bracket \')\' expected in %i-component vector\n",param_3);
        }
        return 0;
      }
    }
LAB_1402c476d:
    uVar4 = 1;
  }
  return uVar4;
}



/* 1402c4820  FUN_1402c4820  size=383 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 383 bytes, 100 instrs, 12 branches; api: FUN_14014aa00; callers: 4, callees: 6
    */

undefined8 FUN_1402c4820(longlong *param_1,undefined8 param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auStackY_88 [32];
  undefined2 local_50;
  undefined6 uStack_4e;
  undefined8 local_40;
  ulonglong uStack_38;
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  iVar2 = (int)param_1[9];
  if (iVar2 < (int)param_1[3]) {
    *(int *)(param_1 + 9) = iVar2 + 1;
    piVar1 = (int *)(*param_1 + (longlong)iVar2 * 0x28);
    iVar2 = *piVar1;
    if ((iVar2 == 9) || (iVar2 == 1)) {
      local_30[0] = 0;
      local_30[1] = 0;
      local_30[2] = 0;
      local_30[3] = 0;
      lVar3 = -1;
      do {
        lVar3 = lVar3 + 1;
      } while (*(char *)(*(longlong *)(piVar1 + 2) + lVar3) != '\0');
      FUN_14001ae90(local_30);
      FUN_1402549e0(&local_50,local_30);
      FUN_14001cba0(param_2,&local_50);
      if (7 < uStack_38) {
        if ((0xfff < uStack_38 * 2 + 2) &&
           (0x1f < (CONCAT62(uStack_4e,local_50) - *(longlong *)(CONCAT62(uStack_4e,local_50) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_40 = 0;
      uStack_38 = 7;
      local_50 = 0;
      if (0xf < (ulonglong)local_30[3]) {
        if ((0xfff < local_30[3] + 1U) &&
           (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      return 1;
    }
    if (param_3 != '\0') {
      FUN_1402c4f80(param_1);
    }
  }
  return 0;
}



/* 1402c49b0  FUN_1402c49b0  size=265 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 265 bytes, 74 instrs, 8 branches; api: FUN_14014aa00; callers: 18, callees: 5
    */

undefined8 FUN_1402c49b0(longlong *param_1,undefined8 param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  longlong lVar3;
  undefined1 auStackY_68 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  iVar2 = (int)param_1[9];
  if (iVar2 < (int)param_1[3]) {
    *(int *)(param_1 + 9) = iVar2 + 1;
    piVar1 = (int *)(*param_1 + (longlong)iVar2 * 0x28);
    iVar2 = *piVar1;
    if ((iVar2 == 9) || (iVar2 == 1)) {
      lVar3 = -1;
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      do {
        lVar3 = lVar3 + 1;
      } while (*(char *)(*(longlong *)(piVar1 + 2) + lVar3) != '\0');
      FUN_14001ae90(local_38);
      FUN_14001b050(param_2,local_38);
      if (0xf < (ulonglong)local_38[3]) {
        if (0xfff < local_38[3] + 1U) {
          if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      return 1;
    }
    if (param_3 != '\0') {
      FUN_1402c4f80(param_1);
    }
  }
  return 0;
}



/* 1402c4b00  FUN_1402c4b00  size=147 */

/* [analysis] engine; 147 bytes, 46 instrs, 5 branches; callers: 0, callees: 2 */

bool FUN_1402c4b00(longlong *param_1,undefined8 *param_2)

{
  longlong lVar1;
  int iVar2;
  
  iVar2 = (int)param_1[9];
  if (iVar2 < (int)param_1[3]) {
    *(int *)(param_1 + 9) = iVar2 + 1;
    lVar1 = *param_1 + (longlong)iVar2 * 0x28;
    iVar2 = *(int *)(*param_1 + (longlong)iVar2 * 0x28);
    if (iVar2 == 8) {
      if ((**(char **)(lVar1 + 8) == 't') || (**(char **)(lVar1 + 8) == 'T')) {
        *param_2 = 0x3ff0000000000000;
        return true;
      }
      *param_2 = 0;
      return true;
    }
    if (iVar2 == 7) {
      iVar2 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8),&DAT_1406800e0,param_2);
      return iVar2 == 1;
    }
    FUN_1402c4f80(param_1,lVar1);
  }
  return false;
}



/* 1402c4ba0  FUN_1402c4ba0  size=147 */

/* [analysis] engine; 147 bytes, 40 instrs, 4 branches; text: "Syntax error '%s' "; callers: 0,
   callees: 3 */

bool FUN_1402c4ba0(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  
  iVar2 = (int)param_1[9];
  if (iVar2 < (int)param_1[3]) {
    *(int *)(param_1 + 9) = iVar2 + 1;
    lVar1 = *param_1 + (longlong)iVar2 * 0x28;
    if (*(int *)(*param_1 + (longlong)iVar2 * 0x28) == 7) {
      iVar2 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8),&DAT_1406961e4,param_2);
      return iVar2 == 1;
    }
    if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
      plVar3 = param_1 + 0x85;
      if (0xf < (ulonglong)param_1[0x88]) {
        plVar3 = (longlong *)*plVar3;
      }
      FUN_14029ddb0(plVar3,*(undefined4 *)(lVar1 + 0x1c),"Syntax error \'%s\'\n",
                    *(undefined8 *)(lVar1 + 8));
      return false;
    }
    FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8));
  }
  return false;
}



/* 1402c4c40  FUN_1402c4c40  size=147 */

/* [analysis] engine; 147 bytes, 40 instrs, 4 branches; text: "Syntax error '%s' "; callers: 0,
   callees: 3 */

bool FUN_1402c4c40(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  
  iVar2 = (int)param_1[9];
  if (iVar2 < (int)param_1[3]) {
    *(int *)(param_1 + 9) = iVar2 + 1;
    lVar1 = *param_1 + (longlong)iVar2 * 0x28;
    if (*(int *)(*param_1 + (longlong)iVar2 * 0x28) == 7) {
      iVar2 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8),&DAT_140695db0,param_2);
      return iVar2 == 1;
    }
    if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
      plVar3 = param_1 + 0x85;
      if (0xf < (ulonglong)param_1[0x88]) {
        plVar3 = (longlong *)*plVar3;
      }
      FUN_14029ddb0(plVar3,*(undefined4 *)(lVar1 + 0x1c),"Syntax error \'%s\'\n",
                    *(undefined8 *)(lVar1 + 8));
      return false;
    }
    FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8));
  }
  return false;
}



/* 1402c4ce0  FUN_1402c4ce0  size=147 */

/* [analysis] engine; 147 bytes, 40 instrs, 4 branches; text: "Syntax error '%s' "; callers: 0,
   callees: 3 */

bool FUN_1402c4ce0(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  
  iVar2 = (int)param_1[9];
  if (iVar2 < (int)param_1[3]) {
    *(int *)(param_1 + 9) = iVar2 + 1;
    lVar1 = *param_1 + (longlong)iVar2 * 0x28;
    if (*(int *)(*param_1 + (longlong)iVar2 * 0x28) == 7) {
      iVar2 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8),&DAT_140695da0,param_2);
      return iVar2 == 1;
    }
    if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
      plVar3 = param_1 + 0x85;
      if (0xf < (ulonglong)param_1[0x88]) {
        plVar3 = (longlong *)*plVar3;
      }
      FUN_14029ddb0(plVar3,*(undefined4 *)(lVar1 + 0x1c),"Syntax error \'%s\'\n",
                    *(undefined8 *)(lVar1 + 8));
      return false;
    }
    FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8));
  }
  return false;
}



/* 1402c4d80  FUN_1402c4d80  size=125 */

/* [analysis] engine; 125 bytes, 44 instrs, 6 branches; callers: 0, callees: 1 */

ulonglong FUN_1402c4d80(longlong *param_1,undefined1 *param_2,char param_3)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  char *pcVar5;
  ulonglong uVar6;
  undefined7 uVar7;
  
  iVar3 = (int)param_1[9];
  uVar6 = (ulonglong)iVar3;
  if (iVar3 < (int)param_1[3]) {
    *(int *)(param_1 + 9) = iVar3 + 1;
    lVar1 = *param_1 + uVar6 * 0x28;
    uVar4 = *(uint *)(*param_1 + uVar6 * 0x28);
    uVar6 = (ulonglong)uVar4;
    if (uVar4 == 8) {
      pcVar5 = *(char **)(lVar1 + 8);
      cVar2 = *pcVar5;
      uVar7 = (undefined7)((ulonglong)pcVar5 >> 8);
      if ((cVar2 == 't') || (cVar2 == 'T')) {
        *param_2 = 1;
        return CONCAT71(uVar7,1);
      }
      *param_2 = 0;
      return CONCAT71(uVar7,1);
    }
    if (uVar4 == 7) {
      pcVar5 = *(char **)(lVar1 + 8);
      *param_2 = *pcVar5 != '0';
      return CONCAT71((int7)((ulonglong)pcVar5 >> 8),1);
    }
    if (param_3 != '\0') {
      uVar6 = FUN_1402c4f80();
    }
  }
  return uVar6 & 0xffffffffffffff00;
}



/* 1402c4e10  FUN_1402c4e10  size=354 */

/* [analysis] engine; 354 bytes, 108 instrs, 19 branches; text: "Syntax error '%s' "; callers: 0,
   callees: 2 */

ulonglong FUN_1402c4e10(longlong *param_1,int *param_2)

{
  longlong lVar1;
  longlong lVar2;
  byte *pbVar3;
  ulonglong uVar4;
  undefined7 uVar5;
  longlong *plVar6;
  int iVar7;
  uint uVar8;
  
  iVar7 = (int)param_1[9];
  uVar4 = (ulonglong)iVar7;
  if (iVar7 < (int)param_1[3]) {
    *(int *)(param_1 + 9) = iVar7 + 1;
    lVar2 = *param_1;
    lVar1 = lVar2 + uVar4 * 0x28;
    if (*(int *)(lVar2 + uVar4 * 0x28) == 6) {
      pbVar3 = *(byte **)(lVar1 + 8);
      uVar5 = (undefined7)((ulonglong)lVar2 >> 8);
      if (((*pbVar3 == 0x3d) && (pbVar3[1] == 0x3d)) && (pbVar3[2] == 0)) {
        *param_2 = 0;
        return CONCAT71(uVar5,1);
      }
      if (((*pbVar3 == 0x21) && (pbVar3[1] == 0x3d)) && (pbVar3[2] == 0)) {
        *param_2 = 1;
        return CONCAT71(uVar5,1);
      }
      if ((*pbVar3 == 0x3c) && (pbVar3[1] == 0)) {
        *param_2 = 2;
        return CONCAT71(uVar5,1);
      }
      if (*pbVar3 == 0x3e) {
        if ((pbVar3[1] == 0x3d) && (pbVar3[2] == 0)) {
          *param_2 = 3;
          return CONCAT71(uVar5,1);
        }
        if ((*pbVar3 == 0x3e) && (pbVar3[1] == 0)) {
          *param_2 = 4;
          return CONCAT71(uVar5,1);
        }
      }
      uVar8 = *pbVar3 - 0x3c;
      if ((uVar8 == 0) && (uVar8 = pbVar3[1] - 0x3d, uVar8 == 0)) {
        uVar8 = (uint)pbVar3[2];
      }
      iVar7 = (uVar8 != 0) + 5;
      *param_2 = iVar7;
      return (ulonglong)(iVar7 != 6);
    }
    if ((*(byte *)(param_1 + 0x75) & 2) != 0) {
      uVar4 = FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8));
      return uVar4 & 0xffffffffffffff00;
    }
    plVar6 = param_1 + 0x85;
    if (0xf < (ulonglong)param_1[0x88]) {
      plVar6 = (longlong *)*plVar6;
    }
    uVar4 = FUN_14029ddb0(plVar6,*(undefined4 *)(lVar1 + 0x1c),"Syntax error \'%s\'\n");
  }
  return uVar4 & 0xffffffffffffff00;
}



/* 1402c4f80  FUN_1402c4f80  size=60 */

/* [analysis] engine; 60 bytes, 13 instrs, 2 branches; text: "Syntax error '%s' "; callers: 8,
   callees: 2 */

void FUN_1402c4f80(longlong param_1,longlong param_2)

{
  undefined8 *puVar1;
  
  if ((*(byte *)(param_1 + 0x3a8) & 2) != 0) {
    FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(param_2 + 8));
    return;
  }
  puVar1 = (undefined8 *)(param_1 + 0x428);
  if (0xf < *(ulonglong *)(param_1 + 0x440)) {
    puVar1 = (undefined8 *)*puVar1;
  }
  FUN_14029ddb0(puVar1,*(undefined4 *)(param_2 + 0x1c),"Syntax error \'%s\'\n");
  return;
}



/* 1402c4fd0  FUN_1402c4fd0  size=139 */

/* [analysis] engine; 139 bytes, 37 instrs, 6 branches; text: "Missing parameter %s (in the tag %s
   on line %d) " "Missing parameter %s (in the global section) "; callers: 1544, callees: 1 */

ulonglong FUN_1402c4fd0(longlong *param_1)

{
  int iVar1;
  ulonglong in_RAX;
  ulonglong uVar2;
  
  if ((*(byte *)((longlong)param_1 + 0x3a9) & 1) != 0) {
    if (*(char *)((longlong)*(int *)((longlong)param_1 + 0x4c) + 0x354 + (longlong)param_1) != '\0')
    {
      iVar1 = *(int *)((longlong)param_1 + (longlong)*(int *)((longlong)param_1 + 0x4c) * 4 + 0x54);
      uVar2 = (ulonglong)iVar1;
      if ((-1 < iVar1) && (iVar1 < (int)param_1[3])) {
        if (1 < iVar1) {
          uVar2 = (ulonglong)(iVar1 + -1);
        }
        uVar2 = FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n",0,
                              *(undefined8 *)(*param_1 + 8 + uVar2 * 0x28),
                              *(undefined4 *)(*param_1 + 0x1c + uVar2 * 0x28),0,0,0,0xf);
      }
      return uVar2 & 0xffffffffffffff00;
    }
    in_RAX = FUN_14029dfe0("Missing parameter %s\t(in the global section)\n");
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 1402c5070  FUN_1402c5070  size=133 */

/* [analysis] engine; 133 bytes, 42 instrs, 4 branches; callers: 0, callees: 1 */

bool FUN_1402c5070(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  int iVar2;
  
  if (*(char *)((longlong)*(int *)((longlong)param_1 + 0x4c) + 0x354 + (longlong)param_1) != '\0') {
    iVar2 = *(int *)((longlong)param_1 + (longlong)*(int *)((longlong)param_1 + 0x4c) * 4 + 0x54);
    if ((-1 < iVar2) && (iVar2 < (int)param_1[3])) {
      lVar1 = param_1[9];
      *(int *)(param_1 + 9) = iVar2 + 1;
      if (*(int *)(*param_1 + (longlong)iVar2 * 0x28) == 7) {
        iVar2 = FUN_14002aa90(*(undefined8 *)(*param_1 + (longlong)iVar2 * 0x28 + 8),&DAT_14069165c,
                              param_2);
        *(int *)(param_1 + 9) = (int)lVar1;
        return iVar2 == 1;
      }
      *(int *)(param_1 + 9) = (int)lVar1;
      return false;
    }
  }
  return false;
}



/* 1402c5100  FUN_1402c5100  size=133 */

/* [analysis] engine; 133 bytes, 42 instrs, 4 branches; callers: 0, callees: 1 */

bool FUN_1402c5100(longlong *param_1,undefined8 param_2)

{
  longlong lVar1;
  int iVar2;
  
  if (*(char *)((longlong)*(int *)((longlong)param_1 + 0x4c) + 0x354 + (longlong)param_1) != '\0') {
    iVar2 = *(int *)((longlong)param_1 + (longlong)*(int *)((longlong)param_1 + 0x4c) * 4 + 0x54);
    if ((-1 < iVar2) && (iVar2 < (int)param_1[3])) {
      lVar1 = param_1[9];
      *(int *)(param_1 + 9) = iVar2 + 1;
      if (*(int *)(*param_1 + (longlong)iVar2 * 0x28) == 7) {
        iVar2 = FUN_14002aa90(*(undefined8 *)(*param_1 + (longlong)iVar2 * 0x28 + 8),&DAT_140691644,
                              param_2);
        *(int *)(param_1 + 9) = (int)lVar1;
        return iVar2 == 1;
      }
      *(int *)(param_1 + 9) = (int)lVar1;
      return false;
    }
  }
  return false;
}



/* 1402c5190  FUN_1402c5190  size=227 */

/* [analysis] engine; 227 bytes, 69 instrs, 15 branches; callers: 2, callees: 1 */

bool FUN_1402c5190(longlong *param_1,int param_2)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  int iVar4;
  int iVar5;
  longlong lVar6;
  
  iVar1 = *(int *)((longlong)param_1 + 0x4c);
  lVar6 = (longlong)iVar1;
  if (iVar1 != 0x3f) {
    *(int *)(param_1 + 10) = iVar1;
    if ((iVar1 < 1) || (*(char *)(lVar6 + 0x353 + (longlong)param_1) == '\0')) {
      iVar5 = (int)param_1[3];
    }
    else {
      iVar5 = *(int *)((longlong)param_1 + lVar6 * 4 + 0x250);
    }
    iVar4 = (int)param_1[9];
    while (iVar4 < iVar5) {
      lVar2 = *param_1;
      if ((*(int *)(lVar2 + (longlong)iVar4 * 0x28) == 1) &&
         (*(int *)(lVar2 + 0x18 + (longlong)iVar4 * 0x28) == param_2)) {
        iVar5 = iVar4 + 1;
        *(int *)(param_1 + 9) = iVar5;
        if (0 < iVar1) {
          if (iVar5 < *(int *)((longlong)param_1 + lVar6 * 4 + 0x150)) {
            return false;
          }
          if (*(int *)((longlong)param_1 + lVar6 * 4 + 0x250) <= iVar5) {
            return false;
          }
        }
        if ((int)param_1[3] <= iVar5) {
          return false;
        }
        if (*(int *)(lVar2 + ((longlong)iVar4 + 1) * 0x28) != 2) {
          iVar5 = iVar4 + 2;
          *(int *)(param_1 + 9) = iVar5;
          if ((int)param_1[3] <= iVar5) {
            return false;
          }
          if (*(int *)(lVar2 + (longlong)iVar5 * 0x28) != 2) {
            return false;
          }
        }
        *(int *)(param_1 + 9) = iVar5 + 1;
        *(int *)(param_1 + 10) = iVar1 + 1;
        cVar3 = FUN_1402c5530(param_1);
        return cVar3 != '\0';
      }
      iVar4 = iVar4 + 1;
      *(int *)(param_1 + 9) = iVar4;
    }
  }
  return false;
}



/* 1402c52b0  FUN_1402c52b0  size=255 */

/* [analysis] engine; 255 bytes, 70 instrs, 12 branches; callers: 9, callees: 0 */

ulonglong FUN_1402c52b0(ulonglong *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  ulonglong in_RAX;
  longlong lVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  
  iVar1 = *(int *)((longlong)param_1 + 0x4c);
  if (*(char *)((longlong)iVar1 + 0x354 + (longlong)param_1) != '\0') {
    cVar8 = *param_2;
    iVar10 = 0;
    if (cVar8 != '\0') {
      do {
        if ((param_1[0x75] & 1) == 0) {
          cVar4 = cVar8 + ' ';
          if (0x19 < (byte)(cVar8 + 0xbfU)) {
            cVar4 = cVar8;
          }
          cVar8 = cVar4;
        }
        param_2 = param_2 + 1;
        uVar5 = (uint)cVar8;
        in_RAX = (ulonglong)uVar5;
        cVar8 = *param_2;
        iVar10 = iVar10 * 0x83 + uVar5;
      } while (cVar8 != '\0');
    }
    iVar2 = *(int *)((longlong)param_1 + (longlong)iVar1 * 4 + 0x254);
    iVar7 = (int)param_1[9];
    if (iVar7 < iVar2) {
      iVar9 = (int)param_1[10];
      do {
        lVar6 = (longlong)iVar7;
        in_RAX = *param_1;
        iVar3 = *(int *)(in_RAX + lVar6 * 0x28);
        if (iVar3 == 2) {
          *(int *)(param_1 + 10) = (int)param_1[10] + 1;
LAB_1402c5362:
          iVar9 = (int)param_1[10];
        }
        else if (iVar3 == 3) {
          *(int *)(param_1 + 10) = (int)param_1[10] + -1;
          goto LAB_1402c5362;
        }
        if (((iVar9 == iVar1) && (*(int *)(in_RAX + lVar6 * 0x28) == 1)) &&
           (*(int *)(in_RAX + 0x18 + lVar6 * 0x28) == iVar10)) {
          *(int *)(param_1 + 9) = iVar7 + 1;
          return CONCAT71((uint7)(uint3)((uint)(iVar7 + 1) >> 8),1);
        }
        iVar7 = iVar7 + 1;
        *(int *)(param_1 + 9) = iVar7;
      } while (iVar7 < iVar2);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 1402c53c0  FUN_1402c53c0  size=257 */

/* [analysis] engine; 257 bytes, 71 instrs, 12 branches; callers: 1599, callees: 0 */

ulonglong FUN_1402c53c0(ulonglong *param_1,char *param_2)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cVar4;
  uint uVar5;
  ulonglong in_RAX;
  longlong lVar6;
  int iVar7;
  char cVar8;
  int iVar9;
  int iVar10;
  
  iVar1 = *(int *)((longlong)param_1 + 0x4c);
  lVar6 = (longlong)iVar1;
  if (*(char *)(lVar6 + 0x354 + (longlong)param_1) != '\0') {
    uVar5 = *(uint *)((longlong)param_1 + lVar6 * 4 + 0x154);
    iVar10 = 0;
    *(uint *)(param_1 + 9) = uVar5;
    *(int *)(param_1 + 10) = iVar1;
    cVar8 = *param_2;
    if (cVar8 != '\0') {
      do {
        if ((param_1[0x75] & 1) == 0) {
          cVar4 = cVar8 + ' ';
          if (0x19 < (byte)(cVar8 + 0xbfU)) {
            cVar4 = cVar8;
          }
          cVar8 = cVar4;
        }
        param_2 = param_2 + 1;
        uVar5 = (uint)cVar8;
        cVar8 = *param_2;
        iVar10 = iVar10 * 0x83 + uVar5;
      } while (cVar8 != '\0');
    }
    in_RAX = (ulonglong)uVar5;
    iVar2 = *(int *)((longlong)param_1 + lVar6 * 4 + 0x254);
    iVar7 = (int)param_1[9];
    if (iVar7 < iVar2) {
      iVar9 = iVar1;
      do {
        lVar6 = (longlong)iVar7;
        in_RAX = *param_1;
        iVar3 = *(int *)(in_RAX + lVar6 * 0x28);
        if (iVar3 == 2) {
          *(int *)(param_1 + 10) = (int)param_1[10] + 1;
LAB_1402c5474:
          iVar9 = (int)param_1[10];
        }
        else if (iVar3 == 3) {
          *(int *)(param_1 + 10) = (int)param_1[10] + -1;
          goto LAB_1402c5474;
        }
        if (((iVar9 == iVar1) && (*(int *)(in_RAX + lVar6 * 0x28) == 1)) &&
           (*(int *)(in_RAX + 0x18 + lVar6 * 0x28) == iVar10)) {
          *(int *)(param_1 + 9) = iVar7 + 1;
          return CONCAT71((uint7)(uint3)((uint)(iVar7 + 1) >> 8),1);
        }
        iVar7 = iVar7 + 1;
        *(int *)(param_1 + 9) = iVar7;
      } while (iVar7 < iVar2);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 1402c5530  FUN_1402c5530  size=103 */

/* [analysis] engine; 103 bytes, 32 instrs, 6 branches; callers: 2, callees: 0 */

ulonglong FUN_1402c5530(ulonglong *param_1)

{
  int iVar1;
  ulonglong in_RAX;
  int iVar2;
  int iVar3;
  
  iVar3 = (int)param_1[9];
  if (iVar3 < (int)param_1[3]) {
    iVar2 = (int)param_1[10];
    do {
      in_RAX = *param_1;
      iVar1 = *(int *)(in_RAX + (longlong)iVar3 * 0x28);
      if (iVar1 == 2) {
        *(int *)(param_1 + 10) = (int)param_1[10] + 1;
LAB_1402c5572:
        iVar2 = (int)param_1[10];
      }
      else if (iVar1 == 3) {
        *(int *)(param_1 + 10) = (int)param_1[10] + -1;
        goto LAB_1402c5572;
      }
      if (iVar2 == *(int *)((longlong)param_1 + 0x4c)) {
        return CONCAT71((int7)(in_RAX >> 8),1);
      }
      iVar3 = iVar3 + 1;
      *(int *)(param_1 + 9) = iVar3;
    } while (iVar3 < (int)param_1[3]);
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 1402c55e0  FUN_1402c55e0  size=131 */

/* [analysis] engine; 131 bytes, 37 instrs, 6 branches; text: "Closing bracket ')' expected in
   %i-component vector "; callers: 0, callees: 2 */

undefined8 FUN_1402c55e0(longlong *param_1,char param_2,undefined4 param_3)

{
  int iVar1;
  longlong *plVar2;
  
  if (param_2 != '\0') {
    iVar1 = (int)param_1[9];
    if ((iVar1 < (int)param_1[3]) && (*(int *)(*param_1 + (longlong)iVar1 * 0x28) == 5)) {
      *(int *)(param_1 + 9) = iVar1 + 1;
    }
    else if ((*(byte *)((longlong)param_1 + 0x3a9) & 2) == 0) {
      if ((*(byte *)(param_1 + 0x75) & 2) != 0) {
        FUN_14029dca0("Closing bracket \')\' expected in %i-component vector\n",param_3);
        return 0;
      }
      plVar2 = param_1 + 0x85;
      if (0xf < (ulonglong)param_1[0x88]) {
        plVar2 = (longlong *)*plVar2;
      }
      FUN_14029ddb0(plVar2,*(undefined4 *)(*param_1 + 0x1c + (longlong)iVar1 * 0x28),
                    "Closing bracket \')\' expected in %i-component vector\n",param_3);
      return 0;
    }
  }
  return 1;
}



/* 1402c5670  FUN_1402c5670  size=128 */

/* [analysis] engine; 128 bytes, 36 instrs, 5 branches; text: "Unexpected end of line in
   %i-component vector expected " "Unexpected end of file in %i-component vector "; callers: 0,
   callees: 2 */

ulonglong FUN_1402c5670(ulonglong *param_1,undefined1 *param_2,undefined4 param_3)

{
  longlong lVar1;
  int iVar2;
  uint uVar3;
  ulonglong in_RAX;
  ulonglong uVar4;
  ulonglong *puVar5;
  
  iVar2 = (int)param_1[9];
  if (iVar2 == (int)param_1[3]) {
LAB_1402c56b4:
    return in_RAX & 0xffffffffffffff00;
  }
  uVar4 = *param_1;
  lVar1 = uVar4 + (longlong)iVar2 * 0x28;
  if (*(int *)(uVar4 + (longlong)iVar2 * 0x28) == 4) {
    uVar3 = iVar2 + 1;
    uVar4 = (ulonglong)uVar3;
    *(uint *)(param_1 + 9) = uVar3;
    if (uVar3 == (uint)param_1[3]) {
      if ((param_1[0x75] & 2) == 0) {
        puVar5 = param_1 + 0x85;
        if (0xf < param_1[0x88]) {
          puVar5 = (ulonglong *)*puVar5;
        }
        uVar4 = FUN_14029ddb0(puVar5,*(undefined4 *)(lVar1 + 0x44),
                              "Unexpected end of file in %i-component vector\n",param_3);
        return uVar4 & 0xffffffffffffff00;
      }
      in_RAX = FUN_14029dca0("Unexpected end of line in %i-component vector expected\n",param_3);
      goto LAB_1402c56b4;
    }
    *param_2 = 1;
  }
  return CONCAT71((int7)(uVar4 >> 8),1);
}



/* 1402c57a0  FUN_1402c57a0  size=548 */

/* [analysis] engine; 548 bytes, 144 instrs, 15 branches; callers: 1, callees: 8 */

ulonglong FUN_1402c57a0(longlong *param_1,longlong *param_2,int param_3,int param_4)

{
  uint uVar1;
  undefined8 *puVar2;
  int iVar3;
  ulonglong uVar4;
  undefined8 uVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  undefined8 *puVar9;
  ulonglong uVar10;
  
  uVar10 = (ulonglong)param_3;
  uVar4 = FUN_1402c7bb0();
  if (-1 < param_3) {
    uVar1 = *(uint *)(param_2 + 3);
    uVar4 = (ulonglong)uVar1;
    if ((((param_3 < (int)uVar1) && (-1 < param_4)) && (param_4 < (int)uVar1)) &&
       (param_3 <= param_4)) {
      plVar6 = param_2 + 0x85;
      if (param_1 + 0x85 != plVar6) {
        if (0xf < (ulonglong)param_2[0x88]) {
          plVar6 = (longlong *)*plVar6;
        }
        FUN_140019160(param_1 + 0x85,plVar6,param_2[0x87]);
      }
      param_1[0x89] = param_2[0x89];
      iVar3 = (param_4 - param_3) + 1;
      *(int *)(param_1 + 3) = iVar3;
      lVar7 = *param_1;
      uVar4 = (ulonglong)iVar3;
      if ((ulonglong)((param_1[2] - lVar7) / 0x28) < uVar4) {
        if (0x666666666666666 < uVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_140019a30();
        }
        lVar8 = param_1[1];
        uVar5 = FUN_14001ae20(uVar4 * 0x28);
        FUN_1405f3b80(uVar5,*param_1,param_1[1] - *param_1);
        FUN_1400483b0(param_1,uVar5,(lVar8 - lVar7) / 0x28,uVar4);
      }
      if (uVar10 <= (ulonglong)(longlong)param_4) {
        lVar8 = uVar10 * 0x28;
        lVar7 = ((longlong)param_4 - uVar10) + 1;
        do {
          puVar2 = (undefined8 *)param_1[1];
          puVar9 = (undefined8 *)(*param_2 + lVar8);
          if (puVar2 == (undefined8 *)param_1[2]) {
            FUN_140048240(param_1);
          }
          else {
            uVar5 = puVar9[1];
            *puVar2 = *puVar9;
            puVar2[1] = uVar5;
            uVar5 = puVar9[3];
            puVar2[2] = puVar9[2];
            puVar2[3] = uVar5;
            puVar2[4] = puVar9[4];
            param_1[1] = param_1[1] + 0x28;
          }
          lVar8 = lVar8 + 0x28;
          lVar7 = lVar7 + -1;
        } while (lVar7 != 0);
      }
      *(byte *)(param_1 + 0x75) = *(byte *)(param_1 + 0x75) & 0xf8;
      iVar3 = 0;
      if (0 < (int)param_1[3]) {
        do {
          FUN_1402c6370(param_1,*param_1 + (longlong)iVar3 * 0x28);
          iVar3 = iVar3 + 1;
        } while (iVar3 < (int)param_1[3]);
      }
      *(int *)((longlong)param_1 + 0x254) = (int)param_1[3];
      param_1[9] = 0;
      *(undefined4 *)((longlong)param_1 + 0x154) = 0;
      *(undefined4 *)((longlong)param_1 + 0x54) = 0xffffffff;
      *(undefined1 *)((longlong)param_1 + 0x354) = 1;
      return CONCAT71((uint7)(uint3)((ulonglong)param_1[3] >> 8),1);
    }
  }
  return uVar4 & 0xffffffffffffff00;
}



/* 1402c59d0  FUN_1402c59d0  size=422 */

/* [analysis] scripting; 422 bytes, 110 instrs, 8 branches; text: "seScript::LoadFromString(): Can't
   allocate memory (%f bytes) to execut..."; callers: 3, callees: 6 */

ulonglong FUN_1402c59d0(longlong *param_1,undefined8 *param_2,ulonglong param_3)

{
  uint uVar1;
  int iVar2;
  ulonglong uVar3;
  longlong *plVar4;
  longlong lVar5;
  byte bVar6;
  
  uVar3 = FUN_1402c7bb0();
  if (param_2[2] != 0) {
    plVar4 = param_1 + 0x85;
    param_1[0x87] = 0;
    if (0xf < (ulonglong)param_1[0x88]) {
      plVar4 = (longlong *)*plVar4;
    }
    *(undefined1 *)plVar4 = 0;
    param_1[0x89] = 0;
    uVar1 = *(int *)(param_2 + 2) + 1;
    uVar3 = (ulonglong)uVar1;
    *(uint *)(param_1 + 0x73) = uVar1;
    if (0 < (int)uVar1) {
      iVar2 = (int)(uVar1 * 3) / 2;
      *(int *)((longlong)param_1 + 0x394) = iVar2;
      lVar5 = FUN_1400ca748((longlong)iVar2,&PTR_14062d8a0);
      param_1[0x74] = lVar5;
      if (lVar5 != 0) {
        if (0xf < (ulonglong)param_2[3]) {
          param_2 = (undefined8 *)*param_2;
        }
        FUN_140135a40(lVar5,(longlong)*(int *)((longlong)param_1 + 0x394),param_2);
        *(undefined1 *)((longlong)(int)param_1[0x73] + param_1[0x74]) = 0;
        *(undefined4 *)((longlong)param_1 + 0x3c) = 1;
        bVar6 = (~(byte)((uint)param_3 >> 1) ^ *(byte *)(param_1 + 0x75)) & 1 ^
                *(byte *)(param_1 + 0x75);
        bVar6 = ((char)(param_3 >> 2) * '\x02' ^ bVar6) & 2 ^ bVar6;
        *(byte *)(param_1 + 0x75) = ((char)((uint)param_3 >> 3) << 2 ^ bVar6) & 4 ^ bVar6;
        FUN_1402c5b80(param_1,param_1[0x74]);
        lVar5 = param_1[1] - *param_1;
        iVar2 = 0;
        uVar3 = -(lVar5 >> 0x3f);
        uVar1 = (int)(lVar5 / 0x28) + (int)(lVar5 >> 0x3f) + (int)uVar3;
        *(uint *)(param_1 + 3) = uVar1;
        if (0 < (int)uVar1) {
          do {
            FUN_1402c6370(param_1,*param_1 + (longlong)iVar2 * 0x28);
            uVar1 = *(uint *)(param_1 + 3);
            uVar3 = (ulonglong)uVar1;
            iVar2 = iVar2 + 1;
          } while (iVar2 < (int)uVar1);
        }
        param_1[9] = 0;
        *(undefined4 *)((longlong)param_1 + 0x54) = 0xffffffff;
        *(undefined4 *)((longlong)param_1 + 0x154) = 0;
        *(uint *)((longlong)param_1 + 0x254) = uVar1;
        *(undefined1 *)((longlong)param_1 + 0x354) = 1;
        return CONCAT71((int7)(uVar3 >> 8),1);
      }
      uVar3 = FUN_14029dca0("seScript::LoadFromString(): Can\'t allocate memory (%f bytes) to execute the script\n"
                            ,*(undefined4 *)((longlong)param_1 + 0x394));
    }
  }
  return uVar3 & 0xffffffffffffff00;
}



/* 1402c5b80  FUN_1402c5b80  size=281 */

/* [analysis] engine; 281 bytes, 79 instrs, 14 branches; callers: 5, callees: 3 */

void FUN_1402c5b80(longlong param_1,char *param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  char cVar3;
  longlong lVar4;
  int iVar5;
  char *local_res8 [4];
  
  local_res8[0] = param_2;
  if ((*(byte *)(param_1 + 0x3a8) & 4) == 0) {
    iVar5 = 0;
    lVar4 = 0;
    do {
      if (param_2[lVar4] != (&DAT_14067779c)[lVar4]) break;
      iVar5 = iVar5 + 1;
      lVar4 = lVar4 + 1;
    } while (lVar4 < 3);
    if (iVar5 == 3) {
      local_res8[0] = param_2 + 3;
    }
    cVar3 = *local_res8[0];
    while (cVar3 != '\0') {
      cVar3 = FUN_1402c5f80(param_1,local_res8);
      if (cVar3 != '\0') {
        puVar1 = *(undefined8 **)(param_1 + 8);
        if (puVar1 == *(undefined8 **)(param_1 + 0x10)) {
          FUN_140048240(param_1);
        }
        else {
          uVar2 = *(undefined8 *)(param_1 + 0x28);
          *puVar1 = *(undefined8 *)(param_1 + 0x20);
          puVar1[1] = uVar2;
          uVar2 = *(undefined8 *)(param_1 + 0x38);
          puVar1[2] = *(undefined8 *)(param_1 + 0x30);
          puVar1[3] = uVar2;
          puVar1[4] = *(undefined8 *)(param_1 + 0x40);
          *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x28;
        }
      }
      cVar3 = *local_res8[0];
    }
  }
  else if (*param_2 != '\0') {
    do {
      cVar3 = FUN_1402c5ca0(param_1,local_res8);
      if (cVar3 != '\0') {
        puVar1 = *(undefined8 **)(param_1 + 8);
        if (puVar1 == *(undefined8 **)(param_1 + 0x10)) {
          FUN_140048240(param_1);
        }
        else {
          uVar2 = *(undefined8 *)(param_1 + 0x28);
          *puVar1 = *(undefined8 *)(param_1 + 0x20);
          puVar1[1] = uVar2;
          uVar2 = *(undefined8 *)(param_1 + 0x38);
          puVar1[2] = *(undefined8 *)(param_1 + 0x30);
          puVar1[3] = uVar2;
          puVar1[4] = *(undefined8 *)(param_1 + 0x40);
          *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x28;
        }
      }
    } while (*local_res8[0] != '\0');
    return;
  }
  return;
}



/* 1402c5ca0  FUN_1402c5ca0  size=716 */

/* [analysis] engine; 716 bytes, 206 instrs, 42 branches; text: "Unexpected end of line in the
   string constant " "Unexpected end of file in the string constant "; callers: 1, callees: 6 */

undefined8 FUN_1402c5ca0(longlong param_1,longlong *param_2)

{
  undefined1 *puVar1;
  char cVar2;
  undefined8 uVar3;
  longlong lVar4;
  char *pcVar5;
  longlong *plVar6;
  char *pcVar7;
  char cVar8;
  
  FUN_1400480e0();
  pcVar5 = (char *)*param_2;
  if (*pcVar5 == '\0') {
    *(undefined4 *)(param_1 + 0x20) = 10;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(char **)(param_1 + 0x28) = pcVar5;
  cVar8 = *pcVar5;
  if (cVar8 == '\"') {
    pcVar5 = pcVar5 + 1;
    *(char **)(param_1 + 0x28) = pcVar5;
    cVar8 = *pcVar5;
    *param_2 = (longlong)pcVar5;
    if (cVar8 != '\0') {
      do {
        if (cVar8 == '\"') break;
        if (cVar8 == '\n') {
          *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
          pcVar7 = pcVar5 + 1;
          if (*pcVar7 == '\r') {
            pcVar7 = pcVar5 + 2;
          }
LAB_1402c5d60:
          pcVar5 = pcVar7 + -1;
        }
        else if (cVar8 == '\r') {
          *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
          pcVar7 = pcVar5 + 1;
          if (*pcVar7 == '\n') {
            pcVar7 = pcVar5 + 2;
          }
          goto LAB_1402c5d60;
        }
        cVar8 = pcVar5[1];
        pcVar5 = pcVar5 + 1;
        *param_2 = (longlong)pcVar5;
      } while (cVar8 != '\0');
    }
    *(char **)(param_1 + 0x30) = pcVar5;
    if (*pcVar5 == '\0') {
      if ((*(byte *)(param_1 + 0x3a8) & 2) == 0) {
        plVar6 = (longlong *)(param_1 + 0x428);
        if (0xf < *(ulonglong *)(param_1 + 0x440)) {
          plVar6 = (longlong *)*plVar6;
        }
        FUN_14029ddb0(plVar6,*(undefined4 *)(param_1 + 0x3c),
                      "Unexpected end of file in the string constant\n");
        uVar3 = 1;
        *(undefined4 *)(param_1 + 0x20) = 9;
      }
      else {
        FUN_14029dca0("Unexpected end of line in the string constant\n");
        uVar3 = 1;
        *(undefined4 *)(param_1 + 0x20) = 9;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x20) = 9;
      *param_2 = (longlong)(pcVar5 + 1);
      uVar3 = 1;
    }
  }
  else if (cVar8 == '{') {
    *(undefined4 *)(param_1 + 0x20) = 2;
    *param_2 = (longlong)(pcVar5 + 1);
    uVar3 = 1;
  }
  else if (cVar8 == '}') {
    *(undefined4 *)(param_1 + 0x20) = 3;
    *param_2 = (longlong)(pcVar5 + 1);
    uVar3 = 1;
  }
  else if (cVar8 == '(') {
    *(undefined4 *)(param_1 + 0x20) = 4;
    *param_2 = (longlong)(pcVar5 + 1);
    uVar3 = 1;
  }
  else if (cVar8 == ')') {
    *(undefined4 *)(param_1 + 0x20) = 5;
    *param_2 = (longlong)(pcVar5 + 1);
    uVar3 = 1;
  }
  else {
    cVar2 = FUN_140048480();
    cVar8 = *(char *)*param_2;
    if (cVar2 == '\0') {
      lVar4 = FUN_14012b690(&DAT_1406961ec);
      *param_2 = *param_2 + 1;
      cVar8 = *(char *)*param_2;
      if (lVar4 == 0) {
        while ((cVar8 != '\0' && (lVar4 = FUN_14012b690(&DAT_140696208,(int)cVar8), lVar4 == 0))) {
          *param_2 = *param_2 + 1;
          cVar8 = *(char *)*param_2;
        }
        puVar1 = (undefined1 *)*param_2;
        *(undefined1 *)(param_1 + 0x40) = *puVar1;
        *puVar1 = 0;
        FUN_1402c4f80(param_1,param_1 + 0x20);
        *(undefined1 *)*param_2 = *(undefined1 *)(param_1 + 0x40);
        uVar3 = 0;
        *(undefined4 *)(param_1 + 0x20) = 0;
      }
      else {
        while ((cVar8 != '\0' && (lVar4 = FUN_14012b690(&DAT_1406961ec,(int)cVar8), lVar4 != 0))) {
          *param_2 = *param_2 + 1;
          cVar8 = *(char *)*param_2;
        }
        *(longlong *)(param_1 + 0x30) = *param_2;
        uVar3 = 1;
        *(undefined4 *)(param_1 + 0x20) = 6;
      }
    }
    else {
      while ((cVar8 != '\0' &&
             (((('/' < cVar8 && (cVar8 < ':')) || ((byte)(cVar8 + 0x9fU) < 0x1a)) ||
              (((byte)(cVar8 + 0xbfU) < 0x1a ||
               (lVar4 = FUN_14012b690(&DAT_1406961f4,(int)cVar8), lVar4 != 0))))))) {
        *param_2 = *param_2 + 1;
        cVar8 = *(char *)*param_2;
      }
      *(longlong *)(param_1 + 0x30) = *param_2;
      uVar3 = 1;
      *(undefined4 *)(param_1 + 0x20) = 1;
    }
  }
  return uVar3;
}



/* 1402c5f80  FUN_1402c5f80  size=989 */

/* [analysis] engine; 989 bytes, 294 instrs, 48 branches; text: ".+-#IN" "false" "Unexpected end of
   line in the string constant " "Unexpected end of file in the string constant "; callers: 3,
   callees: 6 */

undefined8 FUN_1402c5f80(longlong param_1,longlong *param_2)

{
  undefined1 *puVar1;
  int iVar2;
  longlong lVar3;
  char cVar4;
  char *pcVar5;
  longlong *plVar6;
  char *pcVar7;
  
  FUN_1400480e0();
  pcVar5 = (char *)*param_2;
  if (*pcVar5 == '\0') {
    *(undefined4 *)(param_1 + 0x20) = 10;
    return 0;
  }
  *(undefined4 *)(param_1 + 0x20) = 0;
  *(undefined4 *)(param_1 + 0x38) = 0;
  *(undefined8 *)(param_1 + 0x30) = 0;
  *(undefined1 *)(param_1 + 0x40) = 0;
  *(char **)(param_1 + 0x28) = pcVar5;
  cVar4 = *pcVar5;
  if (cVar4 < '0') {
    if ((cVar4 - 0x2bU & 0xfd) != 0) goto LAB_1402c6030;
  }
  else if ('9' < cVar4) {
LAB_1402c6030:
    if (cVar4 < 'a') {
      if ((0x19 < (byte)(cVar4 + 0xbfU)) && (cVar4 != '_')) goto LAB_1402c6086;
    }
    else if ('z' < cVar4) {
LAB_1402c6086:
      pcVar5 = (char *)*param_2;
      cVar4 = *pcVar5;
      if (cVar4 == '\"') {
        *(longlong *)(param_1 + 0x28) = *(longlong *)(param_1 + 0x28) + 1;
        pcVar5 = pcVar5 + 1;
        cVar4 = *pcVar5;
        *param_2 = (longlong)pcVar5;
        if (cVar4 != '\0') {
          do {
            if (cVar4 == '\"') break;
            if (cVar4 == '\n') {
              *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
              pcVar7 = pcVar5 + 1;
              if (*pcVar7 == '\r') {
                pcVar7 = pcVar5 + 2;
              }
LAB_1402c60f0:
              pcVar5 = pcVar7 + -1;
            }
            else if (cVar4 == '\r') {
              *(int *)(param_1 + 0x3c) = *(int *)(param_1 + 0x3c) + 1;
              pcVar7 = pcVar5 + 1;
              if (*pcVar7 == '\n') {
                pcVar7 = pcVar5 + 2;
              }
              goto LAB_1402c60f0;
            }
            cVar4 = pcVar5[1];
            pcVar5 = pcVar5 + 1;
            *param_2 = (longlong)pcVar5;
          } while (cVar4 != '\0');
        }
        *(char **)(param_1 + 0x30) = pcVar5;
        if (*pcVar5 != '\0') {
          *param_2 = (longlong)(pcVar5 + 1);
          *(undefined4 *)(param_1 + 0x20) = 9;
          return 1;
        }
        if ((*(byte *)(param_1 + 0x3a8) & 2) != 0) {
          FUN_14029dca0("Unexpected end of line in the string constant\n");
          *(undefined4 *)(param_1 + 0x20) = 9;
          return 1;
        }
        plVar6 = (longlong *)(param_1 + 0x428);
        if (0xf < *(ulonglong *)(param_1 + 0x440)) {
          plVar6 = (longlong *)*plVar6;
        }
        FUN_14029ddb0(plVar6,*(undefined4 *)(param_1 + 0x3c),
                      "Unexpected end of file in the string constant\n");
        *(undefined4 *)(param_1 + 0x20) = 9;
        return 1;
      }
      if (cVar4 == '{') {
        *param_2 = (longlong)(pcVar5 + 1);
        *(undefined4 *)(param_1 + 0x20) = 2;
        return 1;
      }
      if (cVar4 == '}') {
        *param_2 = (longlong)(pcVar5 + 1);
        *(undefined4 *)(param_1 + 0x20) = 3;
        return 1;
      }
      if (cVar4 == '(') {
        *param_2 = (longlong)(pcVar5 + 1);
        *(undefined4 *)(param_1 + 0x20) = 4;
        return 1;
      }
      if (cVar4 == ')') {
        *param_2 = (longlong)(pcVar5 + 1);
        *(undefined4 *)(param_1 + 0x20) = 5;
        return 1;
      }
      lVar3 = FUN_14012b690(&DAT_1406961ec,(int)cVar4);
      *param_2 = *param_2 + 1;
      cVar4 = *(char *)*param_2;
      if (lVar3 == 0) {
        while ((cVar4 != '\0' && (lVar3 = FUN_14012b690(&DAT_140696208,(int)cVar4), lVar3 == 0))) {
          *param_2 = *param_2 + 1;
          cVar4 = *(char *)*param_2;
        }
        puVar1 = (undefined1 *)*param_2;
        *(undefined1 *)(param_1 + 0x40) = *puVar1;
        *puVar1 = 0;
        FUN_1402c4f80(param_1,param_1 + 0x20);
        *(undefined1 *)*param_2 = *(undefined1 *)(param_1 + 0x40);
        *(undefined4 *)(param_1 + 0x20) = 0;
        return 0;
      }
      while ((cVar4 != '\0' && (lVar3 = FUN_14012b690(&DAT_1406961ec,(int)cVar4), lVar3 != 0))) {
        *param_2 = *param_2 + 1;
        cVar4 = *(char *)*param_2;
      }
      *(undefined4 *)(param_1 + 0x20) = 6;
      goto LAB_1402c6010;
    }
    iVar2 = FUN_140141e80(*param_2,"false",5);
    if (iVar2 == 0) {
      *param_2 = *param_2 + 5;
      *(undefined4 *)(param_1 + 0x20) = 8;
      return 1;
    }
    iVar2 = FUN_140141e80(*param_2,&DAT_140691668,4);
    if (iVar2 == 0) {
      *param_2 = (longlong)((char *)*param_2 + 4);
      *(undefined4 *)(param_1 + 0x20) = 8;
      return 1;
    }
    cVar4 = *(char *)*param_2;
    while ((cVar4 != '\0' &&
           (((('/' < cVar4 && (cVar4 < ':')) || ((byte)(cVar4 + 0x9fU) < 0x1a)) ||
            (((byte)(cVar4 + 0xbfU) < 0x1a ||
             (lVar3 = FUN_14012b690(&DAT_1406961f4,(int)cVar4), lVar3 != 0))))))) {
      *param_2 = *param_2 + 1;
      cVar4 = *(char *)*param_2;
    }
    *(undefined4 *)(param_1 + 0x20) = 1;
    goto LAB_1402c6010;
  }
  do {
    if (((cVar4 < '0') || ('9' < cVar4)) &&
       (((cVar4 + 0xbfU & 0xd8) != 0 && (lVar3 = FUN_14012b690(".+-#IN",(int)cVar4), lVar3 == 0))))
    break;
    *param_2 = *param_2 + 1;
    cVar4 = *(char *)*param_2;
  } while (cVar4 != '\0');
  *(undefined4 *)(param_1 + 0x20) = 7;
LAB_1402c6010:
  *(longlong *)(param_1 + 0x30) = *param_2;
  return 1;
}



/* 1402c6370  FUN_1402c6370  size=161 */

/* [analysis] engine; 161 bytes, 48 instrs, 6 branches; callers: 8, callees: 0 */

void FUN_1402c6370(longlong param_1,int *param_2)

{
  char cVar1;
  int iVar2;
  char cVar3;
  int iVar4;
  char *pcVar5;
  
  iVar4 = *param_2;
  if ((iVar4 == 1) || (iVar4 == 9)) {
    iVar4 = 0;
    *(undefined1 *)(param_2 + 8) = **(undefined1 **)(param_2 + 4);
    **(undefined1 **)(param_2 + 4) = 0;
    pcVar5 = *(char **)(param_2 + 2);
    cVar3 = *pcVar5;
    if (cVar3 != '\0') {
      do {
        if ((*(byte *)(param_1 + 0x3a8) & 1) == 0) {
          cVar1 = cVar3 + ' ';
          if (0x19 < (byte)(cVar3 + 0xbfU)) {
            cVar1 = cVar3;
          }
          cVar3 = cVar1;
        }
        pcVar5 = pcVar5 + 1;
        iVar2 = (int)cVar3;
        cVar3 = *pcVar5;
        iVar4 = iVar4 * 0x83 + iVar2;
      } while (cVar3 != '\0');
    }
    param_2[6] = iVar4;
  }
  else if (iVar4 - 6U < 2) {
    *(undefined1 *)(param_2 + 8) = **(undefined1 **)(param_2 + 4);
    **(undefined1 **)(param_2 + 4) = 0;
    return;
  }
  return;
}



/* 1402c6470  FUN_1402c6470  size=58 */

/* [analysis] engine; 58 bytes, 16 instrs, 1 branches; text: "Material"; callers: 0, callees: 3 */

void FUN_1402c6470(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  
  cVar1 = FUN_1402c52b0(param_1,"Material");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(param_1,"Material");
    return;
  }
  FUN_1402c8860(param_1,param_3,0);
  return;
}



/* 1402c64b0  FUN_1402c64b0  size=55 */

/* [analysis] engine; 55 bytes, 15 instrs, 1 branches; callers: 0, callees: 3 */

void FUN_1402c64b0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  
  cVar1 = FUN_1402c53c0(param_1,&DAT_14067e140);
  if (cVar1 == '\0') {
    FUN_1402c4fd0(param_1,&DAT_14067e140);
    return;
  }
  FUN_1402c4040(param_1,param_3);
  return;
}



/* 1402c64f0  FUN_1402c64f0  size=227 */

/* [analysis] engine; 227 bytes, 63 instrs, 5 branches; text: "Syntax error '%s' "; callers: 2,
   callees: 5 */

undefined1 FUN_1402c64f0(longlong *param_1,undefined8 param_2,undefined8 param_3)

{
  longlong lVar1;
  char cVar2;
  undefined1 uVar3;
  int iVar4;
  longlong *plVar5;
  
  plVar5 = param_1;
  cVar2 = FUN_1402c53c0();
  if (cVar2 == '\0') {
    uVar3 = FUN_1402c4fd0();
    return uVar3;
  }
  iVar4 = (int)plVar5[9];
  if (iVar4 < (int)plVar5[3]) {
    *(int *)(param_1 + 9) = iVar4 + 1;
    lVar1 = *param_1 + (longlong)iVar4 * 0x28;
    if (*(int *)(*param_1 + (longlong)iVar4 * 0x28) == 7) {
      iVar4 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8),&DAT_140695da0,param_3);
      return iVar4 == 1;
    }
    if ((*(byte *)(param_1 + 0x75) & 2) != 0) {
      FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8));
      return false;
    }
    plVar5 = param_1 + 0x85;
    if (0xf < (ulonglong)param_1[0x88]) {
      plVar5 = (longlong *)*plVar5;
    }
    FUN_14029ddb0(plVar5,*(undefined4 *)(lVar1 + 0x1c),"Syntax error \'%s\'\n");
  }
  return false;
}



/* 1402c65e0  FUN_1402c65e0  size=1635 */

/* [analysis] engine; 1635 bytes, 417 instrs, 67 branches; text: "Syntax error '%s' "; callers: 419,
   callees: 6 */

ulonglong FUN_1402c65e0(longlong *param_1,longlong param_2)

{
  longlong lVar1;
  char cVar2;
  int iVar3;
  ulonglong in_RAX;
  byte *pbVar4;
  int *piVar5;
  float *pfVar6;
  longlong lVar7;
  ulonglong uVar8;
  undefined8 uVar9;
  double *pdVar10;
  byte bVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  bool bVar14;
  undefined8 extraout_XMM0_Qa;
  undefined8 extraout_XMM0_Qa_00;
  undefined8 extraout_XMM0_Qa_01;
  double dVar15;
  float local_res10;
  undefined4 uStackX_14;
  
  bVar11 = *(byte *)(param_2 + 8) & 0xf;
  if (bVar11 == 1) {
    puVar13 = (undefined8 *)(param_2 + 0x30);
    if (param_2 == 0) {
      puVar13 = (undefined8 *)&DAT_000000a8;
    }
    if (0xf < (ulonglong)puVar13[3]) {
      puVar13 = (undefined8 *)*puVar13;
    }
    cVar2 = FUN_1402c7a30(param_1,puVar13,&local_res10);
    if (cVar2 == '\0') goto LAB_1402c673f;
    pbVar4 = (byte *)(param_2 + -0x70);
    bVar11 = *(byte *)((longlong)param_1 + 0x3a9);
    if (param_2 == 0) {
      pbVar4 = &DAT_00000008;
    }
    if (local_res10._0_1_ < *pbVar4) {
LAB_1402c66a1:
      pbVar4 = (byte *)(param_2 + -0x6e);
      if (param_2 == 0) {
        pbVar4 = &DAT_0000000a;
      }
      local_res10._0_1_ = *pbVar4;
    }
    else {
      pbVar4 = (byte *)(param_2 + -0x6f);
      if (param_2 == 0) {
        pbVar4 = &DAT_00000009;
      }
      if (*pbVar4 < local_res10._0_1_) goto LAB_1402c66a1;
    }
    pdVar10 = (double *)(param_2 + -0x68);
    if (param_2 == 0) {
      pdVar10 = (double *)&DAT_00000010;
    }
    if ((byte *)*pdVar10 == (byte *)0x0) {
      pdVar10 = (double *)(param_2 + -0x60);
      if (param_2 == 0) {
        pdVar10 = (double *)&DAT_00000018;
      }
      *(byte *)pdVar10 = local_res10._0_1_;
    }
    else {
      *(byte *)*pdVar10 = local_res10._0_1_;
    }
    if ((DAT_14075e8a8 != '\0') && ((bVar11 & 8) != 0)) {
      bVar14 = param_2 == 0;
      pbVar4 = (byte *)(param_2 + -0x50);
      if (bVar14) {
        pbVar4 = &DAT_00000028;
      }
      *pbVar4 = local_res10._0_1_;
      pbVar4 = (byte *)(param_2 + -0x40);
      if (bVar14) {
        pbVar4 = &DAT_00000038;
      }
      *pbVar4 = local_res10._0_1_;
      pbVar4 = (byte *)(param_2 + -0x30);
      if (bVar14) {
        pbVar4 = &DAT_00000048;
      }
      *pbVar4 = local_res10._0_1_;
      pbVar4 = (byte *)(param_2 + -0x20);
      if (bVar14) {
        pbVar4 = &DAT_00000058;
      }
      *pbVar4 = local_res10._0_1_;
      return CONCAT71((int7)((ulonglong)pbVar4 >> 8),1);
    }
    goto LAB_1402c6c3c;
  }
  if (bVar11 == 2) {
LAB_1402c673f:
    puVar13 = (undefined8 *)(param_2 + 0x30);
    if (param_2 == 0) {
      puVar13 = (undefined8 *)&DAT_000000e0;
    }
    if (0xf < (ulonglong)puVar13[3]) {
      puVar13 = (undefined8 *)*puVar13;
    }
    cVar2 = FUN_1402c53c0(param_1,puVar13);
    if (cVar2 == '\0') {
      cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa,puVar13);
    }
    else {
      iVar3 = (int)param_1[9];
      lVar7 = (longlong)iVar3;
      if (iVar3 < (int)param_1[3]) {
        *(int *)(param_1 + 9) = iVar3 + 1;
        lVar1 = *param_1;
        if (*(int *)(lVar1 + lVar7 * 0x28) == 7) {
          iVar3 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar7 * 0x28),&DAT_140691644,
                                &local_res10);
          cVar2 = iVar3 == 1;
        }
        else if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
          plVar12 = param_1 + 0x85;
          if (0xf < (ulonglong)param_1[0x88]) {
            plVar12 = (longlong *)*plVar12;
          }
          FUN_14029ddb0(plVar12,*(undefined4 *)(lVar1 + 0x1c + lVar7 * 0x28),"Syntax error \'%s\'\n"
                       );
          cVar2 = '\0';
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar7 * 0x28));
          cVar2 = '\0';
        }
      }
      else {
        cVar2 = '\0';
      }
    }
    if (cVar2 == '\0') goto LAB_1402c68dc;
    piVar5 = (int *)(param_2 + -0xa8);
    bVar11 = *(byte *)((longlong)param_1 + 0x3a9);
    if (param_2 == 0) {
      piVar5 = (int *)&DAT_00000008;
    }
    if ((int)local_res10 < *piVar5) {
LAB_1402c6836:
      pfVar6 = (float *)(param_2 + -0xa0);
      if (param_2 == 0) {
        pfVar6 = (float *)&DAT_00000010;
      }
      local_res10 = *pfVar6;
    }
    else {
      piVar5 = (int *)(param_2 + -0xa4);
      if (param_2 == 0) {
        piVar5 = (int *)&DAT_0000000c;
      }
      if (*piVar5 < (int)local_res10) goto LAB_1402c6836;
    }
    pdVar10 = (double *)(param_2 + -0x90);
    if (param_2 == 0) {
      pdVar10 = (double *)&DAT_00000020;
    }
    if ((float *)*pdVar10 == (float *)0x0) {
      pdVar10 = (double *)(param_2 + -0x88);
      if (param_2 == 0) {
        pdVar10 = (double *)&DAT_00000028;
      }
      *(float *)pdVar10 = local_res10;
    }
    else {
      *(float *)*pdVar10 = local_res10;
    }
    if ((DAT_14075e8a8 != '\0') && ((bVar11 & 8) != 0)) {
      bVar14 = param_2 == 0;
      pfVar6 = (float *)(param_2 + -0x70);
      if (bVar14) {
        pfVar6 = (float *)&DAT_00000040;
      }
      *pfVar6 = local_res10;
      pfVar6 = (float *)(param_2 + -0x58);
      if (bVar14) {
        pfVar6 = (float *)&DAT_00000058;
      }
      *pfVar6 = local_res10;
      pfVar6 = (float *)(param_2 + -0x40);
      if (bVar14) {
        pfVar6 = (float *)&DAT_00000070;
      }
      *pfVar6 = local_res10;
      pfVar6 = (float *)(param_2 + -0x28);
      if (bVar14) {
        pfVar6 = (float *)&DAT_00000088;
      }
      *pfVar6 = local_res10;
      return CONCAT71((int7)((ulonglong)pfVar6 >> 8),1);
    }
    goto LAB_1402c6c3c;
  }
  if (bVar11 == 3) {
LAB_1402c68dc:
    puVar13 = (undefined8 *)(param_2 + 0x30);
    if (param_2 == 0) {
      puVar13 = (undefined8 *)&DAT_000000e0;
    }
    if (0xf < (ulonglong)puVar13[3]) {
      puVar13 = (undefined8 *)*puVar13;
    }
    cVar2 = FUN_1402c53c0(param_1,puVar13);
    if (cVar2 == '\0') {
      cVar2 = FUN_1402c4fd0(extraout_XMM0_Qa_00,puVar13);
    }
    else {
      iVar3 = (int)param_1[9];
      lVar7 = (longlong)iVar3;
      if (iVar3 < (int)param_1[3]) {
        *(int *)(param_1 + 9) = iVar3 + 1;
        lVar1 = *param_1;
        if (*(int *)(lVar1 + lVar7 * 0x28) == 7) {
          iVar3 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar7 * 0x28),&DAT_14069165c,
                                &local_res10);
          cVar2 = iVar3 == 1;
        }
        else if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
          plVar12 = param_1 + 0x85;
          if (0xf < (ulonglong)param_1[0x88]) {
            plVar12 = (longlong *)*plVar12;
          }
          FUN_14029ddb0(plVar12,*(undefined4 *)(lVar1 + 0x1c + lVar7 * 0x28),"Syntax error \'%s\'\n"
                       );
          cVar2 = '\0';
        }
        else {
          FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar7 * 0x28));
          cVar2 = '\0';
        }
      }
      else {
        cVar2 = '\0';
      }
    }
    if (cVar2 != '\0') {
      pfVar6 = (float *)(param_2 + -0xa8);
      bVar11 = *(byte *)((longlong)param_1 + 0x3a9);
      if (param_2 == 0) {
        pfVar6 = (float *)&DAT_00000008;
      }
      if (local_res10 < *pfVar6) {
LAB_1402c69da:
        pfVar6 = (float *)(param_2 + -0xa0);
        if (param_2 == 0) {
          pfVar6 = (float *)&DAT_00000010;
        }
        local_res10 = *pfVar6;
      }
      else {
        pfVar6 = (float *)(param_2 + -0xa4);
        if (param_2 == 0) {
          pfVar6 = (float *)&DAT_0000000c;
        }
        if (*pfVar6 < local_res10) goto LAB_1402c69da;
      }
      pdVar10 = (double *)(param_2 + -0x90);
      if (param_2 == 0) {
        pdVar10 = (double *)&DAT_00000020;
      }
      if ((float *)*pdVar10 == (float *)0x0) {
        pdVar10 = (double *)(param_2 + -0x88);
        if (param_2 == 0) {
          pdVar10 = (double *)&DAT_00000028;
        }
        *(float *)pdVar10 = local_res10;
      }
      else {
        *(float *)*pdVar10 = local_res10;
      }
      if ((DAT_14075e8a8 != '\0') && ((bVar11 & 8) != 0)) {
        bVar14 = param_2 == 0;
        pfVar6 = (float *)(param_2 + -0x70);
        if (bVar14) {
          pfVar6 = (float *)&DAT_00000040;
        }
        *pfVar6 = local_res10;
        pfVar6 = (float *)(param_2 + -0x58);
        if (bVar14) {
          pfVar6 = (float *)&DAT_00000058;
        }
        *pfVar6 = local_res10;
        pfVar6 = (float *)(param_2 + -0x40);
        if (bVar14) {
          pfVar6 = (float *)&DAT_00000070;
        }
        *pfVar6 = local_res10;
        pfVar6 = (float *)(param_2 + -0x28);
        if (bVar14) {
          pfVar6 = (float *)&DAT_00000088;
        }
        *pfVar6 = local_res10;
        return CONCAT71((int7)((ulonglong)pfVar6 >> 8),1);
      }
      goto LAB_1402c6c3c;
    }
  }
  else if (bVar11 != 4) goto LAB_1402c6626;
  puVar13 = (undefined8 *)(param_2 + 0x30);
  if (param_2 == 0) {
    puVar13 = (undefined8 *)&DAT_00000140;
  }
  if (0xf < (ulonglong)puVar13[3]) {
    puVar13 = (undefined8 *)*puVar13;
  }
  cVar2 = FUN_1402c53c0(param_1,puVar13);
  if (cVar2 == '\0') {
    in_RAX = FUN_1402c4fd0(extraout_XMM0_Qa_01,puVar13);
  }
  else {
    iVar3 = (int)param_1[9];
    lVar7 = (longlong)iVar3;
    if (iVar3 < (int)param_1[3]) {
      *(int *)(param_1 + 9) = iVar3 + 1;
      lVar1 = *param_1;
      if (*(int *)(lVar1 + lVar7 * 0x28) == 7) {
        uVar9 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8 + lVar7 * 0x28),&DAT_1406800e0,&local_res10)
        ;
        in_RAX = CONCAT71((int7)((ulonglong)uVar9 >> 8),(int)uVar9 == 1);
      }
      else if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
        plVar12 = param_1 + 0x85;
        if (0xf < (ulonglong)param_1[0x88]) {
          plVar12 = (longlong *)*plVar12;
        }
        uVar8 = FUN_14029ddb0(plVar12,*(undefined4 *)(lVar1 + 0x1c + lVar7 * 0x28),
                              "Syntax error \'%s\'\n");
        in_RAX = uVar8 & 0xffffffffffffff00;
      }
      else {
        uVar8 = FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8 + lVar7 * 0x28));
        in_RAX = uVar8 & 0xffffffffffffff00;
      }
    }
    else {
      in_RAX = (ulonglong)(uint7)(int7)(int3)((ulonglong)param_1[9] >> 8) << 8;
    }
  }
  if ((char)in_RAX == '\0') {
LAB_1402c6626:
    return in_RAX & 0xffffffffffffff00;
  }
  dVar15 = (double)CONCAT44(uStackX_14,local_res10);
  pdVar10 = (double *)(param_2 + -0x108);
  bVar11 = *(byte *)((longlong)param_1 + 0x3a9);
  if (param_2 == 0) {
    pdVar10 = (double *)&DAT_00000008;
  }
  if (dVar15 < *pdVar10) {
LAB_1402c6b92:
    pdVar10 = (double *)(param_2 + -0xf8);
    if (param_2 == 0) {
      pdVar10 = (double *)&DAT_00000018;
    }
    dVar15 = *pdVar10;
  }
  else {
    pdVar10 = (double *)(param_2 + -0x100);
    if (param_2 == 0) {
      pdVar10 = (double *)&DAT_00000010;
    }
    if (*pdVar10 < dVar15) goto LAB_1402c6b92;
  }
  pdVar10 = (double *)(param_2 + -0xe0);
  if (param_2 == 0) {
    pdVar10 = (double *)&DAT_00000030;
  }
  if ((double *)*pdVar10 == (double *)0x0) {
    pdVar10 = (double *)(param_2 + -0xd8);
    if (param_2 == 0) {
      pdVar10 = (double *)&DAT_00000038;
    }
    *pdVar10 = dVar15;
  }
  else {
    *(double *)*pdVar10 = dVar15;
  }
  if ((DAT_14075e8a8 != '\0') && ((bVar11 & 8) != 0)) {
    bVar14 = param_2 == 0;
    pdVar10 = (double *)(param_2 + -0xb0);
    if (bVar14) {
      pdVar10 = (double *)&DAT_00000060;
    }
    *pdVar10 = dVar15;
    pdVar10 = (double *)(param_2 + -0x88);
    if (bVar14) {
      pdVar10 = (double *)&DAT_00000088;
    }
    *pdVar10 = dVar15;
    pdVar10 = (double *)(param_2 + -0x60);
    if (bVar14) {
      pdVar10 = (double *)&DAT_000000b0;
    }
    *pdVar10 = dVar15;
    pdVar10 = (double *)(param_2 + -0x38);
    if (bVar14) {
      pdVar10 = (double *)&DAT_000000d8;
    }
    *pdVar10 = dVar15;
  }
LAB_1402c6c3c:
  return CONCAT71((int7)((ulonglong)pdVar10 >> 8),1);
}



/* 1402c6c50  FUN_1402c6c50  size=379 */

/* [analysis] engine; 379 bytes, 103 instrs, 17 branches; text: "Syntax error '%s' "; callers: 39,
   callees: 6 */

ulonglong FUN_1402c6c50(longlong *param_1,longlong param_2)

{
  int iVar1;
  longlong lVar2;
  char cVar3;
  byte bVar4;
  ulonglong in_RAX;
  longlong lVar5;
  ulonglong uVar6;
  undefined8 uVar7;
  longlong *plVar8;
  undefined8 *puVar9;
  undefined4 uVar10;
  undefined8 extraout_XMM0_Qa;
  int local_res10 [2];
  
  if (*(char *)(param_2 + 0x90) == '\x01') {
    puVar9 = (undefined8 *)(param_2 + 0x28);
    if (0xf < *(ulonglong *)(param_2 + 0x40)) {
      puVar9 = (undefined8 *)*puVar9;
    }
    in_RAX = FUN_1402c7a30(param_1,puVar9,local_res10);
    if ((char)in_RAX != '\0') {
      if ((char)local_res10[0] == '\0') {
        uVar10 = 0;
        bVar4 = *(byte *)(param_2 + 0x98) & 0xfc;
      }
      else {
        uVar10 = 0x3f800000;
        bVar4 = *(byte *)(param_2 + 0x98) | 3;
      }
      *(byte *)(param_2 + 0x98) = bVar4;
      *(undefined2 *)(param_2 + 0x18) = 0;
      *(undefined4 *)(param_2 + 0x14) = uVar10;
      return 1;
    }
  }
  else if (*(char *)(param_2 + 0x90) == '\x02') {
    plVar8 = (longlong *)(param_2 + 0x28);
    if (0xf < *(ulonglong *)(param_2 + 0x40)) {
      plVar8 = (longlong *)*plVar8;
    }
    cVar3 = FUN_1402c53c0(param_1,plVar8);
    if (cVar3 == '\0') {
      in_RAX = FUN_1402c4fd0(extraout_XMM0_Qa,plVar8);
    }
    else {
      iVar1 = (int)param_1[9];
      lVar5 = (longlong)iVar1;
      if (iVar1 < (int)param_1[3]) {
        *(int *)(param_1 + 9) = iVar1 + 1;
        lVar2 = *param_1;
        if (*(int *)(lVar2 + lVar5 * 0x28) == 7) {
          uVar7 = FUN_14002aa90(*(undefined8 *)(lVar2 + 8 + lVar5 * 0x28),&DAT_140691644,local_res10
                               );
          in_RAX = CONCAT71((int7)((ulonglong)uVar7 >> 8),(int)uVar7 == 1);
        }
        else if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
          plVar8 = param_1 + 0x85;
          if (0xf < (ulonglong)param_1[0x88]) {
            plVar8 = (longlong *)*plVar8;
          }
          uVar6 = FUN_14029ddb0(plVar8,*(undefined4 *)(lVar2 + 0x1c + lVar5 * 0x28),
                                "Syntax error \'%s\'\n");
          in_RAX = uVar6 & 0xffffffffffffff00;
        }
        else {
          uVar6 = FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar2 + 8 + lVar5 * 0x28));
          in_RAX = uVar6 & 0xffffffffffffff00;
        }
      }
      else {
        in_RAX = (ulonglong)(uint7)(int7)(int3)((ulonglong)param_1[9] >> 8) << 8;
      }
    }
    if ((char)in_RAX != '\0') {
      *(int *)(param_2 + 0xa0) = local_res10[0];
      *(int *)(param_2 + 0x9c) = local_res10[0];
      *(undefined1 *)(param_2 + 0x18) = 0;
      *(float *)(param_2 + 0x14) = (float)local_res10[0];
      return CONCAT71((uint7)(uint3)((uint)local_res10[0] >> 8),1);
    }
  }
  return in_RAX & 0xffffffffffffff00;
}



/* 1402c6de0  FUN_1402c6de0  size=55 */

/* [analysis] engine; 55 bytes, 15 instrs, 1 branches; text: "TimeRange"; callers: 0, callees: 3 */

void FUN_1402c6de0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  
  cVar1 = FUN_1402c53c0(param_1,"TimeRange");
  if (cVar1 == '\0') {
    FUN_1402c4fd0(param_1,"TimeRange");
    return;
  }
  FUN_1402c4290(param_1,param_3);
  return;
}



/* 1402c6e20  FUN_1402c6e20  size=182 */

/* [analysis] engine; 182 bytes, 53 instrs, 5 branches; callers: 4, callees: 1 */

int FUN_1402c6e20(longlong param_1,char *param_2)

{
  char cVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = 0;
  *(undefined8 *)(param_1 + 0x48) = 0;
  *(undefined4 *)(param_1 + 0x154) = 0;
  *(undefined4 *)(param_1 + 0x54) = 0xffffffff;
  iVar4 = 0;
  *(undefined4 *)(param_1 + 0x254) = *(undefined4 *)(param_1 + 0x18);
  *(undefined1 *)(param_1 + 0x354) = 1;
  cVar2 = *param_2;
  if (cVar2 != '\0') {
    do {
      if ((*(byte *)(param_1 + 0x3a8) & 1) == 0) {
        cVar1 = cVar2 + ' ';
        if (0x19 < (byte)(cVar2 + 0xbfU)) {
          cVar1 = cVar2;
        }
        cVar2 = cVar1;
      }
      param_2 = param_2 + 1;
      iVar3 = (int)cVar2;
      cVar2 = *param_2;
      iVar4 = iVar4 * 0x83 + iVar3;
    } while (cVar2 != '\0');
  }
  cVar2 = FUN_1402c5190(param_1,iVar4);
  while (cVar2 != '\0') {
    iVar5 = iVar5 + 1;
    cVar2 = FUN_1402c5190(param_1,iVar4);
  }
  return iVar5;
}



/* 1402c6f00  FUN_1402c6f00  size=467 */

/* [analysis] engine; 467 bytes, 129 instrs, 29 branches; text: "Unexpected end of line in
   %i-component vector expected " "Unexpected end of file in %i-component vector " "Closing bracket
   ')' expected in %i-component vector "; callers: 173, callees: 4 */

undefined8 FUN_1402c6f00(longlong *param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  int iVar6;
  
  if (((*(byte *)((longlong)param_1 + 0x3a9) & 4) != 0) && (0 < param_3)) {
    FUN_1405f43a0(param_2,0,(longlong)param_3 << 2);
  }
  iVar6 = (int)param_1[9];
  bVar2 = false;
  if (iVar6 == (int)param_1[3]) {
LAB_1402c6f7a:
    uVar4 = 0;
  }
  else {
    if (*(int *)(*param_1 + (longlong)iVar6 * 0x28) == 4) {
      *(int *)(param_1 + 9) = iVar6 + 1;
      if (iVar6 + 1 == (int)param_1[3]) {
        if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
          plVar5 = param_1 + 0x85;
          if (0xf < (ulonglong)param_1[0x88]) {
            plVar5 = (longlong *)*plVar5;
          }
          FUN_14029ddb0(plVar5,*(undefined4 *)(*param_1 + 0x44 + (longlong)iVar6 * 0x28),
                        "Unexpected end of file in %i-component vector\n",param_3);
          return 0;
        }
        FUN_14029dca0("Unexpected end of line in %i-component vector expected\n",param_3);
        goto LAB_1402c6f7a;
      }
      bVar2 = true;
    }
    iVar6 = 0;
    if (0 < param_3) {
      do {
        iVar3 = (int)param_1[9];
        if ((int)param_1[3] <= iVar3) {
LAB_1402c702f:
          if (iVar6 == 0) {
            return 0;
          }
          if (!bVar2) goto LAB_1402c702b;
          iVar6 = (int)param_1[9];
          if ((iVar6 < (int)param_1[3]) && (*(int *)(*param_1 + (longlong)iVar6 * 0x28) == 5))
          goto LAB_1402c7025;
          if ((*(byte *)((longlong)param_1 + 0x3a9) & 2) != 0) goto LAB_1402c702b;
          if ((*(byte *)(param_1 + 0x75) & 2) != 0) goto LAB_1402c7060;
          uVar1 = *(undefined4 *)(*param_1 + 0x1c + (longlong)iVar6 * 0x28);
          goto LAB_1402c7077;
        }
        *(int *)(param_1 + 9) = iVar3 + 1;
        if ((*(int *)(*param_1 + (longlong)iVar3 * 0x28) != 7) ||
           (iVar3 = FUN_14002aa90(*(undefined8 *)(*param_1 + 8 + (longlong)iVar3 * 0x28),
                                  &DAT_14069165c,param_2 + (longlong)iVar6 * 4), iVar3 != 1))
        goto LAB_1402c702f;
        iVar6 = iVar6 + 1;
      } while (iVar6 < param_3);
    }
    if (bVar2) {
      iVar6 = (int)param_1[9];
      if ((iVar6 < (int)param_1[3]) && (*(int *)(*param_1 + (longlong)iVar6 * 0x28) == 5)) {
LAB_1402c7025:
        *(int *)(param_1 + 9) = iVar6 + 1;
      }
      else if ((*(byte *)((longlong)param_1 + 0x3a9) & 2) == 0) {
        if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
          uVar1 = *(undefined4 *)(*param_1 + 0x1c + (longlong)iVar6 * 0x28);
LAB_1402c7077:
          plVar5 = param_1 + 0x85;
          if (0xf < (ulonglong)param_1[0x88]) {
            plVar5 = (longlong *)*plVar5;
          }
          FUN_14029ddb0(plVar5,uVar1,"Closing bracket \')\' expected in %i-component vector\n",
                        param_3);
        }
        else {
LAB_1402c7060:
          FUN_14029dca0("Closing bracket \')\' expected in %i-component vector\n",param_3);
        }
        return 0;
      }
    }
LAB_1402c702b:
    uVar4 = 1;
  }
  return uVar4;
}



/* 1402c7120  FUN_1402c7120  size=441 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 441 bytes, 112 instrs, 14 branches; api: FUN_14014aa00; text: "Syntax error
   '%s' "; callers: 86, callees: 7 */

undefined8 FUN_1402c7120(longlong *param_1,undefined8 param_2,char param_3)

{
  int *piVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 auStackY_88 [32];
  undefined2 local_50;
  undefined6 uStack_4e;
  undefined8 local_40;
  ulonglong uStack_38;
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  iVar2 = (int)param_1[9];
  if (iVar2 < (int)param_1[3]) {
    *(int *)(param_1 + 9) = iVar2 + 1;
    piVar1 = (int *)(*param_1 + (longlong)iVar2 * 0x28);
    if (*piVar1 == 9) {
      local_30[0] = 0;
      local_30[1] = 0;
      local_30[2] = 0;
      local_30[3] = 0;
      lVar4 = -1;
      do {
        lVar4 = lVar4 + 1;
      } while (*(char *)(*(longlong *)(piVar1 + 2) + lVar4) != '\0');
      FUN_14001ae90(local_30);
      FUN_1402549e0(&local_50,local_30);
      FUN_14001cba0(param_2,&local_50);
      if (7 < uStack_38) {
        if ((0xfff < uStack_38 * 2 + 2) &&
           (0x1f < (CONCAT62(uStack_4e,local_50) - *(longlong *)(CONCAT62(uStack_4e,local_50) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_40 = 0;
      uStack_38 = 7;
      local_50 = 0;
      if (0xf < (ulonglong)local_30[3]) {
        if ((0xfff < local_30[3] + 1U) &&
           (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      return 1;
    }
    if (param_3 != '\0') {
      if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
        plVar3 = param_1 + 0x85;
        if (0xf < (ulonglong)param_1[0x88]) {
          plVar3 = (longlong *)*plVar3;
        }
        FUN_14029ddb0(plVar3,piVar1[7],"Syntax error \'%s\'\n");
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(piVar1 + 2));
      }
    }
  }
  return 0;
}



/* 1402c72f0  FUN_1402c72f0  size=594 */

/* [analysis] engine; 594 bytes, 159 instrs, 21 branches; text: "Maximum tag level exceeded (%d) "
   "Closing bracket '}' expected in the tag '%s' "; callers: 51, callees: 2 */

ulonglong FUN_1402c72f0(longlong *param_1)

{
  int iVar1;
  undefined4 uVar2;
  ulonglong uVar3;
  longlong lVar4;
  longlong *plVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  
  if (*(int *)((longlong)param_1 + 0x4c) == 0x3f) {
    if ((*(byte *)(param_1 + 0x75) & 2) != 0) {
      uVar3 = FUN_14029dca0("Maximum tag level exceeded (%d)\n",0x40);
      return uVar3 & 0xffffffffffffff00;
    }
    plVar5 = param_1 + 0x85;
    if (0xf < (ulonglong)param_1[0x88]) {
      plVar5 = (longlong *)*plVar5;
    }
    uVar3 = FUN_14029ddb0(plVar5,*(undefined4 *)(*param_1 + 0x1c + (longlong)(int)param_1[9] * 0x28)
                          ,"Maximum tag level exceeded (%d)\n",0x40);
    return uVar3 & 0xffffffffffffff00;
  }
  *(undefined1 *)((longlong)*(int *)((longlong)param_1 + 0x4c) + 0x354 + (longlong)param_1) = 0;
  plVar5 = param_1 + 9;
  *(undefined4 *)((longlong)param_1 + (longlong)*(int *)((longlong)param_1 + 0x4c) * 4 + 0x154) = 0;
  *(int *)((longlong)param_1 + (longlong)*(int *)((longlong)param_1 + 0x4c) * 4 + 0x254) =
       (int)param_1[3];
  *(undefined4 *)((longlong)param_1 + (longlong)*(int *)((longlong)param_1 + 0x4c) * 4 + 0x54) =
       0xffffffff;
  iVar8 = *(int *)((longlong)param_1 + 0x4c);
  lVar4 = (longlong)iVar8;
  *(int *)(param_1 + 10) = iVar8;
  if (0 < iVar8) {
    iVar8 = (int)*plVar5;
    if ((iVar8 < *(int *)((longlong)param_1 + lVar4 * 4 + 0x150)) ||
       (*(int *)((longlong)param_1 + lVar4 * 4 + 0x250) <= iVar8)) {
      return (ulonglong)(uint3)((ulonglong)*plVar5 >> 8) << 8;
    }
  }
  uVar3 = 0;
  iVar8 = -1;
  if ((*(int *)(*param_1 + (longlong)(int)*plVar5 * 0x28) - 7U & 0xfffffffd) == 0) {
    iVar8 = (int)*plVar5;
  }
  *(int *)((longlong)param_1 + lVar4 * 4 + 0x54) = iVar8;
  iVar8 = (int)*plVar5;
  lVar4 = (longlong)iVar8;
  if ((int)param_1[3] <= iVar8) {
LAB_1402c7428:
    *(int *)plVar5 = iVar8;
    return uVar3 & 0xffffffffffffff00;
  }
  if (*(int *)(*param_1 + lVar4 * 0x28) == 2) {
    iVar6 = iVar8;
  }
  else {
    iVar6 = iVar8 + 1;
    *(int *)plVar5 = iVar6;
    if (((int)param_1[3] <= iVar6) ||
       (uVar3 = (ulonglong)iVar6, *(int *)(*param_1 + uVar3 * 0x28) != 2)) goto LAB_1402c7428;
  }
  plVar5 = param_1 + 9;
  *(int *)plVar5 = iVar6 + 1;
  *(int *)((longlong)param_1 + (longlong)*(int *)((longlong)param_1 + 0x4c) * 4 + 0x154) = iVar6 + 1
  ;
  iVar7 = (int)*plVar5;
  iVar6 = *(int *)((longlong)param_1 + 0x4c) + 1;
  *(int *)(param_1 + 10) = iVar6;
  do {
    if ((int)param_1[3] <= iVar7) {
      if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
        plVar5 = param_1 + 0x85;
        if (0xf < (ulonglong)param_1[0x88]) {
          plVar5 = (longlong *)*plVar5;
        }
        uVar3 = FUN_14029ddb0(plVar5,*(undefined4 *)(*param_1 + lVar4 * 0x28 + -0xc),
                              "Closing bracket \'}\' expected in the tag \'%s\'\n");
      }
      else {
        uVar3 = FUN_14029dca0("Closing bracket \'}\' expected in the tag \'%s\'\n",
                              *(undefined8 *)(*param_1 + -0x20 + lVar4 * 0x28));
      }
      *(int *)(param_1 + 9) = iVar8;
      return uVar3 & 0xffffffffffffff00;
    }
    iVar1 = *(int *)(*param_1 + (longlong)iVar7 * 0x28);
    if (iVar1 == 2) {
      *(int *)(param_1 + 10) = (int)param_1[10] + 1;
LAB_1402c7494:
      iVar6 = (int)param_1[10];
    }
    else if (iVar1 == 3) {
      *(int *)(param_1 + 10) = (int)param_1[10] + -1;
      goto LAB_1402c7494;
    }
    if (iVar6 == *(int *)((longlong)param_1 + 0x4c)) {
      *(int *)((longlong)param_1 + (longlong)*(int *)((longlong)param_1 + 0x4c) * 4 + 0x254) = iVar7
      ;
      uVar2 = *(undefined4 *)
               ((longlong)param_1 + (longlong)*(int *)((longlong)param_1 + 0x4c) * 4 + 0x154);
      *(undefined4 *)(param_1 + 9) = uVar2;
      *(undefined1 *)((longlong)*(int *)((longlong)param_1 + 0x4c) + 0x354 + (longlong)param_1) = 1;
      return CONCAT71((uint7)(uint3)((uint)uVar2 >> 8),1);
    }
    iVar7 = iVar7 + 1;
    *(int *)plVar5 = iVar7;
  } while( true );
}



/* 1402c7550  FUN_1402c7550  size=35 */

/* [analysis] engine; 35 bytes, 11 instrs, 2 branches; callers: 1, callees: 0 */

longlong FUN_1402c7550(longlong param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = *(int *)(param_1 + 0x4c);
  if ((iVar1 < 0x40) && (*(char *)((longlong)iVar1 + 0x354 + param_1) != '\0')) {
    uVar2 = *(undefined4 *)(param_1 + 0x254 + (longlong)iVar1 * 4);
    *(undefined4 *)(param_1 + 0x48) = uVar2;
    return CONCAT71((uint7)(uint3)((uint)uVar2 >> 8),1);
  }
  return (ulonglong)(uint7)(int7)(int3)((uint)iVar1 >> 8) << 8;
}



/* 1402c7580  FUN_1402c7580  size=149 */

/* [analysis] engine; 149 bytes, 41 instrs, 5 branches; text: "Syntax error '%s' "; callers: 99,
   callees: 3 */

bool FUN_1402c7580(longlong *param_1,undefined8 param_2,char param_3)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  
  iVar2 = (int)param_1[9];
  if (iVar2 < (int)param_1[3]) {
    *(int *)(param_1 + 9) = iVar2 + 1;
    lVar1 = *param_1 + (longlong)iVar2 * 0x28;
    if (*(int *)(*param_1 + (longlong)iVar2 * 0x28) == 7) {
      iVar2 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8),&DAT_1406800e0,param_2);
      return iVar2 == 1;
    }
    if (param_3 != '\0') {
      if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
        plVar3 = param_1 + 0x85;
        if (0xf < (ulonglong)param_1[0x88]) {
          plVar3 = (longlong *)*plVar3;
        }
        FUN_14029ddb0(plVar3,*(undefined4 *)(lVar1 + 0x1c),"Syntax error \'%s\'\n");
        return false;
      }
      FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8));
    }
  }
  return false;
}



/* 1402c7620  FUN_1402c7620  size=61 */

/* [analysis] engine; 61 bytes, 18 instrs, 1 branches; callers: 0, callees: 3 */

void FUN_1402c7620(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  
  cVar1 = FUN_1402c53c0();
  if (cVar1 == '\0') {
    FUN_1402c4fd0(param_1,param_2);
    return;
  }
  FUN_1402c3df0(param_1,param_3);
  return;
}



/* 1402c7670  FUN_1402c7670  size=467 */

/* [analysis] engine; 467 bytes, 129 instrs, 29 branches; text: "Unexpected end of line in
   %i-component vector expected " "Unexpected end of file in %i-component vector " "Closing bracket
   ')' expected in %i-component vector "; callers: 49, callees: 4 */

undefined8 FUN_1402c7670(longlong *param_1,longlong param_2,int param_3)

{
  undefined4 uVar1;
  bool bVar2;
  int iVar3;
  undefined8 uVar4;
  longlong *plVar5;
  int iVar6;
  
  if (((*(byte *)((longlong)param_1 + 0x3a9) & 4) != 0) && (0 < param_3)) {
    FUN_1405f43a0(param_2,0,(longlong)param_3 << 3);
  }
  iVar6 = (int)param_1[9];
  bVar2 = false;
  if (iVar6 == (int)param_1[3]) {
LAB_1402c76ea:
    uVar4 = 0;
  }
  else {
    if (*(int *)(*param_1 + (longlong)iVar6 * 0x28) == 4) {
      *(int *)(param_1 + 9) = iVar6 + 1;
      if (iVar6 + 1 == (int)param_1[3]) {
        if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
          plVar5 = param_1 + 0x85;
          if (0xf < (ulonglong)param_1[0x88]) {
            plVar5 = (longlong *)*plVar5;
          }
          FUN_14029ddb0(plVar5,*(undefined4 *)(*param_1 + 0x44 + (longlong)iVar6 * 0x28),
                        "Unexpected end of file in %i-component vector\n",param_3);
          return 0;
        }
        FUN_14029dca0("Unexpected end of line in %i-component vector expected\n",param_3);
        goto LAB_1402c76ea;
      }
      bVar2 = true;
    }
    iVar6 = 0;
    if (0 < param_3) {
      do {
        iVar3 = (int)param_1[9];
        if ((int)param_1[3] <= iVar3) {
LAB_1402c779f:
          if (iVar6 == 0) {
            return 0;
          }
          if (!bVar2) goto LAB_1402c779b;
          iVar6 = (int)param_1[9];
          if ((iVar6 < (int)param_1[3]) && (*(int *)(*param_1 + (longlong)iVar6 * 0x28) == 5))
          goto LAB_1402c7795;
          if ((*(byte *)((longlong)param_1 + 0x3a9) & 2) != 0) goto LAB_1402c779b;
          if ((*(byte *)(param_1 + 0x75) & 2) != 0) goto LAB_1402c77d0;
          uVar1 = *(undefined4 *)(*param_1 + 0x1c + (longlong)iVar6 * 0x28);
          goto LAB_1402c77e7;
        }
        *(int *)(param_1 + 9) = iVar3 + 1;
        if ((*(int *)(*param_1 + (longlong)iVar3 * 0x28) != 7) ||
           (iVar3 = FUN_14002aa90(*(undefined8 *)(*param_1 + 8 + (longlong)iVar3 * 0x28),
                                  &DAT_1406800e0,param_2 + (longlong)iVar6 * 8), iVar3 != 1))
        goto LAB_1402c779f;
        iVar6 = iVar6 + 1;
      } while (iVar6 < param_3);
    }
    if (bVar2) {
      iVar6 = (int)param_1[9];
      if ((iVar6 < (int)param_1[3]) && (*(int *)(*param_1 + (longlong)iVar6 * 0x28) == 5)) {
LAB_1402c7795:
        *(int *)(param_1 + 9) = iVar6 + 1;
      }
      else if ((*(byte *)((longlong)param_1 + 0x3a9) & 2) == 0) {
        if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
          uVar1 = *(undefined4 *)(*param_1 + 0x1c + (longlong)iVar6 * 0x28);
LAB_1402c77e7:
          plVar5 = param_1 + 0x85;
          if (0xf < (ulonglong)param_1[0x88]) {
            plVar5 = (longlong *)*plVar5;
          }
          FUN_14029ddb0(plVar5,uVar1,"Closing bracket \')\' expected in %i-component vector\n",
                        param_3);
        }
        else {
LAB_1402c77d0:
          FUN_14029dca0("Closing bracket \')\' expected in %i-component vector\n",param_3);
        }
        return 0;
      }
    }
LAB_1402c779b:
    uVar4 = 1;
  }
  return uVar4;
}



/* 1402c7850  FUN_1402c7850  size=294 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 294 bytes, 73 instrs, 8 branches; api: FUN_14014aa00; callers: 22, callees: 5
    */

undefined8 FUN_1402c7850(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 uVar2;
  undefined1 auStackY_88 [32];
  longlong local_50 [7];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_88;
  local_50[1] = 0;
  local_50[2] = 0;
  local_50[3] = 0xf;
  local_50[0] = 0;
  cVar1 = FUN_1402c86e0(0,local_50);
  if (cVar1 == '\0') {
    uVar2 = 0;
  }
  else {
    FUN_1402549e0(local_50 + 4,local_50);
    FUN_14001cba0(param_2,local_50 + 4);
    if (7 < local_18) {
      if (0xfff < local_18 * 2 + 2) {
        if (0x1f < (local_50[4] - *(longlong *)(local_50[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    uVar2 = 1;
  }
  if (0xf < (ulonglong)local_50[3]) {
    if (0xfff < local_50[3] + 1U) {
      if (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return uVar2;
}



/* 1402c7980  FUN_1402c7980  size=82 */

/* [analysis] engine; 82 bytes, 23 instrs, 1 branches; callers: 0, callees: 3 */

void FUN_1402c7980(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = FUN_1402c53c0();
  if (cVar1 == '\0') {
    FUN_1402c4fd0(param_1,param_2);
    return;
  }
  FUN_1402c7670(param_1,param_3,param_4);
  return;
}



/* 1402c79e0  FUN_1402c79e0  size=64 */

/* [analysis] engine; 64 bytes, 19 instrs, 1 branches; callers: 0, callees: 3 */

void FUN_1402c79e0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  
  cVar1 = FUN_1402c53c0();
  if (cVar1 == '\0') {
    FUN_1402c4fd0(param_1,param_2);
    return;
  }
  FUN_1402c7580(param_1,param_3,1);
  return;
}



/* 1402c7a30  FUN_1402c7a30  size=216 */

/* [analysis] engine; 216 bytes, 69 instrs, 6 branches; callers: 126, callees: 3 */

ulonglong FUN_1402c7a30(longlong *param_1,undefined8 param_2,undefined1 *param_3)

{
  longlong lVar1;
  int iVar2;
  char *pcVar3;
  char cVar4;
  ulonglong uVar5;
  undefined7 uVar6;
  longlong *plVar7;
  
  plVar7 = param_1;
  cVar4 = FUN_1402c53c0();
  if (cVar4 == '\0') {
    uVar5 = FUN_1402c4fd0();
    return uVar5;
  }
  iVar2 = (int)plVar7[9];
  uVar5 = (ulonglong)iVar2;
  if (iVar2 < (int)plVar7[3]) {
    *(int *)(param_1 + 9) = iVar2 + 1;
    lVar1 = *param_1 + uVar5 * 0x28;
    iVar2 = *(int *)(*param_1 + uVar5 * 0x28);
    if (iVar2 == 8) {
      pcVar3 = *(char **)(lVar1 + 8);
      cVar4 = *pcVar3;
      uVar6 = (undefined7)((ulonglong)pcVar3 >> 8);
      if ((cVar4 == 't') || (cVar4 == 'T')) {
        *param_3 = 1;
        return CONCAT71(uVar6,1);
      }
      *param_3 = 0;
      return CONCAT71(uVar6,1);
    }
    if (iVar2 == 7) {
      pcVar3 = *(char **)(lVar1 + 8);
      *param_3 = *pcVar3 != '0';
      return CONCAT71((int7)((ulonglong)pcVar3 >> 8),1);
    }
    uVar5 = FUN_1402c4f80(param_1);
  }
  return uVar5 & 0xffffffffffffff00;
}



/* 1402c7b10  FUN_1402c7b10  size=64 */

/* [analysis] engine; 64 bytes, 19 instrs, 1 branches; callers: 5, callees: 3 */

void FUN_1402c7b10(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  
  cVar1 = FUN_1402c53c0();
  if (cVar1 == '\0') {
    FUN_1402c4fd0(param_1,param_2);
    return;
  }
  FUN_1402c8a80(param_1,param_3,1);
  return;
}



/* 1402c7b60  FUN_1402c7b60  size=64 */

/* [analysis] engine; 64 bytes, 19 instrs, 1 branches; callers: 0, callees: 3 */

void FUN_1402c7b60(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  
  cVar1 = FUN_1402c52b0();
  if (cVar1 == '\0') {
    FUN_1402c4fd0(param_1,param_2);
    return;
  }
  FUN_1402c7120(param_1,param_3,0);
  return;
}



/* 1402c7bb0  FUN_1402c7bb0  size=176 */

/* [analysis] engine; 176 bytes, 39 instrs, 3 branches; api: FUN_14014aa00; callers: 28, callees: 0
    */

void FUN_1402c7bb0(longlong *param_1)

{
  longlong *plVar1;
  
  plVar1 = param_1 + 0x85;
  param_1[0x87] = 0;
  if (0xf < (ulonglong)param_1[0x88]) {
    plVar1 = (longlong *)*plVar1;
  }
  *(undefined1 *)plVar1 = 0;
  param_1[0x89] = 0;
  *(undefined4 *)(param_1 + 9) = 0;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0xffffffff;
  *(undefined4 *)((longlong)param_1 + 0x154) = 0;
  *(undefined4 *)((longlong)param_1 + 0x254) = 0;
  *(undefined1 *)((longlong)param_1 + 0x354) = 0;
  if (*param_1 != param_1[1]) {
    param_1[1] = *param_1;
  }
  *(undefined4 *)(param_1 + 0x73) = 0;
  if (param_1[0x74] != 0) {
    thunk_FUN_14014aa00();
  }
  *(byte *)(param_1 + 0x75) = *(byte *)(param_1 + 0x75) & 7;
  param_1[0x74] = 0;
  *(byte *)((longlong)param_1 + 0x3a9) = *(byte *)((longlong)param_1 + 0x3a9) & 0xe4 | 4;
  param_1[0x77] = 0;
  *(undefined4 *)((longlong)param_1 + 0x3ac) = 0;
  *(undefined4 *)(param_1 + 0x76) = 0xffffffff;
  return;
}



/* 1402c7c70  FUN_1402c7c70  size=1194 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 1194 bytes, 314 instrs, 39 branches; api: Ordinal_68
   (ZLIBWAPI.DLL), FUN_14014aa00, Ordinal_72 (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL); text:
   "Loading script" "seScript::Load(): Can't allocate memory (%f bytes) to read the script ..."
   "LogMissingParameters" "seScript::Load(): Error reading the script "%s" "; callers: 42, callees:
   14 */

ulonglong FUN_1402c7c70(longlong *param_1,longlong param_2,ulonglong param_3)

{
  ulonglong uVar1;
  char cVar2;
  int iVar3;
  int iVar4;
  ulonglong uVar5;
  void *_DstBuf;
  byte bVar6;
  undefined8 *******pppppppuVar7;
  char *pcVar8;
  undefined1 auStack_d8 [32];
  byte local_b8 [16];
  undefined8 *******local_a8;
  undefined8 uStack_a0;
  undefined8 local_98;
  ulonglong local_90;
  ulonglong local_88;
  FILE *local_78;
  longlong local_70;
  longlong local_68;
  undefined8 local_60;
  longlong local_58;
  longlong local_50;
  ulonglong local_48;
  undefined4 local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStack_d8;
  uVar5 = FUN_1402c7bb0();
  if (*(longlong *)(param_2 + 0x10) == 0) {
    return uVar5 & 0xffffffffffffff00;
  }
  uStack_a0 = 0;
  local_98 = 0;
  local_90 = 0xf;
  local_a8 = (undefined8 *******)0x0;
  local_88 = 0;
  local_78 = (FILE *)0x0;
  local_70 = DAT_140d946d8;
  local_68 = DAT_140d946d8;
  local_50 = 0;
  local_48 = 0x27ff;
  local_40 = 0xffffffff;
  local_60 = 0;
  local_58 = 0;
  pcVar8 = "Loading script";
  if ((param_3 & 0x10) == 0) {
    if ((param_3 & 1) != 0) {
      pcVar8 = (char *)0x0;
    }
    cVar2 = FUN_1402974f0(&local_a8,param_2,&DAT_14067ff88,pcVar8);
  }
  else {
    cVar2 = FUN_14028a590();
  }
  if (cVar2 != '\0') {
    if ((undefined8 ********)(param_1 + 0x85) != &local_a8) {
      pppppppuVar7 = &local_a8;
      if (0xf < local_90) {
        pppppppuVar7 = local_a8;
      }
      FUN_140019160(param_1 + 0x85,pppppppuVar7,local_98);
    }
    param_1[0x89] = local_70;
    iVar3 = FUN_140296dc0(&local_a8);
    *(int *)(param_1 + 0x73) = iVar3;
    if (0 < iVar3) {
      iVar3 = (iVar3 * 3) / 2;
      *(int *)((longlong)param_1 + 0x394) = iVar3;
      _DstBuf = (void *)FUN_1400ca748((longlong)iVar3,&PTR_14062d8a0);
      param_1[0x74] = (longlong)_DstBuf;
      if (_DstBuf == (void *)0x0) {
        pppppppuVar7 = &local_a8;
        if (0xf < local_90) {
          pppppppuVar7 = local_a8;
        }
        FUN_14029dca0("seScript::Load(): Can\'t allocate memory (%f bytes) to read the script \"%s\"\n"
                      ,*(undefined4 *)((longlong)param_1 + 0x394),pppppppuVar7);
      }
      else {
        iVar3 = (int)param_1[0x73];
        if ((int)local_88 != 0) {
          if ((int)local_88 == 2) {
            iVar4 = Ordinal_68(*(undefined8 *)
                                (*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8),
                               _DstBuf,iVar3);
            uVar5 = (ulonglong)(longlong)iVar4 / (ulonglong)(longlong)iVar3;
          }
          else {
            if ((int)local_88 != 1) goto LAB_1402c7fd3;
            uVar5 = fread(_DstBuf,(longlong)iVar3,1,local_78);
          }
          if (uVar5 == 1) {
            if ((int)local_88 != 0) {
              if (local_50 != 0) {
                thunk_FUN_14014aa00();
              }
              local_50 = 0;
              local_48 = local_48 & 0xffffffff;
              uVar5 = local_60 >> 0x20;
              local_60 = local_60 & 0xffffffff00000000;
              if ((int)local_88 == 2) {
                if ((local_58 != 0) &&
                   (iVar3 = Ordinal_72(*(undefined8 *)
                                        (*(longlong *)(local_58 + 0x38) + (longlong)(int)uVar5 * 8))
                   , iVar3 == 0)) {
                  Ordinal_62(*(undefined8 *)
                              (*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8));
                }
              }
              else if ((int)local_88 == 1) {
                FUN_1401405fc(local_78);
              }
              local_58 = 0;
              local_88 = local_88 & 0xffffffff00000000;
              local_78 = (FILE *)0x0;
            }
            *(undefined1 *)((longlong)(int)param_1[0x73] + param_1[0x74]) = 0;
            *(undefined4 *)((longlong)param_1 + 0x3c) = 1;
            bVar6 = (~(byte)(param_3 >> 1) ^ *(byte *)(param_1 + 0x75)) & 1 ^
                    *(byte *)(param_1 + 0x75);
            bVar6 = ((char)(param_3 >> 2) * '\x02' ^ bVar6) & 2 ^ bVar6;
            *(byte *)(param_1 + 0x75) = ((char)((uint)param_3 >> 3) << 2 ^ bVar6) & 4 ^ bVar6;
            FUN_1402c5b80(param_1,param_1[0x74]);
            iVar3 = (int)((param_1[1] - *param_1) / 0x28);
            *(int *)(param_1 + 3) = iVar3;
            iVar4 = 0;
            if (0 < iVar3) {
              do {
                FUN_1402c6370(param_1,*param_1 + (longlong)iVar4 * 0x28);
                iVar4 = iVar4 + 1;
                iVar3 = (int)param_1[3];
              } while (iVar4 < iVar3);
            }
            param_1[9] = 0;
            *(undefined4 *)((longlong)param_1 + 0x54) = 0xffffffff;
            *(undefined4 *)((longlong)param_1 + 0x154) = 0;
            *(int *)((longlong)param_1 + 0x254) = iVar3;
            *(undefined1 *)((longlong)param_1 + 0x354) = 1;
            local_b8[0] = 0;
            FUN_1402c7a30(param_1,"LogMissingParameters",local_b8);
            *(byte *)((longlong)param_1 + 0x3a9) = *(byte *)((longlong)param_1 + 0x3a9) & 0xfe;
            *(byte *)((longlong)param_1 + 0x3a9) =
                 *(byte *)((longlong)param_1 + 0x3a9) | local_b8[0] & 1;
            param_1[9] = 0;
            *(undefined4 *)((longlong)param_1 + 0x54) = 0xffffffff;
            *(undefined4 *)((longlong)param_1 + 0x154) = 0;
            *(int *)((longlong)param_1 + 0x254) = (int)param_1[3];
            *(undefined1 *)((longlong)param_1 + 0x354) = 1;
            uVar5 = 1;
            goto LAB_1402c8071;
          }
        }
LAB_1402c7fd3:
        pppppppuVar7 = &local_a8;
        if (0xf < local_90) {
          pppppppuVar7 = local_a8;
        }
        FUN_14029dca0("seScript::Load(): Error reading the script \"%s\"\n",pppppppuVar7);
        if ((int)local_88 != 0) {
          if (local_50 != 0) {
            thunk_FUN_14014aa00();
          }
          local_50 = 0;
          local_48 = local_48 & 0xffffffff;
          uVar5 = local_60 >> 0x20;
          local_60 = local_60 & 0xffffffff00000000;
          if ((int)local_88 == 2) {
            if ((local_58 != 0) &&
               (iVar3 = Ordinal_72(*(undefined8 *)
                                    (*(longlong *)(local_58 + 0x38) + (longlong)(int)uVar5 * 8)),
               iVar3 == 0)) {
              Ordinal_62(*(undefined8 *)
                          (*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8));
            }
          }
          else if ((int)local_88 == 1) {
            FUN_1401405fc(local_78);
          }
          local_58 = 0;
          local_88 = local_88 & 0xffffffff00000000;
          local_78 = (FILE *)0x0;
        }
        FUN_1402c7bb0(param_1);
      }
    }
  }
  uVar5 = 0;
LAB_1402c8071:
  if (((int)local_88 != 0) && ((int)local_88 != 0)) {
    if (local_50 != 0) {
      thunk_FUN_14014aa00();
    }
    local_50 = 0;
    local_48 = local_48 & 0xffffffff;
    uVar1 = local_60 >> 0x20;
    local_60 = local_60 & 0xffffffff00000000;
    if ((int)local_88 == 2) {
      if ((local_58 != 0) &&
         (iVar3 = Ordinal_72(*(undefined8 *)
                              (*(longlong *)(local_58 + 0x38) + (longlong)(int)uVar1 * 8)),
         iVar3 == 0)) {
        Ordinal_62(*(undefined8 *)(*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8));
      }
    }
    else if ((int)local_88 == 1) {
      FUN_1401405fc(local_78);
    }
    local_58 = 0;
    local_88 = local_88 & 0xffffffff00000000;
    local_78 = (FILE *)0x0;
  }
  FUN_14001b7b0(&local_a8);
  return uVar5;
}



/* 1402c8120  FUN_1402c8120  size=64 */

/* [analysis] engine; 64 bytes, 19 instrs, 1 branches; callers: 2, callees: 3 */

void FUN_1402c8120(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  
  cVar1 = FUN_1402c53c0();
  if (cVar1 == '\0') {
    FUN_1402c4fd0(param_1,param_2);
    return;
  }
  FUN_1402c7120(param_1,param_3,1);
  return;
}



/* 1402c8170  FUN_1402c8170  size=64 */

/* [analysis] engine; 64 bytes, 19 instrs, 1 branches; callers: 13, callees: 3 */

void FUN_1402c8170(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  
  cVar1 = FUN_1402c53c0();
  if (cVar1 == '\0') {
    FUN_1402c4fd0(param_1,param_2);
    return;
  }
  FUN_1402c8860(param_1,param_3,1);
  return;
}



/* 1402c81c0  FUN_1402c81c0  size=64 */

/* [analysis] engine; 64 bytes, 19 instrs, 1 branches; callers: 0, callees: 3 */

void FUN_1402c81c0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  char cVar1;
  
  cVar1 = FUN_1402c53c0();
  if (cVar1 == '\0') {
    FUN_1402c4fd0(param_1,param_2);
    return;
  }
  FUN_1402c89e0(param_1,param_3,1);
  return;
}



/* 1402c8210  FUN_1402c8210  size=82 */

/* [analysis] engine; 82 bytes, 23 instrs, 1 branches; callers: 0, callees: 3 */

void FUN_1402c8210(undefined8 param_1,undefined8 param_2,undefined8 param_3,undefined4 param_4)

{
  char cVar1;
  
  cVar1 = FUN_1402c53c0();
  if (cVar1 == '\0') {
    FUN_1402c4fd0(param_1,param_2);
    return;
  }
  FUN_1402c6f00(param_1,param_3,param_4);
  return;
}



/* 1402c82d0  FUN_1402c82d0  size=1026 */

/* [analysis] engine; 1026 bytes, 268 instrs, 44 branches; text: "Maximum tag level exceeded (%d) "
   "Closing bracket '}' expected in the tag '%s' " "Tag name expected after '%s' " "Opening bracket
   '{' expected in the tag '%s' "; callers: 210, callees: 3 */

ulonglong FUN_1402c82d0(ulonglong *param_1,char *param_2,char *param_3)

{
  int iVar1;
  int *piVar2;
  char cVar3;
  int iVar4;
  undefined4 uVar5;
  ulonglong uVar6;
  char cVar7;
  int iVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  longlong lVar11;
  ulonglong *puVar12;
  int iVar13;
  ulonglong *puVar14;
  int iVar15;
  char *pcVar16;
  
  piVar2 = (int *)((longlong)param_1 + 0x4c);
  if (*(int *)((longlong)param_1 + 0x4c) == 0x3f) {
    if ((param_1[0x75] & 2) != 0) {
      uVar9 = FUN_14029dca0("Maximum tag level exceeded (%d)\n",0x40);
      return uVar9 & 0xffffffffffffff00;
    }
    puVar12 = param_1 + 0x85;
    if (0xf < param_1[0x88]) {
      puVar12 = (ulonglong *)*puVar12;
    }
    uVar9 = FUN_14029ddb0(puVar12,*(undefined4 *)
                                   (*param_1 + 0x1c + (longlong)(int)param_1[9] * 0x28),
                          "Maximum tag level exceeded (%d)\n",0x40);
    return uVar9 & 0xffffffffffffff00;
  }
  *(undefined1 *)((longlong)*(int *)((longlong)param_1 + 0x4c) + 0x354 + (longlong)param_1) = 0;
  iVar13 = 0;
  iVar15 = 0;
  *(undefined4 *)((longlong)param_1 + (longlong)*piVar2 * 4 + 0x154) = 0;
  *(int *)((longlong)param_1 + (longlong)*piVar2 * 4 + 0x254) = (int)param_1[3];
  *(undefined4 *)((longlong)param_1 + (longlong)*piVar2 * 4 + 0x54) = 0xffffffff;
  uVar9 = param_1[9];
  *(int *)(param_1 + 10) = *piVar2;
  cVar7 = *param_2;
  if (cVar7 != '\0') {
    do {
      if ((param_1[0x75] & 1) == 0) {
        cVar3 = cVar7 + ' ';
        if (0x19 < (byte)(cVar7 + 0xbfU)) {
          cVar3 = cVar7;
        }
        cVar7 = cVar3;
      }
      param_2 = param_2 + 1;
      iVar8 = (int)cVar7;
      cVar7 = *param_2;
      iVar15 = iVar15 * 0x83 + iVar8;
    } while (cVar7 != '\0');
  }
  if ((param_3 != (char *)0x0) && (cVar7 = *param_3, cVar7 != '\0')) {
    pcVar16 = param_3;
    do {
      if ((param_1[0x75] & 1) == 0) {
        cVar3 = cVar7 + ' ';
        if (0x19 < (byte)(cVar7 + 0xbfU)) {
          cVar3 = cVar7;
        }
        cVar7 = cVar3;
      }
      pcVar16 = pcVar16 + 1;
      iVar8 = (int)cVar7;
      cVar7 = *pcVar16;
      iVar13 = iVar13 * 0x83 + iVar8;
    } while (cVar7 != '\0');
  }
  do {
    do {
      puVar12 = param_1 + 3;
      puVar14 = param_1 + 9;
      iVar8 = *(int *)((longlong)param_1 + 0x4c);
      uVar10 = (ulonglong)iVar8;
      if ((0 < iVar8) && (*(char *)((longlong)param_1 + uVar10 + 0x353) != '\0')) {
        puVar12 = (ulonglong *)((longlong)param_1 + uVar10 * 4 + 0x250);
      }
      uVar6 = *puVar12;
      iVar8 = (int)*puVar14;
      while( true ) {
        if ((int)uVar6 <= iVar8) goto LAB_1402c86af;
        uVar10 = *param_1;
        if ((*(int *)(uVar10 + (longlong)iVar8 * 0x28) == 1) &&
           (*(int *)(uVar10 + 0x18 + (longlong)iVar8 * 0x28) == iVar15)) break;
        iVar8 = iVar8 + 1;
        *(int *)puVar14 = iVar8;
      }
      iVar4 = *(int *)((longlong)param_1 + 0x4c);
      uVar10 = (ulonglong)iVar4;
      iVar1 = iVar8 + 1;
      *(int *)puVar14 = iVar1;
      if ((0 < iVar4) &&
         ((iVar1 < *(int *)((longlong)param_1 + uVar10 * 4 + 0x150) ||
          (*(int *)((longlong)param_1 + uVar10 * 4 + 0x250) <= iVar1)))) goto LAB_1402c86af;
      *(int *)((longlong)param_1 + uVar10 * 4 + 0x54) = iVar1;
      if (param_3 == (char *)0x0) goto LAB_1402c853b;
      lVar11 = (longlong)(int)*puVar14;
      uVar10 = *param_1;
      if (*(int *)(uVar10 + lVar11 * 0x28) != 9) {
        if ((param_1[0x75] & 2) != 0) {
          uVar10 = FUN_14029dca0("Tag name expected after \'%s\'\n",
                                 *(undefined8 *)(uVar10 + 8 + (longlong)iVar8 * 0x28));
          goto LAB_1402c86af;
        }
        puVar12 = param_1 + 0x85;
        if (0xf < param_1[0x88]) {
          puVar12 = (ulonglong *)*puVar12;
        }
        uVar5 = *(undefined4 *)(uVar10 + (longlong)iVar8 * 0x28 + 0x1c);
        pcVar16 = "Tag name expected after \'%s\'\n";
        goto LAB_1402c86aa;
      }
    } while (iVar13 != *(int *)(uVar10 + 0x18 + lVar11 * 0x28));
    pcVar16 = param_3;
    do {
      cVar7 = *pcVar16;
      cVar3 = pcVar16[*(longlong *)(uVar10 + 8 + lVar11 * 0x28) - (longlong)param_3];
      if (cVar7 != cVar3) break;
      pcVar16 = pcVar16 + 1;
    } while (cVar3 != '\0');
  } while (cVar7 != cVar3);
LAB_1402c853b:
  iVar13 = (int)param_1[9];
  if (iVar13 < (int)param_1[3]) {
    if (*(int *)(*param_1 + (longlong)iVar13 * 0x28) != 2) {
      iVar13 = iVar13 + 1;
      *(int *)(param_1 + 9) = iVar13;
      if (((int)param_1[3] <= iVar13) || (*(int *)(*param_1 + (longlong)iVar13 * 0x28) != 2))
      goto LAB_1402c8662;
    }
    *(int *)(param_1 + 9) = iVar13 + 1;
    *(int *)((longlong)param_1 + (longlong)*(int *)((longlong)param_1 + 0x4c) * 4 + 0x154) =
         iVar13 + 1;
    *(int *)(param_1 + 10) = *(int *)((longlong)param_1 + 0x4c) + 1;
    cVar7 = FUN_1402c5530(param_1);
    if (cVar7 != '\0') {
      *(int *)((longlong)param_1 + (longlong)*(int *)((longlong)param_1 + 0x4c) * 4 + 0x254) =
           (int)param_1[9];
      uVar5 = *(undefined4 *)
               ((longlong)param_1 + (longlong)*(int *)((longlong)param_1 + 0x4c) * 4 + 0x154);
      *(undefined4 *)(param_1 + 9) = uVar5;
      *(undefined1 *)((longlong)param_1 + (longlong)*(int *)((longlong)param_1 + 0x4c) + 0x354) = 1;
      return CONCAT71((uint7)(uint3)((uint)uVar5 >> 8),1);
    }
    lVar11 = *param_1 + (longlong)iVar8 * 0x28;
    if ((param_1[0x75] & 2) != 0) {
      uVar10 = FUN_14029dca0("Closing bracket \'}\' expected in the tag \'%s\'\n",
                             *(undefined8 *)(*param_1 + 8 + (longlong)iVar8 * 0x28));
      goto LAB_1402c86af;
    }
    puVar12 = param_1 + 0x85;
    if (0xf < param_1[0x88]) {
      puVar12 = (ulonglong *)*puVar12;
    }
    pcVar16 = "Closing bracket \'}\' expected in the tag \'%s\'\n";
  }
  else {
LAB_1402c8662:
    lVar11 = *param_1 + (longlong)iVar8 * 0x28;
    if ((param_1[0x75] & 2) != 0) {
      uVar10 = FUN_14029dca0("Opening bracket \'{\' expected in the tag \'%s\'\n",
                             *(undefined8 *)(*param_1 + 8 + (longlong)iVar8 * 0x28));
      goto LAB_1402c86af;
    }
    puVar12 = param_1 + 0x85;
    if (0xf < param_1[0x88]) {
      puVar12 = (ulonglong *)*puVar12;
    }
    pcVar16 = "Opening bracket \'{\' expected in the tag \'%s\'\n";
  }
  uVar5 = *(undefined4 *)(lVar11 + 0x1c);
LAB_1402c86aa:
  uVar10 = FUN_14029ddb0(puVar12,uVar5,pcVar16);
LAB_1402c86af:
  *(int *)(param_1 + 9) = (int)uVar9;
  return uVar10 & 0xffffffffffffff00;
}



/* 1402c86e0  FUN_1402c86e0  size=364 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 364 bytes, 94 instrs, 13 branches; api: FUN_14014aa00; text: "Tag name
   expected after '%s' "; callers: 28, callees: 6 */

undefined8 FUN_1402c86e0(longlong *param_1,undefined8 param_2,char param_3)

{
  int iVar1;
  longlong lVar2;
  longlong lVar3;
  longlong *plVar4;
  longlong lVar5;
  undefined1 auStackY_68 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  if (*(char *)((longlong)*(int *)((longlong)param_1 + 0x4c) + 0x354 + (longlong)param_1) != '\0') {
    iVar1 = *(int *)((longlong)param_1 + (longlong)*(int *)((longlong)param_1 + 0x4c) * 4 + 0x54);
    if ((-1 < iVar1) && (iVar1 < (int)param_1[3])) {
      lVar2 = *param_1;
      lVar3 = (longlong)iVar1 * 0x28;
      if (*(int *)(lVar3 + lVar2) == 9) {
        lVar5 = -1;
        local_38[0] = 0;
        local_38[1] = 0;
        local_38[2] = 0;
        local_38[3] = 0;
        do {
          lVar5 = lVar5 + 1;
        } while (*(char *)(*(longlong *)(lVar3 + lVar2 + 8) + lVar5) != '\0');
        FUN_14001ae90(local_38);
        FUN_14001b050(param_2,local_38);
        if (0xf < (ulonglong)local_38[3]) {
          if (0xfff < local_38[3] + 1U) {
            if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
          }
          thunk_FUN_14014aa00();
        }
        return 1;
      }
      if (1 < iVar1) {
        lVar3 = (longlong)(iVar1 + -1) * 0x28;
      }
      if (param_3 == '\0') {
        if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
          plVar4 = param_1 + 0x85;
          if (0xf < (ulonglong)param_1[0x88]) {
            plVar4 = (longlong *)*plVar4;
          }
          FUN_14029ddb0(plVar4,*(undefined4 *)(lVar2 + lVar3 + 0x1c),
                        "Tag name expected after \'%s\'\n");
        }
        else {
          FUN_14029dca0("Tag name expected after \'%s\'\n",*(undefined8 *)(lVar2 + lVar3 + 8));
        }
      }
    }
  }
  return 0;
}



/* 1402c8860  FUN_1402c8860  size=316 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 316 bytes, 84 instrs, 10 branches; api: FUN_14014aa00; text: "Syntax error
   '%s' "; callers: 272, callees: 6 */

undefined8 FUN_1402c8860(longlong *param_1,undefined8 param_2,char param_3)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  longlong lVar4;
  undefined1 auStackY_68 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  iVar2 = (int)param_1[9];
  if (iVar2 < (int)param_1[3]) {
    *(int *)(param_1 + 9) = iVar2 + 1;
    lVar1 = *param_1 + (longlong)iVar2 * 0x28;
    if (*(int *)(*param_1 + (longlong)iVar2 * 0x28) == 9) {
      lVar4 = -1;
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      do {
        lVar4 = lVar4 + 1;
      } while (*(char *)(*(longlong *)(lVar1 + 8) + lVar4) != '\0');
      FUN_14001ae90(local_38);
      FUN_14001b050(param_2,local_38);
      if (0xf < (ulonglong)local_38[3]) {
        if (0xfff < local_38[3] + 1U) {
          if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      return 1;
    }
    if (param_3 != '\0') {
      if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
        plVar3 = param_1 + 0x85;
        if (0xf < (ulonglong)param_1[0x88]) {
          plVar3 = (longlong *)*plVar3;
        }
        FUN_14029ddb0(plVar3,*(undefined4 *)(lVar1 + 0x1c),"Syntax error \'%s\'\n",
                      *(undefined8 *)(lVar1 + 8));
      }
      else {
        FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8));
      }
    }
  }
  return 0;
}



/* 1402c89b0  FUN_1402c89b0  size=33 */

/* [analysis] engine; 33 bytes, 12 instrs, 2 branches; callers: 7, callees: 0 */

undefined4 FUN_1402c89b0(longlong *param_1)

{
  int iVar1;
  
  iVar1 = *(int *)((longlong)param_1 + (longlong)*(int *)((longlong)param_1 + 0x4c) * 4 + 0x54);
  if ((iVar1 < 0) || ((int)param_1[3] <= iVar1)) {
    return 0;
  }
  return *(undefined4 *)(*param_1 + 0x1c + (longlong)iVar1 * 0x28);
}



/* 1402c89e0  FUN_1402c89e0  size=149 */

/* [analysis] engine; 149 bytes, 41 instrs, 5 branches; text: "Syntax error '%s' "; callers: 698,
   callees: 3 */

bool FUN_1402c89e0(longlong *param_1,undefined8 param_2,char param_3)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  
  iVar2 = (int)param_1[9];
  if (iVar2 < (int)param_1[3]) {
    *(int *)(param_1 + 9) = iVar2 + 1;
    lVar1 = *param_1 + (longlong)iVar2 * 0x28;
    if (*(int *)(*param_1 + (longlong)iVar2 * 0x28) == 7) {
      iVar2 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8),&DAT_14069165c,param_2);
      return iVar2 == 1;
    }
    if (param_3 != '\0') {
      if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
        plVar3 = param_1 + 0x85;
        if (0xf < (ulonglong)param_1[0x88]) {
          plVar3 = (longlong *)*plVar3;
        }
        FUN_14029ddb0(plVar3,*(undefined4 *)(lVar1 + 0x1c),"Syntax error \'%s\'\n");
        return false;
      }
      FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8));
    }
  }
  return false;
}



/* 1402c8a80  FUN_1402c8a80  size=149 */

/* [analysis] engine; 149 bytes, 41 instrs, 5 branches; text: "Syntax error '%s' "; callers: 55,
   callees: 3 */

bool FUN_1402c8a80(longlong *param_1,undefined8 param_2,char param_3)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  
  iVar2 = (int)param_1[9];
  if (iVar2 < (int)param_1[3]) {
    *(int *)(param_1 + 9) = iVar2 + 1;
    lVar1 = *param_1 + (longlong)iVar2 * 0x28;
    if (*(int *)(*param_1 + (longlong)iVar2 * 0x28) == 7) {
      iVar2 = FUN_14002aa90(*(undefined8 *)(lVar1 + 8),&DAT_140691644,param_2);
      return iVar2 == 1;
    }
    if (param_3 != '\0') {
      if ((*(byte *)(param_1 + 0x75) & 2) == 0) {
        plVar3 = param_1 + 0x85;
        if (0xf < (ulonglong)param_1[0x88]) {
          plVar3 = (longlong *)*plVar3;
        }
        FUN_14029ddb0(plVar3,*(undefined4 *)(lVar1 + 0x1c),"Syntax error \'%s\'\n");
        return false;
      }
      FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(lVar1 + 8));
    }
  }
  return false;
}



/* 1402c8b20  FUN_1402c8b20  size=6981 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 6981 bytes, 1628 instrs, 169 branches; api: FUN_14014aa00; text: "ACLOUDS"
   "AWATER" "VSDBL,DET,DISP" "VSDBL,DET" "VSDBL" "RINGS"; callers: 1, callees: 14 */

undefined1 FUN_1402c8b20(undefined8 param_1,int *param_2)

{
  uint uVar1;
  char *pcVar2;
  uint uVar3;
  char ****ppppcVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  longlong lVar7;
  undefined8 uVar8;
  undefined1 auStackY_108 [32];
  undefined1 local_d8;
  char ****local_c8;
  char ****ppppcStack_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  char ****local_a8;
  char *pcStack_a0;
  longlong local_98;
  undefined8 uStack_90;
  longlong local_88;
  undefined8 uStack_80;
  longlong local_78;
  ulonglong local_70;
  char ****local_68;
  char *pcStack_60;
  longlong local_58;
  undefined8 uStack_50;
  char ****local_48;
  char *pcStack_40;
  longlong local_38;
  undefined8 uStack_30;
  char ***local_28 [2];
  
  local_28[0] = (char ***)(DAT_140759980 ^ (ulonglong)auStackY_108);
  uStack_80 = 0;
  local_78 = 0;
  local_70 = 0xf;
  local_88 = 0;
  switch(*param_2) {
  case 1:
    uVar1 = param_2[1] & 3;
    if (uVar1 == 1) {
      FUN_14001af50(&local_68,"AWATER");
      FUN_140435520(&local_88,&local_68);
LAB_1402c8bfd:
      FUN_14001b7b0(&local_68);
    }
    else {
      if (uVar1 == 2) {
        FUN_14001af50(&local_68,&DAT_140697100);
        FUN_140435520(&local_88,&local_68);
        goto LAB_1402c8bfd;
      }
      if (uVar1 == 3) {
        FUN_14001af50(&local_68,"ACLOUDS");
        FUN_140435520(&local_88,&local_68);
        goto LAB_1402c8bfd;
      }
    }
    uVar1 = param_2[1] & 0xc;
    if (uVar1 == 4) {
      FUN_14001af50(&local_68,"VSDBL");
      FUN_140435520(&local_88,&local_68);
LAB_1402c8c7c:
      FUN_14001b7b0(&local_68);
    }
    else {
      if (uVar1 == 8) {
        FUN_14001af50(&local_68,"VSDBL,DET");
        FUN_140435520(&local_88,&local_68);
        goto LAB_1402c8c7c;
      }
      if (uVar1 == 0xc) {
        FUN_14001af50(&local_68,"VSDBL,DET,DISP");
        FUN_140435520(&local_88,&local_68);
        goto LAB_1402c8c7c;
      }
    }
    if ((*(byte *)(param_2 + 1) & 0x10) != 0) {
      FUN_14001af50(&local_68,&DAT_140697138);
      FUN_140435520(&local_88,&local_68);
      FUN_14001b7b0(&local_68);
    }
    if ((*(byte *)(param_2 + 1) & 0x20) != 0) {
      FUN_14001af50(&local_68,"RINGS");
      FUN_140435520(&local_88,&local_68);
      FUN_14001b7b0(&local_68);
    }
    if ((*(byte *)(param_2 + 1) & 0x40) != 0) {
      FUN_14001af50(&local_68,&DAT_140697148);
      FUN_140435520(&local_88,&local_68);
      FUN_14001b7b0(&local_68);
    }
    if ((*(byte *)(param_2 + 1) & 0x80) != 0) {
      FUN_14001af50(&local_48,"THERM");
      if (local_38 != 0) {
        if (local_78 != 0) {
          FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
        }
        ppppcVar4 = (char ****)&local_48;
        if (0xf < uStack_30) {
          ppppcVar4 = local_48;
        }
        FUN_14001a5f0(&local_88,ppppcVar4);
      }
      FUN_14001b7b0(&local_48);
    }
    if ((param_2[1] & 0x100U) != 0) {
      FUN_14001af50(&local_68,&DAT_140697154);
      FUN_140435520(&local_88,&local_68);
      FUN_14001b7b0(&local_68);
    }
    if ((param_2[1] & 0x200U) != 0) {
      FUN_14001af50(&local_68,"COMPR");
      FUN_140435520(&local_88,&local_68);
      FUN_14001b7b0(&local_68);
    }
    if ((param_2[1] & 0x400U) != 0) {
      FUN_14001af50(&local_68,&DAT_140697164);
      FUN_140435520(&local_88,&local_68);
      FUN_14001b7b0(&local_68);
    }
    break;
  case 2:
    if ((*(byte *)(param_2 + 1) & 1) != 0) {
      FUN_14001af50(&local_68,"RINGS");
      FUN_140435520(&local_88,&local_68);
      FUN_14001b7b0(&local_68);
    }
    if ((*(byte *)(param_2 + 1) & 2) != 0) {
      FUN_14001af50(&local_68,&DAT_140697148);
      FUN_140435520(&local_88,&local_68);
      FUN_14001b7b0(&local_68);
    }
    if ((*(byte *)(param_2 + 1) & 4) != 0) {
      ppppcStack_c0 = (char ****)0x0;
      local_b8 = 5;
      uStack_b0 = 0xf;
      local_c8 = (char ****)0x4d52454854;
      if (local_78 != 0) {
        FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
      }
      FUN_14001a5f0(&local_88,&local_c8,5);
LAB_1402c8fc0:
      if (0xf < uStack_b0) {
        FUN_14001b750(&local_c8,local_c8);
      }
    }
    break;
  case 3:
    if ((*(byte *)(param_2 + 1) & 1) != 0) {
      FUN_14001af50(&local_68,"VSDBL");
      FUN_140435520(&local_88,&local_68);
      FUN_14001b7b0(&local_68);
    }
    if ((*(byte *)(param_2 + 1) & 4) != 0) {
      FUN_14001af50(&local_68,"RINGS");
      FUN_140435520(&local_88,&local_68);
      FUN_14001b7b0(&local_68);
    }
    if ((*(byte *)(param_2 + 1) & 8) != 0) {
      FUN_14001af50(&local_68,&DAT_140697148);
      FUN_140435520(&local_88,&local_68);
      FUN_14001b7b0(&local_68);
    }
    if ((*(byte *)(param_2 + 1) & 2) != 0) {
      FUN_14001af50(&local_68,&DAT_140697138);
      FUN_140435520(&local_88,&local_68);
      FUN_14001b7b0(&local_68);
    }
    if ((*(byte *)(param_2 + 1) & 0x10) != 0) {
      FUN_14001af50(&local_68,&DAT_140697164);
      FUN_140435520(&local_88,&local_68);
      FUN_14001b7b0(&local_68);
    }
    break;
  case 4:
    if ((*(byte *)(param_2 + 1) & 1) != 0) {
      ppppcStack_c0 = (char ****)0x0;
      local_b8 = 3;
      uStack_b0 = 0xf;
      local_c8 = (char ****)0x4c4345;
      FUN_14001a5f0(&local_88,&local_c8,3);
      if (0xf < uStack_b0) {
        FUN_14001b750(&local_c8,local_c8);
      }
    }
    if ((*(byte *)(param_2 + 1) & 2) != 0) {
      ppppcStack_c0 = (char ****)0x0;
      local_b8 = 3;
      uStack_b0 = 0xf;
      local_c8 = (char ****)0x50414d;
      if (local_78 != 0) {
        FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
      }
      FUN_14001a5f0(&local_88,&local_c8,3);
      if (0xf < uStack_b0) {
        FUN_14001b750(&local_c8,local_c8);
      }
    }
    if ((*(byte *)(param_2 + 1) & 4) != 0) {
      pcStack_a0 = (char *)0x0;
      local_98 = 4;
      uStack_90 = 0xf;
      local_a8 = (char ****)0x44334f4e;
      if (local_78 != 0) {
        FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
      }
      FUN_14001a5f0(&local_88,&local_a8,4);
LAB_1402c9117:
      if (0xf < uStack_90) {
        FUN_14001b750(&local_a8,local_a8);
      }
    }
    break;
  case 5:
    if ((*(byte *)(param_2 + 1) & 1) != 0) {
      local_b8 = 9;
      uStack_b0 = 0xf;
      local_c8 = (char ****)0x454e4f54534c4345;
      ppppcStack_c0 = (char ****)0x53;
      FUN_14001a5f0(&local_88,&local_c8,9);
      if (0xf < uStack_b0) {
        FUN_14001b750(&local_c8,local_c8);
      }
    }
    if ((*(byte *)(param_2 + 1) & 2) != 0) {
      ppppcStack_c0 = (char ****)0x0;
      local_b8 = 7;
      uStack_b0 = 0xf;
      local_c8 = (char ****)0x545355444c4345;
      if (local_78 != 0) {
        FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
      }
      FUN_14001a5f0(&local_88,&local_c8,7);
      if (0xf < uStack_b0) {
        FUN_14001b750(&local_c8,local_c8);
      }
    }
    if ((*(byte *)(param_2 + 1) & 8) != 0) {
      ppppcStack_c0 = (char ****)0x0;
      local_b8 = 7;
      uStack_b0 = 0xf;
      local_c8 = (char ****)0x4854504544534d;
      if (local_78 != 0) {
        FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
      }
      FUN_14001a5f0(&local_88,&local_c8,7);
      if (0xf < uStack_b0) {
        FUN_14001b750(&local_c8,local_c8);
      }
    }
    if ((*(byte *)(param_2 + 1) & 4) != 0) {
      ppppcStack_c0 = (char ****)0x0;
      local_b8 = 3;
      uStack_b0 = 0xf;
      local_c8 = (char ****)0x50414d;
      if (local_78 != 0) {
        FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
      }
      FUN_14001a5f0(&local_88,&local_c8,3);
      if (0xf < uStack_b0) {
        FUN_14001b750(&local_c8,local_c8);
      }
    }
    if ((*(byte *)(param_2 + 1) & 0x10) != 0) {
      local_b8 = 0xb;
      uStack_b0 = 0xf;
      local_c8 = (char ****)0x414e4452424b4843;
      ppppcStack_c0 = (char ****)0x455649;
      if (local_78 != 0) {
        FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
      }
      FUN_14001a5f0(&local_88,&local_c8,0xb);
      if (0xf < uStack_b0) {
        FUN_14001b750(&local_c8,local_c8);
      }
    }
    if ((*(byte *)(param_2 + 1) & 0x20) != 0) {
      ppppcStack_c0 = (char ****)0x0;
      local_b8 = 6;
      uStack_b0 = 0xf;
      local_c8 = (char ****)0x4452424b4843;
      if (local_78 != 0) {
        FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
      }
      FUN_14001a5f0(&local_88,&local_c8,6);
      if (0xf < uStack_b0) {
        FUN_14001b750(&local_c8,local_c8);
      }
    }
    if ((*(byte *)(param_2 + 1) & 0x40) != 0) {
      local_98 = 8;
      uStack_90 = 0xf;
      local_a8 = (char ****)0x4c41524f504d4554;
      pcStack_a0 = (char *)0x0;
      if (local_78 != 0) {
        FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
      }
      FUN_14001a5f0(&local_88,&local_a8,8);
      goto LAB_1402c9117;
    }
    break;
  case 6:
    if ((param_2[1] & 3U) == 1) {
      FUN_14001af50(&local_68,"ASPEC");
      FUN_140435520(&local_88,&local_68);
LAB_1402c94f1:
      FUN_14001b7b0(&local_68);
    }
    else if ((param_2[1] & 3U) == 2) {
      FUN_14001af50(&local_68,&DAT_1406971a4);
      FUN_140435520(&local_88,&local_68);
      goto LAB_1402c94f1;
    }
    if ((*(byte *)(param_2 + 1) & 4) != 0) {
      ppppcStack_c0 = (char ****)0x0;
      local_b8 = 6;
      uStack_b0 = 0xf;
      local_c8 = (char ****)0x464944544544;
      if (local_78 != 0) {
        FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
      }
      FUN_14001a5f0(&local_88,&local_c8,6);
      if (0xf < uStack_b0) {
        FUN_14001b750(&local_c8,local_c8);
      }
    }
    if ((*(byte *)(param_2 + 1) & 8) != 0) {
      ppppcStack_c0 = (char ****)0x0;
      local_b8 = 6;
      uStack_b0 = 0xf;
      local_c8 = (char ****)0x4d524e544544;
      if (local_78 != 0) {
        FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
      }
      FUN_14001a5f0(&local_88,&local_c8,6);
      if (0xf < uStack_b0) {
        FUN_14001b750(&local_c8,local_c8);
      }
    }
    if ((*(byte *)(param_2 + 1) & 0x10) != 0) {
      pcStack_a0 = (char *)0x0;
      local_98 = 4;
      uStack_90 = 0xf;
      local_a8 = (char ****)0x43455053;
      if (local_78 != 0) {
        FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
      }
      FUN_14001a5f0(&local_88,&local_a8,4);
      if (0xf < uStack_90) {
        FUN_14001b750(&local_a8,local_a8);
      }
    }
    if ((*(byte *)(param_2 + 1) & 0x20) != 0) {
      pcStack_a0 = (char *)0x0;
      local_98 = 4;
      uStack_90 = 0xf;
      local_a8 = (char ****)0x53494d45;
      if (local_78 != 0) {
        FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
      }
      FUN_14001a5f0(&local_88,&local_a8,4);
      if (0xf < uStack_90) {
        FUN_14001b750(&local_a8,local_a8);
      }
    }
    if ((*(byte *)(param_2 + 1) & 0x40) != 0) {
      ppppcStack_c0 = (char ****)0x0;
      local_b8 = 3;
      uStack_b0 = 0xf;
      local_c8 = (char ****)0x4c4345;
      if (local_78 != 0) {
        FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
      }
      FUN_14001a5f0(&local_88,&local_c8,3);
      if (0xf < uStack_b0) {
        FUN_14001b750(&local_c8,local_c8);
      }
    }
    if ((*(byte *)(param_2 + 1) & 0x80) != 0) {
      pcStack_a0 = (char *)0x0;
      local_98 = 6;
      uStack_90 = 0xf;
      local_a8 = (char ****)0x50414d564e45;
      FUN_140435520(&local_88,&local_a8);
      if (0xf < uStack_90) {
        FUN_14001b750(&local_a8,local_a8);
      }
    }
    if ((param_2[1] & 0x100U) != 0) {
      ppppcStack_c0 = (char ****)0x0;
      local_b8 = 5;
      uStack_b0 = 0xf;
      local_c8 = (char ****)0x4d52454854;
      if (local_78 != 0) {
        FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
      }
      FUN_14001a5f0(&local_88,&local_c8,5);
      goto LAB_1402c8fc0;
    }
    break;
  case 7:
    if ((*(byte *)(param_2 + 1) & 1) != 0) {
      ppppcStack_c0 = (char ****)0x0;
      local_b8 = 5;
      uStack_b0 = 0xf;
      local_c8 = (char ****)0x534e525441;
      FUN_14001a5f0(&local_88,&local_c8,5);
      if (0xf < uStack_b0) {
        FUN_14001b750(&local_c8,local_c8);
      }
    }
    if ((*(byte *)(param_2 + 1) & 2) != 0) {
      ppppcStack_c0 = (char ****)0x0;
      local_b8 = 6;
      uStack_b0 = 0xf;
      local_c8 = (char ****)0x464944544544;
      if (local_78 != 0) {
        FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
      }
      FUN_14001a5f0(&local_88,&local_c8,6);
      if (0xf < uStack_b0) {
        FUN_14001b750(&local_c8,local_c8);
      }
    }
    if ((*(byte *)(param_2 + 1) & 4) != 0) {
      local_a8 = (char ****)0x0;
      pcStack_a0 = (char *)0x0;
      local_98 = 0;
      uStack_90 = 0;
      FUN_14001ae90(&local_a8,&DAT_1406971b4);
      if (local_98 != 0) {
        if (local_78 != 0) {
          FUN_140018f60(&local_88,&DAT_14067e34c);
        }
        FUN_140018f80(&local_88,&local_a8);
      }
      FUN_14001b7b0(&local_a8);
    }
    if ((*(byte *)(param_2 + 1) & 8) != 0) {
      FUN_14001af50(&local_68,&DAT_140697154);
      FUN_140435520(&local_88,&local_68);
      FUN_14001b7b0(&local_68);
    }
    if ((*(byte *)(param_2 + 1) & 0x10) != 0) {
      FUN_14001af50(&local_68,&DAT_140697148);
      FUN_140435520(&local_88,&local_68);
      FUN_14001b7b0(&local_68);
    }
    break;
  case 8:
    uVar1 = param_2[1] & 3;
    if (uVar1 == 1) {
      FUN_14001af50(&local_68,&DAT_140686704);
      FUN_140435520(&local_88,&local_68);
LAB_1402c9a2e:
      FUN_14001b7b0(&local_68);
    }
    else {
      if (uVar1 == 2) {
        FUN_14001af50(&local_68,"WORMHOLE");
        FUN_140435520(&local_88,&local_68);
        goto LAB_1402c9a2e;
      }
      if (uVar1 == 3) {
        FUN_14001af50(&local_68,&DAT_1406971cc);
        FUN_140435520(&local_88,&local_68);
        goto LAB_1402c9a2e;
      }
    }
    uVar1 = param_2[1] & 0xc;
    if (uVar1 == 0) {
      FUN_14001af50(&local_68,"COMPUTE,RENDER");
      FUN_140435520(&local_88,&local_68);
LAB_1402c9aaa:
      FUN_14001b7b0(&local_68);
    }
    else {
      if (uVar1 == 4) {
        FUN_14001af50(&local_68,"COMPUTE,STORE");
        FUN_140435520(&local_88,&local_68);
        goto LAB_1402c9aaa;
      }
      if (uVar1 == 8) {
        FUN_14001af50(&local_68,"SAMPLE,RENDER");
        FUN_140435520(&local_88,&local_68);
        goto LAB_1402c9aaa;
      }
    }
    if ((*(byte *)(param_2 + 1) & 0x20) != 0) {
      FUN_14001af50(&local_68,"ACCR_DISK");
      FUN_140435520(&local_88,&local_68);
      FUN_14001b7b0(&local_68);
    }
    uVar1 = param_2[1] & 0x10;
    if (((byte)param_2[1] & 3) == 3) {
      if (uVar1 != 0) {
        FUN_14001af50(&local_68,"MSDEPTH");
        FUN_140435520(&local_88,&local_68);
LAB_1402c9b38:
        FUN_14001b7b0(&local_68);
      }
    }
    else if (uVar1 != 0) {
      FUN_14001af50(&local_68,&DAT_140697214);
      FUN_140435520(&local_88,&local_68);
      goto LAB_1402c9b38;
    }
    if (((byte)param_2[1] & 0xc) == 8) {
      uVar8 = FUN_14001efb0(&DAT_14082cd88);
      uVar8 = FUN_140192480(uVar8,&local_68);
      FUN_140435520(&local_88,uVar8);
      FUN_14001b7b0(&local_68);
    }
    break;
  case 9:
    pcStack_a0 = (char *)0x0;
    local_98 = 5;
    uStack_90 = 0xf;
    local_a8 = (char ****)0x5941525241;
    FUN_14001a5f0(&local_88,&local_a8);
    if (0xf < uStack_90) {
      if ((0xfff < uStack_90 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_a8 + (-8 - (longlong)local_a8[-1]))))
      goto LAB_1402ca652;
      thunk_FUN_14014aa00();
    }
  }
  if (DAT_14080b4dc == 0) {
    pcStack_a0 = (char *)0x0;
    local_98 = 2;
    uStack_90 = 0xf;
    local_a8 = (char ****)0x564e;
    if (local_78 != 0) {
      FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
    }
    FUN_14001a5f0(&local_88,&local_a8);
LAB_1402c9d30:
    if (0xf < uStack_90) {
      if ((0xfff < uStack_90 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_a8 + (-8 - (longlong)local_a8[-1]))))
      goto LAB_1402ca652;
      thunk_FUN_14014aa00();
    }
  }
  else {
    if (DAT_14080b4dc == 1) {
      pcStack_a0 = (char *)0x0;
      local_98 = 3;
      uStack_90 = 0xf;
      local_a8 = (char ****)0x444d41;
      if (local_78 != 0) {
        FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
      }
      FUN_14001a5f0(&local_88,&local_a8);
      goto LAB_1402c9d30;
    }
    if (DAT_14080b4dc == 2) {
      pcStack_a0 = (char *)0x0;
      local_98 = 5;
      uStack_90 = 0xf;
      local_a8 = (char ****)0x4c45544e49;
      if (local_78 != 0) {
        FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
      }
      FUN_14001a5f0(&local_88,&local_a8);
      goto LAB_1402c9d30;
    }
  }
  if (*param_2 != 9) {
    if (DAT_14080817c == 2) {
      pcStack_a0 = (char *)0x0;
      local_98 = 5;
      uStack_90 = 0xf;
      local_a8 = (char ****)0x5356474f4c;
      if (local_78 != 0) {
        FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
      }
      FUN_14001a5f0(&local_88,&local_a8);
    }
    else {
      if (DAT_14080817c != 3) goto LAB_1402c9e83;
      pcStack_a0 = (char *)0x0;
      local_98 = 5;
      uStack_90 = 0xf;
      local_a8 = (char ****)0x5346474f4c;
      if (local_78 != 0) {
        FUN_14001a5f0(&local_88,&DAT_14067e34c,1);
      }
      FUN_14001a5f0(&local_88,&local_a8);
    }
    if (0xf < uStack_90) {
      if ((0xfff < uStack_90 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_a8 + (-8 - (longlong)local_a8[-1]))))
      goto LAB_1402ca652;
      thunk_FUN_14014aa00();
    }
  }
LAB_1402c9e83:
  switch(*param_2) {
  case 1:
    local_b8 = 0;
    uStack_b0 = CONCAT44(uStack_50._4_4_,0x5a0);
    local_98 = 0xb;
    uStack_90 = 0xf;
    local_a8 = (char ****)0x672e74656e616c70;
    pcStack_a0 = (char *)0x6c736c;
    local_48 = (char ****)0x1406982c8;
    pcStack_40 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PlanetUniforms {\n    vec4 AtmoParams1; vec4 AtmoParams2; vec4 AtmoParams3; vec3 AtmoRayleigh; vec3 AtmoMieExt; vec2 AtmoColAdjust; vec4 Radiuses; vec4 NodeCenter; ivec4 VSFetchParams; mat3x3 FaceRotation; mat4x4 ModelViewProj; vec4 TexArrayIndices1; vec4 TexArrayIndices2; vec4 TexArrayIndices3; float LogZParams; int NLights; vec3 LightPos [MAX_LIGHTS]; vec3 LightColor [MAX_LIGHTS]; vec3 LightParams[MAX_LIGHTS]; vec4 EclipseCasters[MAX_LIGHTS * MAX_ECLIPSES]; vec4 AmbientColor; vec4 ModulateColor; vec4 GlowColor; vec4 GlowColorAtmo; vec4 WaterSurfColor; vec4 WaterFogColor; vec4 EyePos; vec4 EyePosLocal; vec4 SpecParams; vec4 SurfParams1; vec4 SurfParams2; vec4 SurfParams3; vec4 SurfParams4; vec4 SurfParams5; vec4 HapkeParams; vec4 NoiseTexTransf; vec4 DiffTexTransf; vec4 BumpTexTransf; vec4 NormTexTransf; vec4 GlowTexTransf; vec4 TempTexTransf; vec4 DetTexTransf; vec4 RingsParams; vec4 WaterParams; vec4 EllipsGrav; vec4 NodeColor;\n};\n"
    ;
    local_38 = 0;
    uStack_30 = uStack_b0;
    local_c8 = (char ****)&local_48;
    ppppcStack_c0 = local_28;
    local_d8 = FUN_1402ccf50(param_2 + 2,&local_a8);
    if (uStack_90 < 0x10) goto switchD_1402c9e9c_default;
    if (0xfff < uStack_90 + 1) {
      pcVar2 = (char *)((longlong)local_a8 + (-8 - (longlong)local_a8[-1]));
joined_r0x0001402ca2c8:
      if ((char *)0x1f < pcVar2) goto LAB_1402ca652;
    }
    goto LAB_1402c9f87;
  case 2:
    local_a8 = (char ****)0x1406980a0;
    pcStack_a0 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform SkyUniforms {\n    vec4 AtmoParams1; vec4 AtmoParams2; vec4 AtmoParams3; vec3 AtmoRayleigh; vec3 AtmoMieExt; vec2 AtmoColAdjust; vec4 Radiuses; mat4x4 ModelViewProj; float LogZParams; int NLights; vec3 LightPos [MAX_LIGHTS]; vec3 LightColor [MAX_LIGHTS]; vec3 LightParams[MAX_LIGHTS]; vec4 EclipseCasters[MAX_LIGHTS * MAX_ECLIPSES]; vec4 AmbientColor; vec3 GlowColorAtmo; vec3 EyePos; vec3 Ellipsoid; vec4 RingsParams;\n};\n"
    ;
    local_98 = 0;
    uStack_90 = CONCAT44(uStack_50._4_4_,0x3d0);
    local_38 = 8;
    uStack_30 = 0xf;
    local_48 = (char ****)0x6c736c672e796b73;
    pcStack_40 = (char *)0x0;
    local_68 = (char ****)0x1406980a0;
    pcStack_60 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform SkyUniforms {\n    vec4 AtmoParams1; vec4 AtmoParams2; vec4 AtmoParams3; vec3 AtmoRayleigh; vec3 AtmoMieExt; vec2 AtmoColAdjust; vec4 Radiuses; mat4x4 ModelViewProj; float LogZParams; int NLights; vec3 LightPos [MAX_LIGHTS]; vec3 LightColor [MAX_LIGHTS]; vec3 LightParams[MAX_LIGHTS]; vec4 EclipseCasters[MAX_LIGHTS * MAX_ECLIPSES]; vec4 AmbientColor; vec3 GlowColorAtmo; vec3 EyePos; vec3 Ellipsoid; vec4 RingsParams;\n};\n"
    ;
    local_58 = 0;
    uStack_50 = uStack_90;
    local_c8 = (char ****)&local_68;
    ppppcStack_c0 = (char ****)&local_48;
    local_d8 = FUN_1402ccf50(param_2 + 2,&local_48);
    if (uStack_30 < 0x10) goto switchD_1402c9e9c_default;
    ppppcVar4 = local_48;
    uVar5 = uStack_30;
    goto LAB_1402ca048;
  case 3:
    local_b8 = 0;
    uStack_b0 = CONCAT44(uStack_50._4_4_,0x5a0);
    local_98 = 10;
    uStack_90 = 0xf;
    local_a8 = (char ****)0x6c672e7265746177;
    pcStack_a0 = (char *)0x6c73;
    local_48 = (char ****)0x1406982c8;
    pcStack_40 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform PlanetUniforms {\n    vec4 AtmoParams1; vec4 AtmoParams2; vec4 AtmoParams3; vec3 AtmoRayleigh; vec3 AtmoMieExt; vec2 AtmoColAdjust; vec4 Radiuses; vec4 NodeCenter; ivec4 VSFetchParams; mat3x3 FaceRotation; mat4x4 ModelViewProj; vec4 TexArrayIndices1; vec4 TexArrayIndices2; vec4 TexArrayIndices3; float LogZParams; int NLights; vec3 LightPos [MAX_LIGHTS]; vec3 LightColor [MAX_LIGHTS]; vec3 LightParams[MAX_LIGHTS]; vec4 EclipseCasters[MAX_LIGHTS * MAX_ECLIPSES]; vec4 AmbientColor; vec4 ModulateColor; vec4 GlowColor; vec4 GlowColorAtmo; vec4 WaterSurfColor; vec4 WaterFogColor; vec4 EyePos; vec4 EyePosLocal; vec4 SpecParams; vec4 SurfParams1; vec4 SurfParams2; vec4 SurfParams3; vec4 SurfParams4; vec4 SurfParams5; vec4 HapkeParams; vec4 NoiseTexTransf; vec4 DiffTexTransf; vec4 BumpTexTransf; vec4 NormTexTransf; vec4 GlowTexTransf; vec4 TempTexTransf; vec4 DetTexTransf; vec4 RingsParams; vec4 WaterParams; vec4 EllipsGrav; vec4 NodeColor;\n};\n"
    ;
    local_38 = 0;
    uStack_30 = uStack_b0;
    local_c8 = (char ****)&local_48;
    ppppcStack_c0 = local_28;
    local_d8 = FUN_1402ccf50(param_2 + 2,&local_a8);
    goto LAB_1402ca036;
  case 4:
    local_48 = (char ****)0x140697e08;
    pcStack_40 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform RingsUniforms {\n    mat4x4 ModelView; mat4x4 Projection; mat4x4 ModelViewProj; float LogZParams; int NLights; int HostLightIndex; vec3 LightPos [MAX_LIGHTS_RINGS]; vec3 LightColor [MAX_LIGHTS_RINGS]; vec3 LightParams[MAX_LIGHTS_RINGS]; vec4 EclipseCasters[MAX_LIGHTS * MAX_RINGS_ECLIPSES]; vec4 AmbientColor; vec3 EyePos; vec4 RingsParams; vec4 RingsSize; vec3 Oblateness; vec3 HapkeParams; vec3 HapkeParams2; vec3 HapkeParamsP; vec4 DetailParams; vec4 DensityParams; vec4 LightingParams; vec4 Fade3DParams; vec4 MapClip;\n};\n"
    ;
    local_38 = 0;
    uStack_30 = CONCAT44(uStack_50._4_4_,0x490);
    local_98 = 10;
    uStack_90 = 0xf;
    local_a8 = (char ****)0x6c672e73676e6972;
    pcStack_a0 = (char *)0x6c73;
    local_68 = (char ****)0x140697e08;
    pcStack_60 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform RingsUniforms {\n    mat4x4 ModelView; mat4x4 Projection; mat4x4 ModelViewProj; float LogZParams; int NLights; int HostLightIndex; vec3 LightPos [MAX_LIGHTS_RINGS]; vec3 LightColor [MAX_LIGHTS_RINGS]; vec3 LightParams[MAX_LIGHTS_RINGS]; vec4 EclipseCasters[MAX_LIGHTS * MAX_RINGS_ECLIPSES]; vec4 AmbientColor; vec3 EyePos; vec4 RingsParams; vec4 RingsSize; vec3 Oblateness; vec3 HapkeParams; vec3 HapkeParams2; vec3 HapkeParamsP; vec4 DetailParams; vec4 DensityParams; vec4 LightingParams; vec4 Fade3DParams; vec4 MapClip;\n};\n"
    ;
    local_58 = 0;
    uStack_50 = uStack_30;
    local_c8 = (char ****)&local_68;
    ppppcStack_c0 = (char ****)&local_48;
    local_d8 = FUN_1402ccf50(param_2 + 2,&local_a8);
LAB_1402ca036:
    if (0xf < uStack_90) {
      ppppcVar4 = local_a8;
      uVar5 = uStack_90;
LAB_1402ca048:
      if ((0xfff < uVar5 + 1) &&
         ((char *)0x1f < (char *)((longlong)ppppcVar4 + (-8 - (longlong)ppppcVar4[-1])))) {
LAB_1402ca652:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    goto switchD_1402c9e9c_default;
  case 5:
    local_48 = (char ****)0x140697a80;
    pcStack_40 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform Rings3DUniforms {\n    mat4x4 InverseModelViewHi; mat4x4 InverseModelViewLo; mat4x4 InverseProjection; int CamSubringIndex; int NLights; int HostLightIndex; vec3 LightPos [MAX_LIGHTS_RINGS]; vec3 LightColor [MAX_LIGHTS_RINGS]; vec3 LightParams[MAX_LIGHTS_RINGS]; vec4 EclipseCastersDust [MAX_LIGHTS * MAX_RINGS_ECLIPSES]; vec4 EclipseCastersStones[MAX_LIGHTS * MAX_RINGS_ECLIPSES]; vec4 AmbientColor; vec4 PlanetParams; vec4 RingsSize; vec3 Oblateness; vec3 HapkeParams; vec3 HapkeParams2; vec3 HapkeParamsP; vec4 DetailParams; vec4 DensityParams; vec4 LightingParams; vec4 Viewport; vec4 ViewportAspect; vec4 TanFOV; vec4 SubringParams; vec4 TexSampleParams; vec4 FadeParams; vec4 ScaleParams; vec4 TextureAverage; vec4 CamToCenterDist; vec4 MapClip; vec4 NoiseParams;\n};\n"
    ;
    local_38 = 0;
    uStack_30 = CONCAT44(uStack_50._4_4_,0x710);
    local_a8 = (char ****)0x0;
    pcStack_a0 = (char *)0x0;
    local_a8 = (char ****)FUN_14001ae20(0x20);
    local_98 = 0x13;
    uStack_90 = 0x1f;
    *local_a8 = (char ***)0x61725f73676e6972;
    local_a8[1] = (char ***)0x672e686372616d79;
    *(undefined2 *)(local_a8 + 2) = 0x736c;
    *(char *)((longlong)local_a8 + 0x12) = 'l';
    *(char *)((longlong)local_a8 + 0x13) = '\0';
    local_68 = local_48;
    pcStack_60 = pcStack_40;
    local_58 = local_38;
    uStack_50 = uStack_30;
    local_c8 = (char ****)&local_68;
    ppppcStack_c0 = (char ****)&local_48;
    local_d8 = FUN_1402ccf50(param_2 + 2,&local_a8);
    if (uStack_90 < 0x10) goto switchD_1402c9e9c_default;
    if (0xfff < uStack_90 + 1) {
      pcVar2 = (char *)((longlong)local_a8 + (-8 - (longlong)local_a8[-1]));
      goto joined_r0x0001402ca2c8;
    }
LAB_1402c9f87:
    thunk_FUN_14014aa00();
    goto switchD_1402c9e9c_default;
  case 6:
    local_48 = (char ****)0x1406977e8;
    pcStack_40 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform ShipUniforms {\n    vec4 MeshOffsScale; vec3 UVOffsScale; mat4x4 ModelViewProj; vec4 Params; vec3 EyePos; mat3x3 ModuleRotation; scalari NLights; vec3 LightPos [MAX_LIGHTS]; vec3 LightColor [MAX_LIGHTS]; vec3 LightParams[MAX_LIGHTS]; vec4 EclipseCasters[MAX_LIGHTS * MAX_ECLIPSES]; scalari MapCompress; vec4 AmbientParams; vec4 HapkeParams; vec4 ThermalParams; vec3 DiffColorScale; vec3 DiffColorConst; vec4 EmisColor; vec4 RMScaleConst; vec4 EnvMapParams; vec4 SpecColorScale; vec4 DetailScale; vec4 MapCorrections;\n};\n"
    ;
    local_38 = 0;
    uStack_30 = CONCAT44(uStack_50._4_4_,0x440);
    local_98 = 9;
    uStack_90 = 0xf;
    local_a8 = (char ****)0x736c672e70696873;
    pcStack_a0 = (char *)0x6c;
    local_68 = (char ****)0x1406977e8;
    pcStack_60 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform ShipUniforms {\n    vec4 MeshOffsScale; vec3 UVOffsScale; mat4x4 ModelViewProj; vec4 Params; vec3 EyePos; mat3x3 ModuleRotation; scalari NLights; vec3 LightPos [MAX_LIGHTS]; vec3 LightColor [MAX_LIGHTS]; vec3 LightParams[MAX_LIGHTS]; vec4 EclipseCasters[MAX_LIGHTS * MAX_ECLIPSES]; scalari MapCompress; vec4 AmbientParams; vec4 HapkeParams; vec4 ThermalParams; vec3 DiffColorScale; vec3 DiffColorConst; vec4 EmisColor; vec4 RMScaleConst; vec4 EnvMapParams; vec4 SpecColorScale; vec4 DetailScale; vec4 MapCorrections;\n};\n"
    ;
    local_58 = 0;
    uStack_50 = uStack_30;
    local_c8 = (char ****)&local_68;
    ppppcStack_c0 = (char ****)&local_48;
    local_d8 = FUN_1402ccf50(param_2 + 2,&local_a8,&local_c8);
    break;
  case 7:
    local_48 = (char ****)0x1406977e8;
    pcStack_40 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform ShipUniforms {\n    vec4 MeshOffsScale; vec3 UVOffsScale; mat4x4 ModelViewProj; vec4 Params; vec3 EyePos; mat3x3 ModuleRotation; scalari NLights; vec3 LightPos [MAX_LIGHTS]; vec3 LightColor [MAX_LIGHTS]; vec3 LightParams[MAX_LIGHTS]; vec4 EclipseCasters[MAX_LIGHTS * MAX_ECLIPSES]; scalari MapCompress; vec4 AmbientParams; vec4 HapkeParams; vec4 ThermalParams; vec3 DiffColorScale; vec3 DiffColorConst; vec4 EmisColor; vec4 RMScaleConst; vec4 EnvMapParams; vec4 SpecColorScale; vec4 DetailScale; vec4 MapCorrections;\n};\n"
    ;
    local_38 = 0;
    uStack_30 = CONCAT44(uStack_50._4_4_,0x440);
    local_98 = 0xd;
    uStack_90 = 0xf;
    local_a8 = (char ****)0x7262705f70696873;
    pcStack_a0 = (char *)0x6c736c672e;
    local_68 = (char ****)0x1406977e8;
    pcStack_60 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform ShipUniforms {\n    vec4 MeshOffsScale; vec3 UVOffsScale; mat4x4 ModelViewProj; vec4 Params; vec3 EyePos; mat3x3 ModuleRotation; scalari NLights; vec3 LightPos [MAX_LIGHTS]; vec3 LightColor [MAX_LIGHTS]; vec3 LightParams[MAX_LIGHTS]; vec4 EclipseCasters[MAX_LIGHTS * MAX_ECLIPSES]; scalari MapCompress; vec4 AmbientParams; vec4 HapkeParams; vec4 ThermalParams; vec3 DiffColorScale; vec3 DiffColorConst; vec4 EmisColor; vec4 RMScaleConst; vec4 EnvMapParams; vec4 SpecColorScale; vec4 DetailScale; vec4 MapCorrections;\n};\n"
    ;
    local_58 = 0;
    uStack_50 = uStack_30;
    local_c8 = (char ****)&local_68;
    ppppcStack_c0 = (char ****)&local_48;
    local_d8 = FUN_1402ccf50(param_2 + 2,&local_a8,&local_c8);
    break;
  case 8:
    local_48 = (char ****)0x140697570;
    pcStack_40 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform EinsteinUniforms {\n    mat4x4 MvpImp; mat4x4 MvpObj; mat4x4 InverseModelViewHi; mat4x4 InverseModelViewLo; mat4x4 InverseProjection; mat3x3 SkyRot; vec4 Params; vec4 Params2; vec4 NoiseParams; vec4 Radiuses; vec4 MetricParams; vec4 DiskParams1; vec4 DiskParams2; vec4 DiskParams3; vec4 DiskParams4; vec4 DiskParams5; vec4 JetParams1; vec4 JetParams2; vec4 JetParams3; vec4 LightColor; vec4 StarParams; vec4 GridColor; vec4 ImpParams; vec4 Resolution; vec4 Viewport; vec4 TanFOV;\n};\n"
    ;
    local_38 = 0;
    uStack_30 = CONCAT44(uStack_50._4_4_,0x2b0);
    local_98 = 0xd;
    uStack_90 = 0xf;
    local_a8 = (char ****)0x6e696574736e6965;
    pcStack_a0 = (char *)0x6c736c672e;
    local_68 = (char ****)0x140697570;
    pcStack_60 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform EinsteinUniforms {\n    mat4x4 MvpImp; mat4x4 MvpObj; mat4x4 InverseModelViewHi; mat4x4 InverseModelViewLo; mat4x4 InverseProjection; mat3x3 SkyRot; vec4 Params; vec4 Params2; vec4 NoiseParams; vec4 Radiuses; vec4 MetricParams; vec4 DiskParams1; vec4 DiskParams2; vec4 DiskParams3; vec4 DiskParams4; vec4 DiskParams5; vec4 JetParams1; vec4 JetParams2; vec4 JetParams3; vec4 LightColor; vec4 StarParams; vec4 GridColor; vec4 ImpParams; vec4 Resolution; vec4 Viewport; vec4 TanFOV;\n};\n"
    ;
    local_58 = 0;
    uStack_50 = uStack_30;
    local_c8 = (char ****)&local_68;
    ppppcStack_c0 = (char ****)&local_48;
    local_d8 = FUN_1402ccf50(param_2 + 2,&local_a8,&local_c8);
    break;
  case 9:
    local_48 = (char ****)0x1406972b8;
    pcStack_40 = 
    "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform TgCommonUniforms {\n    vec3 Randomize; vec4 faceParams; vec4 scaleParams; vec4 arrayParams; vec4 mainParams; vec4 colorParams; vec4 climateParams; vec4 plantsParams1; vec4 plantsParams2; vec4 mareParams; vec4 montesParams; vec4 dunesParams; vec4 hillsParams; vec4 canyonsParams; vec4 riversParams; vec4 riftsParams; vec4 eqridgeParams; vec4 cracksParams; vec4 craterParams; vec4 volcanoParams1; vec4 volcanoParams2; vec4 lavaParams; vec4 textureParams; vec4 cloudsParams1; vec4 cloudsParams2; vec4 cycloneParams; vec4 cycloneParams2; vec4 colorParams2;\n};\n"
    ;
    local_38 = 0;
    uStack_30 = CONCAT44(uStack_50._4_4_,0x1c0);
    uVar3 = param_2[1] & 7;
    uVar1 = param_2[1] & 0x18;
    if (uVar1 == 0) {
      puVar6 = (&PTR_s_tg_sun_height_glsl_140698790)[uVar3];
    }
    else if (uVar1 == 8) {
      puVar6 = (&PTR_s_tg_sun_color_glsl_140698750)[uVar3];
    }
    else if (uVar1 == 0x10) {
      puVar6 = (&PTR_s_tg_sun_glow_glsl_140698710)[uVar3];
    }
    else {
      puVar6 = &DAT_140673b78;
    }
    local_a8 = (char ****)0x0;
    pcStack_a0 = (char *)0x0;
    local_98 = 0;
    uStack_90 = 0;
    lVar7 = -1;
    do {
      lVar7 = lVar7 + 1;
    } while (puVar6[lVar7] != '\0');
    FUN_14001ae90(&local_a8);
    local_68 = local_48;
    pcStack_60 = pcStack_40;
    local_58 = local_38;
    uStack_50 = uStack_30;
    local_c8 = (char ****)&local_68;
    ppppcStack_c0 = (char ****)&local_48;
    local_d8 = FUN_1402ccf50(param_2 + 2,&local_a8,&local_c8);
    break;
  default:
    goto switchD_1402c9e9c_default;
  }
  if (0xf < uStack_90) {
    FUN_14001b750(&local_a8,local_a8);
  }
switchD_1402c9e9c_default:
  if (0xf < local_70) {
    if ((0xfff < local_70 + 1) && (0x1f < (local_88 - *(longlong *)(local_88 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return local_d8;
}



/* 1402ca720  FUN_1402ca720  size=811 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 811 bytes, 194 instrs, 18 branches; api: MessageBoxW (USER32.DLL),
   FUN_14014aa00; text: "=CRITICAL ERROR, CANNOT START!" "EXITING..."; callers: 3, callees: 11 */

bool FUN_1402ca720(void)

{
  char cVar1;
  int iVar2;
  longlong *plVar3;
  LPCWSTR *****lpText;
  uint uVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 auStackY_c8 [32];
  LPCWSTR *****local_90 [3];
  ulonglong local_78;
  ulonglong local_70 [5];
  longlong lStack_48;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  iVar5 = 0;
  uVar4 = 0;
  do {
    if ((((byte)uVar4 & 7) != 7 && ((byte)uVar4 & 0x18) != 0x18) &&
       (cVar1 = FUN_1405d2f90(&DAT_140e5e978 + (ulonglong)uVar4 * 0x110), cVar1 != '\0')) {
      iVar5 = iVar5 + 1;
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x20);
  if (iVar5 != 0x15) {
    iVar2 = FUN_1405a1c10(&DAT_1407fb890,&DAT_1407fb8a8);
    if (iVar2 != -1) {
      lVar6 = (longlong)iVar2 * 0x58;
      FUN_1402549e0(local_30,DAT_1407fb890 + lVar6);
      local_70[0] = 0;
      local_70[1] = 0;
      local_70[2] = 0;
      local_70[3] = 0;
      lVar7 = -1;
      do {
        lVar7 = lVar7 + 1;
      } while (*(short *)(DAT_1407f2b84 + lVar7 * 2) != 0);
      FUN_14001f2d0(local_70);
      plVar3 = (longlong *)FUN_1400225a0(local_70,&DAT_140696b0c,2);
      local_70[4] = *plVar3;
      lStack_48 = plVar3[1];
      local_40 = (undefined4)plVar3[2];
      uStack_3c = *(undefined4 *)((longlong)plVar3 + 0x14);
      uStack_38 = (undefined4)plVar3[3];
      uStack_34 = *(undefined4 *)((longlong)plVar3 + 0x1c);
      plVar3[2] = 0;
      plVar3[3] = 7;
      *(undefined2 *)plVar3 = 0;
      FUN_140023d30(local_90,local_40,local_70 + 4,local_30);
      FUN_1405e36a0(&DAT_141a088b0,L"CRITICAL ERROR, CANNOT START!");
      lpText = (LPCWSTR *****)local_90;
      if (7 < local_78) {
        lpText = local_90[0];
      }
      MessageBoxW(DAT_1407fb9d0,(LPCWSTR)lpText,DAT_1407f2b64,0x40010);
      FUN_1405e36a0(&DAT_141a088b0,L"EXITING...");
      DAT_1407611d0 = 0x1a000;
      FUN_14001b890(local_90);
      if (7 < CONCAT44(uStack_34,uStack_38)) {
        if ((0xfff < CONCAT44(uStack_34,uStack_38) * 2 + 2) &&
           (0x1f < (local_70[4] - *(longlong *)(local_70[4] + -8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < local_70[3]) {
        if ((0xfff < local_70[3] * 2 + 2) &&
           (0x1f < (local_70[0] - *(longlong *)(local_70[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_70[2] = 0;
      local_70[3] = 7;
      local_70[0] = local_70[0] & 0xffffffffffff0000;
      if (7 < local_18) {
        if ((0xfff < local_18 * 2 + 2) &&
           (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if ((-1 < iVar2) &&
         ((ulonglong)(longlong)iVar2 <= (ulonglong)((DAT_1407fb898 - DAT_1407fb890) / 0x58))) {
        *(undefined1 *)(lVar6 + 0x50 + DAT_1407fb890) = 0;
        FUN_14059fbb0(&DAT_1407fb890);
      }
      DAT_1407611d0 = 0x3a000;
      return false;
    }
  }
  return iVar5 == 0x15;
}



/* 1402caa60  FUN_1402caa60  size=521 */

/* [analysis] engine; 521 bytes, 148 instrs, 16 branches; callers: 2, callees: 1 */

int FUN_1402caa60(void)

{
  int iVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  uint uVar5;
  undefined *puVar6;
  uint uVar7;
  longlong lVar8;
  
  uVar7 = 0;
  iVar3 = 0;
  uVar5 = 0;
  do {
    if ((((byte)uVar5 & 7) != 7 && ((byte)uVar5 & 0x18) != 0x18) &&
       (cVar2 = FUN_1405d2f90(&DAT_140e5e978 + (ulonglong)uVar5 * 0x110), cVar2 != '\0')) {
      iVar3 = iVar3 + 1;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x20);
  puVar6 = &DAT_140da2878;
  lVar4 = 0x400;
  do {
    cVar2 = FUN_1405d2f90(puVar6);
    iVar1 = iVar3 + 1;
    if (cVar2 == '\0') {
      iVar1 = iVar3;
    }
    iVar3 = iVar1;
    puVar6 = puVar6 + 0x110;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  puVar6 = &DAT_140e2a878;
  lVar4 = 0x10;
  do {
    cVar2 = FUN_1405d2f90(puVar6);
    iVar1 = iVar3 + 1;
    if (cVar2 == '\0') {
      iVar1 = iVar3;
    }
    iVar3 = iVar1;
    puVar6 = puVar6 + 0x110;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  lVar4 = 8;
  puVar6 = &DAT_140e2ca78;
  lVar8 = 8;
  do {
    cVar2 = FUN_1405d2f90(puVar6);
    iVar1 = iVar3 + 1;
    if (cVar2 == '\0') {
      iVar1 = iVar3;
    }
    iVar3 = iVar1;
    puVar6 = puVar6 + 0x110;
    lVar8 = lVar8 + -1;
  } while (lVar8 != 0);
  puVar6 = &DAT_140e2d2f8;
  do {
    cVar2 = FUN_1405d2f90(puVar6);
    iVar1 = iVar3 + 1;
    if (cVar2 == '\0') {
      iVar1 = iVar3;
    }
    iVar3 = iVar1;
    puVar6 = puVar6 + 0x110;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  puVar6 = &DAT_140e2db78;
  lVar4 = 0x80;
  do {
    cVar2 = FUN_1405d2f90(puVar6);
    iVar1 = iVar3 + 1;
    if (cVar2 == '\0') {
      iVar1 = iVar3;
    }
    iVar3 = iVar1;
    puVar6 = puVar6 + 0x110;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  uVar5 = 0;
  do {
    if ((((byte)uVar5 & 3) != 3) &&
       (cVar2 = FUN_1405d2f90(&DAT_140e36378 + (ulonglong)uVar5 * 0x110), cVar2 != '\0')) {
      iVar3 = iVar3 + 1;
    }
    uVar5 = uVar5 + 1;
  } while (uVar5 < 0x200);
  puVar6 = &DAT_140e58378;
  lVar4 = 0x20;
  do {
    cVar2 = FUN_1405d2f90(puVar6);
    iVar1 = iVar3 + 1;
    if (cVar2 == '\0') {
      iVar1 = iVar3;
    }
    iVar3 = iVar1;
    puVar6 = puVar6 + 0x110;
    lVar4 = lVar4 + -1;
  } while (lVar4 != 0);
  do {
    if ((((uVar7 & 0x20) == 0 || ((byte)uVar7 & 3) != 3) && (((byte)uVar7 & 0xc) != 0xc)) &&
       (cVar2 = FUN_1405d2f90(&DAT_140e5a578 + (ulonglong)uVar7 * 0x22), cVar2 != '\0')) {
      iVar3 = iVar3 + 1;
    }
    uVar7 = uVar7 + 1;
  } while (uVar7 < 0x40);
  return iVar3;
}



/* 1402cac70  FUN_1402cac70  size=1621 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 1621 bytes, 375 instrs, 68 branches; api: Sleep (KERNEL32.DLL); text:
   "Preloading shaders (all) " "BUILDING SHADER CACHE:  Compiling shaders (hold ESC to skip)"
   "INITIALIZING ENGINE:  Loading shaders (hold ESC to skip)" "BUILDING SHADER CACHE:  Linking
   shaders" "INITIALIZING ENGINE:  Linking shaders"; callers: 2, callees: 5 */

void FUN_1402cac70(undefined8 param_1)

{
  undefined4 uVar1;
  uint uVar2;
  wchar_t *pwVar3;
  wchar_t *pwVar4;
  bool bVar5;
  undefined8 uVar6;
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
  undefined8 local_res8;
  
  local_res8 = param_1;
  FUN_14029dec0("Preloading shaders (all)\n");
  if ((DAT_140807eda == '\0') ||
     (pwVar4 = L"BUILDING SHADER CACHE:  Compiling shaders (hold ESC to skip)",
     DAT_140807bae != '\0')) {
    pwVar4 = L"INITIALIZING ENGINE:  Loading shaders (hold ESC to skip)";
  }
  if ((DAT_140807eda == '\0') ||
     (pwVar3 = L"BUILDING SHADER CACHE:  Linking shaders", DAT_140807bae != '\0')) {
    pwVar3 = L"INITIALIZING ENGINE:  Linking shaders";
  }
  _DAT_141a09398 = 1;
  _DAT_141a09390 = 0x44cfe000;
  DAT_141a093a0 = 0xffffffff;
  uVar6 = FUN_1402cc590(DAT_140807eda,pwVar4);
  uVar2 = 0;
  do {
    bVar5 = ((byte)uVar2 & 0x18) != 0x18;
    if (((byte)uVar2 & 7) != 7 && bVar5) {
      uVar6 = FUN_1402d2ed0(bVar5,&local_res8,uVar2,9);
      DAT_140e60b34 = DAT_140e60b34 + 1;
      uVar6 = FUN_1405e35b0(uVar6,pwVar4);
      if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
        do {
          Sleep(10);
          uVar6 = extraout_XMM0_Qa;
        } while (DAT_141a076c8 < DAT_141a076cc);
      }
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x20);
  uVar2 = 0;
  do {
    if (DAT_140e60b30 != '\0') break;
    uVar6 = FUN_1402d2ed0(uVar6,&local_res8,uVar2,1);
    DAT_140e60b34 = DAT_140e60b34 + 1;
    uVar6 = FUN_1405e35b0(uVar6,pwVar4);
    if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
      do {
        Sleep(10);
        uVar6 = extraout_XMM0_Qa_00;
      } while (DAT_141a076c8 < DAT_141a076cc);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x400);
  uVar2 = 0;
  do {
    if (DAT_140e60b30 != '\0') break;
    uVar6 = FUN_1402d2ed0(uVar6,&local_res8,uVar2,3);
    DAT_140e60b34 = DAT_140e60b34 + 1;
    uVar6 = FUN_1405e35b0(uVar6,pwVar4);
    if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
      do {
        Sleep(10);
        uVar6 = extraout_XMM0_Qa_01;
      } while (DAT_141a076c8 < DAT_141a076cc);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x10);
  uVar2 = 0;
  do {
    if (DAT_140e60b30 != '\0') break;
    uVar6 = FUN_1402d2ed0(uVar6,&local_res8,uVar2,2);
    DAT_140e60b34 = DAT_140e60b34 + 1;
    uVar6 = FUN_1405e35b0(uVar6,pwVar4);
    if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
      do {
        Sleep(10);
        uVar6 = extraout_XMM0_Qa_02;
      } while (DAT_141a076c8 < DAT_141a076cc);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  uVar2 = 0;
  do {
    if (DAT_140e60b30 != '\0') break;
    uVar6 = FUN_1402d2ed0(uVar6,&local_res8,uVar2,4);
    DAT_140e60b34 = DAT_140e60b34 + 1;
    uVar6 = FUN_1405e35b0(uVar6,pwVar4);
    if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
      do {
        Sleep(10);
        uVar6 = extraout_XMM0_Qa_03;
      } while (DAT_141a076c8 < DAT_141a076cc);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 8);
  uVar2 = 0;
  do {
    if (DAT_140e60b30 != '\0') break;
    uVar6 = FUN_1402d2ed0(uVar6,&local_res8,uVar2,5);
    DAT_140e60b34 = DAT_140e60b34 + 1;
    uVar6 = FUN_1405e35b0(uVar6,pwVar4);
    if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
      do {
        Sleep(10);
        uVar6 = extraout_XMM0_Qa_04;
      } while (DAT_141a076c8 < DAT_141a076cc);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x80);
  uVar2 = 0;
  do {
    if (DAT_140e60b30 != '\0') break;
    if (((byte)uVar2 & 3) != 3) {
      uVar6 = FUN_1402d2ed0(uVar6,&local_res8,uVar2,6);
      DAT_140e60b34 = DAT_140e60b34 + 1;
      uVar6 = FUN_1405e35b0(uVar6,pwVar4);
      if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
        do {
          Sleep(10);
          uVar6 = extraout_XMM0_Qa_05;
        } while (DAT_141a076c8 < DAT_141a076cc);
      }
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x200);
  uVar2 = 0;
  do {
    if (DAT_140e60b30 != '\0') break;
    uVar6 = FUN_1402d2ed0(uVar6,&local_res8,uVar2,7);
    DAT_140e60b34 = DAT_140e60b34 + 1;
    uVar6 = FUN_1405e35b0(uVar6,pwVar4);
    if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
      do {
        Sleep(10);
        uVar6 = extraout_XMM0_Qa_06;
      } while (DAT_141a076c8 < DAT_141a076cc);
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x20);
  uVar2 = 0;
  do {
    if (DAT_140e60b30 != '\0') break;
    bVar5 = ((byte)uVar2 & 3) == 3;
    if (((uVar2 & 0x20) == 0 || !bVar5) && (((byte)uVar2 & 0xc) != 0xc)) {
      uVar6 = FUN_1402d2ed0(bVar5,&local_res8,uVar2,8);
      DAT_140e60b34 = DAT_140e60b34 + 1;
      uVar6 = FUN_1405e35b0(uVar6,pwVar4);
      if ((DAT_141a08225 != '\0') && ((DAT_141a08730 == 2 && (DAT_141a076c8 < DAT_141a076cc)))) {
        do {
          Sleep(10);
          uVar6 = extraout_XMM0_Qa_07;
        } while (DAT_141a076c8 < DAT_141a076cc);
      }
    }
    uVar2 = uVar2 + 1;
  } while (uVar2 < 0x40);
  if (DAT_141a08225 == '\0') {
    DAT_140e60b34 = DAT_140e60b34 + 1;
    FUN_1405e35b0(uVar6,pwVar4);
    if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
      do {
        Sleep(10);
      } while (DAT_141a076c8 < DAT_141a076cc);
    }
  }
  else {
    _DAT_141a09398 = 1;
    DAT_141a093a0 = 0xffffffff;
    _DAT_141a09390 = (ulonglong)(uint)(float)(DAT_140e60b34 + -1);
    while( true ) {
      Sleep(0x32);
      uVar1 = FUN_1402caa60();
      FUN_1405e35b0(extraout_XMM0_Qa_08,pwVar3,uVar1);
      if (DAT_141a08730 != 2) break;
      if (DAT_141a076cc == 0) {
        return;
      }
    }
  }
  return;
}



/* 1402cb2d0  FUN_1402cb2d0  size=4791 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 4791 bytes, 1040 instrs, 166 branches; api: Sleep (KERNEL32.DLL);
   text: "Preloading shaders (some) " "INITIALIZING ENGINE:  Loading shaders" "BUILDING SHADER
   CACHE:  Compiling shaders (hold ESC to skip)" "INITIALIZING ENGINE:  Loading shaders (hold ESC to
   skip)" "BUILDING SHADER CACHE:  Linking shaders" "INITIALIZING ENGINE:  Linking shaders";
   callers: 3, callees: 6 */

void FUN_1402cb2d0(undefined8 param_1)

{
  char cVar1;
  undefined4 uVar2;
  char *pcVar3;
  uint uVar4;
  int iVar5;
  wchar_t *pwVar6;
  wchar_t *pwVar7;
  bool bVar8;
  undefined8 uVar9;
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
  undefined8 local_res8;
  
  local_res8 = param_1;
  FUN_14029dec0("Preloading shaders (some)\n");
  FUN_1405e36a0(&DAT_141a088b0,L"INITIALIZING ENGINE:  Loading shaders");
  if ((DAT_140807eda == '\0') ||
     (pwVar6 = L"BUILDING SHADER CACHE:  Compiling shaders (hold ESC to skip)",
     DAT_140807bae != '\0')) {
    pwVar6 = L"INITIALIZING ENGINE:  Loading shaders (hold ESC to skip)";
  }
  if ((DAT_140807eda == '\0') ||
     (pwVar7 = L"BUILDING SHADER CACHE:  Linking shaders", DAT_140807bae != '\0')) {
    pwVar7 = L"INITIALIZING ENGINE:  Linking shaders";
  }
  DAT_141a09398 = 5;
  iVar5 = 0x80;
  if (DAT_14080b4dc == 2) {
    iVar5 = 0x10;
  }
  _DAT_141a09394 = 0;
  DAT_141a0939c = 0;
  DAT_141a093a0 = 0xffffffff;
  _DAT_141a09390 = (float)(iVar5 + 0x39);
  uVar9 = FUN_1402cc590(DAT_140807eda,pwVar6);
  uVar4 = 0;
  do {
    bVar8 = ((byte)uVar4 & 0x18) != 0x18;
    if (((byte)uVar4 & 7) != 7 && bVar8) {
      uVar9 = FUN_1402d2ed0(bVar8,&local_res8,uVar4,9);
      DAT_140e60b34 = DAT_140e60b34 + 1;
      uVar9 = FUN_1405e35b0(uVar9,pwVar6);
      if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
        do {
          Sleep(10);
          uVar9 = extraout_XMM0_Qa;
        } while (DAT_141a076c8 < DAT_141a076cc);
      }
    }
    uVar4 = uVar4 + 1;
  } while (uVar4 < 0x20);
  pcVar3 = &DAT_1419fa568;
  if (DAT_1419fa560 != (char *)0x0) {
    pcVar3 = DAT_1419fa560;
  }
  cVar1 = *pcVar3;
  uVar4 = 0;
  do {
    uVar9 = FUN_1402d2ed0(uVar9,&local_res8,uVar4 | -(uint)(cVar1 != '\0') & 0x200,1);
    DAT_140e60b34 = DAT_140e60b34 + 1;
    uVar9 = FUN_1405e35b0(uVar9,pwVar6);
    if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
      do {
        Sleep(10);
        uVar9 = extraout_XMM0_Qa_00;
      } while (DAT_141a076c8 < DAT_141a076cc);
    }
    uVar4 = uVar4 + 1;
  } while ((int)uVar4 < iVar5);
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,0,3);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_01;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,1,3);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_02;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,2,3);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_03;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,3);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_04;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,8,3);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_05;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,9,3);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_06;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,10,3);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_07;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,0xb,3);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_08;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,0,2);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_09;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,2);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_10;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,0,4);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_11;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,1,4);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_12;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,0,5);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_13;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,1,5);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_14;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,2,5);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_15;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,0x40,5);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_16;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,0x41,5);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_17;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,0x42,5);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_18;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,0,6);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_19;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,0x10,6);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_20;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,1,6);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_21;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,2,6);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_22;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,0x20,6);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_23;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,0x30,6);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_24;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,0x21,6);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_25;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,0x22,6);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_26;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,0,7);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_27;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,8,7);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_28;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,0x10,7);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_29;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,0x18,7);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_30;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,4,8);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_31;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,8);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_32;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,0x24,8);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_33;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,0x28,8);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_34;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,7,8);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
      uVar9 = extraout_XMM0_Qa_35;
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  uVar9 = FUN_1402d2ed0(uVar9,&local_res8,0xb,8);
  DAT_140e60b34 = DAT_140e60b34 + 1;
  uVar9 = FUN_1405e35b0(uVar9,pwVar6);
  if (DAT_141a08225 != '\0') {
    if ((DAT_141a08730 == 2) && (DAT_141a076c8 < DAT_141a076cc)) {
      do {
        Sleep(10);
        uVar9 = extraout_XMM0_Qa_36;
      } while (DAT_141a076c8 < DAT_141a076cc);
    }
    if (DAT_141a08225 != '\0') {
      DAT_141a09398 = 1;
      _DAT_141a09394 = 0;
      DAT_141a0939c = 0;
      DAT_141a093a0 = 0xffffffff;
      _DAT_141a09390 = (float)(DAT_140e60b34 + -1);
      do {
        Sleep(0x32);
        uVar2 = FUN_1402caa60();
        FUN_1405e35b0(extraout_XMM0_Qa_37,pwVar7,uVar2);
        if (DAT_141a08730 != 2) {
          return;
        }
      } while (DAT_141a076cc != 0);
      return;
    }
  }
  DAT_140e60b34 = DAT_140e60b34 + 1;
  FUN_1405e35b0(uVar9,pwVar6);
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  return;
}



/* 1402cc590  FUN_1402cc590  size=95 */

/* [analysis] win32-platform; 95 bytes, 22 instrs, 4 branches; api: Sleep (KERNEL32.DLL); callers:
   2, callees: 1 */

void FUN_1402cc590(void)

{
  DAT_140e60b34 = DAT_140e60b34 + 1;
  FUN_1405e35b0();
  if (((DAT_141a08225 != '\0') && (DAT_141a08730 == 2)) && (DAT_141a076c8 < DAT_141a076cc)) {
    do {
      Sleep(10);
    } while (DAT_141a076c8 < DAT_141a076cc);
  }
  return;
}



/* 1402cc630  FUN_1402cc630  size=85 */

/* [analysis] engine; 85 bytes, 21 instrs, 4 branches; text: "Preloading of shaders is disabled ";
   callers: 0, callees: 4 */

void FUN_1402cc630(void)

{
  if ((DAT_1407611d0 & 0x1a000) != 0) {
    return;
  }
  if (DAT_1407611d8 == 0) {
    FUN_14029dac0("Preloading of shaders is disabled\n");
    return;
  }
  if (DAT_1407611d8 == 1) {
    FUN_1402cac70();
  }
  else if (DAT_1407611d8 == 2) {
    FUN_1402cb2d0();
    FUN_1402ca720();
    return;
  }
  FUN_1402ca720();
  return;
}



/* 1402cc690  FUN_1402cc690  size=124 */

/* [analysis] engine; 124 bytes, 34 instrs, 4 branches; api: FUN_14014aa00; callers: 120, callees: 0
    */

void FUN_1402cc690(int *param_1)

{
  param_1[0x12] = param_1[0x12] & 0xf8000010;
  param_1[0x12] = param_1[0x12] | 0x10;
  if (*param_1 != 0) {
    (*DAT_140802230)();
  }
  *param_1 = 0;
  if (*(longlong *)(param_1 + 2) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x14) != 0) {
    thunk_FUN_14014aa00();
  }
  param_1[2] = 0;
  param_1[3] = 0;
  param_1[0x14] = 0;
  param_1[0x15] = 0;
  if (*(longlong *)(param_1 + 0x10) != 0) {
    (*DAT_140800db8)();
    param_1[0x10] = 0;
    param_1[0x11] = 0;
  }
  param_1[0x12] = param_1[0x12] & 0xc8000000;
  param_1[0x12] = param_1[0x12] | 0x8000000;
  *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) & 0xfe;
  return;
}



/* 1402cc720  FUN_1402cc720  size=769 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 769 bytes, 204 instrs, 28 branches; api: FUN_14014aa00, Ordinal_72
   (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL); text: "Saving   shader "%s" " "seShader::SaveBinary():
   Can't allocate memory for retrieving the shade..." "Saving  shader"; callers: 1, callees: 8 */

ulonglong FUN_1402cc720(undefined4 *param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  char cVar2;
  int iVar3;
  longlong lVar4;
  ulonglong uVar5;
  undefined1 auStackY_d8 [32];
  int local_a8 [4];
  longlong local_98 [4];
  ulonglong local_78;
  undefined8 local_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 local_50;
  longlong local_48;
  longlong local_40;
  ulonglong local_38;
  undefined4 local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_d8;
  local_a8[0] = 0;
  (*DAT_1408026a0)(*param_1);
  (*DAT_140802330)(*param_1,0x8741,local_a8);
  lVar4 = FUN_1400ca748((longlong)local_a8[0],&PTR_14062d8a0);
  if (lVar4 == 0) {
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_14029dec0("Saving   shader \"%s\"\n",param_2);
    uVar5 = FUN_14029dca0(
                         "seShader::SaveBinary(): Can\'t allocate memory for retrieving the shader binary code\n"
                         );
    uVar5 = uVar5 & 0xffffffffffffff00;
  }
  else {
    (*DAT_140804590)(*param_1,local_a8[0],0,DAT_14080b4e0);
    local_98[1] = 0;
    local_98[2] = 0;
    local_98[3] = 0xf;
    local_98[0] = 0;
    local_78 = 0;
    local_68 = 0;
    local_60 = DAT_140d946d8;
    local_58 = DAT_140d946d8;
    local_40 = 0;
    local_38 = 0x27ff;
    local_30 = 0xffffffff;
    local_50 = 0;
    local_48 = 0;
    cVar2 = FUN_1402974f0(local_98,param_2);
    if (cVar2 == '\0') {
      uVar5 = 0;
    }
    else {
      if (((int)local_78 != 0) && ((int)local_78 == 1)) {
        FUN_140141128(local_a8,4);
        if ((int)local_78 == 1) {
          FUN_140141128(DAT_14080b4e0,4);
        }
      }
      if ((int)local_78 != 0) {
        iVar3 = (int)local_78;
        if ((int)local_78 == 1) {
          FUN_140141128(lVar4,(longlong)local_a8[0]);
          iVar3 = (int)local_78;
        }
        if (iVar3 != 0) {
          if (local_40 != 0) {
            thunk_FUN_14014aa00();
            iVar3 = (int)local_78;
          }
          local_40 = 0;
          local_38 = local_38 & 0xffffffff;
          uVar5 = local_50 >> 0x20;
          local_50 = local_50 & 0xffffffff00000000;
          if (iVar3 == 2) {
            if ((local_48 != 0) &&
               (iVar3 = Ordinal_72(*(undefined8 *)
                                    (*(longlong *)(local_48 + 0x38) + (longlong)(int)uVar5 * 8)),
               iVar3 == 0)) {
              Ordinal_62(*(undefined8 *)
                          (*(longlong *)(local_48 + 0x38) + (longlong)local_50._4_4_ * 8));
            }
          }
          else if (iVar3 == 1) {
            FUN_1401405fc(local_68);
          }
          local_48 = 0;
          local_78 = local_78 & 0xffffffff00000000;
          local_68 = 0;
        }
      }
      thunk_FUN_14014aa00(lVar4);
      uVar5 = 1;
    }
    if (((int)local_78 != 0) && ((int)local_78 != 0)) {
      if (local_40 != 0) {
        thunk_FUN_14014aa00();
      }
      local_40 = 0;
      local_38 = local_38 & 0xffffffff;
      uVar1 = local_50 >> 0x20;
      local_50 = local_50 & 0xffffffff00000000;
      if ((int)local_78 == 2) {
        if ((local_48 != 0) &&
           (iVar3 = Ordinal_72(*(undefined8 *)
                                (*(longlong *)(local_48 + 0x38) + (longlong)(int)uVar1 * 8)),
           iVar3 == 0)) {
          Ordinal_62(*(undefined8 *)(*(longlong *)(local_48 + 0x38) + (longlong)local_50._4_4_ * 8))
          ;
        }
      }
      else if ((int)local_78 == 1) {
        FUN_1401405fc(local_68);
      }
      local_48 = 0;
      local_78 = local_78 & 0xffffffff00000000;
      local_68 = 0;
    }
    if (0xf < (ulonglong)local_98[3]) {
      if ((0xfff < local_98[3] + 1U) &&
         (0x1f < (local_98[0] - *(longlong *)(local_98[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return uVar5;
}



/* 1402cca30  FUN_1402cca30  size=1123 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] media-codec-image; 1123 bytes, 301 instrs, 45 branches; api: Ordinal_68
   (ZLIBWAPI.DLL), FUN_14014aa00, Ordinal_72 (ZLIBWAPI.DLL), Ordinal_62 (ZLIBWAPI.DLL); text:
   "Loading shader" "Can't allocate memory for loading for the shader binary "%s" "; callers: 1,
   callees: 11 */

undefined8 FUN_1402cca30(undefined4 *param_1,undefined8 *param_2,undefined8 param_3)

{
  ulonglong uVar1;
  char cVar2;
  int iVar3;
  undefined4 uVar4;
  void *_DstBuf;
  undefined8 uVar5;
  undefined1 auStackY_e8 [32];
  int local_b8;
  undefined4 local_b4;
  int local_b0 [2];
  longlong local_a8 [4];
  ulonglong local_88;
  FILE *local_78;
  undefined8 local_70;
  undefined8 local_68;
  undefined8 local_60;
  longlong local_58;
  longlong local_50;
  ulonglong local_48;
  undefined4 local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_e8;
  param_1[0x12] = param_1[0x12] & 0xf8000008;
  param_1[0x12] = param_1[0x12] | 8;
  *(undefined8 *)(param_1 + 0x16) = param_3;
  local_a8[1] = 0;
  local_a8[2] = 0;
  local_a8[3] = 0xf;
  local_a8[0] = 0;
  local_88 = 0;
  local_78 = (FILE *)0x0;
  local_70 = DAT_140d946d8;
  local_68 = DAT_140d946d8;
  local_50 = 0;
  local_48 = 0x27ff;
  local_40 = 0xffffffff;
  local_60 = 0;
  local_58 = 0;
  cVar2 = FUN_1402974f0(local_a8);
  iVar3 = (int)local_88;
  if (cVar2 == '\0') {
LAB_1402ccd92:
    param_1[0x12] = param_1[0x12] & 0xf8000004 | 4;
  }
  else {
    if ((int)local_88 != 0) {
      if ((int)local_88 == 2) {
        Ordinal_68(*(undefined8 *)(*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8),
                   &local_b8);
LAB_1402ccb26:
      }
      else if ((int)local_88 == 1) {
        fread(&local_b8,4,1,local_78);
        goto LAB_1402ccb26;
      }
      if ((int)local_88 != 0) {
        if ((int)local_88 == 2) {
          Ordinal_68(*(undefined8 *)(*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8),
                     &local_b4);
        }
        else if ((int)local_88 == 1) {
          fread(&local_b4,4,1,local_78);
        }
      }
    }
    _DstBuf = (void *)FUN_1400ca748((longlong)local_b8,&PTR_14062d8a0);
    if (_DstBuf == (void *)0x0) {
      if (0xf < (ulonglong)param_2[3]) {
        param_2 = (undefined8 *)*param_2;
      }
      FUN_14029dca0("Can\'t allocate memory for loading for the shader binary \"%s\"\n",param_2);
      iVar3 = 0;
      if ((int)local_88 != 0) {
        if (local_50 != 0) {
          thunk_FUN_14014aa00();
        }
        local_50 = 0;
        local_48 = local_48 & 0xffffffff;
        uVar1 = local_60 >> 0x20;
        local_60 = local_60 & 0xffffffff00000000;
        if ((int)local_88 == 2) {
          if ((local_58 != 0) &&
             (iVar3 = Ordinal_72(*(undefined8 *)
                                  (*(longlong *)(local_58 + 0x38) + (longlong)(int)uVar1 * 8)),
             iVar3 == 0)) {
            Ordinal_62(*(undefined8 *)
                        (*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8));
            local_58 = 0;
            local_88 = local_88 & 0xffffffff00000000;
            local_78 = (FILE *)0x0;
            iVar3 = 0;
            goto LAB_1402ccd92;
          }
        }
        else if ((int)local_88 == 1) {
          FUN_1401405fc(local_78);
        }
        local_58 = 0;
        local_88 = local_88 & 0xffffffff00000000;
        local_78 = (FILE *)0x0;
        iVar3 = 0;
      }
      goto LAB_1402ccd92;
    }
    if ((int)local_88 != 0) {
      if ((int)local_88 == 2) {
        Ordinal_68(*(undefined8 *)(*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8),
                   _DstBuf,local_b8);
LAB_1402ccc85:
      }
      else if ((int)local_88 == 1) {
        fread(_DstBuf,(longlong)local_b8,1,local_78);
        goto LAB_1402ccc85;
      }
      if ((int)local_88 != 0) {
        iVar3 = (int)local_88;
        if (local_50 != 0) {
          thunk_FUN_14014aa00();
          iVar3 = (int)local_88;
        }
        local_50 = 0;
        local_48 = local_48 & 0xffffffff;
        uVar1 = local_60 >> 0x20;
        local_60 = local_60 & 0xffffffff00000000;
        if (iVar3 == 2) {
          if ((local_58 != 0) &&
             (iVar3 = Ordinal_72(*(undefined8 *)
                                  (*(longlong *)(local_58 + 0x38) + (longlong)(int)uVar1 * 8)),
             iVar3 == 0)) {
            Ordinal_62(*(undefined8 *)
                        (*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8));
          }
        }
        else if (iVar3 == 1) {
          FUN_1401405fc(local_78);
        }
        local_58 = 0;
        local_88 = local_88 & 0xffffffff00000000;
        local_78 = (FILE *)0x0;
      }
    }
    uVar4 = (*DAT_1408021f8)();
    *param_1 = uVar4;
    (*DAT_140804598)(uVar4,local_b4,_DstBuf);
    thunk_FUN_14014aa00(_DstBuf);
    uVar4 = (*DAT_140802330)(*param_1,0x8b82,local_b0);
    if (local_b0[0] == 1) {
      (*DAT_1408026a0)(*param_1);
      cVar2 = FUN_1402cf990(param_1);
      if (cVar2 != '\0') {
        FUN_1402cf7b0(param_1);
        param_1[0x12] = param_1[0x12] & 0xffffff63;
        param_1[0x12] = param_1[0x12] | 1;
        *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) & 0xfe;
        FUN_1405d2430(param_1 + 0x10);
        uVar5 = 1;
        iVar3 = (int)local_88;
        goto LAB_1402ccda2;
      }
    }
    else {
      FUN_1402d22b0(uVar4,param_2);
      param_1[0x12] = param_1[0x12] & 0xf8000004;
      param_1[0x12] = param_1[0x12] | 4;
    }
    iVar3 = (int)local_88;
  }
  uVar5 = 0;
LAB_1402ccda2:
  if ((iVar3 != 0) && (iVar3 != 0)) {
    if (local_50 != 0) {
      thunk_FUN_14014aa00();
      iVar3 = (int)local_88;
    }
    local_50 = 0;
    local_48 = local_48 & 0xffffffff;
    uVar1 = local_60 >> 0x20;
    local_60 = local_60 & 0xffffffff00000000;
    if (iVar3 == 2) {
      if ((local_58 != 0) &&
         (iVar3 = Ordinal_72(*(undefined8 *)
                              (*(longlong *)(local_58 + 0x38) + (longlong)(int)uVar1 * 8)),
         iVar3 == 0)) {
        Ordinal_62(*(undefined8 *)(*(longlong *)(local_58 + 0x38) + (longlong)local_60._4_4_ * 8));
      }
    }
    else if (iVar3 == 1) {
      FUN_1401405fc(local_78);
    }
    local_58 = 0;
    local_88 = local_88 & 0xffffffff00000000;
    local_78 = (FILE *)0x0;
  }
  if (0xf < (ulonglong)local_a8[3]) {
    if ((0xfff < local_a8[3] + 1U) && (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar5;
}



/* 1402ccea0  FUN_1402ccea0  size=75 */

/* [analysis] engine; 75 bytes, 23 instrs, 2 branches; callers: 0, callees: 3 */

void FUN_1402ccea0(longlong param_1)

{
  longlong lVar1;
  
  if ((*(byte *)(param_1 + 0x48) & 4) == 0) {
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 0x10;
  }
  else {
    lVar1 = FUN_1402d2860();
    if (lVar1 != *(longlong *)(param_1 + 0x38)) {
      *(longlong *)(param_1 + 0x38) = lVar1;
      FUN_1402cc690(param_1);
      *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & 0xf8000008 | 8;
      FUN_1402cd450(param_1);
      return;
    }
  }
  return;
}



/* 1402ccf00  FUN_1402ccf00  size=64 */

/* [analysis] engine; 64 bytes, 19 instrs, 1 branches; callers: 8, callees: 3 */

undefined1 FUN_1402ccf00(longlong param_1)

{
  undefined1 uVar1;
  longlong lVar2;
  
  lVar2 = FUN_1402d2860();
  if (lVar2 == *(longlong *)(param_1 + 0x38)) {
    return 1;
  }
  *(longlong *)(param_1 + 0x38) = lVar2;
  FUN_1402cc690(param_1);
  *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & 0xf8000008;
  *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 8;
  uVar1 = FUN_1402cd450(param_1);
  return uVar1;
}



/* 1402ccf50  FUN_1402ccf50  size=1259 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 1259 bytes, 315 instrs, 40 branches; api: FUN_14014aa00,
   EnterCriticalSection (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 145, callees:
   17 */

ulonglong FUN_1402ccf50(longlong param_1,undefined8 *param_2,longlong *param_3,undefined8 param_4,
                       longlong param_5)

{
  ulonglong *puVar1;
  undefined4 *puVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  byte bVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *******pppppppuVar8;
  undefined8 uVar9;
  longlong lVar10;
  undefined4 *puVar11;
  ulonglong uVar12;
  longlong *plVar13;
  ulonglong uVar14;
  longlong lVar15;
  undefined4 uVar16;
  undefined1 auStackY_a8 [32];
  undefined8 *******local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  puVar11 = (undefined4 *)*param_3;
  uVar12 = param_3[1] - (longlong)puVar11 >> 5;
  if (3 < uVar12) {
    return local_40 & 0xffffffffffffff00;
  }
  *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) & 0xf8000008;
  *(uint *)(param_1 + 0x48) = *(uint *)(param_1 + 0x48) | 8;
  if (uVar12 != 0) {
    lVar6 = param_1 - (longlong)puVar11;
    do {
      uVar16 = puVar11[1];
      uVar3 = puVar11[2];
      uVar4 = puVar11[3];
      puVar2 = (undefined4 *)(lVar6 + 0x88 + (longlong)puVar11);
      *puVar2 = *puVar11;
      puVar2[1] = uVar16;
      puVar2[2] = uVar3;
      puVar2[3] = uVar4;
      uVar16 = puVar11[5];
      uVar3 = puVar11[6];
      uVar4 = puVar11[7];
      puVar2 = (undefined4 *)(lVar6 + 0x98 + (longlong)puVar11);
      *puVar2 = puVar11[4];
      puVar2[1] = uVar16;
      puVar2[2] = uVar3;
      puVar2[3] = uVar4;
      puVar11 = puVar11 + 8;
      uVar12 = uVar12 - 1;
    } while (uVar12 != 0);
  }
  lVar6 = DAT_140d94b48;
  puVar1 = param_2 + 2;
  if (0x7fffffffffffffffU - DAT_140d94b48 < *puVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar7 = &DAT_140d94b38;
  if (0xf < DAT_140d94b50) {
    puVar7 = DAT_140d94b38;
  }
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  local_60 = (undefined8 *******)0x0;
  uStack_58 = 0;
  uVar12 = DAT_140d94b48 + *puVar1;
  uVar14 = 0xf;
  pppppppuVar8 = &local_60;
  if (0xf < uVar12) {
    uVar14 = uVar12 | 0xf;
    if (uVar14 < 0x8000000000000000) {
      if (uVar14 < 0x16) {
        uVar14 = 0x16;
      }
    }
    else {
      uVar14 = 0x7fffffffffffffff;
    }
    pppppppuVar8 = (undefined8 *******)FUN_14001ae20(uVar14 + 1);
    local_60 = pppppppuVar8;
  }
  local_50 = uVar12;
  uStack_48 = uVar14;
  FUN_1405f3b80(pppppppuVar8,puVar7,lVar6);
  FUN_1405f3b80((longlong)pppppppuVar8 + lVar6,param_2);
  *(undefined1 *)((longlong)pppppppuVar8 + uVar12) = 0;
  FUN_14001b050(param_1 + 0x18,&local_60);
  if (0xf < uStack_48) {
    if ((0xfff < uStack_48 + 1) &&
       (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) goto LAB_1402cd41b;
    thunk_FUN_14014aa00();
  }
  uVar9 = FUN_1402d2860(param_1);
  *(undefined8 *)(param_1 + 0x38) = uVar9;
  if (param_5 != 0) {
    local_60 = (undefined8 *******)0x0;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(char *)(param_5 + lVar6) != '\0');
    FUN_14001ae90(&local_60,param_5);
    FUN_14001b050(param_1 + 0xe8,&local_60);
    if (0xf < uStack_48) {
      if ((0xfff < uStack_48 + 1) &&
         (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1]))))
      goto LAB_1402cd41b;
      thunk_FUN_14014aa00();
    }
  }
  if ((*(byte *)(param_1 + 0x10) & 1) == 0) {
    EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140da27d8);
    plVar13 = DAT_140da27c8;
    if (DAT_140da27c8 == DAT_140da27d0) {
      lVar6 = (longlong)DAT_140da27c8 - (longlong)DAT_140da27c0 >> 3;
      if (lVar6 == 0x1fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
        FUN_140019a30();
      }
      uVar12 = (longlong)DAT_140da27d0 - (longlong)DAT_140da27c0 >> 3;
      if (0x1fffffffffffffff - (uVar12 >> 1) < uVar12) {
        uVar14 = 0x1fffffffffffffff;
      }
      else {
        uVar12 = (uVar12 >> 1) + uVar12;
        uVar14 = lVar6 + 1U;
        if (lVar6 + 1U <= uVar12) {
          uVar14 = uVar12;
        }
        if (0x1fffffffffffffff < uVar14) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      lVar10 = FUN_14001ae20(uVar14 * 8);
      *(longlong *)(lVar10 + lVar6 * 8) = param_1;
      if (plVar13 == DAT_140da27c8) {
        lVar15 = (longlong)DAT_140da27c8 - (longlong)DAT_140da27c0;
        lVar6 = lVar10;
        plVar13 = DAT_140da27c0;
      }
      else {
        FUN_1405f3b80(lVar10,DAT_140da27c0,(longlong)plVar13 - (longlong)DAT_140da27c0);
        lVar15 = (longlong)DAT_140da27c8 - (longlong)plVar13;
        lVar6 = lVar10 + (lVar6 + 1) * 8;
      }
      uVar16 = FUN_1405f3b80(lVar6,plVar13,lVar15);
      FUN_140048b40(uVar16,lVar10);
    }
    else {
      *DAT_140da27c8 = param_1;
      DAT_140da27c8 = DAT_140da27c8 + 1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140da27d8);
    *(uint *)(param_1 + 0x10) = *(uint *)(param_1 + 0x10) | 1;
  }
  if (DAT_140807c22._1_1_ == '\0') {
LAB_1402cd361:
    *(undefined8 *)(param_1 + 0x58) = param_4;
    bVar5 = FUN_1402cd450(param_1);
    if (bVar5 != 0) goto LAB_1402cd2ff;
    uStack_58 = 0;
    local_50 = 0;
    uStack_48 = 0xf;
    local_60 = (undefined8 *******)0x0;
    FUN_14028a6d0(0,param_1 + 0x18,&local_60);
    pppppppuVar8 = &local_60;
    if (0xf < uStack_48) {
      pppppppuVar8 = local_60;
    }
    FUN_140019160(&DAT_1407fb8a8,pppppppuVar8);
    if (uStack_48 < 0x10) goto LAB_1402cd2ff;
    if ((0xfff < uStack_48 + 1) &&
       (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
LAB_1402cd41b:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  else {
    uVar16 = FUN_1402cf040(param_1,&local_60);
    lVar6 = FUN_140295bd0(uVar16,&local_60);
    if ((lVar6 == DAT_140d946d8) || (lVar6 < *(longlong *)(param_1 + 0x38))) {
      if (0xf < uStack_48) {
        if ((0xfff < uStack_48 + 1) &&
           (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1]))))
        goto LAB_1402cd3fc;
        thunk_FUN_14014aa00();
      }
      goto LAB_1402cd361;
    }
    bVar5 = FUN_1402cca30(param_1,&local_60,param_4);
    if (uStack_48 < 0x10) goto LAB_1402cd2ff;
    if ((0xfff < uStack_48 + 1) &&
       (0x1f < (ulonglong)((longlong)local_60 + (-8 - (longlong)local_60[-1])))) {
LAB_1402cd3fc:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
  }
  thunk_FUN_14014aa00();
LAB_1402cd2ff:
  return (ulonglong)bVar5;
}



/* 1402cd450  FUN_1402cd450  size=5194 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] win32-platform; 5194 bytes, 1247 instrs, 139 branches; api: FUN_1400a3b40,
   FUN_14014aa00, EnterCriticalSection (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); text:
   "Loading shader "%s" " "Loading shader "%s" (defines: %s) " "#auto_version" "#uniform_block" "
   #define " "#auto_defines"; callers: 88, callees: 26 */

bool FUN_1402cd450(undefined4 *param_1)

{
  ulonglong uVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  char cVar5;
  byte bVar6;
  int iVar7;
  int iVar8;
  undefined4 uVar9;
  undefined8 *puVar10;
  longlong lVar11;
  undefined8 *****pppppuVar12;
  longlong *plVar13;
  undefined8 *****pppppuVar14;
  longlong lVar15;
  longlong lVar16;
  ulonglong uVar17;
  byte bVar18;
  ulonglong uVar19;
  ulonglong uVar20;
  bool bVar21;
  undefined4 extraout_XMM0_Da;
  undefined4 extraout_XMM0_Da_00;
  undefined4 extraout_XMM0_Da_01;
  undefined4 extraout_XMM0_Da_02;
  undefined4 extraout_XMM0_Da_03;
  undefined1 auStackY_178 [32];
  undefined8 *****local_148;
  int local_140;
  int local_13c;
  int local_138;
  int local_134;
  undefined8 *****local_130;
  undefined8 uStack_128;
  ulonglong local_120;
  ulonglong uStack_118;
  undefined8 *****local_110;
  undefined8 uStack_108;
  ulonglong local_100;
  ulonglong local_f8;
  undefined8 *****local_f0;
  undefined8 uStack_e8;
  ulonglong local_e0;
  ulonglong uStack_d8;
  undefined8 *****local_d0;
  longlong lStack_c8;
  longlong local_c0;
  ulonglong uStack_b8;
  undefined8 *****local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulonglong uStack_98;
  longlong local_90 [4];
  undefined8 local_70;
  undefined4 local_68;
  undefined2 local_64;
  undefined1 local_62;
  ulonglong local_60;
  
  local_60 = DAT_140759980 ^ (ulonglong)auStackY_178;
  uStack_a8 = 0;
  local_a0 = 0;
  uStack_98 = 0xf;
  local_b0 = (undefined8 *****)0x0;
  FUN_14028a6d0(0,param_1 + 6,&local_b0);
  if (*(longlong *)(param_1 + 0x3e) == 0) {
    pppppuVar14 = &local_b0;
    if (0xf < uStack_98) {
      pppppuVar14 = local_b0;
    }
    FUN_14029dec0("Loading shader \"%s\"\n",pppppuVar14);
  }
  else {
    plVar13 = (longlong *)(param_1 + 0x3a);
    if (0xf < *(ulonglong *)(param_1 + 0x40)) {
      plVar13 = (longlong *)*plVar13;
    }
    pppppuVar14 = &local_b0;
    if (0xf < uStack_98) {
      pppppuVar14 = local_b0;
    }
    FUN_14029dec0("Loading shader \"%s\" (defines: %s)\n",pppppuVar14,plVar13);
  }
  param_1[4] = param_1[4] | 0x80;
  *(undefined8 *)(param_1 + 0x18) = 0;
  puVar10 = (undefined8 *)(param_1 + 0x1a);
  *(undefined8 *)(param_1 + 0x1e) = 0;
  if (0xf < *(ulonglong *)(param_1 + 0x20)) {
    puVar10 = (undefined8 *)*puVar10;
  }
  *(undefined1 *)puVar10 = 0;
  uStack_108 = 0;
  local_100 = 0;
  local_f8 = 0xf;
  local_110 = (undefined8 *****)0x0;
  cVar5 = FUN_1402ce8b0(param_1,param_1 + 6);
  if (cVar5 == '\0') {
    param_1[0x12] = param_1[0x12] & 0xf8000004;
    param_1[0x12] = param_1[0x12] | 4;
    bVar21 = false;
  }
  else {
    FUN_140030720(&local_110,0);
    pppppuVar14 = &local_110;
    if (0xf < local_f8) {
      pppppuVar14 = local_110;
    }
    if (((0xc < local_100) &&
        (lVar15 = local_100 + (longlong)pppppuVar14,
        lVar11 = thunk_FUN_1400a3b40(pppppuVar14,lVar15,"#auto_version",0xd), lVar11 != lVar15)) &&
       (lVar11 - (longlong)pppppuVar14 != -1)) {
      puVar10 = &DAT_1407eccf0;
      if (0xf < DAT_1407ecd08) {
        puVar10 = DAT_1407eccf0;
      }
      FUN_1400486f0(&local_110,lVar11 - (longlong)pppppuVar14,0xd,puVar10);
    }
    lVar11 = 0;
    while( true ) {
      local_70 = 0x6d726f66696e7523;
      local_68 = 0x6f6c625f;
      local_64 = 0x6b63;
      local_62 = 0;
      uVar19 = 0xffffffffffffffff;
      do {
        uVar20 = uVar19 + 1;
        lVar15 = uVar19 + 0x21;
        uVar19 = uVar20;
      } while (*(char *)((longlong)local_90 + lVar15) != '\0');
      pppppuVar14 = &local_110;
      if (0xf < local_f8) {
        pppppuVar14 = local_110;
      }
      if (local_100 < uVar20) break;
      if (uVar20 == 0) {
        uVar19 = 0;
      }
      else {
        lVar16 = local_100 + (longlong)pppppuVar14;
        lVar15 = thunk_FUN_1400a3b40(pppppuVar14,lVar16,&local_70);
        if ((lVar15 == lVar16) ||
           (uVar19 = lVar15 - (longlong)pppppuVar14, uVar19 == 0xffffffffffffffff)) break;
      }
      if (local_100 < uVar19) {
                    /* WARNING: Subroutine does not return */
        FUN_14001a020();
      }
      uVar20 = 0xe;
      if (local_100 - uVar19 < 0xe) {
        uVar20 = local_100 - uVar19;
      }
      pppppuVar14 = &local_110;
      if (0xf < local_f8) {
        pppppuVar14 = local_110;
      }
      uVar17 = local_100 - uVar20;
      FUN_1405f3b80((longlong)pppppuVar14 + uVar19,uVar20 + (longlong)pppppuVar14 + uVar19,
                    (uVar17 - uVar19) + 1);
      local_100 = uVar17;
      if (lVar11 == 0) {
        if (*(longlong *)(param_1 + 0x24) != 0) {
          lVar15 = -1;
          do {
            lVar15 = lVar15 + 1;
          } while (*(char *)(*(longlong *)(param_1 + 0x24) + lVar15) != '\0');
          FUN_140019750(&local_110,uVar19);
        }
        if (*(longlong *)(param_1 + 0x2c) != 0) {
          lVar15 = -1;
          do {
            lVar15 = lVar15 + 1;
          } while (*(char *)(*(longlong *)(param_1 + 0x2c) + lVar15) != '\0');
          FUN_140019750(&local_110,uVar19);
        }
        if (*(longlong *)(param_1 + 0x34) != 0) {
          lVar15 = -1;
          do {
            lVar15 = lVar15 + 1;
          } while (*(char *)(*(longlong *)(param_1 + 0x34) + lVar15) != '\0');
          FUN_140019750(&local_110,uVar19);
        }
      }
      lVar11 = lVar11 + 1;
    }
    lStack_c8 = 0;
    local_c0 = 0;
    uStack_b8 = 0xf;
    local_d0 = (undefined8 *****)0x0;
    if (*(longlong *)(param_1 + 0x3e) != 0) {
      pppppuVar14 = (undefined8 *****)(param_1 + 0x3a);
      if (&local_d0 != (undefined8 ******)pppppuVar14) {
        if (0xf < *(ulonglong *)(param_1 + 0x40)) {
          pppppuVar14 = (undefined8 *****)*pppppuVar14;
        }
        FUN_140019160(&local_d0,pppppuVar14);
      }
      local_90[2] = 9;
      local_90[3] = 0xf;
      local_90[0] = 0x656e69666564230a;
      local_90[1] = 0x20;
      uStack_128 = 0;
      local_120 = 1;
      uStack_118 = 0xf;
      local_130 = (undefined8 *****)0x2c;
      FUN_140435670(&local_d0,&local_130);
      if (0xf < uStack_118) {
        if ((0xfff < uStack_118 + 1) &&
           (0x1f < (ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_120 = 0;
      uStack_118 = 0xf;
      local_130 = (undefined8 *****)((ulonglong)local_130 & 0xffffffffffffff00);
      if (0xf < (ulonglong)local_90[3]) {
        if ((0xfff < local_90[3] + 1U) &&
           (0x1f < (local_90[0] - *(longlong *)(local_90[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      lVar11 = local_c0;
      if (0x7fffffffffffffffU - local_c0 < 8) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      pppppuVar14 = &local_d0;
      if (0xf < uStack_b8) {
        pppppuVar14 = local_d0;
      }
      local_130 = (undefined8 *****)0x0;
      uStack_128 = 0;
      local_120 = 0;
      uStack_118 = 0;
      uVar19 = local_c0 + 8;
      uVar20 = 0xf;
      pppppuVar12 = &local_130;
      if (0xf < uVar19) {
        uVar20 = uVar19 | 0xf;
        if (uVar20 < 0x8000000000000000) {
          if (uVar20 < 0x16) {
            uVar20 = 0x16;
          }
        }
        else {
          uVar20 = 0x7fffffffffffffff;
        }
        pppppuVar12 = (undefined8 *****)FUN_14001ae20(uVar20 + 1);
        local_130 = pppppuVar12;
      }
      local_120 = uVar19;
      uStack_118 = uVar20;
      *pppppuVar12 = (undefined8 ****)0x20656e6966656423;
      FUN_1405f3b80(pppppuVar12 + 1,pppppuVar14,lVar11);
      *(undefined1 *)((longlong)pppppuVar12 + uVar19) = 0;
      plVar13 = (longlong *)FUN_14001a5f0(&local_130,&DAT_140673548);
      pppppuVar14 = (undefined8 *****)*plVar13;
      lVar11 = plVar13[1];
      lVar15 = plVar13[2];
      uVar19 = plVar13[3];
      plVar13[2] = 0;
      plVar13[3] = 0xf;
      *(undefined1 *)plVar13 = 0;
      if (0xf < uStack_b8) {
        if ((0xfff < uStack_b8 + 1) &&
           (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_d0 = pppppuVar14;
      lStack_c8 = lVar11;
      local_c0 = lVar15;
      uStack_b8 = uVar19;
      if (0xf < uStack_118) {
        if ((0xfff < uStack_118 + 1) &&
           (0x1f < (ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    pppppuVar14 = &local_110;
    if (0xf < local_f8) {
      pppppuVar14 = local_110;
    }
    if (((local_100 < 0xd) ||
        (lVar15 = local_100 + (longlong)pppppuVar14,
        lVar11 = thunk_FUN_1400a3b40(pppppuVar14,lVar15), lVar11 == lVar15)) ||
       (lVar11 = lVar11 - (longlong)pppppuVar14, local_70 = lVar11, lVar11 == -1)) {
      FUN_14029dca0("Can\'t find \'#auto_defines\' directive\n");
      param_1[0x12] = param_1[0x12] & 0xf8000004;
      param_1[0x12] = param_1[0x12] | 4;
      bVar21 = false;
    }
    else {
      uStack_e8 = 0;
      local_e0 = 0;
      uStack_d8 = 0xf;
      local_f0 = (undefined8 *****)0x0;
      if (DAT_140807c24 == '\0') {
        EnterCriticalSection((LPCRITICAL_SECTION)&DAT_140da2800);
      }
      uVar20 = uStack_d8;
      uVar19 = local_100;
      local_13c = 0;
      local_138 = 0;
      local_140 = 0;
      pppppuVar14 = &local_110;
      if (0xf < local_f8) {
        pppppuVar14 = local_110;
      }
      if (uStack_d8 < local_100) {
        if (0x7fffffffffffffff < local_100) goto LAB_1402ce876;
        uVar17 = local_100 | 0xf;
        if (uVar17 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uStack_d8 >> 1) < uStack_d8) {
            uVar17 = 0x7fffffffffffffff;
          }
          else {
            uVar1 = uStack_d8 + (uStack_d8 >> 1);
            if (uVar17 < uVar1) {
              uVar17 = uVar1;
            }
          }
        }
        else {
          uVar17 = 0x7fffffffffffffff;
        }
        pppppuVar12 = (undefined8 *****)FUN_14001ae20(uVar17 + 1);
        local_e0 = uVar19;
        uStack_d8 = uVar17;
        FUN_1405f3b80(pppppuVar12,pppppuVar14,uVar19);
        *(undefined1 *)((longlong)pppppuVar12 + uVar19) = 0;
        if (0xf < uVar20) {
          if ((0xfff < uVar20 + 1) &&
             (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1]))))
          goto LAB_1402ce84c;
          thunk_FUN_14014aa00();
        }
        local_f0 = pppppuVar12;
      }
      else {
        pppppuVar12 = &local_f0;
        if (0xf < uStack_d8) {
          pppppuVar12 = local_f0;
        }
        local_e0 = local_100;
        FUN_1405f3b80(pppppuVar12,pppppuVar14,local_100);
        *(undefined1 *)(uVar19 + (longlong)pppppuVar12) = 0;
      }
      lVar15 = local_c0;
      if (0x7fffffffffffffffU - local_c0 < 0x10) {
LAB_1402ce876:
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      pppppuVar14 = &local_d0;
      if (0xf < uStack_b8) {
        pppppuVar14 = local_d0;
      }
      local_130 = (undefined8 *****)0x0;
      uStack_128 = 0;
      uVar19 = local_c0 + 0x10;
      uVar20 = 0xf;
      pppppuVar12 = &local_130;
      if (0xf < uVar19) {
        uVar20 = uVar19 | 0xf;
        if (uVar20 < 0x8000000000000000) {
          if (uVar20 < 0x16) {
            uVar20 = 0x16;
          }
        }
        else {
          uVar20 = 0x7fffffffffffffff;
        }
        pppppuVar12 = (undefined8 *****)FUN_14001ae20(uVar20 + 1);
        local_130 = pppppuVar12;
      }
      local_120 = uVar19;
      uStack_118 = uVar20;
      FUN_1405f3b80(pppppuVar12,pppppuVar14,lVar15);
      builtin_strncpy((char *)(lVar15 + (longlong)pppppuVar12),"#define _VERTEX_",0x10);
      *(undefined1 *)((longlong)pppppuVar12 + uVar19) = 0;
      FUN_1400486f0(&local_f0,lVar11);
      if (0xf < uStack_118) {
        if ((0xfff < uStack_118 + 1) &&
           (0x1f < (ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1]))))
        goto LAB_1402ce84c;
        thunk_FUN_14014aa00();
      }
      local_148 = &local_f0;
      if (0xf < uStack_d8) {
        local_148 = local_f0;
      }
      iVar7 = (*DAT_140802208)(0x8b31);
      local_134 = iVar7;
      (*DAT_140802488)(iVar7,1,&local_148);
      (*DAT_1408021e0)(iVar7);
      uVar20 = uStack_d8;
      uVar19 = local_100;
      pppppuVar14 = &local_110;
      if (0xf < local_f8) {
        pppppuVar14 = local_110;
      }
      if (uStack_d8 < local_100) {
        if (0x7fffffffffffffff < local_100) goto LAB_1402ce876;
        uVar17 = local_100 | 0xf;
        if (uVar17 < 0x8000000000000000) {
          if (0x7fffffffffffffff - (uStack_d8 >> 1) < uStack_d8) {
            uVar17 = 0x7fffffffffffffff;
          }
          else {
            uVar1 = (uStack_d8 >> 1) + uStack_d8;
            if (uVar17 < uVar1) {
              uVar17 = uVar1;
            }
          }
        }
        else {
          uVar17 = 0x7fffffffffffffff;
        }
        pppppuVar12 = (undefined8 *****)FUN_14001ae20(uVar17 + 1);
        local_e0 = uVar19;
        uStack_d8 = uVar17;
        FUN_1405f3b80(pppppuVar12,pppppuVar14,uVar19);
        *(undefined1 *)((longlong)pppppuVar12 + uVar19) = 0;
        if (0xf < uVar20) {
          if ((0xfff < uVar20 + 1) &&
             (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1]))))
          goto LAB_1402ce84c;
          thunk_FUN_14014aa00();
        }
        local_f0 = pppppuVar12;
      }
      else {
        pppppuVar12 = &local_f0;
        if (0xf < uStack_d8) {
          pppppuVar12 = local_f0;
        }
        local_e0 = local_100;
        FUN_1405f3b80(pppppuVar12,pppppuVar14,local_100);
        *(undefined1 *)(uVar19 + (longlong)pppppuVar12) = 0;
      }
      lVar15 = local_c0;
      if (0x7fffffffffffffffU - local_c0 < 0x12) goto LAB_1402ce876;
      pppppuVar14 = &local_d0;
      if (0xf < uStack_b8) {
        pppppuVar14 = local_d0;
      }
      local_130 = (undefined8 *****)0x0;
      uStack_128 = 0;
      uVar19 = local_c0 + 0x12;
      uVar20 = 0xf;
      pppppuVar12 = &local_130;
      if (0xf < uVar19) {
        uVar20 = uVar19 | 0xf;
        if (uVar20 < 0x8000000000000000) {
          if (uVar20 < 0x16) {
            uVar20 = 0x16;
          }
        }
        else {
          uVar20 = 0x7fffffffffffffff;
        }
        pppppuVar12 = (undefined8 *****)FUN_14001ae20(uVar20 + 1);
        local_130 = pppppuVar12;
      }
      local_120 = uVar19;
      uStack_118 = uVar20;
      FUN_1405f3b80(pppppuVar12,pppppuVar14,lVar15);
      builtin_strncpy((char *)(lVar15 + (longlong)pppppuVar12),"#define _FRAGMEN",0x10);
      *(undefined2 *)(lVar15 + 0x10 + (longlong)pppppuVar12) = 0x5f54;
      *(undefined1 *)((longlong)pppppuVar12 + uVar19) = 0;
      FUN_1400486f0(&local_f0,lVar11);
      if (0xf < uStack_118) {
        if ((0xfff < uStack_118 + 1) &&
           (0x1f < (ulonglong)((longlong)local_130 + (-8 - (longlong)local_130[-1])))) {
LAB_1402ce84c:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_148 = &local_f0;
      if (0xf < uStack_d8) {
        local_148 = local_f0;
      }
      iVar7 = (*DAT_140802208)(0x8b30);
      (*DAT_140802488)(iVar7,1,&local_148,0);
      (*DAT_1408021e0)(iVar7);
      pppppuVar14 = &local_110;
      if (0xf < local_f8) {
        pppppuVar14 = local_110;
      }
      if (((9 < local_100) &&
          (lVar11 = (longlong)pppppuVar14 + local_100,
          lVar15 = thunk_FUN_1400a3b40(pppppuVar14,lVar11,"_GEOMETRY_",10), lVar15 != lVar11)) &&
         (lVar15 - (longlong)pppppuVar14 != -1)) {
        param_1[4] = param_1[4] | 2;
        pppppuVar14 = &local_110;
        if (0xf < local_f8) {
          pppppuVar14 = local_110;
        }
        FUN_140019160(&local_f0,pppppuVar14,local_100);
        lVar11 = local_c0;
        if (0x7fffffffffffffffU - local_c0 < 0x12) goto LAB_1402ce876;
        pppppuVar14 = &local_d0;
        if (0xf < uStack_b8) {
          pppppuVar14 = local_d0;
        }
        local_130 = (undefined8 *****)0x0;
        uStack_128 = 0;
        uVar19 = local_c0 + 0x12;
        uVar20 = 0xf;
        pppppuVar12 = &local_130;
        if (0xf < uVar19) {
          uVar20 = uVar19 | 0xf;
          if (uVar20 < 0x8000000000000000) {
            if (uVar20 < 0x16) {
              uVar20 = 0x16;
            }
          }
          else {
            uVar20 = 0x7fffffffffffffff;
          }
          pppppuVar12 = (undefined8 *****)FUN_14001ae20(uVar20 + 1);
          local_130 = pppppuVar12;
        }
        local_120 = uVar19;
        uStack_118 = uVar20;
        FUN_1405f3b80(pppppuVar12,pppppuVar14,lVar11);
        builtin_strncpy((char *)((longlong)pppppuVar12 + lVar11),"#define _GEOMETR",0x10);
        *(undefined2 *)((longlong)pppppuVar12 + lVar11 + 0x10) = 0x5f59;
        *(undefined1 *)((longlong)pppppuVar12 + uVar19) = 0;
        pppppuVar14 = &local_130;
        if (0xf < uStack_118) {
          pppppuVar14 = local_130;
        }
        FUN_1400486f0(&local_f0,local_70,0xd,pppppuVar14);
        if (0xf < uStack_118) {
          FUN_14001b750(&local_130,local_130);
        }
        local_148 = &local_f0;
        if (0xf < uStack_d8) {
          local_148 = local_f0;
        }
        iVar8 = (*DAT_140802208)(0x8dd9);
        local_13c = iVar8;
        (*DAT_140802488)(iVar8,1,&local_148,0);
        (*DAT_1408021e0)(iVar8);
      }
      pppppuVar14 = &local_110;
      if (0xf < local_f8) {
        pppppuVar14 = local_110;
      }
      if (((0xd < local_100) &&
          (lVar11 = (longlong)pppppuVar14 + local_100,
          lVar15 = thunk_FUN_1400a3b40(pppppuVar14,lVar11,"_TESS_CONTROL_",0xe), lVar15 != lVar11))
         && (lVar15 - (longlong)pppppuVar14 != -1)) {
        param_1[4] = param_1[4] | 0x20;
        pppppuVar14 = &local_110;
        if (0xf < local_f8) {
          pppppuVar14 = local_110;
        }
        FUN_140019160(&local_f0,pppppuVar14,local_100);
        lVar11 = local_c0;
        if (0x7fffffffffffffffU - local_c0 < 0x16) goto LAB_1402ce876;
        pppppuVar14 = &local_d0;
        if (0xf < uStack_b8) {
          pppppuVar14 = local_d0;
        }
        local_130 = (undefined8 *****)0x0;
        uStack_128 = 0;
        uVar19 = local_c0 + 0x16;
        uVar20 = 0xf;
        pppppuVar12 = &local_130;
        if (0xf < uVar19) {
          uVar20 = uVar19 | 0xf;
          if (uVar20 < 0x8000000000000000) {
            if (uVar20 < 0x16) {
              uVar20 = 0x16;
            }
          }
          else {
            uVar20 = 0x7fffffffffffffff;
          }
          pppppuVar12 = (undefined8 *****)FUN_14001ae20(uVar20 + 1);
          local_130 = pppppuVar12;
        }
        local_120 = uVar19;
        uStack_118 = uVar20;
        FUN_1405f3b80(pppppuVar12,pppppuVar14,lVar11);
        builtin_strncpy((char *)(lVar11 + (longlong)pppppuVar12),"#define _TESS_CO",0x10);
        *(undefined4 *)(lVar11 + 0x10 + (longlong)pppppuVar12) = 0x4f52544e;
        *(undefined2 *)(lVar11 + 0x14 + (longlong)pppppuVar12) = 0x5f4c;
        *(undefined1 *)((longlong)pppppuVar12 + uVar19) = 0;
        pppppuVar14 = &local_130;
        if (0xf < uStack_118) {
          pppppuVar14 = local_130;
        }
        FUN_1400486f0(&local_f0,local_70,0xd,pppppuVar14);
        if (0xf < uStack_118) {
          FUN_14001b750(&local_130,local_130);
        }
        local_148 = &local_f0;
        if (0xf < uStack_d8) {
          local_148 = local_f0;
        }
        iVar8 = (*DAT_140802208)(0x8e88);
        local_138 = iVar8;
        (*DAT_140802488)(iVar8,1,&local_148,0);
        (*DAT_1408021e0)(iVar8);
      }
      pppppuVar14 = &local_110;
      if (0xf < local_f8) {
        pppppuVar14 = local_110;
      }
      if (((local_100 < 0x11) ||
          (lVar11 = (longlong)pppppuVar14 + local_100,
          lVar15 = thunk_FUN_1400a3b40(pppppuVar14,lVar11,"_TESS_EVALUATION_",0x11),
          lVar15 == lVar11)) || (lVar15 - (longlong)pppppuVar14 == -1)) {
        iVar8 = local_140;
      }
      else {
        param_1[4] = param_1[4] | 0x40;
        pppppuVar14 = &local_110;
        if (0xf < local_f8) {
          pppppuVar14 = local_110;
        }
        FUN_140019160(&local_f0,pppppuVar14,local_100);
        lVar11 = local_c0;
        if (0x7fffffffffffffffU - local_c0 < 0x19) goto LAB_1402ce876;
        pppppuVar14 = &local_d0;
        if (0xf < uStack_b8) {
          pppppuVar14 = local_d0;
        }
        local_130 = (undefined8 *****)0x0;
        uStack_128 = 0;
        uVar19 = local_c0 + 0x19;
        uVar20 = 0xf;
        pppppuVar12 = &local_130;
        if (0xf < uVar19) {
          uVar20 = uVar19 | 0xf;
          if (uVar20 < 0x8000000000000000) {
            if (uVar20 < 0x16) {
              uVar20 = 0x16;
            }
          }
          else {
            uVar20 = 0x7fffffffffffffff;
          }
          pppppuVar12 = (undefined8 *****)FUN_14001ae20(uVar20 + 1);
          local_130 = pppppuVar12;
        }
        local_120 = uVar19;
        uStack_118 = uVar20;
        FUN_1405f3b80(pppppuVar12,pppppuVar14,lVar11);
        builtin_strncpy((char *)((longlong)pppppuVar12 + lVar11),"#define _TESS_EV",0x10);
        *(undefined8 *)((longlong)pppppuVar12 + lVar11 + 0x10) = 0x4e4f495441554c41;
        *(undefined1 *)((longlong)pppppuVar12 + lVar11 + 0x18) = 0x5f;
        *(undefined1 *)((longlong)pppppuVar12 + uVar19) = 0;
        pppppuVar14 = &local_130;
        if (0xf < uStack_118) {
          pppppuVar14 = local_130;
        }
        FUN_1400486f0(&local_f0,local_70,0xd,pppppuVar14);
        if (0xf < uStack_118) {
          FUN_14001b750(&local_130,local_130);
        }
        local_148 = &local_f0;
        if (0xf < uStack_d8) {
          local_148 = local_f0;
        }
        iVar8 = (*DAT_140802208)(0x8e87);
        (*DAT_140802488)(iVar8,1,&local_148,0);
        (*DAT_1408021e0)(iVar8);
      }
      uVar9 = (*DAT_1408021f8)();
      iVar4 = local_134;
      *param_1 = uVar9;
      (*DAT_1408021a0)(uVar9,local_134);
      (*DAT_1408021a0)(*param_1,iVar7);
      iVar2 = local_13c;
      if ((*(byte *)(param_1 + 4) & 2) != 0) {
        (*DAT_1408021a0)(*param_1,local_13c);
      }
      iVar3 = local_138;
      if ((*(byte *)(param_1 + 4) & 0x20) != 0) {
        (*DAT_1408021a0)(*param_1,local_138);
      }
      if ((*(byte *)(param_1 + 4) & 0x40) != 0) {
        (*DAT_1408021a0)(*param_1,iVar8);
      }
      if (DAT_140807c22._1_1_ != '\0') {
        (*DAT_1408045b8)(*param_1,0x8257,1);
      }
      uVar9 = (*DAT_140802460)();
      if (DAT_140807c37 != '\0') {
        uVar9 = (*DAT_140805548)(0x82e2,*param_1,0xffffffff);
      }
      bVar6 = FUN_1402d2400(uVar9,&local_b0,iVar4);
      cVar5 = FUN_1402d2400(extraout_XMM0_Da,&local_b0,iVar7);
      bVar18 = 0;
      if (cVar5 == '\0') {
        bVar18 = bVar6 ^ 1;
      }
      uVar9 = extraout_XMM0_Da_00;
      if (((*(byte *)(param_1 + 4) & 2) != 0) &&
         (cVar5 = FUN_1402d2400(0,&local_b0,iVar2), uVar9 = extraout_XMM0_Da_01, cVar5 != '\0')) {
        bVar18 = 0;
      }
      bVar6 = 0;
      if (((*(byte *)(param_1 + 4) & 0x20) != 0) &&
         (cVar5 = FUN_1402d2400(uVar9,&local_b0,iVar3), uVar9 = extraout_XMM0_Da_02, cVar5 != '\0'))
      {
        bVar18 = bVar6;
      }
      if (((*(byte *)(param_1 + 4) & 0x40) != 0) &&
         (cVar5 = FUN_1402d2400(uVar9,&local_b0,iVar8), uVar9 = extraout_XMM0_Da_03, cVar5 != '\0'))
      {
        bVar18 = bVar6;
      }
      cVar5 = FUN_1402d22b0(uVar9,&local_b0);
      if (cVar5 == '\0') {
        bVar6 = bVar18;
      }
      if (local_134 != 0) {
        (*DAT_140802238)(local_134);
      }
      if (iVar7 != 0) {
        (*DAT_140802238)(iVar7);
      }
      if (iVar2 != 0) {
        (*DAT_140802238)(iVar2);
      }
      if (iVar3 != 0) {
        (*DAT_140802238)(iVar3);
      }
      if (iVar8 != 0) {
        (*DAT_140802238)(iVar8);
      }
      cVar5 = '\0';
      if (bVar6 != 0) {
        (*DAT_1408026a0)(*param_1);
        cVar5 = FUN_1402cf990(param_1);
        FUN_1402cf7b0(param_1);
        if ((cVar5 != '\0') && (DAT_140807c22._1_1_ != '\0')) {
          FUN_1402cf040(param_1,local_90);
          FUN_1402cc720(param_1,local_90);
          FUN_14001b7b0(local_90);
        }
      }
      if (DAT_140807c24 == '\0') {
        LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_140da2800);
      }
      bVar21 = cVar5 != '\0';
      if (bVar21) {
        param_1[0x12] = param_1[0x12] & 0xffffff63;
        param_1[0x12] = param_1[0x12] | 1;
        *(byte *)(param_1 + 0x13) = *(byte *)(param_1 + 0x13) & 0xfe;
        FUN_1405d2430();
      }
      else {
        FUN_140298870(&DAT_140d95058,&local_110);
        param_1[0x12] = param_1[0x12] & 0xf8000004 | 4;
      }
      if (0xf < uStack_d8) {
        if ((0xfff < uStack_d8 + 1) &&
           (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_e0 = 0;
      uStack_d8 = 0xf;
      local_f0 = (undefined8 *****)((ulonglong)local_f0 & 0xffffffffffffff00);
    }
    if (0xf < uStack_b8) {
      if ((0xfff < uStack_b8 + 1) &&
         (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_c0 = 0;
    uStack_b8 = 0xf;
    local_d0 = (undefined8 *****)((ulonglong)local_d0 & 0xffffffffffffff00);
  }
  if (0xf < local_f8) {
    if ((0xfff < local_f8 + 1) &&
       (0x1f < (ulonglong)((longlong)local_110 + (-8 - (longlong)local_110[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_100 = 0;
  local_f8 = 0xf;
  local_110 = (undefined8 *****)((ulonglong)local_110 & 0xffffffffffffff00);
  if (0xf < uStack_98) {
    if ((0xfff < uStack_98 + 1) &&
       (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return bVar21;
}



/* 1402ce8b0  FUN_1402ce8b0  size=1913 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 1913 bytes, 475 instrs, 63 branches; api: FUN_1400a3b40, FUN_1400a3850,
   FUN_14014aa00; text: "#include" "The #include directive must be first in the line " "Can't find
   auto define: %s " "Can't find open or closing quote " in the #include directive "; callers: 2,
   callees: 13 */

undefined1 FUN_1402ce8b0(longlong param_1,undefined8 param_2,undefined8 *param_3)

{
  char cVar1;
  longlong lVar2;
  longlong lVar3;
  char *******pppppppcVar4;
  ulonglong uVar5;
  longlong lVar6;
  undefined8 *puVar7;
  undefined8 *******pppppppuVar8;
  ulonglong uVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  undefined4 uVar12;
  undefined1 auStackY_f8 [32];
  undefined8 local_b0;
  undefined8 *******local_a8;
  undefined8 uStack_a0;
  ulonglong local_98;
  ulonglong uStack_90;
  char *******local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  ulonglong local_70;
  undefined8 *******local_68;
  undefined8 uStack_60;
  longlong local_58;
  ulonglong local_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  local_b0 = param_1;
  cVar1 = FUN_1402956a0(param_2,param_3);
  if (cVar1 == '\0') {
    return 0;
  }
  uStack_80 = 0;
  local_78 = 0;
  local_70 = 0xf;
  local_88 = (char *******)0x0;
  uStack_60 = 0;
  local_58 = 0;
  local_50 = 0xf;
  local_68 = (undefined8 *******)0x0;
  uVar10 = 0;
LAB_1402ce940:
  uVar5 = param_3[2];
  puVar7 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar7 = (undefined8 *)*param_3;
  }
  if ((((uVar5 < 8) || (uVar5 - 8 < uVar10)) ||
      (lVar2 = thunk_FUN_1400a3b40((longlong)puVar7 + uVar10,uVar5 + (longlong)puVar7),
      lVar2 == uVar5 + (longlong)puVar7)) ||
     (uVar10 = lVar2 - (longlong)puVar7, uVar10 == 0xffffffffffffffff)) {
    if (0xf < local_50) {
      if ((0xfff < local_50 + 1) &&
         ((undefined1 *)0x1f < (undefined1 *)((longlong)local_68 + (-8 - (longlong)local_68[-1]))))
      {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_58 = 0;
    local_50 = 0xf;
    local_68 = (undefined8 *******)((ulonglong)local_68 & 0xffffffffffffff00);
    if (0xf < local_70) {
      if ((0xfff < local_70 + 1) &&
         ((char *)0x1f < (char *)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    return 1;
  }
  if (uVar10 != 0) {
    puVar7 = param_3;
    if (0xf < (ulonglong)param_3[3]) {
      puVar7 = (undefined8 *)*param_3;
    }
    if (*(char *)((uVar10 - 1) + (longlong)puVar7) != '\n') {
      puVar7 = param_3;
      if (0xf < (ulonglong)param_3[3]) {
        puVar7 = (undefined8 *)*param_3;
      }
      if (*(char *)((longlong)puVar7 + (uVar10 - 1)) != '\r') {
        FUN_14029dca0("The #include directive must be first in the line\n");
        uVar10 = uVar10 + 1;
        goto LAB_1402ce940;
      }
    }
  }
  puVar7 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar7 = (undefined8 *)*param_3;
  }
  uVar5 = uVar10;
  if ((((ulonglong)param_3[2] <= uVar10) ||
      (lVar2 = (longlong)puVar7 + param_3[2],
      lVar3 = thunk_FUN_1400a3850(uVar10 + (longlong)puVar7,lVar2), lVar3 == lVar2)) ||
     (lVar3 - (longlong)puVar7 == -1)) {
LAB_1402ceef9:
    FUN_14029dca0("Can\'t find open or closing quote \" in the #include directive\n");
    uVar10 = uVar5 + 1;
    goto LAB_1402ce940;
  }
  uVar11 = (lVar3 - (longlong)puVar7) + 1;
  lVar2 = FUN_140022e20(param_3,0x22);
  if (lVar2 == -1) goto LAB_1402ceef9;
  if ((ulonglong)param_3[2] < uVar11) {
                    /* WARNING: Subroutine does not return */
    FUN_14001a020();
  }
  puVar7 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar7 = (undefined8 *)*param_3;
  }
  FUN_140019160(&local_88,(longlong)puVar7 + uVar11);
  uVar11 = local_78;
  uVar5 = lVar2 + 1;
  if (local_78 == 0) goto LAB_1402ceef9;
  pppppppcVar4 = (char *******)&local_88;
  if (0xf < local_70) {
    pppppppcVar4 = local_88;
  }
  if (*(char *)pppppppcVar4 == '$') {
    uVar5 = local_78 - 1;
    local_a8 = (undefined8 *******)0x0;
    uStack_a0 = 0;
    local_98 = 0;
    uStack_90 = 0;
    if (local_78 == 0) {
                    /* WARNING: Subroutine does not return */
      FUN_14001a020();
    }
    pppppppcVar4 = (char *******)&local_88;
    if (0xf < local_70) {
      pppppppcVar4 = local_88;
    }
    if (0x7fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (uVar5 < 0x10) {
      uStack_90 = 0xf;
      local_98 = uVar5;
      FUN_1405f3b80(&local_a8,(char *)((longlong)pppppppcVar4 + 1),uVar5);
      *(undefined1 *)((longlong)&local_b0 + uVar11 + 7) = 0;
    }
    else {
      uVar11 = uVar5 | 0xf;
      if (uVar11 < 0x8000000000000000) {
        if (uVar11 < 0x16) {
          uVar11 = 0x16;
        }
      }
      else {
        uVar11 = 0x7fffffffffffffff;
      }
      pppppppuVar8 = (undefined8 *******)FUN_14001ae20(uVar11 + 1);
      local_a8 = pppppppuVar8;
      local_98 = uVar5;
      uStack_90 = uVar11;
      FUN_1405f3b80(pppppppuVar8,(char *)((longlong)pppppppcVar4 + 1),uVar5);
      *(undefined1 *)((longlong)pppppppuVar8 + uVar5) = 0;
    }
    puVar7 = (undefined8 *)(param_1 + 0xe8);
    pppppppuVar8 = &local_a8;
    if (0xf < uStack_90) {
      pppppppuVar8 = local_a8;
    }
    if (0xf < *(ulonglong *)(param_1 + 0x100)) {
      puVar7 = (undefined8 *)*puVar7;
    }
    if (*(ulonglong *)(param_1 + 0xf8) < local_98) {
LAB_1402ced62:
      pppppppuVar8 = &local_a8;
      if (0xf < uStack_90) {
        pppppppuVar8 = local_a8;
      }
      FUN_14029dca0("Can\'t find auto define: %s\n",pppppppuVar8);
      uVar10 = lVar2 + 2;
      if (0xf < uStack_90) {
        if ((0xfff < uStack_90 + 1) &&
           (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1]))))
        goto LAB_1402cefd3;
        thunk_FUN_14014aa00();
      }
      goto LAB_1402ce940;
    }
    if (local_98 == 0) {
      uVar5 = 0;
    }
    else {
      lVar3 = *(ulonglong *)(param_1 + 0xf8) + (longlong)puVar7;
      lVar6 = thunk_FUN_1400a3b40(puVar7,lVar3,pppppppuVar8);
      if ((lVar6 == lVar3) || (uVar5 = lVar6 - (longlong)puVar7, uVar5 == 0xffffffffffffffff))
      goto LAB_1402ced62;
    }
    uVar11 = local_98 + 1 + uVar5;
    lVar2 = param_1 + 0xe8;
    if (0xf < *(ulonglong *)(param_1 + 0x100)) {
      lVar2 = *(longlong *)(param_1 + 0xe8);
    }
    if (((*(ulonglong *)(param_1 + 0xf8) <= uVar5) ||
        (lVar3 = *(ulonglong *)(param_1 + 0xf8) + lVar2,
        lVar6 = thunk_FUN_1400a3850(lVar2 + uVar5,lVar3,0x2c), lVar6 == lVar3)) ||
       (lVar6 = lVar6 - lVar2, lVar6 == -1)) {
      lVar6 = *(longlong *)(param_1 + 0xf8);
    }
    lVar2 = param_1 + 0xe8;
    if (*(ulonglong *)(param_1 + 0xf8) < uVar11) {
                    /* WARNING: Subroutine does not return */
      FUN_14001a020();
    }
    uVar9 = *(ulonglong *)(param_1 + 0xf8) - uVar11;
    uVar5 = lVar6 - uVar11;
    if (uVar9 < lVar6 - uVar11) {
      uVar5 = uVar9;
    }
    if (0xf < *(ulonglong *)(param_1 + 0x100)) {
      lVar2 = *(longlong *)(param_1 + 0xe8);
    }
    FUN_140019160(&local_88,lVar2 + uVar11,uVar5);
    FUN_14001a5f0(&local_88,&DAT_140689658);
    if (uStack_90 < 0x10) goto LAB_1402cecbe;
    if ((0xfff < uStack_90 + 1) &&
       (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
LAB_1402cefd3:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
LAB_1402cecbe:
  uVar5 = local_78;
  lVar2 = DAT_140d94b48;
  local_58 = 0;
  pppppppuVar8 = &local_68;
  if (0xf < local_50) {
    pppppppuVar8 = local_68;
  }
  *(undefined1 *)pppppppuVar8 = 0;
  if (0x7fffffffffffffffU - DAT_140d94b48 < local_78) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar7 = &DAT_140d94b38;
  if (0xf < DAT_140d94b50) {
    puVar7 = DAT_140d94b38;
  }
  pppppppcVar4 = (char *******)&local_88;
  if (0xf < local_70) {
    pppppppcVar4 = local_88;
  }
  local_a8 = (undefined8 *******)0x0;
  uStack_a0 = 0;
  local_98 = 0;
  uStack_90 = 0;
  uVar11 = DAT_140d94b48 + local_78;
  uVar9 = 0xf;
  pppppppuVar8 = &local_a8;
  if (0xf < uVar11) {
    uVar9 = uVar11 | 0xf;
    if (uVar9 < 0x8000000000000000) {
      if (uVar9 < 0x16) {
        uVar9 = 0x16;
      }
    }
    else {
      uVar9 = 0x7fffffffffffffff;
    }
    pppppppuVar8 = (undefined8 *******)FUN_14001ae20(uVar9 + 1);
    local_a8 = pppppppuVar8;
  }
  local_98 = uVar11;
  uStack_90 = uVar9;
  FUN_1405f3b80(pppppppuVar8,puVar7,lVar2);
  FUN_1405f3b80((longlong)pppppppuVar8 + lVar2,pppppppcVar4,uVar5);
  param_1 = local_b0;
  *(undefined1 *)((longlong)pppppppuVar8 + uVar11) = 0;
  uVar12 = FUN_1402ce8b0(local_b0,&local_a8);
  if (0xf < uStack_90) {
    if ((0xfff < uStack_90 + 1) &&
       (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    uVar12 = thunk_FUN_14014aa00();
  }
  *(undefined8 *)(param_1 + 0x60) = 0;
  if (local_78 != 0) {
    if (*(longlong *)(param_1 + 0x78) != 0) {
      FUN_14001a5f0(param_1 + 0x68,&DAT_14067e34c,1);
    }
    pppppppcVar4 = (char *******)&local_88;
    if (0xf < local_70) {
      pppppppcVar4 = local_88;
    }
    uVar12 = FUN_14001a5f0(param_1 + 0x68,pppppppcVar4,local_78);
  }
  lVar2 = FUN_140295bd0(uVar12,&local_88);
  if (lVar2 < *(longlong *)(param_1 + 0x38)) {
    lVar2 = *(longlong *)(param_1 + 0x38);
  }
  *(longlong *)(param_1 + 0x38) = lVar2;
  FUN_1400486f0(param_3,uVar10);
  uVar10 = local_58 + uVar10;
  goto LAB_1402ce940;
}



/* 1402cf040  FUN_1402cf040  size=905 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 905 bytes, 226 instrs, 19 branches; api: FUN_14014aa00; callers: 2, callees: 8
    */

undefined8 * FUN_1402cf040(longlong param_1,undefined8 *param_2)

{
  char *pcVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  longlong lVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  ulonglong *puVar8;
  undefined8 *puVar9;
  longlong lVar10;
  undefined8 ****ppppuVar11;
  undefined1 auStackY_128 [32];
  undefined8 ****local_e8;
  longlong lStack_e0;
  longlong local_d8;
  ulonglong uStack_d0;
  ulonglong local_c8;
  ulonglong uStack_c0;
  ulonglong local_b8;
  ulonglong uStack_b0;
  undefined1 local_a8;
  undefined7 uStack_a7;
  undefined8 local_98;
  ulonglong uStack_90;
  undefined1 local_88;
  undefined7 uStack_87;
  undefined8 local_78;
  ulonglong uStack_70;
  char local_68 [32];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_128;
  uVar6 = FUN_140295fe0(&local_a8,param_1 + 0x18);
  plVar7 = (longlong *)FUN_140019750(uVar6,0);
  local_e8 = (undefined8 ****)*plVar7;
  lStack_e0 = plVar7[1];
  local_d8 = plVar7[2];
  uStack_d0 = plVar7[3];
  plVar7[2] = 0;
  plVar7[3] = 0xf;
  *(undefined1 *)plVar7 = 0;
  if (0xf < uStack_90) {
    if ((0xfff < uStack_90 + 1) &&
       (0x1f < (CONCAT71(uStack_a7,local_a8) - *(longlong *)(CONCAT71(uStack_a7,local_a8) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_98 = 0;
  uStack_90 = 0xf;
  local_a8 = 0;
  for (plVar7 = (longlong *)(param_1 + 0x88); plVar7 != (longlong *)(param_1 + 0xe8);
      plVar7 = plVar7 + 4) {
    if (*plVar7 != 0) {
      FUN_14001a5f0(&local_e8,&DAT_14069671c,1);
      pcVar1 = (char *)plVar7[1];
      if (pcVar1 != (char *)0x0) {
        if (*pcVar1 == '\0') {
          uVar5 = 0;
        }
        else {
          uVar5 = FUN_1404315c0(pcVar1 + 1,0xfffffffe,
                                *(uint *)(&DAT_140679bc0 + (ulonglong)(~(int)*pcVar1 & 0xff) * 4) ^
                                0xffffff);
        }
        FUN_1400484d0(local_68,&DAT_140696724,uVar5);
        lVar10 = -1;
        do {
          lVar4 = lVar10 + 1;
          lVar10 = lVar10 + 1;
        } while (local_68[lVar4] != '\0');
        FUN_14001a5f0(&local_e8,local_68);
      }
    }
  }
  uVar6 = FUN_1402cf3e0(param_1,&local_88);
  ppppuVar11 = &local_e8;
  if (0xf < uStack_d0) {
    ppppuVar11 = local_e8;
  }
  puVar8 = (ulonglong *)FUN_140019750(uVar6,0,ppppuVar11);
  local_c8 = *puVar8;
  uStack_c0 = puVar8[1];
  local_b8 = puVar8[2];
  uStack_b0 = puVar8[3];
  puVar8[2] = 0;
  puVar8[3] = 0xf;
  *(undefined1 *)puVar8 = 0;
  puVar9 = (undefined8 *)FUN_14001a5f0(&local_c8,&DAT_140696728);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar6 = puVar9[1];
  *param_2 = *puVar9;
  param_2[1] = uVar6;
  uVar5 = *(undefined4 *)((longlong)puVar9 + 0x14);
  uVar2 = *(undefined4 *)(puVar9 + 3);
  uVar3 = *(undefined4 *)((longlong)puVar9 + 0x1c);
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(puVar9 + 2);
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar5;
  *(undefined4 *)(param_2 + 3) = uVar2;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar3;
  puVar9[2] = 0;
  puVar9[3] = 0xf;
  *(undefined1 *)puVar9 = 0;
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
  if (0xf < uStack_70) {
    if ((0xfff < uStack_70 + 1) &&
       (0x1f < (CONCAT71(uStack_87,local_88) - *(longlong *)(CONCAT71(uStack_87,local_88) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_78 = 0;
  uStack_70 = 0xf;
  local_88 = 0;
  if (0xf < uStack_d0) {
    if ((0xfff < uStack_d0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_e8 + (-8 - (longlong)local_e8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



/* 1402cf3e0  FUN_1402cf3e0  size=952 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 952 bytes, 246 instrs, 24 branches; api: FUN_14014aa00; callers: 1, callees: 8
    */

undefined8 FUN_1402cf3e0(longlong param_1,undefined8 param_2)

{
  ulonglong uVar1;
  undefined8 *****pppppuVar2;
  undefined8 uVar3;
  ulonglong uVar4;
  undefined8 *****pppppuVar5;
  undefined1 auStackY_f8 [32];
  undefined8 *****local_b8;
  undefined8 uStack_b0;
  ulonglong local_a8;
  ulonglong uStack_a0;
  longlong local_98;
  undefined8 uStack_90;
  undefined8 local_88;
  ulonglong uStack_80;
  undefined8 *****local_78 [2];
  longlong local_68;
  ulonglong local_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  if (*(longlong *)(param_1 + 0xf8) == 0) {
    FUN_14001a730(param_2);
  }
  else {
    FUN_14001a730(local_78);
    uStack_90 = 0;
    local_88 = 1;
    uStack_80 = 0xf;
    local_98 = 0x5f;
    uStack_b0 = 0;
    local_a8 = 1;
    uStack_a0 = 0xf;
    local_b8 = (undefined8 *****)0x2c;
    FUN_140435670(local_78,&local_b8);
    if (0xf < uStack_a0) {
      if (0xfff < uStack_a0 + 1) {
        if (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_a8 = 0;
    uStack_a0 = 0xf;
    local_b8 = (undefined8 *****)((ulonglong)local_b8 & 0xffffffffffffff00);
    if (0xf < uStack_80) {
      if (0xfff < uStack_80 + 1) {
        if (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    uStack_90 = 0;
    local_88 = 1;
    uStack_80 = 0xf;
    local_98 = 0x5f;
    uStack_b0 = 0;
    local_a8 = 1;
    uStack_a0 = 0xf;
    local_b8 = (undefined8 *****)0x20;
    FUN_140435670(local_78,&local_b8);
    if (0xf < uStack_a0) {
      if (0xfff < uStack_a0 + 1) {
        if (0x1f < (ulonglong)((longlong)local_b8 + (-8 - (longlong)local_b8[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_a8 = 0;
    uStack_a0 = 0xf;
    local_b8 = (undefined8 *****)((ulonglong)local_b8 & 0xffffffffffffff00);
    if (0xf < uStack_80) {
      if (0xfff < uStack_80 + 1) {
        if (0x1f < (local_98 - *(longlong *)(local_98 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (local_68 == 0x7fffffffffffffff) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    pppppuVar5 = local_78;
    if (0xf < local_60) {
      pppppuVar5 = local_78[0];
    }
    local_b8 = (undefined8 *****)0x0;
    uStack_b0 = 0;
    uVar1 = local_68 + 1;
    uVar4 = 0xf;
    pppppuVar2 = &local_b8;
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
      pppppuVar2 = (undefined8 *****)FUN_14001ae20(uVar4 + 1);
      local_b8 = pppppuVar2;
    }
    local_a8 = uVar1;
    uStack_a0 = uVar4;
    *(undefined1 *)pppppuVar2 = 0x5f;
    FUN_1405f3b80((undefined1 *)((longlong)pppppuVar2 + 1),pppppuVar5);
    *(undefined1 *)((longlong)pppppuVar2 + uVar1) = 0;
    uVar3 = FUN_14001b050(local_78,&local_b8);
    FUN_14001a730(param_2,uVar3);
    if (0xf < uStack_a0) {
      if (0xfff < uStack_a0 + 1) {
        if ((undefined1 *)0x1f < (undefined1 *)((longlong)local_b8 + (-8 - (longlong)local_b8[-1])))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < local_60) {
      if (0xfff < local_60 + 1) {
        if (0x1f < (ulonglong)((longlong)local_78[0] + (-8 - (longlong)local_78[0][-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_2;
}



/* 1402cf7b0  FUN_1402cf7b0  size=471 */

/* [analysis] engine; 471 bytes, 124 instrs, 17 branches; text: "seShader::InitSamplers(): Sampler
   not found: "%s" "; callers: 2, callees: 3 */

void FUN_1402cf7b0(undefined4 *param_1)

{
  char *pcVar1;
  uint *puVar2;
  int iVar3;
  undefined1 auVar4 [16];
  undefined4 uVar5;
  char *pcVar6;
  undefined8 uVar7;
  longlong lVar8;
  ulonglong uVar9;
  char cVar10;
  uint uVar11;
  
  pcVar6 = *(char **)(param_1 + 0x16);
  lVar8 = -1;
  do {
    lVar8 = lVar8 + 1;
  } while (pcVar6[lVar8] != '\0');
  if ((int)lVar8 != 0) {
    param_1[1] = 0;
    cVar10 = *pcVar6;
    while (cVar10 != '\0') {
      if (cVar10 == ',') {
        param_1[1] = param_1[1] + 1;
      }
      pcVar1 = pcVar6 + 1;
      pcVar6 = pcVar6 + 1;
      cVar10 = *pcVar1;
    }
    puVar2 = param_1 + 1;
    uVar11 = *puVar2;
    *puVar2 = uVar11 + 1;
    auVar4 = ZEXT816(4) * ZEXT416(uVar11 + 1);
    uVar7 = auVar4._0_8_;
    if (auVar4._8_8_ != 0) {
      uVar7 = 0xffffffffffffffff;
    }
    uVar7 = FUN_1400ca748(uVar7,&PTR_14062d8a0);
    *(undefined8 *)(param_1 + 2) = uVar7;
    uVar7 = SUB168(ZEXT816(8) * ZEXT416(*puVar2),0);
    if (SUB168(ZEXT816(8) * ZEXT416(*puVar2),8) != 0) {
      uVar7 = 0xffffffffffffffff;
    }
    uVar7 = FUN_1400ca748(uVar7,&PTR_14062d8a0);
    pcVar6 = *(char **)(param_1 + 0x16);
    uVar9 = 0;
    *(undefined8 *)(param_1 + 0x14) = uVar7;
    if (*puVar2 != 0) {
      do {
        uVar11 = 0;
        lVar8 = 0;
        *(char **)(*(longlong *)(param_1 + 0x14) + uVar9 * 8) = pcVar6;
        cVar10 = *pcVar6;
        if (cVar10 != '\0') {
          do {
            if ((cVar10 == ',') || (0x7e < lVar8)) break;
            pcVar6 = pcVar6 + 1;
            uVar11 = uVar11 + 1;
            *(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar8) = cVar10;
            lVar8 = lVar8 + 1;
            cVar10 = *pcVar6;
          } while (cVar10 != '\0');
          if (0x27ff < uVar11) {
                    /* WARNING: Subroutine does not return */
            FUN_1400ca998();
          }
        }
        *(undefined1 *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar8) = 0;
        if (*pcVar6 == ',') {
          pcVar6 = pcVar6 + 1;
        }
        uVar5 = (*DAT_140802398)(*param_1);
        *(undefined4 *)(uVar9 * 4 + *(longlong *)(param_1 + 2)) = uVar5;
        iVar3 = *(int *)(uVar9 * 4 + *(longlong *)(param_1 + 2));
        if (iVar3 == -1) {
          if (DAT_140807ba7 != '\0') {
            FUN_14029dfe0("seShader::InitSamplers(): Sampler not found: \"%s\"\n",
                          *(longlong *)ThreadLocalStoragePointer + 0x200);
          }
        }
        else {
          (*DAT_140802518)(iVar3,uVar9);
        }
        uVar11 = (int)uVar9 + 1;
        uVar9 = (ulonglong)uVar11;
      } while (uVar11 < *puVar2);
    }
  }
  return;
}



/* 1402cf990  FUN_1402cf990  size=3054 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] engine; 3054 bytes, 690 instrs, 95 branches; api: FUN_14014aa00; text:
   "seShader::InitUniformBuffer(): Uniform Block '%s' size mismatch, %d in..."
   "seShader::InitUniformBuffer(): Uniform Block '%s' fields: " "double" "float" "float2" "bool2";
   callers: 2, callees: 13 */

undefined8 FUN_1402cf990(undefined4 *param_1)

{
  ulonglong uVar1;
  int iVar2;
  undefined8 *puVar3;
  longlong *plVar4;
  char *******pppppppcVar5;
  char *pcVar6;
  undefined8 *******pppppppuVar7;
  undefined8 *******pppppppuVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  longlong lVar11;
  ulonglong uVar12;
  longlong *plVar13;
  undefined1 auStackY_198 [32];
  int local_154;
  int local_150;
  longlong local_148;
  longlong lStack_140;
  longlong local_138;
  longlong local_130 [3];
  char *******local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  ulonglong uStack_100;
  undefined8 *******local_f8;
  longlong lStack_f0;
  undefined1 local_e8 [16];
  longlong local_d8 [4];
  undefined8 *******local_b8;
  longlong lStack_b0;
  undefined8 local_a8;
  ulonglong uStack_a0;
  undefined1 local_98;
  undefined7 uStack_97;
  undefined8 local_88;
  ulonglong uStack_80;
  undefined8 local_78;
  undefined4 local_70;
  undefined8 local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_198;
  local_150 = 0;
  uVar12 = 0;
  do {
    uVar9 = 0;
    plVar13 = (longlong *)(param_1 + uVar12 * 8 + 0x22);
    if (*plVar13 == 0) {
      return 1;
    }
    iVar2 = (*DAT_1408011c0)(*param_1);
    if (iVar2 == -1) {
      FUN_140298380(&local_f8,param_1 + 6);
      FUN_14029dfe0("seShader::InitUniformBuffer(): Uniform Block not found: \"%s\", shader: \"%s\"\n"
                    ,*plVar13);
      if (0xf < (ulonglong)local_e8._8_8_) {
        if ((0xfff < local_e8._8_8_ + 1) &&
           (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      return 0;
    }
    (*DAT_140801180)(*param_1,iVar2,0x8a40);
    if ((int)plVar13[3] != 0) {
      FUN_140298380(&local_98,param_1 + 6);
      FUN_14029dfe0("seShader::InitUniformBuffer(): Uniform Block \'%s\' size mismatch, %d in the shader, %d in the code, shader: \"%s\"\n"
                    ,*plVar13);
      if (0xf < uStack_80) {
        if ((0xfff < uStack_80 + 1) &&
           (0x1f < (CONCAT71(uStack_97,local_98) - *(longlong *)(CONCAT71(uStack_97,local_98) + -8))
                   - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_88 = 0;
      uStack_80 = 0xf;
      local_98 = 0;
      if (0x2a < DAT_14080b4e8) {
        local_78 = 0;
        local_70 = 0;
        local_68 = 0;
        uStack_60 = 0;
        (*DAT_140805450)(*param_1,0x92e1,0x92f6,&local_154);
        local_130[0] = 0;
        local_130[1] = 0;
        local_130[2] = 0;
        FUN_140048530(local_130,(longlong)local_154);
        (*DAT_1408054b0)(*param_1,0x92e2,iVar2,3);
        local_148 = 0;
        lStack_140 = 0;
        local_138 = 0;
        FUN_140018dc0(&local_148,(longlong)(int)local_78);
        (*DAT_1408054b0)(*param_1,0x92e2);
        local_118 = (char *******)0x0;
        uStack_110 = 0;
        local_108 = 0;
        uStack_100 = 0;
        local_118 = (char *******)FUN_14001ae20(0x40);
        local_108 = 0x3a;
        uStack_100 = 0x3f;
        *local_118 = (char ******)0x7265646168536573;
        local_118[1] = (char ******)0x6e5574696e493a3a;
        *(undefined4 *)(local_118 + 2) = 0x726f6669;
        builtin_strncpy((char *)((longlong)local_118 + 0x14),"mBuf",4);
        *(undefined4 *)(local_118 + 3) = 0x28726566;
        builtin_strncpy((char *)((longlong)local_118 + 0x1c),"): U",4);
        local_118[4] = (char ******)0x42206d726f66696e;
        local_118[5] = (char ******)0x732527206b636f6c;
        local_118[6] = (char ******)0x73646c6569662027;
        *(undefined2 *)(local_118 + 7) = 0xa3a;
        *(char *)((longlong)local_118 + 0x3a) = '\0';
        if (lStack_140 - local_148 >> 2 != 0) {
          do {
            (*DAT_1408054b0)(*param_1,0x92e1,*(undefined4 *)(local_148 + uVar9 * 4),4);
            (*DAT_140805498)(*param_1,0x92e1,*(undefined4 *)(local_148 + uVar9 * 4),local_154);
            *(undefined1 *)(local_150 + local_130[0]) = 0;
            FUN_140030720(&local_118,0x20);
            if ((int)local_68 < 0x8b51) {
              if ((int)local_68 == 0x8b50) {
                pcVar6 = "float2";
                uVar10 = 6;
              }
              else if ((int)local_68 == 0x1404) {
                pcVar6 = "int";
                uVar10 = 3;
              }
              else if ((int)local_68 == 0x1405) {
                pcVar6 = "uint";
                uVar10 = 4;
              }
              else if ((int)local_68 == 0x1406) {
                pcVar6 = "float";
                uVar10 = 5;
              }
              else {
                if ((int)local_68 != 0x140a) goto switchD_1402cfd6e_caseD_8b5d;
                pcVar6 = "double";
                uVar10 = 6;
              }
              goto LAB_1402cffef;
            }
            if ((int)local_68 < 0x8dc7) {
              if ((int)local_68 == 0x8dc6) {
                pcVar6 = "uint2";
                uVar10 = 5;
              }
              else {
                switch((int)local_68) {
                case 0x8b51:
                  pcVar6 = "float3";
                  uVar10 = 6;
                  break;
                case 0x8b52:
                  pcVar6 = "float4";
                  uVar10 = 6;
                  break;
                case 0x8b53:
                  pcVar6 = "int2";
                  uVar10 = 4;
                  break;
                case 0x8b54:
                  pcVar6 = "int3";
                  uVar10 = 4;
                  break;
                case 0x8b55:
                  pcVar6 = "int4";
                  uVar10 = 4;
                  break;
                case 0x8b56:
                  pcVar6 = "bool";
                  uVar10 = 4;
                  break;
                case 0x8b57:
                  pcVar6 = "bool2";
                  uVar10 = 5;
                  break;
                case 0x8b58:
                  pcVar6 = "bool3";
                  uVar10 = 5;
                  break;
                case 0x8b59:
                  pcVar6 = "bool4";
                  uVar10 = 5;
                  break;
                case 0x8b5a:
                  pcVar6 = "float2x2";
                  uVar10 = 8;
                  break;
                case 0x8b5b:
                  pcVar6 = "float3x3";
                  uVar10 = 8;
                  break;
                case 0x8b5c:
                  pcVar6 = "float4x4";
                  uVar10 = 8;
                  break;
                default:
                  goto switchD_1402cfd6e_caseD_8b5d;
                case 0x8b65:
                  pcVar6 = "float2x3";
                  uVar10 = 8;
                  break;
                case 0x8b66:
                  pcVar6 = "float2x4";
                  uVar10 = 8;
                  break;
                case 0x8b67:
                  pcVar6 = "float3x2";
                  uVar10 = 8;
                  break;
                case 0x8b68:
                  pcVar6 = "float3x4";
                  uVar10 = 8;
                  break;
                case 0x8b69:
                  pcVar6 = "float4x2";
                  uVar10 = 8;
                  break;
                case 0x8b6a:
                  pcVar6 = "float4x3";
                  uVar10 = 8;
                }
              }
              goto LAB_1402cffef;
            }
            if ((int)local_68 < 0x8f47) {
              if ((int)local_68 == 0x8f46) {
                pcVar6 = "double2x2";
                uVar10 = 9;
              }
              else if ((int)local_68 == 0x8dc7) {
                pcVar6 = "uint3";
                uVar10 = 5;
              }
              else {
                if ((int)local_68 != 0x8dc8) goto switchD_1402cfd6e_caseD_8b5d;
                pcVar6 = "uint4";
                uVar10 = 5;
              }
              goto LAB_1402cffef;
            }
            switch((int)local_68) {
            case 0x8f47:
              pcVar6 = "double3x3";
              uVar10 = 9;
              break;
            case 0x8f48:
              pcVar6 = "double4x4";
              uVar10 = 9;
              break;
            case 0x8f49:
              pcVar6 = "double2x3";
              uVar10 = 9;
              break;
            case 0x8f4a:
              pcVar6 = "double2x4";
              uVar10 = 9;
              break;
            case 0x8f4b:
              pcVar6 = "double3x2";
              uVar10 = 9;
              break;
            case 0x8f4c:
              pcVar6 = "double3x4";
              uVar10 = 9;
              break;
            case 0x8f4d:
              pcVar6 = "double4x2";
              uVar10 = 9;
              break;
            case 0x8f4e:
              pcVar6 = "double4x3";
              uVar10 = 9;
              break;
            default:
switchD_1402cfd6e_caseD_8b5d:
              pcVar6 = "unknown";
              goto LAB_1402cffe9;
            case 0x8ffc:
              pcVar6 = "double2";
              goto LAB_1402cffe9;
            case 0x8ffd:
              pcVar6 = "double3";
              goto LAB_1402cffe9;
            case 0x8ffe:
              pcVar6 = "double4";
LAB_1402cffe9:
              uVar10 = 7;
            }
LAB_1402cffef:
            FUN_14001a5f0(&local_118,pcVar6,uVar10);
            FUN_140030720(&local_118,0x20);
            lVar11 = -1;
            do {
              lVar11 = lVar11 + 1;
            } while (*(char *)(local_130[0] + lVar11) != '\0');
            FUN_14001a5f0(&local_118);
            if (1 < (int)uStack_60) {
              FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140691644);
              local_d8[0] = 0;
              local_d8[1] = 0;
              local_d8[2] = 0;
              local_d8[3] = 0;
              lVar11 = -1;
              do {
                lVar11 = lVar11 + 1;
              } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar11) != '\0');
              FUN_14001ae90(local_d8);
              puVar3 = (undefined8 *)FUN_140048970(local_d8,0,1);
              local_b8 = (undefined8 *******)*puVar3;
              lStack_b0 = puVar3[1];
              local_a8 = puVar3[2];
              uStack_a0 = puVar3[3];
              puVar3[2] = 0;
              puVar3[3] = 0xf;
              *(undefined1 *)puVar3 = 0;
              FUN_140030720(&local_b8,0x5d);
              uVar1 = uStack_a0;
              pppppppuVar8 = local_b8;
              local_f8 = local_b8;
              lStack_f0 = lStack_b0;
              local_e8._8_8_ = uStack_a0;
              local_e8._0_8_ = local_a8;
              local_a8 = 0;
              uStack_a0 = 0xf;
              local_b8 = (undefined8 *******)((ulonglong)local_b8 & 0xffffffffffffff00);
              pppppppuVar7 = &local_f8;
              if (0xf < uVar1) {
                pppppppuVar7 = pppppppuVar8;
              }
              FUN_14001a5f0(&local_118,pppppppuVar7);
              if (0xf < (ulonglong)local_e8._8_8_) {
                if ((0xfff < local_e8._8_8_ + 1) &&
                   (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
              if (0xf < (ulonglong)local_d8[3]) {
                if ((0xfff < local_d8[3] + 1U) &&
                   (0x1f < (local_d8[0] - *(longlong *)(local_d8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                  _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
                }
                thunk_FUN_14014aa00();
              }
            }
            FUN_14001afa0(*(longlong *)ThreadLocalStoragePointer + 0x200,0x2800,&DAT_140691644,
                          local_68._4_4_);
            local_d8[0] = 0;
            local_d8[1] = 0;
            local_d8[2] = 0;
            local_d8[3] = 0;
            lVar11 = -1;
            do {
              lVar11 = lVar11 + 1;
            } while (*(char *)(*(longlong *)ThreadLocalStoragePointer + 0x200 + lVar11) != '\0');
            FUN_14001ae90(local_d8);
            plVar4 = (longlong *)FUN_140019750(local_d8,0,",\toffset: ");
            local_f8 = (undefined8 *******)*plVar4;
            lStack_f0 = plVar4[1];
            local_e8 = *(undefined1 (*) [16])(plVar4 + 2);
            plVar4[2] = 0;
            plVar4[3] = 0xf;
            *(undefined1 *)plVar4 = 0;
            pppppppuVar8 = &local_f8;
            if (0xf < local_e8._8_8_) {
              pppppppuVar8 = local_f8;
            }
            FUN_14001a5f0(&local_118,pppppppuVar8);
            if (0xf < (ulonglong)local_e8._8_8_) {
              if ((0xfff < local_e8._8_8_ + 1) &&
                 (0x1f < (ulonglong)((longlong)local_f8 + (-8 - (longlong)local_f8[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            if (0xf < (ulonglong)local_d8[3]) {
              if ((0xfff < local_d8[3] + 1U) &&
                 (0x1f < (local_d8[0] - *(longlong *)(local_d8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            FUN_140030720(&local_118,10);
            uVar9 = uVar9 + 1;
          } while (uVar9 < (ulonglong)(lStack_140 - local_148 >> 2));
        }
        pppppppcVar5 = (char *******)&local_118;
        if (0xf < uStack_100) {
          pppppppcVar5 = local_118;
        }
        FUN_14029dfe0(pppppppcVar5,*plVar13);
        if (0xf < uStack_100) {
          if ((0xfff < uStack_100 + 1) &&
             ((char *)0x1f < (char *)((longlong)local_118 + (-8 - (longlong)local_118[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_108 = 0;
        uStack_100 = 0xf;
        local_118 = (char *******)((ulonglong)local_118 & 0xffffffffffffff00);
        if (local_148 != 0) {
          if ((0xfff < (local_138 - local_148 & 0xfffffffffffffffcU)) &&
             (0x1f < (local_148 - *(longlong *)(local_148 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
          local_148 = 0;
          lStack_140 = 0;
          local_138 = 0;
        }
        if (local_130[0] != 0) {
          if ((0xfff < (ulonglong)(local_130[2] - local_130[0])) &&
             (0x1f < (local_130[0] - *(longlong *)(local_130[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
          local_130[0] = 0;
          local_130[1] = 0;
          local_130[2] = 0;
        }
      }
    }
    (*DAT_1408011e8)(*param_1,iVar2,uVar12 & 0xffffffff);
    uVar12 = uVar12 + 1;
    if (2 < uVar12) {
      return 1;
    }
  } while( true );
}



