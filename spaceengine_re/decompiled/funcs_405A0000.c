/* SpaceEngine decompilation, addresses 0x1405a0000-0x1405affff */

/* 1405a0470  FUN_1405a0470  size=2038 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2038 bytes, 454 instrs, 67 branches; api: FUN_14014aa00; text: "Addon"
   "Missing parameter %s (in the tag %s on line %d) " "Missing parameter %s (in the global section)
   " "Syntax error '%s' " "Enabled"; callers: 1, callees: 13 */

void FUN_1405a0470(void)

{
  int iVar1;
  char cVar2;
  undefined8 ****ppppuVar3;
  longlong lVar4;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar5;
  undefined1 auStackY_548 [32];
  longlong local_4e8;
  undefined8 uStack_4e0;
  undefined8 local_4d8;
  ulonglong uStack_4d0;
  ulonglong local_4c8;
  undefined8 uStack_4c0;
  undefined8 local_4b8;
  ulonglong uStack_4b0;
  undefined4 local_4a8;
  undefined8 local_4a0;
  undefined1 local_498;
  longlong local_488;
  longlong lStack_480;
  longlong local_478;
  int local_470;
  undefined8 local_440;
  int local_434 [64];
  undefined4 local_334;
  int local_234;
  char local_134 [68];
  undefined4 local_f0;
  longlong local_e8;
  byte local_e0;
  byte local_df;
  undefined4 local_dc;
  undefined4 local_d8;
  undefined8 local_d0;
  undefined8 local_c0;
  undefined8 uStack_b8;
  ulonglong local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulonglong local_98;
  ulonglong local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulonglong local_68;
  undefined8 ****local_60;
  undefined8 uStack_58;
  undefined8 local_50;
  ulonglong local_48;
  undefined8 local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_548;
  local_488 = 0;
  lStack_480 = 0;
  local_478 = 0;
  local_e8 = 0;
  local_c0 = 0;
  uStack_b8 = 0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_98 = 0xf;
  local_b0 = 0;
  uStack_78 = 0;
  local_70 = 0;
  local_68 = 0xf;
  local_80 = 0;
  uStack_58 = 0;
  local_50 = 0;
  local_48 = 0xf;
  local_60 = (undefined8 ****)0x0;
  local_40 = 0;
  cVar2 = FUN_1402c7c70(&local_488,&DAT_140d95018);
  if (cVar2 != '\0') {
    local_440 = 0;
    local_434[0] = -1;
    local_334 = 0;
    local_234 = local_470;
    local_134[0] = '\x01';
    cVar2 = FUN_1402c82d0(&local_488,"Addon");
    while (cVar2 != '\0') {
      uStack_4e0 = 0;
      local_4d8 = 0;
      uStack_4d0 = 0xf;
      local_4e8 = 0;
      uStack_4c0 = 0;
      local_4b8 = 0;
      uStack_4b0 = 0xf;
      local_4c8 = 0;
      local_4a8 = 0;
      local_4a0 = 0;
      local_498 = 1;
      FUN_1402c86e0(&local_488,&local_4e8);
      cVar2 = FUN_1402c53c0(&local_488,&DAT_1406c2bac);
      if (cVar2 == '\0') {
        if ((local_df & 1) != 0) {
          if (local_134[local_440._4_4_] == '\0') {
            FUN_14029dfe0("Missing parameter %s\t(in the global section)\n",&DAT_1406c2bac);
          }
          else if ((-1 < local_434[local_440._4_4_]) && (local_434[local_440._4_4_] < local_470)) {
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n",&DAT_1406c2bac);
          }
        }
      }
      else {
        FUN_1402c8860(&local_488,&local_4c8);
      }
      cVar2 = FUN_1402c53c0(&local_488,&DAT_1406caf58);
      if (cVar2 == '\0') {
        if ((local_df & 1) != 0) {
          if (local_134[local_440._4_4_] == '\0') {
            FUN_14029dfe0("Missing parameter %s\t(in the global section)\n",&DAT_1406caf58);
          }
          else if ((-1 < local_434[local_440._4_4_]) && (local_434[local_440._4_4_] < local_470)) {
            FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n",&DAT_1406caf58);
          }
        }
      }
      else {
        lVar4 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          if (*(int *)(local_488 + lVar4 * 0x28) == 7) {
            FUN_14002aa90(*(undefined8 *)(local_488 + 8 + lVar4 * 0x28),&DAT_140695db0);
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar3 = &local_60;
            if (0xf < local_48) {
              ppppuVar3 = local_60;
            }
            FUN_14029ddb0(ppppuVar3,*(undefined4 *)(local_488 + 0x1c + lVar4 * 0x28));
          }
          else {
            FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_488 + 8 + lVar4 * 0x28));
          }
        }
      }
      cVar2 = FUN_1402c53c0(&local_488,"Enabled");
      uVar5 = extraout_XMM0_Da;
      if (cVar2 == '\0') {
        if ((local_df & 1) != 0) {
          if (local_134[local_440._4_4_] == '\0') {
            uVar5 = FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","Enabled");
          }
          else {
            uVar5 = 0;
            if ((-1 < local_434[local_440._4_4_]) && (local_434[local_440._4_4_] < local_470)) {
              uVar5 = FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","Enabled");
            }
          }
        }
      }
      else {
        lVar4 = (longlong)(int)local_440;
        if ((int)local_440 < local_470) {
          local_440 = CONCAT44(local_440._4_4_,(int)local_440 + 1);
          iVar1 = *(int *)(local_488 + lVar4 * 0x28);
          if (iVar1 == 8) {
            cVar2 = **(char **)(local_488 + 8 + lVar4 * 0x28);
            if ((cVar2 == 't') || (cVar2 == 'T')) {
              local_498 = 1;
            }
            else {
              local_498 = 0;
            }
          }
          else if (iVar1 == 7) {
            local_498 = **(char **)(local_488 + 8 + lVar4 * 0x28) != '0';
          }
          else if ((local_e0 & 2) == 0) {
            ppppuVar3 = &local_60;
            if (0xf < local_48) {
              ppppuVar3 = local_60;
            }
            uVar5 = FUN_14029ddb0(ppppuVar3,*(undefined4 *)(local_488 + 0x1c + lVar4 * 0x28));
          }
          else {
            uVar5 = FUN_14029dca0("Syntax error \'%s\'\n",
                                  *(undefined8 *)(local_488 + 8 + lVar4 * 0x28));
          }
        }
      }
      lVar4 = DAT_1407fb898;
      if (DAT_1407fb898 == DAT_1407fb8a0) {
        FUN_140069800(uVar5,DAT_1407fb898);
      }
      else {
        FUN_14001a730(DAT_1407fb898,&local_4e8);
        FUN_14001a730(lVar4 + 0x20,&local_4c8);
        *(undefined4 *)(lVar4 + 0x40) = local_4a8;
        *(undefined8 *)(lVar4 + 0x48) = local_4a0;
        *(undefined1 *)(lVar4 + 0x50) = local_498;
        DAT_1407fb898 = DAT_1407fb898 + 0x58;
      }
      if (0xf < uStack_4b0) {
        if ((0xfff < uStack_4b0 + 1) && (0x1f < (local_4c8 - *(longlong *)(local_4c8 - 8)) - 8))
        goto LAB_1405a0c3e;
        thunk_FUN_14014aa00();
      }
      local_4b8 = 0;
      uStack_4b0 = 0xf;
      local_4c8 = local_4c8 & 0xffffffffffffff00;
      if (0xf < uStack_4d0) {
        if ((0xfff < uStack_4d0 + 1) && (0x1f < (local_4e8 - *(longlong *)(local_4e8 + -8)) - 8U)) {
LAB_1405a0c3e:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      cVar2 = FUN_1402c82d0(&local_488,"Addon");
    }
  }
  local_50 = 0;
  ppppuVar3 = &local_60;
  if (0xf < local_48) {
    ppppuVar3 = local_60;
  }
  *(undefined1 *)ppppuVar3 = 0;
  local_40 = 0;
  local_440 = local_440 & 0xffffffff00000000;
  local_434[0] = -1;
  local_334 = 0;
  local_234 = 0;
  local_134[0] = '\0';
  if (local_488 != lStack_480) {
    lStack_480 = local_488;
  }
  local_f0 = 0;
  if (local_e8 != 0) {
    thunk_FUN_14014aa00();
  }
  local_e8 = 0;
  local_d0 = 0;
  local_e0 = local_e0 & 7;
  local_df = local_df & 0xe4 | 4;
  local_dc = 0;
  local_d8 = 0xffffffff;
  if (0xf < local_48) {
    if ((0xfff < local_48 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_60 + (-8 - (longlong)local_60[-1]))))
    goto LAB_1405a0c53;
    thunk_FUN_14014aa00();
  }
  local_50 = 0;
  local_48 = 0xf;
  local_60 = (undefined8 ****)((ulonglong)local_60 & 0xffffffffffffff00);
  if (0xf < local_68) {
    if ((0xfff < local_68 + 1) && (0x1f < (local_80 - *(longlong *)(local_80 - 8)) - 8))
    goto LAB_1405a0c53;
    thunk_FUN_14014aa00();
  }
  local_70 = 0;
  local_68 = 0xf;
  local_80 = local_80 & 0xffffffffffffff00;
  if (0xf < local_98) {
    if ((0xfff < local_98 + 1) && (0x1f < (local_b0 - *(longlong *)(local_b0 - 8)) - 8))
    goto LAB_1405a0c53;
    thunk_FUN_14014aa00();
  }
  local_a0 = 0;
  local_98 = 0xf;
  local_b0 = local_b0 & 0xffffffffffffff00;
  if (local_488 != 0) {
    lVar4 = local_488;
    if ((0xfff < (ulonglong)(((local_478 - local_488) / 0x28) * 0x28)) &&
       (lVar4 = *(longlong *)(local_488 + -8), 0x1f < (local_488 - lVar4) - 8U)) {
LAB_1405a0c53:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar4);
  }
  return;
}



/* 1405a0c70  FUN_1405a0c70  size=1402 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] steam-api; 1402 bytes, 292 instrs, 33 branches; api: SteamAPI_RunCallbacks
   (STEAM_API64.DLL), Sleep (KERNEL32.DLL), SteamInternal_ContextInit (STEAM_API64.DLL),
   FUN_14014aa00; callers: 1, callees: 14 */

undefined8 FUN_1405a0c70(void)

{
  longlong lVar1;
  longlong lVar2;
  undefined8 ***pppuVar3;
  char cVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  ulonglong uVar7;
  longlong lVar8;
  undefined8 ****ppppuVar9;
  undefined8 ****ppppuVar10;
  ulonglong uVar11;
  longlong lVar12;
  undefined4 uVar13;
  undefined1 auStackY_3768 [32];
  undefined4 local_3738;
  undefined1 local_3730 [8];
  undefined8 ****local_3728;
  undefined8 ***local_3718 [3];
  char local_3700 [9752];
  undefined8 ****local_10e8;
  undefined8 ***pppuStack_10e0;
  undefined8 ***local_10d8;
  undefined8 ***pppuStack_10d0;
  undefined8 ****local_10c8;
  undefined8 uStack_10c0;
  undefined8 local_10b8;
  ulonglong local_10b0;
  undefined4 local_10a8;
  undefined8 ***local_10a0;
  undefined1 local_1098;
  undefined8 local_1088;
  undefined8 uStack_1080;
  ulonglong local_1078;
  ulonglong uStack_1070;
  undefined1 local_1068;
  undefined7 uStack_1067;
  undefined8 local_1058;
  ulonglong uStack_1050;
  char local_1048 [4096];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_3768;
  if (DAT_1407fb8c8 == 0) {
    uVar5 = 0;
  }
  else {
    FUN_1405a0470();
    FUN_1405a1200(&DAT_1407fb890,0,1);
    lVar1 = DAT_1407fb990;
    while (DAT_1407fb990 = lVar1, DAT_1407fb980 != '\0') {
      SteamAPI_RunCallbacks();
      Sleep(10);
      lVar1 = DAT_1407fb990;
    }
    DAT_1407fb980 = '\0';
    for (lVar12 = DAT_1407fb988; lVar12 != lVar1; lVar12 = lVar12 + 0x2630) {
      FUN_1405f3b80(local_3718,lVar12,0x2630);
      puVar6 = (undefined8 *)SteamInternal_ContextInit(&PTR_FUN_1407fbb58);
      pppuVar3 = local_3718[0];
      uVar7 = (**(code **)(*(longlong *)*puVar6 + 0x200))((longlong *)*puVar6,local_3718[0]);
      if ((uVar7 & 4) != 0) {
        puVar6 = (undefined8 *)SteamInternal_ContextInit(&PTR_FUN_1407fbb58);
        cVar4 = (**(code **)(*(longlong *)*puVar6 + 0x208))((longlong *)*puVar6,pppuVar3,local_3730)
        ;
        if (cVar4 != '\0') {
          pppuStack_10e0 = (undefined8 ***)0x0;
          local_10d8 = (undefined8 ***)0x0;
          pppuStack_10d0 = (undefined8 ***)0xf;
          local_10e8 = (undefined8 ****)0x0;
          uStack_10c0 = 0;
          local_10b8 = 0;
          local_10b0 = 0xf;
          local_10c8 = (undefined8 ****)0x0;
          local_10a8 = 0;
          local_10a0 = (undefined8 ***)0x0;
          local_1098 = 1;
          local_1088 = 0;
          uStack_1080 = 0;
          local_1078 = 0;
          uStack_1070 = 0;
          uVar7 = 0xffffffffffffffff;
          do {
            uVar11 = uVar7;
            uVar7 = uVar11 + 1;
          } while (local_3700[uVar11 + 1] != '\0');
          if (0x7fffffffffffffff < uVar7) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60();
          }
          if (uVar7 < 0x10) {
            uStack_1070 = 0xf;
            local_1078 = uVar7;
            FUN_1405f3b80(&local_1088,local_3700);
            local_1048[uVar11 - 0x3f] = '\0';
          }
          else {
            uVar11 = uVar7 | 0xf;
            if (uVar11 < 0x8000000000000000) {
              if (uVar11 < 0x16) {
                uVar11 = 0x16;
              }
            }
            else {
              uVar11 = 0x7fffffffffffffff;
            }
            lVar8 = FUN_14001ae20(uVar11 + 1);
            local_1088 = lVar8;
            local_1078 = uVar7;
            uStack_1070 = uVar11;
            FUN_1405f3b80(lVar8,local_3700);
            *(undefined1 *)(lVar8 + uVar7) = 0;
          }
          ppppuVar9 = (undefined8 ****)FUN_1404266f0(&local_1068,&local_1088);
          if (&local_10e8 != (undefined8 *****)ppppuVar9) {
            if ((undefined8 ***)0xf < pppuStack_10d0) {
              if ((0xfff < (longlong)pppuStack_10d0 + 1U) &&
                 (0x1f < (ulonglong)((longlong)local_10e8 + (-8 - (longlong)local_10e8[-1]))))
              goto LAB_1405a11d8;
              thunk_FUN_14014aa00();
            }
            local_10e8 = (undefined8 ****)*ppppuVar9;
            pppuStack_10e0 = ppppuVar9[1];
            local_10d8 = ppppuVar9[2];
            pppuStack_10d0 = ppppuVar9[3];
            ppppuVar9[2] = (undefined8 ***)0x0;
            ppppuVar9[3] = (undefined8 ***)0xf;
            *(undefined1 *)ppppuVar9 = 0;
          }
          if (0xf < uStack_1050) {
            if ((0xfff < uStack_1050 + 1) &&
               (0x1f < (CONCAT71(uStack_1067,local_1068) -
                       *(longlong *)(CONCAT71(uStack_1067,local_1068) + -8)) - 8U)) {
LAB_1405a11d8:
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_1058 = 0;
          uStack_1050 = 0xf;
          local_1068 = 0;
          if (0xf < uStack_1070) {
            if ((0xfff < uStack_1070 + 1) &&
               (0x1f < (local_1088 - *(longlong *)(local_1088 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          lVar8 = -1;
          do {
            lVar2 = lVar8 + 1;
            lVar8 = lVar8 + 1;
          } while (local_1048[lVar2] != '\0');
          uVar13 = FUN_140019160(&local_10c8,local_1048);
          ppppuVar10 = DAT_1407fb898;
          local_10a8 = local_3738;
          local_10a0 = pppuVar3;
          for (ppppuVar9 = DAT_1407fb890; ppppuVar9 != DAT_1407fb898; ppppuVar9 = ppppuVar9 + 0xb) {
            if (ppppuVar9[9] == pppuVar3) {
              if ((undefined8 *****)ppppuVar9 != &local_10e8) {
                ppppuVar10 = &local_10e8;
                if ((undefined8 ***)0xf < pppuStack_10d0) {
                  ppppuVar10 = local_10e8;
                }
                FUN_140019160(ppppuVar9,ppppuVar10,local_10d8);
              }
              if ((undefined8 *****)(ppppuVar9 + 4) != &local_10c8) {
                ppppuVar10 = &local_10c8;
                if (0xf < local_10b0) {
                  ppppuVar10 = local_10c8;
                }
                FUN_140019160(ppppuVar9 + 4,ppppuVar10,local_10b8);
              }
              ppppuVar9[9] = local_10a0;
              *(undefined4 *)(ppppuVar9 + 8) = local_10a8;
              goto LAB_1405a1148;
            }
          }
          if (DAT_1407fb898 == DAT_1407fb8a0) {
            FUN_140069800(uVar13,DAT_1407fb898,&local_10e8);
          }
          else {
            local_3728 = DAT_1407fb898;
            FUN_14001a730(DAT_1407fb898,&local_10e8);
            FUN_14001a730(ppppuVar10 + 4,&local_10c8);
            *(undefined4 *)(ppppuVar10 + 8) = local_10a8;
            ppppuVar10[9] = local_10a0;
            *(undefined1 *)(ppppuVar10 + 10) = local_1098;
            DAT_1407fb898 = DAT_1407fb898 + 0xb;
          }
LAB_1405a1148:
          FUN_14001b7b0(&local_10c8);
          FUN_14001b7b0(&local_10e8);
        }
      }
    }
    FUN_14059fbb0(&DAT_1407fb890);
    uVar5 = 1;
  }
  return uVar5;
}



/* 1405a1200  FUN_1405a1200  size=304 */

/* [analysis] steam-api; 304 bytes, 72 instrs, 4 branches; api: SteamInternal_ContextInit
   (STEAM_API64.DLL), SteamAPI_UnregisterCallResult (STEAM_API64.DLL), SteamAPI_RegisterCallResult
   (STEAM_API64.DLL); callers: 2, callees: 0 */

void FUN_1405a1200(longlong param_1,char param_2,char param_3)

{
  undefined4 uVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  longlong lVar4;
  undefined8 uVar5;
  undefined1 local_res8 [8];
  
  LOCK();
  *(undefined1 *)(param_1 + 0xf0) = 1;
  UNLOCK();
  *(char *)(param_1 + 0xf1) = param_2;
  if (param_3 != '\0') {
    if (*(longlong *)(param_1 + 0xf8) != *(longlong *)(param_1 + 0x100)) {
      *(longlong *)(param_1 + 0x100) = *(longlong *)(param_1 + 0xf8);
    }
    *(undefined4 *)(param_1 + 0xf4) = 0;
  }
  *(int *)(param_1 + 0xf4) = *(int *)(param_1 + 0xf4) + 1;
  puVar2 = (undefined8 *)SteamInternal_ContextInit(&PTR_FUN_1407fbb40);
  puVar3 = (undefined4 *)(**(code **)(*(longlong *)*puVar2 + 0x10))((longlong *)*puVar2,local_res8);
  uVar1 = *puVar3;
  puVar2 = (undefined8 *)SteamInternal_ContextInit(&PTR_FUN_1407fbb58);
  uVar5 = 6;
  if (param_2 != '\0') {
    uVar5 = 0;
  }
  uVar5 = (*(code *)**(undefined8 **)*puVar2)
                    ((undefined8 *)*puVar2,uVar1,uVar5,0,0,0x4cd1a,0x4cd1a,
                     *(undefined4 *)(param_1 + 0xf4));
  puVar2 = (undefined8 *)SteamInternal_ContextInit(&PTR_FUN_1407fbb58);
  lVar4 = (**(code **)(*(longlong *)*puVar2 + 0x20))((longlong *)*puVar2,uVar5);
  if (*(longlong *)(param_1 + 0xd8) != 0) {
    SteamAPI_UnregisterCallResult(param_1 + 200);
  }
  *(longlong *)(param_1 + 0xd8) = lVar4;
  *(code **)(param_1 + 0xe8) = FUN_1405a14f0;
  *(longlong *)(param_1 + 0xe0) = param_1;
  if (lVar4 != 0) {
    SteamAPI_RegisterCallResult(param_1 + 200,lVar4);
  }
  return;
}



/* 1405a1340  FUN_1405a1340  size=50 */

/* [analysis] steam-api; 50 bytes, 14 instrs, 2 branches; api: SteamAPI_RunCallbacks
   (STEAM_API64.DLL), Sleep (KERNEL32.DLL); callers: 0, callees: 0 */

void FUN_1405a1340(void)

{
  while (DAT_1407fb980 != '\0') {
    SteamAPI_RunCallbacks();
    Sleep(10);
  }
  return;
}



/* 1405a1380  FUN_1405a1380  size=236 */

/* [analysis] engine; 236 bytes, 62 instrs, 4 branches; text: "Callback failed " "Invalid
   permissions for uploading " "Network timeout " "The user doesn't own a license for the provided
   app ID " "The user is not logged on to Steam " "Failed to get the workshop info for the item, or
   failed to read the pr..."; callers: 0, callees: 1 */

ulonglong FUN_1405a1380(undefined8 param_1,int param_2,undefined8 param_3,char param_4)

{
  ulonglong uVar1;
  
  if (param_4 != '\0') {
    uVar1 = FUN_14029dca0("Callback failed\n");
    return uVar1 & 0xffffffffffffff00;
  }
  if (param_2 == 1) {
    return 1;
  }
  switch(param_2) {
  case 8:
    uVar1 = FUN_14029dca0(
                         "Either the provided app ID is invalid or doesn\'t match the consumer app ID of the item, or ISteamUGC was not enabled for this application, or the preview file is smaller than 16 bytes\n"
                         );
    return uVar1 & 0xffffffffffffff00;
  case 9:
    uVar1 = FUN_14029dca0(
                         "Failed to get the workshop info for the item, or failed to read the preview file, or the provided content folder is not valid\n"
                         );
    return uVar1 & 0xffffffffffffff00;
  default:
    uVar1 = FUN_14029dca0("An error occurred (code %u)\n");
    return uVar1 & 0xffffffffffffff00;
  case 0xf:
    uVar1 = FUN_14029dca0("The user doesn\'t own a license for the provided app ID\n");
    return uVar1 & 0xffffffffffffff00;
  case 0x10:
    uVar1 = FUN_14029dca0("Network timeout\n");
    return uVar1 & 0xffffffffffffff00;
  case 0x15:
    uVar1 = FUN_14029dca0("The user is not logged on to Steam\n");
    return uVar1 & 0xffffffffffffff00;
  case 0x18:
    uVar1 = FUN_14029dca0("Invalid permissions for uploading\n");
    return uVar1 & 0xffffffffffffff00;
  case 0x5f:
    uVar1 = FUN_14029dca0(
                         "The preview image larger than 1 megabyte, or there is not enough space available on the user\'s Steam Cloud.\n"
                         );
    return uVar1 & 0xffffffffffffff00;
  }
}



/* 1405a14f0  FUN_1405a14f0  size=557 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] steam-api; 557 bytes, 122 instrs, 18 branches; api: SteamInternal_ContextInit
   (STEAM_API64.DLL); text: "Callback failed " "Found %i published Workshop addons out of %i "
   "Invalid permissions for uploading " "Network timeout " "The user doesn't own a license for the
   provided app ID " "The user is not logged on to Steam "; callers: 0, callees: 7 */

void FUN_1405a14f0(longlong param_1,undefined8 *param_2,char param_3)

{
  longlong lVar1;
  undefined8 *puVar2;
  uint uVar3;
  undefined1 auStack_2678 [32];
  undefined1 local_2658 [9776];
  ulonglong local_28;
  undefined8 uStack_20;
  
  uStack_20 = 0x1405a14ff;
  local_28 = DAT_140759980 ^ (ulonglong)auStack_2678;
  if (param_3 == '\0') {
    if (*(int *)(param_2 + 1) == 1) {
      uVar3 = 0;
      if (*(int *)((longlong)param_2 + 0xc) != 0) {
        do {
          puVar2 = (undefined8 *)SteamInternal_ContextInit(&PTR_FUN_1407fbb58);
          (**(code **)(*(longlong *)*puVar2 + 0x28))((longlong *)*puVar2,*param_2,uVar3,local_2658);
          lVar1 = *(longlong *)(param_1 + 0x100);
          if (lVar1 == *(longlong *)(param_1 + 0x108)) {
            FUN_140069620(param_1 + 0xf8,lVar1,local_2658);
          }
          else {
            FUN_1405f3b80(lVar1,local_2658,0x2630);
            *(longlong *)(param_1 + 0x100) = *(longlong *)(param_1 + 0x100) + 0x2630;
          }
          uVar3 = uVar3 + 1;
        } while (uVar3 < *(uint *)((longlong)param_2 + 0xc));
      }
      FUN_14029dec0("Found %i published Workshop addons out of %i\n",
                    (*(longlong *)(param_1 + 0x100) - *(longlong *)(param_1 + 0xf8)) / 0x2630,
                    *(undefined4 *)(param_2 + 2));
      if ((ulonglong)((*(longlong *)(param_1 + 0x100) - *(longlong *)(param_1 + 0xf8)) / 0x2630) <
          (ulonglong)*(uint *)(param_2 + 2)) {
        FUN_1405a1200(param_1,*(undefined1 *)(param_1 + 0xf1),0);
        return;
      }
    }
    else {
      switch(*(int *)(param_2 + 1)) {
      case 8:
        FUN_14029dca0(
                     "Either the provided app ID is invalid or doesn\'t match the consumer app ID of the item, or ISteamUGC was not enabled for this application, or the preview file is smaller than 16 bytes\n"
                     );
        break;
      case 9:
        FUN_14029dca0(
                     "Failed to get the workshop info for the item, or failed to read the preview file, or the provided content folder is not valid\n"
                     );
        break;
      default:
        FUN_14029dca0("An error occurred (code %u)\n");
        break;
      case 0xf:
        FUN_14029dca0("The user doesn\'t own a license for the provided app ID\n");
        break;
      case 0x10:
        FUN_14029dca0("Network timeout\n");
        break;
      case 0x15:
        FUN_14029dca0("The user is not logged on to Steam\n");
        break;
      case 0x18:
        FUN_14029dca0("Invalid permissions for uploading\n");
        break;
      case 0x5f:
        FUN_14029dca0(
                     "The preview image larger than 1 megabyte, or there is not enough space available on the user\'s Steam Cloud.\n"
                     );
      }
    }
  }
  else {
    FUN_14029dca0("Callback failed\n");
  }
  LOCK();
  *(undefined1 *)(param_1 + 0xf0) = 0;
  UNLOCK();
  return;
}



/* 1405a17a0  FUN_1405a17a0  size=207 */

/* [analysis] steam-api; 207 bytes, 50 instrs, 2 branches; api: SteamAPI_Init (STEAM_API64.DLL),
   SteamInternal_ContextInit (STEAM_API64.DLL), MessageBoxW (USER32.DLL); text: "Initializing Steam
   interface " "Steam account must be logged in to use this application." "Steam client must be
   running to use this application." "SteamApps interface is not initialized "; callers: 0, callees:
   2 */

undefined8 FUN_1405a17a0(void)

{
  char cVar1;
  undefined8 *puVar2;
  longlong *plVar3;
  LPCWSTR local_20;
  
  FUN_14029dec0("Initializing Steam interface\n");
  cVar1 = SteamAPI_Init();
  if (cVar1 == '\0') {
    MessageBoxW((HWND)0x0,L"Steam client must be running to use this application.",(LPCWSTR)0x0,
                0x40010);
    FUN_14029dca0(&DAT_1406c9504,L"Steam client must be running to use this application.");
    return 0;
  }
  puVar2 = (undefined8 *)SteamInternal_ContextInit(&PTR_FUN_1407fbb88);
  (**(code **)(*(longlong *)*puVar2 + 0xb0))((longlong *)*puVar2,&LAB_1405a1880);
  plVar3 = (longlong *)SteamInternal_ContextInit(&PTR_FUN_1407fbb70);
  DAT_1407fb8c8 = *plVar3;
  if (DAT_1407fb8c8 == 0) {
    MessageBoxW((HWND)0x0,local_20,(LPCWSTR)0x0,0x40010);
    FUN_14029dca0("SteamApps interface is not initialized\n");
    return 0;
  }
  return 1;
}



/* 1405a18a0  FUN_1405a18a0  size=776 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] steam-api; 776 bytes, 163 instrs, 15 branches; api: SteamInternal_ContextInit
   (STEAM_API64.DLL), FUN_14014aa00; callers: 3, callees: 6 */

undefined8 FUN_1405a18a0(undefined8 param_1,longlong param_2)

{
  char cVar1;
  undefined8 *puVar2;
  undefined8 ****ppppuVar3;
  longlong lVar4;
  longlong lVar5;
  undefined8 uVar6;
  undefined4 uVar7;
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
  puVar2 = (undefined8 *)SteamInternal_ContextInit(&PTR_FUN_1407fbb28);
  cVar1 = (**(code **)(*(longlong *)*puVar2 + 0x88))();
  if (cVar1 == '\0') {
    local_38 = (undefined8 ****)0x0;
    uStack_30 = 0;
    local_28 = 0;
    local_20 = 0;
    lVar4 = -1;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(DAT_1407f2b5c + lVar5 * 2) != 0);
    FUN_14001f2d0(&local_38);
    local_58 = (undefined8 ****)0x0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 0;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(DAT_1407f25dc + lVar4 * 2) != 0);
    uVar7 = FUN_14001f2d0(&local_58,DAT_1407f25dc,lVar4);
    _DAT_140d80288 = 0;
    _DAT_140d80570 = &DAT_1407f27cc;
    DAT_140d80328 = DAT_140d80328 & 0xf7;
    DAT_140d80610 = DAT_140d80610 | 8;
    FUN_14024ba70(uVar7,0,0);
    ppppuVar3 = &local_38;
    if (7 < local_20) {
      ppppuVar3 = local_38;
    }
    FUN_140018ff0(&DAT_140d7f7c0,ppppuVar3,local_28);
    (**(code **)(DAT_140d7f570 + 0x98))(&DAT_140d7f570);
    ppppuVar3 = &local_58;
    if (7 < local_40) {
      ppppuVar3 = local_58;
    }
    FUN_140018ff0(&DAT_140d7fd90,ppppuVar3);
    _DAT_140d7fd08 = 0x49742400;
    uVar7 = (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    FUN_14024ba70(uVar7,0,DAT_140c7a2d8 * 2.0 + _DAT_140d7fdfc);
    (**(code **)(DAT_140d7fb20 + 0x98))(&DAT_140d7fb20);
    if ((DAT_140d80328 & 8) != 0) {
      (**(code **)(DAT_140d800e0 + 0x98))(&DAT_140d800e0);
    }
    if ((DAT_140d80610 & 8) != 0) {
      (**(code **)(DAT_140d803c8 + 0x98))(&DAT_140d803c8);
    }
    _DAT_140d806b0 = 0;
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
    uVar6 = 0;
  }
  else {
    if ((param_2 == 0) || (*(int *)(param_2 + 0x60) == 0)) {
      puVar2 = (undefined8 *)SteamInternal_ContextInit(&PTR_FUN_1407fbb10);
      uVar6 = 0;
      uVar7 = 0x4cd1a;
    }
    else {
      puVar2 = (undefined8 *)SteamInternal_ContextInit(&PTR_FUN_1407fbb10);
      uVar6 = 2;
      uVar7 = *(undefined4 *)(param_2 + 0x60);
    }
    (**(code **)(*(longlong *)*puVar2 + 0xf8))((longlong *)*puVar2,uVar7,uVar6);
    uVar6 = 1;
  }
  return uVar6;
}



/* 1405a1bb0  FUN_1405a1bb0  size=81 */

/* [analysis] engine; 81 bytes, 21 instrs, 1 branches; callers: 0, callees: 1 */

undefined8 * FUN_1405a1bb0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = (**(code **)(*DAT_1407fb8c8 + 0x20))();
  lVar2 = -1;
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(char *)(lVar1 + lVar2) != '\0');
  FUN_14001ae90(param_2,lVar1);
  return param_2;
}



/* 1405a1c10  FUN_1405a1c10  size=939 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 939 bytes, 262 instrs, 35 branches; api: FUN_1400a3b40, FUN_14014aa00;
   callers: 1, callees: 3 */

int FUN_1405a1c10(longlong *param_1)

{
  char cVar1;
  char cVar2;
  bool bVar3;
  bool bVar4;
  undefined8 ****ppppuVar5;
  longlong lVar6;
  undefined8 ****ppppuVar7;
  longlong lVar8;
  int iVar9;
  int iVar10;
  ulonglong uVar11;
  ulonglong uVar12;
  undefined1 auStackY_a8 [32];
  undefined8 ****local_70 [2];
  ulonglong local_60;
  ulonglong local_58;
  undefined8 ****local_50 [2];
  ulonglong local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  FUN_14001a730();
  iVar9 = 0;
  if (local_60 != 0) {
    lVar8 = 0;
    do {
      ppppuVar7 = local_70;
      if (0xf < local_58) {
        ppppuVar7 = local_70[0];
      }
      cVar1 = *(char *)(lVar8 + (longlong)ppppuVar7);
      cVar2 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar2 = cVar1;
      }
      ppppuVar7 = local_70;
      if (0xf < local_58) {
        ppppuVar7 = local_70[0];
      }
      *(char *)(lVar8 + (longlong)ppppuVar7) = cVar2;
      iVar9 = iVar9 + 1;
      lVar8 = lVar8 + 1;
    } while ((ulonglong)(longlong)iVar9 < local_60);
  }
  iVar9 = 0;
  if (local_60 != 0) {
    lVar8 = 0;
    uVar12 = local_60;
    do {
      ppppuVar7 = local_70;
      if (0xf < local_58) {
        ppppuVar7 = local_70[0];
      }
      if (*(char *)(lVar8 + (longlong)ppppuVar7) == '\\') {
        ppppuVar7 = local_70;
        if (0xf < local_58) {
          ppppuVar7 = local_70[0];
        }
        *(undefined1 *)((longlong)ppppuVar7 + lVar8) = 0x2f;
        uVar12 = local_60;
      }
      iVar9 = iVar9 + 1;
      lVar8 = lVar8 + 1;
    } while ((ulonglong)(longlong)iVar9 < uVar12);
  }
  iVar9 = 0;
  lVar8 = *param_1;
  lVar6 = param_1[1] - lVar8 >> 0x3f;
  if ((param_1[1] - lVar8) / 0x58 + lVar6 != lVar6) {
    uVar12 = 0;
    do {
      FUN_14001a730(local_50,lVar8 + 0x20 + uVar12 * 0x58);
      iVar10 = 0;
      lVar8 = 0;
      if (local_40 != 0) {
        do {
          ppppuVar7 = local_50;
          if (0xf < local_38) {
            ppppuVar7 = local_50[0];
          }
          cVar1 = *(char *)((longlong)ppppuVar7 + lVar8);
          cVar2 = cVar1 + ' ';
          if (0x19 < (byte)(cVar1 + 0xbfU)) {
            cVar2 = cVar1;
          }
          ppppuVar7 = local_50;
          if (0xf < local_38) {
            ppppuVar7 = local_50[0];
          }
          *(char *)((longlong)ppppuVar7 + lVar8) = cVar2;
          iVar10 = iVar10 + 1;
          lVar8 = lVar8 + 1;
        } while ((ulonglong)(longlong)iVar10 < local_40);
      }
      iVar10 = 0;
      lVar8 = 0;
      ppppuVar7 = local_50[0];
      uVar12 = local_38;
      uVar11 = local_40;
      if (local_40 != 0) {
        do {
          ppppuVar5 = local_50;
          if (0xf < uVar12) {
            ppppuVar5 = ppppuVar7;
          }
          if (*(char *)((longlong)ppppuVar5 + lVar8) == '\\') {
            ppppuVar5 = local_50;
            if (0xf < uVar12) {
              ppppuVar5 = ppppuVar7;
            }
            *(undefined1 *)((longlong)ppppuVar5 + lVar8) = 0x2f;
            ppppuVar7 = local_50[0];
            uVar12 = local_38;
            uVar11 = local_40;
          }
          iVar10 = iVar10 + 1;
          lVar8 = lVar8 + 1;
        } while ((ulonglong)(longlong)iVar10 < uVar11);
      }
      if ((local_60 != 0) && (uVar11 != 0)) {
        ppppuVar5 = local_70;
        if (0xf < local_58) {
          ppppuVar5 = local_70[0];
        }
        if (uVar11 <= local_60) {
          lVar8 = local_60 + (longlong)ppppuVar5;
          lVar6 = thunk_FUN_1400a3b40(ppppuVar5,lVar8);
          if ((lVar6 != lVar8) && (lVar6 = lVar6 - (longlong)ppppuVar5, lVar6 != -1)) {
            if (lVar6 == 0) {
LAB_1405a1e51:
              bVar3 = true;
            }
            else {
              ppppuVar7 = local_70;
              if (0xf < local_58) {
                ppppuVar7 = local_70[0];
              }
              if (*(char *)((longlong)ppppuVar7 + lVar6 + -1) == '/') goto LAB_1405a1e51;
              bVar3 = false;
            }
            if (local_40 + lVar6 == local_60) {
LAB_1405a1e79:
              bVar4 = true;
            }
            else {
              ppppuVar7 = local_70;
              if (0xf < local_58) {
                ppppuVar7 = local_70[0];
              }
              if (*(char *)((longlong)ppppuVar7 + local_40 + lVar6) == '/') goto LAB_1405a1e79;
              bVar4 = false;
            }
            if ((bVar3) && (bVar4)) {
              if (0xf < local_38) {
                if ((0xfff < local_38 + 1) &&
                   (0x1f < (ulonglong)((longlong)local_50[0] + (-8 - (longlong)local_50[0][-1]))))
                goto LAB_1405a1f8b;
                thunk_FUN_14014aa00();
              }
              goto LAB_1405a1ef3;
            }
          }
          ppppuVar7 = local_50[0];
          uVar12 = local_38;
        }
      }
      if (0xf < uVar12) {
        if ((0xfff < uVar12 + 1) &&
           (0x1f < (ulonglong)((longlong)ppppuVar7 + (-8 - (longlong)ppppuVar7[-1])))) {
LAB_1405a1f8b:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      iVar9 = iVar9 + 1;
      lVar8 = *param_1;
      uVar12 = (ulonglong)iVar9;
    } while (uVar12 < (ulonglong)((param_1[1] - lVar8) / 0x58));
  }
  iVar9 = -1;
LAB_1405a1ef3:
  if (0xf < local_58) {
    if ((0xfff < local_58 + 1) &&
       (0x1f < (ulonglong)((longlong)local_70[0] + (-8 - (longlong)local_70[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return iVar9;
}



/* 1405a2110  FUN_1405a2110  size=495 */

/* [analysis] engine; 495 bytes, 125 instrs, 17 branches; callers: 0, callees: 4 */

void FUN_1405a2110(longlong param_1,int param_2)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  
  bVar3 = *(byte *)(param_1 + 8) & 0xf;
  if (bVar3 == 1) {
    lVar2 = param_1 + -0x78;
    if (param_1 == 0) {
      lVar2 = 0;
    }
    if (((*(byte *)(lVar2 + 0x70) & 1) == 0) && ((DAT_14075e8a8 != '\0' || (2 < param_2)))) {
      lVar1 = (longlong)param_2;
      FUN_1400383f0(lVar2,*(undefined1 *)(lVar2 + 0x28 + lVar1 * 0x10));
      *(undefined1 *)(lVar2 + 0x19) = *(undefined1 *)(lVar2 + 0x29 + lVar1 * 0x10);
      *(undefined1 *)(lVar2 + 0x1a) = *(undefined1 *)(lVar2 + 0x2a + lVar1 * 0x10);
      *(undefined4 *)(lVar2 + 0x1c) = *(undefined4 *)(lVar2 + 0x2c + lVar1 * 0x10);
      *(undefined4 *)(lVar2 + 0x20) = *(undefined4 *)(lVar2 + (lVar1 + 3) * 0x10);
      *(undefined4 *)(lVar2 + 0x24) = *(undefined4 *)(lVar2 + 0x34 + lVar1 * 0x10);
    }
  }
  else if (bVar3 == 2) {
    lVar2 = param_1 + -0xb0;
    if (param_1 == 0) {
      lVar2 = 0;
    }
    if (((*(byte *)(lVar2 + 0xa8) & 1) == 0) && ((DAT_14075e8a8 != '\0' || (2 < param_2)))) {
      FUN_140038340(lVar2,*(undefined4 *)(lVar2 + 0x40 + (longlong)param_2 * 0x18));
LAB_1405a2257:
      lVar1 = (longlong)param_2;
      *(undefined4 *)(lVar2 + 0x2c) = *(undefined4 *)(lVar2 + 0x44 + lVar1 * 0x18);
      *(undefined4 *)(lVar2 + 0x30) = *(undefined4 *)(lVar2 + 0x48 + lVar1 * 0x18);
      *(undefined4 *)(lVar2 + 0x34) = *(undefined4 *)(lVar2 + 0x4c + lVar1 * 0x18);
      *(undefined4 *)(lVar2 + 0x38) = *(undefined4 *)(lVar2 + 0x50 + lVar1 * 0x18);
      *(undefined4 *)(lVar2 + 0x3c) = *(undefined4 *)(lVar2 + 0x54 + lVar1 * 0x18);
      return;
    }
  }
  else if (bVar3 == 3) {
    lVar2 = param_1 + -0xb0;
    if (param_1 == 0) {
      lVar2 = 0;
    }
    if (((*(byte *)(lVar2 + 0xa8) & 1) == 0) && ((DAT_14075e8a8 != '\0' || (2 < param_2)))) {
      FUN_140050590(lVar2,*(undefined4 *)(lVar2 + 0x40 + (longlong)param_2 * 0x18));
      goto LAB_1405a2257;
    }
  }
  else if (bVar3 == 4) {
    lVar2 = param_1 + -0x110;
    if (param_1 == 0) {
      lVar2 = 0;
    }
    if (((*(byte *)(lVar2 + 0x108) & 1) == 0) && ((DAT_14075e8a8 != '\0' || (2 < param_2)))) {
      lVar1 = (longlong)param_2;
      FUN_140066840(lVar2,*(undefined8 *)(lVar2 + 0x60 + lVar1 * 0x28));
      *(undefined8 *)(lVar2 + 0x40) = *(undefined8 *)(lVar2 + 0x68 + lVar1 * 0x28);
      *(undefined8 *)(lVar2 + 0x48) = *(undefined8 *)(lVar2 + 0x70 + lVar1 * 0x28);
      *(undefined4 *)(lVar2 + 0x50) = *(undefined4 *)(lVar2 + 0x78 + lVar1 * 0x28);
      *(undefined4 *)(lVar2 + 0x54) = *(undefined4 *)(lVar2 + 0x7c + lVar1 * 0x28);
      *(undefined4 *)(lVar2 + 0x58) = *(undefined4 *)(lVar2 + 0x80 + lVar1 * 0x28);
      return;
    }
  }
  return;
}



/* 1405a2600  FUN_1405a2600  size=78 */

/* [analysis] engine; 78 bytes, 19 instrs, 3 branches; callers: 2, callees: 2 */

void FUN_1405a2600(longlong param_1)

{
  undefined8 uVar1;
  char *pcVar2;
  undefined1 local_28 [40];
  
  pcVar2 = &DAT_1419ff878;
  if (DAT_1419ff870 != (char *)0x0) {
    pcVar2 = DAT_1419ff870;
  }
  if (((*pcVar2 == '\0') && (*(longlong **)(param_1 + 0xe8) != (longlong *)0x0)) &&
     (**(longlong **)(param_1 + 0xe8) != 0)) {
    uVar1 = FUN_1405a4090(param_1,local_28);
    FUN_1404351e0(&DAT_1407f4010,uVar1);
  }
  return;
}



/* 1405a2660  seDoubleVariable::vfunction1  size=3 */

/* [analysis] engine; 3 bytes, 1 instrs, 0 branches; callers: 1, callees: 0 */

void __thiscall seDoubleVariable::vfunction1(void)

{
  return;
}



/* 1405a2670  seFloatVariable::vfunction1  size=3 */

/* [analysis] engine; 3 bytes, 1 instrs, 0 branches; callers: 1, callees: 0 */

void __thiscall seFloatVariable::vfunction1(void)

{
  return;
}



/* 1405a2680  seIntVariable::vfunction1  size=3 */

/* [analysis] engine; 3 bytes, 1 instrs, 0 branches; callers: 1, callees: 0 */

void __thiscall seIntVariable::vfunction1(void)

{
  return;
}



/* 1405a2690  seBoolVariable::vfunction1  size=78 */

/* [analysis] engine; 78 bytes, 19 instrs, 3 branches; callers: 2, callees: 2 */

void __thiscall seBoolVariable::vfunction1(seBoolVariable *this)

{
  longlong *plVar1;
  undefined8 uVar2;
  char *pcVar3;
  undefined1 local_28 [40];
  
  pcVar3 = &DAT_1419ff878;
  if (DAT_1419ff870 != (char *)0x0) {
    pcVar3 = DAT_1419ff870;
  }
  if (((*pcVar3 == '\0') &&
      (plVar1 = (longlong *)(this->seVariable_data).offset_0x68, plVar1 != (longlong *)0x0)) &&
     (*plVar1 != 0)) {
    uVar2 = FUN_1405a4090(this,local_28);
    FUN_1404351e0(&DAT_1407f4010,uVar2);
  }
  return;
}



/* 1405a26f0  seDoubleVariable::vfunction1  size=643 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 643 bytes, 155 instrs, 14 branches; api: FUN_14014aa00; text: "%1.9lg";
   callers: 0, callees: 9 */

undefined8 __thiscall seDoubleVariable::vfunction1(seDoubleVariable *this,undefined8 param_1)

{
  ulonglong uVar1;
  undefined8 ****ppppuVar2;
  ulonglong uVar3;
  undefined8 *puVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  longlong lVar7;
  undefined1 auStackY_b8 [32];
  undefined8 ****local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  longlong local_58 [6];
  
  local_58[4] = DAT_140759980 ^ (ulonglong)auStackY_b8;
  puVar4 = *(undefined8 **)&this[-1].field_0xb0;
  if (puVar4 == (undefined8 *)0x0) {
    puVar4 = (undefined8 *)&this[-1].field_0xb8;
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.9lg",*puVar4);
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar7 * 2) != 0);
  FUN_14001f2d0(local_58);
  puVar6 = &this->field_0x50;
  lVar7 = *(longlong *)&this->field_0x60;
  if (0x7ffffffffffffffeU - lVar7 < 3) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < *(ulonglong *)&this->field_0x68) {
    puVar6 = *(undefined1 **)puVar6;
  }
  local_78 = (undefined8 ****)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  uVar1 = lVar7 + 3;
  uVar5 = 7;
  ppppuVar2 = &local_78;
  if (7 < uVar1) {
    uVar5 = uVar1 | 7;
    if (uVar5 < 0x7fffffffffffffff) {
      if (uVar5 < 10) {
        uVar5 = 10;
      }
      uVar3 = uVar5 + 1;
      if (0x7fffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar5 = 0x7ffffffffffffffe;
      uVar3 = 0x7fffffffffffffff;
    }
    ppppuVar2 = (undefined8 ****)FUN_14001ae20(uVar3 * 2);
    local_78 = ppppuVar2;
  }
  lVar7 = lVar7 * 2;
  local_68 = uVar1;
  uStack_60 = uVar5;
  FUN_1405f3b80(ppppuVar2,puVar6,lVar7);
  *(undefined4 *)(lVar7 + (longlong)ppppuVar2) = 0x3d0020;
  *(undefined2 *)(lVar7 + 4 + (longlong)ppppuVar2) = 0x20;
  *(undefined2 *)((longlong)ppppuVar2 + uVar1 * 2) = 0;
  FUN_140023d30(param_1);
  if (7 < uStack_60) {
    if ((0xfff < uStack_60 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)local_58[3]) {
    if ((0xfff < local_58[3] * 2 + 2U) &&
       (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_1;
}



/* 1405a2980  seFloatVariable::vfunction1  size=646 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 646 bytes, 156 instrs, 14 branches; api: FUN_14014aa00; text: "%1.5g";
   callers: 0, callees: 9 */

undefined8 __thiscall seFloatVariable::vfunction1(seFloatVariable *this,undefined8 param_1)

{
  ulonglong uVar1;
  float *pfVar2;
  undefined8 ****ppppuVar3;
  ulonglong uVar4;
  ulonglong uVar5;
  undefined1 *puVar6;
  longlong lVar7;
  undefined1 auStackY_b8 [32];
  undefined8 ****local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  longlong local_58 [6];
  
  local_58[4] = DAT_140759980 ^ (ulonglong)auStackY_b8;
  pfVar2 = *(float **)&this[-1].field_0xa0;
  if (pfVar2 == (float *)0x0) {
    pfVar2 = (float *)&this[-1].field_0xa8;
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",(double)*pfVar2);
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar7 * 2) != 0);
  FUN_14001f2d0(local_58);
  puVar6 = &this->field_0x50;
  lVar7 = *(longlong *)&this->field_0x60;
  if (0x7ffffffffffffffeU - lVar7 < 3) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < *(ulonglong *)&this->field_0x68) {
    puVar6 = *(undefined1 **)puVar6;
  }
  local_78 = (undefined8 ****)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  uVar1 = lVar7 + 3;
  uVar5 = 7;
  ppppuVar3 = &local_78;
  if (7 < uVar1) {
    uVar5 = uVar1 | 7;
    if (uVar5 < 0x7fffffffffffffff) {
      if (uVar5 < 10) {
        uVar5 = 10;
      }
      uVar4 = uVar5 + 1;
      if (0x7fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar5 = 0x7ffffffffffffffe;
      uVar4 = 0x7fffffffffffffff;
    }
    ppppuVar3 = (undefined8 ****)FUN_14001ae20(uVar4 * 2);
    local_78 = ppppuVar3;
  }
  lVar7 = lVar7 * 2;
  local_68 = uVar1;
  uStack_60 = uVar5;
  FUN_1405f3b80(ppppuVar3,puVar6,lVar7);
  *(undefined4 *)(lVar7 + (longlong)ppppuVar3) = 0x3d0020;
  *(undefined2 *)(lVar7 + 4 + (longlong)ppppuVar3) = 0x20;
  *(undefined2 *)((longlong)ppppuVar3 + uVar1 * 2) = 0;
  FUN_140023d30(param_1);
  if (7 < uStack_60) {
    if ((0xfff < uStack_60 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)local_58[3]) {
    if ((0xfff < local_58[3] * 2 + 2U) &&
       (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_1;
}



/* 1405a2c10  seIntVariable::vfunction1  size=642 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 642 bytes, 155 instrs, 14 branches; api: FUN_14014aa00; callers: 0, callees: 9
    */

undefined8 __thiscall seIntVariable::vfunction1(seIntVariable *this,undefined8 param_1)

{
  ulonglong uVar1;
  undefined8 ****ppppuVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  longlong lVar7;
  undefined1 auStackY_b8 [32];
  undefined8 ****local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  longlong local_58 [6];
  
  local_58[4] = DAT_140759980 ^ (ulonglong)auStackY_b8;
  puVar6 = *(undefined4 **)&this[-1].field_0xa0;
  if (puVar6 == (undefined4 *)0x0) {
    puVar6 = (undefined4 *)&this[-1].field_0xa8;
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,*puVar6);
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  lVar7 = -1;
  do {
    lVar7 = lVar7 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar7 * 2) != 0);
  FUN_14001f2d0(local_58);
  puVar5 = &this->field_0x50;
  lVar7 = *(longlong *)&this->field_0x60;
  if (0x7ffffffffffffffeU - lVar7 < 3) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < *(ulonglong *)&this->field_0x68) {
    puVar5 = *(undefined1 **)puVar5;
  }
  local_78 = (undefined8 ****)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  uVar1 = lVar7 + 3;
  uVar4 = 7;
  ppppuVar2 = &local_78;
  if (7 < uVar1) {
    uVar4 = uVar1 | 7;
    if (uVar4 < 0x7fffffffffffffff) {
      if (uVar4 < 10) {
        uVar4 = 10;
      }
      uVar3 = uVar4 + 1;
      if (0x7fffffffffffffff < uVar3) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar4 = 0x7ffffffffffffffe;
      uVar3 = 0x7fffffffffffffff;
    }
    ppppuVar2 = (undefined8 ****)FUN_14001ae20(uVar3 * 2);
    local_78 = ppppuVar2;
  }
  lVar7 = lVar7 * 2;
  local_68 = uVar1;
  uStack_60 = uVar4;
  FUN_1405f3b80(ppppuVar2,puVar5,lVar7);
  *(undefined4 *)(lVar7 + (longlong)ppppuVar2) = 0x3d0020;
  *(undefined2 *)(lVar7 + 4 + (longlong)ppppuVar2) = 0x20;
  *(undefined2 *)((longlong)ppppuVar2 + uVar1 * 2) = 0;
  FUN_140023d30(param_1);
  if (7 < uStack_60) {
    if ((0xfff < uStack_60 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)local_58[3]) {
    if ((0xfff < local_58[3] * 2 + 2U) &&
       (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_1;
}



/* 1405a2ea0  seBoolVariable::vfunction1  size=599 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 599 bytes, 147 instrs, 15 branches; api: FUN_14014aa00; text: "true" "false";
   callers: 0, callees: 8 */

undefined8 __thiscall seBoolVariable::vfunction1(seBoolVariable *this,undefined8 param_1)

{
  ulonglong uVar1;
  longlong lVar2;
  char *pcVar3;
  undefined8 ****ppppuVar4;
  ulonglong uVar5;
  wchar_t *pwVar6;
  ulonglong uVar7;
  undefined1 *puVar8;
  undefined8 uVar9;
  undefined1 auStackY_b8 [32];
  undefined8 ****local_78;
  undefined8 uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  longlong local_58 [6];
  
  local_58[4] = DAT_140759980 ^ (ulonglong)auStackY_b8;
  pcVar3 = (char *)this[-1].seVariable_data.offset_0x10;
  if (pcVar3 == (char *)0x0) {
    pcVar3 = (char *)&this[-1].seVariable_data.offset_0x18;
  }
  local_58[0] = 0;
  local_58[1] = 0;
  local_58[2] = 0;
  local_58[3] = 0;
  if (*pcVar3 == '\0') {
    uVar9 = 5;
    pwVar6 = L"false";
  }
  else {
    uVar9 = 4;
    pwVar6 = L"true";
  }
  FUN_14001f2d0(local_58,pwVar6,uVar9);
  puVar8 = &this->field_0x50;
  lVar2 = *(longlong *)&this->field_0x60;
  if (0x7ffffffffffffffeU - lVar2 < 3) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  if (7 < *(ulonglong *)&this->field_0x68) {
    puVar8 = *(undefined1 **)puVar8;
  }
  local_78 = (undefined8 ****)0x0;
  uStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  uVar1 = lVar2 + 3;
  uVar7 = 7;
  ppppuVar4 = &local_78;
  if (7 < uVar1) {
    uVar7 = uVar1 | 7;
    if (uVar7 < 0x7fffffffffffffff) {
      if (uVar7 < 10) {
        uVar7 = 10;
      }
      uVar5 = uVar7 + 1;
      if (0x7fffffffffffffff < uVar5) {
                    /* WARNING: Subroutine does not return */
        FUN_14001ae00();
      }
    }
    else {
      uVar7 = 0x7ffffffffffffffe;
      uVar5 = 0x7fffffffffffffff;
    }
    ppppuVar4 = (undefined8 ****)FUN_14001ae20(uVar5 * 2);
    local_78 = ppppuVar4;
  }
  lVar2 = lVar2 * 2;
  local_68 = uVar1;
  uStack_60 = uVar7;
  FUN_1405f3b80(ppppuVar4,puVar8,lVar2);
  *(undefined4 *)(lVar2 + (longlong)ppppuVar4) = 0x3d0020;
  *(undefined2 *)(lVar2 + 4 + (longlong)ppppuVar4) = 0x20;
  *(undefined2 *)((longlong)ppppuVar4 + uVar1 * 2) = 0;
  FUN_140023d30(param_1);
  if (7 < uStack_60) {
    if ((0xfff < uStack_60 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_78 + (-8 - (longlong)local_78[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < (ulonglong)local_58[3]) {
    if ((0xfff < local_58[3] * 2 + 2U) &&
       (0x1f < (local_58[0] - *(longlong *)(local_58[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_1;
}



/* 1405a3110  FUN_1405a3110  size=673 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 673 bytes, 163 instrs, 14 branches; api: FUN_14014aa00; callers: 5, callees:
   10 */

undefined8 * FUN_1405a3110(undefined8 *param_1,longlong param_2,undefined8 param_3)

{
  char cVar1;
  char cVar2;
  undefined8 ****ppppuVar3;
  seVariable *this;
  int iVar4;
  char *pcVar5;
  longlong lVar6;
  undefined8 in_stack_00000038;
  undefined1 auStackY_98 [32];
  undefined8 ****local_48 [2];
  ulonglong local_38;
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_98;
                    /* inlined constructor or destructor (approx location) for
                       seTemplateVariable<bool> */
  *param_1 = &seTemplateVariable<bool>::vftable;
  *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xf8;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  this = (seVariable *)(param_1 + 0xf);
  seVariable::seVariable(this);
                    /* inlined constructor or destructor (approx location) for seBoolVariable */
  *param_1 = &seBoolVariable::vftable;
  this->vftablePtr = (seVariable_vftable *)&seBoolVariable::vftable;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(char *)(param_2 + lVar6) != '\0');
  FUN_140019160(param_1 + 0x15);
  FUN_1402549e0(local_48,param_1 + 0x15);
  FUN_14001cba0(param_1 + 0x19,local_48);
  if (7 < local_30) {
    if (0xfff < local_30 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_48[0] + (-8 - (longlong)local_48[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_14001a730(local_48,param_1 + 0x15);
  iVar4 = 0;
  if (local_38 != 0) {
    lVar6 = 0;
    do {
      ppppuVar3 = local_48;
      if (0xf < local_30) {
        ppppuVar3 = local_48[0];
      }
      cVar1 = *(char *)(lVar6 + (longlong)ppppuVar3);
      cVar2 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar2 = cVar1;
      }
      ppppuVar3 = local_48;
      if (0xf < local_30) {
        ppppuVar3 = local_48[0];
      }
      *(char *)(lVar6 + (longlong)ppppuVar3) = cVar2;
      iVar4 = iVar4 + 1;
      lVar6 = lVar6 + 1;
    } while ((ulonglong)(longlong)iVar4 < local_38);
  }
  FUN_14001b050(param_1 + 0x11,local_48);
  if (0xf < local_30) {
    if (0xfff < local_30 + 1) {
      if (0x1f < (ulonglong)((longlong)local_48[0] + (-8 - (longlong)local_48[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xf1;
  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 1;
  *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xf8;
  *(undefined2 *)((longlong)param_1 + 9) = 0x101;
  *(undefined1 *)(param_1 + 1) = 0;
  *(undefined1 *)((longlong)param_1 + 0xc) = 1;
  *(undefined1 *)(param_1 + 5) = 1;
  *(undefined1 *)(param_1 + 7) = 1;
  *(undefined1 *)(param_1 + 9) = 1;
  *(undefined1 *)(param_1 + 0xb) = 1;
  param_1[2] = 0;
  pcVar5 = (char *)(param_1 + 3);
  *pcVar5 = '\x01';
  if (DAT_14075e8a8 != '\0') {
    *(undefined1 *)(param_1 + 5) = 1;
    *(undefined1 *)(param_1 + 7) = 1;
    *(undefined1 *)(param_1 + 9) = 1;
    *(undefined1 *)(param_1 + 0xb) = 1;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  if (((code *)param_1[0xd] != (code *)0x0) && (*(char *)((longlong)param_1 + 0xb) != *pcVar5)) {
    (*(code *)param_1[0xd])();
    if ((char *)param_1[2] != (char *)0x0) {
      pcVar5 = (char *)param_1[2];
    }
    *(char *)((longlong)param_1 + 0xb) = *pcVar5;
  }
  if (*(code **)*param_1 == seBoolVariable::vfunction1) {
    FUN_1405a2600();
  }
  else {
    (**(code **)*param_1)(param_1);
  }
  param_1[0x1d] = param_3;
  param_1[0xd] = in_stack_00000038;
  return param_1;
}



/* 1405a33c0  FUN_1405a33c0  size=125 */

/* [analysis] engine; 125 bytes, 29 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 * FUN_1405a33c0(undefined8 *param_1)

{
  seVariable *this;
  undefined1 uVar1;
  undefined8 uVar2;
  
  *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xf8;
                    /* inlined constructor or destructor (approx location) for
                       seTemplateVariable<bool> */
  uVar2 = 0;
  *param_1 = &seTemplateVariable<bool>::vftable;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  this = (seVariable *)(param_1 + 0xf);
  seVariable::seVariable(this);
  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xf1;
                    /* inlined constructor or destructor (approx location) for seBoolVariable */
  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 1;
  *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xfc;
  this->vftablePtr = (seVariable_vftable *)&seBoolVariable::vftable;
  *param_1 = &seBoolVariable::vftable;
  *(undefined2 *)((longlong)param_1 + 9) = 1;
  uVar1 = (undefined1)uVar2;
  *(undefined1 *)(param_1 + 1) = uVar1;
  *(undefined1 *)((longlong)param_1 + 0xc) = 1;
  *(undefined1 *)(param_1 + 5) = uVar1;
  *(undefined1 *)(param_1 + 7) = uVar1;
  *(undefined1 *)(param_1 + 9) = uVar1;
  *(undefined1 *)(param_1 + 0xb) = uVar1;
  param_1[2] = uVar2;
  param_1[0xd] = uVar2;
  return param_1;
}



/* 1405a3450  FUN_1405a3450  size=430 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 430 bytes, 104 instrs, 10 branches; api: FUN_14014aa00; callers: 1, callees: 7
    */

void FUN_1405a3450(longlong param_1,undefined8 *param_2)

{
  undefined8 *puVar1;
  char cVar2;
  char cVar3;
  undefined8 ****ppppuVar4;
  int iVar5;
  longlong lVar6;
  undefined1 auStackY_68 [32];
  undefined8 ****local_30 [2];
  ulonglong local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  puVar1 = (undefined8 *)(param_1 + 0xa8);
  if (puVar1 != param_2) {
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_140019160(puVar1,param_2);
  }
  FUN_1402549e0(local_30,puVar1);
  FUN_14001cba0(param_1 + 200,local_30);
  if (7 < local_18) {
    if (0xfff < local_18 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_30[0] + (-8 - (longlong)local_30[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_14001a730(local_30,puVar1);
  iVar5 = 0;
  if (local_20 != 0) {
    lVar6 = 0;
    do {
      ppppuVar4 = local_30;
      if (0xf < local_18) {
        ppppuVar4 = local_30[0];
      }
      cVar2 = *(char *)((longlong)ppppuVar4 + lVar6);
      cVar3 = cVar2 + ' ';
      if (0x19 < (byte)(cVar2 + 0xbfU)) {
        cVar3 = cVar2;
      }
      ppppuVar4 = local_30;
      if (0xf < local_18) {
        ppppuVar4 = local_30[0];
      }
      iVar5 = iVar5 + 1;
      *(char *)((longlong)ppppuVar4 + lVar6) = cVar3;
      lVar6 = lVar6 + 1;
    } while ((ulonglong)(longlong)iVar5 < local_20);
  }
  FUN_14001b050(param_1 + 0x88,local_30);
  if (0xf < local_18) {
    if (0xfff < local_18 + 1) {
      if (0x1f < (ulonglong)((longlong)local_30[0] + (-8 - (longlong)local_30[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(byte *)(param_1 + 0x70) = *(byte *)(param_1 + 0x70) & 0xf9 | 1;
  return;
}



/* 1405a3610  FUN_1405a3610  size=413 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 413 bytes, 96 instrs, 9 branches; api: FUN_14014aa00; text: "linear" "quadric"
   "cubic" "revexp"; callers: 9, callees: 3 */

int FUN_1405a3610(undefined8 param_1)

{
  char cVar1;
  char ****ppppcVar2;
  int iVar3;
  char cVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 auStackY_98 [32];
  char *local_60 [6];
  char ****local_30 [2];
  ulonglong local_20;
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_98;
  local_60[0] = "linear";
  local_60[1] = "quadric";
  local_60[2] = "cubic";
  local_60[3] = "sin";
  local_60[4] = "exp";
  local_60[5] = "revexp";
  FUN_14001a730(local_30,param_1);
  iVar3 = 0;
  if (local_20 != 0) {
    lVar6 = 0;
    do {
      ppppcVar2 = (char ****)local_30;
      if (0xf < local_18) {
        ppppcVar2 = local_30[0];
      }
      cVar1 = *(char *)((longlong)ppppcVar2 + lVar6);
      cVar4 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar4 = cVar1;
      }
      ppppcVar2 = (char ****)local_30;
      if (0xf < local_18) {
        ppppcVar2 = local_30[0];
      }
      iVar3 = iVar3 + 1;
      *(char *)((longlong)ppppcVar2 + lVar6) = cVar4;
      lVar6 = lVar6 + 1;
    } while ((ulonglong)(longlong)iVar3 < local_20);
  }
  iVar3 = 0;
  lVar6 = 0;
  do {
    ppppcVar2 = (char ****)local_30;
    if (0xf < local_18) {
      ppppcVar2 = local_30[0];
    }
    lVar5 = (longlong)local_60[lVar6] - (longlong)ppppcVar2;
    do {
      cVar1 = *(char *)ppppcVar2;
      cVar4 = *(char *)((longlong)ppppcVar2 + lVar5);
      if (cVar1 != cVar4) break;
      ppppcVar2 = (char ****)((longlong)ppppcVar2 + 1);
    } while (cVar4 != '\0');
    if (cVar1 == cVar4) goto LAB_1405a3747;
    iVar3 = iVar3 + 1;
    lVar6 = lVar6 + 1;
  } while (lVar6 < 6);
  iVar3 = 6;
LAB_1405a3747:
  if (0xf < local_18) {
    ppppcVar2 = local_30[0];
    if (0xfff < local_18 + 1) {
      ppppcVar2 = (char ****)local_30[0][-1];
      if ((char *)0x1f < (char *)((longlong)local_30[0] + (-8 - (longlong)ppppcVar2))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00(ppppcVar2);
  }
  return iVar3;
}



/* 1405a37c0  FUN_1405a37c0  size=1097 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1097 bytes, 259 instrs, 50 branches; api: FUN_14014aa00; text: " with
   attachment" "List of all variables%s: " "List of DOUBLE variables%s: " "List of FLOAT
   variables%s: " "List of INT variables%s: " "List of BOOL variables%s: "; callers: 0, callees: 3
    */

void FUN_1405a37c0(uint param_1,byte param_2,char param_3)

{
  longlong lVar1;
  longlong lVar2;
  byte bVar3;
  char *pcVar4;
  longlong *plVar5;
  int iVar6;
  undefined1 auStackY_98 [32];
  char *local_60 [3];
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_98;
  local_60[0] = "";
  local_60[1] = " with attachment";
  if (param_1 == 1) {
    pcVar4 = "List of BOOL variables%s:\n";
  }
  else if (param_1 == 2) {
    pcVar4 = "List of INT variables%s:\n";
  }
  else if (param_1 == 3) {
    pcVar4 = "List of FLOAT variables%s:\n";
  }
  else if (param_1 == 4) {
    pcVar4 = "List of DOUBLE variables%s:\n";
  }
  else {
    pcVar4 = "List of all variables%s:\n";
  }
  FUN_14029dac0(pcVar4,local_60[param_2]);
  if (param_3 == '\0') {
    pcVar4 = "-----------------------------\n";
  }
  else {
    FUN_14029dac0("Output as a html table code\n");
    FUN_14029dac0("-----------------------------\n");
    FUN_14029dac0("<table class=\"tab2\"><tbody>\n");
    pcVar4 = 
    "<tr><th style=\"width:32%%;\">Name</th><th style=\"width:20%%;\">Type</th><th style=\"width:16%%;\">Default</th><th style=\"width:16%%;\">Min</th><th style=\"width:16%%;\">Max</th></tr>\n"
    ;
  }
  FUN_14029dac0(pcVar4);
  iVar6 = 0;
  lVar1 = DAT_14080b688;
  do {
    if (lVar1 == 0) {
      if (param_3 != '\0') {
        FUN_14029dac0("</tbody></table>\n");
      }
      FUN_14029dac0("-----------------------------\n");
      FUN_14029dac0("Variables count: %d\n",iVar6);
      return;
    }
    if (param_2 == 0) {
LAB_1405a3904:
      if ((param_1 == 0) || ((*(byte *)(lVar1 + 8) & 0xf) == param_1)) {
        if (param_3 == '\0') {
          plVar5 = (longlong *)(lVar1 + 0x30);
          if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
            plVar5 = (longlong *)*plVar5;
          }
          FUN_14029dac0(&DAT_1406965c4,plVar5);
        }
        else if ((*(byte *)(lVar1 + 8) & 0xf) == 1) {
          local_60[1] = (char *)0x0;
          if ((*(byte *)(lVar1 + -8) & 2) == 0) {
            if (*(char *)(lVar1 + -0x6e) == '\0') {
              local_60[2] = (char *)0x5;
              local_60[0] = (char *)0x65736c6166;
            }
            else {
              local_60[2] = (char *)0x4;
              local_60[0] = (char *)0x65757274;
            }
            uStack_48 = 0xf;
            plVar5 = (longlong *)(lVar1 + 0x30);
            if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
              plVar5 = (longlong *)*plVar5;
            }
            FUN_14029dac0("<tr><td><span class=\"se_script\">%s</span></td><td>boolean</td><td>%s</td><td></td><td></td></tr>\n"
                          ,plVar5);
            if (0xf < uStack_48) {
              if ((0xfff < uStack_48 + 1) &&
                 ((char *)0x1f < local_60[0] + (-8 - *(longlong *)(local_60[0] + -8)))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
          else {
            if (*(char *)(lVar1 + -0x6e) == '\0') {
              local_60[2] = (char *)0x5;
              local_60[0] = (char *)0x65736c6166;
            }
            else {
              local_60[2] = (char *)0x4;
              local_60[0] = (char *)0x65757274;
            }
            uStack_48 = 0xf;
            plVar5 = (longlong *)(lVar1 + 0x30);
            if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
              plVar5 = (longlong *)*plVar5;
            }
            FUN_14029dac0("<tr><td><span class=\"se_script\">%s</span></td><td>boolean</td><td>%s</td><td colspan=\"2\"><span class=\"se_warn\">cheat code</span></td></tr>\n"
                          ,plVar5);
            if (0xf < uStack_48) {
              if ((0xfff < uStack_48 + 1) &&
                 ((char *)0x1f < local_60[0] + (-8 - *(longlong *)(local_60[0] + -8)))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
        }
        else {
          bVar3 = *(byte *)(lVar1 + 8) & 0xf;
          if (bVar3 == 2) {
            plVar5 = (longlong *)(lVar1 + 0x30);
            if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
              plVar5 = (longlong *)*plVar5;
            }
            FUN_14029dac0("<tr><td><span class=\"se_script\">%s</span></td><td>integer</td><td>%i</td><td>%i</td><td>%i</td></tr>\n"
                          ,plVar5,*(undefined4 *)(lVar1 + -0xa0));
          }
          else if (bVar3 == 3) {
            plVar5 = (longlong *)(lVar1 + 0x30);
            if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
              plVar5 = (longlong *)*plVar5;
            }
            FUN_14029dac0("<tr><td><span class=\"se_script\">%s</span></td><td>float</td><td>%g</td><td>%g</td><td>%g</td></tr>\n"
                          ,plVar5,(double)*(float *)(lVar1 + -0xa0));
          }
          else if (bVar3 == 4) {
            plVar5 = (longlong *)(lVar1 + 0x30);
            if (0xf < *(ulonglong *)(lVar1 + 0x48)) {
              plVar5 = (longlong *)*plVar5;
            }
            FUN_14029dac0("<tr><td><span class=\"se_script\">%s</span></td><td>double</td><td>%g</td><td>%g</td><td>%g</td></tr>\n"
                          ,plVar5,*(undefined8 *)(lVar1 + -0xf8));
          }
        }
        iVar6 = iVar6 + 1;
      }
    }
    else {
      bVar3 = *(byte *)(lVar1 + 8) & 0xf;
      if (bVar3 == 1) {
        lVar2 = *(longlong *)(lVar1 + -0x68);
LAB_1405a38fb:
        if (lVar2 != 0) goto LAB_1405a3904;
      }
      else {
        if ((bVar3 == 2) || (bVar3 == 3)) {
          lVar2 = *(longlong *)(lVar1 + -0x90);
          goto LAB_1405a38fb;
        }
        if (bVar3 == 4) {
          lVar2 = *(longlong *)(lVar1 + -0xe0);
          goto LAB_1405a38fb;
        }
      }
    }
    lVar1 = *(longlong *)(lVar1 + 0x78);
  } while( true );
}



/* 1405a3c20  FUN_1405a3c20  size=158 */

/* [analysis] engine; 158 bytes, 44 instrs, 9 branches; callers: 0, callees: 4 */

void FUN_1405a3c20(void)

{
  longlong lVar1;
  byte bVar2;
  longlong lVar3;
  
  for (lVar1 = DAT_14080b688; lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0x78)) {
    bVar2 = *(byte *)(lVar1 + 8) & 0xf;
    if (bVar2 == 1) {
      lVar3 = lVar1 + -0x78;
      if (lVar1 == 0) {
        lVar3 = 0;
      }
      FUN_14006a6f0(lVar3);
    }
    else if (bVar2 == 2) {
      lVar3 = lVar1 + -0xb0;
      if (lVar1 == 0) {
        lVar3 = 0;
      }
      FUN_14006a440(lVar3);
    }
    else if (bVar2 == 3) {
      lVar3 = lVar1 + -0xb0;
      if (lVar1 == 0) {
        lVar3 = 0;
      }
      FUN_14006a180(lVar3);
    }
    else if (bVar2 == 4) {
      lVar3 = lVar1 + -0x110;
      if (lVar1 == 0) {
        lVar3 = 0;
      }
      FUN_140069ed0(lVar3);
    }
  }
  return;
}



/* 1405a3dd0  FUN_1405a3dd0  size=690 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 690 bytes, 161 instrs, 15 branches; api: FUN_14014aa00; callers: 2, callees: 6
    */

undefined8 * FUN_1405a3dd0(longlong param_1,undefined8 *param_2)

{
  longlong *plVar1;
  undefined8 *puVar2;
  longlong lVar3;
  undefined4 *puVar4;
  longlong lVar5;
  undefined1 auStackY_c8 [32];
  ulonglong local_88 [9];
  longlong lStack_40;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_c8;
  if ((*(longlong **)(param_1 + 0x120) == (longlong *)0x0) ||
     (**(longlong **)(param_1 + 0x120) == 0)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    FUN_14001f2d0(param_2,&DAT_140682e1c,0);
  }
  else {
    puVar4 = *(undefined4 **)(param_1 + 0x20);
    if (puVar4 == (undefined4 *)0x0) {
      puVar4 = (undefined4 *)(param_1 + 0x28);
    }
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,*puVar4);
    local_88[4] = 0;
    local_88[5] = 0;
    local_88[6] = 0;
    local_88[7] = 0;
    lVar3 = -1;
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar5 * 2) != 0);
    FUN_14001f2d0(local_88 + 4);
    local_88[0] = 0;
    local_88[1] = 0;
    local_88[2] = 0;
    local_88[3] = 0;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(**(longlong **)(param_1 + 0x120) + lVar3 * 2) != 0);
    FUN_14001f2d0(local_88,**(longlong **)(param_1 + 0x120),lVar3);
    puVar2 = &DAT_140eb3320;
    if (7 < DAT_140eb3338) {
      puVar2 = DAT_140eb3320;
    }
    plVar1 = (longlong *)FUN_1400225a0(local_88,puVar2,DAT_140eb3330);
    local_88[8] = *plVar1;
    lStack_40 = plVar1[1];
    local_38 = (undefined4)plVar1[2];
    uStack_34 = *(undefined4 *)((longlong)plVar1 + 0x14);
    uStack_30 = (undefined4)plVar1[3];
    uStack_2c = *(undefined4 *)((longlong)plVar1 + 0x1c);
    plVar1[2] = 0;
    plVar1[3] = 7;
    *(undefined2 *)plVar1 = 0;
    FUN_140023d30(param_2);
    if (7 < CONCAT44(uStack_2c,uStack_30)) {
      if (0xfff < CONCAT44(uStack_2c,uStack_30) * 2 + 2) {
        if (0x1f < (local_88[8] - *(longlong *)(local_88[8] + -8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < local_88[3]) {
      if (0xfff < local_88[3] * 2 + 2) {
        if (0x1f < (local_88[0] - *(longlong *)(local_88[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_88[2] = 0;
    local_88[3] = 7;
    local_88[0] = local_88[0] & 0xffffffffffff0000;
    if (7 < local_88[7]) {
      if (0xfff < local_88[7] * 2 + 2) {
        if (0x1f < (local_88[4] - *(longlong *)(local_88[4] + -8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_2;
}



/* 1405a4090  FUN_1405a4090  size=530 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 530 bytes, 123 instrs, 11 branches; api: FUN_14014aa00; callers: 4, callees: 5
    */

undefined8 * FUN_1405a4090(longlong param_1,undefined8 *param_2)

{
  longlong lVar1;
  ulonglong *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined1 auStackY_98 [32];
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  ulonglong uStack_40;
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_98;
  if ((*(longlong **)(param_1 + 0xe8) == (longlong *)0x0) ||
     (lVar1 = **(longlong **)(param_1 + 0xe8), lVar1 == 0)) {
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    param_2[3] = 0;
    FUN_14001f2d0(param_2,&DAT_140682e1c,0);
  }
  else {
    local_38[0] = 0;
    local_38[1] = 0;
    local_38[2] = 0;
    local_38[3] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(lVar1 + lVar4 * 2) != 0);
    FUN_14001f2d0(local_38);
    puVar3 = &DAT_140eb3320;
    if (7 < DAT_140eb3338) {
      puVar3 = DAT_140eb3320;
    }
    puVar2 = (ulonglong *)FUN_1400225a0(local_38,puVar3,DAT_140eb3330);
    local_58 = *puVar2;
    uStack_50 = puVar2[1];
    local_48 = puVar2[2];
    uStack_40 = puVar2[3];
    puVar2[2] = 0;
    puVar2[3] = 7;
    *(undefined2 *)puVar2 = 0;
    FUN_140028b40(param_2,&local_58);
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
    if (7 < (ulonglong)local_38[3]) {
      if ((0xfff < local_38[3] * 2 + 2U) &&
         (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_2;
}



/* 1405a43b0  FUN_1405a43b0  size=1037 */

/* [analysis] engine; 1037 bytes, 248 instrs, 21 branches; callers: 11, callees: 0 */

void FUN_1405a43b0(int param_1)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined4 *puVar3;
  byte bVar4;
  undefined1 *puVar5;
  undefined4 *puVar6;
  undefined4 *puVar7;
  longlong lVar8;
  longlong lVar9;
  bool bVar10;
  
  lVar9 = (longlong)param_1;
  lVar1 = DAT_14080b688;
  do {
    if (lVar1 == 0) {
      return;
    }
    bVar4 = *(byte *)(lVar1 + 8) & 0xf;
    if (bVar4 == 1) {
      if ((DAT_14075e8a8 != '\0') || (2 < param_1)) {
        puVar2 = (undefined8 *)(lVar1 + -0x68);
        if (lVar1 == 0) {
          puVar2 = (undefined8 *)&DAT_00000010;
        }
        puVar5 = (undefined1 *)*puVar2;
        if ((puVar5 == (undefined1 *)0x0) && (puVar5 = (undefined1 *)(lVar1 + -0x60), lVar1 == 0)) {
          puVar5 = &DAT_00000018;
        }
        bVar10 = lVar1 == 0;
        lVar8 = lVar9 * 0x10 + -0x78 + lVar1;
        if (bVar10) {
          lVar8 = lVar9 * 0x10;
        }
        *(undefined1 *)(lVar8 + 0x28) = *puVar5;
        puVar5 = (undefined1 *)(lVar1 + -0x5f);
        if (bVar10) {
          puVar5 = &DAT_00000019;
        }
        *(undefined1 *)(lVar8 + 0x29) = *puVar5;
        puVar5 = (undefined1 *)(lVar1 + -0x5e);
        if (bVar10) {
          puVar5 = &DAT_0000001a;
        }
        *(undefined1 *)(lVar8 + 0x2a) = *puVar5;
        puVar3 = (undefined4 *)(lVar1 + -0x5c);
        if (bVar10) {
          puVar3 = (undefined4 *)&DAT_0000001c;
        }
        puVar7 = (undefined4 *)((lVar9 + 3) * 0x10);
        *(undefined4 *)(lVar8 + 0x2c) = *puVar3;
        puVar3 = (undefined4 *)(lVar1 + -0x58);
        if (lVar1 == 0) {
          puVar3 = (undefined4 *)&DAT_00000020;
        }
        puVar6 = (undefined4 *)((longlong)puVar7 + lVar1 + -0x78);
        if (lVar1 == 0) {
          puVar6 = puVar7;
        }
        *puVar6 = *puVar3;
        puVar3 = (undefined4 *)(lVar1 + -0x54);
        if (lVar1 == 0) {
          puVar3 = (undefined4 *)&DAT_00000024;
        }
        *(undefined4 *)(lVar8 + 0x34) = *puVar3;
      }
    }
    else if (bVar4 == 2) {
      if ((DAT_14075e8a8 != '\0') || (2 < param_1)) {
        puVar2 = (undefined8 *)(lVar1 + -0x90);
        if (lVar1 == 0) {
          puVar2 = (undefined8 *)&DAT_00000020;
        }
        puVar3 = (undefined4 *)*puVar2;
        if ((puVar3 == (undefined4 *)0x0) && (puVar3 = (undefined4 *)(lVar1 + -0x88), lVar1 == 0)) {
          puVar3 = (undefined4 *)&DAT_00000028;
        }
LAB_1405a4638:
        bVar10 = lVar1 == 0;
        lVar8 = lVar9 * 0x18 + -0xb0 + lVar1;
        if (bVar10) {
          lVar8 = lVar9 * 0x18;
        }
        *(undefined4 *)(lVar8 + 0x40) = *puVar3;
        puVar3 = (undefined4 *)(lVar1 + -0x84);
        if (bVar10) {
          puVar3 = (undefined4 *)&DAT_0000002c;
        }
        *(undefined4 *)(lVar8 + 0x44) = *puVar3;
        puVar3 = (undefined4 *)(lVar1 + -0x80);
        if (bVar10) {
          puVar3 = (undefined4 *)&DAT_00000030;
        }
        bVar10 = lVar1 == 0;
        puVar7 = (undefined4 *)(lVar9 * 0x18 + -0x68 + lVar1);
        if (bVar10) {
          puVar7 = (undefined4 *)(lVar9 * 0x18 + 0x48);
        }
        *puVar7 = *puVar3;
        puVar3 = (undefined4 *)(lVar1 + -0x7c);
        if (bVar10) {
          puVar3 = (undefined4 *)&DAT_00000034;
        }
        *(undefined4 *)(lVar8 + 0x4c) = *puVar3;
        puVar3 = (undefined4 *)(lVar1 + -0x78);
        if (bVar10) {
          puVar3 = (undefined4 *)&DAT_00000038;
        }
        *(undefined4 *)(lVar8 + 0x50) = *puVar3;
        puVar3 = (undefined4 *)(lVar1 + -0x74);
        if (bVar10) {
          puVar3 = (undefined4 *)&DAT_0000003c;
        }
        *(undefined4 *)(lVar8 + 0x54) = *puVar3;
      }
    }
    else if (bVar4 == 3) {
      if ((DAT_14075e8a8 != '\0') || (2 < param_1)) {
        puVar2 = (undefined8 *)(lVar1 + -0x90);
        if (lVar1 == 0) {
          puVar2 = (undefined8 *)&DAT_00000020;
        }
        puVar3 = (undefined4 *)*puVar2;
        if (puVar3 != (undefined4 *)0x0) goto LAB_1405a4638;
        puVar3 = (undefined4 *)(lVar1 + -0x88);
        if (lVar1 == 0) {
          puVar3 = (undefined4 *)&DAT_00000028;
        }
        bVar10 = lVar1 == 0;
        lVar8 = lVar9 * 0x18 + -0xb0 + lVar1;
        if (bVar10) {
          lVar8 = lVar9 * 0x18;
        }
        *(undefined4 *)(lVar8 + 0x40) = *puVar3;
        puVar3 = (undefined4 *)(lVar1 + -0x84);
        if (bVar10) {
          puVar3 = (undefined4 *)&DAT_0000002c;
        }
        *(undefined4 *)(lVar8 + 0x44) = *puVar3;
        puVar3 = (undefined4 *)(lVar1 + -0x80);
        if (bVar10) {
          puVar3 = (undefined4 *)&DAT_00000030;
        }
        bVar10 = lVar1 == 0;
        puVar7 = (undefined4 *)(lVar9 * 0x18 + -0x68 + lVar1);
        if (bVar10) {
          puVar7 = (undefined4 *)(lVar9 * 0x18 + 0x48);
        }
        *puVar7 = *puVar3;
        puVar3 = (undefined4 *)(lVar1 + -0x7c);
        if (bVar10) {
          puVar3 = (undefined4 *)&DAT_00000034;
        }
        *(undefined4 *)(lVar8 + 0x4c) = *puVar3;
        puVar3 = (undefined4 *)(lVar1 + -0x78);
        if (bVar10) {
          puVar3 = (undefined4 *)&DAT_00000038;
        }
        *(undefined4 *)(lVar8 + 0x50) = *puVar3;
        puVar3 = (undefined4 *)(lVar1 + -0x74);
        if (bVar10) {
          puVar3 = (undefined4 *)&DAT_0000003c;
        }
        *(undefined4 *)(lVar8 + 0x54) = *puVar3;
      }
    }
    else if ((bVar4 == 4) && ((DAT_14075e8a8 != '\0' || (2 < param_1)))) {
      puVar2 = (undefined8 *)(lVar1 + -0xe0);
      if (lVar1 == 0) {
        puVar2 = (undefined8 *)&DAT_00000030;
      }
      puVar2 = (undefined8 *)*puVar2;
      if ((puVar2 == (undefined8 *)0x0) && (puVar2 = (undefined8 *)(lVar1 + -0xd8), lVar1 == 0)) {
        puVar2 = (undefined8 *)&DAT_00000038;
      }
      bVar10 = lVar1 == 0;
      lVar8 = lVar9 * 0x28 + -0x110 + lVar1;
      if (bVar10) {
        lVar8 = lVar9 * 0x28;
      }
      *(undefined8 *)(lVar8 + 0x60) = *puVar2;
      puVar2 = (undefined8 *)(lVar1 + -0xd0);
      if (bVar10) {
        puVar2 = (undefined8 *)&DAT_00000040;
      }
      *(undefined8 *)(lVar8 + 0x68) = *puVar2;
      puVar2 = (undefined8 *)(lVar1 + -200);
      if (bVar10) {
        puVar2 = (undefined8 *)&DAT_00000048;
      }
      *(undefined8 *)(lVar8 + 0x70) = *puVar2;
      puVar3 = (undefined4 *)(lVar1 + -0xc0);
      if (bVar10) {
        puVar3 = (undefined4 *)&DAT_00000050;
      }
      bVar10 = lVar1 == 0;
      puVar7 = (undefined4 *)(lVar9 * 0x28 + -0x98 + lVar1);
      if (bVar10) {
        puVar7 = (undefined4 *)(lVar9 * 0x28 + 0x78);
      }
      *puVar7 = *puVar3;
      puVar3 = (undefined4 *)(lVar1 + -0xbc);
      if (bVar10) {
        puVar3 = (undefined4 *)&DAT_00000054;
      }
      *(undefined4 *)(lVar8 + 0x7c) = *puVar3;
      puVar3 = (undefined4 *)(lVar1 + -0xb8);
      if (bVar10) {
        puVar3 = (undefined4 *)&DAT_00000058;
      }
      *(undefined4 *)(lVar8 + 0x80) = *puVar3;
    }
    lVar1 = *(longlong *)(lVar1 + 0x78);
  } while( true );
}



/* 1405a47d0  FUN_1405a47d0  size=553 */

/* [analysis] engine; 553 bytes, 126 instrs, 21 branches; callers: 8, callees: 4 */

void FUN_1405a47d0(int param_1)

{
  longlong lVar1;
  byte bVar2;
  longlong lVar3;
  longlong lVar4;
  
  lVar4 = (longlong)param_1;
  lVar1 = DAT_14080b688;
  do {
    if (lVar1 == 0) {
      return;
    }
    bVar2 = *(byte *)(lVar1 + 8) & 0xf;
    if (bVar2 == 1) {
      lVar3 = lVar1 + -0x78;
      if (lVar1 == 0) {
        lVar3 = 0;
      }
      if (((*(byte *)(lVar3 + 0x70) & 1) == 0) && ((DAT_14075e8a8 != '\0' || (2 < param_1)))) {
        FUN_1400383f0(lVar3,*(undefined1 *)(lVar3 + 0x28 + lVar4 * 0x10));
        *(undefined1 *)(lVar3 + 0x19) = *(undefined1 *)(lVar3 + 0x29 + lVar4 * 0x10);
        *(undefined1 *)(lVar3 + 0x1a) = *(undefined1 *)(lVar3 + 0x2a + lVar4 * 0x10);
        *(undefined4 *)(lVar3 + 0x1c) = *(undefined4 *)(lVar3 + 0x2c + lVar4 * 0x10);
        *(undefined4 *)(lVar3 + 0x20) = *(undefined4 *)(lVar3 + (lVar4 + 3) * 0x10);
        *(undefined4 *)(lVar3 + 0x24) = *(undefined4 *)(lVar3 + 0x34 + lVar4 * 0x10);
      }
    }
    else if (bVar2 == 2) {
      lVar3 = lVar1 + -0xb0;
      if (lVar1 == 0) {
        lVar3 = 0;
      }
      if (((*(byte *)(lVar3 + 0xa8) & 1) == 0) && ((DAT_14075e8a8 != '\0' || (2 < param_1)))) {
        FUN_140038340(lVar3,*(undefined4 *)(lVar3 + 0x40 + lVar4 * 0x18));
LAB_1405a4939:
        *(undefined4 *)(lVar3 + 0x2c) = *(undefined4 *)(lVar3 + 0x44 + lVar4 * 0x18);
        *(undefined4 *)(lVar3 + 0x30) = *(undefined4 *)(lVar3 + 0x48 + lVar4 * 0x18);
        *(undefined4 *)(lVar3 + 0x34) = *(undefined4 *)(lVar3 + 0x4c + lVar4 * 0x18);
        *(undefined4 *)(lVar3 + 0x38) = *(undefined4 *)(lVar3 + 0x50 + lVar4 * 0x18);
        *(undefined4 *)(lVar3 + 0x3c) = *(undefined4 *)(lVar3 + 0x54 + lVar4 * 0x18);
      }
    }
    else if (bVar2 == 3) {
      lVar3 = lVar1 + -0xb0;
      if (lVar1 == 0) {
        lVar3 = 0;
      }
      if (((*(byte *)(lVar3 + 0xa8) & 1) == 0) && ((DAT_14075e8a8 != '\0' || (2 < param_1)))) {
        FUN_140050590(lVar3,*(undefined4 *)(lVar3 + 0x40 + lVar4 * 0x18));
        goto LAB_1405a4939;
      }
    }
    else if (bVar2 == 4) {
      lVar3 = lVar1 + -0x110;
      if (lVar1 == 0) {
        lVar3 = 0;
      }
      if (((*(byte *)(lVar3 + 0x108) & 1) == 0) && ((DAT_14075e8a8 != '\0' || (2 < param_1)))) {
        FUN_140066840(lVar3,*(undefined8 *)(lVar3 + 0x60 + lVar4 * 0x28));
        *(undefined8 *)(lVar3 + 0x40) = *(undefined8 *)(lVar3 + 0x68 + lVar4 * 0x28);
        *(undefined8 *)(lVar3 + 0x48) = *(undefined8 *)(lVar3 + 0x70 + lVar4 * 0x28);
        *(undefined4 *)(lVar3 + 0x50) = *(undefined4 *)(lVar3 + 0x78 + lVar4 * 0x28);
        *(undefined4 *)(lVar3 + 0x54) = *(undefined4 *)(lVar3 + 0x7c + lVar4 * 0x28);
        *(undefined4 *)(lVar3 + 0x58) = *(undefined4 *)(lVar3 + 0x80 + lVar4 * 0x28);
      }
    }
    lVar1 = *(longlong *)(lVar1 + 0x78);
  } while( true );
}



/* 1405a4a00  FUN_1405a4a00  size=871 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 871 bytes, 209 instrs, 23 branches; api: FUN_14014aa00; text: "Attempt to
   change read-only variable %s "; callers: 201, callees: 11 */

undefined8 *
FUN_1405a4a00(undefined8 *param_1,longlong param_2,undefined4 param_3,float param_4,float param_5,
             float param_6,undefined4 *param_7,uint param_8,undefined8 param_9)

{
  char cVar1;
  char cVar2;
  undefined8 ****ppppuVar3;
  float *pfVar4;
  undefined8 *puVar5;
  byte bVar6;
  seVariable *this;
  longlong *plVar7;
  int iVar8;
  longlong lVar9;
  undefined1 auStackY_98 [32];
  undefined8 ****local_58 [2];
  ulonglong local_48;
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_98;
                    /* inlined constructor or destructor (approx location) for
                       seTemplateVariable<float> */
  *param_1 = &seTemplateVariable<float>::vftable;
  *(byte *)(param_1 + 0x15) = *(byte *)(param_1 + 0x15) & 0xf8;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  this = (seVariable *)(param_1 + 0x16);
  seVariable::seVariable(this);
                    /* inlined constructor or destructor (approx location) for seFloatVariable */
  *param_1 = &seFloatVariable::vftable;
  this->vftablePtr = (seVariable_vftable *)&seFloatVariable::vftable;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(char *)(param_2 + lVar9) != '\0');
  FUN_140019160(param_1 + 0x1c);
  FUN_1402549e0(local_58,param_1 + 0x1c);
  FUN_14001cba0(param_1 + 0x20,local_58);
  if (7 < local_40) {
    if ((0xfff < local_40 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_58[0] + (-8 - (longlong)local_58[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_14001a730(local_58,param_1 + 0x1c);
  iVar8 = 0;
  if (local_48 != 0) {
    lVar9 = 0;
    do {
      ppppuVar3 = local_58;
      if (0xf < local_40) {
        ppppuVar3 = local_58[0];
      }
      cVar1 = *(char *)((longlong)ppppuVar3 + lVar9);
      cVar2 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar2 = cVar1;
      }
      ppppuVar3 = local_58;
      if (0xf < local_40) {
        ppppuVar3 = local_58[0];
      }
      *(char *)((longlong)ppppuVar3 + lVar9) = cVar2;
      iVar8 = iVar8 + 1;
      lVar9 = lVar9 + 1;
    } while ((ulonglong)(longlong)iVar8 < local_48);
  }
  FUN_14001b050(param_1 + 0x18,local_58);
  if (0xf < local_40) {
    if ((0xfff < local_40 + 1) &&
       (0x1f < (ulonglong)((longlong)local_58[0] + (-8 - (longlong)local_58[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) & 0xf3;
  *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 3;
  bVar6 = ((byte)param_8 * '\x02' ^ *(byte *)(param_1 + 0x15)) & 2 ^ *(byte *)(param_1 + 0x15);
  bVar6 = ((byte)(param_8 >> 1) ^ bVar6) & 1 ^ bVar6;
  bVar6 = ((byte)param_8 & 0xfc ^ bVar6) & 4 ^ bVar6;
  *(byte *)(param_1 + 0x15) = bVar6;
  *(undefined4 *)(param_1 + 2) = param_3;
  *(float *)(param_1 + 1) = param_4;
  *(float *)((longlong)param_1 + 0xc) = param_5;
  if (param_6 == -1e+38) {
    param_6 = (param_5 - param_4) / 40.0;
  }
  *(float *)(param_1 + 3) = param_6;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xb) = param_3;
  *(undefined4 *)(param_1 + 0xe) = param_3;
  *(undefined4 *)(param_1 + 0x11) = param_3;
  param_1[4] = param_7;
  if ((bVar6 & 1) == 0) {
    if (param_7 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 5) = param_3;
    }
    else {
      *param_7 = param_3;
    }
    *(undefined4 *)(param_1 + 7) = 0;
    if ((code *)param_1[0x14] != (code *)0x0) {
      pfVar4 = (float *)param_1[4];
      if (pfVar4 == (float *)0x0) {
        pfVar4 = (float *)(param_1 + 5);
      }
      if (*(float *)((longlong)param_1 + 0x14) != *pfVar4) {
        (*(code *)param_1[0x14])();
        puVar5 = (undefined8 *)param_1[4];
        if (puVar5 == (undefined8 *)0x0) {
          puVar5 = param_1 + 5;
        }
        *(undefined4 *)((longlong)param_1 + 0x14) = *(undefined4 *)puVar5;
      }
    }
    if (*(code **)*param_1 != seFloatVariable::vfunction1) {
      (**(code **)*param_1)(param_1);
    }
  }
  else {
    lVar9 = FUN_1405e85cc(param_1,0,&seTemplateVariable<float>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor);
    plVar7 = (longlong *)(lVar9 + 0x30);
    if (0xf < *(ulonglong *)(lVar9 + 0x48)) {
      plVar7 = (longlong *)*plVar7;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar7);
  }
  param_1[0x14] = param_9;
  return param_1;
}



/* 1405a4d70  FUN_1405a4d70  size=832 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 832 bytes, 192 instrs, 23 branches; api: FUN_14014aa00; text: "Attempt to
   change read-only variable %s "; callers: 18, callees: 11 */

undefined8 *
FUN_1405a4d70(undefined8 *param_1,longlong param_2,undefined8 param_3,double param_4,double param_5,
             double param_6,undefined8 *param_7)

{
  char cVar1;
  char cVar2;
  undefined8 ****ppppuVar3;
  double *pdVar4;
  undefined8 *puVar5;
  seVariable *this;
  longlong *plVar6;
  int iVar7;
  longlong lVar8;
  undefined1 auStackY_98 [32];
  undefined8 ****local_58 [2];
  ulonglong local_48;
  ulonglong local_40;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_98;
                    /* inlined constructor or destructor (approx location) for
                       seTemplateVariable<double> */
  *param_1 = &seTemplateVariable<double>::vftable;
  *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) & 0xf8;
  param_1[0x20] = 0;
  *(undefined4 *)((longlong)param_1 + 0x54) = 0;
  this = (seVariable *)(param_1 + 0x22);
  seVariable::seVariable(this);
                    /* inlined constructor or destructor (approx location) for seDoubleVariable */
  *param_1 = &seDoubleVariable::vftable;
  this->vftablePtr = (seVariable_vftable *)&seDoubleVariable::vftable;
  lVar8 = -1;
  do {
    lVar8 = lVar8 + 1;
  } while (*(char *)(param_2 + lVar8) != '\0');
  FUN_140019160(param_1 + 0x28);
  FUN_1402549e0(local_58,param_1 + 0x28);
  FUN_14001cba0(param_1 + 0x2c,local_58);
  if (7 < local_40) {
    if ((0xfff < local_40 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_58[0] + (-8 - (longlong)local_58[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_14001a730(local_58,param_1 + 0x28);
  iVar7 = 0;
  if (local_48 != 0) {
    lVar8 = 0;
    do {
      ppppuVar3 = local_58;
      if (0xf < local_40) {
        ppppuVar3 = local_58[0];
      }
      cVar1 = *(char *)((longlong)ppppuVar3 + lVar8);
      cVar2 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar2 = cVar1;
      }
      ppppuVar3 = local_58;
      if (0xf < local_40) {
        ppppuVar3 = local_58[0];
      }
      *(char *)((longlong)ppppuVar3 + lVar8) = cVar2;
      iVar7 = iVar7 + 1;
      lVar8 = lVar8 + 1;
    } while ((ulonglong)(longlong)iVar7 < local_48);
  }
  FUN_14001b050(param_1 + 0x24,local_58);
  if (0xf < local_40) {
    if ((0xfff < local_40 + 1) &&
       (0x1f < (ulonglong)((longlong)local_58[0] + (-8 - (longlong)local_58[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  *(byte *)(param_1 + 0x23) = *(byte *)(param_1 + 0x23) & 0xf4;
  *(byte *)(param_1 + 0x23) = *(byte *)(param_1 + 0x23) | 4;
  *(byte *)(param_1 + 0x21) = *(byte *)(param_1 + 0x21) & 0xf8;
  param_1[3] = param_3;
  param_1[1] = param_4;
  param_1[2] = param_5;
  if (param_6 == -9.999999680285692e+37) {
    param_6 = (param_5 - param_4) / 40.0;
  }
  param_1[5] = param_6;
  param_1[0xc] = param_3;
  param_1[0x11] = param_3;
  param_1[0x16] = param_3;
  param_1[0x1b] = param_3;
  param_1[6] = param_7;
  if ((*(byte *)(param_1 + 0x21) & 1) == 0) {
    if (param_7 == (undefined8 *)0x0) {
      param_1[7] = param_3;
    }
    else {
      *param_7 = param_3;
    }
    *(undefined4 *)((longlong)param_1 + 0x54) = 0;
    if ((code *)param_1[0x20] != (code *)0x0) {
      pdVar4 = (double *)param_1[6];
      if (pdVar4 == (double *)0x0) {
        pdVar4 = (double *)(param_1 + 7);
      }
      if ((double)param_1[4] != *pdVar4) {
        (*(code *)param_1[0x20])();
        puVar5 = (undefined8 *)param_1[6];
        if (puVar5 == (undefined8 *)0x0) {
          puVar5 = param_1 + 7;
        }
        param_1[4] = *puVar5;
      }
    }
    if (*(code **)*param_1 != seDoubleVariable::vfunction1) {
      (**(code **)*param_1)(param_1);
    }
  }
  else {
    lVar8 = FUN_1405e85cc(param_1,0,&seTemplateVariable<double>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor);
    plVar6 = (longlong *)(lVar8 + 0x30);
    if (0xf < *(ulonglong *)(lVar8 + 0x48)) {
      plVar6 = (longlong *)*plVar6;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar6);
  }
  param_1[0x20] = 0;
  return param_1;
}



/* 1405a50c0  FUN_1405a50c0  size=730 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 730 bytes, 188 instrs, 18 branches; api: FUN_14014aa00; callers: 228, callees:
   10 */

undefined8 *
FUN_1405a50c0(undefined8 *param_1,longlong param_2,undefined1 param_3,undefined1 *param_4,
             uint param_5,undefined8 param_6)

{
  char cVar1;
  char cVar2;
  undefined8 ****ppppuVar3;
  char *pcVar4;
  undefined8 *puVar5;
  byte bVar6;
  seVariable *this;
  int iVar7;
  longlong lVar8;
  undefined1 auStackY_88 [32];
  undefined8 ****local_48 [2];
  ulonglong local_38;
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_88;
                    /* inlined constructor or destructor (approx location) for
                       seTemplateVariable<bool> */
  *param_1 = &seTemplateVariable<bool>::vftable;
  *(byte *)(param_1 + 0xe) = *(byte *)(param_1 + 0xe) & 0xf8;
  param_1[0xd] = 0;
  *(undefined4 *)(param_1 + 4) = 0;
  this = (seVariable *)(param_1 + 0xf);
  seVariable::seVariable(this);
                    /* inlined constructor or destructor (approx location) for seBoolVariable */
  *param_1 = &seBoolVariable::vftable;
  this->vftablePtr = (seVariable_vftable *)&seBoolVariable::vftable;
  lVar8 = -1;
  do {
    lVar8 = lVar8 + 1;
  } while (*(char *)(param_2 + lVar8) != '\0');
  FUN_140019160(param_1 + 0x15);
  FUN_1402549e0(local_48,param_1 + 0x15);
  FUN_14001cba0(param_1 + 0x19,local_48);
  if (7 < local_30) {
    if (0xfff < local_30 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_48[0] + (-8 - (longlong)local_48[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_14001a730(local_48,param_1 + 0x15);
  iVar7 = 0;
  if (local_38 != 0) {
    lVar8 = 0;
    do {
      ppppuVar3 = local_48;
      if (0xf < local_30) {
        ppppuVar3 = local_48[0];
      }
      cVar1 = *(char *)(lVar8 + (longlong)ppppuVar3);
      cVar2 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar2 = cVar1;
      }
      ppppuVar3 = local_48;
      if (0xf < local_30) {
        ppppuVar3 = local_48[0];
      }
      *(char *)(lVar8 + (longlong)ppppuVar3) = cVar2;
      iVar7 = iVar7 + 1;
      lVar8 = lVar8 + 1;
    } while ((ulonglong)(longlong)iVar7 < local_38);
  }
  FUN_14001b050(param_1 + 0x11,local_48);
  if (0xf < local_30) {
    if (0xfff < local_30 + 1) {
      if (0x1f < (ulonglong)((longlong)local_48[0] + (-8 - (longlong)local_48[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) & 0xf1;
  *(byte *)(param_1 + 0x10) = *(byte *)(param_1 + 0x10) | 1;
  bVar6 = ((byte)param_5 * '\x02' ^ *(byte *)(param_1 + 0xe)) & 2 ^ *(byte *)(param_1 + 0xe);
  bVar6 = ((byte)(param_5 >> 1) ^ bVar6) & 1 ^ bVar6;
  *(byte *)(param_1 + 0xe) = ((byte)param_5 & 0xfc ^ bVar6) & 4 ^ bVar6;
  *(undefined1 *)((longlong)param_1 + 10) = param_3;
  *(undefined2 *)(param_1 + 1) = 0x100;
  *(undefined1 *)((longlong)param_1 + 0xc) = 1;
  *(undefined1 *)(param_1 + 5) = param_3;
  *(undefined1 *)(param_1 + 7) = param_3;
  *(undefined1 *)(param_1 + 9) = param_3;
  *(undefined1 *)(param_1 + 0xb) = param_3;
  param_1[2] = param_4;
  if (param_4 == (undefined1 *)0x0) {
    *(undefined1 *)(param_1 + 3) = param_3;
  }
  else {
    *param_4 = param_3;
  }
  if (DAT_14075e8a8 != '\0') {
    *(undefined1 *)(param_1 + 5) = param_3;
    *(undefined1 *)(param_1 + 7) = param_3;
    *(undefined1 *)(param_1 + 9) = param_3;
    *(undefined1 *)(param_1 + 0xb) = param_3;
  }
  *(undefined4 *)(param_1 + 4) = 0;
  if ((code *)param_1[0xd] != (code *)0x0) {
    pcVar4 = (char *)param_1[2];
    if (pcVar4 == (char *)0x0) {
      pcVar4 = (char *)(param_1 + 3);
    }
    if (*(char *)((longlong)param_1 + 0xb) != *pcVar4) {
      (*(code *)param_1[0xd])();
      puVar5 = (undefined8 *)param_1[2];
      if (puVar5 == (undefined8 *)0x0) {
        puVar5 = param_1 + 3;
      }
      *(undefined1 *)((longlong)param_1 + 0xb) = *(undefined1 *)puVar5;
    }
  }
  if (*(code **)*param_1 == seBoolVariable::vfunction1) {
    FUN_1405a2600();
  }
  else {
    (**(code **)*param_1)(param_1);
  }
  param_1[0xd] = param_6;
  return param_1;
}



/* 1405a53b0  FUN_1405a53b0  size=810 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 810 bytes, 201 instrs, 19 branches; api: FUN_14014aa00; text: "Attempt to
   change read-only variable %s "; callers: 124, callees: 11 */

undefined8 *
FUN_1405a53b0(undefined8 *param_1,longlong param_2,undefined4 param_3,undefined4 param_4,
             undefined4 param_5,undefined4 param_6,undefined4 *param_7,uint param_8,
             undefined8 param_9)

{
  char cVar1;
  char cVar2;
  undefined8 ****ppppuVar3;
  int *piVar4;
  undefined8 *puVar5;
  byte bVar6;
  seVariable *this;
  longlong *plVar7;
  int iVar8;
  longlong lVar9;
  undefined1 auStackY_88 [32];
  undefined8 ****local_48 [2];
  ulonglong local_38;
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_88;
                    /* inlined constructor or destructor (approx location) for
                       seTemplateVariable<int> */
  *param_1 = &seTemplateVariable<int>::vftable;
  *(byte *)(param_1 + 0x15) = *(byte *)(param_1 + 0x15) & 0xf8;
  param_1[0x14] = 0;
  *(undefined4 *)(param_1 + 7) = 0;
  this = (seVariable *)(param_1 + 0x16);
  seVariable::seVariable(this);
                    /* inlined constructor or destructor (approx location) for seIntVariable */
  *param_1 = &seIntVariable::vftable;
  this->vftablePtr = (seVariable_vftable *)&seIntVariable::vftable;
  lVar9 = -1;
  do {
    lVar9 = lVar9 + 1;
  } while (*(char *)(param_2 + lVar9) != '\0');
  FUN_140019160(param_1 + 0x1c);
  FUN_1402549e0(local_48,param_1 + 0x1c);
  FUN_14001cba0(param_1 + 0x20,local_48);
  if (7 < local_30) {
    if (0xfff < local_30 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_48[0] + (-8 - (longlong)local_48[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  FUN_14001a730(local_48,param_1 + 0x1c);
  iVar8 = 0;
  if (local_38 != 0) {
    lVar9 = 0;
    do {
      ppppuVar3 = local_48;
      if (0xf < local_30) {
        ppppuVar3 = local_48[0];
      }
      cVar1 = *(char *)((longlong)ppppuVar3 + lVar9);
      cVar2 = cVar1 + ' ';
      if (0x19 < (byte)(cVar1 + 0xbfU)) {
        cVar2 = cVar1;
      }
      ppppuVar3 = local_48;
      if (0xf < local_30) {
        ppppuVar3 = local_48[0];
      }
      *(char *)((longlong)ppppuVar3 + lVar9) = cVar2;
      iVar8 = iVar8 + 1;
      lVar9 = lVar9 + 1;
    } while ((ulonglong)(longlong)iVar8 < local_38);
  }
  FUN_14001b050(param_1 + 0x18,local_48);
  if (0xf < local_30) {
    if (0xfff < local_30 + 1) {
      if (0x1f < (ulonglong)((longlong)local_48[0] + (-8 - (longlong)local_48[0][-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) & 0xf2;
  *(byte *)(param_1 + 0x17) = *(byte *)(param_1 + 0x17) | 2;
  bVar6 = ((byte)param_8 * '\x02' ^ *(byte *)(param_1 + 0x15)) & 2 ^ *(byte *)(param_1 + 0x15);
  bVar6 = ((byte)(param_8 >> 1) ^ bVar6) & 1 ^ bVar6;
  *(byte *)(param_1 + 0x15) = ((byte)param_8 & 0xfc ^ bVar6) & 4 ^ bVar6;
  *(undefined4 *)(param_1 + 2) = param_3;
  *(undefined4 *)(param_1 + 1) = param_4;
  *(undefined4 *)((longlong)param_1 + 0xc) = param_5;
  *(undefined4 *)(param_1 + 3) = param_6;
  *(undefined4 *)(param_1 + 8) = param_3;
  *(undefined4 *)(param_1 + 0xb) = param_3;
  *(undefined4 *)(param_1 + 0xe) = param_3;
  *(undefined4 *)(param_1 + 0x11) = param_3;
  param_1[4] = param_7;
  if ((*(byte *)(param_1 + 0x15) & 1) == 0) {
    if (param_7 == (undefined4 *)0x0) {
      *(undefined4 *)(param_1 + 5) = param_3;
    }
    else {
      *param_7 = param_3;
    }
    *(undefined4 *)(param_1 + 7) = 0;
    if ((code *)param_1[0x14] != (code *)0x0) {
      piVar4 = (int *)param_1[4];
      if (piVar4 == (int *)0x0) {
        piVar4 = (int *)(param_1 + 5);
      }
      if (*(int *)((longlong)param_1 + 0x14) != *piVar4) {
        (*(code *)param_1[0x14])();
        puVar5 = (undefined8 *)param_1[4];
        if (puVar5 == (undefined8 *)0x0) {
          puVar5 = param_1 + 5;
        }
        *(undefined4 *)((longlong)param_1 + 0x14) = *(undefined4 *)puVar5;
      }
    }
    if (*(code **)*param_1 != seIntVariable::vfunction1) {
      (**(code **)*param_1)(param_1);
    }
  }
  else {
    lVar9 = FUN_1405e85cc(param_1,0,&seTemplateVariable<int>::RTTI_Type_Descriptor,
                          &seVariable::RTTI_Type_Descriptor);
    plVar7 = (longlong *)(lVar9 + 0x30);
    if (0xf < *(ulonglong *)(lVar9 + 0x48)) {
      plVar7 = (longlong *)*plVar7;
    }
    FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar7);
  }
  param_1[0x14] = param_9;
  return param_1;
}



/* 1405a56e0  seOculus::vfunction21  size=1109 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] opengl-renderer; 1109 bytes, 243 instrs, 39 branches; api: glDrawBuffer
   (OPENGL32.DLL); text: "seOculusRift::SubmitFrame(): ovrError_DisplayLost returned " "Failed to
   set up stereoscopic mode "; callers: 0, callees: 14 */

ulonglong __thiscall seOculus::vfunction21(seOculus *this)

{
  undefined4 *puVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  int iVar5;
  longlong lVar6;
  undefined8 uVar7;
  char cVar8;
  int iVar9;
  float *pfVar10;
  int *piVar11;
  int *piVar12;
  char *pcVar13;
  uint7 uVar15;
  ulonglong uVar14;
  longlong lVar16;
  undefined4 *puVar17;
  longlong lVar18;
  bool bVar19;
  bool bVar20;
  undefined8 auStack_268 [3];
  undefined4 auStack_250 [100];
  undefined8 uStack_c0;
  undefined1 auStack_b8 [32];
  int local_98;
  undefined4 local_90;
  undefined4 local_88;
  undefined4 local_80;
  undefined4 local_78;
  undefined4 local_70;
  char local_68 [2];
  char local_66;
  char local_64;
  char local_63;
  char local_62;
  char local_61;
  undefined1 local_58 [56];
  float local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStack_b8;
  if ((this->seOculus_data).offset_0x68 == 0) {
    return local_18 & 0xffffffffffffff00;
  }
  pfVar10 = *(float **)(DAT_14080b510 + 0x22d8);
  if (pfVar10 == (float *)0x0) {
    pfVar10 = (float *)(DAT_14080b510 + 0x22e0);
  }
  local_20 = 1.0 / *pfVar10;
  lVar16 = -(longlong)this;
  lVar18 = 2;
  puVar17 = (undefined4 *)&(this->seOculus_data).field_0x208;
  piVar12 = (int *)&(this->seOculus_data).field_0x564;
  do {
    *(undefined4 *)&(this->seOculus_data).field_0x4cc = 0;
    puVar1 = puVar17 + 7;
    piVar12[-1] = 0;
    lVar6 = (this->seOculus_data).offset_0x0;
    *piVar12 = *(int *)(lVar6 + 0x2420) - *(int *)(lVar6 + 0x2428);
    piVar12[1] = *(int *)((this->seOculus_data).offset_0x0 + 0x2424);
    piVar12[2] = *(int *)((this->seOculus_data).offset_0x0 + 0x2428);
    uVar3 = *(undefined8 *)(puVar17 + 0x12);
    uVar4 = puVar17[0x14];
    uVar7 = *(undefined8 *)(puVar17 + 0x10);
    puVar2 = (undefined8 *)((longlong)auStack_268 + lVar16 + -0x1c + (longlong)puVar1);
    *puVar2 = *(undefined8 *)(puVar17 + 0xe);
    puVar2[1] = uVar7;
    *(undefined8 *)((longlong)auStack_268 + lVar16 + -0xc + (longlong)puVar1) = uVar3;
    uVar3 = *(undefined8 *)(puVar17 + 4);
    *(undefined4 *)((longlong)auStack_268 + lVar16 + -4 + (longlong)puVar1) = uVar4;
    puVar17[0xe6] = *puVar17;
    puVar17[0xe7] = puVar17[1];
    puVar17[0xe8] = puVar17[2];
    puVar17[0xe9] = puVar17[3];
    *(undefined8 *)(puVar17 + 0xea) = uVar3;
    puVar17[0xec] = puVar17[6];
    lVar18 = lVar18 + -1;
    puVar17 = puVar1;
    piVar12 = piVar12 + 4;
  } while (lVar18 != 0);
  lVar16 = (this->seOculus_data).offset_0x0;
  piVar12 = *(int **)(lVar16 + 0x4e0);
  if (piVar12 == (int *)0x0) {
    piVar12 = (int *)(lVar16 + 0x4e8);
  }
  local_98 = *piVar12 + 1;
  uStack_c0 = 0x1405a583e;
  iVar9 = FUN_1400c96e0((this->seOculus_data).offset_0x68,DAT_140855110,local_58,
                        &(this->seOculus_data).field_0xd20);
  lVar16 = (this->seOculus_data).offset_0x0;
  piVar11 = *(int **)(lVar16 + 0x3b0);
  piVar12 = piVar11;
  if (piVar11 == (int *)0x0) {
    piVar12 = (int *)(lVar16 + 0x3b8);
  }
  if (*piVar12 == 4) {
    bVar19 = (this->seOculus_data).offset_0x4a8 != 0;
  }
  else {
    bVar19 = true;
  }
  if (iVar9 == 0) {
    piVar12 = (int *)(lVar16 + 0x3b8);
    if (piVar11 != (int *)0x0) {
      piVar12 = piVar11;
    }
    if ((*piVar12 == 4) && ((this->seOculus_data).offset_0x4a8 != 0)) {
      uStack_c0 = 0x1405a58af;
      (*DAT_1408043f8)(0x8d40,0);
      uStack_c0 = 0x1405a58ba;
      glDrawBuffer(0x405);
      uStack_c0 = 0x1405a58cb;
      (*DAT_1408043f8)(0x8ca8,*(undefined4 *)&(this->seOculus_data).field_0x4b0);
      uStack_c0 = 0x1405a58d8;
      (*DAT_1408043f8)(0x8ca9,0);
      local_80 = *(undefined4 *)&(this->seOculus_data).field_0x4b8;
      local_88 = *(undefined4 *)&(this->seOculus_data).field_0x4b4;
      local_70 = 0x2600;
      local_78 = 0x4000;
      local_90 = 0;
      local_98 = 0;
      uStack_c0 = 0x1405a5911;
      (*DAT_140804410)(0,local_80,local_88,0);
      uStack_c0 = 0x1405a591e;
      (*DAT_1408043f8)(0x8ca8,0);
    }
  }
  else if (iVar9 == -6000) {
    uStack_c0 = 0x1405a593b;
    FUN_14029dca0("seOculusRift::SubmitFrame(): ovrError_DisplayLost returned\n");
    lVar16 = DAT_14080b510;
    piVar11 = *(int **)(DAT_14080b510 + 0x4e0);
    piVar12 = piVar11;
    if (piVar11 == (int *)0x0) {
      piVar12 = (int *)(DAT_14080b510 + 0x4e8);
    }
    if (*piVar12 != 0) {
      piVar12 = (int *)(DAT_14080b510 + 0x4e8);
      if (piVar11 != (int *)0x0) {
        piVar12 = piVar11;
      }
      piVar11 = *(int **)(DAT_14080b510 + 0x280);
      if (piVar11 == (int *)0x0) {
        piVar11 = (int *)(DAT_14080b510 + 0x288);
      }
      if (*piVar12 == *piVar11) goto LAB_1405a5a64;
    }
    piVar12 = *(int **)(DAT_14080b510 + 0x280);
    if (piVar12 == (int *)0x0) {
      piVar12 = (int *)(DAT_14080b510 + 0x288);
    }
    if (*piVar12 != 0) {
      if (DAT_140eaf57c != '\0') {
        uStack_c0 = 0x1405a59b4;
        FUN_1402531e0(0);
      }
      uStack_c0 = 0x1405a59c2;
      FUN_14004a210(lVar16 + 0x260,0);
      *(undefined2 *)(lVar16 + 0x1d48) = 0x100;
      *(undefined4 *)(lVar16 + 0x1d40) = 1;
      uStack_c0 = 0x1405a59dd;
      FUN_1403231a0(lVar16);
      uStack_c0 = 0x1405a59e5;
      FUN_140323090(lVar16);
      uStack_c0 = 0x1405a59ea;
      FUN_140322de0();
      piVar12 = *(int **)(lVar16 + 0x150);
      if (piVar12 == (int *)0x0) {
        piVar12 = (int *)(lVar16 + 0x158);
      }
      iVar5 = *piVar12;
      if (((iVar5 == 1) || (iVar5 == 2)) || (iVar5 == 3)) {
        *(undefined4 *)(lVar16 + 0x3544) = *(undefined4 *)(lVar16 + 0x3540);
        *(undefined4 *)(lVar16 + 0x354c) = *(undefined4 *)(lVar16 + 0x3548);
      }
      uStack_c0 = 0x1405a5a30;
      cVar8 = FUN_140328cb0(lVar16,0);
      if (cVar8 == '\0') {
        uStack_c0 = 0x1405a5a5a;
        FUN_14029dca0("Failed to set up stereoscopic mode\n");
        uStack_c0 = 0x1405a5a64;
        FUN_14032a790(lVar16,0);
      }
      else {
        uStack_c0 = 0x1405a5a42;
        FUN_140372940(&DAT_140eac970,1);
        uStack_c0 = 0x1405a5a47;
        FUN_14018ddc0();
        uStack_c0 = 0x1405a5a4c;
        FUN_140193c30();
      }
    }
  }
LAB_1405a5a64:
  uStack_c0 = 0x1405a5a72;
  FUN_1400c9a30((this->seOculus_data).offset_0x68,local_68);
  if (local_64 != '\0') {
    DAT_1407611d0 = DAT_1407611d0 | 0x2000;
  }
  if (local_63 != '\0') {
    uStack_c0 = 0x1405a5a9b;
    (*this->vftablePtr->vfunction5)(this);
  }
  lVar16 = (this->seOculus_data).offset_0x0;
  pcVar13 = *(char **)(lVar16 + 0xb48);
  if (pcVar13 == (char *)0x0) {
    pcVar13 = (char *)(lVar16 + 0xb50);
  }
  uVar15 = (uint7)((ulonglong)pcVar13 >> 8);
  if ((*pcVar13 == '\0') || (*(char *)(lVar16 + 0x23c4) == '\0')) {
    bVar20 = local_61 != '\0';
  }
  else {
    *(bool *)(lVar16 + 0x27f7) = local_66 != '\0';
    lVar16 = (this->seOculus_data).offset_0x0;
    if (((local_68[0] == '\0') || (local_62 == '\0')) || (local_61 != '\0')) {
      bVar20 = true;
    }
    else {
      bVar20 = false;
      uVar15 = 0;
    }
  }
  *(bool *)(lVar16 + 0x27f6) = bVar20;
  if ((iVar9 == 0) && (bVar19)) {
    uVar14 = CONCAT71(uVar15,1);
  }
  else {
    uVar14 = (ulonglong)uVar15 << 8;
  }
  return uVar14;
}



/* 1405a5b40  seOculus::vfunction20  size=2394 */

/* [analysis] engine; 2394 bytes, 439 instrs, 10 branches; callers: 0, callees: 7 */

void __thiscall seOculus::vfunction20(seOculus *this)

{
  undefined1 *puVar1;
  double *pdVar2;
  double *pdVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  float fVar7;
  double dVar8;
  undefined1 auVar9 [16];
  undefined1 auVar10 [16];
  double dVar11;
  undefined1 auVar12 [16];
  double dVar13;
  double dVar14;
  double dVar15;
  double dVar16;
  undefined1 auVar17 [16];
  double dVar18;
  double dVar19;
  undefined1 auVar20 [16];
  double dVar21;
  double dVar22;
  undefined1 auVar23 [16];
  undefined8 uVar24;
  undefined8 uVar25;
  undefined8 uVar26;
  undefined8 uVar27;
  undefined8 uVar28;
  undefined8 uVar29;
  undefined8 uVar30;
  undefined8 *puVar31;
  undefined8 *puVar32;
  undefined8 *puVar33;
  float *pfVar34;
  undefined1 uVar35;
  undefined8 *puVar36;
  longlong lVar37;
  longlong lVar38;
  float *pfVar39;
  uint *puVar40;
  undefined8 uVar41;
  double dVar42;
  double dVar43;
  undefined8 local_388;
  undefined8 uStack_380;
  undefined8 local_378;
  undefined4 local_370;
  undefined8 local_318 [39];
  undefined1 local_1e0 [472];
  
  *(undefined8 *)&(this->seOculus_data).field_0x240 =
       *(undefined8 *)&(this->seOculus_data).field_0x1a4;
  *(undefined8 *)&(this->seOculus_data).field_0x248 =
       *(undefined8 *)&(this->seOculus_data).field_0x1ac;
  *(undefined8 *)&(this->seOculus_data).field_0x250 =
       *(undefined8 *)&(this->seOculus_data).field_0x1b4;
  *(undefined8 *)&(this->seOculus_data).field_0x25c =
       *(undefined8 *)&(this->seOculus_data).field_0x1ec;
  *(undefined8 *)&(this->seOculus_data).field_0x264 =
       *(undefined8 *)&(this->seOculus_data).field_0x1f4;
  *(undefined8 *)&(this->seOculus_data).field_0x26c =
       *(undefined8 *)&(this->seOculus_data).field_0x1fc;
  *(undefined4 *)&(this->seOculus_data).field_0x258 =
       *(undefined4 *)&(this->seOculus_data).field_0x1bc;
  *(undefined4 *)&(this->seOculus_data).field_0x274 =
       *(undefined4 *)&(this->seOculus_data).field_0x204;
  uVar41 = FUN_1400c9940((this->seOculus_data).offset_0x68,DAT_140855110);
  *(undefined8 *)&(this->seOculus_data).field_0x278 = uVar41;
  puVar32 = (undefined8 *)FUN_1400c9a90(local_1e0,(this->seOculus_data).offset_0x68,(int)uVar41,1);
  lVar37 = 2;
  lVar38 = 2;
  puVar31 = local_318;
  do {
    puVar36 = puVar31;
    puVar33 = puVar32;
    uVar41 = puVar33[1];
    uVar24 = puVar33[2];
    uVar25 = puVar33[3];
    *puVar36 = *puVar33;
    puVar36[1] = uVar41;
    uVar41 = puVar33[4];
    uVar26 = puVar33[5];
    puVar36[2] = uVar24;
    puVar36[3] = uVar25;
    uVar24 = puVar33[6];
    uVar25 = puVar33[7];
    puVar36[4] = uVar41;
    puVar36[5] = uVar26;
    uVar41 = puVar33[8];
    uVar26 = puVar33[9];
    puVar36[6] = uVar24;
    puVar36[7] = uVar25;
    uVar24 = puVar33[10];
    uVar25 = puVar33[0xb];
    puVar36[8] = uVar41;
    puVar36[9] = uVar26;
    uVar41 = puVar33[0xc];
    uVar26 = puVar33[0xd];
    puVar36[10] = uVar24;
    puVar36[0xb] = uVar25;
    uVar24 = puVar33[0xe];
    uVar25 = puVar33[0xf];
    puVar36[0xc] = uVar41;
    puVar36[0xd] = uVar26;
    puVar36[0xe] = uVar24;
    puVar36[0xf] = uVar25;
    lVar38 = lVar38 + -1;
    puVar32 = puVar33 + 0x10;
    puVar31 = puVar36 + 0x10;
  } while (lVar38 != 0);
  uVar41 = puVar33[0x11];
  uVar24 = puVar33[0x12];
  uVar25 = puVar33[0x13];
  puVar36[0x10] = puVar33[0x10];
  puVar36[0x11] = uVar41;
  uVar26 = puVar33[0x14];
  uVar27 = puVar33[0x15];
  uVar41 = puVar33[0x16];
  puVar36[0x12] = uVar24;
  puVar36[0x13] = uVar25;
  puVar36[0x14] = uVar26;
  puVar36[0x15] = uVar27;
  puVar36[0x16] = uVar41;
  puVar32 = local_318;
  puVar31 = (undefined8 *)&(this->seOculus_data).field_0x280;
  do {
    puVar36 = puVar31;
    puVar33 = puVar32;
    uVar41 = puVar33[1];
    uVar24 = puVar33[2];
    uVar25 = puVar33[3];
    *puVar36 = *puVar33;
    puVar36[1] = uVar41;
    uVar41 = puVar33[4];
    uVar26 = puVar33[5];
    puVar36[2] = uVar24;
    puVar36[3] = uVar25;
    uVar24 = puVar33[6];
    uVar25 = puVar33[7];
    puVar36[4] = uVar41;
    puVar36[5] = uVar26;
    uVar41 = puVar33[8];
    uVar26 = puVar33[9];
    puVar36[6] = uVar24;
    puVar36[7] = uVar25;
    uVar24 = puVar33[10];
    uVar25 = puVar33[0xb];
    puVar36[8] = uVar41;
    puVar36[9] = uVar26;
    uVar41 = puVar33[0xc];
    uVar26 = puVar33[0xd];
    puVar36[10] = uVar24;
    puVar36[0xb] = uVar25;
    uVar24 = puVar33[0xe];
    uVar25 = puVar33[0xf];
    puVar36[0xc] = uVar41;
    puVar36[0xd] = uVar26;
    puVar36[0xe] = uVar24;
    puVar36[0xf] = uVar25;
    lVar37 = lVar37 + -1;
    puVar32 = puVar33 + 0x10;
    puVar31 = puVar36 + 0x10;
  } while (lVar37 != 0);
  uVar41 = puVar33[0x11];
  uVar24 = puVar33[0x12];
  uVar25 = puVar33[0x13];
  puVar36[0x10] = puVar33[0x10];
  puVar36[0x11] = uVar41;
  uVar26 = puVar33[0x14];
  uVar27 = puVar33[0x15];
  uVar41 = puVar33[0x16];
  puVar36[0x12] = uVar24;
  puVar36[0x13] = uVar25;
  puVar36[0x14] = uVar26;
  puVar36[0x15] = uVar27;
  puVar36[0x16] = uVar41;
  local_388 = *(undefined8 *)&(this->seOculus_data).field_0x280;
  uStack_380 = *(undefined8 *)&(this->seOculus_data).field_0x288;
  local_370 = *(undefined4 *)&(this->seOculus_data).field_0x298;
  local_378 = *(undefined8 *)&(this->seOculus_data).field_0x290;
  FUN_1400ca170(&local_388,&(this->seOculus_data).field_0x240,&(this->seOculus_data).field_0x208);
  lVar37 = (this->seOculus_data).offset_0x0;
  *(double *)(lVar37 + 6000) = (double)*(float *)&(this->seOculus_data).field_0x218;
  *(double *)(lVar37 + 0x1778) = (double)*(float *)&(this->seOculus_data).field_0x21c;
  *(double *)(lVar37 + 0x1780) = (double)*(float *)&(this->seOculus_data).field_0x220;
  *(double *)(lVar37 + 0x1788) = (double)*(float *)&(this->seOculus_data).field_0x250;
  *(double *)(lVar37 + 0x1790) = (double)*(float *)&(this->seOculus_data).field_0x254;
  *(double *)(lVar37 + 0x1798) = (double)*(float *)&(this->seOculus_data).field_0x258;
  fVar4 = *(float *)&(this->seOculus_data).field_0x12c;
  *(float *)(lVar37 + 0x17a0) = fVar4;
  fVar5 = *(float *)&(this->seOculus_data).field_0x128;
  *(float *)(lVar37 + 0x17a4) = fVar5;
  fVar6 = *(float *)&(this->seOculus_data).field_0x130;
  *(float *)(lVar37 + 0x17a8) = fVar6;
  fVar7 = *(float *)&(this->seOculus_data).field_0x134;
  *(float *)(lVar37 + 0x17ac) = fVar7;
  *(float *)(lVar37 + 0x17b4) = fVar4 / (fVar5 + fVar4);
  *(float *)(lVar37 + 0x17b0) = fVar6 / (fVar7 + fVar6);
  lVar37 = (this->seOculus_data).offset_0x0;
  *(double *)(lVar37 + 0x17b8) = (double)*(float *)&(this->seOculus_data).field_0x234;
  *(double *)(lVar37 + 0x17c0) = (double)*(float *)&(this->seOculus_data).field_0x238;
  *(double *)(lVar37 + 0x17c8) = (double)*(float *)&(this->seOculus_data).field_0x23c;
  *(double *)(lVar37 + 0x17d0) = (double)*(float *)&(this->seOculus_data).field_0x26c;
  *(double *)(lVar37 + 0x17d8) = (double)*(float *)&(this->seOculus_data).field_0x270;
  *(double *)(lVar37 + 0x17e0) = (double)*(float *)&(this->seOculus_data).field_0x274;
  fVar4 = *(float *)&(this->seOculus_data).field_0x13c;
  *(float *)(lVar37 + 0x17e8) = fVar4;
  fVar5 = *(float *)&(this->seOculus_data).field_0x138;
  *(float *)(lVar37 + 0x17ec) = fVar5;
  fVar6 = *(float *)&(this->seOculus_data).field_0x140;
  *(float *)(lVar37 + 0x17f0) = fVar6;
  fVar7 = *(float *)&(this->seOculus_data).field_0x144;
  *(float *)(lVar37 + 0x17f4) = fVar7;
  *(float *)(lVar37 + 0x17f8) = fVar6 / (fVar7 + fVar6);
  *(float *)(lVar37 + 0x17fc) = fVar4 / (fVar5 + fVar4);
  *(double *)((this->seOculus_data).offset_0x0 + 0x1830) =
       (double)*(float *)&(this->seOculus_data).field_0x214;
  *(double *)((this->seOculus_data).offset_0x0 + 0x1838) =
       (double)*(float *)&(this->seOculus_data).field_0x208;
  *(double *)((this->seOculus_data).offset_0x0 + 0x1840) =
       (double)*(float *)&(this->seOculus_data).field_0x20c;
  *(double *)((this->seOculus_data).offset_0x0 + 0x1848) =
       (double)*(float *)&(this->seOculus_data).field_0x210;
  lVar37 = (this->seOculus_data).offset_0x0;
  puVar32 = (undefined8 *)FUN_14002da70(lVar37 + 0x1830);
  uVar24 = puVar32[1];
  uVar25 = puVar32[2];
  uVar26 = puVar32[3];
  uVar41 = puVar32[8];
  uVar27 = puVar32[4];
  uVar28 = puVar32[5];
  uVar29 = puVar32[6];
  uVar30 = puVar32[7];
  *(undefined8 *)(lVar37 + 0x1850) = *puVar32;
  *(undefined8 *)(lVar37 + 0x1858) = uVar24;
  *(undefined8 *)(lVar37 + 0x1860) = uVar25;
  *(undefined8 *)(lVar37 + 0x1868) = uVar26;
  *(undefined8 *)(lVar37 + 0x1870) = uVar27;
  *(undefined8 *)(lVar37 + 0x1878) = uVar28;
  *(undefined8 *)(lVar37 + 0x1880) = uVar29;
  *(undefined8 *)(lVar37 + 0x1888) = uVar30;
  *(undefined8 *)(lVar37 + 0x1890) = uVar41;
  lVar37 = (this->seOculus_data).offset_0x0;
  *(double *)(lVar37 + 0x1818) = (*(double *)(lVar37 + 0x17b8) + *(double *)(lVar37 + 6000)) * 0.5;
  dVar14 = (*(double *)(lVar37 + 0x1780) + *(double *)(lVar37 + 0x17c8)) * 0.5;
  auVar12._8_4_ = SUB84(dVar14,0);
  auVar12._0_8_ = (*(double *)(lVar37 + 0x1778) + *(double *)(lVar37 + 0x17c0)) * 0.5;
  auVar12._12_4_ = (int)((ulonglong)dVar14 >> 0x20);
  *(undefined1 (*) [16])(lVar37 + 0x1820) = auVar12;
  pfVar34 = *(float **)(DAT_14080b510 + 0x22d8);
  if (pfVar34 == (float *)0x0) {
    pfVar34 = (float *)(DAT_14080b510 + 0x22e0);
  }
  pfVar39 = (float *)&(this->seOculus_data).field_0x2f4;
  puVar40 = (uint *)&(this->seOculus_data).field_0x390;
  lVar37 = (this->seOculus_data).offset_0x0;
  lVar38 = 0;
  dVar15 = (double)(*pfVar34 * 0.001 * 3.2407792e-14);
  *(double *)(lVar37 + 6000) = dVar15 * *(double *)(lVar37 + 6000);
  *(double *)(lVar37 + 0x1778) = dVar15 * *(double *)(lVar37 + 0x1778);
  *(double *)(lVar37 + 0x1780) = dVar15 * *(double *)(lVar37 + 0x1780);
  lVar37 = (this->seOculus_data).offset_0x0;
  *(double *)(lVar37 + 0x17b8) = dVar15 * *(double *)(lVar37 + 0x17b8);
  *(double *)(lVar37 + 0x17c0) = dVar15 * *(double *)(lVar37 + 0x17c0);
  *(double *)(lVar37 + 0x17c8) = dVar15 * *(double *)(lVar37 + 0x17c8);
  lVar37 = (this->seOculus_data).offset_0x0;
  *(double *)(lVar37 + 0x1788) = dVar15 * *(double *)(lVar37 + 0x1788);
  *(double *)(lVar37 + 0x1790) = dVar15 * *(double *)(lVar37 + 0x1790);
  *(double *)(lVar37 + 0x1798) = dVar15 * *(double *)(lVar37 + 0x1798);
  lVar37 = (this->seOculus_data).offset_0x0;
  *(double *)(lVar37 + 0x17d0) = dVar15 * *(double *)(lVar37 + 0x17d0);
  *(double *)(lVar37 + 0x17d8) = dVar15 * *(double *)(lVar37 + 0x17d8);
  *(double *)(lVar37 + 0x17e0) = dVar15 * *(double *)(lVar37 + 0x17e0);
  lVar37 = (this->seOculus_data).offset_0x0;
  dVar14 = dVar15 * *(double *)(lVar37 + 0x1828);
  *(double *)(lVar37 + 0x1800) = dVar15 * *(double *)(lVar37 + 0x1818);
  auVar9._8_4_ = SUB84(dVar14,0);
  auVar9._0_8_ = dVar15 * *(double *)(lVar37 + 0x1820);
  auVar9._12_4_ = (int)((ulonglong)dVar14 >> 0x20);
  *(undefined1 (*) [16])(lVar37 + 0x1808) = auVar9;
  do {
    *(byte *)(lVar38 + 0x1a5c + (this->seOculus_data).offset_0x0) = (byte)*puVar40 & 1;
    *(byte *)(lVar38 + 0x1a5d + (this->seOculus_data).offset_0x0) = (byte)(*puVar40 >> 1) & 1;
    *(double *)(lVar38 + 0x19f8 + (this->seOculus_data).offset_0x0) = (double)pfVar39[-1];
    *(double *)(lVar38 + 0x1a00 + (this->seOculus_data).offset_0x0) = (double)*pfVar39;
    *(double *)(lVar38 + 0x1a08 + (this->seOculus_data).offset_0x0) = (double)pfVar39[1];
    *(double *)(lVar38 + 0x19c0 + (this->seOculus_data).offset_0x0) = (double)pfVar39[-5];
    *(double *)(lVar38 + 0x19c8 + (this->seOculus_data).offset_0x0) = (double)pfVar39[-4];
    *(double *)(lVar38 + 0x19d0 + (this->seOculus_data).offset_0x0) = (double)pfVar39[-3];
    *(double *)(lVar38 + 0x19b8 + (this->seOculus_data).offset_0x0) = (double)-pfVar39[-2];
    lVar37 = (this->seOculus_data).offset_0x0;
    dVar14 = *(double *)(lVar38 + 0x19d0 + lVar37);
    dVar15 = *(double *)(lVar38 + 0x19c8 + lVar37);
    dVar8 = *(double *)(lVar38 + 0x19c0 + lVar37);
    dVar42 = *(double *)(lVar38 + 0x19b8 + lVar37);
    dVar42 = dVar42 + dVar42;
    dVar16 = dVar8 + dVar8;
    dVar21 = (dVar15 + dVar15) * dVar14;
    dVar18 = (dVar15 + dVar15) * dVar15;
    dVar43 = (dVar14 + dVar14) * dVar14;
    dVar19 = 1.0 - dVar16 * dVar8;
    dVar11 = dVar16 * dVar15 - dVar14 * dVar42;
    dVar13 = dVar19 - dVar43;
    dVar22 = dVar21 + dVar42 * dVar8;
    auVar17._8_4_ = SUB84(dVar11,0);
    auVar17._0_8_ = (1.0 - dVar18) - dVar43;
    auVar17._12_4_ = (int)((ulonglong)dVar11 >> 0x20);
    *(undefined1 (*) [16])(lVar38 + 0x18b8 + lVar37) = auVar17;
    puVar40 = puVar40 + 1;
    pfVar39 = pfVar39 + 0x16;
    pdVar2 = (double *)(lVar38 + 0x18c8 + lVar37);
    *pdVar2 = dVar16 * dVar14 + dVar15 * dVar42;
    pdVar2[1] = 0.0;
    auVar20._8_4_ = SUB84(dVar13,0);
    auVar20._0_8_ = dVar16 * dVar15 + dVar14 * dVar42;
    auVar20._12_4_ = (int)((ulonglong)dVar13 >> 0x20);
    *(undefined1 (*) [16])(lVar38 + 0x18d8 + lVar37) = auVar20;
    pdVar2 = (double *)(lVar38 + 0x18e8 + lVar37);
    *pdVar2 = dVar21 - dVar42 * dVar8;
    pdVar2[1] = 0.0;
    auVar23._8_4_ = SUB84(dVar22,0);
    auVar23._0_8_ = dVar16 * dVar14 - dVar15 * dVar42;
    auVar23._12_4_ = (int)((ulonglong)dVar22 >> 0x20);
    *(undefined1 (*) [16])(lVar38 + 0x18f8 + lVar37) = auVar23;
    pdVar2 = (double *)(lVar38 + 0x1908 + lVar37);
    *pdVar2 = dVar19 - dVar18;
    pdVar2[1] = 0.0;
    puVar32 = (undefined8 *)(lVar38 + 0x1918 + lVar37);
    *puVar32 = 0;
    puVar32[1] = 0;
    puVar32 = (undefined8 *)(lVar38 + 0x1928 + lVar37);
    *puVar32 = 0;
    puVar32[1] = 0x3ff0000000000000;
    lVar37 = (this->seOculus_data).offset_0x0;
    pdVar2 = (double *)(lVar38 + 0x19f8 + lVar37);
    dVar14 = pdVar2[1];
    pdVar3 = (double *)(lVar38 + 0x1918 + lVar37);
    dVar15 = pdVar3[1];
    *(double *)(lVar38 + 0x1928 + lVar37) =
         *(double *)(lVar38 + 0x1a08 + lVar37) + *(double *)(lVar38 + 0x1928 + lVar37);
    dVar14 = dVar14 + dVar15;
    auVar10._8_4_ = SUB84(dVar14,0);
    auVar10._0_8_ = *pdVar2 + *pdVar3;
    auVar10._12_4_ = (int)((ulonglong)dVar14 >> 0x20);
    *(undefined1 (*) [16])(lVar38 + 0x1918 + lVar37) = auVar10;
    lVar38 = lVar38 + 0x1d0;
  } while (lVar38 < 0x3a0);
  FUN_1400c9860((this->seOculus_data).offset_0x68,0xffffffff,&(this->seOculus_data).field_0x3b8);
  lVar37 = (this->seOculus_data).offset_0x0;
  puVar1 = &(this->seOculus_data).field_0x3e8;
  if ((*(char *)(lVar37 + 0x1a5c) == '\0') || ((*puVar1 & 1) == 0)) {
    uVar35 = 0;
  }
  else {
    uVar35 = 1;
  }
  *(undefined1 *)(lVar37 + 0x1a5c) = uVar35;
  lVar37 = (this->seOculus_data).offset_0x0;
  if ((*(char *)(lVar37 + 0x1c2c) == '\0') || ((*puVar1 & 2) == 0)) {
    uVar35 = 0;
  }
  else {
    uVar35 = 1;
  }
  *(undefined1 *)(lVar37 + 0x1c2c) = uVar35;
  FUN_1400c9e80((this->seOculus_data).offset_0x68,DAT_140855110);
  FUN_1400c9610((this->seOculus_data).offset_0x68,DAT_140855110);
  return;
}



/* 1405a64a0  seOculus::vfunction19  size=5041 */

/* WARNING: Function: __chkstk replaced with injection: alloca_probe */
/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 5041 bytes, 975 instrs, 86 branches; api: FUN_14014aa00, glBlendFunc
   (OPENGL32.DLL), glDisable (OPENGL32.DLL), glEnable (OPENGL32.DLL), glCullFace (OPENGL32.DLL),
   glDepthMask (OPENGL32.DLL), glClear (OPENGL32.DLL), glLineWidth (OPENGL32.DLL); text:
   "common/VR/Touch_left.cfg" "common/VR/Touch_right.cfg" "seShader::Unbind" "seFBO::Unbind";
   callers: 0, callees: 24 */

void __thiscall seOculus::vfunction19(seOculus *this)

{
  int iVar1;
  undefined1 auVar2 [16];
  double dVar3;
  uint uVar4;
  undefined8 uVar5;
  float fVar6;
  char cVar7;
  char *pcVar8;
  float *pfVar9;
  undefined8 *puVar10;
  undefined8 uVar11;
  double *pdVar12;
  longlong lVar13;
  float *pfVar14;
  char *pcVar15;
  longlong lVar16;
  undefined1 uVar17;
  int *piVar18;
  int iVar19;
  longlong lVar20;
  undefined1 *puVar21;
  uint uVar22;
  uint uVar23;
  float fVar24;
  double dVar25;
  undefined4 uVar26;
  undefined4 uVar27;
  undefined4 uVar28;
  undefined4 uVar29;
  undefined1 auStackY_1b58 [32];
  char local_1b28 [4];
  float local_1b24;
  undefined8 local_1b20;
  float fStack_1b18;
  float fStack_1b14;
  undefined8 local_1b10;
  double local_1b08;
  double local_1b00;
  double local_1af8;
  double local_1af0;
  float local_1ae8;
  float fStack_1ae4;
  float fStack_1ae0;
  float fStack_1adc;
  float local_1ad8;
  float fStack_1ad4;
  float fStack_1ad0;
  float fStack_1acc;
  float local_1ac8;
  float fStack_1ac4;
  float fStack_1ac0;
  float fStack_1abc;
  float local_1ab8;
  float fStack_1ab4;
  float fStack_1ab0;
  float fStack_1aac;
  undefined8 local_1aa8;
  undefined8 uStack_1aa0;
  undefined8 local_1a98;
  undefined8 uStack_1a90;
  undefined8 local_1a88;
  undefined8 uStack_1a80;
  undefined8 local_1a78;
  undefined8 uStack_1a70;
  float local_1a68;
  float fStack_1a64;
  float fStack_1a60;
  float fStack_1a5c;
  float local_1a58;
  float fStack_1a54;
  float fStack_1a50;
  float fStack_1a4c;
  undefined1 local_1a48 [5728];
  float local_3e8;
  float fStack_3e4;
  float fStack_3e0;
  float fStack_3dc;
  float fStack_3d8;
  float fStack_3d4;
  float fStack_3d0;
  float fStack_3cc;
  undefined8 local_3c8;
  undefined8 uStack_3c0;
  float local_3b8;
  float fStack_3b4;
  float fStack_3b0;
  float fStack_3ac;
  undefined1 local_3a8 [16];
  undefined1 local_398 [16];
  undefined1 local_388 [16];
  double local_378;
  undefined8 local_370;
  undefined1 local_368 [16];
  undefined8 local_358;
  undefined8 uStack_350;
  undefined8 local_348;
  undefined8 uStack_340;
  undefined8 local_338;
  undefined8 uStack_330;
  undefined1 local_328 [16];
  undefined1 local_318 [16];
  undefined8 local_308;
  undefined8 uStack_300;
  undefined8 local_2f8;
  undefined8 uStack_2f0;
  undefined1 local_2e8 [32];
  float local_2c8;
  float fStack_2c4;
  float fStack_2c0;
  float fStack_2bc;
  float local_2b8;
  float fStack_2b4;
  float fStack_2b0;
  float fStack_2ac;
  float local_2a8;
  float fStack_2a4;
  float fStack_2a0;
  float fStack_29c;
  float local_298;
  float fStack_294;
  float fStack_290;
  float fStack_28c;
  float local_288;
  float local_284;
  float local_280;
  float local_27c;
  float local_278;
  float local_274;
  float local_270;
  float local_26c;
  float local_268;
  undefined4 local_264;
  undefined4 local_260;
  float local_25c;
  undefined1 local_258 [128];
  undefined1 local_1d8 [128];
  undefined1 local_158 [128];
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStackY_1b58;
  if ((this->seOculus_data).offset_0x4c4 == '\0') {
    local_3e8 = 0.0;
    fStack_3e4 = 0.0;
    fStack_3e0 = 0.0;
    fStack_3dc = 0.0;
    pcVar8 = (char *)FUN_14001ae20(0x20);
    local_3e8 = SUB84(pcVar8,0);
    fStack_3e4 = (float)((ulonglong)pcVar8 >> 0x20);
    fStack_3d8 = 3.36312e-44;
    fStack_3d4 = 0.0;
    fStack_3d0 = 4.34403e-44;
    fStack_3cc = 0.0;
    builtin_strncpy(pcVar8,"common/VR/Touch_left.cfg",0x19);
    FUN_1405ab350(&(this->seOculus_data).field_0xd68,&local_3e8);
    if (0xf < CONCAT44(fStack_3cc,fStack_3d0)) {
      if ((0xfff < CONCAT44(fStack_3cc,fStack_3d0) + 1) &&
         (0x1f < (CONCAT44(fStack_3e4,local_3e8) -
                 *(longlong *)(CONCAT44(fStack_3e4,local_3e8) + -8)) - 8U)) goto LAB_1405a783a;
      thunk_FUN_14014aa00();
    }
    local_3e8 = 0.0;
    fStack_3e4 = 0.0;
    fStack_3e0 = 0.0;
    fStack_3dc = 0.0;
    pcVar8 = (char *)FUN_14001ae20(0x20);
    local_3e8 = SUB84(pcVar8,0);
    fStack_3e4 = (float)((ulonglong)pcVar8 >> 0x20);
    fStack_3d8 = 3.50325e-44;
    fStack_3d4 = 0.0;
    fStack_3d0 = 4.34403e-44;
    fStack_3cc = 0.0;
    builtin_strncpy(pcVar8,"common/VR/Touch_right.cfg",0x1a);
    FUN_1405ab350(&this[1].seOculus_data.field_0x2b8,&local_3e8);
    if (0xf < CONCAT44(fStack_3cc,fStack_3d0)) {
      if ((0xfff < CONCAT44(fStack_3cc,fStack_3d0) + 1) &&
         (0x1f < (CONCAT44(fStack_3e4,local_3e8) -
                 *(longlong *)(CONCAT44(fStack_3e4,local_3e8) + -8)) - 8U)) {
LAB_1405a783a:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    (this->seOculus_data).offset_0x4c4 = 1;
  }
  cVar7 = FUN_1405d2f90((this->seOculus_data).offset_0x0 + 0x25f0);
  if (cVar7 == '\0') {
    return;
  }
  cVar7 = FUN_1405d2f90((this->seOculus_data).offset_0x0 + 0x26f8);
  if (cVar7 == '\0') {
    return;
  }
  local_1b28[0] = '\0';
  local_1b28[1] = '\0';
  uVar22 = 0;
  iVar19 = 0;
  pcVar8 = local_1b28;
  piVar18 = (int *)((this->seOculus_data).offset_0x0 + 0x1a60);
  lVar20 = 2;
  do {
    if ((char)piVar18[-1] != '\0') {
      iVar1 = *piVar18;
      if (iVar1 == 0) {
        *pcVar8 = '\0';
      }
      else if (iVar1 == 1) {
        *pcVar8 = '\x01';
      }
      else if (iVar1 == 2) {
        if ((*(int *)PTR_DAT_14075eba8 == 0) || ((DAT_1407611d0 >> 8 & 1) != 0)) {
          *pcVar8 = '\x01';
        }
        else {
          *pcVar8 = '\0';
        }
      }
      if (*pcVar8 != '\0') {
        iVar19 = iVar19 + 1;
      }
    }
    piVar18 = piVar18 + 0x74;
    pcVar8 = pcVar8 + 1;
    lVar20 = lVar20 + -1;
  } while (lVar20 != 0);
  if ((DAT_140807ed4 == '\0') && (iVar19 == 0)) {
    return;
  }
  pfVar9 = *(float **)(DAT_14080b510 + 0x22d8);
  if (pfVar9 == (float *)0x0) {
    pfVar9 = (float *)(DAT_14080b510 + 0x22e0);
  }
  dVar3 = (double)*pfVar9 * 0.001 * 3.240779289444365e-14;
  dVar25 = 1000.0 / (double)*pfVar9;
  FUN_1405f3b80(local_1a48,&DAT_1419d46d0,0x1658);
  FUN_14057bb80(&DAT_1419d46d0);
  if (DAT_14080817c != 0) {
    DAT_1419d5aa8 = dVar25 * 0.0001;
    DAT_1419d5ab0 = (double)DAT_14075f0d8 * dVar25;
    puVar10 = (undefined8 *)FUN_140574720(&DAT_1419d46d0,local_368);
    DAT_1419d5080 = *puVar10;
    DAT_1419d5088 = puVar10[1];
    DAT_1419d5090 = puVar10[2];
    DAT_1419d5098 = puVar10[3];
    DAT_1419d50a0 = puVar10[4];
    DAT_1419d50a8 = puVar10[5];
    DAT_1419d50b0 = puVar10[6];
    DAT_1419d50b8 = puVar10[7];
    DAT_1419d50c0 = puVar10[8];
    DAT_1419d50c8 = puVar10[9];
    DAT_1419d50d0 = puVar10[10];
    DAT_1419d50d8 = puVar10[0xb];
    DAT_1419d50e0 = puVar10[0xc];
    DAT_1419d50e8 = puVar10[0xd];
    DAT_1419d50f0 = puVar10[0xe];
    DAT_1419d50f8 = puVar10[0xf];
    FUN_14056f370(&DAT_1419d46d0);
    FUN_14056f4b0(&DAT_1419d46d0);
  }
  lVar20 = (this->seOculus_data).offset_0x0;
  local_328 = *(undefined1 (*) [16])(lVar20 + 0x1880);
  local_338 = *(undefined8 *)(lVar20 + 0x1878);
  local_348 = *(undefined8 *)(lVar20 + 0x1868);
  uStack_340 = *(undefined8 *)(lVar20 + 0x1870);
  local_358 = *(undefined8 *)(lVar20 + 0x1860);
  local_368 = *(undefined1 (*) [16])(lVar20 + 0x1850);
  uStack_350 = 0;
  uStack_330 = 0;
  local_318._8_8_ = 0;
  local_318._0_8_ = *(ulonglong *)(lVar20 + 0x1890);
  local_308 = 0;
  uStack_300 = 0;
  local_2f8 = 0;
  uStack_2f0 = 0x3ff0000000000000;
  auVar2._8_4_ = SUB84(dVar3,0);
  auVar2._0_8_ = -dVar3;
  auVar2._12_4_ = (uint)((ulonglong)dVar3 >> 0x20) ^ 0x80000000;
  local_388 = divpd(*(undefined1 (*) [16])
                     (lVar20 + 6000 + (longlong)*(int *)(DAT_14080b510 + 0x1d44) * 0x48),auVar2);
  local_378 = *(double *)(lVar20 + 0x1780 + (longlong)*(int *)(DAT_14080b510 + 0x1d44) * 0x48) /
              -dVar3;
  local_3e8 = (float)DAT_1406d6200;
  fStack_3e4 = DAT_1406d6200._4_4_;
  fStack_3e0 = DAT_1406d6200._8_4_;
  fStack_3dc = DAT_1406d6200._12_4_;
  fStack_3d8 = 0.0;
  fStack_3d4 = 0.0;
  fStack_3d0 = 0.0;
  fStack_3cc = 0.0;
  local_3c8 = 0;
  uStack_3c0 = 0x3ff0000000000000;
  local_3b8 = 0.0;
  fStack_3b4 = 0.0;
  fStack_3b0 = 0.0;
  fStack_3ac = 0.0;
  local_3a8 = ZEXT816(0);
  local_398 = _DAT_1406d6200;
  local_370 = 0x3ff0000000000000;
  FUN_140023920(local_1d8,&local_3e8,local_368);
  FUN_140023920(local_258,local_1d8,&DAT_1419d5080);
  glBlendFunc(0x302,0x303);
  glDisable(0xbe2);
  glEnable(0xb44);
  glCullFace(0x405);
  glEnable(0xb71);
  glDepthMask(1);
  piVar18 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar18 == (int *)0x0) {
    piVar18 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar19 = *piVar18;
  if (iVar19 == 0) {
    if (*(longlong *)(DAT_14080b510 + 0x7b40) != 0) {
      FUN_140302600(*(longlong *)(DAT_14080b510 + 0x7b40) + 0x38,0);
    }
  }
  else if (((iVar19 == 1) || (iVar19 == 2)) || (iVar19 == 3)) {
    FUN_140321990(DAT_14080b510,0);
  }
  if (DAT_14080817c == 0) {
    glClear(0x100);
  }
  if (DAT_140807ed4 != '\0') {
    fStack_1b14 = DAT_1407fb7cc;
    piVar18 = &DAT_140e63db8;
    if (DAT_140e63db0 != (int *)0x0) {
      piVar18 = DAT_140e63db0;
    }
    if (*piVar18 == 0) {
      pfVar9 = (float *)&DAT_1419b8218;
      if (DAT_1419b8210 != (float *)0x0) {
        pfVar9 = DAT_1419b8210;
      }
      fStack_1b18 = *pfVar9 / DAT_140e67364;
    }
    else {
      pfVar9 = (float *)&DAT_1419b8218;
      if (DAT_1419b8210 != (float *)0x0) {
        pfVar9 = DAT_1419b8210;
      }
      fStack_1b18 = *pfVar9 / DAT_140e67370;
    }
    local_1b20 = CONCAT44(fStack_1b18 * _DAT_1407fb7c4,DAT_1407fb7c0 * fStack_1b18);
    fStack_1b18 = fStack_1b18 * _DAT_1407fb7c8;
    fStack_3ac = 1.0;
    uStack_3c0 = 0x3f800000;
    fStack_3d4 = 1.0;
    fStack_3d0 = 0.0;
    local_3e8 = 1.0;
    fStack_3e4 = 0.0;
    fStack_3b4 = 0.0;
    fStack_3b0 = 0.0;
    local_3b8 = 0.0;
    local_3c8 = 0;
    fStack_3cc = 0.0;
    fStack_3dc = 0.0;
    fStack_3d8 = 0.0;
    fStack_3e0 = 0.0;
    local_368 = _DAT_1406d61f0;
    local_358 = 0;
    uStack_350 = 0;
    local_348 = 0;
    uStack_340 = 0x3f847ae147ae147b;
    local_338 = 0;
    uStack_330 = 0;
    local_328 = ZEXT816(0);
    local_318 = _DAT_1406d61f0;
    local_308 = 0;
    uStack_300 = 0;
    local_2f8 = 0;
    uStack_2f0 = 0x3ff0000000000000;
    uVar11 = FUN_140023920(local_158,local_368);
    FUN_140443c30(uVar11,&local_3e8);
    FUN_1403177b0(&local_3e8,&local_1b20);
  }
  fVar24 = *(float *)(DAT_14080b510 + 0x35e4) + 0.2;
  (*DAT_1408026a0)(*(undefined4 *)((this->seOculus_data).offset_0x0 + 0x25b0));
  fVar6 = fStack_3dc;
  local_26c = fStack_3dc;
  uVar23 = 0;
  lVar20 = 0;
  pcVar8 = local_1b28;
  puVar21 = &(this->seOculus_data).field_0xd68;
  local_278 = fVar24;
  local_274 = fVar24;
  local_270 = fVar24;
  do {
    if (*pcVar8 != '\0') {
      lVar16 = (this->seOculus_data).offset_0x0;
      local_1b00 = *(double *)(lVar16 + 0x18c0 + lVar20) * 0.0 +
                   *(double *)(lVar16 + 0x18b8 + lVar20) * 0.707 +
                   *(double *)(lVar16 + 0x18c8 + lVar20) * 0.707;
      local_1af8 = *(double *)(lVar16 + 0x18e0 + lVar20) * 0.0 +
                   *(double *)(lVar16 + 0x18d8 + lVar20) * 0.707 +
                   *(double *)(lVar16 + 0x18e8 + lVar20) * 0.707;
      local_1af0 = *(double *)(lVar16 + 0x1900 + lVar20) * 0.0 +
                   *(double *)(lVar16 + 0x18f8 + lVar20) * 0.707 +
                   *(double *)(lVar16 + 0x1908 + lVar20) * 0.707;
      pcVar15 = *(char **)(lVar16 + 0xa50);
      if (pcVar15 == (char *)0x0) {
        pcVar15 = (char *)(lVar16 + 0xa58);
      }
      uVar4 = 1 - uVar23;
      if (*pcVar15 == '\0') {
        uVar4 = uVar23;
      }
      pfVar9 = (float *)((ulonglong)uVar4 * 0x1d0 + 0x1a10 + lVar16);
      fStack_1b18 = pfVar9[3];
      piVar18 = &DAT_140e63db8;
      if (DAT_140e63db0 != (int *)0x0) {
        piVar18 = DAT_140e63db0;
      }
      if (*piVar18 == 0) {
        pfVar14 = (float *)&DAT_1419b8218;
        if (DAT_1419b8210 != (float *)0x0) {
          pfVar14 = DAT_1419b8210;
        }
        fVar24 = *pfVar14 / DAT_140e67364;
      }
      else {
        pfVar14 = (float *)&DAT_1419b8218;
        if (DAT_1419b8210 != (float *)0x0) {
          pfVar14 = DAT_1419b8210;
        }
        fVar24 = *pfVar14 / DAT_140e67370;
      }
      local_1b24 = fVar24 * *pfVar9;
      local_1b10 = CONCAT44(local_1b10._4_4_,fVar24 * pfVar9[1]);
      local_1b08 = (double)CONCAT44(local_1b08._4_4_,fVar24 * pfVar9[2]);
      local_1b20 = CONCAT44(fStack_1b18,fStack_1b18);
      fStack_1b14 = fStack_1b18;
      if (fStack_1b18 < 1.0) {
        glEnable(0xbe2);
      }
      uVar11 = FUN_140023920(local_158,(longlong)puVar21 + 0x248,
                             (this->seOculus_data).offset_0x0 + 0x18b8 + lVar20);
      pdVar12 = (double *)FUN_140023920(local_368,uVar11);
      local_3e8 = (float)*pdVar12;
      fStack_3e4 = (float)pdVar12[1];
      fStack_3e0 = (float)pdVar12[2];
      fStack_3dc = (float)pdVar12[3];
      fStack_3d8 = (float)pdVar12[4];
      fStack_3d4 = (float)pdVar12[5];
      fStack_3d0 = (float)pdVar12[6];
      fStack_3cc = (float)pdVar12[7];
      local_2a8 = (float)pdVar12[8];
      fStack_2a4 = (float)pdVar12[9];
      fStack_2a0 = (float)pdVar12[10];
      fStack_29c = (float)pdVar12[0xb];
      local_3b8 = (float)pdVar12[0xc];
      fStack_3b4 = (float)pdVar12[0xd];
      fStack_3b0 = (float)pdVar12[0xe];
      fStack_3ac = (float)pdVar12[0xf];
      local_3c8 = CONCAT44(fStack_2a4,local_2a8);
      uStack_3c0 = CONCAT44(fStack_29c,fStack_2a0);
      local_288 = (float)local_1b00;
      local_284 = (float)local_1af8;
      local_280 = (float)local_1af0;
      local_27c = fVar6;
      local_268 = local_1b24;
      local_264 = (undefined4)local_1b10;
      local_260 = local_1b08._0_4_;
      fVar24 = (float)local_1b20;
      local_25c = (float)local_1b20;
      local_2c8 = local_3e8;
      fStack_2c4 = fStack_3e4;
      fStack_2c0 = fStack_3e0;
      fStack_2bc = fStack_3dc;
      local_2b8 = fStack_3d8;
      fStack_2b4 = fStack_3d4;
      fStack_2b0 = fStack_3d0;
      fStack_2ac = fStack_3cc;
      local_298 = local_3b8;
      fStack_294 = fStack_3b4;
      fStack_290 = fStack_3b0;
      fStack_28c = fStack_3ac;
      FUN_1405ab150(puVar21,local_2e8);
      if (fVar24 < 1.0) {
        glDisable(0xbe2);
      }
    }
    uVar23 = uVar23 + 1;
    pcVar8 = pcVar8 + 1;
    puVar21 = puVar21 + 0x2c8;
    lVar20 = lVar20 + 0x1d0;
  } while (uVar23 < 2);
  lVar20 = (this->seOculus_data).offset_0x0;
  lVar16 = lVar20 + 0x25b0;
  if ((*(uint *)(lVar20 + 0x25c0) & 4) != 0) {
    *(uint *)(lVar20 + 0x25c0) = *(uint *)(lVar20 + 0x25c0) & 0xfffffffb;
  }
  FUN_14030fb00(L"seShader::Unbind");
  if ((*(byte *)(lVar20 + 0x25c0) & 0x10) != 0) {
    lVar13 = FUN_1402d2860(lVar16);
    if (lVar13 != *(longlong *)(lVar20 + 0x25e8)) {
      *(longlong *)(lVar20 + 0x25e8) = lVar13;
      FUN_1402cc690(lVar16);
      *(uint *)(lVar20 + 0x25f8) = *(uint *)(lVar20 + 0x25f8) & 0xf8000008;
      *(uint *)(lVar20 + 0x25f8) = *(uint *)(lVar20 + 0x25f8) | 8;
      FUN_1402cd450(lVar16);
    }
    *(uint *)(lVar20 + 0x25c0) = *(uint *)(lVar20 + 0x25c0) & 0xffffffef;
  }
  cVar7 = DAT_140807ede;
  if ((DAT_141a06ce5 == '\0') && (DAT_140807ede == '\0')) {
    uVar17 = 0;
  }
  else {
    uVar17 = 1;
  }
  lVar20 = (this->seOculus_data).offset_0x0;
  *(undefined1 *)((longlong)*(int *)(lVar20 + 0x1c3c) * 0x1d0 + 0x1a5e + lVar20) = uVar17;
  lVar20 = (this->seOculus_data).offset_0x0;
  if (cVar7 == '\0') {
    uVar26 = *(undefined4 *)((longlong)*(int *)(lVar20 + 0x1c3c) * 0x1d0 + 0x1a50 + lVar20);
  }
  else {
    uVar26 = *(undefined4 *)(lVar20 + 0x2118);
  }
  *(undefined4 *)((longlong)*(int *)(lVar20 + 0x1c3c) * 0x1d0 + 0x1a50 + lVar20) = uVar26;
  if ((((DAT_140807d3f == '\0') ||
       ((DAT_1419f1ec8 != '\0' && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))))) ||
      ((DAT_1419df47f != '\0' && ((DAT_1419dd9e8 == 2 || (DAT_1419dd9e8 == -1)))))) ||
     ((DAT_1419d5b04 != '\0' || (DAT_1419d5888 == 0.0)))) {
    uVar17 = 0;
  }
  else {
    uVar17 = 1;
  }
  lVar20 = (this->seOculus_data).offset_0x0;
  *(undefined1 *)((longlong)*(int *)(lVar20 + 0x1c38) * 0x1d0 + 0x1a5e + lVar20) = uVar17;
  lVar20 = (this->seOculus_data).offset_0x0;
  *(undefined4 *)((longlong)*(int *)(lVar20 + 0x1c38) * 0x1d0 + 0x1a50 + lVar20) =
       *(undefined4 *)(lVar20 + 0x2118);
  if ((((DAT_140807d3e == '\0') && (DAT_140807cbf == '\0')) &&
      ((DAT_140807d3d == '\0' ||
       ((DAT_1419f1ec8 != '\0' && ((DAT_1419f1eb4 == 2 || (DAT_1419f1eb4 == -1)))))))) &&
     ((lVar20 = (this->seOculus_data).offset_0x0, *(char *)(lVar20 + 0x1a5e) != '\0' ||
      (*(char *)(lVar20 + 0x1c2e) != '\0')))) {
    glEnable(0xbe2);
    (*DAT_140801b88)(0x8006);
    glBlendFunc(1,0x303);
    glLineWidth();
    lVar20 = (this->seOculus_data).offset_0x0;
    dVar25 = *(double *)(lVar20 + 0x1818);
    local_1b10 = *(undefined8 *)(lVar20 + 0x1820);
    uVar26 = (undefined4)local_1b10;
    uVar27 = (undefined4)((ulonglong)local_1b10 >> 0x20);
    local_1b20 = *(undefined8 *)(lVar20 + 0x1828);
    uVar28 = (undefined4)local_1b20;
    uVar29 = (undefined4)((ulonglong)local_1b20 >> 0x20);
    local_3e8 = (float)_DAT_1419d5280;
    fStack_3e4 = (float)((ulonglong)_DAT_1419d5280 >> 0x20);
    fStack_3e0 = (float)uRam00000001419d5288;
    fStack_3dc = (float)((ulonglong)uRam00000001419d5288 >> 0x20);
    fStack_3d8 = (float)_DAT_1419d5290;
    fStack_3d4 = (float)((ulonglong)_DAT_1419d5290 >> 0x20);
    fStack_3d0 = (float)uRam00000001419d5298;
    fStack_3cc = (float)((ulonglong)uRam00000001419d5298 >> 0x20);
    local_3c8 = _DAT_1419d52a0;
    uStack_3c0 = uRam00000001419d52a8;
    local_3b8 = (float)_DAT_1419d52b0;
    fStack_3b4 = (float)((ulonglong)_DAT_1419d52b0 >> 0x20);
    fStack_3b0 = (float)uRam00000001419d52b8;
    fStack_3ac = (float)((ulonglong)uRam00000001419d52b8 >> 0x20);
    local_1aa8 = _DAT_1419d5280;
    uStack_1aa0 = uRam00000001419d5288;
    local_1a98 = _DAT_1419d5290;
    uStack_1a90 = uRam00000001419d5298;
    local_1a88 = _DAT_1419d52a0;
    uStack_1a80 = uRam00000001419d52a8;
    local_1a78 = _DAT_1419d52b0;
    uStack_1a70 = uRam00000001419d52b8;
    local_1b08 = dVar25;
    (*DAT_1408026a0)(*(undefined4 *)(lVar20 + 0x26b8));
    fVar6 = fStack_3dc;
    lVar20 = 0;
    pcVar8 = local_1b28;
    do {
      if ((*pcVar8 != '\0') &&
         (lVar16 = (this->seOculus_data).offset_0x0, *(char *)(lVar16 + 0x1a5e + lVar20) != '\0')) {
        local_1af0 = (double)CONCAT44(uVar27,uVar26) * *(double *)(lVar16 + 0x1940 + lVar20) +
                     dVar25 * *(double *)(lVar16 + 0x1938 + lVar20) +
                     (double)CONCAT44(uVar29,uVar28) * *(double *)(lVar16 + 0x1948 + lVar20) +
                     *(double *)(lVar16 + 0x1950 + lVar20);
        local_1af8 = (double)CONCAT44(uVar27,uVar26) * *(double *)(lVar16 + 0x1960 + lVar20) +
                     dVar25 * *(double *)(lVar16 + 0x1958 + lVar20) +
                     (double)CONCAT44(uVar29,uVar28) * *(double *)(lVar16 + 0x1968 + lVar20) +
                     *(double *)(lVar16 + 0x1970 + lVar20);
        local_1b00 = (double)CONCAT44(uVar27,uVar26) * *(double *)(lVar16 + 0x1980 + lVar20) +
                     dVar25 * *(double *)(lVar16 + 0x1978 + lVar20) +
                     (double)CONCAT44(uVar29,uVar28) * *(double *)(lVar16 + 0x1988 + lVar20) +
                     *(double *)(lVar16 + 0x1990 + lVar20);
        pcVar15 = *(char **)(lVar16 + 0xa50);
        if (pcVar15 == (char *)0x0) {
          pcVar15 = (char *)(lVar16 + 0xa58);
        }
        uVar23 = 1 - uVar22;
        if (*pcVar15 == '\0') {
          uVar23 = uVar22;
        }
        puVar10 = (undefined8 *)((ulonglong)uVar23 * 0x1d0 + 0x1a30 + lVar16);
        uVar11 = *puVar10;
        uVar5 = puVar10[1];
        local_3e8 = (float)uVar11;
        fStack_3e4 = (float)((ulonglong)uVar11 >> 0x20);
        fStack_3e0 = (float)uVar5;
        fStack_3dc = (float)((ulonglong)uVar5 >> 0x20);
        piVar18 = &DAT_140e63db8;
        if (DAT_140e63db0 != (int *)0x0) {
          piVar18 = DAT_140e63db0;
        }
        if (*piVar18 == 0) {
          pfVar9 = (float *)&DAT_1419b8218;
          if (DAT_1419b8210 != (float *)0x0) {
            pfVar9 = DAT_1419b8210;
          }
          local_1b24 = *pfVar9 / DAT_140e67364;
        }
        else {
          pfVar9 = (float *)&DAT_1419b8218;
          if (DAT_1419b8210 != (float *)0x0) {
            pfVar9 = DAT_1419b8210;
          }
          local_1b24 = *pfVar9 / DAT_140e67370;
        }
        uVar11 = FUN_1405e5d80(lVar16,local_158,uVar22);
        pdVar12 = (double *)FUN_140023920(local_2e8,uVar11,local_1d8);
        local_1ae8 = (float)*pdVar12;
        fStack_1ae4 = (float)pdVar12[1];
        fStack_1ae0 = (float)pdVar12[2];
        fStack_1adc = (float)pdVar12[3];
        local_1ad8 = (float)pdVar12[4];
        fStack_1ad4 = (float)pdVar12[5];
        fStack_1ad0 = (float)pdVar12[6];
        fStack_1acc = (float)pdVar12[7];
        local_1ac8 = (float)pdVar12[8];
        fStack_1ac4 = (float)pdVar12[9];
        fStack_1ac0 = (float)pdVar12[10];
        fStack_1abc = (float)pdVar12[0xb];
        local_1ab8 = (float)pdVar12[0xc];
        fStack_1ab4 = (float)pdVar12[0xd];
        fStack_1ab0 = (float)pdVar12[0xe];
        fStack_1aac = (float)pdVar12[0xf];
        local_1a68 = (float)local_1af0;
        fStack_1a64 = (float)local_1af8;
        fStack_1a60 = (float)local_1b00;
        fStack_1a5c = fVar6;
        local_1a58 = local_1b24 * local_3e8;
        fStack_1a54 = local_1b24 * fStack_3e4;
        fStack_1a50 = local_1b24 * fStack_3e0;
        fStack_1a4c = fStack_3dc;
        puVar10 = (undefined8 *)FUN_140195db0();
        *puVar10 = CONCAT44(fStack_1ae4,local_1ae8);
        puVar10[1] = CONCAT44(fStack_1adc,fStack_1ae0);
        puVar10[2] = CONCAT44(fStack_1ad4,local_1ad8);
        puVar10[3] = CONCAT44(fStack_1acc,fStack_1ad0);
        puVar10[4] = CONCAT44(fStack_1ac4,local_1ac8);
        puVar10[5] = CONCAT44(fStack_1abc,fStack_1ac0);
        puVar10[6] = CONCAT44(fStack_1ab4,local_1ab8);
        puVar10[7] = CONCAT44(fStack_1aac,fStack_1ab0);
        puVar10[8] = local_1aa8;
        puVar10[9] = uStack_1aa0;
        puVar10[10] = local_1a98;
        puVar10[0xb] = uStack_1a90;
        puVar10[0xc] = local_1a88;
        puVar10[0xd] = uStack_1a80;
        puVar10[0xe] = local_1a78;
        puVar10[0xf] = uStack_1a70;
        puVar10[0x10] = CONCAT44(fStack_1a64,local_1a68);
        puVar10[0x11] = CONCAT44(fStack_1a5c,fStack_1a60);
        puVar10[0x12] = CONCAT44(fStack_1a54,local_1a58);
        puVar10[0x13] = CONCAT44(fStack_1a4c,fStack_1a50);
        FUN_140331400(&DAT_140e6364c);
        uVar26 = (undefined4)local_1b10;
        uVar27 = (undefined4)((ulonglong)local_1b10 >> 0x20);
        uVar28 = (undefined4)local_1b20;
        uVar29 = (undefined4)((ulonglong)local_1b20 >> 0x20);
        dVar25 = local_1b08;
      }
      uVar22 = uVar22 + 1;
      pcVar8 = pcVar8 + 1;
      lVar20 = lVar20 + 0x1d0;
    } while (uVar22 < 2);
    lVar20 = (this->seOculus_data).offset_0x0;
    lVar16 = lVar20 + 0x26b8;
    if ((*(uint *)(lVar20 + 0x26c8) & 4) != 0) {
      *(uint *)(lVar20 + 0x26c8) = *(uint *)(lVar20 + 0x26c8) & 0xfffffffb;
    }
    FUN_14030fb00(L"seShader::Unbind");
    if ((*(byte *)(lVar20 + 0x26c8) & 0x10) != 0) {
      lVar13 = FUN_1402d2860(lVar16);
      if (lVar13 != *(longlong *)(lVar20 + 0x26f0)) {
        *(longlong *)(lVar20 + 0x26f0) = lVar13;
        FUN_1402cc690(lVar16);
        *(uint *)(lVar20 + 0x2700) = *(uint *)(lVar20 + 0x2700) & 0xf8000008;
        *(uint *)(lVar20 + 0x2700) = *(uint *)(lVar20 + 0x2700) | 8;
        FUN_1402cd450(lVar16);
      }
      *(uint *)(lVar20 + 0x26c8) = *(uint *)(lVar20 + 0x26c8) & 0xffffffef;
    }
  }
  piVar18 = *(int **)(DAT_14080b510 + 0x150);
  if (piVar18 == (int *)0x0) {
    piVar18 = (int *)(DAT_14080b510 + 0x158);
  }
  iVar19 = *piVar18;
  if (iVar19 == 0) {
    lVar20 = *(longlong *)(DAT_14080b510 + 0x7b40);
  }
  else {
    if (((iVar19 != 1) && (iVar19 != 2)) && (iVar19 != 3)) goto LAB_1405a77a6;
    lVar20 = *(longlong *)(DAT_14080b510 + 0x7b48);
  }
  if (lVar20 != 0) {
    FUN_14030fb00(L"seFBO::Unbind");
  }
LAB_1405a77a6:
  glDisable(0xb71);
  glDisable(0xb44);
  FUN_1405f3b80(&DAT_1419d46d0,local_1a48,0x1658);
                    /* WARNING: Read-only address (ram,0x0001406d61f0) is written */
                    /* WARNING: Read-only address (ram,0x0001406d6200) is written */
  return;
}



/* 1405a7860  FUN_1405a7860  size=55 */

/* [analysis] engine; 55 bytes, 13 instrs, 0 branches; callers: 0, callees: 1 */

void FUN_1405a7860(longlong param_1)

{
  FUN_1402af240(param_1 + 0xd70);
  FUN_1402af240(param_1 + 0x1038);
  *(undefined1 *)(param_1 + 0x4cc) = 0;
  return;
}



/* 1405a78a0  FUN_1405a78a0  size=384 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 384 bytes, 87 instrs, 6 branches; api: FUN_14014aa00; text:
   "common/VR/Touch_left.cfg" "common/VR/Touch_right.cfg"; callers: 0, callees: 4 */

void FUN_1405a78a0(longlong param_1)

{
  undefined1 auStackY_68 [32];
  char *local_38;
  undefined8 uStack_30;
  undefined8 local_28;
  ulonglong uStack_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  local_38 = (char *)0x0;
  uStack_30 = 0;
  local_38 = (char *)FUN_14001ae20(0x20);
  local_28 = 0x18;
  uStack_20 = 0x1f;
  builtin_strncpy(local_38,"common/VR/Touch_left.cfg",0x19);
  FUN_1405ab350(param_1 + 0xd70,&local_38);
  if (0xf < uStack_20) {
    if (0xfff < uStack_20 + 1) {
      if ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))) goto LAB_1405a7a08;
    }
    thunk_FUN_14014aa00();
  }
  local_38 = (char *)0x0;
  uStack_30 = 0;
  local_38 = (char *)FUN_14001ae20(0x20);
  local_28 = 0x19;
  uStack_20 = 0x1f;
  builtin_strncpy(local_38,"common/VR/Touch_right.cfg",0x1a);
  FUN_1405ab350(param_1 + 0x1038,&local_38);
  if (0xf < uStack_20) {
    if (0xfff < uStack_20 + 1) {
      if ((char *)0x1f < local_38 + (-8 - *(longlong *)(local_38 + -8))) {
LAB_1405a7a08:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  *(undefined1 *)(param_1 + 0x4cc) = 1;
  return;
}



/* 1405a7a30  seOculus::vfunction17  size=23 */

/* [analysis] engine; 23 bytes, 6 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seOculus::vfunction17(seOculus *this,int param_1)

{
  FUN_1405ab590(&(this->seOculus_data).offset_0x8 + (longlong)param_1 * 4,
                &(this->seOculus_data).offset_0x68);
  return;
}



/* 1405a7a50  seOculus::vfunction16  size=23 */

/* [analysis] engine; 23 bytes, 6 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seOculus::vfunction16(seOculus *this,int param_1)

{
  FUN_1405ab640(&(this->seOculus_data).offset_0x8 + (longlong)param_1 * 4,
                &(this->seOculus_data).offset_0x68);
  return;
}



/* 1405a7a70  seOculus::vfunction7  size=38 */

/* [analysis] engine; 38 bytes, 13 instrs, 3 branches; callers: 0, callees: 0 */

void __thiscall seOculus::vfunction7(seOculus *this,undefined4 *param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  
  if ((this->seOculus_data).offset_0x68 == 0) {
    uVar1 = 0;
  }
  else {
    uVar1 = *(undefined4 *)((longlong)&(this->seOculus_data).offset_0x10 + 4);
  }
  *param_1 = uVar1;
  if ((this->seOculus_data).offset_0x68 == 0) {
    *param_2 = 0;
    return;
  }
  *param_2 = *(undefined4 *)((longlong)&(this->seOculus_data).offset_0x30 + 4);
  return;
}



/* 1405a7aa0  seOculus::vfunction35  size=1532 */

/* [analysis] engine; 1532 bytes, 337 instrs, 57 branches; callers: 0, callees: 5 */

void __thiscall seOculus::vfunction35(seOculus *this,longlong param_1)

{
  int iVar1;
  longlong lVar2;
  undefined1 auVar3 [16];
  undefined1 auVar4 [16];
  double dVar5;
  double dVar6;
  uint uVar7;
  char cVar8;
  float *pfVar9;
  float *pfVar10;
  float *pfVar11;
  char cVar12;
  int iVar13;
  bool bVar14;
  float fVar15;
  double dVar16;
  uint *local_res8;
  longlong local_res18;
  longlong local_res20;
  uint *local_78;
  
  if ((this->seOculus_data).offset_0x68 != 0) {
    pfVar9 = (float *)&(this->seOculus_data).field_0x3c8;
    pfVar10 = (float *)&(this->seOculus_data).field_0x3d8;
    iVar13 = 0;
    local_res20 = -0x1504 - (longlong)this;
    local_res18 = 0;
    local_res8 = &DAT_1406cc3f4;
    local_78 = &DAT_1406cc3bc;
    do {
      if (*(char *)((this->seOculus_data).offset_0x0 + 0x1a5c + local_res18) != '\0') {
        uVar7 = local_res8[-1];
        cVar12 = (char)iVar13;
        if ((*(uint *)&(this->seOculus_data).field_0x3c0 & uVar7) == 0) {
LAB_1405a7b8f:
          if ((*(uint *)&(this->seOculus_data).field_0x438 & uVar7) != 0) {
            FUN_1405ba2d0(param_1,0,cVar12 + *(char *)(param_1 + 0x3904));
          }
        }
        else {
          if ((*(uint *)&(this->seOculus_data).field_0x438 & uVar7) == 0) {
            FUN_1405ba0e0(param_1,0,cVar12 + *(char *)(param_1 + 0x3904),0);
          }
          if ((*(uint *)&(this->seOculus_data).field_0x3c0 & uVar7) == 0) goto LAB_1405a7b8f;
        }
        uVar7 = *local_res8;
        if ((*(uint *)&(this->seOculus_data).field_0x3c0 & uVar7) == 0) {
LAB_1405a7be2:
          if ((*(uint *)&(this->seOculus_data).field_0x438 & uVar7) != 0) {
            FUN_1405ba2d0(param_1,1,cVar12 + *(char *)(param_1 + 0x3904));
          }
        }
        else {
          if ((*(uint *)&(this->seOculus_data).field_0x438 & uVar7) == 0) {
            FUN_1405ba0e0(param_1,1,cVar12 + *(char *)(param_1 + 0x3904),0);
          }
          if ((*(uint *)&(this->seOculus_data).field_0x3c0 & uVar7) == 0) goto LAB_1405a7be2;
        }
        uVar7 = local_res8[1];
        if ((*(uint *)&(this->seOculus_data).field_0x3c0 & uVar7) == 0) {
LAB_1405a7c36:
          if ((*(uint *)&(this->seOculus_data).field_0x438 & uVar7) != 0) {
            FUN_1405ba2d0(param_1,2,cVar12 + *(char *)(param_1 + 0x3904));
          }
        }
        else {
          if ((*(uint *)&(this->seOculus_data).field_0x438 & uVar7) == 0) {
            FUN_1405ba0e0(param_1,2,cVar12 + *(char *)(param_1 + 0x3904),0);
          }
          if ((*(uint *)&(this->seOculus_data).field_0x3c0 & uVar7) == 0) goto LAB_1405a7c36;
        }
        uVar7 = local_res8[2];
        if ((*(uint *)&(this->seOculus_data).field_0x3c0 & uVar7) == 0) {
LAB_1405a7c8a:
          if ((*(uint *)&(this->seOculus_data).field_0x438 & uVar7) != 0) {
            FUN_1405ba2d0(param_1,3,cVar12 + *(char *)(param_1 + 0x3904));
          }
        }
        else {
          if ((*(uint *)&(this->seOculus_data).field_0x438 & uVar7) == 0) {
            FUN_1405ba0e0(param_1,3,cVar12 + *(char *)(param_1 + 0x3904),0);
          }
          if ((*(uint *)&(this->seOculus_data).field_0x3c0 & uVar7) == 0) goto LAB_1405a7c8a;
        }
        uVar7 = local_res8[3];
        if ((*(uint *)&(this->seOculus_data).field_0x3c0 & uVar7) == 0) {
LAB_1405a7cde:
          if ((*(uint *)&(this->seOculus_data).field_0x438 & uVar7) != 0) {
            FUN_1405ba2d0(param_1,4,cVar12 + *(char *)(param_1 + 0x3904));
          }
        }
        else {
          if ((*(uint *)&(this->seOculus_data).field_0x438 & uVar7) == 0) {
            FUN_1405ba0e0(param_1,4,cVar12 + *(char *)(param_1 + 0x3904),0);
          }
          if ((*(uint *)&(this->seOculus_data).field_0x3c0 & uVar7) == 0) goto LAB_1405a7cde;
        }
        uVar7 = *local_78;
        if ((*(uint *)&(this->seOculus_data).field_0x3c4 & uVar7) == 0) {
LAB_1405a7d31:
          if ((*(uint *)&(this->seOculus_data).field_0x43c & uVar7) != 0) {
            FUN_1405ba2d0(param_1,8,cVar12 + *(char *)(param_1 + 0x3904));
          }
        }
        else {
          if ((*(uint *)&(this->seOculus_data).field_0x43c & uVar7) == 0) {
            FUN_1405ba0e0(param_1,8,cVar12 + *(char *)(param_1 + 0x3904),0);
          }
          if ((*(uint *)&(this->seOculus_data).field_0x3c4 & uVar7) == 0) goto LAB_1405a7d31;
        }
        uVar7 = 0;
        pfVar11 = pfVar10 + 0x449;
        do {
          if ((this->seOculus_data).offset_0x68 == 0) {
            fVar15 = 0.0;
          }
          else if (*(char *)((this->seOculus_data).offset_0x0 + 0x1a5c + local_res18) == '\0') {
            fVar15 = 0.0;
          }
          else {
            iVar1 = *(int *)(&DAT_1406cc3a0 + (local_res20 + (longlong)pfVar11 >> 1) * 4);
            if (iVar1 == 0) {
              fVar15 = *pfVar9;
            }
            else if (iVar1 == 1) {
              fVar15 = pfVar9[2];
            }
            else if (iVar1 == 2) {
              fVar15 = *pfVar10;
            }
            else if (iVar1 == 3) {
              fVar15 = pfVar10[1];
            }
            else {
              fVar15 = 0.0;
            }
          }
          if ((uVar7 & 1) == 0) {
            bVar14 = fVar15 < 0.5;
          }
          else {
            bVar14 = -0.5 < fVar15;
          }
          bVar14 = !bVar14;
          if ((bool)*(char *)pfVar11 != bVar14) {
            cVar8 = cVar12 + *(char *)(param_1 + 0x3904);
            if (bVar14) {
              FUN_1405ba0e0(param_1,uVar7 + 0xc,cVar8,0);
            }
            else {
              FUN_1405ba2d0(param_1,uVar7 + 0xc,cVar8);
            }
          }
          *(bool *)pfVar11 = bVar14;
          uVar7 = uVar7 + 1;
          pfVar11 = (float *)((longlong)pfVar11 + 1);
        } while ((int)uVar7 < 8);
        if (*(char *)(param_1 + 0x3a1d) != '\0') {
          if (*pfVar9 != pfVar9[0x1e]) {
            fVar15 = *pfVar9 * 32767.0;
            FUN_140224a90(fVar15,(int)fVar15,0);
          }
          if (pfVar9[2] != pfVar9[0x20]) {
            fVar15 = pfVar9[2] * 32767.0;
            FUN_140224a90(fVar15,(int)fVar15,1);
          }
          if (*pfVar10 != pfVar10[0x1e]) {
            fVar15 = *pfVar10 * 32767.0;
            FUN_140224a90(fVar15,(int)fVar15,2);
          }
          if (pfVar10[1] != pfVar10[0x1f]) {
            fVar15 = pfVar10[1] * 32767.0;
            FUN_140224a90(fVar15,(int)fVar15,3);
          }
        }
      }
      local_78 = local_78 + 7;
      local_res8 = local_res8 + 5;
      local_res18 = local_res18 + 0x1d0;
      iVar13 = iVar13 + 1;
      local_res20 = local_res20 + -8;
      pfVar9 = pfVar9 + 1;
      pfVar10 = pfVar10 + 2;
    } while (iVar13 < 2);
    bVar14 = DAT_140807cbf != '\0';
    *(undefined8 *)&(this->seOculus_data).field_0x430 =
         *(undefined8 *)&(this->seOculus_data).field_0x3b8;
    *(undefined8 *)&(this->seOculus_data).field_0x438 =
         *(undefined8 *)&(this->seOculus_data).field_0x3c0;
    *(undefined8 *)&(this->seOculus_data).field_0x440 =
         *(undefined8 *)&(this->seOculus_data).field_0x3c8;
    *(undefined8 *)&(this->seOculus_data).field_0x448 =
         *(undefined8 *)&(this->seOculus_data).field_0x3d0;
    *(undefined8 *)&(this->seOculus_data).field_0x450 =
         *(undefined8 *)&(this->seOculus_data).field_0x3d8;
    *(undefined8 *)&(this->seOculus_data).field_0x458 =
         *(undefined8 *)&(this->seOculus_data).field_0x3e0;
    *(undefined8 *)&(this->seOculus_data).field_0x460 =
         *(undefined8 *)&(this->seOculus_data).field_0x3e8;
    *(undefined8 *)&(this->seOculus_data).field_0x468 =
         *(undefined8 *)&(this->seOculus_data).field_0x3f0;
    *(undefined8 *)&(this->seOculus_data).field_0x470 =
         *(undefined8 *)&(this->seOculus_data).field_0x3f8;
    *(undefined8 *)&(this->seOculus_data).field_0x478 =
         *(undefined8 *)&(this->seOculus_data).field_0x400;
    *(undefined8 *)&(this->seOculus_data).field_0x480 =
         *(undefined8 *)&(this->seOculus_data).field_0x408;
    *(undefined8 *)&(this->seOculus_data).field_0x488 =
         *(undefined8 *)&(this->seOculus_data).field_0x410;
    *(undefined8 *)&(this->seOculus_data).field_0x490 =
         *(undefined8 *)&(this->seOculus_data).field_0x418;
    *(undefined8 *)&(this->seOculus_data).field_0x498 =
         *(undefined8 *)&(this->seOculus_data).field_0x420;
    *(undefined8 *)&(this->seOculus_data).field_0x4a0 =
         *(undefined8 *)&(this->seOculus_data).field_0x428;
    if (bVar14) {
      lVar2 = (this->seOculus_data).offset_0x0;
      *(double *)(lVar2 + 0x2468) =
           (*(double *)(lVar2 + 0x1bc8) + *(double *)(lVar2 + 0x19f8)) * 0.5;
      dVar6 = (*(double *)(lVar2 + 0x1bd8) + *(double *)(lVar2 + 0x1a08)) * 0.5;
      auVar3._8_4_ = SUB84(dVar6,0);
      auVar3._0_8_ = (*(double *)(lVar2 + 0x1bd0) + *(double *)(lVar2 + 0x1a00)) * 0.5;
      auVar3._12_4_ = (int)((ulonglong)dVar6 >> 0x20);
      *(undefined1 (*) [16])(lVar2 + 0x2470) = auVar3;
      dVar16 = *(double *)(lVar2 + 0x1a08) - *(double *)(lVar2 + 0x1bd8);
      dVar5 = *(double *)(lVar2 + 0x1a00) - *(double *)(lVar2 + 0x1bd0);
      dVar6 = *(double *)(lVar2 + 0x19f8) - *(double *)(lVar2 + 0x1bc8);
      dVar6 = dVar5 * dVar5 + dVar6 * dVar6 + dVar16 * dVar16;
      if (dVar6 < 0.0) {
        FUN_14014eb10();
      }
      else {
        auVar4._8_8_ = 0;
        auVar4._0_8_ = dVar6;
        sqrtpd(ZEXT816(0),auVar4);
      }
      FUN_1402414f0();
    }
  }
  return;
}



/* 1405a80c0  seOculus::vfunction33  size=102 */

/* [analysis] engine; 102 bytes, 25 instrs, 6 branches; callers: 0, callees: 0 */

undefined4 __thiscall seOculus::vfunction33(seOculus *this,int param_2,int param_3)

{
  longlong lVar1;
  
  if (((this->seOculus_data).offset_0x68 != 0) &&
     (lVar1 = (longlong)param_2,
     *(char *)(lVar1 * 0x1d0 + 0x1a5c + (this->seOculus_data).offset_0x0) != '\0')) {
    if (param_3 == 0) {
      return *(undefined4 *)(&(this->seOculus_data).field_0x3c8 + lVar1 * 4);
    }
    if (param_3 == 1) {
      return *(undefined4 *)(&(this->seOculus_data).field_0x3d0 + lVar1 * 4);
    }
    if (param_3 == 2) {
      return *(undefined4 *)(&(this->seOculus_data).field_0x3d8 + lVar1 * 8);
    }
    if (param_3 == 3) {
      return *(undefined4 *)(&(this->seOculus_data).field_0x3dc + lVar1 * 8);
    }
  }
  return 0;
}



/* 1405a8130  seOculus::vfunction32  size=454 */

/* [analysis] engine; 454 bytes, 143 instrs, 23 branches; text: "Thumbstick down" "Thumbstick left"
   "Grip -" "Trigger -" "Trigger" "Grip"; callers: 0, callees: 3 */

char __thiscall seOculus::vfunction32(seOculus *this,undefined8 param_1,short *param_2)

{
  ulonglong uVar1;
  char cVar2;
  int iVar3;
  short *psVar4;
  char local_res18 [16];
  
  psVar4 = param_2;
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    psVar4 = *(short **)param_2;
  }
  if (*(longlong *)(param_2 + 8) == 0xf) {
    iVar3 = FUN_14001eda0(psVar4,L"Thumbstick down");
    if (iVar3 == 0) {
      return -4;
    }
  }
  psVar4 = param_2;
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    psVar4 = *(short **)param_2;
  }
  if (*(longlong *)(param_2 + 8) == 0xf) {
    iVar3 = FUN_14001eda0(psVar4,L"Thumbstick left");
    if (iVar3 == 0) {
      return -3;
    }
  }
  psVar4 = param_2;
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    psVar4 = *(short **)param_2;
  }
  if (*(longlong *)(param_2 + 8) == 6) {
    iVar3 = FUN_14001eda0(psVar4,L"Grip -");
    if (iVar3 == 0) {
      return -2;
    }
  }
  psVar4 = param_2;
  if (7 < *(ulonglong *)(param_2 + 0xc)) {
    psVar4 = *(short **)param_2;
  }
  if (*(longlong *)(param_2 + 8) == 9) {
    iVar3 = FUN_14001eda0(psVar4,L"Trigger -");
    if (iVar3 == 0) {
      return -1;
    }
  }
  cVar2 = FUN_140024dd0(param_2,&DAT_140682e1c);
  if (cVar2 == '\0') {
    cVar2 = FUN_140024dd0(param_2,L"Trigger");
    if (cVar2 != '\0') {
      return '\x01';
    }
    cVar2 = FUN_140024dd0(param_2,L"Grip");
    if (cVar2 != '\0') {
      return '\x02';
    }
    cVar2 = FUN_140024dd0(param_2,L"Thumbstick right");
    if (cVar2 != '\0') {
      return '\x03';
    }
    cVar2 = FUN_140024dd0(param_2,L"Thumbstick up");
    if (cVar2 != '\0') {
      return '\x04';
    }
    uVar1 = *(ulonglong *)(param_2 + 0xc);
    psVar4 = param_2;
    if (7 < uVar1) {
      psVar4 = *(short **)param_2;
    }
    if (*psVar4 == 0x2b) {
      if (7 < uVar1) {
        param_2 = *(short **)param_2;
      }
      iVar3 = FUN_14002a070(param_2,L"+ Axis %i",local_res18);
      if (iVar3 == 1) {
        return local_res18[0] + '\x01';
      }
    }
    else {
      if (7 < uVar1) {
        param_2 = *(short **)param_2;
      }
      iVar3 = FUN_14002a070(param_2,L"- Axis %i",local_res18);
      if (iVar3 == 1) {
        return -1 - local_res18[0];
      }
    }
  }
  return '\0';
}



/* 1405a8300  seOculus::vfunction30  size=961 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 961 bytes, 224 instrs, 21 branches; api: FUN_14014aa00; text: "Thumbstick
   down" "Thumbstick left" "Grip -" "Trigger -" "Trigger" "Grip"; callers: 0, callees: 5 */

undefined8 * __thiscall
seOculus::vfunction30(seOculus *this,undefined8 *param_1,undefined8 param_2,char param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  uint uVar5;
  longlong lVar6;
  undefined1 auStackY_78 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_78;
  uVar5 = (uint)param_3;
  switch(uVar5) {
  case 0:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(param_1,&DAT_140682e1c,0);
    break;
  case 1:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(param_1,L"Trigger",7);
    break;
  case 2:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(param_1,L"Grip",4);
    break;
  case 3:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(param_1,L"Thumbstick right",0x10);
    break;
  case 4:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(param_1,L"Thumbstick up",0xd);
    break;
  case 0xfffffffc:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(param_1,L"Thumbstick down",0xf);
    break;
  case 0xfffffffd:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(param_1,L"Thumbstick left",0xf);
    break;
  case 0xfffffffe:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(param_1,L"Grip -",6);
    break;
  case 0xffffffff:
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(param_1,L"Trigger -",9);
    break;
  default:
    if (param_3 < '\x01') {
      FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,~uVar5);
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      lVar6 = -1;
      do {
        lVar6 = lVar6 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar6 * 2) != 0);
      FUN_14001f2d0(local_38);
      puVar4 = (undefined4 *)FUN_140023f10(local_38,0);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar1 = puVar4[1];
      uVar2 = puVar4[2];
      uVar3 = puVar4[3];
      *(undefined4 *)param_1 = *puVar4;
      *(undefined4 *)((longlong)param_1 + 4) = uVar1;
      *(undefined4 *)(param_1 + 1) = uVar2;
      *(undefined4 *)((longlong)param_1 + 0xc) = uVar3;
      uVar1 = puVar4[5];
      uVar2 = puVar4[6];
      uVar3 = puVar4[7];
      *(undefined4 *)(param_1 + 2) = puVar4[4];
      *(undefined4 *)((longlong)param_1 + 0x14) = uVar1;
      *(undefined4 *)(param_1 + 3) = uVar2;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uVar3;
      *(undefined8 *)(puVar4 + 4) = 0;
      *(undefined8 *)(puVar4 + 6) = 7;
      *(undefined2 *)puVar4 = 0;
      if ((ulonglong)local_38[3] < 8) {
        return param_1;
      }
      if ((0xfff < local_38[3] * 2 + 2U) &&
         (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    else {
      FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,uVar5 - 1);
      local_38[0] = 0;
      local_38[1] = 0;
      local_38[2] = 0;
      local_38[3] = 0;
      lVar6 = -1;
      do {
        lVar6 = lVar6 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar6 * 2) != 0);
      FUN_14001f2d0(local_38);
      puVar4 = (undefined4 *)FUN_140023f10(local_38,0);
      *param_1 = 0;
      param_1[1] = 0;
      param_1[2] = 0;
      param_1[3] = 0;
      uVar1 = puVar4[1];
      uVar2 = puVar4[2];
      uVar3 = puVar4[3];
      *(undefined4 *)param_1 = *puVar4;
      *(undefined4 *)((longlong)param_1 + 4) = uVar1;
      *(undefined4 *)(param_1 + 1) = uVar2;
      *(undefined4 *)((longlong)param_1 + 0xc) = uVar3;
      uVar1 = puVar4[5];
      uVar2 = puVar4[6];
      uVar3 = puVar4[7];
      *(undefined4 *)(param_1 + 2) = puVar4[4];
      *(undefined4 *)((longlong)param_1 + 0x14) = uVar1;
      *(undefined4 *)(param_1 + 3) = uVar2;
      *(undefined4 *)((longlong)param_1 + 0x1c) = uVar3;
      *(undefined8 *)(puVar4 + 4) = 0;
      *(undefined8 *)(puVar4 + 6) = 7;
      *(undefined2 *)puVar4 = 0;
      if ((ulonglong)local_38[3] < 8) {
        return param_1;
      }
      if ((0xfff < local_38[3] * 2 + 2U) &&
         (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return param_1;
}



/* 1405a86f0  seOculus::vfunction31  size=239 */

/* [analysis] engine; 239 bytes, 72 instrs, 15 branches; text: "Left but %i" "Right but %i";
   callers: 0, callees: 2 */

uint __thiscall seOculus::vfunction31(seOculus *this,int param_1,undefined8 *param_2)

{
  int iVar1;
  undefined8 in_RAX;
  longlong lVar2;
  undefined8 *puVar3;
  uint uVar4;
  char local_res18 [16];
  
  if (param_2[2] != 0) {
    uVar4 = 0;
    do {
      lVar2 = -1;
      do {
        lVar2 = lVar2 + 1;
      } while (*(short *)((&PTR_DAT_14067afb0)[(longlong)(int)uVar4 + (longlong)param_1 * 0x15] +
                         lVar2 * 2) != 0);
      puVar3 = param_2;
      if (7 < (ulonglong)param_2[3]) {
        puVar3 = (undefined8 *)*param_2;
      }
      if ((param_2[2] == lVar2) &&
         ((param_2[2] == 0 || (iVar1 = FUN_14001eda0(puVar3), iVar1 == 0)))) {
        return uVar4 & 0xff;
      }
      uVar4 = uVar4 + 1;
    } while ((int)uVar4 < 0x14);
    if (param_1 == 0) {
      if (7 < (ulonglong)param_2[3]) {
        param_2 = (undefined8 *)*param_2;
      }
      in_RAX = FUN_14002a070(param_2,L"Left but %i",local_res18);
      if ((int)in_RAX == 1) {
        return (uint)(byte)(local_res18[0] - 1);
      }
    }
    else {
      if (7 < (ulonglong)param_2[3]) {
        param_2 = (undefined8 *)*param_2;
      }
      in_RAX = FUN_14002a070(param_2,L"Right but %i",local_res18);
      if ((int)in_RAX == 1) {
        return (uint)(byte)(local_res18[0] - 1);
      }
    }
  }
  return (uint)CONCAT71((int7)((ulonglong)in_RAX >> 8),0xff);
}



/* 1405a87f0  seOculus::vfunction29  size=550 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 550 bytes, 140 instrs, 13 branches; api: FUN_14014aa00; text: "Left but "
   "Right but "; callers: 0, callees: 5 */

undefined8 * __thiscall
seOculus::vfunction29(seOculus *this,undefined8 *param_1,int param_2,byte param_3)

{
  undefined *puVar1;
  wchar_t *pwVar2;
  longlong lVar3;
  longlong lVar4;
  undefined1 auStackY_a8 [32];
  longlong local_68 [10];
  
  local_68[8] = DAT_140759980 ^ (ulonglong)auStackY_a8;
  if (param_3 < 0x14) {
    puVar1 = (&PTR_DAT_14067afb0)[(longlong)param_2 * 0x15 + (ulonglong)param_3];
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)(puVar1 + lVar3 * 2) != 0);
    FUN_14001f2d0(param_1,puVar1,lVar3);
  }
  else if (param_3 == 0xff) {
    *param_1 = 0;
    param_1[1] = 0;
    param_1[2] = 0;
    param_1[3] = 0;
    FUN_14001f2d0(param_1,&DAT_140682e1c,0);
  }
  else {
    FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c,param_3 + 1);
    local_68[4] = 0;
    local_68[5] = 0;
    local_68[6] = 0;
    local_68[7] = 0;
    lVar3 = -1;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar4 * 2) != 0);
    FUN_14001f2d0(local_68 + 4);
    pwVar2 = L"Right but ";
    if (param_2 == 0) {
      pwVar2 = L"Left but ";
    }
    local_68[0] = 0;
    local_68[1] = 0;
    local_68[2] = 0;
    local_68[3] = 0;
    do {
      lVar3 = lVar3 + 1;
    } while (pwVar2[lVar3] != L'\0');
    FUN_14001f2d0(local_68,0,lVar3);
    FUN_140023d30(param_1);
    if (7 < (ulonglong)local_68[3]) {
      if (0xfff < local_68[3] * 2 + 2U) {
        if (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < (ulonglong)local_68[7]) {
      if (0xfff < local_68[7] * 2 + 2U) {
        if (0x1f < (local_68[4] - *(longlong *)(local_68[4] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
  }
  return param_1;
}



/* 1405a8a20  seOculus::vfunction28  size=6 */

/* [analysis] engine; 6 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 __thiscall seOculus::vfunction28(void)

{
  return 0x14;
}



/* 1405a8a30  seOculus::vfunction27  size=6 */

/* [analysis] engine; 6 bytes, 2 instrs, 0 branches; callers: 0, callees: 0 */

undefined8 __thiscall seOculus::vfunction27(void)

{
  return 4;
}



/* 1405a8a40  seOculus::vfunction26  size=79 */

/* [analysis] engine; 79 bytes, 22 instrs, 1 branches; text: "Oculus Rift Left" "Oculus Rift Right";
   callers: 0, callees: 1 */

undefined8 * __thiscall seOculus::vfunction26(seOculus *this,undefined8 *param_1,int param_2)

{
  char *pcVar1;
  longlong lVar2;
  
  pcVar1 = "Oculus Rift Right";
  lVar2 = -1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == 0) {
    pcVar1 = "Oculus Rift Left";
  }
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (pcVar1[lVar2] != '\0');
  FUN_14001ae90(param_1);
  return param_1;
}



/* 1405a8aa0  seOculus::vfunction25  size=80 */

/* [analysis] engine; 80 bytes, 22 instrs, 1 branches; text: "Oculus Touch Left" "Oculus Touch
   Right"; callers: 0, callees: 1 */

undefined8 * __thiscall seOculus::vfunction25(seOculus *this,undefined8 *param_1,int param_2)

{
  wchar_t *pwVar1;
  longlong lVar2;
  
  pwVar1 = L"Oculus Touch Right";
  lVar2 = -1;
  *param_1 = 0;
  param_1[1] = 0;
  param_1[2] = 0;
  if (param_2 == 0) {
    pwVar1 = L"Oculus Touch Left";
  }
  param_1[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (pwVar1[lVar2] != L'\0');
  FUN_14001f2d0(param_1);
  return param_1;
}



/* 1405a8b00  seOculus::vfunction12  size=619 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 619 bytes, 111 instrs, 5 branches; api: glViewport (OPENGL32.DLL);
   text: "seShader::Unbind"; callers: 0, callees: 11 */

void __thiscall seOculus::vfunction12(seOculus *this)

{
  float fVar1;
  uint uVar2;
  char cVar3;
  float *pfVar4;
  longlong lVar5;
  float fVar6;
  undefined1 auStack_108 [32];
  undefined4 local_e8;
  undefined4 local_e4 [4];
  undefined8 uStack_d4;
  undefined4 uStack_cc;
  undefined4 local_98;
  undefined4 uStack_94;
  undefined4 uStack_90;
  undefined4 uStack_8c;
  undefined8 local_88;
  float fStack_7c;
  float local_78;
  float fStack_74;
  float fStack_70;
  float fStack_6c;
  ulonglong local_68;
  
  local_68 = DAT_140759980 ^ (ulonglong)auStack_108;
  if ((this->seOculus_data).offset_0x68 != 0) {
    cVar3 = FUN_1405d2f90(&DAT_1407ed8b0);
    if (cVar3 != '\0') {
      uVar2 = *(uint *)&(this->seOculus_data).offset_0x48;
      fVar6 = (float)*(uint *)((longlong)&(this->seOculus_data).offset_0x48 + 4) * DAT_1407fba48;
      glViewport(0,0,DAT_1407fba58,DAT_1407fba5c);
      local_e8 = 0;
      FUN_1400c9a70((this->seOculus_data).offset_0x68,(this->seOculus_data).offset_0x60,local_e4);
      FUN_1400c9a50((this->seOculus_data).offset_0x68,(this->seOculus_data).offset_0x60,local_e4[0],
                    &local_e8);
      uStack_d4 = 0;
      uStack_cc = 0;
      local_98 = _DAT_1407fb9a0;
      uStack_94 = uRam00000001407fb9a4;
      uStack_90 = uRam00000001407fb9a8;
      uStack_8c = uRam00000001407fb9ac;
      fVar1 = *(float *)((this->seOculus_data).offset_0x0 + 0x23ec);
      local_88 = 0;
      fStack_7c = 0.0;
      pfVar4 = (float *)FUN_140195db0(_DAT_1407fb9a0,0x70,0);
      *pfVar4 = (float)uVar2 / fVar6;
      pfVar4[1] = 0.0;
      pfVar4[2] = 0.0;
      pfVar4[3] = 0.0;
      pfVar4[4] = 0.0;
      pfVar4[5] = 1.0;
      pfVar4[6] = 0.0;
      pfVar4[7] = 0.0;
      pfVar4[8] = 0.0;
      pfVar4[9] = 0.0;
      pfVar4[10] = 1.0;
      pfVar4[0xb] = 0.0;
      pfVar4[0xc] = 0.0;
      pfVar4[0xd] = 0.0;
      pfVar4[0xe] = 0.0;
      pfVar4[0xf] = 1.0;
      *(ulonglong *)(pfVar4 + 0x10) = CONCAT44(uStack_94,local_98);
      *(ulonglong *)(pfVar4 + 0x12) = CONCAT44(uStack_8c,uStack_90);
      pfVar4[0x14] = (float)local_88;
      pfVar4[0x15] = local_88._4_4_;
      pfVar4[0x16] = fVar1;
      pfVar4[0x17] = fStack_7c;
      pfVar4[0x18] = local_78;
      pfVar4[0x19] = fStack_74;
      pfVar4[0x1a] = fStack_70;
      pfVar4[0x1b] = fStack_6c;
      (*DAT_1408026a0)(DAT_1407ed870);
      (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,local_e8);
      FUN_140331400(&DAT_140e6349c);
      if ((DAT_1407ed880 & 4) != 0) {
        DAT_1407ed880 = DAT_1407ed880 & 0xfffffffb;
      }
      FUN_14030fb00(L"seShader::Unbind");
      if ((DAT_1407ed880 & 0x10) != 0) {
        lVar5 = FUN_1402d2860(&DAT_1407ed870);
        if (lVar5 != DAT_1407ed8a8) {
          DAT_1407ed8a8 = lVar5;
          FUN_1402cc690(&DAT_1407ed870);
          DAT_1407ed8b8 = DAT_1407ed8b8 & 0xf8000008 | 8;
          FUN_1402cd450(&DAT_1407ed870);
        }
        DAT_1407ed880 = DAT_1407ed880 & 0xffffffef;
      }
    }
  }
  return;
}



/* 1405a8d80  seOculus::vfunction5  size=35 */

/* [analysis] engine; 35 bytes, 10 instrs, 3 branches; callers: 0, callees: 0 */

undefined8 __thiscall seOculus::vfunction5(seOculus *this)

{
  undefined8 uVar1;
  undefined8 in_RAX;
  
  if ((this->seOculus_data).offset_0x68 == 0) {
    return in_RAX;
  }
  if (DAT_1408065f0 == (code *)0x0) {
    return 0xfffffc14;
  }
                    /* WARNING: Could not recover jumptable at 0x0001400c9e22. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_1408065f0)();
  return uVar1;
}



/* 1405a8da0  seOculus::vfunction6  size=7 */

/* [analysis] engine; 7 bytes, 2 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seOculus::vfunction6(seOculus *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001405a8da3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction2)(this);
  return;
}



/* 1405a8db0  FUN_1405a8db0  size=99 */

/* [analysis] engine; 99 bytes, 22 instrs, 1 branches; callers: 3, callees: 1 */

void FUN_1405a8db0(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x4bc) = 0;
  if (*(longlong *)(param_1 + 0x4b0) != 0) {
    (*DAT_140804438)(1,param_1 + 0x4b8);
    *(undefined4 *)(param_1 + 0x4b8) = 0;
    FUN_1400c96c0(*(undefined8 *)(param_1 + 0x70),*(undefined8 *)(param_1 + 0x4b0));
    *(undefined8 *)(param_1 + 0x4b0) = 0;
  }
  return;
}



/* 1405a8e20  FUN_1405a8e20  size=660 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 660 bytes, 147 instrs, 12 branches; api: FUN_14014aa00; text:
   "seOculusRift::CreateMirrorTexture" "Can't create mirror render buffer: "; callers: 2, callees:
   12 */

undefined8 FUN_1405a8e20(longlong param_1,undefined4 param_2,undefined4 param_3)

{
  int iVar1;
  undefined4 *puVar2;
  undefined8 *puVar3;
  longlong lVar4;
  undefined1 auStackY_b8 [32];
  undefined4 local_88 [2];
  undefined4 local_80;
  undefined4 local_7c;
  undefined4 local_78;
  undefined8 local_74;
  longlong local_68 [4];
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  undefined4 local_38;
  undefined4 uStack_34;
  undefined4 uStack_30;
  undefined4 uStack_2c;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_b8;
  if (*(longlong *)(param_1 + 0x4b0) == 0) {
    *(undefined4 *)(param_1 + 0x4bc) = param_2;
    *(undefined4 *)(param_1 + 0x4c0) = param_3;
    local_88[0] = 0;
    local_74 = 0;
    local_80 = 5;
    local_7c = param_2;
    local_78 = param_3;
    iVar1 = FUN_1400c9670(*(undefined8 *)(param_1 + 0x70),&local_80,param_1 + 0x4b0);
    if ((iVar1 != -6000) && (*(longlong *)(param_1 + 0x4b0) != 0)) {
      FUN_1400c9920(*(undefined8 *)(param_1 + 0x70),*(longlong *)(param_1 + 0x4b0),local_88);
      (*DAT_1408044b8)(1,param_1 + 0x4b8);
      (*DAT_1408043f8)(0x8ca8,*(undefined4 *)(param_1 + 0x4b8));
      (*DAT_140804478)(0x8ca8,0x8ce0,0xde1,local_88[0]);
      (*DAT_1408043f8)(0x8ca8,0);
      FUN_14030f760(L"seOculusRift::CreateMirrorTexture");
      FUN_14030fb00(L"seOculusRift::CreateMirrorTexture");
      return 1;
    }
    FUN_1400c98a0(param_1 + 0x1300);
    local_68[0] = 0;
    local_68[1] = 0;
    local_68[2] = 0;
    local_68[3] = 0;
    lVar4 = -1;
    do {
      lVar4 = lVar4 + 1;
    } while (*(char *)(param_1 + 0x1304 + lVar4) != '\0');
    FUN_14001ae90(local_68);
    puVar2 = (undefined4 *)FUN_140019750(local_68,0);
    local_48 = *puVar2;
    uStack_44 = puVar2[1];
    uStack_40 = puVar2[2];
    uStack_3c = puVar2[3];
    local_38 = puVar2[4];
    uStack_34 = puVar2[5];
    uStack_30 = puVar2[6];
    uStack_2c = puVar2[7];
    *(undefined8 *)(puVar2 + 4) = 0;
    *(undefined8 *)(puVar2 + 6) = 0xf;
    *(undefined1 *)puVar2 = 0;
    FUN_14001b050(*(longlong *)(param_1 + 8) + 0x2488,&local_48);
    if (0xf < CONCAT44(uStack_2c,uStack_30)) {
      if ((0xfff < CONCAT44(uStack_2c,uStack_30) + 1) &&
         (0x1f < (CONCAT44(uStack_44,local_48) - *(longlong *)(CONCAT44(uStack_44,local_48) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < (ulonglong)local_68[3]) {
      if ((0xfff < local_68[3] + 1U) &&
         (0x1f < (local_68[0] - *(longlong *)(local_68[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    puVar3 = (undefined8 *)(*(longlong *)(param_1 + 8) + 0x2488);
    if (0xf < *(ulonglong *)(*(longlong *)(param_1 + 8) + 0x24a0)) {
      puVar3 = (undefined8 *)*puVar3;
    }
    FUN_14029dca0(&DAT_1406965c4,puVar3);
    FUN_1400c96c0(*(undefined8 *)(param_1 + 0x70),*(undefined8 *)(param_1 + 0x4b0));
    *(undefined8 *)(param_1 + 0x4b0) = 0;
  }
  return 0;
}



/* 1405a90c0  FUN_1405a90c0  size=134 */

/* [analysis] engine; 134 bytes, 37 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_1405a90c0(longlong param_1)

{
  *(undefined8 *)(param_1 + 0x10) = 0;
  if (*(int *)(param_1 + 0x18) != 0) {
    (*DAT_140804438)(1,param_1 + 0x18);
    *(undefined4 *)(param_1 + 0x18) = 0;
  }
  if (*(longlong *)(param_1 + 0x28) != 0) {
    FUN_1400c96d0(*(undefined8 *)(param_1 + 0x70));
    *(undefined8 *)(param_1 + 0x28) = 0;
  }
  *(undefined8 *)(param_1 + 0x30) = 0;
  if (*(int *)(param_1 + 0x38) != 0) {
    (*DAT_140804438)(1,param_1 + 0x38);
    *(undefined4 *)(param_1 + 0x38) = 0;
  }
  if (*(longlong *)(param_1 + 0x48) != 0) {
    FUN_1400c96d0(*(undefined8 *)(param_1 + 0x70));
    *(undefined8 *)(param_1 + 0x48) = 0;
  }
  return;
}



/* 1405a9150  FUN_1405a9150  size=799 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 799 bytes, 173 instrs, 11 branches; api: FUN_14014aa00; text: "Can't create
   eye render buffers: "; callers: 1, callees: 9 */

ulonglong FUN_1405a9150(longlong param_1)

{
  undefined8 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined4 uVar6;
  undefined4 uVar7;
  undefined4 uVar8;
  undefined4 uVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  undefined4 uVar12;
  undefined8 uVar13;
  undefined8 uVar14;
  char cVar15;
  undefined4 *puVar16;
  undefined4 *puVar17;
  ulonglong uVar18;
  undefined8 *puVar19;
  longlong *plVar20;
  uint uVar21;
  longlong lVar22;
  undefined1 auStackY_f8 [32];
  undefined1 local_c8 [80];
  longlong local_78;
  longlong lStack_70;
  undefined8 local_68;
  ulonglong uStack_60;
  undefined4 local_58;
  undefined4 uStack_54;
  undefined4 uStack_50;
  undefined4 uStack_4c;
  undefined4 local_48;
  undefined4 uStack_44;
  undefined4 uStack_40;
  undefined4 uStack_3c;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  uVar21 = 0;
  puVar17 = (undefined4 *)(param_1 + 0x180);
  plVar20 = (longlong *)(param_1 + 0x130);
  while (cVar15 = FUN_1405ab7c0((ulonglong)uVar21 * 0x20 + 0x10 + param_1,param_1 + 0x70,
                                *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x241c),
                                *(undefined4 *)(*(longlong *)(param_1 + 8) + 0x2420)),
        cVar15 != '\0') {
    local_78 = *plVar20;
    lStack_70 = plVar20[1];
    puVar16 = (undefined4 *)FUN_1400c9960(local_c8,*(undefined8 *)(param_1 + 0x70),uVar21,&local_78)
    ;
    uVar2 = puVar16[1];
    uVar3 = puVar16[2];
    uVar4 = puVar16[3];
    uVar5 = puVar16[4];
    uVar6 = puVar16[5];
    uVar7 = puVar16[6];
    uVar8 = puVar16[7];
    uVar9 = puVar16[8];
    uVar10 = puVar16[9];
    uVar11 = puVar16[10];
    uVar12 = puVar16[0xb];
    uVar13 = *(undefined8 *)(puVar16 + 0xc);
    uVar14 = *(undefined8 *)(puVar16 + 0xe);
    uVar1 = *(undefined8 *)(puVar16 + 0x10);
    *puVar17 = *puVar16;
    puVar17[1] = uVar2;
    puVar17[2] = uVar3;
    puVar17[3] = uVar4;
    puVar17[4] = uVar5;
    puVar17[5] = uVar6;
    puVar17[6] = uVar7;
    puVar17[7] = uVar8;
    puVar17[8] = uVar9;
    puVar17[9] = uVar10;
    puVar17[10] = uVar11;
    puVar17[0xb] = uVar12;
    *(undefined8 *)(puVar17 + 0xc) = uVar13;
    *(undefined8 *)(puVar17 + 0xe) = uVar14;
    *(undefined8 *)(puVar17 + 0x10) = uVar1;
    uVar21 = uVar21 + 1;
    plVar20 = plVar20 + 2;
    puVar17 = puVar17 + 0x12;
    if (1 < (int)uVar21) {
      *(undefined4 *)(param_1 + 0x4d0) = 1;
      *(undefined8 *)(param_1 + 0x558) = *(undefined8 *)(param_1 + 0x28);
      *(undefined8 *)(param_1 + 0x588) = *(undefined8 *)(param_1 + 0x130);
      *(undefined8 *)(param_1 + 0x590) = *(undefined8 *)(param_1 + 0x138);
      *(undefined8 *)(param_1 + 0x568) = 0;
      *(undefined8 *)(param_1 + 0x570) = *(undefined8 *)(param_1 + 0x10);
      *(undefined8 *)(param_1 + 0x560) = *(undefined8 *)(param_1 + 0x48);
      *(undefined8 *)(param_1 + 0x598) = *(undefined8 *)(param_1 + 0x140);
      *(undefined8 *)(param_1 + 0x5a0) = *(undefined8 *)(param_1 + 0x148);
      *(undefined8 *)(param_1 + 0x578) = 0;
      *(undefined8 *)(param_1 + 0x580) = *(undefined8 *)(param_1 + 0x30);
      *(undefined4 **)(param_1 + 0xd28) = (undefined4 *)(param_1 + 0x4d0);
      return CONCAT71((int7)((ulonglong)*(undefined8 *)(param_1 + 0x30) >> 8),1);
    }
  }
  FUN_1400c98a0(param_1 + 0x1300);
  local_78 = 0;
  lStack_70 = 0;
  local_68 = 0;
  uStack_60 = 0;
  lVar22 = -1;
  do {
    lVar22 = lVar22 + 1;
  } while (*(char *)(param_1 + 0x1304 + lVar22) != '\0');
  FUN_14001ae90(&local_78);
  puVar17 = (undefined4 *)FUN_140019750(&local_78,0);
  local_58 = *puVar17;
  uStack_54 = puVar17[1];
  uStack_50 = puVar17[2];
  uStack_4c = puVar17[3];
  local_48 = puVar17[4];
  uStack_44 = puVar17[5];
  uStack_40 = puVar17[6];
  uStack_3c = puVar17[7];
  *(undefined8 *)(puVar17 + 4) = 0;
  *(undefined8 *)(puVar17 + 6) = 0xf;
  *(undefined1 *)puVar17 = 0;
  FUN_14001b050(*(longlong *)(param_1 + 8) + 0x2488,&local_58);
  if (0xf < CONCAT44(uStack_3c,uStack_40)) {
    if ((0xfff < CONCAT44(uStack_3c,uStack_40) + 1) &&
       (0x1f < (CONCAT44(uStack_54,local_58) - *(longlong *)(CONCAT44(uStack_54,local_58) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < uStack_60) {
    if ((0xfff < uStack_60 + 1) && (0x1f < (local_78 - *(longlong *)(local_78 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  puVar19 = (undefined8 *)(*(longlong *)(param_1 + 8) + 0x2488);
  if (0xf < *(ulonglong *)(*(longlong *)(param_1 + 8) + 0x24a0)) {
    puVar19 = (undefined8 *)*puVar19;
  }
  uVar18 = FUN_14029dca0(&DAT_1406965c4,puVar19);
  return uVar18 & 0xffffffffffffff00;
}



/* 1405a9480  seOculus::vfunction2  size=136 */

/* [analysis] engine; 136 bytes, 39 instrs, 5 branches; callers: 0, callees: 2 */

bool __thiscall seOculus::vfunction2(seOculus *this)

{
  longlong lVar1;
  char cVar2;
  int *piVar3;
  
  if ((this->seOculus_data).offset_0x68 == 0) {
    return false;
  }
  lVar1 = (this->seOculus_data).offset_0x0;
  piVar3 = *(int **)(lVar1 + 0x3b0);
  if (piVar3 == (int *)0x0) {
    piVar3 = (int *)(lVar1 + 0x3b8);
  }
  if (*piVar3 == 4) {
    if ((*(int *)&(this->seOculus_data).field_0x4b4 != DAT_1407fba58) ||
       (*(int *)&(this->seOculus_data).field_0x4b8 != DAT_1407fba5c)) {
      FUN_1405a8db0(this);
      cVar2 = FUN_1405a8e20(this,DAT_1407fba58,DAT_1407fba5c);
      return cVar2 != '\0';
    }
  }
  else {
    FUN_1405a8db0(this);
  }
  return true;
}



/* 1405a9510  seOculus::vfunction15  size=568 */

/* [analysis] engine; 568 bytes, 125 instrs, 9 branches; callers: 0, callees: 2 */

longlong __thiscall
seOculus::vfunction15
          (seOculus *this,int param_1,float *param_2,float *param_3,float *param_4,float *param_5,
          float *param_6)

{
  float fVar1;
  float fVar2;
  ulonglong uVar3;
  longlong lVar4;
  float *pfVar5;
  uint7 uVar6;
  undefined8 *puVar7;
  seOculus_vftable **ppsVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  undefined1 local_78 [112];
  
  uVar3 = (ulonglong)param_1;
  ppsVar8 = &this->vftablePtr + uVar3 * 0x19;
  puVar7 = &(this->seOculus_data).offset_0xc20 + uVar3 * 4;
  fVar11 = *(float *)((longlong)puVar7 + 0x14) * param_3[1] + *(float *)(puVar7 + 2) * *param_3 +
           *(float *)(puVar7 + 3) * param_3[2];
  if (0.0 < fVar11) {
    fVar11 = (*(float *)((longlong)puVar7 + 0x1c) -
             (param_2[1] * *(float *)((longlong)puVar7 + 0x14) + *param_2 * *(float *)(puVar7 + 2) +
             param_2[2] * *(float *)(puVar7 + 3))) / fVar11;
    fVar12 = fVar11 * *param_3 + *param_2;
    fVar14 = fVar11 * param_3[1] + param_2[1];
    fVar13 = fVar11 * param_3[2] + param_2[2];
    pfVar5 = (float *)FUN_1400477f0(puVar7,local_78);
    fVar11 = pfVar5[5];
    fVar1 = pfVar5[2];
    fVar9 = fVar14 * pfVar5[3] + fVar12 * *pfVar5 + fVar13 * pfVar5[6];
    fVar2 = pfVar5[8];
    fVar10 = fVar14 * pfVar5[4] + fVar12 * pfVar5[1] + fVar13 * pfVar5[7];
    *param_4 = fVar9 / *(float *)((longlong)ppsVar8 + 0x6a4) + 0.5;
    *param_5 = 0.5 - fVar10 / *(float *)(ppsVar8 + 0xd5);
    fVar10 = fVar10 - param_2[1];
    fVar9 = fVar9 - *param_2;
    fVar11 = (fVar14 * fVar11 + fVar12 * fVar1 + fVar13 * fVar2) - param_2[2];
    fVar11 = fVar10 * fVar10 + fVar9 * fVar9 + fVar11 * fVar11;
    if (fVar11 < 0.0) {
      fVar11 = (float)FUN_1405eeca0(fVar11);
    }
    else {
      fVar11 = SQRT(fVar11);
    }
    *param_6 = fVar11;
    uVar6 = (uint7)((ulonglong)param_6 >> 8);
    if ((((*param_4 < 0.0) || (1.0 < *param_4)) || (*param_5 < 0.0)) || (1.0 < *param_5)) {
      lVar4 = (ulonglong)uVar6 << 8;
    }
    else {
      lVar4 = CONCAT71(uVar6,1);
    }
  }
  else {
    lVar4 = ((uVar3 & 0x7ffffffffffffff) >> 3) << 8;
  }
  return lVar4;
}



/* 1405a9750  seOculus::vfunction14  size=27 */

/* [analysis] engine; 27 bytes, 5 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seOculus::vfunction14(seOculus *this)

{
  seOculus_vftable *psVar1;
  
  psVar1 = this->vftablePtr;
  *(undefined4 *)&(this->seOculus_data).offset_0x48 = 0xffffffff;
                    /* WARNING: Could not recover jumptable at 0x0001405a9767. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*psVar1->vfunction9)
            (this,*(int *)&(this->seOculus_data).field_0x4bc,
             *(int *)&(this->seOculus_data).field_0x4c0);
  return;
}



/* 1405a9780  seOculus::vfunction13  size=1071 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1071 bytes, 223 instrs, 8 branches; callers: 0, callees: 6 */

void __thiscall seOculus::vfunction13(seOculus *this)

{
  longlong lVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  int *piVar4;
  undefined4 *puVar5;
  float *pfVar6;
  float *pfVar7;
  undefined4 *puVar8;
  int iVar9;
  longlong lVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  undefined1 auStack_1c8 [32];
  undefined1 local_1a8 [16];
  undefined4 local_198;
  undefined4 local_194;
  uint local_190;
  undefined4 local_18c;
  undefined8 local_188;
  ulonglong uStack_180;
  uint local_178;
  undefined4 local_174;
  undefined4 local_170;
  undefined4 local_16c;
  undefined8 local_168;
  undefined8 uStack_160;
  undefined8 local_158;
  undefined8 uStack_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  uint local_120;
  undefined4 local_11c;
  undefined1 local_118 [64];
  ulonglong local_d8;
  
  local_d8 = DAT_140759980 ^ (ulonglong)auStack_1c8;
  pfVar7 = (float *)&(this->seOculus_data).offset_0xc20;
  puVar8 = (undefined4 *)&(this->seOculus_data).field_0x5e0;
  iVar9 = 0;
  lVar10 = 8;
  do {
    lVar1 = (this->seOculus_data).offset_0x0;
    piVar4 = *(int **)(lVar1 + 0x4e0);
    if (piVar4 == (int *)0x0) {
      piVar4 = (int *)(lVar1 + 0x4e8);
    }
    if (*piVar4 < iVar9) {
      *puVar8 = 0;
    }
    else {
      *puVar8 = 3;
      uVar11 = FUN_1405ea8a0();
      local_190 = FUN_1405ee1b0();
      local_178 = local_190 ^ 0x80000000;
      local_194 = 0;
      local_18c = 0;
      local_188 = 0x3f80000000000000;
      uStack_180 = 0;
      local_174 = 0;
      local_16c = 0;
      local_168 = 0;
      uStack_160 = 0x3f80000000000000;
      local_120 = *(uint *)((this->seOculus_data).offset_0x0 + 0x23c8) ^ 0x80000000;
      local_158 = 0x3f800000;
      uStack_150 = 0;
      local_148 = 0x3f80000000000000;
      uStack_140 = 0;
      local_138 = 0;
      uStack_130 = 0x3f800000;
      local_128 = 0;
      local_11c = 0x3f800000;
      local_198 = uVar11;
      local_170 = uVar11;
      puVar5 = (undefined4 *)FUN_140028e30(local_118,&local_158,&local_198);
      local_198 = *puVar5;
      local_194 = puVar5[1];
      local_190 = puVar5[2];
      local_188 = *(undefined8 *)(puVar5 + 4);
      local_178 = puVar5[8];
      local_174 = puVar5[9];
      local_170 = puVar5[10];
      uVar11 = puVar5[0xc];
      uVar2 = puVar5[0xd];
      uVar3 = puVar5[0xe];
      local_18c = 0;
      uStack_180 = (ulonglong)(uint)puVar5[6];
      local_16c = 0;
      local_168 = 0;
      uStack_160 = 0x3f80000000000000;
      pfVar6 = (float *)FUN_14006aad0(local_1a8,&local_198);
      fVar12 = *pfVar6;
      fVar13 = pfVar6[1];
      fVar15 = pfVar6[2];
      fVar14 = pfVar6[3];
      *pfVar6 = -fVar12;
      pfVar6[1] = fVar13;
      pfVar6[2] = fVar15;
      pfVar6[3] = fVar14;
      *pfVar7 = -fVar12;
      pfVar7[1] = fVar13;
      pfVar7[2] = fVar15;
      pfVar7[3] = fVar14;
      puVar8[0x2c] = uVar11;
      puVar8[0x2d] = uVar2;
      puVar8[0x2e] = uVar3;
      fVar12 = pfVar7[2];
      fVar13 = pfVar7[3];
      fVar15 = *pfVar7;
      puVar8[0x28] = pfVar7[1];
      puVar8[0x29] = fVar12;
      puVar8[0x2a] = fVar13;
      puVar8[0x2b] = fVar15;
      fVar12 = pfVar7[2];
      fVar13 = pfVar7[1];
      fVar14 = *pfVar7 + *pfVar7;
      fVar15 = -((fVar13 + fVar13) * pfVar7[3]) - fVar14 * fVar12;
      fVar14 = fVar14 * fVar13 - (fVar12 + fVar12) * pfVar7[3];
      fVar13 = ((fVar12 + fVar12) * fVar12 + (fVar13 + fVar13) * fVar13) - 1.0;
      fVar12 = fVar14 * fVar14 + fVar15 * fVar15 + fVar13 * fVar13;
      if (0.0 < fVar12) {
        if (fVar12 < 0.0) {
          fVar12 = (float)FUN_1405eeca0();
        }
        else {
          fVar12 = SQRT(fVar12);
        }
        fVar12 = 1.0 / fVar12;
        fVar13 = fVar13 * fVar12;
        fVar14 = fVar14 * fVar12;
        fVar15 = fVar15 * fVar12;
      }
      pfVar7[4] = fVar15;
      pfVar7[5] = fVar14;
      pfVar7[6] = fVar13;
      pfVar7[7] = *(float *)((this->seOculus_data).offset_0x0 + 0x23c8);
      lVar1 = (this->seOculus_data).offset_0x0;
      fVar12 = *(float *)(lVar1 + 0x23cc) * *(float *)(lVar1 + 0x23c8);
      puVar8[0x30] = fVar12;
      puVar8[0x2f] = fVar12;
    }
    iVar9 = iVar9 + 1;
    puVar8 = puVar8 + 0x32;
    pfVar7 = pfVar7 + 8;
    lVar10 = lVar10 + -1;
  } while (lVar10 != 0);
  return;
}



/* 1405a9bc0  seOculus::vfunction9  size=1260 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1260 bytes, 246 instrs, 21 branches; api: FUN_14014aa00; text: "Can't create
   HUD render buffers: "; callers: 0, callees: 9 */

ulonglong __thiscall seOculus::vfunction9(seOculus *this,int param_1,int param_2)

{
  undefined1 *puVar1;
  char *pcVar2;
  char cVar3;
  undefined4 *puVar4;
  undefined8 uVar5;
  undefined8 *puVar6;
  longlong lVar7;
  undefined1 auStackY_a8 [32];
  longlong local_70 [4];
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  undefined4 local_40;
  undefined4 uStack_3c;
  undefined4 uStack_38;
  undefined4 uStack_34;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  *(int *)&(this->seOculus_data).field_0x4bc = param_1;
  *(int *)&(this->seOculus_data).field_0x4c0 = param_2;
  if (((this->seOculus_data).offset_0x68 != 0) &&
     ((*(int *)&(this->seOculus_data).offset_0x48 != param_1 ||
      (*(int *)((longlong)&(this->seOculus_data).offset_0x48 + 4) != param_2)))) {
    FUN_1405ab750(&(this->seOculus_data).offset_0x48,&(this->seOculus_data).offset_0x68);
    cVar3 = FUN_1405ab7c0(&(this->seOculus_data).offset_0x48,&(this->seOculus_data).offset_0x68,
                          param_1,param_2);
    if (cVar3 != '\0') {
      puVar1 = &(this->seOculus_data).field_0x5e0;
      *(undefined4 *)puVar1 = 3;
      *(undefined4 *)&(this->seOculus_data).field_0x5e4 = 2;
      if (*(char *)((this->seOculus_data).offset_0x0 + 0x23c7) != '\0') {
        *(undefined4 *)&(this->seOculus_data).field_0x5e4 = 3;
      }
      *(undefined8 *)&(this->seOculus_data).field_0x668 = (this->seOculus_data).offset_0x60;
      *(undefined4 *)&(this->seOculus_data).field_0x670 = 0;
      *(undefined4 *)&(this->seOculus_data).field_0x674 = 0;
      *(int *)&(this->seOculus_data).field_0x678 = param_1;
      *(int *)&(this->seOculus_data).field_0x67c = param_2;
      *(undefined1 **)&(this->seOculus_data).field_0xd28 = puVar1;
      puVar1 = &(this->seOculus_data).field_0x6a8;
      *(undefined4 *)puVar1 = 3;
      *(undefined4 *)&(this->seOculus_data).field_0x6ac = 2;
      if (*(char *)((this->seOculus_data).offset_0x0 + 0x23c7) != '\0') {
        *(undefined4 *)&(this->seOculus_data).field_0x6ac = 3;
      }
      *(undefined8 *)&(this->seOculus_data).field_0x730 = (this->seOculus_data).offset_0x60;
      *(undefined4 *)&(this->seOculus_data).field_0x738 = 0;
      *(undefined4 *)&(this->seOculus_data).field_0x73c = 0;
      *(int *)&(this->seOculus_data).field_0x740 = param_1;
      *(int *)&(this->seOculus_data).field_0x744 = param_2;
      *(undefined1 **)&(this->seOculus_data).field_0xd30 = puVar1;
      puVar1 = &(this->seOculus_data).field_0x770;
      *(undefined4 *)puVar1 = 3;
      *(undefined4 *)&(this->seOculus_data).field_0x774 = 2;
      if (*(char *)((this->seOculus_data).offset_0x0 + 0x23c7) != '\0') {
        *(undefined4 *)&(this->seOculus_data).field_0x774 = 3;
      }
      *(undefined8 *)&(this->seOculus_data).field_0x7f8 = (this->seOculus_data).offset_0x60;
      *(undefined4 *)&(this->seOculus_data).field_0x800 = 0;
      *(undefined4 *)&(this->seOculus_data).field_0x804 = 0;
      *(int *)&(this->seOculus_data).field_0x808 = param_1;
      *(int *)&(this->seOculus_data).field_0x80c = param_2;
      *(undefined1 **)&(this->seOculus_data).field_0xd38 = puVar1;
      puVar1 = &(this->seOculus_data).field_0x838;
      *(undefined4 *)puVar1 = 3;
      *(undefined4 *)&(this->seOculus_data).field_0x83c = 2;
      if (*(char *)((this->seOculus_data).offset_0x0 + 0x23c7) != '\0') {
        *(undefined4 *)&(this->seOculus_data).field_0x83c = 3;
      }
      *(undefined8 *)&(this->seOculus_data).field_0x8c0 = (this->seOculus_data).offset_0x60;
      *(undefined4 *)&(this->seOculus_data).field_0x8c8 = 0;
      *(undefined4 *)&(this->seOculus_data).field_0x8cc = 0;
      *(int *)&(this->seOculus_data).field_0x8d0 = param_1;
      *(int *)&(this->seOculus_data).field_0x8d4 = param_2;
      *(undefined1 **)&(this->seOculus_data).field_0xd40 = puVar1;
      puVar1 = &(this->seOculus_data).field_0x900;
      *(undefined4 *)puVar1 = 3;
      *(undefined4 *)&(this->seOculus_data).field_0x904 = 2;
      if (*(char *)((this->seOculus_data).offset_0x0 + 0x23c7) != '\0') {
        *(undefined4 *)&(this->seOculus_data).field_0x904 = 3;
      }
      *(undefined8 *)&(this->seOculus_data).field_0x988 = (this->seOculus_data).offset_0x60;
      *(undefined4 *)&(this->seOculus_data).field_0x990 = 0;
      *(undefined4 *)&(this->seOculus_data).field_0x994 = 0;
      *(int *)&(this->seOculus_data).field_0x998 = param_1;
      *(int *)&(this->seOculus_data).field_0x99c = param_2;
      *(undefined1 **)&(this->seOculus_data).field_0xd48 = puVar1;
      puVar1 = &(this->seOculus_data).field_0x9c8;
      *(undefined4 *)puVar1 = 3;
      *(undefined4 *)&(this->seOculus_data).field_0x9cc = 2;
      if (*(char *)((this->seOculus_data).offset_0x0 + 0x23c7) != '\0') {
        *(undefined4 *)&(this->seOculus_data).field_0x9cc = 3;
      }
      *(undefined8 *)&(this->seOculus_data).field_0xa50 = (this->seOculus_data).offset_0x60;
      *(undefined4 *)&(this->seOculus_data).field_0xa58 = 0;
      *(undefined4 *)&(this->seOculus_data).field_0xa5c = 0;
      *(int *)&(this->seOculus_data).field_0xa60 = param_1;
      *(int *)&(this->seOculus_data).field_0xa64 = param_2;
      *(undefined1 **)&(this->seOculus_data).field_0xd50 = puVar1;
      puVar1 = &(this->seOculus_data).field_0xa90;
      *(undefined4 *)puVar1 = 3;
      *(undefined4 *)&(this->seOculus_data).field_0xa94 = 2;
      if (*(char *)((this->seOculus_data).offset_0x0 + 0x23c7) != '\0') {
        *(undefined4 *)&(this->seOculus_data).field_0xa94 = 3;
      }
      *(undefined8 *)&(this->seOculus_data).field_0xb18 = (this->seOculus_data).offset_0x60;
      *(undefined4 *)&(this->seOculus_data).field_0xb20 = 0;
      *(undefined4 *)&(this->seOculus_data).field_0xb24 = 0;
      *(int *)&(this->seOculus_data).field_0xb28 = param_1;
      *(int *)&(this->seOculus_data).field_0xb2c = param_2;
      *(undefined1 **)&(this->seOculus_data).field_0xd58 = puVar1;
      puVar1 = &(this->seOculus_data).field_0xb58;
      *(undefined4 *)puVar1 = 3;
      *(undefined4 *)&(this->seOculus_data).field_0xb5c = 2;
      if (*(char *)((this->seOculus_data).offset_0x0 + 0x23c7) != '\0') {
        *(undefined4 *)&(this->seOculus_data).field_0xb5c = 3;
      }
      *(undefined8 *)&(this->seOculus_data).field_0xbe0 = (this->seOculus_data).offset_0x60;
      *(undefined4 *)&(this->seOculus_data).field_0xbe8 = 0;
      *(undefined4 *)&(this->seOculus_data).field_0xbec = 0;
      *(int *)&(this->seOculus_data).field_0xbf0 = param_1;
      *(int *)&(this->seOculus_data).field_0xbf4 = param_2;
      *(undefined1 **)&(this->seOculus_data).field_0xd60 = puVar1;
      uVar5 = (*this->vftablePtr->vfunction13)(this);
      return CONCAT71((int7)((ulonglong)uVar5 >> 8),1);
    }
    FUN_1400c98a0(&this[1].seOculus_data.field_0x580);
    local_70[0] = 0;
    local_70[1] = 0;
    local_70[2] = 0;
    local_70[3] = 0;
    lVar7 = -1;
    do {
      pcVar2 = &this[1].seOculus_data.field_0x585 + lVar7;
      lVar7 = lVar7 + 1;
    } while (*pcVar2 != '\0');
    FUN_14001ae90(local_70);
    puVar4 = (undefined4 *)FUN_140019750(local_70,0);
    local_50 = *puVar4;
    uStack_4c = puVar4[1];
    uStack_48 = puVar4[2];
    uStack_44 = puVar4[3];
    local_40 = puVar4[4];
    uStack_3c = puVar4[5];
    uStack_38 = puVar4[6];
    uStack_34 = puVar4[7];
    *(undefined8 *)(puVar4 + 4) = 0;
    *(undefined8 *)(puVar4 + 6) = 0xf;
    *(undefined1 *)puVar4 = 0;
    FUN_14001b050((this->seOculus_data).offset_0x0 + 0x2488,&local_50);
    if (0xf < CONCAT44(uStack_34,uStack_38)) {
      if ((0xfff < CONCAT44(uStack_34,uStack_38) + 1) &&
         (0x1f < (CONCAT44(uStack_4c,local_50) - *(longlong *)(CONCAT44(uStack_4c,local_50) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < (ulonglong)local_70[3]) {
      if ((0xfff < local_70[3] + 1U) &&
         (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    lVar7 = (this->seOculus_data).offset_0x0;
    puVar6 = (undefined8 *)(lVar7 + 0x2488);
    if (0xf < *(ulonglong *)(lVar7 + 0x24a0)) {
      puVar6 = (undefined8 *)*puVar6;
    }
    FUN_14029dca0(&DAT_1406965c4,puVar6);
    local_30 = (this->seOculus_data).offset_0x0;
    *(undefined1 *)(local_30 + 0x23c2) = 0;
  }
  return local_30 & 0xffffffffffffff00;
}



/* 1405aa0c0  seOculus::vfunction4  size=496 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 496 bytes, 117 instrs, 12 branches; api: FUN_14014aa00; text: "Shutting down
   Oculus runtime " "default"; callers: 0, callees: 10 */

void __thiscall seOculus::vfunction4(seOculus *this)

{
  undefined8 *puVar1;
  undefined1 auStackY_68 [32];
  longlong local_38 [6];
  
  local_38[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  if (*(char *)((this->seOculus_data).offset_0x0 + 0x23c2) != '\0') {
    (this->seOculus_data).offset_0x8 = 0;
    if (*(int *)&(this->seOculus_data).offset_0x10 != 0) {
      (*DAT_140804438)(1,&(this->seOculus_data).offset_0x10);
      *(undefined4 *)&(this->seOculus_data).offset_0x10 = 0;
    }
    if ((this->seOculus_data).offset_0x20 != 0) {
      FUN_1400c96d0((this->seOculus_data).offset_0x68);
      (this->seOculus_data).offset_0x20 = 0;
    }
    (this->seOculus_data).offset_0x28 = 0;
    if (*(int *)&(this->seOculus_data).offset_0x30 != 0) {
      (*DAT_140804438)(1,&(this->seOculus_data).offset_0x30);
      *(undefined4 *)&(this->seOculus_data).offset_0x30 = 0;
    }
    if ((this->seOculus_data).offset_0x40 != 0) {
      FUN_1400c96d0((this->seOculus_data).offset_0x68);
      (this->seOculus_data).offset_0x40 = 0;
    }
    FUN_1405a8db0(this);
    FUN_1405ab750(&(this->seOculus_data).offset_0x48,&(this->seOculus_data).offset_0x68);
    FUN_1402af240(&(this->seOculus_data).field_0xd68);
    FUN_1402af240(&this[1].seOculus_data.field_0x2b8);
    (this->seOculus_data).offset_0x4c4 = 0;
    *(undefined1 *)((this->seOculus_data).offset_0x0 + 0x23c2) = 0;
  }
  puVar1 = &(this->seOculus_data).offset_0x68;
  if (*puVar1 != 0) {
    FUN_1400c96b0();
    *puVar1 = 0;
  }
  if (*(char *)((this->seOculus_data).offset_0x0 + 0x23c1) != '\0') {
    FUN_14029dec0("Shutting down Oculus runtime\n");
    FUN_1400c9e30();
    *(undefined1 *)((this->seOculus_data).offset_0x0 + 0x23c1) = 0;
  }
  if (*(char *)((this->seOculus_data).offset_0x0 + 0x23c4) != '\0') {
    local_38[1] = 0;
    local_38[2] = 7;
    local_38[3] = 0xf;
    local_38[0] = 0x746c7561666564;
    FUN_1405677e0(0,local_38);
    if (0xf < (ulonglong)local_38[3]) {
      if ((0xfff < local_38[3] + 1U) &&
         (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    *(undefined1 *)((this->seOculus_data).offset_0x0 + 0x23c4) = 0;
  }
  return;
}



/* 1405aa2c0  seOculus::vfunction3  size=3101 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3101 bytes, 661 instrs, 67 branches; api: FUN_14014aa00, FUN_1400a3b40; text:
   "Initializing VR device " "Failed to initialize libOVR: " "Oculus runtime ver:   %s " "Headset:
   %s %s " "Render  resolution:   %i x %i (max scale: %g) " "Display resolution:   %i x %i ";
   callers: 0, callees: 18 */

ulonglong __thiscall seOculus::vfunction3(seOculus *this)

{
  undefined1 *puVar1;
  undefined8 *puVar2;
  char *pcVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  int iVar7;
  ulonglong *puVar8;
  ulonglong uVar9;
  undefined8 uVar10;
  float *pfVar11;
  undefined8 uVar12;
  undefined8 uVar13;
  undefined1 uVar14;
  undefined8 *puVar15;
  int *piVar16;
  int iVar17;
  undefined8 *puVar18;
  undefined *puVar19;
  longlong lVar20;
  longlong lVar21;
  undefined8 *******pppppppuVar22;
  float fVar23;
  float fVar24;
  undefined1 auStackY_338 [32];
  undefined8 local_300 [33];
  undefined1 local_1f8 [264];
  undefined4 local_f0;
  undefined4 local_ec;
  undefined1 *local_e8;
  undefined8 local_e0;
  undefined8 local_d8;
  ulonglong local_c8;
  ulonglong uStack_c0;
  ulonglong local_b8;
  ulonglong uStack_b0;
  ulonglong local_a8 [4];
  undefined8 *******local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  ulonglong local_70;
  undefined8 *******local_68;
  undefined8 uStack_60;
  ulonglong local_58;
  ulonglong local_50;
  undefined1 local_48 [8];
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_338;
  uVar9 = (this->seOculus_data).offset_0x0;
  if (*(char *)(uVar9 + 0x23c2) == '\0') {
    if ((DAT_1407611d0 & 0x1a000) == 0) {
      FUN_14029dec0("Initializing VR device\n");
      local_f0 = 0x44;
      local_ec = 0x40;
      local_e8 = &LAB_1405ab8a0;
      local_e0 = 0;
      local_d8 = 0;
      iVar7 = FUN_1400c9c50(&local_f0);
      if (iVar7 == 0) {
        uVar10 = FUN_1400c9be0();
        FUN_14029dec0("Oculus runtime ver:   %s\n",uVar10);
        iVar7 = FUN_1400c9650(&(this->seOculus_data).offset_0x68,local_48);
        if (iVar7 == 0) {
          *(undefined1 *)((this->seOculus_data).offset_0x0 + 0x23c1) = 1;
          lVar20 = (this->seOculus_data).offset_0x0;
          puVar18 = (undefined8 *)(lVar20 + 0x2488);
          *(undefined8 *)(lVar20 + 0x2498) = 0;
          if (0xf < *(ulonglong *)(lVar20 + 0x24a0)) {
            puVar18 = (undefined8 *)*puVar18;
          }
          *(undefined1 *)puVar18 = 0;
          puVar18 = (undefined8 *)FUN_1400c9730(local_1f8,(this->seOculus_data).offset_0x68);
          lVar20 = 2;
          lVar21 = 2;
          puVar15 = local_300;
          do {
            uVar10 = puVar18[1];
            *puVar15 = *puVar18;
            puVar15[1] = uVar10;
            uVar10 = puVar18[3];
            puVar15[2] = puVar18[2];
            puVar15[3] = uVar10;
            uVar10 = puVar18[5];
            puVar15[4] = puVar18[4];
            puVar15[5] = uVar10;
            uVar10 = puVar18[7];
            puVar15[6] = puVar18[6];
            puVar15[7] = uVar10;
            uVar10 = puVar18[9];
            puVar15[8] = puVar18[8];
            puVar15[9] = uVar10;
            uVar10 = puVar18[0xb];
            puVar15[10] = puVar18[10];
            puVar15[0xb] = uVar10;
            uVar10 = puVar18[0xd];
            puVar15[0xc] = puVar18[0xc];
            puVar15[0xd] = uVar10;
            puVar2 = puVar15 + 0x10;
            uVar10 = puVar18[0xf];
            puVar15[0xe] = puVar18[0xe];
            puVar15[0xf] = uVar10;
            puVar18 = puVar18 + 0x10;
            lVar21 = lVar21 + -1;
            puVar15 = puVar2;
          } while (lVar21 != 0);
          *puVar2 = *puVar18;
          puVar18 = local_300;
          puVar15 = (undefined8 *)&(this->seOculus_data).field_0x70;
          do {
            uVar10 = puVar18[1];
            *puVar15 = *puVar18;
            puVar15[1] = uVar10;
            uVar10 = puVar18[3];
            puVar15[2] = puVar18[2];
            puVar15[3] = uVar10;
            uVar10 = puVar18[5];
            puVar15[4] = puVar18[4];
            puVar15[5] = uVar10;
            uVar10 = puVar18[7];
            puVar15[6] = puVar18[6];
            puVar15[7] = uVar10;
            uVar10 = puVar18[9];
            puVar15[8] = puVar18[8];
            puVar15[9] = uVar10;
            uVar10 = puVar18[0xb];
            puVar15[10] = puVar18[10];
            puVar15[0xb] = uVar10;
            uVar10 = puVar18[0xd];
            puVar15[0xc] = puVar18[0xc];
            puVar15[0xd] = uVar10;
            puVar2 = puVar15 + 0x10;
            uVar10 = puVar18[0xf];
            puVar15[0xe] = puVar18[0xe];
            puVar15[0xf] = uVar10;
            puVar18 = puVar18 + 0x10;
            lVar20 = lVar20 + -1;
            puVar15 = puVar2;
          } while (lVar20 != 0);
          *puVar2 = *puVar18;
          lVar20 = (this->seOculus_data).offset_0x0;
          pfVar11 = *(float **)(lVar20 + 0x12c8);
          if (pfVar11 == (float *)0x0) {
            pfVar11 = (float *)(lVar20 + 0x12d0);
          }
          fVar23 = *pfVar11;
          fVar24 = 1.0;
          if ((1.0 <= fVar23) && (fVar24 = 2.0, fVar23 <= 2.0)) {
            fVar24 = fVar23;
          }
          *(float *)(lVar20 + 0x23d8) = fVar24;
          local_c8 = *(ulonglong *)&(this->seOculus_data).field_0x128;
          uStack_c0 = *(ulonglong *)&(this->seOculus_data).field_0x130;
          uVar12 = FUN_1400c9700((this->seOculus_data).offset_0x68,0,&local_c8,
                                 *(undefined4 *)((this->seOculus_data).offset_0x0 + 0x23d8));
          iVar7 = (int)((ulonglong)uVar12 >> 0x20);
          local_c8 = *(ulonglong *)&(this->seOculus_data).field_0x138;
          uStack_c0 = *(ulonglong *)&(this->seOculus_data).field_0x140;
          uVar13 = FUN_1400c9700((this->seOculus_data).offset_0x68,1,&local_c8,
                                 *(undefined4 *)((this->seOculus_data).offset_0x0 + 0x23d8));
          uVar10 = uVar13;
          if ((int)uVar13 < (int)uVar12) {
            uVar10 = uVar12;
          }
          *(int *)((this->seOculus_data).offset_0x0 + 0x241c) = (int)uVar10;
          iVar17 = (int)((ulonglong)uVar13 >> 0x20);
          if (iVar17 < iVar7) {
            iVar17 = iVar7;
          }
          *(int *)((this->seOculus_data).offset_0x0 + 0x2420) = iVar17;
          *(undefined4 *)((this->seOculus_data).offset_0x0 + 0x23e8) =
               *(undefined4 *)&(this->seOculus_data).field_0x170;
          *(double *)((this->seOculus_data).offset_0x0 + 0x2400) =
               (double)*(int *)&(this->seOculus_data).field_0x16c /
               (double)*(int *)&(this->seOculus_data).field_0x168;
          lVar20 = (this->seOculus_data).offset_0x0;
          *(double *)(lVar20 + 0x2408) =
               (double)*(int *)(lVar20 + 0x2420) / (double)*(int *)(lVar20 + 0x241c);
          fVar23 = (float)FUN_1405e9de0();
          fVar24 = (float)FUN_1405e9de0();
          *(double *)((this->seOculus_data).offset_0x0 + 0x2410) =
               (double)(fVar23 + fVar24) * 57.29577951308232;
          *(float *)((this->seOculus_data).offset_0x0 + 0x23d4) =
               1200.0 / (float)*(int *)&(this->seOculus_data).field_0x16c;
          *(undefined4 *)((this->seOculus_data).offset_0x0 + 0x17b0) = 0x3f800000;
          *(undefined4 *)((this->seOculus_data).offset_0x0 + 0x17b4) = 0x3f800000;
          *(undefined4 *)((this->seOculus_data).offset_0x0 + 0x17f8) = 0x3f800000;
          *(undefined4 *)((this->seOculus_data).offset_0x0 + 0x17fc) = 0x3f800000;
          FUN_14029dec0("Headset:              %s %s\n",&(this->seOculus_data).field_0xb8,
                        &(this->seOculus_data).field_0x78);
          lVar20 = (this->seOculus_data).offset_0x0;
          FUN_14029dec0("Render  resolution:   %i x %i (max scale: %g)\n",
                        *(int *)(lVar20 + 0x241c) * 2,*(undefined4 *)(lVar20 + 0x2420));
          FUN_14029dec0("Display resolution:   %i x %i\n",
                        *(undefined4 *)&(this->seOculus_data).field_0x168,
                        *(undefined4 *)&(this->seOculus_data).field_0x16c);
          FUN_14029dec0("Display refresh rate: %g Hz\n",
                        (double)*(float *)&(this->seOculus_data).field_0x170);
          FUN_14029dec0("Default FOV:          %g\n",
                        *(undefined8 *)((this->seOculus_data).offset_0x0 + 0x2410));
          cVar6 = FUN_1405a9150(this);
          if ((cVar6 == '\0') ||
             (uVar10 = (*this->vftablePtr->vfunction9)
                                 (this,*(int *)&(this->seOculus_data).field_0x4bc,
                                  *(int *)&(this->seOculus_data).field_0x4c0), (char)uVar10 == '\0')
             ) {
            bVar4 = false;
          }
          else {
            bVar4 = true;
          }
          lVar20 = (this->seOculus_data).offset_0x0;
          piVar16 = *(int **)(lVar20 + 0x3b0);
          if (piVar16 == (int *)0x0) {
            piVar16 = (int *)(lVar20 + 0x3b8);
          }
          if (*piVar16 == 4) {
            if ((!bVar4) || (cVar6 = FUN_1405a8e20(this,DAT_1407fba58,DAT_1407fba5c), cVar6 == '\0')
               ) {
LAB_1405aab10:
              FUN_14029dca0("Failed to start Oculus\n");
              uVar9 = (*this->vftablePtr->vfunction4)(this);
              return uVar9 & 0xffffffffffffff00;
            }
          }
          else if (!bVar4) goto LAB_1405aab10;
          FUN_1405e6b90((this->seOculus_data).offset_0x0);
          if (DAT_14080b4dc != 1) {
            *(undefined4 *)((this->seOculus_data).offset_0x0 + 0x23ec) = 0x3ee8ba2e;
          }
          *(undefined1 *)((this->seOculus_data).offset_0x0 + 0x23c6) = 1;
          (*this->vftablePtr->vfunction5)(this);
          local_68 = (undefined8 *******)0x0;
          uStack_60 = 0;
          local_58 = 0;
          local_50 = 0;
          lVar20 = -1;
          do {
            pcVar3 = &(this->seOculus_data).field_0x79 + lVar20;
            lVar20 = lVar20 + 1;
          } while (*pcVar3 != '\0');
          FUN_14001ae90(&local_68,&(this->seOculus_data).field_0x78);
          local_a8[1] = 0;
          local_a8[2] = 3;
          local_a8[3] = 0xf;
          local_a8[0] = 0x314b44;
          bVar5 = false;
          bVar4 = false;
          if (local_58 == 0) {
LAB_1405aab39:
            local_88 = (undefined8 *******)0x0;
            uStack_80 = 0;
            local_78 = 0;
            local_70 = 0;
            lVar20 = -1;
            do {
              pcVar3 = &(this->seOculus_data).field_0x79 + lVar20;
              lVar20 = lVar20 + 1;
            } while (*pcVar3 != '\0');
            FUN_14001ae90(&local_88,&(this->seOculus_data).field_0x78);
            uStack_c0 = 0;
            local_b8 = 3;
            uStack_b0 = 0xf;
            local_c8 = 0x324b44;
            bVar5 = true;
            bVar4 = true;
            if (local_78 != 0) {
              pppppppuVar22 = &local_88;
              if (0xf < local_70) {
                pppppppuVar22 = local_88;
              }
              if ((local_78 < 3) ||
                 (lVar20 = (longlong)pppppppuVar22 + local_78,
                 lVar21 = thunk_FUN_1400a3b40(pppppppuVar22,lVar20), lVar21 == lVar20)) {
                lVar21 = -1;
              }
              else {
                lVar21 = lVar21 - (longlong)pppppppuVar22;
              }
              if (lVar21 != -1) goto LAB_1405aac20;
            }
            uVar14 = 1;
          }
          else {
            pppppppuVar22 = &local_68;
            if (0xf < local_50) {
              pppppppuVar22 = local_68;
            }
            if ((local_58 < 3) ||
               (lVar20 = (longlong)pppppppuVar22 + local_58,
               lVar21 = thunk_FUN_1400a3b40(pppppppuVar22,lVar20), lVar21 == lVar20)) {
              lVar21 = -1;
            }
            else {
              lVar21 = lVar21 - (longlong)pppppppuVar22;
            }
            if (lVar21 == -1) goto LAB_1405aab39;
LAB_1405aac20:
            uVar14 = 0;
          }
          *(undefined1 *)((this->seOculus_data).offset_0x0 + 0x23c4) = uVar14;
          if (bVar4) {
            if (0xf < uStack_b0) {
              if ((0xfff < uStack_b0 + 1) && (0x1f < (local_c8 - *(longlong *)(local_c8 - 8)) - 8))
              {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_b8 = 0;
            uStack_b0 = 0xf;
            local_c8 = local_c8 & 0xffffffffffffff00;
          }
          if (bVar5) {
            if (0xf < local_70) {
              if ((0xfff < local_70 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
            local_78 = 0;
            local_70 = 0xf;
            local_88 = (undefined8 *******)((ulonglong)local_88 & 0xffffffffffffff00);
          }
          if (0xf < local_a8[3]) {
            if ((0xfff < local_a8[3] + 1) &&
               (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_a8[0] = local_a8[0] & 0xffffffffffffff00;
          local_a8[3] = 0xf;
          local_a8[2] = 0;
          if (0xf < local_50) {
            if ((0xfff < local_50 + 1) &&
               (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          puVar19 = &DAT_1406cbb54;
          if (*(char *)((this->seOculus_data).offset_0x0 + 0x23c4) != '\0') {
            puVar19 = &DAT_1406cbb50;
          }
          uVar10 = FUN_14029dec0("Proximity sensor:     %s\n",puVar19);
          *(undefined1 *)((this->seOculus_data).offset_0x0 + 0x27f6) = 0;
          *(undefined1 *)((this->seOculus_data).offset_0x0 + 0x27f7) = 1;
          if (*(char *)((this->seOculus_data).offset_0x0 + 0x23c4) != '\0') {
            FUN_1405677e0(uVar10,&DAT_1407fb9b0);
          }
          uVar9 = (this->seOculus_data).offset_0x0;
          *(undefined1 *)(uVar9 + 0x23c2) = 1;
          goto LAB_1405aae06;
        }
        FUN_1400c98a0(&this[1].seOculus_data.field_0x580);
        puVar1 = &this[1].seOculus_data.field_0x584;
        local_a8[0] = 0;
        local_a8[1] = 0;
        local_a8[2] = 0;
        local_a8[3] = 0;
        lVar20 = -1;
        do {
          lVar20 = lVar20 + 1;
        } while (puVar1[lVar20] != '\0');
        FUN_14001ae90(local_a8,puVar1,lVar20);
        puVar8 = (ulonglong *)FUN_140019750(local_a8,0);
        local_c8 = *puVar8;
        uStack_c0 = puVar8[1];
        local_b8 = puVar8[2];
        uStack_b0 = puVar8[3];
        puVar8[2] = 0;
        puVar8[3] = 0xf;
        *(undefined1 *)puVar8 = 0;
        FUN_14001b050((this->seOculus_data).offset_0x0 + 0x2488,&local_c8);
        if (0xf < uStack_b0) {
          if ((0xfff < uStack_b0 + 1) && (0x1f < (local_c8 - *(longlong *)(local_c8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (0xf < local_a8[3]) {
          if ((0xfff < local_a8[3] + 1) &&
             (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          goto LAB_1405aa493;
        }
      }
      else {
        FUN_1400c98a0(&this[1].seOculus_data.field_0x580);
        puVar1 = &this[1].seOculus_data.field_0x584;
        local_a8[0] = 0;
        local_a8[1] = 0;
        local_a8[2] = 0;
        local_a8[3] = 0;
        lVar20 = -1;
        do {
          lVar20 = lVar20 + 1;
        } while (puVar1[lVar20] != '\0');
        FUN_14001ae90(local_a8,puVar1,lVar20);
        puVar8 = (ulonglong *)FUN_140019750(local_a8,0);
        local_c8 = *puVar8;
        uStack_c0 = puVar8[1];
        local_b8 = puVar8[2];
        uStack_b0 = puVar8[3];
        puVar8[2] = 0;
        puVar8[3] = 0xf;
        *(undefined1 *)puVar8 = 0;
        FUN_14001b050((this->seOculus_data).offset_0x0 + 0x2488,&local_c8);
        if (0xf < uStack_b0) {
          if ((0xfff < uStack_b0 + 1) && (0x1f < (local_c8 - *(longlong *)(local_c8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (0xf < local_a8[3]) {
          if ((0xfff < local_a8[3] + 1) &&
             (0x1f < (local_a8[0] - *(longlong *)(local_a8[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
LAB_1405aa493:
          thunk_FUN_14014aa00();
        }
      }
      lVar20 = (this->seOculus_data).offset_0x0;
      puVar18 = (undefined8 *)(lVar20 + 0x2488);
      if (0xf < *(ulonglong *)(lVar20 + 0x24a0)) {
        puVar18 = (undefined8 *)*puVar18;
      }
      uVar9 = FUN_14029dca0(&DAT_1406965c4,puVar18);
    }
    uVar9 = uVar9 & 0xffffffffffffff00;
  }
  else {
LAB_1405aae06:
    uVar9 = CONCAT71((int7)(uVar9 >> 8),1);
  }
  return uVar9;
}



/* 1405aaef0  seOculus::vfunction1  size=7 */

/* [analysis] engine; 7 bytes, 2 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seOculus::vfunction1(seOculus *this)

{
                    /* WARNING: Could not recover jumptable at 0x0001405aaef3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction4)(this);
  return;
}



/* 1405aaf00  FUN_1405aaf00  size=37 */

/* [analysis] engine; 37 bytes, 14 instrs, 2 branches; callers: 0, callees: 1 */

ulonglong FUN_1405aaf00(void)

{
  ulonglong uVar1;
  ulonglong uVar2;
  
  uVar1 = FUN_1400ca2b0(0);
  uVar2 = uVar1;
  if (((char)uVar1 == '\0') || (uVar2 = uVar1 >> 8, (char)(uVar1 >> 8) == '\0')) {
    return uVar2 & 0xffffffffffffff00;
  }
  return CONCAT71((uint7)(uVar1 >> 0x10),1);
}



/* 1405aaf30  seIVRDevice::seIVRDevice  size=65 */

/* [analysis] engine; 65 bytes, 15 instrs, 0 branches; callers: 0, callees: 1 */

void __thiscall seIVRDevice::seIVRDevice(seIVRDevice *this)

{
                    /* inlined constructor: seOculus::seOculus */
  this->vftablePtr = (seIVRDevice_vftable *)&seOculus::vftable;
  _eh_vector_destructor_iterator_(this + 0x1ae,0x2c8,2,FUN_14006ae80);
  this->vftablePtr = &vftable;
  return;
}



/* 1405aaf80  seOculus::seOculus  size=443 */

/* [analysis] engine; 443 bytes, 75 instrs, 0 branches; text: "%i.%i"; callers: 0, callees: 2 */

seOculus * __thiscall seOculus::seOculus(seOculus *this)

{
  (this->seOculus_data).offset_0x0 = 0;
  this->vftablePtr = &vftable;
  (this->seOculus_data).offset_0x8 = 0;
  (this->seOculus_data).offset_0x10 = 0;
  (this->seOculus_data).offset_0x18 = 0;
  (this->seOculus_data).offset_0x20 = 0;
  (this->seOculus_data).offset_0x28 = 0;
  (this->seOculus_data).offset_0x30 = 0;
  (this->seOculus_data).offset_0x38 = 0;
  (this->seOculus_data).offset_0x40 = 0;
  (this->seOculus_data).offset_0x48 = 0;
  (this->seOculus_data).offset_0x50 = 0;
  (this->seOculus_data).offset_0x58 = 0;
  (this->seOculus_data).offset_0x60 = 0;
  (this->seOculus_data).offset_0xc20 = 0x3f800000;
  (this->seOculus_data).offset_0xc28 = 0;
  (this->seOculus_data).offset_0xc30 = 0;
  (this->seOculus_data).offset_0xc38 = 0;
  (this->seOculus_data).offset_0xc40 = 0x3f800000;
  (this->seOculus_data).offset_0xc48 = 0;
  (this->seOculus_data).offset_0xc50 = 0;
  (this->seOculus_data).offset_0xc58 = 0;
  (this->seOculus_data).offset_0xc60 = 0x3f800000;
  (this->seOculus_data).offset_0xc68 = 0;
  (this->seOculus_data).offset_0xc70 = 0;
  (this->seOculus_data).offset_0xc78 = 0;
  (this->seOculus_data).offset_0xc80 = 0x3f800000;
  (this->seOculus_data).offset_0xc88 = 0;
  (this->seOculus_data).offset_0xc90 = 0;
  (this->seOculus_data).offset_0xc98 = 0;
  (this->seOculus_data).offset_0xca0 = 0x3f800000;
  (this->seOculus_data).offset_0xca8 = 0;
  (this->seOculus_data).offset_0xcb0 = 0;
  (this->seOculus_data).offset_0xcb8 = 0;
  (this->seOculus_data).offset_0xcc0 = 0x3f800000;
  (this->seOculus_data).offset_0xcc8 = 0;
  (this->seOculus_data).offset_0xcd0 = 0;
  (this->seOculus_data).offset_0xcd8 = 0;
  (this->seOculus_data).offset_0xce0 = 0x3f800000;
  (this->seOculus_data).offset_0xce8 = 0;
  (this->seOculus_data).offset_0xcf0 = 0;
  (this->seOculus_data).offset_0xcf8 = 0;
  (this->seOculus_data).offset_0xd00 = 0x3f800000;
  (this->seOculus_data).offset_0xd08 = 0;
  (this->seOculus_data).offset_0xd10 = 0;
  (this->seOculus_data).offset_0xd18 = 0;
  _eh_vector_constructor_iterator_
            (&(this->seOculus_data).field_0xd68,0x2c8,2,FUN_14006ad70,FUN_14006ae80);
  (this->seOculus_data).offset_0x68 = 0;
  (this->seOculus_data).offset_0x4a8 = 0;
  (this->seOculus_data).offset_0x4c4 = 0;
  FUN_14001afa0(&this[1].seOculus_data.field_0x794,5,"%i.%i",1,0x40);
  return this;
}



/* 1405ab150  FUN_1405ab150  size=481 */

/* [analysis] engine; 481 bytes, 112 instrs, 15 branches; callers: 1, callees: 5 */

void FUN_1405ab150(longlong param_1,undefined4 *param_2)

{
  undefined4 uVar1;
  undefined4 uVar2;
  uint uVar3;
  char cVar4;
  int iVar5;
  longlong lVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  undefined4 uVar10;
  
  cVar4 = FUN_1405d2f90(param_1 + 0xc0);
  if ((cVar4 != '\0') && (iVar9 = 0, 0 < *(int *)(param_1 + 0x44))) {
    lVar8 = 0;
    do {
      if ((*(int *)(param_1 + 0x50) != 0) && (*(longlong *)(param_1 + 0x58) != 0)) {
        iVar5 = *(int *)(*(longlong *)(param_1 + 0x48) + 0x24 + lVar8);
        if (*(int *)(param_1 + 0x50) <= iVar5) {
          *(undefined4 *)(*(longlong *)(param_1 + 0x48) + 0x24 + lVar8) = 0;
          iVar5 = 0;
        }
        uVar3 = *(uint *)(*(longlong *)(param_1 + 0x58) + 0x20 + (longlong)iVar5 * 0x28);
        if ((uVar3 < 0x7fffffff) && (lVar7 = (ulonglong)uVar3 * 0x6c0 + DAT_140d95458, lVar7 != 0))
        {
          lVar6 = FUN_1402e8cc0(lVar7 + 0x48);
          lVar7 = FUN_1402e8cc0(lVar7 + 0xf0);
          if ((lVar6 == 0) || (iVar5 = *(int *)(lVar6 + 4), *(int *)(lVar6 + 4) == 0)) {
            iVar5 = DAT_140e62704;
          }
          (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,iVar5);
          if ((lVar7 == 0) || (iVar5 = *(int *)(lVar7 + 4), *(int *)(lVar7 + 4) == 0)) {
            iVar5 = DAT_140e62864;
          }
          (*(code *)PTR_FUN_14075f6a8)(0x84c1,0xde1,iVar5);
          lVar7 = *(longlong *)(param_1 + 0x48);
          uVar1 = *(undefined4 *)(lVar8 + 0x34 + lVar7);
          uVar2 = *(undefined4 *)(lVar8 + 0x38 + lVar7);
          uVar10 = *(undefined4 *)(lVar8 + 0x30 + lVar7);
          *param_2 = *(undefined4 *)(lVar8 + 0x2c + lVar7);
          param_2[1] = uVar10;
          param_2[2] = uVar1;
          param_2[3] = uVar2;
          lVar7 = *(longlong *)(param_1 + 0x48);
          iVar5 = *(int *)(lVar8 + lVar7);
          uVar1 = *(undefined4 *)(lVar8 + 0x40 + lVar7);
          uVar2 = *(undefined4 *)(lVar8 + 0x44 + lVar7);
          if ((iVar5 == 4) || (iVar5 == 5)) {
            uVar10 = 0x3f800000;
          }
          else {
            uVar10 = 0;
          }
          param_2[4] = *(undefined4 *)(lVar8 + 0x3c + lVar7);
          param_2[5] = uVar1;
          param_2[6] = uVar2;
          param_2[7] = uVar10;
          FUN_14006aa60(iVar5,param_2);
          FUN_140331490(*(longlong *)(param_1 + 0x48) + lVar8);
        }
      }
      iVar9 = iVar9 + 1;
      lVar8 = lVar8 + 0x58;
    } while (iVar9 < *(int *)(param_1 + 0x44));
  }
  return;
}



/* 1405ab350  FUN_1405ab350  size=564 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 564 bytes, 120 instrs, 8 branches; callers: 4, callees: 7 */

bool FUN_1405ab350(undefined8 *param_1,undefined8 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  undefined8 *puVar5;
  uint uVar6;
  bool bVar7;
  undefined8 uVar8;
  undefined1 auStack_1c8 [32];
  undefined8 local_1a8;
  undefined8 uStack_1a0;
  undefined8 local_198;
  undefined8 uStack_190;
  undefined8 local_188;
  undefined8 local_180;
  ulonglong local_178;
  undefined8 local_170;
  undefined8 uStack_168;
  ulonglong local_160;
  undefined8 local_158;
  undefined8 local_150;
  undefined8 local_148;
  undefined8 uStack_140;
  undefined8 local_138;
  undefined8 uStack_130;
  undefined8 local_128;
  undefined8 uStack_120;
  undefined8 local_118;
  undefined8 uStack_110;
  undefined8 local_108;
  undefined8 uStack_100;
  undefined8 local_f8;
  undefined8 uStack_f0;
  undefined8 local_e8;
  undefined8 uStack_e0;
  undefined8 local_d8;
  undefined8 uStack_d0;
  undefined8 local_c8;
  undefined8 local_c0;
  undefined8 local_b8;
  undefined8 uStack_b0;
  undefined1 local_a8 [128];
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStack_1c8;
  if (param_3 == 0) {
    local_c8 = 0xbf7cac083126e979;
  }
  else {
    local_c8 = 0x3f7cac083126e979;
  }
  local_108 = 0;
  uStack_100 = 0x3ff0000000000000;
  local_118 = 0;
  uStack_110 = 0;
  local_f8 = 0;
  uStack_f0 = 0;
  local_e8 = 0;
  uStack_e0 = 0;
  local_c0 = 0x3fa26e978d4fdf3b;
  local_b8 = 0xbfa3f7ced916872b;
  uStack_b0 = 0x3ff0000000000000;
  local_128 = 0x3ff0000000000000;
  uStack_120 = 0;
  local_d8 = 0x3ff0000000000000;
  uStack_d0 = 0;
  uVar8 = FUN_1405ea080(0xf7dc1e61);
  local_160 = FUN_1405ed8d0(0xf7dc1e61);
  local_1a8 = 0x3ff0000000000000;
  uStack_1a0 = 0;
  local_198 = 0;
  uStack_190 = 0;
  local_178 = local_160 ^ 0x8000000000000000;
  local_138 = 0;
  uStack_130 = 0x3ff0000000000000;
  local_188 = 0;
  local_150 = 0;
  local_170 = 0;
  uStack_168 = 0;
  local_148 = 0;
  uStack_140 = 0;
  local_180 = uVar8;
  local_158 = uVar8;
  puVar5 = (undefined8 *)FUN_140023920(local_a8,&local_1a8,&local_128);
  uVar8 = puVar5[1];
  param_1[0x49] = *puVar5;
  param_1[0x4a] = uVar8;
  uVar8 = puVar5[3];
  param_1[0x4b] = puVar5[2];
  param_1[0x4c] = uVar8;
  uVar8 = puVar5[5];
  param_1[0x4d] = puVar5[4];
  param_1[0x4e] = uVar8;
  uVar8 = puVar5[7];
  param_1[0x4f] = puVar5[6];
  param_1[0x50] = uVar8;
  uVar8 = puVar5[9];
  param_1[0x51] = puVar5[8];
  param_1[0x52] = uVar8;
  uVar8 = puVar5[0xb];
  param_1[0x53] = puVar5[10];
  param_1[0x54] = uVar8;
  uVar1 = *(undefined4 *)((longlong)puVar5 + 100);
  uVar2 = *(undefined4 *)(puVar5 + 0xd);
  uVar3 = *(undefined4 *)((longlong)puVar5 + 0x6c);
  *(undefined4 *)(param_1 + 0x55) = *(undefined4 *)(puVar5 + 0xc);
  *(undefined4 *)((longlong)param_1 + 0x2ac) = uVar1;
  *(undefined4 *)(param_1 + 0x56) = uVar2;
  *(undefined4 *)((longlong)param_1 + 0x2b4) = uVar3;
  uVar8 = puVar5[0xf];
  param_1[0x57] = puVar5[0xe];
  param_1[0x58] = uVar8;
  *(uint *)(param_1 + 0x19) = *(uint *)(param_1 + 0x19) & 0xf8000008;
  *(uint *)(param_1 + 0x19) = *(uint *)(param_1 + 0x19) | 8;
  if (param_1 != param_2) {
    puVar5 = param_2 + 2;
    if (0xf < (ulonglong)param_2[3]) {
      param_2 = (undefined8 *)*param_2;
    }
    FUN_140019160(param_1,param_2,*puVar5);
  }
  *(undefined4 *)(param_1 + 8) = 0;
  cVar4 = FUN_1402a3f30(param_1);
  if (cVar4 == '\0') {
    *(uint *)(param_1 + 0x19) = *(uint *)(param_1 + 0x19) & 0xf8000004 | 4;
    bVar7 = false;
  }
  else {
    cVar4 = FUN_1402a52d0(param_1);
    bVar7 = cVar4 != '\0';
    if (bVar7) {
      uVar6 = *(uint *)(param_1 + 0x19) & 0xffffff63 | 3;
      *(byte *)((longlong)param_1 + 0xcc) = *(byte *)((longlong)param_1 + 0xcc) & 0xfe;
    }
    else {
      uVar6 = *(uint *)(param_1 + 0x19) & 0xf8000004 | 4;
    }
    *(uint *)(param_1 + 0x19) = uVar6;
  }
  return bVar7;
}



/* 1405ab590  FUN_1405ab590  size=164 */

/* [analysis] opengl-renderer; 164 bytes, 35 instrs, 1 branches; api: glTexParameteri
   (OPENGL32.DLL); text: "seOVRRenderBuffer::Unbind"; callers: 2, callees: 3 */

void FUN_1405ab590(longlong param_1,undefined8 *param_2)

{
  (*DAT_140804478)(0x8d40,0x8ce0,0xde1,0,0);
  if (*(char *)(param_1 + 0x10) != '\0') {
    (*(code *)PTR_FUN_14075f6a8)(0x84c0,0xde1,*(undefined4 *)(param_1 + 0xc));
    (*DAT_1408044d8)(0xde1);
    glTexParameteri(0xde1,0x2801,0x2703);
    glTexParameteri(0xde1,0x2800,0x2601);
  }
  FUN_1400c9630(*param_2,*(undefined8 *)(param_1 + 0x18));
  FUN_14030fb00(L"seOVRRenderBuffer::Unbind");
  return;
}



/* 1405ab640  FUN_1405ab640  size=168 */

/* [analysis] opengl-renderer; 168 bytes, 38 instrs, 0 branches; api: glClear (OPENGL32.DLL),
   glViewport (OPENGL32.DLL); text: "seOVRRenderBuffer::Bind"; callers: 2, callees: 3 */

void FUN_1405ab640(undefined4 *param_1,undefined8 *param_2)

{
  undefined4 local_res8 [2];
  undefined4 local_res18 [4];
  
  local_res8[0] = 0;
  FUN_1400c9a70(*param_2,*(undefined8 *)(param_1 + 6),local_res18);
  FUN_1400c9a50(*param_2,*(undefined8 *)(param_1 + 6),local_res18[0],local_res8);
  param_1[3] = local_res8[0];
  (*DAT_1408043f8)(0x8d40,param_1[2]);
  (*DAT_140804478)(0x8d40,0x8ce0,0xde1,param_1[3],0);
  glClear(0x4000);
  glViewport(0,0,*param_1,param_1[1]);
  FUN_14030fb00(L"seOVRRenderBuffer::Bind");
  return;
}



/* 1405ab6f0  FUN_1405ab6f0  size=78 */

/* [analysis] engine; 78 bytes, 20 instrs, 0 branches; callers: 0, callees: 2 */

undefined4 FUN_1405ab6f0(longlong param_1,undefined8 *param_2)

{
  undefined4 local_res8 [2];
  undefined4 local_res18 [4];
  
  local_res8[0] = 0;
  FUN_1400c9a70(*param_2,*(undefined8 *)(param_1 + 0x18),local_res18);
  FUN_1400c9a50(*param_2,*(undefined8 *)(param_1 + 0x18),local_res18[0],local_res8);
  return local_res8[0];
}



/* 1405ab750  FUN_1405ab750  size=96 */

/* [analysis] engine; 96 bytes, 27 instrs, 2 branches; callers: 2, callees: 1 */

void FUN_1405ab750(undefined8 *param_1,undefined8 *param_2)

{
  *param_1 = 0;
  if (*(int *)(param_1 + 1) != 0) {
    (*DAT_140804438)(1,param_1 + 1);
    *(undefined4 *)(param_1 + 1) = 0;
  }
  if (param_1[3] != 0) {
    FUN_1400c96d0(*param_2);
    param_1[3] = 0;
  }
  return;
}



/* 1405ab7c0  FUN_1405ab7c0  size=180 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 180 bytes, 47 instrs, 0 branches; callers: 2, callees: 2 */

bool FUN_1405ab7c0(undefined4 *param_1,undefined8 *param_2,undefined4 param_3,undefined4 param_4,
                  byte param_5)

{
  int iVar1;
  undefined1 auStack_78 [32];
  undefined4 local_58;
  undefined4 local_54;
  undefined4 local_50;
  undefined4 local_4c;
  undefined4 local_48;
  int local_44;
  undefined4 local_40;
  undefined1 local_3c;
  undefined8 local_3b;
  undefined2 local_33;
  undefined1 local_31;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStack_78;
  (*DAT_1408044b8)(1,param_1 + 2);
  *(byte *)(param_1 + 4) = param_5;
  *param_1 = param_3;
  param_1[1] = param_4;
  local_44 = (uint)param_5 * 2 + 1;
  local_3b = 0;
  local_33 = 0;
  local_31 = 0;
  local_58 = 0;
  local_3c = 0;
  local_50 = 1;
  local_54 = 5;
  local_40 = 1;
  local_4c = param_3;
  local_48 = param_4;
  iVar1 = FUN_1400c9690(*param_2,&local_58,param_1 + 6);
  return iVar1 == 0;
}



/* 1405ab8e0  FUN_1405ab8e0  size=4929 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 4929 bytes, 1156 instrs, 81 branches; api: FUN_14014aa00; text: "Saving
   script "%s" " "SensitivityTurnCamera " " SensitivityTurnShip   " " SensitivityVelocity   " "
   SensitivityStereobase " " SensitivityTimeScale  "; callers: 1, callees: 17 */

void FUN_1405ab8e0(longlong param_1,int param_2,undefined8 *param_3)

{
  ulonglong uVar1;
  longlong lVar2;
  longlong lVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  ulonglong *puVar10;
  longlong *plVar11;
  undefined8 *puVar12;
  wchar_t *pwVar13;
  undefined8 ****ppppuVar14;
  longlong lVar15;
  int iVar16;
  undefined1 *puVar17;
  undefined1 auStackY_428 [32];
  ulonglong local_3d8;
  ulonglong uStack_3d0;
  ulonglong local_3c8;
  ulonglong uStack_3c0;
  ulonglong local_3b8 [5];
  ulonglong uStack_390;
  ulonglong local_388;
  ulonglong uStack_380;
  longlong local_378;
  longlong lStack_370;
  undefined4 local_368;
  undefined4 uStack_364;
  undefined4 uStack_360;
  undefined4 uStack_35c;
  undefined8 ****local_358;
  longlong lStack_350;
  longlong local_348;
  ulonglong uStack_340;
  longlong local_338 [3];
  ulonglong local_320;
  longlong local_318;
  longlong lStack_310;
  longlong local_308;
  ulonglong uStack_300;
  ulonglong local_2f8;
  ulonglong uStack_2f0;
  ulonglong local_2e8;
  ulonglong uStack_2e0;
  undefined8 ****local_2d8;
  longlong lStack_2d0;
  longlong local_2c8;
  ulonglong uStack_2c0;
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
  undefined1 local_158 [32];
  undefined1 local_138 [32];
  undefined1 local_118 [32];
  undefined1 local_f8 [32];
  undefined1 local_d8 [32];
  undefined1 local_b8 [32];
  undefined1 local_98 [32];
  undefined1 local_78 [32];
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_428;
  lVar15 = (longlong)param_2;
  lVar3 = lVar15 * 0x11c8 + *(longlong *)(param_1 + 0x3910);
  puVar12 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar12 = (undefined8 *)*param_3;
  }
  FUN_14029dec0("Saving  script \"%s\"\n",puVar12);
  uVar4 = FUN_140433390(local_b8,*(undefined4 *)(param_1 + 0x3b98 + lVar15 * 0x24));
  uVar5 = FUN_140433390(local_d8,*(undefined4 *)(param_1 + 0x3b94 + lVar15 * 0x24));
  uVar6 = FUN_140433390(local_f8,*(undefined4 *)(param_1 + 0x3b90 + lVar15 * 0x24));
  uVar7 = FUN_140433390(local_118,*(undefined4 *)(param_1 + 0x3b8c + lVar15 * 0x24));
  uVar8 = FUN_140433390(local_138,*(undefined4 *)(param_1 + 0x3b88 + lVar15 * 0x24));
  FUN_140433390(local_158,*(undefined4 *)(param_1 + 0x3b78 + lVar15 * 0x24));
  uVar9 = FUN_140433390(local_178,*(undefined4 *)(param_1 + 0x3b80 + lVar15 * 0x24));
  uVar9 = FUN_1400238b0(local_198,L"SensitivityTurnCamera ",uVar9);
  FUN_140025010(local_1b8,uVar9,L"\nSensitivityTurnShip   ");
  FUN_140023d30(local_218);
  puVar10 = (ulonglong *)FUN_1400225a0(local_218,L"\nSensitivityVelocity   ",0x17);
  local_3d8 = *puVar10;
  uStack_3d0 = puVar10[1];
  uVar1 = puVar10[2];
  local_3c8 = puVar10[2];
  uStack_3c0 = puVar10[3];
  puVar10[2] = 0;
  puVar10[3] = 7;
  *(undefined2 *)puVar10 = 0;
  FUN_140023d30(local_238,(int)uVar1,&local_3d8,uVar8);
  plVar11 = (longlong *)FUN_1400225a0(local_238,L"\nSensitivityStereobase ",0x17);
  local_2d8 = (undefined8 ****)*plVar11;
  lStack_2d0 = plVar11[1];
  lVar15 = plVar11[2];
  local_2c8 = plVar11[2];
  uStack_2c0 = plVar11[3];
  plVar11[2] = 0;
  plVar11[3] = 7;
  *(undefined2 *)plVar11 = 0;
  FUN_140023d30(local_258,(int)lVar15,&local_2d8,uVar7);
  plVar11 = (longlong *)FUN_1400225a0(local_258,L"\nSensitivityTimeScale  ",0x17);
  local_378 = *plVar11;
  lStack_370 = plVar11[1];
  local_368 = (undefined4)plVar11[2];
  uStack_364 = *(undefined4 *)((longlong)plVar11 + 0x14);
  uStack_360 = (undefined4)plVar11[3];
  uStack_35c = *(undefined4 *)((longlong)plVar11 + 0x1c);
  plVar11[2] = 0;
  plVar11[3] = 7;
  *(undefined2 *)plVar11 = 0;
  FUN_140023d30(local_278,local_368,&local_378,uVar6);
  puVar12 = (undefined8 *)FUN_1400225a0(local_278,L"\nSensitivityExposure   ",0x17);
  local_358 = (undefined8 ****)*puVar12;
  lStack_350 = puVar12[1];
  lVar15 = puVar12[2];
  local_348 = puVar12[2];
  uStack_340 = puVar12[3];
  puVar12[2] = 0;
  puVar12[3] = 7;
  *(undefined2 *)puVar12 = 0;
  FUN_140023d30(local_298,(int)lVar15,&local_358,uVar5);
  puVar10 = (ulonglong *)FUN_1400225a0(local_298,L"\nSensitivityScroll     ",0x17);
  local_3b8[4] = *puVar10;
  uStack_390 = puVar10[1];
  uVar1 = puVar10[2];
  local_388 = puVar10[2];
  uStack_380 = puVar10[3];
  puVar10[2] = 0;
  puVar10[3] = 7;
  *(undefined2 *)puVar10 = 0;
  FUN_140023d30(local_2b8,(int)uVar1,local_3b8 + 4,uVar4);
  plVar11 = (longlong *)FUN_1400225a0(local_2b8,&DAT_140696b0c,2);
  local_318 = *plVar11;
  lStack_310 = plVar11[1];
  local_308 = plVar11[2];
  uStack_300 = plVar11[3];
  plVar11[2] = 0;
  plVar11[3] = 7;
  *(undefined2 *)plVar11 = 0;
  FUN_14001b890(local_2b8);
  FUN_14001b890(local_3b8 + 4);
  FUN_14001b890(local_298);
  FUN_14001b890(&local_358);
  FUN_14001b890(local_278);
  FUN_14001b890(&local_378);
  FUN_14001b890(local_258);
  FUN_14001b890(&local_2d8);
  FUN_14001b890(local_238);
  FUN_14001b890(&local_3d8);
  FUN_14001b890(local_218);
  FUN_14001b890(local_1b8);
  FUN_14001b890(local_198);
  FUN_14001b890(local_178);
  FUN_14001b890(local_158);
  FUN_14001b890(local_138);
  FUN_14001b890(local_118);
  FUN_14001b890(local_f8);
  FUN_14001b890(local_d8);
  FUN_14001b890(local_b8);
  iVar16 = 0;
  if (0 < *(int *)(lVar3 + 0x38)) {
    lVar15 = 0;
    do {
      local_3d8 = 0;
      uStack_3d0 = 0;
      local_3c8 = 0;
      uStack_3c0 = 0;
      if (*(char *)(*(longlong *)(lVar3 + 0x11c0) + 0x19 + lVar15) == '\0') {
        uVar4 = 5;
        pwVar13 = L"false";
      }
      else {
        uVar4 = 4;
        pwVar13 = L"true";
      }
      FUN_14001f2d0(&local_3d8,pwVar13,uVar4);
      local_3b8[0] = 0;
      local_3b8[1] = 0;
      local_3b8[2] = 0;
      local_3b8[3] = 0;
      if (*(char *)(*(longlong *)(lVar3 + 0x11c0) + 0x18 + lVar15) == '\0') {
        uVar4 = 5;
        pwVar13 = L"false";
      }
      else {
        uVar4 = 4;
        pwVar13 = L"true";
      }
      FUN_14001f2d0(local_3b8,pwVar13,uVar4);
      uVar4 = FUN_140435310(local_78,*(undefined4 *)(*(longlong *)(lVar3 + 0x11c0) + 4 + lVar15));
      uVar5 = FUN_140435310(local_98,iVar16);
      puVar10 = (ulonglong *)FUN_140023f10(uVar5,0,L"AxisSettings ",0xd);
      local_2f8 = *puVar10;
      uStack_2f0 = puVar10[1];
      local_2e8 = puVar10[2];
      uStack_2e0 = puVar10[3];
      puVar10[2] = 0;
      puVar10[3] = 7;
      *(undefined2 *)puVar10 = 0;
      puVar10 = (ulonglong *)FUN_1400225a0(&local_2f8,L"\n{\n\tDeadZone     ",0x11);
      local_3b8[4] = *puVar10;
      uStack_390 = puVar10[1];
      uVar1 = puVar10[2];
      local_388 = puVar10[2];
      uStack_380 = puVar10[3];
      puVar10[2] = 0;
      puVar10[3] = 7;
      *(undefined2 *)puVar10 = 0;
      FUN_140023d30(local_338,(int)uVar1,local_3b8 + 4,uVar4);
      puVar12 = (undefined8 *)FUN_1400225a0(local_338,L"\n\tDifferential ",0xf);
      local_358 = (undefined8 ****)*puVar12;
      lStack_350 = puVar12[1];
      lVar2 = puVar12[2];
      local_348 = puVar12[2];
      uStack_340 = puVar12[3];
      puVar12[2] = 0;
      puVar12[3] = 7;
      *(undefined2 *)puVar12 = 0;
      FUN_140023d30(local_1d8,(int)lVar2,&local_358,local_3b8);
      plVar11 = (longlong *)FUN_1400225a0(local_1d8,L"\n\tSmooth       ",0xf);
      local_378 = *plVar11;
      lStack_370 = plVar11[1];
      local_368 = (undefined4)plVar11[2];
      uStack_364 = *(undefined4 *)((longlong)plVar11 + 0x14);
      uStack_360 = (undefined4)plVar11[3];
      uStack_35c = *(undefined4 *)((longlong)plVar11 + 0x1c);
      plVar11[2] = 0;
      plVar11[3] = 7;
      *(undefined2 *)plVar11 = 0;
      FUN_140023d30(local_1f8,local_368,&local_378,&local_3d8);
      plVar11 = (longlong *)FUN_1400225a0(local_1f8,L"\n}\n\n",4);
      local_2d8 = (undefined8 ****)*plVar11;
      lStack_2d0 = plVar11[1];
      local_2c8 = plVar11[2];
      uStack_2c0 = plVar11[3];
      plVar11[2] = 0;
      plVar11[3] = 7;
      *(undefined2 *)plVar11 = 0;
      ppppuVar14 = &local_2d8;
      if (7 < uStack_2c0) {
        ppppuVar14 = local_2d8;
      }
      FUN_1400225a0(&local_318,ppppuVar14,local_2c8);
      if (7 < uStack_2c0) {
        FUN_14001b830(&local_2d8,local_2d8);
      }
      FUN_14001b890(local_1f8);
      if (7 < CONCAT44(uStack_35c,uStack_360)) {
        FUN_14001b830(&local_378,local_378);
      }
      FUN_14001b890(local_1d8);
      if (7 < uStack_340) {
        FUN_14001b830(&local_358,local_358);
      }
      FUN_14001b890(local_338);
      if (7 < uStack_380) {
        FUN_14001b830(local_3b8 + 4,local_3b8[4]);
      }
      if (7 < uStack_2e0) {
        FUN_14001b830(&local_2f8,local_2f8);
      }
      local_2e8 = 0;
      uStack_2e0 = 7;
      local_2f8 = local_2f8 & 0xffffffffffff0000;
      FUN_14001b890(local_98);
      FUN_14001b890(local_78);
      if (7 < local_3b8[3]) {
        FUN_14001b830(local_3b8,local_3b8[0]);
      }
      if (7 < uStack_3c0) {
        FUN_14001b830(&local_3d8,local_3d8);
      }
      iVar16 = iVar16 + 1;
      lVar15 = lVar15 + 0x40;
    } while (iVar16 < *(int *)(lVar3 + 0x38));
  }
  iVar16 = 0;
  puVar17 = (undefined1 *)(lVar3 + 0x50);
  do {
    FUN_1405c8e20(param_1,local_338,param_2,*puVar17);
    local_3b8[0] = 0;
    local_3b8[1] = 0;
    local_3b8[2] = 0;
    local_3b8[3] = 0;
    lVar15 = -1;
    do {
      lVar15 = lVar15 + 1;
    } while (*(short *)((longlong)iVar16 * 0x48 + 0x5e + lVar3 + lVar15 * 2) != 0);
    FUN_14001f2d0(local_3b8);
    puVar10 = (ulonglong *)FUN_140023f10(local_3b8,0,L"Axis\t{\t\"",8);
    local_3d8 = *puVar10;
    uStack_3d0 = puVar10[1];
    local_3c8 = puVar10[2];
    uStack_3c0 = puVar10[3];
    puVar10[2] = 0;
    puVar10[3] = 7;
    *(undefined2 *)puVar10 = 0;
    plVar11 = (longlong *)FUN_1400225a0(&local_3d8,&DAT_1406d0938,3);
    local_378 = *plVar11;
    lStack_370 = plVar11[1];
    local_368 = (undefined4)plVar11[2];
    uStack_364 = *(undefined4 *)((longlong)plVar11 + 0x14);
    uStack_360 = (undefined4)plVar11[3];
    uStack_35c = *(undefined4 *)((longlong)plVar11 + 0x1c);
    plVar11[2] = 0;
    plVar11[3] = 7;
    *(undefined2 *)plVar11 = 0;
    FUN_140023d30(local_3b8 + 4,local_368,&local_378);
    plVar11 = (longlong *)FUN_1400225a0(local_3b8 + 4,L"\"\t}\n",4);
    local_358 = (undefined8 ****)*plVar11;
    lStack_350 = plVar11[1];
    local_348 = plVar11[2];
    uStack_340 = plVar11[3];
    plVar11[2] = 0;
    plVar11[3] = 7;
    *(undefined2 *)plVar11 = 0;
    ppppuVar14 = &local_358;
    if (7 < uStack_340) {
      ppppuVar14 = local_358;
    }
    FUN_1400225a0(&local_318,ppppuVar14);
    if (7 < uStack_340) {
      if (0xfff < uStack_340 * 2 + 2) {
        if (0x1f < (ulonglong)((longlong)local_358 + (-8 - (longlong)local_358[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_380) {
      if (0xfff < uStack_380 * 2 + 2) {
        if (0x1f < (local_3b8[4] - *(longlong *)(local_3b8[4] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_388 = 0;
    uStack_380 = 7;
    local_3b8[4] = local_3b8[4] & 0xffffffffffff0000;
    if (7 < CONCAT44(uStack_35c,uStack_360)) {
      if (0xfff < CONCAT44(uStack_35c,uStack_360) * 2 + 2) {
        if (0x1f < (local_378 - *(longlong *)(local_378 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_3c0) {
      if (0xfff < uStack_3c0 * 2 + 2) {
        if (0x1f < (local_3d8 - *(longlong *)(local_3d8 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_3c8 = 0;
    uStack_3c0 = 7;
    local_3d8 = local_3d8 & 0xffffffffffff0000;
    if (7 < local_3b8[3]) {
      if (0xfff < local_3b8[3] * 2 + 2) {
        if (0x1f < (local_3b8[0] - *(longlong *)(local_3b8[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_3b8[2] = 0;
    local_3b8[3] = 7;
    local_3b8[0] = local_3b8[0] & 0xffffffffffff0000;
    if (7 < local_320) {
      if (0xfff < local_320 * 2 + 2) {
        if (0x1f < (local_338[0] - *(longlong *)(local_338[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    iVar16 = iVar16 + 1;
    puVar17 = puVar17 + 0x48;
  } while (iVar16 < 0x3e);
  iVar16 = 0;
  puVar17 = (undefined1 *)(param_1 + 0x1174 + (longlong)param_2);
  do {
    FUN_1405c8b00(param_1,local_338,param_2,*puVar17);
    local_3b8[0] = 0;
    local_3b8[1] = 0;
    local_3b8[2] = 0;
    local_3b8[3] = 0;
    lVar3 = -1;
    do {
      lVar3 = lVar3 + 1;
    } while (*(short *)((longlong)iVar16 * 0x78 + 0x119a + param_1 + lVar3 * 2) != 0);
    FUN_14001f2d0(local_3b8);
    puVar10 = (ulonglong *)FUN_140023f10(local_3b8,0,L"Button\t{\t\"",10);
    local_3d8 = *puVar10;
    uStack_3d0 = puVar10[1];
    local_3c8 = puVar10[2];
    uStack_3c0 = puVar10[3];
    puVar10[2] = 0;
    puVar10[3] = 7;
    *(undefined2 *)puVar10 = 0;
    plVar11 = (longlong *)FUN_1400225a0(&local_3d8,&DAT_1406d0938,3);
    local_378 = *plVar11;
    lStack_370 = plVar11[1];
    local_368 = (undefined4)plVar11[2];
    uStack_364 = *(undefined4 *)((longlong)plVar11 + 0x14);
    uStack_360 = (undefined4)plVar11[3];
    uStack_35c = *(undefined4 *)((longlong)plVar11 + 0x1c);
    plVar11[2] = 0;
    plVar11[3] = 7;
    *(undefined2 *)plVar11 = 0;
    FUN_140023d30(local_3b8 + 4,local_368,&local_378);
    plVar11 = (longlong *)FUN_1400225a0(local_3b8 + 4,L"\"\t}\n",4);
    local_358 = (undefined8 ****)*plVar11;
    lStack_350 = plVar11[1];
    local_348 = plVar11[2];
    uStack_340 = plVar11[3];
    plVar11[2] = 0;
    plVar11[3] = 7;
    *(undefined2 *)plVar11 = 0;
    ppppuVar14 = &local_358;
    if (7 < uStack_340) {
      ppppuVar14 = local_358;
    }
    FUN_1400225a0(&local_318,ppppuVar14);
    if (7 < uStack_340) {
      if (0xfff < uStack_340 * 2 + 2) {
        if (0x1f < (ulonglong)((longlong)local_358 + (-8 - (longlong)local_358[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_380) {
      if (0xfff < uStack_380 * 2 + 2) {
        if (0x1f < (local_3b8[4] - *(longlong *)(local_3b8[4] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_388 = 0;
    uStack_380 = 7;
    local_3b8[4] = local_3b8[4] & 0xffffffffffff0000;
    if (7 < CONCAT44(uStack_35c,uStack_360)) {
      if (0xfff < CONCAT44(uStack_35c,uStack_360) * 2 + 2) {
        if (0x1f < (local_378 - *(longlong *)(local_378 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_3c0) {
      if (0xfff < uStack_3c0 * 2 + 2) {
        if (0x1f < (local_3d8 - *(longlong *)(local_3d8 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_3c8 = 0;
    uStack_3c0 = 7;
    local_3d8 = local_3d8 & 0xffffffffffff0000;
    if (7 < local_3b8[3]) {
      if (0xfff < local_3b8[3] * 2 + 2) {
        if (0x1f < (local_3b8[0] - *(longlong *)(local_3b8[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_3b8[2] = 0;
    local_3b8[3] = 7;
    local_3b8[0] = local_3b8[0] & 0xffffffffffff0000;
    if (7 < local_320) {
      if (0xfff < local_320 * 2 + 2) {
        if (0x1f < (local_338[0] - *(longlong *)(local_338[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    iVar16 = iVar16 + 1;
    puVar17 = puVar17 + 0x78;
  } while (iVar16 < 0x3e);
  iVar16 = 0;
  if (0 < *(int *)(param_1 + 0x3830)) {
    lVar3 = 0;
    do {
      FUN_1405c8b00(param_1,local_338,param_2,
                    *(undefined1 *)(*(longlong *)(param_1 + 0x3838) + lVar3 + 4 + (longlong)param_2)
                   );
      local_3b8[0] = 0;
      local_3b8[1] = 0;
      local_3b8[2] = 0;
      local_3b8[3] = 0;
      lVar15 = -1;
      do {
        lVar15 = lVar15 + 1;
      } while (*(short *)((longlong)iVar16 * 0x78 + *(longlong *)(param_1 + 0x3838) + 0x2a +
                         lVar15 * 2) != 0);
      FUN_14001f2d0(local_3b8);
      puVar10 = (ulonglong *)FUN_140023f10(local_3b8,0,L"Button\t{\t\"",10);
      local_3d8 = *puVar10;
      uStack_3d0 = puVar10[1];
      local_3c8 = puVar10[2];
      uStack_3c0 = puVar10[3];
      puVar10[2] = 0;
      puVar10[3] = 7;
      *(undefined2 *)puVar10 = 0;
      plVar11 = (longlong *)FUN_1400225a0(&local_3d8,&DAT_1406d0938,3);
      local_378 = *plVar11;
      lStack_370 = plVar11[1];
      local_368 = (undefined4)plVar11[2];
      uStack_364 = *(undefined4 *)((longlong)plVar11 + 0x14);
      uStack_360 = (undefined4)plVar11[3];
      uStack_35c = *(undefined4 *)((longlong)plVar11 + 0x1c);
      plVar11[2] = 0;
      plVar11[3] = 7;
      *(undefined2 *)plVar11 = 0;
      FUN_140023d30(local_3b8 + 4,local_368,&local_378);
      plVar11 = (longlong *)FUN_1400225a0(local_3b8 + 4,L"\"\t}\n",4);
      local_358 = (undefined8 ****)*plVar11;
      lStack_350 = plVar11[1];
      local_348 = plVar11[2];
      uStack_340 = plVar11[3];
      plVar11[2] = 0;
      plVar11[3] = 7;
      *(undefined2 *)plVar11 = 0;
      ppppuVar14 = &local_358;
      if (7 < uStack_340) {
        ppppuVar14 = local_358;
      }
      FUN_1400225a0(&local_318,ppppuVar14);
      if (7 < uStack_340) {
        if (0xfff < uStack_340 * 2 + 2) {
          if (0x1f < (ulonglong)((longlong)local_358 + (-8 - (longlong)local_358[-1]))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_380) {
        if (0xfff < uStack_380 * 2 + 2) {
          if (0x1f < (local_3b8[4] - *(longlong *)(local_3b8[4] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      local_388 = 0;
      uStack_380 = 7;
      local_3b8[4] = local_3b8[4] & 0xffffffffffff0000;
      if (7 < CONCAT44(uStack_35c,uStack_360)) {
        if (0xfff < CONCAT44(uStack_35c,uStack_360) * 2 + 2) {
          if (0x1f < (local_378 - *(longlong *)(local_378 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_3c0) {
        if (0xfff < uStack_3c0 * 2 + 2) {
          if (0x1f < (local_3d8 - *(longlong *)(local_3d8 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      local_3c8 = 0;
      uStack_3c0 = 7;
      local_3d8 = local_3d8 & 0xffffffffffff0000;
      if (7 < local_3b8[3]) {
        if (0xfff < local_3b8[3] * 2 + 2) {
          if (0x1f < (local_3b8[0] - *(longlong *)(local_3b8[0] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      local_3b8[2] = 0;
      local_3b8[3] = 7;
      local_3b8[0] = local_3b8[0] & 0xffffffffffff0000;
      if (7 < local_320) {
        if (0xfff < local_320 * 2 + 2) {
          if (0x1f < (local_338[0] - *(longlong *)(local_338[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      iVar16 = iVar16 + 1;
      lVar3 = lVar3 + 0x78;
    } while (iVar16 < *(int *)(param_1 + 0x3830));
  }
  FUN_1402542a0(local_3b8 + 4,&local_318);
  FUN_140298870(param_3,local_3b8 + 4);
  if (0xf < uStack_380) {
    if (0xfff < uStack_380 + 1) {
      if (0x1f < (local_3b8[4] - *(longlong *)(local_3b8[4] - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_300) {
    if (0xfff < uStack_300 * 2 + 2) {
      if (0x1f < (local_318 - *(longlong *)(local_318 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1405acc40  FUN_1405acc40  size=3226 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 3226 bytes, 774 instrs, 120 branches; api: FUN_14014aa00; text:
   "SensitivityTurnCamera" "SensitivityTurnShip" "SensitivityVelocity" "SensitivityStereobase"
   "SensitivityTimeScale" "SensitivityExposure"; callers: 2, callees: 13 */

void FUN_1405acc40(undefined8 param_1,int param_2,undefined8 *param_3)

{
  int iVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  byte bVar5;
  byte *pbVar6;
  longlong lVar7;
  longlong lVar8;
  byte *pbVar9;
  longlong lVar10;
  undefined8 uVar11;
  undefined1 auStackY_e18 [32];
  int local_de8 [2];
  ulonglong local_de0;
  undefined8 uStack_dd8;
  undefined8 local_dd0;
  ulonglong uStack_dc8;
  ulonglong local_dc0;
  undefined8 uStack_db8;
  undefined8 local_db0;
  ulonglong uStack_da8;
  longlong local_da0;
  undefined8 uStack_d98;
  undefined8 local_d90;
  ulonglong uStack_d88;
  int local_d78;
  int local_d74 [256];
  int local_974 [256];
  undefined4 local_574;
  char local_174 [256];
  int local_74;
  undefined8 local_6c;
  longlong local_60;
  undefined8 local_58;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_e18;
  lVar10 = (longlong)param_2;
  puVar4 = param_3;
  if (0xf < (ulonglong)param_3[3]) {
    puVar4 = (undefined8 *)*param_3;
  }
  iVar3 = FUN_14013f204(puVar4,0);
  if (iVar3 == -1) {
    return;
  }
  local_d78 = 0;
  local_d74[0] = -1;
  local_974[0] = 0;
  local_574 = 0;
  local_174[0] = '\0';
  local_6c = 0;
  local_60 = 0;
  local_58 = 0;
  cVar2 = FUN_1402c0830(&local_d78,param_3,0);
  if (cVar2 == '\0') goto LAB_1405ad7f3;
  lVar8 = lVar10 * 0x11c8 + DAT_141a06b00;
  uStack_d98 = 0;
  local_d90 = 0;
  uStack_d88 = 7;
  local_da0 = 0;
  uStack_db8 = 0;
  local_db0 = 0;
  uStack_da8 = 7;
  local_dc0 = 0;
  uStack_dd8 = 0;
  local_dd0 = 0;
  uStack_dc8 = 7;
  local_de0 = 0;
  if (local_174[local_74] != '\0') {
    local_d78 = local_974[local_74];
    cVar2 = FUN_1402bf6b0(&local_d78,"SensitivityTurnCamera");
    if (cVar2 != '\0') {
      pbVar6 = (byte *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
      *pbVar6 = 0;
      iVar3 = 0;
      for (; local_d78 < local_6c._4_4_; local_d78 = local_d78 + 1) {
        bVar5 = *(byte *)(local_d78 + local_60);
        if ((bVar5 != 0x20) && (((bVar5 - 9 & 0xfa) != 0 || (bVar5 == 0xe)))) {
          pbVar9 = pbVar6;
          goto LAB_1405acdd8;
        }
      }
    }
  }
LAB_1405ace3f:
  if (local_174[local_74] != '\0') {
    local_d78 = local_974[local_74];
    cVar2 = FUN_1402bf6b0(&local_d78,"SensitivityTurnShip");
    if (cVar2 != '\0') {
      pbVar6 = (byte *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
      *pbVar6 = 0;
      iVar3 = 0;
      for (; local_d78 < local_6c._4_4_; local_d78 = local_d78 + 1) {
        bVar5 = *(byte *)(local_d78 + local_60);
        if ((bVar5 != 0x20) && (((bVar5 - 9 & 0xfa) != 0 || (bVar5 == 0xe)))) {
          pbVar9 = pbVar6;
          goto LAB_1405aced8;
        }
      }
    }
  }
LAB_1405acf3f:
  if (local_174[local_74] != '\0') {
    local_d78 = local_974[local_74];
    cVar2 = FUN_1402bf6b0(&local_d78,"SensitivityVelocity");
    if (cVar2 != '\0') {
      pbVar6 = (byte *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
      *pbVar6 = 0;
      iVar3 = 0;
      for (; local_d78 < local_6c._4_4_; local_d78 = local_d78 + 1) {
        bVar5 = *(byte *)(local_d78 + local_60);
        if ((bVar5 != 0x20) && (((bVar5 - 9 & 0xfa) != 0 || (bVar5 == 0xe)))) {
          pbVar9 = pbVar6;
          goto LAB_1405acfd8;
        }
      }
    }
  }
LAB_1405ad03f:
  if (local_174[local_74] != '\0') {
    local_d78 = local_974[local_74];
    cVar2 = FUN_1402bf6b0(&local_d78,"SensitivityStereobase");
    if (cVar2 != '\0') {
      pbVar6 = (byte *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
      *pbVar6 = 0;
      iVar3 = 0;
      for (; local_d78 < local_6c._4_4_; local_d78 = local_d78 + 1) {
        bVar5 = *(byte *)(local_d78 + local_60);
        if ((bVar5 != 0x20) && (((bVar5 - 9 & 0xfa) != 0 || (bVar5 == 0xe)))) {
          pbVar9 = pbVar6;
          goto LAB_1405ad0d8;
        }
      }
    }
  }
LAB_1405ad13f:
  if (local_174[local_74] != '\0') {
    local_d78 = local_974[local_74];
    cVar2 = FUN_1402bf6b0(&local_d78,"SensitivityTimeScale");
    if (cVar2 != '\0') {
      pbVar6 = (byte *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
      *pbVar6 = 0;
      iVar3 = 0;
      for (; local_d78 < local_6c._4_4_; local_d78 = local_d78 + 1) {
        bVar5 = *(byte *)(local_d78 + local_60);
        if ((bVar5 != 0x20) && (((bVar5 - 9 & 0xfa) != 0 || (bVar5 == 0xe)))) {
          pbVar9 = pbVar6;
          goto LAB_1405ad1d8;
        }
      }
    }
  }
LAB_1405ad23f:
  if (local_174[local_74] != '\0') {
    local_d78 = local_974[local_74];
    cVar2 = FUN_1402bf6b0(&local_d78,"SensitivityExposure");
    if (cVar2 != '\0') {
      pbVar6 = (byte *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
      *pbVar6 = 0;
      iVar3 = 0;
      for (; local_d78 < local_6c._4_4_; local_d78 = local_d78 + 1) {
        bVar5 = *(byte *)(local_d78 + local_60);
        if ((bVar5 != 0x20) && (((bVar5 - 9 & 0xfa) != 0 || (bVar5 == 0xe)))) {
          pbVar9 = pbVar6;
          goto LAB_1405ad2d8;
        }
      }
    }
  }
LAB_1405ad33f:
  if (local_174[local_74] != '\0') {
    local_d78 = local_974[local_74];
    cVar2 = FUN_1402bf6b0(&local_d78,"SensitivityScroll");
    if (cVar2 != '\0') {
      pbVar6 = (byte *)(*(longlong *)ThreadLocalStoragePointer + 0x200);
      *pbVar6 = 0;
      iVar3 = 0;
      for (; local_d78 < local_6c._4_4_; local_d78 = local_d78 + 1) {
        bVar5 = *(byte *)(local_d78 + local_60);
        if ((bVar5 != 0x20) && (((bVar5 - 9 & 0xfa) != 0 || (bVar5 == 0xe)))) {
          pbVar9 = pbVar6;
          goto LAB_1405ad831;
        }
      }
    }
  }
LAB_1405ad3cb:
  local_d78 = local_974[local_74];
  local_74 = local_74 + 1;
  cVar2 = FUN_1402c14c0(&local_d78,"AxisSettings",0);
  iVar3 = local_d78;
  iVar1 = local_74;
  while (local_74 = iVar1, cVar2 != '\0') {
    local_de8[0] = -1;
    if ((((local_174[iVar1] != '\0') && (local_d78 = local_d74[iVar1], -1 < local_d78)) &&
        (FUN_1402bf150(&local_d78,local_de8), -1 < local_de8[0])) &&
       (local_de8[0] < *(int *)(lVar8 + 0x38))) {
      iVar1 = local_de8[0] * 2;
      lVar10 = *(longlong *)(lVar8 + 0x11c0);
      local_de8[0] = iVar1;
      local_d78 = iVar3;
      if (local_174[local_74] != '\0') {
        local_d78 = local_974[local_74];
        cVar2 = FUN_1402bf6b0(&local_d78,"DeadZone");
        if (cVar2 != '\0') {
          FUN_1402bf150(&local_d78,(longlong)iVar1 * 0x20 + 4 + lVar10);
        }
      }
      lVar7 = (longlong)local_de8[0];
      lVar10 = *(longlong *)(lVar8 + 0x11c0);
      if (local_174[local_74] != '\0') {
        local_d78 = local_974[local_74];
        cVar2 = FUN_1402bf6b0(&local_d78,"Differential");
        if (cVar2 != '\0') {
          FUN_1402bf260(&local_d78,lVar7 * 0x20 + lVar10 + 0x18);
        }
      }
      lVar7 = (longlong)local_de8[0];
      lVar10 = *(longlong *)(lVar8 + 0x11c0);
      if (local_174[local_74] != '\0') {
        local_d78 = local_974[local_74];
        cVar2 = FUN_1402bf6b0(&local_d78,"Smooth");
        if (cVar2 != '\0') {
          FUN_1402bf260(&local_d78,lVar7 * 0x20 + lVar10 + 0x19);
        }
      }
      *(undefined4 *)((longlong)(local_de8[0] + 1) * 0x20 + 4 + *(longlong *)(lVar8 + 0x11c0)) =
           *(undefined4 *)((longlong)local_de8[0] * 0x20 + 4 + *(longlong *)(lVar8 + 0x11c0));
      *(undefined1 *)((longlong)(local_de8[0] + 1) * 0x20 + 0x18 + *(longlong *)(lVar8 + 0x11c0)) =
           *(undefined1 *)((longlong)local_de8[0] * 0x20 + 0x18 + *(longlong *)(lVar8 + 0x11c0));
      *(undefined1 *)((longlong)(local_de8[0] + 1) * 0x20 + 0x19 + *(longlong *)(lVar8 + 0x11c0)) =
           *(undefined1 *)((longlong)local_de8[0] * 0x20 + 0x19 + *(longlong *)(lVar8 + 0x11c0));
      iVar3 = local_d78;
    }
    local_d78 = iVar3;
    cVar2 = FUN_1402c14c0(&local_d78,"AxisSettings",0);
    iVar3 = local_d78;
    iVar1 = local_74;
  }
  local_74 = iVar1 + -1;
  local_d78 = local_974[iVar1 + -1];
  local_74 = iVar1;
  cVar2 = FUN_1402c14c0(&local_d78,&DAT_14067e138,0);
  iVar3 = local_74;
  while (cVar2 != '\0') {
    local_74 = iVar3;
    FUN_1402be3b0(&local_d78,&local_da0);
    uVar11 = FUN_1402be3b0(&local_d78,&local_de0);
    FUN_1405c4b30(uVar11,&local_da0,&local_de0);
    cVar2 = FUN_1402c14c0(&local_d78,&DAT_14067e138,0);
    iVar3 = local_74;
  }
  local_74 = iVar3 + -1;
  local_d78 = local_974[iVar3 + -1];
  local_74 = iVar3;
  cVar2 = FUN_1402c14c0(&local_d78,"Button");
  while (cVar2 != '\0') {
    FUN_1402be3b0(&local_d78,&local_da0);
    uVar11 = FUN_1402be3b0(&local_d78,&local_dc0);
    FUN_1405c4890(uVar11,&local_da0);
    cVar2 = FUN_1402c14c0(&local_d78,"Button");
  }
  if (7 < uStack_dc8) {
    if ((0xfff < uStack_dc8 * 2 + 2) && (0x1f < (local_de0 - *(longlong *)(local_de0 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_dd0 = 0;
  uStack_dc8 = 7;
  local_de0 = local_de0 & 0xffffffffffff0000;
  if (7 < uStack_da8) {
    if ((0xfff < uStack_da8 * 2 + 2) && (0x1f < (local_dc0 - *(longlong *)(local_dc0 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_db0 = 0;
  uStack_da8 = 7;
  local_dc0 = local_dc0 & 0xffffffffffff0000;
  if (7 < uStack_d88) {
    if ((0xfff < uStack_d88 * 2 + 2) && (0x1f < (local_da0 - *(longlong *)(local_da0 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
LAB_1405ad7f3:
  if (local_60 != 0) {
    thunk_FUN_14014aa00();
  }
  return;
LAB_1405acdd8:
  if ((bVar5 < 0x30) && ((0x800000002600U >> ((longlong)(char)bVar5 & 0x3fU) & 1) != 0))
  goto LAB_1405ace04;
  *pbVar9 = bVar5;
  iVar3 = iVar3 + 1;
  pbVar9 = pbVar9 + 1;
  local_d78 = local_d78 + 1;
  if ((local_d78 == local_6c._4_4_) || (bVar5 = *(byte *)(local_d78 + local_60), bVar5 == 0x20))
  goto LAB_1405ace04;
  goto LAB_1405acdd8;
LAB_1405ace04:
  if (0x27ff < (ulonglong)(longlong)iVar3) goto LAB_1405ad8c3;
  pbVar6[iVar3] = 0;
  FUN_14002aa90(pbVar6,&DAT_14069165c,&DAT_141a06d70 + lVar10 * 9);
  goto LAB_1405ace3f;
LAB_1405aced8:
  if ((bVar5 < 0x30) && ((0x800000002600U >> ((longlong)(char)bVar5 & 0x3fU) & 1) != 0))
  goto LAB_1405acf04;
  *pbVar9 = bVar5;
  iVar3 = iVar3 + 1;
  pbVar9 = pbVar9 + 1;
  local_d78 = local_d78 + 1;
  if ((local_d78 == local_6c._4_4_) || (bVar5 = *(byte *)(local_d78 + local_60), bVar5 == 0x20))
  goto LAB_1405acf04;
  goto LAB_1405aced8;
LAB_1405acf04:
  if (0x27ff < (ulonglong)(longlong)iVar3) goto LAB_1405ad8c3;
  pbVar6[iVar3] = 0;
  FUN_14002aa90(pbVar6,&DAT_14069165c,&DAT_141a031f0 + lVar10 * 9 + 0xede);
  goto LAB_1405acf3f;
LAB_1405acfd8:
  if ((bVar5 < 0x30) && ((0x800000002600U >> ((longlong)(char)bVar5 & 0x3fU) & 1) != 0))
  goto LAB_1405ad004;
  *pbVar9 = bVar5;
  iVar3 = iVar3 + 1;
  pbVar9 = pbVar9 + 1;
  local_d78 = local_d78 + 1;
  if ((local_d78 == local_6c._4_4_) || (bVar5 = *(byte *)(local_d78 + local_60), bVar5 == 0x20))
  goto LAB_1405ad004;
  goto LAB_1405acfd8;
LAB_1405ad004:
  if (0x27ff < (ulonglong)(longlong)iVar3) goto LAB_1405ad8c3;
  pbVar6[iVar3] = 0;
  FUN_14002aa90(pbVar6,&DAT_14069165c,&DAT_141a031f0 + lVar10 * 9 + 0xee2);
  goto LAB_1405ad03f;
LAB_1405ad0d8:
  if ((bVar5 < 0x30) && ((0x800000002600U >> ((longlong)(char)bVar5 & 0x3fU) & 1) != 0))
  goto LAB_1405ad104;
  *pbVar9 = bVar5;
  iVar3 = iVar3 + 1;
  pbVar9 = pbVar9 + 1;
  local_d78 = local_d78 + 1;
  if ((local_d78 == local_6c._4_4_) || (bVar5 = *(byte *)(local_d78 + local_60), bVar5 == 0x20))
  goto LAB_1405ad104;
  goto LAB_1405ad0d8;
LAB_1405ad104:
  if (0x27ff < (ulonglong)(longlong)iVar3) goto LAB_1405ad8c3;
  pbVar6[iVar3] = 0;
  FUN_14002aa90(pbVar6,&DAT_14069165c,&DAT_141a031f0 + lVar10 * 9 + 0xee3);
  goto LAB_1405ad13f;
LAB_1405ad1d8:
  if ((bVar5 < 0x30) && ((0x800000002600U >> ((longlong)(char)bVar5 & 0x3fU) & 1) != 0))
  goto LAB_1405ad204;
  *pbVar9 = bVar5;
  iVar3 = iVar3 + 1;
  pbVar9 = pbVar9 + 1;
  local_d78 = local_d78 + 1;
  if ((local_d78 == local_6c._4_4_) || (bVar5 = *(byte *)(local_d78 + local_60), bVar5 == 0x20))
  goto LAB_1405ad204;
  goto LAB_1405ad1d8;
LAB_1405ad204:
  if (0x27ff < (ulonglong)(longlong)iVar3) goto LAB_1405ad8c3;
  pbVar6[iVar3] = 0;
  FUN_14002aa90(pbVar6,&DAT_14069165c,&DAT_141a031f0 + lVar10 * 9 + 0xee4);
  goto LAB_1405ad23f;
LAB_1405ad2d8:
  if ((bVar5 < 0x30) && ((0x800000002600U >> ((longlong)(char)bVar5 & 0x3fU) & 1) != 0))
  goto LAB_1405ad304;
  *pbVar9 = bVar5;
  iVar3 = iVar3 + 1;
  pbVar9 = pbVar9 + 1;
  local_d78 = local_d78 + 1;
  if ((local_d78 == local_6c._4_4_) || (bVar5 = *(byte *)(local_d78 + local_60), bVar5 == 0x20))
  goto LAB_1405ad304;
  goto LAB_1405ad2d8;
LAB_1405ad304:
  if (0x27ff < (ulonglong)(longlong)iVar3) goto LAB_1405ad8c3;
  pbVar6[iVar3] = 0;
  FUN_14002aa90(pbVar6,&DAT_14069165c,&DAT_141a031f0 + lVar10 * 9 + 0xee5);
  goto LAB_1405ad33f;
LAB_1405ad831:
  if ((bVar5 < 0x30) && ((0x800000002600U >> ((longlong)(char)bVar5 & 0x3fU) & 1) != 0))
  goto LAB_1405ad85d;
  *pbVar9 = bVar5;
  iVar3 = iVar3 + 1;
  pbVar9 = pbVar9 + 1;
  local_d78 = local_d78 + 1;
  if ((local_d78 == local_6c._4_4_) || (bVar5 = *(byte *)(local_d78 + local_60), bVar5 == 0x20))
  goto LAB_1405ad85d;
  goto LAB_1405ad831;
LAB_1405ad85d:
  if (0x27ff < (ulonglong)(longlong)iVar3) {
LAB_1405ad8c3:
                    /* WARNING: Subroutine does not return */
    FUN_1400ca998();
  }
  pbVar6[iVar3] = 0;
  FUN_14002aa90(pbVar6,&DAT_14069165c,&DAT_141a031f0 + lVar10 * 9 + 0xee6);
  goto LAB_1405ad3cb;
}



/* 1405ad8f0  FUN_1405ad8f0  size=5098 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 5098 bytes, 1177 instrs, 69 branches; api: FUN_14014aa00; text: "Saving
   script "%s" " "  SensitivityRollCamera " "  SensitivityTurnShip   " "  SensitivityRollShip   " "
   SensitivityVelocity   " "  SensitivityStereobase "; callers: 1, callees: 17 */

void FUN_1405ad8f0(undefined1 *param_1)

{
  undefined4 uVar1;
  ulonglong uVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  undefined8 uVar5;
  undefined8 uVar6;
  undefined8 uVar7;
  undefined8 uVar8;
  undefined8 uVar9;
  undefined8 uVar10;
  longlong *plVar11;
  ulonglong *puVar12;
  undefined8 *puVar13;
  undefined8 *****pppppuVar14;
  int iVar15;
  longlong lVar16;
  undefined1 *puVar17;
  longlong lVar18;
  undefined8 extraout_XMM0_Qa;
  undefined1 auStackY_428 [32];
  ulonglong local_3e8;
  ulonglong uStack_3e0;
  ulonglong local_3d8;
  ulonglong uStack_3d0;
  undefined8 *****local_3c8;
  longlong lStack_3c0;
  longlong local_3b8;
  ulonglong uStack_3b0;
  ulonglong local_3a8;
  ulonglong uStack_3a0;
  ulonglong local_398;
  ulonglong uStack_390;
  ulonglong local_388;
  ulonglong uStack_380;
  ulonglong local_378;
  ulonglong uStack_370;
  undefined8 *****local_368;
  ulonglong uStack_360;
  ulonglong local_358;
  ulonglong uStack_350;
  undefined8 *****local_348;
  longlong lStack_340;
  longlong local_338;
  ulonglong uStack_330;
  undefined8 *****local_328;
  longlong lStack_320;
  longlong local_318;
  ulonglong uStack_310;
  longlong local_308;
  longlong lStack_300;
  longlong local_2f8;
  ulonglong uStack_2f0;
  longlong local_2e8 [3];
  ulonglong local_2d0;
  undefined1 local_2c8 [32];
  undefined1 local_2a8 [32];
  undefined1 local_288 [32];
  undefined1 local_268 [32];
  undefined1 local_248 [32];
  undefined1 local_228 [32];
  undefined1 local_208 [32];
  undefined1 local_1e8 [32];
  undefined1 local_1c8 [32];
  undefined1 local_1a8 [32];
  undefined1 local_188 [32];
  undefined1 local_168 [32];
  undefined1 local_148 [32];
  undefined1 local_128 [32];
  undefined1 local_108 [32];
  undefined1 local_e8 [32];
  undefined1 local_c8 [32];
  undefined1 local_a8 [32];
  undefined1 local_88 [32];
  undefined1 local_68 [32];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_428;
  puVar13 = &DAT_140d94f98;
  if (0xf < DAT_140d94fb0) {
    puVar13 = DAT_140d94f98;
  }
  FUN_14029dec0("Saving  script \"%s\"\n",puVar13);
  uVar3 = FUN_140433390(local_68,*(undefined4 *)(param_1 + 0x3b74));
  uVar4 = FUN_140433390(local_88,*(undefined4 *)(param_1 + 0x3b70));
  uVar5 = FUN_140433390(local_a8,*(undefined4 *)(param_1 + 0x3b6c));
  uVar6 = FUN_140433390(local_c8,*(undefined4 *)(param_1 + 0x3b68));
  uVar7 = FUN_140433390(local_e8,*(undefined4 *)(param_1 + 0x3b64));
  uVar8 = FUN_140433390(local_108,*(undefined4 *)(param_1 + 0x3b58));
  uVar9 = FUN_140433390(local_128,*(undefined4 *)(param_1 + 0x3b54));
  FUN_140433390(local_148,*(undefined4 *)(param_1 + 0x3b60));
  uVar10 = FUN_140433390(local_168,*(undefined4 *)(param_1 + 0x3b5c));
  uVar10 = FUN_1400238b0(local_188,L"Keyboard\n{\n\tSensitivityTurnCamera ",uVar10);
  FUN_140025010(local_1a8,uVar10,L"\n\tSensitivityRollCamera ");
  FUN_140023d30(local_1c8);
  plVar11 = (longlong *)FUN_1400225a0(local_1c8,L"\n\tSensitivityTurnShip   ",0x18);
  local_328 = (undefined8 *****)*plVar11;
  lStack_320 = plVar11[1];
  lVar16 = plVar11[2];
  local_318 = plVar11[2];
  uStack_310 = plVar11[3];
  plVar11[2] = 0;
  plVar11[3] = 7;
  *(undefined2 *)plVar11 = 0;
  FUN_140023d30(local_1e8,(int)lVar16,&local_328,uVar9);
  puVar12 = (ulonglong *)FUN_1400225a0(local_1e8,L"\n\tSensitivityRollShip   ",0x18);
  local_3e8 = *puVar12;
  uStack_3e0 = puVar12[1];
  uVar2 = puVar12[2];
  local_3d8 = puVar12[2];
  uStack_3d0 = puVar12[3];
  puVar12[2] = 0;
  puVar12[3] = 7;
  *(undefined2 *)puVar12 = 0;
  FUN_140023d30(local_208,(int)uVar2,&local_3e8,uVar8);
  plVar11 = (longlong *)FUN_1400225a0(local_208,L"\n\tSensitivityVelocity   ",0x18);
  local_3c8 = (undefined8 *****)*plVar11;
  lStack_3c0 = plVar11[1];
  lVar16 = plVar11[2];
  local_3b8 = plVar11[2];
  uStack_3b0 = plVar11[3];
  plVar11[2] = 0;
  plVar11[3] = 7;
  *(undefined2 *)plVar11 = 0;
  FUN_140023d30(local_228,(int)lVar16,&local_3c8,uVar7);
  puVar12 = (ulonglong *)FUN_1400225a0(local_228,L"\n\tSensitivityStereobase ",0x18);
  local_388 = *puVar12;
  uStack_380 = puVar12[1];
  uVar2 = puVar12[2];
  local_378 = puVar12[2];
  uStack_370 = puVar12[3];
  puVar12[2] = 0;
  puVar12[3] = 7;
  *(undefined2 *)puVar12 = 0;
  FUN_140023d30(local_248,(int)uVar2,&local_388,uVar6);
  puVar12 = (ulonglong *)FUN_1400225a0(local_248,L"\n\tSensitivityTimeScale  ",0x18);
  local_3a8 = *puVar12;
  uStack_3a0 = puVar12[1];
  uVar2 = puVar12[2];
  local_398 = puVar12[2];
  uStack_390 = puVar12[3];
  puVar12[2] = 0;
  puVar12[3] = 7;
  *(undefined2 *)puVar12 = 0;
  FUN_140023d30(local_268,(int)uVar2,&local_3a8,uVar5);
  puVar12 = (ulonglong *)FUN_1400225a0(local_268,L"\n\tSensitivityExposure   ",0x18);
  local_368 = (undefined8 *****)*puVar12;
  uStack_360 = puVar12[1];
  uVar2 = puVar12[2];
  local_358 = puVar12[2];
  uStack_350 = puVar12[3];
  puVar12[2] = 0;
  puVar12[3] = 7;
  *(undefined2 *)puVar12 = 0;
  FUN_140023d30(local_288,(int)uVar2,&local_368,uVar4);
  puVar13 = (undefined8 *)FUN_1400225a0(local_288,L"\n\tSensitivityScroll     ",0x18);
  local_348 = (undefined8 *****)*puVar13;
  lStack_340 = puVar13[1];
  uVar1 = *(undefined4 *)(puVar13 + 2);
  local_338 = puVar13[2];
  uStack_330 = puVar13[3];
  puVar13[2] = 0;
  puVar13[3] = 7;
  *(undefined2 *)puVar13 = 0;
  FUN_140023d30(local_2a8,uVar1,&local_348,uVar3);
  plVar11 = (longlong *)FUN_1400225a0(local_2a8,&DAT_140696b0c,2);
  local_308 = *plVar11;
  lStack_300 = plVar11[1];
  local_2f8 = plVar11[2];
  uStack_2f0 = plVar11[3];
  plVar11[2] = 0;
  plVar11[3] = 7;
  *(undefined2 *)plVar11 = 0;
  FUN_14001b890(local_2a8);
  FUN_14001b890(&local_348);
  FUN_14001b890(local_288);
  FUN_14001b890(&local_368);
  FUN_14001b890(local_268);
  FUN_14001b890(&local_3a8);
  FUN_14001b890(local_248);
  FUN_14001b890(&local_388);
  FUN_14001b890(local_228);
  FUN_14001b890(&local_3c8);
  FUN_14001b890(local_208);
  FUN_14001b890(&local_3e8);
  FUN_14001b890(local_1e8);
  FUN_14001b890(&local_328);
  FUN_14001b890(local_1c8);
  FUN_14001b890(local_1a8);
  FUN_14001b890(local_188);
  FUN_14001b890(local_168);
  FUN_14001b890(local_148);
  FUN_14001b890(local_128);
  FUN_14001b890(local_108);
  FUN_14001b890(local_e8);
  FUN_14001b890(local_c8);
  FUN_14001b890(local_a8);
  FUN_14001b890(local_88);
  uVar3 = FUN_14001b890(local_68);
  iVar15 = 0;
  if (0 < *(int *)(param_1 + 0x3830)) {
    lVar16 = 0;
    do {
      uVar3 = FUN_1405c8970(uVar3,local_2c8,
                            *(undefined1 *)(lVar16 + 1 + *(longlong *)(param_1 + 0x3838)),
                            *(undefined1 *)(lVar16 + 3 + *(longlong *)(param_1 + 0x3838)));
      uVar4 = FUN_1405c8970(extraout_XMM0_Qa,local_2e8,
                            *(undefined1 *)(lVar16 + *(longlong *)(param_1 + 0x3838)),
                            *(undefined1 *)(lVar16 + 2 + *(longlong *)(param_1 + 0x3838)));
      local_3a8 = 0;
      uStack_3a0 = 0;
      local_398 = 0;
      uStack_390 = 0;
      lVar18 = -1;
      do {
        lVar18 = lVar18 + 1;
      } while (*(short *)((longlong)iVar15 * 0x78 + *(longlong *)(param_1 + 0x3838) + 0x2a +
                         lVar18 * 2) != 0);
      FUN_14001f2d0(&local_3a8);
      puVar12 = (ulonglong *)FUN_140023f10(&local_3a8,0,L"\tKey\t{\t\"",8);
      local_388 = *puVar12;
      uStack_380 = puVar12[1];
      local_378 = puVar12[2];
      uStack_370 = puVar12[3];
      puVar12[2] = 0;
      puVar12[3] = 7;
      *(undefined2 *)puVar12 = 0;
      plVar11 = (longlong *)FUN_1400225a0(&local_388,&DAT_1406d0938,3);
      local_328 = (undefined8 *****)*plVar11;
      lStack_320 = plVar11[1];
      lVar18 = plVar11[2];
      local_318 = plVar11[2];
      uStack_310 = plVar11[3];
      plVar11[2] = 0;
      plVar11[3] = 7;
      *(undefined2 *)plVar11 = 0;
      FUN_140023d30(&local_368,(int)lVar18,&local_328,uVar4);
      puVar12 = (ulonglong *)FUN_1400225a0(&local_368,&DAT_1406d0938,3);
      local_3e8 = *puVar12;
      uStack_3e0 = puVar12[1];
      uVar2 = puVar12[2];
      local_3d8 = puVar12[2];
      uStack_3d0 = puVar12[3];
      puVar12[2] = 0;
      puVar12[3] = 7;
      *(undefined2 *)puVar12 = 0;
      FUN_140023d30(&local_348,(int)uVar2,&local_3e8,uVar3);
      plVar11 = (longlong *)FUN_1400225a0(&local_348,L"\"\t}\n",4);
      local_3c8 = (undefined8 *****)*plVar11;
      lStack_3c0 = plVar11[1];
      local_3b8 = plVar11[2];
      uStack_3b0 = plVar11[3];
      plVar11[2] = 0;
      plVar11[3] = 7;
      *(undefined2 *)plVar11 = 0;
      pppppuVar14 = &local_3c8;
      if (7 < uStack_3b0) {
        pppppuVar14 = local_3c8;
      }
      FUN_1400225a0(&local_308,pppppuVar14,local_3b8);
      if (7 < uStack_3b0) {
        FUN_14001b830(&local_3c8,local_3c8);
      }
      FUN_14001b890(&local_348);
      if (7 < uStack_3d0) {
        FUN_14001b830(&local_3e8,local_3e8);
      }
      FUN_14001b890(&local_368);
      FUN_14001b890(&local_328);
      FUN_14001b890(&local_388);
      FUN_14001b890(&local_3a8);
      FUN_14001b890(local_2e8);
      uVar3 = FUN_14001b890(local_2c8);
      iVar15 = iVar15 + 1;
      lVar16 = lVar16 + 0x78;
    } while (iVar15 < *(int *)(param_1 + 0x3830));
  }
  iVar15 = 0;
  puVar17 = param_1 + 0x1171;
  do {
    uVar3 = FUN_1405c8970(uVar3,local_2e8,*puVar17,puVar17[2]);
    uVar3 = FUN_1405c8970(uVar3,&local_368,puVar17[-1],puVar17[1]);
    local_3c8 = (undefined8 *****)0x0;
    lStack_3c0 = 0;
    local_3b8 = 0;
    uStack_3b0 = 0;
    lVar16 = -1;
    do {
      lVar16 = lVar16 + 1;
    } while (*(short *)(param_1 + lVar16 * 2 + (longlong)iVar15 * 0x78 + 0x119a) != 0);
    FUN_14001f2d0(&local_3c8);
    puVar12 = (ulonglong *)FUN_140023f10(&local_3c8,0,L"\tKey\t{\t\"",8);
    local_3e8 = *puVar12;
    uStack_3e0 = puVar12[1];
    local_3d8 = puVar12[2];
    uStack_3d0 = puVar12[3];
    puVar12[2] = 0;
    puVar12[3] = 7;
    *(undefined2 *)puVar12 = 0;
    puVar12 = (ulonglong *)FUN_1400225a0(&local_3e8,&DAT_1406d0938,3);
    local_3a8 = *puVar12;
    uStack_3a0 = puVar12[1];
    uVar2 = puVar12[2];
    local_398 = puVar12[2];
    uStack_390 = puVar12[3];
    puVar12[2] = 0;
    puVar12[3] = 7;
    *(undefined2 *)puVar12 = 0;
    FUN_140023d30(local_2c8,(int)uVar2,&local_3a8,uVar3);
    puVar12 = (ulonglong *)FUN_1400225a0(local_2c8,&DAT_1406d0938,3);
    local_388 = *puVar12;
    uStack_380 = puVar12[1];
    uVar2 = puVar12[2];
    local_378 = puVar12[2];
    uStack_370 = puVar12[3];
    puVar12[2] = 0;
    puVar12[3] = 7;
    *(undefined2 *)puVar12 = 0;
    FUN_140023d30(&local_348,(int)uVar2,&local_388);
    plVar11 = (longlong *)FUN_1400225a0(&local_348,L"\"\t}\n",4);
    local_328 = (undefined8 *****)*plVar11;
    lStack_320 = plVar11[1];
    local_318 = plVar11[2];
    uStack_310 = plVar11[3];
    plVar11[2] = 0;
    plVar11[3] = 7;
    *(undefined2 *)plVar11 = 0;
    pppppuVar14 = &local_328;
    if (7 < uStack_310) {
      pppppuVar14 = local_328;
    }
    FUN_1400225a0(&local_308,pppppuVar14,local_318);
    FUN_14001b890(&local_328);
    FUN_14001b890(&local_348);
    if (7 < uStack_370) {
      FUN_14001b830(&local_388,local_388);
    }
    uVar3 = FUN_14001b890(local_2c8);
    if (7 < uStack_390) {
      if (0xfff < uStack_390 * 2 + 2) {
        if (0x1f < (local_3a8 - *(longlong *)(local_3a8 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      uVar3 = thunk_FUN_14014aa00();
    }
    if (7 < uStack_3d0) {
      if (0xfff < uStack_3d0 * 2 + 2) {
        if (0x1f < (local_3e8 - *(longlong *)(local_3e8 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      uVar3 = thunk_FUN_14014aa00();
    }
    local_3d8 = 0;
    uStack_3d0 = 7;
    local_3e8 = local_3e8 & 0xffffffffffff0000;
    if (7 < uStack_3b0) {
      if (0xfff < uStack_3b0 * 2 + 2) {
        if (0x1f < (ulonglong)((longlong)local_3c8 + (-8 - (longlong)local_3c8[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      uVar3 = thunk_FUN_14014aa00();
    }
    local_3b8 = 0;
    uStack_3b0 = 7;
    local_3c8 = (undefined8 *****)((ulonglong)local_3c8 & 0xffffffffffff0000);
    if (7 < uStack_350) {
      if (0xfff < uStack_350 * 2 + 2) {
        if (0x1f < (ulonglong)((longlong)local_368 + (-8 - (longlong)local_368[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      uVar3 = thunk_FUN_14014aa00();
    }
    local_358 = 0;
    uStack_350 = 7;
    local_368 = (undefined8 *****)((ulonglong)local_368 & 0xffffffffffff0000);
    if (7 < local_2d0) {
      if (0xfff < local_2d0 * 2 + 2) {
        if (0x1f < (local_2e8[0] - *(longlong *)(local_2e8[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      uVar3 = thunk_FUN_14014aa00();
    }
    iVar15 = iVar15 + 1;
    puVar17 = puVar17 + 0x78;
  } while (iVar15 < 0x3e);
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",
                (double)*(float *)(param_1 + 0x3b30));
  local_3a8 = 0;
  uStack_3a0 = 0;
  local_398 = 0;
  uStack_390 = 0;
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar16 * 2) != 0);
  FUN_14001f2d0(&local_3a8);
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,L"%1.5g",
                (double)*(float *)(param_1 + 0x3b38));
  local_3c8 = (undefined8 *****)0x0;
  lStack_3c0 = 0;
  local_3b8 = 0;
  uStack_3b0 = 0;
  lVar16 = -1;
  do {
    lVar16 = lVar16 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar16 * 2) != 0);
  FUN_14001f2d0(&local_3c8);
  puVar12 = (ulonglong *)FUN_140023f10(&local_3c8,0,L"}\n\nMouse\n{\n\tSensitivityTurnCamera ",0x22)
  ;
  local_3e8 = *puVar12;
  uStack_3e0 = puVar12[1];
  local_3d8 = puVar12[2];
  uStack_3d0 = puVar12[3];
  puVar12[2] = 0;
  puVar12[3] = 7;
  *(undefined2 *)puVar12 = 0;
  puVar13 = (undefined8 *)FUN_1400225a0(&local_3e8,L"\n\tSensitivityTurnShip   ",0x18);
  local_348 = (undefined8 *****)*puVar13;
  lStack_340 = puVar13[1];
  lVar16 = puVar13[2];
  local_338 = puVar13[2];
  uStack_330 = puVar13[3];
  puVar13[2] = 0;
  puVar13[3] = 7;
  *(undefined2 *)puVar13 = 0;
  FUN_140023d30(&local_388,(int)lVar16,&local_348);
  plVar11 = (longlong *)FUN_1400225a0(&local_388,&DAT_140696b0c,2);
  local_368 = (undefined8 *****)*plVar11;
  uStack_360 = plVar11[1];
  local_358 = plVar11[2];
  uStack_350 = plVar11[3];
  plVar11[2] = 0;
  plVar11[3] = 7;
  *(undefined2 *)plVar11 = 0;
  pppppuVar14 = &local_368;
  if (7 < uStack_350) {
    pppppuVar14 = local_368;
  }
  FUN_1400225a0(&local_308,pppppuVar14);
  if (7 < uStack_350) {
    if (0xfff < uStack_350 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_368 + (-8 - (longlong)local_368[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_370) {
    if (0xfff < uStack_370 * 2 + 2) {
      if (0x1f < (local_388 - *(longlong *)(local_388 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_378 = 0;
  uStack_370 = 7;
  local_388 = local_388 & 0xffffffffffff0000;
  if (7 < uStack_330) {
    if (0xfff < uStack_330 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_348 + (-8 - (longlong)local_348[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_3d0) {
    if (0xfff < uStack_3d0 * 2 + 2) {
      if (0x1f < (local_3e8 - *(longlong *)(local_3e8 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_3d8 = 0;
  uStack_3d0 = 7;
  local_3e8 = local_3e8 & 0xffffffffffff0000;
  if (7 < uStack_3b0) {
    if (0xfff < uStack_3b0 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_3c8 + (-8 - (longlong)local_3c8[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  local_3b8 = 0;
  uStack_3b0 = 7;
  local_3c8 = (undefined8 *****)((ulonglong)local_3c8 & 0xffffffffffff0000);
  if (7 < uStack_390) {
    if (0xfff < uStack_390 * 2 + 2) {
      if (0x1f < (local_3a8 - *(longlong *)(local_3a8 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  iVar15 = 0;
  puVar17 = param_1;
  do {
    FUN_1405c8e20(param_1,local_2e8,0xffffffff,*puVar17);
    local_3c8 = (undefined8 *****)0x0;
    lStack_3c0 = 0;
    local_3b8 = 0;
    uStack_3b0 = 0;
    lVar16 = -1;
    do {
      lVar16 = lVar16 + 1;
    } while (*(short *)(param_1 + lVar16 * 2 + (longlong)iVar15 * 0x48 + 0xe) != 0);
    FUN_14001f2d0(&local_3c8);
    puVar12 = (ulonglong *)FUN_140023f10(&local_3c8,0,L"\tAxis\t{\t\"",9);
    local_3e8 = *puVar12;
    uStack_3e0 = puVar12[1];
    local_3d8 = puVar12[2];
    uStack_3d0 = puVar12[3];
    puVar12[2] = 0;
    puVar12[3] = 7;
    *(undefined2 *)puVar12 = 0;
    puVar13 = (undefined8 *)FUN_1400225a0(&local_3e8,&DAT_1406d0938,3);
    local_368 = (undefined8 *****)*puVar13;
    uStack_360 = puVar13[1];
    lVar16 = puVar13[2];
    local_358 = puVar13[2];
    uStack_350 = puVar13[3];
    puVar13[2] = 0;
    puVar13[3] = 7;
    *(undefined2 *)puVar13 = 0;
    FUN_140023d30(&local_3a8,(int)lVar16,&local_368);
    plVar11 = (longlong *)FUN_1400225a0(&local_3a8,L"\"\t}\n",4);
    local_348 = (undefined8 *****)*plVar11;
    lStack_340 = plVar11[1];
    local_338 = plVar11[2];
    uStack_330 = plVar11[3];
    plVar11[2] = 0;
    plVar11[3] = 7;
    *(undefined2 *)plVar11 = 0;
    pppppuVar14 = &local_348;
    if (7 < uStack_330) {
      pppppuVar14 = local_348;
    }
    FUN_1400225a0(&local_308,pppppuVar14);
    if (7 < uStack_330) {
      if (0xfff < uStack_330 * 2 + 2) {
        if (0x1f < (ulonglong)((longlong)local_348 + (-8 - (longlong)local_348[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_390) {
      if (0xfff < uStack_390 * 2 + 2) {
        if (0x1f < (local_3a8 - *(longlong *)(local_3a8 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_398 = 0;
    uStack_390 = 7;
    local_3a8 = local_3a8 & 0xffffffffffff0000;
    if (7 < uStack_350) {
      if (0xfff < uStack_350 * 2 + 2) {
        if (0x1f < (ulonglong)((longlong)local_368 + (-8 - (longlong)local_368[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_3d0) {
      if (0xfff < uStack_3d0 * 2 + 2) {
        if (0x1f < (local_3e8 - *(longlong *)(local_3e8 - 8)) - 8) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_3d8 = 0;
    uStack_3d0 = 7;
    local_3e8 = local_3e8 & 0xffffffffffff0000;
    if (7 < uStack_3b0) {
      if (0xfff < uStack_3b0 * 2 + 2) {
        if (0x1f < (ulonglong)((longlong)local_3c8 + (-8 - (longlong)local_3c8[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_3b8 = 0;
    uStack_3b0 = 7;
    local_3c8 = (undefined8 *****)((ulonglong)local_3c8 & 0xffffffffffff0000);
    if (7 < local_2d0) {
      if (0xfff < local_2d0 * 2 + 2) {
        if (0x1f < (local_2e8[0] - *(longlong *)(local_2e8[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    iVar15 = iVar15 + 1;
    puVar17 = puVar17 + 0x48;
  } while (iVar15 < 0x3e);
  FUN_1400225a0(&local_308,&DAT_1406d09bc,2);
  FUN_1402542a0(&local_328,&local_308);
  FUN_140298870(&DAT_140d94f98,&local_328);
  if (0xf < uStack_310) {
    if (0xfff < uStack_310 + 1) {
      if (0x1f < (ulonglong)((longlong)local_328 + (-8 - (longlong)local_328[-1]))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  if (7 < uStack_2f0) {
    if (0xfff < uStack_2f0 * 2 + 2) {
      if (0x1f < (local_308 - *(longlong *)(local_308 + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1405aed00  FUN_1405aed00  size=2884 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2884 bytes, 654 instrs, 89 branches; api: FUN_14014aa00; text: "Keyboard"
   "SensitivityTurnCamera" "SensitivityRollCamera" "SensitivityTurnShip" "SensitivityRollShip"
   "SensitivityVelocity"; callers: 1, callees: 11 */

void FUN_1405aed00(void)

{
  short sVar1;
  short sVar2;
  char cVar3;
  int iVar4;
  undefined8 *puVar5;
  short ****ppppsVar6;
  undefined1 *puVar7;
  ulonglong uVar8;
  ulonglong uVar9;
  longlong lVar10;
  uint uVar11;
  ulonglong uVar12;
  longlong lVar13;
  short ****ppppsVar14;
  ulonglong uVar15;
  undefined4 uVar16;
  undefined4 extraout_XMM0_Da;
  undefined1 auStackY_e28 [32];
  undefined1 local_df8;
  undefined1 local_df7 [7];
  short ****local_df0;
  undefined8 uStack_de8;
  undefined8 local_de0;
  ulonglong uStack_dd8;
  ulonglong local_dd0;
  undefined8 uStack_dc8;
  longlong local_dc0;
  ulonglong local_db8;
  longlong local_db0;
  undefined8 uStack_da8;
  longlong local_da0;
  ulonglong local_d98;
  longlong local_d90;
  undefined8 uStack_d88;
  longlong local_d80;
  ulonglong local_d78;
  undefined4 local_d68;
  undefined4 local_d64;
  undefined4 auStack_968 [257];
  undefined4 local_564;
  char local_164 [256];
  int local_64;
  undefined8 local_5c;
  longlong local_50;
  undefined8 local_48;
  ulonglong local_38;
  
  local_38 = DAT_140759980 ^ (ulonglong)auStackY_e28;
  puVar5 = &DAT_140d94f98;
  if (0xf < DAT_140d94fb0) {
    puVar5 = DAT_140d94f98;
  }
  iVar4 = FUN_14013f204(puVar5,0);
  if (iVar4 != -1) {
    local_d68 = 0;
    local_d64 = 0xffffffff;
    auStack_968[1] = 0;
    local_564 = 0;
    local_164[0] = '\0';
    local_5c = 0;
    local_50 = 0;
    local_48 = 0;
    cVar3 = FUN_1402c0830(&local_d68,&DAT_140d94f98);
    if (cVar3 != '\0') {
      uStack_de8 = 0;
      local_de0 = 0;
      uStack_dd8 = 7;
      local_df0 = (short ****)0x0;
      uStack_d88 = 0;
      local_d80 = 0;
      local_d78 = 7;
      local_d90 = 0;
      uStack_da8 = 0;
      local_da0 = 0;
      local_d98 = 7;
      local_db0 = 0;
      uStack_dc8 = 0;
      local_dc0 = 0;
      local_db8 = 7;
      local_dd0 = 0;
      local_64 = 0;
      local_d68 = 0;
      local_d64 = 0xffffffff;
      auStack_968[1] = 0;
      local_564 = local_5c._4_4_;
      local_164[0] = '\x01';
      cVar3 = FUN_1402c14c0(&local_d68,"Keyboard");
      uVar8 = 7;
      uVar9 = 7;
      ppppsVar14 = local_df0;
      uVar15 = uStack_dd8;
      if (cVar3 != '\0') {
        do {
          if (local_164[local_64] != '\0') {
            local_d68 = auStack_968[(longlong)local_64 + 1];
            cVar3 = FUN_1402bf6b0(&local_d68,"SensitivityTurnCamera");
            if (cVar3 != '\0') {
              FUN_1402bf040(&local_d68,&DAT_141a06d4c);
            }
          }
          if (local_164[local_64] != '\0') {
            local_d68 = auStack_968[(longlong)local_64 + 1];
            cVar3 = FUN_1402bf6b0(&local_d68,"SensitivityRollCamera");
            if (cVar3 != '\0') {
              FUN_1402bf040(&local_d68,&DAT_141a06d50);
            }
          }
          if (local_164[local_64] != '\0') {
            local_d68 = auStack_968[(longlong)local_64 + 1];
            cVar3 = FUN_1402bf6b0(&local_d68,"SensitivityTurnShip");
            if (cVar3 != '\0') {
              FUN_1402bf040(&local_d68,&DAT_141a06d44);
            }
          }
          if (local_164[local_64] != '\0') {
            local_d68 = auStack_968[(longlong)local_64 + 1];
            cVar3 = FUN_1402bf6b0(&local_d68,"SensitivityRollShip");
            if (cVar3 != '\0') {
              FUN_1402bf040(&local_d68,&DAT_141a06d48);
            }
          }
          if (local_164[local_64] != '\0') {
            local_d68 = auStack_968[(longlong)local_64 + 1];
            cVar3 = FUN_1402bf6b0(&local_d68,"SensitivityVelocity");
            if (cVar3 != '\0') {
              FUN_1402bf040(&local_d68,&DAT_141a06d54);
            }
          }
          if (local_164[local_64] != '\0') {
            local_d68 = auStack_968[(longlong)local_64 + 1];
            cVar3 = FUN_1402bf6b0(&local_d68,"SensitivityStereobase");
            if (cVar3 != '\0') {
              FUN_1402bf040(&local_d68,&DAT_141a06d58);
            }
          }
          if (local_164[local_64] != '\0') {
            local_d68 = auStack_968[(longlong)local_64 + 1];
            cVar3 = FUN_1402bf6b0(&local_d68,"SensitivityTimeScale");
            if (cVar3 != '\0') {
              FUN_1402bf040(&local_d68,&DAT_141a06d5c);
            }
          }
          if (local_164[local_64] != '\0') {
            local_d68 = auStack_968[(longlong)local_64 + 1];
            cVar3 = FUN_1402bf6b0(&local_d68,"SensitivityExposure");
            if (cVar3 != '\0') {
              FUN_1402bf040(&local_d68,&DAT_141a06d60);
            }
          }
          if (local_164[local_64] != '\0') {
            local_d68 = auStack_968[(longlong)local_64 + 1];
            cVar3 = FUN_1402bf6b0(&local_d68,"SensitivityScroll");
            if (cVar3 != '\0') {
              FUN_1402bf040(&local_d68,&DAT_141a06d64);
            }
          }
          local_d68 = auStack_968[(longlong)local_64 + 1];
          local_64 = local_64 + 1;
          cVar3 = FUN_1402c14c0(&local_d68,&DAT_1406d0714);
          while (cVar3 != '\0') {
            FUN_1402be3b0(&local_d68,&local_df0);
            FUN_1402be3b0(&local_d68,&local_d90);
            uVar16 = FUN_1402be3b0(&local_d68,&local_db0);
            uVar15 = uStack_dd8;
            ppppsVar14 = local_df0;
            local_df8 = 0;
            local_df7[0] = 0;
            if ((local_d80 == 0) ||
               (cVar3 = FUN_1405b52c0(uVar16,&local_d90,&local_df8,local_df7),
               uVar16 = extraout_XMM0_Da, cVar3 != '\0')) {
              uVar8 = 0;
              lVar13 = 0;
              do {
                ppppsVar6 = (short ****)&local_df0;
                if (7 < uVar15) {
                  ppppsVar6 = ppppsVar14;
                }
                lVar10 = uVar8 * 0x78 - (longlong)ppppsVar6;
                do {
                  sVar1 = *(short *)ppppsVar6;
                  sVar2 = *(short *)((longlong)ppppsVar6 + (longlong)&DAT_141a0438a + lVar10);
                  if (sVar1 != sVar2) break;
                  ppppsVar6 = (short ****)((longlong)ppppsVar6 + 2);
                } while (sVar2 != 0);
                if (sVar1 == sVar2) {
                  lVar13 = lVar13 * 0x78;
                  (&DAT_141a04360)[lVar13] = local_df8;
                  (&DAT_141a04362)[lVar13] = local_df7[0];
                  if (((&DAT_141a04388)[lVar13] & 1) == 0) {
                    (&DAT_141a04388)[lVar13] = (&DAT_141a04388)[lVar13] | 1;
                  }
                  else {
                    uVar16 = FUN_14029dfe0("seController::SetKeyBind(): Key \"%S\" is already bound\n"
                                           ,&DAT_141a0438a + uVar8 * 0x3c);
                  }
                  goto LAB_1405af294;
                }
                uVar11 = (int)uVar8 + 1;
                uVar8 = (ulonglong)uVar11;
                lVar13 = lVar13 + 1;
              } while ((int)uVar11 < 0x3e);
              iVar4 = 0;
              lVar13 = 0;
              if (0 < DAT_141a06a20) {
                do {
                  ppppsVar6 = (short ****)&local_df0;
                  if (7 < uVar15) {
                    ppppsVar6 = ppppsVar14;
                  }
                  lVar10 = (DAT_141a06a28 + 0x2a + (longlong)iVar4 * 0x78) - (longlong)ppppsVar6;
                  do {
                    sVar1 = *(short *)ppppsVar6;
                    sVar2 = *(short *)((longlong)ppppsVar6 + lVar10);
                    if (sVar1 != sVar2) break;
                    ppppsVar6 = (short ****)((longlong)ppppsVar6 + 2);
                  } while (sVar2 != 0);
                  if (sVar1 == sVar2) {
                    puVar7 = (undefined1 *)(lVar13 * 0x78 + DAT_141a06a28);
                    *puVar7 = local_df8;
                    puVar7[2] = local_df7[0];
                    if ((puVar7[0x28] & 1) == 0) {
                      puVar7[0x28] = puVar7[0x28] | 1;
                    }
                    else {
                      uVar16 = FUN_14029dfe0("seController::SetKeyBind(): Key \"%S\" is already bound\n"
                                             ,DAT_141a06a28 + 0x2a + (longlong)iVar4 * 0x78);
                    }
                    break;
                  }
                  iVar4 = iVar4 + 1;
                  lVar13 = lVar13 + 1;
                } while (iVar4 < DAT_141a06a20);
              }
            }
LAB_1405af294:
            local_df7[0] = 0;
            local_df8 = 0;
            if ((local_da0 == 0) || (cVar3 = FUN_1405b52c0(uVar16,&local_db0), cVar3 != '\0')) {
              uVar8 = 0;
              lVar13 = 0;
              do {
                ppppsVar6 = (short ****)&local_df0;
                if (7 < uVar15) {
                  ppppsVar6 = ppppsVar14;
                }
                lVar10 = uVar8 * 0x78 - (longlong)ppppsVar6;
                do {
                  sVar1 = *(short *)ppppsVar6;
                  sVar2 = *(short *)((longlong)ppppsVar6 + (longlong)&DAT_141a0438a + lVar10);
                  if (sVar1 != sVar2) break;
                  ppppsVar6 = (short ****)((longlong)ppppsVar6 + 2);
                } while (sVar2 != 0);
                if (sVar1 == sVar2) {
                  lVar13 = lVar13 * 0x78;
                  (&DAT_141a04361)[lVar13] = local_df7[0];
                  (&DAT_141a04363)[lVar13] = local_df8;
                  if (((&DAT_141a04388)[lVar13] & 2) == 0) {
                    (&DAT_141a04388)[lVar13] = (&DAT_141a04388)[lVar13] | 2;
                  }
                  else {
                    FUN_14029dfe0("seController::SetKeyBind(): Key \"%S\" is already bound\n",
                                  &DAT_141a0438a + uVar8 * 0x3c);
                  }
                  goto LAB_1405af41c;
                }
                uVar11 = (int)uVar8 + 1;
                uVar8 = (ulonglong)uVar11;
                lVar13 = lVar13 + 1;
              } while ((int)uVar11 < 0x3e);
              iVar4 = 0;
              lVar13 = 0;
              if (0 < DAT_141a06a20) {
                do {
                  ppppsVar6 = (short ****)&local_df0;
                  if (7 < uVar15) {
                    ppppsVar6 = ppppsVar14;
                  }
                  lVar10 = (DAT_141a06a28 + 0x2a + (longlong)iVar4 * 0x78) - (longlong)ppppsVar6;
                  do {
                    sVar1 = *(short *)ppppsVar6;
                    sVar2 = *(short *)((longlong)ppppsVar6 + lVar10);
                    if (sVar1 != sVar2) break;
                    ppppsVar6 = (short ****)((longlong)ppppsVar6 + 2);
                  } while (sVar2 != 0);
                  if (sVar1 == sVar2) {
                    lVar13 = lVar13 * 0x78 + DAT_141a06a28;
                    *(undefined1 *)(lVar13 + 1) = local_df7[0];
                    *(undefined1 *)(lVar13 + 3) = local_df8;
                    if ((*(byte *)(lVar13 + 0x28) & 2) == 0) {
                      *(byte *)(lVar13 + 0x28) = *(byte *)(lVar13 + 0x28) | 2;
                    }
                    else {
                      FUN_14029dfe0("seController::SetKeyBind(): Key \"%S\" is already bound\n",
                                    DAT_141a06a28 + 0x2a + (longlong)iVar4 * 0x78);
                    }
                    break;
                  }
                  iVar4 = iVar4 + 1;
                  lVar13 = lVar13 + 1;
                } while (iVar4 < DAT_141a06a20);
              }
            }
LAB_1405af41c:
            cVar3 = FUN_1402c14c0(&local_d68,&DAT_1406d0714);
          }
          lVar13 = (longlong)local_64;
          local_64 = local_64 + -1;
          local_d68 = auStack_968[lVar13];
          cVar3 = FUN_1402c14c0(&local_d68,"Keyboard");
        } while (cVar3 != '\0');
        uVar8 = local_d78;
        uVar9 = local_d98;
      }
      local_64 = 0;
      local_d68 = 0;
      local_d64 = 0xffffffff;
      auStack_968[1] = 0;
      local_564 = local_5c._4_4_;
      local_164[0] = '\x01';
      cVar3 = FUN_1402c14c0(&local_d68,"Mouse");
      while (cVar3 != '\0') {
        if (local_164[local_64] != '\0') {
          local_d68 = auStack_968[(longlong)local_64 + 1];
          cVar3 = FUN_1402bf6b0(&local_d68,"SensitivityTurnCamera");
          if (cVar3 != '\0') {
            FUN_1402bf040(&local_d68,&DAT_141a06d28);
          }
        }
        if (local_164[local_64] != '\0') {
          local_d68 = auStack_968[(longlong)local_64 + 1];
          cVar3 = FUN_1402bf6b0(&local_d68,"SensitivityTurnShip");
          if (cVar3 != '\0') {
            FUN_1402bf040(&local_d68,&DAT_141a06d20);
          }
        }
        local_d68 = auStack_968[(longlong)local_64 + 1];
        local_64 = local_64 + 1;
        cVar3 = FUN_1402c14c0(&local_d68,&DAT_14067e138);
        while (cVar3 != '\0') {
          FUN_1402be3b0(&local_d68,&local_df0);
          uVar16 = FUN_1402be3b0(&local_d68,&local_dd0);
          uVar15 = uStack_dd8;
          ppppsVar14 = local_df0;
          if (-1 < DAT_141a06af0) {
            cVar3 = FUN_1405b4c00(uVar16,0xffffffff);
            if ((cVar3 != '\0') || (local_dc0 == 0)) {
              uVar12 = 0;
              lVar13 = 0;
              do {
                ppppsVar6 = (short ****)&local_df0;
                if (7 < uVar15) {
                  ppppsVar6 = ppppsVar14;
                }
                lVar10 = (uVar12 * 0x48 + 0x141a031fe) - (longlong)ppppsVar6;
                do {
                  sVar1 = *(short *)ppppsVar6;
                  sVar2 = *(short *)((longlong)ppppsVar6 + lVar10);
                  if (sVar1 != sVar2) break;
                  ppppsVar6 = (short ****)((longlong)ppppsVar6 + 2);
                } while (sVar2 != 0);
                if (sVar1 == sVar2) {
                  lVar10 = lVar13 * 0x48;
                  (&DAT_141a031f0)[lVar13 * 0x12] = (int)cVar3;
                  (&DAT_141a031f4)[lVar10] = 0;
                  if (*(char *)((longlong)&DAT_141a031f8 + lVar10 + 5) == '\0') {
                    *(undefined1 *)((longlong)&DAT_141a031f8 + lVar10 + 5) = 1;
                  }
                  else {
                    FUN_14029dfe0("seController::SetAxisBind(): Mouse axis \"%S\" is already bound\n"
                                  ,uVar12 * 0x48 + 0x141a031fe);
                  }
                  break;
                }
                uVar11 = (int)uVar12 + 1;
                uVar12 = (ulonglong)uVar11;
                lVar13 = lVar13 + 1;
              } while ((int)uVar11 < 0x3e);
            }
          }
          cVar3 = FUN_1402c14c0(&local_d68,&DAT_14067e138);
        }
        lVar13 = (longlong)local_64;
        local_64 = local_64 + -1;
        local_d68 = auStack_968[lVar13];
        cVar3 = FUN_1402c14c0(&local_d68,"Mouse");
      }
      if (7 < local_db8) {
        if ((0xfff < local_db8 * 2 + 2) && (0x1f < (local_dd0 - *(longlong *)(local_dd0 - 8)) - 8))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_dc0 = 0;
      local_db8 = 7;
      local_dd0 = local_dd0 & 0xffffffffffff0000;
      if (7 < uVar9) {
        if ((0xfff < uVar9 * 2 + 2) && (0x1f < (local_db0 - *(longlong *)(local_db0 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uVar8) {
        if ((0xfff < uVar8 * 2 + 2) && (0x1f < (local_d90 - *(longlong *)(local_d90 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uVar15) {
        ppppsVar6 = ppppsVar14;
        if ((0xfff < uVar15 * 2 + 2) &&
           (ppppsVar6 = (short ****)ppppsVar14[-1],
           0x1f < (ulonglong)((longlong)ppppsVar14 + (-8 - (longlong)ppppsVar6)))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00(ppppsVar6);
      }
    }
    if (local_50 != 0) {
      thunk_FUN_14014aa00();
    }
  }
  return;
}



/* 1405af850  FUN_1405af850  size=1221 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 1221 bytes, 293 instrs, 33 branches; api: FUN_14014aa00; text:
   "def_xbox360_controller.cfg" "def_generic_controller.cfg"; callers: 1, callees: 10 */

void FUN_1405af850(void)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  undefined4 *puVar4;
  undefined8 *puVar5;
  char *pcVar6;
  ulonglong uVar7;
  ulonglong uVar8;
  undefined8 *puVar9;
  int iVar10;
  undefined4 extraout_XMM0_Da;
  undefined4 uVar11;
  undefined4 extraout_XMM0_Da_00;
  undefined1 auStackY_f8 [32];
  longlong local_c8;
  char local_c0 [32];
  char local_a0 [32];
  undefined4 local_80;
  undefined4 uStack_7c;
  undefined4 uStack_78;
  undefined4 uStack_74;
  ulonglong local_70;
  ulonglong uStack_68;
  undefined8 local_60;
  undefined8 uStack_58;
  ulonglong local_50;
  ulonglong uStack_48;
  ulonglong local_40;
  
  local_40 = DAT_140759980 ^ (ulonglong)auStackY_f8;
  FUN_1405aed00();
  builtin_strncpy(local_c0,"def_xbox360_controller.cfg",0x1b);
  builtin_strncpy(local_a0,"def_generic_controller.cfg",0x1b);
  iVar10 = 0;
  if (0 < DAT_141a06af0) {
    local_c8 = 0;
    do {
      FUN_1405b00f0(&DAT_141a031f0,&local_80,iVar10);
      puVar4 = &local_80;
      if (0xf < uStack_68) {
        puVar4 = (undefined4 *)CONCAT44(uStack_7c,local_80);
      }
      iVar3 = FUN_14013f204(puVar4,0);
      uVar11 = extraout_XMM0_Da;
      if (iVar3 == -1) {
        puVar4 = (undefined4 *)FUN_1405afd20(extraout_XMM0_Da,&local_60);
        if (&local_80 != puVar4) {
          if (0xf < uStack_68) {
            if ((0xfff < uStack_68 + 1) &&
               (0x1f < (CONCAT44(uStack_7c,local_80) -
                       *(longlong *)(CONCAT44(uStack_7c,local_80) + -8)) - 8U)) goto LAB_1405afce7;
            thunk_FUN_14014aa00();
          }
          local_80 = *puVar4;
          uStack_7c = puVar4[1];
          uStack_78 = puVar4[2];
          uStack_74 = puVar4[3];
          local_70 = *(ulonglong *)(puVar4 + 4);
          uStack_68 = *(ulonglong *)(puVar4 + 6);
          *(undefined8 *)(puVar4 + 4) = 0;
          *(undefined8 *)(puVar4 + 6) = 0xf;
          *(undefined1 *)puVar4 = 0;
        }
        if (0xf < uStack_48) {
          if ((0xfff < uStack_48 + 1) &&
             (0x1f < (ulonglong)((longlong)local_60 + (-8 - local_60[-1])))) {
LAB_1405afce7:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        puVar4 = &local_80;
        if (0xf < uStack_68) {
          puVar4 = (undefined4 *)CONCAT44(uStack_7c,local_80);
        }
        iVar3 = FUN_14013f204(puVar4,0);
        lVar2 = DAT_140d947a8;
        uVar11 = extraout_XMM0_Da_00;
        if (iVar3 != -1) goto LAB_1405af93e;
        uVar7 = 0xffffffffffffffff;
        if (*(char *)(local_c8 + 0x49 + DAT_141a06b00) == '\0') {
          do {
            uVar8 = uVar7 + 1;
            lVar1 = uVar7 + 1;
            uVar7 = uVar8;
          } while (local_a0[lVar1] != '\0');
          if (0x7fffffffffffffffU - DAT_140d947a8 < uVar8) goto LAB_1405afce1;
          puVar9 = &DAT_140d94798;
          if (0xf < DAT_140d947b0) {
            puVar9 = DAT_140d94798;
          }
          local_60 = (undefined8 *)0x0;
          uStack_58 = 0;
          uVar8 = uVar8 + DAT_140d947a8;
          uVar7 = 0xf;
          puVar5 = &local_60;
          if (0xf < uVar8) {
            uVar7 = uVar8 | 0xf;
            if (uVar7 < 0x8000000000000000) {
              if (uVar7 < 0x16) {
                uVar7 = 0x16;
              }
            }
            else {
              uVar7 = 0x7fffffffffffffff;
            }
            puVar5 = (undefined8 *)FUN_14001ae20(uVar7 + 1);
            local_60 = puVar5;
          }
          local_50 = uVar8;
          uStack_48 = uVar7;
          FUN_1405f3b80(puVar5,puVar9,lVar2);
          pcVar6 = local_a0;
        }
        else {
          do {
            uVar8 = uVar7 + 1;
            lVar1 = uVar7 + 1;
            uVar7 = uVar8;
          } while (local_c0[lVar1] != '\0');
          if (0x7fffffffffffffffU - DAT_140d947a8 < uVar8) {
LAB_1405afce1:
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60();
          }
          puVar9 = &DAT_140d94798;
          if (0xf < DAT_140d947b0) {
            puVar9 = DAT_140d94798;
          }
          local_60 = (undefined8 *)0x0;
          uStack_58 = 0;
          uVar8 = uVar8 + DAT_140d947a8;
          uVar7 = 0xf;
          puVar5 = &local_60;
          if (0xf < uVar8) {
            uVar7 = uVar8 | 0xf;
            if (uVar7 < 0x8000000000000000) {
              if (uVar7 < 0x16) {
                uVar7 = 0x16;
              }
            }
            else {
              uVar7 = 0x7fffffffffffffff;
            }
            puVar5 = (undefined8 *)FUN_14001ae20(uVar7 + 1);
            local_60 = puVar5;
          }
          local_50 = uVar8;
          uStack_48 = uVar7;
          FUN_1405f3b80(puVar5,puVar9,lVar2);
          pcVar6 = local_c0;
        }
        FUN_1405f3b80((longlong)puVar5 + lVar2,pcVar6);
        *(undefined1 *)((longlong)puVar5 + uVar8) = 0;
        if (0xf < uStack_68) {
          if ((0xfff < uStack_68 + 1) &&
             (0x1f < (CONCAT44(uStack_7c,local_80) -
                     *(longlong *)(CONCAT44(uStack_7c,local_80) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_70 = local_50;
        uStack_68 = uStack_48;
        local_80 = (undefined4)local_60;
        uStack_7c = local_60._4_4_;
        uStack_78 = (undefined4)uStack_58;
        uStack_74 = uStack_58._4_4_;
        FUN_1405acc40((undefined4)local_60,iVar10);
        if (0xf < uStack_68) {
          if ((0xfff < uStack_68 + 1) &&
             (0x1f < (CONCAT44(uStack_7c,local_80) -
                     *(longlong *)(CONCAT44(uStack_7c,local_80) + -8)) - 8U)) goto LAB_1405afcc8;
          thunk_FUN_14014aa00();
        }
      }
      else {
LAB_1405af93e:
        FUN_1405acc40(uVar11,iVar10);
        if (0xf < uStack_68) {
          if ((0xfff < uStack_68 + 1) &&
             (0x1f < (CONCAT44(uStack_7c,local_80) -
                     *(longlong *)(CONCAT44(uStack_7c,local_80) + -8)) - 8U)) {
LAB_1405afcc8:
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
      iVar10 = iVar10 + 1;
      local_c8 = local_c8 + 0x11c8;
    } while (iVar10 < DAT_141a06af0);
  }
  return;
}



/* 1405afd20  FUN_1405afd20  size=950 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 950 bytes, 242 instrs, 21 branches; api: FUN_1400a3850, FUN_14014aa00;
   callers: 1, callees: 7 */

undefined8 * FUN_1405afd20(undefined8 param_1,undefined8 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  longlong lVar5;
  undefined8 ****ppppuVar6;
  ulonglong *puVar7;
  undefined8 *puVar8;
  longlong lVar9;
  ulonglong uVar10;
  ulonglong uVar11;
  longlong lVar12;
  int iVar13;
  undefined1 auStackY_108 [32];
  undefined8 ****local_c8 [2];
  ulonglong local_b8;
  ulonglong local_b0;
  undefined8 ****local_a8;
  undefined8 uStack_a0;
  longlong local_98;
  ulonglong local_90;
  undefined8 ****local_88;
  undefined8 uStack_80;
  ulonglong local_78;
  ulonglong uStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  ulonglong uStack_50;
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_108;
  FUN_1402542a0(local_c8,DAT_141a06b00 + 0x18 + (longlong)param_3 * 0x11c8);
  uStack_a0 = 0;
  lVar9 = 4;
  local_98 = 4;
  uVar10 = 0xf;
  local_90 = 0xf;
  local_a8 = (undefined8 ****)0x223a0920;
  if (local_b8 != 0) {
    iVar13 = 0;
    lVar12 = 0;
    do {
      ppppuVar6 = &local_a8;
      if (0xf < uVar10) {
        ppppuVar6 = local_a8;
      }
      if (lVar9 != 0) {
        lVar5 = thunk_FUN_1400a3850(ppppuVar6,lVar9 + (longlong)ppppuVar6);
        if ((lVar5 != lVar9 + (longlong)ppppuVar6) && (lVar5 - (longlong)ppppuVar6 != -1)) {
          ppppuVar6 = local_c8;
          if (0xf < local_b0) {
            ppppuVar6 = local_c8[0];
          }
          *(undefined1 *)(lVar12 + (longlong)ppppuVar6) = 0x5f;
        }
        lVar9 = local_98;
        uVar10 = local_90;
      }
      iVar13 = iVar13 + 1;
      lVar12 = lVar12 + 1;
    } while ((ulonglong)(longlong)iVar13 < local_b8);
  }
  if (0xf < uVar10) {
    if ((0xfff < uVar10 + 1) &&
       (0x1f < (ulonglong)((longlong)local_a8 + (-8 - (longlong)local_a8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  lVar9 = DAT_140d947a8;
  if (0x7fffffffffffffffU - DAT_140d947a8 < 4) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar8 = &DAT_140d94798;
  if (0xf < DAT_140d947b0) {
    puVar8 = DAT_140d94798;
  }
  local_88 = (undefined8 ****)0x0;
  uStack_80 = 0;
  local_78 = 0;
  uStack_70 = 0;
  uVar10 = DAT_140d947a8 + 4;
  uVar11 = 0xf;
  ppppuVar6 = &local_88;
  if (0xf < uVar10) {
    uVar11 = uVar10 | 0xf;
    if (uVar11 < 0x8000000000000000) {
      if (uVar11 < 0x16) {
        uVar11 = 0x16;
      }
    }
    else {
      uVar11 = 0x7fffffffffffffff;
    }
    ppppuVar6 = (undefined8 ****)FUN_14001ae20(uVar11 + 1);
    local_88 = ppppuVar6;
  }
  local_78 = uVar10;
  uStack_70 = uVar11;
  FUN_1405f3b80(ppppuVar6,puVar8,lVar9);
  *(undefined4 *)(lVar9 + (longlong)ppppuVar6) = 0x5f666564;
  *(undefined1 *)((longlong)ppppuVar6 + uVar10) = 0;
  ppppuVar6 = local_c8;
  if (0xf < local_b0) {
    ppppuVar6 = local_c8[0];
  }
  puVar7 = (ulonglong *)FUN_14001a5f0(&local_88,ppppuVar6,local_b8);
  local_68 = *puVar7;
  uStack_60 = puVar7[1];
  local_58 = puVar7[2];
  uStack_50 = puVar7[3];
  puVar7[2] = 0;
  puVar7[3] = 0xf;
  *(undefined1 *)puVar7 = 0;
  puVar8 = (undefined8 *)FUN_14001a5f0(&local_68,&DAT_140694a48);
  *param_2 = 0;
  param_2[1] = 0;
  param_2[2] = 0;
  param_2[3] = 0;
  uVar4 = puVar8[1];
  *param_2 = *puVar8;
  param_2[1] = uVar4;
  uVar1 = *(undefined4 *)((longlong)puVar8 + 0x14);
  uVar2 = *(undefined4 *)(puVar8 + 3);
  uVar3 = *(undefined4 *)((longlong)puVar8 + 0x1c);
  *(undefined4 *)(param_2 + 2) = *(undefined4 *)(puVar8 + 2);
  *(undefined4 *)((longlong)param_2 + 0x14) = uVar1;
  *(undefined4 *)(param_2 + 3) = uVar2;
  *(undefined4 *)((longlong)param_2 + 0x1c) = uVar3;
  puVar8[2] = 0;
  puVar8[3] = 0xf;
  *(undefined1 *)puVar8 = 0;
  if (0xf < uStack_50) {
    if ((0xfff < uStack_50 + 1) && (0x1f < (local_68 - *(longlong *)(local_68 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_58 = 0;
  uStack_50 = 0xf;
  local_68 = local_68 & 0xffffffffffffff00;
  if (0xf < uStack_70) {
    if ((0xfff < uStack_70 + 1) &&
       (0x1f < (ulonglong)((longlong)local_88 + (-8 - (longlong)local_88[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_78 = 0;
  uStack_70 = 0xf;
  local_88 = (undefined8 ****)((ulonglong)local_88 & 0xffffffffffffff00);
  if (0xf < local_b0) {
    if ((0xfff < local_b0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_c8[0] + (-8 - (longlong)local_c8[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return param_2;
}



