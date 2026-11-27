/* SpaceEngine decompilation, addresses 0x1401f0000-0x1401fffff */

/* 1401f0b70  FUN_1401f0b70  size=612 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 612 bytes, 148 instrs, 23 branches; api: GetCurrentThreadId (KERNEL32.DLL),
   FUN_14014aa00; text: "seShaderUniformDescriptor::SaveUniformIncludeFile"; callers: 1, callees: 8
    */

void FUN_1401f0b70(longlong param_1)

{
  char cVar1;
  DWORD DVar2;
  char *pcVar3;
  undefined8 uVar4;
  longlong lVar5;
  int iVar6;
  undefined4 uVar7;
  undefined1 auStackY_a8 [32];
  longlong local_78 [6];
  longlong local_48;
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  cVar1 = FUN_140297340(param_1,param_1 + 0x68);
  if (cVar1 != '\0') {
    if (DAT_141a08224 != '\0') {
      DVar2 = GetCurrentThreadId();
      iVar6 = 0;
      if (0 < DAT_141a076bc) {
        lVar5 = 0;
        do {
          if (DVar2 == *(DWORD *)(lVar5 + 0x10 + DAT_141a07688)) break;
          iVar6 = iVar6 + 1;
          lVar5 = lVar5 + 0xe0;
        } while (iVar6 < DAT_141a076bc);
      }
    }
    local_78[1] = 0;
    local_78[2] = 0;
    local_78[3] = 0xf;
    local_78[0] = 0;
    pcVar3 = (char *)(param_1 + 0x68);
    if (0xf < *(ulonglong *)(param_1 + 0x80)) {
      pcVar3 = *(char **)(param_1 + 0x68);
    }
    if (*pcVar3 == '#') {
      cVar1 = FUN_14028b6d0();
    }
    else {
      cVar1 = FUN_14028bbb0(&DAT_1407ec890,param_1 + 0x68);
    }
    lVar5 = DAT_140d946d8;
    if (cVar1 == '\0') {
      if (0xf < (ulonglong)local_78[3]) {
        if ((0xfff < local_78[3] + 1U) &&
           (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U)) goto LAB_1401f0da4;
        thunk_FUN_14014aa00();
      }
    }
    else {
      if (0xf < (ulonglong)local_78[3]) {
        if ((0xfff < local_78[3] + 1U) &&
           (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U)) goto LAB_1401f0da4;
        thunk_FUN_14014aa00();
      }
      lVar5 = local_48;
    }
    if (*(longlong *)(param_1 + 0x88) <= lVar5) {
      return;
    }
  }
  uVar7 = FUN_1401ef5b0(param_1,local_38);
  uVar4 = FUN_140298630(uVar7,local_78,param_1 + 0x68);
  FUN_140298870(uVar4,local_38);
  if (0xf < (ulonglong)local_78[3]) {
    if ((0xfff < local_78[3] + 1U) && (0x1f < (local_78[0] - *(longlong *)(local_78[0] + -8)) - 8U))
    {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (0xf < local_20) {
    if ((0xfff < local_20 + 1) && (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
LAB_1401f0da4:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1401f0de0  FUN_1401f0de0  size=30 */

/* [analysis] engine; 30 bytes, 10 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 FUN_1401f0de0(longlong param_1,undefined8 param_2)

{
  FUN_140295fe0(param_2,param_1 + 0x68);
  return param_2;
}



/* 1401f0e10  FUN_1401f0e10  size=400 */

/* [analysis] engine; 400 bytes, 127 instrs, 24 branches; callers: 2, callees: 0 */

void FUN_1401f0e10(undefined8 *param_1,uint param_2)

{
  float fVar1;
  float fVar2;
  int *piVar3;
  int *piVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  int iVar8;
  int iVar9;
  int iVar10;
  
  piVar3 = (int *)*param_1;
  iVar10 = 0;
  piVar4 = (int *)param_1[1];
  iVar8 = 0;
  if (piVar3 != piVar4) {
    do {
      if (((piVar3[0x10] & 4U) == param_2) && (piVar3[0xf] == 4)) {
        piVar3[0xe] = iVar8;
        iVar8 = iVar8 + 4;
      }
      piVar4 = (int *)param_1[1];
      piVar3 = piVar3 + 0x12;
    } while (piVar3 != piVar4);
  }
  piVar3 = (int *)*param_1;
  iVar5 = 0;
  iVar6 = iVar8;
  if (piVar3 != piVar4) {
    do {
      if (((piVar3[0x10] & 4U) == param_2) && (piVar3[0xf] == 3)) {
        piVar3[0xe] = iVar6;
        iVar6 = iVar6 + 4;
        iVar5 = iVar5 + 1;
      }
      piVar4 = (int *)param_1[1];
      piVar3 = piVar3 + 0x12;
    } while (piVar3 != piVar4);
  }
  piVar3 = (int *)*param_1;
  iVar7 = iVar6;
  if (piVar3 != piVar4) {
    do {
      if (((piVar3[0x10] & 4U) == param_2) && (piVar3[0xf] == 2)) {
        piVar3[0xe] = iVar7;
        iVar7 = iVar7 + 2;
      }
      piVar4 = (int *)param_1[1];
      piVar3 = piVar3 + 0x12;
    } while (piVar3 != piVar4);
    piVar3 = (int *)*param_1;
  }
  if (0 < iVar5) {
    iVar9 = iVar8 + 3;
    piVar3 = piVar3 + 0xf;
    do {
      if (piVar3 + -0xf == piVar4) break;
      if (((piVar3[1] & 4U) == param_2) && (*piVar3 == 1)) {
        piVar3[-1] = iVar9;
        iVar9 = iVar9 + 4;
        piVar4 = (int *)param_1[1];
        iVar10 = iVar10 + 1;
      }
      piVar3 = piVar3 + 0x12;
    } while (iVar10 < iVar5);
  }
  piVar3 = (int *)*param_1;
  iVar10 = iVar7;
  if (piVar3 != piVar4) {
    do {
      if ((((piVar3[0x10] & 4U) == param_2) && (piVar3[0xf] == 1)) && (piVar3[0xe] == 0)) {
        piVar3[0xe] = iVar10;
        iVar10 = iVar10 + 1;
      }
      piVar3 = piVar3 + 0x12;
    } while (piVar3 != (int *)param_1[1]);
  }
  fVar2 = (float)iVar7;
  if ((float)iVar7 <= (float)iVar10) {
    fVar2 = (float)iVar10;
  }
  fVar1 = (float)iVar6;
  if ((float)iVar6 <= fVar2) {
    fVar1 = fVar2;
  }
  fVar2 = (float)iVar8;
  if ((float)iVar8 <= fVar1) {
    fVar2 = fVar1;
  }
  iVar8 = ((int)fVar2 & 0xfffffffcU) + 4;
  if (param_2 == 4) {
    *(int *)((longlong)param_1 + 0x1c) = iVar8;
  }
  else {
    *(int *)(param_1 + 3) = iVar8;
  }
  return;
}



/* 1401f0fb0  FUN_1401f0fb0  size=3535 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* [analysis] scripting; 3535 bytes, 835 instrs, 106 branches; api: FUN_1400a35a0, FUN_14014aa00;
   text: "seShaderUniformDescriptor::ReadFromScript(): Can't load the uniform co..." "Syntax error
   in tag %s " "Tag %s has no name " "Unknown parameter %s " "Parameter %s has no name " "Maximum
   number of boolean parameters (128) exceeded "; callers: 1, callees: 20 */

bool FUN_1401f0fb0(longlong param_1,undefined8 *param_2)

{
  ulonglong uVar1;
  char cVar2;
  int iVar3;
  undefined8 *puVar4;
  longlong *******ppppppplVar5;
  ulonglong uVar6;
  longlong ******pppppplVar7;
  longlong *plVar8;
  longlong lVar9;
  undefined8 *******pppppppuVar10;
  int iVar11;
  undefined4 uVar12;
  bool bVar13;
  ulonglong uVar14;
  ulonglong uVar15;
  longlong lVar16;
  int iVar17;
  undefined8 uVar18;
  undefined1 auStackY_598 [32];
  undefined4 local_568;
  int local_560;
  ulonglong local_558 [4];
  undefined8 local_538;
  undefined4 local_530;
  int local_52c;
  undefined8 local_528;
  undefined8 uStack_520;
  undefined4 local_518;
  longlong ******local_508;
  longlong ******pppppplStack_500;
  ulonglong local_4f8;
  ulonglong uStack_4f0;
  longlong *******local_4e8;
  undefined8 uStack_4e0;
  ulonglong local_4d8;
  ulonglong local_4d0;
  longlong local_4c8;
  longlong lStack_4c0;
  longlong local_4b8;
  ulonglong uStack_4b0;
  longlong local_4a8;
  longlong lStack_4a0;
  longlong local_498;
  int local_490;
  int local_460;
  int local_45c;
  undefined4 local_454;
  undefined4 local_354;
  int local_254 [64];
  char local_154 [68];
  undefined4 local_110;
  longlong local_108;
  byte local_100;
  byte local_ff;
  undefined4 local_fc;
  undefined4 local_f8;
  undefined8 local_f0;
  undefined8 local_e0;
  undefined8 uStack_d8;
  ulonglong local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulonglong local_b8;
  ulonglong local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  ulonglong local_88;
  undefined8 *******local_80;
  undefined8 uStack_78;
  undefined8 local_70;
  ulonglong local_68;
  undefined8 local_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_598;
  if ((undefined8 *)(param_1 + 0x48) != param_2) {
    puVar4 = param_2;
    if (0xf < (ulonglong)param_2[3]) {
      puVar4 = (undefined8 *)*param_2;
    }
    FUN_140019160((undefined8 *)(param_1 + 0x48),puVar4,param_2[2]);
  }
  lVar9 = DAT_140d94b48;
  uVar1 = param_2[2];
  if (0x7fffffffffffffffU - DAT_140d94b48 < uVar1) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar4 = &DAT_140d94b38;
  if (0xf < DAT_140d94b50) {
    puVar4 = DAT_140d94b38;
  }
  if (0xf < (ulonglong)param_2[3]) {
    param_2 = (undefined8 *)*param_2;
  }
  local_4e8 = (longlong *******)0x0;
  uStack_4e0 = 0;
  local_4d8 = 0;
  local_4d0 = 0;
  uVar15 = DAT_140d94b48 + uVar1;
  uVar14 = 0xf;
  ppppppplVar5 = (longlong *******)&local_4e8;
  if (0xf < uVar15) {
    uVar14 = uVar15 | 0xf;
    if (uVar14 < 0x8000000000000000) {
      if (uVar14 < 0x16) {
        uVar14 = 0x16;
      }
    }
    else {
      uVar14 = 0x7fffffffffffffff;
    }
    ppppppplVar5 = (longlong *******)FUN_14001ae20(uVar14 + 1);
    local_4e8 = ppppppplVar5;
  }
  local_4d8 = uVar15;
  local_4d0 = uVar14;
  FUN_1405f3b80(ppppppplVar5,puVar4,lVar9);
  FUN_1405f3b80(lVar9 + (longlong)ppppppplVar5,param_2,uVar1);
  *(undefined1 *)((longlong)ppppppplVar5 + uVar15) = 0;
  local_4a8 = 0;
  lStack_4a0 = 0;
  local_498 = 0;
  local_108 = 0;
  local_e0 = 0;
  uStack_d8 = 0;
  uStack_c8 = 0;
  local_c0 = 0;
  local_b8 = 0xf;
  local_d0 = 0;
  uStack_98 = 0;
  local_90 = 0;
  local_88 = 0xf;
  local_a0 = 0;
  uStack_78 = 0;
  local_70 = 0;
  local_68 = 0xf;
  local_80 = (undefined8 *******)0x0;
  local_60 = 0;
  cVar2 = FUN_1402c7c70(&local_4a8,&local_4e8,0);
  if (cVar2 == '\0') {
    ppppppplVar5 = (longlong *******)&local_4e8;
    if (0xf < local_4d0) {
      ppppppplVar5 = local_4e8;
    }
    FUN_14029dca0("seShaderUniformDescriptor::ReadFromScript(): Can\'t load the uniform config file \"%s\"\n"
                  ,ppppppplVar5);
    bVar13 = false;
  }
  else {
    ppppppplVar5 = (longlong *******)&local_4e8;
    if (0xf < local_4d0) {
      ppppppplVar5 = local_4e8;
    }
    if (local_4d8 == 0) {
      iVar11 = -1;
    }
    else {
      lVar9 = -1;
      if (local_4d8 - 1 != -1) {
        lVar9 = local_4d8 - 1;
      }
      lVar16 = lVar9 + 1 + (longlong)ppppppplVar5;
      lVar9 = thunk_FUN_1400a35a0(ppppppplVar5,lVar16,0x2e);
      iVar11 = -1;
      if (lVar9 != lVar16) {
        iVar11 = (int)lVar9 - (int)ppppppplVar5;
      }
    }
    uVar15 = local_4d8;
    local_508 = (longlong ******)0x0;
    pppppplStack_500 = (longlong ******)0x0;
    local_4f8 = 0;
    uStack_4f0 = 0;
    if (iVar11 == -1) {
      ppppppplVar5 = (longlong *******)&local_4e8;
      if (0xf < local_4d0) {
        ppppppplVar5 = local_4e8;
      }
      if (0x7fffffffffffffff < local_4d8) goto LAB_1401f1d18;
      if (local_4d8 < 0x10) {
        uStack_4f0 = 0xf;
        local_508 = *ppppppplVar5;
        pppppplStack_500 = ppppppplVar5[1];
        local_4f8 = local_4d8;
      }
      else {
        uVar6 = local_4d8 | 0xf;
        uVar14 = 0x7fffffffffffffff;
        if ((uVar6 < 0x8000000000000000) && (uVar14 = uVar6, uVar6 < 0x16)) {
          uVar14 = 0x16;
        }
        local_508 = (longlong ******)FUN_14001ae20(uVar14 + 1);
        local_4f8 = uVar15;
        uStack_4f0 = uVar14;
        FUN_1405f3b80(local_508,ppppppplVar5,uVar15 + 1);
      }
    }
    else {
      uVar15 = (longlong)iVar11;
      if (local_4d8 < (ulonglong)(longlong)iVar11) {
        uVar15 = local_4d8;
      }
      ppppppplVar5 = (longlong *******)&local_4e8;
      if (0xf < local_4d0) {
        ppppppplVar5 = local_4e8;
      }
      if (0x7fffffffffffffff < uVar15) {
LAB_1401f1d18:
                    /* WARNING: Subroutine does not return */
        FUN_14001ac60();
      }
      if (uVar15 < 0x10) {
        uStack_4f0 = 0xf;
        local_4f8 = uVar15;
        FUN_1405f3b80(&local_508,ppppppplVar5,uVar15);
        *(undefined1 *)((longlong)&local_508 + uVar15) = 0;
      }
      else {
        uVar6 = uVar15 | 0xf;
        uVar14 = 0x7fffffffffffffff;
        if ((uVar6 < 0x8000000000000000) && (uVar14 = uVar6, uVar6 < 0x16)) {
          uVar14 = 0x16;
        }
        pppppplVar7 = (longlong ******)FUN_14001ae20(uVar14 + 1);
        local_508 = pppppplVar7;
        local_4f8 = uVar15;
        uStack_4f0 = uVar14;
        FUN_1405f3b80(pppppplVar7,ppppppplVar5,uVar15);
        *(undefined1 *)((longlong)pppppplVar7 + uVar15) = 0;
      }
    }
    plVar8 = (longlong *)FUN_14001a5f0(&local_508,&DAT_140689658);
    local_4c8 = *plVar8;
    lStack_4c0 = plVar8[1];
    local_4b8 = plVar8[2];
    uStack_4b0 = plVar8[3];
    plVar8[2] = 0;
    plVar8[3] = 0xf;
    *(undefined1 *)plVar8 = 0;
    FUN_14001b050(param_1 + 0x68,&local_4c8);
    if (0xf < uStack_4b0) {
      if ((0xfff < uStack_4b0 + 1) && (0x1f < (local_4c8 - *(longlong *)(local_4c8 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < uStack_4f0) {
      if ((0xfff < uStack_4f0 + 1) &&
         (0x1f < (ulonglong)((longlong)local_508 + (-8 - (longlong)local_508[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    *(undefined8 *)(param_1 + 0x88) = local_60;
    local_558[1] = 0;
    local_558[2] = 0;
    local_558[3] = 7;
    local_558[0] = 0;
    local_538 = 0x3f800000;
    local_530 = 0x3f800000;
    local_52c = 8;
    local_528 = 0;
    uStack_520 = 0;
    local_518 = 0;
    iVar11 = 0;
    while (lVar9 = (longlong)local_460, local_460 < local_490) {
      local_460 = local_460 + 1;
      if (*(int *)(local_4a8 + lVar9 * 0x28) == 1) {
        local_508 = (longlong ******)0x0;
        pppppplStack_500 = (longlong ******)0x0;
        local_4f8 = 0;
        uStack_4f0 = 0;
        lVar16 = -1;
        do {
          lVar16 = lVar16 + 1;
        } while (*(char *)(*(longlong *)(local_4a8 + 8 + lVar9 * 0x28) + lVar16) != '\0');
        uVar18 = FUN_14001ae90(&local_508);
        FUN_1401f1db0(uVar18,&local_508);
        if (0xf < uStack_4f0) {
          if ((0xfff < uStack_4f0 + 1) &&
             (0x1f < (ulonglong)((longlong)local_508 + (-8 - (longlong)local_508[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        local_560 = (int)puVar4;
        local_568 = (undefined4)uVar1;
        if (local_560 == 0) {
          cVar2 = FUN_1402c7120(&local_4a8,local_558);
          if (cVar2 == '\0') {
            pppppppuVar10 = &local_80;
            if (0xf < local_68) {
              pppppppuVar10 = local_80;
            }
            FUN_14029ddb0(pppppppuVar10);
          }
          else {
            local_52c = 0;
            iVar17 = iVar11 + 1;
            iVar3 = *(int *)(param_1 + 0x24);
            *(int *)(param_1 + 0x24) = iVar3 + 1;
LAB_1401f1966:
            local_518 = local_568;
            local_528 = CONCAT44(iVar3,iVar11);
            uStack_520 = uStack_520 & 0xffffffff;
            lVar9 = *(longlong *)(param_1 + 8);
            iVar11 = iVar17;
            if (lVar9 == *(longlong *)(param_1 + 0x10)) {
              FUN_140030840(param_1);
            }
            else {
              FUN_14001a040(lVar9);
              *(undefined4 *)(lVar9 + 0x20) = (undefined4)local_538;
              *(undefined4 *)(lVar9 + 0x24) = local_538._4_4_;
              *(undefined4 *)(lVar9 + 0x28) = local_530;
              *(int *)(lVar9 + 0x2c) = local_52c;
              *(undefined4 *)(lVar9 + 0x30) = (undefined4)local_528;
              *(undefined4 *)(lVar9 + 0x34) = local_528._4_4_;
              *(undefined4 *)(lVar9 + 0x38) = (undefined4)uStack_520;
              *(undefined4 *)(lVar9 + 0x3c) = uStack_520._4_4_;
              *(undefined4 *)(lVar9 + 0x40) = local_518;
              *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x48;
            }
          }
        }
        else if (local_560 == 1) {
          cVar2 = FUN_1402c7120(&local_4a8,local_558);
          if (cVar2 != '\0') {
            if (0x80 < *(int *)(param_1 + 0x28)) {
              iVar3 = local_460 + -1;
              if ((iVar3 < 0) || (local_490 <= iVar3)) {
                uVar12 = 0;
              }
              else {
                uVar12 = *(undefined4 *)(local_4a8 + 0x1c + (longlong)iVar3 * 0x28);
              }
              pppppppuVar10 = &local_80;
              if (0xf < local_68) {
                pppppppuVar10 = local_80;
              }
              FUN_14029ddb0(pppppppuVar10,uVar12);
            }
            local_538 = local_538 & 0xffffffff00000000;
            local_52c = 1;
            iVar3 = *(int *)(param_1 + 0x28);
            *(int *)(param_1 + 0x28) = iVar3 + 1;
            iVar17 = iVar11;
            goto LAB_1401f1966;
          }
          pppppppuVar10 = &local_80;
          if (0xf < local_68) {
            pppppppuVar10 = local_80;
          }
          FUN_14029ddb0(pppppppuVar10);
        }
        else if (local_560 == 8) {
          pppppppuVar10 = &local_80;
          if (0xf < local_68) {
            pppppppuVar10 = local_80;
          }
          FUN_14029ddb0(pppppppuVar10);
        }
        else {
          cVar2 = FUN_1402c72f0(&local_4a8);
          if (cVar2 == '\0') {
            pppppppuVar10 = &local_80;
            if (0xf < local_68) {
              pppppppuVar10 = local_80;
            }
            FUN_14029ddb0(pppppppuVar10);
          }
          else {
            cVar2 = FUN_1402c7850(&local_4a8,local_558);
            if (cVar2 == '\0') {
              pppppppuVar10 = &local_80;
              if (0xf < local_68) {
                pppppppuVar10 = local_80;
              }
              FUN_14029ddb0(pppppppuVar10);
            }
            else {
              local_538 = 0x3f800000;
              local_530 = 0x3f800000;
              lVar9 = (longlong)local_460;
              if (local_460 < local_490) {
                local_460 = local_460 + 1;
                if (*(int *)(local_4a8 + lVar9 * 0x28) == 7) {
                  FUN_14002aa90(*(undefined8 *)(local_4a8 + 8 + lVar9 * 0x28),&DAT_14069165c);
                }
                if (local_460 < local_490) {
                  lVar9 = (longlong)local_460;
                  local_460 = local_460 + 1;
                  if (*(int *)(local_4a8 + lVar9 * 0x28) == 7) {
                    FUN_14002aa90(*(undefined8 *)(local_4a8 + 8 + lVar9 * 0x28),&DAT_14069165c);
                  }
                  if (local_460 < local_490) {
                    lVar9 = (longlong)local_460;
                    local_460 = local_460 + 1;
                    if (*(int *)(local_4a8 + lVar9 * 0x28) == 7) {
                      FUN_14002aa90(*(undefined8 *)(local_4a8 + 8 + lVar9 * 0x28),&DAT_14069165c);
                    }
                  }
                }
              }
              local_52c = local_560;
              local_518 = local_568;
              local_528 = CONCAT44(local_528._4_4_,iVar11);
              switch(local_560) {
              case 2:
                uStack_520 = CONCAT44(1,(undefined4)uStack_520);
                local_528 = CONCAT44(*(int *)(param_1 + 0x34),iVar11);
                *(int *)(param_1 + 0x34) = *(int *)(param_1 + 0x34) + 1;
                break;
              case 3:
                uStack_520 = CONCAT44(2,(undefined4)uStack_520);
                local_528 = CONCAT44(*(int *)(param_1 + 0x38),iVar11);
                *(int *)(param_1 + 0x38) = *(int *)(param_1 + 0x38) + 1;
                break;
              case 4:
                iVar3 = *(int *)(param_1 + 0x3c);
                *(int *)(param_1 + 0x3c) = iVar3 + 1;
                goto LAB_1401f1715;
              case 5:
                uStack_520 = CONCAT44(4,(undefined4)uStack_520);
                local_528 = CONCAT44(*(int *)(param_1 + 0x40),iVar11);
                *(int *)(param_1 + 0x40) = *(int *)(param_1 + 0x40) + 1;
                break;
              case 6:
                uStack_520 = CONCAT44(2,(undefined4)uStack_520);
                local_528 = CONCAT44(*(int *)(param_1 + 0x2c),iVar11);
                *(int *)(param_1 + 0x2c) = *(int *)(param_1 + 0x2c) + 1;
                break;
              case 7:
                iVar3 = *(int *)(param_1 + 0x30);
                *(int *)(param_1 + 0x30) = iVar3 + 1;
LAB_1401f1715:
                local_528 = CONCAT44(iVar3,iVar11);
                uStack_520 = CONCAT44(3,(undefined4)uStack_520);
              }
              lVar9 = *(longlong *)(param_1 + 8);
              if (lVar9 == *(longlong *)(param_1 + 0x10)) {
                FUN_140030840(param_1);
              }
              else {
                FUN_14001a040(lVar9);
                *(undefined4 *)(lVar9 + 0x20) = (undefined4)local_538;
                *(undefined4 *)(lVar9 + 0x24) = local_538._4_4_;
                *(undefined4 *)(lVar9 + 0x28) = local_530;
                *(int *)(lVar9 + 0x2c) = local_52c;
                *(undefined4 *)(lVar9 + 0x30) = (undefined4)local_528;
                *(undefined4 *)(lVar9 + 0x34) = local_528._4_4_;
                *(undefined4 *)(lVar9 + 0x38) = (undefined4)uStack_520;
                *(undefined4 *)(lVar9 + 0x3c) = uStack_520._4_4_;
                *(undefined4 *)(lVar9 + 0x40) = local_518;
                *(longlong *)(param_1 + 8) = *(longlong *)(param_1 + 8) + 0x48;
              }
              if ((local_45c < 0x40) && (local_154[local_45c] != '\0')) {
                local_460 = local_254[local_45c];
              }
            }
          }
        }
      }
    }
    FUN_1401f0e10(param_1,0);
    FUN_1401f0e10(param_1,4);
    bVar13 = 0 < *(int *)(param_1 + 0x1c) + *(int *)(param_1 + 0x18);
    if (7 < local_558[3]) {
      if ((0xfff < local_558[3] * 2 + 2) &&
         (0x1f < (local_558[0] - *(longlong *)(local_558[0] - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_558[2] = 0;
    local_558[3] = 7;
    local_558[0] = local_558[0] & 0xffffffffffff0000;
  }
  local_70 = 0;
  pppppppuVar10 = &local_80;
  if (0xf < local_68) {
    pppppppuVar10 = local_80;
  }
  *(undefined1 *)pppppppuVar10 = 0;
  local_60 = 0;
  local_460 = 0;
  local_454 = 0xffffffff;
  local_354 = 0;
  local_254[0] = 0;
  local_154[0] = '\0';
  if (local_4a8 != lStack_4a0) {
    lStack_4a0 = local_4a8;
  }
  local_110 = 0;
  if (local_108 != 0) {
    thunk_FUN_14014aa00();
  }
  local_108 = 0;
  local_f0 = 0;
  local_100 = local_100 & 7;
  local_ff = local_ff & 0xe4 | 4;
  local_fc = 0;
  local_f8 = 0xffffffff;
  if (0xf < local_68) {
    if ((0xfff < local_68 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_80 + (-8 - (longlong)local_80[-1]))))
    goto LAB_1401f1d72;
    thunk_FUN_14014aa00();
  }
  local_70 = 0;
  local_68 = 0xf;
  local_80 = (undefined8 *******)((ulonglong)local_80 & 0xffffffffffffff00);
  if (0xf < local_88) {
    if ((0xfff < local_88 + 1) && (0x1f < (local_a0 - *(longlong *)(local_a0 - 8)) - 8))
    goto LAB_1401f1d72;
    thunk_FUN_14014aa00();
  }
  local_90 = 0;
  local_88 = 0xf;
  local_a0 = local_a0 & 0xffffffffffffff00;
  if (0xf < local_b8) {
    if ((0xfff < local_b8 + 1) && (0x1f < (local_d0 - *(longlong *)(local_d0 - 8)) - 8))
    goto LAB_1401f1d72;
    thunk_FUN_14014aa00();
  }
  local_c0 = 0;
  local_b8 = 0xf;
  local_d0 = local_d0 & 0xffffffffffffff00;
  if (local_4a8 != 0) {
    lVar9 = local_4a8;
    if ((0xfff < (ulonglong)(((local_498 - local_4a8) / 0x28) * 0x28)) &&
       (lVar9 = *(longlong *)(local_4a8 + -8), 0x1f < (local_4a8 - lVar9) - 8U)) {
LAB_1401f1d72:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar9);
    local_4a8 = 0;
    lStack_4a0 = 0;
    local_498 = 0;
  }
  if (0xf < local_4d0) {
    if ((0xfff < local_4d0 + 1) &&
       (0x1f < (ulonglong)((longlong)local_4e8 + (-8 - (longlong)local_4e8[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return bVar13;
}



/* 1401f1db0  FUN_1401f1db0  size=1140 */

/* [analysis] engine; 1140 bytes, 318 instrs, 76 branches; callers: 1, callees: 0 */

void FUN_1401f1db0(undefined8 param_1,longlong *param_2,undefined4 *param_3,undefined4 *param_4)

{
  ulonglong uVar1;
  longlong *plVar2;
  int iVar3;
  longlong lVar4;
  longlong lVar5;
  
  *param_4 = 0;
  uVar1 = param_2[3];
  lVar5 = param_2[2];
  plVar2 = param_2;
  if (0xf < uVar1) {
    plVar2 = (longlong *)*param_2;
  }
  if (lVar5 == 5) {
    iVar3 = (int)*plVar2 + -0x636f6c42;
    if (iVar3 == 0) {
      iVar3 = *(byte *)((longlong)plVar2 + 4) - 0x6b;
    }
    if (iVar3 == 0) {
      *param_3 = 0;
      return;
    }
  }
  plVar2 = param_2;
  if (0xf < uVar1) {
    plVar2 = (longlong *)*param_2;
  }
  if (lVar5 == 0xb) {
    lVar4 = *plVar2 + -0x6977536b636f6c42;
    if ((lVar4 == 0) && (lVar4 = (ulonglong)*(ushort *)(plVar2 + 1) - 0x6374, lVar4 == 0)) {
      lVar4 = (ulonglong)*(byte *)((longlong)plVar2 + 10) - 0x68;
    }
    if (lVar4 == 0) {
      *param_3 = 1;
      *param_4 = 1;
      return;
    }
  }
  plVar2 = param_2;
  if (0xf < uVar1) {
    plVar2 = (longlong *)*param_2;
  }
  if ((lVar5 == 8) && (*plVar2 == 0x786f426b63656843)) {
    *param_3 = 1;
    return;
  }
  plVar2 = param_2;
  if (0xf < uVar1) {
    plVar2 = (longlong *)*param_2;
  }
  if (lVar5 == 6) {
    iVar3 = (int)*plVar2 + -0x64696c53;
    if (iVar3 == 0) {
      iVar3 = *(ushort *)((longlong)plVar2 + 4) - 0x7265;
    }
    if (iVar3 == 0) {
      *param_3 = 2;
      return;
    }
  }
  plVar2 = param_2;
  if (0xf < uVar1) {
    plVar2 = (longlong *)*param_2;
  }
  if (lVar5 == 9) {
    lVar4 = *plVar2 + -0x6f4c726564696c53;
    if (lVar4 == 0) {
      lVar4 = (ulonglong)*(byte *)(plVar2 + 1) - 0x67;
    }
    if (lVar4 == 0) {
      *param_3 = 2;
      *param_4 = 2;
      return;
    }
  }
  plVar2 = param_2;
  if (0xf < uVar1) {
    plVar2 = (longlong *)*param_2;
  }
  if (lVar5 == 9) {
    lVar4 = *plVar2 + -0x6564696c53746e49;
    if (lVar4 == 0) {
      lVar4 = (ulonglong)*(byte *)(plVar2 + 1) - 0x72;
    }
    if (lVar4 == 0) {
      *param_3 = 2;
      *param_4 = 4;
      return;
    }
  }
  plVar2 = param_2;
  if (0xf < uVar1) {
    plVar2 = (longlong *)*param_2;
  }
  if (lVar5 == 10) {
    lVar4 = *plVar2 + -0x64696c5332636556;
    if (lVar4 == 0) {
      lVar4 = (ulonglong)*(ushort *)(plVar2 + 1) - 0x7265;
    }
    if (lVar4 == 0) {
      *param_3 = 3;
      return;
    }
  }
  plVar2 = param_2;
  if (0xf < uVar1) {
    plVar2 = (longlong *)*param_2;
  }
  if (lVar5 == 0xd) {
    lVar4 = *plVar2 + -0x64696c5332636556;
    if ((lVar4 == 0) && (lVar4 = (ulonglong)*(uint *)(plVar2 + 1) - 0x6f4c7265, lVar4 == 0)) {
      lVar4 = (ulonglong)*(byte *)((longlong)plVar2 + 0xc) - 0x67;
    }
    if (lVar4 == 0) {
      *param_3 = 3;
      *param_4 = 2;
      return;
    }
  }
  plVar2 = param_2;
  if (0xf < uVar1) {
    plVar2 = (longlong *)*param_2;
  }
  if (lVar5 == 10) {
    lVar4 = *plVar2 + -0x64696c5333636556;
    if (lVar4 == 0) {
      lVar4 = (ulonglong)*(ushort *)(plVar2 + 1) - 0x7265;
    }
    if (lVar4 == 0) {
      *param_3 = 4;
      return;
    }
  }
  plVar2 = param_2;
  if (0xf < uVar1) {
    plVar2 = (longlong *)*param_2;
  }
  if (lVar5 == 0xd) {
    lVar4 = *plVar2 + -0x64696c5333636556;
    if ((lVar4 == 0) && (lVar4 = (ulonglong)*(uint *)(plVar2 + 1) - 0x6f4c7265, lVar4 == 0)) {
      lVar4 = (ulonglong)*(byte *)((longlong)plVar2 + 0xc) - 0x67;
    }
    if (lVar4 == 0) {
      *param_3 = 4;
      *param_4 = 2;
      return;
    }
  }
  plVar2 = param_2;
  if (0xf < uVar1) {
    plVar2 = (longlong *)*param_2;
  }
  if (lVar5 == 10) {
    lVar4 = *plVar2 + -0x64696c5334636556;
    if (lVar4 == 0) {
      lVar4 = (ulonglong)*(ushort *)(plVar2 + 1) - 0x7265;
    }
    if (lVar4 == 0) {
      *param_3 = 5;
      return;
    }
  }
  plVar2 = param_2;
  if (0xf < uVar1) {
    plVar2 = (longlong *)*param_2;
  }
  if (lVar5 == 0xd) {
    lVar4 = *plVar2 + -0x64696c5334636556;
    if ((lVar4 == 0) && (lVar4 = (ulonglong)*(uint *)(plVar2 + 1) - 0x6f4c7265, lVar4 == 0)) {
      lVar4 = (ulonglong)*(byte *)((longlong)plVar2 + 0xc) - 0x67;
    }
    if (lVar4 == 0) {
      *param_3 = 5;
      *param_4 = 2;
      return;
    }
  }
  plVar2 = param_2;
  if (0xf < uVar1) {
    plVar2 = (longlong *)*param_2;
  }
  if (lVar5 == 0xb) {
    lVar4 = *plVar2 + -0x696c5369746c754d;
    if ((lVar4 == 0) && (lVar4 = (ulonglong)*(ushort *)(plVar2 + 1) - 0x6564, lVar4 == 0)) {
      lVar4 = (ulonglong)*(byte *)((longlong)plVar2 + 10) - 0x72;
    }
    if (lVar4 == 0) {
      *param_3 = 6;
      return;
    }
  }
  plVar2 = param_2;
  if (0xf < uVar1) {
    plVar2 = (longlong *)*param_2;
  }
  if (lVar5 == 0xe) {
    lVar4 = *plVar2 + -0x696c5369746c754d;
    if ((lVar4 == 0) && (lVar4 = (ulonglong)*(uint *)(plVar2 + 1) - 0x4c726564, lVar4 == 0)) {
      lVar4 = (ulonglong)*(ushort *)((longlong)plVar2 + 0xc) - 0x676f;
    }
    if (lVar4 == 0) {
      *param_3 = 6;
      *param_4 = 2;
      return;
    }
  }
  if (0xf < uVar1) {
    param_2 = (longlong *)*param_2;
  }
  if (lVar5 == 0xb) {
    lVar5 = *param_2 + -0x636950726f6c6f43;
    if ((lVar5 == 0) && (lVar5 = (ulonglong)*(ushort *)(param_2 + 1) - 0x656b, lVar5 == 0)) {
      lVar5 = (ulonglong)*(byte *)((longlong)param_2 + 10) - 0x72;
    }
    if (lVar5 == 0) {
      *param_3 = 7;
      return;
    }
  }
  *param_3 = 8;
  return;
}



/* 1401f22e0  FUN_1401f22e0  size=1721 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1721 bytes, 309 instrs, 8 branches; callers: 4, callees: 10 */

void FUN_1401f22e0(undefined8 param_1,longlong param_2,double *param_3)

{
  double dVar1;
  double dVar2;
  double dVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  undefined4 uVar7;
  char cVar8;
  longlong lVar9;
  undefined8 *puVar10;
  undefined *puVar11;
  ulonglong uVar12;
  ulonglong uVar13;
  longlong lVar14;
  ulonglong uVar15;
  longlong lVar16;
  longlong lVar17;
  ulonglong uVar18;
  bool bVar19;
  double dVar20;
  double dVar21;
  double dVar22;
  double dVar23;
  double dVar24;
  double dVar25;
  double dVar26;
  double dVar27;
  double dVar28;
  undefined4 uVar29;
  longlong local_118;
  ulonglong local_110;
  longlong local_108;
  ulonglong local_100;
  longlong local_f8;
  ulonglong local_f0;
  longlong local_e8;
  ulonglong local_e0;
  longlong local_d8;
  ulonglong local_d0;
  longlong local_c8;
  ulonglong local_c0;
  
  if (param_2 != 0) {
    lVar9 = param_2;
    if (DAT_1419f8e20 == param_2) {
      FUN_140575f90(&DAT_1419d46d0);
    }
    *(undefined8 *)(lVar9 + 0x944) = 0;
    *(undefined8 *)(lVar9 + 0x93c) = 0;
    *(undefined8 *)(lVar9 + 0x934) = 0;
    dVar1 = (double)-*(float *)(lVar9 + 200) * 3.240779289444365e-14 * 1.5;
    dVar26 = dVar1 * DAT_1419d4c68;
    dVar2 = dVar1 * DAT_1419d4c70;
    FUN_140440660(&local_f8,SUB84(dVar1 * DAT_1419d4c60,0));
    FUN_140440660(&local_108,SUB84(dVar26,0));
    FUN_140440660(&local_118,SUB84(dVar2,0));
    uVar13 = DAT_1419d46f8;
    uVar18 = local_110 + DAT_1419d46f8;
    lVar14 = local_118 + DAT_1419d46f0;
    uVar12 = local_100 + DAT_1419d46e8;
    lVar17 = local_108 + DAT_1419d46e0;
    uVar15 = local_f0 + DAT_1419d46d8;
    lVar9 = local_f8 + DAT_1419d46d0 + 1;
    if (DAT_1419d46d8 <= uVar15) {
      lVar9 = local_f8 + DAT_1419d46d0;
    }
    bVar19 = DAT_1419d46e8 <= uVar12;
    *(longlong *)(param_2 + 0x94c) = lVar9;
    *(ulonglong *)(param_2 + 0x954) = uVar15;
    lVar9 = lVar17 + 1;
    if (bVar19) {
      lVar9 = lVar17;
    }
    *(longlong *)(param_2 + 0x95c) = lVar9;
    *(ulonglong *)(param_2 + 0x964) = uVar12;
    lVar9 = lVar14 + 1;
    if (uVar13 <= uVar18) {
      lVar9 = lVar14;
    }
    *(longlong *)(param_2 + 0x96c) = lVar9;
    *(ulonglong *)(param_2 + 0x974) = uVar18;
    uVar6 = DAT_1419d4760;
    uVar7 = uRam00000001419d475c;
    uVar5 = _DAT_1419d4758;
    uVar4 = DAT_1419d4750._4_4_;
    uVar29 = (undefined4)DAT_1419d4750;
    *(ulonglong *)(param_2 + 0xa4c) = DAT_1419d4748 ^ 0x8000000000000000;
    *(undefined4 *)(param_2 + 0xa54) = uVar29;
    *(undefined4 *)(param_2 + 0xa58) = uVar4;
    *(undefined4 *)(param_2 + 0xa5c) = uVar5;
    *(undefined4 *)(param_2 + 0xa60) = uVar7;
    *(undefined8 *)(param_2 + 0xa64) = uVar6;
    *(undefined8 *)(param_2 + 0x140) = 0;
    cVar8 = FUN_140538a60(param_2);
    if (cVar8 != '\0') {
      lVar9 = *(longlong *)(param_2 + 0x140);
      lVar14 = DAT_1419d46d0 - *(longlong *)(lVar9 + 0x58);
      lVar17 = DAT_1419d46f0 - *(longlong *)(lVar9 + 0x78);
      local_c0 = DAT_1419d46f8 - *(longlong *)(lVar9 + 0x80);
      local_d0 = DAT_1419d46e8 - *(longlong *)(lVar9 + 0x70);
      lVar16 = DAT_1419d46e0 - *(longlong *)(lVar9 + 0x68);
      local_e0 = DAT_1419d46d8 - *(longlong *)(lVar9 + 0x60);
      local_e8 = lVar14 + -1;
      if (local_e0 <= DAT_1419d46d8) {
        local_e8 = lVar14;
      }
      local_d8 = lVar16 + -1;
      if (local_d0 <= DAT_1419d46e8) {
        local_d8 = lVar16;
      }
      local_c8 = lVar17 + -1;
      if (local_c0 <= DAT_1419d46f8) {
        local_c8 = lVar17;
      }
      dVar20 = (double)FUN_140440790(&local_e8);
      dVar21 = (double)FUN_140440790(&local_d8);
      dVar22 = (double)FUN_140440790(&local_c8);
      uVar29 = SUB84(DAT_1419d5a20 * 0.25,0);
      dVar3 = ((double)*(float *)(param_2 + 200) * 3.240779289444365e-14 * DAT_1419d5a30) /
              DAT_1419d5a10;
      dVar23 = (double)FUN_1405ed8d0(uVar29);
      dVar24 = (double)FUN_1405ea080(uVar29);
      dVar26 = dVar3 * DAT_1419d4c68;
      dVar25 = dVar3 * DAT_1419d4c50;
      dVar2 = dVar3 * DAT_1419d4c70;
      dVar1 = dVar3 * DAT_1419d4c58;
      *(double *)(param_2 + 0x934) =
           (dVar20 - dVar3 * DAT_1419d4c60 * dVar24) - dVar3 * DAT_1419d4c48 * dVar23;
      *(double *)(param_2 + 0x93c) = (dVar21 - dVar26 * dVar24) - dVar25 * dVar23;
      *(double *)(param_2 + 0x944) = (dVar22 - dVar2 * dVar24) - dVar1 * dVar23;
      dVar1 = *param_3;
      dVar26 = param_3[1];
      dVar2 = param_3[2];
      dVar24 = dVar26 * _DAT_1419d4900;
      dVar28 = dVar26 * _DAT_1419d48f0;
      dVar3 = dVar1 * _DAT_1419d48e8;
      dVar25 = dVar1 * _DAT_1419d48d8;
      dVar27 = dVar2 * _DAT_1419d4908;
      dVar23 = dVar2 * _DAT_1419d4918;
      *(double *)(param_2 + 0x93c) =
           dVar26 * _DAT_1419d48f8 + dVar1 * _DAT_1419d48e0 + dVar2 * _DAT_1419d4910 +
           *(double *)(param_2 + 0x93c);
      *(double *)(param_2 + 0x944) = dVar24 + dVar3 + dVar23 + *(double *)(param_2 + 0x944);
      *(double *)(param_2 + 0x934) = dVar28 + dVar25 + dVar27 + *(double *)(param_2 + 0x934);
      FUN_140440660(&local_118,SUB84(dVar20,0));
      FUN_140440660(&local_108,SUB84(dVar21,0));
      FUN_140440660(&local_f8,SUB84(dVar22,0));
      local_118 = *(longlong *)(lVar9 + 0x58) + local_118;
      uVar15 = *(longlong *)(lVar9 + 0x80) + local_f0;
      local_f8 = *(longlong *)(lVar9 + 0x78) + local_f8;
      uVar13 = *(longlong *)(lVar9 + 0x70) + local_100;
      local_108 = *(longlong *)(lVar9 + 0x68) + local_108;
      uVar12 = *(longlong *)(lVar9 + 0x60) + local_110;
      lVar9 = local_118 + 1;
      if (local_110 <= uVar12) {
        lVar9 = local_118;
      }
      *(longlong *)(param_2 + 0x94c) = lVar9;
      *(ulonglong *)(param_2 + 0x954) = uVar12;
      lVar9 = local_108 + 1;
      if (local_100 <= uVar13) {
        lVar9 = local_108;
      }
      *(longlong *)(param_2 + 0x95c) = lVar9;
      *(ulonglong *)(param_2 + 0x964) = uVar13;
      lVar9 = local_f8 + 1;
      if (local_f0 <= uVar15) {
        lVar9 = local_f8;
      }
      *(longlong *)(param_2 + 0x96c) = lVar9;
      *(ulonglong *)(param_2 + 0x974) = uVar15;
    }
    if (DAT_1419f8bd8 != '\0') {
      FUN_14002a210(&DAT_1419f89f0,&DAT_1419f8d90);
    }
    puVar10 = (undefined8 *)FUN_14002da70(param_2 + 0xa4c,&local_e8);
    puVar11 = PTR_DAT_14075eba8 + 0x1750;
    uVar6 = puVar10[1];
    *(undefined8 *)(param_2 + 0xa04) = *puVar10;
    *(undefined8 *)(param_2 + 0xa0c) = uVar6;
    uVar6 = puVar10[3];
    *(undefined8 *)(param_2 + 0xa14) = puVar10[2];
    *(undefined8 *)(param_2 + 0xa1c) = uVar6;
    uVar6 = puVar10[5];
    *(undefined8 *)(param_2 + 0xa24) = puVar10[4];
    *(undefined8 *)(param_2 + 0xa2c) = uVar6;
    uVar29 = *(undefined4 *)((longlong)puVar10 + 0x34);
    uVar4 = *(undefined4 *)(puVar10 + 7);
    uVar5 = *(undefined4 *)((longlong)puVar10 + 0x3c);
    *(undefined4 *)(param_2 + 0xa34) = *(undefined4 *)(puVar10 + 6);
    *(undefined4 *)(param_2 + 0xa38) = uVar29;
    *(undefined4 *)(param_2 + 0xa3c) = uVar4;
    *(undefined4 *)(param_2 + 0xa40) = uVar5;
    *(undefined8 *)(param_2 + 0xa44) = puVar10[8];
    FUN_140538d80(param_2,puVar11);
    _DAT_1419f8a00 = *(undefined8 *)(param_2 + 0x110);
    DAT_1419f8a08 = *(undefined8 *)(param_2 + 0x118);
    DAT_1419f8a30 = *(undefined4 *)(param_2 + 0xa0);
    DAT_1419f8a10 = *(undefined4 *)(param_2 + 0x120);
    DAT_1419f8a14 = *(undefined4 *)(param_2 + 0x124);
    DAT_1419f8a18 = *(undefined4 *)(param_2 + 0x128);
    DAT_1419f8a1c = *(undefined4 *)(param_2 + 300);
    DAT_1419f8a20._0_4_ = *(undefined4 *)(param_2 + 0x130);
    DAT_1419f8a20._4_4_ = *(undefined4 *)(param_2 + 0x134);
    DAT_1419f8a28 = *(undefined4 *)(param_2 + 0x138);
    DAT_1419f8a2c = *(undefined4 *)(param_2 + 0x13c);
    DAT_1419f89f8 = 7;
    (*(code *)*DAT_1419f89f0)(&DAT_1419f89f0,0);
    if (DAT_1419f8e20 == param_2) {
      FUN_14057a4a0(&DAT_1419d46d0);
    }
    dVar1 = (double)*(float *)(param_2 + 200) * 3.240779289444365e-14;
    if (DAT_1419d5adc == 1) {
      dVar26 = 1.0;
    }
    else {
      dVar26 = 0.1;
    }
    if (dVar1 <= 0.0) {
      dVar1 = 3.240779289444365e-17;
    }
    DAT_1407611c0 = dVar1 * dVar26;
  }
  return;
}



/* 1401f29a0  FUN_1401f29a0  size=96 */

/* [analysis] engine; 96 bytes, 28 instrs, 6 branches; callers: 0, callees: 2 */

void FUN_1401f29a0(undefined8 param_1,int param_2,undefined8 param_3)

{
  bool bVar1;
  undefined8 *puVar2;
  undefined8 uVar3;
  undefined8 uVar4;
  int local_res10 [2];
  undefined8 local_res18;
  
  local_res10[0] = param_2;
  local_res18 = param_3;
  if (DAT_1407e99d8 == (undefined8 *)0x0) {
LAB_1401f29e0:
    bVar1 = false;
    uVar3 = local_res18;
  }
  else {
    if (param_2 < *(int *)(DAT_1407e99d8 + 1)) {
      uVar3 = DAT_1407e99d8[3];
LAB_1401f29ca:
      puVar2 = (undefined8 *)FUN_140030f80(param_1,uVar3,local_res10);
      if (puVar2 == (undefined8 *)0x0) goto LAB_1401f29e0;
    }
    else {
      puVar2 = DAT_1407e99d8;
      if (*(int *)(DAT_1407e99d8 + 1) < param_2) {
        uVar3 = DAT_1407e99d8[4];
        goto LAB_1401f29ca;
      }
    }
    bVar1 = true;
    uVar3 = *puVar2;
  }
  uVar4 = 0;
  if (bVar1) {
    uVar4 = uVar3;
  }
  FUN_1401f22e0(uVar3,uVar4,&DAT_141a0c100);
  return;
}



/* 1401f2a70  FUN_1401f2a70  size=141 */

/* [analysis] engine; 141 bytes, 36 instrs, 7 branches; callers: 3, callees: 1 */

ulonglong FUN_1401f2a70(undefined8 param_1,undefined8 *param_2,int param_3)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  undefined8 uVar6;
  longlong *plVar7;
  ulonglong uVar8;
  longlong lVar9;
  int local_res18 [4];
  
  plVar7 = DAT_1407e99d8;
  if (DAT_1407e99d8 == (longlong *)0x0) goto LAB_1401f2af6;
  local_res18[0] = param_3;
  if (param_3 < (int)DAT_1407e99d8[1]) {
    lVar9 = DAT_1407e99d8[3];
LAB_1401f2a9a:
    plVar7 = (longlong *)FUN_140030f80(param_1,lVar9,local_res18);
    if (plVar7 == (longlong *)0x0) goto LAB_1401f2af6;
  }
  else if ((int)DAT_1407e99d8[1] < param_3) {
    lVar9 = DAT_1407e99d8[4];
    goto LAB_1401f2a9a;
  }
  lVar9 = *plVar7;
  if (lVar9 != 0) {
    uVar6 = *(undefined8 *)(lVar9 + 0x118);
    uVar1 = *(undefined4 *)(lVar9 + 0xa0);
    param_2[2] = *(undefined8 *)(lVar9 + 0x110);
    param_2[3] = uVar6;
    uVar2 = *(undefined4 *)(lVar9 + 0x124);
    uVar3 = *(undefined4 *)(lVar9 + 0x128);
    uVar4 = *(undefined4 *)(lVar9 + 300);
    *(undefined4 *)(param_2 + 4) = *(undefined4 *)(lVar9 + 0x120);
    *(undefined4 *)((longlong)param_2 + 0x24) = uVar2;
    *(undefined4 *)(param_2 + 5) = uVar3;
    *(undefined4 *)((longlong)param_2 + 0x2c) = uVar4;
    uVar2 = *(undefined4 *)(lVar9 + 0x130);
    uVar3 = *(undefined4 *)(lVar9 + 0x134);
    uVar4 = *(undefined4 *)(lVar9 + 0x138);
    uVar5 = *(undefined4 *)(lVar9 + 0x13c);
    *(undefined4 *)(param_2 + 8) = uVar1;
    *(undefined4 *)(param_2 + 6) = uVar2;
    *(undefined4 *)((longlong)param_2 + 0x34) = uVar3;
    *(undefined4 *)(param_2 + 7) = uVar4;
    *(undefined4 *)((longlong)param_2 + 0x3c) = uVar5;
    *(undefined4 *)(param_2 + 1) = 7;
                    /* WARNING: Could not recover jumptable at 0x0001401f2af3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    uVar8 = (**(code **)*param_2)(param_2,0);
    return uVar8;
  }
LAB_1401f2af6:
  return (ulonglong)plVar7 & 0xffffffffffffff00;
}



/* 1401f2b10  FUN_1401f2b10  size=1121 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1121 bytes, 249 instrs, 39 branches; text: "LightingUpdateTime"
   "sePerfCounterStorage::StartCounter(): Attempt to start already running..."; callers: 1, callees:
   11 */

void FUN_1401f2b10(void)

{
  uint *puVar1;
  byte *pbVar2;
  longlong lVar3;
  bool bVar4;
  bool bVar5;
  longlong lVar6;
  char cVar7;
  int *piVar8;
  char *pcVar9;
  ulonglong uVar10;
  longlong lVar11;
  longlong *plVar12;
  byte bVar13;
  byte bVar14;
  byte bVar15;
  double dVar16;
  undefined1 auVar17 [16];
  undefined1 auStack_1f8 [32];
  byte local_1d8;
  int local_1d4;
  undefined1 local_1c8 [80];
  undefined4 local_178;
  longlong local_148;
  undefined1 local_90 [32];
  undefined1 local_70 [40];
  ulonglong local_48;
  
  local_48 = DAT_140759980 ^ (ulonglong)auStack_1f8;
  if (DAT_140807ed4 != '\0') {
    if (DAT_14079a1b0 == '\0') {
      lVar11 = (longlong)DAT_14079a1a8;
      if (*(longlong *)(&DAT_141a0be88 + lVar11 * 8) == 0) {
        _DAT_14079a1f0 = 0;
      }
      else {
        FUN_1401e2680();
        _DAT_14079a1f0 = *(undefined8 *)(&DAT_141a0be88 + lVar11 * 8);
      }
      _DAT_14079a1f8 = 0;
      *(undefined ***)(&DAT_141a0be88 + lVar11 * 8) = &PTR_s_LightingUpdateTime_14079a1a0;
      FUN_1401e2790(&PTR_s_LightingUpdateTime_14079a1a0);
    }
    else {
      FUN_14029dca0("sePerfCounterStorage::StartCounter(): Attempt to start already running performance counter \"%s\"\n"
                    ,PTR_s_LightingUpdateTime_14079a1a0);
    }
  }
  piVar8 = &DAT_140e63db8;
  if (DAT_140e63db0 != (int *)0x0) {
    piVar8 = DAT_140e63db0;
  }
  local_1d4 = *piVar8;
  if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
    local_1d8 = 0;
  }
  else {
    local_1d8 = 0x40;
  }
  if (((DAT_1419fbae8 & 1) == 0) && ((DAT_1419fbae8 & 2) == 0)) {
    bVar14 = 0;
  }
  else {
    bVar14 = 0x10;
  }
  if (((DAT_1419fbb88 & 1) == 0) && ((DAT_1419fbb88 & 2) == 0)) {
    bVar13 = 0;
  }
  else {
    bVar13 = 0x20;
  }
  lVar11 = DAT_1407e9960;
  if (DAT_1407e9960 != 0) {
    do {
      *(undefined8 *)(lVar11 + 0x2b4c) = *(undefined8 *)(lVar11 + 0x934);
      *(undefined8 *)(lVar11 + 0x2b54) = *(undefined8 *)(lVar11 + 0x93c);
      *(undefined8 *)(lVar11 + 0x2b5c) = *(undefined8 *)(lVar11 + 0x944);
      lVar11 = *(longlong *)(lVar11 + 0x158);
      lVar6 = DAT_1407e9960;
    } while (lVar11 != 0);
    for (; lVar6 != 0; lVar6 = *(longlong *)(lVar6 + 0x158)) {
      if (((*(uint *)(lVar6 + 0x1e7c) & 0x7ffffff) == 0) || ((*(uint *)(lVar6 + 0x1e7c) & 1) != 0))
      {
        bVar4 = true;
      }
      else {
        bVar4 = false;
      }
      if (((*(uint *)(lVar6 + 0x2b3c) & 0x7ffffff) == 0) || ((*(uint *)(lVar6 + 0x2b3c) & 1) != 0))
      {
        bVar5 = true;
      }
      else {
        bVar5 = false;
      }
      if (bVar4) {
        uVar10 = 0;
        if (bVar5) {
          uVar10 = (ulonglong)(*(uint *)(lVar6 + 0x2b2c) <= *(uint *)(lVar6 + 0x1e6c));
        }
LAB_1401f2cd9:
        lVar11 = uVar10 * 0xcc0;
        plVar12 = (longlong *)(lVar11 + 0x11cc + lVar6);
        if ((uint)(DAT_140855110 - *(int *)(lVar6 + 0x1198)) < 2) {
          if (((*(byte *)(lVar6 + 0xac) & 2) == 0) || (cVar7 = FUN_1405387e0(), cVar7 == '\0')) {
            *(undefined4 *)(plVar12 + 0x193) = 0;
          }
          else {
            lVar3 = *(longlong *)(lVar6 + 0x140);
            *plVar12 = lVar3;
            bVar15 = 0 < *(int *)(lVar3 + 0xb0) | *(byte *)(plVar12 + 0x197) & 0xf6 | 8;
            *(byte *)(plVar12 + 0x197) = bVar15;
            lVar3 = *(longlong *)(lVar6 + 0x93c);
            plVar12[399] = *(longlong *)(lVar6 + 0x934);
            plVar12[400] = lVar3;
            plVar12[0x191] = *(longlong *)(lVar6 + 0x944);
            dVar16 = (DAT_1419d4ba0 + (double)plVar12[399]) * (DAT_1419d4ba0 + (double)plVar12[399])
                     + (DAT_1419d4ba8 + (double)plVar12[400]) *
                       (DAT_1419d4ba8 + (double)plVar12[400]) +
                     (DAT_1419d4bb0 + (double)plVar12[0x191]) *
                     (DAT_1419d4bb0 + (double)plVar12[0x191]);
            if (dVar16 < 0.0) {
              dVar16 = (double)FUN_14014eb10();
            }
            else {
              auVar17._8_8_ = 0;
              auVar17._0_8_ = dVar16;
              auVar17 = sqrtpd(ZEXT816(0),auVar17);
              dVar16 = auVar17._0_8_;
            }
            plVar12[0x192] = (longlong)(dVar16 / 3.240779289444365e-14);
            bVar15 = (-(local_1d4 != 0) & 2U ^ bVar15) & 2 ^ bVar15;
            bVar15 = (local_1d8 ^ bVar15) & 0x40 ^ bVar15;
            bVar15 = (bVar14 ^ bVar15) & 0x10 ^ bVar15;
            *(byte *)(plVar12 + 0x197) = (bVar13 ^ bVar15) & 0x20 ^ bVar15;
            pcVar9 = &DAT_1419b56d8;
            if (DAT_1419b56d0 != (char *)0x0) {
              pcVar9 = DAT_1419b56d0;
            }
            if (*pcVar9 == '\0') {
              FUN_1404bf5c0(plVar12,7,lVar6);
              *(int *)(lVar11 + 0x1e6c + lVar6) = DAT_140855110;
              puVar1 = (uint *)(lVar11 + 0x1e7c + lVar6);
              *puVar1 = *puVar1 & 0xffffff63;
              puVar1 = (uint *)(lVar11 + 0x1e7c + lVar6);
              *puVar1 = *puVar1 | 1;
              pbVar2 = (byte *)(lVar11 + 0x1e80 + lVar6);
              *pbVar2 = *pbVar2 & 0xfe;
            }
            else {
              FUN_1405d2920(local_1c8);
              *(uint *)(plVar12 + 0x196) = *(uint *)(plVar12 + 0x196) & 0xf8000008;
              *(uint *)(plVar12 + 0x196) = *(uint *)(plVar12 + 0x196) | 8;
              local_178 = (int)uVar10;
              local_148 = lVar6;
              cVar7 = FUN_1405d2a80(&DAT_141a07500,0x1f,local_1c8);
              if (cVar7 == '\0') {
                if (plVar12[0x195] != 0) {
                  (*DAT_140800db8)();
                  plVar12[0x195] = 0;
                }
                *(uint *)(plVar12 + 0x196) = *(uint *)(plVar12 + 0x196) & 0xc8000000;
                *(uint *)(plVar12 + 0x196) = *(uint *)(plVar12 + 0x196) | 0x8000000;
                *(byte *)((longlong)plVar12 + 0xcb4) = *(byte *)((longlong)plVar12 + 0xcb4) & 0xfe;
              }
              FUN_14001b7b0(local_70);
              FUN_14001b7b0(local_90);
              FUN_14001b7b0();
            }
          }
        }
      }
      else if (bVar5) {
        uVar10 = 1;
        goto LAB_1401f2cd9;
      }
    }
  }
  FUN_1401e3e70(&PTR_s_LightingUpdateTime_14079a1a0);
  return;
}



/* 1401f2f80  FUN_1401f2f80  size=2861 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 2861 bytes, 647 instrs, 97 branches; api: FUN_14014aa00; callers: 1, callees:
   24 */

void FUN_1401f2f80(void)

{
  double dVar1;
  double dVar2;
  ulonglong *puVar3;
  longlong lVar4;
  longlong *plVar5;
  char *pcVar6;
  ulonglong uVar7;
  undefined8 *puVar8;
  undefined8 ******ppppppuVar9;
  ulonglong uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  int *piVar13;
  int iVar14;
  longlong lVar15;
  ulonglong uVar16;
  undefined8 uVar17;
  undefined1 auStackY_158 [32];
  undefined8 ******local_128;
  ulonglong local_120;
  undefined8 ******local_118 [3];
  ulonglong local_100;
  ulonglong local_f8;
  ulonglong uStack_f0;
  ulonglong local_e8;
  ulonglong uStack_e0;
  ulonglong local_d8;
  ulonglong uStack_d0;
  ulonglong local_c8;
  ulonglong uStack_c0;
  longlong local_b8 [5];
  longlong lStack_90;
  longlong local_88;
  ulonglong uStack_80;
  undefined2 local_78;
  undefined6 uStack_76;
  undefined8 local_68;
  ulonglong uStack_60;
  ulonglong local_58;
  
  local_58 = DAT_140759980 ^ (ulonglong)auStackY_158;
  puVar11 = DAT_1407e9960;
  if (DAT_1407e9960 != (undefined8 *)0x0) {
LAB_1401f2fd0:
    if ((*(uint *)((longlong)puVar11 + 0xac) & 0x400) == 0) goto code_r0x0001401f2fdc;
    DAT_1407e99b0 = '\x01';
    local_b8[0] = 0;
    local_b8[1] = 0;
    local_b8[2] = 0;
    local_b8[3] = 0;
    lVar12 = -1;
    do {
      lVar12 = lVar12 + 1;
    } while (*(short *)(DAT_1407f373c + lVar12 * 2) != 0);
    uVar17 = FUN_14001f2d0(local_b8);
    uVar17 = FUN_1401f4ba0(uVar17,&local_78,*(undefined4 *)(puVar11 + 0x15));
    puVar3 = (ulonglong *)FUN_1400225a0(uVar17,&DAT_140689de0,2);
    local_d8 = *puVar3;
    uStack_d0 = puVar3[1];
    local_c8 = puVar3[2];
    uStack_c0 = puVar3[3];
    puVar3[2] = 0;
    puVar3[3] = 7;
    *(undefined2 *)puVar3 = 0;
    puVar8 = puVar11;
    if (7 < (ulonglong)puVar11[3]) {
      puVar8 = (undefined8 *)*puVar11;
    }
    puVar3 = (ulonglong *)FUN_1400225a0(&local_d8,puVar8,puVar11[2]);
    local_f8 = *puVar3;
    uStack_f0 = puVar3[1];
    local_e8 = puVar3[2];
    uStack_e0 = puVar3[3];
    puVar3[2] = 0;
    puVar3[3] = 7;
    *(undefined2 *)puVar3 = 0;
    plVar5 = (longlong *)FUN_1400225a0(&local_f8,&DAT_140689dd8,2);
    local_b8[4] = *plVar5;
    lStack_90 = plVar5[1];
    local_88 = plVar5[2];
    uStack_80 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 7;
    *(undefined2 *)plVar5 = 0;
    FUN_140023d30(local_118);
    local_128 = local_118;
    if (0.0 < DAT_1407f404c) {
      DAT_1407f4060 = 1;
      ppppppuVar9 = local_118;
      if (7 < local_100) {
        ppppppuVar9 = local_118[0];
      }
      FUN_140018ff0(&DAT_1407f4020,ppppppuVar9);
      _DAT_1407f4018 = (float)DAT_1408550c0;
    }
    FUN_14001b890(local_118);
    if (7 < uStack_80) {
      if ((0xfff < uStack_80 * 2 + 2) &&
         (0x1f < (local_b8[4] - *(longlong *)(local_b8[4] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_e0) {
      if ((0xfff < uStack_e0 * 2 + 2) && (0x1f < (local_f8 - *(longlong *)(local_f8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_e8 = 0;
    uStack_e0 = 7;
    local_f8 = local_f8 & 0xffffffffffff0000;
    if (7 < uStack_c0) {
      if ((0xfff < uStack_c0 * 2 + 2) && (0x1f < (local_d8 - *(longlong *)(local_d8 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_c8 = 0;
    uStack_c0 = 7;
    local_d8 = local_d8 & 0xffffffffffff0000;
    if (7 < uStack_60) {
      if ((0xfff < uStack_60 * 2 + 2) &&
         (0x1f < (CONCAT62(uStack_76,local_78) - *(longlong *)(CONCAT62(uStack_76,local_78) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_68 = 0;
    uStack_60 = 7;
    local_78 = 0;
    if (7 < (ulonglong)local_b8[3]) {
      if ((0xfff < local_b8[3] * 2 + 2U) &&
         (0x1f < (local_b8[0] - *(longlong *)(local_b8[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    iVar14 = *(int *)((longlong)puVar11 + 0xa4);
    DAT_1407e9970 = DAT_1407e9970 + -1;
    if ((iVar14 == 0) || (iVar14 == 1)) {
      DAT_1407e9974 = DAT_1407e9974 + -1;
    }
    else if (iVar14 == 2) {
      _DAT_1407e9978 = _DAT_1407e9978 + -1;
    }
    else if (iVar14 == 3) {
      _DAT_1407e997c = _DAT_1407e997c + -1;
    }
    else if (iVar14 == 4) {
      _DAT_1407e9980 = _DAT_1407e9980 + -1;
    }
    FUN_1401f3bf0(&DAT_1407e9960,puVar11);
    FUN_1403ed890(&DAT_141035ba0,1);
    if (DAT_141042660 <= DAT_14104269c) {
      DAT_14104269c = DAT_141042660 - 1;
    }
    FUN_1403ed630(&DAT_141035ba0);
  }
LAB_1401f3361:
  piVar13 = (int *)PTR_DAT_14075eba8;
  if (*(int *)PTR_DAT_14075eba8 == 2) {
    if (DAT_1407e99b0 != '\0') {
      FUN_1401f3ac0(&DAT_1407e9960);
      DAT_1407e99b0 = '\0';
    }
  }
  else {
    pcVar6 = &DAT_1419fb468;
    if (DAT_1419fb460 != (char *)0x0) {
      pcVar6 = DAT_1419fb460;
    }
    if (*pcVar6 == '\0') {
      return;
    }
  }
  DAT_1419df47f = 0;
  if (DAT_1407e9a08 != DAT_1407e9a10) {
    DAT_1407e9a10 = DAT_1407e9a08;
  }
  plVar5 = DAT_1407e9a10;
  puVar11 = DAT_1407e9960;
  if (DAT_1407e9960 != (undefined8 *)0x0) {
    do {
      if ((*(int *)((longlong)puVar11 + 0xa4) != 0) && (*(int *)((longlong)puVar11 + 0xa4) != 1)) {
        if (plVar5 == DAT_1407e9a18) {
          lVar12 = (longlong)plVar5 - (longlong)DAT_1407e9a08 >> 3;
          if (lVar12 == 0x1fffffffffffffff) goto LAB_1401f3a45;
          uVar10 = lVar12 + 1;
          uVar7 = (longlong)DAT_1407e9a18 - (longlong)DAT_1407e9a08 >> 3;
          if (0x1fffffffffffffff - (uVar7 >> 1) < uVar7) {
            uVar16 = 0x1fffffffffffffff;
          }
          else {
            uVar7 = uVar7 + (uVar7 >> 1);
            uVar16 = uVar10;
            if (uVar10 <= uVar7) {
              uVar16 = uVar7;
            }
            if (0x1fffffffffffffff < uVar16) goto LAB_1401f3a3f;
          }
          lVar4 = FUN_14001ae20(uVar16 * 8);
          *(undefined8 **)(lVar4 + lVar12 * 8) = puVar11;
          if (plVar5 == DAT_1407e9a10) {
            lVar15 = (longlong)DAT_1407e9a10 - (longlong)DAT_1407e9a08;
            lVar12 = lVar4;
            plVar5 = DAT_1407e9a08;
          }
          else {
            FUN_1405f3b80(lVar4,DAT_1407e9a08,(longlong)plVar5 - (longlong)DAT_1407e9a08);
            lVar15 = (longlong)DAT_1407e9a10 - (longlong)plVar5;
            lVar12 = lVar4 + (lVar12 + 1) * 8;
          }
          FUN_1405f3b80(lVar12,plVar5,lVar15);
          FUN_140031cb0(&DAT_1407e9a08,lVar4,uVar10,uVar16);
          plVar5 = DAT_1407e9a10;
        }
        else {
          *plVar5 = (longlong)puVar11;
          DAT_1407e9a10 = DAT_1407e9a10 + 1;
          plVar5 = DAT_1407e9a10;
        }
      }
      puVar8 = puVar11 + 0x2b;
      puVar11 = (undefined8 *)*puVar8;
    } while ((undefined8 *)*puVar8 != (undefined8 *)0x0);
    piVar13 = (int *)PTR_DAT_14075eba8;
  }
  if (*piVar13 == 2) {
    puVar11 = DAT_1407e9960;
    if (DAT_1407e9960 != (undefined8 *)0x0) {
      do {
        if (((*(int *)((longlong)puVar11 + 0xa4) == 0) || (*(int *)((longlong)puVar11 + 0xa4) == 1))
           && (*(int *)(puVar11 + 0x22b) < 2)) {
          if (plVar5 == DAT_1407e9a18) {
            lVar12 = (longlong)plVar5 - (longlong)DAT_1407e9a08 >> 3;
            if (lVar12 == 0x1fffffffffffffff) goto LAB_1401f3a45;
            uVar10 = lVar12 + 1;
            uVar7 = (longlong)DAT_1407e9a18 - (longlong)DAT_1407e9a08 >> 3;
            if (0x1fffffffffffffff - (uVar7 >> 1) < uVar7) {
              uVar16 = 0x1fffffffffffffff;
            }
            else {
              uVar7 = uVar7 + (uVar7 >> 1);
              uVar16 = uVar10;
              if (uVar10 <= uVar7) {
                uVar16 = uVar7;
              }
              if (0x1fffffffffffffff < uVar16) goto LAB_1401f3a3f;
            }
            lVar4 = FUN_14001ae20(uVar16 * 8);
            *(undefined8 **)(lVar4 + lVar12 * 8) = puVar11;
            if (plVar5 == DAT_1407e9a10) {
              lVar15 = (longlong)DAT_1407e9a10 - (longlong)DAT_1407e9a08;
              lVar12 = lVar4;
              plVar5 = DAT_1407e9a08;
            }
            else {
              FUN_1405f3b80(lVar4,DAT_1407e9a08,(longlong)plVar5 - (longlong)DAT_1407e9a08);
              lVar15 = (longlong)DAT_1407e9a10 - (longlong)plVar5;
              lVar12 = lVar4 + (lVar12 + 1) * 8;
            }
            FUN_1405f3b80(lVar12,plVar5,lVar15);
            FUN_140031cb0(&DAT_1407e9a08,lVar4,uVar10,uVar16);
            plVar5 = DAT_1407e9a10;
          }
          else {
            *plVar5 = (longlong)puVar11;
            DAT_1407e9a10 = DAT_1407e9a10 + 1;
            plVar5 = DAT_1407e9a10;
          }
        }
        puVar11 = (undefined8 *)puVar11[0x2b];
      } while (puVar11 != (undefined8 *)0x0);
      piVar13 = (int *)PTR_DAT_14075eba8;
    }
    puVar11 = DAT_1407e9960;
    if (DAT_1407e9960 != (undefined8 *)0x0) {
      do {
        if (((*(int *)((longlong)puVar11 + 0xa4) == 0) || (*(int *)((longlong)puVar11 + 0xa4) == 1))
           && (1 < *(int *)(puVar11 + 0x22b))) {
          if (plVar5 == DAT_1407e9a18) {
            lVar12 = (longlong)plVar5 - (longlong)DAT_1407e9a08 >> 3;
            if (lVar12 == 0x1fffffffffffffff) {
LAB_1401f3a45:
                    /* WARNING: Subroutine does not return */
              FUN_140019a30();
            }
            uVar10 = lVar12 + 1;
            uVar7 = (longlong)DAT_1407e9a18 - (longlong)DAT_1407e9a08 >> 3;
            if (0x1fffffffffffffff - (uVar7 >> 1) < uVar7) {
              uVar16 = 0x1fffffffffffffff;
            }
            else {
              uVar7 = (uVar7 >> 1) + uVar7;
              uVar16 = uVar10;
              if (uVar10 <= uVar7) {
                uVar16 = uVar7;
              }
              if (0x1fffffffffffffff < uVar16) {
LAB_1401f3a3f:
                    /* WARNING: Subroutine does not return */
                FUN_14001ae00();
              }
            }
            lVar4 = FUN_14001ae20(uVar16 * 8);
            *(undefined8 **)(lVar4 + lVar12 * 8) = puVar11;
            if (plVar5 == DAT_1407e9a10) {
              lVar15 = (longlong)DAT_1407e9a10 - (longlong)DAT_1407e9a08;
              lVar12 = lVar4;
              plVar5 = DAT_1407e9a08;
            }
            else {
              FUN_1405f3b80(lVar4,DAT_1407e9a08,(longlong)plVar5 - (longlong)DAT_1407e9a08);
              lVar15 = (longlong)DAT_1407e9a10 - (longlong)plVar5;
              lVar12 = lVar4 + (lVar12 + 1) * 8;
            }
            FUN_1405f3b80(lVar12,plVar5,lVar15);
            FUN_140031cb0(&DAT_1407e9a08,lVar4,uVar10,uVar16);
            plVar5 = DAT_1407e9a10;
          }
          else {
            *plVar5 = (longlong)puVar11;
            DAT_1407e9a10 = DAT_1407e9a10 + 1;
            plVar5 = DAT_1407e9a10;
          }
        }
        puVar11 = (undefined8 *)puVar11[0x2b];
      } while (puVar11 != (undefined8 *)0x0);
      piVar13 = (int *)PTR_DAT_14075eba8;
    }
  }
  if (DAT_1407e9a08 != plVar5) {
    dVar1 = *(double *)(piVar13 + 0x5ea);
    dVar2 = *(double *)(piVar13 + 0x5e0);
    plVar5 = (longlong *)
             FUN_140440660(local_118,(double)piVar13[0x5e8] * ((dVar1 * dVar2) / 86400.0));
    local_120 = *(longlong *)(piVar13 + 0x5d6) - plVar5[1];
    local_128 = (undefined8 ******)(*(longlong *)(piVar13 + 0x5d4) - *plVar5);
    if (*(ulonglong *)(piVar13 + 0x5d6) < local_120) {
      local_128 = (undefined8 ******)((longlong)local_128 + -1);
    }
    plVar5 = DAT_1407e9a08;
    if (DAT_1407e9a08 != DAT_1407e9a10) {
      do {
        FUN_140536c20(*plVar5,&local_128);
        plVar5 = plVar5 + 1;
      } while (plVar5 != DAT_1407e9a10);
      piVar13 = (int *)PTR_DAT_14075eba8;
    }
    iVar14 = 0;
    if (0 < piVar13[0x5e8]) {
      do {
        plVar5 = DAT_1407e9a08;
        if (DAT_1407e9a08 != DAT_1407e9a10) {
          do {
            FUN_140537060(*plVar5,&local_128,SUB84(dVar1 * dVar2,0));
            plVar5 = plVar5 + 1;
          } while (plVar5 != DAT_1407e9a10);
          piVar13 = (int *)PTR_DAT_14075eba8;
        }
        FUN_140440660(&local_f8);
        uVar10 = uStack_f0 + local_120;
        local_128 = (undefined8 ******)(local_f8 + (longlong)local_128);
        if (uVar10 < local_120) {
          local_128 = (undefined8 ******)((longlong)local_128 + 1);
        }
        piVar13[0x5ee] = piVar13[0x5ee] + 1;
        iVar14 = iVar14 + 1;
        local_120 = uVar10;
      } while (iVar14 < piVar13[0x5e8]);
    }
    plVar5 = DAT_1407e9a08;
    if (DAT_1407e9a08 != DAT_1407e9a10) {
      do {
        FUN_140538160(*plVar5,piVar13 + 0x5d4);
        plVar5 = plVar5 + 1;
        piVar13 = (int *)PTR_DAT_14075eba8;
      } while (plVar5 != DAT_1407e9a10);
    }
    plVar5 = DAT_1407e9a08;
    if (DAT_1407e9a08 != DAT_1407e9a10) {
      do {
        lVar12 = *plVar5;
        uVar17 = *(undefined8 *)(piVar13 + 0x5d6);
        *(undefined8 *)(lVar12 + 0x924) = *(undefined8 *)(piVar13 + 0x5d4);
        *(undefined8 *)(lVar12 + 0x92c) = uVar17;
        if ((*(int *)(lVar12 + 0xa4) == 0) || (*(int *)(lVar12 + 0xa4) == 1)) {
          if (('\0' < *(char *)(lVar12 + 0xf75)) &&
             (*(int *)(((ulonglong)*(byte *)(lVar12 + 0xf76) + 0x42) * 0x3c + lVar12) == 1)) {
            *(undefined8 *)(lVar12 + 0xadc) = 0;
            *(undefined8 *)(lVar12 + 0xad4) = 0;
            *(undefined8 *)(lVar12 + 0xacc) = 0;
            *(undefined8 *)(lVar12 + 0xae4) = *(undefined8 *)(lVar12 + 0xa4c);
            *(undefined8 *)(lVar12 + 0xaec) = *(undefined8 *)(lVar12 + 0xa54);
            *(undefined1 (*) [16])(lVar12 + 0xaf4) = *(undefined1 (*) [16])(lVar12 + 0xa5c);
          }
          if ((*(uint *)(lVar12 + 0xac) & 0x200000) == 0) {
            FUN_14051df60(lVar12);
            if (*(int *)(lVar12 + 0x1158) == 2) {
              FUN_14051e420(lVar12);
            }
            if ((((*(byte *)(lVar12 + 0xf74) & 1) != 0) &&
                (lVar4 = *(longlong *)(lVar12 + 0xf68), lVar4 != 0)) &&
               (*(int *)(lVar4 + 0x1e00) == *(int *)(lVar12 + 0xa0))) {
              FUN_14018a420(lVar4,*(undefined4 *)(lVar12 + 0xf70),lVar12);
              *(byte *)(lVar12 + 0xf74) = *(byte *)(lVar12 + 0xf74) & 0xfe;
            }
            piVar13 = (int *)PTR_DAT_14075eba8;
          }
        }
        plVar5 = plVar5 + 1;
      } while (plVar5 != DAT_1407e9a10);
    }
  }
  DAT_1419df47f = 1;
  return;
code_r0x0001401f2fdc:
  plVar5 = puVar11 + 0x2b;
  puVar11 = (undefined8 *)*plVar5;
  if ((undefined8 *)*plVar5 == (undefined8 *)0x0) goto LAB_1401f3361;
  goto LAB_1401f2fd0;
}



/* 1401f3ac0  FUN_1401f3ac0  size=159 */

/* [analysis] engine; 159 bytes, 38 instrs, 5 branches; callers: 3, callees: 0 */

void FUN_1401f3ac0(longlong param_1)

{
  byte *pbVar1;
  double dVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  double dVar6;
  float fVar7;
  
  *(double *)(param_1 + 0x48) = DAT_1408550c0;
  iVar5 = 0;
  lVar3 = DAT_1407e9960;
  while (iVar4 = iVar5, lVar3 != 0) {
    pbVar1 = (byte *)(lVar3 + 0xac);
    lVar3 = *(longlong *)(lVar3 + 0x158);
    iVar5 = iVar4 + 1;
    if ((*pbVar1 & 2) != 0) {
      iVar5 = iVar4;
    }
  }
  dVar2 = *(double *)(param_1 + 0x58);
  iVar5 = 1;
  if (1 < iVar4) {
    iVar5 = iVar4;
  }
  fVar7 = (float)(DAT_1408550c0 - *(double *)(param_1 + 0x58));
  for (lVar3 = DAT_1407e9960; lVar3 != 0; lVar3 = *(longlong *)(lVar3 + 0x158)) {
    if ((*(byte *)(lVar3 + 0xac) & 2) == 0) {
      dVar6 = (double)fVar7;
      fVar7 = fVar7 + (float)(dVar2 / (double)iVar5);
      *(double *)(lVar3 + 0xf24) = dVar6;
    }
  }
  return;
}



/* 1401f3b70  FUN_1401f3b70  size=122 */

/* [analysis] engine; 122 bytes, 30 instrs, 3 branches; callers: 0, callees: 3 */

void FUN_1401f3b70(undefined8 param_1,undefined8 *param_2,undefined8 *param_3)

{
  undefined8 *puVar1;
  undefined8 *local_res10 [3];
  
  if (param_2 != (undefined8 *)0x0) {
    local_res10[0] = param_2;
    FUN_1400316f0(&DAT_1407e99f0,&DAT_1407e99f0,param_2);
    if (local_res10[0] != param_3) {
      puVar1 = param_3 + 2;
      if (7 < (ulonglong)param_3[3]) {
        param_3 = (undefined8 *)*param_3;
      }
      FUN_140018ff0(local_res10[0],param_3,*puVar1);
    }
    FUN_140031470(&DAT_1407e99f0,&DAT_1407e99f0,DAT_1407e99f0,local_res10[0],local_res10);
  }
  return;
}



/* 1401f3bf0  FUN_1401f3bf0  size=492 */

/* [analysis] engine; 492 bytes, 107 instrs, 23 branches; callers: 1, callees: 8 */

void FUN_1401f3bf0(undefined8 *param_1,longlong param_2)

{
  longlong lVar1;
  longlong lVar2;
  
  if (param_2 != 0) {
    if (DAT_1419f8a80 == param_2) {
      FUN_14059cf10(&DAT_1419f89f0);
      DAT_1419f8d20 = 0;
    }
    if (DAT_1419f8e20 == param_2) {
      FUN_14059cf10(&DAT_1419f8d90);
      DAT_1419f90c0 = 0;
      FUN_140575f90(&DAT_1419d46d0);
    }
    if (DAT_1419f91c0 == param_2) {
      FUN_14059cf10(&DAT_1419f9130);
      DAT_1419f9460 = 0;
      if (DAT_1419d5ae4 != '\0') {
        FUN_14056e120(&DAT_1419d46d0);
      }
    }
    if ((param_1[5] == param_2) ||
       (lVar2 = DAT_1407e9960, *(int *)((longlong)param_1 + 0x24) == *(int *)(param_2 + 0xa0))) {
      param_1[5] = 0;
      *(undefined4 *)((longlong)param_1 + 0x24) = 0xffffffff;
      lVar2 = DAT_1407e9960;
    }
    for (; lVar2 != 0; lVar2 = *(longlong *)(lVar2 + 0x158)) {
      if (lVar2 != param_2) {
        if ((*(int *)(lVar2 + 0x6b0) == 7) && (*(longlong *)(lVar2 + 0x6e8) == param_2)) {
          FUN_140536930(lVar2 + 0x690);
        }
        if ((*(int *)(lVar2 + 0x41c) == 7) && (*(longlong *)(lVar2 + 0x454) == param_2)) {
          FUN_140536930(lVar2 + 0x3fc);
        }
        if ((*(int *)(lVar2 + 0x188) == 7) && (*(longlong *)(lVar2 + 0x1c0) == param_2)) {
          FUN_140536930(lVar2 + 0x168);
        }
      }
    }
    FUN_1400311e0(param_1 + 0xf,param_1 + 0xf);
    FUN_1400316f0(param_1 + 0x12,param_1 + 0x12,param_2);
    lVar2 = *(longlong *)(param_2 + 0x160);
    lVar1 = *(longlong *)(param_2 + 0x158);
    if (lVar2 == 0) {
      if (lVar1 == 0) {
        *param_1 = 0;
        param_1[1] = 0;
      }
      else {
        *(undefined8 *)(lVar1 + 0x160) = 0;
        *param_1 = *(undefined8 *)(param_2 + 0x158);
      }
    }
    else if (lVar1 == 0) {
      *(undefined8 *)(lVar2 + 0x158) = 0;
      param_1[1] = *(undefined8 *)(param_2 + 0x160);
    }
    else {
      *(longlong *)(lVar2 + 0x158) = lVar1;
      *(undefined8 *)(*(longlong *)(param_2 + 0x158) + 0x160) = *(undefined8 *)(param_2 + 0x160);
    }
    FUN_140030d00(param_2);
    if ((DAT_1407611d0 & 0x1a000) != 0x1a000) {
      FUN_1401f5510();
    }
  }
  return;
}



/* 1401f3df0  FUN_1401f3df0  size=605 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] win32-platform; 605 bytes, 130 instrs, 15 branches; api: EnterCriticalSection
   (KERNEL32.DLL), LeaveCriticalSection (KERNEL32.DLL); callers: 5, callees: 6 */

undefined8 *
FUN_1401f3df0(longlong *param_1,undefined8 param_2,undefined8 *param_3,undefined4 param_4)

{
  undefined1 auVar1 [16];
  undefined8 *puVar2;
  undefined8 uVar3;
  longlong lVar4;
  ulonglong uVar5;
  longlong *plVar6;
  undefined8 *local_18;
  longlong local_10;
  
  EnterCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbda0);
  lVar4 = DAT_1407fbd68;
  if (DAT_1407fbd68 == 0) {
    puVar2 = (undefined8 *)FUN_1400cab38(0x10,&PTR_14062d8a0);
    uVar5 = DAT_1407fbd78;
    if (puVar2 != (undefined8 *)0x0) {
      *puVar2 = 0;
      auVar1._8_8_ = 0;
      auVar1._0_8_ = uVar5;
      uVar3 = SUB168(ZEXT816(0x2b88) * auVar1,0);
      if (SUB168(ZEXT816(0x2b88) * auVar1,8) != 0) {
        uVar3 = 0xffffffffffffffff;
      }
      lVar4 = FUN_1400ca748(uVar3);
      puVar2[1] = lVar4;
      if (lVar4 != 0) {
        *puVar2 = DAT_1407fbd60;
        uVar5 = 0;
        DAT_1407fbd60 = puVar2;
        if (DAT_1407fbd78 != 0) {
          lVar4 = 0;
          plVar6 = puVar2 + 1;
          do {
            *(longlong *)(lVar4 + 0x2b78 + *plVar6) = DAT_1407fbd68;
            *(undefined8 **)(DAT_1407fbd60[1] + 0x2b80 + lVar4) = DAT_1407fbd60;
            plVar6 = DAT_1407fbd60 + 1;
            DAT_1407fbd68 = *plVar6 + lVar4;
            uVar5 = uVar5 + 1;
            lVar4 = lVar4 + 0x2b88;
          } while (uVar5 < DAT_1407fbd78);
        }
        _DAT_1407fbd80 = _DAT_1407fbd80 + DAT_1407fbd78;
        _DAT_1407fbd90 = _DAT_1407fbd90 + DAT_1407fbd70 * DAT_1407fbd78;
        lVar4 = DAT_1407fbd68;
        goto LAB_1401f3f3c;
      }
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbda0);
    lVar4 = 0;
  }
  else {
LAB_1401f3f3c:
    DAT_1407fbd68 = *(longlong *)(lVar4 + 0x2b78);
    _DAT_1407fbd88 = _DAT_1407fbd88 + 1;
    _DAT_1407fbd98 = _DAT_1407fbd98 + DAT_1407fbd70;
    LeaveCriticalSection((LPCRITICAL_SECTION)&DAT_1407fbda0);
  }
  local_10 = lVar4;
  if (lVar4 == 0) {
    local_18 = (undefined8 *)0x0;
  }
  else {
    local_18 = (undefined8 *)FUN_1405360a0(lVar4);
  }
  if (local_18 != (undefined8 *)0x0) {
    *(undefined4 *)(local_18 + 0x14) = param_4;
    if (local_18 != param_3) {
      puVar2 = param_3 + 2;
      if (7 < (ulonglong)param_3[3]) {
        param_3 = (undefined8 *)*param_3;
      }
      FUN_140018ff0(local_18,param_3,*puVar2);
    }
    lVar4 = *param_1;
    local_18[0x2b] = 0;
    if (lVar4 == 0) {
      local_18[0x2c] = 0;
      *param_1 = (longlong)local_18;
    }
    else {
      local_18[0x2c] = param_1[1];
      *(undefined8 **)(param_1[1] + 0x158) = local_18;
    }
    param_1[1] = (longlong)local_18;
    plVar6 = param_1 + 0xf;
    FUN_140030fb0(plVar6,plVar6,*plVar6,local_18 + 0x14,&local_18);
    param_1 = param_1 + 0x12;
    FUN_140031470(param_1,param_1,*param_1,local_18,&local_18);
  }
  return local_18;
}



/* 1401f40e0  FUN_1401f40e0  size=37 */

/* [analysis] engine; 37 bytes, 10 instrs, 0 branches; callers: 0, callees: 2 */

void FUN_1401f40e0(undefined8 param_1,undefined8 param_2,undefined8 param_3)

{
  undefined4 uVar1;
  
  uVar1 = FUN_1401f4110();
  FUN_1401f3df0(&DAT_1407e9960,param_2,param_3,uVar1);
  return;
}



/* 1401f4110  FUN_1401f4110  size=371 */

/* [analysis] engine; 371 bytes, 98 instrs, 17 branches; callers: 4, callees: 1 */

ulonglong FUN_1401f4110(undefined8 param_1,char param_2)

{
  longlong *plVar1;
  uint uVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong *plVar5;
  
  plVar1 = DAT_1407e99d8;
  uVar4 = 0;
  uVar2 = *(int *)(*(longlong *)ThreadLocalStoragePointer + 0x24) * 0x19660d + 0x3c6ef35f;
  *(uint *)(*(longlong *)ThreadLocalStoragePointer + 0x24) = uVar2;
  if (param_2 == '\0') {
    uVar3 = (ulonglong)(uVar2 % 0x3ffffffe + 0x3ffffffe);
    while( true ) {
      uVar4 = (ulonglong)((int)uVar4 + 1);
      if (plVar1 == (longlong *)0x0) break;
      plVar5 = plVar1;
      if (((((int)uVar3 < (int)plVar1[1]) || ((int)plVar1[1] < (int)uVar3)) &&
          (plVar1 = (longlong *)FUN_140030f80(), plVar1 == (longlong *)0x0)) || (*plVar1 == 0))
      break;
      uVar3 = (ulonglong)(((int)uVar3 + -0x3f1f4dad) % 0x3ffffffe + 0x3ffffffe);
      plVar1 = plVar5;
      if (9 < (int)uVar4) break;
    }
  }
  else {
    uVar3 = (ulonglong)(uVar2 % 0x3ffffffe);
    while( true ) {
      uVar4 = (ulonglong)((int)uVar4 + 1);
      if (plVar1 == (longlong *)0x0) break;
      plVar5 = plVar1;
      if (((((int)uVar3 < (int)plVar1[1]) || ((int)plVar1[1] < (int)uVar3)) &&
          (plVar1 = (longlong *)FUN_140030f80(), plVar1 == (longlong *)0x0)) || (*plVar1 == 0))
      break;
      uVar3 = (ulonglong)(uint)(((int)uVar3 + 0x9d90b) % 0x3ffffffe);
      plVar1 = plVar5;
      if (9 < (int)uVar4) {
        return uVar3;
      }
    }
  }
  return uVar3 & 0xffffffff;
}



/* 1401f4360  FUN_1401f4360  size=145 */

/* [analysis] engine; 145 bytes, 32 instrs, 7 branches; callers: 0, callees: 1 */

void FUN_1401f4360(undefined8 param_1,longlong param_2)

{
  longlong lVar1;
  undefined8 uVar2;
  
  if ((DAT_1407e99d0 != '\0') && (DAT_1407e9960 != 0)) {
    uVar2 = 0;
    lVar1 = DAT_1407e9960;
    do {
      if (*(longlong *)(lVar1 + 0x140) == param_2) {
        if (*(longlong *)(lVar1 + 0x1c8) == *(longlong *)(lVar1 + 0x140)) {
          FUN_140536930(lVar1 + 0x168);
        }
        if (*(longlong *)(lVar1 + 0x45c) == *(longlong *)(lVar1 + 0x140)) {
          FUN_140536930(lVar1 + 0x3fc);
        }
        if (*(longlong *)(lVar1 + 0x6f0) == *(longlong *)(lVar1 + 0x140)) {
          FUN_140536930(lVar1 + 0x690);
        }
        *(undefined8 *)(lVar1 + 0x140) = uVar2;
      }
      lVar1 = *(longlong *)(lVar1 + 0x158);
    } while (lVar1 != 0);
  }
  return;
}



/* 1401f4400  FUN_1401f4400  size=993 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 993 bytes, 214 instrs, 51 branches; callers: 1, callees: 3 */

void FUN_1401f4400(undefined8 param_1,longlong param_2)

{
  float fVar1;
  char cVar2;
  char *pcVar3;
  ulonglong uVar4;
  longlong lVar5;
  float fVar6;
  float fVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float local_38;
  float local_34;
  float local_30;
  float local_2c;
  
  pcVar3 = &DAT_1419fb468;
  if (DAT_1419fb460 != (char *)0x0) {
    pcVar3 = DAT_1419fb460;
  }
  if (*pcVar3 != '\0') {
    if (((DAT_1419fc908 & 1) == 0) && ((DAT_1419fc908 & 2) == 0)) {
      if ((*(int *)PTR_DAT_14075eba8 == 2) && (DAT_1407e9988 != 0)) {
        if ((*(longlong *)(DAT_1407e9988 + 0x140) == param_2) &&
           ((*(byte *)(DAT_1407e9988 + 0xac) & 2) != 0)) {
          FUN_140535f80(DAT_1407e9988,&DAT_140eaf304,1);
        }
        if ((((*(int *)(DAT_1407e9988 + 0x6b0) == 7) &&
             (*(longlong *)(DAT_1407e9988 + 0x6f0) == param_2)) &&
            (lVar5 = *(longlong *)(DAT_1407e9988 + 0x6e8), lVar5 != 0)) &&
           ((*(byte *)(lVar5 + 0xac) & 2) != 0)) {
          FUN_140535f80(lVar5,&DAT_140eaf3c4,1);
          return;
        }
      }
    }
    else {
      pcVar3 = &DAT_1419fd218;
      if (DAT_1419fd210 != (char *)0x0) {
        pcVar3 = DAT_1419fd210;
      }
      fVar10 = DAT_1419fc884 * DAT_1419fc884;
      lVar5 = DAT_1407e9960;
      if (*pcVar3 == '\0') {
        if (((((DAT_1419f8bd8 == '\0') && (DAT_1419f89f8 == 7)) &&
             (fVar10 = _DAT_140eaf3d0 * fVar10,
             1 < ((byte)*(undefined4 *)(DAT_1419f8a80 + 0x4c4) & 0xf))) &&
            ((((*(byte *)(DAT_1419f8a80 + 0xac) & 2) != 0 &&
              ((*(uint *)(DAT_1419f8a80 + 0xb8) >> 0x1b & 1) == 0)) &&
             ((fVar8 = 0.0, *(float *)(DAT_1419f8a80 + 0xdf4) <= 0.0 &&
              ((lVar5 = DAT_1419f8a80, fVar6 = _DAT_140eaf3c4, fVar7 = fRam0000000140eaf3c8,
               fVar9 = fRam0000000140eaf3cc, cVar2 = FUN_140535ef0(DAT_1419f8a80), cVar2 == '\0' &&
               ((*(byte *)(lVar5 + 0xac) & 0x20) == 0)))))))) &&
           (local_34 = *(float *)(lVar5 + 0x11c0), local_34 != fVar8)) {
          local_2c = fVar10 * local_34;
          local_38 = local_34 * fVar6;
          local_30 = local_34 * fVar9;
          local_34 = local_34 * fVar7;
          FUN_140524970(lVar5 + 0x3fc,&local_38,0);
          return;
        }
      }
      else {
        for (; lVar5 != 0; lVar5 = *(longlong *)(lVar5 + 0x158)) {
          if ((((((*(longlong *)(lVar5 + 0x140) == param_2) && ((*(byte *)(lVar5 + 0xac) & 2) != 0))
                && ((*(uint *)(lVar5 + 0xb8) >> 0x1b & 1) == 0)) &&
               (((*(float *)(lVar5 + 0xdf4) <= 0.0 && (cVar2 = FUN_140535ef0(lVar5), cVar2 == '\0'))
                && (((*(byte *)(lVar5 + 0xac) & 0x20) == 0 &&
                    ((*(int *)PTR_DAT_14075eba8 == 2 ||
                     ((*(int *)(lVar5 + 0xa4) != 0 && (*(int *)(lVar5 + 0xa4) != 1)))))))))) &&
              (*(int *)(lVar5 + 0xa4) != 4)) && (1 < ((byte)*(undefined4 *)(lVar5 + 0x4c4) & 0xf)))
          {
            uVar4 = 0;
            fVar8 = _DAT_140eaf3c4;
            fVar6 = fRam0000000140eaf3c8;
            fVar7 = fRam0000000140eaf3cc;
            fVar9 = _DAT_140eaf3d0;
            if (*(int *)PTR_DAT_14075eba8 == 2) {
              if (DAT_1407e9988 == lVar5) {
                uVar4 = 1;
                fVar8 = DAT_140eaf304;
                fVar6 = DAT_140eaf308;
                fVar7 = DAT_140eaf30c;
                fVar9 = DAT_140eaf310;
              }
              else {
                if ((DAT_1407e9988 == 0) || (*(longlong *)(DAT_1407e9988 + 0x6e8) != lVar5))
                goto LAB_1401f45f5;
                uVar4 = 1;
              }
            }
            else {
LAB_1401f45f5:
              if ((DAT_1419f8bd8 == '\0') && (DAT_1419f8a80 == lVar5)) {
                uVar4 = (ulonglong)(DAT_1419fce40 == 1);
              }
              else {
                fVar8 = _DAT_140eaf444;
                fVar6 = fRam0000000140eaf448;
                fVar7 = fRam0000000140eaf44c;
                fVar9 = fRam0000000140eaf450;
              }
            }
            fVar9 = fVar9 * fVar10;
            if ((((((*(byte *)(lVar5 + 0xac) & 2) != 0) &&
                  ((*(uint *)(lVar5 + 0xb8) >> 0x1b & 1) == 0)) &&
                 (*(float *)(lVar5 + 0xdf4) <= 0.0)) &&
                ((cVar2 = FUN_140535ef0(lVar5), cVar2 == '\0' &&
                 ((*(byte *)(lVar5 + 0xac) & 0x20) == 0)))) &&
               (fVar1 = *(float *)(lVar5 + 0x11c0), fVar1 != 0.0)) {
              local_2c = fVar9 * fVar1;
              local_38 = fVar1 * fVar8;
              local_34 = fVar1 * fVar6;
              local_30 = fVar1 * fVar7;
              FUN_140524970(lVar5 + 0x3fc,&local_38,uVar4 & 0xff);
            }
          }
        }
      }
    }
  }
  return;
}



/* 1401f47f0  FUN_1401f47f0  size=214 */

/* [analysis] engine; 214 bytes, 55 instrs, 13 branches; callers: 0, callees: 1 */

void FUN_1401f47f0(void)

{
  uint uVar1;
  char *pcVar2;
  char *pcVar3;
  longlong lVar4;
  char *pcVar5;
  
  if (DAT_1407e9960 != 0) {
    pcVar3 = DAT_1419fb160;
    lVar4 = DAT_1407e9960;
    pcVar5 = DAT_1419fb460;
    do {
      uVar1 = *(uint *)(lVar4 + 0xa4);
      if (uVar1 == 4) {
        pcVar2 = &DAT_1419fb168;
        if (pcVar3 != (char *)0x0) {
          pcVar2 = pcVar3;
        }
        if (*pcVar2 != '\0') goto LAB_1401f4880;
      }
      else {
        pcVar2 = &DAT_1419fb468;
        if (pcVar5 != (char *)0x0) {
          pcVar2 = pcVar5;
        }
        if (*pcVar2 != '\0') {
          if (*(int *)PTR_DAT_14075eba8 == 2) {
            if (((uVar1 & 0xfffffffc) == 0) && (uVar1 != 1)) {
LAB_1401f4880:
              if (((*(uint *)(lVar4 + 0xac) & 4) != 0) || ((*(uint *)(lVar4 + 0xac) & 8) != 0)) {
                FUN_140534b40(lVar4,1);
                pcVar3 = DAT_1419fb160;
                pcVar5 = DAT_1419fb460;
              }
            }
          }
          else if ((uVar1 - 1 & 0xfffffffd) == 0) goto LAB_1401f4880;
        }
      }
      lVar4 = *(longlong *)(lVar4 + 0x158);
    } while (lVar4 != 0);
  }
  return;
}



/* 1401f48d0  FUN_1401f48d0  size=226 */

/* [analysis] engine; 226 bytes, 56 instrs, 13 branches; callers: 0, callees: 1 */

void FUN_1401f48d0(undefined8 param_1,longlong param_2)

{
  uint uVar1;
  char *pcVar2;
  longlong lVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (DAT_1407e9960 != 0) {
    lVar3 = DAT_1407e9960;
    pcVar4 = DAT_1419fb160;
    pcVar5 = DAT_1419fb460;
    do {
      if (*(longlong *)(lVar3 + 0x140) == param_2) {
        uVar1 = *(uint *)(lVar3 + 0xa4);
        if (uVar1 == 4) {
          pcVar2 = &DAT_1419fb168;
          if (pcVar4 != (char *)0x0) {
            pcVar2 = pcVar4;
          }
          if (*pcVar2 != '\0') goto LAB_1401f496c;
        }
        else {
          pcVar2 = &DAT_1419fb468;
          if (pcVar5 != (char *)0x0) {
            pcVar2 = pcVar5;
          }
          if (*pcVar2 != '\0') {
            if (*(int *)PTR_DAT_14075eba8 == 2) {
              if (((uVar1 & 0xfffffffc) == 0) && (uVar1 != 1)) {
LAB_1401f496c:
                if ((*(byte *)(lVar3 + 0xac) & 2) != 0) {
                  FUN_140534b40(lVar3,0);
                  pcVar4 = DAT_1419fb160;
                  pcVar5 = DAT_1419fb460;
                }
              }
            }
            else if ((uVar1 - 1 & 0xfffffffd) == 0) goto LAB_1401f496c;
          }
        }
      }
      lVar3 = *(longlong *)(lVar3 + 0x158);
    } while (lVar3 != 0);
  }
  return;
}



/* 1401f49c0  FUN_1401f49c0  size=214 */

/* [analysis] engine; 214 bytes, 54 instrs, 12 branches; callers: 0, callees: 1 */

void FUN_1401f49c0(undefined8 param_1,undefined8 param_2)

{
  uint uVar1;
  char *pcVar2;
  longlong lVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (DAT_1407e9960 != 0) {
    lVar3 = DAT_1407e9960;
    pcVar4 = DAT_1419fb160;
    pcVar5 = DAT_1419fb460;
    do {
      uVar1 = *(uint *)(lVar3 + 0xa4);
      if (uVar1 == 4) {
        pcVar2 = &DAT_1419fb168;
        if (pcVar4 != (char *)0x0) {
          pcVar2 = pcVar4;
        }
        if (*pcVar2 != '\0') goto LAB_1401f4a53;
      }
      else {
        pcVar2 = &DAT_1419fb468;
        if (pcVar5 != (char *)0x0) {
          pcVar2 = pcVar5;
        }
        if (*pcVar2 != '\0') {
          if (*(int *)PTR_DAT_14075eba8 == 2) {
            if (((uVar1 & 0xfffffffc) == 0) && (uVar1 != 1)) {
LAB_1401f4a53:
              if ((*(byte *)(lVar3 + 0xac) & 2) == 0) {
                FUN_140534670(lVar3,param_2);
                pcVar4 = DAT_1419fb160;
                pcVar5 = DAT_1419fb460;
              }
            }
          }
          else if ((uVar1 - 1 & 0xfffffffd) == 0) goto LAB_1401f4a53;
        }
      }
      lVar3 = *(longlong *)(lVar3 + 0x158);
    } while (lVar3 != 0);
  }
  return;
}



/* 1401f4aa0  FUN_1401f4aa0  size=245 */

/* [analysis] engine; 245 bytes, 60 instrs, 13 branches; callers: 0, callees: 1 */

void FUN_1401f4aa0(undefined8 param_1,longlong param_2,undefined8 param_3)

{
  uint uVar1;
  char *pcVar2;
  longlong lVar3;
  char *pcVar4;
  char *pcVar5;
  
  if (DAT_1407e9960 != 0) {
    lVar3 = DAT_1407e9960;
    pcVar4 = DAT_1419fb160;
    pcVar5 = DAT_1419fb460;
    do {
      if (*(longlong *)(lVar3 + 0x140) == param_2) {
        uVar1 = *(uint *)(lVar3 + 0xa4);
        if (uVar1 == 4) {
          pcVar2 = &DAT_1419fb168;
          if (pcVar4 != (char *)0x0) {
            pcVar2 = pcVar4;
          }
          if (*pcVar2 != '\0') goto LAB_1401f4b49;
        }
        else {
          pcVar2 = &DAT_1419fb468;
          if (pcVar5 != (char *)0x0) {
            pcVar2 = pcVar5;
          }
          if (*pcVar2 != '\0') {
            if (*(int *)PTR_DAT_14075eba8 == 2) {
              if (((uVar1 & 0xfffffffc) == 0) && (uVar1 != 1)) {
LAB_1401f4b49:
                if ((*(byte *)(lVar3 + 0xac) & 2) != 0) {
                  FUN_140534670(lVar3,param_3);
                  pcVar4 = DAT_1419fb160;
                  pcVar5 = DAT_1419fb460;
                }
              }
            }
            else if ((uVar1 - 1 & 0xfffffffd) == 0) goto LAB_1401f4b49;
          }
        }
      }
      lVar3 = *(longlong *)(lVar3 + 0x158);
    } while (lVar3 != 0);
  }
  return;
}



/* 1401f4ba0  FUN_1401f4ba0  size=315 */

/* [analysis] engine; 315 bytes, 89 instrs, 3 branches; callers: 8, callees: 2 */

undefined8 * FUN_1401f4ba0(undefined8 param_1,undefined8 *param_2,undefined4 param_3)

{
  longlong lVar1;
  longlong lVar2;
  
  lVar1 = DAT_1407f11cc;
  switch(param_3) {
  case 0:
    FUN_14001f3c0(param_2,DAT_1407f36c4);
    return param_2;
  case 1:
    FUN_14001f3c0(param_2,DAT_1407f36cc);
    return param_2;
  case 2:
    FUN_14001f3c0(param_2,DAT_1407f36d4);
    return param_2;
  case 3:
    FUN_14001f3c0(param_2,DAT_1407f36e4);
    return param_2;
  case 4:
    FUN_14001f3c0(param_2,DAT_1407f36dc);
    return param_2;
  case 5:
    FUN_14001f3c0(param_2,DAT_1407f36ec);
    return param_2;
  case 6:
    FUN_14001f3c0(param_2,DAT_1407f36f4);
    return param_2;
  case 7:
    FUN_14001f3c0(param_2,DAT_1407f36fc);
    return param_2;
  case 8:
    FUN_14001f3c0(param_2,DAT_1407f3704);
    return param_2;
  default:
    *param_2 = 0;
    param_2[1] = 0;
    param_2[2] = 0;
    lVar2 = -1;
    param_2[3] = 0;
  }
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(lVar1 + lVar2 * 2) != 0);
  FUN_14001f2d0(param_2);
  return param_2;
}



/* 1401f4d10  FUN_1401f4d10  size=75 */

/* [analysis] engine; 75 bytes, 14 instrs, 1 branches; text: "Destroying spacecraft "; callers: 0,
   callees: 3 */

void FUN_1401f4d10(void)

{
  if (DAT_1407e99d0 != '\0') {
    FUN_14029dec0("Destroying spacecraft\n");
    FUN_140031340(&DAT_1407e99d8,&DAT_1407e99d8);
    FUN_140031870(&DAT_1407e99f0,&DAT_1407e99f0);
    DAT_1407e99d0 = '\0';
  }
  return;
}



/* 1401f4d70  FUN_1401f4d70  size=102 */

/* [analysis] engine; 102 bytes, 25 instrs, 4 branches; callers: 0, callees: 3 */

void FUN_1401f4d70(void)

{
  longlong lVar1;
  
  for (lVar1 = DAT_1407e9960; lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0x158)) {
    if ((*(int *)(lVar1 + 0xa4) == 0) || (*(int *)(lVar1 + 0xa4) == 1)) {
      FUN_140538a60(lVar1);
      FUN_140526b20(lVar1 + 0x3fc);
      FUN_140526b20(lVar1 + 0x690);
    }
  }
  FUN_1401f3ac0(&DAT_1407e9960);
  DAT_1407e99d0 = 1;
  return;
}



/* 1401f4e10  FUN_1401f4e10  size=1765 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Type propagation algorithm not settling */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1765 bytes, 399 instrs, 33 branches; api: FUN_14014aa00; text: " LOADING
   SPACECRAFT " "LOADING SPACECRAFT:  Loading aerodynamics models" "Loading aerodynamics models "
   "LOADING SPACECRAFT:  Loading config" "LOADING SPACECRAFT:  Loading materials" "Loading materials
   "; callers: 1, callees: 24 */

void FUN_1401f4e10(void)

{
  longlong lVar1;
  undefined1 auVar2 [16];
  ulonglong uVar3;
  void *pvVar4;
  ulonglong uVar5;
  ulonglong *puVar6;
  char *******pppppppcVar7;
  longlong *plVar8;
  char *pcVar9;
  uint uVar10;
  undefined8 *puVar11;
  longlong lVar12;
  int iVar13;
  undefined4 uVar14;
  undefined1 auStackY_128 [32];
  longlong local_f8;
  char *local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  char *******local_88;
  ulonglong *local_80;
  char *******local_78;
  char *pcStack_70;
  ulonglong local_68;
  ulonglong uStack_60;
  ulonglong local_58 [6];
  
  local_58[0] = DAT_140759980 ^ (ulonglong)auStackY_128;
  if ((DAT_1407611d0 & 0x1a000) != 0) {
    return;
  }
  FUN_14029dac0("\nLOADING SPACECRAFT\n");
  FUN_140587500(&DAT_1407e9a20);
  FUN_1405e36a0(&DAT_141a088b0,L"LOADING SPACECRAFT:  Loading aerodynamics models");
  FUN_14029dec0("Loading aerodynamics models\n");
  FUN_1401a3dd0();
  uVar14 = FUN_1405e36a0(&DAT_141a088b0,L"LOADING SPACECRAFT:  Loading config");
  FUN_1401f56c0(uVar14,&DAT_140d94fb8);
  FUN_1405e36a0(&DAT_141a088b0,L"LOADING SPACECRAFT:  Loading materials");
  uVar14 = FUN_14029dec0("Loading materials\n");
  uVar14 = FUN_14029e110(uVar14,&DAT_140d94cf8,0);
  uVar14 = FUN_14029e110(uVar14,&DAT_140d94c58,0x80);
  FUN_14029e110(uVar14,&DAT_140d94c38,0x100);
  DAT_140d95450 = (uint)((DAT_140d95460 - DAT_140d95458) / 0x6c0);
  uVar10 = 0;
  if (DAT_140d95450 != 0) {
    do {
      FUN_1402a2aa0((ulonglong)uVar10 * 0x6c0 + DAT_140d95458);
      uVar10 = uVar10 + 1;
    } while (uVar10 < DAT_140d95450);
  }
  FUN_1405e36a0(&DAT_141a088b0,L"LOADING SPACECRAFT:  Loading shaders");
  local_68 = 0xc;
  uStack_60 = 0xf;
  local_78 = (char *******)0x656e69676e655f2a;
  pcStack_70 = (char *)0x686c672e;
  _DAT_1407e9d80 = 4;
  FUN_140041ee0(&DAT_1407e9d68);
  FUN_14028f8e0(&DAT_1407e9d60,&DAT_140d94b38);
  FUN_14028f490(&DAT_1407e9d60);
  if (0xf < uStack_60) {
    if ((0xfff < uStack_60 + 1) &&
       ((char *)0x1f < (char *)((longlong)local_78 + (-8 - (longlong)local_78[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  uVar3 = (ulonglong)DAT_1407e9d60;
  if (DAT_1407e9d60 < 1) {
    pcVar9 = "seSpacecraftArray::Load(): No ship engine shaders were found\n";
  }
  else {
    auVar2._8_8_ = 0;
    auVar2._0_8_ = uVar3;
    uVar5 = SUB168(ZEXT816(0x108) * auVar2,0);
    if (SUB168(ZEXT816(0x108) * auVar2,8) != 0) {
      uVar5 = 0xffffffffffffffff;
    }
    lVar12 = uVar5 + 8;
    if (0xfffffffffffffff7 < uVar5) {
      lVar12 = -1;
    }
    puVar6 = (ulonglong *)FUN_1400ca748(lVar12,&PTR_14062d8a0);
    if (puVar6 == (ulonglong *)0x0) {
      puVar6 = (ulonglong *)0x0;
    }
    else {
      *puVar6 = uVar3;
      puVar6 = puVar6 + 1;
      _eh_vector_constructor_iterator_(puVar6,0x108,uVar3,FUN_1402d31c0,FUN_1402d3150);
    }
    DAT_1407e9d58 = puVar6;
    if (puVar6 != (ulonglong *)0x0) {
      iVar13 = 0;
      if (0 < DAT_1407e9d60) {
        local_f8 = 0;
        lVar12 = 0;
        do {
          lVar1 = DAT_1407e9d68 + lVar12;
          puVar11 = (undefined8 *)(lVar1 + 0x20);
          uVar3 = *(ulonglong *)(DAT_1407e9d68 + 0x30 + lVar12);
          uVar5 = 5;
          if (uVar3 < 5) {
            uVar5 = uVar3;
          }
          if (0xf < *(ulonglong *)(lVar1 + 0x38)) {
            puVar11 = (undefined8 *)*puVar11;
          }
          FUN_1405f3b80(puVar11,(longlong)puVar11 + uVar5,(uVar3 - uVar5) + 1);
          *(ulonglong *)(lVar1 + 0x30) = uVar3 - uVar5;
          lVar1 = DAT_1407e9d68 + lVar12;
          puVar11 = (undefined8 *)(lVar1 + 0x20);
          uVar3 = *(ulonglong *)(lVar12 + 0x30 + DAT_1407e9d68);
          if (uVar3 < uVar3 - 0xb) {
                    /* WARNING: Subroutine does not return */
            FUN_14001a020();
          }
          if (0xf < *(ulonglong *)(lVar1 + 0x38)) {
            puVar11 = (undefined8 *)*puVar11;
          }
          *(undefined1 *)((longlong)puVar11 + (uVar3 - 0xb)) =
               *(undefined1 *)((longlong)puVar11 + uVar3);
          *(ulonglong *)(lVar1 + 0x30) = uVar3 - 0xb;
          puVar11 = (undefined8 *)(DAT_1407e9d68 + 0x20 + lVar12);
          lVar1 = *(longlong *)(lVar12 + 0x30 + DAT_1407e9d68);
          if (0x7fffffffffffffffU - lVar1 < 0x12) {
                    /* WARNING: Subroutine does not return */
            FUN_14001ac60();
          }
          if (0xf < (ulonglong)puVar11[3]) {
            puVar11 = (undefined8 *)*puVar11;
          }
          local_78 = (char *******)0x0;
          pcStack_70 = (char *)0x0;
          local_68 = 0;
          uStack_60 = 0;
          uVar3 = lVar1 + 0x12;
          uVar5 = 0xf;
          pppppppcVar7 = (char *******)&local_78;
          if (0xf < uVar3) {
            uVar5 = uVar3 | 0xf;
            if (uVar5 < 0x8000000000000000) {
              if (uVar5 < 0x16) {
                uVar5 = 0x16;
              }
            }
            else {
              uVar5 = 0x7fffffffffffffff;
            }
            pppppppcVar7 = (char *******)FUN_14001ae20(uVar5 + 1);
            local_78 = pppppppcVar7;
          }
          local_68 = uVar3;
          uStack_60 = uVar5;
          *(undefined4 *)pppppppcVar7 = 0x49474e45;
          builtin_strncpy((char *)((longlong)pppppppcVar7 + 4),"NEEF",4);
          *(undefined4 *)(pppppppcVar7 + 1) = 0x54434546;
          builtin_strncpy((char *)((longlong)pppppppcVar7 + 0xc)," shi",4);
          *(undefined2 *)(pppppppcVar7 + 2) = 0x5f70;
          FUN_1405f3b80((char *)((longlong)pppppppcVar7 + 0x12),puVar11,lVar1);
          *(char *)((longlong)pppppppcVar7 + uVar3) = '\0';
          plVar8 = (longlong *)FUN_14001a5f0(&local_78,"_engine");
          lVar1 = *plVar8;
          uVar3 = plVar8[3];
          plVar8[2] = 0;
          plVar8[3] = 0xf;
          *(undefined1 *)plVar8 = 0;
          if (0xf < uStack_60) {
            if ((0xfff < uStack_60 + 1) &&
               ((char *)0x1f < (char *)((longlong)local_78 + (-8 - (longlong)local_78[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          puVar6 = DAT_1407e9d58;
          local_68 = 0;
          uStack_60 = 0xf;
          local_78 = (char *******)((ulonglong)local_78 & 0xffffffffffffff00);
          uVar14 = uStack_98._4_4_;
          local_b0 = (char *)0x0;
          uStack_a8 = 0;
          local_b0 = (char *)FUN_14001ae20(0x20);
          local_a0 = 0x11;
          uStack_98 = 0x1f;
          builtin_strncpy(local_b0,"ship_engines.glsl",0x12);
          local_78 = (char *******)0x140689de8;
          pcStack_70 = 
          "\n#define scalarf float\n#define scalari int\n#define vec2Packed vec2\n#define vec3Packed vec3\nlayout(std140) uniform ShipEngineUniforms {\n    mat4x4 Mvp; vec4 EyePosTime; vec4 ScaleStep; vec4 Color;\n};\n"
          ;
          uStack_60 = CONCAT44(uVar14,0x70);
          local_68 = 0;
          local_88 = (char *******)&local_78;
          local_80 = local_58;
          FUN_1402ccf50(local_f8 + (longlong)puVar6,&local_b0);
          if (0xf < uStack_98) {
            if ((0xfff < uStack_98 + 1) &&
               ((char *)0x1f < local_b0 + (-8 - *(longlong *)(local_b0 + -8)))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          if (0xf < uVar3) {
            if ((0xfff < uVar3 + 1) && (0x1f < (lVar1 - *(longlong *)(lVar1 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          iVar13 = iVar13 + 1;
          lVar12 = lVar12 + 0x78;
          local_f8 = local_f8 + 0x108;
        } while (iVar13 < DAT_1407e9d60);
      }
      goto LAB_1401f504b;
    }
    pcVar9 = "seSpacecraftArray::Load(): Can\'t allocate memory for ship engine shaders\n";
  }
  FUN_14029dca0(pcVar9);
LAB_1401f504b:
  if ((ulonglong)(DAT_1407e9a18 - DAT_1407e9a08 >> 3) < 0x80) {
    lVar12 = DAT_1407e9a10 - DAT_1407e9a08;
    pvVar4 = operator_new(0x400);
    FUN_1405f3b80(pvVar4,DAT_1407e9a08,DAT_1407e9a10 - DAT_1407e9a08);
    FUN_140031cb0(&DAT_1407e9a08,pvVar4,lVar12 >> 3,0x80);
  }
  FUN_14029dac0("DONE\n");
  return;
}



/* 1401f5510  FUN_1401f5510  size=415 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] scripting; 415 bytes, 100 instrs, 13 branches; api: FUN_14014aa00; text: "Saving
   script "%s" " "seSpacecraftsList::SaveSpacecraftsConfig"; callers: 9, callees: 7 */

void FUN_1401f5510(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined1 auStackY_88 [32];
  longlong local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong uStack_40;
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_88;
  uStack_50 = 0;
  local_48 = 0;
  uStack_40 = 0xf;
  local_58 = 0;
  for (lVar1 = DAT_1407e9960; lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0x158)) {
    if ((*(uint *)(lVar1 + 0xac) & 0x200) != 0) {
      FUN_140532720(lVar1);
    }
    if ((*(int *)(lVar1 + 0xa4) == 0) || (*(int *)(lVar1 + 0xa4) == 1)) {
      puVar2 = (undefined8 *)FUN_1405339e0(lVar1,local_38);
      if (0xf < (ulonglong)puVar2[3]) {
        puVar2 = (undefined8 *)*puVar2;
      }
      FUN_14001a5f0(&local_58,puVar2);
      if (0xf < local_20) {
        if ((0xfff < local_20 + 1) && (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
  }
  puVar2 = param_2;
  if (0xf < (ulonglong)param_2[3]) {
    puVar2 = (undefined8 *)*param_2;
  }
  FUN_14029dec0("Saving  script \"%s\"\n",puVar2);
  FUN_140298870(param_2,&local_58);
  if (0xf < uStack_40) {
    if ((0xfff < uStack_40 + 1) && (0x1f < (local_58 - *(longlong *)(local_58 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1401f56c0  FUN_1401f56c0  size=1458 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1458 bytes, 337 instrs, 48 branches; api: FUN_14014aa00; text: "Spacecraft"
   "ShipID" "Missing parameter %s (in the tag %s on line %d) " "Missing parameter %s (in the global
   section) " "Syntax error '%s' " "seSpacecraftList::ReadShipsConfig(): Spacecraft "%s" has no
   ShipID "; callers: 1, callees: 19 */

void FUN_1401f56c0(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  int iVar2;
  undefined8 ****ppppuVar3;
  longlong lVar4;
  bool bVar5;
  undefined1 auStackY_558 [32];
  undefined1 local_528 [8];
  undefined8 local_520;
  undefined8 uStack_518;
  undefined8 local_510;
  undefined8 uStack_508;
  uint local_4f8;
  undefined4 uStack_4f4;
  undefined4 uStack_4f0;
  undefined4 uStack_4ec;
  undefined8 local_4e8;
  ulonglong uStack_4e0;
  undefined8 ****local_4d8;
  undefined8 uStack_4d0;
  undefined8 local_4c8;
  ulonglong uStack_4c0;
  undefined8 ****local_4b8;
  undefined8 uStack_4b0;
  undefined8 local_4a8;
  ulonglong uStack_4a0;
  uint local_498;
  undefined4 uStack_494;
  undefined4 uStack_490;
  undefined4 uStack_48c;
  undefined8 local_488;
  ulonglong uStack_480;
  longlong local_478;
  undefined8 uStack_470;
  undefined8 local_468;
  int local_460;
  int local_430;
  int local_42c;
  int aiStack_424 [192];
  char acStack_124 [76];
  undefined8 local_d8;
  byte local_d0;
  byte local_cf;
  undefined8 local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  undefined8 uStack_98;
  undefined8 local_90;
  undefined8 local_88;
  undefined8 local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  undefined8 local_58;
  undefined8 ****local_50;
  undefined8 uStack_48;
  undefined8 local_40;
  ulonglong local_38;
  undefined8 local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_558;
  cVar1 = FUN_140297340();
  if (cVar1 != '\0') {
    local_478 = 0;
    uStack_470 = 0;
    local_468 = 0;
    local_d8 = 0;
    local_b0 = 0;
    uStack_a8 = 0;
    uStack_98 = 0;
    local_90 = 0;
    local_88 = 0xf;
    local_a0 = 0;
    uStack_68 = 0;
    local_60 = 0;
    local_58 = 0xf;
    local_70 = 0;
    uStack_48 = 0;
    local_40 = 0;
    local_38 = 0xf;
    local_50 = (undefined8 ****)0x0;
    local_30 = 0;
    cVar1 = FUN_1402c7c70(&local_478,param_2);
    if (cVar1 != '\0') {
      uStack_4b0 = 0;
      local_4a8 = 0;
      uStack_4a0 = 7;
      local_4b8 = (undefined8 ****)0x0;
      cVar1 = FUN_1402c82d0(&local_478,"Spacecraft");
      while (cVar1 != '\0') {
        FUN_1402c7850(&local_478,&local_4b8,0);
        cVar1 = FUN_1402c53c0(&local_478,"ShipID");
        if (cVar1 == '\0') {
          if ((local_cf & 1) != 0) {
            if (acStack_124[local_42c] == '\0') {
              FUN_14029dfe0("Missing parameter %s\t(in the global section)\n","ShipID");
            }
            else {
              uStack_518 = 0;
              local_510 = 0;
              uStack_508 = 0xf;
              local_520 = 0;
              iVar2 = aiStack_424[local_42c];
              if ((-1 < iVar2) && (iVar2 < local_460)) {
                if (1 < iVar2) {
                  iVar2 = iVar2 + -1;
                }
                FUN_14029dfe0("Missing parameter %s\t(in the tag %s on line %d)\n","ShipID",
                              *(undefined8 *)(local_478 + (longlong)iVar2 * 0x28 + 8));
              }
            }
          }
LAB_1401f5939:
          ppppuVar3 = &local_4b8;
          if (7 < uStack_4a0) {
            ppppuVar3 = local_4b8;
          }
          local_4d8 = (undefined8 ****)0x0;
          uStack_4d0 = 0;
          local_4c8 = 0;
          uStack_4c0 = 0;
          lVar4 = -1;
          do {
            lVar4 = lVar4 + 1;
          } while (*(short *)((longlong)ppppuVar3 + lVar4 * 2) != 0);
          FUN_14001f2d0(&local_4d8);
          FUN_1402542a0(&local_498,&local_4d8);
          local_4f8 = local_498;
          uStack_4f4 = uStack_494;
          uStack_4f0 = uStack_490;
          uStack_4ec = uStack_48c;
          local_4e8 = local_488;
          uStack_4e0 = uStack_480;
          FUN_14029dca0("seSpacecraftList::ReadShipsConfig(): Spacecraft \"%s\" has no ShipID\n",
                        &local_4f8);
          if (0xf < uStack_480) {
            if ((0xfff < uStack_480 + 1) &&
               (0x1f < (CONCAT44(uStack_494,local_498) -
                       *(longlong *)(CONCAT44(uStack_494,local_498) + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
          local_488 = 0;
          uStack_480 = 0xf;
          local_498 = local_498 & 0xffffff00;
          if (7 < uStack_4c0) {
            if ((0xfff < uStack_4c0 * 2 + 2) &&
               (0x1f < (ulonglong)((longlong)local_4d8 + (-8 - (longlong)local_4d8[-1])))) {
                    /* WARNING: Subroutine does not return */
              _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
            }
            thunk_FUN_14014aa00();
          }
        }
        else {
          lVar4 = (longlong)local_430;
          if (local_430 < local_460) {
            local_430 = local_430 + 1;
            if (*(int *)(local_478 + lVar4 * 0x28) == 7) {
              iVar2 = FUN_14002aa90(*(undefined8 *)(local_478 + 8 + lVar4 * 0x28),&DAT_140691644,
                                    local_528);
              bVar5 = iVar2 == 1;
            }
            else if ((local_d0 & 2) == 0) {
              ppppuVar3 = &local_50;
              if (0xf < local_38) {
                ppppuVar3 = local_50;
              }
              FUN_14029ddb0(ppppuVar3,*(undefined4 *)(local_478 + 0x1c + lVar4 * 0x28),
                            "Syntax error \'%s\'\n");
              bVar5 = false;
            }
            else {
              FUN_14029dca0("Syntax error \'%s\'\n",*(undefined8 *)(local_478 + 8 + lVar4 * 0x28));
              bVar5 = false;
            }
          }
          else {
            bVar5 = false;
          }
          if (!bVar5) goto LAB_1401f5939;
        }
        lVar4 = FUN_1401f3df0(&DAT_1407e9960);
        if (lVar4 != 0) {
          *(undefined4 *)(lVar4 + 0xa4) = 0;
          FUN_140531d60(lVar4,&local_478);
          iVar2 = *(int *)(lVar4 + 0xa4);
          DAT_1407e9970 = DAT_1407e9970 + 1;
          if ((iVar2 == 0) || (iVar2 == 1)) {
            DAT_1407e9974 = DAT_1407e9974 + 1;
          }
          else if (iVar2 == 2) {
            _DAT_1407e9978 = _DAT_1407e9978 + 1;
          }
          else if (iVar2 == 3) {
            _DAT_1407e997c = _DAT_1407e997c + 1;
          }
          else if (iVar2 == 4) {
            _DAT_1407e9980 = _DAT_1407e9980 + 1;
          }
        }
        cVar1 = FUN_1402c82d0(&local_478,"Spacecraft");
      }
      for (lVar4 = DAT_1407e9960; lVar4 != 0; lVar4 = *(longlong *)(lVar4 + 0x158)) {
        if ((*(int *)(lVar4 + 0xa4) == 0) || (*(int *)(lVar4 + 0xa4) == 1)) {
          cVar1 = FUN_1402c7c70(&local_478,lVar4 + 0x80);
          if (cVar1 == '\0') {
            FUN_1402542a0(&local_4d8,lVar4);
            ppppuVar3 = &local_4d8;
            if (0xf < uStack_4c0) {
              ppppuVar3 = local_4d8;
            }
            FUN_14029dca0("seSpacecraft::ReadShipsConfig(): Can\'t load scheme script of spacecraft \"%s\"\n"
                          ,ppppuVar3);
            if (0xf < uStack_4c0) {
              if ((0xfff < uStack_4c0 + 1) &&
                 (0x1f < (ulonglong)((longlong)local_4d8 + (-8 - (longlong)local_4d8[-1])))) {
                    /* WARNING: Subroutine does not return */
                _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
              }
              thunk_FUN_14014aa00();
            }
          }
          else {
            FUN_1405308b0(lVar4,&local_478);
          }
        }
      }
      if (7 < uStack_4a0) {
        if ((0xfff < uStack_4a0 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_4b8 + (-8 - (longlong)local_4b8[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    FUN_1402c7bb0(&local_478);
    FUN_14001b7b0(&local_50);
    FUN_14001b7b0(&local_70);
    FUN_14001b7b0(&local_a0);
    FUN_14001b190(&local_478);
  }
  return;
}



/* 1401f5c80  FUN_1401f5c80  size=1894 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] scripting; 1894 bytes, 407 instrs, 42 branches; api: FUN_14014aa00; text:
   "seSpacecraft::LoadStaticShip(): Can't load the scheme script of spacec..."; callers: 1, callees:
   15 */

void FUN_1401f5c80(undefined8 param_1,longlong param_2)

{
  ulonglong uVar1;
  int iVar2;
  char cVar3;
  longlong lVar4;
  undefined8 ****ppppuVar5;
  undefined8 uVar6;
  longlong *plVar7;
  undefined8 ****ppppuVar8;
  ulonglong uVar9;
  longlong lVar10;
  undefined8 *puVar11;
  undefined1 auStackY_528 [32];
  longlong local_4f0;
  undefined8 ****local_4e0;
  undefined8 uStack_4d8;
  ulonglong local_4d0;
  ulonglong local_4c8;
  longlong local_4c0;
  longlong lStack_4b8;
  longlong local_4b0;
  ulonglong uStack_4a8;
  longlong local_498;
  longlong lStack_490;
  longlong local_488;
  undefined4 local_450;
  undefined4 local_444;
  undefined4 local_344;
  undefined4 local_244;
  undefined1 local_144;
  undefined4 local_100;
  longlong local_f8;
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
  
  local_48 = DAT_140759980 ^ (ulonglong)auStackY_528;
  FUN_1401f4110(param_1,0);
  lVar4 = FUN_1401f3df0(&DAT_1407e9960);
  *(undefined4 *)(lVar4 + 0xa4) = 2;
  lVar10 = DAT_140d94ae8;
  plVar7 = (longlong *)(param_2 + 0x3798);
  if (0x7fffffffffffffffU - DAT_140d94ae8 < *(ulonglong *)(param_2 + 0x37a8)) {
                    /* WARNING: Subroutine does not return */
    FUN_14001ac60();
  }
  puVar11 = &DAT_140d94ad8;
  if (0xf < DAT_140d94af0) {
    puVar11 = DAT_140d94ad8;
  }
  local_4f0 = (longlong)plVar7;
  if (0xf < *(ulonglong *)(param_2 + 0x37b0)) {
    local_4f0 = *plVar7;
  }
  local_4e0 = (undefined8 ****)0x0;
  uStack_4d8 = 0;
  uVar1 = DAT_140d94ae8 + *(ulonglong *)(param_2 + 0x37a8);
  uVar9 = 0xf;
  ppppuVar5 = &local_4e0;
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
    ppppuVar5 = (undefined8 ****)FUN_14001ae20(uVar9 + 1);
    local_4e0 = ppppuVar5;
  }
  local_4d0 = uVar1;
  local_4c8 = uVar9;
  FUN_1405f3b80(ppppuVar5,puVar11,lVar10);
  FUN_1405f3b80(lVar10 + (longlong)ppppuVar5,local_4f0);
  *(undefined1 *)((longlong)ppppuVar5 + uVar1) = 0;
  ppppuVar5 = (undefined8 ****)(lVar4 + 0x80);
  FUN_14001b050(ppppuVar5,&local_4e0);
  if (0xf < local_4c8) {
    if ((0xfff < local_4c8 + 1) &&
       (0x1f < (ulonglong)((longlong)local_4e0 + (-8 - (longlong)local_4e0[-1]))))
    goto LAB_1401f63a6;
    thunk_FUN_14014aa00();
  }
  uVar6 = FUN_140434810(&local_4e0,plVar7);
  plVar7 = (longlong *)FUN_14001a5f0(uVar6,&DAT_140685490);
  local_4c0 = *plVar7;
  lStack_4b8 = plVar7[1];
  local_4b0 = plVar7[2];
  uStack_4a8 = plVar7[3];
  plVar7[2] = 0;
  plVar7[3] = 0xf;
  *(undefined1 *)plVar7 = 0;
  if (0xf < local_4c8) {
    if ((0xfff < local_4c8 + 1) &&
       (0x1f < (ulonglong)((longlong)local_4e0 + (-8 - (longlong)local_4e0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_498 = 0;
  lStack_490 = 0;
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
  cVar3 = FUN_1402c7c70(&local_498,ppppuVar5);
  if (cVar3 == '\0') {
    FUN_1402542a0(&local_4e0,param_2);
    ppppuVar5 = &local_4e0;
    if (0xf < local_4c8) {
      ppppuVar5 = local_4e0;
    }
    FUN_14029dca0("seSpacecraft::LoadStaticShip(): Can\'t load the scheme script of spacecraft/object \"%s\"\n"
                  ,ppppuVar5);
    if (0xf < local_4c8) {
      if ((0xfff < local_4c8 + 1) &&
         (0x1f < (ulonglong)((longlong)local_4e0 + (-8 - (longlong)local_4e0[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    *(undefined4 *)(param_2 + 0x11f8) = 0x1b4a6b81;
    *(undefined4 *)(param_2 + 0x1110) = 0x3c23d70a;
    *(undefined4 *)(param_2 + 0x11d0) = 0x3e4ccccd;
    *(undefined4 *)(param_2 + 0x11d4) = 0x3e4ccccd;
    *(undefined4 *)(param_2 + 0x11d8) = 0x3f800000;
    *(undefined4 *)(param_2 + 0x11dc) = 0x40000000;
  }
  else {
    if ((undefined8 *****)ppppuVar5 != &local_70) {
      ppppuVar8 = &local_70;
      if (0xf < local_58) {
        ppppuVar8 = local_70;
      }
      FUN_140019160(ppppuVar5,ppppuVar8,local_60);
    }
    FUN_1405308b0(lVar4,&local_498,&local_4c0);
    *(undefined4 *)(param_2 + 0x11f8) = *(undefined4 *)(lVar4 + 0xc0);
    *(float *)(param_2 + 0x1110) = *(float *)(lVar4 + 200) * 0.5;
    *(undefined4 *)(param_2 + 0x11d0) = *(undefined4 *)(lVar4 + 0xf30);
    *(undefined4 *)(param_2 + 0x11d4) = *(undefined4 *)(lVar4 + 0xf30);
    *(undefined4 *)(param_2 + 0x11d8) = *(undefined4 *)(lVar4 + 0xf2c);
    *(undefined4 *)(param_2 + 0x11dc) = *(undefined4 *)(lVar4 + 0xf2c);
    *(undefined8 *)(param_2 + 0x11e0) = *(undefined8 *)(lVar4 + 0xf34);
    *(undefined4 *)(param_2 + 0x11e8) = *(undefined4 *)(lVar4 + 0xf3c);
  }
  *(undefined8 *)(param_2 + 0x1114) = 0;
  *(undefined4 *)(param_2 + 0x44) = *(undefined4 *)(lVar4 + 0xa0);
  iVar2 = *(int *)(lVar4 + 0xa4);
  DAT_1407e9970 = DAT_1407e9970 + 1;
  if ((iVar2 == 0) || (iVar2 == 1)) {
    DAT_1407e9974 = DAT_1407e9974 + 1;
  }
  else if (iVar2 == 2) {
    _DAT_1407e9978 = _DAT_1407e9978 + 1;
  }
  else if (iVar2 == 3) {
    _DAT_1407e997c = _DAT_1407e997c + 1;
  }
  else if (iVar2 == 4) {
    _DAT_1407e9980 = _DAT_1407e9980 + 1;
  }
  local_60 = 0;
  ppppuVar5 = &local_70;
  if (0xf < local_58) {
    ppppuVar5 = local_70;
  }
  *(undefined1 *)ppppuVar5 = 0;
  local_50 = 0;
  local_450 = 0;
  local_444 = 0xffffffff;
  local_344 = 0;
  local_244 = 0;
  local_144 = 0;
  if (local_498 != lStack_490) {
    lStack_490 = local_498;
  }
  local_100 = 0;
  if (local_f8 != 0) {
    thunk_FUN_14014aa00();
  }
  local_f8 = 0;
  local_e0 = 0;
  local_f0 = local_f0 & 7;
  local_ef = local_ef & 0xe4 | 4;
  local_ec = 0;
  local_e8 = 0xffffffff;
  if (0xf < local_58) {
    if ((0xfff < local_58 + 1) &&
       ((undefined1 *)0x1f < (undefined1 *)((longlong)local_70 + (-8 - (longlong)local_70[-1]))))
    goto LAB_1401f638e;
    thunk_FUN_14014aa00();
  }
  local_60 = 0;
  local_58 = 0xf;
  local_70 = (undefined8 ****)((ulonglong)local_70 & 0xffffffffffffff00);
  if (0xf < local_78) {
    if ((0xfff < local_78 + 1) && (0x1f < (local_90 - *(longlong *)(local_90 - 8)) - 8))
    goto LAB_1401f638e;
    thunk_FUN_14014aa00();
  }
  local_80 = 0;
  local_78 = 0xf;
  local_90 = local_90 & 0xffffffffffffff00;
  if (0xf < local_a8) {
    if ((0xfff < local_a8 + 1) && (0x1f < (local_c0 - *(longlong *)(local_c0 - 8)) - 8))
    goto LAB_1401f638e;
    thunk_FUN_14014aa00();
  }
  local_b0 = 0;
  local_a8 = 0xf;
  local_c0 = local_c0 & 0xffffffffffffff00;
  if (local_498 != 0) {
    lVar10 = local_498;
    if ((0xfff < (ulonglong)(((local_488 - local_498) / 0x28) * 0x28)) &&
       (lVar10 = *(longlong *)(local_498 + -8), 0x1f < (local_498 - lVar10) - 8U)) {
LAB_1401f638e:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00(lVar10);
    local_498 = 0;
    lStack_490 = 0;
    local_488 = 0;
  }
  if (0xf < uStack_4a8) {
    if ((0xfff < uStack_4a8 + 1) && (0x1f < (local_4c0 - *(longlong *)(local_4c0 + -8)) - 8U)) {
LAB_1401f63a6:
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1401f6400  FUN_1401f6400  size=125 */

/* [analysis] engine; 125 bytes, 38 instrs, 5 branches; callers: 0, callees: 2 */

undefined8 FUN_1401f6400(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  undefined8 *puVar2;
  
  puVar2 = DAT_1407e99f0;
  if ((DAT_1407e99f0 == (undefined8 *)0x0) ||
     (((cVar1 = FUN_140024d60(param_2,DAT_1407e99f0 + 1), cVar1 != '\0' ||
       (cVar1 = FUN_140024d60(puVar2 + 1,param_2), cVar1 != '\0')) &&
      (puVar2 = (undefined8 *)FUN_1400313f0(), puVar2 == (undefined8 *)0x0)))) {
    return 0;
  }
  return *puVar2;
}



/* 1401f6490  FUN_1401f6490  size=134 */

/* [analysis] engine; 134 bytes, 39 instrs, 5 branches; callers: 1, callees: 2 */

undefined4 FUN_1401f6490(undefined8 param_1,undefined8 param_2)

{
  char cVar1;
  longlong *plVar2;
  
  plVar2 = DAT_1407e99f0;
  if ((DAT_1407e99f0 == (longlong *)0x0) ||
     (((cVar1 = FUN_140024d60(param_2,DAT_1407e99f0 + 1), cVar1 != '\0' ||
       (cVar1 = FUN_140024d60(plVar2 + 1,param_2), cVar1 != '\0')) &&
      (plVar2 = (longlong *)FUN_1400313f0(), plVar2 == (longlong *)0x0)))) {
    return 0xffffffff;
  }
  return *(undefined4 *)(*plVar2 + 0xa0);
}



/* 1401f6520  FUN_1401f6520  size=88 */

/* [analysis] engine; 88 bytes, 26 instrs, 3 branches; callers: 0, callees: 1 */

bool FUN_1401f6520(undefined8 param_1,int param_2)

{
  longlong lVar1;
  int local_res10 [6];
  
  if (DAT_1407e99d8 == 0) {
    return false;
  }
  local_res10[0] = param_2;
  if (param_2 < *(int *)(DAT_1407e99d8 + 8)) {
    lVar1 = FUN_140030f80(param_1,*(undefined8 *)(DAT_1407e99d8 + 0x18),local_res10);
    return lVar1 != 0;
  }
  lVar1 = DAT_1407e99d8;
  if (*(int *)(DAT_1407e99d8 + 8) < param_2) {
    lVar1 = FUN_140030f80(param_1,*(undefined8 *)(DAT_1407e99d8 + 0x20),local_res10);
  }
  return lVar1 != 0;
}



/* 1401f6580  FUN_1401f6580  size=59 */

/* [analysis] engine; 59 bytes, 18 instrs, 4 branches; callers: 0, callees: 1 */

void FUN_1401f6580(void)

{
  longlong lVar1;
  
  for (lVar1 = DAT_1407e9960; lVar1 != 0; lVar1 = *(longlong *)(lVar1 + 0x158)) {
    if ((*(int *)(lVar1 + 0xa4) == 0) || (*(int *)(lVar1 + 0xa4) == 1)) {
      FUN_140530810(lVar1);
    }
  }
  return;
}



/* 1401f65d0  FUN_1401f65d0  size=259 */

/* [analysis] engine; 259 bytes, 60 instrs, 5 branches; api: FUN_14014aa00; callers: 0, callees: 5
    */

void FUN_1401f65d0(longlong param_1)

{
  __uint64 *p_Var1;
  void *pvVar2;
  
  FUN_140031340(param_1 + 0x78,param_1 + 0x78);
  FUN_140031870(param_1 + 0x90,param_1 + 0x90);
  pvVar2 = *(void **)(param_1 + 0x3f8);
  if (pvVar2 != (void *)0x0) {
    p_Var1 = (__uint64 *)((longlong)pvVar2 + -8);
    _eh_vector_destructor_iterator_(pvVar2,0x108,*p_Var1,FUN_1402d3150);
    thunk_FUN_14014aa00(p_Var1,*p_Var1 * 0x108 + 8);
  }
  FUN_140041f40(param_1 + 0x408);
  if (*(longlong *)(param_1 + 0x3d8) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x3c0) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x3b0) != 0) {
    thunk_FUN_14014aa00();
  }
  if (*(longlong *)(param_1 + 0x3a0) != 0) {
    thunk_FUN_14014aa00();
  }
  FUN_14002fae0(param_1 + 0xa8);
  FUN_140031870(param_1 + 0x90,param_1 + 0x90);
  FUN_140031340(param_1 + 0x78,param_1 + 0x78);
  return;
}



/* 1401f66e0  FUN_1401f66e0  size=284 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 284 bytes, 43 instrs, 0 branches; callers: 0, callees: 1 */

undefined8 * FUN_1401f66e0(void)

{
  undefined8 uVar1;
  undefined8 uVar2;
  undefined8 uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  
  uVar1 = 0;
  _DAT_1407e99e4 = 0xffffffff;
  DAT_1407e99d8 = 0;
  uVar4 = 0;
  uVar5 = 0;
  _DAT_1407e99e0 = 0;
  uVar2 = 0;
  uVar3 = 0;
  _DAT_1407e99e8 = (code *)0x0;
  DAT_1407e99f0 = 0;
  DAT_1407e9998 = 0;
  DAT_1407e99a0 = 0;
  _DAT_1407e99f8 = 0;
  _DAT_1407e9a00 = (code *)0x0;
  DAT_1407e9a08 = 0;
  DAT_1407e9a10 = 0;
  DAT_1407e9a18 = 0;
  _DAT_1407e99fc = 0xffffffff;
  FUN_140587280(&DAT_1407e9a20);
  _DAT_1407e9d70 = uVar2;
  uRam00000001407e9d78 = uVar3;
  _DAT_1407e99e8 = FUN_1401f6980;
  DAT_1407e9960 = 0;
  uRam00000001407e9968 = 0;
  _DAT_1407e9a00 = FUN_1401f6810;
  _DAT_1407e99a8 = CONCAT44(uVar5,uVar4);
  DAT_1407e99b8 = 0x40ed4c0000000000;
  DAT_1407e9d68 = uVar1;
  DAT_1407e9d60 = (int)uVar1;
  DAT_1407e99d0 = (char)uVar1;
  _DAT_1407e9970 = uVar1;
  _DAT_1407e9978 = uVar1;
  _DAT_1407e9980 = (int)uVar1;
  DAT_1407e9984 = 0xffffffff;
  DAT_1407e9988 = uVar1;
  DAT_1407e9990 = uVar1;
  DAT_1407e99b0 = (char)uVar1;
  DAT_1407e99c0 = 0x408f400000000000;
  DAT_1407e99c8 = 0x408f400000000000;
  DAT_1407e9d58 = uVar1;
  return &DAT_1407e9960;
}



/* 1401f6810  FUN_1401f6810  size=359 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 359 bytes, 85 instrs, 6 branches; api: FUN_14014aa00; text: "name "%s" = ship
   "%s" (%i) "; callers: 0, callees: 5 */

void FUN_1401f6810(undefined8 param_1)

{
  undefined1 *puVar1;
  undefined1 auStackY_98 [32];
  undefined1 local_58;
  undefined7 uStack_57;
  undefined8 local_48;
  ulonglong uStack_40;
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_98;
  FUN_1402542a0(local_38);
  FUN_1402542a0(&local_58,param_1);
  puVar1 = &local_58;
  if (0xf < uStack_40) {
    puVar1 = (undefined1 *)CONCAT71(uStack_57,local_58);
  }
  FUN_14029dac0("name \"%s\"\t= ship \"%s\" (%i)\n",puVar1);
  if (0xf < uStack_40) {
    if ((0xfff < uStack_40 + 1) &&
       (0x1f < (CONCAT71(uStack_57,local_58) - *(longlong *)(CONCAT71(uStack_57,local_58) + -8)) -
               8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_48 = 0;
  uStack_40 = 0xf;
  local_58 = 0;
  if (0xf < local_20) {
    if ((0xfff < local_20 + 1) && (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_14001b890(param_1);
  return;
}



/* 1401f6980  FUN_1401f6980  size=187 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 187 bytes, 47 instrs, 3 branches; api: FUN_14014aa00; text: "%i = ship "%s"
   (%i) "; callers: 0, callees: 4 */

void FUN_1401f6980(undefined4 param_1)

{
  undefined1 auStackY_68 [32];
  longlong local_30 [3];
  ulonglong local_18;
  ulonglong local_10;
  
  local_10 = DAT_140759980 ^ (ulonglong)auStackY_68;
  FUN_1402542a0(local_30);
  FUN_14029dac0("%i\t= ship \"%s\" (%i)\n",param_1);
  if (0xf < local_18) {
    if ((0xfff < local_18 + 1) && (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1401f6a50  FUN_1401f6a50  size=64 */

/* [analysis] engine; 64 bytes, 21 instrs, 5 branches; callers: 1, callees: 1 */

undefined8 FUN_1401f6a50(longlong param_1,int param_2)

{
  undefined8 *puVar1;
  undefined8 uVar2;
  int local_res10 [6];
  
  puVar1 = *(undefined8 **)(param_1 + 0x78);
  if (puVar1 != (undefined8 *)0x0) {
    if (param_2 < *(int *)(puVar1 + 1)) {
      uVar2 = puVar1[3];
    }
    else {
      if (param_2 <= *(int *)(puVar1 + 1)) goto LAB_1401f6a81;
      uVar2 = puVar1[4];
    }
    local_res10[0] = param_2;
    puVar1 = (undefined8 *)FUN_140030f80(param_1,uVar2,local_res10);
    if (puVar1 != (undefined8 *)0x0) {
LAB_1401f6a81:
      return *puVar1;
    }
  }
  return 0;
}



/* 1401f6aa0  FUN_1401f6aa0  size=959 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 959 bytes, 199 instrs, 39 branches; callers: 6, callees: 6 */

undefined8 FUN_1401f6aa0(longlong param_1,int param_2,double param_3,int param_4)

{
  longlong lVar1;
  longlong *plVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  float fVar6;
  int local_28 [8];
  
  if ((*(int *)PTR_DAT_14075eba8 != 2) || (param_2 == -1)) {
    return 0;
  }
  plVar2 = *(longlong **)(param_1 + 0x78);
  if (plVar2 == (longlong *)0x0) goto LAB_1401f6e4c;
  local_28[0] = param_2;
  if (param_2 < (int)plVar2[1]) {
    lVar3 = plVar2[3];
LAB_1401f6aff:
    plVar2 = (longlong *)FUN_140030f80(param_1,lVar3,local_28);
    if (plVar2 == (longlong *)0x0) goto LAB_1401f6e4c;
  }
  else if ((int)plVar2[1] < param_2) {
    lVar3 = plVar2[4];
    goto LAB_1401f6aff;
  }
  lVar3 = *plVar2;
  if ((lVar3 != 0) && ((*(int *)(lVar3 + 0xa4) == 0 || (*(int *)(lVar3 + 0xa4) == 1)))) {
    seMapMode::vfunction7((seMapMode *)&DAT_1419ef530);
    seChartMode::vfunction7((seChartMode *)&DAT_1419d5d60);
    lVar1 = *(longlong *)(param_1 + 0x28);
    *(longlong *)(param_1 + 0x28) = lVar3;
    *(int *)(param_1 + 0x24) = param_2;
    *(undefined8 *)(lVar3 + 0xadc) = 0;
    *(undefined8 *)(lVar3 + 0xad4) = 0;
    *(undefined8 *)(lVar3 + 0xacc) = 0;
    *(undefined8 *)(lVar3 + 0xae4) = *(undefined8 *)(lVar3 + 0xa4c);
    *(undefined8 *)(lVar3 + 0xaec) = *(undefined8 *)(lVar3 + 0xa54);
    *(undefined8 *)(lVar3 + 0xaf4) = *(undefined8 *)(lVar3 + 0xa5c);
    *(undefined8 *)(lVar3 + 0xafc) = *(undefined8 *)(lVar3 + 0xa64);
    lVar3 = *(longlong *)(param_1 + 0x28);
    _DAT_1419f8a00 = *(undefined8 *)(lVar3 + 0x110);
    DAT_1419f8a08 = *(undefined8 *)(lVar3 + 0x118);
    DAT_1419f8a10 = *(undefined4 *)(lVar3 + 0x120);
    DAT_1419f8a14 = *(undefined4 *)(lVar3 + 0x124);
    DAT_1419f8a18 = *(undefined4 *)(lVar3 + 0x128);
    DAT_1419f8a1c = *(undefined4 *)(lVar3 + 300);
    DAT_1419f8a20._0_4_ = *(undefined4 *)(lVar3 + 0x130);
    DAT_1419f8a20._4_4_ = *(undefined4 *)(lVar3 + 0x134);
    DAT_1419f8a28 = *(undefined4 *)(lVar3 + 0x138);
    DAT_1419f8a2c = *(undefined4 *)(lVar3 + 0x13c);
    DAT_1419f89f8 = 7;
    DAT_1419f8a30 = param_2;
    (*(code *)*DAT_1419f89f0)(&DAT_1419f89f0,0);
    FUN_14002a210(&DAT_1419f8d90,&DAT_1419f89f0);
    if (param_4 == -1) {
      lVar3 = *(longlong *)(param_1 + 0x28);
      *(undefined1 *)(lVar3 + 0xf77) = *(undefined1 *)(lVar3 + 0xf76);
      *(undefined1 *)(lVar3 + 0xf76) = 0;
    }
    else if ((param_4 == 1) && (lVar1 == *(longlong *)(param_1 + 0x28))) {
      FUN_140539220();
    }
    FUN_140539260(*(undefined8 *)(param_1 + 0x28),SUB84(param_3 * 0.75,0),1);
    _DAT_141a07018 = 0;
    _DAT_141a07020 = 0;
    uRam0000000141a07028 = 0;
    _DAT_141a06ff0 = 0;
    _DAT_141a06fec = 0;
    _DAT_141a07010 = 0;
    _DAT_141a0700c = 0;
    lVar3 = *(longlong *)(param_1 + 0x28);
    _DAT_141a06fd0 = 0;
    _DAT_141a06fc8 = 0;
    if (lVar3 == 0) {
      _DAT_141a06fe0 = 0;
      _DAT_141a06fd8 = 0;
    }
    else {
      if (((*(uint *)(lVar3 + 0xac) & 0x110000) == 0x110000) && (*(float *)(lVar3 + 0xb38) != 0.0))
      {
        fVar5 = *(float *)(lVar3 + 0xb28) / *(float *)(lVar3 + 0xb38);
        if (-1.0 <= fVar5) {
          fVar4 = 1.0;
          if (fVar5 <= 1.0) {
            fVar4 = fVar5;
          }
        }
        else {
          fVar4 = -1.0;
        }
      }
      else {
        fVar4 = 0.0;
      }
      if (((*(uint *)(lVar3 + 0xac) & 0x110000) == 0x110000) && (*(float *)(lVar3 + 0xb34) != 0.0))
      {
        fVar6 = *(float *)(lVar3 + 0xb24) / *(float *)(lVar3 + 0xb34);
        if (-1.0 <= fVar6) {
          fVar5 = 1.0;
          if (fVar6 <= 1.0) {
            fVar5 = fVar6;
          }
        }
        else {
          fVar5 = -1.0;
        }
      }
      else {
        fVar5 = 0.0;
      }
      _DAT_141a06fd8 = CONCAT44(fVar4,fVar5);
      if (((*(uint *)(lVar3 + 0xac) & 0x110000) == 0x110000) && (*(float *)(lVar3 + 0xb3c) != 0.0))
      {
        fVar5 = *(float *)(lVar3 + 0xb2c) / *(float *)(lVar3 + 0xb3c);
        fVar4 = -1.0;
        if ((-1.0 <= fVar5) && (fVar4 = 1.0, fVar5 <= 1.0)) {
          fVar4 = fVar5;
        }
      }
      else {
        fVar4 = 0.0;
      }
      _DAT_141a06fe0 = (ulonglong)(uint)fVar4;
    }
    if (DAT_14106cce4 == '\0') {
      DAT_14106cce4 = '\x01';
      (**(code **)(DAT_1410628d0 + 0xa8))(&DAT_1410628d0);
      DAT_140850628 = &DAT_1410628c0;
      (**(code **)(DAT_1410628c0 + 0x20))();
    }
    if (DAT_1419d5adc != 1) {
      if ((DAT_1419d5adc == 2) || (DAT_1419d5adc == 3)) {
        DAT_1407611c0 = DAT_1407611c0 * 10.0;
      }
      _DAT_141a06d18 = 0x3ff0000000000000;
      DAT_1419d5adc = 1;
    }
    return 1;
  }
LAB_1401f6e4c:
  *(undefined4 *)(param_1 + 0x24) = 0xffffffff;
  *(undefined8 *)(param_1 + 0x28) = 0;
  return 0;
}



/* 1401f6eb0  FUN_1401f6eb0  size=35 */

/* [analysis] engine; 35 bytes, 10 instrs, 1 branches; callers: 0, callees: 0 */

void FUN_1401f6eb0(longlong param_1)

{
  (*DAT_140802180)(*(undefined4 *)(param_1 + 0x10));
                    /* WARNING: Could not recover jumptable at 0x0001401f6ecc. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_140801fe0)(*(undefined4 *)(param_1 + 0x10),0);
  return;
}



/* 1401f6ee0  FUN_1401f6ee0  size=83 */

/* [analysis] engine; 83 bytes, 23 instrs, 1 branches; callers: 0, callees: 0 */

void FUN_1401f6ee0(longlong *param_1)

{
  undefined8 uVar1;
  
  (*DAT_140801fe0)((int)param_1[2],
                   *(undefined4 *)
                    (*param_1 +
                    ((ulonglong)((int)param_1[1] + 1) %
                    (ulonglong)*(uint *)((longlong)param_1 + 0x14)) * 4));
  uVar1 = 1;
  if ((int)param_1[2] == 0x88ec) {
    uVar1 = 0x26;
  }
                    /* WARNING: Could not recover jumptable at 0x0001401f6f30. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_140804ec0)((int)param_1[2],0,*(undefined4 *)((longlong)param_1 + 0xc),uVar1);
  return;
}



/* 1401f6f80  FUN_1401f6f80  size=35 */

/* [analysis] engine; 35 bytes, 10 instrs, 1 branches; callers: 0, callees: 0 */

void FUN_1401f6f80(longlong param_1)

{
  (*DAT_140802180)(*(undefined4 *)(param_1 + 0x10));
                    /* WARNING: Could not recover jumptable at 0x0001401f6f9c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*DAT_140801fe0)(*(undefined4 *)(param_1 + 0x10),0);
  return;
}



/* 1401f6fb0  FUN_1401f6fb0  size=84 */

/* [analysis] engine; 84 bytes, 25 instrs, 2 branches; callers: 1, callees: 0 */

undefined8 FUN_1401f6fb0(longlong *param_1,uint param_2)

{
  undefined8 uVar1;
  
  if (*(uint *)((longlong)param_1 + 0x14) <= param_2) {
    return 0;
  }
  (*DAT_140801fe0)((int)param_1[2],*(undefined4 *)(*param_1 + (ulonglong)param_2 * 4));
  uVar1 = 1;
  if ((int)param_1[2] == 0x88ec) {
    uVar1 = 0x26;
  }
                    /* WARNING: Could not recover jumptable at 0x0001401f7001. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  uVar1 = (*DAT_140804ec0)((int)param_1[2],0,*(undefined4 *)((longlong)param_1 + 0xc),uVar1);
  return uVar1;
}



/* 1401f7030  FUN_1401f7030  size=64 */

/* [analysis] engine; 64 bytes, 18 instrs, 2 branches; text: "sePBO::BindCopy"; callers: 0, callees:
   1 */

void FUN_1401f7030(longlong *param_1,undefined4 param_2,uint param_3,uint param_4)

{
  if ((param_3 < *(uint *)((longlong)param_1 + 0x14)) && (param_4 < *(uint *)(param_1 + 3))) {
    (*DAT_140801fe0)(param_2,*(undefined4 *)
                              (*param_1 +
                              (ulonglong)(*(uint *)(param_1 + 3) * param_3 + param_4) * 4));
    FUN_14030fb00(L"sePBO::BindCopy");
    return;
  }
  return;
}



/* 1401f70c0  FUN_1401f70c0  size=60 */

/* [analysis] engine; 60 bytes, 20 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1401f70c0(longlong *param_1)

{
  if ((*(int *)((longlong)param_1 + 0x14) != 0) && (*param_1 != 0)) {
    (*DAT_140802030)(*(int *)((longlong)param_1 + 0x14) * (int)param_1[3]);
    thunk_FUN_14014aa00(*param_1);
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0x14) = 0;
    param_1[4] = 0;
  }
  return;
}



/* 1401f7110  FUN_1401f7110  size=231 */

/* [analysis] engine; 231 bytes, 63 instrs, 3 branches; callers: 0, callees: 1 */

undefined8 FUN_1401f7110(longlong *param_1,undefined4 param_2,int param_3,int param_4)

{
  undefined1 auVar1 [16];
  undefined8 uVar2;
  longlong lVar3;
  uint uVar4;
  
  *(int *)((longlong)param_1 + 0x14) = param_3;
  *(int *)(param_1 + 3) = param_4;
  *(undefined4 *)((longlong)param_1 + 0xc) = param_2;
  auVar1 = ZEXT816(4) * ZEXT416((uint)(param_3 * param_4));
  uVar2 = auVar1._0_8_;
  if (auVar1._8_8_ != 0) {
    uVar2 = 0xffffffffffffffff;
  }
  lVar3 = FUN_1400ca748(uVar2,&PTR_14062d8a0);
  *param_1 = lVar3;
  if (lVar3 == 0) {
    return 0;
  }
  (*DAT_140802078)(*(int *)((longlong)param_1 + 0x14) * (int)param_1[3],lVar3);
  uVar4 = 0;
  if (*(int *)((longlong)param_1 + 0x14) * (int)param_1[3] != 0) {
    lVar3 = 0;
    do {
      (*DAT_140801fe0)(0x88eb,*(undefined4 *)(lVar3 + *param_1));
      (*DAT_140802000)(0x88eb,param_2,0,0x88e2);
      lVar3 = lVar3 + 4;
      uVar4 = uVar4 + 1;
    } while (uVar4 < (uint)(*(int *)((longlong)param_1 + 0x14) * (int)param_1[3]));
  }
  (*DAT_140801fe0)(0x88eb,0);
  param_1[4] = 0;
  return 1;
}



/* 1401f7200  FUN_1401f7200  size=225 */

/* [analysis] engine; 225 bytes, 61 instrs, 3 branches; callers: 5, callees: 1 */

undefined8 FUN_1401f7200(longlong *param_1,undefined8 param_2,int param_3,uint param_4)

{
  undefined8 uVar1;
  longlong lVar2;
  uint uVar3;
  
  *(uint *)((longlong)param_1 + 0x14) = param_4;
  *(undefined4 *)(param_1 + 3) = 1;
  *(undefined4 *)(param_1 + 2) = 0x88eb;
  *(int *)((longlong)param_1 + 0xc) = param_3;
  uVar1 = SUB168(ZEXT816(4) * ZEXT416(param_4),0);
  if (SUB168(ZEXT816(4) * ZEXT416(param_4),8) != 0) {
    uVar1 = 0xffffffffffffffff;
  }
  lVar2 = FUN_1400ca748(uVar1,&PTR_14062d8a0);
  *param_1 = lVar2;
  if (lVar2 == 0) {
    return 0;
  }
  (*DAT_140802078)(*(undefined4 *)((longlong)param_1 + 0x14),lVar2);
  uVar3 = 0;
  if (*(int *)((longlong)param_1 + 0x14) != 0) {
    lVar2 = 0;
    do {
      (*DAT_140801fe0)((int)param_1[2],*(undefined4 *)(lVar2 + *param_1));
      (*DAT_140802000)((int)param_1[2],param_3,0,0x88e1);
      uVar3 = uVar3 + 1;
      lVar2 = lVar2 + 4;
    } while (uVar3 < *(uint *)((longlong)param_1 + 0x14));
  }
  (*DAT_140801fe0)((int)param_1[2],0);
  uVar3 = param_3 * *(int *)((longlong)param_1 + 0x14);
  param_1[4] = (ulonglong)uVar3;
  return CONCAT71((uint7)(uint3)(uVar3 >> 8),1);
}



/* 1401f72f0  FUN_1401f72f0  size=60 */

/* [analysis] engine; 60 bytes, 20 instrs, 2 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1401f72f0(longlong *param_1)

{
  if ((*(int *)((longlong)param_1 + 0x14) != 0) && (*param_1 != 0)) {
    (*DAT_140802030)(*(int *)((longlong)param_1 + 0x14) * (int)param_1[3]);
    thunk_FUN_14014aa00(*param_1);
    *param_1 = 0;
    *(undefined4 *)((longlong)param_1 + 0x14) = 0;
    param_1[4] = 0;
  }
  return;
}



/* 1401f7360  seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64>::seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64>  size=123 */

/* [analysis] engine; 123 bytes, 29 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 2
    */

seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64> * __thiscall
seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64>::
seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64>
          (seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64> *this)

{
  seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64>_vftable *psVar1;
  
                    /* inlined constructor: seToolbar::seToolbar */
  seDialog::seDialog((seDialog *)this);
  this->vftablePtr =
       (seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64>_vftable *)
       &seToolbar::vftable;
  this[0xb8].vftablePtr =
       (seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64>_vftable *)0x0;
  *(byte *)&this[0xb7].vftablePtr = *(byte *)&this[0xb7].vftablePtr | 8;
  if (this[0x7c].vftablePtr !=
      (seContainer<seToolbar,void_(__cdecl_seToolbar::*)(void)___ptr64>_vftable *)0x0) {
    thunk_FUN_14014aa00(this[0x7c].vftablePtr,8);
  }
  psVar1 = operator_new(0x18);
  psVar1->vfunction4 = (vfunction4 *)&vftable;
  psVar1->vfunction2 = (vfunction2 *)this;
  psVar1->vfunction3 = FUN_1400321f0;
  this[0x7c].vftablePtr = psVar1;
  return this;
}



/* 1401f73f0  FUN_1401f73f0  size=125 */

/* [analysis] engine; 125 bytes, 37 instrs, 7 branches; callers: 2, callees: 1 */

longlong FUN_1401f73f0(undefined8 param_1,undefined8 *param_2)

{
  longlong lVar1;
  int iVar2;
  longlong *plVar3;
  undefined8 *puVar4;
  
  lVar1 = DAT_140808430;
  while( true ) {
    if (lVar1 == 0) {
      return 0;
    }
    plVar3 = (longlong *)(lVar1 + 0x198);
    puVar4 = param_2;
    if (7 < (ulonglong)param_2[3]) {
      puVar4 = (undefined8 *)*param_2;
    }
    if (7 < *(ulonglong *)(lVar1 + 0x1b0)) {
      plVar3 = (longlong *)*plVar3;
    }
    if ((*(longlong *)(lVar1 + 0x1a8) == param_2[2]) &&
       ((*(longlong *)(lVar1 + 0x1a8) == 0 || (iVar2 = FUN_14001eda0(plVar3,puVar4), iVar2 == 0))))
    break;
    lVar1 = *(longlong *)(lVar1 + 8);
  }
  return lVar1;
}



/* 1401f7480  FUN_1401f7480  size=160 */

/* [analysis] engine; 160 bytes, 43 instrs, 11 branches; callers: 0, callees: 0 */

void FUN_1401f7480(void)

{
  longlong *plVar1;
  char cVar2;
  
  plVar1 = DAT_140808430;
  if (((DAT_140850628 == (longlong *)0x0) ||
      (cVar2 = (**(code **)(*DAT_140850628 + 0x48))(), plVar1 = DAT_140808430, cVar2 == '\0')) ||
     (DAT_140850628 + 2 != DAT_140eaf1b0)) {
    for (; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[1]) {
      if ((((*(byte *)(plVar1 + 0xb7) & 8) == 0) &&
          (cVar2 = (**(code **)(*plVar1 + 0x48))(plVar1), cVar2 != '\0')) &&
         (plVar1 + 2 == DAT_140eaf1b0)) {
        DAT_140850628 = plVar1;
        break;
      }
    }
    if ((DAT_140850628 != (longlong *)0x0) &&
       (cVar2 = (**(code **)(*DAT_140850628 + 0x48))(), cVar2 == '\0')) {
      DAT_140850628 = (longlong *)0x0;
    }
  }
  return;
}



/* 1401f7530  FUN_1401f7530  size=56 */

/* [analysis] engine; 56 bytes, 21 instrs, 3 branches; callers: 0, callees: 0 */

undefined8 FUN_1401f7530(void)

{
  longlong *plVar1;
  char cVar2;
  
  plVar1 = DAT_140808430;
  while( true ) {
    if (plVar1 == (longlong *)0x0) {
      return 1;
    }
    cVar2 = (**(code **)(*plVar1 + 0x58))(plVar1);
    if (cVar2 == '\0') break;
    plVar1 = (longlong *)plVar1[1];
  }
  return 0;
}



/* 1401f7590  FUN_1401f7590  size=55 */

/* [analysis] engine; 55 bytes, 19 instrs, 3 branches; callers: 0, callees: 0 */

void FUN_1401f7590(void)

{
  longlong *plVar1;
  char cVar2;
  
  for (plVar1 = DAT_140808430; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[1]) {
    cVar2 = (**(code **)(*plVar1 + 0x40))(plVar1);
    if (cVar2 != '\0') {
      (**(code **)(*plVar1 + 0x20))(plVar1);
    }
  }
  return;
}



/* 1401f75d0  FUN_1401f75d0  size=42 */

/* [analysis] engine; 42 bytes, 14 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_1401f75d0(void)

{
  longlong *plVar1;
  
  for (plVar1 = DAT_140808430; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[1]) {
    (**(code **)(*plVar1 + 0x18))(plVar1);
  }
  return;
}



/* 1401f7600  FUN_1401f7600  size=42 */

/* [analysis] engine; 42 bytes, 14 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_1401f7600(void)

{
  longlong *plVar1;
  
  for (plVar1 = DAT_140808430; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[1]) {
    (**(code **)(*plVar1 + 0x10))(plVar1);
  }
  return;
}



/* 1401f7630  FUN_1401f7630  size=42 */

/* [analysis] engine; 42 bytes, 14 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_1401f7630(void)

{
  longlong *plVar1;
  
  for (plVar1 = DAT_140808430; plVar1 != (longlong *)0x0; plVar1 = (longlong *)plVar1[1]) {
    (**(code **)(*plVar1 + 8))(plVar1);
  }
  return;
}



/* 1401f7660  FUN_1401f7660  size=41 */

/* [analysis] engine; 41 bytes, 14 instrs, 2 branches; callers: 0, callees: 0 */

void FUN_1401f7660(void)

{
  undefined8 *puVar1;
  
  for (puVar1 = DAT_140808430; puVar1 != (undefined8 *)0x0; puVar1 = (undefined8 *)puVar1[1]) {
    (**(code **)*puVar1)(puVar1);
  }
  return;
}



/* 1401f7690  FUN_1401f7690  size=63 */

/* [analysis] engine; 63 bytes, 13 instrs, 1 branches; api: FUN_14014aa00; callers: 0, callees: 0 */

void FUN_1401f7690(longlong param_1)

{
  (*(code *)(&PTR_FUN_14075f580)[(longlong)*(int *)(param_1 + 0x3640) * 4])();
  if (DAT_1407eb960 != 0) {
    thunk_FUN_14014aa00(DAT_1407eb960,8);
  }
  DAT_1407eb960 = 0;
  return;
}



/* 1401f76e0  seContainer<seEditorDialog,void_(__cdecl_seEditorDialog::*)(void)___ptr64>::seContainer<seEditorDialog,void_(__cdecl_seEditorDialog::*)(void)___ptr64>_Constructor_or_Destructor  size=472 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 472 bytes, 105 instrs, 13 branches; api: FUN_14014aa00; text: "Entering
   planetarium "; callers: 0, callees: 6 */

void seContainer<seEditorDialog,void_(__cdecl_seEditorDialog::*)(void)___ptr64>::
     seContainer<seEditorDialog,void_(__cdecl_seEditorDialog::*)(void)___ptr64>_Constructor_or_Destructor
               (longlong *param_1)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  char *pcVar4;
  undefined8 uVar5;
  
  do {
    iVar3 = *(int *)((longlong)param_1 + 0x3614) * *(int *)((longlong)param_1 + 0x854) +
            (int)param_1[0x6c3];
    if ((iVar3 < 0) || (*(int *)((longlong)param_1 + 0x84c) <= iVar3)) {
      *(undefined4 *)(param_1 + 0x6c8) = 0xffffffff;
      return;
    }
    *(int *)(param_1 + 0x6c8) = iVar3;
    (**(code **)(*param_1 + 0x30))(param_1);
    cVar2 = (**(code **)(*(longlong *)(&DAT_1407eab10 + *(int *)(PTR_DAT_1407eab00 + 4)) + 0x18))();
  } while (cVar2 == '\0');
  if ((&DAT_14075f588)[(longlong)(int)param_1[0x6c8] * 0x20] == '\0') {
LAB_1401f7795:
    if (DAT_1407eb960 != (undefined8 *)0x0) {
      thunk_FUN_14014aa00(DAT_1407eb960,8);
    }
    DAT_1407eb960 = operator_new(0x18);
    iVar3 = DAT_14075ebb0;
    *DAT_1407eb960 = &vftable;
    DAT_1407eb960[2] = FUN_1401f7690;
    DAT_1407eb960[1] = param_1;
    if (iVar3 != 1) {
      if (iVar3 == 2) {
        seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>::
        seContainer<seShipsManager,void_(__cdecl_seShipsManager::*)(void)___ptr64>_Constructor_or_Destructor
                  ((longlong *)&PTR_DAT_1407eab00,'\x01',1,0xbf800000);
        return;
      }
      return;
    }
    FUN_140361b40(&DAT_140eae960,&DAT_1407eab10 + *(int *)(PTR_DAT_1407eab00 + 4));
    DAT_1407eb936 = 1;
    _DAT_1407eb938 = 0xbf800000;
    DAT_140807c30 = 1;
    if (((&DAT_1407eb0ec)[*(int *)(PTR_DAT_1407eab00 + 4)] == '\0') || (DAT_140850708 == '\0')) {
      bVar1 = true;
    }
    else {
      bVar1 = false;
    }
    FUN_14029dec0("Entering planetarium\n");
    DAT_14075ebb0 = 1;
    uVar5 = 5;
    if (bVar1) {
      uVar5 = 0;
    }
    FUN_14020ef70(&PTR_DAT_1407eab00,uVar5,0);
    return;
  }
  if (DAT_1419ef520 != 0) {
    pcVar4 = *(char **)(DAT_1419ef520 + 0x10);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = (char *)(DAT_1419ef520 + 0x18);
    }
    if (*pcVar4 != '\0') goto LAB_1401f7795;
  }
  FUN_140585360();
  return;
}



/* 1401f78c0  seEditorDialog::vfunction4  size=753 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 753 bytes, 178 instrs, 18 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

void __thiscall seEditorDialog::vfunction4(seEditorDialog *this)

{
  longlong lVar1;
  ulonglong uVar2;
  longlong *plVar3;
  char *pcVar4;
  undefined8 *puVar5;
  undefined8 ****ppppuVar6;
  undefined8 ****ppppuVar7;
  longlong lVar8;
  char *pcVar9;
  longlong *plVar10;
  longlong lVar11;
  undefined1 auStackY_c8 [32];
  undefined8 ****local_90;
  longlong lStack_88;
  longlong local_80;
  ulonglong uStack_78;
  longlong local_70 [9];
  
  local_70[4] = DAT_140759980 ^ (ulonglong)auStackY_c8;
  lStack_88 = 0;
  local_80 = 0;
  uStack_78 = 7;
  local_90 = (undefined8 ****)0x0;
  lVar8 = 0;
  pcVar9 = &DAT_14075f588;
  do {
    plVar10 = (longlong *)(*(longlong *)&this[9].seDialogWindow_data.field_0x1d0 + lVar8);
    *(byte *)((longlong)plVar10 + 0x2d4) = *(byte *)((longlong)plVar10 + 0x2d4) & 0xef;
    *(byte *)((longlong)plVar10 + 0x2d4) = *(byte *)((longlong)plVar10 + 0x2d4) | 8;
    local_70[0] = 0;
    local_70[1] = 0;
    local_70[2] = 0;
    local_70[3] = 0;
    lVar11 = -1;
    do {
      lVar11 = lVar11 + 1;
    } while (*(short *)(**(longlong **)(pcVar9 + -0x18) + lVar11 * 2) != 0);
    FUN_14001f2d0(local_70);
    plVar3 = (longlong *)FUN_140023f10(local_70,0);
    ppppuVar7 = (undefined8 ****)*plVar3;
    lVar11 = plVar3[1];
    lVar1 = plVar3[2];
    uVar2 = plVar3[3];
    plVar3[2] = 0;
    plVar3[3] = 7;
    *(undefined2 *)plVar3 = 0;
    if (7 < uStack_78) {
      if (0xfff < uStack_78 * 2 + 2) {
        if (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1]))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    local_90 = ppppuVar7;
    lStack_88 = lVar11;
    local_80 = lVar1;
    uStack_78 = uVar2;
    if (7 < (ulonglong)local_70[3]) {
      if (0xfff < local_70[3] * 2 + 2U) {
        if (0x1f < (local_70[0] - *(longlong *)(local_70[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
      }
      thunk_FUN_14014aa00();
    }
    if (*pcVar9 != '\0') {
      if (DAT_1419ef520 != 0) {
        pcVar4 = *(char **)(DAT_1419ef520 + 0x10);
        if (pcVar4 == (char *)0x0) {
          pcVar4 = (char *)(DAT_1419ef520 + 0x18);
        }
        if (*pcVar4 != '\0') goto LAB_1401f7a8b;
      }
      puVar5 = &DAT_1419ef4e0;
      if (7 < DAT_1419ef4f8) {
        puVar5 = DAT_1419ef4e0;
      }
      FUN_1400225a0(&local_90,puVar5);
    }
LAB_1401f7a8b:
    ppppuVar7 = (undefined8 ****)(plVar10 + 0x4e);
    if ((undefined8 *****)ppppuVar7 != &local_90) {
      ppppuVar6 = &local_90;
      if (7 < uStack_78) {
        ppppuVar6 = local_90;
      }
      FUN_140018ff0(ppppuVar7,ppppuVar6);
    }
    if ((undefined8 ****)(plVar10 + 0x4a) != ppppuVar7) {
      if (7 < (ulonglong)plVar10[0x51]) {
        ppppuVar7 = (undefined8 ****)*ppppuVar7;
      }
      FUN_140018ff0(plVar10 + 0x4a,ppppuVar7);
    }
    (**(code **)(*plVar10 + 0x98))(plVar10);
    lVar8 = lVar8 + 0x5d8;
    pcVar9 = pcVar9 + 0x20;
    if (0x14075f6a7 < (longlong)pcVar9) {
      if (7 < uStack_78) {
        if (0xfff < uStack_78 * 2 + 2) {
          if (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1]))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      return;
    }
  } while( true );
}



/* 1401f7bc0  FUN_1401f7bc0  size=592 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 592 bytes, 136 instrs, 13 branches; api: FUN_14014aa00; callers: 0, callees: 6
    */

void FUN_1401f7bc0(longlong param_1,int param_2,int param_3)

{
  undefined8 *puVar1;
  ulonglong uVar2;
  undefined8 *puVar3;
  int iVar4;
  longlong *plVar5;
  undefined8 *puVar6;
  longlong lVar7;
  int iVar8;
  longlong lVar9;
  undefined1 auStackY_98 [32];
  undefined4 local_60;
  undefined4 uStack_5c;
  undefined4 uStack_58;
  undefined4 uStack_54;
  undefined4 local_50;
  undefined4 uStack_4c;
  undefined4 uStack_48;
  undefined4 uStack_44;
  longlong local_40 [5];
  
  local_40[4] = DAT_140759980 ^ (ulonglong)auStackY_98;
  iVar8 = param_2 * *(int *)(param_1 + 0x854) + param_3;
  if ((((-1 < iVar8) && (iVar8 < *(int *)(param_1 + 0x84c))) &&
      (iVar4 = FUN_140353890(param_1 + 0x3348,param_3,param_2), iVar4 != -1)) &&
     (lVar7 = *(longlong *)(param_1 + 0x3598) + (longlong)iVar4 * 0x5d8, lVar7 != 0)) {
    local_40[0] = 0;
    local_40[1] = 0;
    local_40[2] = 0;
    local_40[3] = 0;
    lVar9 = -1;
    do {
      lVar9 = lVar9 + 1;
    } while ((&PTR_s_editor_video_jpg_14075f578)[(longlong)iVar8 * 4][lVar9] != '\0');
    FUN_14001ae90(local_40);
    plVar5 = (longlong *)FUN_140019750(local_40,0);
    local_60 = (undefined4)*plVar5;
    uStack_5c = *(undefined4 *)((longlong)plVar5 + 4);
    puVar3 = (undefined8 *)*plVar5;
    uStack_58 = (undefined4)plVar5[1];
    uStack_54 = *(undefined4 *)((longlong)plVar5 + 0xc);
    local_50 = (undefined4)plVar5[2];
    uStack_4c = *(undefined4 *)((longlong)plVar5 + 0x14);
    uStack_48 = (undefined4)plVar5[3];
    uStack_44 = *(undefined4 *)((longlong)plVar5 + 0x1c);
    uVar2 = plVar5[3];
    plVar5[2] = 0;
    plVar5[3] = 0xf;
    *(undefined1 *)plVar5 = 0;
    *(byte *)(lVar7 + 0x2d4) = *(byte *)(lVar7 + 0x2d4) & 0xfa;
    *(byte *)(lVar7 + 0x2d4) = *(byte *)(lVar7 + 0x2d4) | 2;
    *(undefined8 *)(lVar7 + 0x2f8) = 0;
    puVar1 = (undefined8 *)(lVar7 + 0x308);
    *(undefined8 *)(lVar7 + 0x318) = 0;
    puVar6 = puVar1;
    if (0xf < *(ulonglong *)(lVar7 + 800)) {
      puVar6 = (undefined8 *)*puVar1;
    }
    *(undefined1 *)puVar6 = 0;
    *(undefined8 *)(lVar7 + 0x300) = 0xffffffffffffffff;
    *(undefined4 *)(lVar7 + 0x32c) = 0x40000000;
    *(undefined4 *)(lVar7 + 0x328) = 2;
    if (puVar1 != (undefined8 *)&local_60) {
      puVar6 = (undefined8 *)&local_60;
      if (0xf < uVar2) {
        puVar6 = puVar3;
      }
      FUN_140019160(puVar1,puVar6);
    }
    if (0xf < CONCAT44(uStack_44,uStack_48)) {
      if ((0xfff < CONCAT44(uStack_44,uStack_48) + 1) &&
         (0x1f < (CONCAT44(uStack_5c,local_60) - *(longlong *)(CONCAT44(uStack_5c,local_60) + -8)) -
                 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (0xf < (ulonglong)local_40[3]) {
      if ((0xfff < local_40[3] + 1U) &&
         (0x1f < (local_40[0] - *(longlong *)(local_40[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    *(undefined8 *)(lVar7 + 0x1ec) = 0;
    *(undefined4 *)(lVar7 + 500) = *(undefined4 *)(lVar7 + 0x1b8);
    *(undefined4 *)(lVar7 + 0x1f8) = *(undefined4 *)(lVar7 + 0x1bc);
    *(byte *)(lVar7 + 0x248) = *(byte *)(lVar7 + 0x248) | 3;
  }
  return;
}



/* 1401f7e20  seEditorDialog::vfunction3  size=259 */

/* [analysis] engine; 259 bytes, 49 instrs, 4 branches; callers: 0, callees: 1 */

void __thiscall seEditorDialog::vfunction3(seEditorDialog *this)

{
  undefined **ppuVar1;
  longlong lVar2;
  float fVar3;
  float fVar4;
  float fVar5;
  
  if (*(char *)&this[1].seDialogWindow_data.offset_0x8 == '\0') {
    lVar2 = (longlong)*(int *)(PTR_DAT_1407eab00 + 4);
    ppuVar1 = (this->seDialogWindow_data).offset_0x8;
    fVar3 = (float)DAT_140eac974 - *(float *)(lVar2 + 0x1407eb404);
    fVar5 = *(float *)(lVar2 + 0x1407eb40c);
    if (fVar3 <= *(float *)(lVar2 + 0x1407eb40c)) {
      fVar5 = fVar3;
    }
    fVar3 = *(float *)((longlong)&this[1].vftablePtr + 4);
    if (fVar3 <= fVar5) {
      fVar5 = fVar3;
    }
    fVar4 = (float)DAT_140eac970 - *(float *)(lVar2 + 0x1407eb400);
    fVar3 = *(float *)(lVar2 + 0x1407eb408);
    if (fVar4 <= *(float *)(lVar2 + 0x1407eb408)) {
      fVar3 = fVar4;
    }
    if (*(float *)&this[1].vftablePtr <= fVar3) {
      fVar3 = *(float *)&this[1].vftablePtr;
    }
  }
  else {
    ppuVar1 = (this->seDialogWindow_data).offset_0x8;
    fVar5 = *(float *)((longlong)&this[1].vftablePtr + 4);
    fVar3 = *(float *)&this[1].vftablePtr;
  }
  (*(code *)ppuVar1[0x12])(&(this->seDialogWindow_data).offset_0x8,fVar3,fVar5);
  if (*(char *)&this[1].seDialogWindow_data.offset_0x8 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001401f7f1c. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*(code *)(this->seDialogWindow_data).offset_0x8[0x10])
              (&(this->seDialogWindow_data).offset_0x8,
               *(undefined4 *)((longlong)*(int *)(PTR_DAT_1407eab00 + 4) + 0x1407eb400),
               *(undefined4 *)((longlong)*(int *)(PTR_DAT_1407eab00 + 4) + 0x1407eb404));
    return;
  }
  FUN_14035aeb0(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 1401f7f30  seEditorDialog::vfunction11  size=74 */

/* [analysis] engine; 74 bytes, 23 instrs, 3 branches; callers: 0, callees: 1 */

void __thiscall seEditorDialog::vfunction11(seEditorDialog *this)

{
  char cVar1;
  
  *(undefined1 *)&this[1].seDialogWindow_data.offset_0x8 = 1;
  FUN_14035a8e0(&(this->seDialogWindow_data).offset_0x8,0);
  (*this->vftablePtr->vfunction3)(this);
  cVar1 = (*this->vftablePtr->vfunction9)(this);
  if (cVar1 == '\0') {
                    /* WARNING: Could not recover jumptable at 0x0001401f7f76. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*this->vftablePtr->vfunction6)(this);
    return;
  }
                    /* WARNING: Could not recover jumptable at 0x0001401f7f6d. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction7)(this);
  return;
}



/* 1401f7f80  FUN_1401f7f80  size=54 */

/* [analysis] engine; 54 bytes, 16 instrs, 1 branches; callers: 0, callees: 1 */

void FUN_1401f7f80(longlong *param_1,char param_2)

{
  undefined8 uVar1;
  
  *(char *)(param_1 + 0xba) = param_2;
  uVar1 = 5;
  if (param_2 != '\0') {
    uVar1 = 0;
  }
  FUN_14035a8e0(param_1 + 2,uVar1);
                    /* WARNING: Could not recover jumptable at 0x0001401f7fb2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*param_1 + 0x10))(param_1);
  return;
}



/* 1401f7fc0  seEditorDialog::vfunction13  size=339 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 339 bytes, 86 instrs, 12 branches; api: FUN_14014aa00; text: "modal" "menu";
   callers: 0, callees: 5 */

undefined8 __thiscall seEditorDialog::vfunction13(seEditorDialog *this,longlong param_1)

{
  int iVar1;
  undefined8 ****ppppuVar2;
  undefined8 uVar3;
  undefined1 auStackY_68 [32];
  undefined8 ****local_38 [2];
  longlong local_28;
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  if (*(longlong *)(param_1 + 0x10) == 0) {
    return CONCAT71((int7)(local_18 >> 8),1);
  }
  FUN_140255050(local_38);
  ppppuVar2 = local_38;
  if (7 < local_20) {
    ppppuVar2 = local_38[0];
  }
  if ((local_28 == 5) && (iVar1 = FUN_14001eda0(ppppuVar2,L"modal"), iVar1 == 0)) {
    *(undefined1 *)&this[1].seDialogWindow_data.offset_0x8 = 1;
    uVar3 = 0;
  }
  else {
    ppppuVar2 = local_38;
    if (7 < local_20) {
      ppppuVar2 = local_38[0];
    }
    if ((local_28 != 4) || (iVar1 = FUN_14001eda0(ppppuVar2,L"menu"), iVar1 != 0)) {
      uVar3 = 0;
      goto LAB_1401f8076;
    }
    *(undefined1 *)&this[1].seDialogWindow_data.offset_0x8 = 0;
    uVar3 = 5;
  }
  FUN_14035a8e0(&(this->seDialogWindow_data).offset_0x8,uVar3);
  (*this->vftablePtr->vfunction3)(this);
  uVar3 = 1;
LAB_1401f8076:
  if (7 < local_20) {
    if ((0xfff < local_20 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_38[0] + (-8 - (longlong)local_38[0][-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  return uVar3;
}



/* 1401f8120  seEditorDialog::scalar_deleting_destructor  size=570 */

/* [analysis] engine; 570 bytes, 106 instrs, 4 branches; api: FUN_14014aa00; text: "Gallery";
   callers: 0, callees: 5 */

void __thiscall seEditorDialog::scalar_deleting_destructor(seEditorDialog *this)

{
  longlong lVar1;
  undefined8 *puVar2;
  undefined4 uVar3;
  seArguments<int,int,seNIL>_vftable *local_28;
  undefined8 local_20;
  
  uVar3 = 0;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)&(this->seDialogWindow_data).offset_0x8,0x140eae960,0,0,
             *(undefined4 *)&this[1].vftablePtr,*(undefined4 *)((longlong)&this[1].vftablePtr + 4),
             (longlong *)&DAT_1407f1d6c,0);
  lVar1 = *(longlong *)&(this->seDialogWindow_data).field_0x3e0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  puVar2 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seEditorDialog,void_(__cdecl_seEditorDialog::*)(void)___ptr64>::~seContainer<seEditorDialog,void_(__cdecl_seEditorDialog::*)(void)___ptr64>
                        */
  *puVar2 = &seContainer<seEditorDialog,void_(__cdecl_seEditorDialog::*)(void)___ptr64>::vftable;
  puVar2[1] = this;
  puVar2[2] = &LAB_140032288;
  *(undefined8 **)&(this->seDialogWindow_data).field_0x3e0 = puVar2;
  *(undefined4 *)&(this->seDialogWindow_data).field_0x1c8 = 0x43c80000;
  *(undefined4 *)&(this->seDialogWindow_data).field_0x1cc = 0x447a0000;
  *(undefined4 *)&(this->seDialogWindow_data).field_0x1d0 = 0x43960000;
  *(undefined4 *)&(this->seDialogWindow_data).field_0x1d4 = 0x44480000;
  *(float *)&this[1].seDialogWindow_data.field_0x290 =
       (float)*(int *)&this[1].seDialogWindow_data.offset_0x0;
  *(float *)&this[1].seDialogWindow_data.field_0x294 =
       (float)*(int *)((longlong)&this[1].seDialogWindow_data.offset_0x0 + 4);
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x28c = 3;
  FUN_14020e550(&this[1].seDialogWindow_data.field_0x10,&(this->seDialogWindow_data).offset_0x8,0,0,
                *(undefined4 *)&(this->seDialogWindow_data).field_0x1c0,
                *(undefined4 *)&(this->seDialogWindow_data).field_0x1c4,2,uVar3,L"Gallery");
  this[1].seDialogWindow_data.field_0x252 = 5;
  lVar1 = this[9].seDialogWindow_data.offset_0x260;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  puVar2 = operator_new(0x20);
                    /* inlined destructor:
                       seContainer<seEditorDialog,void_(__cdecl_seEditorDialog::*)(int,int)___ptr64>::~seContainer<seEditorDialog,void_(__cdecl_seEditorDialog::*)(int,int)___ptr64>
                        */
  *puVar2 = &seContainer<seEditorDialog,void_(__cdecl_seEditorDialog::*)(int,int)___ptr64>::vftable;
  puVar2[1] = this;
  puVar2[2] = FUN_1401f7bc0;
  this[9].seDialogWindow_data.offset_0x260 = puVar2;
                    /* inlined destructor: seArguments<int,int,seNIL>::~seArguments<int,int,seNIL>
                        */
  local_28 = &seArguments<int,int,seNIL>::vftable;
  local_20 = 0;
  (**(code **)*puVar2)(puVar2,&local_28);
  lVar1 = *(longlong *)&this[9].seDialogWindow_data.field_0xd0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  puVar2 = operator_new(0x18);
  *puVar2 = &seContainer<seEditorDialog,void_(__cdecl_seEditorDialog::*)(void)___ptr64>::vftable;
  puVar2[1] = this;
  puVar2[2] = seContainer<seEditorDialog,void_(__cdecl_seEditorDialog::*)(void)___ptr64>::
              seContainer<seEditorDialog,void_(__cdecl_seEditorDialog::*)(void)___ptr64>_Constructor_or_Destructor
  ;
  *(undefined8 **)&this[9].seDialogWindow_data.field_0xd0 = puVar2;
  (this->seDialogWindow_data).offset_0x278 = &this[1].seDialogWindow_data.field_0x2a8;
  seArguments<int,int,seNIL>::seArguments<int,int,seNIL>_Constructor_or_Destructor
            ((longlong)&this[1].seDialogWindow_data.field_0x10,9);
                    /* WARNING: Could not recover jumptable at 0x0001401f8356. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*this->vftablePtr->vfunction4)(this);
  return;
}



/* 1401f8360  seEditorDialog::seEditorDialog  size=116 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 116 bytes, 21 instrs, 0 branches; callers: 0, callees: 2 */

seEditorDialog * __thiscall seEditorDialog::seEditorDialog(void)

{
  seDialog::seDialog((seDialog *)&DAT_140861ea0);
  _DAT_140861ea0 = &vftable;
  seGallery::seGallery((seGallery *)&DAT_140862478);
  _DAT_140862468 = 0x168;
  _DAT_14086246c = 200;
  _DAT_140862460 = 0x447a0000;
  _DAT_140862464 = 0x44160000;
  _DAT_1408654e0 = 0xffffffff;
  return (seEditorDialog *)&DAT_140861ea0;
}



/* 1401f8450  FUN_1401f8450  size=96 */

/* [analysis] engine; 96 bytes, 23 instrs, 2 branches; callers: 0, callees: 2 */

void FUN_1401f8450(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  char cVar4;
  
  if (((*(uint *)(param_1 + 0x2ec4) >> 3 & 3) == 1) &&
     (cVar4 = FUN_1401e0f90(param_1 + 0x5028,param_1 + 0x2e60,0), cVar4 == '\0')) {
    uVar1 = *(undefined4 *)(PTR_DAT_14075eba8 + 0x1744);
    uVar2 = *(undefined4 *)(PTR_DAT_14075eba8 + 0x1748);
    uVar3 = *(undefined4 *)(PTR_DAT_14075eba8 + 0x174c);
    *(undefined4 *)(param_1 + 0x5028) = *(undefined4 *)(PTR_DAT_14075eba8 + 0x1740);
    *(undefined4 *)(param_1 + 0x502c) = uVar1;
    *(undefined4 *)(param_1 + 0x5030) = uVar2;
    *(undefined4 *)(param_1 + 0x5034) = uVar3;
  }
  FUN_1401f8620(param_1);
  return;
}



/* 1401f84c0  FUN_1401f84c0  size=332 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 332 bytes, 69 instrs, 4 branches; api: FUN_14014aa00; text: "%4i.%02i.%02i
   %02i:%02i:%02i"; callers: 0, callees: 5 */

void FUN_1401f84c0(longlong param_1)

{
  longlong lVar1;
  undefined1 auStackY_88 [32];
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_88;
  FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x40,0x40,L"%4i.%02i.%02i %02i:%02i:%02i");
  lVar1 = -1;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  do {
    lVar1 = lVar1 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x40 + lVar1 * 2) != 0);
  FUN_14001f2d0(local_30);
  FUN_14001cba0(param_1 + 0x2e60,local_30);
  if (7 < (ulonglong)local_30[3]) {
    if (0xfff < local_30[3] * 2 + 2U) {
      if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1401f8620  FUN_1401f8620  size=181 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 181 bytes, 42 instrs, 3 branches; api: FUN_14014aa00; callers: 4, callees: 4
    */

void FUN_1401f8620(longlong param_1)

{
  undefined8 uVar1;
  undefined1 auStackY_68 [32];
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_68;
  uVar1 = FUN_1401e0790(param_1 + 0x5028,local_38);
  FUN_14001cba0(param_1 + 0x2e60,uVar1);
  if (7 < local_20) {
    if (0xfff < local_20 * 2 + 2) {
      if (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  (**(code **)(*(longlong *)(param_1 + 0x2ba8) + 0x98))(param_1 + 0x2ba8);
  return;
}



/* 1401f86e0  FUN_1401f86e0  size=116 */

/* [analysis] engine; 116 bytes, 26 instrs, 5 branches; callers: 0, callees: 3 */

void FUN_1401f86e0(longlong param_1)

{
  double dVar1;
  
  if ((*(uint *)(param_1 + 0x22f4) >> 3 & 3) == 1) {
    dVar1 = (double)FUN_140434520(param_1 + 0x2290);
    *(double *)(param_1 + 0x5078) = dVar1;
    if (dVar1 == -9.999999680285692e+37) {
      FUN_1401facc0(param_1);
    }
    if (*(double *)(param_1 + 0x5078) == -9.999999680285692e+37) {
      *(undefined8 *)(param_1 + 0x5078) = 0x3ff0000000000000;
    }
  }
  FUN_1401f88d0(param_1);
  return;
}



/* 1401f8760  FUN_1401f8760  size=356 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 356 bytes, 78 instrs, 5 branches; api: FUN_14014aa00; text: "-%i:%02i:%02i"
   "%i:%02i:%02i"; callers: 0, callees: 5 */

void FUN_1401f8760(longlong param_1)

{
  wchar_t *pwVar1;
  longlong lVar2;
  undefined1 auStackY_68 [32];
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  pwVar1 = L"-%i:%02i:%02i";
  if (0.0 <= *(double *)(param_1 + 0x5078)) {
    pwVar1 = L"%i:%02i:%02i";
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,pwVar1);
  lVar2 = -1;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar2 * 2) != 0);
  FUN_14001f2d0(local_30);
  FUN_14001cba0(param_1 + 0x2290,local_30);
  if (7 < (ulonglong)local_30[3]) {
    if (0xfff < local_30[3] * 2 + 2U) {
      if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1401f88d0  FUN_1401f88d0  size=411 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 411 bytes, 87 instrs, 5 branches; api: FUN_14014aa00; text:
   "-%i%s%02i%s%02i%s" "%i%s%02i%s%02i%s"; callers: 5, callees: 5 */

void FUN_1401f88d0(longlong param_1)

{
  wchar_t *pwVar1;
  longlong lVar2;
  undefined1 auStackY_78 [32];
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_78;
  pwVar1 = L"-%i%s%02i%s%02i%s";
  if (0.0 <= *(double *)(param_1 + 0x5078)) {
    pwVar1 = L"%i%s%02i%s%02i%s";
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,pwVar1);
  lVar2 = -1;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar2 * 2) != 0);
  FUN_14001f2d0(local_30);
  FUN_14001cba0(param_1 + 0x2290,local_30);
  if (7 < (ulonglong)local_30[3]) {
    if (0xfff < local_30[3] * 2 + 2U) {
      if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  (**(code **)(*(longlong *)(param_1 + 0x1fd8) + 0x98))(param_1 + 0x1fd8);
  return;
}



/* 1401f8a80  FUN_1401f8a80  size=116 */

/* [analysis] engine; 116 bytes, 26 instrs, 5 branches; callers: 0, callees: 3 */

void FUN_1401f8a80(longlong param_1)

{
  double dVar1;
  
  if ((*(uint *)(param_1 + 0x1724) >> 3 & 3) == 1) {
    dVar1 = (double)FUN_140434520(param_1 + 0x16c0);
    *(double *)(param_1 + 0x5070) = dVar1;
    if (dVar1 == -9.999999680285692e+37) {
      FUN_1401fadf0(param_1);
    }
    if (*(double *)(param_1 + 0x5070) == -9.999999680285692e+37) {
      *(undefined8 *)(param_1 + 0x5070) = 0x3ff0000000000000;
    }
  }
  FUN_1401f8c60(param_1);
  return;
}



/* 1401f8b00  FUN_1401f8b00  size=343 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 343 bytes, 76 instrs, 5 branches; api: FUN_14014aa00; text: "-%i:%02i:%02i"
   "%i:%02i:%02i"; callers: 0, callees: 5 */

void FUN_1401f8b00(longlong param_1)

{
  wchar_t *pwVar1;
  longlong lVar2;
  undefined1 auStackY_68 [32];
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  pwVar1 = L"-%i:%02i:%02i";
  if (0.0 <= *(double *)(param_1 + 0x5070)) {
    pwVar1 = L"%i:%02i:%02i";
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,pwVar1);
  lVar2 = -1;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar2 * 2) != 0);
  FUN_14001f2d0(local_30);
  FUN_14001cba0(param_1 + 0x16c0,local_30);
  if (7 < (ulonglong)local_30[3]) {
    if (0xfff < local_30[3] * 2 + 2U) {
      if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  return;
}



/* 1401f8c60  FUN_1401f8c60  size=411 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 411 bytes, 86 instrs, 5 branches; api: FUN_14014aa00; text:
   "-%i%s%02i%s%02i%s" "%i%s%02i%s%02i%s"; callers: 5, callees: 5 */

void FUN_1401f8c60(longlong param_1)

{
  wchar_t *pwVar1;
  longlong lVar2;
  undefined1 auStackY_78 [32];
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_78;
  pwVar1 = L"-%i%s%02i%s%02i%s";
  if (0.0 <= *(double *)(param_1 + 0x5070)) {
    pwVar1 = L"%i%s%02i%s%02i%s";
  }
  FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,pwVar1);
  lVar2 = -1;
  local_30[0] = 0;
  local_30[1] = 0;
  local_30[2] = 0;
  local_30[3] = 0;
  do {
    lVar2 = lVar2 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar2 * 2) != 0);
  FUN_14001f2d0(local_30);
  FUN_14001cba0(param_1 + 0x16c0,local_30);
  if (7 < (ulonglong)local_30[3]) {
    if (0xfff < local_30[3] * 2 + 2U) {
      if (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  (**(code **)(*(longlong *)(param_1 + 0x1408) + 0x98))(param_1 + 0x1408);
  return;
}



/* 1401f8e10  FUN_1401f8e10  size=185 */

/* [analysis] engine; 185 bytes, 47 instrs, 4 branches; callers: 0, callees: 7 */

void FUN_1401f8e10(longlong param_1)

{
  int iVar1;
  
  iVar1 = *(int *)(param_1 + 0x81c);
  if (*(int *)(param_1 + 0x5020) == iVar1) {
    return;
  }
  if (*(int *)(param_1 + 0x5020) == 4) {
    if (iVar1 != 4) {
LAB_1401f8e67:
      *(int *)(param_1 + 0x5020) = iVar1;
      *(undefined1 *)(param_1 + 0x5084) = 1;
      FUN_1401f8f30(param_1);
      FUN_1401fb0f0(param_1);
      FUN_1401fb3d0(param_1);
      *(undefined8 *)(param_1 + 0x5070) = 0x3ff0000000000000;
      *(undefined8 *)(param_1 + 0x5078) = 0x3ff0000000000000;
      FUN_1401f8c60(param_1);
      FUN_1401f88d0(param_1);
      FUN_1401f8ed0(param_1);
      FUN_1401f9200(param_1);
      return;
    }
  }
  else if (iVar1 == 4) goto LAB_1401f8e67;
  *(int *)(param_1 + 0x5020) = iVar1;
  *(undefined1 *)(param_1 + 0x5084) = 1;
  FUN_1401f8f30(param_1);
  FUN_1401fb0f0(param_1);
  FUN_1401f9200(param_1);
  return;
}



/* 1401f8ed0  FUN_1401f8ed0  size=89 */

/* [analysis] engine; 89 bytes, 24 instrs, 4 branches; callers: 3, callees: 3 */

void FUN_1401f8ed0(longlong param_1)

{
  int local_res8 [8];
  
  if (((*(longlong *)(param_1 + 0x5018) == 0) || (*(int *)(param_1 + 0x5020) != 4)) ||
     (*(int *)(*(longlong *)(param_1 + 0x5018) + 0xb0) != 1)) {
    return;
  }
  local_res8[0] = FUN_1405179f0();
  if (local_res8[0] != -1) {
    FUN_140022b00(param_1 + 0x4eb0,local_res8);
  }
  FUN_1401f9200(param_1);
  return;
}



/* 1401f8f30  FUN_1401f8f30  size=699 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 699 bytes, 171 instrs, 23 branches; api: FUN_14014aa00; callers: 5, callees: 6
    */

void FUN_1401f8f30(longlong param_1)

{
  undefined8 ****ppppuVar1;
  uint uVar2;
  int iVar3;
  longlong *plVar4;
  uint uVar5;
  undefined8 ****ppppuVar6;
  longlong lVar7;
  undefined1 auStackY_a8 [32];
  undefined4 local_78;
  undefined4 local_74;
  undefined8 local_70;
  undefined8 ****local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong local_50;
  longlong local_48 [3];
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  local_78 = 2000;
  local_74 = 0xc0101;
  local_70 = 0;
  uVar5 = 0;
  lVar7 = 0;
  do {
    if ((*(byte *)(param_1 + 0x4e88) & 4) == 0) {
      iVar3 = *(int *)(param_1 + 0x4e5c);
      uVar2 = iVar3 * uVar5;
LAB_1401f8fc3:
      if (((int)uVar2 < 0) || ((uint)(iVar3 * *(int *)(param_1 + 0x4e58)) <= uVar2))
      goto LAB_1401f8fe2;
      plVar4 = (longlong *)((longlong)(int)uVar2 * 0x5d8 + *(longlong *)(param_1 + 0x4e18));
    }
    else {
      if ((-1 < (int)uVar5) && (uVar5 <= *(uint *)(param_1 + 0x4e58))) {
        iVar3 = *(int *)(param_1 + 0x4e5c);
        uVar2 = iVar3 * *(int *)(*(longlong *)(param_1 + 20000) + lVar7);
        goto LAB_1401f8fc3;
      }
LAB_1401f8fe2:
      plVar4 = (longlong *)0x0;
    }
    ppppuVar6 = (undefined8 ****)(plVar4 + 0x4e);
    if (uVar5 < *(uint *)(param_1 + 0x5080)) {
      FUN_1401e1440(&local_78,(longlong)(int)uVar5 * 0x10 + 0x4ec8 + param_1);
      ppppuVar1 = (undefined8 ****)FUN_1401e0790(&local_78,local_48);
      if (ppppuVar6 != ppppuVar1) {
        if ((undefined8 ***)0x7 < ppppuVar1[3]) {
          ppppuVar1 = (undefined8 ****)*ppppuVar1;
        }
        FUN_140018ff0(ppppuVar6,ppppuVar1);
      }
      if ((undefined8 ****)(plVar4 + 0x4a) != ppppuVar6) {
        if (7 < (ulonglong)plVar4[0x51]) {
          ppppuVar6 = (undefined8 ****)*ppppuVar6;
        }
        FUN_140018ff0(plVar4 + 0x4a,ppppuVar6);
      }
      (**(code **)(*plVar4 + 0x98))(plVar4);
      if (7 < local_30) {
        if (0xfff < local_30 * 2 + 2) {
          if (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      *(byte *)(plVar4 + 0x49) = *(byte *)(plVar4 + 0x49) | 4;
    }
    else {
      local_68 = (undefined8 ****)0x0;
      uStack_60 = 0;
      local_58 = 0;
      local_50 = 0;
      FUN_14001f2d0(&local_68,&DAT_140682e1c);
      if ((undefined8 *****)ppppuVar6 != &local_68) {
        ppppuVar1 = &local_68;
        if (7 < local_50) {
          ppppuVar1 = local_68;
        }
        FUN_140018ff0(ppppuVar6,ppppuVar1);
      }
      if ((undefined8 ****)(plVar4 + 0x4a) != ppppuVar6) {
        if (7 < (ulonglong)plVar4[0x51]) {
          ppppuVar6 = (undefined8 ****)*ppppuVar6;
        }
        FUN_140018ff0(plVar4 + 0x4a,ppppuVar6);
      }
      (**(code **)(*plVar4 + 0x98))(plVar4);
      if (7 < local_50) {
        if (0xfff < local_50 * 2 + 2) {
          if (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1]))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      *(byte *)(plVar4 + 0x49) = *(byte *)(plVar4 + 0x49) & 0xfb;
    }
    uVar5 = uVar5 + 1;
    lVar7 = lVar7 + 4;
    if (0x14 < (int)uVar5) {
      return;
    }
  } while( true );
}



/* 1401f9200  FUN_1401f9200  size=1604 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1604 bytes, 402 instrs, 65 branches; api: FUN_14014aa00; callers: 10, callees:
   5 */

void FUN_1401f9200(longlong param_1)

{
  undefined8 ****ppppuVar1;
  uint uVar2;
  ulonglong uVar3;
  int iVar4;
  int iVar5;
  undefined2 *puVar6;
  undefined8 ****ppppuVar7;
  longlong *plVar8;
  uint uVar9;
  longlong lVar10;
  byte bVar11;
  undefined8 ***pppuVar12;
  longlong lVar13;
  longlong *plVar14;
  undefined1 auStackY_108 [32];
  undefined8 ****local_d0;
  undefined8 ***pppuStack_c8;
  undefined8 ***local_c0;
  undefined8 ***pppuStack_b8;
  undefined8 ****local_b0;
  undefined8 uStack_a8;
  undefined8 local_a0;
  ulonglong local_98;
  undefined8 ****local_90;
  undefined8 uStack_88;
  undefined8 local_80;
  ulonglong local_78;
  undefined8 ****local_70;
  undefined8 uStack_68;
  undefined8 local_60;
  ulonglong local_58;
  longlong local_50 [3];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_108;
  pppuStack_c8 = (undefined8 ***)0x0;
  local_c0 = (undefined8 ***)0x0;
  pppuVar12 = (undefined8 ***)0x7;
  pppuStack_b8 = (undefined8 ***)0x7;
  local_d0 = (undefined8 ****)0x0;
  uVar9 = 0;
  lVar13 = 0;
  do {
    plVar14 = (longlong *)0x0;
    bVar11 = *(byte *)(param_1 + 0x4ba8) & 4;
    if (bVar11 == 0) {
      iVar4 = *(int *)(param_1 + 0x4b7c);
      uVar2 = iVar4 * uVar9;
LAB_1401f92a8:
      if (((int)uVar2 < 0) || ((uint)(iVar4 * *(int *)(param_1 + 0x4b78)) <= uVar2))
      goto LAB_1401f92c7;
      plVar8 = (longlong *)((longlong)(int)uVar2 * 0x5d8 + *(longlong *)(param_1 + 0x4b38));
    }
    else {
      if ((-1 < (int)uVar9) && (uVar9 <= *(uint *)(param_1 + 0x4b78))) {
        iVar4 = *(int *)(param_1 + 0x4b7c);
        uVar2 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x4b40) + lVar13 * 4);
        goto LAB_1401f92a8;
      }
LAB_1401f92c7:
      plVar8 = plVar14;
    }
    if (bVar11 == 0) {
      iVar4 = *(int *)(param_1 + 0x4b7c);
      iVar5 = iVar4 * uVar9;
LAB_1401f92ff:
      uVar2 = iVar5 + 1;
      if ((-1 < (int)uVar2) && (uVar2 < (uint)(iVar4 * *(int *)(param_1 + 0x4b78)))) {
        plVar14 = (longlong *)((longlong)(int)uVar2 * 0x5d8 + *(longlong *)(param_1 + 0x4b38));
      }
    }
    else if ((-1 < (int)uVar9) && (uVar9 <= *(uint *)(param_1 + 0x4b78))) {
      iVar4 = *(int *)(param_1 + 0x4b7c);
      iVar5 = iVar4 * *(int *)(*(longlong *)(param_1 + 0x4b40) + lVar13 * 4);
      goto LAB_1401f92ff;
    }
    if ((ulonglong)(longlong)(int)uVar9 <
        (ulonglong)(*(longlong *)(param_1 + 0x4eb8) - *(longlong *)(param_1 + 0x4eb0) >> 2)) {
      ppppuVar1 = (undefined8 ****)FUN_140517730(*(undefined8 *)(param_1 + 0x5018),local_50);
      if (&local_d0 != (undefined8 *****)ppppuVar1) {
        if ((undefined8 ***)0x7 < pppuVar12) {
          if ((0xfff < (longlong)pppuVar12 * 2 + 2U) &&
             (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1]))))
          goto LAB_1401f9832;
          thunk_FUN_14014aa00();
        }
        local_d0 = (undefined8 ****)*ppppuVar1;
        pppuStack_c8 = ppppuVar1[1];
        local_c0 = ppppuVar1[2];
        pppuVar12 = ppppuVar1[3];
        ppppuVar1[2] = (undefined8 ***)0x0;
        ppppuVar1[3] = (undefined8 ***)0x7;
        *(undefined2 *)ppppuVar1 = 0;
        pppuStack_b8 = pppuVar12;
      }
      if (7 < local_38) {
        if ((0xfff < local_38 * 2 + 2) &&
           (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
LAB_1401f9832:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      ppppuVar1 = (undefined8 ****)(plVar8 + 0x4e);
      if ((undefined8 *****)ppppuVar1 != &local_d0) {
        ppppuVar7 = &local_d0;
        if ((undefined8 ***)0x7 < pppuVar12) {
          ppppuVar7 = local_d0;
        }
        FUN_140018ff0(ppppuVar1,ppppuVar7);
        pppuVar12 = pppuStack_b8;
      }
      if ((undefined8 ****)(plVar8 + 0x4a) != ppppuVar1) {
        if (7 < (ulonglong)plVar8[0x51]) {
          ppppuVar1 = (undefined8 ****)*ppppuVar1;
        }
        FUN_140018ff0(plVar8 + 0x4a,ppppuVar1);
      }
      (**(code **)(*plVar8 + 0x98))(plVar8);
      *(byte *)(plVar8 + 0x49) = *(byte *)(plVar8 + 0x49) | 4;
    }
    else {
      local_b0 = (undefined8 ****)0x0;
      uStack_a8 = 0;
      local_a0 = 0;
      local_98 = 0;
      FUN_14001f2d0(&local_b0,&DAT_140682e1c);
      ppppuVar1 = (undefined8 ****)(plVar8 + 0x4e);
      if ((undefined8 *****)ppppuVar1 != &local_b0) {
        ppppuVar7 = &local_b0;
        if (7 < local_98) {
          ppppuVar7 = local_b0;
        }
        FUN_140018ff0(ppppuVar1,ppppuVar7);
      }
      if ((undefined8 ****)(plVar8 + 0x4a) != ppppuVar1) {
        if (7 < (ulonglong)plVar8[0x51]) {
          ppppuVar1 = (undefined8 ****)*ppppuVar1;
        }
        FUN_140018ff0(plVar8 + 0x4a,ppppuVar1);
      }
      (**(code **)(*plVar8 + 0x98))(plVar8);
      if (7 < local_98) {
        if ((0xfff < local_98 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1]))))
        goto LAB_1401f9805;
        thunk_FUN_14014aa00();
      }
      *(byte *)(plVar8 + 0x49) = *(byte *)(plVar8 + 0x49) & 0xfb;
    }
    uVar3 = *(longlong *)(param_1 + 0x4eb8) - *(longlong *)(param_1 + 0x4eb0) >> 2;
    if (uVar3 < 3) {
      uVar3 = 3;
    }
    if ((ulonglong)(longlong)(int)uVar9 < uVar3) {
      iVar4 = *(int *)(param_1 + 0x5020);
      puVar6 = DAT_1407f209c;
      if ((iVar4 == 0) || (iVar4 == 1)) {
        puVar6 = DAT_1407f38a4;
        if (uVar9 == 0) {
          puVar6 = DAT_1407f209c;
        }
      }
      else if (iVar4 == 2) {
        if ((uVar9 != 0) && (puVar6 = DAT_1407f20c4, uVar9 == 1)) {
          puVar6 = DAT_1407f20bc;
        }
      }
      else if (iVar4 == 3) {
        if ((uVar9 != 0) && (puVar6 = DAT_1407f20d4, uVar9 == 1)) {
          puVar6 = DAT_1407f20cc;
        }
      }
      else if (iVar4 == 4) {
        if (uVar9 == 0) {
          puVar6 = DAT_1407f20a4;
        }
        else {
          puVar6 = DAT_1407f20b4;
          if (uVar9 == 1) {
            puVar6 = DAT_1407f20ac;
          }
        }
      }
      else {
        puVar6 = &DAT_140807c20;
      }
      local_90 = (undefined8 ****)0x0;
      uStack_88 = 0;
      local_80 = 0;
      local_78 = 0;
      lVar10 = -1;
      do {
        lVar10 = lVar10 + 1;
      } while (puVar6[lVar10] != 0);
      FUN_14001f2d0(&local_90);
      ppppuVar1 = (undefined8 ****)(plVar14 + 0x4e);
      if ((undefined8 *****)ppppuVar1 != &local_90) {
        ppppuVar7 = &local_90;
        if (7 < local_78) {
          ppppuVar7 = local_90;
        }
        FUN_140018ff0(ppppuVar1,ppppuVar7);
      }
      if ((undefined8 ****)(plVar14 + 0x4a) != ppppuVar1) {
        if (7 < (ulonglong)plVar14[0x51]) {
          ppppuVar1 = (undefined8 ****)*ppppuVar1;
        }
        FUN_140018ff0(plVar14 + 0x4a,ppppuVar1);
      }
      (**(code **)(*plVar14 + 0x98))(plVar14);
      if (7 < local_78) {
        ppppuVar1 = local_90;
        uVar3 = local_78;
        goto LAB_1401f9756;
      }
    }
    else {
      local_70 = (undefined8 ****)0x0;
      uStack_68 = 0;
      local_60 = 0;
      local_58 = 0;
      FUN_14001f2d0(&local_70,&DAT_140682e1c);
      ppppuVar1 = (undefined8 ****)(plVar14 + 0x4e);
      if ((undefined8 *****)ppppuVar1 != &local_70) {
        ppppuVar7 = &local_70;
        if (7 < local_58) {
          ppppuVar7 = local_70;
        }
        FUN_140018ff0(ppppuVar1,ppppuVar7);
      }
      if ((undefined8 ****)(plVar14 + 0x4a) != ppppuVar1) {
        if (7 < (ulonglong)plVar14[0x51]) {
          ppppuVar1 = (undefined8 ****)*ppppuVar1;
        }
        FUN_140018ff0(plVar14 + 0x4a,ppppuVar1);
      }
      (**(code **)(*plVar14 + 0x98))(plVar14);
      if (7 < local_58) {
        ppppuVar1 = local_70;
        uVar3 = local_58;
LAB_1401f9756:
        if ((0xfff < uVar3 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)ppppuVar1 + (-8 - (longlong)ppppuVar1[-1])))) {
LAB_1401f9805:
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    *(byte *)(plVar14 + 0x49) = *(byte *)(plVar14 + 0x49) & 0xfb;
    uVar9 = uVar9 + 1;
    lVar13 = lVar13 + 1;
    if (7 < (int)uVar9) {
      if ((undefined8 ***)0x7 < pppuVar12) {
        if ((0xfff < (longlong)pppuVar12 * 2 + 2U) &&
           (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      return;
    }
  } while( true );
}



/* 1401f98f0  FUN_1401f98f0  size=603 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 603 bytes, 141 instrs, 19 branches; api: FUN_14014aa00; callers: 2, callees: 7
    */

void FUN_1401f98f0(longlong param_1)

{
  int iVar1;
  undefined8 uVar2;
  undefined8 ****ppppuVar3;
  longlong *plVar4;
  undefined8 ****ppppuVar5;
  uint uVar6;
  undefined1 auStackY_98 [32];
  undefined4 local_68;
  undefined4 local_64;
  undefined8 local_60;
  undefined8 ****local_58;
  undefined8 uStack_50;
  undefined8 local_48;
  ulonglong local_40;
  longlong local_38 [3];
  ulonglong local_20;
  ulonglong local_18;
  
  local_18 = DAT_140759980 ^ (ulonglong)auStackY_98;
  uVar6 = *(uint *)(param_1 + 0x5080);
  if (0x14 < (int)uVar6) {
    return;
  }
  if ((*(byte *)(param_1 + 0x4e88) & 4) == 0) {
    iVar1 = *(int *)(param_1 + 0x4e5c);
    uVar6 = iVar1 * uVar6;
LAB_1401f9972:
    if ((-1 < (int)uVar6) && (uVar6 < (uint)(iVar1 * *(int *)(param_1 + 0x4e58)))) {
      plVar4 = (longlong *)((longlong)(int)uVar6 * 0x5d8 + *(longlong *)(param_1 + 0x4e18));
      goto LAB_1401f9996;
    }
  }
  else if ((-1 < (int)uVar6) && (uVar6 <= *(uint *)(param_1 + 0x4e58))) {
    iVar1 = *(int *)(param_1 + 0x4e5c);
    uVar6 = iVar1 * *(int *)(*(longlong *)(param_1 + 20000) + (longlong)(int)uVar6 * 4);
    goto LAB_1401f9972;
  }
  plVar4 = (longlong *)0x0;
LAB_1401f9996:
  if (*(char *)(param_1 + 0x5084) == '\0') {
    local_68 = 2000;
    local_64 = 0xc0101;
    local_60 = 0;
    FUN_1401e1440(&local_68,param_1 + 0x5048);
    uVar2 = FUN_1401e0790(&local_68,local_38);
    FUN_140353650(plVar4,uVar2);
    if (7 < local_20) {
      if ((0xfff < local_20 * 2 + 2) &&
         (0x1f < (local_38[0] - *(longlong *)(local_38[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    *(byte *)(plVar4 + 0x49) = *(byte *)(plVar4 + 0x49) & 0xfb;
  }
  else {
    local_58 = (undefined8 ****)0x0;
    uStack_50 = 0;
    local_48 = 0;
    local_40 = 0;
    FUN_14001f2d0(&local_58,&DAT_140682e1c);
    ppppuVar5 = (undefined8 ****)(plVar4 + 0x4e);
    if ((undefined8 *****)ppppuVar5 != &local_58) {
      ppppuVar3 = &local_58;
      if (7 < local_40) {
        ppppuVar3 = local_58;
      }
      FUN_140018ff0(ppppuVar5,ppppuVar3);
    }
    if ((undefined8 ****)(plVar4 + 0x4a) != ppppuVar5) {
      if (7 < (ulonglong)plVar4[0x51]) {
        ppppuVar5 = (undefined8 ****)*ppppuVar5;
      }
      FUN_140018ff0(plVar4 + 0x4a,ppppuVar5);
    }
    (**(code **)(*plVar4 + 0x98))(plVar4);
    if (7 < local_40) {
      if ((0xfff < local_40 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_58 + (-8 - (longlong)local_58[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    *(byte *)(plVar4 + 0x49) = *(byte *)(plVar4 + 0x49) | 4;
  }
  return;
}



/* 1401f9b60  FUN_1401f9b60  size=1865 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 1865 bytes, 448 instrs, 45 branches; api: FUN_14014aa00; callers: 1, callees:
   9 */

void FUN_1401f9b60(longlong param_1)

{
  undefined8 *puVar1;
  longlong *plVar2;
  ulonglong *puVar3;
  undefined8 ****ppppuVar4;
  longlong lVar5;
  longlong lVar6;
  undefined1 auStackY_108 [32];
  undefined8 ****local_d0;
  undefined8 uStack_c8;
  undefined8 local_c0;
  ulonglong uStack_b8;
  ulonglong local_b0;
  ulonglong uStack_a8;
  ulonglong local_a0;
  ulonglong uStack_98;
  undefined8 ****local_90;
  longlong lStack_88;
  longlong local_80;
  ulonglong uStack_78;
  longlong local_70;
  longlong lStack_68;
  longlong local_60;
  ulonglong uStack_58;
  longlong local_50 [3];
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_108;
  if (*(longlong *)(param_1 + 0x5018) == 0) {
    lVar5 = -1;
    do {
      lVar5 = lVar5 + 1;
    } while (*(short *)(DAT_1407f207c + lVar5 * 2) != 0);
    FUN_140018ff0(param_1 + 0x3428,DAT_1407f207c,lVar5);
  }
  else {
    FUN_140517360(*(longlong *)(param_1 + 0x5018),local_50,1);
    local_b0 = 0;
    uStack_a8 = 0;
    local_a0 = 0;
    uStack_98 = 0;
    lVar5 = -1;
    lVar6 = -1;
    do {
      lVar6 = lVar6 + 1;
    } while (*(short *)(DAT_1407f06b4 + lVar6 * 2) != 0);
    FUN_14001f2d0(&local_b0);
    puVar1 = (undefined8 *)FUN_1400225a0(&local_b0,&DAT_140685494,2);
    local_90 = (undefined8 ****)*puVar1;
    lStack_88 = puVar1[1];
    lVar6 = puVar1[2];
    local_80 = puVar1[2];
    uStack_78 = puVar1[3];
    puVar1[2] = 0;
    puVar1[3] = 7;
    *(undefined2 *)puVar1 = 0;
    FUN_140023d30(&local_d0,(int)lVar6,&local_90);
    plVar2 = (longlong *)FUN_1400225a0(&local_d0,&DAT_140682938);
    local_70 = *plVar2;
    lStack_68 = plVar2[1];
    local_60 = plVar2[2];
    uStack_58 = plVar2[3];
    plVar2[2] = 0;
    plVar2[3] = 7;
    *(undefined2 *)plVar2 = 0;
    FUN_14001cba0(param_1 + 0x3428,&local_70);
    if (7 < uStack_58) {
      if ((0xfff < uStack_58 * 2 + 2) && (0x1f < (local_70 - *(longlong *)(local_70 + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_b8) {
      if ((0xfff < uStack_b8 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_c0 = 0;
    uStack_b8 = 7;
    local_d0 = (undefined8 ****)((ulonglong)local_d0 & 0xffffffffffff0000);
    if (7 < uStack_78) {
      if ((0xfff < uStack_78 * 2 + 2) &&
         (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (7 < uStack_98) {
      if ((0xfff < uStack_98 * 2 + 2) && (0x1f < (local_b0 - *(longlong *)(local_b0 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    local_a0 = 0;
    uStack_98 = 7;
    local_b0 = local_b0 & 0xffffffffffff0000;
    if (7 < local_38) {
      if ((0xfff < local_38 * 2 + 2) &&
         (0x1f < (local_50[0] - *(longlong *)(local_50[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
      thunk_FUN_14014aa00();
    }
    if (((DAT_1419f8bd8 == '\0') && (DAT_1419f8a88 == *(longlong *)(param_1 + 0x5018))) &&
       (DAT_1419f8a2c != -1)) {
      if ((ulonglong)(*(longlong *)(param_1 + 0x4eb8) - *(longlong *)(param_1 + 0x4eb0) >> 2) < 3) {
        local_d0 = (undefined8 ****)0x0;
        uStack_c8 = 0;
        local_c0 = 0;
        uStack_b8 = 0;
        lVar6 = -1;
        do {
          lVar6 = lVar6 + 1;
        } while (*(short *)(DAT_1407f208c + lVar6 * 2) != 0);
        FUN_14001f2d0(&local_d0);
        plVar2 = (longlong *)FUN_1400225a0(&local_d0,&DAT_140682938,1);
        local_90 = (undefined8 ****)*plVar2;
        lStack_88 = plVar2[1];
        local_80 = plVar2[2];
        uStack_78 = plVar2[3];
        plVar2[2] = 0;
        plVar2[3] = 7;
        *(undefined2 *)plVar2 = 0;
        ppppuVar4 = &local_90;
        if (7 < uStack_78) {
          ppppuVar4 = local_90;
        }
        FUN_1400225a0(param_1 + 0x3428,ppppuVar4);
        if (7 < uStack_78) {
          if ((0xfff < uStack_78 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
        if (7 < uStack_b8) {
          if ((0xfff < uStack_b8 * 2 + 2) &&
             (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
          thunk_FUN_14014aa00();
        }
      }
      FUN_140517730(*(undefined8 *)(param_1 + 0x5018),&local_d0,DAT_1419f8a2c);
      local_70 = 0;
      lStack_68 = 0;
      local_60 = 0;
      uStack_58 = 0;
      do {
        lVar5 = lVar5 + 1;
      } while (*(short *)(DAT_1407f2c74 + lVar5 * 2) != 0);
      FUN_14001f2d0(&local_70,DAT_1407f2c74,lVar5);
      puVar3 = (ulonglong *)FUN_1400225a0(&local_70,&DAT_140685494,2);
      local_b0 = *puVar3;
      uStack_a8 = puVar3[1];
      local_a0 = puVar3[2];
      uStack_98 = puVar3[3];
      puVar3[2] = 0;
      puVar3[3] = 7;
      *(undefined2 *)puVar3 = 0;
      ppppuVar4 = &local_d0;
      if (7 < uStack_b8) {
        ppppuVar4 = local_d0;
      }
      plVar2 = (longlong *)FUN_1400225a0(&local_b0,ppppuVar4,local_c0);
      local_90 = (undefined8 ****)*plVar2;
      lStack_88 = plVar2[1];
      local_80 = plVar2[2];
      uStack_78 = plVar2[3];
      plVar2[2] = 0;
      plVar2[3] = 7;
      *(undefined2 *)plVar2 = 0;
      ppppuVar4 = &local_90;
      if (7 < uStack_78) {
        ppppuVar4 = local_90;
      }
      FUN_1400225a0(param_1 + 0x3428,ppppuVar4);
      if (7 < uStack_78) {
        if ((0xfff < uStack_78 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_98) {
        if ((0xfff < uStack_98 * 2 + 2) && (0x1f < (local_b0 - *(longlong *)(local_b0 - 8)) - 8)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      local_a0 = 0;
      uStack_98 = 7;
      local_b0 = local_b0 & 0xffffffffffff0000;
      if (7 < uStack_58) {
        if ((0xfff < uStack_58 * 2 + 2) && (0x1f < (local_70 - *(longlong *)(local_70 + -8)) - 8U))
        {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      if (7 < uStack_b8) {
        if ((0xfff < uStack_b8 * 2 + 2) &&
           (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
    }
    else {
      do {
        lVar5 = lVar5 + 1;
      } while (*(short *)(DAT_1407f2084 + lVar5 * 2) != 0);
      FUN_1400225a0(param_1 + 0x3428,DAT_1407f2084,lVar5);
    }
  }
  (**(code **)(*(longlong *)(param_1 + 0x31b8) + 0x98))((longlong *)(param_1 + 0x31b8));
  return;
}



/* 1401fa2c0  seEventFinder::vfunction5  size=1259 */

/* [analysis] engine; 1259 bytes, 293 instrs, 49 branches; callers: 0, callees: 6 */

void __thiscall seEventFinder::vfunction5(seEventFinder *this)

{
  undefined8 *puVar1;
  undefined1 *puVar2;
  undefined1 *puVar3;
  undefined4 *puVar4;
  byte bVar5;
  int iVar6;
  uint uVar7;
  longlong lVar8;
  longlong lVar9;
  undefined4 uVar10;
  undefined4 uVar11;
  byte bVar12;
  char cVar13;
  undefined *puVar14;
  longlong *plVar15;
  byte bVar16;
  ulonglong uVar17;
  undefined4 uVar18;
  seEventFinder *psVar19;
  ulonglong uVar20;
  longlong local_58;
  ulonglong local_50;
  undefined8 local_48;
  undefined8 uStack_40;
  undefined1 local_38 [16];
  
  if ((*(ushort *)(&DAT_1407ead4c + *(int *)(PTR_DAT_1407eab00 + 4)) & 0x1c0) == 0x100) {
    return;
  }
  if (((this->seDialogWindow_data).offset_0x250 & 8) == 0) {
    return;
  }
  if (((*(longlong *)&this[0xd].seDialogWindow_data.field_0x550 == 0) && (DAT_1419f8bd8 == '\0')) &&
     (DAT_1419f8a88 != 0)) {
    *(longlong *)&this[0xd].seDialogWindow_data.field_0x550 = DAT_1419f8a88;
  }
  FUN_1401f9b60(this);
  bVar12 = this[3].seDialogWindow_data.field_0x508;
  cVar13 = *(char *)((longlong)&this[0xe].vftablePtr + 4);
  bVar16 = cVar13 << 2;
  this[3].seDialogWindow_data.field_0x508 = (bVar16 ^ bVar12) & 4 ^ bVar12;
  bVar12 = this[5].seDialogWindow_data.field_0x558;
  bVar5 = *(byte *)((longlong)&this[7].seDialogWindow_data.offset_0x5a4 + 4);
  this[5].seDialogWindow_data.field_0x558 = (bVar12 ^ bVar16) & 4 ^ bVar12;
  *(byte *)((longlong)&this[7].seDialogWindow_data.offset_0x5a4 + 4) = (bVar5 ^ bVar16) & 4 ^ bVar5;
  if (((cVar13 == '\0') ||
      ((ulonglong)
       (*(longlong *)&this[0xd].seDialogWindow_data.field_0x3f0 -
        *(longlong *)&this[0xd].seDialogWindow_data.field_0x3e8 >> 2) < 3)) ||
     (*(int *)&this[0xd].seDialogWindow_data.field_0x558 < 2)) {
    puVar1 = &this[4].seDialogWindow_data.offset_0x270;
    *(byte *)puVar1 = *(byte *)puVar1 & 0xfb;
    if (cVar13 != '\0') goto LAB_1401fa3cb;
LAB_1401fa3e7:
    bVar12 = 0;
  }
  else {
    puVar1 = &this[4].seDialogWindow_data.offset_0x270;
    *(byte *)puVar1 = *(byte *)puVar1 | 4;
LAB_1401fa3cb:
    if ((ulonglong)
        (*(longlong *)&this[0xd].seDialogWindow_data.field_0x3f0 -
         *(longlong *)&this[0xd].seDialogWindow_data.field_0x3e8 >> 2) < 3) goto LAB_1401fa3e7;
    bVar12 = 4;
  }
  puVar2 = &this[6].seDialogWindow_data.field_0x2c0;
  *puVar2 = *puVar2 & 0xfb;
  puVar2 = &this[6].seDialogWindow_data.field_0x2c0;
  *puVar2 = *puVar2 | bVar12;
  bVar12 = this[8].seDialogWindow_data.field_0x310;
  this[8].seDialogWindow_data.field_0x310 = (bVar16 ^ bVar12) & 4 ^ bVar12;
  if (((cVar13 == '\0') || (DAT_1419f8bd8 != '\0')) ||
     ((DAT_1419f8a88 != *(longlong *)&this[0xd].seDialogWindow_data.field_0x550 ||
      ((DAT_1419f8a2c == -1 ||
       (7 < (ulonglong)
            (*(longlong *)&this[0xd].seDialogWindow_data.field_0x3f0 -
             *(longlong *)&this[0xd].seDialogWindow_data.field_0x3e8 >> 2))))))) {
    bVar12 = 0;
  }
  else {
    bVar12 = 4;
  }
  puVar2 = &this[0xb].seDialogWindow_data.field_0x48;
  *puVar2 = *puVar2 & 0xfb;
  puVar2 = &this[0xb].seDialogWindow_data.field_0x48;
  *puVar2 = *puVar2 | bVar12;
  cVar13 = *(char *)((longlong)&this[0xe].vftablePtr + 4);
  if (((cVar13 == '\0') || (iVar6 = *(int *)&this[0xd].seDialogWindow_data.field_0xec, iVar6 < 0))
     || ((int)(*(longlong *)&this[0xd].seDialogWindow_data.field_0x3f0 -
               *(longlong *)&this[0xd].seDialogWindow_data.field_0x3e8 >> 2) <= iVar6)) {
    puVar2 = &this[0xc].seDialogWindow_data.field_0x340;
    *puVar2 = *puVar2 & 0xfb;
    if (cVar13 != '\0') goto LAB_1401fa4be;
LAB_1401fa4e0:
    puVar2 = &this[0xb].seDialogWindow_data.field_0x330;
    *puVar2 = *puVar2 & 0xfb;
    if (cVar13 != '\0') goto LAB_1401fa4ec;
LAB_1401fa50a:
    bVar12 = 0;
  }
  else {
    puVar2 = &this[0xc].seDialogWindow_data.field_0x340;
    *puVar2 = *puVar2 | 4;
LAB_1401fa4be:
    iVar6 = *(int *)&this[0xd].seDialogWindow_data.field_0xec;
    if ((iVar6 < 1) ||
       ((int)(*(longlong *)&this[0xd].seDialogWindow_data.field_0x3f0 -
              *(longlong *)&this[0xd].seDialogWindow_data.field_0x3e8 >> 2) <= iVar6))
    goto LAB_1401fa4e0;
    puVar2 = &this[0xb].seDialogWindow_data.field_0x330;
    *puVar2 = *puVar2 | 4;
LAB_1401fa4ec:
    iVar6 = *(int *)&this[0xd].seDialogWindow_data.field_0xec;
    if ((iVar6 < 0) ||
       ((int)(*(longlong *)&this[0xd].seDialogWindow_data.field_0x3f0 -
              *(longlong *)&this[0xd].seDialogWindow_data.field_0x3e8 >> 2) + -1 <= iVar6))
    goto LAB_1401fa50a;
    bVar12 = 4;
  }
  puVar2 = &this[0xc].seDialogWindow_data.field_0x58;
  *puVar2 = *puVar2 & 0xfb;
  puVar2 = &this[0xc].seDialogWindow_data.field_0x58;
  *puVar2 = *puVar2 | bVar12;
  cVar13 = *(char *)((longlong)&this[0xe].vftablePtr + 4);
  if ((cVar13 == '\0') || (*(int *)&this[0xe].vftablePtr == 0)) {
    bVar12 = 0;
  }
  else {
    bVar12 = 4;
  }
  puVar2 = &this[10].seDialogWindow_data.field_0x320;
  *puVar2 = *puVar2 & 0xfb;
  puVar2 = &this[10].seDialogWindow_data.field_0x320;
  *puVar2 = *puVar2 | bVar12;
  uVar18 = 0;
  bVar12 = 0;
  if (2 < (ulonglong)
          (*(longlong *)&this[0xd].seDialogWindow_data.field_0x3f0 -
           *(longlong *)&this[0xd].seDialogWindow_data.field_0x3e8 >> 2)) {
    bVar12 = 4;
  }
  puVar14 = &DAT_1407f2124;
  this[10].seDialogWindow_data.field_0x38 = bVar12 | this[10].seDialogWindow_data.field_0x38 & 0xfb;
  if (cVar13 != '\0') {
    puVar14 = &DAT_1407f211c;
  }
  *(undefined **)&this[9].seDialogWindow_data.field_0x558 = puVar14;
  (**(code **)(*(longlong *)&this[9].seDialogWindow_data.field_0x3b0 + 0x98))();
  if (*(char *)((longlong)&this[0xe].vftablePtr + 4) != '\0') {
    return;
  }
  uVar7 = *(uint *)&this[0xe].vftablePtr;
  if (0x14 < uVar7) {
    *(undefined1 *)((longlong)&this[0xe].vftablePtr + 4) = 1;
    goto LAB_1401fa73c;
  }
  local_48 = (longlong)(int)this[0xd].seDialogWindow_data.offset_0x5a0 << 0x10;
  puVar2 = &this[0xd].seDialogWindow_data.field_0x590;
  uStack_40 = 0;
  plVar15 = (longlong *)FUN_14043fb80(local_38,puVar2,&local_48);
  puVar3 = &this[0xd].seDialogWindow_data.field_0x580;
  local_58 = *(longlong *)puVar3 + *plVar15;
  uVar20 = plVar15[1] + *(longlong *)&this[0xd].seDialogWindow_data.field_0x588;
  if (uVar20 < *(ulonglong *)&this[0xd].seDialogWindow_data.field_0x588) {
    local_58 = local_58 + 1;
  }
  lVar9 = local_58;
  iVar6 = *(int *)&this[0xd].seDialogWindow_data.field_0x558;
  local_48 = 0;
  uStack_40 = 0;
  uVar11 = 0;
  if (iVar6 == 0) {
LAB_1401fa692:
    uVar18 = uVar11;
  }
  else {
    if (iVar6 == 1) {
      uVar11 = 1;
      goto LAB_1401fa692;
    }
    if (iVar6 == 2) {
LAB_1401fa67f:
      uVar11 = 2;
      goto LAB_1401fa692;
    }
    if (iVar6 == 3) {
      uVar11 = 3;
      goto LAB_1401fa692;
    }
    if (iVar6 == 4) goto LAB_1401fa67f;
  }
  psVar19 = this + 0xe;
  local_50 = uVar20;
  cVar13 = FUN_140516f20(*(undefined8 *)&this[0xd].seDialogWindow_data.field_0x550,
                         &this[0xd].seDialogWindow_data.field_0x3e8,
                         *(undefined8 *)((longlong)&this[0xd].seDialogWindow_data.offset_0x5a4 + 4),
                         uVar18,puVar3,&local_58,puVar2,&local_48);
  if (cVar13 == '\0') {
    *(longlong *)puVar3 = lVar9;
    *(ulonglong *)&this[0xd].seDialogWindow_data.field_0x588 = uVar20;
  }
  else {
    puVar4 = (undefined4 *)
             (&this[0xd].seDialogWindow_data.field_0x400 +
             (ulonglong)*(uint *)&psVar19->vftablePtr * 0x10);
    *puVar4 = (undefined4)local_48;
    puVar4[1] = local_48._4_4_;
    puVar4[2] = (undefined4)uStack_40;
    puVar4[3] = uStack_40._4_4_;
    *(int *)&psVar19->vftablePtr = *(int *)&psVar19->vftablePtr + 1;
    *(undefined4 *)puVar3 = (undefined4)local_48;
    *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x584 = local_48._4_4_;
    *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x588 = (undefined4)uStack_40;
    *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x58c = uStack_40._4_4_;
  }
  uVar20 = *(ulonglong *)&this[0xd].seDialogWindow_data.field_0x588;
  lVar9 = *(longlong *)puVar3;
  uVar17 = this[0xd].seDialogWindow_data.offset_0x598 + uVar20;
  *(ulonglong *)&this[0xd].seDialogWindow_data.field_0x588 = uVar17;
  lVar8 = *(longlong *)puVar2;
  *(longlong *)puVar3 = lVar9 + lVar8;
  if (uVar17 < uVar20) {
    *(longlong *)puVar3 = lVar9 + lVar8 + 1;
  }
  if (*(uint *)&psVar19->vftablePtr != uVar7) {
    FUN_1401f8f30(this);
  }
LAB_1401fa73c:
  puVar14 = PTR_DAT_14075eba8;
  lVar9 = *(longlong *)&this[0xd].seDialogWindow_data.field_0x550;
  if ((*(byte *)(lVar9 + 400) & 1) != 0) {
    FUN_1404e8290(lVar9,0,PTR_DAT_14075eba8 + 0x1750,1);
    uVar18 = *(undefined4 *)(puVar14 + 0x1754);
    uVar11 = *(undefined4 *)(puVar14 + 0x1758);
    uVar10 = *(undefined4 *)(puVar14 + 0x175c);
    *(undefined4 *)(lVar9 + 0x174) = *(undefined4 *)(puVar14 + 0x1750);
    *(undefined4 *)(lVar9 + 0x178) = uVar18;
    *(undefined4 *)(lVar9 + 0x17c) = uVar11;
    *(undefined4 *)(lVar9 + 0x180) = uVar10;
  }
  FUN_1401f98f0(this);
  return;
}



/* 1401fa7e0  FUN_1401fa7e0  size=318 */

/* [analysis] engine; 318 bytes, 78 instrs, 10 branches; callers: 0, callees: 5 */

void FUN_1401fa7e0(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  longlong *plVar10;
  bool bVar11;
  undefined4 uVar12;
  undefined4 extraout_XMM0_Da;
  undefined1 local_18 [16];
  
  puVar4 = (undefined4 *)FUN_1401e3be0(param_1 + 0x5028,local_18);
  bVar11 = false;
  uVar12 = *puVar4;
  uVar1 = puVar4[1];
  uVar2 = puVar4[2];
  uVar3 = puVar4[3];
  *(undefined4 *)(param_1 + 0x5080) = 0;
  *(undefined4 *)(param_1 + 0x5038) = uVar12;
  *(undefined4 *)(param_1 + 0x503c) = uVar1;
  *(undefined4 *)(param_1 + 0x5040) = uVar2;
  *(undefined4 *)(param_1 + 0x5044) = uVar3;
  *(undefined4 *)(param_1 + 0x5048) = uVar12;
  *(undefined4 *)(param_1 + 0x504c) = uVar1;
  *(undefined4 *)(param_1 + 0x5050) = uVar2;
  *(undefined4 *)(param_1 + 0x5054) = uVar3;
  puVar4 = (undefined4 *)FUN_140440660(local_18,*(double *)(param_1 + 0x5078) / 24.0);
  uVar12 = *puVar4;
  uVar1 = puVar4[1];
  uVar2 = puVar4[2];
  uVar3 = puVar4[3];
  *(undefined4 *)(param_1 + 0x5068) = 10000;
  *(undefined4 *)(param_1 + 0x5058) = uVar12;
  *(undefined4 *)(param_1 + 0x505c) = uVar1;
  *(undefined4 *)(param_1 + 0x5060) = uVar2;
  *(undefined4 *)(param_1 + 0x5064) = uVar3;
  uVar12 = FUN_1401fb0f0(param_1);
  *(undefined1 *)(param_1 + 0x5084) = 0;
  plVar10 = (longlong *)(param_1 + 0x198);
  iVar9 = 0;
  lVar8 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar7 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar8;
  if (lVar7 != lVar8) {
    lVar5 = 0;
    while (*(int *)(lVar5 + 0x20 + DAT_140d93920) != 0x38) {
      iVar9 = iVar9 + 1;
      lVar5 = lVar5 + 0x140;
      if ((ulonglong)(lVar7 - lVar8) <= (ulonglong)(longlong)iVar9) {
        return;
      }
    }
    lVar8 = (longlong)iVar9 * 0x140 + DAT_140d93920;
    if (lVar8 != 0) {
      plVar6 = (longlong *)(lVar8 + 0x48);
      if (7 < *(ulonglong *)(param_1 + 0x1b0)) {
        plVar10 = (longlong *)*plVar10;
      }
      if (7 < *(ulonglong *)(lVar8 + 0x60)) {
        plVar6 = (longlong *)*plVar6;
      }
      if (*(longlong *)(lVar8 + 0x58) == *(longlong *)(param_1 + 0x1a8)) {
        if (*(longlong *)(lVar8 + 0x58) != 0) {
          iVar9 = FUN_14001eda0(plVar6,plVar10);
          bVar11 = iVar9 != 0;
          uVar12 = extraout_XMM0_Da;
        }
      }
      else {
        bVar11 = true;
      }
      if (!bVar11) {
        FUN_140276120(uVar12,lVar8);
      }
    }
  }
  return;
}



/* 1401fa930  FUN_1401fa930  size=348 */

/* [analysis] engine; 348 bytes, 84 instrs, 11 branches; callers: 0, callees: 6 */

void FUN_1401fa930(longlong param_1)

{
  undefined4 uVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 *puVar4;
  longlong lVar5;
  longlong *plVar6;
  longlong lVar7;
  longlong lVar8;
  int iVar9;
  longlong *plVar10;
  bool bVar11;
  undefined4 uVar12;
  undefined4 extraout_XMM0_Da;
  undefined1 local_18 [16];
  
  if (*(char *)(param_1 + 0x5084) == '\0') {
    *(undefined1 *)(param_1 + 0x5084) = 1;
    FUN_1401f8f30();
    return;
  }
  puVar4 = (undefined4 *)FUN_1401e3be0(param_1 + 0x5028,local_18);
  bVar11 = false;
  uVar12 = *puVar4;
  uVar1 = puVar4[1];
  uVar2 = puVar4[2];
  uVar3 = puVar4[3];
  *(undefined4 *)(param_1 + 0x5080) = 0;
  *(undefined4 *)(param_1 + 0x5038) = uVar12;
  *(undefined4 *)(param_1 + 0x503c) = uVar1;
  *(undefined4 *)(param_1 + 0x5040) = uVar2;
  *(undefined4 *)(param_1 + 0x5044) = uVar3;
  *(undefined4 *)(param_1 + 0x5048) = uVar12;
  *(undefined4 *)(param_1 + 0x504c) = uVar1;
  *(undefined4 *)(param_1 + 0x5050) = uVar2;
  *(undefined4 *)(param_1 + 0x5054) = uVar3;
  puVar4 = (undefined4 *)FUN_140440660(local_18,*(double *)(param_1 + 0x5078) / 24.0);
  uVar12 = *puVar4;
  uVar1 = puVar4[1];
  uVar2 = puVar4[2];
  uVar3 = puVar4[3];
  *(undefined4 *)(param_1 + 0x5068) = 10000;
  *(undefined4 *)(param_1 + 0x5058) = uVar12;
  *(undefined4 *)(param_1 + 0x505c) = uVar1;
  *(undefined4 *)(param_1 + 0x5060) = uVar2;
  *(undefined4 *)(param_1 + 0x5064) = uVar3;
  uVar12 = FUN_1401fb0f0(param_1);
  *(undefined1 *)(param_1 + 0x5084) = 0;
  plVar10 = (longlong *)(param_1 + 0x198);
  iVar9 = 0;
  lVar8 = DAT_140d93928 - DAT_140d93920 >> 0x3f;
  lVar7 = (DAT_140d93928 - DAT_140d93920) / 0x140 + lVar8;
  if (lVar7 != lVar8) {
    lVar5 = 0;
    do {
      if (*(int *)(lVar5 + 0x20 + DAT_140d93920) == 0x38) {
        lVar8 = (longlong)iVar9 * 0x140 + DAT_140d93920;
        if (lVar8 == 0) {
          return;
        }
        plVar6 = (longlong *)(lVar8 + 0x48);
        if (7 < *(ulonglong *)(param_1 + 0x1b0)) {
          plVar10 = (longlong *)*plVar10;
        }
        if (7 < *(ulonglong *)(lVar8 + 0x60)) {
          plVar6 = (longlong *)*plVar6;
        }
        if (*(longlong *)(lVar8 + 0x58) == *(longlong *)(param_1 + 0x1a8)) {
          if (*(longlong *)(lVar8 + 0x58) != 0) {
            iVar9 = FUN_14001eda0(plVar6,plVar10);
            bVar11 = iVar9 != 0;
            uVar12 = extraout_XMM0_Da;
          }
        }
        else {
          bVar11 = true;
        }
        if (bVar11) {
          return;
        }
        FUN_140276120(uVar12,lVar8);
        return;
      }
      iVar9 = iVar9 + 1;
      lVar5 = lVar5 + 0x140;
    } while ((ulonglong)(longlong)iVar9 < (ulonglong)(lVar7 - lVar8));
  }
  return;
}



/* 1401faaa0  FUN_1401faaa0  size=144 */

/* [analysis] engine; 144 bytes, 37 instrs, 2 branches; callers: 0, callees: 4 */

void FUN_1401faaa0(longlong param_1)

{
  longlong lVar1;
  longlong lVar2;
  int iVar3;
  
  iVar3 = *(int *)(param_1 + 0x4bb4);
  if (-1 < iVar3) {
    if (iVar3 < (int)(*(longlong *)(param_1 + 0x4eb8) - *(longlong *)(param_1 + 0x4eb0) >> 2)) {
      lVar2 = *(longlong *)(param_1 + 0x4eb0) + (longlong)iVar3 * 4;
      lVar1 = lVar2 + 4;
      FUN_1405f3b80(lVar2,lVar1,*(longlong *)(param_1 + 0x4eb8) - lVar1);
      *(longlong *)(param_1 + 0x4eb8) = *(longlong *)(param_1 + 0x4eb8) + -4;
      iVar3 = (int)(*(longlong *)(param_1 + 0x4eb8) - *(longlong *)(param_1 + 0x4eb0) >> 2) + -1;
      if (*(int *)(param_1 + 0x4bb4) < iVar3) {
        iVar3 = *(int *)(param_1 + 0x4bb4);
      }
      *(int *)(param_1 + 0x4bb4) = iVar3;
      FUN_1401f9200(param_1);
      FUN_1401fadf0(param_1);
      FUN_1401facc0(param_1);
      return;
    }
  }
  return;
}



/* 1401fabe0  FUN_1401fabe0  size=134 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 134 bytes, 30 instrs, 4 branches; api: FUN_1400a3a50; callers: 0, callees: 4
    */

void FUN_1401fabe0(longlong param_1)

{
  longlong lVar1;
  
  if ((((DAT_1419f8bd8 == '\0') && (DAT_1419f8a88 == *(longlong *)(param_1 + 0x5018))) &&
      ((int)_DAT_1419f8a2c != -1)) &&
     (lVar1 = thunk_FUN_1400a3a50(*(undefined8 *)(param_1 + 0x4eb0),
                                  *(undefined8 *)(param_1 + 0x4eb8)),
     lVar1 == *(longlong *)(param_1 + 0x4eb8))) {
    FUN_140022b00(param_1 + 0x4eb0,&DAT_1419f8a2c);
    FUN_1401f9200(param_1);
    FUN_1401fadf0(param_1);
    FUN_1401facc0(param_1);
  }
  return;
}



/* 1401facc0  FUN_1401facc0  size=295 */

/* [analysis] engine; 295 bytes, 62 instrs, 12 branches; callers: 3, callees: 1 */

void FUN_1401facc0(longlong param_1)

{
  double *pdVar1;
  longlong lVar2;
  longlong lVar3;
  longlong lVar4;
  longlong lVar5;
  int iVar6;
  longlong lVar7;
  double dVar8;
  double dVar9;
  
  lVar2 = *(longlong *)(param_1 + 0x4eb0);
  if ((ulonglong)(*(longlong *)(param_1 + 0x4eb8) - lVar2 >> 2) < 3) {
    return;
  }
  iVar6 = 0;
  dVar9 = 1e+38;
  lVar7 = 0;
  lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x5018) + 0xe0);
  do {
    lVar5 = (longlong)*(int *)(lVar7 + lVar2) * 0x37a0;
    if (1 < ((byte)*(undefined4 *)(lVar5 + 0x1728 + lVar3) & 0xf)) {
      lVar4 = *(longlong *)(lVar5 + 0x1778 + lVar3);
      if (lVar4 == 0) {
        pdVar1 = (double *)(lVar5 + 0x16e8 + lVar3);
        if (1.0 < *pdVar1 || *pdVar1 == 1.0) goto LAB_1401fad95;
        dVar8 = *(double *)(lVar5 + 0x16d8 + lVar3);
      }
      else if ((*(char *)(lVar4 + 0x330) == '\0') ||
              (1.0 < *(double *)(lVar4 + 0x238) || *(double *)(lVar4 + 0x238) == 1.0)) {
        dVar8 = -1.0;
      }
      else {
        dVar8 = *(double *)(lVar4 + 0x228);
      }
      if ((0.0 < dVar8) && (dVar8 <= dVar9)) {
        dVar9 = dVar8;
      }
    }
LAB_1401fad95:
    iVar6 = iVar6 + 1;
    lVar7 = lVar7 + 4;
    if ((ulonglong)(*(longlong *)(param_1 + 0x4eb8) - lVar2 >> 2) <= (ulonglong)(longlong)iVar6) {
      if (*(int *)(param_1 + 0x5020) < 2) {
        dVar9 = (dVar9 * 24.0) / 60.0;
      }
      else {
        dVar9 = (dVar9 * 24.0) / 180.0;
      }
      *(double *)(param_1 + 0x5078) = dVar9;
      FUN_1401f88d0(param_1);
      return;
    }
  } while( true );
}



/* 1401fadf0  FUN_1401fadf0  size=762 */

/* [analysis] engine; 762 bytes, 154 instrs, 19 branches; callers: 3, callees: 3 */

void FUN_1401fadf0(longlong param_1)

{
  undefined8 uVar1;
  int *piVar2;
  longlong lVar3;
  undefined1 auVar4 [16];
  undefined1 auVar5 [16];
  double dVar6;
  int iVar7;
  char cVar8;
  longlong lVar9;
  longlong lVar10;
  ulonglong uVar11;
  int iVar12;
  double dVar13;
  double dVar14;
  undefined4 uVar15;
  undefined4 uVar16;
  double dVar17;
  undefined4 uVar18;
  undefined4 uVar19;
  undefined4 uVar20;
  undefined4 uVar21;
  undefined4 uVar22;
  undefined4 uVar23;
  undefined4 uVar24;
  undefined4 uVar25;
  
  cVar8 = DAT_1419df47f;
  iVar7 = DAT_1419dd9e8;
  if (1 < *(int *)(param_1 + 0x5020)) {
    piVar2 = *(int **)(param_1 + 0x4eb0);
    uVar11 = *(longlong *)(param_1 + 0x4eb8) - (longlong)piVar2 >> 2;
    if (2 < uVar11) {
      lVar3 = *(longlong *)(*(longlong *)(param_1 + 0x5018) + 0xe0);
      lVar10 = (longlong)*piVar2 * 0x37a0;
      lVar9 = (longlong)piVar2[1] * 0x37a0 + lVar3;
      if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
        uVar1 = *(undefined8 *)(lVar10 + 0x12c8 + lVar3);
        uVar20 = (undefined4)uVar1;
        uVar21 = (undefined4)((ulonglong)uVar1 >> 0x20);
        uVar1 = *(undefined8 *)(lVar10 + 0x12c0 + lVar3);
        uVar22 = (undefined4)uVar1;
        uVar23 = (undefined4)((ulonglong)uVar1 >> 0x20);
        uVar1 = *(undefined8 *)(lVar10 + 0x12b8 + lVar3);
        uVar24 = (undefined4)uVar1;
        uVar25 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
      else {
        uVar1 = *(undefined8 *)(lVar10 + 0x13c8 + lVar3);
        uVar20 = (undefined4)uVar1;
        uVar21 = (undefined4)((ulonglong)uVar1 >> 0x20);
        uVar1 = *(undefined8 *)(lVar10 + 0x13c0 + lVar3);
        uVar22 = (undefined4)uVar1;
        uVar23 = (undefined4)((ulonglong)uVar1 >> 0x20);
        uVar1 = *(undefined8 *)(lVar10 + 0x13b8 + lVar3);
        uVar24 = (undefined4)uVar1;
        uVar25 = (undefined4)((ulonglong)uVar1 >> 0x20);
      }
      if ((DAT_1419df47f == '\0') || ((DAT_1419dd9e8 != 2 && (DAT_1419dd9e8 != -1)))) {
        dVar13 = *(double *)(lVar9 + 0x12c8);
        uVar18 = (undefined4)*(undefined8 *)(lVar9 + 0x12c0);
        uVar19 = (undefined4)((ulonglong)*(undefined8 *)(lVar9 + 0x12c0) >> 0x20);
        dVar17 = *(double *)(lVar9 + 0x12b8);
      }
      else {
        dVar13 = *(double *)(lVar9 + 0x13c8);
        uVar18 = (undefined4)*(undefined8 *)(lVar9 + 0x13c0);
        uVar19 = (undefined4)((ulonglong)*(undefined8 *)(lVar9 + 0x13c0) >> 0x20);
        dVar17 = *(double *)(lVar9 + 0x13b8);
      }
      dVar14 = (double)CONCAT44(uVar19,uVar18) - (double)CONCAT44(uVar23,uVar22);
      dVar13 = dVar13 - (double)CONCAT44(uVar21,uVar20);
      dVar17 = dVar17 - (double)CONCAT44(uVar25,uVar24);
      dVar17 = dVar14 * dVar14 + dVar17 * dVar17 + dVar13 * dVar13;
      if (dVar17 < 0.0) {
        FUN_14014eb10();
      }
      else {
        auVar4._8_8_ = 0;
        auVar4._0_8_ = dVar17;
        sqrtpd(ZEXT816(0),auVar4);
      }
      dVar17 = (double)FUN_1405e90f0();
      uVar18 = 0;
      uVar19 = 0;
      lVar9 = 8;
      iVar12 = 2;
      do {
        lVar10 = (longlong)*(int *)((longlong)piVar2 + lVar9) * 0x37a0 + lVar3;
        if ((cVar8 == '\0') || ((iVar7 != 2 && (iVar7 != -1)))) {
          dVar14 = *(double *)(lVar10 + 0x12c8);
          uVar15 = (undefined4)*(undefined8 *)(lVar10 + 0x12c0);
          uVar16 = (undefined4)((ulonglong)*(undefined8 *)(lVar10 + 0x12c0) >> 0x20);
          dVar13 = *(double *)(lVar10 + 0x12b8);
        }
        else {
          dVar14 = *(double *)(lVar10 + 0x13c8);
          uVar15 = (undefined4)*(undefined8 *)(lVar10 + 0x13c0);
          uVar16 = (undefined4)((ulonglong)*(undefined8 *)(lVar10 + 0x13c0) >> 0x20);
          dVar13 = *(double *)(lVar10 + 0x13b8);
        }
        dVar6 = (double)CONCAT44(uVar16,uVar15) - (double)CONCAT44(uVar23,uVar22);
        dVar14 = dVar14 - (double)CONCAT44(uVar21,uVar20);
        dVar13 = dVar13 - (double)CONCAT44(uVar25,uVar24);
        dVar13 = dVar6 * dVar6 + dVar13 * dVar13 + dVar14 * dVar14;
        if (dVar13 < 0.0) {
          FUN_14014eb10();
        }
        else {
          auVar5._8_8_ = 0;
          auVar5._0_8_ = dVar13;
          sqrtpd(ZEXT816(0),auVar5);
        }
        dVar13 = (double)FUN_1405e90f0();
        iVar12 = iVar12 + 1;
        if (dVar13 <= (double)CONCAT44(uVar19,uVar18)) {
          dVar13 = (double)CONCAT44(uVar19,uVar18);
        }
        lVar9 = lVar9 + 4;
        uVar18 = SUB84(dVar13,0);
        uVar19 = (undefined4)((ulonglong)dVar13 >> 0x20);
      } while ((ulonglong)(longlong)iVar12 < uVar11);
      *(double *)(param_1 + 0x5070) = (dVar13 + dVar17) * 57.29577951308232;
      FUN_1401f8c60(param_1);
    }
  }
  return;
}



/* 1401fb0f0  FUN_1401fb0f0  size=723 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 723 bytes, 174 instrs, 23 branches; api: FUN_14014aa00; callers: 8, callees: 6
    */

void FUN_1401fb0f0(longlong param_1)

{
  undefined8 ****ppppuVar1;
  uint uVar2;
  int iVar3;
  longlong *plVar4;
  uint uVar5;
  undefined8 ****ppppuVar6;
  longlong lVar7;
  undefined1 auStackY_a8 [32];
  undefined4 local_78;
  undefined4 local_74;
  undefined8 local_70;
  undefined8 ****local_68;
  undefined8 uStack_60;
  undefined8 local_58;
  ulonglong local_50;
  longlong local_48 [3];
  ulonglong local_30;
  ulonglong local_28;
  
  local_28 = DAT_140759980 ^ (ulonglong)auStackY_a8;
  *(undefined4 *)(param_1 + 0x5080) = 0;
  local_78 = 2000;
  local_74 = 0xc0101;
  local_70 = 0;
  uVar5 = 0;
  lVar7 = 0;
  do {
    if ((*(byte *)(param_1 + 0x4e88) & 4) == 0) {
      iVar3 = *(int *)(param_1 + 0x4e5c);
      uVar2 = iVar3 * uVar5;
LAB_1401fb191:
      if (((int)uVar2 < 0) || ((uint)(iVar3 * *(int *)(param_1 + 0x4e58)) <= uVar2))
      goto LAB_1401fb1b0;
      plVar4 = (longlong *)((longlong)(int)uVar2 * 0x5d8 + *(longlong *)(param_1 + 0x4e18));
    }
    else {
      if ((-1 < (int)uVar5) && (uVar5 <= *(uint *)(param_1 + 0x4e58))) {
        iVar3 = *(int *)(param_1 + 0x4e5c);
        uVar2 = iVar3 * *(int *)(*(longlong *)(param_1 + 20000) + lVar7);
        goto LAB_1401fb191;
      }
LAB_1401fb1b0:
      plVar4 = (longlong *)0x0;
    }
    ppppuVar6 = (undefined8 ****)(plVar4 + 0x4e);
    if (uVar5 < *(uint *)(param_1 + 0x5080)) {
      FUN_1401e1440(&local_78,(longlong)(int)uVar5 * 0x10 + 0x4ec8 + param_1);
      ppppuVar1 = (undefined8 ****)FUN_1401e0790(&local_78,local_48);
      if (ppppuVar6 != ppppuVar1) {
        if ((undefined8 ***)0x7 < ppppuVar1[3]) {
          ppppuVar1 = (undefined8 ****)*ppppuVar1;
        }
        FUN_140018ff0(ppppuVar6,ppppuVar1);
      }
      if ((undefined8 ****)(plVar4 + 0x4a) != ppppuVar6) {
        if (7 < (ulonglong)plVar4[0x51]) {
          ppppuVar6 = (undefined8 ****)*ppppuVar6;
        }
        FUN_140018ff0(plVar4 + 0x4a,ppppuVar6);
      }
      (**(code **)(*plVar4 + 0x98))(plVar4);
      if (7 < local_30) {
        if (0xfff < local_30 * 2 + 2) {
          if (0x1f < (local_48[0] - *(longlong *)(local_48[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      *(byte *)(plVar4 + 0x49) = *(byte *)(plVar4 + 0x49) | 4;
    }
    else {
      local_68 = (undefined8 ****)0x0;
      uStack_60 = 0;
      local_58 = 0;
      local_50 = 0;
      FUN_14001f2d0(&local_68,&DAT_140682e1c);
      if ((undefined8 *****)ppppuVar6 != &local_68) {
        ppppuVar1 = &local_68;
        if (7 < local_50) {
          ppppuVar1 = local_68;
        }
        FUN_140018ff0(ppppuVar6,ppppuVar1);
      }
      if ((undefined8 ****)(plVar4 + 0x4a) != ppppuVar6) {
        if (7 < (ulonglong)plVar4[0x51]) {
          ppppuVar6 = (undefined8 ****)*ppppuVar6;
        }
        FUN_140018ff0(plVar4 + 0x4a,ppppuVar6);
      }
      (**(code **)(*plVar4 + 0x98))(plVar4);
      if (7 < local_50) {
        if (0xfff < local_50 * 2 + 2) {
          if (0x1f < (ulonglong)((longlong)local_68 + (-8 - (longlong)local_68[-1]))) {
                    /* WARNING: Subroutine does not return */
            _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
          }
        }
        thunk_FUN_14014aa00();
      }
      *(byte *)(plVar4 + 0x49) = *(byte *)(plVar4 + 0x49) & 0xfb;
    }
    uVar5 = uVar5 + 1;
    lVar7 = lVar7 + 4;
    if (0x14 < (int)uVar5) {
      *(undefined4 *)(param_1 + 0x4e94) = 0xffffffff;
      return;
    }
  } while( true );
}



/* 1401fb3d0  FUN_1401fb3d0  size=87 */

/* [analysis] engine; 87 bytes, 19 instrs, 1 branches; callers: 4, callees: 2 */

void FUN_1401fb3d0(longlong param_1)

{
  FUN_140350e70(param_1 + 0x48e8,0,0,0xffffffff,0xffffffff);
  if (*(longlong *)(param_1 + 0x4eb0) != *(longlong *)(param_1 + 0x4eb8)) {
    *(longlong *)(param_1 + 0x4eb8) = *(longlong *)(param_1 + 0x4eb0);
  }
  FUN_1401f9200(param_1);
  *(undefined4 *)(param_1 + 0x4bb4) = 0xffffffff;
  return;
}



/* 1401fb430  seEventFinder::vfunction11  size=198 */

/* [analysis] engine; 198 bytes, 44 instrs, 7 branches; callers: 0, callees: 6 */

void __thiscall seEventFinder::vfunction11(seEventFinder *this)

{
  seEventFinder_vftable *psVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  
  if (((this->seDialogWindow_data).offset_0x250 & 8) != 0) {
                    /* WARNING: Could not recover jumptable at 0x0001401fb44a. Too many branches */
                    /* WARNING: Treating indirect jump as call */
    (*this->vftablePtr->vfunction7)(this);
    return;
  }
  if (DAT_1419f8bd8 == '\0') {
    if (*(longlong *)&this[0xd].seDialogWindow_data.field_0x550 != DAT_1419f8a88) {
      *(longlong *)&this[0xd].seDialogWindow_data.field_0x550 = DAT_1419f8a88;
      *(undefined8 *)((longlong)&this[0xd].seDialogWindow_data.offset_0x5a4 + 4) =
           0x3ff0000000000000;
      this[0xd].seDialogWindow_data.offset_0x5b0 = 0;
      this[0xd].seDialogWindow_data.offset_0x5b1 = 0;
      *(undefined6 *)&this[0xd].seDialogWindow_data.field_0x5b2 = 0x3ff000000000;
      uVar2 = *(undefined4 *)(PTR_DAT_14075eba8 + 0x1744);
      uVar3 = *(undefined4 *)(PTR_DAT_14075eba8 + 0x1748);
      uVar4 = *(undefined4 *)(PTR_DAT_14075eba8 + 0x174c);
      *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x560 =
           *(undefined4 *)(PTR_DAT_14075eba8 + 0x1740);
      *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x564 = uVar2;
      *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x568 = uVar3;
      *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x56c = uVar4;
      FUN_1401f8620();
      FUN_1401f8c60(this);
      FUN_1401f88d0(this);
      FUN_1401fb3d0(this);
      FUN_1401fb0f0(this);
      FUN_1401f8ed0(this);
      goto LAB_1401fb4e0;
    }
    if (DAT_1419f8a2c != -1) goto LAB_1401fb4e0;
  }
  FUN_1401fb3d0();
  FUN_1401fb0f0(this);
LAB_1401fb4e0:
  psVar1 = this->vftablePtr;
  *(undefined1 *)((longlong)&this[0xe].vftablePtr + 4) = 1;
                    /* WARNING: Could not recover jumptable at 0x0001401fb4f2. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*psVar1->vfunction6)(this);
  return;
}



/* 1401fb500  seEventFinder::vfunction7  size=41 */

/* [analysis] engine; 41 bytes, 10 instrs, 1 branches; callers: 0, callees: 1 */

void __thiscall seEventFinder::vfunction7(seEventFinder *this)

{
  *(undefined1 *)((longlong)&this[0xe].vftablePtr + 4) = 1;
  FUN_1401f8f30();
                    /* WARNING: Could not recover jumptable at 0x0001401fb522. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 1401fb530  seEventFinder::vfunction4  size=2936 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2936 bytes, 704 instrs, 85 branches; api: FUN_1400a3950, FUN_14014aa00;
   callers: 0, callees: 9 */

void __thiscall seEventFinder::vfunction4(seEventFinder *this)

{
  ulonglong uVar1;
  longlong lVar2;
  ulonglong uVar3;
  ulonglong uVar4;
  longlong *****ppppplVar5;
  longlong lVar6;
  longlong lVar7;
  undefined1 auStackY_128 [32];
  longlong ****local_f0;
  longlong ****pppplStack_e8;
  ulonglong local_e0;
  ulonglong uStack_d8;
  longlong *****local_d0;
  undefined8 uStack_c8;
  ulonglong local_c0;
  ulonglong local_b8;
  longlong *****local_b0;
  undefined8 uStack_a8;
  ulonglong local_a0;
  ulonglong local_98;
  longlong *****local_90;
  undefined8 uStack_88;
  ulonglong local_80;
  ulonglong local_78;
  longlong *****local_70;
  undefined8 uStack_68;
  ulonglong local_60;
  ulonglong local_58;
  longlong *****local_50;
  undefined8 uStack_48;
  ulonglong local_40;
  ulonglong local_38;
  ulonglong local_30;
  
  local_30 = DAT_140759980 ^ (ulonglong)auStackY_128;
  local_d0 = (longlong *****)0x0;
  uStack_c8 = 0;
  local_c0 = 0;
  local_b8 = 0;
  lVar7 = -1;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(DAT_1407f2054 + lVar6 * 2) != 0);
  FUN_14001f2d0(&local_d0);
  ppppplVar5 = (longlong *****)&local_d0;
  if (7 < local_b8) {
    ppppplVar5 = local_d0;
  }
  if (((local_c0 == 0) ||
      (lVar6 = (longlong)ppppplVar5 + local_c0 * 2,
      lVar2 = thunk_FUN_1400a3950(ppppplVar5,lVar6,0x23), lVar2 == lVar6)) ||
     (lVar2 - (longlong)ppppplVar5 >> 1 == -1)) {
    uVar1 = local_c0;
    local_f0 = (longlong ****)0x0;
    pppplStack_e8 = (longlong ****)0x0;
    ppppplVar5 = (longlong *****)&local_d0;
    if (7 < local_b8) {
      ppppplVar5 = local_d0;
    }
    if (0x7ffffffffffffffe < local_c0) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (local_c0 < 8) {
      uStack_d8 = 7;
      local_f0 = *ppppplVar5;
      pppplStack_e8 = ppppplVar5[1];
      local_e0 = local_c0;
    }
    else {
      uVar3 = local_c0 | 7;
      if (uVar3 < 0x7fffffffffffffff) {
        if (uVar3 < 10) {
          uVar3 = 10;
        }
        uVar4 = uVar3 + 1;
        if (0x7fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      else {
        uVar3 = 0x7ffffffffffffffe;
        uVar4 = 0x7fffffffffffffff;
      }
      local_f0 = (longlong ****)FUN_14001ae20(uVar4 * 2);
      local_e0 = uVar1;
      uStack_d8 = uVar3;
      FUN_1405f3b80(local_f0,ppppplVar5);
    }
  }
  else {
    local_f0 = (longlong ****)0x0;
    pppplStack_e8 = (longlong ****)0x0;
    local_e0 = 0;
    uStack_d8 = 0;
    ppppplVar5 = (longlong *****)&local_d0;
    if (7 < local_b8) {
      ppppplVar5 = local_d0;
    }
    FUN_14001f2d0(&local_f0,ppppplVar5);
  }
  FUN_14001cba0(*(undefined8 *)&this[1].seDialogWindow_data.field_0x248,&local_f0);
  if (7 < uStack_d8) {
    if ((0xfff < uStack_d8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_b8) {
    if ((0xfff < local_b8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_d0 + (-8 - (longlong)local_d0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_b0 = (longlong *****)0x0;
  uStack_a8 = 0;
  local_a0 = 0;
  local_98 = 0;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(DAT_1407f205c + lVar6 * 2) != 0);
  FUN_14001f2d0(&local_b0);
  ppppplVar5 = (longlong *****)&local_b0;
  if (7 < local_98) {
    ppppplVar5 = local_b0;
  }
  if (((local_a0 == 0) ||
      (lVar6 = (longlong)ppppplVar5 + local_a0 * 2,
      lVar2 = thunk_FUN_1400a3950(ppppplVar5,lVar6,0x23), lVar2 == lVar6)) ||
     (lVar2 - (longlong)ppppplVar5 >> 1 == -1)) {
    uVar1 = local_a0;
    local_f0 = (longlong ****)0x0;
    pppplStack_e8 = (longlong ****)0x0;
    ppppplVar5 = (longlong *****)&local_b0;
    if (7 < local_98) {
      ppppplVar5 = local_b0;
    }
    if (0x7ffffffffffffffe < local_a0) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (local_a0 < 8) {
      uStack_d8 = 7;
      local_f0 = *ppppplVar5;
      pppplStack_e8 = ppppplVar5[1];
      local_e0 = local_a0;
    }
    else {
      uVar3 = local_a0 | 7;
      if (uVar3 < 0x7fffffffffffffff) {
        if (uVar3 < 10) {
          uVar3 = 10;
        }
        uVar4 = uVar3 + 1;
        if (0x7fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      else {
        uVar3 = 0x7ffffffffffffffe;
        uVar4 = 0x7fffffffffffffff;
      }
      local_f0 = (longlong ****)FUN_14001ae20(uVar4 * 2);
      local_e0 = uVar1;
      uStack_d8 = uVar3;
      FUN_1405f3b80(local_f0,ppppplVar5);
    }
  }
  else {
    local_f0 = (longlong ****)0x0;
    pppplStack_e8 = (longlong ****)0x0;
    local_e0 = 0;
    uStack_d8 = 0;
    ppppplVar5 = (longlong *****)&local_b0;
    if (7 < local_98) {
      ppppplVar5 = local_b0;
    }
    FUN_14001f2d0(&local_f0,ppppplVar5);
  }
  FUN_14001cba0(*(longlong *)&this[1].seDialogWindow_data.field_0x248 + 0x28,&local_f0);
  if (7 < uStack_d8) {
    if ((0xfff < uStack_d8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_98) {
    if ((0xfff < local_98 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_b0 + (-8 - (longlong)local_b0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_90 = (longlong *****)0x0;
  uStack_88 = 0;
  local_80 = 0;
  local_78 = 0;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(DAT_1407f206c + lVar6 * 2) != 0);
  FUN_14001f2d0(&local_90);
  ppppplVar5 = (longlong *****)&local_90;
  if (7 < local_78) {
    ppppplVar5 = local_90;
  }
  if (((local_80 == 0) ||
      (lVar6 = (longlong)ppppplVar5 + local_80 * 2,
      lVar2 = thunk_FUN_1400a3950(ppppplVar5,lVar6,0x23), lVar2 == lVar6)) ||
     (lVar2 - (longlong)ppppplVar5 >> 1 == -1)) {
    uVar1 = local_80;
    local_f0 = (longlong ****)0x0;
    pppplStack_e8 = (longlong ****)0x0;
    ppppplVar5 = (longlong *****)&local_90;
    if (7 < local_78) {
      ppppplVar5 = local_90;
    }
    if (0x7ffffffffffffffe < local_80) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (local_80 < 8) {
      uStack_d8 = 7;
      local_f0 = *ppppplVar5;
      pppplStack_e8 = ppppplVar5[1];
      local_e0 = local_80;
    }
    else {
      uVar3 = local_80 | 7;
      if (uVar3 < 0x7fffffffffffffff) {
        if (uVar3 < 10) {
          uVar3 = 10;
        }
        uVar4 = uVar3 + 1;
        if (0x7fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      else {
        uVar3 = 0x7ffffffffffffffe;
        uVar4 = 0x7fffffffffffffff;
      }
      local_f0 = (longlong ****)FUN_14001ae20(uVar4 * 2);
      local_e0 = uVar1;
      uStack_d8 = uVar3;
      FUN_1405f3b80(local_f0,ppppplVar5);
    }
  }
  else {
    local_f0 = (longlong ****)0x0;
    pppplStack_e8 = (longlong ****)0x0;
    local_e0 = 0;
    uStack_d8 = 0;
    ppppplVar5 = (longlong *****)&local_90;
    if (7 < local_78) {
      ppppplVar5 = local_90;
    }
    FUN_14001f2d0(&local_f0,ppppplVar5);
  }
  FUN_14001cba0(*(longlong *)&this[1].seDialogWindow_data.field_0x248 + 0x50,&local_f0);
  if (7 < uStack_d8) {
    if ((0xfff < uStack_d8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_78) {
    if ((0xfff < local_78 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_90 + (-8 - (longlong)local_90[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_70 = (longlong *****)0x0;
  uStack_68 = 0;
  local_60 = 0;
  local_58 = 0;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(DAT_1407f2074 + lVar6 * 2) != 0);
  FUN_14001f2d0(&local_70);
  ppppplVar5 = (longlong *****)&local_70;
  if (7 < local_58) {
    ppppplVar5 = local_70;
  }
  if (((local_60 == 0) ||
      (lVar6 = (longlong)ppppplVar5 + local_60 * 2,
      lVar2 = thunk_FUN_1400a3950(ppppplVar5,lVar6,0x23), lVar2 == lVar6)) ||
     (lVar2 - (longlong)ppppplVar5 >> 1 == -1)) {
    uVar1 = local_60;
    local_f0 = (longlong ****)0x0;
    pppplStack_e8 = (longlong ****)0x0;
    ppppplVar5 = (longlong *****)&local_70;
    if (7 < local_58) {
      ppppplVar5 = local_70;
    }
    if (0x7ffffffffffffffe < local_60) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (local_60 < 8) {
      uStack_d8 = 7;
      local_f0 = *ppppplVar5;
      pppplStack_e8 = ppppplVar5[1];
      local_e0 = local_60;
    }
    else {
      uVar3 = local_60 | 7;
      if (uVar3 < 0x7fffffffffffffff) {
        if (uVar3 < 10) {
          uVar3 = 10;
        }
        uVar4 = uVar3 + 1;
        if (0x7fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      else {
        uVar3 = 0x7ffffffffffffffe;
        uVar4 = 0x7fffffffffffffff;
      }
      local_f0 = (longlong ****)FUN_14001ae20(uVar4 * 2);
      local_e0 = uVar1;
      uStack_d8 = uVar3;
      FUN_1405f3b80(local_f0,ppppplVar5);
    }
  }
  else {
    local_f0 = (longlong ****)0x0;
    pppplStack_e8 = (longlong ****)0x0;
    local_e0 = 0;
    uStack_d8 = 0;
    ppppplVar5 = (longlong *****)&local_70;
    if (7 < local_58) {
      ppppplVar5 = local_70;
    }
    FUN_14001f2d0(&local_f0,ppppplVar5);
  }
  FUN_14001cba0(*(longlong *)&this[1].seDialogWindow_data.field_0x248 + 0x78,&local_f0);
  if (7 < uStack_d8) {
    if ((0xfff < uStack_d8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_58) {
    if ((0xfff < local_58 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_70 + (-8 - (longlong)local_70[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  local_50 = (longlong *****)0x0;
  uStack_48 = 0;
  local_40 = 0;
  local_38 = 0;
  do {
    lVar7 = lVar7 + 1;
  } while (*(short *)(DAT_1407f2064 + lVar7 * 2) != 0);
  FUN_14001f2d0(&local_50);
  ppppplVar5 = (longlong *****)&local_50;
  if (7 < local_38) {
    ppppplVar5 = local_50;
  }
  if (((local_40 == 0) ||
      (lVar6 = (longlong)ppppplVar5 + local_40 * 2,
      lVar7 = thunk_FUN_1400a3950(ppppplVar5,lVar6,0x23), lVar7 == lVar6)) ||
     (lVar7 - (longlong)ppppplVar5 >> 1 == -1)) {
    uVar1 = local_40;
    local_f0 = (longlong ****)0x0;
    pppplStack_e8 = (longlong ****)0x0;
    ppppplVar5 = (longlong *****)&local_50;
    if (7 < local_38) {
      ppppplVar5 = local_50;
    }
    if (0x7ffffffffffffffe < local_40) {
                    /* WARNING: Subroutine does not return */
      FUN_14001ac60();
    }
    if (local_40 < 8) {
      uStack_d8 = 7;
      local_f0 = *ppppplVar5;
      pppplStack_e8 = ppppplVar5[1];
      local_e0 = local_40;
    }
    else {
      uVar3 = local_40 | 7;
      if (uVar3 < 0x7fffffffffffffff) {
        if (uVar3 < 10) {
          uVar3 = 10;
        }
        uVar4 = uVar3 + 1;
        if (0x7fffffffffffffff < uVar4) {
                    /* WARNING: Subroutine does not return */
          FUN_14001ae00();
        }
      }
      else {
        uVar4 = 0x7fffffffffffffff;
        uVar3 = 0x7ffffffffffffffe;
      }
      local_f0 = (longlong ****)FUN_14001ae20(uVar4 * 2);
      local_e0 = uVar1;
      uStack_d8 = uVar3;
      FUN_1405f3b80(local_f0,ppppplVar5);
    }
  }
  else {
    local_f0 = (longlong ****)0x0;
    pppplStack_e8 = (longlong ****)0x0;
    local_e0 = 0;
    uStack_d8 = 0;
    ppppplVar5 = (longlong *****)&local_50;
    if (7 < local_38) {
      ppppplVar5 = local_50;
    }
    FUN_14001f2d0(&local_f0,ppppplVar5);
  }
  FUN_14001cba0(*(longlong *)&this[1].seDialogWindow_data.field_0x248 + 0xa0,&local_f0);
  if (7 < uStack_d8) {
    if ((0xfff < uStack_d8 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  if (7 < local_38) {
    if ((0xfff < local_38 * 2 + 2) &&
       (0x1f < (ulonglong)((longlong)local_50 + (-8 - (longlong)local_50[-1])))) {
                    /* WARNING: Subroutine does not return */
      _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
    }
    thunk_FUN_14014aa00();
  }
  FUN_1401f9200(this);
  return;
}



/* 1401fc0d0  seEventFinder::scalar_deleting_destructor  size=4097 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 4097 bytes, 779 instrs, 38 branches; api: FUN_14014aa00; text: "Precision
   input" "Time step input" "Start date input" "Info" "Bodies table" "SearchStop"; callers: 0,
   callees: 18 */

void __thiscall seEventFinder::scalar_deleting_destructor(seEventFinder *this)

{
  undefined ***pppuVar1;
  seEventFinder *psVar2;
  undefined1 *puVar3;
  undefined1 *puVar4;
  longlong lVar5;
  undefined8 *puVar6;
  undefined8 ****ppppuVar7;
  float fVar8;
  float fVar9;
  float fVar10;
  float fVar11;
  float fVar12;
  float fVar13;
  undefined1 auStackY_148 [32];
  undefined8 ****local_f0;
  undefined8 uStack_e8;
  undefined8 local_e0;
  ulonglong local_d8;
  longlong local_d0 [23];
  
  local_d0[4] = DAT_140759980 ^ (ulonglong)auStackY_148;
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,0x44098000,0x44110000,(longlong *)&DAT_1407f202c,0
            );
  lVar5 = *(longlong *)&(this->seDialogWindow_data).field_0x3e0;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seEventFinder,void_(__cdecl_seEventFinder::*)(void)___ptr64>::~seContainer<seEventFinder,void_(__cdecl_seEventFinder::*)(void)___ptr64>
                        */
  *puVar6 = &seContainer<seEventFinder,void_(__cdecl_seEventFinder::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = &LAB_140032288;
  *(undefined8 **)&(this->seDialogWindow_data).field_0x3e0 = puVar6;
  fVar13 = *(float *)&(this->seDialogWindow_data).field_0x1c0 - 200.0;
  fVar11 = *(float *)&(this->seDialogWindow_data).field_0xec;
  DAT_14080b520 = *(undefined4 *)&(this->seDialogWindow_data).field_0xe8;
  DAT_14080b50c = *(undefined4 *)&(this->seDialogWindow_data).field_0xec;
  fVar10 = *(float *)&(this->seDialogWindow_data).field_0xd4 + 0.0;
  *(float *)&(this->seDialogWindow_data).field_0xd4 = fVar10;
  fVar8 = *(float *)&(this->seDialogWindow_data).field_0xd8 + 200.0;
  *(float *)&(this->seDialogWindow_data).field_0xd8 = fVar8;
  *(float *)&(this->seDialogWindow_data).field_0xe8 =
       fVar10 + *(float *)&(this->seDialogWindow_data).field_0x1b8;
  *(float *)&(this->seDialogWindow_data).field_0xd0 =
       (*(float *)&(this->seDialogWindow_data).field_0x1c0 - fVar10) - fVar8;
  fVar8 = DAT_140eaf578;
  DAT_14075f6c8 = 120.0 / *(float *)&(this->seDialogWindow_data).field_0xd0;
  psVar2 = this + 1;
  if (*(longlong *)&this[1].seDialogWindow_data.field_0xe0 == 0) {
    *(undefined ****)&this[1].seDialogWindow_data.field_0xe0 = pppuVar1;
    FUN_140362120(psVar2);
  }
  *(undefined4 *)&this[1].seDialogWindow_data.field_0x1a8 = 0x43020000;
  *(float *)&this[1].seDialogWindow_data.field_0x1ac = fVar11;
  *(float *)&this[1].seDialogWindow_data.offset_0x1b0 = (fVar13 - 120.0) - 20.0;
  *(float *)((longlong)&this[1].seDialogWindow_data.offset_0x1b0 + 4) = fVar8;
  if ((DAT_1407f2034 == (short *)0x0) || (*DAT_1407f2034 == 0)) {
    puVar6 = &this[1].seDialogWindow_data.offset_0x280;
    *(byte *)puVar6 = *(byte *)puVar6 & 0xef;
  }
  else {
    puVar6 = &this[1].seDialogWindow_data.offset_0x280;
    *(byte *)puVar6 = *(byte *)puVar6 | 0x10;
    FUN_140350300(&this[1].seDialogWindow_data.field_0x288,psVar2,0x41200000,fVar11);
  }
  FUN_140347040(psVar2,5,4);
  FUN_140362570(psVar2,&DAT_1407f2034);
  lVar5 = *(longlong *)&this[2].seDialogWindow_data.field_0x288;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seEventFinder,void_(__cdecl_seEventFinder::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_1401f8e10;
  *(undefined8 **)&this[2].seDialogWindow_data.field_0x288 = puVar6;
  fVar11 = fVar11 + DAT_140eaf578 + 5.0;
  FUN_140350300(&this[2].seDialogWindow_data.field_0x2c0,pppuVar1,0x41200000,fVar11);
  fVar8 = DAT_140eaf578;
  puVar3 = &this[3].seDialogWindow_data.field_0x2c0;
  fVar12 = (fVar13 - 120.0) - 25.0;
  fVar10 = fVar12 - DAT_140eaf578;
  if (*(longlong *)&this[3].seDialogWindow_data.field_0x3a8 == 0) {
    *(undefined ****)&this[3].seDialogWindow_data.field_0x3a8 = pppuVar1;
    FUN_140362120(puVar3);
  }
  *(undefined4 *)&this[3].seDialogWindow_data.field_0x470 = 0x43020000;
  *(float *)&this[3].seDialogWindow_data.field_0x474 = fVar11 + 3.0;
  *(float *)&this[3].seDialogWindow_data.field_0x478 = fVar10;
  *(float *)&this[3].seDialogWindow_data.field_0x47c = fVar8;
  puVar4 = &this[4].seDialogWindow_data.field_0x1c;
  *(uint *)puVar4 = *(uint *)puVar4 & 0xfffffffc;
  puVar4 = &this[4].seDialogWindow_data.field_0x1c;
  *(uint *)puVar4 = *(uint *)puVar4 | 4;
  *(undefined8 *)&this[3].seDialogWindow_data.field_0x568 = 0;
  if (DAT_140eaf148 != puVar3) {
    FUN_140361440(puVar3);
  }
  FUN_1403629f0(puVar3,L"Precision input");
  lVar5 = *(longlong *)&this[3].seDialogWindow_data.field_0x538;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seEventFinder,void_(__cdecl_seEventFinder::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_1401f8b00;
  *(undefined8 **)&this[3].seDialogWindow_data.field_0x538 = puVar6;
  lVar5 = *(longlong *)&this[3].seDialogWindow_data.field_0x540;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seEventFinder,void_(__cdecl_seEventFinder::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_1401f8a80;
  *(undefined8 **)&this[3].seDialogWindow_data.field_0x540 = puVar6;
  fVar8 = fVar13 - 10.0;
  FUN_140350560(&this[4].seDialogWindow_data.field_0x28,pppuVar1,fVar8 - DAT_140eaf578,fVar11);
  lVar5 = *(longlong *)&this[4].seDialogWindow_data.field_0x180;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seEventFinder,void_(__cdecl_seEventFinder::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_1401fadf0;
  *(undefined8 **)&this[4].seDialogWindow_data.field_0x180 = puVar6;
  fVar11 = fVar11 + DAT_140eaf578 + 5.0;
  FUN_140350300(&this[4].seDialogWindow_data.field_0x310,pppuVar1,0x41200000,fVar11);
  fVar10 = DAT_140eaf578;
  puVar3 = &this[5].seDialogWindow_data.field_0x310;
  fVar9 = fVar12 - DAT_140eaf578;
  if (*(longlong *)&this[5].seDialogWindow_data.field_0x3f8 == 0) {
    *(undefined ****)&this[5].seDialogWindow_data.field_0x3f8 = pppuVar1;
    FUN_140362120(puVar3);
  }
  *(undefined4 *)&this[5].seDialogWindow_data.field_0x4c0 = 0x43020000;
  *(float *)&this[5].seDialogWindow_data.field_0x4c4 = fVar11 + 3.0;
  *(float *)&this[5].seDialogWindow_data.field_0x4c8 = fVar9;
  *(float *)&this[5].seDialogWindow_data.field_0x4cc = fVar10;
  puVar4 = &this[6].seDialogWindow_data.field_0x6c;
  *(uint *)puVar4 = *(uint *)puVar4 & 0xfffffffc;
  puVar4 = &this[6].seDialogWindow_data.field_0x6c;
  *(uint *)puVar4 = *(uint *)puVar4 | 4;
  this[6].vftablePtr = (seEventFinder_vftable *)0x0;
  if (DAT_140eaf148 != puVar3) {
    FUN_140361440(puVar3);
  }
  FUN_1403629f0(puVar3,L"Time step input");
  lVar5 = *(longlong *)&this[5].seDialogWindow_data.field_0x588;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seEventFinder,void_(__cdecl_seEventFinder::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_1401f8760;
  *(undefined8 **)&this[5].seDialogWindow_data.field_0x588 = puVar6;
  lVar5 = *(longlong *)&this[5].seDialogWindow_data.field_0x590;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seEventFinder,void_(__cdecl_seEventFinder::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_1401f86e0;
  *(undefined8 **)&this[5].seDialogWindow_data.field_0x590 = puVar6;
  FUN_140350560(&this[6].seDialogWindow_data.field_0x78,pppuVar1,fVar8 - DAT_140eaf578,fVar11);
  lVar5 = *(longlong *)&this[6].seDialogWindow_data.field_0x1d0;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seEventFinder,void_(__cdecl_seEventFinder::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_1401facc0;
  *(undefined8 **)&this[6].seDialogWindow_data.field_0x1d0 = puVar6;
  fVar11 = fVar11 + DAT_140eaf578 + 5.0;
  FUN_140350300(&this[6].seDialogWindow_data.field_0x360,pppuVar1,0x41200000,fVar11 + 3.0);
  puVar3 = &this[7].seDialogWindow_data.field_0x360;
  fVar12 = fVar12 - DAT_140eaf578;
  fVar10 = DAT_140eaf578;
  if (*(longlong *)&this[7].seDialogWindow_data.field_0x448 == 0) {
    *(undefined ****)&this[7].seDialogWindow_data.field_0x448 = pppuVar1;
    fVar10 = (float)FUN_140362120(puVar3);
  }
  *(undefined4 *)&this[7].seDialogWindow_data.field_0x510 = 0x43020000;
  *(float *)&this[7].seDialogWindow_data.field_0x514 = fVar11 + 3.0;
  *(float *)&this[7].seDialogWindow_data.field_0x518 = fVar12;
  *(float *)&this[7].seDialogWindow_data.field_0x51c = fVar10;
  puVar4 = &this[8].seDialogWindow_data.field_0xbc;
  *(uint *)puVar4 = *(uint *)puVar4 & 0xfffffffc;
  puVar4 = &this[8].seDialogWindow_data.field_0xbc;
  *(uint *)puVar4 = *(uint *)puVar4 | 4;
  *(undefined8 *)&this[8].seDialogWindow_data.field_0x48 = 0;
  if (DAT_140eaf148 != puVar3) {
    FUN_140361440(puVar3);
  }
  FUN_1403629f0(puVar3,L"Start date input");
  lVar5 = *(longlong *)&this[8].seDialogWindow_data.field_0x18;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seEventFinder,void_(__cdecl_seEventFinder::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_1401f84c0;
  *(undefined8 **)&this[8].seDialogWindow_data.field_0x18 = puVar6;
  lVar5 = *(longlong *)&this[8].seDialogWindow_data.field_0x20;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seEventFinder,void_(__cdecl_seEventFinder::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_1401f8450;
  *(undefined8 **)&this[8].seDialogWindow_data.field_0x20 = puVar6;
  FUN_140350560(&this[8].seDialogWindow_data.field_0xc8,pppuVar1,fVar8 - DAT_140eaf578,fVar11);
  lVar5 = *(longlong *)&this[8].seDialogWindow_data.field_0x220;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seEventFinder,void_(__cdecl_seEventFinder::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = &LAB_1401faca0;
  *(undefined8 **)&this[8].seDialogWindow_data.field_0x220 = puVar6;
  fVar11 = fVar11 + DAT_140eaf578 + 5.0;
  local_d0[0] = 0;
  local_d0[1] = 0;
  local_d0[2] = 0;
  local_d0[3] = 0;
  FUN_14001f2d0(local_d0,L"Info");
  FUN_140350780(&this[8].seDialogWindow_data.field_0x3b0,pppuVar1,0x41200000,fVar11);
  if (7 < (ulonglong)local_d0[3]) {
    if (0xfff < local_d0[3] * 2 + 2U) {
      if (0x1f < (local_d0[0] - *(longlong *)(local_d0[0] + -8)) - 8U) goto LAB_1401fd0bd;
    }
    thunk_FUN_14014aa00();
  }
  this[9].seDialogWindow_data.field_0xc4 = this[9].seDialogWindow_data.field_0xc4 & 0xef | 8;
  this[9].seDialogWindow_data.field_0x2e = 0x21;
  fVar11 = fVar11 + 105.0;
  FUN_140351980(&this[10].seDialogWindow_data.field_0x3c0,pppuVar1,0x41200000,fVar11);
  lVar5 = *(longlong *)&this[10].seDialogWindow_data.field_0x518;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seEventFinder,void_(__cdecl_seEventFinder::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_1401fabe0;
  *(undefined8 **)&this[10].seDialogWindow_data.field_0x518 = puVar6;
  FUN_140350560(&this[0xb].seDialogWindow_data.field_0xe8,pppuVar1,fVar8 - DAT_140eaf578 * 3.0,
                fVar11);
  lVar5 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x240;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seEventFinder,void_(__cdecl_seEventFinder::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = &LAB_1401fab90;
  *(undefined8 **)&this[0xb].seDialogWindow_data.field_0x240 = puVar6;
  FUN_140350560(&this[0xb].seDialogWindow_data.field_0x3d0,pppuVar1,fVar8 - DAT_140eaf578 * 2.0,
                fVar11);
  lVar5 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x528;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seEventFinder,void_(__cdecl_seEventFinder::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = &LAB_1401fab40;
  *(undefined8 **)&this[0xb].seDialogWindow_data.field_0x528 = puVar6;
  FUN_140350560(&this[0xc].seDialogWindow_data.field_0xf8,pppuVar1,fVar8 - DAT_140eaf578,fVar11);
  lVar5 = *(longlong *)&this[0xc].seDialogWindow_data.offset_0x250;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seEventFinder,void_(__cdecl_seEventFinder::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_1401faaa0;
  *(undefined8 **)&this[0xc].seDialogWindow_data.offset_0x250 = puVar6;
  fVar8 = DAT_140eaf578 + 5.0;
  *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x3e4 = 0x43160000;
  puVar3 = &this[0xd].seDialogWindow_data.field_0x3e0;
  *(float *)puVar3 = (fVar13 - 20.0) - 150.0;
  *(undefined1 **)&this[0xd].seDialogWindow_data.field_0x88 = puVar3;
  *(undefined4 *)&this[0xd].seDialogWindow_data.field_0xf8 = 0xf;
  *(undefined4 *)&this[0xd].seDialogWindow_data.field_0xf4 = 0x10;
  FUN_140350890(&this[0xc].seDialogWindow_data.field_0x3e0,pppuVar1,0x41200000,fVar8 + fVar11);
  puVar3 = &this[0xd].seDialogWindow_data.field_0x69;
  *puVar3 = *puVar3 | 0x40;
  puVar3 = &this[0xd].seDialogWindow_data.field_0xe0;
  *puVar3 = *puVar3 | 0x28;
  lVar5 = *(longlong *)&this[0xc].seDialogWindow_data.field_0x530;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seEventFinder,void_(__cdecl_seEventFinder::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = &DAT_1401f83f0;
  *(undefined8 **)&this[0xc].seDialogWindow_data.field_0x530 = puVar6;
  lVar5 = *(longlong *)&this[0xc].seDialogWindow_data.field_0x540;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seEventFinder,void_(__cdecl_seEventFinder::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = &DAT_1401f83e0;
  *(undefined8 **)&this[0xc].seDialogWindow_data.field_0x540 = puVar6;
  FUN_140351980(&this[10].seDialogWindow_data.field_0xd8,pppuVar1,fVar13 - 200.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0);
  lVar5 = *(longlong *)&this[10].seDialogWindow_data.field_0x230;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seEventFinder,void_(__cdecl_seEventFinder::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_1401fb0f0;
  *(undefined8 **)&this[10].seDialogWindow_data.field_0x230 = puVar6;
  puVar3 = &this[9].seDialogWindow_data.field_0x3b0;
  local_f0 = (undefined8 ****)0x0;
  uStack_e8 = 0;
  local_e0 = 0;
  local_d8 = 0;
  FUN_14001f2d0(&local_f0,L"SearchStop");
  fVar11 = *(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0;
  if (*(longlong *)&this[9].seDialogWindow_data.field_0x498 == 0) {
    *(undefined ****)&this[9].seDialogWindow_data.field_0x498 = pppuVar1;
    FUN_140362120(puVar3);
  }
  *(float *)&this[9].seDialogWindow_data.field_0x560 = fVar13 - 100.0;
  *(float *)&this[9].seDialogWindow_data.field_0x564 = fVar11;
  *(undefined4 *)&this[9].seDialogWindow_data.field_0x568 = 0x42b40000;
  *(undefined4 *)&this[9].seDialogWindow_data.field_0x56c = 0x41f00000;
  *(undefined8 *)&this[9].seDialogWindow_data.field_0x558 = 0;
  puVar4 = &this[10].seDialogWindow_data.field_0x40;
  if ((undefined8 *****)puVar4 != &local_f0) {
    ppppuVar7 = &local_f0;
    if (7 < local_d8) {
      ppppuVar7 = local_f0;
    }
    FUN_140018ff0(puVar4,ppppuVar7);
  }
  puVar4 = &this[10].seDialogWindow_data.field_0x6c;
  *(uint *)puVar4 = *(uint *)puVar4 & 0xffffffe0;
  puVar4 = &this[10].seDialogWindow_data.field_0x39;
  *puVar4 = *puVar4 & 0x7f;
  FUN_140364300(puVar3,&local_f0);
  (**(code **)(*(longlong *)puVar3 + 0x98))(puVar3);
  if (7 < local_d8) {
    if (0xfff < local_d8 * 2 + 2) {
      if (0x1f < (ulonglong)((longlong)local_f0 + (-8 - (longlong)local_f0[-1]))) {
LAB_1401fd0bd:
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  lVar5 = *(longlong *)&this[9].seDialogWindow_data.field_0x508;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seEventFinder,void_(__cdecl_seEventFinder::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = FUN_1401fa930;
  *(undefined8 **)&this[9].seDialogWindow_data.field_0x508 = puVar6;
  *(undefined4 *)&(this->seDialogWindow_data).field_0xec = DAT_14080b50c;
  fVar8 = fVar13 + *(float *)&(this->seDialogWindow_data).field_0xd4;
  *(float *)&(this->seDialogWindow_data).field_0xd4 = fVar8;
  fVar11 = *(float *)&(this->seDialogWindow_data).field_0xd8 - 200.0;
  *(float *)&(this->seDialogWindow_data).field_0xd8 = fVar11;
  *(float *)&(this->seDialogWindow_data).field_0xe8 =
       fVar8 + *(float *)&(this->seDialogWindow_data).field_0x1b8;
  *(float *)&(this->seDialogWindow_data).field_0xd0 =
       (*(float *)&(this->seDialogWindow_data).field_0x1c0 - fVar8) - fVar11;
  *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x3d8 = 0xf;
  *(undefined4 *)&this[0xd].seDialogWindow_data.field_0x3d4 = 0x10;
  FUN_140350890(&this[0xd].seDialogWindow_data.field_0x100,pppuVar1,fVar13,
                *(undefined4 *)&(this->seDialogWindow_data).field_0xec);
  puVar3 = &this[0xd].seDialogWindow_data.field_0x349;
  *puVar3 = *puVar3 | 0x40;
  puVar3 = &this[0xd].seDialogWindow_data.field_0x3c0;
  *puVar3 = *puVar3 | 0x28;
  lVar5 = *(longlong *)&this[0xd].seDialogWindow_data.offset_0x250;
  if (lVar5 != 0) {
    thunk_FUN_14014aa00(lVar5,8);
  }
  puVar6 = operator_new(0x18);
  *puVar6 = &seContainer<seEventFinder,void_(__cdecl_seEventFinder::*)(void)___ptr64>::vftable;
  puVar6[1] = this;
  puVar6[2] = &LAB_1401f8400;
  *(undefined8 **)&this[0xd].seDialogWindow_data.offset_0x250 = puVar6;
  (*this->vftablePtr->vfunction4)(this);
  FUN_1401f98f0(this);
  return;
}



/* 1401fd0e0  seEventFinder::~seEventFinder  size=776 */

/* [analysis] engine; 776 bytes, 144 instrs, 9 branches; api: FUN_14014aa00; callers: 1, callees: 9
    */

void __thiscall seEventFinder::~seEventFinder(seEventFinder *this)

{
  longlong lVar1;
  
  this->vftablePtr = &vftable;
  FUN_14001b360(&this[0xd].seDialogWindow_data.field_0x3e8);
  seTable::~seTable((seTable *)&this[0xd].seDialogWindow_data.field_0x100);
  seTable::~seTable((seTable *)&this[0xc].seDialogWindow_data.field_0x3e0);
                    /* inlined destructor: seButton::~seButton */
  *(seButton_vftable **)&this[0xc].seDialogWindow_data.field_0xf8 = &seButton::vftable;
  lVar1 = *(longlong *)&this[0xc].seDialogWindow_data.field_0x3d8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0xc].seDialogWindow_data.field_0x390);
  FUN_14001b890(&this[0xc].seDialogWindow_data.field_0x348);
  seWidget::~seWidget((seWidget *)&this[0xc].seDialogWindow_data.field_0xf8);
  *(seButton_vftable **)&this[0xb].seDialogWindow_data.field_0x3d0 = &seButton::vftable;
  lVar1 = *(longlong *)&this[0xc].seDialogWindow_data.field_0xf0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0xc].seDialogWindow_data.field_0xa8);
  FUN_14001b890(&this[0xc].seDialogWindow_data.field_0x60);
  seWidget::~seWidget((seWidget *)&this[0xb].seDialogWindow_data.field_0x3d0);
  *(seButton_vftable **)&this[0xb].seDialogWindow_data.field_0xe8 = &seButton::vftable;
  lVar1 = *(longlong *)&this[0xb].seDialogWindow_data.field_0x3c8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0xb].seDialogWindow_data.field_0x380);
  FUN_14001b890(&this[0xb].seDialogWindow_data.field_0x338);
  seWidget::~seWidget((seWidget *)&this[0xb].seDialogWindow_data.field_0xe8);
  *(seButton_vftable **)&this[10].seDialogWindow_data.field_0x3c0 = &seButton::vftable;
  lVar1 = *(longlong *)&this[0xb].seDialogWindow_data.field_0xe0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[0xb].seDialogWindow_data.field_0x98);
  FUN_14001b890(&this[0xb].seDialogWindow_data.field_0x50);
  seWidget::~seWidget((seWidget *)&this[10].seDialogWindow_data.field_0x3c0);
  *(seButton_vftable **)&this[10].seDialogWindow_data.field_0xd8 = &seButton::vftable;
  lVar1 = *(longlong *)&this[10].seDialogWindow_data.field_0x3b8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[10].seDialogWindow_data.field_0x370);
  FUN_14001b890(&this[10].seDialogWindow_data.field_0x328);
  seWidget::~seWidget((seWidget *)&this[10].seDialogWindow_data.field_0xd8);
  *(seButton_vftable **)&this[9].seDialogWindow_data.field_0x3b0 = &seButton::vftable;
  lVar1 = *(longlong *)&this[10].seDialogWindow_data.field_0xd0;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[10].seDialogWindow_data.field_0x88);
  FUN_14001b890(&this[10].seDialogWindow_data.field_0x40);
  seWidget::~seWidget((seWidget *)&this[9].seDialogWindow_data.field_0x3b0);
  seLabel::~seLabel((seLabel *)&this[8].seDialogWindow_data.field_0x3b0);
  *(seButton_vftable **)&this[8].seDialogWindow_data.field_0xc8 = &seButton::vftable;
  lVar1 = *(longlong *)&this[8].seDialogWindow_data.field_0x3a8;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[8].seDialogWindow_data.field_0x360);
  FUN_14001b890(&this[8].seDialogWindow_data.field_0x318);
  seWidget::~seWidget((seWidget *)&this[8].seDialogWindow_data.field_0xc8);
  seInput::~seInput((seInput *)&this[7].seDialogWindow_data.field_0x360);
  seLabel::~seLabel((seLabel *)&this[6].seDialogWindow_data.field_0x360);
  *(seButton_vftable **)&this[6].seDialogWindow_data.field_0x78 = &seButton::vftable;
  lVar1 = *(longlong *)&this[6].seDialogWindow_data.field_0x358;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[6].seDialogWindow_data.field_0x310);
  FUN_14001b890(&this[6].seDialogWindow_data.field_0x2c8);
  seWidget::~seWidget((seWidget *)&this[6].seDialogWindow_data.field_0x78);
  seInput::~seInput((seInput *)&this[5].seDialogWindow_data.field_0x310);
  seLabel::~seLabel((seLabel *)&this[4].seDialogWindow_data.field_0x310);
  *(seButton_vftable **)&this[4].seDialogWindow_data.field_0x28 = &seButton::vftable;
  lVar1 = *(longlong *)&this[4].seDialogWindow_data.field_0x308;
  if (lVar1 != 0) {
    thunk_FUN_14014aa00(lVar1,8);
  }
  FUN_14001b7b0(&this[4].seDialogWindow_data.field_0x2c0);
  FUN_14001b890(&this[4].seDialogWindow_data.offset_0x278);
  seWidget::~seWidget((seWidget *)&this[4].seDialogWindow_data.field_0x28);
  seInput::~seInput((seInput *)&this[3].seDialogWindow_data.field_0x2c0);
  seLabel::~seLabel((seLabel *)&this[2].seDialogWindow_data.field_0x2c0);
  seListBox::~seListBox((seListBox *)(this + 1));
  seDialog::~seDialog((seDialog *)&(this->seDialogWindow_data).offset_0x8);
  return;
}



/* 1401fd3f0  seEventFinder::seEventFinder  size=476 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 476 bytes, 100 instrs, 1 branches; callers: 1, callees: 6 */

seEventFinder * __thiscall seEventFinder::seEventFinder(void)

{
  undefined8 *puVar1;
  longlong lVar2;
  
  seDialog::seDialog((seDialog *)&DAT_1408654f0);
  DAT_1408654f0 = &vftable;
  seListBox::seListBox((seListBox *)&DAT_140865ab0);
  seLabel::seLabel((seLabel *)&DAT_140866338);
  seInput::seInput((seInput *)&DAT_1408668f8);
  seButton::seButton((seButton *)&DAT_140866c20);
  seLabel::seLabel((seLabel *)&DAT_140866f08);
  seInput::seInput((seInput *)&DAT_1408674c8);
  seButton::seButton((seButton *)&DAT_1408677f0);
  seLabel::seLabel((seLabel *)&DAT_140867ad8);
  seInput::seInput((seInput *)&DAT_140868098);
  seButton::seButton((seButton *)&DAT_1408683c0);
  seLabel::seLabel((seLabel *)&DAT_1408686a8);
  seButton::seButton((seButton *)&DAT_140868c68);
  seButton::seButton((seButton *)&DAT_140868f50);
  seButton::seButton((seButton *)&DAT_140869238);
  seButton::seButton((seButton *)&DAT_140869520);
  seButton::seButton((seButton *)&DAT_140869808);
  seButton::seButton((seButton *)&DAT_140869af0);
  seTable::seTable((seTable *)&DAT_140869dd8);
  seTable::seTable((seTable *)&DAT_14086a0b8);
  DAT_14086a3a0 = 0;
  DAT_14086a3a8 = 0;
  _DAT_14086a3b0 = 0;
  puVar1 = &DAT_14086a3b8;
  lVar2 = 0x15;
  do {
    *puVar1 = 0;
    puVar1[1] = 0;
    puVar1 = puVar1 + 2;
    lVar2 = lVar2 + -1;
  } while (lVar2 != 0);
  DAT_14086a508 = 0;
  _DAT_14086a510 = 0;
  _DAT_14086a518 = 2000;
  _DAT_14086a51c = 0xc0101;
  _DAT_14086a520 = 0;
  _DAT_14086a528 = 0;
  _DAT_14086a530 = 0;
  _DAT_14086a538 = 0;
  _DAT_14086a540 = 0;
  _DAT_14086a548 = 0;
  _DAT_14086a550 = 0;
  _DAT_14086a560 = 0x3ff0000000000000;
  uRam000000014086a568 = 0x3ff0000000000000;
  _DAT_14086a570 = 0;
  DAT_14086a574 = 1;
  return (seEventFinder *)&DAT_1408654f0;
}



/* 1401fd5f0  FUN_1401fd5f0  size=198 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 198 bytes, 37 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_1401fd5f0(longlong param_1)

{
  longlong lVar1;
  
  *(byte *)(param_1 + 0x3240) = *(byte *)(param_1 + 0x3240) | 0x10;
  *(byte *)(param_1 + 0x3208) = *(byte *)(param_1 + 0x3208) & 0xfb;
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (*(short *)(DAT_1407f2a14 + lVar1 * 2) != 0);
  FUN_140018ff0(param_1 + 0x3800);
  (**(code **)(*(longlong *)(param_1 + 0x3590) + 0x98))(param_1 + 0x3590);
  if (DAT_140da2571 == '\0') {
    DAT_140da2478 = 3;
    DAT_1407f4060 = 0;
    _DAT_1407f4018 =
         (float)(((DAT_1408550c0 - (double)DAT_1407f404c) - (double)DAT_1407f401c) - 1.0);
    _DAT_140da2484 = *(undefined4 *)(param_1 + 0x3b50);
  }
  return;
}



/* 1401fd7b0  FUN_1401fd7b0  size=419 */

/* [analysis] engine; 419 bytes, 110 instrs, 20 branches; callers: 2, callees: 3 */

void FUN_1401fd7b0(longlong param_1)

{
  undefined8 *puVar1;
  int iVar2;
  byte bVar3;
  char *pcVar4;
  byte bVar5;
  undefined8 *puVar6;
  int *piVar7;
  
  if (DAT_1419ef520 == 0) {
LAB_1401fd7eb:
    if (*(int *)(param_1 + 0x1104) != 0) {
      *(int *)(param_1 + 0x1104) = 0;
      FUN_140585360();
    }
  }
  else {
    pcVar4 = *(char **)(DAT_1419ef520 + 0x10);
    if (pcVar4 == (char *)0x0) {
      pcVar4 = (char *)(DAT_1419ef520 + 0x18);
    }
    if (*pcVar4 == '\0') goto LAB_1401fd7eb;
  }
  piVar7 = (int *)(param_1 + 0x1104);
  puVar6 = (undefined8 *)(*(longlong *)(param_1 + 0x10f8) + (longlong)*piVar7 * 0x28);
  if (puVar6 != &DAT_140da2510) {
    puVar1 = puVar6 + 2;
    if (7 < (ulonglong)puVar6[3]) {
      puVar6 = (undefined8 *)*puVar6;
    }
    FUN_140018ff0(&DAT_140da2510,puVar6,*puVar1);
  }
  *(byte *)(param_1 + 0x1c28) = *(byte *)(param_1 + 0x1c28) & 0xfb | -(*piVar7 != 0) & 4U;
  if (*piVar7 == 0) {
    DAT_140da2578 = 0;
  }
  if ((*piVar7 == 4) || (*piVar7 == 5)) {
    *(byte *)(param_1 + 0x1c28) = *(byte *)(param_1 + 0x1c28) & 0xfb;
    DAT_140da2578 = 1;
  }
  (**(code **)(*(longlong *)(param_1 + 0x19e0) + 0x98))(param_1 + 0x19e0);
  iVar2 = *piVar7;
  if ((iVar2 == 3) || (iVar2 == 1)) {
    bVar3 = *(byte *)(param_1 + 0x2748) | 4;
    *(byte *)(param_1 + 0x2748) = bVar3;
    if (iVar2 != 3) goto LAB_1401fd8b8;
  }
  else {
    *(byte *)(param_1 + 0x2748) = *(byte *)(param_1 + 0x2748) & 0xfb;
    bVar3 = *(byte *)(param_1 + 0x2748);
LAB_1401fd8b8:
    if (1 < iVar2 - 4U) {
      bVar5 = 0;
      goto LAB_1401fd8c6;
    }
  }
  bVar5 = 4;
LAB_1401fd8c6:
  *(byte *)(param_1 + 0x29f8) = *(byte *)(param_1 + 0x29f8) & 0xfb | bVar5;
  if ((((bVar3 & 4) == 0) && (DAT_140da247c == 1)) || ((bVar5 == 0 && (DAT_140da247c == 2)))) {
    DAT_140da247c = 0;
    *(byte *)(param_1 + 0x24d8) = *(byte *)(param_1 + 0x24d8) | 4;
    bVar3 = 0;
    if (DAT_140da247c == 1) {
      bVar3 = 4;
    }
    *(byte *)(param_1 + 0x2788) = bVar3 | *(byte *)(param_1 + 0x2788) & 0xfb;
    bVar3 = 0;
    if (DAT_140da247c == 2) {
      bVar3 = 4;
    }
    *(byte *)(param_1 + 0x2a38) = bVar3 | *(byte *)(param_1 + 0x2a38) & 0xfb;
  }
  FUN_1401fd9b0(param_1);
  return;
}



/* 1401fd960  FUN_1401fd960  size=64 */

/* [analysis] engine; 64 bytes, 15 instrs, 2 branches; callers: 0, callees: 1 */

void FUN_1401fd960(longlong param_1,longlong param_2)

{
  longlong lVar1;
  
  lVar1 = -1;
  do {
    lVar1 = lVar1 + 1;
  } while (*(short *)(param_2 + lVar1 * 2) != 0);
  FUN_140018ff0(param_1 + 0x3800);
                    /* WARNING: Could not recover jumptable at 0x0001401fd999. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(*(longlong *)(param_1 + 0x3590) + 0x98))((longlong *)(param_1 + 0x3590));
  return;
}



/* 1401fd9b0  FUN_1401fd9b0  size=576 */

/* [analysis] engine; 576 bytes, 132 instrs, 19 branches; callers: 1, callees: 5 */

void FUN_1401fd9b0(longlong param_1)

{
  uint uVar1;
  longlong lVar2;
  char *pcVar3;
  longlong lVar4;
  longlong lVar5;
  ulonglong uVar6;
  undefined2 *puVar7;
  uint uVar8;
  uint uVar9;
  longlong lVar10;
  float fVar11;
  
  lVar10 = 0x10;
  pcVar3 = &DAT_140e663a8;
  if (DAT_140e663a0 != (char *)0x0) {
    pcVar3 = DAT_140e663a0;
  }
  uVar1 = DAT_140808448;
  if (*(int *)(param_1 + 0x1104) == 5) {
    uVar1 = DAT_140808414;
  }
  if (DAT_140da247c == 1) {
    lVar4 = 8;
  }
  else {
    lVar4 = 4;
    if (DAT_140da247c == 2) {
      lVar4 = 0x10;
    }
  }
  uVar8 = *(uint *)(param_1 + 0x3b50);
  if (*pcVar3 != '\0') {
    lVar10 = 8;
  }
  lVar2 = (longlong)(int)uVar8 * (longlong)(int)uVar8;
  uVar9 = 0x10000;
  if (uVar1 < 0x10000) {
    uVar9 = uVar1;
  }
  lVar5 = lVar4;
  if ((ulonglong)(lVar2 * lVar4) < (ulonglong)(lVar2 * lVar10)) {
    lVar5 = lVar10;
  }
  uVar6 = lVar5 * lVar2;
  if ((((ulonglong)(lVar2 * lVar10) < 0x100000001) && ((ulonglong)(lVar2 * lVar4) < 0x100000001)) &&
     (uVar8 <= uVar9)) {
LAB_1401fdb6d:
    lVar10 = 0;
    puVar7 = &DAT_140682e1c;
  }
  else {
    if ((longlong)uVar6 < 0) {
      fVar11 = (float)(uVar6 >> 1) + (float)(uVar6 >> 1);
    }
    else {
      fVar11 = (float)(longlong)uVar6;
    }
    fVar11 = fVar11 * 2.3283064e-10;
    if (fVar11 < 0.0) {
      fVar11 = (float)FUN_1405eeca0(fVar11);
    }
    else {
      fVar11 = SQRT(fVar11);
    }
    if (fVar11 > 1.0) {
      uVar8 = (uint)((float)(int)uVar8 / fVar11);
      *(uint *)(param_1 + 0x3b50) = uVar8;
    }
    if (uVar9 < uVar8) {
      *(uint *)(param_1 + 0x3b50) = uVar9;
    }
    else if (fVar11 <= 1.0) goto LAB_1401fdb6d;
    FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,
                  L"%s\n%s: %u x %u\n%s: %llu MB",DAT_1407f3d64,DAT_1407f3d74,uVar9,uVar9,
                  DAT_1407f3d7c,0x1000);
    lVar10 = -1;
    puVar7 = (undefined2 *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00);
    do {
      lVar10 = lVar10 + 1;
    } while (puVar7[lVar10] != 0);
  }
  FUN_140018ff0(param_1 + 0x3800,puVar7,lVar10);
  (**(code **)(*(longlong *)(param_1 + 0x3590) + 0x98))(param_1 + 0x3590);
  if (DAT_1419ef520 != 0) {
    pcVar3 = *(char **)(DAT_1419ef520 + 0x10);
    if (pcVar3 == (char *)0x0) {
      pcVar3 = (char *)(DAT_1419ef520 + 0x18);
    }
    if (*pcVar3 != '\0') goto LAB_1401fdbd0;
  }
  if (0x400 < *(int *)(param_1 + 0x3b50)) {
    *(undefined4 *)(param_1 + 0x3b50) = 0x400;
    FUN_140585360();
  }
LAB_1401fdbd0:
  FUN_140361440(param_1 + 0xb80);
  return;
}



/* 1401fdc00  seExportSkyboxDialog::vfunction7  size=351 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 351 bytes, 76 instrs, 12 branches; text: "Attempt to change read-only variable
   %s "; callers: 0, callees: 4 */

void __thiscall seExportSkyboxDialog::vfunction7(seExportSkyboxDialog *this)

{
  undefined1 uVar1;
  undefined4 uVar2;
  char cVar3;
  longlong lVar4;
  longlong *plVar5;
  
  cVar3 = (*this->vftablePtr->vfunction9)(this);
  if (cVar3 != '\0') {
    (*(code *)(this->seDialogWindow_data).offset_0x8[0x16])(&(this->seDialogWindow_data).offset_0x8)
    ;
    FUN_14032ab30(&DAT_140e63d90,*(undefined4 *)&this[10].seDialogWindow_data.field_0x1cc);
    FUN_14032a790(&DAT_140e63d90,*(undefined4 *)&this[10].seDialogWindow_data.field_0x1d0);
    uVar2 = *(undefined4 *)&this[10].seDialogWindow_data.field_0x1d4;
    if ((DAT_140e64428 & 1) == 0) {
      if (DAT_140e643a0 == (undefined4 *)0x0) {
        DAT_140e643a8 = uVar2;
      }
      else {
        *DAT_140e643a0 = uVar2;
      }
      if (DAT_14075e8a8 != '\0') {
        _DAT_140e643c0 = uVar2;
        _DAT_140e643d8 = uVar2;
        _DAT_140e643f0 = uVar2;
        _DAT_140e64408 = uVar2;
      }
    }
    else {
      lVar4 = FUN_1405e85cc(&DAT_140e64380,0,&seTemplateVariable<int>::RTTI_Type_Descriptor,
                            &seVariable::RTTI_Type_Descriptor,0);
      plVar5 = (longlong *)(lVar4 + 0x30);
      if (0xf < *(ulonglong *)(lVar4 + 0x48)) {
        plVar5 = (longlong *)*plVar5;
      }
      FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar5);
    }
    uVar1 = this[10].seDialogWindow_data.field_0x1d8;
    if ((DAT_140e655d0 & 1) != 0) {
      lVar4 = FUN_1405e85cc(&DAT_140e65560,0,&seTemplateVariable<bool>::RTTI_Type_Descriptor,
                            &seVariable::RTTI_Type_Descriptor,0);
      plVar5 = (longlong *)(lVar4 + 0x30);
      if (0xf < *(ulonglong *)(lVar4 + 0x48)) {
        plVar5 = (longlong *)*plVar5;
      }
      FUN_14029dfe0("Attempt to change read-only variable %s\n",plVar5);
      return;
    }
    if (DAT_140e65570 == (undefined1 *)0x0) {
      DAT_140e65578 = uVar1;
    }
    else {
      *DAT_140e65570 = uVar1;
    }
    if (DAT_14075e8a8 != '\0') {
      DAT_140e65588 = uVar1;
      DAT_140e65598 = uVar1;
      DAT_140e655a8 = uVar1;
      DAT_140e655b8 = uVar1;
    }
  }
  return;
}



/* 1401fdd70  seExportSkyboxDialog::vfunction6  size=46 */

/* [analysis] engine; 46 bytes, 14 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seExportSkyboxDialog::vfunction6(seExportSkyboxDialog *this)

{
  char cVar1;
  
  cVar1 = (*this->vftablePtr->vfunction9)(this);
  if (cVar1 == '\0') {
    (*(code *)(this->seDialogWindow_data).offset_0x8[0x15])(&(this->seDialogWindow_data).offset_0x8)
    ;
    DAT_140850628 = this;
  }
  return;
}



/* 1401fddb0  FUN_1401fddb0  size=1335 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 1335 bytes, 303 instrs, 54 branches; text: "Failed to set up stereoscopic mode
   " "Failed to set up projection mode "; callers: 1, callees: 20 */

void FUN_1401fddb0(void)

{
  char cVar1;
  int *piVar2;
  int *piVar3;
  undefined4 *puVar4;
  undefined1 *puVar5;
  int *piVar6;
  int iVar7;
  int iVar8;
  
  FUN_140018ff0(&DAT_140875a80,&DAT_140682e1c,0);
  (**(code **)(DAT_140875810 + 0x98))(&DAT_140875810);
  FUN_140361440(&DAT_140872e00);
  piVar2 = &DAT_140e63ee8;
  if (DAT_140e63ee0 != (int *)0x0) {
    piVar2 = DAT_140e63ee0;
  }
  _DAT_140875dd4 = *piVar2;
  piVar2 = &DAT_140e64018;
  if (DAT_140e64010 != (int *)0x0) {
    piVar2 = DAT_140e64010;
  }
  _DAT_140875dd8 = *piVar2;
  puVar4 = &DAT_140e643a8;
  if (DAT_140e643a0 != (undefined4 *)0x0) {
    puVar4 = DAT_140e643a0;
  }
  _DAT_140875ddc = *puVar4;
  puVar5 = &DAT_140e65578;
  if (DAT_140e65570 != (undefined1 *)0x0) {
    puVar5 = DAT_140e65570;
  }
  piVar2 = (int *)0x0;
  DAT_140875de0 = *puVar5;
  if (DAT_140e64270 == (int *)0x0) {
    piVar6 = &DAT_140e64278;
    piVar3 = (int *)0x0;
  }
  else {
    piVar3 = DAT_140e64270;
    piVar6 = DAT_140e64270;
  }
  if (*piVar6 == 0) {
LAB_1401fded3:
    piVar3 = &DAT_140e64018;
    if (DAT_140e64010 != (int *)0x0) {
      piVar3 = DAT_140e64010;
    }
    if (*piVar3 != 0) {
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
      piVar3 = &DAT_140e63ee8;
      if (DAT_140e63ee0 != (int *)0x0) {
        piVar3 = DAT_140e63ee0;
      }
      iVar8 = *piVar3;
      if (((iVar8 == 1) || (iVar8 == 2)) || (iVar8 == 3)) {
        _DAT_140e672d4 = DAT_140e672d0;
        _DAT_140e672dc = DAT_140e672d8;
      }
      cVar1 = FUN_140328cb0(&DAT_140e63d90,0);
      if (cVar1 == '\0') {
        FUN_14029dca0("Failed to set up stereoscopic mode\n");
        FUN_14032a790(&DAT_140e63d90,0);
      }
      else {
        FUN_140372940(&DAT_140eac970,1);
        FUN_14018ddc0();
        FUN_140193c30();
      }
    }
  }
  else {
    if (piVar3 == (int *)0x0) {
      iVar8 = DAT_140e64278;
    }
    else {
      iVar8 = *piVar3;
    }
    if (DAT_140e64010 == (int *)0x0) {
      iVar7 = DAT_140e64018;
    }
    else {
      iVar7 = *DAT_140e64010;
    }
    if (iVar8 != iVar7) goto LAB_1401fded3;
  }
  if (DAT_140e64270 == (int *)0x0) {
    piVar3 = &DAT_140e64278;
    piVar6 = (int *)0x0;
  }
  else {
    piVar3 = DAT_140e64270;
    piVar6 = DAT_140e64270;
  }
  if (*piVar3 != 0) {
    if (piVar6 == (int *)0x0) {
      iVar8 = DAT_140e64278;
    }
    else {
      iVar8 = *piVar6;
    }
    if (DAT_140e64010 == (int *)0x0) {
      iVar7 = DAT_140e64018;
    }
    else {
      iVar7 = *DAT_140e64010;
    }
    if (iVar8 == iVar7) goto LAB_1401fe287;
  }
  piVar3 = &DAT_140e63ee8;
  if (DAT_140e63ee0 != (int *)0x0) {
    piVar3 = DAT_140e63ee0;
  }
  if (*piVar3 == 1) goto LAB_1401fe287;
  if (DAT_140e64010 == (int *)0x0) {
    piVar3 = &DAT_140e64018;
  }
  else {
    piVar3 = DAT_140e64010;
    piVar2 = DAT_140e64010;
  }
  if (*piVar3 == 0) {
    FUN_140322de0();
  }
  else {
    piVar3 = &DAT_140e64278;
    if (DAT_140e64270 != (int *)0x0) {
      piVar3 = DAT_140e64270;
    }
    if (*piVar3 != 0) {
      iVar8 = DAT_140e64278;
      if (piVar6 != (int *)0x0) {
        iVar8 = *piVar6;
      }
      iVar7 = DAT_140e64018;
      if (DAT_140e64010 != (int *)0x0) {
        iVar7 = *DAT_140e64010;
      }
      if (iVar8 == iVar7) goto LAB_1401fe1a2;
    }
    piVar3 = &DAT_140e64018;
    if (piVar2 != (int *)0x0) {
      piVar3 = piVar2;
    }
    if (*piVar3 != 0) {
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
      piVar2 = &DAT_140e63ee8;
      if (DAT_140e63ee0 != (int *)0x0) {
        piVar2 = DAT_140e63ee0;
      }
      iVar8 = *piVar2;
      if (((iVar8 == 1) || (iVar8 == 2)) || (iVar8 == 3)) {
        _DAT_140e672d4 = DAT_140e672d0;
        _DAT_140e672dc = DAT_140e672d8;
      }
      cVar1 = FUN_140328cb0(&DAT_140e63d90,0);
      if (cVar1 == '\0') {
        FUN_14029dca0("Failed to set up stereoscopic mode\n");
        FUN_14032a790(&DAT_140e63d90,0);
      }
      else {
        FUN_140372940(&DAT_140eac970,1);
        FUN_14018ddc0();
        FUN_140193c30();
      }
    }
  }
LAB_1401fe1a2:
  FUN_14004a210(&DAT_140e63ec0,1);
  if ((DAT_140e69a88 & 1) != 0) {
    FUN_1403060e0(&DAT_140e67c50);
  }
  if ((DAT_140e6b8c8 & 1) != 0) {
    FUN_1403060e0(&DAT_140e69a90);
  }
  if (DAT_140e65add != '\0') {
    FUN_140300ee0(&DAT_140e6cf38);
    DAT_140e65add = '\0';
  }
  DAT_140e65ad0 = 6;
  _DAT_140e65ad8 = 0;
  piVar2 = &DAT_140e63ee8;
  if (DAT_140e63ee0 != (int *)0x0) {
    piVar2 = DAT_140e63ee0;
  }
  iVar8 = *piVar2;
  if (((iVar8 == 1) || (iVar8 == 2)) || (iVar8 == 3)) {
    _DAT_140e672d4 = DAT_140e672d0;
    _DAT_140e672dc = DAT_140e672d8;
  }
  cVar1 = FUN_140328cb0(&DAT_140e63d90,0);
  if (cVar1 == '\0') {
    FUN_14029dca0("Failed to set up projection mode\n");
    FUN_14032ab30(&DAT_140e63d90,0);
  }
  else {
    FUN_1403758a0(&DAT_140eac970);
    FUN_14018ddc0();
    FUN_140193c30();
  }
LAB_1401fe287:
  FUN_140032530(&DAT_140e64380,0);
  FUN_140032670(&DAT_140e64380);
  FUN_14001f080(&DAT_140e65560,1);
  FUN_14001f1c0(&DAT_140e65560);
                    /* WARNING: Could not recover jumptable at 0x0001401fe2e3. Too many branches */
                    /* WARNING: Treating indirect jump as call */
  (**(code **)(DAT_140872280 + 0x28))(&DAT_140872280);
  return;
}



/* 1401fe2f0  seExportSkyboxDialog::vfunction5  size=34 */

/* [analysis] engine; 34 bytes, 7 instrs, 0 branches; callers: 0, callees: 2 */

void __thiscall seExportSkyboxDialog::vfunction5(void)

{
  FUN_140032530(&DAT_140e64380,0);
  FUN_140032670(&DAT_140e64380);
  return;
}



/* 1401fe320  FUN_1401fe320  size=902 */

/* [analysis] engine; 902 bytes, 187 instrs, 16 branches; text: "dds cubemap"; callers: 1, callees:
   2 */

void FUN_1401fe320(longlong param_1)

{
  longlong *plVar1;
  char *pcVar2;
  wchar_t *pwVar3;
  undefined8 *puVar4;
  longlong lVar5;
  longlong lVar6;
  
  if (DAT_1419ef520 != 0) {
    pcVar2 = *(char **)(DAT_1419ef520 + 0x10);
    if (pcVar2 == (char *)0x0) {
      pcVar2 = (char *)(DAT_1419ef520 + 0x18);
    }
    if (*pcVar2 != '\0') {
      lVar5 = -1;
      lVar6 = -1;
      do {
        lVar6 = lVar6 + 1;
      } while ((&DAT_14068a390)[lVar6] != 0);
      plVar1 = (longlong *)(param_1 + 0x10f8);
      FUN_140018ff0(*plVar1);
      lVar6 = -1;
      do {
        lVar6 = lVar6 + 1;
      } while ((&DAT_14068a398)[lVar6] != 0);
      FUN_140018ff0(*plVar1 + 0x28);
      lVar6 = -1;
      do {
        lVar6 = lVar6 + 1;
      } while ((&DAT_14068a3a0)[lVar6] != 0);
      FUN_140018ff0(*plVar1 + 0x50);
      lVar6 = -1;
      do {
        lVar6 = lVar6 + 1;
      } while ((&DAT_14068a3a8)[lVar6] != 0);
      FUN_140018ff0(*plVar1 + 0x78);
      lVar6 = -1;
      do {
        lVar6 = lVar6 + 1;
      } while ((&DAT_14068a3b0)[lVar6] != 0);
      FUN_140018ff0(*plVar1 + 0xa0);
      pwVar3 = L"dds cubemap";
      do {
        lVar5 = lVar5 + 1;
      } while (L"dds cubemap"[lVar5] != L'\0');
      goto LAB_1401fe68a;
    }
  }
  lVar5 = -1;
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while ((&DAT_14068a390)[lVar6] != 0);
  plVar1 = (longlong *)(param_1 + 0x10f8);
  FUN_140018ff0(*plVar1);
  puVar4 = &DAT_1419ef4c0;
  if (7 < DAT_1419ef4d8) {
    puVar4 = DAT_1419ef4c0;
  }
  FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,&DAT_14068a3e8,&DAT_14068a398
                ,puVar4);
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar6 * 2) != 0);
  FUN_140018ff0(*plVar1 + 0x28);
  puVar4 = &DAT_1419ef4c0;
  if (7 < DAT_1419ef4d8) {
    puVar4 = DAT_1419ef4c0;
  }
  FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,&DAT_14068a3e8,&DAT_14068a3a0
                ,puVar4);
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar6 * 2) != 0);
  FUN_140018ff0(*plVar1 + 0x50);
  puVar4 = &DAT_1419ef4c0;
  if (7 < DAT_1419ef4d8) {
    puVar4 = DAT_1419ef4c0;
  }
  FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,&DAT_14068a3e8,&DAT_14068a3a8
                ,puVar4);
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar6 * 2) != 0);
  FUN_140018ff0(*plVar1 + 0x78);
  puVar4 = &DAT_1419ef4c0;
  if (7 < DAT_1419ef4d8) {
    puVar4 = DAT_1419ef4c0;
  }
  FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,&DAT_14068a3e8,&DAT_14068a3b0
                ,puVar4);
  lVar6 = -1;
  do {
    lVar6 = lVar6 + 1;
  } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar6 * 2) != 0);
  FUN_140018ff0(*plVar1 + 0xa0);
  puVar4 = &DAT_1419ef4c0;
  if (7 < DAT_1419ef4d8) {
    puVar4 = DAT_1419ef4c0;
  }
  FUN_140025860(*(longlong *)ThreadLocalStoragePointer + 0x2a00,0x2800,&DAT_14068a3e8,L"dds cubemap"
                ,puVar4);
  pwVar3 = (wchar_t *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00);
  do {
    lVar5 = lVar5 + 1;
  } while (pwVar3[lVar5] != L'\0');
LAB_1401fe68a:
  FUN_140018ff0(*(longlong *)(param_1 + 0x10f8) + 200,pwVar3,lVar5);
  return;
}



/* 1401fe6b0  seExportSkyboxDialog::scalar_deleting_destructor  size=2151 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* [analysis] engine; 2151 bytes, 409 instrs, 23 branches; api: FUN_14014aa00; text: "Resolution
   edit" "Status"; callers: 0, callees: 20 */

void __thiscall seExportSkyboxDialog::scalar_deleting_destructor(seExportSkyboxDialog *this)

{
  undefined ***pppuVar1;
  longlong *plVar2;
  seExportSkyboxDialog *psVar3;
  undefined1 *puVar4;
  byte *pbVar5;
  int iVar6;
  undefined8 *puVar7;
  undefined8 *puVar8;
  int iVar9;
  longlong lVar10;
  undefined4 uVar11;
  float fVar12;
  float fVar13;
  undefined1 auStackY_a8 [32];
  longlong local_60 [9];
  
  local_60[4] = DAT_140759980 ^ (ulonglong)auStackY_a8;
  pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>::
  seContainer<seDialog,void_(__cdecl_seDialog::*)(void)___ptr64>_Constructor_or_Destructor
            ((longlong *)pppuVar1,0x140eae960,0,0,0x43af0000,0x43c80000,(longlong *)&DAT_1407f1f3c,0
            );
  DAT_14075f6c8 = 0x3f000000;
  fVar13 = *(float *)&(this->seDialogWindow_data).field_0xd0 * 0.5;
  DAT_14075f6cc = 0x41f00000;
  DAT_14075f6d0 = fVar13;
  FUN_140351bb0(this + 1,pppuVar1,0,0);
  uVar11 = DAT_140eaf574;
  psVar3 = this + 2;
  if (*(longlong *)&this[2].seDialogWindow_data.field_0xe0 == 0) {
    *(undefined ****)&this[2].seDialogWindow_data.field_0xe0 = pppuVar1;
    FUN_140362120(psVar3);
    *(float *)&this[2].seDialogWindow_data.field_0x1a8 =
         fVar13 + *(float *)&(this->seDialogWindow_data).field_0xe8;
    *(float *)&this[2].seDialogWindow_data.field_0x1ac =
         *(float *)&(this->seDialogWindow_data).field_0xec + 0.0;
    *(float *)&this[2].seDialogWindow_data.offset_0x1b0 = fVar13;
    *(undefined4 *)((longlong)&this[2].seDialogWindow_data.offset_0x1b0 + 4) = uVar11;
  }
  puVar4 = &this[2].seDialogWindow_data.field_0x314;
  *(uint *)puVar4 = *(uint *)puVar4 & 0xfffffff8;
  *(undefined1 **)&this[2].seDialogWindow_data.field_0x2a0 =
       &this[10].seDialogWindow_data.field_0x1c8;
  if (DAT_140eaf148 != psVar3) {
    FUN_140361440(psVar3);
  }
  FUN_1403629f0(psVar3,L"Resolution edit");
  this[2].seDialogWindow_data.field_0x312 = 0x1b;
  lVar10 = this[2].seDialogWindow_data.offset_0x278;
  if (lVar10 != 0) {
    thunk_FUN_14014aa00(lVar10,8);
  }
  puVar7 = operator_new(0x18);
                    /* inlined destructor:
                       seContainer<seExportSkyboxDialog,void_(__cdecl_seExportSkyboxDialog::*)(void)___ptr64>::~seContainer<seExportSkyboxDialog,void_(__cdecl_seExportSkyboxDialog::*)(void)___ptr64>
                        */
  *puVar7 = &seContainer<seExportSkyboxDialog,void_(__cdecl_seExportSkyboxDialog::*)(void)___ptr64>
             ::vftable;
  puVar7[1] = this;
  puVar7[2] = FUN_1401fd9b0;
  this[2].seDialogWindow_data.offset_0x278 = puVar7;
  fVar13 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       ((fVar13 + 20.0) * 1.25 - fVar13) + fVar13 +
       *(float *)&(this->seDialogWindow_data).field_0xec;
  FUN_140352df0(&this[2].seDialogWindow_data.field_0x320,&(this->seDialogWindow_data).offset_0x8,
                &DAT_1407f2964,6);
  *(undefined4 *)&this[2].seDialogWindow_data.field_0x57c = 0;
  iVar9 = 0;
  if (0 < *(int *)&this[2].seDialogWindow_data.field_0x578) {
    lVar10 = 0;
    do {
      puVar7 = (undefined8 *)(*(longlong *)&this[2].seDialogWindow_data.field_0x570 + lVar10);
      plVar2 = puVar7 + 2;
      if (7 < (ulonglong)puVar7[3]) {
        puVar7 = (undefined8 *)*puVar7;
      }
      puVar8 = &DAT_140da2510;
      if (7 < DAT_140da2528) {
        puVar8 = DAT_140da2510;
      }
      if (DAT_140da2520 == *plVar2) {
        if (DAT_140da2520 != 0) {
          iVar6 = FUN_14001eda0(puVar8,puVar7);
          if (iVar6 != 0) goto LAB_1401fe93b;
        }
        *(int *)&this[2].seDialogWindow_data.field_0x57c = iVar9;
      }
LAB_1401fe93b:
      iVar9 = iVar9 + 1;
      lVar10 = lVar10 + 0x28;
    } while (iVar9 < *(int *)&this[2].seDialogWindow_data.field_0x578);
  }
  lVar10 = *(longlong *)&this[2].seDialogWindow_data.field_0x470;
  if (lVar10 != 0) {
    thunk_FUN_14014aa00(lVar10,8);
  }
  puVar7 = operator_new(0x18);
  *puVar7 = &seContainer<seExportSkyboxDialog,void_(__cdecl_seExportSkyboxDialog::*)(void)___ptr64>
             ::vftable;
  puVar7[1] = this;
  puVar7[2] = FUN_1401fd7b0;
  *(undefined8 **)&this[2].seDialogWindow_data.field_0x470 = puVar7;
  FUN_1401fe320(this);
  fVar13 = *(float *)&(this->seDialogWindow_data).field_0xe4;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       ((fVar13 + 20.0) * 0.1 - fVar13) + fVar13 + *(float *)&(this->seDialogWindow_data).field_0xec
  ;
  puVar4 = &this[4].seDialogWindow_data.field_0x28;
  if (*(longlong *)&this[4].seDialogWindow_data.field_0x110 == 0) {
    pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[4].seDialogWindow_data.field_0x110 = pppuVar1;
    FUN_140362500(pppuVar1,puVar4);
  }
  FUN_1403492f0(puVar4,&DAT_1407f32e4,0);
  this[4].seDialogWindow_data.field_0x2b0 = this[4].seDialogWindow_data.field_0x2b0 & 0xde | 2;
  *(undefined **)&this[4].seDialogWindow_data.field_0x2a8 = &DAT_140e65658;
  FUN_140348f70(puVar4);
  if (*(longlong *)&this[7].seDialogWindow_data.field_0x300 == 0) {
    pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[7].seDialogWindow_data.field_0x300 = pppuVar1;
    FUN_140362500(pppuVar1,&this[7].seDialogWindow_data.field_0x218);
  }
  FUN_1403492f0(&this[7].seDialogWindow_data.field_0x218,&DAT_1407f29ec,&DAT_140da2576);
  lVar10._0_1_ = this[7].seDialogWindow_data.offset_0x5b0;
  lVar10._1_1_ = this[7].seDialogWindow_data.offset_0x5b1;
  lVar10._2_6_ = *(undefined6 *)&this[7].seDialogWindow_data.field_0x5b2;
  if (lVar10 == 0) {
    pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[7].seDialogWindow_data.offset_0x5b0 = pppuVar1;
    FUN_140362500(pppuVar1,&this[7].seDialogWindow_data.field_0x4c8);
  }
  FUN_1403492f0(&this[7].seDialogWindow_data.field_0x4c8,&DAT_1407f3004,&DAT_140da2577);
  if (*(longlong *)&this[4].seDialogWindow_data.field_0x3c0 == 0) {
    pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[4].seDialogWindow_data.field_0x3c0 = pppuVar1;
    FUN_140362500(pppuVar1,&this[4].seDialogWindow_data.field_0x2d8);
  }
  FUN_1403492f0(&this[4].seDialogWindow_data.field_0x2d8,&DAT_1407f295c,&DAT_140da2578);
  lVar10 = *(longlong *)&this[4].seDialogWindow_data.field_0x530;
  if (lVar10 != 0) {
    thunk_FUN_14014aa00(lVar10,8);
  }
  puVar7 = operator_new(0x18);
  *puVar7 = &seContainer<seExportSkyboxDialog,void_(__cdecl_seExportSkyboxDialog::*)(void)___ptr64>
             ::vftable;
  puVar7[1] = this;
  puVar7[2] = FUN_1401fd7b0;
  *(undefined8 **)&this[4].seDialogWindow_data.field_0x530 = puVar7;
  FUN_14034fd80(&this[4].seDialogWindow_data.field_0x588,&(this->seDialogWindow_data).offset_0x8,
                &DAT_1407f29c4);
  fVar12 = *(float *)&(this->seDialogWindow_data).field_0xd4 + 20.0;
  *(float *)&(this->seDialogWindow_data).field_0xd4 = fVar12;
  fVar13 = *(float *)&(this->seDialogWindow_data).field_0xd8 + 0.0;
  *(float *)&(this->seDialogWindow_data).field_0xd8 = fVar13;
  *(float *)&(this->seDialogWindow_data).field_0xe8 =
       fVar12 + *(float *)&(this->seDialogWindow_data).field_0x1b8;
  *(float *)&(this->seDialogWindow_data).field_0xd0 =
       (*(float *)&(this->seDialogWindow_data).field_0x1c0 - fVar12) - fVar13;
  if (*(longlong *)&this[6].seDialogWindow_data.field_0xb0 == 0) {
    pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[6].seDialogWindow_data.field_0xb0 = pppuVar1;
    FUN_140362500(pppuVar1,&this[5].seDialogWindow_data.field_0x588);
  }
  FUN_1403492f0(&this[5].seDialogWindow_data.field_0x588,&DAT_1407f29cc,0);
  pbVar5 = &this[6].seDialogWindow_data.offset_0x250;
  *pbVar5 = *pbVar5 | 0xc;
  FUN_1400322e0(&this[6].seDialogWindow_data.field_0x220,this);
  if (*(longlong *)&this[6].seDialogWindow_data.field_0x360 == 0) {
    pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[6].seDialogWindow_data.field_0x360 = pppuVar1;
    FUN_140362500(pppuVar1,&this[6].seDialogWindow_data.offset_0x278);
  }
  FUN_1403492f0(&this[6].seDialogWindow_data.offset_0x278,&DAT_1407f29d4,0);
  puVar4 = &this[6].seDialogWindow_data.field_0x500;
  *puVar4 = *puVar4 | 8;
  FUN_1400322e0(&this[6].seDialogWindow_data.field_0x4d0,this);
  if (*(longlong *)&this[7].seDialogWindow_data.field_0x50 == 0) {
    pppuVar1 = &(this->seDialogWindow_data).offset_0x8;
    *(undefined ****)&this[7].seDialogWindow_data.field_0x50 = pppuVar1;
    FUN_140362500(pppuVar1,&this[6].seDialogWindow_data.field_0x528);
  }
  FUN_1403492f0(&this[6].seDialogWindow_data.field_0x528,&DAT_1407f29dc,0);
  puVar4 = &this[7].seDialogWindow_data.field_0x1f0;
  *puVar4 = *puVar4 | 8;
  FUN_1400322e0(&this[7].seDialogWindow_data.field_0x1c0,this);
  fVar12 = *(float *)&(this->seDialogWindow_data).field_0xd4 - 20.0;
  *(float *)&(this->seDialogWindow_data).field_0xd4 = fVar12;
  fVar13 = *(float *)&(this->seDialogWindow_data).field_0xd8 + 0.0;
  *(float *)&(this->seDialogWindow_data).field_0xd8 = fVar13;
  *(float *)&(this->seDialogWindow_data).field_0xe8 =
       fVar12 + *(float *)&(this->seDialogWindow_data).field_0x1b8;
  *(float *)&(this->seDialogWindow_data).field_0xd0 =
       (*(float *)&(this->seDialogWindow_data).field_0x1c0 - fVar12) - fVar13;
  local_60[0] = 0;
  local_60[1] = 0;
  local_60[2] = 0;
  local_60[3] = 0;
  FUN_14001f2d0(local_60,L"Status");
  FUN_140352050(&this[9].seDialogWindow_data.field_0x1c8,&(this->seDialogWindow_data).offset_0x8,
                0x40a00000,0);
  if (7 < (ulonglong)local_60[3]) {
    if (0xfff < local_60[3] * 2 + 2U) {
      if (0x1f < (local_60[0] - *(longlong *)(local_60[0] + -8)) - 8U) {
                    /* WARNING: Subroutine does not return */
        _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
      }
    }
    thunk_FUN_14014aa00();
  }
  this[9].seDialogWindow_data.field_0x49c = this[9].seDialogWindow_data.field_0x49c & 0xef | 8;
  this[9].seDialogWindow_data.field_0x406 = 0x11;
  *(float *)&(this->seDialogWindow_data).field_0xec =
       *(float *)&(this->seDialogWindow_data).field_0xe4 + 60.0 +
       *(float *)&(this->seDialogWindow_data).field_0xec;
  FUN_140351980(&this[8].seDialogWindow_data.field_0x1b8,&(this->seDialogWindow_data).offset_0x8,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 270.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0);
  lVar10 = *(longlong *)&this[8].seDialogWindow_data.field_0x310;
  if (lVar10 != 0) {
    thunk_FUN_14014aa00(lVar10,8);
  }
  puVar7 = operator_new(0x18);
  *puVar7 = &seContainer<seExportSkyboxDialog,void_(__cdecl_seExportSkyboxDialog::*)(void)___ptr64>
             ::vftable;
  puVar7[1] = this;
  puVar7[2] = FUN_1401fd5f0;
  *(undefined8 **)&this[8].seDialogWindow_data.field_0x310 = puVar7;
  FUN_140351980(&this[8].seDialogWindow_data.field_0x4a0,&(this->seDialogWindow_data).offset_0x8,
                *(float *)&(this->seDialogWindow_data).field_0x1c0 - 140.0,
                *(float *)&(this->seDialogWindow_data).field_0x1c4 - 40.0);
  lVar10 = *(longlong *)&this[9].seDialogWindow_data.field_0x38;
  if (lVar10 != 0) {
    thunk_FUN_14014aa00(lVar10,8);
  }
  puVar7 = operator_new(0x18);
  *puVar7 = &seContainer<seExportSkyboxDialog,void_(__cdecl_seExportSkyboxDialog::*)(void)___ptr64>
             ::vftable;
  puVar7[1] = this;
  puVar7[2] = &LAB_140032288;
  *(undefined8 **)&this[9].seDialogWindow_data.field_0x38 = puVar7;
  FUN_1401fd7b0(this);
  return;
}



/* 1401fef20  seExportPlanetTexturesDialog::vfunction6  size=46 */

/* [analysis] engine; 46 bytes, 14 instrs, 1 branches; callers: 0, callees: 0 */

void __thiscall seExportPlanetTexturesDialog::vfunction6(seExportPlanetTexturesDialog *this)

{
  char cVar1;
  
  cVar1 = (*this->vftablePtr->vfunction9)(this);
  if (cVar1 == '\0') {
    (*(code *)(this->seDialogWindow_data).offset_0x8[0x15])(&(this->seDialogWindow_data).offset_0x8)
    ;
    DAT_140850628 = this;
  }
  return;
}



/* 1401fef60  FUN_1401fef60  size=937 */

/* WARNING: Function: __security_check_cookie replaced with injection: security_check_cookie */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] engine; 937 bytes, 208 instrs, 21 branches; api: FUN_14014aa00; callers: 2, callees: 7
    */

undefined8 FUN_1401fef60(undefined8 param_1,longlong param_2,int param_3)

{
  undefined8 *puVar1;
  byte bVar2;
  undefined8 uVar3;
  byte bVar4;
  byte bVar5;
  longlong lVar6;
  undefined1 auStackY_68 [32];
  longlong local_30 [5];
  
  local_30[4] = DAT_140759980 ^ (ulonglong)auStackY_68;
  if (((param_2 != 0) && (-1 < param_3)) && (param_3 < *(int *)(param_2 + 0xa8))) {
    _DAT_140871148 = (longlong)param_3 * 0x37a0 + *(longlong *)(param_2 + 0xe0);
    if (*(int *)(_DAT_140871148 + 0x20) - 3U < 7) {
      bVar2 = 0;
      if (*(char *)(_DAT_140871148 + 0x11b8) != '\0') {
        bVar2 = 4;
      }
      DAT_14086e9c8 = DAT_14086e9c8 & 0xfb | bVar2;
      bVar5 = 0;
      if (1 < *(byte *)(_DAT_140871148 + 0x11b8)) {
        bVar5 = 4;
      }
      DAT_14086ec78 = DAT_14086ec78 & 0xfb | bVar5;
      bVar4 = 0;
      if (2 < *(byte *)(_DAT_140871148 + 0x11b8)) {
        bVar4 = 4;
      }
      DAT_14086ef28 = DAT_14086ef28 & 0xfb | bVar4;
      DAT_14086ea08 = DAT_14086ea08 & 0xfb | bVar2;
      DAT_14086ecb8 = DAT_14086ecb8 & 0xfb | bVar5;
      DAT_14086ef68 = DAT_14086ef68 & 0xfb | bVar4;
      if ((*(int *)(_DAT_140871148 + 0x1e8) == 3) || (*(int *)(_DAT_140871148 + 0x1e8) == 2)) {
        bVar2 = 4;
      }
      else {
        bVar2 = 0;
      }
      DAT_14086fa48 = DAT_14086fa48 & 0xfb | bVar2;
      DAT_14086fa88 = DAT_14086fa88 & 0xfb | bVar2;
      if (((*(uint *)(_DAT_140871148 + 0x1194) & 0x100) == 0) &&
         ((*(uint *)(_DAT_140871148 + 0x1198) & 0x100) == 0)) {
        bVar2 = 0;
      }
      else {
        bVar2 = 4;
      }
      bVar2 = DAT_14086fcf8 & 0xfb | bVar2;
      DAT_14086fcf8 = bVar2;
      for (puVar1 = *(undefined8 **)(_DAT_140871148 + 0x11a0); puVar1 != (undefined8 *)0x0;
          puVar1 = (undefined8 *)*puVar1) {
        if (((*(uint *)((longlong)puVar1 + 0xfb4) & 0x100) != 0) ||
           ((*(uint *)(puVar1 + 0x1f7) & 0x100) != 0)) {
          bVar2 = bVar2 | 4;
          DAT_14086fcf8 = bVar2;
        }
      }
      DAT_14086fd38 = DAT_14086fd38 ^ (DAT_14086fd38 ^ bVar2) & 4;
      bVar2 = 0;
      if (*(int *)(_DAT_140871148 + 0x1e8) == 3) {
        bVar2 = 4;
      }
      DAT_140870508 = DAT_140870508 & 0xfb | bVar2;
      DAT_140870548 = DAT_140870548 & 0xfb | bVar2;
      uVar3 = FUN_140516d90(param_2,local_30);
      FUN_14001cba0(&DAT_1408707e0,uVar3);
      if (7 < (ulonglong)local_30[3]) {
        if ((0xfff < local_30[3] * 2 + 2U) &&
           (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      (**(code **)(DAT_140870570 + 0x98))(&DAT_140870570);
      _DAT_14086d610 = DAT_140871158;
      FUN_14002aa30(*(longlong *)ThreadLocalStoragePointer + 0x2a00,&DAT_1406bd48c);
      lVar6 = -1;
      local_30[0] = 0;
      local_30[1] = 0;
      local_30[2] = 0;
      local_30[3] = 0;
      do {
        lVar6 = lVar6 + 1;
      } while (*(short *)(*(longlong *)ThreadLocalStoragePointer + 0x2a00 + lVar6 * 2) != 0);
      FUN_14001f2d0(local_30);
      FUN_14001cba0(&DAT_14086d618,local_30);
      if (7 < (ulonglong)local_30[3]) {
        if ((0xfff < local_30[3] * 2 + 2U) &&
           (0x1f < (local_30[0] - *(longlong *)(local_30[0] + -8)) - 8U)) {
                    /* WARNING: Subroutine does not return */
          _invoke_watson((wchar_t *)0x0,(wchar_t *)0x0,(wchar_t *)0x0,0,0);
        }
        thunk_FUN_14014aa00();
      }
      (**(code **)(DAT_14086d360 + 0x98))(&DAT_14086d360);
      FUN_1402018e0(&DAT_14086bcc0);
      DAT_14087227a = 1;
      (**(code **)(DAT_14086bcc0 + 0x28))(&DAT_14086bcc0);
      return 1;
    }
  }
  return 0;
}



/* 1401ff320  FUN_1401ff320  size=699 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 699 bytes, 131 instrs, 7 branches; resolves: Glow; text: "Height"
   "Norm" "Diff" "Glow"; callers: 0, callees: 4 */

void FUN_1401ff320(undefined8 param_1,float param_2,float param_3,char param_4)

{
  char cVar1;
  char *pcVar2;
  longlong lVar3;
  float fVar4;
  float fVar5;
  undefined4 *in_stack_ffffffffffffff28;
  uint in_stack_ffffffffffffff30;
  wchar_t *local_b8 [4];
  undefined *local_98 [18];
  
  pcVar2 = &DAT_140e7feb0;
  if (DAT_140e7fea8 != (char *)0x0) {
    pcVar2 = DAT_140e7fea8;
  }
  if ((*pcVar2 != '\0') &&
     (cVar1 = (**(code **)(DAT_14086bcc0 + 0x40))(&DAT_14086bcc0), cVar1 != '\0')) {
    fVar4 = (float)FUN_1405eb2b0((float)DAT_1407fba58 / 1280.0 + (float)DAT_1407fba58 / 1280.0 + 0.5
                                );
    fVar4 = fVar4 * 0.5 * 86.0;
    if ((float)DAT_140871158 <= fVar4) {
      fVar4 = (float)DAT_140871158;
    }
    fVar5 = fVar4;
    if (DAT_140872278 != '\0') {
      fVar5 = fVar4 * 0.5;
    }
    local_98[0] = &DAT_140871f30;
    local_98[1] = &DAT_140871fd8;
    local_98[2] = &DAT_140872080;
    local_98[3] = &DAT_140872128;
    local_b8[0] = L"Height";
    local_b8[1] = L"Norm";
    param_2 = fVar4 * param_2;
    local_b8[2] = L"Diff";
    local_b8[3] = L"Glow";
    param_3 = fVar4 * param_3;
    if (param_4 != '\0') {
      param_2 = param_2 + 10.0;
      param_3 = param_3 + 10.0;
      _DAT_140c7a384 = DAT_1407fb840 * DAT_140c7a394;
      _DAT_140c7a388 = DAT_1407fb844 * DAT_140c7a394;
      _DAT_140c7a38c = DAT_1407fb848 * DAT_140c7a394;
      _DAT_140c7a390 = DAT_1407fb84c * DAT_140c7a394;
    }
    lVar3 = 0;
    do {
      if (param_4 == '\0') {
        in_stack_ffffffffffffff30 = 0;
        FUN_140317c90(param_2,param_3,fVar4,fVar5,
                      (ulonglong)in_stack_ffffffffffffff28 & 0xffffffff00000000,0,0,
                      *(undefined4 *)(*(longlong *)((longlong)local_b8 + lVar3 + 0x20) + 4));
        in_stack_ffffffffffffff28 = &DAT_1407fb7e0;
        FUN_140317ee0(param_2 + 1.0,param_3 + 1.0,fVar4 - 1.0,fVar5 - 1.0,&DAT_1407fb7e0);
      }
      else {
        in_stack_ffffffffffffff28 = *(undefined4 **)((longlong)local_b8 + lVar3);
        in_stack_ffffffffffffff30 = in_stack_ffffffffffffff30 & 0xffffff00;
        FUN_140207370(&DAT_14087a0c0,param_2 * DAT_14087a234,param_3 * DAT_14087a234,0x7e967699,
                      in_stack_ffffffffffffff28,in_stack_ffffffffffffff30);
      }
      lVar3 = lVar3 + 8;
      param_2 = param_2 + fVar4;
    } while (lVar3 < 0x20);
  }
  return;
}



/* 1401ff670  FUN_1401ff670  size=178 */

/* [analysis] engine; 178 bytes, 44 instrs, 7 branches; callers: 0, callees: 0 */

void FUN_1401ff670(longlong param_1,longlong param_2,longlong param_3)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ushort uVar7;
  
  iVar4 = 0;
  fVar1 = *(float *)(*(longlong *)(param_1 + 0x5488) + 0x68);
  if (fVar1 < 1.0) {
    if (0.0 <= fVar1) {
      uVar7 = (ushort)(int)(fVar1 * 65535.0);
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 0xffff;
  }
  iVar5 = 0;
  uVar6 = 0;
  lVar2 = *(longlong *)(param_3 + 0xa0);
  lVar3 = *(longlong *)(param_2 + 0xa0);
  if (*(int *)(param_3 + 0xc) * *(int *)(param_3 + 0x10) != 0) {
    do {
      if (*(ushort *)(lVar2 + (longlong)iVar4 * 2) <= uVar7) {
        *(undefined2 *)(iVar5 + lVar3) = 0x7f7f;
        *(undefined1 *)((longlong)iVar5 + 2 + lVar3) = 0xff;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + (uint)*(byte *)(param_2 + 0x2c);
      iVar4 = iVar4 + (uint)*(byte *)(param_3 + 0x2c);
    } while (uVar6 < (uint)(*(int *)(param_3 + 0x10) * *(int *)(param_3 + 0xc)));
  }
  return;
}



/* 1401ff730  FUN_1401ff730  size=170 */

/* [analysis] engine; 170 bytes, 43 instrs, 7 branches; callers: 0, callees: 0 */

void FUN_1401ff730(longlong param_1,longlong param_2,longlong param_3)

{
  float fVar1;
  longlong lVar2;
  longlong lVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  ushort uVar7;
  
  iVar4 = 0;
  fVar1 = *(float *)(*(longlong *)(param_1 + 0x5488) + 0x68);
  if (fVar1 < 1.0) {
    if (0.0 <= fVar1) {
      uVar7 = (ushort)(int)(fVar1 * 65535.0);
    }
    else {
      uVar7 = 0;
    }
  }
  else {
    uVar7 = 0xffff;
  }
  uVar6 = 0;
  lVar2 = *(longlong *)(param_2 + 0xa0);
  iVar5 = 0;
  lVar3 = *(longlong *)(param_3 + 0xa0);
  if (*(int *)(param_3 + 0xc) * *(int *)(param_3 + 0x10) != 0) {
    do {
      if (*(ushort *)(lVar3 + (longlong)iVar4 * 2) <= uVar7) {
        *(undefined1 *)(iVar5 + lVar2) = 0xff;
      }
      uVar6 = uVar6 + 1;
      iVar5 = iVar5 + (uint)*(byte *)(param_2 + 0x2c);
      iVar4 = iVar4 + (uint)*(byte *)(param_3 + 0x2c);
    } while (uVar6 < (uint)(*(int *)(param_3 + 0x10) * *(int *)(param_3 + 0xc)));
  }
  return;
}



/* 1401ff7e0  FUN_1401ff7e0  size=598 */

/* [analysis] engine; 598 bytes, 153 instrs, 28 branches; callers: 1, callees: 0 */

void FUN_1401ff7e0(longlong param_1,longlong param_2,longlong param_3)

{
  float fVar1;
  float fVar2;
  ushort uVar3;
  longlong lVar4;
  undefined1 uVar5;
  longlong lVar6;
  longlong lVar7;
  undefined *puVar8;
  ushort uVar9;
  int iVar10;
  uint uVar11;
  int iVar12;
  float fVar13;
  float fVar14;
  float fVar15;
  float fVar16;
  
  iVar10 = *(int *)(*(longlong *)(param_1 + 0x5488) + 0x1d0);
  if ((iVar10 < 0) ||
     (lVar7 = SUB168(SEXT816(-0x7336b83b64ea46f1) * SEXT816(DAT_14080b7e0 - DAT_14080b7d8),8) +
              (DAT_14080b7e0 - DAT_14080b7d8),
     (ulonglong)((lVar7 >> 0xc) - (lVar7 >> 0x3f)) <= (ulonglong)(longlong)iVar10)) {
    puVar8 = &DAT_14080b7f0;
  }
  else {
    puVar8 = (undefined *)((longlong)iVar10 * 0x1d18 + DAT_14080b7d8);
  }
  fVar1 = *(float *)(*(longlong *)(param_1 + 0x5488) + 0x68);
  iVar10 = 0;
  if (fVar1 < 1.0) {
    if (0.0 <= fVar1) {
      uVar9 = (ushort)(int)(fVar1 * 65535.0);
    }
    else {
      uVar9 = 0;
    }
  }
  else {
    uVar9 = 0xffff;
  }
  iVar12 = 0;
  lVar7 = *(longlong *)(param_3 + 0xa0);
  uVar11 = 0;
  lVar4 = *(longlong *)(param_2 + 0xa0);
  if (*(int *)(param_3 + 0x10) * *(int *)(param_3 + 0xc) != 0) {
    do {
      uVar3 = *(ushort *)(lVar7 + (longlong)iVar10 * 2);
      if (uVar3 <= uVar9) {
        fVar15 = *(float *)(puVar8 + 0x4e0);
        fVar13 = (1.0 - (float)uVar3 * (1.0 / (fVar1 * 65535.0))) * 25.0;
        if (1.0 <= fVar13) {
          fVar13 = 1.0;
        }
        if (0.0 <= fVar13) {
          fVar16 = *(float *)(puVar8 + 0x4d0);
          if (fVar13 <= 1.0) {
            fVar16 = (*(float *)(puVar8 + 0x4d0) - fVar15) * fVar13 + fVar15;
          }
          fVar15 = fVar16;
        }
        fVar16 = *(float *)(puVar8 + 0x4e4);
        if (0.0 <= fVar13) {
          fVar2 = *(float *)(puVar8 + 0x4d4);
          if (fVar13 <= 1.0) {
            fVar2 = (*(float *)(puVar8 + 0x4d4) - fVar16) * fVar13 + fVar16;
          }
          fVar16 = fVar2;
        }
        fVar2 = *(float *)(puVar8 + 0x4e8);
        fVar14 = fVar2;
        if ((0.0 <= fVar13) && (fVar14 = *(float *)(puVar8 + 0x4d8), fVar13 <= 1.0)) {
          fVar14 = (*(float *)(puVar8 + 0x4d8) - fVar2) * fVar13 + fVar2;
        }
        if (fVar15 < 1.0) {
          if (0.0 <= fVar15) {
            uVar5 = (undefined1)(int)(fVar15 * 255.0);
          }
          else {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = 0xff;
        }
        lVar6 = (longlong)iVar12;
        *(undefined1 *)(lVar6 + lVar4) = uVar5;
        if (fVar16 < 1.0) {
          if (0.0 <= fVar16) {
            uVar5 = (undefined1)(int)(fVar16 * 255.0);
          }
          else {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = 0xff;
        }
        *(undefined1 *)(lVar6 + 1 + lVar4) = uVar5;
        if (fVar14 < 1.0) {
          if (0.0 <= fVar14) {
            uVar5 = (undefined1)(int)(fVar14 * 255.0);
          }
          else {
            uVar5 = 0;
          }
        }
        else {
          uVar5 = 0xff;
        }
        *(undefined1 *)(lVar6 + 2 + lVar4) = uVar5;
      }
      uVar11 = uVar11 + 1;
      iVar12 = iVar12 + (uint)*(byte *)(param_2 + 0x2c);
      iVar10 = iVar10 + (uint)*(byte *)(param_3 + 0x2c);
    } while (uVar11 < (uint)(*(int *)(param_3 + 0xc) * *(int *)(param_3 + 0x10)));
  }
  return;
}



/* 1401ffa40  FUN_1401ffa40  size=1922 */

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* [analysis] opengl-renderer; 1922 bytes, 434 instrs, 74 branches; api: glIsEnabled (OPENGL32.DLL),
   glDisable (OPENGL32.DLL), glDeleteTextures (OPENGL32.DLL), glEnable (OPENGL32.DLL); callers: 1,
   callees: 15 */

undefined8 FUN_1401ffa40(longlong param_1,int param_2,byte param_3,int param_4)

{
  undefined4 *puVar1;
  float fVar2;
  longlong lVar3;
  bool bVar4;
  bool bVar5;
  char cVar6;
  char cVar7;
  int iVar8;
  longlong lVar9;
  ushort uVar10;
  longlong *plVar11;
  longlong *plVar12;
  undefined8 *puVar13;
  uint uVar14;
  undefined8 *puVar15;
  int iVar16;
  undefined1 *puVar17;
  
  if ((param_4 < 0) || ((int)(uint)*(byte *)(*(longlong *)(param_1 + 0x5488) + 0x11b8) < param_4)) {
    return 0;
  }
  cVar6 = '\0';
  cVar7 = '\0';
  if (param_2 < 4) {
    _DAT_140e61fa8 = param_1 + 0x6270;
    DAT_140e6201d = 1;
    _DAT_140e61fb0 = param_1 + 0x6318;
    _DAT_140e61fb8 = param_1 + 0x63c0;
    _DAT_140e61fc0 = param_1 + 0x6468;
    cVar6 = glIsEnabled(0xbe2);
    cVar7 = glIsEnabled(0xb71);
    if (cVar6 != '\0') {
      glDisable(0xbe2);
    }
    if (cVar7 != '\0') {
      glDisable(0xb71);
    }
    lVar9 = FUN_1404df570(*(undefined8 *)(param_1 + 0x5488),param_4);
    *(longlong *)(param_1 + 0x5518) = lVar9 + 0xb0;
    if (*(char *)(param_1 + 0x65b8) != '\0') {
      param_3 = 6;
    }
    *(byte *)(param_1 + 0x5566) =
         (param_3 ^ *(byte *)(param_1 + 0x5566)) & 7 ^ *(byte *)(param_1 + 0x5566);
  }
  plVar12 = (longlong *)(param_1 + 0x54b8);
  plVar11 = plVar12;
  if (7 < *(ulonglong *)(param_1 + 0x54d0)) {
    plVar11 = (longlong *)*plVar12;
  }
  if ((*(longlong *)(param_1 + 0x54c8) != 3) || (iVar8 = FUN_14001eda0(plVar11), iVar8 != 0)) {
    if (7 < *(ulonglong *)(param_1 + 0x54d0)) {
      plVar12 = (longlong *)*plVar12;
    }
    if (*(longlong *)(param_1 + 0x54c8) == 3) {
      FUN_14001eda0(plVar12);
    }
  }
  puVar15 = (undefined8 *)(param_1 + 0x54b8);
  if (*(ulonglong *)(param_1 + 0x54d0) < 8) {
    puVar13 = puVar15;
  }
  else {
    puVar13 = (undefined8 *)*puVar15;
  }
  if ((*(longlong *)(param_1 + 0x54c8) != 3) || (iVar8 = FUN_14001eda0(puVar13), iVar8 != 0)) {
    if (7 < *(ulonglong *)(param_1 + 0x54d0)) {
      puVar15 = (undefined8 *)*puVar15;
    }
    if ((*(longlong *)(param_1 + 0x54c8) != 3) || (iVar8 = FUN_14001eda0(puVar15), iVar8 != 0)) {
      bVar4 = false;
      goto LAB_1401ffc1c;
    }
  }
  bVar4 = true;
LAB_1401ffc1c:
  puVar15 = (undefined8 *)(param_1 + 0x54b8);
  if (7 < *(ulonglong *)(param_1 + 0x54d0)) {
    puVar15 = (undefined8 *)*puVar15;
  }
  if (((*(longlong *)(param_1 + 0x54c8) == 3) && (iVar8 = FUN_14001eda0(puVar15), iVar8 == 0)) ||
     (bVar4)) {
    bVar5 = true;
  }
  else {
    bVar5 = false;
  }
  iVar8 = 0;
  switch(param_2) {
  case 0:
    FUN_1402fab70(&DAT_140e60b40,param_1 + 0x5518,*(undefined8 *)(param_1 + 0x5488),param_4,0);
    FUN_1402e4e10(param_1 + 0x6270,0x8c1a,1);
    break;
  case 1:
    FUN_1402fb780(&DAT_140e60b40,param_1 + 0x5518,*(undefined8 *)(param_1 + 0x5488),param_4);
    FUN_1402e4e10(param_1 + 0x6318,0x8c1a,1);
    break;
  case 2:
    FUN_1402fba00(&DAT_140e60b40,param_1 + 0x5518,*(undefined8 *)(param_1 + 0x5488),param_4);
    FUN_1402e4e10(param_1 + 0x63c0,0x8c1a,1);
    break;
  case 3:
    FUN_1402fc810(&DAT_140e60b40,param_1 + 0x5518,*(undefined8 *)(param_1 + 0x5488),param_4);
    FUN_1402e4e10(param_1 + 0x6468,0x8c1a,1);
    break;
  case 4:
    puVar1 = (undefined4 *)(param_1 + 0x6510);
    if (*(int *)(param_1 + 0x6514) != 0) {
      glDeleteTextures(1,param_1 + 0x6514);
      *(undefined4 *)(param_1 + 0x6514) = 0;
      *(undefined1 *)(param_1 + 0x653f) = 0;
    }
    FUN_1402e58f0(param_1 + 0x6598);
    *(undefined8 *)(param_1 + 0x6528) = 0;
    FUN_1402e4210(puVar1);
    *puVar1 = 1;
    *(undefined4 *)(param_1 + 0x651c) = *(undefined4 *)(param_1 + 0x63cc);
    *(undefined4 *)(param_1 + 0x6520) = *(undefined4 *)(param_1 + 0x63d0);
    *(undefined4 *)(param_1 + 0x6524) = *(undefined4 *)(param_1 + 0x63d4);
    *(undefined1 *)(param_1 + 0x653f) = *(undefined1 *)(param_1 + 0x63ef);
    FUN_1402e4030(puVar1);
    *(ulonglong *)(param_1 + 0x6528) =
         (ulonglong)
         ((uint)*(byte *)(param_1 + 0x653e) * *(int *)(param_1 + 0x6520) *
          *(int *)(param_1 + 0x6524) * *(int *)(param_1 + 0x651c));
    FUN_1402e5a30(param_1 + 0x6598);
    iVar16 = 3;
    uVar14 = 0;
    lVar9 = *(longlong *)(param_1 + 0x6460);
    puVar17 = *(undefined1 **)(param_1 + 0x65b0);
    if (*(int *)(param_1 + 0x6520) * *(int *)(param_1 + 0x6524) * *(int *)(param_1 + 0x651c) != 0) {
      do {
        uVar14 = uVar14 + 1;
        *puVar17 = *(undefined1 *)(iVar16 + lVar9);
        iVar16 = iVar16 + (uint)*(byte *)(param_1 + 0x63ec);
        puVar17 = puVar17 + 1;
      } while (uVar14 < (uint)(*(int *)(param_1 + 0x6520) * *(int *)(param_1 + 0x6524) *
                              *(int *)(param_1 + 0x651c)));
    }
    if ((*(char *)(param_1 + 0x65b9) != '\0') && (param_4 == 0)) {
      fVar2 = *(float *)(*(longlong *)(param_1 + 0x5488) + 0x68);
      if (fVar2 < 1.0) {
        if (0.0 <= fVar2) {
          uVar10 = (ushort)(int)(fVar2 * 65535.0);
        }
        else {
          uVar10 = 0;
        }
      }
      else {
        uVar10 = 0xffff;
      }
      iVar16 = 0;
      uVar14 = 0;
      lVar9 = *(longlong *)(param_1 + 0x6310);
      lVar3 = *(longlong *)(param_1 + 0x65b0);
      if (*(int *)(param_1 + 0x627c) * *(int *)(param_1 + 0x6280) != 0) {
        do {
          if (*(ushort *)(lVar9 + (longlong)iVar8 * 2) <= uVar10) {
            *(undefined1 *)(iVar16 + lVar3) = 0xff;
          }
          uVar14 = uVar14 + 1;
          iVar16 = iVar16 + (uint)*(byte *)(param_1 + 0x653c);
          iVar8 = iVar8 + (uint)*(byte *)(param_1 + 0x629c);
        } while (uVar14 < (uint)(*(int *)(param_1 + 0x6280) * *(int *)(param_1 + 0x627c)));
      }
    }
    FUN_1402e5010(param_1 + 0x6510,param_1 + 0x54f8);
    return 1;
  case 5:
    if ((!bVar5) || (*(char *)(param_1 + 0x5444) != '\0')) {
      FUN_1402e51f0(param_1 + 0x63c0,3,0xbf800000);
    }
    if ((*(char *)(param_1 + 0x65b9) != '\0') && (param_4 == 0)) {
      FUN_1401ff7e0(param_1,param_1 + 0x63c0,param_1 + 0x6270);
    }
    FUN_1402e5010(param_1 + 0x63c0,param_1 + 0x54f8);
    return 1;
  case 6:
    if (!bVar4) {
      FUN_1402e51f0(param_1 + 0x6468,1,0xbf800000);
    }
    FUN_1402e5010(param_1 + 0x6468,param_1 + 0x54f8);
    return 1;
  case 7:
    FUN_1402e53e0(param_1 + 0x6318);
    if ((*(char *)(param_1 + 0x65b9) != '\0') && (param_4 == 0)) {
      fVar2 = *(float *)(*(longlong *)(param_1 + 0x5488) + 0x68);
      if (fVar2 < 1.0) {
        if (0.0 <= fVar2) {
          uVar10 = (ushort)(int)(fVar2 * 65535.0);
        }
        else {
          uVar10 = 0;
        }
      }
      else {
        uVar10 = 0xffff;
      }
      iVar16 = 0;
      lVar9 = *(longlong *)(param_1 + 0x6310);
      uVar14 = 0;
      lVar3 = *(longlong *)(param_1 + 0x63b8);
      if (*(int *)(param_1 + 0x627c) * *(int *)(param_1 + 0x6280) != 0) {
        do {
          if (*(ushort *)(lVar9 + (longlong)iVar8 * 2) <= uVar10) {
            *(undefined2 *)(iVar16 + lVar3) = 0x7f7f;
            *(undefined1 *)((longlong)iVar16 + 2 + lVar3) = 0xff;
          }
          uVar14 = uVar14 + 1;
          iVar16 = iVar16 + (uint)*(byte *)(param_1 + 0x6344);
          iVar8 = iVar8 + (uint)*(byte *)(param_1 + 0x629c);
        } while (uVar14 < (uint)(*(int *)(param_1 + 0x6280) * *(int *)(param_1 + 0x627c)));
      }
    }
    FUN_1402e5010(param_1 + 0x6318,param_1 + 0x54f8);
    return 1;
  case 8:
    if ((*(char *)(param_1 + 0x65b9) != '\0') && (param_4 == 0)) {
      fVar2 = *(float *)(*(longlong *)(param_1 + 0x5488) + 0x68);
      if (fVar2 < 1.0) {
        if (0.0 <= fVar2) {
          uVar10 = (ushort)(int)(fVar2 * 65535.0);
        }
        else {
          uVar10 = 0;
        }
      }
      else {
        uVar10 = 0xffff;
      }
      uVar14 = 0;
      lVar9 = *(longlong *)(param_1 + 0x6310);
      if (*(int *)(param_1 + 0x627c) * *(int *)(param_1 + 0x6280) != 0) {
        do {
          if (*(ushort *)(lVar9 + (longlong)iVar8 * 2) < uVar10) {
            *(ushort *)(lVar9 + (longlong)iVar8 * 2) = uVar10;
          }
          uVar14 = uVar14 + 1;
          iVar8 = iVar8 + (uint)*(byte *)(param_1 + 0x629c);
        } while (uVar14 < (uint)(*(int *)(param_1 + 0x6280) * *(int *)(param_1 + 0x627c)));
      }
    }
    if (!bVar4) {
      FUN_1402e51f0(param_1 + 0x6270,1,0xbf800000);
    }
    FUN_1402e5010(param_1 + 0x6270,param_1 + 0x54f8);
    return 1;
  default:
    if (3 < param_2) {
      return 1;
    }
  }
  DAT_140e6201d = 0;
  _DAT_140e61fb0 = 0;
  _DAT_140e61fb8 = 0;
  _DAT_140e61fa8 = 0;
  _DAT_140e61fc0 = 0;
  if (cVar6 != '\0') {
    glEnable(0xbe2);
  }
  if (cVar7 != '\0') {
    glEnable(0xb71);
  }
  return 1;
}



